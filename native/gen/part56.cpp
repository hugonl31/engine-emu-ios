#include "game.hpp"
// function 8554
Value w12(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_7108 = truthy(c.fn->held_()[0]); const Value b_7107 = c.fn->held_()[1]; const Value a2_7106 = c.fn->held_()[2];  Value i_7109 = c[0]; 
return ({ const Value t160 = ({ const Value t152 = G.HARD_252; ({ const Value t153[] = {get(i_7109, NM(56), SITE(95))}; invoke(t152, NM(57), SITE(96), t153, uint32_t(1)); }); }); !truthy(t160) ? t160 : (all6_7108 ? Value((({ Value t154 = get(i_7109, NM(7), SITE(97)); less(t154, add(b_7107, Value(260.0)), 0); }) && ({ Value t157 = ({ Value t156 = get(i_7109, NM(7), SITE(98)); add(t156, ({ const Value t155 = get(i_7109, NM(58), SITE(99)); truthy(t155) ? t155 : Value(0.0); })); }); less(t157, Value((num(a2_7106) - 260.0)), 1); }))) : ({ const Value t158 = listed({a2_7106, b_7107}); ({ const Value t159[] = {Value(function(w13, "", 1, {i_7109}, 2))}; invoke(t158, NM(55), SITE(100), t159, uint32_t(1)); }); })); });
}
// put6 11442
Value f176(Value l_8361, Value col_8362, double al_8363, Value c2_8308, Value css12_8309) { 
if ((!truthy(lengthOf(l_8361, SITE(1294))) || (al_8363 < 0.01))) {
return undefined;
}
(void)({ const Value t1982 = c2_8308; invoke(t1982, NM(159), SITE(1295), nullptr, uint32_t(0)); });
for (Walk t1983(l_8361); t1983.next();) { const Value t1984 = listOf(t1983.now()); Value x_8364 = element(t1984, 0.0); Value y_8365 = element(t1984, 1.0); Value w_8366 = element(t1984, 2.0); Value h4_8367 = element(t1984, 3.0);
{
(void)({ const Value t1985 = c2_8308; ({ const Value t1986[] = {x_8364, y_8365}; invoke(t1985, NM(166), SITE(1296), t1986, uint32_t(2)); }); });
(void)({ const Value t1987 = c2_8308; ({ const Value t1988[] = {add(x_8364, Value((num(w_8366) * 0.3))), Value((num(y_8365) - (num(h4_8367) * 0.5)))}; invoke(t1987, NM(165), SITE(1297), t1988, uint32_t(2)); }); });
(void)({ const Value t1989 = c2_8308; ({ const Value t1990[] = {add(x_8364, Value((num(w_8366) * 0.72))), Value((num(y_8365) - (num(h4_8367) * 0.4)))}; invoke(t1989, NM(165), SITE(1298), t1990, uint32_t(2)); }); });
(void)({ const Value t1991 = c2_8308; ({ const Value t1992[] = {add(x_8364, w_8366), y_8365}; invoke(t1991, NM(165), SITE(1299), t1992, uint32_t(2)); }); });
(void)({ const Value t1993 = c2_8308; ({ const Value t1994[] = {add(x_8364, Value((num(w_8366) * 0.5))), add(y_8365, Value((num(h4_8367) * 0.5)))}; invoke(t1993, NM(165), SITE(1300), t1994, uint32_t(2)); }); });
}
}
(void)({ const Value t1996 = ({ const Value t1995[] = {col_8362, Value(al_8363)}; call(css12_8309, undefined, t1995, uint32_t(2)); }); set(c2_8308, NM(25), t1996, SITE(1301)); t1996; });
(void)({ const Value t1997 = c2_8308; invoke(t1997, NM(161), SITE(1302), nullptr, uint32_t(0)); });
return undefined;
}
// function 12130
Value w204(const Call& c) { (void)c;     Value R3_8636 = c[0]; 
return Value((truthy(get(R3_8636, NM(63), SITE(1644))) ? 1.0 : 0.0));
}
// function 19335
Value w343(const Call& c) { (void)c;   Box* x2_9718 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9730 = c[0]; 
return ({ const Value t4933 = ({ const Value t4930 = get(q2_9730, NM(371), SITE(3076)); !truthy(t4930) ? t4930 : Value(({ Value t4929 = x2_9718->v; less(t4929, Value((num(get(q2_9730, NM(7), SITE(3077))) - 90.0)), 1); })); }); !truthy(t4933) ? t4933 : Value(({ Value t4932 = x2_9718->v; less(t4932, add(({ Value t4931 = get(q2_9730, NM(7), SITE(3078)); add(t4931, get(q2_9730, NM(58), SITE(3079))); }), Value(90.0)), 0); })); });
}
// function 19057
Value w382(const Call& c) { (void)c;   Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9863 = c[0]; 
return f362(q2_9863, TX(201), REG_9429);
}
// joint3 19070
Value f389(Value c2_9878, Box* levels_9437, Box* wished_9450, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return ({ Value t5107 = f384(get(c2_9878, NM(356), SITE(3228)), levels_9437, wished_9450, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426); element(t5107, get(c2_9878, NM(110), SITE(3229))); });
}
// function 20338
Value w481(const Call& c) { (void)c;     Value x_10357 = c[0]; 
return x_10357;
}
// under2 20588
Value f490(Value c2_10432, Value o_10433, Value x_10434, double y_10435, double m3_10436, double a2_10437, Value dark5_10438, Value time_10439, bool lit6_10440) { Globals& G = *now_; 
if ((!truthy(get(o_10433, NM(577), SITE(4091))) && !truthy(({ const Value t6167 = get(o_10433, NM(578), SITE(4092)); !truthy(t6167) ? t6167 : get(o_10433, NM(72), SITE(4093)); })))) {
return undefined;
}
(void)({ const Value t6168 = c2_10432; invoke(t6168, NM(31), SITE(4094), nullptr, uint32_t(0)); });
(void)({ const Value t6169 = c2_10432; ({ const Value t6170[] = {x_10434, Value(y_10435)}; invoke(t6169, NM(180), SITE(4095), t6170, uint32_t(2)); }); });
(void)({ const Value t6171 = c2_10432; ({ const Value t6172[] = {Value((-a2_10437))}; invoke(t6171, NM(556), SITE(4096), t6172, uint32_t(1)); }); });
(void)({ const Value t6173 = TX(296); set(c2_10432, NM(220), t6173, SITE(4097)); t6173; });

if (truthy(get(o_10433, NM(577), SITE(4098)))) {
{
(void)({ const Value t6174 = TX(97); set(c2_10432, NM(220), t6174, SITE(4099)); t6174; });
Value q2_10449 = ({ const Value t6175[] = {get(o_10433, NM(577), SITE(4100))}; call(G.hexOf_738, undefined, t6175, uint32_t(1)); }); double A3_10450 = (0.1 + (0.62 * num(dark5_10438))); double L3_10451 = (num(get(o_10433, NM(58), SITE(4101))) * m3_10436);
(void)f491(0.0, (0.1 * m3_10436), (L3_10451 * 0.62), (0.85 * m3_10436), q2_10449, A3_10450, c2_10432);
(void)({ const Value t6177 = ({ const Value t6176[] = {q2_10449, Value((0.25 + (0.7 * num(dark5_10438))))}; call(G.rgba_737, undefined, t6176, uint32_t(2)); }); set(c2_10432, NM(25), t6177, SITE(4102)); t6177; });
(void)({ const Value t6178 = c2_10432; ({ const Value t6179[] = {Value(((-L3_10451) * 0.27)), Value(((-0.17) * m3_10436)), Value((L3_10451 * 0.54)), Value(Jmax(1.2, (0.05 * m3_10436)))}; invoke(t6178, NM(44), SITE(4103), t6179, uint32_t(4)); }); });
(void)({ const Value t6180 = TX(296); set(c2_10432, NM(220), t6180, SITE(4104)); t6180; });
}
}
if (truthy(({ const Value t6181 = get(o_10433, NM(578), SITE(4105)); !truthy(t6181) ? t6181 : get(o_10433, NM(72), SITE(4106)); }))) {
{
Value C22_10452 = ({ Value t6182 = G.COLS_736; element(t6182, get(o_10433, NM(72), SITE(4107))); }); double t_10453 = ({ double t6183 = (num(time_10439) * 2.0); (t6183 * G.TAU13_712); }); double s2_10454 = (0.5 + (0.5 * std::sin(num(add(Value(t_10453), ({ const Value t6184 = get(o_10433, NM(49), SITE(4108)); truthy(t6184) ? t6184 : Value(0.0); })))))); double A3_10455 = (0.05 + ((lit6_10440 ? 0.13 : (truthy(get(o_10433, NM(523), SITE(4109))) ? 0.2 : 0.32)) * num(dark5_10438)));
(void)({ double t6185 = (((-num(get(o_10433, NM(114), SITE(4110)))) * 1.2) * m3_10436); f491(t6185, ((-0.2) * m3_10436), (9.0 * m3_10436), (2.6 * m3_10436), element(C22_10452, 0.0), (A3_10455 * (0.35 + (0.65 * s2_10454))), c2_10432); });
(void)({ double t6186 = ((num(get(o_10433, NM(114), SITE(4111))) * 1.2) * m3_10436); f491(t6186, ((-0.2) * m3_10436), (9.0 * m3_10436), (2.6 * m3_10436), element(C22_10452, 1.0), (A3_10455 * (1.0 - (0.65 * s2_10454))), c2_10432); });
}
}
(void)({ const Value t6187 = c2_10432; invoke(t6187, NM(38), SITE(4112), nullptr, uint32_t(0)); });
return undefined;
}
// skyline 24565
Value f510(Value K_10600, double n3_10601, Value z_10602, double dx_10603, double i0_10604, double N8_10605, Value Y_10606) { Globals& G = *now_; 
Value M7_10607 = get(get(get(K_10600, NM(119), SITE(4496)), NM(78), SITE(4497)), NM(610), SITE(4498)); Value R3_10608 = element(get(M7_10607, NM(611), SITE(4499)), z_10602); Value key7_10609 = get(K_10600, NM(78), SITE(4500));
Value m3_10610 = ({ const Value t6650 = G.store2_837; ({ const Value t6651[] = {key7_10609}; invoke(t6650, NM(176), SITE(4501), t6651, uint32_t(1)); }); });
if (!truthy(m3_10610)) {
(void)({ const Value t6652 = G.store2_837; ({ const Value t6653[] = {key7_10609, (m3_10610 = Value(object()))}; invoke(t6652, NM(179), SITE(4502), t6653, uint32_t(2)); }); });
}
Value r_10611 = element(m3_10610, z_10602);
if ((!truthy(r_10611) || !equal(get(r_10611, NM(237), SITE(4503)), Value(dx_10603)))) {
(void)(r_10611 = ({ Value t6659 = m3_10610; ({ const Value t6658 = ({ const Value t6654[] = {get(get(K_10600, NM(119), SITE(4504)), NM(106), SITE(4505)), Value(n3_10601), ({ Obj* t6655 = object(2); t6655->put(NM(188), Value((({ Value t6657 = get(R3_10608, NM(450), SITE(4506)); (num(t6657) - (({ Value t6656 = get(R3_10608, NM(428), SITE(4507)); (num(t6656) - num(get(R3_10608, NM(450), SITE(4508)))); }) * 1.1)); }) - 500.0))); copyInto(t6655, R3_10608); Value{t6655}; }), Value(dx_10603)}; construct(G.Row_838, t6654, uint32_t(4)); }); put(t6659, z_10602, t6658); t6658; }); }));
}
double g_10612 = ({ double t6661 = ({ Value t6660 = get(R3_10608, NM(236), SITE(4509)); (num(t6660) * num(get(K_10600, NM(181), SITE(4510)))); }); (t6661 / num(add(z_10602, get(K_10600, NM(285), SITE(4511))))); }); Value yh_10613 = get(K_10600, NM(612), SITE(4512));
{ double i_10614 = 0.0;
for (; (i_10614 < N8_10605); (i_10614 = (i_10614 + 1.0))) {
(void)({ double t6667 = i_10614; ({ const double t6666 = (num(yh_10613) - (({ Value t6665 = ({ const Value t6663 = r_10611; ({ const Value t6664[] = {Value((i0_10604 + i_10614))}; invoke(t6663, NM(53), SITE(4513), t6664, uint32_t(1)); }); }); (num(t6665) - num(get(K_10600, NM(613), SITE(4514)))); }) * g_10612)); put(Y_10606, Value(t6667), Value(t6666)); t6666; }); });
} }
return r_10611;
}
// pouch 25631
Value w562(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value it_10993 = c.fn->held_()[3]; const Value S37_10988 = c.fn->held_()[4]; const Value tint4_10983 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7]; const Value line8_10984 = c.fn->held_()[8];   
(void)({ const Value t7778[] = {listed({listed({Value((num(x_10991) - 0.05)), Value((num(y_10992) - 0.07))}), listed({add(x_10991, Value(0.07)), Value((num(y_10992) - 0.07))}), listed({add(x_10991, Value(0.055)), add(y_10992, Value(0.07))}), listed({add(x_10991, Value(0.025)), add(y_10992, Value(0.1))}), listed({Value((num(x_10991) - 0.005)), add(y_10992, Value(0.1))}), listed({Value((num(x_10991) - 0.035)), add(y_10992, Value(0.07))})}), it_10993}; call(area5_10986, undefined, t7778, uint32_t(2)); });
(void)({ Value t7779 = add(x_10991, Value(0.01)); f558(t7779, add(y_10992, Value(0.1)), S37_10988, tint4_10983, c2_10980, w_10981, line8_10984); });
return undefined;
}
// function 28157
Value w721(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_11647 = c.fn->held_()[0]; Box* A3_11677 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_11649 = c.fn->held_()[2]; Box* c2_11642 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_11655 = c.fn->held_()[4]; const Value base10_11652 = c.fn->held_()[5]; const Value m0_11645 = c.fn->held_()[6]; const Value skin3_11660 = c.fn->held_()[7]; const Value near13_11654 = c.fn->held_()[8];   
if (truthy(get(q2_11647, NM(781), SITE(6950)))) {
{
(void)({ Value t10847 = c2_11642->v; ({ const double t10846 = ({ Value t10845 = A3_11677->v; (num(t10845) * num(get(K_11649, NM(187), SITE(6951)))); }); set(t10847, NM(45), Value(t10846), SITE(6952)); t10846; }); });
(void)({ Value t10849 = c2_11642->v; ({ const Value t10848 = get(K_11649, NM(48), SITE(6953)); set(t10849, NM(158), t10848, SITE(6954)); t10848; }); });
(void)({ Value t10851 = c2_11642->v; ({ const double t10850 = (num(get(K_11649, NM(831), SITE(6955))) * 2.0); set(t10851, NM(162), Value(t10850), SITE(6956)); t10850; }); });
if (truthy(fine_11655)) {
{
(void)({ const Value t10852 = c2_11642->v; ({ const Value t10853[] = {get(q2_11647, NM(90), SITE(6957))}; invoke(t10852, NM(163), SITE(6958), t10853, uint32_t(1)); }); });
(void)({ const Value t10854 = c2_11642->v; ({ const Value t10855[] = {get(q2_11647, NM(200), SITE(6959))}; invoke(t10854, NM(163), SITE(6960), t10855, uint32_t(1)); }); });
}
}
(void)({ Value t10857 = c2_11642->v; ({ const Value t10856 = A3_11677->v; set(t10857, NM(45), t10856, SITE(6961)); t10856; }); });
(void)({ const Value t10858 = base10_11652; set(c2_11642->v, NM(25), t10858, SITE(6962)); t10858; });
(void)({ const Value t10859 = c2_11642->v; ({ const Value t10860[] = {get(q2_11647, NM(200), SITE(6963))}; invoke(t10859, NM(161), SITE(6964), t10860, uint32_t(1)); }); });
(void)({ Value t10863 = c2_11642->v; ({ const Value t10862 = ({ const Value t10861[] = {base10_11652, TX(584), Value(0.2)}; call(G.blend3_882, undefined, t10861, uint32_t(3)); }); set(t10863, NM(25), t10862, SITE(6965)); t10862; }); });
(void)({ const Value t10864 = c2_11642->v; ({ const Value t10865[] = {get(q2_11647, NM(90), SITE(6966))}; invoke(t10864, NM(161), SITE(6967), t10865, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_11655)) {
{
(void)({ Value t10868 = c2_11642->v; ({ const double t10867 = ({ Value t10866 = A3_11677->v; (num(t10866) * num(get(K_11649, NM(187), SITE(6968)))); }); set(t10868, NM(45), Value(t10867), SITE(6969)); t10867; }); });
(void)({ Value t10870 = c2_11642->v; ({ const Value t10869 = get(K_11649, NM(48), SITE(6970)); set(t10870, NM(158), t10869, SITE(6971)); t10869; }); });
(void)({ Value t10872 = c2_11642->v; ({ const double t10871 = (num(get(K_11649, NM(831), SITE(6972))) * 2.0); set(t10872, NM(162), Value(t10871), SITE(6973)); t10871; }); });
(void)({ const Value t10873 = c2_11642->v; ({ const Value t10874[] = {get(q2_11647, NM(200), SITE(6974))}; invoke(t10873, NM(163), SITE(6975), t10874, uint32_t(1)); }); });
(void)({ Value t10876 = c2_11642->v; ({ const Value t10875 = A3_11677->v; set(t10876, NM(45), t10875, SITE(6976)); t10875; }); });
}
}
(void)({ const Value t10877 = base10_11652; set(c2_11642->v, NM(25), t10877, SITE(6977)); t10877; });
(void)({ const Value t10878 = c2_11642->v; ({ const Value t10879[] = {get(q2_11647, NM(200), SITE(6978))}; invoke(t10878, NM(161), SITE(6979), t10879, uint32_t(1)); }); });
}
}
if ((!truthy(fine_11655) && less(m0_11645, Value(5.0), 1))) {
{
(void)({ const Value t10880 = skin3_11660; set(c2_11642->v, NM(25), t10880, SITE(6980)); t10880; });
(void)({ const Value t10881 = c2_11642->v; ({ const Value t10882[] = {get(q2_11647, NM(283), SITE(6981))}; invoke(t10881, NM(161), SITE(6982), t10882, uint32_t(1)); }); });
}
}
if (truthy(fine_11655)) {
{
if (!truthy(get(q2_11647, NM(781), SITE(6983)))) {
{
(void)({ const Value t10883 = c2_11642->v; invoke(t10883, NM(159), SITE(6984), nullptr, uint32_t(0)); });
(void)({ const Value t10884[] = {c2_11642->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace_929, undefined, t10884, uint32_t(2)); });
(void)({ const Value t10885 = K_11649; ({ const Value t10886[] = {({ const Value t10887[] = {base10_11652, TX(584), Value(0.28)}; call(G.blend3_882, undefined, t10887, uint32_t(3)); })}; invoke(t10885, NM(161), SITE(6985), t10886, uint32_t(1)); }); });
}
}
(void)({ const Value t10888 = skin3_11660; set(c2_11642->v, NM(25), t10888, SITE(6986)); t10888; });
(void)({ const Value t10889 = c2_11642->v; ({ const Value t10890[] = {get(q2_11647, NM(283), SITE(6987))}; invoke(t10889, NM(161), SITE(6988), t10890, uint32_t(1)); }); });
(void)({ const Value t10891 = c2_11642->v; invoke(t10891, NM(159), SITE(6989), nullptr, uint32_t(0)); });
(void)({ const Value t10892 = c2_11642->v; ({ const Value t10893[] = {Value(0.052), Value(0.124)}; invoke(t10892, NM(166), SITE(6990), t10893, uint32_t(2)); }); });
(void)({ const Value t10894 = c2_11642->v; ({ const Value t10895[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t10894, NM(212), SITE(6991), t10895, uint32_t(4)); }); });
(void)({ const Value t10896 = K_11649; ({ const Value t10897[] = {({ const Value t10898[] = {base10_11652, TX(445), Value(0.5)}; call(G.blend3_882, undefined, t10898, uint32_t(3)); }), Value(0.011)}; invoke(t10896, NM(307), SITE(6992), t10897, uint32_t(2)); }); });
}
}
(void)({ Value t10900 = c2_11642->v; ({ const Value t10899 = A3_11677->v; set(t10900, NM(45), t10899, SITE(6993)); t10899; }); });
double ex_11725 = (truthy(get(q2_11647, NM(781), SITE(6994))) ? (-0.012) : (-0.006)); double ey_11726 = (truthy(get(q2_11647, NM(781), SITE(6995))) ? 0.082 : 0.078); double er_11727 = (truthy(get(q2_11647, NM(781), SITE(6996))) ? 0.019 : 0.026);
if (truthy(fine_11655)) {
{
(void)({ const Value t10901 = c2_11642->v; invoke(t10901, NM(159), SITE(6997), nullptr, uint32_t(0)); });
(void)({ const Value t10902 = c2_11642->v; ({ const Value t10903[] = {Value(ex_11725), Value(ey_11726), Value((er_11727 * 0.82)), Value(er_11727), Value(0.25), Value(0.0), Value(G.TAU17_919)}; invoke(t10902, NM(160), SITE(6998), t10903, uint32_t(7)); }); });
(void)({ const Value t10904 = K_11649; ({ const Value t10905[] = {(truthy(get(q2_11647, NM(781), SITE(6999))) ? ({ const Value t10906[] = {base10_11652, TX(585), Value(0.3)}; call(G.blend3_882, undefined, t10906, uint32_t(3)); }) : ({ const Value t10907[] = {skin3_11660, base10_11652, Value(0.25)}; call(G.blend3_882, undefined, t10907, uint32_t(3)); }))}; invoke(t10904, NM(161), SITE(7000), t10905, uint32_t(1)); }); });
}
}
if (truthy(near13_11654)) {
{
(void)({ const Value t10908 = K_11649; ({ const Value t10909[] = {TX(586), get(K_11649, NM(831), SITE(7001))}; invoke(t10908, NM(307), SITE(7002), t10909, uint32_t(2)); }); });
(void)({ const Value t10910 = c2_11642->v; invoke(t10910, NM(159), SITE(7003), nullptr, uint32_t(0)); });
(void)({ const Value t10911 = c2_11642->v; ({ const Value t10912[] = {Value((ex_11725 + 0.003)), Value((ey_11726 - 0.002)), Value((er_11727 * 0.42)), Value((er_11727 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU17_919)}; invoke(t10911, NM(160), SITE(7004), t10912, uint32_t(7)); }); });
(void)({ const Value t10913 = K_11649; ({ const Value t10914[] = {({ const Value t10915[] = {skin3_11660, TX(587), Value(0.4)}; call(G.blend3_882, undefined, t10915, uint32_t(3)); })}; invoke(t10913, NM(161), SITE(7005), t10914, uint32_t(1)); }); });
}
}
return undefined;
}
// function 29897
Value w775(const Call& c) { (void)c;     Value v_12225 = c[0]; 
return Value((num(v_12225) * 0.86));
}
// function 29975
Value w787(const Call& c) { (void)c;   const Value x_12265 = c.fn->held_()[0]; const double y02_12274 = num(c.fn->held_()[1]); const double h4_12275 = num(c.fn->held_()[2]); const bool till2_12273 = truthy(c.fn->held_()[3]); const Value w_12266 = c.fn->held_()[4];  Value e_12277 = c[0]; 
return listed({listed({x_12265, Value((y02_12274 + ((num(e_12277) * h4_12275) / (till2_12273 ? 4.0 : 5.0))))}), listed({add(x_12265, w_12266), Value((y02_12274 + ((num(e_12277) * h4_12275) / (till2_12273 ? 4.0 : 5.0))))})});
}
// shopFront 30284
Value f823(Value K_12487, Value i_12488, Value me_12489, Value live3_12490) { Globals& G = *now_; 
const Value t12899 = K_12487; needObject(t12899); Value c2_12491 = get(t12899, NM(128), SITE(8261)); Value world_12492 = get(t12899, NM(119), SITE(8262)); Value css12_12493 = get(t12899, NM(233), SITE(8263)); Value mixc16_12494 = get(t12899, NM(234), SITE(8264)); Value L3_12495 = get(t12899, NM(171), SITE(8265)); Value PX_12496 = get(t12899, NM(296), SITE(8266)); Value dz_12497 = get(t12899, NM(285), SITE(8267)); Value line8_12498 = get(t12899, NM(48), SITE(8268)); Value ink_12499 = ({ const Value t12900[] = {({ const Value t12901[] = {line8_12498, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12494, undefined, t12901, uint32_t(3)); }), Value(0.9)}; call(css12_12493, undefined, t12900, uint32_t(2)); }); Value out10_12500 = Value(array());
(void)({ PX_12496; undefined; });
Value box10_12501 = f807(K_12487, i_12488, ink_12499, undefined);
Value look7_12502 = ({ const Value t12902 = get(get(world_12492, NM(78), SITE(8269)), NM(522), SITE(8270)); truthy(t12902) ? t12902 : Value(object()); }); Value own8_12503 = ({ const Value t12904 = ({ Value t12903 = G.LOOK3_1073; element(t12903, get(i_12488, NM(91), SITE(8271))); }); truthy(t12904) ? t12904 : get(G.LOOK3_1073, NM(522), SITE(8272)); }); Value P14_12504 = Value(function(w824, "P14", 1, {mixc16_12494, L3_12495}, 2)); Value T4_12505 = made(SHAPE(99), {P14_12504, ink_12499, Value(function(w825, "glow", 0, {css12_12493, L3_12495}, 2)), get(L3_12495, NM(203), SITE(8273)), Value(function(w826, "r", 1, {i_12488}, 2)), ({ Value t12909 = ({ const Value t12905 = get(look7_12502, NM(877), SITE(8274)); truthy(t12905) ? t12905 : G.ACCENT_1060; }); element(t12909, ({ Value t12908 = ({ const Value t12906 = get(i_12488, NM(106), SITE(8275)); truthy(t12906) ? t12906 : Value(0.0); }); Jmod(num(t12908), num(lengthOf(({ const Value t12907 = get(look7_12502, NM(877), SITE(8276)); truthy(t12907) ? t12907 : G.ACCENT_1060; }), SITE(8277)))); })); })});
(void)({ const Value t12910 = live3_12490; set(T4_12505, NM(790), t12910, SITE(8278)); t12910; });
(void)({ const Value t12911 = Value(function(w827, "", 1, {world_12492, i_12488, K_12487, T4_12505, live3_12490, box10_12501}, 2)); set(T4_12505, NM(419), t12911, SITE(8279)); t12911; });
{
Value B12_12512 = ({ const Value t12912[] = {get(G.AT_1055, NM(360), SITE(8280))}; call(box10_12501, undefined, t12912, uint32_t(1)); });
if (truthy(({ const Value t12913 = B12_12512; ({ const Value t12914[] = {Value((-14.0)), Value(24.0)}; invoke(t12913, NM(876), SITE(8281), t12914, uint32_t(2)); }); }))) {
(void)({ const Value t12915 = out10_12500; ({ const Value t12916[] = {listed({get(G.AT_1055, NM(360), SITE(8282)), Value(function(w828, "", 0, {look7_12502, own8_12503, K_12487, i_12488, B12_12512, T4_12505}, 2))})}; invoke(t12915, NM(2), SITE(8283), t12916, uint32_t(1)); }); });
}
}
{
Value B12_12513 = ({ const Value t12917[] = {get(G.AT_1055, NM(878), SITE(8284))}; call(box10_12501, undefined, t12917, uint32_t(1)); });
if (truthy(({ const Value t12918 = B12_12513; ({ const Value t12919[] = {Value((-19.0)), Value(19.0)}; invoke(t12918, NM(876), SITE(8285), t12919, uint32_t(2)); }); }))) {
(void)({ const Value t12920 = out10_12500; ({ const Value t12921[] = {listed({get(G.AT_1055, NM(878), SITE(8286)), Value(function(w829, "", 0, {K_12487, i_12488, B12_12513, T4_12505, look7_12502, me_12489}, 2))})}; invoke(t12920, NM(2), SITE(8287), t12921, uint32_t(1)); }); });
}
}
{
double z_12514 = 26.3; Value B12_12515 = ({ const Value t12922[] = {Value(z_12514)}; call(box10_12501, undefined, t12922, uint32_t(1)); }); double x_12516 = (-58.0);
if (truthy(({ const Value t12923 = B12_12515; ({ const Value t12924[] = {Value((x_12516 - 3.0)), Value((x_12516 + 3.0))}; invoke(t12923, NM(876), SITE(8288), t12924, uint32_t(2)); }); }))) {
(void)({ const Value t12925 = out10_12500; ({ const Value t12926[] = {listed({Value(z_12514), Value(function(w830, "", 0, {look7_12502, K_12487, i_12488, B12_12515, T4_12505, Value(x_12516)}, 2))})}; invoke(t12925, NM(2), SITE(8289), t12926, uint32_t(1)); }); });
}
}
{
Value B12_12517 = ({ const Value t12927[] = {get(G.AT_1055, NM(249), SITE(8290))}; call(box10_12501, undefined, t12927, uint32_t(1)); });
if (truthy(({ const Value t12928 = B12_12517; ({ const Value t12929[] = {Value((-20.0)), Value(20.0)}; invoke(t12928, NM(876), SITE(8291), t12929, uint32_t(2)); }); }))) {
(void)({ const Value t12930 = out10_12500; ({ const Value t12931[] = {listed({get(G.AT_1055, NM(249), SITE(8292)), Value(function(w831, "", 0, {look7_12502, own8_12503, K_12487, i_12488, B12_12517, T4_12505, box10_12501}, 2))})}; invoke(t12930, NM(2), SITE(8293), t12931, uint32_t(1)); }); });
}
}
return out10_12500;
}
// pumps 30317
Value f832(Value K_12518, Value i_12519, Value B12_12520, Value T4_12521, Value look7_12522, Value me_12523) { Globals& G = *now_; 
const Value t12960 = K_12518; needObject(t12960); Value c2_12524 = get(t12960, NM(128), SITE(8308)); Value css12_12525 = get(t12960, NM(233), SITE(8309)); Value L3_12526 = get(t12960, NM(171), SITE(8310)); const Value t12962 = listOf(({ const Value t12961 = get(look7_12522, NM(880), SITE(8311)); truthy(t12961) ? t12961 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T4_12521, NM(867), SITE(8312))}); })); Value body3_12527 = element(t12962, 0.0); Value stripe_12528 = element(t12962, 1.0); Value m3_12529 = get(B12_12520, NM(235), SITE(8313));
(void)({ const Value t12963 = B12_12520; ({ const Value t12964[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t12965 = T4_12521; ({ const Value t12966[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t12965, NM(633), SITE(8314), t12966, uint32_t(1)); }); }), Value(true)}; invoke(t12963, NM(214), SITE(8315), t12964, uint32_t(6)); }); });
if (!truthy(get(look7_12522, NM(276), SITE(8316)))) {
for (Walk t12967(({ const Value t12968 = get(look7_12522, NM(881), SITE(8317)); truthy(t12968) ? t12968 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t12967.next();) { Value x_12530 = t12967.now();
(void)({ const Value t12969 = B12_12520; ({ const Value t12970[] = {Value((({ double t12971 = (num(x_12530) * 0.99); (t12971 + (3.3 * (equal(x_12530, Value(0.0)) ? 1.0 : 0.0))); }) - 0.13)), Value(0.14), Value(0.26), Value(4.6), ({ const Value t12972 = T4_12521; ({ const Value t12973[] = {({ const Value t12974 = get(look7_12522, NM(882), SITE(8318)); truthy(t12974) ? t12974 : listed({Value(170.0), Value(172.0), Value(172.0)}); })}; invoke(t12972, NM(633), SITE(8319), t12973, uint32_t(1)); }); })}; invoke(t12969, NM(214), SITE(8320), t12970, uint32_t(5)); }); });
}
}
{ double q2_12531 = 0.0;
for (; ({ double t12976 = q2_12531; less(Value(t12976), get(G.STOP_674, NM(875), SITE(8321)), 0); }); (q2_12531 = (q2_12531 + 1.0))) {
{
double x_12532 = ({ double t12978 = ({ double t12977 = q2_12531; (t12977 - ((num(get(G.STOP_674, NM(875), SITE(8322))) - 1.0) / 2.0)); }); (t12978 * num(get(G.STOP_674, NM(303), SITE(8323)))); }); Value on13_12533 = ({ const Value t12981 = ({ const Value t12980 = me_12523; !truthy(t12980) ? t12980 : Value(({ Value t12979 = get(me_12523, NM(883), SITE(8324)); equal(t12979, Value(q2_12531)); })); }); !truthy(t12981) ? t12981 : Value((((equal(get(me_12523, NM(520), SITE(8325)), TX(26)) || equal(get(me_12523, NM(520), SITE(8326)), TX(656))) || equal(get(me_12523, NM(520), SITE(8327)), TX(657))) || equal(get(me_12523, NM(520), SITE(8328)), TX(658)))); }); Value at14_12534 = ({ const Value t12982 = on13_12533; !truthy(t12982) ? t12982 : Value(!equal(get(me_12523, NM(520), SITE(8329)), TX(26))); });
if (truthy(get(look7_12522, NM(884), SITE(8330)))) {
{
(void)({ const Value t12983 = look7_12522; ({ const Value t12984[] = {K_12518, i_12519, B12_12520, T4_12521, Value(x_12532), on13_12533, at14_12534}; invoke(t12983, NM(884), SITE(8331), t12984, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t12985 = B12_12520; ({ const Value t12986[] = {Value((x_12532 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t12987 = T4_12521; ({ const Value t12988[] = {body3_12527}; invoke(t12987, NM(633), SITE(8332), t12988, uint32_t(1)); }); })}; invoke(t12985, NM(214), SITE(8333), t12986, uint32_t(5)); }); });
(void)({ const Value t12989 = B12_12520; ({ const Value t12990[] = {Value((x_12532 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t12991[] = {({ const Value t12992 = T4_12521; ({ const Value t12993[] = {stripe_12528}; invoke(t12992, NM(633), SITE(8334), t12993, uint32_t(1)); }); })}; call(css12_12525, undefined, t12991, uint32_t(1)); }), Value(false)}; invoke(t12989, NM(214), SITE(8335), t12990, uint32_t(6)); }); });
(void)({ const Value t12994 = B12_12520; ({ const Value t12995[] = {Value((x_12532 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t12996[] = {({ const Value t12997 = K_12518; ({ const Value t12998[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t12999 = L3_12526; ({ const Value t13000[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t12999, NM(101), SITE(8336), t13000, uint32_t(4)); }); })}; invoke(t12997, NM(234), SITE(8337), t12998, uint32_t(3)); }); }), Value(0.9)}; call(css12_12525, undefined, t12996, uint32_t(2)); }), Value(false)}; invoke(t12994, NM(214), SITE(8338), t12995, uint32_t(6)); }); });
(void)({ const Value t13001 = B12_12520; ({ const Value t13002[] = {Value((x_12532 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t13003[] = {({ const Value t13004 = T4_12521; ({ const Value t13005[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t13004, NM(633), SITE(8339), t13005, uint32_t(1)); }); })}; call(css12_12525, undefined, t13003, uint32_t(1)); }), Value(false)}; invoke(t13001, NM(214), SITE(8340), t13002, uint32_t(6)); }); });
(void)({ const Value t13006 = B12_12520; ({ const Value t13007[] = {Value((x_12532 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t13008[] = {({ const Value t13009 = T4_12521; ({ const Value t13010[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t13009, NM(633), SITE(8341), t13010, uint32_t(1)); }); })}; call(css12_12525, undefined, t13008, uint32_t(1)); }), Value(false)}; invoke(t13006, NM(214), SITE(8342), t13007, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t13014 = !truthy(get(look7_12522, NM(884), SITE(8343))); !t13014 ? Value(t13014) : ({ const Value t13013 = ({ const Value t13012 = ({ const Value t13011 = me_12523; !truthy(t13011) ? t13011 : Value(!equal(get(me_12523, NM(520), SITE(8344)), TX(657))); }); !truthy(t13012) ? t13012 : Value(!equal(get(me_12523, NM(520), SITE(8345)), TX(658))); }); truthy(t13013) ? t13013 : Value(!truthy(on13_12533)); }); }))) {
(void)({ const Value t13015 = B12_12520; ({ const Value t13016[] = {listed({listed({listed({Value((x_12532 + 0.42)), Value(1.35)}), listed({Value((x_12532 + 0.62)), Value(0.5)}), listed({Value((x_12532 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t13015, NM(246), SITE(8346), t13016, uint32_t(3)); }); });
}
double shown3_12535 = (1.0 - num(({ const Value t13017[] = {({ const Value t13018 = get(get(K_12518, NM(121), SITE(8347)), NM(197), SITE(8348)); truthy(t13018) ? t13018 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_225, undefined, t13017, uint32_t(3)); })));
if ((shown3_12535 < 0.02)) {
continue;
}
(void)({ const Value t13019 = c2_12524; invoke(t13019, NM(31), SITE(8349), nullptr, uint32_t(0)); });
(void)({ const Value t13020 = c2_12524; const Value t13022 = get(t13020, NM(45), SITE(8350)); const double t13023 = (num(t13022) * shown3_12535); set(t13020, NM(45), Value(t13023), SITE(8351)); t13023; });
(void)({ const Value t13024 = c2_12524; invoke(t13024, NM(159), SITE(8352), nullptr, uint32_t(0)); });
(void)({ const Value t13025 = c2_12524; ({ const Value t13026[] = {({ const Value t13027 = B12_12520; ({ const Value t13028[] = {Value(x_12532)}; invoke(t13027, NM(83), SITE(8353), t13028, uint32_t(1)); }); }), ({ const Value t13029 = B12_12520; ({ const Value t13030[] = {Value(2.32), Value(x_12532)}; invoke(t13029, NM(241), SITE(8354), t13030, uint32_t(2)); }); }), Value((0.33 * num(m3_12529))), Value(0.0), Value(7.0)}; invoke(t13025, NM(175), SITE(8355), t13026, uint32_t(5)); }); });
(void)({ const Value t13036 = (truthy(at14_12534) ? ({ const Value t13031[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_12525, undefined, t13031, uint32_t(1)); }) : (truthy(on13_12533) ? ({ const Value t13032[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_12525, undefined, t13032, uint32_t(1)); }) : ({ const Value t13033[] = {({ const Value t13034 = K_12518; ({ const Value t13035[] = {get(L3_12526, NM(78), SITE(8356)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t13034, NM(234), SITE(8357), t13035, uint32_t(3)); }); })}; call(css12_12525, undefined, t13033, uint32_t(1)); }))); set(c2_12524, NM(25), t13036, SITE(8358)); t13036; });
(void)({ const Value t13037 = c2_12524; invoke(t13037, NM(161), SITE(8359), nullptr, uint32_t(0)); });
(void)({ const Value t13038 = get(T4_12521, NM(239), SITE(8360)); set(c2_12524, NM(158), t13038, SITE(8361)); t13038; });
(void)({ const double t13039 = 0.9; set(c2_12524, NM(162), Value(t13039), SITE(8362)); t13039; });
(void)({ const Value t13040 = c2_12524; invoke(t13040, NM(163), SITE(8363), nullptr, uint32_t(0)); });
(void)({ const Value t13041 = B12_12520; ({ const Value t13042[] = {Value(toStr(Value((q2_12531 + 1.0)))), Value(x_12532), Value((2.32 - 0.15)), Value(0.5), ({ const Value t13043[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_12525, undefined, t13043, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t13041, NM(37), SITE(8364), t13042, uint32_t(7)); }); });
(void)({ const Value t13044 = c2_12524; invoke(t13044, NM(38), SITE(8365), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 31599
Value w916(const Call& c) { (void)c;   const Value S37_12905 = c.fn->held_()[0];  Value a2_12907 = c[0]; Value i_12908 = c[1]; 
return ({ const Value t14286 = a2_12907; ({ const Value t14287[] = {add(Value((num(get(S37_12905, NM(7), SITE(9073))) - 1.5)), i_12908), get(S37_12905, NM(108), SITE(9074))}; invoke(t14286, NM(918), SITE(9075), t14287, uint32_t(2)); }); });
}
// function 31824
static Sleeper g962(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12998 = c[0]; 
Value l_12999 = ({ const Value t14717[] = {S37_12998, listed({TX(759), TX(987), TX(39)}), Value(3.0)}; call(G.group_1109, undefined, t14717, uint32_t(3)); });
(void)(co_await Each{({ const Value t14718 = S37_12998; ({ Arr* t14719 = array(1); spread(t14719, ({ const Value t14720 = l_12999; ({ const Value t14721[] = {Value(function(w963, "", 2, {S37_12998}, 2))}; invoke(t14720, NM(16), SITE(9370), t14721, uint32_t(1)); }); })); const Value t14719r = invoke(t14718, NM(270), SITE(9371), t14719->a, uint32_t(t14719->n)); keep(t14719); t14719r; }); })});
(void)({ const double t14722 = 1.0; set(element(l_12999, 0.0), NM(114), Value(t14722), SITE(9372)); t14722; });
(void)({ Value t14725 = element(l_12999, 1.0); ({ const double t14724 = ({ const double t14723 = (-1.0); set(element(l_12999, 2.0), NM(114), Value(t14723), SITE(9373)); t14723; }); set(t14725, NM(114), Value(t14724), SITE(9374)); t14724; }); });
{ double i_13002 = 0.0;
for (; (i_13002 < 4.0); (i_13002 = (i_13002 + 1.0))) {
{
(void)(co_await Each{({ const Value t14727 = S37_12998; ({ const Value t14728[] = {({ const Value t14729 = element(l_12999, 0.0); ({ const Value t14730[] = {TX(762), ({ const Value t14731 = S37_12998; ({ const Value t14732[] = {Value(3.0), Value(6.0)}; invoke(t14731, NM(115), SITE(9375), t14732, uint32_t(2)); }); })}; invoke(t14729, NM(922), SITE(9376), t14730, uint32_t(2)); }); }), ({ const Value t14733 = element(l_12999, 1.0); ({ const Value t14734[] = {({ const Value t14735 = S37_12998; ({ const Value t14736[] = {TX(470), TX(58), TX(941)}; invoke(t14735, NM(919), SITE(9377), t14736, uint32_t(3)); }); }), ({ const Value t14737 = S37_12998; ({ const Value t14738[] = {Value(3.0), Value(6.0)}; invoke(t14737, NM(115), SITE(9378), t14738, uint32_t(2)); }); })}; invoke(t14733, NM(922), SITE(9379), t14734, uint32_t(2)); }); }), ({ const Value t14739 = element(l_12999, 2.0); ({ const Value t14740[] = {({ const Value t14741 = S37_12998; ({ const Value t14742[] = {TX(988), TX(941), TX(674)}; invoke(t14741, NM(919), SITE(9380), t14742, uint32_t(3)); }); }), ({ const Value t14743 = S37_12998; ({ const Value t14744[] = {Value(3.0), Value(6.0)}; invoke(t14743, NM(115), SITE(9381), t14744, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(({ const Value t14745 = S37_12998; ({ const Value t14746[] = {Value(0.4)}; invoke(t14745, NM(221), SITE(9382), t14746, uint32_t(1)); }); })) ? TX(623) : ({ 0.0; undefined; }))})}; invoke(t14739, NM(922), SITE(9383), t14740, uint32_t(3)); }); })}; invoke(t14727, NM(270), SITE(9384), t14728, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t14747 = S37_12998; ({ Arr* t14748 = array(1); spread(t14748, ({ const Value t14749 = l_12999; ({ const Value t14750[] = {Value(function(w964, "", 1, {}, 2))}; invoke(t14749, NM(16), SITE(9385), t14750, uint32_t(1)); }); })); const Value t14748r = invoke(t14747, NM(270), SITE(9386), t14748->a, uint32_t(t14748->n)); keep(t14748); t14748r; }); })});
(void)({ const Value t14751 = S37_12998; ({ const Value t14752[] = {TX(732), Value((-18.0)), element(l_12999, 0.0)}; invoke(t14751, NM(902), SITE(9387), t14752, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14753 = S37_12998; ({ Arr* t14754 = array(1); spread(t14754, ({ const Value t14755 = l_12999; ({ const Value t14756[] = {Value(function(w965, "", 1, {}, 2))}; invoke(t14755, NM(16), SITE(9388), t14756, uint32_t(1)); }); })); const Value t14754r = invoke(t14753, NM(270), SITE(9389), t14754->a, uint32_t(t14754->n)); keep(t14754); t14754r; }); })});
co_return undefined;
}
Value w962(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g962(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32211
static Sleeper g1032(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13135 = c[0]; 
Value c2_13136 = ({ const Value t15572 = S37_13135; ({ const Value t15573[] = {TX(1006), get(S37_13135, NM(7), SITE(9967)), add(get(S37_13135, NM(108), SITE(9968)), Value(0.04)), made(SHAPE(189), {TX(829)})}; invoke(t15572, NM(927), SITE(9969), t15573, uint32_t(4)); }); }); Value a2_13137 = ({ const Value t15574 = S37_13135; ({ const Value t15575[] = {TX(907), TX(687)}; invoke(t15574, NM(920), SITE(9970), t15575, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15576 = a2_13137; ({ const Value t15577[] = {get(S37_13135, NM(7), SITE(9971)), get(S37_13135, NM(108), SITE(9972))}; invoke(t15576, NM(918), SITE(9973), t15577, uint32_t(2)); }); })});
(void)({ const double t15578 = 1.0; set(a2_13137, NM(114), Value(t15578), SITE(9974)); t15578; });
(void)({ const Value t15579 = TX(1011); set(a2_13137, NM(458), t15579, SITE(9975)); t15579; });
(void)({ const Value t15580 = S37_13135; ({ const Value t15581[] = {TX(1007), Value((-24.0)), a2_13137}; invoke(t15580, NM(902), SITE(9976), t15581, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15582 = a2_13137; ({ const Value t15583[] = {TX(1011), ({ const Value t15584 = S37_13135; ({ const Value t15585[] = {Value(15.0), Value(30.0)}; invoke(t15584, NM(115), SITE(9977), t15585, uint32_t(2)); }); })}; invoke(t15582, NM(922), SITE(9978), t15583, uint32_t(2)); }); })});
if (truthy(({ const Value t15588 = get(get(S37_13135, NM(939), SITE(9979)), NM(787), SITE(9980)); truthy(t15588) ? t15588 : ({ const Value t15586 = S37_13135; ({ const Value t15587[] = {Value(0.4)}; invoke(t15586, NM(221), SITE(9981), t15587, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t15589 = S37_13135; ({ const Value t15590[] = {TX(986), Value((-22.0)), a2_13137}; invoke(t15589, NM(902), SITE(9982), t15590, uint32_t(3)); }); });
(void)({ const double t15591 = 0.0; set(a2_13137, NM(458), Value(t15591), SITE(9983)); t15591; });
(void)(co_await Each{({ const Value t15592 = a2_13137; ({ const Value t15593[] = {TX(950), Value(1.0)}; invoke(t15592, NM(922), SITE(9984), t15593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15594 = a2_13137; ({ const Value t15595[] = {TX(1025), Value(2.0)}; invoke(t15594, NM(922), SITE(9985), t15595, uint32_t(2)); }); })});
}
}
(void)({ const double t15596 = 0.0; set(a2_13137, NM(458), Value(t15596), SITE(9986)); t15596; });
(void)(co_await Each{({ const Value t15597 = a2_13137; ({ const Value t15598[] = {TX(730), Value(3.0)}; invoke(t15597, NM(922), SITE(9987), t15598, uint32_t(2)); }); })});
(void)({ const bool t15599 = true; set(c2_13136, NM(928), Value(t15599), SITE(9988)); t15599; });
(void)(co_await Each{({ const Value t15600 = a2_13137; invoke(t15600, NM(447), SITE(9989), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1032(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1032(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32662
static Sleeper g1102(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13286 = c[0]; 
Value v_13287 = (co_await Each{({ const Value t16573 = S37_13286; ({ const Value t16574[] = {made(SHAPE(230), {TX(1108)})}; invoke(t16573, NM(930), SITE(10605), t16574, uint32_t(1)); }); })});
if (!truthy(v_13287)) {
co_return undefined;
}
Value s2_13288 = ({ const Value t16575 = S37_13286; ({ const Value t16576[] = {TX(763), Value((num(get(v_13287, NM(359), SITE(10606))) - 0.8)), Value((num(get(v_13287, NM(108), SITE(10607))) - 0.1)), made(SHAPE(231), {Value(0.9), Value(0.5)})}; invoke(t16575, NM(927), SITE(10608), t16576, uint32_t(4)); }); }); Value a2_13289 = ({ const Value t16577 = v_13287; ({ const Value t16578[] = {TX(684)}; invoke(t16577, NM(924), SITE(10609), t16578, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16579 = a2_13289; ({ const Value t16580[] = {Value((num(get(v_13287, NM(359), SITE(10610))) - 0.7)), get(v_13287, NM(84), SITE(10611)), made(SHAPE(191), {Value(true)})}; invoke(t16579, NM(918), SITE(10612), t16580, uint32_t(3)); }); })});
(void)({ const Value t16581 = S37_13286; ({ const Value t16582[] = {TX(1109), Value((-14.0)), a2_13289}; invoke(t16581, NM(902), SITE(10613), t16582, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16583 = a2_13289; ({ const Value t16584[] = {TX(926), Value(2.4)}; invoke(t16583, NM(922), SITE(10614), t16584, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16585 = a2_13289; ({ const Value t16586[] = {TX(797), Value(4.0), made(SHAPE(104), {TX(748)})}; invoke(t16585, NM(922), SITE(10615), t16586, uint32_t(3)); }); })});
Value b_13290 = ({ const Value t16587 = S37_13286; ({ const Value t16588[] = {TX(987), TX(687)}; invoke(t16587, NM(920), SITE(10616), t16588, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16589 = b_13290; ({ const Value t16590[] = {add(get(v_13287, NM(359), SITE(10617)), Value(0.5)), get(v_13287, NM(84), SITE(10618))}; invoke(t16589, NM(918), SITE(10619), t16590, uint32_t(2)); }); })});
(void)({ const Value t16591 = TX(694); set(b_13290, NM(57), t16591, SITE(10620)); t16591; });
(void)(co_await Each{({ const Value t16592 = S37_13286; ({ const Value t16593[] = {({ const Value t16594 = b_13290; ({ const Value t16595[] = {TX(1110), Value(6.0), made(SHAPE(187), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t16594, NM(922), SITE(10621), t16595, uint32_t(3)); }); }), ({ const Value t16596 = a2_13289; ({ const Value t16597[] = {TX(762), Value(6.0)}; invoke(t16596, NM(922), SITE(10622), t16597, uint32_t(2)); }); })}; invoke(t16592, NM(270), SITE(10623), t16593, uint32_t(2)); }); })});
(void)({ const Value t16598 = S37_13286; ({ const Value t16599[] = {TX(983), Value((-16.0)), b_13290}; invoke(t16598, NM(902), SITE(10624), t16599, uint32_t(3)); }); });
(void)({ const double t16600 = 0.9; set(s2_13288, NM(951), Value(t16600), SITE(10625)); t16600; });
(void)(co_await Each{({ const Value t16601 = S37_13286; ({ const Value t16602[] = {({ const Value t16603 = b_13290; ({ const Value t16604[] = {TX(346), Value(3.0), made(SHAPE(187), {Value((-1.0)), TX(814)})}; invoke(t16603, NM(922), SITE(10626), t16604, uint32_t(3)); }); }), ({ const Value t16605 = a2_13289; ({ const Value t16606[] = {TX(780), Value(3.0)}; invoke(t16605, NM(922), SITE(10627), t16606, uint32_t(2)); }); })}; invoke(t16601, NM(270), SITE(10628), t16602, uint32_t(2)); }); })});
(void)({ const bool t16607 = true; set(s2_13288, NM(928), Value(t16607), SITE(10629)); t16607; });
(void)(co_await Each{({ const Value t16608 = S37_13286; ({ const Value t16609[] = {({ const Value t16610 = b_13290; ({ const Value t16611[] = {TX(816), Value(2.0)}; invoke(t16610, NM(922), SITE(10630), t16611, uint32_t(2)); }); }), ({ const Value t16612 = a2_13289; ({ const Value t16613[] = {TX(731), Value(2.0)}; invoke(t16612, NM(922), SITE(10631), t16613, uint32_t(2)); }); })}; invoke(t16608, NM(270), SITE(10632), t16609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16614 = S37_13286; ({ const Value t16615[] = {({ const Value t16616 = a2_13289; ({ const Value t16617[] = {TX(1111), Value(1.6)}; invoke(t16616, NM(922), SITE(10633), t16617, uint32_t(2)); }); }), ({ const Value t16618 = b_13290; ({ const Value t16619[] = {TX(1111), Value(1.6)}; invoke(t16618, NM(922), SITE(10634), t16619, uint32_t(2)); }); })}; invoke(t16614, NM(270), SITE(10635), t16615, uint32_t(2)); }); })});
(void)({ const Value t16620 = S37_13286; ({ const Value t16621[] = {({ const Value t16622 = b_13290; invoke(t16622, NM(447), SITE(10636), nullptr, uint32_t(0)); })}; invoke(t16620, NM(317), SITE(10637), t16621, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16623 = v_13287; ({ const Value t16624[] = {a2_13289}; invoke(t16623, NM(931), SITE(10638), t16624, uint32_t(1)); }); })});
(void)({ const Value t16625 = v_13287; invoke(t16625, NM(932), SITE(10639), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16626 = S37_13286; ({ const Value t16627[] = {Value(1.6)}; invoke(t16626, NM(856), SITE(10640), t16627, uint32_t(1)); }); })});
(void)({ const Value t16628 = v_13287; invoke(t16628, NM(933), SITE(10641), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1102(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1102(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33112
Value w1164(const Call& c) { (void)c;   const Value S37_13409 = c.fn->held_()[0]; const Value D9_13411 = c.fn->held_()[1];  Value a2_13433 = c[0]; Value i_13434 = c[1]; 
return ({ const Value t17727 = Value(function(w1165, "", 0, {S37_13409, i_13434, a2_13433, D9_13411}, 0)); call(t17727, undefined, nullptr, uint32_t(0)); });
}
// function 34485
Value w1309(const Call& c) { (void)c;   const Value S37_13791 = c.fn->held_()[0];  Value a2_13798 = c[0]; 
return ({ const Value t20432 = a2_13798; ({ const Value t20433[] = {get(a2_13798, NM(504), SITE(13217)), get(S37_13791, NM(108), SITE(13218))}; invoke(t20432, NM(918), SITE(13219), t20433, uint32_t(2)); }); });
}
// function 34555
Value w1320(const Call& c) { (void)c;   const Value S37_13810 = c.fn->held_()[0];  Value a2_13818 = c[0]; Value i_13819 = c[1]; 
return ({ const Value t20561 = Value(function(w1321, "", 0, {a2_13818, S37_13810, i_13819}, 0)); call(t20561, undefined, nullptr, uint32_t(0)); });
}
// R3 34616
Value f1327(Value id_13855, double r_13856, Value o_13857, Value f3_13858, Value P14_13847) { 
return f1326(id_13855, r_13856, ({ Obj* t20650 = object(2); t20650->put(NM(53), TX(41)); copyInto(t20650, o_13857); Value{t20650}; }), f3_13858, P14_13847);
}
// function 34920
Value w1364(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13958 = c.fn->held_()[0];  Value a2_13960 = c[0]; Value i_13961 = c[1]; 
return ({ const Value t21423 = a2_13960; ({ const Value t21424[] = {Value(({ double t21425 = (num(get(S37_13958, NM(7), SITE(13828))) - 1.5); (t21425 + (num(i_13961) * 1.5)); })), get(S37_13958, NM(108), SITE(13829)), G.slow2_1121}; invoke(t21423, NM(918), SITE(13830), t21424, uint32_t(3)); }); });
}
// oil 35181
static Sleeper g1384(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14036 = c[0]; Value a2_14037 = c[1]; Value car3_14038 = c[2]; 
(void)({ const Value t21843 = S37_14036; ({ const Value t21844[] = {TX(1109), Value((-18.0)), a2_14037}; invoke(t21843, NM(902), SITE(14116), t21844, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21845 = a2_14037; ({ const Value t21846[] = {TX(1110), ({ const Value t21847 = S37_14036; ({ const Value t21848[] = {Value(4.0), Value(9.0)}; invoke(t21847, NM(115), SITE(14117), t21848, uint32_t(2)); }); }), made(SHAPE(183), {Value((-1.0))})}; invoke(t21845, NM(922), SITE(14118), t21846, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21849 = a2_14037; ({ const Value t21850[] = {TX(60), Value(2.0), made(SHAPE(104), {TX(781)})}; invoke(t21849, NM(922), SITE(14119), t21850, uint32_t(3)); }); })});
if (truthy(({ const Value t21851 = S37_14036; ({ const Value t21852[] = {Value(0.4)}; invoke(t21851, NM(221), SITE(14120), t21852, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21853 = a2_14037; ({ const Value t21854[] = {TX(988), Value(2.0)}; invoke(t21853, NM(922), SITE(14121), t21854, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36562
Value w1423(const Call& c) { (void)c;     Value a2_14167 = c[0]; 
return Value(({ const double t22693 = 1.0; set(a2_14167, NM(114), Value(t22693), SITE(14661)); t22693; }));
}
// function 41733
Value w1559(const Call& c) { (void)c;   const double x02_15071 = num(c.fn->held_()[0]); const double x12_15072 = num(c.fn->held_()[1]); const double y02_15073 = num(c.fn->held_()[2]); const double y12_15074 = num(c.fn->held_()[3]);  const Value t25026 = listOf(c[0]); Value x_15092 = element(t25026, 0.0); Value y_15093 = element(t25026, 1.0); 
return Value((((less(x_15092, Value((x02_15071 - 7.0)), 1) && less(x_15092, Value((x12_15072 + 7.0)), 0)) && less(y_15093, Value((y02_15073 - 5.0)), 1)) && less(y_15093, Value((y12_15074 + 5.0)), 0)));
}
// moveTo 44394
Value w1595(const Call& c) { (void)c;   const Value o_15374 = c.fn->held_()[0]; const double c2_15369 = num(c.fn->held_()[1]); const double d_15370 = num(c.fn->held_()[2]);  Value x_15376 = c[0]; Value y_15377 = c[1]; 
return ({ const Value t25565 = o_15374; ({ Arr* t25566 = array(1); spread(t25566, f1594(x_15376, y_15377, c2_15369, d_15370)); const Value t25566r = invoke(t25565, NM(166), SITE(16764), t25566->a, uint32_t(t25566->n)); keep(t25566); t25566r; }); });
}
// startAt 49136
Value w1756(const Call& c) { Globals& G = *now_; (void)c;     Value world_16956 = c[0]; Value kind3_16957 = c[1]; Value t29104 = c[2]; if (t29104.undef()) t29104 = Value(object()); const Value t29105 = t29104; needObject(t29105); Value t29106 = get(t29105, NM(1269), SITE(19055)); if (t29106.undef()) t29106 = get(global(NM(14), SITE(19056)), NM(1270), SITE(19057)); Value rnd5_16958 = t29106; Value t29107 = get(t29105, NM(939), SITE(19058)); if (t29107.undef()) t29107 = null; Value now4_16959 = t29107; 
const Value t29108 = listOf(f1753(world_16956, 0.0, 0.0)); Value up6_16960 = element(t29108, 0.0); Value down5_16961 = element(t29108, 1.0); Value a2_16962 = ({ const Value t29109 = up6_16960; !t29109.none() ? t29109 : Value(6.5); }); Value b_16963 = ({ const Value t29110 = down5_16961; !t29110.none() ? t29110 : Value(18.5); });
if (equal(kind3_16957, Value(7.0))) {
(void)(kind3_16957 = Value((1.0 + std::floor((num(call(rnd5_16958, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_16957, Value(1.0)) ? Value((num(a2_16962) - 0.35)) : (equal(kind3_16957, Value(2.0)) ? ({ const Value t29111[] = {a2_16962, Value(12.0), Value(0.42)}; call(G.mix3_223, undefined, t29111, uint32_t(3)); }) : (equal(kind3_16957, Value(3.0)) ? Value(12.4) : (equal(kind3_16957, Value(4.0)) ? ({ const Value t29112[] = {Value(12.4), b_16963, Value(0.6)}; call(G.mix3_223, undefined, t29112, uint32_t(3)); }) : (equal(kind3_16957, Value(5.0)) ? Value((num(b_16963) - 0.15)) : (equal(kind3_16957, Value(6.0)) ? Value(23.2) : ({ const Value t29115 = now4_16959; !t29115.none() ? t29115 : ({ const Value t29113 = Value(function(w1757, "", 1, {}, 2)); ({ const Value t29114[] = {construct(global(NM(511), SITE(19059)), nullptr, uint32_t(0))}; call(t29113, undefined, t29114, uint32_t(1)); }); }); })))))));
}
// function 52341
Value w1792(const Call& c) { (void)c;   const Value c2_17132 = c.fn->held_()[0]; const Value Yb_17172 = c.fn->held_()[1];  Value p_17175 = c[0]; Value i_17176 = c[1]; 
return ({ const Value t29911 = c2_17132; const Value t29912 = element(t29911, (truthy(i_17176) ? TX(102) : TX(103))); ({ const Value t29913[] = {element(p_17175, 0.0), ({ const Value t29914[] = {p_17175}; call(Yb_17172, undefined, t29914, uint32_t(1)); })}; call(t29912, t29911, t29913, uint32_t(2)); }); });
}
// flyer 55358
Value f1983(Value turn6_18918, double clear2_18919, Box* time_18588, Value world_18575, Box* view10_18611, Box* here3_18601, Value box10_18574, Box* w_18578, Box* f3_18594, Value st4_18576, Box* yh_18606, Box* L3_18630, Box* c2_18573, Value h4_18579) { Globals& G = *now_; 
double P15_18920 = 260.0; double n3_18921 = std::floor((num(time_18588->v) / P15_18920)); double u_18922 = ((((num(time_18588->v) / P15_18920) - n3_18921) * 1.9) - 0.1); Value r_18923 = (truthy(get(get(world_18575, NM(78), SITE(21723)), NM(848), SITE(21724))) ? Value(1.0) : ({ const Value t33600[] = {get(world_18575, NM(106), SITE(21722)), Value(850.0), Value(n3_18921)}; call(G.hash_226, undefined, t33600, uint32_t(3)); })); Value jet_18924 = (equal(({ Value t33603; t33603 = ({ const Value t33604 = get(world_18575, NM(1406), SITE(21727)); if (t33604.none()) goto L33602; get(t33604, NM(115), SITE(21728)); }); L33602: t33603; }), Value(n3_18921)) ? get(world_18575, NM(1406), SITE(21725)) : ({ const Value t33601 = made(SHAPE(380), {Value(n3_18921), view10_18611->v}); set(world_18575, NM(1406), t33601, SITE(21726)); t33601; }));
if (((((u_18922 > 0.0) && (u_18922 < 1.0)) && less(r_18923, Value(0.75), 0)) && less(get(here3_18601->v, NM(186), SITE(21729)), Value(0.7), 0))) {
{
double dir_18927 = (less(r_18923, Value(0.37), 0) ? 1.0 : (-1.0)); Value way3_18928 = add(({ const Value t33605 = Value(function(w1984, "", 1, {}, 2)); ({ const Value t33606[] = {Value((num(get(jet_18924, NM(322), SITE(21730))) - num(view10_18611->v)))}; call(t33605, undefined, t33606, uint32_t(1)); }); }), Value(((dir_18927 * (u_18922 - 0.5)) * 1.7))); Value X_18929 = ({ Value t33609 = ({ Value t33607 = get(box10_18574, NM(7), SITE(21731)); add(t33607, Value((num(w_18578->v) / 2.0))); }); add(t33609, Value((num(f3_18594->v) * num((truthy(get(st4_18576, NM(15), SITE(21732))) ? way3_18928 : Value(std::tan(num(({ const Value t33608[] = {way3_18928, Value((-1.3)), Value(1.3)}; call(G.clamp4_222, undefined, t33608, uint32_t(3)); }))))))))); }); double Y2_18930 = (num(yh_18606->v) - ({ double t33612 = (num(f3_18594->v) * std::tan((0.19 + (0.15 * num(({ const Value t33610[] = {get(world_18575, NM(106), SITE(21733)), Value(851.0), Value(n3_18921)}; call(G.hash_226, undefined, t33610, uint32_t(3)); })))))); (t33612 / (truthy(get(st4_18576, NM(15), SITE(21734))) ? 1.0 : std::cos(num(({ const Value t33611[] = {way3_18928, Value((-1.3)), Value(1.3)}; call(G.clamp4_222, undefined, t33611, uint32_t(3)); }))))); }));
if (less(get(L3_18630->v, NM(203), SITE(21735)), Value(0.98), 0)) {
{
double len3_18932 = ({ double t33614 = (num(f3_18594->v) * 0.135); (t33614 * num(add(Value(0.4), ({ const Value t33613[] = {get(world_18575, NM(106), SITE(21736)), Value(852.0), Value(n3_18921)}; call(G.hash_226, undefined, t33613, uint32_t(3)); })))); }); Value g_18933 = ({ const Value t33615 = c2_18573->v; ({ const Value t33616[] = {X_18929, Value(0.0), Value((num(X_18929) - (dir_18927 * len3_18932))), Value(0.0)}; invoke(t33615, NM(265), SITE(21737), t33616, uint32_t(4)); }); });
Value tint4_18934 = element(({ const Value t33617 = L3_18630->v; ({ const Value t33618[] = {Value((({ double t33619 = (num(X_18929) - num(get(box10_18574, NM(7), SITE(21738)))); (t33619 - (num(w_18578->v) / 2.0)); }) / num(f3_18594->v))), Value(({ double t33620 = std::atan(((num(yh_18606->v) - Y2_18930) / num(f3_18594->v))); (t33620 / G.RAD7_1692); })), Value(1.0)}; invoke(t33617, NM(186), SITE(21739), t33618, uint32_t(3)); }); }), 1.0);
(void)({ const Value t33621 = g_18933; ({ const Value t33622[] = {Value(0.0), ({ const Value t33623[] = {tint4_18934, Value((0.8 * (1.0 - num(get(L3_18630->v, NM(203), SITE(21740))))))}; call(G.css2_1628, undefined, t33623, uint32_t(2)); })}; invoke(t33621, NM(43), SITE(21741), t33622, uint32_t(2)); }); });
(void)({ const Value t33624 = g_18933; ({ const Value t33625[] = {Value(1.0), ({ const Value t33626[] = {tint4_18934, Value(0.0)}; call(G.css2_1628, undefined, t33626, uint32_t(2)); })}; invoke(t33624, NM(43), SITE(21742), t33625, uint32_t(2)); }); });
(void)({ const Value t33627 = g_18933; set(c2_18573->v, NM(158), t33627, SITE(21743)); t33627; });
(void)({ const double t33628 = 1.0; set(c2_18573->v, NM(162), Value(t33628), SITE(21744)); t33628; });
(void)({ const Value t33629 = c2_18573->v; invoke(t33629, NM(159), SITE(21745), nullptr, uint32_t(0)); });
(void)({ const Value t33630 = c2_18573->v; ({ const Value t33631[] = {Value((num(X_18929) - (dir_18927 * 3.0))), Value(Y2_18930)}; invoke(t33630, NM(166), SITE(21746), t33631, uint32_t(2)); }); });
(void)({ const Value t33632 = c2_18573->v; ({ const Value t33633[] = {Value((num(X_18929) - (dir_18927 * len3_18932))), Value((Y2_18930 + (len3_18932 * 0.03)))}; invoke(t33632, NM(165), SITE(21747), t33633, uint32_t(2)); }); });
(void)({ const Value t33634 = c2_18573->v; invoke(t33634, NM(163), SITE(21748), nullptr, uint32_t(0)); });
(void)({ Value t33637 = c2_18573->v; ({ const Value t33636 = ({ const Value t33635[] = {G.WHITE8_1702, Value((0.6 * (1.0 - num(get(L3_18630->v, NM(203), SITE(21749))))))}; call(G.css2_1628, undefined, t33635, uint32_t(2)); }); set(t33637, NM(25), t33636, SITE(21750)); t33636; }); });
(void)({ const Value t33638 = c2_18573->v; ({ const Value t33639[] = {Value((num(X_18929) - 1.0)), Value((Y2_18930 - 0.5)), Value(2.2), Value(1.0)}; invoke(t33638, NM(44), SITE(21751), t33639, uint32_t(4)); }); });
}
}
if (less(get(L3_18630->v, NM(203), SITE(21752)), Value(0.05), 1)) {
{
double b_18935 = Jmod(num(time_18588->v), 1.2);
(void)({ Value t33643 = c2_18573->v; ({ const Value t33642 = ({ const Value t33640[] = {((b_18935 < 0.09) ? G.WHITE8_1702 : G.RED7_1703), Value((num(({ const Value t33641[] = {get(L3_18630->v, NM(203), SITE(21753)), Value(0.05), Value(0.9)}; call(G.ease_225, undefined, t33641, uint32_t(3)); })) * ((b_18935 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_1628, undefined, t33640, uint32_t(2)); }); set(t33643, NM(25), t33642, SITE(21754)); t33642; }); });
(void)({ const Value t33644 = c2_18573->v; ({ const Value t33645[] = {Value((num(X_18929) - 0.8)), Value((Y2_18930 - 0.8)), Value(1.6), Value(1.6)}; invoke(t33644, NM(44), SITE(21755), t33645, uint32_t(4)); }); });
}
}
}
}
double m3_18925 = std::floor((num(time_18588->v) / 700.0)); double q2_18926 = (({ double t33647 = ((num(time_18588->v) - (m3_18925 * 700.0)) - 80.0); (t33647 - (500.0 * num(({ const Value t33646[] = {get(world_18575, NM(106), SITE(21756)), Value(853.0), Value(m3_18925)}; call(G.hash_226, undefined, t33646, uint32_t(3)); })))); }) / 0.7);
if (((((q2_18926 > 0.0) && (q2_18926 < 1.0)) && (clear2_18919 > 0.05)) && !truthy(get(get(world_18575, NM(78), SITE(21757)), NM(848), SITE(21758))))) {
{
Value X_18936 = add(({ Value t33649 = get(box10_18574, NM(7), SITE(21759)); add(t33649, Value((num(w_18578->v) * (0.2 + (0.6 * num(({ const Value t33648[] = {get(world_18575, NM(106), SITE(21760)), Value(854.0), Value(m3_18925)}; call(G.hash_226, undefined, t33648, uint32_t(3)); }))))))); }), Value((q2_18926 * 70.0))); Value Y2_18937 = add(({ Value t33650 = get(box10_18574, NM(8), SITE(21761)); add(t33650, Value((num(h4_18579) * 0.12))); }), Value((q2_18926 * 26.0)));
(void)({ Value t33654 = c2_18573->v; ({ const Value t33653 = ({ const Value t33651[] = {G.WHITE8_1702, Value(((0.7 * std::sin((q2_18926 * M_PI))) * num(({ const Value t33652[] = {Value((clear2_18919 * 1.4))}; call(G.clamp4_222, undefined, t33652, uint32_t(1)); }))))}; call(G.css2_1628, undefined, t33651, uint32_t(2)); }); set(t33654, NM(158), t33653, SITE(21762)); t33653; }); });
(void)({ const double t33655 = 1.0; set(c2_18573->v, NM(162), Value(t33655), SITE(21763)); t33655; });
(void)({ const Value t33656 = c2_18573->v; invoke(t33656, NM(159), SITE(21764), nullptr, uint32_t(0)); });
(void)({ const Value t33657 = c2_18573->v; ({ const Value t33658[] = {X_18936, Y2_18937}; invoke(t33657, NM(166), SITE(21765), t33658, uint32_t(2)); }); });
(void)({ const Value t33659 = c2_18573->v; ({ const Value t33660[] = {Value((num(X_18936) - 26.0)), Value((num(Y2_18937) - 9.6))}; invoke(t33659, NM(165), SITE(21766), t33660, uint32_t(2)); }); });
(void)({ const Value t33661 = c2_18573->v; invoke(t33661, NM(163), SITE(21767), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shimmer 56106
Value f2016(double n3_19189, Value z_19190, double N8_19191, Value x02_19192, Box* here3_18601, Box* sunEl_18613, Box* L3_18630, Box* c2_18573, Box* s2_18596, Value world_18575, Box* PX_18609, Box* SP_18674, Box* Y_18731, Box* time_18588, Box* yh_18606, Box* carX_18604, Box* f3_18594, Box* dz_18586) { Globals& G = *now_; 
double hot4_19193 = ({ double t34244 = ({ Value t34243 = ({ const Value t34241[] = {get(here3_18601->v, NM(104), SITE(22068)), Value(17.0), Value(27.0)}; call(G.ease_225, undefined, t34241, uint32_t(3)); }); (num(t34243) * num(({ const Value t34242[] = {sunEl_18613->v, Value(12.0), Value(30.0)}; call(G.ease_225, undefined, t34242, uint32_t(3)); }))); }); (t34244 * (1.0 - num(get(here3_18601->v, NM(186), SITE(22069))))); });
if ((hot4_19193 < 0.05)) {
return undefined;
}
(void)({ Value t34248 = c2_18573->v; ({ const Value t34247 = ({ const Value t34245[] = {({ const Value t34246[] = {get(L3_18630->v, NM(274), SITE(22070)), G.WHITE8_1702, Value(0.15)}; call(G.mixc2_1629, undefined, t34246, uint32_t(3)); }), Value((0.75 * hot4_19193))}; call(G.css2_1628, undefined, t34245, uint32_t(2)); }); set(t34248, NM(25), t34247, SITE(22071)); t34247; }); });
(void)({ const Value t34249 = c2_18573->v; invoke(t34249, NM(159), SITE(22072), nullptr, uint32_t(0)); });
{ double i_19194 = 0.0;
for (; (i_19194 < 9.0); (i_19194 = (i_19194 + 1.0))) {
{
double gap3_19195 = ((330.0 * num(z_19190)) / 1800.0); double j_19196 = (({ double t34251 = std::floor((num(s2_18596->v) / gap3_19195)); (t34251 + i_19194); }) - 4.0);
if (less(({ const Value t34252[] = {get(world_18575, NM(106), SITE(22073)), Value(875.0), Value(j_19196), Value(n3_19189)}; call(G.hash_226, undefined, t34252, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_19197 = f2216(Value((num(add(Value(j_19196), ({ const Value t34253[] = {get(world_18575, NM(106), SITE(22074)), Value(876.0), Value(j_19196), Value(n3_19189)}; call(G.hash_226, undefined, t34253, uint32_t(4)); }))) * gap3_19195)), z_19190, carX_18604, s2_18596, f3_18594, dz_18586); double q2_19198 = Jround(({ double t34254 = (num(x_19197) - num(x02_19192)); (t34254 / num(SP_18674->v)); }));
if (((q2_19198 < 1.0) || (q2_19198 > (N8_19191 - 2.0)))) {
continue;
}
double W8_19199 = (26.0 + (50.0 * num(({ const Value t34255[] = {get(world_18575, NM(106), SITE(22075)), Value(877.0), Value(j_19196)}; call(G.hash_226, undefined, t34255, uint32_t(3)); })))); Value y_19200 = add(element(Y_18731->v, q2_19198), Value(2.2)); double u_19201 = ((num(time_18588->v) * 5.0) + j_19196);
if (less(y_19200, Value((num(yh_18606->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t34256 = c2_18573->v; ({ const Value t34257[] = {Value((num(x_19197) - W8_19199)), y_19200}; invoke(t34256, NM(166), SITE(22076), t34257, uint32_t(2)); }); });
{ double e_19202 = 1.0;
for (; (e_19202 <= 12.0); (e_19202 = (e_19202 + 1.0))) {
(void)({ const Value t34259 = c2_18573->v; ({ const Value t34260[] = {Value(({ double t34261 = (num(x_19197) - W8_19199); (t34261 + ((W8_19199 * e_19202) / 6.0)); })), Value((num(y_19200) - ({ double t34262 = std::sin(((e_19202 / 12.0) * M_PI)); (t34262 * (1.3 + (0.5 * std::sin((u_19201 + (e_19202 * 1.9)))))); })))}; invoke(t34259, NM(165), SITE(22077), t34260, uint32_t(2)); }); });
} }
{ double e_19203 = 11.0;
for (; (e_19203 >= 0.0); (e_19203 = (e_19203 - 1.0))) {
(void)({ const Value t34264 = c2_18573->v; ({ const Value t34265[] = {Value(({ double t34266 = (num(x_19197) - W8_19199); (t34266 + ((W8_19199 * e_19203) / 6.0)); })), add(y_19200, Value(({ double t34267 = std::sin(((e_19203 / 12.0) * M_PI)); (t34267 * (0.9 + (0.4 * std::sin(((u_19201 * 1.3) + (e_19203 * 2.3)))))); })))}; invoke(t34264, NM(165), SITE(22078), t34265, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t34268 = c2_18573->v; invoke(t34268, NM(161), SITE(22079), nullptr, uint32_t(0)); });
return undefined;
}
// bed3 58000
double f2152(double y_20167, double X_20168, Box* PY_18610, Value world_18575, double TZ2_20140, Value a2_20141, Box* yh_18606, Box* H0_18603, Box* f3_18594, Box* dz_18586) { Globals& G = *now_; 
return f2217(Value(({ double t37168 = ({ double t37166 = ((f2153(Value(X_20168), world_18575, a2_20141) - 7.0) + (y_20167 * 1.15)); (t37166 + (1.9 * num(({ const Value t37165[] = {get(world_18575, NM(106), SITE(23775)), Value(680.0), Value(((X_20168 / 60.0) + (y_20167 * 0.13)))}; call(G.noise_227, undefined, t37165, uint32_t(3)); })))); }); (t37168 + (0.5 * num(({ const Value t37167[] = {get(world_18575, NM(106), SITE(23776)), Value((684.0 + y_20167)), Value((X_20168 / 11.0))}; call(G.noise_227, undefined, t37167, uint32_t(3)); })))); })), Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586);
}
// wallY 58055
Value f2154(Value X_20190, Value world_18575) { 
return ({ const Value t37172 = world_18575; ({ const Value t37173[] = {X_20190}; invoke(t37172, NM(40), SITE(23778), t37173, uint32_t(1)); }); });
}
// function 58537
Value w2318(const Call& c) { (void)c;   const Value laneZ3_18818 = c.fn->held_()[0]; Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_18575 = c.fn->held_()[2]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_18574 = c.fn->held_()[6]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_18637 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_18636 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_18576 = c.fn->held_()[27]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye4_18602 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_18577 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value o_21130 = c[0]; 
return listed({f2317(o_21130, world_18575), Value(function(w2319, "", 0, {Value(reinterpret_cast<uint64_t>(ride5_18821), 0), o_21130, laneZ3_18818, world_18575, Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(bore2_18637), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(onGround_18636), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(eye4_18602), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 2))});
}
// x 58619
Value f2326(Value X_21162, Value z_21163, Box* PX_18609, Value box10_18574, Box* right_18608, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586) { Globals& G = *now_; 
return ({ const Value t38975[] = {f2216(X_21162, z_21163, carX_18604, s2_18596, f3_18594, dz_18586), Value((num(get(box10_18574, NM(7), SITE(24836))) - 9.0)), add(right_18608->v, Value(9.0))}; call(G.clamp4_222, undefined, t38975, uint32_t(3)); });
}
// rough 62314
Value f2403(Value a2_21592, Value i_21593, Value o_21564) { Globals& G = *now_; 
return add(a2_21592, Value((0.016 * (num(({ const Value t39994[] = {get(o_21564, NM(106), SITE(25631)), add(Value(20.0), i_21593)}; call(G.hash_226, undefined, t39994, uint32_t(2)); })) - 0.5))));
}
// function 69120
Value w2564(const Call& c) { (void)c;     Value a2_22750 = c[0]; Value b_22751 = c[1]; 
return Value(({ Value t42434 = lengthOf(b_22751, SITE(27051)); (num(t42434) - num(lengthOf(a2_22750, SITE(27052)))); }));
}
// path4 73136
Value f2709(double a0_23773, double a1_23774, double v0_23775, double v1_23776, Value c2_23727, Value l1_23756, Value r12_23757, Value l2_23758, Value r22_23759, Value ya_23760, Value yb_23761, Value yc_23762, Value yd_23763) { 
(void)({ const Value t44505 = c2_23727; invoke(t44505, NM(159), SITE(28389), nullptr, uint32_t(0)); });
(void)({ const Value t44506 = c2_23727; ({ Arr* t44507 = array(1); spread(t44507, f2708(a0_23773, v0_23775, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)); const Value t44507r = invoke(t44506, NM(166), SITE(28390), t44507->a, uint32_t(t44507->n)); keep(t44507); t44507r; }); });
(void)({ const Value t44508 = c2_23727; ({ Arr* t44509 = array(1); spread(t44509, f2708(a1_23774, v0_23775, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)); const Value t44509r = invoke(t44508, NM(165), SITE(28391), t44509->a, uint32_t(t44509->n)); keep(t44509); t44509r; }); });
(void)({ const Value t44510 = c2_23727; ({ Arr* t44511 = array(1); spread(t44511, f2708(a1_23774, v1_23776, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)); const Value t44511r = invoke(t44510, NM(165), SITE(28392), t44511->a, uint32_t(t44511->n)); keep(t44511); t44511r; }); });
(void)({ const Value t44512 = c2_23727; ({ Arr* t44513 = array(1); spread(t44513, f2708(a0_23773, v1_23776, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)); const Value t44513r = invoke(t44512, NM(165), SITE(28393), t44513->a, uint32_t(t44513->n)); keep(t44513); t44513r; }); });
(void)({ const Value t44514 = c2_23727; invoke(t44514, NM(164), SITE(28394), nullptr, uint32_t(0)); });
return undefined;
}
// wall 73442
Value f2736(Value K_23986, Value z_23987, Value i0_23988, Value N8_23989, Value x02_23990, Value dx_23991, Value SP_23992, Value Y_23993) { Globals& G = *now_; 
const Value t44931 = K_23986; needObject(t44931); Value c2_23994 = get(t44931, NM(128), SITE(28644)); Value L3_23995 = get(t44931, NM(171), SITE(28645)); Value css12_23996 = get(t44931, NM(233), SITE(28646)); Value mixc16_23997 = get(t44931, NM(234), SITE(28647)); Value tone3_23998 = get(t44931, NM(284), SITE(28648)); Value world_23999 = get(t44931, NM(119), SITE(28649)); Value sd_24000 = add(get(world_23999, NM(106), SITE(28650)), z_23987); double m3_24001 = ({ Value t44932 = get(K_23986, NM(181), SITE(28651)); (num(t44932) / num(add(z_23987, get(K_23986, NM(285), SITE(28652))))); }); bool deepRow_24002 = less(z_23987, Value(100.0), 1); double G16_24003 = (deepRow_24002 ? 7.5 : (less(z_23987, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_24004 = (deepRow_24002 ? listed({Value(9.0), Value(8.5)}) : (less(z_23987, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_24005 = Value(array()); Value share6_24006 = ({ const Value t44934 = get(K_23986, NM(78), SITE(28655)); Value t44933 = get(t44934, NM(1557), SITE(28653)); if (!truthy(t44933)) { t44933 = construct(global(NM(396), SITE(28656)), nullptr, uint32_t(0)); set(t44934, NM(1557), t44933, SITE(28654)); } t44933; }); Value block7_24007 = ({ const Value t44937 = ({ const Value t44935 = get(K_23986, NM(197), SITE(28657)); ({ const Value t44936[] = {Value(function(w2737, "", 1, {z_23987}, 2))}; invoke(t44935, NM(52), SITE(28658), t44936, uint32_t(1)); }); }); ({ const Value t44938[] = {Value(function(w2738, "", 1, {}, 2))}; invoke(t44937, NM(16), SITE(28659), t44938, uint32_t(1)); }); });
{ double k_24016 = (std::floor(((num(i0_23988) * num(dx_23991)) / G16_24003)) - 1.0);
for (; ({ double t44940 = k_24016; (t44940 <= (std::ceil(((num(add(i0_23988, N8_23989)) * num(dx_23991)) / G16_24003)) + 1.0)); }); (k_24016 = (k_24016 + 1.0))) {
{
double X_24017 = (k_24016 * G16_24003); Value key7_24018 = add(add(Value(k_24016), TX(115)), z_23987);
Value h4_24019 = ({ const Value t44941 = share6_24006; ({ const Value t44942[] = {key7_24018}; invoke(t44941, NM(176), SITE(28660), t44942, uint32_t(1)); }); });
if (({ Value t44943 = h4_24019; equal(t44943, ({ 0.0; undefined; })); })) {
{
Value a2_24020 = ({ const Value t44944 = world_23999; ({ const Value t44945[] = {Value(X_24017), Value(function(w2739, "", 1, {}, 2))}; invoke(t44944, NM(302), SITE(28661), t44945, uint32_t(2)); }); }); double g2_24021 = ({ double t44948 = (num(({ const Value t44946[] = {sd_24000, Value(1940.0), Value((X_24017 / 150.0))}; call(G.noise_227, undefined, t44946, uint32_t(3)); })) * 0.9); (t44948 + (num(({ const Value t44947[] = {sd_24000, Value(1941.0), Value((X_24017 / 47.0))}; call(G.noise_227, undefined, t44947, uint32_t(3)); })) * 0.4)); });
(void)(h4_24019 = Value((less(a2_24020, Value(0.05), 0) ? 0.0 : ({ double t44962 = ({ double t44958 = ({ Value t44953 = ({ const Value t44949[] = {Value(g2_24021), Value((0.62 - (1.25 * num(a2_24020)))), Value((0.95 - (1.25 * num(a2_24020))))}; call(G.ease_225, undefined, t44949, uint32_t(3)); }); (num(t44953) * num(({ const Value t44950[] = {({ const Value t44951 = get(K_23986, NM(78), SITE(28662)); ({ const Value t44952[] = {Value(X_24017), z_23987}; invoke(t44951, NM(371), SITE(28663), t44952, uint32_t(2)); }); })}; call(G.clamp4_222, undefined, t44950, uint32_t(1)); }))); }); (t44958 * ((less(({ const Value t44954 = get(K_23986, NM(78), SITE(28664)); ({ const Value t44955[] = {Value(X_24017), z_23987}; invoke(t44954, NM(306), SITE(28665), t44955, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t44956 = get(K_23986, NM(78), SITE(28666)); ({ const Value t44957[] = {Value(X_24017), z_23987}; invoke(t44956, NM(53), SITE(28667), t44957, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t44962 * num(({ Value t44961 = element(tall2_24004, 0.0); add(t44961, Value(({ Value t44960 = element(tall2_24004, 1.0); (num(t44960) * num(({ const Value t44959[] = {sd_24000, Value(1942.0), Value(k_24016)}; call(G.hash_226, undefined, t44959, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share6_24006, NM(177), SITE(28668)), Value(4000.0), 1)) {
(void)({ const Value t44963 = share6_24006; invoke(t44963, NM(178), SITE(28669), nullptr, uint32_t(0)); });
}
(void)({ const Value t44964 = share6_24006; ({ const Value t44965[] = {key7_24018, h4_24019}; invoke(t44964, NM(179), SITE(28670), t44965, uint32_t(2)); }); });
}
}
for (Walk t44966(block7_24007); t44966.next();) { const Value t44967 = listOf(t44966.now()); Value p_24023 = element(t44967, 0.0); Value q2_24024 = element(t44967, 1.0);
{
double e_24025 = ({ double t44968 = (num(p_24023) - X_24017); Jmax(t44968, (X_24017 - num(q2_24024))); });
if ((e_24025 < 26.0)) {
(void)(h4_24019 = Value(({ Value t44970 = h4_24019; (num(t44970) * num(({ const Value t44969[] = {Value((e_24025 / 26.0))}; call(G.clamp4_222, undefined, t44969, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t44971 = l_24005; ({ const Value t44972[] = {listed({({ const Value t44973 = K_23986; ({ const Value t44974[] = {Value(X_24017), z_23987}; invoke(t44973, NM(296), SITE(28671), t44974, uint32_t(2)); }); }), element(Y_23993, ({ const Value t44975[] = {Value((Jround((X_24017 / num(dx_23991))) - num(i0_23988))), Value(0.0), Value((num(N8_23989) - 1.0))}; call(G.clamp4_222, undefined, t44975, uint32_t(3)); })), h4_24019, Value(k_24016)})}; invoke(t44971, NM(2), SITE(28672), t44972, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t44976 = l_24005; ({ const Value t44977[] = {Value(function(w2740, "", 1, {tall2_24004}, 2))}; invoke(t44976, NM(55), SITE(28673), t44977, uint32_t(1)); }); }))) {
return undefined;
}
double W8_24008 = (G16_24003 * m3_24001); Value leaf4_24009 = ({ const Value t44978[] = {({ const Value t44979[] = {z_23987, ({ const Value t44980 = L3_23995; ({ const Value t44981[] = {(deepRow_24002 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_23987, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t44980, NM(267), SITE(28674), t44981, uint32_t(1)); }); })}; call(tone3_23998, undefined, t44979, uint32_t(2)); }), get(L3_23995, NM(78), SITE(28675)), Value((0.12 + (0.4 * (1.0 - num(get(L3_23995, NM(263), SITE(28676)))))))}; call(mixc16_23997, undefined, t44978, uint32_t(3)); }); Value deep4_24010 = ({ const Value t44982[] = {leaf4_24009, ({ const Value t44983[] = {get(L3_23995, NM(78), SITE(28677)), G.BLACK11_2233, Value(0.3)}; call(mixc16_23997, undefined, t44983, uint32_t(3)); }), Value(0.48)}; call(mixc16_23997, undefined, t44982, uint32_t(3)); }); double ys_24011 = num(({ const Value t44984 = global(NM(14), SITE(28678)); ({ Arr* t44985 = array(1); spread(t44985, ({ const Value t44986 = l_24005; ({ const Value t44987[] = {Value(function(w2741, "", 1, {Value(m3_24001)}, 2))}; invoke(t44986, NM(16), SITE(28679), t44987, uint32_t(1)); }); })); const Value t44985r = invoke(t44984, NM(287), SITE(28680), t44985->a, uint32_t(t44985->n)); keep(t44985); t44985r; }); })); Value g_24012 = ({ const Value t44988 = c2_23994; ({ const Value t44989[] = {Value(0.0), Value(ys_24011), Value(0.0), ({ const Value t44990 = global(NM(14), SITE(28681)); ({ Arr* t44991 = array(1); spread(t44991, ({ const Value t44992 = l_24005; ({ const Value t44993[] = {Value(function(w2742, "", 1, {}, 2))}; invoke(t44992, NM(16), SITE(28682), t44993, uint32_t(1)); }); })); const Value t44991r = invoke(t44990, NM(288), SITE(28683), t44991->a, uint32_t(t44991->n)); keep(t44991); t44991r; }); })}; invoke(t44988, NM(265), SITE(28684), t44989, uint32_t(4)); }); });
(void)({ const Value t44994 = g_24012; ({ const Value t44995[] = {Value(0.0), ({ const Value t44996[] = {leaf4_24009}; call(css12_23996, undefined, t44996, uint32_t(1)); })}; invoke(t44994, NM(43), SITE(28685), t44995, uint32_t(2)); }); });
(void)({ const Value t44997 = g_24012; ({ const Value t44998[] = {Value(0.45), ({ const Value t44999[] = {({ const Value t45000[] = {leaf4_24009, deep4_24010, Value(0.4)}; call(mixc16_23997, undefined, t45000, uint32_t(3)); })}; call(css12_23996, undefined, t44999, uint32_t(1)); })}; invoke(t44997, NM(43), SITE(28686), t44998, uint32_t(2)); }); });
(void)({ const Value t45001 = g_24012; ({ const Value t45002[] = {Value(1.0), ({ const Value t45003[] = {deep4_24010}; call(css12_23996, undefined, t45003, uint32_t(1)); })}; invoke(t45001, NM(43), SITE(28687), t45002, uint32_t(2)); }); });

(void)({ const Value t45004 = c2_23994; invoke(t45004, NM(159), SITE(28688), nullptr, uint32_t(0)); });
for (Walk t45005(l_24005); t45005.next();) { const Value t45006 = listOf(t45005.now()); Value x_24030 = element(t45006, 0.0); Value y_24031 = element(t45006, 1.0); Value h4_24032 = element(t45006, 2.0); Value k_24033 = element(t45006, 3.0);
{
if (((less(h4_24032, Value((num(element(tall2_24004, 0.0)) * 0.5)), 0) || less(x_24030, Value((num(get(get(K_23986, NM(82), SITE(28689)), NM(7), SITE(28690))) - (W8_24008 * 2.0))), 0)) || less(x_24030, add(get(K_23986, NM(300), SITE(28691)), Value((W8_24008 * 2.0))), 1))) {
continue;
}
double b_24035 = (num(h4_24032) * m3_24001);
(void)({ const Value t45007 = c2_23994; ({ const Value t45008[] = {Value((num(x_24030) - (W8_24008 * 0.75))), add(y_24031, Value(2.0))}; invoke(t45007, NM(166), SITE(28692), t45008, uint32_t(2)); }); });
(void)({ const Value t45009 = c2_23994; ({ const Value t45010[] = {Value((num(x_24030) - (W8_24008 * 0.5))), Value((num(y_24031) - (b_24035 * 0.6)))}; invoke(t45009, NM(165), SITE(28693), t45010, uint32_t(2)); }); });
(void)({ const Value t45011 = c2_23994; ({ const Value t45012[] = {add(x_24030, Value((W8_24008 * 0.5))), Value((num(y_24031) - (b_24035 * 0.6)))}; invoke(t45011, NM(165), SITE(28694), t45012, uint32_t(2)); }); });
(void)({ const Value t45013 = c2_23994; ({ const Value t45014[] = {add(x_24030, Value((W8_24008 * 0.75))), add(y_24031, Value(2.0))}; invoke(t45013, NM(165), SITE(28695), t45014, uint32_t(2)); }); });
(void)({ const Value t45015 = c2_23994; invoke(t45015, NM(164), SITE(28696), nullptr, uint32_t(0)); });
{ double e_24037 = 0.0;
for (; (e_24037 < 3.0); (e_24037 = (e_24037 + 1.0))) {
{
double w_24038 = (W8_24008 * (0.42 + (0.4 * num(f2744(e_24037, sd_24000, k_24033))))); double v_24039 = (b_24035 * (0.16 + (0.12 * num(f2744((e_24037 + 3.0), sd_24000, k_24033))))); Value X_24040 = ({ Value t45017 = add(x_24030, Value((((e_24037 - 1.0) * W8_24008) * 0.42))); add(t45017, Value((((num(f2744((e_24037 + 6.0), sd_24000, k_24033)) - 0.5) * W8_24008) * 0.3))); }); double T4_24041 = (num(y_24031) - (b_24035 * ((e_24037 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f2744((e_24037 + 9.0), sd_24000, k_24033)))))));
(void)({ const Value t45018 = c2_23994; ({ const Value t45019[] = {add(X_24040, Value(w_24038)), Value(T4_24041)}; invoke(t45018, NM(166), SITE(28697), t45019, uint32_t(2)); }); });
(void)({ const Value t45020 = c2_23994; ({ const Value t45021[] = {X_24040, Value(T4_24041), Value(w_24038), Value(v_24039), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t45020, NM(160), SITE(28698), t45021, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t45022 = g_24012; set(c2_23994, NM(25), t45022, SITE(28699)); t45022; });
(void)({ const Value t45023 = c2_23994; invoke(t45023, NM(161), SITE(28700), nullptr, uint32_t(0)); });
(void)({ const Value t45024 = c2_23994; invoke(t45024, NM(159), SITE(28701), nullptr, uint32_t(0)); });
for (Walk t45025(l_24005); t45025.next();) { Value q2_24042 = t45025.now();
{
if (((less(z_23987, Value(80.0), 0) || less(element(q2_24042, 2.0), Value(2.4), 0)) || !f2743(q2_24042, K_23986, W8_24008))) {
continue;
}
{ Box* e_24043 = box(Value(0.0));
for (bool t45026 = false;; t45026 = true) { if (t45026) { e_24043 = box(e_24043->v); (e_24043->v = Value((num(e_24043->v) + 1.0)));
 } if (!less(e_24043->v, Value(2.0), 0)) break;
{

if (less(f2745(0.0, sd_24000, q2_24042, e_24043), Value(0.72), 1)) {
continue;
}
double w_24045 = (W8_24008 * (0.3 + (0.28 * num(f2745(1.0, sd_24000, q2_24042, e_24043))))); Value x_24046 = ({ Value t45027 = element(q2_24042, 0.0); add(t45027, Value(((num(f2745(2.0, sd_24000, q2_24042, e_24043)) - 0.5) * W8_24008))); }); double y_24047 = ({ Value t45029 = element(q2_24042, 1.0); (num(t45029) - ({ double t45028 = (num(element(q2_24042, 2.0)) * m3_24001); (t45028 * (0.24 + (0.42 * num(f2745(3.0, sd_24000, q2_24042, e_24043))))); })); });
(void)({ const Value t45030 = c2_23994; ({ const Value t45031[] = {Value((num(x_24046) - w_24045)), Value((y_24047 + (w_24045 * 0.4)))}; invoke(t45030, NM(166), SITE(28702), t45031, uint32_t(2)); }); });
(void)({ const Value t45032 = c2_23994; ({ const Value t45033[] = {Value((num(x_24046) - (w_24045 * 0.9))), Value((y_24047 - (w_24045 * 0.3))), Value((num(x_24046) - (w_24045 * 0.3))), Value((y_24047 - (w_24045 * 0.5))), add(x_24046, Value((w_24045 * 0.1))), Value((y_24047 - (w_24045 * 0.44)))}; invoke(t45032, NM(213), SITE(28703), t45033, uint32_t(6)); }); });
(void)({ const Value t45034 = c2_23994; ({ const Value t45035[] = {add(x_24046, Value((w_24045 * 0.6))), Value((y_24047 - (w_24045 * 0.4))), add(x_24046, Value(w_24045)), Value(y_24047), add(x_24046, Value(w_24045)), Value((y_24047 + (w_24045 * 0.3)))}; invoke(t45034, NM(213), SITE(28704), t45035, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t45040 = ({ const Value t45036[] = {({ const Value t45037[] = {leaf4_24009, ({ const Value t45038 = L3_23995; ({ const Value t45039[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t45038, NM(267), SITE(28705), t45039, uint32_t(1)); }); }), Value(0.3)}; call(mixc16_23997, undefined, t45037, uint32_t(3)); }), Value(((0.5 * num(get(L3_23995, NM(263), SITE(28706)))) + 0.08))}; call(css12_23996, undefined, t45036, uint32_t(2)); }); set(c2_23994, NM(158), t45040, SITE(28707)); t45040; });
(void)({ const double t45041 = 0.9; set(c2_23994, NM(162), Value(t45041), SITE(28708)); t45041; });
(void)({ const Value t45042 = c2_23994; invoke(t45042, NM(163), SITE(28709), nullptr, uint32_t(0)); });
if (!deepRow_24002) {
return undefined;
}
(void)({ const Value t45043 = c2_23994; invoke(t45043, NM(159), SITE(28710), nullptr, uint32_t(0)); });
for (Walk t45044(l_24005); t45044.next();) { Value q2_24049 = t45044.now();
{
if (((less(element(q2_24049, 2.0), Value(6.0), 0) || !f2743(q2_24049, K_23986, W8_24008)) || less(({ const Value t45045[] = {sd_24000, Value(1947.0), element(q2_24049, 3.0)}; call(G.hash_226, undefined, t45045, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_24050 = ({ Value t45047 = element(q2_24049, 0.0); add(t45047, Value(((num(({ const Value t45046[] = {sd_24000, Value(1948.0), element(q2_24049, 3.0)}; call(G.hash_226, undefined, t45046, uint32_t(3)); })) - 0.5) * W8_24008))); }); double w_24051 = ((0.14 + (0.2 * num(({ const Value t45048[] = {sd_24000, Value(1949.0), element(q2_24049, 3.0)}; call(G.hash_226, undefined, t45048, uint32_t(3)); })))) * m3_24001); double h4_24052 = ({ double t45050 = (num(element(q2_24049, 2.0)) * m3_24001); (t45050 * (0.42 + (0.2 * num(({ const Value t45049[] = {sd_24000, Value(1938.0), element(q2_24049, 3.0)}; call(G.hash_226, undefined, t45049, uint32_t(3)); }))))); });
(void)({ const Value t45051 = c2_23994; ({ const Value t45052[] = {Value((num(x_24050) - (w_24051 * 1.8))), add(element(q2_24049, 1.0), Value(2.0))}; invoke(t45051, NM(166), SITE(28711), t45052, uint32_t(2)); }); });
(void)({ const Value t45053 = c2_23994; ({ const Value t45054[] = {Value((num(x_24050) - (w_24051 * 0.7))), Value((num(element(q2_24049, 1.0)) - (h4_24052 * 0.3)))}; invoke(t45053, NM(165), SITE(28712), t45054, uint32_t(2)); }); });
(void)({ const Value t45055 = c2_23994; ({ const Value t45056[] = {Value((num(x_24050) - (w_24051 * 0.5))), Value((num(element(q2_24049, 1.0)) - h4_24052))}; invoke(t45055, NM(165), SITE(28713), t45056, uint32_t(2)); }); });
(void)({ const Value t45057 = c2_23994; ({ const Value t45058[] = {add(x_24050, Value((w_24051 * 0.5))), Value((num(element(q2_24049, 1.0)) - h4_24052))}; invoke(t45057, NM(165), SITE(28714), t45058, uint32_t(2)); }); });
(void)({ const Value t45059 = c2_23994; ({ const Value t45060[] = {add(x_24050, Value((w_24051 * 0.7))), Value((num(element(q2_24049, 1.0)) - (h4_24052 * 0.3)))}; invoke(t45059, NM(165), SITE(28715), t45060, uint32_t(2)); }); });
(void)({ const Value t45061 = c2_23994; ({ const Value t45062[] = {add(x_24050, Value((w_24051 * 1.8))), add(element(q2_24049, 1.0), Value(2.0))}; invoke(t45061, NM(165), SITE(28716), t45062, uint32_t(2)); }); });
}
}
(void)({ const Value t45068 = ({ const Value t45063[] = {({ const Value t45064[] = {({ const Value t45065[] = {z_23987, ({ const Value t45066 = L3_23995; ({ const Value t45067[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t45066, NM(267), SITE(28717), t45067, uint32_t(1)); }); })}; call(tone3_23998, undefined, t45065, uint32_t(2)); }), get(L3_23995, NM(78), SITE(28718)), Value((0.34 + (0.4 * (1.0 - num(get(L3_23995, NM(263), SITE(28719)))))))}; call(mixc16_23997, undefined, t45064, uint32_t(3)); }), Value(0.75)}; call(css12_23996, undefined, t45063, uint32_t(2)); }); set(c2_23994, NM(25), t45068, SITE(28720)); t45068; });
(void)({ const Value t45069 = c2_23994; invoke(t45069, NM(161), SITE(28721), nullptr, uint32_t(0)); });
(void)({ const Value t45070 = c2_23994; invoke(t45070, NM(159), SITE(28722), nullptr, uint32_t(0)); });
for (Walk t45071(l_24005); t45071.next();) { Value q2_24053 = t45071.now();
{
if ((less(element(q2_24053, 2.0), Value(5.0), 0) || !f2743(q2_24053, K_23986, W8_24008))) {
continue;
}
{ Box* e_24054 = box(Value(0.0));
for (bool t45072 = false;; t45072 = true) { if (t45072) { e_24054 = box(e_24054->v); (e_24054->v = Value((num(e_24054->v) + 1.0)));
 } if (!less(e_24054->v, Value(2.0), 0)) break;
{

if (less(f2746(0.0, sd_24000, q2_24053, e_24054), Value(0.4), 1)) {
continue;
}
Value x_24056 = ({ Value t45073 = element(q2_24053, 0.0); add(t45073, Value(((num(f2746(1.0, sd_24000, q2_24053, e_24054)) - 0.5) * W8_24008))); }); double y_24057 = ({ Value t45075 = element(q2_24053, 1.0); (num(t45075) - ({ double t45074 = (num(element(q2_24053, 2.0)) * m3_24001); (t45074 * (0.55 + (0.2 * num(f2746(2.0, sd_24000, q2_24053, e_24054))))); })); }); double h4_24058 = ({ double t45076 = (num(element(q2_24053, 2.0)) * m3_24001); (t45076 * (0.2 + (0.3 * num(f2746(3.0, sd_24000, q2_24053, e_24054))))); });
(void)({ const Value t45077 = c2_23994; ({ const Value t45078[] = {x_24056, Value(y_24057)}; invoke(t45077, NM(166), SITE(28723), t45078, uint32_t(2)); }); });
(void)({ const Value t45079 = c2_23994; ({ const Value t45080[] = {add(x_24056, Value(1.5)), Value((y_24057 + (h4_24058 * 0.5))), add(x_24056, Value((0.8 * std::sin(num(({ double t45081 = (num(get(K_23986, NM(123), SITE(28724))) * 0.7); add(Value(t45081), element(q2_24053, 3.0)); })))))), Value((y_24057 + h4_24058))}; invoke(t45079, NM(212), SITE(28725), t45080, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t45084 = ({ const Value t45082[] = {({ const Value t45083[] = {leaf4_24009, G.BLACK11_2233, Value(0.45)}; call(mixc16_23997, undefined, t45083, uint32_t(3)); }), Value(0.7)}; call(css12_23996, undefined, t45082, uint32_t(2)); }); set(c2_23994, NM(158), t45084, SITE(28726)); t45084; });
(void)({ const double t45085 = 0.8; set(c2_23994, NM(162), Value(t45085), SITE(28727)); t45085; });
(void)({ const Value t45086 = c2_23994; invoke(t45086, NM(163), SITE(28728), nullptr, uint32_t(0)); });
return undefined;
}
// function 75789
Value w2810(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24677 = num(c.fn->held_()[0]); const double b_24678 = num(c.fn->held_()[1]); const double h4_24679 = num(c.fn->held_()[2]);  Value __24683 = c[0]; Value e_24684 = c[1]; 
return listed({listed({({ const Value t46549[] = {Value(a2_24677), Value(b_24678), Value((num(add(e_24684, Value(1.0))) / 9.0))}; call(G.mix3_223, undefined, t46549, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t46550[] = {Value(a2_24677), Value(b_24678), Value((num(add(e_24684, Value(1.0))) / 9.0))}; call(G.mix3_223, undefined, t46550, uint32_t(3)); }), Value((h4_24679 + 0.1))})});
}
// function 76051
Value w2829(const Call& c) { Globals& G = *now_; (void)c;   const double h4_24884 = num(c.fn->held_()[0]); const double D9_24886 = num(c.fn->held_()[1]);  Value __24887 = c[0]; Value e_24888 = c[1]; 
return listed({listed({Value((((-h4_24884) + 2.0) + ((num(e_24888) * (G.STOPS_2335 - 4.0)) / 8.0))), Value((D9_24886 + 1.2))}), listed({Value((((-h4_24884) + 2.0) + ((num(e_24888) * (G.STOPS_2335 - 4.0)) / 8.0))), Value(((D9_24886 + 5.9) + (std::sin(((num(e_24888) / 8.0) * M_PI)) * 1.0)))})});
}
// r 76068
Value f2832(Value n3_24920, Value world_24894, Box* i_24914) { Globals& G = *now_; 
return ({ const Value t47016[] = {get(world_24894, NM(106), SITE(29790)), add(Value(2450.0), n3_24920), i_24914->v}; call(G.hash_226, undefined, t47016, uint32_t(3)); });
}
Value w2832(const Call& c) { (void)c; const Value world_24894 = c.fn->held_()[0]; Box* i_24914 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2832(c[0], world_24894, i_24914)); }
// at14 77260
Value f2839(Value X_24938, Value z_24939, Value PX_24931, Value PY_24932, Value H6_24935) { 
return listed({({ const Value t47085[] = {X_24938, z_24939}; call(PX_24931, undefined, t47085, uint32_t(2)); }), ({ const Value t47086[] = {H6_24935, z_24939}; call(PY_24932, undefined, t47086, uint32_t(2)); })});
}
// function 77352
Value w2847(const Call& c) { (void)c;   const Value c2_24972 = c.fn->held_()[0];   
return ({ const Value t47190 = c2_24972; invoke(t47190, NM(161), SITE(29909), nullptr, uint32_t(0)); });
}
// col 88778
Value f3029(Value q2_26705, Value K_26690) { 
double n3_26706 = (0.5 * num(get(get(K_26690, NM(171), SITE(32045)), NM(203), SITE(32046))));
return ({ const Value t50951 = K_26690; ({ const Value t50952[] = {({ const Value t50953 = K_26690; ({ const Value t50954[] = {({ const Value t50955 = get(K_26690, NM(171), SITE(32047)); ({ const Value t50956[] = {q2_26705}; invoke(t50955, NM(267), SITE(32048), t50956, uint32_t(1)); }); }), ({ const Value t50957 = q2_26705; ({ const Value t50958[] = {Value(function(w3030, "", 1, {}, 2))}; invoke(t50957, NM(16), SITE(32049), t50958, uint32_t(1)); }); }), Value(n3_26706)}; invoke(t50953, NM(234), SITE(32050), t50954, uint32_t(3)); }); })}; invoke(t50951, NM(233), SITE(32051), t50952, uint32_t(1)); }); });
}
Value w3029(const Call& c) { (void)c; const Value K_26690 = c.fn->held_()[0]; return Value(f3029(c[0], K_26690)); }
// function 89835
Value w3156(const Call& c) { (void)c;   const double T4_27461 = num(c.fn->held_()[0]); const Value h4_27434 = c.fn->held_()[1]; const double v_27466 = num(c.fn->held_()[2]);  Value B12_27468 = c[0]; 
return ({ Value t52815 = get(h4_27434, NM(56), SITE(33173)); f3182(B12_27468, T4_27461, t52815, add(get(h4_27434, NM(106), SITE(33174)), Value(v_27466))); });
}
// streetPieces 90523
Value f3222(Value K_27931) { Globals& G = *now_; 
Value out10_27932 = Value(array()); const Value t53918 = K_27931; needObject(t53918); Value X02_27933 = get(t53918, NM(117), SITE(33902)); Value X12_27934 = get(t53918, NM(118), SITE(33903)); Value world_27935 = get(t53918, NM(119), SITE(33904));
Value t_27937 = ({ const Value t53919[] = {world_27935, get(K_27931, NM(77), SITE(33905))}; call(G.underAt_2665, undefined, t53919, uint32_t(2)); });
if (truthy(t_27937)) {
{
for (Walk t53920(get(t_27937, NM(76), SITE(33906))); t53920.next();) { Value h4_27940 = t53920.now();
if ((less(get(h4_27940, NM(96), SITE(33907)), X02_27933, 1) && less(get(h4_27940, NM(95), SITE(33908)), X12_27934, 0))) {
(void)f3223(({ const Value t53921[] = {world_27935, h4_27940}; call(G.hallPlace_2747, undefined, t53921, uint32_t(2)); }), X02_27933, X12_27934, world_27935, out10_27932, K_27931);
}
}
}
}
for (Walk t53922(({ const Value t53923[] = {world_27935, X02_27933, X12_27934}; call(G.domesNear_2676, undefined, t53923, uint32_t(3)); })); t53922.next();) { Value d_27941 = t53922.now();
(void)f3223(({ const Value t53924[] = {world_27935, d_27941}; call(G.domePlace_2748, undefined, t53924, uint32_t(2)); }), X02_27933, X12_27934, world_27935, out10_27932, K_27931);
}
return out10_27932;
}
// strip5 91522
Value f3285(Value a2_28449, Value b_28450, double d0_28451, double d1_28452, Value col_28453, Value c2_28446, Value p_28447) { 
(void)({ const Value t54945 = c2_28446; invoke(t54945, NM(159), SITE(34508), nullptr, uint32_t(0)); });
(void)({ const Value t54946 = c2_28446; ({ Arr* t54947 = array(1); spread(t54947, ({ const Value t54948[] = {a2_28449, Value(0.02), Value(d0_28451)}; call(p_28447, undefined, t54948, uint32_t(3)); })); const Value t54947r = invoke(t54946, NM(166), SITE(34509), t54947->a, uint32_t(t54947->n)); keep(t54947); t54947r; }); });
(void)({ const Value t54949 = c2_28446; ({ Arr* t54950 = array(1); spread(t54950, ({ const Value t54951[] = {b_28450, Value(0.02), Value(d0_28451)}; call(p_28447, undefined, t54951, uint32_t(3)); })); const Value t54950r = invoke(t54949, NM(165), SITE(34510), t54950->a, uint32_t(t54950->n)); keep(t54950); t54950r; }); });
(void)({ const Value t54952 = c2_28446; ({ Arr* t54953 = array(1); spread(t54953, ({ const Value t54954[] = {b_28450, Value(0.02), Value(d1_28452)}; call(p_28447, undefined, t54954, uint32_t(3)); })); const Value t54953r = invoke(t54952, NM(165), SITE(34511), t54953->a, uint32_t(t54953->n)); keep(t54953); t54953r; }); });
(void)({ const Value t54955 = c2_28446; ({ Arr* t54956 = array(1); spread(t54956, ({ const Value t54957[] = {a2_28449, Value(0.02), Value(d1_28452)}; call(p_28447, undefined, t54957, uint32_t(3)); })); const Value t54956r = invoke(t54955, NM(165), SITE(34512), t54956->a, uint32_t(t54956->n)); keep(t54956); t54956r; }); });
(void)({ const Value t54958 = c2_28446; invoke(t54958, NM(164), SITE(34513), nullptr, uint32_t(0)); });
(void)({ const Value t54959 = col_28453; set(c2_28446, NM(25), t54959, SITE(34514)); t54959; });
(void)({ const Value t54960 = c2_28446; invoke(t54960, NM(161), SITE(34515), nullptr, uint32_t(0)); });
return undefined;
}
// lockAir 91642
Value f3297(Value K_28532) { Globals& G = *now_; 
for (Walk t55150(({ const Value t55151[] = {K_28532}; call(G.seen_2820, undefined, t55151, uint32_t(1)); })); t55150.next();) { Value q2_28533 = t55150.now();
{
Value S37_28534 = ({ const Value t55152[] = {get(K_28532, NM(119), SITE(34628)), q2_28533}; call(G.lockState_2656, undefined, t55152, uint32_t(2)); }); const Value t55153 = K_28532; needObject(t55153); Value f3_28535 = get(t55153, NM(181), SITE(34629)); Value dz_28536 = get(t55153, NM(285), SITE(34630)); Value time_28537 = get(t55153, NM(123), SITE(34631)); Value PX_28538 = get(t55153, NM(296), SITE(34632)); Value PY_28539 = get(t55153, NM(297), SITE(34633)); Value c2_28540 = get(t55153, NM(128), SITE(34634));
{ double i_28543 = 0.0;
for (; ({ double t55155 = i_28543; less(Value(t55155), get(q2_28533, NM(1586), SITE(34635)), 0); }); (i_28543 = (i_28543 + 1.0))) {
{
double d_28544 = std::fabs(num(({ Value t55156 = get(S37_28534, NM(217), SITE(34636)); element(t55156, i_28543); }))); Value p_28545 = ({ Value t55157 = get(S37_28534, NM(221), SITE(34637)); element(t55157, i_28543); }); double a2_28546 = ({ Value t55160 = ({ const Value t55158[] = {Value((d_28544 / 0.12))}; call(G.clamp4_222, undefined, t55158, uint32_t(1)); }); (num(t55160) * num(({ const Value t55159[] = {p_28545, Value(0.01), Value(0.12)}; call(G.ease_225, undefined, t55159, uint32_t(3)); }))); }); Value w_28547 = (truthy(get(q2_28533, NM(84), SITE(34639))) ? Value(0.0) : ({ Value t55161 = get(S37_28534, NM(1592), SITE(34638)); element(t55161, i_28543); }));
if (((a2_28546 < 0.03) && less(w_28547, Value(0.03), 0))) {
continue;
}
{ double X_28548 = (std::ceil(((({ Value t55164 = ({ Value t55163 = get(q2_28533, NM(1585), SITE(34640)); element(t55163, i_28543); }); Jmax(num(t55164), num(get(K_28532, NM(117), SITE(34641)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t55167 = X_28548; (t55167 < (({ Value t55166 = ({ Value t55165 = get(q2_28533, NM(1585), SITE(34642)); element(t55165, (i_28543 + 1.0)); }); Jmin(num(t55166), num(get(K_28532, NM(118), SITE(34643)))); }) + 2.0)); }); (void)(X_28548 = (X_28548 + 6.0))) {
{
if ((({ double t55169 = X_28548; less(Value(t55169), add(({ Value t55168 = get(q2_28533, NM(1585), SITE(34644)); element(t55168, i_28543); }), Value(2.0)), 0); }) || ({ double t55171 = X_28548; (t55171 > (num(({ Value t55170 = get(q2_28533, NM(1585), SITE(34645)); element(t55170, (i_28543 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_28549 = 0.0;
for (; (e_28549 < 3.0); (e_28549 = (e_28549 + 1.0))) {
{
Value u_28550 = ({ double t55174 = (truthy(get(q2_28533, NM(84), SITE(34646))) ? 0.42 : 1.3); double t55175 = e_28549; f58(time_28537, t55174, t55175, Value(3.0), ({ const Value t55173[] = {Value(X_28548), Value(3.0)}; call(G.hash_226, undefined, t55173, uint32_t(2)); })); }); double z_28551 = (36.5 - (6.0 * Jmod(num(({ double t55177 = e_28549; add(Value(t55177), ({ const Value t55176[] = {Value(X_28548), Value(5.0)}; call(G.hash_226, undefined, t55176, uint32_t(2)); })); })), 1.0))); double m3_28552 = (num(f3_28535) / num(add(Value(z_28551), dz_28536))); bool top2_28553 = (double(i32((X_28548 / 6.0)) & i32(1.0)) == 0.0); double h4_28554 = (top2_28553 ? ({ double t55178 = (G.H3_2808 - 0.3); (t55178 - (2.6 * num(u_28550))); }) : (0.2 + (1.8 * num(u_28550))));
(void)({ const Value t55179[] = {K_28532, ({ const Value t55180[] = {Value(({ double t55182 = X_28548; (t55182 + (((num(({ const Value t55181[] = {Value(X_28548), Value(e_28549)}; call(G.hash_226, undefined, t55181, uint32_t(2)); })) - 0.5) * 3.0) * num(u_28550))); })), Value(z_28551)}; call(PX_28538, undefined, t55180, uint32_t(2)); }), ({ const Value t55183[] = {add(f3298(Value(X_28548), K_28532), Value(h4_28554)), Value(z_28551)}; call(PY_28539, undefined, t55183, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_28550))) * m3_28552)), (truthy(get(q2_28533, NM(84), SITE(34647))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t55184 = (truthy(get(q2_28533, NM(84), SITE(34648))) ? (0.34 * a2_28546) : (0.42 * num(w_28547))); (t55184 * std::sin((M_PI * Jmin(1.0, ((num(u_28550) * 1.1) + 0.08))))); }))}; call(G.glow2_2242, undefined, t55179, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_28533, NM(84), SITE(34649)))) {
{ double k_28555 = 0.0;
for (; ({ double t55186 = k_28555; less(Value(t55186), lengthOf(get(q2_28533, NM(1585), SITE(34650)), SITE(34651)), 0); }); (k_28555 = (k_28555 + 1.0))) {
{
Value l_28556 = (truthy(k_28555) ? ({ Value t55187 = get(S37_28534, NM(221), SITE(34652)); element(t55187, (k_28555 - 1.0)); }) : Value((less(get(q2_28533, NM(84), SITE(34653)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_28557 = (({ double t55189 = k_28555; less(Value(t55189), get(q2_28533, NM(1586), SITE(34656)), 0); }) ? ({ Value t55188 = get(S37_28534, NM(221), SITE(34654)); element(t55188, k_28555); }) : Value((less(get(q2_28533, NM(84), SITE(34655)), Value(0.0), 1) ? 1.0 : 0.0))); double g_28558 = ({ double t55193 = ({ double t55191 = (num(l_28556) - num(r_28557)); (t55191 * Jmin(1.0, (num(({ Value t55190 = get(S37_28534, NM(112), SITE(34657)); element(t55190, k_28555); })) * 4.0))); }); (t55193 * (less(({ Value t55192 = get(S37_28534, NM(112), SITE(34658)); element(t55192, k_28555); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_28558) < 0.03)) {
continue;
}
Value X_28559 = ({ Value t55194 = get(q2_28533, NM(1585), SITE(34659)); element(t55194, k_28555); }); double dir_28560 = Jsign(g_28558);
if ((less(X_28559, Value((num(get(K_28532, NM(117), SITE(34660))) - 12.0)), 0) || less(X_28559, add(get(K_28532, NM(118), SITE(34661)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t55195 = c2_28540; invoke(t55195, NM(159), SITE(34662), nullptr, uint32_t(0)); });
{ double e_28561 = 0.0;
for (; (e_28561 < 14.0); (e_28561 = (e_28561 + 1.0))) {
{
const Value t55197 = listOf(f59(time_28537, Value(2.2), Value(e_28561), Value(29.0))); Value u_28562 = element(t55197, 0.0); Value r4_28563 = element(t55197, 1.0); double z_28564 = (29.0 + (8.0 * num(({ const Value t55198[] = {Value(e_28561), Value(7.0)}; call(G.hash_226, undefined, t55198, uint32_t(2)); })))); double h4_28565 = (0.3 + (4.0 * num(({ const Value t55199[] = {Value(1.0)}; call(r4_28563, undefined, t55199, uint32_t(1)); })))); Value x_28566 = add(X_28559, Value((dir_28560 * ((12.0 * num(u_28562)) - 3.0)))); double L3_28567 = (1.6 + (2.0 * num(({ const Value t55200[] = {Value(2.0)}; call(r4_28563, undefined, t55200, uint32_t(1)); }))));
(void)({ const Value t55201 = c2_28540; ({ const Value t55202[] = {({ const Value t55203[] = {x_28566, Value(z_28564)}; call(PX_28538, undefined, t55203, uint32_t(2)); }), ({ const Value t55204[] = {add(f3298(X_28559, K_28532), Value(h4_28565)), Value(z_28564)}; call(PY_28539, undefined, t55204, uint32_t(2)); })}; invoke(t55201, NM(166), SITE(34663), t55202, uint32_t(2)); }); });
(void)({ const Value t55205 = c2_28540; ({ const Value t55206[] = {({ const Value t55207[] = {add(x_28566, Value((dir_28560 * L3_28567))), Value(z_28564)}; call(PX_28538, undefined, t55207, uint32_t(2)); }), ({ const Value t55208[] = {add(f3298(X_28559, K_28532), Value(h4_28565)), Value(z_28564)}; call(PY_28539, undefined, t55208, uint32_t(2)); })}; invoke(t55205, NM(165), SITE(34664), t55206, uint32_t(2)); }); });
}
} }
(void)({ const Value t55212 = ({ const Value t55209 = K_28532; ({ const Value t55210[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t55211[] = {Value((std::fabs(g_28558) * 3.0))}; call(G.clamp4_222, undefined, t55211, uint32_t(1)); }))))}; invoke(t55209, NM(233), SITE(34665), t55210, uint32_t(2)); }); }); set(c2_28540, NM(158), t55212, SITE(34666)); t55212; });
(void)({ const double t55213 = 1.2; set(c2_28540, NM(162), Value(t55213), SITE(34667)); t55213; });
(void)({ const Value t55214 = c2_28540; invoke(t55214, NM(163), SITE(34668), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// function 95539
Value w3484(const Call& c) { (void)c;     Value v_29958 = c[0]; 
return Value((num(v_29958) * 0.82));
}
// bed2 95882
Value f3521(Value K_30213, Value o_30214) { Globals& G = *now_; 
const Value t58994 = K_30213; needObject(t58994); Value c2_30215 = get(t58994, NM(128), SITE(36732)); Value L3_30216 = get(t58994, NM(171), SITE(36733)); Value css12_30217 = get(t58994, NM(233), SITE(36734)); Value PX_30218 = get(t58994, NM(296), SITE(36735)); Value PY_30219 = get(t58994, NM(297), SITE(36736)); Value world_30220 = get(t58994, NM(119), SITE(36737)); const Value t58995 = o_30214; needObject(t58995); Value X02_30221 = get(t58995, NM(117), SITE(36738)); Value M7_30222 = get(t58995, NM(1302), SITE(36739)); Value dX_30223 = get(t58995, NM(1299), SITE(36740)); Value a2_30224 = X02_30221; Value b_30225 = add(X02_30221, Value((num(M7_30222) * num(dX_30223)))); Value d_30226 = ({ const Value t58996[] = {K_30213}; call(G.dayOf2_2953, undefined, t58996, uint32_t(1)); }); double pink_30227 = ({ Value t58999 = ({ const Value t58997[] = {d_30226, Value(104.0), Value(114.0)}; call(G.ease_225, undefined, t58997, uint32_t(3)); }); (num(t58999) * (1.0 - num(({ const Value t58998[] = {d_30226, Value(134.0), Value(146.0)}; call(G.ease_225, undefined, t58998, uint32_t(3)); })))); }); Value leaf4_30228 = ({ const Value t59000 = K_30213; ({ const Value t59001[] = {({ const Value t59002 = K_30213; ({ const Value t59003[] = {({ const Value t59004 = L3_30216; ({ const Value t59005[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t59004, NM(267), SITE(36741), t59005, uint32_t(1)); }); }), Value(0.9)}; invoke(t59002, NM(281), SITE(36742), t59003, uint32_t(2)); }); }), get(L3_30216, NM(78), SITE(36743)), Value(0.1)}; invoke(t59000, NM(234), SITE(36744), t59001, uint32_t(3)); }); }); Value stone2_30229 = ({ const Value t59006 = K_30213; ({ const Value t59007[] = {({ const Value t59008 = K_30213; ({ const Value t59009[] = {({ const Value t59010 = L3_30216; ({ const Value t59011[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t59010, NM(267), SITE(36745), t59011, uint32_t(1)); }); }), Value(0.5)}; invoke(t59008, NM(281), SITE(36746), t59009, uint32_t(2)); }); }), get(L3_30216, NM(78), SITE(36747)), Value(0.14)}; invoke(t59006, NM(234), SITE(36748), t59007, uint32_t(3)); }); }); double al_30230 = (1.0 - num(({ const Value t59012[] = {get(K_30213, NM(370), SITE(36749)), Value(1.2), Value(2.6)}; call(G.ease_225, undefined, t59012, uint32_t(3)); })));

{ double i_30235 = (std::floor((num(a2_30224) / num(get(G.TUB2_3056, NM(303), SITE(36750))))) - 1.0);
for (; less(Value(({ double t59014 = i_30235; (t59014 * num(get(G.TUB2_3056, NM(303), SITE(36751)))); })), b_30225, 0); (i_30235 = (i_30235 + 1.0))) {
{
double p_30236 = ({ double t59017 = ({ double t59016 = i_30235; (t59016 + (0.5 * num(({ const Value t59015[] = {get(world_30220, NM(106), SITE(36752)), Value(4745.0), Value(i_30235)}; call(G.hash_226, undefined, t59015, uint32_t(3)); })))); }); (t59017 * num(get(G.TUB2_3056, NM(303), SITE(36753)))); }); Value q2_30237 = add(Value(p_30236), get(G.TUB2_3056, NM(151), SITE(36754)));
if (((less(q2_30237, Value((num(a2_30224) - 6.0)), 0) || (Jmod(p_30236, 70.0) > 52.0)) || !truthy(f3522(p_30236, q2_30237, K_30213)))) {
continue;
}
const Value t59018 = G.TUB2_3056; needObject(t59018); Value z0_30241 = get(t59018, NM(109), SITE(36755)); Value z1_30242 = get(t59018, NM(328), SITE(36756)); Value h4_30243 = get(t59018, NM(182), SITE(36757));
if (({ Value t59019 = element(f3525(Value(p_30236), z0_30241, h4_30243, PX_30218, PY_30219, world_30220), 1.0); less(t59019, get(K_30213, NM(294), SITE(36758)), 1); })) {
continue;
}
(void)({ Value t59021 = listed({f3525(Value(p_30236), z0_30241, h4_30243, PX_30218, PY_30219, world_30220), f3525(q2_30237, z0_30241, h4_30243, PX_30218, PY_30219, world_30220), f3525(q2_30237, z1_30242, h4_30243, PX_30218, PY_30219, world_30220), f3525(Value(p_30236), z1_30242, h4_30243, PX_30218, PY_30219, world_30220)}); f3526(t59021, ({ const Value t59020[] = {stone2_30229}; call(css12_30217, undefined, t59020, uint32_t(1)); }), c2_30215); });
(void)({ Value t59025 = listed({f3525(Value(p_30236), z1_30242, h4_30243, PX_30218, PY_30219, world_30220), f3525(q2_30237, z1_30242, h4_30243, PX_30218, PY_30219, world_30220), f3525(q2_30237, z1_30242, Value(0.0), PX_30218, PY_30219, world_30220), f3525(Value(p_30236), z1_30242, Value(0.0), PX_30218, PY_30219, world_30220)}); f3526(t59025, ({ const Value t59022[] = {({ const Value t59023 = K_30213; ({ const Value t59024[] = {stone2_30229, G.BLACK20_2948, Value(0.2)}; invoke(t59023, NM(234), SITE(36759), t59024, uint32_t(3)); }); })}; call(css12_30217, undefined, t59022, uint32_t(1)); }), c2_30215); });
(void)({ Value t59031 = listed({f3525(Value((p_30236 + 0.3)), Value((num(z0_30241) - 0.3)), h4_30243, PX_30218, PY_30219, world_30220), ({ double t59026 = (num(q2_30237) - 0.3); f3525(Value(t59026), Value((num(z0_30241) - 0.3)), h4_30243, PX_30218, PY_30219, world_30220); }), ({ double t59027 = (num(q2_30237) - 0.3); f3525(Value(t59027), add(z1_30242, Value(0.3)), h4_30243, PX_30218, PY_30219, world_30220); }), f3525(Value((p_30236 + 0.3)), add(z1_30242, Value(0.3)), h4_30243, PX_30218, PY_30219, world_30220)}); f3526(t59031, ({ const Value t59028[] = {({ const Value t59029 = K_30213; ({ const Value t59030[] = {leaf4_30228, G.BLACK20_2948, Value(0.22)}; invoke(t59029, NM(234), SITE(36760), t59030, uint32_t(3)); }); })}; call(css12_30217, undefined, t59028, uint32_t(1)); }), c2_30215); });
for (Walk t59032(listed({Value(22.0), Value(21.0), Value(20.2)})); t59032.next();) { Value zz_30252 = t59032.now();
{
double m3_30253 = ({ Value t59033 = get(K_30213, NM(181), SITE(36761)); (num(t59033) / num(add(zz_30252, get(K_30213, NM(285), SITE(36762))))); });
for (Walk t59034(listed({Value(0.0), Value(1.0)})); t59034.next();) { Value two7_30254 = t59034.now();
{
(void)({ const Value t59035 = c2_30215; invoke(t59035, NM(159), SITE(36763), nullptr, uint32_t(0)); });
{ double e_30255 = 0.0;
for (; (e_30255 < 9.0); (e_30255 = (e_30255 + 1.0))) {
{
Value r_30256 = ({ const Value t59037[] = {get(world_30220, NM(106), SITE(36764)), Value(double(i32((4780.0 + (num(zz_30252) * 5.0))) | i32(0.0))), Value(({ double t59038 = (i_30235 * 9.0); (t59038 + e_30255); }))}; call(G.hash_226, undefined, t59037, uint32_t(3)); });
if (!equal(Value(double(less(r_30256, Value(0.5), 0))), two7_30254)) {
continue;
}
double X_30257 = ((p_30236 + 0.8) + (({ double t59039 = e_30255; (t59039 * (num(get(G.TUB2_3056, NM(151), SITE(36765))) - 1.6)); }) / 8.0)); const Value t59040 = listOf(f3525(Value(X_30257), zz_30252, Value((num(h4_30243) - 0.05)), PX_30218, PY_30219, world_30220)); Value x_30258 = element(t59040, 0.0); Value y_30259 = element(t59040, 1.0); double w_30260 = ((0.62 + (0.1 * num(r_30256))) * m3_30253); double H6_30261 = ((0.5 + (0.14 * num(r_30256))) * m3_30253);
(void)({ const Value t59041 = c2_30215; ({ const Value t59042[] = {Value((num(x_30258) - w_30260)), y_30259}; invoke(t59041, NM(166), SITE(36766), t59042, uint32_t(2)); }); });
(void)({ const Value t59043 = c2_30215; ({ const Value t59044[] = {Value((num(x_30258) - (w_30260 * 1.02))), Value((num(y_30259) - (H6_30261 * 0.9))), Value((num(x_30258) - (w_30260 * 0.5))), Value((num(y_30259) - (H6_30261 * 1.05))), add(x_30258, Value((w_30260 * 0.1))), Value((num(y_30259) - H6_30261))}; invoke(t59043, NM(213), SITE(36767), t59044, uint32_t(6)); }); });
(void)({ const Value t59045 = c2_30215; ({ const Value t59046[] = {add(x_30258, Value((w_30260 * 0.7))), Value((num(y_30259) - (H6_30261 * 0.98))), add(x_30258, Value((w_30260 * 1.04))), Value((num(y_30259) - (H6_30261 * 0.6))), add(x_30258, Value(w_30260)), y_30259}; invoke(t59045, NM(213), SITE(36768), t59046, uint32_t(6)); }); });
(void)({ const Value t59047 = c2_30215; invoke(t59047, NM(164), SITE(36769), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59051 = ({ const Value t59048[] = {(truthy(two7_30254) ? ({ const Value t59049 = K_30213; ({ const Value t59050[] = {leaf4_30228, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L3_30216, NM(263), SITE(36770)))))}; invoke(t59049, NM(234), SITE(36771), t59050, uint32_t(3)); }); }) : leaf4_30228), Value(((al_30230 < 0.02) ? 0.8 : (0.8 + (0.2 * al_30230))))}; call(css12_30217, undefined, t59048, uint32_t(2)); }); set(c2_30215, NM(25), t59051, SITE(36772)); t59051; });
(void)({ const Value t59052 = c2_30215; invoke(t59052, NM(161), SITE(36773), nullptr, uint32_t(0)); });
}
}
if ((pink_30227 > 0.05)) {
{
(void)({ const Value t59053 = c2_30215; invoke(t59053, NM(159), SITE(36774), nullptr, uint32_t(0)); });
{ double e_30262 = 0.0;
for (; (e_30262 < 26.0); (e_30262 = (e_30262 + 1.0))) {
{
if (less(({ const Value t59055[] = {get(world_30220, NM(106), SITE(36775)), Value((4750.0 + e_30262)), Value(i_30235)}; call(G.hash_226, undefined, t59055, uint32_t(3)); }), Value((0.8 * pink_30227)), 1)) {
continue;
}
const Value t59061 = listOf(({ double t59060 = ((p_30236 + 0.5) + ({ double t59058 = (num(get(G.TUB2_3056, NM(151), SITE(36776))) - 1.0); (t59058 * num(({ const Value t59056[] = {get(world_30220, NM(106), SITE(36777)), Value((4760.0 + e_30262)), Value(double(i32(({ double t59057 = i_30235; (t59057 + (num(zz_30252) * 7.0)); })) | i32(0.0)))}; call(G.hash_226, undefined, t59056, uint32_t(3)); }))); })); f3525(Value(t59060), zz_30252, add(h4_30243, Value((0.4 * num(({ const Value t59059[] = {get(world_30220, NM(106), SITE(36778)), Value((4770.0 + e_30262)), Value(i_30235)}; call(G.hash_226, undefined, t59059, uint32_t(3)); }))))), PX_30218, PY_30219, world_30220); })); Value x_30263 = element(t59061, 0.0); Value y_30264 = element(t59061, 1.0); double R3_30265 = Jmax(1.1, (0.07 * m3_30253));
(void)({ const Value t59062 = c2_30215; ({ const Value t59063[] = {Value(({ double t59064 = (num(x_30263) - R3_30265); (t59064 - ((num(get(K_30213, NM(370), SITE(36779))) * m3_30253) * 0.3)); })), Value((num(y_30264) - R3_30265)), Value(((2.0 * R3_30265) + ((num(get(K_30213, NM(370), SITE(36780))) * m3_30253) * 0.6))), Value((2.0 * R3_30265))}; invoke(t59062, NM(214), SITE(36781), t59063, uint32_t(4)); }); });
}
} }
(void)({ const Value t59070 = ({ const Value t59065[] = {({ const Value t59066 = K_30213; ({ const Value t59067[] = {({ const Value t59068 = L3_30216; ({ const Value t59069[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t59068, NM(267), SITE(36782), t59069, uint32_t(1)); }); }), get(L3_30216, NM(78), SITE(36783)), Value(0.1)}; invoke(t59066, NM(234), SITE(36784), t59067, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_30213, NM(370), SITE(36785))))))}; call(css12_30217, undefined, t59065, uint32_t(2)); }); set(c2_30215, NM(25), t59070, SITE(36786)); t59070; });
(void)({ const Value t59071 = c2_30215; invoke(t59071, NM(161), SITE(36787), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// pagoda 96110
Value f3548(Value K_30358, Value P14_30359, double x_30360, double H6_30361, double n3_30362, Value o_30363) { Globals& G = *now_; if (missing(H6_30361)) H6_30361 = 32.0; if (missing(n3_30362)) n3_30362 = 5.0; if (missing(o_30363)) o_30363 = Value(object()); 
Value f3_30364 = ({ const Value t59316[] = {K_30358}; call(G.near6_2238, undefined, t59316, uint32_t(1)); }); Value red_30365 = get(o_30363, NM(1097), SITE(36972)); Value s2_30366 = ({ const Value t59317 = get(o_30363, NM(77), SITE(36973)); truthy(t59317) ? t59317 : Value(1.0); }); Value tile_30367 = ({ const Value t59318[] = {({ const Value t59321 = get(o_30363, NM(1652), SITE(36974)); truthy(t59321) ? t59321 : ({ Value t59320 = G.TILE5_3060; element(t59320, ({ const Value t59319[] = {s2_30366, Value(3.0)}; call(G.mod2_3019, undefined, t59319, uint32_t(2)); })); }); })}; call(f3_30364, undefined, t59318, uint32_t(1)); }); double body3_30368 = (H6_30361 * 0.7); double sh3_30369 = (body3_30368 / (n3_30362 + 0.2));
Box* y_30370 = box(Value(1.0));
(void)({ const Value t59322 = P14_30359; ({ const Value t59323[] = {Value((x_30360 - (H6_30361 * 0.15))), Value(0.0), Value((H6_30361 * 0.3)), Value(1.0), ({ const Value t59324[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30364, undefined, t59324, uint32_t(1)); })}; invoke(t59322, NM(82), SITE(36975), t59323, uint32_t(5)); }); });
{ double e_30374 = 0.0;
for (; (e_30374 < n3_30362); (e_30374 = (e_30374 + 1.0))) {
{
double k_30375 = (1.0 - (e_30374 * 0.085)); double w_30376 = ((H6_30361 * 0.19) * k_30375); double h4_30377 = (sh3_30369 * (truthy(e_30374) ? 0.5 : 0.62));
(void)({ const Value t59326 = P14_30359; ({ const Value t59327[] = {Value((x_30360 - (w_30376 / 2.0))), y_30370->v, Value(w_30376), Value(h4_30377), ({ const Value t59328[] = {G.PLASTER3_3062}; call(f3_30364, undefined, t59328, uint32_t(1)); })}; invoke(t59326, NM(82), SITE(36976), t59327, uint32_t(5)); }); });
Value wood4_30378 = ({ const Value t59329[] = {(truthy(red_30365) ? G.VERM_2950 : element(G.WOOD4_3061, 1.0))}; call(f3_30364, undefined, t59329, uint32_t(1)); });
(void)({ const Value t59330 = P14_30359; ({ const Value t59331[] = {({ const Value t59332 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t59333[] = {Value(function(w3549, "", 1, {Value(x_30360), Value(w_30376), Value(reinterpret_cast<uint64_t>(y_30370), 0), Value(h4_30377)}, 2))}; invoke(t59332, NM(16), SITE(36977), t59333, uint32_t(1)); }); }), wood4_30378, Value(Jmax(1.0, (0.3 * num(get(P14_30359, NM(235), SITE(36978))))))}; invoke(t59330, NM(246), SITE(36979), t59331, uint32_t(3)); }); });
(void)({ const Value t59334 = P14_30359; ({ const Value t59335[] = {Value((x_30360 - (w_30376 * 0.16))), y_30370->v, Value((w_30376 * 0.32)), Value((h4_30377 * 0.74)), ({ const Value t59336 = K_30358; ({ const Value t59337[] = {({ const Value t59338 = K_30358; ({ const Value t59339[] = {({ const Value t59340 = get(K_30358, NM(171), SITE(36980)); ({ const Value t59341[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t59340, NM(267), SITE(36981), t59341, uint32_t(1)); }); }), G.WARM22_2946, Value(({ double t59343 = (0.6 * num(({ const Value t59342[] = {K_30358}; call(G.eve3_2965, undefined, t59342, uint32_t(1)); }))); (t59343 * (truthy(e_30374) ? 0.3 : 1.0)); }))}; invoke(t59338, NM(234), SITE(36982), t59339, uint32_t(3)); }); })}; invoke(t59336, NM(233), SITE(36983), t59337, uint32_t(1)); }); }), Value(false)}; invoke(t59334, NM(82), SITE(36984), t59335, uint32_t(6)); }); });
if (truthy(e_30374)) {
{
(void)({ const Value t59344 = P14_30359; ({ const Value t59345[] = {Value((x_30360 - (w_30376 * 0.66))), Value((num(y_30370->v) - 0.1)), Value((w_30376 * 1.32)), Value(0.24), wood4_30378, Value(false)}; invoke(t59344, NM(82), SITE(36985), t59345, uint32_t(6)); }); });
(void)({ const Value t59346 = P14_30359; ({ const Value t59347[] = {listed({listed({listed({Value((x_30360 - (w_30376 * 0.66))), add(y_30370->v, Value(0.8))}), listed({Value((x_30360 + (w_30376 * 0.66))), add(y_30370->v, Value(0.8))})})}), wood4_30378, Value(1.0)}; invoke(t59346, NM(246), SITE(36986), t59347, uint32_t(3)); }); });
}
}
(void)({ const Value t59348[] = {K_30358, P14_30359, Value(x_30360), Value((w_30376 * 1.06)), Value((num(add(y_30370->v, Value(h4_30377))) - 0.1)), Value((sh3_30369 * 0.16)), red_30365}; call(G.brackets_3069, undefined, t59348, uint32_t(7)); });
(void)(y_30370->v = add(y_30370->v, Value((h4_30377 + (sh3_30369 * 0.08)))));
(void)({ const Value t59349[] = {K_30358, P14_30359, Value(x_30360), Value(w_30376), y_30370->v, Value((sh3_30369 * ((e_30374 == (n3_30362 - 1.0)) ? 0.5 : 0.34))), tile_30367, made(SHAPE(544), {TX(163), Value(((H6_30361 * 0.1) * k_30375)), Value((H6_30361 * 0.013)), Value(0.7), (truthy(red_30365) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_2974, undefined, t59349, uint32_t(8)); });
(void)(y_30370->v = ({ Value t59350 = y_30370->v; add(t59350, Value((sh3_30369 * ((e_30374 == (n3_30362 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_30371 = ({ const Value t59351[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_30364, undefined, t59351, uint32_t(1)); }); double top2_30372 = H6_30361; Value l_30373 = Value(array());
(void)({ const Value t59352 = P14_30359; ({ const Value t59353[] = {listed({listed({listed({Value(x_30360), y_30370->v}), listed({Value(x_30360), Value(top2_30372)})})}), q2_30371, Value(Jmax(1.2, (0.22 * num(get(P14_30359, NM(235), SITE(36987))))))}; invoke(t59352, NM(246), SITE(36988), t59353, uint32_t(3)); }); });
{ double e_30380 = 0.0;
for (; (e_30380 < 9.0); (e_30380 = (e_30380 + 1.0))) {
(void)({ const Value t59355 = l_30373; ({ const Value t59356[] = {listed({listed({Value((x_30360 - ((H6_30361 * 0.017) * (1.0 - (e_30380 * 0.05))))), ({ Value t59358 = add(y_30370->v, Value(1.0)); add(t59358, Value((({ double t59357 = ((top2_30372 - num(y_30370->v)) - 3.0); (t59357 * e_30380); }) / 9.0))); })}), listed({Value((x_30360 + ((H6_30361 * 0.017) * (1.0 - (e_30380 * 0.05))))), ({ Value t59360 = add(y_30370->v, Value(1.0)); add(t59360, Value((({ double t59359 = ((top2_30372 - num(y_30370->v)) - 3.0); (t59359 * e_30380); }) / 9.0))); })})})}; invoke(t59355, NM(2), SITE(36989), t59356, uint32_t(1)); }); });
} }
(void)({ const Value t59361 = P14_30359; ({ const Value t59362[] = {l_30373, q2_30371, Value(Jmax(1.0, (0.24 * num(get(P14_30359, NM(235), SITE(36990))))))}; invoke(t59361, NM(246), SITE(36991), t59362, uint32_t(3)); }); });
(void)({ const Value t59363 = P14_30359; ({ const Value t59364[] = {Value(x_30360), Value(top2_30372), Value((H6_30361 * 0.008)), q2_30371, Value(false)}; invoke(t59363, NM(231), SITE(36992), t59364, uint32_t(5)); }); });
return undefined;
}
// function 99417
Value w3646(const Call& c) { Globals& G = *now_; (void)c;   const Value z_31186 = c.fn->held_()[0]; const Value K_31184 = c.fn->held_()[1]; const Value n3_31185 = c.fn->held_()[2]; const Value i0_31187 = c.fn->held_()[3]; const Value N8_31188 = c.fn->held_()[4]; const Value x02_31189 = c.fn->held_()[5]; const Value dx_31190 = c.fn->held_()[6]; const Value SP_31191 = c.fn->held_()[7]; const Value Y_31192 = c.fn->held_()[8]; const Value A3_31193 = c.fn->held_()[9]; const Value B12_31194 = c.fn->held_()[10];   
if (truthy(({ const bool t61771 = equal(z_31186, Value(15000.0)); !t61771 ? Value(t61771) : ({ const Value t61770 = f3645(TX(2376), A3_31193, B12_31194); truthy(t61770) ? t61770 : f3645(TX(2377), A3_31193, B12_31194); }); }))) {
(void)f3377(K_31184);
}
if (truthy(({ const bool t61772 = (less(z_31186, Value(1800.0), 2) && less(z_31186, Value(95.0), 3)); !t61772 ? Value(t61772) : f3645(TX(2378), A3_31193, B12_31194); }))) {
(void)f3400(K_31184, n3_31185, z_31186, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192);
}
if (truthy(({ const Value t61773 = element(G.FIELD3_3141, z_31186); !truthy(t61773) ? t61773 : f3645(TX(1986), A3_31193, B12_31194); }))) {
(void)f3384(K_31184, n3_31185, z_31186, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192);
}
if (truthy(({ const Value t61774 = element(G.FIELD3_3141, z_31186); !truthy(t61774) ? t61774 : f3645(TX(1985), A3_31193, B12_31194); }))) {
(void)f3391(K_31184, n3_31185, z_31186, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192);
}
return undefined;
}
// function 100824
Value w3649(const Call& c) { (void)c;   const double n3_31223 = num(c.fn->held_()[0]); const Value top2_31220 = c.fn->held_()[1];  Value __31232 = c[0]; Value i_31233 = c[1]; 
double v_31234 = 1000000000.0;
{ Value e_31235 = i_31233;
for (; ({ Value t61831 = e_31235; less(t61831, add(i_31233, Value(n3_31223)), 0); }); (e_31235 = Value((num(e_31235) + 1.0)))) {
(void)(v_31234 = ({ double t61833 = v_31234; Jmin(t61833, num(element(top2_31220, ({ Value t61832 = e_31235; Jmin(num(t61832), (num(lengthOf(top2_31220, SITE(38160))) - 1.0)); })))); }));
} }
return Value(v_31234);
}
// rock2 100990
Value f3668(Value sc_31362, Value L3_31363, Value out10_31364, double X_31365, double z_31366, Value side7_31367, double h4_31368, double wide4_31369, Value seed2_31370, bool sea_31371, Value put6_31372) { 
Value q2_31373 = ({ const Value t62000 = sc_31362; ({ const Value t62001[] = {Value(X_31365), out10_31364}; invoke(t62000, NM(173), SITE(38214), t62001, uint32_t(2)); }); }); double d0_31374 = ((z_31366 - 30.0) - num((less(side7_31367, Value(0.0), 0) ? get(q2_31373, NM(1665), SITE(38215)) : Value((-num(get(q2_31373, NM(1666), SITE(38216)))))))); Value y02_31375 = (sea_31371 ? Value(0.0) : ({ const Value t62002 = sc_31362; ({ const Value t62003[] = {q2_31373, side7_31367, add((less(side7_31367, Value(0.0), 0) ? get(q2_31373, NM(1665), SITE(38217)) : get(q2_31373, NM(1666), SITE(38218))), Value(d0_31374)), Value(X_31365)}; invoke(t62002, NM(1166), SITE(38219), t62003, uint32_t(4)); }); })); double M7_31377 = 9.0; double lean5_31378 = ((num(f3669(Value(2.0), undefined, seed2_31370)) - 0.5) * 0.3); Value R3_31379 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P14_31380 = ({ const Value t62004 = R3_31379; ({ const Value t62005[] = {Value(function(w3670, "", 2, {Value(M7_31377), Value(wide4_31369), Value(h4_31368), put6_31372, q2_31373, side7_31367, Value(d0_31374), y02_31375, Value(lean5_31378), seed2_31370}, 2))}; invoke(t62004, NM(16), SITE(38220), t62005, uint32_t(1)); }); });
Value green4_31381 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_31382 = listed({Value(172.0), Value(164.0), Value(146.0)}); Value low9_31383 = (sea_31371 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_31394 = box(Value(0.0));
for (bool t62006 = false;; t62006 = true) { if (t62006) { e_31394 = box(e_31394->v); (e_31394->v = Value((num(e_31394->v) + 1.0)));
 } if (!({ Value t62007 = e_31394->v; less(t62007, Value((num(lengthOf(R3_31379, SITE(38221))) - 1.0)), 0); })) break;
{ Box* i_31395 = box(Value(0.0));
for (bool t62008 = false;; t62008 = true) { if (t62008) { i_31395 = box(i_31395->v); (i_31395->v = Value((num(i_31395->v) + 1.0)));
 } if (!less(i_31395->v, Value(M7_31377), 0)) break;
{
double k_31396 = Jmod(num(add(i_31395->v, Value(1.0))), M7_31377); Value bare6_31397 = ((equal(e_31394->v, Value(1.0)) || equal(e_31394->v, Value(2.0))) ? Value(less(({ Value t62009 = add(Value(20.0), e_31394->v); f3669(t62009, i_31395->v, seed2_31370); }), Value(0.5), 0)) : Value(0.0)); double sun_31398 = (0.84 + (0.22 * std::cos((((num(add(i_31395->v, Value(0.5))) / M7_31377) * 6.2832) + 1.9)))); Value c2_31399 = ({ const Value t62010 = (equal(e_31394->v, Value(0.0)) ? low9_31383 : (truthy(bare6_31397) ? pale2_31382 : green4_31381)); ({ const Value t62011[] = {Value(function(w3672, "", 1, {Value(sun_31398), Value(reinterpret_cast<uint64_t>(e_31394), 0), Value(reinterpret_cast<uint64_t>(i_31395), 0), seed2_31370}, 2))}; invoke(t62010, NM(16), SITE(38222), t62011, uint32_t(1)); }); });
(void)({ const Value t62012 = L3_31363; ({ const Value t62013[] = {({ Value t62014 = element(P14_31380, e_31394->v); element(t62014, i_31395->v); }), element(element(P14_31380, e_31394->v), k_31396), element(element(P14_31380, add(e_31394->v, Value(1.0))), k_31396), ({ Value t62015 = element(P14_31380, add(e_31394->v, Value(1.0))); element(t62015, i_31395->v); }), c2_31399, Value((truthy(bare6_31397) ? 0.0 : 4.0)), ({ Value t62016 = i_31395->v; f3673(num(t62016), (h4_31368 * num(element(element(R3_31379, e_31394->v), 0.0))), wide4_31369, seed2_31370); }), ({ Value t62017 = add(i_31395->v, Value(1.0)); f3673(num(t62017), (h4_31368 * num(element(element(R3_31379, e_31394->v), 0.0))), wide4_31369, seed2_31370); }), ({ Value t62018 = add(i_31395->v, Value(1.0)); f3673(num(t62018), (h4_31368 * num(element(element(R3_31379, add(e_31394->v, Value(1.0))), 0.0))), wide4_31369, seed2_31370); }), ({ Value t62019 = i_31395->v; f3673(num(t62019), (h4_31368 * num(element(element(R3_31379, add(e_31394->v, Value(1.0))), 0.0))), wide4_31369, seed2_31370); })}; invoke(t62012, NM(1626), SITE(38223), t62013, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// X 102506
double f3809(double y_32520, double lean5_32492, double hip_32489) { 
return ((lean5_32492 * (y_32520 - hip_32489)) / 0.8);
}
// crane2 104627
Value f3822(Value K_32628, Value X_32629, double d_32630) { Globals& G = *now_; 
Value c2_32631 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_32632 = ({ const Value t63886[] = {c2_32631, Value(0.84)}; call(G.dim6_3307, undefined, t63886, uint32_t(2)); });
for (Walk t63887(listed({Value(0.0), Value(16.0)})); t63887.next();) { Value e_32633 = t63887.now();
{
(void)({ const Value t63888 = K_32628; ({ const Value t63889[] = {add(X_32629, e_32633), add(add(X_32629, e_32633), Value(1.2)), Value(d_32630), Value((d_32630 + 1.2)), Value(0.0), Value(30.0), c2_32631}; invoke(t63888, NM(82), SITE(39198), t63889, uint32_t(7)); }); });
(void)({ const Value t63890 = K_32628; ({ const Value t63891[] = {add(X_32629, e_32633), add(add(X_32629, e_32633), Value(1.2)), Value((d_32630 + 16.0)), Value((d_32630 + 17.2)), Value(0.0), Value(30.0), c22_32632}; invoke(t63890, NM(82), SITE(39199), t63891, uint32_t(7)); }); });
(void)({ const Value t63892 = K_32628; ({ const Value t63893[] = {Value((num(add(X_32629, e_32633)) - 0.4)), add(add(X_32629, e_32633), Value(1.6)), Value((d_32630 - 0.6)), Value((d_32630 + 1.8)), Value(0.0), Value(1.1), get(G.C2_3308, NM(203), SITE(39200))}; invoke(t63892, NM(82), SITE(39201), t63893, uint32_t(7)); }); });
}
}
(void)({ const Value t63894 = K_32628; ({ const Value t63895[] = {X_32629, add(X_32629, Value(17.2)), Value(10.0), Value(11.4), Value(d_32630), c2_32631}; invoke(t63894, NM(341), SITE(39202), t63895, uint32_t(6)); }); });
(void)({ const Value t63896 = K_32628; ({ const Value t63897[] = {X_32629, add(X_32629, Value(17.2)), Value(28.6), Value(30.4), Value(d_32630), c2_32631}; invoke(t63896, NM(341), SITE(39203), t63897, uint32_t(6)); }); });
(void)({ const Value t63898 = K_32628; ({ const Value t63899[] = {add(X_32629, Value(1.2)), Value(11.4), Value((d_32630 + 0.1)), add(X_32629, Value(16.0)), Value(28.0), Value((d_32630 + 0.1)), Value(0.5), c22_32632}; invoke(t63898, NM(576), SITE(39204), t63899, uint32_t(8)); }); });
(void)({ const Value t63900 = K_32628; ({ const Value t63901[] = {add(X_32629, Value(6.6)), add(X_32629, Value(8.0)), Value((d_32630 - 6.0)), Value((d_32630 + 34.0)), Value(30.4), Value(32.0), c2_32631}; invoke(t63900, NM(82), SITE(39205), t63901, uint32_t(7)); }); });
(void)({ const Value t63902 = K_32628; ({ const Value t63903[] = {add(X_32629, Value(9.2)), add(X_32629, Value(10.6)), Value((d_32630 - 6.0)), Value((d_32630 + 34.0)), Value(30.4), Value(32.0), c2_32631}; invoke(t63902, NM(82), SITE(39206), t63903, uint32_t(7)); }); });
(void)({ const Value t63904 = K_32628; ({ const Value t63905[] = {add(X_32629, Value(7.0)), Value(32.0), Value(d_32630), add(X_32629, Value(8.4)), Value(42.0), Value((d_32630 + 8.0)), Value(0.5), c22_32632}; invoke(t63904, NM(576), SITE(39207), t63905, uint32_t(8)); }); });
(void)({ const Value t63906 = K_32628; ({ const Value t63907[] = {add(X_32629, Value(6.8)), add(X_32629, Value(10.4)), Value((d_32630 + 2.0)), Value((d_32630 + 6.0)), Value(27.0), Value(29.4), get(G.C2_3308, NM(332), SITE(39208))}; invoke(t63906, NM(82), SITE(39209), t63907, uint32_t(7)); }); });
(void)({ const Value t63908 = K_32628; ({ const Value t63909[] = {add(X_32629, Value(7.2)), add(X_32629, Value(10.0)), Value(27.6), Value(28.8), Value((d_32630 + 1.96)), get(G.C2_3308, NM(266), SITE(39210))}; invoke(t63908, NM(341), SITE(39211), t63909, uint32_t(6)); }); });
(void)({ const Value t63910 = K_32628; ({ const Value t63911[] = {add(X_32629, Value(8.0)), add(X_32629, Value(8.4)), Value(41.6), Value(42.0), Value((d_32630 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t63910, NM(341), SITE(39212), t63911, uint32_t(7)); }); });
{ double i_32634 = 0.0;
for (; (i_32634 < 3.0); (i_32634 = (i_32634 + 1.0))) {
(void)({ const Value t63913 = K_32628; ({ const Value t63914[] = {add(X_32629, Value(2.4)), Value((d_32630 + 3.0)), Value((i_32634 * 2.6)), ({ const Value t63915 = K_32628; ({ const Value t63916[] = {G.BOXES2_3310}; invoke(t63915, NM(919), SITE(39213), t63916, uint32_t(1)); }); })}; invoke(t63913, NM(1700), SITE(39214), t63914, uint32_t(4)); }); });
} }
return undefined;
}
// t 105081
Value f3891(Value x_33083, Value q2_33073) { 
double u_33084 = ({ double t64519 = (num(x_33083) - num(get(q2_33073, NM(221), SITE(39393)))); (t64519 / ({ Value t64518 = get(q2_33073, NM(126), SITE(39394)); (num(t64518) - num(get(q2_33073, NM(221), SITE(39395)))); })); });
return ({ Value t64521 = get(q2_33073, NM(1294), SITE(39396)); add(t64521, Value((({ Value t64520 = get(q2_33073, NM(1298), SITE(39397)); (num(t64520) - num(get(q2_33073, NM(1294), SITE(39398)))); }) * u_33084))); });
}
// ears 107420
Value f3954(Value p_33556) { 
(void)(p_33556 = ({ const Value t65682 = p_33556; invoke(t65682, NM(211), SITE(40438), nullptr, uint32_t(0)); }));
Value out10_33557 = Value(array());
double guard2_33558 = 200.0;
while (truthy(({ const bool t65684 = less(lengthOf(p_33556, SITE(40439)), Value(3.0), 1); !t65684 ? Value(t65684) : Value(({ const double t65683 = guard2_33558; guard2_33558 = (t65683 - 1.0); t65683; })); }))) {
{
bool hit2_33559 = false;
{ double i_33560 = 0.0;
for (; ({ double t65686 = i_33560; less(Value(t65686), lengthOf(p_33556, SITE(40440)), 0); }); (i_33560 = (i_33560 + 1.0))) {
{
Value a2_33561 = ({ Value t65689 = p_33556; element(t65689, ({ double t65688 = (num(({ double t65687 = i_33560; add(Value(t65687), lengthOf(p_33556, SITE(40441))); })) - 1.0); Jmod(t65688, num(lengthOf(p_33556, SITE(40442)))); })); }); Value b_33562 = ({ Value t65690 = p_33556; element(t65690, i_33560); }); Value c2_33563 = ({ Value t65692 = p_33556; element(t65692, ({ double t65691 = (i_33560 + 1.0); Jmod(t65691, num(lengthOf(p_33556, SITE(40443)))); })); }); double k_33564 = ({ double t65699 = ({ double t65695 = ({ Value t65693 = element(b_33562, 0.0); (num(t65693) - num(element(a2_33561, 0.0))); }); (t65695 * ({ Value t65694 = element(c2_33563, 1.0); (num(t65694) - num(element(b_33562, 1.0))); })); }); (t65699 - ({ double t65698 = ({ Value t65696 = element(b_33562, 1.0); (num(t65696) - num(element(a2_33561, 1.0))); }); (t65698 * ({ Value t65697 = element(c2_33563, 0.0); (num(t65697) - num(element(b_33562, 0.0))); })); })); });
if ((k_33564 < 1e-7)) {
{
if ((k_33564 > (-1e-7))) {
{
(void)({ const Value t65700 = p_33556; ({ const Value t65701[] = {Value(i_33560), Value(1.0)}; invoke(t65700, NM(318), SITE(40444), t65701, uint32_t(2)); }); });
(void)(hit2_33559 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t65702 = p_33556; ({ const Value t65703[] = {Value(function(w3955, "", 1, {a2_33561, b_33562, c2_33563}, 2))}; invoke(t65702, NM(55), SITE(40445), t65703, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t65704 = out10_33557; ({ const Value t65705[] = {listed({a2_33561, b_33562, c2_33563})}; invoke(t65704, NM(2), SITE(40446), t65705, uint32_t(1)); }); });
(void)({ const Value t65706 = p_33556; ({ const Value t65707[] = {Value(i_33560), Value(1.0)}; invoke(t65706, NM(318), SITE(40447), t65707, uint32_t(2)); }); });
(void)(hit2_33559 = true);
break;
}
} }
if (!hit2_33559) {
break;
}
}
}
if (equal(lengthOf(p_33556, SITE(40448)), Value(3.0))) {
(void)({ const Value t65708 = out10_33557; ({ const Value t65709[] = {p_33556}; invoke(t65708, NM(2), SITE(40449), t65709, uint32_t(1)); }); });
}
return out10_33557;
}
// bf 107545
double f3963(Value y_33628, Box* B12_33600, Value o_33615, Value r4_33609, Value rise_33616, Value back5_33617) { Globals& G = *now_; 
return ({ double t65972 = (num(B12_33600->v) - num(o_33615)); (t65972 + (num(({ const Value t65971[] = {Value(((num(y_33628) - num(get(r4_33609, NM(224), SITE(40671)))) / num(rise_33616)))}; call(G.clamp4_222, undefined, t65971, uint32_t(1)); })) * num(back5_33617))); });
}
Value w3963(const Call& c) { (void)c; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_33615 = c.fn->held_()[1]; const Value r4_33609 = c.fn->held_()[2]; const Value rise_33616 = c.fn->held_()[3]; const Value back5_33617 = c.fn->held_()[4]; return Value(f3963(c[0], B12_33600, o_33615, r4_33609, rise_33616, back5_33617)); }
// from3 107841
Value f4042(Value q2_34002, double y_34003, Value o_34004) { Globals& G = *now_; 
return (truthy(get(q2_34002, NM(235), SITE(40970))) ? get(get(q2_34002, NM(235), SITE(40958)), NM(96), SITE(40959)) : Value(({ double t66362 = ({ Value t66361 = (equal(get(get(q2_34002, NM(77), SITE(40962)), NM(56), SITE(40963)), TX(631)) ? Value(1000000000.0) : get(get(q2_34002, NM(77), SITE(40960)), NM(96), SITE(40961))); Jmin(num(t66361), num(({ const Value t66359[] = {get(q2_34002, NM(77), SITE(40964)), ({ const Value t66360[] = {Value(y_34003), element(get(q2_34002, NM(7), SITE(40965)), 1.0), element(get(q2_34002, NM(7), SITE(40966)), 3.0)}; call(G.clamp4_222, undefined, t66360, uint32_t(3)); })}; call(G.lean2_3419, undefined, t66359, uint32_t(2)); }))); }); (t66362 - (truthy(get(o_34004, NM(77), SITE(40969))) ? 0.0 : (truthy(get(get(q2_34002, NM(77), SITE(40967)), NM(249), SITE(40968))) ? 1.5 : 0.2))); })));
}
// function 107981
Value w4061(const Call& c) { (void)c;   const double nx_34064 = num(c.fn->held_()[0]); Box* y12_34098 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_34097 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_34094 = c.fn->held_()[3];   
double a2_34134 = nx_34064; double b2_34135 = 0.0; double u_34136 = nx_34064; double v_34137 = 0.0;
double h5_34138 = ({ Value t66543 = y12_34098->v; (num(t66543) - num(y02_34097->v)); });
for (Walk t66544(l_34094); t66544.next();) { Value e_34139 = t66544.now();
{
double x_34140 = Jmod(num(e_34139), nx_34064); double y_34141 = double(i32((num(e_34139) / nx_34064)) | i32(0.0));
if (less(Value(y_34141), add(y02_34097->v, Value((h5_34138 * 0.68))), 1)) {
{
(void)(a2_34134 = Jmin(a2_34134, x_34140));
(void)(b2_34135 = Jmax(b2_34135, (x_34140 + 1.0)));
}
}
if (less(Value(y_34141), add(y02_34097->v, Value((h5_34138 * 0.4))), 0)) {
{
(void)(u_34136 = Jmin(u_34136, x_34140));
(void)(v_34137 = Jmax(v_34137, (x_34140 + 1.0)));
}
}
}
}
return Value(({ double t66547 = ({ double t66545 = b2_34135; (t66545 - a2_34134); }); (t66547 < (0.42 * ({ double t66546 = v_34137; (t66546 - u_34136); }))); }));
}
// deep4 108211
double f4090(Value s2_34319, Value off3_34287, Value sg_34291, Value sc_34283, Value M7_34292, Value cols_34293, Value out10_34285) { 
double v_34320 = 1000000000.0;
for (Walk t66760(listed({get(s2_34319, NM(222), SITE(41289)), Value((num(({ Value t66761 = get(s2_34319, NM(222), SITE(41290)); add(t66761, get(s2_34319, NM(223), SITE(41291))); })) / 2.0)), get(s2_34319, NM(223), SITE(41292))})); t66760.next();) { Value x_34321 = t66760.now();
for (Walk t66762(listed({get(s2_34319, NM(96), SITE(41293)), ({ Value t66763 = get(s2_34319, NM(96), SITE(41294)); add(t66763, Value((num(get(s2_34319, NM(862), SITE(41295))) / 2.0))); }), ({ Value t66764 = get(s2_34319, NM(96), SITE(41296)); add(t66764, get(s2_34319, NM(862), SITE(41297))); })})); t66762.next();) { Value b_34322 = t66762.now();
{
Value p_34323 = f4086(x_34321, cols_34293, sc_34283, M7_34292, sg_34291, out10_34285); double o_34324 = std::fabs(num(({ Value t66766 = ({ const Value t66765[] = {p_34323}; call(off3_34287, undefined, t66765, uint32_t(1)); }); add(t66766, Value((num(sg_34291) * num(b_34322)))); }))); Value e_34325 = (less(sg_34291, Value(0.0), 0) ? get(p_34323, NM(1665), SITE(41298)) : get(p_34323, NM(1666), SITE(41299)));
(void)(v_34320 = ({ double t66769 = v_34320; Jmin(t66769, num((less(Value(o_34324), add(e_34325, Value(0.3)), 0) ? get(p_34323, NM(200), SITE(41300)) : ({ const Value t66767 = sc_34283; ({ const Value t66768[] = {p_34323, sg_34291, Value(o_34324), Value((num(M7_34292) - (num(sg_34291) * num(x_34321))))}; invoke(t66767, NM(1166), SITE(41301), t66768, uint32_t(4)); }); })))); }));
}
}
}
return v_34320;
}
// P14 109727
Value f4207(Value e_35075, double i_35076, Value A3_35060, double X_35065) { Globals& G = *now_; 
return ({ const Value t68240 = get(A3_35060, NM(1433), SITE(42221)); ({ const Value t68241[] = {Value(X_35065), add(Value(G.MID2_3510), e_35075), ({ const Value t68242[] = {Value(i_35076)}; call(G.ROW5_3506, undefined, t68242, uint32_t(1)); })}; invoke(t68240, NM(826), SITE(42222), t68241, uint32_t(3)); }); });
}
// cliffs 110218
Value f4275(Value sc_35491, Value L3_35492, Value P14_35493, Value at14_35494, Value D9_35495) { Globals& G = *now_; 
Value w_35496 = get(sc_35491, NM(4), SITE(42730)); Value sd_35497 = get(w_35496, NM(106), SITE(42731)); double s0_35498 = Jmod(num(get(element(P14_35493, 0.0), NM(77), SITE(42732))), 4000.0);
for (Keys t68941(G.CLIFFS_590); t68941.next();) { Value name_35499 = t68941.now();
{
Value C5_35500 = element(G.CLIFFS_590, name_35499); Value on13_35501 = ({ const Value t68942 = P14_35493; ({ const Value t68943[] = {Value(function(w4276, "", 1, {w_35496, name_35499}, 2))}; invoke(t68942, NM(16), SITE(42733), t68943, uint32_t(1)); }); });
if (less(({ const Value t68944 = global(NM(14), SITE(42734)); ({ Arr* t68945 = array(1); spread(t68945, on13_35501); const Value t68945r = invoke(t68944, NM(288), SITE(42735), t68945->a, uint32_t(t68945->n)); keep(t68945); t68945r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t68946(listed({Value((-1.0)), Value(1.0)})); t68946.next();) { Value side7_35504 = t68946.now();
for (Keys t68947(get(C5_35500, NM(127), SITE(42736))); t68947.next();) { Value key7_35505 = t68947.now();
{
double z_35506 = num(key7_35505); Value top2_35507 = ({ const Value t68948 = D9_35495; ({ const Value t68949[] = {Value(function(w4278, "", 1, {Value(z_35506)}, 2))}; invoke(t68948, NM(500), SITE(42737), t68949, uint32_t(1)); }); }); Value far7_35508 = element(D9_35495, top2_35507); Value near13_35509 = element(D9_35495, (num(top2_35507) - 1.0));
if (less(top2_35507, Value(1.0), 0)) {
continue;
}
Value l_35510 = ({ const Value t68950 = P14_35493; ({ const Value t68951[] = {Value(function(w4279, "", 2, {on13_35501, C5_35500, sd_35497, side7_35504, Value(z_35506), far7_35508, sc_35491, near13_35509, at14_35494}, 2))}; invoke(t68950, NM(16), SITE(42738), t68951, uint32_t(1)); }); });
{ double i_35537 = 0.0;
for (; ({ double t68953 = (i_35537 + 1.0); less(Value(t68953), lengthOf(l_35510, SITE(42739)), 0); }); (i_35537 = (i_35537 + 1.0))) {
{
Value a2_35538 = element(l_35510, i_35537); Value b_35539 = element(l_35510, (i_35537 + 1.0));
if (((!truthy(a2_35538) || !truthy(b_35539)) || (({ Value t68956 = ({ double t68955 = ({ Value t68954 = get(a2_35538, NM(182), SITE(42740)); (num(t68954) - num(get(a2_35538, NM(188), SITE(42741)))); }); add(Value(t68955), get(b_35539, NM(182), SITE(42742))); }); (num(t68956) - num(get(b_35539, NM(188), SITE(42743)))); }) < 5.0))) {
continue;
}
Value c2_35540 = ({ const Value t68957 = sc_35491; ({ const Value t68958[] = {get(C5_35500, NM(173), SITE(42744)), Value(0.3)}; invoke(t68957, NM(281), SITE(42745), t68958, uint32_t(2)); }); }); Value N8_35542 = lengthOf(get(a2_35538, NM(216), SITE(42746)), SITE(42747));
Value g_35545 = ({ const Value t68963 = ({ const Value t68959 = sc_35491; ({ const Value t68960[] = {({ const Value t68961 = sc_35491; ({ const Value t68962[] = {get(a2_35538, NM(77), SITE(42748)), Value(z_35506), side7_35504}; invoke(t68961, NM(1411), SITE(42749), t68962, uint32_t(3)); }); }), Value(0.5)}; invoke(t68959, NM(281), SITE(42750), t68960, uint32_t(2)); }); }); ({ const Value t68964[] = {Value(function(w4285, "", 1, {sd_35497, a2_35538, Value(z_35506)}, 2))}; invoke(t68963, NM(16), SITE(42751), t68964, uint32_t(1)); }); }); Value quad2_35547 = Value(function(w4287, "quad2", 6, {side7_35504, L3_35492}, 2));
{ double j_35563 = 0.0;
for (; less(Value((j_35563 + 1.0)), N8_35542, 0); (j_35563 = (j_35563 + 1.0))) {
{
double ledge_35564 = double(i32(j_35563) & i32(1.0)); double k_35565 = (truthy(ledge_35564) ? 1.1 : ({ double t68968 = (0.84 + (0.2 * num(({ const Value t68966[] = {sd_35497, Value(1619.0), Value(std::floor(({ double t68967 = (num(get(a2_35538, NM(77), SITE(42752))) / 34.0); (t68967 + (j_35563 * 0.37)); }))), Value((z_35506 + j_35563))}; call(G.hash_226, undefined, t68966, uint32_t(4)); })))); (t68968 + ((0.06 * j_35563) / num(N8_35542))); })); Value q2_35566 = (truthy(ledge_35564) ? ({ const Value t68969[] = {c2_35540, g_35545, Value((0.45 * num(({ const Value t68970[] = {sd_35497, Value(1622.0), Value(Jround((num(get(a2_35538, NM(77), SITE(42753))) / 24.0))), Value(j_35563)}; call(G.hash_226, undefined, t68970, uint32_t(4)); }))))}; call(G.mixc2_1629, undefined, t68969, uint32_t(3)); }) : c2_35540);
(void)({ const Value t68971[] = {({ Value t68972 = get(a2_35538, NM(216), SITE(42754)); element(t68972, j_35563); }), ({ Value t68973 = get(b_35539, NM(216), SITE(42755)); element(t68973, j_35563); }), ({ Value t68974 = get(b_35539, NM(216), SITE(42756)); element(t68974, (j_35563 + 1.0)); }), ({ Value t68975 = get(a2_35538, NM(216), SITE(42757)); element(t68975, (j_35563 + 1.0)); }), ({ const Value t68976 = q2_35566; ({ const Value t68977[] = {Value(function(w4288, "", 1, {Value(k_35565)}, 2))}; invoke(t68976, NM(16), SITE(42758), t68977, uint32_t(1)); }); }), Value(16.0), ({ double t68978 = i_35537; f4284(t68978, j_35563, s0_35498, l_35510, P14_35493, N8_35542); }), ({ double t68979 = (i_35537 + 1.0); f4284(t68979, j_35563, s0_35498, l_35510, P14_35493, N8_35542); }), ({ double t68980 = (i_35537 + 1.0); f4284(t68980, (j_35563 + 1.0), s0_35498, l_35510, P14_35493, N8_35542); }), ({ double t68981 = i_35537; f4284(t68981, (j_35563 + 1.0), s0_35498, l_35510, P14_35493, N8_35542); })}; call(quad2_35547, undefined, t68971, uint32_t(10)); });
}
} }
(void)({ const Value t68982[] = {({ Value t68983 = get(a2_35538, NM(216), SITE(42759)); element(t68983, (num(N8_35542) - 1.0)); }), ({ Value t68984 = get(b_35539, NM(216), SITE(42760)); element(t68984, (num(N8_35542) - 1.0)); }), get(b_35539, NM(96), SITE(42761)), get(a2_35538, NM(96), SITE(42762)), g_35545, Value(4.0), f4286(i_35537, (z_35506 - 60.0), side7_35504, s0_35498, l_35510, P14_35493), f4286((i_35537 + 1.0), (z_35506 - 60.0), side7_35504, s0_35498, l_35510, P14_35493), f4286((i_35537 + 1.0), z_35506, side7_35504, s0_35498, l_35510, P14_35493), f4286(i_35537, z_35506, side7_35504, s0_35498, l_35510, P14_35493)}; call(quad2_35547, undefined, t68982, uint32_t(10)); });
}
} }
}
}
}
}
}
return undefined;
}
// has9 110267
Value f4295(Value X_35614, Value k_35615, Value w_35575) { 
return ({ const Value t69127 = w_35575; ({ const Value t69128[] = {X_35614, Value(function(w4296, "", 1, {k_35615}, 2))}; invoke(t69127, NM(302), SITE(42834), t69128, uint32_t(2)); }); });
}
// px3 112763
double f4329(Value x_35807, double y_35808, Value high4_35776, Value S37_35775) { Globals& G = *now_; 
return (num(({ double t69442 = (num(({ const Value t69440[] = {Value(Jround(y_35808)), Value(0.0), Value((num(high4_35776) - 1.0))}; call(G.clamp4_222, undefined, t69440, uint32_t(3)); })) * num(S37_35775)); add(Value(t69442), ({ const Value t69441[] = {Value(Jround(num(x_35807))), Value(0.0), Value((num(S37_35775) - 1.0))}; call(G.clamp4_222, undefined, t69441, uint32_t(3)); })); })) * 4.0);
}
// function 113331
Value w4429(const Call& c) { (void)c;   const Value u_36391 = c.fn->held_()[0];  Value v_36392 = c[0]; 
return Value((std::fabs((num(v_36392) - num(u_36391))) > 0.003));
}
// sheetOf2 113461
Value f4462(Value q2_36517, Value sx_36518, double i_36519, double j_36520, Box* trim_36102, Value E2_36100, Value kind3_36369, double M7_36352, Value skin3_36368, Value own8_36107, double zH_36132, Value bay4_36348, Value Hd_36130, Value uH_36137, Value put6_36151, Value V3_36150, Value len2_36112, double kS_36114, double S37_36106, double sideY_36115, double TT_36108, double tw_36116, double kE_36118, double th2_36117) { 
if (truthy(({ const Value t70882 = ({ const Value t70869 = ({ const Value t70868 = trim_36102->v; !truthy(t70868) ? t70868 : get(E2_36100, NM(821), SITE(43805)); }); !truthy(t70869) ? t70869 : Value(!truthy(element(kind3_36369, i_36519))); }); !truthy(t70882) ? t70882 : Value(((j_36520 >= M7_36352) ? ({ Value t70872 = element(get(element(q2_36517, 0.0), NM(221), SITE(43806)), 2.0); less(t70872, element(({ const Value t70870 = get(E2_36100, NM(821), SITE(43807)); ({ const Value t70871[] = {Value((-1.0))}; invoke(t70870, NM(53), SITE(43808), t70871, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t70875 = element(get(element(q2_36517, 2.0), NM(221), SITE(43809)), 2.0); less(t70875, Value((num(element(({ const Value t70873 = get(E2_36100, NM(821), SITE(43810)); ({ const Value t70874[] = {Value((-1.0))}; invoke(t70873, NM(53), SITE(43811), t70874, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t70878 = element(get(element(q2_36517, 0.0), NM(221), SITE(43812)), 1.0); less(t70878, Value((num(({ const Value t70877 = ({ const Value t70876 = get(E2_36100, NM(497), SITE(43813)); truthy(t70876) ? t70876 : get(E2_36100, NM(655), SITE(43814)); }); truthy(t70877) ? t70877 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t70881 = element(get(element(q2_36517, 3.0), NM(221), SITE(43815)), 1.0); less(t70881, Value((num(({ const Value t70880 = ({ const Value t70879 = get(E2_36100, NM(497), SITE(43816)); truthy(t70879) ? t70879 : get(E2_36100, NM(655), SITE(43817)); }); truthy(t70880) ? t70880 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t70883 = listOf(f4321(q2_36517, Value(function(w4463, "", 1, {E2_36100}, 2)))); Value a3_36523 = element(t70883, 0.0); Value r4_36524 = element(t70883, 1.0);
(void)f4455(a3_36523, Value(0.0), sx_36518, Value(2.0), E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
return f4455(r4_36524, Value(0.0), sx_36518, Value(1.0), E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
}
}
if ((j_36520 >= M7_36352)) {
return f4455(q2_36517, element(kind3_36369, i_36519), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
}
const Value t70884 = listOf(f4321(q2_36517, Value(function(w4464, "", 1, {skin3_36368}, 2)))); Value a2_36521 = element(t70884, 0.0); Value r_36522 = element(t70884, 1.0);
(void)f4455(a2_36521, Value(1.0), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
if (!truthy(r_36522)) {
return undefined;
}
(void)({ const Value t70885 = ({ Value t70887 = r_36522; f4321(t70887, Value(function(w4465, "", 1, {skin3_36368}, 2))); }); const Value t70886 = listOf(t70885); a2_36521 = element(t70886, 0.0); r_36522 = element(t70886, 1.0); t70885; });
(void)f4455(a2_36521, Value(2.0), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
if (!truthy(r_36522)) {
return undefined;
}
if (truthy(({ const Value t70890 = ({ const Value t70889 = ({ const Value t70888 = own8_36107; !truthy(t70888) ? t70888 : get(get(E2_36100, NM(1279), SITE(43818)), NM(1803), SITE(43819)); }); !truthy(t70889) ? t70889 : Value((j_36520 >= (M7_36352 - num(get(get(E2_36100, NM(1279), SITE(43820)), NM(1803), SITE(43821)))))); }); !truthy(t70890) ? t70890 : Value(less(element(get(element(r_36522, 0.0), NM(221), SITE(43822)), 2.0), Value(zH_36132), 1)); }))) {
return f4455(r_36522, Value(0.0), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
}
(void)({ const Value t70891 = ({ Value t70893 = r_36522; f4321(t70893, Value(function(w4466, "", 1, {skin3_36368}, 2))); }); const Value t70892 = listOf(t70891); a2_36521 = element(t70892, 0.0); r_36522 = element(t70892, 1.0); t70891; });
(void)({ Value t70894 = a2_36521; f4455(t70894, element(kind3_36369, i_36519), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117); });
(void)f4455(r_36522, Value(3.0), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
return undefined;
}
// at14 113659
Value f4509(double e_36806, Value r_36807, double x_36808, Value G16_36800, double N8_36802, Value a2_36801) { 
double t_36809 = ((num(({ Value t71049 = element(get(G16_36800, NM(95), SITE(43886)), 0.0); add(t71049, Value(((({ Value t71048 = element(get(G16_36800, NM(95), SITE(43887)), 1.0); (num(t71048) - num(element(get(G16_36800, NM(95), SITE(43888)), 0.0))); }) * e_36806) / N8_36802))); })) * M_PI) / 180.0);
return listed({listed({Value(x_36808), ({ Value t71050 = get(a2_36801, NM(126), SITE(43889)); add(t71050, Value((num(r_36807) * std::sin(t_36809)))); }), ({ Value t71051 = get(a2_36801, NM(7), SITE(43890)); add(t71051, Value((num(r_36807) * std::cos(t_36809)))); })}), listed({Value(0.0), Value(std::sin(t_36809)), Value(std::cos(t_36809))})});
}
// function 132975
Value w4663(const Call& c) { (void)c;   const double cr_37622 = num(c.fn->held_()[0]); Box* X_37624 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_37623 = num(c.fn->held_()[2]);  Value q2_37634 = c[0]; Value i_37635 = c[1]; 
return Value(({ double t72639 = (num(q2_37634) * cr_37622); (t72639 - (num(element(X_37624->v, i_37635)) * sr_37623)); }));
}
// edge5 137233
Value f4702(double e_37906, Value L3_37896, Value P14_37845) { 
return ({ const Value t73277 = L3_37896; ({ const Value t73278[] = {Value(function(w4703, "", 1, {P14_37845, Value(e_37906)}, 2))}; invoke(t73277, NM(16), SITE(45106), t73278, uint32_t(1)); }); });
}
// y 138228
double f4715(double u_38080, double bow4_38073) { 
return ((-bow4_38073) * (1.0 - ((4.0 * u_38080) * u_38080)));
}
// lines2 141893
Value w4738(const Call& c) { Globals& G = *now_; (void)c;     Value lists_38246 = restArgs(c, 0); 
for (Walk t73928(({ const Value t73929 = lists_38246; invoke(t73929, NM(637), SITE(45459), nullptr, uint32_t(0)); })); t73928.next();) { Value c2_38247 = t73928.now();
for (Walk t73930(listed({get(c2_38247, NM(470), SITE(45460)), get(c2_38247, NM(1169), SITE(45461))})); t73930.next();) { Value v_38248 = t73930.now();
if (truthy(v_38248)) {
(void)({ const Value t73939 = ({ const Value t73938 = ({ Value t73931 = G.LINES4_4313; element(t73931, get(c2_38247, NM(110), SITE(45462))); }); truthy(t73938) ? t73938 : ({ Value t73933; t73933 = ({ const Value t73936 = ({ const Value t73934 = get(v_38248, NM(1832), SITE(45463)); if (t73934.none()) goto L73932; ({ const Value t73935[] = {regex(TX(2638), "g"), TX(2639)}; invoke(t73934, NM(1537), SITE(45464), t73935, uint32_t(2)); }); }); ({ const Value t73937[] = {regex(TX(2640), "g"), TX(2641)}; invoke(t73936, NM(1537), SITE(45465), t73937, uint32_t(2)); }); }); L73932: t73933; }); }); set(v_38248, NM(1832), t73939, SITE(45466)); t73939; });
}
}
}
return undefined;
}
// function 142101
Value w4762(const Call& c) { (void)c;     Value e_38332 = c[0]; 
return Value((num(get(e_38332, NM(7), SITE(45677))) - 0.02));
}
// function 142486
Value w4766(const Call& c) { (void)c;   const Value own8_38356 = c.fn->held_()[0]; const double top2_38343 = num(c.fn->held_()[1]);  Value p2_38357 = c[0]; Value w_38358 = c[1]; 
return Value(Jmin(num(own8_38356), (num(w_38358) * top2_38343)));
}
// D9 142544
Value f4774(Value x2_38394, Value n3_38387, double hold4_38386) { 
Value o_38395 = ({ const Value t74296[] = {n3_38387}; construct(global(NM(424), SITE(45730)), t74296, uint32_t(1)); });
{ double i_38396 = 0.0;
for (; ({ double t74298 = i_38396; (t74298 < (num(n3_38387) - 3.0)); }); (i_38396 = (i_38396 + 1.0))) {
{
double e_38397 = (hold4_38386 * ({ double t74301 = ({ double t74300 = ({ Value t74299 = element(x2_38394, (i_38396 + 3.0)); (num(t74299) - (3.0 * num(element(x2_38394, (i_38396 + 2.0))))); }); (t74300 + (3.0 * num(element(x2_38394, (i_38396 + 1.0))))); }); (t74301 - num(element(x2_38394, i_38396))); }));
(void)({ const Value t74302 = o_38395; const Value t74303 = Value(i_38396); const Value t74304 = element(t74302, t74303); const double t74305 = (num(t74304) - e_38397); put(t74302, t74303, Value(t74305)); t74305; });
(void)({ const Value t74306 = o_38395; const Value t74307 = Value((i_38396 + 1.0)); const Value t74308 = element(t74306, t74307); const Value t74309 = add(t74308, Value((3.0 * e_38397))); put(t74306, t74307, t74309); t74309; });
(void)({ const Value t74310 = o_38395; const Value t74311 = Value((i_38396 + 2.0)); const Value t74312 = element(t74310, t74311); const double t74313 = (num(t74312) - (3.0 * e_38397)); put(t74310, t74311, Value(t74313)); t74313; });
(void)({ const Value t74314 = o_38395; const Value t74315 = Value((i_38396 + 3.0)); const Value t74316 = element(t74314, t74315); const Value t74317 = add(t74316, Value(e_38397)); put(t74314, t74315, t74317); t74317; });
}
} }
{ double i_38398 = 0.0;
for (; less(Value(i_38398), n3_38387, 0); (i_38398 = (i_38398 + 1.0))) {
(void)({ const Value t74319 = o_38395; const Value t74320 = Value(i_38398); const Value t74321 = element(t74319, t74320); const Value t74322 = add(t74321, element(x2_38394, i_38398)); put(t74319, t74320, t74322); t74322; });
} }
return o_38395;
}
// function 151311
Value w4908(const Call& c) { (void)c;     Value n3_38941 = c[0]; Value x_38942 = c[1]; 
return add(n3_38941, get(x_38942, NM(1958), SITE(46850)));
}
// function 152605
Value w4945(const Call& c) { (void)c;   const Value q2_39057 = c.fn->held_()[0];  Value k2_39065 = c[0]; 
return Value(!truthy(({ const Value t75709 = q2_39057; ({ const Value t75710[] = {k2_39065}; invoke(t75709, NM(277), SITE(47101), t75710, uint32_t(1)); }); })));
}
// run9 152461
Value w4955(const Call& c) { (void)c;     Value v_39087 = c[0]; Value a2_39088 = restArgs(c, 1); 
return (equal(Value(kindOf(v_39087)), TX(111)) ? ({ Arr* t75753 = array(1); spread(t75753, a2_39088); const Value t75753r = call(v_39087, undefined, t75753->a, uint32_t(t75753->n)); keep(t75753); t75753r; }) : v_39087);
}
// phood 153272
Value w5020(const Call& c) { (void)c;      
return TX(3090);
}
// grudgeOffers 153505
Value f5052(Value s2_39417) { Globals& G = *now_; 
Value car3_39418 = element(({ const Value t76810 = ({ const Value t76808 = get(s2_39417, NM(1391), SITE(48052)); ({ const Value t76809[] = {Value(function(w5053, "", 1, {s2_39417}, 2))}; invoke(t76808, NM(52), SITE(48053), t76809, uint32_t(1)); }); }); ({ const Value t76811[] = {Value(function(w5054, "", 2, {}, 2))}; invoke(t76810, NM(67), SITE(48054), t76811, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_39418)) {
return Value(array());
}
Value now4_39419 = ({ const Value t76812[] = {s2_39417}; call(G.stamp2_4718, undefined, t76812, uint32_t(1)); }); Value out10_39420 = Value(array());
for (Walk t76813(({ const Value t76814[] = {s2_39417, ({ const Value t76815 = global(NM(50), SITE(48055)); ({ const Value t76816[] = {G.RIVALS_4668}; invoke(t76815, NM(442), SITE(48056), t76816, uint32_t(1)); }); })}; call(G.shuffle_4612, undefined, t76814, uint32_t(2)); })); t76813.next();) { Value id_39424 = t76813.now();
{
Value r_39425 = element(G.RIVALS_4668, id_39424); Value m3_39426 = element(get(s2_39417, NM(1951), SITE(48057)), id_39424);
if ((((less(lengthOf(out10_39420, SITE(48058)), Value(2.0), 3) || less(get(m3_39426, NM(924), SITE(48059)), now4_39419, 1)) || less(get(m3_39426, NM(2019), SITE(48060)), Value(50.0), 0)) || less(get(m3_39426, NM(2044), SITE(48061)), now4_39419, 1))) {
continue;
}
double theirs_39427 = ({ Value t76818 = element(get(({ Value t76817 = G.T3_4620; element(t76817, get(r_39425, NM(110), SITE(48062))); }), NM(1861), SITE(48063)), 0.0); (num(t76818) * num(get(r_39425, NM(854), SITE(48064)))); }); double mine5_39428 = f4986(car3_39418, Value(0.0), undefined); double gap3_39429 = (theirs_39427 - mine5_39428);
if (((std::fabs(gap3_39429) > 1.6) && ({ Value t76819 = get(r_39425, NM(110), SITE(48065)); !equal(t76819, get(car3_39418, NM(110), SITE(48066))); }))) {
continue;
}
if (!truthy(({ const Value t76820[] = {s2_39417, Value(({ double t76823 = ({ double t76821 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_39426, NM(2042), SITE(48067)))))); (t76821 + (num(get(s2_39417, NM(64), SITE(48068))) / 500.0)); }); (t76823 + (((num(now4_39419) - num(({ const Value t76822 = get(get(s2_39417, NM(1926), SITE(48069)), NM(1125), SITE(48070)); truthy(t76822) ? t76822 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_4611, undefined, t76820, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t76824 = out10_39420; ({ const Value t76825[] = {f5051(s2_39417, id_39424, car3_39418)}; invoke(t76824, NM(2), SITE(48071), t76825, uint32_t(1)); }); });
}
}
return out10_39420;
}
// settle2 154921
Value f5124(Value s0_39669, Value result_39670) { 
Value s2_39671 = ({ const Value t77719[] = {s0_39669}; call(global(NM(1975), SITE(48979)), undefined, t77719, uint32_t(1)); });
(void)f5125(s2_39671, result_39670);
return s2_39671;
}
// function 155649
Value w5213(const Call& c) { Globals& G = *now_; (void)c;     Value i_39956 = c[0]; 
return element(get(element(G.T3_4620, i_39956), NM(1861), SITE(50351)), 2.0);
}
// function 156741
Value w5288(const Call& c) { (void)c;   const Value f3_40234 = c.fn->held_()[0]; const double rot_40235 = num(c.fn->held_()[1]); const double sc_40236 = num(c.fn->held_()[2]);  Value p2_40237 = c[0]; 
return ({ const Value t79735 = p2_40237; ({ const Value t79736[] = {Value(0.0), Value(0.0), f3_40234, Value(rot_40235), Value(sc_40236)}; invoke(t79735, NM(431), SITE(50755), t79736, uint32_t(5)); }); });
}
// function 157565
Value w5328(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40413 = c.fn->held_()[0]; const double v_40412 = num(c.fn->held_()[1]);  Value p2_40419 = c[0]; 
(void)({ const Value t80098 = p2_40419; ({ const Value t80099[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t80098, NM(315), SITE(51028), t80099, uint32_t(3)); }); });
(void)({ const Value t80100[] = {p2_40419, Value(Jmax(0.14, (num(y_40413) - 0.035))), Value((0.4 + (0.4 * v_40412)))}; call(G.jack_1510, undefined, t80100, uint32_t(3)); });
(void)({ const Value t80101[] = {p2_40419, Value(Jmax(0.14, (num(y_40413) - 0.035)))}; call(G.wood3_4941, undefined, t80101, uint32_t(2)); });
return undefined;
}
// function 158054
Value w5385(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_40618 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_40617 = c.fn->held_()[1];  Value r_40619 = c[0]; Value n3_40620 = c[1]; 
bool last4_40621 = equal(n3_40620, Value(6.0));
(void)(a2_40618->v = add(a2_40618->v, r_40619));
if (!last4_40621) {
{
{ double q3_40622 = 0.0;
for (; ({ double t80561 = q3_40622; (t80561 < (12.0 + (num(n3_40620) * 3.0))); }); (q3_40622 = (q3_40622 + 1.0))) {
(void)({ const Value t80562 = p2_40617; ({ const Value t80563[] = {a2_40618->v, Value(0.27), Value(function(w5386, "", 1, {r_40619}, 2)), Value(({ double t80565 = ({ double t80564 = q3_40622; (t80564 * num(G.TAU71_4945)); }); (t80565 / (12.0 + (num(n3_40620) * 3.0))); }))}; invoke(t80562, NM(431), SITE(51266), t80563, uint32_t(4)); }); });
} }
(void)({ const Value t80566 = p2_40617; ({ const Value t80567[] = {a2_40618->v, Value(0.27), r_40619, TX(1697), G.INK10_4949, Value(0.008)}; invoke(t80566, NM(112), SITE(51267), t80567, uint32_t(6)); }); });
(void)({ const Value t80568 = p2_40617; ({ const Value t80569[] = {a2_40618->v, Value(0.27), Value((num(r_40619) * 0.62)), TX(1625), Value(0.0)}; invoke(t80568, NM(112), SITE(51268), t80569, uint32_t(5)); }); });
}
}
(void)({ const Value t80570 = p2_40617; ({ const Value t80571[] = {a2_40618->v, Value(0.27), Value(0.012), TX(4000)}; invoke(t80570, NM(112), SITE(51269), t80571, uint32_t(4)); }); });
(void)({ const Value t80572 = p2_40617; ({ const Value t80573[] = {element(listed({TX(4032), TX(4033), TX(4034), TX(4035), TX(4036), TX(4037), TX(4038)}), n3_40620), a2_40618->v, Value(0.055), Value(0.042), TX(4039)}; invoke(t80572, NM(122), SITE(51270), t80573, uint32_t(5)); }); });
if (last4_40621) {
{
(void)({ const Value t80574 = p2_40617; ({ const Value t80575[] = {a2_40618->v, Value(0.27), r_40619, Value(0.0), TX(4040), Value(0.006)}; invoke(t80574, NM(112), SITE(51271), t80575, uint32_t(6)); }); });
(void)({ const Value t80576 = p2_40617; ({ const Value t80577[] = {TX(4041), a2_40618->v, Value(0.3), Value(0.036), TX(4042)}; invoke(t80576, NM(122), SITE(51272), t80577, uint32_t(5)); }); });
(void)({ const Value t80578 = p2_40617; ({ const Value t80579[] = {TX(4043), a2_40618->v, Value(0.24), Value(0.036), TX(4042)}; invoke(t80578, NM(122), SITE(51273), t80579, uint32_t(5)); }); });
}
}
(void)(a2_40618->v = ({ Value t80580 = a2_40618->v; add(t80580, add(r_40619, Value(0.012))); }));
return undefined;
}
// function 158058
Value w5386(const Call& c) { (void)c;   const Value r_40619 = c.fn->held_()[0];  Value p3_40623 = c[0]; 
return ({ const Value t80581 = p3_40623; ({ const Value t80582[] = {Value((-0.005)), Value((num(r_40619) - 0.003)), Value(0.01), Value(0.011), TX(4044), Value(0.0)}; invoke(t80581, NM(126), SITE(51274), t80582, uint32_t(6)); }); });
}
// function 158970
Value w5465(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p3_40904 = c[0]; 
(void)({ const Value t81321 = p3_40904; ({ const Value t81322[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t81323[] = {TX(4137)}; call(dim12_40819, undefined, t81323, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t81321, NM(126), SITE(51669), t81322, uint32_t(7)); }); });
(void)({ const Value t81324 = p3_40904; ({ const Value t81325[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t81326[] = {TX(4138)}; call(dim12_40819, undefined, t81326, uint32_t(1)); })}; invoke(t81324, NM(126), SITE(51670), t81325, uint32_t(5)); }); });
return undefined;
}
// diesel 160304
Value f5560(Value p_41157, Value s2_41158) { Globals& G = *now_; if (missing(s2_41158)) s2_41158 = Value(object()); 
(void)({ const Value t82238 = p_41157; ({ const Value t82239[] = {Value(0.0), Value(0.0), Value(function(w5561, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t82238, NM(431), SITE(52149), t82239, uint32_t(6)); }); });
double a2_41159 = (-0.66);
{ double n3_41162 = 0.0;
for (; (n3_41162 < 9.0); (n3_41162 = (n3_41162 + 1.0))) {
(void)({ const Value t82241 = p_41157; ({ const Value t82242[] = {Value(((a2_41159 + 0.06) + (n3_41162 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4353), Value(0.0)}; invoke(t82241, NM(126), SITE(52150), t82242, uint32_t(6)); }); });
} }
Value R3_41160 = ({ const Value t82243[] = {Value(9.0)}; call(G.rng6_5090, undefined, t82243, uint32_t(1)); });
if (!equal(get(s2_41158, NM(973), SITE(52151)), Value(0.0))) {
{ double n3_41163 = 0.0;
for (; (n3_41163 < 4.0); (n3_41163 = (n3_41163 + 1.0))) {
{
double x_41164 = (((a2_41159 + 0.19) + (n3_41163 * 0.135)) + 0.02);
(void)({ const Value t82245 = p_41157; ({ const Value t82246[] = {Value((x_41164 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R3_41160, undefined, nullptr, uint32_t(0)))))), TX(4342), Value(0.0)}; invoke(t82245, NM(126), SITE(52152), t82246, uint32_t(6)); }); });
{ double e_41165 = 0.0;
for (; (e_41165 < 7.0); (e_41165 = (e_41165 + 1.0))) {
{
double q2_41166 = ((x_41164 - 0.012) + (e_41165 * 0.008)); double h4_41167 = (0.06 + (0.11 * num(call(R3_41160, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t82248 = p_41157; ({ const Value t82249[] = {glue({TX(1643), Value(q2_41166), TX(4354), Value((q2_41166 + 0.01)), TX(197), Value((0.3 + (h4_41167 * 0.6))), TX(197), Value((q2_41166 + ((num(call(R3_41160, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(197), Value((0.3 + h4_41167))}), Value(0.0), (truthy(double(i32(e_41165) & i32(1.0))) ? TX(4355) : TX(4356)), Value(0.007)}; invoke(t82248, NM(217), SITE(52153), t82249, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t82250 = p_41157; ({ const Value t82251[] = {Value((a2_41159 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1665), Value(0.0), Value(0.01)}; invoke(t82250, NM(126), SITE(52154), t82251, uint32_t(7)); }); });
(void)({ const Value t82252 = p_41157; ({ const Value t82253[] = {glue({TX(1643), Value((a2_41159 + 1.05)), TX(4357), Value((a2_41159 + 1.17)), TX(4358)}), Value(0.0), TX(1665), Value(0.009)}; invoke(t82252, NM(217), SITE(52155), t82253, uint32_t(4)); }); });
(void)({ const Value t82254 = p_41157; ({ const Value t82255[] = {Value((a2_41159 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1676), Value(0.0)}; invoke(t82254, NM(126), SITE(52156), t82255, uint32_t(6)); }); });
{ double n3_41168 = 0.0;
for (; (n3_41168 < 12.0); (n3_41168 = (n3_41168 + 1.0))) {
{
double x_41169 = ((a2_41159 + 0.1) + (num(call(R3_41160, undefined, nullptr, uint32_t(0))) * 1.1)); double y_41170 = (0.675 + (num(call(R3_41160, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t82257 = p_41157; ({ const Value t82258[] = {listed({listed({Value(x_41169), Value(y_41170)}), listed({Value(((x_41169 + 0.03) + (num(call(R3_41160, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_41170 + ((num(call(R3_41160, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1664), Value(0.004)}; invoke(t82257, NM(183), SITE(52157), t82258, uint32_t(3)); }); });
}
} }
for (Walk t82259(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t82259.next();) { const Value t82260 = listOf(t82259.now()); Value n3_41171 = element(t82260, 0.0); Value x_41172 = element(t82260, 1.0);
(void)({ const Value t82261 = p_41157; ({ const Value t82262[] = {add(Value(a2_41159), x_41172), Value(0.71), Value(function(w5562, "", 1, {n3_41171}, 2))}; invoke(t82261, NM(431), SITE(52158), t82262, uint32_t(3)); }); });
}
return undefined;
}
// view 160826
Value w5576(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41214 = c.fn->held_()[0];  Value t_41217 = c[0]; 
return (less(t_41217, Value(7.2), 0) ? listed({Value((num(X_41214) - 0.1)), Value(1.05), ({ const Value t82413[] = {Value(1.5), Value(1.7), ({ const Value t82414[] = {t_41217, Value(0.0), Value(6.0)}; call(G.S19_5088, undefined, t82414, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82413, uint32_t(3)); })}) : (less(t_41217, Value(10.6), 0) ? listed({Value((num(X_41214) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_41214, Value(1.0), Value(1.65)})));
}
// at 161199
Value w5683(const Call& c) { Globals& G = *now_; (void)c;   const double half__41531 = num(c.fn->held_()[0]); const Value P14_41527 = c.fn->held_()[1]; const Value X_41529 = c.fn->held_()[2]; const double hit2_41530 = num(c.fn->held_()[3]);  Value t_41536 = c[0]; 
double dx_41537 = f5681(t_41536, hit2_41530); bool second2_41538 = less(t_41536, Value(half__41531), 1); double s2_41539 = (num(t_41536) - half__41531); Value up6_41540 = (second2_41538 ? ({ const Value t83003[] = {Value(s2_41539), Value(2.2), Value(4.2)}; call(G.S19_5088, undefined, t83003, uint32_t(3)); }) : Value(0.0)); bool off3_41541 = (s2_41539 > 3.8); Value lx2_41542 = (second2_41538 ? ({ Value t83007 = ({ const Value t83004[] = {add(get(P14_41527, NM(300), SITE(52629)), Value(2.4)), add(X_41529, Value(1.72)), ({ const Value t83005[] = {Value(s2_41539), Value(0.0), Value(2.0)}; call(G.S19_5088, undefined, t83005, uint32_t(3)); })}; call(G.mix25_5083, undefined, t83004, uint32_t(3)); }); add(t83007, Value((num(({ const Value t83006[] = {Value(s2_41539), Value(4.8), Value(7.0)}; call(G.S19_5088, undefined, t83006, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_41543 = Value(array());
if (!second2_41538) {
{
if (less(t_41536, Value(3.8), 1)) {
(void)({ const Value t83008 = M7_41543; ({ const Value t83009[] = {({ Obj* t83010 = object(3); copyInto(t83010, ({ Value t83011 = listed({listed({Value(0.0), Value((num(X_41529) - 3.0)), TX(61)}), listed({Value(5.6), Value((num(X_41529) - 3.0)), TX(959)}), listed({Value(6.6), Value((num(X_41529) - 3.0)), TX(3934)})}); f5322(t_41536, TX(4423), t83011, Value(object())); })); t83010->put(NM(8), Value(0.0)); t83010->put(NM(114), Value((less(t_41536, Value(5.6), 0) ? 1.0 : 1.0))); Value{t83010}; })}; invoke(t83008, NM(2), SITE(52630), t83009, uint32_t(1)); }); });
}
(void)({ const Value t83012 = M7_41543; ({ const Value t83013[] = {({ Value t83014 = listed({listed({Value(0.0), add(X_41529, Value(1.5)), TX(61)}), listed({Value(2.2), add(X_41529, Value(1.5)), TX(926)}), listed({Value(4.2), add(X_41529, Value(1.5)), TX(61)}), listed({Value(5.4), add(X_41529, Value(1.3)), TX(762)})}); f5322(t_41536, TX(4424), t83014, made(SHAPE(183), {Value((-1.0))})); })}; invoke(t83012, NM(2), SITE(52631), t83013, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t83015 = M7_41543; ({ const Value t83016[] = {made(SHAPE(921), {TX(4424), Value((num(get(P14_41527, NM(128), SITE(52632))) - 1.9)), Value(1.0), TX(788), t_41536}), made(SHAPE(921), {TX(4423), Value((num(get(P14_41527, NM(128), SITE(52633))) - 1.2)), Value((-1.0)), TX(789), t_41536}), made(SHAPE(921), {TX(3315), Value((num(get(P14_41527, NM(128), SITE(52634))) - 2.8)), Value(1.0), TX(789), add(t_41536, Value(1.0))}), made(SHAPE(925), {TX(2776), add(lx2_41542, Value(1.25)), Value((-1.0)), TX(2201), t_41536, Value(0.72), Value(1.0), TX(4425)})}; invoke(t83015, NM(2), SITE(52635), t83016, uint32_t(4)); }); });
}
}
return made(SHAPE(926), {Value(1.0), made(SHAPE(927), {Value(dx_41537)}), M7_41543, listed({Value(function(w5684, "", 1, {X_41529, Value(dx_41537), t_41536, Value(off3_41541)}, 2))}), made(SHAPE(247), {up6_41540}), listed({Value(function(w5686, "", 1, {P14_41527, t_41536}, 2))}), listed({Value(function(w5687, "", 1, {Value(second2_41538), lx2_41542, t_41536, up6_41540, Value(off3_41541), P14_41527}, 2))}), Value(function(w5693, "fx", 2, {t_41536, Value(hit2_41530), X_41529}, 2))});
}
// hoisting 161713
Value f5797(Value c2_41959, Value G16_41960, Value y_41961, double dx_41962, double pump_41963) { Globals& G = *now_; 
const Value t83813 = ({ const Value t83812[] = {G16_41960}; call(G.arch3_5155, undefined, t83812, uint32_t(1)); }); needObject(t83813); Value d_41964 = get(t83813, NM(217), SITE(53125)); Value post2_41965 = get(t83813, NM(882), SITE(53126)); Value out10_41966 = get(t83813, NM(924), SITE(53127)); Value hook_41967 = add(add(y_41961, get(G16_41960, NM(200), SITE(53128))), Value(0.2)); double arm3_41968 = std::asin(num(({ const Value t83814[] = {Value(((num(add(hook_41967, Value(0.1))) - 1.42) / Jmax(num(out10_41966), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp40_5143, undefined, t83814, uint32_t(3)); }))); double L3_41969 = ((num(out10_41966) / std::cos(arm3_41968)) - 0.2); Value X_41970 = add(post2_41965, Value((num(d_41964) * dx_41962)));
return made(SHAPE(974), {X_41970, d_41964, Value(function(w5798, "draw", 2, {X_41970, Value(arm3_41968), Value(L3_41969), Value(pump_41963), y_41961, G16_41960, d_41964, out10_41966}, 2)), Value((num(X_41970) - (num(d_41964) * num(out10_41966))))});
}
// view 161908
Value w5844(const Call& c) { (void)c;   const Value near13_42137 = c.fn->held_()[0]; const Value all6_42138 = c.fn->held_()[1];  Value t_42139 = c[0]; 
double u_42140 = (less(t_42139, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t84092 = near13_42137; ({ const Value t84093[] = {Value(function(w5845, "", 2, {all6_42138, Value(u_42140)}, 2))}; invoke(t84092, NM(16), SITE(53302), t84093, uint32_t(1)); }); });
}
// function 164492
Value w5915(const Call& c) { Globals& G = *now_; (void)c;   const Value y_42480 = c.fn->held_()[0];  Value p_42488 = c[0]; 
return ({ const Value t84740[] = {p_42488, Value((num(get(y_42480, NM(7), SITE(53771))) - 0.36)), Value(1.72), TX(4574)}; call(G.over20_5250, undefined, t84740, uint32_t(4)); });
}
// function 421
Value w6153(const Call& c) { (void)c;   const Value d_43275 = c.fn->held_()[0];  Value k_43276 = c[0]; 
return ({ const Value t87754 = get(d_43275, NM(0), SITE(56885)); ({ const Value t87755[] = {Value(function(w6154, "", 3, {k_43276, d_43275}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t87754, NM(498), SITE(56886), t87755, uint32_t(2)); }); });
}
// function 1020
Value w6248(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_43658 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_43627 = c.fn->held_()[1]; const double y02_43659 = num(c.fn->held_()[2]); const double H6_43626 = num(c.fn->held_()[3]); Box* on13_43660 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_43622 = c.fn->held_()[5];  Value q2_43661 = c[0]; Value n3_43662 = c[1]; 
if (!less(n3_43662, Value(3.0), 1)) {
return undefined;
}
Value v_43663 = (truthy(k_43658->v) ? Value(({ double t88568 = ((num(q2_43661) * 30000.0) / M_PI); (t88568 / (num(n3_43662) * 100.0)); })) : q2_43661); Value p_43664 = listed({({ const Value t88569[] = {Value((num(n3_43662) * 100.0))}; call(X_43627, undefined, t88569, uint32_t(1)); }), Value((y02_43659 - (num(({ const Value t88570[] = {Value((num(v_43663) / num(({ Value t88571 = get(self, NM(13), SITE(57620)); element(t88571, k_43658->v); }))))}; call(G.clamp_34, undefined, t88570, uint32_t(1)); })) * (H6_43626 - 20.0))))});
if (truthy(on13_43660->v)) { (void)({ const Value t88572 = x_43622; ({ Arr* t88573 = array(1); spread(t88573, p_43664); const Value t88573r = invoke(t88572, NM(165), SITE(57621), t88573->a, uint32_t(t88573->n)); keep(t88573); t88573r; }); });
 } else { (void)({ const Value t88574 = x_43622; ({ Arr* t88575 = array(1); spread(t88575, p_43664); const Value t88575r = invoke(t88574, NM(166), SITE(57622), t88575->a, uint32_t(t88575->n)); keep(t88575); t88575r; }); });
 }
(void)(on13_43660->v = Value(true));
return undefined;
}
// clear2 1136
Value f6267(Value l2_43787, double H6_43770, Value clk2_43698, Value mix40_43699, Value a0_43754, Value a1_43755, double n3_43769, Value x_43750, Value r_43752, Value q2_43760, Value y_43751, Value st4_43759, Value fit3_43764) { 
return ({ const Value t88701 = l2_43787; ({ const Value t88702[] = {Value(function(w6268, "", 2, {l2_43787, Value(H6_43770), clk2_43698, mix40_43699, a0_43754, a1_43755, Value(n3_43769), x_43750, r_43752, q2_43760, y_43751, st4_43759, fit3_43764}, 2))}; invoke(t88701, NM(304), SITE(57718), t88702, uint32_t(1)); }); });
}
// function 1194
Value w6273(const Call& c) { (void)c;   const Value p_43826 = c.fn->held_()[0];  Value f3_43831 = c[0]; Value i_43832 = c[1]; 
return ({ const Value t88778 = p_43826; ({ const Value t88779[] = {Value(((num(i_43832) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_43831, TX(5179)}; invoke(t88778, NM(2514), SITE(57764), t88779, uint32_t(7)); }); });
}
// live 1282
Value w6280(const Call& c) { (void)c;   const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value DIN3_43711 = c.fn->held_()[2]; const Value num22_43707 = c.fn->held_()[3]; const Value U2_43709 = c.fn->held_()[4]; const Value clk2_43698 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value clamp52_43700 = c.fn->held_()[8];  Value p_43866 = c[0]; Value S37_43867 = c[1]; Value D9_43868 = c[2]; Value v_43869 = c[3]; 
Value t_43870 = get(v_43869, NM(122), SITE(57841)); Value R3_43871 = TX(5226);
(void)({ const Value t88906 = p_43866; ({ const Value t88907[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t88908[] = {t_43870, D9_43868}; call(fuel2_43704, undefined, t88908, uint32_t(2)); }), R3_43871}; invoke(t88906, NM(2514), SITE(57842), t88907, uint32_t(7)); }); });
(void)({ const Value t88909 = p_43866; ({ const Value t88910[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t88911[] = {t_43870}; call(water5_43703, undefined, t88911, uint32_t(1)); }), R3_43871}; invoke(t88909, NM(2514), SITE(57843), t88910, uint32_t(7)); }); });
(void)({ const Value t88912 = p_43866; ({ const Value t88913[] = {get(v_43869, NM(35), SITE(57844)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t88914 = v_43869; ({ const Value t88915[] = {TX(5227), TX(5228)}; invoke(t88914, NM(239), SITE(57845), t88915, uint32_t(2)); }); }), ({ Obj* t88916 = object(2); copyInto(t88916, DIN3_43711); t88916->put(NM(2461), Value(20.0)); Value{t88916}; })}; invoke(t88912, NM(2508), SITE(57846), t88913, uint32_t(6)); }); });
(void)({ const Value t88917[] = {p_43866, get(v_43869, NM(899), SITE(57847)), Value((-90.0)), Value(28.0), Value(19.0), TX(5227), Value(44.0)}; call(num22_43707, undefined, t88917, uint32_t(7)); });
(void)({ const Value t88918 = p_43866; ({ const Value t88919[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5229), ({ const Value t88920 = get(v_43869, NM(101), SITE(57848)); !truthy(t88920) ? t88920 : Value(!truthy(get(t_43870, NM(2322), SITE(57849)))); }), TX(5230)}; invoke(t88918, NM(257), SITE(57850), t88919, uint32_t(6)); }); });
if (truthy(get(v_43869, NM(101), SITE(57851)))) {
(void)({ const Value t88921 = p_43866; ({ const Value t88922[] = {glue({Value(Jround(num(({ const Value t88923 = U2_43709; ({ const Value t88924[] = {TX(4965), ({ const Value t88925 = get(t_43870, NM(2323), SITE(57852)); !t88925.none() ? t88925 : Value(20.0); })}; invoke(t88923, NM(302), SITE(57853), t88924, uint32_t(2)); }); })))), TX(5231)}), Value(77.0), Value(79.0), Value(9.0), TX(5227), made(SHAPE(1117), {Value(1.0), Value(100.0)})}; invoke(t88921, NM(37), SITE(57854), t88922, uint32_t(6)); }); });
}
for (Walk t88926(listed({listed({Value((-90.0)), ({ const Value t88928[] = {Value(((-126.0) + (252.0 * num(f6262(v_43869, f6258(D9_43868, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t88928, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t88929 = p_43866; ({ const Value t88930[] = {S37_43867, get(v_43869, NM(0), SITE(57855))}; invoke(t88929, NM(1385), SITE(57856), t88930, uint32_t(2)); }); })})})); t88926.next();) { const Value t88927 = listOf(t88926.now()); Value x_43872 = element(t88927, 0.0); Value w_43873 = element(t88927, 1.0);
{
(void)({ const Value t88931 = p_43866; ({ const Value t88932[] = {x_43872, Value((-14.0)), w_43873, TX(934), Value(57.0), Value(3.0), R3_43871, Value(0.0)}; invoke(t88931, NM(552), SITE(57857), t88932, uint32_t(8)); }); });
(void)({ const Value t88933 = p_43866; ({ const Value t88934[] = {x_43872, Value((-14.0)), Value(10.5), TX(5232)}; invoke(t88933, NM(231), SITE(57858), t88934, uint32_t(4)); }); });
(void)({ const Value t88935 = p_43866; ({ const Value t88936[] = {x_43872, Value((-14.0)), Value(10.5), Value(1.0), TX(5233)}; invoke(t88935, NM(47), SITE(57859), t88936, uint32_t(5)); }); });
}
}
return undefined;
}
// oilP 4498
Value w6534(const Call& c) { (void)c;     Value t_45545 = c[0]; 
return Value((num(({ const Value t92721 = get(t_45545, NM(2481), SITE(60131)); truthy(t92721) ? t92721 : Value(0.0); })) / 8.0));
}
// back 4545
Value w6544(const Call& c) { Globals& G = *now_; (void)c;     Value p_45568 = c[0]; Value S37_45569 = c[1]; 
Value H6_45570 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t92764 = p_45568; ({ const Value t92765[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(1543), TX(5791), Value(1.2)}; invoke(t92764, NM(278), SITE(60168), t92765, uint32_t(5)); }); });
(void)({ const Value t92766 = p_45568; ({ const Value t92767[] = {H6_45570, Value(10.0), ({ const Value t92768 = p_45568; ({ const Value t92769[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(218), TX(1539), TX(5792)}; invoke(t92768, NM(1062), SITE(60169), t92769, uint32_t(7)); }); }), TX(4341), Value(1.4)}; invoke(t92766, NM(278), SITE(60170), t92767, uint32_t(5)); }); });
(void)({ const Value t92770 = p_45568; ({ const Value t92771[] = {({ const Value t92772 = H6_45570; ({ const Value t92773[] = {Value(function(w6545, "", 2, {}, 2))}; invoke(t92772, NM(16), SITE(60171), t92773, uint32_t(1)); }); }), Value(9.0), ({ const Value t92774 = p_45568; ({ const Value t92775[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(1534), TX(1543)}; invoke(t92774, NM(1062), SITE(60172), t92775, uint32_t(6)); }); }), TX(14)}; invoke(t92770, NM(278), SITE(60173), t92771, uint32_t(4)); }); });
(void)({ const Value t92776 = p_45568; ({ const Value t92777[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t92778 = p_45568; ({ const Value t92779[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t92778, NM(1699), SITE(60174), t92779, uint32_t(3)); }); })}; invoke(t92776, NM(231), SITE(60175), t92777, uint32_t(4)); }); });
(void)({ const Value t92780 = p_45568; ({ const Value t92781[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5356)}; invoke(t92780, NM(231), SITE(60176), t92781, uint32_t(4)); }); });
(void)({ const Value t92782 = p_45568; ({ const Value t92783[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5793), TX(1448)}; invoke(t92782, NM(683), SITE(60177), t92783, uint32_t(5)); }); });
(void)({ const Value t92784 = p_45568; ({ const Value t92785[] = {S37_45569, Value(81.0), made(SHAPE(1111), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5794), TX(5795), TX(5796)}), TX(5797)})}; invoke(t92784, NM(2509), SITE(60178), t92785, uint32_t(3)); }); });
(void)({ const Value t92786 = p_45568; ({ const Value t92787[] = {S37_45569, get(S37_45569, NM(1097), SITE(60179)), get(S37_45569, NM(288), SITE(60180)), Value(82.4), Value(2.6), TX(5797)}; invoke(t92786, NM(901), SITE(60181), t92787, uint32_t(6)); }); });
(void)({ const Value t92788 = p_45568; ({ const Value t92789[] = {S37_45569, Value(56.0), Value(14.0), TX(5794), made(SHAPE(1112), {made(SHAPE(1085), {Value(0.7), Value(0.13), Value(0.62)}), TX(1449)})}; invoke(t92788, NM(2510), SITE(60182), t92789, uint32_t(5)); }); });
(void)({ const Value t92790 = p_45568; ({ const Value t92791[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5798)}; invoke(t92790, NM(47), SITE(60183), t92791, uint32_t(5)); }); });
(void)({ const Value t92792 = p_45568; ({ const Value t92793[] = {add(TX(5421), get(S37_45569, NM(2511), SITE(60184))), Value((-40.0)), Value(24.5), Value(7.6), TX(5795), made(SHAPE(1115), {Value(44.0)})}; invoke(t92792, NM(596), SITE(60185), t92793, uint32_t(6)); }); });
(void)({ const Value t92794 = p_45568; ({ const Value t92795[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5799), TX(5800)}; invoke(t92794, NM(269), SITE(60186), t92795, uint32_t(7)); }); });
if (!truthy(get(p_45568, NM(2103), SITE(60187)))) {
(void)({ const Value t92796 = p_45568; ({ const Value t92797[] = {TX(5801), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t92796, NM(48), SITE(60188), t92797, uint32_t(6)); }); });
}
for (Walk t92798(({ const Value t92800 = listed({TX(5802), TX(3837), TX(5132), TX(5131)}); invoke(t92800, NM(51), SITE(60189), nullptr, uint32_t(0)); })); t92798.next();) { const Value t92799 = listOf(t92798.now()); Value i_45573 = element(t92799, 0.0); Value n3_45574 = element(t92799, 1.0);
{
double x_45575 = (64.0 + (double(i32(num(i_45573)) & i32(1.0)) * 40.0)); double y_45576 = ((-56.0) + (double(i32(num(i_45573)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t92801 = p_45568; ({ const Value t92802[] = {Value(x_45575), Value(y_45576), Value(36.0), Value(42.0), Value(4.0), ({ const Value t92803 = p_45568; ({ const Value t92804[] = {Value(x_45575), Value((y_45576 + 20.0)), Value(26.0)}; invoke(t92803, NM(1699), SITE(60190), t92804, uint32_t(3)); }); })}; invoke(t92801, NM(82), SITE(60191), t92802, uint32_t(6)); }); });
(void)({ const Value t92805 = p_45568; ({ const Value t92806[] = {Value((x_45575 + 1.6)), Value((y_45576 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5803)}; invoke(t92805, NM(82), SITE(60192), t92806, uint32_t(6)); }); });
{ double k_45577 = 0.0;
for (; (k_45577 <= 4.0); (k_45577 = (k_45577 + 1.0))) {
{
Value a2_45578 = ({ const Value t92808[] = {Value(((-58.0) + (k_45577 * 29.0)))}; call(G.clk_99, undefined, t92808, uint32_t(1)); }); double c2_45579 = std::cos(num(a2_45578)); double q2_45580 = std::sin(num(a2_45578));
(void)({ const Value t92809 = p_45568; ({ const Value t92810[] = {(((!equal(i_45573, Value(3.0)) && (k_45577 == 4.0)) || (equal(i_45573, Value(3.0)) && !truthy(k_45577))) ? TX(1449) : TX(5794)), Value((truthy(Jmod(k_45577, 2.0)) ? 1.0 : 2.0)), Value(((x_45575 + 18.0) + (c2_45579 * 18.0))), Value(((y_45576 + 25.0) + (q2_45580 * 18.0))), Value(((x_45575 + 18.0) + (c2_45579 * 13.5))), Value(((y_45576 + 25.0) + (q2_45580 * 13.5)))}; invoke(t92809, NM(48), SITE(60193), t92810, uint32_t(6)); }); });
}
} }
(void)({ const Value t92811 = p_45568; ({ const Value t92812[] = {n3_45574, Value((x_45575 + 18.0)), Value((y_45576 + 34.5)), Value(7.4), TX(5795), made(SHAPE(1123), {Value(6.0), Value(27.0)})}; invoke(t92811, NM(596), SITE(60194), t92812, uint32_t(6)); }); });
}
}
return undefined;
}
// function 5710
Value w6629(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46047 = c.fn->held_()[0]; const Value S37_46048 = c.fn->held_()[1];  Value i_46051 = c[0]; Value f3_46052 = c[1]; 
return ({ const Value t94561 = self; ({ const Value t94562[] = {p_46047, f3_46052, (({ double t94563 = (num(f3_46052) * num(get(S37_46048, NM(288), SITE(61280)))); less(Value(t94563), get(S37_46048, NM(1097), SITE(61281)), 3); }) ? TX(6148) : TX(6149))}; invoke(t94561, NM(1602), SITE(61282), t94562, uint32_t(3)); }); });
}
// function 7421
Value w6815(const Call& c) { (void)c;     Value c2_46874 = c[0]; 
return Value(({ Value t96568 = get(c2_46874, NM(7), SITE(62959)); (num(t96568) - num(f6814(c2_46874))); }));
}
// mixed 7562
Value f6847(Value day17_46984, Value night11_46985, Value tone3_46975, Value glow3_46976) { Globals& G = *now_; 
Value q2_46986 = ({ const Value t96880[] = {({ const Value t96881[] = {day17_46984}; call(G.rgb_154, undefined, t96881, uint32_t(1)); })}; call(tone3_46975, undefined, t96880, uint32_t(1)); });
if ((!truthy(night11_46985) || less(glow3_46976, Value(0.02), 0))) {
return q2_46986;
}
Value n3_46987 = ({ const Value t96882[] = {night11_46985}; call(G.rgb_154, undefined, t96882, uint32_t(1)); });
return ({ const Value t96883 = q2_46986; ({ const Value t96884[] = {Value(function(w6848, "", 2, {n3_46987, glow3_46976}, 2))}; invoke(t96883, NM(16), SITE(63309), t96884, uint32_t(1)); }); });
}
// function 7694
Value w6862(const Call& c) { (void)c;   const Value l_47042 = c.fn->held_()[0]; Box* n3_47043 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_47042, ({ const double t96989 = num(n3_47043->v); n3_47043->v = Value((t96989 + 1.0)); t96989; }));
}
// function 8079
Value w6907(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_47293 = c[0]; 
return ({ const Value t97640 = self; ({ const Value t97641[] = {TX(6446), v_47293}; invoke(t97640, NM(2035), SITE(64021), t97641, uint32_t(2)); }); });
}
// start 8114
Value w6913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_47303 = c[0]; 
if (!truthy(get(self, NM(101), SITE(64055)))) {
return undefined;
}
Value t_47304 = ({ const Value t97682 = ({ const Value t97681 = call(G.now_200, undefined, nullptr, uint32_t(0)); set(self, NM(2607), t97681, SITE(64056)); t97681; }); set(self, NM(1138), t97682, SITE(64057)); t97682; }); double gap3_47305 = (truthy(get(self, NM(1271), SITE(64059))) ? (num(ts_47303) - num(get(self, NM(1271), SITE(64058)))) : 0.0);
(void)({ const Value t97683 = ts_47303; set(self, NM(1271), t97683, SITE(64060)); t97683; });
(void)({ const Value t97684 = Value(object()); set(self, NM(221), t97684, SITE(64061)); t97684; });
if (truthy(get(self, NM(2608), SITE(64062)))) {
{
const Value t97685 = get(self, NM(2608), SITE(64063)); needObject(t97685); Value g_47306 = get(t97685, NM(236), SITE(64064)); Value s2_47307 = get(t97685, NM(77), SITE(64065));
{ try {
if (({ Value t97689 = ({ const Value t97687 = g_47306; ({ const Value t97688[] = {s2_47307, get(g_47306, NM(2609), SITE(64066))}; invoke(t97687, NM(2610), SITE(64067), t97688, uint32_t(2)); }); }); !equal(t97689, get(g_47306, NM(2611), SITE(64068))); })) {
({ const Value t97690 = self; const Value t97692 = get(t97690, NM(542), SITE(64069)); const double t97693 = (num(t97692) + 1.0); set(t97690, NM(542), Value(t97693), SITE(64070)); t97693; });
}
(void)({ const Value t97694 = g_47306; ({ const Value t97695[] = {s2_47307}; invoke(t97694, NM(2612), SITE(64071), t97695, uint32_t(1)); }); });
}
 catch (Thrown& t97686) { (void)t97686; 
} }
(void)({ const Value t97696 = null; set(self, NM(2608), t97696, SITE(64072)); t97696; });
}
}
if ((((gap3_47305 > 0.0) && (gap3_47305 < 60000.0)) && !truthy(get(global(NM(5), SITE(64073)), NM(952), SITE(64074))))) {
{
(void)({ const Value t97697 = get(self, NM(1306), SITE(64075)); ({ const Value t97698[] = {Value(gap3_47305)}; invoke(t97697, NM(2), SITE(64076), t97698, uint32_t(1)); }); });
if ((gap3_47305 > 250.0)) {
(void)({ const Value t97699 = self; ({ const Value t97700[] = {TX(6447), made(SHAPE(1207), {Value(Jround(gap3_47305)), get(self, NM(1200), SITE(64077))})}; invoke(t97699, NM(2035), SITE(64078), t97700, uint32_t(2)); }); });
} else {
if (((gap3_47305 > 28.0) && less(lengthOf(get(self, NM(948), SITE(64079)), SITE(64080)), Value(12.0), 0))) {
(void)({ const Value t97701 = get(self, NM(948), SITE(64081)); ({ const Value t97702[] = {({ Arr* t97703 = array(2); t97703->push(Value(Jround(gap3_47305))); spread(t97703, ({ const Value t97704 = get(self, NM(1200), SITE(64082)); truthy(t97704) ? t97704 : Value(array()); })); Value{t97703}; })}; invoke(t97701, NM(2), SITE(64083), t97702, uint32_t(1)); }); });
}
}
}
}
(void)({ t_47304; undefined; });
return undefined;
}
// n 9580
Value w7047(const Call& c) { (void)c;      
return Value(16.0);
}
// BOX 9740
Value w7059(const Call& c) { (void)c;     Value a2_48058 = c[0]; Value b_48059 = c[1]; Value d_48060 = c[2]; Value e_48061 = c[3]; 
return listed({listed({a2_48058, b_48059}), listed({a2_48058, e_48061}), listed({d_48060, e_48061}), listed({d_48060, b_48059}), listed({a2_48058, b_48059})});
}
// words 9936
Value w7064(const Call& c) { (void)c;     Value t_48069 = c[0]; 
return ({ const Value t99210[] = {({ const Value t99212 = ({ const Value t99211 = t_48069; invoke(t99211, NM(1056), SITE(65317), nullptr, uint32_t(0)); }); ({ const Value t99213[] = {regex(TX(1388), "")}; invoke(t99212, NM(20), SITE(65318), t99213, uint32_t(1)); }); })}; construct(global(NM(454), SITE(65319)), t99210, uint32_t(1)); });
}
// function 12059
Value w7194(const Call& c) { (void)c;   const Value c2_48658 = c.fn->held_()[0];  const Value t100622 = listOf(c[0]); Value x_48741 = element(t100622, 0.0); Value y_48742 = element(t100622, 1.0); Value e_48743 = c[1]; 
return ({ const Value t100623 = c2_48658; const Value t100624 = element(t100623, (truthy(e_48743) ? TX(102) : TX(103))); ({ const Value t100625[] = {x_48741, y_48742}; call(t100624, t100623, t100625, uint32_t(2)); }); });
}
// dykesheep 12252
Value w7201(const Call& c) { (void)c;     Value K_48782 = c[0]; Value q2_48783 = c[1]; Value T4_48784 = c[2]; 
(void)({ const Value t100699 = K_48782; ({ const Value t100700[] = {q2_48783, TX(1235), made(SHAPE(1233), {Value((9.0 + double(i32((num(({ const Value t100701 = T4_48784; ({ const Value t100702[] = {Value(1.0)}; invoke(t100701, NM(126), SITE(66403), t100702, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(6471), TX(6471)}), listed({TX(6472), TX(6472)}), listed({TX(6472), TX(6473)})})})}; invoke(t100699, NM(1447), SITE(66404), t100700, uint32_t(3)); }); });
return undefined;
}
// before 12827
Value w7260(const Call& c) { Globals& G = *now_; (void)c;     Value K_49054 = c[0]; Value i_49055 = c[1]; Value z_49056 = c[2]; Value wide4_49057 = c[3]; Value more7_49058 = c[4]; 
double m3_49059 = ({ Value t101384 = get(K_49054, NM(181), SITE(66784)); (num(t101384) / num(add(z_49056, get(K_49054, NM(285), SITE(66785))))); }); Value mat5_49060 = ({ const Value t101385[] = {K_49054, z_49056}; call(G.matAt_513, undefined, t101385, uint32_t(2)); }); Value sd_49061 = get(i_49055, NM(106), SITE(66786));
{ Box* e_49062 = box(Value(0.0));
for (bool t101386 = false;; t101386 = true) { if (t101386) { e_49062 = box(e_49062->v); (e_49062->v = Value((num(e_49062->v) + 1.0)));
 } if (!({ Value t101387 = e_49062->v; less(t101387, Value((num(wide4_49057) / 13.0)), 0); })) break;
{
double X_49063 = ({ double t101391 = ({ double t101389 = ({ Value t101388 = get(i_49055, NM(77), SITE(66787)); (num(t101388) - (num(wide4_49057) / 2.0)); }); (t101389 + (num(add(e_49062->v, Value(0.5))) * 13.0)); }); (t101391 + (3.0 * num(({ const Value t101390[] = {sd_49061, e_49062->v, Value(41.0)}; call(G.hash_226, undefined, t101390, uint32_t(3)); })))); });
if (less(({ const Value t101392[] = {sd_49061, e_49062->v, Value(42.0)}; call(G.hash_226, undefined, t101392, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P14_49064 = f126(K_49054, made(SHAPE(33), {({ const Value t101393 = K_49054; ({ const Value t101394[] = {Value(X_49063), z_49056}; invoke(t101393, NM(296), SITE(66788), t101394, uint32_t(2)); }); }), add(({ const Value t101395 = K_49054; ({ const Value t101396[] = {({ const Value t101397 = get(K_49054, NM(78), SITE(66789)); ({ const Value t101398[] = {Value(X_49063), z_49056}; invoke(t101397, NM(53), SITE(66790), t101398, uint32_t(2)); }); }), z_49056}; invoke(t101395, NM(297), SITE(66791), t101396, uint32_t(2)); }); }), Value(1.0)), Value(m3_49059), mat5_49060, ({ const Value t101399 = K_49054; ({ const Value t101400[] = {get(K_49054, NM(48), SITE(66792)), Value(0.5)}; invoke(t101399, NM(233), SITE(66793), t101400, uint32_t(2)); }); }), Value(function(w7261, "r", 1, {sd_49061, Value(reinterpret_cast<uint64_t>(e_49062), 0)}, 2))}), undefined);
if ((({ Value t101403 = ({ const Value t101401 = P14_49064; ({ const Value t101402[] = {Value(0.0)}; invoke(t101401, NM(83), SITE(66794), t101402, uint32_t(1)); }); }); less(t101403, Value((num(get(get(K_49054, NM(82), SITE(66795)), NM(7), SITE(66796))) - 50.0)), 0); }) || ({ Value t101406 = ({ const Value t101404 = P14_49064; ({ const Value t101405[] = {Value(0.0)}; invoke(t101404, NM(83), SITE(66797), t101405, uint32_t(1)); }); }); less(t101406, add(get(K_49054, NM(300), SITE(66798)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t101407[] = {sd_49061, e_49062->v, Value(43.0)}; call(G.hash_226, undefined, t101407, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t101408 = P14_49064; ({ const Value t101409[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t101410[] = {sd_49061, e_49062->v, Value(44.0)}; call(G.hash_226, undefined, t101410, uint32_t(3)); }))))), TX(82), Value(double(i32(num(e_49062->v)) & i32(7.0)))}; invoke(t101408, NM(261), SITE(66799), t101409, uint32_t(5)); }); });
} else {
{
(void)({ const Value t101411 = P14_49064; ({ const Value t101412[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t101411, NM(246), SITE(66800), t101412, uint32_t(3)); }); });
(void)({ const Value t101413 = P14_49064; ({ const Value t101414[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t101413, NM(82), SITE(66801), t101414, uint32_t(5)); }); });
(void)({ const Value t101415 = P14_49064; ({ const Value t101416[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_394, Value(1.0), Value(0.4)}; invoke(t101415, NM(257), SITE(66802), t101416, uint32_t(6)); }); });
(void)({ const Value t101417 = P14_49064; ({ const Value t101418[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_394, Value(0.3), Value(0.4)}; invoke(t101417, NM(259), SITE(66803), t101418, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_49054, NM(171), SITE(66804)), NM(352), SITE(66805)), Value((-16.0)), 1) || less(get(K_49054, NM(102), SITE(66806)), Value(17.0), 1))) {
{ double e_49066 = 0.0;
for (; ({ double t101420 = e_49066; (t101420 < (num(wide4_49057) / 9.0)); }); (e_49066 = (e_49066 + 1.0))) {
{
Value v_49067 = ({ const Value t101421[] = {K_49054, Value((14.0 + (8.0 * num(({ const Value t101422[] = {sd_49061, Value(e_49066), Value(45.0)}; call(G.hash_226, undefined, t101422, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t101423[] = {sd_49061, Value(e_49066), Value(46.0)}; call(G.hash_226, undefined, t101423, uint32_t(3)); })) * 2.0))}; call(G.toFro_401, undefined, t101421, uint32_t(4)); }); double go4_49068 = Jmod(e_49066, 3.0); Value X_49069 = ({ double t101426 = ({ double t101425 = ({ Value t101424 = get(i_49055, NM(77), SITE(66807)); (num(t101424) - (num(wide4_49057) / 2.0)); }); (t101425 + ((e_49066 + 0.5) * 9.0)); }); add(Value(t101426), (truthy(go4_49068) ? get(v_49067, NM(7), SITE(66808)) : Value(0.0))); });
(void)({ const Value t101427 = K_49054; ({ const Value t101428[] = {X_49069, Value(({ double t101430 = (num(z_49056) - 2.0); (t101430 - (2.0 * num(({ const Value t101429[] = {sd_49061, Value(e_49066), Value(47.0)}; call(G.hash_226, undefined, t101429, uint32_t(3)); })))); })), ({ Obj* t101431 = object(4); copyInto(t101431, ({ const Value t101432 = K_49054; ({ const Value t101433[] = {Value(double(i32(num(add(sd_49061, Value((e_49066 * 7.0))))) & i32(4095.0)))}; invoke(t101432, NM(353), SITE(66809), t101433, uint32_t(1)); }); })); t101431->put(NM(114), get(v_49067, NM(114), SITE(66810))); t101431->put(NM(111), (truthy(go4_49068) ? get(v_49067, NM(80), SITE(66811)) : ({ 0.0; undefined; }))); t101431->put(NM(57), ({ const Value t101435 = ({ Value t101434 = listed({Value(0.0), TX(321), TX(2098), Value(0.0), TX(623)}); element(t101434, Jmod(e_49066, 5.0)); }); truthy(t101435) ? t101435 : ({ 0.0; undefined; }); })); Value{t101431}; })}; invoke(t101427, NM(125), SITE(66812), t101428, uint32_t(3)); }); });
}
} }
}
(void)({ Value t101437; t101437 = ({ const Value t101438 = more7_49058; if (t101438.none()) goto L101436; ({ const Value t101439[] = {Value((num(z_49056) - 5.0))}; call(t101438, undefined, t101439, uint32_t(1)); }); }); L101436: t101437; });
return undefined;
}
// H6 13616
Value f7313(Value X_49434, Value i_49418, Value K_49417, Value z_49425, Value deck4_49431) { Globals& G = *now_; 
double q2_49435 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_49434) - num(get(i_49418, NM(77), SITE(67498))))) - 75.0)) / 150.0)));
return ({ const Value t102442[] = {add(({ const Value t102443 = get(K_49417, NM(78), SITE(67499)); ({ const Value t102444[] = {X_49434, z_49425}; invoke(t102443, NM(53), SITE(67500), t102444, uint32_t(2)); }); }), Value(1.0)), deck4_49431, Value(((q2_49435 * q2_49435) * (3.0 - (2.0 * q2_49435))))}; call(G.mix3_223, undefined, t102442, uint32_t(3)); });
}
// gate 17262
Value w7556(const Call& c) { Globals& G = *now_; (void)c;     Value K_51232 = c[0]; Value X_51233 = c[1]; Value z_51234 = c[2]; Value m3_51235 = c[3]; Value h4_51236 = c[4]; 
Value P14_51237 = f126(K_51232, made(SHAPE(33), {({ const Value t107603 = K_51232; ({ const Value t107604[] = {X_51233, z_51234}; invoke(t107603, NM(296), SITE(70891), t107604, uint32_t(2)); }); }), add(({ const Value t107605 = K_51232; ({ const Value t107606[] = {({ const Value t107607 = get(K_51232, NM(119), SITE(70892)); ({ const Value t107608[] = {add(X_51233, Value(20.0))}; invoke(t107607, NM(40), SITE(70893), t107608, uint32_t(1)); }); }), z_51234}; invoke(t107605, NM(297), SITE(70894), t107606, uint32_t(2)); }); }), Value(2.0)), m3_51235, ({ const Value t107609[] = {K_51232}; call(G.near_464, undefined, t107609, uint32_t(1)); }), get(K_51232, NM(239), SITE(70895)), Value(function(w7557, "r", 1, {h4_51236}, 2))}), undefined); Value s2_51238 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t107610 = P14_51237; ({ const Value t107611[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_51238}; invoke(t107610, NM(82), SITE(70896), t107611, uint32_t(5)); }); });
(void)({ const Value t107612 = P14_51237; ({ const Value t107613[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t107614 = P14_51237; ({ const Value t107615[] = {G.TILE_398}; invoke(t107614, NM(249), SITE(70897), t107615, uint32_t(1)); }); })}; invoke(t107612, NM(245), SITE(70898), t107613, uint32_t(2)); }); });
(void)({ const Value t107616 = P14_51237; ({ const Value t107617[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1278), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t107616, NM(254), SITE(70899), t107617, uint32_t(10)); }); });
for (Walk t107618(listed({Value((-7.0)), Value(45.6)})); t107618.next();) { Value a2_51240 = t107618.now();
{
(void)({ const Value t107619 = P14_51237; ({ const Value t107620[] = {a2_51240, Value((-0.3)), Value(5.0), Value(9.4), s2_51238}; invoke(t107619, NM(255), SITE(70900), t107620, uint32_t(5)); }); });
(void)({ const Value t107621 = P14_51237; ({ const Value t107622[] = {listed({listed({Value((num(a2_51240) - 0.5)), Value(9.0)}), listed({add(a2_51240, Value(2.5)), Value(14.0)}), listed({add(a2_51240, Value(5.5)), Value(9.0)})}), ({ const Value t107623 = P14_51237; ({ const Value t107624[] = {G.TILE_398}; invoke(t107623, NM(249), SITE(70901), t107624, uint32_t(1)); }); })}; invoke(t107621, NM(245), SITE(70902), t107622, uint32_t(2)); }); });
(void)({ const Value t107625 = P14_51237; ({ const Value t107626[] = {add(a2_51240, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1278), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t107625, NM(254), SITE(70903), t107626, uint32_t(10)); }); });
}
}
(void)({ const Value t107627 = P14_51237; ({ const Value t107628[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_51238}; invoke(t107627, NM(82), SITE(70904), t107628, uint32_t(5)); }); });
(void)({ const Value t107629 = P14_51237; ({ const Value t107630[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t107629, NM(252), SITE(70905), t107630, uint32_t(3)); }); });
(void)({ const Value t107631 = P14_51237; ({ const Value t107632[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t107631, NM(246), SITE(70906), t107632, uint32_t(3)); }); });
(void)({ const Value t107633 = P14_51237; ({ const Value t107634[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t107633, NM(254), SITE(70907), t107634, uint32_t(9)); }); });
(void)({ const Value t107635 = P14_51237; ({ const Value t107636[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t107637 = P14_51237; ({ const Value t107638[] = {G.TILE_398}; invoke(t107637, NM(249), SITE(70908), t107638, uint32_t(1)); }); })}; invoke(t107635, NM(245), SITE(70909), t107636, uint32_t(2)); }); });
(void)({ const Value t107639 = P14_51237; ({ const Value t107640[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t107639, NM(82), SITE(70910), t107640, uint32_t(5)); }); });
(void)({ const Value t107641 = P14_51237; ({ const Value t107642[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t107641, NM(245), SITE(70911), t107642, uint32_t(2)); }); });
(void)({ const Value t107643 = P14_51237; ({ const Value t107644[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t107643, NM(231), SITE(70912), t107644, uint32_t(4)); }); });
(void)({ const Value t107645 = P14_51237; ({ const Value t107646[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_51235))))}; invoke(t107645, NM(246), SITE(70913), t107646, uint32_t(3)); }); });
return undefined;
}
// function 17799
Value w7596(const Call& c) { (void)c;   const Value K_51317 = c.fn->held_()[0]; const Value q2_51318 = c.fn->held_()[1];  Value X2_51324 = c[0]; 
return ({ const Value t107751 = get(K_51317, NM(78), SITE(71020)); ({ const Value t107752[] = {X2_51324, get(q2_51318, NM(108), SITE(71021))}; invoke(t107751, NM(53), SITE(71022), t107752, uint32_t(2)); }); });
}
// function 21978
Value w7855(const Call& c) { (void)c;   const Value o_52508 = c.fn->held_()[0]; const Value v_52503 = c.fn->held_()[1];  Value q2_52513 = c[0]; 
return Value((((((!equal(q2_52513, o_52508) && less(get(q2_52513, NM(114), SITE(73568)), Value(0.0), 1)) && !truthy(get(q2_52513, NM(523), SITE(73569)))) && ({ Value t110861 = get(q2_52513, NM(167), SITE(73570)); less(t110861, Value((num(v_52503) - 2.5)), 0); })) && (std::fabs(({ Value t110862 = get(q2_52513, NM(77), SITE(73571)); (num(t110862) - num(get(o_52508, NM(77), SITE(73572)))); })) < 14.0)) && (std::fabs(({ Value t110863 = get(q2_52513, NM(53), SITE(73573)); (num(t110863) - num(get(o_52508, NM(53), SITE(73574)))); })) > 0.6)));
}
// partsOf 22139
Value w7865(const Call& c) { Globals& G = *now_; (void)c;     Value o_52555 = c[0]; 
if (truthy(get(o_52555, NM(1393), SITE(73708)))) {
return null;
}
Value id_52556 = ({ Value t110998 = get(o_52555, NM(135), SITE(73709)); add(t110998, ({ const Value t110997 = get(o_52555, NM(555), SITE(73710)); truthy(t110997) ? t110997 : TX(2); })); });
Value p_52557 = ({ const Value t110999 = G.kinds2_788; ({ const Value t111000[] = {id_52556}; invoke(t110999, NM(176), SITE(73711), t111000, uint32_t(1)); }); });
if (!truthy(p_52557)) {
(void)({ const Value t111001 = G.kinds2_788; ({ const Value t111002[] = {id_52556, (p_52557 = ({ const Value t111004 = get(({ Value t111003 = get(o_52555, NM(135), SITE(73712)); f470(t111003, get(o_52555, NM(555), SITE(73713))); }), NM(531), SITE(73714)); ({ const Value t111005[] = {Value(function(w7866, "", 3, {}, 2))}; invoke(t111004, NM(16), SITE(73715), t111005, uint32_t(1)); }); }))}; invoke(t111001, NM(179), SITE(73716), t111002, uint32_t(2)); }); });
}
return p_52557;
}
// guard 22955
Value w7949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53024 = c[0]; Value me_53025 = c[1]; 
Value T4_53026 = get(self, NM(830), SITE(74751)); Value S37_53027 = get(self, NM(601), SITE(74752));
if (({ Value t112049 = get(o_53024, NM(1637), SITE(74753)); less(t112049, get(T4_53026, NM(123), SITE(74754)), 1); })) {
return undefined;
}
Value h4_53028 = ({ const Value t112050[] = {o_53024}; call(G.halfOf_800, undefined, t112050, uint32_t(1)); }); Value a2_53029 = ({ const Value t112051 = get(T4_53026, NM(4), SITE(74755)); ({ const Value t112052[] = {get(o_53024, NM(77), SITE(74756)), ({ const Value t112053 = get(o_53024, NM(504), SITE(74757)); !t112053.none() ? t112053 : get(o_53024, NM(53), SITE(74758)); }), get(o_53024, NM(114), SITE(74759))}; invoke(t112051, NM(108), SITE(74760), t112052, uint32_t(3)); }); }); Value z_53030 = ({ const Value t112054 = S37_53027; ({ const Value t112055[] = {o_53024}; invoke(t112054, NM(108), SITE(74761), t112055, uint32_t(1)); }); }); Value e_53031 = element(({ const Value t112060 = ({ const Value t112058 = ({ const Value t112056 = S37_53027; ({ const Value t112057[] = {o_53024, Value(1.7)}; invoke(t112056, NM(979), SITE(74762), t112057, uint32_t(2)); }); }); ({ const Value t112059[] = {Value(function(w7950, "", 1, {o_53024, a2_53029, z_53030, h4_53028}, 2))}; invoke(t112058, NM(52), SITE(74763), t112059, uint32_t(1)); }); }); ({ const Value t112061[] = {Value(function(w7951, "", 2, {}, 2))}; invoke(t112060, NM(67), SITE(74764), t112061, uint32_t(1)); }); }), 0.0);
if (!truthy(e_53031)) {
return undefined;
}
if (({ Value t112062 = get(get(e_53031, NM(554), SITE(74765)), NM(2731), SITE(74766)); !equal(t112062, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t112066 = (({ double t112065 = std::fabs(({ Value t112063 = get(o_53024, NM(77), SITE(74768)); (num(t112063) - num(get(T4_53026, NM(77), SITE(74769)))); })); (t112065 < ((num(({ Value t112064 = get(o_53024, NM(58), SITE(74770)); add(t112064, get(T4_53026, NM(58), SITE(74771))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_53026, NM(123), SITE(74767)), Value(0.4))); set(o_53024, NM(2732), t112066, SITE(74772)); t112066; });
return undefined;
}
}
(void)({ const Value t112067 = add(get(T4_53026, NM(123), SITE(74773)), Value(0.2)); set(o_53024, NM(1637), t112067, SITE(74774)); t112067; });
Value B12_53032 = ({ const Value t112073 = ({ const Value t112068 = self; ({ const Value t112069[] = {o_53024}; invoke(t112068, NM(568), SITE(74775), t112069, uint32_t(1)); }); }); truthy(t112073) ? t112073 : ({ Obj* t112070 = object(3); copyInto(t112070, ({ const Value t112071 = self; ({ const Value t112072[] = {Value(0.0), Value(0.1), o_53024}; invoke(t112071, NM(1169), SITE(74776), t112072, uint32_t(3)); }); })); t112070->put(NM(1138), Value(0.0)); t112070->put(NM(75), Value(9.0)); Value{t112070}; }); }); Value r_53033 = ({ const Value t112074 = self; ({ const Value t112075[] = {o_53024, get(B12_53032, NM(1138), SITE(74777)), B12_53032, Value(2.5)}; invoke(t112074, NM(80), SITE(74778), t112075, uint32_t(4)); }); });
if (truthy(({ const Value t112076 = r_53033; !truthy(t112076) ? t112076 : Value(!less(get(r_53033, NM(856), SITE(74779)), Value(0.0), 1)); }))) {
{
(void)({ const Value t112077 = self; ({ const Value t112078[] = {o_53024, r_53033, get(e_53031, NM(1138), SITE(74780)), (truthy(get(r_53033, NM(854), SITE(74781))) ? TX(6678) : TX(950))}; invoke(t112077, NM(2775), SITE(74782), t112078, uint32_t(4)); }); });
return undefined;
}
}
Value q2_53034 = get(e_53031, NM(554), SITE(74783)); Value m3_53035 = made(SHAPE(1345), {Value((Jmin(num(a2_53029), num(z_53030)) - num(h4_53028))), add(Value(Jmax(num(a2_53029), num(z_53030))), h4_53028), get(e_53031, NM(1139), SITE(74784))}); Value f3_53036 = ({ const Value t112083 = ({ const Value t112079 = S37_53027; ({ const Value t112080[] = {q2_53034, get(e_53031, NM(1138), SITE(74785)), m3_53035, add(get(e_53031, NM(1139), SITE(74786)), Value(1.5))}; invoke(t112079, NM(355), SITE(74787), t112080, uint32_t(4)); }); }); truthy(t112083) ? t112083 : ({ const Value t112081 = S37_53027; ({ const Value t112082[] = {q2_53034, get(e_53031, NM(1138), SITE(74788)), m3_53035, add(get(e_53031, NM(1139), SITE(74789)), Value(1.5))}; invoke(t112081, NM(59), SITE(74790), t112082, uint32_t(4)); }); }); });
if (truthy(f3_53036)) {
{
(void)({ const Value t112084 = self; ({ const Value t112085[] = {q2_53034, f3_53036, get(e_53031, NM(1138), SITE(74791)), (truthy(get(f3_53036, NM(854), SITE(74792))) ? TX(6678) : TX(6679)), Value(G.LONG_751)}; invoke(t112084, NM(2775), SITE(74793), t112085, uint32_t(5)); }); });
(void)({ const Value t112086 = get(T4_53026, NM(833), SITE(74794)); ({ const Value t112087[] = {q2_53034, get(q2_53034, NM(2731), SITE(74795)), add(get(e_53031, NM(1139), SITE(74796)), Value(0.2)), Value(true)}; invoke(t112086, NM(1994), SITE(74797), t112087, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t112088 = 0.5; set(q2_53034, NM(1920), Value(t112088), SITE(74798)); t112088; });
(void)({ const Value t112092 = (({ double t112091 = std::fabs(({ Value t112089 = get(o_53024, NM(77), SITE(74800)); (num(t112089) - num(get(T4_53026, NM(77), SITE(74801)))); })); (t112091 < ((num(({ Value t112090 = get(o_53024, NM(58), SITE(74802)); add(t112090, get(T4_53026, NM(58), SITE(74803))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_53026, NM(123), SITE(74799)), Value(0.4))); set(o_53024, NM(2732), t112092, SITE(74804)); t112092; });
}
}
return undefined;
}
// ask 23769
Value w8012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_53413 = c[0]; 
Value H6_53414 = get(self, NM(552), SITE(76169));
if (truthy(get(H6_53414, NM(101), SITE(76170)))) {
{
return ({ const Value t113361 = H6_53414; ({ const Value t113362[] = {side7_53413}; invoke(t113361, NM(517), SITE(76171), t113362, uint32_t(1)); }); });
}
}
if (less(side7_53413, Value(0.0), 0)) {
{
Value N8_53415 = get(self, NM(1392), SITE(76172)); Value out10_53416 = ({ const Value t113364 = ({ const Value t113363 = get(self, NM(12), SITE(76173)); truthy(t113363) ? t113363 : Value(less(get(self, NM(918), SITE(76174)), Value(0.0), 1)); }); truthy(t113364) ? t113364 : Value(less(get(self, NM(924), SITE(76175)), Value(0.5), 1)); }); Value busy3_53417 = ({ const bool t113367 = less(N8_53415, Value(2.0), 0); !t113367 ? Value(t113367) : ({ const Value t113365 = get(self, NM(183), SITE(76176)); ({ const Value t113366[] = {Value(function(w8013, "", 1, {self}, 2))}; invoke(t113365, NM(55), SITE(76177), t113366, uint32_t(1)); }); }); });
if (truthy((less(N8_53415, Value(2.0), 0) ? ({ const Value t113368 = out10_53416; truthy(t113368) ? t113368 : Value(!truthy(busy3_53417)); }) : out10_53416))) {
{
(void)({ const Value t113369 = N8_53415; set(H6_53414, NM(115), t113369, SITE(76178)); t113369; });
(void)({ const double t113372 = (less(N8_53415, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t113371 = (num(N8_53415) - 1.0); Jmin(t113371, Jround(({ Value t113370 = get(self, NM(924), SITE(76179)); Jmax(num(t113370), num(get(self, NM(1463), SITE(76180)))); }))); }))); set(H6_53414, NM(519), Value(t113372), SITE(76181)); t113372; });
Value ok2_53419 = ({ const Value t113373 = H6_53414; ({ const Value t113374[] = {Value((-1.0))}; invoke(t113373, NM(517), SITE(76182), t113374, uint32_t(1)); }); });
if (truthy(ok2_53419)) {
{
(void)({ const bool t113376 = ({ const bool t113375 = true; set(H6_53414, NM(101), Value(t113375), SITE(76183)); t113375; }); set(self, NM(1735), Value(t113376), SITE(76184)); t113376; });
(void)({ const bool t113377 = false; set(self, NM(12), Value(t113377), SITE(76185)); t113377; });
(void)({ const double t113378 = 0.0; set(self, NM(918), Value(t113378), SITE(76186)); t113378; });
return Value(true);
}
}
if (less(N8_53415, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1392), SITE(76187)), Value(1.0), 1)) {
(void)({ const bool t113379 = less(side7_53413, Value(0.0), 0); set(self, NM(12), Value(t113379), SITE(76188)); t113379; });
} else {
{
(void)({ const bool t113380 = false; set(self, NM(12), Value(t113380), SITE(76189)); t113380; });
(void)({ const double t113381 = (less(side7_53413, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(918), Value(t113381), SITE(76190)); t113381; });
(void)({ const double t113382 = (less(side7_53413, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(914), Value(t113382), SITE(76191)); t113382; });
}
}
return Value(true);
}
// laneZ2 30878
Value w8413(const Call& c) { Globals& G = *now_; (void)c;     Value d_54845 = c[0]; 
return Value((30.0 - ({ Value t117351 = ({ const Value t117350[] = {d_54845}; call(G.slip_679, undefined, t117350, uint32_t(1)); }); (num(t117351) * num(get(G.STOP_674, NM(854), SITE(79725)))); })));
}
// home 37224
static Sleeper g8602(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_55432 = c[0]; 
Value P14_55433 = get(get(self, NM(873), SITE(82020)), NM(929), SITE(82021)); Value R3_55434 = get(get(self, NM(873), SITE(82022)), NM(419), SITE(82023));
(void)(co_await Each{({ const Value t120476 = self; ({ const Value t120477[] = {({ const Value t120478 = get(P14_55433, NM(861), SITE(82024)); !t120478.none() ? t120478 : Value(0.0); }), get(G.Z2_1170, NM(341), SITE(82025)), o_55432}; invoke(t120476, NM(918), SITE(82026), t120477, uint32_t(3)); }); })});
if (truthy(R3_55434)) {
{
(void)({ const Value t120479 = get(self, NM(601), SITE(82027)); ({ const Value t120480[] = {TX(1136), Value((-22.0)), self}; invoke(t120479, NM(902), SITE(82028), t120480, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120481 = self; ({ const Value t120482[] = {get(get(R3_55434, NM(221), SITE(82029)), NM(79), SITE(82030)), add(get(G.IN_1051, NM(533), SITE(82031)), Value(0.1)), ({ Obj* t120483 = object(2); copyInto(t120483, o_55432); t120483->put(NM(431), Value(true)); Value{t120483}; })}; invoke(t120481, NM(918), SITE(82032), t120482, uint32_t(3)); }); })});
}
}
(void)({ const bool t120484 = true; set(self, NM(928), Value(t120484), SITE(82033)); t120484; });
co_return undefined;
}
Value w8602(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8602(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 37315
Value w8608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82109)), NM(939), SITE(82110));
}
// function 37866
Value w8697(const Call& c) { (void)c;   const Value H6_55701 = c.fn->held_()[0]; const Value base10_55704 = c.fn->held_()[1];  Value p_55715 = c[0]; 
return made(SHAPE(1471), {p_55715, ({ const Value t121516 = element(H6_55701, get(p_55715, NM(49), SITE(82966))); truthy(t121516) ? t121516 : listed({base10_55704, Value(0.0)}); })});
}
// solids 37972
Value w8721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_55812 = get(self, NM(929), SITE(83149));
if (!truthy(P14_55812)) {
return Value(array());
}
if (({ Value t121689 = ({ Value t121687; t121687 = ({ const Value t121688 = get(self, NM(978), SITE(83150)); if (t121688.none()) goto L121686; get(t121688, NM(633), SITE(83151)); }); L121686: t121687; }); !equal(t121689, get(P14_55812, NM(77), SITE(83152))); })) {
(void)({ const Value t121690 = made(SHAPE(1476), {get(P14_55812, NM(77), SITE(83153)), f1463(P14_55812, get(get(self, NM(4), SITE(83154)), NM(78), SITE(83155)))}); set(self, NM(978), t121690, SITE(83156)); t121690; });
}
return get(get(self, NM(978), SITE(83157)), NM(183), SITE(83158));
}
// function 38033
Value w8732(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55864 = c[0]; 
return ({ const Value t121814 = self; ({ const Value t121815[] = {a2_55864}; invoke(t121814, NM(852), SITE(83231), t121815, uint32_t(1)); }); });
}
// draw 41435
Value w8919(const Call& c) { Globals& G = *now_; (void)c;     Value x_56948 = c[0]; Value w_56949 = c[1]; Value h4_56950 = c[2]; Value r_56951 = c[3]; 
(void)({ const Value t123966 = TX(6893); set(x_56948, NM(25), t123966, SITE(84719)); t123966; });
(void)({ const Value t123967 = x_56948; ({ const Value t123968[] = {Value(0.0), Value(0.0), w_56949, h4_56950}; invoke(t123967, NM(44), SITE(84720), t123968, uint32_t(4)); }); });
(void)({ const Value t123969[] = {x_56948, w_56949, h4_56950, r_56951, listed({TX(6894), TX(6895), TX(6896)}), Value(46.0), Value(0.14)}; call(G.cloudy_1259, undefined, t123969, uint32_t(7)); });
{ double i_56952 = 0.0;
for (; (i_56952 < 300.0); (i_56952 = (i_56952 + 1.0))) {
{
(void)({ const Value t123972 = ({ Value t123971 = listed({TX(6897), TX(6898), TX(6899)}); element(t123971, Jmod(i_56952, 3.0)); }); set(x_56948, NM(25), t123972, SITE(84721)); t123972; });
(void)({ const double t123973 = 0.55; set(x_56948, NM(45), Value(t123973), SITE(84722)); t123973; });
(void)({ const Value t123974 = x_56948; invoke(t123974, NM(159), SITE(84723), nullptr, uint32_t(0)); });
(void)({ const Value t123975 = x_56948; ({ const Value t123976[] = {Value((num(call(r_56951, undefined, nullptr, uint32_t(0))) * num(w_56949))), Value((num(h4_56950) * (1.0 - Jpow(num(call(r_56951, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_56951, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t123975, NM(175), SITE(84724), t123976, uint32_t(5)); }); });
(void)({ const Value t123977 = x_56948; invoke(t123977, NM(161), SITE(84725), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t123978 = 1.0; set(x_56948, NM(45), Value(t123978), SITE(84726)); t123978; });
return undefined;
}
// lineTo 44541
Value w8954(const Call& c) { (void)c;   Box* ox_57083 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57084 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57079 = c.fn->held_()[2]; const Value B12_57081 = c.fn->held_()[3]; const Value P14_57082 = c.fn->held_()[4];  Value x_57102 = c[0]; Value y_57103 = c[1]; 
(void)({ Value t124297 = add(x_57102, ox_57083->v); f8952(t124297, add(y_57103, oy_57084->v), B12_57081, P14_57082); });
(void)({ const Value t124298 = p_57079; ({ const Value t124299[] = {add(x_57102, ox_57083->v), add(y_57103, oy_57084->v)}; invoke(t124298, NM(165), SITE(84864), t124299, uint32_t(2)); }); });
return undefined;
}
// function 44807
Value w9017(const Call& c) { (void)c;   const Value open11_57235 = c.fn->held_()[0]; const Value t_57233 = c.fn->held_()[1]; const Value e_57228 = c.fn->held_()[2]; const double ux_57231 = num(c.fn->held_()[3]); const double uy_57232 = num(c.fn->held_()[4]);  Value k_57251 = c[0]; 
return f1608(glue({f9016(5.0, (num(k_57251) * 2.6), 1.7, t_57233, e_57228, ux_57231, uy_57232), TX(197), ({ double t124641 = (5.0 + (9.0 * num(open11_57235))); f9016(t124641, (num(k_57251) * 4.4), 1.5, t_57233, e_57228, ux_57231, uy_57232); })}));
}
// hung 46132
Value w9021(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_1572;
}
// function 46541
Value w9168(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57399 = num(c.fn->held_()[0]); const Value someLane_57413 = c.fn->held_()[1]; const Value on13_57422 = c.fn->held_()[2]; const Value area5_57405 = c.fn->held_()[3]; const Value j_57395 = c.fn->held_()[4]; const bool slabs2_57415 = truthy(c.fn->held_()[5]); const Value w_57397 = c.fn->held_()[6]; const Value free4_57407 = c.fn->held_()[7]; const Value N8_57400 = c.fn->held_()[8]; const Value out10_57396 = c.fn->held_()[9];  Value h4_57572 = c[0]; 
double X_57573 = (S03_57399 + ({ Value t125257 = ({ const Value t125256[] = {Value(0.0)}; call(h4_57572, undefined, t125256, uint32_t(1)); }); (num(t125257) * G.CELL7_1340); })); double o_57574 = ({ double t125260 = f9148(Value(X_57573), ({ const Value t125258[] = {Value(1.0)}; call(h4_57572, undefined, t125258, uint32_t(1)); }), w_57397); (t125260 + ((num(({ const Value t125259[] = {Value(2.0)}; call(h4_57572, undefined, t125259, uint32_t(1)); })) - 0.5) * 0.5)); });
if (truthy(f9150(Value((X_57573 - 2.0)), Value((X_57573 + 2.0)), free4_57407, N8_57400))) {
(void)({ Value t125268 = ({ const Value t125261 = self; ({ const Value t125262[] = {Value(X_57573), Value(o_57574), Value((0.16 + (0.2 * num(({ const Value t125263[] = {Value(3.0)}; call(h4_57572, undefined, t125263, uint32_t(1)); }))))), Value((1.5 + (2.2 * num(({ const Value t125264[] = {Value(4.0)}; call(h4_57572, undefined, t125264, uint32_t(1)); }))))), ({ double t125267 = (num(j_57395) * 5.0); add(Value(t125267), ({ const Value t125265[] = {Value((num(({ const Value t125266[] = {Value(5.0)}; call(h4_57572, undefined, t125266, uint32_t(1)); })) * 900.0))}; call(G.floor4_1344, undefined, t125265, uint32_t(1)); })); })}; invoke(t125261, NM(1795), SITE(85371), t125262, uint32_t(5)); }); }); f9138(t125268, Value((slabs2_57415 ? 0.76 : 0.82)), made(SHAPE(196), {Value(0.5)}), out10_57396); });
}
return undefined;
}
// moon 46631
Value w9181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57671 = c[0]; Value S03_57672 = c[1]; Value k_57673 = c[2]; Value throwN_57674 = c[3]; Value area5_57675 = c[4]; Value line8_57676 = c[5]; Value near13_57677 = c[6]; Value far7_57678 = c[7]; Value on13_57679 = c[8]; 
Value w_57680 = get(self, NM(4), SITE(85412)); Value K_57681 = get(self, NM(988), SITE(85413)); Value rate_57682 = get(k_57673, NM(1590), SITE(85414));
{ double X_57683 = (std::ceil((num(S03_57672) / 8.0)) * 8.0);
for (; ({ double t125441 = X_57683; less(Value(t125441), add(S03_57672, Value(G.CELL7_1340)), 0); }); (void)(X_57683 = (X_57683 + 8.0))) {
if (({ Value t125444 = get(({ const Value t125442 = self; ({ const Value t125443[] = {Value(X_57683)}; invoke(t125442, NM(91), SITE(85415), t125443, uint32_t(1)); }); }), NM(193), SITE(85416)); equal(t125444, get(k_57673, NM(193), SITE(85417))); })) {
{
Value Q2_57684 = ({ const Value t125445 = w_57680; ({ const Value t125446[] = {Value(X_57683)}; invoke(t125445, NM(116), SITE(85418), t125446, uint32_t(1)); }); }); Value e_57685 = (less(get(Q2_57684, NM(505), SITE(85420)), Value(0.5), 1) ? Value(({ double t125447 = G.LANE_229; (t125447 * (num(get(Q2_57684, NM(115), SITE(85419))) - 0.5)); })) : ({ const Value t125448[] = {Value(X_57683)}; call(far7_57678, undefined, t125448, uint32_t(1)); }));
(void)({ const Value t125449[] = {listed({listed({Value(X_57683), ({ const Value t125450[] = {Value(X_57683)}; call(near13_57677, undefined, t125450, uint32_t(1)); })}), listed({Value(X_57683), e_57685})}), Value(0.035), Value(0.72), made(SHAPE(1512), {Value(1.0)})}; call(line8_57676, undefined, t125449, uint32_t(4)); });
}
}
} }
(void)({ const Value t125451[] = {Value(({ Value t125453 = get(K_57681, NM(573), SITE(85421)); (num(t125453) * num(({ const Value t125452[] = {Value(0.2), rate_57682}; call(G.max9_1347, undefined, t125452, uint32_t(2)); }))); })), Value(0.0), Value(function(w9182, "", 1, {S03_57672, on13_57679, area5_57675, self}, 2))}; call(throwN_57674, undefined, t125451, uint32_t(3)); });
(void)({ const Value t125454[] = {Value((equal(get(({ const Value t125455 = self; ({ const Value t125456[] = {add(S03_57672, Value(25.0))}; invoke(t125455, NM(91), SITE(85423), t125456, uint32_t(1)); }); }), NM(56), SITE(85424)), TX(2114)) ? 0.0 : (num(get(K_57681, NM(189), SITE(85422))) * 0.7))), Value(8.0), Value(function(w9183, "", 1, {S03_57672, on13_57679, near13_57677, far7_57678, j_57671, area5_57675, k_57673, self}, 2))}; call(throwN_57674, undefined, t125454, uint32_t(3)); });
(void)({ const Value t125457 = self; ({ const Value t125458[] = {j_57671, S03_57672, K_57681, throwN_57674, on13_57679, line8_57676, Value(function(w9186, "", 2, {self}, 2))}; invoke(t125457, NM(2863), SITE(85425), t125458, uint32_t(7)); }); });
(void)({ const Value t125459 = self; ({ const Value t125460[] = {({ const Value t125461 = self; ({ const Value t125462[] = {add(S03_57672, Value(1.0))}; invoke(t125461, NM(1361), SITE(85426), t125462, uint32_t(1)); }); }), S03_57672, line8_57676, area5_57675}; invoke(t125459, NM(809), SITE(85427), t125460, uint32_t(4)); }); });
return undefined;
}
// plate2 51721
Value w9560(const Call& c) { (void)c;     Value p_60308 = c[0]; Value lines4_60309 = c[1]; Value t131454 = c[2]; if (t131454.undef()) t131454 = Value(object()); Value s2_60310 = t131454; 
Value w_60311 = ({ const Value t131455 = get(s2_60310, NM(4), SITE(89777)); truthy(t131455) ? t131455 : Value(0.74); }); Value h4_60312 = ({ const Value t131456 = get(s2_60310, NM(182), SITE(89778)); truthy(t131456) ? t131456 : Value(0.3); });
(void)({ const Value t131457 = p_60308; ({ const Value t131458[] = {Value(0.0), Value(0.0), w_60311, h4_60312, ({ const Value t131459 = get(s2_60310, NM(128), SITE(89779)); truthy(t131459) ? t131459 : TX(7076); }), ({ const Value t131460 = get(s2_60310, NM(206), SITE(89780)); truthy(t131460) ? t131460 : TX(7077); }), Value(0.015), Value(0.014)}; invoke(t131457, NM(126), SITE(89781), t131458, uint32_t(8)); }); });
for (Walk t131461(listed({Value(0.03), Value((num(w_60311) - 0.03))})); t131461.next();) { Value a2_60313 = t131461.now();
(void)({ const Value t131462 = p_60308; ({ const Value t131463[] = {a2_60313, Value((num(h4_60312) - 0.03)), Value(0.009), TX(7078), Value(0.0)}; invoke(t131462, NM(112), SITE(89782), t131463, uint32_t(5)); }); });
}
(void)({ const Value t131464 = lines4_60309; ({ const Value t131465[] = {Value(function(w9561, "", 1, {p_60308, w_60311}, 2))}; invoke(t131464, NM(21), SITE(89783), t131465, uint32_t(1)); }); });
return undefined;
}
// robot 51829
Value w9579(const Call& c) { (void)c;     Value p_60382 = c[0]; Value t131652 = c[1]; if (t131652.undef()) t131652 = Value(object()); Value s2_60383 = t131652; 
(void)({ const Value t131653 = p_60382; ({ const Value t131654[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t131653, NM(315), SITE(89890), t131654, uint32_t(3)); }); });
(void)({ const Value t131655 = p_60382; ({ const Value t131656[] = {TX(7128), TX(335)}; invoke(t131655, NM(217), SITE(89891), t131656, uint32_t(2)); }); });
(void)({ const Value t131657 = p_60382; ({ const Value t131658[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1629), Value(0.0)}; invoke(t131657, NM(126), SITE(89892), t131658, uint32_t(6)); }); });
(void)({ const Value t131659 = p_60382; ({ const Value t131660[] = {Value((less(get(s2_60383, NM(114), SITE(89893)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_60383, NM(122), SITE(89894))), 1.2) < 0.6) ? TX(7129) : TX(7130)), Value(0.0)}; invoke(t131659, NM(112), SITE(89895), t131660, uint32_t(5)); }); });
if (truthy(get(s2_60383, NM(674), SITE(89896)))) {
(void)({ const Value t131661 = p_60382; ({ const Value t131662[] = {Value(0.0), Value(0.09), Value(function(w9580, "", 1, {}, 2))}; invoke(t131661, NM(431), SITE(89897), t131662, uint32_t(3)); }); });
}
return undefined;
}
// pan 51850
Value w9585(const Call& c) { (void)c;     Value p_60390 = c[0]; Value t131681 = c[1]; if (t131681.undef()) t131681 = Value(object()); Value s2_60391 = t131681; 
(void)({ const Value t131682 = p_60390; ({ const Value t131683[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t131682, NM(315), SITE(89908), t131683, uint32_t(3)); }); });
(void)({ const Value t131684 = p_60390; ({ const Value t131685[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1629)}; invoke(t131684, NM(221), SITE(89909), t131685, uint32_t(2)); }); });
if (truthy(get(s2_60391, NM(2196), SITE(89910)))) {
(void)({ const Value t131686 = p_60390; ({ const Value t131687[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(7132), Value(0.0)}; invoke(t131686, NM(216), SITE(89911), t131687, uint32_t(6)); }); });
}
return undefined;
}
// row 54576
Value w9753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61102 = c[0]; Value f3_61103 = c[1]; Value i_61104 = c[2]; 
Value r_61105 = element(get(self, NM(611), SITE(90864)), n3_61102); double q2_61106 = double(i32(num(i_61104)) & i32(1023.0));
if (!equal(element(get(r_61105, NM(110), SITE(90865)), q2_61106), i_61104)) {
{
const Value t133146 = listOf(({ const Value t133143 = self; ({ const Value t133144[] = {Value((({ double t133145 = (num(i_61104) * G.STEP7_1697); (t133145 * num(element(G.Z3_1696, n3_61102))); }) / num(f3_61103))), element(G.Z3_1696, n3_61102), add(Value(700.0), n3_61102)}; invoke(t133143, NM(40), SITE(90866), t133144, uint32_t(3)); }); })); Value h4_61107 = element(t133146, 0.0); Value s2_61108 = element(t133146, 1.0);
(void)({ const Value t133147 = i_61104; put(get(r_61105, NM(110), SITE(90867)), Value(q2_61106), t133147); t133147; });
(void)({ const Value t133148 = h4_61107; put(get(r_61105, NM(182), SITE(90868)), Value(q2_61106), t133148); t133148; });
(void)({ const Value t133149 = s2_61108; put(get(r_61105, NM(459), SITE(90869)), Value(q2_61106), t133149); t133149; });
}
}
return Value(q2_61106);
}
// tower2 59354
Value w9817(const Call& c) { Globals& G = *now_; (void)c;     Value K_61485 = c[0]; Value P14_61486 = c[1]; Value a2_61487 = c[2]; Value w_61488 = c[3]; Value h4_61489 = c[4]; Value s2_61490 = c[5]; Value t133826 = c[6]; if (t133826.undef()) t133826 = G.PALE2_1767; Value col_61491 = t133826; Value t133827 = c[7]; if (t133827.undef()) t133827 = Value((-14.0)); Value low9_61492 = t133827; 
double n3_61493 = 9.0; Value L3_61494 = Value(array()); Value R__61495 = Value(array());
{ double e_61500 = 0.0;
for (; (e_61500 <= n3_61493); (e_61500 = (e_61500 + 1.0))) {
{
double u_61501 = (e_61500 / n3_61493); double t_61502 = (1.0 - (0.42 * Jpow(u_61501, 1.6)));
(void)({ const Value t133829 = L3_61494; ({ const Value t133830[] = {listed({Value((num(a2_61487) - (num(w_61488) * ((0.5 * t_61502) + (0.07 * (num(({ const Value t133831[] = {s2_61490, Value(e_61500)}; call(G.hash_226, undefined, t133831, uint32_t(2)); })) - 0.4)))))), Value((num(h4_61489) * u_61501))})}; invoke(t133829, NM(2), SITE(91247), t133830, uint32_t(1)); }); });
(void)({ const Value t133832 = R__61495; ({ const Value t133833[] = {listed({add(a2_61487, Value((num(w_61488) * ((0.5 * t_61502) + (0.07 * (num(({ const Value t133834[] = {s2_61490, Value(e_61500), Value(1.0)}; call(G.hash_226, undefined, t133834, uint32_t(3)); })) - 0.4)))))), Value((num(h4_61489) * u_61501))})}; invoke(t133832, NM(2), SITE(91248), t133833, uint32_t(1)); }); });
}
} }
Value top2_61496 = listed({listed({Value((num(a2_61487) - (num(w_61488) * 0.2))), Value((num(h4_61489) * 1.03))}), listed({Value((num(a2_61487) - (num(w_61488) * 0.06))), Value((num(h4_61489) * (1.06 + (0.06 * num(({ const Value t133835[] = {s2_61490, Value(7.0)}; call(G.hash_226, undefined, t133835, uint32_t(2)); }))))))}), listed({add(a2_61487, Value((num(w_61488) * 0.08))), Value((num(h4_61489) * 1.02))}), listed({add(a2_61487, Value((num(w_61488) * 0.2))), Value((num(h4_61489) * 1.045))})});
(void)({ const Value t133836 = P14_61486; ({ const Value t133837[] = {({ Arr* t133838 = array(5); t133838->push(listed({Value((num(a2_61487) - (num(w_61488) * 0.62))), low9_61492})); spread(t133838, L3_61494); spread(t133838, top2_61496); spread(t133838, ({ const Value t133839 = R__61495; invoke(t133839, NM(201), SITE(91249), nullptr, uint32_t(0)); })); t133838->push(listed({add(a2_61487, Value((num(w_61488) * 0.64))), low9_61492})); Value{t133838}; }), ({ const Value t133840 = K_61485; ({ const Value t133841[] = {col_61491, Value(0.22)}; invoke(t133840, NM(281), SITE(91250), t133841, uint32_t(2)); }); })}; invoke(t133836, NM(245), SITE(91251), t133837, uint32_t(2)); }); });
(void)({ const Value t133842 = P14_61486; ({ const Value t133843[] = {({ Arr* t133844 = array(5); t133844->push(listed({add(a2_61487, Value((num(w_61488) * 0.06))), Value((num(h4_61489) * 1.02))})); spread(t133844, ({ const Value t133845 = R__61495; ({ const Value t133846[] = {Value(function(w9818, "", 1, {}, 2))}; invoke(t133845, NM(16), SITE(91252), t133846, uint32_t(1)); }); })); t133844->push(listed({add(a2_61487, Value((num(w_61488) * 0.64))), low9_61492})); t133844->push(listed({add(a2_61487, Value((num(w_61488) * 0.1))), low9_61492})); t133844->push(listed({add(a2_61487, Value((num(w_61488) * 0.16))), Value((num(h4_61489) * 0.4))})); Value{t133844}; }), Value(0.2)}; invoke(t133842, NM(250), SITE(91253), t133843, uint32_t(2)); }); });
Value q2_61497 = Value(array());
{ double e_61505 = 1.0;
for (; (e_61505 < 8.0); (e_61505 = (e_61505 + 1.0))) {
{
double u_61506 = (e_61505 / 8.0); double k_61507 = (0.4 * (1.0 - (0.4 * u_61506)));
(void)({ const Value t133848 = q2_61497; ({ const Value t133849[] = {listed({listed({Value((num(a2_61487) - (num(w_61488) * k_61507))), Value((num(h4_61489) * u_61506))}), listed({Value((num(a2_61487) - ((num(w_61488) * k_61507) * 0.2))), Value((num(h4_61489) * (u_61506 + 0.012)))}), listed({add(a2_61487, Value(({ double t133851 = (num(w_61488) * k_61507); (t133851 * num(({ const Value t133850[] = {s2_61490, Value(e_61505), Value(3.0)}; call(G.hash_226, undefined, t133850, uint32_t(3)); }))); }))), Value((num(h4_61489) * (u_61506 - 0.01)))})})}; invoke(t133848, NM(2), SITE(91254), t133849, uint32_t(1)); }); });
}
} }
(void)({ const Value t133852 = P14_61486; ({ const Value t133853[] = {q2_61497, ({ const Value t133854 = K_61485; ({ const Value t133855[] = {(less(get(K_61485, NM(332), SITE(91255)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t133854, NM(233), SITE(91256), t133855, uint32_t(2)); }); }), Value(0.9)}; invoke(t133852, NM(246), SITE(91257), t133853, uint32_t(3)); }); });
Value v_61498 = Value(array());
{ double e_61508 = 0.0;
for (; (e_61508 < 5.0); (e_61508 = (e_61508 + 1.0))) {
{
Value x_61509 = add(a2_61487, Value(((num(w_61488) * (num(({ const Value t133857[] = {s2_61490, Value(e_61508), Value(5.0)}; call(G.hash_226, undefined, t133857, uint32_t(3)); })) - 0.5)) * 0.7))); double y_61510 = (num(h4_61489) * (0.35 + (0.55 * num(({ const Value t133858[] = {s2_61490, Value(e_61508), Value(6.0)}; call(G.hash_226, undefined, t133858, uint32_t(3)); })))));
(void)({ const Value t133859 = v_61498; ({ const Value t133860[] = {listed({listed({x_61509, Value(y_61510)}), listed({add(x_61509, Value((num(w_61488) * 0.03))), Value((y_61510 - (num(h4_61489) * 0.16)))}), listed({Value((num(x_61509) - (num(w_61488) * 0.01))), Value((y_61510 - (num(h4_61489) * 0.3)))})})}; invoke(t133859, NM(2), SITE(91258), t133860, uint32_t(1)); }); });
}
} }
(void)({ const Value t133861 = P14_61486; ({ const Value t133862[] = {v_61498, ({ const Value t133863 = K_61485; ({ const Value t133864[] = {G.BLACK2_395, Value(0.3)}; invoke(t133863, NM(233), SITE(91259), t133864, uint32_t(2)); }); }), Value(0.8)}; invoke(t133861, NM(246), SITE(91260), t133862, uint32_t(3)); }); });
Value f3_61499 = ({ const Value t133865 = get(get(K_61485, NM(171), SITE(91261)), NM(615), SITE(91262)); truthy(t133865) ? t133865 : Value(0.0); });
if (less(f3_61499, Value(0.05), 1)) {
{
(void)({ const Value t133866 = P14_61486; ({ const Value t133867[] = {({ Arr* t133868 = array(5); t133868->push(listed({Value((num(a2_61487) - (num(w_61488) * 0.5))), Value((num(h4_61489) * 0.2))})); spread(t133868, ({ const Value t133869 = L3_61494; ({ const Value t133870[] = {Value(2.0)}; invoke(t133869, NM(211), SITE(91263), t133870, uint32_t(1)); }); })); spread(t133868, top2_61496); t133868->push(listed({add(a2_61487, Value((num(w_61488) * 0.3))), Value((num(h4_61489) * 0.9))})); t133868->push(listed({add(a2_61487, Value((num(w_61488) * 0.1))), Value((num(h4_61489) * 0.2))})); Value{t133868}; })}; invoke(t133866, NM(244), SITE(91264), t133867, uint32_t(1)); }); });
(void)({ Value t133874 = get(K_61485, NM(128), SITE(91266)); ({ const Value t133873 = ({ const Value t133871 = K_61485; ({ const Value t133872[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_61499)))}; invoke(t133871, NM(233), SITE(91265), t133872, uint32_t(2)); }); }); set(t133874, NM(25), t133873, SITE(91267)); t133873; }); });
(void)({ const Value t133875 = get(K_61485, NM(128), SITE(91268)); invoke(t133875, NM(161), SITE(91269), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// borgo 59420
Value w9821(const Call& c) { Globals& G = *now_; (void)c;     Value K_61532 = c[0]; Value i_61533 = c[1]; Value T4_61534 = c[2]; 
Value A3_61535 = (truthy(({ const Value t133943[] = {K_61532}; call(G.river3_1763, undefined, t133943, uint32_t(1)); })) ? ({ const Value t133942[] = {K_61532, i_61533, T4_61534, Value(12.0)}; call(G.across_1769, undefined, t133942, uint32_t(4)); }) : made(SHAPE(1581), {T4_61534}));
if (!truthy(A3_61535)) {
return undefined;
}
Value P14_61536 = ({ const Value t133944[] = {K_61532, get(A3_61535, NM(830), SITE(91301)), made(SHAPE(183), {Value((less(({ const Value t133945 = T4_61534; ({ const Value t133946[] = {Value(1.0)}; invoke(t133945, NM(126), SITE(91302), t133946, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1774, undefined, t133944, uint32_t(3)); }); double n3_61537 = (11.0 + double(i32((num(({ const Value t133947 = T4_61534; ({ const Value t133948[] = {Value(2.0)}; invoke(t133947, NM(126), SITE(91303), t133948, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_61538 = 3.0;
for (; (q2_61538 >= 0.0); (q2_61538 = (q2_61538 - 1.0))) {
{
double k_61539 = (n3_61537 - (q2_61538 * 2.0));
{ double e_61540 = 0.0;
for (; (e_61540 < k_61539); (e_61540 = (e_61540 + 1.0))) {
{
double a2_61541 = ({ double t133954 = ((e_61540 - (k_61539 / 2.0)) * 11.4); (t133954 + (5.0 * num(({ const Value t133951 = T4_61534; ({ const Value t133952[] = {Value(({ double t133953 = (q2_61538 * 20.0); (t133953 + e_61540); }))}; invoke(t133951, NM(126), SITE(91304), t133952, uint32_t(1)); }); })))); }); double b_61542 = ({ double t133957 = (q2_61538 * 8.5); (t133957 + (2.5 * num(({ const Value t133955 = T4_61534; ({ const Value t133956[] = {Value((40.0 + e_61540)), Value(q2_61538)}; invoke(t133955, NM(126), SITE(91305), t133956, uint32_t(2)); }); })))); });
if (less(({ const Value t133958 = T4_61534; ({ const Value t133959[] = {Value((60.0 + e_61540)), Value(q2_61538)}; invoke(t133958, NM(126), SITE(91306), t133959, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t133960[] = {P14_61536, Value((a2_61541 + 4.0)), Value(b_61542), Value(13.0), Value(double(i32(e_61540) & i32(3.0)))}; call(G.cypress_1772, undefined, t133960, uint32_t(5)); });
continue;
}
}
(void)({ const Value t133961[] = {P14_61536, Value(a2_61541), Value((b_61542 - (5.0 * double((q2_61538 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t133962 = T4_61534; ({ const Value t133963[] = {Value((80.0 + e_61540)), Value(q2_61538)}; invoke(t133962, NM(126), SITE(91307), t133963, uint32_t(2)); }); }))))), Value(({ double t133966 = (2.0 + double(i32((num(({ const Value t133964 = T4_61534; ({ const Value t133965[] = {Value((90.0 + e_61540)), Value(q2_61538)}; invoke(t133964, NM(126), SITE(91308), t133965, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t133966 + ((q2_61538 > 0.0) ? 1.0 : 0.0)); })), ({ Value t133968 = ({ Value t133967 = get(i_61533, NM(106), SITE(91309)); add(t133967, Value((e_61540 * 7.0))); }); add(t133968, Value((q2_61538 * 41.0))); }), made(SHAPE(1582), {Value(((q2_61538 == 0.0) && less(get(T4_61534, NM(235), SITE(91310)), Value(0.8), 1)))})}; call(G.casa_1775, undefined, t133961, uint32_t(7)); });
}
} }
if ((q2_61538 == 2.0)) {
(void)({ const Value t133969[] = {P14_61536, Value((6.0 + (20.0 * (num(({ const Value t133970 = T4_61534; ({ const Value t133971[] = {Value(4.0)}; invoke(t133970, NM(126), SITE(91311), t133971, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_61533, NM(106), SITE(91312)), Value(double(i32((num(({ const Value t133972 = T4_61534; ({ const Value t133973[] = {Value(5.0)}; invoke(t133972, NM(126), SITE(91313), t133973, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_1776, undefined, t133969, uint32_t(7)); });
}
}
} }
(void)({ const Value t133974 = P14_61536; ({ const Value t133975[] = {Value(((-n3_61537) * 6.0)), Value((-1.6)), Value((n3_61537 * 12.4)), Value(2.0), G.STONE2_1766}; invoke(t133974, NM(82), SITE(91314), t133975, uint32_t(5)); }); });
{ double e_61543 = 0.0;
for (; truthy(({ const bool t133977 = (e_61543 < 7.0); !t133977 ? Value(t133977) : get(A3_61535, NM(90), SITE(91315)); })); (e_61543 = (e_61543 + 1.0))) {
{
double a2_61544 = (((-n3_61537) * 5.6) + ((e_61543 * n3_61537) * 1.8));
(void)({ const Value t133978 = P14_61536; ({ const Value t133979[] = {listed({listed({Value(a2_61544), Value((-1.5))}), listed({Value((a2_61544 + 0.6)), Value((-2.6))}), listed({Value((a2_61544 + 5.0)), Value((-2.6))}), listed({Value((a2_61544 + 6.0)), Value((-1.4))})}), ({ Value t133980 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t133980, Jmod(e_61543, 3.0)); }), Value(false)}; invoke(t133978, NM(245), SITE(91316), t133979, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_61535, NM(90), SITE(91317)))) {
(void)({ const Value t133981[] = {K_61532, P14_61536, Value(((-n3_61537) * 6.0)), Value((n3_61537 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_405, undefined, t133981, uint32_t(6)); });
}
return undefined;
}
// draw 60153
Value w9887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62008 = c[0]; Value l_62009 = c[1]; Value T4_62010 = c[2]; 
Value q2_62011 = ({ const Value t135299 = l_62009; ({ const Value t135300[] = {Value(function(w9888, "", 1, {K2_62008}, 2))}; invoke(t135299, NM(52), SITE(92167), t135300, uint32_t(1)); }); });
if (truthy(lengthOf(q2_62011, SITE(92168)))) {
(void)({ const Value t135301[] = {K2_62008, q2_62011, T4_62010}; call(G.terrace2_1792, undefined, t135301, uint32_t(3)); });
}
return undefined;
}
// heartsOf2 60790
Value w9971(const Call& c) { Globals& G = *now_; (void)c;     Value world_62415 = c[0]; Value t_62416 = c[1]; 
if (({ Value t136246 = get(t_62416, NM(2672), SITE(92732)); equal(t136246, ({ 0.0; undefined; })); })) {
(void)({ const Value t136248 = ({ const Value t136247[] = {world_62415, t_62416}; call(G.middle_1834, undefined, t136247, uint32_t(2)); }); set(t_62416, NM(2672), t136248, SITE(92733)); t136248; });
}
return (truthy(get(t_62416, NM(2672), SITE(92735))) ? listed({get(t_62416, NM(2672), SITE(92734))}) : Value(array()));
}
// function 61120
Value w10001(const Call& c) { (void)c;     Value e_62471 = c[0]; 
return Value(less(get(e_62471, NM(332), SITE(92811)), Value(0.5), 1));
}
// function 61347
Value w10027(const Call& c) { Globals& G = *now_; (void)c;   const double t_62602 = num(c.fn->held_()[0]);  Value e_62605 = c[0]; 
double u_62606 = (t_62602 + ((num(e_62605) * G.TAU7_392) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_62606) * 0.75))), Value((1.5 - (std::sin(u_62606) * 0.75)))}), listed({Value((3.0 + (std::cos(u_62606) * 0.75))), Value((1.5 + (std::sin(u_62606) * 0.75)))})});
}
// function 63220
Value w10183(const Call& c) { (void)c;   const Value T4_63392 = c.fn->held_()[0];  Value q2_63410 = c[0]; 
return ({ const Value t138863 = T4_63392; ({ const Value t138864[] = {q2_63410}; invoke(t138863, NM(240), SITE(94329), t138864, uint32_t(1)); }); });
}
// ridge3 65253
Value w10352(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64114 = c[0]; Value k_64115 = c[1]; Value x_64116 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t140293[] = {sd_64114, k_64115, x_64116}; call(G.noise_227, undefined, t140293, uint32_t(3)); })))));
}
// logcabins 66493
Value w10458(const Call& c) { Globals& G = *now_; (void)c;     Value K_64726 = c[0]; Value i_64727 = c[1]; Value T4_64728 = c[2]; 
Value P14_64729 = ({ const Value t141825[] = {K_64726, T4_64728, made(SHAPE(183), {Value((less(({ const Value t141826 = T4_64728; ({ const Value t141827[] = {Value(1.0)}; invoke(t141826, NM(126), SITE(96152), t141827, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141825, uint32_t(3)); }); Value log_64730 = ({ Value t141828 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t141828, double(i32(num(get(i_64727, NM(106), SITE(96153)))) & i32(1.0))); });
for (Walk t141829(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t141829.next();) { const Value t141830 = listOf(t141829.now()); Value a2_64731 = element(t141830, 0.0); Value b_64732 = element(t141830, 1.0); Value w_64733 = element(t141830, 2.0);
{
(void)({ const Value t141831 = P14_64729; ({ const Value t141832[] = {a2_64731, b_64732, w_64733, Value(3.0), Value((num(w_64733) * 0.42)), log_64730, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t141831, NM(253), SITE(96154), t141832, uint32_t(8)); }); });
if (less(get(P14_64729, NM(235), SITE(96155)), Value(1.8), 1)) {
(void)({ const Value t141833 = P14_64729; ({ const Value t141834[] = {({ const Value t141835 = global(NM(154), SITE(96156)); ({ const Value t141836[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10459, "", 2, {a2_64731, b_64732, w_64733}, 2))}; invoke(t141835, NM(100), SITE(96157), t141836, uint32_t(2)); }); }), ({ const Value t141837 = log_64730; ({ const Value t141838[] = {Value(function(w10460, "", 1, {}, 2))}; invoke(t141837, NM(16), SITE(96158), t141838, uint32_t(1)); }); }), Value(0.8)}; invoke(t141833, NM(246), SITE(96159), t141834, uint32_t(3)); }); });
}
(void)({ const Value t141839 = P14_64729; ({ const Value t141840[] = {add(a2_64731, Value(1.2)), add(b_64732, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_64733) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_64727, NM(106), SITE(96160)), a2_64731), made(SHAPE(30), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t141839, NM(254), SITE(96161), t141840, uint32_t(10)); }); });
(void)({ const Value t141841 = P14_64729; ({ const Value t141842[] = {Value((num(add(a2_64731, Value((num(w_64733) / 2.0)))) - 0.6)), b_64732, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t141841, NM(82), SITE(96162), t141842, uint32_t(5)); }); });
(void)({ const Value t141843 = P14_64729; ({ const Value t141844[] = {add(a2_64731, Value((num(w_64733) * 0.74))), ({ Value t141845 = add(b_64732, Value(3.0)); add(t141845, Value((num(w_64733) * 0.14))); }), Value(1.1), Value((num(w_64733) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t141843, NM(82), SITE(96163), t141844, uint32_t(5)); }); });
if (less(get(get(K_64726, NM(120), SITE(96164)), NM(104), SITE(96165)), Value(10.0), 0)) {
(void)({ const Value t141846 = P14_64729; ({ const Value t141847[] = {add(add(a2_64731, Value((num(w_64733) * 0.74))), Value(0.5)), ({ Value t141848 = add(b_64732, Value(3.4)); add(t141848, Value((num(w_64733) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t141846, NM(260), SITE(96166), t141847, uint32_t(7)); }); });
}
}
}
(void)({ const Value t141849 = P14_64729; ({ const Value t141850[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t141849, NM(82), SITE(96167), t141850, uint32_t(5)); }); });
for (Walk t141851(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t141851.next();) { const Value t141852 = listOf(t141851.now()); Value a2_64737 = element(t141852, 0.0); Value h4_64738 = element(t141852, 1.0);
(void)({ const Value t141853 = P14_64729; ({ const Value t141854[] = {a2_64737, Value(0.0), h4_64738, TX(105), Value(double(i32(num(a2_64737)) & i32(7.0)))}; invoke(t141853, NM(261), SITE(96168), t141854, uint32_t(5)); }); });
}
(void)({ const Value t141855[] = {K_64726, i_64727, Value((num(get(i_64727, NM(108), SITE(96169))) - 1.0)), listed({listed({Value((-9.0)), TX(1284), ({ Value t141856 = G.PAINT_2052; element(t141856, Jmod(num(get(i_64727, NM(106), SITE(96170))), 7.0)); })})})}; call(G.cars2_2049, undefined, t141855, uint32_t(4)); });
(void)({ const Value t141857[] = {K_64726, i_64727, Value((num(get(i_64727, NM(108), SITE(96171))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(4), {TX(625), Value(1.0)})})})}; call(G.people3_2048, undefined, t141857, uint32_t(4)); });
return undefined;
}
// hangars 66725
Value w10479(const Call& c) { Globals& G = *now_; (void)c;     Value K_64863 = c[0]; Value i_64864 = c[1]; Value T4_64865 = c[2]; 
Value P14_64866 = ({ const Value t142222[] = {K_64863, T4_64865, made(SHAPE(1274), {({ const Value t142223 = K_64863; ({ const Value t142224[] = {Value(0.9), get(T4_64865, NM(235), SITE(96404))}; invoke(t142223, NM(30), SITE(96405), t142224, uint32_t(2)); }); }), Value((less(({ const Value t142225 = T4_64865; ({ const Value t142226[] = {Value(1.0)}; invoke(t142225, NM(126), SITE(96406), t142226, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142222, uint32_t(3)); });
{ double e_64867 = 0.0;
for (; (e_64867 < 3.0); (e_64867 = (e_64867 + 1.0))) {
{
double a2_64868 = ((-78.0) + (e_64867 * 50.0)); Value q2_64869 = ({ Value t142228 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t142228, e_64867); }); Value l_64870 = listed({listed({Value(a2_64868), Value((-3.0))}), listed({Value(a2_64868), Value(7.0)})});
{ double k_64871 = 0.0;
for (; (k_64871 <= 10.0); (k_64871 = (k_64871 + 1.0))) {
(void)({ const Value t142230 = l_64870; ({ const Value t142231[] = {listed({Value((a2_64868 + ((44.0 * k_64871) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_64871) / 10.0)))))})}; invoke(t142230, NM(2), SITE(96407), t142231, uint32_t(1)); }); });
} }
(void)({ const Value t142232 = l_64870; ({ const Value t142233[] = {listed({Value((a2_64868 + 44.0)), Value((-3.0))})}; invoke(t142232, NM(2), SITE(96408), t142233, uint32_t(1)); }); });
(void)({ const Value t142234 = P14_64866; ({ const Value t142235[] = {l_64870, q2_64869}; invoke(t142234, NM(245), SITE(96409), t142235, uint32_t(2)); }); });
(void)({ const Value t142236 = P14_64866; ({ const Value t142237[] = {Value((a2_64868 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t142238 = e_64867; (t142238 == Jmod(num(get(i_64864, NM(106), SITE(96410))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t142236, NM(82), SITE(96411), t142237, uint32_t(5)); }); });
if (({ double t142239 = e_64867; !(t142239 == Jmod(num(get(i_64864, NM(106), SITE(96412))), 3.0)); })) {
(void)({ const Value t142240 = P14_64866; ({ const Value t142241[] = {({ const Value t142242 = global(NM(154), SITE(96413)); ({ const Value t142243[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10480, "", 2, {Value(a2_64868)}, 2))}; invoke(t142242, NM(100), SITE(96414), t142243, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t142240, NM(246), SITE(96415), t142241, uint32_t(3)); }); });
} else {
{
(void)({ const Value t142244[] = {P14_64866, Value((a2_64868 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2057, undefined, t142244, uint32_t(4)); });
(void)({ const Value t142245 = P14_64866; ({ const Value t142246[] = {Value((a2_64868 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t142245, NM(259), SITE(96416), t142246, uint32_t(5)); }); });
}
}
(void)({ const Value t142247 = P14_64866; ({ const Value t142248[] = {({ Value t142249 = listed({TX(4600), TX(5611), TX(6401)}); element(t142249, e_64867); }), Value((a2_64868 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t142247, NM(37), SITE(96417), t142248, uint32_t(5)); }); });
(void)({ const Value t142250 = P14_64866; ({ const Value t142251[] = {Value((a2_64868 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t142250, NM(257), SITE(96418), t142251, uint32_t(4)); }); });
}
} }
(void)({ const Value t142252 = P14_64866; ({ const Value t142253[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t142252, NM(82), SITE(96419), t142253, uint32_t(5)); }); });
(void)({ const Value t142254 = P14_64866; ({ const Value t142255[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_64864, NM(106), SITE(96420))}; invoke(t142254, NM(254), SITE(96421), t142255, uint32_t(9)); }); });
return undefined;
}
// bouldering 67395
Value w10559(const Call& c) { Globals& G = *now_; (void)c;     Value K_65328 = c[0]; Value q2_65329 = c[1]; Value T4_65330 = c[2]; 
Value P14_65331 = f126(K_65328, T4_65330, undefined);
(void)({ const Value t143444[] = {P14_65331, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_65329, NM(110), SITE(97173))}; call(G.rockOf_2079, undefined, t143444, uint32_t(6)); });
(void)({ const Value t143445 = P14_65331; ({ const Value t143446[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t143445, NM(82), SITE(97174), t143446, uint32_t(5)); }); });
double u_65332 = (0.5 - (0.5 * std::cos(num(({ double t143447 = (num(get(K_65328, NM(123), SITE(97175))) * 0.25); add(Value(t143447), get(q2_65329, NM(110), SITE(97176))); }))))); double b_65333 = (0.4 + (2.0 * u_65332));
(void)({ const Value t143448[] = {K_65328, get(q2_65329, NM(108), SITE(97177)), ({ const Value t143449 = P14_65331; ({ const Value t143450[] = {Value(((-2.9) + (0.1 * std::fabs((b_65333 - 1.2)))))}; invoke(t143449, NM(83), SITE(97178), t143450, uint32_t(1)); }); }), ({ const Value t143451 = P14_65331; ({ const Value t143452[] = {Value((b_65333 - 0.2))}; invoke(t143451, NM(241), SITE(97179), t143452, uint32_t(1)); }); }), Value(((num(get(q2_65329, NM(110), SITE(97180))) * 3.0) + 7.0)), made(SHAPE(1657), {Value(1.0), TX(7791), TX(7792), made(SHAPE(1374), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_65328, NM(123), SITE(97181))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_2069, undefined, t143448, uint32_t(6)); });
(void)({ const Value t143453[] = {K_65328, q2_65329, Value((-4.6)), made(SHAPE(4), {TX(959), Value(1.0)})}; call(G.one4_2068, undefined, t143453, uint32_t(4)); });
(void)({ const Value t143454[] = {K_65328, q2_65329, Value(3.8), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t143454, uint32_t(5)); });
return undefined;
}
// campfire 67416
Value w10561(const Call& c) { Globals& G = *now_; (void)c;     Value K_65339 = c[0]; Value q2_65340 = c[1]; Value T4_65341 = c[2]; 
Value P14_65342 = f126(K_65339, T4_65341, undefined); double n3_65343 = (3.0 + double(i32((num(({ const Value t143471 = T4_65341; ({ const Value t143472[] = {Value(1.0)}; invoke(t143471, NM(126), SITE(97193), t143472, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_65344 = 0.0;
for (; (e_65344 < 7.0); (e_65344 = (e_65344 + 1.0))) {
(void)({ const Value t143474 = P14_65342; ({ const Value t143475[] = {Value(((-0.75) + (e_65344 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t143474, NM(231), SITE(97194), t143475, uint32_t(5)); }); });
} }
(void)({ const Value t143476[] = {K_65339, P14_65342, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_2080, undefined, t143476, uint32_t(5)); });
{ double e_65345 = 0.0;
for (; (e_65345 < n3_65343); (e_65345 = (e_65345 + 1.0))) {
{
Value d_65346 = ({ Value t143478 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t143478, e_65345); });
(void)({ const Value t143479[] = {K_65339, q2_65340, d_65346, made(SHAPE(1641), {TX(866), Value((less(d_65346, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_65345) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_65345)}; call(G.one4_2068, undefined, t143479, uint32_t(5)); });
}
} }
(void)({ const Value t143480[] = {P14_65342, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t143481 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t143481, Jmod(std::fabs(num(get(q2_65340, NM(110), SITE(97195)))), 3.0)); })}; call(G.tent_2077, undefined, t143480, uint32_t(5)); });
if (less(({ const Value t143482 = T4_65341; ({ const Value t143483[] = {Value(5.0)}; invoke(t143482, NM(126), SITE(97196), t143483, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t143484[] = {K_65339, q2_65340, Value(9.0), TX(1284), Value(5.4), ({ Value t143485 = G.PAINT2_2072; element(t143485, Jmod(std::fabs(num(get(q2_65340, NM(110), SITE(97197)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2073, undefined, t143484, uint32_t(7)); });
}
return undefined;
}
// flyfisher 67905
Value w10615(const Call& c) { Globals& G = *now_; (void)c;     Value K_65630 = c[0]; Value q2_65631 = c[1]; Value T4_65632 = c[2]; 
Value P14_65633 = f126(K_65630, T4_65632, undefined); double u_65634 = std::sin((num(get(K_65630, NM(123), SITE(97628))) * 1.6)); Value l_65635 = Value(array());
(void)({ const Value t144184[] = {K_65630, P14_65633, Value((-7.0)), Value(7.0), get(q2_65631, NM(110), SITE(97629))}; call(G.creek_2071, undefined, t144184, uint32_t(5)); });
(void)({ const Value t144185[] = {K_65630, q2_65631, Value(0.0), made(SHAPE(1665), {TX(625), Value(1.0), Value(2.0), TX(304), TX(7835)})}; call(G.one4_2068, undefined, t144185, uint32_t(4)); });
(void)({ const Value t144186 = P14_65633; ({ const Value t144187[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_65634))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t144186, NM(246), SITE(97630), t144187, uint32_t(3)); }); });
{ double e_65636 = 0.0;
for (; (e_65636 <= 10.0); (e_65636 = (e_65636 + 1.0))) {
(void)({ const Value t144189 = l_65635; ({ const Value t144190[] = {listed({Value(((1.0 + (0.5 * u_65634)) + ((e_65636 * 0.55) * ((u_65634 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t144191 = (3.4 + ((0.7 * std::sin((e_65636 * 0.5))) * u_65634)); (t144191 - (e_65636 * 0.02)); }))})}; invoke(t144189, NM(2), SITE(97631), t144190, uint32_t(1)); }); });
} }
(void)({ const Value t144192 = P14_65633; ({ const Value t144193[] = {listed({l_65635}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t144192, NM(246), SITE(97632), t144193, uint32_t(3)); }); });
return undefined;
}
// haultruck 68073
Value w10637(const Call& c) { Globals& G = *now_; (void)c;     Value K_65735 = c[0]; Value q2_65736 = c[1]; Value T4_65737 = c[2]; 
Value P14_65738 = f126(K_65735, T4_65737, made(SHAPE(183), {Value((less(({ const Value t144417 = T4_65737; ({ const Value t144418[] = {Value(1.0)}; invoke(t144417, NM(126), SITE(97754), t144418, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t144419 = T4_65737; ({ const Value t144420[] = {get(T4_65737, NM(7), SITE(97755)), get(T4_65737, NM(8), SITE(97756)), Value(7.0)}; invoke(t144419, NM(315), SITE(97757), t144420, uint32_t(3)); }); });
(void)f2554(P14_65738, Value(0.0), 0.0, 1.0, less(({ const Value t144421 = T4_65737; ({ const Value t144422[] = {Value(2.0)}; invoke(t144421, NM(126), SITE(97758), t144422, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t144423[] = {K_65735}; call(G.out5_2065, undefined, t144423, uint32_t(1)); }))) {
{
(void)({ const Value t144424[] = {K_65735, q2_65736, Value((8.4 * num(get(P14_65738, NM(114), SITE(97759))))), made(SHAPE(1692), {Value((-num(get(P14_65738, NM(114), SITE(97760))))), Value(4.0), TX(7859), TX(7860)})}; call(G.one4_2068, undefined, t144424, uint32_t(4)); });
if (less(({ const Value t144425 = T4_65737; ({ const Value t144426[] = {Value(3.0)}; invoke(t144425, NM(126), SITE(97761), t144426, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t144427[] = {K_65735, q2_65736, Value((9.4 * num(get(P14_65738, NM(114), SITE(97762))))), made(SHAPE(1694), {Value((-num(get(P14_65738, NM(114), SITE(97763))))), Value(4.0), TX(7771), TX(7861), TX(59)}), Value(1.0)}; call(G.one4_2068, undefined, t144427, uint32_t(5)); });
}
}
}
return undefined;
}
// function 68898
Value w10718(const Call& c) { (void)c;   const Value K_66261 = c.fn->held_()[0]; const Value i_66262 = c.fn->held_()[1];  Value X_66273 = c[0]; 
return Value((num(({ const Value t145880 = get(K_66261, NM(78), SITE(98647)); ({ const Value t145881[] = {X_66273, get(i_66262, NM(108), SITE(98648))}; invoke(t145880, NM(53), SITE(98649), t145881, uint32_t(2)); }); })) - 2.4));
}
// rimlodge 68945
Value w10723(const Call& c) { Globals& G = *now_; (void)c;     Value K_66305 = c[0]; Value i_66306 = c[1]; Value T4_66307 = c[2]; 
Value P14_66308 = ({ const Value t145966[] = {K_66305, ({ const Value t145967[] = {K_66305, i_66306, T4_66307}; call(G.atRoad_2086, undefined, t145967, uint32_t(3)); })}; call(G.kit4_2084, undefined, t145966, uint32_t(2)); }); Value log_66309 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_66310 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_66311 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f10724((-24.0), 19.0, 2.0, P14_66308, st4_66310, log_66309, i_66306, rf_66311);
(void)f10724(6.0, 19.0, 2.0, P14_66308, st4_66310, log_66309, i_66306, rf_66311);
(void)f10724((-6.0), 13.0, 3.0, P14_66308, st4_66310, log_66309, i_66306, rf_66311);
(void)({ const Value t145968 = P14_66308; ({ const Value t145969[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_66309}; invoke(t145968, NM(245), SITE(98699), t145969, uint32_t(2)); }); });
(void)({ const Value t145970 = P14_66308; ({ const Value t145971[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t145972 = P14_66308; ({ const Value t145973[] = {rf_66311}; invoke(t145972, NM(249), SITE(98700), t145973, uint32_t(1)); }); })}; invoke(t145970, NM(245), SITE(98701), t145971, uint32_t(2)); }); });
(void)({ const Value t145974 = P14_66308; ({ const Value t145975[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_66310}; invoke(t145974, NM(82), SITE(98702), t145975, uint32_t(5)); }); });
(void)({ const Value t145976 = P14_66308; ({ const Value t145977[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_66310}; invoke(t145976, NM(82), SITE(98703), t145977, uint32_t(5)); }); });
(void)({ const Value t145978 = P14_66308; ({ const Value t145979[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t145980 = P14_66308; ({ const Value t145981[] = {rf_66311}; invoke(t145980, NM(249), SITE(98704), t145981, uint32_t(1)); }); })}; invoke(t145978, NM(245), SITE(98705), t145979, uint32_t(2)); }); });
for (Walk t145982(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t145982.next();) { Value a2_66320 = t145982.now();
(void)({ const Value t145983 = P14_66308; ({ const Value t145984[] = {Value((num(a2_66320) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_66309, Value(false)}; invoke(t145983, NM(82), SITE(98706), t145984, uint32_t(6)); }); });
}
(void)({ const Value t145985 = P14_66308; ({ const Value t145986[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t145985, NM(82), SITE(98707), t145986, uint32_t(5)); }); });
(void)({ const Value t145987 = P14_66308; ({ const Value t145988[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_394, Value(0.3)}; invoke(t145987, NM(259), SITE(98708), t145988, uint32_t(5)); }); });
(void)({ const Value t145989 = P14_66308; ({ const Value t145990[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t145989, NM(260), SITE(98709), t145990, uint32_t(7)); }); });
if (less(({ const Value t145991[] = {K_66305}; call(G.doyOf_402, undefined, t145991, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_66321 = 0.0;
for (; (e_66321 < 30.0); (e_66321 = (e_66321 + 1.0))) {
(void)({ const Value t145993 = P14_66308; ({ const Value t145994[] = {Value(((-24.0) + (e_66321 * 1.7))), Value(8.2), Value(1.8), ({ Value t145995 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t145995, Jmod(e_66321, 3.0)); }), Value(0.9)}; invoke(t145993, NM(257), SITE(98710), t145994, uint32_t(5)); }); });
} }
}
(void)({ const Value t145996 = P14_66308; ({ const Value t145997[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(109), Value(1.0)}; invoke(t145996, NM(261), SITE(98711), t145997, uint32_t(5)); }); });
(void)({ const Value t145998[] = {K_66305, i_66306, Value((num(get(i_66306, NM(108), SITE(98712))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value(3.4), made(SHAPE(187), {Value((-1.0)), TX(623)})}), listed({Value(10.0), made(SHAPE(183), {Value(1.0)})})})}; call(G.people4_2087, undefined, t145998, uint32_t(4)); });
(void)({ const Value t145999[] = {K_66305, i_66306, Value((num(get(i_66306, NM(108), SITE(98713))) - 0.6)), listed({listed({Value((-17.0)), TX(1853), TX(359), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(2056), TX(7410)})})}; call(G.cars3_2088, undefined, t145999, uint32_t(4)); });
return undefined;
}
// hot 69324
Value w10742(const Call& c) { (void)c;     Value e_66404 = c[0]; 
return Value((((less(get(e_66404, NM(203), SITE(98882)), Value(0.3), 0) && less(get(e_66404, NM(323), SITE(98883)), Value(22.0), 1)) && less(get(get(e_66404, NM(120), SITE(98884)), NM(104), SITE(98885)), Value(17.0), 1)) && less(get(get(e_66404, NM(120), SITE(98886)), NM(488), SITE(98887)), Value(0.2), 0)));
}
// smoke2 70071
Value w10827(const Call& c) { Globals& G = *now_; (void)c;     Value K_66721 = c[0]; Value P14_66722 = c[1]; Value x_66723 = c[2]; Value y_66724 = c[3]; Value t146601 = c[4]; if (t146601.undef()) t146601 = Value(9.0); Value tall2_66725 = t146601; Value t146602 = c[5]; if (t146602.undef()) t146602 = Value(0.22); Value a0_66726 = t146602; 
const Value t146603 = K_66721; needObject(t146603); Value c2_66727 = get(t146603, NM(128), SITE(98983)); double w_66728 = ((-num(get(get(K_66721, NM(120), SITE(98984)), NM(273), SITE(98985)))) * 0.25);
{ double j_66729 = 0.0;
for (; (j_66729 < 9.0); (j_66729 = (j_66729 + 1.0))) {
{
Value u_66730 = ({ Value t146605 = get(K_66721, NM(123), SITE(98986)); f58(t146605, 0.09, j_66729, Value(9.0), undefined); });
(void)({ Value t146616 = ({ const Value t146606 = P14_66722; ({ const Value t146607[] = {({ Value t146609 = add(x_66723, Value((((w_66728 * num(u_66730)) * num(u_66730)) * 2.0))); add(t146609, Value((0.3 * num(({ const Value t146608[] = {Value(j_66729), Value(3.0), Value((num(get(K_66721, NM(123), SITE(98987))) * 0.4))}; call(G.noise_227, undefined, t146608, uint32_t(3)); }))))); })}; invoke(t146606, NM(83), SITE(98988), t146607, uint32_t(1)); }); }); Value t146617 = ({ const Value t146610 = P14_66722; ({ const Value t146611[] = {add(y_66724, Value((num(u_66730) * num(tall2_66725))))}; invoke(t146610, NM(241), SITE(98989), t146611, uint32_t(1)); }); }); double t146618 = ({ double t146612 = (0.2 + (num(u_66730) * 1.1)); (t146612 * num(get(P14_66722, NM(235), SITE(98990)))); }); Value t146619 = ({ const Value t146613 = K_66721; ({ const Value t146614[] = {get(get(K_66721, NM(171), SITE(98991)), NM(274), SITE(98992)), G.WHITE10_2149, Value(0.3)}; invoke(t146613, NM(234), SITE(98993), t146614, uint32_t(3)); }); }); double t146620 = ({ double t146615 = (num(a0_66726) * 1.5); (t146615 * (1.0 - num(u_66730))); }); f66(c2_66727, t146616, t146617, t146618, t146619, Value(t146620), Value(j_66729)); });
}
} }
return undefined;
}
// sackOf 70254
Value w10841(const Call& c) { (void)c;     Value P14_66796 = c[0]; Value col_66797 = c[1]; Value up6_66798 = c[2]; 
return ({ const Value t146722 = P14_66796; ({ const Value t146723[] = {listed({listed({Value((-0.3)), up6_66798}), listed({Value((-0.34)), add(up6_66798, Value(0.16))}), listed({Value((-0.24)), add(up6_66798, Value(0.3))}), listed({Value(0.24), add(up6_66798, Value(0.3))}), listed({Value(0.34), add(up6_66798, Value(0.16))}), listed({Value(0.3), up6_66798})}), col_66797}; invoke(t146722, NM(245), SITE(99037), t146723, uint32_t(2)); }); });
}
// warthogs 70310
Value w10856(const Call& c) { (void)c;     Value K_66860 = c[0]; Value q2_66861 = c[1]; Value T4_66862 = c[2]; 
double t_66863 = Jmod(num(({ double t146792 = (num(get(K_66860, NM(123), SITE(99079))) * 0.06); add(Value(t146792), ({ const Value t146790 = T4_66862; ({ const Value t146791[] = {Value(1.0)}; invoke(t146790, NM(126), SITE(99080), t146791, uint32_t(1)); }); })); })), 1.0);
if ((t_66863 < 0.42)) {
(void)({ Value t146794 = ({ Obj* t146793 = object(2); copyInto(t146793, q2_66861); t146793->put(NM(77), get(q2_66861, NM(77), SITE(99081))); Value{t146793}; }); Value t146795 = made(SHAPE(1719), {Value(function(w10857, "r", 1, {T4_66862}, 2))}); f2611(K_66860, t146794, t146795, TX(873), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1720), {Value(1.0), Value(function(w10858, "each", 1, {}, 2))})); });
} else {
(void)f2609(K_66860, q2_66861, T4_66862, TX(873), Value(3.0), 5.0, made(SHAPE(1721), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// function 70939
Value w10952(const Call& c) { (void)c;     Value a2_67349 = c[0]; Value b_67350 = c[1]; 
return Value(({ Value t148109 = element(b_67350, 1.0); (num(t148109) - num(element(a2_67349, 1.0))); }));
}
// function 71018
Value w10964(const Call& c) { (void)c;   const Value T4_67398 = c.fn->held_()[0]; const Value K_67396 = c.fn->held_()[1]; const Value i_67397 = c.fn->held_()[2];  const Value t148281 = listOf(c[0]); Value k_67404 = element(t148281, 0.0); Value x_67405 = element(t148281, 1.0); Value d_67406 = element(t148281, 2.0); Value j_67407 = c[1]; 
if (less(({ const Value t148282 = T4_67398; ({ const Value t148283[] = {add(Value(20.0), j_67407)}; invoke(t148282, NM(126), SITE(100033), t148283, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t148284 = K_67396; ({ const Value t148285[] = {k_67404, add(get(i_67397, NM(77), SITE(100034)), x_67405), ({ Value t148286 = get(i_67397, NM(108), SITE(100035)); add(t148286, Value((equal(k_67404, TX(1344)) ? 5.0 : (Jmod(num(j_67407), 3.0) * 1.4)))); }), made(SHAPE(1748), {d_67406, Value(((std::sin(({ double t148287 = (num(get(K_67396, NM(123), SITE(100036))) * 0.16); (t148287 + (num(j_67407) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_67396, NM(123), SITE(100037)), j_67407), Value((equal(k_67404, TX(1344)) ? 1.0 : 0.4))})}; invoke(t148284, NM(946), SITE(100038), t148285, uint32_t(4)); }); });
}
return undefined;
}
// function 72127
Value w11051(const Call& c) { (void)c;   const Value K_67870 = c.fn->held_()[0]; const Value n3_67892 = c.fn->held_()[1]; const Value X_67893 = c.fn->held_()[2]; const Value z_67894 = c.fn->held_()[3]; const Value o_67895 = c.fn->held_()[4];   
return ({ const Value t149892 = K_67870; ({ const Value t149893[] = {n3_67892, X_67893, z_67894, o_67895}; invoke(t149892, NM(946), SITE(101150), t149893, uint32_t(4)); }); });
}
// function 72914
Value w11158(const Call& c) { (void)c;   const Value a2_68246 = c.fn->held_()[0]; const Value b_68247 = c.fn->held_()[1];  Value i_68249 = c[0]; 
return Value((num(({ Value t150888 = element(a2_68246, i_68249); add(t150888, element(b_68247, i_68249)); })) / 2.0));
}
// dawnballoons 76529
Value w11371(const Call& c) { Globals& G = *now_; (void)c;     Value K_69906 = c[0]; Value i_69907 = c[1]; Value T4_69908 = c[2]; 
double t_69909 = Jmod((Jmod(num(get(get(K_69906, NM(121), SITE(104699)), NM(122), SITE(104700))), 24.0) + 24.0), 24.0); double up6_69910 = ({ double t155586 = ({ Value t155583 = ({ const Value t155581[] = {Value(t_69909), Value(5.2), Value(6.0)}; call(G.ease_225, undefined, t155581, uint32_t(3)); }); (num(t155583) * (1.0 - num(({ const Value t155582[] = {Value(t_69909), Value(8.2), Value(9.0)}; call(G.ease_225, undefined, t155582, uint32_t(3)); })))); }); (t155586 * (1.0 - num(({ const Value t155584[] = {({ Value t155585 = get(get(K_69906, NM(120), SITE(104701)), NM(103), SITE(104702)); add(t155585, Value((num(get(get(K_69906, NM(120), SITE(104703)), NM(319), SITE(104704))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_225, undefined, t155584, uint32_t(3)); })))); }); const Value t155587 = K_69906; needObject(t155587); Value c2_69911 = get(t155587, NM(128), SITE(104705)); Value L3_69912 = get(t155587, NM(171), SITE(104706)); Value css12_69913 = get(t155587, NM(233), SITE(104707)); Value mixc16_69914 = get(t155587, NM(234), SITE(104708));
if ((up6_69910 < 0.02)) {
return undefined;
}
{ Box* j_69915 = box(Value(0.0));
for (bool t155588 = false;; t155588 = true) { if (t155588) { j_69915 = box(j_69915->v); (j_69915->v = Value((num(j_69915->v) + 1.0)));
 } if (!less(j_69915->v, Value(9.0), 0)) break;
{
double z_69917 = (700.0 + (1500.0 * num(f11372(1.0, i_69907, j_69915)))); double m3_69918 = ({ Value t155589 = get(K_69906, NM(181), SITE(104709)); (num(t155589) / num(add(Value(z_69917), get(K_69906, NM(285), SITE(104710))))); }); double h4_69919 = ({ double t155593 = ({ double t155591 = (40.0 + (260.0 * num(f11372(2.0, i_69907, j_69915)))); (t155591 * num(({ const Value t155590[] = {Value(t_69909), Value(5.2), Value(6.8)}; call(G.ease_225, undefined, t155590, uint32_t(3)); }))); }); (t155593 + (8.0 * std::sin(num(({ double t155592 = (num(get(K_69906, NM(123), SITE(104711))) * 0.05); add(Value(t155592), j_69915->v); }))))); }); Value X_69920 = add(({ Value t155594 = get(i_69907, NM(77), SITE(104712)); add(t155594, Value(((num(f11372(3.0, i_69907, j_69915)) - 0.5) * 1100.0))); }), Value(((t_69909 - 6.0) * 160.0))); Value x_69921 = ({ const Value t155595 = K_69906; ({ const Value t155596[] = {X_69920, Value(z_69917)}; invoke(t155595, NM(296), SITE(104713), t155596, uint32_t(2)); }); }); Value y_69922 = ({ const Value t155597 = K_69906; ({ const Value t155598[] = {add(({ const Value t155599 = get(K_69906, NM(119), SITE(104714)); ({ const Value t155600[] = {get(i_69907, NM(77), SITE(104715))}; invoke(t155599, NM(40), SITE(104716), t155600, uint32_t(1)); }); }), Value(h4_69919)), Value(z_69917)}; invoke(t155597, NM(297), SITE(104717), t155598, uint32_t(2)); }); }); double R3_69923 = (11.0 * m3_69918); Value q2_69924 = ({ Value t155601 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t155601, double(i32((num(f11372(4.0, i_69907, j_69915)) * 4.0)) | i32(0.0))); }); double burn2_69925 = Jpow(Jmax(0.0, std::sin(({ double t155602 = (num(get(K_69906, NM(123), SITE(104718))) * 0.7); (t155602 + (num(j_69915->v) * 2.0)); }))), 8.0);
if ((less(x_69921, Value((num(get(get(K_69906, NM(82), SITE(104719)), NM(7), SITE(104720))) - (R3_69923 * 2.0))), 0) || less(x_69921, add(get(K_69906, NM(300), SITE(104721)), Value((R3_69923 * 2.0))), 1))) {
continue;
}
(void)({ const Value t155603 = c2_69911; invoke(t155603, NM(31), SITE(104722), nullptr, uint32_t(0)); });
(void)({ const Value t155604 = c2_69911; const Value t155606 = get(t155604, NM(45), SITE(104723)); const double t155607 = (num(t155606) * up6_69910); set(t155604, NM(45), Value(t155607), SITE(104724)); t155607; });
Value col_69926 = ({ const Value t155608[] = {({ const Value t155609[] = {({ const Value t155610 = L3_69912; ({ const Value t155611[] = {q2_69924}; invoke(t155610, NM(267), SITE(104725), t155611, uint32_t(1)); }); }), get(L3_69912, NM(274), SITE(104726)), Value((0.2 + (z_69917 / 8000.0)))}; call(mixc16_69914, undefined, t155609, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_69925) * num(get(L3_69912, NM(203), SITE(104727)))))}; call(mixc16_69914, undefined, t155608, uint32_t(3)); });
(void)({ const Value t155612 = c2_69911; invoke(t155612, NM(159), SITE(104728), nullptr, uint32_t(0)); });
(void)({ const Value t155613 = c2_69911; ({ const Value t155614[] = {Value((num(x_69921) - (R3_69923 * 0.22))), y_69922}; invoke(t155613, NM(166), SITE(104729), t155614, uint32_t(2)); }); });
(void)({ const Value t155615 = c2_69911; ({ const Value t155616[] = {Value((num(x_69921) - (R3_69923 * 0.5))), Value((num(y_69922) - (R3_69923 * 0.6))), Value((num(x_69921) - R3_69923)), Value((num(y_69922) - (R3_69923 * 1.0))), Value((num(x_69921) - R3_69923)), Value((num(y_69922) - (R3_69923 * 1.5)))}; invoke(t155615, NM(213), SITE(104730), t155616, uint32_t(6)); }); });
(void)({ const Value t155617 = c2_69911; ({ const Value t155618[] = {x_69921, Value((num(y_69922) - (R3_69923 * 1.5))), Value(R3_69923), Value(M_PI), Value(0.0)}; invoke(t155617, NM(175), SITE(104731), t155618, uint32_t(5)); }); });
(void)({ const Value t155619 = c2_69911; ({ const Value t155620[] = {add(x_69921, Value(R3_69923)), Value((num(y_69922) - R3_69923)), add(x_69921, Value((R3_69923 * 0.5))), Value((num(y_69922) - (R3_69923 * 0.6))), add(x_69921, Value((R3_69923 * 0.22))), y_69922}; invoke(t155619, NM(213), SITE(104732), t155620, uint32_t(6)); }); });
(void)({ const Value t155621 = c2_69911; invoke(t155621, NM(164), SITE(104733), nullptr, uint32_t(0)); });
(void)({ const Value t155623 = ({ const Value t155622[] = {col_69926}; call(css12_69913, undefined, t155622, uint32_t(1)); }); set(c2_69911, NM(25), t155623, SITE(104734)); t155623; });
(void)({ const Value t155624 = c2_69911; invoke(t155624, NM(161), SITE(104735), nullptr, uint32_t(0)); });
(void)({ const Value t155626 = ({ const Value t155625[] = {get(K_69906, NM(48), SITE(104736)), Value(0.4)}; call(css12_69913, undefined, t155625, uint32_t(2)); }); set(c2_69911, NM(158), t155626, SITE(104737)); t155626; });
(void)({ const double t155627 = 0.7; set(c2_69911, NM(162), Value(t155627), SITE(104738)); t155627; });
(void)({ const Value t155628 = c2_69911; invoke(t155628, NM(163), SITE(104739), nullptr, uint32_t(0)); });
if ((R3_69923 > 5.0)) {
{
(void)({ const Value t155629 = c2_69911; invoke(t155629, NM(159), SITE(104740), nullptr, uint32_t(0)); });
for (Walk t155630(listed({Value((-0.45)), Value(0.45)})); t155630.next();) { Value e_69928 = t155630.now();
{
(void)({ const Value t155631 = c2_69911; ({ const Value t155632[] = {add(x_69921, Value(((num(e_69928) * R3_69923) * 0.3))), y_69922}; invoke(t155631, NM(166), SITE(104741), t155632, uint32_t(2)); }); });
(void)({ const Value t155633 = c2_69911; ({ const Value t155634[] = {add(x_69921, Value(((num(e_69928) * R3_69923) * 1.5))), Value((num(y_69922) - (R3_69923 * 1.3))), x_69921, Value((num(y_69922) - (R3_69923 * 2.5)))}; invoke(t155633, NM(212), SITE(104742), t155634, uint32_t(4)); }); });
}
}
(void)({ const Value t155635 = c2_69911; invoke(t155635, NM(163), SITE(104743), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t155640 = ({ const Value t155636[] = {({ const Value t155637[] = {({ const Value t155638 = L3_69912; ({ const Value t155639[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t155638, NM(267), SITE(104744), t155639, uint32_t(1)); }); }), get(L3_69912, NM(274), SITE(104745)), Value(0.2)}; call(mixc16_69914, undefined, t155637, uint32_t(3)); })}; call(css12_69913, undefined, t155636, uint32_t(1)); }); set(c2_69911, NM(25), t155640, SITE(104746)); t155640; });
(void)({ const Value t155641 = c2_69911; ({ const Value t155642[] = {Value((num(x_69921) - (R3_69923 * 0.16))), add(y_69922, Value((R3_69923 * 0.32))), Value((R3_69923 * 0.32)), Value((R3_69923 * 0.24))}; invoke(t155641, NM(44), SITE(104747), t155642, uint32_t(4)); }); });
if (((burn2_69925 > 0.1) && less(get(L3_69912, NM(203), SITE(104748)), Value(0.1), 1))) {
(void)({ const Value t155643[] = {K_69906, x_69921, Value((num(y_69922) - (R3_69923 * 0.1))), Value((R3_69923 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_69925))}; call(G.glow2_2242, undefined, t155643, uint32_t(6)); });
}
(void)({ const Value t155644 = c2_69911; invoke(t155644, NM(38), SITE(104749), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 76566
Value w11374(const Call& c) { (void)c;     Value __69941 = c[0]; Value e_69942 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_69942) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_69942) * 2.92))), Value(2.6)})});
}
// bay 77224
Value w11434(const Call& c) { (void)c;     Value high4_70408 = c[0]; Value far7_70409 = c[1]; 
return Value(function(w11435, "", 5, {far7_70409, high4_70408}, 2));
}
// function 77865
Value w11464(const Call& c) { (void)c;     Value __70612 = c[0]; Value e_70613 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_70613) * 2.0)))}), listed({Value((134.0 - (num(e_70613) * 13.0))), Value(15.0)})});
}
// hot2 78652
Value w11554(const Call& c) { (void)c;     Value e_71208 = c[0]; 
return Value(((less(get(e_71208, NM(203), SITE(106942)), Value(0.3), 0) && less(get(e_71208, NM(323), SITE(106943)), Value(22.0), 1)) && less(get(get(e_71208, NM(120), SITE(106944)), NM(488), SITE(106945)), Value(0.2), 0)));
}
// function 80141
Value w11644(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71445 = c.fn->held_()[0]; const Value P14_71446 = c.fn->held_()[1]; const Value mat5_71447 = c.fn->held_()[2]; const Value r_71448 = c.fn->held_()[3];   
{ double e_71449 = 0.0;
for (; (e_71449 < 7.0); (e_71449 = (e_71449 + 1.0))) {
{
double x_71450 = ((-1.8) + (e_71449 * 0.6)); double h4_71451 = (0.34 + (0.3 * double(i32(e_71449) & i32(1.0)))); Value q2_71452 = ({ Value t159725 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t159725, Jmod(double(i32(num(({ double t159724 = e_71449; add(Value(t159724), get(S37_71445, NM(110), SITE(107150))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t159726 = P14_71446; ({ const Value t159727[] = {listed({listed({Value((x_71450 - 0.17)), Value((h4_71451 - 0.34))}), listed({Value((x_71450 - 0.22)), Value(h4_71451)}), listed({Value((x_71450 + 0.22)), Value(h4_71451)}), listed({Value((x_71450 + 0.17)), Value((h4_71451 - 0.34))})}), ({ const Value t159728[] = {({ Value t159730 = G.PLASTIC_2203; element(t159730, Jmod(double(i32(num(({ double t159729 = e_71449; add(Value(t159729), get(S37_71445, NM(110), SITE(107151))); }))) & i32(31.0)), 6.0)); })}; call(mat5_71447, undefined, t159728, uint32_t(1)); })}; invoke(t159726, NM(245), SITE(107152), t159727, uint32_t(2)); }); });
(void)({ const Value t159731 = P14_71446; ({ const Value t159732[] = {({ const Value t159733[] = {Value(({ double t159734 = (e_71449 * 3.0); (t159734 + double(i32(num(get(S37_71445, NM(110), SITE(107153)))) & i32(255.0))); })), Value(x_71450), Value((h4_71451 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t159733, uint32_t(7)); }), ({ const Value t159735[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_71447, undefined, t159735, uint32_t(1)); }), Value(false)}; invoke(t159731, NM(245), SITE(107154), t159732, uint32_t(3)); }); });
{ double k_71453 = 0.0;
for (; (k_71453 < 6.0); (k_71453 = (k_71453 + 1.0))) {
(void)({ const Value t159737 = P14_71446; ({ const Value t159738[] = {Value(((x_71450 - 0.2) + (0.4 * num(({ const Value t159739[] = {Value(({ double t159740 = (20.0 + (e_71449 * 6.0)); (t159740 + k_71453); }))}; call(r_71448, undefined, t159739, uint32_t(1)); }))))), Value(((h4_71451 + 0.18) + (0.28 * num(({ const Value t159741[] = {Value(({ double t159742 = (21.0 + (e_71449 * 5.0)); (t159742 + k_71453); }))}; call(r_71448, undefined, t159741, uint32_t(1)); }))))), Value(0.085), ({ const Value t159743[] = {q2_71452}; call(mat5_71447, undefined, t159743, uint32_t(1)); }), Value(false)}; invoke(t159737, NM(231), SITE(107155), t159738, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 80501
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value e_71702 = c[0]; 
return ({ const Value t160277 = ({ const Value t160276[] = {e_71702}; call(G.day12_2443, undefined, t160276, uint32_t(1)); }); !truthy(t160277) ? t160277 : Value(less(get(get(e_71702, NM(120), SITE(107426)), NM(488), SITE(107427)), Value(0.1), 0)); });
}
// pelicanposts 83070
Value w11879(const Call& c) { Globals& G = *now_; (void)c;     Value K_72785 = c[0]; Value q2_72786 = c[1]; Value T4_72787 = c[2]; 
Value P14_72788 = ({ const Value t163376[] = {K_72785, get(T4_72787, NM(7), SITE(109309)), ({ const Value t163377 = K_72785; ({ const Value t163378[] = {Value(0.0), get(q2_72786, NM(108), SITE(109310))}; invoke(t163377, NM(297), SITE(109311), t163378, uint32_t(2)); }); }), get(T4_72787, NM(235), SITE(109312)), get(T4_72787, NM(239), SITE(109313))}; call(G.pen5_2241, undefined, t163376, uint32_t(5)); });
{ double j_72789 = 0.0;
for (; (j_72789 < 4.0); (j_72789 = (j_72789 + 1.0))) {
{
double a2_72790 = ((-3.6) + (j_72789 * 2.4)); double h4_72791 = (1.6 + (0.5 * num(({ const Value t163380 = T4_72787; ({ const Value t163381[] = {Value(j_72789)}; invoke(t163380, NM(126), SITE(109314), t163381, uint32_t(1)); }); }))));
(void)({ const Value t163382 = P14_72788; ({ const Value t163383[] = {Value((a2_72790 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_72791 + 0.6)), ({ const Value t163384 = T4_72787; ({ const Value t163385[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t163384, NM(161), SITE(109315), t163385, uint32_t(1)); }); })}; invoke(t163382, NM(82), SITE(109316), t163383, uint32_t(5)); }); });
if (less(({ const Value t163386 = T4_72787; ({ const Value t163387[] = {Value((10.0 + j_72789))}; invoke(t163386, NM(126), SITE(109317), t163387, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t163388 = K_72785; ({ const Value t163389[] = {TX(802), add(get(q2_72786, NM(77), SITE(109318)), Value(a2_72790)), get(q2_72786, NM(108), SITE(109319)), made(SHAPE(1809), {({ const Value t163390 = P14_72788; ({ const Value t163391[] = {Value(h4_72791)}; invoke(t163390, NM(241), SITE(109320), t163391, uint32_t(1)); }); }), Value((less(({ const Value t163392 = T4_72787; ({ const Value t163393[] = {Value((20.0 + j_72789))}; invoke(t163392, NM(126), SITE(109321), t163393, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8302)})}; invoke(t163388, NM(946), SITE(109322), t163389, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t163394 = P14_72788; ({ const Value t163395[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t163396 = T4_72787; ({ const Value t163397[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t163396, NM(161), SITE(109323), t163397, uint32_t(1)); }); }), Value(1.2)}; invoke(t163394, NM(246), SITE(109324), t163395, uint32_t(3)); }); });
return undefined;
}
// airboat 83144
Value w11888(const Call& c) { Globals& G = *now_; (void)c;     Value K_72839 = c[0]; Value q2_72840 = c[1]; Value T4_72841 = c[2]; 
const Value t163567 = listOf(({ const Value t163563[] = {({ Value t163566 = get(K_72839, NM(123), SITE(109427)); add(t163566, Value((num(({ const Value t163564 = T4_72841; ({ const Value t163565[] = {Value(2.0)}; invoke(t163564, NM(126), SITE(109428), t163565, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2036, undefined, t163563, uint32_t(4)); })); Value u_72842 = element(t163567, 0.0); Value off3_72843 = element(t163567, 1.0); Value h4_72844 = element(t163567, 2.0); Value z_72845 = add(get(q2_72840, NM(108), SITE(109429)), off3_72843); Value X_72846 = add(get(q2_72840, NM(77), SITE(109430)), u_72842); double m3_72847 = ({ Value t163568 = get(K_72839, NM(181), SITE(109431)); (num(t163568) / num(add(z_72845, get(K_72839, NM(285), SITE(109432))))); }); Value x_72848 = ({ const Value t163569 = K_72839; ({ const Value t163570[] = {X_72846, z_72845}; invoke(t163569, NM(296), SITE(109433), t163570, uint32_t(2)); }); });
if ((less(x_72848, Value((num(get(get(K_72839, NM(82), SITE(109434)), NM(7), SITE(109435))) - 60.0)), 0) || less(x_72848, add(get(K_72839, NM(300), SITE(109436)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t163571 = 0.9; set(get(K_72839, NM(128), SITE(109437)), NM(162), Value(t163571), SITE(109438)); t163571; });
(void)({ Value t163578 = ({ const Value t163572[] = {K_72839, x_72848, ({ const Value t163573 = K_72839; ({ const Value t163574[] = {({ const Value t163575 = get(K_72839, NM(78), SITE(109439)); ({ const Value t163576[] = {X_72846, z_72845}; invoke(t163575, NM(53), SITE(109440), t163576, uint32_t(2)); }); }), z_72845}; invoke(t163573, NM(297), SITE(109441), t163574, uint32_t(2)); }); }), Value(m3_72847), get(T4_72841, NM(239), SITE(109442)), ({ const Value t163577[] = {h4_72844, Value(0.4)}; call(G.broad_2038, undefined, t163577, uint32_t(2)); })}; call(G.pen5_2241, undefined, t163572, uint32_t(6)); }); Value t163579 = Value(function(w11889, "", 1, {T4_72841}, 2)); f2916(K_72839, t163578, t163579, get(q2_72840, NM(110), SITE(109443)), u_72842, true); });
(void)({ const double t163580 = 1.0; set(get(K_72839, NM(128), SITE(109444)), NM(45), Value(t163580), SITE(109445)); t163580; });
return undefined;
}
// PT3 83719
Value w11929(const Call& c) { Globals& G = *now_; (void)c;     Value K_73063 = c[0]; Value i_73064 = c[1]; Value T4_73065 = c[2]; Value t164246 = c[3]; if (t164246.undef()) t164246 = Value(1.0); Value dir_73066 = t164246; 
(void)({ const double t164247 = 0.9; set(get(K_73063, NM(128), SITE(109912)), NM(162), Value(t164247), SITE(109913)); t164247; });
return ({ const Value t164248[] = {K_73063, get(T4_73065, NM(83), SITE(109914)), add(({ const Value t164249 = K_73063; ({ const Value t164250[] = {({ const Value t164251 = get(K_73063, NM(119), SITE(109915)); ({ const Value t164252[] = {get(i_73064, NM(77), SITE(109916))}; invoke(t164251, NM(40), SITE(109917), t164252, uint32_t(1)); }); }), get(i_73064, NM(108), SITE(109918))}; invoke(t164249, NM(297), SITE(109919), t164250, uint32_t(2)); }); }), Value(2.0)), get(T4_73065, NM(235), SITE(109920)), get(T4_73065, NM(48), SITE(109921)), dir_73066}; call(G.pen5_2241, undefined, t164248, uint32_t(6)); });
}
// cathedral 84730
Value w11991(const Call& c) { Globals& G = *now_; (void)c;     Value K_73461 = c[0]; Value i_73462 = c[1]; Value T4_73463 = c[2]; 
Value P14_73464 = ({ const Value t165310[] = {K_73461, i_73462, T4_73463}; call(G.PT3_2544, undefined, t165310, uint32_t(3)); }); Value mat5_73465 = ({ const Value t165311[] = {K_73461}; call(G.near6_2238, undefined, t165311, uint32_t(1)); }); Value wall4_73466 = ({ const Value t165312[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_73465, undefined, t165312, uint32_t(1)); }); Value dk_73467 = ({ const Value t165313[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_73465, undefined, t165313, uint32_t(1)); }); Value tile_73468 = ({ const Value t165314[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73465, undefined, t165314, uint32_t(1)); });
(void)({ const Value t165315 = P14_73464; ({ const Value t165316[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall4_73466}; invoke(t165315, NM(82), SITE(110469), t165316, uint32_t(5)); }); });
(void)({ const Value t165317 = P14_73464; ({ const Value t165318[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall4_73466}; invoke(t165317, NM(245), SITE(110470), t165318, uint32_t(2)); }); });
for (Walk t165319(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t165319.next();) { const Value t165320 = listOf(t165319.now()); Value x_73469 = element(t165320, 0.0); Value y_73470 = element(t165320, 1.0); Value r_73471 = element(t165320, 2.0);
{
(void)({ const Value t165321 = P14_73464; ({ const Value t165322[] = {listed({listed({Value((num(x_73469) - num(r_73471))), y_73470}), listed({Value((num(x_73469) - num(r_73471))), add(y_73470, Value(1.2))}), listed({x_73469, add(y_73470, Value(2.3)), add(x_73469, r_73471), add(y_73470, Value(1.2))}), listed({add(x_73469, r_73471), y_73470})}), dk_73467}; invoke(t165321, NM(481), SITE(110471), t165322, uint32_t(2)); }); });
(void)({ const Value t165323 = P14_73464; ({ const Value t165324[] = {listed({listed({Value((num(x_73469) - 0.45)), add(y_73470, Value(0.3))}), listed({Value((num(x_73469) - 0.3)), add(y_73470, Value(1.2)), x_73469, add(y_73470, Value(1.3))}), listed({add(x_73469, Value(0.3)), add(y_73470, Value(1.2)), add(x_73469, Value(0.45)), add(y_73470, Value(0.3))})}), ({ const Value t165325[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_73465, undefined, t165325, uint32_t(1)); })}; invoke(t165323, NM(481), SITE(110472), t165324, uint32_t(2)); }); });
}
}
(void)({ const Value t165326 = P14_73464; ({ const Value t165327[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t165328[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_73465, undefined, t165328, uint32_t(1)); }), Value(1.6)}; invoke(t165326, NM(246), SITE(110473), t165327, uint32_t(3)); }); });
(void)({ const Value t165329 = P14_73464; ({ const Value t165330[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t165331[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_73465, undefined, t165331, uint32_t(1)); })}; invoke(t165329, NM(82), SITE(110474), t165330, uint32_t(5)); }); });
(void)({ const Value t165332 = P14_73464; ({ const Value t165333[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t165334[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_73465, undefined, t165334, uint32_t(1)); })}; invoke(t165332, NM(481), SITE(110475), t165333, uint32_t(2)); }); });
(void)({ const Value t165335 = P14_73464; ({ const Value t165336[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t165337[] = {K_73461, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2240, undefined, t165337, uint32_t(3)); })}; invoke(t165335, NM(231), SITE(110476), t165336, uint32_t(4)); }); });
(void)({ const Value t165338 = P14_73464; ({ const Value t165339[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall4_73466}; invoke(t165338, NM(82), SITE(110477), t165339, uint32_t(5)); }); });
(void)({ const Value t165340 = P14_73464; ({ const Value t165341[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_73468}; invoke(t165340, NM(245), SITE(110478), t165341, uint32_t(2)); }); });
for (Walk t165342(listed({Value(11.4), Value(15.0), Value(18.6)})); t165342.next();) { Value x_73472 = t165342.now();
(void)({ const Value t165343 = P14_73464; ({ const Value t165344[] = {listed({listed({Value((num(x_73472) - 0.8)), Value(2.0)}), listed({Value((num(x_73472) - 0.8)), Value(4.6)}), listed({x_73472, Value(6.0), add(x_73472, Value(0.8)), Value(4.6)}), listed({add(x_73472, Value(0.8)), Value(2.0)})}), ({ const Value t165345[] = {K_73461, Value((num(x_73472) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2240, undefined, t165345, uint32_t(3)); })}; invoke(t165343, NM(481), SITE(110479), t165344, uint32_t(2)); }); });
}
(void)({ const Value t165346[] = {K_73461, P14_73464, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165346, uint32_t(6)); });
if (less(get(get(K_73461, NM(171), SITE(110480)), NM(203), SITE(110481)), Value(0.01), 1)) {
(void)({ const Value t165347[] = {K_73461, ({ const Value t165348 = P14_73464; ({ const Value t165349[] = {Value(0.0)}; invoke(t165348, NM(83), SITE(110482), t165349, uint32_t(1)); }); }), ({ const Value t165350 = P14_73464; ({ const Value t165351[] = {Value(8.0)}; invoke(t165350, NM(241), SITE(110483), t165351, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73464, NM(235), SITE(110484))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_73461, NM(171), SITE(110485)), NM(203), SITE(110486)))))}; call(G.glow2_2242, undefined, t165347, uint32_t(6)); });
}
(void)({ Value t165353 = get(i_73462, NM(106), SITE(110487)); f2912(K_73461, P14_73464, Value((-13.0)), Value(9.0), t165353, ({ const Value t165352[] = {G.LEAF2_2539}; call(mat5_73465, undefined, t165352, uint32_t(1)); }), TX(2059)); });
return undefined;
}
// springpool 84938
Value w12008(const Call& c) { Globals& G = *now_; (void)c;     Value K_73596 = c[0]; Value i_73597 = c[1]; Value T4_73598 = c[2]; 
const Value t165769 = K_73596; needObject(t165769); Value c2_73599 = get(t165769, NM(128), SITE(110706)); Value L3_73600 = get(t165769, NM(171), SITE(110707)); Value css12_73601 = get(t165769, NM(233), SITE(110708)); Value mixc16_73602 = get(t165769, NM(234), SITE(110709)); const Value t165770 = T4_73598; needObject(t165770); Value r_73603 = get(t165770, NM(126), SITE(110710)); Value X_73604 = get(i_73597, NM(77), SITE(110711)); double zf_73605 = 122.0; double zn_73606 = 58.0; Value sd_73607 = get(get(K_73596, NM(119), SITE(110712)), NM(106), SITE(110713)); Value H6_73608 = ({ const Value t165771[] = {K_73596, X_73604}; call(G.levOf_2572, undefined, t165771, uint32_t(2)); }); Value at14_73609 = Value(function(w12009, "at14", 2, {K_73596, X_73604, H6_73608}, 2));
Value y02_73612 = element(({ const Value t165772[] = {Value(0.0), Value(zf_73605)}; call(at14_73609, undefined, t165772, uint32_t(2)); }), 1.0); Value y12_73613 = element(({ const Value t165773[] = {Value(0.0), Value(zn_73606)}; call(at14_73609, undefined, t165773, uint32_t(2)); }), 1.0); Value sky2_73614 = (truthy(get(L3_73600, NM(321), SITE(110717))) ? ({ const Value t165774[] = {get(L3_73600, NM(274), SITE(110714)), get(L3_73600, NM(13), SITE(110715)), Value(0.3)}; call(mixc16_73602, undefined, t165774, uint32_t(3)); }) : get(L3_73600, NM(274), SITE(110716)));
(void)f12011(1.06, c2_73599, at14_73609, sd_73607, i_73597, zn_73606, zf_73605);
(void)({ const Value t165777 = ({ const Value t165775 = T4_73598; ({ const Value t165776[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t165775, NM(240), SITE(110718), t165776, uint32_t(1)); }); }); set(c2_73599, NM(25), t165777, SITE(110719)); t165777; });
(void)({ const Value t165778 = c2_73599; invoke(t165778, NM(161), SITE(110720), nullptr, uint32_t(0)); });
(void)f12011(1.0, c2_73599, at14_73609, sd_73607, i_73597, zn_73606, zf_73605);
Value g_73615 = ({ const Value t165779 = c2_73599; ({ const Value t165780[] = {Value(0.0), y02_73612, Value(0.0), y12_73613}; invoke(t165779, NM(265), SITE(110721), t165780, uint32_t(4)); }); });
(void)({ const Value t165781 = g_73615; ({ const Value t165782[] = {Value(0.0), ({ const Value t165783[] = {({ const Value t165784[] = {({ const Value t165785[] = {({ const Value t165786 = L3_73600; ({ const Value t165787[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t165786, NM(267), SITE(110722), t165787, uint32_t(1)); }); }), sky2_73614, Value(0.22)}; call(mixc16_73602, undefined, t165785, uint32_t(3)); }), get(L3_73600, NM(78), SITE(110723)), Value(0.12)}; call(mixc16_73602, undefined, t165784, uint32_t(3)); })}; call(css12_73601, undefined, t165783, uint32_t(1)); })}; invoke(t165781, NM(43), SITE(110724), t165782, uint32_t(2)); }); });
(void)({ const Value t165788 = g_73615; ({ const Value t165789[] = {Value(1.0), ({ const Value t165790[] = {({ const Value t165791[] = {({ const Value t165792 = L3_73600; ({ const Value t165793[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t165792, NM(267), SITE(110725), t165793, uint32_t(1)); }); }), sky2_73614, Value(0.14)}; call(mixc16_73602, undefined, t165791, uint32_t(3)); })}; call(css12_73601, undefined, t165790, uint32_t(1)); })}; invoke(t165788, NM(43), SITE(110726), t165789, uint32_t(2)); }); });
(void)({ const Value t165794 = g_73615; set(c2_73599, NM(25), t165794, SITE(110727)); t165794; });
(void)({ const Value t165795 = c2_73599; invoke(t165795, NM(161), SITE(110728), nullptr, uint32_t(0)); });
const Value t165797 = listOf(({ const Value t165796[] = {Value(4.0), Value(88.0)}; call(at14_73609, undefined, t165796, uint32_t(2)); })); Value cx_73616 = element(t165797, 0.0); Value cy_73617 = element(t165797, 1.0); double m3_73618 = ({ Value t165798 = get(K_73596, NM(181), SITE(110729)); (num(t165798) / num(add(Value(88.0), get(K_73596, NM(285), SITE(110730))))); });
for (Walk t165799(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t165799.next();) { const Value t165800 = listOf(t165799.now()); Value k_73628 = element(t165800, 0.0); Value q2_73629 = element(t165800, 1.0); Value a2_73630 = element(t165800, 2.0);
{
(void)({ const Value t165801 = c2_73599; invoke(t165801, NM(159), SITE(110731), nullptr, uint32_t(0)); });
(void)({ const Value t165802 = c2_73599; ({ const Value t165803[] = {cx_73616, cy_73617, Value(((25.0 * num(k_73628)) * m3_73618)), Value(((({ double t165804 = ((4.6 * num(k_73628)) * m3_73618); (t165804 * (num(y12_73613) - num(y02_73612))); }) / (30.0 * m3_73618)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t165802, NM(160), SITE(110732), t165803, uint32_t(7)); }); });
(void)({ const Value t165809 = ({ const Value t165805[] = {({ const Value t165806[] = {({ const Value t165807 = L3_73600; ({ const Value t165808[] = {q2_73629}; invoke(t165807, NM(267), SITE(110733), t165808, uint32_t(1)); }); }), get(L3_73600, NM(78), SITE(110734)), Value(0.1)}; call(mixc16_73602, undefined, t165806, uint32_t(3)); }), a2_73630}; call(css12_73601, undefined, t165805, uint32_t(2)); }); set(c2_73599, NM(25), t165809, SITE(110735)); t165809; });
(void)({ const Value t165810 = c2_73599; invoke(t165810, NM(161), SITE(110736), nullptr, uint32_t(0)); });
}
}
{ double e_73631 = 0.0;
for (; (e_73631 < 7.0); (e_73631 = (e_73631 + 1.0))) {
{
const Value t165816 = listOf(({ const Value t165812[] = {Value(((num(({ const Value t165813[] = {Value(e_73631)}; call(r_73603, undefined, t165813, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t165814[] = {Value((zn_73606 + 12.0)), Value((zf_73605 - 16.0)), ({ const Value t165815[] = {Value((e_73631 + 10.0))}; call(r_73603, undefined, t165815, uint32_t(1)); })}; call(G.mix3_223, undefined, t165814, uint32_t(3)); })}; call(at14_73609, undefined, t165812, uint32_t(2)); })); Value px3_73632 = element(t165816, 0.0); Value py2_73633 = element(t165816, 1.0);
(void)({ const Value t165819 = ({ const Value t165817[] = {({ const Value t165818[] = {get(L3_73600, NM(48), SITE(110737)), G.WHITE16_2535, Value((0.5 * num(get(L3_73600, NM(263), SITE(110738)))))}; call(mixc16_73602, undefined, t165818, uint32_t(3)); }), Value(((0.3 * num(get(L3_73600, NM(263), SITE(110739)))) + 0.05))}; call(css12_73601, undefined, t165817, uint32_t(2)); }); set(c2_73599, NM(25), t165819, SITE(110740)); t165819; });
(void)({ const Value t165820 = c2_73599; ({ const Value t165821[] = {add(px3_73632, Value((2.0 * std::sin(({ double t165822 = (num(get(K_73596, NM(123), SITE(110741))) * 0.7); (t165822 + e_73631); }))))), py2_73633, Value((9.0 + (9.0 * num(({ const Value t165823[] = {Value((e_73631 + 20.0))}; call(r_73603, undefined, t165823, uint32_t(1)); }))))), Value(0.9)}; invoke(t165820, NM(44), SITE(110742), t165821, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t165826 = (less(({ const Value t165824[] = {K_73596}; call(G.doyOf2_2546, undefined, t165824, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t165825[] = {K_73596}; call(G.doyOf2_2546, undefined, t165825, uint32_t(1)); }), Value(320.0), 1)); t165826 ? Value(t165826) : Value(double(i32(num(get(i_73597, NM(106), SITE(110743)))) & i32(1.0))); }))) {
{ double e_73634 = 0.0;
for (; (e_73634 < 3.0); (e_73634 = (e_73634 + 1.0))) {
{
double z_73635 = (74.0 + (e_73634 * 13.0)); const Value t165831 = listOf(({ const Value t165828[] = {({ Value t165830 = get(K_73596, NM(123), SITE(110744)); add(t165830, Value((num(({ const Value t165829[] = {Value((30.0 + e_73634))}; call(r_73603, undefined, t165829, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2512, undefined, t165828, uint32_t(3)); })); Value u_73636 = element(t165831, 0.0); Value dir_73637 = element(t165831, 1.0); const Value t165833 = listOf(({ const Value t165832[] = {add(Value(((-8.0) + (e_73634 * 11.0))), u_73636), Value(z_73635)}; call(at14_73609, undefined, t165832, uint32_t(2)); })); Value x_73638 = element(t165833, 0.0); Value y_73639 = element(t165833, 1.0);
(void)({ double t165835 = ({ Value t165834 = get(K_73596, NM(181), SITE(110745)); (num(t165834) / num(add(Value(z_73635), get(K_73596, NM(285), SITE(110746))))); }); f2987(K_73596, x_73638, y_73639, t165835, dir_73637, (1.0 - (0.28 * double((e_73634 == 2.0)))), T4_73598); });
}
} }
}
Value P14_73619 = ({ Arr* t165836 = array(4); t165836->push(K_73596); spread(t165836, ({ const Value t165837[] = {Value(26.0), Value(70.0)}; call(at14_73609, undefined, t165837, uint32_t(2)); })); t165836->push(Value(({ Value t165838 = get(K_73596, NM(181), SITE(110747)); (num(t165838) / num(add(Value(70.0), get(K_73596, NM(285), SITE(110748))))); }))); t165836->push(get(T4_73598, NM(48), SITE(110749))); const Value t165836r = call(G.pen5_2241, undefined, t165836->a, uint32_t(t165836->n)); keep(t165836); t165836r; });
(void)({ const Value t165839 = P14_73619; ({ const Value t165840[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t165841 = T4_73598; ({ const Value t165842[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t165841, NM(240), SITE(110750), t165842, uint32_t(1)); }); })}; invoke(t165839, NM(82), SITE(110751), t165840, uint32_t(5)); }); });
(void)({ const Value t165843 = P14_73619; ({ const Value t165844[] = {({ Arr* t165845 = array(5); t165845->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t165845->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t165845->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t165845, ({ const Value t165846[] = {P14_73619, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2583, undefined, t165846, uint32_t(6)); })); t165845->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t165845}; }), ({ const Value t165847 = T4_73598; ({ const Value t165848[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t165847, NM(240), SITE(110752), t165848, uint32_t(1)); }); }), Value(1.2)}; invoke(t165843, NM(246), SITE(110753), t165844, uint32_t(3)); }); });
if (truthy(({ const Value t165849[] = {K_73596}; call(G.day13_2548, undefined, t165849, uint32_t(1)); }))) {
{
{ double e_73640 = 0.0;
for (; (e_73640 < 4.0); (e_73640 = (e_73640 + 1.0))) {
(void)({ const Value t165851[] = {K_73596, P14_73619, Value(((-4.0) + (e_73640 * 2.7))), Value(0.7), ({ const Value t165852 = T4_73598; ({ const Value t165853[] = {({ Value t165855 = G.SHADE_2475; element(t165855, Jmod(num(({ double t165854 = e_73640; add(Value(t165854), get(i_73597, NM(106), SITE(110754))); })), 6.0)); })}; invoke(t165852, NM(240), SITE(110755), t165853, uint32_t(1)); }); }), ({ const Value t165856 = T4_73598; ({ const Value t165857[] = {({ Value t165858 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t165858, double(i32(e_73640) & i32(1.0))); })}; invoke(t165856, NM(240), SITE(110756), t165857, uint32_t(1)); }); }), Value(double(i32(e_73640) & i32(1.0)))}; call(G.body_2553, undefined, t165851, uint32_t(7)); });
} }
{ double e_73641 = 0.0;
for (; (e_73641 < 5.0); (e_73641 = (e_73641 + 1.0))) {
{
double z_73642 = (68.0 + (e_73641 * 8.0)); const Value t165863 = listOf(({ const Value t165860[] = {Value(({ double t165862 = ((-28.0) + (e_73641 * 9.0)); (t165862 + (2.0 * std::sin(({ double t165861 = (num(get(K_73596, NM(123), SITE(110757))) * 0.3); (t165861 + e_73641); })))); })), Value(z_73642)}; call(at14_73609, undefined, t165860, uint32_t(2)); })); Value x_73643 = element(t165863, 0.0); Value y_73644 = element(t165863, 1.0); double q2_73645 = ({ Value t165864 = get(K_73596, NM(181), SITE(110758)); (num(t165864) / num(add(Value(z_73642), get(K_73596, NM(285), SITE(110759))))); });
(void)({ const Value t165867 = ({ const Value t165865 = T4_73598; ({ const Value t165866[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t165865, NM(240), SITE(110760), t165866, uint32_t(1)); }); }); set(c2_73599, NM(25), t165867, SITE(110761)); t165867; });
(void)({ const Value t165868 = c2_73599; invoke(t165868, NM(159), SITE(110762), nullptr, uint32_t(0)); });
(void)({ const Value t165869 = c2_73599; ({ const Value t165870[] = {x_73643, Value((num(y_73644) - (0.2 * q2_73645))), Value((0.17 * q2_73645)), Value(0.0), Value(G.TAU43_2534)}; invoke(t165869, NM(175), SITE(110763), t165870, uint32_t(5)); }); });
(void)({ const Value t165871 = c2_73599; invoke(t165871, NM(161), SITE(110764), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_73641) & i32(1.0)))) {
{
(void)({ const Value t165875 = ({ const Value t165872 = T4_73598; ({ const Value t165873[] = {({ Value t165874 = G.SHADE_2475; element(t165874, Jmod(e_73641, 6.0)); })}; invoke(t165872, NM(240), SITE(110765), t165873, uint32_t(1)); }); }); set(c2_73599, NM(25), t165875, SITE(110766)); t165875; });
(void)({ const Value t165876 = c2_73599; invoke(t165876, NM(159), SITE(110767), nullptr, uint32_t(0)); });
(void)({ const Value t165877 = c2_73599; ({ const Value t165878[] = {add(x_73643, Value((0.8 * q2_73645))), y_73644, Value((0.62 * q2_73645)), Value((0.16 * q2_73645)), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t165877, NM(160), SITE(110768), t165878, uint32_t(7)); }); });
(void)({ const Value t165879 = c2_73599; invoke(t165879, NM(161), SITE(110769), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// function 85336
Value w12048(const Call& c) { (void)c;     Value __73903 = c[0]; Value e_73904 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_73904) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_73904) * 8.0)))})});
}
// function 85472
Value w12067(const Call& c) { (void)c;     Value x_74005 = c[0]; 
return listed({listed({x_74005, Value((-0.5))}), listed({x_74005, Value(2.2)})});
}
// shellpickers 85640
Value w12084(const Call& c) { Globals& G = *now_; (void)c;     Value K_74126 = c[0]; Value q2_74127 = c[1]; Value T4_74128 = c[2]; 
(void)({ const Value t167450 = K_74126; ({ const Value t167451[] = {get(q2_74127, NM(77), SITE(111595)), get(q2_74127, NM(108), SITE(111596)), ({ Obj* t167452 = object(5); copyInto(t167452, ({ const Value t167453 = K_74126; ({ const Value t167454[] = {get(q2_74127, NM(110), SITE(111597))}; invoke(t167453, NM(353), SITE(111598), t167454, uint32_t(1)); }); })); t167452->put(NM(113), TX(625)); t167452->put(NM(114), Value(1.0)); t167452->put(NM(143), Value(1.0)); t167452->put(NM(144), TX(8117)); Value{t167452}; })}; invoke(t167450, NM(125), SITE(111599), t167451, uint32_t(3)); }); });
(void)({ const Value t167455 = K_74126; ({ const Value t167456[] = {add(get(q2_74127, NM(77), SITE(111600)), Value(2.4)), add(get(q2_74127, NM(108), SITE(111601)), Value(1.0)), ({ Obj* t167457 = object(3); copyInto(t167457, ({ const Value t167458 = K_74126; ({ const Value t167459[] = {add(get(q2_74127, NM(110), SITE(111602)), Value(1.0))}; invoke(t167458, NM(353), SITE(111603), t167459, uint32_t(1)); }); })); t167457->put(NM(114), Value((-1.0))); t167457->put(NM(113), TX(959)); Value{t167457}; })}; invoke(t167455, NM(125), SITE(111604), t167456, uint32_t(3)); }); });
(void)({ const Value t167460 = K_74126; ({ const Value t167461[] = {add(get(q2_74127, NM(77), SITE(111605)), Value(4.0)), get(q2_74127, NM(108), SITE(111606)), ({ Obj* t167462 = object(4); copyInto(t167462, ({ const Value t167463 = K_74126; ({ const Value t167464[] = {add(get(q2_74127, NM(110), SITE(111607)), Value(2.0))}; invoke(t167463, NM(353), SITE(111608), t167464, uint32_t(1)); }); })); t167462->put(NM(135), Value(0.6)); t167462->put(NM(113), TX(625)); t167462->put(NM(114), Value((-1.0))); Value{t167462}; })}; invoke(t167460, NM(125), SITE(111609), t167461, uint32_t(3)); }); });
Value P14_74129 = ({ const Value t167465[] = {K_74126, T4_74128}; call(G.S0_2585, undefined, t167465, uint32_t(2)); }); Value f3_74130 = get(T4_74128, NM(161), SITE(111610));
(void)({ const Value t167466 = P14_74129; ({ const Value t167467[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t167468[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_74130, undefined, t167468, uint32_t(1)); })}; invoke(t167466, NM(245), SITE(111611), t167467, uint32_t(2)); }); });
{ double e_74131 = 0.0;
for (; (e_74131 < 8.0); (e_74131 = (e_74131 + 1.0))) {
(void)({ const Value t167470 = P14_74129; ({ const Value t167471[] = {Value(({ double t167474 = ((-3.0) + (e_74131 * 0.5)); (t167474 + (num(({ const Value t167472 = T4_74128; ({ const Value t167473[] = {Value(e_74131)}; invoke(t167472, NM(126), SITE(111612), t167473, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t167475[] = {(truthy(double(i32(e_74131) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_74130, undefined, t167475, uint32_t(1)); }), Value(false)}; invoke(t167470, NM(231), SITE(111613), t167471, uint32_t(5)); }); });
} }
return undefined;
}
// glades 86237
Value w12151(const Call& c) { Globals& G = *now_; (void)c;     Value X_74443 = c[0]; Value z_74444 = c[1]; Value base10_74445 = c[2]; Value k_74446 = c[3]; Value sd_74447 = c[4]; 
Value q2_74448 = ({ const Value t168274[] = {sd_74447, add(Value(1440.0), k_74446), Value((num(X_74443) / ((num(z_74444) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t168274, uint32_t(3)); }); double up6_74449 = Jmax(0.0, (num(base10_74445) - 5.5));
if (less(z_74444, Value(58.0), 0)) {
return Value(({ double t168275 = ((G.CANAL_2622 + 1.0) + up6_74449); Jmax(t168275, ((num(base10_74445) - 1.0) - (up6_74449 * 0.2))); }));
}
if (less(z_74444, Value(78.0), 0)) {
return Value(((G.CANAL_2622 + up6_74449) - 1.5));
}
return Value(({ double t168278 = (({ double t168277 = G.CANAL_2622; (t168277 + (up6_74449 * num(({ const Value t168276[] = {z_74444, Value(700.0), Value(90.0)}; call(G.ease_225, undefined, t168276, uint32_t(3)); })))); }) + 0.5); (t168278 + (0.22 * num(q2_74448))); }));
}
// species 86626
Value w12175(const Call& c) { (void)c;     Value r_74477 = c[0]; 
return (less(r_74477, Value(0.5), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : (less(r_74477, Value(0.8), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(10.0)})));
}
// function 87090
Value w12203(const Call& c) { Globals& G = *now_; (void)c;   const Value k_74514 = c.fn->held_()[0]; const Value f3_74515 = c.fn->held_()[1]; const Value memo2_74503 = c.fn->held_()[2];  Value K_74516 = c[0]; Value q2_74517 = c[1]; Value T4_74518 = c[2]; 
if (truthy(({ const Value t168335 = ({ const bool t168334 = (less(get(q2_74517, NM(108), SITE(112138)), Value(58.0), 1) && !truthy(({ const Value t168329 = get(G.florida_2633, NM(1429), SITE(112139)); ({ const Value t168330[] = {k_74514}; invoke(t168329, NM(57), SITE(112140), t168330, uint32_t(1)); }); }))); !t168334 ? Value(t168334) : ({ const Value t168333 = get(({ Value t168331 = get(K_74516, NM(372), SITE(112141)); element(t168331, get(K_74516, NM(373), SITE(112142))); }), NM(3039), SITE(112143)); truthy(t168333) ? t168333 : get(({ Value t168332 = get(K_74516, NM(372), SITE(112144)); element(t168332, get(K_74516, NM(375), SITE(112145))); }), NM(3039), SITE(112146)); }); }); !truthy(t168335) ? t168335 : Value(!truthy(f12201(K_74516, q2_74517, memo2_74503))); }))) {
return undefined;
}
(void)({ const Value t168336[] = {K_74516, q2_74517, T4_74518}; call(f3_74515, undefined, t168336, uint32_t(3)); });
return undefined;
}
// function 87782
Value w12273(const Call& c) { (void)c;   const double s2_74797 = num(c.fn->held_()[0]);  Value p_74800 = c[0]; 
return ((s2_74797 < 0.0) ? ({ const Value t168809 = p_74800; ({ const Value t168810[] = {Value(function(w12274, "", 2, {}, 2))}; invoke(t168809, NM(16), SITE(112478), t168810, uint32_t(1)); }); }) : p_74800);
}
// slide 88508
Value w12365(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75299 = c[0]; 
(void)({ const Value t169876 = E2_75299; ({ const Value t169877[] = {TX(643), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t169876, NM(448), SITE(112935), t169877, uint32_t(5)); }); });
if (truthy(({ const bool t169878 = less(get(E2_75299, NM(923), SITE(112936)), Value(0.3), 1); !t169878 ? Value(t169878) : get(E2_75299, NM(263), SITE(112937)); }))) {
{
double u_75300 = Jmod(num(({ double t169881 = (num(get(E2_75299, NM(122), SITE(112938))) / 6.0); add(Value(t169881), ({ const Value t169879 = E2_75299; ({ const Value t169880[] = {Value(4.0)}; invoke(t169879, NM(126), SITE(112939), t169880, uint32_t(1)); }); })); })), 1.0);
if ((u_75300 < 0.45)) {
{
double q2_75301 = Jpow(num(({ const Value t169882[] = {Value(u_75300), Value(0.0), Value(0.45)}; call(G.ease_225, undefined, t169882, uint32_t(3)); })), 1.3);
(void)({ const Value t169883[] = {E2_75299, Value(1.0), ({ const Value t169884[] = {Value((-1.0)), Value(3.1), Value(q2_75301)}; call(G.mix3_223, undefined, t169884, uint32_t(3)); }), made(SHAPE(1844), {TX(866), Value(1.0), ({ const Value t169885[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_75301 * 1.12)))}; call(G.mix3_223, undefined, t169885, uint32_t(3)); })})}; call(G.kid2_2729, undefined, t169883, uint32_t(4)); });
}
} else {
if ((u_75300 < 0.7)) {
(void)({ const Value t169886[] = {E2_75299, Value(1.0), Value(3.6), made(SHAPE(4), {TX(791), Value((-1.0))})}; call(G.kid2_2729, undefined, t169886, uint32_t(4)); });
}
}
(void)({ const Value t169887[] = {E2_75299, Value(2.0), Value((-1.6)), made(SHAPE(1844), {TX(790), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_75300 - 0.5)))))})}; call(G.kid2_2729, undefined, t169887, uint32_t(4)); });
}
}
return undefined;
}
// more 89591
Value w12437(const Call& c) { (void)c;     Value K_75537 = c[0]; Value Q2_75538 = c[1]; Value U2_75539 = c[2]; 
return f3127(K_75537, Q2_75538, 57.4, U2_75539);
}
// function 89674
Value w12453(const Call& c) { (void)c;   const Value K_75564 = c.fn->held_()[0]; const Value U2_75566 = c.fn->held_()[1];  Value q2_75570 = c[0]; 
return ({ const Value t170447 = K_75564; ({ const Value t170448[] = {({ const Value t170449 = U2_75566; ({ const Value t170450[] = {q2_75570}; invoke(t170449, NM(633), SITE(113368), t170450, uint32_t(1)); }); })}; invoke(t170447, NM(233), SITE(113369), t170448, uint32_t(1)); }); });
}
// s2 90537
double f12461(Value X_75599, Value sum5_75594) { 
return (num(sum5_75594) - num(X_75599));
}
Value w12461(const Call& c) { (void)c; const Value sum5_75594 = c.fn->held_()[0]; return Value(f12461(c[0], sum5_75594)); }
// matOf 93014
Value w12610(const Call& c) { (void)c;     Value K_76326 = c[0]; Value T4_76327 = c[1]; 
Value f3_76328 = Value(function(w12611, "f3", 1, {T4_76327}, 2));
(void)({ const Value t172452 = Value(function(w12612, "", 1, {K_76326}, 2)); set(f3_76328, NM(1631), t172452, SITE(114521)); t172452; });
return f3_76328;
}
// luggage 93512
Value w12656(const Call& c) { Globals& G = *now_; (void)c;     Value K_76663 = c[0]; Value q2_76664 = c[1]; Value T4_76665 = c[2]; 
const Value t173386 = listOf(({ const Value t173382[] = {({ Value t173385 = get(K_76663, NM(123), SITE(115107)); add(t173385, Value((90.0 * num(({ const Value t173383 = q2_76664; ({ const Value t173384[] = {Value(1.0)}; invoke(t173383, NM(126), SITE(115108), t173384, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_2903, undefined, t173382, uint32_t(3)); })); Value u_76666 = element(t173386, 0.0); Value dir_76667 = element(t173386, 1.0); Value X_76668 = add(get(q2_76664, NM(77), SITE(115109)), u_76666); Value x_76669 = ({ const Value t173387 = K_76663; ({ const Value t173388[] = {X_76668, get(q2_76664, NM(108), SITE(115110))}; invoke(t173387, NM(296), SITE(115111), t173388, uint32_t(2)); }); }); Value y_76670 = add(({ const Value t173389 = K_76663; ({ const Value t173390[] = {({ const Value t173391 = get(K_76663, NM(119), SITE(115112)); ({ const Value t173392[] = {X_76668}; invoke(t173391, NM(40), SITE(115113), t173392, uint32_t(1)); }); }), get(q2_76664, NM(108), SITE(115114))}; invoke(t173389, NM(297), SITE(115115), t173390, uint32_t(2)); }); }), Value(1.0)); Value P14_76671 = ({ const Value t173393[] = {K_76663, x_76669, y_76670, get(T4_76665, NM(235), SITE(115116)), get(T4_76665, NM(239), SITE(115117)), dir_76667}; call(G.pen5_2241, undefined, t173393, uint32_t(6)); }); Value f3_76672 = get(T4_76665, NM(161), SITE(115118));
(void)({ const double t173394 = 0.9; set(get(K_76663, NM(128), SITE(115119)), NM(162), Value(t173394), SITE(115120)); t173394; });
(void)({ const Value t173395 = T4_76665; ({ const Value t173396[] = {x_76669, y_76670, Value(1.6)}; invoke(t173395, NM(315), SITE(115121), t173396, uint32_t(3)); }); });
{ double e_76673 = 0.0;
for (; (e_76673 < 3.0); (e_76673 = (e_76673 + 1.0))) {
{
double a2_76674 = ((-e_76673) * 1.7);
(void)({ const Value t173398 = P14_76671; ({ const Value t173399[] = {Value((a2_76674 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t173400[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_76672, undefined, t173400, uint32_t(1)); })}; invoke(t173398, NM(82), SITE(115122), t173399, uint32_t(5)); }); });
(void)({ const Value t173401 = P14_76671; ({ const Value t173402[] = {Value((a2_76674 - 0.4)), Value(0.18), Value(0.16), ({ const Value t173403[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_76672, undefined, t173403, uint32_t(1)); }), Value(true)}; invoke(t173401, NM(231), SITE(115123), t173402, uint32_t(5)); }); });
(void)({ const Value t173404 = P14_76671; ({ const Value t173405[] = {Value((a2_76674 + 0.4)), Value(0.18), Value(0.16), ({ const Value t173406[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_76672, undefined, t173406, uint32_t(1)); }), Value(true)}; invoke(t173404, NM(231), SITE(115124), t173405, uint32_t(5)); }); });
(void)({ const Value t173407 = P14_76671; ({ const Value t173408[] = {Value((a2_76674 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t173409[] = {({ Value t173411 = G.HUE2_2909; element(t173411, double(i32(num(({ Value t173410 = get(q2_76664, NM(110), SITE(115125)); add(t173410, Value(e_76673)); }))) & i32(3.0))); })}; call(f3_76672, undefined, t173409, uint32_t(1)); })}; invoke(t173407, NM(82), SITE(115126), t173408, uint32_t(5)); }); });
(void)({ const Value t173412 = P14_76671; ({ const Value t173413[] = {Value((a2_76674 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t173414[] = {({ Value t173416 = G.HUE2_2909; element(t173416, double(i32(num(add(({ Value t173415 = get(q2_76664, NM(110), SITE(115127)); add(t173415, Value(e_76673)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_76672, undefined, t173414, uint32_t(1)); })}; invoke(t173412, NM(82), SITE(115128), t173413, uint32_t(5)); }); });
}
} }
(void)({ const Value t173417[] = {K_76663, add(X_76668, Value((num(dir_76667) * 1.7))), get(q2_76664, NM(108), SITE(115129)), made(SHAPE(1896), {dir_76667, Value((num(u_76666) * 4.6)), Value(((num(get(q2_76664, NM(110), SITE(115130))) * 7.0) + 3.0))})}; call(G.who_2910, undefined, t173417, uint32_t(4)); });
return undefined;
}
// setHall 95994
Value w12823(const Call& c) { Globals& G = *now_; (void)c;     Value f3_77445 = c[0]; 
(void)(G.hall2_3058 = f3_77445);
return undefined;
}
// lantern 96045
Value w12826(const Call& c) { Globals& G = *now_; (void)c;     Value K_77472 = c[0]; Value P14_77473 = c[1]; Value x_77474 = c[2]; Value t174700 = c[3]; if (t174700.undef()) t174700 = Value(1.9); Value h4_77475 = t174700; Value t174701 = c[4]; if (t174701.undef()) t174701 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_77476 = t174701; 
Value f3_77477 = ({ const Value t174703 = ({ const Value t174702[] = {K_77472}; call(G.near6_2238, undefined, t174702, uint32_t(1)); }); ({ const Value t174704[] = {q2_77476}; call(t174703, undefined, t174704, uint32_t(1)); }); }); double k_77478 = (num(h4_77475) / 1.9); Value n3_77479 = ({ const Value t174705[] = {K_77472}; call(G.eve3_2965, undefined, t174705, uint32_t(1)); });
(void)({ const Value t174706 = P14_77473; ({ const Value t174707[] = {Value((num(x_77474) - (0.34 * k_77478))), Value(0.0), Value((0.68 * k_77478)), Value((0.2 * k_77478)), f3_77477}; invoke(t174706, NM(82), SITE(115706), t174707, uint32_t(5)); }); });
(void)({ const Value t174708 = P14_77473; ({ const Value t174709[] = {Value((num(x_77474) - (0.11 * k_77478))), Value((0.2 * k_77478)), Value((0.22 * k_77478)), Value((0.8 * k_77478)), f3_77477}; invoke(t174708, NM(82), SITE(115707), t174709, uint32_t(5)); }); });
(void)({ const Value t174710 = P14_77473; ({ const Value t174711[] = {Value((num(x_77474) - (0.28 * k_77478))), Value((1.0 * k_77478)), Value((0.56 * k_77478)), Value((0.14 * k_77478)), f3_77477}; invoke(t174710, NM(82), SITE(115708), t174711, uint32_t(5)); }); });
(void)({ const Value t174712 = P14_77473; ({ const Value t174713[] = {Value((num(x_77474) - (0.2 * k_77478))), Value((1.14 * k_77478)), Value((0.4 * k_77478)), Value((0.34 * k_77478)), ({ const Value t174714 = K_77472; ({ const Value t174715[] = {({ const Value t174716 = K_77472; ({ const Value t174717[] = {({ const Value t174718 = get(K_77472, NM(171), SITE(115709)); ({ const Value t174719[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t174718, NM(267), SITE(115710), t174719, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_77479}; invoke(t174716, NM(234), SITE(115711), t174717, uint32_t(3)); }); })}; invoke(t174714, NM(233), SITE(115712), t174715, uint32_t(1)); }); })}; invoke(t174712, NM(82), SITE(115713), t174713, uint32_t(5)); }); });
(void)({ const Value t174720 = P14_77473; ({ const Value t174721[] = {listed({listed({Value((num(x_77474) - (0.46 * k_77478))), Value((1.5 * k_77478))}), listed({Value((num(x_77474) - (0.34 * k_77478))), Value((1.5 * k_77478))}), listed({Value((num(x_77474) - (0.08 * k_77478))), Value((1.74 * k_77478))}), listed({x_77474, Value((1.94 * k_77478))}), listed({add(x_77474, Value((0.08 * k_77478))), Value((1.74 * k_77478))}), listed({add(x_77474, Value((0.34 * k_77478))), Value((1.5 * k_77478))}), listed({add(x_77474, Value((0.46 * k_77478))), Value((1.5 * k_77478))}), listed({add(x_77474, Value((0.42 * k_77478))), Value((1.44 * k_77478))}), listed({Value((num(x_77474) - (0.42 * k_77478))), Value((1.44 * k_77478))})}), f3_77477}; invoke(t174720, NM(245), SITE(115714), t174721, uint32_t(2)); }); });
if (less(n3_77479, Value(0.04), 1)) {
(void)({ const Value t174722[] = {K_77472, ({ const Value t174723 = P14_77473; ({ const Value t174724[] = {x_77474}; invoke(t174723, NM(83), SITE(115715), t174724, uint32_t(1)); }); }), ({ const Value t174725 = P14_77473; ({ const Value t174726[] = {Value((1.3 * k_77478))}; invoke(t174725, NM(241), SITE(115716), t174726, uint32_t(1)); }); }), Value((1.6 * num(get(P14_77473, NM(235), SITE(115717))))), G.WARM22_2946, Value((0.4 * num(n3_77479)))}; call(G.glow2_2242, undefined, t174722, uint32_t(6)); });
}
return undefined;
}
// function 98348
Value w12975(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78514 = c.fn->held_()[0]; const Value q2_78515 = c.fn->held_()[1]; const Value C5_78518 = c.fn->held_()[2]; Box* e_78520 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_78522 = c[0]; Value d_78523 = c[1]; Value u_78524 = c[2]; 
return ({ const Value t177569 = K_78514; ({ const Value t177570[] = {TX(910), X_78522, get(q2_78515, NM(108), SITE(117184)), made(SHAPE(1608), {d_78523, Value((num(u_78524) * 9.0)), element(C5_78518, ({ const Value t177571[] = {({ Value t177572 = get(q2_78515, NM(110), SITE(117185)); add(t177572, e_78520->v); }), Value(5.0)}; call(G.mod2_3019, undefined, t177571, uint32_t(2)); }))})}; invoke(t177569, NM(946), SITE(117186), t177570, uint32_t(4)); }); });
}
// plain7 99628
Value w13109(const Call& c) { Globals& G = *now_; (void)c;     Value X_79305 = c[0]; Value z_79306 = c[1]; Value base10_79307 = c[2]; Value k_79308 = c[3]; Value sd_79309 = c[4]; 
Value n3_79310 = ({ const Value t179762[] = {sd_79309, k_79308, X_79305, Value(((num(z_79306) * 0.42) + 230.0)), Value(((num(z_79306) * 0.15) + 70.0)), Value(((num(z_79306) * 0.05) + 22.0))}; call(G.N34_3159, undefined, t179762, uint32_t(6)); }); double low9_79311 = ({ double t179763 = (num(base10_79307) - 0.8); (t179763 + ((Jmin(num(z_79306), 900.0) * 0.001) * num(n3_79310))); });
if (less(z_79306, Value(1500.0), 0)) {
return Value(low9_79311);
}
Value on13_79312 = ({ const Value t179764[] = {({ const Value t179765[] = {sd_79309, add(k_79308, Value(160.0)), Value((num(X_79305) / 11000.0))}; call(G.noise_227, undefined, t179765, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_225, undefined, t179764, uint32_t(3)); });
return Value((low9_79311 + ({ double t179768 = (num(on13_79312) * (less(z_79306, Value(2500.0), 0) ? 60.0 : (less(z_79306, Value(5000.0), 0) ? 230.0 : (less(z_79306, Value(9000.0), 0) ? 480.0 : (less(z_79306, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t179768 * ({ double t179767 = (0.2 + (1.0 * num(({ const Value t179766[] = {sd_79309, add(k_79308, Value(100.0)), X_79305, Value(((num(z_79306) * 0.24) + 500.0))}; call(G.ribs2_3161, undefined, t179766, uint32_t(4)); })))); (t179767 + (0.16 * num(n3_79310))); })); })));
}
// function 101795
Value w13275(const Call& c) { (void)c;   const Value X_80111 = c.fn->held_()[0];  Value t_80112 = c[0]; 
return Value((less(X_80111, Value((num(get(t_80112, NM(77), SITE(119272))) - 32.0)), 1) && less(X_80111, add(get(t_80112, NM(75), SITE(119273)), Value(32.0)), 0)));
}
// dim4 101957
Value w13277(const Call& c) { (void)c;     Value c2_80117 = c[0]; Value k_80118 = c[1]; 
return listed({Value((num(element(c2_80117, 0.0)) * num(k_80118))), Value((num(element(c2_80117, 1.0)) * num(k_80118))), Value((num(element(c2_80117, 2.0)) * num(k_80118)))});
}
// tank 103240
Value w13345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80546 = c[0]; Value d_80547 = c[1]; Value t181714 = c[2]; if (t181714.undef()) t181714 = Value(13.0); Value h4_80548 = t181714; Value t181715 = c[3]; if (t181715.undef()) t181715 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_80549 = t181715; 
(void)({ const Value t181716 = self; ({ const Value t181717[] = {X_80546, d_80547}; invoke(t181716, NM(53), SITE(119674), t181717, uint32_t(2)); }); });
double r_80550 = 2.6;
for (Walk t181718(listed({Value((-1.7)), Value(1.7)})); t181718.next();) { Value a2_80551 = t181718.now();
for (Walk t181719(listed({Value((-1.7)), Value(1.7)})); t181719.next();) { Value e_80552 = t181719.now();
(void)({ const Value t181720 = self; ({ const Value t181721[] = {Value((num(add(X_80546, a2_80551)) - 0.2)), add(add(X_80546, a2_80551), Value(0.2)), Value((num(add(d_80547, e_80552)) - 0.2)), add(add(d_80547, e_80552), Value(0.2)), Value(0.0), h4_80548, ({ const Value t181722[] = {c2_80549, Value(0.84)}; call(G.dim6_3307, undefined, t181722, uint32_t(2)); })}; invoke(t181720, NM(82), SITE(119675), t181721, uint32_t(7)); }); });
}
}
for (Walk t181723(listed({Value((num(h4_80548) * 0.33)), Value((num(h4_80548) * 0.66))})); t181723.next();) { Value y_80553 = t181723.now();
(void)({ const Value t181724 = self; ({ const Value t181725[] = {Value((num(X_80546) - 1.8)), add(X_80546, Value(1.8)), Value((num(d_80547) - 1.8)), add(d_80547, Value(1.8)), y_80553, add(y_80553, Value(0.25)), ({ const Value t181726[] = {c2_80549, Value(0.78)}; call(G.dim6_3307, undefined, t181726, uint32_t(2)); })}; invoke(t181724, NM(82), SITE(119676), t181725, uint32_t(7)); }); });
}
{ double i_80554 = 0.0;
for (; (i_80554 < 8.0); (i_80554 = (i_80554 + 1.0))) {
{
double a2_80555 = ((((i_80554 + 0.5) / 8.0) * M_PI) * 2.0); double b_80556 = (a2_80555 + (M_PI / 4.0)); double f3_80558 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_80555 + 0.4))))));
if ((!truthy(get(self, NM(1701), SITE(119677))) && (std::sin(((a2_80555 + b_80556) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t181728 = self; ({ const Value t181729[] = {listed({f13346(a2_80555, r_80550, h4_80548, X_80546, d_80547), f13346(b_80556, r_80550, h4_80548, X_80546, d_80547), f13346(b_80556, r_80550, add(h4_80548, Value(3.0)), X_80546, d_80547), f13346(a2_80555, r_80550, add(h4_80548, Value(3.0)), X_80546, d_80547)}), ({ const Value t181730[] = {c2_80549, Value(f3_80558)}; call(G.dim6_3307, undefined, t181730, uint32_t(2)); })}; invoke(t181728, NM(644), SITE(119678), t181729, uint32_t(2)); }); });
(void)({ const Value t181731 = self; ({ const Value t181732[] = {listed({f13346(a2_80555, (r_80550 + 0.02), add(h4_80548, Value(2.2)), X_80546, d_80547), f13346(b_80556, (r_80550 + 0.02), add(h4_80548, Value(2.2)), X_80546, d_80547), f13346(b_80556, (r_80550 + 0.02), add(h4_80548, Value(2.7)), X_80546, d_80547), f13346(a2_80555, (r_80550 + 0.02), add(h4_80548, Value(2.7)), X_80546, d_80547)}), ({ const Value t181733[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_80558)}; call(G.dim6_3307, undefined, t181733, uint32_t(2)); })}; invoke(t181731, NM(644), SITE(119679), t181732, uint32_t(2)); }); });
(void)({ const Value t181734 = self; ({ const Value t181735[] = {listed({f13346(a2_80555, r_80550, add(h4_80548, Value(3.0)), X_80546, d_80547), f13346(b_80556, r_80550, add(h4_80548, Value(3.0)), X_80546, d_80547), f13346(b_80556, 0.2, add(h4_80548, Value(4.0)), X_80546, d_80547), f13346(a2_80555, 0.2, add(h4_80548, Value(4.0)), X_80546, d_80547)}), ({ const Value t181736[] = {c2_80549, Value((f3_80558 * 1.05))}; call(G.dim6_3307, undefined, t181736, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181734, NM(644), SITE(119680), t181735, uint32_t(4)); }); });
}
} }
for (Walk t181737(listed({Value((-0.2)), Value(0.2)})); t181737.next();) { Value e_80562 = t181737.now();
(void)({ const Value t181738 = self; ({ const Value t181739[] = {add(add(X_80546, Value(1.95)), e_80562), Value((num(d_80547) - 1.95)), Value(0.0), h4_80548, Value(0.05), get(G.C2_3308, NM(1699), SITE(119681))}; invoke(t181738, NM(460), SITE(119682), t181739, uint32_t(6)); }); });
}
{ double i_80563 = 0.0;
for (; ({ double t181741 = i_80563; (t181741 < (num(h4_80548) / 0.8)); }); (i_80563 = (i_80563 + 1.0))) {
(void)({ const Value t181742 = self; ({ const Value t181743[] = {add(X_80546, Value(1.75)), add(X_80546, Value(2.15)), Value((0.4 + (i_80563 * 0.8))), Value((0.45 + (i_80563 * 0.8))), Value((num(d_80547) - 1.95)), get(G.C2_3308, NM(1699), SITE(119683))}; invoke(t181742, NM(341), SITE(119684), t181743, uint32_t(6)); }); });
} }
return undefined;
}
// function 103608
Value w13386(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_80782 = c.fn->held_()[0]; const Value K_80778 = c.fn->held_()[1]; const Value B12_80840 = c.fn->held_()[2]; const Value g_80781 = c.fn->held_()[3];  Value X_80841 = c[0]; Value i_80842 = c[1]; Value h4_80843 = c[2]; 
Value c2_80844 = ({ Value t182298 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_3308, NM(2258), SITE(119931)), lime_80782, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t182298, double(i32((num(call(h4_80843, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_80845 = less(({ const Value t182299[] = {Value(4.0)}; call(h4_80843, undefined, t182299, uint32_t(1)); }), Value(0.14), 0); double k_80846 = (0.2 * num(({ const Value t182300[] = {Value(5.0)}; call(h4_80843, undefined, t182300, uint32_t(1)); })));
if (lies3_80845) {
{
(void)({ const Value t182301 = K_80778; ({ const Value t182302[] = {add(X_80841, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_80846)), c2_80844}; invoke(t182301, NM(231), SITE(119932), t182302, uint32_t(5)); }); });
(void)({ const Value t182303 = K_80778; ({ const Value t182304[] = {X_80841, add(X_80841, Value(0.6)), Value((0.05 + k_80846)), Value((0.95 + k_80846)), Value(0.58), Value(0.58), ({ const Value t182305[] = {c2_80844, Value(0.9)}; call(G.dim6_3307, undefined, t182305, uint32_t(2)); })}; invoke(t182303, NM(418), SITE(119933), t182304, uint32_t(7)); }); });
(void)({ const Value t182306 = K_80778; ({ const Value t182307[] = {X_80841, Value((0.05 + k_80846)), Value((0.95 + k_80846)), Value(0.0), Value(0.5), ({ const Value t182308[] = {c2_80844, Value(0.7)}; call(G.dim6_3307, undefined, t182308, uint32_t(2)); })}; invoke(t182306, NM(84), SITE(119934), t182307, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t182309(listed({listed({Value(0.0), Value(0.3), ({ const Value t182311[] = {c2_80844, Value(0.9)}; call(G.dim6_3307, undefined, t182311, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t182312[] = {Value(6.0)}; call(h4_80843, undefined, t182312, uint32_t(1)); }), Value(0.5), 0) ? lime_80782 : c2_80844)}), listed({Value(0.6), Value(0.88), ({ const Value t182313[] = {c2_80844, Value(0.96)}; call(G.dim6_3307, undefined, t182313, uint32_t(2)); })})})); t182309.next();) { const Value t182310 = listOf(t182309.now()); Value y02_80847 = element(t182310, 0.0); Value y12_80848 = element(t182310, 1.0); Value q2_80849 = element(t182310, 2.0);
(void)({ const Value t182314 = K_80778; ({ const Value t182315[] = {add(X_80841, Value(0.29)), Value((0.34 + k_80846)), y02_80847, y12_80848, Value(0.29), q2_80849, Value(less(y12_80848, Value(0.8), 1))}; invoke(t182314, NM(744), SITE(119935), t182315, uint32_t(7)); }); });
}
if ((((Jmod(num(i_80842), 3.0) == 0.0) && less(add(X_80841, Value(4.0)), B12_80840, 0)) && !truthy(({ const Value t182318 = ({ const Value t182317 = g_80781; !truthy(t182317) ? t182317 : Value(({ Value t182316 = add(X_80841, Value(4.0)); less(t182316, element(g_80781, 0.0), 1); })); }); !truthy(t182318) ? t182318 : Value(less(X_80841, element(g_80781, 1.0), 0)); })))) {
(void)({ const Value t182319 = K_80778; ({ const Value t182320[] = {add(X_80841, Value(0.2)), Value(0.89), Value(0.3), add(X_80841, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t182321[] = {get(G.C2_3308, NM(621), SITE(119936)), Value((0.9 + (0.3 * num(({ const Value t182322[] = {Value(7.0)}; call(h4_80843, undefined, t182322, uint32_t(1)); })))))}; call(G.dim6_3307, undefined, t182321, uint32_t(2)); })}; invoke(t182319, NM(576), SITE(119937), t182320, uint32_t(8)); }); });
}
return undefined;
}
// free4 104147
bool f13423(Value a2_81088, Value b_81089, Value g_81081) { 
return !(less(a2_81088, add(element(g_81081, 1.0), Value(0.8)), 0) && less(b_81089, Value((num(element(g_81081, 0.0)) - 0.6)), 1));
}
// mixc9 105747
Value w13517(const Call& c) { Globals& G = *now_; (void)c;     Value a2_81530 = c[0]; Value b_81531 = c[1]; Value t_81532 = c[2]; 
return listed({({ const Value t184277[] = {element(a2_81530, 0.0), element(b_81531, 0.0), t_81532}; call(G.mix3_223, undefined, t184277, uint32_t(3)); }), ({ const Value t184278[] = {element(a2_81530, 1.0), element(b_81531, 1.0), t_81532}; call(G.mix3_223, undefined, t184278, uint32_t(3)); }), ({ const Value t184279[] = {element(a2_81530, 2.0), element(b_81531, 2.0), t_81532}; call(G.mix3_223, undefined, t184279, uint32_t(3)); })});
}
// D9 106337
Value f13651(Value v_82254) { 
return listed({element(v_82254, 0.0), Value((num(element(v_82254, 1.0)) - 7.0)), element(v_82254, 2.0)});
}
// function 106351
Value w13656(const Call& c) { (void)c;   const Value f3_82275 = c.fn->held_()[0];  Value q2_82278 = c[0]; 
return Value((({ Value t185369 = get(f3_82275, NM(77), SITE(121673)); less(t185369, Value((num(get(q2_82278, NM(95), SITE(121674))) - 0.05)), 1); }) && ({ Value t185370 = get(f3_82275, NM(77), SITE(121675)); less(t185370, add(get(q2_82278, NM(96), SITE(121676)), Value(0.05)), 0); })));
}
// function 106379
Value w13661(const Call& c) { (void)c;   Box* s2_82310 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_82312 = c[0]; 
return Value((({ Value t185429 = s2_82310->v; less(t185429, Value((num(get(e_82312, NM(95), SITE(121712))) - 2.0)), 1); }) && ({ Value t185430 = s2_82310->v; less(t185430, add(get(e_82312, NM(96), SITE(121713)), Value(2.0)), 0); })));
}
// A3 106480
Value f13707(Value d_82479, Value o_82480, Value y_82481, Value pt_82472, Value f3_82473, Value side7_82476, double last4_82474) { 
Value p_82482 = ({ const Value t185643[] = {f3_82473, Value((num(side7_82476) * (last4_82474 - num(o_82480)))), y_82481}; call(pt_82472, undefined, t185643, uint32_t(3)); });
return listed({({ Value t185644 = element(p_82482, 0.0); add(t185644, Value((num(get(f3_82473, NM(115), SITE(121875))) * num(d_82479)))); }), element(p_82482, 1.0), Value(({ Value t185645 = element(p_82482, 2.0); (num(t185645) - (num(get(f3_82473, NM(128), SITE(121876))) * num(d_82479))); }))});
}
// free 106605
Value w13741(const Call& c) { (void)c;      
return undefined;
}
// across2 106954
Value f13792(Value key7_82921, double o_82922, double w_82923, double y_82924, double h4_82925, Value put6_82875, Value f3_82919, Value out10_82866) { 
return ({ const Value t186295[] = {key7_82921, f13785(f3_82919, Value((o_82922 - (w_82923 / 2.0))), Value(y_82924), out10_82866), f13785(f3_82919, Value((o_82922 + (w_82923 / 2.0))), Value(y_82924), out10_82866), f13785(f3_82919, Value((o_82922 + (w_82923 / 2.0))), Value((y_82924 + h4_82925)), out10_82866), f13785(f3_82919, Value((o_82922 - (w_82923 / 2.0))), Value((y_82924 + h4_82925)), out10_82866)}; call(put6_82875, undefined, t186295, uint32_t(5)); });
}
// span22 107007
Value w13797(const Call& c) { Globals& G = *now_; (void)c;     Value p_82962 = c[0]; Value x_82963 = c[1]; 
return ({ const Value t186317[] = {({ const Value t186318 = p_82962; ({ const Value t186319[] = {Value(function(w13798, "", 1, {}, 2))}; invoke(t186318, NM(16), SITE(122526), t186319, uint32_t(1)); }); }), x_82963}; call(G.span5_3406, undefined, t186317, uint32_t(2)); });
}
// word2 108385
Value w13866(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83115 = c[0]; Value help_83116 = c[1]; Value bike2_83117 = c[2]; Value foot8_83118 = c[3]; 
Value b_83119 = ({ const Value t186604[] = {pos_83115}; call(G.beams2_3452, undefined, t186604, uint32_t(1)); });
if (less(pos_83115, Value(G.ASTRAY_3451), 1)) {
return listed({TX(8787), TX(4967)});
}
if (truthy(get(b_83119, NM(479), SITE(122743)))) {
return listed({glue({(equal(help_83116, Value(2.0)) ? glue({({ const Value t186605 = G.U_21; ({ const Value t186606[] = {TX(2440), pos_83115, Value(1.0)}; invoke(t186605, NM(77), SITE(122744), t186606, uint32_t(3)); }); }), TX(2441)}) : TX(8788)), TX(8789), (truthy(bike2_83117) ? TX(8790) : (truthy(foot8_83118) ? TX(8791) : TX(6655)))}), TX(4967)});
}
if (truthy(get(b_83119, NM(1493), SITE(122745)))) {
return null;
}
if (truthy(get(b_83119, NM(1737), SITE(122746)))) {
return listed({TX(8792), TX(2)});
}
return listed({(equal(help_83116, Value(2.0)) ? glue({TX(8793), ({ const Value t186607 = G.U_21; ({ const Value t186608[] = {TX(2440), Value((-num(pos_83115))), Value(1.0)}; invoke(t186607, NM(77), SITE(122747), t186608, uint32_t(3)); }); })}) : (equal(help_83116, Value(1.0)) ? TX(8794) : TX(8795))), TX(2)});
}
// up6 110832
Value f14010(Value u_83801, Value v_83802, bool far7_83792) { Globals& G = *now_; 
double k2_83803 = ({ double t188354 = (9.0 / Jmax(0.1, ({ Value t188352 = get(v_83802, NM(182), SITE(124190)); (num(t188352) - num(get(u_83801, NM(182), SITE(124191)))); }))); Jmin(Jmin(1.0, t188354), ((far7_83792 ? 60.0 : 9.0) / std::fabs(({ Value t188353 = get(v_83802, NM(217), SITE(124192)); (num(t188353) - num(get(u_83801, NM(217), SITE(124193)))); })))); });
return listed({({ const Value t188355[] = {element(get(u_83801, NM(221), SITE(124194)), 0.0), element(get(v_83802, NM(221), SITE(124195)), 0.0), Value(k2_83803)}; call(G.mix3_223, undefined, t188355, uint32_t(3)); }), add(({ const Value t188356[] = {element(get(u_83801, NM(221), SITE(124196)), 1.0), element(get(v_83802, NM(221), SITE(124197)), 1.0), Value(k2_83803)}; call(G.mix3_223, undefined, t188356, uint32_t(3)); }), Value(0.25)), ({ const Value t188357[] = {element(get(u_83801, NM(221), SITE(124198)), 2.0), element(get(v_83802, NM(221), SITE(124199)), 2.0), Value(k2_83803)}; call(G.mix3_223, undefined, t188357, uint32_t(3)); })});
}
// along 111791
Value w14180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84659 = c[0]; Value out10_84660 = c[1]; 
Value c2_84661 = get(i_84659, NM(1729), SITE(125923)); double n3_84662 = Jmax(1.0, std::ceil((({ Value t190032 = get(c2_84661, NM(223), SITE(125924)); (num(t190032) - num(get(c2_84661, NM(222), SITE(125925)))); }) / 40.0))); Value V3_84663 = Value(array()); bool wet7_84664 = !equal(({ const Value t190033 = self; ({ const Value t190034[] = {get(i_84659, NM(83), SITE(125926)), ({ const Value t190035 = self; ({ const Value t190036[] = {({ const Value t190037 = self; ({ const Value t190038[] = {get(i_84659, NM(83), SITE(125927)), out10_84660}; invoke(t190037, NM(173), SITE(125928), t190038, uint32_t(2)); }); }), get(i_84659, NM(394), SITE(125929))}; invoke(t190035, NM(3099), SITE(125930), t190036, uint32_t(2)); }); }), Value((num(get(i_84659, NM(188), SITE(125931))) - 3.0))}; invoke(t190033, NM(1472), SITE(125932), t190034, uint32_t(3)); }); }), null); Value at14_84665 = Value(function(w14181, "at14", 1, {Value(n3_84662), i_84659, c2_84661, out10_84660, Value(wet7_84664), self}, 2)); Value y02_84666 = ({ double t190040 = ({ Value t190039 = get(i_84659, NM(188), SITE(125933)); (num(t190039) - num(get(out10_84660, NM(8), SITE(125934)))); }); add(Value(t190040), get(c2_84661, NM(224), SITE(125935))); }); Value y12_84667 = ({ double t190042 = ({ Value t190041 = get(i_84659, NM(188), SITE(125936)); (num(t190041) - num(get(out10_84660, NM(8), SITE(125937)))); }); add(Value(t190042), get(c2_84661, NM(225), SITE(125938))); });
Value a2_84668 = ({ const Value t190043[] = {Value(0.0)}; call(at14_84665, undefined, t190043, uint32_t(1)); });
{ double e_84677 = 1.0;
for (; (e_84677 <= n3_84662); (e_84677 = (e_84677 + 1.0))) {
{
Value b_84678 = ({ const Value t190045[] = {Value(e_84677)}; call(at14_84665, undefined, t190045, uint32_t(1)); });
(void)({ const Value t190046 = V3_84663; ({ const Value t190047[] = {get(a2_84668, NM(7), SITE(125939)), y02_84666, get(a2_84668, NM(108), SITE(125940)), get(a2_84668, NM(853), SITE(125941)), Value(0.995), get(b_84678, NM(7), SITE(125942)), y02_84666, get(b_84678, NM(108), SITE(125943)), get(b_84678, NM(853), SITE(125944)), Value(0.995), get(b_84678, NM(7), SITE(125945)), y12_84667, get(b_84678, NM(108), SITE(125946)), get(b_84678, NM(853), SITE(125947)), Value(0.0), get(a2_84668, NM(7), SITE(125948)), y02_84666, get(a2_84668, NM(108), SITE(125949)), get(a2_84668, NM(853), SITE(125950)), Value(0.995), get(b_84678, NM(7), SITE(125951)), y12_84667, get(b_84678, NM(108), SITE(125952)), get(b_84678, NM(853), SITE(125953)), Value(0.0), get(a2_84668, NM(7), SITE(125954)), y12_84667, get(a2_84668, NM(108), SITE(125955)), get(a2_84668, NM(853), SITE(125956)), Value(0.0)}; invoke(t190046, NM(2), SITE(125957), t190047, uint32_t(30)); }); });
if ((less(get(a2_84668, NM(450), SITE(125958)), Value((-0.1)), 0) || less(get(b_84678, NM(450), SITE(125959)), Value((-0.1)), 0))) {
(void)({ const Value t190048 = V3_84663; ({ const Value t190049[] = {get(a2_84668, NM(7), SITE(125960)), add(y02_84666, get(a2_84668, NM(450), SITE(125961))), get(a2_84668, NM(108), SITE(125962)), get(a2_84668, NM(853), SITE(125963)), Value(0.995), get(b_84678, NM(7), SITE(125964)), add(y02_84666, get(b_84678, NM(450), SITE(125965))), get(b_84678, NM(108), SITE(125966)), get(b_84678, NM(853), SITE(125967)), Value(0.995), get(b_84678, NM(7), SITE(125968)), y02_84666, get(b_84678, NM(108), SITE(125969)), get(b_84678, NM(853), SITE(125970)), Value(0.99), get(a2_84668, NM(7), SITE(125971)), add(y02_84666, get(a2_84668, NM(450), SITE(125972))), get(a2_84668, NM(108), SITE(125973)), get(a2_84668, NM(853), SITE(125974)), Value(0.995), get(b_84678, NM(7), SITE(125975)), y02_84666, get(b_84678, NM(108), SITE(125976)), get(b_84678, NM(853), SITE(125977)), Value(0.99), get(a2_84668, NM(7), SITE(125978)), y02_84666, get(a2_84668, NM(108), SITE(125979)), get(a2_84668, NM(853), SITE(125980)), Value(0.99)}; invoke(t190048, NM(2), SITE(125981), t190049, uint32_t(30)); }); });
}
(void)(a2_84668 = b_84678);
}
} }
(void)({ const Value t190053 = ({ const Value t190050 = get(self, NM(312), SITE(125982)); ({ const Value t190051[] = {TX(2420), ({ const Value t190052[] = {V3_84663}; construct(global(NM(510), SITE(125983)), t190052, uint32_t(1)); })}; invoke(t190050, NM(1733), SITE(125984), t190051, uint32_t(2)); }); }); set(i_84659, NM(235), t190053, SITE(125985)); t190053; });
return undefined;
}
// legs 111830
Value w14185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_84714 = c[0]; Value ax2_84715 = c[1]; Value az_84716 = c[2]; Value ua_84717 = c[3]; Value bx2_84718 = c[4]; Value bz_84719 = c[5]; Value ub_84720 = c[6]; Value y_84721 = c[7]; Value y02_84722 = c[8]; Value down5_84723 = c[9]; Value c2_84724 = c[10]; 
double h4_84725 = ({ Value t190126 = get(c2_84724, NM(225), SITE(126071)); (num(t190126) - num(get(c2_84724, NM(224), SITE(126072)))); }); double v_84726 = Jmin(0.995, (({ Value t190127 = get(c2_84724, NM(225), SITE(126073)); (num(t190127) - num((less(get(c2_84724, NM(224), SITE(126076)), Value(0.04), 1) ? add(get(c2_84724, NM(224), SITE(126074)), Value(0.16)) : Value((Jmax(num(get(c2_84724, NM(224), SITE(126075))), 0.0) + 0.06))))); }) / h4_84725)); double k_84727 = Jmax(num(y02_84722), num(y_84721)); Value g_84728 = add(y_84721, down5_84723);
(void)({ const Value t190128 = V3_84714; ({ const Value t190129[] = {ax2_84715, g_84728, az_84716, ua_84717, Value(v_84726), bx2_84718, g_84728, bz_84719, ub_84720, Value(v_84726), bx2_84718, Value(k_84727), bz_84719, ub_84720, Value((v_84726 - 0.002)), ax2_84715, g_84728, az_84716, ua_84717, Value(v_84726), bx2_84718, Value(k_84727), bz_84719, ub_84720, Value((v_84726 - 0.002)), ax2_84715, Value(k_84727), az_84716, ua_84717, Value((v_84726 - 0.002))}; invoke(t190128, NM(2), SITE(126077), t190129, uint32_t(30)); }); });
return undefined;
}
// function 112637
Value w14284(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_85319 = c.fn->held_()[0];  Value n3_85329 = c[0]; Value i_85330 = c[1]; 
return ({ const Value t191484[] = {n3_85329, element(get(B12_85319, NM(274), SITE(127414)), i_85330), Value(0.55)}; call(G.mix10_3608, undefined, t191484, uint32_t(3)); });
}
// box 112658
Value w14288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85348 = c[0]; 
Value q2_85349 = ({ const Value t191528 = G.boxes2_3605; ({ const Value t191529[] = {d_85348}; invoke(t191528, NM(176), SITE(127449), t191529, uint32_t(1)); }); });
if (({ Value t191530 = q2_85349; !equal(t191530, ({ 0.0; undefined; })); })) {
return q2_85349;
}
double W8_85350 = 170.0; double H6_85351 = 220.0; Value k_85352 = ({ const Value t191536 = ({ Value t191531 = G.probe2_3604; if (!truthy(t191531)) { t191531 = ({ const Value t191532 = Value(function(w14289, "", 1, {Value(W8_85350), Value(H6_85351)}, 2)); ({ const Value t191533[] = {({ const Value t191534 = global(NM(5), SITE(127450)); ({ const Value t191535[] = {TX(18)}; invoke(t191534, NM(39), SITE(127451), t191535, uint32_t(1)); }); })}; call(t191532, undefined, t191533, uint32_t(1)); }); }); G.probe2_3604 = t191531; } t191531; }); set(self, NM(738), t191536, SITE(127452)); t191536; });
(void)({ const Value t191537 = k_85352; ({ const Value t191538[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t191537, NM(1039), SITE(127453), t191538, uint32_t(6)); }); });
(void)({ const Value t191539 = k_85352; ({ const Value t191540[] = {Value(0.0), Value(0.0), Value(W8_85350), Value(H6_85351)}; invoke(t191539, NM(1771), SITE(127454), t191540, uint32_t(4)); }); });
(void)({ const Value t191541 = k_85352; ({ const Value t191542[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W8_85350 / 2.0)), Value(0.0)}; invoke(t191541, NM(1039), SITE(127455), t191542, uint32_t(6)); }); });
(void)({ const Value t191543 = TX(1357); set(k_85352, NM(25), t191543, SITE(127456)); t191543; });
(void)({ const Value t191544 = k_85352; ({ const Value t191545[] = {element(({ const Value t191546[] = {d_85348}; call(G.path3_3606, undefined, t191546, uint32_t(1)); }), 0.0)}; invoke(t191544, NM(161), SITE(127457), t191545, uint32_t(1)); }); });
Value e_85353 = get(({ const Value t191547 = k_85352; ({ const Value t191548[] = {Value(0.0), Value(0.0), Value(W8_85350), Value(H6_85351)}; invoke(t191547, NM(1040), SITE(127458), t191548, uint32_t(4)); }); }), NM(629), SITE(127459));
double x02_85354 = W8_85350; double x12_85355 = (-1.0); double y02_85356 = H6_85351; double y12_85357 = (-1.0);
{ double y_85359 = 0.0;
for (; (y_85359 < H6_85351); (y_85359 = (y_85359 + 1.0))) {
{ double x_85360 = 0.0;
for (; (x_85360 < W8_85350); (x_85360 = (x_85360 + 1.0))) {
if (less(element(e_85353, ((({ double t191551 = (y_85359 * W8_85350); (t191551 + x_85360); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t191552 = x_85360; (t191552 < x02_85354); })) {
(void)(x02_85354 = x_85360);
}
if (({ double t191553 = x_85360; (t191553 > x12_85355); })) {
(void)(x12_85355 = x_85360);
}
if (({ double t191554 = y_85359; (t191554 < y02_85356); })) {
(void)(y02_85356 = y_85359);
}
if (({ double t191555 = y_85359; (t191555 > y12_85357); })) {
(void)(y12_85357 = y_85359);
}
}
}
} }
} }
(void)(q2_85349 = ((x12_85355 < 0.0) ? null : listed({Value(((x02_85354 - (W8_85350 / 2.0)) * 2.0)), Value((y02_85356 * 2.0)), Value((((x12_85355 + 1.0) - (W8_85350 / 2.0)) * 2.0)), Value(((y12_85357 + 1.0) * 2.0))})));
(void)({ const Value t191556 = G.boxes2_3605; ({ const Value t191557[] = {d_85348, q2_85349}; invoke(t191556, NM(179), SITE(127460), t191557, uint32_t(2)); }); });
return q2_85349;
}
// bx 113905
Value w14316(const Call& c) { Globals& G = *now_; (void)c;     Value x02_85454 = c[0]; Value y02_85455 = c[1]; Value x12_85456 = c[2]; Value y12_85457 = c[3]; Value t191672 = c[4]; if (t191672.undef()) t191672 = Value(0.0); Value r_85458 = t191672; 
return ({ const Value t191673[] = {listed({x02_85454, y02_85455, r_85458}), listed({x12_85456, y02_85455, r_85458}), listed({x12_85456, y12_85457, r_85458}), listed({x02_85454, y12_85457, r_85458})}; call(G.pp_3627, undefined, t191673, uint32_t(4)); });
}
// nose 114241
Value w14344(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85566 = c[0]; 
(void)({ const Value t191895 = P14_85566; ({ const Value t191896[] = {TX(8837), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t191895, NM(1806), SITE(127572), t191896, uint32_t(4)); }); });
(void)({ const Value t191897 = P14_85566; ({ const Value t191898[] = {TX(8838), Value(0.7), TX(2505), Value(0.8)}; invoke(t191897, NM(1805), SITE(127573), t191898, uint32_t(4)); }); });
(void)({ const Value t191899 = P14_85566; ({ const Value t191900[] = {({ const Value t191901[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan2_3630, undefined, t191901, uint32_t(7)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t191899, NM(183), SITE(127574), t191900, uint32_t(4)); }); });
(void)({ const Value t191902 = P14_85566; ({ const Value t191903[] = {({ const Value t191904[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx_3628, undefined, t191904, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t191902, NM(181), SITE(127575), t191903, uint32_t(3)); }); });
(void)({ const Value t191905 = P14_85566; ({ const Value t191906[] = {({ const Value t191907[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx_3628, undefined, t191907, uint32_t(5)); }), TX(1423)}; invoke(t191905, NM(181), SITE(127576), t191906, uint32_t(2)); }); });
(void)f4564(P14_85566, TX(180), Value(59.0), 67.0, 9.0, TX(1423), undefined);
(void)({ const Value t191908 = P14_85566; ({ const Value t191909[] = {TX(1857), ({ const Value t191910[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov_3629, undefined, t191910, uint32_t(4)); })}; invoke(t191908, NM(257), SITE(127577), t191909, uint32_t(2)); }); });
(void)({ const Value t191911 = P14_85566; ({ const Value t191912[] = {({ const Value t191913[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3628, undefined, t191913, uint32_t(5)); }), TX(1423)}; invoke(t191911, NM(96), SITE(127578), t191912, uint32_t(2)); }); });
return undefined;
}
// over 114660
Value w14377(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85626 = c[0]; 
(void)({ const Value t192299 = P14_85626; ({ const Value t192300[] = {({ const Value t192301[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx_3628, undefined, t192301, uint32_t(5)); }), TX(2549)}; invoke(t192299, NM(181), SITE(127693), t192300, uint32_t(2)); }); });
(void)({ Arr* t192302 = array(5); t192302->push(P14_85626); t192302->push(Value(50.0)); t192302->push(Value(152.0)); t192302->push(Value(163.0)); spread(t192302, get(G.LTS_3665, NM(3241), SITE(127694))); const Value t192302r = call(G.beam_3662, undefined, t192302->a, uint32_t(t192302->n)); keep(t192302); t192302r; });
return undefined;
}
// lid 114887
Value w14392(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85679 = c[0]; 
(void)({ const Value t192491 = P14_85679; ({ const Value t192492[] = {({ const Value t192493[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx_3628, undefined, t192493, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t192491, NM(181), SITE(127746), t192492, uint32_t(3)); }); });
(void)({ const Value t192494 = P14_85679; ({ const Value t192495[] = {({ const Value t192496[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx_3628, undefined, t192496, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t192494, NM(181), SITE(127747), t192495, uint32_t(3)); }); });
return undefined;
}
// back 115442
Value w14432(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85769 = c[0]; 
(void)({ const Value t193174 = P14_85769; ({ const Value t193175[] = {({ const Value t193176[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx_3628, undefined, t193176, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.5)}; invoke(t193174, NM(183), SITE(127927), t193175, uint32_t(4)); }); });
(void)({ const Value t193177[] = {P14_85769, ({ const Value t193178[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx_3628, undefined, t193178, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one6_3671, undefined, t193177, uint32_t(5)); });
(void)({ const Value t193179 = P14_85769; ({ const Value t193180[] = {({ const Value t193181[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx_3628, undefined, t193181, uint32_t(5)); }), TX(1575), Value(0.14)}; invoke(t193179, NM(181), SITE(127928), t193180, uint32_t(3)); }); });
for (Walk t193182(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t193182.next();) { const Value t193183 = listOf(t193182.now()); Value x_85770 = element(t193183, 0.0); Value c2_85771 = element(t193183, 1.0);
{
(void)({ const Value t193184 = P14_85769; ({ const Value t193185[] = {({ const Value t193186[] = {listed({x_85770, Value(112.0), Value(0.0)}), listed({add(x_85770, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_85770) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_3627, undefined, t193186, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t193184, NM(181), SITE(127929), t193185, uint32_t(2)); }); });
(void)({ const Value t193187 = P14_85769; ({ const Value t193188[] = {({ const Value t193189[] = {x_85770, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov_3629, undefined, t193189, uint32_t(4)); }), c2_85771}; invoke(t193187, NM(181), SITE(127930), t193188, uint32_t(2)); }); });
}
}
(void)({ const Value t193190[] = {P14_85769, Value(40.0), Value(58.0), TX(1423), Value(98.0), Value(88.0)}; call(G.bump2_6676, undefined, t193190, uint32_t(6)); });
(void)({ const Value t193191[] = {P14_85769, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(8928), Value(true), Value(1.4), TX(2510)}; call(G.lam_6673, undefined, t193191, uint32_t(6)); });
(void)({ const Value t193192 = P14_85769; ({ const Value t193193[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t193192, NM(573), SITE(127931), t193193, uint32_t(4)); }); });
(void)({ const Value t193194 = P14_85769; ({ const Value t193195[] = {({ const Value t193196[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx_3628, undefined, t193196, uint32_t(5)); }), TX(45)}; invoke(t193194, NM(96), SITE(127932), t193195, uint32_t(2)); }); });
(void)({ const Value t193197 = P14_85769; ({ const Value t193198[] = {({ const Value t193199[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx_3628, undefined, t193199, uint32_t(5)); }), TX(2510)}; invoke(t193197, NM(181), SITE(127933), t193198, uint32_t(2)); }); });
(void)({ const Value t193200[] = {P14_85769, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_3643, undefined, t193200, uint32_t(4)); });
return undefined;
}
// lid 115716
Value w14451(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85822 = c[0]; 
(void)({ const Value t193536 = P14_85822; ({ const Value t193537[] = {({ const Value t193538[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3628, undefined, t193538, uint32_t(4)); }), TX(2562)}; invoke(t193536, NM(181), SITE(128033), t193537, uint32_t(2)); }); });
(void)({ const Value t193539 = P14_85822; ({ const Value t193540[] = {({ const Value t193541[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3628, undefined, t193541, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t193539, NM(181), SITE(128034), t193540, uint32_t(3)); }); });
return undefined;
}
// first 116577
Value w14519(const Call& c) { (void)c;     Value P14_85951 = c[0]; Value back5_85952 = c[1]; 
Value d_85953 = TX(8986);
if (truthy(back5_85952)) {
{
(void)({ const Value t194290 = P14_85951; ({ const Value t194291[] = {d_85953, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t194290, NM(181), SITE(128241), t194291, uint32_t(2)); }); });
(void)({ const Value t194292 = P14_85951; ({ const Value t194293[] = {d_85953, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194292, NM(236), SITE(128242), t194293, uint32_t(4)); }); });
}
}
return undefined;
}
// back 117021
Value w14548(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86047 = c[0]; 
(void)({ const Value t194734 = P14_86047; ({ const Value t194735[] = {({ const Value t194736[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx_3628, undefined, t194736, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194734, NM(183), SITE(128389), t194735, uint32_t(4)); }); });
(void)({ const Value t194737[] = {P14_86047, ({ const Value t194738[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx_3628, undefined, t194738, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one6_3671, undefined, t194737, uint32_t(5)); });
for (Walk t194739(listed({Value(60.0)})); t194739.next();) { Value x_86048 = t194739.now();
(void)({ const Value t194740 = P14_86047; ({ const Value t194741[] = {glue({TX(1643), x_86048, TX(8977), x_86048, TX(9016)}), Value(0.8), TX(2505), Value(0.4)}; invoke(t194740, NM(1805), SITE(128390), t194741, uint32_t(4)); }); });
}
(void)({ const Value t194742[] = {P14_86047}; call(G.bare3_3720, undefined, t194742, uint32_t(1)); });
(void)({ const Value t194743[] = {P14_86047, Value(92.0), Value(390.0)}; call(G.tops_3707, undefined, t194743, uint32_t(3)); });
(void)({ const Value t194744 = P14_86047; ({ const Value t194745[] = {TX(8979), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t194744, NM(183), SITE(128391), t194745, uint32_t(4)); }); });
return undefined;
}
// nose 118236
Value w14636(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86290 = c[0]; 
(void)f4615(P14_86290, Value(1.0));
(void)({ const Value t196339[] = {P14_86290, TX(180), ({ const Value t196340[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3628, undefined, t196340, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196339, uint32_t(3)); });
(void)({ const Value t196341[] = {P14_86290, TX(1857), ({ const Value t196342[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3628, undefined, t196342, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196341, uint32_t(3)); });
return undefined;
}
// tan 121106
Value f14784(Value i_86989, Value shut3_86980, Value n3_86981, Value a2_86979) { 
Value p_86990 = f14782(i_86989, shut3_86980, a2_86979, n3_86981); Value u_86991 = f14782(Value((num(i_86989) - 1.0)), shut3_86980, a2_86979, n3_86981); Value v_86992 = f14782(add(i_86989, Value(1.0)), shut3_86980, a2_86979, n3_86981); double l_86993 = ({ double t201514 = f14783(p_86990, u_86991); (t201514 + f14783(v_86992, p_86990)); });
return (truthy(({ const Value t201517 = element(p_86990, 2.0); truthy(t201517) ? t201517 : Value((!truthy(shut3_86980) && (equal(i_86989, Value(0.0)) || equal(i_86989, Value((num(n3_86981) - 1.0)))))); })) ? null : listed({Value((({ Value t201515 = element(v_86992, 0.0); (num(t201515) - num(element(u_86991, 0.0))); }) / l_86993)), Value((({ Value t201516 = element(v_86992, 1.0); (num(t201516) - num(element(u_86991, 1.0))); }) / l_86993))}));
}
// back3 121212
Value w14811(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87124 = c[0]; Value d_87125 = c[1]; Value y02_87126 = c[2]; Value y12_87127 = c[3]; 
if (truthy(get(get(P14_87124, NM(112), SITE(130730)), NM(540), SITE(130731)))) {
return undefined;
}
(void)({ const Value t201693 = P14_87124; ({ const Value t201694[] = {d_87125, G.SUIT2_3798}; invoke(t201693, NM(181), SITE(130732), t201694, uint32_t(2)); }); });
(void)({ const Value t201695 = P14_87124; ({ const Value t201696[] = {d_87125, y02_87126, y12_87127, listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t201695, NM(236), SITE(130733), t201696, uint32_t(4)); }); });
(void)({ const Value t201697 = P14_87124; ({ const Value t201698[] = {d_87125, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.2), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t201697, NM(1804), SITE(130734), t201698, uint32_t(4)); }); });
(void)({ const Value t201699 = P14_87124; ({ const Value t201700[] = {d_87125, Value(0.4), TX(1424), Value(0.6)}; invoke(t201699, NM(183), SITE(130735), t201700, uint32_t(4)); }); });
return undefined;
}
// dash 121682
Value w14827(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87238 = c[0]; 
(void)({ const Value t202649 = P14_87238; ({ const Value t202650[] = {({ const Value t202651[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box6_3787, undefined, t202651, uint32_t(5)); }), TX(1424)}; invoke(t202649, NM(181), SITE(131061), t202650, uint32_t(2)); }); });
(void)({ const Value t202652 = P14_87238; ({ const Value t202653[] = {({ const Value t202654[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box6_3787, undefined, t202654, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t202652, NM(236), SITE(131062), t202653, uint32_t(4)); }); });
(void)({ const Value t202655 = P14_87238; ({ const Value t202656[] = {({ const Value t202657[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box6_3787, undefined, t202657, uint32_t(4)); }), TX(1424)}; invoke(t202655, NM(181), SITE(131063), t202656, uint32_t(2)); }); });
Value d_87239 = ({ const Value t202658[] = {TX(10255)}; call(G.shut_3784, undefined, t202658, uint32_t(1)); });
(void)({ const Value t202659 = P14_87238; ({ const Value t202660[] = {d_87239, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t202659, NM(181), SITE(131064), t202660, uint32_t(2)); }); });
(void)({ const Value t202661 = P14_87238; ({ const Value t202662[] = {d_87239, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t202661, NM(236), SITE(131065), t202662, uint32_t(4)); }); });
(void)({ const Value t202663 = P14_87238; ({ const Value t202664[] = {({ const Value t202665[] = {TX(10256)}; call(G.run4_3785, undefined, t202665, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t202663, NM(183), SITE(131066), t202664, uint32_t(4)); }); });
(void)({ const Value t202666 = P14_87238; ({ const Value t202667[] = {({ const Value t202668[] = {TX(10257)}; call(G.shut_3784, undefined, t202668, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t202666, NM(236), SITE(131067), t202667, uint32_t(4)); }); });
(void)({ const Value t202669 = P14_87238; ({ const Value t202670[] = {({ const Value t202671[] = {TX(10258)}; call(G.run4_3785, undefined, t202671, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t202669, NM(183), SITE(131068), t202670, uint32_t(4)); }); });
(void)({ const Value t202672 = P14_87238; ({ const Value t202673[] = {({ const Value t202674[] = {TX(10259)}; call(G.shut_3784, undefined, t202674, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t202672, NM(236), SITE(131069), t202673, uint32_t(4)); }); });
(void)({ const Value t202675 = P14_87238; ({ const Value t202676[] = {({ const Value t202677[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3787, undefined, t202677, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t202675, NM(181), SITE(131070), t202676, uint32_t(2)); }); });
(void)({ const Value t202678 = P14_87238; ({ const Value t202679[] = {({ const Value t202680[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3787, undefined, t202680, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t202678, NM(183), SITE(131071), t202679, uint32_t(4)); }); });
(void)({ const Value t202681 = P14_87238; ({ const Value t202682[] = {({ const Value t202683[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box6_3787, undefined, t202683, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t202681, NM(181), SITE(131072), t202682, uint32_t(2)); }); });
Value G16_87240 = ({ const Value t202684[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box6_3787, undefined, t202684, uint32_t(5)); });
(void)({ const Value t202685 = P14_87238; ({ const Value t202686[] = {G16_87240, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t202685, NM(181), SITE(131073), t202686, uint32_t(2)); }); });
(void)({ const Value t202687 = P14_87238; ({ const Value t202688[] = {G16_87240, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t202687, NM(236), SITE(131074), t202688, uint32_t(4)); }); });
(void)({ const Value t202689 = P14_87238; ({ const Value t202690[] = {G16_87240, Value(0.3), TX(1424), Value(0.7)}; invoke(t202689, NM(183), SITE(131075), t202690, uint32_t(4)); }); });
for (Walk t202691(listed({Value((-1.0)), Value(1.0)})); t202691.next();) { Value k_87241 = t202691.now();
for (Walk t202692(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t202692.next();) { const Value t202693 = listOf(t202692.now()); Value x_87242 = element(t202693, 0.0); Value y_87243 = element(t202693, 1.0); Value c2_87244 = element(t202693, 2.0);
{
(void)({ const Value t202694 = P14_87238; ({ const Value t202695[] = {({ const Value t202696[] = {Value((1.0 + (num(k_87241) * num(x_87242)))), y_87243, Value(1.05)}; call(G.ov2_3786, undefined, t202696, uint32_t(3)); }), c2_87244}; invoke(t202694, NM(181), SITE(131076), t202695, uint32_t(2)); }); });
(void)({ const Value t202697 = P14_87238; ({ const Value t202698[] = {({ const Value t202699[] = {Value((1.0 + (num(k_87241) * num(x_87242)))), y_87243, Value(1.05)}; call(G.ov2_3786, undefined, t202699, uint32_t(3)); }), Value(0.2), TX(1424), Value(0.7)}; invoke(t202697, NM(183), SITE(131077), t202698, uint32_t(4)); }); });
}
}
}
(void)({ const Value t202700[] = {P14_87238, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent3_3795, undefined, t202700, uint32_t(7)); });
(void)({ const Value t202701 = P14_87238; ({ const Value t202702[] = {({ const Value t202703[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box6_3787, undefined, t202703, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202701, NM(181), SITE(131078), t202702, uint32_t(2)); }); });
(void)({ const Value t202704 = P14_87238; ({ const Value t202705[] = {({ const Value t202706[] = {TX(10260)}; call(G.shut_3784, undefined, t202706, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t202704, NM(236), SITE(131079), t202705, uint32_t(4)); }); });
(void)({ const Value t202707 = P14_87238; ({ const Value t202708[] = {TX(10261), Value(0.4), TX(1424), Value(0.8)}; invoke(t202707, NM(183), SITE(131080), t202708, uint32_t(4)); }); });
(void)({ const Value t202709 = P14_87238; ({ const Value t202710[] = {TX(10262), Value(0.4), TX(1424), Value(0.8)}; invoke(t202709, NM(183), SITE(131081), t202710, uint32_t(4)); }); });
(void)({ const Value t202711 = P14_87238; ({ const Value t202712[] = {({ const Value t202713[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3787, undefined, t202713, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t202711, NM(181), SITE(131082), t202712, uint32_t(2)); }); });
(void)({ const Value t202714 = P14_87238; ({ const Value t202715[] = {({ const Value t202716[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3787, undefined, t202716, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t202714, NM(183), SITE(131083), t202715, uint32_t(4)); }); });
(void)({ const Value t202717 = P14_87238; ({ const Value t202718[] = {({ const Value t202719[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box6_3787, undefined, t202719, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t202717, NM(183), SITE(131084), t202718, uint32_t(4)); }); });
(void)({ const Value t202720 = P14_87238; ({ const Value t202721[] = {TX(10263), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t202720, NM(183), SITE(131085), t202721, uint32_t(4)); }); });
{ double i_87245 = 0.0;
for (; (i_87245 < 4.0); (i_87245 = (i_87245 + 1.0))) {
for (Walk t202723(listed({Value(44.4), Value(49.0)})); t202723.next();) { Value x_87246 = t202723.now();
{
Value y_87247 = ({ const Value t202724[] = {Value(((-22.6) - (i_87245 * 1.55)))}; call(G.R_3778, undefined, t202724, uint32_t(1)); });
(void)({ const Value t202725 = P14_87238; ({ const Value t202726[] = {({ const Value t202727[] = {Value((num(x_87246) - 1.0)), Value((num(y_87247) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box6_3787, undefined, t202727, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t202725, NM(181), SITE(131086), t202726, uint32_t(3)); }); });
(void)({ const Value t202728 = P14_87238; ({ const Value t202729[] = {({ const Value t202730[] = {add(x_87246, Value(1.7)), y_87247, Value(0.25)}; call(G.ov2_3786, undefined, t202730, uint32_t(3)); }), (truthy(i_87245) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t202728, NM(181), SITE(131087), t202729, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t202731 = P14_87238; ({ const Value t202732[] = {({ const Value t202733[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3787, undefined, t202733, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t202731, NM(181), SITE(131088), t202732, uint32_t(2)); }); });
(void)({ const Value t202734 = P14_87238; ({ const Value t202735[] = {({ const Value t202736[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3787, undefined, t202736, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t202734, NM(236), SITE(131089), t202735, uint32_t(4)); }); });
(void)({ const Value t202737 = P14_87238; ({ const Value t202738[] = {({ const Value t202739[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3787, undefined, t202739, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t202737, NM(183), SITE(131090), t202738, uint32_t(4)); }); });
(void)({ const Value t202740 = P14_87238; ({ const Value t202741[] = {({ const Value t202742[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3787, undefined, t202742, uint32_t(5)); }), TX(1424)}; invoke(t202740, NM(181), SITE(131091), t202741, uint32_t(2)); }); });
(void)({ const Value t202743 = P14_87238; ({ const Value t202744[] = {({ const Value t202745[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3787, undefined, t202745, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t202743, NM(183), SITE(131092), t202744, uint32_t(4)); }); });
(void)({ const Value t202746 = P14_87238; ({ const Value t202747[] = {({ const Value t202748[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box6_3787, undefined, t202748, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t202746, NM(181), SITE(131093), t202747, uint32_t(3)); }); });
(void)({ const Value t202749 = P14_87238; ({ const Value t202750[] = {({ const Value t202751[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov2_3786, undefined, t202751, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202749, NM(181), SITE(131094), t202750, uint32_t(2)); }); });
(void)({ const Value t202752 = P14_87238; ({ const Value t202753[] = {({ const Value t202754[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov2_3786, undefined, t202754, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202752, NM(181), SITE(131095), t202753, uint32_t(2)); }); });
{ double i_87248 = 0.0;
for (; (i_87248 < 5.0); (i_87248 = (i_87248 + 1.0))) {
(void)({ const Value t202756 = P14_87238; ({ const Value t202757[] = {({ const Value t202758[] = {Value((39.7 + (i_87248 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box6_3787, undefined, t202758, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t202756, NM(181), SITE(131096), t202757, uint32_t(2)); }); });
} }
{ double i_87249 = 0.0;
for (; (i_87249 < 5.0); (i_87249 = (i_87249 + 1.0))) {
{
(void)({ const Value t202760 = P14_87238; ({ const Value t202761[] = {({ const Value t202762[] = {Value((35.2 + (i_87249 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box6_3787, undefined, t202762, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t202760, NM(181), SITE(131097), t202761, uint32_t(2)); }); });
(void)({ const Value t202763 = P14_87238; ({ const Value t202764[] = {glue({TX(1643), Value((36.1 + (i_87249 * 3.75))), TX(10264)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t202763, NM(183), SITE(131098), t202764, uint32_t(4)); }); });
}
} }
(void)({ const Value t202765 = P14_87238; ({ const Value t202766[] = {({ const Value t202767[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box6_3787, undefined, t202767, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t202765, NM(181), SITE(131099), t202766, uint32_t(2)); }); });
for (Walk t202768(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t202768.next();) { const Value t202769 = listOf(t202768.now()); Value y_87250 = element(t202769, 0.0); Value x_87251 = element(t202769, 1.0); Value c2_87252 = element(t202769, 2.0);
{
(void)({ const Value t202770 = P14_87238; ({ const Value t202771[] = {glue({TX(10265), y_87250, TX(10266)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t202770, NM(183), SITE(131100), t202771, uint32_t(3)); }); });
(void)({ const Value t202772 = P14_87238; ({ const Value t202773[] = {({ const Value t202774[] = {x_87251, Value((num(y_87250) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box6_3787, undefined, t202774, uint32_t(5)); }), c2_87252, Value(0.85)}; invoke(t202772, NM(181), SITE(131101), t202773, uint32_t(3)); }); });
}
}
(void)({ const Value t202775 = P14_87238; ({ const Value t202776[] = {({ const Value t202777[] = {TX(10267)}; call(G.shut_3784, undefined, t202777, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t202775, NM(181), SITE(131102), t202776, uint32_t(2)); }); });
(void)({ const Value t202778 = P14_87238; ({ const Value t202779[] = {({ const Value t202780[] = {TX(10268)}; call(G.shut_3784, undefined, t202780, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t202778, NM(181), SITE(131103), t202779, uint32_t(2)); }); });
(void)({ const Value t202781 = P14_87238; ({ const Value t202782[] = {TX(10269), Value(1.3), TX(2531)}; invoke(t202781, NM(183), SITE(131104), t202782, uint32_t(3)); }); });
(void)({ const Value t202783 = P14_87238; ({ const Value t202784[] = {({ const Value t202785[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3786, undefined, t202785, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202783, NM(181), SITE(131105), t202784, uint32_t(2)); }); });
(void)({ const Value t202786 = P14_87238; ({ const Value t202787[] = {({ const Value t202788[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3786, undefined, t202788, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t202786, NM(236), SITE(131106), t202787, uint32_t(4)); }); });
return undefined;
}
// front 123079
Value w14876(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87455 = c[0]; 
Value c2_87456 = ({ const Value t205581[] = {P14_87455}; call(G.under6_3810, undefined, t205581, uint32_t(1)); });
(void)({ const Value t205582 = P14_87455; ({ const Value t205583[] = {({ const Value t205584[] = {TX(10808)}; call(G.shut_3784, undefined, t205584, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t205582, NM(181), SITE(132024), t205583, uint32_t(2)); }); });
(void)({ const Value t205585[] = {P14_87455, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_3800, undefined, t205585, uint32_t(2)); });
(void)({ const Value t205586[] = {P14_87455, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205586, uint32_t(3)); });
(void)({ const Value t205587[] = {P14_87455, ({ const Value t205588[] = {TX(10809)}; call(G.half2_3782, undefined, t205588, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_3801, undefined, t205587, uint32_t(4)); });
(void)({ const Value t205589[] = {P14_87455, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t205589, uint32_t(2)); });
Value t_87457 = ({ const Value t205590[] = {TX(10810)}; call(G.half2_3782, undefined, t205590, uint32_t(1)); });
(void)({ const Value t205591 = P14_87455; ({ const Value t205592[] = {t_87457}; invoke(t205591, NM(181), SITE(132025), t205592, uint32_t(1)); }); });
(void)({ const Value t205593 = P14_87455; ({ const Value t205594[] = {t_87457, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205593, NM(236), SITE(132026), t205594, uint32_t(4)); }); });
(void)({ const Value t205595[] = {P14_87455, Value(121.6), Value(1.0)}; call(G.hat2_3803, undefined, t205595, uint32_t(3)); });
(void)({ const Value t205596[] = {P14_87455, TX(10811), Value(3.2), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205596, uint32_t(5)); });
(void)({ const Value t205597[] = {P14_87455, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205597, uint32_t(3)); });
Value l_87458 = ({ const Value t205598[] = {TX(10812)}; call(G.half2_3782, undefined, t205598, uint32_t(1)); });
(void)({ const Value t205599 = P14_87455; ({ const Value t205600[] = {l_87458, c2_87456}; invoke(t205599, NM(181), SITE(132027), t205600, uint32_t(2)); }); });
(void)({ const Value t205601 = P14_87455; ({ const Value t205602[] = {l_87458, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t205601, NM(236), SITE(132028), t205602, uint32_t(4)); }); });
(void)({ const Value t205603 = P14_87455; ({ const Value t205604[] = {l_87458, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.16), TX(1424), Value(0.05)}), listed({Value(0.84), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t205603, NM(1804), SITE(132029), t205604, uint32_t(4)); }); });
(void)({ const Value t205605 = P14_87455; ({ const Value t205606[] = {l_87458, Value(0.45), TX(1424), Value(0.55)}; invoke(t205605, NM(183), SITE(132030), t205606, uint32_t(4)); }); });
(void)({ const Value t205607 = P14_87455; ({ const Value t205608[] = {({ const Value t205609[] = {TX(10813)}; call(G.shut_3784, undefined, t205609, uint32_t(1)); }), TX(1446)}; invoke(t205607, NM(96), SITE(132031), t205608, uint32_t(2)); }); });
(void)({ const Value t205610 = P14_87455; ({ const Value t205611[] = {({ const Value t205612[] = {TX(10814)}; call(G.shut_3784, undefined, t205612, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t205610, NM(96), SITE(132032), t205611, uint32_t(3)); }); });
(void)({ const Value t205613 = P14_87455; ({ const Value t205614[] = {({ const Value t205615[] = {TX(10815)}; call(G.half2_3782, undefined, t205615, uint32_t(1)); }), TX(1424)}; invoke(t205613, NM(181), SITE(132033), t205614, uint32_t(2)); }); });
{ double y_87463 = 36.0;
for (; (y_87463 < 66.0); (void)(y_87463 = (y_87463 + 2.6))) {
(void)({ const Value t205617 = P14_87455; ({ const Value t205618[] = {glue({TX(10816), ({ const Value t205619[] = {Value(y_87463)}; call(G.R_3778, undefined, t205619, uint32_t(1)); }), TX(10817)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t205617, NM(183), SITE(132034), t205618, uint32_t(4)); }); });
} }
for (Walk t205620(listed({listed({TX(10818), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10819), Value(4.4), TX(2531)})})); t205620.next();) { const Value t205621 = listOf(t205620.now()); Value d_87464 = element(t205621, 0.0); Value w_87465 = element(t205621, 1.0); Value q2_87466 = element(t205621, 2.0);
{
(void)({ const Value t205622 = P14_87455; ({ const Value t205623[] = {d_87464, add(w_87465, Value(0.5)), TX(1424), Value(0.7)}; invoke(t205622, NM(1805), SITE(132035), t205623, uint32_t(4)); }); });
(void)({ const Value t205624 = P14_87455; ({ const Value t205625[] = {d_87464, w_87465, q2_87466, Value(1.0)}; invoke(t205624, NM(1805), SITE(132036), t205625, uint32_t(4)); }); });
(void)({ const Value t205626 = P14_87455; ({ const Value t205627[] = {d_87464, Value((num(w_87465) * 0.25)), TX(1575), Value(0.45)}; invoke(t205626, NM(1805), SITE(132037), t205627, uint32_t(4)); }); });
}
}
(void)({ const Value t205628[] = {P14_87455, Value(30.0), Value(12.0)}; call(G.tread_3807, undefined, t205628, uint32_t(3)); });
(void)({ const Value t205629 = P14_87455; ({ const Value t205630[] = {TX(10820), Value(0.9), TX(2531), Value(0.9)}; invoke(t205629, NM(1805), SITE(132038), t205630, uint32_t(4)); }); });
(void)({ const Value t205631 = P14_87455; ({ const Value t205632[] = {({ const Value t205633[] = {TX(10821)}; call(G.shut_3784, undefined, t205633, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t205631, NM(96), SITE(132039), t205632, uint32_t(2)); }); });
(void)({ const Value t205634 = P14_87455; ({ const Value t205635[] = {({ const Value t205636[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov2_3786, undefined, t205636, uint32_t(3)); }), TX(2531)}; invoke(t205634, NM(96), SITE(132040), t205635, uint32_t(2)); }); });
Value g_87459 = ({ const Value t205637[] = {TX(10822)}; call(G.half2_3782, undefined, t205637, uint32_t(1)); });
(void)({ const Value t205638 = P14_87455; ({ const Value t205639[] = {g_87459}; invoke(t205638, NM(181), SITE(132041), t205639, uint32_t(1)); }); });
(void)({ const Value t205640 = P14_87455; ({ const Value t205641[] = {g_87459, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205640, NM(236), SITE(132042), t205641, uint32_t(4)); }); });
(void)({ const Value t205642 = P14_87455; ({ const Value t205643[] = {g_87459, Value(0.4), TX(2505), Value(0.8)}; invoke(t205642, NM(183), SITE(132043), t205643, uint32_t(4)); }); });
(void)({ const Value t205644 = P14_87455; ({ const Value t205645[] = {({ const Value t205646[] = {TX(10823)}; call(G.run4_3785, undefined, t205646, uint32_t(1)); }), Value(1.4), TX(1446), Value(1.0)}; invoke(t205644, NM(1805), SITE(132044), t205645, uint32_t(4)); }); });
Value n3_87460 = ({ const Value t205647[] = {TX(10824)}; call(G.half2_3782, undefined, t205647, uint32_t(1)); });
(void)({ const Value t205648 = P14_87455; ({ const Value t205649[] = {n3_87460}; invoke(t205648, NM(181), SITE(132045), t205649, uint32_t(1)); }); });
(void)({ const Value t205650 = P14_87455; ({ const Value t205651[] = {n3_87460, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t205650, NM(236), SITE(132046), t205651, uint32_t(4)); }); });
(void)({ const Value t205652 = P14_87455; ({ const Value t205653[] = {n3_87460, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t205652, NM(1804), SITE(132047), t205653, uint32_t(4)); }); });
(void)({ const Value t205654 = P14_87455; ({ const Value t205655[] = {n3_87460, Value(0.45), TX(2505), Value(0.8)}; invoke(t205654, NM(183), SITE(132048), t205655, uint32_t(4)); }); });
Value m3_87461 = ({ const Value t205656[] = {TX(10825)}; call(G.half2_3782, undefined, t205656, uint32_t(1)); });
(void)({ const Value t205657 = P14_87455; ({ const Value t205658[] = {m3_87461, TX(1424)}; invoke(t205657, NM(181), SITE(132049), t205658, uint32_t(2)); }); });
(void)({ const Value t205659 = P14_87455; ({ const Value t205660[] = {({ const Value t205661[] = {TX(10826)}; call(G.half2_3782, undefined, t205661, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t205659, NM(181), SITE(132050), t205660, uint32_t(2)); }); });
(void)({ const Value t205662 = P14_87455; ({ const Value t205663[] = {TX(10827), Value(0.5), TX(1424), Value(0.9)}; invoke(t205662, NM(183), SITE(132051), t205663, uint32_t(4)); }); });
(void)({ const Value t205664 = P14_87455; ({ const Value t205665[] = {({ const Value t205666[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov2_3786, undefined, t205666, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t205664, NM(96), SITE(132052), t205665, uint32_t(2)); }); });
(void)({ const Value t205667 = P14_87455; ({ const Value t205668[] = {TX(180), ({ const Value t205669[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov2_3786, undefined, t205669, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t205667, NM(257), SITE(132053), t205668, uint32_t(3)); }); });
(void)({ const Value t205670 = P14_87455; ({ const Value t205671[] = {TX(8816), ({ const Value t205672[] = {TX(10828)}; call(G.shut_3784, undefined, t205672, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t205670, NM(257), SITE(132054), t205671, uint32_t(3)); }); });
Value s2_87462 = ({ const Value t205673[] = {TX(10829)}; call(G.half2_3782, undefined, t205673, uint32_t(1)); });
(void)({ const Value t205674 = P14_87455; ({ const Value t205675[] = {s2_87462, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t205674, NM(181), SITE(132055), t205675, uint32_t(3)); }); });
(void)({ const Value t205676 = P14_87455; ({ const Value t205677[] = {s2_87462, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205676, NM(236), SITE(132056), t205677, uint32_t(4)); }); });
(void)({ const Value t205678 = P14_87455; ({ const Value t205679[] = {s2_87462, Value(0.4), TX(1424), Value(0.6)}; invoke(t205678, NM(183), SITE(132057), t205679, uint32_t(4)); }); });
(void)({ const Value t205680 = P14_87455; ({ const Value t205681[] = {TX(10830), Value(1.8), TX(1424), Value(1.0)}; invoke(t205680, NM(1805), SITE(132058), t205681, uint32_t(4)); }); });
(void)({ const Value t205682 = P14_87455; ({ const Value t205683[] = {({ const Value t205684[] = {TX(10831)}; call(G.shut_3784, undefined, t205684, uint32_t(1)); }), TX(1424)}; invoke(t205682, NM(96), SITE(132059), t205683, uint32_t(2)); }); });
(void)({ const Value t205685 = P14_87455; ({ const Value t205686[] = {({ const Value t205687[] = {TX(10831)}; call(G.shut_3784, undefined, t205687, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205685, NM(1806), SITE(132060), t205686, uint32_t(4)); }); });
(void)({ const Value t205688 = P14_87455; ({ const Value t205689[] = {TX(1857), ({ const Value t205690[] = {TX(10832)}; call(G.shut_3784, undefined, t205690, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t205688, NM(257), SITE(132061), t205689, uint32_t(3)); }); });
return undefined;
}
// bonnet 124021
Value w14918(const Call& c) { (void)c;     Value P14_87697 = c[0]; 
(void)({ const Value t207138 = P14_87697; ({ const Value t207139[] = {TX(11120), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207138, NM(236), SITE(132604), t207139, uint32_t(4)); }); });
(void)({ const Value t207140 = P14_87697; ({ const Value t207141[] = {TX(11121), Value(0.4), TX(2505), Value(0.6)}; invoke(t207140, NM(183), SITE(132605), t207141, uint32_t(4)); }); });
(void)({ const Value t207142 = P14_87697; ({ const Value t207143[] = {TX(11122), Value(0.9), TX(1424), Value(1.0)}; invoke(t207142, NM(183), SITE(132606), t207143, uint32_t(4)); }); });
(void)({ const Value t207144 = P14_87697; ({ const Value t207145[] = {TX(11123), Value(0.9), TX(1424), Value(1.0)}; invoke(t207144, NM(183), SITE(132607), t207145, uint32_t(4)); }); });
return undefined;
}
// draw 124051
Value w14920(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87700 = c[0]; 
Value o_87701 = ({ const Value t207193[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t207193, uint32_t(3)); });
(void)({ const Value t207194 = P14_87700; ({ const Value t207195[] = {o_87701, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t207194, NM(183), SITE(132625), t207195, uint32_t(4)); }); });
(void)({ const Value t207196 = P14_87700; ({ const Value t207197[] = {({ const Value t207198[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3835, undefined, t207198, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t207196, NM(183), SITE(132626), t207197, uint32_t(4)); }); });
Value H6_87702 = TX(11134);
(void)({ const Value t207199 = P14_87700; ({ const Value t207200[] = {H6_87702, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t207199, NM(181), SITE(132627), t207200, uint32_t(2)); }); });
(void)({ const Value t207201 = P14_87700; ({ const Value t207202[] = {H6_87702, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t207201, NM(236), SITE(132628), t207202, uint32_t(4)); }); });
(void)({ const Value t207203 = P14_87700; ({ const Value t207204[] = {H6_87702, Value(0.4), TX(1424), Value(0.7)}; invoke(t207203, NM(183), SITE(132629), t207204, uint32_t(4)); }); });
(void)({ const Value t207205 = P14_87700; ({ const Value t207206[] = {TX(11135), Value(0.4), TX(1424), Value(0.6)}; invoke(t207205, NM(183), SITE(132630), t207206, uint32_t(4)); }); });
(void)({ const Value t207207 = P14_87700; ({ const Value t207208[] = {({ const Value t207209[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_3835, undefined, t207209, uint32_t(3)); }), TX(2549), Value(0.8)}; invoke(t207207, NM(181), SITE(132631), t207208, uint32_t(3)); }); });
(void)({ const Value t207210 = P14_87700; ({ const Value t207211[] = {({ const Value t207212[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_3835, undefined, t207212, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t207210, NM(181), SITE(132632), t207211, uint32_t(2)); }); });
return undefined;
}
// dash 124183
Value w14924(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87726 = c[0]; 
(void)({ const Value t207406 = P14_87726; ({ const Value t207407[] = {TX(11193), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t207406, NM(181), SITE(132714), t207407, uint32_t(2)); }); });
(void)({ const Value t207408 = P14_87726; ({ const Value t207409[] = {TX(11194), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t207408, NM(236), SITE(132715), t207409, uint32_t(4)); }); });
(void)({ const Value t207410 = P14_87726; ({ const Value t207411[] = {TX(11195), TX(1424)}; invoke(t207410, NM(181), SITE(132716), t207411, uint32_t(2)); }); });
(void)({ const Value t207412 = P14_87726; ({ const Value t207413[] = {TX(11196), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t207412, NM(183), SITE(132717), t207413, uint32_t(4)); }); });
(void)({ const Value t207414[] = {P14_87726, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2549)}; call(G.slats2_3862, undefined, t207414, uint32_t(7)); });
(void)({ const Value t207415 = P14_87726; ({ const Value t207416[] = {({ const Value t207417[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box7_3836, undefined, t207417, uint32_t(5)); }), TX(1424)}; invoke(t207415, NM(181), SITE(132718), t207416, uint32_t(2)); }); });
(void)({ const Value t207418 = P14_87726; ({ const Value t207419[] = {({ const Value t207420[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3835, undefined, t207420, uint32_t(3)); }), TX(2510)}; invoke(t207418, NM(181), SITE(132719), t207419, uint32_t(2)); }); });
(void)({ const Value t207421 = P14_87726; ({ const Value t207422[] = {({ const Value t207423[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3835, undefined, t207423, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t207421, NM(183), SITE(132720), t207422, uint32_t(4)); }); });
(void)({ const Value t207424 = P14_87726; ({ const Value t207425[] = {TX(11197), Value(0.7), TX(2549), Value(0.9)}; invoke(t207424, NM(183), SITE(132721), t207425, uint32_t(4)); }); });
(void)({ const Value t207426 = P14_87726; ({ const Value t207427[] = {TX(11198), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t207426, NM(181), SITE(132722), t207427, uint32_t(2)); }); });
(void)({ const Value t207428[] = {P14_87726, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2549)}; call(G.slats2_3862, undefined, t207428, uint32_t(7)); });
(void)({ const Value t207429[] = {P14_87726, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2549)}; call(G.slats2_3862, undefined, t207429, uint32_t(7)); });
(void)({ const Value t207430 = P14_87726; ({ const Value t207431[] = {TX(11199), TX(45)}; invoke(t207430, NM(181), SITE(132723), t207431, uint32_t(2)); }); });
(void)({ const Value t207432 = P14_87726; ({ const Value t207433[] = {({ const Value t207434[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box7_3836, undefined, t207434, uint32_t(5)); }), TX(1424)}; invoke(t207432, NM(181), SITE(132724), t207433, uint32_t(2)); }); });
(void)({ const Value t207435 = P14_87726; ({ const Value t207436[] = {({ const Value t207437[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box7_3836, undefined, t207437, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t207435, NM(236), SITE(132725), t207436, uint32_t(4)); }); });
for (Walk t207438(listed({Value(28.6), Value(51.4)})); t207438.next();) { Value x_87727 = t207438.now();
(void)({ const Value t207439 = P14_87726; ({ const Value t207440[] = {({ const Value t207441[] = {x_87727, Value((-40.0)), Value(1.3)}; call(G.ell_3835, undefined, t207441, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t207439, NM(181), SITE(132726), t207440, uint32_t(3)); }); });
}
for (Walk t207442(listed({Value(30.6), Value(40.0), Value(49.4)})); t207442.next();) { Value x_87728 = t207442.now();
{
(void)({ const Value t207443 = P14_87726; ({ const Value t207444[] = {({ const Value t207445[] = {x_87728, Value((-47.4)), Value(2.8)}; call(G.ell_3835, undefined, t207445, uint32_t(3)); }), TX(1424)}; invoke(t207443, NM(181), SITE(132727), t207444, uint32_t(2)); }); });
(void)({ const Value t207446 = P14_87726; ({ const Value t207447[] = {({ const Value t207448[] = {x_87728, Value((-47.4)), Value(2.8)}; call(G.ell_3835, undefined, t207448, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t207446, NM(183), SITE(132728), t207447, uint32_t(4)); }); });
}
}
(void)({ const Value t207449 = P14_87726; ({ const Value t207450[] = {TX(11200), TX(1424)}; invoke(t207449, NM(181), SITE(132729), t207450, uint32_t(2)); }); });
(void)({ const Value t207451 = P14_87726; ({ const Value t207452[] = {TX(11201), Value(0.6), TX(2549), Value(0.7)}; invoke(t207451, NM(183), SITE(132730), t207452, uint32_t(4)); }); });
(void)({ const Value t207453[] = {P14_87726, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2549)}; call(G.slats2_3862, undefined, t207453, uint32_t(7)); });
(void)({ const Value t207454 = P14_87726; ({ const Value t207455[] = {TX(11202), Value(0.35), TX(1424), Value(0.7)}; invoke(t207454, NM(183), SITE(132731), t207455, uint32_t(4)); }); });
(void)({ const Value t207456[] = {P14_87726, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_3841, undefined, t207456, uint32_t(5)); });
return undefined;
}
// function 124397
Value w14934(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87762 = c.fn->held_()[0]; const double c2_87764 = num(c.fn->held_()[1]); const double s2_87765 = num(c.fn->held_()[2]);  const Value t207816 = listOf(c[0]); Value r_87770 = element(t207816, 0.0); Value q2_87771 = element(t207816, 1.0); 
return ({ const Value t207817 = P14_87762; ({ const Value t207818[] = {({ Arr* t207819 = array(2); spread(t207819, ({ const Value t207822 = ({ const Value t207820 = f14933(r_87770, 0.0, c2_87764, s2_87765); ({ const Value t207821[] = {TX(1)}; invoke(t207820, NM(20), SITE(132871), t207821, uint32_t(1)); }); }); ({ const Value t207823[] = {global(NM(1043), SITE(132872))}; invoke(t207822, NM(16), SITE(132873), t207823, uint32_t(1)); }); })); t207819->push(q2_87771); const Value t207819r = call(G.ell_3835, undefined, t207819->a, uint32_t(t207819->n)); keep(t207819); t207819r; }), TX(1424)}; invoke(t207817, NM(181), SITE(132874), t207818, uint32_t(2)); }); });
}
// rear 125183
Value w14984(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88054 = c[0]; 
(void)({ const Value t209126 = P14_88054; ({ const Value t209127[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t209126, NM(539), SITE(133397), t209127, uint32_t(3)); }); });
(void)({ const Value t209128 = P14_88054; ({ const Value t209129[] = {TX(11524), TX(1424)}; invoke(t209128, NM(181), SITE(133398), t209129, uint32_t(2)); }); });
(void)({ const Value t209130 = P14_88054; ({ const Value t209131[] = {TX(11525), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t209130, NM(181), SITE(133399), t209131, uint32_t(2)); }); });
(void)({ const Value t209132[] = {P14_88054, ({ const Value t209133[] = {G.S31_3883}; call(G.hull5_3865, undefined, t209133, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_3869, undefined, t209132, uint32_t(4)); });
(void)({ const Value t209134[] = {P14_88054, ({ const Value t209135[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_3865, undefined, t209135, uint32_t(1)); }), ({ const Value t209136[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_3865, undefined, t209136, uint32_t(1)); }), Value(91.0), Value(130.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(13.0)})})}; call(G.pane7_3870, undefined, t209134, uint32_t(6)); });
(void)({ const Value t209137 = P14_88054; ({ const Value t209138[] = {({ const Value t209139[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_3865, undefined, t209139, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(1416), Value(0.42)}), listed({Value(0.6), TX(1446), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209137, NM(236), SITE(133400), t209138, uint32_t(4)); }); });
(void)({ const Value t209140 = P14_88054; ({ const Value t209141[] = {TX(11526), Value(0.8), TX(2505), Value(0.95)}; invoke(t209140, NM(183), SITE(133401), t209141, uint32_t(4)); }); });
(void)({ const Value t209142 = P14_88054; ({ const Value t209143[] = {TX(11527), Value(0.5), TX(2505), Value(0.75)}; invoke(t209142, NM(1805), SITE(133402), t209143, uint32_t(4)); }); });
(void)({ const Value t209144 = P14_88054; ({ const Value t209145[] = {TX(11528), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t209144, NM(236), SITE(133403), t209145, uint32_t(4)); }); });
(void)({ const Value t209146 = P14_88054; ({ const Value t209147[] = {TX(11529), Value(0.5), TX(2505), Value(0.6)}; invoke(t209146, NM(183), SITE(133404), t209147, uint32_t(4)); }); });
(void)({ const Value t209148 = P14_88054; ({ const Value t209149[] = {({ const Value t209150[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_3867, undefined, t209150, uint32_t(5)); }), TX(1424)}; invoke(t209148, NM(181), SITE(133405), t209149, uint32_t(2)); }); });
(void)({ const Value t209151 = P14_88054; ({ const Value t209152[] = {({ const Value t209153[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_3868, undefined, t209153, uint32_t(3)); }), TX(2549)}; invoke(t209151, NM(181), SITE(133406), t209152, uint32_t(2)); }); });
(void)({ const Value t209154 = P14_88054; ({ const Value t209155[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t209154, NM(573), SITE(133407), t209155, uint32_t(4)); }); });
(void)({ const Value t209156 = P14_88054; ({ const Value t209157[] = {TX(11530), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t209156, NM(96), SITE(133408), t209157, uint32_t(2)); }); });
(void)({ const Value t209158 = P14_88054; ({ const Value t209159[] = {TX(1857), TX(11531)}; invoke(t209158, NM(257), SITE(133409), t209159, uint32_t(2)); }); });
(void)({ const Value t209160 = P14_88054; ({ const Value t209161[] = {TX(46), TX(11532)}; invoke(t209160, NM(257), SITE(133410), t209161, uint32_t(2)); }); });
(void)({ const Value t209162 = P14_88054; ({ const Value t209163[] = {TX(11533), TX(45)}; invoke(t209162, NM(96), SITE(133411), t209163, uint32_t(2)); }); });
(void)({ const Value t209164 = P14_88054; ({ const Value t209165[] = {TX(46), TX(11534)}; invoke(t209164, NM(257), SITE(133412), t209165, uint32_t(2)); }); });
(void)({ const Value t209166 = P14_88054; ({ const Value t209167[] = {TX(2524), TX(11535)}; invoke(t209166, NM(257), SITE(133413), t209167, uint32_t(2)); }); });
for (Walk t209168(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t209168.next();) { Value y_88055 = t209168.now();
(void)({ const Value t209169 = P14_88054; ({ const Value t209170[] = {glue({TX(11536), y_88055, TX(11537), y_88055}), Value(0.25), TX(1424), Value(0.3)}; invoke(t209169, NM(1805), SITE(133414), t209170, uint32_t(4)); }); });
}
(void)({ const Value t209171 = P14_88054; ({ const Value t209172[] = {TX(11538), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t209171, NM(1806), SITE(133415), t209172, uint32_t(4)); }); });
(void)({ const Value t209173 = P14_88054; ({ const Value t209174[] = {TX(11539), Value(0.4), TX(2505), Value(0.6)}; invoke(t209173, NM(1805), SITE(133416), t209174, uint32_t(4)); }); });
(void)({ const Value t209175 = P14_88054; ({ const Value t209176[] = {TX(11540), Value(1.0), TX(2505), Value(0.95)}; invoke(t209175, NM(183), SITE(133417), t209176, uint32_t(4)); }); });
(void)({ const Value t209177 = P14_88054; ({ const Value t209178[] = {({ const Value t209179[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_3865, undefined, t209179, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209177, NM(236), SITE(133418), t209178, uint32_t(4)); }); });
(void)({ const Value t209180 = P14_88054; ({ const Value t209181[] = {({ const Value t209182[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_3865, undefined, t209182, uint32_t(1)); }), TX(1424)}; invoke(t209180, NM(181), SITE(133419), t209181, uint32_t(2)); }); });
(void)({ const Value t209183 = P14_88054; ({ const Value t209184[] = {({ const Value t209185[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_3865, undefined, t209185, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(1.0), TX(1766), Value(0.2)})})}; invoke(t209183, NM(236), SITE(133420), t209184, uint32_t(4)); }); });
(void)({ const Value t209186 = P14_88054; ({ const Value t209187[] = {({ const Value t209188[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_3867, undefined, t209188, uint32_t(5)); }), TX(1424)}; invoke(t209186, NM(181), SITE(133421), t209187, uint32_t(2)); }); });
(void)({ const Value t209189 = P14_88054; ({ const Value t209190[] = {({ const Value t209191[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3867, undefined, t209191, uint32_t(5)); }), TX(1416), Value(0.35)}; invoke(t209189, NM(96), SITE(133422), t209190, uint32_t(3)); }); });
(void)({ const Value t209192 = P14_88054; ({ const Value t209193[] = {({ const Value t209194[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3867, undefined, t209194, uint32_t(5)); }), Value(0.25), TX(2505), Value(0.6)}; invoke(t209192, NM(1805), SITE(133423), t209193, uint32_t(4)); }); });
(void)({ const Value t209195 = P14_88054; ({ const Value t209196[] = {({ const Value t209197[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_3865, undefined, t209197, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(1416), Value(0.7)}), listed({Value(0.6), TX(1446), Value(0.9)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t209195, NM(236), SITE(133424), t209196, uint32_t(4)); }); });
(void)({ const Value t209198 = P14_88054; ({ const Value t209199[] = {TX(11541), Value(0.4), TX(2505), Value(0.5)}; invoke(t209198, NM(183), SITE(133425), t209199, uint32_t(4)); }); });
(void)({ const Value t209200 = P14_88054; ({ const Value t209201[] = {TX(11542), TX(1424)}; invoke(t209200, NM(181), SITE(133426), t209201, uint32_t(2)); }); });
(void)({ const Value t209202 = P14_88054; ({ const Value t209203[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t209202, NM(743), SITE(133427), t209203, uint32_t(5)); }); });
(void)({ const Value t209204 = P14_88054; ({ const Value t209205[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t209204, NM(743), SITE(133428), t209205, uint32_t(5)); }); });
(void)({ const Value t209206 = P14_88054; ({ const Value t209207[] = {TX(11543), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209206, NM(1806), SITE(133429), t209207, uint32_t(4)); }); });
(void)({ const Value t209208 = P14_88054; ({ const Value t209209[] = {({ const Value t209210[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_3865, undefined, t209210, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t209208, NM(236), SITE(133430), t209209, uint32_t(4)); }); });
if (!truthy(get(get(P14_88054, NM(112), SITE(133431)), NM(978), SITE(133432)))) {
{
(void)({ const Value t209211 = P14_88054; ({ const Value t209212[] = {TX(11544), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1446)})})}; invoke(t209211, NM(1806), SITE(133433), t209212, uint32_t(4)); }); });
(void)({ const Value t209213 = P14_88054; ({ const Value t209214[] = {({ const Value t209215[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_3865, undefined, t209215, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.45), TX(1416)}), listed({Value(0.5), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209213, NM(236), SITE(133434), t209214, uint32_t(4)); }); });
(void)({ const Value t209216 = P14_88054; ({ const Value t209217[] = {TX(11545), Value(0.35), TX(1355), Value(0.6)}; invoke(t209216, NM(183), SITE(133435), t209217, uint32_t(4)); }); });
(void)({ const Value t209218 = P14_88054; ({ const Value t209219[] = {TX(11546), Value(0.4), TX(2505), Value(0.8)}; invoke(t209218, NM(183), SITE(133436), t209219, uint32_t(4)); }); });
}
}
return undefined;
}
// front 126150
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88229 = c[0]; 
Value roof4_88230 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t210856 = P14_88229; ({ const Value t210857[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t210856, NM(539), SITE(134061), t210857, uint32_t(3)); }); });
(void)({ const Value t210858 = P14_88229; ({ const Value t210859[] = {TX(11877), TX(1424)}; invoke(t210858, NM(181), SITE(134062), t210859, uint32_t(2)); }); });
Value G16_88231 = ({ const Value t210860[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3865, undefined, t210860, uint32_t(1)); });
(void)({ const Value t210861[] = {P14_88229, G16_88231, Value(54.0), Value(160.0), made(SHAPE(663), {Value(0.4)})}; call(G.shell3_3869, undefined, t210861, uint32_t(5)); });
Value c2_88232 = ({ const Value t210862[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_3865, undefined, t210862, uint32_t(1)); });
(void)({ const Value t210863 = P14_88229; ({ const Value t210864[] = {c2_88232, roof4_88230}; invoke(t210863, NM(181), SITE(134063), t210864, uint32_t(2)); }); });
(void)({ const Value t210865 = P14_88229; ({ const Value t210866[] = {c2_88232, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t210865, NM(236), SITE(134064), t210866, uint32_t(4)); }); });
(void)({ const Value t210867 = P14_88229; ({ const Value t210868[] = {c2_88232, Value(0.5), TX(1424), Value(0.8)}; invoke(t210867, NM(183), SITE(134065), t210868, uint32_t(4)); }); });
(void)({ const Value t210869[] = {P14_88229, ({ const Value t210870[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_3865, undefined, t210870, uint32_t(1)); }), ({ const Value t210871[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_3865, undefined, t210871, uint32_t(1)); }), Value(107.0), Value(142.0), listed({listed({Value(14.0), Value(107.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t210869, uint32_t(6)); });
(void)({ const Value t210872 = P14_88229; ({ const Value t210873[] = {TX(11878), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t210872, NM(183), SITE(134066), t210873, uint32_t(4)); }); });
(void)({ const Value t210874 = P14_88229; ({ const Value t210875[] = {TX(11879), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t210874, NM(183), SITE(134067), t210875, uint32_t(4)); }); });
(void)({ const Value t210876 = P14_88229; ({ const Value t210877[] = {({ const Value t210878[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3867, undefined, t210878, uint32_t(5)); }), TX(1446)}; invoke(t210876, NM(181), SITE(134068), t210877, uint32_t(2)); }); });
(void)({ const Value t210879 = P14_88229; ({ const Value t210880[] = {({ const Value t210881[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3867, undefined, t210881, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t210879, NM(183), SITE(134069), t210880, uint32_t(4)); }); });
(void)({ const Value t210882 = P14_88229; ({ const Value t210883[] = {TX(11880), Value(0.5), TX(1423), Value(0.8)}; invoke(t210882, NM(183), SITE(134070), t210883, uint32_t(4)); }); });
Value w_88233 = TX(11881);
(void)({ const Value t210884 = P14_88229; ({ const Value t210885[] = {w_88233, TX(1446)}; invoke(t210884, NM(96), SITE(134071), t210885, uint32_t(2)); }); });
(void)({ const Value t210886[] = {P14_88229, w_88233, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.22), TX(1766), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.15)}), listed({Value(0.72), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; call(G.side4_3873, undefined, t210886, uint32_t(5)); });
(void)({ const Value t210887 = P14_88229; ({ const Value t210888[] = {w_88233, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.35), TX(1766), Value(0.1)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210887, NM(1806), SITE(134072), t210888, uint32_t(4)); }); });
(void)({ const Value t210889 = P14_88229; ({ const Value t210890[] = {w_88233, Value(0.5), TX(2505), Value(0.7)}; invoke(t210889, NM(1805), SITE(134073), t210890, uint32_t(4)); }); });
Value b_88234 = ({ const Value t210891[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_3865, undefined, t210891, uint32_t(1)); });
(void)({ const Value t210892 = P14_88229; ({ const Value t210893[] = {b_88234, TX(1446)}; invoke(t210892, NM(181), SITE(134074), t210893, uint32_t(2)); }); });
(void)({ const Value t210894 = P14_88229; ({ const Value t210895[] = {b_88234, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.5)}), listed({Value(0.32), TX(1355), Value(0.15)}), listed({Value(0.5), TX(1355), Value(0.05)}), listed({Value(0.68), TX(1355), Value(0.15)}), listed({Value(0.8), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t210894, NM(1804), SITE(134075), t210895, uint32_t(4)); }); });
(void)({ const Value t210896 = P14_88229; ({ const Value t210897[] = {b_88234, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(0.2), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t210896, NM(236), SITE(134076), t210897, uint32_t(4)); }); });
(void)({ const Value t210898 = P14_88229; ({ const Value t210899[] = {b_88234, Value(0.55), TX(2505), Value(0.8)}; invoke(t210898, NM(183), SITE(134077), t210899, uint32_t(4)); }); });
for (Walk t210900(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t210900.next();) { const Value t210901 = listOf(t210900.now()); Value a2_88238 = element(t210901, 0.0); Value c1_88239 = element(t210901, 1.0); Value y_88240 = element(t210901, 2.0);
(void)({ const Value t210902 = P14_88229; ({ const Value t210903[] = {glue({TX(1643), a2_88238, TX(11882), Value((num(a2_88238) - 1.0)), TX(11883), add(c1_88239, Value(1.0)), TX(10124), c1_88239, TX(1), y_88240}), Value(0.7), ((equal(a2_88238, Value(13.0)) || equal(a2_88238, Value(30.0))) ? TX(1355) : TX(1766)), Value(0.6)}; invoke(t210902, NM(1805), SITE(134078), t210903, uint32_t(4)); }); });
}
(void)({ const Value t210904 = P14_88229; ({ const Value t210905[] = {TX(11884), Value(0.5), TX(1355), Value(0.5)}; invoke(t210904, NM(183), SITE(134079), t210905, uint32_t(4)); }); });
(void)({ const Value t210906 = P14_88229; ({ const Value t210907[] = {TX(11885), Value(0.4), TX(1355), Value(0.5)}; invoke(t210906, NM(1805), SITE(134080), t210907, uint32_t(4)); }); });
Value f3_88235 = TX(11886); Value i_88236 = TX(11887);
(void)({ const Value t210908 = P14_88229; ({ const Value t210909[] = {f3_88235, TX(1423)}; invoke(t210908, NM(181), SITE(134081), t210909, uint32_t(2)); }); });
(void)({ const Value t210910 = P14_88229; ({ const Value t210911[] = {f3_88235, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210910, NM(236), SITE(134082), t210911, uint32_t(4)); }); });
(void)({ const Value t210912 = P14_88229; ({ const Value t210913[] = {f3_88235, Value(0.4), TX(1424), Value(0.7)}; invoke(t210912, NM(183), SITE(134083), t210913, uint32_t(4)); }); });
(void)({ const Value t210914 = P14_88229; ({ const Value t210915[] = {i_88236, TX(1424)}; invoke(t210914, NM(181), SITE(134084), t210915, uint32_t(2)); }); });
for (Walk t210916(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t210916.next();) { const Value t210917 = listOf(t210916.now()); Value y_88241 = element(t210917, 0.0); Value x_88242 = element(t210917, 1.0);
{
(void)({ const Value t210918 = P14_88229; ({ const Value t210919[] = {glue({TX(1643), Value((-num(x_88242))), TX(1), y_88241, TX(2502), x_88242, TX(1), y_88241}), Value(1.0), TX(2549), Value(1.0)}; invoke(t210918, NM(183), SITE(134085), t210919, uint32_t(4)); }); });
(void)({ const Value t210920 = P14_88229; ({ const Value t210921[] = {glue({TX(1643), Value((-num(x_88242))), TX(1), Value((num(y_88241) - 0.5)), TX(2502), x_88242, TX(1), Value((num(y_88241) - 0.5))}), Value(0.3), TX(1424), Value(0.6)}; invoke(t210920, NM(183), SITE(134086), t210921, uint32_t(4)); }); });
}
}
(void)({ const Value t210922 = P14_88229; ({ const Value t210923[] = {TX(11888), Value(0.8), TX(2549), Value(0.9)}; invoke(t210922, NM(1805), SITE(134087), t210923, uint32_t(4)); }); });
(void)({ const Value t210924 = P14_88229; ({ const Value t210925[] = {TX(11889), TX(2531)}; invoke(t210924, NM(96), SITE(134088), t210925, uint32_t(2)); }); });
(void)({ const Value t210926 = P14_88229; ({ const Value t210927[] = {TX(11890), Value(0.4), TX(1424), Value(0.7)}; invoke(t210926, NM(1805), SITE(134089), t210927, uint32_t(4)); }); });
(void)({ const Value t210928[] = {P14_88229, Value(49.6), Value(81.4), Value(7.4), TX(180)}; call(G.glassRound_3875, undefined, t210928, uint32_t(5)); });
(void)({ const Value t210929 = P14_88229; ({ const Value t210930[] = {({ const Value t210931[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_3868, undefined, t210931, uint32_t(3)); }), TX(1424), Value(0.5)}; invoke(t210929, NM(96), SITE(134090), t210930, uint32_t(3)); }); });
(void)({ const Value t210932 = P14_88229; ({ const Value t210933[] = {({ const Value t210934[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_3868, undefined, t210934, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t210932, NM(96), SITE(134091), t210933, uint32_t(2)); }); });
(void)({ const Value t210935 = P14_88229; ({ const Value t210936[] = {TX(1857), ({ const Value t210937[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_3868, undefined, t210937, uint32_t(3)); })}; invoke(t210935, NM(257), SITE(134092), t210936, uint32_t(2)); }); });
(void)({ const Value t210938 = P14_88229; ({ const Value t210939[] = {({ const Value t210940[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_3868, undefined, t210940, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t210938, NM(1805), SITE(134093), t210939, uint32_t(4)); }); });
(void)({ const Value t210941 = P14_88229; ({ const Value t210942[] = {TX(11891), TX(1575), Value(0.5)}; invoke(t210941, NM(96), SITE(134094), t210942, uint32_t(3)); }); });
Value m3_88237 = TX(11892);
(void)({ const Value t210943 = P14_88229; ({ const Value t210944[] = {m3_88237, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t210943, NM(181), SITE(134095), t210944, uint32_t(2)); }); });
(void)({ const Value t210945 = P14_88229; ({ const Value t210946[] = {m3_88237, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t210945, NM(236), SITE(134096), t210946, uint32_t(4)); }); });
(void)({ const Value t210947 = P14_88229; ({ const Value t210948[] = {m3_88237, Value(0.45), TX(1424), Value(0.7)}; invoke(t210947, NM(183), SITE(134097), t210948, uint32_t(4)); }); });
(void)({ const Value t210949 = P14_88229; ({ const Value t210950[] = {({ const Value t210951[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3868, undefined, t210951, uint32_t(3)); }), TX(2531)}; invoke(t210949, NM(96), SITE(134098), t210950, uint32_t(2)); }); });
(void)({ const Value t210952 = P14_88229; ({ const Value t210953[] = {({ const Value t210954[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3868, undefined, t210954, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.7)}; invoke(t210952, NM(1805), SITE(134099), t210953, uint32_t(4)); }); });
(void)({ const Value t210955 = P14_88229; ({ const Value t210956[] = {TX(11893), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t210955, NM(96), SITE(134100), t210956, uint32_t(2)); }); });
(void)({ const Value t210957 = P14_88229; ({ const Value t210958[] = {TX(11893), Value(0.4), TX(1424), Value(0.7)}; invoke(t210957, NM(1805), SITE(134101), t210958, uint32_t(4)); }); });
(void)({ const Value t210959 = P14_88229; ({ const Value t210960[] = {({ const Value t210961[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_3867, undefined, t210961, uint32_t(5)); }), TX(1424)}; invoke(t210959, NM(96), SITE(134102), t210960, uint32_t(2)); }); });
(void)({ const Value t210962 = P14_88229; ({ const Value t210963[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t210962, NM(573), SITE(134103), t210963, uint32_t(4)); }); });
return undefined;
}
// light 126832
Value w15043(const Call& c) { (void)c;     Value t_88391 = c[0]; Value lamps3_88392 = c[1]; 
return Value(!!truthy(lamps3_88392));
}
// bonnet 127278
Value w15066(const Call& c) { (void)c;     Value P14_88547 = c[0]; 
Value N8_88548 = TX(12267);
(void)({ const Value t212715 = P14_88547; ({ const Value t212716[] = {N8_88548, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212715, NM(236), SITE(134794), t212716, uint32_t(4)); }); });
(void)({ const Value t212717 = P14_88547; ({ const Value t212718[] = {TX(12268), Value(0.4), TX(2505), Value(0.6)}; invoke(t212717, NM(183), SITE(134795), t212718, uint32_t(4)); }); });
Value H6_88549 = TX(12269);
(void)({ const Value t212719 = P14_88547; ({ const Value t212720[] = {H6_88549, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(1446)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212719, NM(236), SITE(134796), t212720, uint32_t(4)); }); });
(void)({ const Value t212721 = P14_88547; ({ const Value t212722[] = {TX(12270), Value(0.35), TX(2505), Value(0.4)}; invoke(t212721, NM(183), SITE(134797), t212722, uint32_t(4)); }); });
(void)({ const Value t212723 = P14_88547; ({ const Value t212724[] = {TX(12271), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t212723, NM(181), SITE(134798), t212724, uint32_t(2)); }); });
{ double x_88550 = 16.0;
for (; (x_88550 < 37.0); (void)(x_88550 = (x_88550 + 1.6))) {
(void)({ const Value t212726 = P14_88547; ({ const Value t212727[] = {glue({TX(1643), Value(x_88550), TX(12272), Value((26.0 + ((x_88550 - 26.0) * 0.8))), TX(12273)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t212726, NM(183), SITE(134799), t212727, uint32_t(4)); }); });
} }
(void)({ const Value t212728 = P14_88547; ({ const Value t212729[] = {TX(12274), TX(1424), Value(0.85)}; invoke(t212728, NM(181), SITE(134800), t212729, uint32_t(3)); }); });
(void)({ const Value t212730 = P14_88547; ({ const Value t212731[] = {TX(12275), Value(0.9), TX(1424), Value(0.95)}; invoke(t212730, NM(183), SITE(134801), t212731, uint32_t(4)); }); });
return undefined;
}
// bonnet 127731
Value w15078(const Call& c) { (void)c;     Value P14_88664 = c[0]; 
Value N8_88665 = TX(12430);
(void)({ const Value t213541 = P14_88664; ({ const Value t213542[] = {N8_88665, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213541, NM(236), SITE(135122), t213542, uint32_t(4)); }); });
(void)({ const Value t213543 = P14_88664; ({ const Value t213544[] = {TX(12431), Value(0.4), TX(2505), Value(0.6)}; invoke(t213543, NM(183), SITE(135123), t213544, uint32_t(4)); }); });
(void)({ const Value t213545 = P14_88664; ({ const Value t213546[] = {TX(12432), Value(0.5), TX(1416), Value(0.5)}; invoke(t213545, NM(183), SITE(135124), t213546, uint32_t(4)); }); });
for (Walk t213547(listed({Value(14.6), Value(35.4)})); t213547.next();) { Value x_88666 = t213547.now();
{
Value V3_88667 = glue({TX(1643), Value((num(x_88666) - 6.4)), TX(12272), add(x_88666, Value(6.4)), TX(12272), add(x_88666, Value(7.6)), TX(12174), Value((num(x_88666) - 7.6)), TX(12175)});
(void)({ const Value t213548 = P14_88664; ({ const Value t213549[] = {V3_88667, TX(1416)}; invoke(t213548, NM(181), SITE(135125), t213549, uint32_t(2)); }); });
(void)({ const Value t213550 = P14_88664; ({ const Value t213551[] = {glue({TX(1643), Value((num(x_88666) - 6.0)), TX(12433), add(x_88666, Value(6.0)), TX(12433), add(x_88666, Value(7.0)), TX(12174), Value((num(x_88666) - 7.0)), TX(12175)}), TX(1424)}; invoke(t213550, NM(181), SITE(135126), t213551, uint32_t(2)); }); });
}
}
(void)({ const Value t213552 = P14_88664; ({ const Value t213553[] = {TX(12434), TX(1424), Value(0.85)}; invoke(t213552, NM(181), SITE(135127), t213553, uint32_t(3)); }); });
(void)({ const Value t213554 = P14_88664; ({ const Value t213555[] = {TX(12435), Value(0.9), TX(1424), Value(0.95)}; invoke(t213554, NM(183), SITE(135128), t213555, uint32_t(4)); }); });
return undefined;
}
// draw 130883
Value w15243(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89704 = c[0]; Value L3_89705 = c[1]; Value X_89706 = c[2]; 
double y_89707 = (num(L3_89705) - 9.0); Value q2_89708 = ({ const Value t219421[] = {Value((num(L3_89705) - 20.0))}; call(X_89706, undefined, t219421, uint32_t(1)); }); double a2_89709 = (num(q2_89708) * 0.44); double b_89710 = (num(({ const Value t219422[] = {Value(4.0)}; call(X_89706, undefined, t219422, uint32_t(1)); })) * 0.82); double c2_89711 = (num(({ const Value t219423[] = {Value((num(L3_89705) - 36.0))}; call(X_89706, undefined, t219423, uint32_t(1)); })) * 0.84);
(void)f15244(0.0, 0.7, TX(1424), 0.85, P14_89704, b_89710, c2_89711, L3_89705, a2_89709, y_89707);
if (truthy(get(get(P14_89704, NM(112), SITE(137078)), NM(381), SITE(137079)))) {
(void)f15244(0.55, 0.3, TX(1575), (truthy(({ const Value t219424[] = {P14_89704}; call(G.pale_3957, undefined, t219424, uint32_t(1)); })) ? 0.5 : 0.26), P14_89704, b_89710, c2_89711, L3_89705, a2_89709, y_89707);
}
(void)({ const Value t219425[] = {P14_89704, ({ const Value t219426[] = {Value((b_89710 * 0.7)), Value(0.0), Value((a2_89709 * 1.02)), Value((y_89707 - 3.0)), Value(1.0)}; call(G.between4_3967, undefined, t219426, uint32_t(5)); }), Value(0.0), Value(y_89707), Value(0.06)}; call(G.raise_3959, undefined, t219425, uint32_t(5)); });
(void)({ const Value t219427[] = {P14_89704, ({ const Value t219428[] = {Value((b_89710 * 0.7)), Value(0.0), Value((a2_89709 * 1.02)), Value((y_89707 - 3.0)), Value(1.0)}; call(G.two5_3965, undefined, t219428, uint32_t(5)); }), Value(0.3)}; call(G.fold_3958, undefined, t219427, uint32_t(3)); });
(void)({ const Value t219429[] = {P14_89704, Value(a2_89709), Value((num(q2_89708) * 0.84)), Value((num(L3_89705) - 34.0)), Value((num(L3_89705) - 10.0))}; call(G.lid4_3963, undefined, t219429, uint32_t(5)); });
(void)({ const Value t219430[] = {P14_89704, Value((b_89710 * 0.34)), Value(13.0)}; call(G.jets_3964, undefined, t219430, uint32_t(3)); });
return undefined;
}
// dot2 131020
Value w15260(const Call& c) { (void)c;     Value a2_89774 = c[0]; Value b_89775 = c[1]; 
return Value(({ double t219528 = ({ double t219526 = ({ Value t219524 = element(a2_89774, 0.0); (num(t219524) * num(element(b_89775, 0.0))); }); (t219526 + ({ Value t219525 = element(a2_89774, 1.0); (num(t219525) * num(element(b_89775, 1.0))); })); }); (t219528 + ({ Value t219527 = element(a2_89774, 2.0); (num(t219527) * num(element(b_89775, 2.0))); })); }));
}
// function 131024
Value w15263(const Call& c) { (void)c;   const double g_89779 = num(c.fn->held_()[0]);  Value t_89780 = c[0]; 
return Value((num(t_89780) / g_89779));
}
// constructor 132160
Value w15419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90418 = c[0]; 
(void)({ const Value t220922 = A3_90418; set(self, NM(1385), t220922, SITE(138317)); t220922; });
(void)({ const Value t220923 = get(A3_90418, NM(312), SITE(138318)); set(self, NM(312), t220923, SITE(138319)); t220923; });
(void)({ const Value t220924 = get(A3_90418, NM(4), SITE(138320)); set(self, NM(4), t220924, SITE(138321)); t220924; });
(void)({ const Value t220925 = TX(2); set(self, NM(193), t220925, SITE(138322)); t220925; });
(void)({ const Value t220926 = null; set(self, NM(1302), t220926, SITE(138323)); t220926; });
(void)({ const Value t220928 = ({ const Value t220927[] = {Value(24000.0)}; construct(global(NM(510), SITE(138324)), t220927, uint32_t(1)); }); set(self, NM(983), t220928, SITE(138325)); t220928; });
(void)({ const Value t220929 = construct(global(NM(396), SITE(138326)), nullptr, uint32_t(0)); set(self, NM(230), t220929, SITE(138327)); t220929; });
(void)({ const Value t220930 = Value(array()); set(self, NM(74), t220930, SITE(138328)); t220930; });
return self;
}
// function 132276
Value w15437(const Call& c) { (void)c;     Value a2_90495 = c[0]; Value b_90496 = c[1]; 
return Value(({ Value t221208 = get(b_90496, NM(95), SITE(138561)); (num(t221208) - num(get(a2_90495, NM(95), SITE(138562)))); }));
}
// facing 134696
Value w15634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_91799 = c[0]; Value turn5_91800 = c[1]; Value who4_91801 = c[2]; 
double c2_91802 = ({ double t224754 = std::fabs(({ double t224749 = ({ Value t224747 = element(turn5_91800, 8.0); (num(t224747) * num(element(at14_91799, 0.0))); }); (t224749 + ({ Value t224748 = element(turn5_91800, 10.0); (num(t224748) * num(element(at14_91799, 2.0))); })); })); (t224754 / ({ const double t224753 = ({ double t224752 = ({ Value t224750 = element(turn5_91800, 8.0); Jhypot(num(t224750), num(element(turn5_91800, 10.0))); }); (t224752 * ({ Value t224751 = element(at14_91799, 0.0); Jhypot(num(t224751), num(element(at14_91799, 2.0))); })); }); truthy(t224753) ? t224753 : 1.0; })); });
if (!truthy(who4_91801)) {
return ({ const Value t224755[] = {Value(c2_91802), Value(0.77), Value(0.82)}; call(G.ease_225, undefined, t224755, uint32_t(3)); });
}
Value t_91803 = ({ const Value t224756 = get(get(self, NM(979), SITE(141669)), NM(123), SITE(141670)); truthy(t224756) ? t224756 : Value(0.0); }); Value w_91804 = ({ const Value t224758 = who4_91801; Value t224757 = get(t224758, NM(3358), SITE(141671)); if (!truthy(t224757)) { t224757 = made(SHAPE(2172), {Value(0.0), Value(0.0), Value((-9.0)), Value((-9.0))}); set(t224758, NM(3358), t224757, SITE(141672)); } t224757; }); double d_91805 = (num(t_91803) - num(get(w_91804, NM(122), SITE(141673))));
if (((d_91805 < 0.0) || (d_91805 > 0.6))) {
{
(void)({ const double t224760 = ({ const double t224759 = ((c2_91802 > 0.79) ? 1.0 : 0.0); set(w_91804, NM(167), Value(t224759), SITE(141674)); t224759; }); set(w_91804, NM(504), Value(t224760), SITE(141675)); t224760; });
(void)({ const double t224761 = (-9.0); set(w_91804, NM(53), Value(t224761), SITE(141676)); t224761; });
}
} else {
if (truthy(d_91805)) {
{
Value to_91806 = ((c2_91802 > 0.87) ? Value(1.0) : ((c2_91802 < 0.7) ? Value(0.0) : get(w_91804, NM(504), SITE(141677))));
if ((!equal(to_91806, get(w_91804, NM(504), SITE(141678))) && (((((num(t_91803) - num(get(w_91804, NM(53), SITE(141679)))) > 1.2) || less(t_91803, get(w_91804, NM(53), SITE(141680)), 0)) || (c2_91802 > 0.96)) || (c2_91802 < 0.3)))) {
{
(void)({ const Value t224762 = to_91806; set(w_91804, NM(504), t224762, SITE(141681)); t224762; });
(void)({ const Value t224763 = t_91803; set(w_91804, NM(53), t224763, SITE(141682)); t224763; });
}
}
(void)({ const Value t224764 = w_91804; const Value t224766 = get(t224764, NM(167), SITE(141683)); const Value t224767 = add(t224766, ({ const Value t224768[] = {Value(({ Value t224769 = get(w_91804, NM(504), SITE(141684)); (num(t224769) - num(get(w_91804, NM(167), SITE(141685)))); })), Value(((-d_91805) / 0.15)), Value((d_91805 / 0.15))}; call(G.clamp4_222, undefined, t224768, uint32_t(3)); })); set(t224764, NM(167), t224767, SITE(141686)); t224767; });
}
}
}
(void)({ const Value t224770 = t_91803; set(w_91804, NM(122), t224770, SITE(141687)); t224770; });
return get(w_91804, NM(167), SITE(141688));
}
// function 134753
Value w15640(const Call& c) { (void)c;     Value l2_91857 = c[0]; 
return Value((equal(get(l2_91857, NM(56), SITE(141843)), TX(180)) || equal(get(l2_91857, NM(56), SITE(141844)), TX(1491))));
}
// function 135067
Value w15700(const Call& c) { (void)c;   const Value u_92167 = c.fn->held_()[0]; const Value v_92168 = c.fn->held_()[1];  const Value t225555 = listOf(c[0]); Value x_92185 = element(t225555, 0.0); Value y_92186 = element(t225555, 1.0); 
return listed({add(u_92167, x_92185), add(v_92168, y_92186)});
}
// after 135863
Value w15751(const Call& c) { (void)c;     Value D9_92349 = c[0]; Value P14_92350 = c[1]; Value far7_92351 = c[2]; 

if (truthy(far7_92351)) {
return f15752(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P14_92350, D9_92349);
}
(void)f15752(listed({({ const Value t226496 = D9_92349; ({ const Value t226497[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t226496, NM(53), SITE(142662), t226497, uint32_t(3)); }); }), ({ const Value t226498 = D9_92349; ({ const Value t226499[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t226498, NM(53), SITE(142663), t226499, uint32_t(3)); }); })}), 3.4, P14_92350, D9_92349);
(void)f15752(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P14_92350, D9_92349);
return undefined;
}
// door 136409
Value w15781(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92449 = c[0]; 
Value I2_92450 = TX(13687);
(void)({ const Value t227139 = D9_92449; ({ const Value t227140[] = {I2_92450, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t227139, NM(181), SITE(142964), t227140, uint32_t(2)); }); });
(void)({ const Value t227141 = D9_92449; ({ const Value t227142[] = {I2_92450, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t227141, NM(47), SITE(142965), t227142, uint32_t(4)); }); });
for (Walk t227143(listed({Value(20.0), Value(36.0), Value(52.0)})); t227143.next();) { Value b_92451 = t227143.now();
(void)({ const Value t227144 = D9_92449; ({ const Value t227145[] = {listed({listed({b_92451, Value(8.6)}), listed({Value((num(b_92451) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t227144, NM(183), SITE(142966), t227145, uint32_t(4)); }); });
}
(void)({ const Value t227146 = D9_92449; ({ const Value t227147[] = {TX(13688), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t227146, NM(181), SITE(142967), t227147, uint32_t(4)); }); });
(void)({ const Value t227148 = D9_92449; ({ const Value t227149[] = {TX(13689), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t227148, NM(183), SITE(142968), t227149, uint32_t(5)); }); });
(void)({ const Value t227150 = D9_92449; ({ const Value t227151[] = {({ const Value t227152 = D9_92449; ({ const Value t227153[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t227152, NM(82), SITE(142969), t227153, uint32_t(5)); }); }), TX(1424)}; invoke(t227150, NM(181), SITE(142970), t227151, uint32_t(2)); }); });
(void)({ const Value t227154 = D9_92449; ({ const Value t227155[] = {({ const Value t227156 = D9_92449; ({ const Value t227157[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t227156, NM(82), SITE(142971), t227157, uint32_t(5)); }); }), TX(2549), Value(0.85), Value(1.0)}; invoke(t227154, NM(181), SITE(142972), t227155, uint32_t(4)); }); });
(void)({ const Value t227158 = D9_92449; ({ const Value t227159[] = {TX(13690), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t227158, NM(183), SITE(142973), t227159, uint32_t(4)); }); });
(void)({ const Value t227160 = D9_92449; ({ const Value t227161[] = {TX(13691), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t227160, NM(181), SITE(142974), t227161, uint32_t(2)); }); });
(void)({ const Value t227162[] = {D9_92449, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_4146, undefined, t227162, uint32_t(4)); });
return undefined;
}
// function 136996
Value w15839(const Call& c) { (void)c;     Value g_92706 = c[0]; 
return get(g_92706, NM(539), SITE(143742));
}
// function 137596
Value w15892(const Call& c) { (void)c;     Value v_92946 = c[0]; 
return Value((num(v_92946) / 100.0));
}
// after 138752
Value w15981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_93316 = c[0]; Value t229534 = c[1]; if (t229534.undef()) t229534 = get(self, NM(939), SITE(144827)); Value t_93317 = t229534; Value t229535 = c[2]; if (t229535.undef()) t229535 = Value(false); Value hot3_93318 = t229535; 
Value g_93319 = get(self, NM(3159), SITE(144828)); Value c2_93320 = get(self, NM(1982), SITE(144829)); Value X_93321 = (truthy(c2_93320) ? Value(({ double t229538 = ({ Value t229537 = ({ Value t229536 = get(self, NM(532), SITE(144830)); add(t229536, get(c2_93320, NM(270), SITE(144831))); }); (num(t229537) - num(get(c2_93320, NM(533), SITE(144832)))); }); (t229538 - num(get(g_93319, NM(532), SITE(144833)))); })) : get(self, NM(222), SITE(144834))); double nose_93322 = ({ Value t229539 = add(X_93321, get(g_93319, NM(532), SITE(144835))); (num(t229539) - num((truthy(c2_93320) ? get(c2_93320, NM(1829), SITE(144836)) : Value(0.0)))); }); bool sober_93323 = less(get(self, NM(422), SITE(144837)), Value(2.0), 0); double home2_93324 = (num(add(X_93321, get(g_93319, NM(534), SITE(144838)))) - 60.0); Value eng_93325 = add(X_93321, get(get(self, NM(128), SITE(144839)), NM(1916), SITE(144840))); bool front6_93326 = (({ Value t229540 = get(get(self, NM(128), SITE(144841)), NM(1916), SITE(144842)); less(t229540, Value((num(get(self, NM(1118), SITE(144843))) * 0.45)), 1); }) && !equal(get(self, NM(56), SITE(144844)), TX(8796))); bool modern2_93327 = ({ Value t229541 = get(self, NM(395), SITE(144845)); less(t229541, Value(G.PHONE_4220), 3); }); Value off3_93328 = (truthy(get(self, NM(872), SITE(144848))) ? listed({({ const Value t229542[] = {({ const Value t229543 = get(self, NM(3158), SITE(144846)); !t229543.none() ? t229543 : Value((num(add(X_93321, get(g_93319, NM(534), SITE(144847)))) - 1.2)); })}; call(G.walk2_4259, undefined, t229542, uint32_t(1)); }), ({ const Value t229544[] = {TX(13727), Value(0.9)}; call(G.act_4263, undefined, t229544, uint32_t(2)); }), ({ const Value t229545[] = {TX(623)}; call(G.has5_4266, undefined, t229545, uint32_t(1)); }), ({ const Value t229546[] = {Value(20.0), Value(0.5)}; call(G.turn4_4262, undefined, t229546, uint32_t(2)); }), ({ const Value t229547[] = {TX(621), Value(10000.0)}; call(G.act_4263, undefined, t229547, uint32_t(2)); })}) : listed({({ const Value t229548[] = {Value(home2_93324)}; call(G.walk2_4259, undefined, t229548, uint32_t(1)); })})); bool plane2_93330 = equal(get(self, NM(56), SITE(144849)), TX(8796));
Value helm_93331 = listed({({ const Value t229549[] = {TX(13728), Value(1.3)}; call(G.act_4263, undefined, t229549, uint32_t(2)); }), ({ const Value t229550[] = {Value(function(w15983, "", 1, {}, 2))}; call(G.call2_4264, undefined, t229550, uint32_t(1)); })}); Value bye_93332 = listed({f15982(90.0), (less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t229551[] = {TX(13729), Value(2.2)}; call(G.act_4263, undefined, t229551, uint32_t(2)); }) : ({ const Value t229552[] = {TX(959), Value(2.4)}; call(G.act_4263, undefined, t229552, uint32_t(2)); })), f15982(180.0)}); Value kick_93334 = listed({({ const Value t229553[] = {Value(((num(X_93321) - num(get(g_93319, NM(126), SITE(144850)))) - 0.42))}; call(G.walk2_4259, undefined, t229553, uint32_t(1)); }), f15982(0.0)});
if (truthy(({ const Value t229556 = ({ const Value t229555 = ({ const bool t229554 = equal(get(self, NM(56), SITE(144851)), TX(1226)); !t229554 ? Value(t229554) : c2_93320; }); !truthy(t229555) ? t229555 : get(c2_93320, NM(1948), SITE(144852)); }); !truthy(t229556) ? t229556 : Value(!truthy(hot3_93318)); }))) {
{
Value head6_93338 = listed({({ const Value t229557[] = {add(X_93321, Value(1.1))}; call(G.walk2_4259, undefined, t229557, uint32_t(1)); })}); Value n3_93339 = (sober_93323 ? TX(178) : ({ const Value t229558 = self; ({ const Value t229559[] = {TX(943), listed({listed({Value(4.0), TX(178)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(13730)}), listed({Value(2.0), TX(2620)}), listed({Value(1.0), TX(908)}), listed({Value((modern2_93327 ? 1.5 : 0.0)), TX(59)})})}; invoke(t229558, NM(919), SITE(144853), t229559, uint32_t(2)); }); }));
return ({ const Value t229576 = element(made(SHAPE(2203), {({ Arr* t229560 = array(4); spread(t229560, head6_93338); t229560->push(({ const Value t229561[] = {TX(178), Value(2.0)}; call(G.act_4263, undefined, t229561, uint32_t(2)); })); t229560->push(({ const Value t229562[] = {TX(988), Value(1.6)}; call(G.act_4263, undefined, t229562, uint32_t(2)); })); spread(t229560, bye_93332); Value{t229560}; }), ({ Arr* t229563 = array(5); spread(t229563, head6_93338); t229563->push(({ const Value t229564[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229564, uint32_t(2)); })); t229563->push(f15982(90.0)); t229563->push(({ const Value t229565[] = {TX(792), Value(1.3)}; call(G.act_4263, undefined, t229565, uint32_t(2)); })); t229563->push(f15982(180.0)); Value{t229563}; }), ({ Arr* t229566 = array(4); spread(t229566, head6_93338); t229566->push(({ const Value t229567[] = {TX(1115), Value(1.8)}; call(G.act_4263, undefined, t229567, uint32_t(2)); })); t229566->push(({ const Value t229568[] = {TX(61), Value(0.5)}; call(G.act_4263, undefined, t229568, uint32_t(2)); })); spread(t229566, bye_93332); Value{t229566}; }), ({ Arr* t229569 = array(6); spread(t229569, head6_93338); spread(t229569, helm_93331); t229569->push(({ const Value t229570[] = {TX(61), Value(1.0)}; call(G.act_4263, undefined, t229570, uint32_t(2)); })); t229569->push(f15982(90.0)); t229569->push(({ const Value t229571[] = {TX(959), Value(2.0)}; call(G.act_4263, undefined, t229571, uint32_t(2)); })); t229569->push(f15982(180.0)); Value{t229569}; }), listed({f15982(90.0), ({ const Value t229572[] = {TX(13729), Value(1.8)}; call(G.act_4263, undefined, t229572, uint32_t(2)); }), ({ const Value t229573[] = {TX(908), Value(1.9)}; call(G.act_4263, undefined, t229573, uint32_t(2)); }), f15982(180.0)}), ({ Arr* t229574 = array(3); spread(t229574, head6_93338); t229574->push(({ const Value t229575[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229575, uint32_t(2)); })); spread(t229574, f15984(5.0)); Value{t229574}; })}), n3_93339); ({ const Value t229577[] = {off3_93328}; invoke(t229576, NM(386), SITE(144854), t229577, uint32_t(1)); }); });
}
}
if (truthy(hot3_93318)) {
{
Value n3_93340 = (sober_93323 ? TX(13731) : ({ const Value t229578 = self; ({ const Value t229579[] = {TX(4984), listed({listed({Value(3.0), TX(13731)}), listed({Value(2.0), TX(13732)}), listed({Value(2.0), TX(13733)}), listed({Value(1.0), TX(974)})})}; invoke(t229578, NM(919), SITE(144855), t229579, uint32_t(2)); }); }));
return ({ Arr* t229580 = array(5); t229580->push(({ const Value t229581[] = {Value((truthy(get(self, NM(872), SITE(144858))) ? (num(add(X_93321, get(g_93319, NM(534), SITE(144856)))) - 1.5) : ({ Value t229583 = add(X_93321, get(g_93319, NM(534), SITE(144857))); (num(t229583) - num(({ const Value t229582[] = {Value(5.5), Value(7.5)}; call(G.between3_3469, undefined, t229582, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_4261, undefined, t229581, uint32_t(2)); })); t229580->push(({ const Value t229584[] = {Value(0.0), Value(0.5)}; call(G.turn4_4262, undefined, t229584, uint32_t(2)); })); spread(t229580, element(made(SHAPE(2204), {listed({({ const Value t229585[] = {TX(178), Value(3.0)}; call(G.act_4263, undefined, t229585, uint32_t(2)); }), ({ const Value t229586[] = {TX(988), Value(2.0)}; call(G.act_4263, undefined, t229586, uint32_t(2)); }), ({ const Value t229587[] = {TX(13734), Value(6.0)}; call(G.act_4263, undefined, t229587, uint32_t(2)); })}), listed({({ const Value t229588[] = {TX(13732), Value(4.0)}; call(G.act_4263, undefined, t229588, uint32_t(2)); }), ({ const Value t229589[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229589, uint32_t(2)); }), ({ const Value t229590[] = {TX(13734), Value(4.0)}; call(G.act_4263, undefined, t229590, uint32_t(2)); })}), listed({({ const Value t229591[] = {TX(13733), Value(3.4)}; call(G.act_4263, undefined, t229591, uint32_t(2)); }), ({ const Value t229592[] = {TX(178), Value(5.0)}; call(G.act_4263, undefined, t229592, uint32_t(2)); })}), listed({({ const Value t229593[] = {TX(178), Value(8.0)}; call(G.act_4263, undefined, t229593, uint32_t(2)); }), ({ const Value t229594[] = {TX(974), Value(2.4)}; call(G.act_4263, undefined, t229594, uint32_t(2)); }), ({ const Value t229595[] = {TX(61), Value(1.0)}; call(G.act_4263, undefined, t229595, uint32_t(2)); })})}), n3_93340)); spread(t229580, bye_93332); spread(t229580, off3_93328); Value{t229580}; });
}
}
if (truthy(c2_93320)) {
{
Value n3_93341 = (sober_93323 ? TX(13735) : ({ const Value t229596 = self; ({ const Value t229597[] = {add(TX(8451), get(c2_93320, NM(1948), SITE(144859))), (truthy(get(c2_93320, NM(1948), SITE(144862))) ? listed({listed({Value(4.0), TX(13735)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(1115)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(2620)}), listed({Value(1.0), TX(13730)}), listed({Value(1.4), TX(13732)}), listed({Value((modern2_93327 ? 2.0 : 0.0)), TX(59)}), listed({Value(0.6), TX(908)}), listed({Value(((less(get(c2_93320, NM(1307), SITE(144860)), Value(0.35), 1) && equal(get(self, NM(56), SITE(144861)), TX(2525))) ? 2.5 : 0.0)), TX(1405)})}) : listed({listed({Value(3.0), TX(13736)}), listed({Value(3.0), TX(13735)}), listed({Value(1.0), TX(13730)}), listed({Value(2.0), TX(792)}), listed({Value(1.0), TX(908)})}))}; invoke(t229596, NM(919), SITE(144863), t229597, uint32_t(2)); }); })); Value to_93342 = ({ const Value t229598[] = {Value((nose_93322 - (plane2_93330 ? 1.9 : 0.75)))}; call(G.walk2_4259, undefined, t229598, uint32_t(1)); });
return ({ const Value t229630 = element(made(SHAPE(2205), {({ Arr* t229599 = array(4); t229599->push(to_93342); t229599->push(({ const Value t229600[] = {TX(178), Value(2.0)}; call(G.act_4263, undefined, t229600, uint32_t(2)); })); t229599->push(({ const Value t229601[] = {TX(988), Value(1.8)}; call(G.act_4263, undefined, t229601, uint32_t(2)); })); spread(t229599, bye_93332); Value{t229599}; }), listed({to_93342, ({ const Value t229602[] = {TX(1115), Value(1.8)}; call(G.act_4263, undefined, t229602, uint32_t(2)); }), ({ const Value t229603[] = {TX(61), Value(0.4)}; call(G.act_4263, undefined, t229603, uint32_t(2)); }), f15982(90.0), ({ const Value t229604[] = {TX(816), Value(1.4)}; call(G.act_4263, undefined, t229604, uint32_t(2)); }), f15982(180.0)}), listed({to_93342, ({ const Value t229605[] = {TX(178), Value(1.5)}; call(G.act_4263, undefined, t229605, uint32_t(2)); }), f15982(90.0), ({ const Value t229606[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229606, uint32_t(2)); }), f15982(180.0)}), ({ Arr* t229607 = array(4); t229607->push(to_93342); t229607->push(({ const Value t229608[] = {TX(1115), Value(2.2)}; call(G.act_4263, undefined, t229608, uint32_t(2)); })); t229607->push(({ const Value t229609[] = {TX(13726), Value(2.0)}; call(G.act_4263, undefined, t229609, uint32_t(2)); })); spread(t229607, bye_93332); Value{t229607}; }), ({ Arr* t229610 = array(5); spread(t229610, kick_93334); t229610->push(({ const Value t229611[] = {TX(178), Value(1.2)}; call(G.act_4263, undefined, t229611, uint32_t(2)); })); t229610->push(({ const Value t229612[] = {TX(765), Value(1.05)}; call(G.act_4263, undefined, t229612, uint32_t(2)); })); t229610->push((less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t229613[] = {TX(1292), Value(1.6)}; call(G.act_4263, undefined, t229613, uint32_t(2)); }) : ({ const Value t229614[] = {TX(13734), Value(1.6)}; call(G.act_4263, undefined, t229614, uint32_t(2)); }))); t229610->push(f15982(180.0)); Value{t229610}; }), ({ Arr* t229615 = array(6); t229615->push(to_93342); spread(t229615, helm_93331); t229615->push(({ const Value t229616[] = {TX(61), Value(1.4)}; call(G.act_4263, undefined, t229616, uint32_t(2)); })); t229615->push(f15982(90.0)); t229615->push(({ const Value t229617[] = {TX(959), Value(1.8)}; call(G.act_4263, undefined, t229617, uint32_t(2)); })); t229615->push(f15982(180.0)); Value{t229615}; }), ({ Arr* t229618 = array(4); t229618->push(to_93342); t229618->push(({ const Value t229619[] = {TX(13730), Value(2.4)}; call(G.act_4263, undefined, t229619, uint32_t(2)); })); t229618->push(({ const Value t229620[] = {TX(61), Value(0.4)}; call(G.act_4263, undefined, t229620, uint32_t(2)); })); spread(t229618, bye_93332); Value{t229618}; }), listed({to_93342, ({ const Value t229621[] = {TX(13732), Value(2.6)}; call(G.act_4263, undefined, t229621, uint32_t(2)); }), ({ const Value t229622[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229622, uint32_t(2)); }), f15982(180.0)}), ({ Arr* t229623 = array(5); t229623->push(to_93342); t229623->push(({ const Value t229624[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229624, uint32_t(2)); })); t229623->push(f15982(180.0)); t229623->push(({ const Value t229625[] = {Value((-1.6))}; call(G.stroll_4260, undefined, t229625, uint32_t(1)); })); spread(t229623, f15984(6.0)); Value{t229623}; }), listed({f15982(90.0), ({ const Value t229626[] = {TX(13729), Value(2.0)}; call(G.act_4263, undefined, t229626, uint32_t(2)); }), ({ const Value t229627[] = {TX(908), Value(2.0)}; call(G.act_4263, undefined, t229627, uint32_t(2)); }), f15982(180.0)}), listed({to_93342, ({ const Value t229628[] = {TX(178), Value(1.6)}; call(G.act_4263, undefined, t229628, uint32_t(2)); }), ({ const Value t229629[] = {Value(function(w15985, "", 1, {self}, 2))}; call(G.call2_4264, undefined, t229629, uint32_t(1)); })})}), n3_93341); ({ const Value t229631[] = {off3_93328}; invoke(t229630, NM(386), SITE(144864), t229631, uint32_t(1)); }); });
}
}
if (equal(why_93316, TX(13737))) {
{
Value n3_93344 = (sober_93323 ? TX(694) : ({ const Value t229632 = self; ({ const Value t229633[] = {TX(13737), listed({listed({Value(3.0), TX(694)}), listed({Value(2.0), TX(1111)}), listed({Value(2.0), TX(765)}), listed({Value((modern2_93327 ? 1.0 : 0.0)), TX(59)})})}; invoke(t229632, NM(919), SITE(144865), t229633, uint32_t(2)); }); })); Value take3_93345 = listed({({ const Value t229634[] = {Value((num(add(X_93321, get(g_93319, NM(534), SITE(144866)))) - 0.35))}; call(G.walk2_4259, undefined, t229634, uint32_t(1)); }), f15982(0.0), ({ const Value t229635[] = {TX(1284), Value(1.3)}; call(G.act_4263, undefined, t229635, uint32_t(2)); }), ({ const Value t229636[] = {TX(694)}; call(G.has5_4266, undefined, t229636, uint32_t(1)); })});
return ({ const Value t229649 = element(made(SHAPE(2206), {({ Arr* t229637 = array(2); spread(t229637, take3_93345); t229637->push(({ const Value t229638[] = {TX(61), Value(0.5)}; call(G.act_4263, undefined, t229638, uint32_t(2)); })); Value{t229637}; }), ({ Arr* t229639 = array(5); spread(t229639, take3_93345); t229639->push(({ const Value t229640[] = {TX(694), Value(1.8)}; call(G.act_4263, undefined, t229640, uint32_t(2)); })); t229639->push(f15982(90.0)); t229639->push(({ const Value t229641[] = {TX(792), Value(1.3)}; call(G.act_4263, undefined, t229641, uint32_t(2)); })); t229639->push(f15982(180.0)); Value{t229639}; }), ({ Arr* t229642 = array(4); spread(t229642, kick_93334); t229642->push(({ const Value t229643[] = {TX(765), Value(1.05)}; call(G.act_4263, undefined, t229643, uint32_t(2)); })); t229642->push(({ const Value t229644[] = {TX(988), Value(1.5)}; call(G.act_4263, undefined, t229644, uint32_t(2)); })); spread(t229642, take3_93345); Value{t229642}; }), ({ Arr* t229645 = array(4); spread(t229645, take3_93345); t229645->push(({ const Value t229646[] = {TX(59)}; call(G.has5_4266, undefined, t229646, uint32_t(1)); })); t229645->push(({ const Value t229647[] = {TX(59), Value(4.0)}; call(G.act_4263, undefined, t229647, uint32_t(2)); })); t229645->push(({ const Value t229648[] = {TX(694)}; call(G.has5_4266, undefined, t229648, uint32_t(1)); })); Value{t229645}; })}), n3_93344); ({ const Value t229650[] = {off3_93328}; invoke(t229649, NM(386), SITE(144867), t229650, uint32_t(1)); }); });
}
}
if (equal(why_93316, TX(1110))) {
{
bool lid6_93346 = (front6_93326 && (equal(get(self, NM(56), SITE(144868)), TX(2525)) || equal(get(self, NM(56), SITE(144869)), TX(1285)))); Value at14_93347 = ({ const Value t229651[] = {Value((front6_93326 ? (num(eng_93325) - 0.75) : (num(eng_93325) - 0.2)))}; call(G.walk2_4259, undefined, t229651, uint32_t(1)); }); Value open11_93348 = listed({at14_93347, f15982(0.0), ({ const Value t229652[] = {TX(1284), Value(0.9)}; call(G.act_4263, undefined, t229652, uint32_t(2)); }), ({ const Value t229653[] = {Value(function(w15986, "", 0, {Value(lid6_93346), self}, 2))}; call(G.call2_4264, undefined, t229653, uint32_t(1)); })}); Value n3_93349 = (sober_93323 ? TX(178) : ({ const Value t229654 = self; ({ const Value t229655[] = {TX(1110), listed({listed({Value(3.0), TX(178)}), listed({Value(2.0), TX(4984)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(13732)}), listed({Value(1.0), TX(13730)}), listed({Value(((lid6_93346 && less(get(self, NM(395), SITE(144870)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6844)}), listed({Value((modern2_93327 ? 1.5 : 0.0)), TX(59)})})}; invoke(t229654, NM(919), SITE(144871), t229655, uint32_t(2)); }); }));
return ({ const Value t229679 = element(made(SHAPE(2207), {({ Arr* t229656 = array(8); spread(t229656, open11_93348); t229656->push(({ const Value t229657[] = {TX(178), Value(1.6)}; call(G.act_4263, undefined, t229657, uint32_t(2)); })); t229656->push(({ const Value t229658[] = {Value(function(w15987, "", 0, {self}, 2))}; call(G.call2_4264, undefined, t229658, uint32_t(1)); })); t229656->push(({ const Value t229659[] = {TX(178), Value(0.25)}; call(G.act_4263, undefined, t229659, uint32_t(2)); })); t229656->push(({ const Value t229660[] = {Value(function(w15988, "", 0, {self}, 2))}; call(G.call2_4264, undefined, t229660, uint32_t(1)); })); t229656->push(({ const Value t229661[] = {TX(13732), Value(1.5)}; call(G.act_4263, undefined, t229661, uint32_t(2)); })); t229656->push(({ const Value t229662[] = {TX(1292), Value(1.3)}; call(G.act_4263, undefined, t229662, uint32_t(2)); })); spread(t229656, bye_93332); Value{t229656}; }), ({ Arr* t229663 = array(4); spread(t229663, open11_93348); t229663->push(({ const Value t229664[] = {TX(178), Value(2.2)}; call(G.act_4263, undefined, t229664, uint32_t(2)); })); t229663->push(({ const Value t229665[] = {TX(988), Value(1.8)}; call(G.act_4263, undefined, t229665, uint32_t(2)); })); spread(t229663, bye_93332); Value{t229663}; }), ({ Arr* t229666 = array(4); spread(t229666, open11_93348); t229666->push(({ const Value t229667[] = {TX(4984), Value(2.4)}; call(G.act_4263, undefined, t229667, uint32_t(2)); })); t229666->push(({ const Value t229668[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229668, uint32_t(2)); })); t229666->push(f15982(180.0)); Value{t229666}; }), ({ Arr* t229669 = array(5); spread(t229669, open11_93348); t229669->push(({ const Value t229670[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229670, uint32_t(2)); })); t229669->push(f15982(90.0)); t229669->push(({ const Value t229671[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229671, uint32_t(2)); })); t229669->push(f15982(180.0)); Value{t229669}; }), ({ Arr* t229672 = array(4); t229672->push(at14_93347); t229672->push(f15982(0.0)); t229672->push(({ const Value t229673[] = {TX(13732), Value(2.4)}; call(G.act_4263, undefined, t229673, uint32_t(2)); })); spread(t229672, bye_93332); Value{t229672}; }), listed({at14_93347, f15982(0.0), ({ const Value t229674[] = {TX(178), Value(1.5)}; call(G.act_4263, undefined, t229674, uint32_t(2)); }), ({ const Value t229675[] = {TX(13730), Value(2.4)}; call(G.act_4263, undefined, t229675, uint32_t(2)); }), f15982(180.0)}), ({ Arr* t229676 = array(5); spread(t229676, open11_93348); t229676->push(({ const Value t229677[] = {TX(4984), Value(1.4)}; call(G.act_4263, undefined, t229677, uint32_t(2)); })); t229676->push(f15982(180.0)); t229676->push(({ const Value t229678[] = {Value((-1.5))}; call(G.stroll_4260, undefined, t229678, uint32_t(1)); })); spread(t229676, f15984(6.0)); Value{t229676}; })}), n3_93349); ({ const Value t229680[] = {off3_93328}; invoke(t229679, NM(386), SITE(144872), t229680, uint32_t(1)); }); });
}
}
if (equal(why_93316, TX(51))) {
{
Value m3_93350 = ({ const Value t229681[] = {Value((num(add(X_93321, Value((num(get(self, NM(1118), SITE(144873))) * 0.45)))) - 0.4))}; call(G.walk2_4259, undefined, t229681, uint32_t(1)); }); Value n3_93351 = (sober_93323 ? TX(1115) : ({ const Value t229682 = self; ({ const Value t229683[] = {TX(51), listed({listed({Value((truthy(({ const Value t229684 = get(self, NM(82), SITE(144874)); !truthy(t229684) ? t229684 : Value(equal(get(get(self, NM(82), SITE(144875)), NM(1019), SITE(144876)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2630)}), listed({Value(3.0), TX(1115)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(792)}), listed({Value(1.0), TX(13734)})})}; invoke(t229682, NM(919), SITE(144877), t229683, uint32_t(2)); }); }));
return ({ const Value t229699 = element(made(SHAPE(2208), {listed({({ const Value t229685[] = {TX(178), Value(0.8)}; call(G.act_4263, undefined, t229685, uint32_t(2)); }), ({ const Value t229686[] = {Value(function(w15989, "", 1, {self}, 2))}; call(G.call2_4264, undefined, t229686, uint32_t(1)); })}), ({ Arr* t229687 = array(6); t229687->push(m3_93350); t229687->push(f15982(0.0)); t229687->push(({ const Value t229688[] = {TX(1115), Value(2.6)}; call(G.act_4263, undefined, t229688, uint32_t(2)); })); t229687->push(({ const Value t229689[] = {TX(61), Value(0.4)}; call(G.act_4263, undefined, t229689, uint32_t(2)); })); t229687->push(({ const Value t229690[] = {TX(988), Value(1.5)}; call(G.act_4263, undefined, t229690, uint32_t(2)); })); spread(t229687, bye_93332); Value{t229687}; }), ({ Arr* t229691 = array(4); spread(t229691, kick_93334); t229691->push(({ const Value t229692[] = {TX(765), Value(1.05)}; call(G.act_4263, undefined, t229692, uint32_t(2)); })); t229691->push(({ const Value t229693[] = {TX(1292), Value(1.3)}; call(G.act_4263, undefined, t229693, uint32_t(2)); })); t229691->push(f15982(180.0)); Value{t229691}; }), listed({m3_93350, f15982(0.0), ({ const Value t229694[] = {TX(1115), Value(1.6)}; call(G.act_4263, undefined, t229694, uint32_t(2)); }), f15982(90.0), ({ const Value t229695[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229695, uint32_t(2)); }), f15982(180.0)}), listed({({ const Value t229696[] = {Value((num(add(X_93321, get(g_93319, NM(534), SITE(144878)))) - 0.6))}; call(G.walk2_4259, undefined, t229696, uint32_t(1)); }), f15982(0.0), ({ const Value t229697[] = {TX(13734), Value(3.0)}; call(G.act_4263, undefined, t229697, uint32_t(2)); }), ({ const Value t229698[] = {TX(178), Value(1.5)}; call(G.act_4263, undefined, t229698, uint32_t(2)); }), f15982(180.0)})}), n3_93351); ({ const Value t229700[] = {off3_93328}; invoke(t229699, NM(386), SITE(144879), t229700, uint32_t(1)); }); });
}
}
if (equal(why_93316, TX(6746))) {
{
Value b_93353 = ({ const Value t229701 = get(self, NM(2071), SITE(144880)); !truthy(t229701) ? t229701 : get(get(self, NM(2071), SITE(144881)), NM(53), SITE(144882)); }); Value wx_93354 = listed({({ const Value t229702[] = {Value((num(add(X_93321, Value((truthy(b_93353) ? ({ Value t229703 = get(g_93319, NM(359), SITE(144883)); (num(t229703) - num(get(g_93319, NM(3163), SITE(144884)))); }) : ({ Value t229704 = get(g_93319, NM(555), SITE(144885)); (num(t229704) - num(get(g_93319, NM(126), SITE(144886)))); }))))) - 0.42))}; call(G.walk2_4259, undefined, t229702, uint32_t(1)); }), f15982(0.0)}); Value n3_93355 = (sober_93323 ? TX(178) : ({ const Value t229705 = self; ({ const Value t229706[] = {TX(6746), listed({listed({Value(3.0), TX(178)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(1115)}), listed({Value(1.0), TX(792)})})}; invoke(t229705, NM(919), SITE(144887), t229706, uint32_t(2)); }); }));
return ({ const Value t229720 = element(made(SHAPE(2209), {({ Arr* t229707 = array(4); spread(t229707, wx_93354); t229707->push(({ const Value t229708[] = {TX(178), Value(2.0)}; call(G.act_4263, undefined, t229708, uint32_t(2)); })); t229707->push(({ const Value t229709[] = {TX(988), Value(1.5)}; call(G.act_4263, undefined, t229709, uint32_t(2)); })); spread(t229707, bye_93332); Value{t229707}; }), ({ Arr* t229710 = array(4); spread(t229710, wx_93354); t229710->push(({ const Value t229711[] = {TX(765), Value(1.05)}; call(G.act_4263, undefined, t229711, uint32_t(2)); })); t229710->push(({ const Value t229712[] = {TX(178), Value(1.6)}; call(G.act_4263, undefined, t229712, uint32_t(2)); })); t229710->push(f15982(180.0)); Value{t229710}; }), ({ Arr* t229713 = array(4); spread(t229713, wx_93354); t229713->push(({ const Value t229714[] = {TX(1115), Value(2.4)}; call(G.act_4263, undefined, t229714, uint32_t(2)); })); t229713->push(({ const Value t229715[] = {TX(13726), Value(1.6)}; call(G.act_4263, undefined, t229715, uint32_t(2)); })); t229713->push(f15982(180.0)); Value{t229713}; }), ({ Arr* t229716 = array(6); spread(t229716, wx_93354); t229716->push(({ const Value t229717[] = {TX(178), Value(1.0)}; call(G.act_4263, undefined, t229717, uint32_t(2)); })); t229716->push(f15982(90.0)); t229716->push(({ const Value t229718[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229718, uint32_t(2)); })); t229716->push(({ const Value t229719[] = {TX(959), Value(1.6)}; call(G.act_4263, undefined, t229719, uint32_t(2)); })); t229716->push(f15982(180.0)); Value{t229716}; })}), n3_93355); ({ const Value t229721[] = {off3_93328}; invoke(t229720, NM(386), SITE(144888), t229721, uint32_t(1)); }); });
}
}
if (equal(why_93316, TX(4992))) {
return ({ Arr* t229722 = array(7); t229722->push(({ const Value t229723[] = {Value((num(get(self, NM(75), SITE(144889))) - 0.55))}; call(G.walk2_4259, undefined, t229723, uint32_t(1)); })); t229722->push(({ const Value t229724[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229724, uint32_t(2)); })); t229722->push(f15982(90.0)); t229722->push(({ const Value t229725[] = {TX(1434), Value(2.6)}; call(G.act_4263, undefined, t229725, uint32_t(2)); })); t229722->push(({ const Value t229726[] = {TX(959), Value(2.0)}; call(G.act_4263, undefined, t229726, uint32_t(2)); })); t229722->push(f15982(180.0)); spread(t229722, off3_93328); Value{t229722}; });
}
return ({ Arr* t229727 = array(2); spread(t229727, bye_93332); spread(t229727, off3_93328); Value{t229727}; });
}
// level 141058
Value w16132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94520 = c[0]; Value box10_94521 = c[1]; Value q2_94522 = c[2]; 
if (!truthy(get(q2_94522, NM(1343), SITE(147880)))) {
return get(q2_94522, NM(274), SITE(147881));
}
if (({ Value t233020 = get(box10_94521, NM(182), SITE(147882)); less(t233020, Value((num(get(box10_94521, NM(4), SITE(147883))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_94523 = ({ const Value t233021 = get(q2_94522, NM(188), SITE(147884)); !t233021.none() ? t233021 : Value(6.0); }); Value C5_94524 = ({ const bool t233025 = equal(get(q2_94522, NM(1343), SITE(147885)), Value(2.0)); !t233025 ? Value(t233025) : ({ Value t233023; t233023 = ({ const Value t233024 = element(G.ENDS_3971, i_94520); if (t233024.none()) goto L233022; get(t233024, NM(1451), SITE(147886)); }); L233022: t233023; }); }); Value D9_94525 = ({ Value t233027; t233027 = ({ const Value t233028 = C5_94524; if (t233028.none()) goto L233026; get(t233028, NM(2054), SITE(147887)); }); L233026: t233027; });
if (truthy(({ const Value t233029 = C5_94524; !truthy(t233029) ? t233029 : Value(!truthy(D9_94525)); }))) {
return ({ 0.0; undefined; });
}
double y_94526 = (truthy(C5_94524) ? ({ double t233037 = ({ double t233033 = (num(get(box10_94521, NM(182), SITE(147888))) - num(foot8_94523)); (t233033 - ({ double t233032 = ({ double t233030 = (num(element(D9_94525, 2.0)) * 1.16); (t233030 - num(element(D9_94525, 1.0))); }); (t233032 * num(({ const Value t233031[] = {box10_94521}; call(G.scaleOf_4299, undefined, t233031, uint32_t(1)); }))); })); }); Jmin(t233037, (-num(({ const Value t233034 = G.Cab_4172; ({ const Value t233035[] = {i_94520, box10_94521, ({ const Value t233036[] = {box10_94521}; call(G.scaleOf_4299, undefined, t233036, uint32_t(1)); }), made(SHAPE(2224), {Value(1.0), Value(function(w16133, "floor", 2, {foot8_94523, box10_94521}, 2))})}; invoke(t233034, NM(3514), SITE(147889), t233035, uint32_t(4)); }); })))); }) : ({ double t233038 = (num(get(box10_94521, NM(182), SITE(147890))) - num(foot8_94523)); (t233038 - (0.29 * num(get(box10_94521, NM(4), SITE(147891))))); }));
Value low9_94527 = ({ const Value t233039[] = {Value((y_94526 / num(get(box10_94521, NM(182), SITE(147892))))), Value((truthy(C5_94524) ? 0.26 : 0.4)), Value((truthy(C5_94524) ? 0.64 : (truthy(({ const Value t233040[] = {i_94520}; call(G.lensOf_4188, undefined, t233040, uint32_t(1)); })) ? 0.5 : 0.62)))}; call(G.clamp20_4297, undefined, t233039, uint32_t(3)); });
double up6_94528 = ({ double t233042 = ({ Value t233041 = get(self, NM(380), SITE(147893)); (num(t233041) * num(get(self, NM(380), SITE(147894)))); }); (t233042 * (3.0 - (2.0 * num(get(self, NM(380), SITE(147895)))))); }); double high4_94529 = Jmin(num(low9_94527), G.HIGH4_4301);
if (truthy(({ const Value t233045 = ({ const Value t233044 = C5_94524; !truthy(t233044) ? t233044 : ({ const Value t233043 = get(q2_94522, NM(470), SITE(147896)); truthy(t233043) ? t233043 : Value(less(get(self, NM(380), SITE(147897)), Value(0.0), 1)); }); }); !truthy(t233045) ? t233045 : Value(less(Value(high4_94529), low9_94527, 0)); }))) {
(void)({ const Value t233046 = listed({Value((high4_94529 * num(get(box10_94521, NM(182), SITE(147898))))), Value((num(low9_94527) * num(get(box10_94521, NM(182), SITE(147899)))))}); set(self, NM(168), t233046, SITE(147900)); t233046; });
}
return (truthy(C5_94524) ? add(low9_94527, Value(((high4_94529 - num(low9_94527)) * up6_94528))) : low9_94527);
}
// floor 141063
Value w16133(const Call& c) { (void)c;   const Value foot8_94523 = c.fn->held_()[0]; const Value box10_94521 = c.fn->held_()[1];  Value a2_94530 = c[0]; Value b_94531 = c[1]; 
return Value(((less(b_94531, Value(0.06), 0) || less(a2_94530, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t233047 = add(foot8_94523, Value(2.0)); (num(t233047) / num(get(box10_94521, NM(182), SITE(147901)))); }))));
}
// use 141971
Value w16232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_94951 = c[0]; 
if (!truthy(({ const Value t234467 = get(G.D7_4338, NM(74), SITE(149332)); ({ const Value t234468[] = {Value(function(w16233, "", 1, {id_94951}, 2))}; invoke(t234467, NM(55), SITE(149333), t234468, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t234469 = id_94951; set(G.D7_4338, NM(939), t234469, SITE(149334)); t234469; });
(void)({ Value t234472 = get(self, NM(939), SITE(149337)); ({ const Value t234471 = ({ const Value t234470 = global(NM(511), SITE(149335)); invoke(t234470, NM(939), SITE(149336), nullptr, uint32_t(0)); }); set(t234472, NM(53), t234471, SITE(149338)); t234471; }); });
return ({ const Value t234473 = self; invoke(t234473, NM(31), SITE(149339), nullptr, uint32_t(0)); });
}
// move3 142177
Value f16256(double px3_95013, double ms_95014, Value at14_94999) { if (missing(ms_95014)) ms_95014 = 0.0; 
Value t_95015 = call(at14_94999, undefined, nullptr, uint32_t(0));
if (!truthy(t_95015)) {
return undefined;
}
for (Walk t234656(get(t_95015, NM(3554), SITE(149534))); t234656.next();) { Value c2_95016 = t234656.now();
{
(void)({ Value t234658 = get(c2_95016, NM(22), SITE(149535)); ({ const Value t234657 = (truthy(ms_95014) ? glue({TX(13843), Value(ms_95014), TX(13844)}) : TX(203)); set(t234658, NM(3555), t234657, SITE(149536)); t234657; }); });
(void)({ Value t234660 = get(c2_95016, NM(22), SITE(149537)); ({ const Value t234659 = (truthy(px3_95013) ? glue({TX(13845), Value(px3_95013), TX(13846)}) : TX(203)); set(t234660, NM(1499), t234659, SITE(149538)); t234659; }); });
}
}
return undefined;
}
// stalled 142956
Value w16331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_95200 = get(self, NM(2758), SITE(150283)); Value W8_95201 = get(self, NM(1041), SITE(150284)); Value n3_95202 = get(self, NM(939), SITE(150285));
({ const Value t235414 = p_95200; const Value t235416 = get(t235414, NM(1551), SITE(150286)); const double t235417 = (num(t235416) + 1.0); set(t235414, NM(1551), Value(t235417), SITE(150287)); t235417; });
(void)({ const double t235418 = 0.0; set(self, NM(3584), Value(t235418), SITE(150288)); t235418; });
Value c2_95203 = get(p_95200, NM(1551), SITE(150289));
if (less(c2_95203, Value(1.0), 1)) {
(void)({ const Value t235419 = self; ({ const Value t235420[] = {Value(0.15), Value(1.0), TX(13983), made(SHAPE(2267), {Value(1.2)})}; invoke(t235419, NM(3597), SITE(150290), t235420, uint32_t(4)); }); });
}
if (equal(c2_95203, Value(1.0))) {
(void)({ const Value t235421 = self; ({ const Value t235422[] = {Value(0.55), Value(1.0), listed({TX(13975), TX(13979), TX(13980)}), made(SHAPE(2265), {Value(0.15)})}; invoke(t235421, NM(3597), SITE(150291), t235422, uint32_t(4)); }); });
} else {
if (equal(c2_95203, Value(2.0))) {
(void)({ const Value t235423 = self; ({ const Value t235424[] = {Value(0.85), Value(1.0), TX(731), made(SHAPE(2265), {Value(0.3)})}; invoke(t235423, NM(3597), SITE(150292), t235424, uint32_t(4)); }); });
} else {
if ((equal(c2_95203, Value(3.0)) || (Jmod(num(c2_95203), 4.0) == 3.0))) {
{
(void)({ const Value t235425 = self; ({ const Value t235426[] = {Value(2.0), TX(731), made(SHAPE(2265), {Value(0.8)})}; invoke(t235425, NM(2768), SITE(150293), t235426, uint32_t(3)); }); });
(void)({ const Value t235427 = self; ({ const Value t235428[] = {W8_95201, Value(1.0), listed({TX(13974), TX(315), TX(1220)}), made(SHAPE(2267), {Value(1.8)})}; invoke(t235427, NM(3597), SITE(150294), t235428, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_95203), 4.0) == 0.0)) {
(void)({ const Value t235429 = self; ({ const Value t235430[] = {Value(0.8), Value(1.0), (less(W8_95201, Value(0.5), 1) ? listed({TX(13985), TX(974)}) : TX(974)), made(SHAPE(2270), {Value(0.4), Value(0.6)})}; invoke(t235429, NM(3597), SITE(150295), t235430, uint32_t(4)); }); });
} else {
(void)({ const Value t235431 = self; ({ const Value t235432[] = {Value(0.5), Value(1.0), (less(W8_95201, Value(0.6), 1) ? listed({TX(13981), TX(731), TX(13979)}) : listed({TX(13979), TX(731)})), made(SHAPE(2265), {Value(0.3)})}; invoke(t235431, NM(3597), SITE(150296), t235432, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t235433 = get(self, NM(122), SITE(150297)); set(n3_95202, NM(3592), t235433, SITE(150298)); t235433; });
return undefined;
}
// may 143341
Value w16365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95320 = c[0]; Value t236022 = c[1]; if (t236022.undef()) t236022 = Value(0.0); Value pri_95321 = t236022; 
Value k_95322 = element(G.KIND12_4375, g_95320);
return ({ const Value t236028 = ({ const Value t236025 = ({ const Value t236023 = k_95322; !truthy(t236023) ? t236023 : element(get(self, NM(1506), SITE(150831)), g_95320); }); !truthy(t236025) ? t236025 : Value(({ Value t236024 = get(self, NM(1041), SITE(150832)); less(t236024, element(k_95322, 2.0), 3); })); }); !truthy(t236028) ? t236028 : Value((less(pri_95321, Value(1.0), 1) || ({ Value t236027 = get(self, NM(122), SITE(150833)); less(t236027, ({ const Value t236026 = element(get(self, NM(458), SITE(150834)), g_95320); !t236026.none() ? t236026 : Value((-1.0)); }), 3); }))); });
}
// function 143349
Value w16369(const Call& c) { (void)c;     Value a2_95337 = c[0]; Value b_95338 = c[1]; 
return add(a2_95337, b_95338);
}
// function 143868
Value w16556(const Call& c) { Globals& G = *now_; (void)c;     Value e_95638 = c[0]; 
return Value((({ double t237651 = ({ Value t237649 = ({ Value t237647 = ({ const Value t237643 = e_95638; ({ const Value t237644[] = {Value(1800.0)}; invoke(t237643, NM(197), SITE(151974), t237644, uint32_t(1)); }); }); add(t237647, Value((0.5 * num(({ const Value t237645 = e_95638; ({ const Value t237646[] = {TX(52)}; invoke(t237645, NM(53), SITE(151975), t237646, uint32_t(1)); }); }))))); }); (num(t237649) * num(({ const Value t237648[] = {e_95638}; call(G.work_4394, undefined, t237648, uint32_t(1)); }))); }); (t237651 * num(({ const Value t237650[] = {get(e_95638, NM(104), SITE(151976)), Value((-4.0)), Value(3.0)}; call(G.up3_4389, undefined, t237650, uint32_t(3)); }))); }) * 0.5));
}
// function 144091
Value w16716(const Call& c) { (void)c;     Value e_95806 = c[0]; 
return Value((({ Value t238639 = ({ const Value t238635 = e_95806; ({ const Value t238636[] = {TX(182), TX(1799), TX(7993)}; invoke(t238635, NM(53), SITE(152463), t238636, uint32_t(3)); }); }); (num(t238639) * num(({ const Value t238637 = e_95806; ({ const Value t238638[] = {Value((-2.0)), Value(3.0)}; invoke(t238637, NM(377), SITE(152464), t238638, uint32_t(2)); }); }))); }) * 0.8));
}
// D9 145439
Value f16948(Value s2_96454, Value c2_96441) { 
Value d_96455 = ({ const Value t241390 = c2_96441; ({ const Value t241391[] = {Value(0.4)}; invoke(t241390, NM(3641), SITE(154904), t241391, uint32_t(1)); }); });
(void)({ const Value t241392 = s2_96454; set(get(d_96455, NM(3642), SITE(154905)), NM(495), t241392, SITE(154906)); t241392; });
return d_96455;
}
// function 146221
Value w17021(const Call& c) { (void)c;     Value w_96796 = c[0]; 
return Value(!equal(w_96796, TX(1766)));
}
// stands 148112
Value w17243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_97745 = c[0]; Value finish2_97746 = c[1]; Value k_97747 = c[2]; 
(void)({ const Value t245328 = finish2_97746; set(self, NM(1632), t245328, SITE(158299)); t245328; });
if (({ Value t245329 = get(get(self, NM(988), SITE(158300)), NM(1746), SITE(158301)); !equal(t245329, get(G.SITES_3322, NM(447), SITE(158302))); })) {
return ({ const Value t245330 = self; ({ const Value t245331[] = {y_97745, finish2_97746, Value((num(k_97747) * 0.62))}; invoke(t245330, NM(929), SITE(158303), t245331, uint32_t(3)); }); });
}
const Value t245332 = get(self, NM(988), SITE(158304)); needObject(t245332); Value c2_97748 = get(t245332, NM(128), SITE(158305)); Value box10_97749 = get(t245332, NM(82), SITE(158306)); Value right_97750 = get(t245332, NM(300), SITE(158307)); Value L3_97751 = get(t245332, NM(171), SITE(158308)); Value here3_97752 = get(t245332, NM(120), SITE(158309)); Value s2_97753 = get(t245332, NM(77), SITE(158310)); Value line8_97754 = get(t245332, NM(48), SITE(158311)); Value lit6_97755 = get(t245332, NM(204), SITE(158312)); double m3_97756 = (num(k_97747) * 0.62); Value X_97757 = Value(function(w17244, "X", 1, {box10_97749, s2_97753, Value(m3_97756)}, 2)); double W8_97758 = 25.0; double hazy2_97759 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_97752, NM(184), SITE(158313)))))); Value tone3_97760 = Value(function(w17245, "tone3", 1, {L3_97751, lit6_97755, Value(hazy2_97759)}, 2)); double rows3_97761 = 5.0; double step4_97762 = (0.62 * m3_97756); double n0_97763 = (std::floor(({ double t245333 = (num(s2_97753) - (num(get(box10_97749, NM(4), SITE(158314))) / m3_97756)); (t245333 / G.G10_3306); })) - 1.0); double n1_97764 = (std::ceil(({ Value t245334 = add(s2_97753, Value((num(get(box10_97749, NM(4), SITE(158315))) / m3_97756))); (num(t245334) / G.G10_3306); })) + 1.0); Value now4_97765 = get(self, NM(123), SITE(158316)); Value wetish_97766 = ({ const Value t245335[] = {get(here3_97752, NM(103), SITE(158317)), Value(0.05), Value(0.25)}; call(G.ease_225, undefined, t245335, uint32_t(3)); }); Value folk3_97767 = Value(array()); Value heads2_97768 = construct(global(NM(396), SITE(158318)), nullptr, uint32_t(0));
Value late3_97770 = null;
{ double n3_97780 = n0_97763;
for (; (n3_97780 <= n1_97764); (n3_97780 = (n3_97780 + 1.0))) {
{
double a2_97781 = (({ double t245337 = n3_97780; (t245337 * G.G10_3306); }) + 4.0);
if (((a2_97781 < (-34.0)) || less(Value(a2_97781), add(finish2_97746, Value(60.0)), 1))) {
continue;
}
Value x_97782 = f17244(Value(a2_97781), box10_97749, s2_97753, m3_97756); double w_97783 = (W8_97758 * m3_97756);
if ((less(x_97782, add(right_97750, Value(20.0)), 1) || ({ Value t245338 = add(x_97782, Value(w_97783)); less(t245338, Value((num(get(box10_97749, NM(7), SITE(158319))) - 20.0)), 0); }))) {
continue;
}
if ((n3_97780 == 1.0)) {
{
(void)(late3_97770 = ({ const Value t245339 = self; ({ const Value t245340[] = {Value(1.0), finish2_97746}; invoke(t245339, NM(1786), SITE(158320), t245340, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t245341 = f17245(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L3_97751, lit6_97755, hazy2_97759); set(c2_97748, NM(25), t245341, SITE(158321)); t245341; });
(void)({ const Value t245342 = c2_97748; invoke(t245342, NM(159), SITE(158322), nullptr, uint32_t(0)); });
(void)({ const Value t245343 = c2_97748; ({ const Value t245344[] = {x_97782, y_97745}; invoke(t245343, NM(166), SITE(158323), t245344, uint32_t(2)); }); });
(void)({ const Value t245345 = c2_97748; ({ const Value t245346[] = {x_97782, Value((num(y_97745) - step4_97762))}; invoke(t245345, NM(165), SITE(158324), t245346, uint32_t(2)); }); });
(void)({ const Value t245347 = c2_97748; ({ const Value t245348[] = {add(x_97782, Value(step4_97762)), Value((num(y_97745) - (rows3_97761 * step4_97762)))}; invoke(t245347, NM(165), SITE(158325), t245348, uint32_t(2)); }); });
(void)({ const Value t245349 = c2_97748; ({ const Value t245350[] = {Value((num(add(x_97782, Value(w_97783))) - step4_97762)), Value((num(y_97745) - (rows3_97761 * step4_97762)))}; invoke(t245349, NM(165), SITE(158326), t245350, uint32_t(2)); }); });
(void)({ const Value t245351 = c2_97748; ({ const Value t245352[] = {add(x_97782, Value(w_97783)), Value((num(y_97745) - step4_97762))}; invoke(t245351, NM(165), SITE(158327), t245352, uint32_t(2)); }); });
(void)({ const Value t245353 = c2_97748; ({ const Value t245354[] = {add(x_97782, Value(w_97783)), y_97745}; invoke(t245353, NM(165), SITE(158328), t245354, uint32_t(2)); }); });
(void)({ const Value t245355 = c2_97748; invoke(t245355, NM(161), SITE(158329), nullptr, uint32_t(0)); });
(void)({ const Value t245356 = f17245(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L3_97751, lit6_97755, hazy2_97759); set(c2_97748, NM(158), t245356, SITE(158330)); t245356; });
(void)({ const double t245357 = 0.7; set(c2_97748, NM(162), Value(t245357), SITE(158331)); t245357; });
(void)({ const Value t245358 = c2_97748; invoke(t245358, NM(159), SITE(158332), nullptr, uint32_t(0)); });
{ double r_97784 = 1.0;
for (; (r_97784 <= rows3_97761); (r_97784 = (r_97784 + 1.0))) {
{
(void)({ const Value t245360 = c2_97748; ({ const Value t245361[] = {add(x_97782, Value(((r_97784 * 0.2) * step4_97762))), Value((num(y_97745) - (r_97784 * step4_97762)))}; invoke(t245360, NM(166), SITE(158333), t245361, uint32_t(2)); }); });
(void)({ const Value t245362 = c2_97748; ({ const Value t245363[] = {Value(({ Value t245364 = add(x_97782, Value(w_97783)); (num(t245364) - ((r_97784 * 0.2) * step4_97762)); })), Value((num(y_97745) - (r_97784 * step4_97762)))}; invoke(t245362, NM(165), SITE(158334), t245363, uint32_t(2)); }); });
}
} }
(void)({ const Value t245365 = c2_97748; invoke(t245365, NM(163), SITE(158335), nullptr, uint32_t(0)); });
{ double r_97785 = 0.0;
for (; (r_97785 < rows3_97761); (r_97785 = (r_97785 + 1.0))) {
{ double i_97786 = 0.0;
for (; (i_97786 < 30.0); (i_97786 = (i_97786 + 1.0))) {
{
Value h4_97787 = ({ const Value t245368[] = {Value(n3_97780), Value(r_97785), Value(i_97786)}; call(G.hash_226, undefined, t245368, uint32_t(3)); }); double full_97788 = (1.0 - (0.45 * num(({ const Value t245369[] = {Value((std::fabs((a2_97781 - (num(finish2_97746) * 0.15))) / num(finish2_97746)))}; call(G.clamp4_222, undefined, t245369, uint32_t(1)); })))); Value a__97789 = ({ const Value t245370[] = {Value(((num(get(self, NM(2823), SITE(158336))) * full_97788) - num(h4_97787))), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t245370, uint32_t(3)); });
if (less(a__97789, Value(0.02), 2)) {
continue;
}
Value px3_97790 = ({ Value t245373 = add(x_97782, Value((step4_97762 * (0.5 + (0.2 * r_97785))))); add(t245373, Value(((({ double t245372 = (i_97786 + 0.25); (t245372 + (0.5 * num(({ const Value t245371[] = {Value(n3_97780), Value(r_97785), Value(i_97786), Value(1.0)}; call(G.hash_226, undefined, t245371, uint32_t(4)); })))); }) * (w_97783 - (2.0 * step4_97762))) / 30.0))); }); double py2_97791 = (num(y_97745) - ((r_97785 + 1.0) * step4_97762)); Value die2_97792 = ({ const Value t245374[] = {Value(n3_97780), Value(i_97786), Value(r_97785), Value(2.0)}; call(G.hash_226, undefined, t245374, uint32_t(4)); }); double up6_97793 = (({ double t245378 = (std::fabs(std::sin(({ double t245375 = (num(now4_97765) * (3.0 + (2.0 * num(h4_97787)))); (t245375 + i_97786); }))) * 0.1); (t245378 * num(({ const Value t245376[] = {({ const Value t245377 = get(self, NM(1104), SITE(158337)); truthy(t245377) ? t245377 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_225, undefined, t245376, uint32_t(3)); }))); }) * m3_97756);
(void)({ const Value t245379 = folk3_97767; ({ const Value t245380[] = {listed({Value(r_97785), px3_97790, Value((py2_97791 - up6_97793)), a__97789, Value(double(i32(({ Value t245382 = ({ const Value t245381[] = {Value(n3_97780), Value(i_97786), Value(r_97785), Value(5.0)}; call(G.hash_226, undefined, t245381, uint32_t(4)); }); (num(t245382) * G.FANS_3286); })) | i32(0.0))), die2_97792})}; invoke(t245379, NM(2), SITE(158338), t245380, uint32_t(1)); }); });
double o_97794 = (num(({ const Value t245383[] = {Value(({ double t245385 = (0.6 * num(wetish_97766)); (t245385 - num(({ const Value t245384[] = {Value(n3_97780), Value(i_97786), Value(r_97785), Value(3.0)}; call(G.hash_226, undefined, t245384, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_225, undefined, t245383, uint32_t(3)); })) * num(a__97789));
if ((o_97794 > 0.05)) {
(void)({ Value t245388 = add(TX(2386), f17245(({ Value t245387 = G.BROLLY_4486; element(t245387, double(i32((num(({ const Value t245386[] = {Value(n3_97780), Value(i_97786), Value(r_97785), Value(4.0)}; call(G.hash_226, undefined, t245386, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L3_97751, lit6_97755, hazy2_97759)); f17246(t245388, listed({px3_97790, Value((py2_97791 - up6_97793)), Value(o_97794)}), heads2_97768); });
}
}
} }
} }
}
} }
double hw_97771 = Jmax(1.4, (0.42 * m3_97756)); double hh_97772 = (1.5 * m3_97756);
if (truthy(lengthOf(folk3_97767, SITE(158339)))) {
{
Value q__97795 = Value(function(w17247, "q_", 1, {}, 2)); Value g_97796 = ({ const Value t245393 = listed({({ const Value t245389 = L3_97751; ({ const Value t245390[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t245389, NM(267), SITE(158340), t245390, uint32_t(1)); }); }), ({ const Value t245391 = L3_97751; ({ const Value t245392[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t245391, NM(267), SITE(158341), t245392, uint32_t(1)); }); }), get(L3_97751, NM(274), SITE(158342))}); ({ const Value t245394[] = {Value(function(w17248, "", 1, {q__97795}, 2))}; invoke(t245393, NM(16), SITE(158343), t245394, uint32_t(1)); }); }); double hz_97797 = (Jround((num(({ const Value t245395[] = {Value((hazy2_97759 + 0.06))}; call(G.clamp4_222, undefined, t245395, uint32_t(1)); })) * 20.0)) / 20.0); double li_97798 = (Jround((num(lit6_97755) * 10.0)) / 10.0); double w_97799 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_97756) * num(({ const Value t245396 = get(global(NM(2183), SITE(158344)), NM(1112), SITE(158345)); truthy(t245396) ? t245396 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_97800 = ({ Value t245399 = Value(function(w17249, "", 1, {L3_97751, Value(li_97798), Value(hz_97797)}, 2)); f3818(t245399, ({ const Value t245397 = global(NM(2599), SITE(158346)); ({ const Value t245398[] = {listed({Value(w_97799), g_97796, Value(hz_97797), Value(li_97798)})}; invoke(t245397, NM(2600), SITE(158347), t245398, uint32_t(1)); }); }), w_97799, undefined); }); double W1_97801 = (1.1 * m3_97756); double H1_97802 = (2.2 * m3_97756);
(void)({ const Value t245400 = Value(function(w17250, "", 4, {c2_97748, I2_97800, Value(w_97799), now4_97765, Value(W1_97801), Value(H1_97802), self}, 2)); set(self, NM(852), t245400, SITE(158348)); t245400; });
(void)({ const Value t245401 = folk3_97767; ({ const Value t245402[] = {Value(function(w17251, "", 2, {}, 2))}; invoke(t245401, NM(67), SITE(158349), t245402, uint32_t(1)); }); });
for (Walk t245403(folk3_97767); t245403.next();) { const Value t245404 = listOf(t245403.now()); Value px3_97812 = element(t245404, 1.0); Value py2_97813 = element(t245404, 2.0); Value a__97814 = element(t245404, 3.0); Value k__97815 = element(t245404, 4.0); Value die2_97816 = element(t245404, 5.0);
(void)({ const Value t245405 = c2_97748; ({ const Value t245406[] = {I2_97800, Value((num(k__97815) * w_97799)), Value(((f3817(now4_97765, die2_97816, ({ const Value t245407 = get(self, NM(1104), SITE(158350)); truthy(t245407) ? t245407 : Value(0.0); })) * 2.0) * w_97799)), Value(w_97799), Value((2.0 * w_97799)), Value((num(px3_97812) - ((W1_97801 / 2.0) * num(a__97814)))), Value(({ Value t245408 = add(py2_97813, Value((0.55 * m3_97756))); (num(t245408) - (H1_97802 * num(a__97814))); })), Value((W1_97801 * num(a__97814))), Value((H1_97802 * num(a__97814)))}; invoke(t245405, NM(46), SITE(158351), t245406, uint32_t(9)); }); });
}
}
}
for (Walk t245409(heads2_97768); t245409.next();) { const Value t245410 = listOf(t245409.now()); Value col_97817 = element(t245410, 0.0); Value l_97818 = element(t245410, 1.0);
if (equal(element(col_97817, 0.0), TX(2386))) {
{
(void)({ const Value t245413 = ({ const Value t245411 = col_97817; ({ const Value t245412[] = {Value(1.0)}; invoke(t245411, NM(211), SITE(158352), t245412, uint32_t(1)); }); }); set(c2_97748, NM(25), t245413, SITE(158353)); t245413; });
(void)({ const Value t245414 = c2_97748; invoke(t245414, NM(159), SITE(158354), nullptr, uint32_t(0)); });
for (Walk t245415(l_97818); t245415.next();) { const Value t245416 = listOf(t245415.now()); Value px3_97819 = element(t245416, 0.0); Value py2_97820 = element(t245416, 1.0); Value o_97821 = element(t245416, 2.0);
{
double q2_97822 = ((hw_97771 * 0.95) * num(o_97821));
(void)({ const Value t245417 = c2_97748; ({ const Value t245418[] = {Value((num(px3_97819) - q2_97822)), Value((num(py2_97820) - (hh_97772 * 1.05)))}; invoke(t245417, NM(166), SITE(158355), t245418, uint32_t(2)); }); });
(void)({ const Value t245419 = c2_97748; ({ const Value t245420[] = {px3_97819, Value((num(py2_97820) - (hh_97772 * 1.9))), add(px3_97819, Value(q2_97822)), Value((num(py2_97820) - (hh_97772 * 1.05)))}; invoke(t245419, NM(212), SITE(158356), t245420, uint32_t(4)); }); });
}
}
(void)({ const Value t245421 = c2_97748; invoke(t245421, NM(161), SITE(158357), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_97770)) {
{
Value men_97823 = (truthy(get(self, NM(909), SITE(158360))) ? Value(array()) : ({ const Value t245422 = get(late3_97770, NM(125), SITE(158358)); invoke(t245422, NM(211), SITE(158359), nullptr, uint32_t(0)); }));
for (Walk t245423(get(late3_97770, NM(183), SITE(158361))); t245423.next();) { Value f3_97828 = t245423.now();
{
if (truthy(({ const Value t245425 = get(self, NM(909), SITE(158362)); !truthy(t245425) ? t245425 : Value(({ Value t245424 = element(element(get(f3_97828, NM(221), SITE(158363)), 0.0), 0.0); less(t245424, Value(G.STALL_3325), 1); })); }))) {
continue;
}
while (truthy(({ const Value t245427 = lengthOf(men_97823, SITE(158364)); !truthy(t245427) ? t245427 : Value(({ Value t245426 = element(element(men_97823, 0.0), 1.0); less(t245426, get(f3_97828, NM(217), SITE(158365)), 1); })); }))) {
{
const Value t245429 = listOf(({ const Value t245428 = men_97823; invoke(t245428, NM(242), SITE(158366), nullptr, uint32_t(0)); })); Value mx_97829 = element(t245429, 0.0); Value my_97830 = element(t245429, 2.0); Value who4_97831 = element(t245429, 3.0); Value die2_97832 = element(t245429, 4.0);
(void)({ Value t245431; t245431 = ({ const Value t245432 = self; const Value t245433 = get(t245432, NM(852), SITE(158367)); if (t245433.none()) goto L245430; ({ const Value t245434[] = {f17244(mx_97829, box10_97749, s2_97753, m3_97756), Value((num(y_97745) - (num(my_97830) * m3_97756))), who4_97831, die2_97832}; call(t245433, t245432, t245434, uint32_t(4)); }); }); L245430: t245431; });
}
}
(void)({ const Value t245435 = (equal(get(f3_97828, NM(135), SITE(158370)), Value(2.0)) ? f17253(get(f3_97828, NM(128), SITE(158368)), L3_97751, lit6_97755, hazy2_97759) : f17252(get(f3_97828, NM(128), SITE(158369)), tone3_97760, L3_97751, lit6_97755, hazy2_97759)); set(c2_97748, NM(25), t245435, SITE(158371)); t245435; });
(void)({ const Value t245436 = c2_97748; invoke(t245436, NM(159), SITE(158372), nullptr, uint32_t(0)); });
if (truthy(get(f3_97828, NM(112), SITE(158373)))) {
{
double r_97833 = (({ Value t245437 = element(element(get(f3_97828, NM(221), SITE(158374)), 1.0), 0.0); (num(t245437) - num(element(element(get(f3_97828, NM(221), SITE(158375)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t245438 = c2_97748; ({ const Value t245439[] = {f17244(add(element(element(get(f3_97828, NM(221), SITE(158376)), 0.0), 0.0), Value(r_97833)), box10_97749, s2_97753, m3_97756), Value((num(y_97745) - (num(add(element(element(get(f3_97828, NM(221), SITE(158377)), 0.0), 1.0), Value(r_97833))) * m3_97756))), Value(Jmax(0.3, (r_97833 * m3_97756))), Value(0.0), Value(G.TAU66_4480)}; invoke(t245438, NM(175), SITE(158378), t245439, uint32_t(5)); }); });
}
} else {
(void)({ const Value t245440 = get(f3_97828, NM(221), SITE(158379)); ({ const Value t245441[] = {Value(function(w17254, "", 2, {c2_97748, X_97757, y_97745, Value(m3_97756), box10_97749, s2_97753}, 2))}; invoke(t245440, NM(21), SITE(158380), t245441, uint32_t(1)); }); });
}
(void)({ const Value t245442 = c2_97748; invoke(t245442, NM(161), SITE(158381), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t245443 = f17245(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L3_97751, lit6_97755, hazy2_97759); set(c2_97748, NM(25), t245443, SITE(158382)); t245443; });
for (Walk t245444(({ const Value t245445[] = {get(get(self, NM(3520), SITE(158383)), NM(102), SITE(158384))}; call(G.hands_3328, undefined, t245445, uint32_t(1)); })); t245444.next();) { Value q2_97837 = t245444.now();
{
(void)({ const Value t245446 = c2_97748; invoke(t245446, NM(159), SITE(158385), nullptr, uint32_t(0)); });
(void)({ const Value t245447 = q2_97837; ({ const Value t245448[] = {Value(function(w17255, "", 2, {X_97757, y_97745, Value(m3_97756), c2_97748, box10_97749, s2_97753}, 2))}; invoke(t245447, NM(21), SITE(158386), t245448, uint32_t(1)); }); });
(void)({ const Value t245449 = c2_97748; invoke(t245449, NM(161), SITE(158387), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t245451 = ({ const Value t245450[] = {line8_97754, Value((0.75 * (1.0 - hazy2_97759)))}; call(G.css2_1628, undefined, t245450, uint32_t(2)); }); set(c2_97748, NM(158), t245451, SITE(158388)); t245451; });
(void)({ const double t245452 = 1.0; set(c2_97748, NM(162), Value(t245452), SITE(158389)); t245452; });
double T4_97773 = Jmin((7.5 * m3_97756), ((num(y_97745) - num(get(box10_97749, NM(8), SITE(158390)))) * 0.82));
(void)({ const Value t245453 = Value(array()); set(self, NM(3780), t245453, SITE(158391)); t245453; });
(void)({ const Value t245454 = c2_97748; invoke(t245454, NM(159), SITE(158392), nullptr, uint32_t(0)); });
{ double n3_97843 = n0_97763;
for (; (n3_97843 <= n1_97764); (n3_97843 = (n3_97843 + 1.0))) {
{
Value x_97844 = f17244(Value((({ double t245456 = n3_97843; (t245456 * G.G10_3306); }) + 1.5)), box10_97749, s2_97753, m3_97756);
if (((((({ double t245457 = n3_97843; (t245457 * G.G10_3306); }) < (-34.0)) || ({ double t245459 = ({ double t245458 = n3_97843; (t245458 * G.G10_3306); }); less(Value(t245459), add(finish2_97746, Value(170.0)), 1); })) || less(x_97844, Value((num(get(box10_97749, NM(7), SITE(158393))) - 40.0)), 0)) || less(x_97844, add(right_97750, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t245460 = c2_97748; ({ const Value t245461[] = {x_97844, y_97745}; invoke(t245460, NM(166), SITE(158394), t245461, uint32_t(2)); }); });
(void)({ const Value t245462 = c2_97748; ({ const Value t245463[] = {x_97844, Value((num(y_97745) - T4_97773))}; invoke(t245462, NM(165), SITE(158395), t245463, uint32_t(2)); }); });
(void)({ const Value t245464 = c2_97748; ({ const Value t245465[] = {Value((num(x_97844) - 4.0)), Value((num(y_97745) - T4_97773))}; invoke(t245464, NM(166), SITE(158396), t245465, uint32_t(2)); }); });
(void)({ const Value t245466 = c2_97748; ({ const Value t245467[] = {add(x_97844, Value(4.0)), Value((num(y_97745) - T4_97773))}; invoke(t245466, NM(165), SITE(158397), t245467, uint32_t(2)); }); });
(void)({ const Value t245468 = get(self, NM(3780), SITE(158398)); ({ const Value t245469[] = {listed({x_97844, Value((num(y_97745) - T4_97773))})}; invoke(t245468, NM(2), SITE(158399), t245469, uint32_t(1)); }); });
}
} }
(void)({ const Value t245470 = c2_97748; invoke(t245470, NM(163), SITE(158400), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(909), SITE(158401)))) {
(void)({ Value t245471 = made(SHAPE(2392), {X_97757, Value(m3_97756), y_97745, Value((num(y_97745) - num(get(get(self, NM(988), SITE(158402)), NM(612), SITE(158403))))), tone3_97760, get(box10_97749, NM(7), SITE(158404)), right_97750}); f4141(c2_97748, t245471, finish2_97746, get(self, NM(909), SITE(158405))); });
}
(void)({ const Value t245472 = f17245(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L3_97751, lit6_97755, hazy2_97759); set(c2_97748, NM(25), t245472, SITE(158406)); t245472; });
(void)({ const Value t245473 = c2_97748; ({ const Value t245474[] = {get(box10_97749, NM(7), SITE(158407)), Value((num(y_97745) - (0.5 * m3_97756))), get(box10_97749, NM(4), SITE(158408)), Value((0.5 * m3_97756))}; invoke(t245473, NM(44), SITE(158409), t245474, uint32_t(4)); }); });
(void)({ const Value t245476 = ({ const Value t245475[] = {get(get(self, NM(988), SITE(158410)), NM(32), SITE(158411)), Value(0.3)}; call(G.css2_1628, undefined, t245475, uint32_t(2)); }); set(c2_97748, NM(25), t245476, SITE(158412)); t245476; });
(void)({ const Value t245477 = c2_97748; ({ const Value t245478[] = {get(box10_97749, NM(7), SITE(158413)), Value((num(y_97745) - (0.5 * m3_97756))), get(box10_97749, NM(4), SITE(158414)), Value(1.0)}; invoke(t245477, NM(44), SITE(158415), t245478, uint32_t(4)); }); });
if ((std::fabs((num(finish2_97746) - 400.0)) < 0.5)) {
{
Value x_97845 = f17244(add(finish2_97746, Value(2.336)), box10_97749, s2_97753, m3_97756);
if ((less(x_97845, Value((num(get(box10_97749, NM(7), SITE(158416))) - 20.0)), 1) && less(x_97845, add(right_97750, Value(20.0)), 0))) {
{
(void)({ const Value t245479 = f17245(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L3_97751, lit6_97755, hazy2_97759); set(c2_97748, NM(25), t245479, SITE(158417)); t245479; });
for (Walk t245480(listed({Value((-0.22)), Value(0.22)})); t245480.next();) { Value e_97846 = t245480.now();
for (Walk t245481(listed({Value(0.16), Value(0.36)})); t245481.next();) { Value v_97847 = t245481.now();
{
(void)({ const Value t245482 = c2_97748; invoke(t245482, NM(159), SITE(158418), nullptr, uint32_t(0)); });
(void)({ const Value t245483 = c2_97748; ({ const Value t245484[] = {add(x_97845, Value((num(e_97846) * m3_97756))), Value((num(y_97745) - (num(v_97847) * m3_97756))), Value(Jmax(1.0, (0.06 * m3_97756))), Value(0.0), Value(G.TAU66_4480)}; invoke(t245483, NM(175), SITE(158419), t245484, uint32_t(5)); }); });
(void)({ const Value t245485 = c2_97748; invoke(t245485, NM(161), SITE(158420), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t245486 = f17245(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L3_97751, lit6_97755, hazy2_97759); set(c2_97748, NM(158), t245486, SITE(158421)); t245486; });
(void)({ const double t245487 = Jmax(1.0, (0.05 * m3_97756)); set(c2_97748, NM(162), Value(t245487), SITE(158422)); t245487; });
for (Walk t245488(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t245488.next();) { const Value t245489 = listOf(t245488.now()); Value a2_97848 = element(t245489, 0.0); Value v_97849 = element(t245489, 1.0);
{
(void)({ const Value t245490 = c2_97748; invoke(t245490, NM(159), SITE(158423), nullptr, uint32_t(0)); });
(void)({ const Value t245491 = c2_97748; ({ const Value t245492[] = {add(x_97845, Value((0.75 * m3_97756))), y_97745}; invoke(t245491, NM(166), SITE(158424), t245492, uint32_t(2)); }); });
(void)({ const Value t245493 = c2_97748; ({ const Value t245494[] = {add(x_97845, Value((num(add(Value(0.75), a2_97848)) * m3_97756))), Value((num(y_97745) - (num(v_97849) * m3_97756)))}; invoke(t245493, NM(165), SITE(158425), t245494, uint32_t(2)); }); });
(void)({ const Value t245495 = c2_97748; invoke(t245495, NM(163), SITE(158426), nullptr, uint32_t(0)); });
(void)({ const Value t245496 = f17245(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L3_97751, lit6_97755, hazy2_97759); set(c2_97748, NM(25), t245496, SITE(158427)); t245496; });
(void)({ const Value t245497 = c2_97748; invoke(t245497, NM(159), SITE(158428), nullptr, uint32_t(0)); });
(void)({ const Value t245498 = c2_97748; ({ const Value t245499[] = {add(x_97845, Value((num(add(Value(0.75), a2_97848)) * m3_97756))), Value((num(y_97745) - (num(v_97849) * m3_97756))), Value(Jmax(1.2, (0.07 * m3_97756))), Value(0.0), Value(G.TAU66_4480)}; invoke(t245498, NM(175), SITE(158429), t245499, uint32_t(5)); }); });
(void)({ const Value t245500 = c2_97748; invoke(t245500, NM(161), SITE(158430), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// tone3 148115
Value f17245(Value q2_97775, Value a2_97776, Value L3_97751, Value lit6_97755, double hazy2_97759) { Globals& G = *now_; if (missing(a2_97776)) a2_97776 = Value(0.0); 
return ({ const Value t245503[] = {({ const Value t245504[] = {({ const Value t245505[] = {({ const Value t245506 = L3_97751; ({ const Value t245507[] = {q2_97775}; invoke(t245506, NM(267), SITE(158433), t245507, uint32_t(1)); }); }), q2_97775, Value((0.42 * num(lit6_97755)))}; call(G.mixc2_1629, undefined, t245505, uint32_t(3)); }), get(L3_97751, NM(274), SITE(158434)), ({ const Value t245508[] = {add(Value(hazy2_97759), a2_97776)}; call(G.clamp4_222, undefined, t245508, uint32_t(1)); })}; call(G.mixc2_1629, undefined, t245504, uint32_t(3)); })}; call(G.css2_1628, undefined, t245503, uint32_t(1)); });
}
Value w17245(const Call& c) { (void)c; const Value L3_97751 = c.fn->held_()[0]; const Value lit6_97755 = c.fn->held_()[1]; const double hazy2_97759 = num(c.fn->held_()[2]); return Value(f17245(c[0], c[1], L3_97751, lit6_97755, hazy2_97759)); }
// pools 148619
Value w17312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_98195 = c[0]; Value k_98196 = c[1]; 
(void)({ const Value t246198 = element(element(ys_98195, 0.0), 0.0); set(self, NM(337), t246198, SITE(158992)); t246198; });
(void)({ const Value t246199 = element(element(ys_98195, 1.0), 0.0); set(self, NM(197), t246199, SITE(158993)); t246199; });
const Value t246200 = get(self, NM(988), SITE(158994)); needObject(t246200); Value c2_98197 = get(t246200, NM(128), SITE(158995)); Value lit6_98198 = get(t246200, NM(204), SITE(158996));
if (less(lit6_98198, Value(0.04), 0)) {
return undefined;
}
Value shut3_98199 = ({ Value t246202; t246202 = ({ const Value t246203 = get(get(self, NM(988), SITE(158997)), NM(1746), SITE(158998)); if (t246203.none()) goto L246201; get(t246203, NM(249), SITE(158999)); }); L246201: t246202; });
if (truthy(shut3_98199)) {
{
for (Walk t246204(({ const Value t246206 = get(self, NM(3780), SITE(159000)); truthy(t246206) ? t246206 : Value(array()); })); t246204.next();) { const Value t246205 = listOf(t246204.now()); Value x_98200 = element(t246205, 0.0); Value e_98201 = element(t246205, 2.0);
if (truthy(({ Value t246208; t246208 = ({ const Value t246209 = get(e_98201, NM(1615), SITE(159001)); if (t246209.none()) goto L246207; get(t246209, NM(266), SITE(159002)); }); L246207: t246208; }))) {
for (Walk t246210(ys_98195); t246210.next();) { const Value t246211 = listOf(t246210.now()); Value y_98202 = element(t246211, 0.0); Value r_98203 = element(t246211, 1.0);
{
(void)({ double t246212 = ((num(r_98203) * 0.9) * num(k_98196)); double t246213 = (0.9 * num(k_98196)); f1760(c2_98197, x_98200, y_98202, Value(t246212), Value(t246213), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t246214 = add(y_98202, Value((0.32 * num(k_98196)))); double t246215 = (1.5 * num(k_98196)); double t246216 = (0.13 * num(k_98196)); f1760(c2_98197, x_98200, t246214, Value(t246215), Value(t246216), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t246217(({ const Value t246219 = get(self, NM(3780), SITE(159003)); truthy(t246219) ? t246219 : Value(array()); })); t246217.next();) { const Value t246218 = listOf(t246217.now()); Value x_98204 = element(t246218, 0.0);
for (Walk t246220(ys_98195); t246220.next();) { const Value t246221 = listOf(t246220.now()); Value y_98205 = element(t246221, 0.0); Value r_98206 = element(t246221, 1.0);
(void)({ double t246222 = (num(r_98206) * num(k_98196)); double t246223 = (0.85 * num(k_98196)); Value t246224 = G.LAMP5_4482; f1760(c2_98197, x_98204, y_98205, Value(t246222), Value(t246223), t246224, Value((0.27 * num(lit6_98198)))); });
}
}
return undefined;
}
// clamp24 148919
Value w17338(const Call& c) { (void)c;     Value x_98328 = c[0]; Value t246542 = c[1]; if (t246542.undef()) t246542 = Value(0.0); Value a2_98329 = t246542; Value t246543 = c[2]; if (t246543.undef()) t246543 = Value(1.0); Value b_98330 = t246543; 
return (less(x_98328, a2_98329, 0) ? a2_98329 : (less(x_98328, b_98330, 1) ? b_98330 : x_98328));
}
// outside 149571
Value w17396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_98523 = ({ const Value t247360 = get(self, NM(119), SITE(160271)); !truthy(t247360) ? t247360 : get(({ const Value t247359[] = {get(self, NM(119), SITE(160272))}; call(G.liveOf_1740, undefined, t247359, uint32_t(1)); }), NM(586), SITE(160273)); });
return ({ const bool t247363 = !!truthy(T4_98523); !t247363 ? Value(t247363) : ({ const Value t247362 = ({ const Value t247361 = get(T4_98523, NM(12), SITE(160274)); truthy(t247361) ? t247361 : Value(less(get(T4_98523, NM(918), SITE(160275)), Value(0.0), 1)); }); truthy(t247362) ? t247362 : get(T4_98523, NM(1735), SITE(160276)); }); });
}
// q2 149836
Value f17419(Value text2_98628, Value cls_98629, Value first3_98630, bool rest5_98623, Value n3_98620) { if (missing(first3_98630)) first3_98630 = Value(true); 
return ({ const Value t247826 = global(NM(50), SITE(160845)); ({ const Value t247827[] = {listed({text2_98628, glue({cls_98629, TX(14252), ((rest5_98623 && !equal(({ Value t247829; t247829 = ({ const Value t247830 = n3_98620; if (t247830.none()) goto L247828; get(t247830, NM(135), SITE(160846)); }); L247828: t247829; }), TX(203))) ? TX(14253) : TX(2))})}), made(SHAPE(2430), {first3_98630})}; invoke(t247826, NM(427), SITE(160847), t247827, uint32_t(2)); }); });
}
// shade8 150049
Value f17446(double y02_98799, double y12_98800, double a0_98801, Value a1_98802, Value x_98704, Value w_98705) { 
Value q2_98803 = ({ const Value t248472 = x_98704; ({ const Value t248473[] = {Value(0.0), Value(y02_98799), Value(0.0), Value(y12_98800)}; invoke(t248472, NM(265), SITE(161733), t248473, uint32_t(4)); }); });
(void)({ const Value t248474 = q2_98803; ({ const Value t248475[] = {Value(0.0), glue({TX(20), Value(a0_98801), TX(21)})}; invoke(t248474, NM(43), SITE(161734), t248475, uint32_t(2)); }); });
(void)({ const Value t248476 = q2_98803; ({ const Value t248477[] = {Value(1.0), glue({TX(20), a1_98802, TX(21)})}; invoke(t248476, NM(43), SITE(161735), t248477, uint32_t(2)); }); });
(void)({ const Value t248478 = q2_98803; set(x_98704, NM(25), t248478, SITE(161736)); t248478; });
(void)({ const Value t248479 = x_98704; ({ const Value t248480[] = {Value(0.0), Value(Jmin(y02_98799, y12_98800)), w_98705, Value(std::fabs((y12_98800 - y02_98799)))}; invoke(t248479, NM(44), SITE(161737), t248480, uint32_t(4)); }); });
return undefined;
}
// function 150150
Value w17459(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_98704 = c.fn->held_()[0]; const Value seen2_98749 = c.fn->held_()[1]; const Value L0_98748 = c.fn->held_()[2]; const Value l_98728 = c.fn->held_()[3]; const double y_98724 = num(c.fn->held_()[4]); const double e_98729 = num(c.fn->held_()[5]); const Value t_98703 = c.fn->held_()[6];   
(void)f7(x_98704, (num((truthy(seen2_98749) ? L0_98748 : l_98728)) - 12.0), (y_98724 - 18.0), Value((e_98729 + 12.0)), Value((y_98724 + 26.0)), MISSING);
if (!truthy(seen2_98749)) {
return ({ double t248551 = Jround(({ double t248550 = std::fabs(num(({ const Value t248549 = get(t_98703, NM(1830), SITE(161780)); truthy(t248549) ? t248549 : Value(0.0); }))); (t248550 * num(get(G.U_21, NM(135), SITE(161781)))); })); f6(x_98704, t_98703, t248551, get(G.U_21, NM(115), SITE(161782)), l_98728, (y_98724 + 16.0), undefined); });
}
Value X_98843 = add(({ const Value t248552 = get(self, NM(1475), SITE(161783)); ({ const Value t248553[] = {l_98728, Value((y_98724 - 50.0)), Value(e_98729), Value((y_98724 - 15.0))}; invoke(t248552, NM(470), SITE(161784), t248553, uint32_t(4)); }); }), Value(8.0)); Value P14_98844 = get(self, NM(190), SITE(161785));
if (truthy(({ const bool t248560 = ((num(add(X_98843, Value(G.BIG_57))) - 4.0) > e_98729); t248560 ? Value(t248560) : ({ const Value t248559 = ({ const Value t248557 = ({ const Value t248555 = P14_98844; !truthy(t248555) ? t248555 : Value(({ Value t248554 = get(P14_98844, NM(7), SITE(161786)); less(t248554, add(X_98843, Value(G.BIG_57)), 0); })); }); !truthy(t248557) ? t248557 : Value(less(({ Value t248556 = get(P14_98844, NM(7), SITE(161787)); add(t248556, get(P14_98844, NM(4), SITE(161788))); }), X_98843, 1)); }); !truthy(t248559) ? t248559 : Value(less(({ Value t248558 = get(P14_98844, NM(8), SITE(161789)); add(t248558, get(P14_98844, NM(182), SITE(161790))); }), Value((y_98724 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t248561 = (num(X_98843) - 10.0); f7(x_98704, t248561, (y_98724 - 52.0), add(add(X_98843, Value(G.BIG_57)), Value(6.0)), Value((y_98724 - 10.0)), MISSING); });
(void)({ double t248564 = Jround(({ double t248563 = std::fabs(num(({ const Value t248562 = get(t_98703, NM(1830), SITE(161791)); truthy(t248562) ? t248562 : Value(0.0); }))); (t248563 * num(get(G.U_21, NM(135), SITE(161792)))); })); f6(x_98704, t_98703, t248564, get(G.U_21, NM(115), SITE(161793)), X_98843, (y_98724 - 20.0), undefined); });
return undefined;
}
// layout 150601
Value w17504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_98994 = ({ const Value t248960 = get(self, NM(49), SITE(162083)); truthy(t248960) ? t248960 : TX(2); });
return ({ const Value t248966 = ({ Value t248961 = G.NAMES10_4549; element(t248961, get(self, NM(387), SITE(162084))); }); truthy(t248966) ? t248966 : (truthy(({ const Value t248964 = regex(TX(14341), "i"); ({ const Value t248965[] = {id_98994}; invoke(t248964, NM(210), SITE(162089), t248965, uint32_t(1)); }); })) ? get(G.NAMES10_4549, NM(3848), SITE(162085)) : (truthy(({ const Value t248962 = regex(TX(14340), "i"); ({ const Value t248963[] = {id_98994}; invoke(t248962, NM(210), SITE(162088), t248963, uint32_t(1)); }); })) ? get(G.NAMES10_4549, NM(3849), SITE(162086)) : get(G.NAMES10_4549, NM(3848), SITE(162087)))); });
}
// none 151568
Value w17566(const Call& c) { (void)c;     Value x_99133 = c[0]; 
(void)({ const double t249384 = 1.0; set(get(x_99133, NM(181), SITE(162466)), NM(1194), Value(t249384), SITE(162467)); t249384; });
return TX(14382);
}
// ask 151590
Value w17569(const Call& c) { (void)c;     Value x_99134 = c[0]; 
return listed({TX(14401), listed({listed({TX(3937), TX(14402), TX(14403), (less(get(get(x_99134, NM(77), SITE(162468)), NM(885), SITE(162469)), Value(2.0), 0) ? TX(3201) : TX(2))}), listed({TX(4740), TX(14404), TX(14405)})})});
}
// tease 151747
Value w17619(const Call& c) { (void)c;      
return TX(14582);
}
// lines 152291
Value w17773(const Call& c) { Globals& G = *now_; (void)c;     Value x_99335 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_99335, NM(181), SITE(162710)), NM(1982), SITE(162711)), TX(2959)) ? TX(15228) : (truthy(({ const Value t249529[] = {x_99335}; call(G.told2_4579, undefined, t249529, uint32_t(1)); })) ? TX(15229) : TX(15230)))}), listed({TX(2960), TX(15231), TX(15232)}), listed({TX(2), (truthy(get(get(x_99335, NM(181), SITE(162712)), NM(3869), SITE(162713))) ? TX(15233) : TX(15234))}), listed({TX(2480), (equal(get(get(x_99335, NM(181), SITE(162716)), NM(3869), SITE(162717)), TX(3680)) ? TX(15235) : (equal(get(get(x_99335, NM(181), SITE(162714)), NM(3869), SITE(162715)), TX(14904)) ? TX(15236) : TX(15237))), TX(15238)})});
}
// function 152438
Value w17833(const Call& c) { (void)c;     Value x_99385 = c[0]; 
return Value((less(get(x_99385, NM(115), SITE(162823)), Value(2.0), 1) && less(get(x_99385, NM(115), SITE(162824)), Value(18.0), 0)));
}
// round52 152664
Value w17845(const Call& c) { (void)c;     Value v_99404 = c[0]; 
return Value((less(v_99404, Value(200.0), 0) ? (Jround((num(v_99404) / 5.0)) * 5.0) : (less(v_99404, Value(5000.0), 0) ? (Jround((num(v_99404) / 25.0)) * 25.0) : (Jround((num(v_99404) / 250.0)) * 250.0))));
}
// function 153179
Value w17968(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99642 = c.fn->held_()[0];  Value x_99644 = c[0]; 
return made(SHAPE(781), {get(({ Value t249994 = G.FAULTS_4637; element(t249994, get(x_99644, NM(181), SITE(163089))); }), NM(907), SITE(163090)), get(({ const Value t249995[] = {get(x_99644, NM(181), SITE(163091)), get(car3_99642, NM(110), SITE(163092))}; call(G.faultOf_4647, undefined, t249995, uint32_t(2)); }), NM(128), SITE(163093))});
}
// rescue 154132
Value w18155(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99959 = c[0]; 
(void)({ const Value t250926[] = {s2_99959}; call(G.free2_4792, undefined, t250926, uint32_t(1)); });
(void)({ const Value t250927[] = {Value(less(get(s2_99959, NM(885), SITE(163762)), Value(0.0), 0)), TX(15527)}; call(G.need2_4791, undefined, t250927, uint32_t(2)); });
double v_99960 = ((-num(get(s2_99959, NM(885), SITE(163763)))) + 500.0);
(void)({ const Value t250933 = ({ Obj* t250928 = object(3); copyInto(t250928, get(s2_99959, NM(1960), SITE(163764))); t250928->put(NM(12), add(({ const Value t250932 = ({ Value t250930; t250930 = ({ const Value t250931 = get(s2_99959, NM(1960), SITE(163765)); if (t250931.none()) goto L250929; get(t250931, NM(12), SITE(163766)); }); L250929: t250930; }); truthy(t250932) ? t250932 : Value(0.0); }), Value(Jround((v_99960 * 1.12))))); t250928->put(NM(1200), Value(v_99960)); Value{t250928}; }); set(s2_99959, NM(1960), t250933, SITE(163767)); t250933; });
(void)f4981(s2_99959, Value(v_99960), TX(3023));
(void)({ const Value t250934[] = {s2_99959, glue({({ const Value t250935[] = {Value(v_99960)}; call(G.money_4604, undefined, t250935, uint32_t(1)); }), TX(15528)}), TX(2754)}; call(G.note_4681, undefined, t250934, uint32_t(3)); });
return undefined;
}
// rent 154395
Value w18181(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100016 = c[0]; Value k_100017 = c[1]; Value cover3_100018 = c[2]; 
(void)({ const Value t251282[] = {s2_100016}; call(G.free2_4792, undefined, t251282, uint32_t(1)); });
Value h4_100019 = ({ Value t251283 = get(s2_100016, NM(2032), SITE(164050)); element(t251283, num(k_100017)); });
(void)({ const Value t251284[] = {({ const Value t251286 = ({ const Value t251285 = h4_100019; !truthy(t251285) ? t251285 : Value(!truthy(get(s2_100016, NM(2027), SITE(164051)))); }); !truthy(t251286) ? t251286 : Value(!truthy(get(s2_100016, NM(2026), SITE(164052)))); }), TX(15473)}; call(G.need2_4791, undefined, t251284, uint32_t(2)); });
Value p_100020 = ({ Value t251288 = get(h4_100019, NM(263), SITE(164053)); add(t251288, (truthy(num(cover3_100018)) ? ({ const Value t251287[] = {Value((num(get(h4_100019, NM(263), SITE(164054))) * 0.45))}; call(G.round52_4605, undefined, t251287, uint32_t(1)); }) : Value(0.0))); }); double dep_100021 = (truthy(({ const Value t251290 = get(h4_100019, NM(110), SITE(164055)); !truthy(t251290) ? t251290 : Value(less(get(({ Value t251289 = G.CARS4_4615; element(t251289, get(h4_100019, NM(110), SITE(164056))); }), NM(2016), SITE(164057)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t251291[] = {s2_100016, add(p_100020, Value(dep_100021))}; call(G.cash_4794, undefined, t251291, uint32_t(2)); });
(void)({ const Value t251292[] = {Value(((!truthy(get(get(s2_100016, NM(1926), SITE(164058)), NM(3894), SITE(164059))) || ({ Value t251294 = get(get(s2_100016, NM(1926), SITE(164060)), NM(3894), SITE(164061)); less(t251294, ({ const Value t251293[] = {s2_100016}; call(G.stamp2_4718, undefined, t251293, uint32_t(1)); }), 2); })) || less(get(({ Value t251295 = G.CARS4_4615; element(t251295, get(h4_100019, NM(110), SITE(164062))); }), NM(2016), SITE(164063)), Value(20000.0), 0))), TX(15605)}; call(G.need2_4791, undefined, t251292, uint32_t(2)); });
(void)f4981(s2_100016, Value((-num(p_100020))), TX(3290));
Value car3_100022 = f4983(s2_100016, get(h4_100019, NM(110), SITE(164064)), Value(0.12));
(void)({ const Value t251296 = Value(array()); set(car3_100022, NM(1912), t251296, SITE(164065)); t251296; });
(void)({ const Value t251298 = made(SHAPE(753), {get(({ Value t251297 = G.CARS4_4615; element(t251297, get(h4_100019, NM(110), SITE(164066))); }), NM(94), SITE(164067)), Value(90.0)}); set(car3_100022, NM(1696), t251298, SITE(164068)); t251298; });
(void)({ const Value t251299 = made(SHAPE(757), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_100022, NM(2048), t251299, SITE(164069)); t251299; });
(void)({ const bool t251300 = true; set(car3_100022, NM(1952), Value(t251300), SITE(164070)); t251300; });
(void)({ const Value t251302 = (truthy(num(cover3_100018)) ? ({ const Value t251301[] = {Value((num(get(h4_100019, NM(2028), SITE(164071))) * 0.3))}; call(G.round52_4605, undefined, t251301, uint32_t(1)); }) : get(h4_100019, NM(2028), SITE(164072))); set(car3_100022, NM(2028), t251302, SITE(164073)); t251302; });
(void)({ const Value t251303 = car3_100022; set(s2_100016, NM(2027), t251303, SITE(164074)); t251303; });
(void)({ const Value t251304 = Value(array()); set(s2_100016, NM(2032), t251304, SITE(164075)); t251304; });
return undefined;
}
// mixJob 154535
Value w18204(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100074 = c[0]; Value c2_100075 = c[1]; Value who4_100076 = c[2]; 
return made(SHAPE(2478), {(equal(who4_100076, TX(2880)) ? Value(0.0) : ({ const Value t251460[] = {Value((1.6 * num(get(element(G.HANDS_4649, who4_100076), NM(1590), SITE(164213)))))}; call(G.round52_4605, undefined, t251460, uint32_t(1)); })), (equal(who4_100076, TX(2880)) ? (truthy(({ Value t251463; t251463 = ({ const Value t251464 = c2_100075; if (t251464.none()) goto L251462; get(t251464, NM(1923), SITE(164215)); }); L251462: t251463; })) ? Value(0.03) : ({ const Value t251461[] = {Value((0.4 * (1.0 - (num(get(s2_100074, NM(1972), SITE(164214))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp29_4600, undefined, t251461, uint32_t(3)); })) : Value((equal(who4_100076, TX(2886)) ? 0.01 : 0.2)))});
}
// function 155759
Value w18313(const Call& c) { (void)c;   const Value id_100312 = c.fn->held_()[0];  Value c3_100322 = c[0]; 
return Value(({ Value t252335 = get(c3_100322, NM(49), SITE(165114)); equal(t252335, Value(num(id_100312))); }));
}
// function 155811
Value w18370(const Call& c) { (void)c;   const Value s2_100366 = c.fn->held_()[0]; const Value c2_100369 = c.fn->held_()[1];  Value m3_100414 = c[0]; 
return ({ const Value t252790 = listed({TX(2880), TX(2884), TX(2886)}); ({ const Value t252791[] = {Value(function(w18371, "", 1, {s2_100366, c2_100369, m3_100414}, 2))}; invoke(t252790, NM(16), SITE(165552), t252791, uint32_t(1)); }); });
}
// longest 157489
Value w18622(const Call& c) { (void)c;     Value w_101016 = restArgs(c, 0); 
return ({ const Value t254465 = global(NM(14), SITE(167432)); ({ Arr* t254466 = array(1); spread(t254466, ({ const Value t254467 = w_101016; ({ const Value t254468[] = {Value(function(w18623, "", 1, {}, 2))}; invoke(t254467, NM(16), SITE(167433), t254468, uint32_t(1)); }); })); const Value t254466r = invoke(t254465, NM(288), SITE(167434), t254466->a, uint32_t(t254466->n)); keep(t254466); t254466r; }); });
}
// BEAM 157495
Value w18625(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_4959);
}
// under 157525
Value w18655(const Call& c) { Globals& G = *now_; (void)c;      
return G.under8_4976;
}
// lathe 157718
Value w18677(const Call& c) { Globals& G = *now_; (void)c;     Value p_101064 = c[0]; Value t_101065 = c[1]; Value t254514 = c[2]; if (t254514.undef()) t254514 = Value(object()); Value s2_101066 = t254514; 
(void)({ const Value t254515 = p_101064; ({ const Value t254516[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t254515, NM(315), SITE(167468), t254516, uint32_t(3)); }); });
(void)({ const Value t254517 = p_101064; ({ const Value t254518[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t254519 = p_101064; ({ const Value t254520[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16251)}), listed({Value(1.0), TX(16252)})}; invoke(t254519, NM(236), SITE(167469), t254520, uint32_t(6)); }); })}; invoke(t254517, NM(126), SITE(167470), t254518, uint32_t(5)); }); });
(void)({ const Value t254521 = p_101064; ({ const Value t254522[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16253)}; invoke(t254521, NM(126), SITE(167471), t254522, uint32_t(5)); }); });
(void)({ const Value t254523 = p_101064; ({ const Value t254524[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16253)}; invoke(t254523, NM(126), SITE(167472), t254524, uint32_t(5)); }); });
(void)({ const Value t254525 = p_101064; ({ const Value t254526[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_4962}; invoke(t254525, NM(112), SITE(167473), t254526, uint32_t(4)); }); });
(void)({ const Value t254527 = p_101064; ({ const Value t254528[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_4962}; invoke(t254527, NM(112), SITE(167474), t254528, uint32_t(4)); }); });
(void)({ const Value t254529 = p_101064; ({ const Value t254530[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16254)}; invoke(t254529, NM(126), SITE(167475), t254530, uint32_t(5)); }); });
(void)({ const Value t254531 = p_101064; ({ const Value t254532[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16255)}; invoke(t254531, NM(126), SITE(167476), t254532, uint32_t(5)); }); });
for (Walk t254533(listed({Value(0.12), Value(0.9)})); t254533.next();) { Value a2_101070 = t254533.now();
(void)({ const Value t254534 = p_101064; ({ const Value t254535[] = {a2_101070, Value(0.735), Value(0.12), Value(0.07), TX(16256)}; invoke(t254534, NM(126), SITE(167477), t254535, uint32_t(5)); }); });
}
(void)({ const Value t254536 = p_101064; ({ const Value t254537[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16257)}; invoke(t254536, NM(126), SITE(167478), t254537, uint32_t(5)); }); });
(void)({ const Value t254538 = p_101064; ({ const Value t254539[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16258), Value(0.008)}; invoke(t254538, NM(183), SITE(167479), t254539, uint32_t(3)); }); });
(void)({ const Value t254540 = p_101064; ({ const Value t254541[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t254542 = p_101064; ({ const Value t254543[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16259)}), listed({Value(1.0), TX(16260)})}; invoke(t254542, NM(236), SITE(167480), t254543, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t254540, NM(126), SITE(167481), t254541, uint32_t(7)); }); });
(void)({ const Value t254544 = p_101064; ({ const Value t254545[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16261), Value(1.0), Value(0.02)}; invoke(t254544, NM(126), SITE(167482), t254545, uint32_t(7)); }); });
(void)({ const Value t254546 = p_101064; ({ const Value t254547[] = {TX(16262), Value(0.19), Value(0.99), Value(0.036), TX(7079)}; invoke(t254546, NM(122), SITE(167483), t254547, uint32_t(5)); }); });
(void)({ const Value t254548 = p_101064; ({ const Value t254549[] = {Value(0.1), Value(0.92), Value(0.018), G.INK10_4949}; invoke(t254548, NM(112), SITE(167484), t254549, uint32_t(4)); }); });
(void)({ const Value t254550 = p_101064; ({ const Value t254551[] = {Value(0.17), Value(0.92), Value(0.018), G.INK10_4949}; invoke(t254550, NM(112), SITE(167485), t254551, uint32_t(4)); }); });
double w_101067 = (truthy(get(s2_101066, NM(363), SITE(167486))) ? (num(t_101065) * 31.0) : 0.4); double r_101068 = 0.062;
(void)({ const Value t254552 = p_101064; ({ const Value t254553[] = {Value(0.36), Value((0.975 - r_101068)), Value(0.07), Value((2.0 * r_101068)), TX(6089), Value(1.0), Value(0.008)}; invoke(t254552, NM(126), SITE(167487), t254553, uint32_t(7)); }); });
{ double n3_101071 = 0.0;
for (; (n3_101071 < 3.0); (n3_101071 = (n3_101071 + 1.0))) {
{
double y_101072 = (0.975 + ((std::sin((w_101067 + (({ double t254555 = n3_101071; (t254555 * num(G.TAU71_4945)); }) / 3.0))) * r_101068) * 0.72));
if ((std::cos((w_101067 + (({ double t254556 = n3_101071; (t254556 * num(G.TAU71_4945)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t254557 = p_101064; ({ const Value t254558[] = {Value(0.425), Value((y_101072 - 0.012)), Value(0.03), Value(0.024), TX(6978)}; invoke(t254557, NM(126), SITE(167488), t254558, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t254559 = p_101064; ({ const Value t254560[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_101066, NM(363), SITE(167489))) ? TX(4228) : TX(16263)), Value(1.0)}; invoke(t254559, NM(126), SITE(167490), t254560, uint32_t(6)); }); });
if (truthy(get(s2_101066, NM(363), SITE(167491)))) {
(void)({ const Value t254561 = p_101064; ({ const Value t254562[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_101067))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_101067))))})}), TX(4070), Value(0.006)}; invoke(t254561, NM(183), SITE(167492), t254562, uint32_t(3)); }); });
}
double X_101069 = (truthy(get(s2_101066, NM(363), SITE(167493))) ? (0.56 - (0.1 * Jmod((num(t_101065) * 0.16), 1.0))) : 0.62);
(void)({ const Value t254563 = p_101064; ({ const Value t254564[] = {Value((X_101069 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16264)}; invoke(t254563, NM(126), SITE(167494), t254564, uint32_t(5)); }); });
(void)({ const Value t254565 = p_101064; ({ const Value t254566[] = {Value(X_101069), Value(0.905), Value(0.1), Value(0.07), TX(3980)}; invoke(t254565, NM(126), SITE(167495), t254566, uint32_t(5)); }); });
(void)({ const Value t254567 = p_101064; ({ const Value t254568[] = {listed({listed({Value(X_101069), Value(0.965)}), listed({Value((X_101069 - 0.035)), Value(0.968)})}), TX(3758), Value(0.016)}; invoke(t254567, NM(183), SITE(167496), t254568, uint32_t(3)); }); });
(void)({ const Value t254569 = p_101064; ({ const Value t254570[] = {Value(X_101069), Value(0.77), Value(0.15), Value(0.085), TX(16265)}; invoke(t254569, NM(126), SITE(167497), t254570, uint32_t(5)); }); });
(void)({ const Value t254571 = p_101064; ({ const Value t254572[] = {Value((X_101069 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL10_4966, Value(0.01)}; invoke(t254571, NM(112), SITE(167498), t254572, uint32_t(6)); }); });
(void)({ const Value t254573 = p_101064; ({ const Value t254574[] = {Value((X_101069 + 0.05)), Value(0.81), Value(0.01), G.STEEL10_4966, Value(0.0)}; invoke(t254573, NM(112), SITE(167499), t254574, uint32_t(5)); }); });
(void)({ const Value t254575 = p_101064; ({ const Value t254576[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16266), Value(1.0), Value(0.02)}; invoke(t254575, NM(126), SITE(167500), t254576, uint32_t(7)); }); });
(void)({ const Value t254577 = p_101064; ({ const Value t254578[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL10_4966}; invoke(t254577, NM(126), SITE(167501), t254578, uint32_t(5)); }); });
(void)({ const Value t254579 = p_101064; ({ const Value t254580[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL10_4966, Value(0.01)}; invoke(t254579, NM(112), SITE(167502), t254580, uint32_t(6)); }); });
(void)({ const Value t254581 = p_101064; ({ const Value t254582[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(3980), Value(0.016)}; invoke(t254581, NM(255), SITE(167503), t254582, uint32_t(3)); }); });
(void)({ const Value t254583 = p_101064; ({ const Value t254584[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN5_4963}; invoke(t254583, NM(221), SITE(167504), t254584, uint32_t(2)); }); });
if (truthy(get(s2_101066, NM(363), SITE(167505)))) {
{
(void)({ const Value t254585 = p_101064; ({ const Value t254586[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t254585, NM(314), SITE(167506), t254586, uint32_t(6)); }); });
{ double n3_101073 = 0.0;
for (; (n3_101073 < 4.0); (n3_101073 = (n3_101073 + 1.0))) {
{
Value u_101074 = f58(t_101065, 1.3, n3_101073, Value(4.0), undefined);
(void)({ const Value t254588 = p_101064; ({ const Value t254589[] = {Value(((X_101069 - 0.03) + (num(u_101074) * 0.05))), Value((0.95 - (num(u_101074) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_101073) & i32(1.0))))), Value(n3_101073), Value((n3_101073 + 4.4)), TX(16267), Value(0.005)}; invoke(t254588, NM(175), SITE(167507), t254589, uint32_t(7)); }); });
}
} }
}
}
{ double n3_101075 = 0.0;
for (; (n3_101075 < 7.0); (n3_101075 = (n3_101075 + 1.0))) {
(void)({ const Value t254591 = p_101064; ({ const Value t254592[] = {Value((0.4 + (n3_101075 * 0.045))), Value(0.745), Value(0.013), Value(n3_101075), Value((n3_101075 + 4.0)), TX(16268), Value(0.004)}; invoke(t254591, NM(175), SITE(167508), t254592, uint32_t(7)); }); });
} }
return undefined;
}
// hand7 158269
Value f18718(double u_101212, double l_101213, double w_101214, Value p_101207) { Globals& G = *now_; 
return ({ const Value t255000 = p_101207; ({ const Value t255001[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_101212 * num(G.TAU71_4945))) * l_101213))), Value((0.51 + (std::cos((u_101212 * num(G.TAU71_4945))) * l_101213)))})}), G.INK10_4949, Value(w_101214)}; invoke(t255000, NM(183), SITE(167738), t255001, uint32_t(3)); }); });
}
// function 158358
Value w18745(const Call& c) { (void)c;   const double u_101264 = num(c.fn->held_()[0]);  Value p_101266 = c[0]; 
double L3_101267 = (0.25 + (0.75 * u_101264));
(void)({ const Value t255127 = p_101266; ({ const Value t255128[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_101267))})}), TX(16356), Value(0.003)}; invoke(t255127, NM(183), SITE(167874), t255128, uint32_t(3)); }); });
(void)({ const Value t255129 = p_101266; ({ const Value t255130[] = {Value(0.0), Value((-L3_101267)), Value(0.012), TX(16357), Value(0.0)}; invoke(t255129, NM(112), SITE(167875), t255130, uint32_t(5)); }); });
for (Walk t255131(listed({Value((-1.0)), Value(1.0)})); t255131.next();) { Value d_101268 = t255131.now();
{ double n3_101269 = 0.0;
for (; (n3_101269 < 3.0); (n3_101269 = (n3_101269 + 1.0))) {
(void)({ const Value t255133 = p_101266; ({ const Value t255134[] = {listed({listed({Value(0.0), Value((-L3_101267))}), listed({Value((num(d_101268) * 0.02)), Value((((-L3_101267) + 0.012) - (n3_101269 * 0.01)))}), listed({Value((num(d_101268) * 0.028)), Value((((-L3_101267) - 0.008) - (n3_101269 * 0.01)))})}), TX(16357), Value(0.003)}; invoke(t255133, NM(183), SITE(167876), t255134, uint32_t(3)); }); });
} }
}
return undefined;
}
// answer 158410
Value w18756(const Call& c) { (void)c;     Value shop2_101325 = c[0]; Value id_101326 = c[1]; Value n3_101327 = c[2]; Value S37_101328 = c[3]; 
if ((equal(id_101326, TX(910)) || equal(id_101326, TX(3950)))) {
{
(void)({ const Value t255233[] = {TX(6743)}; call(S37_101328, undefined, t255233, uint32_t(1)); });
if ((equal(n3_101327, Value(3.0)) && !truthy(get(shop2_101325, NM(2039), SITE(167967))))) {
(void)({ const Value t255234 = shop2_101325; ({ const Value t255235[] = {TX(2885), TX(16368), Value(0.6)}; invoke(t255234, NM(3940), SITE(167968), t255235, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_101326, TX(3943))) {
{
(void)({ const Value t255236[] = {TX(4408), Value((-6.0))}; call(S37_101328, undefined, t255236, uint32_t(2)); });
if ((!truthy(get(shop2_101325, NM(2039), SITE(167969))) && equal(n3_101327, Value(1.0)))) {
(void)({ const Value t255237 = shop2_101325; ({ const Value t255238[] = {TX(2885), TX(16369), Value(0.5)}; invoke(t255237, NM(3940), SITE(167970), t255238, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_101326, TX(3947))) {
{
(void)({ const Value t255239[] = {TX(3937), Value((-8.0))}; call(S37_101328, undefined, t255239, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101326, TX(3948))) {
{
(void)({ const Value t255240[] = {TX(1132), Value((-6.0))}; call(S37_101328, undefined, t255240, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_101326, TX(3946)) || equal(id_101326, TX(3944)))) {
{
(void)({ const Value t255241[] = {TX(16370)}; call(S37_101328, undefined, t255241, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t255242 = id_101326; ({ const Value t255243[] = {TX(1334)}; invoke(t255242, NM(354), SITE(167971), t255243, uint32_t(1)); }); }))) {
{
(void)({ const Value t255244[] = {TX(296)}; call(S37_101328, undefined, t255244, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// function 159145
Value w18881(const Call& c) { (void)c;   const Value s2_101499 = c.fn->held_()[0]; const Value p_101498 = c.fn->held_()[1]; const double j_101502 = num(c.fn->held_()[2]);  const Value t255722 = listOf(c[0]); Value q2_101503 = element(t255722, 0.0); Value a2_101504 = element(t255722, 1.0); Value n3_101505 = c[1]; 
return ((equal(n3_101505, Value(2.0)) && less(get(s2_101499, NM(2239), SITE(168322)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t255723 = p_101498; ({ const Value t255724[] = {({ Value t255726 = add(a2_101504, Value((truthy(get(s2_101499, NM(111), SITE(168317))) ? Jmin(0.14, ({ double t255725 = (num(get(s2_101499, NM(111), SITE(168316))) * 0.01); (t255725 * (1.0 + Jmod(num(n3_101505), 3.0))); })) : 0.0))); add(t255726, Value((j_101502 * (truthy(double(i32(num(n3_101505)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_101505, Value(2.0)) && less(get(s2_101499, NM(2239), SITE(168320)), Value(0.0), 1)) ? ({ double t255727 = (4.9 * num(get(s2_101499, NM(2239), SITE(168318)))); (t255727 * num(get(s2_101499, NM(2239), SITE(168319)))); }) : 0.0))), Value(function(w18882, "", 1, {q2_101503}, 2))}; invoke(t255723, NM(431), SITE(168321), t255724, uint32_t(3)); }); }));
}
// function 159194
Value w18888(const Call& c) { (void)c;     Value c2_101528 = c[0]; 
if (truthy(({ const bool t255782 = !equal(get(get(c2_101528, NM(77), SITE(168372)), NM(488), SITE(168373)), Value(1.0)); t255782 ? Value(t255782) : ({ const Value t255780 = listed({TX(1799), TX(1966), TX(3316)}); ({ const Value t255781[] = {get(get(c2_101528, NM(633), SITE(168374)), NM(929), SITE(168375))}; invoke(t255780, NM(277), SITE(168376), t255781, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_101529 = ({ const Value t255783 = c2_101528; ({ const Value t255784[] = {Value((num(element(get(get(c2_101528, NM(633), SITE(168377)), NM(444), SITE(168378)), 1.0)) - 0.1))}; invoke(t255783, NM(83), SITE(168379), t255784, uint32_t(1)); }); }); double y_101530 = ({ Value t255785 = get(get(c2_101528, NM(2206), SITE(168380)), NM(88), SITE(168381)); (num(t255785) - (0.03 * num(get(get(c2_101528, NM(2206), SITE(168382)), NM(135), SITE(168383))))); }); Value k_101531 = get(get(c2_101528, NM(2206), SITE(168384)), NM(135), SITE(168385));
{ double n3_101532 = 0.0;
for (; (n3_101532 < 5.0); (n3_101532 = (n3_101532 + 1.0))) {
{
Value u_101533 = ({ Value t255787 = get(c2_101528, NM(122), SITE(168386)); f58(t255787, 2.2, n3_101532, Value(5.0), undefined); });
(void)({ const Value t255788 = get(c2_101528, NM(221), SITE(168387)); ({ const Value t255789[] = {add(x_101529, Value(((num(u_101533) * 0.3) * num(k_101531)))), Value((y_101530 + ((num(u_101533) * 0.05) * num(k_101531)))), Value(function(w18889, "", 1, {}, 2))}; invoke(t255788, NM(53), SITE(168388), t255789, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 159917
Value w18962(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101731 = c.fn->held_()[0];  Value p_101732 = c[0]; 
return ({ const Value t256397[] = {p_101732, get(c2_101731, NM(122), SITE(168788)), get(c2_101731, NM(77), SITE(168789))}; call(G.machine_5053, undefined, t256397, uint32_t(3)); });
}
// function 160161
Value w19010(const Call& c) { (void)c;     Value p2_101844 = c[0]; 
return ({ const Value t256719 = p2_101844; ({ const Value t256720[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4177), Value(0.012)}; invoke(t256719, NM(175), SITE(169062), t256720, uint32_t(7)); }); });
}
// function 160739
Value w19108(const Call& c) { (void)c;   const Value what_102108 = c.fn->held_()[0];  Value p3_102114 = c[0]; 
return ({ const Value t257549[] = {p3_102114}; call(what_102108, undefined, t257549, uint32_t(1)); });
}
// play 160795
Value w19136(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102180 = c.fn->held_()[0];  Value c2_102181 = c[0]; 
return ({ const Value t257685 = made(SHAPE(892), {G.seizes_6883, G.folds2_6884, G.cooks_6887, G.leaves3_6889}); const Value t257686 = element(t257685, get(d_102180, NM(135), SITE(169633))); ({ const Value t257687[] = {c2_102181, d_102180}; call(t257686, t257685, t257687, uint32_t(2)); }); });
}
// function 160884
Value w19147(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102191 = c.fn->held_()[0]; const Value o_102196 = c.fn->held_()[1]; const Value dx_102194 = c.fn->held_()[2]; const Value G16_102192 = c.fn->held_()[3]; const Value pitch_102193 = c.fn->held_()[4]; const Value j_102195 = c.fn->held_()[5];  Value p_102197 = c[0]; 
if (truthy(({ const Value t257705 = ({ Value t257703 = G.outside2_1575; element(t257703, get(d_102191, NM(135), SITE(169642))); }); !truthy(t257705) ? t257705 : Value(!truthy(({ const Value t257704 = get(o_102196, NM(928), SITE(169643)); !truthy(t257704) ? t257704 : Value(equal(get(d_102191, NM(135), SITE(169644)), TX(4394))); }))); }))) {
(void)({ const Value t257706 = p_102197; ({ const Value t257707[] = {dx_102194, Value(0.0), Value(function(w19148, "", 1, {d_102191, G16_102192, pitch_102193, j_102195, o_102196}, 2))}; invoke(t257706, NM(431), SITE(169645), t257707, uint32_t(3)); }); });
}
if (equal(get(d_102191, NM(135), SITE(169646)), TX(1285))) {
(void)({ const Value t257708 = p_102197; ({ const Value t257709[] = {dx_102194, get(get(G16_102192, NM(533), SITE(169647)), NM(126), SITE(169648)), Value(function(w19149, "", 1, {G16_102192, j_102195}, 2)), pitch_102193}; invoke(t257708, NM(431), SITE(169649), t257709, uint32_t(4)); }); });
}
return undefined;
}
// function 161085
Value w19168(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102259 = c.fn->held_()[0];  Value p2_102260 = c[0]; 
(void)({ const Value t257825 = p2_102260; ({ const Value t257826[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(7137), G.INK13_5087, Value(0.004)}; invoke(t257825, NM(216), SITE(169707), t257826, uint32_t(7)); }); });
(void)({ const Value t257827 = p2_102260; ({ const Value t257828[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(16668), Value(0.0)}; invoke(t257827, NM(216), SITE(169708), t257828, uint32_t(6)); }); });
{ double n3_102261 = 0.0;
for (; (n3_102261 < 2.0); (n3_102261 = (n3_102261 + 1.0))) {
(void)({ const Value t257830 = p2_102260; ({ const Value t257831[] = {glue({TX(1643), Value(((-0.04) + (n3_102261 * 0.03))), TX(16669)}), Value(0.0), glue({TX(16670), Value((0.45 + (0.2 * std::sin(({ double t257832 = (num(t_102259) * 5.0); (t257832 + n3_102261); }))))), TX(21)}), Value(0.006)}; invoke(t257830, NM(217), SITE(169709), t257831, uint32_t(4)); }); });
} }
return undefined;
}
// at 162433
Value w19265(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102514 = c.fn->held_()[0]; const Value t0_102515 = c.fn->held_()[1]; const double x_102513 = num(c.fn->held_()[2]);  Value t_102517 = c[0]; 
return made(SHAPE(2627), {({ const Value t258283 = w_102514; ({ const Value t258284[] = {t_102517}; invoke(t258283, NM(53), SITE(170074), t258284, uint32_t(1)); }); }), made(SHAPE(2636), {(less(t_102517, add(t0_102515, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_102517, add(t0_102515, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t258285[] = {t_102517, t0_102515, add(t0_102515, Value(1.8))}; call(G.on9_5174, undefined, t258285, uint32_t(3)); })) ? listed({Value(function(w19266, "", 1, {t_102517, t0_102515, Value(x_102513)}, 2))}) : Value(array()))});
}
// function 162559
Value w19300(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102625 = c[0]; 
const Value t258603 = c2_102625; needObject(t258603); Value P14_102626 = get(t258603, NM(633), SITE(170322)); Value G16_102627 = get(t258603, NM(425), SITE(170323)); double a2_102628 = (num(get(G16_102627, NM(534), SITE(170324))) - 0.12); Value b_102629 = add(get(G16_102627, NM(532), SITE(170325)), Value(0.1)); Value k_102630 = ({ const Value t258604[] = {TX(944), Value((num(get(P14_102626, NM(12), SITE(170326))) - 0.5))}; construct(G.Way2_4929, t258604, uint32_t(2)); });
(void)({ const Value t258609 = ({ const Value t258607 = ({ const Value t258605 = k_102630; ({ const Value t258606[] = {Value(a2_102628), Value(1.4)}; invoke(t258605, NM(918), SITE(170327), t258606, uint32_t(2)); }); }); ({ const Value t258608[] = {Value(1.0)}; invoke(t258607, NM(644), SITE(170328), t258608, uint32_t(1)); }); }); ({ const Value t258610[] = {TX(789), Value(1.0)}; invoke(t258609, NM(922), SITE(170329), t258610, uint32_t(2)); }); });
Value t0_102631 = get(k_102630, NM(122), SITE(170330));
(void)({ const Value t258613 = ({ const Value t258611 = k_102630; ({ const Value t258612[] = {b_102629, Value(0.95)}; invoke(t258611, NM(918), SITE(170331), t258612, uint32_t(2)); }); }); ({ const Value t258614[] = {Value((-1.0))}; invoke(t258613, NM(644), SITE(170332), t258614, uint32_t(1)); }); });
Value t1_102632 = get(k_102630, NM(122), SITE(170333));
(void)({ const Value t258619 = ({ const Value t258617 = ({ const Value t258615 = k_102630; ({ const Value t258616[] = {TX(789), Value(2.8)}; invoke(t258615, NM(922), SITE(170334), t258616, uint32_t(2)); }); }); ({ const Value t258618[] = {Value((num(get(P14_102626, NM(12), SITE(170335))) - 0.5)), Value(1.6)}; invoke(t258617, NM(918), SITE(170336), t258618, uint32_t(2)); }); }); ({ const Value t258620[] = {Value(1.0)}; invoke(t258619, NM(75), SITE(170337), t258620, uint32_t(1)); }); });
return made(SHAPE(2579), {get(k_102630, NM(122), SITE(170338)), listed({listed({add(t1_102632, Value(0.5)), TX(944), TX(16709)})}), Value(array()), Value(function(w19301, "at", 1, {k_102630, t0_102631, t1_102632, Value(a2_102628)}, 2))});
}
// at 162619
Value w19315(const Call& c) { (void)c;   const Value w_102672 = c.fn->held_()[0]; const double b_102669 = num(c.fn->held_()[1]); const double UP3_102670 = num(c.fn->held_()[2]); const Value t3_102673 = c.fn->held_()[3]; const double DOWN4_102674 = num(c.fn->held_()[4]);  Value t_102677 = c[0]; 
return made(SHAPE(2647), {({ const Value t258714 = w_102672; ({ const Value t258715[] = {t_102677}; invoke(t258714, NM(53), SITE(170409), t258715, uint32_t(1)); }); }), made(SHAPE(247), {Value(f19314(t_102677, b_102669, UP3_102670, t3_102673, DOWN4_102674))}), Value(f19314(t_102677, b_102669, UP3_102670, t3_102673, DOWN4_102674))});
}
// function 162649
Value w19336(const Call& c) { (void)c;     Value c2_102699 = c[0]; 
return get(c2_102699, NM(1271), SITE(170444));
}
// clock3 162952
Value w19369(const Call& c) { (void)c;      
return Value((num(({ const Value t259054 = global(NM(1028), SITE(170717)); invoke(t259054, NM(939), SITE(170718), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 163167
Value w19398(const Call& c) { (void)c;     Value a2_102859 = c[0]; Value b2_102860 = c[1]; 
return Value((num(a2_102859) - num(b2_102860)));
}
// S37 163682
Value w19468(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_103045 = c[0]; Value t260099 = c[1]; if (t260099.undef()) t260099 = Value(0.0); Value dB_103046 = t260099; Value t260100 = c[2]; if (t260100.undef()) t260100 = Value(function(w19469, "due2", 0, {}, 2)); Value due2_103047 = t260100; 
return ({ Value t260102; t260102 = ({ const Value t260103 = get(self, NM(2192), SITE(171748)); const Value t260104 = get(t260103, NM(2116), SITE(171749)); if (t260104.none()) goto L260101; ({ const Value t260105[] = {k_103045, dB_103046, ({ const Value t260106 = self; ({ const Value t260107[] = {get(self, NM(3980), SITE(171750))}; invoke(t260106, NM(2011), SITE(171751), t260107, uint32_t(1)); }); }), due2_103047, null, Value(object())}; call(t260104, t260103, t260105, uint32_t(6)); }); }); L260101: t260102; });
}
// function 163830
Value w19494(const Call& c) { (void)c;   const Value G16_103093 = c.fn->held_()[0]; const double up6_103101 = num(c.fn->held_()[1]);  Value p2_103150 = c[0]; 
for (Walk t260535(get(G16_103093, NM(1702), SITE(172162))); t260535.next();) { Value m3_103151 = t260535.now();
(void)({ const Value t260536 = p2_103150; ({ const Value t260537[] = {m3_103151, Value(0.0), Value(function(w19495, "", 1, {Value(up6_103101), G16_103093}, 2))}; invoke(t260536, NM(431), SITE(172163), t260537, uint32_t(3)); }); });
}
return undefined;
}
// function 164291
Value w19580(const Call& c) { (void)c;   const Value p2_103391 = c.fn->held_()[0];  Value s2_103392 = c[0]; Value n3_103393 = c[1]; 
return ({ const Value t261165 = p2_103391; ({ const Value t261166[] = {s2_103392, Value(0.0), Value((0.19 - (num(n3_103393) * 0.11))), Value(0.085), TX(16790), TX(11), Value(600.0)}; invoke(t261165, NM(122), SITE(172812), t261166, uint32_t(7)); }); });
}
// function 164338
Value w19593(const Call& c) { (void)c;     Value p2_103420 = c[0]; 
(void)({ const Value t261218 = p2_103420; ({ const Value t261219[] = {TX(16801), TX(16802)}; invoke(t261218, NM(217), SITE(172842), t261219, uint32_t(2)); }); });
for (Walk t261220(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t261220.next();) { const Value t261221 = listOf(t261220.now()); Value a2_103421 = element(t261221, 0.0); Value b_103422 = element(t261221, 1.0); Value c2_103423 = element(t261221, 2.0); Value d_103424 = element(t261221, 3.0);
(void)({ const Value t261222 = p2_103420; ({ const Value t261223[] = {listed({listed({a2_103421, b_103422}), listed({c2_103423, d_103424})}), TX(16280), Value(0.02)}; invoke(t261222, NM(183), SITE(172843), t261223, uint32_t(3)); }); });
}
(void)({ const Value t261224 = p2_103420; ({ const Value t261225[] = {Value(0.42), Value(0.1), Value(0.2), TX(1710)}; invoke(t261224, NM(112), SITE(172844), t261225, uint32_t(4)); }); });
(void)({ const Value t261226 = p2_103420; ({ const Value t261227[] = {Value(0.42), Value(0.1), Value(0.1), TX(1661)}; invoke(t261226, NM(112), SITE(172845), t261227, uint32_t(4)); }); });
return undefined;
}
// function 164383
Value w19607(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_103460 = c.fn->held_()[0]; const Value m3_103461 = c.fn->held_()[1]; const Value u_103463 = c.fn->held_()[2];  Value p_103464 = c[0]; 
return ({ const Value t261282[] = {p_103464, G16_103460, m3_103461, u_103463}; call(G.floor8_5236, undefined, t261282, uint32_t(4)); });
}
// st 164946
Value w19686(const Call& c) { Globals& G = *now_; (void)c;     Value t_103633 = c[0]; Value a2_103634 = c[1]; Value b_103635 = c[2]; 
return ({ const Value t261766[] = {Value(({ double t261767 = (num(t_103633) - num(a2_103634)); (t261767 / (num(b_103635) - num(a2_103634))); }))}; call(G.ease23_5287, undefined, t261766, uint32_t(1)); });
}
// cam 165030
Value w19706(const Call& c) { (void)c;      
return made(SHAPE(197), {Value(0.0), Value(1.0)});
}
// topAt 165071
Value w19711(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103737 = c[0]; 
double i_103738 = 0.0;
while ((({ double t261932 = i_103738; (t261932 < (num(lengthOf(G.TOP10_5306, SITE(173357))) - 2.0)); }) && less(element(({ Value t261933 = G.TOP10_5306; element(t261933, (i_103738 + 1.0)); }), 0.0), a2_103737, 0))) {
(i_103738 = (i_103738 + 1.0));
}
const Value t261936 = listOf(listed({({ Value t261934 = G.TOP10_5306; element(t261934, i_103738); }), ({ Value t261935 = G.TOP10_5306; element(t261935, (i_103738 + 1.0)); })})); Value p_103739 = element(t261936, 0.0); Value q2_103740 = element(t261936, 1.0);
return ({ const Value t261937[] = {element(p_103739, 1.0), element(q2_103740, 1.0), ({ const Value t261938[] = {Value(({ double t261940 = (num(a2_103737) - num(element(p_103739, 0.0))); (t261940 / ({ Value t261939 = element(q2_103740, 0.0); (num(t261939) - num(element(p_103739, 0.0))); })); }))}; call(G.clamp46_5285, undefined, t261938, uint32_t(1)); })}; call(G.mix34_5286, undefined, t261937, uint32_t(3)); });
}
// function 165755
Value w19800(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t262952 = Value(object()); set(self, NM(4002), t262952, SITE(173939)); t262952; });
return undefined;
}
// at14 166020
Value f19827(Value s2_104210, Value fx2_104211, Value fy2_104212, double X_104213, double Y_104214) { 
return made(SHAPE(2714), {s2_104210, Value((X_104213 - (num(fx2_104211) * num(s2_104210)))), Value((Y_104214 - (num(fy2_104212) * num(s2_104210))))});
}
// function 167474
Value w20013(const Call& c) { (void)c;   const Value q2_105056 = c.fn->held_()[0];  Value x_105057 = c[0]; Value k_105058 = c[1]; 
return f523(x_105057, Value(0.0), Value(0.0), k_105058, q2_105056);
}
// function 167642
Value w20043(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105217 = c.fn->held_()[0];  Value p2_105229 = c[0]; 
return ({ const Value t265721 = p2_105229; ({ const Value t265722[] = {get(q2_105217, NM(110), SITE(176031)), Value(((-num(({ const Value t265723[] = {q2_105217}; call(G.mid4_5426, undefined, t265723, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(829), {Value(0.0), Value(1.0)})}; invoke(t265721, NM(930), SITE(176032), t265722, uint32_t(5)); }); });
}
// function 167883
Value w20072(const Call& c) { (void)c;      
return Value(0.0);
}
// heardshop 167909
Value w20077(const Call& c) { (void)c;     Value q2_105320 = c[0]; 
return made(SHAPE(2737), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4408), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2865), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(693), Value((-3.0)), Value(0.3)})}), Value(function(w20078, "back", 3, {}, 2)), Value(function(w20081, "live", 2, {q2_105320}, 2))});
}
// live 167949
Value w20087(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105333 = c.fn->held_()[0];  Value p_105337 = c[0]; Value t_105338 = c[1]; 
Value how_105339 = ({ const Value t266045 = ({ Value t266044 = G.PUMP2_5437; element(t266044, get(q2_105333, NM(1095), SITE(176159))); }); truthy(t266045) ? t266045 : Value(array()); }); Value like_105340 = made(SHAPE(1043), {({ const Value t266046 = get(q2_105333, NM(1601), SITE(176160)); !t266046.none() ? t266046 : Value(11.0); }), Value(1.0)}); Value L3_105341 = ({ const Value t266047[] = {like_105340}; call(G.long3_5425, undefined, t266047, uint32_t(1)); });
if (equal(element(how_105339, 0.0), TX(17370))) {
{
double X_105344 = (4.75 + (num(L3_105341) / 2.0)); double a2_105345 = (less(element(how_105339, 1.0), Value(0.0), 0) ? 4.35 : (X_105344 + ({ double t266048 = (num(L3_105341) * 0.5); (t266048 * num(element(how_105339, 1.0))); })));
(void)({ const Value t266049[] = {p_105337, get(q2_105333, NM(846), SITE(176161)), Value((2.0 - (num(({ const Value t266050[] = {get(q2_105333, NM(846), SITE(176162))}; call(G.long3_5425, undefined, t266050, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5427, undefined, t266049, uint32_t(4)); });
(void)({ const Value t266051 = p_105337; ({ const Value t266052[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5180), Value(0.03)}; invoke(t266051, NM(255), SITE(176163), t266052, uint32_t(3)); }); });
(void)({ const Value t266053[] = {p_105337, Value(2.42), TX(2880), made(SHAPE(2742), {t_105338, Value((-1.0)), TX(657), made(SHAPE(2743), {Value((0.1 * num(({ const Value t266054[] = {Value((num(t_105338) * 0.8))}; call(G.sin9_5418, undefined, t266054, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5423, undefined, t266053, uint32_t(4)); });
if (less(element(how_105339, 1.0), Value(0.0), 3)) {
(void)({ const Value t266055 = p_105337; ({ const Value t266056[] = {Value(0.0), Value(0.16), Value(function(w20088, "", 1, {Value(a2_105345), how_105339, t_105338}, 2))}; invoke(t266055, NM(431), SITE(176164), t266056, uint32_t(3)); }); });
}
(void)({ const Value t266057[] = {p_105337, like_105340, Value(X_105344), Value(1.0)}; call(G.auto_5427, undefined, t266057, uint32_t(4)); });
if (less(element(how_105339, 1.0), Value(0.0), 0)) {
(void)({ const Value t266058[] = {p_105337, Value(a2_105345), element(how_105339, 2.0), made(SHAPE(2739), {t_105338, element(how_105339, 3.0), (less(t_105338, Value(3.0), 0) ? TX(61) : ({ const Value t266059 = element(how_105339, 4.0); truthy(t266059) ? t266059 : TX(58); }))})}; call(G.man2_5423, undefined, t266058, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_105342 = equal(get(q2_105333, NM(1095), SITE(176165)), TX(1159)); double u_105343 = (slow5_105342 ? (num(t_105338) / 7.4) : ((num(t_105338) - 1.4) / 4.0));
if (((!truthy(element(how_105339, 0.0)) && (u_105343 > 0.0)) && (u_105343 < 1.0))) {
{
Value x_105347 = (slow5_105342 ? ({ const Value t266060[] = {Value(3.0), Value(9.0), Value(u_105343)}; call(G.mix38_5415, undefined, t266060, uint32_t(3)); }) : ({ const Value t266061[] = {Value(5.0), Value(14.0), Value((u_105343 * u_105343))}; call(G.mix38_5415, undefined, t266061, uint32_t(3)); }));
(void)({ const Value t266062 = p_105337; ({ const Value t266063[] = {get(like_105340, NM(110), SITE(176166)), x_105347, Value(0.22), Value(0.94), made(SHAPE(1567), {Value(1.0), Value(1.0), Value((num(x_105347) * 3.0))})}; invoke(t266062, NM(930), SITE(176167), t266063, uint32_t(5)); }); });
if ((equal(get(q2_105333, NM(1095), SITE(176168)), TX(17371)) && (u_105343 > 0.4))) {
(void)({ const Value t266064[] = {p_105337, t_105338, Value((num(x_105347) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_5430, undefined, t266064, uint32_t(11)); });
}
}
}
if (truthy(get(q2_105333, NM(3167), SITE(176169)))) {
(void)({ const Value t266065[] = {p_105337, Value(9.3), t_105338, Value((u_105343 > 1.0))}; call(G.boy_5438, undefined, t266065, uint32_t(4)); });
}
if (equal(element(how_105339, 0.0), TX(638))) {
(void)({ const Value t266066 = p_105337; ({ const Value t266067[] = {Value(0.0), Value(0.1), Value(function(w20089, "", 1, {t_105338}, 2))}; invoke(t266066, NM(431), SITE(176170), t266067, uint32_t(3)); }); });
}
if (equal(element(how_105339, 0.0), TX(17372))) {
(void)({ const Value t266068[] = {p_105337, t_105338, element(how_105339, 1.0), (less(element(how_105339, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t266069[] = {get(q2_105333, NM(846), SITE(176171))}; call(G.long3_5425, undefined, t266069, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t266070[] = {get(q2_105333, NM(846), SITE(176172))}; call(G.long3_5425, undefined, t266070, uint32_t(1)); })))))})})), made(SHAPE(4), {(less(t_105338, Value(3.6), 0) ? TX(4364) : TX(58)), Value((less(element(how_105339, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk3_5424, undefined, t266068, uint32_t(5)); });
}
(void)({ const Value t266071[] = {p_105337, get(q2_105333, NM(846), SITE(176173)), Value(((3.9 + (num(({ const Value t266072[] = {get(q2_105333, NM(846), SITE(176174))}; call(G.long3_5425, undefined, t266072, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_5427, undefined, t266071, uint32_t(4)); });
(void)({ const Value t266073 = p_105337; ({ const Value t266074[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5180), Value(0.03)}; invoke(t266073, NM(255), SITE(176175), t266074, uint32_t(3)); }); });
(void)({ const Value t266075[] = {p_105337, Value(3.45), TX(2880), made(SHAPE(2744), {t_105338, TX(657), made(SHAPE(2743), {Value((0.14 * num(({ const Value t266076[] = {Value((num(t_105338) * 0.8))}; call(G.sin9_5418, undefined, t266076, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5423, undefined, t266075, uint32_t(4)); });
return undefined;
}
// film 168409
Value w20164(const Call& c) { (void)c;     Value q2_105535 = c[0]; 
return made(SHAPE(2758), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4408), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1132), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1132), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4399), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w20165, "back", 3, {}, 2)), Value(function(w20167, "live", 2, {}, 2))});
}
// van 168501
Value w20177(const Call& c) { (void)c;     Value q2_105583 = c[0]; 
return made(SHAPE(2731), {Value(9.4), Value(8.6), listed({TX(1799), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(977), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1031), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4416), Value((-11.0)), Value(0.3)})}), Value(function(w20178, "live", 2, {}, 2))});
}
// tint 168515
Value w20182(const Call& c) { (void)c;     Value c2_105591 = c[0]; 
return c2_105591;
}
// function 168561
Value w20189(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105612 = c[0]; 
(void)({ const Value t266842 = p2_105612; ({ const Value t266843[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(17472), G.INK20_5413, Value(0.01)}; invoke(t266842, NM(126), SITE(176456), t266843, uint32_t(7)); }); });
(void)({ const Value t266844 = p2_105612; ({ const Value t266845[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4163), G.INK20_5413, Value(0.008)}; invoke(t266844, NM(126), SITE(176457), t266845, uint32_t(7)); }); });
return undefined;
}
// function 168658
Value w20203(const Call& c) { (void)c;   const Value draw4_105630 = c.fn->held_()[0];  Value p3_105653 = c[0]; 
return ({ const Value t266974[] = {p3_105653}; call(draw4_105630, undefined, t266974, uint32_t(1)); });
}
// function 170353
Value w20462(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106393 = c.fn->held_()[0]; const Value dir_106394 = c.fn->held_()[1]; const Value c2_106395 = c.fn->held_()[2];  Value p2_106397 = c[0]; 
return ({ const Value t269021[] = {p2_106397, a2_106393, dir_106394, c2_106395}; call(G.chair2_5493, undefined, t269021, uint32_t(4)); });
}
// dotnear 170735
Value w20532(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106630 = c[0]; 
return ({ const Value t269574[] = {Value(1.7), Value(0.0), Value(function(w20533, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4403), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4593), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w20534, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269574, uint32_t(4)); });
}
// function 170743
Value w20536(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106639 = c[0]; 
(void)({ const Value t269593 = p3_106639; ({ const Value t269594[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK21_5468, Value(0.026)}; invoke(t269593, NM(175), SITE(177777), t269594, uint32_t(7)); }); });
(void)({ const Value t269595 = p3_106639; ({ const Value t269596[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(17598), Value(0.018)}; invoke(t269595, NM(175), SITE(177778), t269596, uint32_t(7)); }); });
(void)({ const Value t269597 = p3_106639; ({ const Value t269598[] = {TX(17945), TX(17598), G.INK21_5468, Value(0.003)}; invoke(t269597, NM(217), SITE(177779), t269598, uint32_t(4)); }); });
(void)({ const Value t269599 = p3_106639; ({ const Value t269600[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(17598), Value(0.026)}; invoke(t269599, NM(255), SITE(177780), t269600, uint32_t(3)); }); });
(void)({ const Value t269601 = p3_106639; ({ const Value t269602[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(17946), G.INK21_5468, Value(0.002)}; invoke(t269601, NM(216), SITE(177781), t269602, uint32_t(7)); }); });
(void)({ const Value t269603 = p3_106639; ({ const Value t269604[] = {Value(0.0), Value(0.17), Value(0.013), TX(17946)}; invoke(t269603, NM(112), SITE(177782), t269604, uint32_t(4)); }); });
return undefined;
}
// function 171147
Value w20624(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106914 = c.fn->held_()[0];  Value p2_106915 = c[0]; 
(void)({ const Value t270216 = p2_106915; ({ const Value t270217[] = {Value(((-0.085) + (0.05 * num(u_106914)))), Value((-0.028)), Value(0.15), Value(0.056), TX(17943), G.INK21_5468, Value(0.002), Value(0.0018)}; invoke(t270216, NM(126), SITE(178063), t270217, uint32_t(8)); }); });
(void)({ const Value t270218 = p2_106915; ({ const Value t270219[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_106914)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_106914)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_106914)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_106914)))), Value((-0.018))})}), TX(18038), G.INK21_5468, Value(0.0014)}; invoke(t270218, NM(221), SITE(178064), t270219, uint32_t(4)); }); });
(void)({ const Value t270220 = p2_106915; ({ const Value t270221[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_106914)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_106914)))), Value(0.02)})}), TX(18039), Value(0.004)}; invoke(t270220, NM(183), SITE(178065), t270221, uint32_t(3)); }); });
(void)({ const Value t270222 = p2_106915; ({ const Value t270223[] = {Value((0.008 + (0.05 * num(u_106914)))), Value(0.006), Value(function(w20625, "", 1, {}, 2)), Value(0.12)}; invoke(t270222, NM(431), SITE(178066), t270223, uint32_t(4)); }); });
(void)({ const Value t270224 = p2_106915; ({ const Value t270225[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(17651), G.INK21_5468, Value(0.003), Value(0.002)}; invoke(t270224, NM(126), SITE(178067), t270225, uint32_t(8)); }); });
(void)({ const Value t270226 = p2_106915; ({ const Value t270227[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(17569), G.INK21_5468, Value(0.002), Value(0.001)}; invoke(t270226, NM(126), SITE(178068), t270227, uint32_t(8)); }); });
(void)({ const Value t270228 = p2_106915; ({ const Value t270229[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(17651), Value(0.0)}; invoke(t270228, NM(221), SITE(178069), t270229, uint32_t(3)); }); });
return undefined;
}
// live 171184
Value w20632(const Call& c) { Globals& G = *now_; (void)c;     Value p_106930 = c[0]; Value t_106931 = c[1]; Value q3_106932 = c[2]; 
Value s2_106933 = ({ const Value t270273 = ({ Value t270270; t270270 = ({ const Value t270272 = ({ const Value t270271 = get(q3_106932, NM(302), SITE(178094)); if (t270271.none()) goto L270269; get(t270271, NM(77), SITE(178095)); }); if (t270272.none()) goto L270269; get(t270272, NM(1984), SITE(178096)); }); L270269: t270270; }); truthy(t270273) ? t270273 : Value(object()); }); double all6_106934 = (truthy(({ const Value t270274 = get(s2_106933, NM(75), SITE(178097)); !truthy(t270274) ? t270274 : Value(!equal(get(s2_106933, NM(75), SITE(178098)), TX(2965))); })) ? 402.34 : 400.0); Value u_106935 = ({ const Value t270275[] = {q3_106932, t_106931, Value(0.1), Value(3.6)}; call(G.since_5516, undefined, t270275, uint32_t(4)); }); double v_106936 = (all6_106934 - ((1.0 - num(u_106935)) * 9.6)); double y_106937 = (num(get(q3_106932, NM(200), SITE(178099))) / 2.0);
(void)({ const Value t270276 = p_106930; ({ const Value t270277[] = {Value(0.36), Value((y_106937 - 0.3)), Value(0.24), Value(0.0), TX(17806), Value(0.028)}; invoke(t270276, NM(112), SITE(178100), t270277, uint32_t(6)); }); });
(void)({ const Value t270278 = p_106930; ({ const Value t270279[] = {Value(0.36), Value((y_106937 - 0.3)), Value(0.24), Value(0.0), TX(18050), Value(0.003)}; invoke(t270278, NM(112), SITE(178101), t270279, uint32_t(6)); }); });
{ double i_106940 = 0.0;
for (; (i_106940 < 6.0); (i_106940 = (i_106940 + 1.0))) {
{
double a3_106941 = (((-v_106936) * 4.0) + ((i_106940 * M_PI) / 3.0));
(void)({ const Value t270281 = p_106930; ({ const Value t270282[] = {listed({listed({Value(0.36), Value((y_106937 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t270283[] = {Value(a3_106941)}; call(G.cos10_5472, undefined, t270283, uint32_t(1)); }))))), Value(((y_106937 - 0.3) + (0.225 * num(({ const Value t270284[] = {Value(a3_106941)}; call(G.sin11_5471, undefined, t270284, uint32_t(1)); })))))})}), TX(4163), Value(0.008)}; invoke(t270281, NM(183), SITE(178102), t270282, uint32_t(3)); }); });
}
} }
(void)({ const Value t270285 = p_106930; ({ const Value t270286[] = {listed({listed({Value(0.36), Value((y_106937 - 0.3))}), listed({Value(0.4), Value((y_106937 + 0.5))})}), TX(1636), Value(0.03)}; invoke(t270285, NM(255), SITE(178103), t270286, uint32_t(3)); }); });
(void)({ const Value t270287 = p_106930; ({ const Value t270288[] = {Value(0.2), Value((y_106937 - 0.035)), Value(0.34), Value(0.13), TX(4480), G.INK21_5468, Value(0.016), Value(0.003)}; invoke(t270287, NM(126), SITE(178104), t270288, uint32_t(8)); }); });
Value T4_106938 = ({ const Value t270291 = ({ const Value t270289 = Value(v_106936); ({ const Value t270290[] = {Value(2.0)}; invoke(t270289, NM(174), SITE(178105), t270290, uint32_t(1)); }); }); ({ const Value t270292[] = {Value(6.0), TX(10)}; invoke(t270291, NM(987), SITE(178106), t270292, uint32_t(2)); }); });
double a2_106939 = 0.222;
for (Walk t270293(T4_106938); t270293.next();) { Value c2_106942 = t270293.now();
{
if (equal(c2_106942, TX(2801))) {
{
(void)({ const Value t270294 = p_106930; ({ const Value t270295[] = {Value((a2_106939 + 0.004)), Value((y_106937 - 0.004)), Value(0.005), TX(17591), Value(0.0)}; invoke(t270294, NM(112), SITE(178107), t270295, uint32_t(5)); }); });
(void)(a2_106939 = (a2_106939 + 0.014));
continue;
}
}
(void)({ const Value t270296 = p_106930; ({ const Value t270297[] = {Value(a2_106939), Value((y_106937 - 0.015)), Value(0.05), Value(0.09), ({ const Value t270298 = p_106930; ({ const Value t270299[] = {Value(0.0), Value((y_106937 - 0.015)), Value(0.0), Value((y_106937 + 0.075)), listed({Value(0.0), TX(16201)}), listed({Value(0.5), TX(16316)}), listed({Value(1.0), TX(16201)})}; invoke(t270298, NM(236), SITE(178108), t270299, uint32_t(7)); }); }), G.INK21_5468, Value(0.003), Value(0.002)}; invoke(t270296, NM(126), SITE(178109), t270297, uint32_t(8)); }); });
(void)({ const Value t270300 = p_106930; ({ const Value t270301[] = {c2_106942, Value((a2_106939 + 0.025)), Value((y_106937 + 0.004)), Value(0.076), ((a2_106939 > 0.4) ? TX(17651) : TX(5340))}; invoke(t270300, NM(122), SITE(178110), t270301, uint32_t(5)); }); });
(void)(a2_106939 = (a2_106939 + 0.055));
}
}
(void)f5993(p_106930, TX(4680), Value(0.64), Value((y_106937 + 0.19)), Value(0.3), 0.95, ({ Obj* t270302 = object(2); copyInto(t270302, get(G.CUFF_5520, NM(4023), SITE(178111))); t270302->put(NM(114), Value((-1.0))); Value{t270302}; }));
return undefined;
}
// goto 171853
Value w20744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_107181 = restArgs(c, 0); 
(void)({ const Value t271186 = self; invoke(t271186, NM(2103), SITE(178962), nullptr, uint32_t(0)); });
(void)({ const Value t271187 = self; invoke(t271187, NM(900), SITE(178963), nullptr, uint32_t(0)); });
(void)({ const Value t271188 = at14_107181; set(self, NM(53), t271188, SITE(178964)); t271188; });
(void)({ const Value t271189 = null; set(self, NM(301), t271189, SITE(178965)); t271189; });
(void)({ const Value t271190 = self; invoke(t271190, NM(307), SITE(178966), nullptr, uint32_t(0)); });
return undefined;
}
// done 172053
Value w20768(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_107226 = c[0]; 
if (truthy(get(get(self, NM(77), SITE(179281)), NM(2035), SITE(179282)))) {
(void)eraseName(get(get(self, NM(77), SITE(179283)), NM(2035), SITE(179284)), NM(1290));
}
Value was_107227 = get(self, NM(77), SITE(179285));
(void)({ const Value t271476 = f5124(get(self, NM(77), SITE(179286)), r_107226); set(self, NM(77), t271476, SITE(179287)); t271476; });
(void)({ const Value t271477 = self; ({ const Value t271478[] = {was_107227}; invoke(t271477, NM(2112), SITE(179288), t271478, uint32_t(1)); }); });
if (truthy(({ const Value t271484 = ({ const Value t271479 = listed({TX(3342), TX(3344)}); ({ const Value t271480[] = {({ Value t271482; t271482 = ({ const Value t271483 = get(get(self, NM(77), SITE(179289)), NM(2035), SITE(179290)); if (t271483.none()) goto L271481; get(t271483, NM(1756), SITE(179291)); }); L271481: t271482; })}; invoke(t271479, NM(277), SITE(179292), t271480, uint32_t(1)); }); }); !truthy(t271484) ? t271484 : Value(!truthy(get(get(get(self, NM(77), SITE(179293)), NM(2035), SITE(179294)), NM(2134), SITE(179295)))); }))) {
(void)({ const Value t271486 = ({ const Value t271485[] = {get(self, NM(77), SITE(179296)), TX(3335)}; call(G.act2_6795, undefined, t271485, uint32_t(2)); }); set(self, NM(77), t271486, SITE(179297)); t271486; });
}
(void)({ const Value t271487 = self; ({ const Value t271488[] = {TX(3025), was_107227, get(self, NM(77), SITE(179298))}; invoke(t271487, NM(1125), SITE(179299), t271488, uint32_t(3)); }); });
(void)({ const Value t271489 = self; invoke(t271489, NM(31), SITE(179300), nullptr, uint32_t(0)); });
return ({ Value t271491; t271491 = ({ const Value t271494 = ({ const Value t271493 = ({ const Value t271492 = get(get(self, NM(77), SITE(179301)), NM(2035), SITE(179302)); truthy(t271492) ? t271492 : get(get(self, NM(77), SITE(179303)), NM(1994), SITE(179304)); }); if (t271493.none()) goto L271490; get(t271493, NM(1982), SITE(179305)); }); if (t271494.none()) goto L271490; get(t271494, NM(37), SITE(179306)); }); L271490: t271491; });
}
// function 172205
Value w20806(const Call& c) { (void)c;     Value q2_107322 = c[0]; 
return Value(equal(get(get(q2_107322, NM(930), SITE(179667)), NM(110), SITE(179668)), Value(9.0)));
}
// function 172206
Value w20809(const Call& c) { (void)c;   const Value i_107324 = c.fn->held_()[0];  Value c2_107325 = c[0]; 
return Value(equal(get(c2_107325, NM(110), SITE(179672)), i_107324));
}
// function 172275
Value w20845(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_107391 = c.fn->held_()[0];   
return ({ const Value t272136 = ({ const Value t272134 = l_107391; ({ const Value t272135[] = {Value(function(w20846, "", 1, {self}, 2))}; invoke(t272134, NM(16), SITE(179990), t272135, uint32_t(1)); }); }); ({ const Value t272137[] = {TX(2)}; invoke(t272136, NM(17), SITE(179991), t272137, uint32_t(1)); }); });
}
// feel 172315
Value w20859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_107447 = c[0]; 
Value n3_107448 = ({ const Value t272229[] = {made(SHAPE(776), {get(f3_107447, NM(167), SITE(180073))})}; call(G.feelAt_4736, undefined, t272229, uint32_t(1)); }); Value l_107449 = element(G.FEEL_4735, n3_107448); Value x_107450 = ({ Value t272230 = G.FEEL_4735; element(t272230, add(n3_107448, Value(1.0))); }); double up6_107451 = (looseEqual(get(f3_107447, NM(1200), SITE(180076)), null) ? 0.0 : ({ double t272231 = std::floor(num(get(f3_107447, NM(167), SITE(180074)))); (t272231 - std::floor(num(get(f3_107447, NM(1200), SITE(180075))))); }));
return glue({TX(18304), ((up6_107451 > 0.0) ? glue({TX(18305), Value(up6_107451), TX(18078)}) : TX(2)), TX(18306), Value(std::floor(num(get(f3_107447, NM(167), SITE(180077))))), TX(18307), ({ const Value t272232[] = {get(l_107449, NM(397), SITE(180078))}; call(G.h3_5544, undefined, t272232, uint32_t(1)); }), TX(18308), (looseEqual(get(f3_107447, NM(1200), SITE(180079)), null) ? TX(2) : TX(2847)), TX(18309), get(f3_107447, NM(167), SITE(180080)), TX(18310), (looseEqual(get(f3_107447, NM(1200), SITE(180082)), null) ? TX(2) : glue({TX(18311), get(f3_107447, NM(1200), SITE(180081)), TX(18310)})), ({ const Value t272237 = ({ const Value t272235 = ({ const Value t272233 = G.FEEL_4735; ({ const Value t272234[] = {Value(1.0)}; invoke(t272233, NM(211), SITE(180083), t272234, uint32_t(1)); }); }); ({ const Value t272236[] = {Value(function(w20860, "", 1, {}, 2))}; invoke(t272235, NM(16), SITE(180084), t272236, uint32_t(1)); }); }); ({ const Value t272238[] = {TX(2)}; invoke(t272237, NM(17), SITE(180085), t272238, uint32_t(1)); }); }), TX(18312), ({ const Value t272239[] = {get(l_107449, NM(1981), SITE(180086))}; call(G.h3_5544, undefined, t272239, uint32_t(1)); }), TX(2649), (truthy(x_107450) ? glue({TX(18313), get(x_107450, NM(53), SITE(180087)), TX(18314), ({ const Value t272240[] = {({ Value t272244 = ({ const Value t272241 = element(get(x_107450, NM(1981), SITE(180088)), 0.0); invoke(t272241, NM(1980), SITE(180089), nullptr, uint32_t(0)); }); add(t272244, ({ const Value t272242 = get(x_107450, NM(1981), SITE(180090)); ({ const Value t272243[] = {Value(1.0)}; invoke(t272242, NM(211), SITE(180091), t272243, uint32_t(1)); }); })); })}; call(G.h3_5544, undefined, t272240, uint32_t(1)); }), TX(2649)}) : TX(2)), TX(2694)});
}
// sideWant 174158
Value w21123(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5584, NM(1034), SITE(181678)), NM(84), SITE(181679));
}
// long4 174211
Value w21133(const Call& c) { (void)c;     Value o_107800 = c[0]; 
return Value(less(lengthOf(o_107800, SITE(181711)), Value(5.0), 1));
}
// function 174422
Value w21232(const Call& c) { Globals& G = *now_; (void)c;     Value code_107941 = c[0]; 
Value m3_107942 = ({ Obj* t274617 = object(1); copyInto(t274617, get(G.pad2_5854, NM(16), SITE(182379))); Value{t274617}; }); Value other2_107943 = ({ const Value t274620 = ({ const Value t274618 = global(NM(50), SITE(182380)); ({ const Value t274619[] = {m3_107942}; invoke(t274618, NM(442), SITE(182381), t274619, uint32_t(1)); }); }); ({ const Value t274621[] = {Value(function(w21233, "", 1, {m3_107942, code_107941}, 2))}; invoke(t274620, NM(355), SITE(182382), t274621, uint32_t(1)); }); });
if (truthy(other2_107943)) {
(void)({ const Value t274628 = ({ const Value t274627 = ({ Arr* t274622 = array(2); spread(t274622, ({ const Value t274624 = ({ const Value t274623[] = {element(m3_107942, other2_107943)}; call(G.codes_4551, undefined, t274623, uint32_t(1)); }); ({ const Value t274625[] = {Value(function(w21234, "", 1, {code_107941}, 2))}; invoke(t274624, NM(52), SITE(182383), t274625, uint32_t(1)); }); })); spread(t274622, ({ const Value t274626[] = {element(m3_107942, G.asking_5798)}; call(G.codes_4551, undefined, t274626, uint32_t(1)); })); Value{t274622}; }); invoke(t274627, NM(17), SITE(182384), nullptr, uint32_t(0)); }); put(m3_107942, other2_107943, t274628); t274628; });
}
(void)({ const Value t274629 = code_107941; put(m3_107942, G.asking_5798, t274629); t274629; });
(void)(G.asking_5798 = null);
(void)({ const Value t274630[] = {made(SHAPE(2906), {m3_107942})}; call(G.padPut_5815, undefined, t274630, uint32_t(1)); });
if (equal(G.sheet9_5780, TX(18510))) {
(void)f6061(G.sheet9_5780, Value(true));
}
return undefined;
}
// inMenu 174919
Value w21302(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274814 = ({ const Value t274813 = ({ const bool t274812 = !truthy(get(G.S36_5584, NM(2337), SITE(182561))); t274812 ? Value(t274812) : call(G.away2_5828, undefined, nullptr, uint32_t(0)); }); truthy(t274813) ? t274813 : Value(!!truthy(G.sheet9_5780)); }); truthy(t274814) ? t274814 : call(G.open9_5840, undefined, nullptr, uint32_t(0)); });
}
// function 174938
Value w21309(const Call& c) { (void)c;     Value e_108001 = c[0]; 
return ({ const Value t274845 = e_108001; ({ const Value t274846[] = {TX(18941)}; invoke(t274845, NM(2365), SITE(182578), t274846, uint32_t(1)); }); });
}
// say4 175846
Value w21391(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108077 = restArgs(c, 0); 
(void)({ const Value t275114 = G.buf_5890; ({ const Value t275115[] = {q2_108077}; invoke(t275114, NM(2), SITE(182874), t275115, uint32_t(1)); }); });
for (Walk t275116(q2_108077); t275116.next();) { Value d_108078 = t275116.now();
if (truthy(({ Value t275118; t275118 = ({ const Value t275119 = d_108078; if (t275119.none()) goto L275117; get(t275119, NM(1662), SITE(182875)); }); L275117: t275118; }))) {
{
(void)({ const Value t275120 = G.move2_5891; ({ const Value t275121[] = {get(d_108078, NM(1662), SITE(182876))}; invoke(t275120, NM(2), SITE(182877), t275121, uint32_t(1)); }); });
(void)(G.open10_5888 = ({ Value t275122 = G.open10_5888; add(t275122, get(d_108078, NM(3128), SITE(182878))); }));
}
}
}
return undefined;
}
// function 175885
Value w21396(const Call& c) { Globals& G = *now_; (void)c;   const Value e_108081 = c.fn->held_()[0];   
return ({ const Value t275137[] = {get(e_108081, NM(629), SITE(182892))}; call(G.take2_5898, undefined, t275137, uint32_t(1)); });
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)w12, "roadshape.js:52 function"},
{(const void*)f176, "waterface.js:21 put6"},
{(const void*)w204, "germanyview.js:113 function"},
{(const void*)w343, "road.js:138 function"},
{(const void*)w382, "road.js:38 function"},
{(const void*)f389, "road.js:46 joint3"},
{(const void*)w481, "roadcars.js:96 function"},
{(const void*)f490, "roadcars.js:135 under2"},
{(const void*)f510, "massif.js:18 skyline"},
{(const void*)w562, "figure.js:205 pouch"},
{(const void*)w721, "wildkin.js:65 function"},
{(const void*)w775, "stationroom.js:79 function"},
{(const void*)w787, "stationroom.js:89 function"},
{(const void*)f823, "roadstop.js:49 shopFront"},
{(const void*)f832, "roadstop.js:63 pumps"},
{(const void*)w916, "stationlocal.js:60 function"},
{(const void*)g962, "stationlocal.js:91 function"}, {(const void*)w962, "stationlocal.js:91 function"},
{(const void*)g1032, "stationlocal.js:126 function"}, {(const void*)w1032, "stationlocal.js:126 function"},
{(const void*)g1102, "stationwild.js:16 function"}, {(const void*)w1102, "stationwild.js:16 function"},
{(const void*)w1164, "stationwild.js:39 function"},
{(const void*)w1309, "stationrest.js:71 function"},
{(const void*)w1320, "stationrest.js:74 function"},
{(const void*)f1327, "stationmoonrest.js:13 R3"},
{(const void*)w1364, "stationmoonrest.js:41 function"},
{(const void*)g1384, "stationplays.js:39 oil"}, {(const void*)w1384, "stationplays.js:39 oil"},
{(const void*)w1423, "stationmoon.js:25 function"},
{(const void*)w1559, "carpipes.js:24 function"},
{(const void*)w1595, "carart.js:1236 moveTo"},
{(const void*)w1756, "weather.js:221 startAt"},
{(const void*)w1792, "roadcut.js:17 function"},
{(const void*)f1983, "roadview.js:230 flyer"},
{(const void*)f2016, "roadview.js:358 shimmer"},
{(const void*)f2152, "roadview.js:614 bed3"},
{(const void*)f2154, "roadview.js:620 wallY"},
{(const void*)w2318, "roadview.js:689 function"},
{(const void*)f2326, "roadview.js:717 x"},
{(const void*)f2403, "nevadaview.js:76 rough"},
{(const void*)w2564, "nevadacity.js:132 function"},
{(const void*)f2709, "asiaview.js:85 path4"},
{(const void*)f2736, "asiaview.js:133 wall"},
{(const void*)w2810, "asiaplaces.js:89 function"},
{(const void*)w2829, "asiaplaces.js:135 function"},
{(const void*)f2832, "asiaplaces.js:139 r"}, {(const void*)w2832, "asiaplaces.js:139 r"},
{(const void*)f2839, "africaplaces.js:35 at14"},
{(const void*)w2847, "africaplaces.js:46 function"},
{(const void*)f3029, "moontown.js:138 col"}, {(const void*)w3029, "moontown.js:138 col"},
{(const void*)w3156, "mooncity.js:150 function"},
{(const void*)f3222, "mooncity.js:234 streetPieces"},
{(const void*)f3285, "moonlockview.js:93 strip5"},
{(const void*)f3297, "moonlockview.js:110 lockAir"},
{(const void*)w3484, "japantokyo.js:161 function"},
{(const void*)f3521, "japantokyo.js:214 bed2"},
{(const void*)f3548, "japantowns.js:19 pagoda"},
{(const void*)w3646, "japanview.js:11 function"},
{(const void*)w3649, "stamps.js:66 function"},
{(const void*)f3668, "coarse.js:45 rock2"},
{(const void*)f3809, "fans.js:32 X"},
{(const void*)f3822, "sites.js:296 crane2"},
{(const void*)f3891, "mend.js:25 t"},
{(const void*)f3954, "form3.js:89 ears"},
{(const void*)f3963, "form3.js:137 bf"}, {(const void*)w3963, "form3.js:137 bf"},
{(const void*)f4042, "form3.js:170 from3"},
{(const void*)w4061, "form3.js:196 function"},
{(const void*)f4090, "houses.js:34 deep4"},
{(const void*)f4207, "meet.js:93 P14"},
{(const void*)f4275, "cliffs.js:5 cliffs"},
{(const void*)f4295, "wetland.js:10 has9"},
{(const void*)f4329, "skin.js:18 px3"},
{(const void*)w4429, "solid.js:61 function"},
{(const void*)f4462, "solid.js:76 sheetOf2"},
{(const void*)f4509, "solid.js:114 at14"},
{(const void*)w4663, "gl.js:246 function"},
{(const void*)f4702, "fork.js:24 edge5"},
{(const void*)f4715, "scene.js:233 y"},
{(const void*)w4738, "carbook.js:12 lines2"},
{(const void*)w4762, "garage.js:12 function"},
{(const void*)w4766, "ground.js:29 function"},
{(const void*)f4774, "rival.js:12 D9"},
{(const void*)w4908, "builder.js:59 function"},
{(const void*)w4945, "story.js:573 function"},
{(const void*)w4955, "story.js:535 run9"},
{(const void*)w5020, "career.js:363 phood"},
{(const void*)f5052, "career.js:438 grudgeOffers"},
{(const void*)f5124, "career.js:767 settle2"},
{(const void*)w5213, "career.js:942 function"},
{(const void*)w5288, "shoprudy.js:48 function"},
{(const void*)w5328, "shopunder.js:19 function"},
{(const void*)w5385, "shopollie.js:69 function"},
{(const void*)w5386, "shopollie.js:69 function"},
{(const void*)w5465, "shopdrive.js:42 function"},
{(const void*)f5560, "shopshed.js:22 diesel"},
{(const void*)w5576, "shopshed.js:128 view"},
{(const void*)w5683, "shopshed.js:259 at"},
{(const void*)f5797, "shopacts.js:61 hoisting"},
{(const void*)w5844, "shopacts.js:147 view"},
{(const void*)w5915, "shopdeal.js:100 function"},
{(const void*)w6153, "draw.js:82 function"},
{(const void*)w6248, "draw.js:266 function"},
{(const void*)f6267, "dials2.js:16 clear2"},
{(const void*)w6273, "dials2.js:29 function"},
{(const void*)w6280, "dials2.js:48 live"},
{(const void*)w6534, "dials.js:151 oilP"},
{(const void*)w6544, "dials.js:168 back"},
{(const void*)w6629, "dials.js:379 function"},
{(const void*)w6815, "clocks.js:206 function"},
{(const void*)f6847, "clocks.js:241 mixed"},
{(const void*)w6862, "clocks.js:268 function"},
{(const void*)w6907, "report.js:20 function"},
{(const void*)w6913, "report.js:27 start"},
{(const void*)w7047, "trains.js:8 n"},
{(const void*)w7059, "sightnames.js:50 BOX"},
{(const void*)w7064, "many.js:4 words"},
{(const void*)w7194, "germanyview.js:100 function"},
{(const void*)w7201, "germanyview.js:131 dykesheep"},
{(const void*)w7260, "germanydom.js:54 before"},
{(const void*)f7313, "alpsview.js:51 H6"},
{(const void*)w7556, "germanyland.js:160 gate"},
{(const void*)w7596, "germanylittles.js:5 function"},
{(const void*)w7855, "roadclose.js:85 function"},
{(const void*)w7865, "roadsolid.js:17 partsOf"},
{(const void*)w7949, "roadhand.js:83 guard"},
{(const void*)w8012, "traffic.js:87 ask"},
{(const void*)w8413, "restplace.js:14 laneZ2"},
{(const void*)g8602, "stationlife.js:55 home"}, {(const void*)w8602, "stationlife.js:55 home"},
{(const void*)w8608, "stationlife.js:72 now"},
{(const void*)w8697, "stationlife.js:176 function"},
{(const void*)w8721, "stationlife.js:203 solids"},
{(const void*)w8732, "stationlife.js:216 function"},
{(const void*)w8919, "paint.js:83 draw"},
{(const void*)w8954, "carart.js:1268 lineTo"},
{(const void*)w9017, "carart.js:1345 function"},
{(const void*)w9021, "shopwrecks.js:1 hung"},
{(const void*)w9168, "roadage.js:125 function"},
{(const void*)w9181, "roadage.js:147 moon"},
{(const void*)w9560, "shopthings.js:117 plate2"},
{(const void*)w9579, "shopthings.js:133 robot"},
{(const void*)w9585, "shopthings.js:136 pan"},
{(const void*)w9753, "roadview.js:81 row"},
{(const void*)w9817, "alpssights.js:24 tower2"},
{(const void*)w9821, "alpssights.js:31 borgo"},
{(const void*)w9887, "alpsvillage.js:16 draw"},
{(const void*)w9971, "alpsland.js:70 heartsOf2"},
{(const void*)w10001, "alpsregions.js:44 function"},
{(const void*)w10027, "alpslittles.js:38 function"},
{(const void*)w10183, "nevadaview.js:239 function"},
{(const void*)w10352, "nevadacanyon.js:10 ridge3"},
{(const void*)w10458, "nevadasights.js:96 logcabins"},
{(const void*)w10479, "nevadasights.js:123 hangars"},
{(const void*)w10559, "nevadalittles.js:48 bouldering"},
{(const void*)w10561, "nevadalittles.js:51 campfire"},
{(const void*)w10615, "nevadalittles.js:120 flyfisher"},
{(const void*)w10637, "nevadalittles.js:141 haultruck"},
{(const void*)w10718, "nevadacity.js:84 function"},
{(const void*)w10723, "nevadacity.js:100 rimlodge"},
{(const void*)w10742, "nevada.js:4 hot"},
{(const void*)w10827, "africahouses.js:34 smoke2"},
{(const void*)w10841, "africalittles.js:18 sackOf"},
{(const void*)w10856, "africalittles.js:36 warthogs"},
{(const void*)w10952, "africaview.js:17 function"},
{(const void*)w10964, "africaview.js:29 function"},
{(const void*)w11051, "stalls.js:18 function"},
{(const void*)w11158, "asiaview.js:30 function"},
{(const void*)w11371, "asiaplaces.js:197 dawnballoons"},
{(const void*)w11374, "asiaplaces.js:199 function"},
{(const void*)w11434, "africaplaces.js:22 bay"},
{(const void*)w11464, "africaplaces.js:138 function"},
{(const void*)w11554, "africa.js:9 hot2"},
{(const void*)w11644, "asiabazaar.js:30 function"},
{(const void*)w11704, "asia.js:25 function"},
{(const void*)w11879, "floridaview.js:258 pelicanposts"},
{(const void*)w11888, "floridaview.js:268 airboat"},
{(const void*)w11929, "floridaplaces.js:7 PT3"},
{(const void*)w11991, "floridaplaces.js:176 cathedral"},
{(const void*)w12008, "floridaplaces.js:197 springpool"},
{(const void*)w12048, "floridaplaces.js:231 function"},
{(const void*)w12067, "floridaplaces.js:245 function"},
{(const void*)w12084, "floridaplaces.js:270 shellpickers"},
{(const void*)w12151, "florida.js:16 glades"},
{(const void*)w12175, "florida.js:67 species"},
{(const void*)w12203, "florida.js:153 function"},
{(const void*)w12273, "moonstamp.js:54 function"},
{(const void*)w12365, "moontown.js:85 slide"},
{(const void*)w12437, "mooncity.js:123 more"},
{(const void*)w12453, "mooncity.js:134 function"},
{(const void*)f12461, "mooncity.js:240 s2"}, {(const void*)w12461, "mooncity.js:240 s2"},
{(const void*)w12610, "dreamview.js:95 matOf"},
{(const void*)w12656, "dreamview.js:160 luggage"},
{(const void*)w12823, "japantokyo.js:233 setHall"},
{(const void*)w12826, "japantowns.js:8 lantern"},
{(const void*)w12975, "japanlittles.js:59 function"},
{(const void*)w13109, "japan.js:10 plain7"},
{(const void*)w13275, "portal.js:10 function"},
{(const void*)w13277, "borewall.js:4 dim4"},
{(const void*)w13345, "sites.js:92 tank"},
{(const void*)w13386, "sites.js:142 function"},
{(const void*)f13423, "sites.js:214 free4"},
{(const void*)w13517, "moon.js:4 mixc9"},
{(const void*)f13651, "moon.js:135 D9"},
{(const void*)w13656, "moon.js:139 function"},
{(const void*)w13661, "moon.js:146 function"},
{(const void*)f13707, "moon.js:159 A3"},
{(const void*)w13741, "moon.js:175 free"},
{(const void*)f13792, "moon.js:242 across2"},
{(const void*)w13797, "form3.js:9 span22"},
{(const void*)w13866, "lineup.js:8 word2"},
{(const void*)f14010, "scene.js:113 up6"},
{(const void*)w14180, "scene.js:269 along"},
{(const void*)w14185, "scene.js:281 legs"},
{(const void*)w14284, "pen.js:36 function"},
{(const void*)w14288, "pen.js:43 box"},
{(const void*)w14316, "traffic.js:9 bx"},
{(const void*)w14344, "traffic.js:84 nose"},
{(const void*)w14377, "traffic.js:144 over"},
{(const void*)w14392, "traffic.js:185 lid"},
{(const void*)w14432, "traffic.js:259 back"},
{(const void*)w14451, "traffic.js:283 lid"},
{(const void*)w14519, "traffic.js:409 first"},
{(const void*)w14548, "traffic.js:464 back"},
{(const void*)w14636, "traffic.js:609 nose"},
{(const void*)f14784, "young.js:8 tan"},
{(const void*)w14811, "young.js:34 back3"},
{(const void*)w14827, "young.js:187 dash"},
{(const void*)w14876, "young.js:662 front"},
{(const void*)w14918, "street.js:197 bonnet"},
{(const void*)w14920, "street.js:207 draw"},
{(const void*)w14924, "street.js:247 dash"},
{(const void*)w14934, "street.js:318 function"},
{(const void*)w14984, "icons.js:56 rear"},
{(const void*)w15017, "icons.js:470 front"},
{(const void*)w15043, "tells.js:5 light"},
{(const void*)w15066, "cars3.js:143 bonnet"},
{(const void*)w15078, "cars3.js:259 bonnet"},
{(const void*)w15243, "hoods.js:100 draw"},
{(const void*)w15260, "out.js:6 dot2"},
{(const void*)w15263, "out.js:6 function"},
{(const void*)w15419, "moonview.js:44 constructor"},
{(const void*)w15437, "moonview.js:72 function"},
{(const void*)w15634, "view.js:125 facing"},
{(const void*)w15640, "view.js:141 function"},
{(const void*)w15700, "room.js:65 function"},
{(const void*)w15751, "eight.js:94 after"},
{(const void*)w15781, "cars2.js:27 door"},
{(const void*)w15839, "cab.js:74 function"},
{(const void*)w15892, "scene.js:89 function"},
{(const void*)w15981, "scene.js:385 after"},
{(const void*)w16132, "ride.js:32 level"},
{(const void*)w16133, "ride.js:35 floor"},
{(const void*)w16232, "profile.js:14 use"},
{(const void*)f16256, "garage.js:34 move3"},
{(const void*)w16331, "crowd.js:104 stalled"},
{(const void*)w16365, "crowd.js:228 may"},
{(const void*)w16369, "crowd.js:231 function"},
{(const void*)w16556, "surroundlife.js:151 function"},
{(const void*)w16716, "surround.js:107 function"},
{(const void*)f16948, "station.js:162 D9"},
{(const void*)w17021, "announcer.js:31 function"},
{(const void*)w17243, "venue.js:103 stands"},
{(const void*)f17245, "venue.js:103 tone3"}, {(const void*)w17245, "venue.js:103 tone3"},
{(const void*)w17312, "venue.js:177 pools"},
{(const void*)w17338, "roadaid.js:8 clamp24"},
{(const void*)w17396, "tour.js:66 outside"},
{(const void*)f17419, "tour.js:120 q2"},
{(const void*)f17446, "tour.js:189 shade8"},
{(const void*)w17459, "tour.js:209 function"},
{(const void*)w17504, "pad.js:28 layout"},
{(const void*)w17566, "story.js:41 none"},
{(const void*)w17569, "story.js:53 ask"},
{(const void*)w17619, "story.js:140 tease"},
{(const void*)w17773, "story.js:411 lines"},
{(const void*)w17833, "story.js:516 function"},
{(const void*)w17845, "career.js:16 round52"},
{(const void*)w17968, "career.js:319 function"},
{(const void*)w18155, "career.js:589 rescue"},
{(const void*)w18181, "career.js:620 rent"},
{(const void*)w18204, "career.js:640 mixJob"},
{(const void*)w18313, "career.js:999 function"},
{(const void*)w18370, "career.js:1021 function"},
{(const void*)w18622, "shopway.js:28 longest"},
{(const void*)w18625, "shopollie.js:1 BEAM"},
{(const void*)w18655, "shopollie.js:1 under"},
{(const void*)w18677, "shopollie.js:23 lathe"},
{(const void*)f18718, "shopollie.js:102 hand7"},
{(const void*)w18745, "shopollie.js:112 function"},
{(const void*)w18756, "shopollie.js:126 answer"},
{(const void*)w18881, "shopdrive.js:60 function"},
{(const void*)w18888, "shopdrive.js:63 function"},
{(const void*)w18962, "shophome.js:91 function"},
{(const void*)w19010, "shophome.js:134 function"},
{(const void*)w19108, "shopshed.js:94 function"},
{(const void*)w19136, "shopshed.js:114 play"},
{(const void*)w19147, "shopshed.js:154 function"},
{(const void*)w19168, "shopshed.js:213 function"},
{(const void*)w19265, "shoplife.js:32 at"},
{(const void*)w19300, "shoplife.js:44 function"},
{(const void*)w19315, "shoplife.js:48 at"},
{(const void*)w19336, "shoplife.js:57 function"},
{(const void*)w19369, "shopvoice.js:75 clock3"},
{(const void*)w19398, "shopsound.js:36 function"},
{(const void*)w19468, "shop.js:64 S37"},
{(const void*)w19494, "shop.js:92 function"},
{(const void*)w19580, "shopdeal.js:38 function"},
{(const void*)w19593, "shopdeal.js:50 function"},
{(const void*)w19607, "shopdeal.js:60 function"},
{(const void*)w19686, "firstplaces.js:7 st"},
{(const void*)w19706, "firstplaces.js:29 cam"},
{(const void*)w19711, "firstplaces.js:43 topAt"},
{(const void*)w19800, "firstevening.js:40 function"},
{(const void*)f19827, "firstevening.js:89 at14"},
{(const void*)w20013, "weekcard.js:24 function"},
{(const void*)w20043, "weekcard.js:58 function"},
{(const void*)w20072, "weekcard.js:95 function"},
{(const void*)w20077, "weekcard.js:100 heardshop"},
{(const void*)w20087, "weekcard.js:105 live"},
{(const void*)w20164, "weekcard.js:155 film"},
{(const void*)w20177, "weekcard.js:169 van"},
{(const void*)w20182, "weekcard.js:170 tint"},
{(const void*)w20189, "weekcard.js:175 function"},
{(const void*)w20203, "weekcard.js:182 function"},
{(const void*)w20462, "storyart.js:149 function"},
{(const void*)w20532, "storyart.js:190 dotnear"},
{(const void*)w20536, "storyart.js:190 function"},
{(const void*)w20624, "storyart.js:221 function"},
{(const void*)w20632, "storyart.js:225 live"},
{(const void*)w20744, "careerview.js:82 goto"},
{(const void*)w20768, "careerview.js:124 done"},
{(const void*)w20806, "careerview.js:170 function"},
{(const void*)w20809, "careerview.js:171 function"},
{(const void*)w20845, "careerview.js:203 function"},
{(const void*)w20859, "careerview.js:232 feel"},
{(const void*)w21123, "main.js:337 sideWant"},
{(const void*)w21133, "main.js:353 long4"},
{(const void*)w21232, "main.js:425 function"},
{(const void*)w21302, "main.js:490 inMenu"},
{(const void*)w21309, "main.js:494 function"},
{(const void*)w21391, "makerwork.js:3 say4"},
{(const void*)w21396, "makerwork.js:5 function"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
