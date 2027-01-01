#include "game.hpp"
// function 272
Value w3(const Call& c) { (void)c;   const Value B14_8519 = c.fn->held_()[0];  Value v_8522 = c[0]; Value i_8523 = c[1]; 
return ({ const Value t41 = get(B14_8519, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_8523), add(v_8522, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// surfaces 9621
Value f50(Value top3_9006, Value land2_9007, Value R6_9008, Value road7_9009, Value seed2_9010, Value id_9011, Value L5_9012, Value items_9013) { Globals& G = *now_; 
Value out10_9014 = Value(array());
(void)({ const Value t633 = top3_9006; ({ const Value t634[] = {Value(function(w51, "", 2, {seed2_9010, id_9011, top3_9006, L5_9012, out10_9014, land2_9007}, 2))}; invoke(t633, NM(21), SITE(298), t634, uint32_t(1)); }); });
Value D11_9015 = ({ Value t635 = G.DIRT_311; element(t635, get(land2_9007, NM(80), SITE(299))); }); Value share9_9016 = ({ const Value t640 = get(R6_9008, NM(86), SITE(300)); !t640.none() ? t640 : (truthy(({ const Value t639 = ({ const Value t638 = ({ const Value t637 = ({ const bool t636 = equal(road7_9009, TX(41)); !t636 ? Value(t636) : D11_9015; }); !truthy(t637) ? t637 : Value(!truthy(get(R6_9008, NM(88), SITE(302)))); }); !truthy(t638) ? t638 : Value(!truthy(get(R6_9008, NM(89), SITE(303)))); }); !truthy(t639) ? t639 : Value(!truthy(get(R6_9008, NM(90), SITE(304)))); })) ? get(D11_9015, NM(87), SITE(301)) : Value(0.0)); });
if ((less(share9_9016, Value(0.0), 1) && less(L5_9012, Value(6000.0), 1))) {
{ Box* k_9030 = box(Value(0.0));
for (bool t641 = false;; t641 = true) { if (t641) { k_9030 = box(k_9030->v); (k_9030->v = Value((num(k_9030->v) + 1.0)));
 } if (!({ double t642 = (num(add(k_9030->v, Value(0.5))) * 9000.0); (t642 < (num(L5_9012) - 2000.0)); })) break;
{

if (({ Value t643 = f53(0.0, seed2_9010, id_9011, k_9030); less(t643, Value((num(share9_9016) * 4.2)), 1); })) {
continue;
}
double a2_9032 = Jmax(1800.0, ({ double t644 = (num(k_9030->v) * 9000.0); (t644 + (5200.0 * num(f53(1.0, seed2_9010, id_9011, k_9030)))); })); double b_9033 = ({ double t645 = (num(L5_9012) - 1800.0); Jmin(t645, ((a2_9032 + 1200.0) + (1700.0 * num(f53(2.0, seed2_9010, id_9011, k_9030))))); });
if (truthy(({ const bool t648 = ((b_9033 - a2_9032) < 700.0); t648 ? Value(t648) : ({ const Value t646 = items_9013; ({ const Value t647[] = {Value(function(w54, "", 1, {Value(b_9033), Value(a2_9032)}, 2))}; invoke(t646, NM(73), SITE(305), t647, uint32_t(1)); }); }); }))) {
continue;
}
Value after_9035 = f55(b_9033, out10_9014); Value keep4_9036 = ({ const Value t649 = out10_9014; ({ const Value t650[] = {Value(function(w56, "", 1, {Value(a2_9032), Value(b_9033)}, 2))}; invoke(t649, NM(70), SITE(306), t650, uint32_t(1)); }); });
(void)({ const double t651 = 0.0; set(out10_9014, NM(82), Value(t651), SITE(307)); t651; });
(void)({ const Value t652 = out10_9014; ({ Arr* t653 = array(3); spread(t653, keep4_9036); t653->push(made(SHAPE(5), {Value(a2_9032), TX(42), Value(0.7), TX(42)})); t653->push(({ Obj* t654 = object(2); copyInto(t654, after_9035); t654->put(NM(7), Value(b_9033)); Value{t654}; })); const Value t653r = invoke(t652, NM(2), SITE(308), t653->a, uint32_t(t653->n)); keep(t653); t653r; }); });
(void)({ const Value t655 = out10_9014; ({ const Value t656[] = {Value(function(w57, "", 2, {}, 2))}; invoke(t655, NM(78), SITE(309), t656, uint32_t(1)); }); });
}
} }
}
return out10_9014;
}
// run9 16244
Value f152(double i_9578, Value side8_9579, Value shut3_9569, Value p_9568, Value n3_9570) { 
Value a2_9580 = f150((i_9578 - 1.0), shut3_9569, p_9568, n3_9570); Value b_9581 = f150(i_9578, shut3_9569, p_9568, n3_9570); Value c2_9582 = f150((i_9578 + 1.0), shut3_9569, p_9568, n3_9570);
if (truthy(({ const Value t2045 = ({ const Value t2044 = get(b_9581, NM(203), SITE(927)); truthy(t2044) ? t2044 : Value(!truthy(a2_9580)); }); truthy(t2045) ? t2045 : Value(!truthy(c2_9582)); }))) {
return null;
}
double u_9583 = f151(a2_9580, b_9581); double v_9584 = f151(b_9581, c2_9582); double x_9585 = (({ Value t2046 = get(c2_9582, NM(7), SITE(928)); (num(t2046) - num(get(a2_9580, NM(7), SITE(929)))); }) / (u_9583 + v_9584)); double y_9586 = (({ Value t2047 = get(c2_9582, NM(8), SITE(930)); (num(t2047) - num(get(a2_9580, NM(8), SITE(931)))); }) / (u_9583 + v_9584));
return listed({Value(x_9585), Value(y_9586)});
}
// tube3 20296
Value f234(Value c2_10284, Value q2_10285, Value A3_10286, Value tone3_10287, bool fine2_10288) { Globals& G = *now_; 
const Value t3206 = q2_10285; needObject(t3206); Value r4_10289 = get(t3206, NM(61), SITE(1577)); Value l_10290 = get(t3206, NM(117), SITE(1578)); Value M7_10291 = ({ Value t3207 = G.METAL_675; element(t3207, get(q2_10285, NM(83), SITE(1579))); }); Value n3_10292 = lengthOf(l_10290, SITE(1580));
(void)({ const Value t3208 = c2_10284; invoke(t3208, NM(35), SITE(1581), nullptr, uint32_t(0)); });
(void)({ const Value t3209 = A3_10286; set(c2_10284, NM(30), t3209, SITE(1582)); t3209; });
(void)({ const Value t3210 = TX(225); set(c2_10284, NM(303), t3210, SITE(1583)); t3210; });
(void)({ const Value t3211 = (equal(get(q2_10285, NM(83), SITE(1584)), TX(178)) ? TX(225) : TX(241)); set(c2_10284, NM(325), t3211, SITE(1585)); t3211; });

(void)({ double t3212 = (2.0 * num(r4_10289)); f236(0.0, t3212, element(M7_10291, 0.0), MISSING, A3_10286, c2_10284, tone3_10287, l_10290, n3_10292); });
(void)({ double t3213 = (num(r4_10289) * 0.22); double t3214 = (1.5 * num(r4_10289)); f236(t3213, t3214, element(M7_10291, 1.0), 0.55, A3_10286, c2_10284, tone3_10287, l_10290, n3_10292); });
(void)({ double t3215 = (num(r4_10289) * 0.34); double t3216 = (1.15 * num(r4_10289)); f236(t3215, t3216, element(M7_10291, 1.0), MISSING, A3_10286, c2_10284, tone3_10287, l_10290, n3_10292); });
(void)({ double t3217 = (num(r4_10289) * 0.5); double t3218 = (0.62 * num(r4_10289)); f236(t3217, t3218, element(M7_10291, 2.0), 0.55, A3_10286, c2_10284, tone3_10287, l_10290, n3_10292); });
(void)({ double t3219 = (num(r4_10289) * 0.54); double t3220 = (0.3 * num(r4_10289)); f236(t3219, t3220, element(M7_10291, 2.0), MISSING, A3_10286, c2_10284, tone3_10287, l_10290, n3_10292); });
if (fine2_10288) {
(void)({ double t3221 = ((-num(r4_10289)) * 0.74); double t3222 = (0.24 * num(r4_10289)); f236(t3221, t3222, element(M7_10291, 3.0), MISSING, A3_10286, c2_10284, tone3_10287, l_10290, n3_10292); });
}
if (!equal(get(q2_10285, NM(83), SITE(1586)), TX(178))) {
{
const Value t3223 = listOf(element(l_10290, (num(n3_10292) - 1.0))); Value x_10301 = element(t3223, 0.0); Value y_10302 = element(t3223, 1.0);
(void)({ const Value t3224 = A3_10286; set(c2_10284, NM(30), t3224, SITE(1587)); t3224; });
(void)({ const Value t3228 = ({ const Value t3225[] = {({ const Value t3226 = c2_10284; ({ const Value t3227[] = {Value(0.0), add(y_10302, Value((num(r4_10289) * 1.1))), Value(0.0), Value((num(y_10302) - (num(r4_10289) * 1.1)))}; invoke(t3226, NM(301), SITE(1588), t3227, uint32_t(4)); }); }), get(G.METAL_675, NM(323), SITE(1589)), tone3_10287}; call(G.round5_676, undefined, t3225, uint32_t(3)); }); set(c2_10284, NM(27), t3228, SITE(1590)); t3228; });
(void)({ const double t3229 = (num(A3_10286) * 0.8); set(c2_10284, NM(30), Value(t3229), SITE(1591)); t3229; });
(void)({ const Value t3230 = c2_10284; invoke(t3230, NM(119), SITE(1592), nullptr, uint32_t(0)); });
(void)({ const Value t3231 = c2_10284; ({ const Value t3232[] = {x_10301, y_10302, Value((num(r4_10289) * 0.34)), Value((num(r4_10289) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3231, NM(324), SITE(1593), t3232, uint32_t(7)); }); });
(void)({ const Value t3233 = c2_10284; invoke(t3233, NM(204), SITE(1594), nullptr, uint32_t(0)); });
(void)({ const Value t3234 = A3_10286; set(c2_10284, NM(30), t3234, SITE(1595)); t3234; });
(void)({ const Value t3236 = ({ const Value t3235[] = {TX(242)}; call(tone3_10287, undefined, t3235, uint32_t(1)); }); set(c2_10284, NM(27), t3236, SITE(1596)); t3236; });
(void)({ const Value t3237 = c2_10284; invoke(t3237, NM(119), SITE(1597), nullptr, uint32_t(0)); });
(void)({ const Value t3238 = c2_10284; ({ const Value t3239[] = {Value((num(x_10301) - (num(r4_10289) * 0.06))), y_10302, Value((num(r4_10289) * 0.22)), Value((num(r4_10289) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3238, NM(324), SITE(1598), t3239, uint32_t(7)); }); });
(void)({ const Value t3240 = c2_10284; invoke(t3240, NM(204), SITE(1599), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3241 = c2_10284; invoke(t3241, NM(40), SITE(1600), nullptr, uint32_t(0)); });
return undefined;
}
// meet2 23559
double f256(Value P15_10464, Value Q6_10465, Value U2_10466, Value V5_10467) { 
double ux_10468 = ({ Value t3526 = element(Q6_10465, 0.0); (num(t3526) - num(element(P15_10464, 0.0))); }); double uy_10469 = ({ Value t3527 = element(Q6_10465, 1.0); (num(t3527) - num(element(P15_10464, 1.0))); }); double vx_10470 = ({ Value t3528 = element(V5_10467, 0.0); (num(t3528) - num(element(U2_10466, 0.0))); }); double vy_10471 = ({ Value t3529 = element(V5_10467, 1.0); (num(t3529) - num(element(U2_10466, 1.0))); });
return (({ double t3532 = (({ Value t3530 = element(U2_10466, 0.0); (num(t3530) - num(element(P15_10464, 0.0))); }) * vy_10471); (t3532 - (({ Value t3531 = element(U2_10466, 1.0); (num(t3531) - num(element(P15_10464, 1.0))); }) * vx_10470)); }) / ((ux_10468 * vy_10471) - (uy_10469 * vx_10470)));
}
// arc 23631
Value w268(const Call& c) { (void)c;   const Value o_10534 = c.fn->held_()[0]; const double t_10528 = num(c.fn->held_()[1]); const double c2_10529 = num(c.fn->held_()[2]); const double d_10530 = num(c.fn->held_()[3]);  Value x_10546 = c[0]; Value y_10547 = c[1]; Value r4_10548 = c[2]; Value a2_10549 = c[3]; Value b_10550 = c[4]; Value cc_10551 = c[5]; 
return ({ const Value t3694 = o_10534; ({ Arr* t3695 = array(5); spread(t3695, f263(x_10546, y_10547, c2_10529, d_10530)); t3695->push(Value((num(r4_10548) / 100.0))); t3695->push(add(a2_10549, Value(t_10528))); t3695->push(add(b_10550, Value(t_10528))); t3695->push(cc_10551); const Value t3695r = invoke(t3694, NM(275), SITE(1898), t3695->a, uint32_t(t3695->n)); keep(t3695); t3695r; }); });
}
// function 23814
Value w276(const Call& c) { (void)c;     Value t_10628 = c[0]; 
return ({ const Value t3837 = t_10628; invoke(t3837, NM(328), SITE(1964), nullptr, uint32_t(0)); });
}
// turned3 24681
Value f336(double x2_10977, double y2_10978, double r4_10979, Value L5_10980, Value ctx_10721, Value tone3_10739) { 
Value z_10981 = ({ const Value t5215 = ctx_10721; ({ const Value t5216[] = {Value(x2_10977), Value(y2_10978), Value(0.0), Value(x2_10977), Value(y2_10978), Value(r4_10979)}; invoke(t5215, NM(44), SITE(3094), t5216, uint32_t(6)); }); });
(void)({ const Value t5217 = L5_10980; ({ const Value t5218[] = {Value(function(w337, "", 1, {z_10981, tone3_10739}, 2))}; invoke(t5217, NM(21), SITE(3095), t5218, uint32_t(1)); }); });
return z_10981;
}
// function 25218
Value w357(const Call& c) { (void)c;   const Value ctx_10721 = c.fn->held_()[0]; const Value rgb12_10759 = c.fn->held_()[1]; const Value base11_10749 = c.fn->held_()[2]; const double fin2_10736 = num(c.fn->held_()[3]); const double u_10747 = num(c.fn->held_()[4]);  Value q2_11109 = c[0]; 
return f323(q2_11109, 0.0, ctx_10721, rgb12_10759, base11_10749, fin2_10736, u_10747);
}
// function 25264
Value w361(const Call& c) { (void)c;     Value t_11121 = c[0]; 
return ({ const Value t5707 = regex(TX(466), ""); ({ const Value t5708[] = {t_11121}; invoke(t5707, NM(72), SITE(3442), t5708, uint32_t(1)); }); });
}
// X 39612
Value f478(Value a2_11903, Value x_11891, Box* ox_11901, double m3_11889, Value dir_11890) { 
return add(x_11891, Value(((num(add(a2_11903, ox_11901->v)) * m3_11889) * num(dir_11890))));
}
Value w478(const Call& c) { (void)c; const Value x_11891 = c.fn->held_()[0]; Box* ox_11901 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_11889 = num(c.fn->held_()[2]); const Value dir_11890 = c.fn->held_()[3]; return Value(f478(c[0], x_11891, ox_11901, m3_11889, dir_11890)); }
// box 39646
Value w484(const Call& c) { (void)c;   Box* P15_11902 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11913 = c[0]; Value b_11914 = c[1]; Value w_11915 = c[2]; Value h4_11916 = c[3]; Value q2_11917 = c[4]; Value t6743 = c[5]; if (t6743.undef()) t6743 = Value(true); Value s2_11918 = t6743; 
(void)({ const Value t6744 = P15_11902->v; ({ const Value t6745[] = {listed({listed({a2_11913, b_11914}), listed({add(a2_11913, w_11915), b_11914}), listed({add(a2_11913, w_11915), add(b_11914, h4_11916)}), listed({a2_11913, add(b_11914, h4_11916)})}), q2_11917, s2_11918}; invoke(t6744, NM(562), SITE(4223), t6745, uint32_t(3)); }); });
return undefined;
}
// body3 40370
Value f533(double u_12407, Value mixc18_12335, Value L5_12336, Value own9_12366, Value see3_12369, Value far8_12361, double w_12363, Value f3_12341, double el2_12367, Value here3_12345) { 
return ({ const Value t7716[] = {({ const Value t7717[] = {f532(u_12407, w_12363, f3_12341, L5_12336, el2_12367, mixc18_12335, here3_12345), ({ const Value t7718[] = {get(L5_12336, NM(104), SITE(4856)), own9_12366, get(L5_12336, NM(576), SITE(4857))}; call(mixc18_12335, undefined, t7718, uint32_t(3)); }), see3_12369}; call(mixc18_12335, undefined, t7717, uint32_t(3)); }), ({ const Value t7719 = L5_12336; ({ const Value t7720[] = {Value(u_12407)}; invoke(t7719, NM(626), SITE(4858), t7720, uint32_t(1)); }); }), Value((num(far8_12361) * 0.75))}; call(mixc18_12335, undefined, t7716, uint32_t(3)); });
}
// X 42801
Value f591(double a2_12885, Value x_12862, Value m3_12864) { 
return add(x_12862, Value((a2_12885 * num(m3_12864))));
}
// function 46544
Value w642(const Call& c) { (void)c;     Value v_13301 = c[0]; 
return Value((num(v_13301) * 0.9));
}
// fronts2 46633
Value f647(Value K2_13333) { Globals& G = *now_; 
(void)({ const Value t9766[] = {K2_13333}; call(G.squares_1258, undefined, t9766, uint32_t(1)); });
const Value t9767 = K2_13333; needObject(t9767); Value world_13334 = get(t9767, NM(500), SITE(6078)); Value items_13335 = get(t9767, NM(450), SITE(6079)); Value f3_13336 = get(t9767, NM(116), SITE(6080)); Value dz_13337 = get(t9767, NM(587), SITE(6081)); double z_13338 = 60.0; double m3_13339 = (num(f3_13336) / num(add(Value(z_13338), dz_13337))); Value sd_13340 = get(world_13334, NM(492), SITE(6082)); double G22_13341 = 60.0; double a2_13342 = std::floor(((({ Value t9769 = get(K2_13333, NM(103), SITE(6083)); (num(t9769) - (({ Value t9768 = get(K2_13333, NM(103), SITE(6084)); (num(t9768) - num(get(K2_13333, NM(498), SITE(6085)))); }) * 1.4)); }) - 40.0) / G22_13341)); double b_13343 = std::ceil((num(({ Value t9771 = get(K2_13333, NM(103), SITE(6086)); add(t9771, Value((({ Value t9770 = get(K2_13333, NM(499), SITE(6087)); (num(t9770) - num(get(K2_13333, NM(103), SITE(6088)))); }) * 1.4))); })) / G22_13341));
{ Box* g_13344 = box(Value(a2_13342));
for (bool t9772 = false;; t9772 = true) { if (t9772) { g_13344 = box(g_13344->v); (g_13344->v = Value((num(g_13344->v) + 1.0)));
 } if (!less(g_13344->v, Value(b_13343), 2)) break;
{
double A3_13345 = (num(g_13344->v) * G22_13341); Value t_13346 = ({ const Value t9773[] = {K2_13333, Value(A3_13345), Value((A3_13345 + G22_13341))}; call(G.homeAt_1029, undefined, t9773, uint32_t(3)); });
if ((!truthy(t_13346) || !truthy(({ const Value t9774 = K2_13333; ({ const Value t9775[] = {Value((A3_13345 + (G22_13341 / 2.0))), Value(46.0)}; invoke(t9774, NM(598), SITE(6089), t9775, uint32_t(2)); }); })))) {
continue;
}
double mid6_13347 = Jround(((num(({ Value t9776 = get(t_13346, NM(103), SITE(6090)); add(t9776, get(t_13346, NM(101), SITE(6091))); })) / 2.0) / G22_13341)); Value look7_13348 = ({ const Value t9777[] = {world_13334, Value((A3_13345 + (G22_13341 / 2.0))), g_13344->v}; call(G.lookOf2_1408, undefined, t9777, uint32_t(3)); }); bool dense_13350 = (((equal(look7_13348, TX(601)) || equal(look7_13348, TX(610))) || equal(look7_13348, TX(53))) || equal(look7_13348, TX(545))); bool heart2_13351 = ((!equal(look7_13348, TX(601)) && !equal(look7_13348, TX(545))) && equal(g_13344->v, Value(mid6_13347)));
if (heart2_13351) {
{
if (!truthy(get(K2_13333, NM(660), SITE(6092)))) {
(void)f644(K2_13333, t_13346);
}
if ((({ Value t9780 = ({ const Value t9778 = K2_13333; ({ const Value t9779[] = {Value((A3_13345 + 46.0)), Value(z_13338)}; invoke(t9778, NM(592), SITE(6093), t9779, uint32_t(2)); }); }); less(t9780, Value((num(get(get(K2_13333, NM(476), SITE(6094)), NM(7), SITE(6095))) - 40.0)), 1); }) && equal(look7_13348, TX(53)))) {
(void)({ const Value t9781[] = {K2_13333, Value((A3_13345 + 47.0)), Value(z_13338), f648(9.0, sd_13340, g_13344)}; call(G.fountain_1426, undefined, t9781, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_13348, TX(53)) && ({ Value t9782 = g_13344->v; equal(t9782, Value((std::floor((num(add(get(t_13346, NM(103), SITE(6096)), Value(120.0))) / G22_13341)) + 1.0))); }))) {
{
(void)({ const Value t9783[] = {K2_13333, Value((A3_13345 + 8.0)), Value(z_13338), Value(m3_13339), f648(2.0, sd_13340, g_13344)}; call(G.gate_1427, undefined, t9783, uint32_t(5)); });
continue;
}
}
bool chem_13352 = (equal(look7_13348, TX(53)) && ({ Value t9785 = g_13344->v; equal(t9785, ({ const Value t9784[] = {world_13334, t_13346}; call(G.chemistAt_1424, undefined, t9784, uint32_t(2)); })); }));
double at19_13353 = (A3_13345 + (dense_13350 ? 0.0 : (4.0 * num(f648(3.0, sd_13340, g_13344))))); Box* e_13354 = box(Value(0.0));
while ((at19_13353 < ((A3_13345 + G22_13341) - 8.0))) {
{
Value r4_13356 = Value(function(w649, "r4", 1, {sd_13340, Value(reinterpret_cast<uint64_t>(g_13344), 0), Value(reinterpret_cast<uint64_t>(e_13354), 0)}, 2)); Value range3_13357 = element(G.FLOORS_1420, look7_13348); Value fl_13358 = ({ Value t9788 = element(range3_13357, 0.0); add(t9788, Value(double(i32(({ Value t9787 = f649(Value(1.0), sd_13340, g_13344, e_13354); (num(t9787) * (({ Value t9786 = element(range3_13357, 1.0); (num(t9786) - num(element(range3_13357, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_13359 = ((chem_13352 && equal(e_13354->v, Value(2.0))) ? 10.6 : ({ double t9792 = ((A3_13345 + G22_13341) - at19_13353); Jmin(t9792, num(({ Value t9791 = (equal(look7_13348, TX(601)) ? Value(15.0) : (equal(look7_13348, TX(53)) ? Value(7.5) : (equal(look7_13348, TX(545)) ? element(({ Value t9789 = G.DOM__1416; element(t9789, double(i32((num(f649(Value(14.0), sd_13340, g_13344, e_13354)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t9791, Value(({ double t9790 = (equal(look7_13348, TX(601)) ? 6.0 : (equal(look7_13348, TX(545)) ? 3.0 : 5.0)); (t9790 * num(f649(Value(2.0), sd_13340, g_13344, e_13354))); }))); }))); })); double w_13360 = ((dense_13350 && ((((A3_13345 + G22_13341) - at19_13353) - w0_13359) < 3.0)) ? ((A3_13345 + G22_13341) - at19_13353) : w0_13359); Value x_13361 = ({ const Value t9793 = K2_13333; ({ const Value t9794[] = {Value(at19_13353), Value(z_13338)}; invoke(t9793, NM(592), SITE(6097), t9794, uint32_t(2)); }); }); Value y_13362 = add(({ const Value t9795 = K2_13333; ({ const Value t9796[] = {({ const Value t9797 = world_13334; ({ const Value t9798[] = {Value((at19_13353 + (w_13360 / 2.0)))}; invoke(t9797, NM(42), SITE(6098), t9798, uint32_t(1)); }); }), Value(z_13338)}; invoke(t9795, NM(593), SITE(6099), t9796, uint32_t(2)); }); }), Value(2.0));
if ((w_13360 < 6.2)) {
break;
}
(e_13354->v = Value((num(e_13354->v) + 1.0)));
bool third_13363 = (chem_13352 && equal(e_13354->v, Value(3.0))); double gap3_13364 = (dense_13350 ? ((less(f649(Value(3.0), sd_13340, g_13344, e_13354), Value(0.07), 0) && !third_13363) ? 7.0 : 0.0) : (less(f649(Value(3.0), sd_13340, g_13344, e_13354), Value(0.55), 0) ? (2.0 + (6.0 * num(f649(Value(4.0), sd_13340, g_13344, e_13354)))) : 0.0)); double here3_13365 = at19_13353;
(void)(at19_13353 = (at19_13353 + (w_13360 + gap3_13364)));
if ((less(x_13361, add(get(K2_13333, NM(595), SITE(6100)), Value(10.0)), 1) || ({ Value t9799 = add(x_13361, Value((w_13360 * m3_13339))); less(t9799, Value((num(get(get(K2_13333, NM(476), SITE(6101)), NM(7), SITE(6102))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_13350 && less(f649(Value(5.0), sd_13340, g_13344, e_13354), Value(0.1), 0))) {
continue;
}
Value seed2_13366 = add(Value(({ double t9800 = (num(g_13344->v) * 31.0); (t9800 + (num(e_13354->v) * 7.0)); })), sd_13340);
if (equal(look7_13348, TX(545))) {
{
Value kind3_13368 = element(({ Value t9801 = G.DOM__1416; element(t9801, double(i32((num(f649(Value(14.0), sd_13340, g_13344, e_13354)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t9802 = items_13335; ({ const Value t9803[] = {Value(function(w650, "", 1, {Value(here3_13365), Value(w_13360)}, 2))}; invoke(t9802, NM(73), SITE(6103), t9803, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_13368, TX(611))) {
{
(void)f536(K2_13333, x_13361, y_13362, Value(m3_13339), made(SHAPE(93), {Value(((w_13360 > 11.0) ? 8.6 : w_13360)), Value(3.0), seed2_13366, ({ double t9804 = (num(g_13344->v) * 5.0); add(Value(t9804), e_13354->v); })}));
continue;
}
}
if ((equal(kind3_13368, TX(612)) || equal(kind3_13368, TX(613)))) {
{
Value P15_13370 = f477(K2_13333, made(SHAPE(88), {x_13361, y_13362, Value(m3_13339), ({ const Value t9805[] = {K2_13333}; call(G.near_1192, undefined, t9805, uint32_t(1)); }), get(K2_13333, NM(190), SITE(6104)), r4_13356}), undefined);
if (equal(kind3_13368, TX(612))) {
{
(void)({ double t9806 = (13.0 + (6.0 * num(f649(Value(9.0), sd_13340, g_13344, e_13354)))); f572(P15_13370, 0.0, (w_13360 + 0.03), t9806, double(i32(num(seed2_13366)) & i32(1023.0)), Value(m3_13339), Value(true)); });
(void)f643(K2_13333, P15_13370, w_13360, num(({ double t9807 = (num(g_13344->v) * 5.0); add(Value(t9807), e_13354->v); })), r4_13356);
}
} else {
{
(void)({ double t9809 = (13.0 + (5.0 * num(f649(Value(9.0), sd_13340, g_13344, e_13354)))); Value t9810 = ({ Value t9808 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t9808, double(i32((num(f649(Value(10.0), sd_13340, g_13344, e_13354)) * 6.0)) | i32(0.0))); }); f570(P15_13370, 0.0, (w_13360 + 0.03), t9809, t9810, double(i32(num(seed2_13366)) & i32(4095.0)), Value(m3_13339)); });
(void)f643(K2_13333, P15_13370, w_13360, num(({ double t9811 = (num(g_13344->v) * 5.0); add(Value(t9811), e_13354->v); })), r4_13356);
}
}
continue;
}
}
(void)f632(K2_13333, x_13361, y_13362, m3_13339, made(SHAPE(94), {TX(601), Value((w_13360 + 0.03)), fl_13358, seed2_13366, ({ double t9812 = (num(g_13344->v) * 5.0); add(Value(t9812), e_13354->v); }), G.STREET_1418, ({ Value t9813 = get(G.FORM2_1419, NM(661), SITE(6105)); element(t9813, double(i32((num(f649(Value(7.0), sd_13340, g_13344, e_13354)) * 4.0)) | i32(0.0))); }), Value(less(f649(Value(8.0), sd_13340, g_13344, e_13354), Value(0.7), 0))}));
continue;
}
}
if (third_13363) {
{
(void)f579(K2_13333, f477(K2_13333, made(SHAPE(88), {add(x_13361, Value(((w_13360 / 2.0) * m3_13339))), y_13362, Value(m3_13339), ({ const Value t9814[] = {K2_13333}; call(G.near_1192, undefined, t9814, uint32_t(1)); }), get(K2_13333, NM(190), SITE(6106)), r4_13356}), undefined));
continue;
}
}
if (((((equal(look7_13348, TX(611)) || equal(look7_13348, TX(53))) || equal(look7_13348, TX(614))) || equal(look7_13348, TX(615))) && ({ Value t9815 = f649(Value(6.0), sd_13340, g_13344, e_13354); less(t9815, element(made(SHAPE(95), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_13348), 0); }))) {
{
(void)f536(K2_13333, x_13361, y_13362, Value(m3_13339), made(SHAPE(96), {Value(((dense_13350 && (w_13360 < 10.5)) ? w_13360 : Jmin((w_13360 - 0.2), (6.6 + (4.0 * num(f649(Value(1.0), sd_13340, g_13344, e_13354))))))), Value(((equal(look7_13348, TX(53)) || less(f649(Value(16.0), sd_13340, g_13344, e_13354), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_13366, ({ double t9816 = (num(g_13344->v) * 5.0); add(Value(t9816), e_13354->v); }), Value(equal(look7_13348, TX(615)))}));
continue;
}
}
(void)f632(K2_13333, x_13361, y_13362, m3_13339, made(SHAPE(97), {look7_13348, Value((w_13360 + (dense_13350 ? 0.03 : (-0.2)))), fl_13358, seed2_13366, ({ double t9817 = (num(g_13344->v) * 5.0); add(Value(t9817), e_13354->v); }), ({ Value t9819 = element(G.FORM2_1419, look7_13348); element(t9819, double(i32(({ Value t9818 = f649(Value(7.0), sd_13340, g_13344, e_13354); (num(t9818) * num(lengthOf(element(G.FORM2_1419, look7_13348), SITE(6107)))); })) | i32(0.0))); }), Value(({ Value t9821 = f649(Value(8.0), sd_13340, g_13344, e_13354); less(t9821, ({ const Value t9820 = element(made(SHAPE(98), {Value(0.62), Value(0.55), Value(0.5)}), look7_13348); truthy(t9820) ? t9820 : Value(0.36); }), 0); }))}));
if (((gap3_13364 > 3.0) && less(f649(Value(9.0), sd_13340, g_13344, e_13354), Value(0.7), 0))) {
{
Value P15_13371 = f477(K2_13333, made(SHAPE(88), {x_13361, y_13362, Value(m3_13339), ({ const Value t9822[] = {K2_13333}; call(G.near_1192, undefined, t9822, uint32_t(1)); }), get(K2_13333, NM(190), SITE(6108)), r4_13356}), undefined);
(void)({ const Value t9823 = P15_13371; ({ const Value t9824[] = {Value((w_13360 + (gap3_13364 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f649(Value(1.0), sd_13340, g_13344, e_13354))))), TX(225), e_13354->v}; invoke(t9823, NM(574), SITE(6109), t9824, uint32_t(5)); }); });
}
}
(void)({ here3_13365; undefined; });
}
}
}
} }
return undefined;
}
Value w647(const Call& c) { (void)c;  return Value(f647(c[0])); }
// function 48795
Value w692(const Call& c) { (void)c;   const Value c2_13501 = c.fn->held_()[0];  Value q2_13689 = c[0]; 
return Value(({ Value t10534 = get(q2_13689, NM(199), SITE(6524)); equal(t10534, get(c2_13501, NM(199), SITE(6525))); }));
}
// cut3 48934
Value f721(Value a2_13775, Value b_13776, double v_13777, Value zones_13561) { 
return ({ const Value t10624 = zones_13561; ({ const Value t10625[] = {listed({a2_13775, Value(v_13777), b_13776})}; invoke(t10624, NM(2), SITE(6590), t10625, uint32_t(1)); }); });
}
// free4 48966
Value f731(Value x_13811, double r4_13812, Value out10_13798, Value was_13806, Value what_13800) { 
return ({ const Value t10656 = ({ const bool t10653 = (less(x_13811, Value(4000.0), 1) && less(x_13811, Value((num(get(out10_13798, NM(207), SITE(6609))) - 4000.0)), 0)); !t10653 ? Value(t10653) : ({ const Value t10651 = was_13806; ({ const Value t10652[] = {Value(function(w732, "", 1, {x_13811}, 2))}; invoke(t10651, NM(597), SITE(6610), t10652, uint32_t(1)); }); }); }); !truthy(t10656) ? t10656 : Value(!truthy(({ const Value t10654 = get(out10_13798, NM(663), SITE(6611)); ({ const Value t10655[] = {Value(function(w733, "", 1, {x_13811, what_13800, Value(r4_13812)}, 2))}; invoke(t10654, NM(73), SITE(6612), t10655, uint32_t(1)); }); }))); });
}
// placeName 48561
Value f745(Value r4_13870, Value type_13871, Box* NAMES14_13437) { 
return (truthy(({ Value t10746; t10746 = ({ const Value t10747 = get(NAMES14_13437->v, NM(760), SITE(6703)); if (t10747.none()) goto L10745; element(t10747, type_13871); }); L10745: t10746; })) ? ({ Value t10737 = add(({ const Value t10733 = r4_13870; ({ const Value t10734[] = {element(element(get(NAMES14_13437->v, NM(760), SITE(6693)), type_13871), 0.0)}; invoke(t10733, NM(267), SITE(6694), t10734, uint32_t(1)); }); }), TX(67)); add(t10737, ({ const Value t10735 = r4_13870; ({ const Value t10736[] = {element(element(get(NAMES14_13437->v, NM(760), SITE(6695)), type_13871), 1.0)}; invoke(t10735, NM(267), SITE(6696), t10736, uint32_t(1)); }); })); }) : ({ Value t10744 = ({ const Value t10738 = r4_13870; ({ const Value t10739[] = {get(NAMES14_13437->v, NM(60), SITE(6697))}; invoke(t10738, NM(267), SITE(6698), t10739, uint32_t(1)); }); }); add(t10744, ({ const Value t10740 = r4_13870; ({ const Value t10741[] = {({ const Value t10743 = element(get(NAMES14_13437->v, NM(129), SITE(6699)), type_13871); truthy(t10743) ? t10743 : ({ Value t10742 = get(NAMES14_13437->v, NM(129), SITE(6700)); element(t10742, get(NAMES14_13437->v, NM(715), SITE(6701))); }); })}; invoke(t10740, NM(267), SITE(6702), t10741, uint32_t(1)); }); })); }));
}
// ink2 50120
Value f862(Value p_14504, Value f3_14505, double W9_14506, double A3_14507, Value c2_14478, Value al_14495, double w_14493) { if (missing(W9_14506)) W9_14506 = 1.0; if (missing(A3_14507)) A3_14507 = 1.0; 
if (!truthy(p_14504)) {
return undefined;
}
if (truthy(f3_14505)) {
{
(void)({ const Value t11938 = f3_14505; set(c2_14478, NM(27), t11938, SITE(7660)); t11938; });
(void)({ const Value t11939 = c2_14478; ({ const Value t11940[] = {p_14504}; invoke(t11939, NM(204), SITE(7661), t11940, uint32_t(1)); }); });
}
}
if (truthy(W9_14506)) {
{
(void)({ const double t11941 = (num(al_14495) * A3_14507); set(c2_14478, NM(30), Value(t11941), SITE(7662)); t11941; });
(void)({ const double t11942 = (w_14493 * W9_14506); set(c2_14478, NM(290), Value(t11942), SITE(7663)); t11942; });
(void)({ const Value t11943 = c2_14478; ({ const Value t11944[] = {p_14504}; invoke(t11943, NM(291), SITE(7664), t11944, uint32_t(1)); }); });
(void)({ const Value t11945 = al_14495; set(c2_14478, NM(30), t11945, SITE(7665)); t11945; });
}
}
return undefined;
}
// f3 52190
double f899(double s2_14812, Value q2_14805, Value p_14804) { 
return ({ Value t12567 = ({ Value t12564 = get(q2_14805, NM(8), SITE(8190)); add(t12564, Value(({ double t12563 = std::tan(num(get(q2_14805, NM(60), SITE(8191)))); (t12563 * (s2_14812 - num(get(q2_14805, NM(103), SITE(8192))))); }))); }); (num(t12567) - num(({ Value t12566 = get(p_14804, NM(8), SITE(8193)); add(t12566, Value(({ double t12565 = std::tan(num(get(p_14804, NM(60), SITE(8194)))); (t12565 * (s2_14812 - num(get(p_14804, NM(103), SITE(8195))))); }))); }))); });
}
// handfan 57513
Value w1017(const Call& c) { (void)c;   const Value area6_15332 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value it_15339 = c.fn->held_()[3];   
(void)({ const Value t14092[] = {listed({listed({x_15337, y_15338}), listed({add(x_15337, Value(0.2)), add(y_15338, Value(0.14))}), listed({add(x_15337, Value(0.06)), add(y_15338, Value(0.24))}), listed({Value((num(x_15337) - 0.06)), add(y_15338, Value(0.2))})}), it_15339}; call(area6_15332, undefined, t14092, uint32_t(2)); });
return undefined;
}
// at19 58106
Value f1071(double t_15588, Value l_15581) { 
double u_15589 = (1.0 - t_15588);
if (equal(lengthOf(l_15581, SITE(9475)), Value(3.0))) {
return listed({Value(({ double t14903 = ({ double t14902 = ((u_15589 * u_15589) * num(element(element(l_15581, 0.0), 0.0))); (t14902 + (((2.0 * u_15589) * t_15588) * num(element(element(l_15581, 1.0), 0.0)))); }); (t14903 + ((t_15588 * t_15588) * num(element(element(l_15581, 2.0), 0.0)))); })), Value(({ double t14905 = ({ double t14904 = ((u_15589 * u_15589) * num(element(element(l_15581, 0.0), 1.0))); (t14904 + (((2.0 * u_15589) * t_15588) * num(element(element(l_15581, 1.0), 1.0)))); }); (t14905 + ((t_15588 * t_15588) * num(element(element(l_15581, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t14908 = ({ double t14907 = ({ double t14906 = (((u_15589 * u_15589) * u_15589) * num(element(element(l_15581, 0.0), 0.0))); (t14906 + ((((3.0 * u_15589) * u_15589) * t_15588) * num(element(element(l_15581, 1.0), 0.0)))); }); (t14907 + ((((3.0 * u_15589) * t_15588) * t_15588) * num(element(element(l_15581, 2.0), 0.0)))); }); (t14908 + (((t_15588 * t_15588) * t_15588) * num(element(element(l_15581, 3.0), 0.0)))); })), Value(({ double t14911 = ({ double t14910 = ({ double t14909 = (((u_15589 * u_15589) * u_15589) * num(element(element(l_15581, 0.0), 1.0))); (t14909 + ((((3.0 * u_15589) * u_15589) * t_15588) * num(element(element(l_15581, 1.0), 1.0)))); }); (t14910 + ((((3.0 * u_15589) * t_15588) * t_15588) * num(element(element(l_15581, 2.0), 1.0)))); }); (t14911 + (((t_15588 * t_15588) * t_15588) * num(element(element(l_15581, 3.0), 1.0)))); }))});
}
// fill 63444
Value f1309(Value list5_17243, Value col_17244, double al_17245, Value c2_17199, Value K2_17193, Value X_17207, Value Y_17208, double T6_17204, Value css12_17200) { if (missing(al_17245)) al_17245 = 1.0; 
if ((!truthy(({ Value t19927; t19927 = ({ const Value t19928 = list5_17243; if (t19928.none()) goto L19926; lengthOf(t19928, SITE(12683)); }); L19926: t19927; })) || (al_17245 < 0.02))) {
return undefined;
}
(void)({ const Value t19929 = c2_17199; invoke(t19929, NM(119), SITE(12684), nullptr, uint32_t(0)); });
for (Walk t19930(list5_17243); t19930.next();) { Value q2_17246 = t19930.now();
(void)({ const Value t19931 = K2_17193; ({ const Value t19932[] = {c2_17199, q2_17246, X_17207, Y_17208, Value(T6_17204)}; invoke(t19931, NM(581), SITE(12685), t19932, uint32_t(5)); }); });
}
(void)({ const Value t19934 = ({ const Value t19933[] = {col_17244, Value(al_17245)}; call(css12_17200, undefined, t19933, uint32_t(2)); }); set(c2_17199, NM(27), t19934, SITE(12686)); t19934; });
(void)({ const Value t19935 = c2_17199; invoke(t19935, NM(204), SITE(12687), nullptr, uint32_t(0)); });
return undefined;
}
// function 64359
static Sleeper g1414(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17522 = c[0]; 
Value c2_17523 = listed({({ const Value t21476 = S44_17522; ({ const Value t21477[] = {TX(1460), Value((num(get(S44_17522, NM(7), SITE(13594))) - 0.7)), add(get(S44_17522, NM(493), SITE(13595)), Value(0.05))}; invoke(t21476, NM(411), SITE(13596), t21477, uint32_t(3)); }); }), ({ const Value t21478 = S44_17522; ({ const Value t21479[] = {TX(1460), add(get(S44_17522, NM(7), SITE(13597)), Value(0.7)), add(get(S44_17522, NM(493), SITE(13598)), Value(0.05)), made(SHAPE(279), {TX(1288)})}; invoke(t21478, NM(411), SITE(13599), t21479, uint32_t(4)); }); })}); Value l_17524 = ({ const Value t21480[] = {S44_17522, Value(function(w1415, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2133, undefined, t21480, uint32_t(3)); });
(void)(co_await Each{({ const Value t21481 = S44_17522; ({ const Value t21482[] = {({ const Value t21483 = element(l_17524, 1.0); ({ const Value t21484[] = {Value((num(get(S44_17522, NM(7), SITE(13600))) - 0.7)), get(S44_17522, NM(493), SITE(13601))}; invoke(t21483, NM(1127), SITE(13602), t21484, uint32_t(2)); }); }), ({ const Value t21485 = element(l_17524, 0.0); ({ const Value t21486[] = {add(get(S44_17522, NM(7), SITE(13603)), Value(0.7)), get(S44_17522, NM(493), SITE(13604))}; invoke(t21485, NM(1127), SITE(13605), t21486, uint32_t(2)); }); })}; invoke(t21481, NM(292), SITE(13606), t21482, uint32_t(2)); }); })});
(void)({ const Value t21487 = l_17524; ({ const Value t21488[] = {Value(function(w1416, "", 1, {}, 2))}; invoke(t21487, NM(21), SITE(13607), t21488, uint32_t(1)); }); });
{ double i_17527 = 0.0;
for (; (i_17527 < 6.0); (i_17527 = (i_17527 + 1.0))) {
{

(void)(co_await Each{({ const Value t21490 = S44_17522; ({ Arr* t21491 = array(1); spread(t21491, ({ const Value t21492 = l_17524; ({ const Value t21493[] = {Value(function(w1418, "", 1, {S44_17522}, 2))}; invoke(t21492, NM(16), SITE(13608), t21493, uint32_t(1)); }); })); const Value t21491r = invoke(t21490, NM(292), SITE(13609), t21491->a, uint32_t(t21491->n)); keep(t21491); t21491r; }); })});
if (truthy(({ const Value t21494 = S44_17522; ({ const Value t21495[] = {Value(0.2)}; invoke(t21494, NM(124), SITE(13610), t21495, uint32_t(1)); }); }))) {
(void)({ const Value t21496 = S44_17522; ({ const Value t21497[] = {TX(1461), Value((-26.0)), element(l_17524, 0.0)}; invoke(t21496, NM(1113), SITE(13611), t21497, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t21498 = l_17524; ({ const Value t21499[] = {Value(function(w1419, "", 1, {}, 2))}; invoke(t21498, NM(21), SITE(13612), t21499, uint32_t(1)); }); });
(void)({ const Value t21500 = c2_17523; ({ const Value t21501[] = {Value(function(w1420, "", 1, {}, 2))}; invoke(t21500, NM(21), SITE(13613), t21501, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21502 = S44_17522; ({ Arr* t21503 = array(1); spread(t21503, ({ const Value t21504 = l_17524; ({ const Value t21505[] = {Value(function(w1421, "", 1, {}, 2))}; invoke(t21504, NM(16), SITE(13614), t21505, uint32_t(1)); }); })); const Value t21503r = invoke(t21502, NM(292), SITE(13615), t21503->a, uint32_t(t21503->n)); keep(t21503); t21503r; }); })});
co_return undefined;
}
Value w1414(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1414(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65308
static Sleeper g1562(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17844 = c[0]; 
Value v_17845 = (co_await Each{({ const Value t23636 = S44_17844; ({ const Value t23637[] = {made(SHAPE(318), {TX(1561)})}; invoke(t23636, NM(1137), SITE(15029), t23637, uint32_t(1)); }); })});
if (!truthy(v_17845)) {
co_return undefined;
}
Value a2_17846 = ({ const Value t23638 = v_17845; ({ const Value t23639[] = {TX(1131)}; invoke(t23638, NM(143), SITE(15030), t23639, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23640 = a2_17846; ({ const Value t23641[] = {add(get(v_17845, NM(158), SITE(15031)), Value(0.5)), get(v_17845, NM(271), SITE(15032))}; invoke(t23640, NM(1127), SITE(15033), t23641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23642 = a2_17846; ({ const Value t23643[] = {TX(530), Value(14.0), made(SHAPE(298), {TX(1535), Value((-1.0))})}; invoke(t23642, NM(1131), SITE(15034), t23643, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23644 = a2_17846; ({ const Value t23645[] = {Value(8.0)}; invoke(t23644, NM(636), SITE(15035), t23645, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23646 = v_17845; ({ const Value t23647[] = {a2_17846}; invoke(t23646, NM(1138), SITE(15036), t23647, uint32_t(1)); }); })});
(void)({ const Value t23648 = v_17845; invoke(t23648, NM(1139), SITE(15037), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23649 = S44_17844; ({ const Value t23650[] = {Value(1.0)}; invoke(t23649, NM(1069), SITE(15038), t23650, uint32_t(1)); }); })});
Value b_17847 = ({ const Value t23651 = S44_17844; ({ const Value t23652[] = {TX(1363), TX(78)}; invoke(t23651, NM(1129), SITE(15039), t23652, uint32_t(2)); }); });
(void)({ const Value t23653 = S44_17844; ({ const Value t23654[] = {TX(1506), Value((-10.0)), b_17847}; invoke(t23653, NM(1113), SITE(15040), t23654, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23655 = b_17847; ({ const Value t23656[] = {add(get(v_17845, NM(149), SITE(15041)), Value(1.4)), get(v_17845, NM(271), SITE(15042)), made(SHAPE(281), {Value(true)})}; invoke(t23655, NM(1127), SITE(15043), t23656, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23657 = b_17847; ({ const Value t23658[] = {TX(286), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t23657, NM(1131), SITE(15044), t23658, uint32_t(3)); }); })});
Value c2_17848 = ({ const Value t23659 = v_17845; ({ const Value t23660[] = {get(a2_17846, NM(83), SITE(15045))}; invoke(t23659, NM(143), SITE(15046), t23660, uint32_t(1)); }); });
(void)({ const Value t23661 = global(NM(50), SITE(15047)); ({ const Value t23662[] = {c2_17848, made(SHAPE(325), {get(a2_17846, NM(460), SITE(15048)), get(a2_17846, NM(258), SITE(15049)), get(a2_17846, NM(283), SITE(15050)), get(a2_17846, NM(284), SITE(15051)), get(a2_17846, NM(152), SITE(15052)), get(a2_17846, NM(297), SITE(15053)), get(a2_17846, NM(469), SITE(15054)), get(a2_17846, NM(282), SITE(15055)), get(a2_17846, NM(151), SITE(15056))})}; invoke(t23661, NM(55), SITE(15057), t23662, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23663 = c2_17848; ({ const Value t23664[] = {add(get(v_17845, NM(158), SITE(15058)), Value(0.5)), get(v_17845, NM(271), SITE(15059))}; invoke(t23663, NM(1127), SITE(15060), t23664, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23665 = c2_17848; ({ const Value t23666[] = {TX(1382), Value(2.0)}; invoke(t23665, NM(1131), SITE(15061), t23666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23667 = c2_17848; ({ const Value t23668[] = {TX(530), Value(2.0), made(SHAPE(298), {TX(1535), Value((-1.0))})}; invoke(t23667, NM(1131), SITE(15062), t23668, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23669 = S44_17844; ({ const Value t23670[] = {({ const Value t23671 = c2_17848; ({ const Value t23672[] = {TX(1179), Value(2.0)}; invoke(t23671, NM(1131), SITE(15063), t23672, uint32_t(2)); }); }), ({ const Value t23673 = b_17847; ({ const Value t23674[] = {TX(1129), Value(3.0)}; invoke(t23673, NM(1131), SITE(15064), t23674, uint32_t(2)); }); })}; invoke(t23669, NM(292), SITE(15065), t23670, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23675 = S44_17844; ({ const Value t23676[] = {({ const Value t23677 = v_17845; ({ const Value t23678[] = {c2_17848}; invoke(t23677, NM(1138), SITE(15066), t23678, uint32_t(1)); }); }), ({ const Value t23679 = b_17847; invoke(t23679, NM(715), SITE(15067), nullptr, uint32_t(0)); })}; invoke(t23675, NM(292), SITE(15068), t23676, uint32_t(2)); }); })});
(void)({ const Value t23680 = v_17845; invoke(t23680, NM(1139), SITE(15069), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23681 = S44_17844; ({ const Value t23682[] = {Value(1.2)}; invoke(t23681, NM(1069), SITE(15070), t23682, uint32_t(1)); }); })});
(void)({ const Value t23683 = v_17845; invoke(t23683, NM(1140), SITE(15071), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1562(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1562(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65428
static Sleeper g1581(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17883 = c[0]; 
Value first4_17884 = ({ const Value t23881 = S44_17883; ({ const Value t23882[] = {Value(0.6)}; invoke(t23881, NM(124), SITE(15220), t23882, uint32_t(1)); }); }); Value D11_17885 = ({ const Value t23883[] = {S44_17883}; call(G.door_2135, undefined, t23883, uint32_t(1)); });
Value v_17886 = (truthy(first4_17884) ? (co_await Each{({ const Value t23884[] = {S44_17883, Value((num(D11_17885) - 5.0))}; call(G.police_7487, undefined, t23884, uint32_t(2)); })}) : null); Box* c2_17887 = box(null); Box* busy3_17888 = box(null);
if (truthy(v_17886)) {
{
(void)(c2_17887->v = ({ const Value t23885 = v_17886; ({ const Value t23886[] = {({ const Value t23887 = S44_17883; invoke(t23887, NM(1159), SITE(15221), nullptr, uint32_t(0)); })}; invoke(t23885, NM(143), SITE(15222), t23886, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t23888 = c2_17887->v; ({ const Value t23889[] = {TX(1178), Value(2.0)}; invoke(t23888, NM(1131), SITE(15223), t23889, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23890 = c2_17887->v; ({ const Value t23891[] = {TX(1154), Value(1.6)}; invoke(t23890, NM(1131), SITE(15224), t23891, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23892 = c2_17887->v; ({ const Value t23893[] = {D11_17885, get(G.Z_2151, NM(621), SITE(15225)), made(SHAPE(281), {Value(true)})}; invoke(t23892, NM(1127), SITE(15226), t23893, uint32_t(3)); }); })});
(void)({ const Value t23894 = S44_17883; ({ const Value t23895[] = {TX(1589), Value((-18.0)), c2_17887->v}; invoke(t23894, NM(1113), SITE(15227), t23895, uint32_t(3)); }); });
Value R7_17894 = get(get(S44_17883, NM(1083), SITE(15228)), NM(673), SITE(15229));
if (truthy(R7_17894)) {
(void)(co_await Each{({ const Value t23896 = c2_17887->v; ({ const Value t23897[] = {get(get(R7_17894, NM(124), SITE(15230)), NM(473), SITE(15231)), Value(27.85), made(SHAPE(327), {Value(true), Value(true)})}; invoke(t23896, NM(1127), SITE(15232), t23897, uint32_t(3)); }); })});
}
(void)({ const bool t23898 = true; set(c2_17887->v, NM(1158), Value(t23898), SITE(15233)); t23898; });
(void)(co_await Each{({ const Value t23899 = S44_17883; ({ const Value t23900[] = {({ const Value t23901 = S44_17883; ({ const Value t23902[] = {Value(3.0), Value(6.0)}; invoke(t23901, NM(126), SITE(15234), t23902, uint32_t(2)); }); })}; invoke(t23899, NM(1069), SITE(15235), t23900, uint32_t(1)); }); })});
}
}
Value n3_17889 = ({ const Value t23903 = S44_17883; ({ const Value t23904[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t23903, NM(1128), SITE(15236), t23904, uint32_t(3)); }); }); Value l_17890 = ({ const Value t23905[] = {S44_17883, TX(1590), n3_17889, TX(13), Value(0.8)}; call(G.group3_2136, undefined, t23905, uint32_t(5)); });
(void)({ const Value t23906 = l_17890; ({ const Value t23907[] = {Value(function(w1582, "", 1, {}, 2))}; invoke(t23906, NM(21), SITE(15237), t23907, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23908 = S44_17883; ({ Arr* t23909 = array(1); spread(t23909, ({ const Value t23910 = l_17890; ({ const Value t23911[] = {Value(function(w1583, "", 2, {D11_17885}, 2))}; invoke(t23910, NM(16), SITE(15238), t23911, uint32_t(1)); }); })); const Value t23909r = invoke(t23908, NM(292), SITE(15239), t23909->a, uint32_t(t23909->n)); keep(t23909); t23909r; }); })});
(void)(co_await Each{({ const Value t23912 = S44_17883; ({ Arr* t23913 = array(1); spread(t23913, ({ const Value t23914 = l_17890; ({ const Value t23915[] = {Value(function(w1584, "", 2, {}, 2))}; invoke(t23914, NM(16), SITE(15240), t23915, uint32_t(1)); }); })); const Value t23913r = invoke(t23912, NM(292), SITE(15241), t23913->a, uint32_t(t23913->n)); keep(t23913); t23913r; }); })});
(void)({ const Value t23916 = l_17890; ({ const Value t23917[] = {Value(function(w1585, "", 1, {}, 2))}; invoke(t23916, NM(21), SITE(15242), t23917, uint32_t(1)); }); });
(void)({ const Value t23918 = TX(1591); set(element(l_17890, 0.0), NM(84), t23918, SITE(15243)); t23918; });
(void)(co_await Each{({ const Value t23919 = S44_17883; ({ Arr* t23920 = array(1); spread(t23920, ({ const Value t23921 = l_17890; ({ const Value t23922[] = {Value(function(w1586, "", 2, {S44_17883, D11_17885}, 2))}; invoke(t23921, NM(16), SITE(15244), t23922, uint32_t(1)); }); })); const Value t23920r = invoke(t23919, NM(292), SITE(15245), t23920->a, uint32_t(t23920->n)); keep(t23920); t23920r; }); })});
Value R6_17891 = get(get(S44_17883, NM(1083), SITE(15246)), NM(673), SITE(15247)); Value T6_17892 = ({ const Value t23923 = S44_17883; ({ const Value t23924[] = {Value(6.0), Value(10.0)}; invoke(t23923, NM(126), SITE(15248), t23924, uint32_t(2)); }); });
if (truthy(R6_17891)) {
{
(void)({ const Value t23925 = R6_17891; ({ const Value t23926[] = {add(T6_17892, Value(1.0))}; invoke(t23925, NM(1160), SITE(15249), t23926, uint32_t(1)); }); });
(void)({ const Value t23927 = l_17890; ({ const Value t23928[] = {Value(function(w1588, "", 2, {R6_17891}, 2))}; invoke(t23927, NM(21), SITE(15250), t23928, uint32_t(1)); }); });
}
} else {
(void)({ const Value t23929 = l_17890; ({ const Value t23930[] = {Value(function(w1589, "", 1, {}, 2))}; invoke(t23929, NM(21), SITE(15251), t23930, uint32_t(1)); }); });
}
(void)({ const Value t23931 = S44_17883; ({ const Value t23932[] = {TX(1592), Value((-12.0)), made(SHAPE(287), {D11_17885, get(G.Z_2151, NM(621), SITE(15252))}), Value(1.4)}; invoke(t23931, NM(1113), SITE(15253), t23932, uint32_t(4)); }); });
(void)(busy3_17888->v = ({ const Value t23933 = S44_17883; ({ const Value t23934[] = {({ const Value t23935[] = {S44_17883, ({ const Value t23936 = S44_17883; ({ const Value t23937[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t23936, NM(1128), SITE(15254), t23937, uint32_t(3)); }); })}; call(G.panic_7488, undefined, t23935, uint32_t(2)); })}; invoke(t23933, NM(453), SITE(15255), t23934, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t23938 = S44_17883; ({ const Value t23939[] = {T6_17892}; invoke(t23938, NM(1069), SITE(15256), t23939, uint32_t(1)); }); })});
if (truthy(R6_17891)) {
{
(void)({ const Value t23940 = l_17890; ({ const Value t23941[] = {Value(function(w1590, "", 1, {n3_17889, l_17890}, 2))}; invoke(t23940, NM(21), SITE(15257), t23941, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23942 = S44_17883; ({ Arr* t23943 = array(1); spread(t23943, ({ const Value t23944 = l_17890; ({ const Value t23945[] = {Value(function(w1591, "", 2, {S44_17883, D11_17885}, 2))}; invoke(t23944, NM(16), SITE(15258), t23945, uint32_t(1)); }); })); const Value t23943r = invoke(t23942, NM(292), SITE(15259), t23943->a, uint32_t(t23943->n)); keep(t23943); t23943r; }); })});
}
}
(void)({ const Value t23946 = l_17890; ({ const Value t23947[] = {Value(function(w1593, "", 2, {D11_17885, n3_17889}, 2))}; invoke(t23946, NM(21), SITE(15260), t23947, uint32_t(1)); }); });
if (!truthy(v_17886)) {
{
(void)(co_await Each{({ const Value t23948 = S44_17883; ({ Arr* t23949 = array(1); spread(t23949, ({ const Value t23950 = l_17890; ({ const Value t23951[] = {Value(function(w1594, "", 1, {}, 2))}; invoke(t23950, NM(16), SITE(15261), t23951, uint32_t(1)); }); })); const Value t23949r = invoke(t23948, NM(292), SITE(15262), t23949->a, uint32_t(t23949->n)); keep(t23949); t23949r; }); })});
Value b_17911 = ({ const Value t23952 = S44_17883; ({ const Value t23953[] = {TX(1363), TX(78), get(G.Z_2151, NM(496), SITE(15263))}; invoke(t23952, NM(1129), SITE(15264), t23953, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23954 = b_17911; ({ const Value t23955[] = {TX(1382), Value(2.4)}; invoke(t23954, NM(1131), SITE(15265), t23955, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23956 = b_17911; ({ const Value t23957[] = {TX(1183), Value(5.0), made(SHAPE(181), {TX(498)})}; invoke(t23956, NM(1131), SITE(15266), t23957, uint32_t(3)); }); })});
(void)(v_17886 = (co_await Each{({ const Value t23958[] = {S44_17883, Value((num(D11_17885) - 5.0)), Value(true)}; call(G.police_7487, undefined, t23958, uint32_t(3)); })}));
if (!truthy(v_17886)) {
{
(void)(co_await Each{({ const Value t23959 = b_17911; invoke(t23959, NM(715), SITE(15267), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_17887->v = ({ const Value t23960 = v_17886; ({ const Value t23961[] = {({ const Value t23962 = S44_17883; invoke(t23962, NM(1159), SITE(15268), nullptr, uint32_t(0)); })}; invoke(t23960, NM(143), SITE(15269), t23961, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t23963 = c2_17887->v; ({ const Value t23964[] = {Value((num(D11_17885) - 0.9)), get(G.Z_2151, NM(496), SITE(15270)), made(SHAPE(281), {Value(true)})}; invoke(t23963, NM(1127), SITE(15271), t23964, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23965 = S44_17883; ({ const Value t23966[] = {({ const Value t23967 = b_17911; ({ const Value t23968[] = {TX(925), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t23967, NM(1131), SITE(15272), t23968, uint32_t(3)); }); }), ({ const Value t23969 = c2_17887->v; ({ const Value t23970[] = {TX(1376), Value(5.0), made(SHAPE(298), {TX(1139), Value(1.0)})}; invoke(t23969, NM(1131), SITE(15273), t23970, uint32_t(3)); }); })}; invoke(t23965, NM(292), SITE(15274), t23966, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23971 = b_17911; ({ const Value t23972[] = {TX(1379), Value(4.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t23971, NM(1131), SITE(15275), t23972, uint32_t(3)); }); })});
(void)({ const Value t23973 = S44_17883; ({ const Value t23974[] = {({ const Value t23975 = b_17911; invoke(t23975, NM(715), SITE(15276), nullptr, uint32_t(0)); })}; invoke(t23973, NM(453), SITE(15277), t23974, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23976 = v_17886; ({ const Value t23977[] = {c2_17887->v}; invoke(t23976, NM(1138), SITE(15278), t23977, uint32_t(1)); }); })});
(void)({ const Value t23978 = v_17886; invoke(t23978, NM(1139), SITE(15279), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23979 = S44_17883; ({ const Value t23980[] = {Value(1.0)}; invoke(t23979, NM(1069), SITE(15280), t23980, uint32_t(1)); }); })});
(void)({ const Value t23981 = S44_17883; ({ const Value t23982[] = {TX(1185), Value((-10.0)), v_17886}; invoke(t23981, NM(1113), SITE(15281), t23982, uint32_t(3)); }); });
(void)({ const Value t23983 = v_17886; invoke(t23983, NM(1161), SITE(15282), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_17893 = ({ const Value t23984 = S44_17883; ({ const Value t23985[] = {({ const Value t23986 = Value(function(w1595, "", 0, {S44_17883, Value(reinterpret_cast<uint64_t>(c2_17887), 0), D11_17885}, 0)); call(t23986, undefined, nullptr, uint32_t(0)); })}; invoke(t23984, NM(453), SITE(15283), t23985, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23987 = S44_17883; ({ Arr* t23988 = array(1); spread(t23988, ({ const Value t23989 = l_17890; ({ const Value t23990[] = {Value(function(w1596, "", 2, {D11_17885}, 2))}; invoke(t23989, NM(16), SITE(15284), t23990, uint32_t(1)); }); })); const Value t23988r = invoke(t23987, NM(292), SITE(15285), t23988->a, uint32_t(t23988->n)); keep(t23988); t23988r; }); })});
(void)(co_await Each{({ const Value t23991 = S44_17883; ({ const Value t23992[] = {Value(function(w1597, "", 0, {outside5_17893}, 2)), Value(14.0)}; invoke(t23991, NM(1142), SITE(15286), t23992, uint32_t(2)); }); })});
(void)({ const Value t23993 = S44_17883; ({ const Value t23994[] = {TX(1506), Value((-8.0)), c2_17887->v}; invoke(t23993, NM(1113), SITE(15287), t23994, uint32_t(3)); }); });
(void)({ Value t23997 = c2_17887->v; ({ const Value t23996 = ({ const Value t23995 = TX(1593); set(c2_17887->v, NM(723), t23995, SITE(15288)); t23995; }); set(t23997, NM(361), t23996, SITE(15289)); t23996; }); });
(void)({ const Value t23998 = TX(1591); set(c2_17887->v, NM(84), t23998, SITE(15290)); t23998; });
if (truthy(({ const Value t23999 = S44_17883; ({ const Value t24000[] = {Value(0.62)}; invoke(t23999, NM(124), SITE(15291), t24000, uint32_t(1)); }); }))) {
{
(void)({ const Value t24001 = l_17890; ({ const Value t24002[] = {Value(function(w1598, "", 1, {}, 2))}; invoke(t24001, NM(21), SITE(15292), t24002, uint32_t(1)); }); });
Value b_17915 = ({ const Value t24003 = S44_17883; ({ const Value t24004[] = {TX(780), add(get(element(l_17890, 0.0), NM(7), SITE(15293)), Value(0.5)), get(G.Z_2151, NM(496), SITE(15294)), made(SHAPE(279), {TX(1594)})}; invoke(t24003, NM(411), SITE(15295), t24004, uint32_t(4)); }); });
(void)({ const Value t24005 = S44_17883; ({ const Value t24006[] = {TX(1438), Value((-18.0)), b_17915}; invoke(t24005, NM(1113), SITE(15296), t24006, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24007 = S44_17883; ({ const Value t24008[] = {Value(2.4)}; invoke(t24007, NM(1069), SITE(15297), t24008, uint32_t(1)); }); })});
(void)({ const double t24009 = 0.0; set(c2_17887->v, NM(723), Value(t24009), SITE(15298)); t24009; });
(void)({ Value t24011 = c2_17887->v; ({ const Value t24010 = ({ 0.0; undefined; }); set(t24011, NM(84), t24010, SITE(15299)); t24010; }); });
for (Walk t24012(l_17890); t24012.next();) { Value r4_17917 = t24012.now();
(void)(co_await Each{({ const Value t24013[] = {S44_17883, c2_17887->v, r4_17917}; call(G.cuff_7489, undefined, t24013, uint32_t(3)); })});
}
(void)({ const bool t24014 = true; set(b_17915, NM(1135), Value(t24014), SITE(15300)); t24014; });
(void)(co_await Each{({ const Value t24015[] = {S44_17883, c2_17887->v, l_17890, v_17886}; call(G.takeAway_7490, undefined, t24015, uint32_t(4)); })});
if (truthy(({ const Value t24016 = S44_17883; ({ const Value t24017[] = {Value(0.5)}; invoke(t24016, NM(124), SITE(15301), t24017, uint32_t(1)); }); }))) {
{
Value h4_17918 = ({ const Value t24018 = S44_17883; ({ const Value t24019[] = {TX(1363), TX(78), get(G.Z_2151, NM(496), SITE(15302))}; invoke(t24018, NM(1129), SITE(15303), t24019, uint32_t(3)); }); });
(void)({ const Value t24020 = S44_17883; ({ const Value t24021[] = {TX(1419), Value((-16.0)), h4_17918}; invoke(t24020, NM(1113), SITE(15304), t24021, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24022 = h4_17918; ({ const Value t24023[] = {TX(1428), Value(3.0)}; invoke(t24022, NM(1131), SITE(15305), t24023, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24024 = h4_17918; ({ const Value t24025[] = {TX(1129), Value(2.0)}; invoke(t24024, NM(1131), SITE(15306), t24025, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24026 = h4_17918; invoke(t24026, NM(715), SITE(15307), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t24027 = S44_17883; ({ const Value t24028[] = {Value(0.6)}; invoke(t24027, NM(1069), SITE(15308), t24028, uint32_t(1)); }); })});
(void)({ const double t24029 = 0.0; set(c2_17887->v, NM(723), Value(t24029), SITE(15309)); t24029; });
(void)({ Value t24031 = c2_17887->v; ({ const Value t24030 = ({ 0.0; undefined; }); set(t24031, NM(84), t24030, SITE(15310)); t24030; }); });
(void)({ const Value t24032 = S44_17883; ({ const Value t24033[] = {({ const Value t24034 = S44_17883; ({ Arr* t24035 = array(1); spread(t24035, ({ const Value t24036 = l_17890; ({ const Value t24037[] = {Value(function(w1599, "", 1, {}, 2))}; invoke(t24036, NM(16), SITE(15311), t24037, uint32_t(1)); }); })); const Value t24035r = invoke(t24034, NM(292), SITE(15312), t24035->a, uint32_t(t24035->n)); keep(t24035); t24035r; }); })}; invoke(t24032, NM(453), SITE(15313), t24033, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24038 = c2_17887->v; ({ const Value t24039[] = {Value((num(D11_17885) - 5.0)), get(G.Z_2151, NM(496), SITE(15314)), made(SHAPE(281), {Value(true)})}; invoke(t24038, NM(1127), SITE(15315), t24039, uint32_t(3)); }); })});
(void)({ const Value t24040 = S44_17883; ({ const Value t24041[] = {TX(1421), Value((-14.0)), c2_17887->v}; invoke(t24040, NM(1113), SITE(15316), t24041, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24042 = c2_17887->v; ({ const Value t24043[] = {TX(1459), Value(2.0)}; invoke(t24042, NM(1131), SITE(15317), t24043, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24044 = c2_17887->v; ({ const Value t24045[] = {TX(1133), Value(3.0)}; invoke(t24044, NM(1131), SITE(15318), t24045, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24046 = c2_17887->v; ({ const Value t24047[] = {TX(1209), Value(2.0)}; invoke(t24046, NM(1131), SITE(15319), t24047, uint32_t(2)); }); })});
(void)({ const Value t24048 = S44_17883; ({ const Value t24049[] = {TX(1520), Value((-14.0)), c2_17887->v}; invoke(t24048, NM(1113), SITE(15320), t24049, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24050 = c2_17887->v; ({ const Value t24051[] = {TX(1183), Value(4.0), made(SHAPE(181), {TX(498)})}; invoke(t24050, NM(1131), SITE(15321), t24051, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24052 = v_17886; ({ const Value t24053[] = {c2_17887->v}; invoke(t24052, NM(1138), SITE(15322), t24053, uint32_t(1)); }); })});
(void)({ const Value t24054 = v_17886; invoke(t24054, NM(1139), SITE(15323), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24055 = S44_17883; ({ const Value t24056[] = {Value(0.8)}; invoke(t24055, NM(1069), SITE(15324), t24056, uint32_t(1)); }); })});
(void)({ const Value t24057[] = {S44_17883, TX(1515), v_17886, made(SHAPE(303), {Value(1.5)})}; call(G.ride3_2137, undefined, t24057, uint32_t(4)); });
(void)({ const Value t24058 = S44_17883; ({ const Value t24059[] = {TX(1185), Value((-10.0)), v_17886}; invoke(t24058, NM(1113), SITE(15325), t24059, uint32_t(3)); }); });
(void)({ const Value t24060 = v_17886; invoke(t24060, NM(1161), SITE(15326), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t24061 = S44_17883; ({ const Value t24062[] = {Value(function(w1600, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_17888), 0)}, 2)), Value(40.0)}; invoke(t24061, NM(1142), SITE(15327), t24062, uint32_t(2)); }); })});
co_return undefined;
}
Value w1581(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1581(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65446
Value w1585(const Call& c) { (void)c;     Value a2_17900 = c[0]; 
return Value(({ const double t24069 = 1.0; set(a2_17900, NM(896), Value(t24069), SITE(15332)); t24069; }));
}
// function 67283
Value w1795(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18444 = c[0]; 
return ({ const Value t27790 = a2_18444; ({ const Value t27791[] = {Value((-1.0)), G.slow2_2145}; invoke(t27790, NM(143), SITE(17789), t27791, uint32_t(2)); }); });
}
// function 68850
static Sleeper g1836(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18623 = c[0]; 
const Value t28822 = listOf(({ const Value t28821[] = {S44_18623, TX(1119), Value(2.0)}; call(G.group5_2164, undefined, t28821, uint32_t(3)); })); Value a2_18624 = element(t28822, 0.0); Value b_18625 = element(t28822, 1.0); Value g_18626 = ({ const Value t28823 = S44_18623; ({ const Value t28824[] = {TX(1210), add(get(S44_18623, NM(7), SITE(18468)), Value(0.4)), get(S44_18623, NM(493), SITE(18469)), made(SHAPE(8), {Value(0.9)})}; invoke(t28823, NM(411), SITE(18470), t28824, uint32_t(4)); }); });
(void)({ const bool t28825 = true; set(g_18626, NM(1158), Value(t28825), SITE(18471)); t28825; });
(void)(co_await Each{({ const Value t28826 = S44_18623; ({ const Value t28827[] = {({ const Value t28828 = a2_18624; ({ const Value t28829[] = {add(get(S44_18623, NM(7), SITE(18472)), Value(0.2)), get(S44_18623, NM(493), SITE(18473)), G.slow3_2163}; invoke(t28828, NM(1127), SITE(18474), t28829, uint32_t(3)); }); }), ({ const Value t28830 = b_18625; ({ const Value t28831[] = {Value((num(get(S44_18623, NM(7), SITE(18475))) - 1.0)), get(S44_18623, NM(493), SITE(18476)), G.slow3_2163}; invoke(t28830, NM(1127), SITE(18477), t28831, uint32_t(3)); }); })}; invoke(t28826, NM(292), SITE(18478), t28827, uint32_t(2)); }); })});
(void)({ const bool t28832 = false; set(g_18626, NM(1158), Value(t28832), SITE(18479)); t28832; });
(void)(co_await Each{({ const Value t28833 = a2_18624; ({ const Value t28834[] = {TX(1382), Value(1.2)}; invoke(t28833, NM(1131), SITE(18480), t28834, uint32_t(2)); }); })});
(void)({ const double t28835 = 1.0; set(b_18625, NM(370), Value(t28835), SITE(18481)); t28835; });
(void)(co_await Each{({ const Value t28836 = S44_18623; ({ const Value t28837[] = {({ const Value t28838 = a2_18624; ({ const Value t28839[] = {TX(286), Value(2.0)}; invoke(t28838, NM(1131), SITE(18482), t28839, uint32_t(2)); }); }), ({ const Value t28840 = b_18625; ({ const Value t28841[] = {Value((num(get(S44_18623, NM(7), SITE(18483))) - 0.45)), get(S44_18623, NM(493), SITE(18484)), made(SHAPE(281), {Value(true)})}; invoke(t28840, NM(1127), SITE(18485), t28841, uint32_t(3)); }); })}; invoke(t28836, NM(292), SITE(18486), t28837, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28842 = S44_18623; ({ const Value t28843[] = {({ const Value t28844 = a2_18624; ({ const Value t28845[] = {TX(499), Value(6.0)}; invoke(t28844, NM(1131), SITE(18487), t28845, uint32_t(2)); }); }), ({ const Value t28846 = b_18625; ({ const Value t28847[] = {TX(1235), Value(6.0)}; invoke(t28846, NM(1131), SITE(18488), t28847, uint32_t(2)); }); })}; invoke(t28842, NM(292), SITE(18489), t28843, uint32_t(2)); }); })});
(void)({ const bool t28848 = true; set(g_18626, NM(1135), Value(t28848), SITE(18490)); t28848; });
(void)(co_await Each{({ const Value t28849 = S44_18623; ({ const Value t28850[] = {({ const Value t28851 = a2_18624; ({ const Value t28852[] = {TX(1129), Value(2.0)}; invoke(t28851, NM(1131), SITE(18491), t28852, uint32_t(2)); }); }), ({ const Value t28853 = b_18625; ({ const Value t28854[] = {TX(1209), Value(2.0)}; invoke(t28853, NM(1131), SITE(18492), t28854, uint32_t(2)); }); })}; invoke(t28849, NM(292), SITE(18493), t28850, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28855 = S44_18623; ({ const Value t28856[] = {({ const Value t28857 = a2_18624; ({ const Value t28858[] = {TX(1564), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t28857, NM(1131), SITE(18494), t28858, uint32_t(3)); }); }), ({ const Value t28859 = b_18625; ({ const Value t28860[] = {TX(1564), Value(2.0)}; invoke(t28859, NM(1131), SITE(18495), t28860, uint32_t(2)); }); })}; invoke(t28855, NM(292), SITE(18496), t28856, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28861 = S44_18623; ({ const Value t28862[] = {({ const Value t28863 = a2_18624; ({ const Value t28864[] = {G.slow3_2163}; invoke(t28863, NM(715), SITE(18497), t28864, uint32_t(1)); }); }), ({ const Value t28865 = b_18625; ({ const Value t28866[] = {G.slow3_2163}; invoke(t28865, NM(715), SITE(18498), t28866, uint32_t(1)); }); })}; invoke(t28861, NM(292), SITE(18499), t28862, uint32_t(2)); }); })});
co_return undefined;
}
Value w1836(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1836(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69101
Value w1876(const Call& c) { (void)c;   const Value S44_18715 = c.fn->held_()[0];  Value a2_18719 = c[0]; Value i_18720 = c[1]; 
return ({ const Value t29444 = a2_18719; ({ const Value t29445[] = {Value(({ double t29446 = (num(get(S44_18715, NM(7), SITE(18892))) - 2.0); (t29446 + (num(i_18720) * 1.1)); })), get(S44_18715, NM(493), SITE(18893))}; invoke(t29444, NM(1127), SITE(18894), t29445, uint32_t(2)); }); });
}
// function 69132
static Sleeper g1883(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18725 = c.fn->held_()[0]; const Value b_18727 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29502 = S44_18725; ({ const Value t29503[] = {Value(1.6)}; invoke(t29502, NM(1069), SITE(18935), t29503, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29504 = b_18727; ({ const Value t29505[] = {Value((-1.0))}; invoke(t29504, NM(143), SITE(18936), t29505, uint32_t(1)); }); })});
co_return undefined;
}
Value w1883(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1883(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70485
Value w1915(const Call& c) { (void)c;   const Value K2_18903 = c.fn->held_()[0];  Value a2_18907 = c[0]; 
return ({ const Value t29835 = K2_18903; ({ const Value t29836[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_18907}; invoke(t29835, NM(555), SITE(19173), t29836, uint32_t(2)); }); });
}
// function 76592
Value w2033(const Call& c) { (void)c;     Value a2_20358 = c[0]; Value b_20359 = c[1]; 
return (({ Value t32691 = element(b_20359, 0.0); less(t32691, element(a2_20358, 0.0), 1); }) ? b_20359 : a2_20358);
}
// function 78460
Value w2049(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_20427 = c.fn->held_()[0];  Value p2_20446 = c[0]; 
return ({ const Value t32991[] = {p2_20446, Value(0.05), Value(less(hot3_20427, Value(0.7), 1))}; call(G.spud_2479, undefined, t32991, uint32_t(3)); });
}
// band7 78945
Value f2066(Value Yb_20581, Value thick_20582, Value paint4_20583, Value c2_20541, Value pts3_20550, Value m3_20552) { 
(void)({ const Value t33486 = c2_20541; invoke(t33486, NM(119), SITE(21543), nullptr, uint32_t(0)); });
(void)({ const Value t33487 = pts3_20550; ({ const Value t33488[] = {Value(function(w2067, "", 2, {c2_20541, Yb_20581}, 2))}; invoke(t33487, NM(21), SITE(21544), t33488, uint32_t(1)); }); });
{ Value i_20586 = lengthOf(pts3_20550, SITE(21545));
for (; truthy(({ const double t33490 = num(i_20586); i_20586 = Value((t33490 - 1.0)); t33490; })); ) {
(void)({ const Value t33491 = c2_20541; ({ const Value t33492[] = {element(element(pts3_20550, i_20586), 0.0), ({ Value t33495 = ({ const Value t33493[] = {element(pts3_20550, i_20586)}; call(Yb_20581, undefined, t33493, uint32_t(1)); }); add(t33495, Value((num(({ const Value t33494[] = {element(element(pts3_20550, i_20586), 3.0)}; call(thick_20582, undefined, t33494, uint32_t(1)); })) * num(m3_20552)))); })}; invoke(t33491, NM(276), SITE(21546), t33492, uint32_t(2)); }); });
} }
(void)({ const Value t33496 = c2_20541; invoke(t33496, NM(277), SITE(21547), nullptr, uint32_t(0)); });
(void)({ const Value t33497 = paint4_20583; set(c2_20541, NM(27), t33497, SITE(21548)); t33497; });
(void)({ const Value t33498 = c2_20541; invoke(t33498, NM(204), SITE(21549), nullptr, uint32_t(0)); });
return undefined;
}
// function 79885
Value w2145(const Call& c) { (void)c;   const Value z_21129 = c.fn->held_()[0]; const Value noise4_21097 = c.fn->held_()[1]; const Value sd_21101 = c.fn->held_()[2];  Value X_21130 = c[0]; 
return Value(({ double t34263 = (num(z_21129) - 0.2); (t34263 - (0.1 * num(({ const Value t34262[] = {sd_21101, Value((1754.0 + double(i32(num(z_21129)) | i32(0.0)))), Value((num(X_21130) / 5.0))}; call(noise4_21097, undefined, t34262, uint32_t(3)); })))); }));
}
// ln 83513
Value f2349(Value v2_23043, Box* land2_22039, Value b_23003) { 
return ({ const Value t38777 = land2_22039->v; ({ const Value t38778[] = {b_23003, (less(v2_23043, Value(50.0), 0) ? Value(30.0) : v2_23043), Value(0.0)}; invoke(t38777, NM(245), SITE(24657), t38778, uint32_t(3)); }); });
}
// footOf2 83663
Value f2363(double n3_23120, double dx_23121, double X_23122, double a2_23123, double b_23124, Box* land2_22039, Box* f3_22042, Value rill_22103) { 
Value R6_23125 = element(get(land2_22039->v, NM(855), SITE(24747)), n3_23120);
double low9_23126 = 1000000000.0;
{ double i_23127 = std::floor(((X_23122 + a2_23123) / dx_23121)); double e_23128 = std::ceil(((X_23122 + b_23124) / dx_23121)); double q2_23129 = Jmax(1.0, std::floor(((e_23128 - i_23127) / 8.0)));
for (; ; (void)(i_23127 = Jmin(e_23128, (i_23127 + q2_23129)))) {
{
Value k2_23130 = ({ const Value t38933 = land2_22039->v; ({ const Value t38934[] = {Value(n3_23120), f3_22042->v, Value(i_23127)}; invoke(t38933, NM(1494), SITE(24748), t38934, uint32_t(3)); }); });
(void)(low9_23126 = ({ double t38937 = low9_23126; Jmin(t38937, num((truthy(element(get(R6_23125, NM(724), SITE(24751)), k2_23130)) ? Value(({ Value t38936 = element(get(R6_23125, NM(140), SITE(24749)), k2_23130); Jmax(num(t38936), num(add(({ const Value t38935 = rill_22103; truthy(t38935) ? t38935 : Value(0.0); }), Value(0.3)))); })) : element(get(R6_23125, NM(140), SITE(24750)), k2_23130)))); }));
if ((i_23127 >= e_23128)) {
return Value(low9_23126);
}
}
} }
return undefined;
}
// H7 83677
Value f2366(Value X_23142, Box* X0_22157, double dX_22156, double M7_22159, Value P15_22160) { Globals& G = *now_; 
Value u_23143 = ({ const Value t38993[] = {Value(((num(X_23142) - num(X0_22157->v)) / dX_22156)), Value(0.0), Value((M7_22159 - 0.001))}; call(G.clamp4_264, undefined, t38993, uint32_t(3)); }); double i_23144 = double(i32(num(u_23143)) | i32(0.0));
return ({ Value t38996 = element(P15_22160, i_23144); add(t38996, Value(({ double t38995 = ({ Value t38994 = element(P15_22160, (i_23144 + 1.0)); (num(t38994) - num(element(P15_22160, i_23144))); }); (t38995 * (num(u_23143) - i_23144)); }))); });
}
// function 81973
Value w2601(const Call& c) { (void)c;   const Value hold4_24690 = c.fn->held_()[0]; const Value q2_24702 = c.fn->held_()[1];  Value a2_24703 = restArgs(c, 0); 
(void)({ const Value t43132 = hold4_24690; ({ const Value t43133[] = {Value(function(w2602, "", 1, {q2_24702, a2_24703}, 2))}; invoke(t43132, NM(2), SITE(27239), t43133, uint32_t(1)); }); });
return undefined;
}
// laneZ2 85912
Value f2679(Value o_25087, Value world_22023) { 
return ({ const Value t43533 = world_22023; ({ const Value t43534[] = {get(o_25087, NM(103), SITE(27486)), get(o_25087, NM(81), SITE(27487)), get(o_25087, NM(370), SITE(27488))}; invoke(t43533, NM(493), SITE(27489), t43534, uint32_t(3)); }); });
}
Value w2679(const Call& c) { (void)c; const Value world_22023 = c.fn->held_()[0]; return Value(f2679(c[0], world_22023)); }
// r 92032
Value w2867(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26310 = c.fn->held_()[0];  Value n3_26314 = c[0]; 
return ({ const Value t46022[] = {get(q2_26310, NM(492), SITE(29154)), n3_26314}; call(G.hash_268, undefined, t46022, uint32_t(2)); });
}
// function 92043
Value w2875(const Call& c) { (void)c;   const double X_26344 = num(c.fn->held_()[0]); const Value W9_26345 = c.fn->held_()[1];  Value t_26351 = c[0]; 
return Value(((X_26344 > (num(get(t_26351, NM(103), SITE(29194))) - 160.0)) && ({ Value t46072 = add(Value(X_26344), W9_26345); less(t46072, add(get(t_26351, NM(101), SITE(29195)), Value(200.0)), 0); })));
}
// edge7 92923
Value f2911(Value h4_26554, Value edges2_26536, double a3_26526, double b_26527, double st6_26519, Value K2_26500, Value D11_26521, double sh4_26522, Value z_26502, double m3_26517, Value sd_26516, Value i0_26503, Value dx_26506) { 
if (truthy(element(edges2_26536, h4_26554))) {
return element(edges2_26536, h4_26554);
}
Value l_26555 = ({ const Value t46772 = Value(array()); put(edges2_26536, h4_26554, t46772); t46772; });
{ double i_26556 = a3_26526;
for (; (i_26556 <= (b_26527 + st6_26519)); (void)(i_26556 = (i_26556 + st6_26519))) {
(void)({ const Value t46774 = l_26555; ({ const Value t46775[] = {f2909(Value(Jmin(i_26556, b_26527)), h4_26554, K2_26500, D11_26521, sh4_26522, z_26502, m3_26517, sd_26516, i0_26503, dx_26506)}; invoke(t46774, NM(2), SITE(29546), t46775, uint32_t(1)); }); });
} }
return l_26555;
}
// function 96805
Value w2935(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26768 = c.fn->held_()[0]; const Value d_26769 = c.fn->held_()[1];  Value P15_26770 = c[0]; Value r4_26771 = c[1]; Value i_26772 = c[2]; Value X_26773 = c[3]; Value Q6_26774 = c[4]; Value K3_26775 = c[5]; Value on14_26776 = c[6]; 
Value town2_26777 = ({ const Value t47019[] = {K3_26775, X_26773}; call(G.townAt_1136, undefined, t47019, uint32_t(2)); }); Value sorts_26778 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own9_26779 = ({ const Value t47021 = ({ const Value t47020[] = {get(K3_26775, NM(500), SITE(29709)), town2_26777, Value(26.0), Value(18.0), Value(4.0)}; call(G.once2_1135, undefined, t47020, uint32_t(5)); }); ({ const Value t47022[] = {i_26772}; invoke(t47021, NM(229), SITE(29710), t47022, uint32_t(1)); }); }); double turn8_26780 = double(i32((num(({ const Value t47023[] = {get(get(K3_26775, NM(500), SITE(29711)), NM(492), SITE(29712)), Value(1911.0), Value(double(i32(num(get(town2_26777, NM(103), SITE(29713)))) | i32(0.0)))}; call(G.hash_268, undefined, t47023, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_26781 = (equal(own9_26779, Value(6.0)) ? Value(4.0) : (equal(own9_26779, Value(11.0)) ? Value(6.0) : (less(own9_26779, Value(0.0), 3) ? Value(((Jmod(num(own9_26779), 3.0) == 1.0) ? 1.0 : (equal(own9_26779, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_26778, Jmod((Jmod(num(i_26772), 6.0) + 6.0), 6.0))))); Value C7_26782 = ({ Value t47025 = G.NEON2_2822; element(t47025, ({ Value t47024 = G.COLS2_2857; element(t47024, Jmod((Jmod(num(i_26772), 6.0) + 6.0), 6.0)); })); }); Value D11_26783 = ({ Value t47027 = G.NEON2_2822; element(t47027, ({ Value t47026 = G.COLS2_2857; element(t47026, Jmod((Jmod(((num(i_26772) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_26781, Value(3.0), 0)) {
{
double h4_26784 = (10.0 + (4.0 * num(({ const Value t47028[] = {Value(1.0)}; call(r4_26771, undefined, t47028, uint32_t(1)); })))); Value n3_26785 = ({ Value t47031 = G.NAMES7_3035; element(t47031, Jmod(({ double t47030 = ({ Value t47029 = add(own9_26779, Value(turn8_26780)); (num(t47029) - double(less(own9_26779, Value(6.0), 1))); }); (t47030 - double(less(own9_26779, Value(11.0), 1))); }), 16.0)); });
(void)f2930(K3_26775, P15_26770, 1.0, 23.0, h4_26784, C7_26782, D11_26783, n3_26785, Value(double(i32(num(i_26772)) & i32(1023.0))));
if (equal(o_26781, Value(1.0))) {
{
(void)({ const Value t47032 = P15_26770; ({ const Value t47033[] = {listed({listed({listed({Value(4.0), Value((h4_26784 - 2.0))}), listed({Value(4.0), Value((h4_26784 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t47032, NM(210), SITE(29714), t47033, uint32_t(3)); }); });
(void)({ const Value t47034 = P15_26770; ({ const Value t47035[] = {Value(2.4), Value(h4_26784), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t47034, NM(476), SITE(29715), t47035, uint32_t(5)); }); });
(void)({ const Value t47036[] = {K3_26775, P15_26770, ({ const Value t47043 = element(({ const Value t47041 = ({ const Value t47039 = ({ const Value t47037 = n3_26785; ({ const Value t47038[] = {TX(2142), TX(2)}; invoke(t47037, NM(1654), SITE(29716), t47038, uint32_t(2)); }); }); ({ const Value t47040[] = {TX(67)}; invoke(t47039, NM(20), SITE(29717), t47040, uint32_t(1)); }); }); ({ const Value t47042[] = {Value(function(w2936, "", 2, {}, 2))}; invoke(t47041, NM(78), SITE(29718), t47042, uint32_t(1)); }); }), 0.0); ({ const Value t47044[] = {Value(0.0), Value(10.0)}; invoke(t47043, NM(74), SITE(29719), t47044, uint32_t(2)); }); }), Value(4.0), Value((h4_26784 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t47049 = ({ const Value t47047 = ({ const Value t47045 = n3_26785; ({ const Value t47046[] = {TX(2142), TX(2)}; invoke(t47045, NM(1654), SITE(29720), t47046, uint32_t(2)); }); }); ({ const Value t47048[] = {TX(67)}; invoke(t47047, NM(20), SITE(29721), t47048, uint32_t(1)); }); }); ({ const Value t47050[] = {Value(function(w2937, "", 2, {}, 2))}; invoke(t47049, NM(78), SITE(29722), t47050, uint32_t(1)); }); }), 0.0), SITE(29723)))) * 0.96))), D11_26783, on14_26776}; call(G.down_3028, undefined, t47036, uint32_t(8)); });
(void)({ const Value t47051[] = {K3_26775, P15_26770, listed({listed({listed({Value(2.4), Value(h4_26784)}), listed({Value(2.4), Value((h4_26784 + 11.0))}), listed({Value(5.6), Value((h4_26784 + 11.0))}), listed({Value(5.6), Value(h4_26784)})})}), C7_26782, Value(1.6)}; call(G.tube5_2827, undefined, t47051, uint32_t(5)); });
}
} else {
if (equal(o_26781, Value(2.0))) {
(void)({ const Value t47052[] = {K3_26775, P15_26770, Value(function(w2938, "", 2, {Value(h4_26784), C7_26782}, 2))}; call(G.alive_2608, undefined, t47052, uint32_t(3)); });
}
}
}
} else {
if (equal(o_26781, Value(3.0))) {
{
(void)({ const Value t47053 = P15_26770; ({ const Value t47054[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t47056 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t47056, double(i32((num(({ const Value t47055[] = {Value(6.0)}; call(r4_26771, undefined, t47055, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47053, NM(476), SITE(29724), t47054, uint32_t(5)); }); });
{ double f3_26792 = 0.0;
for (; (f3_26792 < 2.0); (f3_26792 = (f3_26792 + 1.0))) {
{ double e_26793 = 0.0;
for (; (e_26793 < 6.0); (e_26793 = (e_26793 + 1.0))) {
{
(void)({ const Value t47059 = P15_26770; ({ const Value t47060[] = {Value((1.0 + (e_26793 * 4.0))), Value(((f3_26792 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t47062 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t47062, double(i32((num(({ const Value t47061[] = {Value(7.0)}; call(r4_26771, undefined, t47061, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47059, NM(476), SITE(29725), t47060, uint32_t(5)); }); });
(void)({ const Value t47063 = P15_26770; ({ const Value t47064[] = {Value((2.4 + (e_26793 * 4.0))), Value(((f3_26792 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t47066 = ({ double t47065 = (double(i32(num(i_26772)) & i32(127.0)) * 7.0); (t47065 + (f3_26792 * 6.0)); }); (t47066 + e_26793); }))}; invoke(t47063, NM(569), SITE(29726), t47064, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t47067 = P15_26770; ({ const Value t47068[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t47067, NM(476), SITE(29727), t47068, uint32_t(5)); }); });
(void)({ const Value t47069 = P15_26770; ({ const Value t47070[] = {({ const Value t47073 = ({ const Value t47071 = global(NM(122), SITE(29728)); ({ const Value t47072[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w2939, "", 2, {}, 2))}; invoke(t47071, NM(123), SITE(29729), t47072, uint32_t(2)); }); }); ({ const Value t47074[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t47073, NM(358), SITE(29730), t47074, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t47069, NM(210), SITE(29731), t47070, uint32_t(3)); }); });
(void)({ const Value t47075 = P15_26770; ({ const Value t47076[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t47075, NM(476), SITE(29732), t47076, uint32_t(5)); }); });
{
Value q2_26796 = ({ Value t47078 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t47078, double(i32((num(({ const Value t47077[] = {Value(8.0)}; call(r4_26771, undefined, t47077, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_26797 = double(i32((num(({ const Value t47079[] = {Value(9.0)}; call(r4_26771, undefined, t47079, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t47080 = P15_26770; ({ const Value t47081[] = {((e_26797 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_26797 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_26796}; invoke(t47080, NM(562), SITE(29733), t47081, uint32_t(2)); }); });
}
(void)({ const Value t47082[] = {K3_26775, P15_26770, TX(2084), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_2822, NM(613), SITE(29734)), on14_26776}; call(G.word2_3027, undefined, t47082, uint32_t(8)); });
(void)({ const Value t47083[] = {K3_26775, P15_26770, (less(({ const Value t47084[] = {Value(5.0)}; call(r4_26771, undefined, t47084, uint32_t(1)); }), Value(0.5), 0) ? TX(2129) : TX(2143)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_2822, NM(1655), SITE(29735))}; call(G.word2_3027, undefined, t47083, uint32_t(7)); });
(void)({ const Value t47085[] = {K3_26775, P15_26770, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_3026, undefined, t47085, uint32_t(7)); });
(void)({ const Value t47086[] = {K3_26775, P15_26770, Value(function(w2940, "", 1, {X_26773, r4_26771}, 2))}; call(G.alive_2608, undefined, t47086, uint32_t(3)); });
}
} else {
if (equal(o_26781, Value(4.0))) {
{
(void)({ const Value t47087 = P15_26770; ({ const Value t47088[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t47087, NM(476), SITE(29736), t47088, uint32_t(5)); }); });
(void)({ const Value t47089 = P15_26770; ({ const Value t47090[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t47091 = P15_26770; ({ const Value t47092[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t47091, NM(565), SITE(29737), t47092, uint32_t(1)); }); })}; invoke(t47089, NM(562), SITE(29738), t47090, uint32_t(2)); }); });
(void)({ const Value t47093 = P15_26770; ({ const Value t47094[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t47093, NM(562), SITE(29739), t47094, uint32_t(2)); }); });
Value h4_26799 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t47095[] = {K3_26775, P15_26770, listed({h4_26799, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_2822, NM(1027), SITE(29740)), Value(1.8)}; call(G.tube5_2827, undefined, t47095, uint32_t(5)); });
(void)({ const Value t47096 = P15_26770; ({ const Value t47097[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t47096, NM(476), SITE(29741), t47097, uint32_t(5)); }); });
(void)({ const Value t47098 = P15_26770; ({ const Value t47099[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t47098, NM(476), SITE(29742), t47099, uint32_t(5)); }); });
(void)({ const Value t47100[] = {K3_26775, P15_26770, TX(2144), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_2822, NM(1027), SITE(29743)), on14_26776}; call(G.word2_3027, undefined, t47100, uint32_t(8)); });
(void)({ const Value t47101[] = {K3_26775, P15_26770, TX(2145), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_2822, NM(613), SITE(29744))}; call(G.word2_3027, undefined, t47101, uint32_t(7)); });
(void)({ const Value t47102[] = {P15_26770, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_26772)) & i32(15.0)))}; call(G.palm2_2703, undefined, t47102, uint32_t(5)); });
{ double e_26800 = 0.0;
for (; (e_26800 < 5.0); (e_26800 = (e_26800 + 1.0))) {
(void)({ const Value t47104 = P15_26770; ({ const Value t47105[] = {Value((14.0 + (e_26800 * 2.0))), Value(0.0), Value(0.8), TX(24), Value(e_26800)}; invoke(t47104, NM(574), SITE(29745), t47105, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_26781, Value(5.0))) {
{
double h4_26801 = 7.6;
(void)({ const Value t47106 = P15_26770; ({ const Value t47107[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_26801), ({ Value t47109 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t47109, double(i32((num(({ const Value t47108[] = {Value(6.0)}; call(r4_26771, undefined, t47108, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47106, NM(476), SITE(29746), t47107, uint32_t(5)); }); });
{ double e_26802 = 0.0;
for (; (e_26802 < 4.0); (e_26802 = (e_26802 + 1.0))) {
{
double a2_26803 = (0.5 + (e_26802 * 6.3)); Value cc_26804 = ({ Value t47112 = G.NEON2_2822; element(t47112, ({ Value t47111 = G.COLS2_2857; element(t47111, Jmod((Jmod(num(add(i_26772, Value(e_26802))), 6.0) + 6.0), 6.0)); })); });
Value what_26805 = ({ Value t47115 = G.SIDE5_3036; element(t47115, Jmod((Jmod(({ double t47114 = ({ double t47113 = (std::floor((num(i_26772) / 6.0)) * 8.0); (t47113 + ((Jmod((Jmod(num(i_26772), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t47114 + e_26802); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t47116 = P15_26770; ({ const Value t47117[] = {Value(a2_26803), Value(0.3), Value(5.6), Value(2.9), ({ const Value t47118 = K3_26775; ({ const Value t47119[] = {({ const Value t47120 = K3_26775; ({ const Value t47121[] = {({ const Value t47122 = L5_26768; ({ const Value t47123[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t47122, NM(193), SITE(29747), t47123, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t47124 = L5_26768; ({ const Value t47125[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47124, NM(220), SITE(29748), t47125, uint32_t(4)); }); }))))}; invoke(t47120, NM(556), SITE(29749), t47121, uint32_t(3)); }); })}; invoke(t47118, NM(555), SITE(29750), t47119, uint32_t(1)); }); })}; invoke(t47116, NM(476), SITE(29751), t47117, uint32_t(5)); }); });
(void)({ const Value t47126[] = {K3_26775, P15_26770, Value(a2_26803), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(91), {what_26805, Value(({ double t47127 = (num(i_26772) * 4.0); (t47127 + e_26802); })), ({ const Value t47128 = L5_26768; ({ const Value t47129[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47128, NM(220), SITE(29752), t47129, uint32_t(4)); }); })})}; call(G.goods_7367, undefined, t47126, uint32_t(7)); });
(void)({ const Value t47130 = P15_26770; ({ const Value t47131[] = {Value((a2_26803 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t47130, NM(476), SITE(29753), t47131, uint32_t(5)); }); });
(void)({ const Value t47132[] = {K3_26775, P15_26770, what_26805, Value((a2_26803 + 2.8)), Value(3.8), Value(1.2), cc_26804, ((e_26802 == 1.0) ? on14_26776 : Value(1.0))}; call(G.word2_3027, undefined, t47132, uint32_t(8)); });
}
} }
(void)({ const Value t47133 = P15_26770; ({ const Value t47134[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_26772)) & i32(255.0)))}; invoke(t47133, NM(569), SITE(29754), t47134, uint32_t(9)); }); });
}
} else {
if (equal(o_26781, Value(6.0))) {
{
(void)({ const Value t47135 = P15_26770; ({ const Value t47136[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t47135, NM(476), SITE(29755), t47136, uint32_t(5)); }); });
(void)({ const Value t47137 = P15_26770; ({ const Value t47138[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t47139 = K3_26775; ({ const Value t47140[] = {({ const Value t47141 = K3_26775; ({ const Value t47142[] = {({ const Value t47143 = L5_26768; ({ const Value t47144[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t47143, NM(193), SITE(29756), t47144, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_26769)))}; invoke(t47141, NM(556), SITE(29757), t47142, uint32_t(3)); }); })}; invoke(t47139, NM(555), SITE(29758), t47140, uint32_t(1)); }); })}; invoke(t47137, NM(562), SITE(29759), t47138, uint32_t(2)); }); });
(void)({ const Value t47145 = P15_26770; ({ const Value t47146[] = {({ Value t47148 = listed({TX(2146), TX(2147), TX(2148)}); element(t47148, double(i32((num(({ const Value t47147[] = {Value(3.0)}; call(r4_26771, undefined, t47147, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t47145, NM(39), SITE(29760), t47146, uint32_t(5)); }); });
(void)({ const Value t47149[] = {K3_26775, P15_26770, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_3026, undefined, t47149, uint32_t(7)); });
(void)({ const Value t47150[] = {K3_26775, P15_26770, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_3026, undefined, t47150, uint32_t(7)); });
(void)({ const Value t47151 = P15_26770; ({ const Value t47152[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t47151, NM(476), SITE(29761), t47152, uint32_t(5)); }); });
(void)({ const Value t47153[] = {K3_26775, P15_26770, TX(2149), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_2822, NM(1107), SITE(29762)), on14_26776}; call(G.down_3028, undefined, t47153, uint32_t(8)); });
(void)({ const Value t47154[] = {K3_26775, P15_26770, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_2822, NM(1656), SITE(29763)), Value(1.8)}; call(G.tube5_2827, undefined, t47154, uint32_t(5)); });
(void)({ const Value t47155 = P15_26770; ({ const Value t47156[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t47157 = K3_26775; ({ const Value t47158[] = {({ const Value t47159 = K3_26775; ({ const Value t47160[] = {({ const Value t47161 = L5_26768; ({ const Value t47162[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t47161, NM(193), SITE(29764), t47162, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t47163 = L5_26768; ({ const Value t47164[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47163, NM(220), SITE(29765), t47164, uint32_t(4)); }); }))))}; invoke(t47159, NM(556), SITE(29766), t47160, uint32_t(3)); }); })}; invoke(t47157, NM(555), SITE(29767), t47158, uint32_t(1)); }); }), Value(false)}; invoke(t47155, NM(476), SITE(29768), t47156, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t47165 = P15_26770; ({ const Value t47166[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t47165, NM(476), SITE(29769), t47166, uint32_t(5)); }); });
(void)({ const Value t47167[] = {P15_26770, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_26772)) & i32(15.0)))}; call(G.palm2_2703, undefined, t47167, uint32_t(5)); });
(void)({ const Value t47168[] = {P15_26770, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26772, Value(4.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t47168, uint32_t(5)); });
(void)({ const Value t47169 = P15_26770; ({ const Value t47170[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t47169, NM(476), SITE(29770), t47170, uint32_t(5)); }); });
(void)({ const Value t47171 = P15_26770; ({ const Value t47172[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t47171, NM(562), SITE(29771), t47172, uint32_t(2)); }); });
(void)({ const Value t47173 = P15_26770; ({ const Value t47174[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_26772)) & i32(255.0))), made(SHAPE(513), {Value(1.0)})}; invoke(t47173, NM(569), SITE(29772), t47174, uint32_t(10)); }); });
(void)({ const Value t47175 = P15_26770; ({ const Value t47176[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t47175, NM(476), SITE(29773), t47176, uint32_t(5)); }); });
(void)({ const Value t47177[] = {K3_26775, P15_26770, ({ Value t47178 = listed({TX(2150), TX(2151), TX(2152), TX(2153)}); element(t47178, Jmod((Jmod(std::floor((num(i_26772) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_2822, NM(24), SITE(29774)), on14_26776}; call(G.word2_3027, undefined, t47177, uint32_t(8)); });
(void)({ const Value t47179[] = {K3_26775, P15_26770, TX(2154), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_2822, NM(1107), SITE(29775))}; call(G.word2_3027, undefined, t47179, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// function 101296
Value w3106(const Call& c) { (void)c;   const Value c2_27992 = c.fn->held_()[0];  const Value t49747 = listOf(c[0]); Value x_28023 = element(t49747, 0.0); Value y_28024 = element(t49747, 1.0); Value e_28025 = c[1]; 
return ({ const Value t49748 = c2_27992; const Value t49749 = element(t49748, (truthy(e_28025) ? TX(257) : TX(258))); ({ const Value t49750[] = {x_28023, y_28024}; call(t49749, t49748, t49750, uint32_t(2)); }); });
}
// function 101321
Value w3109(const Call& c) { (void)c;     Value q2_28063 = c[0]; 
return (({ Value t49910 = get(q2_28063, NM(101), SITE(31472)); !equal(t49910, ({ 0.0; undefined; })); }) ? listed({get(q2_28063, NM(103), SITE(31466)), get(q2_28063, NM(101), SITE(31467))}) : listed({Value(({ Value t49908 = get(q2_28063, NM(103), SITE(31468)); (num(t49908) - (equal(get(q2_28063, NM(83), SITE(31469)), TX(54)) ? 70.0 : 16.0)); })), ({ Value t49909 = get(q2_28063, NM(103), SITE(31470)); add(t49909, Value((equal(get(q2_28063, NM(83), SITE(31471)), TX(54)) ? 70.0 : 16.0))); })}));
}
// tree3 110542
Value f3284(Value K2_29741, Value P15_29742, Value a2_29743, Value h4_29744, Value s2_29745, Value col_29746, Value kind3_29747) { Globals& G = *now_; if (missing(kind3_29747)) kind3_29747 = TX(2239); 
Value g_29748 = element(({ const Value t53343 = G.TREES_3455; const Value t53344 = kind3_29747; Value t53342 = element(t53343, t53344); if (!truthy(t53342)) { t53342 = ({ const Value t53345 = G.shapes6_3439; const Value t53346 = element(t53345, kind3_29747); call(t53346, t53345, nullptr, uint32_t(0)); }); put(t53343, t53344, t53342); } t53342; }), Jmod(std::fabs(num(s2_29745)), 4.0)); Value l_29749 = ({ const Value t53348 = ({ const bool t53347 = ((num(get(P15_29742, NM(302), SITE(33396))) * num(h4_29744)) < 62.0); !t53347 ? Value(t53347) : get(g_29748, NM(58), SITE(33397)); }); truthy(t53348) ? t53348 : g_29748; }); const Value t53349 = K2_29741; needObject(t53349); Value c2_29750 = get(t53349, NM(186), SITE(33398));
(void)({ const Value t53350 = c2_29750; invoke(t53350, NM(119), SITE(33399), nullptr, uint32_t(0)); });
for (Walk t53351(get(l_29749, NM(51), SITE(33400))); t53351.next();) { Value q2_29751 = t53351.now();
(void)({ const Value t53352 = q2_29751; ({ const Value t53353[] = {Value(function(w3285, "", 2, {c2_29750, P15_29742, a2_29743, h4_29744}, 2))}; invoke(t53352, NM(21), SITE(33401), t53353, uint32_t(1)); }); });
}
(void)({ const Value t53354 = col_29746; set(c2_29750, NM(27), t53354, SITE(33402)); t53354; });
(void)({ const Value t53355 = c2_29750; invoke(t53355, NM(204), SITE(33403), nullptr, uint32_t(0)); });
if (truthy(get(g_29748, NM(52), SITE(33404)))) {
{
(void)({ const Value t53356 = c2_29750; invoke(t53356, NM(119), SITE(33405), nullptr, uint32_t(0)); });
(void)({ const Value t53357 = get(g_29748, NM(52), SITE(33406)); ({ const Value t53358[] = {Value(function(w3286, "", 2, {c2_29750, P15_29742, a2_29743, h4_29744}, 2))}; invoke(t53357, NM(21), SITE(33407), t53358, uint32_t(1)); }); });
(void)({ const Value t53365 = ({ const Value t53359 = K2_29741; ({ const Value t53360[] = {({ const Value t53361 = K2_29741; ({ const Value t53362[] = {({ const Value t53363 = get(K2_29741, NM(207), SITE(33408)); ({ const Value t53364[] = {(equal(kind3_29747, TX(2240)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t53363, NM(193), SITE(33409), t53364, uint32_t(1)); }); }), get(get(K2_29741, NM(207), SITE(33410)), NM(104), SITE(33411)), Value(0.14)}; invoke(t53361, NM(556), SITE(33412), t53362, uint32_t(3)); }); })}; invoke(t53359, NM(555), SITE(33413), t53360, uint32_t(1)); }); }); set(c2_29750, NM(27), t53365, SITE(33414)); t53365; });
(void)({ const Value t53366 = c2_29750; invoke(t53366, NM(204), SITE(33415), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P15_29742, NM(302), SITE(33416))) * num(h4_29744)) > 40.0) && !equal(kind3_29747, TX(2241)))) {
{
(void)({ const Value t53367 = c2_29750; invoke(t53367, NM(119), SITE(33417), nullptr, uint32_t(0)); });
for (Walk t53368(get(l_29749, NM(51), SITE(33418))); t53368.next();) { Value q2_29758 = t53368.now();
(void)({ const Value t53369 = q2_29758; ({ const Value t53370[] = {Value(function(w3287, "", 2, {c2_29750, P15_29742, a2_29743, h4_29744}, 2))}; invoke(t53369, NM(21), SITE(33419), t53370, uint32_t(1)); }); });
}
(void)({ const Value t53373 = ({ const Value t53371 = K2_29741; ({ const Value t53372[] = {get(K2_29741, NM(49), SITE(33420)), Value(0.28)}; invoke(t53371, NM(555), SITE(33421), t53372, uint32_t(2)); }); }); set(c2_29750, NM(289), t53373, SITE(33422)); t53373; });
(void)({ const double t53374 = 0.8; set(c2_29750, NM(290), Value(t53374), SITE(33423)); t53374; });
(void)({ const Value t53375 = c2_29750; invoke(t53375, NM(291), SITE(33424), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ok2 111760
bool f3324(double X_30051, Value K2_30029) { Globals& G = *now_; 
return less(({ const Value t53975[] = {K2_30029, Value(X_30051), TX(2249)}; call(G.share6_3514, undefined, t53975, uint32_t(3)); }), Value(0.6), 1);
}
// r4 113793
Value f3361(double n3_30417, double i_30401) { Globals& G = *now_; 
return ({ const Value t54979[] = {Value(i_30401), Value(n3_30417), Value(91.0)}; call(G.hash_268, undefined, t54979, uint32_t(3)); });
}
// park2 113860
Value f3362(Value K2_30432, Value b_30433) { Globals& G = *now_; 
Value sd_30434 = get(get(K2_30432, NM(500), SITE(34213)), NM(492), SITE(34214)); double X0_30435 = (num(b_30433) * G.BLOCK_3539); Value mat5_30437 = ({ const Value t54980[] = {K2_30432}; call(G.near6_3171, undefined, t54980, uint32_t(1)); });
(void)({ const Value t54981[] = {K2_30432, TX(2280), Value(((X0_30435 + 40.0) + (60.0 * num(f3363(1.0, sd_30434, b_30433))))), Value(90.0), Value(double(i32(num(add(sd_30434, b_30433))) & i32(4095.0)))}; call(G.small7_3548, undefined, t54981, uint32_t(5)); });
if (truthy(({ const Value t54983 = ({ const Value t54982[] = {K2_30432}; call(G.fair2_3549, undefined, t54982, uint32_t(1)); }); !truthy(t54983) ? t54983 : Value(less(get(get(K2_30432, NM(501), SITE(34215)), NM(490), SITE(34216)), Value(17.0), 1)); }))) {
{
(void)({ const Value t54984[] = {K2_30432, TX(2281), Value(((X0_30435 + 24.0) + (20.0 * num(f3363(2.0, sd_30434, b_30433))))), Value(96.0), Value(double(i32(num(add(sd_30434, Value((num(b_30433) * 3.0))))) & i32(4095.0)))}; call(G.small7_3548, undefined, t54984, uint32_t(5)); });
(void)({ const Value t54985[] = {K2_30432, TX(2281), Value(((X0_30435 + 104.0) + (16.0 * num(f3363(3.0, sd_30434, b_30433))))), Value(98.0), Value(double(i32(num(add(sd_30434, Value((num(b_30433) * 5.0))))) & i32(4095.0)))}; call(G.small7_3548, undefined, t54985, uint32_t(5)); });
(void)({ const Value t54986[] = {K2_30432, TX(2282), Value(((X0_30435 + 72.0) + (8.0 * num(f3363(4.0, sd_30434, b_30433))))), Value(84.0), Value(double(i32(num(add(sd_30434, Value((num(b_30433) * 7.0))))) & i32(4095.0)))}; call(G.small7_3548, undefined, t54986, uint32_t(5)); });
}
}
double z_30438 = 63.0; double m3_30439 = ({ Value t54987 = get(K2_30432, NM(116), SITE(34217)); (num(t54987) / num(add(Value(z_30438), get(K2_30432, NM(587), SITE(34218))))); }); Value P15_30440 = ({ const Value t54988[] = {K2_30432, ({ const Value t54989 = K2_30432; ({ const Value t54990[] = {Value(X0_30435), Value(z_30438)}; invoke(t54989, NM(592), SITE(34219), t54990, uint32_t(2)); }); }), add(({ const Value t54991 = K2_30432; ({ const Value t54992[] = {({ const Value t54993 = get(K2_30432, NM(500), SITE(34220)); ({ const Value t54994[] = {Value((X0_30435 + 72.0))}; invoke(t54993, NM(42), SITE(34221), t54994, uint32_t(1)); }); }), Value(z_30438)}; invoke(t54991, NM(593), SITE(34222), t54992, uint32_t(2)); }); }), Value(1.0)), Value(m3_30439), ({ const Value t54995 = K2_30432; ({ const Value t54996[] = {get(K2_30432, NM(49), SITE(34223)), Value(0.6)}; invoke(t54995, NM(555), SITE(34224), t54996, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t54988, uint32_t(5)); });
(void)({ const double t54997 = 0.9; set(get(K2_30432, NM(186), SITE(34225)), NM(290), Value(t54997), SITE(34226)); t54997; });
double n3_30441 = 24.0; Value l_30442 = Value(array()); Value u_30443 = Value(array());
{ double e_30445 = 0.0;
for (; (e_30445 <= n3_30441); (e_30445 = (e_30445 + 1.0))) {
{
double x_30446 = (4.0 + (({ double t54999 = (G.BLOCK_3539 - 8.0); (t54999 * e_30445); }) / n3_30441));
(void)({ const Value t55000 = l_30442; ({ const Value t55001[] = {listed({Value(x_30446), Value((0.75 + (0.12 * std::sin((e_30445 * 1.7)))))})}; invoke(t55000, NM(2), SITE(34227), t55001, uint32_t(1)); }); });
(void)({ const Value t55002 = u_30443; ({ const Value t55003[] = {listed({Value(x_30446), Value(0.0)})}; invoke(t55002, NM(2), SITE(34228), t55003, uint32_t(1)); }); });
}
} }
(void)({ const Value t55004 = P15_30440; ({ const Value t55005[] = {({ Arr* t55006 = array(2); spread(t55006, l_30442); spread(t55006, ({ const Value t55007 = u_30443; invoke(t55007, NM(59), SITE(34229), nullptr, uint32_t(0)); })); Value{t55006}; }), ({ const Value t55008[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_30437, undefined, t55008, uint32_t(1)); })}; invoke(t55004, NM(562), SITE(34230), t55005, uint32_t(2)); }); });
(void)({ const Value t55009 = P15_30440; ({ const Value t55010[] = {listed({l_30442}), ({ const Value t55011[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_30437, undefined, t55011, uint32_t(1)); }), Value(1.4)}; invoke(t55009, NM(210), SITE(34231), t55010, uint32_t(3)); }); });
{ double e_30447 = 0.0;
for (; (e_30447 < 19.0); (e_30447 = (e_30447 + 1.0))) {
{
double x_30448 = (6.0 + (134.0 * num(({ const Value t55013[] = {sd_30434, b_30433, Value((e_30447 + 9.0))}; call(G.hash_268, undefined, t55013, uint32_t(3)); })))); Value k_30449 = ({ const Value t55014[] = {sd_30434, b_30433, Value((e_30447 + 30.0))}; call(G.hash_268, undefined, t55014, uint32_t(3)); });
(void)({ double t55016 = (less(k_30449, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_30449)))); double t55017 = double(i32(num(add(Value((e_30447 * 5.0)), b_30433))) & i32(1023.0)); Value t55018 = ({ const Value t55015[] = {G.LEAF3_3536}; call(mat5_30437, undefined, t55015, uint32_t(1)); }); f3284(K2_30432, P15_30440, Value(x_30448), Value(t55016), Value(t55017), t55018, (less(k_30449, Value(0.16), 0) ? TX(2283) : (less(k_30449, Value(0.7), 0) ? TX(2239) : TX(2240)))); });
}
} }
if (truthy(({ const Value t55019[] = {K2_30432}; call(G.fair2_3549, undefined, t55019, uint32_t(1)); }))) {
{ double e_30450 = 0.0;
for (; (e_30450 < 14.0); (e_30450 = (e_30450 + 1.0))) {
{
double a2_30451 = ((X0_30435 + 8.0) + (128.0 * num(({ const Value t55021[] = {sd_30434, b_30433, Value((e_30450 + 50.0))}; call(G.hash_268, undefined, t55021, uint32_t(3)); })))); double v_30452 = (Jmod(({ double t55024 = ({ Value t55023 = get(K2_30432, NM(502), SITE(34232)); (num(t55023) * num(add(Value(1.0), ({ const Value t55022[] = {Value(e_30450), b_30433}; call(G.hash_268, undefined, t55022, uint32_t(2)); })))); }); (t55024 + (40.0 * e_30450)); }), 60.0) - 30.0); double go4_30453 = Jmod(e_30450, 3.0);
(void)({ const Value t55025 = K2_30432; ({ const Value t55026[] = {Value((a2_30451 + (truthy(go4_30453) ? (v_30452 * (truthy(double(i32(e_30450) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t55027 = object(6); copyInto(t55027, ({ const Value t55028 = K2_30432; ({ const Value t55029[] = {Value(double(i32(({ double t55030 = (num(b_30433) * 9.0); (t55030 + e_30450); })) & i32(4095.0)))}; invoke(t55028, NM(631), SITE(34233), t55029, uint32_t(1)); }); })); t55027->put(NM(370), Value((truthy(double(i32(e_30450) & i32(1.0))) ? 1.0 : (-1.0)))); t55027->put(NM(496), (truthy(go4_30453) ? Value(({ Value t55031 = get(K2_30432, NM(502), SITE(34234)); (num(t55031) * (4.0 + Jmod(e_30450, 3.0))); })) : ({ 0.0; undefined; }))); t55027->put(NM(361), (truthy(go4_30453) ? ({ 0.0; undefined; }) : TX(1320))); t55027->put(NM(801), (truthy(go4_30453) ? ({ 0.0; undefined; }) : TX(1497))); t55027->put(NM(297), Value(((Jmod(e_30450, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t55027}; })}; invoke(t55025, NM(505), SITE(34235), t55026, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t55032 = P15_30440; ({ const Value t55033[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t55034[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30437, undefined, t55034, uint32_t(1)); }), Value(1.6)}; invoke(t55032, NM(210), SITE(34236), t55033, uint32_t(3)); }); });
(void)({ const Value t55035 = P15_30440; ({ const Value t55036[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t55037[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_30437, undefined, t55037, uint32_t(1)); }), Value(1.4)}; invoke(t55035, NM(210), SITE(34237), t55036, uint32_t(3)); }); });
(void)({ const Value t55038 = P15_30440; ({ const Value t55039[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t55040[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30437, undefined, t55040, uint32_t(1)); })}; invoke(t55038, NM(476), SITE(34238), t55039, uint32_t(5)); }); });
(void)({ const Value t55041 = P15_30440; ({ const Value t55042[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P15_30440, NM(190), SITE(34239)), Value(1.2)}; invoke(t55041, NM(210), SITE(34240), t55042, uint32_t(3)); }); });
(void)({ const Value t55043 = P15_30440; ({ const Value t55044[] = {TX(2284), Value(97.1), Value(1.35), Value(0.7)}; invoke(t55043, NM(39), SITE(34241), t55044, uint32_t(4)); }); });
return undefined;
}
// look3 117024
Value f3439(Value id_31040) { Globals& G = *now_; 
bool she_31043 = less(f3440(1.0, id_31040), Value(0.5), 0); bool kid3_31044 = less(f3440(2.0, id_31040), Value(0.12), 0); Value o_31045 = made(SHAPE(556), {f3441(G.CLOTH5_3697, 3.0, id_31040), f3441(G.LEGS5_3698, 4.0, id_31040), f3441(G.HAIR3_3699, 5.0, id_31040), f3441(G.SKIN5_3700, 6.0, id_31040), (less(f3440(7.0, id_31040), Value(0.4), 0) ? TX(505) : TX(2304)), Value((kid3_31044 ? (0.58 + (0.2 * num(f3440(8.0, id_31040)))) : ((she_31043 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3440(8.0, id_31040)))))))});
if (she_31043) {
{
(void)({ const double t56389 = 1.0; put(o_31045, (less(f3440(9.0, id_31040), Value(0.4), 0) ? TX(506) : (less(f3440(9.0, id_31040), Value(0.7), 0) ? TX(279) : TX(508))), Value(t56389)); t56389; });
if (less(f3440(10.0, id_31040), Value(0.3), 0)) {
{
(void)({ const double t56390 = (0.6 + (0.4 * num(f3440(11.0, id_31040)))); set(o_31045, NM(151), Value(t56390), SITE(35194)); t56390; });
(void)({ const Value t56391 = f3441(G.CLOTH5_3697, 12.0, id_31040); set(o_31045, NM(258), t56391, SITE(35195)); t56391; });
}
}
}
} else {
if ((less(f3440(9.0, id_31040), Value(0.2), 0) && !kid3_31044)) {
(void)({ const double t56392 = 1.0; set(o_31045, NM(506), Value(t56392), SITE(35196)); t56392; });
}
}
if (less(f3440(13.0, id_31040), Value(0.16), 0)) {
{
(void)({ const double t56393 = (less(f3440(14.0, id_31040), Value(0.5), 0) ? 1.0 : 2.0); set(o_31045, NM(297), Value(t56393), SITE(35197)); t56393; });
(void)({ const Value t56394 = f3441(G.CLOTH5_3697, 15.0, id_31040); set(o_31045, NM(469), t56394, SITE(35198)); t56394; });
}
}
if (less(f3440(16.0, id_31040), Value(0.24), 0)) {
(void)({ const double t56395 = 1.0; set(o_31045, NM(508), Value(t56395), SITE(35199)); t56395; });
}
if (less(f3440(17.0, id_31040), Value(0.16), 0)) {
(void)({ const Value t56396 = f3441(G.CLOTH5_3697, 18.0, id_31040); set(o_31045, NM(510), t56396, SITE(35200)); t56396; });
}
return o_31045;
}
// q2 117025
Value f3441(Value l_31047, double i_31048, Value id_31040) { 
return element(l_31047, double(i32(({ Value t56398 = f3440(i_31048, id_31040); (num(t56398) * num(lengthOf(l_31047, SITE(35201)))); })) | i32(0.0)));
}
// function 118344
Value w3589(const Call& c) { (void)c;   const double X_31940 = num(c.fn->held_()[0]);  Value q2_31949 = c[0]; 
return Value(((equal(get(q2_31949, NM(83), SITE(36580)), TX(54)) && (std::fabs((X_31940 - num(get(q2_31949, NM(103), SITE(36581))))) < 200.0)) || (equal(get(q2_31949, NM(83), SITE(36582)), TX(55)) && (std::fabs((X_31940 - num(get(q2_31949, NM(103), SITE(36583))))) < 120.0))));
}
// function 118352
Value w3592(const Call& c) { Globals& G = *now_; (void)c;   Box* i_31939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_31934 = c.fn->held_()[1];  Value B14_31952 = c[0]; 
return ({ const Value t58675[] = {B14_31952, Value(2.6), Value(0.7), Value(f3588(8.0, i_31939, Q6_31934))}; call(G.PLANTER_3706, undefined, t58675, uint32_t(4)); });
}
// streetPieces 118364
Value f3594(Value K2_31958) { Globals& G = *now_; 
Value out10_31959 = Value(array()); const Value t58687 = K2_31958; needObject(t58687); Value X0_31960 = get(t58687, NM(498), SITE(36603)); Value X1_31961 = get(t58687, NM(499), SITE(36604)); Value world_31962 = get(t58687, NM(500), SITE(36605));
Value t_31964 = ({ const Value t58688[] = {world_31962, get(K2_31958, NM(103), SITE(36606))}; call(G.underAt_3606, undefined, t58688, uint32_t(2)); });
if (truthy(t_31964)) {
{
for (Walk t58689(get(t_31964, NM(102), SITE(36607))); t58689.next();) { Value h4_31967 = t58689.now();
if ((less(get(h4_31967, NM(129), SITE(36608)), X0_31960, 1) && less(get(h4_31967, NM(60), SITE(36609)), X1_31961, 0))) {
(void)f3595(({ const Value t58690[] = {world_31962, h4_31967}; call(G.hallPlace_3688, undefined, t58690, uint32_t(2)); }), X0_31960, X1_31961, world_31962, out10_31959, K2_31958);
}
}
}
}
for (Walk t58691(({ const Value t58692[] = {world_31962, X0_31960, X1_31961}; call(G.domesNear_3617, undefined, t58692, uint32_t(3)); })); t58691.next();) { Value d_31968 = t58691.now();
(void)f3595(({ const Value t58693[] = {world_31962, d_31968}; call(G.domePlace_3689, undefined, t58693, uint32_t(2)); }), X0_31960, X1_31961, world_31962, out10_31959, K2_31958);
}
return out10_31959;
}
// function 119112
Value w3639(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32331 = c.fn->held_()[0]; const double sd_32332 = num(c.fn->held_()[1]);  Value B14_32335 = c[0]; 
return ({ const Value t59368 = G.PANEL_3768; const Value t59369 = element(t59368, k_32331); ({ const Value t59370[] = {B14_32335, Value(12.0), Value(G.H4_3749), Value(sd_32332)}; call(t59369, t59368, t59370, uint32_t(4)); }); });
}
// function 122652
Value w3788(const Call& c) { (void)c;     Value q2_33502 = c[0]; 
return Value((equal(get(q2_33502, NM(83), SITE(38516)), TX(616)) && less(get(q2_33502, NM(493), SITE(38517)), Value(90.0), 0)));
}
// redtower 122914
Value f3809(Value K2_33651, double X_33652, double D11_33653) { Globals& G = *now_; if (missing(D11_33653)) D11_33653 = 820.0; 
const Value t62137 = K2_33651; needObject(t62137); Value L5_33654 = get(t62137, NM(207), SITE(38724)); Value mixc18_33655 = get(t62137, NM(556), SITE(38725)); Value css12_33656 = get(t62137, NM(555), SITE(38726)); Value tone3_33657 = get(t62137, NM(372), SITE(38727)); Value c2_33658 = get(t62137, NM(186), SITE(38728)); double m3_33659 = ({ Value t62138 = get(K2_33651, NM(116), SITE(38729)); (num(t62138) / num(add(Value(D11_33653), get(K2_33651, NM(587), SITE(38730))))); }); Value x_33660 = ({ const Value t62139 = K2_33651; ({ const Value t62140[] = {Value(X_33652), Value(D11_33653)}; invoke(t62139, NM(592), SITE(38731), t62140, uint32_t(2)); }); });
if ((less(x_33660, Value((num(get(get(K2_33651, NM(476), SITE(38732)), NM(7), SITE(38733))) - (70.0 * m3_33659))), 0) || less(x_33660, add(get(K2_33651, NM(595), SITE(38734)), Value((70.0 * m3_33659))), 1))) {
return undefined;
}
Value P15_33661 = ({ const Value t62141[] = {K2_33651, x_33660, ({ const Value t62142 = K2_33651; ({ const Value t62143[] = {Value((num(({ const Value t62144 = get(K2_33651, NM(500), SITE(38735)); ({ const Value t62145[] = {Value(X_33652)}; invoke(t62144, NM(42), SITE(38736), t62145, uint32_t(1)); }); })) - 4.0)), Value(D11_33653)}; invoke(t62142, NM(593), SITE(38737), t62143, uint32_t(2)); }); }), Value(m3_33659), TX(308)}; call(G.pen6_3895, undefined, t62141, uint32_t(5)); }); Value n3_33662 = ({ const Value t62146[] = {K2_33651}; call(G.eve3_3904, undefined, t62146, uint32_t(1)); }); Value o_33663 = ({ const Value t62147[] = {({ const Value t62148[] = {({ const Value t62149[] = {({ const Value t62150[] = {Value(D11_33653), ({ const Value t62151 = L5_33654; ({ const Value t62152[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t62151, NM(193), SITE(38738), t62152, uint32_t(1)); }); })}; call(tone3_33657, undefined, t62150, uint32_t(2)); }), get(L5_33654, NM(104), SITE(38739)), Value((0.3 * (1.0 - num(get(L5_33654, NM(576), SITE(38740))))))}; call(mixc18_33655, undefined, t62149, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_33662)))}; call(mixc18_33655, undefined, t62148, uint32_t(3)); })}; call(css12_33656, undefined, t62147, uint32_t(1)); }); Value w_33664 = ({ const Value t62153[] = {({ const Value t62154[] = {({ const Value t62155[] = {({ const Value t62156[] = {Value(D11_33653), ({ const Value t62157 = L5_33654; ({ const Value t62158[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t62157, NM(193), SITE(38741), t62158, uint32_t(1)); }); })}; call(tone3_33657, undefined, t62156, uint32_t(2)); }), get(L5_33654, NM(104), SITE(38742)), Value((0.3 * (1.0 - num(get(L5_33654, NM(576), SITE(38743))))))}; call(mixc18_33655, undefined, t62155, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_33662)))}; call(mixc18_33655, undefined, t62154, uint32_t(3)); })}; call(css12_33656, undefined, t62153, uint32_t(1)); });
if (less(n3_33662, Value(0.05), 1)) {
(void)({ const Value t62159[] = {K2_33651, x_33660, ({ const Value t62160 = P15_33661; ({ const Value t62161[] = {Value(150.0)}; invoke(t62160, NM(560), SITE(38744), t62161, uint32_t(1)); }); }), Value((190.0 * m3_33659)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_33662)))}; call(G.glow3_3175, undefined, t62159, uint32_t(6)); });
}
double lw_33666 = Jmax(1.0, (2.6 * m3_33659));
(void)f3811(0.0, 145.0, o_33663, (lw_33666 * 1.7), lw_33666, P15_33661);
Value X1_33668 = Value(array());
{ double h4_33676 = 0.0; double i_33677 = 0.0;
for (; (h4_33676 < 250.0); (i_33677 = (i_33677 + 1.0))) {
{
double s2_33678 = ((h4_33676 < 145.0) ? Jmax(9.0, (num(f3810(h4_33676)) * 0.75)) : 9.0); double q2_33679 = Jmin(250.0, (h4_33676 + s2_33678));
(void)({ const Value t62163 = X1_33668; ({ const Value t62164[] = {listed({listed({Value((-num(f3810(h4_33676)))), Value(h4_33676)}), listed({f3810(q2_33679), Value(q2_33679)})}), listed({listed({f3810(h4_33676), Value(h4_33676)}), listed({Value((-num(f3810(q2_33679)))), Value(q2_33679)})}), listed({listed({Value((-num(f3810(q2_33679)))), Value(q2_33679)}), listed({f3810(q2_33679), Value(q2_33679)})})}; invoke(t62163, NM(2), SITE(38745), t62164, uint32_t(3)); }); });
(void)(h4_33676 = q2_33679);
}
} }
(void)({ const Value t62165 = P15_33661; ({ const Value t62166[] = {X1_33668, o_33663, Value(Jmax(0.55, (lw_33666 * 0.42)))}; invoke(t62165, NM(210), SITE(38746), t62166, uint32_t(3)); }); });
(void)({ const Value t62167 = P15_33661; ({ const Value t62168[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_33663}; invoke(t62167, NM(747), SITE(38747), t62168, uint32_t(3)); }); });
(void)f3811(145.0, 170.0, o_33663, (lw_33666 * 1.4), lw_33666, P15_33661);
(void)f3811(170.0, 198.0, w_33664, (lw_33666 * 1.4), lw_33666, P15_33661);
(void)f3811(198.0, 226.0, o_33663, (lw_33666 * 1.3), lw_33666, P15_33661);
(void)f3811(226.0, 250.0, w_33664, (lw_33666 * 1.2), lw_33666, P15_33661);
(void)({ const Value t62169 = P15_33661; ({ const Value t62170[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_33663, Value(false)}; invoke(t62169, NM(562), SITE(38748), t62170, uint32_t(3)); }); });
(void)({ const Value t62171 = P15_33661; ({ const Value t62172[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_33664, Value(false)}; invoke(t62171, NM(476), SITE(38749), t62172, uint32_t(6)); }); });
(void)({ const Value t62173 = P15_33661; ({ const Value t62174[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_33664, Value(false)}; invoke(t62173, NM(476), SITE(38750), t62174, uint32_t(6)); }); });
(void)({ const Value t62175 = P15_33661; ({ const Value t62176[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_33664, Value(false)}; invoke(t62175, NM(476), SITE(38751), t62176, uint32_t(6)); }); });
(void)({ const Value t62177 = P15_33661; ({ const Value t62178[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t62179[] = {({ const Value t62180[] = {({ const Value t62181[] = {({ const Value t62182 = L5_33654; ({ const Value t62183[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t62182, NM(193), SITE(38752), t62183, uint32_t(1)); }); }), get(L5_33654, NM(579), SITE(38753)), Value(0.3)}; call(mixc18_33655, undefined, t62181, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_33662}; call(mixc18_33655, undefined, t62180, uint32_t(3)); })}; call(css12_33656, undefined, t62179, uint32_t(1)); }), Value(false)}; invoke(t62177, NM(476), SITE(38754), t62178, uint32_t(6)); }); });
(void)({ const Value t62184 = P15_33661; ({ const Value t62185[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_33664, Value(false)}; invoke(t62184, NM(476), SITE(38755), t62185, uint32_t(6)); }); });
if (less(n3_33662, Value(0.05), 1)) {
{
(void)({ const Value t62187 = ({ const Value t62186[] = {G.RED17_3888, n3_33662}; call(css12_33656, undefined, t62186, uint32_t(2)); }); set(c2_33658, NM(27), t62187, SITE(38756)); t62187; });
(void)({ const Value t62188 = c2_33658; ({ const Value t62189[] = {Value((num(x_33660) - 1.0)), Value((num(({ const Value t62190 = P15_33661; ({ const Value t62191[] = {Value(334.0)}; invoke(t62190, NM(560), SITE(38757), t62191, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t62188, NM(46), SITE(38758), t62189, uint32_t(4)); }); });
}
}
return undefined;
}
// function 129119
Value w4040(const Call& c) { (void)c;     Value q2_35427 = c[0]; 
return ({ const Value t66818 = ({ const Value t66817 = ({ const Value t66816 = get(q2_35427, NM(1670), SITE(40958)); truthy(t66816) ? t66816 : get(q2_35427, NM(1669), SITE(40959)); }); truthy(t66817) ? t66817 : get(q2_35427, NM(1408), SITE(40960)); }); truthy(t66818) ? t66818 : Value(0.0); });
}
// W9 129487
Value f4098(double e_35888, Value X_35859, Value z_35858) { 
return listed({Value((Jmod(num(X_35859), 4000.0) + e_35888)), z_35858});
}
// function 129843
Value w4169(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36200 = c.fn->held_()[0];  Value e_36207 = c[0]; 
return ({ const Value t68081[] = {sc_36200, get(e_36207, NM(1195), SITE(41937))}; call(G.A__4208, undefined, t68081, uint32_t(2)); });
}
// one11 131909
Value f4376(double x02_37813, Value x12_37814, double k0_37815, Value B14_37760, Value i_37809, Value at19_37766, Value y02_37807, Value y12_37808, Value wall6_37765, double sd_37764, Value L5_37754) { Globals& G = *now_; 
double n3_37816 = Jmax(1.0, Jround(({ double t70714 = std::fabs((num(x12_37814) - x02_37813)); (t70714 / num(get(B14_37760, NM(1104), SITE(43650)))); }))); Value cuts2_37817 = listed({Value(0.0)});
{ double k_37818 = (truthy(double(i32(num(i_37809)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_37818 < n3_37816); (k_37818 = (k_37818 + 1.0))) {
(void)({ const Value t70716 = cuts2_37817; ({ const Value t70717[] = {Value((k_37818 / n3_37816))}; invoke(t70716, NM(2), SITE(43651), t70717, uint32_t(1)); }); });
} }
(void)({ const Value t70718 = cuts2_37817; ({ const Value t70719[] = {Value(1.0)}; invoke(t70718, NM(2), SITE(43652), t70719, uint32_t(1)); }); });
{ double k_37819 = 0.0;
for (; ({ double t70721 = (k_37819 + 1.0); less(Value(t70721), lengthOf(cuts2_37817, SITE(43653)), 0); }); (k_37819 = (k_37819 + 1.0))) {
(void)({ Value t70731 = ({ const Value t70722[] = {({ const Value t70723[] = {Value(x02_37813), x12_37814, element(cuts2_37817, k_37819)}; call(G.mix3_265, undefined, t70723, uint32_t(3)); }), y02_37807}; call(at19_37766, undefined, t70722, uint32_t(2)); }); Value t70732 = ({ const Value t70724[] = {({ const Value t70725[] = {Value(x02_37813), x12_37814, element(cuts2_37817, (k_37819 + 1.0))}; call(G.mix3_265, undefined, t70725, uint32_t(3)); }), y02_37807}; call(at19_37766, undefined, t70724, uint32_t(2)); }); Value t70733 = ({ const Value t70726[] = {({ const Value t70727[] = {Value(x02_37813), x12_37814, element(cuts2_37817, (k_37819 + 1.0))}; call(G.mix3_265, undefined, t70727, uint32_t(3)); }), y12_37808}; call(at19_37766, undefined, t70726, uint32_t(2)); }); Value t70734 = ({ const Value t70728[] = {({ const Value t70729[] = {Value(x02_37813), x12_37814, element(cuts2_37817, k_37819)}; call(G.mix3_265, undefined, t70729, uint32_t(3)); }), y12_37808}; call(at19_37766, undefined, t70728, uint32_t(2)); }); f4373(t70731, t70732, t70733, t70734, ({ double t70730 = (k_37819 + k0_37815); f4372(wall6_37765, i_37809, t70730, (num(add(y02_37807, y12_37808)) / 2.0), B14_37760, sd_37764); }), L5_37754); });
} }
return undefined;
}
// h4 132377
Value f4427(double e_38309, double n3_38261) { Globals& G = *now_; 
return ({ const Value t71468[] = {Value(411.0), Value(n3_38261), Value(e_38309)}; call(G.hash_268, undefined, t71468, uint32_t(3)); });
}
// tint4 134859
Value f4497(Value f3_38768, Value t_38769) { Globals& G = *now_; if (missing(t_38769)) t_38769 = Value(1.0); 
return ({ Arr* t72146 = array(2); spread(t72146, ({ const Value t72147 = f3_38768; ({ const Value t72148[] = {Value(function(w4498, "", 1, {t_38769}, 2))}; invoke(t72147, NM(16), SITE(44265), t72148, uint32_t(1)); }); })); t72146->push(Value(250.0)); const Value t72146r = call(G.four2_4411, undefined, t72146->a, uint32_t(t72146->n)); keep(t72146); t72146r; });
}
// function 137608
Value w4606(const Call& c) { (void)c;     Value q2_39640 = c[0]; 
return get(q2_39640, NM(140), SITE(45573));
}
// own9 140153
bool f4901(Value X_41408, Value a2_41380, Value b_41381) { 
return (less(X_41408, a2_41380, 3) && less(X_41408, b_41381, 0));
}
// spot7 140359
Value f4930(double i_41603, Value w_41594, double gap3_41600, Value pole3_41599, Value sc_41590, Value land2_41595, double z_41601, Value out10_41593) { Globals& G = *now_; 
double X_41604 = ((i_41603 + (0.15 * num(({ const Value t77130[] = {get(w_41594, NM(492), SITE(47966)), Value(640.0), Value(i_41603)}; call(G.hash_268, undefined, t77130, uint32_t(3)); })))) * gap3_41600); Value q2_41605 = ({ const Value t77131 = w_41594; ({ const Value t77132[] = {Value(X_41604)}; invoke(t77131, NM(156), SITE(47967), t77132, uint32_t(1)); }); });
if ((!truthy(q2_41605) || !equal(get(q2_41605, NM(725), SITE(47968)), pole3_41599))) {
return null;
}
Value R6_41606 = ({ const Value t77136 = ({ Value t77135 = get(get(sc_41590, NM(104), SITE(47969)), NM(646), SITE(47970)); element(t77135, get(({ const Value t77133 = w_41594; ({ const Value t77134[] = {Value(X_41604), Value(12.0)}; invoke(t77133, NM(81), SITE(47971), t77134, uint32_t(2)); }); }), NM(650), SITE(47972))); }); truthy(t77136) ? t77136 : Value(object()); }); Value h4_41607 = ({ const Value t77137 = land2_41595; ({ const Value t77138[] = {Value(X_41604), Value(z_41601)}; invoke(t77137, NM(81), SITE(47973), t77138, uint32_t(2)); }); });
if (truthy(({ const Value t77151 = ({ const Value t77146 = get(({ const Value t77139 = w_41594; ({ const Value t77140[] = {Value(X_41604), Value(12.0)}; invoke(t77139, NM(81), SITE(47974), t77140, uint32_t(2)); }); }), NM(720), SITE(47975)); truthy(t77146) ? t77146 : ({ Value t77142; t77142 = ({ const Value t77143 = get(land2_41595, NM(615), SITE(47976)); const Value t77144 = get(t77143, NM(754), SITE(47977)); if (t77144.none()) goto L77141; ({ const Value t77145[] = {Value(X_41604), Value(z_41601)}; call(t77144, t77143, t77145, uint32_t(2)); }); }); L77141: t77142; }); }); truthy(t77151) ? t77151 : Value(!less(h4_41607, (truthy(get(R6_41606, NM(724), SITE(47983))) ? Value((Jmax(0.0, num(({ const Value t77150 = ({ Value t77148; t77148 = ({ const Value t77149 = get(R6_41606, NM(701), SITE(47978)); if (t77149.none()) goto L77147; get(t77149, NM(702), SITE(47979)); }); L77147: t77148; }); truthy(t77150) ? t77150 : Value(0.0); }))) + 0.5)) : (truthy(get(R6_41606, NM(701), SITE(47982))) ? add(get(get(R6_41606, NM(701), SITE(47980)), NM(702), SITE(47981)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_41608 = ({ const Value t77152 = sc_41590; ({ const Value t77153[] = {Value(X_41604), out10_41593}; invoke(t77152, NM(178), SITE(47984), t77153, uint32_t(2)); }); }); double o_41609 = (30.0 - z_41601);
return made(SHAPE(730), {Value(X_41604), p_41608, Value(o_41609), ({ const Value t77154 = sc_41590; ({ const Value t77155[] = {p_41608, Value((-1.0)), Value((-o_41609)), Value(X_41604)}; invoke(t77154, NM(1264), SITE(47985), t77155, uint32_t(4)); }); })});
}
// function 140571
Value w4957(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41792 = c.fn->held_()[0]; const Value id_41786 = c.fn->held_()[1];  const Value t77392 = listOf(c[0]); Value zr_41799 = element(t77392, 0.0); Value W9_41800 = element(t77392, 1.0); Value high4_41801 = element(t77392, 2.0); Value per_41802 = element(t77392, 3.0); Value t77393 = element(t77392, 4.0); if (t77393.undef()) t77393 = zr_41799; Value z_41803 = t77393; 
Value q2_41804 = Value(array());
{ Box* x_41805 = box(Value((std::ceil(((num(get(c2_41792, NM(486), SITE(48128))) / num(W9_41800)) - 0.5)) * num(W9_41800))));
for (bool t77394 = false;; t77394 = true) { if (t77394) { x_41805 = box(x_41805->v); (void)(x_41805->v = add(x_41805->v, W9_41800));
 } if (!({ Value t77396 = ({ Value t77395 = x_41805->v; add(t77395, Value((num(W9_41800) / 2.0))); }); less(t77396, get(c2_41792, NM(101), SITE(48129)), 2); })) break;
{
Value i_41806 = made(SHAPE(736), {zr_41799, z_41803, W9_41800, Value((-1.0)), element(G.DRAW2_4671, id_41786)});
(void)({ const Value t77397 = q2_41804; ({ const Value t77398[] = {made(SHAPE(737), {({ Value t77399 = x_41805->v; add(t77399, Value((num(W9_41800) / 2.0))); }), z_41803, listed({add(W9_41800, Value(1.0)), high4_41801, per_41802}), Value(function(w4958, "paint", 1, {i_41806, Value(reinterpret_cast<uint64_t>(x_41805), 0), W9_41800}, 2))})}; invoke(t77397, NM(2), SITE(48130), t77398, uint32_t(1)); }); });
}
} }
return q2_41804;
}
// function 140702
Value w4977(const Call& c) { Globals& G = *now_; (void)c;   const double M7_41920 = num(c.fn->held_()[0]); const Value k_41927 = c.fn->held_()[1]; const Value seed2_41919 = c.fn->held_()[2]; const double X_41914 = num(c.fn->held_()[3]); const double wide4_41917 = num(c.fn->held_()[4]); const double z_41915 = num(c.fn->held_()[5]); const double deep4_41921 = num(c.fn->held_()[6]); const Value side8_41916 = c.fn->held_()[7]; const Value c0_41923 = c.fn->held_()[8]; const Value u_41926 = c.fn->held_()[9]; const double H7_41918 = num(c.fn->held_()[10]); const Value e_41928 = c.fn->held_()[11]; const Value sc_41897 = c.fn->held_()[12]; const Value out10_41901 = c.fn->held_()[13];  Value __41929 = c[0]; Value i_41930 = c[1]; 
double g_41931 = ((num(i_41930) / M7_41920) * 6.2832); double b_41932 = (num(k_41927) * (0.86 + (0.28 * num(({ const Value t77597[] = {seed2_41919, Value(5.0), i_41930}; call(G.hash_268, undefined, t77597, uint32_t(3)); }))))); Value s2_41933 = f4983((X_41914 + ((wide4_41917 * b_41932) * std::cos(g_41931))), Value((z_41915 + ((deep4_41921 * b_41932) * std::sin(g_41931)))), side8_41916, sc_41897, out10_41901);
return ({ const Value t77598 = s2_41933; ({ const Value t77599[] = {({ Value t77603 = ({ const Value t77600[] = {Value((num(get(s2_41933, NM(140), SITE(48234))) - 0.4)), get(c0_41923, NM(140), SITE(48235)), u_41926}; call(G.mix3_265, undefined, t77600, uint32_t(3)); }); add(t77603, Value(({ double t77602 = (H7_41918 * num(u_41926)); (t77602 * (truthy(e_41928) ? (0.86 + (0.28 * num(({ const Value t77601[] = {seed2_41919, e_41928, i_41930}; call(G.hash_268, undefined, t77601, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t77598, NM(549), SITE(48236), t77599, uint32_t(1)); }); });
}
// pond2 140664
Value f4989(double X_41974, double z_41975, Value side8_41976, double r4_41977, double b_41978, Value c2_41979, Value rim4_41980, Value L5_41898, Value sc_41897, Value out10_41901) { 
double M7_41981 = 12.0; double y_41982 = (0.12 + (z_41975 * 0.0012)); Value s2_41983 = f4983(X_41974, Value(z_41975), side8_41976, sc_41897, out10_41901); Value mid6_41984 = ({ const Value t77621 = s2_41983; ({ const Value t77622[] = {add(add(get(s2_41983, NM(140), SITE(48246)), Value(y_41982)), Value(0.06))}; invoke(t77621, NM(549), SITE(48247), t77622, uint32_t(1)); }); }); Value edge7_41985 = ({ const Value t77623 = global(NM(122), SITE(48248)); ({ const Value t77624[] = {made(SHAPE(6), {Value(M7_41981)}), Value(function(w4990, "", 2, {Value(M7_41981), Value(X_41974), Value(r4_41977), Value(z_41975), Value(b_41978), side8_41976, Value(y_41982), sc_41897, out10_41901}, 2))}; invoke(t77623, NM(123), SITE(48249), t77624, uint32_t(2)); }); }); double at0_41986 = Jmod(X_41974, 4000.0);
for (Walk t77625(listed({listed({Value(1.0), rim4_41980, Value(0.0)}), listed({Value(0.9), c2_41979, Value(1.0)})})); t77625.next();) { const Value t77626 = listOf(t77625.now()); Value k_41993 = element(t77626, 0.0); Value col_41994 = element(t77626, 1.0); Value kind3_41995 = element(t77626, 2.0);
{
Value l_41996 = ({ const Value t77627 = edge7_41985; ({ const Value t77628[] = {Value(function(w4991, "", 1, {k_41993, mid6_41984, Value(at0_41986), side8_41976, Value(z_41975)}, 2))}; invoke(t77627, NM(16), SITE(48250), t77628, uint32_t(1)); }); });
{ double i_42002 = 1.0;
for (; ((i_42002 + 2.0) < M7_41981); (void)(i_42002 = (i_42002 + 2.0))) {
(void)({ const Value t77630 = L5_41898; ({ const Value t77631[] = {element(element(l_41996, 0.0), 0.0), element(element(l_41996, i_42002), 0.0), element(element(l_41996, (i_42002 + 1.0)), 0.0), element(element(l_41996, (i_42002 + 2.0)), 0.0), col_41994, kind3_41995, element(element(l_41996, 0.0), 1.0), element(element(l_41996, i_42002), 1.0), element(element(l_41996, (i_42002 + 1.0)), 1.0), element(element(l_41996, (i_42002 + 2.0)), 1.0)}; invoke(t77630, NM(1749), SITE(48251), t77631, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// function 143892
Value w5027(const Call& c) { (void)c;     Value v_42193 = c[0]; Value i_42194 = c[1]; 
return (truthy(v_42193) ? i_42194 : Value((-1.0)));
}
// function 143892
Value w5028(const Call& c) { (void)c;     Value i_42195 = c[0]; 
return Value(less(i_42195, Value(0.0), 3));
}
// big4 143968
bool f5037(Value n3_42271, Value d_42251) { 
return (({ double t78005 = std::fabs(num(element(element(d_42251, 0.0), n3_42271))); double t78006 = std::fabs(num(element(element(d_42251, 1.0), n3_42271))); Jmax(Jmax(t78005, t78006), std::fabs(num(element(element(d_42251, 2.0), n3_42271)))); }) > 1.5);
}
// rear 144150
Value w5081(const Call& c) { (void)c;   const Value box11_42444 = c.fn->held_()[0]; const Value glass3_42448 = c.fn->held_()[1]; const double h4_42442 = num(c.fn->held_()[2]); const double W9_42445 = num(c.fn->held_()[3]); const double low9_42449 = num(c.fn->held_()[4]); const Value sec7_42446 = c.fn->held_()[5];  Value P15_42455 = c[0]; 
(void)({ const Value t78207 = P15_42455; ({ const Value t78208[] = {f5076(undefined, sec7_42446)}; invoke(t78207, NM(116), SITE(48595), t78208, uint32_t(1)); }); });
if (!truthy(box11_42444)) {
{
(void)({ const Value t78209 = P15_42455; ({ const Value t78210[] = {glass3_42448, TX(70)}; invoke(t78209, NM(116), SITE(48596), t78210, uint32_t(2)); }); });
}
} else {
(void)({ const Value t78211 = P15_42455; ({ const Value t78212[] = {glue({TX(2724), Value((h4_42442 - 6.0))}), Value(0.8), TX(123), Value(0.7)}; invoke(t78211, NM(117), SITE(48597), t78212, uint32_t(4)); }); });
}
(void)({ const Value t78213 = P15_42455; ({ const Value t78214[] = {TX(60), glue({TX(89), Value((W9_42445 * 0.72)), TX(1), Value((low9_42449 * 0.62)), TX(2725), Value((W9_42445 * 0.2)), TX(2726), Value((low9_42449 * 0.16)), TX(2725), Value(((-W9_42445) * 0.2)), TX(91)})}; invoke(t78213, NM(133), SITE(48598), t78214, uint32_t(2)); }); });
(void)({ const Value t78215 = P15_42455; ({ const Value t78216[] = {glue({TX(89), Value(((-W9_42445) * 0.9)), TX(1), Value((low9_42449 * 0.34)), TX(2725), Value((W9_42445 * 1.8)), TX(2726), Value((low9_42449 * 0.12)), TX(2725), Value(((-W9_42445) * 1.8)), TX(91)}), TX(281)}; invoke(t78215, NM(116), SITE(48599), t78216, uint32_t(2)); }); });
(void)({ const Value t78217 = P15_42455; ({ const Value t78218[] = {Value(0.0), Value((low9_42449 * 0.52)), Value(50.0), Value(11.0)}; invoke(t78217, NM(136), SITE(48600), t78218, uint32_t(4)); }); });
(void)({ const Value t78219 = P15_42455; ({ const Value t78220[] = {glue({TX(89), Value(((-W9_42445) * 0.8)), TX(2727), Value((W9_42445 * 1.6)), TX(2728), Value(((-W9_42445) * 1.6)), TX(91)}), TX(119)}; invoke(t78219, NM(116), SITE(48601), t78220, uint32_t(2)); }); });
return undefined;
}
// add_ 144958
Value f5234(Value wear5_43406, Value x03_43407, Value at__43392, Value V32_43393, Value N36_43394, Value put7_42516, Value names6_43388, Value c2_42481, double S44_42468, double TT_42470, Value V5_42515, Value len3_42474) { 
return Value(function(w5235, "", 7, {wear5_43406, at__43392, V32_43393, x03_43407, N36_43394, put7_42516, names6_43388, c2_42481, Value(S44_42468), Value(TT_42470), V5_42515, len3_42474}, 2));
}
// function 145037
Value w5262(const Call& c) { (void)c;     Value v_43519 = c[0]; 
return Value((num(v_43519) / 255.0));
}
// dim15 150787
Value f5346(Value c2_44140, Value k_44141) { 
return ({ const Value t81272 = c2_44140; ({ const Value t81273[] = {Value(function(w5347, "", 1, {k_44141}, 2))}; invoke(t81272, NM(16), SITE(50520), t81273, uint32_t(1)); }); });
}
// soft9 150855
Value f5352(Value l_44198, Value x_44116) { 
{ double n3_44199 = 1.0;
for (; ({ double t81295 = n3_44199; less(Value(t81295), lengthOf(l_44198, SITE(50530)), 0); }); (n3_44199 = (n3_44199 + 1.0))) {
(void)({ const Value t81296 = x_44116; ({ Arr* t81297 = array(3); spread(t81297, element(l_44198, (n3_44199 - 1.0))); t81297->push(Value((num(({ Value t81298 = element(element(l_44198, (n3_44199 - 1.0)), 0.0); add(t81298, element(element(l_44198, n3_44199), 0.0)); })) / 2.0))); t81297->push(Value((num(({ Value t81299 = element(element(l_44198, (n3_44199 - 1.0)), 1.0); add(t81299, element(element(l_44198, n3_44199), 1.0)); })) / 2.0))); const Value t81297r = invoke(t81296, NM(327), SITE(50531), t81297->a, uint32_t(t81297->n)); keep(t81297); t81297r; }); });
} }
(void)({ const Value t81300 = x_44116; ({ Arr* t81301 = array(1); spread(t81301, element(l_44198, (num(lengthOf(l_44198, SITE(50532))) - 1.0))); const Value t81301r = invoke(t81300, NM(276), SITE(50533), t81301->a, uint32_t(t81301->n)); keep(t81301); t81301r; }); });
return undefined;
}
// leg2 151727
Value f5359(Value c2_44309, Value a2_44310, double i_44311, Value tint4_44312) { Globals& G = *now_; 
Value cloth4_44313 = (({ Value t81416 = tint4_44312; equal(t81416, get(get(a2_44310, NM(256), SITE(50570)), NM(49), SITE(50571))); }) ? get(get(a2_44310, NM(256), SITE(50566)), NM(204), SITE(50567)) : get(get(a2_44310, NM(256), SITE(50568)), NM(57), SITE(50569)));
(void)(tint4_44312 = get(get(a2_44310, NM(256), SITE(50572)), NM(49), SITE(50573)));
Value s2_44314 = get(a2_44310, NM(103), SITE(50574)); double r4_44315 = (truthy(i_44311) ? 1.0 : (-1.0)); double b_44316 = (3.0 + (i_44311 * 3.0)); Value f3_44317 = element(s2_44314, (b_44316 + 2.0)); double C1_44318 = std::cos(num(f3_44317)); double S110_44319 = std::sin(num(f3_44317)); double sp_44320 = (r4_44315 * 0.1);
(void)({ Value t81417 = element(s2_44314, 0.0); Value t81418 = element(s2_44314, b_44316); Value t81419 = element(s2_44314, (b_44316 + 1.0)); double t81420 = G.TH_5028; f5356(Value(0.0), t81417, t81418, t81419, Value(t81420), Value(G.SH2_5029), Value(1.0)); });
(void)({ Value t81427 = ({ const Value t81421[] = {Value(0.0), Value((r4_44315 * 0.08))}; call(G.fx_5063, undefined, t81421, uint32_t(2)); }); Value t81428 = ({ const Value t81422[] = {Value((num(element(s2_44314, 0.0)) - 0.02))}; call(G.fy_5064, undefined, t81422, uint32_t(1)); }); Value t81429 = ({ const Value t81423[] = {element(G.J3_5057, 0.0), Value(sp_44320)}; call(G.fx_5063, undefined, t81423, uint32_t(2)); }); Value t81430 = ({ const Value t81424[] = {element(G.J3_5057, 1.0)}; call(G.fy_5064, undefined, t81424, uint32_t(1)); }); Value t81431 = ({ const Value t81425[] = {element(G.J3_5057, 2.0), Value(sp_44320)}; call(G.fx_5063, undefined, t81425, uint32_t(2)); }); Value t81432 = ({ const Value t81426[] = {element(G.J3_5057, 3.0)}; call(G.fy_5064, undefined, t81426, uint32_t(1)); }); f5357(c2_44309, 0.125, t81427, t81428, t81429, t81430, t81431, t81432, tint4_44312, cloth4_44313); });
double q2_44321 = (G.AN_5030 * 0.55); Value bx4_44322 = add(({ Value t81433 = element(G.J3_5057, 2.0); add(t81433, Value((G.BALL_5039 * C1_44318))); }), Value((q2_44321 * S110_44319))); double by3_44323 = (num(({ Value t81434 = element(G.J3_5057, 3.0); add(t81434, Value((G.BALL_5039 * S110_44319))); })) - (q2_44321 * C1_44318)); Value bend4_44324 = ((less(f3_44317, Value((-0.05)), 0) && (by3_44323 < 0.07)) ? Value(0.0) : f3_44317);
(void)({ const Value t81435 = c2_44309; invoke(t81435, NM(119), SITE(50575), nullptr, uint32_t(0)); });
(void)({ const Value t81436 = c2_44309; ({ const Value t81437[] = {({ const Value t81438[] = {add(({ Value t81439 = element(G.J3_5057, 2.0); add(t81439, Value((G.HEEL_5035 * C1_44318))); }), Value((q2_44321 * S110_44319))), Value(sp_44320)}; call(G.fx_5063, undefined, t81438, uint32_t(2)); }), ({ const Value t81440[] = {Value((num(({ Value t81441 = element(G.J3_5057, 3.0); add(t81441, Value((G.HEEL_5035 * S110_44319))); })) - (q2_44321 * C1_44318)))}; call(G.fy_5064, undefined, t81440, uint32_t(1)); })}; invoke(t81436, NM(326), SITE(50576), t81437, uint32_t(2)); }); });
(void)({ const Value t81442 = c2_44309; ({ const Value t81443[] = {({ const Value t81444[] = {bx4_44322, Value((sp_44320 + (r4_44315 * 0.02)))}; call(G.fx_5063, undefined, t81444, uint32_t(2)); }), ({ const Value t81445[] = {Value(by3_44323)}; call(G.fy_5064, undefined, t81445, uint32_t(1)); })}; invoke(t81442, NM(276), SITE(50577), t81443, uint32_t(2)); }); });
(void)({ const Value t81446 = c2_44309; ({ const Value t81447[] = {({ const Value t81448[] = {add(bx4_44322, Value((({ double t81449 = G.TOE_5036; (t81449 - G.BALL_5039); }) * std::cos(num(bend4_44324))))), Value((sp_44320 + (r4_44315 * 0.03)))}; call(G.fx_5063, undefined, t81448, uint32_t(2)); }), ({ const Value t81450[] = {Value((by3_44323 + (({ double t81451 = G.TOE_5036; (t81451 - G.BALL_5039); }) * std::sin(num(bend4_44324)))))}; call(G.fy_5064, undefined, t81450, uint32_t(1)); })}; invoke(t81446, NM(276), SITE(50578), t81447, uint32_t(2)); }); });
(void)({ const double t81454 = ({ double t81453 = ({ double t81452 = (less(G.Fk_5060, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t81452, (0.075 * num(G.Fk_5060))); }); (t81453 + (less(G.Fk_5060, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_44309, NM(290), Value(t81454), SITE(50579)); t81454; });
(void)({ const Value t81455 = (less(G.Fk_5060, Value(14.0), 0) ? get(get(a2_44310, NM(256), SITE(50580)), NM(1897), SITE(50581)) : tint4_44312); set(c2_44309, NM(289), t81455, SITE(50582)); t81455; });
(void)({ const Value t81456 = c2_44309; invoke(t81456, NM(291), SITE(50583), nullptr, uint32_t(0)); });
if (less(G.Fk_5060, Value(14.0), 3)) {
{
(void)({ const double t81457 = (0.075 * num(G.Fk_5060)); set(c2_44309, NM(290), Value(t81457), SITE(50584)); t81457; });
(void)({ const Value t81458 = get(get(a2_44310, NM(256), SITE(50585)), NM(1897), SITE(50586)); set(c2_44309, NM(289), t81458, SITE(50587)); t81458; });
(void)({ const Value t81459 = c2_44309; invoke(t81459, NM(291), SITE(50588), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 155816
Value w5409(const Call& c) { (void)c;   const Value el2_44603 = c.fn->held_()[0]; const Value i_44604 = c.fn->held_()[1]; const Value o_44605 = c.fn->held_()[2];   
return f5407(el2_44603, i_44604, o_44605);
}
// W9 164637
Value f5480(Value t_45109, Value f4_45110, double b_45111, Value x_45091) { Globals& G = *now_; 
(void)({ const Value t83042 = ({ const Value t83041[] = {f4_45110, Value(b_45111)}; call(G.F_31, undefined, t83041, uint32_t(2)); }); set(x_45091, NM(26), t83042, SITE(51733)); t83042; });
return get(({ const Value t83043 = x_45091; ({ const Value t83044[] = {t_45109}; invoke(t83043, NM(28), SITE(51734), t83044, uint32_t(1)); }); }), NM(29), SITE(51735));
}
// function 171056
Value w5582(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_45678 = c.fn->held_()[1]; Box* cap5_45508 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_45681 = c.fn->held_()[3]; Box* cond2_45499 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_45683 = c.fn->held_()[5];  Value e_45688 = c[0]; 
return ({ const Value t84139[] = {(truthy(({ Value t84144; t84144 = ({ const Value t84145 = get(e_45688, NM(391), SITE(52814)); if (t84145.none()) goto L84143; get(t84145, NM(292), SITE(52815)); }); L84143: t84144; })) ? TX(3126) : (truthy(({ Value t84141; t84141 = lengthOf(({ const Value t84142 = get(e_45688, NM(391), SITE(52811)); if (t84142.none()) goto L84140; get(t84142, NM(1072), SITE(52812)); }), SITE(52813)); L84140: t84141; })) ? TX(3127) : TX(3128))), listed({TX(3129), get(c2_45678, NM(80), SITE(52816)), get(e_45688, NM(80), SITE(52817))}), made(SHAPE(849), {Value((truthy(({ Value t84147; t84147 = ({ const Value t84148 = get(e_45688, NM(391), SITE(52818)); if (t84148.none()) goto L84146; get(t84148, NM(292), SITE(52819)); }); L84146: t84147; })) ? G.GASKETS_5658 : 0.0)), Value((truthy(({ Value t84150; t84150 = ({ const Value t84151 = get(e_45688, NM(391), SITE(52820)); if (t84151.none()) goto L84149; get(t84151, NM(292), SITE(52821)); }); L84149: t84150; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t84152[] = {get(q2_45681, NM(466), SITE(52822))}; call(cap5_45508->v, undefined, t84152, uint32_t(1)); }), TX(2834), (truthy(get(e_45688, NM(687), SITE(52824))) ? TX(3130) : ({ const Value t84153[] = {get(e_45688, NM(2135), SITE(52823))}; call(cond2_45499->v, undefined, t84153, uint32_t(1)); })), TX(2883)}), ({ const Value t84154 = off3_45683; truthy(t84154) ? t84154 : (truthy(get(c2_45678, NM(288), SITE(52825))) ? TX(3131) : TX(2)); })})}; call(ch2_45497->v, undefined, t84139, uint32_t(3)); });
}
// dream 170872
Value w5640(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45516 = c.fn->held_()[0]; Box* own9_45491 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45487 = c.fn->held_()[2]; Box* stamp3_45490 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_45494 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_45483 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_45496 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_45840 = c[0]; Value id_45841 = c[1]; Value who3_45842 = c[2]; 
(void)({ const Value t84578[] = {s2_45840}; call(free4_45516, undefined, t84578, uint32_t(1)); });
Value c2_45843 = ({ const Value t84579[] = {s2_45840, id_45841}; call(own9_45491->v, undefined, t84579, uint32_t(2)); }); Value k_45844 = ({ const Value t84580 = c2_45843; !truthy(t84580) ? t84580 : f5606(s2_45840, c2_45843, die2_45496); });
(void)({ const Value t84581[] = {({ const Value t84582 = k_45844; !truthy(t84582) ? t84582 : f5595(s2_45840, c2_45843, stamp3_45490); }), TX(3184)}; call(need3_45487, undefined, t84581, uint32_t(2)); });
(void)({ const Value t84583[] = {element(get(element(G.DOOMED_131, k_45844), NM(1283), SITE(53242)), who3_45842), TX(3215)}; call(need3_45487, undefined, t84583, uint32_t(2)); });
Value d_45845 = ({ const Value t84585 = get(s2_45840, NM(2143), SITE(53245)); Value t84584 = get(t84585, NM(2146), SITE(53243)); if (!truthy(t84584)) { t84584 = made(SHAPE(869), {k_45844, get(c2_45843, NM(80), SITE(53246)), TX(191), Value(array()), Value(0.0)}); set(t84585, NM(2146), t84584, SITE(53244)); } t84584; });
(void)({ const Value t84586[] = {Value((equal(get(d_45845, NM(1613), SITE(53247)), TX(191)) && !truthy(({ const Value t84587 = get(d_45845, NM(2178), SITE(53248)); ({ const Value t84588[] = {who3_45842}; invoke(t84587, NM(443), SITE(53249), t84588, uint32_t(1)); }); })))), TX(3216)}; call(need3_45487, undefined, t84586, uint32_t(2)); });
(void)({ const Value t84589 = get(d_45845, NM(2178), SITE(53250)); ({ const Value t84590[] = {who3_45842}; invoke(t84589, NM(2), SITE(53251), t84590, uint32_t(1)); }); });
if (less(lengthOf(get(d_45845, NM(2178), SITE(53252)), SITE(53253)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t84591 = TX(3067); set(d_45845, NM(1613), t84591, SITE(53254)); t84591; });
(void)({ const Value t84595 = ({ Value t84594 = add(({ const Value t84592[] = {s2_45840}; call(stamp3_45490->v, undefined, t84592, uint32_t(1)); }), Value(3.0)); add(t84594, Value(std::floor(num(({ const Value t84593[] = {s2_45840, Value(0.0), Value(4.0)}; call(between6_45494->v, undefined, t84593, uint32_t(3)); }))))); }); set(d_45845, NM(81), t84595, SITE(53255)); t84595; });
(void)({ const Value t84596[] = {s2_45840, glue({TX(3217), get(element(G.DOOMED_131, k_45844), NM(466), SITE(53256)), TX(3218)})}; call(note2_45483->v, undefined, t84596, uint32_t(2)); });
return undefined;
}
// needs 172907
Value f5773(Value s2_46296, Value car3_46297, Value et_46298, Value trap_46299, Value mine7_46300) { Globals& G = *now_; if (missing(mine7_46300)) mine7_46300 = Value(true); 
Value c2_46301 = ({ Value t85702 = G.CARS6_5720; element(t85702, get(car3_46297, NM(495), SITE(54321))); }); bool bike3_46302 = equal(get(c2_46301, NM(83), SITE(54322)), TX(772)); Value y_46303 = get(c2_46301, NM(678), SITE(54323)); Value out10_46304 = Value(array());
if (bike3_46302) {
(void)f5774(TX(3358), s2_46296, out10_46304);
}
if (less(et_46298, Value(14.0), 0)) {
(void)f5774(TX(2774), s2_46296, out10_46304);
}
if ((less(et_46298, Value(10.0), 0) || less(trap_46299, Value(217.3), 1))) {
(void)f5774(TX(3359), s2_46296, out10_46304);
}
if (((bike3_46302 || equal(get(c2_46301, NM(83), SITE(54324)), TX(1613))) || equal(get(c2_46301, NM(83), SITE(54325)), TX(766)))) {
return out10_46304;
}
bool spared_46307 = (((less(y_46303, Value(2014.0), 3) && less(et_46298, Value(9.0), 3)) && less(trap_46299, Value(240.0), 2)) || ((less(y_46303, Value(2008.0), 3) && less(et_46298, Value(10.0), 3)) && less(trap_46299, Value(217.3), 2)));
if ((equal(get(get(car3_46297, NM(1844), SITE(54326)), NM(83), SITE(54327)), TX(3360)) && less(et_46298, Value(14.0), 0))) {
(void)f5775(TX(3361), mine7_46300, car3_46297, out10_46304);
}
if (!spared_46307) {
{
if (less(et_46298, Value(12.0), 0)) {
(void)f5775(TX(3362), mine7_46300, car3_46297, out10_46304);
}
if ((less(et_46298, Value(10.0), 0) || less(trap_46299, Value(217.3), 1))) {
(void)f5775(TX(3363), mine7_46300, car3_46297, out10_46304);
} else {
if ((less(et_46298, Value(11.5), 0) && !truthy(get(get(car3_46297, NM(2059), SITE(54328)), NM(2288), SITE(54329))))) {
(void)f5775(TX(3364), mine7_46300, car3_46297, out10_46304);
}
}
}
}
if (less(trap_46299, Value(240.0), 1)) {
(void)f5775(TX(3365), mine7_46300, car3_46297, out10_46304);
}
return out10_46304;
}
Value w5773(const Call& c) { (void)c;  return Value(f5773(c[0], c[1], c[2], c[3], c[4])); }
// theirRun 172946
Value w5779(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46327 = c[0]; Value id_46328 = c[1]; Value dist_46329 = c[2]; Value t85728 = c[3]; if (t85728.undef()) t85728 = Value(object()); const Value t85729 = t85728; needObject(t85729); Value t85730 = get(t85729, NM(2290), SITE(54364)); if (t85730.undef()) t85730 = Value(true); Value bracket_46330 = t85730; Value t85731 = get(t85729, NM(2294), SITE(54365)); if (t85731.undef()) t85731 = Value(false); Value vsYou_46331 = t85731; Value t85732 = get(t85729, NM(1558), SITE(54366)); if (t85732.undef()) t85732 = Value(1.0); Value field5_46332 = t85732; 
Value p_46333 = ({ const Value t85733[] = {s2_46327, id_46328}; call(G.person5_5828, undefined, t85733, uint32_t(2)); }); Value m3_46334 = (truthy(({ const Value t85735 = vsYou_46331; !truthy(t85735) ? t85735 : ({ const Value t85734[] = {id_46328}; call(G.isRival_5827, undefined, t85734, uint32_t(1)); }); })) ? element(get(s2_46327, NM(2166), SITE(54367)), id_46328) : null); Value hot3_46335 = (truthy(m3_46334) ? ({ const Value t85736[] = {get(m3_46334, NM(617), SITE(54368)), Value((-3.0)), Value(3.0)}; call(G.clamp40_5705, undefined, t85736, uint32_t(3)); }) : Value(0.0)); double base11_46336 = ({ double t85743 = ({ double t85741 = (({ Value t85738 = element(get(({ Value t85737 = G.T5_5725; element(t85737, get(p_46333, NM(495), SITE(54369))); }), NM(2021), SITE(54370)), dist_46329); (num(t85738) * num(get(p_46333, NM(442), SITE(54371)))); }) * num(field5_46332)); (t85741 * num(({ const Value t85739[] = {get(p_46333, NM(495), SITE(54372)), dist_46329, ({ const Value t85740[] = {get(s2_46327, NM(2240), SITE(54373))}; call(G.groundOf_5810, undefined, t85740, uint32_t(1)); })}; call(G.over22_5809, undefined, t85739, uint32_t(3)); }))); }); (t85743 * num(({ const Value t85742[] = {s2_46327, get(s2_46327, NM(2240), SITE(54374)), get(p_46333, NM(495), SITE(54375)), dist_46329}; call(G.flatK_5815, undefined, t85742, uint32_t(4)); }))); }); double scale_46337 = std::sqrt((num(element(get(({ Value t85744 = G.T5_5725; element(t85744, get(p_46333, NM(495), SITE(54376))); }), NM(2021), SITE(54377)), dist_46329)) / 13.5));
double rt_46338 = ({ double t85750 = ({ Value t85747 = ({ Value t85746 = get(p_46333, NM(1591), SITE(54378)); add(t85746, ({ Value t85745 = G.LEVELHAND_5761; element(t85745, get(s2_46327, NM(702), SITE(54379))); })); }); (num(t85747) - (0.006 * num(hot3_46335))); }); (t85750 + ({ double t85749 = (num(get(p_46333, NM(2286), SITE(54380))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_46335))))); (t85749 * num(({ const Value t85748[] = {s2_46327}; call(G.bell4_5713, undefined, t85748, uint32_t(1)); }))); })); });
Value et_46339 = Value(({ double t85754 = (base11_46336 + ({ double t85752 = (num(get(p_46333, NM(540), SITE(54381))) * scale_46337); (t85752 * num(({ const Value t85751[] = {s2_46327}; call(G.bell4_5713, undefined, t85751, uint32_t(1)); }))); })); (t85754 + (std::fabs(num(({ const Value t85753[] = {s2_46327}; call(G.bell4_5713, undefined, t85753, uint32_t(1)); }))) * 0.01)); })); Value dial_46340 = ({ const Value t85755[] = {({ Value t85757 = add(Value(base11_46336), get(p_46333, NM(211), SITE(54382))); add(t85757, Value((truthy(({ const Value t85756[] = {s2_46327, Value(0.5)}; call(G.hit_5716, undefined, t85756, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_5706, undefined, t85755, uint32_t(1)); });
if (truthy(({ const Value t85758[] = {s2_46327, Value(0.012)}; call(G.hit_5716, undefined, t85758, uint32_t(2)); }))) {
return made(SHAPE(916), {({ const Value t85759[] = {Value(rt_46338)}; call(G.r3_5707, undefined, t85759, uint32_t(1)); }), null, dial_46340});
}
if (truthy(({ const Value t85764 = ({ const Value t85760 = bracket_46330; !truthy(t85760) ? t85760 : Value(less(et_46339, dial_46340, 0)); }); !truthy(t85764) ? t85764 : ({ const Value t85761[] = {s2_46327, ({ const Value t85763 = get(p_46333, NM(882), SITE(54383)); !t85763.none() ? t85763 : Value((truthy(({ const Value t85762[] = {id_46328}; call(G.isRival_5827, undefined, t85762, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_5716, undefined, t85761, uint32_t(2)); }); }))) {
(void)(et_46339 = add(dial_46340, ({ const Value t85765[] = {s2_46327, Value(0.0), Value(0.025)}; call(G.between5_5715, undefined, t85765, uint32_t(3)); })));
}
return made(SHAPE(916), {({ const Value t85766[] = {Value(rt_46338)}; call(G.r3_5707, undefined, t85766, uint32_t(1)); }), ({ const Value t85767[] = {et_46339}; call(G.r3_5707, undefined, t85767, uint32_t(1)); }), dial_46340});
}
// function 173085
Value w5798(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46382 = c.fn->held_()[0]; const Value now4_46384 = c.fn->held_()[1]; const Value car3_46383 = c.fn->held_()[2];  Value id2_46391 = c[0]; 
return Value((((!truthy(({ const Value t85951 = get(s2_46382, NM(2151), SITE(54499)); ({ const Value t85952[] = {Value(function(w5799, "", 1, {id2_46391}, 2))}; invoke(t85951, NM(73), SITE(54500), t85952, uint32_t(1)); }); })) && less(get(element(get(s2_46382, NM(2166), SITE(54501)), id2_46391), NM(2284), SITE(54502)), now4_46384, 2)) && less(get(element(get(s2_46382, NM(2166), SITE(54503)), id2_46391), NM(2233), SITE(54504)), Value(50.0), 3)) && (std::fabs(({ double t85955 = ({ Value t85954 = element(get(({ Value t85953 = G.T5_5725; element(t85953, get(element(G.RIVALS_5773, id2_46391), NM(495), SITE(54505))); }), NM(2021), SITE(54506)), 0.0); (num(t85954) * num(get(element(G.RIVALS_5773, id2_46391), NM(442), SITE(54507)))); }); (t85955 - f5772(car3_46383, Value(0.0), undefined)); })) < 1.6)));
}
// eventsNow 174488
Value f5866(Value s2_46632) { Globals& G = *now_; 
Value out10_46633 = Value(array());
if ((!truthy(get(s2_46632, NM(2269), SITE(55220))) && !truthy(get(s2_46632, NM(2270), SITE(55221))))) {
{
(void)({ const Value t86745 = out10_46633; ({ const Value t86746[] = {TX(3601), TX(3602)}; invoke(t86745, NM(2), SITE(55222), t86746, uint32_t(2)); }); });
(void)({ const Value t86747 = get(s2_46632, NM(2151), SITE(55223)); ({ const Value t86748[] = {Value(function(w5867, "", 2, {out10_46633}, 2))}; invoke(t86747, NM(21), SITE(55224), t86748, uint32_t(1)); }); });
if (truthy(({ const bool t86751 = (Jmod(num(get(s2_46632, NM(2121), SITE(55225))), 2.0) == 0.0); !t86751 ? Value(t86751) : ({ const Value t86749 = G.TALE_5978; ({ const Value t86750[] = {s2_46632}; invoke(t86749, NM(702), SITE(55226), t86750, uint32_t(1)); }); }); }))) {
(void)({ const Value t86752 = out10_46633; ({ const Value t86753[] = {TX(637)}; invoke(t86752, NM(2), SITE(55227), t86753, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_46632, NM(2270), SITE(55228)))) {
return out10_46633;
}
if ((equal(get(s2_46632, NM(2121), SITE(55229)), Value(1.0)) && equal(get(s2_46632, NM(678), SITE(55230)), Value(1.0)))) {
(void)({ const Value t86754 = out10_46633; ({ const Value t86755[] = {TX(3552)}; invoke(t86754, NM(2), SITE(55231), t86755, uint32_t(1)); }); });
}
for (Walk t86756(({ const Value t86757[] = {get(s2_46632, NM(2121), SITE(55232))}; call(G.SATURDAY_5765, undefined, t86757, uint32_t(1)); })); t86756.next();) { Value k_46636 = t86756.now();
{
if (equal(k_46636, TX(981))) {
(void)({ const Value t86758 = out10_46633; ({ Arr* t86759 = array(1); spread(t86759, ({ const Value t86762 = ({ const Value t86760 = global(NM(50), SITE(55233)); ({ const Value t86761[] = {G.CLASSES_5756}; invoke(t86760, NM(112), SITE(55234), t86761, uint32_t(1)); }); }); ({ const Value t86763[] = {Value(function(w5868, "", 1, {}, 2))}; invoke(t86762, NM(16), SITE(55235), t86763, uint32_t(1)); }); })); const Value t86759r = invoke(t86758, NM(2), SITE(55236), t86759->a, uint32_t(t86759->n)); keep(t86759); t86759r; }); });
}
if (equal(k_46636, TX(3491))) {
(void)({ const Value t86764 = out10_46633; ({ Arr* t86765 = array(1); spread(t86765, ({ const Value t86770 = ({ const Value t86768 = ({ const Value t86766 = global(NM(50), SITE(55237)); ({ const Value t86767[] = {G.GROUPS2_5758}; invoke(t86766, NM(112), SITE(55238), t86767, uint32_t(1)); }); }); ({ const Value t86769[] = {Value(function(w5869, "", 1, {s2_46632}, 2))}; invoke(t86768, NM(70), SITE(55239), t86769, uint32_t(1)); }); }); ({ const Value t86771[] = {Value(function(w5871, "", 1, {}, 2))}; invoke(t86770, NM(16), SITE(55240), t86771, uint32_t(1)); }); })); const Value t86765r = invoke(t86764, NM(2), SITE(55241), t86765->a, uint32_t(t86765->n)); keep(t86765); t86765r; }); });
}
if (equal(k_46636, TX(3356))) {
(void)({ const Value t86772 = out10_46633; ({ const Value t86773[] = {TX(3356)}; invoke(t86772, NM(2), SITE(55242), t86773, uint32_t(1)); }); });
}
if (equal(k_46636, TX(3580))) {
(void)({ const Value t86774 = out10_46633; ({ const Value t86775[] = {TX(3580)}; invoke(t86774, NM(2), SITE(55243), t86775, uint32_t(1)); }); });
}
if (truthy(({ const bool t86776 = equal(k_46636, TX(2646)); !t86776 ? Value(t86776) : get(s2_46632, NM(1571), SITE(55244)); }))) {
(void)({ const Value t86777 = out10_46633; ({ const Value t86778[] = {add(TX(3603), get(s2_46632, NM(1571), SITE(55245)))}; invoke(t86777, NM(2), SITE(55246), t86778, uint32_t(1)); }); });
}
if ((equal(k_46636, TX(3604)) && less(get(s2_46632, NM(91), SITE(55247)), Value(45.0), 3))) {
(void)({ const Value t86779 = out10_46633; ({ const Value t86780[] = {TX(3605)}; invoke(t86779, NM(2), SITE(55248), t86780, uint32_t(1)); }); });
}
if (equal(k_46636, TX(3551))) {
(void)({ const Value t86781 = out10_46633; ({ const Value t86782[] = {TX(3606), TX(3607)}; invoke(t86781, NM(2), SITE(55249), t86782, uint32_t(2)); }); });
}
if ((equal(k_46636, TX(767)) && less(get(s2_46632, NM(91), SITE(55250)), Value(50.0), 3))) {
(void)({ const Value t86783 = out10_46633; ({ const Value t86784[] = {add(TX(3608), ({ const Value t86785[] = {s2_46632}; call(G.guestFor_5926, undefined, t86785, uint32_t(1)); }))}; invoke(t86783, NM(2), SITE(55251), t86784, uint32_t(1)); }); });
}
}
}
return out10_46633;
}
// function 175477
Value w5983(const Call& c) { (void)c;     Value x_47027 = c[0]; 
return element(x_47027, 1.0);
}
// function 175488
Value w5991(const Call& c) { (void)c;   const Value s2_46980 = c.fn->held_()[0];  Value g_47035 = c[0]; 
return ({ Obj* t88618 = object(2); copyInto(t88618, g_47035); t88618->put(NM(2168), ({ const Value t88619 = get(g_47035, NM(2168), SITE(57162)); ({ const Value t88620[] = {Value(function(w5992, "", 1, {s2_46980}, 2))}; invoke(t88619, NM(16), SITE(57163), t88620, uint32_t(1)); }); })); Value{t88618}; });
}
// page 176225
Value f6006(Value p_47070, Value m3_47071, Value o_47072) { Globals& G = *now_; if (missing(o_47072)) o_47072 = Value(object()); 
const Value t88731 = listOf(element(G.PAGES2_5991, m3_47071)); Value i_47073 = element(t88731, 0.0); Value coat3_47074 = element(t88731, 1.0); Value words2_47075 = element(t88731, 2.0); Value A3_47076 = element(G.ART2_708, i_47073); double S44_47077 = ({ double t88732 = (0.33 / num(lengthOf(A3_47076, SITE(57287)))); Jmin(t88732, (0.17 / num(get(A3_47076, NM(42), SITE(57288))))); }); double W9_47078 = 0.374; double H7_47079 = 0.285; double x02_47080 = 0.023; double y02_47081 = 0.3;
(void)({ const Value t88733 = p_47070; ({ const Value t88734[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3992)}; invoke(t88733, NM(61), SITE(57289), t88734, uint32_t(5)); }); });
{ double n4_47085 = 0.0;
for (; (n4_47085 < 9.0); (n4_47085 = (n4_47085 + 1.0))) {
(void)({ const Value t88736 = p_47070; ({ const Value t88737[] = {Value((0.05 + (n4_47085 * 0.04))), Value(0.607), Value(0.006), TX(1840), Value(0.0)}; invoke(t88736, NM(171), SITE(57290), t88737, uint32_t(5)); }); });
} }
(void)({ const Value t88738 = p_47070; ({ const Value t88739[] = {Value(0.21), Value(0.632), Value(0.009), TX(1900)}; invoke(t88738, NM(171), SITE(57291), t88739, uint32_t(4)); }); });
(void)({ const Value t88740 = p_47070; ({ const Value t88741[] = {Value(x02_47080), Value(y02_47081), Value(W9_47078), Value(H7_47079), Value(function(w6007, "", 1, {A3_47076, Value(x02_47080), Value(W9_47078), Value(S44_47077), Value(y02_47081), Value(H7_47079), i_47073, coat3_47074, m3_47071}, 2))}; invoke(t88740, NM(121), SITE(57292), t88741, uint32_t(5)); }); });
(void)({ const Value t88742 = p_47070; ({ const Value t88743[] = {Value(x02_47080), Value(y02_47081), Value(W9_47078), Value(H7_47079), Value(0.0), TX(3993), Value(0.0), Value(0.003)}; invoke(t88742, NM(61), SITE(57293), t88743, uint32_t(8)); }); });
(void)({ const Value t88744 = p_47070; ({ const Value t88745[] = {add(TX(3994), ({ const Value t88746 = element(G.MONTHS_5990, m3_47071); invoke(t88746, NM(1689), SITE(57294), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3995)}; invoke(t88744, NM(174), SITE(57295), t88745, uint32_t(5)); }); });
(void)({ const Value t88747 = p_47070; ({ const Value t88748[] = {words2_47075, Value(0.21), Value(0.222), Value(0.0235), TX(3996), TX(11), Value(500.0)}; invoke(t88747, NM(174), SITE(57296), t88748, uint32_t(7)); }); });
Value n3_47082 = element(G.DAYS_5992, m3_47071); double first4_47083 = Jmod(num(add(({ const Value t88751 = ({ const Value t88749[] = {({ const Value t88750 = get(o_47072, NM(678), SITE(57297)); truthy(t88750) ? t88750 : Value(2026.0); }), m3_47071, Value(1.0)}; construct(global(NM(768), SITE(57298)), t88749, uint32_t(3)); }); invoke(t88751, NM(2393), SITE(57299), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_47084 = ({ const Value t88752 = get(o_47072, NM(576), SITE(57300)); truthy(t88752) ? t88752 : Value(12.0); });
{ double d_47139 = 1.0;
for (; less(Value(d_47139), n3_47082, 2); (d_47139 = (d_47139 + 1.0))) {
{
double q2_47140 = ((d_47139 + first4_47083) - 1.0); double a2_47141 = (0.057 + (Jmod(q2_47140, 7.0) * 0.051)); double b_47142 = (0.178 - (double(i32((q2_47140 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t88754 = p_47070; ({ const Value t88755[] = {Value(toStr(Value(d_47139))), Value(a2_47141), Value(b_47142), Value(0.022), ((Jmod(q2_47140, 7.0) == 6.0) ? TX(3997) : TX(3998)), TX(11), Value(600.0)}; invoke(t88754, NM(174), SITE(57301), t88755, uint32_t(7)); }); });
if (less(Value(d_47139), t_47084, 0)) {
(void)({ const Value t88756 = p_47070; ({ const Value t88757[] = {listed({listed({Value((a2_47141 - 0.012)), Value((b_47142 - 0.001))}), listed({Value((a2_47141 + 0.012)), Value((b_47142 + 0.016))})}), TX(3999), Value(0.0025)}; invoke(t88756, NM(117), SITE(57302), t88757, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// at19 176576
Value f6034(Value id_47265, Value P15_47229) { 
return element(get(P15_47229, NM(81), SITE(57547)), id_47265);
}
// function 177495
Value w6114(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47511 = c.fn->held_()[0]; const double v_47510 = num(c.fn->held_()[1]);  Value p2_47517 = c[0]; 
(void)({ const Value t89710 = p2_47517; ({ const Value t89711[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t89710, NM(239), SITE(57908), t89711, uint32_t(3)); }); });
(void)({ const Value t89712[] = {p2_47517, Value(Jmax(0.14, (num(y_47511) - 0.035))), Value((0.4 + (0.4 * v_47510)))}; call(G.jack_2419, undefined, t89712, uint32_t(3)); });
(void)({ const Value t89713[] = {p2_47517, Value(Jmax(0.14, (num(y_47511) - 0.035)))}; call(G.wood3_6048, undefined, t89713, uint32_t(2)); });
return undefined;
}
// function 178142
Value w6191(const Call& c) { (void)c;   const Value t_47741 = c.fn->held_()[0]; const Value d_47742 = c.fn->held_()[1];  Value p3_47762 = c[0]; 
double pk_47763 = ((Jmod(num(t_47741), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_47741) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t90321 = p3_47762; ({ const Value t90322[] = {TX(4376), f6183(listed({Value(172.0), Value(96.0), Value(52.0)}), d_47742), Value(0.0)}; invoke(t90321, NM(550), SITE(58204), t90322, uint32_t(3)); }); });
(void)({ const Value t90323 = p3_47762; ({ const Value t90324[] = {Value(0.065), Value((0.11 - pk_47763)), Value(0.024), f6183(listed({Value(172.0), Value(96.0), Value(52.0)}), d_47742), Value(0.0)}; invoke(t90323, NM(171), SITE(58205), t90324, uint32_t(5)); }); });
(void)({ const Value t90325 = p3_47762; ({ const Value t90326[] = {Value(0.07), Value((0.135 - pk_47763)), Value(0.01), f6183(listed({Value(200.0), Value(44.0), Value(36.0)}), d_47742), Value(0.0)}; invoke(t90325, NM(171), SITE(58206), t90326, uint32_t(5)); }); });
for (Walk t90327(listed({Value((-0.01)), Value(0.02)})); t90327.next();) { Value a2_47764 = t90327.now();
(void)({ const Value t90328 = p3_47762; ({ const Value t90329[] = {listed({listed({a2_47764, Value(0.03)}), listed({a2_47764, Value((-0.01))})}), f6183(listed({Value(200.0), Value(150.0), Value(60.0)}), d_47742), Value(0.006)}; invoke(t90328, NM(117), SITE(58207), t90329, uint32_t(3)); }); });
}
return undefined;
}
// function 178970
Value w6259(const Call& c) { (void)c;   const Value dim15_47917 = c.fn->held_()[0];  Value p3_48024 = c[0]; 
(void)({ const Value t91074 = p3_48024; ({ const Value t91075[] = {Value(0.0), Value(0.0), Value(0.31), TX(1913)}; invoke(t91074, NM(171), SITE(58597), t91075, uint32_t(4)); }); });
(void)({ const Value t91076 = p3_48024; ({ const Value t91077[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t91078[] = {TX(1900)}; call(dim15_47917, undefined, t91078, uint32_t(1)); })}; invoke(t91076, NM(171), SITE(58598), t91077, uint32_t(4)); }); });
return undefined;
}
// function 179700
Value w6312(const Call& c) { (void)c;     Value p3_48163 = c[0]; 
(void)({ const Value t91597 = p3_48163; ({ const Value t91598[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4568), Value(0.0)}; invoke(t91597, NM(61), SITE(58882), t91598, uint32_t(6)); }); });
(void)({ const Value t91599 = p3_48163; ({ const Value t91600[] = {TX(4588), Value(0.095), Value(0.19), Value(0.03), TX(4550)}; invoke(t91599, NM(174), SITE(58883), t91600, uint32_t(5)); }); });
(void)({ const Value t91601 = p3_48163; ({ const Value t91602[] = {TX(4589), Value(0.095), Value(0.13), Value(0.03), TX(4550)}; invoke(t91601, NM(174), SITE(58884), t91602, uint32_t(5)); }); });
(void)({ const Value t91603 = p3_48163; ({ const Value t91604[] = {TX(4590), Value(0.095), Value(0.09), Value(0.03), TX(4550)}; invoke(t91603, NM(174), SITE(58885), t91604, uint32_t(5)); }); });
(void)({ const Value t91605 = p3_48163; ({ const Value t91606[] = {TX(4591), Value(0.095), Value(0.05), Value(0.03), TX(4550)}; invoke(t91605, NM(174), SITE(58886), t91606, uint32_t(5)); }); });
return undefined;
}
// fx 181079
Value w6453(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48575 = c.fn->held_()[0]; const double t0_48567 = num(c.fn->held_()[1]); const double x02_48568 = num(c.fn->held_()[2]); const Value G22_48565 = c.fn->held_()[3];  Value x__48582 = c[0]; Value V5_48583 = c[1]; 
if (truthy(({ const Value t92509[] = {t_48575, Value((t0_48567 + 0.28)), Value((t0_48567 + 1.6))}; call(G.on7_6196, undefined, t92509, uint32_t(3)); }))) {
(void)({ const Value t92510[] = {x__48582, ({ const Value t92511 = V5_48583; ({ const Value t92512[] = {add(f6448(t_48575, x02_48568, G22_48565, t0_48567), Value(0.4))}; invoke(t92511, NM(477), SITE(59421), t92512, uint32_t(1)); }); }), Value(({ Value t92513 = get(V5_48583, NM(8), SITE(59422)); (num(t92513) - (0.04 * num(get(V5_48583, NM(152), SITE(59423))))); })), get(V5_48583, NM(152), SITE(59424)), t_48575, Value(16.0), Value(0.9)}; call(G.sparks2_6015, undefined, t92510, uint32_t(7)); });
}
return undefined;
}
// function 181139
Value w6474(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48634 = c.fn->held_()[0]; const Value up6_48638 = c.fn->held_()[1]; const bool off3_48639 = truthy(c.fn->held_()[2]);  Value p2_48646 = c[0]; 
return ({ const Value t92638[] = {p2_48646, t_48634, up6_48638, Value(off3_48639), Value(function(w6475, "", 1, {}, 2))}; call(G.loader_6209, undefined, t92638, uint32_t(5)); });
}
// build8 181881
Value f6640(Value id_49281, Value c2_49282) { Globals& G = *now_; 
Value b_49283 = (truthy(get(c2_49282, NM(295), SITE(60209))) ? ({ const Value t93777[] = {f6643(id_49281, c2_49282)}; call(G.half4_6269, undefined, t93777, uint32_t(1)); }) : f6643(id_49281, c2_49282)); Value a2_49284 = (equal(get(c2_49282, NM(425), SITE(60212)), TX(3154)) ? ({ Obj* t93778 = object(2); copyInto(t93778, b_49283); t93778->put(NM(210), ({ const Value t93779 = get(b_49283, NM(210), SITE(60210)); ({ const Value t93780[] = {Value(function(w6641, "", 1, {}, 2))}; invoke(t93779, NM(70), SITE(60211), t93780, uint32_t(1)); }); })); Value{t93778}; }) : b_49283); Value q2_49285 = ({ const Value t93785 = ({ const Value t93781 = get(get(c2_49282, NM(703), SITE(60213)), NM(461), SITE(60214)); truthy(t93781) ? t93781 : Value((equal(get(get(c2_49282, NM(703), SITE(60215)), NM(83), SITE(60216)), TX(766)) && equal(id_49281, TX(1563)))); }); !truthy(t93785) ? t93785 : ({ Value t93783; t93783 = ({ const Value t93784 = element(G.FITS_6271, id_49281); if (t93784.none()) goto L93782; element(t93784, get(c2_49282, NM(425), SITE(60217))); }); L93782: t93783; }); });
return (truthy(q2_49285) ? ({ Obj* t93786 = object(2); copyInto(t93786, a2_49284); t93786->put(NM(210), ({ const Value t93787 = get(a2_49284, NM(210), SITE(60218)); ({ const Value t93788[] = {Value(function(w6642, "", 1, {id_49281, q2_49285}, 2))}; invoke(t93787, NM(16), SITE(60219), t93788, uint32_t(1)); }); })); Value{t93786}; }) : a2_49284);
}
// function 182899
Value w6664(const Call& c) { (void)c;   const Value st6_49394 = c.fn->held_()[0]; const Value q2_49396 = c.fn->held_()[1]; const Value id_49395 = c.fn->held_()[2];   
return ({ const bool t93981 = equal(get(st6_49394, NM(2238), SITE(60331)), q2_49396); !t93981 ? Value(t93981) : f6663(0.0, id_49395, st6_49394, q2_49396); });
}
// view 184322
Value w6679(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_49482 = c.fn->held_()[0]; const Value B14_49483 = c.fn->held_()[1]; const Value f3_49476 = c.fn->held_()[2]; const Value G22_49473 = c.fn->held_()[3]; const Value C7_49484 = c.fn->held_()[4]; const double sill3_49487 = num(c.fn->held_()[5]); const Value D11_49485 = c.fn->held_()[6]; const Value e_49477 = c.fn->held_()[7]; const Value P15_49472 = c.fn->held_()[8];  Value t_49488 = c[0]; 
return (truthy(({ const Value t94164[] = {t_49488, A3_49482, B14_49483}; call(G.on11_6340, undefined, t94164, uint32_t(3)); })) ? listed({({ const Value t94155[] = {add(get(f3_49476, NM(7), SITE(60485)), Value(0.28)), Value((num(get(G22_49473, NM(2134), SITE(60486))) - 0.1)), ({ const Value t94156[] = {t_49488, add(A3_49482, Value(0.6)), Value((num(B14_49483) - 0.3))}; call(G.S41_6339, undefined, t94156, uint32_t(3)); })}; call(G.mix29_6336, undefined, t94155, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t94163[] = {t_49488, B14_49483, C7_49484}; call(G.on11_6340, undefined, t94163, uint32_t(3)); })) ? listed({({ const Value t94157[] = {add(get(G22_49473, NM(186), SITE(60487)), Value(0.5)), Value((num(get(G22_49473, NM(186), SITE(60488))) - 0.45)), ({ const Value t94158[] = {t_49488, B14_49483, C7_49484}; call(G.S41_6339, undefined, t94158, uint32_t(3)); })}; call(G.mix29_6336, undefined, t94157, uint32_t(3)); }), Value(sill3_49487), Value(2.7)}) : (truthy(({ const Value t94162[] = {t_49488, C7_49484, D11_49485}; call(G.on11_6340, undefined, t94162, uint32_t(3)); })) ? listed({({ const Value t94159[] = {add(get(e_49477, NM(7), SITE(60489)), Value(0.5)), add(get(e_49477, NM(7), SITE(60490)), Value(0.12)), ({ const Value t94160[] = {t_49488, C7_49484, add(C7_49484, Value(1.6))}; call(G.S41_6339, undefined, t94160, uint32_t(3)); })}; call(G.mix29_6336, undefined, t94159, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t94161[] = {P15_49472, G22_49473}; call(G.look5_6350, undefined, t94161, uint32_t(2)); }))));
}
// function 184339
Value w6685(const Call& c) { (void)c;   const double w_49514 = num(c.fn->held_()[0]);  Value p2_49516 = c[0]; 
(void)({ const Value t94216 = p2_49516; ({ const Value t94217[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_49514)), TX(448), Value(0.0)}; invoke(t94216, NM(61), SITE(60542), t94217, uint32_t(6)); }); });
if ((w_49514 > 0.3)) {
{
(void)({ const Value t94218 = p2_49516; ({ const Value t94219[] = {Value(0.2), Value((0.9 * w_49514)), Value(1.2), Value(0.05), TX(1840), Value(0.0)}; invoke(t94218, NM(61), SITE(60543), t94219, uint32_t(6)); }); });
{ double n3_49517 = 0.0;
for (; (n3_49517 < 5.0); (n3_49517 = (n3_49517 + 1.0))) {
(void)({ const Value t94221 = p2_49516; ({ const Value t94222[] = {Value((0.26 + (n3_49517 * 0.22))), Value(((0.9 * w_49514) + 0.05)), Value(0.1), Value((0.16 * w_49514)), ({ Value t94223 = listed({TX(4447), TX(4161), TX(4448), TX(1834), TX(4179)}); element(t94223, n3_49517); }), Value(0.0)}; invoke(t94221, NM(61), SITE(60544), t94222, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t94224 = p2_49516; ({ const Value t94225[] = {Value(0.0), Value((2.03 * w_49514)), Value(1.66), Value(0.05), TX(4454), Value(0.0)}; invoke(t94224, NM(61), SITE(60545), t94225, uint32_t(6)); }); });
return undefined;
}
// function 184422
Value w6700(const Call& c) { (void)c;   const Value G22_49558 = c.fn->held_()[0]; const Value d_49556 = c.fn->held_()[1]; const Value t_49575 = c.fn->held_()[2];  Value p2_49585 = c[0]; 
return f6669(p2_49585, G22_49558, get(d_49556, NM(302), SITE(60650)), t_49575);
}
// function 184435
Value w6707(const Call& c) { (void)c;   const Value q2_49596 = c.fn->held_()[0];  Value o2_49600 = c[0]; 
return Value(({ Value t94410 = get(o2_49600, NM(80), SITE(60691)); equal(t94410, get(q2_49596, NM(80), SITE(60692))); }));
}
// screenful 195032
Value f6852() { Globals& G = *now_; 
Value k_50155 = (truthy(call(G.away2_7077, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_6961, undefined, nullptr, uint32_t(0))); Value n3_50156 = (truthy(k_50155) ? element(get(G.S43_6763, NM(233), SITE(61966)), k_50155) : Value(0.0)); Value hands2_50157 = ({ const Value t95795 = get(G.body2_6737, NM(18), SITE(61967)); ({ const Value t95796[] = {TX(5058)}; invoke(t95795, NM(2082), SITE(61968), t95796, uint32_t(1)); }); }); Value see3_50158 = (truthy(({ const bool t95797 = !truthy(k_50155); t95797 ? Value(t95797) : hands2_50157; })) ? Value(0.0) : (equal(n3_50156, Value(3.0)) ? Value(2.0) : get(get(G.S43_6763, NM(2566), SITE(61969)), NM(1090), SITE(61970)))); Value veil4_50159 = ({ const Value t95804 = ({ const Value t95801 = ({ const bool t95798 = ((equal(see3_50158, Value(2.0)) && (equal(n3_50156, Value(1.0)) || equal(n3_50156, Value(2.0)))) && equal(get(get(G.S43_6763, NM(2566), SITE(61971)), NM(2567), SITE(61972)), Value(1.0))); !t95798 ? Value(t95798) : get(G.tallScreen_6978, NM(2568), SITE(61973)); }); !truthy(t95801) ? t95801 : Value(!truthy(({ const Value t95799 = get(G.body2_6737, NM(18), SITE(61974)); ({ const Value t95800[] = {TX(5116)}; invoke(t95799, NM(2082), SITE(61975), t95800, uint32_t(1)); }); }))); }); !truthy(t95804) ? t95804 : Value(!truthy(({ const Value t95802 = get(G.body2_6737, NM(18), SITE(61976)); ({ const Value t95803[] = {TX(5117)}; invoke(t95802, NM(2082), SITE(61977), t95803, uint32_t(1)); }); }))); }); bool bare6_50160 = (equal(see3_50158, Value(2.0)) && !truthy(veil4_50159)); Value more8_50161 = ({ const Value t95808 = ({ const bool t95805 = (!truthy(n3_50156) && bare6_50160); !t95805 ? Value(t95805) : get(G.tallScreen_6978, NM(2568), SITE(61978)); }); !truthy(t95808) ? t95808 : ({ const Value t95806 = get(G.body2_6737, NM(18), SITE(61979)); ({ const Value t95807[] = {TX(5117)}; invoke(t95806, NM(2082), SITE(61980), t95807, uint32_t(1)); }); }); }); Value at19_50162 = add(add(add(add(add(add(add(n3_50156, TX(254)), see3_50158), TX(254)), k_50155), Value(bare6_50160)), veil4_50159), more8_50161);
{
(void)({ const Value t95809 = get(G.body2_6737, NM(18), SITE(61981)); ({ const Value t95810[] = {TX(5118), Value(equal(get(G.S43_6763, NM(495), SITE(61982)), Value(12.0)))}; invoke(t95809, NM(19), SITE(61983), t95810, uint32_t(2)); }); });
if (({ bool t95813 = equal(get(G.S43_6763, NM(495), SITE(61984)), Value(15.0)); !equal(Value(t95813), ({ const Value t95811 = get(G.body2_6737, NM(18), SITE(61985)); ({ const Value t95812[] = {TX(5119)}; invoke(t95811, NM(2082), SITE(61986), t95812, uint32_t(1)); }); })); })) {
{
(void)({ const Value t95814 = get(G.body2_6737, NM(18), SITE(61987)); ({ const Value t95815[] = {TX(5119), Value(equal(get(G.S43_6763, NM(495), SITE(61988)), Value(15.0)))}; invoke(t95814, NM(19), SITE(61989), t95815, uint32_t(2)); }); });
(void)({ Value t95818 = G.tour_7080; ({ const double t95817 = ({ const double t95816 = 0.0; set(G.strip5_6755, NM(1822), Value(t95816), SITE(61990)); t95816; }); set(t95818, NM(1822), Value(t95817), SITE(61991)); t95817; }); });
(void)({ Value t95821 = get(G.mini_6751, NM(103), SITE(61994)); ({ const bool t95820 = ({ const bool t95819 = true; set(get(G.tach_6749, NM(103), SITE(61992)), NM(2569), Value(t95819), SITE(61993)); t95819; }); set(t95821, NM(2569), Value(t95820), SITE(61995)); t95820; }); });
}
}
Value r4_50163 = ({ const bool t95823 = ((less(global(NM(10), SITE(61996)), Value(520.0), 2) && !equal(get(G.S43_6763, NM(603), SITE(61997)), TX(2385))) && !truthy(call(G.away2_7077, undefined, nullptr, uint32_t(0)))); !t95823 ? Value(t95823) : ({ const Value t95822 = hands2_50157; truthy(t95822) ? t95822 : Value((bare6_50160 && less(n3_50156, Value(3.0), 0))); }); });
if (!equal(r4_50163, ({ const Value t95824 = get(G.body2_6737, NM(18), SITE(61998)); ({ const Value t95825[] = {TX(5120)}; invoke(t95824, NM(2082), SITE(61999), t95825, uint32_t(1)); }); }))) {
{
(void)({ const Value t95826 = get(G.body2_6737, NM(18), SITE(62000)); ({ const Value t95827[] = {TX(5120), Value(!!truthy(r4_50163))}; invoke(t95826, NM(19), SITE(62001), t95827, uint32_t(2)); }); });
(void)({ Value t95830 = G.tour_7080; ({ const double t95829 = ({ const double t95828 = 0.0; set(G.strip5_6755, NM(1822), Value(t95828), SITE(62002)); t95828; }); set(t95830, NM(1822), Value(t95829), SITE(62003)); t95829; }); });
(void)({ Value t95833 = get(G.mini_6751, NM(103), SITE(62006)); ({ const bool t95832 = ({ const bool t95831 = true; set(get(G.tach_6749, NM(103), SITE(62004)), NM(2569), Value(t95831), SITE(62005)); t95831; }); set(t95833, NM(2569), Value(t95832), SITE(62007)); t95832; }); });
}
}
}
if (equal(get(G.screenful_8466, NM(81), SITE(62008)), at19_50162)) {
return undefined;
}
(void)({ const Value t95834 = at19_50162; set(G.screenful_8466, NM(81), t95834, SITE(62009)); t95834; });
(void)({ const Value t95835 = more8_50161; set(G.HUD_71, NM(147), t95835, SITE(62010)); t95835; });
(void)({ Value t95837 = G.HUD_71; ({ const Value t95836 = (truthy(more8_50161) ? Value(1.0) : n3_50156); set(t95837, NM(551), t95836, SITE(62011)); t95836; }); });
(void)({ Value t95839 = get(G.body2_6737, NM(105), SITE(62013)); ({ const Value t95838 = get(G.HUD_71, NM(551), SITE(62012)); set(t95839, NM(2570), t95838, SITE(62014)); t95838; }); });
(void)({ const Value t95840 = see3_50158; set(get(G.body2_6737, NM(105), SITE(62015)), NM(1439), t95840, SITE(62016)); t95840; });
(void)({ const Value t95841 = get(G.body2_6737, NM(18), SITE(62017)); ({ const Value t95842[] = {TX(1949), Value(!!bare6_50160)}; invoke(t95841, NM(19), SITE(62018), t95842, uint32_t(2)); }); });
(void)({ const Value t95843 = get(G.body2_6737, NM(18), SITE(62019)); ({ const Value t95844[] = {TX(2594), Value(!!truthy(veil4_50159))}; invoke(t95843, NM(19), SITE(62020), t95844, uint32_t(2)); }); });
(void)({ const Value t95845 = get(G.body2_6737, NM(18), SITE(62021)); ({ const Value t95846[] = {TX(5121), Value(!!truthy(get(G.HUD_71, NM(539), SITE(62022))))}; invoke(t95845, NM(19), SITE(62023), t95846, uint32_t(2)); }); });
(void)({ const Value t95847 = get(G.body2_6737, NM(18), SITE(62024)); ({ const Value t95848[] = {TX(3015), Value(!!(bare6_50160 && equal(see3_50158, Value(2.0))))}; invoke(t95847, NM(19), SITE(62025), t95848, uint32_t(2)); }); });
(void)({ Value t95851 = get(({ const Value t95849[] = {TX(5122)}; call(G.__6736, undefined, t95849, uint32_t(1)); }), NM(2571), SITE(62026)); ({ const Value t95850 = element(G.MUCH_6960, n3_50156); set(t95851, NM(109), t95850, SITE(62027)); t95850; }); });
(void)({ const Value t95853 = ({ const Value t95852[] = {TX(5122)}; call(G.__6736, undefined, t95852, uint32_t(1)); }); ({ const Value t95854[] = {TX(64), add(TX(5123), element(G.MUCH_6960, n3_50156))}; invoke(t95853, NM(106), SITE(62028), t95854, uint32_t(2)); }); });
(void)({ Value t95857 = G.tour_7080; ({ const double t95856 = ({ const double t95855 = 0.0; set(G.strip5_6755, NM(1822), Value(t95855), SITE(62029)); t95855; }); set(t95857, NM(1822), Value(t95856), SITE(62030)); t95856; }); });
(void)({ Value t95860 = get(G.mini_6751, NM(103), SITE(62033)); ({ const bool t95859 = ({ const bool t95858 = true; set(get(G.tach_6749, NM(103), SITE(62031)), NM(2569), Value(t95858), SITE(62032)); t95858; }); set(t95860, NM(2569), Value(t95859), SITE(62034)); t95859; }); });
return undefined;
}
Value w6852(const Call& c) { (void)c;  return Value(f6852()); }
// people8 197354
Value f6904(Value t_50349, double dt_50350) { Globals& G = *now_; 
Value sc_50351 = (equal(get(G.S43_6763, NM(1221), SITE(63503)), TX(52)) ? get(G.strip5_6755, NM(2202), SITE(63502)) : null); Value out10_50352 = ({ const Value t97155 = ({ Value t97153; t97153 = ({ const Value t97154 = sc_50351; if (t97154.none()) goto L97152; get(t97154, NM(2628), SITE(63504)); }); L97152: t97153; }); truthy(t97155) ? t97155 : Value(0.0); }); Value jet_50353 = ({ const Value t97159 = ({ Value t97157; t97157 = ({ const Value t97158 = sc_50351; if (t97158.none()) goto L97156; get(t97158, NM(1800), SITE(63505)); }); L97156: t97157; }); truthy(t97159) ? t97159 : Value(0.0); });
if (!equal(jet_50353, G.wasJet_7185)) {
(void)({ const Value t97160 = G.host4_6744; ({ const Value t97161[] = {TX(3009), made(SHAPE(1209), {Value(77.0), (G.wasJet_7185 = jet_50353)})}; invoke(t97160, NM(2528), SITE(63506), t97161, uint32_t(2)); }); });
}
if ((!equal(out10_50352, G.wasOut_7184) && (((std::fabs((num(out10_50352) - num(G.wasOut_7184))) > 0.02) || equal(out10_50352, Value(1.0))) || equal(out10_50352, Value(0.0))))) {
{
(void)({ const Value t97162 = G.host4_6744; ({ const Value t97163[] = {TX(3009), made(SHAPE(1209), {Value(74.0), out10_50352})}; invoke(t97162, NM(2528), SITE(63507), t97163, uint32_t(2)); }); });
if (equal(out10_50352, Value(1.0))) {
(void)({ const Value t97164 = G.stand8_6746; ({ const Value t97165[] = {TX(5349)}; invoke(t97164, NM(220), SITE(63508), t97165, uint32_t(1)); }); });
}
(void)(G.wasOut_7184 = out10_50352);
}
}
Value m3_50354 = (equal(get(G.S43_6763, NM(1221), SITE(63511)), TX(52)) ? get(get(G.strip5_6755, NM(2202), SITE(63509)), NM(1778), SITE(63510)) : null);
if (!equal(m3_50354, G.man3_7182)) {
{
(void)(G.man3_7182 = m3_50354);
(void)(G.gone_7183 = false);
if (truthy(m3_50354)) {
(void)({ const Value t97166 = G.stand8_6746; ({ const Value t97167[] = {TX(3020)}; invoke(t97166, NM(220), SITE(63512), t97167, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t97175 = ({ const Value t97171 = ({ const Value t97169 = ({ const Value t97168 = G.man3_7182; !truthy(t97168) ? t97168 : Value(!G.gone_7183); }); !truthy(t97169) ? t97169 : get(G.man3_7182, NM(806), SITE(63513)); }); !truthy(t97171) ? t97171 : Value(({ Value t97170 = get(G.man3_7182, NM(152), SITE(63514)); less(t97170, Value((num(lengthOf(get(G.man3_7182, NM(806), SITE(63515)), SITE(63516))) - 2.0)), 3); })); }); !truthy(t97175) ? t97175 : Value(equal(({ Value t97173; t97173 = ({ const Value t97174 = get(G.man3_7182, NM(124), SITE(63517)); if (t97174.none()) goto L97172; get(t97174, NM(1127), SITE(63518)); }); L97172: t97173; }), TX(501))); }))) {
{
(void)(G.gone_7183 = true);
(void)({ const Value t97176 = G.stand8_6746; ({ const Value t97177[] = {TX(501)}; invoke(t97176, NM(220), SITE(63519), t97177, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t97179 = ({ const bool t97178 = equal(get(G.S43_6763, NM(1221), SITE(63520)), TX(3062)); !t97178 ? Value(t97178) : get(G.S43_6763, NM(2547), SITE(63521)); }); !truthy(t97179) ? t97179 : Value(!truthy(call(G.away2_7077, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_7080, NM(500), SITE(63522)))) {
(void)({ const Value t97180 = G.tour_7080; invoke(t97180, NM(137), SITE(63523), nullptr, uint32_t(0)); });
}
Value w_50355 = get(G.tour_7080, NM(500), SITE(63524)); double o_50356 = ({ Value t97182 = G.station4_6747; ({ const double t97181 = (double(i32(num(get(G.station4_6747, NM(126), SITE(63525)))) | i32(0.0)) + 1.0); set(t97182, NM(126), Value(t97181), SITE(63526)); t97181; }); });
if (((Jmod(o_50356, 15.0) == 1.0) || !truthy(get(G.station4_6747, NM(756), SITE(63527))))) {
(void)({ Value t97186 = G.station4_6747; ({ const Value t97185 = ({ const Value t97183 = w_50355; ({ const Value t97184[] = {get(G.tour_7080, NM(1911), SITE(63528)), get(G.tour_7080, NM(488), SITE(63529))}; invoke(t97183, NM(81), SITE(63530), t97184, uint32_t(2)); }); }); set(t97186, NM(756), t97185, SITE(63531)); t97185; }); });
}
Value a2_50357 = get(G.station4_6747, NM(756), SITE(63532));
{
double f3_50358 = (truthy(({ Value t97188; t97188 = ({ const Value t97189 = get(G.tour_7080, NM(1595), SITE(63534)); if (t97189.none()) goto L97187; get(t97189, NM(2630), SITE(63535)); }); L97187: t97188; })) ? (truthy(get(G.tour_7080, NM(2629), SITE(63533))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_50358), get(G.station4_6747, NM(149), SITE(63536))) || (Jmod(o_50356, 90.0) == 2.0))) {
{
(void)({ const double t97190 = f3_50358; set(G.station4_6747, NM(149), Value(t97190), SITE(63537)); t97190; });
(void)({ const Value t97191 = G.host4_6744; ({ const Value t97192[] = {TX(3009), made(SHAPE(1209), {Value(83.0), Value(f3_50358)})}; invoke(t97191, NM(2528), SITE(63538), t97192, uint32_t(2)); }); });
}
}
}
(void)({ Value t97197 = G.station4_6747; ({ const bool t97196 = equal(({ Value t97194; t97194 = ({ const Value t97195 = get(get(G.tour_7080, NM(710), SITE(63539)), NM(779), SITE(63540)); if (t97195.none()) goto L97193; get(t97195, NM(83), SITE(63541)); }); L97193: t97194; }), TX(55)); set(t97197, NM(2631), Value(t97196), SITE(63542)); t97196; }); });
(void)({ const Value t97198 = G.station4_6747; ({ const Value t97199[] = {({ Obj* t97200 = object(18); copyInto(t97200, get(G.tour_7080, NM(710), SITE(63543))); t97200->put(NM(450), (equal(({ Value t97207; t97207 = ({ const Value t97208 = get(get(G.tour_7080, NM(710), SITE(63550)), NM(779), SITE(63551)); if (t97208.none()) goto L97206; get(t97208, NM(83), SITE(63552)); }); L97206: t97207; }), TX(55)) ? Value(({ Value t97205 = ({ const Value t97201 = get(get(G.tour_7080, NM(710), SITE(63544)), NM(450), SITE(63545)); truthy(t97201) ? t97201 : Value(0.0); }); (num(t97205) * (truthy(({ Value t97203; t97203 = ({ const Value t97204 = get(G.tour_7080, NM(143), SITE(63546)); if (t97204.none()) goto L97202; get(t97204, NM(1166), SITE(63547)); }); L97202: t97203; })) ? 0.5 : 0.36)); })) : get(get(G.tour_7080, NM(710), SITE(63548)), NM(450), SITE(63549)))); t97200->put(NM(104), ({ Value t97210; t97210 = ({ const Value t97211 = get(w_50355, NM(104), SITE(63553)); if (t97211.none()) goto L97209; get(t97211, NM(80), SITE(63554)); }); L97209: t97210; })); t97200->put(NM(1991), get(t_50349, NM(1991), SITE(63555))); t97200->put(NM(489), (truthy(get(a2_50357, NM(561), SITE(63557))) ? Value(0.0) : get(a2_50357, NM(489), SITE(63556)))); t97200->put(NM(490), get(a2_50357, NM(490), SITE(63558))); t97200->put(NM(720), Value(!!truthy(get(a2_50357, NM(720), SITE(63559))))); t97200->put(NM(65), Value((truthy(get(G.tour_7080, NM(65), SITE(63560))) ? 1.0 : 0.0))); t97200->put(NM(724), ({ const Value t97212 = regex(TX(5350), ""); ({ const Value t97213[] = {get(a2_50357, NM(650), SITE(63561))}; invoke(t97212, NM(72), SITE(63562), t97213, uint32_t(1)); }); })); t97200->put(NM(1516), get(G.tour_7080, NM(1516), SITE(63563))); t97200->put(NM(500), w_50355); t97200->put(NM(1911), get(G.tour_7080, NM(1911), SITE(63564))); t97200->put(NM(488), get(G.tour_7080, NM(488), SITE(63565))); t97200->put(NM(576), get(w_50355, NM(629), SITE(63566))); t97200->put(NM(756), a2_50357); t97200->put(NM(502), get(G.tour_7080, NM(502), SITE(63567))); t97200->put(NM(1012), get(G.tour_7080, NM(2632), SITE(63568))); t97200->put(NM(2633), get(G.tour_7080, NM(450), SITE(63569))); Value{t97200}; })}; invoke(t97198, NM(2202), SITE(63570), t97199, uint32_t(1)); }); });
(void)(G.nearN_6887 = Jmod((G.nearN_6887 + 1.0), 6.0));
if (!truthy(G.nearN_6887)) {
for (Walk t97214(({ const Value t97215 = get(G.tour_7080, NM(450), SITE(63571)); truthy(t97215) ? t97215 : Value(array()); })); t97214.next();) { Value n3_50359 = t97214.now();
(void)({ const Value t97216 = G.host4_6744; ({ const Value t97217[] = {TX(1125), n3_50359}; invoke(t97216, NM(2528), SITE(63572), t97217, uint32_t(2)); }); });
}
}
for (Walk t97218(({ const Value t97223 = ({ Value t97220; t97220 = ({ const Value t97221 = get(G.tour_7080, NM(1449), SITE(63573)); if (t97221.none()) goto L97219; ({ const Value t97222[] = {Value(0.0)}; invoke(t97221, NM(526), SITE(63574), t97222, uint32_t(1)); }); }); L97219: t97220; }); truthy(t97223) ? t97223 : Value(array()); })); t97218.next();) { Value n3_50360 = t97218.now();
{
if ((!G.airless_6776 && ((equal(get(n3_50360, NM(478), SITE(63575)), TX(751)) || equal(get(n3_50360, NM(478), SITE(63576)), TX(622))) || equal(get(n3_50360, NM(478), SITE(63577)), TX(1965))))) {
(void)({ const Value t97224 = G.host4_6744; ({ const Value t97225[] = {get(n3_50360, NM(478), SITE(63578)), n3_50360}; invoke(t97224, NM(2528), SITE(63579), t97225, uint32_t(2)); }); });
}
if ((!equal(get(n3_50360, NM(478), SITE(63580)), TX(751)) && !equal(get(n3_50360, NM(478), SITE(63581)), TX(622)))) {
(void)({ const Value t97226 = G.station4_6747; ({ const Value t97227[] = {n3_50360}; invoke(t97226, NM(1415), SITE(63582), t97227, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_7080, NM(1083), SITE(63583)))) {
(void)({ const Value t97228 = G.station4_6747; ({ const Value t97229[] = {get(G.tour_7080, NM(1083), SITE(63584)), get(G.tour_7080, NM(256), SITE(63585))}; invoke(t97228, NM(1083), SITE(63586), t97229, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_6747, NM(149), SITE(63587)))) {
{
(void)({ const double t97230 = 0.0; set(G.station4_6747, NM(149), Value(t97230), SITE(63588)); t97230; });
(void)({ const Value t97231 = G.host4_6744; ({ const Value t97232[] = {TX(3009), made(SHAPE(1209), {Value(83.0), Value(0.0)})}; invoke(t97231, NM(2528), SITE(63589), t97232, uint32_t(2)); }); });
}
}
(void)({ const Value t97233 = G.station4_6747; ({ const Value t97234[] = {made(SHAPE(943), {Value(true)})}; invoke(t97233, NM(2202), SITE(63590), t97234, uint32_t(1)); }); });
}
}
{
bool road7_50361 = equal(get(G.S43_6763, NM(1221), SITE(63591)), TX(3062)); double off3_50362 = (road7_50361 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t97239 = ({ const Value t97238 = ({ Value t97236; t97236 = ({ const Value t97237 = get(G.tour_7080, NM(1098), SITE(63592)); if (t97237.none()) goto L97235; get(t97237, NM(442), SITE(63593)); }); L97235: t97236; }); truthy(t97238) ? t97238 : Value(0.0); }); (num(t97239) / num(get(G.STOP_1480, NM(442), SITE(63594)))); }))))) / 20.0) : 0.0); bool foot8_50363 = ((road7_50361 && !!truthy(get(G.tour_7080, NM(143), SITE(63595)))) || ((equal(get(G.S43_6763, NM(1221), SITE(63596)), TX(52)) && !!truthy(({ Value t97241; t97241 = ({ const Value t97242 = get(G.strip5_6755, NM(2202), SITE(63597)); if (t97242.none()) goto L97240; get(t97242, NM(1778), SITE(63598)); }); L97240: t97241; }))) && !truthy(get(get(G.strip5_6755, NM(2202), SITE(63599)), NM(1082), SITE(63600)))));
if ((!(off3_50362 == G.aside6_6774) || !(foot8_50363 == G.afoot_6775))) {
{
(void)(G.aside6_6774 = off3_50362);
(void)(G.afoot_6775 = foot8_50363);
(void)f6824();
}
}
}
{
Value a2_50364 = (equal(get(G.S43_6763, NM(1221), SITE(63602)), TX(3062)) ? ({ const Value t97243 = get(G.station4_6747, NM(162), SITE(63601)); !t97243.none() ? t97243 : Value(1.0); }) : Value(1.0)); bool q2_50365 = ({ bool t97244 = G.airless_6776; !(t97244 == (equal(get(G.S43_6763, NM(1221), SITE(63603)), TX(3062)) && !!truthy(get(G.station4_6747, NM(1126), SITE(63604))))); });
if ((q2_50365 || (!equal(a2_50364, G.thin3_6777) && ((std::fabs((num(a2_50364) - num(G.thin3_6777))) > 0.07) || equal(a2_50364, Value(1.0)))))) {
{
if (q2_50365) {
(void)(G.airless_6776 = !G.airless_6776);
}
(void)(G.thin3_6777 = ({ const Value t97245 = a2_50364; truthy(t97245) ? t97245 : Value(1.0); }));
(void)f6824();
}
}
}
if (((equal(get(G.S43_6763, NM(1221), SITE(63605)), TX(52)) && equal(get(t_50349, NM(1912), SITE(63606)), Value(2.0))) && less(({ const Value t97250 = ({ Value t97247; t97247 = ({ const Value t97249 = ({ const Value t97248 = get(G.strip5_6755, NM(2202), SITE(63607)); if (t97248.none()) goto L97246; get(t97248, NM(2039), SITE(63608)); }); if (t97249.none()) goto L97246; get(t97249, NM(376), SITE(63609)); }); L97246: t97247; }); truthy(t97250) ? t97250 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t97251 = G.stand8_6746; ({ const Value t97252[] = {TX(5351)}; invoke(t97251, NM(220), SITE(63610), t97252, uint32_t(1)); }); });
}
if (truthy(({ const Value t97253 = call(G.racing_6788, undefined, nullptr, uint32_t(0)); !truthy(t97253) ? t97253 : get(G.venue_7081, NM(501), SITE(63611)); }))) {
(void)({ const Value t97254 = G.pa_6745; ({ const Value t97255[] = {get(G.venue_7081, NM(80), SITE(63612))}; invoke(t97254, NM(81), SITE(63613), t97255, uint32_t(1)); }); });
}
(void)({ const Value t97256 = G.pa_6745; ({ const Value t97257[] = {({ const Value t97258 = call(G.racing_6788, undefined, nullptr, uint32_t(0)); !truthy(t97258) ? t97258 : Value(!truthy(call(G.away2_7077, undefined, nullptr, uint32_t(0)))); }), G.welcome_6790}; invoke(t97256, NM(2634), SITE(63614), t97257, uint32_t(2)); }); });
if (truthy(({ const Value t97262 = ({ const Value t97261 = ({ const Value t97260 = ({ const Value t97259 = get(G.pa_6745, NM(805), SITE(63615)); !truthy(t97259) ? t97259 : get(G.pa_6745, NM(2098), SITE(63616)); }); !truthy(t97260) ? t97260 : call(G.racing_6788, undefined, nullptr, uint32_t(0)); }); !truthy(t97261) ? t97261 : Value(!truthy(call(G.away2_7077, undefined, nullptr, uint32_t(0)))); }); !truthy(t97262) ? t97262 : Value(less(get(G.S43_6763, NM(293), SITE(63617)), Value(0.0), 1)); }))) {
{
(void)({ const bool t97263 = false; set(G.pa_6745, NM(805), Value(t97263), SITE(63618)); t97263; });
(void)call(G.welcome_6790, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t97264 = G.stand8_6746; ({ const Value t97265[] = {made(SHAPE(1244), {(truthy(({ const Value t97267 = ({ const Value t97266 = call(G.away2_7077, undefined, nullptr, uint32_t(0)); truthy(t97266) ? t97266 : Value(!truthy(get(G.S43_6763, NM(2547), SITE(63619)))); }); truthy(t97267) ? t97267 : Value(!truthy(call(G.racing_6788, undefined, nullptr, uint32_t(0)))); })) ? TX(2646) : TX(52))})}; invoke(t97264, NM(2202), SITE(63620), t97265, uint32_t(1)); }); });
(void)({ const Value t97268 = G.stand8_6746; ({ const Value t97269[] = {t_50349, Value(dt_50350), (truthy(({ const Value t97271 = get(G.S43_6763, NM(2551), SITE(63623)); !truthy(t97271) ? t97271 : Value(equal(get(t_50349, NM(1912), SITE(63624)), Value(2.0))); })) ? Value(({ Value t97270 = get(t_50349, NM(1911), SITE(63621)); (num(t97270) - num(get(f6834(t_50349), NM(1911), SITE(63622)))); })) : null)}; invoke(t97268, NM(1307), SITE(63625), t97269, uint32_t(3)); }); });
return undefined;
}
// function 1338
Value w7126(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_51119 = c.fn->held_()[0]; const Value w_51106 = c.fn->held_()[1]; const Value h4_51107 = c.fn->held_()[2];  Value n4_51121 = c[0]; Value i_51122 = c[1]; 
return ({ const Value t99376[] = {q2_51119, n4_51121, Value(((num(add(i_51122, Value(0.5))) / 4.0) * num(w_51106))), Value((num(h4_51107) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65627)), TX(11)}; call(G.label_60, undefined, t99376, uint32_t(7)); });
}
// function 2326
Value w7220(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51680 = c.fn->held_()[0]; const Value N8_51685 = c.fn->held_()[1];  Value f3_51689 = c[0]; Value i_51690 = c[1]; 
return ({ const Value t100758 = p_51680; ({ const Value t100759[] = {element(element(get(self, NM(1253), SITE(66496)), i_51690), 0.0), element(element(get(self, NM(1253), SITE(66497)), i_51690), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_51689, N8_51685}; invoke(t100758, NM(2738), SITE(66498), t100759, uint32_t(7)); }); });
}
// bowl 4988
Value w7431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53095 = c[0]; Value py2_53096 = c[1]; Value r4_53097 = c[2]; Value c0_53098 = c[3]; Value c1_53099 = c[4]; 
Value h4_53100 = ({ const Value t103771[] = {c0_53098}; call(G.hue_149, undefined, t103771, uint32_t(1)); });
if ((less(get(h4_53100, NM(117), SITE(68329)), Value(0.5), 0) && !truthy(({ const Value t103774 = ({ const Value t103773 = ({ const Value t103772 = get(self, NM(116), SITE(68330)); !truthy(t103772) ? t103772 : Value(less(get(h4_53100, NM(103), SITE(68331)), Value(0.5), 1)); }); !truthy(t103773) ? t103773 : Value(less(get(h4_53100, NM(117), SITE(68332)), Value(0.1), 1)); }); !truthy(t103774) ? t103774 : Value(less(r4_53097, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t103777 = ({ const Value t103776 = self; Value t103775 = get(t103776, NM(36), SITE(68333)); if (!truthy(t103775)) { t103775 = Value(array()); set(t103776, NM(36), t103775, SITE(68334)); } t103775; }); ({ const Value t103778[] = {listed({px3_53095, py2_53096, r4_53097})}; invoke(t103777, NM(2), SITE(68335), t103778, uint32_t(1)); }); });
(void)({ const bool t103779 = true; set(self, NM(2758), Value(t103779), SITE(68336)); t103779; });
Value n3_53101 = ({ const Value t103783 = get(self, NM(116), SITE(68337)); truthy(t103783) ? t103783 : ({ const Value t103780[] = {({ const Value t103781[] = {c0_53098, ({ const Value t103782 = get(self, NM(126), SITE(68338)); truthy(t103782) ? t103782 : TX(6163); }), Value((less(get(h4_53100, NM(103), SITE(68339)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_152, undefined, t103781, uint32_t(3)); }), TX(365), Value(0.2)}; call(G.toward_152, undefined, t103780, uint32_t(3)); }); });
(void)({ const Value t103784[] = {px3_53095, py2_53096, r4_53097, n3_53101, ({ const Value t103785[] = {n3_53101, TX(365), Value(0.17)}; call(G.toward_152, undefined, t103785, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(914), false, self), self, t103784, uint32_t(5)); });
(void)({ const bool t103786 = false; set(self, NM(2758), Value(t103786), SITE(68340)); t103786; });
return undefined;
}
// block 5181
Value w7457(const Call& c) { (void)c;     Value p_53172 = c[0]; Value S44_53173 = c[1]; Value col_53174 = c[2]; 
{ double i_53175 = 0.0;
for (; (i_53175 < 22.0); (i_53175 = (i_53175 + 1.0))) {
{
Value a2_53176 = add(({ const Value t104047 = p_53172; ({ const Value t104048[] = {S44_53173, Value((({ Value t104049 = get(S44_53173, NM(130), SITE(68507)); (num(t104049) * i_53175); }) / 22.0))}; invoke(t104047, NM(1502), SITE(68508), t104048, uint32_t(2)); }); }), Value(0.012)); double b_53177 = (num(({ const Value t104050 = p_53172; ({ const Value t104051[] = {S44_53173, Value((({ Value t104052 = get(S44_53173, NM(130), SITE(68509)); (num(t104052) * (i_53175 + 1.0)); }) / 22.0))}; invoke(t104050, NM(1502), SITE(68510), t104051, uint32_t(2)); }); })) - 0.012); Value c2_53178 = ({ const Value t104053[] = {Value(i_53175), Value((({ Value t104054 = get(S44_53173, NM(130), SITE(68511)); (num(t104054) * (i_53175 + 0.5)); }) / 22.0))}; call(col_53174, undefined, t104053, uint32_t(2)); });
if (!truthy(c2_53178)) {
continue;
}
Value q2_53179 = listed({Value(std::cos(num(a2_53176))), Value(std::sin(num(a2_53176))), Value(std::cos(b_53177)), Value(std::sin(b_53177))});
(void)({ const Value t104055 = p_53172; ({ const Value t104056[] = {listed({Value((num(element(q2_53179, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_53179, 1.0)) * 104.0))), Value((num(element(q2_53179, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_53179, 1.0)) * 128.0))), Value((num(element(q2_53179, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_53179, 3.0)) * 128.0))), Value((num(element(q2_53179, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_53179, 3.0)) * 104.0)))})}; invoke(t104055, NM(314), SITE(68512), t104056, uint32_t(1)); }); });
(void)({ const Value t104057 = c2_53178; set(get(p_53172, NM(7), SITE(68513)), NM(27), t104057, SITE(68514)); t104057; });
(void)({ const Value t104058 = get(p_53172, NM(7), SITE(68515)); invoke(t104058, NM(204), SITE(68516), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// live 6338
Value w7546(const Call& c) { Globals& G = *now_; (void)c;     Value p_53673 = c[0]; Value S44_53674 = c[1]; Value D11_53675 = c[2]; Value v_53676 = c[3]; 
Value t_53677 = get(v_53676, NM(174), SITE(69604));
(void)({ const Value t105781 = listed({({ const Value t105776[] = {t_53677, D11_53675}; call(G.press_158, undefined, t105776, uint32_t(2)); }), ({ const Value t105777[] = {t_53677}; call(G.oilP_154, undefined, t105777, uint32_t(1)); }), ({ const Value t105778[] = {t_53677}; call(G.volt_159, undefined, t105778, uint32_t(1)); }), ({ const Value t105779[] = {t_53677}; call(G.water_156, undefined, t105779, uint32_t(1)); }), ({ const Value t105780[] = {t_53677, D11_53675}; call(G.fuel_157, undefined, t105780, uint32_t(2)); })}); ({ const Value t105782[] = {Value(function(w7547, "", 2, {p_53673}, 2))}; invoke(t105781, NM(21), SITE(69605), t105782, uint32_t(1)); }); });
(void)({ const Value t105783 = p_53673; ({ const Value t105784[] = {get(v_53676, NM(38), SITE(69606)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t105785 = v_53676; ({ const Value t105786[] = {TX(6017), TX(6397)}; invoke(t105785, NM(190), SITE(69607), t105786, uint32_t(2)); }); }), ({ Obj* t105787 = object(2); copyInto(t105787, G.SANS_166); t105787->put(NM(1960), Value(15.0)); Value{t105787}; })}; invoke(t105783, NM(2732), SITE(69608), t105784, uint32_t(6)); }); });
(void)({ const Value t105788 = p_53673; ({ const Value t105789[] = {get(v_53676, NM(1110), SITE(69609)), Value(1.0), Value(68.8), Value(10.5), TX(6017), ({ Obj* t105790 = object(2); copyInto(t105790, G.SANS_166); t105790->put(NM(1960), Value(21.0)); Value{t105790}; })}; invoke(t105788, NM(2732), SITE(69610), t105789, uint32_t(6)); }); });
(void)({ const Value t105791 = p_53673; ({ const Value t105792[] = {get(v_53676, NM(2740), SITE(69611)), Value(24.0), Value(69.2), Value(6.0), TX(6395), made(SHAPE(1299), {Value(19.0)})}; invoke(t105791, NM(39), SITE(69612), t105792, uint32_t(6)); }); });
(void)({ const Value t105793 = p_53673; ({ const Value t105794[] = {Value(0.0), Value(4.0), ({ const Value t105795 = p_53673; ({ const Value t105796[] = {S44_53674, get(v_53676, NM(0), SITE(69613))}; invoke(t105795, NM(1502), SITE(69614), t105796, uint32_t(2)); }); }), TX(5537), Value(47.0), Value(4.4), TX(5562), Value(9.0)}; invoke(t105793, NM(1512), SITE(69615), t105794, uint32_t(8)); }); });
(void)({ const Value t105797 = p_53673; ({ const Value t105798[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t105799 = p_53673; ({ const Value t105800[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t105799, NM(312), SITE(69616), t105800, uint32_t(3)); }); })}; invoke(t105797, NM(349), SITE(69617), t105798, uint32_t(4)); }); });
return undefined;
}
// function 6340
Value w7547(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53673 = c.fn->held_()[0];  Value f3_53678 = c[0]; Value i_53679 = c[1]; 
Value a2_53680 = ({ const Value t105801[] = {Value(((-76.0) + (num(i_53679) * 38.0)))}; call(G.clk_137, undefined, t105801, uint32_t(1)); });
(void)({ const Value t105802 = p_53673; ({ const Value t105803[] = {Value((std::cos(num(a2_53680)) * 68.0)), Value((4.0 + (std::sin(num(a2_53680)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_53678, TX(5562), Value(0.12)}; invoke(t105802, NM(2738), SITE(69618), t105803, uint32_t(8)); }); });
return undefined;
}
// function 6465
Value w7562(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53721 = c.fn->held_()[0];  Value i_53729 = c[0]; Value f3_53730 = c[1]; 
return ({ const Value t105983 = self; ({ const Value t105984[] = {p_53721, Value(1.0), f3_53730, TX(6584), Value(14.0)}; invoke(t105983, NM(1726), SITE(69739), t105984, uint32_t(5)); }); });
}
// lights 7409
Value w7656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54225 = c[0]; Value L5_54226 = c[1]; Value kind3_54227 = c[2]; Value D11_54228 = c[3]; Value f3_54229 = c[4]; Value now4_54230 = c[5]; Value flash4_54231 = c[6]; Value on14_54232 = c[7]; 
Value one11_54233 = ({ Value t107314; t107314 = ({ const Value t107315 = get(L5_54226, NM(2767), SITE(70990)); if (t107315.none()) goto L107313; element(t107315, 0.0); }); L107313: t107314; }); Value own9_54234 = (truthy(({ Value t107320; t107320 = ({ const Value t107321 = one11_54233; if (t107321.none()) goto L107319; get(t107321, NM(61), SITE(70997)); }); L107319: t107320; })) ? get(one11_54233, NM(302), SITE(70991)) : (truthy(one11_54233) ? ({ Value t107318 = get(one11_54233, NM(7), SITE(70992)); add(t107318, Value(({ Value t107317 = ({ const Value t107316 = get(get(self, NM(846), SITE(70993)), NM(7), SITE(70994)); truthy(t107316) ? t107316 : Value(0.0); }); (num(t107317) * num(get(L5_54226, NM(152), SITE(70995)))); }))); }) : get(L5_54226, NM(331), SITE(70996)))); Value R6_54235 = (truthy(get(L5_54226, NM(802), SITE(71005))) ? get(L5_54226, NM(295), SITE(70998)) : (truthy(get(self, NM(991), SITE(71004))) ? Value(({ double t107322 = (num(get(L5_54226, NM(997), SITE(70999))) / 2.0); Jmin(t107322, num(get(L5_54226, NM(295), SITE(71000)))); })) : (truthy(get(self, NM(294), SITE(71003))) ? get(L5_54226, NM(295), SITE(71001)) : Value((num(get(L5_54226, NM(295), SITE(71002))) - 52.0))))); double off3_54236 = (num(own9_54234) - num(get(L5_54226, NM(331), SITE(71006)))); Value cx_54237 = ({ Value t107323 = get(L5_54226, NM(331), SITE(71007)); add(t107323, Value(((std::fabs(off3_54236) <= Jmax(0.0, (num(R6_54235) - 34.0))) ? off3_54236 : 0.0))); }); double W9_54238 = ({ double t107325 = Jmin(((num(R6_54235) - std::fabs((num(cx_54237) - num(get(L5_54226, NM(331), SITE(71008)))))) * 2.0), 230.0); (t107325 - (truthy(({ const Value t107324 = get(self, NM(991), SITE(71009)); truthy(t107324) ? t107324 : get(self, NM(294), SITE(71010)); })) ? 12.0 : 0.0)); }); Value y_54239 = ({ Value t107330 = get(L5_54226, NM(13), SITE(71011)); add(t107330, Value((truthy(({ const Value t107329 = ({ Value t107327; t107327 = ({ const Value t107328 = get(L5_54226, NM(802), SITE(71012)); if (t107328.none()) goto L107326; get(t107328, NM(145), SITE(71013)); }); L107326: t107327; }); !truthy(t107329) ? t107329 : Value(equal(kind3_54227, TX(1781))); })) ? 8.0 : 7.0))); });
if (!truthy(on14_54232)) {
{
(void)(f3_54229 = Value(0.0));
(void)(now4_54230 = Value(false));
}
}
Value bed3_54241 = Value(function(w7658, "bed3", 2, {x_54225, cx_54237, y_54239, self}, 2));
if (equal(kind3_54227, TX(1781))) {
{
(void)({ const Value t107331[] = {Value(8.0), Value(8.0)}; call(bed3_54241, undefined, t107331, uint32_t(2)); });
(void)({ double t107337 = (truthy(({ Value t107333; t107333 = ({ const Value t107334 = get(L5_54226, NM(802), SITE(71014)); if (t107334.none()) goto L107332; get(t107334, NM(145), SITE(71015)); }); L107332: t107333; })) ? 3.5 : 5.0); f7657(cx_54237, t107337, TX(5497), ({ const Value t107336 = ({ const Value t107335 = now4_54230; !truthy(t107335) ? t107335 : flash4_54231; }); truthy(t107336) ? t107336 : Value(less(f3_54229, Value(1.0), 3)); }), x_54225, y_54239); });
return undefined;
}
}
if (equal(kind3_54227, TX(2161))) {
{
const Value t107339 = listOf(({ const Value t107338 = get(D11_54228, NM(98), SITE(71016)); truthy(t107338) ? t107338 : listed({TX(5497), Value(5.0)}); })); Value c2_54252 = element(t107339, 0.0); Value n4_54253 = element(t107339, 1.0); double g2_54254 = ({ double t107340 = (less(n4_54253, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t107340, (W9_54238 / num(n4_54253))); });
(void)({ const Value t107341[] = {Value((((num(n4_54253) * g2_54254) / 2.0) + 1.0)), Value(7.0)}; call(bed3_54241, undefined, t107341, uint32_t(2)); });
{ double i_54255 = 0.0;
for (; less(Value(i_54255), n4_54253, 0); (i_54255 = (i_54255 + 1.0))) {
(void)({ Value t107345 = add(cx_54237, Value((({ double t107343 = i_54255; (t107343 - ((num(n4_54253) - 1.0) / 2.0)); }) * g2_54254))); f7657(t107345, Jmin(4.0, (g2_54254 * 0.31)), c2_54252, (truthy(now4_54230) ? flash4_54231 : Value(({ Value t107344 = f3_54229; less(t107344, Value(((i_54255 + 0.5) / num(n4_54253))), 1); }))), x_54225, y_54239); });
} }
return undefined;
}
}
if (equal(kind3_54227, TX(5358))) {
{
double n4_54256 = 13.0; double g2_54257 = Jmin(14.0, (W9_54238 / n4_54256));
(void)({ const Value t107346[] = {Value((((n4_54256 * g2_54257) / 2.0) + 1.0)), Value(7.0)}; call(bed3_54241, undefined, t107346, uint32_t(2)); });
{ double i_54258 = 0.0;
for (; (i_54258 < n4_54256); (i_54258 = (i_54258 + 1.0))) {
{
double e_54259 = (({ double t107348 = i_54258; Jmin(t107348, ((n4_54256 - 1.0) - i_54258)); }) / 6.0);
(void)({ Value t107349 = add(cx_54237, Value(((i_54258 - 6.0) * g2_54257))); Value t107350 = (truthy(now4_54230) ? TX(6711) : ((e_54259 < 0.34) ? TX(6255) : ((e_54259 < 0.67) ? TX(6712) : TX(5497)))); f7657(t107349, Jmin(3.6, (g2_54257 * 0.31)), t107350, (truthy(now4_54230) ? flash4_54231 : Value(less(f3_54229, Value(((e_54259 * 0.92) + 0.05)), 1))), x_54225, y_54239); });
}
} }
return undefined;
}
}
double n3_54242 = 15.0; double g_54243 = 3.0; double w_54244 = ((W9_54238 - (g_54243 * (n3_54242 - 1.0))) / n3_54242); double lit8_54245 = Jround((num(f3_54229) * n3_54242));
(void)({ const Value t107351[] = {Value(((W9_54238 / 2.0) + 5.0)), Value(7.0)}; call(bed3_54241, undefined, t107351, uint32_t(2)); });
{ double i_54260 = 0.0;
for (; (i_54260 < n3_54242); (i_54260 = (i_54260 + 1.0))) {
{
(void)({ const Value t107353 = (truthy(now4_54230) ? (truthy(flash4_54231) ? TX(6713) : get(G.C_30, NM(1110), SITE(71017))) : ((i_54260 < lit8_54245) ? ((i_54260 < 6.0) ? get(G.C_30, NM(2026), SITE(71018)) : ((i_54260 < 11.0) ? get(G.C_30, NM(32), SITE(71019)) : get(G.C_30, NM(24), SITE(71020)))) : TX(6714))); set(x_54225, NM(27), t107353, SITE(71021)); t107353; });
(void)({ const Value t107354 = x_54225; ({ const Value t107355[] = {Value(({ double t107356 = (num(cx_54237) - (W9_54238 / 2.0)); (t107356 + (i_54260 * (w_54244 + g_54243))); })), Value((num(y_54239) - 4.0)), Value(w_54244), Value(8.0)}; invoke(t107354, NM(46), SITE(71022), t107355, uint32_t(4)); }); });
}
} }
return undefined;
}
// TEMPS 7558
Value w7685(const Call& c) { (void)c;     Value p_54334 = c[0]; Value v_54335 = c[1]; Value x_54336 = c[2]; Value y_54337 = c[3]; Value w_54338 = c[4]; Value col_54339 = c[5]; Value dim15_54340 = c[6]; Value t107476 = c[7]; if (t107476.undef()) t107476 = Value(2.5); Value gap3_54341 = t107476; 
(void)({ const Value t107477 = listed({listed({TX(5976), Value(((num(get(v_54335, NM(1592), SITE(71105))) - 40.0) / 90.0)), Value(less(get(v_54335, NM(1592), SITE(71106)), Value(116.0), 1))}), listed({TX(5977), Value(((num(get(v_54335, NM(2533), SITE(71107))) - 40.0) / 110.0)), Value(less(get(v_54335, NM(2533), SITE(71108)), Value(135.0), 1))}), listed({TX(650), get(v_54335, NM(710), SITE(71109)), Value(less(get(v_54335, NM(710), SITE(71110)), Value(0.1), 0))})}); ({ const Value t107478[] = {Value(function(w7686, "", 2, {p_54334, x_54336, y_54337, gap3_54341, dim15_54340, w_54338, col_54339}, 2))}; invoke(t107477, NM(21), SITE(71111), t107478, uint32_t(1)); }); });
return undefined;
}
// X 7711
double f7700(double i_54402, double n3_54396) { 
return ((-13.2) + ((i_54402 / n3_54396) * 26.4));
}
// function 8647
Value w7813(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t108843 = self; ({ const Value t108844[] = {(truthy(get(global(NM(5), SITE(72410)), NM(1158), SITE(72411))) ? TX(6816) : TX(6817))}; invoke(t108843, NM(2240), SITE(72412), t108844, uint32_t(1)); }); });
(void)({ const double t108845 = 0.0; set(self, NM(1286), Value(t108845), SITE(72413)); t108845; });
if (truthy(get(global(NM(5), SITE(72414)), NM(1158), SITE(72415)))) {
(void)({ const Value t108846 = self; ({ const Value t108847[] = {Value(true)}; invoke(t108846, NM(2528), SITE(72416), t108847, uint32_t(1)); }); });
}
return undefined;
}
// function 8652
Value w7814(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t108848 = self; invoke(t108848, NM(49), SITE(72417), nullptr, uint32_t(0)); });
(void)({ const Value t108849 = self; ({ const Value t108850[] = {Value(true)}; invoke(t108849, NM(2528), SITE(72418), t108850, uint32_t(1)); }); });
return undefined;
}
// function 8803
Value w7832(const Call& c) { (void)c;   const Value G22_54952 = c.fn->held_()[0];  Value b_54967 = c[0]; Value i_54968 = c[1]; Value a2_54969 = c[2]; 
return lengthOf(({ const Value t109068 = G22_54952; ({ const Value t109069[] = {Value(function(w7833, "", 1, {b_54967, a2_54969, i_54968}, 2))}; invoke(t109068, NM(70), SITE(72642), t109069, uint32_t(1)); }); }), SITE(72643));
}
// taper 9619
Value w7895(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55193 = c[0]; Value b_55194 = c[1]; 
return Value(((({ Value t109517 = ({ const Value t109513 = G.WIDE3_309; ({ const Value t109514[] = {a2_55193}; invoke(t109513, NM(84), SITE(72931), t109514, uint32_t(1)); }); }); !equal(t109517, ({ const Value t109515 = G.WIDE3_309; ({ const Value t109516[] = {b_55194}; invoke(t109515, NM(84), SITE(72932), t109516, uint32_t(1)); }); })); }) || (equal(a2_55193, TX(6829)) || equal(b_55194, TX(6829)))) ? 130.0 : 75.0));
}
// function 10766
Value w8011(const Call& c) { Globals& G = *now_; (void)c;   Box* e_55882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value P15_55883 = c[0]; Value w_55884 = c[1]; Value h4_55885 = c[2]; 
Value q2_55886 = ({ const Value t110825 = ({ Value t110824 = G.TIN_402; element(t110824, e_55882->v); }); ({ const Value t110826[] = {Value(function(w8012, "", 1, {}, 2))}; invoke(t110825, NM(16), SITE(73831), t110826, uint32_t(1)); }); }); Value d_55887 = ({ const Value t110827[] = {Value((num(w_55884) / 2.0)), Value(((num(h4_55885) / 2.0) + 1.0)), Value(18.4)}; call(G.ov_401, undefined, t110827, uint32_t(3)); });
(void)({ const Value t110828 = P15_55883; ({ const Value t110829[] = {d_55887, q2_55886}; invoke(t110828, NM(116), SITE(73832), t110829, uint32_t(2)); }); });
(void)({ const Value t110830 = P15_55883; ({ const Value t110831[] = {d_55887, Value(2.0), Value((num(h4_55885) - 2.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t110830, NM(127), SITE(73833), t110831, uint32_t(4)); }); });
(void)({ const Value t110832 = P15_55883; ({ const Value t110833[] = {({ const Value t110834[] = {Value((num(w_55884) * 0.36)), Value((num(h4_55885) * 0.68)), Value(3.6), Value(5.0)}; call(G.ov_401, undefined, t110834, uint32_t(4)); }), TX(92), Value(0.6)}; invoke(t110832, NM(116), SITE(73834), t110833, uint32_t(3)); }); });
(void)({ const Value t110835 = P15_55883; ({ const Value t110836[] = {glue({TX(89), Value(((num(w_55884) / 2.0) - 2.4)), TX(6916), Value(((num(w_55884) / 2.0) + 2.4)), TX(6916), Value((num(w_55884) / 2.0)), TX(6917)}), ({ const Value t110837 = q2_55886; ({ const Value t110838[] = {Value(function(w8013, "", 1, {}, 2))}; invoke(t110837, NM(16), SITE(73835), t110838, uint32_t(1)); }); })}; invoke(t110835, NM(116), SITE(73836), t110836, uint32_t(2)); }); });
return undefined;
}
// nose 11910
Value w8121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56270 = c[0]; 
(void)({ Value t111726 = ({ const Value t111725[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_444, undefined, t111725, uint32_t(4)); }); f97(P15_56270, t111726, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111727 = P15_56270; ({ const Value t111728[] = {({ const Value t111729[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov3_446, undefined, t111729, uint32_t(3)); }), Value(0.6), TX(152), Value(0.7)}; invoke(t111727, NM(128), SITE(74092), t111728, uint32_t(4)); }); });
(void)({ const Value t111730 = P15_56270; ({ const Value t111731[] = {TX(143), ({ const Value t111732[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_444, undefined, t111732, uint32_t(4)); })}; invoke(t111730, NM(133), SITE(74093), t111731, uint32_t(2)); }); });
Value d_56271 = ({ const Value t111733[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t111733, uint32_t(7)); });
(void)({ const Value t111734[] = {P15_56270, d_56271, Value(52.0), Value(73.0)}; call(G.hole_470, undefined, t111734, uint32_t(4)); });
{ double x_56272 = 4.0;
for (; (x_56272 < 36.0); (void)(x_56272 = (x_56272 + 5.0))) {
(void)({ const Value t111736 = P15_56270; ({ const Value t111737[] = {glue({TX(89), Value(x_56272), TX(6976), Value((x_56272 + 1.6)), TX(6977)}), Value(0.7), TX(152), Value(0.55)}; invoke(t111736, NM(128), SITE(74094), t111737, uint32_t(4)); }); });
} }
(void)({ const Value t111738 = P15_56270; ({ const Value t111739[] = {d_56271, Value(1.3), TX(152), Value(0.9)}; invoke(t111738, NM(117), SITE(74095), t111739, uint32_t(4)); }); });
(void)({ const Value t111740 = P15_56270; ({ const Value t111741[] = {({ const Value t111742[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx3_445, undefined, t111742, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t111740, NM(116), SITE(74096), t111741, uint32_t(3)); }); });
(void)({ const Value t111743[] = {P15_56270, ({ const Value t111744[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan_447, undefined, t111744, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole_470, undefined, t111743, uint32_t(4)); });
(void)({ const Value t111745 = P15_56270; ({ const Value t111746[] = {({ const Value t111747[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_444, undefined, t111747, uint32_t(4)); }), TX(70)}; invoke(t111745, NM(129), SITE(74097), t111746, uint32_t(2)); }); });
(void)f107(P15_56270, 72.0, 34.0, 3.8);
return undefined;
}
// face 11989
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56281 = c[0]; 
if (equal(get(get(P15_56281, NM(171), SITE(74111)), NM(813), SITE(74112)), TX(725))) {
(void)({ const Value t111787[] = {P15_56281, G.PATROL_484}; call(G.livery_478, undefined, t111787, uint32_t(2)); });
}
return undefined;
}
// back 13434
Value w8234(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56523 = c[0]; 
(void)({ const Value t113439[] = {P15_56523, TX(7072)}; call(G.line_468, undefined, t113439, uint32_t(2)); });
(void)({ const Value t113440 = P15_56523; ({ const Value t113441[] = {({ const Value t113442[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan_447, undefined, t113442, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t113440, NM(116), SITE(74581), t113441, uint32_t(3)); }); });
(void)({ const Value t113443[] = {P15_56523, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(7073), Value(true), Value(2.6), TX(6947)}; call(G.lam_7231, undefined, t113443, uint32_t(6)); });
(void)({ const Value t113444 = P15_56523; ({ const Value t113445[] = {TX(287), ({ const Value t113446[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx3_445, undefined, t113446, uint32_t(5)); })}; invoke(t113444, NM(133), SITE(74582), t113445, uint32_t(2)); }); });
(void)({ const Value t113447 = P15_56523; ({ const Value t113448[] = {({ const Value t113449[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx3_445, undefined, t113449, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t113447, NM(116), SITE(74583), t113448, uint32_t(3)); }); });
(void)f116(P15_56523);
(void)({ const Value t113450[] = {P15_56523, Value(76.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7235, undefined, t113450, uint32_t(5)); });
return undefined;
}
// nose 14248
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56679 = c[0]; 
(void)f130(P15_56679, made(SHAPE(1431), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(116), listed({Value(92.0), Value(118.0), TX(116)}), Value(function(w8293, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_56680 = ({ const Value t114169[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_444, undefined, t114169, uint32_t(8)); });
(void)({ const Value t114170 = P15_56679; ({ const Value t114171[] = {b_56680, TX(116)}; invoke(t114170, NM(116), SITE(74808), t114171, uint32_t(2)); }); });
(void)({ const Value t114172 = P15_56679; ({ const Value t114173[] = {b_56680, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.25), TX(92), Value(0.35)}), listed({Value(0.42), TX(70), Value(0.3)}), listed({Value(0.7), TX(92), Value(0.45)}), listed({Value(0.85), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t114172, NM(127), SITE(74809), t114173, uint32_t(4)); }); });
(void)({ const Value t114174 = P15_56679; ({ const Value t114175[] = {b_56680, Value(0.9), TX(70), Value(0.6)}; invoke(t114174, NM(117), SITE(74810), t114175, uint32_t(4)); }); });
for (Walk t114176(listed({Value(44.0), Value(70.0)})); t114176.next();) { Value y_56683 = t114176.now();
(void)({ const Value t114177 = P15_56679; ({ const Value t114178[] = {glue({TX(7121), y_56683, TX(7122), y_56683}), Value(0.9), TX(70), Value(0.4)}; invoke(t114177, NM(117), SITE(74811), t114178, uint32_t(4)); }); });
}
{ double x_56684 = 12.0;
for (; (x_56684 < 130.0); (void)(x_56684 = (x_56684 + 20.0))) {
(void)({ const Value t114180 = P15_56679; ({ const Value t114181[] = {({ const Value t114182[] = {Value(x_56684), Value(80.0), Value(3.6)}; call(G.ov3_446, undefined, t114182, uint32_t(3)); }), TX(149)}; invoke(t114180, NM(129), SITE(74812), t114181, uint32_t(2)); }); });
} }
(void)({ const Value t114183 = P15_56679; ({ const Value t114184[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t114183, NM(136), SITE(74813), t114184, uint32_t(4)); }); });
(void)({ const Value t114185 = P15_56679; ({ const Value t114186[] = {({ const Value t114187[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx3_445, undefined, t114187, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t114185, NM(116), SITE(74814), t114186, uint32_t(2)); }); });
{ double x_56685 = 9.0;
for (; (x_56685 < 120.0); (void)(x_56685 = (x_56685 + 18.0))) {
(void)({ const Value t114189 = P15_56679; ({ const Value t114190[] = {({ const Value t114191[] = {Value(x_56685), Value(312.0), Value(3.0)}; call(G.ov3_446, undefined, t114191, uint32_t(3)); }), TX(149)}; invoke(t114189, NM(129), SITE(74815), t114190, uint32_t(2)); }); });
} }
(void)({ const Value t114192 = P15_56679; ({ const Value t114193[] = {({ const Value t114194[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114194, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t114192, NM(116), SITE(74816), t114193, uint32_t(2)); }); });
(void)({ const Value t114195 = P15_56679; ({ const Value t114196[] = {({ const Value t114197[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114197, uint32_t(5)); }), Value(2.0), TX(116), Value(0.9)}; invoke(t114195, NM(117), SITE(74817), t114196, uint32_t(4)); }); });
(void)({ const Value t114198 = P15_56679; ({ const Value t114199[] = {({ const Value t114200[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov3_446, undefined, t114200, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114198, NM(116), SITE(74818), t114199, uint32_t(2)); }); });
for (Walk t114201(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t114201.next();) { const Value t114202 = listOf(t114201.now()); Value x_56686 = element(t114202, 0.0); Value y_56687 = element(t114202, 1.0);
(void)({ const Value t114203 = P15_56679; ({ const Value t114204[] = {glue({TX(89), Value((num(x_56686) - 14.0)), TX(1), y_56687, TX(124), Value((num(x_56686) - 7.0)), TX(1), add(y_56687, Value(10.0)), TX(67), x_56686, TX(1), add(y_56687, Value(2.0)), TX(67), add(x_56686, Value(14.0)), TX(1), add(y_56687, Value(6.0))}), Value(2.4), TX(92), Value(0.8)}; invoke(t114203, NM(117), SITE(74819), t114204, uint32_t(4)); }); });
}
for (Walk t114205(listed({Value(92.0), Value(114.0)})); t114205.next();) { Value x_56688 = t114205.now();
{
(void)({ const Value t114206 = P15_56679; ({ const Value t114207[] = {({ const Value t114208[] = {x_56688, Value(348.0), Value(9.4)}; call(G.ov3_446, undefined, t114208, uint32_t(3)); }), TX(116)}; invoke(t114206, NM(129), SITE(74820), t114207, uint32_t(2)); }); });
(void)({ const Value t114209 = P15_56679; ({ const Value t114210[] = {({ const Value t114211[] = {x_56688, Value(348.0), Value(7.0)}; call(G.ov3_446, undefined, t114211, uint32_t(3)); }), TX(149)}; invoke(t114209, NM(129), SITE(74821), t114210, uint32_t(2)); }); });
}
}
(void)({ const Value t114212 = P15_56679; ({ const Value t114213[] = {TX(7123), Value(5.0), TX(116), Value(1.0)}; invoke(t114212, NM(128), SITE(74822), t114213, uint32_t(4)); }); });
return undefined;
}
// nose 14786
Value w8340(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56786 = c[0]; 
(void)({ Value t114760 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f115(P15_56786, t114760, made(SHAPE(11), {Value(0.0), Value(3.0)})); });
(void)({ const Value t114761 = P15_56786; ({ const Value t114762[] = {TX(7151), Value(2.4), TX(70), Value(1.0)}; invoke(t114761, NM(117), SITE(74988), t114762, uint32_t(4)); }); });
(void)({ const Value t114763 = P15_56786; ({ const Value t114764[] = {TX(7152), Value(1.6), TX(70), Value(1.0)}; invoke(t114763, NM(128), SITE(74989), t114764, uint32_t(4)); }); });
for (Walk t114765(listed({Value(0.0)})); t114765.next();) { Value x_56788 = t114765.now();
(void)({ const Value t114766 = P15_56786; ({ const Value t114767[] = {({ const Value t114768[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx3_445, undefined, t114768, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t114766, NM(116), SITE(74990), t114767, uint32_t(3)); }); });
}
for (Walk t114769(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t114769.next();) { Value x_56789 = t114769.now();
(void)({ const Value t114770 = P15_56786; ({ const Value t114771[] = {({ const Value t114772[] = {Value((num(x_56789) - 5.0)), Value(346.0), add(x_56789, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx3_445, undefined, t114772, uint32_t(5)); }), TX(149)}; invoke(t114770, NM(116), SITE(74991), t114771, uint32_t(2)); }); });
}
(void)({ Value t114774 = ({ const Value t114773[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_444, undefined, t114773, uint32_t(4)); }); f97(P15_56786, t114774, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t114775 = P15_56786; ({ const Value t114776[] = {({ const Value t114777[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov3_446, undefined, t114777, uint32_t(3)); }), Value(0.7), TX(152), Value(0.7)}; invoke(t114775, NM(128), SITE(74992), t114776, uint32_t(4)); }); });
(void)({ const Value t114778 = P15_56786; ({ const Value t114779[] = {TX(143), ({ const Value t114780[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_444, undefined, t114780, uint32_t(4)); })}; invoke(t114778, NM(133), SITE(74993), t114779, uint32_t(2)); }); });
Value g_56787 = ({ const Value t114781[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t114781, uint32_t(7)); });
(void)({ const Value t114782[] = {P15_56786, g_56787, Value(74.0), Value(105.0)}; call(G.hole_470, undefined, t114782, uint32_t(4)); });
(void)({ const Value t114783[] = {P15_56786, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(152), Value(0.7), Value(2.0)}; call(G.slats_469, undefined, t114783, uint32_t(9)); });
(void)({ const Value t114784 = P15_56786; ({ const Value t114785[] = {g_56787, Value(1.2), TX(152), Value(0.9)}; invoke(t114784, NM(117), SITE(74994), t114785, uint32_t(4)); }); });
(void)({ const Value t114786[] = {P15_56786, Value(36.0), Value(66.0), TX(120), Value(126.0), Value(121.0)}; call(G.bump_7234, undefined, t114786, uint32_t(6)); });
(void)({ const Value t114787 = P15_56786; ({ const Value t114788[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t114787, NM(136), SITE(74995), t114788, uint32_t(4)); }); });
(void)({ const Value t114789 = P15_56786; ({ const Value t114790[] = {({ const Value t114791[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov3_446, undefined, t114791, uint32_t(4)); }), TX(70)}; invoke(t114789, NM(129), SITE(74996), t114790, uint32_t(2)); }); });
(void)f107(P15_56786, 94.0, 50.0, 4.4);
return undefined;
}
// rubyOf 24008
Value w8666(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58059 = c[0]; Value b_58060 = c[1]; 
return ({ const Value t121728 = G.RUBY_713; const Value t121729 = add(q2_58059, b_58060); Value t121727 = element(t121728, t121729); if (t121727.none()) { t121727 = add(TX(1788), ({ const Value t121735 = ({ const Value t121733 = ({ Arr* t121730 = array(2); spread(t121730, ({ const Value t121731 = listed({q2_58059, b_58060}); ({ const Value t121732[] = {Value(function(w8667, "", 1, {}, 2))}; invoke(t121731, NM(16), SITE(77627), t121732, uint32_t(1)); }); })); t121730->push(Value(1.0)); const Value t121730r = call(G.ruby_390, undefined, t121730->a, uint32_t(t121730->n)); keep(t121730); t121730r; }); ({ const Value t121734[] = {Value(function(w8669, "", 1, {}, 2))}; invoke(t121733, NM(16), SITE(77628), t121734, uint32_t(1)); }); }); ({ const Value t121736[] = {TX(2)}; invoke(t121735, NM(17), SITE(77629), t121736, uint32_t(1)); }); })); put(t121728, t121729, t121727); } t121727; });
}
// function 24043
Value w8687(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58096 = c.fn->held_()[0];  Value q2_58100 = c[0]; 
return Value(less(({ const Value t121860[] = {element(q2_58100, 0.0), c2_58096}; call(G.apart_725, undefined, t121860, uint32_t(2)); }), Value(125.0), 1));
}
// front 27873
Value w8829(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58728 = c[0]; 
(void)({ const Value t126225[] = {P15_58728, glue({TX(8931)})}; call(G.draw_786, undefined, t126225, uint32_t(2)); });
{ double y_58729 = 38.0;
for (; (y_58729 < 62.0); (void)(y_58729 = (y_58729 + 2.0))) {
(void)({ const Value t126227 = P15_58728; ({ const Value t126228[] = {glue({TX(8932), Value(y_58729), TX(8933)}), Value(0.55), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t126227, NM(117), SITE(79179), t126228, uint32_t(4)); }); });
} }
(void)({ const Value t126229[] = {P15_58728, glue({TX(8934)})}; call(G.draw_786, undefined, t126229, uint32_t(2)); });
(void)({ const Value t126230[] = {P15_58728, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126230, uint32_t(3)); });
(void)({ const Value t126231[] = {P15_58728, Value(7.1), Value(30.0), Value(15.5)}; call(G.disc_791, undefined, t126231, uint32_t(4)); });
(void)({ const Value t126232[] = {P15_58728, glue({TX(8935)})}; call(G.draw_786, undefined, t126232, uint32_t(2)); });
(void)({ const Value t126233 = P15_58728; ({ const Value t126234[] = {({ const Value t126235[] = {TX(8936)}; call(G.half_737, undefined, t126235, uint32_t(1)); }), Value(0.35), TX(92), Value(0.25)}; invoke(t126233, NM(117), SITE(79180), t126234, uint32_t(4)); }); });
(void)({ const Value t126236 = P15_58728; ({ const Value t126237[] = {({ const Value t126238[] = {TX(8937)}; call(G.run2_740, undefined, t126238, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t126236, NM(128), SITE(79181), t126237, uint32_t(4)); }); });
return undefined;
}
// draw 28769
Value w8872(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58938 = c[0]; 
Value o_58939 = ({ const Value t127416[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127416, uint32_t(3)); });
(void)({ const Value t127417 = P15_58938; ({ const Value t127418[] = {o_58939, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t127417, NM(117), SITE(79625), t127418, uint32_t(4)); }); });
(void)({ const Value t127419 = P15_58938; ({ const Value t127420[] = {({ const Value t127421[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t127421, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t127419, NM(117), SITE(79626), t127420, uint32_t(4)); }); });
Value H7_58940 = TX(9166);
(void)({ const Value t127422 = P15_58938; ({ const Value t127423[] = {H7_58940, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t127422, NM(116), SITE(79627), t127423, uint32_t(2)); }); });
(void)({ const Value t127424 = P15_58938; ({ const Value t127425[] = {H7_58940, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t127424, NM(127), SITE(79628), t127425, uint32_t(4)); }); });
(void)({ const Value t127426 = P15_58938; ({ const Value t127427[] = {H7_58940, Value(0.4), TX(70), Value(0.7)}; invoke(t127426, NM(117), SITE(79629), t127427, uint32_t(4)); }); });
(void)({ const Value t127428 = P15_58938; ({ const Value t127429[] = {TX(9167), Value(0.4), TX(70), Value(0.6)}; invoke(t127428, NM(117), SITE(79630), t127429, uint32_t(4)); }); });
(void)({ const Value t127430 = P15_58938; ({ const Value t127431[] = {({ const Value t127432[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_805, undefined, t127432, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127430, NM(116), SITE(79631), t127431, uint32_t(3)); }); });
(void)({ const Value t127433 = P15_58938; ({ const Value t127434[] = {({ const Value t127435[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_805, undefined, t127435, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t127433, NM(116), SITE(79632), t127434, uint32_t(2)); }); });
return undefined;
}
// mesh 31577
Value w9001(const Call& c) { (void)c;     Value P15_59660 = c[0]; Value x02_59661 = c[1]; Value x12_59662 = c[2]; Value y02_59663 = c[3]; Value y12_59664 = c[4]; Value t132195 = c[5]; if (t132195.undef()) t132195 = Value(3.0); Value n3_59665 = t132195; Value t132196 = c[6]; if (t132196.undef()) t132196 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_59666 = t132196; Value t132197 = c[7]; if (t132197.undef()) t132197 = Value(0.55); Value a2_59667 = t132197; 
{ Box* x_59668 = box(Value((num(x02_59661) - (num(y12_59664) - num(y02_59663)))));
for (bool t132198 = false;; t132198 = true) { if (t132198) { x_59668 = box(x_59668->v); (void)(x_59668->v = add(x_59668->v, n3_59665));
 } if (!less(x_59668->v, x12_59662, 0)) break;
{

(void)f9002(y02_59663, y12_59664, x02_59661, x_59668, y12_59664, y02_59663, x12_59662, P15_59660, col_59666, a2_59667);
(void)f9002(y12_59664, y02_59663, x02_59661, x_59668, y12_59664, y02_59663, x12_59662, P15_59660, col_59666, a2_59667);
}
} }
return undefined;
}
// function 32861
Value w9045(const Call& c) { (void)c;   const Value s2_60026 = c.fn->held_()[0];  const Value t134533 = listOf(c[0]); Value x_60030 = element(t134533, 0.0); Value y_60031 = element(t134533, 1.0); 
return glue({Value((num(s2_60026) * num(x_60030))), TX(1), y_60031});
}
// draw 33507
Value w9065(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60183 = c[0]; 
Value c2_60184 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_60185 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t135610[] = {P15_60183, Value(4.0), Value(25.0)}; call(G.stalks_751, undefined, t135610, uint32_t(3)); });
for (Walk t135611(listed({Value((-1.0)), Value(1.0)})); t135611.next();) { Value k_60187 = t135611.now();
{
(void)({ const Value t135612[] = {P15_60183, listed({listed({Value((num(k_60187) * 4.0)), Value(0.4)}), listed({Value((num(k_60187) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_60184}; call(G.spoke2_749, undefined, t135612, uint32_t(5)); });
(void)({ const Value t135613[] = {P15_60183, listed({listed({Value((num(k_60187) * 3.0)), Value((-3.0))}), listed({Value((num(k_60187) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_60184}; call(G.spoke2_749, undefined, t135613, uint32_t(5)); });
(void)({ const Value t135614 = P15_60183; ({ const Value t135615[] = {glue({TX(89), Value((num(k_60187) * 7.0)), TX(10797), Value((num(k_60187) * 17.0)), TX(10798)}), Value(0.8), e_60185, Value(0.9)}; invoke(t135614, NM(117), SITE(82810), t135615, uint32_t(4)); }); });
(void)({ const Value t135616 = P15_60183; ({ const Value t135617[] = {glue({TX(89), Value((num(k_60187) * 5.6)), TX(10799), Value((num(k_60187) * 10.4)), TX(10800)}), Value(0.8), e_60185, Value(0.9)}; invoke(t135616, NM(117), SITE(82811), t135617, uint32_t(4)); }); });
}
}
(void)({ const Value t135618[] = {P15_60183, Value(19.4), Value(2.5), c2_60184}; call(G.rim_748, undefined, t135618, uint32_t(4)); });
Value h4_60186 = ({ const Value t135619[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov4_741, undefined, t135619, uint32_t(3)); });
(void)({ const Value t135620 = P15_60183; ({ const Value t135621[] = {h4_60186, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t135620, NM(127), SITE(82812), t135621, uint32_t(4)); }); });
(void)({ const Value t135622 = P15_60183; ({ const Value t135623[] = {h4_60186, Value(0.4), TX(70), Value(0.8)}; invoke(t135622, NM(117), SITE(82813), t135623, uint32_t(4)); }); });
(void)({ const Value t135624 = P15_60183; ({ const Value t135625[] = {({ const Value t135626[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov4_741, undefined, t135626, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t135624, NM(117), SITE(82814), t135625, uint32_t(4)); }); });
return undefined;
}
// dash 33648
Value w9076(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60201 = c[0]; 
(void)({ const Value t135887 = P15_60201; ({ const Value t135888[] = {({ const Value t135889[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box4_742, undefined, t135889, uint32_t(5)); }), TX(70)}; invoke(t135887, NM(116), SITE(82915), t135888, uint32_t(2)); }); });
(void)({ const Value t135890 = P15_60201; ({ const Value t135891[] = {({ const Value t135892[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box4_742, undefined, t135892, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135890, NM(127), SITE(82916), t135891, uint32_t(4)); }); });
(void)({ const Value t135893 = P15_60201; ({ const Value t135894[] = {({ const Value t135895[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box4_742, undefined, t135895, uint32_t(4)); }), TX(70)}; invoke(t135893, NM(116), SITE(82917), t135894, uint32_t(2)); }); });
Value d_60202 = ({ const Value t135896[] = {TX(10855)}; call(G.shut_739, undefined, t135896, uint32_t(1)); });
(void)({ const Value t135897 = P15_60201; ({ const Value t135898[] = {d_60202, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t135897, NM(116), SITE(82918), t135898, uint32_t(2)); }); });
(void)({ const Value t135899 = P15_60201; ({ const Value t135900[] = {d_60202, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t135899, NM(127), SITE(82919), t135900, uint32_t(4)); }); });
(void)({ const Value t135901 = P15_60201; ({ const Value t135902[] = {({ const Value t135903[] = {TX(10856)}; call(G.shut_739, undefined, t135903, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t135901, NM(127), SITE(82920), t135902, uint32_t(4)); }); });
(void)({ const Value t135904 = P15_60201; ({ const Value t135905[] = {({ const Value t135906[] = {TX(10857)}; call(G.run2_740, undefined, t135906, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t135904, NM(117), SITE(82921), t135905, uint32_t(4)); }); });
(void)({ const Value t135907 = P15_60201; ({ const Value t135908[] = {({ const Value t135909[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box4_742, undefined, t135909, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t135907, NM(116), SITE(82922), t135908, uint32_t(3)); }); });
(void)({ const Value t135910[] = {P15_60201, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t135910, uint32_t(7)); });
(void)({ const Value t135911[] = {P15_60201, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t135911, uint32_t(7)); });
(void)({ const Value t135912 = P15_60201; ({ const Value t135913[] = {({ const Value t135914[] = {TX(10858)}; call(G.shut_739, undefined, t135914, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t135912, NM(116), SITE(82923), t135913, uint32_t(2)); }); });
(void)({ const Value t135915 = P15_60201; ({ const Value t135916[] = {({ const Value t135917[] = {TX(10859)}; call(G.shut_739, undefined, t135917, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t135915, NM(116), SITE(82924), t135916, uint32_t(2)); }); });
(void)({ const Value t135918 = P15_60201; ({ const Value t135919[] = {({ const Value t135920[] = {TX(10860)}; call(G.run2_740, undefined, t135920, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t135918, NM(117), SITE(82925), t135919, uint32_t(4)); }); });
for (Walk t135921(listed({Value((-33.4)), Value(33.4)})); t135921.next();) { Value x_60203 = t135921.now();
{
Value q2_60204 = ({ const Value t135922[] = {Value((num(x_60203) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box4_742, undefined, t135922, uint32_t(5)); });
(void)({ const Value t135923 = P15_60201; ({ const Value t135924[] = {q2_60204, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t135923, NM(116), SITE(82926), t135924, uint32_t(2)); }); });
(void)({ const Value t135925 = P15_60201; ({ const Value t135926[] = {q2_60204, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t135925, NM(127), SITE(82927), t135926, uint32_t(4)); }); });
(void)({ const Value t135927 = P15_60201; ({ const Value t135928[] = {q2_60204, Value(0.5), TX(70), Value(0.8)}; invoke(t135927, NM(117), SITE(82928), t135928, uint32_t(4)); }); });
(void)({ const Value t135929 = P15_60201; ({ const Value t135930[] = {({ const Value t135931[] = {x_60203, Value((-24.8)), Value(4.7)}; call(G.ov4_741, undefined, t135931, uint32_t(3)); }), TX(70)}; invoke(t135929, NM(116), SITE(82929), t135930, uint32_t(2)); }); });
(void)({ const Value t135932 = P15_60201; ({ const Value t135933[] = {({ const Value t135934[] = {x_60203, Value((-24.8)), Value(4.5)}; call(G.ov4_741, undefined, t135934, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t135932, NM(117), SITE(82930), t135933, uint32_t(4)); }); });
for (Walk t135935(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t135935.next();) { Value k_60205 = t135935.now();
(void)({ const Value t135936 = P15_60201; ({ const Value t135937[] = {glue({TX(89), Value((num(x_60203) - 3.4)), TX(1), Value(((-24.8) + (num(k_60205) * 0.9))), TX(69), add(x_60203, Value(3.4)), TX(1), Value((((-24.8) + (num(k_60205) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t135936, NM(117), SITE(82931), t135937, uint32_t(4)); }); });
}
(void)({ const Value t135938 = P15_60201; ({ const Value t135939[] = {({ const Value t135940[] = {x_60203, Value((-36.2)), Value(5.0)}; call(G.ov4_741, undefined, t135940, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t135938, NM(116), SITE(82932), t135939, uint32_t(2)); }); });
(void)({ const Value t135941 = P15_60201; ({ const Value t135942[] = {({ const Value t135943[] = {x_60203, Value((-36.2)), Value(4.9)}; call(G.ov4_741, undefined, t135943, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t135941, NM(117), SITE(82933), t135942, uint32_t(4)); }); });
(void)({ const Value t135944 = P15_60201; ({ const Value t135945[] = {({ const Value t135946[] = {glue({Value((num(x_60203) - 1.3)), TX(10861), add(x_60203, Value(1.3)), TX(10861), add(x_60203, Value(1.3)), TX(10862), Value((num(x_60203) - 1.3)), TX(10863)})}; call(G.shut_739, undefined, t135946, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t135944, NM(116), SITE(82934), t135945, uint32_t(2)); }); });
(void)({ const Value t135947 = P15_60201; ({ const Value t135948[] = {glue({TX(89), x_60203, TX(10864)}), Value(0.6), TX(92), Value(0.8)}; invoke(t135947, NM(117), SITE(82935), t135948, uint32_t(4)); }); });
}
}
(void)({ const Value t135949 = P15_60201; ({ const Value t135950[] = {({ const Value t135951[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box4_742, undefined, t135951, uint32_t(5)); }), TX(70)}; invoke(t135949, NM(116), SITE(82936), t135950, uint32_t(2)); }); });
(void)({ const Value t135952 = P15_60201; ({ const Value t135953[] = {({ const Value t135954[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t135954, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t135952, NM(116), SITE(82937), t135953, uint32_t(3)); }); });
(void)({ const Value t135955 = P15_60201; ({ const Value t135956[] = {({ const Value t135957[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box4_742, undefined, t135957, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t135955, NM(127), SITE(82938), t135956, uint32_t(4)); }); });
(void)({ const Value t135958[] = {P15_60201, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t135958, uint32_t(7)); });
(void)({ const Value t135959 = P15_60201; ({ const Value t135960[] = {({ const Value t135961[] = {TX(10865)}; call(G.shut_739, undefined, t135961, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t135959, NM(116), SITE(82939), t135960, uint32_t(2)); }); });
(void)({ const Value t135962 = P15_60201; ({ const Value t135963[] = {({ const Value t135964[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t135964, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135962, NM(116), SITE(82940), t135963, uint32_t(2)); }); });
for (Walk t135965(listed({listed({Value((-38.6)), Value(49.0), TX(152)}), listed({Value((-41.4)), Value(55.0), TX(152)})})); t135965.next();) { const Value t135966 = listOf(t135965.now()); Value y_60206 = element(t135966, 0.0); Value x_60207 = element(t135966, 1.0); Value c2_60208 = element(t135966, 2.0);
{
(void)({ const Value t135967 = P15_60201; ({ const Value t135968[] = {glue({TX(10866), y_60206, TX(10867)}), Value(0.5), (less(y_60206, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t135967, NM(117), SITE(82941), t135968, uint32_t(4)); }); });
(void)({ const Value t135969 = P15_60201; ({ const Value t135970[] = {({ const Value t135971[] = {x_60207, Value((num(y_60206) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box4_742, undefined, t135971, uint32_t(5)); }), c2_60208, Value(0.9)}; invoke(t135969, NM(116), SITE(82942), t135970, uint32_t(3)); }); });
}
}
(void)({ const Value t135972 = P15_60201; ({ const Value t135973[] = {({ const Value t135974[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov4_741, undefined, t135974, uint32_t(3)); }), TX(70)}; invoke(t135972, NM(116), SITE(82943), t135973, uint32_t(2)); }); });
(void)({ const Value t135975 = P15_60201; ({ const Value t135976[] = {({ const Value t135977[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov4_741, undefined, t135977, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t135975, NM(117), SITE(82944), t135976, uint32_t(4)); }); });
(void)({ const Value t135978 = P15_60201; ({ const Value t135979[] = {({ const Value t135980[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box4_742, undefined, t135980, uint32_t(5)); }), TX(70)}; invoke(t135978, NM(116), SITE(82945), t135979, uint32_t(2)); }); });
(void)({ const Value t135981 = P15_60201; ({ const Value t135982[] = {({ const Value t135983[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box4_742, undefined, t135983, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135981, NM(116), SITE(82946), t135982, uint32_t(2)); }); });
(void)({ const Value t135984 = P15_60201; ({ const Value t135985[] = {({ const Value t135986[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t135986, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t135984, NM(116), SITE(82947), t135985, uint32_t(3)); }); });
for (Walk t135987(listed({Value(46.4), Value(60.4)})); t135987.next();) { Value x_60209 = t135987.now();
(void)({ const Value t135988 = P15_60201; ({ const Value t135989[] = {({ const Value t135990[] = {x_60209, Value((-56.0)), Value(1.2)}; call(G.ov4_741, undefined, t135990, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t135988, NM(116), SITE(82948), t135989, uint32_t(2)); }); });
}
(void)({ const Value t135991 = P15_60201; ({ const Value t135992[] = {({ const Value t135993[] = {TX(10868)}; call(G.shut_739, undefined, t135993, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t135991, NM(127), SITE(82949), t135992, uint32_t(4)); }); });
(void)({ const Value t135994 = P15_60201; ({ const Value t135995[] = {TX(10869), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t135994, NM(117), SITE(82950), t135995, uint32_t(4)); }); });
(void)({ const Value t135996 = P15_60201; ({ const Value t135997[] = {({ const Value t135998[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov4_741, undefined, t135998, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t135996, NM(127), SITE(82951), t135997, uint32_t(4)); }); });
return undefined;
}
// wing2 35061
Value w9127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60559 = c[0]; Value x02_60560 = c[1]; Value x12_60561 = c[2]; Value y02_60562 = c[3]; Value y12_60563 = c[4]; Value h4_60564 = c[5]; Value s2_60565 = c[6]; Value t138563 = c[7]; if (t138563.undef()) t138563 = Value(object()); Value o_60566 = t138563; 
return ({ const Value t138564[] = {P15_60559, x02_60560, x12_60561, y02_60562, y12_60563, h4_60564, s2_60565, ({ Obj* t138565 = object(2); t138565->put(NM(81), Value(1.0)); copyInto(t138565, o_60566); Value{t138565}; })}; call(G.swell_923, undefined, t138564, uint32_t(8)); });
}
// draw 35572
Value w9201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60973 = c[0]; Value L5_60974 = c[1]; Value X_60975 = c[2]; 
const Value t139493 = listOf(({ const Value t139492[] = {P15_60973, L5_60974, X_60975, made(SHAPE(1491), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain_938, undefined, t139492, uint32_t(4)); })); Value x_60976 = element(t139493, 0.0); Value y_60977 = element(t139493, 1.0);
(void)({ const Value t139494[] = {P15_60973, Value((num(x_60976) * 0.52)), Value(6.0), Value(13.0), Value((num(x_60976) * 0.26)), Value(3.0)}; call(G.slits_931, undefined, t139494, uint32_t(6)); });
(void)({ y_60977; undefined; });
return undefined;
}
// at19 35623
Value f9214(double i_61019, Value shut3_61013, Value a2_61012, Value n3_61014) { 
return (truthy(shut3_61013) ? element(a2_61012, Jmod(num(add(Value(i_61019), n3_61014)), num(n3_61014))) : element(a2_61012, Jmax(0.0, Jmin((num(n3_61014) - 1.0), i_61019))));
}
// door 36884
Value w9326(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61469 = c[0]; 
(void)({ const Value t141295 = D11_61469; ({ const Value t141296[] = {TX(11516), Value(0.8), TX(116), Value(0.9)}; invoke(t141295, NM(117), SITE(84889), t141296, uint32_t(4)); }); });
(void)({ const Value t141297 = D11_61469; ({ const Value t141298[] = {TX(11517), Value(0.3), TX(70), Value(0.7)}; invoke(t141297, NM(117), SITE(84890), t141298, uint32_t(4)); }); });
(void)({ const Value t141299 = D11_61469; ({ const Value t141300[] = {({ const Value t141301 = D11_61469; ({ const Value t141302[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t141301, NM(15), SITE(84891), t141302, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t141299, NM(116), SITE(84892), t141300, uint32_t(4)); }); });
(void)({ const Value t141303 = D11_61469; ({ const Value t141304[] = {TX(11518), Value(1.6), TX(116), Value(1.0), Value(3.0)}; invoke(t141303, NM(117), SITE(84893), t141304, uint32_t(5)); }); });
(void)({ const Value t141305 = D11_61469; ({ const Value t141306[] = {TX(11519), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t141305, NM(117), SITE(84894), t141306, uint32_t(5)); }); });
(void)({ const Value t141307[] = {D11_61469, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(116)}; call(G.crank4_966, undefined, t141307, uint32_t(6)); });
(void)({ const Value t141308 = D11_61469; ({ const Value t141309[] = {TX(11520), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t141308, NM(116), SITE(84895), t141309, uint32_t(4)); }); });
(void)({ const Value t141310 = D11_61469; ({ const Value t141311[] = {TX(11521), Value(0.7), TX(116), Value(0.8), Value(5.0)}; invoke(t141310, NM(117), SITE(84896), t141311, uint32_t(5)); }); });
{ double i_61470 = 0.0;
for (; (i_61470 < 5.0); (i_61470 = (i_61470 + 1.0))) {
(void)({ const Value t141313 = D11_61469; ({ const Value t141314[] = {listed({listed({Value(5.0), Value((31.0 + (i_61470 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_61470 * 2.0)))})}), Value(0.35), TX(70), Value(0.45)}; invoke(t141313, NM(117), SITE(84897), t141314, uint32_t(4)); }); });
} }
(void)({ const Value t141315 = D11_61469; ({ const Value t141316[] = {TX(11522), Value(0.5), TX(152), Value(0.6)}; invoke(t141315, NM(117), SITE(84898), t141316, uint32_t(4)); }); });
return undefined;
}
// closePath 38313
Value w9427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142224 = get(G.P_1053, NM(277), SITE(85423)); ({ const Value t142225[] = {self}; invoke(t142224, NM(516), SITE(85424), t142225, uint32_t(1)); }); });
return undefined;
}
// function 38578
Value w9461(const Call& c) { (void)c;     Value p_61909 = c[0]; 
return Value(equal(get(p_61909, NM(83), SITE(85583)), TX(11596)));
}
// ends4 38718
Value f9485(Value X_62052, Value d0_62053, double d1_62054, Value edge7_61994, Value high4_61995, Value c2_61987, Value PX_61992, Value PY_61993, Value zb_61980) { 
Value z_62055 = ({ const Value t142679[] = {X_62052}; call(edge7_61994, undefined, t142679, uint32_t(1)); }); Value y_62056 = ({ const Value t142680[] = {X_62052}; call(high4_61995, undefined, t142680, uint32_t(1)); });
(void)({ const Value t142681 = c2_61987; ({ const Value t142682[] = {({ const Value t142683[] = {X_62052, Value((num(z_62055) - num(d0_62053)))}; call(PX_61992, undefined, t142683, uint32_t(2)); }), ({ const Value t142684[] = {y_62056, Value((num(z_62055) - num(d0_62053)))}; call(PY_61993, undefined, t142684, uint32_t(2)); })}; invoke(t142681, NM(326), SITE(85732), t142682, uint32_t(2)); }); });
(void)({ const Value t142685 = c2_61987; ({ const Value t142686[] = {({ const Value t142687[] = {X_62052, Value(Jmax(num(zb_61980), (num(z_62055) - d1_62054)))}; call(PX_61992, undefined, t142687, uint32_t(2)); }), ({ const Value t142688[] = {y_62056, Value(Jmax(num(zb_61980), (num(z_62055) - d1_62054)))}; call(PY_61993, undefined, t142688, uint32_t(2)); })}; invoke(t142685, NM(276), SITE(85733), t142686, uint32_t(2)); }); });
return undefined;
}
// each 39188
Value w9531(const Call& c) { (void)c;     Value a2_62288 = c[0]; Value n3_62289 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_62288))), (1.0 / num(n3_62289)))));
}
// sunSide 39595
Value w9545(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62324 = c[0]; 
return ({ const Value t143059[] = {Value(std::sin(({ Value t143062 = get(get(get(K2_62324, NM(602), SITE(86050)), NM(575), SITE(86051)), NM(608), SITE(86052)); (num(t143062) - (num(({ const Value t143060 = get(K2_62324, NM(500), SITE(86053)); ({ const Value t143061[] = {get(K2_62324, NM(103), SITE(86054))}; invoke(t143060, NM(694), SITE(86055), t143061, uint32_t(1)); }); })) - (M_PI / 2.0))); })))}; call(G.sunLean_1152, undefined, t143059, uint32_t(1)); });
}
// function 42645
Value w9835(const Call& c) { (void)c;   const Value s2_63789 = c.fn->held_()[0];  Value i_63790 = c[0]; 
return ({ const Value t146782[] = {({ const Value t146783 = s2_63789; ({ const Value t146784[] = {i_63790, add(i_63790, Value(2.0))}; invoke(t146783, NM(74), SITE(88481), t146784, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(88480)), undefined, t146782, uint32_t(2)); });
}
// gondola 43172
Value w9877(const Call& c) { (void)c;     Value K2_64037 = c[0]; Value i_64038 = c[1]; Value T6_64039 = c[2]; 
(void)f594(K2_64037, i_64038, T6_64039, 0.0);
return undefined;
}
// anglers 44331
Value w9949(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64572 = c[0]; Value q2_64573 = c[1]; Value T6_64574 = c[2]; 
const Value t149145 = K2_64572; needObject(t149145); Value c2_64575 = get(t149145, NM(186), SITE(90244)); Value css12_64576 = get(t149145, NM(555), SITE(90245)); Value L5_64577 = get(t149145, NM(207), SITE(90246)); const Value t149146 = T6_64574; needObject(t149146); Value m3_64578 = get(t149146, NM(302), SITE(90247));
{
const Value t149149 = listOf(({ const Value t149147 = T6_64574; ({ const Value t149148[] = {add(get(q2_64573, NM(103), SITE(90248)), Value(6.0))}; invoke(t149147, NM(81), SITE(90249), t149148, uint32_t(1)); }); })); Value x_64579 = element(t149149, 0.0); Value y_64580 = element(t149149, 1.0);
(void)({ const Value t149150 = c2_64575; invoke(t149150, NM(119), SITE(90250), nullptr, uint32_t(0)); });
(void)({ const Value t149151 = c2_64575; ({ const Value t149152[] = {x_64579, add(y_64580, Value((0.25 * num(m3_64578)))), Value((9.0 * num(m3_64578))), Value((1.15 * num(m3_64578))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t149151, NM(324), SITE(90251), t149152, uint32_t(7)); }); });
(void)({ const Value t149158 = ({ const Value t149153[] = {({ const Value t149154 = K2_64572; ({ const Value t149155[] = {get(L5_64577, NM(579), SITE(90252)), ({ const Value t149156 = L5_64577; ({ const Value t149157[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t149156, NM(193), SITE(90253), t149157, uint32_t(1)); }); }), Value(0.5)}; invoke(t149154, NM(556), SITE(90254), t149155, uint32_t(3)); }); })}; call(css12_64576, undefined, t149153, uint32_t(1)); }); set(c2_64575, NM(27), t149158, SITE(90255)); t149158; });
(void)({ const Value t149159 = c2_64575; invoke(t149159, NM(204), SITE(90256), nullptr, uint32_t(0)); });
(void)({ const Value t149163 = ({ const Value t149160[] = {({ const Value t149161 = K2_64572; ({ const Value t149162[] = {get(L5_64577, NM(579), SITE(90257)), G.WHITE6_1339, Value(0.3)}; invoke(t149161, NM(556), SITE(90258), t149162, uint32_t(3)); }); }), Value(0.5)}; call(css12_64576, undefined, t149160, uint32_t(2)); }); set(c2_64575, NM(289), t149163, SITE(90259)); t149163; });
(void)({ const double t149164 = 0.8; set(c2_64575, NM(290), Value(t149164), SITE(90260)); t149164; });
(void)({ const Value t149165 = c2_64575; invoke(t149165, NM(291), SITE(90261), nullptr, uint32_t(0)); });
}
for (Walk t149166(listed({Value(0.0), Value(5.0)})); t149166.next();) { Value e_64581 = t149166.now();
{
const Value t149169 = listOf(({ const Value t149167 = T6_64574; ({ const Value t149168[] = {add(get(q2_64573, NM(103), SITE(90262)), e_64581)}; invoke(t149167, NM(81), SITE(90263), t149168, uint32_t(1)); }); })); Value x_64582 = element(t149169, 0.0); Value y_64583 = element(t149169, 1.0);
(void)({ const Value t149170 = K2_64572; ({ const Value t149171[] = {add(get(q2_64573, NM(103), SITE(90264)), e_64581), get(q2_64573, NM(493), SITE(90265)), ({ Obj* t149172 = object(5); copyInto(t149172, ({ const Value t149173 = K2_64572; ({ const Value t149174[] = {add(get(q2_64573, NM(495), SITE(90266)), e_64581)}; invoke(t149173, NM(631), SITE(90267), t149174, uint32_t(1)); }); })); t149172->put(NM(361), TX(1320)); t149172->put(NM(801), TX(1497)); t149172->put(NM(297), Value(2.0)); t149172->put(NM(469), TX(11729)); Value{t149172}; })}; invoke(t149170, NM(505), SITE(90268), t149171, uint32_t(3)); }); });
(void)({ const Value t149175 = get(T6_64574, NM(190), SITE(90269)); set(c2_64575, NM(289), t149175, SITE(90270)); t149175; });
(void)({ const double t149176 = 0.8; set(c2_64575, NM(290), Value(t149176), SITE(90271)); t149176; });
(void)({ const Value t149177 = c2_64575; invoke(t149177, NM(119), SITE(90272), nullptr, uint32_t(0)); });
(void)({ const Value t149178 = c2_64575; ({ const Value t149179[] = {add(x_64582, Value((0.4 * num(m3_64578)))), Value((num(y_64583) - (0.8 * num(m3_64578))))}; invoke(t149178, NM(326), SITE(90273), t149179, uint32_t(2)); }); });
(void)({ const Value t149180 = c2_64575; ({ const Value t149181[] = {add(x_64582, Value((2.0 * num(m3_64578)))), Value((num(y_64583) - (2.2 * num(m3_64578)))), add(x_64582, Value((3.4 * num(m3_64578)))), Value((num(y_64583) - (2.0 * num(m3_64578))))}; invoke(t149180, NM(327), SITE(90274), t149181, uint32_t(4)); }); });
(void)({ const Value t149182 = c2_64575; ({ const Value t149183[] = {add(x_64582, Value((3.5 * num(m3_64578)))), y_64583}; invoke(t149182, NM(276), SITE(90275), t149183, uint32_t(2)); }); });
(void)({ const Value t149184 = c2_64575; invoke(t149184, NM(291), SITE(90276), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// containers 44804
Value w9970(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64732 = c[0]; Value i_64733 = c[1]; Value T6_64734 = c[2]; 
Value R6_64735 = ({ const Value t149557[] = {K2_64732}; call(G.river2_1370, undefined, t149557, uint32_t(1)); }); Value y_64736 = ({ const Value t149558 = K2_64732; ({ const Value t149559[] = {add((truthy(R6_64735) ? get(R6_64735, NM(702), SITE(90507)) : Value(0.0)), Value(5.5)), get(i_64733, NM(493), SITE(90508))}; invoke(t149558, NM(593), SITE(90509), t149559, uint32_t(2)); }); }); Value P15_64737 = f477(K2_64732, ({ Obj* t149560 = object(2); copyInto(t149560, T6_64734); t149560->put(NM(8), y_64736); Value{t149560}; }), undefined); Value BOX6_64738 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149561 = P15_64737; ({ const Value t149562[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t149561, NM(476), SITE(90510), t149562, uint32_t(5)); }); });
{ double e_64740 = 0.0;
for (; (e_64740 < 26.0); (e_64740 = (e_64740 + 1.0))) {
{
double a2_64741 = ((-240.0) + (e_64740 * 18.5)); double hh_64742 = (1.0 + double(i32((num(({ const Value t149564 = T6_64734; ({ const Value t149565[] = {Value(5.0), Value(e_64740)}; invoke(t149564, NM(61), SITE(90511), t149565, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t149566 = T6_64734; ({ const Value t149567[] = {Value(6.0), Value(e_64740)}; invoke(t149566, NM(61), SITE(90512), t149567, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_64743 = 0.0;
for (; (q2_64743 < hh_64742); (q2_64743 = (q2_64743 + 1.0))) {
(void)({ const Value t149569 = P15_64737; ({ const Value t149570[] = {Value(a2_64741), Value((q2_64743 * 2.7)), Value(12.6), Value(2.7), element(BOX6_64738, double(i32((num(({ const Value t149571 = T6_64734; ({ const Value t149572[] = {Value(7.0), Value(({ double t149573 = (e_64740 * 7.0); (t149573 + q2_64743); }))}; invoke(t149571, NM(61), SITE(90513), t149572, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T6_64734, NM(302), SITE(90514)), Value(1.0), 1))}; invoke(t149569, NM(476), SITE(90515), t149570, uint32_t(6)); }); });
} }
}
} }
double n3_64739 = 4.0;
{ double e_64744 = 0.0;
for (; (e_64744 < n3_64739); (e_64744 = (e_64744 + 1.0))) {
{
double a2_64745 = ({ double t149577 = ((-170.0) + (e_64744 * 104.0)); (t149577 + (26.0 * num(({ const Value t149575 = T6_64734; ({ const Value t149576[] = {Value(8.0), Value(e_64744)}; invoke(t149575, NM(61), SITE(90516), t149576, uint32_t(2)); }); })))); }); bool up6_64746 = less(({ const Value t149578 = T6_64734; ({ const Value t149579[] = {Value(9.0), Value(e_64744)}; invoke(t149578, NM(61), SITE(90517), t149579, uint32_t(2)); }); }), Value(0.4), 0); Value q2_64747 = ({ Value t149582 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t149582, double(i32((num(({ const Value t149580 = T6_64734; ({ const Value t149581[] = {Value(10.0)}; invoke(t149580, NM(61), SITE(90518), t149581, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_64748 = Jmax(1.2, (1.7 * num(get(T6_64734, NM(302), SITE(90519)))));
(void)({ const Value t149583 = P15_64737; ({ const Value t149584[] = {listed({listed({listed({Value((a2_64745 - 10.0)), Value(0.0)}), listed({Value((a2_64745 - 8.0)), Value(48.0)}), listed({Value((a2_64745 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_64745 + 14.0)), Value(0.0)}), listed({Value((a2_64745 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_64745 - 11.0)), Value(18.0)}), listed({Value((a2_64745 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_64745 - 8.0)), Value(74.0)}), listed({Value((a2_64745 + 12.0)), Value(48.0)})})}), q2_64747, Value(w_64748)}; invoke(t149583, NM(210), SITE(90520), t149584, uint32_t(3)); }); });
(void)({ const Value t149585 = P15_64737; ({ const Value t149586[] = {Value((a2_64745 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_64747}; invoke(t149585, NM(476), SITE(90521), t149586, uint32_t(5)); }); });
if (up6_64746) {
(void)({ const Value t149587 = P15_64737; ({ const Value t149588[] = {Value((a2_64745 - 30.0)), Value(48.0), Value((a2_64745 - 52.0)), Value(108.0), Value(3.0), q2_64747}; invoke(t149587, NM(563), SITE(90522), t149588, uint32_t(6)); }); });
} else {
(void)({ const Value t149589 = P15_64737; ({ const Value t149590[] = {Value((a2_64745 - 32.0)), Value(47.6), Value((a2_64745 - 92.0)), Value(47.6), Value(3.0), q2_64747}; invoke(t149589, NM(563), SITE(90523), t149590, uint32_t(6)); }); });
}
(void)({ const Value t149591 = P15_64737; ({ const Value t149592[] = {listed({listed({listed({Value((a2_64745 - 8.0)), Value(74.0)}), (up6_64746 ? listed({Value((a2_64745 - 50.0)), Value(102.0)}) : listed({Value((a2_64745 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_64745 - 8.0)), Value(74.0)}), listed({Value((a2_64745 + 30.0)), Value(49.0)})})}), get(P15_64737, NM(190), SITE(90524)), Value(0.7)}; invoke(t149591, NM(210), SITE(90525), t149592, uint32_t(3)); }); });
Value g_64749 = ({ const Value t149593[] = {K2_64732, Value(26.0), Value(1.7), Value((num(({ const Value t149594 = T6_64734; ({ const Value t149595[] = {Value(11.0), Value(e_64744)}; invoke(t149594, NM(61), SITE(90526), t149595, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t149593, uint32_t(4)); });
if (!up6_64746) {
{
(void)({ const Value t149596 = P15_64737; ({ const Value t149597[] = {Value((num(add(Value((a2_64745 - 46.0)), get(g_64749, NM(7), SITE(90527)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t149596, NM(476), SITE(90528), t149597, uint32_t(5)); }); });
double d_64750 = (14.0 + (12.0 * std::sin(({ double t149598 = (num(get(K2_64732, NM(502), SITE(90529))) * 0.1); (t149598 + (e_64744 * 2.0)); }))));
(void)({ const Value t149599 = P15_64737; ({ const Value t149600[] = {listed({listed({listed({add(Value((a2_64745 - 46.0)), get(g_64749, NM(7), SITE(90530))), Value(44.0)}), listed({add(Value((a2_64745 - 46.0)), get(g_64749, NM(7), SITE(90531))), Value((44.0 - d_64750))})})}), get(P15_64737, NM(190), SITE(90532)), Value(0.7)}; invoke(t149599, NM(210), SITE(90533), t149600, uint32_t(3)); }); });
(void)({ const Value t149601 = P15_64737; ({ const Value t149602[] = {add(Value((a2_64745 - 52.0)), get(g_64749, NM(7), SITE(90534))), Value((41.3 - d_64750)), Value(12.4), Value(2.7), element(BOX6_64738, Jmod(num(({ double t149603 = (e_64744 * 3.0); add(Value(t149603), get(i_64733, NM(492), SITE(90535))); })), 7.0))}; invoke(t149601, NM(476), SITE(90536), t149602, uint32_t(5)); }); });
}
}
(void)({ const Value t149604 = P15_64737; ({ const Value t149605[] = {Value(a2_64745), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149604, NM(133), SITE(90537), t149605, uint32_t(4)); }); });
{ double l_64751 = 0.0;
for (; (l_64751 < 4.0); (l_64751 = (l_64751 + 1.0))) {
(void)({ const Value t149607 = P15_64737; ({ const Value t149608[] = {Value(((a2_64745 - 24.0) + (l_64751 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t149607, NM(133), SITE(90538), t149608, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t149609 = P15_64737; ({ const Value t149610[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149609, NM(572), SITE(90539), t149610, uint32_t(5)); }); });
(void)({ const Value t149611 = P15_64737; ({ const Value t149612[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149611, NM(572), SITE(90540), t149612, uint32_t(5)); }); });
(void)({ const Value t149613[] = {K2_64732, P15_64737, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror3_1168, undefined, t149613, uint32_t(6)); });
return undefined;
}
// function 45743
Value w10026(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65255 = c[0]; Value i_65256 = c[1]; Value T6_65257 = c[2]; 
Value g_65258 = ({ const Value t151235 = K2_65255; ({ const Value t151236[] = {Value(0.5), get(T6_65257, NM(302), SITE(91515))}; invoke(t151235, NM(34), SITE(91516), t151236, uint32_t(2)); }); }); double m3_65259 = (num(get(T6_65257, NM(302), SITE(91517))) * num(g_65258)); double n3_65260 = (9.0 + double(i32((num(({ const Value t151237 = T6_65257; ({ const Value t151238[] = {Value(1.0)}; invoke(t151237, NM(61), SITE(91518), t151238, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_65261 = ({ const Value t151239[] = {K2_65255, i_65256}; call(G.regionAt_1382, undefined, t151239, uint32_t(2)); }); Value l_65262 = Value(array());
{ double e_65266 = 0.0;
for (; (e_65266 < n3_65260); (e_65266 = (e_65266 + 1.0))) {
{
double back6_65267 = double(i32(e_65266) & i32(1.0)); double a2_65268 = ({ double t151243 = ((e_65266 - (n3_65260 / 2.0)) * 10.5); (t151243 + (4.0 * (num(({ const Value t151241 = T6_65257; ({ const Value t151242[] = {Value(2.0), Value(e_65266)}; invoke(t151241, NM(61), SITE(91519), t151242, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back6_65267) && (a2_65268 > (-14.0))) && (a2_65268 < 24.0))) {
continue;
}
(void)({ const Value t151244 = l_65262; ({ const Value t151245[] = {listed({Value(a2_65268), Value((truthy(back6_65267) ? 3.4 : 0.0)), Value(e_65266)})}; invoke(t151244, NM(2), SITE(91520), t151245, uint32_t(1)); }); });
}
} }
(void)({ const Value t151246 = l_65262; ({ const Value t151247[] = {Value(function(w10027, "", 2, {}, 2))}; invoke(t151246, NM(78), SITE(91521), t151247, uint32_t(1)); }); });
Value P15_65263 = f477(K2_65255, T6_65257, made(SHAPE(963), {g_65258})); Value P1_65264 = f477(K2_65255, T6_65257, made(SHAPE(1558), {g_65258, Value(1.6)})); Value house7_65265 = Value(function(w10028, "house7", 1, {K2_65255, T6_65257, Value(m3_65259), i_65256}, 2));
(void)({ const Value t151248 = P15_65263; ({ const Value t151249[] = {listed({listed({Value((((-n3_65260) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_65260) * 5.6)), Value(3.6)}), listed({Value((n3_65260 * 5.6)), Value(3.6)}), listed({Value(((n3_65260 * 5.6) + 16.0)), Value((-2.0))})}), get(T6_65257, NM(1405), SITE(91522)), Value(false)}; invoke(t151248, NM(562), SITE(91523), t151249, uint32_t(3)); }); });
(void)({ const Value t151250 = P15_65263; ({ const Value t151251[] = {Value((((-n3_65260) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(225), Value(Jmod(num(get(i_65256, NM(492), SITE(91524))), 5.0))}; invoke(t151250, NM(574), SITE(91525), t151251, uint32_t(5)); }); });
for (Walk t151252(l_65262); t151252.next();) { Value q2_65274 = t151252.now();
if (truthy(element(q2_65274, 1.0))) {
(void)({ const Value t151253[] = {q2_65274}; call(house7_65265, undefined, t151253, uint32_t(1)); });
}
}
{ double e_65275 = 0.0;
for (; (e_65275 < 3.0); (e_65275 = (e_65275 + 1.0))) {
(void)({ const Value t151255 = P15_65263; ({ const Value t151256[] = {Value(({ double t151259 = (((-n3_65260) * 4.0) + ((e_65275 * n3_65260) * 3.7)); (t151259 + (6.0 * num(({ const Value t151257 = T6_65257; ({ const Value t151258[] = {Value(7.0), Value(e_65275)}; invoke(t151257, NM(61), SITE(91526), t151258, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t151260 = T6_65257; ({ const Value t151261[] = {Value(8.0), Value(e_65275)}; invoke(t151260, NM(61), SITE(91527), t151261, uint32_t(2)); }); }))))), TX(225), Value(({ double t151262 = e_65275; (t151262 + Jmod(num(get(i_65256, NM(492), SITE(91528))), 4.0)); }))}; invoke(t151255, NM(574), SITE(91529), t151256, uint32_t(5)); }); });
} }
(void)({ const Value t151263 = P1_65264; ({ const Value t151264[] = {Value((-6.0)), Value(function(w10029, "", 0, {P1_65264, i_65256, type_65261}, 2))}; invoke(t151263, NM(224), SITE(91530), t151264, uint32_t(2)); }); });
for (Walk t151265(l_65262); t151265.next();) { Value q2_65276 = t151265.now();
if (!truthy(element(q2_65276, 1.0))) {
(void)({ const Value t151266[] = {q2_65276}; call(house7_65265, undefined, t151266, uint32_t(1)); });
}
}
(void)({ const Value t151267 = P15_65263; ({ const Value t151268[] = {Value(((n3_65260 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(225), Value(3.0)}; invoke(t151267, NM(574), SITE(91531), t151268, uint32_t(5)); }); });
return undefined;
}
// hopharvest 47520
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66026 = c[0]; Value q2_66027 = c[1]; Value T6_66028 = c[2]; 
Value doy_66029 = ({ const Value t152970[] = {K2_66026}; call(G.doyOf_1165, undefined, t152970, uint32_t(1)); }); Value P15_66030 = f477(K2_66026, T6_66028, undefined); bool on14_66031 = (less(doy_66029, Value(236.0), 1) && less(doy_66029, Value(264.0), 0));
if ((on14_66031 && less(get(get(K2_66026, NM(207), SITE(92592)), NM(630), SITE(92593)), Value((-2.0)), 1))) {
{
(void)({ const Value t152971 = K2_66026; ({ const Value t152972[] = {made(SHAPE(1553), {TX(180), get(q2_66027, NM(103), SITE(92594)), Value(1.0), Value(0.0), Value(4.2), TX(11763), Value(0.0), Value(1.0)}), get(q2_66027, NM(493), SITE(92595)), get(T6_66028, NM(1558), SITE(92596))}; invoke(t152971, NM(1596), SITE(92597), t152972, uint32_t(3)); }); });
(void)({ const Value t152973 = P15_66030; ({ const Value t152974[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t152973, NM(476), SITE(92598), t152974, uint32_t(5)); }); });
for (Walk t152975(listed({Value((-7.6)), Value((-4.0))})); t152975.next();) { Value a2_66032 = t152975.now();
(void)({ const Value t152976 = P15_66030; ({ const Value t152977[] = {a2_66032, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t152976, NM(349), SITE(92599), t152977, uint32_t(4)); }); });
}
(void)({ const Value t152978 = P15_66030; ({ const Value t152979[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t152978, NM(562), SITE(92600), t152979, uint32_t(2)); }); });
(void)({ const Value t152980[] = {K2_66026, q2_66027, Value((-9.6)), made(SHAPE(1582), {TX(1076), Value(1.0), Value(2.0), TX(11748)})}; call(G.one5_1445, undefined, t152980, uint32_t(4)); });
(void)({ const Value t152981[] = {K2_66026, q2_66027, Value(3.4), made(SHAPE(56), {TX(1413), Value((-1.0))}), Value(1.0)}; call(G.one5_1445, undefined, t152981, uint32_t(5)); });
}
} else {
{
(void)({ const Value t152982 = P15_66030; ({ const Value t152983[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t152982, NM(476), SITE(92601), t152983, uint32_t(5)); }); });
{ double e_66033 = 0.0;
for (; (e_66033 < 3.0); (e_66033 = (e_66033 + 1.0))) {
(void)({ const Value t152985 = P15_66030; ({ const Value t152986[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_66033 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_66033 * 0.3)))})})}), get(P15_66030, NM(190), SITE(92602)), Value(0.7)}; invoke(t152985, NM(210), SITE(92603), t152986, uint32_t(3)); }); });
} }
(void)({ const Value t152987 = P15_66030; ({ const Value t152988[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t152987, NM(210), SITE(92604), t152988, uint32_t(3)); }); });
}
}
return undefined;
}
// tipOf 49449
Value w10279(const Call& c) { Globals& G = *now_; (void)c;     Value a2_66521 = c[0]; Value j_66522 = c[1]; 
return Value(({ double t154110 = (num(j_66522) / G.G3_1519); (t154110 / (1.0 + ({ double t154109 = ({ double t154108 = (num(a2_66521) * num(a2_66521)); (t154108 / G.G3_1519); }); (t154109 / G.G3_1519); }))); }));
}
// isCar 49992
Value w10332(const Call& c) { Globals& G = *now_; (void)c;     Value k_66629 = c[0]; 
return Value((isIn(k_66629, G.CARS_1592) || isIn(k_66629, G.JOINT_1595)));
}
// constructor 51254
Value w10389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_66830 = c[0]; 
(void)({ const Value t154806 = T6_66830; set(self, NM(790), t154806, SITE(93814)); t154806; });
(void)({ const Value t154807 = Value(object()); set(self, NM(2967), t154807, SITE(93815)); t154807; });
(void)({ const Value t154808 = construct(global(NM(679), SITE(93816)), nullptr, uint32_t(0)); set(self, NM(2968), t154808, SITE(93817)); t154808; });
(void)({ const Value t154809 = Value(array()); set(self, NM(1167), t154809, SITE(93818)); t154809; });
(void)({ const Value t154810 = construct(global(NM(679), SITE(93819)), nullptr, uint32_t(0)); set(self, NM(855), t154810, SITE(93820)); t154810; });
(void)({ const Value t154813 = ({ const Value t154811 = global(NM(122), SITE(93821)); ({ const Value t154812[] = {made(SHAPE(6), {Value(32.0)}), Value(function(w10390, "", 2, {}, 2))}; invoke(t154811, NM(123), SITE(93822), t154812, uint32_t(2)); }); }); set(self, NM(735), t154813, SITE(93823)); t154813; });
(void)({ const Value t154814 = Value(array()); set(self, NM(12), t154814, SITE(93824)); t154814; });
(void)({ const double t154815 = 0.0; set(self, NM(2335), Value(t154815), SITE(93825)); t154815; });
(void)({ const Value t154816 = made(SHAPE(1619), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1972), t154816, SITE(93826)); t154816; });
(void)({ const double t154817 = (-1.0); set(self, NM(2116), Value(t154817), SITE(93827)); t154817; });
(void)({ const Value t154818 = self; invoke(t154818, NM(1390), SITE(93828), nullptr, uint32_t(0)); });
return self;
}
// hold4 51497
Value f10415(Value V5_66962, Value c2_66953) { 
{ double i_66963 = 1.0;
for (; ({ double t155237 = i_66963; less(Value(t155237), lengthOf(get(c2_66953, NM(117), SITE(94259)), SITE(94260)), 0); }); (i_66963 = (i_66963 + 1.0))) {
{
Value p_66964 = ({ Value t155238 = get(c2_66953, NM(117), SITE(94261)); element(t155238, (i_66963 - 1.0)); }); Value o_66965 = ({ Value t155239 = get(c2_66953, NM(117), SITE(94262)); element(t155239, i_66963); }); double g_66966 = ({ double t155243 = ({ double t155241 = ({ Value t155240 = get(p_66964, NM(103), SITE(94263)); (num(t155240) - num(get(o_66965, NM(103), SITE(94264)))); }); (t155241 * num(get(c2_66953, NM(370), SITE(94265)))); }); (t155243 - (num(({ Value t155242 = get(p_66964, NM(85), SITE(94266)); add(t155242, get(o_66965, NM(85), SITE(94267))); })) / 2.0)); });
if (truthy(get(o_66965, NM(822), SITE(94268)))) {
(void)({ const double t155246 = ({ const double t155245 = Jmax(4.0, ({ Value t155244 = add(V5_66962, Value(2.5)); Jmin(num(t155244), num(add(get(p_66964, NM(296), SITE(94269)), Value(((g_66966 - 24.0) * 0.3))))); })); set(o_66965, NM(440), Value(t155245), SITE(94270)); t155245; }); set(o_66965, NM(735), Value(t155246), SITE(94271)); t155246; });
}
}
} }
return undefined;
}
// most 52606
Value w10524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67544 = c[0]; Value to2_67545 = c[1]; 
Value z0_67546 = ({ const Value t156603 = self; ({ const Value t156604[] = {o_67544}; invoke(t156603, NM(493), SITE(95684), t156604, uint32_t(1)); }); }); Value h4_67547 = ({ const Value t156605[] = {o_67544}; call(G.halfOf_1700, undefined, t156605, uint32_t(1)); });
for (Walk t156606(({ const Value t156607 = self; ({ const Value t156608[] = {o_67544, Value(1.0)}; invoke(t156607, NM(1186), SITE(95685), t156608, uint32_t(2)); }); })); t156606.next();) { Value e_67548 = t156606.now();
if (less(get(e_67548, NM(1237), SITE(95686)), Value(1.0), 0)) {
{
if ((less(to2_67545, z0_67546, 1) && ({ Value t156609 = get(e_67548, NM(60), SITE(95687)); less(t156609, Value((num(z0_67546) - 0.3)), 1); }))) {
(void)(to2_67545 = Value(Jmax(num(z0_67546), ({ Value t156611 = to2_67545; Jmin(num(t156611), ({ double t156610 = (num(get(e_67548, NM(60), SITE(95688))) - num(h4_67547)); (t156610 - G.TIGHT2_1702); })); }))));
} else {
if ((less(to2_67545, z0_67546, 0) && ({ Value t156612 = get(e_67548, NM(129), SITE(95689)); less(t156612, add(z0_67546, Value(0.3)), 0); }))) {
(void)(to2_67545 = Value(Jmin(num(z0_67546), ({ Value t156614 = to2_67545; Jmax(num(t156614), num(({ Value t156613 = add(get(e_67548, NM(129), SITE(95690)), h4_67547); add(t156613, Value(G.TIGHT2_1702)); }))); }))));
}
}
}
}
}
return to2_67545;
}
// soft 53237
Value w10577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67883 = c[0]; Value t157471 = c[1]; if (t157471.undef()) t157471 = Value(1.0); Value dir_67884 = t157471; Value t157472 = c[2]; if (t157472.undef()) t157472 = Value(0.0); Value v_67885 = t157472; 
return Value((!truthy(get(({ const Value t157473 = get(get(self, NM(790), SITE(96522)), NM(474), SITE(96523)); ({ const Value t157474[] = {s2_67883}; invoke(t157473, NM(81), SITE(96524), t157474, uint32_t(1)); }); }), NM(720), SITE(96525))) && less(({ const Value t157475 = get(self, NM(790), SITE(96526)); ({ const Value t157476[] = {made(SHAPE(1654), {s2_67883, dir_67884, v_67885})}; invoke(t157475, NM(673), SITE(96527), t157476, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// aims 54697
Value w10696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1930), SITE(98866))) ? Value((-1.0)) : (truthy(get(get(self, NM(1512), SITE(98864)), NM(220), SITE(98865))) ? (truthy(({ const bool t159611 = !equal(get(get(self, NM(1512), SITE(98858)), NM(152), SITE(98859)), null); !t159611 ? Value(t159611) : get(get(self, NM(1512), SITE(98860)), NM(3009), SITE(98861)); })) ? Value(99.0) : get(get(self, NM(1512), SITE(98856)), NM(776), SITE(98857))) : Value((truthy(({ const Value t159612 = get(self, NM(12), SITE(98862)); truthy(t159612) ? t159612 : Value(less(get(self, NM(1127), SITE(98863)), Value(0.0), 1)); })) ? 1.0 : 0.0))));
}
// trumpet 56661
Value w10915(const Call& c) { Globals& G = *now_; (void)c;     Value t_69534 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t162116[] = {Value((num(t_69534) * 12.0))}; call(G.sin3_1842, undefined, t162116, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// warrior 56719
Value w10958(const Call& c) { Globals& G = *now_; (void)c;     Value t_69578 = c[0]; 
return made(SHAPE(1726), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t162181[] = {t_69578}; call(G.sin3_1842, undefined, t162181, uint32_t(1)); }))))});
}
// h4 60995
Value f11092(double e_70077, double i_70078, Value w_70074, Value side8_70072, Value town2_70073, Value n3_70071) { Globals& G = *now_; if (missing(i_70078)) i_70078 = 0.0; 
return ({ const Value t163104[] = {get(w_70074, NM(492), SITE(101543)), Value(({ double t163105 = ((1300.0 + e_70077) + (less(side8_70072, Value(0.0), 1) ? 40.0 : 0.0)); (t163105 + (truthy(town2_70073) ? 80.0 : 0.0)); })), n3_70071, Value(i_70078)}; call(G.hash_268, undefined, t163104, uint32_t(4)); });
}
// function 61000
Value w11093(const Call& c) { (void)c;     Value q2_70086 = c[0]; 
return ({ Arr* t163106 = array(3); t163106->push(element(q2_70086, 0.0)); t163106->push(Value((num(element(q2_70086, 1.0)) * 0.06))); spread(t163106, ({ const Value t163107 = q2_70086; ({ const Value t163108[] = {Value(2.0)}; invoke(t163107, NM(74), SITE(101544), t163108, uint32_t(1)); }); })); Value{t163106}; });
}
// room9 62926
Value f11262(Value x_70774, Value l_70765, Value len3_70758, Value lane3_70757, bool rest5_70763) { 
return ({ const Value t165246 = l_70765; ({ const Value t165247[] = {Value(function(w11263, "", 1, {x_70774, len3_70758, lane3_70757, Value(rest5_70763)}, 2))}; invoke(t165246, NM(597), SITE(102975), t165247, uint32_t(1)); }); });
}
// function 63723
static Sleeper g11326(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71024 = c.fn->held_()[0]; const Value kind3_71023 = c.fn->held_()[1]; Value S44_71025 = c[0]; 
Value m3_71026 = ({ const Value t166227 = S44_71025; ({ const Value t166228[] = {({ const Value t166229 = get(o_71024, NM(425), SITE(103909)); truthy(t166229) ? t166229 : TX(1131); }), ({ const Value t166230 = S44_71025; ({ const Value t166231[] = {TX(13), TX(9)}; invoke(t166230, NM(1128), SITE(103910), t166231, uint32_t(2)); }); })}; invoke(t166227, NM(1129), SITE(103911), t166228, uint32_t(2)); }); }); Value d_71027 = ({ const Value t166232 = S44_71025; ({ const Value t166233[] = {kind3_71023, m3_71026, ({ Obj* t166234 = object(1); copyInto(t166234, ({ const Value t166237 = get(o_71024, NM(178), SITE(103912)); !truthy(t166237) ? t166237 : made(SHAPE(578), {({ const Value t166235 = S44_71025; ({ const Value t166236[] = {get(o_71024, NM(178), SITE(103913))}; invoke(t166235, NM(1128), SITE(103914), t166236, uint32_t(1)); }); })}); })); Value{t166234}; })}; invoke(t166232, NM(1130), SITE(103915), t166233, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166238 = m3_71026; ({ const Value t166239[] = {get(S44_71025, NM(7), SITE(103916)), get(S44_71025, NM(493), SITE(103917)), made(SHAPE(270), {({ const Value t166240 = get(o_71024, NM(296), SITE(103918)); truthy(t166240) ? t166240 : Value(1.0); })})}; invoke(t166238, NM(1127), SITE(103919), t166239, uint32_t(3)); }); })});
(void)({ const Value t166241 = TX(499); set(m3_71026, NM(361), t166241, SITE(103920)); t166241; });
(void)(co_await Each{({ const Value t166242[] = {S44_71025, d_71027, Value(2.0)}; call(G.sniff_7500, undefined, t166242, uint32_t(3)); })});
if (truthy(get(o_71024, NM(1113), SITE(103921)))) {
(void)({ const Value t166243 = S44_71025; ({ const Value t166244[] = {({ const Value t166245 = S44_71025; ({ const Value t166246[] = {get(o_71024, NM(1113), SITE(103922))}; invoke(t166245, NM(1128), SITE(103923), t166246, uint32_t(1)); }); }), Value((-20.0)), d_71027}; invoke(t166243, NM(1113), SITE(103924), t166244, uint32_t(3)); }); });
}
if (truthy(get(o_71024, NM(990), SITE(103925)))) {
{
(void)({ const bool t166247 = true; set(d_71027, NM(1132), Value(t166247), SITE(103926)); t166247; });
(void)({ const double t166248 = 1.0; set(d_71027, NM(990), Value(t166248), SITE(103927)); t166248; });
(void)(co_await Each{({ const Value t166249 = S44_71025; ({ const Value t166250[] = {({ const Value t166251 = S44_71025; ({ const Value t166252[] = {Value(5.0), Value(10.0)}; invoke(t166251, NM(126), SITE(103928), t166252, uint32_t(2)); }); })}; invoke(t166249, NM(1069), SITE(103929), t166250, uint32_t(1)); }); })});
(void)({ const double t166253 = 0.0; set(d_71027, NM(990), Value(t166253), SITE(103930)); t166253; });
}
}
if (truthy(({ const Value t166254 = S44_71025; ({ const Value t166255[] = {Value(0.6)}; invoke(t166254, NM(124), SITE(103931), t166255, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166256[] = {S44_71025, d_71027}; call(G.pee_7501, undefined, t166256, uint32_t(2)); })});
}
if (truthy(({ const Value t166257 = S44_71025; ({ const Value t166258[] = {Value(0.35)}; invoke(t166257, NM(124), SITE(103932), t166258, uint32_t(1)); }); }))) {
{
Value p_71028 = (co_await Each{({ const Value t166259[] = {S44_71025, d_71027, Value(0.6)}; call(G.poo_7502, undefined, t166259, uint32_t(3)); })});
(void)({ const Value t166260 = TX(500); set(m3_71026, NM(361), t166260, SITE(103933)); t166260; });
(void)(co_await Each{({ const Value t166261[] = {S44_71025, m3_71026, p_71028}; call(G.pickup_7503, undefined, t166261, uint32_t(3)); })});
}
}
(void)({ const bool t166262 = false; set(d_71027, NM(1132), Value(t166262), SITE(103934)); t166262; });
(void)({ const Value t166263 = TX(500); set(m3_71026, NM(361), t166263, SITE(103935)); t166263; });
if (truthy(({ const Value t166264 = S44_71025; ({ const Value t166265[] = {Value(0.5)}; invoke(t166264, NM(124), SITE(103936), t166265, uint32_t(1)); }); }))) {
{
Value k_71029 = ({ const Value t166266 = S44_71025; ({ const Value t166267[] = {({ const Value t166268 = S44_71025; ({ const Value t166269[] = {TX(1399), TX(1168), TX(1165)}; invoke(t166268, NM(1128), SITE(103937), t166269, uint32_t(3)); }); })}; invoke(t166266, NM(1129), SITE(103938), t166267, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166270 = k_71029; ({ const Value t166271[] = {add(get(S44_71025, NM(7), SITE(103939)), Value(1.3)), get(S44_71025, NM(493), SITE(103940))}; invoke(t166270, NM(1127), SITE(103941), t166271, uint32_t(2)); }); })});
(void)({ const double t166272 = (-1.0); set(k_71029, NM(370), Value(t166272), SITE(103942)); t166272; });
(void)(co_await Each{({ const Value t166273 = S44_71025; ({ const Value t166274[] = {({ const Value t166275 = k_71029; ({ const Value t166276[] = {TX(925), Value(2.0)}; invoke(t166275, NM(1131), SITE(103943), t166276, uint32_t(2)); }); }), ({ const Value t166277 = m3_71026; ({ const Value t166278[] = {TX(1209), Value(2.0)}; invoke(t166277, NM(1131), SITE(103944), t166278, uint32_t(2)); }); })}; invoke(t166273, NM(292), SITE(103945), t166274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166279 = k_71029; ({ const Value t166280[] = {TX(1235), Value(5.0)}; invoke(t166279, NM(1131), SITE(103946), t166280, uint32_t(2)); }); })});
if (truthy(({ const Value t166281 = S44_71025; ({ const Value t166282[] = {Value(0.4)}; invoke(t166281, NM(124), SITE(103947), t166282, uint32_t(1)); }); }))) {
(void)({ const Value t166283 = S44_71025; ({ const Value t166284[] = {TX(1412), Value((-20.0)), k_71029}; invoke(t166283, NM(1113), SITE(103948), t166284, uint32_t(3)); }); });
}
(void)({ const Value t166285 = S44_71025; ({ const Value t166286[] = {({ const Value t166287 = k_71029; invoke(t166287, NM(143), SITE(103949), nullptr, uint32_t(0)); })}; invoke(t166285, NM(453), SITE(103950), t166286, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t166288 = m3_71026; ({ const Value t166289[] = {Value((equal(get(m3_71026, NM(123), SITE(103951)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(270), {({ const Value t166290 = get(o_71024, NM(296), SITE(103952)); truthy(t166290) ? t166290 : Value(1.0); })})}; invoke(t166288, NM(143), SITE(103953), t166289, uint32_t(2)); }); })});
co_return undefined;
}
Value w11326(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11326(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68303
static Sleeper g11410(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71263 = c[0]; 
Value a2_71264 = ({ const Value t167748 = S44_71263; ({ const Value t167749[] = {TX(1131), TX(13)}; invoke(t167748, NM(1129), SITE(104990), t167749, uint32_t(2)); }); }); Value b_71265 = ({ const Value t167750 = S44_71263; ({ const Value t167751[] = {TX(1131), TX(9)}; invoke(t167750, NM(1129), SITE(104991), t167751, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167752 = S44_71263; ({ const Value t167753[] = {({ const Value t167754 = a2_71264; ({ const Value t167755[] = {Value((num(get(S44_71263, NM(7), SITE(104992))) - 0.5)), get(S44_71263, NM(493), SITE(104993)), made(SHAPE(334), {Value(function(w11411, "stop", 0, {}, 2))})}; invoke(t167754, NM(1127), SITE(104994), t167755, uint32_t(3)); }); }), ({ const Value t167756 = b_71265; ({ const Value t167757[] = {add(get(S44_71263, NM(7), SITE(104995)), Value(0.5)), get(S44_71263, NM(493), SITE(104996))}; invoke(t167756, NM(1127), SITE(104997), t167757, uint32_t(2)); }); })}; invoke(t167752, NM(292), SITE(104998), t167753, uint32_t(2)); }); })});
Value j_71266 = get(get(S44_71263, NM(219), SITE(104999)), NM(104), SITE(105000));
(void)(co_await Each{({ const Value t167758 = S44_71263; ({ const Value t167759[] = {({ const Value t167760 = a2_71264; ({ const Value t167761[] = {(equal(j_71266, TX(509)) ? TX(1480) : ({ const Value t167762 = S44_71263; ({ const Value t167763[] = {TX(1564), TX(1569), TX(1413)}; invoke(t167762, NM(1128), SITE(105001), t167763, uint32_t(3)); }); })), Value(2.0)}; invoke(t167760, NM(1131), SITE(105002), t167761, uint32_t(2)); }); }), ({ const Value t167764 = b_71265; ({ const Value t167765[] = {(equal(j_71266, TX(509)) ? TX(1480) : TX(1564)), Value(2.0)}; invoke(t167764, NM(1131), SITE(105003), t167765, uint32_t(2)); }); })}; invoke(t167758, NM(292), SITE(105004), t167759, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167766[] = {S44_71263, a2_71264, b_71265, ({ const Value t167767 = S44_71263; ({ const Value t167768[] = {Value(10.0), Value(26.0)}; invoke(t167767, NM(126), SITE(105005), t167768, uint32_t(2)); }); })}; call(G.chat_7506, undefined, t167766, uint32_t(4)); })});
(void)(co_await Each{({ const Value t167769 = S44_71263; ({ const Value t167770[] = {({ const Value t167771 = a2_71264; ({ const Value t167772[] = {TX(1413), Value(1.4)}; invoke(t167771, NM(1131), SITE(105006), t167772, uint32_t(2)); }); }), ({ const Value t167773 = b_71265; ({ const Value t167774[] = {TX(1413), Value(1.4)}; invoke(t167773, NM(1131), SITE(105007), t167774, uint32_t(2)); }); })}; invoke(t167769, NM(292), SITE(105008), t167770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167775 = S44_71263; ({ const Value t167776[] = {({ const Value t167777 = a2_71264; ({ const Value t167778[] = {Value(1.0)}; invoke(t167777, NM(143), SITE(105009), t167778, uint32_t(1)); }); }), ({ const Value t167779 = b_71265; ({ const Value t167780[] = {Value((-1.0))}; invoke(t167779, NM(143), SITE(105010), t167780, uint32_t(1)); }); })}; invoke(t167775, NM(292), SITE(105011), t167776, uint32_t(2)); }); })});
co_return undefined;
}
Value w11410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68644
static Sleeper g11450(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71373 = c[0]; 
Value a2_71374 = ({ const Value t168451 = S44_71373; ({ const Value t168452[] = {TX(1131)}; invoke(t168451, NM(1129), SITE(105496), t168452, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168453 = a2_71374; ({ const Value t168454[] = {get(S44_71373, NM(7), SITE(105497)), get(S44_71373, NM(493), SITE(105498))}; invoke(t168453, NM(1127), SITE(105499), t168454, uint32_t(2)); }); })});
(void)({ const Value t168455 = S44_71373; ({ const Value t168456[] = {TX(1405), Value((-22.0)), a2_71374}; invoke(t168455, NM(1113), SITE(105500), t168456, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168457 = a2_71374; ({ const Value t168458[] = {TX(1382), Value(1.4)}; invoke(t168457, NM(1131), SITE(105501), t168458, uint32_t(2)); }); })});
{ double i_71375 = 0.0;
for (; (i_71375 < 4.0); (i_71375 = (i_71375 + 1.0))) {
{
(void)(co_await Each{({ const Value t168460 = a2_71374; ({ const Value t168461[] = {({ Value t168464 = get(S44_71373, NM(7), SITE(105502)); add(t168464, ({ const Value t168462 = S44_71373; ({ const Value t168463[] = {Value((-1.2)), Value(1.2)}; invoke(t168462, NM(126), SITE(105503), t168463, uint32_t(2)); }); })); }), get(S44_71373, NM(493), SITE(105504)), made(SHAPE(270), {Value(0.6)})}; invoke(t168460, NM(1127), SITE(105505), t168461, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168465 = a2_71374; ({ const Value t168466[] = {TX(1234), ({ const Value t168467 = S44_71373; ({ const Value t168468[] = {Value(1.0), Value(2.4)}; invoke(t168467, NM(126), SITE(105506), t168468, uint32_t(2)); }); })}; invoke(t168465, NM(1131), SITE(105507), t168466, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t168469 = S44_71373; ({ const Value t168470[] = {Value(0.4)}; invoke(t168469, NM(124), SITE(105508), t168470, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168471 = a2_71374; ({ const Value t168472[] = {TX(1568), Value(3.0)}; invoke(t168471, NM(1131), SITE(105509), t168472, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t168473 = a2_71374; ({ const Value t168474[] = {(truthy(({ const Value t168475 = S44_71373; ({ const Value t168476[] = {Value(0.6)}; invoke(t168475, NM(124), SITE(105510), t168476, uint32_t(1)); }); })) ? TX(1261) : TX(1237)), Value(2.0)}; invoke(t168473, NM(1131), SITE(105511), t168474, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168477 = a2_71374; invoke(t168477, NM(143), SITE(105512), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11450(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11450(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonFits 68747
Value w11461(const Call& c) { Globals& G = *now_; (void)c;     Value p_71401 = c[0]; Value N8_71402 = c[1]; 
return (truthy(get(N8_71402, NM(756), SITE(105647))) ? ({ const bool t168674 = !truthy(get(p_71401, NM(1126), SITE(105634))); !t168674 ? Value(t168674) : ({ const Value t168673 = ({ const Value t168662 = get(p_71401, NM(606), SITE(105635)); truthy(t168662) ? t168662 : ({ Value t168659; t168659 = ({ const Value t168660 = get(p_71401, NM(1111), SITE(105636)); if (t168660.none()) goto L168658; ({ const Value t168661[] = {TX(191)}; invoke(t168660, NM(443), SITE(105637), t168661, uint32_t(1)); }); }); L168658: t168659; }); }); truthy(t168673) ? t168673 : ({ const bool t168672 = (!truthy(get(p_71401, NM(1111), SITE(105638))) && !truthy(({ const Value t168663 = G.AWAY_2161; ({ const Value t168664[] = {get(p_71401, NM(80), SITE(105639))}; invoke(t168663, NM(84), SITE(105640), t168664, uint32_t(1)); }); }))); !t168672 ? Value(t168672) : ({ const bool t168671 = !truthy(({ Value t168666; t168666 = ({ const Value t168667 = get(p_71401, NM(1156), SITE(105641)); if (t168667.none()) goto L168665; ({ const Value t168668[] = {TX(191)}; invoke(t168667, NM(443), SITE(105642), t168668, uint32_t(1)); }); }); L168665: t168666; })); t168671 ? Value(t168671) : ({ const Value t168669 = G.AIRY_2160; ({ const Value t168670[] = {get(p_71401, NM(80), SITE(105643))}; invoke(t168669, NM(84), SITE(105644), t168670, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_71401, NM(606), SITE(105645))) && !truthy(get(p_71401, NM(756), SITE(105646))))));
}
// own5 69288
Value w11465(const Call& c) { (void)c;     Value a2_71417 = c[0]; Value b_71418 = c[1]; 
return Value(({ Value t168690 = get(a2_71417, NM(846), SITE(105657)); equal(t168690, get(b_71418, NM(846), SITE(105658))); }));
}
// p 69724
Value w11497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_71549 = c[0]; 
return Value(less(({ const Value t169062 = self; invoke(t169062, NM(61), SITE(105999), nullptr, uint32_t(0)); }), q2_71549, 0));
}
// all 70166
Value w11556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_71734 = Value(array());
for (Walk t169784(get(self, NM(3147), SITE(106664))); t169784.next();) { Value S44_71735 = t169784.now();
(void)({ const Value t169785 = l_71734; ({ Arr* t169786 = array(1); spread(t169786, get(S44_71735, NM(117), SITE(106665))); const Value t169786r = invoke(t169785, NM(2), SITE(106666), t169786->a, uint32_t(t169786->n)); keep(t169786); t169786r; }); });
}
if (truthy(get(self, NM(3149), SITE(106667)))) {
(void)({ const Value t169787 = l_71734; ({ Arr* t169788 = array(1); spread(t169788, get(get(self, NM(3149), SITE(106668)), NM(117), SITE(106669))); const Value t169788r = invoke(t169787, NM(2), SITE(106670), t169788->a, uint32_t(t169788->n)); keep(t169788); t169788r; }); });
}
return l_71734;
}
// function 70203
Value w11567(const Call& c) { (void)c;     Value x_71753 = c[0]; 
return made(SHAPE(1800), {x_71753, null});
}
// pick 70272
Value w11577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_71782 = c[0]; Value only2_71783 = c[1]; 
Value H7_71784 = get(self, NM(2116), SITE(106827)); Value all6_71785 = ({ const Value t169943 = G.PLAYS_2149; ({ const Value t169944[] = {Value(function(w11578, "", 1, {r4_71782, only2_71783, self}, 2))}; invoke(t169943, NM(70), SITE(106828), t169944, uint32_t(1)); }); }); Value known5_71786 = ({ const Value t169945 = all6_71785; ({ const Value t169946[] = {Value(function(w11580, "", 1, {H7_71784}, 2))}; invoke(t169945, NM(70), SITE(106829), t169946, uint32_t(1)); }); }); Value base11_71787 = (truthy(lengthOf(known5_71786, SITE(106831))) ? ({ Arr* t169947 = array(1); spread(t169947, ({ const Value t169948 = known5_71786; ({ const Value t169949[] = {Value(function(w11581, "", 1, {H7_71784}, 2))}; invoke(t169948, NM(16), SITE(106830), t169949, uint32_t(1)); }); })); const Value t169947r = call(G.min9_2188, undefined, t169947->a, uint32_t(t169947->n)); keep(t169947); t169947r; }) : Value(0.0)); Value L5_71788 = ({ const Value t169952 = ({ const Value t169950 = all6_71785; ({ const Value t169951[] = {Value(function(w11582, "", 1, {H7_71784, base11_71787}, 2))}; invoke(t169950, NM(16), SITE(106832), t169951, uint32_t(1)); }); }); ({ const Value t169953[] = {Value(function(w11583, "", 2, {}, 2))}; invoke(t169952, NM(78), SITE(106833), t169953, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_71788, SITE(106834)))) {
return null;
}
Value few2_71789 = ({ const Value t169954 = L5_71788; ({ const Value t169955[] = {Value(function(w11584, "", 1, {L5_71788}, 2))}; invoke(t169954, NM(70), SITE(106835), t169955, uint32_t(1)); }); }); Value late3_71790 = ({ const Value t169956[] = {({ const Value t169962 = ({ const Value t169960 = ({ const Value t169958 = ({ Arr* t169957 = array(1); spread(t169957, L5_71788); Value{t169957}; }); ({ const Value t169959[] = {Value(function(w11585, "", 1, {}, 2))}; invoke(t169958, NM(70), SITE(106836), t169959, uint32_t(1)); }); }); ({ const Value t169961[] = {Value(function(w11586, "", 2, {}, 2))}; invoke(t169960, NM(78), SITE(106837), t169961, uint32_t(1)); }); }); ({ const Value t169963[] = {Value(0.0), Value(double(i32((num(lengthOf(L5_71788, SITE(106838))) * 0.55)) | i32(0.0)))}; invoke(t169962, NM(74), SITE(106839), t169963, uint32_t(2)); }); })}; construct(global(NM(306), SITE(106840)), t169956, uint32_t(1)); }); Value F6_71791 = ({ const Value t169964 = few2_71789; ({ const Value t169965[] = {Value(function(w11587, "", 1, {late3_71790}, 2))}; invoke(t169964, NM(70), SITE(106841), t169965, uint32_t(1)); }); }); Value from4_71792 = (truthy(lengthOf(F6_71791, SITE(106842))) ? F6_71791 : few2_71789);
Value like_71793 = Value(function(w11588, "like", 1, {self}, 2));
if (!truthy(only2_71783)) {
(void)({ const Value t169966 = from4_71792; ({ const Value t169967[] = {Value(function(w11589, "", 2, {like_71793}, 2))}; invoke(t169966, NM(78), SITE(106843), t169967, uint32_t(1)); }); });
}
{ double n3_71811 = 0.0;
for (; truthy(({ const bool t169969 = (n3_71811 < 6.0); !t169969 ? Value(t169969) : lengthOf(from4_71792, SITE(106844)); })); (n3_71811 = (n3_71811 + 1.0))) {
{
const Value t169975 = listOf(({ const Value t169970 = from4_71792; ({ const Value t169971[] = {Value(double(i32(({ Value t169974 = (truthy(only2_71783) ? ({ const Value t169972 = self; invoke(t169972, NM(1383), SITE(106845), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t169973 = self; invoke(t169973, NM(1383), SITE(106846), nullptr, uint32_t(0)); })), 1.7))); (num(t169974) * num(lengthOf(from4_71792, SITE(106847)))); })) | i32(0.0))), Value(1.0)}; invoke(t169970, NM(526), SITE(106848), t169971, uint32_t(2)); }); })); Value q2_71812 = element(t169975, 0.0); Value spot7_71813 = ({ const Value t169976 = self; ({ const Value t169977[] = {get(q2_71812, NM(124), SITE(106849))}; invoke(t169976, NM(1044), SITE(106850), t169977, uint32_t(1)); }); });
if (!truthy(spot7_71813)) {
continue;
}
(void)({ Value t169981 = get(get(q2_71812, NM(124), SITE(106854)), NM(80), SITE(106855)); ({ const Value t169980 = listed({add(element(get(q2_71812, NM(140), SITE(106851)), 0.0), Value(1.0)), ({ const Value t169979 = add(({ const Value t169978 = get(H7_71784, NM(81), SITE(106852)); truthy(t169978) ? t169978 : Value(0.0); }), Value(1.0)); set(H7_71784, NM(81), t169979, SITE(106853)); t169979; })}); put(H7_71784, t169981, t169980); t169980; }); });
(void)({ Value t169983; t169983 = ({ const Value t169984 = self; const Value t169985 = get(t169984, NM(3151), SITE(106856)); if (t169985.none()) goto L169982; ({ const Value t169986[] = {H7_71784}; call(t169985, t169984, t169986, uint32_t(1)); }); }); L169982: t169983; });
return ({ Obj* t169987 = object(2); copyInto(t169987, get(q2_71812, NM(124), SITE(106857))); t169987->put(NM(1044), spot7_71813); Value{t169987}; });
}
} }
return null;
}
// constructor 72157
Value w11739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72703 = c[0]; 
(void)({ const Value t171852 = w_72703; set(self, NM(4), t171852, SITE(108155)); t171852; });
(void)({ const Value t171853 = null; set(self, NM(174), t171853, SITE(108156)); t171853; });
(void)({ const double t171854 = 0.0; set(self, NM(103), Value(t171854), SITE(108157)); t171854; });
(void)({ const double t171855 = 0.0; set(self, NM(296), Value(t171855), SITE(108158)); t171855; });
(void)({ const Value t171856 = construct(global(NM(679), SITE(108159)), nullptr, uint32_t(0)); set(self, NM(1015), t171856, SITE(108160)); t171856; });
(void)({ const Value t171857 = construct(global(NM(679), SITE(108161)), nullptr, uint32_t(0)); set(self, NM(1072), t171857, SITE(108162)); t171857; });
(void)({ const Value t171858 = construct(global(NM(679), SITE(108163)), nullptr, uint32_t(0)); set(self, NM(1022), t171858, SITE(108164)); t171858; });
(void)({ const double t171859 = 0.0; set(self, NM(1571), Value(t171859), SITE(108165)); t171859; });
(void)({ const double t171860 = 0.0; set(self, NM(65), Value(t171860), SITE(108166)); t171860; });
return self;
}
// gears 72598
Value w11809(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_2464;
}
// day_ 73725
Value w11912(const Call& c) { Globals& G = *now_; (void)c;     Value h4_73504 = c[0]; 
return Value(({ Value t173062 = ({ const Value t173060[] = {h4_73504, Value(8.4), Value(12.2)}; call(G.ease_267, undefined, t173060, uint32_t(3)); }); (num(t173062) * (1.0 - num(({ const Value t173061[] = {h4_73504, Value(17.6), Value(20.4)}; call(G.ease_267, undefined, t173061, uint32_t(3)); })))); }));
}
// held 75091
Value w11978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(219), SITE(109707)), TX(12030)) || (({ Value t174180 = get(self, NM(3175), SITE(109708)); less(t174180, Value(G.RANDOM_2339), 1); }) && ({ Value t174182 = ({ Value t174181 = G.WEATHERS_2337; element(t174181, get(self, NM(3175), SITE(109709))); }); equal(t174182, get(self, NM(219), SITE(109710))); }))));
}
// function 75390
Value w11998(const Call& c) { (void)c;   const Value p_73972 = c.fn->held_()[0]; const Value side8_73966 = c.fn->held_()[1]; const Value e_73974 = c.fn->held_()[2]; const Value s2_73965 = c.fn->held_()[3]; const Value y_73973 = c.fn->held_()[4];  Value o2_73975 = c[0]; 
return Value(({ double t174730 = ({ Value t174728 = add(add(side8_73966, e_73974), o2_73975); (num(t174728) - num(get(p_73972, NM(7), SITE(110211)))); }); f927(p_73972, t174730, ({ Value t174729 = add(s2_73965, y_73973); (num(t174729) - num(get(p_73972, NM(103), SITE(110212)))); }), undefined); }));
}
// wide4 76462
double f12086(Value h4_74404, Value q2_74371, double slim4_74386, double H7_74382, Value time_74377, double tip2_74385) { Globals& G = *now_; 
return ({ double t176256 = ({ double t176254 = ({ double t176251 = ({ double t176250 = ({ double t176249 = (num(get(q2_74371, NM(61), SITE(111407))) * slim4_74386); (t176249 * (0.55 + (0.45 * num(get(q2_74371, NM(125), SITE(111408)))))); }); (t176250 + (95.0 * Jpow((num(h4_74404) / H7_74382), 3.1))); }); (t176251 + (26.0 * Jpow((num(h4_74404) / H7_74382), 1.2))); }); (t176254 * (1.0 + (0.07 * num(({ const Value t176252[] = {Value(8.0), Value(2.0), Value(({ double t176253 = (num(h4_74404) / 24.0); (t176253 - (num(time_74377) * 1.8)); }))}; call(G.noise_269, undefined, t176252, uint32_t(3)); }))))); }); (t176256 * num(({ const Value t176255[] = {Value((num(h4_74404) - tip2_74385)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_74371, NM(125), SITE(111409))))) + 8.0))}; call(G.ease_267, undefined, t176255, uint32_t(3)); }))); });
}
// function 78038
Value w12217(const Call& c) { (void)c;   const Value s2_75570 = c.fn->held_()[0]; const Value p_75569 = c.fn->held_()[1];  Value n3_75573 = c[0]; Value i_75574 = c[1]; 
double X_75575 = (0.1 + (num(i_75574) * 0.083)); double L5_75576 = (0.11 + (num(n3_75573) * 0.0078));
if ((equal(n3_75573, Value(10.0)) && !truthy(get(s2_75570, NM(2397), SITE(113099))))) {
{
(void)({ const Value t178402 = get(p_75569, NM(7), SITE(113100)); ({ const Value t178403[] = {listed({Value(0.018), Value(0.014)})}; invoke(t178402, NM(445), SITE(113101), t178403, uint32_t(1)); }); });
(void)({ const Value t178404 = p_75569; ({ const Value t178405[] = {listed({listed({Value((X_75575 - 0.025)), Value((0.7 - L5_75576))}), listed({Value((X_75575 - 0.025)), Value(0.72)}), listed({Value((X_75575 + 0.025)), Value(0.72)}), listed({Value((X_75575 + 0.025)), Value((0.7 - L5_75576))}), listed({Value((X_75575 - 0.025)), Value((0.7 - L5_75576))})}), TX(4351), Value(0.007)}; invoke(t178404, NM(117), SITE(113102), t178405, uint32_t(3)); }); });
(void)({ const Value t178406 = get(p_75569, NM(7), SITE(113103)); ({ const Value t178407[] = {Value(array())}; invoke(t178406, NM(445), SITE(113104), t178407, uint32_t(1)); }); });
}
} else {
(void)({ const Value t178408 = p_75569; ({ const Value t178409[] = {Value(X_75575), Value((0.7 - L5_75576)), Value(function(w12218, "", 1, {Value(L5_75576), n3_75573}, 2))}; invoke(t178408, NM(664), SITE(113105), t178409, uint32_t(3)); }); });
}
(void)({ const Value t178410 = p_75569; ({ const Value t178411[] = {Value(toStr(n3_75573)), Value(X_75575), Value(0.33), Value(0.035), (equal(n3_75573, Value(10.0)) ? TX(12126) : TX(4348)), TX(11), Value(600.0)}; invoke(t178410, NM(174), SITE(113106), t178411, uint32_t(7)); }); });
return undefined;
}
// function 78518
Value w12281(const Call& c) { (void)c;   const Value hx7_75749 = c.fn->held_()[0]; const Value G22_75745 = c.fn->held_()[1]; const Value hy2_75750 = c.fn->held_()[2]; const Value f3_75753 = c.fn->held_()[3];  Value p2_75754 = c[0]; 
return ({ const Value t178939 = p2_75754; ({ const Value t178940[] = {Value((-num(hx7_75749))), Value((num(get(G22_75745, NM(61), SITE(113397))) - num(hy2_75750))), f3_75753}; invoke(t178939, NM(664), SITE(113398), t178940, uint32_t(3)); }); });
}
// function 78748
Value w12320(const Call& c) { Globals& G = *now_; (void)c;     Value m3_75883 = c[0]; 
(void)(G.W3_2494 = m3_75883);
return m3_75883;
}
// deepAt 81544
Value w12477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76764 = c[0]; Value z_76765 = c[1]; Value side8_76766 = c[2]; Value f3_76767 = c[3]; 
if (truthy(get(get(get(self, NM(4), SITE(114690)), NM(104), SITE(114691)), NM(64), SITE(114692)))) {
return call(f3_76767, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t180964 = true; set(self, NM(483), Value(t180964), SITE(114693)); t180964; });
Value h4_76768 = call(f3_76767, undefined, nullptr, uint32_t(0));
(void)({ const bool t180965 = false; set(self, NM(483), Value(t180965), SITE(114694)); t180965; });
return Value((num(h4_76768) - num(({ const Value t180966 = self; ({ const Value t180967[] = {X_76764, z_76765, side8_76766}; invoke(t180966, NM(599), SITE(114695), t180967, uint32_t(3)); }); }))));
}
// joshua 81696
Value w12494(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76884 = c[0]; 
Value m3_76885 = Value(array());
(void)f12495(0.0, 0.0, ((num(({ const Value t181139[] = {s2_76884, Value(1.0)}; call(G.hash_268, undefined, t181139, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_76885, s2_76884);
return ({ const Value t181140 = global(NM(50), SITE(114785)); ({ const Value t181141[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {m3_76885})}; invoke(t181140, NM(55), SITE(114786), t181141, uint32_t(2)); }); });
}
// stall2 88694
Value w12732(const Call& c) { (void)c;     Value P15_78132 = c[0]; Value a2_78133 = c[1]; Value w_78134 = c[2]; Value q1_78135 = c[3]; Value q2_78136 = c[4]; Value t184109 = c[5]; if (t184109.undef()) t184109 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood5_78137 = t184109; 
(void)({ const Value t184110 = P15_78132; ({ const Value t184111[] = {listed({listed({listed({a2_78133, Value(0.0)}), listed({a2_78133, Value(2.4)})}), listed({listed({add(a2_78133, w_78134), Value(0.0)}), listed({add(a2_78133, w_78134), Value(2.4)})})}), get(P15_78132, NM(190), SITE(116611)), Value(1.1)}; invoke(t184110, NM(210), SITE(116612), t184111, uint32_t(3)); }); });
(void)({ const Value t184112 = P15_78132; ({ const Value t184113[] = {Value((num(a2_78133) - 0.1)), Value(0.35), add(w_78134, Value(0.2)), Value(0.6), wood5_78137}; invoke(t184112, NM(476), SITE(116613), t184113, uint32_t(5)); }); });
{ double e_78138 = 0.0;
for (; (e_78138 < 6.0); (e_78138 = (e_78138 + 1.0))) {
(void)({ const Value t184115 = P15_78132; ({ const Value t184116[] = {listed({listed({Value(({ double t184118 = (num(a2_78133) - 0.2); (t184118 + (({ Value t184117 = add(w_78134, Value(0.4)); (num(t184117) * e_78138); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t184120 = (num(a2_78133) - 0.2); (t184120 + (({ Value t184119 = add(w_78134, Value(0.4)); (num(t184119) * (e_78138 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t184122 = (num(a2_78133) - 0.5); (t184122 + (({ Value t184121 = add(w_78134, Value(1.0)); (num(t184121) * (e_78138 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t184124 = (num(a2_78133) - 0.5); (t184124 + (({ Value t184123 = add(w_78134, Value(1.0)); (num(t184123) * e_78138); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_78138) & i32(1.0))) ? q1_78135 : q2_78136), Value(false)}; invoke(t184115, NM(562), SITE(116614), t184116, uint32_t(3)); }); });
} }
(void)({ const Value t184125 = P15_78132; ({ const Value t184126[] = {listed({listed({listed({Value((num(a2_78133) - 0.5)), Value(2.25)}), listed({add(add(a2_78133, w_78134), Value(0.5)), Value(2.25)})})}), get(P15_78132, NM(190), SITE(116615)), Value(0.8)}; invoke(t184125, NM(210), SITE(116616), t184126, uint32_t(3)); }); });
return undefined;
}
// larch 89448
Value w12800(const Call& c) { (void)c;     Value set8_78461 = c[0]; Value h4_78462 = c[1]; Value S44_78463 = c[2]; 
return get(S44_78463, NM(643), SITE(117008));
}
// motel 90256
Value w12871(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78766 = c[0]; Value i_78767 = c[1]; Value T6_78768 = c[2]; 
const Value t185352 = T6_78768; needObject(t185352); Value r4_78769 = get(t185352, NM(61), SITE(117281)); Value P15_78770 = ({ const Value t185353[] = {K2_78766, get(T6_78768, NM(477), SITE(117282)), add(get(T6_78768, NM(8), SITE(117283)), Value(1.0)), get(T6_78768, NM(302), SITE(117284)), get(T6_78768, NM(49), SITE(117285))}; call(G.pen4_2825, undefined, t185353, uint32_t(5)); }); Value mat5_78771 = ({ const Value t185354[] = {K2_78766}; call(G.near5_2823, undefined, t185354, uint32_t(1)); }); double n3_78772 = 7.0; Value wall6_78773 = ({ const Value t185355[] = {({ Value t185357 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t185357, double(i32((num(({ const Value t185356[] = {Value(1.0)}; call(r4_78769, undefined, t185356, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_78771, undefined, t185355, uint32_t(1)); }); Value door5_78774 = ({ const Value t185358[] = {({ Value t185360 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t185360, double(i32((num(({ const Value t185359[] = {Value(2.0)}; call(r4_78769, undefined, t185359, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_78771, undefined, t185358, uint32_t(1)); }); Value roof6_78775 = ({ const Value t185361[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_78771, undefined, t185361, uint32_t(1)); }); const Value t185362 = K2_78766; needObject(t185362); Value c2_78776 = get(t185362, NM(186), SITE(117286));
(void)({ const double t185363 = 0.9; set(c2_78776, NM(290), Value(t185363), SITE(117287)); t185363; });
(void)({ const Value t185364 = P15_78770; ({ const Value t185365[] = {Value(4.0), Value(0.0), Value((n3_78772 * 4.3)), Value(2.9), wall6_78773}; invoke(t185364, NM(476), SITE(117288), t185365, uint32_t(5)); }); });
{ double e_78779 = 0.0;
for (; (e_78779 < n3_78772); (e_78779 = (e_78779 + 1.0))) {
{
double a2_78780 = (4.0 + (e_78779 * 4.3));
(void)({ const Value t185367 = P15_78770; ({ const Value t185368[] = {Value((a2_78780 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door5_78774}; invoke(t185367, NM(476), SITE(117289), t185368, uint32_t(5)); }); });
(void)({ const Value t185369 = P15_78770; ({ const Value t185370[] = {Value((a2_78780 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t185371[] = {K2_78766, ({ const Value t185372[] = {Value((20.0 + e_78779))}; call(r4_78769, undefined, t185372, uint32_t(1)); })}; call(G.pane6_2824, undefined, t185371, uint32_t(2)); }), Value(true)}; invoke(t185369, NM(476), SITE(117290), t185370, uint32_t(6)); }); });
(void)({ const Value t185373 = P15_78770; ({ const Value t185374[] = {Value((a2_78780 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t185375[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_78771, undefined, t185375, uint32_t(1)); }), Value(false)}; invoke(t185373, NM(476), SITE(117291), t185374, uint32_t(6)); }); });
if (less(get(get(K2_78766, NM(207), SITE(117292)), NM(65), SITE(117293)), Value(0.01), 1)) {
{
(void)({ const Value t185378 = ({ const Value t185376 = K2_78766; ({ const Value t185377[] = {G.WARM12_2819, get(get(K2_78766, NM(207), SITE(117294)), NM(65), SITE(117295))}; invoke(t185376, NM(555), SITE(117296), t185377, uint32_t(2)); }); }); set(c2_78776, NM(27), t185378, SITE(117297)); t185378; });
(void)({ const Value t185379 = c2_78776; ({ const Value t185380[] = {Value((num(({ const Value t185381 = P15_78770; ({ const Value t185382[] = {Value((a2_78780 + 1.62))}; invoke(t185381, NM(477), SITE(117298), t185382, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t185383 = P15_78770; ({ const Value t185384[] = {Value(2.2)}; invoke(t185383, NM(560), SITE(117299), t185384, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t185379, NM(46), SITE(117300), t185380, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t185385 = P15_78770; ({ const Value t185386[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_78772 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_78772 * 4.3))), Value(2.8)})}), roof6_78775}; invoke(t185385, NM(562), SITE(117301), t185386, uint32_t(2)); }); });
Value eave_78777 = listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_78772 * 4.3))), Value(3.3)})});
if (less(get(get(K2_78766, NM(207), SITE(117302)), NM(65), SITE(117303)), Value(0.01), 1)) {
(void)({ const Value t185387[] = {K2_78766, P15_78770, listed({eave_78777}), ({ Value t185389 = G.NEON2_2822; element(t185389, ({ Value t185388 = G.COLS2_2857; element(t185388, Jmod(num(get(i_78767, NM(492), SITE(117304))), 6.0)); })); }), Value(1.0)}; call(G.tube5_2827, undefined, t185387, uint32_t(5)); });
} else {
(void)({ const Value t185390[] = {c2_78776, ({ const Value t185391 = eave_78777; ({ const Value t185392[] = {Value(function(w12872, "", 1, {P15_78770}, 2))}; invoke(t185391, NM(16), SITE(117305), t185392, uint32_t(1)); }); })}; call(G.strung_1151, undefined, t185390, uint32_t(2)); });
}
(void)({ const Value t185393 = P15_78770; ({ const Value t185394[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall6_78773}; invoke(t185393, NM(562), SITE(117306), t185394, uint32_t(2)); }); });
(void)({ const Value t185395 = P15_78770; ({ const Value t185396[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof6_78775}; invoke(t185395, NM(562), SITE(117307), t185396, uint32_t(2)); }); });
(void)({ const Value t185397 = P15_78770; ({ const Value t185398[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t185399 = K2_78766; ({ const Value t185400[] = {({ const Value t185401 = K2_78766; ({ const Value t185402[] = {({ const Value t185403 = get(K2_78766, NM(207), SITE(117308)); ({ const Value t185404[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t185403, NM(193), SITE(117309), t185404, uint32_t(1)); }); }), G.WARM12_2819, Value((0.75 * num(get(get(K2_78766, NM(207), SITE(117310)), NM(65), SITE(117311)))))}; invoke(t185401, NM(556), SITE(117312), t185402, uint32_t(3)); }); })}; invoke(t185399, NM(555), SITE(117313), t185400, uint32_t(1)); }); })}; invoke(t185397, NM(562), SITE(117314), t185398, uint32_t(2)); }); });
(void)({ const Value t185405 = P15_78770; ({ const Value t185406[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t185405, NM(210), SITE(117315), t185406, uint32_t(1)); }); });
(void)({ const Value t185407 = P15_78770; ({ const Value t185408[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door5_78774}; invoke(t185407, NM(476), SITE(117316), t185408, uint32_t(5)); }); });
(void)({ const Value t185409 = P15_78770; ({ const Value t185410[] = {TX(12505), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t185411 = K2_78766; ({ const Value t185412[] = {G.WHITE11_2818, Value(0.8)}; invoke(t185411, NM(555), SITE(117317), t185412, uint32_t(2)); }); })}; invoke(t185409, NM(39), SITE(117318), t185410, uint32_t(5)); }); });
if (less(({ const Value t185413[] = {Value(3.0)}; call(r4_78769, undefined, t185413, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t185414 = P15_78770; ({ const Value t185415[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t185416[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_78771, undefined, t185416, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T6_78768, NM(302), SITE(117319))))))}; invoke(t185414, NM(210), SITE(117320), t185415, uint32_t(3)); }); });
Value l2_78783 = Value(array());
{ double e_78784 = 0.0;
for (; (e_78784 < 11.0); (e_78784 = (e_78784 + 1.0))) {
{
double t_78785 = ((-0.35) + ((e_78784 / 10.0) * 3.85));
(void)({ const Value t185418 = l2_78783; ({ const Value t185419[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_78785) * 1.4))), Value((8.3 + (std::sin(t_78785) * 1.2)))}), listed({Value((37.2 + (std::cos(t_78785) * 2.3))), Value((7.9 + (std::sin(t_78785) * 1.0)))})})}; invoke(t185418, NM(2), SITE(117321), t185419, uint32_t(1)); }); });
}
} }
(void)({ const Value t185420 = P15_78770; ({ const Value t185421[] = {l2_78783, ({ const Value t185422[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_78771, undefined, t185422, uint32_t(1)); }), Value(1.5)}; invoke(t185420, NM(210), SITE(117322), t185421, uint32_t(3)); }); });
}
}
(void)f2803(K2_78766, P15_78770, (-17.0), made(SHAPE(1925), {get(i_78767, NM(492), SITE(117323)), ({ Value t185423 = get(G.NAMES6_2856, NM(3282), SITE(117324)); element(t185423, Jmod(num(get(i_78767, NM(492), SITE(117325))), 6.0)); })}));
Value l_78778 = Value(array());
{ double e_78786 = 0.0;
for (; (e_78786 < 4.0); (e_78786 = (e_78786 + 1.0))) {
if (less(({ const Value t185425[] = {Value((40.0 + e_78786))}; call(r4_78769, undefined, t185425, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t185426 = l_78778; ({ const Value t185427[] = {listed({Value((7.0 + (e_78786 * 8.2))), ({ Value t185429 = listed({TX(1735), TX(139), TX(186), TX(11712), TX(757)}); element(t185429, double(i32((num(({ const Value t185428[] = {Value((44.0 + e_78786))}; call(r4_78769, undefined, t185428, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t185431 = listed({TX(2158), TX(2155), TX(820), TX(12506), TX(12507)}); element(t185431, double(i32((num(({ const Value t185430[] = {Value((48.0 + e_78786))}; call(r4_78769, undefined, t185430, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t185432[] = {Value((52.0 + e_78786))}; call(r4_78769, undefined, t185432, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t185426, NM(2), SITE(117326), t185427, uint32_t(1)); }); });
}
} }
(void)({ const Value t185433[] = {K2_78766, i_78767, Value((num(get(i_78767, NM(493), SITE(117327))) - 6.0)), l_78778}; call(G.cars_2858, undefined, t185433, uint32_t(4)); });
if (less(({ const Value t185434[] = {Value(6.0)}; call(r4_78769, undefined, t185434, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t185435[] = {K2_78766, Value((1.0 - num(({ const Value t185436[] = {K2_78766, ({ const Value t185437[] = {Value(61.0)}; call(r4_78769, undefined, t185437, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__2859, undefined, t185436, uint32_t(4)); })))), Value(function(w12873, "", 0, {K2_78766, i_78767, r4_78769}, 2))}; call(G.shown_2860, undefined, t185435, uint32_t(3)); });
}
return undefined;
}
// lyingDog 90867
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79143 = c[0]; Value P15_79144 = c[1]; Value a2_79145 = c[2]; Value seed2_79146 = c[3]; 
Value col_79147 = ({ const Value t186798 = K2_79143; ({ const Value t186799[] = {({ const Value t186800 = K2_79143; ({ const Value t186801[] = {({ const Value t186802 = get(K2_79143, NM(207), SITE(118203)); ({ const Value t186803[] = {({ Value t186804 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t186804, Jmod(num(seed2_79146), 3.0)); })}; invoke(t186802, NM(193), SITE(118204), t186803, uint32_t(1)); }); }), get(get(K2_79143, NM(207), SITE(118205)), NM(104), SITE(118206)), Value(0.15)}; invoke(t186800, NM(556), SITE(118207), t186801, uint32_t(3)); }); })}; invoke(t186798, NM(555), SITE(118208), t186799, uint32_t(1)); }); }); double b_79148 = (0.01 * std::sin(num(add(Value((num(get(K2_79143, NM(502), SITE(118209))) * 2.1)), seed2_79146)))); double up6_79149 = ((std::sin(num(add(Value((num(get(K2_79143, NM(502), SITE(118210))) * 0.23)), seed2_79146))) > 0.72) ? 0.14 : 0.0); double tail4_79150 = (truthy(up6_79149) ? (0.05 * std::sin((num(get(K2_79143, NM(502), SITE(118211))) * 14.0))) : 0.0);
(void)({ const Value t186805 = P15_79144; ({ const Value t186806[] = {listed({listed({listed({Value((num(a2_79145) - 0.4)), Value(0.09)}), listed({Value((num(a2_79145) - 0.62)), Value((0.05 + tail4_79150))}), listed({Value((num(a2_79145) - 0.72)), Value((0.1 + tail4_79150))})})}), col_79147, Value(Jmax(1.2, (0.05 * num(get(P15_79144, NM(302), SITE(118212))))))}; invoke(t186805, NM(210), SITE(118213), t186806, uint32_t(3)); }); });
(void)({ const Value t186807 = P15_79144; ({ const Value t186808[] = {listed({listed({Value((num(a2_79145) - 0.44)), Value(0.01)}), listed({Value((num(a2_79145) - 0.48)), Value(0.12)}), listed({Value((num(a2_79145) - 0.4)), Value(0.22)}), listed({Value((num(a2_79145) - 0.26)), Value((0.265 + b_79148))}), listed({Value((num(a2_79145) - 0.05)), Value((0.24 + b_79148))}), listed({add(a2_79145, Value(0.14)), Value((0.25 + b_79148))}), listed({add(a2_79145, Value(0.24)), Value(0.22)}), listed({add(a2_79145, Value(0.28)), Value(0.1)}), listed({add(a2_79145, Value(0.5)), Value(0.06)}), listed({add(a2_79145, Value(0.5)), Value(0.01)})}), col_79147}; invoke(t186807, NM(562), SITE(118214), t186808, uint32_t(2)); }); });
(void)({ const Value t186809 = P15_79144; ({ const Value t186810[] = {listed({listed({listed({Value((num(a2_79145) - 0.1)), Value(0.02)}), listed({Value((num(a2_79145) - 0.2)), Value(0.11)}), listed({Value((num(a2_79145) - 0.36)), Value(0.1)})})}), ({ const Value t186811 = K2_79143; ({ const Value t186812[] = {G.BLACK9_2820, Value(0.3)}; invoke(t186811, NM(555), SITE(118215), t186812, uint32_t(2)); }); }), Value(0.9)}; invoke(t186809, NM(210), SITE(118216), t186810, uint32_t(3)); }); });
{
double h4_79151 = (up6_79149 * 0.9);
(void)({ const Value t186813 = P15_79144; ({ const Value t186814[] = {listed({listed({add(a2_79145, Value(0.14)), Value(0.2)}), listed({add(a2_79145, Value(0.17)), Value((0.3 + h4_79151))}), listed({add(a2_79145, Value(0.25)), Value((0.36 + h4_79151))}), listed({add(a2_79145, Value(0.35)), Value((0.35 + h4_79151))}), listed({add(a2_79145, Value(0.41)), Value((0.27 + h4_79151))}), listed({add(a2_79145, Value(0.55)), Value((0.24 + h4_79151))}), listed({add(a2_79145, Value(0.57)), Value((0.18 + h4_79151))}), listed({add(a2_79145, Value(0.52)), Value((0.14 + h4_79151))}), listed({add(a2_79145, Value(0.34)), Value((0.12 + h4_79151))}), listed({add(a2_79145, Value(0.24)), Value(0.1)})}), col_79147}; invoke(t186813, NM(562), SITE(118217), t186814, uint32_t(2)); }); });
(void)({ const Value t186815 = P15_79144; ({ const Value t186816[] = {listed({listed({add(a2_79145, Value(0.22)), Value((0.34 + h4_79151))}), listed({add(a2_79145, Value(0.16)), Value((0.2 + h4_79151))}), listed({add(a2_79145, Value(0.22)), Value((0.15 + h4_79151))}), listed({add(a2_79145, Value(0.28)), Value((0.3 + h4_79151))})}), ({ const Value t186817 = K2_79143; ({ const Value t186818[] = {({ const Value t186819 = K2_79143; ({ const Value t186820[] = {({ const Value t186821 = get(K2_79143, NM(207), SITE(118218)); ({ const Value t186822[] = {({ Value t186823 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t186823, Jmod(num(seed2_79146), 3.0)); })}; invoke(t186821, NM(193), SITE(118219), t186822, uint32_t(1)); }); }), get(get(K2_79143, NM(207), SITE(118220)), NM(104), SITE(118221)), Value(0.15)}; invoke(t186819, NM(556), SITE(118222), t186820, uint32_t(3)); }); })}; invoke(t186817, NM(555), SITE(118223), t186818, uint32_t(1)); }); }), Value(false)}; invoke(t186815, NM(562), SITE(118224), t186816, uint32_t(3)); }); });
(void)({ const Value t186824 = P15_79144; ({ const Value t186825[] = {add(a2_79145, Value(0.56)), Value((0.22 + h4_79151)), Value(0.022), ({ const Value t186826 = K2_79143; ({ const Value t186827[] = {G.BLACK9_2820, Value(0.8)}; invoke(t186826, NM(555), SITE(118225), t186827, uint32_t(2)); }); })}; invoke(t186824, NM(349), SITE(118226), t186825, uint32_t(4)); }); });
(void)({ const Value t186828 = P15_79144; ({ const Value t186829[] = {listed({listed({listed({add(a2_79145, Value(0.37)), Value((0.27 + h4_79151))}), listed({add(a2_79145, Value(0.41)), Value((0.265 + h4_79151))})})}), ({ const Value t186830 = K2_79143; ({ const Value t186831[] = {G.BLACK9_2820, Value(0.6)}; invoke(t186830, NM(555), SITE(118227), t186831, uint32_t(2)); }); }), Value(0.9)}; invoke(t186828, NM(210), SITE(118228), t186829, uint32_t(3)); }); });
}
return undefined;
}
// photo 91058
Value w12955(const Call& c) { (void)c;     Value K2_79300 = c[0]; Value q2_79301 = c[1]; Value T6_79302 = c[2]; 
double len3_79303 = 5.0;
(void)({ const Value t187229 = K2_79300; ({ const Value t187230[] = {made(SHAPE(520), {({ Value t187233 = listed({TX(186), TX(757), TX(265), TX(11712)}); element(t187233, double(i32((num(({ const Value t187231 = T6_79302; ({ const Value t187232[] = {Value(1.0)}; invoke(t187231, NM(61), SITE(118499), t187232, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_79301, NM(103), SITE(118500))) - 6.0)), Value(1.0), Value(0.0), Value(len3_79303), ({ Value t187236 = listed({TX(12588), TX(12589), TX(12590), TX(12591)}); element(t187236, double(i32((num(({ const Value t187234 = T6_79302; ({ const Value t187235[] = {Value(2.0)}; invoke(t187234, NM(61), SITE(118501), t187235, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79301, NM(493), SITE(118502)), get(get(K2_79300, NM(500), SITE(118503)), NM(42), SITE(118504))}; invoke(t187229, NM(1596), SITE(118505), t187230, uint32_t(3)); }); });
{ double j_79304 = 0.0;
for (; ({ double t187240 = j_79304; (t187240 < (2.0 + double(i32((num(({ const Value t187238 = T6_79302; ({ const Value t187239[] = {Value(3.0)}; invoke(t187238, NM(61), SITE(118506), t187239, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_79304 = (j_79304 + 1.0))) {
(void)({ const Value t187241 = K2_79300; ({ const Value t187242[] = {({ Value t187243 = get(q2_79301, NM(103), SITE(118507)); add(t187243, Value((j_79304 * 1.5))); }), ({ Value t187244 = get(q2_79301, NM(493), SITE(118508)); add(t187244, Value((0.3 * j_79304))); }), ({ Obj* t187245 = object(6); copyInto(t187245, ({ const Value t187246 = K2_79300; ({ const Value t187247[] = {({ Value t187248 = get(q2_79301, NM(495), SITE(118509)); add(t187248, Value(j_79304)); })}; invoke(t187246, NM(631), SITE(118510), t187247, uint32_t(1)); }); })); t187245->put(NM(297), Value((less(({ const Value t187249 = T6_79302; ({ const Value t187250[] = {Value((6.0 + j_79304))}; invoke(t187249, NM(61), SITE(118511), t187250, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t187245->put(NM(469), TX(12592)); t187245->put(NM(361), ((j_79304 == 1.0) ? TX(1413) : TX(500))); t187245->put(NM(84), ((j_79304 == 0.0) ? TX(1075) : ({ 0.0; undefined; }))); t187245->put(NM(370), Value((truthy(j_79304) ? (-1.0) : 1.0))); Value{t187245}; })}; invoke(t187241, NM(505), SITE(118512), t187242, uint32_t(3)); }); });
} }
return undefined;
}
// function 91497
Value w13001(const Call& c) { (void)c;   const Value K2_79552 = c.fn->held_()[0]; const Value k_79553 = c.fn->held_()[1];  Value X_79554 = c[0]; 
return ({ const Value t187794 = get(K2_79552, NM(500), SITE(118838)); ({ const Value t187795[] = {X_79554, Value(function(w13002, "", 1, {k_79553}, 2))}; invoke(t187794, NM(267), SITE(118839), t187795, uint32_t(2)); }); });
}
// share 91821
Value w13025(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79615 = c.fn->held_()[0]; const Value sd_79624 = c.fn->held_()[1]; const Value n3_79616 = c.fn->held_()[2]; const Value z_79617 = c.fn->held_()[3];  Value X_79633 = c[0]; 
return Value(({ Value t187910 = ({ const Value t187906 = ({ const Value t187905[] = {K2_79615, TX(6766)}; call(G.share3_2893, undefined, t187905, uint32_t(2)); }); ({ const Value t187907[] = {X_79633}; call(t187906, undefined, t187907, uint32_t(1)); }); }); (num(t187910) * num(({ const Value t187908[] = {({ const Value t187909[] = {sd_79624, add(Value(1757.0), n3_79616), Value((num(X_79633) / (num(z_79617) * 0.5)))}; call(G.noise_269, undefined, t187909, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t187908, uint32_t(3)); }))); }));
}
// stampmill 93632
Value w13145(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80109 = c[0]; Value i_80110 = c[1]; Value T6_80111 = c[2]; 
Value P15_80112 = ({ const Value t188753[] = {K2_80109, T6_80111, made(SHAPE(272), {Value((less(({ const Value t188754 = T6_80111; ({ const Value t188755[] = {Value(1.0)}; invoke(t188754, NM(61), SITE(119365), t188755, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188753, uint32_t(3)); });
(void)({ const Value t188756 = P15_80112; ({ const Value t188757[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t188758 = K2_80109; ({ const Value t188759[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t188758, NM(584), SITE(119366), t188759, uint32_t(2)); }); })}; invoke(t188756, NM(562), SITE(119367), t188757, uint32_t(2)); }); });
(void)({ const Value t188760[] = {K2_80109, P15_80112, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade5_2991, undefined, t188760, uint32_t(5)); });
{ double e_80113 = 0.0;
for (; (e_80113 < 4.0); (e_80113 = (e_80113 + 1.0))) {
{
double a2_80114 = ((-20.0) + (e_80113 * 9.0)); double b_80115 = (1.0 + (e_80113 * 5.0));
(void)({ const Value t188762 = P15_80112; ({ const Value t188763[] = {Value(a2_80114), Value((b_80115 - 2.0)), Value(10.0), Value(8.0), ({ Value t188764 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t188764, e_80113); })}; invoke(t188762, NM(476), SITE(119368), t188763, uint32_t(5)); }); });
(void)({ const Value t188765 = P15_80112; ({ const Value t188766[] = {listed({listed({Value((a2_80114 - 0.8)), Value((b_80115 + 5.0))}), listed({Value((a2_80114 - 0.8)), Value((b_80115 + 5.4))}), listed({Value((a2_80114 + 10.6)), Value((b_80115 + 8.8))}), listed({Value((a2_80114 + 10.6)), Value((b_80115 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t188765, NM(562), SITE(119369), t188766, uint32_t(2)); }); });
if (less(get(P15_80112, NM(302), SITE(119370)), Value(1.6), 1)) {
(void)({ const Value t188767 = P15_80112; ({ const Value t188768[] = {({ const Value t188769 = global(NM(122), SITE(119371)); ({ const Value t188770[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13146, "", 2, {Value(a2_80114), Value(b_80115)}, 2))}; invoke(t188769, NM(123), SITE(119372), t188770, uint32_t(2)); }); }), ({ const Value t188771 = K2_80109; ({ const Value t188772[] = {G.BLACK3_1158, Value(0.2)}; invoke(t188771, NM(555), SITE(119373), t188772, uint32_t(2)); }); }), Value(0.6)}; invoke(t188767, NM(210), SITE(119374), t188768, uint32_t(3)); }); });
}
(void)({ const Value t188773 = P15_80112; ({ const Value t188774[] = {Value((a2_80114 + 2.0)), Value((b_80115 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t188775 = get(i_80110, NM(492), SITE(119375)); add(t188775, Value(e_80113)); }), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t188773, NM(569), SITE(119376), t188774, uint32_t(10)); }); });
}
} }
(void)({ const Value t188776 = P15_80112; ({ const Value t188777[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t188776, NM(562), SITE(119377), t188777, uint32_t(2)); }); });
(void)({ const Value t188778 = P15_80112; ({ const Value t188779[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t188778, NM(210), SITE(119378), t188779, uint32_t(3)); }); });
(void)({ const Value t188780 = P15_80112; ({ const Value t188781[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t188780, NM(349), SITE(119379), t188781, uint32_t(4)); }); });
(void)({ const Value t188782 = P15_80112; ({ const Value t188783[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2982}; invoke(t188782, NM(476), SITE(119380), t188783, uint32_t(5)); }); });
return undefined;
}
// skywheel 93798
Value w13162(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80212 = c[0]; Value i_80213 = c[1]; Value T6_80214 = c[2]; 
double R6_80215 = 70.0; double h4_80216 = 84.0; Value P15_80217 = ({ const Value t189059[] = {K2_80212, T6_80214, made(SHAPE(963), {Value(Jmin(1.0, ((118.0 / num(get(T6_80214, NM(302), SITE(119546)))) / 160.0)))})}; call(G.kit3_2978, undefined, t189059, uint32_t(3)); }); Value c2_80218 = get(K2_80212, NM(186), SITE(119547)); double w_80219 = (num(get(K2_80212, NM(502), SITE(119548))) * 0.012); Value d_80220 = get(get(K2_80212, NM(207), SITE(119549)), NM(65), SITE(119550));
(void)({ const Value t189060 = P15_80217; ({ const Value t189061[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_80216)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_80216)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_80216)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_80216)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_80217, NM(302), SITE(119551))))))}; invoke(t189060, NM(210), SITE(119552), t189061, uint32_t(3)); }); });
Value sp_80221 = Value(array());
{ double e_80222 = 0.0;
for (; (e_80222 < 28.0); (e_80222 = (e_80222 + 1.0))) {
{
double a2_80223 = (({ double t189063 = (e_80222 / 28.0); (t189063 * G.TAU8_1155); }) + w_80219);
(void)({ const Value t189064 = sp_80221; ({ const Value t189065[] = {listed({listed({Value(0.0), Value(h4_80216)}), listed({Value((std::cos(a2_80223) * R6_80215)), Value((h4_80216 + (std::sin(a2_80223) * R6_80215)))})})}; invoke(t189064, NM(2), SITE(119553), t189065, uint32_t(1)); }); });
}
} }
(void)({ const Value t189066 = P15_80217; ({ const Value t189067[] = {sp_80221, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t189066, NM(210), SITE(119554), t189067, uint32_t(3)); }); });
for (Walk t189068(listed({Value(R6_80215), Value((R6_80215 - 3.0))})); t189068.next();) { Value r4_80224 = t189068.now();
{
(void)({ const Value t189069 = c2_80218; invoke(t189069, NM(119), SITE(119555), nullptr, uint32_t(0)); });
(void)({ const Value t189070 = c2_80218; ({ const Value t189071[] = {({ const Value t189072 = P15_80217; ({ const Value t189073[] = {Value(0.0)}; invoke(t189072, NM(477), SITE(119556), t189073, uint32_t(1)); }); }), ({ const Value t189074 = P15_80217; ({ const Value t189075[] = {Value(h4_80216)}; invoke(t189074, NM(560), SITE(119557), t189075, uint32_t(1)); }); }), Value((num(r4_80224) * num(get(P15_80217, NM(302), SITE(119558))))), Value(0.0), Value(G.TAU8_1155)}; invoke(t189070, NM(275), SITE(119559), t189071, uint32_t(5)); }); });
(void)({ const Value t189078 = ({ const Value t189076 = P15_80217; ({ const Value t189077[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t189076, NM(178), SITE(119560), t189077, uint32_t(1)); }); }); set(c2_80218, NM(289), t189078, SITE(119561)); t189078; });
(void)({ const double t189079 = (equal(r4_80224, Value(R6_80215)) ? 1.8 : 1.0); set(c2_80218, NM(290), Value(t189079), SITE(119562)); t189079; });
(void)({ const Value t189080 = c2_80218; invoke(t189080, NM(291), SITE(119563), nullptr, uint32_t(0)); });
}
}
if (less(d_80220, Value(0.02), 1)) {
{ double e_80225 = 0.0;
for (; (e_80225 < 28.0); (e_80225 = (e_80225 + 1.0))) {
{
(void)({ const Value t189082 = c2_80218; invoke(t189082, NM(119), SITE(119564), nullptr, uint32_t(0)); });
(void)({ const Value t189083 = c2_80218; ({ const Value t189084[] = {({ const Value t189085 = P15_80217; ({ const Value t189086[] = {Value(0.0)}; invoke(t189085, NM(477), SITE(119565), t189086, uint32_t(1)); }); }), ({ const Value t189087 = P15_80217; ({ const Value t189088[] = {Value(h4_80216)}; invoke(t189087, NM(560), SITE(119566), t189088, uint32_t(1)); }); }), Value((R6_80215 * num(get(P15_80217, NM(302), SITE(119567))))), Value(({ double t189089 = (e_80225 / 28.0); (t189089 * G.TAU8_1155); })), Value(({ double t189090 = ((e_80225 + 1.05) / 28.0); (t189090 * G.TAU8_1155); }))}; invoke(t189083, NM(275), SITE(119568), t189084, uint32_t(5)); }); });
Value q2_80226 = ({ const Value t189091[] = {K2_80212, Value((double(i32((e_80225 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_2912, undefined, t189091, uint32_t(3)); });
(void)({ const Value t189094 = ({ const Value t189092 = K2_80212; ({ const Value t189093[] = {q2_80226, Value((0.3 * num(d_80220)))}; invoke(t189092, NM(555), SITE(119569), t189093, uint32_t(2)); }); }); set(c2_80218, NM(289), t189094, SITE(119570)); t189094; });
(void)({ const double t189095 = 6.0; set(c2_80218, NM(290), Value(t189095), SITE(119571)); t189095; });
(void)({ const Value t189096 = c2_80218; invoke(t189096, NM(291), SITE(119572), nullptr, uint32_t(0)); });
(void)({ const Value t189101 = ({ const Value t189097 = K2_80212; ({ const Value t189098[] = {({ const Value t189099 = K2_80212; ({ const Value t189100[] = {q2_80226, G.WHITE3_1156, Value(0.25)}; invoke(t189099, NM(556), SITE(119573), t189100, uint32_t(3)); }); }), Value((0.9 * num(d_80220)))}; invoke(t189097, NM(555), SITE(119574), t189098, uint32_t(2)); }); }); set(c2_80218, NM(289), t189101, SITE(119575)); t189101; });
(void)({ const double t189102 = 2.0; set(c2_80218, NM(290), Value(t189102), SITE(119576)); t189102; });
(void)({ const Value t189103 = c2_80218; invoke(t189103, NM(291), SITE(119577), nullptr, uint32_t(0)); });
}
} }
}
{ double e_80227 = 0.0;
for (; (e_80227 < 28.0); (e_80227 = (e_80227 + 1.0))) {
{
double a2_80228 = (({ double t189105 = (e_80227 / 28.0); (t189105 * G.TAU8_1155); }) + w_80219);
(void)({ const Value t189106 = P15_80217; ({ const Value t189107[] = {Value((std::cos(a2_80228) * (R6_80215 + 3.4))), Value((h4_80216 + (std::sin(a2_80228) * (R6_80215 + 3.4)))), Value(2.6), ({ const Value t189108 = K2_80212; ({ const Value t189109[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_1157, Value((0.5 * num(({ const Value t189110 = get(K2_80212, NM(207), SITE(119578)); ({ const Value t189111[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t189110, NM(220), SITE(119579), t189111, uint32_t(4)); }); }))))}; invoke(t189108, NM(556), SITE(119580), t189109, uint32_t(3)); }); })}; invoke(t189106, NM(349), SITE(119581), t189107, uint32_t(4)); }); });
}
} }
(void)({ const Value t189112 = P15_80217; ({ const Value t189113[] = {Value(0.0), Value(h4_80216), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t189112, NM(349), SITE(119582), t189113, uint32_t(4)); }); });
(void)({ const Value t189114 = P15_80217; ({ const Value t189115[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t189114, NM(476), SITE(119583), t189115, uint32_t(5)); }); });
(void)({ const Value t189116 = P15_80217; ({ const Value t189117[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_80213, NM(492), SITE(119584)), made(SHAPE(510), {Value(1.0), Value(0.85)})}; invoke(t189116, NM(569), SITE(119585), t189117, uint32_t(10)); }); });
return undefined;
}
// function 94536
Value w13227(const Call& c) { (void)c;   Box* e_80630 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_80641 = c[0]; 
return Value((num(v_80641) * (1.03 - (0.02 * num(e_80630->v)))));
}
// function 95174
Value w13305(const Call& c) { (void)c;   const Value K2_81074 = c.fn->held_()[0]; const Value q2_81075 = c.fn->held_()[1];  Value X1_81080 = c[0]; 
return ({ const Value t191439 = get(K2_81074, NM(104), SITE(121054)); ({ const Value t191440[] = {X1_81080, get(q2_81075, NM(493), SITE(121055))}; invoke(t191439, NM(81), SITE(121056), t191440, uint32_t(2)); }); });
}
// cranes 95946
Value w13393(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81560 = c[0]; Value q2_81561 = c[1]; Value T6_81562 = c[2]; 
Value doy_81563 = ({ const Value t192610[] = {K2_81560}; call(G.doyOf_1165, undefined, t192610, uint32_t(1)); }); double n3_81564 = ((less(doy_81563, Value(260.0), 1) || less(doy_81563, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_81565 = 0.0;
for (; (e_81565 < n3_81564); (e_81565 = (e_81565 + 1.0))) {
{
Value X_81566 = ({ Value t192615 = ({ Value t192612 = get(q2_81561, NM(103), SITE(121763)); add(t192612, Value(((e_81565 - (n3_81564 / 2.0)) * 3.0))); }); add(t192615, Value((2.0 * num(({ const Value t192613 = T6_81562; ({ const Value t192614[] = {Value(e_81565)}; invoke(t192613, NM(61), SITE(121764), t192614, uint32_t(1)); }); }))))); }); const Value t192618 = listOf(({ const Value t192616 = T6_81562; ({ const Value t192617[] = {X_81566}; invoke(t192616, NM(81), SITE(121765), t192617, uint32_t(1)); }); })); Value x_81567 = element(t192618, 0.0); Value y_81568 = element(t192618, 1.0); Value P15_81569 = ({ Value t192622 = ({ Obj* t192619 = object(3); copyInto(t192619, T6_81562); t192619->put(NM(7), x_81567); t192619->put(NM(8), y_81568); Value{t192619}; }); f477(K2_81560, t192622, made(SHAPE(272), {Value((less(({ const Value t192620 = T6_81562; ({ const Value t192621[] = {Value((e_81565 + 20.0))}; invoke(t192620, NM(61), SITE(121766), t192621, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_81570 = ((std::sin(({ double t192623 = (num(get(K2_81560, NM(502), SITE(121767))) * 0.3); (t192623 + (e_81565 * 2.2)); })) > 0.2) && !(e_81565 == 1.0));
(void)({ const Value t192624 = P15_81569; ({ const Value t192625[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t192624, NM(210), SITE(121768), t192625, uint32_t(3)); }); });
(void)({ const Value t192626 = P15_81569; ({ const Value t192627[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t192626, NM(564), SITE(121769), t192627, uint32_t(5)); }); });
(void)({ const Value t192628 = P15_81569; ({ const Value t192629[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t192628, NM(562), SITE(121770), t192629, uint32_t(2)); }); });
if (eat_81570) {
{
(void)({ const Value t192630 = P15_81569; ({ const Value t192631[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t192630, NM(210), SITE(121771), t192631, uint32_t(3)); }); });
(void)({ const Value t192632 = P15_81569; ({ const Value t192633[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t192632, NM(349), SITE(121772), t192633, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t192634 = P15_81569; ({ const Value t192635[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t192634, NM(210), SITE(121773), t192635, uint32_t(3)); }); });
(void)({ const Value t192636 = P15_81569; ({ const Value t192637[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t192636, NM(349), SITE(121774), t192637, uint32_t(5)); }); });
(void)({ const Value t192638 = P15_81569; ({ const Value t192639[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t192638, NM(210), SITE(121775), t192639, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// h4 96694
Value f13464(double q2_82053, Value i_82034, Box* e_82045, Value z_82040) { Globals& G = *now_; 
return ({ const Value t194009[] = {get(i_82034, NM(492), SITE(122611)), e_82045->v, add(Value(q2_82053), z_82040)}; call(G.hash_268, undefined, t194009, uint32_t(3)); });
}
// maize 97555
Value w13518(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82308 = c[0]; 
Value L5_82309 = Value(array()); double N8_82310 = 8.0;
{ Box* i_82311 = box(Value(0.0));
for (bool t194338 = false;; t194338 = true) { if (t194338) { i_82311 = box(i_82311->v); (i_82311->v = Value((num(i_82311->v) + 1.0)));
 } if (!less(i_82311->v, Value(N8_82310), 0)) break;
{
double x_82313 = ({ double t194339 = ((num(i_82311->v) - ((N8_82310 - 1.0) / 2.0)) * 0.13); (t194339 + (0.1 * (num(f13519(Value(1.0), s2_82308, i_82311)) - 0.5))); }); double t_82314 = ({ double t194340 = (0.6 + (0.32 * num(f13519(Value(2.0), s2_82308, i_82311)))); (t194340 - ((0.1 * std::fabs((num(i_82311->v) - ((N8_82310 - 1.0) / 2.0)))) / N8_82310)); }); double bend4_82315 = (0.1 * (num(f13519(Value(3.0), s2_82308, i_82311)) - 0.5));
Value m3_82317 = f13520(0.55, x_82313, bend4_82315, t_82314); Value e_82318 = f13520(1.0, x_82313, bend4_82315, t_82314);
(void)({ const Value t194341 = L5_82309; ({ const Value t194342[] = {listed({listed({Value((x_82313 - 0.013)), Value(0.0)}), listed({Value((num(element(m3_82317, 0.0)) - 0.01)), element(m3_82317, 1.0)}), listed({Value((num(element(e_82318, 0.0)) - 0.005)), element(e_82318, 1.0)}), listed({add(element(e_82318, 0.0), Value(0.005)), element(e_82318, 1.0)}), listed({add(element(m3_82317, 0.0), Value(0.01)), element(m3_82317, 1.0)}), listed({Value((x_82313 + 0.013)), Value(0.0)})})}; invoke(t194341, NM(2), SITE(122762), t194342, uint32_t(1)); }); });
double n3_82319 = (6.0 + double(i32((num(f13519(Value(4.0), s2_82308, i_82311)) * 2.0)) | i32(0.0)));
{ double k_82322 = 0.0;
for (; (k_82322 < n3_82319); (k_82322 = (k_82322 + 1.0))) {
{
double u_82323 = (0.16 + ((0.74 * ({ double t194344 = k_82322; (t194344 + (0.5 * num(f13519(Value((10.0 + k_82322)), s2_82308, i_82311)))); })) / n3_82319)); double d_82324 = (truthy(double(i32(({ double t194345 = k_82322; (t194345 + double(i32(num(i_82311->v)) & i32(1.0))); })) & i32(1.0))) ? 1.0 : (-1.0)); double r4_82325 = ((0.17 + (0.1 * num(f13519(Value((20.0 + k_82322)), s2_82308, i_82311)))) * (1.0 - (0.45 * std::fabs((u_82323 - 0.5))))); double up6_82326 = (0.07 + (0.07 * num(f13519(Value((30.0 + k_82322)), s2_82308, i_82311)))); double down5_82327 = (0.05 + ((0.12 * num(f13519(Value((40.0 + k_82322)), s2_82308, i_82311))) * (1.2 - u_82323))); double w_82328 = 0.017; const Value t194346 = listOf(f13520(u_82323, x_82313, bend4_82315, t_82314)); Value X_82329 = element(t194346, 0.0); Value Y_82330 = element(t194346, 1.0); Value over25_82331 = Value(array()); Value under13_82332 = Value(array());
{ double q2_82333 = 0.0;
for (; (q2_82333 <= 5.0); (q2_82333 = (q2_82333 + 1.0))) {
{
double v_82334 = (q2_82333 / 5.0); Value a2_82335 = add(X_82329, Value(((d_82324 * r4_82325) * ((v_82334 * 1.15) - ((0.15 * v_82334) * v_82334))))); double c2_82336 = (num(add(Y_82330, Value(((up6_82326 * std::sin((M_PI * Jmin(1.0, (v_82334 * 0.95))))) * 1.5)))) - ((down5_82327 * v_82334) * v_82334)); double k__82337 = (w_82328 * std::sin((M_PI * (0.12 + (0.88 * v_82334)))));
(void)({ const Value t194348 = over25_82331; ({ const Value t194349[] = {listed({a2_82335, Value((c2_82336 + k__82337))})}; invoke(t194348, NM(2), SITE(122763), t194349, uint32_t(1)); }); });
(void)({ const Value t194350 = under13_82332; ({ const Value t194351[] = {listed({a2_82335, Value((c2_82336 - k__82337))})}; invoke(t194350, NM(1181), SITE(122764), t194351, uint32_t(1)); }); });
}
} }
(void)({ const Value t194352 = L5_82309; ({ const Value t194353[] = {({ Arr* t194354 = array(2); spread(t194354, over25_82331); spread(t194354, under13_82332); Value{t194354}; })}; invoke(t194352, NM(2), SITE(122765), t194353, uint32_t(1)); }); });
}
} }
for (Walk t194355(listed({Value((-2.0)), Value((-1.0)), Value(0.0), Value(1.0), Value(2.0)})); t194355.next();) { Value q2_82338 = t194355.now();
{
double a2_82339 = ({ double t194356 = (num(q2_82338) * 0.32); (t194356 + (0.2 * (num(f13519(add(Value(50.0), q2_82338), s2_82308, i_82311)) - 0.5))); }); double r4_82340 = (0.085 + (0.03 * num(f13519(add(Value(60.0), q2_82338), s2_82308, i_82311))));
(void)({ const Value t194357 = L5_82309; ({ const Value t194358[] = {({ const Value t194359[] = {element(e_82318, 0.0), Value((num(element(e_82318, 1.0)) - 0.01)), add(element(e_82318, 0.0), Value((std::sin(a2_82339) * r4_82340))), add(element(e_82318, 1.0), Value((std::cos(a2_82339) * r4_82340))), Value(0.005), Value(0.003)}; call(G.stick2_3055, undefined, t194359, uint32_t(6)); })}; invoke(t194357, NM(2), SITE(122766), t194358, uint32_t(1)); }); });
}
}
if (less(f13519(Value(70.0), s2_82308, i_82311), Value(0.45), 0)) {
{
const Value t194360 = listOf(f13520((0.44 + (0.1 * num(f13519(Value(71.0), s2_82308, i_82311)))), x_82313, bend4_82315, t_82314)); Value X_82341 = element(t194360, 0.0); Value Y_82342 = element(t194360, 1.0); double d_82343 = (less(f13519(Value(72.0), s2_82308, i_82311), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t194361 = L5_82309; ({ const Value t194362[] = {listed({listed({X_82341, Y_82342}), listed({add(X_82341, Value((d_82343 * 0.035))), add(Y_82342, Value(0.02))}), listed({add(X_82341, Value((d_82343 * 0.052))), add(Y_82342, Value(0.1))}), listed({add(X_82341, Value((d_82343 * 0.034))), add(Y_82342, Value(0.13))}), listed({add(X_82341, Value((d_82343 * 0.008))), add(Y_82342, Value(0.07))})})}; invoke(t194361, NM(2), SITE(122767), t194362, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t194363[] = {({ const Value t194364[] = {L5_82309}; call(G.many2_3054, undefined, t194364, uint32_t(1)); }), listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.58)), Value(0.7)}), listed({Value((-0.4)), Value(0.86)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.0), Value(0.92)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.42), Value(0.84)}), listed({Value(0.6), Value(0.66)}), listed({Value(0.62), Value(0.3)}), listed({Value(0.55), Value(0.0)})})}; call(G.far4_3058, undefined, t194363, uint32_t(2)); });
}
// bare3 97652
Value w13532(const Call& c) { (void)c;     Value l_82413 = c[0]; 
(void)({ const bool t194443 = true; set(l_82413, NM(294), Value(t194443), SITE(122783)); t194443; });
return l_82413;
}
// domes 98868
Value w13719(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83214 = c[0]; Value i_83215 = c[1]; Value T6_83216 = c[2]; 
Value P15_83217 = ({ const Value t196505[] = {K2_83214, i_83215, T6_83216}; call(G.at9_3117, undefined, t196505, uint32_t(3)); }); double n3_83218 = (3.0 + double(i32((num(({ const Value t196506 = T6_83216; ({ const Value t196507[] = {Value(1.0)}; invoke(t196506, NM(61), SITE(124086), t196507, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_83219 = 1.5;
{ double e_83220 = 0.0;
for (; (e_83220 < n3_83218); (e_83220 = (e_83220 + 1.0))) {
{
double x_83221 = ({ double t196511 = ((e_83220 - (n3_83218 / 2.0)) * 34.0); (t196511 + (10.0 * num(({ const Value t196509 = T6_83216; ({ const Value t196510[] = {Value((e_83220 + 4.0))}; invoke(t196509, NM(61), SITE(124087), t196510, uint32_t(1)); }); })))); }); double R6_83222 = ((6.0 + (5.0 * num(({ const Value t196512 = T6_83216; ({ const Value t196513[] = {Value((e_83220 + 9.0))}; invoke(t196512, NM(61), SITE(124088), t196513, uint32_t(1)); }); })))) * k_83219); Value l_83223 = Value(array());
{ double q2_83224 = 0.0;
for (; (q2_83224 <= 10.0); (q2_83224 = (q2_83224 + 1.0))) {
{
double a2_83225 = (M_PI * (1.0 - (q2_83224 / 10.0)));
(void)({ const Value t196515 = l_83223; ({ const Value t196516[] = {listed({Value((x_83221 + (std::cos(a2_83225) * R6_83222))), Value(((R6_83222 * 0.7) + (std::sin(a2_83225) * R6_83222)))})}; invoke(t196515, NM(2), SITE(124089), t196516, uint32_t(1)); }); });
}
} }
(void)({ const Value t196517 = P15_83217; ({ const Value t196518[] = {Value((x_83221 - (R6_83222 * 0.96))), Value((-4.0)), Value((R6_83222 * 1.92)), Value(((R6_83222 * 0.7) + 4.0)), ({ const Value t196519 = T6_83216; ({ const Value t196520[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t196519, NM(559), SITE(124090), t196520, uint32_t(1)); }); }), Value(false)}; invoke(t196517, NM(476), SITE(124091), t196518, uint32_t(6)); }); });
(void)({ const Value t196521 = P15_83217; ({ const Value t196522[] = {l_83223, ({ const Value t196523 = T6_83216; ({ const Value t196524[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t196523, NM(559), SITE(124092), t196524, uint32_t(1)); }); }), Value(false)}; invoke(t196521, NM(562), SITE(124093), t196522, uint32_t(3)); }); });
(void)({ const Value t196525 = P15_83217; ({ const Value t196526[] = {({ Arr* t196527 = array(4); t196527->push(listed({Value((x_83221 + (R6_83222 * 0.3))), Value((-4.0))})); t196527->push(listed({Value((x_83221 + (R6_83222 * 0.3))), Value((R6_83222 * 0.7))})); spread(t196527, ({ const Value t196528 = l_83223; ({ const Value t196529[] = {Value(function(w13720, "", 1, {Value(x_83221), Value(R6_83222)}, 2))}; invoke(t196528, NM(70), SITE(124094), t196529, uint32_t(1)); }); })); t196527->push(listed({Value((x_83221 + (R6_83222 * 0.96))), Value((-4.0))})); Value{t196527}; }), ({ const Value t196530[] = {K2_83214}; call(G.SKIRT_3114, undefined, t196530, uint32_t(1)); }), Value(false)}; invoke(t196525, NM(562), SITE(124095), t196526, uint32_t(3)); }); });
(void)({ const Value t196531 = P15_83217; ({ const Value t196532[] = {listed({listed({listed({Value(x_83221), Value((R6_83222 * 0.75))}), listed({Value(x_83221), Value((R6_83222 * 1.7))})})}), ({ const Value t196533[] = {K2_83214}; call(G.SKIRT_3114, undefined, t196533, uint32_t(1)); }), Value(0.8)}; invoke(t196531, NM(210), SITE(124096), t196532, uint32_t(3)); }); });
(void)({ const Value t196534[] = {K2_83214, ({ const Value t196535 = get(K2_83214, NM(207), SITE(124097)); ({ const Value t196536[] = {({ const Value t196537 = T6_83216; ({ const Value t196538[] = {Value((e_83220 + 30.0))}; invoke(t196537, NM(61), SITE(124098), t196538, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t196535, NM(220), SITE(124099), t196536, uint32_t(4)); }); }), Value(function(w13721, "", 0, {P15_83217, Value(x_83221), Value(R6_83222), K2_83214}, 2))}; call(G.show_3082, undefined, t196534, uint32_t(3)); });
}
} }
return undefined;
}
// function 100174
Value w13839(const Call& c) { (void)c;   const Value P15_83774 = c.fn->held_()[0]; const Value mat5_83775 = c.fn->held_()[1]; const Value S44_83773 = c.fn->held_()[2];   
{ double k_83777 = 0.0;
for (; (k_83777 < 2.0); (k_83777 = (k_83777 + 1.0))) {
{ double e_83778 = 0.0;
for (; (e_83778 < 9.0); (e_83778 = (e_83778 + 1.0))) {
{
double x_83779 = ({ double t198266 = ((-1.75) + (e_83778 * 0.43)); (t198266 + (k_83777 * 0.06)); }); double y_83780 = (0.08 + (k_83777 * 0.22));
(void)({ const Value t198267 = P15_83774; ({ const Value t198268[] = {listed({listed({Value((x_83779 - 0.15)), Value(y_83780)}), listed({Value((x_83779 - 0.15)), Value((y_83780 + 0.13))}), listed({Value(x_83779), Value((y_83780 + 0.1))}), listed({Value((x_83779 + 0.16)), Value((y_83780 + 0.05))}), listed({Value((x_83779 + 0.16)), Value(y_83780)})}), ({ const Value t198269[] = {({ Value t198272 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t198272, Jmod(double(i32(num(({ double t198271 = ({ double t198270 = (e_83778 * 2.0); (t198270 + k_83777); }); add(Value(t198271), get(S44_83773, NM(495), SITE(125245))); }))) & i32(31.0)), 5.0)); })}; call(mat5_83775, undefined, t198269, uint32_t(1)); }), Value(false)}; invoke(t198267, NM(562), SITE(125246), t198268, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// function 100305
Value w13856(const Call& c) { (void)c;   const Value S44_83831 = c.fn->held_()[0];   
{ double e_83835 = 0.0;
for (; (e_83835 < 3.0); (e_83835 = (e_83835 + 1.0))) {
(void)({ double t198460 = ((-1.1) + (e_83835 * 1.0)); Value t198461 = ((e_83835 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f3045(S44_83831, t198460, 0.94, 0.98, 0.46, t198461, 5.0, (e_83835 * 11.0)); });
} }
(void)({ const Value t198462 = S44_83831; ({ const Value t198463[] = {Value(2.6), made(SHAPE(2072), {Value(0.0), Value((-1.0))})}; invoke(t198462, NM(505), SITE(125345), t198463, uint32_t(2)); }); });
return undefined;
}
// tube6 100602
Value w13892(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83963 = c[0]; Value P15_83964 = c[1]; Value l_83965 = c[2]; Value col_83966 = c[3]; Value t198790 = c[4]; if (t198790.undef()) t198790 = Value(1.3); Value w_83967 = t198790; Value t198791 = c[5]; if (t198791.undef()) t198791 = Value(1.0); Value on14_83968 = t198791; 
for (Walk t198792(l_83965); t198792.next();) { Value q2_83971 = t198792.now();
(void)({ const Value t198793[] = {get(K2_83963, NM(186), SITE(125556)), ({ const Value t198794 = q2_83971; ({ const Value t198795[] = {Value(function(w13893, "", 1, {P15_83964}, 2))}; invoke(t198794, NM(16), SITE(125557), t198795, uint32_t(1)); }); })}; call(G.strung_1151, undefined, t198793, uint32_t(2)); });
}
double n3_83969 = (num(get(get(K2_83963, NM(207), SITE(125558)), NM(65), SITE(125559))) * num(on14_83968)); Value b_83970 = ({ const Value t198796[] = {Value(n3_83969), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t198796, uint32_t(3)); });
if ((n3_83969 > 0.02)) {
(void)({ const Value t198797 = P15_83964; ({ const Value t198798[] = {l_83965, ({ const Value t198799 = K2_83963; ({ const Value t198800[] = {col_83966, Value((0.26 * n3_83969))}; invoke(t198799, NM(555), SITE(125560), t198800, uint32_t(2)); }); }), Value((num(w_83967) * 3.4))}; invoke(t198797, NM(210), SITE(125561), t198798, uint32_t(3)); }); });
}
(void)({ const Value t198801 = P15_83964; ({ const Value t198802[] = {l_83965, ({ const Value t198803 = K2_83963; ({ const Value t198804[] = {({ const Value t198805 = K2_83963; ({ const Value t198806[] = {({ const Value t198807 = K2_83963; ({ const Value t198808[] = {({ const Value t198809 = get(K2_83963, NM(207), SITE(125562)); ({ const Value t198810[] = {col_83966}; invoke(t198809, NM(193), SITE(125563), t198810, uint32_t(1)); }); }), get(get(K2_83963, NM(207), SITE(125564)), NM(104), SITE(125565)), Value(0.28)}; invoke(t198807, NM(556), SITE(125566), t198808, uint32_t(3)); }); }), ({ const Value t198811 = K2_83963; ({ const Value t198812[] = {col_83966, G.WHITE14_3164, Value(0.35)}; invoke(t198811, NM(556), SITE(125567), t198812, uint32_t(3)); }); }), b_83970}; invoke(t198805, NM(556), SITE(125568), t198806, uint32_t(3)); }); }), Value((1.0 - ((num(b_83970) * 0.65) * (1.0 - n3_83969))))}; invoke(t198803, NM(555), SITE(125569), t198804, uint32_t(2)); }); }), w_83967}; invoke(t198801, NM(210), SITE(125570), t198802, uint32_t(3)); }); });
return undefined;
}
// at19 100743
Value f13913(Value y_84115, Value x_84103, Value lean6_84106) { 
return add(x_84103, Value(((num(lean6_84106) * num(y_84115)) * num(y_84115))));
}
// function 100772
Value w13919(const Call& c) { Globals& G = *now_; (void)c;   const double x_84146 = num(c.fn->held_()[0]); const double l_84148 = num(c.fn->held_()[1]); Box* y_84151 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value d_84152 = c.fn->held_()[3];  Value q2_84153 = c[0]; 
return ({ const Value t199070[] = {q2_84153, Value((x_84146 + (l_84148 * Jpow(num(add(y_84151->v, d_84152)), 2.0)))), add(y_84151->v, d_84152)}; call(G.inside7_3193, undefined, t199070, uint32_t(3)); });
}
// function 101963
Value w13992(const Call& c) { (void)c;   const Value q2_84578 = c.fn->held_()[0]; Box* j_84575 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_84579 = c[0]; Value e_84580 = c[1]; 
return ({ const Value t200196[] = {add(s2_84579, Value((num(j_84575->v) * 7.0))), e_84580}; call(q2_84578, undefined, t200196, uint32_t(2)); });
}
// skyscrapers 102236
Value w14010(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84777 = c[0]; Value i_84778 = c[1]; Value T6_84779 = c[2]; 
const Value t200843 = T6_84779; needObject(t200843); Value r4_84780 = get(t200843, NM(61), SITE(126742)); const Value t200844 = K2_84777; needObject(t200844); Value c2_84781 = get(t200844, NM(186), SITE(126743)); Value css12_84782 = get(t200844, NM(555), SITE(126744)); Value L5_84783 = get(t200844, NM(207), SITE(126745)); double m3_84784 = Jmax(num(get(T6_84779, NM(302), SITE(126746))), 0.3); Value P15_84785 = ({ const Value t200845[] = {K2_84777, get(T6_84779, NM(477), SITE(126747)), add(get(T6_84779, NM(8), SITE(126748)), Value(2.0)), Value(m3_84784), get(T6_84779, NM(49), SITE(126749))}; call(G.pen5_3174, undefined, t200845, uint32_t(5)); }); Value l_84786 = Value(array());
(void)({ const double t200846 = 0.8; set(c2_84781, NM(290), Value(t200846), SITE(126750)); t200846; });
{ double j_84787 = 0.0;
for (; (j_84787 < 13.0); (j_84787 = (j_84787 + 1.0))) {
{
double a2_84788 = ({ double t200849 = ((j_84787 - 6.5) * 24.0); (t200849 + (12.0 * num(({ const Value t200848[] = {Value(1.0), Value(j_84787)}; call(r4_84780, undefined, t200848, uint32_t(2)); })))); }); double mid6_84789 = (1.0 - (std::fabs((j_84787 - 6.0)) / 7.0)); double h4_84790 = ({ double t200852 = (18.0 + (30.0 * num(({ const Value t200850[] = {Value(2.0), Value(j_84787)}; call(r4_84780, undefined, t200850, uint32_t(2)); })))); (t200852 + ((120.0 * mid6_84789) * num(({ const Value t200851[] = {Value(3.0), Value(j_84787)}; call(r4_84780, undefined, t200851, uint32_t(2)); })))); }); double w_84791 = (13.0 + (9.0 * num(({ const Value t200853[] = {Value(4.0), Value(j_84787)}; call(r4_84780, undefined, t200853, uint32_t(2)); })))); Value q2_84792 = ({ const Value t200854 = T6_84779; ({ const Value t200855[] = {({ Value t200857 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t200857, double(i32((num(({ const Value t200856[] = {Value(5.0), Value(j_84787)}; call(r4_84780, undefined, t200856, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t200854, NM(559), SITE(126751), t200855, uint32_t(1)); }); });
(void)({ const Value t200858 = P15_84785; ({ const Value t200859[] = {Value(a2_84788), Value(0.0), Value(w_84791), Value(h4_84790), q2_84792}; invoke(t200858, NM(476), SITE(126752), t200859, uint32_t(5)); }); });
if (less(({ const Value t200860[] = {Value(6.0), Value(j_84787)}; call(r4_84780, undefined, t200860, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t200861 = P15_84785; ({ const Value t200862[] = {Value((a2_84788 + (w_84791 * 0.14))), Value(h4_84790), Value((w_84791 * 0.72)), Value(5.0), q2_84792}; invoke(t200861, NM(476), SITE(126753), t200862, uint32_t(5)); }); });
(void)({ const Value t200863 = P15_84785; ({ const Value t200864[] = {Value((a2_84788 + (w_84791 * 0.3))), Value((h4_84790 + 5.0)), Value((w_84791 * 0.4)), Value(4.0), q2_84792}; invoke(t200863, NM(476), SITE(126754), t200864, uint32_t(5)); }); });
}
}
if ((h4_84790 > 80.0)) {
{
(void)({ const Value t200865 = P15_84785; ({ const Value t200866[] = {listed({listed({listed({Value((a2_84788 + (w_84791 / 2.0))), Value((less(({ const Value t200867[] = {Value(6.0), Value(j_84787)}; call(r4_84780, undefined, t200867, uint32_t(2)); }), Value(0.35), 0) ? (h4_84790 + 9.0) : h4_84790))}), listed({Value((a2_84788 + (w_84791 / 2.0))), Value((h4_84790 + 16.0))})})})}; invoke(t200865, NM(210), SITE(126755), t200866, uint32_t(1)); }); });
if (truthy(get(T6_84779, NM(24), SITE(126756)))) { (void)({ const Value t200868 = l_84786; ({ const Value t200869[] = {listed({Value((a2_84788 + (w_84791 / 2.0))), Value((h4_84790 + 16.0))})}; invoke(t200868, NM(2), SITE(126757), t200869, uint32_t(1)); }); });
 }
}
}
double rows6_84793 = Jmin(9.0, double(i32(((h4_84790 * m3_84784) / 5.0)) | i32(0.0))); double cols3_84794 = Jmin(4.0, double(i32(((w_84791 * m3_84784) / 3.0)) | i32(0.0)));
if (less(get(L5_84783, NM(65), SITE(126758)), Value(0.01), 1)) {
{
(void)({ const Value t200871 = ({ const Value t200870[] = {G.WARM15_3165, Value((0.8 * num(get(L5_84783, NM(65), SITE(126759)))))}; call(css12_84782, undefined, t200870, uint32_t(2)); }); set(c2_84781, NM(27), t200871, SITE(126760)); t200871; });
{ double e_84795 = 0.0;
for (; (e_84795 < rows6_84793); (e_84795 = (e_84795 + 1.0))) {
{ double k_84796 = 0.0;
for (; (k_84796 < cols3_84794); (k_84796 = (k_84796 + 1.0))) {
if (less(({ const Value t200874[] = {({ Value t200875 = get(i_84778, NM(492), SITE(126761)); add(t200875, Value(j_84787)); }), Value(e_84795), Value(k_84796)}; call(G.hash_268, undefined, t200874, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t200876 = c2_84781; ({ const Value t200877[] = {({ const Value t200878 = P15_84785; ({ const Value t200879[] = {Value((a2_84788 + ((w_84791 * (k_84796 + 0.4)) / cols3_84794)))}; invoke(t200878, NM(477), SITE(126762), t200879, uint32_t(1)); }); }), ({ const Value t200880 = P15_84785; ({ const Value t200881[] = {Value(((h4_84790 * (e_84795 + 0.7)) / rows6_84793))}; invoke(t200880, NM(560), SITE(126763), t200881, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t200876, NM(46), SITE(126764), t200877, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t200882[] = {Value(7.0), Value(j_84787)}; call(r4_84780, undefined, t200882, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t200887 = ({ const Value t200883[] = {({ Value t200886 = G.NEON3_3169; element(t200886, ({ Value t200885 = G.COLS3_3170; element(t200885, Jmod(({ double t200884 = j_84787; (t200884 + std::floor((num(get(K2_84777, NM(502), SITE(126765))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L5_84783, NM(65), SITE(126766)))))}; call(css12_84782, undefined, t200883, uint32_t(2)); }); set(c2_84781, NM(27), t200887, SITE(126767)); t200887; });
(void)({ const Value t200888 = c2_84781; ({ const Value t200889[] = {({ const Value t200890 = P15_84785; ({ const Value t200891[] = {Value(a2_84788)}; invoke(t200890, NM(477), SITE(126768), t200891, uint32_t(1)); }); }), ({ const Value t200892 = P15_84785; ({ const Value t200893[] = {Value(h4_84790)}; invoke(t200892, NM(560), SITE(126769), t200893, uint32_t(1)); }); }), Value((w_84791 * m3_84784)), Value(1.5)}; invoke(t200888, NM(46), SITE(126770), t200889, uint32_t(4)); }); });
(void)({ const Value t200894 = c2_84781; ({ const Value t200895[] = {({ const Value t200896 = P15_84785; ({ const Value t200897[] = {Value(a2_84788)}; invoke(t200896, NM(477), SITE(126771), t200897, uint32_t(1)); }); }), ({ const Value t200898 = P15_84785; ({ const Value t200899[] = {Value(h4_84790)}; invoke(t200898, NM(560), SITE(126772), t200899, uint32_t(1)); }); }), Value(1.2), Value(((h4_84790 * m3_84784) * 0.7))}; invoke(t200894, NM(46), SITE(126773), t200895, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_84784 > 0.5)) {
{
Value n3_84797 = ({ const Value t200900[] = {Value(double(i32((h4_84790 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_264, undefined, t200900, uint32_t(3)); });
(void)({ const Value t200901 = P15_84785; ({ const Value t200902[] = {({ const Value t200903 = global(NM(122), SITE(126774)); ({ const Value t200904[] = {made(SHAPE(6), {Value((num(n3_84797) - 1.0))}), Value(function(w14011, "", 2, {Value(a2_84788), Value(w_84791), Value(h4_84790), n3_84797}, 2))}; invoke(t200903, NM(123), SITE(126775), t200904, uint32_t(2)); }); }), ({ const Value t200905[] = {G.BLACK12_3166, Value(0.14)}; call(css12_84782, undefined, t200905, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_84784)))}; invoke(t200901, NM(210), SITE(126776), t200902, uint32_t(3)); }); });
(void)({ const Value t200906 = P15_84785; ({ const Value t200907[] = {Value((a2_84788 + (w_84791 * 0.62))), Value(0.0), Value((w_84791 * 0.38)), Value(h4_84790), ({ const Value t200908[] = {G.BLACK12_3166, Value(0.09)}; call(css12_84782, undefined, t200908, uint32_t(2)); }), Value(false)}; invoke(t200906, NM(476), SITE(126777), t200907, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t200909(l_84786); t200909.next();) { const Value t200910 = listOf(t200909.now()); Value a2_84800 = element(t200910, 0.0); Value b_84801 = element(t200910, 1.0);
{
(void)({ const Value t200912 = ({ const Value t200911[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_84783, NM(65), SITE(126778))}; call(css12_84782, undefined, t200911, uint32_t(2)); }); set(c2_84781, NM(27), t200912, SITE(126779)); t200912; });
(void)({ const Value t200913 = c2_84781; ({ const Value t200914[] = {Value((num(({ const Value t200915 = P15_84785; ({ const Value t200916[] = {a2_84800}; invoke(t200915, NM(477), SITE(126780), t200916, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t200917 = P15_84785; ({ const Value t200918[] = {b_84801}; invoke(t200917, NM(560), SITE(126781), t200918, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t200913, NM(46), SITE(126782), t200914, uint32_t(4)); }); });
}
}
return undefined;
}
// function 102364
Value w14022(const Call& c) { (void)c;   const Value K2_84871 = c.fn->held_()[0]; const Value z_84873 = c.fn->held_()[1];  Value x_84876 = c[0]; 
return ({ const Value t201118 = get(K2_84871, NM(104), SITE(126907)); ({ const Value t201119[] = {x_84876, z_84873}; invoke(t201118, NM(81), SITE(126908), t201119, uint32_t(2)); }); });
}
// function 105716
Value w14234(const Call& c) { (void)c;     Value __86487 = c[0]; Value e_86488 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86488) * 2.0)))}), listed({Value(((-134.0) + (num(e_86488) * 13.0))), Value(15.0)})});
}
// teeth 105886
Value f14254(double a2_86628, double b_86629, double y_86630, Value P15_86623, Value col_86625) { 
{ double x_86631 = a2_86628;
for (; (x_86631 < (b_86629 - 0.4)); (void)(x_86631 = (x_86631 + 1.25))) {
(void)({ const Value t206063 = P15_86623; ({ const Value t206064[] = {listed({listed({Value(x_86631), Value(y_86630)}), listed({Value(x_86631), Value((y_86630 + 0.7))}), listed({Value((x_86631 + 0.35)), Value((y_86630 + 1.1))}), listed({Value((x_86631 + 0.7)), Value((y_86630 + 0.7))}), listed({Value((x_86631 + 0.7)), Value(y_86630)})}), col_86625}; invoke(t206063, NM(562), SITE(129980), t206064, uint32_t(2)); }); });
} }
return undefined;
}
// claymosque 105939
Value w14258(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86667 = c[0]; Value i_86668 = c[1]; Value T6_86669 = c[2]; 
const Value t206193 = T6_86669; needObject(t206193); Value r4_86670 = get(t206193, NM(61), SITE(130045)); Value P15_86671 = ({ const Value t206194[] = {K2_86667, T6_86669, Value(1.0), Value(2.0)}; call(G.P02_3290, undefined, t206194, uint32_t(4)); }); Value q2_86672 = element(G.MUD_3307, 3.0); Value col_86673 = ({ const Value t206195 = T6_86669; ({ const Value t206196[] = {q2_86672}; invoke(t206195, NM(559), SITE(130046), t206196, uint32_t(1)); }); }); Value wood5_86674 = ({ const Value t206197 = T6_86669; ({ const Value t206198[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t206197, NM(559), SITE(130047), t206198, uint32_t(1)); }); }); Value l_86675 = Value(array());
(void)({ const Value t206199 = P15_86671; ({ const Value t206200[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t206201 = T6_86669; ({ const Value t206202[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t206201, NM(559), SITE(130048), t206202, uint32_t(1)); }); })}; invoke(t206199, NM(562), SITE(130049), t206200, uint32_t(2)); }); });
double w_86676 = 22.0;
(void)({ const Value t206203 = P15_86671; ({ const Value t206204[] = {Value((-w_86676)), Value(2.2), Value((2.0 * w_86676)), Value(8.0), col_86673}; invoke(t206203, NM(476), SITE(130050), t206204, uint32_t(5)); }); });
{ double e_86677 = 0.0;
for (; (e_86677 < 14.0); (e_86677 = (e_86677 + 1.0))) {
{
double a2_86678 = (((-w_86676) + 0.6) + (e_86677 * 3.3));
(void)({ const Value t206206 = P15_86671; ({ const Value t206207[] = {listed({listed({Value((a2_86678 - 0.7)), Value(2.2)}), listed({Value((a2_86678 - 0.5)), Value(9.0)}), listed({Value((a2_86678 - 0.5)), Value(11.6), Value(a2_86678), Value(12.2)}), listed({Value((a2_86678 + 0.5)), Value(11.6), Value((a2_86678 + 0.5)), Value(9.0)}), listed({Value((a2_86678 + 0.7)), Value(2.2)})}), col_86673}; invoke(t206206, NM(747), SITE(130051), t206207, uint32_t(2)); }); });
}
} }
for (Walk t206208(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t206208.next();) { const Value t206209 = listOf(t206208.now()); Value a2_86679 = element(t206209, 0.0); Value h4_86680 = element(t206209, 1.0); Value u_86681 = element(t206209, 2.0);
{
(void)({ const Value t206210 = P15_86671; ({ const Value t206211[] = {listed({listed({Value((num(a2_86679) - num(u_86681))), Value(2.2)}), listed({Value((num(a2_86679) - (num(u_86681) * 0.8))), Value((num(h4_86680) - 3.0))}), listed({Value((num(a2_86679) - (num(u_86681) * 0.7))), Value((num(h4_86680) - 1.4)), Value((num(a2_86679) - 0.3)), h4_86680}), listed({add(a2_86679, Value(0.3)), h4_86680}), listed({add(a2_86679, Value((num(u_86681) * 0.7))), Value((num(h4_86680) - 1.4)), add(a2_86679, Value((num(u_86681) * 0.8))), Value((num(h4_86680) - 3.0))}), listed({add(a2_86679, u_86681), Value(2.2)})}), col_86673}; invoke(t206210, NM(747), SITE(130052), t206211, uint32_t(2)); }); });
(void)({ const Value t206212 = P15_86671; ({ const Value t206213[] = {listed({listed({listed({a2_86679, h4_86680}), listed({a2_86679, add(h4_86680, Value(1.0))})})}), wood5_86674, Value(1.2)}; invoke(t206212, NM(210), SITE(130053), t206213, uint32_t(3)); }); });
(void)({ const Value t206214 = P15_86671; ({ const Value t206215[] = {a2_86679, add(h4_86680, Value(1.2)), Value(0.28), ({ const Value t206216 = T6_86669; ({ const Value t206217[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t206216, NM(559), SITE(130054), t206217, uint32_t(1)); }); })}; invoke(t206214, NM(349), SITE(130055), t206215, uint32_t(4)); }); });
{ double y_86682 = 0.0;
for (; (y_86682 < 4.0); (y_86682 = (y_86682 + 1.0))) {
for (Walk t206219(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t206219.next();) { Value d_86683 = t206219.now();
(void)({ const Value t206220 = l_86675; ({ const Value t206221[] = {listed({listed({Value((num(add(a2_86679, Value((num(d_86683) * num(u_86681))))) - 0.1)), Value((5.0 + (y_86682 * 2.5)))}), listed({add(add(a2_86679, Value((num(d_86683) * num(u_86681)))), Value(0.75)), Value((5.1 + (y_86682 * 2.5)))})})}; invoke(t206220, NM(2), SITE(130056), t206221, uint32_t(1)); }); });
}
} }
(void)({ const Value t206222 = P15_86671; ({ const Value t206223[] = {Value((num(a2_86679) - 0.3)), Value((num(h4_86680) - 3.6)), Value(0.6), Value(0.9), ({ const Value t206224[] = {K2_86667, Value(0.5)}; call(G.shade8_3292, undefined, t206224, uint32_t(2)); })}; invoke(t206222, NM(476), SITE(130057), t206223, uint32_t(5)); }); });
(void)({ const Value t206225 = P15_86671; ({ const Value t206226[] = {Value((num(a2_86679) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood5_86674}; invoke(t206225, NM(476), SITE(130058), t206226, uint32_t(5)); }); });
}
}
{ double e_86684 = 0.0;
for (; (e_86684 < 11.0); (e_86684 = (e_86684 + 1.0))) {
if (!(Jmod(e_86684, 4.0) == 2.0)) {
(void)({ const Value t206228 = l_86675; ({ const Value t206229[] = {listed({listed({Value(((-19.0) + (e_86684 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_86684 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_86684 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_86684 * 3.7))), Value(9.1)})})}; invoke(t206228, NM(2), SITE(130059), t206229, uint32_t(2)); }); });
}
} }
(void)({ const Value t206230 = P15_86671; ({ const Value t206231[] = {l_86675, wood5_86674, Value(Jmax(1.0, (0.2 * num(get(T6_86669, NM(302), SITE(130060))))))}; invoke(t206230, NM(210), SITE(130061), t206231, uint32_t(3)); }); });
(void)({ const Value t206232[] = {K2_86667, P15_86671, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_3294, undefined, t206232, uint32_t(4)); });
(void)({ const Value t206233[] = {K2_86667, ({ const Value t206234[] = {K2_86667, get(i_86668, NM(492), SITE(130062))}; call(G.day10_3080, undefined, t206234, uint32_t(2)); }), Value(function(w14259, "", 0, {K2_86667, i_86668}, 2))}; call(G.show_3082, undefined, t206233, uint32_t(3)); });
if (less(get(get(K2_86667, NM(207), SITE(130063)), NM(65), SITE(130064)), Value(0.01), 1)) {
(void)({ const Value t206235[] = {K2_86667, P15_86671, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_3289, Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t206235, uint32_t(6)); });
}
(void)({ r4_86670; undefined; });
return undefined;
}
// coralruins 106061
Value w14269(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86745 = c[0]; Value i_86746 = c[1]; Value T6_86747 = c[2]; 
const Value t206484 = T6_86747; needObject(t206484); Value r4_86748 = get(t206484, NM(61), SITE(130238)); Value P15_86749 = ({ const Value t206485[] = {K2_86745, T6_86747, ({ const Value t206486[] = {T6_86747}; call(G.flip2_3293, undefined, t206486, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t206485, uint32_t(4)); }); Value st6_86750 = ({ const Value t206487 = T6_86747; ({ const Value t206488[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t206487, NM(559), SITE(130239), t206488, uint32_t(1)); }); }); Value dk_86751 = ({ const Value t206489 = K2_86745; ({ const Value t206490[] = {({ const Value t206491 = K2_86745; ({ const Value t206492[] = {G.BLACK14_3287, get(get(K2_86745, NM(207), SITE(130240)), NM(104), SITE(130241)), Value(0.5)}; invoke(t206491, NM(556), SITE(130242), t206492, uint32_t(3)); }); }), Value(0.8)}; invoke(t206489, NM(555), SITE(130243), t206490, uint32_t(2)); }); });
(void)({ const Value t206493 = P15_86749; ({ const Value t206494[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st6_86750}; invoke(t206493, NM(562), SITE(130244), t206494, uint32_t(2)); }); });
for (Walk t206495(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t206495.next();) { const Value t206496 = listOf(t206495.now()); Value a2_86752 = element(t206496, 0.0); Value w_86753 = element(t206496, 1.0); Value h4_86754 = element(t206496, 2.0);
(void)({ const Value t206497 = P15_86749; ({ const Value t206498[] = {listed({listed({Value((num(a2_86752) - num(w_86753))), Value(0.0)}), listed({Value((num(a2_86752) - num(w_86753))), Value((num(h4_86754) - num(w_86753)))}), listed({Value((num(a2_86752) - (num(w_86753) * 0.7))), Value((num(h4_86754) - (num(w_86753) * 0.3)))}), listed({a2_86752, h4_86754}), listed({add(a2_86752, Value((num(w_86753) * 0.7))), Value((num(h4_86754) - (num(w_86753) * 0.3)))}), listed({add(a2_86752, w_86753), Value((num(h4_86754) - num(w_86753)))}), listed({add(a2_86752, w_86753), Value(0.0)})}), dk_86751}; invoke(t206497, NM(562), SITE(130245), t206498, uint32_t(2)); }); });
}
(void)({ const Value t206499 = P15_86749; ({ const Value t206500[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st6_86750}; invoke(t206499, NM(476), SITE(130246), t206500, uint32_t(5)); }); });
{ double e_86755 = 0.0;
for (; (e_86755 < 3.0); (e_86755 = (e_86755 + 1.0))) {
(void)({ const Value t206502 = P15_86749; ({ const Value t206503[] = {Value(20.7), Value((5.0 + (e_86755 * 0.8))), Value(0.2), ({ const Value t206504 = T6_86747; ({ const Value t206505[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t206504, NM(559), SITE(130247), t206505, uint32_t(1)); }); })}; invoke(t206502, NM(349), SITE(130248), t206503, uint32_t(4)); }); });
} }
(void)({ const Value t206506 = P15_86749; ({ const Value t206507[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st6_86750}; invoke(t206506, NM(562), SITE(130249), t206507, uint32_t(2)); }); });
for (Walk t206508(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t206508.next();) { const Value t206509 = listOf(t206508.now()); Value a2_86756 = element(t206509, 0.0); Value b_86757 = element(t206509, 1.0); Value w_86758 = element(t206509, 2.0);
(void)({ const Value t206510 = P15_86749; ({ const Value t206511[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_86756, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_86756, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_86756, b_86757})})}), ({ const Value t206512 = T6_86747; ({ const Value t206513[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t206512, NM(559), SITE(130250), t206513, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_86758) * num(get(P15_86749, NM(302), SITE(130251))))))}; invoke(t206510, NM(210), SITE(130252), t206511, uint32_t(3)); }); });
}
(void)({ double t206517 = ({ Value t206514 = get(i_86746, NM(103), SITE(130253)); (num(t206514) - (num(get(P15_86749, NM(370), SITE(130254))) * 11.0)); }); Value t206518 = add(get(i_86746, NM(493), SITE(130255)), Value(0.4)); double t206519 = double(i32(num(get(i_86746, NM(492), SITE(130256)))) & i32(7.0)); Value t206520 = get(T6_86747, NM(559), SITE(130257)); Value t206521 = ({ 0.0; undefined; }); f2980(K2_86745, TX(1980), Value(t206517), t206518, Value(12.0), Value(t206519), t206520, t206521, ({ const Value t206515 = P15_86749; ({ const Value t206516[] = {Value(3.4)}; invoke(t206515, NM(560), SITE(130258), t206516, uint32_t(1)); }); })); });
{ double e_86759 = 0.0;
for (; (e_86759 < 6.0); (e_86759 = (e_86759 + 1.0))) {
(void)({ const Value t206523 = P15_86749; ({ const Value t206524[] = {({ const Value t206525[] = {({ Value t206526 = get(i_86746, NM(492), SITE(130259)); add(t206526, Value(e_86759)); }), Value(((-18.0) + (e_86759 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_3187, undefined, t206525, uint32_t(7)); }), ({ const Value t206527 = T6_86747; ({ const Value t206528[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t206527, NM(559), SITE(130260), t206528, uint32_t(1)); }); }), Value(false)}; invoke(t206523, NM(562), SITE(130261), t206524, uint32_t(3)); }); });
} }
(void)({ r4_86748; undefined; });
return undefined;
}
// function 106691
Value w14348(const Call& c) { (void)c;     Value q2_87196 = c[0]; 
return Value(!equal(element(q2_87196, 0.0), TX(13210)));
}
// function 108363
Value w14483(const Call& c) { (void)c;   const Value k_87583 = c.fn->held_()[0];  Value q2_87584 = c[0]; 
return Value(!truthy(({ const Value t208439 = k_87583; ({ const Value t208440[] = {element(q2_87584, 0.0)}; invoke(t208439, NM(443), SITE(131338), t208440, uint32_t(1)); }); })));
}
// mangrove 109331
Value w14539(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208702[] = {Value(5.0), ({ const Value t208703[] = {G.mangrove_3433}; call(G.mid3_3204, undefined, t208703, uint32_t(1)); })}; call(G.set7_3181, undefined, t208702, uint32_t(2)); });
}
// skater 110754
Value w14636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88518 = c[0]; Value q2_88519 = c[1]; Value T6_88520 = c[2]; 
const Value t211177 = T6_88520; needObject(t211177); Value r4_88521 = get(t211177, NM(61), SITE(132953)); Value m3_88522 = get(t211177, NM(302), SITE(132954)); const Value t211181 = listOf(({ const Value t211178[] = {({ Value t211180 = get(K2_88518, NM(502), SITE(132955)); add(t211180, Value((num(({ const Value t211179[] = {Value(2.0)}; call(r4_88521, undefined, t211179, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_3453, undefined, t211178, uint32_t(3)); })); Value at19_88523 = element(t211181, 0.0); Value dir_88524 = element(t211181, 1.0); Value X_88525 = add(get(q2_88519, NM(103), SITE(132956)), at19_88523); const Value t211183 = listOf(({ const Value t211182[] = {K2_88518, X_88525, get(q2_88519, NM(493), SITE(132957))}; call(G.foot4_3225, undefined, t211182, uint32_t(3)); })); Value x_88526 = element(t211183, 0.0); Value y_88527 = element(t211183, 1.0); Value P15_88528 = ({ const Value t211184[] = {K2_88518, x_88526, y_88527, m3_88522, get(T6_88520, NM(190), SITE(132958)), dir_88524}; call(G.pen5_3174, undefined, t211184, uint32_t(6)); }); double s2_88529 = std::sin(num(({ double t211185 = (num(get(K2_88518, NM(502), SITE(132959))) * 3.4); add(Value(t211185), get(q2_88519, NM(495), SITE(132960))); }))); double k_88530 = double(i32(double(u32(num(get(q2_88519, NM(495), SITE(132961)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_88531 = (Jmax(0.0, s2_88529) * 0.1);
if ((less(x_88526, Value((num(get(get(K2_88518, NM(476), SITE(132962)), NM(7), SITE(132963))) - 40.0)), 0) || less(x_88526, add(get(K2_88518, NM(595), SITE(132964)), Value(40.0)), 1))) {
return undefined;
}
Value F6_88532 = listed({listed({Value((0.12 + (0.3 * s2_88529))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_88529))), Value(up6_88531)})});
(void)({ const Value t211186[] = {K2_88518, X_88525, get(q2_88519, NM(493), SITE(132965)), Value(k_88530), made(SHAPE(2119), {dir_88524, Value(0.0), Value(1.0), element(listed({TX(13400), TX(13401), TX(13402), TX(13148), TX(13403), TX(13404), TX(13401), TX(13405)}), k_88530), TX(13406), TX(11785), Value(4.0), (truthy(double(i32(k_88530) & i32(1.0))) ? TX(2285) : TX(13406)), Value(0.1), made(SHAPE(1731), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_88529))), Value(((-0.34) + (0.1 * std::fabs(s2_88529))))}), listed({Value((0.06 + (0.3 * s2_88529))), Value(((-0.36) + (0.1 * std::fabs(s2_88529))))}), F6_88532})})}; call(G.swim_3428, undefined, t211186, uint32_t(5)); });
for (Walk t211187(F6_88532); t211187.next();) { const Value t211188 = listOf(t211187.now()); Value a2_88533 = element(t211188, 0.0); Value b_88534 = element(t211188, 1.0);
{
(void)({ const Value t211189 = P15_88528; ({ const Value t211190[] = {Value((num(a2_88533) - 0.07)), add(Value(0.05), b_88534), Value(0.26), Value(0.05), ({ const Value t211191 = T6_88520; ({ const Value t211192[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t211191, NM(204), SITE(132966), t211192, uint32_t(1)); }); })}; invoke(t211189, NM(476), SITE(132967), t211190, uint32_t(5)); }); });
for (Walk t211193(listed({Value(0.0), Value(0.13)})); t211193.next();) { Value w_88535 = t211193.now();
(void)({ const Value t211194 = P15_88528; ({ const Value t211195[] = {add(a2_88533, w_88535), add(Value(0.05), b_88534), Value(0.045), ({ const Value t211196 = T6_88520; ({ const Value t211197[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t211196, NM(204), SITE(132968), t211197, uint32_t(1)); }); }), Value(false)}; invoke(t211194, NM(349), SITE(132969), t211195, uint32_t(5)); }); });
}
}
}
return undefined;
}
// kayaks 110882
Value w14653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88632 = c[0]; Value q2_88633 = c[1]; Value T6_88634 = c[2]; 
{ double j_88635 = 0.0;
for (; (j_88635 < 2.0); (j_88635 = (j_88635 + 1.0))) {
{
Value z_88636 = ({ Value t211468 = get(q2_88633, NM(493), SITE(133176)); add(t211468, Value((j_88635 * 9.0))); }); double m3_88637 = ({ Value t211469 = get(K2_88632, NM(116), SITE(133177)); (num(t211469) / num(add(z_88636, get(K2_88632, NM(587), SITE(133178))))); }); Value X_88638 = ({ Value t211475 = get(q2_88633, NM(103), SITE(133179)); add(t211475, element(({ const Value t211470[] = {Value(({ Value t211474 = ({ Value t211473 = get(K2_88632, NM(502), SITE(133180)); add(t211473, Value((num(({ const Value t211471 = T6_88634; ({ const Value t211472[] = {Value(1.0)}; invoke(t211471, NM(61), SITE(133181), t211472, uint32_t(1)); }); })) * 60.0))); }); (num(t211474) - (j_88635 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_3453, undefined, t211470, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t211476 = get(K2_88632, NM(104), SITE(133182)); ({ const Value t211477[] = {X_88638, z_88636}; invoke(t211476, NM(81), SITE(133183), t211477, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_88639 = ({ const Value t211478[] = {K2_88632, ({ const Value t211479 = K2_88632; ({ const Value t211480[] = {X_88638, z_88636}; invoke(t211479, NM(592), SITE(133184), t211480, uint32_t(2)); }); }), ({ const Value t211481 = K2_88632; ({ const Value t211482[] = {Value(0.0), z_88636}; invoke(t211481, NM(593), SITE(133185), t211482, uint32_t(2)); }); }), Value(m3_88637), get(T6_88634, NM(190), SITE(133186))}; call(G.pen5_3174, undefined, t211478, uint32_t(5)); }); double s2_88640 = std::sin(({ double t211483 = (num(get(K2_88632, NM(502), SITE(133187))) * 2.2); (t211483 + j_88635); }));
(void)({ const Value t211484 = P15_88639; ({ const Value t211485[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t211486 = T6_88634; ({ const Value t211487[] = {(truthy(j_88635) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t211486, NM(204), SITE(133188), t211487, uint32_t(1)); }); })}; invoke(t211484, NM(747), SITE(133189), t211485, uint32_t(2)); }); });
(void)({ const Value t211488 = P15_88639; ({ const Value t211489[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t211490 = T6_88634; ({ const Value t211491[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t211490, NM(204), SITE(133190), t211491, uint32_t(1)); }); }), Value(false)}; invoke(t211488, NM(476), SITE(133191), t211489, uint32_t(6)); }); });
(void)({ const Value t211492 = P15_88639; ({ const Value t211493[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t211494 = T6_88634; ({ const Value t211495[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t211494, NM(204), SITE(133192), t211495, uint32_t(1)); }); }), Value(false)}; invoke(t211492, NM(349), SITE(133193), t211493, uint32_t(5)); }); });
(void)({ const Value t211496 = P15_88639; ({ const Value t211497[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_88640)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_88640)))})})}), get(T6_88634, NM(190), SITE(133194)), Value(1.2)}; invoke(t211496, NM(210), SITE(133195), t211497, uint32_t(3)); }); });
}
} }
return undefined;
}
// cropduster 111100
Value w14683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88816 = c[0]; Value q2_88817 = c[1]; Value T6_88818 = c[2]; 
const Value t212013 = K2_88816; needObject(t212013); Value c2_88819 = get(t212013, NM(186), SITE(133541)); Value D11_88820 = ({ const Value t212014[] = {({ Value t212017 = get(K2_88816, NM(502), SITE(133542)); add(t212017, Value((num(({ const Value t212015 = T6_88818; ({ const Value t212016[] = {Value(1.0)}; invoke(t212015, NM(61), SITE(133543), t212016, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2975, undefined, t212014, uint32_t(1)); }); Value z_88821 = ({ Value t212018 = get(q2_88817, NM(493), SITE(133544)); add(t212018, get(D11_88820, NM(442), SITE(133545))); }); double m3_88822 = ({ Value t212019 = get(K2_88816, NM(116), SITE(133546)); (num(t212019) / num(add(z_88821, get(K2_88816, NM(587), SITE(133547))))); }); Value x_88823 = ({ const Value t212020 = K2_88816; ({ const Value t212021[] = {({ Value t212022 = get(q2_88817, NM(103), SITE(133548)); add(t212022, get(D11_88820, NM(7), SITE(133549))); }), z_88821}; invoke(t212020, NM(592), SITE(133550), t212021, uint32_t(2)); }); }); Value y_88824 = ({ const Value t212023 = K2_88816; ({ const Value t212024[] = {({ Value t212026 = ({ const Value t212025[] = {K2_88816, get(q2_88817, NM(103), SITE(133551)), z_88821}; call(G.floorOf2_2976, undefined, t212025, uint32_t(3)); }); add(t212026, get(D11_88820, NM(145), SITE(133552))); }), z_88821}; invoke(t212023, NM(593), SITE(133553), t212024, uint32_t(2)); }); }); Value k_88825 = ({ const Value t212027[] = {get(D11_88820, NM(140), SITE(133554)), Value(0.3)}; call(G.broad_2974, undefined, t212027, uint32_t(2)); }); Value g0_88826 = get(c2_88819, NM(30), SITE(133555));
if ((less(x_88823, Value((num(get(get(K2_88816, NM(476), SITE(133556)), NM(7), SITE(133557))) - (60.0 * m3_88822))), 0) || less(x_88823, add(get(K2_88816, NM(595), SITE(133558)), Value((60.0 * m3_88822))), 1))) {
return undefined;
}
if (less(get(D11_88820, NM(1288), SITE(133559)), Value(0.02), 1)) {
{
Value P16_88828 = ({ const Value t212028[] = {K2_88816, x_88823, y_88824, Value((m3_88822 * 1.3)), get(T6_88818, NM(190), SITE(133560)), k_88825}; call(G.pen5_3174, undefined, t212028, uint32_t(6)); }); Value g_88829 = ({ const Value t212029 = c2_88819; ({ const Value t212030[] = {x_88823, Value(0.0), ({ const Value t212031 = P16_88828; ({ const Value t212032[] = {Value((-46.0))}; invoke(t212031, NM(477), SITE(133561), t212032, uint32_t(1)); }); }), Value(0.0)}; invoke(t212029, NM(301), SITE(133562), t212030, uint32_t(4)); }); });
(void)({ const Value t212033 = g_88829; ({ const Value t212034[] = {Value(0.0), ({ const Value t212035 = K2_88816; ({ const Value t212036[] = {({ const Value t212037 = K2_88816; ({ const Value t212038[] = {get(get(K2_88816, NM(207), SITE(133563)), NM(579), SITE(133564)), G.WHITE17_3410, Value((0.5 * num(get(get(K2_88816, NM(207), SITE(133565)), NM(576), SITE(133566)))))}; invoke(t212037, NM(556), SITE(133567), t212038, uint32_t(3)); }); }), Value((0.5 * num(get(D11_88820, NM(1288), SITE(133568)))))}; invoke(t212035, NM(555), SITE(133569), t212036, uint32_t(2)); }); })}; invoke(t212033, NM(45), SITE(133570), t212034, uint32_t(2)); }); });
(void)({ const Value t212039 = g_88829; ({ const Value t212040[] = {Value(1.0), ({ const Value t212041 = K2_88816; ({ const Value t212042[] = {get(get(K2_88816, NM(207), SITE(133571)), NM(579), SITE(133572)), Value(0.0)}; invoke(t212041, NM(555), SITE(133573), t212042, uint32_t(2)); }); })}; invoke(t212039, NM(45), SITE(133574), t212040, uint32_t(2)); }); });
(void)({ const Value t212043 = g_88829; set(c2_88819, NM(27), t212043, SITE(133575)); t212043; });
(void)({ const Value t212044 = c2_88819; invoke(t212044, NM(119), SITE(133576), nullptr, uint32_t(0)); });
(void)({ const Value t212045 = c2_88819; ({ const Value t212046[] = {({ const Value t212047 = P16_88828; ({ const Value t212048[] = {Value((-3.0))}; invoke(t212047, NM(477), SITE(133577), t212048, uint32_t(1)); }); }), ({ const Value t212049 = P16_88828; ({ const Value t212050[] = {Value(0.0)}; invoke(t212049, NM(560), SITE(133578), t212050, uint32_t(1)); }); })}; invoke(t212045, NM(326), SITE(133579), t212046, uint32_t(2)); }); });
(void)({ const Value t212051 = c2_88819; ({ const Value t212052[] = {({ const Value t212053 = P16_88828; ({ const Value t212054[] = {Value((-46.0))}; invoke(t212053, NM(477), SITE(133580), t212054, uint32_t(1)); }); }), ({ const Value t212055 = P16_88828; ({ const Value t212056[] = {Value((-1.0))}; invoke(t212055, NM(560), SITE(133581), t212056, uint32_t(1)); }); })}; invoke(t212051, NM(276), SITE(133582), t212052, uint32_t(2)); }); });
(void)({ const Value t212057 = c2_88819; ({ const Value t212058[] = {({ const Value t212059 = P16_88828; ({ const Value t212060[] = {Value((-46.0))}; invoke(t212059, NM(477), SITE(133583), t212060, uint32_t(1)); }); }), ({ const Value t212061 = P16_88828; ({ const Value t212062[] = {Value((-4.0))}; invoke(t212061, NM(560), SITE(133584), t212062, uint32_t(1)); }); })}; invoke(t212057, NM(276), SITE(133585), t212058, uint32_t(2)); }); });
(void)({ const Value t212063 = c2_88819; invoke(t212063, NM(277), SITE(133586), nullptr, uint32_t(0)); });
(void)({ const Value t212064 = c2_88819; invoke(t212064, NM(204), SITE(133587), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t212065 = c2_88819; invoke(t212065, NM(35), SITE(133588), nullptr, uint32_t(0)); });
(void)({ const Value t212066 = c2_88819; ({ const Value t212067[] = {x_88823, y_88824}; invoke(t212066, NM(187), SITE(133589), t212067, uint32_t(2)); }); });
(void)({ const Value t212068 = c2_88819; ({ const Value t212069[] = {Value(({ double t212070 = (less(k_88825, Value(0.0), 0) ? 1.0 : (-1.0)); (t212070 * num(get(D11_88820, NM(1228), SITE(133590)))); }))}; invoke(t212068, NM(279), SITE(133591), t212069, uint32_t(1)); }); });
Value P15_88827 = ({ const Value t212071[] = {K2_88816, Value(0.0), Value(0.0), Value((m3_88822 * 1.3)), get(T6_88818, NM(190), SITE(133592)), k_88825}; call(G.pen5_3174, undefined, t212071, uint32_t(6)); });
(void)({ const double t212072 = 0.9; set(c2_88819, NM(290), Value(t212072), SITE(133593)); t212072; });
(void)({ const Value t212073 = P15_88827; ({ const Value t212074[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t212075 = T6_88818; ({ const Value t212076[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t212075, NM(204), SITE(133594), t212076, uint32_t(1)); }); })}; invoke(t212073, NM(747), SITE(133595), t212074, uint32_t(2)); }); });
(void)({ const Value t212077 = P15_88827; ({ const Value t212078[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t212079 = T6_88818; ({ const Value t212080[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t212079, NM(204), SITE(133596), t212080, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_88822)))}; invoke(t212077, NM(210), SITE(133597), t212078, uint32_t(3)); }); });
(void)({ const Value t212081 = P15_88827; ({ const Value t212082[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T6_88818, NM(190), SITE(133598))}; invoke(t212081, NM(210), SITE(133599), t212082, uint32_t(2)); }); });
(void)({ const Value t212083 = c2_88819; invoke(t212083, NM(40), SITE(133600), nullptr, uint32_t(0)); });
return undefined;
}
// yellowbridge 112886
Value w14798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89562 = c[0]; Value i_89563 = c[1]; Value T6_89564 = c[2]; 
Value z_89565 = get(i_89563, NM(493), SITE(134755)); double m3_89566 = ({ Value t214194 = get(K2_89562, NM(116), SITE(134756)); (num(t214194) / num(add(z_89565, get(K2_89562, NM(587), SITE(134757))))); }); Value P15_89567 = ({ const Value t214195[] = {K2_89562, ({ const Value t214196 = K2_89562; ({ const Value t214197[] = {get(i_89563, NM(103), SITE(134758)), z_89565}; invoke(t214196, NM(592), SITE(134759), t214197, uint32_t(2)); }); }), ({ const Value t214198 = K2_89562; ({ const Value t214199[] = {Value(0.0), z_89565}; invoke(t214198, NM(593), SITE(134760), t214199, uint32_t(2)); }); }), Value(m3_89566), get(T6_89564, NM(49), SITE(134761))}; call(G.pen5_3174, undefined, t214195, uint32_t(5)); }); const Value t214200 = T6_89564; needObject(t214200); Value mat5_89568 = get(t214200, NM(559), SITE(134762)); Value con_89569 = ({ const Value t214201[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_89568, undefined, t214201, uint32_t(1)); }); double E2_89571 = 3400.0; double x02_89572 = Jmax((-E2_89571), ((({ Value t214204 = get(get(K2_89562, NM(476), SITE(134763)), NM(7), SITE(134764)); (num(t214204) - num(({ const Value t214202 = P15_89567; ({ const Value t214203[] = {Value(0.0)}; invoke(t214202, NM(477), SITE(134765), t214203, uint32_t(1)); }); }))); }) / m3_89566) - 60.0)); double x12_89573 = Jmin(E2_89571, ((({ Value t214207 = get(K2_89562, NM(595), SITE(134766)); (num(t214207) - num(({ const Value t214205 = P15_89567; ({ const Value t214206[] = {Value(0.0)}; invoke(t214205, NM(477), SITE(134767), t214206, uint32_t(1)); }); }))); }) / m3_89566) + 60.0));
if ((x12_89573 <= x02_89572)) {
return undefined;
}
(void)({ const double t214208 = 0.7; set(get(K2_89562, NM(186), SITE(134768)), NM(290), Value(t214208), SITE(134769)); t214208; });
Value l_89574 = Value(array());
{ double e_89577 = 0.0;
for (; (e_89577 <= 60.0); (e_89577 = (e_89577 + 1.0))) {
{
Value x_89578 = ({ const Value t214210[] = {Value(x02_89572), Value(x12_89573), Value((e_89577 / 60.0))}; call(G.mix3_265, undefined, t214210, uint32_t(3)); });
(void)({ const Value t214211 = l_89574; ({ const Value t214212[] = {listed({x_89578, Value(f14799(x_89578))})}; invoke(t214211, NM(2), SITE(134770), t214212, uint32_t(1)); }); });
}
} }
(void)({ const Value t214213 = P15_89567; ({ const Value t214214[] = {({ const Value t214219 = ({ const Value t214217 = ({ const Value t214215 = global(NM(122), SITE(134771)); ({ const Value t214216[] = {made(SHAPE(6), {Value((std::floor(((x12_89573 - x02_89572) / 42.0)) + 1.0))}), Value(function(w14800, "", 2, {Value(x02_89572)}, 2))}; invoke(t214215, NM(123), SITE(134772), t214216, uint32_t(2)); }); }); ({ const Value t214218[] = {Value(function(w14801, "", 1, {Value(x12_89573)}, 2))}; invoke(t214217, NM(70), SITE(134773), t214218, uint32_t(1)); }); }); ({ const Value t214220[] = {Value(function(w14802, "", 1, {}, 2))}; invoke(t214219, NM(16), SITE(134774), t214220, uint32_t(1)); }); }), con_89569, Value(Jmax(1.0, (4.0 * m3_89566)))}; invoke(t214213, NM(210), SITE(134775), t214214, uint32_t(3)); }); });
(void)({ const Value t214221 = P15_89567; ({ const Value t214222[] = {({ Arr* t214223 = array(2); spread(t214223, ({ const Value t214224 = l_89574; ({ const Value t214225[] = {Value(function(w14803, "", 1, {}, 2))}; invoke(t214224, NM(16), SITE(134776), t214225, uint32_t(1)); }); })); spread(t214223, ({ const Value t214228 = ({ const Value t214227 = ({ const Value t214226 = l_89574; invoke(t214226, NM(74), SITE(134777), nullptr, uint32_t(0)); }); invoke(t214227, NM(59), SITE(134778), nullptr, uint32_t(0)); }); ({ const Value t214229[] = {Value(function(w14804, "", 1, {}, 2))}; invoke(t214228, NM(16), SITE(134779), t214229, uint32_t(1)); }); })); Value{t214223}; }), con_89569, Value(false)}; invoke(t214221, NM(562), SITE(134780), t214222, uint32_t(3)); }); });
(void)({ const Value t214230 = P15_89567; ({ const Value t214231[] = {listed({({ const Value t214232 = l_89574; ({ const Value t214233[] = {Value(function(w14805, "", 1, {}, 2))}; invoke(t214232, NM(16), SITE(134781), t214233, uint32_t(1)); }); })}), ({ const Value t214234[] = {K2_89562, Value(0.25)}; call(G.dark3_3486, undefined, t214234, uint32_t(2)); }), Value(1.0)}; invoke(t214230, NM(210), SITE(134782), t214231, uint32_t(3)); }); });
for (Walk t214235(listed({Value((-1.0)), Value(1.0)})); t214235.next();) { Value d_89589 = t214235.now();
{
double x_89590 = (num(d_89589) * 183.0);
(void)({ const Value t214236 = P15_89567; ({ const Value t214237[] = {Value((x_89590 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_89569, Value(false)}; invoke(t214236, NM(476), SITE(134783), t214237, uint32_t(6)); }); });
(void)({ const Value t214238 = P15_89567; ({ const Value t214239[] = {listed({listed({Value((x_89590 - 3.6)), Value(0.0)}), listed({Value((x_89590 - 2.0)), Value(131.0)}), listed({Value((x_89590 + 2.0)), Value(131.0)}), listed({Value((x_89590 + 3.6)), Value(0.0)})}), con_89569, Value((m3_89566 > 0.5))}; invoke(t214238, NM(562), SITE(134784), t214239, uint32_t(3)); }); });
Value f3_89591 = Value(array());
{ double e_89592 = 1.0;
for (; (e_89592 <= 21.0); (e_89592 = (e_89592 + 1.0))) {
(void)({ const Value t214241 = f3_89591; ({ const Value t214242[] = {listed({listed({Value(x_89590), Value((76.0 + (e_89592 * 2.3)))}), listed({Value((x_89590 - (e_89592 * 8.2))), Value(59.0)})}), listed({listed({Value(x_89590), Value((76.0 + (e_89592 * 2.3)))}), listed({Value((x_89590 + (e_89592 * 8.2))), Value(59.0)})})}; invoke(t214241, NM(2), SITE(134785), t214242, uint32_t(2)); }); });
} }
(void)({ const Value t214243 = P15_89567; ({ const Value t214244[] = {f3_89591, ({ const Value t214245 = K2_89562; ({ const Value t214246[] = {({ const Value t214247 = K2_89562; ({ const Value t214248[] = {({ const Value t214249 = K2_89562; ({ const Value t214250[] = {({ const Value t214251 = K2_89562; ({ const Value t214252[] = {z_89565, ({ const Value t214253 = get(K2_89562, NM(207), SITE(134786)); ({ const Value t214254[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t214253, NM(193), SITE(134787), t214254, uint32_t(1)); }); })}; invoke(t214251, NM(372), SITE(134788), t214252, uint32_t(2)); }); }), get(get(K2_89562, NM(207), SITE(134789)), NM(104), SITE(134790)), Value((0.4 * (1.0 - num(get(get(K2_89562, NM(207), SITE(134791)), NM(576), SITE(134792))))))}; invoke(t214249, NM(556), SITE(134793), t214250, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K2_89562, NM(207), SITE(134794)), NM(65), SITE(134795)))))}; invoke(t214247, NM(556), SITE(134796), t214248, uint32_t(3)); }); })}; invoke(t214245, NM(555), SITE(134797), t214246, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_89566)))}; invoke(t214243, NM(210), SITE(134798), t214244, uint32_t(3)); }); });
if (less(get(get(K2_89562, NM(207), SITE(134799)), NM(65), SITE(134800)), Value(0.01), 1)) {
(void)({ const Value t214255[] = {K2_89562, ({ const Value t214256 = P15_89567; ({ const Value t214257[] = {Value(x_89590)}; invoke(t214256, NM(477), SITE(134801), t214257, uint32_t(1)); }); }), ({ const Value t214258 = P15_89567; ({ const Value t214259[] = {Value(96.0)}; invoke(t214258, NM(560), SITE(134802), t214259, uint32_t(1)); }); }), Value((60.0 * m3_89566)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K2_89562, NM(207), SITE(134803)), NM(65), SITE(134804)))))}; call(G.glow3_3175, undefined, t214255, uint32_t(6)); });
}
for (Walk t214260(listed({Value((-34.0)), Value(34.0)})); t214260.next();) { Value e_89593 = t214260.now();
(void)({ const Value t214261 = P15_89567; ({ const Value t214262[] = {Value((num(add(Value(x_89590), e_89593)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_89569, Value(false)}; invoke(t214261, NM(476), SITE(134805), t214262, uint32_t(6)); }); });
}
}
}
(void)({ const Value t214263[] = {K2_89562, P15_89567, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214263, uint32_t(4)); });
(void)({ const Value t214264[] = {K2_89562, P15_89567, ({ const Value t214267 = ({ const Value t214265 = global(NM(122), SITE(134806)); ({ const Value t214266[] = {made(SHAPE(6), {Value(Jmin(90.0, std::floor(((x12_89573 - x02_89572) / 45.0))))}), Value(function(w14806, "", 2, {Value(x02_89572)}, 2))}; invoke(t214265, NM(123), SITE(134807), t214266, uint32_t(2)); }); }); ({ const Value t214268[] = {Value(function(w14807, "", 1, {}, 2))}; invoke(t214267, NM(16), SITE(134808), t214268, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_3234, undefined, t214264, uint32_t(6)); });
{ double e_89597 = 0.0;
for (; (e_89597 < 7.0); (e_89597 = (e_89597 + 1.0))) {
{
double u_89598 = (Jmod((Jmod(({ double t214271 = ({ Value t214270 = get(K2_89562, NM(502), SITE(134809)); (num(t214270) * (truthy(double(i32(e_89597) & i32(1.0))) ? 26.0 : (-26.0))); }); (t214271 + (e_89597 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_89598 > x02_89572) && (u_89598 < x12_89573))) {
{
(void)({ Value t214277 = get(K2_89562, NM(186), SITE(134813)); ({ const Value t214276 = (less(get(get(K2_89562, NM(207), SITE(134811)), NM(65), SITE(134812)), Value(0.4), 1) ? ({ const Value t214272 = K2_89562; ({ const Value t214273[] = {(truthy(double(i32(e_89597) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t214272, NM(555), SITE(134810), t214273, uint32_t(2)); }); }) : ({ const Value t214274[] = {({ Value t214275 = G.SHADE_3417; element(t214275, Jmod(e_89597, 6.0)); })}; call(mat5_89568, undefined, t214274, uint32_t(1)); })); set(t214277, NM(27), t214276, SITE(134814)); t214276; }); });
(void)({ const Value t214278 = get(K2_89562, NM(186), SITE(134815)); ({ const Value t214279[] = {({ const Value t214280 = P15_89567; ({ const Value t214281[] = {Value(u_89598)}; invoke(t214280, NM(477), SITE(134816), t214281, uint32_t(1)); }); }), ({ const Value t214282 = P15_89567; ({ const Value t214283[] = {Value((f14799(Value(u_89598)) + 4.6))}; invoke(t214282, NM(560), SITE(134817), t214283, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_89566))), Value(Jmax(1.2, (2.4 * m3_89566)))}; invoke(t214278, NM(46), SITE(134818), t214279, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 113399
Value w14854(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_89931 = c.fn->held_()[0]; const Value u_89934 = c.fn->held_()[1]; const Value K2_89930 = c.fn->held_()[2]; const Value T6_89932 = c.fn->held_()[3]; const Value f3_89933 = c.fn->held_()[4];   
{ double e_89936 = 0.0;
for (; (e_89936 < 5.0); (e_89936 = (e_89936 + 1.0))) {
{
double X_89937 = (num(({ Value t215436 = add(get(q2_89931, NM(103), SITE(135412)), u_89934); add(t215436, Value((e_89936 * 1.9))); })) - 4.0); Value P15_89938 = ({ const Value t215437[] = {K2_89930, T6_89932, Value(X_89937), ({ Value t215438 = get(q2_89931, NM(493), SITE(135413)); add(t215438, Value((double(i32(e_89936) & i32(1.0)) * 1.6))); })}; call(G.afloat3_3529, undefined, t215437, uint32_t(4)); }); Value c0_89939 = ({ const Value t215439[] = {({ Value t215441 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t215441, Jmod(double(i32(num(({ double t215440 = e_89936; add(Value(t215440), get(q2_89931, NM(495), SITE(135414))); }))) & i32(1023.0)), 5.0)); })}; call(f3_89933, undefined, t215439, uint32_t(1)); }); double b_89940 = (0.04 * std::sin(({ double t215442 = (num(get(K2_89930, NM(502), SITE(135415))) * 1.4); (t215442 + e_89936); })));
(void)({ const Value t215443 = P15_89938; ({ const Value t215444[] = {listed({listed({Value((-0.8)), Value((0.1 + b_89940))}), listed({Value((-0.8)), Value((0.42 + b_89940)), Value(0.0), Value((0.42 + b_89940))}), listed({Value(0.8), Value((0.42 + b_89940)), Value(0.8), Value((0.1 + b_89940))}), listed({Value(0.7), Value(((-0.12) + b_89940)), Value(0.0), Value(((-0.12) + b_89940))}), listed({Value((-0.7)), Value(((-0.12) + b_89940)), Value((-0.8)), Value((0.1 + b_89940))})}), c0_89939}; invoke(t215443, NM(747), SITE(135416), t215444, uint32_t(2)); }); });
if ((e_89936 == 2.0)) {
{
(void)({ const Value t215445 = P15_89938; ({ const Value t215446[] = {Value((-0.32)), Value((0.3 + b_89940)), Value(0.64), Value(0.36), ({ const Value t215447[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_89933, undefined, t215447, uint32_t(1)); })}; invoke(t215445, NM(476), SITE(135417), t215446, uint32_t(5)); }); });
(void)({ const Value t215448 = P15_89938; ({ const Value t215449[] = {Value((-0.34)), Value((0.62 + b_89940)), Value(0.68), Value(0.1), ({ const Value t215450[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_89933, undefined, t215450, uint32_t(1)); })}; invoke(t215448, NM(476), SITE(135418), t215449, uint32_t(5)); }); });
continue;
}
}
Value sk_89941 = ({ const Value t215451[] = {({ Value t215452 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t215452, Jmod(e_89936, 3.0)); })}; call(f3_89933, undefined, t215451, uint32_t(1)); });
(void)({ const Value t215453 = P15_89938; ({ const Value t215454[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_89940))}), listed({Value(0.3), Value((0.42 + b_89940))}), listed({Value(1.0), Value((0.36 + b_89940))})})}), sk_89941, Value(Jmax(1.4, (0.18 * num(get(P15_89938, NM(302), SITE(135419))))))}; invoke(t215453, NM(210), SITE(135420), t215454, uint32_t(3)); }); });
(void)({ const Value t215455 = P15_89938; ({ const Value t215456[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_89940))}), listed({Value(0.12), Value((0.46 + b_89940))})})}), ({ const Value t215457[] = {({ Value t215459 = G.SHADE_3417; element(t215459, Jmod(double(i32(num(({ double t215458 = e_89936; add(Value(t215458), get(q2_89931, NM(495), SITE(135421))); }))) & i32(1023.0)), 6.0)); })}; call(f3_89933, undefined, t215457, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_89938, NM(302), SITE(135422))))))}; invoke(t215455, NM(210), SITE(135423), t215456, uint32_t(3)); }); });
(void)({ const Value t215460 = P15_89938; ({ const Value t215461[] = {Value((-0.62)), Value((0.6 + b_89940)), Value(0.14), sk_89941, Value(false)}; invoke(t215460, NM(349), SITE(135424), t215461, uint32_t(5)); }); });
(void)({ const Value t215462 = P15_89938; ({ const Value t215463[] = {listed({listed({Value((-0.86)), Value((0.66 + b_89940))}), listed({Value((-0.62)), Value((0.82 + b_89940))}), listed({Value((-0.4)), Value((0.66 + b_89940))})}), ({ const Value t215464[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_89933, undefined, t215464, uint32_t(1)); }), Value(false)}; invoke(t215462, NM(562), SITE(135425), t215463, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 114270
Value w14941(const Call& c) { Globals& G = *now_; (void)c;     Value e_90333 = c[0]; 
return ({ const Value t216441 = ({ const Value t216440[] = {e_90333}; call(G.day15_3559, undefined, t216440, uint32_t(1)); }); !truthy(t216441) ? t216441 : Value(less(get(get(e_90333, NM(501), SITE(135986)), NM(490), SITE(135987)), Value(14.0), 1)); });
}
// species 114500
Value w14955(const Call& c) { (void)c;     Value r4_90347 = c[0]; 
return (less(r4_90347, Value(0.4), 0) ? listed({TX(2240), Value(10.0), Value(15.0)}) : (less(r4_90347, Value(0.7), 0) ? listed({TX(2239), Value(7.0), Value(11.0)}) : listed({TX(2241), Value(7.0), Value(11.0)})));
}
// airNow 115345
Value w15020(const Call& c) { Globals& G = *now_; (void)c;     Value w_90510 = c[0]; Value s2_90511 = c[1]; 
return f3371(w_90510, s2_90511, G.airAt_3610);
}
// tree 115858
Value w15078(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90849 = c[0]; Value w_90850 = c[1]; Value h4_90851 = c[2]; Value sd_90852 = c[3]; 
double k_90854 = Jmod(num(sd_90852), 3.0); Value tr_90855 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t217293 = B14_90849; ({ const Value t217294[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f15079(1.0, sd_90852)) - 0.5)) * num(w_90850))), Value((num(h4_90851) * 0.5))})}), tr_90855, Value((num(h4_90851) * 0.045))}; invoke(t217293, NM(49), SITE(136508), t217294, uint32_t(3)); }); });
if ((k_90854 == 2.0)) {
{
{ double i_90857 = 0.0;
for (; (i_90857 < 7.0); (i_90857 = (i_90857 + 1.0))) {
{
double y_90858 = (num(h4_90851) * (0.2 + (0.11 * i_90857))); double W9_90859 = ({ double t217296 = (num(w_90850) * 0.42); (t217296 * (1.0 - (i_90857 / 8.0))); });
(void)({ const Value t217297 = B14_90849; ({ const Value t217298[] = {listed({listed({Value((-W9_90859)), Value(y_90858)}), listed({Value(((-W9_90859) * 0.3)), Value((y_90858 + (num(h4_90851) * 0.2)))}), listed({Value((W9_90859 * 0.3)), Value((y_90858 + (num(h4_90851) * 0.2)))}), listed({Value(W9_90859), Value(y_90858)})}), element(G.LEAFS_3630, 2.0), Value(0.16)}; invoke(t217297, NM(562), SITE(136509), t217298, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t217299(listed({Value((-0.2)), Value(0.22)})); t217299.next();) { Value x_90860 = t217299.now();
(void)({ const Value t217300 = B14_90849; ({ const Value t217301[] = {listed({listed({Value(0.0), Value((num(h4_90851) * 0.34))}), listed({Value((num(x_90860) * num(w_90850))), Value((num(h4_90851) * 0.6))})}), tr_90855, Value((num(h4_90851) * 0.025))}; invoke(t217300, NM(49), SITE(136510), t217301, uint32_t(3)); }); });
}
{ double e_90861 = 0.0;
for (; (e_90861 < 3.0); (e_90861 = (e_90861 + 1.0))) {
{
Value c2_90862 = get(B14_90849, NM(186), SITE(136511));
(void)({ const Value t217303 = c2_90862; invoke(t217303, NM(119), SITE(136512), nullptr, uint32_t(0)); });
{ double i_90863 = 0.0;
for (; (i_90863 < 9.0); (i_90863 = (i_90863 + 1.0))) {
{
double a2_90864 = ({ double t217305 = (i_90863 / 9.0); (t217305 * G.TAU47_3620); }); double R6_90865 = (num(w_90850) * (0.13 + (0.07 * num(f15079(({ double t217306 = i_90863; (t217306 + (e_90861 * 9.0)); }), sd_90852))))); double X_90866 = ({ double t217308 = ({ double t217307 = (std::cos(a2_90864) * num(w_90850)); (t217307 * (0.27 - (0.06 * e_90861))); }); (t217308 + (((e_90861 - 1.0) * 0.04) * num(w_90850))); }); double Y_90867 = ({ double t217310 = (num(h4_90851) * (0.66 + (0.03 * e_90861))); (t217310 + ({ double t217309 = (std::sin(a2_90864) * num(h4_90851)); (t217309 * (0.19 - (0.05 * e_90861))); })); });
(void)({ const Value t217311 = c2_90862; ({ const Value t217312[] = {Value((X_90866 + R6_90865)), Value(Y_90867)}; invoke(t217311, NM(326), SITE(136513), t217312, uint32_t(2)); }); });
(void)({ const Value t217313 = c2_90862; ({ const Value t217314[] = {Value(X_90866), Value(Y_90867), Value(R6_90865), Value(0.0), Value(G.TAU47_3620)}; invoke(t217313, NM(275), SITE(136514), t217314, uint32_t(5)); }); });
}
} }
(void)({ const Value t217319 = ({ const Value t217315 = B14_90849; ({ const Value t217316[] = {({ const Value t217317[] = {({ Value t217318 = G.LEAFS_3630; element(t217318, double(i32(num(add(sd_90852, Value(k_90854)))) & i32(3.0))); }), (truthy(e_90861) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_90861) ? (0.1 * e_90861) : 0.3))}; call(G.mixc4_3623, undefined, t217317, uint32_t(3)); })}; invoke(t217315, NM(806), SITE(136515), t217316, uint32_t(1)); }); }); set(c2_90862, NM(27), t217319, SITE(136516)); t217319; });
(void)({ const Value t217320 = c2_90862; invoke(t217320, NM(204), SITE(136517), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// swing 116177
Value w15116(const Call& c) { (void)c;     Value B14_91065 = c[0]; 
for (Walk t217762(listed({Value((-1.0)), Value(1.0)})); t217762.next();) { Value s2_91066 = t217762.now();
{
(void)({ const Value t217763 = B14_91065; ({ const Value t217764[] = {listed({listed({Value(((num(s2_91066) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_91066) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t217763, NM(49), SITE(136696), t217764, uint32_t(3)); }); });
(void)({ const Value t217765 = B14_91065; ({ const Value t217766[] = {listed({listed({Value(((num(s2_91066) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_91066) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t217765, NM(49), SITE(136697), t217766, uint32_t(3)); }); });
}
}
(void)({ const Value t217767 = B14_91065; ({ const Value t217768[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t217767, NM(49), SITE(136698), t217768, uint32_t(3)); }); });
return undefined;
}
// slide 116349
Value w15143(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91167 = c[0]; 
(void)({ const Value t218031 = E2_91167; ({ const Value t218032[] = {TX(1092), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t218031, NM(716), SITE(136842), t218032, uint32_t(5)); }); });
if (truthy(({ const bool t218033 = less(get(E2_91167, NM(1132), SITE(136843)), Value(0.3), 1); !t218033 ? Value(t218033) : get(E2_91167, NM(576), SITE(136844)); }))) {
{
double u_91168 = Jmod(num(({ double t218036 = (num(get(E2_91167, NM(174), SITE(136845))) / 6.0); add(Value(t218036), ({ const Value t218034 = E2_91167; ({ const Value t218035[] = {Value(4.0)}; invoke(t218034, NM(61), SITE(136846), t218035, uint32_t(1)); }); })); })), 1.0);
if ((u_91168 < 0.45)) {
{
double q2_91169 = Jpow(num(({ const Value t218037[] = {Value(u_91168), Value(0.0), Value(0.45)}; call(G.ease_267, undefined, t218037, uint32_t(3)); })), 1.3);
(void)({ const Value t218038[] = {E2_91167, Value(1.0), ({ const Value t218039[] = {Value((-1.0)), Value(3.1), Value(q2_91169)}; call(G.mix3_265, undefined, t218039, uint32_t(3)); }), made(SHAPE(2150), {TX(1320), Value(1.0), ({ const Value t218040[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_91169 * 1.12)))}; call(G.mix3_265, undefined, t218040, uint32_t(3)); })})}; call(G.kid2_3670, undefined, t218038, uint32_t(4)); });
}
} else {
if ((u_91168 < 0.7)) {
(void)({ const Value t218041[] = {E2_91167, Value(1.0), Value(3.6), made(SHAPE(56), {TX(1236), Value((-1.0))})}; call(G.kid2_3670, undefined, t218041, uint32_t(4)); });
}
}
(void)({ const Value t218042[] = {E2_91167, Value(2.0), Value((-1.6)), made(SHAPE(2150), {TX(286), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_91168 - 0.5)))))})}; call(G.kid2_3670, undefined, t218042, uint32_t(4)); });
}
}
return undefined;
}
// shed 116531
Value w15163(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91255 = c[0]; 
(void)({ const Value t218268 = E2_91255; ({ const Value t218269[] = {TX(4761), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_91255, NM(495), SITE(137027)))), 3.0))}; invoke(t218268, NM(716), SITE(137028), t218269, uint32_t(6)); }); });
if (less(get(E2_91255, NM(1132), SITE(137029)), Value(0.3), 1)) {
{
(void)({ const Value t218270 = get(E2_91255, NM(876), SITE(137030)); ({ const Value t218271[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218272 = E2_91255; ({ const Value t218273[] = {G.POST2_3664}; invoke(t218272, NM(178), SITE(137031), t218273, uint32_t(1)); }); }), Value(true)}; invoke(t218270, NM(476), SITE(137032), t218271, uint32_t(6)); }); });
(void)({ const Value t218274 = E2_91255; ({ const Value t218275[] = {Value(1.0), Value(2.7), made(SHAPE(2167), {TX(1320), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t218274, NM(425), SITE(137033), t218275, uint32_t(3)); }); });
}
}
return undefined;
}
// iceworks 119719
Value w15322(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91799 = c[0]; Value i_91800 = c[1]; Value T6_91801 = c[2]; 
Value P15_91802 = ({ const Value t219411[] = {K2_91799, i_91800, T6_91801}; call(G.begin2_3838, undefined, t219411, uint32_t(3)); }); Value mat5_91803 = ({ const Value t219412[] = {K2_91799, T6_91801}; call(G.matOf_3855, undefined, t219412, uint32_t(2)); }); const Value t219413 = K2_91799; needObject(t219413); Value L5_91804 = get(t219413, NM(207), SITE(137729)); Value c2_91805 = get(t219413, NM(186), SITE(137730)); Value time_91806 = get(t219413, NM(502), SITE(137731));
{ double e_91807 = 0.0;
for (; (e_91807 < 4.0); (e_91807 = (e_91807 + 1.0))) {
{
double x_91808 = ((-26.0) + (e_91807 * 9.0)); double R6_91809 = 3.8;
(void)({ const Value t219415 = P15_91802; ({ const Value t219416[] = {Value(x_91808), Value(5.2), Value(R6_91809), ({ const Value t219417[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_91803, undefined, t219417, uint32_t(1)); }), Value(true)}; invoke(t219415, NM(349), SITE(137732), t219416, uint32_t(5)); }); });
(void)({ const Value t219418 = P15_91802; ({ const Value t219419[] = {listed({listed({listed({Value((x_91808 - 3.0)), Value(0.0)}), listed({Value((x_91808 - 2.0)), Value(2.4)})}), listed({listed({Value((x_91808 + 3.0)), Value(0.0)}), listed({Value((x_91808 + 2.0)), Value(2.4)})}), listed({listed({Value((x_91808 - R6_91809)), Value(5.2)}), listed({Value((x_91808 + R6_91809)), Value(5.2)})})}), null, Value(1.0)}; invoke(t219418, NM(210), SITE(137733), t219419, uint32_t(3)); }); });
}
} }
(void)({ const Value t219420 = P15_91802; ({ const Value t219421[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t219422[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_91803, undefined, t219422, uint32_t(1)); })}; invoke(t219420, NM(476), SITE(137734), t219421, uint32_t(5)); }); });
(void)({ const Value t219423 = P15_91802; ({ const Value t219424[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t219425 = K2_91799; ({ const Value t219426[] = {({ const Value t219427 = K2_91799; ({ const Value t219428[] = {({ const Value t219429 = mat5_91803; ({ const Value t219430[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t219429, NM(1750), SITE(137735), t219430, uint32_t(1)); }); }), G.WARM21_3624, Value((0.8 * num(get(L5_91804, NM(65), SITE(137736)))))}; invoke(t219427, NM(556), SITE(137737), t219428, uint32_t(3)); }); })}; invoke(t219425, NM(555), SITE(137738), t219426, uint32_t(1)); }); })}; invoke(t219423, NM(476), SITE(137739), t219424, uint32_t(5)); }); });
(void)({ const Value t219431 = P15_91802; ({ const Value t219432[] = {f3724(P15_91802, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t219431, NM(210), SITE(137740), t219432, uint32_t(3)); }); });
(void)({ const Value t219433 = P15_91802; ({ const Value t219434[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t219435[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_91803, undefined, t219435, uint32_t(1)); }), Value(1.8)}; invoke(t219433, NM(210), SITE(137741), t219434, uint32_t(3)); }); });
(void)({ const Value t219436 = P15_91802; ({ const Value t219437[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t219438[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_91803, undefined, t219438, uint32_t(1)); })}; invoke(t219436, NM(747), SITE(137742), t219437, uint32_t(2)); }); });
{ double e_91810 = 0.0;
for (; (e_91810 < 6.0); (e_91810 = (e_91810 + 1.0))) {
{
double u_91811 = Jmod(({ double t219440 = (num(time_91806) * 0.12); (t219440 + (e_91810 / 6.0)); }), 1.0);
(void)({ const Value t219441 = P15_91802; ({ const Value t219442[] = {({ const Value t219443[] = {Value((-40.0)), Value(12.0), Value(u_91811)}; call(G.mix3_265, undefined, t219443, uint32_t(3)); }), ({ const Value t219444[] = {Value(3.4), Value(8.8), Value(u_91811)}; call(G.mix3_265, undefined, t219444, uint32_t(3)); }), Value(0.5), ({ const Value t219445[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_91803, undefined, t219445, uint32_t(1)); }), Value(false)}; invoke(t219441, NM(349), SITE(137743), t219442, uint32_t(5)); }); });
}
} }
(void)({ const Value t219446[] = {K2_91799, P15_91802, Value(32.0), Value(25.6)}; call(G.blinker_3856, undefined, t219446, uint32_t(4)); });
if (less(get(L5_91804, NM(65), SITE(137744)), Value(0.02), 1)) {
for (Walk t219447(listed({Value((-10.0)), Value(20.0)})); t219447.next();) { Value x_91812 = t219447.now();
(void)({ const Value t219448[] = {K2_91799, ({ const Value t219449 = P15_91802; ({ const Value t219450[] = {x_91812}; invoke(t219449, NM(477), SITE(137745), t219450, uint32_t(1)); }); }), ({ const Value t219451 = P15_91802; ({ const Value t219452[] = {Value(6.0)}; invoke(t219451, NM(560), SITE(137746), t219452, uint32_t(1)); }); }), Value((18.0 * num(get(P15_91802, NM(302), SITE(137747))))), G.COOL2_3625, Value((0.3 * num(get(L5_91804, NM(65), SITE(137748)))))}; call(G.glow3_3175, undefined, t219448, uint32_t(6)); });
}
}
(void)({ const double t219453 = 1.0; set(c2_91805, NM(30), Value(t219453), SITE(137749)); t219453; });
return undefined;
}
// x 119741
double f15324(double q2_91831, double d_91822) { 
return (q2_91831 * d_91822);
}
// seasonHue 122596
Value w15549(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93082 = c[0]; 
Value d_93083 = ({ const Value t222498[] = {K2_93082}; call(G.dayOf2_3892, undefined, t222498, uint32_t(1)); }); Value r4_93084 = ({ const Value t222499 = G.WHEN_3897; ({ const Value t222500[] = {d_93083}; invoke(t222499, NM(53), SITE(139434), t222500, uint32_t(1)); }); }); double b_93085 = ({ Value t222503 = ({ const Value t222501 = G.WHEN_3897; ({ const Value t222502[] = {d_93083}; invoke(t222501, NM(294), SITE(139435), t222502, uint32_t(1)); }); }); (num(t222503) * (1.0 - num(r4_93084))); }); Value s2_93086 = ({ const Value t222504 = G.WHEN_3897; ({ const Value t222505[] = {Value((num(d_93083) - 5.0))}; invoke(t222504, NM(3351), SITE(139436), t222505, uint32_t(1)); }); });
return listed({({ const Value t222506[] = {({ const Value t222507[] = {({ const Value t222508[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r4_93084}; call(G.rgb9_3899, undefined, t222508, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_93085 * 0.85))}; call(G.rgb9_3899, undefined, t222507, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_93086) * 0.5))}; call(G.rgb9_3899, undefined, t222506, uint32_t(3)); }), ({ const Value t222509[] = {({ const Value t222510[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r4_93084}; call(G.rgb9_3899, undefined, t222510, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_93085 * 0.8))}; call(G.rgb9_3899, undefined, t222509, uint32_t(3)); })});
}
// roadwork 126278
Value w15768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94466 = c[0]; Value q2_94467 = c[1]; Value T6_94468 = c[2]; 
Value P15_94469 = ({ const Value t225872[] = {K2_94466, T6_94468}; call(G.at11_4051, undefined, t225872, uint32_t(2)); }); Value f3_94470 = ({ const Value t225873[] = {K2_94466}; call(G.near6_3171, undefined, t225873, uint32_t(1)); }); const Value t225874 = K2_94466; needObject(t225874); Value L5_94471 = get(t225874, NM(207), SITE(141176)); double on14_94472 = double(i32(std::floor((num(get(K2_94466, NM(502), SITE(141177))) * 1.3))) & i32(1.0));
(void)({ const Value t225875 = T6_94468; ({ const Value t225876[] = {get(T6_94468, NM(7), SITE(141178)), get(T6_94468, NM(8), SITE(141179)), Value(2.4)}; invoke(t225875, NM(239), SITE(141180), t225876, uint32_t(3)); }); });
{ double e_94475 = 0.0;
for (; (e_94475 < 6.0); (e_94475 = (e_94475 + 1.0))) {
{
double a2_94476 = ((-3.4) + (e_94475 * 1.3));
(void)({ const Value t225878 = P15_94469; ({ const Value t225879[] = {listed({listed({Value((a2_94476 - 0.2)), Value(0.0)}), listed({Value((a2_94476 - 0.05)), Value(0.68)}), listed({Value((a2_94476 + 0.05)), Value(0.68)}), listed({Value((a2_94476 + 0.2)), Value(0.0)})}), ({ const Value t225880[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_94470, undefined, t225880, uint32_t(1)); })}; invoke(t225878, NM(562), SITE(141181), t225879, uint32_t(2)); }); });
(void)({ const Value t225881 = P15_94469; ({ const Value t225882[] = {Value((a2_94476 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t225883[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94470, undefined, t225883, uint32_t(1)); }), Value(false)}; invoke(t225881, NM(476), SITE(141182), t225882, uint32_t(6)); }); });
if (truthy(({ const bool t225885 = less(({ const Value t225884[] = {K2_94466}; call(G.eve3_3904, undefined, t225884, uint32_t(1)); }), Value(0.1), 1); !t225885 ? Value(t225885) : Value(double(i32((e_94475 + on14_94472)) & i32(1.0))); }))) {
{
(void)({ const Value t225886 = P15_94469; ({ const Value t225887[] = {Value(a2_94476), Value(0.76), Value(0.06), ({ const Value t225888 = K2_94466; ({ const Value t225889[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t225888, NM(555), SITE(141183), t225889, uint32_t(1)); }); }), Value(false)}; invoke(t225886, NM(349), SITE(141184), t225887, uint32_t(5)); }); });
(void)({ const Value t225890[] = {K2_94466, ({ const Value t225891 = P15_94469; ({ const Value t225892[] = {Value(a2_94476)}; invoke(t225891, NM(477), SITE(141185), t225892, uint32_t(1)); }); }), ({ const Value t225893 = P15_94469; ({ const Value t225894[] = {Value(0.76)}; invoke(t225893, NM(560), SITE(141186), t225894, uint32_t(1)); }); }), Value((0.8 * num(get(P15_94469, NM(302), SITE(141187))))), G.RED17_3888, Value((0.5 * num(({ const Value t225895[] = {K2_94466}; call(G.eve3_3904, undefined, t225895, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t225890, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t225896 = P15_94469; ({ const Value t225897[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t225898[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94470, undefined, t225898, uint32_t(1)); })}; invoke(t225896, NM(476), SITE(141188), t225897, uint32_t(5)); }); });
(void)({ const Value t225899 = P15_94469; ({ const Value t225900[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t225901[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_94470, undefined, t225901, uint32_t(1)); }), Value(false)}; invoke(t225899, NM(476), SITE(141189), t225900, uint32_t(6)); }); });
(void)({ const Value t225902 = P15_94469; ({ const Value t225903[] = {TX(13749), Value(0.0), Value(0.64), Value(0.42), ({ const Value t225904[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94470, undefined, t225904, uint32_t(1)); })}; invoke(t225902, NM(39), SITE(141190), t225903, uint32_t(5)); }); });
(void)({ const Value t225905 = P15_94469; ({ const Value t225906[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t225907[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_94470, undefined, t225907, uint32_t(1)); }), Value(1.0)}; invoke(t225905, NM(210), SITE(141191), t225906, uint32_t(3)); }); });
double w_94473 = std::sin((num(get(K2_94466, NM(502), SITE(141192))) * 2.6)); Value Q6_94474 = ({ const Value t225908[] = {K2_94466, ({ Value t225909 = get(T6_94468, NM(7), SITE(141193)); add(t225909, Value((4.2 * num(get(T6_94468, NM(302), SITE(141194)))))); }), get(T6_94468, NM(8), SITE(141195)), get(T6_94468, NM(302), SITE(141196)), get(T6_94468, NM(190), SITE(141197))}; call(G.pen6_3895, undefined, t225908, uint32_t(5)); });
(void)({ const Value t225910 = K2_94466; ({ const Value t225911[] = {add(get(q2_94467, NM(103), SITE(141198)), Value(4.2)), get(q2_94467, NM(493), SITE(141199)), ({ Obj* t225912 = object(7); copyInto(t225912, ({ const Value t225913 = K2_94466; ({ const Value t225914[] = {get(q2_94467, NM(495), SITE(141200))}; invoke(t225913, NM(631), SITE(141201), t225914, uint32_t(1)); }); })); t225912->put(NM(460), TX(13750)); t225912->put(NM(258), TX(13750)); t225912->put(NM(297), Value(4.0)); t225912->put(NM(469), TX(11637)); t225912->put(NM(370), Value((-1.0))); t225912->put(NM(361), TX(530)); Value{t225912}; })}; invoke(t225910, NM(505), SITE(141202), t225911, uint32_t(3)); }); });
(void)({ const Value t225915 = Q6_94474; ({ const Value t225916[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t225917[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_94470, undefined, t225917, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_94469, NM(302), SITE(141203))))))}; invoke(t225915, NM(210), SITE(141204), t225916, uint32_t(3)); }); });
(void)({ const Value t225918 = Q6_94474; ({ const Value t225919[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_94473 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_94473 * 0.7)))))})})}), ({ const Value t225920 = K2_94466; ({ const Value t225921[] = {({ const Value t225922 = K2_94466; ({ const Value t225923[] = {({ const Value t225924 = L5_94471; ({ const Value t225925[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t225924, NM(193), SITE(141205), t225925, uint32_t(1)); }); }), G.RED17_3888, ({ const Value t225926[] = {K2_94466}; call(G.eve3_3904, undefined, t225926, uint32_t(1)); })}; invoke(t225922, NM(556), SITE(141206), t225923, uint32_t(3)); }); })}; invoke(t225920, NM(555), SITE(141207), t225921, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P15_94469, NM(302), SITE(141208))))))}; invoke(t225918, NM(210), SITE(141209), t225919, uint32_t(3)); }); });
if (less(({ const Value t225927 = T6_94468; ({ const Value t225928[] = {Value(2.0)}; invoke(t225927, NM(61), SITE(141210), t225928, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_94477 = (-7.6);
(void)({ const Value t225929 = P15_94469; ({ const Value t225930[] = {Value(a2_94477), Value(0.3), Value(2.4), Value(0.9), ({ const Value t225931[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94470, undefined, t225931, uint32_t(1)); })}; invoke(t225929, NM(476), SITE(141211), t225930, uint32_t(5)); }); });
(void)({ const Value t225932 = P15_94469; ({ const Value t225933[] = {Value((a2_94477 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t225934[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94470, undefined, t225934, uint32_t(1)); })}; invoke(t225932, NM(476), SITE(141212), t225933, uint32_t(5)); }); });
(void)({ const Value t225935 = P15_94469; ({ const Value t225936[] = {Value((a2_94477 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t225937[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_94470, undefined, t225937, uint32_t(1)); }), Value(false)}; invoke(t225935, NM(476), SITE(141213), t225936, uint32_t(6)); }); });
(void)({ const Value t225938 = P15_94469; ({ const Value t225939[] = {Value((a2_94477 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t225940[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94470, undefined, t225940, uint32_t(1)); })}; invoke(t225938, NM(476), SITE(141214), t225939, uint32_t(5)); }); });
(void)({ const Value t225941 = P15_94469; ({ const Value t225942[] = {({ const Value t225943 = listed({listed({Value((a2_94477 + 1.6)), Value(1.4)}), listed({Value((a2_94477 + 2.6)), Value(3.2), Value((a2_94477 + 3.4)), Value(2.6)}), listed({Value((a2_94477 + 4.0)), Value(1.4)}), listed({Value((a2_94477 + 3.8)), Value(1.3)}), listed({Value((a2_94477 + 3.2)), Value(2.3), Value((a2_94477 + 2.6)), Value(2.6)}), listed({Value((a2_94477 + 1.9)), Value(1.2)})}); ({ const Value t225944[] = {Value(function(w15769, "", 1, {}, 2))}; invoke(t225943, NM(16), SITE(141215), t225944, uint32_t(1)); }); }), ({ const Value t225945[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94470, undefined, t225945, uint32_t(1)); })}; invoke(t225941, NM(747), SITE(141216), t225942, uint32_t(2)); }); });
(void)({ const Value t225946 = P15_94469; ({ const Value t225947[] = {listed({listed({Value((a2_94477 + 3.6)), Value(1.5)}), listed({Value((a2_94477 + 4.3)), Value(1.4)}), listed({Value((a2_94477 + 4.1)), Value(0.7)}), listed({Value((a2_94477 + 3.5)), Value(0.9)})}), ({ const Value t225948[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_94470, undefined, t225948, uint32_t(1)); })}; invoke(t225946, NM(562), SITE(141217), t225947, uint32_t(2)); }); });
}
}
return undefined;
}
// buskers 126673
Value w15808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94754 = c[0]; Value q2_94755 = c[1]; Value T6_94756 = c[2]; 
Value P15_94757 = ({ const Value t226806[] = {K2_94754, T6_94756}; call(G.at11_4051, undefined, t226806, uint32_t(2)); }); Value f3_94758 = ({ const Value t226807[] = {K2_94754}; call(G.near6_3171, undefined, t226807, uint32_t(1)); });
(void)({ const Value t226808 = T6_94756; ({ const Value t226809[] = {get(T6_94756, NM(7), SITE(141717)), get(T6_94756, NM(8), SITE(141718)), Value(1.2)}; invoke(t226808, NM(239), SITE(141719), t226809, uint32_t(3)); }); });
(void)({ const Value t226810 = K2_94754; ({ const Value t226811[] = {get(q2_94755, NM(103), SITE(141720)), get(q2_94755, NM(493), SITE(141721)), ({ Obj* t226812 = object(3); copyInto(t226812, ({ const Value t226813 = K2_94754; ({ const Value t226814[] = {get(q2_94755, NM(495), SITE(141722))}; invoke(t226813, NM(631), SITE(141723), t226814, uint32_t(1)); }); })); t226812->put(NM(361), TX(530)); t226812->put(NM(370), Value(1.0)); Value{t226812}; })}; invoke(t226810, NM(505), SITE(141724), t226811, uint32_t(3)); }); });
(void)({ const Value t226815 = P15_94757; ({ const Value t226816[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t226817[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_94758, undefined, t226817, uint32_t(1)); })}; invoke(t226815, NM(747), SITE(141725), t226816, uint32_t(2)); }); });
(void)({ const Value t226818 = P15_94757; ({ const Value t226819[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t226820[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_94758, undefined, t226820, uint32_t(1)); }), Value(1.4)}; invoke(t226818, NM(210), SITE(141726), t226819, uint32_t(3)); }); });
(void)({ const Value t226821 = P15_94757; ({ const Value t226822[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t226823[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_94758, undefined, t226823, uint32_t(1)); })}; invoke(t226821, NM(476), SITE(141727), t226822, uint32_t(5)); }); });
(void)({ const Value t226824 = P15_94757; ({ const Value t226825[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t226826[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_94758, undefined, t226826, uint32_t(1)); }), Value(0.9)}; invoke(t226824, NM(210), SITE(141728), t226825, uint32_t(3)); }); });
(void)({ const Value t226827[] = {K2_94754, Value((num(get(q2_94755, NM(103), SITE(141729))) - 2.4)), Value((num(get(q2_94755, NM(493), SITE(141730))) - 0.2)), Value(3.0), get(q2_94755, NM(495), SITE(141731)), Value(2.0), made(SHAPE(272), {Value(1.0)})}; call(G.crowd3_4014, undefined, t226827, uint32_t(7)); });
return undefined;
}
// couple 126756
Value w15817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94809 = c[0]; Value q2_94810 = c[1]; Value T6_94811 = c[2]; 
Value P15_94812 = ({ const Value t226992[] = {K2_94809, T6_94811}; call(G.at11_4051, undefined, t226992, uint32_t(2)); });
(void)({ const Value t226993 = P15_94812; ({ const Value t226994[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t226996 = ({ const Value t226995[] = {K2_94809}; call(G.near6_3171, undefined, t226995, uint32_t(1)); }); ({ const Value t226997[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t226996, undefined, t226997, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_94812, NM(302), SITE(141855))))))}; invoke(t226993, NM(210), SITE(141856), t226994, uint32_t(3)); }); });
(void)({ const Value t226998 = K2_94809; ({ const Value t226999[] = {Value((num(get(q2_94810, NM(103), SITE(141857))) - 0.3)), get(q2_94810, NM(493), SITE(141858)), ({ Obj* t227000 = object(3); copyInto(t227000, ({ const Value t227001 = K2_94809; ({ const Value t227002[] = {get(q2_94810, NM(495), SITE(141859))}; invoke(t227001, NM(631), SITE(141860), t227002, uint32_t(1)); }); })); t227000->put(NM(361), TX(1320)); t227000->put(NM(370), Value(1.0)); Value{t227000}; })}; invoke(t226998, NM(505), SITE(141861), t226999, uint32_t(3)); }); });
(void)({ const Value t227003 = K2_94809; ({ const Value t227004[] = {add(get(q2_94810, NM(103), SITE(141862)), Value(0.35)), get(q2_94810, NM(493), SITE(141863)), ({ Obj* t227005 = object(3); copyInto(t227005, ({ const Value t227006 = K2_94809; ({ const Value t227007[] = {add(get(q2_94810, NM(495), SITE(141864)), Value(47.0))}; invoke(t227006, NM(631), SITE(141865), t227007, uint32_t(1)); }); })); t227005->put(NM(361), TX(1320)); t227005->put(NM(370), Value((-1.0))); Value{t227005}; })}; invoke(t227003, NM(505), SITE(141866), t227004, uint32_t(3)); }); });
return undefined;
}
// function 129027
Value w16024(const Call& c) { (void)c; Value self = c.self;    Value a2_95769 = c[0]; Value b_95770 = c[1]; 
Value out10_95771 = Value(array());
(void)({ const Value t228989 = self; ({ const Value t228990[] = {Value((num(add(a2_95769, b_95770)) / 2.0)), Value(function(w16025, "", 1, {a2_95769, b_95770, out10_95771}, 2)), Value(1100.0), Value(4.0)}; invoke(t228989, NM(1936), SITE(143088), t228990, uint32_t(4)); }); });
return out10_95771;
}
// dryOf 129055
Value w16031(const Call& c) { Globals& G = *now_; (void)c;     Value w_95785 = c[0]; Value doy_95786 = c[1]; 
return Value((truthy(({ const Value t229008 = get(get(w_95785, NM(104), SITE(143099)), NM(1457), SITE(143100)); truthy(t229008) ? t229008 : get(get(w_95785, NM(104), SITE(143101)), NM(1064), SITE(143102)); })) ? 0.0 : ({ Value t229007 = ({ const Value t229005[] = {doy_95786, Value(318.0), Value(338.0)}; call(G.ease_267, undefined, t229005, uint32_t(3)); }); Jmax(num(t229007), (1.0 - num(({ const Value t229006[] = {doy_95786, Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t229006, uint32_t(3)); })))); })));
}
// spot4 130329
Value w16076(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95927 = c[0]; Value out10_95928 = c[1]; Value X_95929 = c[2]; Value d_95930 = c[3]; Value side8_95931 = c[4]; 
Value p_95932 = ({ const Value t229190 = sc_95927; ({ const Value t229191[] = {X_95929, out10_95928}; invoke(t229190, NM(178), SITE(143253), t229191, uint32_t(2)); }); }); Value o_95933 = add((less(side8_95931, Value(0.0), 0) ? get(p_95932, NM(1784), SITE(143254)) : get(p_95932, NM(1785), SITE(143255))), d_95930); Value h4_95934 = ({ const Value t229192 = sc_95927; ({ const Value t229193[] = {p_95932, side8_95931, o_95933, X_95929}; invoke(t229192, NM(1264), SITE(143256), t229193, uint32_t(4)); }); }); Value v_95935 = ({ const Value t229194[] = {p_95932, Value((num(side8_95931) * num(o_95933)))}; call(G.lay3_4147, undefined, t229194, uint32_t(2)); });
return made(SHAPE(2243), {h4_95934, Value(function(w16077, "at", 2, {p_95932, v_95935, h4_95934, out10_95928}, 2)), ({ const Value t229195 = sc_95927; ({ const Value t229196[] = {p_95932, Value((num(side8_95931) * num(o_95933)))}; invoke(t229195, NM(1807), SITE(143257), t229196, uint32_t(2)); }); })});
}
// function 131658
Value w16192(const Call& c) { (void)c;      
return Value(0.0);
}
// up 133721
Value w16344(const Call& c) { (void)c;      
return TX(2600);
}
// build 133768
Value w16347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97690 = c[0]; Value X_97691 = c[1]; Value near15_97692 = c[2]; Value s2_97693 = c[3]; 
(void)({ const Value t232147 = K2_97690; ({ const Value t232148[] = {add(X_97691, Value(12.0)), Value(0.5)}; invoke(t232147, NM(81), SITE(144759), t232148, uint32_t(2)); }); });
(void)({ const Value t232149 = G.FENCE_4390; ({ const Value t232150[] = {K2_97690, Value((num(X_97691) - 4.0)), add(X_97691, Value(30.0))}; invoke(t232149, NM(3404), SITE(144760), t232150, uint32_t(3)); }); });
(void)({ const double t232151 = (0.35 + (0.65 * num(near15_97692))); set(K2_97690, NM(280), Value(t232151), SITE(144761)); t232151; });
(void)({ const Value t232152 = K2_97690; ({ const Value t232153[] = {Value((num(X_97691) - 4.0)), add(X_97691, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t232152, NM(1837), SITE(144762), t232153, uint32_t(5)); }); });
(void)({ const Value t232154 = K2_97690; ({ const Value t232155[] = {Value((num(X_97691) - 4.0)), add(X_97691, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t232154, NM(1837), SITE(144763), t232155, uint32_t(5)); }); });
(void)({ const double t232156 = 1.0; set(K2_97690, NM(280), Value(t232156), SITE(144764)); t232156; });
Value gl_97694 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_97695 = (num(X_97691) - 3.4);
while (({ double t232157 = x_97695; less(Value(t232157), add(X_97691, Value(27.0)), 0); })) {
{
double w_97698 = (2.6 + (1.4 * num(({ const Value t232158 = K2_97690; invoke(t232158, NM(61), SITE(144765), nullptr, uint32_t(0)); }))));
(void)({ const Value t232159 = K2_97690; ({ const Value t232160[] = {Value(x_97695), Value(3.2), Value(w_97698), ({ const Value t232161 = K2_97690; ({ const Value t232162[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t232161, NM(1128), SITE(144766), t232162, uint32_t(1)); }); }), made(SHAPE(2254), {gl_97694, ({ const Value t232163 = K2_97690; ({ const Value t232164[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_4379, NM(53), SITE(144767)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t232163, NM(1128), SITE(144768), t232164, uint32_t(1)); }); })})}; invoke(t232159, NM(1839), SITE(144769), t232160, uint32_t(5)); }); });
if (less(({ const Value t232165 = K2_97690; invoke(t232165, NM(61), SITE(144770), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_97699 = 0.0;
for (; (i_97699 < 3.0); (i_97699 = (i_97699 + 1.0))) {
(void)({ const Value t232167 = K2_97690; ({ const Value t232168[] = {Value(({ double t232169 = (x_97695 + 0.5); (t232169 + (i_97699 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t232167, NM(349), SITE(144771), t232168, uint32_t(6)); }); });
} }
}
(void)(x_97695 = (x_97695 + (w_97698 + 0.5)));
if (less(({ const Value t232170 = K2_97690; invoke(t232170, NM(61), SITE(144772), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t232171 = K2_97690; ({ const Value t232172[] = {Value(x_97695), Value(4.0)}; invoke(t232171, NM(81), SITE(144773), t232172, uint32_t(2)); }); });
{ double i_97700 = 0.0;
for (; (i_97700 < 3.0); (i_97700 = (i_97700 + 1.0))) {
{
(void)({ const Value t232174 = K2_97690; ({ const Value t232175[] = {Value(({ double t232176 = x_97695; (t232176 + (i_97700 * 0.5)); })), Value(({ double t232177 = (x_97695 + 0.3); (t232177 + (i_97700 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t232174, NM(476), SITE(144774), t232175, uint32_t(7)); }); });
if (truthy(double(i32(i_97700) & i32(1.0)))) {
(void)({ const Value t232178 = K2_97690; ({ const Value t232179[] = {Value(({ double t232180 = (x_97695 + 0.15); (t232180 + (i_97700 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t232178, NM(1778), SITE(144775), t232179, uint32_t(4)); }); });
}
}
} }
(void)(x_97695 = (x_97695 + 1.7));
}
}
}
}
(void)({ const Value t232181 = K2_97690; ({ const Value t232182[] = {add(X_97691, Value(12.0)), Value(10.0)}; invoke(t232181, NM(81), SITE(144776), t232182, uint32_t(2)); }); });
double q2_97696 = (num(X_97691) - 4.0);
double deep4_97697 = 9.5;
while (({ double t232183 = q2_97696; less(Value(t232183), add(X_97691, Value(29.9)), 0); })) {
{
double w_97701 = ({ double t232186 = ({ Value t232184 = add(X_97691, Value(30.0)); (num(t232184) - q2_97696); }); Jmin(t232186, (4.6 + (2.4 * num(({ const Value t232185 = K2_97690; invoke(t232185, NM(61), SITE(144777), nullptr, uint32_t(0)); }))))); }); double fl_97702 = (2.0 + double(i32((num(({ const Value t232187 = K2_97690; invoke(t232187, NM(61), SITE(144778), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_97703 = ({ const Value t232188 = K2_97690; ({ const Value t232189[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t232188, NM(1128), SITE(144779), t232189, uint32_t(1)); }); }); double h4_97704 = (3.5 + (fl_97702 * 3.1));
(void)({ const Value t232190 = K2_97690; ({ const Value t232191[] = {Value(q2_97696), Value(((q2_97696 + w_97701) - 0.06)), Value(deep4_97697), Value((deep4_97697 + 11.0)), Value(0.0), Value(h4_97704), c2_97703}; invoke(t232190, NM(476), SITE(144780), t232191, uint32_t(7)); }); });
(void)({ const Value t232192 = K2_97690; ({ const Value t232193[] = {Value((q2_97696 + 0.35)), Value(((q2_97696 + w_97701) - 0.4)), Value(0.1), Value(2.8), Value((deep4_97697 - 0.04)), (less(({ const Value t232194 = K2_97690; invoke(t232194, NM(61), SITE(144781), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t232192, NM(621), SITE(144782), t232193, uint32_t(6)); }); });
if (less(({ const Value t232195 = K2_97690; invoke(t232195, NM(61), SITE(144783), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232196 = K2_97690; ({ const Value t232197[] = {Value((q2_97696 + 0.5)), Value(((q2_97696 + w_97701) - 0.55)), Value(0.3), Value(2.6), Value((deep4_97697 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t232196, NM(621), SITE(144784), t232197, uint32_t(7)); }); });
}
(void)({ const Value t232198 = K2_97690; ({ const Value t232199[] = {Value(q2_97696), Value(((q2_97696 + w_97701) - 0.06)), Value((deep4_97697 - 1.3)), Value(deep4_97697), Value(3.0), Value(3.4), ({ const Value t232200 = K2_97690; ({ const Value t232201[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t232200, NM(1128), SITE(144785), t232201, uint32_t(1)); }); })}; invoke(t232198, NM(700), SITE(144786), t232199, uint32_t(7)); }); });
{ double f3_97705 = 0.0;
for (; (f3_97705 < fl_97702); (f3_97705 = (f3_97705 + 1.0))) {
{
double y_97706 = (3.9 + (f3_97705 * 3.1));
(void)({ const Value t232203 = K2_97690; ({ const Value t232204[] = {Value((q2_97696 + 0.2)), Value(((q2_97696 + w_97701) - 0.25)), Value((y_97706 - 0.2)), Value((y_97706 - 0.08)), Value((deep4_97697 - 0.5)), ({ const Value t232205[] = {c2_97703, Value(0.8)}; call(G.dim10_4378, undefined, t232205, uint32_t(2)); })}; invoke(t232203, NM(621), SITE(144787), t232204, uint32_t(6)); }); });
{ double i_97707 = 0.0;
for (; (i_97707 < 2.0); (i_97707 = (i_97707 + 1.0))) {
{
double a2_97708 = ({ double t232207 = (q2_97696 + 0.45); (t232207 + ((i_97707 * (w_97701 - 0.7)) / 2.0)); });
(void)({ const Value t232208 = K2_97690; ({ Arr* t232209 = array(6); t232209->push(Value(a2_97708)); t232209->push(Value((a2_97708 + ((w_97701 - 1.4) / 2.0)))); t232209->push(Value((y_97706 + 0.5))); t232209->push(Value((y_97706 + 2.1))); t232209->push(Value((deep4_97697 - 0.04))); spread(t232209, (less(({ const Value t232210 = K2_97690; invoke(t232210, NM(61), SITE(144789), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_4379, NM(228), SITE(144788)), Value(3.0)}))); const Value t232209r = invoke(t232208, NM(621), SITE(144790), t232209->a, uint32_t(t232209->n)); keep(t232209); t232209r; }); });
}
} }
(void)({ const Value t232211 = K2_97690; ({ const Value t232212[] = {Value((q2_97696 + 0.2)), Value(((q2_97696 + w_97701) - 0.25)), Value((y_97706 + 0.1)), Value((y_97706 + 0.16)), Value((deep4_97697 - 0.5)), get(G.C2_4379, NM(1847), SITE(144791))}; invoke(t232211, NM(621), SITE(144792), t232212, uint32_t(6)); }); });
if (less(({ const Value t232213 = K2_97690; invoke(t232213, NM(61), SITE(144793), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232214 = K2_97690; ({ const Value t232215[] = {Value(((q2_97696 + w_97701) - 1.4)), Value(((q2_97696 + w_97701) - 0.7)), Value((deep4_97697 - 0.4)), Value(deep4_97697), Value((y_97706 + 2.3)), Value((y_97706 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t232214, NM(476), SITE(144794), t232215, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t232216 = K2_97690; invoke(t232216, NM(61), SITE(144795), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232217 = K2_97690; ({ const Value t232218[] = {Value((q2_97696 + 1.0)), Value((q2_97696 + 2.2)), Value((deep4_97697 + 3.0)), Value((deep4_97697 + 4.2)), Value(h4_97704), Value((h4_97704 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t232217, NM(476), SITE(144796), t232218, uint32_t(7)); }); });
}
(void)(q2_97696 = (q2_97696 + w_97701));
}
}
(void)({ const Value t232219 = K2_97690; ({ const Value t232220[] = {Value((num(X_97691) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_4379, NM(3396), SITE(144797))}; invoke(t232219, NM(725), SITE(144798), t232220, uint32_t(6)); }); });
for (Walk t232221(listed({Value(7.4), Value(7.9), Value(8.2)})); t232221.next();) { Value y_97709 = t232221.now();
{
(void)({ const Value t232222 = K2_97690; ({ const Value t232223[] = {Value((num(X_97691) - 2.0)), y_97709, Value(2.4), add(X_97691, Value(15.0)), Value((num(y_97709) - 0.7)), Value(2.4), Value(0.03), get(G.C2_4379, NM(65), SITE(144799))}; invoke(t232222, NM(146), SITE(144800), t232223, uint32_t(8)); }); });
(void)({ const Value t232224 = K2_97690; ({ const Value t232225[] = {add(X_97691, Value(15.0)), Value((num(y_97709) - 0.7)), Value(2.4), add(X_97691, Value(32.0)), y_97709, Value(2.4), Value(0.03), get(G.C2_4379, NM(65), SITE(144801))}; invoke(t232224, NM(146), SITE(144802), t232225, uint32_t(8)); }); });
}
}
(void)({ const Value t232226 = K2_97690; ({ const Value t232227[] = {Value((num(X_97691) - 2.0)), add(X_97691, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t232226, NM(3405), SITE(144803), t232227, uint32_t(6)); }); });
(void)({ const Value t232228 = K2_97690; ({ const Value t232229[] = {add(X_97691, Value(15.0)), add(X_97691, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t232228, NM(3405), SITE(144804), t232229, uint32_t(6)); }); });
(void)({ const Value t232230 = K2_97690; ({ const Value t232231[] = {Value((num(X_97691) - 2.1)), Value((num(X_97691) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_4379, NM(1847), SITE(144805))}; invoke(t232230, NM(476), SITE(144806), t232231, uint32_t(7)); }); });
(void)({ const Value t232232 = K2_97690; ({ const Value t232233[] = {Value((num(X_97691) - 2.35)), Value((num(X_97691) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t232232, NM(476), SITE(144807), t232233, uint32_t(7)); }); });
(void)({ const Value t232234 = K2_97690; ({ const Value t232235[] = {Value((num(X_97691) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(2258), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t232234, NM(133), SITE(144808), t232235, uint32_t(4)); }); });
return undefined;
}
// africa 135546
Value w16423(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98038 = c[0]; 
return ({ Arr* t233314 = array(2); spread(t233314, (truthy(get(R6_98038, NM(1667), SITE(145408))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t233314, (truthy(get(R6_98038, NM(1695), SITE(145409))) ? G.FARS_4459 : Value(array()))); Value{t233314}; });
}
// function 135911
Value w16477(const Call& c) { (void)c;   const Value s2_98289 = c.fn->held_()[0];  Value q2_98293 = c[0]; 
return Value(((!truthy(get(q2_98293, NM(102), SITE(145812))) && less(s2_98289, get(q2_98293, NM(103), SITE(145813)), 1)) && less(s2_98289, get(q2_98293, NM(101), SITE(145814)), 0)));
}
// roof 135960
Value w16484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_98331 = c[0]; Value f3_98332 = c[1]; Value lat2_98333 = c[2]; 
Value w_98334 = get(self, NM(4), SITE(145867)); Value s2_98335 = get(f3_98332, NM(103), SITE(145868)); double d_98336 = ({ double t233918 = (num(s2_98335) - num(get(h4_98331, NM(60), SITE(145869)))); Jmin(t233918, (num(get(h4_98331, NM(129), SITE(145870))) - num(s2_98335))); }); Value L5_98337 = Value(function(w16485, "L5", 1, {w_98334, h4_98331, s2_98335, f3_98332, self}, 2)); double a2_98338 = std::fabs(num(lat2_98333));
Value R6_98339 = ((a2_98338 > 60.0) ? ({ const Value t233919[] = {lat2_98333}; call(L5_98337, undefined, t233919, uint32_t(1)); }) : ({ const Value t233920[] = {({ const Value t233922 = ({ const Value t233921[] = {w_98334, h4_98331, Value((-1.0))}; call(G.place32_3723, undefined, t233921, uint32_t(3)); }); ({ const Value t233923[] = {s2_98335, Value(30.0)}; invoke(t233922, NM(565), SITE(145871), t233923, uint32_t(2)); }); }), ({ const Value t233924[] = {lat2_98333}; call(L5_98337, undefined, t233924, uint32_t(1)); }), ({ const Value t233925[] = {Value(a2_98338), Value(4.0), Value(60.0)}; call(G.ease_267, undefined, t233925, uint32_t(3)); })}; call(G.mix3_265, undefined, t233920, uint32_t(3)); }));
(void)(R6_98339 = Value(({ Value t233929 = R6_98339; Jmax(Jmax(num(t233929), ({ double t233928 = (11.5 * (1.0 - num(({ const Value t233926[] = {Value(a2_98338), Value(24.0), Value(80.0)}; call(G.ease_267, undefined, t233926, uint32_t(3)); })))); (t233928 + ((a2_98338 < 80.0) ? (1.6 * num(({ const Value t233927[] = {get(h4_98331, NM(492), SITE(145872)), Value(71.0), Value(((num(lat2_98333) / 9.0) + d_98336))}; call(G.noise_269, undefined, t233927, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R6_98339;
}
// tube 136514
Value w16613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99050 = c[0]; Value h4_99051 = c[1]; Value Q6_99052 = c[2]; Value l_99053 = c[3]; const Value t234965 = c[4]; needObject(t234965); Value z_99054 = get(t234965, NM(493), SITE(146433)); Value H7_99055 = get(t234965, NM(542), SITE(146434)); Value a2_99056 = c[5]; Value b_99057 = c[6]; 
const Value t234966 = k_99050; needObject(t234966); Value L5_99058 = get(t234966, NM(207), SITE(146435)); Value F6_99059 = get(t234966, NM(586), SITE(146436)); Value pt_99060 = get(t234966, NM(3429), SITE(146437)); Value band7_99061 = get(t234966, NM(417), SITE(146438)); Value sc_99062 = get(t234966, NM(1245), SITE(146439)); Value fine2_99063 = get(t234966, NM(285), SITE(146440)); Value o_99064 = Value(function(w16614, "o", 1, {Q6_99052, z_99054, self}, 2)); Value m3_99065 = ({ const Value t234967 = l_99053; ({ const Value t234968[] = {Value(function(w16615, "", 1, {h4_99051}, 2))}; invoke(t234967, NM(70), SITE(146441), t234968, uint32_t(1)); }); }); Value st6_99066 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at19_99067 = Value(function(w16616, "at19", 3, {pt_99060}, 2));
if (less(lengthOf(m3_99065, SITE(146442)), Value(2.0), 0)) {
return undefined;
}
for (Walk t234969(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st6_99066}), listed({Value(2.2), Value((-0.5)), Value(0.3), st6_99066}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t234969.next();) { const Value t234970 = listOf(t234969.now()); Value e_99073 = element(t234970, 0.0); Value y02_99074 = element(t234970, 1.0); Value y12_99075 = element(t234970, 2.0); Value q2_99076 = element(t234970, 3.0);
(void)({ const Value t234971[] = {m3_99065, Value(function(w16617, "", 1, {o_99064, e_99073}, 2)), add(H7_99055, y02_99074), Value(function(w16618, "", 1, {o_99064, e_99073}, 2)), add(H7_99055, y12_99075), q2_99076, get(self, NM(3434), SITE(146443))}; call(band7_99061, undefined, t234971, uint32_t(7)); });
}
(void)({ const Value t234972[] = {m3_99065, Value(function(w16619, "", 1, {o_99064}, 2)), Value((num(H7_99055) - 0.5)), Value(function(w16620, "", 1, {o_99064}, 2)), Value((num(H7_99055) - 0.5)), ({ const Value t234973[] = {st6_99066, Value(0.5)}; call(G.dim12_4476, undefined, t234973, uint32_t(2)); }), get(self, NM(3434), SITE(146444))}; call(band7_99061, undefined, t234972, uint32_t(7)); });
if (truthy(get(self, NM(211), SITE(146445)))) {
{ double i_99081 = 0.0;
for (; ({ double t234975 = (i_99081 + 1.0); less(Value(t234975), lengthOf(m3_99065, SITE(146446)), 0); }); (i_99081 = (i_99081 + 1.0))) {
{
Value f3_99082 = ({ const Value t234976[] = {element(m3_99065, i_99081)}; call(F6_99059, undefined, t234976, uint32_t(1)); }); Value g_99083 = ({ const Value t234977[] = {element(m3_99065, (i_99081 + 1.0))}; call(F6_99059, undefined, t234977, uint32_t(1)); });
for (Walk t234978(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t234978.next();) { const Value t234979 = listOf(t234978.now()); Value x02_99084 = element(t234979, 0.0); Value y02_99085 = element(t234979, 1.0); Value x12_99086 = element(t234979, 2.0); Value y12_99087 = element(t234979, 3.0);
(void)({ const Value t234980 = self; ({ const Value t234981[] = {({ const Value t234982[] = {f3_99082, add(({ const Value t234983[] = {f3_99082}; call(o_99064, undefined, t234983, uint32_t(1)); }), x02_99084), add(H7_99055, y02_99085)}; call(pt_99060, undefined, t234982, uint32_t(3)); }), ({ const Value t234984[] = {g_99083, add(({ const Value t234985[] = {g_99083}; call(o_99064, undefined, t234985, uint32_t(1)); }), x02_99084), add(H7_99055, y02_99085)}; call(pt_99060, undefined, t234984, uint32_t(3)); }), ({ const Value t234986[] = {g_99083, add(({ const Value t234987[] = {g_99083}; call(o_99064, undefined, t234987, uint32_t(1)); }), x12_99086), add(H7_99055, y12_99087)}; call(pt_99060, undefined, t234986, uint32_t(3)); }), ({ const Value t234988[] = {f3_99082, add(({ const Value t234989[] = {f3_99082}; call(o_99064, undefined, t234989, uint32_t(1)); }), x12_99086), add(H7_99055, y12_99087)}; call(pt_99060, undefined, t234988, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t234980, NM(1052), SITE(146447), t234981, uint32_t(6)); }); });
}
}
} }
}
{ double s2_99088 = (std::ceil((num(a2_99056) / 46.0)) * 46.0);
for (; less(Value(s2_99088), b_99057, 0); (void)(s2_99088 = (s2_99088 + 46.0))) {
if ((({ double t234991 = s2_99088; less(Value(t234991), add(get(h4_99051, NM(60), SITE(146448)), Value(14.0)), 1); }) && ({ double t234992 = s2_99088; (t234992 < (num(get(h4_99051, NM(129), SITE(146449))) - 14.0)); }))) {
{
Value p_99089 = ({ const Value t234993[] = {Value(s2_99088)}; call(F6_99059, undefined, t234993, uint32_t(1)); });
(void)({ const Value t234994 = sc_99062; ({ const Value t234995[] = {L5_99058, p_99089, at19_99067, ({ const Value t234996[] = {p_99089}; call(o_99064, undefined, t234996, uint32_t(1)); }), Value((truthy(fine2_99063) ? 0.9 : 1.6)), Value(((num(H7_99055) - 0.5) + 0.4)), Value(0.9), st6_99066, Value((-0.4)), get(self, NM(3434), SITE(146450))}; invoke(t234994, NM(1097), SITE(146451), t234995, uint32_t(10)); }); });
for (Walk t234997(listed({Value((-1.0)), Value(1.0)})); t234997.next();) { Value e_99090 = t234997.now();
(void)({ const Value t234998 = L5_99058; ({ const Value t234999[] = {({ const Value t235000[] = {p_99089, ({ const Value t235001[] = {p_99089}; call(o_99064, undefined, t235001, uint32_t(1)); }), Value((num(H7_99055) - 4.4))}; call(pt_99060, undefined, t235000, uint32_t(3)); }), ({ const Value t235002[] = {p_99089, ({ Value t235004 = ({ const Value t235003[] = {p_99089}; call(o_99064, undefined, t235003, uint32_t(1)); }); add(t235004, Value((num(e_99090) * 0.5))); }), Value((num(H7_99055) - 4.4))}; call(pt_99060, undefined, t235002, uint32_t(3)); }), ({ const Value t235005[] = {p_99089, ({ Value t235007 = ({ const Value t235006[] = {p_99089}; call(o_99064, undefined, t235006, uint32_t(1)); }); add(t235007, Value((num(e_99090) * 3.4))); }), Value((num(H7_99055) - 0.5))}; call(pt_99060, undefined, t235005, uint32_t(3)); }), ({ const Value t235008[] = {p_99089, ({ Value t235010 = ({ const Value t235009[] = {p_99089}; call(o_99064, undefined, t235009, uint32_t(1)); }); add(t235010, Value((num(e_99090) * 2.4))); }), Value((num(H7_99055) - 0.5))}; call(pt_99060, undefined, t235008, uint32_t(3)); }), ({ const Value t235011[] = {st6_99066, Value(0.8)}; call(G.dim12_4476, undefined, t235011, uint32_t(2)); }), get(self, NM(3434), SITE(146452))}; invoke(t234998, NM(1749), SITE(146453), t234999, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 136904
Value w16707(const Call& c) { (void)c;     Value e_99475 = c[0]; 
return Value((({ Value t235554 = element(e_99475, 1.0); (num(t235554) - num(element(e_99475, 0.0))); }) > 1.8));
}
// constructor 137007
Value w16721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_99559 = c[0]; Value id_99560 = c[1]; Value q2_99561 = c[2]; 
(void)({ const Value t235698[] = {M7_99559, id_99560, q2_99561}; superCall(self, c.fn, t235698, uint32_t(3), fresh); });
(void)({ const double t235699 = (G.SHEET2_4474 / 2.0); set(self, NM(3439), Value(t235699), SITE(147089)); t235699; });
return self;
}
// function 137640
Value w16773(const Call& c) { (void)c;   const Value k_99792 = c.fn->held_()[0];  Value v_99793 = c[0]; 
return Value((num(v_99793) * num(k_99792)));
}
// TREE 138499
Value w16793(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_4607);
}
// function 139293
Value w16847(const Call& c) { (void)c;   const Value which_100004 = c.fn->held_()[0];  Value q2_100008 = c[0]; 
return Value(equal(get(q2_100008, NM(91), SITE(147638)), which_100004));
}
// drop 140888
Value w16908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t236991(listed({get(self, NM(450), SITE(148038)), get(self, NM(62), SITE(148039)), get(self, NM(53), SITE(148040))})); t236991.next();) { Value m3_100183 = t236991.now();
{
for (Walk t236992(({ const Value t236993 = m3_100183; invoke(t236993, NM(1411), SITE(148041), nullptr, uint32_t(0)); })); t236992.next();) { Value q2_100184 = t236992.now();
(void)({ const Value t236994 = self; ({ const Value t236995[] = {q2_100184}; invoke(t236994, NM(735), SITE(148042), t236995, uint32_t(1)); }); });
}
(void)({ const Value t236996 = m3_100183; invoke(t236996, NM(530), SITE(148043), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1567), SITE(148044)))) {
{
(void)({ const Value t236997 = self; ({ const Value t236998[] = {get(get(self, NM(1567), SITE(148045)), NM(806), SITE(148046))}; invoke(t236997, NM(735), SITE(148047), t236998, uint32_t(1)); }); });
(void)({ const Value t236999 = null; set(self, NM(1567), t236999, SITE(148048)); t236999; });
}
}
for (Walk t237000(({ const Value t237001 = get(self, NM(721), SITE(148049)); invoke(t237001, NM(1411), SITE(148050), nullptr, uint32_t(0)); })); t237000.next();) { Value q2_100185 = t237000.now();
{
(void)({ Value t237003; t237003 = ({ const Value t237004 = get(q2_100185, NM(1820), SITE(148051)); if (t237004.none()) goto L237002; invoke(t237004, NM(735), SITE(148052), nullptr, uint32_t(0)); }); L237002: t237003; });
(void)({ const Value t237005 = get(self, NM(522), SITE(148053)); ({ const Value t237006[] = {get(q2_100185, NM(713), SITE(148054))}; invoke(t237005, NM(735), SITE(148055), t237006, uint32_t(1)); }); });
(void)({ const Value t237007 = get(self, NM(522), SITE(148056)); ({ const Value t237008[] = {get(q2_100185, NM(302), SITE(148057))}; invoke(t237007, NM(735), SITE(148058), t237008, uint32_t(1)); }); });
}
}
(void)({ const Value t237009 = get(self, NM(721), SITE(148059)); invoke(t237009, NM(530), SITE(148060), nullptr, uint32_t(0)); });
return undefined;
}
// free 140904
Value w16909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100186 = c[0]; 
(void)({ const Value t237010 = get(self, NM(522), SITE(148061)); ({ const Value t237011[] = {get(q2_100186, NM(104), SITE(148062))}; invoke(t237010, NM(735), SITE(148063), t237011, uint32_t(1)); }); });
if (truthy(get(q2_100186, NM(1813), SITE(148064)))) {
(void)({ const Value t237012 = get(self, NM(522), SITE(148065)); ({ const Value t237013[] = {get(q2_100186, NM(1813), SITE(148066))}; invoke(t237012, NM(735), SITE(148067), t237013, uint32_t(1)); }); });
}
(void)({ const Value t237014 = get(self, NM(522), SITE(148068)); ({ const Value t237015[] = {get(q2_100186, NM(695), SITE(148069))}; invoke(t237014, NM(735), SITE(148070), t237015, uint32_t(1)); }); });
(void)({ const Value t237016 = get(self, NM(522), SITE(148071)); ({ const Value t237017[] = {get(q2_100186, NM(2621), SITE(148072))}; invoke(t237016, NM(735), SITE(148073), t237017, uint32_t(1)); }); });
(void)({ const Value t237018 = get(self, NM(522), SITE(148074)); ({ const Value t237019[] = {get(q2_100186, NM(552), SITE(148075))}; invoke(t237018, NM(735), SITE(148076), t237019, uint32_t(1)); }); });
(void)({ const Value t237020 = get(self, NM(522), SITE(148077)); ({ const Value t237021[] = {get(q2_100186, NM(1049), SITE(148078))}; invoke(t237020, NM(735), SITE(148079), t237021, uint32_t(1)); }); });
(void)({ const Value t237022 = get(self, NM(522), SITE(148080)); ({ const Value t237023[] = {get(q2_100186, NM(54), SITE(148081))}; invoke(t237022, NM(735), SITE(148082), t237023, uint32_t(1)); }); });
for (Walk t237024(get(q2_100186, NM(663), SITE(148083))); t237024.next();) { Value i_100187 = t237024.now();
{
(void)({ const Value t237025 = get(self, NM(522), SITE(148084)); ({ const Value t237026[] = {get(i_100187, NM(302), SITE(148085))}; invoke(t237025, NM(735), SITE(148086), t237026, uint32_t(1)); }); });
(void)({ const Value t237027 = get(self, NM(522), SITE(148087)); ({ const Value t237028[] = {get(i_100187, NM(713), SITE(148088))}; invoke(t237027, NM(735), SITE(148089), t237028, uint32_t(1)); }); });
(void)({ const Value t237029 = get(self, NM(522), SITE(148090)); ({ const Value t237030[] = {get(i_100187, NM(568), SITE(148091))}; invoke(t237029, NM(735), SITE(148092), t237030, uint32_t(1)); }); });
(void)({ const Value t237031 = get(self, NM(522), SITE(148093)); ({ const Value t237032[] = {get(i_100187, NM(234), SITE(148094))}; invoke(t237031, NM(735), SITE(148095), t237032, uint32_t(1)); }); });
(void)({ Value t237034; t237034 = ({ const Value t237035 = get(i_100187, NM(1820), SITE(148096)); if (t237035.none()) goto L237033; invoke(t237035, NM(735), SITE(148097), nullptr, uint32_t(0)); }); L237033: t237034; });
}
}
(void)({ Value t237037; t237037 = ({ const Value t237038 = get(self, NM(606), SITE(148098)); if (t237038.none()) goto L237036; ({ const Value t237039[] = {q2_100186}; invoke(t237038, NM(1140), SITE(148099), t237039, uint32_t(1)); }); }); L237036: t237037; });
(void)({ const bool t237040 = true; set(q2_100186, NM(1135), Value(t237040), SITE(148100)); t237040; });
return undefined;
}
// wander 140987
Value w16924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100228 = c[0]; Value o_100229 = c[1]; 
Value u_100230 = ({ const Value t237146[] = {o_100229, Value(120.0), Value(900.0)}; call(G.ease_267, undefined, t237146, uint32_t(3)); }); Value sd_100231 = get(get(self, NM(4), SITE(148176)), NM(492), SITE(148177));
return Value((less(u_100230, Value(0.0), 1) ? (num(u_100230) * ({ double t237151 = ({ double t237149 = (760.0 * num(({ const Value t237147[] = {sd_100231, Value(625.0), Value((num(o_100229) / 640.0)), Value((num(s2_100228) / 1900.0))}; call(G.noise2_270, undefined, t237147, uint32_t(4)); }))); (t237149 + (330.0 * num(({ const Value t237148[] = {sd_100231, Value(626.0), Value((num(o_100229) / 230.0)), Value((num(s2_100228) / 520.0))}; call(G.noise2_270, undefined, t237148, uint32_t(4)); })))); }); (t237151 + (90.0 * num(({ const Value t237150[] = {sd_100231, Value(627.0), Value((num(o_100229) / 90.0)), Value((num(s2_100228) / 200.0))}; call(G.noise2_270, undefined, t237150, uint32_t(4)); })))); })) : 0.0));
}
// function 141796
Value w17044(const Call& c) { (void)c;   const Value X2_100978 = c.fn->held_()[0]; const Value r4_100979 = c.fn->held_()[1];  Value q2_100983 = c[0]; 
return Value(({ double t238695 = std::fabs((num(X2_100978) - num(get(q2_100983, NM(103), SITE(149481))))); less(Value(t238695), add(Value(60.0), r4_100979), 0); }));
}
// function 141843
Value w17059(const Call& c) { Globals& G = *now_; (void)c;   const Value p_101012 = c.fn->held_()[0];  Value i_101013 = c[0]; 
double d_101014 = std::fabs(({ Value t238719 = get(p_101012, NM(103), SITE(149512)); (num(t238719) - num(get(i_101013, NM(103), SITE(149513)))); }));
return Value((((d_101014 > 103.0) && less(Value(d_101014), add(get(G.STOP_1480, NM(123), SITE(149514)), Value(20.0)), 0)) && ({ double t238722 = (({ Value t238721 = ({ const Value t238720[] = {Value(d_101014)}; call(G.slip_1485, undefined, t238720, uint32_t(1)); }); (num(t238721) * num(get(G.YARD_2000, NM(794), SITE(149515)))); }) - 1.75); less(Value(t238722), add(get(p_101012, NM(1788), SITE(149516)), Value(1.0)), 0); })));
}
// function 143351
Value w17265(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_102349 = c[0]; 
return Value((!equal(t2_102349, ({ Value t241508; t241508 = ({ const Value t241509 = element(get(self, NM(152), SITE(152375)), 0.0); if (t241509.none()) goto L241507; get(t241509, NM(174), SITE(152376)); }); L241507: t241508; })) && !equal(t2_102349, ({ Value t241511; t241511 = ({ const Value t241512 = element(get(self, NM(152), SITE(152377)), 1.0); if (t241512.none()) goto L241510; get(t241512, NM(174), SITE(152378)); }); L241510: t241511; }))));
}
// map 143548
Value f17275(Value e_102420, Value yaw_102399) { Globals& G = *now_; 
return listed({({ const Value t241884[] = {Value((num(yaw_102399) - num(get(e_102420, NM(60), SITE(152767)))))}; call(G.wrap_4723, undefined, t241884, uint32_t(1)); }), Value(0.0), Value(({ Value t241885 = get(e_102420, NM(586), SITE(152768)); (num(t241885) / num(get(e_102420, NM(997), SITE(152769)))); })), Value(({ Value t241886 = get(e_102420, NM(586), SITE(152770)); (num(t241886) / num(get(e_102420, NM(542), SITE(152771)))); }))});
}
// hi 143548
double f17276(Value e_102421) { 
return ({ Value t241887 = get(e_102421, NM(856), SITE(152772)); (num(t241887) / num(get(e_102421, NM(542), SITE(152773)))); });
}
// function 144052
Value w17327(const Call& c) { (void)c;   const Value s2_102610 = c.fn->held_()[0];  Value i_102611 = c[0]; 
return ({ const Value t242220[] = {({ const Value t242221 = s2_102610; ({ const Value t242222[] = {i_102611, add(i_102611, Value(2.0))}; invoke(t242221, NM(74), SITE(153010), t242222, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(153009)), undefined, t242220, uint32_t(2)); });
}
// carries 145342
Value w17396(const Call& c) { Globals& G = *now_; (void)c;     Value o_102890 = c[0]; Value land2_102891 = c[1]; 
return (truthy(({ const Value t242607 = ({ const Value t242605 = ({ const Value t242604 = ({ const bool t242603 = (!equal(get(o_102890, NM(152), SITE(153197)), TX(1614)) || !equal(land2_102891, TX(509))); t242603 ? Value(t242603) : get(o_102890, NM(172), SITE(153198)); }); truthy(t242604) ? t242604 : get(o_102890, NM(442), SITE(153199)); }); truthy(t242605) ? t242605 : get(o_102890, NM(1685), SITE(153200)); }); truthy(t242607) ? t242607 : Value(({ Value t242606 = get(o_102890, NM(80), SITE(153201)); equal(t242606, ({ 0.0; undefined; })); })); })) ? null : (truthy(get(o_102890, NM(297), SITE(153196))) ? TX(88) : ({ const Value t242602[] = {Value(std::fabs(num(get(o_102890, NM(80), SITE(153195)))))}; call(G.hauls_398, undefined, t242602, uint32_t(1)); })));
}
// function 146027
Value w17480(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_103097 = c.fn->held_()[0]; const Value g_103124 = c.fn->held_()[1];   
return f1946(K2_103097, ({ Value t243485 = get(g_103124, NM(103), SITE(154124)); (num(t243485) - G.SIGN2_2240); }), g_103124);
}
// past 146774
Value w17554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103661 = c[0]; Value g_103662 = c[1]; Value st6_103663 = c[2]; Value s2_103664 = c[3]; 
Value off3_103665 = ({ const Value t244615 = get(st6_103663, NM(442), SITE(155015)); truthy(t244615) ? t244615 : Value(0.0); }); Value len3_103666 = ({ const Value t244616 = get(st6_103663, NM(85), SITE(155016)); truthy(t244616) ? t244616 : Value(4.5); });
if ((less(({ const Value t244617[] = {({ const Value t244618 = get(st6_103663, NM(296), SITE(155017)); truthy(t244618) ? t244618 : Value(0.0); })}; call(G.abs11_4826, undefined, t244617, uint32_t(1)); }), Value(0.3), 3) || less(off3_103665, Value(5.0), 0))) {
return g_103662;
}
double X_103667 = (num(s2_103664) - num(get(get(self, NM(81), SITE(155018)), NM(103), SITE(155019)))); double L5_103668 = ((num(len3_103666) / 2.0) + 0.45); double W9_103669 = 1.25; double e_103670 = (num(get(q2_103661, NM(7), SITE(155020))) - X_103667); double u_103671 = (num(get(q2_103661, NM(171), SITE(155021))) - num(off3_103665)); double side8_103672 = ((u_103671 < 0.0) ? (-1.0) : 1.0); const Value t244619 = listOf(g_103662); Value gx_103673 = element(t244619, 0.0); Value go4_103674 = element(t244619, 1.0);
if (((less(({ const Value t244620[] = {get(q2_103661, NM(7), SITE(155022)), gx_103673}; call(G.min11_4828, undefined, t244620, uint32_t(2)); }), Value((X_103667 + L5_103668)), 1) || less(({ const Value t244621[] = {get(q2_103661, NM(7), SITE(155023)), gx_103673}; call(G.max11_4829, undefined, t244621, uint32_t(2)); }), Value((X_103667 - L5_103668)), 0)) || (((num(go4_103674) - num(off3_103665)) * side8_103672) > W9_103669))) {
return g_103662;
}
if (less(({ const Value t244622[] = {Value(e_103670)}; call(G.abs11_4826, undefined, t244622, uint32_t(1)); }), Value(L5_103668), 0)) {
return ((less(({ const Value t244628[] = {Value((num(go4_103674) - num(off3_103665)))}; call(G.abs11_4826, undefined, t244628, uint32_t(1)); }), Value(W9_103669), 0) && less(({ const Value t244629[] = {Value((num(gx_103673) - X_103667))}; call(G.abs11_4826, undefined, t244629, uint32_t(1)); }), Value(L5_103668), 0)) ? listed({gx_103673, add(off3_103665, Value((side8_103672 * W9_103669)))}) : ((less(({ const Value t244623[] = {Value(u_103671)}; call(G.abs11_4826, undefined, t244623, uint32_t(1)); }), Value(W9_103669), 0) && ({ double t244627 = ({ double t244625 = ((num(len3_103666) / 2.0) + 0.1); (t244625 - num(({ const Value t244624[] = {Value(e_103670)}; call(G.abs11_4826, undefined, t244624, uint32_t(1)); }))); }); (t244627 > (W9_103669 - num(({ const Value t244626[] = {Value(u_103671)}; call(G.abs11_4826, undefined, t244626, uint32_t(1)); })))); })) ? listed({get(q2_103661, NM(7), SITE(155024)), add(off3_103665, Value((side8_103672 * W9_103669)))}) : listed({Value((X_103667 + ((((e_103670 + ((num(gx_103673) - X_103667) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L5_103668 + 0.05)))), get(q2_103661, NM(171), SITE(155025))})));
}
return listed({get(q2_103661, NM(7), SITE(155026)), ((less(({ const Value t244630[] = {Value((num(go4_103674) - num(off3_103665)))}; call(G.abs11_4826, undefined, t244630, uint32_t(1)); }), Value(W9_103669), 0) && less(({ const Value t244631[] = {Value((num(gx_103673) - X_103667))}; call(G.abs11_4826, undefined, t244631, uint32_t(1)); }), Value(L5_103668), 0)) ? add(off3_103665, Value((side8_103672 * W9_103669))) : go4_103674)});
}
// solids 147881
Value w17613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104033 = c[0]; Value K2_104034 = c[1]; Value L5_104035 = c[2]; 
Value beam2_104036 = Value(function(w17614, "beam2", 1, {A3_104033, K2_104034, L5_104035, self}, 2));
for (Walk t245762((truthy(({ const Value t245764 = get(self, NM(1062), SITE(156061)); !truthy(t245764) ? t245764 : Value(!truthy(get(A3_104033, NM(3615), SITE(156062)))); })) ? ({ Arr* t245763 = array(2); spread(t245763, get(self, NM(117), SITE(156058))); t245763->push(get(self, NM(1062), SITE(156059))); Value{t245763}; }) : get(self, NM(117), SITE(156060)))); t245762.next();) { Value q2_104038 = t245762.now();
{
Value o_104039 = get(q2_104038, NM(171), SITE(156063)); Value lit8_104040 = ({ const Value t245766 = (truthy(o_104039) ? ({ const Value t245765[] = {o_104039}; call(beam2_104036, undefined, t245765, uint32_t(1)); }) : get(q2_104038, NM(66), SITE(156064))); set(q2_104038, NM(563), t245766, SITE(156065)); t245766; }); Value brake_104041 = (truthy(({ const Value t245767[] = {get(q2_104038, NM(124), SITE(156068)), lit8_104040}; call(G.dumb_4897, undefined, t245767, uint32_t(2)); })) ? Value(0.0) : (truthy(o_104039) ? Value((less(get(o_104039, NM(392), SITE(156066)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_104038, NM(392), SITE(156067))));
double back6_104042 = (truthy(({ const Value t245768[] = {q2_104038, A3_104033}; call(G.shows2_4906, undefined, t245768, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t245769 = A3_104033; ({ const Value t245770[] = {({ Value t245771 = get(K2_104034, NM(103), SITE(156069)); add(t245771, get(q2_104038, NM(550), SITE(156070))); }), K2_104034, get(q2_104038, NM(7), SITE(156071)), get(q2_104038, NM(493), SITE(156072))}; invoke(t245769, NM(2421), SITE(156073), t245770, uint32_t(4)); }); });
(void)({ const Value t245772 = A3_104033; ({ const Value t245773[] = {get(q2_104038, NM(124), SITE(156074)), listed({get(q2_104038, NM(7), SITE(156075)), get(q2_104038, NM(8), SITE(156076)), get(q2_104038, NM(493), SITE(156077))}), get(q2_104038, NM(60), SITE(156078)), get(q2_104038, NM(380), SITE(156079)), get(q2_104038, NM(374), SITE(156080)), listed({Value((less(lit8_104040, Value(0.1), 1) ? back6_104042 : 0.0)), Value((num(brake_104041) * back6_104042)), lit8_104040}), K2_104034, L5_104035, Value(less(get(q2_104038, NM(550), SITE(156081)), Value(260.0), 1)), get(q2_104038, NM(3383), SITE(156082)), get(q2_104038, NM(171), SITE(156083))}; invoke(t245772, NM(6), SITE(156084), t245773, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t245774 = get(A3_104033, NM(3615), SITE(156085)); !truthy(t245774) ? t245774 : get(self, NM(1062), SITE(156086)); }))) {
{
Value q2_104043 = get(self, NM(1062), SITE(156087));
(void)({ const Value t245775 = A3_104033; ({ const Value t245776[] = {get(K2_104034, NM(103), SITE(156088)), K2_104034, get(q2_104043, NM(7), SITE(156089)), get(q2_104043, NM(493), SITE(156090))}; invoke(t245775, NM(2421), SITE(156091), t245776, uint32_t(4)); }); });
(void)({ const Value t245777 = A3_104033; ({ const Value t245778[] = {get(q2_104043, NM(124), SITE(156092)), listed({get(q2_104043, NM(7), SITE(156093)), get(q2_104043, NM(8), SITE(156094)), get(q2_104043, NM(493), SITE(156095))}), get(q2_104043, NM(60), SITE(156096)), get(q2_104043, NM(380), SITE(156097)), get(q2_104043, NM(374), SITE(156098)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_104034, L5_104035, Value(3.0)}; invoke(t245777, NM(6), SITE(156099), t245778, uint32_t(9)); }); });
}
}
return undefined;
}
// function 149306
Value w17741(const Call& c) { (void)c;   const Value W9_104697 = c.fn->held_()[0];  Value v_104704 = c[0]; 
return Value((num(v_104704) / num(get(W9_104697, NM(617), SITE(157824)))));
}
// P15 149356
Value f17746(Value p_104763, Value O2_104760) { 
return listed({({ Value t247949 = element(p_104763, 0.0); add(t247949, element(O2_104760, 0.0)); }), ({ Value t247950 = element(p_104763, 1.0); add(t247950, element(O2_104760, 1.0)); }), ({ Value t247951 = element(p_104763, 2.0); add(t247951, element(O2_104760, 2.0)); })});
}
// put7 149395
Value w17749(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_104786 = c.fn->held_()[0]; const double sx_104788 = num(c.fn->held_()[1]); const double cx_104787 = num(c.fn->held_()[2]); const Value c2_104791 = c.fn->held_()[3];  Value z_104793 = c[0]; Value o_104794 = c[1]; Value y_104795 = c[2]; Value r4_104796 = c[3]; Value a2_104797 = c[4]; 
return ({ const Value t247999 = self; ({ const Value t248000[] = {listed({({ Value t248002 = ({ Value t248001 = element(e_104786, 0.0); add(t248001, Value((sx_104788 * num(z_104793)))); }); add(t248002, Value((cx_104787 * num(o_104794)))); }), y_104795, Value(({ double t248004 = ({ Value t248003 = element(e_104786, 2.0); (num(t248003) - (cx_104787 * num(z_104793))); }); (t248004 + (sx_104788 * num(o_104794))); }))}), r4_104796, c2_104791, a2_104797, listed({Value(0.0), Value(0.0)})}; invoke(t247999, NM(1044), SITE(158088), t248000, uint32_t(5)); }); });
}
// constructor 149866
Value w17807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t248670 = call(G.sheet6_4962, undefined, nullptr, uint32_t(0)); set(self, NM(158), t248670, SITE(158573)); t248670; });
(void)({ const Value t248671 = call(G.sheet6_4962, undefined, nullptr, uint32_t(0)); set(self, NM(68), t248671, SITE(158574)); t248671; });
(void)({ const Value t248672 = call(G.sheet6_4962, undefined, nullptr, uint32_t(0)); set(self, NM(3700), t248672, SITE(158575)); t248672; });
(void)({ const Value t248673 = call(G.sheet6_4962, undefined, nullptr, uint32_t(0)); set(self, NM(3701), t248673, SITE(158576)); t248673; });
(void)({ const Value t248674 = call(G.sheet6_4962, undefined, nullptr, uint32_t(0)); set(self, NM(456), t248674, SITE(158577)); t248674; });
(void)({ const Value t248675 = call(G.sheet6_4962, undefined, nullptr, uint32_t(0)); set(self, NM(3702), t248675, SITE(158578)); t248675; });
(void)({ const double t248676 = 1.0; set(self, NM(1191), Value(t248676), SITE(158579)); t248676; });
(void)({ const Value t248677 = TX(2); set(self, NM(3703), t248677, SITE(158580)); t248677; });
(void)({ const Value t248678 = construct(G.Clock_4973, nullptr, uint32_t(0)); set(self, NM(2212), t248678, SITE(158581)); t248678; });
(void)({ const Value t248680 = ({ const Value t248679[] = {G.chief_236}; construct(G.Clocks_237, t248679, uint32_t(1)); }); set(self, NM(2358), t248680, SITE(158582)); t248680; });
(void)({ const Value t248681 = TX(2); set(self, NM(1305), t248681, SITE(158583)); t248681; });
(void)({ const double t248682 = 0.0; set(self, NM(81), Value(t248682), SITE(158584)); t248682; });
return self;
}
// function 149886
Value w17810(const Call& c) { (void)c;   const double a2_105173 = num(c.fn->held_()[0]); const Value v_105174 = c.fn->held_()[1]; const Value L5_105172 = c.fn->held_()[2];  Value n3_105176 = c[0]; Value i_105177 = c[1]; 
return Value(({ double t248690 = (num(n3_105176) * a2_105173); (t248690 + ({ Value t248689 = element(v_105174, i_105177); (num(t248689) * (0.035 + (0.05 * num(({ const Value t248688 = get(L5_105172, NM(65), SITE(158588)); truthy(t248688) ? t248688 : Value(0.0); }))))); })); }));
}
// draw 150006
Value w17819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_105171 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_105250 = c[0]; Value box11_105251 = c[1]; Box* q2_105252 = box(c[2]); 
Value E2_105253 = ({ Value t248855 = G.ENDS_940; element(t248855, get(q2_105252->v, NM(1137), SITE(158761))); }); Value C7_105254 = ({ Value t248857; t248857 = ({ const Value t248858 = E2_105253; if (t248858.none()) goto L248856; get(t248858, NM(1573), SITE(158762)); }); L248856: t248857; });
if (!truthy(C7_105254)) {
return Value(false);
}
Value D11_105255 = ({ const Value t248859[] = {get(q2_105252->v, NM(1137), SITE(158763)), C7_105254}; call(G.chief_236, undefined, t248859, uint32_t(2)); });
(void)({ const double t248860 = 0.0; set(self, NM(434), Value(t248860), SITE(158764)); t248860; });
{
Value up6_105293 = ({ double t248880 = ({ Value t248872 = ({ const Value t248861 = get(C7_105254, NM(145), SITE(158765)); truthy(t248861) ? t248861 : Value(0.0); }); Value t248873 = (truthy(({ const Value t248867[] = {box11_105251}; call(G.upright3_4966, undefined, t248867, uint32_t(1)); })) ? Value(0.0) : ({ const Value t248866 = ({ Value t248863; t248863 = ({ const Value t248865 = ({ Value t248864 = G.LIFT2_4977; element(t248864, get(q2_105252->v, NM(1137), SITE(158766))); }); if (t248865.none()) goto L248862; element(t248865, (truthy(get(q2_105252->v, NM(1439), SITE(158767))) ? 0.0 : 1.0)); }); L248862: t248863; }); truthy(t248866) ? t248866 : Value(0.0); })); Jmax(Jmax(num(t248872), num(t248873)), ((({ Value t248871 = get(q2_105252->v, NM(433), SITE(158772)); !equal(t248871, ({ 0.0; undefined; })); }) && !truthy(get(E2_105253, NM(212), SITE(158773)))) ? Jmin(8.0, ({ Value t248870 = ({ double t248869 = ({ Value t248868 = get(q2_105252->v, NM(852), SITE(158768)); (num(t248868) - num(get(box11_105251, NM(8), SITE(158769)))); }); add(Value(t248869), get(q2_105252->v, NM(433), SITE(158770))); }); (num(t248870) / num(get(q2_105252->v, NM(152), SITE(158771)))); })) : 0.0)); }); add(Value(t248880), (truthy(({ const Value t248879[] = {box11_105251}; call(G.upright3_4966, undefined, t248879, uint32_t(1)); })) ? Value(0.0) : ({ const Value t248878 = ({ Value t248875; t248875 = ({ const Value t248877 = ({ Value t248876 = G.MORE4_4978; element(t248876, get(q2_105252->v, NM(1137), SITE(158774))); }); if (t248877.none()) goto L248874; element(t248877, (truthy(get(q2_105252->v, NM(1439), SITE(158775))) ? 0.0 : 1.0)); }); L248874: t248875; }); truthy(t248878) ? t248878 : Value(0.0); }))); });
if (less(up6_105293, Value(0.0), 1)) {
{
double u_105294 = ({ double t248881 = (Jround((num(up6_105293) * 4.0)) / 4.0); (t248881 * num(get(q2_105252->v, NM(152), SITE(158776)))); });
if (({ Value t248882 = get(C7_105254, NM(2913), SITE(158777)); !equal(t248882, ({ 0.0; undefined; })); })) {
(void)({ const double t248884 = Jmax(0.0, ({ double t248883 = (u_105294 / num(get(q2_105252->v, NM(152), SITE(158778)))); (t248883 - num(get(C7_105254, NM(2913), SITE(158779)))); })); set(self, NM(434), Value(t248884), SITE(158780)); t248884; });
}
(void)(q2_105252->v = ({ Obj* t248885 = object(3); copyInto(t248885, q2_105252->v); t248885->put(NM(852), Value((num(get(q2_105252->v, NM(852), SITE(158781))) - u_105294))); t248885->put(NM(527), ({ const Value t248888 = get(q2_105252->v, NM(527), SITE(158782)); !truthy(t248888) ? t248888 : ({ const Value t248886 = get(q2_105252->v, NM(527), SITE(158783)); ({ const Value t248887[] = {Value(function(w17820, "", 1, {Value(u_105294)}, 2))}; invoke(t248886, NM(16), SITE(158784), t248887, uint32_t(1)); }); }); })); Value{t248885}; }));
}
}
}
(void)({ const Value t248889 = get(q2_105252->v, NM(852), SITE(158785)); set(self, NM(852), t248889, SITE(158786)); t248889; });
double mid6_105256 = ({ double t248892 = (num(get(box11_105251, NM(4), SITE(158787))) / 2.0); (t248892 - ({ Value t248891 = ({ const Value t248890[] = {get(q2_105252->v, NM(1137), SITE(158788)), box11_105251, get(q2_105252->v, NM(152), SITE(158789))}; call(G.aside5_4967, undefined, t248890, uint32_t(3)); }); (num(t248891) * num(get(q2_105252->v, NM(152), SITE(158790)))); })); }); Value d_105257 = get(q2_105252->v, NM(2811), SITE(158791)); double W9_105258 = Jround((num(get(box11_105251, NM(4), SITE(158792))) * num(d_105257))); Value at19_105259 = (truthy(get(q2_105252->v, NM(527), SITE(158795))) ? element(get(q2_105252->v, NM(527), SITE(158793)), 1.0) : get(q2_105252->v, NM(852), SITE(158794))); Value tall2_105260 = (truthy(get(q2_105252->v, NM(527), SITE(158800))) ? Value(({ Value t248894 = ({ Value t248893 = get(box11_105251, NM(140), SITE(158796)); add(t248893, element(get(q2_105252->v, NM(527), SITE(158797)), 1.0)); }); (num(t248894) - num(element(get(q2_105252->v, NM(527), SITE(158798)), 0.0))); })) : get(box11_105251, NM(140), SITE(158799))); double H7_105261 = Jround((num(tall2_105260) * num(d_105257))); double k_105262 = (num(get(q2_105252->v, NM(152), SITE(158801))) * num(d_105257)); double hy2_105263 = (num(at19_105259) * num(d_105257)); Value l_105264 = ({ const Value t248895 = get(q2_105252->v, NM(189), SITE(158802)); ({ const Value t248896[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t248895, NM(193), SITE(158803), t248896, uint32_t(1)); }); }); Value now4_105265 = ({ const Value t248897 = global(NM(218), SITE(158804)); invoke(t248897, NM(219), SITE(158805), nullptr, uint32_t(0)); }); double glow4_105266 = ({ Value t248903 = ({ const Value t248900 = get(q2_105252->v, NM(197), SITE(158806)); truthy(t248900) ? t248900 : Value((truthy(({ const Value t248898 = G.SELF2_4981; ({ const Value t248899[] = {get(q2_105252->v, NM(1137), SITE(158807))}; invoke(t248898, NM(84), SITE(158808), t248899, uint32_t(1)); }); })) ? 1.0 : 0.0)); }); (num(t248903) * num(({ const Value t248901[] = {Value((num(({ const Value t248902 = get(get(q2_105252->v, NM(189), SITE(158809)), NM(65), SITE(158810)); truthy(t248902) ? t248902 : Value(0.0); })) * 1.5))}; call(G.clamp15_4961, undefined, t248901, uint32_t(1)); }))); }); double burn2_105267 = (truthy(get(q2_105252->v, NM(197), SITE(158811))) ? 1.0 : 0.0); double glow22_105268 = (truthy(({ const Value t248904 = get(q2_105252->v, NM(197), SITE(158812)); truthy(t248904) ? t248904 : get(get(G.SEEN_178, NM(133), SITE(158813)), NM(1487), SITE(158814)); })) ? 0.85 : 0.0); Value O2_105269 = get(self, NM(2358), SITE(158815));
(void)({ const Value t248905 = O2_105269; ({ const Value t248906[] = {get(q2_105252->v, NM(1137), SITE(158816)), get(q2_105252->v, NM(2431), SITE(158817)), ({ const Value t248907 = get(q2_105252->v, NM(2006), SITE(158818)); truthy(t248907) ? t248907 : Value(1.0); }), C7_105254}; invoke(t248905, NM(76), SITE(158819), t248906, uint32_t(4)); }); });
Value tight2_105270 = ({ const Value t248910 = ({ const Value t248909 = get(q2_105252->v, NM(1439), SITE(158820)); !truthy(t248909) ? t248909 : Value(!truthy(({ const Value t248908[] = {box11_105251}; call(G.upright3_4966, undefined, t248908, uint32_t(1)); }))); }); !truthy(t248910) ? t248910 : Value(!truthy(get(E2_105253, NM(212), SITE(158821)))); }); Value hid_105271 = (truthy(tight2_105270) ? Value(function(w17821, "", 1, {Value(reinterpret_cast<uint64_t>(q2_105252), 0), box11_105251, C7_105254, Value(mid6_105256)}, 2)) : null); Value base11_105272 = ({ const Value t248919 = listed({tight2_105270, get(self, NM(434), SITE(158822)), get(q2_105252->v, NM(1137), SITE(158823)), get(q2_105252->v, NM(1136), SITE(158824)), Value(W9_105258), Value(H7_105261), Value(Jround(hy2_105263)), ({ const Value t248911 = Value(k_105262); ({ const Value t248912[] = {Value(2.0)}; invoke(t248911, NM(437), SITE(158825), t248912, uint32_t(1)); }); }), get(get(q2_105252->v, NM(193), SITE(158826)), NM(186), SITE(158827)), ({ const Value t248914 = ({ const Value t248913 = get(get(q2_105252->v, NM(193), SITE(158828)), NM(13), SITE(158829)); truthy(t248913) ? t248913 : get(get(q2_105252->v, NM(193), SITE(158830)), NM(760), SITE(158831)); }); truthy(t248914) ? t248914 : TX(2); }), get(O2_105269, NM(221), SITE(158832)), ({ const Value t248915 = O2_105269; ({ const Value t248916[] = {get(q2_105252->v, NM(174), SITE(158833)), Value(0.0)}; invoke(t248915, NM(986), SITE(158834), t248916, uint32_t(2)); }); }), Value(({ const double t248918 = Jround((num(({ const Value t248917 = get(q2_105252->v, NM(613), SITE(158835)); truthy(t248917) ? t248917 : Value(0.0); })) * 3.0)); set(self, NM(613), Value(t248918), SITE(158836)); t248918; }))}); invoke(t248919, NM(17), SITE(158837), nullptr, uint32_t(0)); }); Value key7_105273 = add(base11_105272, Value(Jround((glow4_105266 * 8.0)))); Value key22_105274 = ({ Value t248924 = add(add(add(base11_105272, TX(254)), Value(glow22_105268)), TX(254)); add(t248924, ({ const Value t248923 = ({ Value t248921; t248921 = ({ const Value t248922 = get(q2_105252->v, NM(3707), SITE(158838)); if (t248922.none()) goto L248920; get(t248922, NM(2342), SITE(158839)); }); L248920: t248921; }); truthy(t248923) ? t248923 : Value(0.0); })); }); bool far8_105275 = (!truthy(get(self, NM(117), SITE(158840))) || (({ double t248929 = ({ double t248927 = std::fabs(({ Value t248925 = element(l_105264, 0.0); (num(t248925) - num(element(get(self, NM(117), SITE(158841)), 0.0))); })); (t248927 + std::fabs(({ Value t248926 = element(l_105264, 1.0); (num(t248926) - num(element(get(self, NM(117), SITE(158842)), 1.0))); }))); }); (t248929 + std::fabs(({ Value t248928 = element(l_105264, 2.0); (num(t248928) - num(element(get(self, NM(117), SITE(158843)), 2.0))); }))); }) > 5.0)); Value other2_105276 = ({ const Value t248933 = get(q2_105252->v, NM(1499), SITE(158844)); !truthy(t248933) ? t248933 : ({ const bool t248932 = !truthy(get(self, NM(3706), SITE(158845))); t248932 ? Value(t248932) : ({ const bool t248931 = ((((num(now4_105265) - num(get(self, NM(81), SITE(158846)))) > 1500.0) && less(get(self, NM(1191), SITE(158847)), Value(1.0), 3)) && !less(get(q2_105252->v, NM(176), SITE(158848)), Value(0.004), 1)); !t248931 ? Value(t248931) : ({ const Value t248930[] = {get(q2_105252->v, NM(1499), SITE(158849)), get(self, NM(3706), SITE(158850))}; call(G.unlike_4980, undefined, t248930, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t248936 = (!equal(get(self, NM(1431), SITE(158851)), Value(burn2_105267)) && equal(get(self, NM(481), SITE(158852)), base11_105272)); !t248936 ? Value(t248936) : ({ const bool t248935 = !equal(key7_105273, get(self, NM(1305), SITE(158853))); t248935 ? Value(t248935) : ({ const Value t248934 = get(self, NM(3703), SITE(158854)); !truthy(t248934) ? t248934 : Value(!equal(key22_105274, get(self, NM(3703), SITE(158855)))); }); }); }))) {
{
(void)({ const Value t248937 = self; ({ const Value t248938[] = {get(self, NM(456), SITE(158856)), get(self, NM(158), SITE(158857)), get(self, NM(3700), SITE(158858)), ({ const Value t248939[] = {({ const Value t248940 = get(q2_105252->v, NM(176), SITE(158859)); truthy(t248940) ? t248940 : Value(0.0); })}; call(G.clamp15_4961, undefined, t248939, uint32_t(1)); })}; invoke(t248937, NM(400), SITE(158860), t248938, uint32_t(4)); }); });
(void)({ const Value t248941 = self; ({ const Value t248942[] = {get(self, NM(3702), SITE(158861)), get(self, NM(68), SITE(158862)), get(self, NM(3701), SITE(158863)), ({ const Value t248943[] = {({ const Value t248944 = get(q2_105252->v, NM(176), SITE(158864)); truthy(t248944) ? t248944 : Value(0.0); })}; call(G.clamp15_4961, undefined, t248943, uint32_t(1)); })}; invoke(t248941, NM(400), SITE(158865), t248942, uint32_t(4)); }); });
(void)({ const double t248945 = 0.0; set(self, NM(1191), Value(t248945), SITE(158866)); t248945; });
(void)({ const Value t248947 = ({ const Value t248946 = O2_105269; invoke(t248946, NM(3708), SITE(158867), nullptr, uint32_t(0)); }); set(self, NM(3709), t248947, SITE(158868)); t248947; });
}
}
(void)({ const double t248948 = burn2_105267; set(self, NM(1431), Value(t248948), SITE(158869)); t248948; });
(void)({ const Value t248949 = base11_105272; set(self, NM(481), t248949, SITE(158870)); t248949; });
double fresh5_105277 = 0.0;
if (truthy(({ const Value t248951 = ({ const bool t248950 = !equal(key7_105273, get(self, NM(1305), SITE(158871))); t248950 ? Value(t248950) : other2_105276; }); truthy(t248951) ? t248951 : Value((far8_105275 && ((num(now4_105265) - num(get(self, NM(81), SITE(158872)))) > 90.0))); }))) {
{
(void)({ const Value t248952 = key7_105273; set(self, NM(1305), t248952, SITE(158873)); t248952; });
(void)({ const Value t248953 = get(q2_105252->v, NM(1499), SITE(158874)); set(self, NM(3706), t248953, SITE(158875)); t248953; });
(void)({ const Value t248954 = l_105264; set(self, NM(117), t248954, SITE(158876)); t248954; });
(void)({ const Value t248955 = now4_105265; set(self, NM(81), t248955, SITE(158877)); t248955; });
(void)(fresh5_105277 = 1.0);
(void)({ const Value t248956 = self; ({ const Value t248957[] = {Value(W9_105258), Value(H7_105261), Value(k_105262), Value(hy2_105263), get(q2_105252->v, NM(1137), SITE(158878)), get(q2_105252->v, NM(193), SITE(158879)), get(q2_105252->v, NM(189), SITE(158880)), made(SHAPE(2438), {get(q2_105252->v, NM(1136), SITE(158881)), Value(glow4_105266), Value(double((({ Value t248958 = get(get(q2_105252->v, NM(174), SITE(158882)), NM(449), SITE(158883)); equal(t248958, ({ 0.0; undefined; })); }) || less(get(get(q2_105252->v, NM(174), SITE(158884)), NM(449), SITE(158885)), Value(0.0), 1)))), get(q2_105252->v, NM(152), SITE(158886)), hid_105271}), Value((mid6_105256 * num(d_105257)))}; invoke(t248956, NM(3710), SITE(158887), t248957, uint32_t(9)); }); });
(void)({ const Value t248960 = ({ const Value t248959 = O2_105269; invoke(t248959, NM(3708), SITE(158888), nullptr, uint32_t(0)); }); set(self, NM(3711), t248960, SITE(158889)); t248960; });
}
}
Value under__105278 = (truthy(get(q2_105252->v, NM(1314), SITE(158891))) ? ({ const Value t248961[] = {({ const Value t248962 = get(q2_105252->v, NM(176), SITE(158890)); truthy(t248962) ? t248962 : Value(0.0); })}; call(G.clamp15_4961, undefined, t248961, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t248965 = ({ const Value t248963 = get(q2_105252->v, NM(1314), SITE(158892)); !truthy(t248963) ? t248963 : Value(!equal(get(self, NM(3703), SITE(158893)), key22_105274)); }); !truthy(t248965) ? t248965 : Value(!truthy(({ const double t248964 = fresh5_105277; !truthy(t248964) ? Value(t248964) : Value(less(get(self, NM(1191), SITE(158894)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t248966 = key22_105274; set(self, NM(3703), t248966, SITE(158895)); t248966; });
(void)({ const Value t248967 = self; ({ const Value t248968[] = {Value(W9_105258), Value(H7_105261), Value(k_105262), Value(hy2_105263), get(q2_105252->v, NM(1137), SITE(158896)), get(q2_105252->v, NM(193), SITE(158897)), get(q2_105252->v, NM(3707), SITE(158898)), made(SHAPE(2438), {get(q2_105252->v, NM(1136), SITE(158899)), Value(glow22_105268), Value(double((({ Value t248969 = get(get(q2_105252->v, NM(174), SITE(158900)), NM(449), SITE(158901)); equal(t248969, ({ 0.0; undefined; })); }) || less(get(get(q2_105252->v, NM(174), SITE(158902)), NM(449), SITE(158903)), Value(0.0), 1)))), get(q2_105252->v, NM(152), SITE(158904)), hid_105271}), Value((mid6_105256 * num(d_105257))), get(self, NM(3700), SITE(158905)), get(self, NM(3701), SITE(158906)), ({ const Value t248970 = get(q2_105252->v, NM(1499), SITE(158907)); !truthy(t248970) ? t248970 : G.UNDER4_4979; })}; invoke(t248967, NM(3710), SITE(158908), t248968, uint32_t(12)); }); });
(void)({ const Value t248972 = ({ const Value t248971 = O2_105269; invoke(t248971, NM(3708), SITE(158909), nullptr, uint32_t(0)); }); set(self, NM(3712), t248972, SITE(158910)); t248972; });
}
} else {
if (truthy(({ const bool t248973 = !truthy(get(q2_105252->v, NM(1314), SITE(158911))); !t248973 ? Value(t248973) : get(self, NM(3703), SITE(158912)); }))) {
{
(void)({ const Value t248974 = TX(2); set(self, NM(3703), t248974, SITE(158913)); t248974; });
(void)({ Value t248981 = get(self, NM(3700), SITE(158920)); ({ const double t248980 = ({ Value t248979 = get(self, NM(3700), SITE(158918)); ({ const double t248978 = ({ Value t248977 = get(self, NM(3701), SITE(158916)); ({ const double t248976 = ({ const double t248975 = 1.0; set(get(self, NM(3701), SITE(158914)), NM(42), Value(t248975), SITE(158915)); t248975; }); set(t248977, NM(29), Value(t248976), SITE(158917)); t248976; }); }); set(t248979, NM(42), Value(t248978), SITE(158919)); t248978; }); }); set(t248981, NM(29), Value(t248980), SITE(158921)); t248980; }); });
}
}
}
bool two11_105279 = (less(under__105278, Value(0.004), 1) && equal(get(self, NM(3703), SITE(158922)), key22_105274)); bool ready7_105280 = (!less(under__105278, Value(0.004), 1) || two11_105279);
if ((less(get(self, NM(1191), SITE(158923)), Value(1.0), 0) && ready7_105280)) {
{
(void)({ const double t248983 = Jmin(1.0, num(({ Value t248982 = get(self, NM(1191), SITE(158924)); add(t248982, Value((Jmax(num(get(q2_105252->v, NM(2637), SITE(158925))), 0.004) / 0.3))); }))); set(self, NM(1191), Value(t248983), SITE(158926)); t248983; });
if (less(get(self, NM(1191), SITE(158927)), Value(1.0), 3)) {
(void)({ Value t248990 = get(self, NM(456), SITE(158934)); ({ const double t248989 = ({ Value t248988 = get(self, NM(456), SITE(158932)); ({ const double t248987 = ({ Value t248986 = get(self, NM(3702), SITE(158930)); ({ const double t248985 = ({ const double t248984 = 1.0; set(get(self, NM(3702), SITE(158928)), NM(42), Value(t248984), SITE(158929)); t248984; }); set(t248986, NM(29), Value(t248985), SITE(158931)); t248985; }); }); set(t248988, NM(42), Value(t248987), SITE(158933)); t248987; }); }); set(t248990, NM(29), Value(t248989), SITE(158935)); t248989; }); });
}
}
}
Value f__105281 = get(self, NM(1191), SITE(158936)); Value all6_105282 = ({ const Value t248991 = get(q2_105252->v, NM(375), SITE(158937)); !t248991.none() ? t248991 : Value(1.0); });
if (truthy(get(self, NM(3711), SITE(158938)))) {
{
(void)({ const Value t248992 = O2_105269; ({ const Value t248993[] = {get(self, NM(3711), SITE(158939)), (two11_105279 ? get(self, NM(3712), SITE(158940)) : null), under__105278}; invoke(t248992, NM(168), SITE(158941), t248993, uint32_t(3)); }); });
if (truthy(({ const bool t248994 = less(f__105281, Value(1.0), 0); !t248994 ? Value(t248994) : get(self, NM(3709), SITE(158942)); }))) {
(void)({ const Value t248995 = O2_105269; ({ const Value t248996[] = {get(self, NM(3709), SITE(158943)), ({ const Value t248997 = O2_105269; invoke(t248997, NM(3708), SITE(158944), nullptr, uint32_t(0)); }), f__105281}; invoke(t248995, NM(168), SITE(158945), t248996, uint32_t(3)); }); });
}
}
}
Value K2_105283 = get(self, NM(2212), SITE(158946));
(void)({ const Value t248998 = get(D11_105255, NM(2170), SITE(158947)); set(K2_105283, NM(212), t248998, SITE(158948)); t248998; });
if (({ Value t249003 = get(self, NM(83), SITE(158949)); !equal(t249003, ({ Value t249002 = add(get(q2_105252->v, NM(1137), SITE(158950)), TX(254)); add(t249002, ({ Value t249000; t249000 = ({ const Value t249001 = get(q2_105252->v, NM(2431), SITE(158951)); if (t249001.none()) goto L248999; get(t249001, NM(2005), SITE(158952)); }); L248999: t249000; })); })); })) {
{
(void)({ const Value t249008 = ({ Value t249007 = add(get(q2_105252->v, NM(1137), SITE(158953)), TX(254)); add(t249007, ({ Value t249005; t249005 = ({ const Value t249006 = get(q2_105252->v, NM(2431), SITE(158954)); if (t249006.none()) goto L249004; get(t249006, NM(2005), SITE(158955)); }); L249004: t249005; })); }); set(self, NM(83), t249008, SITE(158956)); t249008; });
(void)({ const Value t249009 = K2_105283; ({ const Value t249010[] = {get(q2_105252->v, NM(2431), SITE(158957)), ({ const Value t249011 = get(q2_105252->v, NM(2006), SITE(158958)); truthy(t249011) ? t249011 : Value(1.0); })}; invoke(t249009, NM(2527), SITE(158959), t249010, uint32_t(2)); }); });
}
}
double wide4_105284 = ({ double t249012 = (num(get(D11_105255, NM(61), SITE(158960))) * 2.0); (t249012 * num(get(q2_105252->v, NM(152), SITE(158961)))); }); double over25_105285 = (equal(get(K2_105283, NM(15), SITE(158962)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t249013 = K2_105283; ({ const Value t249014[] = {Value(Jmin(520.0, ((wide4_105284 * over25_105285) * Jmin(3.0, (num(d_105257) * 1.25)))))}; invoke(t249013, NM(111), SITE(158963), t249014, uint32_t(1)); }); });
(void)({ const Value t249015 = get(G.SEEN_178, NM(814), SITE(158964)); set(K2_105283, NM(814), t249015, SITE(158965)); t249015; });
(void)({ const Value t249016 = get(G.SEEN_178, NM(424), SITE(158966)); set(K2_105283, NM(424), t249016, SITE(158967)); t249016; });
(void)({ const Value t249017 = null; set(K2_105283, NM(146), t249017, SITE(158968)); t249017; });
(void)({ const Value t249018 = K2_105283; ({ const Value t249019[] = {get(q2_105252->v, NM(174), SITE(158969)), G.SEEN_178, get(q2_105252->v, NM(2637), SITE(158970))}; invoke(t249018, NM(451), SITE(158971), t249019, uint32_t(3)); }); });
(void)({ const Value t249020 = x_105250; invoke(t249020, NM(35), SITE(158972), nullptr, uint32_t(0)); });
(void)({ const Value t249022 = ({ const Value t249021 = get(q2_105252->v, NM(375), SITE(158973)); !t249021.none() ? t249021 : Value(1.0); }); set(x_105250, NM(30), t249022, SITE(158974)); t249022; });
(void)({ const bool t249023 = true; set(x_105250, NM(1254), Value(t249023), SITE(158975)); t249023; });
(void)({ const Value t249024 = x_105250; invoke(t249024, NM(119), SITE(158976), nullptr, uint32_t(0)); });
(void)({ const Value t249025 = x_105250; ({ const Value t249026[] = {get(box11_105251, NM(7), SITE(158977)), get(box11_105251, NM(8), SITE(158978)), get(box11_105251, NM(4), SITE(158979)), get(box11_105251, NM(140), SITE(158980))}; invoke(t249025, NM(120), SITE(158981), t249026, uint32_t(4)); }); });
(void)({ const Value t249027 = x_105250; invoke(t249027, NM(121), SITE(158982), nullptr, uint32_t(0)); });

(void)({ Value t249029 = get(self, NM(158), SITE(158983)); Value t249030 = get(self, NM(3700), SITE(158984)); Value t249031 = get(self, NM(456), SITE(158985)); Value t249032 = get(box11_105251, NM(7), SITE(158986)); double t249033 = (num(({ Value t249028 = get(box11_105251, NM(8), SITE(158987)); add(t249028, get(q2_105252->v, NM(852), SITE(158988))); })) - num(at19_105259)); f17822(t249029, t249030, t249031, t249032, t249033, get(box11_105251, NM(4), SITE(158989)), tall2_105260, f__105281, x_105250, all6_105282, two11_105279, under__105278); });
if (((less(get(q2_105252->v, NM(1267), SITE(158990)), Value(0.03), 1) && !truthy(get(E2_105253, NM(212), SITE(158991)))) && equal(all6_105282, Value(1.0)))) {
{
(void)({ const Value t249034 = x_105250; invoke(t249034, NM(35), SITE(158992), nullptr, uint32_t(0)); });
(void)({ const Value t249035 = x_105250; ({ const Value t249036[] = {({ const Value t249037 = self; ({ const Value t249038[] = {q2_105252->v, D11_105255, Value(mid6_105256), box11_105251}; invoke(t249037, NM(284), SITE(158993), t249038, uint32_t(4)); }); }), TX(194)}; invoke(t249035, NM(121), SITE(158994), t249036, uint32_t(2)); }); });
(void)({ const Value t249039 = TX(742); set(x_105250, NM(517), t249039, SITE(158995)); t249039; });
(void)({ const double t249040 = Jmin(1.0, (1.1 * num(get(q2_105252->v, NM(1267), SITE(158996))))); set(x_105250, NM(30), Value(t249040), SITE(158997)); t249040; });
(void)({ const Value t249041 = x_105250; ({ const Value t249042[] = {get(self, NM(158), SITE(158998)), get(box11_105251, NM(7), SITE(158999)), Value((num(({ Value t249043 = get(box11_105251, NM(8), SITE(159000)); add(t249043, get(q2_105252->v, NM(852), SITE(159001))); })) - num(at19_105259))), get(box11_105251, NM(4), SITE(159002)), tall2_105260}; invoke(t249041, NM(47), SITE(159003), t249042, uint32_t(5)); }); });
(void)({ const Value t249044 = x_105250; invoke(t249044, NM(40), SITE(159004), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_105252->v, NM(2939), SITE(159005)))) {
(void)({ const Value t249045 = get(q2_105252->v, NM(2939), SITE(159006)); ({ const Value t249046[] = {x_105250, made(SHAPE(2439), {add(get(box11_105251, NM(7), SITE(159007)), Value(mid6_105256)), ({ Value t249047 = get(box11_105251, NM(8), SITE(159008)); add(t249047, get(q2_105252->v, NM(852), SITE(159009))); }), get(q2_105252->v, NM(152), SITE(159010)), get(q2_105252->v, NM(189), SITE(159011))})}; invoke(t249045, NM(159), SITE(159012), t249046, uint32_t(2)); }); });
}
if (truthy(({ const Value t249055 = ({ const Value t249054 = ({ Value t249049; t249049 = ({ const Value t249050 = get(q2_105252->v, NM(1499), SITE(159013)); if (t249050.none()) goto L249048; get(t249050, NM(1015), SITE(159014)); }); L249048: t249049; }); !truthy(t249054) ? t249054 : ({ Value t249052; t249052 = ({ const Value t249053 = get(self, NM(2505), SITE(159015)); if (t249053.none()) goto L249051; lengthOf(t249053, SITE(159016)); }); L249051: t249052; }); }); !truthy(t249055) ? t249055 : Value(equal(all6_105282, Value(1.0))); }))) {
{
double t_105304 = (truthy(get(C7_105254, NM(1304), SITE(159017))) ? (-1.0) : 1.0);
(void)({ const Value t249056 = x_105250; invoke(t249056, NM(35), SITE(159018), nullptr, uint32_t(0)); });
(void)({ const Value t249057 = x_105250; ({ const Value t249058[] = {add(get(box11_105251, NM(7), SITE(159019)), Value(mid6_105256)), ({ Value t249059 = get(box11_105251, NM(8), SITE(159020)); add(t249059, get(q2_105252->v, NM(852), SITE(159021))); })}; invoke(t249057, NM(187), SITE(159022), t249058, uint32_t(2)); }); });
(void)({ const Value t249060 = x_105250; ({ const Value t249061[] = {Value((num(get(q2_105252->v, NM(152), SITE(159023))) * t_105304)), Value((-num(get(q2_105252->v, NM(152), SITE(159024)))))}; invoke(t249060, NM(188), SITE(159025), t249061, uint32_t(2)); }); });
(void)({ const Value t249062 = x_105250; ({ const Value t249063[] = {Value(0.0), Value((-num(get(self, NM(434), SITE(159026)))))}; invoke(t249062, NM(187), SITE(159027), t249063, uint32_t(2)); }); });
(void)({ Value t249066 = ({ const Value t249064 = get(self, NM(2505), SITE(159028)); ({ const Value t249065[] = {Value(function(w17823, "", 1, {}, 2))}; invoke(t249064, NM(70), SITE(159029), t249065, uint32_t(1)); }); }); Value t249067 = get(get(q2_105252->v, NM(1499), SITE(159030)), NM(1015), SITE(159031)); f5335(x_105250, t249066, t249067, (less(get(q2_105252->v, NM(176), SITE(159033)), Value(0.5), 1) ? G.UNDER4_4979 : get(q2_105252->v, NM(1499), SITE(159032))), t_105304); });
(void)({ const Value t249068 = x_105250; invoke(t249068, NM(40), SITE(159034), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C7_105254, NM(2343), SITE(159035)))) {
{
(void)({ const Value t249069 = x_105250; invoke(t249069, NM(35), SITE(159036), nullptr, uint32_t(0)); });
(void)({ const Value t249070 = x_105250; ({ const Value t249071[] = {add(get(box11_105251, NM(7), SITE(159037)), Value(mid6_105256)), ({ Value t249072 = get(box11_105251, NM(8), SITE(159038)); add(t249072, get(q2_105252->v, NM(852), SITE(159039))); })}; invoke(t249070, NM(187), SITE(159040), t249071, uint32_t(2)); }); });
(void)({ const Value t249073 = x_105250; ({ const Value t249074[] = {get(q2_105252->v, NM(152), SITE(159041)), get(q2_105252->v, NM(152), SITE(159042))}; invoke(t249073, NM(188), SITE(159043), t249074, uint32_t(2)); }); });
(void)({ Value t249075 = get(C7_105254, NM(2343), SITE(159044)); Value t249076 = get(q2_105252->v, NM(174), SITE(159045)); bool t249077 = less(get(K2_105283, NM(665), SITE(159046)), Value(0.3), 1); f364(x_105250, t249075, t249076, t249077, get(q2_105252->v, NM(197), SITE(159047))); });
(void)({ const Value t249078 = x_105250; invoke(t249078, NM(40), SITE(159048), nullptr, uint32_t(0)); });
}
}
Value own9_105287 = made(SHAPE(2440), {get(q2_105252->v, NM(488), SITE(159049)), get(q2_105252->v, NM(152), SITE(159050)), Value(k_105262), hid_105271});
(void)({ const Value t249079 = x_105250; invoke(t249079, NM(35), SITE(159051), nullptr, uint32_t(0)); });
(void)({ const Value t249080 = x_105250; ({ const Value t249081[] = {add(get(box11_105251, NM(7), SITE(159052)), Value(mid6_105256)), ({ Value t249082 = get(box11_105251, NM(8), SITE(159053)); add(t249082, get(q2_105252->v, NM(852), SITE(159054))); })}; invoke(t249080, NM(187), SITE(159055), t249081, uint32_t(2)); }); });
(void)({ const Value t249083 = x_105250; ({ const Value t249084[] = {get(q2_105252->v, NM(152), SITE(159056)), get(q2_105252->v, NM(152), SITE(159057))}; invoke(t249083, NM(188), SITE(159058), t249084, uint32_t(2)); }); });
(void)({ const Value t249085 = O2_105269; ({ const Value t249086[] = {x_105250, get(q2_105252->v, NM(174), SITE(159059)), get(q2_105252->v, NM(2637), SITE(159060)), own9_105287}; invoke(t249085, NM(1015), SITE(159061), t249086, uint32_t(4)); }); });
(void)({ const Value t249087 = x_105250; invoke(t249087, NM(40), SITE(159062), nullptr, uint32_t(0)); });
Value cx_105288 = ({ Value t249089 = add(get(box11_105251, NM(7), SITE(159063)), Value(mid6_105256)); add(t249089, Value(({ Value t249088 = get(D11_105255, NM(7), SITE(159064)); (num(t249088) * num(get(q2_105252->v, NM(152), SITE(159065)))); }))); }); double cy_105289 = ({ Value t249092 = ({ Value t249090 = get(box11_105251, NM(8), SITE(159066)); add(t249090, get(q2_105252->v, NM(852), SITE(159067))); }); (num(t249092) - ({ Value t249091 = get(D11_105255, NM(8), SITE(159068)); (num(t249091) * num(get(q2_105252->v, NM(152), SITE(159069)))); })); }); double r4_105290 = (wide4_105284 / 2.0);
(void)({ const Value t249099 = ({ Arr* t249093 = array(2); spread(t249093, (equal(get(q2_105252->v, NM(1137), SITE(159071)), Value(13.0)) ? ({ const Value t249094 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t249095[] = {Value(function(w17824, "", 1, {cx_105288, Value(reinterpret_cast<uint64_t>(q2_105252), 0), Value(cy_105289)}, 2))}; invoke(t249094, NM(16), SITE(159070), t249095, uint32_t(1)); }); }) : listed({listed({cx_105288, Value(cy_105289), Value(r4_105290)})}))); spread(t249093, ({ const Value t249097 = ({ const Value t249096[] = {get(q2_105252->v, NM(1137), SITE(159072))}; call(G.large_227, undefined, t249096, uint32_t(1)); }); ({ const Value t249098[] = {Value(function(w17825, "", 1, {cx_105288, D11_105255, Value(reinterpret_cast<uint64_t>(q2_105252), 0), Value(cy_105289)}, 2))}; invoke(t249097, NM(16), SITE(159073), t249098, uint32_t(1)); }); })); Value{t249093}; }); set(self, NM(1022), t249099, SITE(159074)); t249099; });
(void)({ const Value t249105 = ({ const Value t249103 = (truthy(({ const Value t249102[] = {box11_105251}; call(G.upright3_4966, undefined, t249102, uint32_t(1)); })) ? Value(array()) : ({ const Value t249101 = ({ Value t249100 = G.KNOBS_4982; element(t249100, get(q2_105252->v, NM(1137), SITE(159075))); }); truthy(t249101) ? t249101 : Value(array()); })); ({ const Value t249104[] = {Value(function(w17826, "", 1, {cx_105288, D11_105255, Value(reinterpret_cast<uint64_t>(q2_105252), 0), Value(cy_105289)}, 2))}; invoke(t249103, NM(16), SITE(159076), t249104, uint32_t(1)); }); }); set(self, NM(3713), t249105, SITE(159077)); t249105; });
(void)({ const Value t249109 = ({ const Value t249107 = ({ const Value t249106[] = {get(q2_105252->v, NM(1137), SITE(159078)), C7_105254}; call(G.small_231, undefined, t249106, uint32_t(2)); }); ({ const Value t249108[] = {Value(function(w17827, "", 1, {box11_105251, Value(mid6_105256), Value(reinterpret_cast<uint64_t>(q2_105252), 0)}, 2))}; invoke(t249107, NM(16), SITE(159079), t249108, uint32_t(1)); }); }); set(self, NM(3714), t249109, SITE(159080)); t249109; });
{
Value f3_105316 = ({ const Value t249110[] = {get(q2_105252->v, NM(1137), SITE(159081)), C7_105254}; call(G.tank_233, undefined, t249110, uint32_t(2)); });
(void)({ const bool t249114 = ((!!truthy(f3_105316) && ((mid6_105256 + ({ Value t249111 = element(f3_105316, 0.0); (num(t249111) * num(get(q2_105252->v, NM(152), SITE(159082)))); })) > (-2.0))) && ({ double t249113 = (mid6_105256 + ({ Value t249112 = element(f3_105316, 1.0); (num(t249112) * num(get(q2_105252->v, NM(152), SITE(159083)))); })); less(Value(t249113), add(get(box11_105251, NM(4), SITE(159084)), Value(2.0)), 0); })); set(self, NM(710), Value(t249114), SITE(159085)); t249114; });
}
if (!truthy(get(D11_105255, NM(150), SITE(159086)))) {
(void)({ const Value t249115 = self; ({ const Value t249116[] = {x_105250, K2_105283, cx_105288, Value(cy_105289), Value(r4_105290), Value(over25_105285)}; invoke(t249115, NM(2291), SITE(159087), t249116, uint32_t(6)); }); });
}
if (truthy(({ const bool t249117 = equal(get(q2_105252->v, NM(1137), SITE(159088)), Value(1.0)); !t249117 ? Value(t249117) : get(D11_105255, NM(61), SITE(159089)); }))) {
{
double s2_105317 = (r4_105290 / 77.2);
(void)({ const Value t249118 = x_105250; invoke(t249118, NM(35), SITE(159090), nullptr, uint32_t(0)); });
(void)({ const Value t249119 = x_105250; ({ const Value t249120[] = {cx_105288, Value((cy_105289 + (20.0 * s2_105317)))}; invoke(t249119, NM(187), SITE(159091), t249120, uint32_t(2)); }); });
(void)({ const Value t249121 = x_105250; ({ const Value t249122[] = {Value(s2_105317), Value(s2_105317)}; invoke(t249121, NM(188), SITE(159092), t249122, uint32_t(2)); }); });
Value p_105318 = ({ const Value t249123[] = {x_105250, Value(s2_105317)}; construct(G.Pen_147, t249123, uint32_t(2)); });
(void)({ const Value t249127 = ({ const Value t249126 = get(G.SEEN_178, NM(133), SITE(159093)); !truthy(t249126) ? t249126 : Value(less(({ const Value t249124 = global(NM(14), SITE(159094)); ({ Arr* t249125 = array(1); spread(t249125, get(get(G.SEEN_178, NM(133), SITE(159095)), NM(756), SITE(159096))); const Value t249125r = invoke(t249124, NM(130), SITE(159097), t249125->a, uint32_t(t249125->n)); keep(t249125); t249125r; }); }), Value(0.5), 0)); }); set(p_105318, NM(607), t249127, SITE(159098)); t249127; });
(void)({ const Value t249128 = p_105318; ({ const Value t249129[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t249130 = p_105318; ({ const Value t249131[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t249130, NM(1847), SITE(159099), t249131, uint32_t(3)); }); }), TX(5519)}; invoke(t249128, NM(581), SITE(159100), t249129, uint32_t(4)); }); });
(void)({ const Value t249132 = p_105318; ({ const Value t249133[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(6197), get(K2_105283, NM(224), SITE(159101)), TX(5858)}; invoke(t249132, NM(133), SITE(159102), t249133, uint32_t(6)); }); });
(void)({ const Value t249134 = x_105250; invoke(t249134, NM(40), SITE(159103), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_105252->v, NM(1137), SITE(159104)), Value(12.0))) {
{
(void)({ const Value t249135 = x_105250; invoke(t249135, NM(35), SITE(159105), nullptr, uint32_t(0)); });
(void)({ const Value t249136 = x_105250; ({ const Value t249137[] = {cx_105288, Value(cy_105289)}; invoke(t249136, NM(187), SITE(159106), t249137, uint32_t(2)); }); });
double s2_105319 = (r4_105290 / 100.0); Value p_105320 = ({ const Value t249138[] = {x_105250, Value(s2_105319)}; construct(G.Pen_147, t249138, uint32_t(2)); }); Value t_105321 = ({ const Value t249139 = get(q2_105252->v, NM(174), SITE(159107)); truthy(t249139) ? t249139 : Value(object()); }); bool go4_105322 = !!truthy(get(t_105321, NM(449), SITE(159108))); bool all7_105323 = less(get(K2_105283, NM(665), SITE(159109)), Value(0.0), 1);
(void)({ const Value t249140 = x_105250; ({ const Value t249141[] = {Value(s2_105319), Value(s2_105319)}; invoke(t249140, NM(188), SITE(159110), t249141, uint32_t(2)); }); });
(void)({ const Value t249145 = ({ const Value t249144 = get(G.SEEN_178, NM(133), SITE(159111)); !truthy(t249144) ? t249144 : Value(less(({ const Value t249142 = global(NM(14), SITE(159112)); ({ Arr* t249143 = array(1); spread(t249143, get(get(G.SEEN_178, NM(133), SITE(159113)), NM(756), SITE(159114))); const Value t249143r = invoke(t249142, NM(130), SITE(159115), t249143->a, uint32_t(t249143->n)); keep(t249143); t249143r; }); }), Value(0.5), 0)); }); set(p_105320, NM(607), t249145, SITE(159116)); t249145; });
bool oil3_105324 = (go4_105322 && less(({ const Value t249146 = get(t_105321, NM(2695), SITE(159117)); truthy(t249146) ? t249146 : Value(0.0); }), Value(0.7), 0)); bool dry6_105325 = (go4_105322 && !!truthy(get(t_105321, NM(2696), SITE(159118))));
for (Walk t249147(listed({listed({Value((-89.0)), Value((-64.0)), TX(6130), Value(oil3_105324)}), listed({Value(105.0), Value(38.0), TX(5557), Value(dry6_105325)}), listed({Value(89.0), Value((-64.0)), TX(6131), Value((go4_105322 && !truthy(get(t_105321, NM(38), SITE(159119)))))})})); t249147.next();) { const Value t249148 = listOf(t249147.now()); Value X_105326 = element(t249148, 0.0); Value Y_105327 = element(t249148, 1.0); Value c2_105328 = element(t249148, 2.0); Value on14_105329 = element(t249148, 3.0);
if (truthy(({ const Value t249149 = on14_105329; truthy(t249149) ? t249149 : Value((go4_105322 && all7_105323)); }))) {
(void)({ const Value t249150 = p_105320; ({ const Value t249151[] = {Value((({ double t249152 = (num(X_105326) * 10.0); (t249152 * num(get(q2_105252->v, NM(152), SITE(159120)))); }) / r4_105290)), Value((({ double t249153 = (num(Y_105327) * 10.0); (t249153 * num(get(q2_105252->v, NM(152), SITE(159121)))); }) / r4_105290)), Value(((90.0 * num(get(q2_105252->v, NM(152), SITE(159122)))) / r4_105290)), c2_105328, ({ const bool t249154 = (go4_105322 && all7_105323); t249154 ? Value(t249154) : on14_105329; }), TX(4416)}; invoke(t249150, NM(133), SITE(159123), t249151, uint32_t(6)); }); });
}
}
(void)({ const Value t249155 = x_105250; invoke(t249155, NM(40), SITE(159124), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K2_105283, NM(146), SITE(159125)))) {
(void)({ const Value t249156 = get(get(G.Tach_186, NM(545), SITE(159126)), NM(98), SITE(159127)); ({ Arr* t249157 = array(4); t249157->push(K2_105283); t249157->push(x_105250); t249157->push(made(SHAPE(2441), {cx_105288, Value(0.0), Value((52.0 + (r4_105290 * 0.8))), Value((r4_105290 * 1.6)), Value(((cy_105289 - r4_105290) - 15.0))})); spread(t249157, get(K2_105283, NM(146), SITE(159128))); const Value t249157r = invoke(t249156, NM(516), SITE(159129), t249157->a, uint32_t(t249157->n)); keep(t249157); t249157r; }); });
}
Value w_105291 = get(C7_105254, NM(150), SITE(159130)); double R6_105292 = (num(get(self, NM(329), SITE(159131))) / num(d_105257));
(void)({ const Value t249158 = x_105250; invoke(t249158, NM(35), SITE(159132), nullptr, uint32_t(0)); });
(void)({ const Value t249159 = x_105250; ({ const Value t249160[] = {({ Value t249162 = add(get(box11_105251, NM(7), SITE(159133)), Value(mid6_105256)); add(t249162, Value(({ Value t249161 = get(w_105291, NM(7), SITE(159134)); (num(t249161) * num(get(q2_105252->v, NM(152), SITE(159135)))); }))); }), Value(({ Value t249167 = ({ Value t249163 = get(box11_105251, NM(8), SITE(159136)); add(t249163, get(q2_105252->v, NM(852), SITE(159137))); }); (num(t249167) - ({ Value t249166 = ({ const Value t249164 = _Cab_105171->v; ({ const Value t249165[] = {get(q2_105252->v, NM(1137), SITE(159138))}; invoke(t249164, NM(3694), SITE(159139), t249165, uint32_t(1)); }); }); (num(t249166) * num(get(q2_105252->v, NM(152), SITE(159140)))); })); }))}; invoke(t249159, NM(187), SITE(159141), t249160, uint32_t(2)); }); });
(void)({ const Value t249168 = x_105250; ({ const Value t249169[] = {Value(1.0), ({ const Value t249170 = get(w_105291, NM(1228), SITE(159142)); truthy(t249170) ? t249170 : Value(1.0); })}; invoke(t249168, NM(188), SITE(159143), t249169, uint32_t(2)); }); });
(void)({ const Value t249171 = x_105250; ({ const Value t249172[] = {(truthy(get(E2_105253, NM(212), SITE(159146))) ? ({ const Value t249173[] = {Value((num(get(q2_105252->v, NM(639), SITE(159144))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp15_4961, undefined, t249173, uint32_t(3)); }) : get(q2_105252->v, NM(639), SITE(159145)))}; invoke(t249171, NM(279), SITE(159147), t249172, uint32_t(1)); }); });
(void)({ Value t249174 = get(self, NM(68), SITE(159148)); Value t249175 = get(self, NM(3701), SITE(159149)); f17822(t249174, t249175, get(self, NM(3702), SITE(159150)), Value((-R6_105292)), (-R6_105292), Value((2.0 * R6_105292)), Value((2.0 * R6_105292)), f__105281, x_105250, all6_105282, two11_105279, under__105278); });
if (truthy(({ const Value t249184 = ({ const Value t249179 = ({ Value t249177; t249177 = ({ const Value t249178 = get(q2_105252->v, NM(1499), SITE(159151)); if (t249178.none()) goto L249176; get(t249178, NM(1015), SITE(159152)); }); L249176: t249177; }); !truthy(t249179) ? t249179 : Value(equal(all6_105282, Value(1.0))); }); !truthy(t249184) ? t249184 : ({ Value t249181; t249181 = ({ const Value t249182 = get(self, NM(2505), SITE(159153)); if (t249182.none()) goto L249180; ({ const Value t249183[] = {Value(function(w17828, "", 1, {}, 2))}; invoke(t249182, NM(73), SITE(159154), t249183, uint32_t(1)); }); }); L249180: t249181; }); }))) {
{
(void)({ const Value t249185 = x_105250; invoke(t249185, NM(35), SITE(159155), nullptr, uint32_t(0)); });
(void)({ const Value t249186 = x_105250; ({ const Value t249187[] = {get(q2_105252->v, NM(152), SITE(159156)), Value((-num(get(q2_105252->v, NM(152), SITE(159157)))))}; invoke(t249186, NM(188), SITE(159158), t249187, uint32_t(2)); }); });
(void)({ Value t249190 = ({ const Value t249188 = get(self, NM(2505), SITE(159159)); ({ const Value t249189[] = {Value(function(w17829, "", 1, {}, 2))}; invoke(t249188, NM(70), SITE(159160), t249189, uint32_t(1)); }); }); Value t249191 = get(get(q2_105252->v, NM(1499), SITE(159161)), NM(1015), SITE(159162)); f5335(x_105250, t249190, t249191, (less(get(q2_105252->v, NM(176), SITE(159164)), Value(0.5), 1) ? G.UNDER4_4979 : get(q2_105252->v, NM(1499), SITE(159163))), MISSING); });
(void)({ const Value t249192 = x_105250; invoke(t249192, NM(40), SITE(159165), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t249193 = get(O2_105269, NM(207), SITE(159166)); ({ const Value t249194[] = {Value(function(w17830, "", 1, {}, 2))}; invoke(t249193, NM(73), SITE(159167), t249194, uint32_t(1)); }); }))) {
{
(void)({ const Value t249195 = x_105250; ({ const Value t249196[] = {get(q2_105252->v, NM(152), SITE(159168)), get(q2_105252->v, NM(152), SITE(159169))}; invoke(t249195, NM(188), SITE(159170), t249196, uint32_t(2)); }); });
(void)({ const Value t249197 = O2_105269; ({ const Value t249198[] = {x_105250, get(q2_105252->v, NM(174), SITE(159171)), Value(0.0), ({ Obj* t249199 = object(2); copyInto(t249199, own9_105287); t249199->put(NM(382), Value(1.0)); Value{t249199}; })}; invoke(t249197, NM(1015), SITE(159172), t249198, uint32_t(4)); }); });
}
}
(void)({ const Value t249200 = x_105250; invoke(t249200, NM(40), SITE(159173), nullptr, uint32_t(0)); });
if (truthy(get(D11_105255, NM(150), SITE(159174)))) {
(void)({ const Value t249201 = self; ({ const Value t249202[] = {x_105250, K2_105283, cx_105288, Value(cy_105289), Value(r4_105290), Value(over25_105285)}; invoke(t249201, NM(2291), SITE(159175), t249202, uint32_t(6)); }); });
}
(void)({ const Value t249203 = x_105250; invoke(t249203, NM(40), SITE(159176), nullptr, uint32_t(0)); });
return Value(true);
}
// R6 150466
Value f17850(double r4_105503, Value A3_105479, double cb_105485, double sb_105486) { 
return listed({add(get(A3_105479, NM(125), SITE(159527)), Value((cb_105485 * r4_105503))), add(get(A3_105479, NM(4), SITE(159528)), Value((sb_105486 * r4_105503)))});
}
// brigade 152453
Value w18001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_106285 = c[0]; Value spare4_106286 = c[1]; 
if (truthy(get(self, NM(1082), SITE(160916)))) {
return undefined;
}
double near15_106287 = ({ Value t251612 = add(X_106285, get(get(self, NM(186), SITE(160917)), NM(2134), SITE(160918))); (num(t251612) - (truthy(get(self, NM(2195), SITE(160919))) ? 1.55 : 1.9)); }); Value a2_106288 = ({ const Value t251613 = self; ({ const Value t251614[] = {Value((near15_106287 - (truthy(spare4_106286) ? 15.0 : 13.0)))}; invoke(t251613, NM(3788), SITE(160920), t251614, uint32_t(1)); }); });
(void)({ const Value t251615 = TX(2785); set(a2_106288, NM(84), t251615, SITE(160921)); t251615; });
(void)({ const Value t251616 = a2_106288; ({ const Value t251617[] = {(truthy(spare4_106286) ? listed({({ const Value t251618[] = {TX(500), Value(1.6)}; call(G.act_5069, undefined, t251618, uint32_t(2)); }), ({ const Value t251619[] = {Value((near15_106287 - 0.8)), made(SHAPE(2472), {Value(1.35)})}; call(G.walk3_5065, undefined, t251619, uint32_t(2)); }), ({ const Value t251620[] = {TX(500), Value(2.5)}; call(G.act_5069, undefined, t251620, uint32_t(2)); }), ({ const Value t251621[] = {TX(625), Value(3.0)}; call(G.act_5069, undefined, t251621, uint32_t(2)); }), ({ const Value t251622[] = {Value(180.0), Value(0.4)}; call(G.turn5_5068, undefined, t251622, uint32_t(2)); }), ({ const Value t251623[] = {Value((near15_106287 - 40.0))}; call(G.walk3_5065, undefined, t251623, uint32_t(1)); })}) : listed({({ const Value t251624[] = {TX(500), Value(0.8)}; call(G.act_5069, undefined, t251624, uint32_t(2)); }), ({ const Value t251625[] = {Value(near15_106287), Value(4.2)}; call(G.run5_5067, undefined, t251625, uint32_t(2)); }), ({ const Value t251626[] = {TX(1213), Value(9.0)}; call(G.act_5069, undefined, t251626, uint32_t(2)); }), ({ const Value t251627[] = {TX(500), Value(1.5)}; call(G.act_5069, undefined, t251627, uint32_t(2)); }), ({ const Value t251628[] = {TX(625), Value(3.0)}; call(G.act_5069, undefined, t251628, uint32_t(2)); }), ({ const Value t251629[] = {Value(180.0), Value(0.4)}; call(G.turn5_5068, undefined, t251629, uint32_t(2)); }), ({ const Value t251630[] = {Value((near15_106287 - 40.0))}; call(G.walk3_5065, undefined, t251630, uint32_t(1)); })}))}; invoke(t251616, NM(3776), SITE(160922), t251617, uint32_t(1)); }); });
if (!truthy(spare4_106286)) {
(void)({ const Value t251631 = a2_106288; set(self, NM(929), t251631, SITE(160923)); t251631; });
}
return undefined;
}
// wall 152909
Value w18020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106495 = c[0]; Value v_106496 = c[1]; Value p_106497 = c[2]; 
Value k_106498 = get(v_106496, NM(152), SITE(161689)); Value y_106499 = get(v_106496, NM(8), SITE(161690)); Value c2_106500 = get(self, NM(2195), SITE(161691)); bool soft9_106501 = (equal(get(self, NM(83), SITE(161692)), TX(772)) || equal(get(self, NM(83), SITE(161693)), TX(4197))); Value push_106502 = (truthy(c2_106500) ? get(c2_106500, NM(127), SITE(161694)) : Value(0.0)); double deep4_106503 = (soft9_106501 ? 2.6 : 3.7); double most2_106504 = (soft9_106501 ? 0.9 : 0.55); double squeeze2_106505 = Jmin(num(push_106502), (deep4_106503 * most2_106504)); double slide4_106506 = (num(push_106502) - squeeze2_106505); Value X0_106507 = add(p_106497, Value((num(push_106502) * num(k_106498)))); Value X1_106508 = add(p_106497, Value(((deep4_106503 + slide4_106506) * num(k_106498)))); Value Tn_106509 = ({ const Value t252458 = get(self, NM(372), SITE(161695)); truthy(t252458) ? t252458 : Value(function(w18021, "", 1, {}, 2)); });
(void)({ const double t252459 = 1.0; set(x_106495, NM(290), Value(t252459), SITE(161696)); t252459; });
(void)({ const Value t252460 = x_106495; invoke(t252460, NM(35), SITE(161697), nullptr, uint32_t(0)); });
if (soft9_106501) {
{
double h4_106511 = (1.25 * num(k_106498)); double after_106512 = (truthy(c2_106500) ? ({ Value t252461 = get(c2_106500, NM(174), SITE(161698)); (num(t252461) - num(get(c2_106500, NM(790), SITE(161699)))); }) : 0.0); double dent_106513 = (truthy(c2_106500) ? ((num(add(push_106502, Value((0.25 * num(({ const Value t252462[] = {Value((num(get(c2_106500, NM(296), SITE(161700))) / 15.0))}; call(G.clamp19_5015, undefined, t252462, uint32_t(1)); })))))) * num(k_106498)) * ((after_106512 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_106512) * 2.2))))) : 0.0); double wob_106514 = (truthy(c2_106500) ? ((({ double t252463 = std::sin((num(get(c2_106500, NM(174), SITE(161701))) * 21.0)); (t252463 * std::exp(((-num(get(c2_106500, NM(174), SITE(161702)))) * 2.4))); }) * 0.07) * num(k_106498)) : 0.0);
(void)({ const Value t252465 = ({ const Value t252464[] = {TX(4218)}; call(Tn_106509, undefined, t252464, uint32_t(1)); }); set(x_106495, NM(27), t252465, SITE(161703)); t252465; });
(void)({ const Value t252467 = ({ const Value t252466 = get(self, NM(2769), SITE(161704)); truthy(t252466) ? t252466 : G.EDGE6_5053; }); set(x_106495, NM(289), t252467, SITE(161705)); t252467; });
(void)({ const double t252468 = 1.2; set(x_106495, NM(290), Value(t252468), SITE(161706)); t252468; });
(void)({ const Value t252469 = x_106495; invoke(t252469, NM(119), SITE(161707), nullptr, uint32_t(0)); });
(void)({ const Value t252470 = x_106495; ({ const Value t252471[] = {p_106497, y_106499}; invoke(t252470, NM(326), SITE(161708), t252471, uint32_t(2)); }); });
(void)({ const Value t252472 = x_106495; ({ const Value t252473[] = {Value(({ Value t252474 = add(p_106497, Value((dent_106513 * 0.7))); (num(t252474) - (0.1 * num(k_106498))); })), Value((num(y_106499) - (h4_106511 * 0.25))), add(p_106497, Value(dent_106513)), Value((num(y_106499) - (h4_106511 * 0.4))), add(p_106497, Value((dent_106513 * 0.85))), Value((num(y_106499) - (h4_106511 * 0.62)))}; invoke(t252472, NM(338), SITE(161709), t252473, uint32_t(6)); }); });
(void)({ const Value t252475 = x_106495; ({ const Value t252476[] = {add(p_106497, Value((dent_106513 * 0.2))), Value(((num(y_106499) - (h4_106511 * 1.04)) - wob_106514)), add(add(p_106497, Value((0.3 * num(k_106498)))), Value((dent_106513 * 0.1))), Value(((num(y_106499) - h4_106511) - wob_106514))}; invoke(t252475, NM(327), SITE(161710), t252476, uint32_t(4)); }); });
(void)({ const Value t252477 = x_106495; ({ const Value t252478[] = {add(p_106497, Value((deep4_106503 * num(k_106498)))), Value(((num(y_106499) - h4_106511) + wob_106514))}; invoke(t252477, NM(276), SITE(161711), t252478, uint32_t(2)); }); });
(void)({ const Value t252479 = x_106495; ({ const Value t252480[] = {add(p_106497, Value((deep4_106503 * num(k_106498)))), y_106499}; invoke(t252479, NM(276), SITE(161712), t252480, uint32_t(2)); }); });
(void)({ const Value t252481 = x_106495; invoke(t252481, NM(277), SITE(161713), nullptr, uint32_t(0)); });
(void)({ const Value t252482 = x_106495; invoke(t252482, NM(204), SITE(161714), nullptr, uint32_t(0)); });
(void)({ const Value t252483 = x_106495; invoke(t252483, NM(291), SITE(161715), nullptr, uint32_t(0)); });
(void)({ const double t252484 = 0.45; set(x_106495, NM(30), Value(t252484), SITE(161716)); t252484; });
(void)({ const Value t252485 = x_106495; invoke(t252485, NM(119), SITE(161717), nullptr, uint32_t(0)); });
{ double n3_106515 = 1.0;
for (; (n3_106515 < 4.0); (n3_106515 = (n3_106515 + 1.0))) {
{
Value q2_106516 = ({ Value t252488 = add(p_106497, Value((({ double t252487 = (deep4_106503 * num(k_106498)); (t252487 * n3_106515); }) / 4.0))); add(t252488, Value((dent_106513 * (1.0 - (n3_106515 / 4.0))))); });
(void)({ const Value t252489 = x_106495; ({ const Value t252490[] = {q2_106516, y_106499}; invoke(t252489, NM(326), SITE(161718), t252490, uint32_t(2)); }); });
(void)({ const Value t252491 = x_106495; ({ const Value t252492[] = {add(add(q2_106516, Value((0.05 * num(k_106498)))), Value(wob_106514)), Value((num(y_106499) - (h4_106511 * 0.5))), q2_106516, Value(((num(y_106499) - h4_106511) + (wob_106514 * 0.5)))}; invoke(t252491, NM(327), SITE(161719), t252492, uint32_t(4)); }); });
}
} }
(void)({ const Value t252493 = x_106495; invoke(t252493, NM(291), SITE(161720), nullptr, uint32_t(0)); });
}
} else {
{
double rows6_106517 = 6.0; double cw_106518 = ((num(X1_106508) - num(X0_106507)) / rows6_106517); double th2_106519 = (0.205 * num(k_106498)); double bulge_106520 = (1.0 + ((0.25 * squeeze2_106505) / (deep4_106503 * most2_106504))); Value ink2_106521 = ({ const Value t252494 = get(self, NM(2769), SITE(161721)); truthy(t252494) ? t252494 : G.EDGE6_5053; }); Value PAINT5_106522 = listed({({ const Value t252495[] = {TX(14046)}; call(Tn_106509, undefined, t252495, uint32_t(1)); }), ({ const Value t252496[] = {TX(4218)}; call(Tn_106509, undefined, t252496, uint32_t(1)); })}); Value BLACK23_106523 = listed({({ const Value t252497[] = {TX(395)}; call(Tn_106509, undefined, t252497, uint32_t(1)); }), ({ const Value t252498[] = {TX(2777)}; call(Tn_106509, undefined, t252498, uint32_t(1)); }), ({ const Value t252499[] = {TX(6360)}; call(Tn_106509, undefined, t252499, uint32_t(1)); })});

(void)({ const Value t252500 = ink2_106521; set(x_106495, NM(289), t252500, SITE(161722)); t252500; });
(void)({ const double t252501 = (less(k_106498, Value(17.0), 1) ? 0.9 : 0.6); set(x_106495, NM(290), Value(t252501), SITE(161723)); t252501; });
{ double r4_106529 = 0.0;
for (; (r4_106529 < rows6_106517); (r4_106529 = (r4_106529 + 1.0))) {
{ double n3_106530 = 0.0;
for (; (n3_106530 < 5.0); (n3_106530 = (n3_106530 + 1.0))) {
{
if (truthy(({ double t252504 = r4_106529; f18022(t252504, n3_106530, c2_106500); }))) {
continue;
}
double s2_106531 = (truthy(c2_106500) ? (((std::sin(({ double t252505 = (r4_106529 * 2.1); (t252505 + (n3_106530 * 1.7)); })) * 0.05) * squeeze2_106505) * num(k_106498)) : 0.0); Value a2_106532 = add(add(add(X0_106507, Value((r4_106529 * cw_106518))), Value(s2_106531)), Value(0.5)); double b_106533 = (num(y_106499) - (((n3_106530 + 1.0) * th2_106519) * bulge_106520)); double w_106534 = Jmax(2.0, (cw_106518 - 1.0)); double h4_106535 = Jmax(1.0, (th2_106519 * bulge_106520));
if ((less(a2_106532, get(v_106496, NM(4), SITE(161724)), 1) || less(add(a2_106532, Value(w_106534)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t252507 = (truthy(r4_106529) ? element(BLACK23_106523, Jmod(({ double t252506 = (r4_106529 * 5.0); (t252506 + (n3_106530 * 7.0)); }), 3.0)) : element(PAINT5_106522, double(i32(n3_106530) & i32(1.0)))); set(x_106495, NM(27), t252507, SITE(161725)); t252507; });
(void)({ const Value t252508 = x_106495; invoke(t252508, NM(119), SITE(161726), nullptr, uint32_t(0)); });
if (less(k_106498, Value(12.0), 1)) {
(void)({ const Value t252509 = x_106495; ({ const Value t252510[] = {a2_106532, Value((b_106533 + 0.4)), Value(w_106534), Value((h4_106535 - 0.6)), Value((h4_106535 * 0.42))}; invoke(t252509, NM(1626), SITE(161727), t252510, uint32_t(5)); }); });
} else {
(void)({ const Value t252511 = x_106495; ({ const Value t252512[] = {a2_106532, Value(b_106533), Value(w_106534), Value((h4_106535 - 0.5))}; invoke(t252511, NM(120), SITE(161728), t252512, uint32_t(4)); }); });
}
(void)({ const Value t252513 = x_106495; invoke(t252513, NM(204), SITE(161729), nullptr, uint32_t(0)); });
(void)({ const Value t252514 = x_106495; invoke(t252514, NM(291), SITE(161730), nullptr, uint32_t(0)); });
if (less(k_106498, Value(17.0), 1)) {
{
(void)({ const Value t252515 = (truthy(r4_106529) ? TX(14047) : TX(14048)); set(x_106495, NM(27), t252515, SITE(161731)); t252515; });
(void)({ const Value t252516 = x_106495; ({ const Value t252517[] = {add(a2_106532, Value((h4_106535 * 0.4))), Value((b_106533 + (h4_106535 * 0.18))), Value((w_106534 - (h4_106535 * 0.8))), Value(Jmax(0.7, (h4_106535 * 0.12)))}; invoke(t252516, NM(46), SITE(161732), t252517, uint32_t(4)); }); });
(void)({ const Value t252518 = (truthy(r4_106529) ? TX(12072) : TX(4439)); set(x_106495, NM(289), t252518, SITE(161733)); t252518; });
(void)({ const Value t252519 = x_106495; invoke(t252519, NM(119), SITE(161734), nullptr, uint32_t(0)); });
{ double q2_106536 = 1.0;
for (; (q2_106536 < 7.0); (q2_106536 = (q2_106536 + 1.0))) {
{
Value u_106537 = add(a2_106532, Value(((w_106534 * q2_106536) / 7.0)));
(void)({ const Value t252521 = x_106495; ({ const Value t252522[] = {u_106537, Value((b_106533 + (h4_106535 * 0.3)))}; invoke(t252521, NM(326), SITE(161735), t252522, uint32_t(2)); }); });
(void)({ const Value t252523 = x_106495; ({ const Value t252524[] = {add(u_106537, Value((((truthy(double(i32(q2_106536) & i32(1.0))) ? 1.0 : (-1.0)) * h4_106535) * 0.12))), Value((b_106533 + (h4_106535 * 0.72)))}; invoke(t252523, NM(276), SITE(161736), t252524, uint32_t(2)); }); });
}
} }
(void)({ const Value t252525 = x_106495; invoke(t252525, NM(291), SITE(161737), nullptr, uint32_t(0)); });
(void)({ const Value t252526 = ink2_106521; set(x_106495, NM(289), t252526, SITE(161738)); t252526; });
}
}
}
} }
} }
double bend4_106525 = (truthy(c2_106500) ? (num(({ const Value t252527[] = {({ Value t252528 = get(c2_106500, NM(1990), SITE(161739)); add(t252528, Value((num(push_106502) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp19_5015, undefined, t252527, uint32_t(3)); })) * num(k_106498)) : 0.0);
(void)({ const Value t252530 = ({ const Value t252529 = TX(225); set(x_106495, NM(325), t252529, SITE(161740)); t252529; }); set(x_106495, NM(303), t252530, SITE(161741)); t252530; });
for (Walk t252531(listed({listed({ink2_106521, Value(Jmax(3.0, (0.085 * num(k_106498))))}), listed({({ const Value t252533[] = {TX(4202)}; call(Tn_106509, undefined, t252533, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_106498))))})})); t252531.next();) { const Value t252532 = listOf(t252531.now()); Value col_106539 = element(t252532, 0.0); Value lw_106540 = element(t252532, 1.0);
{
(void)({ const Value t252534 = col_106539; set(x_106495, NM(289), t252534, SITE(161742)); t252534; });
(void)({ const Value t252535 = lw_106540; set(x_106495, NM(290), t252535, SITE(161743)); t252535; });
(void)({ const Value t252536 = x_106495; invoke(t252536, NM(119), SITE(161744), nullptr, uint32_t(0)); });
(void)({ const Value t252537 = x_106495; ({ const Value t252538[] = {Value((num(X0_106507) - (0.01 * num(k_106498)))), y_106499}; invoke(t252537, NM(326), SITE(161745), t252538, uint32_t(2)); }); });
(void)({ const Value t252539 = x_106495; ({ const Value t252540[] = {Value(f18023(4.0, X0_106507, k_106498, bend4_106525)), Value((num(y_106499) - (1.12 * num(k_106498))))}; invoke(t252539, NM(276), SITE(161746), t252540, uint32_t(2)); }); });
(void)({ const Value t252541 = x_106495; invoke(t252541, NM(291), SITE(161747), nullptr, uint32_t(0)); });
}
}
for (Walk t252542(listed({listed({ink2_106521, Value(Jmax(3.0, (0.075 * num(k_106498))))}), listed({({ const Value t252544[] = {TX(14049)}; call(Tn_106509, undefined, t252544, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_106498))))})})); t252542.next();) { const Value t252543 = listOf(t252542.now()); Value col_106541 = element(t252543, 0.0); Value lw_106542 = element(t252543, 1.0);
{
(void)({ const Value t252545 = col_106541; set(x_106495, NM(289), t252545, SITE(161748)); t252545; });
(void)({ const Value t252546 = lw_106542; set(x_106495, NM(290), t252546, SITE(161749)); t252546; });
(void)({ const Value t252547 = x_106495; invoke(t252547, NM(119), SITE(161750), nullptr, uint32_t(0)); });
{ double i_106543 = 0.0;
for (; (i_106543 < 6.0); (void)(i_106543 = (i_106543 + 2.0))) {
{
double q2_106544 = ({ double t252549 = f18023(i_106543, X0_106507, k_106498, bend4_106525); (t252549 - (0.04 * num(k_106498))); }); double b_106545 = (num(y_106499) - (num(({ Value t252550 = G.RAILS_5080; element(t252550, i_106543); })) * num(k_106498))); double s2_106546 = (0.145 * num(k_106498));
(void)({ const Value t252551 = x_106495; ({ const Value t252552[] = {Value(q2_106544), Value((b_106545 + s2_106546))}; invoke(t252551, NM(326), SITE(161751), t252552, uint32_t(2)); }); });
(void)({ const Value t252553 = x_106495; ({ const Value t252554[] = {Value((q2_106544 - (0.075 * num(k_106498)))), Value((b_106545 + (s2_106546 * 0.55)))}; invoke(t252553, NM(276), SITE(161752), t252554, uint32_t(2)); }); });
(void)({ const Value t252555 = x_106495; ({ const Value t252556[] = {Value(q2_106544), Value(b_106545)}; invoke(t252555, NM(276), SITE(161753), t252556, uint32_t(2)); }); });
(void)({ const Value t252557 = x_106495; ({ const Value t252558[] = {Value((q2_106544 - (0.075 * num(k_106498)))), Value((b_106545 - (s2_106546 * 0.55)))}; invoke(t252557, NM(276), SITE(161754), t252558, uint32_t(2)); }); });
(void)({ const Value t252559 = x_106495; ({ const Value t252560[] = {Value(q2_106544), Value((b_106545 - s2_106546))}; invoke(t252559, NM(276), SITE(161755), t252560, uint32_t(2)); }); });
}
} }
(void)({ const Value t252561 = x_106495; invoke(t252561, NM(291), SITE(161756), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252562 = TX(241); set(x_106495, NM(325), t252562, SITE(161757)); t252562; });
(void)({ const Value t252563 = ink2_106521; set(x_106495, NM(289), t252563, SITE(161758)); t252563; });
(void)({ const double t252564 = 1.1; set(x_106495, NM(290), Value(t252564), SITE(161759)); t252564; });
(void)({ const Value t252566 = ({ const Value t252565[] = {TX(435)}; call(Tn_106509, undefined, t252565, uint32_t(1)); }); set(x_106495, NM(27), t252566, SITE(161760)); t252566; });
(void)({ const Value t252567 = x_106495; invoke(t252567, NM(119), SITE(161761), nullptr, uint32_t(0)); });
(void)({ const Value t252568 = x_106495; ({ const Value t252569[] = {X1_106508, y_106499}; invoke(t252568, NM(326), SITE(161762), t252569, uint32_t(2)); }); });
(void)({ const Value t252570 = x_106495; ({ const Value t252571[] = {add(X1_106508, Value((0.08 * num(k_106498)))), Value((num(y_106499) - (1.05 * num(k_106498))))}; invoke(t252570, NM(276), SITE(161763), t252571, uint32_t(2)); }); });
(void)({ const Value t252572 = x_106495; ({ const Value t252573[] = {add(X1_106508, Value((0.52 * num(k_106498)))), Value((num(y_106499) - (1.05 * num(k_106498))))}; invoke(t252572, NM(276), SITE(161764), t252573, uint32_t(2)); }); });
(void)({ const Value t252574 = x_106495; ({ const Value t252575[] = {add(X1_106508, Value((0.6 * num(k_106498)))), y_106499}; invoke(t252574, NM(276), SITE(161765), t252575, uint32_t(2)); }); });
(void)({ const Value t252576 = x_106495; invoke(t252576, NM(277), SITE(161766), nullptr, uint32_t(0)); });
(void)({ const Value t252577 = x_106495; invoke(t252577, NM(204), SITE(161767), nullptr, uint32_t(0)); });
(void)({ const Value t252578 = x_106495; invoke(t252578, NM(291), SITE(161768), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252579 = x_106495; invoke(t252579, NM(40), SITE(161769), nullptr, uint32_t(0)); });
return undefined;
}
// speaks 154821
Value w18155(const Call& c) { (void)c;      
Value c2_107547 = ({ const Value t255219 = global(NM(5), SITE(164268)); ({ const Value t255220[] = {TX(14087)}; invoke(t255219, NM(2575), SITE(164269), t255220, uint32_t(1)); }); });
return Value((!truthy(get(c2_107547, NM(1158), SITE(164270))) && !!truthy(get(c2_107547, NM(109), SITE(164271)))));
}
// function 155653
Value w18224(const Call& c) { (void)c;     Value c2_107911 = c[0]; 
return get(c2_107911, NM(495), SITE(165619));
}
// all5 155754
Value w18249(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256675 = G.store4_5146; ({ const Value t256676[] = {TX(2865), Value(object())}; invoke(t256675, NM(75), SITE(165729), t256676, uint32_t(2)); }); });
}
// beside8 155883
Value w18262(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_107985 = c[0]; 
Value l_107986 = ({ const Value t256749[] = {({ const Value t256754 = ({ Value t256751; t256751 = ({ const Value t256752 = get(self, NM(3851), SITE(165829)); const Value t256753 = get(t256752, NM(100), SITE(165830)); if (t256753.none()) goto L256750; call(t256753, t256752, nullptr, uint32_t(0)); }); L256750: t256751; }); truthy(t256754) ? t256754 : get(get(self, NM(3851), SITE(165831)), NM(1508), SITE(165832)); }), ({ const Value t256755 = get(get(self, NM(3851), SITE(165833)), NM(1637), SITE(165834)); ({ const Value t256756[] = {TX(14144), TX(2862)}; invoke(t256755, NM(75), SITE(165835), t256756, uint32_t(2)); }); })}; call(G.row5_5135, undefined, t256749, uint32_t(2)); });
return element(l_107986, ({ Value t256760 = ({ Value t256759 = add(({ const Value t256757 = l_107986; ({ const Value t256758[] = {get(self, NM(495), SITE(165836))}; invoke(t256757, NM(229), SITE(165837), t256758, uint32_t(1)); }); }), d_107985); add(t256759, lengthOf(l_107986, SITE(165838))); }); Jmod(num(t256760), num(lengthOf(l_107986, SITE(165839)))); }));
}
// m3 156268
double f18316(double p_108132, double q2_108133) { 
return (((p_108132 > 0.0) && (q2_108133 > 0.0)) ? Jmin(Jmin(((p_108132 + q2_108133) / 2.0), (3.0 * p_108132)), (3.0 * q2_108133)) : 0.0);
}
// traffic 156950
Value w18362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108287 = c[0]; Value c2_108288 = c[1]; 
Value X_108289 = get(H7_108287, NM(1556), SITE(166835)); Value L5_108290 = get(get(H7_108287, NM(1186), SITE(166836)), NM(117), SITE(166837));
for (Walk t257754(L5_108290); t257754.next();) { Value o_108292 = t257754.now();
if (({ Value t257755 = get(o_108292, NM(1283), SITE(166838)); equal(t257755, ({ 0.0; undefined; })); })) {
{
(void)({ const double t257761 = ({ double t257760 = G.CAR0_5205; (t257760 + ({ const Value t257756 = self; const Value t257758 = get(t257756, NM(3132), SITE(166839)); const double t257759 = (num(t257758) + 1.0); set(t257756, NM(3132), Value(t257759), SITE(166840)); t257759; })); }); set(o_108292, NM(1283), Value(t257761), SITE(166841)); t257761; });
(void)({ const Value t257762 = self; ({ const Value t257763[] = {get(G.SAY4_5203, NM(3909), SITE(166842)), ({ Arr* t257764 = array(7); t257764->push(get(o_108292, NM(1283), SITE(166843))); t257764->push(({ const Value t257765[] = {Value(({ Value t257766 = get(o_108292, NM(103), SITE(166844)); (num(t257766) - num(get(X_108289, NM(486), SITE(166845)))); })), Value(100.0)}; call(G.r_5220, undefined, t257765, uint32_t(2)); })); t257764->push(({ const Value t257767[] = {get(o_108292, NM(8), SITE(166846)), Value(100.0)}; call(G.r_5220, undefined, t257767, uint32_t(2)); })); t257764->push(({ const Value t257768[] = {get(o_108292, NM(296), SITE(166847)), Value(100.0)}; call(G.r_5220, undefined, t257768, uint32_t(2)); })); t257764->push(({ const Value t257769[] = {get(o_108292, NM(4), SITE(166848)), Value(100.0)}; call(G.r_5220, undefined, t257769, uint32_t(2)); })); t257764->push(({ const Value t257770[] = {get(o_108292, NM(2010), SITE(166849))}; call(G.r_5220, undefined, t257770, uint32_t(1)); })); spread(t257764, ({ const Value t257771[] = {({ const Value t257777 = listed({get(o_108292, NM(152), SITE(166850)), ({ const Value t257772 = get(o_108292, NM(148), SITE(166851)); truthy(t257772) ? t257772 : TX(2); }), ({ const Value t257773 = get(o_108292, NM(193), SITE(166852)); truthy(t257773) ? t257773 : TX(2); }), ({ const Value t257774 = get(o_108292, NM(1141), SITE(166853)); truthy(t257774) ? t257774 : TX(2); }), ({ const Value t257775 = get(o_108292, NM(136), SITE(166854)); truthy(t257775) ? t257775 : TX(2); }), ({ const Value t257776 = get(o_108292, NM(818), SITE(166855)); truthy(t257776) ? t257776 : TX(2); })}); ({ const Value t257778[] = {TX(254)}; invoke(t257777, NM(17), SITE(166856), t257778, uint32_t(1)); }); })}; call(G.spell2_5218, undefined, t257771, uint32_t(1)); })); Value{t257764}; })}; invoke(t257762, NM(1173), SITE(166857), t257763, uint32_t(2)); }); });
}
}
}
if ((((num(c2_108288) - num(get(self, NM(3899), SITE(166858)))) < 100.0) || !truthy(lengthOf(L5_108290, SITE(166859))))) {
return undefined;
}
(void)({ const Value t257779 = c2_108288; set(self, NM(3899), t257779, SITE(166860)); t257779; });
(void)({ const double t257780 = (1.0 - num(get(self, NM(295), SITE(166861)))); set(self, NM(295), Value(t257780), SITE(166862)); t257780; });
Value l_108291 = listed({get(self, NM(80), SITE(166863)), ({ const Value t257781[] = {c2_108288, Value(10.0)}; call(G.r_5220, undefined, t257781, uint32_t(2)); }), Value(0.0)});
{ Value i_108293 = get(self, NM(295), SITE(166864));
for (; ({ Value t257783 = i_108293; less(t257783, lengthOf(L5_108290, SITE(166865)), 0); }); (void)(i_108293 = add(i_108293, Value(2.0)))) {
{
Value o_108294 = element(L5_108290, i_108293);
({ const Value t257784 = l_108291; const Value t257785 = Value(2.0); const Value t257786 = element(t257784, t257785); const double t257787 = (num(t257786) + 1.0); put(t257784, t257785, Value(t257787)); t257787; });
(void)({ const Value t257788 = l_108291; ({ const Value t257789[] = {get(o_108294, NM(1283), SITE(166866)), ({ const Value t257790[] = {Value(({ Value t257791 = get(o_108294, NM(103), SITE(166867)); (num(t257791) - num(get(X_108289, NM(486), SITE(166868)))); })), Value(100.0)}; call(G.r_5220, undefined, t257790, uint32_t(2)); }), ({ const Value t257792[] = {get(o_108294, NM(8), SITE(166869)), Value(100.0)}; call(G.r_5220, undefined, t257792, uint32_t(2)); }), ({ const Value t257793[] = {get(o_108294, NM(296), SITE(166870)), Value(100.0)}; call(G.r_5220, undefined, t257793, uint32_t(2)); }), ({ const Value t257794[] = {get(o_108294, NM(850), SITE(166871)), Value(100.0)}; call(G.r_5220, undefined, t257794, uint32_t(2)); }), Value(({ double t257800 = ({ Value t257796 = add(({ const Value t257795 = get(o_108294, NM(653), SITE(166872)); truthy(t257795) ? t257795 : Value(0.0); }), Value(1.0)); double(i32(num(t257796)) | i32((less(get(o_108294, NM(3789), SITE(166873)), Value(40.0), 1) ? 4.0 : 0.0))); }); double(i32(t257800) | i32(double(int32_t(u32(num(({ const Value t257797[] = {({ const Value t257798[] = {({ const Value t257799 = get(o_108294, NM(392), SITE(166874)); truthy(t257799) ? t257799 : Value(0.0); })}; call(G.clamp4_264, undefined, t257798, uint32_t(1)); }), Value(15.0)}; call(G.r_5220, undefined, t257797, uint32_t(2)); }))) << (u32(3.0) & 31))))); }))}; invoke(t257788, NM(2), SITE(166875), t257789, uint32_t(6)); }); });
}
} }
(void)({ const Value t257801 = get(self, NM(153), SITE(166876)); ({ const Value t257802[] = {add(Value(1.0), get(self, NM(295), SITE(166877))), l_108291}; invoke(t257801, NM(234), SITE(166878), t257802, uint32_t(2)); }); });
return undefined;
}
// alarmed 158880
Value w18524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t259979 = get(self, NM(219), SITE(169092)); ({ const Value t259978 = ({ Value t259977 = add(get(self, NM(174), SITE(169090)), Value(4.0)); add(t259977, Value((3.0 * num(({ const Value t259976 = self; invoke(t259976, NM(1383), SITE(169091), nullptr, uint32_t(0)); }))))); }); set(t259979, NM(4013), t259978, SITE(169093)); t259978; }); });
(void)({ const double t259980 = 0.0; set(get(self, NM(219), SITE(169094)), NM(4014), Value(t259980), SITE(169095)); t259980; });
return undefined;
}
// play 159125
Value w18546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_109064 = c[0]; Value g_109065 = c[1]; Value t260348 = c[2]; if (t260348.undef()) t260348 = Value(object()); const Value t260349 = t260348; needObject(t260349); Value t260350 = get(t260349, NM(806), SITE(169459)); if (t260350.undef()) t260350 = Value(0.3); Value q2_109066 = t260350; Value t260351 = get(t260349, NM(1069), SITE(169460)); if (t260351.undef()) t260351 = Value(0.0); Value wait_109067 = t260351; Value t260352 = get(t260349, NM(1314), SITE(169461)); if (t260352.undef()) t260352 = Value(false); Value soon2_109068 = t260352; Value t260353 = get(t260349, NM(3710), SITE(169462)); if (t260353.undef()) t260353 = Value(0.0); Value layers_109069 = t260353; Value t260354 = get(t260349, NM(461), SITE(169463)); if (t260354.undef()) t260354 = Value(false); Value small11_109070 = t260354; Value t260355 = get(t260349, NM(844), SITE(169464)); if (t260355.undef()) t260355 = Value(false); Value one11_109071 = t260355; Value t260356 = get(t260349, NM(3999), SITE(169465)); if (t260356.undef()) t260356 = Value(false); Value inHush_109072 = t260356; 
Value S44_109073 = ({ const Value t260357 = get(self, NM(3981), SITE(169466)); truthy(t260357) ? t260357 : Value(1.0); }); Value ask2_109074 = ({ const Value t260358 = listed({g_109065}); invoke(t260358, NM(212), SITE(169467), nullptr, uint32_t(0)); }); Value may_109075 = ({ const Value t260359 = ask2_109074; ({ const Value t260360[] = {Value(function(w18547, "", 1, {pri_109064, self}, 2))}; invoke(t260359, NM(70), SITE(169468), t260360, uint32_t(1)); }); });
(void)(g_109065 = ({ const Value t260363 = element(may_109075, double(i32(({ Value t260362 = ({ const Value t260361 = self; invoke(t260361, NM(1383), SITE(169469), nullptr, uint32_t(0)); }); (num(t260362) * num(lengthOf(may_109075, SITE(169470)))); })) | i32(0.0))); !t260363.none() ? t260363 : element(ask2_109074, 0.0); }));
Value c2_109076 = null; Value many4_109077 = undefined; Value want_109078 = undefined;
for (Walk t260364(({ const Value t260365[] = {(truthy(element(({ Value t260370 = G.KIND14_5310; element(t260370, g_109065); }), 4.0)) ? may_109075 : ({ Arr* t260366 = array(5); t260366->push(g_109065); spread(t260366, may_109075); t260366->push(({ Value t260367 = G.INSTEAD_5311; element(t260367, g_109065); })); t260366->push(({ const bool t260368 = less(pri_109064, Value(1.0), 1); !t260368 ? Value(t260368) : TX(14409); })); t260366->push(({ const bool t260369 = less(pri_109064, Value(1.0), 1); !t260369 ? Value(t260369) : TX(1428); })); Value{t260366}; }))}; construct(global(NM(306), SITE(169471)), t260365, uint32_t(1)); })); t260364.next();) { Value k_109083 = t260364.now();
{
if ((!truthy(k_109083) || !truthy(({ const Value t260371 = self; ({ const Value t260372[] = {k_109083, pri_109064}; invoke(t260371, NM(1306), SITE(169472), t260372, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_109064, Value(2.0), 1) && equal(k_109083, TX(1428))) && equal(element(ask2_109074, 0.0), TX(1440)))) {
continue;
}
(void)(g_109065 = k_109083);
(void)(many4_109077 = element(({ Value t260373 = G.KIND14_5310; element(t260373, g_109065); }), 3.0));
(void)(want_109078 = (!truthy(many4_109077) ? Value(0.0) : (truthy(({ const Value t260376 = one11_109071; truthy(t260376) ? t260376 : small11_109070; })) ? Value(1.0) : ({ const Value t260374[] = {Value(({ Value t260375 = add(S44_109073, Value(less(q2_109066, Value(0.62), 1))); (num(t260375) - double(less(q2_109066, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_5318, undefined, t260374, uint32_t(3)); }))));
if (truthy((c2_109076 = ({ const Value t260377 = self; ({ const Value t260378[] = {g_109065, want_109078, many4_109077, (truthy(one11_109071) ? Value(1.0) : add(S44_109073, Value(1.0)))}; invoke(t260377, NM(1128), SITE(169473), t260378, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_109076) && less(pri_109064, Value(2.0), 1)) && equal(element(ask2_109074, 0.0), TX(1440)))) {
(void)(c2_109076 = ({ const Value t260379 = self; ({ const Value t260380[] = {(g_109065 = TX(1440)), Value(0.0), (many4_109077 = Value(1.0)), Value(1.0)}; invoke(t260379, NM(1128), SITE(169474), t260380, uint32_t(4)); }); }));
}
if (truthy(({ const bool t260383 = (!truthy(c2_109076) && less(pri_109064, Value(2.0), 1)); !t260383 ? Value(t260383) : ({ const Value t260381 = ask2_109074; ({ const Value t260382[] = {TX(1428)}; invoke(t260381, NM(443), SITE(169475), t260382, uint32_t(1)); }); }); }))) {
{
Value l_109084 = ({ Value t260385; t260385 = ({ const Value t260388 = ({ const Value t260386 = get(get(self, NM(1625), SITE(169476)), NM(3782), SITE(169477)); if (t260386.none()) goto L260384; ({ const Value t260387[] = {Value(function(w18548, "", 1, {S44_109073, self}, 2))}; invoke(t260386, NM(70), SITE(169478), t260387, uint32_t(1)); }); }); ({ const Value t260389[] = {Value(function(w18549, "", 2, {self}, 2))}; invoke(t260388, NM(78), SITE(169479), t260389, uint32_t(1)); }); }); L260384: t260385; });
if (truthy(({ Value t260391; t260391 = ({ const Value t260392 = l_109084; if (t260392.none()) goto L260390; lengthOf(t260392, SITE(169480)); }); L260390: t260391; }))) {
{
(void)(c2_109076 = element(l_109084, 0.0));
(void)(g_109065 = TX(1428));
(void)(many4_109077 = Value(1.0));
(void)(want_109078 = get(c2_109076, NM(111), SITE(169481)));
(void)({ Value t260394 = get(self, NM(3167), SITE(169483)); Value t260395 = get(c2_109076, NM(80), SITE(169484)); ({ const Value t260393 = get(self, NM(617), SITE(169482)); put(t260394, t260395, t260393); t260393; }); });
}
}
}
}
if (!truthy(c2_109076)) {
return ({ Value t260397; t260397 = ({ const Value t260398 = self; const Value t260399 = get(t260398, NM(2089), SITE(169485)); if (t260399.none()) goto L260396; ({ const Value t260400[] = {made(SHAPE(2572), {get(self, NM(174), SITE(169486)), get(self, NM(617), SITE(169487)), ({ const Value t260401 = ask2_109074; ({ const Value t260402[] = {TX(255)}; invoke(t260401, NM(17), SITE(169488), t260402, uint32_t(1)); }); }), pri_109064})}; call(t260399, t260398, t260400, uint32_t(1)); }); }); L260396: t260397; });
}
Value late3_109079 = add(wait_109067, Value((truthy(soon2_109068) ? (0.2 + (0.15 * num(({ const Value t260403 = self; invoke(t260403, NM(1383), SITE(169489), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t260404 = self; invoke(t260404, NM(1383), SITE(169490), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t260405 = self; ({ const Value t260406[] = {c2_109076, pri_109064, late3_109079, q2_109066, ({ Obj* t260407 = object(3); t260407->put(NM(3999), inHush_109072); copyInto(t260407, ({ const Value t260411 = element(({ Value t260408 = G.KIND14_5310; element(t260408, g_109065); }), 4.0); !truthy(t260411) ? t260411 : ({ const Value t260409 = self; ({ const Value t260410[] = {c2_109076}; invoke(t260409, NM(1166), SITE(169491), t260410, uint32_t(1)); }); }); })); copyInto(t260407, ({ const bool t260416 = !truthy(element(({ Value t260412 = G.KIND14_5310; element(t260412, g_109065); }), 4.0)); !t260416 ? Value(t260416) : made(SHAPE(385), {Value((truthy(({ const bool t260415 = !truthy(many4_109077); t260415 ? Value(t260415) : small11_109070; })) ? (0.4 + (0.6 * num(({ const Value t260413 = self; invoke(t260413, NM(1383), SITE(169492), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t260414 = self; invoke(t260414, NM(1383), SITE(169493), nullptr, uint32_t(0)); }))))))}); })); Value{t260407}; })}; invoke(t260405, NM(4023), SITE(169494), t260406, uint32_t(5)); }); });
if (truthy(({ const Value t260418 = ({ const bool t260417 = !truthy(many4_109077); t260417 ? Value(t260417) : small11_109070; }); truthy(t260418) ? t260418 : one11_109071; }))) {
return undefined;
}
double more8_109080 = Jmin(2.0, num(({ Value t260420 = add(layers_109069, Value(((({ Value t260419 = want_109078; (num(t260419) - num(get(c2_109076, NM(111), SITE(169495)))); }) > 1.0) ? 1.0 : 0.0))); add(t260420, Value(((less(q2_109066, Value(0.8), 1) && less(S44_109073, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side8_109081 = Jsign(num(({ const Value t260422 = get(({ Value t260421 = get(self, NM(142), SITE(169496)); element(t260421, (num(lengthOf(get(self, NM(142), SITE(169497)), SITE(169498))) - 1.0)); }), NM(971), SITE(169499)); truthy(t260422) ? t260422 : Value(1.0); })));
{ double i_109088 = 0.0;
for (; (i_109088 < more8_109080); (i_109088 = (i_109088 + 1.0))) {
{
Value d_109089 = ({ const Value t260424 = self; ({ const Value t260425[] = {g_109065, want_109078, many4_109077}; invoke(t260424, NM(1128), SITE(169500), t260425, uint32_t(3)); }); });
if (!truthy(d_109089)) {
break;
}
(void)(side8_109081 = (-side8_109081));
(void)({ const Value t260426 = self; ({ const Value t260427[] = {d_109089, pri_109064, ({ Value t260429 = add(late3_109079, Value(0.12)); add(t260429, Value((0.4 * num(({ const Value t260428 = self; invoke(t260428, NM(1383), SITE(169501), nullptr, uint32_t(0)); }))))); }), q2_109066, made(SHAPE(2573), {Value((0.4 + (0.4 * num(({ const Value t260430 = self; invoke(t260430, NM(1383), SITE(169502), nullptr, uint32_t(0)); }))))), Value(({ double t260432 = side8_109081; (t260432 * (0.3 + (0.5 * num(({ const Value t260431 = self; invoke(t260431, NM(1383), SITE(169503), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t260426, NM(4023), SITE(169504), t260427, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 159175
Value w18557(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top3_109103 = num(c.fn->held_()[0]); const Value many4_109101 = c.fn->held_()[1]; const Value most2_109102 = c.fn->held_()[2]; const Value want_109100 = c.fn->held_()[3]; const Value S44_109104 = c.fn->held_()[4];  Value c3_109111 = c[0]; 
return Value(((((less(get(c3_109111, NM(110), SITE(169557)), Value(top3_109103), 2) && ({ double t260497 = ({ Value t260496 = get(self, NM(617), SITE(169558)); (num(t260496) - num(({ const Value t260495 = ({ Value t260494 = get(self, NM(3167), SITE(169559)); element(t260494, get(c3_109111, NM(80), SITE(169560))); }); !t260495.none() ? t260495 : Value((-99.0)); }))); }); (t260497 > G.AGAIN2_5317); })) && (({ Value t260500 = get(self, NM(174), SITE(169561)); (num(t260500) - num(({ const Value t260499 = ({ Value t260498 = get(self, NM(3982), SITE(169562)); element(t260498, get(c3_109111, NM(80), SITE(169563))); }); !t260499.none() ? t260499 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t260504 = get(c3_109111, NM(1173), SITE(169564)); !truthy(t260504) ? t260504 : Value((({ Value t260503 = get(self, NM(174), SITE(169565)); (num(t260503) - num(({ const Value t260502 = ({ Value t260501 = get(self, NM(2238), SITE(169566)); element(t260501, get(c3_109111, NM(1173), SITE(169567))); }); !t260502.none() ? t260502 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_109101) || ((less(get(c3_109111, NM(111), SITE(169568)), most2_109102, 2) && less(get(c3_109111, NM(111), SITE(169569)), Value((Jmin(num(want_109100), num(S44_109104)) - 2.0)), 3)) && ({ Value t260505 = get(c3_109111, NM(111), SITE(169570)); less(t260505, Value((less(want_109100, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 159576
Value w18635(const Call& c) { Globals& G = *now_; (void)c;     Value e_109303 = c[0]; 
return Value((({ double t261312 = ({ Value t261309 = ({ Value t261305 = ({ const Value t261302 = e_109303; ({ const Value t261303[] = {TX(600)}; invoke(t261302, NM(81), SITE(170306), t261303, uint32_t(1)); }); }); add(t261305, Value((0.35 * num(({ const Value t261304[] = {e_109303, TX(6779), TX(2213)}; call(G.at16_5326, undefined, t261304, uint32_t(3)); }))))); }); (num(t261309) * num(({ Value t261308 = ({ const Value t261306 = e_109303; ({ const Value t261307[] = {Value((-6.0)), Value(0.0)}; invoke(t261306, NM(651), SITE(170307), t261307, uint32_t(2)); }); }); add(t261308, Value((0.2 * num(get(e_109303, NM(607), SITE(170308)))))); }))); }); (t261312 * num(({ const Value t261310 = e_109303; ({ const Value t261311[] = {Value(60.0), Value(165.0)}; invoke(t261310, NM(678), SITE(170309), t261311, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159585
Value w18644(const Call& c) { (void)c;     Value e_109312 = c[0]; 
return Value((({ double t261388 = ({ double t261385 = ({ bool t261383 = (less(get(e_109312, NM(140), SITE(170342)), Value(900.0), 1) && less(get(e_109312, NM(140), SITE(170343)), Value(1950.0), 0)); (double(t261383) * num(({ const Value t261381 = e_109312; ({ const Value t261382[] = {TX(2054)}; invoke(t261381, NM(81), SITE(170344), t261382, uint32_t(1)); }); }))); }); (t261385 * num(({ Value t261384 = get(e_109312, NM(4064), SITE(170345)); add(t261384, get(e_109312, NM(426), SITE(170346))); }))); }); (t261388 * num(add(Value(0.3), ({ const Value t261386 = e_109312; ({ const Value t261387[] = {Value(250.0), Value(125.0)}; invoke(t261386, NM(678), SITE(170347), t261387, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159602
Value w18660(const Call& c) { Globals& G = *now_; (void)c;     Value e_109328 = c[0]; 
return Value((({ Value t261510 = ({ const Value t261508[] = {e_109328, TX(52), TX(2103), TX(2119), TX(14443), TX(492), TX(2106)}; call(G.at16_5326, undefined, t261508, uint32_t(7)); }); (num(t261510) * num(({ Value t261509 = get(e_109328, NM(576), SITE(170404)); add(t261509, get(e_109328, NM(426), SITE(170405))); }))); }) * 0.8));
}
// function 159614
Value w18670(const Call& c) { (void)c;     Value e_109338 = c[0]; 
return Value((({ Value t261584 = ({ const Value t261580 = e_109338; ({ const Value t261581[] = {TX(2238), TX(492), TX(14446)}; invoke(t261580, NM(81), SITE(170441), t261581, uint32_t(3)); }); }); (num(t261584) * num(({ const Value t261582 = e_109338; ({ const Value t261583[] = {Value(0.0), Value(5.0)}; invoke(t261582, NM(651), SITE(170442), t261583, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159618
Value w18674(const Call& c) { Globals& G = *now_; (void)c;     Value e_109342 = c[0]; 
return Value((({ Value t261605 = ({ const Value t261602[] = {e_109342, TX(14448), TX(14450), TX(2246), TX(494)}; call(G.at16_5326, undefined, t261602, uint32_t(5)); }); (num(t261605) * num(({ const Value t261603 = e_109342; ({ const Value t261604[] = {Value(0.0), Value(5.0)}; invoke(t261603, NM(651), SITE(170451), t261604, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159642
Value w18697(const Call& c) { Globals& G = *now_; (void)c;     Value e_109365 = c[0]; 
return Value((({ Value t261743 = ({ const Value t261740[] = {e_109365, TX(14451), TX(14452), TX(14454)}; call(G.at16_5326, undefined, t261740, uint32_t(4)); }); (num(t261743) * num(({ Value t261742 = ({ double t261741 = (0.5 * num(get(e_109365, NM(576), SITE(170511)))); add(Value(t261741), get(e_109365, NM(426), SITE(170512))); }); add(t261742, Value((0.6 * num(get(e_109365, NM(607), SITE(170513)))))); }))); }) * 0.7));
}
// function 159676
Value w18727(const Call& c) { (void)c;     Value e_109395 = c[0]; 
return Value(({ double t261938 = ({ double t261937 = ({ Value t261934 = ({ const Value t261930 = e_109395; ({ const Value t261931[] = {TX(3653), TX(628)}; invoke(t261930, NM(81), SITE(170613), t261931, uint32_t(2)); }); }); (num(t261934) * num(({ const Value t261932 = e_109395; ({ const Value t261933[] = {Value(0.0), Value(5.0)}; invoke(t261932, NM(651), SITE(170614), t261933, uint32_t(2)); }); }))); }); (t261937 * num(add(({ const Value t261935 = e_109395; ({ const Value t261936[] = {Value(262.0), Value(335.0)}; invoke(t261935, NM(678), SITE(170615), t261936, uint32_t(2)); }); }), Value(0.1)))); }); (t261938 * (truthy(get(e_109395, NM(4065), SITE(170616))) ? 1.2 : 0.6)); }));
}
// function 159847
Value w18836(const Call& c) { (void)c;     Value e_109512 = c[0]; 
return Value((({ double t262576 = ({ double t262575 = ({ Value t262572 = ({ const Value t262568 = e_109512; ({ const Value t262569[] = {TX(265), TX(600), TX(14438)}; invoke(t262568, NM(81), SITE(170895), t262569, uint32_t(3)); }); }); (num(t262572) * num(({ const Value t262570 = e_109512; ({ const Value t262571[] = {Value((-5.0)), Value(1.0)}; invoke(t262570, NM(651), SITE(170896), t262571, uint32_t(2)); }); }))); }); (t262575 * num(({ const Value t262573 = e_109512; ({ const Value t262574[] = {Value(50.0), Value(200.0)}; invoke(t262573, NM(678), SITE(170897), t262574, uint32_t(2)); }); }))); }); (t262576 * double(less(get(e_109512, NM(140), SITE(170898)), Value(2200.0), 0))); }) * 1.5));
}
// function 159854
Value w18843(const Call& c) { (void)c;     Value e_109519 = c[0]; 
return Value((({ double t262636 = ({ Value t262633 = ({ const Value t262629 = e_109519; ({ const Value t262630[] = {TX(2054), TX(14434)}; invoke(t262629, NM(81), SITE(170923), t262630, uint32_t(2)); }); }); (num(t262633) * num(({ const Value t262631 = e_109519; ({ const Value t262632[] = {Value((-2.0)), Value(3.0)}; invoke(t262631, NM(651), SITE(170924), t262632, uint32_t(2)); }); }))); }); (t262636 * num(({ const Value t262634 = e_109519; ({ const Value t262635[] = {Value(78.0), Value(265.0)}; invoke(t262634, NM(678), SITE(170925), t262635, uint32_t(2)); }); }))); }) * 0.7));
}
// function 159861
Value w18850(const Call& c) { (void)c;     Value e_109526 = c[0]; 
return Value((({ double t262694 = ({ Value t262692 = ({ const Value t262688 = e_109526; ({ const Value t262689[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t262688, NM(678), SITE(170949), t262689, uint32_t(3)); }); }); (num(t262692) * num(({ const Value t262690 = e_109526; ({ const Value t262691[] = {TX(265), TX(14438), TX(179)}; invoke(t262690, NM(81), SITE(170950), t262691, uint32_t(3)); }); }))); }); (t262694 * num(({ Value t262693 = get(e_109526, NM(576), SITE(170951)); add(t262693, get(e_109526, NM(426), SITE(170952))); }))); }) * 0.7));
}
// set 161825
Value w19179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266575 = c[0]; if (t266575.undef()) t266575 = Value(object()); const Value t266576 = t266575; needObject(t266576); Value level2_110479 = get(t266576, NM(702), SITE(174295)); Value volume_110480 = get(t266576, NM(2539), SITE(174296)); Value mic_110481 = get(t266576, NM(956), SITE(174297)); 
if (!looseEqual(level2_110479, null)) {
(void)({ const Value t266578 = ({ const Value t266577[] = {Value(num(level2_110479)), Value(0.0), Value(1.6)}; call(G.lim6_5380, undefined, t266577, uint32_t(3)); }); set(self, NM(702), t266578, SITE(174298)); t266578; });
}
if (!looseEqual(volume_110480, null)) {
(void)({ const Value t266580 = ({ const Value t266579[] = {Value(num(volume_110480)), Value(0.0), Value(1.6)}; call(G.lim6_5380, undefined, t266579, uint32_t(3)); }); set(self, NM(2539), t266580, SITE(174299)); t266580; });
}
if (!looseEqual(mic_110481, null)) {
(void)({ const Value t266582 = ({ const Value t266581[] = {Value(double(i32(num(mic_110481)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_5380, undefined, t266581, uint32_t(3)); }); set(self, NM(956), t266582, SITE(174300)); t266582; });
}
(void)({ const Value t266583 = self; invoke(t266583, NM(639), SITE(174301), nullptr, uint32_t(0)); });
return undefined;
}
// drop 162104
Value w19222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t266964 = add(({ const Value t266963 = get(self, NM(639), SITE(174672)); truthy(t266963) ? t266963 : Value(0.0); }), Value(1.0)); set(self, NM(639), t266964, SITE(174673)); t266964; });
(void)({ const bool t266966 = ({ const bool t266965 = false; set(self, NM(2098), Value(t266965), SITE(174674)); t266965; }); set(self, NM(2547), Value(t266966), SITE(174675)); t266966; });
(void)({ const double t266967 = 0.0; set(self, NM(1135), Value(t266967), SITE(174676)); t266967; });
(void)({ const Value t266968 = Value(object()); set(self, NM(296), t266968, SITE(174677)); t266968; });
(void)({ const Value t266969 = self; invoke(t266969, NM(2584), SITE(174678), nullptr, uint32_t(0)); });
(void)({ const Value t266970 = get(self, NM(140), SITE(174679)); ({ const Value t266971[] = {TX(14548), made(SHAPE(2650), {Value(object()), Value(24000.0), Value(true)})}; invoke(t266970, NM(2528), SITE(174680), t266971, uint32_t(2)); }); });
return undefined;
}
// function 162362
Value w19301(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_110815 = c.fn->held_()[0];  Value a2_110816 = c[0]; Value v_110817 = c[1]; 
return add(a2_110816, ({ const Value t267592 = ({ Value t267589; t267589 = lengthOf(({ const Value t267590 = element(v_110817, k2_110815); if (t267590.none()) goto L267588; ({ const Value t267591[] = {Value(function(w19302, "", 1, {self}, 2))}; invoke(t267590, NM(70), SITE(175109), t267591, uint32_t(1)); }); }), SITE(175110)); L267588: t267589; }); truthy(t267592) ? t267592 : Value(0.0); }));
}
// line10 163053
Value f19353(Value l_111102, Value n3_111103, Value c2_111104, double lw_111105, Value x_111070, Value P15_111085) { 
(void)({ const Value t268469 = c2_111104; set(x_111070, NM(289), t268469, SITE(175879)); t268469; });
(void)({ const double t268470 = lw_111105; set(x_111070, NM(290), Value(t268470), SITE(175880)); t268470; });
(void)({ const Value t268471 = TX(225); set(x_111070, NM(303), t268471, SITE(175881)); t268471; });
(void)({ const Value t268472 = x_111070; invoke(t268472, NM(119), SITE(175882), nullptr, uint32_t(0)); });
bool on14_111106 = false;
for (Walk t268473(l_111102); t268473.next();) { const Value t268474 = listOf(t268473.now()); Value r4_111107 = element(t268474, 0.0); Value q2_111108 = element(t268474, 1.0);
{
Value p_111109 = ({ const Value t268475[] = {r4_111107, (truthy(n3_111103) ? Value(f19352(q2_111108, r4_111107)) : q2_111108), n3_111103}; call(P15_111085, undefined, t268475, uint32_t(3)); });
if (on14_111106) { (void)({ const Value t268476 = x_111070; ({ Arr* t268477 = array(1); spread(t268477, p_111109); const Value t268477r = invoke(t268476, NM(276), SITE(175883), t268477->a, uint32_t(t268477->n)); keep(t268477); t268477r; }); });
 } else { (void)({ const Value t268478 = x_111070; ({ Arr* t268479 = array(1); spread(t268479, p_111109); const Value t268479r = invoke(t268478, NM(326), SITE(175884), t268479->a, uint32_t(t268479->n)); keep(t268479); t268479r; }); });
 }
(void)(on14_111106 = true);
}
}
(void)({ const Value t268480 = x_111070; invoke(t268480, NM(291), SITE(175885), nullptr, uint32_t(0)); });
return undefined;
}
// inner 163759
Value w19404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111375 = c[0]; 
return ({ const Value t269412 = global(NM(50), SITE(176656)); ({ const Value t269413[] = {({ const Value t269414 = global(NM(50), SITE(176657)); ({ const Value t269415[] = {w_111375}; invoke(t269414, NM(1608), SITE(176658), t269415, uint32_t(1)); }); }), made(SHAPE(2677), {({ const Value t269416 = global(NM(50), SITE(176659)); ({ const Value t269417[] = {({ const Value t269418 = global(NM(50), SITE(176660)); ({ const Value t269419[] = {get(w_111375, NM(104), SITE(176661))}; invoke(t269418, NM(1608), SITE(176662), t269419, uint32_t(1)); }); }), made(SHAPE(2678), {G.hall3_4945, ({ 0.0; undefined; })})}; invoke(t269416, NM(55), SITE(176663), t269417, uint32_t(2)); }); }), null})}; invoke(t269412, NM(55), SITE(176664), t269413, uint32_t(2)); }); });
}
// dark 163806
Value w19417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(1195), SITE(176724))) ? less(get(get(self, NM(1195), SITE(176722)), NM(66), SITE(176723)), Value(0.3), 1) : true));
}
// ways 165015
Value w19548(const Call& c) { (void)c;     const Value t270974 = c[0]; needObject(t270974); Value n3_112142 = get(t270974, NM(126), SITE(178011)); Value hard_112143 = get(t270974, NM(203), SITE(178012)); 
return (!truthy(n3_112142) ? TX(14660) : glue({n3_112142, TX(67), (less(n3_112142, Value(1.0), 1) ? TX(14661) : TX(1234)), ((equal(hard_112143, null) || equal(hard_112143, ({ 0.0; undefined; }))) ? TX(2) : (truthy(hard_112143) ? glue({TX(2834), hard_112143, TX(14662)}) : TX(14663)))}));
}
// function 165110
Value w19566(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_112169 = c.fn->held_()[0];  Value q2_112204 = c[0]; 
return Value(({ double t271216 = std::fabs((num(s2_112169) - num(get(q2_112204, NM(103), SITE(178319))))); less(Value(t271216), add(get(G.STOP_1480, NM(123), SITE(178320)), Value(5.0)), 2); }));
}
// air 165353
Value w19581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112274 = c[0]; 
double q2_112275 = (num(v_112274) / Jmax(6.0, num(({ const Value t271348 = get(self, NM(4183), SITE(178439)); truthy(t271348) ? t271348 : Value(20.0); }))));
return Value(({ double t271351 = ({ double t271350 = Jmin(num(get(self, NM(2055), SITE(178440))), 0.35); (t271350 * num(({ const Value t271349[] = {Value((num(v_112274) / 6.0))}; call(G.clamp29_5479, undefined, t271349, uint32_t(1)); }))); }); (t271351 + (Jmax(0.0, (num(get(self, NM(2055), SITE(178441))) - 0.35)) * Jmin(1.2, (q2_112275 * q2_112275)))); }));
}
// constructor 165890
Value w19611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_112479 = c[0]; 
(void)({ const Value t272093 = send2_112479; set(self, NM(2528), t272093, SITE(179159)); t272093; });
(void)({ const Value t272095 = ({ const Value t272094[] = {Value(G.MOST21_5500)}; construct(global(NM(77), SITE(179160)), t272094, uint32_t(1)); }); set(self, NM(220), t272095, SITE(179161)); t272095; });
(void)({ const double t272096 = 0.0; set(self, NM(174), Value(t272096), SITE(179162)); t272096; });
return self;
}
// news 166871
Value w19695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t273510 = ({ Value t273509 = get(get(self, NM(76), SITE(180581)), NM(693), SITE(180582)); equal(t273509, Value(G.LIVE2_2338)); }); !t273510 ? Value(t273510) : get(self, NM(2462), SITE(180583)); }))) {
{
Value w_112833 = get(self, NM(2462), SITE(180584));
(void)({ Value t273511 = get(w_112833, NM(1136), SITE(180585)); f2013(t273511, Value(function(w19696, "", 1, {w_112833}, 2)), undefined, undefined); });
}
}
return undefined;
}
// hold 167010
Value w19717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_112859 = c[0]; Value x_112860 = c[1]; 
if (!truthy(get(self, NM(2529), SITE(180730)))) {
return Value(false);
}
(void)({ const Value t273633 = ({ const Value t273631 = self; Value t273630 = get(t273631, NM(4203), SITE(180731)); if (!truthy(t273630)) { t273630 = ({ const Value t273632[] = {self}; construct(G.Reins_5510, t273632, uint32_t(1)); }); set(t273631, NM(4203), t273630, SITE(180732)); } t273630; }); ({ const Value t273634[] = {src_112859, x_112860}; invoke(t273633, NM(761), SITE(180733), t273634, uint32_t(2)); }); });
return Value(true);
}
// hints 168693
Value w19893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_113664 = ({ const Value t276260 = get(self, NM(171), SITE(183687)); invoke(t276260, NM(969), SITE(183688), nullptr, uint32_t(0)); }); Value s2_113665 = (truthy(p_113664) ? ({ const Value t276261 = listed({get(p_113664, NM(2161), SITE(183689)), get(p_113664, NM(1283), SITE(183690)), get(p_113664, NM(76), SITE(183691))}); invoke(t276261, NM(17), SITE(183692), nullptr, uint32_t(0)); }) : TX(2));
if (equal(s2_113665, get(self, NM(4259), SITE(183693)))) {
return undefined;
}
(void)({ const Value t276262 = s2_113665; set(self, NM(4259), t276262, SITE(183694)); t276262; });
Value n3_113666 = ({ const Value t276263 = get(self, NM(605), SITE(183695)); ({ const Value t276264[] = {TX(14809)}; invoke(t276263, NM(2575), SITE(183696), t276264, uint32_t(1)); }); }); Value k_113667 = ({ const Value t276265 = get(self, NM(605), SITE(183697)); ({ const Value t276266[] = {TX(14808)}; invoke(t276265, NM(2575), SITE(183698), t276266, uint32_t(1)); }); });
(void)({ Value t276268 = get(n3_113666, NM(105), SITE(183700)); ({ const Value t276267 = (truthy(p_113664) ? get(p_113664, NM(2161), SITE(183699)) : TX(2)); set(t276268, NM(969), t276267, SITE(183701)); t276267; }); });
(void)({ Value t276270 = get(k_113667, NM(105), SITE(183703)); ({ const Value t276269 = (truthy(p_113664) ? get(p_113664, NM(76), SITE(183702)) : TX(2)); set(t276270, NM(969), t276269, SITE(183704)); t276269; }); });
for (Walk t276271(listed({n3_113666, k_113667})); t276271.next();) { Value b_113669 = t276271.now();
(void)({ const Value t276272 = get(b_113669, NM(18), SITE(183705)); ({ const Value t276273[] = {TX(14091), Value(!!truthy(p_113664))}; invoke(t276272, NM(19), SITE(183706), t276273, uint32_t(2)); }); });
}
Value w_113668 = ({ const Value t276274 = p_113664; truthy(t276274) ? t276274 : made(SHAPE(2769), {TX(14839), TX(14840), TX(14841), TX(14842), TX(14843)}); });
(void)({ Value t276278 = ({ const Value t276275 = get(self, NM(605), SITE(183712)); ({ const Value t276276[] = {TX(14850)}; invoke(t276275, NM(2575), SITE(183713), t276276, uint32_t(1)); }); }); ({ const Value t276277 = glue({(truthy(p_113664) ? TX(14844) : TX(14845)), TX(67), get(w_113668, NM(2026), SITE(183707)), TX(14846), get(w_113668, NM(392), SITE(183708)), TX(14847), get(w_113668, NM(145), SITE(183709)), TX(3817), get(w_113668, NM(993), SITE(183710)), TX(14848), get(w_113668, NM(2611), SITE(183711)), TX(14849)}); set(t276278, NM(109), t276277, SITE(183714)); t276277; }); });
return undefined;
}
// paints 168955
Value w19903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113795 = c[0]; Value w_113796 = c[1]; Value h4_113797 = c[2]; Value hy2_113798 = c[3]; Value vx_113799 = c[4]; 

Value zs_113802 = ({ const Value t276568 = Value(array()); set(self, NM(4266), t276568, SITE(183965)); t276568; });
{ double z_113817 = 1.3;
for (; (z_113817 < 420.0); (void)(z_113817 = (z_113817 * 1.17))) {
(void)({ const Value t276570 = zs_113802; ({ const Value t276571[] = {Value(z_113817)}; invoke(t276570, NM(2), SITE(183966), t276571, uint32_t(1)); }); });
} }
double s2_113803 = (Jmin(num(w_113796), num(h4_113797)) * 0.33);
return made(SHAPE(2770), {f19904(Value(0.0), hy2_113798, listed({listed({Value(0.0), TX(14860)}), listed({Value(0.42), TX(14861)}), listed({Value(0.76), TX(14862)}), listed({Value(0.92), TX(14863)}), listed({Value(1.0), TX(14864)})}), x_113795), ({ Value t276572 = add(vx_113799, Value((s2_113803 * 0.45))); double t276573 = (num(hy2_113798) - 4.0); f19905(t276572, t276573, (s2_113803 * 1.5), listed({listed({Value(0.0), TX(14865)}), listed({Value(0.16), TX(14866)}), listed({Value(1.0), TX(14867)})}), x_113795); }), listed({TX(14868), TX(14869), TX(14870)}), f19904(hy2_113798, h4_113797, listed({listed({Value(0.0), TX(14871)}), listed({Value(0.3), TX(14872)}), listed({Value(1.0), TX(14873)})}), x_113795), TX(14874), f19904(hy2_113798, h4_113797, listed({listed({Value(0.0), TX(14875)}), listed({Value(1.0), TX(14876)})}), x_113795), f19904(hy2_113798, h4_113797, listed({listed({Value(0.0), TX(14877)}), listed({Value(0.12), TX(14878)}), listed({Value(1.0), TX(14879)})}), x_113795), TX(14880), listed({TX(14881), TX(14882), TX(14883)}), f19905(Value(0.0), 0.0, (Jmin(num(w_113796), num(h4_113797)) * 0.055), listed({listed({Value(0.0), TX(14884)}), listed({Value(0.3), TX(14885)}), listed({Value(1.0), TX(14886)})}), x_113795), (less(w_113796, h4_113797, 1) ? null : ({ double t276574 = (num(h4_113797) * 0.9); f19904(Value(t276574), h4_113797, listed({listed({Value(0.0), TX(5445)}), listed({Value(1.0), TX(5620)})}), x_113795); }))});
}
// log 171245
Value w20084(const Call& c) { (void)c;     Value x_114411 = c[0]; Value k_114412 = c[1]; 
return (equal(k_114412, TX(3555)) ? TX(15059) : TX(15060));
}
// lines 171283
Value w20096(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15094)}), listed({TX(3492), TX(15095), TX(15049)}), listed({TX(3492), TX(15096), TX(15049)}), listed({TX(2), TX(15097)})});
}
// tease 171404
Value w20132(const Call& c) { Globals& G = *now_; (void)c;     Value x_114452 = c[0]; 
return glue({TX(15245), (truthy(({ const Value t278544[] = {x_114452}; call(G.signed_5667, undefined, t278544, uint32_t(1)); })) ? TX(15246) : TX(2))});
}
// none 171732
Value w20231(const Call& c) { (void)c;     Value x_114545 = c[0]; Value D11_114546 = c[1]; 
(void)({ const Value t278615 = TX(3237); set(get(get(x_114545, NM(103), SITE(186184)), NM(2197), SITE(186185)), NM(101), t278615, SITE(186186)); t278615; });
(void)({ const double t278616 = 1.0; set(get(x_114545, NM(116), SITE(186187)), NM(2215), Value(t278616), SITE(186188)); t278616; });
(void)({ const Value t278617 = D11_114546; ({ const Value t278618[] = {get(x_114545, NM(103), SITE(186189))}; invoke(t278617, NM(2729), SITE(186190), t278618, uint32_t(1)); }); });
return TX(15639);
}
// then 171897
Value w20273(const Call& c) { (void)c;     Value x_114597 = c[0]; Value k_114598 = c[1]; 
return (equal(k_114598, TX(3231)) ? listed({listed({TX(248), TX(15374)}), listed({TX(2), TX(15828)}), listed({TX(2651), TX(15829), TX(15135)}), listed({TX(2), (truthy(get(get(x_114597, NM(116), SITE(186300)), NM(133), SITE(186301))) ? TX(15830) : (equal(get(get(get(x_114597, NM(103), SITE(186297)), NM(2197), SITE(186298)), NM(101), SITE(186299)), TX(3238)) ? TX(15831) : TX(15832)))}), listed({TX(2651), (truthy(get(get(x_114597, NM(116), SITE(186305)), NM(133), SITE(186306))) ? TX(15833) : (equal(get(get(get(x_114597, NM(103), SITE(186302)), NM(2197), SITE(186303)), NM(101), SITE(186304)), TX(3238)) ? TX(15834) : TX(15835))), TX(14045)}), listed({TX(2651), TX(15286), TX(15836)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15837)})}) : (equal(k_114598, TX(2680)) ? listed({listed({TX(2651), TX(15838), TX(15135)}), listed({TX(2), TX(15839)})}) : (equal(k_114598, TX(2576)) ? listed({listed({TX(2651), TX(15840), TX(14045)})}) : listed({listed({TX(2651), TX(15841), TX(14045)}), listed({TX(2), TX(15842)})}))));
}
// mixPace 172861
Value w20411(const Call& c) { (void)c;     Value car3_114797 = c[0]; 
return Value((!truthy(get(car3_114797, NM(829), SITE(186517))) ? 1.0 : (!truthy(get(get(car3_114797, NM(829), SITE(186515)), NM(1328), SITE(186516))) ? 1.004 : (equal(get(get(car3_114797, NM(829), SITE(186513)), NM(152), SITE(186514)), TX(15140)) ? 0.994 : 1.002))));
}
// ok 173441
Value w20527(const Call& c) { (void)c;      
return Value(true);
}
// title 173442
Value w20531(const Call& c) { (void)c;      
return TX(15961);
}
// function 173616
Value w20618(const Call& c) { (void)c;   const Value id_115071 = c.fn->held_()[0];  Value x_115077 = c[0]; 
return Value(({ Value t279471 = get(x_115077, NM(80), SITE(186937)); equal(t279471, Value(num(id_115071))); }));
}
// function 173802
Value w20642(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115145 = c.fn->held_()[0]; const Value c2_115147 = c.fn->held_()[1];  Value x_115151 = c[0]; 
return ({ const Value t279781[] = {s2_115145, c2_115147, x_115151}; call(G.spell3_5853, undefined, t279781, uint32_t(3)); });
}
// price 174382
Value w20701(const Call& c) { (void)c;      
return Value(750.0);
}
// function 175723
Value w20904(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115727 = c.fn->held_()[0];  Value h4_115738 = c[0]; Value k2_115739 = c[1]; 
return listed({({ const Value t282135[] = {({ const Value t282136[] = {get(h4_115738, NM(495), SITE(189361))}; call(G.carName_5726, undefined, t282136, uint32_t(1)); }), listed({TX(3614), k2_115739, Value(0.0)}), made(SHAPE(853), {get(h4_115738, NM(576), SITE(189362)), glue({TX(3952), ({ const Value t282137[] = {Value((num(element(get(({ Value t282138 = G.T5_5725; element(t282138, get(h4_115738, NM(495), SITE(189363))); }), NM(2021), SITE(189364)), 2.0)) * 1.012))}; call(G.sec5_5711, undefined, t282137, uint32_t(1)); }), TX(16654), ({ const Value t282139[] = {get(h4_115738, NM(2271), SITE(189365))}; call(G.money_5709, undefined, t282139, uint32_t(1)); }), TX(2883), (less(get(({ Value t282140 = G.CARS6_5720; element(t282140, get(h4_115738, NM(495), SITE(189366))); }), NM(2246), SITE(189367)), Value(60000.0), 1) ? TX(16655) : TX(2))}), ((({ Value t282144 = get(get(s2_115727, NM(2143), SITE(189372)), NM(4331), SITE(189373)); less(t282144, ({ const Value t282143[] = {s2_115727}; call(G.stamp2_5823, undefined, t282143, uint32_t(1)); }), 1); }) && less(get(({ Value t282145 = G.CARS6_5720; element(t282145, get(h4_115738, NM(495), SITE(189374))); }), NM(2246), SITE(189375)), Value(20000.0), 3)) ? TX(16177) : ((less(get(({ Value t282141 = G.CARS6_5720; element(t282141, get(h4_115738, NM(495), SITE(189368))); }), NM(2246), SITE(189369)), Value(60000.0), 1) && ({ Value t282142 = get(s2_115727, NM(2106), SITE(189370)); less(t282142, add(get(h4_115738, NM(576), SITE(189371)), Value(2500.0)), 0); })) ? TX(16656) : TX(2)))})}; call(G.ch_5966, undefined, t282135, uint32_t(3)); }), ({ const Value t282146[] = {glue({({ const Value t282147[] = {get(h4_115738, NM(495), SITE(189376))}; call(G.carName_5726, undefined, t282147, uint32_t(1)); }), TX(16657)}), listed({TX(3614), k2_115739, Value(1.0)}), made(SHAPE(853), {({ Value t282149 = get(h4_115738, NM(576), SITE(189377)); add(t282149, ({ const Value t282148[] = {Value((num(get(h4_115738, NM(576), SITE(189378))) * 0.45))}; call(G.round52_5710, undefined, t282148, uint32_t(1)); })); }), glue({TX(16658), ({ const Value t282150[] = {({ const Value t282151[] = {Value((num(get(h4_115738, NM(2271), SITE(189379))) * 0.3))}; call(G.round52_5710, undefined, t282151, uint32_t(1)); })}; call(G.money_5709, undefined, t282150, uint32_t(1)); }), TX(2883)}), ((({ Value t282155 = get(get(s2_115727, NM(2143), SITE(189384)), NM(4331), SITE(189385)); less(t282155, ({ const Value t282154[] = {s2_115727}; call(G.stamp2_5823, undefined, t282154, uint32_t(1)); }), 1); }) && less(get(({ Value t282156 = G.CARS6_5720; element(t282156, get(h4_115738, NM(495), SITE(189386))); }), NM(2246), SITE(189387)), Value(20000.0), 3)) ? TX(16177) : ((less(get(({ Value t282152 = G.CARS6_5720; element(t282152, get(h4_115738, NM(495), SITE(189380))); }), NM(2246), SITE(189381)), Value(60000.0), 1) && ({ Value t282153 = get(s2_115727, NM(2106), SITE(189382)); less(t282153, Value(((num(get(h4_115738, NM(576), SITE(189383))) * 1.45) + 2500.0)), 0); })) ? TX(16656) : TX(2)))})}; call(G.ch_5966, undefined, t282146, uint32_t(3)); })});
}
// function 175864
Value w20965(const Call& c) { (void)c;   const Value n3_115849 = c.fn->held_()[0];  Value x_115850 = c[0]; 
return Value(equal(element(x_115850, 0.0), n3_115849));
}
// wayTick 175868
Value w20967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115852 = c[0]; Value t_115853 = c[1]; 
Value N8_115854 = ({ Value t282411; t282411 = ({ const Value t282413 = get(({ const Value t282412 = get(self, NM(3851), SITE(189692)); invoke(t282412, NM(3845), SITE(189693), nullptr, uint32_t(0)); }), NM(2529), SITE(189694)); if (t282413.none()) goto L282410; get(t282413, NM(219), SITE(189695)); }); L282410: t282411; });
if (truthy(({ const bool t282414 = !truthy(N8_115854); t282414 ? Value(t282414) : get(r4_115852, NM(2236), SITE(189696)); }))) {
return undefined;
}
if ((equal(get(N8_115854, NM(1912), SITE(189697)), TX(2896)) || equal(get(N8_115854, NM(1912), SITE(189698)), TX(2895)))) {
{
if (!truthy(get(r4_115852, NM(3183), SITE(189699)))) {
{
(void)({ const bool t282415 = true; set(r4_115852, NM(3183), Value(t282415), SITE(189700)); t282415; });
(void)({ Value t282417; t282417 = ({ const Value t282418 = r4_115852; const Value t282419 = get(t282418, NM(3056), SITE(189701)); if (t282419.none()) goto L282416; call(t282419, t282418, nullptr, uint32_t(0)); }); L282416: t282417; });
}
}
if (equal(get(N8_115854, NM(1912), SITE(189702)), TX(2896))) {
(void)({ const double t282422 = ({ Value t282421 = get(r4_115852, NM(476), SITE(189703)); Jmin(num(t282421), num(({ const Value t282420 = get(self, NM(3851), SITE(189704)); invoke(t282420, NM(4339), SITE(189705), nullptr, uint32_t(0)); }))); }); set(r4_115852, NM(476), Value(t282422), SITE(189706)); t282422; });
}
}
}
if (truthy(({ const Value t282425 = get(N8_115854, NM(2072), SITE(189707)); !truthy(t282425) ? t282425 : ({ const bool t282424 = !truthy(get(r4_115852, NM(1308), SITE(189708))); t282424 ? Value(t282424) : ({ const Value t282423 = get(get(N8_115854, NM(2072), SITE(189709)), NM(2365), SITE(189710)); !truthy(t282423) ? t282423 : Value(!truthy(get(r4_115852, NM(2365), SITE(189711)))); }); }); }))) {
{
(void)({ const bool t282426 = true; set(r4_115852, NM(1308), Value(t282426), SITE(189712)); t282426; });
(void)({ const bool t282427 = !!truthy(get(get(N8_115854, NM(2072), SITE(189713)), NM(2365), SITE(189714))); set(r4_115852, NM(2365), Value(t282427), SITE(189715)); t282427; });
(void)({ Value t282429; t282429 = ({ const Value t282430 = r4_115852; const Value t282431 = get(t282430, NM(1567), SITE(189716)); if (t282431.none()) goto L282428; ({ const Value t282432[] = {({ const Value t282433 = self; ({ const Value t282434[] = {r4_115852, t_115853}; invoke(t282433, NM(4340), SITE(189717), t282434, uint32_t(2)); }); })}; call(t282431, t282430, t282432, uint32_t(1)); }); }); L282428: t282429; });
}
}
return undefined;
}
// drive 175916
Value w20975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_115869 = c[0]; const Value t282489 = c[1]; needObject(t282489); Value done2_115870 = get(t282489, NM(1072), SITE(189765)); Value home2_115871 = get(t282489, NM(715), SITE(189766)); Value t282490 = get(t282489, NM(147), SITE(189767)); if (t282490.undef()) t282490 = Value(object()); Value more8_115872 = t282490; 
const Value t282491 = get(self, NM(3851), SITE(189768)); needObject(t282491); Value S44_115873 = get(t282491, NM(846), SITE(189769)); Value go4_115874 = get(t282491, NM(1127), SITE(189770));
(void)({ const Value t282492 = self; ({ const Value t282493[] = {made(SHAPE(2909), {Value(true), car3_115869, done2_115870, home2_115871, more8_115872, construct(global(NM(306), SITE(189771)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t282492, NM(137), SITE(189772), t282493, uint32_t(1)); }); });
(void)({ const Value t282495 = ({ Obj* t282494 = object(3); copyInto(t282494, get(S44_115873, NM(2537), SITE(189773))); t282494->put(NM(2538), Value(2.0)); t282494->put(NM(710), Value(1.0)); Value{t282494}; }); set(S44_115873, NM(2537), t282495, SITE(189774)); t282495; });
(void)({ const Value t282496 = TX(2); set(S44_115873, NM(1221), t282496, SITE(189775)); t282496; });
Value t_115875 = ({ const Value t282497 = get(self, NM(3851), SITE(189776)); invoke(t282497, NM(3845), SITE(189777), nullptr, uint32_t(0)); });
Value y_115876 = ({ const Value t282498 = get(more8_115872, NM(602), SITE(189778)); truthy(t282498) ? t282498 : Value(object()); });
(void)({ const Value t282499 = t_115875; ({ const Value t282500[] = {({ Obj* t282501 = object(3); copyInto(t282501, y_115876); t282501->put(NM(4), (truthy(get(y_115876, NM(4), SITE(189781))) ? ({ const Value t282502 = G.WEATHERS_2337; ({ const Value t282503[] = {get(y_115876, NM(4), SITE(189779))}; invoke(t282502, NM(229), SITE(189780), t282503, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t282501->put(NM(104), ({ const Value t282504 = self; ({ const Value t282505[] = {get(more8_115872, NM(104), SITE(189782))}; invoke(t282504, NM(428), SITE(189783), t282505, uint32_t(1)); }); })); Value{t282501}; })}; invoke(t282499, NM(2588), SITE(189784), t282500, uint32_t(1)); }); });
(void)({ const Value t282506[] = {TX(3062)}; call(go4_115874, undefined, t282506, uint32_t(1)); });
(void)({ const Value t282507 = global(NM(50), SITE(189785)); ({ const Value t282508[] = {get(S44_115873, NM(680), SITE(189786)), made(SHAPE(2910), {get(t_115875, NM(2591), SITE(189787)), Value(true)})}; invoke(t282507, NM(55), SITE(189788), t282508, uint32_t(2)); }); });
(void)({ const Value t282510 = (truthy(get(more8_115872, NM(1620), SITE(189791))) ? ({ Value t282509 = get(t_115875, NM(2591), SITE(189789)); add(t282509, Value((num(get(more8_115872, NM(1620), SITE(189790))) * 1000.0))); }) : Value(0.0)); set(t_115875, NM(792), t282510, SITE(189792)); t282510; });
return undefined;
}
// tick 175985
Value w20980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t282604 = get(self, NM(3851), SITE(189908)); needObject(t282604); Value S44_115896 = get(t282604, NM(846), SITE(189909)); Value host5_115897 = get(t282604, NM(2415), SITE(189910)); Value r4_115898 = get(S44_115896, NM(680), SITE(189911)); Value t_115899 = get(host5_115897, NM(219), SITE(189912));
if ((!truthy(r4_115898) || ({ Value t282605 = get(t_115899, NM(2585), SITE(189913)); equal(t282605, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t282606 = self; ({ const Value t282607[] = {r4_115898, t_115899}; invoke(t282606, NM(1972), SITE(189914), t282607, uint32_t(2)); }); });
if (truthy(get(r4_115898, NM(474), SITE(189915)))) {
return ({ const Value t282608 = self; ({ const Value t282609[] = {r4_115898, t_115899}; invoke(t282608, NM(4344), SITE(189916), t282609, uint32_t(2)); }); });
}
if ((less(get(t_115899, NM(2532), SITE(189917)), Value(0.0), 1) && less(get(t_115899, NM(1991), SITE(189918)), Value(5.0), 1))) {
{
({ const Value t282610 = r4_115898; const Value t282612 = get(t282610, NM(126), SITE(189919)); const double t282613 = (num(t282612) + 1.0); set(t282610, NM(126), Value(t282613), SITE(189920)); t282613; });
if (({ Value t282614 = get(t_115899, NM(0), SITE(189921)); less(t282614, Value((num(get(t_115899, NM(2005), SITE(189922))) * 0.82)), 1); })) {
({ const Value t282615 = r4_115898; const Value t282617 = get(t282615, NM(203), SITE(189923)); const double t282618 = (num(t282617) + 1.0); set(t282615, NM(203), Value(t282618), SITE(189924)); t282618; });
}
}
}
if (truthy(({ const bool t282621 = ((!truthy(get(r4_115898, NM(2615), SITE(189925))) && !truthy(get(r4_115898, NM(2236), SITE(189926)))) && less(get(t_115899, NM(1912), SITE(189927)), Value(1.0), 0)); !t282621 ? Value(t282621) : ({ const Value t282619 = self; ({ const Value t282620[] = {r4_115898, t_115899}; invoke(t282619, NM(159), SITE(189928), t282620, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t282622 = true; set(r4_115898, NM(2615), Value(t282622), SITE(189929)); t282622; });
(void)({ const Value t282623 = get(self, NM(3851), SITE(189930)); ({ const Value t282624[] = {TX(16727), TX(5301), Value(9000.0)}; invoke(t282623, NM(1173), SITE(189931), t282624, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r4_115898, NM(695), SITE(189932))) && !truthy(get(r4_115898, NM(3183), SITE(189933)))) && !truthy(get(r4_115898, NM(2236), SITE(189934)))) && less(get(t_115899, NM(1912), SITE(189935)), Value(1.0), 3)) && (({ Value t282626 = ({ const Value t282625 = global(NM(218), SITE(189936)); invoke(t282625, NM(219), SITE(189937), nullptr, uint32_t(0)); }); (num(t282626) - num(get(S44_115896, NM(2535), SITE(189938)))); }) > 600.0))) {
{
(void)({ const bool t282627 = true; set(r4_115898, NM(3183), Value(t282627), SITE(189939)); t282627; });
(void)({ Value t282629; t282629 = ({ const Value t282630 = r4_115898; const Value t282631 = get(t282630, NM(3056), SITE(189940)); if (t282631.none()) goto L282628; call(t282631, t282630, nullptr, uint32_t(0)); }); L282628: t282629; });
}
}
if (truthy(({ const Value t282634 = get(r4_115898, NM(2123), SITE(189941)); !truthy(t282634) ? t282634 : Value((({ Value t282633 = ({ const Value t282632 = global(NM(218), SITE(189942)); invoke(t282632, NM(219), SITE(189943), nullptr, uint32_t(0)); }); (num(t282633) - num(get(S44_115896, NM(2535), SITE(189944)))); }) > 1500.0)); }))) {
(void)({ const Value t282635 = self; ({ const Value t282636[] = {r4_115898, t_115899}; invoke(t282635, NM(2186), SITE(189945), t282636, uint32_t(2)); }); });
}
return undefined;
}
// function 176732
Value w21035(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116021 = c[0]; 
return ({ const Value t282974[] = {p3_116021, listed({listed({TX(16759), Value(0.15), Value(0.12)}), listed({TX(16760), Value(0.055), Value(0.062), TX(12177)})})}; call(G.plate4_2450, undefined, t282974, uint32_t(2)); });
}
// fits 177440
Value w21163(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_6074;
}
// function 178336
Value w21278(const Call& c) { Globals& G = *now_; (void)c;   const Value l_116630 = c.fn->held_()[0]; const Value V5_116627 = c.fn->held_()[1];  Value m3_116631 = c[0]; Value n3_116632 = c[1]; 
return ({ const Value t284482 = l_116630; ({ const Value t284483[] = {made(SHAPE(2931), {add(TX(1781), n3_116632), ({ const Value t284484 = V5_116627; ({ const Value t284485[] = {Value((num(m3_116631) - 0.25))}; invoke(t284484, NM(477), SITE(191698), t284485, uint32_t(1)); }); }), Value(({ Value t284487 = get(V5_116627, NM(481), SITE(191699)); (num(t284487) - ({ double t284486 = (G.HIGH8_6061 - 0.7); (t284486 * num(get(V5_116627, NM(152), SITE(191700)))); })); })), Value((0.5 * num(get(V5_116627, NM(152), SITE(191701))))), Value((0.3 * num(get(V5_116627, NM(152), SITE(191702)))))})}; invoke(t284482, NM(2), SITE(191703), t284483, uint32_t(1)); }); });
}
// function 178530
Value w21306(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116696 = c[0]; 
const Value t284624 = c2_116696; needObject(t284624); Value P15_116697 = get(t284624, NM(876), SITE(191787)); Value w_116698 = ({ const Value t284625[] = {TX(3159), get(P15_116697, NM(715), SITE(191788))}; construct(G.Way2_6036, t284625, uint32_t(2)); });
(void)({ const Value t284628 = ({ const Value t284626 = w_116698; ({ const Value t284627[] = {Value((-1.0))}; invoke(t284626, NM(169), SITE(191789), t284627, uint32_t(1)); }); }); ({ const Value t284629[] = {TX(117), Value(4.6), made(SHAPE(1039), {made(SHAPE(2938), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t284628, NM(1131), SITE(191790), t284629, uint32_t(3)); }); });
Value t0_116699 = get(w_116698, NM(174), SITE(191791));
(void)({ const Value t284636 = ({ const Value t284634 = ({ const Value t284632 = ({ const Value t284630 = w_116698; ({ const Value t284631[] = {TX(1381), Value(2.6), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.3)})})}; invoke(t284630, NM(1131), SITE(191792), t284631, uint32_t(3)); }); }); ({ const Value t284633[] = {TX(117), Value(1.8), made(SHAPE(1039), {made(SHAPE(2938), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t284632, NM(1131), SITE(191793), t284633, uint32_t(3)); }); }); ({ const Value t284635[] = {TX(1261), Value(1.4)}; invoke(t284634, NM(1131), SITE(191794), t284635, uint32_t(2)); }); }); invoke(t284636, NM(101), SITE(191795), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116698, NM(174), SITE(191796)), listed({listed({add(t0_116699, Value(0.7)), TX(3159), TX(16933)})}), listed({listed({Value(0.4), TX(4249), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_116699, Value(2.8)), TX(4249), Value(0.0), Value(0.1), add(t0_116699, Value(4.2))})}), Value(function(w21307, "at", 1, {w_116698, t0_116699, P15_116697}, 2))});
}
// function 178550
Value w21314(const Call& c) { (void)c;   const double u_116709 = num(c.fn->held_()[0]);  Value p3_116712 = c[0]; 
(void)({ const Value t284677 = p3_116712; ({ const Value t284678[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_116709)), TX(16839)}; invoke(t284677, NM(61), SITE(191825), t284678, uint32_t(5)); }); });
{ double n3_116713 = 0.0;
for (; (n3_116713 < 4.0); (n3_116713 = (n3_116713 + 1.0))) {
(void)({ const Value t284680 = p3_116712; ({ const Value t284681[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_116713 * 0.022) * u_116709)))}), listed({Value(0.055), Value((0.015 + ((n3_116713 * 0.022) * u_116709)))})}), TX(1864), Value(0.006)}; invoke(t284680, NM(117), SITE(191826), t284681, uint32_t(3)); }); });
} }
return undefined;
}
// things 178668
Value w21370(const Call& c) { Globals& G = *now_; (void)c;      
return G.things19_6181;
}
// function 179118
Value w21410(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116820 = c.fn->held_()[0];  Value p_116835 = c[0]; 
(void)({ const Value t285031 = p_116835; ({ const Value t285032[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(315), G.INK12_6124, Value(0.01)}; invoke(t285031, NM(61), SITE(192105), t285032, uint32_t(7)); }); });
(void)({ const Value t285033 = p_116835; ({ const Value t285034[] = {Value(toStr(get(get(c2_116820, NM(103), SITE(192106)), NM(1867), SITE(192107)))), Value(0.35), Value(0.1), Value(0.2), TX(16968), TX(11), Value(600.0)}; invoke(t285033, NM(174), SITE(192108), t285034, uint32_t(7)); }); });
return undefined;
}
// fits2 179219
Value w21432(const Call& c) { (void)c;     Value G22_116897 = c[0]; 
return Value(!equal(get(G22_116897, NM(83), SITE(192237)), TX(766)));
}
// function 179375
Value w21455(const Call& c) { (void)c;     Value p2_116953 = c[0]; 
(void)({ const Value t285393 = p2_116953; ({ const Value t285394[] = {TX(17032), TX(17033)}; invoke(t285393, NM(550), SITE(192368), t285394, uint32_t(2)); }); });
(void)({ const Value t285395 = p2_116953; ({ const Value t285396[] = {TX(17032), Value(0.0), TX(17034), Value(0.003)}; invoke(t285395, NM(550), SITE(192369), t285396, uint32_t(4)); }); });
return undefined;
}
// function 180184
Value w21571(const Call& c) { (void)c;   Box* s2_117225 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117225->v = Value(Jmod((num(s2_117225->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 180469
Value w21600(const Call& c) { (void)c;     Value c2_117306 = c[0]; 
double a2_117307 = (std::sin((num(get(c2_117306, NM(174), SITE(193093))) * 0.9)) * 0.05);
(void)({ const Value t286487 = get(c2_117306, NM(124), SITE(193094)); ({ const Value t286488[] = {({ const Value t286489 = c2_117306; ({ const Value t286490[] = {Value((num(get(get(c2_117306, NM(876), SITE(193095)), NM(186), SITE(193096))) - 0.1))}; invoke(t286489, NM(477), SITE(193097), t286490, uint32_t(1)); }); }), Value(({ Value t286491 = get(get(c2_117306, NM(789), SITE(193098)), NM(481), SITE(193099)); (num(t286491) - (2.6 * num(get(get(c2_117306, NM(789), SITE(193100)), NM(152), SITE(193101))))); })), Value(function(w21601, "", 1, {c2_117306, Value(a2_117307)}, 2))}; invoke(t286487, NM(81), SITE(193102), t286488, uint32_t(3)); }); });
return undefined;
}
// brought 180724
Value w21655(const Call& c) { (void)c;     Value d_117485 = c[0]; 
return made(SHAPE(2964), {TX(15544), listed({({ Obj* t286931 = object(6); copyInto(t286931, d_117485); t286931->put(NM(673), TX(2385)); t286931->put(NM(1136), TX(3335)); t286931->put(NM(488), Value(3.4)); t286931->put(NM(754), Value(0.0)); t286931->put(NM(1103), Value(function(w21656, "play", 1, {d_117485}, 2))); Value{t286931}; }), ({ Obj* t286932 = object(6); copyInto(t286932, d_117485); t286932->put(NM(673), TX(2385)); t286932->put(NM(1136), TX(3335)); t286932->put(NM(488), Value(7.6)); t286932->put(NM(754), Value(0.0)); t286932->put(NM(1103), Value(function(w21657, "play", 1, {d_117485}, 2))); Value{t286932}; })})});
}
// play 180724
Value w21657(const Call& c) { (void)c;   const Value d_117485 = c.fn->held_()[0];  Value c2_117487 = c[0]; 
return f6393(c2_117487, d_117485);
}
// hose 181345
Value w21703(const Call& c) { (void)c;     Value m3_117604 = c[0]; Value to2_117605 = c[1]; Value y_117606 = c[2]; Value col_117607 = c[3]; 
return Value(function(w21704, "", 1, {m3_117604, col_117607, to2_117605, y_117606}, 2));
}
// function 182256
Value w21749(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117718 = c[0]; 
const Value t287300 = c2_117718; needObject(t287300); Value P15_117719 = get(t287300, NM(876), SITE(193605)); Value w_117720 = ({ const Value t287301[] = {TX(3158), get(P15_117719, NM(715), SITE(193606))}; construct(G.Way2_6036, t287301, uint32_t(2)); });
(void)({ const Value t287306 = ({ const Value t287304 = ({ const Value t287302 = w_117720; ({ const Value t287303[] = {Value(1.0)}; invoke(t287302, NM(169), SITE(193607), t287303, uint32_t(1)); }); }); ({ const Value t287305[] = {TX(1382), Value(1.4)}; invoke(t287304, NM(1131), SITE(193608), t287305, uint32_t(2)); }); }); ({ const Value t287307[] = {Value((num(get(P15_117719, NM(61), SITE(193609))) - 0.28))}; invoke(t287306, NM(1127), SITE(193610), t287307, uint32_t(1)); }); });
Value t1_117721 = get(w_117720, NM(174), SITE(193611));
(void)({ const Value t287312 = ({ const Value t287310 = ({ const Value t287308 = w_117720; ({ const Value t287309[] = {Value(1.0)}; invoke(t287308, NM(169), SITE(193612), t287309, uint32_t(1)); }); }); ({ const Value t287311[] = {TX(1209), Value(1.2)}; invoke(t287310, NM(1131), SITE(193613), t287311, uint32_t(2)); }); }); ({ const Value t287313[] = {TX(17236), Value(0.9)}; invoke(t287312, NM(1131), SITE(193614), t287313, uint32_t(2)); }); });
double hit3_117722 = (num(get(w_117720, NM(174), SITE(193615))) - 0.3);
(void)({ const Value t287320 = ({ const Value t287318 = ({ const Value t287316 = ({ const Value t287314 = w_117720; ({ const Value t287315[] = {TX(1209), Value(2.0)}; invoke(t287314, NM(1131), SITE(193616), t287315, uint32_t(2)); }); }); ({ const Value t287317[] = {TX(286), Value(1.2), made(SHAPE(1039), {made(SHAPE(2935), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t287316, NM(1131), SITE(193617), t287317, uint32_t(3)); }); }); ({ const Value t287319[] = {get(P15_117719, NM(715), SITE(193618))}; invoke(t287318, NM(1127), SITE(193619), t287319, uint32_t(1)); }); }); invoke(t287320, NM(101), SITE(193620), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117720, NM(174), SITE(193621)), listed({listed({Value((num(t1_117721) - 0.6)), TX(3158), TX(17237)}), listed({Value((hit3_117722 + 0.8)), TX(3158), TX(17238)})}), listed({listed({Value(hit3_117722), TX(4246), Value((-3.0)), Value(0.8)}), listed({Value((hit3_117722 + 0.02)), TX(17239), Value(0.0), Value(0.8)})}), Value(function(w21750, "at", 1, {w_117720, Value(hit3_117722)}, 0))});
}
// at 182442
Value w21808(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117890 = c.fn->held_()[0]; const Value h4_117888 = c.fn->held_()[1]; const Value k_117887 = c.fn->held_()[2]; const double a2_117886 = num(c.fn->held_()[3]);  Value t_117891 = c[0]; 
Value f3_117892 = ({ const Value t287721[] = {Value(((num(t_117891) - num(t0_117890)) / 0.34))}; call(G.clamp52_6276, undefined, t287721, uint32_t(1)); }); double b_117893 = (less(t_117891, add(t0_117890, Value(0.34)), 1) ? ({ double t287722 = (std::fabs(std::sin((((num(t_117891) - num(t0_117890)) - 0.34) * 11.0))) * 0.16); (t287722 * std::exp(((-((num(t_117891) - num(t0_117890)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2952), {({ const Value t287723 = h4_117888; ({ const Value t287724[] = {t_117891}; invoke(t287723, NM(81), SITE(193953), t287724, uint32_t(1)); }); }), listed({({ const Value t287725 = k_117887; ({ const Value t287726[] = {t_117891}; invoke(t287725, NM(81), SITE(193954), t287726, uint32_t(1)); }); })}), (truthy(({ const Value t287727[] = {t_117891, t0_117890, add(t0_117890, Value(2.0))}; call(G.on10_6281, undefined, t287727, uint32_t(3)); })) ? listed({Value(function(w21809, "", 1, {Value(a2_117886), f3_117892, Value(b_117893)}, 2))}) : Value(array()))});
}
// load 182706
static Sleeper g21875(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_118029 = c[0]; Value place9_118030 = c[1]; 
if (truthy(({ const Value t288043 = ctx_118029; !truthy(t288043) ? t288043 : Value(!equal(ctx_118029, get(self, NM(2205), SITE(194215)))); }))) {
{
(void)({ const Value t288044 = self; invoke(t288044, NM(1150), SITE(194216), nullptr, uint32_t(0)); });
(void)({ const Value t288045 = ctx_118029; set(self, NM(2205), t288045, SITE(194217)); t288045; });
(void)({ const Value t288046 = Value(object()); set(self, NM(1711), t288046, SITE(194218)); t288046; });
(void)({ const Value t288047 = null; set(self, NM(143), t288047, SITE(194219)); t288047; });
}
}
if ((({ Value t288049 = get(self, NM(1683), SITE(194220)); less(t288049, ({ const Value t288048 = global(NM(768), SITE(194221)); invoke(t288048, NM(219), SITE(194222), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(702), SITE(194223))))) {
co_return Value(false);
}
(void)({ const Value t288051 = add(({ const Value t288050 = get(self, NM(2954), SITE(194224)); truthy(t288050) ? t288050 : Value(0.0); }), Value(1.0)); set(self, NM(2954), t288051, SITE(194225)); t288051; });
{ Finally fin_288052([&] {
({ const Value t288053 = self; const Value t288055 = get(t288053, NM(2954), SITE(194226)); const double t288056 = (num(t288055) - 1.0); set(t288053, NM(2954), Value(t288056), SITE(194227)); t288056; });
});
bool t288059 = false; Value t288058; try {
(void)({ const Value t288061 = self; Value t288060 = get(t288061, NM(100), SITE(194228)); if (!truthy(t288060)) { t288060 = ({ const Value t288064 = ({ const Value t288062[] = {({ const Value t288063[] = {get(self, NM(4150), SITE(194231)), get(self, NM(481), SITE(194232))}; construct(global(NM(3561), SITE(194233)), t288063, uint32_t(2)); })}; call(global(NM(1321), SITE(194230)), undefined, t288062, uint32_t(1)); }); ({ const Value t288065[] = {Value(function(w21876, "", 1, {}, 2))}; invoke(t288064, NM(1332), SITE(194234), t288065, uint32_t(1)); }); }); set(t288061, NM(100), t288060, SITE(194229)); } t288060; });
Value d_118031 = ({ const Value t288066 = (co_await Wait{get(self, NM(100), SITE(194235))}); set(self, NM(16), t288066, SITE(194236)); t288066; }); Value want_118032 = (truthy(({ const Value t288069 = global(NM(122), SITE(194237)); ({ const Value t288070[] = {place9_118030}; invoke(t288069, NM(785), SITE(194238), t288070, uint32_t(1)); }); })) ? place9_118030 : ({ const Value t288068 = place9_118030; !truthy(t288068) ? t288068 : ({ const Value t288067 = element(G.HERE2_6294, place9_118030); truthy(t288067) ? t288067 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t288071 = global(NM(3240), SITE(194239)); ({ const Value t288072[] = {({ const Value t288073 = get(d_118031, NM(798), SITE(194240)); ({ const Value t288074[] = {Value(function(w21877, "", 2, {want_118032, d_118031, self}, 2))}; invoke(t288073, NM(16), SITE(194241), t288074, uint32_t(1)); }); })}; invoke(t288071, NM(292), SITE(194242), t288072, uint32_t(1)); }); })});
Value p_118033 = get(self, NM(1764), SITE(194243));
(void)({ const Value t288075 = null; set(self, NM(1764), t288075, SITE(194244)); t288075; });
if (truthy(({ const Value t288078 = p_118033; !truthy(t288078) ? t288078 : Value(({ Value t288077 = get(p_118033, NM(1142), SITE(194245)); less(t288077, ({ const Value t288076 = global(NM(768), SITE(194246)); invoke(t288076, NM(219), SITE(194247), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t288079 = self; ({ const Value t288080[] = {get(p_118033, NM(80), SITE(194248)), ({ Obj* t288081 = object(2); copyInto(t288081, get(p_118033, NM(171), SITE(194249))); t288081->put(NM(1069), Value(Jmax(0.0, (({ Value t288083 = get(p_118033, NM(81), SITE(194250)); (num(t288083) - num(({ const Value t288082 = global(NM(768), SITE(194251)); invoke(t288082, NM(219), SITE(194252), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t288081}; })}; invoke(t288079, NM(1173), SITE(194253), t288080, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t288057) { t288059 = true; t288058 = t288057.v; } if (t288059) { Value e_118037 = t288058;
(void)({ const Value t288084 = (truthy(get(self, NM(16), SITE(194255))) ? get(self, NM(100), SITE(194254)) : null); set(self, NM(100), t288084, SITE(194256)); t288084; });
for (Keys t288085(get(self, NM(1132), SITE(194257))); t288085.next();) { Value k_118038 = t288085.now();
if (!truthy(element(get(self, NM(4396), SITE(194258)), k_118038))) {
(void)eraseAt(get(self, NM(1132), SITE(194259)), k_118038);
}
}
(void)({ const Value t288087 = add(({ const Value t288086 = global(NM(768), SITE(194260)); invoke(t288086, NM(219), SITE(194261), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1683), t288087, SITE(194262)); t288087; });
(void)({ const Value t288088 = global(NM(2498), SITE(194263)); ({ const Value t288089[] = {TX(17273), get(self, NM(4150), SITE(194264)), e_118037}; invoke(t288088, NM(32), SITE(194265), t288089, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w21875(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21875(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 183521
Value w21969(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_118305 = c.fn->held_()[0];   
return ({ Value t289173 = get(s2_118305, NM(174), SITE(195292)); add(t289173, get(self, NM(4408), SITE(195293))); });
}
// function 184020
Value w22069(const Call& c) { (void)c;   const Value room9_118602 = c.fn->held_()[0];  Value b_118603 = c[0]; 
return ({ const Value t290167 = b_118603; ({ const Value t290168[] = {TX(5170), Value(equal(get(get(b_118603, NM(105), SITE(196295)), NM(673), SITE(196296)), room9_118602))}; invoke(t290167, NM(106), SITE(196297), t290168, uint32_t(2)); }); });
}
// function 184223
Value w22105(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118705 = c.fn->held_()[0]; const Value h4_118706 = c.fn->held_()[1]; const Value s2_118707 = c.fn->held_()[2];  Value p2_118708 = c[0]; 
(void)({ const Value t290424 = p2_118708; ({ const Value t290425[] = {Value((num(w_118705) / 2.0)), Value((num(w_118705) * 0.55)), Value(0.4)}; invoke(t290424, NM(239), SITE(196551), t290425, uint32_t(3)); }); });
(void)({ const Value t290426 = p2_118708; ({ const Value t290427[] = {Value(0.0), Value(0.0), w_118705, h4_118706, TX(17349), G.INK15_6338, Value(0.01)}; invoke(t290426, NM(61), SITE(196552), t290427, uint32_t(7)); }); });
(void)({ const Value t290428 = p2_118708; ({ const Value t290429[] = {Value(((num(w_118705) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_118706, TX(17350), Value(0.0)}; invoke(t290428, NM(61), SITE(196553), t290429, uint32_t(6)); }); });
(void)({ const Value t290430 = p2_118708; ({ const Value t290431[] = {Value(0.0), Value((num(h4_118706) - 0.05)), w_118705, Value(0.05), TX(17351), Value(0.0)}; invoke(t290430, NM(61), SITE(196554), t290431, uint32_t(6)); }); });
(void)({ const Value t290432 = p2_118708; ({ const Value t290433[] = {s2_118707, Value((num(w_118705) / 2.0)), Value((num(h4_118706) * 0.32)), Value(0.075), TX(17352), TX(11), Value(600.0)}; invoke(t290432, NM(174), SITE(196555), t290433, uint32_t(7)); }); });
return undefined;
}
// function 184276
Value w22119(const Call& c) { (void)c;   const Value c2_118734 = c.fn->held_()[0]; const Value t_118735 = c.fn->held_()[1]; const Value kick_118736 = c.fn->held_()[2];  Value p_118738 = c[0]; 
return ({ const Value t290489 = p_118738; ({ const Value t290490[] = {Value((num(get(get(c2_118734, NM(876), SITE(196598)), NM(186), SITE(196599))) - 0.9)), Value(0.02), Value(function(w22120, "", 1, {t_118735, kick_118736}, 2))}; invoke(t290489, NM(664), SITE(196600), t290490, uint32_t(3)); }); });
}
// function 184635
Value w22168(const Call& c) { (void)c;   const Value own9_118864 = c.fn->held_()[0];  Value m3_118868 = c[0]; 
return (equal(get(m3_118868, NM(425), SITE(196743)), TX(3154)) ? ({ Obj* t290703 = object(2); copyInto(t290703, m3_118868); copyInto(t290703, own9_118864); Value{t290703}; }) : m3_118868);
}
// function 184764
Value w22192(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_118909 = c.fn->held_()[0];  Value id_118916 = c[0]; 
(void)({ Value t290852 = get(self, NM(2323), SITE(196876)); ({ const Value t290851 = ({ const Value t290850 = ({ Value t290848; t290848 = ({ const Value t290849 = element(G.BY_6274, id_118916); if (t290849.none()) goto L290847; element(t290849, 3.0); }); L290847: t290848; }); truthy(t290850) ? t290850 : TX(2); }); set(t290852, NM(109), t290851, SITE(196877)); t290851; }); });
(void)({ Value t290854; t290854 = ({ const Value t290855 = app_118909; const Value t290856 = get(t290855, NM(2503), SITE(196878)); if (t290856.none()) goto L290853; ({ const Value t290857[] = {get(self, NM(767), SITE(196879)), id_118916}; call(t290856, t290855, t290857, uint32_t(2)); }); }); L290853: t290854; });
return undefined;
}
// tree5 184923
Value w22224(const Call& c) { (void)c;     Value p_119002 = c[0]; Value x_119003 = c[1]; Value y_119004 = c[2]; Value h4_119005 = c[3]; Value R6_119006 = c[4]; 
Box* arm3_119007 = box();
arm3_119007->v = Value(function(w22225, "arm3", 5, {p_119002, Value(reinterpret_cast<uint64_t>(arm3_119007), 0), R6_119006}, 2));
(void)({ const Value t291083[] = {x_119003, y_119004, Value((num(h4_119005) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_119005) * 0.032))}; call(arm3_119007->v, undefined, t291083, uint32_t(5)); });
return undefined;
}
// function 185342
Value w22278(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119274 = c.fn->held_()[0];  Value a2_119279 = c[0]; Value n3_119280 = c[1]; 
Value o_119281 = ({ const Value t291702 = G.lot3_6432; ({ const Value t291703[] = {c2_119274, n3_119280}; invoke(t291702, NM(220), SITE(197350), t291703, uint32_t(2)); }); });
return (less(o_119281, Value(0.01), 0) ? Value(array()) : listed({listed({a2_119279, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_119281)))}), listed({Value((num(a2_119279) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_119281)))}), listed({a2_119279, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_119281)))})}));
}
// function 186253
Value w22369(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_119702 = c.fn->held_()[0];  Value p2_119706 = c[0]; 
(void)({ const Value t293057 = p2_119706; ({ const Value t293058[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t293059 = p2_119706; ({ const Value t293060[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17638)}), listed({Value(0.5), TX(17639)}), listed({Value(1.0), TX(17640)})}; invoke(t293059, NM(127), SITE(198569), t293060, uint32_t(7)); }); })}; invoke(t293057, NM(124), SITE(198570), t293058, uint32_t(2)); }); });
(void)({ const Value t293061 = p2_119706; ({ const Value t293062[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17641)}; invoke(t293061, NM(61), SITE(198571), t293062, uint32_t(5)); }); });
{ double i_119707 = 0.0;
for (; (i_119707 < 11.0); (i_119707 = (i_119707 + 1.0))) {
{
double a2_119708 = ({ double t293065 = ((-1.0) + (i_119707 * 0.2)); (t293065 + (0.02 * std::sin(({ double t293064 = (num(T6_119702) * 0.6); (t293064 + i_119707); })))); }); double l_119709 = (0.07 + (0.05 * num(({ const Value t293066[] = {Value(4.0), Value(i_119707)}; call(G.hash_268, undefined, t293066, uint32_t(2)); })))); Value e_119710 = listed({Value((std::sin(a2_119708) * l_119709)), Value((0.1 + (std::cos(a2_119708) * l_119709)))});
(void)({ const Value t293067 = p2_119706; ({ const Value t293068[] = {listed({listed({Value((std::sin(a2_119708) * 0.015)), Value(0.095)}), e_119710}), TX(17642), Value(0.006)}; invoke(t293067, NM(117), SITE(198572), t293068, uint32_t(3)); }); });
for (Walk t293069(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t293069.next();) { const Value t293070 = listOf(t293069.now()); Value u_119711 = element(t293070, 0.0); Value v_119712 = element(t293070, 1.0);
(void)({ const Value t293071 = p2_119706; ({ const Value t293072[] = {add(element(e_119710, 0.0), u_119711), add(element(e_119710, 1.0), v_119712), Value(0.0125), ({ Value t293073 = listed({TX(17643), TX(17644), TX(17645)}); element(t293073, Jmod(i_119707, 3.0)); }), Value(0.0)}; invoke(t293071, NM(171), SITE(198573), t293072, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 186283
Value w22375(const Call& c) { (void)c;     Value p2_119740 = c[0]; 
return ({ const Value t293100 = p2_119740; ({ const Value t293101[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17646), Value(0.0)}; invoke(t293100, NM(61), SITE(198606), t293101, uint32_t(6)); }); });
}
// note 186415
Value w22394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119830 = c[0]; Value top3_119831 = c[1]; 
(void)({ const Value t293341 = p_119830; ({ const Value t293342[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top3_119831) ? TX(17681) : TX(17682)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t293341, NM(61), SITE(198762), t293342, uint32_t(8)); }); });
if (!truthy(top3_119831)) {
return undefined;
}
(void)({ const Value t293343 = p_119830; ({ const Value t293344[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17683), Value(0.002), Value(0.0012)}; invoke(t293343, NM(61), SITE(198763), t293344, uint32_t(8)); }); });
(void)({ const Value t293345 = p_119830; ({ const Value t293346[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17684), TX(17685), Value(0.0012)}; invoke(t293345, NM(549), SITE(198764), t293346, uint32_t(7)); }); });
(void)({ const Value t293347 = p_119830; ({ const Value t293348[] = {Value(0.0), Value(0.003), Value(0.009), TX(17686), Value(0.0)}; invoke(t293347, NM(171), SITE(198765), t293348, uint32_t(5)); }); });
(void)({ const Value t293349 = p_119830; ({ const Value t293350[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17686), Value(0.0)}; invoke(t293349, NM(549), SITE(198766), t293350, uint32_t(6)); }); });
(void)({ const Value t293351 = p_119830; ({ const Value t293352[] = {TX(2918), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17687)}; invoke(t293351, NM(174), SITE(198767), t293352, uint32_t(5)); }); });
(void)({ const Value t293353 = p_119830; ({ const Value t293354[] = {TX(2918), Value(0.05), Value((-0.008)), Value(0.026), TX(17687)}; invoke(t293353, NM(174), SITE(198768), t293354, uint32_t(5)); }); });
return undefined;
}
// function 186550
Value w22427(const Call& c) { (void)c;     Value k_119953 = c[0]; 
return listed({k_119953, listed({TX(17714), TX(17715)})});
}
// long3 187409
Value w22538(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120384 = c[0]; 
return lengthOf(({ Value t294654 = G.ART2_708; element(t294654, get(q2_120384, NM(495), SITE(199649))); }), SITE(199650));
}
// function 187530
Value w22559(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120499 = c[0]; 
(void)({ const Value t294876 = p2_120499; ({ const Value t294877[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16761), G.INK21_6520, Value(0.02)}; invoke(t294876, NM(61), SITE(199731), t294877, uint32_t(7)); }); });
(void)({ const Value t294878 = p2_120499; ({ const Value t294879[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17856)}; invoke(t294878, NM(124), SITE(199732), t294879, uint32_t(2)); }); });
{ double i_120500 = 0.0;
for (; (i_120500 < 12.0); (i_120500 = (i_120500 + 1.0))) {
(void)({ const Value t294881 = p2_120499; ({ const Value t294882[] = {Value(((-0.15) + (Jmod(i_120500, 4.0) * 0.075))), Value((0.14 + (double(i32((i_120500 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_120500 > 7.0) ? TX(17415) : TX(1840)), Value(0.0)}; invoke(t294881, NM(61), SITE(199733), t294882, uint32_t(6)); }); });
} }
(void)({ const Value t294883 = p2_120499; ({ const Value t294884[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(12175), G.INK21_6520, Value(0.01)}; invoke(t294883, NM(61), SITE(199734), t294884, uint32_t(7)); }); });
(void)({ const Value t294885 = p2_120499; ({ const Value t294886[] = {TX(17857), Value(0.07), Value(0.325), Value(0.07), TX(17858), TX(9), Value(600.0)}; invoke(t294885, NM(174), SITE(199735), t294886, uint32_t(7)); }); });
return undefined;
}
// tip 187771
Value w22587(const Call& c) { (void)c;     Value q2_120606 = c[0]; 
return made(SHAPE(3086), {TX(1108), Value(9.6), Value(8.0), listed({TX(3637), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4713), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4713), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4713), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4713), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4897), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w22588, "live", 2, {q2_120606}, 2))});
}
// function 188316
Value w22684(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120845 = c[0]; 
(void)({ const Value t295835 = p2_120845; ({ const Value t295836[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t295835, NM(239), SITE(200119), t295836, uint32_t(3)); }); });
(void)({ const Value t295837 = p2_120845; ({ const Value t295838[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1882), Value(0.035)}; invoke(t295837, NM(117), SITE(200120), t295838, uint32_t(3)); }); });
(void)({ const Value t295839 = p2_120845; ({ const Value t295840[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1882)}; invoke(t295839, NM(61), SITE(200121), t295840, uint32_t(5)); }); });
(void)({ const Value t295841 = p2_120845; ({ const Value t295842[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(17103), G.INK21_6520, Value(0.02)}; invoke(t295841, NM(61), SITE(200122), t295842, uint32_t(7)); }); });
return undefined;
}
// thistle 189203
Value w22799(const Call& c) { (void)c;     Value p_121235 = c[0]; Value a2_121236 = c[1]; Value b_121237 = c[2]; Value t296746 = c[3]; if (t296746.undef()) t296746 = Value(1.0); Value s2_121238 = t296746; 
return ({ const Value t296747 = p_121235; ({ const Value t296748[] = {a2_121236, b_121237, Value(function(w22800, "", 1, {}, 2)), Value(0.0), s2_121238}; invoke(t296747, NM(664), SITE(200564), t296748, uint32_t(5)); }); });
}
// over 189330
Value w22822(const Call& c) { (void)c;     Value p_121315 = c[0]; 
(void)({ const Value t296973 = p_121315; ({ const Value t296974[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4785), Value(0.02)}; invoke(t296973, NM(117), SITE(200670), t296974, uint32_t(3)); }); });
(void)({ const Value t296975 = p_121315; ({ const Value t296976[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1840)}; invoke(t296975, NM(124), SITE(200671), t296976, uint32_t(2)); }); });
(void)({ const Value t296977 = p_121315; ({ const Value t296978[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t296977, NM(524), SITE(200672), t296978, uint32_t(5)); }); });
return undefined;
}
// rail 189747
Value w22896(const Call& c) { (void)c;      
return made(SHAPE(3143), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(18271), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(4246), Value((-10.0)), Value(0.6)})}), Value(function(w22897, "back", 3, {}, 2)), Value(function(w22898, "live", 3, {}, 2))});
}
// live 189808
Value w22906(const Call& c) { Globals& G = *now_; (void)c;     Value p_121507 = c[0]; Value t_121508 = c[1]; Value q2_121509 = c[2]; 
(void)({ const Value t297639 = q2_121509; ({ const Value t297640[] = {p_121507, t_121508, TX(15120), Value(0.72), made(SHAPE(3146), {Value(1.0), TX(1463), TX(1074)}), Value((-0.02))}; invoke(t297639, NM(2190), SITE(200981), t297640, uint32_t(6)); }); });
(void)({ const Value t297641 = q2_121509; ({ const Value t297642[] = {p_121507, t_121508, TX(15116), Value(2.68), made(SHAPE(3147), {Value((-1.0)), Value(1.0), TX(1320)})}; invoke(t297641, NM(2190), SITE(200982), t297642, uint32_t(5)); }); });
(void)({ const Value t297643[] = {p_121507, t_121508, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_6538, undefined, t297643, uint32_t(5)); });
(void)({ const Value t297644[] = {p_121507, t_121508, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_6538, undefined, t297644, uint32_t(5)); });
return undefined;
}
// back 189822
Value w22909(const Call& c) { Globals& G = *now_; (void)c;     Value p_121512 = c[0]; Value w_121513 = c[1]; Value h4_121514 = c[2]; 
(void)({ const Value t297647 = p_121512; ({ const Value t297648[] = {Value((-0.1)), Value(0.0), add(w_121513, Value(0.2)), add(h4_121514, Value(0.2)), TX(18296), Value(0.0)}; invoke(t297647, NM(61), SITE(200984), t297648, uint32_t(6)); }); });
(void)({ const Value t297649 = p_121512; ({ const Value t297650[] = {Value((-0.1)), Value(2.62), add(w_121513, Value(0.2)), Value(4.0), TX(18297), Value(0.0)}; invoke(t297649, NM(61), SITE(200985), t297650, uint32_t(6)); }); });
(void)({ const Value t297651 = p_121512; ({ const Value t297652[] = {Value((-0.1)), Value(2.6), add(w_121513, Value(0.2)), Value(0.14), TX(18298)}; invoke(t297651, NM(61), SITE(200986), t297652, uint32_t(5)); }); });
(void)({ const Value t297653 = p_121512; ({ const Value t297654[] = {Value((-0.1)), Value(0.0), add(w_121513, Value(0.2)), Value(0.9), TX(18299), Value(0.0)}; invoke(t297653, NM(61), SITE(200987), t297654, uint32_t(6)); }); });
(void)({ const Value t297655 = p_121512; ({ const Value t297656[] = {Value((-0.1)), Value(0.84), add(w_121513, Value(0.2)), Value(0.1), TX(4541), Value(0.0)}; invoke(t297655, NM(61), SITE(200988), t297656, uint32_t(6)); }); });
(void)({ const Value t297657 = p_121512; ({ const Value t297658[] = {TX(18300), Value(2.8), Value(1.32), Value(0.8), TX(4541)}; invoke(t297657, NM(174), SITE(200989), t297658, uint32_t(5)); }); });
for (Walk t297659(listed({Value(0.4), Value(5.55)})); t297659.next();) { Value a2_121515 = t297659.now();
(void)({ const Value t297660 = p_121512; ({ const Value t297661[] = {Value((less(a2_121515, Value(1.0), 0) ? 10.0 : 9.0)), a2_121515, Value(0.1), Value(0.86), made(SHAPE(984), {Value((less(a2_121515, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t297660, NM(1137), SITE(200990), t297661, uint32_t(5)); }); });
}
(void)({ const Value t297662 = p_121512; ({ const Value t297663[] = {Value((-0.1)), Value((-2.0)), add(w_121513, Value(0.2)), Value(2.08), ({ const Value t297664 = p_121512; ({ const Value t297665[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18301)}), listed({Value(1.0), TX(18302)})}; invoke(t297664, NM(127), SITE(200991), t297665, uint32_t(6)); }); }), Value(0.0)}; invoke(t297662, NM(61), SITE(200992), t297663, uint32_t(6)); }); });
{ double a2_121516 = 0.1;
for (; less(Value(a2_121516), w_121513, 0); (void)(a2_121516 = (a2_121516 + 2.4))) {
(void)({ const Value t297667 = p_121512; ({ const Value t297668[] = {listed({listed({Value(a2_121516), Value(0.08)}), listed({Value((a2_121516 - 0.3)), Value((-0.12))})}), TX(18303), Value(0.04)}; invoke(t297667, NM(117), SITE(200993), t297668, uint32_t(3)); }); });
} }
for (Walk t297669(listed({Value(2.15), Value(5.0)})); t297669.next();) { Value a2_121517 = t297669.now();
{
(void)({ const Value t297670 = p_121512; ({ const Value t297671[] = {a2_121517, Value(0.0), Value(0.5), Value(2.7), ({ const Value t297672 = p_121512; ({ const Value t297673[] = {a2_121517, Value(0.0), add(a2_121517, Value(0.5)), Value(0.0), listed({Value(0.0), TX(18304)}), listed({Value(0.5), TX(18305)}), listed({Value(1.0), TX(18306)})}; invoke(t297672, NM(127), SITE(200994), t297673, uint32_t(7)); }); }), G.INK22_6575}; invoke(t297670, NM(61), SITE(200995), t297671, uint32_t(6)); }); });
{ double i_121518 = 0.0;
for (; (i_121518 < 4.0); (i_121518 = (i_121518 + 1.0))) {
(void)({ const Value t297675 = p_121512; ({ const Value t297676[] = {listed({listed({a2_121517, Value((0.1 + (i_121518 * 0.3)))}), listed({add(a2_121517, Value(0.5)), Value((0.25 + (i_121518 * 0.3)))}), listed({add(a2_121517, Value(0.5)), Value((0.4 + (i_121518 * 0.3)))}), listed({a2_121517, Value((0.25 + (i_121518 * 0.3)))})}), (truthy(Jmod(i_121518, 2.0)) ? TX(4785) : TX(4541)), Value(0.0)}; invoke(t297675, NM(124), SITE(200996), t297676, uint32_t(3)); }); });
} }
}
}
for (Walk t297677(listed({Value(0.8), Value(3.6), Value(6.4)})); t297677.next();) { Value a2_121519 = t297677.now();
{
(void)({ const Value t297678 = p_121512; ({ const Value t297679[] = {a2_121519, Value(2.5), Value(1.2), Value(0.1), TX(18307)}; invoke(t297678, NM(61), SITE(200997), t297679, uint32_t(5)); }); });
(void)({ const Value t297680 = p_121512; ({ const Value t297681[] = {add(a2_121519, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(18308), Value(0.0)}; invoke(t297680, NM(61), SITE(200998), t297681, uint32_t(6)); }); });
}
}
(void)({ const Value t297682 = p_121512; ({ const Value t297683[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(18124), Value(0.0)}; invoke(t297682, NM(124), SITE(200999), t297683, uint32_t(3)); }); });
return undefined;
}
// function 189996
Value w22940(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121591 = c[0]; 
return ({ const Value t297891[] = {p2_121591}; call(G.pegboard_2440, undefined, t297891, uint32_t(1)); });
}
// live 190594
Value w23042(const Call& c) { Globals& G = *now_; (void)c;     Value p_121901 = c[0]; Value t_121902 = c[1]; Value q3_121903 = c[2]; 
if (less(({ Value t298709; t298709 = ({ const Value t298710 = get(q3_121903, NM(550), SITE(201456)); if (t298710.none()) goto L298708; get(t298710, NM(126), SITE(201457)); }); L298708: t298709; }), Value(20.0), 1)) {
{
(void)({ const Value t298711 = p_121901; ({ const Value t298712[] = {Value(0.8), Value(((num(get(q3_121903, NM(542), SITE(201458))) * 0.02) + 0.025)), Value(function(w23043, "", 1, {t_121902}, 2))}; invoke(t298711, NM(664), SITE(201459), t298712, uint32_t(3)); }); });
return undefined;
}
}
Value u_121904 = ({ const Value t298713[] = {q3_121903, t_121902, Value(0.6), Value(2.4)}; call(G.since_6624, undefined, t298713, uint32_t(4)); });
(void)({ double t298716 = (0.98 - (0.16 * num(u_121904))); double t298717 = ((num(get(q3_121903, NM(542), SITE(201460))) * 0.5) - 0.1); double t298718 = ((-0.12) + (0.02 * num(({ const Value t298714[] = {Value((num(t_121902) * 1.4))}; call(G.sin12_6578, undefined, t298714, uint32_t(1)); })))); f6779(p_121901, TX(265), Value(t298716), Value(t298717), Value(t298718), 1.0, ({ Obj* t298715 = object(2); copyInto(t298715, get(G.CUFF_6628, NM(2217), SITE(201461))); t298715->put(NM(370), Value((-1.0))); Value{t298715}; })); });
return undefined;
}
// function 190625
Value w23049(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121922 = c[0]; 
(void)({ const Value t298762 = p2_121922; ({ const Value t298763[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17735), G.INK22_6575, Value(0.004)}; invoke(t298762, NM(549), SITE(201481), t298763, uint32_t(7)); }); });
(void)({ const Value t298764 = p2_121922; ({ const Value t298765[] = {TX(18484), TX(17735), G.INK22_6575, Value(0.004)}; invoke(t298764, NM(550), SITE(201482), t298765, uint32_t(4)); }); });
(void)({ const Value t298766 = p2_121922; ({ const Value t298767[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(4032), Value(0.0)}; invoke(t298766, NM(61), SITE(201483), t298767, uint32_t(6)); }); });
return undefined;
}
// function 190712
Value w23069(const Call& c) { Globals& G = *now_; (void)c;     Value p_121983 = c[0]; Value w_121984 = c[1]; Value h4_121985 = c[2]; Value q3_121986 = c[3]; 
(void)({ const Value t298919[] = {p_121983, w_121984, h4_121985, ({ Obj* t298920 = object(4); copyInto(t298920, G.NIGHTFIELD_6617); t298920->put(NM(8), Value(0.62)); t298920->put(NM(152), Value(0.34)); t298920->put(NM(695), Value(0.0)); Value{t298920}; })}; call(G.FAR15_6627, undefined, t298919, uint32_t(4)); });
Value f3_121987 = ({ const Value t298924 = ({ Value t298922; t298922 = ({ const Value t298923 = get(q3_121986, NM(267), SITE(201554)); if (t298923.none()) goto L298921; get(t298923, NM(116), SITE(201555)); }); L298921: t298922; }); truthy(t298924) ? t298924 : Value(object()); });
(void)({ const Value t298925[] = {p_121983, w_121984, Value((num(h4_121985) * 0.5)), TX(18505), TX(18506), Value(110.0), Value(0.2)}; call(G.grass2_6583, undefined, t298925, uint32_t(7)); });
if (truthy(get(f3_121987, NM(100), SITE(201556)))) {
{
(void)({ const Value t298926[] = {p_121983, Value((-0.1)), Value(0.5), Value((num(h4_121985) * 0.34)), Value(object())}; call(G.rail2_6588, undefined, t298926, uint32_t(5)); });
(void)({ const Value t298927 = p_121983; ({ const Value t298928[] = {glue({TX(18507), Value(((num(h4_121985) * 0.34) + 0.34)), TX(18508), Value(((num(h4_121985) * 0.34) + 0.2)), TX(18509), Value(((num(h4_121985) * 0.34) + 0.34)), TX(1826), Value(((num(h4_121985) * 0.34) + 0.64)), TX(18508), Value(((num(h4_121985) * 0.34) + 0.5)), TX(4738), Value(((num(h4_121985) * 0.34) + 0.64)), TX(4007)}), ({ const Value t298929 = p_121983; ({ const Value t298930[] = {Value(0.0), Value(((num(h4_121985) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_121985) * 0.34) + 0.64)), listed({Value(0.0), TX(5023)}), listed({Value(0.45), TX(5024)}), listed({Value(1.0), TX(1829)})}; invoke(t298929, NM(127), SITE(201557), t298930, uint32_t(7)); }); }), G.INK22_6575, Value(0.004)}; invoke(t298927, NM(550), SITE(201558), t298928, uint32_t(4)); }); });
(void)({ const Value t298931[] = {p_121983, Value(1.5), Value(2.1), Value((num(h4_121985) * 0.34)), Value(object())}; call(G.rail2_6588, undefined, t298931, uint32_t(5)); });
}
} else {
{
(void)({ const Value t298932[] = {p_121983, Value((-0.1)), Value(0.4), Value((num(h4_121985) * 0.34)), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6588, undefined, t298932, uint32_t(5)); });
(void)({ const Value t298933 = p_121983; ({ const Value t298934[] = {Value(0.4), Value(((num(h4_121985) * 0.34) + 0.5)), Value(function(w23070, "", 1, {}, 2)), Value((-0.8))}; invoke(t298933, NM(664), SITE(201559), t298934, uint32_t(4)); }); });
(void)({ const Value t298935[] = {p_121983, Value(1.72), Value(2.1), Value((num(h4_121985) * 0.34)), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6588, undefined, t298935, uint32_t(5)); });
}
}
return undefined;
}
// function 190897
Value w23111(const Call& c) { Globals& G = *now_; (void)c;     Value p_122112 = c[0]; Value w_122113 = c[1]; Value h4_122114 = c[2]; 
(void)({ const Value t299205[] = {p_122112, Value((-0.1)), add(w_122113, Value(0.2)), add(h4_122114, Value(0.2)), TX(18546), TX(945), Value(0.13), Value(0.28)}; call(G.block7_6542, undefined, t299205, uint32_t(8)); });
(void)({ const Value t299206 = p_122112; ({ const Value t299207[] = {Value(1.1), Value((num(h4_122114) * 0.1)), Value(0.5), Value((num(h4_122114) * 0.5)), TX(17415), G.INK22_6575, Value(0.03)}; invoke(t299206, NM(61), SITE(201694), t299207, uint32_t(7)); }); });
(void)({ const Value t299208 = p_122112; ({ const Value t299209[] = {Value(1.35), Value((num(h4_122114) * 0.4)), Value(0.08), TX(18146), G.INK22_6575, Value(0.004)}; invoke(t299208, NM(171), SITE(201695), t299209, uint32_t(6)); }); });
(void)({ const Value t299210 = p_122112; ({ const Value t299211[] = {listed({listed({Value(1.35), Value((num(h4_122114) * 0.4))}), listed({Value(1.39), Value(((num(h4_122114) * 0.4) + 0.04))})}), TX(5700), Value(0.008)}; invoke(t299210, NM(117), SITE(201696), t299211, uint32_t(3)); }); });
return undefined;
}
// function 191028
Value w23134(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122188 = c.fn->held_()[0]; const Value v_122189 = c.fn->held_()[1];  Value p2_122190 = c[0]; 
if (less(u_122188, Value(0.0), 1)) {
(void)({ const Value t299408 = p2_122190; ({ const Value t299409[] = {(less(u_122188, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t299410[] = {Value(0.225), Value(0.24), Value((num(u_122188) / 0.4))}; call(G.mix38_6577, undefined, t299410, uint32_t(3)); }), ({ const Value t299411[] = {Value(0.165), Value(0.145), Value((num(u_122188) / 0.4))}; call(G.mix38_6577, undefined, t299411, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t299412[] = {Value(0.24), Value(0.278), Value(((num(u_122188) - 0.4) / 0.6))}; call(G.mix38_6577, undefined, t299412, uint32_t(3)); }), ({ const Value t299413[] = {Value(0.145), Value(0.2), Value(((num(u_122188) - 0.4) / 0.6))}; call(G.mix38_6577, undefined, t299413, uint32_t(3)); })})})), TX(18316), Value(0.0055)}; invoke(t299408, NM(117), SITE(201789), t299409, uint32_t(3)); }); });
}
(void)({ const Value t299414 = p2_122190; ({ const Value t299415[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_122189))), Value(0.09), Value(function(w23135, "", 1, {}, 2))}; invoke(t299414, NM(121), SITE(201790), t299415, uint32_t(5)); }); });
return undefined;
}
// way 192062
Value w23326(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122824 = c[0]; 
double W9_122825 = 8.4;
return ({ const Value t301068[] = {q2_122824, Value(W9_122825), made(SHAPE(3229), {Value(6.5), listed({listed({Value(0.5), TX(4704), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.0), TX(1139), Value((-8.0)), Value(0.6)})}), Value(function(w23327, "back", 1, {}, 2)), Value(function(w23328, "live", 2, {q2_122824, Value(W9_122825)}, 2))})}; call(G.base10_6709, undefined, t301068, uint32_t(3)); });
}
// low8 192510
Value w23411(const Call& c) { (void)c;     Value v_123033 = c[0]; 
return (less(v_123033, Value(15.0), 0) ? TX(3020) : (less(v_123033, Value(38.0), 0) ? TX(117) : TX(2)));
}
// closed 192558
Value w23425(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t301654 = self; ({ const Value t301655[] = {TX(3166)}; invoke(t301654, NM(4461), SITE(203411), t301655, uint32_t(1)); }); });
return undefined;
}
// function 192961
Value w23481(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123137 = c.fn->held_()[0];  Value q2_123154 = c[0]; 
return ({ const Value t302260 = ({ Value t302259 = get(e_123137, NM(107), SITE(204147)); add(t302259, get(e_123137, NM(39), SITE(204148))); }); ({ const Value t302261[] = {get(element(G.RIVALS_5773, q2_123154), NM(126), SITE(204149))}; invoke(t302260, NM(443), SITE(204150), t302261, uint32_t(1)); }); });
}
// function 192967
Value w23485(const Call& c) { (void)c;   const Value j_123167 = c.fn->held_()[0];  Value p_123168 = c[0]; 
return element(p_123168, j_123167);
}
// function 192967
Value w23486(const Call& c) { (void)c;   const Value pts3_123162 = c.fn->held_()[0];  Value j_123169 = c[0]; 
return Value(({ Value t302323 = ({ const Value t302319 = global(NM(14), SITE(204200)); ({ Arr* t302320 = array(1); spread(t302320, ({ const Value t302321 = pts3_123162; ({ const Value t302322[] = {Value(function(w23487, "", 1, {j_123169}, 2))}; invoke(t302321, NM(16), SITE(204201), t302322, uint32_t(1)); }); })); const Value t302320r = invoke(t302319, NM(130), SITE(204202), t302320->a, uint32_t(t302320->n)); keep(t302320); t302320r; }); }); (num(t302323) - f23484(j_123169, pts3_123162)); }));
}
// function 193090
Value w23551(const Call& c) { (void)c;   const Value q2_123304 = c.fn->held_()[0];  Value a2_123307 = c[0]; Value c2_123308 = c[1]; 
return (({ double t302801 = std::fabs((num(get(c2_123308, NM(2291), SITE(204660))) - num(q2_123304))); (t302801 < (std::fabs((num(get(a2_123307, NM(2291), SITE(204661))) - num(q2_123304))) - 1e-9)); }) ? c2_123308 : a2_123307);
}
// shifting 193116
Value w23559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_123329 = ({ const Value t302847 = ({ Value t302844; t302844 = get(({ const Value t302845 = get(self, NM(3851), SITE(204711)); const Value t302846 = get(t302845, NM(4434), SITE(204712)); if (t302846.none()) goto L302843; call(t302846, t302845, nullptr, uint32_t(0)); }), NM(476), SITE(204713)); L302843: t302844; }); truthy(t302847) ? t302847 : Value(1.0); });
return glue({TX(19027), ({ const Value t302850 = ({ const Value t302848 = listed({listed({Value(1.0), TX(5160)}), listed({Value(2.0), TX(18701)})}); ({ const Value t302849[] = {Value(function(w23560, "", 1, {b_123329}, 2))}; invoke(t302848, NM(16), SITE(204714), t302849, uint32_t(1)); }); }); ({ const Value t302851[] = {TX(2)}; invoke(t302850, NM(17), SITE(204715), t302851, uint32_t(1)); }); }), TX(2848)});
}
// function 193177
Value w23591(const Call& c) { (void)c;     Value g_123408 = c[0]; 
return ({ Value t303034; t303034 = ({ const Value t303035 = get(g_123408, NM(100), SITE(204918)); if (t303035.none()) goto L303033; lengthOf(t303035, SITE(204919)); }); L303033: t303034; });
}
// function 193177
Value w23596(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_123412 = c[0]; 
return glue({TX(19114), Value((num(({ const Value t303051 = get(self, NM(4467), SITE(204939)); ({ const Value t303052[] = {f3_123412}; invoke(t303051, NM(2), SITE(204940), t303052, uint32_t(1)); }); })) - 1.0)), TX(19115)});
}
// function 193612
Value w23671(const Call& c) { Globals& G = *now_; (void)c;     Value t_123536 = c[0]; Value sec7_123537 = c[1]; Value who3_123538 = c[2]; 
Value e_123539 = ({ const Value t303527[] = {TX(14087)}; call(G.__6736, undefined, t303527, uint32_t(1)); });
(void)({ const Value t303528[] = {G.capT_6789}; call(global(NM(1327), SITE(205413)), undefined, t303528, uint32_t(1)); });
(void)({ const bool t303529 = !truthy(t_123536); set(e_123539, NM(1158), Value(t303529), SITE(205414)); t303529; });
if (!truthy(t_123536)) {
return undefined;
}
(void)({ const Value t303530 = t_123536; set(e_123539, NM(109), t303530, SITE(205415)); t303530; });
if (truthy(who3_123538)) {
{
Value b_123540 = ({ const Value t303531 = global(NM(5), SITE(205416)); ({ const Value t303532[] = {TX(74)}; invoke(t303531, NM(41), SITE(205417), t303532, uint32_t(1)); }); });
(void)({ const Value t303533 = who3_123538; set(b_123540, NM(109), t303533, SITE(205418)); t303533; });
(void)({ const Value t303534 = e_123539; ({ const Value t303535[] = {b_123540, TX(67)}; invoke(t303534, NM(4483), SITE(205419), t303535, uint32_t(2)); }); });
}
}
(void)(G.capT_6789 = ({ const Value t303536[] = {Value(function(w23672, "", 0, {e_123539}, 2)), Value((num(sec7_123537) * 1000.0))}; call(global(NM(223), SITE(205420)), undefined, t303536, uint32_t(2)); }));
return undefined;
}
// function 194695
Value w23773(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6910 = Value(0.0));
(void)({ const Value t304374[] = {Value(true)}; call(G.crank7_6924, undefined, t304374, uint32_t(1)); });
return undefined;
}
// function 194755
Value w23786(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t304417 = G.holdA_6917; truthy(t304417) ? Value(t304417) : Value(!truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_6920, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 195360
Value w23907(const Call& c) { Globals& G = *now_; (void)c;     Value d_123845 = c[0]; 
return glue({TX(19396), get(d_123845, NM(80), SITE(206774)), TX(5155), (truthy(get(d_123845, NM(219), SITE(206775))) ? TX(2612) : TX(2)), TX(18625), ({ const Value t305011[] = {get(d_123845, NM(91), SITE(206776))}; call(G.esc3_7022, undefined, t305011, uint32_t(1)); }), TX(14815), (truthy(get(d_123845, NM(2070), SITE(206784))) ? ({ const Value t305012[] = {({ const Value t305017 = ({ Value t305014; t305014 = ({ const Value t305016 = ({ const Value t305015[] = {get(d_123845, NM(2070), SITE(206777))}; call(G.summary2_6717, undefined, t305015, uint32_t(1)); }); if (t305016.none()) goto L305013; get(t305016, NM(49), SITE(206778)); }); L305013: t305014; }); truthy(t305017) ? t305017 : TX(2); })}; call(G.esc3_7022, undefined, t305012, uint32_t(1)); }) : (truthy(get(d_123845, NM(219), SITE(206783))) ? TX(19397) : add(TX(19398), (truthy(get(d_123845, NM(81), SITE(206782))) ? ({ const Value t305019 = ({ const Value t305018[] = {get(d_123845, NM(81), SITE(206779))}; construct(global(NM(768), SITE(206780)), t305018, uint32_t(1)); }); ({ const Value t305020[] = {TX(1817), made(SHAPE(3281), {TX(19399), TX(14281)})}; invoke(t305019, NM(4498), SITE(206781), t305020, uint32_t(2)); }); }) : TX(5076))))), TX(18974)});
}
// rules 195509
Value w23973(const Call& c) { Globals& G = *now_; (void)c;      
return f6858(get(G.S43_6763, NM(702), SITE(207130)), Value(true));
}
// function 195559
Value w23989(const Call& c) { Globals& G = *now_; (void)c;     Value k_123954 = c[0]; 
return Value(({ Value t305507 = element(get(G.S43_6763, NM(2566), SITE(207184)), k_123954); equal(t305507, element(G.CONTROLS_6761, k_123954)); }));
}
// hum 196183
Value w24077(const Call& c) { Globals& G = *now_; (void)c;     Value k_124035 = c[0]; Value dB_124036 = c[1]; 
return ({ const Value t306028 = G.station4_6747; ({ const Value t306029[] = {k_124035, dB_124036}; invoke(t306028, NM(4435), SITE(207642), t306029, uint32_t(2)); }); });
}
// early2 196340
Value w24106(const Call& c) { Globals& G = *now_; (void)c;      
Value p_124072 = ({ Value t306165; t306165 = get(({ const Value t306166 = get(G.tour_7080, NM(2529), SITE(207775)); if (t306166.none()) goto L306164; get(t306166, NM(219), SITE(207776)); }), NM(1912), SITE(207777)); L306164: t306165; });
return Value((equal(p_124072, TX(2396)) || equal(p_124072, TX(644))));
}
// function 196616
Value w24143(const Call& c) { (void)c;     Value e_124124 = c[0]; 
return ({ const Value t306423 = e_124124; ({ const Value t306424[] = {TX(19776)}; invoke(t306423, NM(2568), SITE(207959), t306424, uint32_t(1)); }); });
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)f50, "roadshape.js:63 surfaces"},
{(const void*)f152, "eight.js:7 run9"},
{(const void*)f234, "carpipes.js:42 tube3"},
{(const void*)f256, "carart.js:1381 meet2"},
{(const void*)w268, "carart.js:1396 arc"},
{(const void*)w276, "carart.js:1437 function"},
{(const void*)f336, "carart.js:1588 turned3"},
{(const void*)w357, "carart.js:1639 function"},
{(const void*)w361, "carart.js:1650 function"},
{(const void*)f478, "germanykit.js:7 X"}, {(const void*)w478, "germanykit.js:7 X"},
{(const void*)w484, "germanykit.js:11 box"},
{(const void*)f533, "waterface.js:40 body3"},
{(const void*)f591, "alpsview.js:27 X"},
{(const void*)w642, "germanyland.js:130 function"},
{(const void*)f647, "germanyland.js:147 fronts2"}, {(const void*)w647, "germanyland.js:147 fronts2"},
{(const void*)w692, "road.js:128 function"},
{(const void*)f721, "road.js:158 cut3"},
{(const void*)f731, "road.js:168 free4"},
{(const void*)f745, "road.js:25 placeName"},
{(const void*)f862, "roadcars.js:96 ink2"},
{(const void*)f899, "roadsolid.js:26 f3"},
{(const void*)w1017, "figure.js:212 handfan"},
{(const void*)f1071, "fauna.js:159 at19"},
{(const void*)f1309, "restplace.js:67 fill"},
{(const void*)g1414, "stationlocal.js:110 function"}, {(const void*)w1414, "stationlocal.js:110 function"},
{(const void*)g1562, "stationwild.js:29 function"}, {(const void*)w1562, "stationwild.js:29 function"},
{(const void*)g1581, "stationwild.js:36 function"}, {(const void*)w1581, "stationwild.js:36 function"},
{(const void*)w1585, "stationwild.js:39 function"},
{(const void*)w1795, "stationmoonrest.js:41 function"},
{(const void*)g1836, "stationmoon.js:18 function"}, {(const void*)w1836, "stationmoon.js:18 function"},
{(const void*)w1876, "stationmoon.js:33 function"},
{(const void*)g1883, "stationmoon.js:34 function"}, {(const void*)w1883, "stationmoon.js:34 function"},
{(const void*)w1915, "stationlife.js:234 function"},
{(const void*)w2033, "weatherview.js:22 function"},
{(const void*)w2049, "shopwrecks.js:42 function"},
{(const void*)f2066, "roadcut.js:17 band7"},
{(const void*)w2145, "roadpaint.js:50 function"},
{(const void*)f2349, "roadview.js:478 ln"},
{(const void*)f2363, "roadview.js:501 footOf2"},
{(const void*)f2366, "roadview.js:505 H7"},
{(const void*)w2601, "roadview.js:218 function"},
{(const void*)f2679, "roadview.js:806 laneZ2"}, {(const void*)w2679, "roadview.js:806 laneZ2"},
{(const void*)w2867, "nevadaland.js:125 r"},
{(const void*)w2875, "nevadaland.js:130 function"},
{(const void*)f2911, "nevadacanyon.js:39 edge7"},
{(const void*)w2935, "nevadacity.js:131 function"},
{(const void*)w3106, "asiaview.js:163 function"},
{(const void*)w3109, "asiaview.js:169 function"},
{(const void*)f3284, "floridaview.js:216 tree3"},
{(const void*)f3324, "floridaplaces.js:62 ok2"},
{(const void*)f3361, "floridacity.js:13 r4"},
{(const void*)f3362, "floridacity.js:27 park2"},
{(const void*)f3439, "mooncity.js:62 look3"},
{(const void*)f3441, "mooncity.js:62 q2"},
{(const void*)w3589, "mooncity.js:231 function"},
{(const void*)w3592, "mooncity.js:231 function"},
{(const void*)f3594, "mooncity.js:234 streetPieces"},
{(const void*)w3639, "moonlockview.js:42 function"},
{(const void*)w3788, "japantokyo.js:13 function"},
{(const void*)f3809, "japantokyo.js:71 redtower"},
{(const void*)w4040, "coarse.js:47 function"},
{(const void*)f4098, "bridges.js:49 W9"},
{(const void*)w4169, "earth.js:90 function"},
{(const void*)f4376, "portal.js:37 one11"},
{(const void*)f4427, "fans.js:31 h4"},
{(const void*)f4497, "mend.js:15 tint4"},
{(const void*)w4606, "form3.js:102 function"},
{(const void*)f4901, "gate.js:26 own9"},
{(const void*)f4930, "lines.js:23 spot7"},
{(const void*)w4957, "skyline.js:14 function"},
{(const void*)w4977, "wetland.js:24 function"},
{(const void*)f4989, "wetland.js:16 pond2"},
{(const void*)w5027, "skin.js:22 function"},
{(const void*)w5028, "skin.js:22 function"},
{(const void*)f5037, "skin.js:30 big4"},
{(const void*)w5081, "solid.js:25 rear"},
{(const void*)f5234, "solid.js:145 add_"},
{(const void*)w5262, "solid.js:163 function"},
{(const void*)f5346, "fork.js:16 dim15"},
{(const void*)f5352, "fork.js:28 soft9"},
{(const void*)f5359, "scene.js:208 leg2"},
{(const void*)w5409, "garage.js:12 function"},
{(const void*)f5480, "board.js:48 W9"},
{(const void*)w5582, "builder.js:118 function"},
{(const void*)w5640, "builder.js:56 dream"},
{(const void*)f5773, "career.js:257 needs"}, {(const void*)w5773, "career.js:257 needs"},
{(const void*)w5779, "career.js:278 theirRun"},
{(const void*)w5798, "career.js:361 function"},
{(const void*)f5866, "career.js:693 eventsNow"},
{(const void*)w5983, "career.js:932 function"},
{(const void*)w5991, "career.js:937 function"},
{(const void*)f6006, "shopcal.js:7 page"},
{(const void*)f6034, "shoprudy.js:30 at19"},
{(const void*)w6114, "shopunder.js:19 function"},
{(const void*)w6191, "shopollie.js:93 function"},
{(const void*)w6259, "shopdrive.js:48 function"},
{(const void*)w6312, "shophome.js:64 function"},
{(const void*)w6453, "shopshed.js:240 fx"},
{(const void*)w6474, "shopshed.js:263 function"},
{(const void*)f6640, "shopacts.js:174 build8"},
{(const void*)w6664, "shopvoice.js:79 function"},
{(const void*)w6679, "shopdeal.js:66 view"},
{(const void*)w6685, "shopdeal.js:77 function"},
{(const void*)w6700, "shopdeal.js:100 function"},
{(const void*)w6707, "shopdeal.js:113 function"},
{(const void*)f6852, "main.js:337 screenful"}, {(const void*)w6852, "main.js:337 screenful"},
{(const void*)f6904, "main.js:754 people8"},
{(const void*)w7126, "draw.js:340 function"},
{(const void*)w7220, "dials2.js:171 function"},
{(const void*)w7431, "dials.js:147 bowl"},
{(const void*)w7457, "dials.js:192 block"},
{(const void*)w7546, "dials.js:396 live"},
{(const void*)w7547, "dials.js:396 function"},
{(const void*)w7562, "dials.js:411 function"},
{(const void*)w7656, "dials.js:602 lights"},
{(const void*)w7685, "clocks.js:40 TEMPS"},
{(const void*)f7700, "clocks.js:95 X"},
{(const void*)w7813, "report.js:18 function"},
{(const void*)w7814, "report.js:18 function"},
{(const void*)w7832, "report.js:42 function"},
{(const void*)w7895, "roadshape.js:56 taper"},
{(const void*)w8011, "loads.js:34 function"},
{(const void*)w8121, "traffic.js:126 nose"},
{(const void*)w8127, "traffic.js:135 face"},
{(const void*)w8234, "traffic.js:324 back"},
{(const void*)w8292, "traffic.js:436 nose"},
{(const void*)w8340, "traffic.js:512 nose"},
{(const void*)w8666, "carart.js:1494 rubyOf"},
{(const void*)w8687, "carart.js:1502 function"},
{(const void*)w8829, "bikes.js:357 front"},
{(const void*)w8872, "street.js:207 draw"},
{(const void*)w9001, "cars3.js:19 mesh"},
{(const void*)w9045, "cars3.js:382 function"},
{(const void*)w9065, "cars2.js:137 draw"},
{(const void*)w9076, "cars2.js:190 dash"},
{(const void*)w9127, "hoods.js:7 wing2"},
{(const void*)w9201, "hoods.js:107 draw"},
{(const void*)f9214, "room.js:12 at19"},
{(const void*)w9326, "cars3.js:8 door"},
{(const void*)w9427, "form.js:42 closePath"},
{(const void*)w9461, "townside.js:32 function"},
{(const void*)f9485, "townside.js:65 ends4"},
{(const void*)w9531, "shadows.js:12 each"},
{(const void*)w9545, "sunside.js:5 sunSide"},
{(const void*)w9835, "alpsview.js:7 function"},
{(const void*)w9877, "alpsview.js:77 gondola"},
{(const void*)w9949, "alpsview.js:171 anglers"},
{(const void*)w9970, "germanysights.js:42 containers"},
{(const void*)w10026, "germanysights.js:149 function"},
{(const void*)w10178, "germanylittles.js:52 hopharvest"},
{(const void*)w10279, "roadlean.js:14 tipOf"},
{(const void*)w10332, "roadcars.js:70 isCar"},
{(const void*)w10389, "roadfast.js:9 constructor"},
{(const void*)f10415, "roadfast.js:57 hold4"},
{(const void*)w10524, "roadroom.js:59 most"},
{(const void*)w10577, "roadhand.js:109 soft"},
{(const void*)w10696, "traffic.js:128 aims"},
{(const void*)w10915, "figure.js:63 trumpet"},
{(const void*)w10958, "figure.js:106 warrior"},
{(const void*)f11092, "roadside.js:88 h4"},
{(const void*)w11093, "roadside.js:90 function"},
{(const void*)f11262, "roadstop.js:134 room9"},
{(const void*)g11326, "stationlocal.js:30 function"}, {(const void*)w11326, "stationlocal.js:30 function"},
{(const void*)g11410, "stationplays.js:104 function"}, {(const void*)w11410, "stationplays.js:104 function"},
{(const void*)g11450, "stationplays.js:126 function"}, {(const void*)w11450, "stationplays.js:126 function"},
{(const void*)w11461, "stationmoon.js:6 moonFits"},
{(const void*)w11465, "stationway.js:34 own5"},
{(const void*)w11497, "stationlife.js:73 p"},
{(const void*)w11556, "stationlife.js:148 all"},
{(const void*)w11567, "stationlife.js:160 function"},
{(const void*)w11577, "stationlife.js:176 pick"},
{(const void*)w11739, "roadherd.js:15 constructor"},
{(const void*)w11809, "shopthings.js:1 gears"},
{(const void*)w11912, "clouds.js:50 day_"},
{(const void*)w11978, "weather.js:129 held"},
{(const void*)w11998, "weather.js:214 function"},
{(const void*)f12086, "wild.js:145 wide4"},
{(const void*)w12217, "shopthings.js:103 function"},
{(const void*)w12281, "shopwrecks.js:67 function"},
{(const void*)w12320, "outside.js:8 function"},
{(const void*)w12477, "roadview.js:124 deepAt"},
{(const void*)w12494, "roadview.js:148 joshua"},
{(const void*)w12732, "alpslittles.js:7 stall2"},
{(const void*)w12800, "alps.js:65 larch"},
{(const void*)w12871, "nevadaview.js:159 motel"},
{(const void*)w12924, "nevadaview.js:263 lyingDog"},
{(const void*)w12955, "nevadaview.js:293 photo"},
{(const void*)w13001, "nevadaland.js:23 function"},
{(const void*)w13025, "nevadaland.js:77 share"},
{(const void*)w13145, "nevadasights.js:42 stampmill"},
{(const void*)w13162, "nevadasights.js:60 skywheel"},
{(const void*)w13227, "nevadasights.js:133 function"},
{(const void*)w13305, "nevadalittles.js:63 function"},
{(const void*)w13393, "nevadalittles.js:168 cranes"},
{(const void*)f13464, "nevadacity.js:110 h4"},
{(const void*)w13518, "africaplants.js:23 maize"},
{(const void*)w13532, "africaplants.js:34 bare3"},
{(const void*)w13719, "africaview.js:45 domes"},
{(const void*)w13839, "africamarket.js:28 function"},
{(const void*)w13856, "africamarket.js:41 function"},
{(const void*)w13892, "asiaview.js:19 tube6"},
{(const void*)f13913, "asiaview.js:48 at19"},
{(const void*)w13919, "asiaview.js:50 function"},
{(const void*)w13992, "asiaview.js:293 function"},
{(const void*)w14010, "asiaview.js:331 skyscrapers"},
{(const void*)w14022, "asiaview.js:344 function"},
{(const void*)w14234, "africaplaces.js:138 function"},
{(const void*)f14254, "africaplaces.js:158 teeth"},
{(const void*)w14258, "africaplaces.js:164 claymosque"},
{(const void*)w14269, "africaplaces.js:176 coralruins"},
{(const void*)w14348, "africa.js:56 function"},
{(const void*)w14483, "asia.js:36 function"},
{(const void*)w14539, "floridaview.js:30 mangrove"},
{(const void*)w14636, "floridaview.js:237 skater"},
{(const void*)w14653, "floridaview.js:254 kayaks"},
{(const void*)w14683, "floridaview.js:286 cropduster"},
{(const void*)w14798, "floridaplaces.js:209 yellowbridge"},
{(const void*)w14854, "floridaplaces.js:258 function"},
{(const void*)w14941, "florida.js:46 function"},
{(const void*)w14955, "florida.js:70 species"},
{(const void*)w15020, "moonplace.js:35 airNow"},
{(const void*)w15078, "moonstamp.js:82 tree"},
{(const void*)w15116, "moontown.js:56 swing"},
{(const void*)w15143, "moontown.js:86 slide"},
{(const void*)w15163, "moontown.js:111 shed"},
{(const void*)w15322, "moonsights.js:22 iceworks"},
{(const void*)f15324, "moonsights.js:25 x"},
{(const void*)w15549, "japankit.js:181 seasonHue"},
{(const void*)w15768, "japanlittles.js:65 roadwork"},
{(const void*)w15808, "japanlittles.js:104 buskers"},
{(const void*)w15817, "japanlittles.js:113 couple"},
{(const void*)w16024, "stamps.js:78 function"},
{(const void*)w16031, "coarse.js:9 dryOf"},
{(const void*)w16076, "sown.js:5 spot4"},
{(const void*)w16192, "rails.js:70 function"},
{(const void*)w16344, "sites.js:184 up"},
{(const void*)w16347, "sites.js:189 build"},
{(const void*)w16423, "backs.js:9 africa"},
{(const void*)w16477, "moon.js:26 function"},
{(const void*)w16484, "moon.js:38 roof"},
{(const void*)w16613, "moon.js:152 tube"},
{(const void*)w16707, "moon.js:211 function"},
{(const void*)w16721, "moon.js:232 constructor"},
{(const void*)w16773, "form3.js:106 function"},
{(const void*)w16793, "meet.js:1 TREE"},
{(const void*)w16847, "cast.js:17 function"},
{(const void*)w16908, "scene.js:46 drop"},
{(const void*)w16909, "scene.js:47 free"},
{(const void*)w16924, "scene.js:67 wander"},
{(const void*)w17044, "scene.js:224 function"},
{(const void*)w17059, "scene.js:236 function"},
{(const void*)w17265, "sky.js:39 function"},
{(const void*)f17275, "sky.js:69 map"},
{(const void*)f17276, "sky.js:69 hi"},
{(const void*)w17327, "solid.js:4 function"},
{(const void*)w17396, "fleet.js:14 carries"},
{(const void*)w17480, "herd.js:24 function"},
{(const void*)w17554, "yard.js:24 past"},
{(const void*)w17613, "others.js:60 solids"},
{(const void*)w17741, "view.js:108 function"},
{(const void*)f17746, "view.js:120 P15"},
{(const void*)w17749, "view.js:126 put7"},
{(const void*)w17807, "cab.js:44 constructor"},
{(const void*)w17810, "cab.js:47 function"},
{(const void*)w17819, "cab.js:65 draw"},
{(const void*)f17850, "glass.js:57 R6"},
{(const void*)w18001, "scene.js:406 brigade"},
{(const void*)w18020, "scene.js:533 wall"},
{(const void*)w18155, "strip.js:4 speaks"},
{(const void*)w18224, "order.js:15 function"},
{(const void*)w18249, "names.js:4 all5"},
{(const void*)w18262, "garage.js:32 beside8"},
{(const void*)f18316, "rival.js:6 m3"},
{(const void*)w18362, "link.js:71 traffic"},
{(const void*)w18524, "crowd.js:131 alarmed"},
{(const void*)w18546, "crowd.js:213 play"},
{(const void*)w18557, "crowd.js:230 function"},
{(const void*)w18635, "surroundlife.js:33 function"},
{(const void*)w18644, "surroundlife.js:42 function"},
{(const void*)w18660, "surroundlife.js:59 function"},
{(const void*)w18670, "surroundlife.js:70 function"},
{(const void*)w18674, "surroundlife.js:74 function"},
{(const void*)w18697, "surroundlife.js:98 function"},
{(const void*)w18727, "surroundlife.js:130 function"},
{(const void*)w18836, "surround.js:35 function"},
{(const void*)w18843, "surround.js:42 function"},
{(const void*)w18850, "surround.js:49 function"},
{(const void*)w19179, "radio.js:29 set"},
{(const void*)w19222, "announcer.js:50 drop"},
{(const void*)w19301, "announcer.js:117 function"},
{(const void*)f19353, "stage.js:119 line10"},
{(const void*)w19404, "venue.js:49 inner"},
{(const void*)w19417, "venue.js:65 dark"},
{(const void*)w19548, "board.js:137 ways"},
{(const void*)w19566, "roaddock.js:33 function"},
{(const void*)w19581, "roadaid.js:15 air"},
{(const void*)w19611, "heard.js:7 constructor"},
{(const void*)w19695, "tour.js:51 news"},
{(const void*)w19717, "tour.js:81 hold"},
{(const void*)w19893, "hello.js:60 hints"},
{(const void*)w19903, "hello.js:101 paints"},
{(const void*)w20084, "story.js:95 log"},
{(const void*)w20096, "story.js:116 lines"},
{(const void*)w20132, "story.js:184 tease"},
{(const void*)w20231, "story.js:350 none"},
{(const void*)w20273, "story.js:423 then"},
{(const void*)w20411, "career.js:232 mixPace"},
{(const void*)w20527, "career.js:488 ok"},
{(const void*)w20531, "career.js:489 title"},
{(const void*)w20618, "career.js:556 function"},
{(const void*)w20642, "career.js:571 function"},
{(const void*)w20701, "career.js:643 price"},
{(const void*)w20904, "career.js:1051 function"},
{(const void*)w20965, "careerrun.js:36 function"},
{(const void*)w20967, "careerrun.js:40 wayTick"},
{(const void*)w20975, "careerrun.js:53 drive"},
{(const void*)w20980, "careerrun.js:68 tick"},
{(const void*)w21035, "shoprudy.js:61 function"},
{(const void*)w21163, "shopollie.js:1 fits"},
{(const void*)w21278, "shopollie.js:125 function"},
{(const void*)w21306, "shopollie.js:180 function"},
{(const void*)w21314, "shopollie.js:181 function"},
{(const void*)w21370, "shophome.js:1 things"},
{(const void*)w21410, "shopdrive.js:62 function"},
{(const void*)w21432, "shophome.js:6 fits2"},
{(const void*)w21455, "shophome.js:33 function"},
{(const void*)w21571, "shopshed.js:5 function"},
{(const void*)w21600, "shopshed.js:57 function"},
{(const void*)w21655, "shopshed.js:113 brought"},
{(const void*)w21657, "shopshed.js:113 play"},
{(const void*)w21703, "shoppaint.js:23 hose"},
{(const void*)w21749, "shoplife.js:22 function"},
{(const void*)w21808, "shoplife.js:38 at"},
{(const void*)g21875, "shopvoice.js:36 load"}, {(const void*)w21875, "shopvoice.js:36 load"},
{(const void*)w21969, "shop.js:48 function"},
{(const void*)w22069, "shopview.js:30 function"},
{(const void*)w22105, "shopdeal.js:39 function"},
{(const void*)w22119, "shopdeal.js:54 function"},
{(const void*)w22168, "shopbig.js:60 function"},
{(const void*)w22192, "shopfilm.js:37 function"},
{(const void*)w22224, "firstplaces.js:18 tree5"},
{(const void*)w22278, "firstplaces.js:119 function"},
{(const void*)w22369, "firstevening.js:143 function"},
{(const void*)w22375, "firstevening.js:148 function"},
{(const void*)w22394, "firstevening.js:173 note"},
{(const void*)w22427, "tin.js:12 function"},
{(const void*)w22538, "weekcard.js:27 long3"},
{(const void*)w22559, "weekcard.js:52 function"},
{(const void*)w22587, "weekcard.js:90 tip"},
{(const void*)w22684, "weekcard.js:151 function"},
{(const void*)w22799, "storyart.js:40 thistle"},
{(const void*)w22822, "storyart.js:63 over"},
{(const void*)w22896, "storyart.js:111 rail"},
{(const void*)w22906, "storyart.js:117 live"},
{(const void*)w22909, "storyart.js:119 back"},
{(const void*)w22940, "storyart.js:132 function"},
{(const void*)w23042, "storyart.js:188 live"},
{(const void*)w23049, "storyart.js:189 function"},
{(const void*)w23069, "storyart.js:196 function"},
{(const void*)w23111, "storyart.js:210 function"},
{(const void*)w23134, "storyart.js:217 function"},
{(const void*)w23326, "roadcards.js:64 way"},
{(const void*)w23411, "careerview.js:65 low8"},
{(const void*)w23425, "careerview.js:72 closed"},
{(const void*)w23481, "careerview.js:147 function"},
{(const void*)w23485, "careerview.js:152 function"},
{(const void*)w23486, "careerview.js:152 function"},
{(const void*)w23551, "careerview.js:214 function"},
{(const void*)w23559, "careerview.js:226 shifting"},
{(const void*)w23591, "careerview.js:264 function"},
{(const void*)w23596, "careerview.js:264 function"},
{(const void*)w23671, "main.js:93 function"},
{(const void*)w23773, "main.js:296 function"},
{(const void*)w23786, "main.js:302 function"},
{(const void*)w23907, "main.js:416 function"},
{(const void*)w23973, "main.js:467 rules"},
{(const void*)w23989, "main.js:473 function"},
{(const void*)w24077, "main.js:552 hum"},
{(const void*)w24106, "main.js:571 early2"},
{(const void*)w24143, "main.js:620 function"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
