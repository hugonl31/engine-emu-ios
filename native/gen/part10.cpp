#include "game.hpp"
// onto 11127
Value f170(Value x_8262, Value f3_8263) { Globals& G = *now_; 
if (!truthy(G.c_406)) {
return call(f3_8263, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1852 = equal(get(G.c_406, NM(312), SITE(1202)), Value(true)); !t1852 ? Value(t1852) : get(x_8262, NM(312), SITE(1203)); }))) {
{
Value was2_8267 = G.c_406;
(void)(G.c_406 = x_8262);
(void)({ const Value t1853 = global(NM(316), SITE(1204)); ({ const Value t1854[] = {x_8262}; invoke(t1853, NM(317), SITE(1205), t1854, uint32_t(1)); }); });
{ Finally fin_1855([&] {
(void)({ const Value t1856 = global(NM(316), SITE(1206)); ({ const Value t1857[] = {x_8262}; invoke(t1856, NM(75), SITE(1207), t1857, uint32_t(1)); }); });
(void)(G.c_406 = was2_8267);
});
{
return call(f3_8263, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
(void)(G.has_419 = false);
Value was_8264 = G.c_406; Value q2_8265 = listed({G.x0_407, G.y0_408, G.x1_409, G.y1_410, G.kx_414, G.ky_415}); Value l_8266 = ({ const Value t1858 = G.stack_416; ({ const Value t1859[] = {Value(0.0)}; invoke(t1858, NM(318), SITE(1208), t1859, uint32_t(1)); }); });
for (Walk t1860(G.NAMES_405); t1860.next();) { Value k_8268 = t1860.now();
(void)({ const Value t1861 = element(G.OWN2_436, k_8268); put(x_8262, k_8268, t1861); t1861; });
}
(void)(G.c_406 = x_8262);
(void)(G.x0_407 = (G.y0_408 = Value(1000000000.0)));
(void)(G.x1_409 = (G.y1_410 = Value((-1000000000.0))));
(void)(G.kx_414 = (G.ky_415 = Value(1.0)));
{ Finally fin_1862([&] {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
(void)(G.has_419 = false);
for (Walk t1863(G.NAMES_405); t1863.next();) { Value k_8269 = t1863.now();
(void)eraseAt(x_8262, k_8269);
}
(void)(G.c_406 = was_8264);
(void)({ const Value t1864 = q2_8265; const Value t1865 = listOf(t1864); G.x0_407 = element(t1865, 0.0); G.y0_408 = element(t1865, 1.0); G.x1_409 = element(t1865, 2.0); G.y1_410 = element(t1865, 3.0); G.kx_414 = element(t1865, 4.0); G.ky_415 = element(t1865, 5.0); t1864; });
(void)({ const double t1866 = 0.0; set(G.stack_416, NM(54), Value(t1866), SITE(1209)); t1866; });
(void)({ const Value t1867 = G.stack_416; ({ Arr* t1868 = array(1); spread(t1868, l_8266); const Value t1868r = invoke(t1867, NM(2), SITE(1210), t1868->a, uint32_t(t1868->n)); keep(t1868); t1868r; }); });
});
{
return call(f3_8263, undefined, nullptr, uint32_t(0));
}
}
}
// ink 15133
Value f264(Value q2_9174, double up6_9175, Value K_9160, Value L3_9168, Value on13_9167) { if (missing(up6_9175)) up6_9175 = 0.7; 
return ({ const Value t3757 = K_9160; ({ const Value t3758[] = {({ const Value t3759 = K_9160; ({ const Value t3760[] = {({ const Value t3761 = L3_9168; ({ const Value t3762[] = {({ const Value t3763 = q2_9174; ({ const Value t3764[] = {Value(function(w265, "", 2, {}, 2))}; invoke(t3763, NM(16), SITE(2363), t3764, uint32_t(1)); }); })}; invoke(t3761, NM(267), SITE(2364), t3762, uint32_t(1)); }); }), ({ const Value t3765 = q2_9174; ({ const Value t3766[] = {Value(function(w266, "", 1, {Value(up6_9175)}, 2))}; invoke(t3765, NM(16), SITE(2365), t3766, uint32_t(1)); }); }), on13_9167}; invoke(t3759, NM(234), SITE(2366), t3760, uint32_t(3)); }); })}; invoke(t3757, NM(233), SITE(2367), t3758, uint32_t(1)); }); });
}
// function 16988
Value w285(const Call& c) { (void)c;   const Value w_9258 = c.fn->held_()[0];  const Value t4148 = listOf(c[0]); Value a2_9293 = element(t4148, 0.0); Value b_9294 = element(t4148, 1.0); 
return listed({Value((num(w_9258) - num(a2_9293))), b_9294});
}
// z 19617
Value w442(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_9467 = c.fn->held_()[0]; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10038 = c[0]; Value at15_10039 = c[1]; Value t5321 = c[2]; if (t5321.undef()) t5321 = Value(1.0); Value dir_10040 = t5321; 
return ({ const Value t5322[] = {f411(s2_10038, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456, land_9422, REG_9423), at15_10039, dir_10040}; call(G.zOf_235, undefined, t5322, uint32_t(3)); });
}
// function 20341
Value w482(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10320 = c.fn->held_()[0]; const Value o_10321 = c.fn->held_()[1]; const double m3_10324 = num(c.fn->held_()[2]); const double w_10335 = num(c.fn->held_()[3]); const Value night_2_10339 = c.fn->held_()[4];  Value e_10356 = c[0]; Value i_10357 = c[1]; 
return ({ const Value t6095[] = {c2_10320, o_10321, e_10356, i_10357, Value(m3_10324), Value(w_10335), night_2_10339}; call(G.carried_5989, undefined, t6095, uint32_t(7)); });
}
// driver 21170
Value f500(Value o_10524, Value k_10525, Value T4_10526, Value rnd5_10527) { Globals& G = *now_; 
Value c2_10528 = ({ const Value t6475 = ({ const Value t6474 = element(G.CAN_755, k_10525); truthy(t6474) ? t6474 : ({ Value t6473 = G.CAN_755; element(t6473, get(o_10524, NM(135), SITE(4329))); }); }); truthy(t6475) ? t6475 : get(G.CAN_755, NM(589), SITE(4330)); }); Value heavy_10529 = ({ const Value t6476 = G.HEAVY_756; ({ const Value t6477[] = {k_10525}; invoke(t6476, NM(57), SITE(4331), t6477, uint32_t(1)); }); }); Value O2_10530 = (truthy(heavy_10529) ? get(T4_10526, NM(590), SITE(4332)) : get(T4_10526, NM(479), SITE(4333))); double q2_10531 = Jmax((-2.2), num(({ const Value t6478[] = {rnd5_10527}; call(G.bell_764, undefined, t6478, uint32_t(1)); })));
(void)({ const Value t6479 = element(c2_10528, 0.0); set(o_10524, NM(591), t6479, SITE(4334)); t6479; });
(void)({ const double t6480 = (num(element(c2_10528, 1.0)) / 3.6); set(o_10524, NM(13), Value(t6480), SITE(4335)); t6480; });
(void)({ const double t6486 = (num(({ const Value t6485 = ({ const Value t6484 = ({ Value t6482; t6482 = ({ const Value t6483 = get(T4_10526, NM(592), SITE(4336)); if (t6483.none()) goto L6481; element(t6483, k_10525); }); L6481: t6482; }); truthy(t6484) ? t6484 : element(G.CAP_757, k_10525); }); truthy(t6485) ? t6485 : Value((num(element(c2_10528, 1.0)) * 0.97)); })) / 3.6); set(o_10524, NM(593), Value(t6486), SITE(4337)); t6486; });
(void)({ const Value t6487 = heavy_10529; set(o_10524, NM(590), t6487, SITE(4338)); t6487; });
(void)({ const double t6490 = ({ Value t6489 = get(o_10524, NM(593), SITE(4339)); Jmin(num(t6489), (num(({ Value t6488 = element(c2_10528, 2.0); add(t6488, Value(((num(element(c2_10528, 3.0)) * ((q2_10531 > 0.0) ? 1.12 : 0.9)) * q2_10531))); })) / 3.6)); }); set(o_10524, NM(470), Value(t6490), SITE(4340)); t6490; });
if (truthy(({ const Value t6491 = get(T4_10526, NM(594), SITE(4341)); !truthy(t6491) ? t6491 : Value(!truthy(heavy_10529)); }))) {
(void)({ const double t6494 = ({ Value t6493 = get(o_10524, NM(470), SITE(4342)); Jmax(num(t6493), ({ Value t6492 = get(o_10524, NM(593), SITE(4343)); Jmin(num(t6492), (num(get(T4_10526, NM(594), SITE(4344))) / 3.6)); })); }); set(o_10524, NM(470), Value(t6494), SITE(4345)); t6494; });
}
(void)({ const Value t6499 = ({ const Value t6495[] = {({ Value t6498 = element(O2_10530, 0.0); add(t6498, Value(({ Value t6497 = element(O2_10530, 1.0); (num(t6497) * num(({ const Value t6496[] = {rnd5_10527}; call(G.bell_764, undefined, t6496, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_10530, 2.0)}; call(G.clamp4_220, undefined, t6495, uint32_t(3)); }); set(o_10524, NM(479), t6499, SITE(4346)); t6499; });
(void)({ const double t6501 = (truthy(heavy_10529) ? 1.0 : ({ double t6500 = (1.1 + Jmin(1.2, (num(get(o_10524, NM(591), SITE(4347))) / 220.0))); (t6500 + (0.3 * num(call(rnd5_10527, undefined, nullptr, uint32_t(0))))); })); set(o_10524, NM(595), Value(t6501), SITE(4348)); t6501; });
(void)({ const double t6502 = (truthy(heavy_10529) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_10527, undefined, nullptr, uint32_t(0)))))); set(o_10524, NM(596), Value(t6502), SITE(4349)); t6502; });
(void)({ const double t6503 = (truthy(heavy_10529) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_10527, undefined, nullptr, uint32_t(0)))))); set(o_10524, NM(597), Value(t6503), SITE(4350)); t6503; });
(void)({ const double t6504 = (truthy(heavy_10529) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_10527, undefined, nullptr, uint32_t(0)))))); set(o_10524, NM(303), Value(t6504), SITE(4351)); t6504; });
(void)({ const double t6505 = 4.6; set(o_10524, NM(84), Value(t6505), SITE(4352)); t6505; });
return o_10524;
}
// patch 24765
Value w521(const Call& c) { Globals& G = *now_; (void)c;     const Value t6992 = c[0]; needObject(t6992); Value Z6_10763 = get(t6992, NM(620), SITE(4743)); Value e_10764 = get(t6992, NM(216), SITE(4744)); Value f3_10765 = get(t6992, NM(181), SITE(4745)); Value dir_10766 = get(t6992, NM(114), SITE(4746)); Value hi_10767 = get(t6992, NM(621), SITE(4747)); Value reach7_10768 = get(t6992, NM(198), SITE(4748)); Value gap3_10769 = get(t6992, NM(303), SITE(4749)); Value edges2_10770 = get(t6992, NM(622), SITE(4750)); Value rough_10771 = get(t6992, NM(65), SITE(4751)); Value steps3_10772 = get(t6992, NM(623), SITE(4752)); Value warm15_10773 = get(t6992, NM(508), SITE(4753)); Value gain2_10774 = get(t6992, NM(624), SITE(4754)); 
double near13_10775 = Jmin(10.0, (num(Z6_10763) - 8.0)); Value key7_10776 = ({ const Value t6995 = ({ const Value t6993 = listed({Value((num(Z6_10763) * 2.0)), Value((num(e_10764) * 10.0)), Value((num(f3_10765) / 8.0)), dir_10766, Value((num(hi_10767) * 5.0)), reach7_10768, Value((num(gap3_10769) * 4.0)), Value((num(element(edges2_10770, 0.0)) * 2.0)), Value((num(element(edges2_10770, 1.0)) * 2.0)), Value((num(rough_10771) * 10.0)), steps3_10772, Value((num(warm15_10773) * 10.0)), Value((num(gain2_10774) * 5.0))}); ({ const Value t6994[] = {get(global(NM(14), SITE(4755)), NM(15), SITE(4756))}; invoke(t6993, NM(16), SITE(4757), t6994, uint32_t(1)); }); }); invoke(t6995, NM(17), SITE(4758), nullptr, uint32_t(0)); });
Value q2_10777 = ({ const Value t6996 = G.have_842; ({ const Value t6997[] = {key7_10776}; invoke(t6996, NM(176), SITE(4759), t6997, uint32_t(1)); }); });
if (truthy(q2_10777)) {
{
(void)({ const Value t6998 = G.have_842; ({ const Value t6999[] = {key7_10776}; invoke(t6998, NM(496), SITE(4760), t6999, uint32_t(1)); }); });
(void)({ const Value t7000 = G.have_842; ({ const Value t7001[] = {key7_10776, q2_10777}; invoke(t7000, NM(179), SITE(4761), t7001, uint32_t(2)); }); });
return q2_10777;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_10779 = f522(G.FAR3_840, e_10764, f3_10765, Z6_10763); double y12_10780 = f522((-near13_10775), e_10764, f3_10765, Z6_10763); double x12_10781 = ({ double t7002 = (num(reach7_10768) * num(f3_10765)); (t7002 / (num(Z6_10763) - 3.0)); }); Value cv_10782 = ({ const Value t7003 = global(NM(5), SITE(4762)); ({ const Value t7004[] = {TX(18)}; invoke(t7003, NM(39), SITE(4763), t7004, uint32_t(1)); }); });
(void)({ const double t7005 = G.NX_838; set(cv_10782, NM(27), Value(t7005), SITE(4764)); t7005; });
(void)({ const double t7006 = G.NY_839; set(cv_10782, NM(40), Value(t7006), SITE(4765)); t7006; });
Value x_10783 = ({ const Value t7007 = cv_10782; ({ const Value t7008[] = {TX(19)}; invoke(t7007, NM(41), SITE(4766), t7008, uint32_t(1)); }); }); Value im_10784 = ({ Value t7010; t7010 = ({ const Value t7011 = x_10783; const Value t7012 = get(t7011, NM(625), SITE(4767)); if (t7012.none()) goto L7009; ({ const Value t7013[] = {Value(G.NX_838), Value(G.NY_839)}; call(t7012, t7011, t7013, uint32_t(2)); }); }); L7009: t7010; });
if (!truthy(({ Value t7015; t7015 = ({ const Value t7016 = im_10784; if (t7016.none()) goto L7014; get(t7016, NM(626), SITE(4768)); }); L7014: t7015; }))) {
return null;
}
Value D9_10785 = get(im_10784, NM(626), SITE(4769)); Value tint4_10786 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_10790 = 0.0;
for (; ({ double t7018 = j_10790; (t7018 < G.NY_839); }); (j_10790 = (j_10790 + 1.0))) {
{
double y_10791 = (y02_10779 + ({ double t7019 = ((y12_10780 - y02_10779) * j_10790); (t7019 / (G.NY_839 - 1.0)); })); double z_10792 = (1.0 / ({ double t7020 = (1.0 / num(Z6_10763)); (t7020 + (y_10791 / (num(e_10764) * num(f3_10765)))); })); double u_10793 = (z_10792 - num(Z6_10763)); double side7_10794 = ({ Value t7023 = ({ const Value t7021[] = {Value((G.FAR3_840 - u_10793)), Value(0.0), Value(6.0)}; call(G.ease_223, undefined, t7021, uint32_t(3)); }); (num(t7023) * num(({ const Value t7022[] = {Value((u_10793 + near13_10775)), Value(0.0), Value(2.5)}; call(G.ease_223, undefined, t7022, uint32_t(3)); }))); }); double off3_10795 = ({ double t7024 = (num(element(edges2_10770, 0.0)) - u_10793); Jmax(t7024, (u_10793 - num(element(edges2_10770, 1.0)))); }); double k_10796 = (side7_10794 * (1.0 - ({ double t7026 = (1.0 - num(rough_10771)); (t7026 * num(({ const Value t7025[] = {Value(off3_10795), Value((-0.3)), Value(0.8)}; call(G.ease_223, undefined, t7025, uint32_t(3)); }))); })));
{ double i_10797 = 0.0;
for (; ({ double t7028 = i_10797; (t7028 < G.NX_838); }); (i_10797 = (i_10797 + 1.0))) {
{
double s2_10798 = ({ double t7029 = i_10797; (t7029 / (G.NX_838 - 1.0)); }); double X_10799 = ((x12_10781 * s2_10798) * s2_10798); double a2_10800 = ((X_10799 * z_10792) / num(f3_10765)); double b_10801 = ((-u_10793) * num(dir_10766)); double E2_10802 = ({ double t7035 = ({ double t7031 = (num(gain2_10774) * k_10796); (t7031 * (1.0 - num(({ const Value t7030[] = {Value(s2_10798), Value(0.9), Value(1.0)}; call(G.ease_223, undefined, t7030, uint32_t(3)); })))); }); (t7035 * ({ double t7034 = ({ double t7032 = (1.0 - (0.3 * num(hi_10767))); (t7032 * f519(a2_10800, b_10801, (-0.66), gap3_10769)); }); (t7034 + ({ double t7033 = (0.8 * num(hi_10767)); (t7033 * f520(a2_10800, b_10801, (-0.66), gap3_10769)); })); })); }); double o_10803 = (({ double t7037 = ({ double t7036 = j_10790; (t7036 * G.NX_838); }); (t7037 + i_10797); }) * 4.0);
{ double n3_10804 = 0.0;
for (; (n3_10804 < 3.0); (n3_10804 = (n3_10804 + 1.0))) {
{
double G16_10805 = (1.0 + (E2_10802 * Jpow(num(element(tint4_10786, n3_10804)), ((E2_10802 > 1.0) ? 1.0 : E2_10802))));
(void)({ double t7040 = (o_10803 + n3_10804); ({ const double t7039 = (truthy(steps3_10772) ? (255.0 * (Jpow(G16_10805, (1.0 / num(steps3_10772))) - 1.0)) : (255.0 * (1.0 - (1.0 / G16_10805)))); put(D9_10785, Value(t7040), Value(t7039)); t7039; }); });
}
} }
(void)({ const double t7041 = 255.0; put(D9_10785, Value((o_10803 + 3.0)), Value(t7041)); t7041; });
}
} }
}
} }
(void)({ const Value t7042 = x_10783; ({ const Value t7043[] = {im_10784, Value(0.0), Value(0.0)}; invoke(t7042, NM(627), SITE(4770), t7043, uint32_t(3)); }); });
Value wide4_10787 = ({ const Value t7044 = global(NM(5), SITE(4771)); ({ const Value t7045[] = {TX(18)}; invoke(t7044, NM(39), SITE(4772), t7045, uint32_t(1)); }); });
(void)({ const double t7046 = 320.0; set(wide4_10787, NM(27), Value(t7046), SITE(4773)); t7046; });
(void)({ const double t7047 = G.NY_839; set(wide4_10787, NM(40), Value(t7047), SITE(4774)); t7047; });
Value w_10788 = ({ const Value t7048 = wide4_10787; ({ const Value t7049[] = {TX(19)}; invoke(t7048, NM(41), SITE(4775), t7049, uint32_t(1)); }); });
{ double i_10806 = 0.0;
for (; (i_10806 < 320.0); (i_10806 = (i_10806 + 1.0))) {
{
double s2_10807 = ({ double t7051 = std::sqrt(((i_10806 + 0.5) / 320.0)); (t7051 * (G.NX_838 - 1.0)); });
(void)({ const Value t7052 = w_10788; ({ const Value t7053[] = {cv_10782, ({ const Value t7054[] = {Value(s2_10807), Value(0.0), Value((G.NX_838 - 1.0))}; call(G.clamp4_220, undefined, t7054, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_839), Value(i_10806), Value(0.0), Value(1.0), Value(G.NY_839)}; invoke(t7052, NM(46), SITE(4776), t7053, uint32_t(9)); }); });
}
} }
(void)(q2_10777 = made(SHAPE(84), {wide4_10787, Value(0.0), Value(x12_10781), Value(y02_10779), Value(y12_10780)}));
(void)({ const Value t7055 = G.have_842; ({ const Value t7056[] = {key7_10776, q2_10777}; invoke(t7055, NM(179), SITE(4777), t7056, uint32_t(2)); }); });
if (({ Value t7057 = get(G.have_842, NM(177), SITE(4778)); less(t7057, Value(G.KEEP_841), 1); })) {
(void)({ const Value t7058 = G.have_842; ({ const Value t7059[] = {get(({ const Value t7061 = ({ const Value t7060 = G.have_842; invoke(t7060, NM(442), SITE(4779), nullptr, uint32_t(0)); }); invoke(t7061, NM(494), SITE(4780), nullptr, uint32_t(0)); }), NM(495), SITE(4781))}; invoke(t7058, NM(496), SITE(4782), t7059, uint32_t(1)); }); });
}
return q2_10777;
}
// function 25122
Value w529(const Call& c) { (void)c;     Value q2_10883 = c[0]; 
return element(q2_10883, 2.0);
}
// broom 25695
Value w584(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3]; const Value line8_10977 = c.fn->held_()[4]; const Value c2_10973 = c.fn->held_()[5]; const Value w_10974 = c.fn->held_()[6];   
(void)({ Value t7883 = listed({listed({Value((num(x_10984) - 0.06)), add(y_10985, Value(0.5))}), listed({add(x_10984, Value(0.16)), Value(0.06)})}); f556(t7883, 0.03, ({ const Value t7882[] = {TX(368)}; call(tint4_10976, undefined, t7882, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ const Value t7884[] = {listed({listed({add(x_10984, Value(0.1)), Value(0.12)}), listed({add(x_10984, Value(0.2)), Value(0.12)}), listed({add(x_10984, Value(0.3)), Value(0.0)}), listed({add(x_10984, Value(0.06)), Value(0.0)})}), ({ const Value t7885[] = {TX(369)}; call(tint4_10976, undefined, t7885, uint32_t(1)); })}; call(area5_10979, undefined, t7884, uint32_t(2)); });
return undefined;
}
// leg3 28762
Value f739(double i_11903, bool far7_11904, Value q2_11892, Value o_11891, Value c2_11886, Box* m3_11890, bool step4_11894, bool big3_11895) { 
const Value t11661 = listOf(element(get(q2_11892, NM(131), SITE(7466)), i_11903)); Value X_11905 = element(t11661, 0.0); Value H6_11906 = element(t11661, 1.0); Value T4_11907 = element(t11661, 2.0);
if (truthy(get(o_11891, NM(761), SITE(7467)))) {
return undefined;
}
if (truthy(({ const Value t11662 = get(o_11891, NM(759), SITE(7468)); !truthy(t11662) ? t11662 : Value((i_11903 < 2.0)); }))) {
{
(void)(H6_11906 = Value(({ Value t11663 = H6_11906; (num(t11663) * (1.0 - (0.42 * num(get(o_11891, NM(759), SITE(7469)))))); })));
(void)(X_11905 = add(X_11905, Value(0.05)));
}
}
if (truthy(({ const Value t11664 = get(o_11891, NM(642), SITE(7470)); !truthy(t11664) ? t11664 : Value((i_11903 == 1.0)); }))) {
{
(void)({ const Value t11665 = c2_11886; invoke(t11665, NM(159), SITE(7471), nullptr, uint32_t(0)); });
(void)({ const Value t11666 = c2_11886; ({ const Value t11667[] = {X_11905, H6_11906}; invoke(t11666, NM(166), SITE(7472), t11667, uint32_t(2)); }); });
(void)({ const Value t11668 = c2_11886; ({ const Value t11669[] = {Value(({ Value t11670 = X_11905; (num(t11670) - (0.3 * num(H6_11906))); })), Value((num(H6_11906) * 1.08))}; invoke(t11668, NM(165), SITE(7473), t11669, uint32_t(2)); }); });
(void)({ const Value t11671 = c2_11886; ({ const Value t11672[] = {Value(({ Value t11673 = X_11905; (num(t11673) - (0.72 * num(H6_11906))); })), Value((num(H6_11906) * 0.72))}; invoke(t11671, NM(165), SITE(7474), t11672, uint32_t(2)); }); });
(void)({ const Value t11674 = get(o_11891, NM(161), SITE(7475)); set(c2_11886, NM(158), t11674, SITE(7476)); t11674; });
(void)({ const double t11675 = Jmax(num(T4_11907), (1.1 / num(m3_11890->v))); set(c2_11886, NM(162), Value(t11675), SITE(7477)); t11675; });
(void)({ const Value t11676 = c2_11886; invoke(t11676, NM(163), SITE(7478), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_11908 = (step4_11894 ? ({ Value t11677 = get(o_11891, NM(111), SITE(7479)); add(t11677, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_11903) & i32(3.0)))); }) : Value(0.0)); double sw_11909 = (step4_11894 ? ((std::sin(num(a2_11908)) * num(H6_11906)) * 0.3) : 0.0); double up6_11910 = (step4_11894 ? ((Jmax(0.0, std::cos(num(a2_11908))) * num(H6_11906)) * 0.12) : 0.0); Value kx2_11911 = ({ Value t11679 = add(X_11905, Value((sw_11909 * 0.45))); add(t11679, Value(({ double t11678 = (((i_11903 < 2.0) && less(lengthOf(get(q2_11892, NM(131), SITE(7480)), SITE(7481)), Value(2.0), 1)) ? (-0.05) : 0.02); (t11678 * num(H6_11906)); }))); });
(void)({ const Value t11680 = c2_11886; invoke(t11680, NM(159), SITE(7482), nullptr, uint32_t(0)); });
(void)({ const Value t11681 = c2_11886; ({ const Value t11682[] = {X_11905, H6_11906}; invoke(t11681, NM(166), SITE(7483), t11682, uint32_t(2)); }); });
(void)({ const Value t11683 = c2_11886; ({ const Value t11684[] = {kx2_11911, Value(((num(H6_11906) * 0.5) + up6_11910))}; invoke(t11683, NM(165), SITE(7484), t11684, uint32_t(2)); }); });
(void)({ const Value t11685 = c2_11886; ({ const Value t11686[] = {add(X_11905, Value(sw_11909)), Value((up6_11910 + 0.01))}; invoke(t11685, NM(165), SITE(7485), t11686, uint32_t(2)); }); });
(void)({ const Value t11688 = (far7_11904 ? ({ const Value t11687 = get(o_11891, NM(315), SITE(7486)); truthy(t11687) ? t11687 : get(o_11891, NM(161), SITE(7487)); }) : get(o_11891, NM(161), SITE(7488))); set(c2_11886, NM(158), t11688, SITE(7489)); t11688; });
(void)({ const double t11689 = Jmax(num(T4_11907), (1.1 / num(m3_11890->v))); set(c2_11886, NM(162), Value(t11689), SITE(7490)); t11689; });
(void)({ const Value t11690 = c2_11886; invoke(t11690, NM(163), SITE(7491), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11691 = get(o_11891, NM(638), SITE(7492)); !truthy(t11691) ? t11691 : Value(big3_11895); }))) {
{
(void)({ const Value t11692 = c2_11886; invoke(t11692, NM(159), SITE(7493), nullptr, uint32_t(0)); });
(void)({ const Value t11693 = c2_11886; ({ const Value t11694[] = {add(X_11905, Value(sw_11909)), Value((up6_11910 + 0.012))}; invoke(t11693, NM(166), SITE(7494), t11694, uint32_t(2)); }); });
(void)({ const Value t11695 = c2_11886; ({ const Value t11696[] = {add(X_11905, Value(sw_11909)), Value((up6_11910 + (0.16 * num(H6_11906))))}; invoke(t11695, NM(165), SITE(7495), t11696, uint32_t(2)); }); });
(void)({ const Value t11697 = get(get(o_11891, NM(638), SITE(7496)), NM(773), SITE(7497)); set(c2_11886, NM(158), t11697, SITE(7498)); t11697; });
(void)({ const double t11698 = (Jmax(num(T4_11907), (1.1 / num(m3_11890->v))) * 1.25); set(c2_11886, NM(162), Value(t11698), SITE(7499)); t11698; });
(void)({ const Value t11699 = c2_11886; invoke(t11699, NM(163), SITE(7500), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 30813
Value w836(const Call& c) { Globals& G = *now_; (void)c;   const Value K_12538 = c.fn->held_()[0]; const double z_12545 = num(c.fn->held_()[1]); const Value i_12539 = c.fn->held_()[2]; const Value s2_12541 = c.fn->held_()[3]; const Value x_12546 = c.fn->held_()[4]; const double px3_12548 = num(c.fn->held_()[5]); const Value ahead3_12543 = c.fn->held_()[6]; const Value near13_12547 = c.fn->held_()[7]; const Value c2_12544 = c.fn->held_()[8]; const Value me_12540 = c.fn->held_()[9];   
double m3_12549 = ({ Value t13079 = get(K_12538, NM(181), SITE(8386)); (num(t13079) / num(add(Value(z_12545), get(K_12538, NM(285), SITE(8387))))); }); Value sx_12551 = add(Value((num(s2_12541) - num(get(i_12539, NM(77), SITE(8388))))), x_12546); Value a2_12552 = f837(Value((px3_12548 + 0.4)), 1.4, get(G.AT_1053, NM(876), SITE(8389)), K_12538, i_12539); Value b_12553 = (truthy(ahead3_12543) ? f837(add(sx_12551, Value(0.98)), 0.9, Value(z_12545), K_12538, i_12539) : f837(add(sx_12551, Value(0.1)), 0.86, Value(16.8), K_12538, i_12539)); Value mid5_12554 = (truthy(ahead3_12543) ? f837(add(sx_12551, Value(0.1)), (-0.35), Value(z_12545), K_12538, i_12539) : f837(Value((num(add(Value(px3_12548), sx_12551)) / 2.0)), 0.15, Value(17.4), K_12538, i_12539));
if (truthy(ahead3_12543)) {
{
Value q2_12561 = f837(Value(((num(sx_12551) - 0.55) - num(near13_12547))), 1.3, Value(z_12545), K_12538, i_12539);
(void)({ const Value t13080 = element(q2_12561, 0.0); put(a2_12552, Value(0.0), t13080); t13080; });
(void)({ const Value t13081 = element(q2_12561, 1.0); put(a2_12552, Value(1.0), t13081); t13081; });
}
}
(void)({ const Value t13084 = ({ const Value t13082 = K_12538; ({ const Value t13083[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t13082, NM(233), SITE(8390), t13083, uint32_t(1)); }); }); set(c2_12544, NM(158), t13084, SITE(8391)); t13084; });
(void)({ const double t13085 = Jmax(1.2, (0.07 * m3_12549)); set(c2_12544, NM(162), Value(t13085), SITE(8392)); t13085; });
if (equal(get(me_12540, NM(520), SITE(8393)), TX(657))) {
{
(void)({ const Value t13086 = c2_12544; invoke(t13086, NM(159), SITE(8394), nullptr, uint32_t(0)); });
(void)({ const Value t13087 = c2_12544; ({ Arr* t13088 = array(1); spread(t13088, a2_12552); const Value t13088r = invoke(t13087, NM(166), SITE(8395), t13088->a, uint32_t(t13088->n)); keep(t13088); t13088r; }); });
(void)({ const Value t13089 = c2_12544; ({ Arr* t13090 = array(2); spread(t13090, mid5_12554); spread(t13090, b_12553); const Value t13090r = invoke(t13089, NM(212), SITE(8396), t13090->a, uint32_t(t13090->n)); keep(t13090); t13090r; }); });
(void)({ const Value t13091 = c2_12544; invoke(t13091, NM(163), SITE(8397), nullptr, uint32_t(0)); });
}
}
const Value t13092 = listOf(f837(add(sx_12551, Value(0.55)), 0.0, Value(z_12545), K_12538, i_12539)); Value X_12555 = element(t13092, 0.0); Value Y_12556 = element(t13092, 1.0); Value tint4_12557 = Value(function(w838, "tint4", 1, {K_12538}, 2));
(void)f523(c2_12544, X_12555, Y_12556, Value(m3_12549), ({ Obj* t13093 = object(7); t13093->put(NM(113), (equal(get(me_12540, NM(520), SITE(8398)), TX(657)) ? TX(657) : TX(60))); t13093->put(NM(114), Value((truthy(ahead3_12543) ? 1.0 : (-1.0)))); t13093->put(NM(123), get(K_12538, NM(123), SITE(8399))); copyInto(t13093, G.DRIVER_1078); copyInto(t13093, ((equal(get(get(get(K_12538, NM(119), SITE(8400)), NM(78), SITE(8401)), NM(49), SITE(8402)), TX(55)) && !truthy(({ const Value t13096 = get(get(K_12538, NM(119), SITE(8403)), NM(78), SITE(8404)); ({ const Value t13097[] = {get(K_12538, NM(119), SITE(8405)), get(i_12539, NM(77), SITE(8406))}; invoke(t13096, NM(884), SITE(8407), t13097, uint32_t(2)); }); }))) ? ({ const Value t13094[] = {K_12538, ({ Obj* t13095 = object(2); copyInto(t13095, G.DRIVER_1078); t13095->put(NM(56), TX(633)); Value{t13095}; })}; call(G.outfit_1038, undefined, t13094, uint32_t(2)); }) : Value(0.0))); t13093->put(NM(291), tint4_12557); t13093->put(NM(48), ({ const Value t13098 = K_12538; ({ const Value t13099[] = {({ const Value t13100 = K_12538; ({ const Value t13101[] = {get(K_12538, NM(48), SITE(8408)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t13100, NM(234), SITE(8409), t13101, uint32_t(3)); }); }), Value(0.85)}; invoke(t13098, NM(233), SITE(8410), t13099, uint32_t(2)); }); })); Value{t13093}; }));
return undefined;
}
// function 30947
Value w859(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12631 = c.fn->held_()[0]; const Value P14_12632 = c.fn->held_()[1]; const Value r_12633 = c.fn->held_()[2]; const Value box10_12629 = c.fn->held_()[3]; const Value out10_12630 = c.fn->held_()[4]; const Value c2_12621 = c.fn->held_()[5]; const Value K_12619 = c.fn->held_()[6]; const Value i_12620 = c.fn->held_()[7]; const Value ink_12628 = c.fn->held_()[8];  Value x_12661 = c[0]; Value q2_12662 = c[1]; 
if (truthy(get(look7_12631, NM(315), SITE(8560)))) {
(void)({ Value t13306 = add(TX(662), q2_12662); double t13307 = (G.TZ_1082 + 0.9); double t13308 = (num(x_12661) - 2.4); Value t13309 = add(x_12661, Value(2.4)); f853(t13306, Value(t13307), t13308, t13309, 6.0, Value(function(w860, "", 2, {look7_12631, P14_12632, x_12661}, 2)), MISSING, box10_12629, out10_12630, c2_12621, K_12619, i_12620, ink_12628); });
}
(void)({ Value t13310 = add(TX(663), q2_12662); double t13311 = (G.TZ_1082 - 0.02); double t13312 = (num(x_12661) - 1.6); Value t13313 = add(x_12661, Value(1.6)); f853(t13310, Value(t13311), t13312, t13313, 2.0, Value(function(w861, "", 2, {look7_12631, P14_12632, x_12661, r_12633, q2_12662, i_12620}, 2)), MISSING, box10_12629, out10_12630, c2_12621, K_12619, i_12620, ink_12628); });
if (truthy(get(look7_12631, NM(315), SITE(8561)))) {
(void)({ Value t13314 = add(TX(664), q2_12662); double t13315 = (G.TZ_1082 - 0.8); double t13316 = (num(x_12661) - 2.4); Value t13317 = add(x_12661, Value(2.4)); f853(t13314, Value(t13315), t13316, t13317, 6.0, Value(function(w862, "", 2, {look7_12631, P14_12632, x_12661}, 2)), MISSING, box10_12629, out10_12630, c2_12621, K_12619, i_12620, ink_12628); });
}
return undefined;
}
// function 31462
static Sleeper g902(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12859 = c.fn->held_()[0]; const Value a2_12867 = c.fn->held_()[1]; const Value home2_12868 = c.fn->held_()[2];  
{ double i_12869 = 0.0;
for (; ({ double t14027 = i_12869; less(Value(t14027), ({ const Value t14025 = S37_12859; ({ const Value t14026[] = {Value(4.0), Value(6.0)}; invoke(t14025, NM(917), SITE(8901), t14026, uint32_t(2)); }); }), 0); }); (i_12869 = (i_12869 + 1.0))) {
{
(void)(co_await Each{({ const Value t14028 = S37_12859; ({ const Value t14029[] = {({ const Value t14030 = S37_12859; ({ const Value t14031[] = {Value(0.4), Value(2.6)}; invoke(t14030, NM(115), SITE(8902), t14031, uint32_t(2)); }); })}; invoke(t14028, NM(854), SITE(8903), t14029, uint32_t(1)); }); })});
Value n3_12870 = ({ const Value t14032 = S37_12859; ({ const Value t14033[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t14032, NM(917), SITE(8904), t14033, uint32_t(3)); }); });
{ double e_12871 = 0.0;
for (; less(Value(e_12871), n3_12870, 0); (e_12871 = (e_12871 + 1.0))) {
(void)(co_await Each{({ const Value t14035[] = {S37_12859, a2_12867, Value(({ double t14040 = (num(home2_12868) - 0.3); Jmax(t14040, ({ Value t14039 = add(home2_12868, Value(0.45)); Jmin(num(t14039), num(({ Value t14038 = get(a2_12867, NM(7), SITE(8905)); add(t14038, ({ const Value t14036 = S37_12859; ({ const Value t14037[] = {Value((-0.5)), Value(0.5)}; invoke(t14036, NM(115), SITE(8906), t14037, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t14041 = S37_12859; ({ const Value t14042[] = {Value(0.16), Value(0.42)}; invoke(t14041, NM(115), SITE(8907), t14042, uint32_t(2)); }); })}; call(G.hop_6054, undefined, t14035, uint32_t(5)); })});
} }
if (truthy(({ const Value t14043 = S37_12859; ({ const Value t14044[] = {Value(0.4)}; invoke(t14043, NM(221), SITE(8908), t14044, uint32_t(1)); }); }))) {
{
(void)({ const double t14045 = 1.0; set(a2_12867, NM(758), Value(t14045), SITE(8909)); t14045; });
(void)(co_await Each{({ const Value t14046 = S37_12859; ({ const Value t14047[] = {({ const Value t14048 = S37_12859; ({ const Value t14049[] = {Value(1.0), Value(2.0)}; invoke(t14048, NM(115), SITE(8910), t14049, uint32_t(2)); }); })}; invoke(t14046, NM(854), SITE(8911), t14047, uint32_t(1)); }); })});
(void)({ const double t14050 = 0.0; set(a2_12867, NM(758), Value(t14050), SITE(8912)); t14050; });
}
}
if (truthy(({ const Value t14051 = S37_12859; ({ const Value t14052[] = {Value(0.35)}; invoke(t14051, NM(221), SITE(8913), t14052, uint32_t(1)); }); }))) {
(void)({ const Value t14053 = S37_12859; ({ const Value t14054[] = {TX(696), Value((-24.0)), a2_12867, Value(0.0)}; invoke(t14053, NM(900), SITE(8914), t14054, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w902(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g902(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31527
static Sleeper g908(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12882 = c[0]; 
Value l_12883 = ({ const Value t14139[] = {S37_12882, listed({TX(886), TX(671), TX(39)}), ({ const Value t14140 = S37_12882; ({ const Value t14141[] = {Value(2.0), Value(3.0)}; invoke(t14140, NM(917), SITE(8973), t14141, uint32_t(2)); }); })}; call(G.group_1107, undefined, t14139, uint32_t(3)); });
(void)({ const Value t14142 = l_12883; ({ const Value t14143[] = {Value(function(w909, "", 1, {}, 2))}; invoke(t14142, NM(21), SITE(8974), t14143, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14144 = S37_12882; ({ Arr* t14145 = array(1); spread(t14145, ({ const Value t14146 = l_12883; ({ const Value t14147[] = {Value(function(w910, "", 2, {S37_12882}, 2))}; invoke(t14146, NM(16), SITE(8975), t14147, uint32_t(1)); }); })); const Value t14145r = invoke(t14144, NM(270), SITE(8976), t14145->a, uint32_t(t14145->n)); keep(t14145); t14145r; }); })});
if (truthy(({ const Value t14148 = S37_12882; ({ const Value t14149[] = {Value(0.5)}; invoke(t14148, NM(221), SITE(8977), t14149, uint32_t(1)); }); }))) {
(void)({ const Value t14150 = S37_12882; ({ const Value t14151[] = {TX(933), Value((-22.0)), element(l_12883, 0.0)}; invoke(t14150, NM(900), SITE(8978), t14151, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t14152 = S37_12882; ({ Arr* t14153 = array(1); spread(t14153, ({ const Value t14154 = l_12883; ({ const Value t14155[] = {Value(function(w911, "", 1, {}, 2))}; invoke(t14154, NM(16), SITE(8979), t14155, uint32_t(1)); }); })); const Value t14153r = invoke(t14152, NM(270), SITE(8980), t14153->a, uint32_t(t14153->n)); keep(t14153); t14153r; }); })});
(void)(co_await Each{({ const Value t14156 = S37_12882; ({ Arr* t14157 = array(1); spread(t14157, ({ const Value t14158 = l_12883; ({ const Value t14159[] = {Value(function(w912, "", 1, {}, 2))}; invoke(t14158, NM(16), SITE(8981), t14159, uint32_t(1)); }); })); const Value t14157r = invoke(t14156, NM(270), SITE(8982), t14157->a, uint32_t(t14157->n)); keep(t14157); t14157r; }); })});
co_return undefined;
}
Value w908(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g908(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32173
Value w1027(const Call& c) { (void)c;   const Value S37_13117 = c.fn->held_()[0]; const Value s2_13118 = c.fn->held_()[1];  Value c2_13122 = c[0]; Value i_13123 = c[1]; 
return ({ const Value t15557 = c2_13122; ({ const Value t15558[] = {Value(({ Value t15559 = get(S37_13117, NM(7), SITE(9946)); (num(t15559) - ((num(s2_13118) * num(i_13123)) * 0.3)); })), get(c2_13122, NM(108), SITE(9947)), made(SHAPE(181), {Value(0.6)})}; invoke(t15557, NM(916), SITE(9948), t15558, uint32_t(3)); }); });
}
// function 32482
Value w1077(const Call& c) { (void)c;   const Value S37_13224 = c.fn->held_()[0]; const Value p_13229 = c.fn->held_()[1]; const Value d_13230 = c.fn->held_()[2];  Value a2_13231 = c[0]; Value i_13232 = c[1]; 
return ({ const Value t16262 = Value(function(w1078, "", 0, {S37_13224, i_13232, a2_13231, p_13229, d_13230}, 0)); call(t16262, undefined, nullptr, uint32_t(0)); });
}
// function 32488
static Sleeper g1080(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_12848 = c.fn->held_()[0]; Value S37_13234 = c[0]; 
Value l_13235 = ({ const Value t16274 = listed({Value(0.0), Value(1.0)}); ({ const Value t16275[] = {Value(function(w1081, "", 1, {S37_13234, KIMONO_12848}, 2))}; invoke(t16274, NM(16), SITE(10430), t16275, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16276 = S37_13234; ({ const Value t16277[] = {({ const Value t16278 = element(l_13235, 0.0); ({ const Value t16279[] = {add(get(S37_13234, NM(7), SITE(10431)), Value(0.5)), get(S37_13234, NM(108), SITE(10432))}; invoke(t16278, NM(916), SITE(10433), t16279, uint32_t(2)); }); }), ({ const Value t16280 = element(l_13235, 1.0); ({ const Value t16281[] = {Value((num(get(S37_13234, NM(7), SITE(10434))) - 0.5)), get(S37_13234, NM(108), SITE(10435))}; invoke(t16280, NM(916), SITE(10436), t16281, uint32_t(2)); }); })}; invoke(t16276, NM(270), SITE(10437), t16277, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16282 = element(l_13235, 0.0); ({ const Value t16283[] = {TX(620), Value(3.0)}; invoke(t16282, NM(920), SITE(10438), t16283, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16284 = S37_13234; ({ const Value t16285[] = {({ const Value t16286 = element(l_13235, 0.0); ({ const Value t16287[] = {TX(991), Value(4.0)}; invoke(t16286, NM(920), SITE(10439), t16287, uint32_t(2)); }); }), ({ const Value t16288 = element(l_13235, 1.0); ({ const Value t16289[] = {TX(959), Value(4.0)}; invoke(t16288, NM(920), SITE(10440), t16289, uint32_t(2)); }); })}; invoke(t16284, NM(270), SITE(10441), t16285, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16290[] = {S37_13234, element(l_13235, 0.0), element(l_13235, 1.0), Value(8.0)}; call(G.chat_6073, undefined, t16290, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16291 = S37_13234; ({ const Value t16292[] = {({ const Value t16293 = element(l_13235, 0.0); ({ const Value t16294[] = {Value(1.0)}; invoke(t16293, NM(922), SITE(10442), t16294, uint32_t(1)); }); }), ({ const Value t16295 = element(l_13235, 1.0); ({ const Value t16296[] = {Value(1.0)}; invoke(t16295, NM(922), SITE(10443), t16296, uint32_t(1)); }); })}; invoke(t16291, NM(270), SITE(10444), t16292, uint32_t(2)); }); })});
co_return undefined;
}
Value w1080(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1080(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32824
Value w1129(const Call& c) { (void)c;     Value b_13341 = c[0]; 
return ({ const Value t17064 = b_13341; invoke(t17064, NM(922), SITE(10919), nullptr, uint32_t(0)); });
}
// function 33098
Value w1167(const Call& c) { (void)c;     Value a2_13431 = c[0]; 
return ({ const Value t17734 = a2_13431; ({ const Value t17735[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17734, NM(922), SITE(11400), t17735, uint32_t(2)); }); });
}
// function 34882
Value w1359(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13942 = c.fn->held_()[0];  Value q2_13946 = c[0]; Value i_13947 = c[1]; 
return ({ const Value t21386[] = {S37_13942, q2_13946, Value(({ double t21387 = (num(get(q2_13946, NM(7), SITE(13800))) - 0.12); (t21387 - (num(i_13947) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_13947) * 0.01)))}; call(G.lob_6064, undefined, t21386, uint32_t(5)); });
}
// function 36542
static Sleeper g1427(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14166 = c[0]; 
Value a2_14167 = ({ const Value t22697 = S37_14166; ({ const Value t22698[] = {TX(907), TX(12)}; invoke(t22697, NM(918), SITE(14657), t22698, uint32_t(2)); }); }); Value b_14168 = ({ const Value t22699 = S37_14166; ({ const Value t22700[] = {TX(1113), add(get(S37_14166, NM(7), SITE(14658)), Value(0.5)), get(S37_14166, NM(108), SITE(14659)), made(SHAPE(189), {({ const Value t22701 = S37_14166; ({ const Value t22702[] = {TX(1325), TX(837), TX(1326)}; invoke(t22701, NM(917), SITE(14660), t22702, uint32_t(3)); }); })})}; invoke(t22699, NM(925), SITE(14661), t22700, uint32_t(4)); }); }); Value k_14169 = ({ const Value t22703 = S37_14166; ({ const Value t22704[] = {TX(982), Value((num(get(S37_14166, NM(7), SITE(14662))) - 0.5)), add(get(S37_14166, NM(108), SITE(14663)), Value(0.03))}; invoke(t22703, NM(925), SITE(14664), t22704, uint32_t(3)); }); });
(void)({ const Value t22705 = TX(1327); set(a2_14167, NM(651), t22705, SITE(14665)); t22705; });
(void)(co_await Each{({ const Value t22706 = a2_14167; ({ const Value t22707[] = {get(S37_14166, NM(7), SITE(14666)), get(S37_14166, NM(108), SITE(14667))}; invoke(t22706, NM(916), SITE(14668), t22707, uint32_t(2)); }); })});
(void)({ const double t22708 = 1.0; set(a2_14167, NM(114), Value(t22708), SITE(14669)); t22708; });
(void)(co_await Each{({ const Value t22709 = a2_14167; ({ const Value t22710[] = {TX(346), ({ const Value t22711 = S37_14166; ({ const Value t22712[] = {Value(4.0), Value(7.0)}; invoke(t22711, NM(115), SITE(14670), t22712, uint32_t(2)); }); })}; invoke(t22709, NM(920), SITE(14671), t22710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22713 = a2_14167; ({ const Value t22714[] = {TX(789), ({ const Value t22715 = S37_14166; ({ const Value t22716[] = {Value(5.0), Value(9.0)}; invoke(t22715, NM(115), SITE(14672), t22716, uint32_t(2)); }); })}; invoke(t22713, NM(920), SITE(14673), t22714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22717 = a2_14167; ({ const Value t22718[] = {TX(180), ({ const Value t22719 = S37_14166; ({ const Value t22720[] = {Value(3.0), Value(6.0)}; invoke(t22719, NM(115), SITE(14674), t22720, uint32_t(2)); }); })}; invoke(t22717, NM(920), SITE(14675), t22718, uint32_t(2)); }); })});
if (truthy(({ const Value t22721 = S37_14166; ({ const Value t22722[] = {Value(0.6)}; invoke(t22721, NM(221), SITE(14676), t22722, uint32_t(1)); }); }))) {
{
Value c2_14170 = ({ const Value t22723 = S37_14166; ({ const Value t22724[] = {TX(944), TX(9)}; invoke(t22723, NM(918), SITE(14677), t22724, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22725 = c2_14170; ({ const Value t22726[] = {add(get(S37_14166, NM(7), SITE(14678)), Value(1.3)), get(S37_14166, NM(108), SITE(14679))}; invoke(t22725, NM(916), SITE(14680), t22726, uint32_t(2)); }); })});
(void)({ const double t22727 = (-1.0); set(c2_14170, NM(114), Value(t22727), SITE(14681)); t22727; });
(void)(co_await Each{({ const Value t22728 = S37_14166; ({ const Value t22729[] = {({ const Value t22730 = c2_14170; ({ const Value t22731[] = {TX(470), Value(2.0)}; invoke(t22730, NM(920), SITE(14682), t22731, uint32_t(2)); }); }), ({ const Value t22732 = a2_14167; ({ const Value t22733[] = {TX(58), Value(3.0)}; invoke(t22732, NM(920), SITE(14683), t22733, uint32_t(2)); }); })}; invoke(t22728, NM(270), SITE(14684), t22729, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22734 = S37_14166; ({ const Value t22735[] = {({ const Value t22736 = c2_14170; ({ const Value t22737[] = {TX(180), Value(4.0)}; invoke(t22736, NM(920), SITE(14685), t22737, uint32_t(2)); }); }), ({ const Value t22738 = a2_14167; ({ const Value t22739[] = {TX(762), Value(4.0)}; invoke(t22738, NM(920), SITE(14686), t22739, uint32_t(2)); }); })}; invoke(t22734, NM(270), SITE(14687), t22735, uint32_t(2)); }); })});
(void)({ const Value t22740 = S37_14166; ({ const Value t22741[] = {({ const Value t22742 = c2_14170; ({ const Value t22743[] = {Value(1.0)}; invoke(t22742, NM(922), SITE(14688), t22743, uint32_t(1)); }); })}; invoke(t22740, NM(317), SITE(14689), t22741, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22744 = a2_14167; ({ const Value t22745[] = {TX(682), Value(2.0)}; invoke(t22744, NM(920), SITE(14690), t22745, uint32_t(2)); }); })});
(void)({ const bool t22746 = true; set(k_14169, NM(926), Value(t22746), SITE(14691)); t22746; });
(void)({ const double t22747 = 1.0; set(b_14168, NM(933), Value(t22747), SITE(14692)); t22747; });
(void)({ const bool t22748 = true; set(b_14168, NM(926), Value(t22748), SITE(14693)); t22748; });
(void)(co_await Each{({ const Value t22749 = a2_14167; ({ const Value t22750[] = {Value((-1.0))}; invoke(t22749, NM(922), SITE(14694), t22750, uint32_t(1)); }); })});
co_return undefined;
}
Value w1427(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1427(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepOurs 36956
Value f1482(Value x_14396, Value z_14397, Value L3_14347, Value w_14360, Value d_14361) { Globals& G = *now_; 
return ({ const Value t23431[] = {L3_14347, x_14396, z_14397, Value((num(w_14360) * 0.5)), Value((num(d_14361) * 0.6))}; call(G.deepIn_1156, undefined, t23431, uint32_t(5)); });
}
// plate5 40957
Value f1541(Value q2_14872, double W8_14830, double H6_14831, double s2_14826, double x02_14828, Value high4_14829) { 
Value c2_14873 = ({ const Value t24679 = global(NM(5), SITE(16182)); ({ const Value t24680[] = {TX(18)}; invoke(t24679, NM(39), SITE(16183), t24680, uint32_t(1)); }); });
(void)({ const double t24681 = W8_14830; set(c2_14873, NM(27), Value(t24681), SITE(16184)); t24681; });
(void)({ const double t24682 = H6_14831; set(c2_14873, NM(40), Value(t24682), SITE(16185)); t24682; });
Value x_14874 = ({ const Value t24683 = c2_14873; ({ const Value t24684[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t24683, NM(41), SITE(16186), t24684, uint32_t(2)); }); });
if (!truthy(q2_14872)) {
return ({ const Value t24685[] = {Value(((W8_14830 * H6_14831) * 4.0))}; construct(global(NM(1036), SITE(16187)), t24685, uint32_t(1)); });
}
(void)({ const Value t24686 = x_14874; ({ const Value t24687[] = {Value(s2_14826), Value(0.0), Value(0.0), Value((-s2_14826)), Value(((-x02_14828) * s2_14826)), Value((num(high4_14829) * s2_14826))}; invoke(t24686, NM(1037), SITE(16188), t24687, uint32_t(6)); }); });
(void)({ const Value t24688 = TX(1357); set(x_14874, NM(25), t24688, SITE(16189)); t24688; });
(void)({ const Value t24689 = x_14874; ({ const Value t24690[] = {q2_14872}; invoke(t24689, NM(161), SITE(16190), t24690, uint32_t(1)); }); });
return get(({ const Value t24691 = x_14874; ({ const Value t24692[] = {Value(0.0), Value(0.0), Value(W8_14830), Value(H6_14831)}; invoke(t24691, NM(1038), SITE(16191), t24692, uint32_t(4)); }); }), NM(626), SITE(16192));
}
// plate 41756
Value f1564(Value c2_15108, Value q2_15109, Value A3_15110, Value tone3_15111) { 
const Value t25068 = listOf(get(q2_15109, NM(8), SITE(16432))); Value y02_15112 = element(t25068, 0.0); Value y12_15113 = element(t25068, 1.0); Value g_15114 = ({ const Value t25069 = c2_15108; ({ const Value t25070[] = {Value(0.0), y12_15113, Value(0.0), y02_15112}; invoke(t25069, NM(265), SITE(16433), t25070, uint32_t(4)); }); });
for (Walk t25071(listed({listed({Value(0.0), TX(1380)}), listed({Value(0.3), TX(1381)}), listed({Value(0.5), TX(1382)}), listed({Value(0.6), TX(1383)}), listed({Value(0.78), TX(1384)}), listed({Value(1.0), TX(1385)})})); t25071.next();) { const Value t25072 = listOf(t25071.now()); Value t_15115 = element(t25072, 0.0); Value n3_15116 = element(t25072, 1.0);
(void)({ const Value t25073 = g_15114; ({ const Value t25074[] = {t_15115, ({ const Value t25075[] = {n3_15116}; call(tone3_15111, undefined, t25075, uint32_t(1)); })}; invoke(t25073, NM(43), SITE(16434), t25074, uint32_t(2)); }); });
}
(void)({ const Value t25076 = A3_15110; set(c2_15108, NM(45), t25076, SITE(16435)); t25076; });
(void)({ const Value t25077 = g_15114; set(c2_15108, NM(25), t25077, SITE(16436)); t25077; });
(void)({ const Value t25078 = c2_15108; ({ const Value t25079[] = {get(q2_15109, NM(221), SITE(16437))}; invoke(t25078, NM(161), SITE(16438), t25079, uint32_t(1)); }); });
return undefined;
}
// f3 45000
Value f1658(Value q2_15730, Value col_15731, Value base10_15584, double al_15717, Value ctx_15556, Value line8_15727, Value free4_15721, double W8_15581, double u_15582) { 
(void)({ const double t26461 = (num(base10_15584) * al_15717); set(ctx_15556, NM(45), Value(t26461), SITE(17476)); t26461; });
(void)({ const Value t26462 = line8_15727; set(ctx_15556, NM(158), t26462, SITE(17477)); t26462; });
(void)({ const double t26463 = ((truthy(free4_15721) ? (W8_15581 * 1.5) : 1.0) / u_15582); set(ctx_15556, NM(162), Value(t26463), SITE(17478)); t26463; });
(void)({ const Value t26464 = ctx_15556; ({ const Value t26465[] = {q2_15730}; invoke(t26464, NM(163), SITE(17479), t26465, uint32_t(1)); }); });
(void)({ const Value t26466 = col_15731; set(ctx_15556, NM(25), t26466, SITE(17480)); t26466; });
(void)({ const Value t26467 = ctx_15556; ({ const Value t26468[] = {q2_15730}; invoke(t26467, NM(161), SITE(17481), t26468, uint32_t(1)); }); });
return undefined;
}
// function 51946
Value w1774(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17056 = c[0]; 
return ({ const Value t29416[] = {p2_17056, Value(0.34)}; call(G.leaf_1568, undefined, t29416, uint32_t(2)); });
}
// function 53214
Value w1889(const Call& c) { (void)c;     Value q2_17823 = c[0]; 
return Value(less(get(q2_17823, NM(187), SITE(20024)), Value(0.5), 2));
}
// tan 55267
double f1977(Value X_18836, Value box10_18567, Box* w_18571, Box* f3_18587) { 
return (({ double t33525 = (num(X_18836) - num(get(box10_18567, NM(7), SITE(21681)))); (t33525 - (num(w_18571->v) / 2.0)); }) / num(f3_18587->v));
}
Value w1977(const Call& c) { (void)c; const Value box10_18567 = c.fn->held_()[0]; Box* w_18571 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f1977(c[0], box10_18567, w_18571, f3_18587)); }
// cirrus 55323
Value f1981(Value deg_18888, Value tan_18889, Box* time_18581, Value st4_18569, Box* k_18586, Box* dz_18579, Box* f3_18587, Box* s2_18589, Box* carX_18597, Value box10_18567, Box* right_18601, Value world_18568, Box* L3_18623, Box* PX_18602, Box* yh_18599, Box* c2_18566, Box* here3_18594) { Globals& G = *now_; 
double z_18890 = 34000.0; double G16_18891 = 9000.0; double drift_18892 = ({ double t33538 = (num(time_18581->v) * 9.0); (t33538 + (num(get(st4_18569, NM(122), SITE(21686))) * 14000.0)); }); double more7_18893 = (2.0 + std::ceil(((({ double t33539 = ((210.0 * num(k_18586->v)) / 11.0); (t33539 * num(add(Value(z_18890), dz_18579->v))); }) / num(f3_18587->v)) / G16_18891))); double a2_18894 = (std::floor((({ Value t33541 = add(s2_18589->v, Value(drift_18892)); (num(t33541) - (({ double t33540 = (num(carX_18597->v) - num(get(box10_18567, NM(7), SITE(21687)))); (t33540 * num(add(Value(z_18890), dz_18579->v))); }) / num(f3_18587->v))); }) / G16_18891)) - more7_18893); double b_18895 = (std::ceil((num(({ Value t33543 = add(s2_18589->v, Value(drift_18892)); add(t33543, Value((({ double t33542 = (num(right_18601->v) - num(carX_18597->v)); (t33542 * num(add(Value(z_18890), dz_18579->v))); }) / num(f3_18587->v)))); })) / G16_18891)) + more7_18893); double lean5_18896 = (0.06 + (0.1 * num(({ const Value t33544[] = {get(world_18568, NM(106), SITE(21688)), Value(920.0), Value(std::floor((num(get(st4_18569, NM(122), SITE(21689))) / 24.0)))}; call(G.hash_224, undefined, t33544, uint32_t(3)); }))));
{ Box* i_18897 = box(Value(a2_18894));
for (bool t33545 = false;; t33545 = true) { if (t33545) { i_18897 = box(i_18897->v); (i_18897->v = Value((num(i_18897->v) + 1.0)));
 } if (!less(i_18897->v, Value(b_18895), 2)) break;
{ Box* j_18898 = box(Value(0.0));
for (bool t33546 = false;; t33546 = true) { if (t33546) { j_18898 = box(j_18898->v); (j_18898->v = Value((num(j_18898->v) + 1.0)));
 } if (!less(j_18898->v, Value(4.0), 0)) break;
{
Value come_18900 = ({ const Value t33547[] = {Value((({ double t33548 = (num(get(L3_18623->v, NM(428), SITE(21690))) * 1.1); (t33548 - num(f1982(0.0, world_18568, i_18897, j_18898))); }) / 0.25))}; call(G.clamp4_220, undefined, t33547, uint32_t(1)); });
if (less(come_18900, Value(0.0), 2)) {
continue;
}
Value X_18901 = f2216(Value(((num(({ Value t33549 = i_18897->v; add(t33549, f1982(1.0, world_18568, i_18897, j_18898)); })) * G16_18891) - drift_18892)), Value(z_18890), carX_18597, s2_18589, f3_18587, dz_18579); double Y2_18902 = (num(yh_18599->v) - ({ double t33550 = (num(yh_18599->v) - num(get(box10_18567, NM(8), SITE(21691)))); (t33550 * (0.34 + (0.62 * num(f1982(2.0, world_18568, i_18897, j_18898))))); })); double W8_18903 = (((60.0 + (150.0 * num(f1982(3.0, world_18568, i_18897, j_18898)))) * num(k_18586->v)) / 11.0);
if ((({ Value t33551 = add(X_18901, Value(W8_18903)); less(t33551, get(box10_18567, NM(7), SITE(21692)), 0); }) || less(Value((num(X_18901) - W8_18903)), right_18601->v, 1))) {
continue;
}
const Value t33557 = listOf(({ const Value t33552 = L3_18623->v; ({ const Value t33553[] = {({ const Value t33554[] = {({ const Value t33555[] = {X_18901, get(box10_18567, NM(7), SITE(21693)), right_18601->v}; call(G.clamp4_220, undefined, t33555, uint32_t(3)); })}; call(tan_18889, undefined, t33554, uint32_t(1)); }), ({ const Value t33556[] = {Value(Y2_18902)}; call(deg_18888, undefined, t33556, uint32_t(1)); }), Value(1.0)}; invoke(t33552, NM(186), SITE(21694), t33553, uint32_t(3)); }); })); Value rim4_18904 = element(t33557, 1.0); Value g_18905 = ({ const Value t33558 = c2_18566->v; ({ const Value t33559[] = {Value((num(X_18901) - W8_18903)), Value(0.0), add(X_18901, Value(W8_18903)), Value(0.0)}; invoke(t33558, NM(265), SITE(21695), t33559, uint32_t(4)); }); }); double A4_18906 = ({ double t33565 = ({ double t33562 = ({ double t33561 = ({ double t33560 = (0.2 * num(come_18900)); (t33560 * (0.5 + (0.5 * num(f1982(4.0, world_18568, i_18897, j_18898))))); }); (t33561 * (1.0 - (0.6 * num(get(L3_18623->v, NM(326), SITE(21696)))))); }); (t33562 * (1.0 - num(get(L3_18623->v, NM(1145), SITE(21697))))); }); (t33565 * (1.0 - num(({ const Value t33563[] = {({ const Value t33564 = get(here3_18594->v, NM(189), SITE(21698)); truthy(t33564) ? t33564 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t33563, uint32_t(3)); })))); });
(void)({ const Value t33566 = g_18905; ({ const Value t33567[] = {Value(0.0), ({ const Value t33568[] = {rim4_18904, Value(0.0)}; call(G.css2_1625, undefined, t33568, uint32_t(2)); })}; invoke(t33566, NM(43), SITE(21699), t33567, uint32_t(2)); }); });
(void)({ const Value t33569 = g_18905; ({ const Value t33570[] = {Value(0.35), ({ const Value t33571[] = {rim4_18904, Value(A4_18906)}; call(G.css2_1625, undefined, t33571, uint32_t(2)); })}; invoke(t33569, NM(43), SITE(21700), t33570, uint32_t(2)); }); });
(void)({ const Value t33572 = g_18905; ({ const Value t33573[] = {Value(0.6), ({ const Value t33574[] = {rim4_18904, Value((A4_18906 * 0.7))}; call(G.css2_1625, undefined, t33574, uint32_t(2)); })}; invoke(t33572, NM(43), SITE(21701), t33573, uint32_t(2)); }); });
(void)({ const Value t33575 = g_18905; ({ const Value t33576[] = {Value(1.0), ({ const Value t33577[] = {rim4_18904, Value(0.0)}; call(G.css2_1625, undefined, t33577, uint32_t(2)); })}; invoke(t33575, NM(43), SITE(21702), t33576, uint32_t(2)); }); });
(void)({ const Value t33578 = g_18905; set(c2_18566->v, NM(158), t33578, SITE(21703)); t33578; });
{ double e_18908 = 0.0;
for (; (e_18908 < 4.0); (e_18908 = (e_18908 + 1.0))) {
{
double o_18909 = ((({ double t33580 = (e_18908 - 1.5); (t33580 * (1.6 + (3.0 * num(f1982(5.0, world_18568, i_18897, j_18898))))); }) * num(k_18586->v)) / 14.0); double h0_18910 = ((W8_18903 * lean5_18896) * (0.6 + (0.8 * num(({ const Value t33581[] = {get(world_18568, NM(106), SITE(21704)), Value(928.0), ({ double t33582 = (num(i_18897->v) * 9.0); add(Value(t33582), j_18898->v); }), Value(e_18908)}; call(G.hash_224, undefined, t33581, uint32_t(4)); })))));
(void)({ Value t33586 = c2_18566->v; ({ const double t33585 = (((0.7 + (1.7 * num(({ const Value t33583[] = {get(world_18568, NM(106), SITE(21705)), Value(929.0), ({ double t33584 = (num(i_18897->v) * 9.0); add(Value(t33584), j_18898->v); }), Value(e_18908)}; call(G.hash_224, undefined, t33583, uint32_t(4)); })))) * num(k_18586->v)) / 14.0); set(t33586, NM(162), Value(t33585), SITE(21706)); t33585; }); });
(void)({ const Value t33587 = c2_18566->v; invoke(t33587, NM(159), SITE(21707), nullptr, uint32_t(0)); });
(void)({ const Value t33588 = c2_18566->v; ({ const Value t33589[] = {Value((num(X_18901) - W8_18903)), Value(((Y2_18902 + (o_18909 * 0.5)) + (h0_18910 * 0.4)))}; invoke(t33588, NM(166), SITE(21708), t33589, uint32_t(2)); }); });
(void)({ const Value t33590 = c2_18566->v; ({ const Value t33591[] = {Value((num(X_18901) - (W8_18903 * 0.1))), Value((Y2_18902 + o_18909)), add(X_18901, Value(W8_18903)), Value(((Y2_18902 + (o_18909 * 1.7)) - h0_18910))}; invoke(t33590, NM(212), SITE(21709), t33591, uint32_t(4)); }); });
(void)({ const Value t33592 = c2_18566->v; invoke(t33592, NM(163), SITE(21710), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// dim12 57417
Value f2101(Value q2_19886, Value a2_19887, Box* tone3_18665, Value z_19877, Box* L3_18623, Box* ground5_18658, Box* airy2_18663, Value st4_18569, Box* here3_18594) { Globals& G = *now_; if (missing(a2_19887)) a2_19887 = Value(0.0); 
return ({ const Value t36366[] = {({ const Value t36367[] = {({ const Value t36368[] = {f2236(z_19877, ({ const Value t36369 = L3_18623->v; ({ const Value t36370[] = {({ const Value t36371[] = {q2_19886}; call(G.hex3_1624, undefined, t36371, uint32_t(1)); })}; invoke(t36369, NM(267), SITE(23325), t36370, uint32_t(1)); }); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), get(L3_18623->v, NM(78), SITE(23326)), Value((0.35 * num(get(L3_18623->v, NM(203), SITE(23327)))))}; call(G.mixc2_1626, undefined, t36368, uint32_t(3)); }), G.BLACK7_1702, a2_19887}; call(G.mixc2_1626, undefined, t36367, uint32_t(3)); })}; call(G.css2_1625, undefined, t36366, uint32_t(1)); });
}
Value w2101(const Call& c) { (void)c; Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19877 = c.fn->held_()[1]; Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18569 = c.fn->held_()[5]; Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2101(c[0], c[1], tone3_18665, z_19877, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594)); }
// farAt 55490
Value f2259(Value X_20862, Value world_18568) { Globals& G = *now_; 
return ({ const Value t38754[] = {({ const Value t38755 = world_18568; ({ const Value t38756[] = {X_20862}; invoke(t38755, NM(116), SITE(24697), t38756, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t38754, uint32_t(1)); });
}
// function 58967
Value w2326(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_21165 = c.fn->held_()[0]; const Value reach7_21158 = c.fn->held_()[1];  Value q2_21188 = c[0]; const Value t39060 = listOf(c[1]); Value p2_21189 = element(t39060, 0.0); Value r_21190 = element(t39060, 1.0); Value e_21191 = element(t39060, 2.0); 
return add(q2_21188, Value((num(e_21191) * num(({ const Value t39061[] = {Value((1.15 - ({ double t39062 = std::fabs((num(p2_21189) - num(mid5_21165))); (t39062 / (0.45 * num(add(r_21190, reach7_21158)))); })))}; call(G.clamp4_220, undefined, t39061, uint32_t(1)); })))));
}
// lay4 58972
Value f2327(Value q2_21192, Value dir_21156, double up6_21174, double lean5_21175, Value x_21163, double y_21164) { 
(void)({ const Value t39063 = q2_21192; ({ const Value t39064[] = {dir_21156, Value(up6_21174), Value(lean5_21175), Value(1.0), x_21163, Value(y_21164)}; invoke(t39063, NM(1496), SITE(24934), t39064, uint32_t(6)); }); });
(void)({ const bool t39065 = true; set(q2_21192, NM(1153), Value(t39065), SITE(24935)); t39065; });
return undefined;
}
// end 59066
Value f2335(Value s2_21272, double D9_21230, Value H6_21235, double i0_21232, double R3_21231) { 
double q2_21273 = std::floor((num(s2_21272) / D9_21230)); double f3_21274 = ((num(s2_21272) / D9_21230) - q2_21273);
return ({ Value t39312 = f2334(q2_21273, H6_21235, i0_21232, R3_21231); add(t39312, Value((({ Value t39311 = f2334((q2_21273 + 1.0), H6_21235, i0_21232, R3_21231); (num(t39311) - num(f2334(q2_21273, H6_21235, i0_21232, R3_21231))); }) * f3_21274))); });
}
// key7 59117
double f2348(Value q2_21306) { 
return ({ double t39336 = (Jround(num(get(q2_21306, NM(77), SITE(25180)))) * 10.0); (t39336 + std::floor(num(get(q2_21306, NM(115), SITE(25181))))); });
}
// function 62565
Value w2423(const Call& c) { (void)c;   const Value x_21768 = c.fn->held_()[0]; const double w_21769 = num(c.fn->held_()[1]); Box* y_21773 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_21772 = num(c.fn->held_()[3]);  const Value t40271 = listOf(c[0]); Value a2_21776 = element(t40271, 0.0); Value b_21777 = element(t40271, 1.0); 
return listed({add(x_21768, Value((num(a2_21776) * w_21769))), add(({ Value t40272 = y_21773->v; add(t40272, Value((num(a2_21776) * tilt2_21772))); }), b_21777)});
}
// piece2 65302
Value f2540(double a3_22548, double b_22549, Value K_22522, Value D9_22543, double sh3_22544, Value z_22524, double m3_22539, Value sd_22538, Value i0_22525, Value dx_22528, Value on13_22540, Value css12_22533, Value c2_22532, Value x02_22527, Value SP_22529, Value Y_22530, double st4_22541, Value tone3_22537, Value L3_22535, Value mixc16_22534, Value n3_22523) { Globals& G = *now_; 
double X02_22551 = (num(add(i0_22525, Value(a3_22548))) * num(dx_22528)); double X12_22552 = (num(add(i0_22525, Value(b_22549))) * num(dx_22528)); Value w0_22553 = ({ const Value t41893[] = {Value(X02_22551)}; call(on13_22540, undefined, t41893, uint32_t(1)); }); Value w1_22554 = ({ const Value t41894[] = {Value(X12_22552)}; call(on13_22540, undefined, t41894, uint32_t(1)); }); bool whole3_22555 = (less(w0_22553, Value(0.98), 1) && less(w1_22554, Value(0.98), 1));
double hi_22557 = 1000000000.0;
{ double i_22568 = a3_22548;
for (; (i_22568 <= b_22549); (i_22568 = (i_22568 + 1.0))) {
(void)(hi_22557 = ({ double t41896 = hi_22557; Jmin(t41896, num(element(Y_22530, i_22568))); }));
} }
(void)({ const Value t41897 = c2_22532; invoke(t41897, NM(31), SITE(26752), nullptr, uint32_t(0)); });
(void)({ const Value t41898 = c2_22532; invoke(t41898, NM(159), SITE(26753), nullptr, uint32_t(0)); });
(void)({ const Value t41899 = c2_22532; ({ const Value t41900[] = {add(x02_22527, Value((a3_22548 * num(SP_22529)))), element(Y_22530, a3_22548)}; invoke(t41899, NM(166), SITE(26754), t41900, uint32_t(2)); }); });
{ double i_22569 = (a3_22548 + 1.0);
for (; (i_22569 <= b_22549); (i_22569 = (i_22569 + 1.0))) {
(void)({ const Value t41902 = c2_22532; ({ const Value t41903[] = {add(x02_22527, Value((i_22569 * num(SP_22529)))), element(Y_22530, i_22569)}; invoke(t41902, NM(165), SITE(26755), t41903, uint32_t(2)); }); });
} }
(void)({ const Value t41904 = c2_22532; ({ const Value t41905[] = {add(x02_22527, Value((b_22549 * num(SP_22529)))), add(get(K_22522, NM(294), SITE(26756)), Value(4.0))}; invoke(t41904, NM(165), SITE(26757), t41905, uint32_t(2)); }); });
(void)({ const Value t41906 = c2_22532; ({ const Value t41907[] = {add(x02_22527, Value((a3_22548 * num(SP_22529)))), add(get(K_22522, NM(294), SITE(26758)), Value(4.0))}; invoke(t41906, NM(165), SITE(26759), t41907, uint32_t(2)); }); });
(void)({ const Value t41908 = c2_22532; invoke(t41908, NM(164), SITE(26760), nullptr, uint32_t(0)); });
(void)({ const Value t41909 = c2_22532; invoke(t41909, NM(290), SITE(26761), nullptr, uint32_t(0)); });
{ double e_22570 = 0.0;
for (; ({ double t41911 = e_22570; less(Value(t41911), lengthOf(G.LAYERS2_2012, SITE(26762)), 0); }); (e_22570 = (e_22570 + 1.0))) {
{
const Value t41913 = listOf(({ Value t41912 = G.LAYERS2_2012; element(t41912, e_22570); })); Value h4_22571 = element(t41913, 0.0); Value q2_22572 = element(t41913, 1.0); Value h1_22573 = ({ const Value t41918 = ({ Value t41915; t41915 = ({ const Value t41917 = ({ Value t41916 = G.LAYERS2_2012; element(t41916, (e_22570 + 1.0)); }); if (t41917.none()) goto L41914; element(t41917, 0.0); }); L41914: t41915; }); !t41918.none() ? t41918 : Value(0.0); }); Value y02_22574 = ({ const Value t41919 = K_22522; ({ const Value t41920[] = {add(h4_22571, D9_22543), z_22524}; invoke(t41919, NM(297), SITE(26763), t41920, uint32_t(2)); }); }); Value y12_22575 = ({ const Value t41921 = K_22522; ({ const Value t41922[] = {add(h1_22573, D9_22543), z_22524}; invoke(t41921, NM(297), SITE(26764), t41922, uint32_t(2)); }); });
if (((less(y12_22575, Value((hi_22557 - 6.0)), 0) && ({ double t41923 = e_22570; (t41923 < (num(lengthOf(G.LAYERS2_2012, SITE(26765))) - 1.0)); })) || less(y02_22574, add(get(K_22522, NM(294), SITE(26766)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t41924 = c2_22532; invoke(t41924, NM(159), SITE(26767), nullptr, uint32_t(0)); });
{ double i_22576 = a3_22548;
for (; (i_22576 <= (b_22549 + st4_22541)); (void)(i_22576 = (i_22576 + st4_22541))) {
{
double p_22577 = Jmin(i_22576, b_22549);
(void)({ const Value t41926 = c2_22532; ({ const Value t41927[] = {add(x02_22527, Value((p_22577 * num(SP_22529)))), (truthy(e_22570) ? f2541(p_22577, h4_22571, K_22522, D9_22543, sh3_22544, z_22524, m3_22539, sd_22538, i0_22525, dx_22528) : Value((hi_22557 - 4.0)))}; invoke(t41926, NM(165), SITE(26768), t41927, uint32_t(2)); }); });
}
} }
(void)({ const Value t41928 = c2_22532; ({ const Value t41929[] = {add(x02_22527, Value((b_22549 * num(SP_22529)))), add(get(K_22522, NM(294), SITE(26769)), Value(6.0))}; invoke(t41928, NM(165), SITE(26770), t41929, uint32_t(2)); }); });
(void)({ const Value t41930 = c2_22532; ({ const Value t41931[] = {add(x02_22527, Value((a3_22548 * num(SP_22529)))), add(get(K_22522, NM(294), SITE(26771)), Value(6.0))}; invoke(t41930, NM(165), SITE(26772), t41931, uint32_t(2)); }); });
(void)({ const Value t41932 = c2_22532; invoke(t41932, NM(164), SITE(26773), nullptr, uint32_t(0)); });
(void)({ const Value t41939 = f2542(({ const Value t41933[] = {z_22524, ({ const Value t41934 = K_22522; ({ const Value t41935[] = {({ const Value t41936 = L3_22535; ({ const Value t41937[] = {q2_22572}; invoke(t41936, NM(267), SITE(26774), t41937, uint32_t(1)); }); }), Value((truthy(element(({ Value t41938 = G.LAYERS2_2012; element(t41938, e_22570); }), 2.0)) ? 0.22 : 0.85))}; invoke(t41934, NM(281), SITE(26775), t41935, uint32_t(2)); }); })}; call(tone3_22537, undefined, t41933, uint32_t(2)); }), MISSING, whole3_22555, css12_22533, c2_22532, x02_22527, a3_22548, SP_22529, b_22549, on13_22540, X02_22551, X12_22552); set(c2_22532, NM(25), t41939, SITE(26776)); t41939; });
(void)({ const Value t41940[] = {Value(function(w2543, "", 0, {c2_22532}, 2))}; call(G.row_435, undefined, t41940, uint32_t(1)); });
if (truthy(({ const bool t41942 = ((num(y12_22575) - num(y02_22574)) > 7.0); !t41942 ? Value(t41942) : element(({ Value t41941 = G.LAYERS2_2012; element(t41941, e_22570); }), 2.0); }))) {
{
(void)({ const Value t41943 = c2_22532; invoke(t41943, NM(159), SITE(26777), nullptr, uint32_t(0)); });
for (Walk t41944(listed({Value(0.36), Value(0.7)})); t41944.next();) { Value v_22578 = t41944.now();
{
bool pen7_22579 = false;
{ double i_22580 = a3_22548;
for (; (i_22580 <= (b_22549 + st4_22541)); (void)(i_22580 = (i_22580 + st4_22541))) {
{
double p_22581 = Jmin(i_22580, b_22549);
if (less(({ const Value t41946[] = {sd_22538, Value(({ double t41947 = (1720.0 + e_22570); (t41947 + (num(v_22578) * 10.0)); })), Value(({ double t41948 = (num(add(i0_22525, Value(p_22581))) * num(dx_22528)); (t41948 / (num(z_22524) * 0.06)); }))}; call(G.noise_225, undefined, t41946, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_22579 = false);
continue;
}
}
Value x_22582 = add(x02_22527, Value((p_22581 * num(SP_22529)))); Value y_22583 = ({ const Value t41949[] = {f2541(p_22581, h4_22571, K_22522, D9_22543, sh3_22544, z_22524, m3_22539, sd_22538, i0_22525, dx_22528), y12_22575, v_22578}; call(G.mix3_221, undefined, t41949, uint32_t(3)); });
if (pen7_22579) { (void)({ const Value t41950 = c2_22532; ({ const Value t41951[] = {x_22582, y_22583}; invoke(t41950, NM(165), SITE(26778), t41951, uint32_t(2)); }); });
 } else { (void)({ const Value t41952 = c2_22532; ({ const Value t41953[] = {x_22582, y_22583}; invoke(t41952, NM(166), SITE(26779), t41953, uint32_t(2)); }); });
 }
(void)(pen7_22579 = true);
}
} }
}
}
(void)({ const Value t41961 = ({ Value t41960 = ({ const Value t41954[] = {({ const Value t41955[] = {z_22524, ({ const Value t41956 = L3_22535; ({ const Value t41957[] = {q2_22572}; invoke(t41956, NM(267), SITE(26780), t41957, uint32_t(1)); }); })}; call(tone3_22537, undefined, t41955, uint32_t(2)); }), G.BLACK2_393, Value(0.34)}; call(mixc16_22534, undefined, t41954, uint32_t(3)); }); f2542(t41960, (0.34 * (1.0 - num(({ const Value t41958 = K_22522; ({ const Value t41959[] = {z_22524}; invoke(t41958, NM(292), SITE(26781), t41959, uint32_t(1)); }); })))), whole3_22555, css12_22533, c2_22532, x02_22527, a3_22548, SP_22529, b_22549, on13_22540, X02_22551, X12_22552); }); set(c2_22532, NM(158), t41961, SITE(26782)); t41961; });
(void)({ const double t41962 = 0.8; set(c2_22532, NM(162), Value(t41962), SITE(26783)); t41962; });
(void)({ const Value t41963 = c2_22532; invoke(t41963, NM(163), SITE(26784), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_22558 = ({ const Value t41965 = ({ const Value t41964[] = {K_22522}; call(G.sunSide_1915, undefined, t41964, uint32_t(1)); }); truthy(t41965) ? t41965 : Value(1.0); }); double day17_22559 = (0.25 + (0.75 * num(get(L3_22535, NM(263), SITE(26785))))); double hard_22560 = ({ double t41968 = (1.0 - (0.6 * num(({ const Value t41966 = K_22522; ({ const Value t41967[] = {z_22524}; invoke(t41966, NM(292), SITE(26786), t41967, uint32_t(1)); }); })))); (t41968 * (0.35 + (0.65 * num(get(L3_22535, NM(282), SITE(26787)))))); }); Value bound2_22561 = ({ const Value t41969 = G.LAYERS2_2012; ({ const Value t41970[] = {Value(function(w2544, "", 2, {}, 2))}; invoke(t41969, NM(16), SITE(26788), t41970, uint32_t(1)); }); });
(void)({ bound2_22561; undefined; });
for (Walk t41971(listed({listed({Value(((num(z_22524) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_393}), listed({Value(((num(z_22524) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_393}), listed({Value(((num(z_22524) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t41971.next();) { const Value t41972 = listOf(t41971.now()); Value w_22586 = element(t41972, 0.0); Value k_22587 = element(t41972, 1.0); Value al_22588 = element(t41972, 2.0); Value col_22589 = element(t41972, 3.0);
{
if (((num(w_22586) * m3_22539) < 3.0)) {
continue;
}

(void)({ const Value t41973 = c2_22532; invoke(t41973, NM(159), SITE(26789), nullptr, uint32_t(0)); });
double p0_22591 = (-1.0);

{ double i_22595 = a3_22548;
for (; (i_22595 <= (b_22549 + 1.0)); (i_22595 = (i_22595 + 1.0))) {
{
bool q2_22596 = ((i_22595 <= b_22549) && (f2546(i_22595, i0_22525, dx_22528, w_22586, sun_22558, k_22587, sd_22538, n3_22523) > 0.16));
if ((q2_22596 && (p0_22591 < 0.0))) {
(void)(p0_22591 = i_22595);
}
if ((q2_22596 || (p0_22591 < 0.0))) {
continue;
}
Value xa_22597 = add(x02_22527, Value((p0_22591 * num(SP_22529)))); Value xb_22598 = add(x02_22527, Value(((i_22595 - 1.0) * num(SP_22529)))); Value r_22599 = ({ const Value t41975[] = {sd_22538, Value(1738.0), add(i0_22525, Value(p0_22591))}; call(G.hash_224, undefined, t41975, uint32_t(3)); }); Value r22_22600 = ({ const Value t41976[] = {sd_22538, Value(1739.0), add(i0_22525, Value(p0_22591))}; call(G.hash_224, undefined, t41976, uint32_t(3)); }); double len2_22601 = ({ double t41977 = (((num(z_22524) * 0.05) + 26.0) * m3_22539); (t41977 * (0.5 + ((1.3 * num(r_22599)) * num(r_22599)))); }); double W8_22602 = (num(xb_22598) - num(xa_22597)); double up6_22603 = (len2_22601 * (less(w_22586, Value(((num(z_22524) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_22600))));
if ((W8_22602 > 1.0)) {
{
(void)({ const Value t41978 = c2_22532; ({ const Value t41979[] = {xa_22597, Value(((num(element(Y_22530, p0_22591)) - 1.0) + up6_22603))}; invoke(t41978, NM(166), SITE(26790), t41979, uint32_t(2)); }); });
(void)({ const Value t41980 = c2_22532; ({ const Value t41981[] = {xb_22598, Value(((num(element(Y_22530, (i_22595 - 1.0))) - 1.0) + up6_22603))}; invoke(t41980, NM(165), SITE(26791), t41981, uint32_t(2)); }); });
(void)({ const Value t41982 = c2_22532; ({ const Value t41983[] = {add(xb_22598, Value(((W8_22602 * 0.22) * num(sun_22558)))), add(add(element(Y_22530, (i_22595 - 1.0)), Value(up6_22603)), Value((len2_22601 * 0.42)))}; invoke(t41982, NM(165), SITE(26792), t41983, uint32_t(2)); }); });
(void)({ const Value t41984 = c2_22532; ({ const Value t41985[] = {Value((num(xb_22598) - (W8_22602 * 0.1))), ({ Value t41986 = add(element(Y_22530, (i_22595 - 1.0)), Value(up6_22603)); add(t41986, Value((len2_22601 * (0.7 + (0.3 * num(r22_22600)))))); })}; invoke(t41984, NM(165), SITE(26793), t41985, uint32_t(2)); }); });
(void)({ const Value t41987 = c2_22532; ({ const Value t41988[] = {Value(({ double t41989 = (num(add(xa_22597, xb_22598)) / 2.0); (t41989 + ((W8_22602 * 0.3) * (num(r22_22600) - 0.5))); })), add(add(element(Y_22530, p0_22591), Value(up6_22603)), Value((len2_22601 * 1.12)))}; invoke(t41987, NM(165), SITE(26794), t41988, uint32_t(2)); }); });
(void)({ const Value t41990 = c2_22532; ({ const Value t41991[] = {add(xa_22597, Value((W8_22602 * 0.06))), ({ Value t41992 = add(element(Y_22530, p0_22591), Value(up6_22603)); add(t41992, Value((len2_22601 * (0.6 + (0.3 * num(r_22599)))))); })}; invoke(t41990, NM(165), SITE(26795), t41991, uint32_t(2)); }); });
(void)({ const Value t41993 = c2_22532; invoke(t41993, NM(164), SITE(26796), nullptr, uint32_t(0)); });
}
}
(void)(p0_22591 = (-1.0));
}
} }
(void)({ const Value t41995 = f2542(col_22589, ({ double t41994 = (num(al_22588) * day17_22559); (t41994 * (truthy(k_22587) ? (hard_22560 * num(get(L3_22535, NM(263), SITE(26797)))) : (0.4 + (0.6 * hard_22560)))); }), whole3_22555, css12_22533, c2_22532, x02_22527, a3_22548, SP_22529, b_22549, on13_22540, X02_22551, X12_22552); set(c2_22532, NM(25), t41995, SITE(26798)); t41995; });
(void)({ const Value t41996 = c2_22532; invoke(t41996, NM(161), SITE(26799), nullptr, uint32_t(0)); });
}
}
if (less(z_22524, Value(5000.0), 0)) {
{
(void)({ const Value t41997 = c2_22532; invoke(t41997, NM(159), SITE(26800), nullptr, uint32_t(0)); });
double G16_22604 = ((num(z_22524) * 0.012) + 3.0);
{ double j_22605 = std::floor((X02_22551 / G16_22604));
for (; (j_22605 < (X12_22552 / G16_22604)); (j_22605 = (j_22605 + 1.0))) {
{
Value r_22606 = ({ const Value t41999[] = {sd_22538, add(Value(1741.0), n3_22523), Value(j_22605)}; call(G.hash_224, undefined, t41999, uint32_t(3)); });
if (less(r_22606, Value(0.7), 1)) {
continue;
}
double X_22607 = (num(add(Value(j_22605), r_22606)) * G16_22604); double i_22608 = Jround(((X_22607 / num(dx_22528)) - num(i0_22525))); Value e_22609 = ({ Value t42001 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t42001, double(i32((num(({ const Value t42000[] = {sd_22538, add(Value(1742.0), n3_22523), Value(j_22605)}; call(G.hash_224, undefined, t42000, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_22608 <= a3_22548) || (i_22608 >= b_22549))) {
continue;
}
double y02_22610 = ({ Value t42002 = element(Y_22530, i_22608); Jmax(num(t42002), num(f2541(i_22608, element(element(G.LAYERS2_2012, e_22609), 0.0), K_22522, D9_22543, sh3_22544, z_22524, m3_22539, sd_22538, i0_22525, dx_22528))); }); Value y12_22611 = ({ const Value t42003 = K_22522; ({ const Value t42004[] = {add(element(({ Value t42005 = G.LAYERS2_2012; element(t42005, add(e_22609, Value(1.0))); }), 0.0), D9_22543), z_22524}; invoke(t42003, NM(297), SITE(26801), t42004, uint32_t(2)); }); });
if (((num(y12_22611) - y02_22610) < 5.0)) {
continue;
}
Value x_22612 = add(x02_22527, Value((i_22608 * num(SP_22529))));
(void)({ const Value t42006 = c2_22532; ({ const Value t42007[] = {x_22612, Value((y02_22610 + 1.0))}; invoke(t42006, NM(166), SITE(26802), t42007, uint32_t(2)); }); });
(void)({ const Value t42008 = c2_22532; ({ const Value t42009[] = {add(x_22612, Value(((num(r_22606) - 0.35) * 3.0))), ({ const Value t42010[] = {Value(y02_22610), y12_22611, Value((0.5 + (0.4 * num(r_22606))))}; call(G.mix3_221, undefined, t42010, uint32_t(3)); })}; invoke(t42008, NM(165), SITE(26803), t42009, uint32_t(2)); }); });
}
} }
(void)({ const Value t42012 = f2542(({ const Value t42011[] = {get(L3_22535, NM(78), SITE(26804)), G.BLACK2_393, Value(0.3)}; call(mixc16_22534, undefined, t42011, uint32_t(3)); }), (0.3 * day17_22559), whole3_22555, css12_22533, c2_22532, x02_22527, a3_22548, SP_22529, b_22549, on13_22540, X02_22551, X12_22552); set(c2_22532, NM(158), t42012, SITE(26805)); t42012; });
(void)({ const double t42013 = 0.8; set(c2_22532, NM(162), Value(t42013), SITE(26806)); t42013; });
(void)({ const Value t42014 = c2_22532; invoke(t42014, NM(163), SITE(26807), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42015 = c2_22532; invoke(t42015, NM(38), SITE(26808), nullptr, uint32_t(0)); });
return undefined;
}
// function 69117
Value w2565(const Call& c) { (void)c;     Value __22748 = c[0]; Value e_22749 = c[1]; 
return listed({listed({Value((num(e_22749) * 1.06)), Value(3.2)}), listed({Value((num(e_22749) * 1.06)), Value(4.1)})});
}
// function 69279
Value w2582(const Call& c) { (void)c;   const double Xa_22856 = num(c.fn->held_()[0]); const Value Xb_22857 = c.fn->held_()[1];  Value q3_22871 = c[0]; 
return Value((((equal(get(q3_22871, NM(56), SITE(27256)), TX(52)) && !truthy(get(q3_22871, NM(94), SITE(27257)))) && less(get(q3_22871, NM(75), SITE(27258)), Value(Xa_22856), 1)) && less(get(q3_22871, NM(77), SITE(27259)), Xb_22857, 0)));
}
// function 71642
Value w2630(const Call& c) { (void)c;   const double W8_23135 = num(c.fn->held_()[0]);  Value __23156 = c[0]; Value e_23157 = c[1]; 
return listed({listed({Value(((W8_23135 * num(e_23157)) / 12.0)), Value(3.3)}), listed({Value(((W8_23135 * num(e_23157)) / 12.0)), Value(4.2)})});
}
// pick 72155
Value w2666(const Call& c) { (void)c;   const Value r_23477 = c.fn->held_()[0]; const double i_23470 = num(c.fn->held_()[1]);  Value l_23492 = c[0]; Value n3_23493 = c[1]; 
return element(l_23492, double(i32(({ Value t43980 = f2664(n3_23493, i_23470); (num(t43980) * num(lengthOf(l_23492, SITE(28058)))); })) | i32(0.0)));
}
// hung2 72221
Value f2676(Value S37_23564, double x_23565, double y_23566, double w_23567, double n3_23568, Value cols_23569, double h4_23570) { Globals& G = *now_; if (missing(h4_23570)) h4_23570 = 0.8; 
const Value t44075 = S37_23564; needObject(t44075); Value P14_23571 = get(t44075, NM(630), SITE(28113)); Value mat5_23572 = get(t44075, NM(240), SITE(28114)); Value K_23573 = get(t44075, NM(986), SITE(28115)); Value i_23574 = get(t44075, NM(110), SITE(28116));
{ double e_23575 = 0.0;
for (; (e_23575 < n3_23568); (e_23575 = (e_23575 + 1.0))) {
{
double a2_23576 = ((x_23565 - (w_23567 / 2.0)) + ((w_23567 * (e_23575 + 0.5)) / n3_23568)); double b_23577 = ((w_23567 / n3_23568) * 0.84); double s2_23578 = ({ double t44080 = (0.03 * std::sin(num(add(Value(({ double t44077 = (num(get(K_23573, NM(123), SITE(28117))) * 1.4); (t44077 + e_23575); })), i_23574)))); (t44080 * num(({ const Value t44078[] = {Value((num(({ const Value t44079 = get(get(K_23573, NM(120), SITE(28118)), NM(273), SITE(28119)); truthy(t44079) ? t44079 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_220, undefined, t44078, uint32_t(3)); }))); }); double hh_23579 = (h4_23570 * (0.8 + (0.35 * num(({ const Value t44081[] = {i_23574, Value(e_23575), Value(7.0)}; call(G.hash_224, undefined, t44081, uint32_t(3)); })))));
(void)({ const Value t44082 = P14_23571; ({ const Value t44083[] = {listed({listed({Value((a2_23576 - (b_23577 / 2.0))), Value(y_23566)}), listed({Value(((a2_23576 - (b_23577 / 2.0)) + s2_23578)), Value((y_23566 - hh_23579))}), listed({Value(((a2_23576 + (b_23577 / 2.0)) + s2_23578)), Value((y_23566 - hh_23579))}), listed({Value((a2_23576 + (b_23577 / 2.0))), Value(y_23566)})}), ({ const Value t44084[] = {element(cols_23569, ({ double t44085 = double(i32(num(add(Value((e_23575 * 3.0)), i_23574))) & i32(1023.0)); Jmod(t44085, num(lengthOf(cols_23569, SITE(28120)))); }))}; call(mat5_23572, undefined, t44084, uint32_t(1)); })}; invoke(t44082, NM(245), SITE(28121), t44083, uint32_t(2)); }); });
}
} }
return undefined;
}
// under12 75045
Value f2769(double w_24278, Value col_24279, double a2_24280, Value c2_24263, Value K_24256, double m3_24261) { Globals& G = *now_; 
(void)({ const Value t45678 = c2_24263; invoke(t45678, NM(31), SITE(29079), nullptr, uint32_t(0)); });
(void)({ const Value t45679 = c2_24263; ({ const Value t45680[] = {Value(1.0), Value(0.22)}; invoke(t45679, NM(155), SITE(29080), t45680, uint32_t(2)); }); });
(void)({ const Value t45681[] = {K_24256, Value(0.0), Value(0.0), Value((w_24278 * m3_24261)), col_24279, Value(a2_24280)}; call(G.glow2_2239, undefined, t45681, uint32_t(6)); });
(void)({ const Value t45682 = c2_24263; invoke(t45682, NM(38), SITE(29081), nullptr, uint32_t(0)); });
return undefined;
}
// shops 75884
Value f2817(double a2_24762, double w_24763, double h4_24764, double i_24735, Value P14_24732, Value K_24731, Value L3_24738, bool big3_24741, double X_24737) { Globals& G = *now_; if (missing(h4_24764)) h4_24764 = 3.4; 
double n3_24765 = Jmax(2.0, double(i32((w_24763 / 4.6)) | i32(0.0)));
{ double e_24766 = 0.0;
for (; (e_24766 < n3_24765); (e_24766 = (e_24766 + 1.0))) {
{
double x_24767 = (a2_24762 + ((w_24763 * e_24766) / n3_24765)); double ww_24768 = ((w_24763 / n3_24765) - 0.15); Value q2_24769 = ({ Value t46770 = G.NEON3_2233; element(t46770, ({ Value t46769 = G.COLS3_2234; element(t46769, Jmod(double(i32((i_24735 + e_24766)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t46771 = P14_24732; ({ const Value t46772[] = {Value(x_24767), Value(0.0), Value(ww_24768), Value(h4_24764), ({ const Value t46773 = K_24731; ({ const Value t46774[] = {({ const Value t46775 = K_24731; ({ const Value t46776[] = {({ const Value t46777 = L3_24738; ({ const Value t46778[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t46777, NM(267), SITE(29637), t46778, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t46781 = (0.8 * num(get(L3_24738, NM(203), SITE(29638)))); (t46781 * num(({ const Value t46779 = L3_24738; ({ const Value t46780[] = {Value(0.3), Value(0.6)}; invoke(t46779, NM(269), SITE(29639), t46780, uint32_t(2)); }); }))); }))}; invoke(t46775, NM(234), SITE(29640), t46776, uint32_t(3)); }); })}; invoke(t46773, NM(233), SITE(29641), t46774, uint32_t(1)); }); })}; invoke(t46771, NM(82), SITE(29642), t46772, uint32_t(5)); }); });
(void)({ const Value t46782 = P14_24732; ({ const Value t46783[] = {Value(x_24767), Value((h4_24764 - 0.75)), Value(ww_24768), Value(0.75), ({ const Value t46784 = K_24731; ({ const Value t46785[] = {({ const Value t46786 = K_24731; ({ const Value t46787[] = {({ const Value t46788 = L3_24738; ({ const Value t46789[] = {({ const Value t46790 = K_24731; ({ const Value t46791[] = {q2_24769, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t46790, NM(234), SITE(29643), t46791, uint32_t(3)); }); })}; invoke(t46788, NM(267), SITE(29644), t46789, uint32_t(1)); }); }), q2_24769, Value((0.55 * num(get(L3_24738, NM(203), SITE(29645)))))}; invoke(t46786, NM(234), SITE(29646), t46787, uint32_t(3)); }); })}; invoke(t46784, NM(233), SITE(29647), t46785, uint32_t(1)); }); })}; invoke(t46782, NM(82), SITE(29648), t46783, uint32_t(5)); }); });
if (big3_24741) {
{
(void)({ const Value t46792 = P14_24732; ({ const Value t46793[] = {({ Value t46794 = listed({TX(2007), TX(649), TX(2008), TX(2009), TX(2010), TX(2011), TX(2012), TX(2013)}); element(t46794, Jmod(double(i32(((i_24735 * 3.0) + e_24766)) & i32(255.0)), 8.0)); }), Value((x_24767 + (ww_24768 / 2.0))), Value((h4_24764 - 0.58)), Value(0.44), ({ const Value t46795 = K_24731; ({ const Value t46796[] = {G.WHITE13_2305, Value(0.95)}; invoke(t46795, NM(233), SITE(29649), t46796, uint32_t(2)); }); })}; invoke(t46792, NM(37), SITE(29650), t46793, uint32_t(5)); }); });
if (less(({ const Value t46797[] = {Value(i_24735), Value(e_24766), Value(4.0)}; call(G.hash_224, undefined, t46797, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t46798 = K_24731; ({ const Value t46799[] = {Value(((X_24737 + x_24767) + (ww_24768 * 0.5))), Value(60.0), ({ Obj* t46800 = object(3); copyInto(t46800, ({ const Value t46801 = K_24731; ({ const Value t46802[] = {Value(((i_24735 * 5.0) + e_24766))}; invoke(t46801, NM(353), SITE(29651), t46802, uint32_t(1)); }); })); t46800->put(NM(113), (less(({ const Value t46803[] = {Value(i_24735), Value(e_24766), Value(5.0)}; call(G.hash_224, undefined, t46803, uint32_t(3)); }), Value(0.4), 0) ? TX(59) : TX(61))); t46800->put(NM(114), Value((truthy(double(i32(e_24766) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t46800}; })}; invoke(t46798, NM(125), SITE(29652), t46799, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// works 89616
Value f3127(Value K_27282, Value Q2_27283, Value U2_27284) { 
const Value t52287 = K_27282; needObject(t52287); Value time_27285 = get(t52287, NM(123), SITE(32897)); Value out10_27286 = Value(array());
(void)({ const Value t52288 = U2_27284; ({ const Value t52289[] = {Value(56.0), Value(26.0), Value(function(w3128, "", 2, {U2_27284, out10_27286, K_27282, Q2_27283}, 2))}; invoke(t52288, NM(1608), SITE(32898), t52289, uint32_t(3)); }); });
(void)({ const Value t52290 = U2_27284; ({ const Value t52291[] = {Value(58.0), Value(34.0), Value(function(w3132, "", 2, {U2_27284, out10_27286, K_27282, Q2_27283}, 2))}; invoke(t52290, NM(1608), SITE(32899), t52291, uint32_t(3)); }); });
(void)({ const Value t52292 = out10_27286; ({ const Value t52293[] = {listed({Value(58.2), Value(function(w3134, "", 0, {K_27282, Q2_27283, U2_27284}, 2))}), listed({Value(48.0), Value(function(w3135, "", 0, {K_27282, Q2_27283}, 2))}), listed({Value(51.4), Value(function(w3136, "", 0, {K_27282, Q2_27283}, 2))})}; invoke(t52292, NM(2), SITE(32900), t52293, uint32_t(3)); }); });
return out10_27286;
}
Value w3127(const Call& c) { (void)c;  return Value(f3127(c[0], c[1], c[2])); }
// drill 89670
Value f3140(Value K_27325, Value Q2_27326, Value U2_27327, Value X_27328, Value i_27329) { Globals& G = *now_; 
if (truthy(get(K_27325, NM(1592), SITE(32942)))) {
return ({ const Value t52376[] = {K_27325, Q2_27326, TX(2140), G.drill_6388, X_27328, Value(55.0), i_27329, Value(24.0), Value(9.0)}; call(G.still5_2770, undefined, t52376, uint32_t(9)); });
}
double z_27330 = 55.0; const Value t52378 = listOf(({ const Value t52377[] = {K_27325, Q2_27326, U2_27327, X_27328, Value(z_27330)}; call(G.spot3_2771, undefined, t52377, uint32_t(5)); })); Value P14_27331 = element(t52378, 0.0); Value m3_27332 = element(t52378, 1.0); Value t_27333 = element(t52378, 2.0); const Value t52379 = K_27325; needObject(t52379); Value c2_27334 = get(t52379, NM(128), SITE(32943)); Value time_27335 = get(t52379, NM(123), SITE(32944));
(void)({ const Value t52380 = P14_27331; ({ const Value t52381[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t52382[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_27333, undefined, t52382, uint32_t(1)); })}; invoke(t52380, NM(481), SITE(32945), t52381, uint32_t(2)); }); });
(void)({ const Value t52383 = P14_27331; ({ const Value t52384[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t52383, NM(246), SITE(32946), t52384, uint32_t(1)); }); });
(void)({ const Value t52385 = P14_27331; ({ const Value t52386[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t52387[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_27333, undefined, t52387, uint32_t(1)); }), Value(true)}; invoke(t52385, NM(82), SITE(32947), t52386, uint32_t(6)); }); });
for (Walk t52388(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t52388.next();) { Value x_27339 = t52388.now();
(void)({ const Value t52389 = P14_27331; ({ const Value t52390[] = {x_27339, Value(0.42), Value(0.4), ({ const Value t52391[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_27333, undefined, t52391, uint32_t(1)); }), Value(true)}; invoke(t52389, NM(231), SITE(32948), t52390, uint32_t(5)); }); });
}
(void)({ const Value t52392 = P14_27331; ({ const Value t52393[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t52394[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27333, undefined, t52394, uint32_t(1)); }), Value(true)}; invoke(t52392, NM(82), SITE(32949), t52393, uint32_t(6)); }); });
(void)({ const Value t52395 = P14_27331; ({ const Value t52396[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t52397 = K_27325; ({ const Value t52398[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t52397, NM(233), SITE(32950), t52398, uint32_t(2)); }); }), Value(true)}; invoke(t52395, NM(82), SITE(32951), t52396, uint32_t(6)); }); });
(void)({ const Value t52399 = P14_27331; ({ const Value t52400[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t52401[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27333, undefined, t52401, uint32_t(1)); }), Value(true)}; invoke(t52399, NM(82), SITE(32952), t52400, uint32_t(6)); }); });
double u_27336 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_27335) * 0.5)), i_27329))))); double tip2_27337 = (1.7 + (0.5 * u_27336)); double y_27338 = 2.3;
(void)({ const Value t52402 = P14_27331; ({ const Value t52403[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_27338)})})}), ({ const Value t52404[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27333, undefined, t52404, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_27332))))}; invoke(t52402, NM(246), SITE(32953), t52403, uint32_t(3)); }); });
(void)({ const Value t52405 = P14_27331; ({ const Value t52406[] = {Value((-1.6)), Value((y_27338 - 0.16)), Value(1.9), Value(0.34), ({ const Value t52407[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_27333, undefined, t52407, uint32_t(1)); }), Value(true)}; invoke(t52405, NM(82), SITE(32954), t52406, uint32_t(6)); }); });
(void)({ const Value t52408 = P14_27331; ({ const Value t52409[] = {listed({listed({listed({Value(0.2), Value(y_27338)}), listed({Value(tip2_27337), Value(y_27338)})})}), ({ const Value t52410[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_27333, undefined, t52410, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_27332))))}; invoke(t52408, NM(246), SITE(32955), t52409, uint32_t(3)); }); });
(void)({ const double t52411 = 1.0; set(c2_27334, NM(162), Value(t52411), SITE(32956)); t52411; });
{ double e_27340 = 0.0;
for (; (e_27340 < 5.0); (e_27340 = (e_27340 + 1.0))) {
{
double a2_27341 = Jmod(({ double t52413 = (e_27340 / 5.0); (t52413 + (num(time_27335) * 2.0)); }), 1.0);
(void)({ const Value t52414 = P14_27331; ({ const Value t52415[] = {listed({listed({listed({Value((0.3 + (a2_27341 * (tip2_27337 - 0.3)))), Value((y_27338 - 0.1))}), listed({Value((0.4 + (a2_27341 * (tip2_27337 - 0.3)))), Value((y_27338 + 0.1))})})}), ({ const Value t52416[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_27333, undefined, t52416, uint32_t(1)); }), Value(1.0)}; invoke(t52414, NM(246), SITE(32957), t52415, uint32_t(3)); }); });
}
} }
(void)({ const Value t52417[] = {K_27325, P14_27331, Value((tip2_27337 + 0.3)), Value((y_27338 - 0.6)), Value(1.5), m3_27332, i_27329, Value(6.0)}; call(G.dusty_2772, undefined, t52417, uint32_t(8)); });
(void)f3139(K_27325, P14_27331, tip2_27337, y_27338, m3_27332, i_27329, 9.0);
(void)({ double t52421 = (num(X_27328) - 5.4); f3068(K_27325, Value(t52421), Value((z_27330 - 0.1)), ({ Obj* t52418 = object(4); copyInto(t52418, ({ const Value t52419 = get(G.LOOKS2_2768, NM(1616), SITE(32958)); ({ const Value t52420[] = {Value(((num(i_27329) * 13.0) + 5.0))}; invoke(t52419, NM(91), SITE(32959), t52420, uint32_t(1)); }); })); t52418->put(NM(113), TX(929)); t52418->put(NM(114), Value(1.0)); t52418->put(NM(49), Value(double(i32(num(i_27329)) & i32(31.0)))); Value{t52418}; }), MISSING); });
return undefined;
}
Value w3140(const Call& c) { (void)c;  return Value(f3140(c[0], c[1], c[2], c[3], c[4])); }
// function 90588
Value w3237(const Call& c) { Globals& G = *now_; (void)c;     Value x_27982 = c[0]; Value e_27983 = c[1]; 
return ({ const Value t54005[] = {Value(std::tan(({ Value t54007 = ({ const Value t54006[] = {e_27983, Value(0.0), Value(60.0)}; call(G.clamp4_220, undefined, t54006, uint32_t(3)); }); (num(t54007) * G.RAD8_2783); })))}; call(G.space_2787, undefined, t54005, uint32_t(1)); });
}
// y 94400
double f3377(double h4_29129, Value base10_29111, double u_29108) { 
return (num(base10_29111) - ((h4_29129 / 1000.0) * u_29108));
}
// function 94578
Value w3393(const Call& c) { (void)c;   const Value N8_29228 = c.fn->held_()[0]; const Value c2_29233 = c.fn->held_()[1]; const Value x02_29229 = c.fn->held_()[2]; const Value SP_29231 = c.fn->held_()[3]; const Value Y_29232 = c.fn->held_()[4]; const Value H22_29245 = c.fn->held_()[5]; const Value css12_29235 = c.fn->held_()[6]; const Value col_29250 = c.fn->held_()[7]; const Value here3_29247 = c.fn->held_()[8];  Value l_29271 = c[0]; 
Value a2_29272 = element(l_29271, 0.0); Value b_29273 = element(l_29271, (num(lengthOf(l_29271, SITE(35626))) - 1.0)); Value A3_29274 = ({ const Value t56740 = a2_29272; !truthy(t56740) ? t56740 : f3392(a2_29272, Value((num(a2_29272) - 1.0)), 2.5, here3_29247, H22_29245, Y_29232, x02_29229, SP_29231); }); Value B12_29275 = ({ const bool t56741 = less(b_29273, Value((num(N8_29228) - 1.0)), 0); !t56741 ? Value(t56741) : f3392(b_29273, add(b_29273, Value(1.0)), 2.5, here3_29247, H22_29245, Y_29232, x02_29229, SP_29231); });
(void)({ const Value t56742 = c2_29233; invoke(t56742, NM(159), SITE(35627), nullptr, uint32_t(0)); });
if (truthy(A3_29274)) {
(void)({ const Value t56743 = c2_29233; ({ const Value t56744[] = {element(A3_29274, 0.0), element(A3_29274, 1.0)}; invoke(t56743, NM(165), SITE(35628), t56744, uint32_t(2)); }); });
}
for (Walk t56745(l_29271); t56745.next();) { Value i_29276 = t56745.now();
(void)({ const Value t56746 = c2_29233; ({ const Value t56747[] = {add(x02_29229, Value((num(i_29276) * num(SP_29231)))), element(Y_29232, i_29276)}; invoke(t56746, NM(165), SITE(35629), t56747, uint32_t(2)); }); });
}
if (truthy(B12_29275)) {
{
(void)({ const Value t56748 = c2_29233; ({ const Value t56749[] = {element(B12_29275, 0.0), element(B12_29275, 1.0)}; invoke(t56748, NM(165), SITE(35630), t56749, uint32_t(2)); }); });
(void)({ const Value t56750 = c2_29233; ({ const Value t56751[] = {element(B12_29275, 0.0), add(element(B12_29275, 2.0), Value(1.0))}; invoke(t56750, NM(165), SITE(35631), t56751, uint32_t(2)); }); });
}
}
{ double e_29277 = (num(lengthOf(l_29271, SITE(35632))) - 1.0);
for (; (e_29277 >= 0.0); (e_29277 = (e_29277 - 1.0))) {
(void)({ const Value t56753 = c2_29233; ({ const Value t56754[] = {add(x02_29229, Value((num(element(l_29271, e_29277)) * num(SP_29231)))), add(element(H22_29245, element(l_29271, e_29277)), Value(1.0))}; invoke(t56753, NM(165), SITE(35633), t56754, uint32_t(2)); }); });
} }
if (truthy(A3_29274)) {
(void)({ const Value t56755 = c2_29233; ({ const Value t56756[] = {element(A3_29274, 0.0), add(element(A3_29274, 2.0), Value(1.0))}; invoke(t56755, NM(165), SITE(35634), t56756, uint32_t(2)); }); });
}
(void)({ const Value t56757 = c2_29233; invoke(t56757, NM(164), SITE(35635), nullptr, uint32_t(0)); });
(void)({ const Value t56759 = ({ const Value t56758[] = {col_29250}; call(css12_29235, undefined, t56758, uint32_t(1)); }); set(c2_29233, NM(25), t56759, SITE(35636)); t56759; });
(void)({ const Value t56760 = c2_29233; invoke(t56760, NM(161), SITE(35637), nullptr, uint32_t(0)); });
return undefined;
}
// r 95370
Value f3469(double n3_29877, Value s2_29864) { Globals& G = *now_; 
return ({ const Value t58125[] = {s2_29864, Value(n3_29877), Value(35.0)}; call(G.hash_224, undefined, t58125, uint32_t(3)); });
}
// function 95539
Value w3484(const Call& c) { (void)c;     Value v_29951 = c[0]; 
return Value((num(v_29951) * 0.86));
}
// function 96371
Value w3569(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_30500 = c.fn->held_()[0]; const double a2_30501 = num(c.fn->held_()[1]); const double h4_30511 = num(c.fn->held_()[2]); const double bh_30514 = num(c.fn->held_()[3]); const double w_30502 = num(c.fn->held_()[4]); const Value K_30499 = c.fn->held_()[5]; const double on13_30513 = num(c.fn->held_()[6]);  Value q2_30521 = c[0]; Value e_30522 = c[1]; 
return ({ const Value t59786 = P14_30500; ({ const Value t59787[] = {Value((a2_30501 - 0.1)), Value(((h4_30511 - 0.06) - ((num(add(e_30522, Value(1.0))) * bh_30514) / 3.0))), Value((w_30502 + 0.2)), Value(((bh_30514 / 3.0) + 0.02)), ({ const Value t59788[] = {K_30499, q2_30521, Value(on13_30513)}; call(G.lit5_2964, undefined, t59788, uint32_t(3)); }), Value(false)}; invoke(t59786, NM(82), SITE(37140), t59787, uint32_t(6)); }); });
}
// cardealer 96707
Value f3592(Value K_30725, Value i_30726, Value T4_30727) { Globals& G = *now_; 
Value P14_30728 = ({ const Value t60444[] = {K_30725, T4_30727}; call(G.at6_3069, undefined, t60444, uint32_t(2)); }); const Value t60445 = K_30725; needObject(t60445); Value L3_30729 = get(t60445, NM(171), SITE(37411)); Value f3_30730 = ({ const Value t60446[] = {K_30725}; call(G.near6_2235, undefined, t60446, uint32_t(1)); }); Value s2_30731 = get(i_30726, NM(106), SITE(37412)); Value q2_30732 = ({ Value t60448 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t60448, ({ const Value t60447[] = {s2_30731, Value(3.0)}; call(G.mod2_3016, undefined, t60447, uint32_t(2)); })); });
(void)({ const Value t60449 = P14_30728; ({ const Value t60450[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t60451[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_30730, undefined, t60451, uint32_t(1)); })}; invoke(t60449, NM(82), SITE(37413), t60450, uint32_t(5)); }); });
(void)({ const Value t60452 = P14_30728; ({ const Value t60453[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t60454 = K_30725; ({ const Value t60455[] = {({ const Value t60456 = K_30725; ({ const Value t60457[] = {({ const Value t60458 = K_30725; ({ const Value t60459[] = {({ const Value t60460 = L3_30729; ({ const Value t60461[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t60460, NM(267), SITE(37414), t60461, uint32_t(1)); }); }), get(L3_30729, NM(274), SITE(37415)), Value(0.3)}; invoke(t60458, NM(234), SITE(37416), t60459, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t60462[] = {K_30725}; call(G.eve3_2962, undefined, t60462, uint32_t(1)); })))))}; invoke(t60456, NM(234), SITE(37417), t60457, uint32_t(3)); }); })}; invoke(t60454, NM(233), SITE(37418), t60455, uint32_t(1)); }); })}; invoke(t60452, NM(82), SITE(37419), t60453, uint32_t(5)); }); });
(void)({ const Value t60463 = P14_30728; ({ const Value t60464[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t60465[] = {K_30725, q2_30732, Value(0.8)}; call(G.lit5_2964, undefined, t60465, uint32_t(3)); })}; invoke(t60463, NM(82), SITE(37420), t60464, uint32_t(5)); }); });
(void)({ const Value t60466 = P14_30728; ({ const Value t60467[] = {TX(2345), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t60468 = K_30725; ({ const Value t60469[] = {G.WHITE23_2942, Value(0.97)}; invoke(t60468, NM(233), SITE(37421), t60469, uint32_t(2)); }); })}; invoke(t60466, NM(37), SITE(37422), t60467, uint32_t(5)); }); });
Value l_30733 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t60470(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t60470.next();) { Value a2_30734 = t60470.now();
(void)({ const Value t60471 = P14_30728; ({ const Value t60472[] = {listed({listed({listed({a2_30734, Value(0.0)}), listed({a2_30734, Value(7.0)})})}), ({ const Value t60473[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_30730, undefined, t60473, uint32_t(1)); }), Value(1.4)}; invoke(t60471, NM(246), SITE(37423), t60472, uint32_t(3)); }); });
}
{ double e_30735 = 0.0;
for (; (e_30735 < 22.0); (e_30735 = (e_30735 + 1.0))) {
{
double u_30736 = (e_30735 / 21.0); Value x_30737 = ({ const Value t60475[] = {element(element(l_30733, 0.0), 0.0), element(element(l_30733, 1.0), 0.0), Value(u_30736)}; call(G.mix3_221, undefined, t60475, uint32_t(3)); }); double y_30738 = (6.9 - (0.8 * std::fabs(std::sin(((u_30736 * M_PI) * 2.0))))); double d_30739 = (0.14 * std::sin(({ double t60476 = (num(get(K_30725, NM(123), SITE(37424))) * 3.0); (t60476 + e_30735); })));
(void)({ const Value t60477 = P14_30728; ({ const Value t60478[] = {listed({listed({Value((num(x_30737) - 0.3)), Value(y_30738)}), listed({add(x_30737, Value(0.3)), Value(y_30738)}), listed({add(x_30737, Value(d_30739)), Value((y_30738 - 0.7))})}), ({ const Value t60479[] = {({ Value t60480 = G.BAND_2949; element(t60480, Jmod(e_30735, 6.0)); })}; call(f3_30730, undefined, t60479, uint32_t(1)); }), Value(false)}; invoke(t60477, NM(245), SITE(37425), t60478, uint32_t(3)); }); });
}
} }
(void)({ const Value t60481[] = {K_30725, i_30726, Value((-13.0)), Value(14.0), Value((num(get(i_30726, NM(108), SITE(37426))) - 0.6)), Value((num(get(i_30726, NM(108), SITE(37427))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_3070, undefined, t60481, uint32_t(7)); });
{ double e_30740 = 0.0;
for (; (e_30740 < 4.0); (e_30740 = (e_30740 + 1.0))) {
{
(void)({ const Value t60483[] = {K_30725, Value(({ double t60484 = (num(get(i_30726, NM(77), SITE(37428))) - 9.0); (t60484 + (e_30740 * 6.4)); })), Value((num(get(i_30726, NM(108), SITE(37429))) - 3.6)), ({ Value t60486 = listed({TX(2252), TX(2253), TX(2255), TX(2256), TX(2346)}); element(t60486, ({ const Value t60485[] = {add(s2_30731, Value(e_30740)), Value(5.0)}; call(G.mod2_3016, undefined, t60485, uint32_t(2)); })); }), Value(1.0), add(s2_30731, Value((e_30740 * 3.0)))}; call(G.park3_3072, undefined, t60483, uint32_t(6)); });
}
} }
{ double e_30741 = 0.0;
for (; (e_30741 < 3.0); (e_30741 = (e_30741 + 1.0))) {
(void)({ double t60489 = (8.0 + (e_30741 * 1.4)); f3593(K_30725, P14_30728, t60489, 3.0, q2_30732, ({ Value t60488 = listed({TX(2347), TX(2348), TX(2349)}); element(t60488, e_30741); }), undefined); });
} }
return undefined;
}
Value w3592(const Call& c) { (void)c;  return Value(f3592(c[0], c[1], c[2])); }
// kombinat 96898
Value f3602(Value K_30864, Value i_30865, Value T4_30866) { Globals& G = *now_; 
Value P14_30867 = ({ const Value t60918[] = {K_30864, T4_30866}; call(G.at6_3069, undefined, t60918, uint32_t(2)); }); Value q2_30868 = get(T4_30866, NM(240), SITE(37674)); const Value t60919 = K_30864; needObject(t60919); Value L3_30869 = get(t60919, NM(171), SITE(37675)); double n3_30870 = 9.0; Value st4_30871 = ({ const Value t60920 = T4_30866; ({ const Value t60921[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t60920, NM(240), SITE(37676), t60921, uint32_t(1)); }); });
(void)({ const Value t60922[] = {K_30864, P14_30867, Value(190.0), T4_30866}; call(G.quay3_3082, undefined, t60922, uint32_t(4)); });
{ double e_30874 = 0.0;
for (; (e_30874 < 7.0); (e_30874 = (e_30874 + 1.0))) {
{
double a2_30875 = ({ double t60926 = ((-150.0) + (e_30874 * 22.0)); (t60926 + (6.0 * num(({ const Value t60924 = T4_30866; ({ const Value t60925[] = {Value(e_30874)}; invoke(t60924, NM(126), SITE(37677), t60925, uint32_t(1)); }); })))); });
(void)({ const Value t60927 = P14_30867; ({ const Value t60928[] = {Value(a2_30875), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t60929 = T4_30866; ({ const Value t60930[] = {Value((20.0 + e_30874))}; invoke(t60929, NM(126), SITE(37678), t60930, uint32_t(1)); }); }))))), ({ const Value t60931[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_30868, undefined, t60931, uint32_t(1)); })}; invoke(t60927, NM(82), SITE(37679), t60928, uint32_t(5)); }); });
}
} }
{ double e_30876 = 0.0;
for (; (e_30876 < 6.0); (e_30876 = (e_30876 + 1.0))) {
{
double a2_30877 = (14.0 + (e_30876 * 21.0)); double h4_30878 = (34.0 + (40.0 * num(({ const Value t60933 = T4_30866; ({ const Value t60934[] = {Value((40.0 + e_30876))}; invoke(t60933, NM(126), SITE(37680), t60934, uint32_t(1)); }); }))));
(void)({ const Value t60935 = P14_30867; ({ const Value t60936[] = {Value(a2_30877), Value(0.0), Value(5.0), Value(h4_30878), st4_30871}; invoke(t60935, NM(82), SITE(37681), t60936, uint32_t(5)); }); });
(void)({ const Value t60937 = P14_30867; ({ const Value t60938[] = {({ const Value t60939 = global(NM(154), SITE(37682)); ({ const Value t60940[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3603, "", 2, {Value(a2_30877), Value(h4_30878)}, 2))}; invoke(t60939, NM(100), SITE(37683), t60940, uint32_t(2)); }); }), st4_30871, Value(1.0)}; invoke(t60937, NM(246), SITE(37684), t60938, uint32_t(3)); }); });
}
} }
Value l_30872 = Value(array());
{ double e_30881 = 0.0;
for (; (e_30881 < 14.0); (e_30881 = (e_30881 + 1.0))) {
(void)({ const Value t60942 = l_30872; ({ const Value t60943[] = {listed({listed({Value((10.0 + (e_30881 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_30881 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_30881 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t60944 = T4_30866; ({ const Value t60945[] = {Value((60.0 + e_30881))}; invoke(t60944, NM(126), SITE(37685), t60945, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_30881 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t60946 = T4_30866; ({ const Value t60947[] = {Value((60.0 + e_30881))}; invoke(t60946, NM(126), SITE(37686), t60947, uint32_t(1)); }); })))))})})}; invoke(t60942, NM(2), SITE(37687), t60943, uint32_t(2)); }); });
} }
(void)({ const Value t60948 = P14_30867; ({ const Value t60949[] = {l_30872, st4_30871, Value(1.1)}; invoke(t60948, NM(246), SITE(37688), t60949, uint32_t(3)); }); });
for (Walk t60950(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t60950.next();) { const Value t60951 = listOf(t60950.now()); Value a2_30882 = element(t60951, 0.0); Value h4_30883 = element(t60951, 1.0); Value red_30884 = element(t60951, 2.0);
{
(void)({ const Value t60952 = P14_30867; ({ const Value t60953[] = {listed({listed({Value((num(a2_30882) - 3.4)), Value(0.0)}), listed({Value((num(a2_30882) - 2.0)), h4_30883}), listed({add(a2_30882, Value(2.0)), h4_30883}), listed({add(a2_30882, Value(3.4)), Value(0.0)})}), ({ const Value t60954[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_30868, undefined, t60954, uint32_t(1)); })}; invoke(t60952, NM(245), SITE(37689), t60953, uint32_t(2)); }); });
if (truthy(red_30884)) {
{ double e_30885 = 0.0;
for (; (e_30885 < 4.0); (e_30885 = (e_30885 + 1.0))) {
(void)({ const Value t60956 = P14_30867; ({ const Value t60957[] = {Value(({ double t60958 = (num(a2_30882) - 2.8); (t60958 + (0.16 * e_30885)); })), Value((num(h4_30883) * (0.32 + (e_30885 * 0.19)))), Value((5.4 - (0.3 * e_30885))), Value((num(h4_30883) * 0.09)), ({ const Value t60959[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_30868, undefined, t60959, uint32_t(1)); }), Value(false)}; invoke(t60956, NM(82), SITE(37690), t60957, uint32_t(6)); }); });
} }
}
(void)({ const Value t60960[] = {K_30864, P14_30867, a2_30882, h4_30883, Value(5.0), Value(60.0), Value(0.8), a2_30882}; call(G.steam_3011, undefined, t60960, uint32_t(8)); });
if ((less(({ const Value t60961[] = {K_30864}; call(G.eve3_2962, undefined, t60961, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K_30864, NM(123), SITE(37691))) * 2.2)), a2_30882))) > 0.0))) {
(void)({ const Value t60962 = T4_30866; ({ const Value t60963[] = {({ const Value t60964 = P14_30867; ({ const Value t60965[] = {a2_30882}; invoke(t60964, NM(83), SITE(37692), t60965, uint32_t(1)); }); }), ({ const Value t60966 = P14_30867; ({ const Value t60967[] = {h4_30883}; invoke(t60966, NM(241), SITE(37693), t60967, uint32_t(1)); }); }), Value(2.0), G.RED15_2946}; invoke(t60962, NM(204), SITE(37694), t60963, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t60968[] = {K_30864}; call(G.eve3_2962, undefined, t60968, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_30886 = Value(array());
{ double e_30887 = 0.0;
for (; (e_30887 < 90.0); (e_30887 = (e_30887 + 1.0))) {
(void)({ const Value t60970 = pts3_30886; ({ const Value t60971[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t60972 = T4_30866; ({ const Value t60973[] = {Value((100.0 + e_30887))}; invoke(t60972, NM(126), SITE(37695), t60973, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t60974 = T4_30866; ({ const Value t60975[] = {Value((200.0 + e_30887))}; invoke(t60974, NM(126), SITE(37696), t60975, uint32_t(1)); }); })), 2.4))))})}; invoke(t60970, NM(2), SITE(37697), t60971, uint32_t(1)); }); });
} }
(void)({ const Value t60976[] = {K_30864, P14_30867, pts3_30886, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t60977[] = {K_30864}; call(G.eve3_2962, undefined, t60977, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_2289, undefined, t60976, uint32_t(6)); });
}
}
double fl_30873 = (6.0 + (2.0 * num(({ const Value t60978[] = {Value(3.0), Value(9.0), Value((num(get(K_30864, NM(123), SITE(37698))) * 3.0))}; call(G.noise_225, undefined, t60978, uint32_t(3)); }))));
(void)({ const Value t60979 = P14_30867; ({ const Value t60980[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_30873 * 0.6))), Value((-60.0)), Value((58.0 + fl_30873))}), listed({Value((-57.6)), Value((58.0 + (fl_30873 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t60981 = K_30864; ({ const Value t60982[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t60981, NM(233), SITE(37699), t60982, uint32_t(2)); }); })}; invoke(t60979, NM(481), SITE(37700), t60980, uint32_t(2)); }); });
(void)({ const Value t60983 = P14_30867; ({ const Value t60984[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st4_30871, Value(1.4)}; invoke(t60983, NM(246), SITE(37701), t60984, uint32_t(3)); }); });
if (less(({ const Value t60985[] = {K_30864}; call(G.eve3_2962, undefined, t60985, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t60986[] = {K_30864, ({ const Value t60987 = P14_30867; ({ const Value t60988[] = {Value((-60.0))}; invoke(t60987, NM(83), SITE(37702), t60988, uint32_t(1)); }); }), ({ const Value t60989 = P14_30867; ({ const Value t60990[] = {Value(62.0)}; invoke(t60989, NM(241), SITE(37703), t60990, uint32_t(1)); }); }), Value((30.0 * num(get(P14_30867, NM(235), SITE(37704))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t60991[] = {K_30864}; call(G.eve3_2962, undefined, t60991, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t60986, uint32_t(6)); });
}
return undefined;
}
Value w3602(const Call& c) { (void)c;  return Value(f3602(c[0], c[1], c[2])); }
// X 102208
Value f3764(Value v_32193, Value lo_32176, bool flip4_32178, double wide4_32171, double high4_32165, double k_32170) { 
return add(lo_32176, Value((flip4_32178 ? ((wide4_32171 - (high4_32165 * 0.17)) - (num(v_32193) * k_32170)) : ((high4_32165 * 0.17) + (num(v_32193) * k_32170)))));
}
// line8 104718
Value f3833(Value p_32707, double w_32708, double f3_32709, double z_32710, Value out10_32650) { 
return ({ const Value t64073 = out10_32650; ({ const Value t64074[] = {made(SHAPE(581), {p_32707, Value(w_32708), listed({Value(f3_32709), Value(f3_32709), Value(f3_32709)}), Value(z_32710)})}; invoke(t64073, NM(2), SITE(39241), t64074, uint32_t(1)); }); });
}
// function 104896
Value w3862(const Call& c) { (void)c;   const Value L3_32651 = c.fn->held_()[0]; const Value R3_32652 = c.fn->held_()[1]; const Value out10_32650 = c.fn->held_()[2];  Value i_32897 = c[0]; Value X_32898 = c[1]; Value h4_32899 = c[2]; 
Value o_32900 = ({ Value t64257 = listed({add(L3_32651, Value(0.2)), Value((-2.2)), Value((num(R3_32652) - 1.2))}); element(t64257, double(i32((num(({ const Value t64256[] = {Value(0.0)}; call(h4_32899, undefined, t64256, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_32901 = listed({X_32898, o_32900});
{ double k_32902 = 0.0;
for (; (k_32902 < 3.0); (k_32902 = (k_32902 + 1.0))) {
{
Value t_32903 = listed({({ Value t64260 = add(element(p_32901, 0.0), Value(1.0)); add(t64260, Value((1.4 * num(({ const Value t64259[] = {Value(1.0), Value(k_32902)}; call(h4_32899, undefined, t64259, uint32_t(2)); }))))); }), add(o_32900, Value((1.3 * num(({ const Value t64261[] = {Value(2.0), Value(k_32902)}; call(h4_32899, undefined, t64261, uint32_t(2)); })))))});
(void)({ const Value t64262 = out10_32650; ({ const Value t64263[] = {made(SHAPE(584), {listed({p_32901, t_32903}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t64262, NM(2), SITE(39264), t64263, uint32_t(1)); }); });
(void)(p_32901 = t_32903);
}
} }
if (less(({ const Value t64264[] = {Value(4.0)}; call(h4_32899, undefined, t64264, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t64268 = add(L3_32651, Value((9.0 * num(({ const Value t64265[] = {Value(5.0)}; call(h4_32899, undefined, t64265, uint32_t(1)); }))))); double t64269 = (2.0 + (2.0 * num(({ const Value t64266[] = {Value(6.0)}; call(h4_32899, undefined, t64266, uint32_t(1)); })))); double t64270 = (0.6 + (0.5 * num(({ const Value t64267[] = {Value(7.0)}; call(h4_32899, undefined, t64267, uint32_t(1)); })))); f3824(X_32898, t64268, t64269, t64270, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_32650); });
}
return undefined;
}
// function 107284
Value w3944(const Call& c) { Globals& G = *now_; (void)c;   const Value l_33493 = c.fn->held_()[0]; const Value by3_33498 = c.fn->held_()[1]; const double G16_33496 = num(c.fn->held_()[2]); const Value box10_33494 = c.fn->held_()[3];  Value i_33511 = c[0]; Value n3_33512 = c[1]; 
Value s2_33513 = element(l_33493, i_33511);
{ double r_33514 = 0.0; bool go4_33515 = true;
for (; (go4_33515 && (r_33514 < 6.0)); (r_33514 = (r_33514 + 1.0))) {
{
(void)(go4_33515 = false);
{ double m3_33516 = 0.0;
for (; less(Value(m3_33516), n3_33512, 0); (m3_33516 = (m3_33516 + 1.0))) {
{
Value q2_33517 = element(l_33493, element(by3_33498, m3_33516));
if (!f3938(i_33511, element(by3_33498, m3_33516), box10_33494)) {
continue;
}
bool wide4_33518 = less(({ const Value t65538[] = {get(s2_33513, NM(222), SITE(40242)), get(s2_33513, NM(223), SITE(40243)), get(q2_33517, NM(222), SITE(40244)), get(q2_33517, NM(223), SITE(40245))}; call(G.cross3_3410, undefined, t65538, uint32_t(4)); }), Value(0.15), 1); bool deep4_33519 = less(({ const Value t65539[] = {get(s2_33513, NM(96), SITE(40246)), ({ Value t65540 = get(s2_33513, NM(96), SITE(40247)); add(t65540, get(s2_33513, NM(860), SITE(40248))); }), get(q2_33517, NM(96), SITE(40249)), ({ Value t65541 = get(q2_33517, NM(96), SITE(40250)); add(t65541, get(q2_33517, NM(860), SITE(40251))); })}; call(G.cross3_3410, undefined, t65539, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_33518 && less(({ const Value t65542[] = {Value(({ double t65545 = ({ Value t65544 = ({ Value t65543 = get(s2_33513, NM(96), SITE(40252)); add(t65543, get(s2_33513, NM(860), SITE(40253))); }); (num(t65544) - num(get(q2_33517, NM(96), SITE(40254)))); }); (t65545 - num(get(q2_33517, NM(860), SITE(40255)))); }))}; call(G.abs10_3401, undefined, t65542, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65546 = s2_33513; const Value t65548 = get(t65546, NM(860), SITE(40256)); const Value t65549 = add(t65548, Value((less(get(s2_33513, NM(860), SITE(40257)), Value(0.5), 1) ? (-G16_33496) : G16_33496))); set(t65546, NM(860), t65549, SITE(40258)); t65549; });
(void)(go4_33515 = true);
}
}
if ((wide4_33518 && less(({ const Value t65550[] = {Value(({ Value t65551 = get(s2_33513, NM(96), SITE(40259)); (num(t65551) - num(get(q2_33517, NM(96), SITE(40260)))); }))}; call(G.abs10_3401, undefined, t65550, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65552 = s2_33513; const Value t65554 = get(t65552, NM(96), SITE(40261)); const double t65555 = (num(t65554) - G16_33496); set(t65552, NM(96), Value(t65555), SITE(40262)); t65555; });
(void)({ const Value t65556 = s2_33513; const Value t65558 = get(t65556, NM(860), SITE(40263)); const Value t65559 = add(t65558, Value(G16_33496)); set(t65556, NM(860), t65559, SITE(40264)); t65559; });
(void)(go4_33515 = true);
}
}
if (((((wide4_33518 && deep4_33519) && !truthy(get(s2_33513, NM(249), SITE(40265)))) && !truthy(get(q2_33517, NM(249), SITE(40266)))) && less(({ const Value t65560[] = {Value(({ Value t65561 = get(s2_33513, NM(225), SITE(40267)); (num(t65561) - num(get(q2_33517, NM(225), SITE(40268)))); }))}; call(G.abs10_3401, undefined, t65560, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65564 = ({ const Value t65562 = get(s2_33513, NM(221), SITE(40269)); ({ const Value t65563[] = {Value(function(w3945, "", 1, {s2_33513, Value(G16_33496)}, 2))}; invoke(t65562, NM(16), SITE(40270), t65563, uint32_t(1)); }); }); set(s2_33513, NM(221), t65564, SITE(40271)); t65564; });
(void)({ const Value t65565 = s2_33513; const Value t65567 = get(t65565, NM(225), SITE(40272)); const double t65568 = (num(t65567) - G16_33496); set(t65565, NM(225), Value(t65568), SITE(40273)); t65568; });
(void)(go4_33515 = true);
}
}
if ((deep4_33519 && less(({ const Value t65569[] = {Value(({ Value t65570 = get(s2_33513, NM(222), SITE(40274)); (num(t65570) - num(get(q2_33517, NM(222), SITE(40275)))); }))}; call(G.abs10_3401, undefined, t65569, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3939(s2_33513, get(s2_33513, NM(222), SITE(40276)), G16_33496);
(void)({ const Value t65571 = s2_33513; const Value t65573 = get(t65571, NM(222), SITE(40277)); const Value t65574 = add(t65573, Value(G16_33496)); set(t65571, NM(222), t65574, SITE(40278)); t65574; });
(void)(go4_33515 = true);
}
}
if ((deep4_33519 && less(({ const Value t65575[] = {Value(({ Value t65576 = get(s2_33513, NM(223), SITE(40279)); (num(t65576) - num(get(q2_33517, NM(223), SITE(40280)))); }))}; call(G.abs10_3401, undefined, t65575, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3939(s2_33513, get(s2_33513, NM(223), SITE(40281)), (-G16_33496));
(void)({ const Value t65577 = s2_33513; const Value t65579 = get(t65577, NM(223), SITE(40282)); const double t65580 = (num(t65579) - G16_33496); set(t65577, NM(223), Value(t65580), SITE(40283)); t65580; });
(void)(go4_33515 = true);
}
}
}
} }
}
} }
(void)({ const double t65582 = ({ Value t65581 = get(s2_33513, NM(223), SITE(40284)); (num(t65581) - num(get(s2_33513, NM(222), SITE(40285)))); }); set(s2_33513, NM(4), Value(t65582), SITE(40286)); t65582; });
return undefined;
}
// w 107569
Value f3973(Value x_33673, double ha_33663, double hb_33664, Value a2_33661, Value b_33662) { Globals& G = *now_; 
return ({ const Value t66012[] = {Value(ha_33663), Value(hb_33664), ({ const Value t66013[] = {Value(({ double t66014 = (num(x_33673) - num(a2_33661)); (t66014 / (num(b_33662) - num(a2_33661))); }))}; call(G.clamp4_220, undefined, t66013, uint32_t(1)); })}; call(G.mix3_221, undefined, t66012, uint32_t(3)); });
}
// round13 107589
Value w3978(const Call& c) { Globals& G = *now_; (void)c;   Box* B12_33590 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_33559 = c.fn->held_()[2]; const Value U2_33568 = c.fn->held_()[3]; const Value card3_33557 = c.fn->held_()[4]; const Value V3_33560 = c.fn->held_()[5]; Box* at14_33584 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W8_33566 = num(c.fn->held_()[7]); const double T4_33567 = num(c.fn->held_()[8]); Box* ex_33585 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_33586 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_33697 = c[0]; Value q2_33698 = c[1]; Value tube7_33699 = c[2]; 
double xs_33700 = (num(({ Value t66018 = get(q2_33698, NM(222), SITE(40687)); add(t66018, get(q2_33698, NM(223), SITE(40688))); })) / 2.0); Value z_33701 = add(B12_33590->v, Value((num(D9_33591->v) / 2.0))); double N8_33702 = (less(get(q2_33698, NM(4), SITE(40690)), Value(2.5), 0) ? 8.0 : (less(get(q2_33698, NM(4), SITE(40689)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_33703 = (truthy(get(q2_33698, NM(15), SITE(40692))) ? (less(get(q2_33698, NM(4), SITE(40691)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_33704 = ({ const Value t66030 = ({ const Value t66028 = ({ Arr* t66019 = array(1); spread(t66019, ({ const Value t66020[] = {({ const Value t66026 = ({ Arr* t66021 = array(2); spread(t66021, ({ const Value t66022 = p_33697; ({ const Value t66023[] = {Value(function(w3979, "", 1, {}, 2))}; invoke(t66022, NM(16), SITE(40693), t66023, uint32_t(1)); }); })); spread(t66021, ({ const Value t66024 = global(NM(154), SITE(40694)); ({ const Value t66025[] = {made(SHAPE(11), {Value((nl_33703 + 1.0))}), Value(function(w3980, "", 2, {q2_33698, Value(nl_33703)}, 2))}; invoke(t66024, NM(100), SITE(40695), t66025, uint32_t(2)); }); })); Value{t66021}; }); ({ const Value t66027[] = {Value(function(w3981, "", 1, {}, 2))}; invoke(t66026, NM(16), SITE(40696), t66027, uint32_t(1)); }); })}; construct(global(NM(454), SITE(40697)), t66020, uint32_t(1)); })); Value{t66019}; }); ({ const Value t66029[] = {Value(function(w3982, "", 2, {}, 2))}; invoke(t66028, NM(67), SITE(40698), t66029, uint32_t(1)); }); }); ({ const Value t66031[] = {Value(function(w3983, "", 3, {q2_33698}, 2))}; invoke(t66030, NM(52), SITE(40699), t66031, uint32_t(1)); }); }); Value lv_33706 = ({ const Value t66032 = ys_33704; ({ const Value t66033[] = {Value(function(w3985, "", 1, {p_33697, q2_33698}, 2))}; invoke(t66032, NM(16), SITE(40700), t66033, uint32_t(1)); }); });
Value c2_33707 = ({ const Value t66037 = get(q2_33698, NM(128), SITE(40701)); truthy(t66037) ? t66037 : ({ const Value t66034 = tone3_33559; ({ const Value t66035[] = {Value((xs_33700 - (0.1 * num(get(q2_33698, NM(4), SITE(40702)))))), ({ Value t66036 = get(q2_33698, NM(224), SITE(40703)); add(t66036, Value((0.4 * num(get(q2_33698, NM(182), SITE(40704)))))); })}; invoke(t66034, NM(917), SITE(40705), t66035, uint32_t(2)); }); }); });

{ double k_33731 = 0.0;
for (; ({ double t66039 = (k_33731 + 1.0); less(Value(t66039), lengthOf(lv_33706, SITE(40706)), 0); }); (k_33731 = (k_33731 + 1.0))) {
{
const Value t66040 = listOf(element(lv_33706, k_33731)); Value ya_33732 = element(t66040, 0.0); Value a2_33733 = element(t66040, 1.0); const Value t66041 = listOf(element(lv_33706, (k_33731 + 1.0))); Value yb_33734 = element(t66041, 0.0); Value b_33735 = element(t66041, 1.0); double sl_33736 = ({ double t66042 = (num(a2_33733) - num(b_33735)); (t66042 / Jmax(0.05, (num(yb_33734) - num(ya_33732)))); });
{ double e_33737 = 0.0;
for (; (e_33737 < N8_33702); (e_33737 = (e_33737 + 1.0))) {
{
double t0_33738 = ((e_33737 / N8_33702) * 6.2832); double t1_33739 = (((e_33737 + 1.0) / N8_33702) * 6.2832); Value l_33741 = listed({listed({Value(t0_33738), a2_33733, ya_33732}), listed({Value(t1_33739), a2_33733, ya_33732}), listed({Value(t1_33739), b_33735, yb_33734}), listed({Value(t0_33738), a2_33733, ya_33732}), listed({Value(t1_33739), b_33735, yb_33734}), listed({Value(t0_33738), b_33735, yb_33734})});
for (Walk t66044(l_33741); t66044.next();) { const Value t66045 = listOf(t66044.now()); Value t_33743 = element(t66045, 0.0); Value w2_33744 = element(t66045, 1.0); Value y2_33745 = element(t66045, 2.0);
{
Value q3_33746 = f3986(t_33743, Jmin(num(get(card3_33557, NM(225), SITE(40707))), num(y2_33745)), w2_33744, U2_33568, xs_33700, tube7_33699, card3_33557, W8_33566, T4_33567);
(void)({ const Value t66046 = V3_33560; ({ const Value t66047[] = {({ Arr* t66048 = array(1); spread(t66048, f3987(t_33743, w2_33744, y2_33745, xs_33700, z_33701)); const Value t66048r = call(at14_33584->v, undefined, t66048->a, uint32_t(t66048->n)); keep(t66048); t66048r; }), q3_33746, c2_33707, Value(((less(element(q3_33746, 0.0), Value(0.0), 0) || less(element(q3_33746, 0.0), Value(1.0), 1)) ? G.PLAIN4_3428 : G.SKIN7_3425)), f3988(t_33743, sl_33736, ex_33585, eb_33586)}; invoke(t66046, NM(448), SITE(40708), t66047, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t66049 = listOf(element(lv_33706, (num(lengthOf(lv_33706, SITE(40709))) - 1.0))); Value y_33710 = element(t66049, 0.0); Value w_33711 = element(t66049, 1.0);
if (less(w_33711, Value(0.25), 1)) {
{ double e_33747 = 0.0;
for (; (e_33747 < N8_33702); (e_33747 = (e_33747 + 1.0))) {
(void)({ Value t66053 = listed({listed({Value(xs_33700), y_33710, z_33701}), f3987(Value(((e_33747 / N8_33702) * 6.2832)), w_33711, y_33710, xs_33700, z_33701), f3987(Value((((e_33747 + 1.0) / N8_33702) * 6.2832)), w_33711, y_33710, xs_33700, z_33701)}); double t66054 = G.PLAIN4_3428; Value t66055 = ({ const Value t66052 = get(tone3_33559, NM(243), SITE(40710)); truthy(t66052) ? t66052 : ({ const Value t66051[] = {c2_33707, Value(0.85)}; call(G.dark3_3431, undefined, t66051, uint32_t(2)); }); }); f3992(t66053, t66054, t66055, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_33560, at14_33584); });
} }
}
return undefined;
}
// function 107816
Value w4035(const Call& c) { (void)c;     Value m3_33981 = c[0]; 
return made(SHAPE(599), {m3_33981, f4032(get(m3_33981, NM(183), SITE(40904))), get(m3_33981, NM(450), SITE(40905))});
}
// one8 108305
Value f4109(Value a2_34438, Value d_34439, Value g_34435, Box* x02_34427, Value y02_34428, Box* x12_34429, Value y12_34430, Value L3_34418, Value c2_34413) { 
Value y_34440 = element(g_34435, 1.0);
for (Walk t66908(listed({listed({a2_34438, x02_34427->v, y02_34428}), listed({d_34439, x12_34429->v, y02_34428}), listed({d_34439, x12_34429->v, y12_34430}), listed({a2_34438, x02_34427->v, y02_34428}), listed({d_34439, x12_34429->v, y12_34430}), listed({a2_34438, x02_34427->v, y12_34430})})); t66908.next();) { const Value t66909 = listOf(t66908.now()); Value q2_34441 = element(t66909, 0.0); Value u_34442 = element(t66909, 1.0); Value v_34443 = element(t66909, 2.0);
(void)({ const Value t66910 = L3_34418; ({ const Value t66911[] = {element(q2_34441, 0.0), add(y_34440, v_34443), element(q2_34441, 1.0), Value(f4107(u_34442, c2_34413)), Value(f4108(v_34443, c2_34413))}; invoke(t66910, NM(2), SITE(41442), t66911, uint32_t(5)); }); });
}
return undefined;
}
// blaze 108681
Value f4124(Value x_34539, Value base10_34540, double y_34541, Value k_34542, Value f3_34543, Value T4_34544, double lean5_34545, double glow3_34546, Value v_34547) { Globals& G = *now_; if (missing(glow3_34546)) glow3_34546 = 1.0; if (missing(v_34547)) v_34547 = Value(0.0); 
double press3_34548 = (1.0 / (1.0 + (std::fabs(num(v_34547)) / 16.0))); double w_34549 = ((0.3 + (0.62 * num(f3_34543))) * num(k_34542)); double tall2_34550 = (((0.45 + (1.25 * num(f3_34543))) * num(k_34542)) * (0.34 + (0.66 * press3_34548))); double n3_34551 = (30.0 + double(i32((num(f3_34543) * 34.0)) | i32(0.0)));
(void)({ const Value t67170 = x_34539; invoke(t67170, NM(31), SITE(41618), nullptr, uint32_t(0)); });
if (truthy(glow3_34546)) {
{
Value G16_34556 = ({ const Value t67171 = x_34539; ({ const Value t67172[] = {base10_34540, Value((y_34541 - (tall2_34550 * 0.3))), Value(0.0), base10_34540, Value((y_34541 - (tall2_34550 * 0.3))), Value(((tall2_34550 * 1.5) + w_34549))}; invoke(t67171, NM(42), SITE(41619), t67172, uint32_t(6)); }); });
(void)({ const Value t67173 = G16_34556; ({ const Value t67174[] = {Value(0.0), glue({TX(2449), Value((0.42 * num(({ const Value t67175[] = {Value((num(f3_34543) * 3.0))}; call(G.clamp13_3461, undefined, t67175, uint32_t(1)); })))), TX(21)})}; invoke(t67173, NM(43), SITE(41620), t67174, uint32_t(2)); }); });
(void)({ const Value t67176 = G16_34556; ({ const Value t67177[] = {Value(1.0), TX(2450)}; invoke(t67176, NM(43), SITE(41621), t67177, uint32_t(2)); }); });
(void)({ const Value t67178 = TX(296); set(x_34539, NM(220), t67178, SITE(41622)); t67178; });
(void)({ const Value t67179 = G16_34556; set(x_34539, NM(25), t67179, SITE(41623)); t67179; });
(void)({ const Value t67180 = x_34539; ({ const Value t67181[] = {Value((num(base10_34540) - (3.0 * num(k_34542)))), Value((y_34541 - (4.0 * num(k_34542)))), Value((6.0 * num(k_34542))), Value((5.0 * num(k_34542)))}; invoke(t67180, NM(44), SITE(41624), t67181, uint32_t(4)); }); });
(void)({ const Value t67182 = TX(97); set(x_34539, NM(220), t67182, SITE(41625)); t67182; });
}
}
Value L3_34553 = Value(array());
{ double i_34557 = 0.0;
for (; (i_34557 < n3_34551); (i_34557 = (i_34557 + 1.0))) {
{
double p_34558 = ({ double t67184 = ((num(T4_34544) * (1.25 + (0.9 * f4125(i_34557)))) * (1.0 + (std::fabs(num(v_34547)) / 40.0))); (t67184 + f4125((i_34557 + 40.0))); }); double c2_34559 = std::floor(p_34558); double u_34560 = (p_34558 - c2_34559);
(void)({ const Value t67185 = L3_34553; ({ const Value t67186[] = {listed({Value(u_34560), Value(((f4125(((i_34557 * 3.1) + (c2_34559 * 7.7))) * 2.0) - 1.0)), Value(f4125(((i_34557 * 5.3) + (c2_34559 * 3.9)))), Value(i_34557)})}; invoke(t67185, NM(2), SITE(41626), t67186, uint32_t(1)); }); });
}
} }
(void)({ const Value t67187 = L3_34553; ({ const Value t67188[] = {Value(function(w4126, "", 2, {}, 2))}; invoke(t67187, NM(67), SITE(41627), t67188, uint32_t(1)); }); });
for (Walk t67189(L3_34553); t67189.next();) { const Value t67190 = listOf(t67189.now()); Value u_34563 = element(t67190, 0.0); Value q2_34564 = element(t67190, 1.0); Value h4_34565 = element(t67190, 2.0); Value i_34566 = element(t67190, 3.0);
{
double up6_34567 = (({ double t67191 = (tall2_34550 * (0.45 + (0.75 * num(h4_34565)))); (t67191 * (1.0 - ((0.45 * num(q2_34564)) * num(q2_34564)))); }) * Jpow(num(u_34563), 0.85)); double r_34568 = ({ double t67194 = ({ double t67193 = ({ double t67192 = ((0.115 + (0.1 * num(f3_34543))) * num(k_34542)); (t67192 * (0.55 + (0.6 * num(h4_34565)))); }); (t67193 * (1.0 - (0.72 * num(u_34563)))); }); (t67194 * Jmin(1.0, (0.45 + (num(u_34563) * 5.0)))); }); Value a2_34569 = ({ Value t67199 = add(add(base10_34540, Value(({ double t67195 = (num(q2_34564) * w_34549); (t67195 * (1.0 - (0.42 * num(u_34563)))); }))), Value((lean5_34545 * up6_34567))); add(t67199, Value(({ double t67198 = (((std::sin(({ double t67197 = ({ double t67196 = (num(T4_34544) * 7.3); (t67196 + (num(i_34566) * 1.9)); }); (t67197 - (num(u_34563) * 5.0)); })) * 0.06) * num(k_34542)) * num(u_34563)); (t67198 * num(add(Value(1.0), f3_34543))); }))); }); double b_34570 = ((y_34541 - up6_34567) - (r_34568 * 0.4)); double t_34571 = Jmin(3.99, (num(u_34563) * 4.3)); double j_34572 = double(i32(t_34571) | i32(0.0)); double m3_34573 = (t_34571 - j_34572); Value C5_34574 = ({ const Value t67200 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67201[] = {Value(function(w4127, "", 1, {Value(j_34572), Value(m3_34573)}, 2))}; invoke(t67200, NM(16), SITE(41628), t67201, uint32_t(1)); }); }); double al_34575 = ({ double t67203 = (less(u_34563, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_34563) - 0.72) / 0.28)))); (t67203 * num(({ const Value t67202[] = {Value((num(f3_34543) * 6.0))}; call(G.clamp13_3461, undefined, t67202, uint32_t(1)); }))); });
(void)({ const Value t67204 = x_34539; invoke(t67204, NM(31), SITE(41629), nullptr, uint32_t(0)); });
(void)({ const Value t67205 = x_34539; ({ const Value t67206[] = {a2_34569, Value(b_34570)}; invoke(t67205, NM(180), SITE(41630), t67206, uint32_t(2)); }); });
(void)({ const Value t67207 = x_34539; ({ const Value t67208[] = {Value(({ double t67210 = (num(({ const Value t67209[] = {Value(lean5_34545), Value((-1.0)), Value(1.0)}; call(G.clamp13_3461, undefined, t67209, uint32_t(3)); })) * 0.5); (t67210 + (std::sin(num(add(Value((num(T4_34544) * 6.1)), i_34566))) * 0.16)); }))}; invoke(t67207, NM(553), SITE(41631), t67208, uint32_t(1)); }); });
(void)({ const Value t67211 = x_34539; ({ const Value t67212[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_34563)) * (0.4 + (0.6 * press3_34548)))))}; invoke(t67211, NM(155), SITE(41632), t67212, uint32_t(2)); }); });
Value G16_34576 = ({ const Value t67213 = x_34539; ({ const Value t67214[] = {Value(0.0), Value((r_34568 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_34568)}; invoke(t67213, NM(42), SITE(41633), t67214, uint32_t(6)); }); });
(void)({ const Value t67215 = G16_34576; ({ const Value t67216[] = {Value(0.0), glue({TX(85), C5_34574, TX(1), Value(al_34575), TX(21)})}; invoke(t67215, NM(43), SITE(41634), t67216, uint32_t(2)); }); });
(void)({ const Value t67217 = G16_34576; ({ const Value t67218[] = {Value(0.5), glue({TX(85), C5_34574, TX(1), Value((al_34575 * 0.72)), TX(21)})}; invoke(t67217, NM(43), SITE(41635), t67218, uint32_t(2)); }); });
(void)({ const Value t67219 = G16_34576; ({ const Value t67220[] = {Value(1.0), glue({TX(85), element(C5_34574, 0.0), TX(1), Value(double(i32((num(element(C5_34574, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C5_34574, 2.0)) * 0.6)) | i32(0.0))), TX(254)})}; invoke(t67219, NM(43), SITE(41636), t67220, uint32_t(2)); }); });
(void)({ const Value t67221 = G16_34576; set(x_34539, NM(25), t67221, SITE(41637)); t67221; });
(void)({ const Value t67222 = x_34539; invoke(t67222, NM(159), SITE(41638), nullptr, uint32_t(0)); });
(void)({ const Value t67223 = x_34539; ({ const Value t67224[] = {Value(0.0), Value(((-r_34568) * 1.25))}; invoke(t67223, NM(166), SITE(41639), t67224, uint32_t(2)); }); });
(void)({ const Value t67225 = x_34539; ({ const Value t67226[] = {Value((r_34568 * 0.55)), Value(((-r_34568) * 0.5)), Value(r_34568), Value(((-r_34568) * 0.1)), Value((r_34568 * 0.72)), Value((r_34568 * 0.6))}; invoke(t67225, NM(213), SITE(41640), t67226, uint32_t(6)); }); });
(void)({ const Value t67227 = x_34539; ({ const Value t67228[] = {Value((r_34568 * 0.4)), Value(r_34568), Value(((-r_34568) * 0.4)), Value(r_34568), Value(((-r_34568) * 0.72)), Value((r_34568 * 0.6))}; invoke(t67227, NM(213), SITE(41641), t67228, uint32_t(6)); }); });
(void)({ const Value t67229 = x_34539; ({ const Value t67230[] = {Value((-r_34568)), Value(((-r_34568) * 0.1)), Value(((-r_34568) * 0.55)), Value(((-r_34568) * 0.5)), Value(0.0), Value(((-r_34568) * 1.25))}; invoke(t67229, NM(213), SITE(41642), t67230, uint32_t(6)); }); });
(void)({ const Value t67231 = x_34539; invoke(t67231, NM(161), SITE(41643), nullptr, uint32_t(0)); });
(void)({ const Value t67232 = x_34539; invoke(t67232, NM(38), SITE(41644), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67233 = x_34539; invoke(t67233, NM(38), SITE(41645), nullptr, uint32_t(0)); });
return undefined;
}
// function 108701
Value w4126(const Call& c) { (void)c;     Value a2_34561 = c[0]; Value b_34562 = c[1]; 
return Value(({ Value t67234 = element(b_34562, 0.0); (num(t67234) - num(element(a2_34561, 0.0))); }));
}
// function 109049
Value w4142(const Call& c) { (void)c;     Value a2_34662 = c[0]; Value b_34663 = c[1]; 
return Value(({ Value t67459 = get(b_34663, NM(217), SITE(41819)); (num(t67459) - num(get(a2_34662, NM(217), SITE(41820)))); }));
}
// line8 109928
Value w4236(const Call& c) { (void)c;   const Value g_35228 = c.fn->held_()[0]; const double x02_35224 = num(c.fn->held_()[1]); const double u_35225 = num(c.fn->held_()[2]);  Value l_35238 = restArgs(c, 0); 
return ({ const Value t68609 = l_35238; ({ const Value t68610[] = {Value(function(w4237, "", 2, {g_35228, Value(x02_35224), Value(u_35225)}, 2))}; invoke(t68609, NM(21), SITE(42502), t68610, uint32_t(1)); }); });
}
// function 112780
Value w4338(const Call& c) { Globals& G = *now_; (void)c;   const Value l_35835 = c.fn->held_()[0]; const Value have2_35837 = c.fn->held_()[1]; const double r_35836 = num(c.fn->held_()[2]);  Value e_35841 = c[0]; 
Box* h4_35842 = box(Value(0.0));
return ({ const Value t69466[] = {({ const Value t69467 = l_35835; ({ const Value t69468[] = {Value(function(w4339, "", 2, {Value(reinterpret_cast<uint64_t>(h4_35842), 0), have2_35837, l_35835, e_35841}, 2))}; invoke(t69467, NM(16), SITE(42998), t69468, uint32_t(1)); }); }), Value(r_35836)}; call(G.blur2_3613, undefined, t69466, uint32_t(2)); });
}
// function 112963
Value w4367(const Call& c) { (void)c;   const double k_36017 = num(c.fn->held_()[0]);  Value v_36018 = c[0]; 
return Value((num(v_36018) * k_36017));
}
// X_ 113395
Value f4450(Value y_36463, Value z_36464, Value W8_36332, Value E2_36089, Value len2_36101) { Globals& G = *now_; 
return f4429(({ Value t70806 = f4423(y_36463, E2_36089); (num(t70806) * num(({ const Value t70805[] = {get(E2_36089, NM(445), SITE(43762)), Value((num(z_36464) / num(len2_36101)))}; call(G.line4_3618, undefined, t70805, uint32_t(2)); }))); }), y_36463, z_36464, E2_36089);
}
Value w4450(const Call& c) { (void)c; const Value W8_36332 = c.fn->held_()[0]; const Value E2_36089 = c.fn->held_()[1]; const Value len2_36101 = c.fn->held_()[2]; return Value(f4450(c[0], c[1], W8_36332, E2_36089, len2_36101)); }
// big 114652
Value f4577(Value q2_37175) { Globals& G = *now_; 
Value s2_37176 = get(q2_37175, NM(77), SITE(44065)); double w_37177 = num(({ const Value t71492 = global(NM(14), SITE(44066)); ({ Arr* t71493 = array(1); spread(t71493, ({ const Value t71494 = s2_37176; ({ const Value t71495[] = {Value(function(w4578, "", 1, {}, 2))}; invoke(t71494, NM(16), SITE(44067), t71495, uint32_t(1)); }); })); const Value t71493r = invoke(t71492, NM(288), SITE(44068), t71493->a, uint32_t(t71493->n)); keep(t71493); t71493r; }); })); Value h4_37178 = element(element(s2_37176, (num(lengthOf(s2_37176, SITE(44069))) - 1.0)), 1.0); Value low9_37179 = element(element(s2_37176, 0.0), 1.0);
return ({ Obj* t71496 = object(10); t71496->put(NM(4), ({ const Value t71497 = get(q2_37175, NM(4), SITE(44070)); truthy(t71497) ? t71497 : Value(Jround((2.0 * w_37177))); })); t71496->put(NM(182), ({ const Value t71498 = get(q2_37175, NM(182), SITE(44071)); truthy(t71498) ? t71498 : h4_37178; })); t71496->put(NM(652), get(q2_37175, NM(652), SITE(44072))); t71496->put(NM(1785), s2_37176); t71496->put(NM(445), ({ const Value t71499 = get(q2_37175, NM(445), SITE(44073)); truthy(t71499) ? t71499 : G.VAN_3646; })); t71496->put(NM(922), ({ const Value t71500[] = {({ const Value t71503 = get(q2_37175, NM(922), SITE(44074)); truthy(t71503) ? t71503 : add((truthy(get(q2_37175, NM(1665), SITE(44078))) ? ({ Value t71502 = ({ Value t71501 = element(get(q2_37175, NM(1665), SITE(44075)), 0.0); add(t71501, element(get(q2_37175, NM(1665), SITE(44076)), 2.0)); }); add(t71502, element(get(q2_37175, NM(1665), SITE(44077)), 4.0)); }) : Value(w_37177)), Value(1.0)); })}; call(G.N4_3622, undefined, t71500, uint32_t(1)); })); copyInto(t71496, (truthy(get(q2_37175, NM(632), SITE(44079))) ? made(SHAPE(247), {Value(true)}) : Value(object()))); copyInto(t71496, ({ const Value t71504 = get(q2_37175, NM(1612), SITE(44080)); truthy(t71504) ? t71504 : Value(object()); })); t71496->put(NM(552), Value(function(w4579, "rear", 1, {q2_37175, low9_37179, s2_37176}, 0))); t71496->put(NM(359), Value(function(w4581, "front", 1, {q2_37175, low9_37179, s2_37176}, 0))); Value{t71496}; });
}
// taxi 116065
Value f4585(Value P14_37191) { Globals& G = *now_; 
Value d_37192 = ({ const Value t71598[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t71598, uint32_t(7)); });
(void)({ const Value t71599 = P14_37191; ({ const Value t71600[] = {({ const Value t71601[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx_3625, undefined, t71601, uint32_t(5)); }), TX(2503)}; invoke(t71599, NM(181), SITE(44131), t71600, uint32_t(2)); }); });
(void)({ const Value t71602 = P14_37191; ({ const Value t71603[] = {d_37192, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t71602, NM(181), SITE(44132), t71603, uint32_t(2)); }); });
(void)({ const Value t71604 = P14_37191; ({ const Value t71605[] = {d_37192, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71604, NM(236), SITE(44133), t71605, uint32_t(4)); }); });
(void)({ const Value t71606 = P14_37191; ({ const Value t71607[] = {({ const Value t71608[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx_3625, undefined, t71608, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t71606, NM(181), SITE(44134), t71607, uint32_t(2)); }); });
(void)({ const Value t71609 = P14_37191; ({ const Value t71610[] = {d_37192, Value(0.5), TX(1424), Value(0.6)}; invoke(t71609, NM(183), SITE(44135), t71610, uint32_t(4)); }); });
return undefined;
}
// hays 117512
Value f4609(Value P14_37338) { Globals& G = *now_; 
for (Walk t72091(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t72091.next();) { const Value t72092 = listOf(t72091.now()); Value y_37339 = element(t72092, 0.0); Value xs_37340 = element(t72092, 1.0);
for (Walk t72093(xs_37340); t72093.next();) { Value x_37341 = t72093.now();
for (Walk t72094(listed({Value((-1.0)), Value(1.0)})); t72094.next();) { Value s2_37342 = t72094.now();
{
double r_37343 = (less(y_37339, Value(200.0), 1) ? 46.0 : 58.0); double X_37344 = (num(s2_37342) * num(x_37341)); Value e_37345 = ({ const Value t72095[] = {Value(X_37344), Value((less(y_37339, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_37343), Value((less(y_37339, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov_3626, undefined, t72095, uint32_t(4)); }); double Y_37346 = (less(y_37339, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t72096 = P14_37338; ({ const Value t72097[] = {e_37345, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t72096, NM(181), SITE(44324), t72097, uint32_t(2)); }); });
{ double i_37347 = 1.0;
for (; (i_37347 < 8.0); (i_37347 = (i_37347 + 1.0))) {
(void)({ const Value t72099 = P14_37338; ({ const Value t72100[] = {({ const Value t72101[] = {Value((X_37344 + (1.4 * std::sin((i_37347 * 2.0))))), Value((Y_37346 + (1.2 * std::cos((i_37347 * 3.0))))), Value(((r_37343 * i_37347) / 8.0))}; call(G.ov_3626, undefined, t72101, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_37347) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t72099, NM(183), SITE(44325), t72100, uint32_t(4)); }); });
} }
{ double i_37348 = 0.0;
for (; (i_37348 < 34.0); (i_37348 = (i_37348 + 1.0))) {
{
Value a2_37349 = add(Value((i_37348 * 2.4)), y_37339); double q2_37350 = ((r_37343 * std::sqrt(((i_37348 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t72103 = P14_37338; ({ const Value t72104[] = {glue({TX(1643), ({ const Value t72105[] = {Value((X_37344 + (q2_37350 * std::cos(num(a2_37349)))))}; call(G.N4_3622, undefined, t72105, uint32_t(1)); }), TX(1), ({ const Value t72106[] = {Value((Y_37346 + (q2_37350 * std::sin(num(a2_37349)))))}; call(G.N4_3622, undefined, t72106, uint32_t(1)); }), TX(2545), ({ const Value t72107[] = {Value((5.0 * std::sin((num(a2_37349) * 3.0))))}; call(G.N4_3622, undefined, t72107, uint32_t(1)); }), TX(1), ({ const Value t72108[] = {Value((4.0 * std::cos((num(a2_37349) * 5.0))))}; call(G.N4_3622, undefined, t72108, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_37348, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t72103, NM(183), SITE(44326), t72104, uint32_t(4)); }); });
}
} }
(void)({ const Value t72109 = P14_37338; ({ const Value t72110[] = {e_37345, Value((Y_37346 - r_37343)), Value((Y_37346 + r_37343)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t72109, NM(236), SITE(44327), t72110, uint32_t(4)); }); });
(void)({ const Value t72111 = P14_37338; ({ const Value t72112[] = {e_37345, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t72111, NM(183), SITE(44328), t72112, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t72113 = P14_37338; ({ const Value t72114[] = {TX(2546), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t72113, NM(1799), SITE(44329), t72114, uint32_t(4)); }); });
return undefined;
}
// function 141857
Value w4748(const Call& c) { (void)c;     Value g_38265 = c[0]; 
return lengthOf(get(g_38265, NM(1389), SITE(45561)), SITE(45562));
}
// function 150963
Value w4866(const Call& c) { (void)c;   const Value gone2_38818 = c.fn->held_()[0];  Value k_38823 = c[0]; 
return Value(!truthy(({ const Value t75102 = gone2_38818; ({ const Value t75103[] = {k_38823}; invoke(t75102, NM(277), SITE(46555), t75103, uint32_t(1)); }); })));
}
// function 151335
Value w4916(const Call& c) { (void)c;   const Value keep4_38945 = c.fn->held_()[0]; Box* money2_38586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_38943 = c.fn->held_()[2]; const Value at14_38944 = c.fn->held_()[3];  Value x_38946 = c[0]; 
return made(SHAPE(728), {(truthy(({ const bool t75466 = equal(get(x_38946, NM(49), SITE(46864)), TX(51)); !t75466 ? Value(t75466) : keep4_38945; })) ? get(get(x_38946, NM(635), SITE(46861)), NM(64), SITE(46862)) : get(x_38946, NM(64), SITE(46863))), get(x_38946, NM(37), SITE(46865)), (truthy(({ const Value t75476 = ({ const bool t75475 = equal(get(x_38946, NM(49), SITE(46878)), TX(51)); !t75475 ? Value(t75475) : keep4_38945; }); !truthy(t75476) ? t75476 : Value(!truthy(get(get(x_38946, NM(635), SITE(46879)), NM(1952), SITE(46880)))); })) ? TX(2) : ({ const Value t75473 = ({ const Value t75471 = listed({(truthy(get((truthy(({ const bool t75469 = equal(get(x_38946, NM(49), SITE(46870)), TX(51)); !t75469 ? Value(t75469) : keep4_38945; })) ? get(x_38946, NM(635), SITE(46869)) : x_38946), NM(477), SITE(46871))) ? ({ const Value t75467[] = {get((truthy(({ const bool t75468 = equal(get(x_38946, NM(49), SITE(46867)), TX(51)); !t75468 ? Value(t75468) : keep4_38945; })) ? get(x_38946, NM(635), SITE(46866)) : x_38946), NM(477), SITE(46868))}; call(money2_38586->v, undefined, t75467, uint32_t(1)); }) : TX(2)), f4914(get((truthy(({ const bool t75470 = equal(get(x_38946, NM(49), SITE(46873)), TX(51)); !t75470 ? Value(t75470) : keep4_38945; })) ? get(x_38946, NM(635), SITE(46872)) : x_38946), NM(1952), SITE(46874)))}); ({ const Value t75472[] = {global(NM(501), SITE(46875))}; invoke(t75471, NM(52), SITE(46876), t75472, uint32_t(1)); }); }); ({ const Value t75474[] = {TX(2673)}; invoke(t75473, NM(17), SITE(46877), t75474, uint32_t(1)); }); })), ({ const Value t75477 = done2_38943; ({ const Value t75478[] = {get(x_38946, NM(49), SITE(46881))}; invoke(t75477, NM(277), SITE(46882), t75478, uint32_t(1)); }); }), Value(equal(get(x_38946, NM(49), SITE(46883)), at14_38944))});
}
// prize 152830
Value f4980(Value s2_39158, Value v_39159, Value what_39160, Value bonus_39161) { Globals& G = *now_; if (missing(what_39160)) what_39160 = TX(3014); if (missing(bonus_39161)) bonus_39161 = Value(true); 
(void)(v_39159 = Value(Jround(({ double t75945 = ({ Value t75940 = v_39159; (num(t75940) * num((truthy(bonus_39161) ? ({ Value t75939 = G.LEVELPAY_4649; element(t75939, get(s2_39158, NM(422), SITE(47328))); }) : Value(1.0)))); }); (t75945 * (truthy(({ const bool t75944 = equal(what_39160, TX(3014)); !t75944 ? Value(t75944) : ({ Value t75942; t75942 = ({ const Value t75943 = get(s2_39158, NM(2030), SITE(47329)); if (t75943.none()) goto L75941; get(t75943, NM(1913), SITE(47330)); }); L75941: t75942; }); })) ? G.CLUTCHPAY_4652 : 1.0)); }))));
if (truthy(({ const Value t75949 = ({ Value t75947; t75947 = ({ const Value t75948 = get(s2_39158, NM(2030), SITE(47331)); if (t75948.none()) goto L75946; get(t75948, NM(60), SITE(47332)); }); L75946: t75947; }); !truthy(t75949) ? t75949 : Value(equal(what_39160, TX(3014))); }))) {
(void)(v_39159 = Value(Jround(({ Value t75950 = v_39159; (num(t75950) * num(get(get(s2_39158, NM(2030), SITE(47333)), NM(60), SITE(47334)))); }))));
}
(void)f4979(s2_39158, v_39159, what_39160);
if (truthy(({ const Value t75954 = ({ const Value t75951 = get(s2_39158, NM(1954), SITE(47335)); !truthy(t75951) ? t75951 : Value(less(v_39159, Value(0.0), 1)); }); !truthy(t75954) ? t75954 : ({ const Value t75952 = listed({TX(3014), TX(3015)}); ({ const Value t75953[] = {what_39160}; invoke(t75952, NM(277), SITE(47336), t75953, uint32_t(1)); }); }); }))) {
{
double q2_39162 = ({ Value t75955 = get(get(s2_39158, NM(1954), SITE(47337)), NM(12), SITE(47338)); Jmin(num(t75955), Jround((num(v_39159) * 0.3))); });
(void)({ const Value t75956 = get(s2_39158, NM(1954), SITE(47339)); const Value t75958 = get(t75956, NM(12), SITE(47340)); const double t75959 = (num(t75958) - q2_39162); set(t75956, NM(12), Value(t75959), SITE(47341)); t75959; });
(void)f4979(s2_39158, Value((-q2_39162)), TX(3016));
if (less(get(get(s2_39158, NM(1954), SITE(47342)), NM(12), SITE(47343)), Value(0.0), 2)) {
{
(void)({ const Value t75960 = null; set(s2_39158, NM(1954), t75960, SITE(47344)); t75960; });
(void)({ const Value t75961[] = {s2_39158, TX(3017)}; call(G.note_4676, undefined, t75961, uint32_t(2)); });
}
}
}
}
return v_39159;
}
// function 154763
Value w5114(const Call& c) { Globals& G = *now_; (void)c;     Value m3_39634 = c[0]; Value x_39635 = c[1]; 
return Value((num(m3_39634) / ({ Value t77623 = ((equal(get(({ Value t77620 = G.FAULTS_4632; element(t77620, get(x_39635, NM(181), SITE(48841))); }), NM(1783), SITE(48842)), TX(2744)) || equal(get(({ Value t77621 = G.FAULTS_4632; element(t77621, get(x_39635, NM(181), SITE(48843))); }), NM(1783), SITE(48844)), TX(2745))) ? get(({ Value t77619 = G.FAULTS_4632; element(t77619, get(x_39635, NM(181), SITE(48839))); }), NM(480), SITE(48840)) : Value(1.0)); Jpow(num(t77623), (3.0 * num(({ const Value t77622 = get(x_39635, NM(236), SITE(48845)); !t77622.none() ? t77622 : Value(1.0); })))); })));
}
// function 155508
Value w5179(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_39872 = c.fn->held_()[0]; const Value s2_39871 = c.fn->held_()[1];  Value q2_39893 = c[0]; 
Value m3_39894 = (truthy(get(q2_39893, NM(908), SITE(50199))) ? listed({made(SHAPE(783), {TX(2)})}) : ({ const Value t78923 = refs_39872; ({ const Value t78924[] = {Value(function(w5180, "", 1, {s2_39871, q2_39893}, 2))}; invoke(t78923, NM(16), SITE(50198), t78924, uint32_t(1)); }); })); Value good_39895 = ({ const Value t78929 = ({ const Value t78925 = m3_39894; ({ const Value t78926[] = {Value(function(w5181, "", 1, {}, 2))}; invoke(t78925, NM(355), SITE(50200), t78926, uint32_t(1)); }); }); truthy(t78929) ? t78929 : ({ const Value t78927 = m3_39894; ({ const Value t78928[] = {Value(function(w5182, "", 1, {}, 2))}; invoke(t78927, NM(355), SITE(50201), t78928, uint32_t(1)); }); }); }); double fast_39896 = (truthy(({ const Value t78938 = get(q2_39893, NM(2088), SITE(50207)); !truthy(t78938) ? t78938 : ({ Value t78936; t78936 = ({ const Value t78937 = good_39895; if (t78937.none()) goto L78935; get(t78937, NM(928), SITE(50208)); }); L78935: t78936; }); })) ? ({ double t78934 = f4984(get(good_39895, NM(928), SITE(50202)), undefined, undefined); (t78934 / num(({ const Value t78930 = global(NM(14), SITE(50203)); ({ Arr* t78931 = array(1); spread(t78931, ({ const Value t78932 = get(q2_39893, NM(1389), SITE(50204)); ({ const Value t78933[] = {Value(function(w5183, "", 1, {}, 2))}; invoke(t78932, NM(16), SITE(50205), t78933, uint32_t(1)); }); })); const Value t78931r = invoke(t78930, NM(287), SITE(50206), t78931->a, uint32_t(t78931->n)); keep(t78931); t78931r; }); }))); }) : 1.0);
return made(SHAPE(822), {q2_39893, (truthy(good_39895) ? TX(2) : ({ const Value t78945 = element(({ const Value t78943 = ({ const Value t78941 = ({ const Value t78939 = m3_39894; ({ const Value t78940[] = {Value(function(w5184, "", 1, {}, 2))}; invoke(t78939, NM(16), SITE(50209), t78940, uint32_t(1)); }); }); ({ const Value t78942[] = {Value(function(w5185, "", 1, {}, 2))}; invoke(t78941, NM(52), SITE(50210), t78942, uint32_t(1)); }); }); ({ const Value t78944[] = {Value(function(w5186, "", 2, {}, 2))}; invoke(t78943, NM(67), SITE(50211), t78944, uint32_t(1)); }); }), 0.0); truthy(t78945) ? t78945 : TX(3649); })), (truthy(good_39895) ? ({ const Value t78946 = get(good_39895, NM(2091), SITE(50212)); !t78946.none() ? t78946 : Value(0.0); }) : ({ Value t78948 = get(q2_39893, NM(2013), SITE(50213)); add(t78948, ({ const Value t78947 = get(q2_39893, NM(2090), SITE(50214)); truthy(t78947) ? t78947 : Value(0.0); })); })), ({ const Value t78951 = ({ const Value t78950 = ({ const Value t78949 = get(q2_39893, NM(2088), SITE(50215)); !truthy(t78949) ? t78949 : Value((fast_39896 >= 1.04)); }); !truthy(t78950) ? t78950 : Value(!truthy(get(q2_39893, NM(2048), SITE(50216)))); }); !truthy(t78951) ? t78951 : Value(!truthy(get(q2_39893, NM(855), SITE(50217)))); }), Value(({ double t78963 = ({ double t78962 = ({ Value t78958 = ({ Value t78957 = ({ Value t78954 = ({ const Value t78952[] = {q2_39893}; call(G.RANK_4845, undefined, t78952, uint32_t(1)); }); add(t78954, Value((truthy(({ const Value t78953 = get(q2_39893, NM(2088), SITE(50218)); !truthy(t78953) ? t78953 : Value(less(get(get(s2_39871, NM(1907), SITE(50219)), NM(960), SITE(50220)), Value(2.0), 1)); })) ? ((fast_39896 < 1.015) ? 5.0 : ((fast_39896 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t78957, Value((truthy(({ const Value t78956 = get(q2_39893, NM(2053), SITE(50221)); !truthy(t78956) ? t78956 : get(({ Value t78955 = get(s2_39871, NM(2026), SITE(50222)); element(t78955, get(q2_39893, NM(2053), SITE(50223))); }), NM(2054), SITE(50224)); })) ? 0.5 : 0.0))); }); (num(t78958) - (equal(get(q2_39893, NM(193), SITE(50225)), TX(3271)) ? 1.0 : 0.0)); }); (t78962 + (truthy(({ const Value t78961 = get(q2_39893, NM(1445), SITE(50226)); !truthy(t78961) ? t78961 : ({ const Value t78959 = refs_39872; ({ const Value t78960[] = {Value(function(w5187, "", 1, {s2_39871, q2_39893}, 2))}; invoke(t78959, NM(55), SITE(50227), t78960, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t78963 - (((equal(get(q2_39893, NM(56), SITE(50228)), TX(3249)) && !truthy(get(q2_39893, NM(1445), SITE(50229)))) && less(get(s2_39871, NM(64), SITE(50230)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 156507
Value w5243(const Call& c) { (void)c;   const Value w_40125 = c.fn->held_()[0]; const Value k_40122 = c.fn->held_()[1]; const double top2_40130 = num(c.fn->held_()[2]); const Value X_40123 = c.fn->held_()[3]; const Value P14_40120 = c.fn->held_()[4];  Value p2_40147 = c[0]; 
double L3_40148 = (num(w_40125) / num(k_40122)); double up6_40149 = (top2_40130 / num(k_40122));
{ double a2_40150 = (Jmod((num(({ const Value t79544[] = {get(P14_40120, NM(128), SITE(50641))}; call(X_40123, undefined, t79544, uint32_t(1)); })) / num(k_40122)), 1.4) - 1.4);
for (; (a2_40150 < L3_40148); (void)(a2_40150 = (a2_40150 + 1.4))) {
{
(void)({ const Value t79545 = p2_40147; ({ const Value t79546[] = {Value(a2_40150), Value(0.0), Value(0.1), Value(up6_40149), TX(3811), Value(0.0)}; invoke(t79545, NM(126), SITE(50642), t79546, uint32_t(6)); }); });
if ((up6_40149 > 0.5)) {
(void)({ const Value t79547 = p2_40147; ({ const Value t79548[] = {listed({listed({Value((a2_40150 + 0.05)), Value(0.0)}), listed({Value((a2_40150 + 0.75)), Value(Jmin(up6_40149, 0.75))}), listed({Value((a2_40150 + 1.45)), Value(0.0)})}), TX(3812), Value(0.05)}; invoke(t79547, NM(183), SITE(50643), t79548, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t79549 = p2_40147; ({ const Value t79550[] = {Value(0.0), Value(0.0), Value(L3_40148), Value(0.1), TX(3813)}; invoke(t79549, NM(126), SITE(50644), t79550, uint32_t(5)); }); });
return undefined;
}
// function 157870
Value w5369(const Call& c) { (void)c;   const Value r_40571 = c.fn->held_()[0];  Value p3_40574 = c[0]; 
return ({ const Value t80420 = p3_40574; ({ const Value t80421[] = {Value((-0.006)), Value((num(r_40571) - 0.004)), Value(0.012), Value(0.014), TX(3977), Value(0.0)}; invoke(t80420, NM(126), SITE(51187), t80421, uint32_t(6)); }); });
}
// at14 157879
Value f5371(Value id_40576, Value P14_40520) { 
return element(get(P14_40520, NM(53), SITE(51189)), id_40576);
}
// function 160224
Value w5560(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_41160 = c.fn->held_()[0];  Value p2_41162 = c[0]; 
if (equal(n3_41160, Value(0.0))) {
(void)({ const Value t82249 = p2_41162; ({ const Value t82250[] = {({ const Value t82251 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t82252[] = {Value(function(w5561, "", 1, {}, 2))}; invoke(t82251, NM(16), SITE(52143), t82252, uint32_t(1)); }); }), TX(1661), G.INK13_5082, Value(0.004)}; invoke(t82249, NM(221), SITE(52144), t82250, uint32_t(4)); }); });
}
if (equal(n3_41160, Value(1.0))) {
{
(void)({ const Value t82253 = p2_41162; ({ const Value t82254[] = {Value(0.0), Value(0.0), Value(0.022), TX(1635), G.INK13_5082, Value(0.004)}; invoke(t82253, NM(112), SITE(52145), t82254, uint32_t(6)); }); });
(void)({ const Value t82255 = p2_41162; ({ const Value t82256[] = {Value(0.0), Value(0.0), Value(0.009), TX(4342), Value(0.0)}; invoke(t82255, NM(112), SITE(52146), t82256, uint32_t(5)); }); });
}
}
if (equal(n3_41160, Value(2.0))) {
{
(void)({ const Value t82257 = p2_41162; ({ const Value t82258[] = {Value(0.0), Value(0.0), Value(0.022), TX(1660), G.INK13_5082, Value(0.004)}; invoke(t82257, NM(112), SITE(52147), t82258, uint32_t(6)); }); });
(void)({ const Value t82259 = p2_41162; ({ const Value t82260[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4345), Value(0.007)}; invoke(t82259, NM(183), SITE(52148), t82260, uint32_t(3)); }); });
}
}
if (equal(n3_41160, Value(3.0))) {
{
(void)({ const Value t82261 = p2_41162; ({ const Value t82262[] = {Value(0.0), Value(0.0), Value(0.013), TX(4343), G.INK13_5082, Value(0.004)}; invoke(t82261, NM(112), SITE(52149), t82262, uint32_t(6)); }); });
for (Walk t82263(listed({Value((-1.0)), Value(1.0)})); t82263.next();) { Value d_41164 = t82263.now();
(void)({ const Value t82264 = p2_41162; ({ const Value t82265[] = {Value((num(d_41164) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4344), G.INK13_5082, Value(0.004)}; invoke(t82264, NM(216), SITE(52150), t82265, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 160812
Value w5601(const Call& c) { Globals& G = *now_; (void)c;   const double t1_41248 = num(c.fn->held_()[0]); const Value z_41253 = c.fn->held_()[1]; const Value r_41252 = c.fn->held_()[2]; const Value G16_41247 = c.fn->held_()[3]; const Value t2_41254 = c.fn->held_()[4]; const Value w_41251 = c.fn->held_()[5]; const Value d_41245 = c.fn->held_()[6]; const Value P14_41246 = c.fn->held_()[7]; const double run9_41249 = num(c.fn->held_()[8]);  Value t_41261 = c[0]; 
double dx_41262 = f5599(Jmin(num(t_41261), t1_41248), run9_41249, t1_41248); bool going2_41263 = less(t_41261, Value(t1_41248), 0); Value M7_41264 = listed({({ const Value t82592 = z_41253; ({ const Value t82593[] = {t_41261}; invoke(t82592, NM(53), SITE(52301), t82593, uint32_t(1)); }); }), ({ const Value t82594 = r_41252; ({ const Value t82595[] = {t_41261}; invoke(t82594, NM(53), SITE(52302), t82595, uint32_t(1)); }); })});
if (going2_41263) {
{
(void)({ const Value t82596 = M7_41264; ({ const Value t82597[] = {Value(function(w5602, "", 2, {G16_41247, Value(dx_41262)}, 2))}; invoke(t82596, NM(21), SITE(52303), t82597, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t82598[] = {t_41261, t2_41254, add(t2_41254, Value(1.4))}; call(G.on6_5084, undefined, t82598, uint32_t(3)); }))) {
(void)({ Value t82599 = element(M7_41264, 1.0); Value t82600 = add(element(w_41251, 0.0), Value(0.1)); Value t82601 = add(element(w_41251, 1.0), Value(0.06)); f5321(t82599, t82600, t82601, made(SHAPE(852), {Value(1.0)})); });
}
}
return made(SHAPE(884), {({ Obj* t82602 = object(5); t82602->put(NM(237), Value(dx_41262)); t82602->put(NM(543), Value((dx_41262 / num(get(get(G16_41247, NM(359), SITE(52304)), NM(126), SITE(52305)))))); t82602->put(NM(470), Value((dx_41262 / num(get(get(G16_41247, NM(359), SITE(52306)), NM(126), SITE(52307)))))); t82602->put(NM(458), Value(0.0)); copyInto(t82602, ({ const Value t82603[] = {d_41245}; call(G.low7_5105, undefined, t82603, uint32_t(1)); })); Value{t82602}; }), ({ const Value t82604 = M7_41264; ({ const Value t82605[] = {global(NM(501), SITE(52308))}; invoke(t82604, NM(52), SITE(52309), t82605, uint32_t(1)); }); }), made(SHAPE(885), {Value(1.0), Value((less(t_41261, Value((num(get(z_41253, NM(122), SITE(52310))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t82606[] = {d_41245, G16_41247, get(({ const Value t82607[] = {d_41245}; call(G.low7_5105, undefined, t82607, uint32_t(1)); }), NM(169), SITE(52311)), Value(dx_41262)}; call(G.ghost_5108, undefined, t82606, uint32_t(4)); })}), listed({Value(function(w5603, "", 1, {t_41261, t2_41254, G16_41247, z_41253, P14_41246}, 2))})});
}
// fit2 161710
Value f5824(Value c2_42051) { Globals& G = *now_; 
const Value t83962 = c2_42051; needObject(t83962); Value G16_42052 = get(t83962, NM(425), SITE(53198)); Value d_42053 = ({ const Value t83963[] = {G16_42052}; call(G.side6_5148, undefined, t83963, uint32_t(1)); }); Value mx_42054 = ({ const Value t83964[] = {G16_42052}; call(G.lean4_5149, undefined, t83964, uint32_t(1)); }); bool gas_42055 = equal(get(c2_42051, NM(1271), SITE(53199)), TX(4509)); Value y_42056 = get(G16_42052, NM(2176), SITE(53200));
if (truthy(({ const bool t83965 = gas_42055; !t83965 ? Value(t83965) : get(G16_42052, NM(859), SITE(53201)); }))) {
return f5820(c2_42051);
}
return made(SHAPE(844), {TX(4506), listed({Value((num(mx_42054) - (num(d_42053) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_42051, NM(907), SITE(53202)), TX(4506)})}), ({ Arr* t83966 = array(3); t83966->push(listed({Value(0.06), TX(4505)})); spread(t83966, ({ const Value t83967[] = {({ const Value t83968[] = {Value(1.72), Value(3.2)}; call(G.backs2_4919, undefined, t83968, uint32_t(2)); }), TX(3925)}; call(G.cue_4923, undefined, t83967, uint32_t(2)); })); t83966->push(listed({Value(3.83), TX(4499)})); Value{t83966}; }), Value(function(w5825, "at", 1, {c2_42051, mx_42054, d_42053, y_42056, Value(gas_42055)}, 0))});
}
Value w5824(const Call& c) { (void)c;  return Value(f5824(c[0])); }
// function 161721
Value w5827(const Call& c) { (void)c;   const bool gas_42055 = truthy(c.fn->held_()[0]);  Value p2_42063 = c[0]; 
if (gas_42055) {
{
(void)({ const Value t83982 = p2_42063; ({ const Value t83983[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t83984 = p2_42063; ({ const Value t83985[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4507)}), listed({Value(0.6), TX(1735)}), listed({Value(1.0), TX(4508)})}; invoke(t83984, NM(236), SITE(53207), t83985, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t83982, NM(126), SITE(53208), t83983, uint32_t(7)); }); });
(void)({ const Value t83986 = p2_42063; ({ const Value t83987[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3831)}; invoke(t83986, NM(126), SITE(53209), t83987, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t83988 = p2_42063; ({ const Value t83989[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1629), Value(1.0), Value(0.015)}; invoke(t83988, NM(126), SITE(53210), t83989, uint32_t(7)); }); });
(void)({ const Value t83990 = p2_42063; ({ const Value t83991[] = {Value(0.03), Value(0.005), Value(0.03), TX(335)}; invoke(t83990, NM(112), SITE(53211), t83991, uint32_t(4)); }); });
(void)({ const Value t83992 = p2_42063; ({ const Value t83993[] = {TX(4510), Value(0.0), TX(3968), Value(0.014)}; invoke(t83992, NM(217), SITE(53212), t83993, uint32_t(4)); }); });
}
}
return undefined;
}
// function 164403
Value w5915(const Call& c) { (void)c;   const Value n3_42480 = c.fn->held_()[0];  Value l2_42485 = c[0]; 
return Value(!truthy(({ const Value t84774 = get(n3_42480, NM(1727), SITE(53785)); ({ const Value t84775[] = {Value(function(w5916, "", 1, {l2_42485}, 2))}; invoke(t84774, NM(55), SITE(53786), t84775, uint32_t(1)); }); })));
}
// fx 164492
Value w5945(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42556 = c.fn->held_()[0]; const Value shots_42552 = c.fn->held_()[1];  Value x_42581 = c[0]; Value V3_42582 = c[1]; 
return ({ const Value t84880[] = {x_42581, V3_42582, t_42556, shots_42552}; call(G.flash3_5260, undefined, t84880, uint32_t(4)); });
}
// function 164623
Value w5965(const Call& c) { (void)c;   const Value show4_42651 = c.fn->held_()[0];  Value c3_42657 = c[0]; 
return Value(({ Value t85029 = get(c3_42657, NM(49), SITE(54000)); equal(t85029, get(show4_42651, NM(49), SITE(54001))); }));
}
// s 80
Value w6124(const Call& c) { (void)c; Value self = c.self;    Value kind3_43191 = c[0]; Value v_43192 = c[1]; Value t87403 = c[2]; if (t87403.undef()) t87403 = Value(0.0); Value d_43193 = t87403; 
return glue({({ const Value t87404 = self; ({ const Value t87405[] = {kind3_43191, v_43192, d_43193}; invoke(t87404, NM(2435), SITE(56507), t87405, uint32_t(3)); }); }), (equal(kind3_43191, TX(4958)) ? TX(2) : TX(197)), ({ const Value t87406 = self; ({ const Value t87407[] = {kind3_43191}; invoke(t87406, NM(64), SITE(56508), t87407, uint32_t(1)); }); })});
}
// wear 653
Value w6189(const Call& c) { Globals& G = *now_; (void)c;     Value x_43391 = c[0]; Value name_43392 = c[1]; Value l_43393 = c[2]; Value y_43394 = c[3]; Value w_43395 = c[4]; Value v_43396 = c[5]; 
Value c2_43397 = (less(v_43396, Value(60.0), 1) ? get(G.C_30, NM(855), SITE(57097)) : (less(v_43396, Value(25.0), 1) ? get(G.C_30, NM(36), SITE(57098)) : get(G.C_30, NM(1095), SITE(57099))));
(void)({ const Value t87982[] = {x_43391, name_43392, l_43393, Value((num(y_43394) - 18.2)), Value(11.5), TX(5090)}; call(G.label_52, undefined, t87982, uint32_t(6)); });
(void)({ double t87984 = (num(y_43394) - 4.5); Value t87985 = ({ const Value t87983[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t87983, uint32_t(2)); }); f4(x_43391, Value(std::ceil(num(v_43396))), l_43393, Value(t87984), t87985, (equal(c2_43397, get(G.C_30, NM(855), SITE(57101))) ? get(G.C_30, NM(37), SITE(57100)) : c2_43397), TX(12)); });
(void)({ const Value t87986 = TX(5091); set(x_43391, NM(25), t87986, SITE(57102)); t87986; });
(void)({ const Value t87987 = x_43391; ({ const Value t87988[] = {l_43393, y_43394, w_43395, Value(2.0)}; invoke(t87987, NM(44), SITE(57103), t87988, uint32_t(4)); }); });
(void)({ const Value t87989 = c2_43397; set(x_43391, NM(25), t87989, SITE(57104)); t87989; });
(void)({ const Value t87990 = x_43391; ({ const Value t87991[] = {l_43393, y_43394, Value((num(w_43395) * num(({ const Value t87992[] = {Value((num(v_43396) / 100.0))}; call(G.clamp_34, undefined, t87992, uint32_t(1)); })))), Value(2.0)}; invoke(t87990, NM(44), SITE(57105), t87991, uint32_t(4)); }); });
(void)({ const Value t87993 = get(G.C_30, NM(37), SITE(57106)); set(x_43391, NM(25), t87993, SITE(57107)); t87993; });
(void)({ const Value t87994 = x_43391; ({ const Value t87995[] = {Value((num(add(l_43393, Value((num(w_43395) * num(({ const Value t87996[] = {Value((num(v_43396) / 100.0))}; call(G.clamp_34, undefined, t87996, uint32_t(1)); })))))) - 1.0)), Value((num(y_43394) - 1.5)), Value(2.0), Value(5.0)}; invoke(t87994, NM(44), SITE(57108), t87995, uint32_t(4)); }); });
return undefined;
}
// function 739
Value w6208(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double ch2_43425 = num(c.fn->held_()[0]); const Value t_43418 = c.fn->held_()[1]; const Value cw_43424 = c.fn->held_()[2]; const Value x_43419 = c.fn->held_()[3]; const Value row7_43423 = c.fn->held_()[4]; const Value h4_43421 = c.fn->held_()[5]; const double L3_43422 = num(c.fn->held_()[6]); const Value w_43420 = c.fn->held_()[7]; const double y02_43426 = num(c.fn->held_()[8]);  const Value t88105 = listOf(c[0]); Value k_43449 = element(t88105, 0.0); Value unit3_43450 = element(t88105, 2.0); Value dec_43451 = element(t88105, 3.0); Value top2_43452 = element(t88105, 4.0); Value warn_43453 = element(t88105, 5.0); Value alarm_43454 = element(t88105, 6.0); Value t88106 = element(t88105, 7.0); if (t88106.undef()) t88106 = Value(0.0); Value low9_43455 = t88106; Value t88107 = element(t88105, 8.0); if (t88107.undef()) t88107 = Value(1.0); Value mul_43456 = t88107; Value t88108 = element(t88105, 9.0); if (t88108.undef()) t88108 = Value(0.0); Value plus2_43457 = t88108; Value i_43458 = c[1]; 
const Value t88109 = listOf(f6202(i_43458, row7_43423, cw_43424, h4_43421, ch2_43425, L3_43422, w_43420, y02_43426)); Value px3_43459 = element(t88109, 0.0); Value py2_43460 = element(t88109, 1.0); double y_43461 = (num(add(py2_43460, Value(ch2_43425))) - 9.0); Value v_43462 = add(Value((num(({ const Value t88110 = element(t_43418, k_43449); !t88110.none() ? t88110 : Value(0.0); })) * num(mul_43456))), plus2_43457); double p_43464 = f6209(v_43462, low9_43455, top2_43452, cw_43424); double z_43465 = f6209((less(low9_43455, Value(0.0), 0) ? Value(0.0) : low9_43455), low9_43455, top2_43452, cw_43424); Value c2_43466 = ({ const Value t88111[] = {k_43449, v_43462, warn_43453, alarm_43454}; call(G.worry_79, undefined, t88111, uint32_t(4)); });
(void)({ const Value t88113 = ({ const Value t88112[] = {c2_43466}; call(G.still_75, undefined, t88112, uint32_t(1)); }); set(x_43419, NM(45), t88113, SITE(57208)); t88113; });
(void)({ const Value t88114 = c2_43466; set(x_43419, NM(25), t88114, SITE(57209)); t88114; });
(void)({ const Value t88115 = x_43419; ({ const Value t88116[] = {add(px3_43459, Value(Jmin(p_43464, z_43465))), Value(y_43461), Value(std::fabs((p_43464 - z_43465))), Value(2.0)}; invoke(t88115, NM(44), SITE(57210), t88116, uint32_t(4)); }); });
(void)({ const Value t88117 = get(G.C_30, NM(37), SITE(57211)); set(x_43419, NM(25), t88117, SITE(57212)); t88117; });
(void)({ const Value t88118 = x_43419; ({ const Value t88119[] = {Value((num(add(px3_43459, Value(p_43464))) - 1.0)), Value((y_43461 - 2.0)), Value(2.0), Value(6.0)}; invoke(t88118, NM(44), SITE(57213), t88119, uint32_t(4)); }); });
(void)({ Value t88124 = ({ const Value t88120[] = {({ const Value t88121 = get(self, NM(757), SITE(57214)); ({ const Value t88122[] = {k_43449, v_43462, Value((num(top2_43452) - num(low9_43455))), dec_43451}; invoke(t88121, NM(53), SITE(57215), t88122, uint32_t(4)); }); }), dec_43451}; call(G.fix_32, undefined, t88120, uint32_t(2)); }); Value t88125 = add(px3_43459, Value(1.2)); Value t88126 = ({ const Value t88123[] = {element(get(self, NM(2467), SITE(57216)), i_43458), Value(600.0)}; call(G.F_31, undefined, t88123, uint32_t(2)); }); f4(x_43419, t88124, t88125, Value((y_43461 - 5.0)), t88126, (equal(c2_43466, get(G.C_30, NM(855), SITE(57218))) ? get(G.C_30, NM(37), SITE(57217)) : c2_43466), TX(12)); });
return undefined;
}
// function 1341
Value w6284(const Call& c) { (void)c;   const Value p_43873 = c.fn->held_()[0];  Value n3_43877 = c[0]; Value i_43878 = c[1]; 
double x_43879 = ((-99.0) + (num(i_43878) * 66.0));
(void)({ const Value t88983 = p_43873; ({ const Value t88984[] = {Value((x_43879 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(245), TX(5255)}; invoke(t88983, NM(82), SITE(57866), t88984, uint32_t(7)); }); });
(void)({ const Value t88985 = p_43873; ({ const Value t88986[] = {n3_43877, Value(x_43879), Value(66.0), Value(7.0), TX(5262), made(SHAPE(1119), {Value(5.6), Value(44.0)})}; invoke(t88985, NM(593), SITE(57867), t88986, uint32_t(6)); }); });
{ double k_43880 = 0.0;
for (; (k_43880 <= 5.0); (k_43880 = (k_43880 + 1.0))) {
(void)({ const Value t88988 = p_43873; ({ const Value t88989[] = {((less(i_43878, Value(3.0), 0) && (k_43880 > 3.0)) ? TX(5257) : TX(5258)), Value(1.3), Value(((x_43879 - 20.0) + (k_43880 * 8.0))), Value(81.0), Value(((x_43879 - 20.0) + (k_43880 * 8.0))), Value((truthy(Jmod(k_43880, 5.0)) ? 77.5 : 75.0))}; invoke(t88988, NM(48), SITE(57868), t88989, uint32_t(6)); }); });
} }
return undefined;
}
// amp 3867
Value w6452(const Call& c) { (void)c;     Value p_45041 = c[0]; Value x_45042 = c[1]; Value y_45043 = c[2]; Value h4_45044 = c[3]; Value c2_45045 = c[4]; Value w_45046 = c[5]; 
double q2_45047 = (num(h4_45044) / 2.0);
(void)({ const Value t91856 = p_45041; ({ const Value t91857[] = {c2_45045, w_45046, Value((num(x_45042) - (q2_45047 * 0.62))), add(y_45043, Value((q2_45047 * 0.85))), x_45042, Value((num(y_45043) - (q2_45047 * 0.85))), add(x_45042, Value((q2_45047 * 0.62))), add(y_45043, Value((q2_45047 * 0.85)))}; invoke(t91856, NM(48), SITE(59525), t91857, uint32_t(8)); }); });
(void)({ const Value t91858 = p_45041; ({ const Value t91859[] = {c2_45045, w_45046, Value((num(x_45042) - (q2_45047 * 0.38))), add(y_45043, Value((q2_45047 * 0.2))), add(x_45042, Value((q2_45047 * 0.38))), add(y_45043, Value((q2_45047 * 0.2)))}; invoke(t91858, NM(48), SITE(59526), t91859, uint32_t(6)); }); });
return undefined;
}
// function 4337
Value w6499(const Call& c) { (void)c;   const Value pitch_45376 = c.fn->held_()[0]; const double need3_45380 = num(c.fn->held_()[1]);  Value e_45381 = c[0]; 
return Value(((num(pitch_45376) * num(e_45381)) >= need3_45380));
}
// live 5809
Value w6641(const Call& c) { Globals& G = *now_; (void)c;     Value p_46094 = c[0]; Value S37_46095 = c[1]; Value D9_46096 = c[2]; Value v_46097 = c[3]; 
Value t_46098 = get(v_46097, NM(122), SITE(61330));
(void)({ const Value t94666 = listed({({ const Value t94661[] = {t_46098, D9_46096}; call(G.press_118, undefined, t94661, uint32_t(2)); }), ({ const Value t94662[] = {t_46098}; call(G.oilP_114, undefined, t94662, uint32_t(1)); }), ({ const Value t94663[] = {t_46098}; call(G.volt_119, undefined, t94663, uint32_t(1)); }), ({ const Value t94664[] = {t_46098}; call(G.water_116, undefined, t94664, uint32_t(1)); }), ({ const Value t94665[] = {t_46098, D9_46096}; call(G.fuel_117, undefined, t94665, uint32_t(2)); })}); ({ const Value t94667[] = {Value(function(w6642, "", 2, {p_46094}, 2))}; invoke(t94666, NM(21), SITE(61331), t94667, uint32_t(1)); }); });
(void)({ const Value t94668 = p_46094; ({ const Value t94669[] = {get(v_46097, NM(35), SITE(61332)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t94670 = v_46097; ({ const Value t94671[] = {TX(5649), TX(6014)}; invoke(t94670, NM(239), SITE(61333), t94671, uint32_t(2)); }); }), ({ Obj* t94672 = object(2); copyInto(t94672, G.SANS_126); t94672->put(NM(2458), Value(15.0)); Value{t94672}; })}; invoke(t94668, NM(2503), SITE(61334), t94669, uint32_t(6)); }); });
(void)({ const Value t94673 = p_46094; ({ const Value t94674[] = {get(v_46097, NM(897), SITE(61335)), Value(1.0), Value(68.8), Value(10.5), TX(5649), ({ Obj* t94675 = object(2); copyInto(t94675, G.SANS_126); t94675->put(NM(2458), Value(21.0)); Value{t94675}; })}; invoke(t94673, NM(2503), SITE(61336), t94674, uint32_t(6)); }); });
(void)({ const Value t94676 = p_46094; ({ const Value t94677[] = {get(v_46097, NM(2512), SITE(61337)), Value(24.0), Value(69.2), Value(6.0), TX(6012), made(SHAPE(1111), {Value(19.0)})}; invoke(t94676, NM(37), SITE(61338), t94677, uint32_t(6)); }); });
(void)({ const Value t94678 = p_46094; ({ const Value t94679[] = {Value(0.0), Value(4.0), ({ const Value t94680 = p_46094; ({ const Value t94681[] = {S37_46095, get(v_46097, NM(0), SITE(61339))}; invoke(t94680, NM(1383), SITE(61340), t94681, uint32_t(2)); }); }), TX(5171), Value(47.0), Value(4.4), TX(5196), Value(9.0)}; invoke(t94678, NM(549), SITE(61341), t94679, uint32_t(8)); }); });
(void)({ const Value t94682 = p_46094; ({ const Value t94683[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t94684 = p_46094; ({ const Value t94685[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t94684, NM(1045), SITE(61342), t94685, uint32_t(3)); }); })}; invoke(t94682, NM(231), SITE(61343), t94683, uint32_t(4)); }); });
return undefined;
}
// live 6204
Value w6693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46287 = c[0]; Value S37_46288 = c[1]; Value D9_46289 = c[2]; Value v_46290 = c[3]; 
(void)({ const Value t95249[] = {Value(38.0), Value(function(w6694, "", 2, {v_46290, S37_46288, p_46287, self}, 2))}; call(G.rowOf_135, undefined, t95249, uint32_t(2)); });
(void)({ const Value t95250 = p_46287; ({ const Value t95251[] = {get(v_46290, NM(897), SITE(61720)), Value((-2.0)), Value(5.0), Value(38.0), TX(6264), TX(6265), made(SHAPE(1112), {Value(3.0), Value(78.0)})}; invoke(t95250, NM(1066), SITE(61721), t95251, uint32_t(7)); }); });
(void)({ const Value t95252 = p_46287; ({ const Value t95253[] = {get(v_46290, NM(2512), SITE(61722)), Value(54.0), Value(18.0), Value(9.0), TX(6266), made(SHAPE(1111), {Value(24.0)})}; invoke(t95252, NM(37), SITE(61723), t95253, uint32_t(6)); }); });
(void)({ const Value t95254 = p_46287; ({ const Value t95255[] = {get(v_46290, NM(35), SITE(61724)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t95256 = v_46290; ({ const Value t95257[] = {TX(6264), TX(6267)}; invoke(t95256, NM(239), SITE(61725), t95257, uint32_t(2)); }); }), TX(6265)}; invoke(t95254, NM(1066), SITE(61726), t95255, uint32_t(6)); }); });
Value f3_46291 = (truthy(get(v_46290, NM(210), SITE(61729))) ? Value(1.0) : (truthy(get(v_46290, NM(101), SITE(61728))) ? ({ const Value t95258[] = {get(v_46290, NM(122), SITE(61727)), D9_46289}; call(G.fuel_117, undefined, t95258, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t95259 = p_46287; ({ const Value t95260[] = {TX(5124), Value(108.0), Value((-8.0)), Value(8.4), TX(6266)}; invoke(t95259, NM(37), SITE(61730), t95260, uint32_t(5)); }); });
(void)({ const Value t95261[] = {Value(8.0), Value(function(w6695, "", 2, {p_46287, f3_46291}, 2))}; call(G.rowOf_135, undefined, t95261, uint32_t(2)); });
return undefined;
}
// state 6798
Value w6745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46584 = c[0]; Value t_46585 = c[1]; Value L3_46586 = c[2]; 
Value s2_46587 = (!truthy(get(t_46585, NM(1392), SITE(62541))) ? null : (truthy(get(t_46585, NM(2388), SITE(62540))) ? listed({TX(6319), get(G.C_30, NM(36), SITE(62517))}) : (!truthy(get(t_46585, NM(2317), SITE(62539))) ? listed({TX(6320), get(G.C_30, NM(36), SITE(62518))}) : (truthy(get(t_46585, NM(2066), SITE(62538))) ? listed({TX(6321), get(G.C_30, NM(1095), SITE(62519))}) : (truthy(get(t_46585, NM(1915), SITE(62537))) ? listed({TX(6322), get(G.C_30, NM(1095), SITE(62520))}) : (truthy(get(t_46585, NM(2395), SITE(62536))) ? listed({TX(6323), get(G.C_30, NM(36), SITE(62521))}) : (truthy(get(t_46585, NM(2341), SITE(62535))) ? listed({TX(6324), TX(6325)}) : (truthy(get(t_46585, NM(1840), SITE(62534))) ? listed({TX(6326), get(G.C_30, NM(1095), SITE(62522))}) : ((less(get(t_46585, NM(1988), SITE(62532)), Value(0.3), 1) && less(get(t_46585, NM(2546), SITE(62533)), Value(6.0), 1)) ? listed({TX(6327), get(G.C_30, NM(36), SITE(62523))}) : ((less(get(t_46585, NM(1988), SITE(62530)), Value((-0.3)), 0) && less(get(t_46585, NM(1824), SITE(62531)), Value(5.0), 1)) ? listed({TX(6328), get(G.C_30, NM(36), SITE(62524))}) : (truthy(get(t_46585, NM(2536), SITE(62529))) ? listed({TX(6329), get(G.C_30, NM(855), SITE(62525))}) : ((less(get(t_46585, NM(549), SITE(62527)), Value(0.05), 1) && less(get(t_46585, NM(1824), SITE(62528)), Value(3.0), 1)) ? listed({TX(6330), get(G.C_30, NM(1095), SITE(62526))}) : null))))))))))));
if (!truthy(s2_46587)) {
return undefined;
}
double room8_46588 = (({ Value t96071 = get(self, NM(2471), SITE(62542)); (num(t96071) - num(get(self, NM(2470), SITE(62543)))); }) - 12.0);
double q2_46590 = f6746(element(s2_46587, 0.0), x_46584, room8_46588);
if ((q2_46590 < 9.9)) {
{
Value k_46592 = ({ Value t96072 = G.SHORT2_139; element(t96072, element(s2_46587, 0.0)); });
if ((!truthy(k_46592) || ((q2_46590 = f6746(k_46592, x_46584, room8_46588)) < 9.9))) {
return undefined;
}
(void)({ const Value t96073 = k_46592; put(s2_46587, Value(0.0), t96073); t96073; });
}
}
(void)({ const Value t96075 = ({ const Value t96074[] = {Value(q2_46590), Value(600.0)}; call(G.F_31, undefined, t96074, uint32_t(2)); }); set(x_46584, NM(24), t96075, SITE(62544)); t96075; });
(void)({ const Value t96076 = TX(11); set(x_46584, NM(28), t96076, SITE(62545)); t96076; });
(void)({ const Value t96077 = TX(2431); set(x_46584, NM(1736), t96077, SITE(62546)); t96077; });
(void)({ const Value t96078 = element(s2_46587, 1.0); set(x_46584, NM(25), t96078, SITE(62547)); t96078; });
(void)({ const Value t96079 = x_46584; ({ const Value t96080[] = {element(s2_46587, 0.0), Value((num(({ Value t96081 = get(self, NM(2470), SITE(62548)); add(t96081, get(self, NM(2471), SITE(62549))); })) / 2.0)), Value((num(get(L3_46586, NM(1864), SITE(62550))) - 3.0))}; invoke(t96079, NM(29), SITE(62551), t96080, uint32_t(3)); }); });
(void)({ const Value t96082 = TX(12); set(x_46584, NM(28), t96082, SITE(62552)); t96082; });
return undefined;
}
// v 6919
Value w6767(const Call& c) { (void)c;     Value t_46655 = c[0]; 
return ({ const Value t96192 = get(t_46655, NM(0), SITE(62630)); truthy(t96192) ? t96192 : Value(0.0); });
}
// v 6920
Value w6768(const Call& c) { Globals& G = *now_; (void)c;     Value t_46656 = c[0]; 
return Value(({ double t96194 = std::fabs(num(({ const Value t96193 = get(t_46656, NM(1824), SITE(62631)); truthy(t96193) ? t96193 : Value(0.0); }))); (t96194 * num(get(G.U_21, NM(135), SITE(62632)))); }));
}
// M 6927
Value w6769(const Call& c) { (void)c;     Value x_46657 = c[0]; Value y_46658 = c[1]; Value r_46659 = c[2]; Value o_46660 = c[3]; 
return ({ Obj* t96195 = object(5); t96195->put(NM(135), TX(5096)); t96195->put(NM(7), x_46657); t96195->put(NM(8), y_46658); t96195->put(NM(126), r_46659); copyInto(t96195, o_46660); Value{t96195}; });
}
// start 8098
Value w6910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_47285 = c[0]; 
if (!truthy(get(self, NM(101), SITE(64003)))) {
return undefined;
}
Value t_47286 = ({ const Value t97639 = ({ const Value t97638 = call(G.now_198, undefined, nullptr, uint32_t(0)); set(self, NM(2602), t97638, SITE(64004)); t97638; }); set(self, NM(1136), t97639, SITE(64005)); t97639; }); double gap3_47287 = (truthy(get(self, NM(1269), SITE(64007))) ? (num(ts_47285) - num(get(self, NM(1269), SITE(64006)))) : 0.0);
(void)({ const Value t97640 = ts_47285; set(self, NM(1269), t97640, SITE(64008)); t97640; });
(void)({ const Value t97641 = Value(object()); set(self, NM(221), t97641, SITE(64009)); t97641; });
if (truthy(get(self, NM(2603), SITE(64010)))) {
{
const Value t97642 = get(self, NM(2603), SITE(64011)); needObject(t97642); Value g_47288 = get(t97642, NM(236), SITE(64012)); Value s2_47289 = get(t97642, NM(77), SITE(64013));
{ try {
if (({ Value t97646 = ({ const Value t97644 = g_47288; ({ const Value t97645[] = {s2_47289, get(g_47288, NM(2604), SITE(64014))}; invoke(t97644, NM(2605), SITE(64015), t97645, uint32_t(2)); }); }); !equal(t97646, get(g_47288, NM(2606), SITE(64016))); })) {
({ const Value t97647 = self; const Value t97649 = get(t97647, NM(542), SITE(64017)); const double t97650 = (num(t97649) + 1.0); set(t97647, NM(542), Value(t97650), SITE(64018)); t97650; });
}
(void)({ const Value t97651 = g_47288; ({ const Value t97652[] = {s2_47289}; invoke(t97651, NM(2607), SITE(64019), t97652, uint32_t(1)); }); });
}
 catch (Thrown& t97643) { (void)t97643; 
} }
(void)({ const Value t97653 = null; set(self, NM(2603), t97653, SITE(64020)); t97653; });
}
}
if ((((gap3_47287 > 0.0) && (gap3_47287 < 60000.0)) && !truthy(get(global(NM(5), SITE(64021)), NM(950), SITE(64022))))) {
{
(void)({ const Value t97654 = get(self, NM(1304), SITE(64023)); ({ const Value t97655[] = {Value(gap3_47287)}; invoke(t97654, NM(2), SITE(64024), t97655, uint32_t(1)); }); });
if ((gap3_47287 > 250.0)) {
(void)({ const Value t97656 = self; ({ const Value t97657[] = {TX(6440), made(SHAPE(1203), {Value(Jround(gap3_47287)), get(self, NM(1198), SITE(64025))})}; invoke(t97656, NM(2030), SITE(64026), t97657, uint32_t(2)); }); });
} else {
if (((gap3_47287 > 28.0) && less(lengthOf(get(self, NM(946), SITE(64027)), SITE(64028)), Value(12.0), 0))) {
(void)({ const Value t97658 = get(self, NM(946), SITE(64029)); ({ const Value t97659[] = {({ Arr* t97660 = array(2); t97660->push(Value(Jround(gap3_47287))); spread(t97660, ({ const Value t97661 = get(self, NM(1198), SITE(64030)); truthy(t97661) ? t97661 : Value(array()); })); Value{t97660}; })}; invoke(t97658, NM(2), SITE(64031), t97659, uint32_t(1)); }); });
}
}
}
}
(void)({ t_47286; undefined; });
return undefined;
}
// function 8227
Value w6927(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t97856 = false; set(self, NM(921), Value(t97856), SITE(64228)); t97856; });
return undefined;
}
// trackZ 8602
Value w6973(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47481 = c[0]; Value k_47482 = c[1]; 
double e_47483 = ({ double t98160 = (truthy(double(i32(num(k_47482)) & i32(1.0))) ? 1.0 : (-1.0)); (t98160 * G.TRACK_255); }); double l_47484 = double(i32(num(k_47482)) >> (u32(1.0) & 31)); double n3_47485 = Jround(num(add(get(q2_47481, NM(115), SITE(64454)), Value(0.3))));
return ((l_47484 < n3_47485) ? Value((({ double t98162 = G.OURS_228; (t98162 + ({ double t98161 = G.LANE_227; (t98161 * Jmin(l_47484, (num(get(q2_47481, NM(115), SITE(64455))) - 1.0))); })); }) + e_47483)) : add(({ Value t98165 = ({ const Value t98163[] = {q2_47481}; call(G.base_234, undefined, t98163, uint32_t(1)); }); add(t98165, Value(({ double t98164 = G.LANE_227; (t98164 * Jmin((l_47484 - n3_47485), Jmax(0.0, (num(get(q2_47481, NM(235), SITE(64456))) - 1.0)))); }))); }), Value(e_47483)));
}
// trailOf 8893
Value w6997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47645 = c[0]; Value o_47646 = c[1]; Value x_47647 = c[2]; Value y_47648 = c[3]; Value m3_47649 = c[4]; Value lit6_47650 = c[5]; 
if (((less(get(o_47646, NM(58), SITE(64772)), Value(8.0), 1) && less(get(o_47646, NM(167), SITE(64773)), Value(14.0), 1)) && less(get(get(K_47645, NM(120), SITE(64774)), NM(488), SITE(64775)), Value(0.3), 0))) {
(void)({ const Value t98552 = self; ({ const Value t98553[] = {K_47645, Value(({ Value t98555 = get(o_47646, NM(77), SITE(64776)); (num(t98555) - (({ Value t98554 = get(o_47646, NM(114), SITE(64777)); (num(t98554) * num(get(o_47646, NM(58), SITE(64778)))); }) * 0.5)); })), Value(({ Value t98556 = get(o_47646, NM(167), SITE(64779)); (num(t98556) * num(get(o_47646, NM(114), SITE(64780)))); })), Value(5.0), Value(({ double t98557 = (num(get(K_47645, NM(181), SITE(64781))) / num(m3_47649)); (t98557 - num(get(K_47645, NM(285), SITE(64782)))); })), Value(0.5)}; invoke(t98552, NM(2647), SITE(64783), t98553, uint32_t(6)); }); });
}
const Value t98558 = K_47645; needObject(t98558); Value c2_47651 = get(t98558, NM(128), SITE(64784)); Value css12_47652 = get(t98558, NM(233), SITE(64785)); Value L3_47653 = get(t98558, NM(171), SITE(64786));
if (((!truthy(lit6_47650) || !truthy(get(self, NM(1455), SITE(64787)))) || less(get(L3_47653, NM(203), SITE(64788)), Value(0.25), 0))) {
return undefined;
}
double rel_47654 = ({ Value t98560 = get(K_47645, NM(1400), SITE(64789)); (num(t98560) - ({ Value t98559 = get(o_47646, NM(114), SITE(64790)); (num(t98559) * num(get(o_47646, NM(167), SITE(64791)))); })); }); Value l_47655 = ({ const Value t98561[] = {Value(((rel_47654 * num(get(self, NM(1455), SITE(64792)))) * num(m3_47649))), Value((-170.0)), Value(170.0)}; call(G.clamp4_220, undefined, t98561, uint32_t(3)); });
if ((std::fabs(num(l_47655)) < 5.0)) {
return undefined;
}
double a2_47656 = ({ double t98563 = Jmin(0.75, num(get(L3_47653, NM(203), SITE(64793)))); (t98563 * num(({ const Value t98562[] = {Value((std::fabs(num(l_47655)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_220, undefined, t98562, uint32_t(3)); }))); });
for (Walk t98564((less(get(o_47646, NM(114), SITE(64797)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_47645, NM(1330), SITE(64794)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_47645, NM(1328), SITE(64795)), Value(2.0)}), listed({Value((-0.49)), get(K_47645, NM(1330), SITE(64796)), Value(1.4)})}))); t98564.next();) { const Value t98565 = listOf(t98564.now()); Value e_47657 = element(t98565, 0.0); Value col_47658 = element(t98565, 1.0); Value w_47659 = element(t98565, 2.0);
(void)({ const Value t98566 = self; ({ const Value t98567[] = {c2_47651, css12_47652, add(x_47647, Value((({ double t98568 = (num(get(o_47646, NM(114), SITE(64798))) * num(e_47657)); (t98568 * num(get(o_47646, NM(58), SITE(64799)))); }) * num(m3_47649)))), Value((num(y_47648) - (0.72 * num(m3_47649)))), l_47655, col_47658, Value((a2_47656 * (less(e_47657, Value(0.0), 1) ? 0.8 : 1.0))), w_47659}; invoke(t98566, NM(48), SITE(64800), t98567, uint32_t(8)); }); });
}
return undefined;
}
// function 11281
Value w7129(const Call& c) { (void)c;     Value p_48299 = c[0]; Value q2_48300 = c[1]; 
return Value(({ bool t99538 = equal(get(q2_48300, NM(56), SITE(65565)), TX(2085)); (double(t99538) - double(equal(get(p_48299, NM(56), SITE(65566)), TX(2085)))); }));
}
// function 12254
Value w7203(const Call& c) { (void)c;   const Value u_48785 = c.fn->held_()[0]; const Value w_48783 = c.fn->held_()[1]; const Value b_48782 = c.fn->held_()[2]; const double k_48787 = num(c.fn->held_()[3]);  const Value t100658 = listOf(c[0]); Value x_48788 = element(t100658, 0.0); Value y_48789 = element(t100658, 1.0); 
return listed({Value((num(u_48785) - (num(x_48788) * num(w_48783)))), add(b_48782, Value(((num(y_48789) * k_48787) * 1.5)))});
}
// abbey 15637
Value w7428(const Call& c) { Globals& G = *now_; (void)c;     Value K_50330 = c[0]; Value i_50331 = c[1]; Value T4_50332 = c[2]; 
Value P14_50333 = f126(K_50330, T4_50332, made(SHAPE(1266), {Value(1.0), Value((less(({ const Value t105187 = T4_50332; ({ const Value t105188[] = {Value(1.0)}; invoke(t105187, NM(126), SITE(69438), t105188, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50334 = element(listed({(less(({ const Value t105189 = T4_50332; ({ const Value t105190[] = {Value(2.0)}; invoke(t105189, NM(126), SITE(69439), t105190, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap4_50335 = (less(({ const Value t105191 = T4_50332; ({ const Value t105192[] = {Value(3.0)}; invoke(t105191, NM(126), SITE(69440), t105192, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_575 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t105193 = P14_50333; ({ const Value t105194[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall4_50334, G.TILE_396, Value(3.0)}; invoke(t105193, NM(151), SITE(69441), t105194, uint32_t(8)); }); });
(void)({ const Value t105195 = P14_50333; ({ const Value t105196[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_50331, NM(106), SITE(69442))}; invoke(t105195, NM(254), SITE(69443), t105196, uint32_t(9)); }); });
(void)({ const Value t105197 = P14_50333; ({ const Value t105198[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall4_50334, G.TILE_396, Value(3.0)}; invoke(t105197, NM(151), SITE(69444), t105198, uint32_t(8)); }); });
(void)({ const Value t105199 = P14_50333; ({ const Value t105200[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_50331, NM(106), SITE(69445)), Value(1.0))}; invoke(t105199, NM(254), SITE(69446), t105200, uint32_t(9)); }); });
(void)({ const Value t105201 = P14_50333; ({ const Value t105202[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall4_50334, G.TILE_396, Value(0.0)}; invoke(t105201, NM(151), SITE(69447), t105202, uint32_t(8)); }); });
for (Walk t105203(listed({Value((-13.0)), Value(14.0)})); t105203.next();) { Value a2_50336 = t105203.now();
{
(void)({ const Value t105204 = P14_50333; ({ const Value t105205[] = {a2_50336, Value(0.0), Value(9.0), Value(38.0), wall4_50334}; invoke(t105204, NM(82), SITE(69448), t105205, uint32_t(5)); }); });
(void)({ const Value t105206 = P14_50333; ({ const Value t105207[] = {listed({listed({listed({Value((num(a2_50336) - 0.4)), Value(21.0)}), listed({add(a2_50336, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_50336) - 0.4)), Value(31.0)}), listed({add(a2_50336, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50332, NM(235), SITE(69449))))))}; invoke(t105206, NM(246), SITE(69450), t105207, uint32_t(3)); }); });
(void)({ const Value t105208 = P14_50333; ({ const Value t105209[] = {listed({listed({Value((num(a2_50336) - 0.6)), Value(38.0)}), listed({Value((num(a2_50336) - 0.8)), Value(41.0)}), listed({add(a2_50336, Value(1.4)), Value(46.0)}), listed({add(a2_50336, Value(3.0)), Value(47.6)}), listed({add(a2_50336, Value(3.0)), Value(50.0)}), listed({add(a2_50336, Value(4.5)), Value(56.0)}), listed({add(a2_50336, Value(6.0)), Value(50.0)}), listed({add(a2_50336, Value(6.0)), Value(47.6)}), listed({add(a2_50336, Value(7.6)), Value(46.0)}), listed({add(a2_50336, Value(9.8)), Value(41.0)}), listed({add(a2_50336, Value(9.6)), Value(38.0)})}), cap4_50335}; invoke(t105208, NM(245), SITE(69451), t105209, uint32_t(2)); }); });
(void)({ const Value t105210 = P14_50333; ({ const Value t105211[] = {add(a2_50336, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_50331, NM(106), SITE(69452)), a2_50336), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t105210, NM(254), SITE(69453), t105211, uint32_t(10)); }); });
(void)({ const Value t105212 = P14_50333; ({ const Value t105213[] = {add(a2_50336, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t105212, NM(231), SITE(69454), t105213, uint32_t(5)); }); });
}
}
(void)({ const Value t105214 = P14_50333; ({ const Value t105215[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall4_50334}; invoke(t105214, NM(245), SITE(69455), t105215, uint32_t(2)); }); });
(void)({ const Value t105216 = P14_50333; ({ const Value t105217[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t105216, NM(82), SITE(69456), t105217, uint32_t(5)); }); });
(void)({ const Value t105218 = P14_50333; ({ const Value t105219[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_50331, NM(106), SITE(69457)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t105218, NM(254), SITE(69458), t105219, uint32_t(10)); }); });
(void)({ const Value t105220 = P14_50333; ({ const Value t105221[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t105220, NM(252), SITE(69459), t105221, uint32_t(3)); }); });
(void)({ const Value t105222 = P14_50333; ({ const Value t105223[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t105222, NM(252), SITE(69460), t105223, uint32_t(3)); }); });
(void)({ const Value t105224 = P14_50333; ({ const Value t105225[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t105224, NM(252), SITE(69461), t105225, uint32_t(3)); }); });
return undefined;
}
// bavfarm 15659
Value w7429(const Call& c) { (void)c;     Value K_50337 = c[0]; Value i_50338 = c[1]; Value T4_50339 = c[2]; 
Value P14_50340 = f126(K_50337, T4_50339, made(SHAPE(1266), {Value(1.0), Value((less(({ const Value t105226 = T4_50339; ({ const Value t105227[] = {Value(1.0)}; invoke(t105226, NM(126), SITE(69462), t105227, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_50341 = ({ Value t105230 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t105230, double(i32((num(({ const Value t105228 = T4_50339; ({ const Value t105229[] = {Value(2.0)}; invoke(t105228, NM(126), SITE(69463), t105229, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_50342 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t105231 = P14_50340; ({ const Value t105232[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_50342, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t105231, NM(151), SITE(69464), t105232, uint32_t(9)); }); });
(void)({ const Value t105233 = P14_50340; ({ const Value t105234[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_50341}; invoke(t105233, NM(82), SITE(69465), t105234, uint32_t(5)); }); });
(void)({ const Value t105235 = P14_50340; ({ const Value t105236[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t105235, NM(82), SITE(69466), t105236, uint32_t(5)); }); });
(void)({ const Value t105237 = P14_50340; ({ const Value t105238[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_50342}; invoke(t105237, NM(245), SITE(69467), t105238, uint32_t(2)); }); });
(void)({ const Value t105239 = P14_50340; ({ const Value t105240[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_50341}; invoke(t105239, NM(245), SITE(69468), t105240, uint32_t(2)); }); });
(void)({ const Value t105241 = P14_50340; ({ const Value t105242[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_50338, NM(106), SITE(69469)), made(SHAPE(30), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t105241, NM(254), SITE(69470), t105242, uint32_t(10)); }); });
(void)({ const Value t105243 = P14_50340; ({ const Value t105244[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_50341}; invoke(t105243, NM(82), SITE(69471), t105244, uint32_t(5)); }); });
if ((less(get(get(K_50337, NM(171), SITE(69472)), NM(263), SITE(69473)), Value(0.1), 1) && less(get(K_50337, NM(332), SITE(69474)), Value(0.3), 0))) {
(void)({ const Value t105245 = P14_50340; ({ const Value t105246[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t105249 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t105249, double(i32((num(({ const Value t105247 = T4_50339; ({ const Value t105248[] = {Value(4.0)}; invoke(t105247, NM(126), SITE(69475), t105248, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t105245, NM(82), SITE(69476), t105246, uint32_t(6)); }); });
}
(void)({ const Value t105250 = P14_50340; ({ const Value t105251[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t105252 = P14_50340; ({ const Value t105253[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t105252, NM(249), SITE(69477), t105253, uint32_t(1)); }); })}; invoke(t105250, NM(245), SITE(69478), t105251, uint32_t(2)); }); });
(void)({ const Value t105254 = P14_50340; ({ const Value t105255[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t105254, NM(82), SITE(69479), t105255, uint32_t(5)); }); });
(void)({ const Value t105256 = P14_50340; ({ const Value t105257[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t105256, NM(245), SITE(69480), t105257, uint32_t(2)); }); });
(void)({ const Value t105258 = P14_50340; ({ const Value t105259[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50338, NM(106), SITE(69481))), 6.0))}; invoke(t105258, NM(261), SITE(69482), t105259, uint32_t(5)); }); });
if (less(({ const Value t105260 = T4_50339; ({ const Value t105261[] = {Value(5.0)}; invoke(t105260, NM(126), SITE(69483), t105261, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_50343 = 0.0;
for (; (e_50343 < 5.0); (e_50343 = (e_50343 + 1.0))) {
(void)({ const Value t105263 = P14_50340; ({ const Value t105264[] = {Value((43.0 + (e_50343 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t105263, NM(82), SITE(69484), t105264, uint32_t(5)); }); });
} }
}
return undefined;
}
// pit 16436
Value w7486(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50796 = c[0]; Value X_50797 = c[1]; 
return ({ const Value t106747[] = {({ const Value t106748[] = {sd_50796, Value(1680.0), Value((num(X_50797) / 2900.0))}; call(G.noise_225, undefined, t106748, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_223, undefined, t106747, uint32_t(3)); });
}
// function 17261
Value w7556(const Call& c) { (void)c;     Value R3_51216 = c[0]; 
return Value((truthy(get(R3_51216, NM(374), SITE(70873))) ? 1.0 : 0.0));
}
// storknest 18120
Value w7624(const Call& c) { Globals& G = *now_; (void)c;     Value K_51506 = c[0]; Value q2_51507 = c[1]; Value T4_51508 = c[2]; 
Value P14_51509 = f126(K_51506, T4_51508, undefined); Value doy_51510 = ({ const Value t108225[] = {K_51506}; call(G.doyOf_400, undefined, t108225, uint32_t(1)); }); bool here3_51511 = (less(doy_51510, Value(84.0), 1) && less(doy_51510, Value(238.0), 0));
(void)({ const Value t108226 = P14_51509; ({ const Value t108227[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T4_51508, NM(235), SITE(71281))))))}; invoke(t108226, NM(246), SITE(71282), t108227, uint32_t(3)); }); });
(void)({ const Value t108228 = P14_51509; ({ const Value t108229[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t108228, NM(245), SITE(71283), t108229, uint32_t(2)); }); });
(void)({ const Value t108230 = P14_51509; ({ const Value t108231[] = {({ const Value t108232 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t108233[] = {Value(function(w7625, "", 1, {}, 2))}; invoke(t108232, NM(16), SITE(71284), t108233, uint32_t(1)); }); }), get(P14_51509, NM(239), SITE(71285)), Value(0.7)}; invoke(t108230, NM(246), SITE(71286), t108231, uint32_t(3)); }); });
if (!here3_51511) {
return undefined;
}
for (Walk t108234(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t108234.next();) { const Value t108235 = listOf(t108234.now()); Value a2_51513 = element(t108235, 0.0); Value d_51514 = element(t108235, 1.0);
{
(void)({ const Value t108236 = P14_51509; ({ const Value t108237[] = {listed({listed({listed({a2_51513, Value(9.4)}), listed({a2_51513, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t108236, NM(246), SITE(71287), t108237, uint32_t(3)); }); });
(void)({ const Value t108238 = P14_51509; ({ const Value t108239[] = {a2_51513, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t108238, NM(248), SITE(71288), t108239, uint32_t(5)); }); });
(void)({ const Value t108240 = P14_51509; ({ const Value t108241[] = {listed({listed({Value((num(a2_51513) - (0.42 * num(d_51514)))), Value(10.2)}), listed({Value((num(a2_51513) - (0.72 * num(d_51514)))), Value(10.0)}), listed({Value((num(a2_51513) - (0.2 * num(d_51514)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t108240, NM(245), SITE(71289), t108241, uint32_t(3)); }); });
(void)({ const Value t108242 = P14_51509; ({ const Value t108243[] = {listed({listed({listed({add(a2_51513, Value((0.3 * num(d_51514)))), Value(10.3)}), listed({add(a2_51513, Value((0.36 * num(d_51514)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t108242, NM(246), SITE(71290), t108243, uint32_t(3)); }); });
(void)({ const Value t108244 = P14_51509; ({ const Value t108245[] = {listed({listed({listed({add(a2_51513, Value((0.38 * num(d_51514)))), Value(10.78)}), listed({add(a2_51513, Value((0.85 * num(d_51514)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t108244, NM(246), SITE(71291), t108245, uint32_t(3)); }); });
}
}
return undefined;
}
// function 18562
Value w7662(const Call& c) { Globals& G = *now_; (void)c;   const Value g_51757 = c.fn->held_()[0]; const Value late3_51754 = c.fn->held_()[1]; const Value b_51756 = c.fn->held_()[2]; const double on13_51753 = num(c.fn->held_()[3]);  Value v_51758 = c[0]; Value q2_51759 = c[1]; 
return ({ const Value t109007[] = {({ const Value t109008[] = {v_51758, element(g_51757, q2_51759), Value((0.6 * num(late3_51754)))}; call(G.mix3_221, undefined, t109008, uint32_t(3)); }), element(b_51756, q2_51759), Value(on13_51753)}; call(G.mix3_221, undefined, t109007, uint32_t(3)); });
}
// slip 19661
Value w7692(const Call& c) { Globals& G = *now_; (void)c;     Value d_51839 = c[0]; 
return ({ const Value t109096[] = {Value((num(get(G.STOP_672, NM(100), SITE(71809))) - std::fabs(num(d_51839)))), Value(0.0), Value(({ Value t109097 = get(G.STOP_672, NM(100), SITE(71810)); (num(t109097) - num(get(G.STOP_672, NM(504), SITE(71811)))); }))}; call(G.ease_223, undefined, t109096, uint32_t(3)); });
}
// every 21630
Value w7821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_52296 = c[0]; Value t110331 = c[1]; if (t110331.undef()) t110331 = Value(1.0); Value k_52297 = t110331; 
Value share6_52298 = ({ const Value t110332[] = {({ const Value t110333 = get(st4_52296, NM(60), SITE(72984)); !t110333.none() ? t110333 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_220, undefined, t110332, uint32_t(3)); }); double m3_52299 = (((60.0 * num(({ Value t110336 = G.EVERY2_774; element(t110336, ({ const Value t110334[] = {Value(Jround(num(({ const Value t110335 = get(st4_52296, NM(422), SITE(72985)); !t110335.none() ? t110335 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_220, undefined, t110334, uint32_t(3)); })); }))) * num(k_52297)) / num(share6_52298));
return Value((m3_52299 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t110337 = self; invoke(t110337, NM(1267), SITE(72986), nullptr, uint32_t(0)); }))))))))));
}
// other 21776
Value w7831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52377 = c[0]; 
return ({ const Value t110516 = get(get(self, NM(828), SITE(73230)), NM(183), SITE(73231)); ({ const Value t110517[] = {Value(function(w7832, "", 1, {s2_52377}, 2))}; invoke(t110516, NM(55), SITE(73232), t110517, uint32_t(1)); }); });
}
// secs 21894
Value w7843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52452 = c[0]; Value l_52453 = c[1]; 
return ({ const Value t110715 = get(get(get(self, NM(828), SITE(73417)), NM(549), SITE(73418)), NM(598), SITE(73419)); ({ const Value t110716[] = {o_52452, Value(((num(l_52453) - num(({ const Value t110717 = self; ({ const Value t110718[] = {o_52452}; invoke(t110717, NM(519), SITE(73420), t110718, uint32_t(1)); }); }))) * 3.7))}; invoke(t110715, NM(532), SITE(73421), t110716, uint32_t(2)); }); });
}
// z 22359
Value w7886(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52650 = c[0]; 
return ({ const Value t111196 = get(get(self, NM(828), SITE(73931)), NM(4), SITE(73932)); ({ const Value t111197[] = {get(o_52650, NM(77), SITE(73933)), get(o_52650, NM(53), SITE(73934)), get(o_52650, NM(114), SITE(73935))}; invoke(t111196, NM(108), SITE(73936), t111197, uint32_t(3)); }); });
}
// rail 22601
Value w7919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52816 = c[0]; Value far7_52817 = c[1]; 
Value w_52818 = get(get(self, NM(828), SITE(74229)), NM(4), SITE(74230));
{ double i_52819 = std::floor(({ double t111538 = (num(s2_52816) - 4.0); (t111538 / G.CELL4_808); })); double e_52820 = std::floor(({ Value t111539 = add(s2_52816, far7_52817); (num(t111539) / G.CELL4_808); }));
for (; (i_52819 <= e_52820); (i_52819 = (i_52819 + 1.0))) {
{
Value r_52821 = ({ const Value t111540 = get(self, NM(1696), SITE(74231)); ({ const Value t111541[] = {Value(i_52819)}; invoke(t111540, NM(176), SITE(74232), t111541, uint32_t(1)); }); });
if (({ Value t111542 = r_52821; equal(t111542, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1696), SITE(74233)), NM(177), SITE(74234)), Value(900.0), 1)) {
(void)({ const Value t111543 = get(self, NM(1696), SITE(74235)); invoke(t111543, NM(178), SITE(74236), nullptr, uint32_t(0)); });
}
(void)(r_52821 = Value((less(get(({ const Value t111544 = w_52818; ({ const Value t111545[] = {Value(({ double t111546 = i_52819; (t111546 * G.CELL4_808); }))}; invoke(t111544, NM(116), SITE(74237), t111545, uint32_t(1)); }); }), NM(505), SITE(74238)), Value(0.02), 1) || less(get(({ const Value t111547 = w_52818; ({ const Value t111548[] = {Value((({ double t111550 = ({ double t111549 = i_52819; (t111549 * G.CELL4_808); }); (t111550 + G.CELL4_808); }) - 1.0))}; invoke(t111547, NM(116), SITE(74239), t111548, uint32_t(1)); }); }), NM(505), SITE(74240)), Value(0.02), 1))));
(void)({ const Value t111551 = get(self, NM(1696), SITE(74241)); ({ const Value t111552[] = {Value(i_52819), r_52821}; invoke(t111551, NM(179), SITE(74242), t111552, uint32_t(2)); }); });
}
}
if (truthy(r_52821)) {
return Value(Jmax(0.0, (({ double t111553 = i_52819; (t111553 * G.CELL4_808); }) - num(s2_52816))));
}
}
} }
return null;
}
// trumpet 24933
Value w8087(const Call& c) { Globals& G = *now_; (void)c;     Value t_53768 = c[0]; 
return made(SHAPE(1374), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t114613[] = {Value((num(t_53768) * 12.0))}; call(G.sin2_844, undefined, t114613, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// build 26191
Value w8186(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53964 = c[0]; 
if (truthy(get(q2_53964, NM(1213), SITE(77721)))) {
return q2_53964;
}
(void)({ const Value t114930 = ({ const Value t114928[] = {({ const Value t114929[] = {get(q2_53964, NM(6), SITE(77722)), Value(0.55)}; call(G.smooth_881, undefined, t114929, uint32_t(2)); })}; call(G.P5_882, undefined, t114928, uint32_t(1)); }); set(q2_53964, NM(796), t114930, SITE(77723)); t114930; });
if (truthy(get(q2_53964, NM(775), SITE(77724)))) {
{
Value l_53965 = Value(array()); Value n3_53966 = lengthOf(get(q2_53964, NM(6), SITE(77725)), SITE(77726));
{ double i_53968 = 0.0;
for (; less(Value(i_53968), n3_53966, 0); (i_53968 = (i_53968 + 1.0))) {
{
Value a2_53969 = ({ Value t114932 = get(q2_53964, NM(6), SITE(77727)); element(t114932, i_53968); }); Value b_53970 = ({ Value t114933 = get(q2_53964, NM(6), SITE(77728)); element(t114933, Jmod((i_53968 + 1.0), num(n3_53966))); }); Value d_53971 = ({ const Value t114934[] = {Value(({ Value t114935 = element(b_53970, 0.0); (num(t114935) - num(element(a2_53969, 0.0))); })), Value(({ Value t114936 = element(b_53970, 1.0); (num(t114936) - num(element(a2_53969, 1.0))); }))}; call(G.hypot3_873, undefined, t114934, uint32_t(2)); }); Value k_53972 = ({ const Value t114937[] = {Value(1.0), Value(Jround((num(d_53971) / (0.115 / (less(get(q2_53964, NM(775), SITE(77729)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_869, undefined, t114937, uint32_t(2)); });
{ double e_53973 = 0.0;
for (; less(Value(e_53973), k_53972, 0); (e_53973 = (e_53973 + 1.0))) {
(void)({ const Value t114939 = l_53965; ({ const Value t114940[] = {listed({({ const Value t114941[] = {element(a2_53969, 0.0), element(b_53970, 0.0), Value((e_53973 / num(k_53972)))}; call(G.mix3_221, undefined, t114941, uint32_t(3)); }), ({ const Value t114942[] = {element(a2_53969, 1.0), element(b_53970, 1.0), Value((e_53973 / num(k_53972)))}; call(G.mix3_221, undefined, t114942, uint32_t(3)); })})}; invoke(t114939, NM(2), SITE(77730), t114940, uint32_t(1)); }); });
} }
}
} }
Value s2_53967 = glue({TX(1643), ({ const Value t114943 = element(element(l_53965, 0.0), 0.0); ({ const Value t114944[] = {Value(3.0)}; invoke(t114943, NM(174), SITE(77731), t114944, uint32_t(1)); }); }), TX(197), ({ const Value t114945 = element(element(l_53965, 0.0), 1.0); ({ const Value t114946[] = {Value(3.0)}; invoke(t114945, NM(174), SITE(77732), t114946, uint32_t(1)); }); })});
{ double i_53974 = 0.0;
for (; ({ double t114948 = i_53974; less(Value(t114948), lengthOf(l_53965, SITE(77733)), 0); }); (i_53974 = (i_53974 + 1.0))) {
{
Value a2_53975 = element(l_53965, i_53974); Value b_53976 = element(l_53965, ({ double t114949 = (i_53974 + 1.0); Jmod(t114949, num(lengthOf(l_53965, SITE(77734)))); })); double r_53977 = (num(({ const Value t114950[] = {Value(({ Value t114951 = element(b_53976, 0.0); (num(t114951) - num(element(a2_53975, 0.0))); })), Value(({ Value t114952 = element(b_53976, 1.0); (num(t114952) - num(element(a2_53975, 1.0))); }))}; call(G.hypot3_873, undefined, t114950, uint32_t(2)); })) * 0.62);
(void)(s2_53967 = ({ Value t114961 = s2_53967; add(t114961, glue({TX(6688), ({ const Value t114953 = Value(r_53977); ({ const Value t114954[] = {Value(3.0)}; invoke(t114953, NM(174), SITE(77735), t114954, uint32_t(1)); }); }), TX(197), ({ const Value t114955 = Value(r_53977); ({ const Value t114956[] = {Value(3.0)}; invoke(t114955, NM(174), SITE(77736), t114956, uint32_t(1)); }); }), TX(6689), ({ const Value t114957 = element(b_53976, 0.0); ({ const Value t114958[] = {Value(3.0)}; invoke(t114957, NM(174), SITE(77737), t114958, uint32_t(1)); }); }), TX(197), ({ const Value t114959 = element(b_53976, 1.0); ({ const Value t114960[] = {Value(3.0)}; invoke(t114959, NM(174), SITE(77738), t114960, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t114963 = ({ const Value t114962[] = {add(s2_53967, TX(3689))}; call(G.P5_882, undefined, t114962, uint32_t(1)); }); set(q2_53964, NM(796), t114963, SITE(77739)); t114963; });
}
}
(void)({ const Value t114966 = ({ const Value t114964[] = {({ const Value t114965[] = {get(q2_53964, NM(183), SITE(77740)), Value(0.55)}; call(G.smooth_881, undefined, t114965, uint32_t(2)); })}; call(G.P5_882, undefined, t114964, uint32_t(1)); }); set(q2_53964, NM(200), t114966, SITE(77741)); t114966; });
return ({ ({ const bool t114967 = true; set(q2_53964, NM(1213), Value(t114967), SITE(77742)); t114967; }); (q2_53964); });
}
// box3 29344
Value w8281(const Call& c) { Globals& G = *now_; (void)c;     Value x_54361 = c[0]; Value y_54362 = c[1]; Value len2_54363 = c[2]; Value wid_54364 = c[3]; Value t115679 = c[4]; if (t115679.undef()) t115679 = Value(0.0); Value yaw_54365 = t115679; 
return made(SHAPE(89), {x_54361, y_54362, Value((num(len2_54363) / 2.0)), Value((num(wid_54364) / 2.0)), ({ const Value t115680[] = {yaw_54365}; call(G.cos5_994, undefined, t115680, uint32_t(1)); }), ({ const Value t115681[] = {yaw_54365}; call(G.sin5_993, undefined, t115681, uint32_t(1)); })});
}
// constructor 30454
Value w8359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_54613 = c[0]; 
(void)({ const Value t116545 = w_54613; set(self, NM(4), t116545, SITE(78856)); t116545; });
(void)({ const Value t116546 = Value(array()); set(self, NM(183), t116546, SITE(78857)); t116546; });
(void)({ const Value t116547 = null; set(self, NM(110), t116547, SITE(78858)); t116547; });
(void)({ const double t116548 = 0.0; set(self, NM(101), Value(t116548), SITE(78859)); t116548; });
(void)({ const double t116549 = 0.0; set(self, NM(115), Value(t116549), SITE(78860)); t116549; });
(void)({ const Value t116550 = null; set(self, NM(784), t116550, SITE(78861)); t116550; });
(void)({ const Value t116551 = null; set(self, NM(412), t116551, SITE(78862)); t116551; });
(void)({ const double t116552 = 0.0; set(self, NM(2098), Value(t116552), SITE(78863)); t116552; });
return self;
}
// function 36020
static Sleeper g8538(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_55199 = c.fn->held_()[0]; const Value S37_55184 = c.fn->held_()[1];  
{ double i_55200 = 0.0;
for (; (i_55200 < 6.0); (i_55200 = (i_55200 + 1.0))) {
{
(void)(co_await Each{({ const Value t119517 = b_55199; ({ const Value t119518[] = {({ Value t119521 = get(b_55199, NM(7), SITE(81273)); add(t119521, ({ const Value t119519 = S37_55184; ({ const Value t119520[] = {Value((-0.8)), Value(0.8)}; invoke(t119519, NM(115), SITE(81274), t119520, uint32_t(2)); }); })); }), get(b_55199, NM(108), SITE(81275)), made(SHAPE(181), {Value(0.5)})}; invoke(t119517, NM(916), SITE(81276), t119518, uint32_t(3)); }); })});
(void)({ const double t119522 = 1.0; set(b_55199, NM(758), Value(t119522), SITE(81277)); t119522; });
(void)(co_await Each{({ const Value t119523 = S37_55184; ({ const Value t119524[] = {({ const Value t119525 = S37_55184; ({ const Value t119526[] = {Value(0.6), Value(2.0)}; invoke(t119525, NM(115), SITE(81278), t119526, uint32_t(2)); }); })}; invoke(t119523, NM(854), SITE(81279), t119524, uint32_t(1)); }); })});
(void)({ const double t119527 = 0.0; set(b_55199, NM(758), Value(t119527), SITE(81280)); t119527; });
(void)(co_await Each{({ const Value t119528 = S37_55184; ({ const Value t119529[] = {({ const Value t119530 = S37_55184; ({ const Value t119531[] = {Value(0.2), Value(1.0)}; invoke(t119530, NM(115), SITE(81281), t119531, uint32_t(2)); }); })}; invoke(t119528, NM(854), SITE(81282), t119529, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w8538(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8538(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 37212
static Sleeper g8598(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_55397 = c[0]; Value up6_55398 = c[1]; Value t120416 = c[2]; if (t120416.undef()) t120416 = Value(object()); Value o_55399 = t120416; 
Value q2_55400 = ({ Value t120417 = G.FOWL_915; element(t120417, get(self, NM(944), SITE(81980))); });
if (!truthy(q2_55400)) {
co_return undefined;
}
Value x02_55401 = get(self, NM(7), SITE(81981)); Value u0_55402 = ({ const Value t120418 = get(self, NM(632), SITE(81982)); truthy(t120418) ? t120418 : Value(0.0); }); Value z0_55403 = get(self, NM(108), SITE(81983)); Value z1_55404 = ({ const Value t120419 = get(o_55399, NM(108), SITE(81984)); !t120419.none() ? t120419 : z0_55403; }); bool sits_55405 = (!less(get(self, NM(578), SITE(81985)), Value(0.5), 1) && !truthy(get(o_55399, NM(490), SITE(81986)))); Value d_55406 = ({ const Value t120420[] = {Value((num(x_55397) - num(x02_55401))), Value(((num(up6_55398) - num(u0_55402)) * 0.8))}; call(G.hypot5_1163, undefined, t120420, uint32_t(2)); }); Value v_55407 = ({ const Value t120421 = get(o_55399, NM(897), SITE(81987)); truthy(t120421) ? t120421 : Value((3.4 + (2.2 * Jpow(num(get(q2_55400, NM(168), SITE(81988))), 0.5)))); }); bool land_55408 = !equal(get(o_55399, NM(78), SITE(81989)), Value(false)); Value sail2_55409 = ({ const bool t120422 = less(get(q2_55400, NM(168), SITE(81990)), Value(1.1), 1); t120422 ? Value(t120422) : get(q2_55400, NM(826), SITE(81991)); });
(void)({ const bool t120423 = true; set(self, NM(2831), Value(t120423), SITE(81992)); t120423; });
(void)({ const Value t120424 = self; invoke(t120424, NM(523), SITE(81993), nullptr, uint32_t(0)); });
(void)({ const double t120425 = 0.0; set(self, NM(758), Value(t120425), SITE(81994)); t120425; });
if (less(({ const Value t120426[] = {Value((num(x_55397) - num(x02_55401)))}; call(G.abs7_1162, undefined, t120426, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t120427 = (less(x_55397, x02_55401, 0) ? (-1.0) : 1.0); set(self, NM(114), Value(t120427), SITE(81995)); t120427; });
}
(void)({ const Value t120429 = self; Value t120428 = get(t120429, NM(818), SITE(81996)); if (t120428.none()) { t120428 = get(self, NM(49), SITE(81998)); set(t120429, NM(818), t120428, SITE(81997)); } t120428; });
Value flap_55410 = Value(function(w8599, "flap", 1, {q2_55400, self}, 2));
if (sits_55405) {
{ Value t2_55414 = Value(0.0);
for (; less(t2_55414, Value(0.24), 0); ) {
{
(void)(t2_55414 = ({ Value t120431 = t2_55414; add(t120431, (co_await Rest{undefined})); }));
(void)({ const Value t120433 = ({ const Value t120432[] = {Value((num(t2_55414) / 0.2))}; call(G.clamp6_1166, undefined, t120432, uint32_t(1)); }); set(self, NM(631), t120433, SITE(81999)); t120433; });
(void)({ const double t120435 = (0.55 * num(({ const Value t120434[] = {Value((num(t2_55414) / 0.24))}; call(G.clamp6_1166, undefined, t120434, uint32_t(1)); }))); set(self, NM(578), Value(t120435), SITE(82000)); t120435; });
(void)({ const double t120436 = 0.5; set(self, NM(474), Value(t120436), SITE(82001)); t120436; });
(void)({ const double t120437 = 1.2; set(self, NM(818), Value(t120437), SITE(82002)); t120437; });
}
} }
} else {
(void)({ const double t120438 = 1.0; set(self, NM(578), Value(t120438), SITE(82003)); t120438; });
}
double T4_55411 = (((num(d_55406) / num(v_55407)) + (sits_55405 ? 0.45 : 0.0)) + (land_55408 ? 0.55 : 0.0));
Value t_55412 = Value(0.0);
while (less(t_55412, Value(T4_55411), 0)) {
{
Value dt_55415 = (co_await Rest{undefined});
(void)(t_55412 = ({ const Value t120439[] = {Value(T4_55411), add(t_55412, dt_55415)}; call(G.min8_1160, undefined, t120439, uint32_t(2)); }));
double u_55416 = (num(t_55412) / T4_55411); double s2_55417 = ((sits_55405 && land_55408) ? ((u_55416 * u_55416) * (3.0 - (2.0 * u_55416))) : (sits_55405 ? Jpow(u_55416, 1.6) : (land_55408 ? (1.0 - Jpow((1.0 - u_55416), 1.7)) : u_55416))); double rest5_55418 = (T4_55411 - num(t_55412)); Value brake_55419 = (land_55408 ? ({ const Value t120440[] = {Value(((0.75 - rest5_55418) / 0.55))}; call(G.clamp6_1166, undefined, t120440, uint32_t(1)); }) : Value(0.0)); Value start3_55420 = (sits_55405 ? ({ const Value t120441[] = {Value((1.1 - num(t_55412)))}; call(G.clamp6_1166, undefined, t120441, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t120442 = add(x02_55401, Value(((num(x_55397) - num(x02_55401)) * s2_55417))); set(self, NM(7), t120442, SITE(82004)); t120442; });
(void)({ const Value t120443 = add(z0_55403, Value(((num(z1_55404) - num(z0_55403)) * s2_55417))); set(self, NM(108), t120443, SITE(82005)); t120443; });
double rise_55421 = ((land_55408 && less(up6_55398, u0_55402, 2)) ? (1.0 - Jpow((1.0 - s2_55417), 1.5)) : (land_55408 ? Jpow(s2_55417, 0.8) : Jpow(s2_55417, (less(up6_55398, u0_55402, 1) ? 1.15 : 1.0))));
(void)({ const Value t120447 = ({ const Value t120444[] = {Value((land_55408 ? 0.0 : 0.1)), ({ Value t120446 = add(u0_55402, Value(((num(up6_55398) - num(u0_55402)) * rise_55421))); add(t120446, Value((land_55408 ? ({ double t120445 = (0.44 * num(brake_55419)); (t120445 * (1.0 - num(brake_55419))); }) : 0.0))); })}; call(G.max8_1161, undefined, t120444, uint32_t(2)); }); set(self, NM(632), t120447, SITE(82006)); t120447; });
(void)({ const Value t120451 = ({ const Value t120448[] = {Value(1.0), ({ Value t120450 = ({ const Value t120449 = get(self, NM(578), SITE(82007)); truthy(t120449) ? t120449 : Value(0.0); }); add(t120450, Value((num(dt_55415) / 0.2))); })}; call(G.min8_1160, undefined, t120448, uint32_t(2)); }); set(self, NM(578), t120451, SITE(82008)); t120451; });
(void)({ const Value t120455 = ({ const Value t120452[] = {Value(0.0), Value(({ Value t120454 = ({ const Value t120453 = get(self, NM(631), SITE(82009)); truthy(t120453) ? t120453 : Value(0.0); }); (num(t120454) - (num(dt_55415) / 0.15)); }))}; call(G.max8_1161, undefined, t120452, uint32_t(2)); }); set(self, NM(631), t120455, SITE(82010)); t120455; });
(void)({ const double t120456 = (less(up6_55398, u0_55402, 1) ? (0.3 + (0.7 * num(start3_55420))) : (num(start3_55420) * 0.6)); set(self, NM(813), Value(t120456), SITE(82011)); t120456; });
(void)({ const double t120458 = ({ double t120457 = (num(brake_55419) * num(brake_55419)); (t120457 * (3.0 - (2.0 * num(brake_55419)))); }); set(self, NM(812), Value(t120458), SITE(82012)); t120458; });
double want_55422 = (less(start3_55420, Value(0.1), 1) ? 1.0 : (less(brake_55419, Value(0.05), 1) ? 0.6 : (less(up6_55398, add(u0_55402, Value(1.0)), 1) ? 0.85 : (truthy(sail2_55409) ? (({ double t120460 = std::sin(num(({ double t120459 = (num(t_55412) * 1.5); add(Value(t120459), get(self, NM(49), SITE(82013))); }))); (t120460 > (less(up6_55398, Value((num(u0_55402) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t120466 = ({ Value t120465 = ({ const Value t120461 = get(self, NM(474), SITE(82014)); !t120461.none() ? t120461 : Value(want_55422); }); add(t120465, Value(({ double t120464 = (want_55422 - num(({ const Value t120462 = get(self, NM(474), SITE(82015)); !t120462.none() ? t120462 : Value(want_55422); }))); (t120464 * num(({ const Value t120463[] = {Value(1.0), Value((num(dt_55415) * 7.0))}; call(G.min8_1160, undefined, t120463, uint32_t(2)); }))); }))); }); set(self, NM(474), t120466, SITE(82016)); t120466; });
(void)({ const Value t120469 = (less(brake_55419, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t120467[] = {Value((num(brake_55419) * 1.6))}; call(G.clamp6_1166, undefined, t120467, uint32_t(1)); }))))) : (sits_55405 ? ({ const Value t120468[] = {Value((num(t_55412) / 0.5))}; call(G.clamp6_1166, undefined, t120468, uint32_t(1)); }) : Value(1.0))); set(self, NM(131), t120469, SITE(82017)); t120469; });
(void)({ const Value t120470[] = {dt_55415}; call(flap_55410, undefined, t120470, uint32_t(1)); });
}
}
if (!land_55408) {
{
(void)({ const Value t120471 = x_55397; set(self, NM(7), t120471, SITE(82018)); t120471; });
(void)({ const Value t120472 = up6_55398; set(self, NM(632), t120472, SITE(82019)); t120472; });
co_return undefined;
}
}
(void)({ const Value t120473 = up6_55398; set(self, NM(632), t120473, SITE(82020)); t120473; });
(void)({ const double t120474 = 0.0; set(self, NM(131), Value(t120474), SITE(82021)); t120474; });
(void)({ const double t120475 = 0.0; set(self, NM(813), Value(t120475), SITE(82022)); t120475; });
{ Value t2_55423 = Value(0.0);
for (; less(t2_55423, Value(0.62), 0); ) {
{
Value dt_55424 = (co_await Rest{undefined});
(void)(t2_55423 = add(t2_55423, dt_55424));
(void)({ const Value t120479 = ({ const Value t120477[] = {Value(0.0), Value(({ Value t120478 = get(self, NM(812), SITE(82023)); (num(t120478) - (num(dt_55424) / 0.16)); }))}; call(G.max8_1161, undefined, t120477, uint32_t(2)); }); set(self, NM(812), t120479, SITE(82024)); t120479; });
(void)({ const double t120482 = (0.7 * std::sin(({ Value t120481 = G.PI8_1164; (num(t120481) * num(({ const Value t120480[] = {Value((num(t2_55423) / 0.4))}; call(G.clamp6_1166, undefined, t120480, uint32_t(1)); }))); }))); set(self, NM(631), Value(t120482), SITE(82025)); t120482; });
(void)({ const double t120484 = (1.0 - num(({ const Value t120483[] = {Value(((num(t2_55423) - 0.16) / 0.44))}; call(G.clamp6_1166, undefined, t120483, uint32_t(1)); }))); set(self, NM(578), Value(t120484), SITE(82026)); t120484; });
(void)({ const double t120485 = 0.25; set(self, NM(474), Value(t120485), SITE(82027)); t120485; });
(void)({ const double t120486 = 1.4; set(self, NM(818), Value(t120486), SITE(82028)); t120486; });
}
} }
(void)({ const double t120489 = ({ const double t120488 = ({ const double t120487 = 0.0; set(self, NM(812), Value(t120487), SITE(82029)); t120487; }); set(self, NM(631), Value(t120488), SITE(82030)); t120488; }); set(self, NM(578), Value(t120489), SITE(82031)); t120489; });
(void)({ const Value t120490 = ({ 0.0; undefined; }); set(self, NM(131), t120490, SITE(82032)); t120490; });
(void)({ const bool t120491 = false; set(self, NM(2831), Value(t120491), SITE(82033)); t120491; });
co_return undefined;
}
Value w8598(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8598(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// who 37311
Value w8609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t120526 = c[0]; if (t120526.undef()) t120526 = TX(684); Value kind3_55432 = t120526; Value t120527 = c[1]; if (t120527.undef()) t120527 = Value(object()); Value o_55433 = t120527; 
Value N8_55434 = get(self, NM(937), SITE(82068)); Value P14_55435 = ({ Obj* t120528 = object(2); copyInto(t120528, G.CLOTH2_1169); copyInto(t120528, get(get(get(get(self, NM(871), SITE(82069)), NM(4), SITE(82070)), NM(78), SITE(82071)), NM(129), SITE(82072))); Value{t120528}; }); Value L3_55436 = get(N8_55434, NM(78), SITE(82073)); Value q2_55437 = Value(function(w8610, "q2", 1, {self}, 2)); bool warm15_55438 = less(get(N8_55434, NM(104), SITE(82074)), Value(21.0), 1); bool cold3_55439 = less(get(N8_55434, NM(104), SITE(82075)), Value(8.0), 0);
if (equal(kind3_55432, TX(684))) {
(void)(kind3_55432 = ({ const Value t120529 = self; ({ const Value t120530[] = {TX(672), TX(672), TX(886), TX(886), TX(39), TX(671), TX(718)}; invoke(t120529, NM(917), SITE(82076), t120530, uint32_t(7)); }); }));
}
Value she_55440 = ({ const Value t120534 = ({ const Value t120533 = ({ const Value t120531 = regex(TX(6743), ""); ({ const Value t120532[] = {kind3_55432}; invoke(t120531, NM(210), SITE(82077), t120532, uint32_t(1)); }); }); !truthy(t120533) ? t120533 : Value(!equal(kind3_55432, TX(679))); }); !truthy(t120534) ? t120534 : Value(!equal(kind3_55432, TX(759))); }); Value old3_55441 = ({ const Value t120535 = kind3_55432; ({ const Value t120536[] = {TX(39)}; invoke(t120535, NM(354), SITE(82078), t120536, uint32_t(1)); }); }); bool kid3_55442 = ((equal(kind3_55432, TX(944)) || equal(kind3_55432, TX(721))) || equal(kind3_55432, TX(1121)));
Value a2_55443 = made(SHAPE(1438), {({ const Value t120537[] = {(truthy(({ const bool t120542 = kid3_55442; t120542 ? Value(t120542) : ({ const bool t120541 = equal(L3_55436, TX(33)); !t120541 ? Value(t120541) : ({ const Value t120539 = self; ({ const Value t120540[] = {Value(0.5)}; invoke(t120539, NM(221), SITE(82081), t120540, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_1170 : ({ const Value t120538 = get(P14_55435, NM(137), SITE(82079)); truthy(t120538) ? t120538 : get(G.CLOTH2_1169, NM(137), SITE(82080)); }))}; call(q2_55437, undefined, t120537, uint32_t(1)); }), ({ const Value t120543[] = {({ const Value t120544 = get(P14_55435, NM(131), SITE(82082)); truthy(t120544) ? t120544 : get(G.CLOTH2_1169, NM(131), SITE(82083)); })}; call(q2_55437, undefined, t120543, uint32_t(1)); }), (truthy(old3_55441) ? ({ const Value t120545 = self; ({ const Value t120546[] = {TX(63), TX(6744), TX(6745)}; invoke(t120545, NM(917), SITE(82084), t120546, uint32_t(3)); }); }) : ({ const Value t120547[] = {({ const Value t120548 = get(P14_55435, NM(132), SITE(82085)); truthy(t120548) ? t120548 : get(G.CLOTH2_1169, NM(132), SITE(82086)); })}; call(q2_55437, undefined, t120547, uint32_t(1)); })), ({ const Value t120549[] = {({ const Value t120550 = get(P14_55435, NM(133), SITE(82087)); truthy(t120550) ? t120550 : get(G.CLOTH2_1169, NM(133), SITE(82088)); })}; call(q2_55437, undefined, t120549, uint32_t(1)); }), ({ const Value t120551 = self; ({ const Value t120552[] = {TX(64), TX(65), TX(66)}; invoke(t120551, NM(917), SITE(82089), t120552, uint32_t(3)); }); })});
if ((warm15_55438 && !truthy(old3_55441))) {
{
(void)({ const double t120553 = 1.0; set(a2_55443, NM(140), Value(t120553), SITE(82090)); t120553; });
if (truthy(({ const Value t120554 = self; ({ const Value t120555[] = {Value((equal(L3_55436, TX(33)) ? 0.75 : ((equal(L3_55436, TX(35)) || equal(L3_55436, TX(42))) ? 0.45 : 0.3)))}; invoke(t120554, NM(221), SITE(82091), t120555, uint32_t(1)); }); }))) {
(void)({ const double t120556 = 1.0; set(a2_55443, NM(141), Value(t120556), SITE(82092)); t120556; });
}
}
}
if (cold3_55439) {
{
if (truthy(({ const Value t120557 = self; ({ const Value t120558[] = {Value(0.6)}; invoke(t120557, NM(221), SITE(82093), t120558, uint32_t(1)); }); }))) {
{
(void)({ const double t120559 = 3.0; set(a2_55443, NM(143), Value(t120559), SITE(82094)); t120559; });
(void)({ const Value t120561 = ({ const Value t120560[] = {G.BRIGHT2_1170}; call(q2_55437, undefined, t120560, uint32_t(1)); }); set(a2_55443, NM(144), t120561, SITE(82095)); t120561; });
}
}
(void)({ const double t120562 = 0.25; set(a2_55443, NM(142), Value(t120562), SITE(82096)); t120562; });
}
}
if (truthy(she_55440)) {
{
(void)({ const double t120565 = 1.0; put(a2_55443, ({ const Value t120563 = self; ({ const Value t120564[] = {TX(67), TX(160), TX(69), TX(67)}; invoke(t120563, NM(917), SITE(82097), t120564, uint32_t(4)); }); }), Value(t120565)); t120565; });
if (truthy(({ const Value t120566 = self; ({ const Value t120567[] = {Value((equal(L3_55436, TX(53)) ? 0.7 : 0.35))}; invoke(t120566, NM(221), SITE(82098), t120567, uint32_t(1)); }); }))) {
{
(void)({ const Value t120570 = ({ const Value t120568 = self; ({ const Value t120569[] = {Value(0.55), Value(1.05)}; invoke(t120568, NM(115), SITE(82099), t120569, uint32_t(2)); }); }); set(a2_55443, NM(138), t120570, SITE(82100)); t120570; });
(void)({ const double t120571 = 0.0; set(a2_55443, NM(141), Value(t120571), SITE(82101)); t120571; });
(void)({ const Value t120574 = ({ const Value t120572[] = {((equal(L3_55436, TX(53)) || warm15_55438) ? G.BRIGHT2_1170 : ({ const Value t120573 = get(P14_55435, NM(131), SITE(82102)); truthy(t120573) ? t120573 : get(G.CLOTH2_1169, NM(131), SITE(82103)); }))}; call(q2_55437, undefined, t120572, uint32_t(1)); }); set(a2_55443, NM(131), t120574, SITE(82104)); t120574; });
}
}
}
} else {
{
if (truthy(({ const Value t120578 = ({ const Value t120577 = ({ const Value t120575 = self; ({ const Value t120576[] = {Value(0.22)}; invoke(t120575, NM(221), SITE(82105), t120576, uint32_t(1)); }); }); !truthy(t120577) ? t120577 : Value(!kid3_55442); }); !truthy(t120578) ? t120578 : Value(!equal(kind3_55432, TX(718))); }))) {
(void)({ const double t120579 = 1.0; set(a2_55443, NM(139), Value(t120579), SITE(82106)); t120579; });
}
if (truthy(({ const Value t120582 = ({ const Value t120580 = self; ({ const Value t120581[] = {Value((truthy(old3_55441) ? 0.5 : 0.12))}; invoke(t120580, NM(221), SITE(82107), t120581, uint32_t(1)); }); }); !truthy(t120582) ? t120582 : Value(!kid3_55442); }))) {
(void)({ const double t120583 = 1.0; set(a2_55443, NM(663), Value(t120583), SITE(82108)); t120583; });
}
if (truthy(({ const Value t120586 = ({ const Value t120584 = self; ({ const Value t120585[] = {Value(0.18)}; invoke(t120584, NM(221), SITE(82109), t120585, uint32_t(1)); }); }); !truthy(t120586) ? t120586 : Value(!kid3_55442); }))) {
(void)({ const Value t120589 = ({ const Value t120587 = self; ({ const Value t120588[] = {Value(0.4), Value(1.0)}; invoke(t120587, NM(115), SITE(82110), t120588, uint32_t(2)); }); }); set(a2_55443, NM(142), t120589, SITE(82111)); t120589; });
}
}
}
if (kid3_55442) {
(void)({ const Value t120592 = (equal(kind3_55432, TX(1121)) ? Value(0.5) : ({ const Value t120590 = self; ({ const Value t120591[] = {Value(0.6), Value(0.76)}; invoke(t120590, NM(115), SITE(82112), t120591, uint32_t(2)); }); })); set(a2_55443, NM(135), t120592, SITE(82113)); t120592; });
} else {
if (equal(kind3_55432, TX(718))) {
(void)({ const double t120593 = 0.93; set(a2_55443, NM(135), Value(t120593), SITE(82114)); t120593; });
} else {
(void)({ const double t120597 = ({ double t120596 = (truthy(she_55440) ? 0.94 : 1.0); (t120596 * num(({ const Value t120594 = self; ({ const Value t120595[] = {Value(0.96), Value(1.05)}; invoke(t120594, NM(115), SITE(82115), t120595, uint32_t(2)); }); }))); }); set(a2_55443, NM(135), Value(t120597), SITE(82116)); t120597; });
}
}
if (truthy(old3_55441)) {
{
(void)({ const double t120598 = 0.8; set(a2_55443, NM(946), Value(t120598), SITE(82117)); t120598; });
if (truthy(({ const Value t120599 = self; ({ const Value t120600[] = {Value(0.35)}; invoke(t120599, NM(221), SITE(82118), t120600, uint32_t(1)); }); }))) {
(void)({ const Value t120601 = TX(6706); set(a2_55443, NM(57), t120601, SITE(82119)); t120601; });
}
}
}
if (truthy(({ const bool t120604 = !truthy(get(a2_55443, NM(143), SITE(82120))); !t120604 ? Value(t120604) : ({ const Value t120602 = self; ({ const Value t120603[] = {Value((warm15_55438 ? 0.3 : 0.14))}; invoke(t120602, NM(221), SITE(82121), t120603, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t120614 = (truthy(({ const bool t120613 = equal(L3_55436, TX(34)); !t120613 ? Value(t120613) : ({ const Value t120611 = self; ({ const Value t120612[] = {Value(0.5)}; invoke(t120611, NM(221), SITE(82124), t120612, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t120610 = equal(L3_55436, TX(70)); !t120610 ? Value(t120610) : ({ const Value t120608 = self; ({ const Value t120609[] = {Value(0.5)}; invoke(t120608, NM(221), SITE(82123), t120609, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t120607 = equal(L3_55436, TX(53)); !t120607 ? Value(t120607) : she_55440; })) ? Value(8.0) : ({ const Value t120605 = self; ({ const Value t120606[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t120605, NM(917), SITE(82122), t120606, uint32_t(3)); }); })))); set(a2_55443, NM(143), t120614, SITE(82125)); t120614; });
(void)({ const Value t120618 = (equal(get(a2_55443, NM(143), SITE(82128)), Value(6.0)) ? TX(71) : (equal(get(a2_55443, NM(143), SITE(82127)), Value(5.0)) ? ({ const Value t120615 = self; ({ const Value t120616[] = {TX(1017), TX(6746), TX(431)}; invoke(t120615, NM(917), SITE(82126), t120616, uint32_t(3)); }); }) : ({ const Value t120617[] = {G.BRIGHT2_1170}; call(q2_55437, undefined, t120617, uint32_t(1)); }))); set(a2_55443, NM(144), t120618, SITE(82129)); t120618; });
}
}
if (truthy(({ const bool t120621 = (less(get(N8_55434, NM(104), SITE(82130)), Value(17.0), 1) && !truthy(get(N8_55434, NM(203), SITE(82131)))); !t120621 ? Value(t120621) : ({ const Value t120619 = self; ({ const Value t120620[] = {Value(((equal(L3_55436, TX(33)) || equal(L3_55436, TX(34))) ? 0.4 : 0.12))}; invoke(t120619, NM(221), SITE(82132), t120620, uint32_t(1)); }); }); }))) {
(void)({ const double t120622 = 1.0; set(a2_55443, NM(664), Value(t120622), SITE(82133)); t120622; });
}
Value J4_55444 = ({ Value t120643 = made(SHAPE(1439), {made(SHAPE(1440), {TX(1330), Value(4.0), TX(2190), Value(1.0), ({ const Value t120623 = self; ({ const Value t120624[] = {Value(0.0), Value(0.5)}; invoke(t120623, NM(917), SITE(82134), t120624, uint32_t(2)); }); })}), made(SHAPE(1441), {TX(6747), Value(1.0), TX(6748), (truthy(({ const Value t120625 = self; ({ const Value t120626[] = {Value(0.4)}; invoke(t120625, NM(221), SITE(82135), t120626, uint32_t(1)); }); })) ? TX(1228) : Value(0.0)), Value(1.0)}), made(SHAPE(1442), {TX(80), TX(80), Value(8.0), TX(6749)}), made(SHAPE(1443), {TX(74), TX(74), Value(1.0), TX(6750), Value(1.02)}), made(SHAPE(1444), {({ const Value t120627 = self; ({ const Value t120628[] = {Value(0.5), Value(1.0)}; invoke(t120627, NM(115), SITE(82136), t120628, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t120629 = self; ({ const Value t120630[] = {Value(0.4)}; invoke(t120629, NM(221), SITE(82137), t120630, uint32_t(1)); }); })) ? TX(6751) : Value(0.0)), Value((truthy(({ const Value t120631 = self; ({ const Value t120632[] = {Value(0.6)}; invoke(t120631, NM(221), SITE(82138), t120632, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1445), {TX(565), TX(6752), ({ const Value t120633 = self; ({ const Value t120634[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t120633, NM(917), SITE(82139), t120634, uint32_t(3)); }); }), ({ const Value t120635 = self; ({ const Value t120636[] = {Value(0.0), Value(0.6)}; invoke(t120635, NM(917), SITE(82140), t120636, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t120637 = self; ({ const Value t120638[] = {Value(0.3)}; invoke(t120637, NM(221), SITE(82141), t120638, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1446), {TX(2413), TX(2413), TX(711), Value(0.0), Value(0.0), TX(5175)}), made(SHAPE(1447), {Value(5.0), ({ const Value t120639 = self; ({ const Value t120640[] = {TX(1017), TX(6746)}; invoke(t120639, NM(917), SITE(82142), t120640, uint32_t(2)); }); }), TX(84), TX(6728), TX(409), Value(0.0), Value(1.03)}), made(SHAPE(1448), {Value(1.0), TX(1143), TX(6753), Value(0.0), Value(0.0), Value(0.0), ({ const Value t120641 = self; ({ const Value t120642[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t120641, NM(917), SITE(82143), t120642, uint32_t(3)); }); })})}); element(t120643, kind3_55432); });
return ({ Obj* t120644 = object(5); t120644->put(NM(56), kind3_55432); t120644->put(NM(136), she_55440); copyInto(t120644, a2_55443); copyInto(t120644, J4_55444); copyInto(t120644, o_55433); Value{t120644}; });
}
// indoors 38004
Value w8724(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_55822 = get(self, NM(927), SITE(83168));
return (!truthy(P14_55822) ? Value(array()) : ({ const Value t121738 = ({ const Value t121736 = ({ const Value t121735 = self; invoke(t121735, NM(270), SITE(83169), nullptr, uint32_t(0)); }); ({ const Value t121737[] = {Value(function(w8725, "", 1, {}, 2))}; invoke(t121736, NM(52), SITE(83170), t121737, uint32_t(1)); }); }); ({ const Value t121739[] = {Value(function(w8726, "", 1, {self}, 2))}; invoke(t121738, NM(16), SITE(83171), t121739, uint32_t(1)); }); }));
}
// function 38084
Value w8744(const Call& c) { (void)c;     Value v_55858 = c[0]; 
return ({ const Value t121852 = ({ const Value t121850 = Value(Jround((num(v_55858) * 0.62))); ({ const Value t121851[] = {Value(16.0)}; invoke(t121850, NM(984), SITE(83275), t121851, uint32_t(1)); }); }); ({ const Value t121853[] = {Value(2.0), TX(10)}; invoke(t121852, NM(985), SITE(83276), t121853, uint32_t(2)); }); });
}
// wheel2 38153
Value w8755(const Call& c) { (void)c;     Value P14_55899 = c[0]; Value t_55900 = c[1]; Value x_55901 = c[2]; Value r_55902 = c[3]; Value t121907 = c[4]; if (t121907.undef()) t121907 = TX(436); Value col_55903 = t121907; 
(void)({ const Value t121908 = P14_55899; ({ const Value t121909[] = {x_55901, r_55902, r_55902, ({ const Value t121910[] = {col_55903}; call(t_55900, undefined, t121910, uint32_t(1)); })}; invoke(t121908, NM(231), SITE(83311), t121909, uint32_t(4)); }); });
(void)({ const Value t121911 = P14_55899; ({ const Value t121912[] = {x_55901, r_55902, Value((num(r_55902) * 0.55)), ({ const Value t121913[] = {TX(81)}; call(t_55900, undefined, t121913, uint32_t(1)); }), Value(false)}; invoke(t121911, NM(231), SITE(83312), t121912, uint32_t(5)); }); });
return undefined;
}
// function 39007
Value w8841(const Call& c) { (void)c;     const Value t123253 = listOf(c[0]); Value x_56548 = element(t123253, 0.0); Value y_56549 = element(t123253, 1.0); Value a2_56550 = element(t123253, 2.0); Value b_56551 = element(t123253, 3.0); Value t123254 = element(t123253, 4.0); if (t123254.undef()) t123254 = Value(0.0); Value k_56552 = t123254; 
return glue({TX(1643), x_56548, TX(197), y_56549, TX(1525), add(Value((num(add(x_56548, a2_56550)) / 2.0)), k_56552), TX(197), Value((num(add(y_56549, b_56551)) / 2.0)), TX(197), a2_56550, TX(197), b_56551});
}
// round4 41728
Value w8938(const Call& c) { (void)c;     Value g_56997 = c[0]; Value M7_56998 = c[1]; Value tone3_56999 = c[2]; 
for (Walk t124107(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t124107.next();) { const Value t124108 = listOf(t124107.now()); Value t_57000 = element(t124108, 0.0); Value n3_57001 = element(t124108, 1.0);
(void)({ const Value t124109 = g_56997; ({ const Value t124110[] = {t_57000, ({ const Value t124111[] = {element(M7_56998, n3_57001)}; call(tone3_56999, undefined, t124111, uint32_t(1)); })}; invoke(t124109, NM(43), SITE(84758), t124110, uint32_t(2)); }); });
}
return g_56997;
}
// function 44693
Value w8962(const Call& c) { (void)c;     const Value t124304 = listOf(c[0]); Value x_57103 = element(t124304, 0.0); Value y_57104 = element(t124304, 1.0); 
return made(SHAPE(79), {Value((num(x_57103) / 100.0)), Value((num(y_57104) / 100.0))});
}
// robot 46170
Value w9075(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_1547;
}
// end 46275
Value w9106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_57262 = c[0]; 
return Value(({ Value t124647 = ({ const Value t124641[] = {Value(({ double t124646 = ({ Value t124645 = ({ Value t124644 = add(i_57262, Value(0.15)); add(t124644, Value((0.7 * num(({ const Value t124642 = self; ({ const Value t124643[] = {Value(0.0), i_57262}; invoke(t124642, NM(182), SITE(85078), t124643, uint32_t(2)); }); }))))); }); (num(t124645) * G.G5_1341); }); (t124646 / G.STEP5_1339); }))}; call(G.round5_1343, undefined, t124641, uint32_t(1)); }); (num(t124647) * G.STEP5_1339); }));
}
// mouth 46538
Value w9165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_57554 = c[0]; Value S03_57555 = c[1]; Value line8_57556 = c[2]; Value area5_57557 = c[3]; 
Value w_57558 = get(self, NM(4), SITE(85320));
for (Walk t125219(get(N8_57554, NM(942), SITE(85321))); t125219.next();) { Value i_57559 = t125219.now();
for (Walk t125220(listed({Value((-1.0)), Value(1.0)})); t125220.next();) { Value d_57560 = t125220.now();
{
Value e_57561 = ({ Value t125221 = get(i_57559, NM(77), SITE(85322)); add(t125221, Value((num(d_57560) * num(get(G.STOP_672, NM(100), SITE(85323)))))); }); Value a2_57562 = ({ const Value t125222[] = {e_57561, Value((num(e_57561) - (num(d_57560) * 46.0)))}; call(G.min9_1344, undefined, t125222, uint32_t(2)); }); Value b_57563 = ({ const Value t125223[] = {e_57561, Value((num(e_57561) - (num(d_57560) * 46.0)))}; call(G.max9_1345, undefined, t125223, uint32_t(2)); });
if ((less(b_57563, S03_57555, 0) || less(a2_57562, add(S03_57555, Value(G.CELL7_1338)), 3))) {
continue;
}
Value p_57564 = Value(array());
{ Value X_57565 = ({ const Value t125225[] = {a2_57562, S03_57555}; call(G.max9_1345, undefined, t125225, uint32_t(2)); });
for (; ({ Value t125227 = X_57565; less(t125227, add(({ const Value t125226[] = {b_57563, add(S03_57555, Value(G.CELL7_1338))}; call(G.min9_1344, undefined, t125226, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_57565 = add(X_57565, Value(5.0)))) {
(void)({ const Value t125228 = p_57564; ({ const Value t125229[] = {listed({X_57565, Value((({ Value t125233 = ({ const Value t125230[] = {({ const Value t125231 = w_57558; ({ const Value t125232[] = {X_57565}; invoke(t125231, NM(116), SITE(85324), t125232, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t125230, uint32_t(1)); }); (num(t125233) - G.OURS_228); }) + 0.1))})}; invoke(t125228, NM(2), SITE(85325), t125229, uint32_t(1)); }); });
} }
(void)({ const Value t125234[] = {p_57564, Value(0.07), Value(0.5)}; call(line8_57556, undefined, t125234, uint32_t(3)); });
for (Walk t125235(listed({Value((-G.TRACK_255)), Value(G.TRACK_255)})); t125235.next();) { Value u_57566 = t125235.now();
for (Walk t125236(listed({Value(0.0), Value(0.55)})); t125236.next();) { Value v_57567 = t125236.now();
{
Value q2_57568 = Value(array());
{ Value X_57569 = ({ const Value t125238[] = {Value((num(a2_57562) - 24.0)), S03_57555}; call(G.max9_1345, undefined, t125238, uint32_t(2)); });
for (; ({ Value t125240 = X_57569; less(t125240, add(({ const Value t125239[] = {add(b_57563, Value(24.0)), add(S03_57555, Value(G.CELL7_1338))}; call(G.min9_1344, undefined, t125239, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_57569 = add(X_57569, Value(5.0)))) {
{
double o_57570 = (num(u_57566) - ({ Value t125244 = ({ const Value t125241[] = {Value(({ double t125243 = ({ Value t125242 = X_57569; (num(t125242) - ((num(v_57567) * 12.0) * num(d_57560))); }); (t125243 - num(get(i_57559, NM(77), SITE(85326)))); }))}; call(G.slip_677, undefined, t125241, uint32_t(1)); }); (num(t125244) * num(get(G.STOP_672, NM(852), SITE(85327)))); }));
if (((o_57570 > (({ Value t125248 = ({ const Value t125245[] = {({ const Value t125246 = w_57558; ({ const Value t125247[] = {X_57569}; invoke(t125246, NM(116), SITE(85328), t125247, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t125245, uint32_t(1)); }); (num(t125248) - G.OURS_228); }) + 0.15)) && less(({ const Value t125249[] = {Value(({ double t125251 = ({ Value t125250 = X_57569; (num(t125250) - ((num(v_57567) * 12.0) * num(d_57560))); }); (t125251 - num(get(i_57559, NM(77), SITE(85329)))); }))}; call(G.slip_677, undefined, t125249, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t125252 = q2_57568; ({ const Value t125253[] = {listed({X_57569, Value(o_57570)})}; invoke(t125252, NM(2), SITE(85330), t125253, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t125254[] = {q2_57568, Value(0.34), Value(0.9), made(SHAPE(1516), {Value(1.0)})}; call(line8_57556, undefined, t125254, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// gaps 46625
Value w9181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57660 = c[0]; Value k_57661 = c[1]; 
return ({ const Value t125419 = self; ({ const Value t125420[] = {get(self, NM(630), SITE(85377)), add(Value((num(j_57660) * 16.0)), k_57661), Value(function(w9182, "", 0, {j_57660, k_57661, self}, 2)), Value(700.0)}; invoke(t125419, NM(635), SITE(85378), t125420, uint32_t(4)); }); });
}
// function 49639
Value w9377(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_58873 = c.fn->held_()[0]; const Value h4_58872 = c.fn->held_()[1]; const Value X_58903 = c.fn->held_()[2]; const Value c2_58865 = c.fn->held_()[3]; const double side7_58883 = num(c.fn->held_()[4]); const Value P14_58870 = c.fn->held_()[5];   
Value f3_58904 = ({ const Value t128392[] = {st4_58873, Value((0.24 + (0.08 * num(({ const Value t128393[] = {add(Value(30.0), X_58903)}; call(h4_58872, undefined, t128393, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t128394[] = {add(Value(30.0), X_58903)}; call(h4_58872, undefined, t128394, uint32_t(1)); })))))}; call(G.ease_223, undefined, t128392, uint32_t(3)); });
(void)({ const Value t128395 = c2_58865; ({ const Value t128396[] = {Value(((side7_58883 * num(f3_58904)) * 1.5))}; invoke(t128395, NM(553), SITE(87414), t128396, uint32_t(1)); }); });
(void)({ const Value t128397 = c2_58865; ({ const Value t128398[] = {Value(0.0), Value((num(f3_58904) * 0.2))}; invoke(t128397, NM(180), SITE(87415), t128398, uint32_t(2)); }); });
(void)({ const Value t128399 = c2_58865; ({ const Value t128400[] = {Value((less(X_58903, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t128399, NM(155), SITE(87416), t128400, uint32_t(2)); }); });
(void)({ const Value t128401 = self; ({ const Value t128402[] = {c2_58865, ({ const Value t128403[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P14_58870, undefined, t128403, uint32_t(1)); }), Value(0.0)}; invoke(t128401, NM(538), SITE(87417), t128402, uint32_t(3)); }); });
return undefined;
}
// snowman 49740
Value w9384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58908 = c[0]; Value P14_58909 = c[1]; Value r_58910 = c[2]; Value thumb_58911 = c[3]; 
Value w_58912 = get(c2_58908, NM(162), SITE(87487));
(void)({ const Value t128524 = ({ const Value t128523[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P14_58909, undefined, t128523, uint32_t(1)); }); set(c2_58908, NM(25), t128524, SITE(87488)); t128524; });
for (Walk t128525(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t128525.next();) { const Value t128526 = listOf(t128525.now()); Value y_58913 = element(t128526, 0.0); Value R3_58914 = element(t128526, 1.0);
{
(void)({ const Value t128527 = c2_58908; invoke(t128527, NM(159), SITE(87489), nullptr, uint32_t(0)); });
(void)({ const Value t128528 = c2_58908; ({ const Value t128529[] = {Value(0.0), y_58913, R3_58914, Value(0.0), Value(G.TAU26_1468)}; invoke(t128528, NM(175), SITE(87490), t128529, uint32_t(5)); }); });
(void)({ const Value t128530 = c2_58908; invoke(t128530, NM(161), SITE(87491), nullptr, uint32_t(0)); });
(void)({ const double t128531 = (num(w_58912) * 0.7); set(c2_58908, NM(162), Value(t128531), SITE(87492)); t128531; });
(void)({ const Value t128532 = c2_58908; invoke(t128532, NM(163), SITE(87493), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128534 = ({ const Value t128533[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P14_58909, undefined, t128533, uint32_t(1)); }); set(c2_58908, NM(25), t128534, SITE(87494)); t128534; });
(void)({ const Value t128535 = c2_58908; invoke(t128535, NM(159), SITE(87495), nullptr, uint32_t(0)); });
(void)({ const Value t128536 = c2_58908; ({ const Value t128537[] = {Value(0.2), Value(1.74)}; invoke(t128536, NM(166), SITE(87496), t128537, uint32_t(2)); }); });
(void)({ const Value t128538 = c2_58908; ({ const Value t128539[] = {Value(0.52), Value(1.68)}; invoke(t128538, NM(165), SITE(87497), t128539, uint32_t(2)); }); });
(void)({ const Value t128540 = c2_58908; ({ const Value t128541[] = {Value(0.21), Value(1.64)}; invoke(t128540, NM(165), SITE(87498), t128541, uint32_t(2)); }); });
(void)({ const Value t128542 = c2_58908; invoke(t128542, NM(161), SITE(87499), nullptr, uint32_t(0)); });
(void)({ const Value t128544 = ({ const Value t128543[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P14_58909, undefined, t128543, uint32_t(1)); }); set(c2_58908, NM(25), t128544, SITE(87500)); t128544; });
(void)({ const Value t128545 = c2_58908; invoke(t128545, NM(159), SITE(87501), nullptr, uint32_t(0)); });
(void)({ const Value t128546 = c2_58908; ({ const Value t128547[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU26_1468)}; invoke(t128546, NM(175), SITE(87502), t128547, uint32_t(5)); }); });
for (Walk t128548(listed({Value(1.05), Value(1.25)})); t128548.next();) { Value y_58915 = t128548.now();
{
(void)({ const Value t128549 = c2_58908; ({ const Value t128550[] = {Value(0.34), y_58915}; invoke(t128549, NM(166), SITE(87503), t128550, uint32_t(2)); }); });
(void)({ const Value t128551 = c2_58908; ({ const Value t128552[] = {Value(0.32), y_58915, Value(0.035), Value(0.0), Value(G.TAU26_1468)}; invoke(t128551, NM(175), SITE(87504), t128552, uint32_t(5)); }); });
}
}
(void)({ const Value t128553 = c2_58908; invoke(t128553, NM(161), SITE(87505), nullptr, uint32_t(0)); });
if (less(r_58910, Value(0.6), 0)) {
{
(void)({ const Value t128554 = c2_58908; ({ const Value t128555[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t128554, NM(44), SITE(87506), t128555, uint32_t(4)); }); });
(void)({ const Value t128556 = c2_58908; ({ const Value t128557[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t128556, NM(44), SITE(87507), t128557, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t128559 = ({ const Value t128558[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P14_58909, undefined, t128558, uint32_t(1)); }); set(c2_58908, NM(25), t128559, SITE(87508)); t128559; });
(void)({ const Value t128560 = c2_58908; invoke(t128560, NM(159), SITE(87509), nullptr, uint32_t(0)); });
(void)({ const Value t128561 = c2_58908; ({ const Value t128562[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t128561, NM(175), SITE(87510), t128562, uint32_t(5)); }); });
(void)({ const Value t128563 = c2_58908; invoke(t128563, NM(161), SITE(87511), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128565 = ({ const Value t128564[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P14_58909, undefined, t128564, uint32_t(1)); }); set(c2_58908, NM(158), t128565, SITE(87512)); t128565; });
(void)({ const double t128566 = Jmax(0.05, num(w_58912)); set(c2_58908, NM(162), Value(t128566), SITE(87513)); t128566; });
(void)({ const Value t128567 = c2_58908; invoke(t128567, NM(159), SITE(87514), nullptr, uint32_t(0)); });
(void)({ const Value t128568 = c2_58908; ({ const Value t128569[] = {Value((-0.3)), Value(1.3)}; invoke(t128568, NM(166), SITE(87515), t128569, uint32_t(2)); }); });
(void)({ const Value t128570 = c2_58908; ({ const Value t128571[] = {Value((-0.75)), Value(1.05)}; invoke(t128570, NM(165), SITE(87516), t128571, uint32_t(2)); }); });
if (truthy(thumb_58911)) {
{
(void)({ const Value t128572 = c2_58908; ({ const Value t128573[] = {Value(0.3), Value(1.28)}; invoke(t128572, NM(166), SITE(87517), t128573, uint32_t(2)); }); });
(void)({ const Value t128574 = c2_58908; ({ const Value t128575[] = {Value(0.8), Value(1.36)}; invoke(t128574, NM(165), SITE(87518), t128575, uint32_t(2)); }); });
(void)({ const Value t128576 = c2_58908; ({ const Value t128577[] = {Value(0.84), Value(1.58)}; invoke(t128576, NM(165), SITE(87519), t128577, uint32_t(2)); }); });
(void)({ const Value t128578 = c2_58908; ({ const Value t128579[] = {Value(0.8), Value(1.36)}; invoke(t128578, NM(166), SITE(87520), t128579, uint32_t(2)); }); });
(void)({ const Value t128580 = c2_58908; ({ const Value t128581[] = {Value(0.96), Value(1.36)}; invoke(t128580, NM(165), SITE(87521), t128581, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t128582 = c2_58908; ({ const Value t128583[] = {Value(0.3), Value(1.28)}; invoke(t128582, NM(166), SITE(87522), t128583, uint32_t(2)); }); });
(void)({ const Value t128584 = c2_58908; ({ const Value t128585[] = {Value(0.72), Value(1.5)}; invoke(t128584, NM(165), SITE(87523), t128585, uint32_t(2)); }); });
}
}
(void)({ const Value t128586 = c2_58908; invoke(t128586, NM(163), SITE(87524), nullptr, uint32_t(0)); });
return undefined;
}
// wake 50691
Value w9463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59583 = c[0]; Value X_59584 = c[1]; Value Y_59585 = c[2]; Value m3_59586 = c[3]; Value len2_59587 = c[4]; 
const Value t129983 = K_59583; needObject(t129983); Value c2_59588 = get(t129983, NM(128), SITE(88770)); Value css12_59589 = get(t129983, NM(233), SITE(88771)); Value mixc16_59590 = get(t129983, NM(234), SITE(88772)); Value L3_59591 = get(t129983, NM(171), SITE(88773)); Value here3_59592 = get(t129983, NM(120), SITE(88774)); Value v_59593 = get(t129983, NM(167), SITE(88775)); Value WHITE32_59594 = get(t129983, NM(1021), SITE(88776)); Value time_59595 = get(t129983, NM(123), SITE(88777)); Value LAMP7_59596 = get(t129983, NM(1328), SITE(88778)); Value W8_59597 = get(self, NM(767), SITE(88779)); Value mm_59598 = ({ const Value t129984 = get(W8_59597, NM(2905), SITE(88780)); truthy(t129984) ? t129984 : Value(0.0); }); Value cloud2_59599 = ({ const Value t129985[] = {get(L3_59591, NM(274), SITE(88781)), WHITE32_59594, Value((0.3 + (0.2 * num(get(L3_59591, NM(263), SITE(88782))))))}; call(mixc16_59590, undefined, t129985, uint32_t(3)); }); Value fast_59600 = ({ const Value t129986[] = {Value((num(v_59593) / 32.0))}; call(G.clamp4_220, undefined, t129986, uint32_t(1)); });
if (truthy(get(here3_59592, NM(453), SITE(88783)))) {
return undefined;
}
(void)({ LAMP7_59596; undefined; });
if (((less(get(here3_59592, NM(488), SITE(88784)), Value(0.25), 1) && less(get(L3_59591, NM(203), SITE(88785)), Value(0.02), 1)) && less(get(K_59583, NM(1312), SITE(88786)), Value(0.02), 1))) {
(void)({ const Value t129987 = self; ({ const Value t129988[] = {K_59583, add(X_59584, Value(((num(len2_59587) * 0.46) * num(m3_59586)))), Value((num(X_59584) - ((num(len2_59587) * 0.46) * num(m3_59586)))), Y_59585, m3_59586}; invoke(t129987, NM(1096), SITE(88787), t129988, uint32_t(5)); }); });
}
if (less(v_59593, Value(3.0), 0)) {
return undefined;
}
Value deep4_59601 = ({ const Value t129989[] = {Value(((num(mm_59598) - 1.2) / 5.0))}; call(G.clamp4_220, undefined, t129989, uint32_t(1)); });
(void)({ const double t129992 = Jmax(({ Value t129991 = ({ const Value t129990 = get(self, NM(856), SITE(88788)); truthy(t129990) ? t129990 : Value(0.0); }); (num(t129991) * std::exp(((-num(get(self, NM(2410), SITE(88789)))) * 5.0))); }), num(deep4_59601)); set(self, NM(856), Value(t129992), SITE(88790)); t129992; });
if ((less(get(here3_59592, NM(488), SITE(88791)), Value(0.3), 1) && less(get(here3_59592, NM(2902), SITE(88792)), Value(0.5), 0))) {
{ double j_59602 = 0.0;
for (; (j_59602 < 5.0); (j_59602 = (j_59602 + 1.0))) {
{
Value go4_59603 = ({ double t129997 = ({ double t129995 = (num(time_59595) * 2.3); (t129995 * (0.8 + (0.4 * num(({ const Value t129994[] = {Value(j_59602), Value(94.0)}; call(G.hash_224, undefined, t129994, uint32_t(2)); }))))); }); add(Value(t129997), ({ const Value t129996[] = {Value(j_59602), Value(95.0)}; call(G.hash_224, undefined, t129996, uint32_t(2)); })); }); Value u_59604 = ({ const Value t129998[] = {go4_59603}; call(G.frac2_1475, undefined, t129998, uint32_t(1)); }); Value w_59605 = ({ const Value t129999[] = {Value(j_59602), Value(96.0), Value(std::floor(num(go4_59603)))}; call(G.hash_224, undefined, t129999, uint32_t(3)); });
(void)({ double t130007 = (num(X_59584) - (({ double t130000 = (num(len2_59587) * 0.4); (t130000 + ((num(u_59604) * num(v_59593)) * 0.17)); }) * num(m3_59586))); double t130008 = (num(Y_59585) - (({ double t130001 = (0.12 + (0.16 * num(w_59605))); (t130001 + ((0.3 + (0.5 * num(w_59605))) * num(u_59604))); }) * num(m3_59586))); double t130009 = (num(({ double t130003 = ({ double t130002 = (0.5 + (0.4 * num(w_59605))); (t130002 + (num(add(Value(1.1), w_59605)) * num(u_59604))); }); add(Value(t130003), get(self, NM(856), SITE(88793))); })) * num(m3_59586)); double t130010 = (({ double t130004 = (0.35 + (0.75 * num(u_59604))); (t130004 + (0.5 * num(get(self, NM(856), SITE(88794))))); }) * num(m3_59586)); f1760(c2_59588, Value(t130007), Value(t130008), Value(t130009), Value(t130010), cloud2_59599, Value(({ double t130006 = (({ double t130005 = (0.3 + (0.3 * num(get(self, NM(856), SITE(88795))))); (t130005 * (1.0 - num(u_59604))); }) * num(fast_59600)); (t130006 * num(get(here3_59592, NM(488), SITE(88796)))); }))); });
}
} }
}
if ((less(get(here3_59592, NM(2902), SITE(88797)), Value(0.15), 1) || less(get(here3_59592, NM(662), SITE(88798)), Value(0.12), 1))) {
{
Value col_59606 = (less(get(here3_59592, NM(2902), SITE(88802)), Value(0.15), 1) ? ({ const Value t130011[] = {get(L3_59591, NM(78), SITE(88799)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L3_59591, NM(263), SITE(88800))))))}; call(mixc16_59590, undefined, t130011, uint32_t(3)); }) : ({ const Value t130012 = L3_59591; ({ const Value t130013[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t130012, NM(267), SITE(88801), t130013, uint32_t(1)); }); })); Value a2_59607 = (less(get(here3_59592, NM(2902), SITE(88805)), Value(0.15), 1) ? get(here3_59592, NM(2902), SITE(88803)) : get(here3_59592, NM(662), SITE(88804)));
{ double j_59608 = 0.0;
for (; (j_59608 < 6.0); (j_59608 = (j_59608 + 1.0))) {
{
Value go4_59609 = ({ double t130018 = ({ double t130016 = (num(time_59595) * 1.6); (t130016 * (0.8 + (0.4 * num(({ const Value t130015[] = {Value(j_59608), Value(97.0)}; call(G.hash_224, undefined, t130015, uint32_t(2)); }))))); }); add(Value(t130018), ({ const Value t130017[] = {Value(j_59608), Value(98.0)}; call(G.hash_224, undefined, t130017, uint32_t(2)); })); }); Value u_59610 = ({ const Value t130019[] = {go4_59609}; call(G.frac2_1475, undefined, t130019, uint32_t(1)); }); Value w_59611 = ({ const Value t130020[] = {Value(j_59608), Value(99.0), Value(std::floor(num(go4_59609)))}; call(G.hash_224, undefined, t130020, uint32_t(3)); });
(void)({ double t130025 = (num(X_59584) - (({ double t130021 = (num(len2_59587) * 0.42); (t130021 + ((num(u_59610) * num(v_59593)) * 0.24)); }) * num(m3_59586))); double t130026 = (num(Y_59585) - (({ double t130022 = (0.12 + (0.16 * num(w_59611))); (t130022 + ((0.4 + (0.8 * num(w_59611))) * num(u_59610))); }) * num(m3_59586))); double t130027 = (({ double t130023 = (0.4 + (0.4 * num(w_59611))); (t130023 + ((1.3 + (1.2 * num(w_59611))) * num(u_59610))); }) * num(m3_59586)); double t130028 = ((0.4 + (1.1 * num(u_59610))) * num(m3_59586)); f1760(c2_59588, Value(t130025), Value(t130026), Value(t130027), Value(t130028), col_59606, Value((({ double t130024 = (0.36 * num(a2_59607)); (t130024 * (1.0 - num(u_59610))); }) * num(fast_59600)))); });
}
} }
}
}
if (less(get(self, NM(856), SITE(88806)), Value(0.06), 1)) {
{
(void)({ const Value t130031 = ({ const Value t130029[] = {({ const Value t130030[] = {cloud2_59599, WHITE32_59594, Value(0.3)}; call(mixc16_59590, undefined, t130030, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(856), SITE(88807))) * 1.6))))}; call(css12_59589, undefined, t130029, uint32_t(2)); }); set(c2_59588, NM(158), t130031, SITE(88808)); t130031; });
(void)({ const double t130032 = 1.1; set(c2_59588, NM(162), Value(t130032), SITE(88809)); t130032; });
(void)({ const Value t130033 = c2_59588; invoke(t130033, NM(159), SITE(88810), nullptr, uint32_t(0)); });
for (Walk t130034(listed({listed({Value((num(len2_59587) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_59587)) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_59587)) * 0.3)), Value((-1.0))})})); t130034.next();) { const Value t130035 = listOf(t130034.now()); Value x02_59612 = element(t130035, 0.0); Value dir_59613 = element(t130035, 1.0);
{ double i_59614 = 0.0;
for (; (i_59614 < 9.0); (i_59614 = (i_59614 + 1.0))) {
{
Value go4_59615 = ({ double t130039 = (num(time_59595) * (2.5 + (1.3 * num(({ const Value t130037[] = {Value(i_59614), Value(4.0)}; call(G.hash_224, undefined, t130037, uint32_t(2)); }))))); add(Value(t130039), ({ const Value t130038[] = {Value(i_59614), Value(5.0)}; call(G.hash_224, undefined, t130038, uint32_t(2)); })); }); Value u_59616 = ({ const Value t130040[] = {go4_59615}; call(G.frac2_1475, undefined, t130040, uint32_t(1)); }); double a2_59617 = (0.25 + (1.05 * num(({ const Value t130041[] = {Value(i_59614), Value(3.0), Value((less(x02_59612, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_59615)))}; call(G.hash_224, undefined, t130041, uint32_t(4)); })))); double p_59618 = ({ double t130042 = ((0.5 + (1.5 * num(get(self, NM(856), SITE(88811))))) * num(fast_59600)); (t130042 * num(add(Value(0.4), u_59616))); }); Value x_59619 = add(X_59584, Value(((num(x02_59612) - (less(dir_59613, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_59586)))); double dx_59620 = ({ double t130044 = ({ double t130043 = ((std::cos(a2_59617) * p_59618) * num(m3_59586)); (t130043 * (less(dir_59613, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t130044 - (((num(u_59616) * num(v_59593)) * 0.012) * num(m3_59586))); }); double dy_59621 = ({ double t130045 = ((std::sin(a2_59617) * p_59618) * num(m3_59586)); (t130045 * (1.1 - (0.8 * num(u_59616)))); });
(void)({ const Value t130046 = c2_59588; ({ const Value t130047[] = {add(x_59619, Value((dx_59620 * 0.5))), Value((num(Y_59585) - (dy_59621 * 0.55)))}; invoke(t130046, NM(166), SITE(88812), t130047, uint32_t(2)); }); });
(void)({ const Value t130048 = c2_59588; ({ const Value t130049[] = {add(x_59619, Value(dx_59620)), Value((num(Y_59585) - dy_59621))}; invoke(t130048, NM(165), SITE(88813), t130049, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t130050 = c2_59588; invoke(t130050, NM(163), SITE(88814), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// clamp8 51008
Value w9480(const Call& c) { (void)c;     Value x_59987 = c[0]; Value t130596 = c[1]; if (t130596.undef()) t130596 = Value(0.0); Value a2_59988 = t130596; Value t130597 = c[2]; if (t130597.undef()) t130597 = Value(1.0); Value b_59989 = t130597; 
return (less(x_59987, a2_59988, 0) ? a2_59988 : (less(x_59987, b_59989, 1) ? b_59989 : x_59987));
}
// hoist 51465
Value w9528(const Call& c) { Globals& G = *now_; (void)c;     Value p_60182 = c[0]; Value t130987 = c[1]; if (t130987.undef()) t130987 = Value(object()); Value s2_60183 = t130987; 
Value a2_60184 = ({ const Value t130988 = get(s2_60183, NM(997), SITE(89518)); truthy(t130988) ? t130988 : Value(0.0); }); Value L3_60185 = ({ const Value t130989 = get(s2_60183, NM(922), SITE(89519)); !t130989.none() ? t130989 : Value(1.05); }); Value e_60186 = listed({Value(((-num(add(L3_60185, Value(0.2)))) * std::cos(num(a2_60184)))), Value((1.42 + (num(add(L3_60185, Value(0.2))) * std::sin(num(a2_60184)))))}); Value Y_60187 = TX(4065);
(void)({ const Value t130990 = p_60182; ({ const Value t130991[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t130990, NM(315), SITE(89520), t130991, uint32_t(3)); }); });
(void)({ const Value t130992 = p_60182; ({ const Value t130993[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_60187, Value(0.07)}; invoke(t130992, NM(255), SITE(89521), t130993, uint32_t(3)); }); });
(void)({ const Value t130994 = p_60182; ({ const Value t130995[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_60187, Value(0.075)}; invoke(t130994, NM(255), SITE(89522), t130995, uint32_t(3)); }); });
(void)({ const Value t130996 = p_60182; ({ const Value t130997[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_60187, Value(0.04)}; invoke(t130996, NM(255), SITE(89523), t130997, uint32_t(3)); }); });
for (Walk t130998(listed({Value((-1.27)), Value(0.2)})); t130998.next();) { Value q2_60189 = t130998.now();
(void)({ const Value t130999 = p_60182; ({ const Value t131000[] = {q2_60189, Value(0.045), Value(0.045), TX(210)}; invoke(t130999, NM(112), SITE(89524), t131000, uint32_t(4)); }); });
}
Value m3_60188 = listed({Value(((-0.62) * std::cos(num(a2_60184)))), Value(((1.42 + (0.62 * std::sin(num(a2_60184)))) - 0.04))});
(void)({ const Value t131001 = p_60182; ({ const Value t131002[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t131003[] = {Value(0.06), element(m3_60188, 0.0), Value(0.62)}; call(G.mix6_1487, undefined, t131003, uint32_t(3)); }), ({ const Value t131004[] = {Value(0.62), element(m3_60188, 1.0), Value(0.62)}; call(G.mix6_1487, undefined, t131004, uint32_t(3)); })})}), TX(4114), Value(0.075)}; invoke(t131001, NM(255), SITE(89525), t131002, uint32_t(3)); }); });
(void)({ const Value t131005 = p_60182; ({ const Value t131006[] = {listed({listed({({ const Value t131007[] = {Value(0.06), element(m3_60188, 0.0), Value(0.55)}; call(G.mix6_1487, undefined, t131007, uint32_t(3)); }), ({ const Value t131008[] = {Value(0.62), element(m3_60188, 1.0), Value(0.55)}; call(G.mix6_1487, undefined, t131008, uint32_t(3)); })}), m3_60188}), TX(7000), Value(0.032)}; invoke(t131005, NM(255), SITE(89526), t131006, uint32_t(3)); }); });
(void)({ const Value t131009 = p_60182; ({ const Value t131010[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_60184)))), Value((1.42 + (0.62 * std::sin(num(a2_60184)))))})}), Y_60187, Value(0.085)}; invoke(t131009, NM(255), SITE(89527), t131010, uint32_t(3)); }); });
(void)({ const Value t131011 = p_60182; ({ const Value t131012[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_60184)))), Value((1.42 + (0.6 * std::sin(num(a2_60184)))))}), e_60186}), TX(7001), Value(0.06)}; invoke(t131011, NM(255), SITE(89528), t131012, uint32_t(3)); }); });
(void)({ const Value t131013 = p_60182; ({ const Value t131014[] = {Value(0.0), Value(1.42), Value(0.035), TX(1636)}; invoke(t131013, NM(112), SITE(89529), t131014, uint32_t(4)); }); });
if (({ Value t131015 = get(s2_60183, NM(878), SITE(89530)); !equal(t131015, ({ 0.0; undefined; })); })) {
(void)({ const Value t131016 = p_60182; ({ const Value t131017[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_60183, NM(878), SITE(89531))))))})}), G.STEEL3_1494, Value(0.022)}; invoke(t131016, NM(255), SITE(89532), t131017, uint32_t(3)); }); });
}
return e_60186;
}
// mouse 51800
Value w9571(const Call& c) { Globals& G = *now_; (void)c;     Value p_60339 = c[0]; Value t131549 = c[1]; if (t131549.undef()) t131549 = Value(object()); Value s2_60340 = t131549; 
double h4_60341 = ({ double t131551 = (std::sin((num(({ const Value t131550 = get(s2_60340, NM(122), SITE(89822)); truthy(t131550) ? t131550 : Value(0.0); })) * 30.0)) * 0.003); (t131551 * (truthy(get(s2_60340, NM(336), SITE(89823))) ? 1.0 : 0.0)); });
(void)({ const Value t131552 = p_60339; ({ const Value t131553[] = {TX(7107), Value(0.0), TX(7108), Value(0.006)}; invoke(t131552, NM(217), SITE(89824), t131553, uint32_t(4)); }); });
(void)({ const Value t131554 = p_60339; ({ const Value t131555[] = {glue({TX(7109), Value((0.036 + h4_60341)), TX(7110)}), TX(7111)}; invoke(t131554, NM(217), SITE(89825), t131555, uint32_t(2)); }); });
(void)({ const Value t131556 = p_60339; ({ const Value t131557[] = {Value(0.012), Value(0.036), Value(0.011), TX(7112)}; invoke(t131556, NM(112), SITE(89826), t131557, uint32_t(4)); }); });
(void)({ const Value t131558 = p_60339; ({ const Value t131559[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK5_1499, Value(0.0)}; invoke(t131558, NM(112), SITE(89827), t131559, uint32_t(5)); }); });
if (truthy(get(s2_60340, NM(2944), SITE(89828)))) {
(void)({ const Value t131560 = p_60339; ({ const Value t131561[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(7113), Value(1.0), Value(0.004)}; invoke(t131560, NM(126), SITE(89829), t131561, uint32_t(7)); }); });
}
return undefined;
}
// lamp3 51858
Value w9583(const Call& c) { Globals& G = *now_; (void)c;     Value p_60368 = c[0]; 
(void)({ const Value t131646 = p_60368; ({ const Value t131647[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4065)}; invoke(t131646, NM(126), SITE(89874), t131647, uint32_t(5)); }); });
(void)({ const Value t131648 = p_60368; ({ const Value t131649[] = {TX(7127), TX(7128), TX(1636), Value(0.01)}; invoke(t131648, NM(217), SITE(89875), t131649, uint32_t(4)); }); });
(void)({ const Value t131650 = p_60368; ({ const Value t131651[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU28_1485), G.STEEL3_1494, Value(0.008)}; invoke(t131650, NM(175), SITE(89876), t131651, uint32_t(7)); }); });
return undefined;
}
// hung 52035
Value w9598(const Call& c) { (void)c;     Value p_60393 = c[0]; Value t131695 = c[1]; if (t131695.undef()) t131695 = Value(object()); Value s2_60394 = t131695; 
(void)({ const Value t131696 = p_60393; ({ const Value t131697[] = {Value(0.5), Value(0.1), Value(function(w9599, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t131696, NM(431), SITE(89894), t131697, uint32_t(6)); }); });
if (truthy(get(s2_60394, NM(2235), SITE(89895)))) {
(void)({ const Value t131698 = p_60393; ({ const Value t131699[] = {TX(7134), Value(0.0), TX(4393), Value(0.014)}; invoke(t131698, NM(217), SITE(89896), t131699, uint32_t(4)); }); });
}
(void)({ const Value t131700 = p_60393; ({ const Value t131701[] = {Value(0.0), Value(0.0), Value(function(w9600, "", 1, {s2_60394}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t131700, NM(431), SITE(89897), t131701, uint32_t(6)); }); });
return undefined;
}
// still 52095
Value w9620(const Call& c) { Globals& G = *now_; (void)c;     Value x_60449 = c[0]; Value V3_60450 = c[1]; Value P14_60451 = c[2]; Value s2_60452 = c[3]; 
const Value t131786 = V3_60450; needObject(t131786); Value k_60453 = get(t131786, NM(135), SITE(89960)); Value X_60454 = get(t131786, NM(83), SITE(89961)); Value g_60455 = get(t131786, NM(8), SITE(89962)); Value w_60456 = get(t131786, NM(4), SITE(89963)); Value h4_60457 = get(t131786, NM(182), SITE(89964)); Value B12_60458 = get(V3_60450, NM(88), SITE(89965)); Value R3_60459 = ({ const Value t131787[] = {Value(53.0)}; call(G.rng_1559, undefined, t131787, uint32_t(1)); }); Value p_60460 = ({ const Value t131788[] = {x_60449, k_60453}; construct(G.Pen2_1493, t131788, uint32_t(2)); }); double L3_60461 = (num(w_60456) / num(k_60453)); bool late3_60462 = less(get(s2_60452, NM(102), SITE(89966)), Value(18.0), 1);
Value G16_60463 = ({ const Value t131789 = x_60449; ({ const Value t131790[] = {Value(0.0), Value(0.0), Value(0.0), B12_60458}; invoke(t131789, NM(265), SITE(89967), t131790, uint32_t(4)); }); });
(void)({ const Value t131791 = G16_60463; ({ const Value t131792[] = {Value(0.0), (late3_60462 ? TX(7167) : TX(7168))}; invoke(t131791, NM(43), SITE(89968), t131792, uint32_t(2)); }); });
(void)({ const Value t131793 = G16_60463; ({ const Value t131794[] = {Value(1.0), (late3_60462 ? TX(7169) : TX(7170))}; invoke(t131793, NM(43), SITE(89969), t131794, uint32_t(2)); }); });
(void)({ const Value t131795 = G16_60463; set(x_60449, NM(25), t131795, SITE(89970)); t131795; });
(void)({ const Value t131796 = x_60449; ({ const Value t131797[] = {Value(0.0), Value(0.0), w_60456, B12_60458}; invoke(t131796, NM(44), SITE(89971), t131797, uint32_t(4)); }); });

(void)({ const Value t131798 = p_60460; ({ const Value t131799[] = {Value(0.0), B12_60458, Value(function(w9622, "", 1, {Value(L3_60461), R3_60459, Value(late3_60462)}, 2))}; invoke(t131798, NM(53), SITE(89972), t131799, uint32_t(3)); }); });
(void)(G16_60463 = ({ const Value t131800 = x_60449; ({ const Value t131801[] = {Value(0.0), B12_60458, Value(0.0), h4_60457}; invoke(t131800, NM(265), SITE(89973), t131801, uint32_t(4)); }); }));
(void)({ const Value t131802 = G16_60463; ({ const Value t131803[] = {Value(0.0), f9621(TX(7171), TX(7172), late3_60462)}; invoke(t131802, NM(43), SITE(89974), t131803, uint32_t(2)); }); });
(void)({ const Value t131804 = G16_60463; ({ const Value t131805[] = {Value(1.0), f9621(TX(7173), TX(7174), late3_60462)}; invoke(t131804, NM(43), SITE(89975), t131805, uint32_t(2)); }); });
(void)({ const Value t131806 = G16_60463; set(x_60449, NM(25), t131806, SITE(89976)); t131806; });
(void)({ const Value t131807 = x_60449; ({ const Value t131808[] = {Value(0.0), B12_60458, w_60456, Value((num(h4_60457) - num(B12_60458)))}; invoke(t131807, NM(44), SITE(89977), t131808, uint32_t(4)); }); });
{ double n3_60477 = 0.0;
for (; (n3_60477 < 7.0); (n3_60477 = (n3_60477 + 1.0))) {
{
Value y_60478 = add(B12_60458, Value(({ double t131810 = (num(h4_60457) - num(B12_60458)); (t131810 * Jpow((n3_60477 / 7.0), 1.5)); })));
(void)({ const Value t131811 = TX(7175); set(x_60449, NM(25), t131811, SITE(89978)); t131811; });
(void)({ const Value t131812 = x_60449; ({ const Value t131813[] = {Value(0.0), y_60478, w_60456, Value((2.0 + (n3_60477 * 1.2)))}; invoke(t131812, NM(44), SITE(89979), t131813, uint32_t(4)); }); });
{ double a2_60479 = (num(call(R3_60459, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_60479), w_60456, 0); (void)(a2_60479 = ({ double t131814 = a2_60479; (t131814 + ((0.16 + (0.06 * n3_60477)) * num(k_60453))); }))) {
{
double q2_60480 = ((0.05 + (0.022 * n3_60477)) * num(k_60453));
(void)({ const Value t131817 = f9621(({ Value t131816 = listed({TX(7131), TX(4348), TX(7176)}); element(t131816, std::floor((num(call(R3_60459, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(7177), late3_60462); set(x_60449, NM(25), t131817, SITE(89980)); t131817; });
(void)({ const Value t131818 = x_60449; invoke(t131818, NM(159), SITE(89981), nullptr, uint32_t(0)); });
(void)({ const Value t131819 = x_60449; ({ const Value t131820[] = {Value(a2_60479), y_60478, Value(q2_60480), Value(M_PI), G.TAU29_1557}; invoke(t131819, NM(175), SITE(89982), t131820, uint32_t(5)); }); });
(void)({ const Value t131821 = x_60449; ({ const Value t131822[] = {Value((a2_60479 + q2_60480)), Value((num(y_60478) - (q2_60480 * 0.25))), Value((q2_60480 * 0.7)), Value(M_PI), G.TAU29_1557}; invoke(t131821, NM(175), SITE(89983), t131822, uint32_t(5)); }); });
(void)({ const Value t131823 = x_60449; invoke(t131823, NM(161), SITE(89984), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// old 54129
Value w9729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_60943 = c[0]; 
Value a2_60944 = get(e_60943, NM(2952), SITE(90548)); Value b_60945 = get(self, NM(2952), SITE(90549));
{ double i_60946 = 0.0;
for (; ({ double t132746 = i_60946; less(Value(t132746), lengthOf(b_60945, SITE(90550)), 0); }); (i_60946 = (i_60946 + 1.0))) {
if (((({ Value t132747 = element(a2_60944, i_60946); (num(t132747) - num(element(b_60945, i_60946))); }) > 1.2) || (({ Value t132748 = element(b_60945, i_60946); (num(t132748) - num(element(a2_60944, i_60946))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t132749 = get(e_60943, NM(235), SITE(90551)); (num(t132749) / num(get(e_60943, NM(2953), SITE(90552)))); }) - 1.0)) > 0.012));
}
// function 54844
Value w9781(const Call& c) { (void)c;   const Value f3_61287 = c.fn->held_()[0];  Value __61288 = c[0]; Value i_61289 = c[1]; 
return ({ const Value t133406[] = {add(i_61289, Value(1.0))}; call(f3_61287, undefined, t133406, uint32_t(1)); });
}
// snowy 60115
Value w9871(const Call& c) { (void)c;     Value K_61941 = c[0]; 
return Value(less(get(K_61941, NM(332), SITE(92079)), Value(0.4), 1));
}
// vineyards 60502
Value w9922(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62160 = c[0]; Value X_62161 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t135801[] = {sd_62160, Value(1424.0), Value((num(X_62161) / 1500.0))}; call(G.noise_225, undefined, t135801, uint32_t(3)); })))));
}
// autumn 60867
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     Value e_62403 = c[0]; 
return ({ const bool t136219 = (less(get(e_62403, NM(333), SITE(92717)), Value(250.0), 1) && less(get(e_62403, NM(333), SITE(92718)), Value(310.0), 0)); !t136219 ? Value(t136219) : ({ const Value t136218[] = {e_62403}; call(G.day2_1838, undefined, t136218, uint32_t(1)); }); });
}
// X 62052
Value f10091(Value a2_62853, Value x_62845, Value m3_62847, Value dir_62849) { 
return add(x_62845, Value(((num(a2_62853) * num(m3_62847)) * num(dir_62849))));
}
Value w10091(const Call& c) { (void)c; const Value x_62845 = c.fn->held_()[0]; const Value m3_62847 = c.fn->held_()[1]; const Value dir_62849 = c.fn->held_()[2]; return Value(f10091(c[0], x_62845, m3_62847, dir_62849)); }
// yucca 62250
Value w10124(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137407[] = {Value(5.0), G.yucca_1903}; call(G.set3_1894, undefined, t137407, uint32_t(2)); });
}
// drivein 63036
Value w10159(const Call& c) { Globals& G = *now_; (void)c;     Value K_63267 = c[0]; Value i_63268 = c[1]; Value T4_63269 = c[2]; 
const Value t138285 = T4_63269; needObject(t138285); Value r_63270 = get(t138285, NM(126), SITE(93924)); const Value t138286 = K_63267; needObject(t138286); Value c2_63271 = get(t138286, NM(128), SITE(93925)); Value css12_63272 = get(t138286, NM(233), SITE(93926)); Value L3_63273 = get(t138286, NM(171), SITE(93927)); Value time_63274 = get(t138286, NM(123), SITE(93928)); Value P14_63275 = ({ const Value t138287[] = {K_63267, get(T4_63269, NM(83), SITE(93929)), add(get(T4_63269, NM(8), SITE(93930)), Value(1.0)), get(T4_63269, NM(235), SITE(93931)), get(T4_63269, NM(48), SITE(93932))}; call(G.pen4_1889, undefined, t138287, uint32_t(5)); }); double W8_63276 = 24.0; double H6_63277 = 11.0; double b_63278 = 5.0; double on13_63279 = ({ Value t138289 = ({ const Value t138288[] = {get(L3_63273, NM(203), SITE(93933)), Value(0.5), Value(0.8)}; call(G.ease_223, undefined, t138288, uint32_t(3)); }); (num(t138289) * (less(get(get(K_63267, NM(120), SITE(93934)), NM(103), SITE(93935)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t138290 = 0.9; set(c2_63271, NM(162), Value(t138290), SITE(93936)); t138290; });
(void)({ const Value t138291 = P14_63275; ({ const Value t138292[] = {({ const Value t138295 = ({ const Value t138293 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t138294[] = {Value(function(w10160, "", 1, {Value(b_63278)}, 2))}; invoke(t138293, NM(16), SITE(93937), t138294, uint32_t(1)); }); }); ({ const Value t138296[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_63278)})}), listed({listed({Value(5.0), Value(b_63278)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t138295, NM(386), SITE(93938), t138296, uint32_t(1)); }); }), get(T4_63269, NM(48), SITE(93939)), Value(1.0)}; invoke(t138291, NM(246), SITE(93940), t138292, uint32_t(3)); }); });
(void)({ const Value t138297 = P14_63275; ({ const Value t138298[] = {Value(((-W8_63276) / 2.0)), Value(b_63278), Value(W8_63276), Value(H6_63277), (truthy(on13_63279) ? ({ const Value t138299[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_63272, undefined, t138299, uint32_t(1)); }) : ({ const Value t138300 = T4_63269; ({ const Value t138301[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t138300, NM(240), SITE(93941), t138301, uint32_t(1)); }); }))}; invoke(t138297, NM(82), SITE(93942), t138298, uint32_t(5)); }); });
if ((on13_63279 > 0.05)) {
{
(void)({ const Value t138302 = c2_63271; invoke(t138302, NM(31), SITE(93943), nullptr, uint32_t(0)); });
(void)({ const Value t138303 = c2_63271; invoke(t138303, NM(159), SITE(93944), nullptr, uint32_t(0)); });
(void)({ const Value t138304 = c2_63271; ({ const Value t138305[] = {add(({ const Value t138306 = P14_63275; ({ const Value t138307[] = {Value(((-W8_63276) / 2.0))}; invoke(t138306, NM(83), SITE(93945), t138307, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t138308 = P14_63275; ({ const Value t138309[] = {Value((b_63278 + H6_63277))}; invoke(t138308, NM(241), SITE(93946), t138309, uint32_t(1)); }); }), Value(1.0)), Value(((W8_63276 * num(get(T4_63269, NM(235), SITE(93947)))) - 2.0)), Value(((H6_63277 * num(get(T4_63269, NM(235), SITE(93948)))) - 2.0))}; invoke(t138304, NM(214), SITE(93949), t138305, uint32_t(4)); }); });
(void)({ const Value t138310 = c2_63271; invoke(t138310, NM(290), SITE(93950), nullptr, uint32_t(0)); });
Value n3_63281 = ({ double t138311 = std::floor((num(time_63274) / 7.0)); add(Value(t138311), get(i_63268, NM(106), SITE(93951))); }); double k_63282 = Jmod(num(n3_63281), 4.0); double u_63283 = Jmod((num(time_63274) / 7.0), 1.0); Value g_63284 = ({ const Value t138312 = c2_63271; ({ const Value t138313[] = {Value(0.0), ({ const Value t138314 = P14_63275; ({ const Value t138315[] = {Value((b_63278 + H6_63277))}; invoke(t138314, NM(241), SITE(93952), t138315, uint32_t(1)); }); }), Value(0.0), ({ const Value t138316 = P14_63275; ({ const Value t138317[] = {Value(b_63278)}; invoke(t138316, NM(241), SITE(93953), t138317, uint32_t(1)); }); })}; invoke(t138312, NM(265), SITE(93954), t138313, uint32_t(4)); }); }); Value col_63285 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_63282);
(void)({ const Value t138318 = g_63284; ({ const Value t138319[] = {Value(0.0), ({ const Value t138320[] = {element(col_63285, 0.0), Value(on13_63279)}; call(css12_63272, undefined, t138320, uint32_t(2)); })}; invoke(t138318, NM(43), SITE(93955), t138319, uint32_t(2)); }); });
(void)({ const Value t138321 = g_63284; ({ const Value t138322[] = {Value(1.0), ({ const Value t138323[] = {element(col_63285, 1.0), Value(on13_63279)}; call(css12_63272, undefined, t138323, uint32_t(2)); })}; invoke(t138321, NM(43), SITE(93956), t138322, uint32_t(2)); }); });
(void)({ const Value t138324 = g_63284; set(c2_63271, NM(25), t138324, SITE(93957)); t138324; });
(void)({ const Value t138325 = c2_63271; ({ const Value t138326[] = {({ const Value t138327 = P14_63275; ({ const Value t138328[] = {Value((-12.0))}; invoke(t138327, NM(83), SITE(93958), t138328, uint32_t(1)); }); }), ({ const Value t138329 = P14_63275; ({ const Value t138330[] = {Value((b_63278 + H6_63277))}; invoke(t138329, NM(241), SITE(93959), t138330, uint32_t(1)); }); }), Value((W8_63276 * num(get(T4_63269, NM(235), SITE(93960))))), Value((H6_63277 * num(get(T4_63269, NM(235), SITE(93961)))))}; invoke(t138325, NM(44), SITE(93962), t138326, uint32_t(4)); }); });
Value B12_63286 = ({ const Value t138331[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_63272, undefined, t138331, uint32_t(2)); });
if ((k_63282 == 0.0)) {
{
(void)({ const Value t138332 = P14_63275; ({ const Value t138333[] = {listed({listed({Value((-12.0)), Value(b_63278)}), listed({Value((-12.0)), Value((b_63278 + 3.0))}), listed({Value((-6.0)), Value((b_63278 + 5.5))}), listed({Value((-3.0)), Value((b_63278 + 3.0))}), listed({Value(2.0), Value((b_63278 + 6.4))}), listed({Value(6.0), Value((b_63278 + 3.0))}), listed({Value(12.0), Value((b_63278 + 4.4))}), listed({Value(12.0), Value(b_63278)})}), B12_63286, Value(false)}; invoke(t138332, NM(245), SITE(93963), t138333, uint32_t(3)); }); });
(void)({ const Value t138334 = P14_63275; ({ const Value t138335[] = {Value(4.0), Value((b_63278 + 8.0)), Value(1.2), ({ const Value t138336[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_63279)}; call(css12_63272, undefined, t138336, uint32_t(2)); })}; invoke(t138334, NM(231), SITE(93964), t138335, uint32_t(4)); }); });
}
} else {
if ((k_63282 == 1.0)) {
{
(void)({ const Value t138337 = P14_63275; ({ const Value t138338[] = {Value(((-3.4) + u_63283)), Value((b_63278 + 6.0)), Value(1.7), B12_63286}; invoke(t138337, NM(231), SITE(93965), t138338, uint32_t(4)); }); });
(void)({ const Value t138339 = P14_63275; ({ const Value t138340[] = {Value((2.6 - u_63283)), Value((b_63278 + 5.6)), Value(1.6), B12_63286}; invoke(t138339, NM(231), SITE(93966), t138340, uint32_t(4)); }); });
(void)({ const Value t138341 = P14_63275; ({ const Value t138342[] = {listed({listed({Value(((-6.0) + u_63283)), Value(b_63278)}), listed({Value(((-5.0) + u_63283)), Value((b_63278 + 4.4))}), listed({Value(((-1.6) + u_63283)), Value((b_63278 + 4.4))}), listed({Value(((-1.0) + u_63283)), Value(b_63278)})}), B12_63286, Value(false)}; invoke(t138341, NM(245), SITE(93967), t138342, uint32_t(3)); }); });
(void)({ const Value t138343 = P14_63275; ({ const Value t138344[] = {listed({listed({Value((0.6 - u_63283)), Value(b_63278)}), listed({Value((1.2 - u_63283)), Value((b_63278 + 4.0))}), listed({Value((4.4 - u_63283)), Value((b_63278 + 4.0))}), listed({Value((5.4 - u_63283)), Value(b_63278)})}), B12_63286, Value(false)}; invoke(t138343, NM(245), SITE(93968), t138344, uint32_t(3)); }); });
}
} else {
if ((k_63282 == 2.0)) {
{
(void)({ const Value t138345 = B12_63286; set(c2_63271, NM(25), t138345, SITE(93969)); t138345; });
(void)({ const Value t138346 = c2_63271; ({ const Value t138347[] = {({ const Value t138348 = P14_63275; ({ const Value t138349[] = {Value((-12.0))}; invoke(t138348, NM(83), SITE(93970), t138349, uint32_t(1)); }); }), ({ const Value t138350 = P14_63275; ({ const Value t138351[] = {Value((b_63278 + 2.0))}; invoke(t138350, NM(241), SITE(93971), t138351, uint32_t(1)); }); }), Value((W8_63276 * num(get(T4_63269, NM(235), SITE(93972))))), Value((2.0 * num(get(T4_63269, NM(235), SITE(93973)))))}; invoke(t138346, NM(44), SITE(93974), t138347, uint32_t(4)); }); });
(void)({ Value t138356 = ({ const Value t138352 = P14_63275; ({ const Value t138353[] = {Value(((-9.0) + (17.0 * u_63283)))}; invoke(t138352, NM(83), SITE(93975), t138353, uint32_t(1)); }); }); Value t138357 = ({ const Value t138354 = P14_63275; ({ const Value t138355[] = {Value((b_63278 + 1.8))}; invoke(t138354, NM(241), SITE(93976), t138355, uint32_t(1)); }); }); double t138358 = (2.2 * num(get(T4_63269, NM(235), SITE(93977)))); f737(c2_63271, TX(977), t138356, t138357, Value(t138358), made(SHAPE(1618), {Value(1.0), Value((num(time_63274) * 9.0)), B12_63286, B12_63286})); });
(void)({ const Value t138359 = P14_63275; ({ const Value t138360[] = {Value(((-8.9) + (17.0 * u_63283))), Value((b_63278 + 7.4)), Value(0.6), B12_63286}; invoke(t138359, NM(231), SITE(93978), t138360, uint32_t(4)); }); });
(void)({ const Value t138361 = P14_63275; ({ const Value t138362[] = {listed({listed({Value(((-9.5) + (17.0 * u_63283))), Value((b_63278 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_63283))), Value((b_63278 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_63283))), Value((b_63278 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_63283))), Value((b_63278 + 5.0))})}), B12_63286, Value(false)}; invoke(t138361, NM(245), SITE(93979), t138362, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t138363 = P14_63275; ({ const Value t138364[] = {listed({listed({Value(((-3.0) + (2.0 * u_63283))), Value((b_63278 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_63283))), Value((b_63278 + 8.4))}), listed({Value((1.0 + (2.0 * u_63283))), Value((b_63278 + 8.4))}), listed({Value((3.0 + (2.0 * u_63283))), Value((b_63278 + 7.0))}), listed({Value((1.0 + (2.0 * u_63283))), Value((b_63278 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_63283))), Value((b_63278 + 6.4))})}), B12_63286, Value(false)}; invoke(t138363, NM(245), SITE(93980), t138364, uint32_t(3)); }); });
(void)({ const Value t138365 = P14_63275; ({ const Value t138366[] = {listed({listed({Value(((-1.0) + (2.0 * u_63283))), Value((b_63278 + 6.4))}), listed({Value((1.0 + (2.0 * u_63283))), Value((b_63278 + 6.4))}), listed({Value((3.0 + (2.0 * u_63283))), Value(b_63278)}), listed({Value(((-3.0) + (2.0 * u_63283))), Value(b_63278)})}), ({ const Value t138367[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_63272, undefined, t138367, uint32_t(2)); }), Value(false)}; invoke(t138365, NM(245), SITE(93981), t138366, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t138368 = c2_63271; invoke(t138368, NM(38), SITE(93982), nullptr, uint32_t(0)); });
(void)({ const Value t138369[] = {K_63267, get(T4_63269, NM(83), SITE(93983)), ({ const Value t138370 = P14_63275; ({ const Value t138371[] = {Value(b_63278)}; invoke(t138370, NM(241), SITE(93984), t138371, uint32_t(1)); }); }), Value((26.0 * num(get(T4_63269, NM(235), SITE(93985))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_63279) * (0.8 + (0.2 * num(({ const Value t138372[] = {Value(4.0), Value(1.0), Value((num(time_63274) * 5.0))}; call(G.noise_225, undefined, t138372, uint32_t(3)); }))))))}; call(G.glow_1890, undefined, t138369, uint32_t(6)); });
}
}
if ((on13_63279 > 0.3)) {
{
{ double e_63287 = 0.0;
for (; (e_63287 < 7.0); (e_63287 = (e_63287 + 1.0))) {
if (less(({ const Value t138374[] = {Value((20.0 + e_63287))}; call(r_63270, undefined, t138374, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_63288 = ({ double t138375 = (num(get(i_63268, NM(77), SITE(93986))) - 22.0); (t138375 + (e_63287 * 7.0)); });
(void)({ const Value t138376 = K_63267; ({ const Value t138377[] = {made(SHAPE(1258), {({ Value t138379 = listed({TX(1959), TX(1284), TX(2056), TX(2058), TX(6546)}); element(t138379, double(i32((num(({ const Value t138378[] = {Value((30.0 + e_63287))}; call(r_63270, undefined, t138378, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_63288), Value(((e_63287 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t138381 = listed({TX(1963), TX(1960), TX(362), TX(7402)}); element(t138381, double(i32((num(({ const Value t138380[] = {Value((40.0 + e_63287))}; call(r_63270, undefined, t138380, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_63268, NM(108), SITE(93987))) - 9.0)), Value(function(w10161, "", 1, {K_63267, i_63268}, 2))}; invoke(t138376, NM(1473), SITE(93988), t138377, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t138382 = P14_63275; ({ const Value t138383[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t138384 = T4_63269; ({ const Value t138385[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t138384, NM(240), SITE(93989), t138385, uint32_t(1)); }); })}; invoke(t138382, NM(82), SITE(93990), t138383, uint32_t(5)); }); });
(void)({ const Value t138386 = P14_63275; ({ const Value t138387[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t138388 = T4_63269; ({ const Value t138389[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t138388, NM(240), SITE(93991), t138389, uint32_t(1)); }); })}; invoke(t138386, NM(82), SITE(93992), t138387, uint32_t(5)); }); });
(void)({ const Value t138390[] = {K_63267, P14_63275, TX(7415), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_1886, NM(894), SITE(93993)), ({ const Value t138391[] = {K_63267, get(i_63268, NM(106), SITE(93994))}; call(G.flick_1893, undefined, t138391, uint32_t(2)); })}; call(G.neonText_1892, undefined, t138390, uint32_t(8)); });
return undefined;
}
// col 63114
Value f10165(Value q3_63313, Value K_63301, Value i_63302, Value L3_63306, Value g_63309) { 
return ({ const Value t138501 = K_63301; ({ const Value t138502[] = {({ const Value t138503 = K_63301; ({ const Value t138504[] = {({ const Value t138505 = K_63301; ({ const Value t138506[] = {get(i_63302, NM(108), SITE(94067)), ({ const Value t138507 = K_63301; ({ const Value t138508[] = {({ const Value t138509 = L3_63306; ({ const Value t138510[] = {q3_63313}; invoke(t138509, NM(267), SITE(94068), t138510, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_63309)))}; invoke(t138507, NM(234), SITE(94069), t138508, uint32_t(3)); }); })}; invoke(t138505, NM(284), SITE(94070), t138506, uint32_t(2)); }); }), get(L3_63306, NM(78), SITE(94071)), Value((0.3 * (1.0 - num(get(L3_63306, NM(263), SITE(94072))))))}; invoke(t138503, NM(234), SITE(94073), t138504, uint32_t(3)); }); })}; invoke(t138501, NM(233), SITE(94074), t138502, uint32_t(1)); }); });
}
// placed3 64707
Value w10315(const Call& c) { (void)c;     Value things20_64032 = c[0]; 
return ({ const Value t140152 = global(NM(50), SITE(95142)); ({ const Value t140153[] = {({ const Value t140156 = ({ const Value t140154 = global(NM(50), SITE(95143)); ({ const Value t140155[] = {things20_64032}; invoke(t140154, NM(51), SITE(95144), t140155, uint32_t(1)); }); }); ({ const Value t140157[] = {Value(function(w10316, "", 1, {}, 2))}; invoke(t140156, NM(16), SITE(95145), t140157, uint32_t(1)); }); })}; invoke(t140152, NM(1080), SITE(95146), t140153, uint32_t(1)); }); });
}
// rooted 65711
Value w10379(const Call& c) { (void)c;     Value K_64207 = c[0]; Value i_64208 = c[1]; Value draw4_64209 = c[2]; 
const Value t140375 = K_64207; needObject(t140375); Value c2_64210 = get(t140375, NM(128), SITE(95269)); double z_64211 = Jmax(53.0, (num(get(i_64208, NM(108), SITE(95270))) - 3.0));
(void)({ const Value t140376 = c2_64210; invoke(t140376, NM(31), SITE(95271), nullptr, uint32_t(0)); });
(void)({ const Value t140377 = c2_64210; invoke(t140377, NM(159), SITE(95272), nullptr, uint32_t(0)); });
(void)({ const Value t140378 = c2_64210; ({ const Value t140379[] = {Value((num(get(get(K_64207, NM(82), SITE(95273)), NM(7), SITE(95274))) - 60.0)), Value((num(get(get(K_64207, NM(82), SITE(95275)), NM(8), SITE(95276))) - 10.0))}; invoke(t140378, NM(166), SITE(95277), t140379, uint32_t(2)); }); });
{ double x_64212 = (num(get(get(K_64207, NM(82), SITE(95278)), NM(7), SITE(95279))) - 60.0);
for (; ({ double t140381 = x_64212; less(Value(t140381), add(get(K_64207, NM(300), SITE(95280)), Value(60.0)), 2); }); (void)(x_64212 = (x_64212 + 12.0))) {
{
Value X_64213 = ({ Value t140387 = get(K_64207, NM(77), SITE(95281)); add(t140387, Value(({ double t140386 = ({ double t140384 = x_64212; (t140384 - num(({ const Value t140382 = K_64207; ({ const Value t140383[] = {get(K_64207, NM(77), SITE(95282)), Value(z_64211)}; invoke(t140382, NM(296), SITE(95283), t140383, uint32_t(2)); }); }))); }); (t140386 / ({ Value t140385 = get(K_64207, NM(181), SITE(95284)); (num(t140385) / num(add(Value(z_64211), get(K_64207, NM(285), SITE(95285))))); })); }))); });
(void)({ const Value t140388 = c2_64210; ({ const Value t140389[] = {Value(x_64212), add(({ const Value t140390 = K_64207; ({ const Value t140391[] = {({ const Value t140392 = get(K_64207, NM(78), SITE(95286)); ({ const Value t140393[] = {X_64213, Value(z_64211)}; invoke(t140392, NM(53), SITE(95287), t140393, uint32_t(2)); }); }), Value(z_64211)}; invoke(t140390, NM(297), SITE(95288), t140391, uint32_t(2)); }); }), Value(1.0))}; invoke(t140388, NM(165), SITE(95289), t140389, uint32_t(2)); }); });
}
} }
(void)({ const Value t140394 = c2_64210; ({ const Value t140395[] = {add(get(K_64207, NM(300), SITE(95290)), Value(60.0)), Value((num(get(get(K_64207, NM(82), SITE(95291)), NM(8), SITE(95292))) - 10.0))}; invoke(t140394, NM(165), SITE(95293), t140395, uint32_t(2)); }); });
(void)({ const Value t140396 = c2_64210; invoke(t140396, NM(164), SITE(95294), nullptr, uint32_t(0)); });
(void)({ const Value t140397 = c2_64210; invoke(t140397, NM(290), SITE(95295), nullptr, uint32_t(0)); });
(void)call(draw4_64209, undefined, nullptr, uint32_t(0));
(void)({ const Value t140398 = c2_64210; invoke(t140398, NM(38), SITE(95296), nullptr, uint32_t(0)); });
return undefined;
}
// block3 65727
Value w10380(const Call& c) { Globals& G = *now_; (void)c;     Value K_64214 = c[0]; Value P14_64215 = c[1]; Value a2_64216 = c[2]; Value b_64217 = c[3]; Value w_64218 = c[4]; Value h4_64219 = c[5]; Value s2_64220 = c[6]; Value t140399 = c[7]; if (t140399.undef()) t140399 = G.GRANITE2_2042; Value q2_64221 = t140399; 
double n3_64222 = 26.0; Value l_64223 = Value(array()); double sun_64224 = ({ Value t140401 = ({ const Value t140400[] = {K_64214}; call(G.sunSide_1915, undefined, t140400, uint32_t(1)); }); (num(t140401) * num(get(P14_64215, NM(114), SITE(95297)))); });
{ double e_64225 = 0.0;
for (; (e_64225 < n3_64222); (e_64225 = (e_64225 + 1.0))) {
{
double t_64226 = ({ double t140403 = (e_64225 / n3_64222); (t140403 * G.TAU7_390); }); double u_64227 = std::cos(t_64226); double v_64228 = std::sin(t_64226); double k_64229 = (({ double t140405 = ({ double t140404 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_64226)), s2_64220))))); (t140404 + (0.04 * std::sin(((3.0 * t_64226) + (num(s2_64220) * 1.7))))); }); (t140405 + (0.02 * std::sin(((5.0 * t_64226) + (num(s2_64220) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_64227), 1.35) + Jpow(std::fabs(v_64228), 1.35)), 0.01), 0.5));
(void)({ const Value t140406 = l_64223; ({ const Value t140407[] = {listed({add(a2_64216, Value((((u_64227 * num(w_64218)) / 2.0) * k_64229))), Value(({ Value t140409 = add(b_64217, Value((num(h4_64219) * 0.05))); Jmax(num(t140409), num(({ Value t140408 = add(b_64217, Value((num(h4_64219) / 2.0))); add(t140408, Value((((v_64228 * num(h4_64219)) / 2.0) * k_64229))); }))); }))})}; invoke(t140406, NM(2), SITE(95298), t140407, uint32_t(1)); }); });
}
} }
(void)({ const Value t140410 = P14_64215; ({ const Value t140411[] = {l_64223, ({ const Value t140412 = K_64214; ({ const Value t140413[] = {q2_64221, Value(0.25)}; invoke(t140412, NM(281), SITE(95299), t140413, uint32_t(2)); }); })}; invoke(t140410, NM(245), SITE(95300), t140411, uint32_t(2)); }); });
(void)({ const Value t140414[] = {K_64214, P14_64215, l_64223, listed({listed({Value((num(a2_64216) - ((sun_64224 * num(w_64218)) * 0.06))), add(b_64217, Value((num(h4_64219) * 1.04)))}), listed({Value((num(a2_64216) - ((sun_64224 * num(w_64218)) * 0.7))), add(b_64217, Value((num(h4_64219) * 1.04)))}), listed({Value((num(a2_64216) - ((sun_64224 * num(w_64218)) * 0.7))), b_64217}), listed({add(a2_64216, Value(((sun_64224 * num(w_64218)) * 0.3))), b_64217}), listed({Value((num(a2_64216) - ((sun_64224 * num(w_64218)) * 0.1))), add(b_64217, Value((num(h4_64219) * 0.3)))})}), Value(0.2)}; call(G.shade3_2052, undefined, t140414, uint32_t(5)); });
if (((num(get(P14_64215, NM(235), SITE(95301))) * num(w_64218)) > 26.0)) {
(void)({ const Value t140415 = P14_64215; ({ const Value t140416[] = {listed({listed({listed({add(a2_64216, Value((num(w_64218) * ((0.3 * num(({ const Value t140417[] = {s2_64220, Value(30.0)}; call(G.hash_224, undefined, t140417, uint32_t(2)); }))) - 0.2)))), add(b_64217, Value((num(h4_64219) * 0.95)))}), listed({add(a2_64216, Value((num(w_64218) * ((0.2 * num(({ const Value t140418[] = {s2_64220, Value(31.0)}; call(G.hash_224, undefined, t140418, uint32_t(2)); }))) - 0.1)))), add(b_64217, Value((num(h4_64219) * 0.55)))}), listed({add(a2_64216, Value((num(w_64218) * ((0.3 * num(({ const Value t140419[] = {s2_64220, Value(32.0)}; call(G.hash_224, undefined, t140419, uint32_t(2)); }))) - 0.1)))), add(b_64217, Value((num(h4_64219) * 0.2)))})})}), ({ const Value t140420 = K_64214; ({ const Value t140421[] = {get(get(K_64214, NM(171), SITE(95302)), NM(78), SITE(95303)), Value(0.4)}; invoke(t140420, NM(233), SITE(95304), t140421, uint32_t(2)); }); }), Value(0.8)}; invoke(t140415, NM(246), SITE(95305), t140416, uint32_t(3)); }); });
}
return undefined;
}
// function 65739
Value w10383(const Call& c) { (void)c;     Value p_64244 = c[0]; 
return element(p_64244, 1.0);
}
// saltworks 65795
Value w10393(const Call& c) { Globals& G = *now_; (void)c;     Value K_64292 = c[0]; Value i_64293 = c[1]; Value T4_64294 = c[2]; 
Value P14_64295 = ({ const Value t140540[] = {K_64292, T4_64294, made(SHAPE(1270), {({ const Value t140541 = K_64292; ({ const Value t140542[] = {Value(0.8), get(T4_64294, NM(235), SITE(95366))}; invoke(t140541, NM(30), SITE(95367), t140542, uint32_t(2)); }); }), Value((less(({ const Value t140543 = T4_64294; ({ const Value t140544[] = {Value(1.0)}; invoke(t140543, NM(126), SITE(95368), t140544, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140540, uint32_t(3)); });
{ double e_64296 = 0.0;
for (; (e_64296 < 5.0); (e_64296 = (e_64296 + 1.0))) {
(void)({ const Value t140546 = P14_64295; ({ const Value t140547[] = {listed({listed({Value(((-96.0) + (e_64296 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_64296 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_64296 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_64296 * 34.0))), Value((-5.0))})}), ({ const Value t140548 = K_64292; ({ const Value t140549[] = {({ Value t140550 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t140550, e_64296); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t140548, NM(234), SITE(95369), t140549, uint32_t(3)); }); }), Value(false)}; invoke(t140546, NM(245), SITE(95370), t140547, uint32_t(3)); }); });
} }
for (Walk t140551(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t140551.next();) { const Value t140552 = listOf(t140551.now()); Value a2_64297 = element(t140552, 0.0); Value h4_64298 = element(t140552, 1.0);
{
(void)({ const Value t140553 = P14_64295; ({ const Value t140554[] = {listed({listed({Value((num(a2_64297) - (num(h4_64298) * 1.45))), Value((-1.0))}), listed({Value((num(a2_64297) - (num(h4_64298) * 0.3))), Value((num(h4_64298) * 0.86))}), listed({a2_64297, h4_64298}), listed({add(a2_64297, Value((num(h4_64298) * 0.34))), Value((num(h4_64298) * 0.84))}), listed({add(a2_64297, Value((num(h4_64298) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t140553, NM(245), SITE(95371), t140554, uint32_t(2)); }); });
(void)({ const Value t140555 = P14_64295; ({ const Value t140556[] = {listed({listed({a2_64297, h4_64298}), listed({add(a2_64297, Value((num(h4_64298) * 0.34))), Value((num(h4_64298) * 0.84))}), listed({add(a2_64297, Value((num(h4_64298) * 1.45))), Value((-1.0))}), listed({add(a2_64297, Value((num(h4_64298) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t140555, NM(250), SITE(95372), t140556, uint32_t(2)); }); });
}
}
(void)({ const Value t140557 = P14_64295; ({ const Value t140558[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t140557, NM(256), SITE(95373), t140558, uint32_t(5)); }); });
for (Walk t140559(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t140559.next();) { Value a2_64299 = t140559.now();
(void)({ const Value t140560 = P14_64295; ({ const Value t140561[] = {listed({listed({listed({Value((num(a2_64299) - 2.0)), Value(0.0)}), listed({a2_64299, Value((less(a2_64299, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_64299, Value(2.0)), Value(0.0)})})}), get(P14_64295, NM(239), SITE(95374)), Value(1.0)}; invoke(t140560, NM(246), SITE(95375), t140561, uint32_t(3)); }); });
}
(void)({ const Value t140562[] = {P14_64295, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2055, undefined, t140562, uint32_t(7)); });
(void)({ const Value t140563 = P14_64295; ({ const Value t140564[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_64293, NM(106), SITE(95376)), made(SHAPE(432), {Value(0.8)})}; invoke(t140563, NM(254), SITE(95377), t140564, uint32_t(10)); }); });
(void)({ const Value t140565 = P14_64295; ({ const Value t140566[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t140565, NM(255), SITE(95378), t140566, uint32_t(5)); }); });
(void)({ const Value t140567 = P14_64295; ({ const Value t140568[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t140567, NM(82), SITE(95379), t140568, uint32_t(5)); }); });
(void)({ const Value t140569 = P14_64295; ({ const Value t140570[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t140569, NM(82), SITE(95380), t140570, uint32_t(5)); }); });
for (Walk t140571(listed({Value((-12.6)), Value((-8.6))})); t140571.next();) { Value a2_64300 = t140571.now();
(void)({ const Value t140572 = P14_64295; ({ const Value t140573[] = {a2_64300, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t140572, NM(231), SITE(95381), t140573, uint32_t(4)); }); });
}
return undefined;
}
// radarhill 66755
Value w10476(const Call& c) { Globals& G = *now_; (void)c;     Value K_64859 = c[0]; Value i_64860 = c[1]; Value T4_64861 = c[2]; 
Value P14_64862 = ({ const Value t142237[] = {K_64859, T4_64861, made(SHAPE(1270), {({ const Value t142238 = K_64859; ({ const Value t142239[] = {Value(0.7), get(T4_64861, NM(235), SITE(96396))}; invoke(t142238, NM(30), SITE(96397), t142239, uint32_t(2)); }); }), Value((less(({ const Value t142240 = T4_64861; ({ const Value t142241[] = {Value(1.0)}; invoke(t142240, NM(126), SITE(96398), t142241, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142237, uint32_t(3)); });
(void)({ const Value t142242 = P14_64862; ({ const Value t142243[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t142244 = K_64859; ({ const Value t142245[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t142244, NM(281), SITE(96399), t142245, uint32_t(2)); }); })}; invoke(t142242, NM(245), SITE(96400), t142243, uint32_t(2)); }); });
(void)({ const Value t142246 = P14_64862; ({ const Value t142247[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t142246, NM(250), SITE(96401), t142247, uint32_t(2)); }); });
for (Walk t142248(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t142248.next();) { const Value t142249 = listOf(t142248.now()); Value a2_64864 = element(t142249, 0.0); Value b_64865 = element(t142249, 1.0); Value r_64866 = element(t142249, 2.0);
{
(void)({ const Value t142250 = P14_64862; ({ const Value t142251[] = {Value((num(a2_64864) - (num(r_64866) * 0.7))), Value((num(b_64865) - 3.0)), Value((num(r_64866) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t142250, NM(82), SITE(96402), t142251, uint32_t(5)); }); });
(void)({ const Value t142252 = P14_64862; ({ const Value t142253[] = {a2_64864, add(add(b_64865, Value((num(r_64866) * 0.7))), Value(2.0)), r_64866, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t142252, NM(231), SITE(96403), t142253, uint32_t(4)); }); });
Value l_64867 = Value(array());
{ double e_64868 = 1.0;
for (; (e_64868 < 4.0); (e_64868 = (e_64868 + 1.0))) {
(void)({ const Value t142255 = l_64867; ({ const Value t142256[] = {listed({listed({Value((num(a2_64864) - (num(r_64866) * std::sin((e_64868 * 0.785))))), ({ Value t142257 = add(add(b_64865, Value((num(r_64866) * 0.7))), Value(2.0)); add(t142257, Value((num(r_64866) * std::cos((e_64868 * 0.785))))); })}), listed({add(a2_64864, Value((num(r_64866) * std::sin((e_64868 * 0.785))))), ({ Value t142258 = add(add(b_64865, Value((num(r_64866) * 0.7))), Value(2.0)); add(t142258, Value((num(r_64866) * std::cos((e_64868 * 0.785))))); })})})}; invoke(t142255, NM(2), SITE(96404), t142256, uint32_t(1)); }); });
} }
(void)({ const Value t142259 = P14_64862; ({ const Value t142260[] = {l_64867, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t142259, NM(246), SITE(96405), t142260, uint32_t(3)); }); });
(void)({ const Value t142261 = P14_64862; ({ const Value t142262[] = {a2_64864, add(add(b_64865, Value((num(r_64866) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142261, NM(257), SITE(96406), t142262, uint32_t(4)); }); });
}
}
double w_64863 = std::cos((num(get(K_64859, NM(123), SITE(96407))) * 0.5));
(void)({ const Value t142263 = P14_64862; ({ const Value t142264[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P14_64862, NM(239), SITE(96408)), Value(1.2)}; invoke(t142263, NM(246), SITE(96409), t142264, uint32_t(3)); }); });
(void)({ const Value t142265 = P14_64862; ({ const Value t142266[] = {listed({listed({Value((46.0 - (6.0 * w_64863))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_64863))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_64863))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_64863))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t142265, NM(245), SITE(96410), t142266, uint32_t(2)); }); });
return undefined;
}
// loghill 66976
Value w10499(const Call& c) { Globals& G = *now_; (void)c;     Value K_64998 = c[0]; Value i_64999 = c[1]; Value T4_65000 = c[2]; 
Value P14_65001 = ({ const Value t142642[] = {K_64998, T4_65000, made(SHAPE(183), {Value((less(({ const Value t142643 = T4_65000; ({ const Value t142644[] = {Value(1.0)}; invoke(t142643, NM(126), SITE(96609), t142644, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142642, uint32_t(3)); }); Value s2_65002 = get(i_64999, NM(106), SITE(96610));
(void)({ const Value t142645 = P14_65001; ({ const Value t142646[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t142647 = K_64998; ({ const Value t142648[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t142647, NM(281), SITE(96611), t142648, uint32_t(2)); }); })}; invoke(t142645, NM(245), SITE(96612), t142646, uint32_t(2)); }); });
(void)({ const Value t142649 = P14_65001; ({ const Value t142650[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t142649, NM(245), SITE(96613), t142650, uint32_t(3)); }); });
{ double e_65003 = 0.0;
for (; (e_65003 < 13.0); (e_65003 = (e_65003 + 1.0))) {
{
double a2_65004 = ({ double t142653 = ((-26.0) + (e_65003 * 4.4)); (t142653 + (2.0 * num(({ const Value t142652[] = {s2_65002, Value(e_65003)}; call(G.hash_224, undefined, t142652, uint32_t(2)); })))); }); double b_65005 = ((6.4 - (std::fabs(a2_65004) * 0.19)) * num(({ const Value t142654[] = {s2_65002, Value(e_65003), Value(1.0)}; call(G.hash_224, undefined, t142654, uint32_t(3)); }))); double len2_65006 = (2.0 + (5.0 * num(({ const Value t142655[] = {s2_65002, Value(e_65003), Value(2.0)}; call(G.hash_224, undefined, t142655, uint32_t(3)); })))); double t_65007 = (0.7 + (0.5 * num(({ const Value t142656[] = {s2_65002, Value(e_65003), Value(3.0)}; call(G.hash_224, undefined, t142656, uint32_t(3)); })))); double u_65008 = (0.3 * (num(({ const Value t142657[] = {s2_65002, Value(e_65003), Value(4.0)}; call(G.hash_224, undefined, t142657, uint32_t(3)); })) - 0.5));
(void)({ const Value t142658 = P14_65001; ({ const Value t142659[] = {Value(a2_65004), Value((b_65005 + (t_65007 / 2.0))), Value((a2_65004 + len2_65006)), Value(((b_65005 + (t_65007 / 2.0)) + (u_65008 * len2_65006))), Value(t_65007), ({ Value t142660 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t142660, Jmod(e_65003, 3.0)); })}; invoke(t142658, NM(247), SITE(96614), t142659, uint32_t(6)); }); });
(void)({ const Value t142661 = P14_65001; ({ const Value t142662[] = {Value(a2_65004), Value((b_65005 + (t_65007 / 2.0))), Value((t_65007 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t142661, NM(231), SITE(96615), t142662, uint32_t(4)); }); });
(void)({ const Value t142663 = P14_65001; ({ const Value t142664[] = {Value(a2_65004), Value((b_65005 + (t_65007 / 2.0))), Value((t_65007 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t142663, NM(231), SITE(96616), t142664, uint32_t(5)); }); });
}
} }
(void)({ const Value t142665[] = {K_64998, i_64999, Value((num(get(i_64999, NM(108), SITE(96617))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(210), {TX(624), Value(1.0)})})})}; call(G.people3_2045, undefined, t142665, uint32_t(4)); });
return undefined;
}
// function 68045
Value w10629(const Call& c) { (void)c;   const Value K_65687 = c.fn->held_()[0]; const Value q2_65688 = c.fn->held_()[1];  Value X_65694 = c[0]; 
return ({ const Value t144325 = get(K_65687, NM(78), SITE(97689)); ({ const Value t144326[] = {X_65694, get(q2_65688, NM(108), SITE(97690))}; invoke(t144325, NM(53), SITE(97691), t144326, uint32_t(2)); }); });
}
// function 68674
Value w10696(const Call& c) { (void)c;     Value u_66113 = c[0]; 
return listed({Value((-num(f10692((58.0 + (num(u_66113) * 92.0)))))), Value((58.0 + (num(u_66113) * 92.0)))});
}
// neonyard 68819
Value w10706(const Call& c) { Globals& G = *now_; (void)c;     Value K_66202 = c[0]; Value i_66203 = c[1]; Value T4_66204 = c[2]; 
Value P14_66205 = ({ const Value t145697[] = {K_66202, T4_66204}; call(G.kit4_2081, undefined, t145697, uint32_t(2)); }); Value d_66206 = get(get(K_66202, NM(171), SITE(98527)), NM(203), SITE(98528));
(void)({ const Value t145698 = P14_66205; ({ const Value t145699[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t145698, NM(245), SITE(98529), t145699, uint32_t(3)); }); });

(void)f10707(TX(7885), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_66202, P14_66205, d_66206);
(void)f10707(TX(1891), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_66202, P14_66205, d_66206);
(void)({ const Value t145700 = P14_66205; ({ const Value t145701[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t145700, NM(246), SITE(98530), t145701, uint32_t(3)); }); });
(void)({ const Value t145702 = P14_66205; ({ const Value t145703[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t145702, NM(245), SITE(98531), t145703, uint32_t(2)); }); });
(void)({ const Value t145704[] = {K_66202, P14_66205, TX(7886), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_1886, NM(1535), SITE(98532)), ({ const Value t145705[] = {K_66202, Value(3.0)}; call(G.flick_1893, undefined, t145705, uint32_t(2)); })}; call(G.word_2088, undefined, t145704, uint32_t(8)); });
Value st4_66208 = ({ const Value t145706[] = {Value(16.0), Value(function(w10708, "", 1, {}, 2))}; call(G.ring_2090, undefined, t145706, uint32_t(2)); });
(void)({ const Value t145707 = P14_66205; ({ const Value t145708[] = {st4_66208, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t145707, NM(245), SITE(98533), t145708, uint32_t(2)); }); });
(void)({ const Value t145709[] = {K_66202, P14_66205, listed({st4_66208}), get(G.NEON2_1886, NM(894), SITE(98534)), Value(1.4)}; call(G.tube3_1891, undefined, t145709, uint32_t(5)); });
(void)f10707(TX(7020), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_66202, P14_66205, d_66206);
(void)({ const Value t145710 = P14_66205; ({ const Value t145711[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t145710, NM(245), SITE(98535), t145711, uint32_t(2)); }); });
(void)({ const Value t145712 = P14_66205; ({ const Value t145713[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t145712, NM(245), SITE(98536), t145713, uint32_t(2)); }); });
(void)({ const Value t145714[] = {K_66202, P14_66205, TX(1886), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_1886, NM(1095), SITE(98537)), ({ const Value t145715[] = {K_66202, Value(9.0)}; call(G.flick_1893, undefined, t145715, uint32_t(2)); })}; call(G.word_2088, undefined, t145714, uint32_t(8)); });
(void)({ const Value t145716 = P14_66205; ({ const Value t145717[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t145716, NM(246), SITE(98538), t145717, uint32_t(3)); }); });
(void)({ const Value t145718 = P14_66205; ({ const Value t145719[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t145718, NM(245), SITE(98539), t145719, uint32_t(2)); }); });
{ double e_66220 = 0.0;
for (; (e_66220 < 8.0); (e_66220 = (e_66220 + 1.0))) {
(void)({ const Value t145721 = P14_66205; ({ const Value t145722[] = {Value((23.8 + (e_66220 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_66220 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t145723 = (num(get(K_66202, NM(123), SITE(98540))) * 2.6); (t145723 - e_66220); })))))}; invoke(t145721, NM(257), SITE(98541), t145722, uint32_t(5)); }); });
} }
(void)({ const Value t145724 = P14_66205; ({ const Value t145725[] = {({ Arr* t145726 = array(2); t145726->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t145726, ({ const Value t145727 = global(NM(154), SITE(98542)); ({ const Value t145728[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w10709, "", 2, {}, 2))}; invoke(t145727, NM(100), SITE(98543), t145728, uint32_t(2)); }); })); Value{t145726}; }), ({ const Value t145729 = K_66202; ({ const Value t145730[] = {get(get(K_66202, NM(171), SITE(98544)), NM(48), SITE(98545)), Value(0.4)}; invoke(t145729, NM(233), SITE(98546), t145730, uint32_t(2)); }); }), Value(0.8)}; invoke(t145724, NM(246), SITE(98547), t145725, uint32_t(3)); }); });
(void)({ const Value t145731[] = {K_66202, i_66203, Value((num(get(i_66203, NM(108), SITE(98548))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-4.6)), made(SHAPE(1284), {Value((-1.0)), TX(959)})}), listed({Value(9.0), made(SHAPE(183), {Value(1.0)})})})}; call(G.people4_2084, undefined, t145731, uint32_t(4)); });
return undefined;
}
// h4 68988
Value f10722(double q2_66322, Value i_66303, Box* e_66314, Value z_66309) { Globals& G = *now_; 
return ({ const Value t146051[] = {get(i_66303, NM(106), SITE(98741)), e_66314->v, add(Value(q2_66322), z_66309)}; call(G.hash_224, undefined, t146051, uint32_t(3)); });
}
// papyrus 69933
Value w10809(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146493[] = {({ const Value t146494[] = {Value(5.0), G.reed_2133}; call(G.set5_2114, undefined, t146494, uint32_t(2)); })}; call(G.bare2_2138, undefined, t146493, uint32_t(1)); });
}
// function 70331
Value w10861(const Call& c) { (void)c;   const Value T4_66866 = c.fn->held_()[0]; const Value K_66864 = c.fn->held_()[1]; const Value q2_66865 = c.fn->held_()[2]; const Value P14_66867 = c.fn->held_()[3];  const Value t146799 = listOf(c[0]); Value a2_66870 = element(t146799, 0.0); Value b_66871 = element(t146799, 1.0); Value j_66872 = c[1]; 
return ({ const bool t146807 = less(({ const Value t146800 = T4_66866; ({ const Value t146801[] = {add(Value(9.0), j_66872)}; invoke(t146800, NM(126), SITE(99083), t146801, uint32_t(1)); }); }), Value(0.85), 0); !t146807 ? Value(t146807) : ({ const Value t146802 = K_66864; ({ const Value t146803[] = {TX(7939), add(get(q2_66865, NM(77), SITE(99084)), a2_66870), get(q2_66865, NM(108), SITE(99085)), made(SHAPE(1722), {Value((truthy(double(i32(num(j_66872)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t146804 = P14_66867; ({ const Value t146805[] = {b_66871}; invoke(t146804, NM(241), SITE(99086), t146805, uint32_t(1)); }); }), Value(((std::sin(({ double t146806 = (num(get(K_66864, NM(123), SITE(99087))) * 0.5); (t146806 + (num(j_66872) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t146802, NM(944), SITE(99088), t146803, uint32_t(4)); }); }); });
}
// on13 70432
Value f10884(Value q3_66972, Value c2_66964, Value e_66966) { 
(void)({ const Value t146980 = c2_66964; invoke(t146980, NM(159), SITE(99200), nullptr, uint32_t(0)); });
(void)({ const Value t146981 = e_66966; ({ const Value t146982[] = {Value(function(w10885, "", 2, {c2_66964}, 2))}; invoke(t146981, NM(21), SITE(99201), t146982, uint32_t(1)); }); });
(void)({ const Value t146983 = c2_66964; invoke(t146983, NM(164), SITE(99202), nullptr, uint32_t(0)); });
(void)({ const Value t146984 = q3_66972; set(c2_66964, NM(25), t146984, SITE(99203)); t146984; });
(void)({ const Value t146985 = c2_66964; invoke(t146985, NM(161), SITE(99204), nullptr, uint32_t(0)); });
return undefined;
}
// g 71304
Value f10994(Value z_67565, Value PY_67561, Value y_67562) { 
return ({ const Value t148911[] = {y_67562, z_67565}; call(PY_67561, undefined, t148911, uint32_t(2)); });
}
// function 72386
Value w11084(const Call& c) { (void)c;   const Value K_67968 = c.fn->held_()[0]; const Value S37_67964 = c.fn->held_()[1];   
return ({ const Value t150098 = K_67968; ({ const Value t150099[] = {add(get(S37_67964, NM(83), SITE(101243)), Value(0.7)), Value((num(get(S37_67964, NM(108), SITE(101244))) - 0.5)), ({ Obj* t150100 = object(6); copyInto(t150100, ({ const Value t150101 = K_67968; ({ const Value t150102[] = {Value(double(i32(num(get(S37_67964, NM(110), SITE(101245)))) & i32(1023.0)))}; invoke(t150101, NM(353), SITE(101246), t150102, uint32_t(1)); }); })); t150100->put(NM(113), TX(866)); t150100->put(NM(538), TX(928)); t150100->put(NM(114), Value((-1.0))); t150100->put(NM(143), Value(2.0)); t150100->put(NM(144), TX(1977)); Value{t150100}; })}; invoke(t150098, NM(125), SITE(101247), t150099, uint32_t(3)); }); });
}
// S_wood 72714
Value w11124(const Call& c) { (void)c;     Value mat5_68098 = c[0]; 
return ({ const Value t150540[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_68098, undefined, t150540, uint32_t(1)); });
}
// function 73067
Value w11172(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_68360 = c.fn->held_()[0];  Value s2_68361 = c[0]; 
Value g_68362 = ({ const Value t151025[] = {s2_68361}; call(f3_68360, undefined, t151025, uint32_t(1)); });
(void)(G.FINE2_2250 = 0.0);
(void)({ const Value t151027 = ({ const Value t151026[] = {s2_68361}; call(f3_68360, undefined, t151026, uint32_t(1)); }); set(g_68362, NM(550), t151027, SITE(101747)); t151027; });
(void)(G.FINE2_2250 = 1.0);
return g_68362;
}
// lantern 75004
Value w11286(const Call& c) { Globals& G = *now_; (void)c;     Value K_69347 = c[0]; Value q2_69348 = c[1]; Value T4_69349 = c[2]; 
Value P14_69350 = ({ const Value t153930[] = {K_69347, get(T4_69349, NM(7), SITE(103728)), get(T4_69349, NM(8), SITE(103729)), get(T4_69349, NM(235), SITE(103730)), get(T4_69349, NM(239), SITE(103731))}; call(G.pen5_2238, undefined, t153930, uint32_t(5)); }); Value l_69351 = Value(array()); double k_69352 = double(i32((num(({ const Value t153931 = T4_69349; ({ const Value t153932[] = {Value(1.0)}; invoke(t153931, NM(126), SITE(103732), t153932, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_69353 = 0.0;
for (; (e_69353 <= 12.0); (e_69353 = (e_69353 + 1.0))) {
(void)({ const Value t153934 = l_69351; ({ const Value t153935[] = {listed({Value(((-5.0) + ((e_69353 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_69353 / 12.0) * M_PI)))))})}; invoke(t153934, NM(2), SITE(103733), t153935, uint32_t(1)); }); });
} }
(void)({ const Value t153936 = P14_69350; ({ const Value t153937[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_69351}), get(T4_69349, NM(239), SITE(103734)), Value(0.9)}; invoke(t153936, NM(246), SITE(103735), t153937, uint32_t(3)); }); });
{ double e_69354 = 1.0;
for (; (e_69354 < 12.0); (e_69354 = (e_69354 + 1.0))) {
{
const Value t153939 = listOf(element(l_69351, e_69354)); Value a2_69355 = element(t153939, 0.0); Value b_69356 = element(t153939, 1.0); Value q22_69357 = ({ Value t153941 = G.NEON3_2233; element(t153941, ({ Value t153940 = G.COLS3_2234; element(t153940, Jmod((e_69354 + k_69352), 7.0)); })); }); double y_69358 = ({ double t153943 = (num(b_69356) - 0.38); (t153943 + (0.02 * std::sin(({ double t153942 = (num(get(K_69347, NM(123), SITE(103736))) * 2.0); (t153942 + e_69354); })))); });
(void)({ const Value t153944[] = {K_69347, ({ const Value t153945 = P14_69350; ({ const Value t153946[] = {a2_69355}; invoke(t153945, NM(83), SITE(103737), t153946, uint32_t(1)); }); }), ({ const Value t153947 = P14_69350; ({ const Value t153948[] = {Value(y_69358)}; invoke(t153947, NM(241), SITE(103738), t153948, uint32_t(1)); }); }), Value((1.1 * num(get(T4_69349, NM(235), SITE(103739))))), q22_69357, Value((0.4 * num(get(get(K_69347, NM(171), SITE(103740)), NM(203), SITE(103741)))))}; call(G.glow2_2239, undefined, t153944, uint32_t(6)); });
(void)({ const Value t153949 = get(K_69347, NM(128), SITE(103742)); invoke(t153949, NM(159), SITE(103743), nullptr, uint32_t(0)); });
(void)({ const Value t153950 = get(K_69347, NM(128), SITE(103744)); ({ const Value t153951[] = {({ const Value t153952 = P14_69350; ({ const Value t153953[] = {a2_69355}; invoke(t153952, NM(83), SITE(103745), t153953, uint32_t(1)); }); }), ({ const Value t153954 = P14_69350; ({ const Value t153955[] = {Value(y_69358)}; invoke(t153954, NM(241), SITE(103746), t153955, uint32_t(1)); }); }), Value((0.24 * num(get(T4_69349, NM(235), SITE(103747))))), Value((0.3 * num(get(T4_69349, NM(235), SITE(103748))))), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t153950, NM(160), SITE(103749), t153951, uint32_t(7)); }); });
(void)({ Value t153965 = get(K_69347, NM(128), SITE(103757)); ({ const Value t153964 = ({ const Value t153956 = K_69347; ({ const Value t153957[] = {({ const Value t153958 = K_69347; ({ const Value t153959[] = {({ const Value t153960 = get(K_69347, NM(171), SITE(103750)); ({ const Value t153961[] = {q22_69357}; invoke(t153960, NM(267), SITE(103751), t153961, uint32_t(1)); }); }), ({ const Value t153962 = K_69347; ({ const Value t153963[] = {q22_69357, G.WHITE12_2228, Value(0.2)}; invoke(t153962, NM(234), SITE(103752), t153963, uint32_t(3)); }); }), get(get(K_69347, NM(171), SITE(103753)), NM(203), SITE(103754))}; invoke(t153958, NM(234), SITE(103755), t153959, uint32_t(3)); }); }), Value(0.95)}; invoke(t153956, NM(233), SITE(103756), t153957, uint32_t(2)); }); }); set(t153965, NM(25), t153964, SITE(103758)); t153964; }); });
(void)({ const Value t153966 = get(K_69347, NM(128), SITE(103759)); invoke(t153966, NM(161), SITE(103760), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 75275
Value w11292(const Call& c) { (void)c;     const Value t154079 = listOf(c[0]); Value k_69387 = element(t154079, 0.0); Value g_69388 = element(t154079, 1.0); 
return listed({k_69387, Value(function(w11293, "", 0, {g_69388}, 2))});
}
// oilpalm 75451
Value w11313(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154285[] = {Value(6.0), ({ const Value t154286[] = {G.oilpalm_2315}; call(G.mid3_2263, undefined, t154286, uint32_t(1)); })}; call(G.set6_2246, undefined, t154285, uint32_t(2)); });
}
// q2 76376
Value f11352(double e_69777, Value i_69762, Box* y_69770, Box* a2_69772) { Globals& G = *now_; 
return ({ const Value t155206[] = {get(i_69762, NM(106), SITE(104468)), Value(((num(y_69770->v) * 40.0) + e_69777)), Value(Jround((num(a2_69772->v) * 3.0)))}; call(G.hash_224, undefined, t155206, uint32_t(3)); });
}
// function 77677
Value w11443(const Call& c) { (void)c;   const Value r_70459 = c.fn->held_()[0];  Value a2_70468 = c[0]; 
return ({ const Value t157015[] = {add(a2_70468, Value(20.0))}; call(r_70459, undefined, t157015, uint32_t(1)); });
}
// boma 77914
Value w11465(const Call& c) { Globals& G = *now_; (void)c;     Value K_70630 = c[0]; Value i_70631 = c[1]; Value T4_70632 = c[2]; 
const Value t157565 = T4_70632; needObject(t157565); Value r_70633 = get(t157565, NM(126), SITE(105881)); Value P14_70634 = ({ const Value t157566[] = {K_70630, T4_70632}; call(G.P02_2347, undefined, t157566, uint32_t(2)); }); Value mud_70635 = ({ const Value t157567 = T4_70632; ({ const Value t157568[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t157567, NM(240), SITE(105882), t157568, uint32_t(1)); }); });
{ double e_70638 = 0.0;
for (; (e_70638 < 5.0); (e_70638 = (e_70638 + 1.0))) {
{
double a2_70639 = ({ double t157571 = ((-24.0) + (e_70638 * 11.0)); (t157571 + (2.0 * num(({ const Value t157570[] = {Value(e_70638)}; call(r_70633, undefined, t157570, uint32_t(1)); })))); });
(void)({ const Value t157572 = P14_70634; ({ const Value t157573[] = {listed({listed({Value(a2_70639), Value(0.0)}), listed({Value(a2_70639), Value(1.2), Value((a2_70639 + 0.8)), Value(1.5)}), listed({Value((a2_70639 + 3.0)), Value(1.9), Value((a2_70639 + 5.6)), Value(1.5)}), listed({Value((a2_70639 + 6.4)), Value(1.2), Value((a2_70639 + 6.4)), Value(0.0)})}), mud_70635}; invoke(t157572, NM(481), SITE(105883), t157573, uint32_t(2)); }); });
(void)({ const Value t157574 = P14_70634; ({ const Value t157575[] = {listed({listed({Value((a2_70639 + 2.4)), Value(0.0)}), listed({Value((a2_70639 + 2.4)), Value(1.1)}), listed({Value((a2_70639 + 3.2)), Value(1.1)}), listed({Value((a2_70639 + 3.2)), Value(0.0)})}), ({ const Value t157576[] = {K_70630, Value(0.6)}; call(G.shade6_2349, undefined, t157576, uint32_t(2)); })}; invoke(t157574, NM(245), SITE(105884), t157575, uint32_t(2)); }); });
if (less(get(T4_70632, NM(235), SITE(105885)), Value(3.0), 1)) {
(void)({ const Value t157577 = P14_70634; ({ const Value t157578[] = {listed({listed({listed({Value((a2_70639 + 0.4)), Value(0.7)}), listed({Value((a2_70639 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_70639 + 1.0)), Value(1.2)}), listed({Value((a2_70639 + 5.6)), Value(1.2)})})}), ({ const Value t157579[] = {K_70630, Value(0.12)}; call(G.shade6_2349, undefined, t157579, uint32_t(2)); }), Value(0.7)}; invoke(t157577, NM(246), SITE(105886), t157578, uint32_t(3)); }); });
}
}
} }
Value d_70636 = ({ const Value t157580[] = {K_70630, get(i_70631, NM(106), SITE(105887))}; call(G.day10_2141, undefined, t157580, uint32_t(2)); }); Value l_70637 = Value(array());
{ double e_70640 = 0.0;
for (; (e_70640 < 5.0); (e_70640 = (e_70640 + 1.0))) {
(void)({ const Value t157582 = K_70630; ({ const Value t157583[] = {((e_70640 == 3.0) ? TX(696) : TX(1156)), Value(({ double t157584 = (num(get(i_70631, NM(77), SITE(105888))) - 14.0); (t157584 + (e_70640 * 6.4)); })), Value((num(get(i_70631, NM(108), SITE(105889))) - 1.0)), made(SHAPE(1786), {Value((truthy(double(i32(e_70640) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_70640) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t157585 = get(K_70630, NM(123), SITE(105890)); add(t157585, Value(e_70640)); }), TX(7419), Value(double(i32(e_70640) & i32(3.0)))})}; invoke(t157582, NM(944), SITE(105891), t157583, uint32_t(4)); }); });
} }
{ double e_70641 = 0.0;
for (; (e_70641 < 40.0); (e_70641 = (e_70641 + 1.0))) {
{
double a2_70642 = ((-31.0) + (e_70641 * 1.6));
(void)({ const Value t157587 = l_70637; ({ const Value t157588[] = {listed({listed({Value(a2_70642), Value(0.0)}), listed({Value((a2_70642 + (1.3 * (num(({ const Value t157589[] = {get(i_70631, NM(106), SITE(105892)), Value(e_70641)}; call(G.hash_224, undefined, t157589, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t157590[] = {Value(e_70641), get(i_70631, NM(106), SITE(105893))}; call(G.hash_224, undefined, t157590, uint32_t(2)); })))))})}), listed({listed({Value((a2_70642 + 0.6)), Value(0.0)}), listed({Value((a2_70642 - 0.5)), Value(0.9)})})}; invoke(t157587, NM(2), SITE(105894), t157588, uint32_t(2)); }); });
}
} }
(void)({ const Value t157591 = P14_70634; ({ const Value t157592[] = {l_70637, ({ const Value t157593 = T4_70632; ({ const Value t157594[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t157593, NM(240), SITE(105895), t157594, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70632, NM(235), SITE(105896))))))}; invoke(t157591, NM(246), SITE(105897), t157592, uint32_t(3)); }); });
(void)({ const Value t157595[] = {K_70630, d_70636, Value(function(w11466, "", 0, {K_70630, i_70631}, 2))}; call(G.show_2143, undefined, t157595, uint32_t(3)); });
if (less(get(get(K_70630, NM(171), SITE(105898)), NM(203), SITE(105899)), Value(0.01), 1)) {
(void)({ const Value t157596[] = {K_70630, Value((1.0 - num(d_70636))), Value(function(w11467, "", 0, {K_70630, P14_70634}, 2))}; call(G.show_2143, undefined, t157596, uint32_t(3)); });
}
return undefined;
}
// function 78257
Value w11499(const Call& c) { (void)c;     Value a2_70891 = c[0]; 
return listed({a2_70891, Value(4.0)});
}
// up6 78467
Value f11524(Value a2_71042, Value b_71043, Value k_71044, Value j_71045, Value K_71034, Value q2_71035) { 
Value w_71046 = add(get(K_71034, NM(123), SITE(106653)), j_71045);
(void)({ const Value t158862 = K_71034; ({ const Value t158863[] = {TX(696), add(get(q2_71035, NM(77), SITE(106654)), a2_71042), get(q2_71035, NM(108), SITE(106655)), made(SHAPE(1794), {Value((truthy(double(i32(num(j_71045)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_71046, k_71044, ({ Value t158864 = listed({TX(1818), TX(7440), TX(8110), TX(7497)}); element(t158864, Jmod(num(j_71045), 4.0)); }), b_71043})}; invoke(t158862, NM(944), SITE(106656), t158863, uint32_t(4)); }); });
return undefined;
}
// dry 79474
Value w11592(const Call& c) { Globals& G = *now_; (void)c;     Value d_71310 = c[0]; 
return Value(((0.24 * num(({ const Value t159325[] = {d_71310}; call(G.green2_2381, undefined, t159325, uint32_t(1)); }))) - 0.14));
}
// species 80880
Value w11712(const Call& c) { (void)c;     Value r_71686 = c[0]; 
return (less(r_71686, Value(0.4), 0) ? listed({TX(7509), Value(7.0), Value(13.0)}) : (less(r_71686, Value(0.7), 0) ? listed({TX(1036), Value(2.6), Value(4.4)}) : listed({TX(8146), Value(7.0), Value(13.0)})));
}
// quay2 83717
Value w11928(const Call& c) { (void)c;     Value K_73043 = c[0]; Value P14_73044 = c[1]; Value i_73045 = c[2]; Value a2_73046 = c[3]; Value b_73047 = c[4]; Value mat5_73048 = c[5]; 
double d_73049 = ({ Value t164200 = ({ const Value t164194 = get(K_73043, NM(119), SITE(109882)); ({ const Value t164195[] = {get(i_73045, NM(77), SITE(109883))}; invoke(t164194, NM(40), SITE(109884), t164195, uint32_t(1)); }); }); (num(t164200) - num(({ const Value t164196 = global(NM(14), SITE(109885)); ({ Arr* t164197 = array(1); spread(t164197, ({ const Value t164198 = listed({a2_73046, Value(0.0), b_73047}); ({ const Value t164199[] = {Value(function(w11929, "", 1, {K_73043, i_73045}, 2))}; invoke(t164198, NM(16), SITE(109886), t164199, uint32_t(1)); }); })); const Value t164197r = invoke(t164196, NM(287), SITE(109887), t164197->a, uint32_t(t164197->n)); keep(t164197); t164197r; }); }))); });
if ((d_73049 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t164201 = P14_73044; ({ const Value t164202[] = {a2_73046, Value(((-d_73049) - 1.4)), Value((num(b_73047) - num(a2_73046))), Value((d_73049 + 1.4)), ({ const Value t164203[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_73048, undefined, t164203, uint32_t(1)); })}; invoke(t164201, NM(82), SITE(109888), t164202, uint32_t(5)); }); });
(void)({ const Value t164204 = P14_73044; ({ const Value t164205[] = {a2_73046, Value((-0.5)), Value((num(b_73047) - num(a2_73046))), Value(0.5), ({ const Value t164206[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_73048, undefined, t164206, uint32_t(1)); })}; invoke(t164204, NM(82), SITE(109889), t164205, uint32_t(5)); }); });
return Value(d_73049);
}
// r 86005
Value w12117(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_74307 = c.fn->held_()[0];  Value n3_74312 = c[0]; 
return ({ const Value t167962[] = {seed2_74307, n3_74312}; call(G.hash_224, undefined, t167962, uint32_t(2)); });
}
// warm11 86205
Value w12140(const Call& c) { Globals& G = *now_; (void)c;     Value e_74383 = c[0]; 
return ({ const Value t168179 = ({ const Value t168178[] = {e_74383}; call(G.fair3_2617, undefined, t168178, uint32_t(1)); }); !truthy(t168179) ? t168179 : Value(less(get(get(e_74383, NM(120), SITE(112018)), NM(104), SITE(112019)), Value(19.0), 1)); });
}
// function 86296
Value w12151(const Call& c) { (void)c;     Value q2_74429 = c[0]; 
return Value((!equal(element(q2_74429, 0.0), TX(8390)) && !equal(element(q2_74429, 0.0), TX(1021))));
}
// row3 87142
Value w12203(const Call& c) { Globals& G = *now_; (void)c;     Value x_74501 = c[0]; Value n3_74502 = c[1]; Value t168288 = c[2]; if (t168288.undef()) t168288 = Value(G.ROOM9_2636); Value d_74503 = t168288; 
return ({ const Value t168289 = global(NM(154), SITE(112117)); ({ const Value t168290[] = {made(SHAPE(11), {add(n3_74502, Value(1.0))}), Value(function(w12204, "", 2, {x_74501, d_74503}, 2))}; invoke(t168289, NM(100), SITE(112118), t168290, uint32_t(2)); }); });
}
// hall 87936
Value w12288(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74892 = c[0]; Value w_74893 = c[1]; Value h4_74894 = c[2]; Value sd_74895 = c[3]; 
double n3_74896 = 4.0; double W8_74897 = (num(w_74893) / n3_74896);
(void)({ const Value t168958 = B12_74892; ({ const Value t168959[] = {Value(((-num(w_74893)) / 2.0)), Value(0.0), w_74893, Value((num(h4_74894) * 0.72)), ({ Value t168960 = G.STONE3_2687; element(t168960, Jmod(num(add(sd_74895, Value(3.0))), 5.0)); })}; invoke(t168958, NM(82), SITE(112518), t168959, uint32_t(5)); }); });
{ double i_74898 = 0.0;
for (; (i_74898 < n3_74896); (i_74898 = (i_74898 + 1.0))) {
{
double x_74899 = ({ double t168962 = ((-num(w_74893)) / 2.0); (t168962 + (i_74898 * W8_74897)); });
(void)({ const Value t168963 = B12_74892; ({ const Value t168964[] = {listed({listed({Value(x_74899), Value((num(h4_74894) * 0.72))}), listed({Value((x_74899 + (W8_74897 * 0.2))), h4_74894}), listed({Value((x_74899 + W8_74897)), Value((num(h4_74894) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t168963, NM(245), SITE(112519), t168964, uint32_t(2)); }); });
(void)({ const Value t168965 = B12_74892; ({ const Value t168966[] = {listed({listed({Value((x_74899 + 0.4)), Value((num(h4_74894) * 0.74))}), listed({Value((x_74899 + (W8_74897 * 0.2))), Value((num(h4_74894) * 0.97))}), listed({Value((x_74899 + (W8_74897 * 0.26))), Value((num(h4_74894) * 0.92))}), listed({Value((x_74899 + (W8_74897 * 0.1))), Value((num(h4_74894) * 0.74))})}), ({ const Value t168967 = B12_74892; ({ const Value t168968[] = {G.WARM18_2680, Value(0.9), Value(0.3)}; invoke(t168967, NM(101), SITE(112520), t168968, uint32_t(3)); }); }), Value(0.0)}; invoke(t168965, NM(245), SITE(112521), t168966, uint32_t(3)); }); });
}
} }
(void)({ const Value t168969 = B12_74892; ({ const Value t168970[] = {Value((((-num(w_74893)) / 2.0) + 1.0)), Value(((num(w_74893) / 2.0) - 1.0)), Value((num(h4_74894) * 0.4)), Value((num(h4_74894) * 0.66)), Value(4.0), Value((num(h4_74894) * 0.13)), Value(0.8), Value(0.6), sd_74895, Value(0.86)}; invoke(t168969, NM(1603), SITE(112522), t168970, uint32_t(10)); }); });
{ double i_74900 = 0.0;
for (; (i_74900 < 3.0); (i_74900 = (i_74900 + 1.0))) {
{
double x_74901 = ({ double t168972 = ((-num(w_74893)) * 0.36); (t168972 + ((i_74900 * num(w_74893)) * 0.3)); });
(void)({ const Value t168973 = B12_74892; ({ const Value t168974[] = {Value(x_74901), Value(0.0), Value((num(w_74893) * 0.16)), Value((num(h4_74894) * 0.3)), ({ const Value t168975 = B12_74892; ({ const Value t168976[] = {G.AMBER_2684, Value(0.8), Value(0.25)}; invoke(t168975, NM(101), SITE(112523), t168976, uint32_t(3)); }); }), Value(0.5)}; invoke(t168973, NM(82), SITE(112524), t168974, uint32_t(6)); }); });
}
} }
(void)({ const Value t168977 = B12_74892; ({ const Value t168978[] = {add(TX(8446), Value((1.0 + Jmod(num(sd_74895), 9.0)))), Value((num(w_74893) * 0.22)), Value((num(h4_74894) * 0.52)), Value((num(h4_74894) * 0.12)), G.WARM18_2680}; invoke(t168977, NM(37), SITE(112525), t168978, uint32_t(5)); }); });
return undefined;
}
// basalt 87993
Value w12293(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74942 = c[0]; Value w_74943 = c[1]; Value h4_74944 = c[2]; Value sd_74945 = c[3]; 
double x_74946 = ((-num(w_74943)) / 2.0); double i_74947 = 0.0;
while (({ double t169057 = x_74946; (t169057 < (num(w_74943) / 2.0)); })) {
{
double W8_74948 = (2.0 + (1.6 * num(({ const Value t169058[] = {sd_74945, Value(1.0), Value(i_74947)}; call(G.hash_224, undefined, t169058, uint32_t(3)); })))); double H6_74949 = ({ double t169061 = (num(h4_74944) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t169059[] = {sd_74945, Value(2.0), Value((x_74946 / 11.0))}; call(G.noise_225, undefined, t169059, uint32_t(3)); }))))))); (t169061 + (1.4 * num(({ const Value t169060[] = {sd_74945, Value(3.0), Value(i_74947)}; call(G.hash_224, undefined, t169060, uint32_t(3)); })))); }); Value q2_74950 = ({ const Value t169062[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t169063[] = {sd_74945, Value(4.0), Value(i_74947)}; call(G.hash_224, undefined, t169063, uint32_t(3)); })}; call(G.mixc3_2679, undefined, t169062, uint32_t(3)); });
(void)({ const Value t169064 = B12_74942; ({ const Value t169065[] = {Value(x_74946), Value((-1.0)), Value((W8_74948 * 0.62)), Value((H6_74949 + 1.0)), q2_74950, Value(0.0)}; invoke(t169064, NM(82), SITE(112549), t169065, uint32_t(6)); }); });
(void)({ const Value t169066 = B12_74942; ({ const Value t169067[] = {Value((x_74946 + (W8_74948 * 0.62))), Value((-1.0)), Value((W8_74948 * 0.38)), Value((H6_74949 + 0.6)), ({ const Value t169068[] = {q2_74950, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc3_2679, undefined, t169068, uint32_t(3)); }), Value(0.0)}; invoke(t169066, NM(82), SITE(112550), t169067, uint32_t(6)); }); });
(void)({ const Value t169069 = B12_74942; ({ const Value t169070[] = {listed({listed({Value(x_74946), Value(H6_74949)}), listed({Value((x_74946 + (W8_74948 * 0.3))), Value((H6_74949 + 0.7))}), listed({Value((x_74946 + (W8_74948 * 0.8))), Value((H6_74949 + 0.6))}), listed({Value((x_74946 + W8_74948)), Value((H6_74949 - 0.3))}), listed({Value((x_74946 + (W8_74948 * 0.62))), Value((H6_74949 - 0.1))})}), ({ const Value t169071[] = {q2_74950, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc3_2679, undefined, t169071, uint32_t(3)); }), Value(0.0)}; invoke(t169069, NM(245), SITE(112551), t169070, uint32_t(3)); }); });
(void)(x_74946 = (x_74946 + W8_74948));
(i_74947 = (i_74947 + 1.0));
}
}
return undefined;
}
// statue 88540
Value w12364(const Call& c) { (void)c;     Value E2_75289 = c[0]; 
(void)({ const Value t169876 = E2_75289; ({ const Value t169877[] = {TX(1074), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t169876, NM(448), SITE(112939), t169877, uint32_t(5)); }); });
if (less(get(E2_75289, NM(921), SITE(112940)), Value(0.4), 1)) {
{
(void)({ const Value t169878 = E2_75289; ({ const Value t169879[] = {Value(1.0), Value(2.4), made(SHAPE(4), {TX(991), Value(1.0)})}; invoke(t169878, NM(907), SITE(112941), t169879, uint32_t(3)); }); });
if (less(({ const Value t169880 = E2_75289; ({ const Value t169881[] = {Value(4.0)}; invoke(t169880, NM(126), SITE(112942), t169881, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t169882 = E2_75289; ({ const Value t169883[] = {Value(2.0), Value((-2.2)), made(SHAPE(4), {TX(925), Value(1.0)})}; invoke(t169882, NM(907), SITE(112943), t169883, uint32_t(3)); }); });
}
}
}
return undefined;
}
// stage 91065
Value w12487(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75645 = c[0]; Value w_75646 = c[1]; Value h4_75647 = c[2]; Value sd_75648 = c[3]; 
(void)({ const Value t170561[] = {B12_75645, G.HULL2_2820, G.DADO_2821}; call(G.base5_2819, undefined, t170561, uint32_t(3)); });
(void)({ const Value t170562[] = {B12_75645, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_2823, undefined, t170562, uint32_t(5)); });
(void)({ const Value t170563 = B12_75645; ({ const Value t170564[] = {add(TX(8500), Value((Jmod(num(sd_75648), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(12)}; invoke(t170563, NM(37), SITE(113440), t170564, uint32_t(7)); }); });
(void)({ const Value t170565 = B12_75645; ({ const Value t170566[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t170565, NM(82), SITE(113441), t170566, uint32_t(6)); }); });
(void)({ const Value t170567[] = {B12_75645, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170567, uint32_t(2)); });
(void)({ const Value t170568[] = {B12_75645, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_2822, undefined, t170568, uint32_t(4)); });
return undefined;
}
// begin2 92675
Value w12589(const Call& c) { Globals& G = *now_; (void)c;     Value K_76255 = c[0]; Value i_76256 = c[1]; Value T4_76257 = c[2]; 
(void)({ const double t172337 = 0.9; set(get(K_76255, NM(128), SITE(114425)), NM(162), Value(t172337), SITE(114426)); t172337; });
return ({ const Value t172338[] = {K_76255, get(T4_76257, NM(83), SITE(114427)), add(get(T4_76257, NM(8), SITE(114428)), Value(1.0)), get(T4_76257, NM(235), SITE(114429)), get(T4_76257, NM(48), SITE(114430))}; call(G.pen5_2238, undefined, t172338, uint32_t(5)); });
}
// f3 93002
Value f12605(Value q2_76299, Value T4_76297) { 
return ({ const Value t172387 = T4_76297; ({ const Value t172388[] = {q2_76299}; invoke(t172387, NM(240), SITE(114473), t172388, uint32_t(1)); }); });
}
Value w12605(const Call& c) { (void)c; const Value T4_76297 = c.fn->held_()[0]; return Value(f12605(c[0], T4_76297)); }
// halo4 94032
Value w12710(const Call& c) { Globals& G = *now_; (void)c;     Value K_76821 = c[0]; Value P14_76822 = c[1]; Value a2_76823 = c[2]; Value b_76824 = c[3]; Value w_76825 = c[4]; Value h4_76826 = c[5]; Value q2_76827 = c[6]; Value al_76828 = c[7]; 
double n3_76829 = (num(({ const Value t173647[] = {K_76821}; call(G.eve3_2962, undefined, t173647, uint32_t(1)); })) * num(al_76828));
if ((n3_76829 < 0.03)) {
return undefined;
}
const Value t173648 = K_76821; needObject(t173648); Value c2_76830 = get(t173648, NM(128), SITE(115214)); double r_76831 = (Jmax(num(w_76825), num(h4_76826)) * num(get(P14_76822, NM(235), SITE(115215))));
if ((r_76831 < 7.0)) {
return undefined;
}
(void)({ const Value t173649 = c2_76830; invoke(t173649, NM(31), SITE(115216), nullptr, uint32_t(0)); });
(void)({ const Value t173650 = c2_76830; ({ const Value t173651[] = {({ const Value t173652 = P14_76822; ({ const Value t173653[] = {add(a2_76823, Value((num(w_76825) / 2.0)))}; invoke(t173652, NM(83), SITE(115217), t173653, uint32_t(1)); }); }), ({ const Value t173654 = P14_76822; ({ const Value t173655[] = {add(b_76824, Value((num(h4_76826) / 2.0)))}; invoke(t173654, NM(241), SITE(115218), t173655, uint32_t(1)); }); })}; invoke(t173650, NM(180), SITE(115219), t173651, uint32_t(2)); }); });
(void)({ const Value t173656 = c2_76830; ({ const Value t173657[] = {Value((less(w_76825, h4_76826, 3) ? 1.0 : Jmax(0.35, ((num(w_76825) / num(h4_76826)) * 1.6)))), Value((less(w_76825, h4_76826, 3) ? Jmax(0.35, ((num(h4_76826) / num(w_76825)) * 1.6)) : 1.0))}; invoke(t173656, NM(155), SITE(115220), t173657, uint32_t(2)); }); });
(void)({ const Value t173658[] = {K_76821, Value((r_76831 * 0.85)), q2_76827, Value(n3_76829)}; call(G.soft6_2966, undefined, t173658, uint32_t(4)); });
(void)({ const Value t173659 = c2_76830; invoke(t173659, NM(38), SITE(115221), nullptr, uint32_t(0)); });
return undefined;
}
// pair 95451
Value w12793(const Call& c) { (void)c;     Value K_77347 = c[0]; Value X_77348 = c[1]; Value G16_77349 = c[2]; Value p_77350 = c[3]; Value q2_77351 = c[4]; 
if (({ Value t174534 = add(X_77348, Value((num(G16_77349) / 2.0))); less(t174534, get(K_77347, NM(77), SITE(115625)), 0); })) {
{
(void)call(p_77350, undefined, nullptr, uint32_t(0));
(void)call(q2_77351, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_77351, undefined, nullptr, uint32_t(0));
(void)call(p_77350, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// netpile 98940
Value w13034(const Call& c) { Globals& G = *now_; (void)c;     Value K_78945 = c[0]; Value q2_78946 = c[1]; Value T4_78947 = c[2]; 
Value P14_78948 = ({ const Value t178888[] = {K_78945, T4_78947}; call(G.at7_3108, undefined, t178888, uint32_t(2)); }); Value f3_78949 = ({ const Value t178889[] = {K_78945}; call(G.near6_2235, undefined, t178889, uint32_t(1)); });
(void)({ const Value t178890 = T4_78947; ({ const Value t178891[] = {get(T4_78947, NM(7), SITE(117986)), get(T4_78947, NM(8), SITE(117987)), Value(1.6)}; invoke(t178890, NM(315), SITE(117988), t178891, uint32_t(3)); }); });
(void)({ const Value t178892 = P14_78948; ({ const Value t178893[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t178894[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_78949, undefined, t178894, uint32_t(1)); })}; invoke(t178892, NM(481), SITE(117989), t178893, uint32_t(2)); }); });
(void)({ const Value t178895 = P14_78948; ({ const Value t178896[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t178897[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_78949, undefined, t178897, uint32_t(1)); }), Value(0.8)}; invoke(t178895, NM(246), SITE(117990), t178896, uint32_t(3)); }); });
{ double e_78950 = 0.0;
for (; (e_78950 < 5.0); (e_78950 = (e_78950 + 1.0))) {
(void)({ const Value t178899 = P14_78948; ({ const Value t178900[] = {Value(((-1.0) + (e_78950 * 0.5))), Value((0.5 + (0.2 * double(i32(e_78950) & i32(1.0))))), Value(0.13), ({ const Value t178901[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_78949, undefined, t178901, uint32_t(1)); }), Value(false)}; invoke(t178899, NM(231), SITE(117991), t178900, uint32_t(5)); }); });
} }
{ double e_78951 = 0.0;
for (; (e_78951 < 3.0); (e_78951 = (e_78951 + 1.0))) {
(void)({ const Value t178903 = P14_78948; ({ const Value t178904[] = {Value((1.8 + (e_78951 * 0.1))), Value((e_78951 * 0.3)), Value(0.8), Value(0.28), ({ const Value t178905[] = {({ Value t178906 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t178906, e_78951); })}; call(f3_78949, undefined, t178905, uint32_t(1)); })}; invoke(t178903, NM(82), SITE(117992), t178904, uint32_t(5)); }); });
} }
(void)({ const Value t178907 = P14_78948; ({ const Value t178908[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t178909[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_78949, undefined, t178909, uint32_t(1)); })}; invoke(t178907, NM(231), SITE(117993), t178908, uint32_t(4)); }); });
return undefined;
}
// mixc5 100894
Value w13201(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79679 = c[0]; Value b_79680 = c[1]; Value t_79681 = c[2]; 
return listed({({ const Value t180353[] = {element(a2_79679, 0.0), element(b_79680, 0.0), t_79681}; call(G.mix3_221, undefined, t180353, uint32_t(3)); }), ({ const Value t180354[] = {element(a2_79679, 1.0), element(b_79680, 1.0), t_79681}; call(G.mix3_221, undefined, t180354, uint32_t(3)); }), ({ const Value t180355[] = {element(a2_79679, 2.0), element(b_79680, 2.0), t_79681}; call(G.mix3_221, undefined, t180355, uint32_t(3)); })});
}
// face 102783
Value w13289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_80125 = c[0]; Value c2_80126 = c[1]; Value t180939 = c[2]; if (t180939.undef()) t180939 = Value(3.0); Value k_80127 = t180939; Value t180940 = c[3]; if (t180940.undef()) t180940 = Value(0.0); Value t_80128 = t180940; 
(void)({ const Value t180941 = get(self, NM(181), SITE(119283)); ({ const Value t180942[] = {made(SHAPE(1937), {p_80125, c2_80126, k_80127, t_80128, get(self, NM(236), SITE(119284)), Value(({ Value t180943 = element(element(p_80125, 0.0), 2.0); Value t180944 = element(element(p_80125, 1.0), 2.0); Value t180945 = element(element(p_80125, 2.0), 2.0); Jmin(Jmin(Jmin(num(t180943), num(t180944)), num(t180945)), num(element(element(p_80125, 3.0), 2.0))); }))})}; invoke(t180941, NM(2), SITE(119285), t180942, uint32_t(1)); }); });
return undefined;
}
// build 104370
Value w13437(const Call& c) { Globals& G = *now_; (void)c;     Value K_81128 = c[0]; Value X_81129 = c[1]; Value near13_81130 = c[2]; Value s2_81131 = c[3]; 
Value wallc_81132 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_81133 = get(K_81128, NM(115), SITE(120454)); Value ZONES_81134 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end_81136 = add(get(K_81128, NM(283), SITE(120455)), Value(206.0));
(void)({ const Value t183399 = K_81128; ({ const Value t183400[] = {Value(8.0), Value(function(w13439, "", 2, {end_81136, K_81128, wallc_81132, ZONES_81134}, 2))}; invoke(t183399, NM(962), SITE(120456), t183400, uint32_t(2)); }); });
(void)({ const Value t183401 = K_81128; ({ const Value t183402[] = {add(X_81129, Value(13.0)), Value(8.0)}; invoke(t183401, NM(53), SITE(120457), t183402, uint32_t(2)); }); });
(void)({ const Value t183403 = K_81128; ({ const Value t183404[] = {Value(8.0), Value(function(w13440, "", 3, {end_81136, K_81128, wallc_81132}, 2))}; invoke(t183403, NM(962), SITE(120458), t183404, uint32_t(2)); }); });
(void)({ const Value t183405 = K_81128; ({ const Value t183406[] = {add(X_81129, Value(13.0)), Value(0.0)}; invoke(t183405, NM(53), SITE(120459), t183406, uint32_t(2)); }); });
{ double x_81154 = (num(X_81129) - 4.0);
for (; ({ double t183408 = x_81154; (t183408 < Jmin(num(add(X_81129, Value(30.0))), num(end_81136))); }); (void)(x_81154 = (x_81154 + 8.5))) {
{
double e_81155 = ({ double t183409 = (x_81154 + 8.5); Jmin(t183409, num(add(X_81129, Value(30.0)))); });
(void)({ const Value t183410 = K_81128; ({ const Value t183411[] = {Value(x_81154), Value(e_81155), Value(0.0), get(get(K_81128, NM(1743), SITE(120460)), NM(249), SITE(120461)), Value(17.0), ({ const Value t183412[] = {wallc_81132, Value(0.92)}; call(G.dim6_3304, undefined, t183412, uint32_t(2)); })}; invoke(t183410, NM(341), SITE(120462), t183411, uint32_t(6)); }); });
(void)({ const Value t183413 = K_81128; ({ const Value t183414[] = {Value(x_81154), Value(e_81155), Value(1.0), Value(1.5), Value(16.97), f13438(Value(x_81154), ZONES_81134)}; invoke(t183413, NM(341), SITE(120463), t183414, uint32_t(6)); }); });
}
} }
(void)({ const Value t183415 = K_81128; ({ const Value t183416[] = {Value((num(X_81129) - 4.0)), add(X_81129, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t183415, NM(341), SITE(120464), t183416, uint32_t(6)); }); });
(void)({ const Value t183417 = K_81128; ({ const Value t183418[] = {Value((num(X_81129) - 4.0)), add(X_81129, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t183417, NM(341), SITE(120465), t183418, uint32_t(6)); }); });
if (((Jmod(num(n3_81133), 2.0) == 0.0) && less(X_81129, end_81136, 0))) {
(void)({ const Value t183419 = K_81128; ({ const Value t183420[] = {TX(8749), add(X_81129, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f13438(X_81129, ZONES_81134), made(SHAPE(1954), {Value(0.2)})}; invoke(t183419, NM(1741), SITE(120466), t183420, uint32_t(7)); }); });
}
if (truthy(({ const double t183421 = Jmod(num(n3_81133), 2.0); !truthy(t183421) ? Value(t183421) : Value(less(X_81129, end_81136, 0)); }))) {
{
(void)({ const Value t183422 = K_81128; ({ const Value t183423[] = {add(X_81129, Value(6.0)), Value(16.0)}; invoke(t183422, NM(53), SITE(120467), t183423, uint32_t(2)); }); });
(void)({ const Value t183424 = K_81128; ({ const Value t183425[] = {add(X_81129, Value(5.0)), add(X_81129, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t183424, NM(82), SITE(120468), t183425, uint32_t(7)); }); });
(void)({ const Value t183426 = K_81128; ({ const Value t183427[] = {add(X_81129, Value(5.1)), add(X_81129, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t183426, NM(82), SITE(120469), t183427, uint32_t(7)); }); });
(void)({ const Value t183428 = K_81128; ({ const Value t183429[] = {add(X_81129, Value(5.1)), add(X_81129, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t183428, NM(341), SITE(120470), t183429, uint32_t(7)); }); });
(void)({ const Value t183430 = K_81128; ({ const Value t183431[] = {TX(8750), add(X_81129, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_3305, NM(332), SITE(120471)), made(SHAPE(149), {Value(2.0)})}; invoke(t183430, NM(1741), SITE(120472), t183431, uint32_t(7)); }); });
(void)({ const Value t183432 = get(K_81128, NM(258), SITE(120473)); ({ const Value t183433[] = {made(SHAPE(611), {add(X_81129, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t183432, NM(2), SITE(120474), t183433, uint32_t(1)); }); });
}
}
double who4_81137 = (less(near13_81130, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t183434(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t183434.next();) { const Value t183435 = listOf(t183434.now()); Value d_81156 = element(t183435, 0.0); Value k_81157 = element(t183435, 1.0);
{ double x_81158 = (num(X_81129) - 3.0);
for (; ({ double t183437 = x_81158; less(Value(t183437), add(X_81129, Value(29.0)), 0); }); (void)(x_81158 = (x_81158 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_81158 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t183438 = x_81158; (t183438 > (num(end_81136) - 4.0)); }))) {
continue;
}
Value h4_81159 = ({ const Value t183439 = K_81128; invoke(t183439, NM(126), SITE(120475), nullptr, uint32_t(0)); }); Value h22_81160 = ({ const Value t183440 = K_81128; invoke(t183440, NM(126), SITE(120476), nullptr, uint32_t(0)); });
if (((less(d_81156, Value(2.0), 0) && (x_81158 > (-46.0))) && (x_81158 < 74.0))) {
continue;
}
if (less(h4_81159, Value((who4_81137 * (truthy(k_81157) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t183441 = K_81128; ({ const Value t183442[] = {Value(x_81158), d_81156, ({ const Value t183443[] = {({ Value t183444 = G.CARS2_3308; element(t183444, double(i32((num(h22_81160) * num(lengthOf(G.CARS2_3308, SITE(120477))))) | i32(0.0))); }), Value(0.9)}; call(G.dim6_3304, undefined, t183443, uint32_t(2)); }), Value(Jmod((num(h22_81160) * 7.0), 1.0))}; invoke(t183441, NM(532), SITE(120478), t183442, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t183445 = K_81128; ({ const Value t183446[] = {add(X_81129, Value(13.0)), Value(1.0)}; invoke(t183445, NM(53), SITE(120479), t183446, uint32_t(2)); }); });
if ((less(X_81129, Value((-45.0)), 1) && less(X_81129, Value(90.0), 0))) {
{
for (Walk t183447(((((num(X_81129) - 3.0) < 24.5) && less(add(X_81129, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_81129) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_81129) - 3.0), 24.5)), add(X_81129, Value(29.0))})}) : listed({listed({Value((num(X_81129) - 3.0)), Value(Jmin(num(add(X_81129, Value(29.0))), 90.0))})}))); t183447.next();) { const Value t183448 = listOf(t183447.now()); Value a2_81161 = element(t183448, 0.0); Value b_81162 = element(t183448, 1.0);
if (less(b_81162, add(a2_81161, Value(1.0)), 1)) {
{
(void)({ const double t183449 = (0.46 * num(near13_81130)); set(K_81128, NM(524), Value(t183449), SITE(120480)); t183449; });
(void)({ const Value t183450 = K_81128; ({ const Value t183451[] = {a2_81161, b_81162, Value(1.5), Value(0.8)}; invoke(t183450, NM(1686), SITE(120481), t183451, uint32_t(4)); }); });
(void)({ const double t183452 = (0.2 * num(near13_81130)); set(K_81128, NM(524), Value(t183452), SITE(120482)); t183452; });
(void)({ const Value t183453 = K_81128; ({ const Value t183454[] = {a2_81161, b_81162, Value(2.3), Value(1.1), Value(0.3)}; invoke(t183453, NM(1686), SITE(120483), t183454, uint32_t(5)); }); });
}
}
}
(void)({ const double t183455 = 1.0; set(K_81128, NM(524), Value(t183455), SITE(120484)); t183455; });
}
}
if ((less(s2_81131, Value(0.0), 0) && equal(n3_81133, Value(0.0)))) {
{
(void)({ const Value t183456 = K_81128; ({ const Value t183457[] = {add(X_81129, Value(2.0)), Value(1.2)}; invoke(t183456, NM(53), SITE(120485), t183457, uint32_t(2)); }); });
(void)({ const Value t183458 = K_81128; ({ const Value t183459[] = {add(X_81129, Value(1.6)), add(X_81129, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t183458, NM(82), SITE(120486), t183459, uint32_t(7)); }); });
(void)({ const Value t183460 = K_81128; ({ const Value t183461[] = {add(X_81129, Value(1.7)), add(X_81129, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t183460, NM(341), SITE(120487), t183461, uint32_t(6)); }); });
(void)({ const Value t183462 = K_81128; ({ const Value t183463[] = {add(X_81129, Value(1.7)), add(X_81129, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t183462, NM(341), SITE(120488), t183463, uint32_t(6)); }); });
(void)({ const Value t183464 = K_81128; ({ const Value t183465[] = {add(X_81129, Value(2.3)), add(X_81129, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t183464, NM(341), SITE(120489), t183465, uint32_t(7)); }); });
(void)({ const Value t183466 = K_81128; ({ const Value t183467[] = {add(X_81129, Value(1.75)), add(X_81129, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t183466, NM(82), SITE(120490), t183467, uint32_t(7)); }); });
(void)({ const Value t183468 = K_81128; ({ const Value t183469[] = {add(X_81129, Value(1.77)), add(X_81129, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_3305, NM(1696), SITE(120491))}; invoke(t183468, NM(341), SITE(120492), t183469, uint32_t(6)); }); });
(void)({ const Value t183470 = K_81128; ({ const Value t183471[] = {add(X_81129, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t183470, NM(532), SITE(120493), t183471, uint32_t(4)); }); });
(void)({ const Value t183472 = K_81128; ({ const Value t183473[] = {add(X_81129, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t183472, NM(532), SITE(120494), t183473, uint32_t(4)); }); });
}
}
if ((less(s2_81131, Value(0.0), 0) && equal(n3_81133, Value(1.0)))) {
{
(void)({ const Value t183474 = K_81128; ({ const Value t183475[] = {add(X_81129, Value(9.0)), Value(3.0)}; invoke(t183474, NM(53), SITE(120495), t183475, uint32_t(2)); }); });
(void)({ const Value t183476 = K_81128; ({ const Value t183477[] = {add(X_81129, Value(7.0)), add(X_81129, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t183476, NM(82), SITE(120496), t183477, uint32_t(7)); }); });
(void)({ const Value t183478 = K_81128; ({ const Value t183479[] = {add(X_81129, Value(7.0)), add(X_81129, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t183478, NM(341), SITE(120497), t183479, uint32_t(6)); }); });
(void)({ const Value t183480 = K_81128; ({ const Value t183481[] = {add(X_81129, Value(7.1)), add(X_81129, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t183480, NM(341), SITE(120498), t183481, uint32_t(7)); }); });
for (Walk t183482(listed({Value(7.0), Value(8.8), Value(10.54)})); t183482.next();) { Value q2_81163 = t183482.now();
(void)({ const Value t183483 = K_81128; ({ const Value t183484[] = {add(X_81129, q2_81163), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t183483, NM(460), SITE(120499), t183484, uint32_t(6)); }); });
}
(void)({ const Value t183485 = K_81128; ({ const Value t183486[] = {add(X_81129, Value(6.8)), add(X_81129, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t183485, NM(82), SITE(120500), t183486, uint32_t(7)); }); });
(void)({ const Value t183487 = K_81128; ({ const Value t183488[] = {add(X_81129, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t183487, NM(1656), SITE(120501), t183488, uint32_t(4)); }); });
(void)({ const Value t183489 = K_81128; ({ const Value t183490[] = {TX(3842), add(X_81129, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_3305, NM(203), SITE(120502))}; invoke(t183489, NM(1741), SITE(120503), t183490, uint32_t(6)); }); });
(void)({ const Value t183491 = get(K_81128, NM(258), SITE(120504)); ({ const Value t183492[] = {made(SHAPE(611), {add(X_81129, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t183491, NM(2), SITE(120505), t183492, uint32_t(1)); }); });
}
}
if ((less(s2_81131, Value(0.0), 1) && equal(n3_81133, Value(1.0)))) {
{
(void)({ const Value t183493 = K_81128; ({ const Value t183494[] = {add(X_81129, Value(9.0)), Value(14.0)}; invoke(t183493, NM(53), SITE(120506), t183494, uint32_t(2)); }); });
(void)({ const Value t183495 = K_81128; ({ const Value t183496[] = {add(X_81129, Value(5.0)), add(X_81129, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K_81128, NM(1743), SITE(120507)), NM(249), SITE(120508)), ({ const Value t183497[] = {wallc_81132, Value(1.04)}; call(G.dim6_3304, undefined, t183497, uint32_t(2)); })}; invoke(t183495, NM(82), SITE(120509), t183496, uint32_t(7)); }); });
(void)({ const Value t183498 = K_81128; ({ const Value t183499[] = {add(X_81129, Value(7.6)), add(X_81129, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t183498, NM(341), SITE(120510), t183499, uint32_t(6)); }); });
(void)({ const Value t183500 = K_81128; ({ const Value t183501[] = {add(X_81129, Value(8.0)), add(X_81129, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t183500, NM(341), SITE(120511), t183501, uint32_t(7)); }); });
(void)({ const Value t183502 = K_81128; ({ const Value t183503[] = {add(X_81129, Value(7.7)), add(X_81129, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3305, NM(1696), SITE(120512))}; invoke(t183502, NM(341), SITE(120513), t183503, uint32_t(6)); }); });
(void)({ const Value t183504 = K_81128; ({ const Value t183505[] = {add(X_81129, Value(9.9)), add(X_81129, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3305, NM(1696), SITE(120514))}; invoke(t183504, NM(341), SITE(120515), t183505, uint32_t(6)); }); });
(void)({ const Value t183506 = K_81128; ({ const Value t183507[] = {add(X_81129, Value(8.7)), add(X_81129, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t183506, NM(341), SITE(120516), t183507, uint32_t(7)); }); });
(void)({ const Value t183508 = K_81128; ({ const Value t183509[] = {TX(8749), add(X_81129, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(149), {Value(2.0)})}; invoke(t183508, NM(1741), SITE(120517), t183509, uint32_t(7)); }); });
(void)({ const Value t183510 = get(K_81128, NM(258), SITE(120518)); ({ const Value t183511[] = {made(SHAPE(611), {add(X_81129, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t183510, NM(2), SITE(120519), t183511, uint32_t(1)); }); });
}
}
if ((less(s2_81131, Value(0.0), 0) && equal(n3_81133, Value(2.0)))) {
(void)({ const Value t183512 = K_81128; ({ const Value t183513[] = {add(X_81129, Value(3.4)), Value(8.8)}; invoke(t183512, NM(3118), SITE(120520), t183513, uint32_t(2)); }); });
}
if (((less(s2_81131, Value(0.0), 1) && (Jmod(num(n3_81133), 3.0) == 2.0)) && less(X_81129, Value((num(end_81136) - 40.0)), 0))) {
{
(void)({ const Value t183514 = K_81128; ({ const Value t183515[] = {add(X_81129, Value(12.0)), Value(13.0)}; invoke(t183514, NM(53), SITE(120521), t183515, uint32_t(2)); }); });
(void)({ const Value t183516 = K_81128; ({ const Value t183517[] = {add(X_81129, Value(2.0)), add(X_81129, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t183518[] = {wallc_81132, Value(0.8)}; call(G.dim6_3304, undefined, t183518, uint32_t(2)); })}; invoke(t183516, NM(418), SITE(120522), t183517, uint32_t(7)); }); });
(void)({ const Value t183519 = K_81128; ({ const Value t183520[] = {listed({listed({add(X_81129, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_81129, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_81129, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_81129, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t183521[] = {wallc_81132, Value(0.84)}; call(G.dim6_3304, undefined, t183521, uint32_t(2)); })}; invoke(t183519, NM(641), SITE(120523), t183520, uint32_t(2)); }); });
{ double i_81164 = 0.0;
for (; (i_81164 < 6.0); (i_81164 = (i_81164 + 1.0))) {
(void)({ const Value t183523 = K_81128; ({ const Value t183524[] = {listed({listed({({ Value t183525 = add(X_81129, Value(3.0)); add(t183525, Value((i_81164 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t183526 = add(X_81129, Value(4.7)); add(t183526, Value((i_81164 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t183527 = add(X_81129, Value(4.7)); add(t183527, Value((i_81164 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t183528 = add(X_81129, Value(3.0)); add(t183528, Value((i_81164 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_81164) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t183523, NM(641), SITE(120524), t183524, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// r 105551
double f13489(double i_81351, Value p_81347) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t183954[] = {p_81347, Value(i_81351), Value(32.0)}; call(G.hash_224, undefined, t183954, uint32_t(3)); }))));
}
// over 105807
Value w13527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81545 = c[0]; Value s2_81546 = c[1]; Value z_81547 = c[2]; 
double q2_81548 = 0.0;
for (Walk t184305(get(M7_81545, NM(76), SITE(121103))); t184305.next();) { Value h4_81549 = t184305.now();
{
double d_81550 = (({ double t184306 = (num(s2_81546) - num(get(h4_81549, NM(95), SITE(121104)))); Jmin(t184306, (num(get(h4_81549, NM(96), SITE(121105))) - num(s2_81546))); }) + 18.0);
if (((d_81550 <= 0.0) || less(z_81547, add(get(h4_81549, NM(127), SITE(121106)), Value(60.0)), 1))) {
continue;
}
double u_81551 = Jmin(1.0, (num(z_81547) / num(get(h4_81549, NM(127), SITE(121107))))); double arch4_81552 = (equal(get(h4_81549, NM(56), SITE(121108)), TX(2107)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_81551) * u_81551)))) : (1.0 - ((0.28 * u_81551) * u_81551)));
(void)(q2_81548 = ({ double t184308 = q2_81548; Jmax(t184308, ((5.0 + (({ double t184307 = (num(get(h4_81549, NM(428), SITE(121109))) * arch4_81552); (t184307 * (1.0 - std::exp(((-d_81550) / (equal(get(h4_81549, NM(56), SITE(121110)), TX(2107)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_81548);
}
// function 106540
Value w13725(const Call& c) { (void)c;   const Value h4_82557 = c.fn->held_()[0];  Value s2_82579 = c[0]; 
return Value((less(s2_82579, add(get(h4_82557, NM(95), SITE(121929)), Value(18.0)), 1) && less(s2_82579, Value((num(get(h4_82557, NM(96), SITE(121930))) - 18.0)), 0)));
}
// woods 110672
Value w13974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83577 = c[0]; Value z_83578 = c[1]; Value h4_83579 = c[2]; Value side7_83580 = c[3]; 
if (truthy(f3672(self, X_83577, z_83578, side7_83580))) {
return Value(0.0);
}
Value w_83581 = get(self, NM(4), SITE(123590)); const Value t187724 = listOf(({ const Value t187722 = w_83581; ({ const Value t187723[] = {X_83577}; invoke(t187722, NM(400), SITE(123591), t187723, uint32_t(1)); }); })); Value a2_83582 = element(t187724, 0.0); Value b_83583 = element(t187724, 1.0); Value t_83584 = element(t187724, 2.0); Value A3_83585 = element(get(get(self, NM(78), SITE(123592)), NM(372), SITE(123593)), a2_83582); Value B12_83586 = element(get(get(self, NM(78), SITE(123594)), NM(372), SITE(123595)), b_83583);
Box* k_83587 = box(Value(0.0));

(void)f13975(A3_83585, Value((1.0 - num(t_83584))), side7_83580, w_83581, X_83577, z_83578, h4_83579, k_83587);
(void)f13975(B12_83586, t_83584, side7_83580, w_83581, X_83577, z_83578, h4_83579, k_83587);
return Value(({ double t187727 = ({ Value t187726 = k_83587->v; (num(t187726) * num(({ const Value t187725[] = {z_83578, Value(78.0), Value(130.0)}; call(G.ease_223, undefined, t187725, uint32_t(3)); }))); }); Jmax(t187727, f3658(self, X_83577, z_83578, h4_83579, side7_83580)); }));
}
// inBri 110703
Value f13988(Value s2_83663, Value bri_83637) { 
return ({ const Value t188162 = bri_83637; ({ const Value t188163[] = {Value(function(w13989, "", 1, {s2_83663}, 2))}; invoke(t188162, NM(355), SITE(124010), t188163, uint32_t(1)); }); });
}
// function 110874
Value w14015(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83622 = c.fn->held_()[0]; const Value sm_83729 = c.fn->held_()[1];  Value v_83797 = c[0]; 
return Value((num(v_83797) * (0.93 + (0.1 * num(({ const Value t188293[] = {get(w_83622, NM(106), SITE(124157)), Value(83.0), Value(double(i32(num(sm_83729)) | i32(0.0)))}; call(G.hash_224, undefined, t188293, uint32_t(3)); }))))));
}
// function 110882
Value w14019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_83622 = c.fn->held_()[0]; const Value sm_83729 = c.fn->held_()[1]; const double s0_83737 = num(c.fn->held_()[2]); const double S03_83624 = num(c.fn->held_()[3]); const Value LG_83644 = c.fn->held_()[4]; Box* i_83720 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value e_83801 = c[0]; 
return listed({Value((({ double t188304 = ((({ Value t188303 = ({ const Value t188297[] = {get(get(w_83622, NM(78), SITE(124164)), NM(49), SITE(124165)), ({ Value t188299; t188299 = ({ const Value t188302 = element(({ const Value t188300 = get(self, NM(78), SITE(124166)); ({ const Value t188301[] = {Value((num(sm_83729) - 1.0)), add(sm_83729, Value(1.0))}; invoke(t188300, NM(1354), SITE(124167), t188301, uint32_t(2)); }); }), 0.0); if (t188302.none()) goto L188298; get(t188302, NM(56), SITE(124168)); }); L188298: t188299; })}; call(G.soilOf2_1593, undefined, t188297, uint32_t(2)); }); !equal(t188303, ({ 0.0; undefined; })); }) ? (-9100.0) : (-8.0)) - s0_83737); (t188304 - num(get(e_83801, NM(77), SITE(124169)))); }) + S03_83624)), Value(({ Value t188305 = get(e_83801, NM(182), SITE(124170)); (num(t188305) - num(get(element(LG_83644, i_83720->v), NM(200), SITE(124171)))); }))});
}
// function 110973
Value w14049(const Call& c) { (void)c;   const Value p_83883 = c.fn->held_()[0];  Value q2_83888 = c[0]; 
return Value((std::fabs(({ Value t188370 = get(q2_83888, NM(77), SITE(124271)); (num(t188370) - num(get(p_83883, NM(77), SITE(124272)))); })) < 45.0));
}
// function 111147
Value w14083(const Call& c) { (void)c;   Box* X_84071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84077 = c[0]; 
return Value((({ Value t188768 = X_84071->v; less(t188768, Value((num(get(i_84077, NM(77), SITE(124553))) - 5.0)), 1); }) && ({ Value t188769 = X_84071->v; less(t188769, add(get(i_84077, NM(75), SITE(124554)), Value(5.0)), 0); })));
}
// lid 114472
Value w14355(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85565 = c[0]; 
(void)({ const Value t192049 = P14_85565; ({ const Value t192050[] = {({ const Value t192051[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3627, undefined, t192051, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t192049, NM(236), SITE(127583), t192050, uint32_t(4)); }); });
return undefined;
}
// face 115575
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85763 = c[0]; 
(void)({ const Value t193284 = P14_85763; ({ const Value t193285[] = {({ const Value t193286[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx_3625, undefined, t193286, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193284, NM(181), SITE(127927), t193285, uint32_t(2)); }); });
return undefined;
}
// TR 116121
Value w14481(const Call& c) { Globals& G = *now_; (void)c;     Value t193889 = c[0]; if (t193889.undef()) t193889 = Value(127.5); Value x_85846 = t193889; Value t193890 = c[1]; if (t193890.undef()) t193890 = Value(400.0); Value h4_85847 = t193890; Value t193891 = c[2]; if (t193891.undef()) t193891 = Value(118.0); Value y_85848 = t193891; Value t193892 = c[3]; if (t193892.undef()) t193892 = Value(3.0); Value r_85849 = t193892; 
return ({ const Value t193893[] = {listed({Value((num(x_85846) - 2.0)), y_85848}), listed({x_85846, add(y_85848, Value(2.0)), Value(2.0)}), listed({x_85846, Value((num(h4_85847) - 2.0)), r_85849}), listed({Value((num(x_85846) - 4.0)), h4_85847, r_85849}), listed({Value(0.0), h4_85847})}; call(G.sec_3628, undefined, t193893, uint32_t(5)); });
}
// back 116175
Value w14488(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85866 = c[0]; 
(void)({ const Value t193931 = P14_85866; ({ const Value t193932[] = {({ const Value t193933[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3625, undefined, t193933, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.12), TX(1575), Value(0.1)}), listed({Value(0.3), TX(1424), Value(0.04)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.7), TX(1575), Value(0.08)}), listed({Value(0.9), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t193931, NM(1798), SITE(128099), t193932, uint32_t(4)); }); });
(void)f4586(P14_85866, 121.0, 122.0, 390.0, made(SHAPE(2052), {listed({Value(30.0), Value(74.0)})}));
{ double y_85867 = 140.0;
for (; (y_85867 < 380.0); (void)(y_85867 = (y_85867 + 22.0))) {
(void)({ const Value t193935 = P14_85866; ({ const Value t193936[] = {glue({TX(8958), Value(y_85867), TX(8959), Value((y_85867 - 3.0))}), Value(1.6), TX(2503), Value(0.8)}; invoke(t193935, NM(1799), SITE(128100), t193936, uint32_t(4)); }); });
} }
(void)f4587(P14_85866, 118.0, undefined);
(void)({ const Value t193937[] = {P14_85866, Value(128.0)}; call(G.sheets_3702, undefined, t193937, uint32_t(2)); });
(void)({ const Value t193938[] = {P14_85866, Value(118.0), Value(393.4)}; call(G.tops_3704, undefined, t193938, uint32_t(3)); });
(void)({ const Value t193939[] = {P14_85866, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_3703, undefined, t193939, uint32_t(4)); });
return undefined;
}
// front 117630
Value w14599(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86164 = c[0]; 
(void)({ const Value t195461[] = {P14_86164, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3727}; call(G.arm_3730, undefined, t195461, uint32_t(5)); });
(void)({ const Value t195462[] = {P14_86164, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_3727}; call(G.leg_3729, undefined, t195462, uint32_t(5)); });
(void)({ const Value t195463[] = {P14_86164, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_3727}; call(G.trunk2_3731, undefined, t195463, uint32_t(6)); });
(void)({ const Value t195464 = P14_86164; ({ const Value t195465[] = {TX(9053), Value(0.8), TX(1424), Value(0.7)}; invoke(t195464, NM(183), SITE(128592), t195465, uint32_t(4)); }); });
(void)({ const Value t195466 = P14_86164; ({ const Value t195467[] = {({ const Value t195468[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov_3626, undefined, t195468, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t195466, NM(96), SITE(128593), t195467, uint32_t(2)); }); });
(void)({ const Value t195469 = P14_86164; ({ const Value t195470[] = {({ const Value t195471[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov_3626, undefined, t195471, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t195469, NM(96), SITE(128594), t195470, uint32_t(2)); }); });
(void)({ const Value t195472[] = {P14_86164, Value(31.0), Value(13.0)}; call(G.tyre_3726, undefined, t195472, uint32_t(3)); });
(void)({ const Value t195473 = P14_86164; ({ const Value t195474[] = {TX(9054), Value(4.6), TX(2524), Value(1.0)}; invoke(t195473, NM(1799), SITE(128595), t195474, uint32_t(4)); }); });
(void)({ const Value t195475 = P14_86164; ({ const Value t195476[] = {TX(9055), Value(1.2), TX(1424), Value(0.4)}; invoke(t195475, NM(1799), SITE(128596), t195476, uint32_t(4)); }); });
(void)({ const Value t195477 = P14_86164; ({ const Value t195478[] = {({ const Value t195479[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx_3625, undefined, t195479, uint32_t(5)); }), TX(2542)}; invoke(t195477, NM(96), SITE(128597), t195478, uint32_t(2)); }); });
(void)({ const Value t195480 = P14_86164; ({ const Value t195481[] = {({ const Value t195482[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx_3625, undefined, t195482, uint32_t(5)); }), TX(2503)}; invoke(t195480, NM(96), SITE(128598), t195481, uint32_t(2)); }); });
(void)({ const Value t195483 = P14_86164; ({ const Value t195484[] = {TX(9056), TX(1446)}; invoke(t195483, NM(181), SITE(128599), t195484, uint32_t(2)); }); });
(void)({ const Value t195485[] = {P14_86164, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3735, undefined, t195485, uint32_t(4)); });
Value f3_86165 = ({ const Value t195486[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_3624, undefined, t195486, uint32_t(6)); });
(void)({ const Value t195487 = P14_86164; ({ const Value t195488[] = {f3_86165, TX(1446)}; invoke(t195487, NM(181), SITE(128600), t195488, uint32_t(2)); }); });
(void)({ const Value t195489 = P14_86164; ({ const Value t195490[] = {f3_86165, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195489, NM(236), SITE(128601), t195490, uint32_t(4)); }); });
(void)({ const Value t195491 = P14_86164; ({ const Value t195492[] = {f3_86165, Value(0.6), TX(2498), Value(0.7)}; invoke(t195491, NM(183), SITE(128602), t195492, uint32_t(4)); }); });
Value s2_86166 = ({ const Value t195493[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_3624, undefined, t195493, uint32_t(4)); });
(void)({ const Value t195494 = P14_86164; ({ const Value t195495[] = {s2_86166, G.SKY3_3635, Value(0.75)}; invoke(t195494, NM(181), SITE(128603), t195495, uint32_t(3)); }); });
(void)({ const Value t195496 = P14_86164; ({ const Value t195497[] = {s2_86166, Value(0.7), TX(2503), Value(0.9)}; invoke(t195496, NM(183), SITE(128604), t195497, uint32_t(4)); }); });
(void)({ const Value t195498 = P14_86164; ({ const Value t195499[] = {({ const Value t195500[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov_3626, undefined, t195500, uint32_t(4)); }), TX(1424)}; invoke(t195498, NM(181), SITE(128605), t195499, uint32_t(2)); }); });
(void)({ const Value t195501 = P14_86164; ({ const Value t195502[] = {TX(180), ({ const Value t195503[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov_3626, undefined, t195503, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t195501, NM(257), SITE(128606), t195502, uint32_t(3)); }); });
(void)({ const Value t195504 = P14_86164; ({ const Value t195505[] = {TX(1857), ({ const Value t195506[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov_3626, undefined, t195506, uint32_t(4)); })}; invoke(t195504, NM(257), SITE(128607), t195505, uint32_t(2)); }); });
(void)({ const Value t195507 = P14_86164; ({ const Value t195508[] = {TX(9057), Value(1.4), TX(2503), Value(1.0)}; invoke(t195507, NM(1799), SITE(128608), t195508, uint32_t(4)); }); });
(void)({ const Value t195509[] = {P14_86164, Value(150.0), TX(1446), Value(1.0)}; call(G.lid2_3732, undefined, t195509, uint32_t(4)); });
return undefined;
}
// back 118099
Value w14619(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86239 = c[0]; 
(void)({ const Value t196135[] = {P14_86239, TX(46), ({ const Value t196136[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx_3625, undefined, t196136, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196135, uint32_t(3)); });
(void)({ const Value t196137[] = {P14_86239, TX(1857), ({ const Value t196138[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx_3625, undefined, t196138, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196137, uint32_t(3)); });
(void)({ const Value t196139 = P14_86239; ({ const Value t196140[] = {({ const Value t196141[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx_3625, undefined, t196141, uint32_t(5)); }), Value(0.6), TX(2498), Value(0.7)}; invoke(t196139, NM(183), SITE(128832), t196140, uint32_t(4)); }); });
(void)({ const Value t196142 = P14_86239; ({ const Value t196143[] = {({ const Value t196144[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx_3625, undefined, t196144, uint32_t(5)); }), TX(2555), Value(0.8)}; invoke(t196142, NM(181), SITE(128833), t196143, uint32_t(3)); }); });
return undefined;
}
// moontail 118362
Value w14642(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86274 = c[0]; Value w_86275 = c[1]; Value y_86276 = c[2]; 
Value d_86277 = ({ const Value t196380[] = {Value((-num(w_86275))), y_86276, w_86275, add(y_86276, Value(18.0)), Value(3.0)}; call(G.bx_3625, undefined, t196380, uint32_t(5)); });
(void)({ const Value t196381 = P14_86274; ({ const Value t196382[] = {d_86277, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t196381, NM(181), SITE(128900), t196382, uint32_t(2)); }); });
(void)({ const Value t196383 = P14_86274; ({ const Value t196384[] = {d_86277, y_86276, add(y_86276, Value(18.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t196383, NM(236), SITE(128901), t196384, uint32_t(4)); }); });
(void)({ const Value t196385[] = {P14_86274, TX(46), ({ const Value t196386[] = {Value((num(w_86275) - 42.0)), add(y_86276, Value(5.0)), Value((num(w_86275) - 6.0)), add(y_86276, Value(13.0)), Value(3.0)}; call(G.bx_3625, undefined, t196386, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196385, uint32_t(3)); });
(void)({ const Value t196387[] = {P14_86274, TX(1857), ({ const Value t196388[] = {Value((num(w_86275) - 54.0)), add(y_86276, Value(5.0)), Value((num(w_86275) - 47.0)), add(y_86276, Value(13.0)), Value(2.0)}; call(G.bx_3625, undefined, t196388, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196387, uint32_t(3)); });
(void)({ const Value t196389 = P14_86274; ({ const Value t196390[] = {TX(2517), ({ const Value t196391[] = {Value((num(w_86275) - 72.0)), add(y_86276, Value(6.0)), Value((num(w_86275) - 60.0)), add(y_86276, Value(12.0)), Value(2.0)}; call(G.bx_3625, undefined, t196391, uint32_t(5)); })}; invoke(t196389, NM(257), SITE(128902), t196390, uint32_t(2)); }); });
return undefined;
}
// lid 118411
Value w14648(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86298 = c[0]; 
(void)({ const Value t196426 = P14_86298; ({ const Value t196427[] = {({ const Value t196428[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3625, undefined, t196428, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t196426, NM(181), SITE(128915), t196427, uint32_t(3)); }); });
return undefined;
}
// ring3 118923
Value w14705(const Call& c) { (void)c;     Value x_86399 = c[0]; Value y_86400 = c[1]; Value r_86401 = c[2]; Value t196971 = c[3]; if (t196971.undef()) t196971 = r_86401; Value q2_86402 = t196971; 
return glue({TX(1643), Value((num(x_86399) - num(r_86401))), TX(1), y_86400, TX(8815), r_86401, TX(1), q2_86402, TX(2588), Value((2.0 * num(r_86401))), TX(8816), r_86401, TX(1), q2_86402, TX(2588), Value(((-2.0) * num(r_86401))), TX(8817)});
}
// bonnet 119398
Value w14721(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86501 = c[0]; 
Value d_86502 = ({ const Value t197969[] = {TX(9391)}; call(G.s_3754, undefined, t197969, uint32_t(1)); });
(void)({ const Value t197970 = P14_86501; ({ const Value t197971[] = {d_86502}; invoke(t197970, NM(181), SITE(129419), t197971, uint32_t(1)); }); });
(void)({ const Value t197972 = P14_86501; ({ const Value t197973[] = {d_86502, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t197972, NM(236), SITE(129420), t197973, uint32_t(4)); }); });
(void)({ const Value t197974 = P14_86501; ({ const Value t197975[] = {({ const Value t197976[] = {TX(9392)}; call(G.s_3754, undefined, t197976, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.7)}; invoke(t197974, NM(183), SITE(129421), t197975, uint32_t(4)); }); });
(void)({ const Value t197977 = P14_86501; ({ const Value t197978[] = {({ const Value t197979[] = {TX(9393)}; call(G.s_3754, undefined, t197979, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.7)}; invoke(t197977, NM(183), SITE(129422), t197978, uint32_t(4)); }); });
return undefined;
}
// bonnet 119810
Value w14734(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86613 = c[0]; 
Value d_86614 = ({ const Value t198842[] = {TX(9584)}; call(G.s_3754, undefined, t198842, uint32_t(1)); });
(void)({ const Value t198843 = P14_86613; ({ const Value t198844[] = {d_86614}; invoke(t198843, NM(181), SITE(129707), t198844, uint32_t(1)); }); });
(void)({ const Value t198845 = P14_86613; ({ const Value t198846[] = {d_86614, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198845, NM(236), SITE(129708), t198846, uint32_t(4)); }); });
return undefined;
}
// front 121946
Value w14829(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87245 = c[0]; 
(void)({ const Value t203199 = P14_87245; ({ const Value t203200[] = {({ const Value t203201[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box6_3784, undefined, t203201, uint32_t(4)); }), TX(1424)}; invoke(t203199, NM(181), SITE(131215), t203200, uint32_t(2)); }); });
(void)({ const Value t203202 = P14_87245; ({ const Value t203203[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t203202, NM(539), SITE(131216), t203203, uint32_t(3)); }); });
(void)({ const Value t203204[] = {P14_87245, ({ const Value t203205[] = {G.E57f_3815}; call(G.half2_3779, undefined, t203205, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_3786, undefined, t203204, uint32_t(6)); });
(void)({ const Value t203206[] = {P14_87245, ({ const Value t203207[] = {TX(10357)}; call(G.half2_3779, undefined, t203207, uint32_t(1)); }), ({ const Value t203208[] = {TX(10358)}; call(G.half2_3779, undefined, t203208, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane5_3788, undefined, t203206, uint32_t(5)); });
(void)({ const Value t203209 = P14_87245; ({ const Value t203210[] = {({ const Value t203211[] = {TX(10359)}; call(G.shut_3781, undefined, t203211, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203209, NM(96), SITE(131217), t203210, uint32_t(3)); }); });
(void)({ const Value t203212 = P14_87245; ({ const Value t203213[] = {({ const Value t203214[] = {Value((-12.0)), Value(119.0), Value(24.0), Value(6.4), Value(2.0)}; call(G.box6_3784, undefined, t203214, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203212, NM(181), SITE(131218), t203213, uint32_t(3)); }); });
(void)({ const Value t203215 = P14_87245; ({ const Value t203216[] = {({ const Value t203217[] = {TX(10360)}; call(G.run4_3782, undefined, t203217, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203215, NM(183), SITE(131219), t203216, uint32_t(4)); }); });
(void)({ const Value t203218 = P14_87245; ({ const Value t203219[] = {({ const Value t203220[] = {TX(10361)}; call(G.run4_3782, undefined, t203220, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203218, NM(183), SITE(131220), t203219, uint32_t(4)); }); });
Value b_87246 = ({ const Value t203221[] = {TX(10362)}; call(G.half2_3779, undefined, t203221, uint32_t(1)); });
(void)({ const Value t203222 = P14_87245; ({ const Value t203223[] = {b_87246, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.6), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203222, NM(236), SITE(131221), t203223, uint32_t(4)); }); });
(void)({ const Value t203224 = P14_87245; ({ const Value t203225[] = {({ const Value t203226[] = {TX(10363)}; call(G.run4_3782, undefined, t203226, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t203224, NM(1799), SITE(131222), t203225, uint32_t(4)); }); });
(void)({ const Value t203227 = P14_87245; ({ const Value t203228[] = {({ const Value t203229[] = {TX(10364)}; call(G.run4_3782, undefined, t203229, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.4)}; invoke(t203227, NM(1799), SITE(131223), t203228, uint32_t(4)); }); });
(void)({ const Value t203230 = P14_87245; ({ const Value t203231[] = {({ const Value t203232[] = {TX(10365)}; call(G.shut_3781, undefined, t203232, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t203230, NM(1800), SITE(131224), t203231, uint32_t(4)); }); });
(void)({ const Value t203233 = P14_87245; ({ const Value t203234[] = {({ const Value t203235[] = {TX(10366)}; call(G.half2_3779, undefined, t203235, uint32_t(1)); }), TX(1424)}; invoke(t203233, NM(181), SITE(131225), t203234, uint32_t(2)); }); });
for (Walk t203236(listed({Value(57.6), Value(61.6)})); t203236.next();) { Value y_87248 = t203236.now();
(void)({ const Value t203237 = P14_87245; ({ const Value t203238[] = {({ const Value t203239[] = {glue({TX(9419), y_87248, TX(10367), y_87248, TX(10367), add(y_87248, Value(2.6)), TX(9420), add(y_87248, Value(2.6)), TX(1396)})}; call(G.half2_3779, undefined, t203239, uint32_t(1)); }), y_87248, add(y_87248, Value(2.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t203237, NM(236), SITE(131226), t203238, uint32_t(4)); }); });
}
(void)({ const Value t203240 = P14_87245; ({ const Value t203241[] = {({ const Value t203242[] = {TX(10368)}; call(G.half2_3779, undefined, t203242, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t203240, NM(236), SITE(131227), t203241, uint32_t(4)); }); });
Value L3_87247 = TX(10369);
(void)({ const Value t203243 = P14_87245; ({ const Value t203244[] = {({ const Value t203245[] = {TX(10370)}; call(G.shut_3781, undefined, t203245, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t203243, NM(96), SITE(131228), t203244, uint32_t(3)); }); });
(void)({ const Value t203246 = P14_87245; ({ const Value t203247[] = {TX(180), ({ const Value t203248[] = {L3_87247}; call(G.shut_3781, undefined, t203248, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t203246, NM(257), SITE(131229), t203247, uint32_t(3)); }); });
(void)({ const Value t203249 = P14_87245; ({ const Value t203250[] = {({ const Value t203251[] = {L3_87247}; call(G.shut_3781, undefined, t203251, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t203249, NM(1800), SITE(131230), t203250, uint32_t(4)); }); });
(void)({ const Value t203252 = P14_87245; ({ const Value t203253[] = {({ const Value t203254[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov2_3783, undefined, t203254, uint32_t(3)); }), Value(0.4), TX(2503), Value(0.45)}; invoke(t203252, NM(1799), SITE(131231), t203253, uint32_t(4)); }); });
(void)({ const Value t203255 = P14_87245; ({ const Value t203256[] = {({ const Value t203257[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov2_3783, undefined, t203257, uint32_t(3)); }), TX(1575), Value(0.4)}; invoke(t203255, NM(96), SITE(131232), t203256, uint32_t(3)); }); });
(void)({ const Value t203258 = P14_87245; ({ const Value t203259[] = {({ const Value t203260[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov2_3783, undefined, t203260, uint32_t(3)); }), Value(0.4), TX(2503), Value(0.35)}; invoke(t203258, NM(1799), SITE(131233), t203259, uint32_t(4)); }); });
for (Walk t203261(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t203261.next();) { Value x_87249 = t203261.now();
(void)({ const Value t203262 = P14_87245; ({ const Value t203263[] = {glue({TX(1643), x_87249, TX(10371)}), Value(0.25), TX(2503), Value(0.4)}; invoke(t203262, NM(1799), SITE(131234), t203263, uint32_t(4)); }); });
}
(void)({ const Value t203264 = P14_87245; ({ const Value t203265[] = {({ const Value t203266[] = {TX(10372)}; call(G.shut_3781, undefined, t203266, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t203264, NM(96), SITE(131235), t203265, uint32_t(2)); }); });
(void)({ const Value t203267 = P14_87245; ({ const Value t203268[] = {({ const Value t203269[] = {TX(10373)}; call(G.half2_3779, undefined, t203269, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t203267, NM(236), SITE(131236), t203268, uint32_t(4)); }); });
(void)({ const Value t203270 = P14_87245; ({ const Value t203271[] = {({ const Value t203272[] = {TX(10374)}; call(G.arch2_3780, undefined, t203272, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203270, NM(183), SITE(131237), t203271, uint32_t(4)); }); });
(void)({ const Value t203273 = P14_87245; ({ const Value t203274[] = {({ const Value t203275[] = {TX(10375)}; call(G.arch2_3780, undefined, t203275, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.7)}; invoke(t203273, NM(183), SITE(131238), t203274, uint32_t(4)); }); });
(void)({ const Value t203276 = P14_87245; ({ const Value t203277[] = {({ const Value t203278[] = {TX(10376)}; call(G.shut_3781, undefined, t203278, uint32_t(1)); }), TX(1424)}; invoke(t203276, NM(96), SITE(131239), t203277, uint32_t(2)); }); });
(void)({ const Value t203279 = P14_87245; ({ const Value t203280[] = {TX(1857), ({ const Value t203281[] = {TX(10377)}; call(G.shut_3781, undefined, t203281, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t203279, NM(257), SITE(131240), t203280, uint32_t(3)); }); });
(void)({ const Value t203282 = P14_87245; ({ const Value t203283[] = {({ const Value t203284[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov2_3783, undefined, t203284, uint32_t(3)); }), Value(0.4), TX(2525), Value(0.5)}; invoke(t203282, NM(1799), SITE(131241), t203283, uint32_t(4)); }); });
(void)({ const Value t203285 = P14_87245; ({ const Value t203286[] = {({ const Value t203287[] = {TX(10378)}; call(G.half2_3779, undefined, t203287, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t203285, NM(236), SITE(131242), t203286, uint32_t(4)); }); });
(void)({ const Value t203288 = P14_87245; ({ const Value t203289[] = {({ const Value t203290[] = {TX(10379)}; call(G.shut_3781, undefined, t203290, uint32_t(1)); }), TX(1416)}; invoke(t203288, NM(96), SITE(131243), t203289, uint32_t(2)); }); });
for (Walk t203291(listed({Value(27.0), Value(30.0)})); t203291.next();) { Value y_87250 = t203291.now();
(void)({ const Value t203292 = P14_87245; ({ const Value t203293[] = {glue({TX(10380), y_87250, TX(10381)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t203292, NM(183), SITE(131244), t203293, uint32_t(4)); }); });
}
(void)({ const Value t203294 = P14_87245; ({ const Value t203295[] = {({ const Value t203296[] = {TX(10382)}; call(G.half2_3779, undefined, t203296, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t203294, NM(236), SITE(131245), t203295, uint32_t(4)); }); });
(void)({ const Value t203297 = P14_87245; ({ const Value t203298[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t203297, NM(570), SITE(131246), t203298, uint32_t(4)); }); });
(void)({ const Value t203299 = P14_87245; ({ const Value t203300[] = {({ const Value t203301[] = {TX(10383)}; call(G.run4_3782, undefined, t203301, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t203299, NM(1799), SITE(131247), t203300, uint32_t(4)); }); });
return undefined;
}
// bonnet 123120
Value w14871(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87431 = c[0]; 
Value s2_87432 = ({ const Value t205620[] = {TX(10825)}; call(G.half2_3779, undefined, t205620, uint32_t(1)); });
(void)({ const Value t205621 = P14_87431; ({ const Value t205622[] = {s2_87432, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t205621, NM(181), SITE(132008), t205622, uint32_t(3)); }); });
(void)({ const Value t205623 = P14_87431; ({ const Value t205624[] = {({ const Value t205625[] = {TX(10826)}; call(G.arch2_3780, undefined, t205625, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.75)}; invoke(t205623, NM(183), SITE(132009), t205624, uint32_t(4)); }); });
(void)({ const Value t205626 = P14_87431; ({ const Value t205627[] = {({ const Value t205628[] = {TX(10827)}; call(G.run4_3782, undefined, t205628, uint32_t(1)); }), Value(0.5), TX(1575), Value(0.3)}; invoke(t205626, NM(183), SITE(132010), t205627, uint32_t(4)); }); });
Value n3_87433 = ({ const Value t205629[] = {TX(10828)}; call(G.half2_3779, undefined, t205629, uint32_t(1)); });
(void)({ const Value t205630 = P14_87431; ({ const Value t205631[] = {n3_87433, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205630, NM(181), SITE(132011), t205631, uint32_t(2)); }); });
(void)({ const Value t205632 = P14_87431; ({ const Value t205633[] = {n3_87433, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t205632, NM(236), SITE(132012), t205633, uint32_t(4)); }); });
return undefined;
}
// bars3 123522
Value w14896(const Call& c) { (void)c;     Value P14_87563 = c[0]; Value y02_87564 = c[1]; Value y12_87565 = c[2]; Value n3_87566 = c[3]; Value x_87567 = c[4]; Value t206329 = c[5]; if (t206329.undef()) t206329 = TX(2503); Value col_87568 = t206329; Value t206330 = c[6]; if (t206330.undef()) t206330 = Value(0.8); Value w_87569 = t206330; Value t206331 = c[7]; if (t206331.undef()) t206331 = Value(0.9); Value a2_87570 = t206331; 
{ double i_87571 = 0.0;
for (; less(Value(i_87571), n3_87566, 0); (i_87571 = (i_87571 + 1.0))) {
{
Value y_87572 = add(y02_87564, Value(({ double t206334 = ({ double t206333 = (num(y12_87565) - num(y02_87564)); (t206333 * i_87571); }); (t206334 / (num(n3_87566) - 1.0)); })));
(void)({ const Value t206335 = P14_87563; ({ const Value t206336[] = {glue({TX(1643), Value((-num(x_87567))), TX(1), y_87572, TX(2495), x_87567, TX(1), y_87572}), w_87569, col_87568, a2_87570}; invoke(t206335, NM(183), SITE(132247), t206336, uint32_t(4)); }); });
}
} }
return undefined;
}
// rear 123894
Value w14910(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87640 = c[0]; 
Value D9_87641 = ({ const Value t206887[] = {G.B19_3844}; call(G.sym_3830, undefined, t206887, uint32_t(1)); });
(void)({ const Value t206888 = P14_87640; ({ const Value t206889[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t206888, NM(539), SITE(132475), t206889, uint32_t(3)); }); });
(void)({ const Value t206890[] = {P14_87640, Value(128.0), Value(12.0), Value(25.0)}; call(G.under7_3836, undefined, t206890, uint32_t(4)); });
(void)({ const Value t206891 = P14_87640; ({ const Value t206892[] = {TX(11067), TX(2524)}; invoke(t206891, NM(181), SITE(132476), t206892, uint32_t(2)); }); });
(void)({ const Value t206893 = P14_87640; ({ const Value t206894[] = {D9_87641}; invoke(t206893, NM(181), SITE(132477), t206894, uint32_t(1)); }); });
(void)({ const Value t206895[] = {P14_87640, D9_87641, Value(86.7), Value(23.0), Value(143.9)}; call(G.round11_3834, undefined, t206895, uint32_t(5)); });
(void)({ const Value t206896[] = {P14_87640, D9_87641, Value(60.0), Value(63.4), Value(66.0), TX(1355), Value(0.5)}; call(G.band4_3835, undefined, t206896, uint32_t(7)); });
(void)({ const Value t206897[] = {P14_87640, D9_87641, Value(34.0), Value(42.0), Value(54.0), TX(1416), Value(0.34)}; call(G.band4_3835, undefined, t206897, uint32_t(7)); });
Value W8_87642 = TX(11068);
(void)({ const Value t206898[] = {P14_87640, W8_87642, TX(11069), Value(100.0), Value(135.0), listed({listed({Value(33.0), Value(108.0), Value(23.0), Value(13.0)}), listed({Value(33.0), Value(121.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3837, undefined, t206898, uint32_t(6)); });
(void)({ const Value t206899 = P14_87640; ({ const Value t206900[] = {W8_87642, Value(0.45), TX(2498), Value(0.6)}; invoke(t206899, NM(183), SITE(132478), t206900, uint32_t(4)); }); });
(void)({ const Value t206901 = P14_87640; ({ const Value t206902[] = {({ const Value t206903[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_3832, undefined, t206903, uint32_t(4)); }), TX(1424)}; invoke(t206901, NM(181), SITE(132479), t206902, uint32_t(2)); }); });
(void)({ const Value t206904 = P14_87640; ({ const Value t206905[] = {TX(11070), Value(1.2), TX(1424), Value(1.0)}; invoke(t206904, NM(183), SITE(132480), t206905, uint32_t(4)); }); });
(void)({ const Value t206906 = P14_87640; ({ const Value t206907[] = {TX(11071), Value(0.8), TX(1424), Value(1.0)}; invoke(t206906, NM(183), SITE(132481), t206907, uint32_t(4)); }); });
(void)({ const Value t206908 = P14_87640; ({ const Value t206909[] = {TX(11072), Value(0.4), TX(2498), Value(0.5)}; invoke(t206908, NM(183), SITE(132482), t206909, uint32_t(4)); }); });
(void)({ const Value t206910 = P14_87640; ({ const Value t206911[] = {TX(11073), Value(0.5), TX(2498), Value(0.7)}; invoke(t206910, NM(1799), SITE(132483), t206911, uint32_t(4)); }); });
(void)({ const Value t206912 = P14_87640; ({ const Value t206913[] = {TX(11074), Value(0.55), TX(2498), Value(0.85)}; invoke(t206912, NM(1799), SITE(132484), t206913, uint32_t(4)); }); });
(void)({ const Value t206914 = P14_87640; ({ const Value t206915[] = {TX(11075), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.42)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t206914, NM(1800), SITE(132485), t206915, uint32_t(4)); }); });
Value H6_87643 = ({ const Value t206916[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box7_3833, undefined, t206916, uint32_t(5)); });
(void)({ const Value t206917 = P14_87640; ({ const Value t206918[] = {H6_87643, TX(1416), Value(0.7)}; invoke(t206917, NM(181), SITE(132486), t206918, uint32_t(3)); }); });
(void)({ const Value t206919 = P14_87640; ({ const Value t206920[] = {H6_87643, Value(0.4), TX(2498), Value(0.7)}; invoke(t206919, NM(183), SITE(132487), t206920, uint32_t(4)); }); });
(void)({ const Value t206921 = P14_87640; ({ const Value t206922[] = {({ const Value t206923[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box7_3833, undefined, t206923, uint32_t(5)); }), TX(1424)}; invoke(t206921, NM(181), SITE(132488), t206922, uint32_t(2)); }); });
(void)({ const Value t206924 = P14_87640; ({ const Value t206925[] = {({ const Value t206926[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_3832, undefined, t206926, uint32_t(3)); }), TX(2542), Value(0.8)}; invoke(t206924, NM(181), SITE(132489), t206925, uint32_t(3)); }); });
(void)({ const Value t206927 = P14_87640; ({ const Value t206928[] = {TX(11076), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t206927, NM(236), SITE(132490), t206928, uint32_t(4)); }); });
Value L3_87644 = TX(11077);
(void)({ const Value t206929 = P14_87640; ({ const Value t206930[] = {L3_87644, TX(1424)}; invoke(t206929, NM(96), SITE(132491), t206930, uint32_t(2)); }); });
(void)({ const Value t206931 = P14_87640; ({ const Value t206932[] = {TX(46), TX(11078), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t206931, NM(257), SITE(132492), t206932, uint32_t(3)); }); });
(void)({ const Value t206933 = P14_87640; ({ const Value t206934[] = {TX(1857), TX(11079), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t206933, NM(257), SITE(132493), t206934, uint32_t(3)); }); });
(void)({ const Value t206935 = P14_87640; ({ const Value t206936[] = {TX(2517), TX(11080), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t206935, NM(257), SITE(132494), t206936, uint32_t(3)); }); });
for (Walk t206937(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t206937.next();) { Value y_87648 = t206937.now();
(void)({ const Value t206938 = P14_87640; ({ const Value t206939[] = {glue({TX(1643), Value((less(y_87648, Value(77.0), 0) ? 58.8 : 51.6)), TX(1), y_87648, TX(2495), Value((66.0 + ((92.8 - num(y_87648)) * 0.66))), TX(1), y_87648}), Value(0.3), TX(8806), Value(0.55)}; invoke(t206938, NM(1799), SITE(132495), t206939, uint32_t(4)); }); });
}
(void)({ const Value t206940 = P14_87640; ({ const Value t206941[] = {TX(11081), Value(0.25), TX(2525), Value(0.8)}; invoke(t206940, NM(1799), SITE(132496), t206941, uint32_t(4)); }); });
(void)({ const Value t206942 = P14_87640; ({ const Value t206943[] = {L3_87644, Value(0.45), TX(2498), Value(0.8)}; invoke(t206942, NM(1799), SITE(132497), t206943, uint32_t(4)); }); });
(void)({ const Value t206944 = P14_87640; ({ const Value t206945[] = {TX(11082), Value(0.5), TX(2498), Value(0.75)}; invoke(t206944, NM(1799), SITE(132498), t206945, uint32_t(4)); }); });
Value S37_87645 = TX(11083);
(void)({ const Value t206946 = P14_87640; ({ const Value t206947[] = {S37_87645, TX(2503)}; invoke(t206946, NM(96), SITE(132499), t206947, uint32_t(2)); }); });
(void)({ const Value t206948 = P14_87640; ({ const Value t206949[] = {S37_87645, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t206948, NM(1800), SITE(132500), t206949, uint32_t(4)); }); });
(void)({ const Value t206950 = P14_87640; ({ const Value t206951[] = {S37_87645, Value(0.4), TX(2498), Value(0.8)}; invoke(t206950, NM(1799), SITE(132501), t206951, uint32_t(4)); }); });
Value N8_87646 = TX(11084);
(void)({ const Value t206952 = P14_87640; ({ const Value t206953[] = {N8_87646, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t206952, NM(236), SITE(132502), t206953, uint32_t(4)); }); });
(void)({ const Value t206954 = P14_87640; ({ const Value t206955[] = {N8_87646, Value(0.35), TX(2498), Value(0.4)}; invoke(t206954, NM(183), SITE(132503), t206955, uint32_t(4)); }); });
(void)({ const Value t206956 = P14_87640; ({ const Value t206957[] = {({ const Value t206958[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3833, undefined, t206958, uint32_t(5)); }), TX(1424)}; invoke(t206956, NM(181), SITE(132504), t206957, uint32_t(2)); }); });
(void)({ const Value t206959 = P14_87640; ({ const Value t206960[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t206959, NM(570), SITE(132505), t206960, uint32_t(4)); }); });
Value U2_87647 = ({ const Value t206961[] = {TX(11085)}; call(G.sym_3830, undefined, t206961, uint32_t(1)); });
(void)({ const Value t206962 = P14_87640; ({ const Value t206963[] = {U2_87647, TX(2503)}; invoke(t206962, NM(181), SITE(132506), t206963, uint32_t(2)); }); });
(void)({ const Value t206964 = P14_87640; ({ const Value t206965[] = {U2_87647, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t206964, NM(236), SITE(132507), t206965, uint32_t(4)); }); });
(void)({ const Value t206966 = P14_87640; ({ const Value t206967[] = {TX(11086), TX(1424)}; invoke(t206966, NM(181), SITE(132508), t206967, uint32_t(2)); }); });
return undefined;
}
// p 128229
Value f15089(double r_88792, double t_88793, double c2_88788, double s2_88789) { 
return glue({({ const Value t214398 = Value(((r_88792 * c2_88788) - (t_88793 * s2_88789))); ({ const Value t214399[] = {Value(2.0)}; invoke(t214398, NM(174), SITE(135427), t214399, uint32_t(1)); }); }), TX(1), ({ const Value t214400 = Value(((r_88792 * s2_88789) + (t_88793 * c2_88788))); ({ const Value t214401[] = {Value(2.0)}; invoke(t214400, NM(174), SITE(135428), t214401, uint32_t(1)); }); })});
}
// dash 128628
Value w15101(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88886 = c[0]; 
(void)({ const Value t215059 = P14_88886; ({ const Value t215060[] = {({ const Value t215061[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box6_3784, undefined, t215061, uint32_t(5)); }), TX(1424)}; invoke(t215059, NM(181), SITE(135674), t215060, uint32_t(2)); }); });
(void)({ const Value t215062 = P14_88886; ({ const Value t215063[] = {({ const Value t215064[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box6_3784, undefined, t215064, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215062, NM(236), SITE(135675), t215063, uint32_t(4)); }); });
(void)({ const Value t215065 = P14_88886; ({ const Value t215066[] = {({ const Value t215067[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box6_3784, undefined, t215067, uint32_t(4)); }), TX(1424)}; invoke(t215065, NM(181), SITE(135676), t215066, uint32_t(2)); }); });
(void)({ const Value t215068 = P14_88886; ({ const Value t215069[] = {({ const Value t215070[] = {TX(12722)}; call(G.run4_3782, undefined, t215070, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t215068, NM(183), SITE(135677), t215069, uint32_t(4)); }); });
Value d_88887 = ({ const Value t215071[] = {TX(12723)}; call(G.shut_3781, undefined, t215071, uint32_t(1)); });
(void)({ const Value t215072 = P14_88886; ({ const Value t215073[] = {d_88887, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t215072, NM(181), SITE(135678), t215073, uint32_t(2)); }); });
(void)({ const Value t215074 = P14_88886; ({ const Value t215075[] = {d_88887, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t215074, NM(236), SITE(135679), t215075, uint32_t(4)); }); });
for (Walk t215076(listed({Value(46.0), Value(86.0)})); t215076.next();) { Value x_88889 = t215076.now();
{
(void)({ const Value t215077 = P14_88886; ({ const Value t215078[] = {({ const Value t215079[] = {x_88889, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov2_3783, undefined, t215079, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t215077, NM(183), SITE(135680), t215078, uint32_t(4)); }); });
(void)({ const Value t215080 = P14_88886; ({ const Value t215081[] = {({ const Value t215082[] = {x_88889, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov2_3783, undefined, t215082, uint32_t(4)); }), TX(1424), Value(0.4)}; invoke(t215080, NM(181), SITE(135681), t215081, uint32_t(3)); }); });
}
}
(void)({ const Value t215083 = P14_88886; ({ const Value t215084[] = {({ const Value t215085[] = {TX(12724)}; call(G.shut_3781, undefined, t215085, uint32_t(1)); }), TX(1424)}; invoke(t215083, NM(181), SITE(135682), t215084, uint32_t(2)); }); });
(void)({ const Value t215086 = P14_88886; ({ const Value t215087[] = {({ const Value t215088[] = {TX(12725)}; call(G.shut_3781, undefined, t215088, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t215086, NM(236), SITE(135683), t215087, uint32_t(4)); }); });
(void)({ const Value t215089 = P14_88886; ({ const Value t215090[] = {TX(12726), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t215089, NM(183), SITE(135684), t215090, uint32_t(4)); }); });
(void)({ const Value t215091 = P14_88886; ({ const Value t215092[] = {TX(12727), Value(0.6), TX(1424), Value(0.7)}; invoke(t215091, NM(183), SITE(135685), t215092, uint32_t(4)); }); });
(void)({ const Value t215093 = P14_88886; ({ const Value t215094[] = {({ const Value t215095[] = {TX(12728)}; call(G.shut_3781, undefined, t215095, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t215093, NM(236), SITE(135686), t215094, uint32_t(4)); }); });
(void)({ const Value t215096 = P14_88886; ({ const Value t215097[] = {({ const Value t215098[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3784, undefined, t215098, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215096, NM(181), SITE(135687), t215097, uint32_t(2)); }); });
(void)({ const Value t215099 = P14_88886; ({ const Value t215100[] = {({ const Value t215101[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3784, undefined, t215101, uint32_t(5)); }), Value(0.4), TX(2525), Value(0.8)}; invoke(t215099, NM(183), SITE(135688), t215100, uint32_t(4)); }); });
(void)({ const Value t215102 = P14_88886; ({ const Value t215103[] = {({ const Value t215104[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box6_3784, undefined, t215104, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t215102, NM(181), SITE(135689), t215103, uint32_t(2)); }); });
for (Walk t215105(listed({Value(40.4), Value(54.8)})); t215105.next();) { Value x_88890 = t215105.now();
(void)({ const Value t215106 = P14_88886; ({ const Value t215107[] = {({ const Value t215108[] = {x_88890, Value((-41.6)), Value(1.3)}; call(G.ov2_3783, undefined, t215108, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t215106, NM(181), SITE(135690), t215107, uint32_t(2)); }); });
}
(void)({ const Value t215109 = P14_88886; ({ const Value t215110[] = {({ const Value t215111[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box6_3784, undefined, t215111, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t215109, NM(181), SITE(135691), t215110, uint32_t(2)); }); });
for (Walk t215112(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t215112.next();) { const Value t215113 = listOf(t215112.now()); Value y_88891 = element(t215113, 0.0); Value x_88892 = element(t215113, 1.0);
{
(void)({ const Value t215114 = P14_88886; ({ const Value t215115[] = {glue({TX(12729), y_88891, TX(12730)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t215114, NM(183), SITE(135692), t215115, uint32_t(3)); }); });
(void)({ const Value t215116 = P14_88886; ({ const Value t215117[] = {({ const Value t215118[] = {x_88892, Value((num(y_88891) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box6_3784, undefined, t215118, uint32_t(5)); }), TX(2542)}; invoke(t215116, NM(181), SITE(135693), t215117, uint32_t(2)); }); });
}
}
for (Walk t215119(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t215119.next();) { Value x_88893 = t215119.now();
{
(void)({ const Value t215120 = P14_88886; ({ const Value t215121[] = {({ const Value t215122[] = {x_88893, Value((-41.4)), Value(2.1)}; call(G.ov2_3783, undefined, t215122, uint32_t(3)); }), TX(1424)}; invoke(t215120, NM(181), SITE(135694), t215121, uint32_t(2)); }); });
(void)({ const Value t215123 = P14_88886; ({ const Value t215124[] = {({ const Value t215125[] = {x_88893, Value((-41.4)), Value(1.9)}; call(G.ov2_3783, undefined, t215125, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t215123, NM(183), SITE(135695), t215124, uint32_t(3)); }); });
(void)({ const Value t215126 = P14_88886; ({ const Value t215127[] = {({ const Value t215128[] = {x_88893, Value((-41.4)), Value(0.7)}; call(G.ov2_3783, undefined, t215128, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t215126, NM(181), SITE(135696), t215127, uint32_t(3)); }); });
}
}
(void)({ const Value t215129[] = {P14_88886, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_3792, undefined, t215129, uint32_t(7)); });
(void)({ const Value t215130[] = {P14_88886, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_3792, undefined, t215130, uint32_t(7)); });
Value h4_88888 = ({ const Value t215131[] = {TX(12731)}; call(G.shut_3781, undefined, t215131, uint32_t(1)); });
(void)({ const Value t215132 = P14_88886; ({ const Value t215133[] = {h4_88888, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t215132, NM(181), SITE(135697), t215133, uint32_t(2)); }); });
(void)({ const Value t215134 = P14_88886; ({ const Value t215135[] = {h4_88888, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t215134, NM(236), SITE(135698), t215135, uint32_t(4)); }); });
(void)({ const Value t215136 = P14_88886; ({ const Value t215137[] = {({ const Value t215138[] = {TX(12732)}; call(G.shut_3781, undefined, t215138, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t215136, NM(236), SITE(135699), t215137, uint32_t(4)); }); });
(void)({ const Value t215139 = P14_88886; ({ const Value t215140[] = {({ const Value t215141[] = {TX(12733)}; call(G.run4_3782, undefined, t215141, uint32_t(1)); }), Value(0.7), TX(1424), Value(0.8)}; invoke(t215139, NM(183), SITE(135700), t215140, uint32_t(4)); }); });
(void)({ const Value t215142 = P14_88886; ({ const Value t215143[] = {({ const Value t215144[] = {TX(12734)}; call(G.shut_3781, undefined, t215144, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t215142, NM(236), SITE(135701), t215143, uint32_t(4)); }); });
(void)({ const Value t215145 = P14_88886; ({ const Value t215146[] = {({ const Value t215147[] = {TX(12735)}; call(G.run4_3782, undefined, t215147, uint32_t(1)); }), Value(1.3), TX(2524), Value(1.0)}; invoke(t215145, NM(183), SITE(135702), t215146, uint32_t(4)); }); });
(void)({ const Value t215148 = P14_88886; ({ const Value t215149[] = {({ const Value t215150[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov2_3783, undefined, t215150, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t215148, NM(236), SITE(135703), t215149, uint32_t(4)); }); });
(void)({ const Value t215151 = P14_88886; ({ const Value t215152[] = {({ const Value t215153[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov2_3783, undefined, t215153, uint32_t(4)); }), TX(1575), Value(0.7)}; invoke(t215151, NM(181), SITE(135704), t215152, uint32_t(3)); }); });
return undefined;
}
// rear 129794
Value w15152(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89134 = c[0]; 
Value T4_89135 = ({ const Value t217413[] = {P14_89134}; call(G.top_3936, undefined, t217413, uint32_t(1)); });
(void)({ const Value t217414 = P14_89134; ({ const Value t217415[] = {({ const Value t217416[] = {TX(13145)}; call(G.half2_3779, undefined, t217416, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217414, NM(181), SITE(136475), t217415, uint32_t(2)); }); });
(void)({ const Value t217417 = P14_89134; ({ const Value t217418[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t217417, NM(539), SITE(136476), t217418, uint32_t(3)); }); });
for (Walk t217419(listed({Value(1.0), Value((-1.0))})); t217419.next();) { Value s2_89139 = t217419.now();
{
Value d_89140 = ({ const Value t217420[] = {glue({Value((num(s2_89139) * 15.0)), TX(13146), Value((num(s2_89139) * 20.0)), TX(13147), Value((num(s2_89139) * 58.0)), TX(9178), Value((num(s2_89139) * 60.0)), TX(13148)})}; call(G.shut_3781, undefined, t217420, uint32_t(1)); });
(void)({ const Value t217421 = P14_89134; ({ const Value t217422[] = {d_89140, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t217421, NM(236), SITE(136477), t217422, uint32_t(4)); }); });
}
}
(void)({ const Value t217423 = P14_89134; ({ const Value t217424[] = {TX(13149), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t217423, NM(1799), SITE(136478), t217424, uint32_t(4)); }); });
(void)({ const Value t217425 = P14_89134; ({ const Value t217426[] = {TX(13150), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t217425, NM(1799), SITE(136479), t217426, uint32_t(4)); }); });
Value G16_89136 = ({ const Value t217427[] = {TX(13151)}; call(G.half2_3779, undefined, t217427, uint32_t(1)); });
(void)({ const Value t217428 = P14_89134; ({ const Value t217429[] = {G16_89136, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217428, NM(181), SITE(136480), t217429, uint32_t(2)); }); });
(void)({ const Value t217430 = P14_89134; ({ const Value t217431[] = {G16_89136, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t217430, NM(236), SITE(136481), t217431, uint32_t(4)); }); });
(void)({ const Value t217432 = P14_89134; ({ const Value t217433[] = {G16_89136, Value(0.5), TX(1424), Value(0.8)}; invoke(t217432, NM(183), SITE(136482), t217433, uint32_t(4)); }); });
(void)({ const Value t217434 = P14_89134; ({ const Value t217435[] = {({ const Value t217436[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3783, undefined, t217436, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t217434, NM(181), SITE(136483), t217435, uint32_t(2)); }); });
(void)({ const Value t217437 = P14_89134; ({ const Value t217438[] = {({ const Value t217439[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3783, undefined, t217439, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t217437, NM(183), SITE(136484), t217438, uint32_t(4)); }); });
(void)({ const Value t217440 = P14_89134; ({ const Value t217441[] = {TX(13152), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t217440, NM(1799), SITE(136485), t217441, uint32_t(4)); }); });
(void)({ const Value t217442 = P14_89134; ({ const Value t217443[] = {TX(13153), Value(0.5), TX(1575), Value(0.3)}; invoke(t217442, NM(1799), SITE(136486), t217443, uint32_t(4)); }); });
(void)({ const Value t217444 = P14_89134; ({ const Value t217445[] = {TX(13154), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t217444, NM(1799), SITE(136487), t217445, uint32_t(4)); }); });
(void)({ const Value t217446 = P14_89134; ({ const Value t217447[] = {({ const Value t217448[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box6_3784, undefined, t217448, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t217446, NM(181), SITE(136488), t217447, uint32_t(2)); }); });
(void)({ const Value t217449 = P14_89134; ({ const Value t217450[] = {TX(13155), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t217449, NM(96), SITE(136489), t217450, uint32_t(2)); }); });
(void)({ const Value t217451 = P14_89134; ({ const Value t217452[] = {({ const Value t217453[] = {TX(13156)}; call(G.shut_3781, undefined, t217453, uint32_t(1)); }), TX(1446)}; invoke(t217451, NM(96), SITE(136490), t217452, uint32_t(2)); }); });
(void)({ const Value t217454 = P14_89134; ({ const Value t217455[] = {({ const Value t217456[] = {TX(13156)}; call(G.shut_3781, undefined, t217456, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t217454, NM(1800), SITE(136491), t217455, uint32_t(4)); }); });
(void)({ const Value t217457 = P14_89134; ({ const Value t217458[] = {({ const Value t217459[] = {TX(13157)}; call(G.run4_3782, undefined, t217459, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t217457, NM(1799), SITE(136492), t217458, uint32_t(4)); }); });
(void)({ const Value t217460 = P14_89134; ({ const Value t217461[] = {({ const Value t217462[] = {TX(13158)}; call(G.shut_3781, undefined, t217462, uint32_t(1)); }), TX(1446), Value(0.42)}; invoke(t217460, NM(96), SITE(136493), t217461, uint32_t(3)); }); });
Value D9_89137 = ({ const Value t217463[] = {TX(13159)}; call(G.half2_3779, undefined, t217463, uint32_t(1)); });
(void)({ const Value t217464 = P14_89134; ({ const Value t217465[] = {D9_89137, T4_89135}; invoke(t217464, NM(181), SITE(136494), t217465, uint32_t(2)); }); });
(void)({ const Value t217466 = P14_89134; ({ const Value t217467[] = {D9_89137, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.18), TX(1424), Value(0.08)}), listed({Value(0.5), TX(1424), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.32)})})}; invoke(t217466, NM(236), SITE(136495), t217467, uint32_t(4)); }); });
(void)({ const Value t217468 = P14_89134; ({ const Value t217469[] = {D9_89137, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.16), TX(1424), Value(0.04)}), listed({Value(0.3), TX(1424), Value(0.14)}), listed({Value(0.42), TX(1575), Value(0.04)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.58), TX(1575), Value(0.04)}), listed({Value(0.7), TX(1424), Value(0.14)}), listed({Value(0.84), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t217468, NM(1798), SITE(136496), t217469, uint32_t(4)); }); });
(void)({ const Value t217470 = P14_89134; ({ const Value t217471[] = {({ const Value t217472[] = {TX(13160)}; call(G.run4_3782, undefined, t217472, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.45)}; invoke(t217470, NM(183), SITE(136497), t217471, uint32_t(4)); }); });
(void)({ const Value t217473 = P14_89134; ({ const Value t217474[] = {({ const Value t217475[] = {TX(13161)}; call(G.run4_3782, undefined, t217475, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.45)}; invoke(t217473, NM(183), SITE(136498), t217474, uint32_t(4)); }); });
(void)({ const Value t217476 = P14_89134; ({ const Value t217477[] = {({ const Value t217478[] = {TX(13162)}; call(G.shut_3781, undefined, t217478, uint32_t(1)); }), TX(1424), Value(0.5)}; invoke(t217476, NM(96), SITE(136499), t217477, uint32_t(3)); }); });
Value L3_89138 = ({ const Value t217479[] = {TX(13163)}; call(G.half2_3779, undefined, t217479, uint32_t(1)); });
(void)({ const Value t217480 = P14_89134; ({ const Value t217481[] = {L3_89138, T4_89135}; invoke(t217480, NM(181), SITE(136500), t217481, uint32_t(2)); }); });
(void)({ const Value t217482 = P14_89134; ({ const Value t217483[] = {L3_89138, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t217482, NM(236), SITE(136501), t217483, uint32_t(4)); }); });
(void)({ const Value t217484 = P14_89134; ({ const Value t217485[] = {({ const Value t217486[] = {TX(13164)}; call(G.half2_3779, undefined, t217486, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t217484, NM(181), SITE(136502), t217485, uint32_t(2)); }); });
(void)({ const Value t217487 = P14_89134; ({ const Value t217488[] = {({ const Value t217489[] = {TX(13164)}; call(G.half2_3779, undefined, t217489, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t217487, NM(236), SITE(136503), t217488, uint32_t(4)); }); });
{ double x_89141 = 5.0;
for (; (x_89141 < 86.0); (void)(x_89141 = (x_89141 + 10.0))) {
(void)({ const Value t217491 = P14_89134; ({ const Value t217492[] = {({ const Value t217493[] = {Value(x_89141), Value(63.0), Value(0.5)}; call(G.ov2_3783, undefined, t217493, uint32_t(3)); }), TX(1424), Value(0.7)}; invoke(t217491, NM(96), SITE(136504), t217492, uint32_t(3)); }); });
} }
(void)({ const Value t217494 = P14_89134; ({ const Value t217495[] = {({ const Value t217496[] = {TX(13164)}; call(G.half2_3779, undefined, t217496, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.6)}; invoke(t217494, NM(183), SITE(136505), t217495, uint32_t(4)); }); });
(void)({ const Value t217497 = P14_89134; ({ const Value t217498[] = {({ const Value t217499[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box6_3784, undefined, t217499, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217497, NM(96), SITE(136506), t217498, uint32_t(2)); }); });
(void)({ const Value t217500 = P14_89134; ({ const Value t217501[] = {TX(1857), ({ const Value t217502[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3784, undefined, t217502, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t217500, NM(257), SITE(136507), t217501, uint32_t(3)); }); });
(void)({ const Value t217503 = P14_89134; ({ const Value t217504[] = {TX(46), ({ const Value t217505[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3784, undefined, t217505, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t217503, NM(257), SITE(136508), t217504, uint32_t(3)); }); });
(void)({ const Value t217506 = P14_89134; ({ const Value t217507[] = {({ const Value t217508[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box6_3784, undefined, t217508, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t217506, NM(1799), SITE(136509), t217507, uint32_t(4)); }); });
(void)({ const Value t217509 = P14_89134; ({ const Value t217510[] = {({ const Value t217511[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov2_3783, undefined, t217511, uint32_t(3)); }), TX(1424)}; invoke(t217509, NM(181), SITE(136510), t217510, uint32_t(2)); }); });
(void)({ const Value t217512 = P14_89134; ({ const Value t217513[] = {TX(1593), ({ const Value t217514[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov2_3783, undefined, t217514, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t217512, NM(257), SITE(136511), t217513, uint32_t(3)); }); });
if (!truthy(get(get(P14_89134, NM(112), SITE(136512)), NM(976), SITE(136513)))) {
{
(void)({ const Value t217515 = P14_89134; ({ const Value t217516[] = {TX(13165), T4_89135}; invoke(t217515, NM(96), SITE(136514), t217516, uint32_t(2)); }); });
(void)({ const Value t217517 = P14_89134; ({ const Value t217518[] = {TX(13165), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217517, NM(1800), SITE(136515), t217518, uint32_t(4)); }); });
(void)({ const Value t217519 = P14_89134; ({ const Value t217520[] = {TX(13166), TX(1446)}; invoke(t217519, NM(96), SITE(136516), t217520, uint32_t(2)); }); });
(void)({ const Value t217521 = P14_89134; ({ const Value t217522[] = {TX(13167), Value(2.4), TX(1424)}; invoke(t217521, NM(1799), SITE(136517), t217522, uint32_t(3)); }); });
(void)({ const Value t217523 = P14_89134; ({ const Value t217524[] = {TX(13168), Value(1.1), TX(1424)}; invoke(t217523, NM(1799), SITE(136518), t217524, uint32_t(3)); }); });
Value W8_89142 = TX(13169);
(void)({ const Value t217525 = P14_89134; ({ const Value t217526[] = {W8_89142, TX(1446)}; invoke(t217525, NM(181), SITE(136519), t217526, uint32_t(2)); }); });
(void)({ const Value t217527 = P14_89134; ({ const Value t217528[] = {W8_89142, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1416), Value(0.5)}), listed({Value(0.86), TX(1416), Value(0.1)}), listed({Value(0.94), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t217527, NM(236), SITE(136520), t217528, uint32_t(4)); }); });
(void)({ const Value t217529 = P14_89134; ({ const Value t217530[] = {W8_89142, Value(0.4), TX(2498), Value(0.7)}; invoke(t217529, NM(183), SITE(136521), t217530, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 130701
Value w15215(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89553 = c[0]; Value L3_89554 = c[1]; Value X_89555 = c[2]; 
(void)({ const Value t219054[] = {P14_89553, L3_89554, X_89555, made(SHAPE(2097), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_3965, undefined, t219054, uint32_t(4)); });
return undefined;
}
// constructor 131283
Value w15312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say5_89974 = c[0]; 
(void)({ const Value t219799 = say5_89974; set(self, NM(965), t219799, SITE(137224)); t219799; });
(void)({ const Value t219800 = null; set(self, NM(236), t219800, SITE(137225)); t219800; });
(void)({ const Value t219801 = Value(array()); set(self, NM(3246), t219801, SITE(137226)); t219801; });
return self;
}
// function 133282
Value w15500(const Call& c) { (void)c;     Value q2_91016 = c[0]; 
return Value((equal(element(q2_91016, 0.0), TX(1851)) && !truthy(get(element(q2_91016, 3.0), NM(167), SITE(139814)))));
}
// function 133917
Value w15549(const Call& c) { Globals& G = *now_; (void)c;     Value o_91320 = c[0]; 
return ({ const Value t223229[] = {o_91320, Value(0.52)}; call(G.put4_4106, undefined, t223229, uint32_t(2)); });
}
// function 134431
Value w15609(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_91458 = c.fn->held_()[0]; const Value g_91459 = c.fn->held_()[1]; const Value s2_91457 = c.fn->held_()[2]; const Value me_91471 = c.fn->held_()[3]; const bool hood_91466 = truthy(c.fn->held_()[4]); Box* hd_91468 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_91465 = truthy(c.fn->held_()[6]); const Value off3_91478 = c.fn->held_()[7]; const Value f3_91486 = c.fn->held_()[8]; const Value h4_91456 = c.fn->held_()[9];   
return ({ const Value t224285 = self; ({ const Value t224286[] = {gl_91458, g_91459, s2_91457, me_91471, ({ const bool t224287 = hood_91466; !t224287 ? Value(t224287) : hd_91468->v; }), Value(cock_91465), off3_91478, Value((num(f3_91486) / num(h4_91456)))}; invoke(t224285, NM(837), SITE(141255), t224286, uint32_t(8)); }); });
}
// speaker 135085
Value w15699(const Call& c) { (void)c;     Value D9_92164 = c[0]; Value b_92165 = c[1]; Value h4_92166 = c[2]; Value r_92167 = c[3]; Value t225462 = c[4]; if (t225462.undef()) t225462 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92168 = t225462; 
(void)({ const Value t225463 = D9_92164; ({ const Value t225464[] = {({ const Value t225465 = D9_92164; ({ const Value t225466[] = {b_92165, h4_92166, r_92167}; invoke(t225465, NM(15), SITE(142141), t225466, uint32_t(3)); }); }), col_92168}; invoke(t225463, NM(181), SITE(142142), t225464, uint32_t(2)); }); });
(void)({ const Value t225467 = D9_92164; ({ const Value t225468[] = {({ const Value t225469 = D9_92164; ({ const Value t225470[] = {b_92165, h4_92166, r_92167}; invoke(t225469, NM(15), SITE(142143), t225470, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t225467, NM(47), SITE(142144), t225468, uint32_t(4)); }); });
(void)({ const Value t225471 = D9_92164; ({ const Value t225472[] = {({ const Value t225473 = D9_92164; ({ const Value t225474[] = {b_92165, h4_92166, Value((num(r_92167) * 0.72))}; invoke(t225473, NM(15), SITE(142145), t225474, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t225471, NM(47), SITE(142146), t225472, uint32_t(4)); }); });
return undefined;
}
// door 135866
Value w15749(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92324 = c[0]; 
(void)({ const Value t226455 = D9_92324; ({ const Value t226456[] = {TX(13586), Value(0.45), TX(1424), Value(0.75)}; invoke(t226455, NM(183), SITE(142610), t226456, uint32_t(4)); }); });
Value I2_92325 = TX(13587);
(void)({ const Value t226457 = D9_92324; ({ const Value t226458[] = {I2_92325, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t226457, NM(181), SITE(142611), t226458, uint32_t(2)); }); });
(void)({ const Value t226459 = D9_92324; ({ const Value t226460[] = {I2_92325, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t226459, NM(236), SITE(142612), t226460, uint32_t(2)); }); });
(void)({ const Value t226461 = D9_92324; ({ const Value t226462[] = {I2_92325, Value(0.4), TX(1424), Value(0.7)}; invoke(t226461, NM(47), SITE(142613), t226462, uint32_t(4)); }); });
(void)({ const Value t226463 = D9_92324; ({ const Value t226464[] = {({ const Value t226465 = D9_92324; ({ const Value t226466[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t226465, NM(82), SITE(142614), t226466, uint32_t(5)); }); }), TX(1424)}; invoke(t226463, NM(181), SITE(142615), t226464, uint32_t(2)); }); });
(void)({ const Value t226467 = D9_92324; ({ const Value t226468[] = {({ const Value t226469 = D9_92324; ({ const Value t226470[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t226469, NM(82), SITE(142616), t226470, uint32_t(5)); }); }), TX(2542), Value(1.0), Value(1.3)}; invoke(t226467, NM(181), SITE(142617), t226468, uint32_t(4)); }); });
(void)({ const Value t226471 = D9_92324; ({ const Value t226472[] = {TX(13588), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t226471, NM(181), SITE(142618), t226472, uint32_t(4)); }); });
(void)({ const Value t226473 = D9_92324; ({ const Value t226474[] = {TX(13589), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t226473, NM(183), SITE(142619), t226474, uint32_t(5)); }); });
for (Walk t226475(listed({Value(13.0), Value(17.0)})); t226475.next();) { Value b_92326 = t226475.now();
(void)({ const Value t226476 = D9_92324; ({ const Value t226477[] = {({ const Value t226478 = D9_92324; ({ const Value t226479[] = {b_92326, Value(19.8), add(b_92326, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t226478, NM(82), SITE(142620), t226479, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t226476, NM(181), SITE(142621), t226477, uint32_t(4)); }); });
}
(void)({ const Value t226480[] = {D9_92324, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_4137, undefined, t226480, uint32_t(4)); });
return undefined;
}
// crank5 136276
Value w15770(const Call& c) { (void)c;     Value D9_92387 = c[0]; Value b_92388 = c[1]; Value h4_92389 = c[2]; Value x_92390 = c[3]; Value y_92391 = c[4]; Value t226945 = c[5]; if (t226945.undef()) t226945 = TX(2542); Value col_92392 = t226945; 
(void)({ const Value t226946 = D9_92387; ({ const Value t226947[] = {({ const Value t226948 = D9_92387; ({ const Value t226949[] = {b_92388, h4_92389, Value(2.4)}; invoke(t226948, NM(15), SITE(142842), t226949, uint32_t(3)); }); }), TX(2503), Value(1.0), Value(1.0)}; invoke(t226946, NM(181), SITE(142843), t226947, uint32_t(4)); }); });
(void)({ const Value t226950 = D9_92387; ({ const Value t226951[] = {({ const Value t226952 = D9_92387; ({ const Value t226953[] = {b_92388, h4_92389, Value(2.4)}; invoke(t226952, NM(15), SITE(142844), t226953, uint32_t(3)); }); }), Value(0.3), TX(2525), Value(0.8), Value(1.0)}; invoke(t226950, NM(47), SITE(142845), t226951, uint32_t(5)); }); });
(void)({ const Value t226954 = D9_92387; ({ const Value t226955[] = {listed({listed({b_92388, h4_92389}), listed({add(b_92388, x_92390), add(h4_92389, y_92391)})}), Value(1.7), col_92392, Value(1.0), Value(3.0)}; invoke(t226954, NM(183), SITE(142846), t226955, uint32_t(5)); }); });
(void)({ const Value t226956 = D9_92387; ({ const Value t226957[] = {({ const Value t226958 = D9_92387; ({ const Value t226959[] = {add(b_92388, x_92390), add(h4_92389, y_92391), Value(2.0)}; invoke(t226958, NM(15), SITE(142847), t226959, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t226956, NM(181), SITE(142848), t226957, uint32_t(4)); }); });
(void)({ const Value t226960 = D9_92387; ({ const Value t226961[] = {({ const Value t226962 = D9_92387; ({ const Value t226963[] = {add(b_92388, x_92390), add(h4_92389, y_92391), Value(2.0)}; invoke(t226962, NM(15), SITE(142849), t226963, uint32_t(3)); }); }), Value(0.3), TX(2525), Value(0.7), Value(6.0)}; invoke(t226960, NM(47), SITE(142850), t226961, uint32_t(5)); }); });
return undefined;
}
// function 136902
Value w15826(const Call& c) { (void)c;     Value g_92635 = c[0]; 
return Value(!truthy(get(g_92635, NM(539), SITE(143643))));
}
// T4 138652
double f15971(double s2_93240, double w_93226) { 
return (s2_93240 / w_93226);
}
// fold 139488
Value w16014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93630 = c[0]; Value ox_93631 = c[1]; Value y_93632 = c[2]; Value k_93633 = c[3]; Value c2_93634 = c[4]; Value o_93635 = c[5]; 
Value g_93636 = get(self, NM(3154), SITE(145970)); Value f3_93637 = get(c2_93634, NM(181), SITE(145971)); Value s2_93638 = get(c2_93634, NM(106), SITE(145972)); bool bus_93639 = equal(get(self, NM(56), SITE(145973)), TX(2970)); double split4_93640 = (bus_93639 ? 0.01 : ((num(get(g_93636, NM(3158), SITE(145974))) * 2.0) + 0.03)); Value H6_93641 = add(get(g_93636, NM(428), SITE(145975)), Value(1.2)); double wA_93642 = (({ Value t230861 = get(g_93636, NM(359), SITE(145976)); (num(t230861) - num(get(g_93636, NM(3158), SITE(145977)))); }) - 0.05); double wB_93643 = ({ Value t230863 = get(g_93636, NM(532), SITE(145978)); Jmin(num(t230863), num(add(({ Value t230862 = get(g_93636, NM(359), SITE(145979)); add(t230862, get(g_93636, NM(3158), SITE(145980))); }), Value(0.05)))); }); double cowl_93644 = (bus_93639 ? (num(get(g_93636, NM(532), SITE(145981))) - 0.75) : Jmax((wA_93642 - 0.4), ({ double t230864 = (num(get(g_93636, NM(532), SITE(145982))) - 1.9); (t230864 - (num(f3_93637) * 0.3)); }))); Value sev_93645 = ({ const Value t230865[] = {Value((num(f3_93637) / 0.8))}; call(G.clamp18_4203, undefined, t230865, uint32_t(1)); }); double room8_93646 = (num(get(g_93636, NM(532), SITE(145983))) - cowl_93644);
(void)({ const Value t230866 = x_93630; invoke(t230866, NM(31), SITE(145984), nullptr, uint32_t(0)); });
(void)({ const Value t230867 = x_93630; invoke(t230867, NM(159), SITE(145985), nullptr, uint32_t(0)); });
(void)({ const Value t230868 = x_93630; ({ const Value t230869[] = {add(ox_93631, Value(((num(get(g_93636, NM(534), SITE(145986))) - 1.0) * num(k_93633)))), Value((num(y_93632) - (num(H6_93641) * num(k_93633)))), Value(((((cowl_93644 - num(get(g_93636, NM(534), SITE(145987)))) + 1.0) * num(k_93633)) + 0.6)), Value(((num(H6_93641) * num(k_93633)) + 6.0))}; invoke(t230868, NM(214), SITE(145988), t230869, uint32_t(4)); }); });
(void)({ const Value t230870 = x_93630; invoke(t230870, NM(290), SITE(145989), nullptr, uint32_t(0)); });
(void)f1633(x_93630, get(self, NM(110), SITE(145990)), ox_93631, y_93632, k_93633, o_93635);
(void)({ const Value t230871 = x_93630; invoke(t230871, NM(38), SITE(145991), nullptr, uint32_t(0)); });
double W8_93647 = (room8_93646 / 4.0); double sum5_93648 = (4.0 + (0.35 * num(({ Value t230874 = ({ Value t230873 = ({ Value t230872 = element(s2_93638, 0.0); add(t230872, element(s2_93638, 1.0)); }); add(t230873, element(s2_93638, 2.0)); }); add(t230874, element(s2_93638, 3.0)); })))); double rise_93649 = (bus_93639 ? 0.3 : 1.0);
double a2_93650 = cowl_93644; double h0_93651 = 0.0;
{ double i_93657 = 0.0;
for (; (i_93657 < 4.0); (i_93657 = (i_93657 + 1.0))) {
{
double h1_93658 = ((((i_93657 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_93638, 4.0))))) : ((i_93657 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_93638, 5.0))))) : ((i_93657 == 2.0) ? 0.1 : (-0.12)))) * num(sev_93645)) * rise_93649); double b2_93659 = ((i_93657 == 3.0) ? (num(get(g_93636, NM(532), SITE(145992))) - num(f3_93637)) : ({ double t230876 = a2_93650; (t230876 + Jmax((0.08 * W8_93647), (W8_93647 - ((num(f3_93637) * (1.0 + (0.35 * num(element(s2_93638, i_93657))))) / sum5_93648)))); }));
(void)({ const Value t230877 = self; ({ const Value t230878[] = {x_93630, ox_93631, y_93632, k_93633, o_93635, Value((cowl_93644 + (i_93657 * W8_93647))), Value((cowl_93644 + ((i_93657 + 1.0) * W8_93647))), Value(a2_93650), Value(Jmax((a2_93650 + 0.02), b2_93659)), Value(split4_93640), H6_93641, Value(h0_93651), Value(h1_93658)}; invoke(t230877, NM(3201), SITE(145993), t230878, uint32_t(13)); }); });
(void)(a2_93650 = Jmax((a2_93650 + 0.02), b2_93659));
(void)(h0_93651 = h1_93658);
}
} }
if (bus_93639) {
return undefined;
}
double over21_93652 = Jmax(0.0, (num(get(g_93636, NM(532), SITE(145994))) - wB_93643)); double t1_93653 = Jmin(num(f3_93637), (over21_93652 * 0.72)); double t2_93654 = (num(f3_93637) - t1_93653); double A3_93655 = Jmax((cowl_93644 + 0.02), (wA_93642 - t2_93654)); double B12_93656 = (A3_93655 + ((wB_93643 - wA_93642) * 0.97));
(void)({ const Value t230879 = self; ({ const Value t230880[] = {x_93630, ox_93631, y_93632, k_93633, o_93635, Value(cowl_93644), Value(wA_93642), Value(cowl_93644), Value(A3_93655), Value(0.0), Value(split4_93640), Value(0.0), Value((0.02 * num(sev_93645)))}; invoke(t230879, NM(3201), SITE(145995), t230880, uint32_t(13)); }); });
(void)({ const Value t230881 = self; ({ const Value t230882[] = {x_93630, ox_93631, y_93632, k_93633, o_93635, Value(wB_93643), get(g_93636, NM(532), SITE(145996)), Value(B12_93656), Value(Jmax((B12_93656 + 0.03), (num(get(g_93636, NM(532), SITE(145997))) - num(f3_93637)))), Value(0.0), Value(split4_93640), Value(0.0), Value(((-0.05) * num(sev_93645)))}; invoke(t230881, NM(3201), SITE(145998), t230882, uint32_t(13)); }); });
(void)({ const Value t230883 = self; ({ const Value t230884[] = {x_93630, ox_93631, y_93632, k_93633, o_93635, Value(wA_93642), Value(wB_93643), Value(A3_93655), Value(B12_93656), Value(0.0), Value(split4_93640), Value(0.0), Value(0.0)}; invoke(t230883, NM(3201), SITE(145999), t230884, uint32_t(13)); }); });
return undefined;
}
// thrown 140500
Value w16082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_94179 = c[0]; Value e_94180 = c[1]; Value X_94181 = c[2]; 
Value a2_94182 = ({ Value t232333; t232333 = ({ const Value t232334 = get(self, NM(509), SITE(147281)); if (t232334.none()) goto L232332; get(t232334, NM(1656), SITE(147282)); }); L232332: t232333; }); Value s2_94183 = ({ Value t232336; t232336 = ({ const Value t232337 = a2_94182; if (t232337.none()) goto L232335; get(t232337, NM(77), SITE(147283)); }); L232335: t232336; });
if ((!truthy(s2_94183) || !equal(get(self, NM(56), SITE(147284)), TX(2626)))) {
return o_94179;
}
Value n3_94184 = ({ const Value t232338[] = {Value((num(get(self, NM(122), SITE(147285))) / 0.08))}; call(G.clamp19_4279, undefined, t232338, uint32_t(1)); }); Value lean5_94185 = element(s2_94183, 1.0); Value y_94186 = add(({ Value t232340 = element(s2_94183, 0.0); add(t232340, ({ const Value t232339 = get(a2_94182, NM(8), SITE(147286)); truthy(t232339) ? t232339 : Value(0.0); })); }), Value((std::cos(num(lean5_94185)) * 0.62))); double x_94187 = ((({ Value t232342 = get(a2_94182, NM(7), SITE(147287)); Jmin(num(t232342), num(({ const Value t232341 = self; invoke(t232341, NM(942), SITE(147288), nullptr, uint32_t(0)); }))); }) - num(X_94181)) + (std::sin(num(lean5_94185)) * 0.3));
(void)({ const Value t232344 = ({ const Value t232343[] = {get(o_94179, NM(181), SITE(147289)), Value((x_94187 - num(element(e_94180, 2.0)))), n3_94184}; call(G.mix14_4280, undefined, t232343, uint32_t(3)); }); set(o_94179, NM(181), t232344, SITE(147290)); t232344; });
(void)({ const Value t232346 = ({ const Value t232345[] = {get(o_94179, NM(851), SITE(147291)), Value((Jmax(0.35, num(y_94186)) - num(element(e_94180, 1.0)))), n3_94184}; call(G.mix14_4280, undefined, t232345, uint32_t(3)); }); set(o_94179, NM(851), t232346, SITE(147292)); t232346; });
(void)({ const Value t232347 = o_94179; const Value t232349 = get(t232347, NM(126), SITE(147293)); const double t232350 = (num(t232349) * (1.0 - num(n3_94184))); set(t232347, NM(126), Value(t232350), SITE(147294)); t232350; });
(void)({ const double t232353 = (num(({ const Value t232351[] = {Value(({ double t232352 = ((-(num(lean5_94185) - 0.2)) * 0.6); (t232352 - (Jmax(0.0, num(element(s2_94183, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp19_4279, undefined, t232351, uint32_t(3)); })) * num(n3_94184)); set(o_94179, NM(169), Value(t232353), SITE(147295)); t232353; });
(void)({ const double t232356 = ({ double t232355 = (num(element(get(self, NM(106), SITE(147296)), 2.0)) * 0.22); (t232355 * num(({ const Value t232354[] = {Value((num(get(self, NM(122), SITE(147297))) / 0.5))}; call(G.ease10_4281, undefined, t232354, uint32_t(1)); }))); }); set(o_94179, NM(543), Value(t232356), SITE(147298)); t232356; });
(void)({ const double t232359 = ({ double t232358 = (num(element(get(self, NM(106), SITE(147299)), 1.0)) * 0.18); (t232358 * num(({ const Value t232357[] = {Value((num(get(self, NM(122), SITE(147300))) / 0.6))}; call(G.ease10_4281, undefined, t232357, uint32_t(1)); }))); }); set(o_94179, NM(599), Value(t232359), SITE(147301)); t232359; });
(void)({ const Value t232360 = n3_94184; set(o_94179, NM(926), t232360, SITE(147302)); t232360; });
return o_94179;
}
// crush 140523
Value w16085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_94194 = c[0]; 
Value f3_94195 = get(get(self, NM(221), SITE(147311)), NM(1823), SITE(147312));
if (truthy(({ const bool t232369 = less(f3_94195, Value(0.01), 0); t232369 ? Value(t232369) : get(sh3_94194, NM(634), SITE(147313)); }))) {
return null;
}
double nose_94196 = ((-num(get(sh3_94194, NM(58), SITE(147314)))) / 2.0); double l_94197 = ({ double t232370 = (num(get(sh3_94194, NM(58), SITE(147315))) * 0.27); Jmax(t232370, (num(f3_94195) * 1.6)); }); Value o_94198 = ({ const Value t232372 = self; Value t232371 = get(t232372, NM(1639), SITE(147316)); if (!truthy(t232371)) { t232371 = made(SHAPE(1339), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t232372, NM(1639), t232371, SITE(147317)); } t232371; });
(void)({ const double t232373 = (nose_94196 + l_94197); put(get(o_94198, NM(95), SITE(147318)), Value(0.0), Value(t232373)); t232373; });
(void)({ const Value t232374 = f3_94195; put(get(o_94198, NM(95), SITE(147319)), Value(1.0), t232374); t232374; });
(void)({ Value t232376 = get(o_94198, NM(95), SITE(147321)); ({ const double t232375 = (num(element(get(self, NM(106), SITE(147320)), 5.0)) * 9.0); put(t232376, Value(2.0), Value(t232375)); t232375; }); });
(void)({ Value t232378 = get(o_94198, NM(95), SITE(147323)); ({ const Value t232377 = get(self, NM(1120), SITE(147322)); put(t232378, Value(3.0), t232377); t232377; }); });
(void)({ Value t232385 = get(o_94198, NM(96), SITE(147329)); ({ const Value t232384 = (truthy(({ Value t232382; t232382 = ({ const Value t232383 = get(sh3_94194, NM(580), SITE(147327)); if (t232383.none()) goto L232381; lengthOf(t232383, SITE(147328)); }); L232381: t232382; })) ? ({ const Value t232379 = global(NM(14), SITE(147324)); ({ Arr* t232380 = array(1); spread(t232380, get(sh3_94194, NM(580), SITE(147325))); const Value t232380r = invoke(t232379, NM(287), SITE(147326), t232380->a, uint32_t(t232380->n)); keep(t232380); t232380r; }); }) : Value((nose_94196 + 0.8))); put(t232385, Value(0.0), t232384); t232384; }); });
(void)({ Value t232387 = get(o_94198, NM(96), SITE(147332)); ({ const Value t232386 = get(get(self, NM(128), SITE(147330)), NM(126), SITE(147331)); put(t232387, Value(1.0), t232386); t232386; }); });
(void)({ const double t232388 = nose_94196; put(get(o_94198, NM(96), SITE(147333)), Value(2.0), Value(t232388)); t232388; });
(void)({ Value t232390 = get(o_94198, NM(96), SITE(147335)); ({ const Value t232389 = get(sh3_94194, NM(182), SITE(147334)); put(t232390, Value(3.0), t232389); t232389; }); });
return o_94198;
}
// draw 140982
Value w16123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94450 = c[0]; Value box10_94451 = c[1]; Value st4_94452 = c[2]; Value q2_94453 = c[3]; Value flat10_94454 = c[4]; 
Value on13_94455 = ({ const bool t232890 = less(get(self, NM(135), SITE(147781)), Value(1.0), 3); !t232890 ? Value(t232890) : ({ const Value t232889 = self; invoke(t232889, NM(1402), SITE(147782), nullptr, uint32_t(0)); }); }); Value r_94456 = (truthy(on13_94455) ? ({ const Value t232891 = self; ({ const Value t232892[] = {x_94450, box10_94451, st4_94452, q2_94453}; invoke(t232891, NM(398), SITE(147783), t232892, uint32_t(4)); }); }) : null);
(void)({ const bool t232893 = !!truthy(r_94456); set(self, NM(1123), Value(t232893), SITE(147784)); t232893; });
if (truthy(r_94456)) {
return r_94456;
}
Value f3_94457 = call(flat10_94454, undefined, nullptr, uint32_t(0));
if (!truthy(on13_94455)) {
(void)({ const Value t232894 = self; ({ const Value t232895[] = {x_94450, box10_94451, st4_94452, q2_94453}; invoke(t232894, NM(398), SITE(147785), t232895, uint32_t(4)); }); });
}
return f3_94457;
}
// function 141022
Value w16132(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94491 = c.fn->held_()[0]; const Value r_94492 = c.fn->held_()[1];  Value v_94493 = c[0]; const Value t232962 = listOf(c[1]); Value x_94494 = element(t232962, 0.0); Value y_94495 = element(t232962, 1.0); Value q2_94496 = element(t232962, 2.0); 
double d_94497 = std::fabs((num(({ const Value t232963[] = {x_94494, l_94491, r_94492}; call(G.clamp20_4294, undefined, t232963, uint32_t(3)); })) - num(x_94494)));
return (less(Value(d_94497), q2_94496, 0) ? Value(Jmin(num(v_94493), (num(y_94495) - std::sqrt(((num(q2_94496) * num(q2_94496)) - (d_94497 * d_94497)))))) : v_94493);
}
// said 141581
Value w16176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94757 = c[0]; Value rival_94758 = c[1]; 
if (!truthy(rival_94758)) {
return Value(0.0);
}
(void)({ const Value t234039 = ({ const Value t234038[] = {Value(14.0)}; call(G.F_31, undefined, t234038, uint32_t(1)); }); set(x_94757, NM(24), t234039, SITE(148967)); t234039; });
return get(({ const Value t234040 = x_94757; ({ const Value t234041[] = {glue({TX(13790), get(rival_94758, NM(64), SITE(148968))})}; invoke(t234040, NM(26), SITE(148969), t234041, uint32_t(1)); }); }), NM(27), SITE(148970));
}
// function 142156
Value w16254(const Call& c) { (void)c;   Box* id_94927 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_94928 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_94933 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_94929 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at14_94937 = c.fn->held_()[4]; Box* last4_94932 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_94930 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_94931 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W8_94934 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way3_94935 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_94940 = c.fn->held_()[10];  Value e_94963 = c[0]; 
if (({ Value t234559 = get(e_94963, NM(2355), SITE(149463)); !equal(t234559, id_94927->v); })) {
return undefined;
}
double n3_94964 = ({ Value t234560 = get(e_94963, NM(2349), SITE(149464)); (num(t234560) - num(x02_94928->v)); });
if (!truthy(on13_94933->v)) {
{
if (((std::fabs(n3_94964) < 8.0) || (std::fabs(n3_94964) < std::fabs(({ Value t234561 = get(e_94963, NM(2350), SITE(149465)); (num(t234561) - num(y02_94929->v)); }))))) {
return undefined;
}
if (!truthy(call(at14_94937, undefined, nullptr, uint32_t(0)))) {
return ({ (id_94927->v = null); undefined; });
}
(void)(on13_94933->v = Value(true));
(void)(x02_94928->v = add(x02_94928->v, Value((Jsign(n3_94964) * 8.0))));
return undefined;
}
}
double dt_94965 = Jmax(1.0, ({ Value t234562 = get(e_94963, NM(2444), SITE(149466)); (num(t234562) - num(last4_94932->v)); }));
(void)(vx_94931->v = ({ Value t234564 = vx_94931->v; add(t234564, Value((({ double t234563 = ((n3_94964 - num(dx_94930->v)) / dt_94965); (t234563 - num(vx_94931->v)); }) * Jmin(1.0, (dt_94965 / 40.0))))); }));
(void)(last4_94932->v = get(e_94963, NM(2444), SITE(149467)));
(void)(dx_94930->v = Value(({ double t234565 = (-num(W8_94934->v)); Jmax(t234565, Jmin(num(W8_94934->v), n3_94964)); })));
(void)(way3_94935->v = Value((-Jsign(num(dx_94930->v)))));
if (truthy(way3_94935->v)) {
(void)({ const Value t234566[] = {way3_94935->v}; call(show4_94940, undefined, t234566, uint32_t(1)); });
}
(void)f16248(num(dx_94930->v), MISSING, at14_94937);
return undefined;
}
// function 142205
Value w16266(const Call& c) { (void)c;   const Value t_94974 = c.fn->held_()[0]; const Value open11_94977 = c.fn->held_()[1];  const Value t234734 = listOf(c[0]); Value n3_94996 = element(t234734, 0.0); Value k_94997 = c[1]; 
return glue({TX(13922), k_94997, TX(4833), (equal(k_94997, ({ const Value t234735 = get(t_94974, NM(747), SITE(149643)); truthy(t234735) ? t234735 : Value(0.0); })) ? TX(2415) : TX(2)), TX(13916), (truthy(open11_94977) ? TX(2) : TX(13917)), TX(13923), n3_94996, TX(4834)});
}
// function 142228
Value w16270(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_94974 = c.fn->held_()[0];  Value inp_95003 = c[0]; 
Value k_95004 = get(get(inp_95003, NM(2359), SITE(149652)), NM(135), SITE(149653)); double g_95005 = ((equal(element(k_95004, 0.0), TX(1356)) && less(lengthOf(k_95004, SITE(149655)), Value(4.0), 0)) ? num(({ const Value t234747 = k_95004; ({ const Value t234748[] = {Value(1.0)}; invoke(t234747, NM(211), SITE(149654), t234748, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t234750 = ((g_95005 >= 0.0) ? ({ const Value t234749 = element(get(t_94974, NM(2308), SITE(149656)), g_95005); !t234749.none() ? t234749 : Value(1.0); }) : element(t_94974, k_95004)); set(inp_95003, NM(495), t234750, SITE(149657)); t234750; });
(void)({ const Value t234751 = Value(function(w16271, "", 0, {Value(g_95005), inp_95003, t_94974, k_95004, self}, 2)); set(inp_95003, NM(3558), t234751, SITE(149658)); t234751; });
return undefined;
}
// awake 142699
Value w16313(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2325), SITE(150033)), Value(0.004), 1) && less(get(self, NM(3572), SITE(150034)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3571), SITE(150035)), SITE(150036)), Value(0.0), 1)));
}
// again 142869
Value w16320(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235267 = self; invoke(t235267, NM(1271), SITE(150169), nullptr, uint32_t(0)); });
(void)({ const double t235268 = 0.0; set(self, NM(2133), Value(t235268), SITE(150170)); t235268; });
(void)({ const double t235269 = 0.0; set(self, NM(3577), Value(t235269), SITE(150171)); t235269; });
(void)({ const Value t235272 = ({ const Value t235270 = get(self, NM(445), SITE(150172)); ({ const Value t235271[] = {Value(function(w16321, "", 1, {}, 2))}; invoke(t235270, NM(52), SITE(150173), t235271, uint32_t(1)); }); }); set(self, NM(445), t235272, SITE(150174)); t235272; });
double one8_95134 = 0.0;
for (Walk t235273(({ Arr* t235274 = array(1); spread(t235274, get(self, NM(1356), SITE(150175))); Value{t235274}; })); t235273.next();) { Value v_95136 = t235273.now();
if ((({ Value t235275 = get(v_95136, NM(504), SITE(150176)); (num(t235275) - num(get(self, NM(122), SITE(150177)))); }) > 2.5)) {
(void)({ const Value t235276 = self; ({ const Value t235277[] = {v_95136, Value((truthy(({ const double t235278 = one8_95134; one8_95134 = (t235278 + 1.0); t235278; })) ? 0.9 : 2.5))}; invoke(t235276, NM(911), SITE(150178), t235277, uint32_t(2)); }); });
}
}
return undefined;
}
// G16 143432
Value f16390(double v_95363, Value c2_95348) { 
Value g_95364 = ({ const Value t236271 = c2_95348; invoke(t236271, NM(3637), SITE(151139), nullptr, uint32_t(0)); });
(void)({ const double t236272 = v_95363; set(get(g_95364, NM(624), SITE(151140)), NM(495), Value(t236272), SITE(151141)); t236272; });
return g_95364;
}
// sound 143486
static Sleeper g16396(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_95373 = c[0]; 
if (!truthy(({ const Value t236293 = self; invoke(t236293, NM(3623), SITE(151154), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t236294 = self; invoke(t236294, NM(3443), SITE(151155), nullptr, uint32_t(0)); });
Value c2_95374 = get(self, NM(1986), SITE(151156)); Value p_95375 = get(v_95373, NM(221), SITE(151157)); Value t0_95376 = get(self, NM(122), SITE(151158)); Value buf2_95377 = (co_await Wait{({ const Value t236295 = self; ({ const Value t236296[] = {get(v_95373, NM(49), SITE(151159))}; invoke(t236295, NM(3641), SITE(151160), t236296, uint32_t(1)); }); })});
if (truthy(({ const Value t236301 = ({ const Value t236300 = ({ const Value t236298 = ({ const bool t236297 = (!truthy(buf2_95377) || !equal(c2_95374, get(self, NM(1986), SITE(151161)))); t236297 ? Value(t236297) : get(v_95373, NM(2127), SITE(151162)); }); truthy(t236298) ? t236298 : Value(((num(get(self, NM(122), SITE(151163))) - num(t0_95376)) > 1.3)); }); truthy(t236300) ? t236300 : Value(!truthy(({ const Value t236299 = self; invoke(t236299, NM(3586), SITE(151164), nullptr, uint32_t(0)); }))); }); truthy(t236301) ? t236301 : Value(!equal(get(c2_95374, NM(520), SITE(151165)), TX(13991))); }))) {
co_return undefined;
}
Value over21_95378 = ({ const Value t236304 = get(get(p_95375, NM(128), SITE(151166)), NM(907), SITE(151167)); !truthy(t236304) ? t236304 : ({ const Value t236302 = get(self, NM(1356), SITE(151168)); ({ const Value t236303[] = {Value(function(w16397, "", 1, {}, 2))}; invoke(t236302, NM(55), SITE(151169), t236303, uint32_t(1)); }); }); });
Value s2_95379 = ({ const Value t236305 = c2_95374; invoke(t236305, NM(3642), SITE(151170), nullptr, uint32_t(0)); }); Value f3_95380 = ({ const Value t236306 = c2_95374; invoke(t236306, NM(3638), SITE(151171), nullptr, uint32_t(0)); }); Value g_95381 = ({ const Value t236307 = c2_95374; invoke(t236307, NM(3637), SITE(151172), nullptr, uint32_t(0)); }); Value at14_95382 = add(get(c2_95374, NM(3619), SITE(151173)), Value(0.01));
(void)({ const Value t236308 = buf2_95377; set(s2_95379, NM(1659), t236308, SITE(151174)); t236308; });
(void)({ Value t236310 = get(s2_95379, NM(3643), SITE(151176)); ({ const Value t236309 = get(p_95375, NM(1587), SITE(151175)); set(t236310, NM(495), t236309, SITE(151177)); t236309; }); });
(void)({ const Value t236311 = TX(13989); set(f3_95380, NM(89), t236311, SITE(151178)); t236311; });
(void)({ Value t236314 = get(f3_95380, NM(3639), SITE(151183)); ({ const double t236313 = (truthy(get(get(p_95375, NM(128), SITE(151181)), NM(907), SITE(151182))) ? ({ double t236312 = (2600.0 * (1.0 - num(get(p_95375, NM(337), SITE(151179))))); (t236312 + (truthy(over21_95378) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_95375, NM(337), SITE(151180)))), 1.5)) + 1700.0)); set(t236314, NM(495), Value(t236313), SITE(151184)); t236313; }); });
(void)({ const Value t236315 = get(g_95381, NM(624), SITE(151185)); ({ const Value t236316[] = {Value(0.0), at14_95382}; invoke(t236315, NM(3644), SITE(151186), t236316, uint32_t(2)); }); });
(void)({ const Value t236317 = get(g_95381, NM(624), SITE(151187)); ({ const Value t236318[] = {({ const Value t236319[] = {({ Value t236320 = get(p_95375, NM(901), SITE(151188)); add(t236320, Value((truthy(over21_95378) ? 12.0 : 0.0))); })}; call(G.db_4381, undefined, t236319, uint32_t(1)); }), add(at14_95382, Value(0.008))}; invoke(t236317, NM(3645), SITE(151189), t236318, uint32_t(2)); }); });
(void)({ const Value t236321 = s2_95379; ({ const Value t236322[] = {f3_95380}; invoke(t236321, NM(3629), SITE(151190), t236322, uint32_t(1)); }); });
(void)({ const Value t236323 = f3_95380; ({ const Value t236324[] = {g_95381}; invoke(t236323, NM(3629), SITE(151191), t236324, uint32_t(1)); }); });
(void)({ const Value t236325 = s2_95379; set(v_95373, NM(843), t236325, SITE(151192)); t236325; });
(void)({ const Value t236326 = g_95381; set(v_95373, NM(624), t236326, SITE(151193)); t236326; });
double len2_95383 = ({ Value t236327 = get(buf2_95377, NM(3646), SITE(151194)); (num(t236327) / num(get(p_95375, NM(1587), SITE(151195)))); }); double held5_95384 = Jmin(len2_95383, num(get(p_95375, NM(912), SITE(151196))));
(void)({ const Value t236328 = add(get(self, NM(122), SITE(151197)), Value(held5_95384)); set(v_95373, NM(504), t236328, SITE(151198)); t236328; });
Value till2_95385 = add(at14_95382, Value(held5_95384));
Box* end_95386 = box(g_95381);
if (truthy(({ const Value t236329 = get(c2_95374, NM(3647), SITE(151199)); !truthy(t236329) ? t236329 : Value((std::fabs(num(get(p_95375, NM(738), SITE(151200)))) > 0.05)); }))) {
{
(void)(end_95386->v = ({ const Value t236330 = c2_95374; invoke(t236330, NM(3647), SITE(151201), nullptr, uint32_t(0)); }));
(void)({ Value t236332 = get(end_95386->v, NM(738), SITE(151203)); ({ const Value t236331 = get(p_95375, NM(738), SITE(151202)); set(t236332, NM(495), t236331, SITE(151204)); t236331; }); });
(void)({ const Value t236333 = g_95381; ({ const Value t236334[] = {end_95386->v}; invoke(t236333, NM(3629), SITE(151205), t236334, uint32_t(1)); }); });
}
}
(void)({ const Value t236335 = end_95386->v; ({ const Value t236336[] = {(truthy(({ const Value t236338 = ({ const Value t236337 = get(v_95373, NM(208), SITE(151208)); !truthy(t236337) ? t236337 : Value(equal(get(buf2_95377, NM(3648), SITE(151209)), Value(1.0))); }); !truthy(t236338) ? t236338 : Value(less(get(get(p_95375, NM(128), SITE(151210)), NM(177), SITE(151211)), Value(1.0), 1)); })) ? get(self, NM(299), SITE(151206)) : get(self, NM(197), SITE(151207)))}; invoke(t236335, NM(3629), SITE(151212), t236336, uint32_t(1)); }); });
(void)({ const Value t236339 = Value(function(w16398, "", 0, {Value(reinterpret_cast<uint64_t>(end_95386), 0), g_95381, f3_95380, s2_95379}, 2)); set(s2_95379, NM(3649), t236339, SITE(151213)); t236339; });
(void)({ const Value t236340 = s2_95379; ({ const Value t236341[] = {at14_95382}; invoke(t236340, NM(930), SITE(151214), t236341, uint32_t(1)); }); });
if ((held5_95384 < (len2_95383 - 0.3))) {
{
(void)({ const Value t236342 = get(g_95381, NM(624), SITE(151215)); ({ const Value t236343[] = {Value(0.0), Value((num(till2_95385) - 1.8)), Value(0.5)}; invoke(t236342, NM(3621), SITE(151216), t236343, uint32_t(3)); }); });
(void)({ const Value t236344 = s2_95379; ({ const Value t236345[] = {add(till2_95385, Value(0.3))}; invoke(t236344, NM(942), SITE(151217), t236345, uint32_t(1)); }); });
}
} else {
(void)({ const Value t236346 = get(g_95381, NM(624), SITE(151218)); ({ const Value t236347[] = {Value(0.0), Value((num(add(at14_95382, Value(len2_95383))) - 0.025)), Value(0.006)}; invoke(t236346, NM(3621), SITE(151219), t236347, uint32_t(3)); }); });
}
co_return undefined;
}
Value w16396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 143802
Value w16549(const Call& c) { Globals& G = *now_; (void)c;     Value e_95577 = c[0]; 
return Value((({ double t237536 = ({ Value t237534 = ({ Value t237532 = ({ const Value t237528 = e_95577; ({ const Value t237529[] = {Value(1800.0)}; invoke(t237528, NM(197), SITE(151883), t237529, uint32_t(1)); }); }); add(t237532, Value((0.5 * num(({ const Value t237530 = e_95577; ({ const Value t237531[] = {TX(52)}; invoke(t237530, NM(53), SITE(151884), t237531, uint32_t(1)); }); }))))); }); (num(t237534) * num(({ const Value t237533[] = {e_95577}; call(G.work_4391, undefined, t237533, uint32_t(1)); }))); }); (t237536 * num(({ const Value t237535[] = {get(e_95577, NM(104), SITE(151885)), Value((-4.0)), Value(3.0)}; call(G.up3_4386, undefined, t237535, uint32_t(3)); }))); }) * 0.3));
}
// function 143838
Value w16584(const Call& c) { Globals& G = *now_; (void)c;     Value e_95612 = c[0]; 
return Value(({ double t237844 = ({ Value t237841 = ({ const Value t237838 = e_95612; ({ const Value t237839[] = {TX(182), TX(3327)}; invoke(t237838, NM(53), SITE(152017), t237839, uint32_t(2)); }); }); (num(t237841) * num(({ const Value t237840[] = {e_95612, Value(18.6), Value(21.0)}; call(G.hours_4389, undefined, t237840, uint32_t(3)); }))); }); (t237844 * num(({ const Value t237842 = e_95612; ({ const Value t237843[] = {Value(186.0), Value(236.0)}; invoke(t237842, NM(395), SITE(152018), t237843, uint32_t(2)); }); }))); }));
}
// function 143860
Value w16606(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95633 = c.fn->held_()[0]; const Value b_95634 = c.fn->held_()[1]; const Value t_95635 = c.fn->held_()[2];  Value e_95636 = c[0]; 
return Value(({ double t237955 = ({ Value t237953 = ({ const Value t237951[] = {e_95636, a2_95633, b_95634, Value(0.4)}; call(G.hours_4389, undefined, t237951, uint32_t(4)); }); (num(t237953) * num(({ const Value t237952[] = {get(e_95636, NM(104), SITE(152081)), t_95635, add(t_95635, Value(5.0))}; call(G.up3_4386, undefined, t237952, uint32_t(3)); }))); }); (t237955 * (1.0 - num(({ const Value t237954[] = {Value((num(get(e_95636, NM(103), SITE(152082))) * 4.0))}; call(G.lim3_4385, undefined, t237954, uint32_t(1)); })))); }));
}
// function 143886
Value w16622(const Call& c) { (void)c;     Value e_95653 = c[0]; 
return Value(1.0);
}
// function 144017
Value w16701(const Call& c) { (void)c;     Value e_95737 = c[0]; 
return Value((({ Value t238474 = ({ Value t238471 = ({ Value t238470 = get(e_95737, NM(326), SITE(152340)); add(t238470, Value((0.7 * num(get(e_95737, NM(3658), SITE(152341)))))); }); add(t238471, Value((0.5 * num(get(e_95737, NM(3657), SITE(152342)))))); }); (num(t238474) * num(({ const Value t238472 = e_95737; ({ const Value t238473[] = {TX(88), TX(1903), TX(1799), TX(1854)}; invoke(t238472, NM(53), SITE(152343), t238473, uint32_t(4)); }); }))); }) * 1.2));
}
// function 144911
Value w16882(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_96206 = c.fn->held_()[0];  Value k_96208 = c[0]; 
return ({ const Value t240513 = ({ const bool t240505 = equal(k_96208, name_96206); t240505 ? Value(t240505) : ({ const Value t240504 = ({ const Value t240498 = k_96208; ({ const Value t240499[] = {name_96206}; invoke(t240498, NM(354), SITE(154037), t240499, uint32_t(1)); }); }); !truthy(t240504) ? t240504 : ({ const Value t240500 = regex(TX(14096), ""); ({ const Value t240501[] = {({ const Value t240502 = k_96208; ({ const Value t240503[] = {lengthOf(name_96206, SITE(154038))}; invoke(t240502, NM(211), SITE(154039), t240503, uint32_t(1)); }); })}; invoke(t240500, NM(210), SITE(154040), t240501, uint32_t(1)); }); }); }); }); !truthy(t240513) ? t240513 : ({ const Value t240512 = ({ const Value t240507 = ({ const Value t240506 = get(element(get(self, NM(3571), SITE(154041)), k_96208), NM(898), SITE(154042)); truthy(t240506) ? t240506 : listed({get(self, NM(78), SITE(154043))}); }); ({ const Value t240508[] = {get(self, NM(78), SITE(154044))}; invoke(t240507, NM(277), SITE(154045), t240508, uint32_t(1)); }); }); truthy(t240512) ? t240512 : ({ const bool t240511 = equal(get(self, NM(78), SITE(154046)), TX(1577)); !t240511 ? Value(t240511) : ({ const Value t240509 = G.UNDER_GLASS_4432; ({ const Value t240510[] = {name_96206}; invoke(t240509, NM(57), SITE(154047), t240510, uint32_t(1)); }); }); }); }); });
}
// function 145181
Value w16906(const Call& c) { (void)c;   const Value H6_96300 = c.fn->held_()[0];  Value k2_96313 = c[0]; 
return element(element(H6_96300, k2_96313), 0.0);
}
// function 146335
Value w17058(const Call& c) { (void)c;   const Value lim9_96854 = c.fn->held_()[0];  Value w2_96875 = c[0]; 
return Value(less(w2_96875, add(lim9_96854, Value(0.001)), 2));
}
// function 146338
Value w17060(const Call& c) { (void)c;     Value a2_96878 = c[0]; Value b_96879 = c[1]; 
return Value((num(b_96879) - num(a2_96878)));
}
// function 146428
Value w17091(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_96941 = c.fn->held_()[0];   
return ({ const Value t242915 = ({ Value t242907; t242907 = ({ const Value t242908 = self; const Value t242909 = get(t242908, NM(1445), SITE(156224)); if (t242909.none()) goto L242906; call(t242909, t242908, nullptr, uint32_t(0)); }); L242906: t242907; }); truthy(t242915) ? t242915 : ({ Value t242911; t242911 = ({ const Value t242912 = self; const Value t242913 = get(t242912, NM(3756), SITE(156225)); if (t242913.none()) goto L242910; ({ Arr* t242914 = array(1); spread(t242914, w_96941); const Value t242914r = call(t242913, t242912, t242914->a, uint32_t(t242914->n)); keep(t242914); t242914r; }); }); L242910: t242911; }); });
}
// best 146817
Value w17136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_97104 = ({ const Value t243393 = ({ const Value t243391 = listed({get(self, NM(2189), SITE(156757)), get(self, NM(1269), SITE(156758))}); ({ const Value t243392[] = {Value(function(w17137, "", 1, {}, 2))}; invoke(t243391, NM(16), SITE(156759), t243392, uint32_t(1)); }); }); ({ const Value t243394[] = {Value(function(w17138, "", 1, {}, 2))}; invoke(t243393, NM(355), SITE(156760), t243394, uint32_t(1)); }); });
if ((!truthy(l_97104) || !truthy(get(self, NM(2093), SITE(156761))))) {
return null;
}
Value B12_97105 = ({ const Value t243395 = listed({Value(0.0), Value(1.0)}); ({ const Value t243396[] = {Value(function(w17140, "", 1, {l_97104}, 2))}; invoke(t243395, NM(16), SITE(156762), t243396, uint32_t(1)); }); }); Value own8_97106 = ({ const Value t243397[] = {get(self, NM(2093), SITE(156763))}; call(G.peaks_49, undefined, t243397, uint32_t(1)); });
return (truthy(({ const Value t243398 = B12_97105; ({ const Value t243399[] = {Value(function(w17142, "", 2, {own8_97106}, 2))}; invoke(t243398, NM(304), SITE(156764), t243399, uint32_t(1)); }); })) ? own8_97106 : B12_97105);
}
// clock 147586
Value w17179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97435 = c[0]; 
const Value t244410 = listOf(get(self, NM(2049), SITE(157465))); Value a2_97436 = element(t244410, 0.0); Value b_97437 = element(t244410, 1.0); Value r_97438 = element(t244410, 2.0);
if (less(r_97438, Value(5.0), 0)) {
return undefined;
}
Value d_97439 = construct(global(NM(511), SITE(157466)), nullptr, uint32_t(0)); Value m3_97440 = ({ Value t244413 = ({ const Value t244411 = d_97439; invoke(t244411, NM(1266), SITE(157467), nullptr, uint32_t(0)); }); add(t244413, Value((num(({ const Value t244412 = d_97439; invoke(t244412, NM(3763), SITE(157468), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_97441 = ({ double t244415 = Jmod(num(({ const Value t244414 = d_97439; invoke(t244414, NM(1265), SITE(157469), nullptr, uint32_t(0)); })), 12.0); (t244415 + (num(m3_97440) / 60.0)); });
(void)({ const Value t244416 = x_97435; invoke(t244416, NM(159), SITE(157470), nullptr, uint32_t(0)); });
(void)({ const Value t244417 = x_97435; ({ const Value t244418[] = {a2_97436, b_97437, r_97438, Value(0.0), Value(G.TAU65_4464)}; invoke(t244417, NM(175), SITE(157471), t244418, uint32_t(5)); }); });
(void)({ const Value t244419 = TX(5842); set(x_97435, NM(25), t244419, SITE(157472)); t244419; });
(void)({ const Value t244420 = x_97435; invoke(t244420, NM(161), SITE(157473), nullptr, uint32_t(0)); });
(void)({ const Value t244421 = G.INK7_4466; set(x_97435, NM(158), t244421, SITE(157474)); t244421; });
(void)({ const double t244422 = 1.5; set(x_97435, NM(162), Value(t244422), SITE(157475)); t244422; });
(void)({ const Value t244423 = x_97435; invoke(t244423, NM(163), SITE(157476), nullptr, uint32_t(0)); });
(void)({ const double t244424 = 0.8; set(x_97435, NM(162), Value(t244424), SITE(157477)); t244424; });
(void)({ const Value t244425 = x_97435; invoke(t244425, NM(159), SITE(157478), nullptr, uint32_t(0)); });
{ double n3_97447 = 0.0;
for (; (n3_97447 < 12.0); (n3_97447 = (n3_97447 + 1.0))) {
{
double u_97448 = (({ double t244427 = n3_97447; (t244427 * G.TAU65_4464); }) / 12.0);
(void)({ const Value t244428 = x_97435; ({ const Value t244429[] = {add(a2_97436, Value(((std::cos(u_97448) * num(r_97438)) * 0.78))), add(b_97437, Value(((std::sin(u_97448) * num(r_97438)) * 0.78)))}; invoke(t244428, NM(166), SITE(157479), t244429, uint32_t(2)); }); });
(void)({ const Value t244430 = x_97435; ({ const Value t244431[] = {add(a2_97436, Value(((std::cos(u_97448) * num(r_97438)) * 0.9))), add(b_97437, Value(((std::sin(u_97448) * num(r_97438)) * 0.9)))}; invoke(t244430, NM(165), SITE(157480), t244431, uint32_t(2)); }); });
}
} }
(void)({ const Value t244432 = x_97435; invoke(t244432, NM(163), SITE(157481), nullptr, uint32_t(0)); });
(void)f17180((h4_97441 / 12.0), 0.48, 1.5, undefined, x_97435, a2_97436, b_97437, r_97438);
(void)f17180((num(m3_97440) / 60.0), 0.72, 1.1, undefined, x_97435, a2_97436, b_97437, r_97438);
(void)({ double t244434 = (num(({ const Value t244433 = d_97439; invoke(t244433, NM(3763), SITE(157482), nullptr, uint32_t(0)); })) / 60.0); f17180(t244434, 0.76, 0.6, G.RED18_4471, x_97435, a2_97436, b_97437, r_97438); });
return undefined;
}
// ground 147839
Value w17200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_97526 = ({ const Value t244807 = ({ const Value t244806 = get(self, NM(3769), SITE(157825)); truthy(t244806) ? t244806 : ({ Value t244805 = G.LANDS2_3320; element(t244805, ({ const Value t244804 = get(get(self, NM(3513), SITE(157826)), NM(49), SITE(157827)); !t244804.none() ? t244804 : ({ Value t244801; t244801 = ({ const Value t244803 = ({ const Value t244802 = get(get(self, NM(3513), SITE(157828)), NM(119), SITE(157829)); if (t244802.none()) goto L244800; get(t244802, NM(78), SITE(157830)); }); if (t244803.none()) goto L244800; get(t244803, NM(49), SITE(157831)); }); L244800: t244801; }); })); }); }); truthy(t244807) ? t244807 : TX(3328); });
return ({ const Value t244810 = ({ Value t244809 = G.GROUNDS_4349; element(t244809, ({ const Value t244808 = get(element(G.SITES_3319, q2_97526), NM(483), SITE(157832)); truthy(t244808) ? t244808 : TX(38); })); }); truthy(t244810) ? t244810 : get(G.GROUNDS_4349, NM(1167), SITE(157833)); });
}
// function 148572
Value w17306(const Call& c) { (void)c;     Value v_98152 = c[0]; 
return Value((num(v_98152) * 255.0));
}
// function 148661
Value w17318(const Call& c) { (void)c;     Value q2_98208 = c[0]; 
return Value((equal(get(q2_98208, NM(56), SITE(159209)), TX(40)) || equal(get(q2_98208, NM(56), SITE(159210)), TX(41))));
}
// watch 149408
Value w17372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98434 = c[0]; 
(void)({ const double t247145 = ({ const double t247144 = ({ const double t247143 = ({ const double t247142 = 0.0; set(self, NM(1094), Value(t247142), SITE(160067)); t247142; }); set(self, NM(3791), Value(t247143), SITE(160068)); t247143; }); set(self, NM(91), Value(t247144), SITE(160069)); t247144; }); set(self, NM(831), Value(t247145), SITE(160070)); t247145; });
Box* at14_98435 = box(null); Box* tap_98436 = box(Value(0.0));
(void)({ const Value t247146 = TX(203); set(get(el2_98434, NM(22), SITE(160071)), NM(3792), t247146, SITE(160072)); t247146; });
Value end_98437 = Value(function(w17373, "end", 1, {Value(reinterpret_cast<uint64_t>(at14_98435), 0), Value(reinterpret_cast<uint64_t>(tap_98436), 0), self}, 2));
Box* go4_98438 = box(null);
(void)({ const Value t247147 = el2_98434; ({ const Value t247148[] = {TX(4803), Value(function(w17374, "", 1, {Value(reinterpret_cast<uint64_t>(go4_98438), 0), Value(reinterpret_cast<uint64_t>(at14_98435), 0), el2_98434, self}, 2))}; invoke(t247147, NM(2351), SITE(160073), t247148, uint32_t(2)); }); });
(void)({ const Value t247149 = el2_98434; ({ const Value t247150[] = {TX(4804), Value(function(w17375, "", 1, {Value(reinterpret_cast<uint64_t>(go4_98438), 0), Value(reinterpret_cast<uint64_t>(at14_98435), 0), self}, 2))}; invoke(t247149, NM(2351), SITE(160074), t247150, uint32_t(2)); }); });
(void)({ const Value t247151 = el2_98434; ({ const Value t247152[] = {TX(4805), end_98437}; invoke(t247151, NM(2351), SITE(160075), t247152, uint32_t(2)); }); });
(void)({ const Value t247153 = el2_98434; ({ const Value t247154[] = {TX(4806), end_98437}; invoke(t247153, NM(2351), SITE(160076), t247154, uint32_t(2)); }); });
return undefined;
}
// paint 149905
Value w17424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98627 = c[0]; 
Box* wedge2_98661 = box();
Box* pour_98667 = box();
Box* fuel2_98668 = box();
Box* level2_98670 = box();
if (truthy(({ const bool t247892 = !truthy(({ const Value t247887 = get(self, NM(1698), SITE(161043)); !truthy(t247887) ? t247887 : get(self, NM(1472), SITE(161044)); })); !t247892 ? Value(t247892) : ({ const Value t247888 = get(get(self, NM(77), SITE(161045)), NM(480), SITE(161046)); ({ const Value t247889[] = {({ const Value t247890 = G.TICK_204; invoke(t247890, NM(53), SITE(161047), nullptr, uint32_t(0)); }), ({ const Value t247891 = get(t_98627, NM(1400), SITE(161048)); !t247891.none() ? t247891 : Value((num(get(t_98627, NM(1824), SITE(161049))) / 3.6)); })}; invoke(t247888, NM(397), SITE(161050), t247889, uint32_t(2)); }); }); }))) {
(void)({ const Value t247893 = get(self, NM(77), SITE(161051)); invoke(t247893, NM(2458), SITE(161052), nullptr, uint32_t(0)); });
}
Value x_98628 = ({ const Value t247894 = get(self, NM(77), SITE(161053)); invoke(t247894, NM(1186), SITE(161054), nullptr, uint32_t(0)); });
if ((!truthy(x_98628) || !truthy(get(self, NM(119), SITE(161055))))) {
return undefined;
}
const Value t247895 = get(self, NM(77), SITE(161056)); needObject(t247895); Value w_98629 = get(t247895, NM(4), SITE(161057)); Value h4_98630 = get(t247895, NM(182), SITE(161058)); Value i_98631 = ({ const Value t247896 = get(self, NM(3520), SITE(161059)); invoke(t247896, NM(928), SITE(161060), nullptr, uint32_t(0)); }); Value g_98632 = ({ const Value t247897 = get(self, NM(3520), SITE(161061)); invoke(t247897, NM(3802), SITE(161062), nullptr, uint32_t(0)); }); bool mph_98633 = less(get(G.U_21, NM(135), SITE(161063)), Value(1.0), 0);
(void)({ g_98632; undefined; });
(void)({ const Value t247898 = self; ({ const Value t247899[] = {i_98631}; invoke(t247898, NM(864), SITE(161064), t247899, uint32_t(1)); }); });
(void)({ const Value t247901 = ({ const Value t247900 = get(t_98627, NM(1400), SITE(161065)); !t247900.none() ? t247900 : Value((num(get(t_98627, NM(1824), SITE(161066))) / 3.6)); }); set(self, NM(897), t247901, SITE(161067)); t247901; });
Value f3_98634 = ({ const Value t247902 = self; invoke(t247902, NM(268), SITE(161068), nullptr, uint32_t(0)); }); Value much2_98635 = get(G.HUD_63, NM(218), SITE(161069)); Value two7_98636 = ({ const bool t247905 = (less(h4_98630, Value(170.0), 1) && ({ Value t247903 = get(t_98627, NM(3822), SITE(161070)); !equal(t247903, ({ 0.0; undefined; })); })); !t247905 ? Value(t247905) : ({ const bool t247904 = !truthy(much2_98635); t247904 ? Value(t247904) : get(f3_98634, NM(299), SITE(161071)); }); }); double info_98637 = (truthy(two7_98636) ? 38.0 : (less(much2_98635, Value(1.0), 1) ? 0.0 : 20.0)); double prof_98638 = (truthy(({ const Value t247909 = ({ const Value t247908 = ({ const Value t247907 = ({ const Value t247906 = get(get(self, NM(179), SITE(161072)), NM(398), SITE(161073)); !truthy(t247906) ? t247906 : Value(less(much2_98635, Value(2.0), 0)); }); !truthy(t247907) ? t247907 : Value(less(h4_98630, Value(190.0), 1)); }); !truthy(t247908) ? t247908 : Value(!truthy(get(f3_98634, NM(299), SITE(161074)))); }); !truthy(t247909) ? t247909 : Value(less(global(NM(10), SITE(161075)), Value(680.0), 1)); })) ? 62.0 : 0.0); double H6_98639 = (num(h4_98630) - prof_98638); double foot8_98640 = (truthy(get(f3_98634, NM(299), SITE(161076))) ? (H6_98639 * 0.33) : 0.0);
Value st4_98641 = made(SHAPE(2427), {get(self, NM(1698), SITE(161077)), ({ const Value t247910 = get(self, NM(3808), SITE(161078)); truthy(t247910) ? t247910 : Value(0.0); }), (truthy(get(self, NM(1698), SITE(161079))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t247911 = get(t_98627, NM(1392), SITE(161080)); equal(t247911, ({ 0.0; undefined; })); }) || less(get(t_98627, NM(1392), SITE(161081)), Value(0.0), 1))), get(self, NM(1752), SITE(161082)), ({ const Value t247912 = get(t_98627, NM(1400), SITE(161083)); !t247912.none() ? t247912 : Value((num(get(t_98627, NM(1824), SITE(161084))) / 3.6)); }), lengthOf(element(G.ART_1313, i_98631), SITE(161085)), i_98631, get(self, NM(53), SITE(161086)), get(get(self, NM(881), SITE(161087)), NM(852), SITE(161088)), get(get(self, NM(881), SITE(161089)), NM(1286), SITE(161090)), get(get(self, NM(881), SITE(161091)), NM(603), SITE(161092)), get(get(get(self, NM(881), SITE(161093)), NM(2228), SITE(161094)), NM(599), SITE(161095)), get(self, NM(3823), SITE(161096)), (truthy(get(f3_98634, NM(299), SITE(161103))) ? Value(({ Value t247913 = get(f3_98634, NM(450), SITE(161097)); (num(t247913) - (0.12 * num(get(self, NM(831), SITE(161098))))); })) : (less(much2_98635, Value(2.0), 1) ? Value(0.64) : ((H6_98639 > 200.0) ? Value((({ double t247914 = (((H6_98639 - info_98637) - 14.0) - (74.0 * num(get(self, NM(831), SITE(161099))))); Jmin(t247914, ((less(get(f3_98634, NM(479), SITE(161101)), Value(200.0), 1) && !truthy(get(self, NM(1698), SITE(161102)))) ? (num(get(f3_98634, NM(479), SITE(161100))) - 24.0) : H6_98639)); }) / H6_98639)) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(831), SITE(161104))))), Value(({ double t247918 = (truthy(get(f3_98634, NM(1966), SITE(161105))) ? 1.16 : 1.0); (t247918 * (1.0 + ({ Value t247917 = get(self, NM(831), SITE(161106)); (num(t247917) * num(({ const Value t247916 = ({ Value t247915 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t247915, get(self, NM(1094), SITE(161107))); }); !t247916.none() ? t247916 : Value(0.0); }))); }))); })), get(self, NM(91), SITE(161108)), Value(Jmin(1.0, ({ Value t247922 = ({ const Value t247919 = get(t_98627, NM(0), SITE(161109)); truthy(t247919) ? t247919 : Value(0.0); }); (num(t247922) / num(({ const Value t247921 = get(({ const Value t247920 = get(self, NM(3520), SITE(161110)); invoke(t247920, NM(2206), SITE(161111), nullptr, uint32_t(0)); }), NM(1839), SITE(161112)); truthy(t247921) ? t247921 : Value(7000.0); }))); }))), get(self, NM(2403), SITE(161113)), get(self, NM(441), SITE(161114)), ({ const Value t247924 = self; Value t247923 = get(t247924, NM(1393), SITE(161115)); if (t247923.none()) { t247923 = ({ const Value t247925 = self; invoke(t247925, NM(1428), SITE(161117), nullptr, uint32_t(0)); }); set(t247924, NM(1393), t247923, SITE(161116)); } t247923; }), get(self, NM(1337), SITE(161118)), ({ const Value t247926 = get(self, NM(3803), SITE(161119)); !truthy(t247926) ? t247926 : Value((std::fabs(num(get(t_98627, NM(1824), SITE(161120)))) > 1.0)); }), ({ const Value t247928 = get(self, NM(258), SITE(161121)); !truthy(t247928) ? t247928 : made(SHAPE(2239), {(truthy(({ const Value t247927 = get(get(self, NM(258), SITE(161124)), NM(1370), SITE(161125)); !truthy(t247927) ? t247927 : Value(less(get(t_98627, NM(1392), SITE(161126)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(258), SITE(161122)), NM(450), SITE(161123))), get(get(self, NM(258), SITE(161127)), NM(428), SITE(161128)), get(get(self, NM(258), SITE(161129)), NM(535), SITE(161130)), Value((less(get(t_98627, NM(1392), SITE(161131)), Value(0.0), 1) && less(get(t_98627, NM(35), SITE(161132)), Value(0.0), 0)))}); }), get(self, NM(102), SITE(161133)), get(self, NM(123), SITE(161134)), (mph_98633 ? TX(659) : ({ 0.0; undefined; })), ({ const Value t247930 = ({ Value t247929 = G.SHARE3_4521; element(t247929, get(get(self, NM(179), SITE(161135)), NM(583), SITE(161136))); }); !t247930.none() ? t247930 : Value(0.85); }), get(g_98632, NM(422), SITE(161137)), Value(function(w17425, "car", 6, {i_98631, w_98629, Value(H6_98639), self}, 2))}); Value box10_98642 = made(SHAPE(1923), {Value(0.0), Value(0.0), w_98629, Value(H6_98639)}); Value flat10_98643 = Value(function(w17427, "flat10", 0, {x_98628, box10_98642, st4_98641, self}, 2)); Value r_98644 = (truthy(({ const Value t247940 = get(self, NM(1698), SITE(161155)); !truthy(t247940) ? t247940 : get(self, NM(1472), SITE(161156)); })) ? ({ const Value t247931 = get(self, NM(1472), SITE(161138)); ({ const Value t247932[] = {x_98628, box10_98642, st4_98641, made(SHAPE(2428), {get(g_98632, NM(723), SITE(161139)), t_98627, ({ double t247933 = (((equal(much2_98635, Value(2.0)) && !truthy(get(f3_98634, NM(299), SITE(161140)))) ? 20.0 : info_98637) + 4.0); add(Value(t247933), (equal(get(g_98632, NM(723), SITE(161141)), Value(2.0)) ? call(G.stoop_62, undefined, nullptr, uint32_t(0)) : Value(0.0))); }), Value((less(much2_98635, Value(2.0), 1) && !truthy(get(f3_98634, NM(299), SITE(161142))))), ({ Value t247935; t247935 = ({ const Value t247936 = get(self, NM(3520), SITE(161143)); const Value t247937 = get(t247936, NM(2206), SITE(161144)); if (t247937.none()) goto L247934; call(t247937, t247936, nullptr, uint32_t(0)); }); L247934: t247935; }), (((!truthy(get(f3_98634, NM(299), SITE(161147))) && less(much2_98635, Value(3.0), 0)) && less(get(element(G.ART_1313, i_98631), NM(40), SITE(161148)), Value(1.9), 1)) ? Value(({ double t247938 = (less(get(element(G.ART_1313, i_98631), NM(40), SITE(161145)), Value(3.0), 1) ? 0.58 : 0.48); (t247938 * (less(global(NM(10), SITE(161146)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_98638) / H6_98639)) : 1.0)); })) : ({ 0.0; undefined; })), Value((((!truthy(get(f3_98634, NM(299), SITE(161149))) && less(much2_98635, Value(3.0), 0)) && less(get(element(G.ART_1313, i_98631), NM(40), SITE(161150)), Value(3.0), 1)) ? (num(w_98629) * 0.46) : 0.0)), get(f3_98634, NM(299), SITE(161151)), get(f3_98634, NM(1966), SITE(161152)), Value(function(w17428, "floor", 0, {f3_98634}, 2)), Value((truthy(({ const Value t247939 = self; invoke(t247939, NM(259), SITE(161153), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat10_98643}; invoke(t247931, NM(307), SITE(161154), t247932, uint32_t(5)); }); }) : call(flat10_98643, undefined, nullptr, uint32_t(0)));
{
Value c2_98699 = ({ const Value t247942 = self; Value t247941 = get(t247942, NM(845), SITE(161157)); if (!truthy(t247941)) { t247941 = construct(G.Cover_219, nullptr, uint32_t(0)); set(t247942, NM(845), t247941, SITE(161158)); } t247941; });
if (less(({ const Value t247943 = c2_98699; ({ const Value t247944[] = {({ const Value t247946 = ({ const Value t247945 = get(self, NM(1698), SITE(161159)); !truthy(t247945) ? t247945 : Value(!truthy(get(self, NM(3514), SITE(161160)))); }); !truthy(t247946) ? t247946 : Value(!truthy(get(self, NM(922), SITE(161161)))); }), get(self, NM(1472), SITE(161162)), ({ const Value t247947 = get(t_98627, NM(1400), SITE(161163)); !t247947.none() ? t247947 : Value((num(get(t_98627, NM(1824), SITE(161164))) / 3.6)); }), ({ const Value t247948 = get(self, NM(3813), SITE(161165)); truthy(t247948) ? t247948 : Value(0.0); })}; invoke(t247943, NM(397), SITE(161166), t247944, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t247949 = c2_98699; ({ const Value t247950[] = {x_98628, box10_98642, get(r_98644, NM(271), SITE(161167)), ({ Value t247952; t247952 = ({ const Value t247953 = get(r_98644, NM(271), SITE(161168)); if (t247953.none()) goto L247951; const Value t247954 = get(t247953, NM(267), SITE(161169)); if (t247954.none()) goto L247951; ({ const Value t247955[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(t247954, t247953, t247955, uint32_t(1)); }); }); L247951: t247952; }), ({ const Value t247959 = ({ Value t247957; t247957 = ({ const Value t247958 = get(self, NM(1472), SITE(161170)); if (t247958.none()) goto L247956; get(t247958, NM(274), SITE(161171)); }); L247956: t247957; }); !t247959.none() ? t247959 : Value((truthy(get(f3_98634, NM(299), SITE(161172))) ? 0.3 : 0.5)); })}; invoke(t247949, NM(307), SITE(161173), t247950, uint32_t(5)); }); });
}
}
(void)({ const Value t247960 = get(r_98644, NM(155), SITE(161174)); set(self, NM(3793), t247960, SITE(161175)); t247960; });
(void)({ const bool t247962 = ({ Value t247961 = get(r_98644, NM(1402), SITE(161176)); less(t247961, Value((truthy(get(self, NM(203), SITE(161177))) ? 0.12 : 0.3)), 1); }); set(self, NM(203), Value(t247962), SITE(161178)); t247962; });
(void)({ const Value t247963 = get(r_98644, NM(1402), SITE(161179)); set(self, NM(1402), t247963, SITE(161180)); t247963; });
(void)({ const Value t247965 = (truthy(get(r_98644, NM(271), SITE(161184))) ? ({ const Value t247964[] = {get(r_98644, NM(271), SITE(161181)), get(self, NM(119), SITE(161182)), get(self, NM(1752), SITE(161183))}; call(G.within_290, undefined, t247964, uint32_t(3)); }) : null); set(self, NM(490), t247965, SITE(161185)); t247965; });
(void)({ const Value t247966 = get(r_98644, NM(239), SITE(161186)); set(self, NM(239), t247966, SITE(161187)); t247966; });
(void)({ const Value t247967 = get(r_98644, NM(284), SITE(161188)); set(self, NM(284), t247967, SITE(161189)); t247967; });
(void)({ const Value t247968 = get(r_98644, NM(204), SITE(161190)); set(self, NM(204), t247968, SITE(161191)); t247968; });
(void)({ const Value t247971 = ({ const Value t247970 = self; Value t247969 = get(t247970, NM(1967), SITE(161192)); if (!truthy(t247969)) { t247969 = construct(G.RoadFeel_4519, nullptr, uint32_t(0)); set(t247970, NM(1967), t247969, SITE(161193)); } t247969; }); ({ const Value t247972[] = {made(SHAPE(2429), {get(self, NM(119), SITE(161194)), get(r_98644, NM(120), SITE(161195)), get(self, NM(1752), SITE(161196)), ({ const Value t247973 = get(t_98627, NM(1400), SITE(161197)); !t247973.none() ? t247973 : Value((num(get(t_98627, NM(1824), SITE(161198))) / 3.6)); }), Value(({ Value t247977 = get(({ const Value t247974 = get(element(G.ART_1313, i_98631), NM(580), SITE(161199)); ({ const Value t247975[] = {Value((-1.0))}; invoke(t247974, NM(53), SITE(161200), t247975, uint32_t(1)); }); }), NM(7), SITE(161201)); (num(t247977) - (num(({ Value t247976 = get(element(G.ART_1313, i_98631), NM(532), SITE(161202)); add(t247976, get(element(G.ART_1313, i_98631), NM(534), SITE(161203))); })) / 2.0)); })), get(self, NM(3813), SITE(161204)), get(({ const Value t247978[] = {get(self, NM(119), SITE(161205))}; call(G.liveOf_1737, undefined, t247978, uint32_t(1)); }), NM(583), SITE(161206)), get(r_98644, NM(332), SITE(161207)), get(get(r_98644, NM(120), SITE(161208)), NM(488), SITE(161209)), Value((less(get(get(self, NM(881), SITE(161210)), NM(852), SITE(161211)), Value(0.4), 1) || !!truthy(get(self, NM(922), SITE(161212))))), (truthy(get(self, NM(922), SITE(161214))) ? null : get(self, NM(881), SITE(161213)))}), Value(function(w17429, "", 2, {self}, 2))}; invoke(t247971, NM(397), SITE(161215), t247972, uint32_t(2)); }); });
{
Value A3_98702 = get(self, NM(490), SITE(161216)); double l2_98703 = (truthy(A3_98702) ? (num(({ Value t247980 = ({ Value t247979 = element(A3_98702, 0.0); add(t247979, element(A3_98702, 1.0)); }); add(t247980, element(A3_98702, 2.0)); })) / 3.0) : 0.0); double p_98704 = (l2_98703 * ({ Value t247991 = ({ const Value t247981 = get(r_98644, NM(332), SITE(161217)); truthy(t247981) ? t247981 : Value(0.0); }); Value t247992 = ({ const Value t247985 = ({ Value t247983; t247983 = ({ const Value t247984 = get(r_98644, NM(271), SITE(161218)); if (t247984.none()) goto L247982; get(t247984, NM(1145), SITE(161219)); }); L247982: t247983; }); truthy(t247985) ? t247985 : Value(0.0); }); Value t247993 = ({ const Value t247986 = get(get(r_98644, NM(120), SITE(161220)), NM(189), SITE(161221)); truthy(t247986) ? t247986 : Value(0.0); }); Jmax(Jmax(Jmax(Jmax(num(t247991), num(t247992)), num(t247993)), (truthy(({ Value t247988; t247988 = ({ const Value t247990 = ({ const Value t247989 = get(get(get(self, NM(119), SITE(161222)), NM(78), SITE(161223)), NM(392), SITE(161224)); if (t247989.none()) goto L247987; element(t247989, get(get(r_98644, NM(120), SITE(161225)), NM(376), SITE(161226))); }); if (t247990.none()) goto L247987; get(t247990, NM(478), SITE(161227)); }); L247987: t247988; })) ? 0.7 : 0.0)), 0.3); }));
(void)({ const Value t247994 = G.EYE_73; const Value t247996 = get(t247994, NM(32), SITE(161228)); const Value t247997 = add(t247996, Value((({ Value t247999 = ({ const Value t247998[] = {Value(((p_98704 - 0.3) / 0.2))}; call(G.clamp26_4530, undefined, t247998, uint32_t(1)); }); (num(t247999) - num(get(G.EYE_73, NM(32), SITE(161229)))); }) * 0.06))); set(t247994, NM(32), t247997, SITE(161230)); t247997; });
(void)({ const double t248000 = p_98704; set(self, NM(1053), Value(t248000), SITE(161231)); t248000; });
Value B12_98705 = get(get(global(NM(5), SITE(161232)), NM(6), SITE(161233)), NM(18), SITE(161234)); Value on13_98706 = ({ const Value t248001 = B12_98705; ({ const Value t248002[] = {TX(1428)}; invoke(t248001, NM(2342), SITE(161235), t248002, uint32_t(1)); }); });
if ((truthy(on13_98706) ? less(get(G.EYE_73, NM(32), SITE(161236)), Value(0.35), 0) : less(get(G.EYE_73, NM(32), SITE(161237)), Value(0.65), 1))) {
(void)({ const Value t248003 = B12_98705; ({ const Value t248004[] = {TX(1428), Value(!truthy(on13_98706))}; invoke(t248003, NM(19), SITE(161238), t248004, uint32_t(2)); }); });
}
}
(void)({ const Value t248006 = ({ const Value t248005 = get(get(r_98644, NM(120), SITE(161239)), NM(488), SITE(161240)); truthy(t248005) ? t248005 : Value(0.0); }); set(self, NM(3800), t248006, SITE(161241)); t248006; });
(void)({ const Value t248008 = ({ const Value t248007 = get(r_98644, NM(332), SITE(161242)); truthy(t248007) ? t248007 : Value(0.0); }); set(self, NM(3801), t248008, SITE(161243)); t248008; });
(void)({ const Value t248009 = get(get(r_98644, NM(120), SITE(161244)), NM(65), SITE(161245)); set(self, NM(65), t248009, SITE(161246)); t248009; });
(void)({ const bool t248010 = !!truthy(get(get(r_98644, NM(120), SITE(161247)), NM(485), SITE(161248))); set(self, NM(293), Value(t248010), SITE(161249)); t248010; });
(void)({ const bool t248011 = !!truthy(get(get(r_98644, NM(120), SITE(161250)), NM(453), SITE(161251))); set(self, NM(453), Value(t248011), SITE(161252)); t248011; });
Value o_98645 = ({ const Value t248012 = get(self, NM(119), SITE(161253)); ({ const Value t248013[] = {get(self, NM(1752), SITE(161254)), get(self, NM(102), SITE(161255))}; invoke(t248012, NM(53), SITE(161256), t248013, uint32_t(2)); }); }); double hh_98646 = std::floor(Jmod(num(get(self, NM(102), SITE(161257))), 24.0)); double mm_98647 = std::floor((Jmod(num(get(self, NM(102), SITE(161258))), 1.0) * 60.0)); double y_98648 = (((H6_98639 - info_98637) - (truthy(get(f3_98634, NM(299), SITE(161260))) ? (num(get(f3_98634, NM(3525), SITE(161259))) - info_98637) : 0.0)) + 12.0); Value up6_98649 = ({ const Value t248014 = self; ({ const Value t248015[] = {Value((num(get(o_98645, NM(391), SITE(161261))) * 100.0))}; invoke(t248014, NM(418), SITE(161262), t248015, uint32_t(1)); }); });
(void)({ const Value t248016 = TX(12); set(x_98628, NM(28), t248016, SITE(161263)); t248016; });
{

{
double go4_98714 = (truthy(get(self, NM(178), SITE(161264))) ? 0.3 : 1.0);
(void)({ const Value t248019 = (({ Value t248018 = get(self, NM(834), SITE(161267)); equal(t248018, ({ 0.0; undefined; })); }) ? Value(go4_98714) : ({ Value t248017 = get(self, NM(834), SITE(161265)); add(t248017, Value(((go4_98714 - num(get(self, NM(834), SITE(161266)))) * 0.08))); })); set(self, NM(834), t248019, SITE(161268)); t248019; });
}
if (truthy(get(f3_98634, NM(13), SITE(161269)))) {
(void)({ double t248021 = ({ Value t248020 = add(get(f3_98634, NM(13), SITE(161270)), Value(34.0)); (num(t248020) * (0.35 + (0.3 * num(get(self, NM(834), SITE(161271)))))); }); f17431(0.0, t248021, (0.5 * num(get(self, NM(834), SITE(161272)))), Value(0.0), x_98628, w_98629); });
}
if (truthy(({ const Value t248024 = ({ const Value t248023 = ({ const double t248022 = foot8_98640; !truthy(t248022) ? Value(t248022) : Value(less(much2_98635, Value(3.0), 0)); }); !truthy(t248023) ? t248023 : get(self, NM(1698), SITE(161273)); }); !truthy(t248024) ? t248024 : Value(equal(get(g_98632, NM(723), SITE(161274)), Value(1.0))); }))) {
{
double s2_98715 = ((H6_98639 - num(get(f3_98634, NM(3525), SITE(161275)))) - 14.0);
(void)f17431((s2_98715 - 40.0), s2_98715, 0.0, Value(0.56), x_98628, w_98629);
(void)f17431(s2_98715, H6_98639, 0.56, Value(0.82), x_98628, w_98629);
}
} else {
if (truthy(foot8_98640)) {
(void)f17431((H6_98639 - foot8_98640), H6_98639, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(178), SITE(161276))) ? 0.0 : 0.5))}), much2_98635), x_98628, w_98629);
} else {
if (truthy(info_98637)) {
{
double a2_98716 = (truthy(({ const Value t248025 = get(self, NM(1698), SITE(161277)); !truthy(t248025) ? t248025 : Value(equal(get(g_98632, NM(723), SITE(161278)), Value(1.0))); })) ? 0.86 : 0.62);
(void)f17431(((H6_98639 - info_98637) - 22.0), (H6_98639 - info_98637), 0.0, Value(a2_98716), x_98628, w_98629);
(void)({ const Value t248026 = glue({TX(20), Value(a2_98716), TX(21)}); set(x_98628, NM(25), t248026, SITE(161279)); t248026; });
(void)({ const Value t248027 = x_98628; ({ const Value t248028[] = {Value(0.0), Value((H6_98639 - info_98637)), w_98629, Value(info_98637)}; invoke(t248027, NM(44), SITE(161280), t248028, uint32_t(4)); }); });
}
}
}
}
{
Value L3_98717 = ({ const Value t248029 = self; ({ const Value t248030[] = {f3_98634, w_98629, Value(y_98648), Value(H6_98639)}; invoke(t248029, NM(450), SITE(161281), t248030, uint32_t(4)); }); }); Value a2_98718 = (truthy(({ const Value t248033 = ({ const Value t248032 = get(f3_98634, NM(299), SITE(161283)); !truthy(t248032) ? t248032 : get(get(self, NM(179), SITE(161284)), NM(398), SITE(161285)); }); !truthy(t248033) ? t248033 : Value(less(much2_98635, Value(2.0), 0)); })) ? (truthy(L3_98717) ? Value(1.0) : ({ const Value t248031[] = {Value(((1.0 - num(get(self, NM(834), SITE(161282)))) / 0.7))}; call(G.clamp26_4530, undefined, t248031, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t248034 = L3_98717; set(self, NM(190), t248034, SITE(161286)); t248034; });
if (truthy(({ const Value t248041 = ({ const Value t248040 = ({ const Value t248037 = ({ const Value t248036 = ({ const Value t248035 = get(f3_98634, NM(299), SITE(161287)); !truthy(t248035) ? t248035 : Value(!truthy(much2_98635)); }); !truthy(t248036) ? t248036 : get(self, NM(1698), SITE(161288)); }); !truthy(t248037) ? t248037 : get(self, NM(1472), SITE(161289)); }); !truthy(t248040) ? t248040 : ({ const Value t248038 = get(get(global(NM(5), SITE(161290)), NM(6), SITE(161291)), NM(18), SITE(161292)); ({ const Value t248039[] = {TX(4817)}; invoke(t248038, NM(2342), SITE(161293), t248039, uint32_t(1)); }); }); }); !truthy(t248041) ? t248041 : get(f3_98634, NM(3821), SITE(161294)); }))) {
{
Value m4_98719 = get(f3_98634, NM(3821), SITE(161295));
(void)({ double t248043 = (num(get(m4_98719, NM(12), SITE(161296))) - 12.0); double t248044 = ({ Value t248042 = get(m4_98719, NM(1864), SITE(161297)); (num(t248042) - (truthy(get(f3_98634, NM(371), SITE(161298))) ? 80.0 : 114.0)); }); Value t248045 = add(get(m4_98719, NM(300), SITE(161299)), Value(12.0)); f7(x_98628, t248043, t248044, t248045, add(get(m4_98719, NM(1864), SITE(161300)), Value(6.0)), MISSING); });
}
}
if (less(a2_98718, Value(0.02), 1)) {
{
(void)({ const Value t248046 = x_98628; invoke(t248046, NM(31), SITE(161301), nullptr, uint32_t(0)); });
(void)({ const Value t248047 = a2_98718; set(x_98628, NM(45), t248047, SITE(161302)); t248047; });
if (truthy(({ const Value t248050 = L3_98717; !truthy(t248050) ? t248050 : ({ const Value t248048 = get(get(global(NM(5), SITE(161303)), NM(6), SITE(161304)), NM(18), SITE(161305)); ({ const Value t248049[] = {TX(4817)}; invoke(t248048, NM(2342), SITE(161306), t248049, uint32_t(1)); }); }); }))) {
(void)({ double t248053 = (num(get(L3_98717, NM(7), SITE(161307))) - 12.0); double t248054 = (num(get(L3_98717, NM(8), SITE(161308))) - 4.0); Value t248055 = add(({ Value t248051 = get(L3_98717, NM(7), SITE(161309)); add(t248051, get(L3_98717, NM(4), SITE(161310))); }), Value(12.0)); f7(x_98628, t248053, t248054, t248055, add(({ Value t248052 = get(L3_98717, NM(8), SITE(161311)); add(t248052, get(L3_98717, NM(182), SITE(161312))); }), Value(4.0)), MISSING); });
}
(void)({ Value t248058 = ({ const Value t248056 = L3_98717; truthy(t248056) ? t248056 : made(SHAPE(1923), {Value((num(w_98629) * 0.22)), Value(1.0), Value((num(w_98629) * 0.56)), Value(48.0)}); }); Value t248059 = get(self, NM(119), SITE(161313)); f2333(x_98628, t248058, t248059, made(SHAPE(2430), {get(self, NM(1752), SITE(161314)), get(self, NM(102), SITE(161315)), Value(((mph_98633 ? 10.0 : 8.0) * (truthy(({ const Value t248057 = L3_98717; !truthy(t248057) ? t248057 : Value(less(get(L3_98717, NM(4), SITE(161317)), Value(300.0), 0)); })) ? (less(get(L3_98717, NM(4), SITE(161316)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_98633 ? TX(659) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t248060 = x_98628; invoke(t248060, NM(38), SITE(161318), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_98635, Value(2.0), 0)) {
(void)({ const Value t248061 = self; ({ const Value t248062[] = {x_98628, (truthy(get(f3_98634, NM(299), SITE(161321))) ? Value(((2.0 * num(get(get(self, NM(824), SITE(161319)), NM(7), SITE(161320)))) + 40.0)) : w_98629), Value((truthy(get(f3_98634, NM(299), SITE(161324))) ? (num(get(get(self, NM(824), SITE(161322)), NM(8), SITE(161323))) - 12.0) : (y_98648 - 44.0)))}; invoke(t248061, NM(3824), SITE(161325), t248062, uint32_t(3)); }); });
}
Value soft9_98651 = (truthy(get(f3_98634, NM(299), SITE(161327))) ? call(G.pastel_74, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(855), SITE(161326)));
(void)({ const Value t248064 = ({ const Value t248063[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248063, uint32_t(2)); }); set(x_98628, NM(24), t248064, SITE(161328)); t248064; });
(void)({ const Value t248065 = TX(12); set(x_98628, NM(28), t248065, SITE(161329)); t248065; });
Value l_98652 = get(f3_98634, NM(183), SITE(161330)); double e_98653 = (num(w_98629) - num(get(f3_98634, NM(126), SITE(161331)))); double m3_98654 = (e_98653 - num(l_98652));
Value inside12_98655 = ({ const bool t248068 = !!truthy(get(self, NM(1472), SITE(161332))); !t248068 ? Value(t248068) : ({ const Value t248066 = get(get(global(NM(5), SITE(161333)), NM(6), SITE(161334)), NM(18), SITE(161335)); ({ const Value t248067[] = {TX(4817)}; invoke(t248066, NM(2342), SITE(161336), t248067, uint32_t(1)); }); }); });
Value trip3_98656 = (({ Value t248072 = get(self, NM(1460), SITE(161341)); less(t248072, get(self, NM(2569), SITE(161342)), 1); }) ? glue({({ const Value t248070 = Value(f17430(Value(({ Value t248069 = get(self, NM(1460), SITE(161337)); (num(t248069) - num(get(self, NM(2569), SITE(161338)))); })), mph_98633)); ({ const Value t248071[] = {Value(1.0)}; invoke(t248070, NM(174), SITE(161339), t248071, uint32_t(1)); }); }), TX(197), (mph_98633 ? TX(14274) : TX(2722)), TX(2442)}) : (truthy(get(self, NM(1460), SITE(161340))) ? TX(3153) : TX(2))); Value TRIP0_98657 = TX(14275);
Value lay3_98658 = Value(function(w17432, "lay3", 2, {l_98652, x_98628, Value(e_98653), Value(reinterpret_cast<uint64_t>(wedge2_98661), 0), inside12_98655, soft9_98651, Value(reinterpret_cast<uint64_t>(pour_98667), 0), Value(reinterpret_cast<uint64_t>(fuel2_98668), 0), Value(reinterpret_cast<uint64_t>(level2_98670), 0), self}, 2));

Value peak3_98660 = Value(function(w17440, "peak3", 2, {x_98628, soft9_98651}, 2));
if ((std::fabs(num(up6_98649)) > 0.4)) {
(void)({ const bool t248073 = less(up6_98649, Value(0.0), 0); set(self, NM(1157), Value(t248073), SITE(161343)); t248073; });
}
wedge2_98661->v = Value(function(w17441, "wedge2", 2, {x_98628, soft9_98651, self}, 2));
bool narrow2_98662 = (m3_98654 < 380.0);
if (narrow2_98662) {
(void)({ const Value t248075 = ({ const Value t248074[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t248074, uint32_t(2)); }); set(x_98628, NM(24), t248075, SITE(161344)); t248075; });
}
Value ft_98663 = (mph_98633 ? TX(14276) : TX(1393)); Value len2_98664 = (mph_98633 ? TX(14274) : TX(2722)); Value limit_98665 = (truthy(get(o_98645, NM(468), SITE(161347))) ? glue({TX(14277), (mph_98633 ? Value((Jround(((num(get(o_98645, NM(468), SITE(161345))) / 1.609) / 5.0)) * 5.0)) : get(o_98645, NM(468), SITE(161346)))}) : TX(14278)); Value dry6_98666 = (truthy(({ const Value t248077 = ({ const Value t248076 = get(t_98627, NM(2517), SITE(161349)); truthy(t248076) ? t248076 : Value(less(get(t_98627, NM(2385), SITE(161350)), Value(30.0), 0)); }); !truthy(t248077) ? t248077 : Value(less(get(t_98627, NM(2385), SITE(161351)), Value(0.0), 3)); })) ? glue({TX(14279), Value(Jround(f17430(Value((num(get(t_98627, NM(2385), SITE(161348))) * 1000.0)), mph_98633))), TX(197), len2_98664}) : TX(2));
pour_98667->v = Value((less(get(self, NM(1168), SITE(161352)), Value(0.0), 1) && less(get(t_98627, NM(2375), SITE(161353)), Value(0.0), 1))); fuel2_98668->v = glue({TX(14280), ({ const Value t248078 = G.U_21; ({ const Value t248079[] = {TX(4981), get(t_98627, NM(2375), SITE(161354)), Value(1.0)}; invoke(t248078, NM(77), SITE(161355), t248079, uint32_t(3)); }); })}); Value FUEL0_98669 = glue({TX(14280), ({ const Value t248080 = G.U_21; ({ const Value t248081[] = {TX(4981), Value(88.8), Value(1.0)}; invoke(t248080, NM(77), SITE(161356), t248081, uint32_t(3)); }); })}); level2_98670->v = Value(function(w17442, "level2", 2, {x_98628, FUEL0_98669, t_98627, self}, 2));
Value L0_98672 = (truthy(({ const Value t248089 = ({ const Value t248088 = get(f3_98634, NM(299), SITE(161361)); !truthy(t248088) ? t248088 : ({ const Value t248086 = get(get(global(NM(5), SITE(161362)), NM(6), SITE(161363)), NM(18), SITE(161364)); ({ const Value t248087[] = {TX(4817)}; invoke(t248086, NM(2342), SITE(161365), t248087, uint32_t(1)); }); }); }); !truthy(t248089) ? t248089 : get(self, NM(1472), SITE(161366)); })) ? Value(Jmin((e_98653 - 104.0), num(({ const Value t248082 = get(self, NM(1472), SITE(161357)); ({ const Value t248083[] = {({ Value t248084 = add(l_98652, Value(G.BIG_57)); add(t248084, Value((truthy(get(f3_98634, NM(371), SITE(161358))) ? 10.0 : 16.0))); }), Value((y_98648 - 11.0)), Value(e_98653), Value((y_98648 + 20.0))}; invoke(t248082, NM(470), SITE(161359), t248083, uint32_t(4)); }); })))) : ({ Value t248085 = add(l_98652, Value(G.BIG_57)); add(t248085, Value((truthy(get(f3_98634, NM(371), SITE(161360))) ? 10.0 : 16.0))); }));
Value seen2_98673 = ({ const Value t248097 = ({ const Value t248092 = get(f3_98634, NM(299), SITE(161367)); !truthy(t248092) ? t248092 : ({ const Value t248090 = get(get(global(NM(5), SITE(161368)), NM(6), SITE(161369)), NM(18), SITE(161370)); ({ const Value t248091[] = {TX(4817)}; invoke(t248090, NM(2342), SITE(161371), t248091, uint32_t(1)); }); }); }); !truthy(t248097) ? t248097 : Value(!!truthy(({ Value t248094; t248094 = ({ const Value t248095 = get(self, NM(1472), SITE(161372)); if (t248095.none()) goto L248093; ({ const Value t248096[] = {l_98652, Value((y_98648 - 14.0)), Value((num(add(l_98652, Value(G.BIG_57))) - 4.0)), Value((y_98648 + 18.0))}; invoke(t248095, NM(1288), SITE(161373), t248096, uint32_t(4)); }); }); L248093: t248094; }))); });
Value inCab_98674 = ({ const Value t248102 = ({ const Value t248101 = ({ const Value t248098 = get(f3_98634, NM(299), SITE(161374)); !truthy(t248098) ? t248098 : Value(less(much2_98635, Value(3.0), 0)); }); !truthy(t248101) ? t248101 : ({ const Value t248099 = get(get(global(NM(5), SITE(161375)), NM(6), SITE(161376)), NM(18), SITE(161377)); ({ const Value t248100[] = {TX(4817)}; invoke(t248099, NM(2342), SITE(161378), t248100, uint32_t(1)); }); }); }); !truthy(t248102) ? t248102 : Value(!!truthy(get(self, NM(1472), SITE(161379)))); }); Value swift_98675 = (truthy(inCab_98674) ? Value(function(w17444, "", 0, {x_98628, seen2_98673, L0_98672, l_98652, Value(y_98648), Value(e_98653), t_98627, self}, 2)) : Value(function(w17445, "", 0, {f3_98634, seen2_98673, x_98628, t_98627, Value(e_98653), l_98652, Value(y_98648), self}, 2)));
Value dry0_98676 = ({ const Value t248112 = ({ const Value t248108 = ({ const Value t248103 = get(get(global(NM(5), SITE(161380)), NM(6), SITE(161381)), NM(18), SITE(161382)); ({ const Value t248104[] = {TX(4817)}; invoke(t248103, NM(2342), SITE(161383), t248104, uint32_t(1)); }); }); !truthy(t248108) ? t248108 : Value(!!truthy(({ Value t248106; t248106 = ({ const Value t248107 = get(self, NM(1472), SITE(161384)); if (t248107.none()) goto L248105; get(t248107, NM(2401), SITE(161385)); }); L248105: t248106; }))); }); !truthy(t248112) ? t248112 : Value(equal(({ Value t248110; t248110 = ({ const Value t248111 = get(get(self, NM(1472), SITE(161386)), NM(1448), SITE(161387)); if (t248111.none()) goto L248109; get(t248111, NM(441), SITE(161388)); }); L248109: t248110; }), Value(false))); });
if (less(much2_98635, Value(2.0), 1)) {
return undefined;
}
Value time_98677 = glue({Value(hh_98646), TX(115), ({ const Value t248113 = Value(toStr(Value(mm_98647))); ({ const Value t248114[] = {Value(2.0), TX(10)}; invoke(t248113, NM(985), SITE(161389), t248114, uint32_t(2)); }); })}); Value warm15_98678 = ({ const Value t248115 = G.U_21; ({ const Value t248116[] = {TX(4958), ({ const Value t248122 = ({ Value t248118; t248118 = ({ const Value t248119 = get(get(self, NM(119), SITE(161390)), NM(78), SITE(161391)); const Value t248120 = get(t248119, NM(3825), SITE(161392)); if (t248120.none()) goto L248117; ({ const Value t248121[] = {get(self, NM(119), SITE(161393)), get(self, NM(1752), SITE(161394)), get(self, NM(102), SITE(161395))}; call(t248120, t248119, t248121, uint32_t(3)); }); }); L248117: t248118; }); !t248122.none() ? t248122 : get(o_98645, NM(104), SITE(161396)); })}; invoke(t248115, NM(77), SITE(161397), t248116, uint32_t(2)); }); }); Value range3_98679 = (less(get(t_98627, NM(2385), SITE(161399)), Value(0.0), 1) ? glue({TX(14279), Value(Jround(f17430(Value((num(get(t_98627, NM(2385), SITE(161398))) * 1000.0)), mph_98633))), TX(197), len2_98664}) : TX(2)); Value RANGE0_98680 = glue({TX(14281), len2_98664}); Value high4_98681 = glue({Value(Jround((num(get(o_98645, NM(40), SITE(161400))) * (mph_98633 ? 3.2808 : 1.0)))), TX(197), ft_98663}); Value tilt2_98682 = glue({(less(up6_98649, Value(0.05), 1) ? TX(4788) : (less(up6_98649, Value((-0.05)), 0) ? TX(4789) : TX(2))), ({ const Value t248123 = Value(std::fabs(num(up6_98649))); ({ const Value t248124[] = {Value(1.0)}; invoke(t248123, NM(174), SITE(161401), t248124, uint32_t(1)); }); }), TX(1873)}); Value thirst2_98683 = ({ const Value t248128 = ({ Value t248126; t248126 = ({ const Value t248127 = get(self, NM(3797), SITE(161402)); if (t248127.none()) goto L248125; get(t248127, NM(37), SITE(161403)); }); L248125: t248126; }); truthy(t248128) ? t248128 : TX(2); }); Value THIRST0_98684 = ({ const Value t248131 = ({ const Value t248129 = G.U_21; ({ const Value t248130[] = {Value(88.8)}; invoke(t248129, NM(441), SITE(161404), t248130, uint32_t(1)); }); }); ({ const Value t248132[] = {regex(TX(14282), ""), TX(14283)}; invoke(t248131, NM(1534), SITE(161405), t248132, uint32_t(2)); }); }); Value low9_98685 = (truthy(dry6_98666) ? get(G.C_30, NM(36), SITE(161406)) : Value(0.0));
if (truthy(get(f3_98634, NM(371), SITE(161407)))) {
{
Value cab3_98756 = ({ const Value t248135 = ({ const Value t248133 = get(get(global(NM(5), SITE(161408)), NM(6), SITE(161409)), NM(18), SITE(161410)); ({ const Value t248134[] = {TX(4817)}; invoke(t248133, NM(2342), SITE(161411), t248134, uint32_t(1)); }); }); !truthy(t248135) ? t248135 : get(self, NM(1472), SITE(161412)); }); bool rest5_98757 = (std::fabs(num(({ const Value t248136 = get(t_98627, NM(1824), SITE(161413)); truthy(t248136) ? t248136 : Value(0.0); }))) < 4.0); Value q2_98758 = ({ const Value t248137 = get(self, NM(2412), SITE(161414)); truthy(t248137) ? t248137 : Value(object()); }); double fast_98759 = (mph_98633 ? 60.0 : 100.0);
(void)call(swift_98675, undefined, nullptr, uint32_t(0));
(void)({ const Value t248139 = ({ const Value t248138[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248138, uint32_t(2)); }); set(x_98628, NM(24), t248139, SITE(161415)); t248139; });
(void)({ const Value t248140 = TX(15); set(x_98628, NM(33), t248140, SITE(161416)); t248140; });
(void)({ const double t248141 = 5.0; set(x_98628, NM(34), Value(t248141), SITE(161417)); t248141; });

Value x02_98762 = L0_98672; Value F0_98763 = listed({fuel2_98668->v, FUEL0_98669, Value(1.0)}); Value way3_98764 = ({ Arr* t248142 = array(4); t248142->push(listed({warm15_98678, TX(14284), Value(1.0)})); t248142->push(listed({high4_98681, (mph_98633 ? TX(14285) : TX(14286)), Value(3.0), Value(0.0), peak3_98660})); t248142->push(listed({tilt2_98682, TX(14287), Value(0.0), Value(0.0), wedge2_98661->v})); spread(t248142, (truthy(trip3_98656) ? Value(array()) : listed({listed({glue({TX(14288), ({ const Value t248143 = Value(f17430(get(self, NM(2569), SITE(161418)), mph_98633)); ({ const Value t248144[] = {Value(1.0)}; invoke(t248143, NM(174), SITE(161419), t248144, uint32_t(1)); }); }), TX(197), len2_98664}), glue({TX(14289), len2_98664}), Value(2.0)})}))); Value{t248142}; });
if (less(much2_98635, Value(2.0), 0)) {
(void)f17447(x02_98762, e_98653, y_98648, ({ Arr* t248145 = array(3); t248145->push((truthy(trip3_98656) ? listed({trip3_98656, TRIP0_98657, Value(0.0), get(G.C_30, NM(37), SITE(161420))}) : listed({time_98677, TX(14290), Value(2.0), get(G.C_30, NM(37), SITE(161421))}))); spread(t248145, (truthy(({ const Value t248147 = ({ const Value t248146 = much2_98635; truthy(t248146) ? t248146 : pour_98667->v; }); truthy(t248147) ? t248147 : trip3_98656; })) ? Value(array()) : listed({F0_98763}))); t248145->push(listed({limit_98665, TX(14291), Value(0.0), get(G.C_30, NM(37), SITE(161422))})); Value{t248145}; }), soft9_98651, x_98628, pour_98667, fuel2_98668, level2_98670);
}
if (less(much2_98635, Value(1.0), 1)) {
(void)f17447(x02_98762, e_98653, (y_98648 + 18.0), listed({listed({(truthy(pour_98667->v) ? fuel2_98668->v : TX(2)), FUEL0_98669, Value(1.0)}), listed({dry6_98666, RANGE0_98680, Value(0.0), get(G.C_30, NM(36), SITE(161423))})}), soft9_98651, x_98628, pour_98667, fuel2_98668, level2_98670);
} else {
(void)f17447(x02_98762, e_98653, (y_98648 + 18.0), ({ Arr* t248148 = array(3); t248148->push((truthy(({ const Value t248150 = pour_98667->v; truthy(t248150) ? t248150 : ({ const Value t248149 = dry0_98676; !truthy(t248149) ? t248149 : much2_98635; }); })) ? listed({fuel2_98668->v, FUEL0_98669, Value(0.0)}) : listed({thirst2_98683, THIRST0_98684, Value(1.0), get(G.C_30, NM(37), SITE(161424))}))); spread(t248148, (truthy(({ const bool t248155 = !rest5_98757; t248155 ? Value(t248155) : much2_98635; })) ? Value(array()) : listed({listed({(!looseEqual(get(q2_98758, NM(937), SITE(161428)), null) ? glue({TX(14292), Value(fast_98759), TX(197), ({ const Value t248151 = get(q2_98758, NM(937), SITE(161425)); ({ const Value t248152[] = {Value((less(get(q2_98758, NM(937), SITE(161426)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t248151, NM(174), SITE(161427), t248152, uint32_t(1)); }); }), TX(2676)}) : TX(2)), glue({TX(14292), Value(fast_98759), TX(14293)}), Value(3.0)}), listed({(less(get(q2_98758, NM(13), SITE(161431)), Value(1.0), 1) ? glue({TX(4919), ({ const Value t248153 = G.U_21; ({ const Value t248154[] = {get(q2_98758, NM(13), SITE(161429))}; invoke(t248153, NM(167), SITE(161430), t248154, uint32_t(1)); }); })}) : TX(2)), TX(14294), Value(4.0)})}))); t248148->push(listed({range3_98679, RANGE0_98680, Value(0.0), low9_98685})); Value{t248148}; }), soft9_98651, x_98628, pour_98667, fuel2_98668, level2_98670);
}
if (!truthy(much2_98635)) {
{
if (truthy(cab3_98756)) {
(void)({ Value t248158 = ({ const Value t248156 = get(self, NM(1472), SITE(161432)); ({ const Value t248157[] = {get(f3_98634, NM(550), SITE(161433)), Value((y_98648 + 7.0)), l_98652, Value((y_98648 + 20.0))}; invoke(t248156, NM(470), SITE(161434), t248157, uint32_t(4)); }); }); f17447(t248158, (num(l_98652) - 14.0), (y_98648 + 18.0), way3_98764, soft9_98651, x_98628, pour_98667, fuel2_98668, level2_98670); });
} else {
(void)f17447(l_98652, e_98653, (y_98648 - 18.0), way3_98764, soft9_98651, x_98628, pour_98667, fuel2_98668, level2_98670);
}
}
}
(void)({ const Value t248159 = TX(101); set(x_98628, NM(33), t248159, SITE(161435)); t248159; });
(void)({ const double t248160 = 0.0; set(x_98628, NM(34), Value(t248160), SITE(161436)); t248160; });
return undefined;
}
}
if (truthy(({ const Value t248162 = get(f3_98634, NM(299), SITE(161437)); !truthy(t248162) ? t248162 : ({ const Value t248161 = much2_98635; truthy(t248161) ? t248161 : two7_98636; }); }))) {
{
Value q0_98786 = ({ const Value t248163 = get(self, NM(2412), SITE(161438)); truthy(t248163) ? t248163 : Value(object()); }); double fast_98787 = (mph_98633 ? 60.0 : 100.0); bool rest5_98788 = (std::fabs(num(({ const Value t248164 = get(t_98627, NM(1824), SITE(161439)); truthy(t248164) ? t248164 : Value(0.0); }))) < 4.0);
(void)call(swift_98675, undefined, nullptr, uint32_t(0));
(void)({ const Value t248166 = ({ const Value t248165[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248165, uint32_t(2)); }); set(x_98628, NM(24), t248166, SITE(161440)); t248166; });
(void)({ const Value t248167 = TX(15); set(x_98628, NM(33), t248167, SITE(161441)); t248167; });
(void)({ const double t248168 = 5.0; set(x_98628, NM(34), Value(t248168), SITE(161442)); t248168; });
Value at14_98789 = ({ const Value t248169 = self; ({ const Value t248170[] = {f3_98634}; invoke(t248169, NM(2311), SITE(161443), t248170, uint32_t(1)); }); });
if (truthy(at14_98789)) {
{
double a2_98813 = (e_98653 - 134.0); bool none2_98814 = less(much2_98635, Value(1.0), 1);
if (!none2_98814) {
(void)f17454((y_98648 - 14.0), listed({listed({(truthy(much2_98635) ? TX(2) : tilt2_98682), TX(14287), Value(1.0), Value(0.0), (truthy(much2_98635) ? Value(0.0) : wedge2_98661->v)}), listed({limit_98665, TX(14291), Value(0.0), get(G.C_30, NM(37), SITE(161444))})}), Value(a2_98813), L0_98672, e_98653, x_98628, at14_98789, soft9_98651, range3_98679, pour_98667, fuel2_98668, level2_98670);
}
(void)f17454((y_98648 + 2.0), listed({listed({(none2_98814 ? TX(2) : time_98677), TX(14290), Value(1.0), get(G.C_30, NM(37), SITE(161445))}), (truthy(pour_98667->v) ? listed({fuel2_98668->v, FUEL0_98669, Value(0.0), TX(14295)}) : listed({(none2_98814 ? TX(2) : thirst2_98683), THIRST0_98684, Value(0.0), get(G.C_30, NM(37), SITE(161446))}))}), Value(a2_98813), L0_98672, e_98653, x_98628, at14_98789, soft9_98651, range3_98679, pour_98667, fuel2_98668, level2_98670);
(void)f17454((y_98648 + 18.0), listed({listed({(truthy(much2_98635) ? TX(2) : warm15_98678), TX(14284), Value(1.0)}), listed({(none2_98814 ? dry6_98666 : range3_98679), RANGE0_98680, Value(0.0), (none2_98814 ? get(G.C_30, NM(36), SITE(161447)) : low9_98685)})}), Value(a2_98813), L0_98672, e_98653, x_98628, at14_98789, soft9_98651, range3_98679, pour_98667, fuel2_98668, level2_98670);
(void)({ const Value t248171 = TX(101); set(x_98628, NM(33), t248171, SITE(161448)); t248171; });
(void)({ const double t248172 = 0.0; set(x_98628, NM(34), Value(t248172), SITE(161449)); t248172; });
return undefined;
}
}
if (less(much2_98635, Value(2.0), 0)) {
(void)f17454(y_98648, ({ Arr* t248173 = array(4); t248173->push(listed({time_98677, TX(14290), Value(3.0), get(G.C_30, NM(37), SITE(161450))})); spread(t248173, (truthy(trip3_98656) ? listed({listed({trip3_98656, TRIP0_98657, Value(0.0), get(G.C_30, NM(37), SITE(161451))})}) : Value(array()))); spread(t248173, (truthy(much2_98635) ? Value(array()) : listed({listed({warm15_98678, TX(14284), Value(5.0)}), listed({high4_98681, (mph_98633 ? TX(14285) : TX(14286)), Value(6.0), Value(0.0), peak3_98660}), listed({tilt2_98682, TX(14287), Value(4.0), Value(0.0), wedge2_98661->v})}))); t248173->push(listed({limit_98665, TX(14291), Value(0.0), get(G.C_30, NM(37), SITE(161452))})); Value{t248173}; }), undefined, L0_98672, e_98653, x_98628, at14_98789, soft9_98651, range3_98679, pour_98667, fuel2_98668, level2_98670);
}
(void)f17454((y_98648 + 18.0), (less(much2_98635, Value(1.0), 1) ? listed({listed({(truthy(pour_98667->v) ? fuel2_98668->v : TX(2)), FUEL0_98669, Value(1.0)}), listed({dry6_98666, RANGE0_98680, Value(0.0), get(G.C_30, NM(36), SITE(161453))})}) : ({ Arr* t248174 = array(3); t248174->push((truthy(({ const Value t248176 = pour_98667->v; truthy(t248176) ? t248176 : ({ const Value t248175 = dry0_98676; !truthy(t248175) ? t248175 : much2_98635; }); })) ? listed({fuel2_98668->v, FUEL0_98669, Value(0.0)}) : listed({thirst2_98683, THIRST0_98684, Value(2.0), get(G.C_30, NM(37), SITE(161454))}))); spread(t248174, (truthy(much2_98635) ? Value(array()) : ({ Arr* t248177 = array(3); spread(t248177, (truthy(pour_98667->v) ? Value(array()) : listed({listed({fuel2_98668->v, FUEL0_98669, Value(3.0)})}))); spread(t248177, (rest5_98788 ? listed({listed({(!looseEqual(get(q0_98786, NM(937), SITE(161458)), null) ? glue({TX(14292), Value(fast_98787), TX(197), ({ const Value t248178 = get(q0_98786, NM(937), SITE(161455)); ({ const Value t248179[] = {Value((less(get(q0_98786, NM(937), SITE(161456)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t248178, NM(174), SITE(161457), t248179, uint32_t(1)); }); }), TX(2676)}) : TX(2)), glue({TX(14292), Value(fast_98787), TX(14293)}), Value(4.0)}), listed({(less(get(q0_98786, NM(13), SITE(161461)), Value(1.0), 1) ? glue({TX(4919), ({ const Value t248180 = G.U_21; ({ const Value t248181[] = {get(q0_98786, NM(13), SITE(161459))}; invoke(t248180, NM(167), SITE(161460), t248181, uint32_t(1)); }); })}) : TX(2)), TX(14294), Value(5.0)})}) : Value(array()))); spread(t248177, (truthy(trip3_98656) ? Value(array()) : listed({listed({glue({TX(14288), ({ const Value t248182 = Value(f17430(get(self, NM(2569), SITE(161462)), mph_98633)); ({ const Value t248183[] = {Value(1.0)}; invoke(t248182, NM(174), SITE(161463), t248183, uint32_t(1)); }); }), TX(197), len2_98664}), glue({TX(14289), len2_98664}), Value((rest5_98788 ? 6.0 : 4.0))})}))); Value{t248177}; }))); t248174->push(listed({range3_98679, RANGE0_98680, Value(1.0), low9_98685})); Value{t248174}; })), undefined, L0_98672, e_98653, x_98628, at14_98789, soft9_98651, range3_98679, pour_98667, fuel2_98668, level2_98670);
(void)({ const Value t248184 = TX(101); set(x_98628, NM(33), t248184, SITE(161464)); t248184; });
(void)({ const double t248185 = 0.0; set(x_98628, NM(34), Value(t248185), SITE(161465)); t248185; });
return undefined;
}
}
if (truthy(({ const bool t248188 = (!truthy(get(f3_98634, NM(299), SITE(161466))) && !truthy(get(self, NM(178), SITE(161467)))); !t248188 ? Value(t248188) : ({ const Value t248186 = get(get(global(NM(5), SITE(161468)), NM(6), SITE(161469)), NM(18), SITE(161470)); ({ const Value t248187[] = {TX(1743)}; invoke(t248186, NM(2342), SITE(161471), t248187, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(much2_98635)) {
{
if (equal(much2_98635, Value(2.0))) {
{
if (truthy(({ const Value t248189 = pour_98667->v; truthy(t248189) ? t248189 : dry6_98666; }))) {
{
if (truthy(get(self, NM(1698), SITE(161472)))) {
{
Value q2_98815 = ({ const Value t248190 = x_98628; ({ const Value t248191[] = {Value(0.0), Value(((num(h4_98630) - prof_98638) - 46.0)), Value(0.0), Value(((num(h4_98630) - prof_98638) - 28.0))}; invoke(t248190, NM(265), SITE(161473), t248191, uint32_t(4)); }); });
(void)({ const Value t248192 = q2_98815; ({ const Value t248193[] = {Value(0.0), TX(13777)}; invoke(t248192, NM(43), SITE(161474), t248193, uint32_t(2)); }); });
(void)({ const Value t248194 = q2_98815; ({ const Value t248195[] = {Value(1.0), TX(14296)}; invoke(t248194, NM(43), SITE(161475), t248195, uint32_t(2)); }); });
(void)({ const Value t248196 = q2_98815; set(x_98628, NM(25), t248196, SITE(161476)); t248196; });
(void)({ const Value t248197 = x_98628; ({ const Value t248198[] = {Value(0.0), Value(((num(h4_98630) - prof_98638) - 46.0)), w_98629, Value(18.0)}; invoke(t248197, NM(44), SITE(161477), t248198, uint32_t(4)); }); });
(void)({ const Value t248199 = TX(14296); set(x_98628, NM(25), t248199, SITE(161478)); t248199; });
(void)({ const Value t248200 = x_98628; ({ const Value t248201[] = {Value(0.0), Value(((num(h4_98630) - prof_98638) - 28.0)), w_98629, Value(28.0)}; invoke(t248200, NM(44), SITE(161479), t248201, uint32_t(4)); }); });
}
}
(void)({ const Value t248202 = TX(15); set(x_98628, NM(33), t248202, SITE(161480)); t248202; });
(void)({ const double t248203 = 5.0; set(x_98628, NM(34), Value(t248203), SITE(161481)); t248203; });
if (truthy(pour_98667->v)) {
(void)f17443(l_98652, ((num(h4_98630) - prof_98638) - 12.0), x_98628, fuel2_98668, level2_98670);
}
if (truthy(dry6_98666)) {
{
(void)({ const Value t248204 = get(G.C_30, NM(36), SITE(161482)); set(x_98628, NM(25), t248204, SITE(161483)); t248204; });
(void)({ const Value t248205 = TX(9); set(x_98628, NM(28), t248205, SITE(161484)); t248205; });
(void)({ const Value t248206 = x_98628; ({ const Value t248207[] = {dry6_98666, Value(e_98653), Value(((num(h4_98630) - prof_98638) - 12.0))}; invoke(t248206, NM(29), SITE(161485), t248207, uint32_t(3)); }); });
(void)({ const Value t248208 = TX(12); set(x_98628, NM(28), t248208, SITE(161486)); t248208; });
}
}
(void)({ const Value t248209 = TX(101); set(x_98628, NM(33), t248209, SITE(161487)); t248209; });
(void)({ const double t248210 = 0.0; set(x_98628, NM(34), Value(t248210), SITE(161488)); t248210; });
}
}
return undefined;
}
}
(void)({ const Value t248211[] = {Value(y_98648), listed({listed({time_98677, TX(14290), Value(1.0)}), listed({limit_98665, TX(14291), Value(1.0)}), (truthy(({ const Value t248212 = pour_98667->v; truthy(t248212) ? t248212 : dry0_98676; })) ? listed({fuel2_98668->v, FUEL0_98669}) : (truthy(trip3_98656) ? listed({trip3_98656, TRIP0_98657, Value(1.0)}) : listed({thirst2_98683, THIRST0_98684}))), listed({range3_98679, RANGE0_98680, low9_98685})})}; call(lay3_98658, undefined, t248211, uint32_t(2)); });
if (truthy(prof_98638)) {
(void)({ Value t248213 = made(SHAPE(1923), {Value(0.0), Value((num(h4_98630) - prof_98638)), w_98629, Value(prof_98638)}); Value t248214 = get(self, NM(119), SITE(161489)); f2333(x_98628, t248213, t248214, made(SHAPE(2431), {get(self, NM(1752), SITE(161490)), get(self, NM(102), SITE(161491)), Value((mph_98633 ? 16.0 : 12.0)), (mph_98633 ? TX(659) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
Value l1_98686 = (truthy(({ const Value t248220 = ({ const Value t248219 = get(f3_98634, NM(299), SITE(161494)); !truthy(t248219) ? t248219 : ({ const Value t248217 = get(get(global(NM(5), SITE(161495)), NM(6), SITE(161496)), NM(18), SITE(161497)); ({ const Value t248218[] = {TX(4817)}; invoke(t248217, NM(2342), SITE(161498), t248218, uint32_t(1)); }); }); }); !truthy(t248220) ? t248220 : get(self, NM(1472), SITE(161499)); })) ? Value(Jmin((e_98653 - 104.0), num(({ const Value t248215 = get(self, NM(1472), SITE(161492)); ({ const Value t248216[] = {l_98652, Value((y_98648 - 11.0)), Value(e_98653), Value((y_98648 + 20.0))}; invoke(t248215, NM(470), SITE(161493), t248216, uint32_t(4)); }); })))) : l_98652);
(void)({ const Value t248221[] = {Value(y_98648), listed({listed({time_98677, TX(14290), Value(1.0)}), listed({warm15_98678, TX(14284)}), listed({high4_98681, (mph_98633 ? TX(14285) : TX(14286)), Value(0.0), peak3_98660}), listed({tilt2_98682, TX(14287), Value(0.0), wedge2_98661->v}), listed({limit_98665, TX(14291)}), (truthy(trip3_98656) ? listed({trip3_98656, TRIP0_98657, Value(1.0)}) : listed({glue({TX(14288), ({ const Value t248222 = Value(f17430(get(self, NM(2569), SITE(161500)), mph_98633)); ({ const Value t248223[] = {Value(1.0)}; invoke(t248222, NM(174), SITE(161501), t248223, uint32_t(1)); }); }), TX(197), len2_98664}), glue({TX(14289), len2_98664})}))}), l1_98686}; call(lay3_98658, undefined, t248221, uint32_t(3)); });
if (truthy(two7_98636)) {
{
Value q2_98816 = ({ const Value t248224 = get(self, NM(2412), SITE(161502)); truthy(t248224) ? t248224 : Value(object()); }); double fast_98817 = (mph_98633 ? 60.0 : 100.0);
(void)({ const Value t248225[] = {Value((y_98648 + 18.0)), listed({listed({fuel2_98668->v, FUEL0_98669}), listed({thirst2_98683, THIRST0_98684}), listed({(!looseEqual(get(q2_98816, NM(937), SITE(161506)), null) ? glue({TX(14292), Value(fast_98817), TX(197), ({ const Value t248226 = get(q2_98816, NM(937), SITE(161503)); ({ const Value t248227[] = {Value((less(get(q2_98816, NM(937), SITE(161504)), Value(99.9), 0) ? (1.0 + double((m3_98654 > 400.0))) : 0.0))}; invoke(t248226, NM(174), SITE(161505), t248227, uint32_t(1)); }); }), TX(2676)}) : TX(2)), glue({TX(14292), Value(fast_98817), TX(14297), ((m3_98654 > 400.0) ? Value(8.0) : TX(2)), TX(2676)})}), listed({(less(get(q2_98816, NM(13), SITE(161509)), Value(1.0), 1) ? glue({TX(4919), ({ const Value t248228 = G.U_21; ({ const Value t248229[] = {get(q2_98816, NM(13), SITE(161507))}; invoke(t248228, NM(167), SITE(161508), t248229, uint32_t(1)); }); })}) : TX(2)), TX(14294)}), listed({(less(get(t_98627, NM(2385), SITE(161511)), Value(0.0), 1) ? glue({TX(14279), Value(Jround(f17430(Value((num(get(t_98627, NM(2385), SITE(161510))) * 1000.0)), mph_98633))), (narrow2_98662 ? TX(2) : add(TX(197), len2_98664))}) : TX(2)), glue({TX(14298), (narrow2_98662 ? TX(2) : add(TX(197), len2_98664))}), low9_98685})}), l1_98686}; call(lay3_98658, undefined, t248225, uint32_t(3)); });
}
}
if (truthy(prof_98638)) {
(void)({ Value t248230 = made(SHAPE(1923), {Value(0.0), Value((num(h4_98630) - prof_98638)), w_98629, Value(prof_98638)}); Value t248231 = get(self, NM(119), SITE(161512)); f2333(x_98628, t248230, t248231, made(SHAPE(2431), {get(self, NM(1752), SITE(161513)), get(self, NM(102), SITE(161514)), Value((mph_98633 ? 16.0 : 12.0)), (mph_98633 ? TX(659) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// constructor 150697
Value w17517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_98972 = c[0]; 
(void)({ const Value t248987 = pad3_98972; set(self, NM(736), t248987, SITE(162113)); t248987; });
(void)({ const double t248988 = 1.0; set(self, NM(1392), Value(t248988), SITE(162114)); t248988; });
(void)({ const Value t248989 = Value(array()); set(self, NM(2775), t248989, SITE(162115)); t248989; });
(void)({ const double t248990 = 0.0; set(self, NM(828), Value(t248990), SITE(162116)); t248990; });
(void)({ const double t248992 = ({ const double t248991 = 0.0; set(self, NM(4), Value(t248991), SITE(162117)); t248991; }); set(self, NM(77), Value(t248992), SITE(162118)); t248992; });
(void)({ const Value t248993 = listed({Value(0.0), Value(0.0)}); set(self, NM(2079), t248993, SITE(162119)); t248993; });
(void)({ const Value t248994 = null; set(self, NM(35), t248994, SITE(162120)); t248994; });
(void)({ const double t248995 = 0.0; set(self, NM(151), Value(t248995), SITE(162121)); t248995; });
(void)({ const double t248996 = 0.0; set(self, NM(135), Value(t248996), SITE(162122)); t248996; });
return self;
}
// still 150721
Value w17521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249015 = Value(array()); set(self, NM(2775), t249015, SITE(162143)); t249015; });
if (truthy(({ const Value t249016 = element(get(self, NM(2079), SITE(162144)), 0.0); truthy(t249016) ? t249016 : element(get(self, NM(2079), SITE(162145)), 1.0); }))) {
{
(void)({ const double t249017 = 0.0; set(self, NM(135), Value(t249017), SITE(162146)); t249017; });
(void)({ const Value t249018 = self; ({ const Value t249019[] = {Value(0.0), Value(0.0)}; invoke(t249018, NM(2313), SITE(162147), t249019, uint32_t(2)); }); });
}
}
return undefined;
}
// none 151468
Value w17551(const Call& c) { (void)c;     Value x_99043 = c[0]; 
(void)({ const double t249164 = 1.0; set(get(x_99043, NM(181), SITE(162273)), NM(1192), Value(t249164), SITE(162274)); t249164; });
return TX(14372);
}
// ask 151557
Value w17574(const Call& c) { (void)c;      
return listed({TX(14475), listed({listed({TX(3223), TX(14476), TX(14477)}), listed({TX(2776), TX(14478), TX(14479)})})});
}
// then 151607
Value w17591(const Call& c) { (void)c;     Value x_99076 = c[0]; Value k_99077 = c[1]; 
return (equal(k_99077, TX(120)) ? listed({listed({TX(1392), TX(3939)}), listed({TX(1392), TX(1410)}), listed({TX(2), TX(14527)}), listed({TX(3159), TX(14528), TX(14529)}), listed({TX(2), TX(14530)}), listed({TX(3159), TX(14531), TX(6400)})}) : listed({listed({TX(1392), TX(14532)}), listed({TX(3159), TX(14533), TX(6400)}), listed({TX(2), TX(14534)}), listed({TX(3159), TX(14535), TX(6400)})}));
}
// act 151635
Value w17600(const Call& c) { (void)c;     Value x_99086 = c[0]; Value k_99087 = c[1]; 
(void)({ const double t249180 = 1.0; set(get(x_99086, NM(181), SITE(162304)), NM(1987), Value(t249180), SITE(162305)); t249180; });
if (equal(k_99087, TX(7978))) {
(void)({ const double t249181 = 1.0; set(get(x_99086, NM(181), SITE(162306)), NM(539), Value(t249181), SITE(162307)); t249181; });
}
return undefined;
}
// none 151735
Value w17631(const Call& c) { (void)c;     Value x_99118 = c[0]; Value D9_99119 = c[1]; 
(void)f4927(x_99118, TX(2), D9_99119);
return (equal(get(get(x_99118, NM(181), SITE(162340)), NM(1976), SITE(162341)), TX(2951)) ? TX(14717) : TX(14718));
}
// then 151867
Value w17673(const Call& c) { (void)c;     Value x_99148 = c[0]; Value k_99149 = c[1]; 
return (equal(k_99149, TX(2950)) ? listed({listed({TX(1392), TX(14799)}), listed({TX(2), TX(14788)}), listed({TX(2453), TX(14711), TX(14529)}), listed({TX(2453), TX(14789), TX(14529)})}) : listed({listed({TX(2453), TX(14850), TX(6400)}), listed({TX(2), TX(14851)})}));
}
// act 151884
Value w17682(const Call& c) { (void)c;     Value x_99157 = c[0]; Value k_99158 = c[1]; 
if (equal(k_99158, TX(14860))) {
(void)({ Value t249233 = get(x_99157, NM(181), SITE(162383)); ({ const double t249232 = ({ Value t249231 = get(x_99157, NM(181), SITE(162381)); ({ const double t249230 = ({ const double t249229 = 1.0; set(get(x_99157, NM(181), SITE(162379)), NM(1996), Value(t249229), SITE(162380)); t249229; }); set(t249231, NM(3858), Value(t249230), SITE(162382)); t249230; }); }); set(t249233, NM(1995), Value(t249232), SITE(162384)); t249232; }); });
}
return undefined;
}
// act 151995
Value w17713(const Call& c) { (void)c;     Value x_99188 = c[0]; Value k_99189 = c[1]; Value D9_99190 = c[2]; 
(void)({ const Value t249251 = TX(2957); set(get(get(x_99188, NM(77), SITE(162407)), NM(1978), SITE(162408)), NM(75), t249251, SITE(162409)); t249251; });
(void)({ const double t249252 = 1.0; set(get(x_99188, NM(181), SITE(162410)), NM(257), Value(t249252), SITE(162411)); t249252; });
(void)({ const Value t249253 = D9_99190; ({ const Value t249254[] = {get(x_99188, NM(77), SITE(162412))}; invoke(t249253, NM(2499), SITE(162413), t249254, uint32_t(1)); }); });
if (equal(k_99189, TX(205))) {
{
(void)({ const double t249255 = 0.0; set(get(x_99188, NM(181), SITE(162414)), NM(1739), Value(t249255), SITE(162415)); t249255; });
(void)({ const double t249256 = 1.0; set(get(x_99188, NM(181), SITE(162416)), NM(3863), Value(t249256), SITE(162417)); t249256; });
(void)({ const Value t249257 = D9_99190; ({ const Value t249258[] = {get(x_99188, NM(77), SITE(162418)), TX(14399)}; invoke(t249257, NM(3864), SITE(162419), t249258, uint32_t(2)); }); });
}
}
return undefined;
}
// say2 152585
Value w17838(const Call& c) { (void)c;     Value s2_99331 = c[0]; Value key7_99332 = c[1]; Value a2_99333 = c[2]; 
double k_99334 = std::floor(({ double t249390 = f4967(s2_99331); (t249390 * num(lengthOf(a2_99333, SITE(162649)))); }));
if ((less(lengthOf(a2_99333, SITE(162650)), Value(1.0), 1) && ({ Value t249391 = element(get(s2_99331, NM(2034), SITE(162651)), key7_99332); equal(t249391, Value(k_99334)); }))) {
(void)(k_99334 = ({ double t249392 = (k_99334 + 1.0); Jmod(t249392, num(lengthOf(a2_99333, SITE(162652)))); }));
}
(void)({ Value t249394 = get(s2_99331, NM(2034), SITE(162653)); ({ const double t249393 = k_99334; put(t249394, key7_99332, Value(t249393)); t249393; }); });
return element(a2_99333, k_99334);
}
// canHave 152724
Value w17858(const Call& c) { Globals& G = *now_; (void)c;     Value i_99375 = c[0]; 
return ({ const Value t249450 = ({ const Value t249448 = global(NM(50), SITE(162671)); ({ const Value t249449[] = {G.FAULTS_4632}; invoke(t249448, NM(442), SITE(162672), t249449, uint32_t(1)); }); }); ({ const Value t249451[] = {Value(function(w17859, "", 1, {i_99375}, 2))}; invoke(t249450, NM(52), SITE(162673), t249451, uint32_t(1)); }); });
}
// him 152786
Value w17866(const Call& c) { (void)c;     Value r_99389 = c[0]; 
return (equal(get(r_99389, NM(3869), SITE(162688)), TX(1346)) ? TX(15332) : TX(15333));
}
// own7 152960
Value w17919(const Call& c) { (void)c;     Value s2_99497 = c[0]; Value id_99498 = c[1]; 
return ({ const Value t249667 = get(s2_99497, NM(1389), SITE(162833)); ({ const Value t249668[] = {Value(function(w17920, "", 1, {id_99498}, 2))}; invoke(t249667, NM(355), SITE(162834), t249668, uint32_t(1)); }); });
}
// thirst 153113
Value w17960(const Call& c) { Globals& G = *now_; (void)c;     Value i_99569 = c[0]; 
return ({ const Value t249833 = element(made(SHAPE(2460), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_99569); !t249833.none() ? t249833 : ({ const Value t249817[] = {Value((equal(({ Value t249831; t249831 = ({ const Value t249832 = element(G.CARS4_4610, i_99569); if (t249832.none()) goto L249830; get(t249832, NM(56), SITE(162931)); }); L249830: t249831; }), TX(1226)) ? (2.8 + (2.4 * num(({ const Value t249821 = ({ Value t249819; t249819 = ({ const Value t249820 = element(G.T3_4615, i_99569); if (t249820.none()) goto L249818; get(t249820, NM(521), SITE(162928)); }); L249818: t249819; }); truthy(t249821) ? t249821 : Value(0.6); })))) : ({ double t249829 = (3.4 + (1.7 * num(({ const Value t249825 = ({ Value t249823; t249823 = ({ const Value t249824 = element(G.T3_4615, i_99569); if (t249824.none()) goto L249822; get(t249824, NM(521), SITE(162929)); }); L249822: t249823; }); truthy(t249825) ? t249825 : Value(2.0); })))); (t249829 * (truthy(({ Value t249827; t249827 = ({ const Value t249828 = element(G.T3_4615, i_99569); if (t249828.none()) goto L249826; get(t249828, NM(2017), SITE(162930)); }); L249826: t249827; })) ? 0.82 : 1.0)); })))}; call(G.r2_4596, undefined, t249817, uint32_t(1)); }); });
}
// ok 153524
Value w18081(const Call& c) { (void)c;      
return Value(true);
}
// function 153660
Value w18094(const Call& c) { (void)c;     Value x_99708 = c[0]; 
return get(x_99708, NM(181), SITE(163140));
}
// repay 154040
Value w18141(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99871 = c[0]; Value v_99872 = c[1]; 
(void)({ const Value t250716[] = {s2_99871}; call(G.free2_4787, undefined, t250716, uint32_t(1)); });
(void)({ const Value t250717[] = {get(s2_99871, NM(1954), SITE(163575)), TX(15519)}; call(G.need2_4786, undefined, t250717, uint32_t(2)); });
(void)(v_99872 = Value(({ double t250718 = num(v_99872); Jmin(t250718, std::ceil(num(get(get(s2_99871, NM(1954), SITE(163576)), NM(12), SITE(163577))))); })));
(void)({ const Value t250719[] = {s2_99871, v_99872}; call(G.cash_4789, undefined, t250719, uint32_t(2)); });
(void)f4979(s2_99871, Value((-num(v_99872))), TX(3016));
(void)({ const Value t250720 = get(s2_99871, NM(1954), SITE(163578)); const Value t250722 = get(t250720, NM(12), SITE(163579)); const double t250723 = (num(t250722) - num(v_99872)); set(t250720, NM(12), Value(t250723), SITE(163580)); t250723; });
if (less(get(get(s2_99871, NM(1954), SITE(163581)), NM(12), SITE(163582)), Value(0.0), 2)) {
{
(void)({ const Value t250724 = null; set(s2_99871, NM(1954), t250724, SITE(163583)); t250724; });
(void)({ const Value t250725[] = {s2_99871, TX(15520), TX(2779)}; call(G.note_4676, undefined, t250725, uint32_t(3)); });
}
}
return undefined;
}
// ch 155562
Value w18259(const Call& c) { (void)c;     Value label2_100129 = c[0]; Value d_100130 = c[1]; Value t251521 = c[2]; if (t251521.undef()) t251521 = Value(object()); Value x_100131 = t251521; 
return ({ Obj* t251522 = object(7); t251522->put(NM(1948), label2_100129); t251522->put(NM(920), d_100130); t251522->put(NM(476), TX(2)); t251522->put(NM(477), Value(0.0)); t251522->put(NM(1952), Value(0.0)); t251522->put(NM(852), TX(2)); copyInto(t251522, x_100131); Value{t251522}; });
}
// guard 155564
Value w18261(const Call& c) { (void)c;     Value s2_100135 = c[0]; Value c2_100136 = c[1]; 
if ((((!truthy(get(c2_100136, NM(852), SITE(164299))) && less(get(c2_100136, NM(477), SITE(164300)), Value(0.0), 1)) && !truthy(get(c2_100136, NM(2092), SITE(164301)))) && ({ Value t251525 = get(s2_100135, NM(883), SITE(164302)); less(t251525, get(c2_100136, NM(477), SITE(164303)), 0); }))) {
(void)({ const Value t251526 = TX(3194); set(c2_100136, NM(852), t251526, SITE(164304)); t251526; });
}
if (((!truthy(get(c2_100136, NM(852), SITE(164305))) && less(get(c2_100136, NM(1952), SITE(164306)), Value(0.0), 1)) && ({ Value t251529 = get(s2_100135, NM(1952), SITE(164307)); less(t251529, Value(({ Value t251528 = get(c2_100136, NM(1952), SITE(164308)); Jmin(num(t251528), num(({ const Value t251527 = get(c2_100136, NM(457), SITE(164309)); truthy(t251527) ? t251527 : get(c2_100136, NM(1952), SITE(164310)); }))); })), 0); }))) {
(void)({ const Value t251530 = TX(2918); set(c2_100136, NM(852), t251530, SITE(164311)); t251530; });
}
return c2_100136;
}
// mixc13 156357
Value w18486(const Call& c) { (void)c;     Value a2_100607 = c[0]; Value b_100608 = c[1]; Value u_100609 = c[2]; 
return ({ const Value t253480 = a2_100607; ({ const Value t253481[] = {Value(function(w18487, "", 2, {b_100608, u_100609}, 2))}; invoke(t253480, NM(16), SITE(166473), t253481, uint32_t(1)); }); });
}
// key 157414
Value w18629(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_4991;
}
// covered 157715
Value w18669(const Call& c) { Globals& G = *now_; (void)c;     Value p_101011 = c[0]; Value t254464 = c[1]; if (t254464.undef()) t254464 = Value(object()); Value s2_101012 = t254464; 
(void)({ const Value t254465 = p_101011; ({ const Value t254466[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t254465, NM(315), SITE(167351), t254466, uint32_t(3)); }); });
for (Walk t254467(listed({Value(0.24), Value(0.92)})); t254467.next();) { Value a2_101013 = t254467.now();
{
(void)({ const Value t254468 = p_101011; ({ const Value t254469[] = {listed({listed({a2_101013, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4061), Value(0.05)}; invoke(t254468, NM(255), SITE(167352), t254469, uint32_t(3)); }); });
(void)({ const Value t254470 = p_101011; ({ const Value t254471[] = {a2_101013, Value(0.04), Value(0.04), G.IRON_4960}; invoke(t254470, NM(112), SITE(167353), t254471, uint32_t(4)); }); });
}
}
if (truthy(get(s2_101012, NM(276), SITE(167354)))) {
{
(void)({ const Value t254472 = p_101011; ({ const Value t254473[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4061), Value(0.07)}; invoke(t254472, NM(255), SITE(167355), t254473, uint32_t(3)); }); });
(void)({ const Value t254474 = p_101011; ({ const Value t254475[] = {Value(0.58), Value(0.92), Value(function(w18670, "", 1, {}, 2))}; invoke(t254474, NM(431), SITE(167356), t254475, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t254476 = p_101011; ({ const Value t254477[] = {TX(16271), ({ const Value t254478 = p_101011; ({ const Value t254479[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16272)}), listed({Value(0.5), G.SHEET2_4959}), listed({Value(1.0), TX(6113)})}; invoke(t254478, NM(236), SITE(167357), t254479, uint32_t(7)); }); })}; invoke(t254476, NM(217), SITE(167358), t254477, uint32_t(2)); }); });
(void)({ const Value t254480[] = {p_101011, listed({TX(16273), TX(16274), TX(16275), TX(16276), TX(16277)})}; call(G.folds_4969, undefined, t254480, uint32_t(2)); });
(void)({ const Value t254481 = p_101011; ({ const Value t254482[] = {Value(0.58), Value(0.9), Value(function(w18671, "", 1, {}, 2)), Value(0.03)}; invoke(t254481, NM(431), SITE(167359), t254482, uint32_t(4)); }); });
return undefined;
}
// function 158066
Value w18690(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_101079 = c.fn->held_()[0]; const double deck4_101077 = num(c.fn->held_()[1]);  Value p3_101082 = c[0]; 
return ({ const Value t254683[] = {p3_101082, R3_101079, Value(deck4_101077), Value(0.0)}; call(G.posts2_4981, undefined, t254683, uint32_t(4)); });
}
// function 158604
Value w18804(const Call& c) { (void)c;     Value c2_101374 = c[0]; 
return Value(!less(get(c2_101374, NM(488), SITE(168038)), Value(0.0), 1));
}
// mixc 158655
Value w18844(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc15_5018;
}
// overall 159395
Value w18923(const Call& c) { (void)c;     Value p_101568 = c[0]; Value s2_101569 = c[1]; 
(void)({ const Value t255998 = p_101568; ({ const Value t255999[] = {Value(0.28), Value(1.06), Value(0.02), TX(1697)}; invoke(t255998, NM(112), SITE(168476), t255999, uint32_t(4)); }); });
Value c2_101570 = (equal(get(s2_101569, NM(638), SITE(168478)), Value(2.0)) ? TX(3902) : (truthy(get(s2_101569, NM(638), SITE(168477))) ? TX(16478) : TX(3826))); Value e_101571 = (equal(get(s2_101569, NM(638), SITE(168480)), Value(2.0)) ? TX(4170) : (truthy(get(s2_101569, NM(638), SITE(168479))) ? TX(1661) : TX(16479)));
(void)({ const Value t256000 = p_101568; ({ const Value t256001[] = {TX(16480), ({ const Value t256002 = p_101568; ({ const Value t256003[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(16481)}), listed({Value(0.4), c2_101570}), listed({Value(1.0), TX(16482)})}; invoke(t256002, NM(236), SITE(168481), t256003, uint32_t(7)); }); })}; invoke(t256000, NM(217), SITE(168482), t256001, uint32_t(2)); }); });
(void)({ const Value t256004 = p_101568; ({ const Value t256005[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_101571, Value(0.01)}; invoke(t256004, NM(183), SITE(168483), t256005, uint32_t(3)); }); });
for (Walk t256006(listed({Value(0.12), Value(0.44)})); t256006.next();) { Value a2_101572 = t256006.now();
(void)({ const Value t256007 = p_101568; ({ const Value t256008[] = {listed({listed({a2_101572, Value(0.94)}), listed({Value((num(a2_101572) - (less(a2_101572, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_101571, Value(0.018)}; invoke(t256007, NM(183), SITE(168484), t256008, uint32_t(3)); }); });
}
if (equal(get(s2_101569, NM(638), SITE(168485)), Value(2.0))) {
(void)({ const Value t256009 = p_101568; ({ const Value t256010[] = {TX(16483), Value(0.19), Value(0.82), Value(0.045), e_101571}; invoke(t256009, NM(122), SITE(168486), t256010, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_101569, NM(638), SITE(168487)))) {
{
(void)({ const Value t256011 = p_101568; ({ const Value t256012[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2445), Value(0.0)}; invoke(t256011, NM(126), SITE(168488), t256012, uint32_t(6)); }); });
(void)({ const Value t256013 = p_101568; ({ const Value t256014[] = {TX(4438), Value(0.365), Value(0.762), Value(0.03), TX(3818)}; invoke(t256013, NM(122), SITE(168489), t256014, uint32_t(5)); }); });
}
}
}
return undefined;
}
// talk 159984
Value w18973(const Call& c) { (void)c;     Value a2_101697 = c[0]; 
return ({ Obj* t256331 = object(3); copyInto(t256331, a2_101697); t256331->put(NM(246), ({ const Value t256334 = ({ const Value t256332 = get(a2_101697, NM(246), SITE(168762)); ({ const Value t256333[] = {Value(function(w18974, "", 1, {}, 2))}; invoke(t256332, NM(52), SITE(168763), t256333, uint32_t(1)); }); }); ({ const Value t256335[] = {Value(function(w18975, "", 1, {}, 2))}; invoke(t256334, NM(16), SITE(168764), t256335, uint32_t(1)); }); })); t256331->put(NM(53), Value(function(w18976, "at", 1, {a2_101697}, 2))); Value{t256331}; });
}
// function 160139
Value w19025(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 160156
Value w19036(const Call& c) { (void)c;      
return undefined;
}
// function 160665
Value w19100(const Call& c) { (void)c;     Value q3_102052 = c[0]; 
return Value(less(element(q3_102052, 0.0), Value(0.3), 1));
}
// dead 160799
Value w19139(const Call& c) { Globals& G = *now_; (void)c;     Value d_102123 = c[0]; Value G16_102124 = c[1]; Value t257513 = c[2]; if (t257513.undef()) t257513 = Value(0.0); Value t_102125 = t257513; Value run9_102126 = c[3]; 
return made(SHAPE(2610), {({ const Value t257514[] = {d_102123, G16_102124}; call(G.wrecked_5118, undefined, t257514, uint32_t(2)); }), (equal(get(d_102123, NM(135), SITE(169475)), TX(4387)) ? listed({({ const Value t257515[] = {d_102123, G16_102124, Value(G.UP_5107), Value(0.0), Value(0.0), made(SHAPE(899), {Value(1.0)})}; call(G.ghost_5108, undefined, t257515, uint32_t(6)); }), Value(function(w19140, "", 1, {G16_102124, t_102125, run9_102126}, 2))}) : listed({({ const Value t257516[] = {d_102123, G16_102124, (equal(get(d_102123, NM(135), SITE(169474)), TX(2578)) ? get(({ const Value t257517[] = {d_102123}; call(G.low7_5105, undefined, t257517, uint32_t(1)); }), NM(169), SITE(169473)) : Value(G.CHIN_5104)), Value(0.0), Value(0.0), made(SHAPE(906), {Value(0.25)})}; call(G.ghost_5108, undefined, t257516, uint32_t(6)); })}))});
}
// function 162302
Value w19237(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102377 = c.fn->held_()[0]; const double x_102389 = num(c.fn->held_()[1]); const Value a2_102379 = c.fn->held_()[2]; const Value r_102378 = c.fn->held_()[3]; const Value c2_102375 = c.fn->held_()[4];  Value p2_102393 = c[0]; 
return ({ const Value t257982[] = {p2_102393, get(G16_102377, NM(110), SITE(169806)), get(G16_102377, NM(539), SITE(169807)), Value(((-(x_102389 - num(a2_102379))) / num(r_102378))), get(c2_102375, NM(1019), SITE(169808))}; call(G.wheel3_1501, undefined, t257982, uint32_t(5)); });
}
// function 162317
Value w19243(const Call& c) { (void)c;     Value c2_102409 = c[0]; 
return get(get(c2_102409, NM(425), SITE(169852)), NM(928), SITE(169853));
}
// function 162414
Value w19273(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102498 = c[0]; 
return ({ const Value t258257[] = {p3_102498, Value(0.17), TX(3751)}; call(G.spanner_1527, undefined, t258257, uint32_t(3)); });
}
// function 162820
Value w19350(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_102692 = c.fn->held_()[0]; Box* kind3_102691 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_102694 = ({ const Value t258800 = x_102692; invoke(t258800, NM(3742), SITE(170492), nullptr, uint32_t(0)); }); Value h4_102695 = ({ Value t258801 = kind3_102691->v; f5868(t258801, get(x_102692, NM(3739), SITE(170493)), undefined); }); Value b_102696 = ({ const Value t258802 = x_102692; ({ const Value t258803[] = {Value(2.0), lengthOf(element(h4_102695, 0.0), SITE(170494)), get(x_102692, NM(3739), SITE(170495))}; invoke(t258802, NM(3740), SITE(170496), t258803, uint32_t(3)); }); });
(void)({ const Value t258804 = h4_102695; ({ const Value t258805[] = {Value(function(w19351, "", 2, {b_102696}, 2))}; invoke(t258804, NM(21), SITE(170497), t258805, uint32_t(1)); }); });
(void)({ const bool t258806 = false; set(c2_102694, NM(3743), Value(t258806), SITE(170498)); t258806; });
(void)({ const Value t258807 = b_102696; set(c2_102694, NM(1659), t258807, SITE(170499)); t258807; });
Value l_102697 = ({ const Value t258808 = x_102692; invoke(t258808, NM(3638), SITE(170500), nullptr, uint32_t(0)); });
(void)({ const Value t258809 = TX(13990); set(l_102697, NM(89), t258809, SITE(170501)); t258809; });
(void)({ const double t258810 = 160.0; set(get(l_102697, NM(3639), SITE(170502)), NM(495), Value(t258810), SITE(170503)); t258810; });
(void)({ const Value t258811 = l_102697; ({ const Value t258812[] = {c2_102694}; invoke(t258811, NM(3629), SITE(170504), t258812, uint32_t(1)); }); });
(void)({ const Value t258813 = c2_102694; ({ const Value t258814[] = {get(self, NM(585), SITE(170505))}; invoke(t258813, NM(3629), SITE(170506), t258814, uint32_t(1)); }); });
return l_102697;
}
// takes 162966
Value w19358(const Call& c) { Globals& G = *now_; (void)c;     Value I2_102708 = c[0]; Value k_102709 = c[1]; 
return (truthy(element(G.NAMES12_5201, k_102709)) ? ({ const Value t258839 = element(G.NAMES12_5201, k_102709); ({ const Value t258840[] = {Value(function(w19359, "", 1, {I2_102708}, 2))}; invoke(t258839, NM(52), SITE(170528), t258840, uint32_t(1)); }); }) : ({ const Value t258843 = ({ const Value t258841 = global(NM(50), SITE(170529)); ({ const Value t258842[] = {I2_102708}; invoke(t258841, NM(442), SITE(170530), t258842, uint32_t(1)); }); }); ({ const Value t258844[] = {Value(function(w19360, "", 1, {k_102709}, 2))}; invoke(t258843, NM(52), SITE(170531), t258844, uint32_t(1)); }); }));
}
// function 163010
Value w19367(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_102718 = c.fn->held_()[0];  Value e_102719 = c[0]; 
(void)({ const Value t258900 = get(self, NM(524), SITE(170596)); ({ const Value t258901[] = {id_102718}; invoke(t258900, NM(496), SITE(170597), t258901, uint32_t(1)); }); });
(void)({ const Value t258903 = add(({ const Value t258902 = global(NM(511), SITE(170598)); invoke(t258902, NM(937), SITE(170599), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1556), t258903, SITE(170600)); t258903; });
(void)({ const Value t258904 = global(NM(2276), SITE(170601)); ({ const Value t258905[] = {TX(16710), e_102719}; invoke(t258904, NM(36), SITE(170602), t258905, uint32_t(2)); }); });
return undefined;
}
// due2 163112
Value w19389(const Call& c) { (void)c;      
return Value(0.0);
}
// function 163539
Value w19444(const Call& c) { (void)c;   const Value V3_102925 = c.fn->held_()[0];  Value q2_102933 = c[0]; 
return Value(((less(({ Value t259793 = get(q2_102933, NM(7), SITE(171474)); add(t259793, get(q2_102933, NM(4), SITE(171475))); }), Value(0.0), 1) && ({ Value t259794 = get(q2_102933, NM(7), SITE(171476)); less(t259794, get(V3_102925, NM(4), SITE(171477)), 0); })) && less(({ Value t259795 = get(q2_102933, NM(8), SITE(171478)); add(t259795, get(q2_102933, NM(182), SITE(171479))); }), Value(0.0), 1)));
}
// function 163730
Value w19479(const Call& c) { (void)c;   const Value G16_103003 = c.fn->held_()[0]; const double up6_103011 = num(c.fn->held_()[1]);  Value p2_103060 = c[0]; 
for (Walk t260315(get(G16_103003, NM(1699), SITE(171969))); t260315.next();) { Value m3_103061 = t260315.now();
(void)({ const Value t260316 = p2_103060; ({ const Value t260317[] = {m3_103061, Value(0.0), Value(function(w19480, "", 1, {Value(up6_103011), G16_103003}, 2))}; invoke(t260316, NM(431), SITE(171970), t260317, uint32_t(3)); }); });
}
return undefined;
}
// person 163829
Value w19490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103108 = c[0]; Value m3_103109 = c[1]; Value s2_103110 = c[2]; 
Value V3_103111 = get(self, NM(2201), SITE(172074)); double y_103112 = ({ double t260396 = ({ Value t260394 = get(V3_103111, NM(8), SITE(172075)); (num(t260394) - ({ Value t260393 = ({ const Value t260392 = get(m3_103109, NM(8), SITE(172076)); truthy(t260392) ? t260392 : Value(0.0); }); (num(t260393) * num(get(V3_103111, NM(135), SITE(172077)))); })); }); (t260396 - (truthy(get(m3_103109, NM(108), SITE(172080))) ? ({ double t260395 = (equal(get(self, NM(419), SITE(172078)), TX(2879)) ? 0.13 : 0.2); (t260395 * num(get(V3_103111, NM(135), SITE(172079)))); }) : 0.0)); }); Value a2_103113 = ({ const Value t260397 = V3_103111; ({ const Value t260398[] = {get(m3_103109, NM(7), SITE(172081))}; invoke(t260397, NM(83), SITE(172082), t260398, uint32_t(1)); }); }); Value L3_103114 = ({ const Value t260401 = ({ Value t260400 = G.LOOKS4_5170; element(t260400, ({ const Value t260399 = get(m3_103109, NM(91), SITE(172083)); truthy(t260399) ? t260399 : get(m3_103109, NM(907), SITE(172084)); })); }); truthy(t260401) ? t260401 : get(G.LOOKS4_5170, NM(908), SITE(172085)); });
(void)({ double t260402 = (0.3 * num(get(V3_103111, NM(135), SITE(172086)))); double t260403 = Jmax(2.0, (0.055 * num(get(V3_103111, NM(135), SITE(172087))))); f1760(x_103108, a2_103113, Value(y_103112), Value(t260402), Value(t260403), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_103115 = ({ Obj* t260404 = object(4); copyInto(t260404, L3_103114); copyInto(t260404, m3_103109); t260404->put(NM(135), ({ const Value t260405 = get(L3_103114, NM(135), SITE(172088)); truthy(t260405) ? t260405 : Value(1.0); })); t260404->put(NM(123), get(self, NM(122), SITE(172089))); Value{t260404}; });
if (truthy(({ const bool t260408 = ({ Value t260406 = get(o_103115, NM(111), SITE(172090)); !equal(t260406, ({ 0.0; undefined; })); }); !t260408 ? Value(t260408) : ({ const Value t260407 = get(o_103115, NM(57), SITE(172091)); truthy(t260407) ? t260407 : get(o_103115, NM(630), SITE(172092)); }); }))) {
(void)({ const double t260409 = 1.0; set(o_103115, NM(635), Value(t260409), SITE(172093)); t260409; });
}
(void)eraseName(o_103115, NM(7));
(void)eraseName(o_103115, NM(8));
(void)f523(x_103108, a2_103113, Value(y_103112), get(V3_103111, NM(135), SITE(172094)), o_103115);
if (truthy(({ const Value t260415 = ({ const Value t260413 = ({ Value t260411; t260411 = ({ const Value t260412 = get(self, NM(2107), SITE(172095)); if (t260412.none()) goto L260410; get(t260412, NM(1948), SITE(172096)); }); L260410: t260411; }); !truthy(t260413) ? t260413 : Value(equal(get(m3_103109, NM(57), SITE(172097)), TX(51))); }); !truthy(t260415) ? t260415 : Value((({ Value t260414 = get(V3_103111, NM(135), SITE(172098)); (num(t260414) * num(get(G.Pen2_1493, NM(108), SITE(172099)))); }) > 30.0)); }))) {
{
Value d_103116 = ({ const Value t260416 = get(m3_103109, NM(114), SITE(172100)); truthy(t260416) ? t260416 : Value(1.0); });
(void)({ const Value t260418 = ({ const Value t260417[] = {x_103108, get(V3_103111, NM(135), SITE(172101))}; construct(G.Pen2_1493, t260417, uint32_t(2)); }); ({ const Value t260419[] = {add(a2_103113, Value(({ double t260420 = (num(d_103116) * 0.33); (t260420 * num(get(V3_103111, NM(135), SITE(172102)))); }))), Value((y_103112 - ({ double t260422 = (({ Value t260421 = get(m3_103109, NM(111), SITE(172103)); equal(t260421, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t260422 * num(get(V3_103111, NM(135), SITE(172104)))); }))), Value(function(w19491, "", 1, {self}, 2))}; invoke(t260418, NM(53), SITE(172105), t260419, uint32_t(3)); }); });
}
}
return undefined;
}
// constructor 163931
Value w19512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_103178 = c[0]; 
(void)({ const Value t260547 = app_103178; set(self, NM(3520), t260547, SITE(172224)); t260547; });
Value box10_103179 = ({ const Value t260550 = ({ const Value t260548 = global(NM(5), SITE(172225)); ({ const Value t260549[] = {TX(16754)}; invoke(t260548, NM(39), SITE(172226), t260549, uint32_t(1)); }); }); set(self, NM(82), t260550, SITE(172227)); t260550; });
(void)({ const Value t260551 = TX(16755); set(box10_103179, NM(2344), t260551, SITE(172228)); t260551; });
(void)({ const Value t260552 = TX(16756); set(box10_103179, NM(2348), t260552, SITE(172229)); t260552; });
(void)({ const Value t260555 = ({ const Value t260553 = box10_103179; ({ const Value t260554[] = {TX(13830)}; invoke(t260553, NM(2366), SITE(172230), t260554, uint32_t(1)); }); }); set(self, NM(3985), t260555, SITE(172231)); t260555; });
(void)({ const Value t260558 = ({ const Value t260556 = box10_103179; ({ const Value t260557[] = {TX(2396)}; invoke(t260556, NM(2366), SITE(172232), t260557, uint32_t(1)); }); }); set(self, NM(2083), t260558, SITE(172233)); t260558; });
(void)({ const Value t260561 = ({ const Value t260559 = box10_103179; ({ const Value t260560[] = {TX(18)}; invoke(t260559, NM(2366), SITE(172234), t260560, uint32_t(1)); }); }); set(self, NM(128), t260561, SITE(172235)); t260561; });
Value snd_103180 = ({ const Value t260563 = ({ const Value t260562[] = {get(app_103178, NM(522), SITE(172236))}; construct(G.ShopSound_5205, t260562, uint32_t(1)); }); set(self, NM(900), t260563, SITE(172237)); t260563; });
(void)({ const Value t260565 = ({ const Value t260564[] = {get(self, NM(128), SITE(172238)), made(SHAPE(2673), {Value(function(w19513, "load", 0, {app_103178}, 2)), Value(function(w19514, "save", 1, {app_103178}, 2)), Value(function(w19515, "engineOf", 1, {}, 2)), Value(function(w19516, "sound", 0, {snd_103180}, 2)), Value(function(w19517, "hold", 0, {snd_103180}, 2)), Value(function(w19518, "tick", 1, {snd_103180}, 2))})}; construct(G.Shop_5218, t260564, uint32_t(2)); }); set(self, NM(360), t260565, SITE(172239)); t260565; });
(void)({ Value t260567; t260567 = ({ const Value t260569 = ({ const Value t260568 = get(global(NM(1109), SITE(172240)), NM(5), SITE(172241)); if (t260568.none()) goto L260566; get(t260568, NM(3986), SITE(172242)); }); if (t260569.none()) goto L260566; const Value t260570 = get(t260569, NM(2351), SITE(172243)); if (t260570.none()) goto L260566; ({ const Value t260571[] = {TX(16757), Value(function(w19519, "", 0, {self}, 2))}; call(t260570, t260569, t260571, uint32_t(2)); }); }); L260566: t260567; });
(void)({ Value t260573 = get(self, NM(360), SITE(172244)); ({ const Value t260572 = Value(function(w19520, "", 1, {app_103178, self}, 2)); set(t260573, NM(2545), t260572, SITE(172245)); t260572; }); });
(void)({ Value t260575 = get(get(self, NM(360), SITE(172246)), NM(2187), SITE(172247)); ({ const Value t260574 = Value(function(w19521, "", 0, {app_103178}, 2)); set(t260575, NM(2098), t260574, SITE(172248)); t260574; }); });
(void)({ const Value t260576 = get(self, NM(3985), SITE(172249)); ({ const Value t260577[] = {TX(4401), Value(function(w19522, "", 1, {self}, 2))}; invoke(t260576, NM(2351), SITE(172250), t260577, uint32_t(2)); }); });
return self;
}
// pushed2 164319
Value w19594(const Call& c) { (void)c;     Value G16_103376 = c[0]; 
return get(G16_103376, NM(1131), SITE(172707));
}
// engine 164687
Value w19643(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_103495 = c[0]; 
return ({ Value t261288; t261288 = ({ const Value t261289 = get(self, NM(3616), SITE(172886)); const Value t261290 = get(t261289, NM(1834), SITE(172887)); if (t261290.none()) goto L261287; ({ const Value t261291[] = {on13_103495}; call(t261290, t261289, t261291, uint32_t(1)); }); }); L261287: t261288; });
}
// close 164784
Value w19664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(173043)))) {
return undefined;
}
(void)({ const bool t261494 = false; set(self, NM(101), Value(t261494), SITE(173044)); t261494; });
if (truthy(get(get(self, NM(509), SITE(173045)), NM(336), SITE(173046)))) {
(void)({ Value t261496; t261496 = ({ const Value t261497 = get(self, NM(3520), SITE(173047)); const Value t261498 = get(t261497, NM(2098), SITE(173048)); if (t261498.none()) goto L261495; call(t261498, t261497, nullptr, uint32_t(0)); }); L261495: t261496; });
}
(void)({ Value t261500; t261500 = ({ const Value t261501 = get(self, NM(900), SITE(173049)); if (t261501.none()) goto L261499; invoke(t261501, NM(3960), SITE(173050), nullptr, uint32_t(0)); }); L261499: t261500; });
if (truthy(get(self, NM(2131), SITE(173051)))) {
{
(void)({ const bool t261502 = false; set(self, NM(2131), Value(t261502), SITE(173052)); t261502; });
(void)({ Value t261504; t261504 = ({ const Value t261505 = get(self, NM(3520), SITE(173053)); const Value t261506 = get(t261505, NM(1963), SITE(173054)); if (t261506.none()) goto L261503; ({ const Value t261507[] = {null}; call(t261506, t261505, t261507, uint32_t(1)); }); }); L261503: t261504; });
}
}
(void)({ const Value t261508 = null; set(get(self, NM(509), SITE(173055)), NM(336), t261508, SITE(173056)); t261508; });
(void)({ const Value t261509 = null; set(get(self, NM(509), SITE(173057)), NM(2034), t261509, SITE(173058)); t261509; });
(void)({ const Value t261510 = get(get(self, NM(324), SITE(173059)), NM(18), SITE(173060)); ({ const Value t261511[] = {TX(4613)}; invoke(t261510, NM(2372), SITE(173061), t261511, uint32_t(1)); }); });
(void)({ const Value t261512 = get(self, NM(82), SITE(173062)); invoke(t261512, NM(2372), SITE(173063), nullptr, uint32_t(0)); });
Value d_103529 = get(self, NM(1326), SITE(173064));
(void)({ const Value t261513 = null; set(self, NM(1326), t261513, SITE(173065)); t261513; });
(void)({ Value t261515; t261515 = ({ const Value t261516 = d_103529; if (t261516.none()) goto L261514; call(t261516, undefined, nullptr, uint32_t(0)); }); L261514: t261515; });
return undefined;
}
// out10 165214
Value f19718(Value b_103798, double n3_103799, double big3_103800, Value col_103801, double al_103802, Value life_103803, Value t_103781, Value ex_103785, Value p_103778) { Globals& G = *now_; 
double a2_103804 = (num(t_103781) - num(b_103798));
if (((a2_103804 <= 0.0) || less(Value(a2_103804), life_103803, 1))) {
return undefined;
}
double q2_103805 = (a2_103804 / num(life_103803)); double s2_103806 = (1.0 - std::exp(((-a2_103804) * 1.9))); double X_103807 = (({ double t262063 = (num(get(ex_103785, NM(7), SITE(173320))) - 0.05); (t262063 - (((big3_103800 * 1.15) * s2_103806) * (0.7 + (0.5 * num(({ const Value t262062[] = {Value(9.0), Value(n3_103799)}; call(G.hash_224, undefined, t262062, uint32_t(2)); })))))); }) - (0.1 * a2_103804)); Value Y_103808 = add(({ Value t262065 = get(ex_103785, NM(8), SITE(173321)); add(t262065, Value(((0.16 + (0.3 * num(({ const Value t262064[] = {Value(8.0), Value(n3_103799)}; call(G.hash_224, undefined, t262064, uint32_t(2)); })))) * a2_103804))); }), Value((0.05 * std::sin(((a2_103804 * 2.0) + n3_103799))))); double g_103809 = f19717(X_103807, Y_103808);
(void)({ const Value t262066[] = {p_103778, Value(X_103807), Value(Jmax(num(Y_103808), 0.05)), Value(((0.05 + ((big3_103800 * 0.5) * std::sqrt(q2_103805))) * (0.7 + (0.5 * num(({ const Value t262067[] = {Value(7.0), Value(n3_103799)}; call(G.hash_224, undefined, t262067, uint32_t(2)); })))))), ({ const Value t262068 = col_103801; ({ const Value t262069[] = {Value(function(w19719, "", 1, {Value(g_103809)}, 2))}; invoke(t262068, NM(16), SITE(173322), t262069, uint32_t(1)); }); }), Value(((al_103802 * Jmin(1.0, (a2_103804 * 9.0))) * Jpow((1.0 - q2_103805), 1.1))), Value(n3_103799)}; call(G.smoke4_5293, undefined, t262066, uint32_t(7)); });
return undefined;
}
// function 165531
Value w19766(const Call& c) { Globals& G = *now_; (void)c;   const Value o_103995 = c.fn->held_()[0];  Value v_103997 = c[0]; Value i_103998 = c[1]; 
return Value(double(i32(num(({ const Value t262616[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_103998), v_103997, o_103995}; call(G.mix34_5281, undefined, t262616, uint32_t(3)); }))) | i32(0.0)));
}
// still 165659
Value w19786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t262737 = ({ Value t262734; t262734 = ({ const Value t262735 = get(self, NM(3520), SITE(173747)); const Value t262736 = get(t262735, NM(2364), SITE(173748)); if (t262736.none()) goto L262733; call(t262736, t262735, nullptr, uint32_t(0)); }); L262733: t262734; }); !t262737.none() ? t262737 : Value(2.0); })));
}
// land 166400
Value f19859(double i_104448) { Globals& G = *now_; 
double s2_104449 = double(i32((i_104448 / 10.0)) | i32(0.0)); double q2_104450 = Jmod(i_104448, 10.0);
return ({ const Value t263913[] = {f19858(s2_104449), Value((num(element(G.LOTTIME_5331, s2_104449)) - 0.02)), Value(((q2_104450 + 1.0) / 10.0))}; call(G.mix35_5337, undefined, t263913, uint32_t(3)); });
}
// function 166915
Value w19942(const Call& c) { (void)c;     Value p2_104714 = c[0]; 
return ({ const Value t264551 = p2_104714; ({ const Value t264552[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264551, NM(315), SITE(175298), t264552, uint32_t(4)); }); });
}
// function 166940
Value w19951(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_104739 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_104740 = c[0]; 
return ({ const Value t264643 = self; ({ const Value t264644[] = {p6_104740, i_104739->v}; invoke(t264643, NM(816), SITE(175368), t264644, uint32_t(2)); }); });
}
// clock 167681
Value w20039(const Call& c) { (void)c;     Value q2_105186 = c[0]; 
return made(SHAPE(2723), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3309), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14106), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4401), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1132), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(3930), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(3930), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(693), Value((-2.0)), Value(0.7)})}), Value(function(w20040, "back", 1, {}, 2)), Value(function(w20041, "live", 2, {}, 2))});
}
// back 168061
Value w20103(const Call& c) { Globals& G = *now_; (void)c;     Value p_105344 = c[0]; 
return ({ const Value t266055[] = {p_105344, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_5436, undefined, t266055, uint32_t(4)); });
}
// constructor 168691
Value w20212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_105610 = c[0]; 
(void)({ const Value t266895[] = {app_105610, TX(17508), Value(array())}; superCall(self, c.fn, t266895, uint32_t(3), fresh); });
(void)({ const Value t266896 = get(self, NM(82), SITE(176373)); ({ const Value t266897[] = {TX(17029), TX(17227)}; invoke(t266896, NM(2353), SITE(176374), t266897, uint32_t(2)); }); });
(void)({ const Value t266898 = self; invoke(t266898, NM(2273), SITE(176375), nullptr, uint32_t(0)); });
return self;
}
// function 168735
Value w20222(const Call& c) { (void)c;   const Value E2_105623 = c.fn->held_()[0]; const Value W8_105624 = c.fn->held_()[1]; const double h4_105630 = num(c.fn->held_()[2]);  Value p2_105641 = c[0]; 
return ({ const Value t266966 = E2_105623; ({ const Value t266967[] = {p2_105641, W8_105624, Value(h4_105630)}; invoke(t266966, NM(533), SITE(176474), t266967, uint32_t(3)); }); });
}
// grass2 169053
Value w20237(const Call& c) { Globals& G = *now_; (void)c;     Value p_105702 = c[0]; Value w_105703 = c[1]; Value y_105704 = c[2]; Value t267060 = c[3]; if (t267060.undef()) t267060 = TX(16798); Value a2_105705 = t267060; Value t267061 = c[4]; if (t267061.undef()) t267061 = TX(17535); Value b_105706 = t267061; Value t267062 = c[5]; if (t267062.undef()) t267062 = Value(60.0); Value n3_105707 = t267062; Value t267063 = c[6]; if (t267063.undef()) t267063 = Value(0.8); Value low9_105708 = t267063; 
(void)({ const Value t267064 = p_105702; ({ const Value t267065[] = {Value((-0.1)), Value((-num(low9_105708))), add(w_105703, Value(0.2)), add(low9_105708, y_105704), ({ const Value t267066 = p_105702; ({ const Value t267067[] = {Value(0.0), y_105704, Value(0.0), Value(((-num(low9_105708)) * 0.7)), listed({Value(0.0), a2_105705}), listed({Value(1.0), b_105706})}; invoke(t267066, NM(236), SITE(176543), t267067, uint32_t(6)); }); }), Value(0.0)}; invoke(t267064, NM(126), SITE(176544), t267065, uint32_t(6)); }); });
{ double i_105709 = 0.0;
for (; less(Value(i_105709), n3_105707, 0); (i_105709 = (i_105709 + 1.0))) {
{
double x_105710 = (num(({ const Value t267069[] = {Value(1.0), Value(i_105709)}; call(G.hash_224, undefined, t267069, uint32_t(2)); })) * num(w_105703)); double q2_105711 = ({ double t267072 = (num(y_105704) - 0.03); (t267072 - ({ Value t267071 = ({ const Value t267070[] = {Value(2.0), Value(i_105709)}; call(G.hash_224, undefined, t267070, uint32_t(2)); }); (num(t267071) * num(add(y_105704, Value((num(low9_105708) * 0.6))))); })); }); double h4_105712 = (0.05 + (0.07 * num(({ const Value t267073[] = {Value(3.0), Value(i_105709)}; call(G.hash_224, undefined, t267073, uint32_t(2)); }))));
(void)({ const Value t267074 = p_105702; ({ const Value t267075[] = {listed({listed({Value(x_105710), Value(q2_105711)}), listed({Value((x_105710 - 0.02)), Value((q2_105711 + h4_105712))})}), (truthy(Jmod(i_105709, 3.0)) ? TX(17536) : TX(17537)), Value(0.012)}; invoke(t267074, NM(183), SITE(176545), t267075, uint32_t(3)); }); });
(void)({ const Value t267076 = p_105702; ({ const Value t267077[] = {listed({listed({Value(x_105710), Value(q2_105711)}), listed({Value((x_105710 + 0.025)), Value((q2_105711 + (h4_105712 * 0.8)))})}), (truthy(Jmod(i_105709, 2.0)) ? TX(17538) : TX(17539)), Value(0.012)}; invoke(t267076, NM(183), SITE(176546), t267077, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 169954
Value w20397(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106176 = c.fn->held_()[0]; const Value go4_106178 = c.fn->held_()[1];  Value x_106180 = c[0]; Value k_106181 = c[1]; 
return ({ double t268394 = (num(k_106181) * 0.92); f653(x_106180, TX(1106), Value(0.0), Value(0.0), Value(t268394), ({ Obj* t268392 = object(5); t268392->put(NM(123), t_106176); t268392->put(NM(114), Value((-1.0))); t268392->put(NM(291), Value(function(w20398, "tint", 1, {}, 2))); t268392->put(NM(49), Value(5.0)); copyInto(t268392, ((less(go4_106178, Value(0.0), 1) && less(go4_106178, Value(9.0), 0)) ? made(SHAPE(2371), {Value((num(go4_106178) * 2.6))}) : made(SHAPE(2801), {Value((0.4 * num(({ const Value t268393[] = {t_106176, Value(2.0), Value(3.0)}; call(G.st3_5365, undefined, t268393, uint32_t(3)); }))))}))); Value{t268392}; })); });
}
// over 169987
Value w20406(const Call& c) { (void)c;     Value p_106196 = c[0]; 
(void)({ const Value t268439 = p_106196; ({ const Value t268440[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4473), Value(0.015)}; invoke(t268439, NM(183), SITE(177152), t268440, uint32_t(3)); }); });
(void)({ const Value t268441 = p_106196; ({ const Value t268442[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t268441, NM(314), SITE(177153), t268442, uint32_t(5)); }); });
(void)({ const Value t268443 = p_106196; ({ const Value t268444[] = {Value(1.6), Value(2.36), Value(0.045), TX(16982), Value(0.0)}; invoke(t268443, NM(112), SITE(177154), t268444, uint32_t(5)); }); });
return undefined;
}
// function 170381
Value w20459(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106348 = c.fn->held_()[0]; const Value r_106350 = c.fn->held_()[1]; const Value b_106349 = c.fn->held_()[2];  Value __106352 = c[0]; Value i_106353 = c[1]; 
return listed({add(a2_106348, Value((num(r_106350) * num(({ const Value t268894[] = {Value(({ double t268895 = ((num(i_106353) * num(G.TAU86_5462)) / 6.0); (t268895 + (num(a2_106348) * 9.0)); }))}; call(G.cos10_5467, undefined, t268894, uint32_t(1)); }))))), add(b_106349, Value((num(r_106350) * num(({ const Value t268896[] = {Value(({ double t268897 = ((num(i_106353) * num(G.TAU86_5462)) / 6.0); (t268897 + (num(a2_106348) * 9.0)); }))}; call(G.sin11_5466, undefined, t268896, uint32_t(1)); })))))});
}
// function 171122
Value w20624(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106867 = c[0]; 
return ({ const Value t270104[] = {p2_106867, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(2767), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5483, undefined, t270104, uint32_t(5)); });
}
// function 171646
Value w20708(const Call& c) { (void)c;     Value r_107069 = c[0]; 
return (truthy(get(r_107069, NM(1213), SITE(178657))) ? ({ const Value t270859 = r_107069; invoke(t270859, NM(1214), SITE(178656), nullptr, uint32_t(0)); }) : null);
}
// here 172257
Value w20876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107414 = c[0]; 
Value who4_107415 = ({ const Value t272173 = ({ Value t272172 = made(SHAPE(1027), {TX(2873)}); element(t272172, get(get(self, NM(360), SITE(180077)), NM(419), SITE(180078))); }); truthy(t272173) ? t272173 : get(get(self, NM(360), SITE(180079)), NM(419), SITE(180080)); }); Value heard_107416 = ({ const Value t272174 = get(v_107414, NM(1950), SITE(180081)); ({ const Value t272175[] = {Value(function(w20877, "", 1, {}, 2))}; invoke(t272174, NM(355), SITE(180082), t272175, uint32_t(1)); }); }); Value l_107418 = Value(array());
if (!truthy(heard_107416)) {
return TX(2);
}
for (Walk t272176(get(v_107414, NM(1950), SITE(180083))); t272176.next();) { Value g_107429 = t272176.now();
for (Walk t272177(get(g_107429, NM(1947), SITE(180084))); t272177.next();) { Value c2_107430 = t272177.now();
if (truthy(({ const Value t272178 = get(c2_107430, NM(920), SITE(180085)); !truthy(t272178) ? t272178 : Value(equal(f20878(get(c2_107430, NM(920), SITE(180086))), who4_107415)); }))) {
{
Value k_107431 = element(get(c2_107430, NM(920), SITE(180087)), 0.0);
(void)({ const Value t272179 = l_107418; ({ const Value t272180[] = {({ Obj* t272181 = object(3); copyInto(t272181, c2_107430); t272181->put(NM(476), (!equal(k_107431, TX(625)) ? get(c2_107430, NM(476), SITE(180088)) : (equal(who4_107415, TX(2873)) ? ({ const Value t272182 = get(c2_107430, NM(476), SITE(180089)); ({ const Value t272183[] = {regex(TX(18347), ""), TX(2)}; invoke(t272182, NM(1534), SITE(180090), t272183, uint32_t(2)); }); }) : (truthy(({ const Value t272184 = regex(TX(18349), ""); ({ const Value t272185[] = {get(c2_107430, NM(476), SITE(180091))}; invoke(t272184, NM(210), SITE(180092), t272185, uint32_t(1)); }); })) ? TX(18348) : TX(2))))); t272181->put(NM(1948), (equal(k_107431, TX(625)) ? get(g_107429, NM(1933), SITE(180093)) : (equal(k_107431, TX(4526)) ? glue({element(({ const Value t272186 = get(c2_107430, NM(1948), SITE(180094)); ({ const Value t272187[] = {TX(1)}; invoke(t272186, NM(20), SITE(180095), t272187, uint32_t(1)); }); }), 0.0), TX(18350)}) : (equal(k_107431, TX(4525)) ? element(({ const Value t272188 = get(c2_107430, NM(1948), SITE(180096)); ({ const Value t272189[] = {TX(3531)}; invoke(t272188, NM(20), SITE(180097), t272189, uint32_t(1)); }); }), 0.0) : (equal(k_107431, TX(2858)) ? glue({TX(18351), element(({ const Value t272190 = get(g_107429, NM(37), SITE(180098)); ({ const Value t272191[] = {TX(2794)}; invoke(t272190, NM(20), SITE(180099), t272191, uint32_t(1)); }); }), 0.0)}) : get(c2_107430, NM(1948), SITE(180100))))))); Value{t272181}; })}; invoke(t272179, NM(2), SITE(180101), t272180, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t272194 = ({ const Value t272192 = get(heard_107416, NM(1947), SITE(180102)); ({ const Value t272193[] = {Value(function(w20879, "", 1, {who4_107415}, 2))}; invoke(t272192, NM(52), SITE(180103), t272193, uint32_t(1)); }); }); set(heard_107416, NM(1947), t272194, SITE(180104)); t272194; });
if (equal(who4_107415, TX(2873))) {
(void)({ const Value t272197 = ({ const Value t272195 = get(v_107414, NM(1950), SITE(180105)); ({ const Value t272196[] = {Value(function(w20880, "", 1, {}, 2))}; invoke(t272195, NM(52), SITE(180106), t272196, uint32_t(1)); }); }); set(v_107414, NM(1950), t272197, SITE(180107)); t272197; });
}
(void)({ const Value t272198 = l_107418; ({ const Value t272199[] = {Value(function(w20881, "", 2, {}, 2))}; invoke(t272198, NM(67), SITE(180108), t272199, uint32_t(1)); }); });
Value name_107419 = ({ Value t272201; t272201 = element(({ const Value t272203 = ({ const Value t272202 = element(G.HANDS_4644, who4_107415); if (t272202.none()) goto L272200; get(t272202, NM(64), SITE(180109)); }); ({ const Value t272204[] = {TX(197)}; invoke(t272203, NM(20), SITE(180110), t272204, uint32_t(1)); }); }), 0.0); L272200: t272201; }); Value head6_107420 = (equal(who4_107415, TX(2873)) ? TX(18352) : glue({TX(18353), name_107419, TX(18354)})); Value text2_107421 = get(heard_107416, NM(37), SITE(180111)); Value risk_107422 = ({ Arr* t272205 = array(1); spread(t272205, ({ const Value t272206[] = {({ const Value t272209 = ({ const Value t272207 = l_107418; ({ const Value t272208[] = {Value(function(w20882, "", 1, {}, 2))}; invoke(t272207, NM(52), SITE(180112), t272208, uint32_t(1)); }); }); ({ const Value t272210[] = {Value(function(w20883, "", 1, {}, 2))}; invoke(t272209, NM(16), SITE(180113), t272210, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180114)), t272206, uint32_t(1)); })); Value{t272205}; }); Value once3_107423 = (!equal(who4_107415, TX(2873)) ? get(element(G.HANDS_4644, who4_107415), NM(48), SITE(180115)) : (equal(lengthOf(risk_107422, SITE(180116)), Value(1.0)) ? element(risk_107422, 0.0) : TX(2))); Value mine5_107424 = (truthy(({ const bool t272214 = equal(who4_107415, TX(2873)); !t272214 ? Value(t272214) : once3_107423; })) ? glue({TX(18355), ({ const Value t272211 = element(once3_107423, 0.0); invoke(t272211, NM(1974), SITE(180117), nullptr, uint32_t(0)); }), ({ const Value t272212 = once3_107423; ({ const Value t272213[] = {Value(1.0)}; invoke(t272212, NM(211), SITE(180118), t272213, uint32_t(1)); }); })}) : once3_107423);
if (truthy(({ const bool t272215 = equal(who4_107415, TX(2873)); !t272215 ? Value(t272215) : once3_107423; }))) {
{
for (Walk t272216(l_107418); t272216.next();) { Value c2_107438 = t272216.now();
if (equal(get(c2_107438, NM(476), SITE(180119)), once3_107423)) {
(void)({ const Value t272217 = TX(2); set(c2_107438, NM(476), t272217, SITE(180120)); t272217; });
}
}
}
}
Value first3_107425 = ({ const Value t272218 = l_107418; ({ const Value t272219[] = {Value(0.0), Value(5.0)}; invoke(t272218, NM(211), SITE(180121), t272219, uint32_t(2)); }); }); Value more7_107426 = ({ const Value t272220 = l_107418; ({ const Value t272221[] = {Value(5.0)}; invoke(t272220, NM(211), SITE(180122), t272221, uint32_t(1)); }); });
(void)({ const Value t272222 = TX(2); set(heard_107416, NM(37), t272222, SITE(180123)); t272222; });
(void)({ const Value t272223 = TX(18356); set(heard_107416, NM(1933), t272223, SITE(180124)); t272223; });
return glue({TX(18357), ({ const Value t272224[] = {head6_107420}; call(G.h3_5539, undefined, t272224, uint32_t(1)); }), TX(18185), ({ const Value t272225[] = {text2_107421}; call(G.h3_5539, undefined, t272225, uint32_t(1)); }), TX(2642), (truthy(({ const Value t272227 = lengthOf(l_107418, SITE(180125)); !truthy(t272227) ? t272227 : mine5_107424; })) ? glue({TX(2700), ({ const Value t272226[] = {mine5_107424}; call(G.h3_5539, undefined, t272226, uint32_t(1)); }), TX(2642)}) : TX(2)), (truthy(({ const Value t272229 = lengthOf(l_107418, SITE(180126)); truthy(t272229) ? t272229 : Value(equal(who4_107415, TX(2873))); })) ? TX(2) : glue({TX(18358), ({ const Value t272228[] = {name_107419}; call(G.h3_5539, undefined, t272228, uint32_t(1)); }), TX(18359)})), ({ const Value t272232 = ({ const Value t272230 = first3_107425; ({ const Value t272231[] = {Value(function(w20884, "", 1, {self}, 2))}; invoke(t272230, NM(16), SITE(180127), t272231, uint32_t(1)); }); }); ({ const Value t272233[] = {TX(2)}; invoke(t272232, NM(17), SITE(180128), t272233, uint32_t(1)); }); }), (truthy(lengthOf(more7_107426, SITE(180131))) ? ({ const Value t272234 = self; ({ const Value t272235[] = {glue({TX(18360), who4_107415}), TX(18361), Value(toStr(lengthOf(more7_107426, SITE(180129)))), TX(2), Value(function(w20885, "", 0, {more7_107426, self}, 2)), Value(true)}; invoke(t272234, NM(4035), SITE(180130), t272235, uint32_t(6)); }); }) : TX(2)), TX(2687)});
}
// pull 173521
Value w21014(const Call& c) { Globals& G = *now_; (void)c;     Value v_107638 = c[0]; 
(void)(G.drawn_5689 = v_107638);
if ((less(v_107638, Value(0.3), 1) && !G.pulled_5672)) {
{
(void)(G.pulled_5672 = true);
(void)(G.handAt_5668 = ({ const Value t273241 = global(NM(1026), SITE(181117)); invoke(t273241, NM(937), SITE(181118), nullptr, uint32_t(0)); }));
(void)(G.wasSet_5673 = G.handOn_5667);
}
} else {
if ((less(v_107638, Value(0.3), 2) && G.pulled_5672)) {
{
(void)(G.pulled_5672 = false);
if ((G.handSelf_5670 && !truthy(G.wasSet_5673))) {
return undefined;
}
(void)(G.handSelf_5670 = false);
}
}
}
if (truthy(({ const bool t273242 = G.handSelf_5670; !t273242 ? Value(t273242) : G.handOn_5667; }))) {
return undefined;
}
(void)(G.handOn_5667 = Value(less(v_107638, Value(0.0), 1)));
(void)({ const Value t273243 = G.host3_5560; ({ const Value t273244[] = {TX(2725), made(SHAPE(1048), {Value(70.0), v_107638})}; invoke(t273243, NM(2313), SITE(181119), t273244, uint32_t(2)); }); });
return undefined;
}
// lampDown 173564
Value w21026(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_5699, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t273295 = 1.0; set(G.lamps2_5698, NM(428), Value(t273295), SITE(181140)); t273295; });
}
return undefined;
}
// function 173782
Value w21070(const Call& c) { Globals& G = *now_; (void)c;   const Value i_107669 = c.fn->held_()[0];   
return ({ const Value t273463 = G.tour_5823; ({ const Value t273464[] = {Value((truthy(i_107669) ? 1.0 : (-1.0)))}; invoke(t273463, NM(2381), SITE(181306), t273464, uint32_t(1)); }); });
}
// function 173810
Value w21081(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273485 = get(G.S36_5579, NM(1781), SITE(181321)); truthy(t273485) ? t273485 : f6066(TX(192), undefined); });
}
// tel 174703
Value w21257(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_5560, NM(937), SITE(182256));
}
// function 174862
Value w21310(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_5663, undefined, nullptr, uint32_t(0));
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f170, "form.js:58 onto"},
{(const void*)f264, "window.js:20 ink"},
{(const void*)w285, "germanyland.js:119 function"},
{(const void*)w442, "road.js:211 z"},
{(const void*)w482, "roadcars.js:99 function"},
{(const void*)f500, "roaddrivers.js:72 driver"},
{(const void*)w521, "lampmap.js:14 patch"},
{(const void*)w529, "figure.js:156 function"},
{(const void*)w584, "figure.js:210 broom"},
{(const void*)f739, "roadbeasts.js:47 leg3"},
{(const void*)w836, "roadstop.js:192 function"},
{(const void*)w859, "restplace.js:40 function"},
{(const void*)g902, "stationlocal.js:53 function"}, {(const void*)w902, "stationlocal.js:53 function"},
{(const void*)g908, "stationlocal.js:57 function"}, {(const void*)w908, "stationlocal.js:57 function"},
{(const void*)w1027, "stationlocal.js:125 function"},
{(const void*)w1077, "stationlocal.js:159 function"},
{(const void*)g1080, "stationlocal.js:160 function"}, {(const void*)w1080, "stationlocal.js:160 function"},
{(const void*)w1129, "stationwild.js:24 function"},
{(const void*)w1167, "stationwild.js:41 function"},
{(const void*)w1359, "stationmoonrest.js:40 function"},
{(const void*)g1427, "stationmoon.js:26 function"}, {(const void*)w1427, "stationmoon.js:26 function"},
{(const void*)f1482, "stationway.js:58 deepOurs"},
{(const void*)f1541, "bodylight.js:23 plate5"},
{(const void*)f1564, "carpipes.js:41 plate"},
{(const void*)f1658, "carart.js:1390 f3"},
{(const void*)w1774, "shopwrecks.js:31 function"},
{(const void*)w1889, "roadpaint.js:67 function"},
{(const void*)f1977, "roadview.js:214 tan"}, {(const void*)w1977, "roadview.js:214 tan"},
{(const void*)f1981, "roadview.js:225 cirrus"},
{(const void*)f2101, "roadview.js:512 dim12"}, {(const void*)w2101, "roadview.js:512 dim12"},
{(const void*)f2259, "roadview.js:258 farAt"},
{(const void*)w2326, "roadview.js:755 function"},
{(const void*)f2327, "roadview.js:757 lay4"},
{(const void*)f2335, "roadview.js:783 end"},
{(const void*)f2348, "roadview.js:797 key7"},
{(const void*)w2423, "nevadaview.js:125 function"},
{(const void*)f2540, "nevadacanyon.js:36 piece2"},
{(const void*)w2565, "nevadacity.js:133 function"},
{(const void*)w2582, "nevadacity.js:160 function"},
{(const void*)w2630, "africaview.js:91 function"},
{(const void*)w2666, "stalls.js:28 pick"},
{(const void*)f2676, "stalls.js:45 hung2"},
{(const void*)f2769, "asiaview.js:378 under12"},
{(const void*)f2817, "asiaplaces.js:112 shops"},
{(const void*)f3127, "mooncity.js:128 works"}, {(const void*)w3127, "mooncity.js:128 works"},
{(const void*)f3140, "mooncity.js:136 drill"}, {(const void*)w3140, "mooncity.js:136 drill"},
{(const void*)w3237, "moonsky.js:16 function"},
{(const void*)f3377, "japankit.js:126 y"},
{(const void*)w3393, "japankit.js:157 function"},
{(const void*)f3469, "japantokyo.js:138 r"},
{(const void*)w3484, "japantokyo.js:161 function"},
{(const void*)w3569, "japansights.js:21 function"},
{(const void*)f3592, "japansights.js:66 cardealer"}, {(const void*)w3592, "japansights.js:66 cardealer"},
{(const void*)f3602, "japansights.js:86 kombinat"}, {(const void*)w3602, "japansights.js:86 kombinat"},
{(const void*)f3764, "borewall.js:57 X"},
{(const void*)f3833, "sites.js:317 line8"},
{(const void*)w3862, "sites.js:350 function"},
{(const void*)w3944, "form3.js:69 function"},
{(const void*)f3973, "form3.js:146 w"},
{(const void*)w3978, "form3.js:150 round13"},
{(const void*)w4035, "form3.js:166 function"},
{(const void*)f4109, "houses.js:54 one8"},
{(const void*)f4124, "loose.js:31 blaze"},
{(const void*)w4126, "loose.js:34 function"},
{(const void*)w4142, "storypeople.js:35 function"},
{(const void*)w4236, "lines.js:9 line8"},
{(const void*)w4338, "skin.js:22 function"},
{(const void*)w4367, "solid.js:10 function"},
{(const void*)f4450, "solid.js:71 X_"}, {(const void*)w4450, "solid.js:71 X_"},
{(const void*)f4577, "traffic.js:150 big"},
{(const void*)f4585, "traffic.js:327 taxi"},
{(const void*)f4609, "traffic.js:522 hays"},
{(const void*)w4748, "order.js:11 function"},
{(const void*)w4866, "builder.js:15 function"},
{(const void*)w4916, "builder.js:98 function"},
{(const void*)f4980, "career.js:191 prize"},
{(const void*)w5114, "career.js:747 function"},
{(const void*)w5179, "career.js:923 function"},
{(const void*)w5243, "shoprudy.js:25 function"},
{(const void*)w5369, "shopollie.js:62 function"},
{(const void*)f5371, "shopollie.js:64 at14"},
{(const void*)w5560, "shopshed.js:26 function"},
{(const void*)w5601, "shopshed.js:164 at"},
{(const void*)f5824, "shopacts.js:101 fit2"}, {(const void*)w5824, "shopacts.js:101 fit2"},
{(const void*)w5827, "shopacts.js:105 function"},
{(const void*)w5915, "shopdeal.js:112 function"},
{(const void*)w5945, "shopbig.js:34 fx"},
{(const void*)w5965, "shopbig.js:72 function"},
{(const void*)w6124, "units.js:23 s"},
{(const void*)w6189, "draw.js:172 wear"},
{(const void*)w6208, "draw.js:190 function"},
{(const void*)w6284, "dials2.js:63 function"},
{(const void*)w6452, "dials.js:30 amp"},
{(const void*)w6499, "dials.js:117 function"},
{(const void*)w6641, "dials.js:396 live"},
{(const void*)w6693, "dials.js:446 live"},
{(const void*)w6745, "dials.js:577 state"},
{(const void*)w6767, "clocks.js:23 v"},
{(const void*)w6768, "clocks.js:23 v"},
{(const void*)w6769, "clocks.js:27 M"},
{(const void*)w6910, "report.js:27 start"},
{(const void*)w6927, "report.js:47 function"},
{(const void*)w6973, "roadshape.js:83 trackZ"},
{(const void*)w6997, "motion.js:97 trailOf"},
{(const void*)w7129, "water.js:64 function"},
{(const void*)w7203, "germanchurches.js:11 function"},
{(const void*)w7428, "germanysights.js:79 abbey"},
{(const void*)w7429, "germanysights.js:81 bavfarm"},
{(const void*)w7486, "germanyland.js:7 pit"},
{(const void*)w7556, "germanyland.js:166 function"},
{(const void*)w7624, "germanylittles.js:67 storknest"},
{(const void*)w7662, "europe.js:14 function"},
{(const void*)w7692, "road.js:248 slip"},
{(const void*)w7821, "roadclose.js:12 every"},
{(const void*)w7831, "roadclose.js:46 other"},
{(const void*)w7843, "roadclose.js:75 secs"},
{(const void*)w7886, "roadroom.js:23 z"},
{(const void*)w7919, "roadhand.js:19 rail"},
{(const void*)w8087, "figure.js:63 trumpet"},
{(const void*)w8186, "fauna.js:122 build"},
{(const void*)w8281, "roadyard.js:25 box3"},
{(const void*)w8359, "roadstop.js:109 constructor"},
{(const void*)g8538, "stationplays.js:106 function"}, {(const void*)w8538, "stationplays.js:106 function"},
{(const void*)g8598, "stationlife.js:59 fly"}, {(const void*)w8598, "stationlife.js:59 fly"},
{(const void*)w8609, "stationlife.js:75 who"},
{(const void*)w8724, "stationlife.js:216 indoors"},
{(const void*)w8744, "stationlife.js:241 function"},
{(const void*)w8755, "stationlife.js:248 wheel2"},
{(const void*)w8841, "africabeasts.js:10 function"},
{(const void*)w8938, "carpipes.js:32 round4"},
{(const void*)w8962, "carart.js:1311 function"},
{(const void*)w9075, "shopthings.js:1 robot"},
{(const void*)w9106, "roadage.js:55 end"},
{(const void*)w9165, "roadage.js:132 mouth"},
{(const void*)w9181, "roadage.js:155 gaps"},
{(const void*)w9377, "wild.js:90 function"},
{(const void*)w9384, "wild.js:98 snowman"},
{(const void*)w9463, "weatherview.js:118 wake"},
{(const void*)w9480, "shopthings.js:5 clamp8"},
{(const void*)w9528, "shopthings.js:92 hoist"},
{(const void*)w9571, "shopthings.js:131 mouse"},
{(const void*)w9583, "shopthings.js:139 lamp3"},
{(const void*)w9598, "shopwrecks.js:62 hung"},
{(const void*)w9620, "shopwrecks.js:84 still"},
{(const void*)w9729, "stills.js:23 old"},
{(const void*)w9781, "roadview.js:125 function"},
{(const void*)w9871, "alpsvillage.js:7 snowy"},
{(const void*)w9922, "alpsland.js:5 vineyards"},
{(const void*)w9975, "alpsregions.js:5 autumn"},
{(const void*)f10091, "nevadaview.js:11 X"}, {(const void*)w10091, "nevadaview.js:11 X"},
{(const void*)w10124, "nevadaview.js:41 yucca"},
{(const void*)w10159, "nevadaview.js:215 drivein"},
{(const void*)f10165, "nevadaview.js:227 col"},
{(const void*)w10315, "nevadaland.js:182 placed3"},
{(const void*)w10379, "nevadasights.js:12 rooted"},
{(const void*)w10380, "nevadasights.js:15 block3"},
{(const void*)w10383, "nevadasights.js:17 function"},
{(const void*)w10393, "nevadasights.js:27 saltworks"},
{(const void*)w10476, "nevadasights.js:127 radarhill"},
{(const void*)w10499, "nevadasights.js:150 loghill"},
{(const void*)w10629, "nevadalittles.js:138 function"},
{(const void*)w10696, "nevadacity.js:51 function"},
{(const void*)w10706, "nevadacity.js:77 neonyard"},
{(const void*)f10722, "nevadacity.js:110 h4"},
{(const void*)w10809, "africaplants.js:32 papyrus"},
{(const void*)w10861, "africalittles.js:41 function"},
{(const void*)f10884, "africalittles.js:56 on13"},
{(const void*)f10994, "africaview.js:59 g"},
{(const void*)w11084, "africamarket.js:21 function"},
{(const void*)w11124, "africamarket.js:71 S_wood"},
{(const void*)w11172, "asiaview.js:52 function"},
{(const void*)w11286, "asiaview.js:369 lantern"},
{(const void*)w11292, "asiaview.js:417 function"},
{(const void*)w11313, "asiaplaces.js:18 oilpalm"},
{(const void*)f11352, "asiaplaces.js:181 q2"},
{(const void*)w11443, "africaplaces.js:120 function"},
{(const void*)w11465, "africaplaces.js:146 boma"},
{(const void*)w11499, "africaplaces.js:182 function"},
{(const void*)f11524, "africaplaces.js:215 up6"},
{(const void*)w11592, "africa.js:128 dry"},
{(const void*)w11712, "asia.js:71 species"},
{(const void*)w11928, "floridaplaces.js:11 quay2"},
{(const void*)w12117, "floridacity.js:25 r"},
{(const void*)w12140, "florida.js:5 warm11"},
{(const void*)w12151, "florida.js:33 function"},
{(const void*)w12203, "moonlock.js:12 row3"},
{(const void*)w12288, "moonstamp.js:74 hall"},
{(const void*)w12293, "moonstamp.js:80 basalt"},
{(const void*)w12364, "moontown.js:91 statue"},
{(const void*)w12487, "moonlockview.js:21 stage"},
{(const void*)w12589, "dreamview.js:8 begin2"},
{(const void*)f12605, "dreamview.js:95 f3"}, {(const void*)w12605, "dreamview.js:95 f3"},
{(const void*)w12710, "japankit.js:48 halo4"},
{(const void*)w12793, "japantokyo.js:151 pair"},
{(const void*)w13034, "japanlittles.js:121 netpile"},
{(const void*)w13201, "coarse.js:6 mixc5"},
{(const void*)w13289, "sites.js:23 face"},
{(const void*)w13437, "sites.js:251 build"},
{(const void*)f13489, "close.js:17 r"},
{(const void*)w13527, "moon.js:28 over"},
{(const void*)w13725, "moon.js:167 function"},
{(const void*)w13974, "scene.js:89 woods"},
{(const void*)f13988, "scene.js:100 inBri"},
{(const void*)w14015, "scene.js:116 function"},
{(const void*)w14019, "scene.js:117 function"},
{(const void*)w14049, "scene.js:135 function"},
{(const void*)w14083, "scene.js:166 function"},
{(const void*)w14355, "traffic.js:124 lid"},
{(const void*)w14437, "traffic.js:273 face"},
{(const void*)w14481, "traffic.js:344 TR"},
{(const void*)w14488, "traffic.js:355 back"},
{(const void*)w14599, "traffic.js:549 front"},
{(const void*)w14619, "traffic.js:596 back"},
{(const void*)w14642, "traffic.js:629 moontail"},
{(const void*)w14648, "traffic.js:637 lid"},
{(const void*)w14705, "eight.js:16 ring3"},
{(const void*)w14721, "eight.js:201 bonnet"},
{(const void*)w14734, "eight.js:351 bonnet"},
{(const void*)w14829, "young.js:295 front"},
{(const void*)w14871, "young.js:677 bonnet"},
{(const void*)w14896, "street.js:18 bars3"},
{(const void*)w14910, "street.js:165 rear"},
{(const void*)f15089, "cars3.js:398 p"},
{(const void*)w15101, "cars2.js:61 dash"},
{(const void*)w15152, "groupc.js:18 rear"},
{(const void*)w15215, "hoods.js:75 draw"},
{(const void*)w15312, "maker.js:5 constructor"},
{(const void*)w15500, "others.js:51 function"},
{(const void*)w15549, "hall.js:10 function"},
{(const void*)w15609, "view.js:80 function"},
{(const void*)w15699, "young.js:2 speaker"},
{(const void*)w15749, "icons.js:10 door"},
{(const void*)w15770, "cars2.js:3 crank5"},
{(const void*)w15826, "cab.js:70 function"},
{(const void*)f15971, "scene.js:361 T4"},
{(const void*)w16014, "scene.js:567 fold"},
{(const void*)w16082, "crash.js:78 thrown"},
{(const void*)w16085, "crash.js:84 crush"},
{(const void*)w16123, "ride.js:28 draw"},
{(const void*)w16132, "ride.js:50 function"},
{(const void*)w16176, "strip.js:77 said"},
{(const void*)w16254, "garage.js:39 function"},
{(const void*)w16266, "garage.js:57 function"},
{(const void*)w16270, "garage.js:64 function"},
{(const void*)w16313, "crowd.js:57 awake"},
{(const void*)w16320, "crowd.js:99 again"},
{(const void*)f16390, "crowd.js:271 G16"},
{(const void*)g16396, "crowd.js:280 sound"}, {(const void*)w16396, "crowd.js:280 sound"},
{(const void*)w16549, "surroundlife.js:152 function"},
{(const void*)w16584, "surroundlife.js:188 function"},
{(const void*)w16606, "surroundlife.js:206 function"},
{(const void*)w16622, "surroundlife.js:210 function"},
{(const void*)w16701, "surround.js:100 function"},
{(const void*)w16882, "station.js:67 function"},
{(const void*)w16906, "station.js:126 function"},
{(const void*)w17058, "announcer.js:82 function"},
{(const void*)w17060, "announcer.js:82 function"},
{(const void*)w17091, "announcer.js:107 function"},
{(const void*)w17136, "stage.js:75 best"},
{(const void*)w17179, "stage.js:164 clock"},
{(const void*)w17200, "venue.js:41 ground"},
{(const void*)w17306, "venue.js:178 function"},
{(const void*)w17318, "roaddock.js:23 function"},
{(const void*)w17372, "tour.js:50 watch"},
{(const void*)w17424, "tour.js:173 paint"},
{(const void*)w17517, "rumble.js:7 constructor"},
{(const void*)w17521, "rumble.js:12 still"},
{(const void*)w17551, "story.js:41 none"},
{(const void*)w17574, "story.js:92 ask"},
{(const void*)w17591, "story.js:120 then"},
{(const void*)w17600, "story.js:134 act"},
{(const void*)w17631, "story.js:195 none"},
{(const void*)w17673, "story.js:269 then"},
{(const void*)w17682, "story.js:279 act"},
{(const void*)w17713, "story.js:334 act"},
{(const void*)w17838, "career.js:24 say2"},
{(const void*)w17858, "career.js:113 canHave"},
{(const void*)w17866, "career.js:170 him"},
{(const void*)w17919, "career.js:249 own7"},
{(const void*)w17960, "career.js:342 thirst"},
{(const void*)w18081, "career.js:503 ok"},
{(const void*)w18094, "career.js:552 function"},
{(const void*)w18141, "career.js:590 repay"},
{(const void*)w18259, "career.js:950 ch"},
{(const void*)w18261, "career.js:951 guard"},
{(const void*)w18486, "shopyard.js:4 mixc13"},
{(const void*)w18629, "shopollie.js:1 key"},
{(const void*)w18669, "shopollie.js:35 covered"},
{(const void*)w18690, "shopollie.js:84 function"},
{(const void*)w18804, "shopollie.js:191 function"},
{(const void*)w18844, "shopdrive.js:1 mixc"},
{(const void*)w18923, "shophome.js:38 overall"},
{(const void*)w18973, "shophome.js:122 talk"},
{(const void*)w19025, "shophome.js:146 function"},
{(const void*)w19036, "shopshed.js:5 extras"},
{(const void*)w19100, "shopshed.js:101 function"},
{(const void*)w19139, "shopshed.js:161 dead"},
{(const void*)w19237, "shoplife.js:28 function"},
{(const void*)w19243, "shoplife.js:30 function"},
{(const void*)w19273, "shoplife.js:38 function"},
{(const void*)w19350, "shopvoice.js:68 function"},
{(const void*)w19358, "shopsound.js:18 takes"},
{(const void*)w19367, "shopsound.js:27 function"},
{(const void*)w19389, "shopsound.js:45 due2"},
{(const void*)w19444, "shop.js:57 function"},
{(const void*)w19479, "shop.js:92 function"},
{(const void*)w19490, "shop.js:106 person"},
{(const void*)w19512, "shopview.js:16 constructor"},
{(const void*)w19594, "shopdeal.js:81 pushed2"},
{(const void*)w19643, "shopfilm.js:26 engine"},
{(const void*)w19664, "shopfilm.js:45 close"},
{(const void*)f19718, "firstplaces.js:92 out10"},
{(const void*)w19766, "firstplaces.js:162 function"},
{(const void*)w19786, "firstevening.js:42 still"},
{(const void*)f19859, "firstevening.js:175 land"},
{(const void*)w19942, "tin.js:104 function"},
{(const void*)w19951, "tin.js:110 function"},
{(const void*)w20039, "weekcard.js:80 clock"},
{(const void*)w20103, "weekcard.js:126 back"},
{(const void*)w20212, "weekcard.js:199 constructor"},
{(const void*)w20222, "weekcard.js:210 function"},
{(const void*)w20237, "storyart.js:20 grass2"},
{(const void*)w20397, "storyart.js:130 function"},
{(const void*)w20406, "storyart.js:131 over"},
{(const void*)w20459, "storyart.js:165 function"},
{(const void*)w20624, "storyart.js:228 function"},
{(const void*)w20708, "careerview.js:69 function"},
{(const void*)w20876, "careerview.js:254 here"},
{(const void*)w21014, "main.js:267 pull"},
{(const void*)w21026, "main.js:271 lampDown"},
{(const void*)w21070, "main.js:299 function"},
{(const void*)w21081, "main.js:300 function"},
{(const void*)w21257, "main.js:473 tel"},
{(const void*)w21310, "main.js:500 function"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
