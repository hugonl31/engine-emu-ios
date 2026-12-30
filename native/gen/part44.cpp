#include "game.hpp"
// function 12134
Value w207(const Call& c) { (void)c;     Value v_8660 = c[0]; Value e_8661 = c[1]; 
return Value((num(v_8660) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_8661))));
}
// fronts 14924
Value f250(Value K_8999) { Globals& G = *now_; 
const Value t3400 = K_8999; needObject(t3400); Value c2_9000 = get(t3400, NM(128), SITE(2167)); Value world_9001 = get(t3400, NM(119), SITE(2168)); Value items_9002 = get(t3400, NM(197), SITE(2169)); Value s2_9003 = get(t3400, NM(77), SITE(2170)); Value f3_9004 = get(t3400, NM(181), SITE(2171)); Value dz_9005 = get(t3400, NM(285), SITE(2172)); double z_9006 = 60.0; double m3_9007 = (num(f3_9004) / num(add(Value(z_9006), dz_9005))); double G16_9008 = 15.5; double a2_9009 = std::floor((((num(s2_9003) - ((num(s2_9003) - num(get(K_8999, NM(117), SITE(2173)))) * 1.3)) - 30.0) / G16_9008)); double b_9010 = std::ceil((num(add(s2_9003, Value(((num(get(K_8999, NM(118), SITE(2174))) - num(s2_9003)) * 1.3)))) / G16_9008));
{ Box* i_9011 = box(Value(a2_9009));
for (bool t3401 = false;; t3401 = true) { if (t3401) { i_9011 = box(i_9011->v); (i_9011->v = Value((num(i_9011->v) + 1.0)));
 } if (!less(i_9011->v, Value(b_9010), 2)) break;
{
double X_9012 = (num(i_9011->v) * G16_9008); Value t_9014 = ({ const Value t3402[] = {K_8999, Value(X_9012)}; call(G.homeAt_308, undefined, t3402, uint32_t(2)); });
if ((!truthy(t_9014) || !truthy(({ const Value t3403 = K_8999; ({ const Value t3404[] = {Value((X_9012 + 7.0)), Value(22.0)}; invoke(t3403, NM(305), SITE(2175), t3404, uint32_t(2)); }); })))) {
continue;
}
Value x_9015 = ({ const Value t3405 = K_8999; ({ const Value t3406[] = {Value(X_9012), Value(z_9006)}; invoke(t3405, NM(296), SITE(2176), t3406, uint32_t(2)); }); }); Value y_9016 = add(({ const Value t3407 = K_8999; ({ const Value t3408[] = {({ const Value t3409 = world_9001; ({ const Value t3410[] = {Value((X_9012 + 6.0))}; invoke(t3409, NM(40), SITE(2177), t3410, uint32_t(1)); }); }), Value(z_9006)}; invoke(t3407, NM(297), SITE(2178), t3408, uint32_t(2)); }); }), Value(2.0));
if ((less(x_9015, add(get(K_8999, NM(300), SITE(2179)), Value(10.0)), 1) || less(x_9015, Value((num(get(get(K_8999, NM(82), SITE(2180)), NM(7), SITE(2181))) - (24.0 * m3_9007))), 0))) {
continue;
}
double mid5_9017 = Jround(((num(({ Value t3411 = get(t_9014, NM(77), SITE(2182)); add(t3411, get(t_9014, NM(75), SITE(2183))); })) / 2.0) / G16_9008));
if (((equal(i_9011->v, Value(mid5_9017)) || equal(i_9011->v, Value((mid5_9017 + 1.0)))) || less(f251(0.0, world_9001, i_9011), Value(0.12), 0))) {
continue;
}
bool inn_9018 = less(f251(1.0, world_9001, i_9011), Value(0.16), 0); double w_9019 = (inn_9018 ? 14.4 : (9.0 + (5.0 * num(f251(2.0, world_9001, i_9011))))); double fl_9020 = (inn_9018 ? 2.0 : (1.0 + (less(f251(3.0, world_9001, i_9011), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f231(K_8999, x_9015, y_9016, Value(m3_9007), made(SHAPE(31), {Value(w_9019), Value(fl_9020), ({ Value t3412 = get(world_9001, NM(106), SITE(2184)); add(t3412, Value((num(i_9011->v) * 13.0))); }), Value(less(f251(4.0, world_9001, i_9011), Value(0.62), 0)), Value((inn_9018 || less(f251(5.0, world_9001, i_9011), Value(0.25), 0)))}));
if ((inn_9018 || less(f251(5.0, world_9001, i_9011), Value(0.25), 0))) {
{
double j_9022 = Jmod((Jmod(num(i_9011->v), 6.0) + 6.0), 6.0); double half5_9023 = (less(f251(6.0, world_9001, i_9011), Value(0.5), 0) ? 6.0 : 0.0); Value n3_9024 = (inn_9018 ? element(listed({TX(125), TX(126), TX(127), TX(128), TX(129), TX(130), TX(131), TX(132), TX(133), TX(134), TX(135), TX(136)}), (j_9022 + half5_9023)) : element(listed({TX(137), TX(138), TX(139), TX(140), TX(141), TX(142), TX(143), TX(144), TX(145), TX(146), TX(147), TX(148)}), (j_9022 + half5_9023)));
(void)({ const Value t3415 = ({ const Value t3413 = K_8999; ({ const Value t3414[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_9007)))), Value(700.0)}; invoke(t3413, NM(283), SITE(2185), t3414, uint32_t(2)); }); }); set(c2_9000, NM(24), t3415, SITE(2186)); t3415; });
Value W8_9025 = add(get(({ const Value t3416 = c2_9000; ({ const Value t3417[] = {n3_9024}; invoke(t3416, NM(26), SITE(2187), t3417, uint32_t(1)); }); }), NM(27), SITE(2188)), Value(6.0)); double h4_9026 = (1.25 * m3_9007);
(void)({ const Value t3422 = ({ const Value t3418 = K_8999; ({ const Value t3419[] = {({ const Value t3420 = get(K_8999, NM(171), SITE(2189)); ({ const Value t3421[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3420, NM(267), SITE(2190), t3421, uint32_t(1)); }); })}; invoke(t3418, NM(233), SITE(2191), t3419, uint32_t(1)); }); }); set(c2_9000, NM(25), t3422, SITE(2192)); t3422; });
(void)({ const Value t3423 = c2_9000; ({ const Value t3424[] = {Value(({ Value t3425 = add(x_9015, Value(((w_9019 / 2.0) * m3_9007))); (num(t3425) - (num(W8_9025) / 2.0)); })), Value((num(y_9016) - (3.4 * m3_9007))), W8_9025, Value(h4_9026)}; invoke(t3423, NM(44), SITE(2193), t3424, uint32_t(4)); }); });
(void)({ const Value t3429 = ({ const Value t3426 = K_8999; ({ const Value t3427[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3428 = (0.55 + (0.4 * num(get(get(K_8999, NM(171), SITE(2194)), NM(263), SITE(2195))))); (t3428 + (0.3 * num(get(get(K_8999, NM(171), SITE(2196)), NM(203), SITE(2197))))); }))}; invoke(t3426, NM(233), SITE(2198), t3427, uint32_t(2)); }); }); set(c2_9000, NM(25), t3429, SITE(2199)); t3429; });
(void)({ const Value t3430 = TX(11); set(c2_9000, NM(28), t3430, SITE(2200)); t3430; });
(void)({ const Value t3431 = c2_9000; ({ const Value t3432[] = {n3_9024, add(x_9015, Value(((w_9019 / 2.0) * m3_9007))), Value((num(y_9016) - (2.42 * m3_9007)))}; invoke(t3431, NM(29), SITE(2201), t3432, uint32_t(3)); }); });
(void)({ const Value t3433 = TX(12); set(c2_9000, NM(28), t3433, SITE(2202)); t3433; });
}
}
if (((less(get(get(K_8999, NM(171), SITE(2203)), NM(203), SITE(2204)), Value(0.01), 1) && less(get(K_8999, NM(332), SITE(2205)), Value(0.5), 1)) && less(f251(7.0, world_9001, i_9011), Value(0.6), 0))) {
{
{ double e_9027 = 0.0;
for (; (e_9027 <= 12.0); (e_9027 = (e_9027 + 1.0))) {
{
(void)({ const Value t3439 = ({ const Value t3435 = K_8999; ({ const Value t3436[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3437 = get(K_8999, NM(171), SITE(2206)); ({ const Value t3438[] = {f251(22.0, world_9001, i_9011), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3437, NM(101), SITE(2207), t3438, uint32_t(4)); }); }))))}; invoke(t3435, NM(233), SITE(2208), t3436, uint32_t(2)); }); }); set(c2_9000, NM(25), t3439, SITE(2209)); t3439; });
(void)({ const Value t3440 = c2_9000; ({ const Value t3441[] = {add(x_9015, Value((((w_9019 * m3_9007) * e_9027) / 12.0))), Value((num(y_9016) - ((3.1 + (0.3 * std::sin((e_9027 * 1.05)))) * m3_9007))), Value(1.3), Value(1.3)}; invoke(t3440, NM(44), SITE(2210), t3441, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w250(const Call& c) { (void)c;  return Value(f250(c[0])); }
// levelOf2 19021
Value f377(Value c2_9841, Box* REG_9423, Box* seed2_9420) { Globals& G = *now_; 
Value R3_9842 = element(REG_9423->v, get(c2_9841, NM(89), SITE(3195)));
return (truthy(({ const Value t5062 = ({ const Value t5061 = get(R3_9842, NM(417), SITE(3200)); truthy(t5061) ? t5061 : get(R3_9842, NM(421), SITE(3201)); }); truthy(t5062) ? t5062 : get(R3_9842, NM(63), SITE(3202)); })) ? get(R3_9842, NM(422), SITE(3196)) : Value(({ Value t5060 = get(R3_9842, NM(422), SITE(3197)); (num(t5060) * num(({ const Value t5058[] = {Value(0.8), Value(1.25), ({ const Value t5059[] = {seed2_9420->v, Value(31.0), get(c2_9841, NM(356), SITE(3198)), get(c2_9841, NM(110), SITE(3199))}; call(G.hash_224, undefined, t5059, uint32_t(4)); })}; call(G.mix3_221, undefined, t5058, uint32_t(3)); }))); })));
}
// chapter2 19411
Value f404(double id_9897, Box* chapters_9432, Box* build9_9456) { 
return f363(chapters_9432->v, Value(id_9897), build9_9456->v, 40.0);
}
// function 25130
Value w532(const Call& c) { (void)c;   const Value q2_10886 = c.fn->held_()[0];  Value e_10887 = c[0]; 
return Value(equal(element(e_10887, 2.0), q2_10886));
}
// bag 25674
Value w579(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value o_10983 = c.fn->held_()[3]; const Value area5_10980 = c.fn->held_()[4]; const Value line8_10978 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
(void)({ double t7872 = (num(x_10985) - 0.11); double t7873 = (num(y_10986) - 0.3); f555(Value(t7872), Value(t7873), 0.24, 0.26, ({ const Value t7870[] = {({ const Value t7871 = get(o_10983, NM(146), SITE(5334)); truthy(t7871) ? t7871 : TX(362); })}; call(tint4_10977, undefined, t7870, uint32_t(1)); }), undefined, area5_10980); });
(void)f556(listed({listed({Value((num(x_10985) - 0.05)), Value((num(y_10986) - 0.04))}), listed({x_10985, add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.06)), Value((num(y_10986) - 0.04))})}), 0.015, undefined, line8_10978, c2_10974, w_10975);
return undefined;
}
// ext 25690
Value w583(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value area5_10980 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ double t7884 = (num(x_10985) - 0.07); f555(Value(t7884), Value((num(y_10986) - 0.4)), 0.14, 0.36, TX(366), undefined, area5_10980); });
(void)({ double t7885 = (num(x_10985) - 0.03); f555(Value(t7885), Value((num(y_10986) - 0.04)), 0.06, 0.06, TX(367), Value(false), area5_10980); });
(void)f556(listed({listed({x_10985, y_10986}), listed({add(x_10985, Value(0.1)), add(y_10986, Value(0.08))}), listed({add(x_10985, Value(0.22)), add(y_10986, Value(0.04))})}), 0.03, TX(367), line8_10978, c2_10974, w_10975);
return undefined;
}
// knife 25815
Value w616(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
return ({ Value t8016 = listed({listed({x_10985, y_10986}), listed({add(x_10985, Value(0.16)), add(y_10986, Value(0.02))})}); f556(t8016, 0.025, ({ const Value t8015[] = {TX(395)}; call(tint4_10977, undefined, t8015, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
}
// trumpet 25853
Value w626(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value tint4_10977 = c.fn->held_()[1]; const Value area5_10980 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t8075 = listed({listed({add(element(S37_10982, 0.0), Value(0.14)), add(element(S37_10982, 1.0), Value(0.16))}), listed({add(element(S37_10982, 0.0), Value(0.55)), add(element(S37_10982, 1.0), Value(0.14))})}); f556(t8075, 0.035, ({ const Value t8074[] = {TX(416)}; call(tint4_10977, undefined, t8074, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8076[] = {listed({listed({add(element(S37_10982, 0.0), Value(0.52)), add(element(S37_10982, 1.0), Value(0.15))}), listed({add(element(S37_10982, 0.0), Value(0.66)), add(element(S37_10982, 1.0), Value(0.23))}), listed({add(element(S37_10982, 0.0), Value(0.66)), add(element(S37_10982, 1.0), Value(0.05))})}), ({ const Value t8077[] = {TX(416)}; call(tint4_10977, undefined, t8077, uint32_t(1)); })}; call(area5_10980, undefined, t8076, uint32_t(2)); });
return undefined;
}
// function 26620
Value w674(const Call& c) { (void)c;   const Value R3_11121 = c.fn->held_()[0];  Value p2_11324 = c[0]; 
return ({ Arr* t9101 = array(1); spread(t9101, p2_11324); const Value t9101r = call(R3_11121, undefined, t9101->a, uint32_t(t9101->n)); keep(t9101); t9101r; });
}
// empty 29886
Value f782(double light4_12238, Value heap5_12199, Value c2_12157, Value G16_12170, Value css12_12158, Value I2_12173, Value T4_12151, Value n3_12163) { if (missing(light4_12238)) light4_12238 = 1.0; 
return ({ const Value t12583 = heap5_12199; ({ const Value t12584[] = {Value(function(w783, "", 2, {c2_12157, G16_12170, Value(light4_12238), css12_12158, I2_12173, T4_12151, n3_12163}, 2))}; invoke(t12583, NM(21), SITE(8052), t12584, uint32_t(1)); }); });
}
// pumps 30290
Value f832(Value K_12512, Value i_12513, Value B12_12514, Value T4_12515, Value look7_12516, Value me_12517) { Globals& G = *now_; 
const Value t12960 = K_12512; needObject(t12960); Value c2_12518 = get(t12960, NM(128), SITE(8308)); Value css12_12519 = get(t12960, NM(233), SITE(8309)); Value L3_12520 = get(t12960, NM(171), SITE(8310)); const Value t12962 = listOf(({ const Value t12961 = get(look7_12516, NM(880), SITE(8311)); truthy(t12961) ? t12961 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T4_12515, NM(867), SITE(8312))}); })); Value body3_12521 = element(t12962, 0.0); Value stripe_12522 = element(t12962, 1.0); Value m3_12523 = get(B12_12514, NM(235), SITE(8313));
(void)({ const Value t12963 = B12_12514; ({ const Value t12964[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t12965 = T4_12515; ({ const Value t12966[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t12965, NM(633), SITE(8314), t12966, uint32_t(1)); }); }), Value(true)}; invoke(t12963, NM(214), SITE(8315), t12964, uint32_t(6)); }); });
if (!truthy(get(look7_12516, NM(276), SITE(8316)))) {
for (Walk t12967(({ const Value t12968 = get(look7_12516, NM(881), SITE(8317)); truthy(t12968) ? t12968 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t12967.next();) { Value x_12524 = t12967.now();
(void)({ const Value t12969 = B12_12514; ({ const Value t12970[] = {Value((({ double t12971 = (num(x_12524) * 0.99); (t12971 + (3.3 * (equal(x_12524, Value(0.0)) ? 1.0 : 0.0))); }) - 0.13)), Value(0.14), Value(0.26), Value(4.6), ({ const Value t12972 = T4_12515; ({ const Value t12973[] = {({ const Value t12974 = get(look7_12516, NM(882), SITE(8318)); truthy(t12974) ? t12974 : listed({Value(170.0), Value(172.0), Value(172.0)}); })}; invoke(t12972, NM(633), SITE(8319), t12973, uint32_t(1)); }); })}; invoke(t12969, NM(214), SITE(8320), t12970, uint32_t(5)); }); });
}
}
{ double q2_12525 = 0.0;
for (; ({ double t12976 = q2_12525; less(Value(t12976), get(G.STOP_672, NM(875), SITE(8321)), 0); }); (q2_12525 = (q2_12525 + 1.0))) {
{
double x_12526 = ({ double t12978 = ({ double t12977 = q2_12525; (t12977 - ((num(get(G.STOP_672, NM(875), SITE(8322))) - 1.0) / 2.0)); }); (t12978 * num(get(G.STOP_672, NM(303), SITE(8323)))); }); Value on13_12527 = ({ const Value t12981 = ({ const Value t12980 = me_12517; !truthy(t12980) ? t12980 : Value(({ Value t12979 = get(me_12517, NM(883), SITE(8324)); equal(t12979, Value(q2_12525)); })); }); !truthy(t12981) ? t12981 : Value((((equal(get(me_12517, NM(520), SITE(8325)), TX(26)) || equal(get(me_12517, NM(520), SITE(8326)), TX(656))) || equal(get(me_12517, NM(520), SITE(8327)), TX(657))) || equal(get(me_12517, NM(520), SITE(8328)), TX(658)))); }); Value at14_12528 = ({ const Value t12982 = on13_12527; !truthy(t12982) ? t12982 : Value(!equal(get(me_12517, NM(520), SITE(8329)), TX(26))); });
if (truthy(get(look7_12516, NM(884), SITE(8330)))) {
{
(void)({ const Value t12983 = look7_12516; ({ const Value t12984[] = {K_12512, i_12513, B12_12514, T4_12515, Value(x_12526), on13_12527, at14_12528}; invoke(t12983, NM(884), SITE(8331), t12984, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t12985 = B12_12514; ({ const Value t12986[] = {Value((x_12526 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t12987 = T4_12515; ({ const Value t12988[] = {body3_12521}; invoke(t12987, NM(633), SITE(8332), t12988, uint32_t(1)); }); })}; invoke(t12985, NM(214), SITE(8333), t12986, uint32_t(5)); }); });
(void)({ const Value t12989 = B12_12514; ({ const Value t12990[] = {Value((x_12526 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t12991[] = {({ const Value t12992 = T4_12515; ({ const Value t12993[] = {stripe_12522}; invoke(t12992, NM(633), SITE(8334), t12993, uint32_t(1)); }); })}; call(css12_12519, undefined, t12991, uint32_t(1)); }), Value(false)}; invoke(t12989, NM(214), SITE(8335), t12990, uint32_t(6)); }); });
(void)({ const Value t12994 = B12_12514; ({ const Value t12995[] = {Value((x_12526 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t12996[] = {({ const Value t12997 = K_12512; ({ const Value t12998[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t12999 = L3_12520; ({ const Value t13000[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t12999, NM(101), SITE(8336), t13000, uint32_t(4)); }); })}; invoke(t12997, NM(234), SITE(8337), t12998, uint32_t(3)); }); }), Value(0.9)}; call(css12_12519, undefined, t12996, uint32_t(2)); }), Value(false)}; invoke(t12994, NM(214), SITE(8338), t12995, uint32_t(6)); }); });
(void)({ const Value t13001 = B12_12514; ({ const Value t13002[] = {Value((x_12526 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t13003[] = {({ const Value t13004 = T4_12515; ({ const Value t13005[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t13004, NM(633), SITE(8339), t13005, uint32_t(1)); }); })}; call(css12_12519, undefined, t13003, uint32_t(1)); }), Value(false)}; invoke(t13001, NM(214), SITE(8340), t13002, uint32_t(6)); }); });
(void)({ const Value t13006 = B12_12514; ({ const Value t13007[] = {Value((x_12526 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t13008[] = {({ const Value t13009 = T4_12515; ({ const Value t13010[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t13009, NM(633), SITE(8341), t13010, uint32_t(1)); }); })}; call(css12_12519, undefined, t13008, uint32_t(1)); }), Value(false)}; invoke(t13006, NM(214), SITE(8342), t13007, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t13014 = !truthy(get(look7_12516, NM(884), SITE(8343))); !t13014 ? Value(t13014) : ({ const Value t13013 = ({ const Value t13012 = ({ const Value t13011 = me_12517; !truthy(t13011) ? t13011 : Value(!equal(get(me_12517, NM(520), SITE(8344)), TX(657))); }); !truthy(t13012) ? t13012 : Value(!equal(get(me_12517, NM(520), SITE(8345)), TX(658))); }); truthy(t13013) ? t13013 : Value(!truthy(on13_12527)); }); }))) {
(void)({ const Value t13015 = B12_12514; ({ const Value t13016[] = {listed({listed({listed({Value((x_12526 + 0.42)), Value(1.35)}), listed({Value((x_12526 + 0.62)), Value(0.5)}), listed({Value((x_12526 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t13015, NM(246), SITE(8346), t13016, uint32_t(3)); }); });
}
double shown3_12529 = (1.0 - num(({ const Value t13017[] = {({ const Value t13018 = get(get(K_12512, NM(121), SITE(8347)), NM(197), SITE(8348)); truthy(t13018) ? t13018 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_223, undefined, t13017, uint32_t(3)); })));
if ((shown3_12529 < 0.02)) {
continue;
}
(void)({ const Value t13019 = c2_12518; invoke(t13019, NM(31), SITE(8349), nullptr, uint32_t(0)); });
(void)({ const Value t13020 = c2_12518; const Value t13022 = get(t13020, NM(45), SITE(8350)); const double t13023 = (num(t13022) * shown3_12529); set(t13020, NM(45), Value(t13023), SITE(8351)); t13023; });
(void)({ const Value t13024 = c2_12518; invoke(t13024, NM(159), SITE(8352), nullptr, uint32_t(0)); });
(void)({ const Value t13025 = c2_12518; ({ const Value t13026[] = {({ const Value t13027 = B12_12514; ({ const Value t13028[] = {Value(x_12526)}; invoke(t13027, NM(83), SITE(8353), t13028, uint32_t(1)); }); }), ({ const Value t13029 = B12_12514; ({ const Value t13030[] = {Value(2.32), Value(x_12526)}; invoke(t13029, NM(241), SITE(8354), t13030, uint32_t(2)); }); }), Value((0.33 * num(m3_12523))), Value(0.0), Value(7.0)}; invoke(t13025, NM(175), SITE(8355), t13026, uint32_t(5)); }); });
(void)({ const Value t13036 = (truthy(at14_12528) ? ({ const Value t13031[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_12519, undefined, t13031, uint32_t(1)); }) : (truthy(on13_12527) ? ({ const Value t13032[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_12519, undefined, t13032, uint32_t(1)); }) : ({ const Value t13033[] = {({ const Value t13034 = K_12512; ({ const Value t13035[] = {get(L3_12520, NM(78), SITE(8356)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t13034, NM(234), SITE(8357), t13035, uint32_t(3)); }); })}; call(css12_12519, undefined, t13033, uint32_t(1)); }))); set(c2_12518, NM(25), t13036, SITE(8358)); t13036; });
(void)({ const Value t13037 = c2_12518; invoke(t13037, NM(161), SITE(8359), nullptr, uint32_t(0)); });
(void)({ const Value t13038 = get(T4_12515, NM(239), SITE(8360)); set(c2_12518, NM(158), t13038, SITE(8361)); t13038; });
(void)({ const double t13039 = 0.9; set(c2_12518, NM(162), Value(t13039), SITE(8362)); t13039; });
(void)({ const Value t13040 = c2_12518; invoke(t13040, NM(163), SITE(8363), nullptr, uint32_t(0)); });
(void)({ const Value t13041 = B12_12514; ({ const Value t13042[] = {Value(toStr(Value((q2_12525 + 1.0)))), Value(x_12526), Value((2.32 - 0.15)), Value(0.5), ({ const Value t13043[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_12519, undefined, t13043, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t13041, NM(37), SITE(8364), t13042, uint32_t(7)); }); });
(void)({ const Value t13044 = c2_12518; invoke(t13044, NM(38), SITE(8365), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// far7 30861
Value f841(Value X_12592, Value i_12565) { Globals& G = *now_; 
double d_12593 = std::fabs((num(X_12592) - num(get(i_12565, NM(77), SITE(8507)))));
return ({ const Value t13209[] = {Value(G.KERB2_1091), Value(Jmin(28.1, num(({ Value t13212 = ({ const Value t13210[] = {Value(d_12593)}; call(G.laneZ2_1090, undefined, t13210, uint32_t(1)); }); add(t13212, ({ const Value t13211[] = {Value(d_12593)}; call(G.inner_1004, undefined, t13211, uint32_t(1)); })); })))), ({ const Value t13213[] = {Value(d_12593), Value(44.0), Value(78.0)}; call(G.ease_223, undefined, t13213, uint32_t(3)); })}; call(G.mix3_221, undefined, t13209, uint32_t(3)); });
}
Value w841(const Call& c) { (void)c; const Value i_12565 = c.fn->held_()[0]; return Value(f841(c[0], i_12565)); }
// restCard 30999
Value f876(Value K_12703, Value i_12704, Value level2_12705) { Globals& G = *now_; 
const Value t13412 = K_12703; needObject(t13412); Value c2_12706 = get(t13412, NM(128), SITE(8609)); Value world_12707 = get(t13412, NM(119), SITE(8610)); Value css12_12708 = get(t13412, NM(233), SITE(8611)); Value mixc16_12709 = get(t13412, NM(234), SITE(8612)); Value L3_12710 = get(t13412, NM(171), SITE(8613)); Value line8_12711 = get(t13412, NM(48), SITE(8614)); Value ink_12712 = ({ const Value t13413[] = {({ const Value t13414[] = {line8_12711, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12709, undefined, t13414, uint32_t(3)); }), Value(0.9)}; call(css12_12708, undefined, t13413, uint32_t(2)); }); Value look7_12713 = ({ Obj* t13415 = object(3); copyInto(t13415, ({ const Value t13416[] = {world_12707, i_12704}; call(G.lookOf3_1089, undefined, t13416, uint32_t(2)); })); t13415->put(NM(243), get(K_12703, NM(332), SITE(8615))); t13415->put(NM(889), ({ const Value t13417[] = {get(L3_12710, NM(78), SITE(8616)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13418 = (0.2 + (0.16 * num(get(L3_12710, NM(325), SITE(8617))))); (t13418 + (0.64 * num(get(L3_12710, NM(263), SITE(8618))))); }))}; call(mixc16_12709, undefined, t13417, uint32_t(3)); })); Value{t13415}; }); Value n3_12714 = get(L3_12710, NM(203), SITE(8619));
(void)({ const Value t13419 = c2_12706; invoke(t13419, NM(31), SITE(8620), nullptr, uint32_t(0)); });
(void)({ const Value t13421 = ({ const Value t13420 = get(look7_12713, NM(444), SITE(8621)); truthy(t13420) ? t13420 : G.house_6049; }); ({ const Value t13422[] = {K_12703, ({ const Value t13423 = f807(K_12703, i_12704, ink_12712, level2_12705); ({ const Value t13424[] = {get(G.WC_1083, NM(108), SITE(8622))}; call(t13423, undefined, t13424, uint32_t(1)); }); }), look7_12713, ({ const Value t13425[] = {K_12703}; call(G.paintOf_1092, undefined, t13425, uint32_t(1)); }), Value(function(w877, "", 0, {css12_12708, n3_12714}, 2)), i_12704, G.WC_1083}; call(t13421, undefined, t13422, uint32_t(7)); }); });
(void)({ const Value t13426 = c2_12706; invoke(t13426, NM(38), SITE(8623), nullptr, uint32_t(0)); });
return undefined;
}
// function 31820
Value w969(const Call& c) { (void)c;     Value b_13005 = c[0]; 
return ({ const Value t14808 = b_13005; ({ const Value t14809[] = {Value(1.0)}; invoke(t14808, NM(924), SITE(9421), t14809, uint32_t(1)); }); });
}
// function 31975
Value w991(const Call& c) { (void)c;     Value a2_13052 = c[0]; 
return Value(({ const double t15121 = 0.0; set(a2_13052, NM(458), Value(t15121), SITE(9642)); t15121; }));
}
// function 32139
static Sleeper g1024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13115 = c[0]; 
Value a2_13116 = ({ const Value t15480 = S37_13115; ({ const Value t15481[] = {TX(684), TX(12)}; invoke(t15480, NM(920), SITE(9893), t15481, uint32_t(2)); }); });
(void)({ const Value t15482 = TX(1036); set(a2_13116, NM(57), t15482, SITE(9894)); t15482; });
(void)(co_await Each{({ const Value t15483 = a2_13116; ({ const Value t15484[] = {get(S37_13115, NM(7), SITE(9895)), get(S37_13115, NM(108), SITE(9896))}; invoke(t15483, NM(918), SITE(9897), t15484, uint32_t(2)); }); })});
(void)({ const double t15485 = 1.0; set(a2_13116, NM(114), Value(t15485), SITE(9898)); t15485; });
(void)({ const Value t15486 = S37_13115; ({ const Value t15487[] = {({ const Value t15488 = a2_13116; ({ const Value t15489[] = {TX(675), Value(6.0), made(SHAPE(104), {TX(1036)})}; invoke(t15488, NM(922), SITE(9899), t15489, uint32_t(3)); }); })}; invoke(t15486, NM(317), SITE(9900), t15487, uint32_t(1)); }); });
Value m3_13117 = ({ const Value t15490 = S37_13115; ({ const Value t15491[] = {TX(1037), null, made(SHAPE(206), {add(element(get(S37_13115, NM(322), SITE(9901)), 1.0), Value(1.0)), Value((num(get(S37_13115, NM(108), SITE(9902))) - 0.1)), Value((-1.0))})}; invoke(t15490, NM(921), SITE(9903), t15491, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15492 = m3_13117; ({ const Value t15493[] = {add(get(S37_13115, NM(7), SITE(9904)), Value(1.0)), Value((num(get(S37_13115, NM(108), SITE(9905))) - 0.1)), made(SHAPE(181), {Value(2.6)})}; invoke(t15492, NM(918), SITE(9906), t15493, uint32_t(3)); }); })});
(void)({ const Value t15494 = TX(581); set(m3_13117, NM(946), t15494, SITE(9907)); t15494; });
(void)({ const Value t15495 = S37_13115; ({ const Value t15496[] = {TX(580), Value((-14.0)), m3_13117}; invoke(t15495, NM(902), SITE(9908), t15496, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15497 = S37_13115; ({ const Value t15498[] = {Value(2.0)}; invoke(t15497, NM(856), SITE(9909), t15498, uint32_t(1)); }); })});
(void)({ const Value t15499 = TX(1037); set(m3_13117, NM(946), t15499, SITE(9910)); t15499; });
(void)(co_await Each{({ const Value t15500 = m3_13117; ({ const Value t15501[] = {add(get(S37_13115, NM(7), SITE(9911)), Value(0.3)), Value((num(get(S37_13115, NM(108), SITE(9912))) - 0.1)), made(SHAPE(181), {Value(3.0)})}; invoke(t15500, NM(918), SITE(9913), t15501, uint32_t(3)); }); })});
(void)({ const Value t15502 = ({ 0.0; undefined; }); set(a2_13116, NM(57), t15502, SITE(9914)); t15502; });
(void)({ const Value t15503 = S37_13115; ({ const Value t15504[] = {TX(986), Value((-14.0)), a2_13116}; invoke(t15503, NM(902), SITE(9915), t15504, uint32_t(3)); }); });
(void)({ const Value t15505 = S37_13115; ({ const Value t15506[] = {({ const Value t15507 = a2_13116; ({ const Value t15508[] = {TX(926), Value(2.0)}; invoke(t15507, NM(922), SITE(9916), t15508, uint32_t(2)); }); })}; invoke(t15505, NM(317), SITE(9917), t15506, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15509 = m3_13117; ({ const Value t15510[] = {add(get(S37_13115, NM(7), SITE(9918)), Value(3.4)), Value((num(get(S37_13115, NM(108), SITE(9919))) - 0.1)), made(SHAPE(181), {Value(3.4)})}; invoke(t15509, NM(918), SITE(9920), t15510, uint32_t(3)); }); })});
(void)({ const Value t15511 = TX(581); set(m3_13117, NM(946), t15511, SITE(9921)); t15511; });
(void)({ const double t15512 = 1.0; set(m3_13117, NM(761), Value(t15512), SITE(9922)); t15512; });
(void)(co_await Each{({ const Value t15513 = S37_13115; ({ const Value t15514[] = {({ const Value t15515 = S37_13115; ({ const Value t15516[] = {Value(4.0), Value(8.0)}; invoke(t15515, NM(115), SITE(9923), t15516, uint32_t(2)); }); })}; invoke(t15513, NM(856), SITE(9924), t15514, uint32_t(1)); }); })});
(void)({ const double t15517 = 0.0; set(m3_13117, NM(761), Value(t15517), SITE(9925)); t15517; });
(void)(co_await Each{({ const Value t15518 = a2_13116; ({ const Value t15519[] = {TX(731), Value(2.4)}; invoke(t15518, NM(922), SITE(9926), t15519, uint32_t(2)); }); })});
(void)({ const Value t15520 = TX(1037); set(m3_13117, NM(946), t15520, SITE(9927)); t15520; });
(void)({ const Value t15521 = S37_13115; ({ const Value t15522[] = {({ const Value t15523 = Value(function(w1025, "", 0, {m3_13117, S37_13115}, 0)); call(t15523, undefined, nullptr, uint32_t(0)); })}; invoke(t15521, NM(317), SITE(9928), t15522, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15524 = a2_13116; ({ const Value t15525[] = {Value((-1.0))}; invoke(t15524, NM(924), SITE(9929), t15525, uint32_t(1)); }); })});
co_return undefined;
}
Value w1024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32496
static Sleeper g1082(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13238 = c[0]; 
Value l_13239 = ({ const Value t16315 = ({ const Value t16311 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16312[] = {Value(0.0), ({ const Value t16313 = S37_13238; ({ const Value t16314[] = {Value(2.0), Value(3.0)}; invoke(t16313, NM(919), SITE(10457), t16314, uint32_t(2)); }); })}; invoke(t16311, NM(211), SITE(10458), t16312, uint32_t(2)); }); }); ({ const Value t16316[] = {Value(function(w1083, "", 0, {S37_13238}, 2))}; invoke(t16315, NM(16), SITE(10459), t16316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16317 = S37_13238; ({ Arr* t16318 = array(1); spread(t16318, ({ const Value t16319 = l_13239; ({ const Value t16320[] = {Value(function(w1084, "", 2, {S37_13238}, 2))}; invoke(t16319, NM(16), SITE(10460), t16320, uint32_t(1)); }); })); const Value t16318r = invoke(t16317, NM(270), SITE(10461), t16318->a, uint32_t(t16318->n)); keep(t16318); t16318r; }); })});
(void)({ const double t16321 = (-1.0); set(element(l_13239, 0.0), NM(114), Value(t16321), SITE(10462)); t16321; });
(void)({ const Value t16322 = S37_13238; ({ const Value t16323[] = {TX(1055), Value((-21.0)), element(l_13239, 0.0), Value(0.7)}; invoke(t16322, NM(902), SITE(10463), t16323, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16324 = S37_13238; ({ Arr* t16325 = array(1); spread(t16325, ({ const Value t16326 = l_13239; ({ const Value t16327[] = {Value(function(w1085, "", 2, {S37_13238}, 2))}; invoke(t16326, NM(16), SITE(10464), t16327, uint32_t(1)); }); })); const Value t16325r = invoke(t16324, NM(270), SITE(10465), t16325->a, uint32_t(t16325->n)); keep(t16325); t16325r; }); })});
(void)({ const Value t16328 = S37_13238; ({ const Value t16329[] = {TX(1034), Value((-23.0)), element(l_13239, 0.0), Value(0.5)}; invoke(t16328, NM(902), SITE(10466), t16329, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16330 = S37_13238; ({ Arr* t16331 = array(1); spread(t16331, ({ const Value t16332 = l_13239; ({ const Value t16333[] = {Value(function(w1086, "", 1, {}, 2))}; invoke(t16332, NM(16), SITE(10467), t16333, uint32_t(1)); }); })); const Value t16331r = invoke(t16330, NM(270), SITE(10468), t16331->a, uint32_t(t16331->n)); keep(t16331); t16331r; }); })});
co_return undefined;
}
Value w1082(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1082(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32617
Value w1098(const Call& c) { (void)c;   const Value S37_13273 = c.fn->held_()[0]; const Value v_13276 = c.fn->held_()[1];  Value r_13277 = c[0]; Value i_13278 = c[1]; 
return ({ const Value t16526 = Value(function(w1099, "", 0, {S37_13273, i_13278, r_13277, v_13276}, 0)); call(t16526, undefined, nullptr, uint32_t(0)); });
}
// function 32821
Value w1127(const Call& c) { (void)c;   const Value p_13339 = c.fn->held_()[0];  Value b_13340 = c[0]; 
return ({ const Value t17064 = b_13340; ({ const Value t17065[] = {p_13339, Value(3.0)}; invoke(t17064, NM(922), SITE(10925), t17065, uint32_t(2)); }); });
}
// function 32823
Value w1128(const Call& c) { (void)c;     Value b_13341 = c[0]; 
return ({ const Value t17066 = b_13341; ({ const Value t17067[] = {TX(731), Value(2.0)}; invoke(t17066, NM(922), SITE(10926), t17067, uint32_t(2)); }); });
}
// function 32953
Value w1137(const Call& c) { (void)c;   const Value S37_13370 = c.fn->held_()[0];  Value a2_13374 = c[0]; Value i_13375 = c[1]; 
return ({ const Value t17366 = a2_13374; ({ const Value t17367[] = {Value(({ double t17368 = (num(get(S37_13370, NM(7), SITE(11134))) - 0.9); (t17368 + (num(i_13375) * 0.9)); })), get(S37_13370, NM(108), SITE(11135))}; invoke(t17366, NM(918), SITE(11136), t17367, uint32_t(2)); }); });
}
// function 33026
Value w1149(const Call& c) { (void)c;   const Value S37_13391 = c.fn->held_()[0];  Value r_13399 = c[0]; 
return Value(({ const double t17509 = (truthy(({ const Value t17507 = S37_13391; ({ const Value t17508[] = {Value(0.8)}; invoke(t17507, NM(221), SITE(11250), t17508, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_13399, NM(761), Value(t17509), SITE(11251)); t17509; }));
}
// function 33127
Value w1169(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13405 = c.fn->held_()[0];  Value a2_13433 = c[0]; Value i_13434 = c[1]; 
return ({ const Value t17749 = a2_13433; ({ const Value t17750[] = {Value(({ double t17751 = (num(D9_13405) - 3.0); (t17751 - (num(i_13434) * 0.8)); })), get(G.Z_1125, NM(111), SITE(11418)), made(SHAPE(191), {Value(true)})}; invoke(t17749, NM(918), SITE(11419), t17750, uint32_t(3)); }); });
}
// function 33196
Value w1175(const Call& c) { (void)c;   const Value a2_13442 = c.fn->held_()[0];  Value q2_13447 = c[0]; 
return Value(!equal(q2_13447, a2_13442));
}
// function 34212
static Sleeper g1286(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13719 = c[0]; 
Value o_13720 = ({ const Value t19882 = S37_13719; ({ const Value t19883[] = {TX(684), TX(12)}; invoke(t19882, NM(920), SITE(12839), t19883, uint32_t(2)); }); }); Value d_13721 = ({ const Value t19884 = S37_13719; ({ const Value t19885[] = {({ const Value t19886[] = {S37_13719}; call(G.breed_1128, undefined, t19886, uint32_t(1)); }), o_13720, made(SHAPE(184), {Value(false)})}; invoke(t19884, NM(921), SITE(12840), t19885, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19887 = o_13720; ({ const Value t19888[] = {Value((num(get(S37_13719, NM(7), SITE(12841))) - 2.0)), get(S37_13719, NM(108), SITE(12842))}; invoke(t19887, NM(918), SITE(12843), t19888, uint32_t(2)); }); })});
(void)({ const bool t19889 = true; set(d_13721, NM(923), Value(t19889), SITE(12844)); t19889; });
(void)({ const Value t19890 = TX(762); set(o_13720, NM(113), t19890, SITE(12845)); t19890; });
{ double i_13722 = 0.0;
for (; (i_13722 < 4.0); (i_13722 = (i_13722 + 1.0))) {
{
(void)(co_await Each{({ const Value t19892 = d_13721; ({ const Value t19893[] = {({ Value t19896 = get(S37_13719, NM(7), SITE(12846)); add(t19896, ({ const Value t19894 = S37_13719; ({ const Value t19895[] = {Value((-3.0)), Value(4.0)}; invoke(t19894, NM(115), SITE(12847), t19895, uint32_t(2)); }); })); }), ({ Value t19899 = get(S37_13719, NM(108), SITE(12848)); add(t19899, ({ const Value t19897 = S37_13719; ({ const Value t19898[] = {Value((-0.3)), Value(0.3)}; invoke(t19897, NM(115), SITE(12849), t19898, uint32_t(2)); }); })); }), made(SHAPE(181), {({ const Value t19900 = S37_13719; ({ const Value t19901[] = {Value(2.5), Value(5.0)}; invoke(t19900, NM(115), SITE(12850), t19901, uint32_t(2)); }); })})}; invoke(t19892, NM(918), SITE(12851), t19893, uint32_t(3)); }); })});
if (truthy(({ const Value t19902 = S37_13719; ({ const Value t19903[] = {Value(0.5)}; invoke(t19902, NM(221), SITE(12852), t19903, uint32_t(1)); }); }))) {
(void)({ const Value t19904[] = {S37_13719, d_13721, Value((-17.0))}; call(G.bark_1129, undefined, t19904, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t19905[] = {S37_13719, d_13721, Value(1.0)}; call(G.sniff_6067, undefined, t19905, uint32_t(3)); })});
(void)({ const bool t19906 = true; set(d_13721, NM(923), Value(t19906), SITE(12853)); t19906; });
}
} }
(void)({ const Value t19907 = S37_13719; ({ const Value t19908[] = {TX(1220), Value((-20.0)), o_13720}; invoke(t19907, NM(902), SITE(12854), t19908, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19909 = o_13720; ({ const Value t19910[] = {TX(789), Value(1.4)}; invoke(t19909, NM(922), SITE(12855), t19910, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19911 = d_13721; ({ const Value t19912[] = {add(get(o_13720, NM(7), SITE(12856)), Value(0.7)), Value((num(get(S37_13719, NM(108), SITE(12857))) - 0.1)), made(SHAPE(181), {Value(5.0)})}; invoke(t19911, NM(918), SITE(12858), t19912, uint32_t(3)); }); })});
(void)({ const bool t19913 = false; set(d_13721, NM(923), Value(t19913), SITE(12859)); t19913; });
(void)(co_await Each{({ const Value t19914 = o_13720; ({ const Value t19915[] = {TX(1116), Value(1.4)}; invoke(t19914, NM(922), SITE(12860), t19915, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19916 = o_13720; ({ const Value t19917[] = {Value((-1.0))}; invoke(t19916, NM(924), SITE(12861), t19917, uint32_t(1)); }); })});
co_return undefined;
}
Value w1286(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1286(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34392
static Sleeper g1305(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13770 = c[0]; 
Value a2_13771 = ({ const Value t20259 = S37_13770; ({ const Value t20260[] = {TX(886), TX(12)}; invoke(t20259, NM(920), SITE(13097), t20260, uint32_t(2)); }); }); Value b_13772 = ({ const Value t20261 = S37_13770; ({ const Value t20262[] = {TX(672), TX(12)}; invoke(t20261, NM(920), SITE(13098), t20262, uint32_t(2)); }); });
(void)({ const double t20263 = 0.0; set(b_13772, NM(647), Value(t20263), SITE(13099)); t20263; });
(void)({ const double t20264 = 0.0; set(b_13772, NM(666), Value(t20264), SITE(13100)); t20264; });
(void)(co_await Each{({ const Value t20265 = S37_13770; ({ const Value t20266[] = {({ const Value t20267 = a2_13771; ({ const Value t20268[] = {Value((num(get(S37_13770, NM(7), SITE(13101))) - 0.7)), get(S37_13770, NM(108), SITE(13102))}; invoke(t20267, NM(918), SITE(13103), t20268, uint32_t(2)); }); }), ({ const Value t20269 = b_13772; ({ const Value t20270[] = {get(S37_13770, NM(7), SITE(13104)), get(S37_13770, NM(108), SITE(13105))}; invoke(t20269, NM(918), SITE(13106), t20270, uint32_t(2)); }); })}; invoke(t20265, NM(270), SITE(13107), t20266, uint32_t(2)); }); })});
Value c2_13773 = ({ const Value t20271 = S37_13770; ({ const Value t20272[] = {TX(1044), get(S37_13770, NM(7), SITE(13108)), add(get(S37_13770, NM(108), SITE(13109)), Value(0.03))}; invoke(t20271, NM(927), SITE(13110), t20272, uint32_t(3)); }); });
(void)({ const double t20273 = 1.0; set(b_13772, NM(114), Value(t20273), SITE(13111)); t20273; });
(void)({ const Value t20275 = ({ const Value t20274 = TX(866); set(b_13772, NM(113), t20274, SITE(13112)); t20274; }); set(b_13772, NM(458), t20275, SITE(13113)); t20275; });
(void)({ const Value t20276 = TX(1232); set(b_13772, NM(654), t20276, SITE(13114)); t20276; });
{ double i_13774 = 0.0;
for (; (i_13774 < 5.0); (i_13774 = (i_13774 + 1.0))) {
{
(void)({ const Value t20278 = S37_13770; ({ const Value t20279[] = {TX(1233), Value((-26.0)), a2_13771}; invoke(t20278, NM(902), SITE(13115), t20279, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20280 = a2_13771; ({ const Value t20281[] = {TX(692), ({ const Value t20282 = S37_13770; ({ const Value t20283[] = {Value(4.0), Value(7.0)}; invoke(t20282, NM(115), SITE(13116), t20283, uint32_t(2)); }); }), made(SHAPE(183), {Value(1.0)})}; invoke(t20280, NM(922), SITE(13117), t20281, uint32_t(3)); }); })});
if ((i_13774 == 3.0)) {
{
(void)(co_await Each{({ const Value t20284 = a2_13771; ({ const Value t20285[] = {TX(926), Value(1.6)}; invoke(t20284, NM(922), SITE(13118), t20285, uint32_t(2)); }); })});
(void)({ const double t20286 = 1.0; set(b_13772, NM(666), Value(t20286), SITE(13119)); t20286; });
}
}
}
} }
(void)({ const double t20287 = 0.0; set(b_13772, NM(458), Value(t20287), SITE(13120)); t20287; });
(void)({ const Value t20288 = TX(61); set(b_13772, NM(113), t20288, SITE(13121)); t20288; });
(void)({ const bool t20289 = true; set(c2_13773, NM(928), Value(t20289), SITE(13122)); t20289; });
(void)(co_await Each{({ const Value t20290 = b_13772; ({ const Value t20291[] = {TX(988), Value(3.0)}; invoke(t20290, NM(922), SITE(13123), t20291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20292 = S37_13770; ({ const Value t20293[] = {({ const Value t20294 = a2_13771; ({ const Value t20295[] = {TX(792), Value(2.0)}; invoke(t20294, NM(922), SITE(13124), t20295, uint32_t(2)); }); }), ({ const Value t20296 = b_13772; ({ const Value t20297[] = {TX(926), Value(2.0)}; invoke(t20296, NM(922), SITE(13125), t20297, uint32_t(2)); }); })}; invoke(t20292, NM(270), SITE(13126), t20293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20298 = S37_13770; ({ const Value t20299[] = {({ const Value t20300 = a2_13771; ({ const Value t20301[] = {Value((-1.0))}; invoke(t20300, NM(924), SITE(13127), t20301, uint32_t(1)); }); }), ({ const Value t20302 = b_13772; ({ const Value t20303[] = {Value((-1.0))}; invoke(t20302, NM(924), SITE(13128), t20303, uint32_t(1)); }); })}; invoke(t20298, NM(270), SITE(13129), t20299, uint32_t(2)); }); })});
co_return undefined;
}
Value w1305(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1305(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34760
static Sleeper g1340(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13902 = c.fn->held_()[0]; const Value i_13903 = c.fn->held_()[1]; const Value l_13901 = c.fn->held_()[2]; const Value S37_13900 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t21029 = a2_13902; ({ const Value t21030[] = {Value(({ double t21031 = (num(get(G.WC_1083, NM(861), SITE(13596))) - 1.1); (t21031 - (num(i_13903) * 0.8)); })), Value(24.2), G.slow2_1119}; invoke(t21029, NM(918), SITE(13597), t21030, uint32_t(3)); }); })});
(void)({ const double t21032 = 1.0; set(a2_13902, NM(114), Value(t21032), SITE(13598)); t21032; });
while (truthy(({ const Value t21035 = ({ const Value t21033 = l_13901; ({ const Value t21034[] = {Value(0.0), i_13903}; invoke(t21033, NM(211), SITE(13599), t21034, uint32_t(2)); }); }); ({ const Value t21036[] = {Value(function(w1341, "", 1, {}, 2))}; invoke(t21035, NM(55), SITE(13600), t21036, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21037 = a2_13902; ({ const Value t21038[] = {({ const Value t21039 = S37_13900; ({ const Value t21040[] = {TX(60), TX(941), TX(59), TX(682)}; invoke(t21039, NM(919), SITE(13601), t21040, uint32_t(4)); }); }), ({ const Value t21041 = S37_13900; ({ const Value t21042[] = {Value(2.0), Value(4.0)}; invoke(t21041, NM(115), SITE(13602), t21042, uint32_t(2)); }); })}; invoke(t21037, NM(922), SITE(13603), t21038, uint32_t(2)); }); })});
}
if (truthy(i_13903)) {
(void)(co_await Each{({ const Value t21043 = a2_13902; ({ const Value t21044[] = {Value((num(get(G.WC_1083, NM(861), SITE(13604))) - 1.1)), Value(24.2), G.slow2_1119}; invoke(t21043, NM(918), SITE(13605), t21044, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t21045[] = {S37_13900, a2_13902, ({ const Value t21046 = S37_13900; ({ const Value t21047[] = {Value(9.0), Value(16.0)}; invoke(t21046, NM(115), SITE(13606), t21047, uint32_t(2)); }); })}; call(G.toilet_6062, undefined, t21045, uint32_t(3)); })});
(void)({ const bool t21048 = true; set(a2_13902, NM(860), Value(t21048), SITE(13607)); t21048; });
(void)(co_await Each{({ const Value t21049 = a2_13902; ({ const Value t21050[] = {({ Value t21051 = add(get(G.WC_1083, NM(861), SITE(13608)), Value(1.4)); add(t21051, Value((num(i_13903) * 0.2))); }), Value(23.7), G.slow2_1119}; invoke(t21049, NM(918), SITE(13609), t21050, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21052 = a2_13902; ({ const Value t21053[] = {Value(1.0), G.slow2_1119}; invoke(t21052, NM(924), SITE(13610), t21053, uint32_t(2)); }); })});
co_return undefined;
}
Value w1340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// B12 36352
Value f1392(Value id_14091, double r_14092, Value o_14093, Value f3_14094, Value P14_14078, Value MO_14079) { 
return ({ const Value t22212[] = {id_14091, Value(r_14092), ({ Obj* t22213 = object(4); t22213->put(NM(900), MO_14079); t22213->put(NM(325), Value(1.0)); t22213->put(NM(488), Value(true)); copyInto(t22213, o_14093); Value{t22213}; }), f3_14094}; call(P14_14078, undefined, t22212, uint32_t(4)); });
}
// at14 36841
Value f1473(Value q2_14310, Value X_14305, Box* x_14281, Box* z_14282, Value Z6_14306) { Globals& G = *now_; 
return (less(({ const Value t23257[] = {Value((num(X_14305) - num(x_14281->v)))}; call(G.abs6_1142, undefined, t23257, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t23251[] = {z_14282->v, Z6_14306}; call(G.max7_1144, undefined, t23251, uint32_t(2)); }) : ({ Value t23256 = z_14282->v; add(t23256, Value(({ double t23255 = (num(Z6_14306) - num(z_14282->v)); (t23255 * num(({ const Value t23252[] = {Value(1.0), ({ const Value t23253[] = {Value(0.0), Value(({ double t23254 = (num(q2_14310) - num(x_14281->v)); (t23254 / (num(X_14305) - num(x_14281->v))); }))}; call(G.max7_1144, undefined, t23253, uint32_t(2)); })}; call(G.min7_1143, undefined, t23252, uint32_t(2)); }))); }))); }));
}
// bodies2 36854
Value f1474(Value L3_14313) { 
if (truthy(({ const bool t23259 = ({ Value t23258 = get(L3_14313, NM(975), SITE(15039)); equal(t23258, get(L3_14313, NM(122), SITE(15040))); }); !t23259 ? Value(t23259) : get(L3_14313, NM(976), SITE(15041)); }))) {
return get(L3_14313, NM(976), SITE(15042));
}
(void)({ const Value t23260 = get(L3_14313, NM(122), SITE(15043)); set(L3_14313, NM(975), t23260, SITE(15044)); t23260; });
Value l_14314 = Value(array());
for (Walk t23261(({ const Value t23262 = L3_14313; invoke(t23262, NM(270), SITE(15045), nullptr, uint32_t(0)); })); t23261.next();) { Value a2_14315 = t23261.now();
{
if (truthy(({ const Value t23266 = ({ const Value t23265 = ({ const Value t23264 = ({ const Value t23263 = get(a2_14315, NM(928), SITE(15046)); truthy(t23263) ? t23263 : get(a2_14315, NM(952), SITE(15047)); }); truthy(t23264) ? t23264 : get(a2_14315, NM(431), SITE(15048)); }); truthy(t23265) ? t23265 : Value(less(get(a2_14315, NM(635), SITE(15049)), Value(0.3), 1)); }); truthy(t23266) ? t23266 : get(a2_14315, NM(977), SITE(15050)); }))) {
continue;
}
Value f3_14316 = f1462(a2_14315);
if (truthy(f3_14316)) {
(void)({ const Value t23267 = l_14314; ({ const Value t23268[] = {made(SHAPE(276), {a2_14315, element(f3_14316, 0.0), element(f3_14316, 1.0)})}; invoke(t23267, NM(2), SITE(15051), t23268, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t23272 = get(L3_14313, NM(846), SITE(15052)); !truthy(t23272) ? t23272 : Value(equal(({ Value t23270; t23270 = ({ const Value t23271 = get(L3_14313, NM(929), SITE(15053)); if (t23271.none()) goto L23269; get(t23271, NM(56), SITE(15054)); }); L23269: t23270; }), TX(40))); }))) {
(void)({ const Value t23273 = l_14314; ({ const Value t23274[] = {made(SHAPE(276), {made(SHAPE(277), {Value((({ Value t23275 = get(get(L3_14313, NM(846), SITE(15055)), NM(7), SITE(15056)); (num(t23275) - (num(get(get(L3_14313, NM(846), SITE(15057)), NM(58), SITE(15058))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t23273, NM(2), SITE(15059), t23274, uint32_t(1)); }); });
}
return ({ const Value t23276 = l_14314; set(L3_14313, NM(976), t23276, SITE(15060)); t23276; });
}
// make6 40927
Value f1537(Value at14_14820, Value d_14811, Value p_14812, Value foot8_14813, double s2_14814, Value gloss_14816, Value key7_14817) { Globals& G = *now_; 
Value q2_14821 = null;
{ try {
(void)(q2_14821 = f1540(d_14811, p_14812, foot8_14813, s2_14814, gloss_14816));
}
 catch (Thrown& t24438) { (void)t24438; 
(void)(q2_14821 = null);
} }
if (truthy(q2_14821)) {
{
(void)({ Value t24441 = q2_14821; ({ const Value t24440 = (truthy(at14_14820) ? ({ const Value t24439 = global(NM(1028), SITE(16117)); invoke(t24439, NM(939), SITE(16118), nullptr, uint32_t(0)); }) : Value(0.0)); set(t24441, NM(53), t24440, SITE(16119)); t24440; }); });
(void)({ Value t24443 = q2_14821; ({ const double t24442 = (truthy(at14_14820) ? 0.0 : 1.0); set(t24443, NM(101), Value(t24442), SITE(16120)); t24442; }); });
}
}
(void)({ const Value t24444 = G.kept3_1239; ({ const Value t24445[] = {key7_14817, q2_14821}; invoke(t24444, NM(179), SITE(16121), t24445, uint32_t(2)); }); });
(void)call(G.room_1242, undefined, nullptr, uint32_t(0));
return q2_14821;
}
Value w1537(const Call& c) { (void)c; const Value d_14811 = c.fn->held_()[0]; const Value p_14812 = c.fn->held_()[1]; const Value foot8_14813 = c.fn->held_()[2]; const double s2_14814 = num(c.fn->held_()[3]); const Value gloss_14816 = c.fn->held_()[4]; const Value key7_14817 = c.fn->held_()[5]; return Value(f1537(c[0], d_14811, p_14812, foot8_14813, s2_14814, gloss_14816, key7_14817)); }
// pen7 44800
Value f1635(Value w_15627, Value al_15628, double u_15583, Value ctx_15557, Value base10_15585) { if (missing(al_15628)) al_15628 = Value(1.0); 
(void)({ const double t26162 = (num(w_15627) / u_15583); set(ctx_15557, NM(162), Value(t26162), SITE(17251)); t26162; });
(void)({ const double t26163 = (num(base10_15585) * num(al_15628)); set(ctx_15557, NM(45), Value(t26163), SITE(17252)); t26163; });
return undefined;
}
// recipe 47717
Value f1720(Value o_16526, Value q2_16527, Value out10_16528) { Globals& G = *now_; if (missing(out10_16528)) out10_16528 = Value(object()); 
const Value t28395 = q2_16527; needObject(t28395); Value land_16529 = get(t28395, NM(78), SITE(18541)); Value seed2_16530 = get(t28395, NM(106), SITE(18542)); Value s2_16531 = get(t28395, NM(77), SITE(18543)); Value t_16532 = get(t28395, NM(122), SITE(18544)); Value t28396 = get(t28395, NM(263), SITE(18545)); if (t28396.undef()) t28396 = Value(200.0); Value day17_16533 = t28396; Value t28397 = get(t28395, NM(394), SITE(18546)); if (t28397.undef()) t28397 = Value(0.87); Value lat2_16534 = t28397; Value t28398 = get(t28395, NM(324), SITE(18547)); if (t28398.undef()) t28398 = Value(30.0); Value el2_16535 = t28398; Value c2_16536 = ({ const Value t28399[] = {({ const Value t28400 = get(o_16526, NM(186), SITE(18548)); !t28400.none() ? t28400 : Value(0.0); })}; call(G.clamp4_220, undefined, t28399, uint32_t(1)); }); Value R3_16537 = ({ const Value t28401 = get(q2_16527, NM(376), SITE(18549)); truthy(t28401) ? t28401 : Value(object()); }); Value sere_16539 = f1721(TX(1594), R3_16537); double h4_16540 = Jmod((Jmod(num(t_16532), 24.0) + 24.0), 24.0); double doy_16541 = ({ double t28404 = ({ double t28403 = ({ Value t28402 = add(day17_16533, Value((num(t_16532) / 24.0))); Jmod(num(t28402), G.YEAR_1414); }); (t28403 + G.YEAR_1414); }); Jmod(t28404, G.YEAR_1414); }); bool south_16542 = less(lat2_16534, Value(0.0), 0); Value T4_16543 = add(Value((num(day17_16533) * 24.0)), t_16532); Value temp_16544 = ({ const Value t28405 = get(o_16526, NM(104), SITE(18550)); !t28405.none() ? t28405 : Value(15.0); }); Value rain2_16545 = ({ const Value t28406[] = {({ const Value t28408 = ({ const Value t28407 = get(o_16526, NM(88), SITE(18551)); !t28407.none() ? t28407 : get(o_16526, NM(103), SITE(18552)); }); !t28408.none() ? t28408 : Value(0.0); })}; call(G.clamp4_220, undefined, t28406, uint32_t(1)); }); Value fit3_16546 = ({ const Value t28409 = element(G.FIT_1418, land_16529); truthy(t28409) ? t28409 : get(G.FIT_1418, NM(536), SITE(18553)); });
double summer3_16547 = (0.5 - (0.5 * std::cos(({ double t28410 = ((doy_16541 - (south_16542 ? 202.0 : 20.0)) / G.YEAR_1414); (t28410 * G.TAU25_1412); })))); Value warm15_16548 = ({ const Value t28411[] = {temp_16544, Value(5.0), Value(21.0)}; call(G.ease_223, undefined, t28411, uint32_t(3)); }); double grow3_16549 = ({ double t28413 = (num(({ const Value t28412[] = {Value(h4_16540)}; call(G.day__1420, undefined, t28412, uint32_t(1)); })) * num(warm15_16548)); (t28413 * (1.0 - (0.2 * num(sere_16539)))); }); double late3_16550 = ({ double t28418 = ({ Value t28416 = ({ const Value t28414[] = {Value(h4_16540), Value(11.8), Value(15.0)}; call(G.ease_223, undefined, t28414, uint32_t(3)); }); (num(t28416) * (1.0 - num(({ const Value t28415[] = {Value(h4_16540), Value(20.5), Value(23.6)}; call(G.ease_223, undefined, t28415, uint32_t(3)); })))); }); (t28418 * num(({ const Value t28417[] = {temp_16544, Value(12.0), Value(24.0)}; call(G.ease_223, undefined, t28417, uint32_t(3)); }))); }); Value sea_16551 = f1721(TX(199), R3_16537); double low__16552 = (equal(land_16529, TX(42)) ? 0.7 : (equal(land_16529, TX(34)) ? (0.7 - (0.45 * num(sere_16539))) : 0.0)); Value crag2_16553 = ({ const Value t28419[] = {Value(low__16552), Value(0.7), f1721(TX(1595), R3_16537)}; call(G.mix3_221, undefined, t28419, uint32_t(3)); }); Value hills5_16554 = ({ const Value t28420[] = {crag2_16553, Value(1.0), f1721(TX(175), R3_16537)}; call(G.mix3_221, undefined, t28420, uint32_t(3)); }); Value wind_16555 = ({ const Value t28421[] = {Value((num(({ const Value t28422 = get(o_16526, NM(319), SITE(18554)); !t28422.none() ? t28422 : Value(3.0); })) / 12.0))}; call(G.clamp4_220, undefined, t28421, uint32_t(1)); }); double frost_16556 = (1.0 - num(({ const Value t28423[] = {temp_16544, Value((-3.0)), Value(8.0)}; call(G.ease_223, undefined, t28423, uint32_t(3)); })));
Value own8_16557 = made(SHAPE(316), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_16549))), Value(((0.22 + (1.5 * grow3_16549)) + (0.5 * num(sea_16551)))), Value((0.2 + (1.2 * grow3_16549))), Value((0.05 + ((1.3 * grow3_16549) * (0.4 + (0.6 * summer3_16547))))), Value((0.15 + ((0.8 * num(warm15_16548)) * (0.4 + (0.6 * summer3_16547))))), Value(((1.9 * late3_16550) * (((equal(land_16529, TX(33)) || equal(land_16529, TX(53))) || equal(land_16529, TX(70))) ? (0.25 + (0.75 * summer3_16547)) : (summer3_16547 * summer3_16547)))), Value((1.1 - (0.3 * grow3_16549))), Value(1.0), Value((((1.1 - (0.4 * grow3_16549)) + (0.5 * num(sea_16551))) + (0.3 * frost_16556))), Value((({ double t28424 = (1.05 + (0.4 * num(sea_16551))); (t28424 + (0.3 * num(wind_16555))); }) - (0.25 * grow3_16549))), Value(({ double t28430 = (0.55 + (0.7 * ({ double t28429 = ({ Value t28427 = ({ const Value t28425[] = {Value(h4_16540), Value(4.0), Value(5.5)}; call(G.ease_223, undefined, t28425, uint32_t(3)); }); (num(t28427) * (1.0 - num(({ const Value t28426[] = {Value(h4_16540), Value(8.0), Value(10.0)}; call(G.ease_223, undefined, t28426, uint32_t(3)); })))); }); Jmax(t28429, num(({ const Value t28428[] = {Value(h4_16540), Value(16.0), Value(18.5)}; call(G.ease_223, undefined, t28428, uint32_t(3)); }))); }))); (t28430 + (0.3 * num(sea_16551))); })), Value(((0.3 + (0.75 * grow3_16549)) + (0.25 * num(wind_16555)))), Value((0.1 + ((((0.9 * late3_16550) + (0.3 * num(wind_16555))) * (0.35 + (0.65 * summer3_16547))) * num(warm15_16548)))), Value((0.7 + (0.6 * frost_16556))), Value(({ double t28431 = (0.25 + (0.9 * num(hills5_16554))); (t28431 * (0.55 + (0.8 * num(wind_16555)))); })), Value((0.4 + (0.4 * num(wind_16555)))), Value((((({ double t28434 = (1.5 * num(({ const Value t28432[] = {Value(h4_16540), Value(4.5), Value(7.0)}; call(G.ease_223, undefined, t28432, uint32_t(3)); }))); (t28434 * (1.0 - num(({ const Value t28433[] = {Value(h4_16540), Value(11.0), Value(14.5)}; call(G.ease_223, undefined, t28433, uint32_t(3)); })))); }) * summer3_16547) * num(warm15_16548)) + 0.12)), Value((((0.1 + ({ double t28437 = (1.25 * num(({ const Value t28435[] = {Value(h4_16540), Value(15.5), Value(18.5)}; call(G.ease_223, undefined, t28435, uint32_t(3)); }))); (t28437 * (1.0 - num(({ const Value t28436[] = {Value(h4_16540), Value(21.5), Value(23.5)}; call(G.ease_223, undefined, t28436, uint32_t(3)); })))); })) * summer3_16547) * num(warm15_16548)))});
(void)({ const Value t28438 = own8_16557; const Value t28440 = get(t28438, NM(1171), SITE(18555)); const double t28441 = (num(t28440) * (1.0 - (0.6 * num(sere_16539)))); set(t28438, NM(1171), Value(t28441), SITE(18556)); t28441; });
(void)({ const Value t28442 = own8_16557; const Value t28444 = get(t28442, NM(1167), SITE(18557)); const double t28445 = (num(t28444) * (1.0 - (0.5 * num(sere_16539)))); set(t28442, NM(1167), Value(t28445), SITE(18558)); t28445; });
if (equal(land_16529, TX(53))) {
{
(void)({ const Value t28446 = own8_16557; const Value t28448 = get(t28446, NM(1171), SITE(18559)); const double t28449 = (num(t28448) * (1.0 + (3.0 * num(sea_16551)))); set(t28446, NM(1171), Value(t28449), SITE(18560)); t28449; });
(void)({ const Value t28450 = own8_16557; const Value t28452 = get(t28450, NM(1167), SITE(18561)); const double t28453 = (num(t28452) * (1.0 + (1.5 * num(sea_16551)))); set(t28450, NM(1167), Value(t28453), SITE(18562)); t28453; });
(void)({ const Value t28454 = own8_16557; const Value t28456 = get(t28454, NM(1164), SITE(18563)); const double t28457 = (num(t28456) * (1.0 - (0.9 * num(sea_16551)))); set(t28454, NM(1164), Value(t28457), SITE(18564)); t28457; });
(void)({ const Value t28458 = own8_16557; const Value t28460 = get(t28458, NM(1162), SITE(18565)); const double t28461 = (num(t28460) * (1.0 - (0.85 * num(sea_16551)))); set(t28458, NM(1162), Value(t28461), SITE(18566)); t28461; });
}
}
Value w_16558 = ({ const Value t28463 = out10_16528; Value t28462 = get(t28463, NM(4), SITE(18567)); if (!truthy(t28462)) { t28462 = Value(object()); set(t28463, NM(4), t28462, SITE(18568)); } t28462; });
double sum5_16559 = 0.0;
{ double i_16572 = 0.0;
for (; ({ double t28465 = i_16572; less(Value(t28465), lengthOf(G.NAMES3_1416, SITE(18569)), 0); }); (i_16572 = (i_16572 + 1.0))) {
{
Value k_16573 = ({ Value t28466 = G.NAMES3_1416; element(t28466, i_16572); }); double n3_16574 = ({ double t28471 = (0.68 * num(({ const Value t28467[] = {seed2_16530, Value((3000.0 + i_16572)), Value(({ double t28468 = (num(s2_16531) / G.WAY_1422); (t28468 + (num(T4_16543) * G.HOURS_1423)); }))}; call(G.noise_225, undefined, t28467, uint32_t(3)); }))); (t28471 + (0.42 * num(({ const Value t28469[] = {seed2_16530, Value((3040.0 + i_16572)), Value(({ double t28470 = (num(s2_16531) / (G.WAY_1422 * 0.43)); (t28470 - ((num(T4_16543) * G.HOURS_1423) * 1.3)); }))}; call(G.noise_225, undefined, t28469, uint32_t(3)); })))); }); double v_16575 = ({ double t28476 = (({ double t28475 = ({ Value t28473 = ({ const Value t28472 = element(fit3_16546, k_16573); !t28472.none() ? t28472 : Value(1.0); }); (num(t28473) * num(element(own8_16557, k_16573))); }); (t28475 * num(add(Value(0.004), ({ const Value t28474[] = {c2_16536, get(element(G.SKIES_1415, k_16573), NM(128), SITE(18570))}; call(G.bell2_1419, undefined, t28474, uint32_t(2)); })))); }) * std::exp((1.75 * n3_16574))); Jpow(t28476, G.SHARP2_1421); });
(void)({ const double t28477 = v_16575; put(w_16558, k_16573, Value(t28477)); t28477; });
(void)(sum5_16559 = (sum5_16559 + v_16575));
}
} }
Value a2_16560 = ({ const Value t28479 = out10_16528; Value t28478 = get(t28479, NM(95), SITE(18571)); if (!truthy(t28478)) { t28478 = Value(object()); set(t28479, NM(95), t28478, SITE(18572)); } t28478; });
for (Walk t28480(G.OF_1417); t28480.next();) { Value k_16576 = t28480.now();
(void)({ const double t28481 = 0.0; put(a2_16560, k_16576, Value(t28481)); t28481; });
}
Value top2_16561 = TX(1596); double most_16562 = 0.0;
for (Walk t28482(G.NAMES3_1416); t28482.next();) { Value k_16577 = t28482.now();
{
double v_16578 = ({ const Value t28483 = w_16558; const Value t28484 = k_16577; const Value t28485 = element(t28483, t28484); const double t28486 = (num(t28485) / sum5_16559); put(t28483, t28484, Value(t28486)); t28486; });
if ((v_16578 > most_16562)) {
{
(void)(most_16562 = v_16578);
(void)(top2_16561 = k_16577);
}
}
Value e_16579 = element(G.SKIES_1415, k_16577);
for (Keys t28487(e_16579); t28487.next();) { Value m3_16580 = t28487.now();
if (!equal(m3_16580, TX(1597))) {
(void)({ const Value t28488 = a2_16560; const Value t28489 = m3_16580; const Value t28490 = element(t28488, t28489); const Value t28491 = add(t28490, Value((v_16578 * num(element(e_16579, m3_16580))))); put(t28488, t28489, t28491); t28491; });
}
}
}
}
Value wet7_16563 = ({ const Value t28492[] = {rain2_16545, Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t28492, uint32_t(3)); }); double dry6_16564 = (1.0 - num(wet7_16563));
for (Walk t28493(G.OF_1417); t28493.next();) { Value k_16581 = t28493.now();
(void)({ const Value t28494 = a2_16560; const Value t28495 = k_16581; const Value t28496 = element(t28494, t28495); const double t28497 = (num(t28496) * num((((equal(k_16581, TX(1599)) || equal(k_16581, TX(1600))) || equal(k_16581, TX(1601))) ? Value(1.0) : ((equal(k_16581, TX(1598)) || equal(k_16581, TX(1592))) ? ({ const Value t28498[] = {Value(1.0), Value(0.35), wet7_16563}; call(G.mix3_221, undefined, t28498, uint32_t(3)); }) : Value((dry6_16564 * num(({ const Value t28499[] = {Value(1.0), Value(0.6), wet7_16563}; call(G.mix3_221, undefined, t28499, uint32_t(3)); })))))))); put(t28494, t28495, Value(t28497)); t28497; });
}
(void)({ const double t28501 = ({ Value t28500 = get(a2_16560, NM(121), SITE(18573)); Jmax(num(t28500), (0.9 * num(wet7_16563))); }); set(a2_16560, NM(121), Value(t28501), SITE(18574)); t28501; });
(void)({ const double t28504 = ({ double t28503 = ({ Value t28502 = get(a2_16560, NM(1145), SITE(18575)); (num(t28502) * (1.0 - (0.3 * num(wet7_16563)))); }); Jmax(t28503, (0.55 * num(wet7_16563))); }); set(a2_16560, NM(1145), Value(t28504), SITE(18576)); t28504; });
(void)({ const double t28508 = ({ Value t28507 = get(a2_16560, NM(1146), SITE(18577)); Jmax(num(t28507), ({ double t28506 = (0.7 * num(wet7_16563)); (t28506 * (1.0 - num(({ const Value t28505[] = {rain2_16545, Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t28505, uint32_t(3)); })))); })); }); set(a2_16560, NM(1146), Value(t28508), SITE(18578)); t28508; });
if (less(get(o_16526, NM(1164), SITE(18579)), Value(0.02), 1)) {
(void)({ const double t28513 = ({ Value t28512 = get(a2_16560, NM(1175), SITE(18580)); Jmax(num(t28512), ({ double t28511 = (0.8 * num(({ const Value t28509[] = {get(o_16526, NM(1164), SITE(18581))}; call(G.clamp4_220, undefined, t28509, uint32_t(1)); }))); (t28511 * (1.0 - num(({ const Value t28510[] = {c2_16536, Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t28510, uint32_t(3)); })))); })); }); set(a2_16560, NM(1175), Value(t28513), SITE(18582)); t28513; });
}
(void)({ const double t28527 = ({ double t28526 = ({ Value t28521 = get(a2_16560, NM(1176), SITE(18583)); double t28522 = (0.95 * num(({ const Value t28514[] = {rain2_16545, Value(0.08), Value(0.45)}; call(G.ease_223, undefined, t28514, uint32_t(3)); }))); double t28523 = (0.8 * num(({ const Value t28515[] = {({ const Value t28516 = get(o_16526, NM(1164), SITE(18584)); !t28516.none() ? t28516 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_223, undefined, t28515, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t28521), t28522), t28523), ({ double t28520 = (0.7 * num(({ const Value t28517[] = {({ const Value t28518 = get(o_16526, NM(319), SITE(18585)); !t28518.none() ? t28518 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_223, undefined, t28517, uint32_t(3)); }))); (t28520 * num(({ const Value t28519[] = {c2_16536, Value(0.4), Value(0.8)}; call(G.ease_223, undefined, t28519, uint32_t(3)); }))); })); }); (t28526 * (1.0 - num(({ const Value t28524[] = {({ const Value t28525 = get(o_16526, NM(189), SITE(18586)); !t28525.none() ? t28525 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_223, undefined, t28524, uint32_t(3)); })))); }); set(a2_16560, NM(1176), Value(t28527), SITE(18587)); t28527; });
Value heap5_16565 = ({ const Value t28528[] = {Value(0.35), Value(1.0), Value(({ double t28530 = (0.6 * num(sea_16551)); Jmax(Jmax(grow3_16549, t28530), (0.55 * num(({ const Value t28529[] = {c2_16536, Value(0.5), Value(0.9)}; call(G.ease_223, undefined, t28529, uint32_t(3)); })))); }))}; call(G.mix3_221, undefined, t28528, uint32_t(3)); });
(void)({ const Value t28531 = a2_16560; const Value t28533 = get(t28531, NM(1177), SITE(18588)); const double t28534 = (num(t28533) * num(heap5_16565)); set(t28531, NM(1177), Value(t28534), SITE(18589)); t28534; });
(void)({ const Value t28535 = a2_16560; const Value t28537 = get(t28535, NM(1178), SITE(18590)); const double t28538 = (num(t28537) * num(heap5_16565)); set(t28535, NM(1178), Value(t28538), SITE(18591)); t28538; });
(void)({ const Value t28539 = a2_16560; const Value t28541 = get(t28539, NM(1179), SITE(18592)); const double t28542 = (num(t28541) * ({ Value t28544 = ({ const Value t28543[] = {el2_16535, Value((-4.0)), Value(2.0)}; call(G.ease_223, undefined, t28543, uint32_t(3)); }); (num(t28544) * ((equal(land_16529, TX(53)) || equal(land_16529, TX(70))) ? 0.4 : 1.0)); })); set(t28539, NM(1179), Value(t28542), SITE(18593)); t28542; });
double calm2_16566 = (1.0 - num(({ const Value t28545[] = {({ const Value t28547 = ({ const Value t28546 = get(o_16526, NM(760), SITE(18594)); !t28546.none() ? t28546 : get(o_16526, NM(319), SITE(18595)); }); !t28547.none() ? t28547 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_223, undefined, t28545, uint32_t(3)); }))); double dawn_16567 = ({ Value t28550 = ({ const Value t28548[] = {Value(h4_16540), Value(2.5), Value(5.5)}; call(G.ease_223, undefined, t28548, uint32_t(3)); }); (num(t28550) * (1.0 - num(({ const Value t28549[] = {Value(h4_16540), Value((8.4 + (2.0 * frost_16556))), Value((10.4 + (2.2 * frost_16556)))}; call(G.ease_223, undefined, t28549, uint32_t(3)); })))); }); double eve6_16568 = ({ double t28553 = (num(({ const Value t28551[] = {Value(h4_16540), Value(20.0), Value(22.5)}; call(G.ease_223, undefined, t28551, uint32_t(3)); })) * 0.4); (t28553 + ((h4_16540 < 3.0) ? (0.4 * (1.0 - num(({ const Value t28552[] = {Value(h4_16540), Value(0.0), Value(3.0)}; call(G.ease_223, undefined, t28552, uint32_t(3)); })))) : 0.0)); }); Value chance_16569 = ({ const Value t28554[] = {({ Value t28558 = ({ const Value t28555[] = {seed2_16530, Value(3090.0), Value(({ double t28556 = (num(s2_16531) / 26000.0); (t28556 + (num(T4_16543) * 0.11)); }))}; call(G.noise_225, undefined, t28555, uint32_t(3)); }); add(t28558, Value((0.25 * (1.0 - num(({ const Value t28557[] = {temp_16544, Value(4.0), Value(16.0)}; call(G.ease_223, undefined, t28557, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_223, undefined, t28554, uint32_t(3)); }); Value damp_16570 = ({ const Value t28559[] = {Value((equal(land_16529, TX(34)) ? 0.45 : 1.0)), Value(0.06), sere_16539}; call(G.mix3_221, undefined, t28559, uint32_t(3)); });
(void)({ const Value t28581 = ({ const Value t28560[] = {Value(({ double t28580 = ({ double t28576 = ({ double t28563 = (((num(({ const Value t28561[] = {Value((dawn_16567 + eve6_16568))}; call(G.clamp4_220, undefined, t28561, uint32_t(1)); })) * calm2_16566) * num(chance_16569)) * num(damp_16570)); (t28563 * (1.0 - num(({ const Value t28562[] = {c2_16536, Value(0.4), Value(0.9)}; call(G.ease_223, undefined, t28562, uint32_t(3)); })))); }); double t28577 = (({ double t28570 = (({ double t28567 = (0.8 * num(({ const Value t28564[] = {({ const Value t28565 = get(o_16526, NM(488), SITE(18596)); !t28565.none() ? t28565 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t28564, uint32_t(3)); }))); (t28567 * (1.0 - num(({ const Value t28566[] = {rain2_16545, Value(0.02), Value(0.2)}; call(G.ease_223, undefined, t28566, uint32_t(3)); })))); }) * calm2_16566); (t28570 * num(({ const Value t28568[] = {({ const Value t28569[] = {seed2_16530, Value(3091.0), Value((num(s2_16531) / 15000.0))}; call(G.noise_225, undefined, t28569, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_223, undefined, t28568, uint32_t(3)); }))); }) * num(damp_16570)); Jmax(Jmax(t28576, t28577), ({ double t28575 = (0.75 * num(({ const Value t28571[] = {({ const Value t28572 = get(o_16526, NM(1180), SITE(18597)); !t28572.none() ? t28572 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_223, undefined, t28571, uint32_t(3)); }))); (t28575 * (1.0 - num(({ const Value t28573[] = {({ const Value t28574 = get(o_16526, NM(1180), SITE(18598)); !t28574.none() ? t28574 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_223, undefined, t28573, uint32_t(3)); })))); })); }); (t28580 * (1.0 - num(({ const Value t28578[] = {({ const Value t28579 = get(o_16526, NM(1181), SITE(18599)); !t28579.none() ? t28579 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t28578, uint32_t(3)); })))); }))}; call(G.clamp4_220, undefined, t28560, uint32_t(1)); }); set(out10_16528, NM(1147), t28581, SITE(18600)); t28581; });
(void)({ const Value t28593 = ({ const Value t28582[] = {Value(({ double t28592 = ({ double t28588 = ({ double t28586 = ({ double t28584 = ((equal(land_16529, TX(42)) ? 1.0 : (0.5 * num(({ const Value t28583[] = {Value((num(hills5_16554) * 4.0))}; call(G.clamp4_220, undefined, t28583, uint32_t(1)); })))) * calm2_16566); (t28584 * (1.0 - num(wet7_16563))); }); (t28586 * (1.0 - num(({ const Value t28585[] = {c2_16536, Value(0.55), Value(0.95)}; call(G.ease_223, undefined, t28585, uint32_t(3)); })))); }); (t28588 * num(({ const Value t28587[] = {Value(dawn_16567), Value((1.0 - (0.45 * grow3_16549))), Value(frost_16556)}; call(G.mix3_221, undefined, t28587, uint32_t(3)); }))); }); (t28592 * num(({ const Value t28589[] = {add(({ const Value t28590[] = {seed2_16530, Value(3092.0), Value(({ double t28591 = (num(s2_16531) / 40000.0); (t28591 + (num(T4_16543) * 0.05)); }))}; call(G.noise_225, undefined, t28590, uint32_t(3)); }), Value((0.5 * frost_16556))), Value((-0.05)), Value(0.45)}; call(G.ease_223, undefined, t28589, uint32_t(3)); }))); }))}; call(G.clamp4_220, undefined, t28582, uint32_t(1)); }); set(out10_16528, NM(306), t28593, SITE(18601)); t28593; });
{
double ln_16582 = (std::fabs(num(lat2_16534)) / G.RAD4_1413); double week2_16583 = (south_16542 ? std::fabs((Jmod(((doy_16541 - 355.0) + 547.0), G.YEAR_1414) - 182.0)) : std::fabs((doy_16541 - 178.0)));
(void)({ Value t28607 = get(out10_16528, NM(95), SITE(18602)); ({ const double t28606 = ({ double t28605 = ({ double t28602 = ({ double t28600 = ({ double t28598 = ({ Value t28596 = ({ const Value t28594[] = {Value(ln_16582), Value(44.0), Value(49.0)}; call(G.ease_223, undefined, t28594, uint32_t(3)); }); (num(t28596) * (1.0 - num(({ const Value t28595[] = {Value(week2_16583), Value(28.0), Value(46.0)}; call(G.ease_223, undefined, t28595, uint32_t(3)); })))); }); (t28598 * num(({ const Value t28597[] = {Value((-num(el2_16535))), Value(5.5), Value(8.0)}; call(G.ease_223, undefined, t28597, uint32_t(3)); }))); }); (t28600 * (1.0 - num(({ const Value t28599[] = {Value((-num(el2_16535))), Value(14.0), Value(17.0)}; call(G.ease_223, undefined, t28599, uint32_t(3)); })))); }); (t28602 * (1.0 - num(({ const Value t28601[] = {c2_16536, Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t28601, uint32_t(3)); })))); }); (t28605 * num(({ const Value t28603[] = {({ const Value t28604[] = {seed2_16530, Value(3093.0), Value(((std::floor(((num(T4_16543) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_225, undefined, t28604, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_223, undefined, t28603, uint32_t(3)); }))); }); set(t28607, NM(1182), Value(t28606), SITE(18603)); t28606; }); });
}
(void)({ const double t28613 = ({ Value t28612 = ({ const Value t28608[] = {get(a2_16560, NM(1183), SITE(18604)), Value(0.35), Value(0.7)}; call(G.ease_223, undefined, t28608, uint32_t(3)); }); (num(t28612) * num(({ const Value t28609[] = {({ const Value t28610[] = {seed2_16530, Value(3094.0), Value(({ double t28611 = (num(s2_16531) / 30000.0); (t28611 + (num(T4_16543) * 0.3)); }))}; call(G.noise_225, undefined, t28610, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_223, undefined, t28609, uint32_t(3)); }))); }); set(out10_16528, NM(1184), Value(t28613), SITE(18605)); t28613; });
(void)({ const Value t28614 = top2_16561; set(out10_16528, NM(13), t28614, SITE(18606)); t28614; });
(void)({ const double t28615 = most_16562; set(out10_16528, NM(3), Value(t28615), SITE(18607)); t28615; });
(void)({ const Value t28616 = c2_16536; set(out10_16528, NM(847), t28616, SITE(18608)); t28616; });
return out10_16528;
}
// dirt 53077
Value f1860(Value K_17647, Value R3_17648, Value t_17649, double a2_17650, double b_17651) { Globals& G = *now_; 
const Value t30494 = K_17647; needObject(t30494); Value c2_17652 = get(t30494, NM(128), SITE(19845)); Value PX_17653 = get(t30494, NM(296), SITE(19846)); Value PY_17654 = get(t30494, NM(297), SITE(19847)); Value world_17655 = get(t30494, NM(119), SITE(19848)); Value css12_17656 = get(t30494, NM(233), SITE(19849)); Value mixc16_17657 = get(t30494, NM(234), SITE(19850)); Value L3_17658 = get(t30494, NM(171), SITE(19851)); Value frost_17659 = get(t30494, NM(281), SITE(19852)); Value smear_17660 = get(t30494, NM(370), SITE(19853)); Value WHITE32_17661 = get(t30494, NM(1023), SITE(19854)); Value BLACK22_17662 = get(t30494, NM(1024), SITE(19855)); Value hash3_17663 = get(t30494, NM(1300), SITE(19856)); Value noise3_17664 = get(t30494, NM(1301), SITE(19857)); Value here3_17665 = get(t30494, NM(120), SITE(19858)); Value white2_17666 = get(t30494, NM(332), SITE(19859)); Value H6_17667 = get(world_17655, NM(40), SITE(19860)); Value sd_17668 = get(world_17655, NM(106), SITE(19861)); Value RR_17669 = ({ const Value t30495 = world_17655; ({ const Value t30496[] = {Value(a2_17650)}; invoke(t30495, NM(406), SITE(19862), t30496, uint32_t(1)); }); }); Value q2_17670 = ({ const Value t30497[] = {get(world_17655, NM(78), SITE(19863)), RR_17669}; call(G.soilOf_254, undefined, t30497, uint32_t(2)); }); Value soil_17671 = ({ const Value t30498[] = {({ const Value t30499[] = {({ const Value t30500 = L3_17658; ({ const Value t30501[] = {q2_17670}; invoke(t30500, NM(267), SITE(19864), t30501, uint32_t(1)); }); }), Value(0.7)}; call(frost_17659, undefined, t30499, uint32_t(2)); }), get(L3_17658, NM(78), SITE(19865)), Value((0.18 * num(get(L3_17658, NM(203), SITE(19866)))))}; call(mixc16_17657, undefined, t30498, uint32_t(3)); }); Value wet7_17672 = ({ const Value t30502[] = {({ const Value t30503 = get(here3_17665, NM(488), SITE(19867)); truthy(t30503) ? t30503 : Value(0.0); })}; call(G.clamp11_1606, undefined, t30502, uint32_t(1)); }); Value body3_17673 = ({ const Value t30504[] = {soil_17671, ({ const Value t30505[] = {({ const Value t30506[] = {soil_17671, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc16_17657, undefined, t30506, uint32_t(3)); }), BLACK22_17662, Value(0.3)}; call(mixc16_17657, undefined, t30505, uint32_t(3)); }), Value((0.75 * num(wet7_17672)))}; call(mixc16_17657, undefined, t30504, uint32_t(3)); }); Value calm2_17674 = ({ const Value t30507[] = {Value((1.0 - (num(smear_17660) / 2.0)))}; call(G.clamp11_1606, undefined, t30507, uint32_t(1)); }); Value e0_17675 = Value(function(w1861, "e0", 1, {world_17655, noise3_17664, sd_17668, calm2_17674}, 2)); Value e1_17676 = Value(function(w1862, "e1", 1, {world_17655, noise3_17664, sd_17668, calm2_17674}, 2));
Value g_17678 = Value(function(w1864, "g", 1, {t_17649}, 2));
(void)({ g_17678; undefined; });
(void)({ const Value t30508[] = {K_17647, R3_17648, e0_17675, e1_17676, Value(a2_17650), Value(b_17651)}; call(G.band_1608, undefined, t30508, uint32_t(6)); });
(void)({ const Value t30510 = ({ const Value t30509[] = {body3_17673}; call(css12_17656, undefined, t30509, uint32_t(1)); }); set(c2_17652, NM(25), t30510, SITE(19868)); t30510; });
(void)({ const Value t30511 = c2_17652; invoke(t30511, NM(161), SITE(19869), nullptr, uint32_t(0)); });
if ((({ Value t30512 = get(t_17649, NM(95), SITE(19870)); less(t30512, get(R3_17648, NM(117), SITE(19871)), 1); }) || ({ Value t30513 = get(t_17649, NM(96), SITE(19872)); less(t30513, get(R3_17648, NM(118), SITE(19873)), 0); }))) {
{
for (Walk t30514(listed({get(t_17649, NM(95), SITE(19874)), get(t_17649, NM(96), SITE(19875))})); t30514.next();) { Value e_17684 = t30514.now();
if ((less(e_17684, get(R3_17648, NM(117), SITE(19876)), 1) && less(e_17684, get(R3_17648, NM(118), SITE(19877)), 0))) {
{
double d_17685 = (equal(e_17684, get(t_17649, NM(95), SITE(19878))) ? (-1.0) : 1.0);
(void)({ const Value t30515 = c2_17652; invoke(t30515, NM(159), SITE(19879), nullptr, uint32_t(0)); });
Value l_17686 = Value(array());
{ double k_17687 = 0.0;
for (; (k_17687 <= 9.0); (k_17687 = (k_17687 + 1.0))) {
{
double z_17688 = (28.0 + ((8.0 * k_17687) / 9.0));
(void)({ const Value t30517 = l_17686; ({ const Value t30518[] = {listed({add(e_17684, Value((d_17685 * (1.2 + (3.4 * num(({ const Value t30519[] = {sd_17668, Value(1745.0), Value(Jround(num(e_17684))), Value(k_17687)}; call(hash3_17663, undefined, t30519, uint32_t(4)); }))))))), Value(z_17688)})}; invoke(t30517, NM(2), SITE(19880), t30518, uint32_t(1)); }); });
}
} }
(void)({ const Value t30520 = c2_17652; ({ const Value t30521[] = {({ const Value t30522[] = {Value((num(e_17684) - (d_17685 * 0.1))), Value(28.0)}; call(PX_17653, undefined, t30522, uint32_t(2)); }), ({ const Value t30523[] = {({ const Value t30524[] = {e_17684}; call(H6_17667, undefined, t30524, uint32_t(1)); }), Value(28.0)}; call(PY_17654, undefined, t30523, uint32_t(2)); })}; invoke(t30520, NM(166), SITE(19881), t30521, uint32_t(2)); }); });
for (Walk t30525(l_17686); t30525.next();) { const Value t30526 = listOf(t30525.now()); Value X_17689 = element(t30526, 0.0); Value z_17690 = element(t30526, 1.0);
(void)({ const Value t30527 = c2_17652; ({ const Value t30528[] = {({ const Value t30529[] = {X_17689, z_17690}; call(PX_17653, undefined, t30529, uint32_t(2)); }), ({ const Value t30530[] = {({ const Value t30531[] = {X_17689}; call(H6_17667, undefined, t30531, uint32_t(1)); }), z_17690}; call(PY_17654, undefined, t30530, uint32_t(2)); })}; invoke(t30527, NM(165), SITE(19882), t30528, uint32_t(2)); }); });
}
(void)({ const Value t30532 = c2_17652; ({ const Value t30533[] = {({ const Value t30534[] = {Value((num(e_17684) - (d_17685 * 0.1))), Value(36.0)}; call(PX_17653, undefined, t30534, uint32_t(2)); }), ({ const Value t30535[] = {({ const Value t30536[] = {e_17684}; call(H6_17667, undefined, t30536, uint32_t(1)); }), Value(36.0)}; call(PY_17654, undefined, t30535, uint32_t(2)); })}; invoke(t30532, NM(165), SITE(19883), t30533, uint32_t(2)); }); });
(void)({ const Value t30537 = c2_17652; invoke(t30537, NM(164), SITE(19884), nullptr, uint32_t(0)); });
(void)({ const Value t30539 = ({ const Value t30538[] = {body3_17673, Value(0.75)}; call(css12_17656, undefined, t30538, uint32_t(2)); }); set(c2_17652, NM(25), t30539, SITE(19885)); t30539; });
(void)({ const Value t30540 = c2_17652; invoke(t30540, NM(161), SITE(19886), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t30541(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t30541.next();) { const Value t30542 = listOf(t30541.now()); Value z_17691 = element(t30542, 0.0); Value w_17692 = element(t30542, 1.0); Value k_17693 = element(t30542, 2.0);
{
(void)({ const Value t30543[] = {K_17647, R3_17648, Value(function(w1865, "", 1, {z_17691, w_17692, noise3_17664, sd_17668}, 2)), Value(function(w1866, "", 1, {z_17691, w_17692, noise3_17664, sd_17668}, 2)), Value(a2_17650), Value(b_17651)}; call(G.band_1608, undefined, t30543, uint32_t(6)); });
(void)({ const Value t30546 = ({ const Value t30544[] = {({ const Value t30545[] = {body3_17673, BLACK22_17662, Value(0.5)}; call(mixc16_17657, undefined, t30545, uint32_t(3)); }), add(k_17693, Value((0.12 * num(wet7_17672))))}; call(css12_17656, undefined, t30544, uint32_t(2)); }); set(c2_17652, NM(25), t30546, SITE(19887)); t30546; });
(void)({ const Value t30547 = c2_17652; invoke(t30547, NM(161), SITE(19888), nullptr, uint32_t(0)); });
}
}
for (Walk t30548(listed({Value(30.0), Value(31.9), Value(33.7)})); t30548.next();) { Value z_17696 = t30548.now();
{
(void)({ const Value t30549[] = {K_17647, R3_17648, Value(function(w1867, "", 1, {z_17696, noise3_17664, sd_17668}, 2)), Value(function(w1868, "", 1, {z_17696}, 2)), Value(a2_17650), Value(b_17651)}; call(G.band_1608, undefined, t30549, uint32_t(6)); });
(void)({ const Value t30552 = ({ const Value t30550[] = {({ const Value t30551[] = {body3_17673, WHITE32_17661, Value(0.35)}; call(mixc16_17657, undefined, t30551, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_17672))))}; call(css12_17656, undefined, t30550, uint32_t(2)); }); set(c2_17652, NM(25), t30552, SITE(19889)); t30552; });
(void)({ const Value t30553 = c2_17652; invoke(t30553, NM(161), SITE(19890), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30554 = c2_17652; invoke(t30554, NM(159), SITE(19891), nullptr, uint32_t(0)); });
{ double i_17699 = std::floor((a2_17650 / 0.8));
for (; ((i_17699 * 0.8) < b_17651); (i_17699 = (i_17699 + 1.0))) {
{
Value h4_17700 = ({ const Value t30556[] = {sd_17668, Value(1759.0), Value(i_17699)}; call(hash3_17663, undefined, t30556, uint32_t(3)); });
if (less(h4_17700, Value(0.62), 1)) {
continue;
}
double X_17701 = (({ double t30557 = i_17699; (t30557 + (num(h4_17700) / 0.62)); }) * 0.8); Value z_17702 = ({ Value t30562 = ({ const Value t30558[] = {({ const Value t30559 = world_17655; ({ const Value t30560[] = {Value(X_17701)}; invoke(t30559, NM(116), SITE(19892), t30560, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t30558, uint32_t(1)); }); add(t30562, Value((7.6 * num(({ const Value t30561[] = {sd_17668, Value(1760.0), Value(i_17699)}; call(hash3_17663, undefined, t30561, uint32_t(3)); }))))); }); double w_17703 = ({ double t30564 = (0.05 + ((0.12 * Jpow(num(({ const Value t30563[] = {sd_17668, Value(1761.0), Value(i_17699)}; call(hash3_17663, undefined, t30563, uint32_t(3)); })), 3.0)) * 2.0)); (t30564 + (num(smear_17660) * 0.16)); }); double m3_17704 = ({ Value t30565 = get(K_17647, NM(181), SITE(19893)); (num(t30565) / num(add(z_17702, get(K_17647, NM(285), SITE(19894))))); });
if (((X_17701 > a2_17650) && (X_17701 < b_17651))) {
(void)({ const Value t30566 = c2_17652; ({ const Value t30567[] = {Value((num(({ const Value t30568[] = {Value(X_17701), z_17702}; call(PX_17653, undefined, t30568, uint32_t(2)); })) - (w_17703 * m3_17704))), Value((num(({ const Value t30569[] = {({ const Value t30570[] = {Value(X_17701)}; call(H6_17667, undefined, t30570, uint32_t(1)); }), z_17702}; call(PY_17654, undefined, t30569, uint32_t(2)); })) - (0.05 * m3_17704))), Value(((2.0 * w_17703) * m3_17704)), Value(Jmax(0.7, (0.05 * m3_17704)))}; invoke(t30566, NM(214), SITE(19895), t30567, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t30573 = ({ const Value t30571[] = {({ const Value t30572[] = {body3_17673, (less(white2_17666, Value(0.3), 1) ? WHITE32_17661 : BLACK22_17662), Value(0.42)}; call(mixc16_17657, undefined, t30572, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_17674)))))}; call(css12_17656, undefined, t30571, uint32_t(2)); }); set(c2_17652, NM(25), t30573, SITE(19896)); t30573; });
(void)({ const Value t30574 = c2_17652; invoke(t30574, NM(161), SITE(19897), nullptr, uint32_t(0)); });
if (truthy(({ const bool t30576 = less(wet7_17672, Value(0.25), 1); t30576 ? Value(t30576) : ({ const Value t30575[] = {world_17655}; call(G.soilWet_1614, undefined, t30575, uint32_t(1)); }); }))) {
{
double W8_17705 = Jmax(num(wet7_17672), 0.3);
(void)({ const Value t30577 = c2_17652; invoke(t30577, NM(159), SITE(19898), nullptr, uint32_t(0)); });
{ Box* i_17706 = box(Value(std::floor((a2_17650 / 21.0))));
for (bool t30578 = false;; t30578 = true) { if (t30578) { i_17706 = box(i_17706->v); (i_17706->v = Value((num(i_17706->v) + 1.0)));
 } if (!((num(i_17706->v) * 21.0) < b_17651)) break;
{

if (less(f1869(0.0, hash3_17663, sd_17668, i_17706), Value((0.25 + (0.6 * W8_17705))), 1)) {
continue;
}
double X_17708 = (num(({ Value t30579 = i_17706->v; add(t30579, f1869(1.0, hash3_17663, sd_17668, i_17706)); })) * 21.0); Value z_17709 = ({ Value t30580 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t30580, double(i32((num(f1869(2.0, hash3_17663, sd_17668, i_17706)) * 4.0)) | i32(0.0))); }); double m3_17710 = ({ Value t30581 = get(K_17647, NM(181), SITE(19899)); (num(t30581) / num(add(z_17709, get(K_17647, NM(285), SITE(19900))))); }); double r_17711 = ((0.7 + (1.5 * num(f1869(3.0, hash3_17663, sd_17668, i_17706)))) * m3_17710);
if (((X_17708 < (a2_17650 + 2.0)) || (X_17708 > (b_17651 - 2.0)))) {
continue;
}
(void)({ const Value t30582 = c2_17652; ({ const Value t30583[] = {add(({ const Value t30584[] = {Value(X_17708), z_17709}; call(PX_17653, undefined, t30584, uint32_t(2)); }), Value(r_17711)), ({ const Value t30585[] = {({ const Value t30586[] = {Value(X_17708)}; call(H6_17667, undefined, t30586, uint32_t(1)); }), z_17709}; call(PY_17654, undefined, t30585, uint32_t(2)); })}; invoke(t30582, NM(166), SITE(19901), t30583, uint32_t(2)); }); });
(void)({ const Value t30587 = c2_17652; ({ const Value t30588[] = {({ const Value t30589[] = {Value(X_17708), z_17709}; call(PX_17653, undefined, t30589, uint32_t(2)); }), ({ const Value t30590[] = {({ const Value t30591[] = {Value(X_17708)}; call(H6_17667, undefined, t30591, uint32_t(1)); }), z_17709}; call(PY_17654, undefined, t30590, uint32_t(2)); }), Value((r_17711 + ((num(smear_17660) * m3_17710) * 0.3))), Value(Jmax(0.9, (r_17711 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t30587, NM(160), SITE(19902), t30588, uint32_t(7)); }); });
}
} }
(void)({ const Value t30594 = ({ const Value t30592[] = {({ const Value t30593[] = {get(L3_17658, NM(274), SITE(19903)), body3_17673, Value(0.35)}; call(mixc16_17657, undefined, t30593, uint32_t(3)); }), Value(0.5)}; call(css12_17656, undefined, t30592, uint32_t(2)); }); set(c2_17652, NM(25), t30594, SITE(19904)); t30594; });
(void)({ const Value t30595 = c2_17652; invoke(t30595, NM(161), SITE(19905), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// in1 53241
double f1904(Value q2_17860) { Globals& G = *now_; 
return (({ double t30815 = G.OURS_228; (t30815 + ({ double t30814 = G.LANE_227; (t30814 * (num(get(q2_17860, NM(115), SITE(20045))) - 0.5)); })); }) - 0.15);
}
// rainbow 55381
Value f1985(Value turn6_18932, Box* sky2_18606, Box* here3_18595, Box* L3_18624, Box* sunEl_18607, Value world_18569, Box* s2_18590, Value st4_18570, Box* f3_18588, Box* c2_18567) { Globals& G = *now_; 
Value el2_18933 = get(get(sky2_18606->v, NM(262), SITE(21766)), NM(324), SITE(21767)); double a2_18934 = ({ double t33672 = ({ double t33668 = ({ double t33666 = ({ double t33664 = ({ double t33662 = (1.3 * num(get(here3_18595->v, NM(488), SITE(21768)))); (t33662 * (1.0 - (0.93 * num(({ const Value t33661[] = {get(L3_18624->v, NM(1147), SITE(21769)), Value(0.08), Value(0.5)}; call(G.ease_223, undefined, t33661, uint32_t(3)); }))))); }); (t33664 * (1.0 - num(({ const Value t33663[] = {get(here3_18595->v, NM(103), SITE(21770)), Value(0.25), Value(0.6)}; call(G.ease_223, undefined, t33663, uint32_t(3)); })))); }); (t33666 * num(({ const Value t33665[] = {sunEl_18607->v, Value(1.0), Value(5.0)}; call(G.ease_223, undefined, t33665, uint32_t(3)); }))); }); (t33668 * (1.0 - num(({ const Value t33667[] = {sunEl_18607->v, Value(36.0), Value(41.0)}; call(G.ease_223, undefined, t33667, uint32_t(3)); })))); }); (t33672 * num(({ const Value t33669[] = {({ const Value t33670[] = {get(world_18569, NM(106), SITE(21771)), Value(880.0), Value(({ double t33671 = (num(s2_18590->v) / 60000.0); (t33671 + (num(get(st4_18570, NM(122), SITE(21772))) * 0.1)); }))}; call(G.noise_225, undefined, t33670, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_223, undefined, t33669, uint32_t(3)); }))); });
if ((a2_18934 < 0.03)) {
return undefined;
}
Value az_18935 = add(get(get(sky2_18606->v, NM(262), SITE(21773)), NM(327), SITE(21774)), Value(M_PI)); Value band5_18936 = listed({listed({Value(42.4), TX(1767)}), listed({Value(41.9), TX(1768)}), listed({Value(41.4), TX(1769)}), listed({Value(40.9), TX(1770)}), listed({Value(40.4), TX(1771)}), listed({Value(39.9), TX(1772)})});
double N8_18937 = 24.0;
(void)({ Value t33674 = c2_18567->v; ({ const double t33673 = Jmax(1.0, ((((num(f3_18588->v) * G.RAD7_1689) * 2.5) / N8_18937) * 1.9)); set(t33674, NM(162), Value(t33673), SITE(21775)); t33673; }); });
{ double n3_18944 = 0.0;
for (; (n3_18944 <= N8_18937); (n3_18944 = (n3_18944 + 1.0))) {
{
const Value t33676 = listOf(f1986(n3_18944, N8_18937, band5_18936)); Value r_18945 = element(t33676, 0.0); Value q2_18946 = element(t33676, 1.0); Value dim12_18947 = element(t33676, 2.0);
(void)({ const Value t33677 = c2_18567->v; invoke(t33677, NM(159), SITE(21776), nullptr, uint32_t(0)); });
bool pen7_18948 = false;
{ double i_18949 = 0.0;
for (; (i_18949 <= 40.0); (i_18949 = (i_18949 + 1.0))) {
{
double t_18950 = ((-1.6) + ((3.2 * i_18949) / 40.0)); double R3_18951 = (num(r_18945) * G.RAD7_1689); double e_18952 = std::asin(num(({ const Value t33679[] = {Value((((-std::sin(num(el2_18933))) * std::cos(R3_18951)) + ((std::cos(num(el2_18933)) * std::sin(R3_18951)) * std::cos(t_18950)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t33679, uint32_t(3)); }))); double da_18953 = std::atan2((std::sin(R3_18951) * std::sin(t_18950)), ((std::cos(R3_18951) * std::cos(num(el2_18933))) + ((std::sin(R3_18951) * std::sin(num(el2_18933))) * std::cos(t_18950)))); Value p_18954 = ((e_18952 > (-0.01)) ? ({ const Value t33680[] = {add(az_18935, Value(da_18953)), Value(e_18952)}; call(turn6_18932, undefined, t33680, uint32_t(2)); }) : null);
if (!truthy(p_18954)) {
{
(void)(pen7_18948 = false);
continue;
}
}
if (pen7_18948) { (void)({ const Value t33681 = c2_18567->v; ({ const Value t33682[] = {element(p_18954, 0.0), element(p_18954, 1.0)}; invoke(t33681, NM(165), SITE(21777), t33682, uint32_t(2)); }); });
 } else { (void)({ const Value t33683 = c2_18567->v; ({ const Value t33684[] = {element(p_18954, 0.0), element(p_18954, 1.0)}; invoke(t33683, NM(166), SITE(21778), t33684, uint32_t(2)); }); });
 }
(void)(pen7_18948 = true);
}
} }
(void)({ Value t33687 = c2_18567->v; ({ const Value t33686 = ({ const Value t33685[] = {q2_18946, Value(((0.22 * a2_18934) * num(dim12_18947)))}; call(G.css2_1625, undefined, t33685, uint32_t(2)); }); set(t33687, NM(158), t33686, SITE(21779)); t33686; }); });
(void)({ const Value t33688 = c2_18567->v; invoke(t33688, NM(163), SITE(21780), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// base_ 56013
Value f2008(double X_19130, Value world_18569) { 
return ({ const Value t34120 = world_18569; ({ const Value t34121[] = {Value(X_19130)}; invoke(t34120, NM(40), SITE(22024), t34121, uint32_t(1)); }); });
}
// face5 56055
Value f2012(double a3_19163, double b_19164, double m3_19159, Box* B12_18726, Box* Y_18725, Value RIM3_18729, Box* RG_18581, Box* ra_18619, Box* rb_18620, Value world_18569, double n3_19153, double i0_19156, Box* c2_18567, Value x02_19158, Box* SP_18668, Value r_19160, Value z_19154, Box* airy2_18664, Box* time_18582, Box* L3_18624, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
if (((b_19164 - a3_19163) < 2.0)) {
return undefined;
}
Value cap5_19165 = ({ const Value t34157[] = {Value((3.4 * m3_19159)), Value(1.0), Value(9.0)}; call(G.clamp4_220, undefined, t34157, uint32_t(3)); });
(void)({ const Value t34158 = c2_18567->v; invoke(t34158, NM(159), SITE(22035), nullptr, uint32_t(0)); });
{ double i_19169 = a3_19163;
for (; (i_19169 <= b_19164); (i_19169 = (i_19169 + 1.0))) {
(void)({ const Value t34160 = c2_18567->v; ({ const Value t34161[] = {add(x02_19158, Value(({ double t34162 = i_19169; (t34162 * num(SP_18668->v)); }))), f2013(i_19169, B12_18726, Y_18725, RIM3_18729, cap5_19165, RG_18581, ra_18619, rb_18620, world_18569, n3_19153, i0_19156)}; invoke(t34160, NM(165), SITE(22036), t34161, uint32_t(2)); }); });
} }
{ double i_19170 = b_19164;
for (; (i_19170 >= a3_19163); (i_19170 = (i_19170 - 1.0))) {
(void)({ const Value t34164 = c2_18567->v; ({ const Value t34165[] = {add(x02_19158, Value(({ double t34166 = i_19170; (t34166 * num(SP_18668->v)); }))), element(B12_18726->v, i_19170)}; invoke(t34164, NM(165), SITE(22037), t34165, uint32_t(2)); }); });
} }
(void)({ const Value t34167 = c2_18567->v; invoke(t34167, NM(164), SITE(22038), nullptr, uint32_t(0)); });
(void)({ Value t34170 = c2_18567->v; ({ const Value t34169 = ({ const Value t34168[] = {r_19160}; call(G.css2_1625, undefined, t34168, uint32_t(1)); }); set(t34170, NM(25), t34169, SITE(22039)); t34169; }); });
(void)({ const Value t34171[] = {Value(function(w2014, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.row_435, undefined, t34171, uint32_t(1)); });
(void)({ const Value t34172 = c2_18567->v; invoke(t34172, NM(159), SITE(22040), nullptr, uint32_t(0)); });
{ double e_19171 = 1.0;
for (; (e_19171 < 6.0); (e_19171 = (e_19171 + 1.0))) {
{
bool pen7_19172 = false;
{ double i_19173 = a3_19163;
for (; (i_19173 <= b_19164); (i_19173 = (i_19173 + 1.0))) {
{
double hh_19174 = ({ Value t34175 = element(B12_18726->v, i_19173); (num(t34175) - num(f2013(i_19173, B12_18726, Y_18725, RIM3_18729, cap5_19165, RG_18581, ra_18619, rb_18620, world_18569, n3_19153, i0_19156))); }); double d_19175 = ({ double t34178 = ({ double t34176 = ((e_19171 / 6.0) * 34.0); (t34176 * (less(z_19154, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_19154)) + 0.25))); }); (t34178 + (3.0 * num(({ const Value t34177[] = {get(world_18569, NM(106), SITE(22041)), Value((744.0 + e_19171)), Value(((i0_19156 + i_19173) / 6.0))}; call(G.noise_225, undefined, t34177, uint32_t(3)); })))); });
if (((d_19175 > (hh_19174 - 1.5)) || less(({ const Value t34179[] = {get(world_18569, NM(106), SITE(22042)), Value((750.0 + e_19171)), Value((((i0_19156 + i_19173) / 7.0) + (n3_19153 * 9.0)))}; call(G.noise_225, undefined, t34179, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_19172 = false);
continue;
}
}
if (pen7_19172) { (void)({ const Value t34180 = c2_18567->v; ({ const Value t34181[] = {add(x02_19158, Value(({ double t34182 = i_19173; (t34182 * num(SP_18668->v)); }))), add(f2013(i_19173, B12_18726, Y_18725, RIM3_18729, cap5_19165, RG_18581, ra_18619, rb_18620, world_18569, n3_19153, i0_19156), Value(d_19175))}; invoke(t34180, NM(165), SITE(22043), t34181, uint32_t(2)); }); });
 } else { (void)({ const Value t34183 = c2_18567->v; ({ const Value t34184[] = {add(x02_19158, Value(({ double t34185 = i_19173; (t34185 * num(SP_18668->v)); }))), add(f2013(i_19173, B12_18726, Y_18725, RIM3_18729, cap5_19165, RG_18581, ra_18619, rb_18620, world_18569, n3_19153, i0_19156), Value(d_19175))}; invoke(t34183, NM(166), SITE(22044), t34184, uint32_t(2)); }); });
 }
(void)(pen7_19172 = true);
}
} }
}
} }
{ double i_19176 = (a3_19163 + 1.0);
for (; (i_19176 < b_19164); (i_19176 = (i_19176 + 1.0))) {
if (less(({ const Value t34187[] = {get(world_18569, NM(106), SITE(22045)), Value(757.0), Value((i0_19156 + i_19176)), Value(n3_19153)}; call(G.hash_224, undefined, t34187, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_19177 = ({ Value t34188 = element(B12_18726->v, i_19176); (num(t34188) - num(f2013(i_19176, B12_18726, Y_18725, RIM3_18729, cap5_19165, RG_18581, ra_18619, rb_18620, world_18569, n3_19153, i0_19156))); });
(void)({ const Value t34189 = c2_18567->v; ({ const Value t34190[] = {add(x02_19158, Value(({ double t34191 = i_19176; (t34191 * num(SP_18668->v)); }))), add(f2013(i_19176, B12_18726, Y_18725, RIM3_18729, cap5_19165, RG_18581, ra_18619, rb_18620, world_18569, n3_19153, i0_19156), Value((hh_19177 * 0.1)))}; invoke(t34189, NM(166), SITE(22046), t34190, uint32_t(2)); }); });
(void)({ const Value t34192 = c2_18567->v; ({ const Value t34193[] = {add(add(x02_19158, Value(({ double t34194 = i_19176; (t34194 * num(SP_18668->v)); }))), Value(2.0)), ({ Value t34196 = f2013(i_19176, B12_18726, Y_18725, RIM3_18729, cap5_19165, RG_18581, ra_18619, rb_18620, world_18569, n3_19153, i0_19156); add(t34196, Value((hh_19177 * (0.3 + (0.5 * num(({ const Value t34195[] = {get(world_18569, NM(106), SITE(22047)), Value(758.0), Value((i0_19156 + i_19176))}; call(G.hash_224, undefined, t34195, uint32_t(3)); }))))))); })}; invoke(t34192, NM(165), SITE(22048), t34193, uint32_t(2)); }); });
}
}
} }
(void)({ Value t34200 = c2_18567->v; ({ const Value t34199 = ({ const Value t34197[] = {({ const Value t34198[] = {r_19160, G.BLACK7_1702, Value(0.55)}; call(G.mixc2_1626, undefined, t34198, uint32_t(3)); }), Value((0.5 * (1.0 - f2234(z_19154, st4_18570, here3_18595))))}; call(G.css2_1625, undefined, t34197, uint32_t(2)); }); set(t34200, NM(158), t34199, SITE(22049)); t34199; }); });
(void)({ const double t34201 = 0.8; set(c2_18567->v, NM(162), Value(t34201), SITE(22050)); t34201; });
(void)({ const Value t34202 = c2_18567->v; invoke(t34202, NM(163), SITE(22051), nullptr, uint32_t(0)); });
(void)({ const Value t34203 = c2_18567->v; invoke(t34203, NM(159), SITE(22052), nullptr, uint32_t(0)); });

{ double i_19179 = a3_19163;
for (; (i_19179 <= b_19164); (i_19179 = (i_19179 + 1.0))) {
(void)({ const Value t34205 = c2_18567->v; ({ const Value t34206[] = {add(x02_19158, Value(({ double t34207 = i_19179; (t34207 * num(SP_18668->v)); }))), Value(({ Value t34208 = element(B12_18726->v, i_19179); (num(t34208) - (f2015(i_19179, world_18569, n3_19153, i0_19156, time_18582, z_19154) * 1.5)); }))}; invoke(t34205, NM(165), SITE(22053), t34206, uint32_t(2)); }); });
} }
{ double i_19180 = b_19164;
for (; (i_19180 >= a3_19163); (i_19180 = (i_19180 - 1.0))) {
(void)({ const Value t34210 = c2_18567->v; ({ const Value t34211[] = {add(x02_19158, Value(({ double t34212 = i_19180; (t34212 * num(SP_18668->v)); }))), ({ Value t34213 = element(B12_18726->v, i_19180); add(t34213, Value((f2015(i_19180, world_18569, n3_19153, i0_19156, time_18582, z_19154) * 0.5))); })}; invoke(t34210, NM(165), SITE(22054), t34211, uint32_t(2)); }); });
} }
(void)({ const Value t34214 = c2_18567->v; invoke(t34214, NM(164), SITE(22055), nullptr, uint32_t(0)); });
(void)({ Value t34218 = c2_18567->v; ({ const Value t34217 = ({ const Value t34215[] = {({ const Value t34216[] = {get(L3_18624->v, NM(48), SITE(22056)), G.WHITE8_1699, Value((0.8 * num(get(L3_18624->v, NM(263), SITE(22057)))))}; call(G.mixc2_1626, undefined, t34216, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L3_18624->v, NM(263), SITE(22058))))))}; call(G.css2_1625, undefined, t34215, uint32_t(2)); }); set(t34218, NM(25), t34217, SITE(22059)); t34217; }); });
(void)({ const Value t34219 = c2_18567->v; invoke(t34219, NM(161), SITE(22060), nullptr, uint32_t(0)); });
return undefined;
}
// r 56262
Value f2029(double n3_19304, Value world_18569, Box* i_19288) { Globals& G = *now_; 
return ({ const Value t34623[] = {get(world_18569, NM(106), SITE(22284)), Value((940.0 + n3_19304)), i_19288->v}; call(G.hash_224, undefined, t34623, uint32_t(3)); });
}
// groves 64137
Value f2475(Value K_22161, Value n3_22162, Value z_22163, Value i0_22164, Value N8_22165, Value x02_22166, Value dx_22167, Value SP_22168, Value Y_22169) { Globals& G = *now_; 
const Value t41076 = K_22161; needObject(t41076); Value c2_22170 = get(t41076, NM(128), SITE(26282)); Value css12_22171 = get(t41076, NM(233), SITE(26283)); Value L3_22172 = get(t41076, NM(171), SITE(26284)); Value sd_22173 = get(get(K_22161, NM(119), SITE(26285)), NM(106), SITE(26286)); double m3_22174 = ({ Value t41077 = get(K_22161, NM(181), SITE(26287)); (num(t41077) / num(add(z_22163, get(K_22161, NM(285), SITE(26288))))); }); Value on13_22175 = ({ const Value t41078[] = {K_22161, TX(509)}; call(G.share_1953, undefined, t41078, uint32_t(2)); }); double doy_22176 = Jmod(num(({ Value t41079 = get(get(K_22161, NM(119), SITE(26289)), NM(351), SITE(26290)); add(t41079, Value((num(get(get(K_22161, NM(121), SITE(26291)), NM(122), SITE(26292))) / 24.0))); })), 365.0); Value d_22177 = Value(array());
{ double i_22179 = 0.0;
for (; less(Value(i_22179), N8_22165, 0); (i_22179 = (i_22179 + 1.0))) {
{
double X_22180 = (num(add(i0_22164, Value(i_22179))) * num(dx_22167));
(void)({ const Value t41081 = d_22177; ({ const Value t41082[] = {Value(((less(({ const Value t41086[] = {Value(X_22180)}; call(on13_22175, undefined, t41086, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t41087[] = {K_22161, TX(1903)}; call(G.has4_1952, undefined, t41087, uint32_t(2)); }))) ? (num(({ Value t41085 = ({ const Value t41083[] = {sd_22173, add(Value(1810.0), n3_22162), Value((X_22180 / (num(z_22163) * 0.3)))}; call(G.noise_225, undefined, t41083, uint32_t(3)); }); add(t41085, Value((0.5 * num(({ const Value t41084[] = {sd_22173, add(Value(1815.0), n3_22162), Value((X_22180 / (num(z_22163) * 0.08)))}; call(G.noise_225, undefined, t41084, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t41081, NM(2), SITE(26293), t41082, uint32_t(1)); }); });
}
} }
Value q2_22178 = get(f2452(G.leaf2_1964, Value(doy_22176)), NM(1520), SITE(26294));
(void)({ const Value t41088 = c2_22170; invoke(t41088, NM(159), SITE(26295), nullptr, uint32_t(0)); });
(void)({ const Value t41089[] = {N8_22165, Value(function(w2476, "", 1, {d_22177}, 2)), Value(function(w2477, "", 2, {c2_22170, x02_22166, SP_22168, Y_22169, d_22177, sd_22173, i0_22164, Value(m3_22174), z_22163}, 2))}; call(G.runs_1969, undefined, t41089, uint32_t(3)); });
(void)({ const Value t41097 = ({ const Value t41090[] = {({ const Value t41091 = K_22161; ({ const Value t41092[] = {z_22163, ({ const Value t41093 = K_22161; ({ const Value t41094[] = {({ const Value t41095 = L3_22172; ({ const Value t41096[] = {q2_22178}; invoke(t41095, NM(267), SITE(26296), t41096, uint32_t(1)); }); }), Value(0.5)}; invoke(t41093, NM(281), SITE(26297), t41094, uint32_t(2)); }); })}; invoke(t41091, NM(284), SITE(26298), t41092, uint32_t(2)); }); }), Value(0.9)}; call(css12_22171, undefined, t41090, uint32_t(2)); }); set(c2_22170, NM(25), t41097, SITE(26299)); t41097; });
(void)({ const Value t41098 = c2_22170; invoke(t41098, NM(161), SITE(26300), nullptr, uint32_t(0)); });
return undefined;
}
// function 64404
Value w2497(const Call& c) { Globals& G = *now_; (void)c;   const double C5_22287 = num(c.fn->held_()[0]); const Value k_22281 = c.fn->held_()[1]; const Value W8_22279 = c.fn->held_()[2]; const Value H6_22280 = c.fn->held_()[3]; const Value tops2_22289 = c.fn->held_()[4];  Value K2_22329 = c[0]; Value P15_22330 = c[1]; 
return f2495(K2_22329, P15_22330, ({ const Value t41372[] = {K2_22329, Value(C5_22287)}; call(G.hue2_1973, undefined, t41372, uint32_t(2)); }), k_22281, W8_22279, H6_22280, tops2_22289);
}
// function 69069
Value w2557(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_22703 = c.fn->held_()[0]; const double w_22698 = num(c.fn->held_()[1]); const double a2_22697 = num(c.fn->held_()[2]);  Value K2_22706 = c[0]; Value P15_22707 = c[1]; 
const Value t42243 = K2_22706; needObject(t42243); Value c2_22708 = get(t42243, NM(128), SITE(26963)); Value L5_22709 = get(t42243, NM(171), SITE(26964)); double w92_22710 = (0.9 * num(get(P15_22707, NM(235), SITE(26965)))); double h9_22711 = (1.7 * num(get(P15_22707, NM(235), SITE(26966))));
{ double j_22712 = 0.0;
for (; (j_22712 < 7.0); (j_22712 = (j_22712 + 1.0))) {
{
(void)({ const Value t42245 = c2_22708; invoke(t42245, NM(159), SITE(26967), nullptr, uint32_t(0)); });
{ double e_22713 = Jmod((({ double t42247 = j_22712; (t42247 - Jmod(num(s2_22703), 7.0)); }) + 7.0), 7.0);
for (; (e_22713 < (w_22698 / 1.7)); (void)(e_22713 = (e_22713 + 7.0))) {
(void)({ const Value t42248 = c2_22708; ({ const Value t42249[] = {({ const Value t42250 = P15_22707; ({ const Value t42251[] = {Value(((a2_22697 + 0.5) + (e_22713 * 1.7)))}; invoke(t42250, NM(83), SITE(26968), t42251, uint32_t(1)); }); }), ({ const Value t42252 = P15_22707; ({ const Value t42253[] = {Value(2.0)}; invoke(t42252, NM(241), SITE(26969), t42253, uint32_t(1)); }); }), Value(w92_22710), Value(h9_22711)}; invoke(t42248, NM(214), SITE(26970), t42249, uint32_t(4)); }); });
} }
(void)({ const Value t42261 = ({ const Value t42254 = K2_22706; ({ const Value t42255[] = {({ const Value t42256 = K2_22706; ({ const Value t42257[] = {({ const Value t42258 = L5_22709; ({ const Value t42259[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t42258, NM(267), SITE(26971), t42259, uint32_t(1)); }); }), ({ const Value t42260[] = {K2_22706, Value(j_22712), Value(9.0)}; call(G.hue2_1973, undefined, t42260, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L5_22709, NM(203), SITE(26972))))))}; invoke(t42256, NM(234), SITE(26973), t42257, uint32_t(3)); }); })}; invoke(t42254, NM(233), SITE(26974), t42255, uint32_t(1)); }); }); set(c2_22708, NM(25), t42261, SITE(26975)); t42261; });
(void)({ const Value t42262 = c2_22708; invoke(t42262, NM(161), SITE(26976), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// b 75508
Value f2783(double y02_24456, double y12_24457, double k_24458, Value P14_24437, double a2_24438, double w_24449, Value h4_24439, Value body3_24448, bool fine_24444) { 
return ({ const Value t46036 = P14_24437; ({ const Value t46037[] = {listed({listed({Value((a2_24438 - (w_24449 * k_24458))), Value((num(h4_24439) * y02_24456))}), listed({Value((a2_24438 - (w_24449 * k_24458))), Value((num(h4_24439) * y12_24457))}), listed({Value((a2_24438 + (w_24449 * k_24458))), Value((num(h4_24439) * y12_24457))}), listed({Value((a2_24438 + (w_24449 * k_24458))), Value((num(h4_24439) * y02_24456))})}), body3_24448, Value(fine_24444)}; invoke(t46036, NM(245), SITE(29280), t46037, uint32_t(3)); }); });
}
// r 76055
Value f2830(Value n3_24911, Value world_24885, Box* i_24905) { Globals& G = *now_; 
return ({ const Value t47010[] = {get(world_24885, NM(106), SITE(29786)), add(Value(2450.0), n3_24911), i_24905->v}; call(G.hash_224, undefined, t47010, uint32_t(3)); });
}
Value w2830(const Call& c) { (void)c; const Value world_24885 = c.fn->held_()[0]; Box* i_24905 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2830(c[0], world_24885, i_24905)); }
// stream3 83908
Value f2949(Value K_25993) { Globals& G = *now_; 
const Value t49169 = K_25993; needObject(t49169); Value c2_25994 = get(t49169, NM(128), SITE(31028)); Value css12_25995 = get(t49169, NM(233), SITE(31029)); Value mixc16_25996 = get(t49169, NM(234), SITE(31030)); Value L3_25997 = get(t49169, NM(171), SITE(31031)); Value PX_25998 = get(t49169, NM(296), SITE(31032)); Value PY_25999 = get(t49169, NM(297), SITE(31033)); Value world_26000 = get(t49169, NM(119), SITE(31034)); Value box10_26001 = get(t49169, NM(82), SITE(31035)); Value right_26002 = get(t49169, NM(300), SITE(31036)); Value f3_26003 = get(t49169, NM(181), SITE(31037)); Value dz_26004 = get(t49169, NM(285), SITE(31038)); double st4_26005 = 8.0; double z1_26006 = 82.0; double z0_26007 = 57.0; double m3_26008 = (num(f3_26003) / num(add(Value(z1_26006), dz_26004))); double a2_26009 = (std::floor((({ Value t49172 = get(K_25993, NM(77), SITE(31039)); (num(t49172) - (({ Value t49171 = ({ const Value t49170[] = {get(K_25993, NM(77), SITE(31040)), Value(z1_26006)}; call(PX_25998, undefined, t49170, uint32_t(2)); }); (num(t49171) - num(get(box10_26001, NM(7), SITE(31041)))); }) / m3_26008)); }) / st4_26005)) - 2.0); double b_26010 = (std::ceil((num(({ Value t49174 = get(K_25993, NM(77), SITE(31042)); add(t49174, Value(((num(right_26002) - num(({ const Value t49173[] = {get(K_25993, NM(77), SITE(31043)), Value(z1_26006)}; call(PX_25998, undefined, t49173, uint32_t(2)); }))) / m3_26008))); })) / st4_26005)) + 2.0); Value sky2_26012 = (truthy(get(L3_25997, NM(321), SITE(31047))) ? ({ const Value t49175[] = {get(L3_25997, NM(274), SITE(31044)), get(L3_25997, NM(13), SITE(31045)), Value(0.3)}; call(mixc16_25996, undefined, t49175, uint32_t(3)); }) : get(L3_25997, NM(274), SITE(31046)));
Box* l_26013 = box(Value(array()));

{ double i_26020 = a2_26009;
for (; (i_26020 <= b_26010); (i_26020 = (i_26020 + 1.0))) {
{
double X_26021 = (i_26020 * st4_26005);
if (f2950(X_26021, K_25993)) {
(void)({ const Value t49177 = l_26013->v; ({ const Value t49178[] = {Value(X_26021)}; invoke(t49177, NM(2), SITE(31048), t49178, uint32_t(1)); }); });
} else {
(void)f2951(l_26013, c2_25994, PX_25998, z1_26006, PY_25999, K_25993, z0_26007, css12_25995, mixc16_25996, L3_25997, sky2_26012);
}
}
} }
(void)f2951(l_26013, c2_25994, PX_25998, z1_26006, PY_25999, K_25993, z0_26007, css12_25995, mixc16_25996, L3_25997, sky2_26012);
if (less(get(L3_25997, NM(203), SITE(31049)), Value(0.9), 1)) {
return undefined;
}
{ double e_26022 = 0.0;
for (; (e_26022 < 3.0); (e_26022 = (e_26022 + 1.0))) {
{
double z_26023 = (77.0 - (e_26022 * 7.0)); double m22_26024 = (num(f3_26003) / num(add(Value(z_26023), dz_26004)));
(void)({ const Value t49180 = c2_25994; invoke(t49180, NM(159), SITE(31050), nullptr, uint32_t(0)); });
{ double i_26025 = std::floor(((a2_26009 * st4_26005) / 11.0));
for (; (i_26025 <= ((b_26010 * st4_26005) / 11.0)); (i_26025 = (i_26025 + 1.0))) {
{
double X_26026 = (num(({ double t49183 = i_26025; add(Value(t49183), ({ const Value t49182[] = {get(world_26000, NM(106), SITE(31051)), Value((1690.0 + e_26022)), Value(i_26025)}; call(G.hash_224, undefined, t49182, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t49184[] = {get(world_26000, NM(106), SITE(31052)), Value((1693.0 + e_26022)), Value(i_26025)}; call(G.hash_224, undefined, t49184, uint32_t(3)); }), Value(0.55), 1) || !f2950(X_26026, K_25993))) {
continue;
}
Value x_26027 = ({ const Value t49185[] = {Value(X_26026), Value(z_26023)}; call(PX_25998, undefined, t49185, uint32_t(2)); }); Value y_26028 = ({ const Value t49186[] = {({ const Value t49187[] = {K_25993, Value(X_26026)}; call(G.levOf_2569, undefined, t49187, uint32_t(2)); }), Value(z_26023)}; call(PY_25999, undefined, t49186, uint32_t(2)); }); double w_26029 = ((2.0 + (3.4 * num(({ const Value t49188[] = {get(world_26000, NM(106), SITE(31053)), Value(1696.0), Value(i_26025), Value(e_26022)}; call(G.hash_224, undefined, t49188, uint32_t(4)); })))) * m22_26024);
(void)({ const Value t49189 = c2_25994; ({ const Value t49190[] = {add(x_26027, Value(w_26029)), y_26028}; invoke(t49189, NM(166), SITE(31054), t49190, uint32_t(2)); }); });
(void)({ const Value t49191 = c2_25994; ({ const Value t49192[] = {add(x_26027, Value((1.4 * std::sin(({ double t49193 = (num(get(K_25993, NM(123), SITE(31055))) * 0.4); (t49193 + i_26025); }))))), y_26028, Value(w_26029), Value(Jmax(0.8, (w_26029 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t49191, NM(160), SITE(31056), t49192, uint32_t(7)); }); });
}
} }
(void)({ const Value t49198 = ({ const Value t49194[] = {({ const Value t49195[] = {({ const Value t49196 = L3_25997; ({ const Value t49197[] = {((e_26022 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t49196, NM(267), SITE(31057), t49197, uint32_t(1)); }); }), get(L3_25997, NM(78), SITE(31058)), Value(0.15)}; call(mixc16_25996, undefined, t49195, uint32_t(3)); }), Value(0.42)}; call(css12_25995, undefined, t49194, uint32_t(2)); }); set(c2_25994, NM(25), t49198, SITE(31059)); t49198; });
(void)({ const Value t49199 = c2_25994; invoke(t49199, NM(161), SITE(31060), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 84251
Value w2975(const Call& c) { (void)c;   const Value w_26247 = c.fn->held_()[0];  Value __26276 = c[0]; Value e_26277 = c[1]; 
return listed({listed({Value(((num(e_26277) * num(w_26247)) / 16.0)), Value(4.2)}), listed({Value(((num(e_26277) * num(w_26247)) / 16.0)), Value(5.0)})});
}
// has 87226
Value w3003(const Call& c) { (void)c;   const Value free4_26530 = c.fn->held_()[0]; Box* S37_26496 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_26528 = c.fn->held_()[2]; const Value under12_26503 = c.fn->held_()[3];  Value o_26531 = c[0]; 
return ({ const bool t50776 = !!truthy(({ Value t50770; t50770 = ({ const Value t50771 = free4_26530; if (t50771.none()) goto L50769; ({ const Value t50772[] = {o_26531}; invoke(t50771, NM(57), SITE(31908), t50772, uint32_t(1)); }); }); L50769: t50770; })); t50776 ? Value(t50776) : ({ const bool t50775 = less(element(get(S37_26496->v, NM(112), SITE(31909)), k_26528), Value(0.97), 3); !t50775 ? Value(t50775) : ({ const Value t50773 = element(under12_26503, k_26528); ({ const Value t50774[] = {o_26531}; invoke(t50773, NM(57), SITE(31910), t50774, uint32_t(1)); }); }); }); });
}
// frame 88998
Value f3055(Value K_26869, Value Q2_26870, Value z_26871, Value col_26872, Value lit6_26873) { Globals& G = *now_; 
if (truthy(get(K_26869, NM(1594), SITE(32283)))) {
return undefined;
}
const Value t51296 = K_26869; needObject(t51296); Value c2_26874 = get(t51296, NM(128), SITE(32284)); Value f3_26875 = get(t51296, NM(181), SITE(32285)); Value dz_26876 = get(t51296, NM(285), SITE(32286)); Value PX_26877 = get(t51296, NM(296), SITE(32287)); Value PY_26878 = get(t51296, NM(297), SITE(32288)); Value box10_26879 = get(t51296, NM(82), SITE(32289)); Value right_26880 = get(t51296, NM(300), SITE(32290)); double dx_26881 = ((7.0 * num(z_26871)) / num(f3_26875)); double i0_26882 = (std::floor((num(element(({ const Value t51297[] = {K_26869, z_26871}; call(G.span3_2737, undefined, t51297, uint32_t(2)); }), 0.0)) / dx_26881)) - 1.0); double n3_26883 = (std::ceil(({ double t51299 = (num(right_26880) - num(get(box10_26879, NM(7), SITE(32291)))); (t51299 / ({ double t51298 = (7.0 * num(z_26871)); (t51298 / num(add(z_26871, dz_26876))); })); })) + 3.0); double top2_26884 = (num(get(box10_26879, NM(8), SITE(32292))) - 6.0); Value ys_26885 = Value(array());
bool any2_26886 = false;
{ double i_26891 = 0.0;
for (; (i_26891 < n3_26883); (i_26891 = (i_26891 + 1.0))) {
{
double X_26892 = ((i0_26882 + i_26891) * dx_26881); Value y_26893 = ({ const Value t51301[] = {({ Value t51306 = ({ const Value t51302 = Q2_26870; ({ const Value t51303[] = {Value(X_26892)}; invoke(t51302, NM(364), SITE(32293), t51303, uint32_t(1)); }); }); add(t51306, ({ const Value t51304 = Q2_26870; ({ const Value t51305[] = {Value(X_26892), z_26871}; invoke(t51304, NM(249), SITE(32294), t51305, uint32_t(2)); }); })); }), z_26871}; call(PY_26878, undefined, t51301, uint32_t(2)); });
(void)({ const Value t51307 = ys_26885; ({ const Value t51308[] = {Value(Jmax(top2_26884, num(y_26893)))}; invoke(t51307, NM(2), SITE(32295), t51308, uint32_t(1)); }); });
if (less(y_26893, Value(top2_26884), 1)) {
(void)(any2_26886 = true);
}
}
} }
if (!any2_26886) {
return undefined;
}
Value bottom2_26888 = add(get(K_26869, NM(294), SITE(32296)), Value(4.0));

(void)({ const Value t51309 = c2_26874; invoke(t51309, NM(159), SITE(32297), nullptr, uint32_t(0)); });
(void)f3057(0.0, n3_26883, i0_26882, dx_26881, ys_26885, c2_26874, top2_26884, Q2_26870, z_26871, bottom2_26888, PX_26877);
(void)({ const Value t51310 = c2_26874; ({ const Value t51311[] = {f3056((n3_26883 - 1.0), PX_26877, i0_26882, dx_26881, z_26871), Value((top2_26884 - 9.0))}; invoke(t51310, NM(165), SITE(32298), t51311, uint32_t(2)); }); });
(void)({ const Value t51312 = c2_26874; ({ const Value t51313[] = {f3056(0.0, PX_26877, i0_26882, dx_26881, z_26871), Value((top2_26884 - 9.0))}; invoke(t51312, NM(165), SITE(32299), t51313, uint32_t(2)); }); });
(void)({ const Value t51314 = c2_26874; invoke(t51314, NM(164), SITE(32300), nullptr, uint32_t(0)); });
(void)({ const Value t51317 = ({ const Value t51315 = K_26869; ({ const Value t51316[] = {lit6_26873}; invoke(t51315, NM(233), SITE(32301), t51316, uint32_t(1)); }); }); set(c2_26874, NM(25), t51317, SITE(32302)); t51317; });
(void)({ const Value t51318 = c2_26874; invoke(t51318, NM(161), SITE(32303), nullptr, uint32_t(0)); });
double d_26890 = (3.0 + (900.0 / num(add(z_26871, Value(60.0)))));
(void)({ const Value t51319 = c2_26874; invoke(t51319, NM(159), SITE(32304), nullptr, uint32_t(0)); });
(void)f3057(d_26890, n3_26883, i0_26882, dx_26881, ys_26885, c2_26874, top2_26884, Q2_26870, z_26871, bottom2_26888, PX_26877);
(void)({ const Value t51320 = c2_26874; ({ const Value t51321[] = {f3056((n3_26883 - 1.0), PX_26877, i0_26882, dx_26881, z_26871), Value((top2_26884 - 9.0))}; invoke(t51320, NM(165), SITE(32305), t51321, uint32_t(2)); }); });
(void)({ const Value t51322 = c2_26874; ({ const Value t51323[] = {f3056(0.0, PX_26877, i0_26882, dx_26881, z_26871), Value((top2_26884 - 9.0))}; invoke(t51322, NM(165), SITE(32306), t51323, uint32_t(2)); }); });
(void)({ const Value t51324 = c2_26874; invoke(t51324, NM(164), SITE(32307), nullptr, uint32_t(0)); });
(void)({ const Value t51327 = ({ const Value t51325 = K_26869; ({ const Value t51326[] = {col_26872}; invoke(t51325, NM(233), SITE(32308), t51326, uint32_t(1)); }); }); set(c2_26874, NM(25), t51327, SITE(32309)); t51327; });
(void)({ const Value t51328 = c2_26874; invoke(t51328, NM(161), SITE(32310), nullptr, uint32_t(0)); });
(void)({ const Value t51329 = c2_26874; invoke(t51329, NM(159), SITE(32311), nullptr, uint32_t(0)); });
(void)f3057((d_26890 * 2.6), n3_26883, i0_26882, dx_26881, ys_26885, c2_26874, top2_26884, Q2_26870, z_26871, bottom2_26888, PX_26877);
(void)({ const Value t51330 = c2_26874; ({ const Value t51331[] = {f3056((n3_26883 - 1.0), PX_26877, i0_26882, dx_26881, z_26871), Value((top2_26884 - 9.0))}; invoke(t51330, NM(165), SITE(32312), t51331, uint32_t(2)); }); });
(void)({ const Value t51332 = c2_26874; ({ const Value t51333[] = {f3056(0.0, PX_26877, i0_26882, dx_26881, z_26871), Value((top2_26884 - 9.0))}; invoke(t51332, NM(165), SITE(32313), t51333, uint32_t(2)); }); });
(void)({ const Value t51334 = c2_26874; invoke(t51334, NM(164), SITE(32314), nullptr, uint32_t(0)); });
(void)({ const Value t51339 = ({ const Value t51335 = K_26869; ({ const Value t51336[] = {({ const Value t51337 = K_26869; ({ const Value t51338[] = {col_26872, G.BLACK16_2735, Value(0.22)}; invoke(t51337, NM(234), SITE(32315), t51338, uint32_t(3)); }); })}; invoke(t51335, NM(233), SITE(32316), t51336, uint32_t(1)); }); }); set(c2_26874, NM(25), t51339, SITE(32317)); t51339; });
(void)({ const Value t51340 = c2_26874; invoke(t51340, NM(161), SITE(32318), nullptr, uint32_t(0)); });
(void)({ const Value t51341 = c2_26874; invoke(t51341, NM(159), SITE(32319), nullptr, uint32_t(0)); });
(void)f3057(0.0, n3_26883, i0_26882, dx_26881, ys_26885, c2_26874, top2_26884, Q2_26870, z_26871, bottom2_26888, PX_26877);
(void)({ const Value t51346 = ({ const Value t51342 = K_26869; ({ const Value t51343[] = {({ const Value t51344 = K_26869; ({ const Value t51345[] = {lit6_26873, G.WHITE18_2734, Value(0.3)}; invoke(t51344, NM(234), SITE(32320), t51345, uint32_t(3)); }); }), Value(0.5)}; invoke(t51342, NM(233), SITE(32321), t51343, uint32_t(2)); }); }); set(c2_26874, NM(158), t51346, SITE(32322)); t51346; });
(void)({ const double t51347 = 0.9; set(c2_26874, NM(162), Value(t51347), SITE(32323)); t51347; });
(void)({ const Value t51348 = c2_26874; invoke(t51348, NM(163), SITE(32324), nullptr, uint32_t(0)); });
return undefined;
}
// sunLamps 89043
Value f3058(Value K_26899, Value Q2_26900, double z_26901, double cell3_26902, Value day17_26903, double len2_26904) { Globals& G = *now_; if (missing(len2_26904)) len2_26904 = 0.56; 
if (truthy(get(K_26899, NM(1594), SITE(32327)))) {
return undefined;
}
const Value t51358 = listOf(({ const Value t51357[] = {K_26899, Value(z_26901), Value(cell3_26902)}; call(G.span3_2737, undefined, t51357, uint32_t(3)); })); Value x02_26905 = element(t51358, 0.0); Value x12_26906 = element(t51358, 1.0); const Value t51359 = K_26899; needObject(t51359); Value c2_26907 = get(t51359, NM(128), SITE(32328)); Value col_26908 = ({ const Value t51360 = K_26899; ({ const Value t51361[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_26903}; invoke(t51360, NM(234), SITE(32329), t51361, uint32_t(3)); }); }); double a2_26909 = (0.25 + (0.75 * num(day17_26903)));
{ double i_26910 = std::floor((num(x02_26905) / cell3_26902));
for (; ({ double t51363 = i_26910; (t51363 <= std::ceil((num(x12_26906) / cell3_26902))); }); (i_26910 = (i_26910 + 1.0))) {
{
double X_26911 = (i_26910 * cell3_26902); double R3_26912 = (({ Value t51370 = ({ const Value t51364 = Q2_26900; ({ const Value t51365[] = {Value(X_26911), Value(z_26901)}; invoke(t51364, NM(249), SITE(32330), t51365, uint32_t(2)); }); }); Value t51371 = ({ const Value t51366 = Q2_26900; ({ const Value t51367[] = {Value((X_26911 + (cell3_26902 * len2_26904))), Value(z_26901)}; invoke(t51366, NM(249), SITE(32331), t51367, uint32_t(2)); }); }); Jmin(Jmin(num(t51370), num(t51371)), num(({ const Value t51368 = Q2_26900; ({ const Value t51369[] = {Value((X_26911 + ((cell3_26902 * len2_26904) / 2.0))), Value(z_26901)}; invoke(t51368, NM(249), SITE(32332), t51369, uint32_t(2)); }); }))); }) - 5.0);
if ((R3_26912 < 30.0)) {
continue;
}
Value xa_26913 = ({ const Value t51372 = K_26899; ({ const Value t51373[] = {Value(X_26911), Value(z_26901)}; invoke(t51372, NM(296), SITE(32333), t51373, uint32_t(2)); }); }); Value xb_26914 = ({ const Value t51374 = K_26899; ({ const Value t51375[] = {Value((X_26911 + (cell3_26902 * len2_26904))), Value(z_26901)}; invoke(t51374, NM(296), SITE(32334), t51375, uint32_t(2)); }); }); Value y_26915 = ({ const Value t51376 = K_26899; ({ const Value t51377[] = {add(({ const Value t51378 = Q2_26900; ({ const Value t51379[] = {Value(X_26911)}; invoke(t51378, NM(364), SITE(32335), t51379, uint32_t(1)); }); }), Value(R3_26912)), Value(z_26901)}; invoke(t51376, NM(297), SITE(32336), t51377, uint32_t(2)); }); }); double h4_26916 = Jmax(1.4, ({ double t51380 = (3.0 * num(get(K_26899, NM(181), SITE(32337)))); (t51380 / num(add(Value(z_26901), get(K_26899, NM(285), SITE(32338))))); }));
if (less(y_26915, Value((num(get(get(K_26899, NM(82), SITE(32339)), NM(8), SITE(32340))) - 60.0)), 0)) {
continue;
}
double r_26917 = (26.0 + (9000.0 / (z_26901 + 90.0))); Value g_26918 = ({ const Value t51381 = c2_26907; ({ const Value t51382[] = {Value(0.0), Value((num(y_26915) - (r_26917 * 0.3))), Value(0.0), add(y_26915, Value(r_26917))}; invoke(t51381, NM(265), SITE(32341), t51382, uint32_t(4)); }); });
(void)({ const Value t51383 = g_26918; ({ const Value t51384[] = {Value(0.0), ({ const Value t51385 = K_26899; ({ const Value t51386[] = {col_26908, Value(0.0)}; invoke(t51385, NM(233), SITE(32342), t51386, uint32_t(2)); }); })}; invoke(t51383, NM(43), SITE(32343), t51384, uint32_t(2)); }); });
(void)({ const Value t51387 = g_26918; ({ const Value t51388[] = {Value(0.24), ({ const Value t51389 = K_26899; ({ const Value t51390[] = {col_26908, Value((0.34 * a2_26909))}; invoke(t51389, NM(233), SITE(32344), t51390, uint32_t(2)); }); })}; invoke(t51387, NM(43), SITE(32345), t51388, uint32_t(2)); }); });
(void)({ const Value t51391 = g_26918; ({ const Value t51392[] = {Value(1.0), ({ const Value t51393 = K_26899; ({ const Value t51394[] = {col_26908, Value(0.0)}; invoke(t51393, NM(233), SITE(32346), t51394, uint32_t(2)); }); })}; invoke(t51391, NM(43), SITE(32347), t51392, uint32_t(2)); }); });
(void)({ const Value t51395 = g_26918; set(c2_26907, NM(25), t51395, SITE(32348)); t51395; });
(void)({ const Value t51396 = c2_26907; invoke(t51396, NM(159), SITE(32349), nullptr, uint32_t(0)); });
(void)({ const Value t51397 = c2_26907; ({ const Value t51398[] = {xa_26913, Value((num(y_26915) - (r_26917 * 0.3)))}; invoke(t51397, NM(166), SITE(32350), t51398, uint32_t(2)); }); });
(void)({ const Value t51399 = c2_26907; ({ const Value t51400[] = {xb_26914, Value((num(y_26915) - (r_26917 * 0.3)))}; invoke(t51399, NM(165), SITE(32351), t51400, uint32_t(2)); }); });
(void)({ const Value t51401 = c2_26907; ({ const Value t51402[] = {add(xb_26914, Value((r_26917 * 0.5))), add(y_26915, Value(r_26917))}; invoke(t51401, NM(165), SITE(32352), t51402, uint32_t(2)); }); });
(void)({ const Value t51403 = c2_26907; ({ const Value t51404[] = {Value((num(xa_26913) - (r_26917 * 0.5))), add(y_26915, Value(r_26917))}; invoke(t51403, NM(165), SITE(32353), t51404, uint32_t(2)); }); });
(void)({ const Value t51405 = c2_26907; invoke(t51405, NM(161), SITE(32354), nullptr, uint32_t(0)); });
(void)({ const Value t51410 = ({ const Value t51406 = K_26899; ({ const Value t51407[] = {({ const Value t51408 = K_26899; ({ const Value t51409[] = {col_26908, G.WHITE18_2734, Value(0.5)}; invoke(t51408, NM(234), SITE(32355), t51409, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_26903))))}; invoke(t51406, NM(233), SITE(32356), t51407, uint32_t(2)); }); }); set(c2_26907, NM(25), t51410, SITE(32357)); t51410; });
(void)({ const Value t51411 = c2_26907; ({ const Value t51412[] = {xa_26913, Value((num(y_26915) - (h4_26916 / 2.0))), Value((num(xb_26914) - num(xa_26913))), Value(h4_26916)}; invoke(t51411, NM(44), SITE(32358), t51412, uint32_t(4)); }); });
}
} }
return undefined;
}
// section 91480
Value f3275(Value K_28416, Value P14_28417, double a2_28418, double b_28419, double seal_28420) { Globals& G = *now_; if (missing(seal_28420)) seal_28420 = 0.0; 
if (((b_28419 - a2_28418) < 0.02)) {
return undefined;
}
(void)({ const Value t54872 = P14_28417; ({ const Value t54873[] = {Value((-G.T2_2832)), Value(a2_28418), Value((2.0 * G.T2_2832)), Value((b_28419 - a2_28418)), ({ const Value t54874[] = {K_28416, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit4_2813, undefined, t54874, uint32_t(3)); }), Value(true)}; invoke(t54872, NM(82), SITE(34476), t54873, uint32_t(6)); }); });
if (less(get(P14_28417, NM(235), SITE(34477)), Value(9.0), 1)) {
{
Value l_28421 = Value(array());
{ double y_28422 = (std::ceil((a2_28418 / 0.3)) * 0.3);
for (; (y_28422 < (b_28419 - 0.05)); (void)(y_28422 = (y_28422 + 0.3))) {
(void)({ const Value t54876 = l_28421; ({ const Value t54877[] = {listed({listed({Value(((-G.T2_2832) + 0.05)), Value(y_28422)}), listed({Value(0.0), Value(Jmin(b_28419, (y_28422 + 0.14)))}), listed({Value((G.T2_2832 - 0.05)), Value(y_28422)})})}; invoke(t54876, NM(2), SITE(34478), t54877, uint32_t(1)); }); });
} }
(void)({ const Value t54878 = P14_28417; ({ const Value t54879[] = {l_28421, ({ const Value t54880[] = {K_28416, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit4_2813, undefined, t54880, uint32_t(3)); }), Value(0.8)}; invoke(t54878, NM(246), SITE(34479), t54879, uint32_t(3)); }); });
}
}
if (truthy(seal_28420)) {
(void)({ const Value t54881 = P14_28417; ({ const Value t54882[] = {Value((-G.T2_2832)), Value(((seal_28420 > 0.0) ? (b_28419 - 0.12) : a2_28418)), Value((2.0 * G.T2_2832)), Value(0.12), ({ const Value t54883[] = {K_28416, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit4_2813, undefined, t54883, uint32_t(3)); }), Value(false)}; invoke(t54881, NM(82), SITE(34480), t54882, uint32_t(6)); }); });
}
return undefined;
}
// el2 92781
Value f3333(double k_28816, double ox_28817, double oy_28818, Value c2_28740, Value l_28798) { Globals& G = *now_; if (missing(ox_28817)) ox_28817 = 0.0; if (missing(oy_28818)) oy_28818 = 0.0; 
(void)({ const Value t55853 = c2_28740; invoke(t55853, NM(159), SITE(35059), nullptr, uint32_t(0)); });
for (Walk t55854(l_28798); t55854.next();) { const Value t55855 = listOf(t55854.now()); Value x_28819 = element(t55855, 0.0); Value y_28820 = element(t55855, 1.0); Value rx_28821 = element(t55855, 2.0); Value ry_28822 = element(t55855, 3.0);
{
(void)({ const Value t55856 = c2_28740; ({ const Value t55857[] = {({ Value t55858 = add(x_28819, Value((ox_28817 * num(rx_28821)))); add(t55858, Value((num(rx_28821) * k_28816))); }), add(y_28820, Value((oy_28818 * num(ry_28822))))}; invoke(t55856, NM(166), SITE(35060), t55857, uint32_t(2)); }); });
(void)({ const Value t55859 = c2_28740; ({ const Value t55860[] = {add(x_28819, Value((ox_28817 * num(rx_28821)))), add(y_28820, Value((oy_28818 * num(ry_28822)))), Value((num(rx_28821) * k_28816)), Value((num(ry_28822) * k_28816)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t55859, NM(160), SITE(35061), t55860, uint32_t(7)); }); });
}
}
return undefined;
}
// door4 93561
Value f3371(double x_29072, double y_29073, Value P14_29048, Value dark5_29059, Value warm15_29061, Value L3_29054, Value K_29047) { Globals& G = *now_; if (missing(y_29073)) y_29073 = 0.0; 
(void)({ const Value t56349 = P14_29048; ({ const Value t56350[] = {Value((x_29072 - 1.2)), Value(y_29073), Value(2.4), Value(2.9), dark5_29059}; invoke(t56349, NM(82), SITE(35381), t56350, uint32_t(5)); }); });
(void)({ const Value t56351 = P14_29048; ({ const Value t56352[] = {Value((x_29072 - 0.8)), Value((y_29073 + 0.1)), Value(1.6), Value(2.4), warm15_29061}; invoke(t56351, NM(82), SITE(35382), t56352, uint32_t(5)); }); });
if (less(get(L3_29054, NM(203), SITE(35383)), Value(0.02), 1)) {
(void)({ const Value t56353[] = {K_29047, ({ const Value t56354 = P14_29048; ({ const Value t56355[] = {Value(x_29072)}; invoke(t56354, NM(83), SITE(35384), t56355, uint32_t(1)); }); }), ({ const Value t56356 = P14_29048; ({ const Value t56357[] = {Value((y_29073 + 1.6))}; invoke(t56356, NM(241), SITE(35385), t56357, uint32_t(1)); }); }), Value((3.4 * num(get(P14_29048, NM(235), SITE(35386))))), G.WARM21_2886, Value((0.5 * num(get(L3_29054, NM(203), SITE(35387)))))}; call(G.glow2_2239, undefined, t56353, uint32_t(6)); });
}
return undefined;
}
// at14 94405
double f3380(double i_29137, double n3_29133, double R3_29132) { 
double q2_29138 = (((i_29137 / n3_29133) * 2.0) - 1.0);
return ((Jsign(q2_29138) * Jpow(std::fabs(q2_29138), 1.9)) * R3_29132);
}
// function 94429
Value w3381(const Call& c) { (void)c;   const Value c2_29097 = c.fn->held_()[0]; const Value x_29108 = c.fn->held_()[1]; const double u_29109 = num(c.fn->held_()[2]); const Value far7_29104 = c.fn->held_()[3]; const Value base10_29112 = c.fn->held_()[4];  Value r_29146 = c[0]; Value i_29147 = c[1]; 
return ({ const Value t56530 = c2_29097; const Value t56531 = element(t56530, (truthy(i_29147) ? TX(102) : TX(103))); ({ const Value t56532[] = {add(x_29108, Value((num(r_29146) * u_29109))), Value((f3377((f3378(r_29146, far7_29104) - 380.0), base10_29112, u_29109) - 0.3))}; call(t56531, t56530, t56532, uint32_t(2)); }); });
}
// wob 94593
double f3394(Value i_29279, Value sd_29243, Value n3_29226, Value i0_29228, Value dx_29231, Value z_29227) { Globals& G = *now_; 
return (0.35 * num(({ const Value t56765[] = {sd_29243, add(Value(3510.0), n3_29226), Value(({ double t56766 = (num(add(i0_29228, i_29279)) * num(dx_29231)); (t56766 / (30.0 + (num(z_29227) * 0.1))); }))}; call(G.noise_225, undefined, t56765, uint32_t(3)); })));
}
// function 95918
Value w3527(const Call& c) { (void)c;     Value q3_30267 = c[0]; 
return Value(((equal(get(q3_30267, NM(91), SITE(36830)), TX(1911)) || equal(get(q3_30267, NM(91), SITE(36831)), TX(2207))) ? 1.0 : 0.0));
}
// function 96530
Value w3577(const Call& c) { (void)c;     Value __30598 = c[0]; Value e_30599 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_30599) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_30599) * 3.0))), Value(9.5)})});
}
// bounds 100790
Value f3645(Value c2_31188, double W8_31189, double H6_31190, double least_31191) { if (missing(least_31191)) least_31191 = 24.0; 
Value d_31192 = ({ const Value t61769[] = {get(get(({ const Value t61770 = c2_31188; ({ const Value t61771[] = {Value(0.0), Value(0.0), Value(W8_31189), Value(H6_31190)}; invoke(t61770, NM(1040), SITE(38132), t61771, uint32_t(4)); }); }), NM(629), SITE(38133)), NM(1661), SITE(38134))}; construct(global(NM(1662), SITE(38135)), t61769, uint32_t(1)); });
double x02_31193 = W8_31189; double x12_31194 = (-1.0); double y02_31195 = H6_31190; double y12_31196 = (-1.0);
{ double y_31197 = 0.0;
for (; (y_31197 < H6_31190); (y_31197 = (y_31197 + 1.0))) {
{ double x_31198 = 0.0; double i_31199 = (y_31197 * W8_31189);
for (; (x_31198 < W8_31189); (x_31198 = (x_31198 + 1.0)), (i_31199 = (i_31199 + 1.0))) {
if ((double(u32(num(element(d_31192, i_31199))) >> (u32(24.0) & 31)) > least_31191)) {
{
if (({ double t61774 = x_31198; (t61774 < x02_31193); })) {
(void)(x02_31193 = x_31198);
}
if (({ double t61775 = x_31198; (t61775 > x12_31194); })) {
(void)(x12_31194 = x_31198);
}
if (({ double t61776 = y_31197; (t61776 < y02_31195); })) {
(void)(y02_31195 = y_31197);
}
if (({ double t61777 = y_31197; (t61777 > y12_31196); })) {
(void)(y12_31196 = y_31197);
}
}
}
} }
} }
return ((x12_31194 < 0.0) ? null : listed({Value(x02_31193), Value(y02_31195), Value(x12_31194), Value(y12_31196)}));
}
// leaf4 100853
Value f3649(Value q2_31256) { 
return ({ const Value t61868 = ({ const Value t61865 = ({ const Value t61863 = q2_31256; !truthy(t61863) ? t61863 : Value(({ Value t61862 = element(q2_31256, 1.0); less(t61862, Value((num(element(q2_31256, 0.0)) * 1.12)), 1); })); }); !truthy(t61865) ? t61865 : Value(({ Value t61864 = element(q2_31256, 1.0); less(t61864, Value((num(element(q2_31256, 2.0)) * 1.3)), 1); })); }); !truthy(t61868) ? t61868 : Value(less(({ Value t61867 = ({ Value t61866 = element(q2_31256, 0.0); add(t61866, element(q2_31256, 1.0)); }); add(t61867, element(q2_31256, 2.0)); }), Value(330.0), 0)); });
}
// sh3 101070
Value f3682(Value c2_31484, double k_31485) { 
return listed({Value((num(element(c2_31484, 0.0)) * k_31485)), Value((num(element(c2_31484, 1.0)) * k_31485)), Value((num(element(c2_31484, 2.0)) * k_31485))});
}
// box10 101081
Value f3688(Value a0_31528, Value a1_31529, double b0_31530, double b1_31531, Value H7_31532, Value R4_31533, Value wall5_31534, Value roof5_31535, Value flat10_31536, Value snow2_31481, Box* y02_31509, Value out10_31472, Value L3_31471, Value wood4_31505, Value sc_31470, Value q2_31495, Value v_31507, Value side7_31486, double X_31491) { Globals& G = *now_; 
Value top2_31537 = ({ const Value t62178 = snow2_31481; truthy(t62178) ? t62178 : roof5_31535; }); double m3_31538 = (num(add(a0_31528, a1_31529)) / 2.0); double d_31539 = ((b0_31530 + b1_31531) / 2.0);
{
Value F7_31543 = listed({f3685(a0_31528, Value(b0_31530), sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491), f3685(Value(m3_31538), Value(b0_31530), sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491), f3685(a1_31529, Value(b0_31530), sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491)}); Value B12_31544 = listed({f3685(a0_31528, Value(b1_31531), sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491), f3685(Value(m3_31538), Value(b1_31531), sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491), f3685(a1_31529, Value(b1_31531), sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491)});
(void)(y02_31509->v = Value(({ double t62184 = (num(({ const Value t62179 = global(NM(14), SITE(38341)); ({ Arr* t62180 = array(1); spread(t62180, F7_31543); const Value t62180r = invoke(t62179, NM(288), SITE(38342), t62180->a, uint32_t(t62180->n)); keep(t62180); t62180r; }); })) - 0.15); Jmax(t62184, ({ Value t62183 = ({ const Value t62181 = global(NM(14), SITE(38343)); ({ Arr* t62182 = array(1); spread(t62182, B12_31544); const Value t62182r = invoke(t62181, NM(288), SITE(38344), t62182->a, uint32_t(t62182->n)); keep(t62182); t62182r; }); }); (num(t62183) - (num(H7_31532) * 0.5)); })); })));
}
Value under12_31540 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f3689(a0_31528, b0_31530, a1_31529, b0_31530, 0.92, wall5_31534, under12_31540, out10_31472, L3_31471, y02_31509, sc_31470, q2_31495, v_31507, side7_31486, X_31491);
(void)f3689(a0_31528, b1_31531, a0_31528, b0_31530, 0.76, wall5_31534, under12_31540, out10_31472, L3_31471, y02_31509, sc_31470, q2_31495, v_31507, side7_31486, X_31491);
(void)f3689(a1_31529, b0_31530, a1_31529, b1_31531, 0.7, wall5_31534, under12_31540, out10_31472, L3_31471, y02_31509, sc_31470, q2_31495, v_31507, side7_31486, X_31491);
(void)f3689(a1_31529, b1_31531, a0_31528, b1_31531, 0.66, wall5_31534, under12_31540, out10_31472, L3_31471, y02_31509, sc_31470, q2_31495, v_31507, side7_31486, X_31491);
(void)({ const Value t62185 = L3_31471; ({ const Value t62186[] = {f3686(a0_31528, b0_31530, Value(0.25), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a1_31529, b0_31530, Value(0.25), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a1_31529, b0_31530, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a0_31528, b0_31530, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3682(wall5_31534, 0.92), Value(3.0)}; invoke(t62185, NM(1625), SITE(38345), t62186, uint32_t(6)); }); });
(void)({ const Value t62187 = L3_31471; ({ const Value t62188[] = {f3686(a0_31528, b1_31531, Value(0.25), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a0_31528, b0_31530, Value(0.25), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a0_31528, b0_31530, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a0_31528, b1_31531, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3682(wall5_31534, 0.76), Value(3.0)}; invoke(t62187, NM(1625), SITE(38346), t62188, uint32_t(6)); }); });
(void)({ const Value t62189 = L3_31471; ({ const Value t62190[] = {f3686(a1_31529, b0_31530, Value(0.25), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a1_31529, b1_31531, Value(0.25), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a1_31529, b1_31531, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a1_31529, b0_31530, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3682(wall5_31534, 0.7), Value(3.0)}; invoke(t62189, NM(1625), SITE(38347), t62190, uint32_t(6)); }); });
if (truthy(flat10_31536)) {
{
(void)({ const Value t62191 = L3_31471; ({ const Value t62192[] = {({ double t62193 = (num(a0_31528) - 0.5); f3686(Value(t62193), (b0_31530 - 0.5), Value((num(H7_31532) - 0.1)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ Value t62194 = add(a1_31529, Value(0.5)); f3686(t62194, (b0_31530 - 0.5), Value((num(H7_31532) - 0.1)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ double t62195 = (num(a1_31529) - 0.6); f3686(Value(t62195), d_31539, add(H7_31532, R4_31533), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ Value t62196 = add(a0_31528, Value(0.6)); f3686(t62196, d_31539, add(H7_31532, R4_31533), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), f3682(top2_31537, 1.0), Value(3.0)}; invoke(t62191, NM(1625), SITE(38348), t62192, uint32_t(6)); }); });
(void)({ const Value t62197 = L3_31471; ({ const Value t62198[] = {f3686(Value((num(a0_31528) - 0.5)), b1_31531, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), ({ double t62199 = (num(a0_31528) - 0.5); f3686(Value(t62199), (b0_31530 - 0.5), Value((num(H7_31532) - 0.1)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ Value t62200 = add(a0_31528, Value(0.6)); f3686(t62200, d_31539, add(H7_31532, R4_31533), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ Value t62201 = add(a0_31528, Value(0.6)); f3686(t62201, d_31539, add(H7_31532, R4_31533), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), f3682(top2_31537, 0.84), Value(3.0)}; invoke(t62197, NM(1625), SITE(38349), t62198, uint32_t(6)); }); });
(void)({ const Value t62202 = L3_31471; ({ const Value t62203[] = {({ Value t62204 = add(a1_31529, Value(0.5)); f3686(t62204, (b0_31530 - 0.5), Value((num(H7_31532) - 0.1)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), f3686(add(a1_31529, Value(0.5)), b1_31531, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), ({ double t62205 = (num(a1_31529) - 0.6); f3686(Value(t62205), d_31539, add(H7_31532, R4_31533), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ double t62206 = (num(a1_31529) - 0.6); f3686(Value(t62206), d_31539, add(H7_31532, R4_31533), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), f3682(top2_31537, 0.8), Value(3.0)}; invoke(t62202, NM(1625), SITE(38350), t62203, uint32_t(6)); }); });
}
} else {
{
Value g_31556 = f3682(({ const Value t62207 = wood4_31505; truthy(t62207) ? t62207 : wall5_31534; }), 0.9);
(void)({ const Value t62208 = L3_31471; ({ const Value t62209[] = {f3686(a0_31528, b0_31530, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a1_31529, b0_31530, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(Value(m3_31538), b0_31530, add(H7_31532, R4_31533), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(Value(m3_31538), b0_31530, add(H7_31532, R4_31533), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), g_31556, Value(3.0)}; invoke(t62208, NM(1625), SITE(38351), t62209, uint32_t(6)); }); });
if (truthy(wood4_31505)) {
(void)({ const Value t62210 = L3_31471; ({ const Value t62211[] = {f3686(a0_31528, (b0_31530 - 0.05), Value((num(H7_31532) * 0.45)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a1_31529, (b0_31530 - 0.05), Value((num(H7_31532) * 0.45)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a1_31529, (b0_31530 - 0.05), H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a0_31528, (b0_31530 - 0.05), H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), g_31556, Value(3.0)}; invoke(t62210, NM(1625), SITE(38352), t62211, uint32_t(6)); }); });
}
(void)({ const Value t62212 = L3_31471; ({ const Value t62213[] = {({ double t62214 = (num(a0_31528) - 0.6); f3686(Value(t62214), b1_31531, Value((num(H7_31532) - 0.5)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ double t62215 = (num(a0_31528) - 0.6); f3686(Value(t62215), (b0_31530 - 0.7), Value((num(H7_31532) - 0.5)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), f3686(Value(m3_31538), (b0_31530 - 0.7), add(add(H7_31532, R4_31533), Value(0.2)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(Value(m3_31538), b1_31531, add(add(H7_31532, R4_31533), Value(0.2)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3682(top2_31537, 0.98), Value(3.0)}; invoke(t62212, NM(1625), SITE(38353), t62213, uint32_t(6)); }); });
(void)({ const Value t62216 = L3_31471; ({ const Value t62217[] = {({ Value t62218 = add(a1_31529, Value(0.6)); f3686(t62218, (b0_31530 - 0.7), Value((num(H7_31532) - 0.5)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ Value t62219 = add(a1_31529, Value(0.6)); f3686(t62219, b1_31531, Value((num(H7_31532) - 0.5)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), f3686(Value(m3_31538), b1_31531, add(add(H7_31532, R4_31533), Value(0.2)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(Value(m3_31538), (b0_31530 - 0.7), add(add(H7_31532, R4_31533), Value(0.2)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3682(top2_31537, 0.86), Value(3.0)}; invoke(t62216, NM(1625), SITE(38354), t62217, uint32_t(6)); }); });
}
}
double N8_31542 = Jmax(1.0, Jround(((num(a1_31529) - num(a0_31528)) / 3.4)));
{ double f3_31557 = 0.0;
for (; ({ double t62221 = f3_31557; (t62221 < (less(H7_31532, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_31557 = (f3_31557 + 1.0))) {
{ double e_31558 = 0.0;
for (; (e_31558 < N8_31542); (e_31558 = (e_31558 + 1.0))) {
{
Value c2_31559 = ({ const Value t62223[] = {a0_31528, a1_31529, Value(((e_31558 + 0.5) / N8_31542))}; call(G.mix3_221, undefined, t62223, uint32_t(3)); });
(void)({ const Value t62224 = L3_31471; ({ const Value t62225[] = {({ double t62226 = (num(c2_31559) - 0.5); f3686(Value(t62226), (b0_31530 - 0.08), Value((1.0 + (f3_31557 * 2.7))), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ Value t62227 = add(c2_31559, Value(0.5)); f3686(t62227, (b0_31530 - 0.08), Value((1.0 + (f3_31557 * 2.7))), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ Value t62228 = add(c2_31559, Value(0.5)); f3686(t62228, (b0_31530 - 0.08), Value((2.2 + (f3_31557 * 2.7))), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ double t62229 = (num(c2_31559) - 0.5); f3686(Value(t62229), (b0_31530 - 0.08), Value((2.2 + (f3_31557 * 2.7))), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t62224, NM(1625), SITE(38355), t62225, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// wx 101969
double f3740(Value s2_31938, Value t_31881, Value K_31885) { 
return ({ double t63272 = Jmod((num(s2_31938) - num(get(t_31881, NM(77), SITE(38838)))), 3600.0); (t63272 + (truthy(get(K_31885, NM(65), SITE(38839))) ? 10000.0 : 1.0)); });
}
// sheet2 102703
Value f3814(Value c2_32582, double w_32583, Value tone3_32584, Value set7_32585) { Globals& G = *now_; if (missing(set7_32585)) set7_32585 = null; 
{ double n3_32586 = 0.0;
for (; ({ double t63743 = n3_32586; (t63743 < G.FANS_3283); }); (n3_32586 = (n3_32586 + 1.0))) {
{ double f3_32587 = 0.0;
for (; ({ double t63745 = f3_32587; (t63745 < G.FRAMES_3284); }); (f3_32587 = (f3_32587 + 1.0))) {
{
(void)({ const Value t63746 = c2_32582; invoke(t63746, NM(31), SITE(39109), nullptr, uint32_t(0)); });
(void)({ const Value t63747 = c2_32582; ({ const Value t63748[] = {Value((w_32583 / num(element(G.CELL12_3285, 0.0)))), Value(0.0), Value(0.0), Value(((-w_32583) / num(element(G.CELL12_3285, 0.0)))), Value(((n3_32586 + 0.5) * w_32583)), Value(((((f3_32587 + 1.0) * 2.0) * w_32583) - (w_32583 * 0.02)))}; invoke(t63747, NM(1039), SITE(39110), t63748, uint32_t(6)); }); });
(void)({ const Value t63749 = c2_32582; invoke(t63749, NM(159), SITE(39111), nullptr, uint32_t(0)); });
(void)({ const Value t63750 = c2_32582; ({ const Value t63751[] = {Value((((-num(element(G.CELL12_3285, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL12_3285, 0.0)) - 0.024)), Value((num(element(G.CELL12_3285, 1.0)) - 0.012))}; invoke(t63750, NM(214), SITE(39112), t63751, uint32_t(4)); }); });
(void)({ const Value t63752 = c2_32582; invoke(t63752, NM(290), SITE(39113), nullptr, uint32_t(0)); });
(void)({ double t63753 = n3_32586; f3798(c2_32582, t63753, f3_32587, tone3_32584, set7_32585); });
(void)({ const Value t63754 = c2_32582; invoke(t63754, NM(38), SITE(39114), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 107520
Value w3957(const Call& c) { (void)c;     Value q2_33574 = c[0]; 
return element(q2_33574, 0.0);
}
// U2 107526
Value f3959(Value x_33577, Value y_33578, Value card3_33558, double W8_33567, double T4_33568) { 
return listed({Value(((num(x_33577) - num(get(card3_33558, NM(222), SITE(40612)))) / W8_33567)), Value(((num(get(card3_33558, NM(225), SITE(40613))) - num(y_33578)) / T4_33568))});
}
Value w3959(const Call& c) { (void)c; const Value card3_33558 = c.fn->held_()[0]; const double W8_33567 = num(c.fn->held_()[1]); const double T4_33568 = num(c.fn->held_()[2]); return Value(f3959(c[0], c[1], card3_33558, W8_33567, T4_33568)); }
// function 107679
Value w4004(const Call& c) { (void)c;     Value a2_33829 = c[0]; Value b_33830 = c[1]; 
return Value((num(a2_33829) - num(b_33830)));
}
// r4 107733
Value f4020(double k_33902, Value s2_33579, Value sx_33892) { Globals& G = *now_; 
return ({ const Value t66183[] = {add(get(s2_33579, NM(115), SITE(40801)), Value(k_33902)), Value(({ double t66184 = Jround((num(get(s2_33579, NM(4), SITE(40802))) * 9.0)); (t66184 + (less(sx_33892, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_224, undefined, t66183, uint32_t(2)); });
}
// Y 109055
double f4144(Value y_34672, Value d_34673, Value V3_34652) { 
return ({ double t67467 = ({ Value t67465 = get(V3_34652, NM(8), SITE(41829)); (num(t67465) - ({ Value t67464 = get(V3_34652, NM(645), SITE(41830)); (num(t67464) * (1.0 - f4143(d_34673))); })); }); (t67467 - ({ double t67466 = (num(y_34672) * num(get(V3_34652, NM(235), SITE(41831)))); (t67466 * f4143(d_34673)); })); });
}
// function 109483
Value w4177(const Call& c) { (void)c;   const Value S37_34771 = c.fn->held_()[0]; const Value out10_34755 = c.fn->held_()[1]; Box* n3_34798 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_34797 = c.fn->held_()[3]; const double a2_34758 = num(c.fn->held_()[4]); const Value b_34759 = c.fn->held_()[5]; const Value cache2_34760 = c.fn->held_()[6]; const Value sc_34753 = c.fn->held_()[7]; const Value S03_34757 = c.fn->held_()[8];  Value e_34823 = c[0]; Value i_34824 = c[1]; 
if (truthy(({ const bool t68020 = f4188(get(e_34823, NM(83), SITE(42074)), a2_34758, b_34759); !t68020 ? Value(t68020) : ({ const Value t68019 = ({ const bool t68018 = !truthy(get(e_34823, NM(1133), SITE(42075))); t68018 ? Value(t68018) : get(S37_34771, NM(249), SITE(42076)); }); truthy(t68019) ? t68019 : Value((Jmod(num(i_34824), 2.0) == 0.0)); }); }))) {
(void)({ const Value t68021 = get(out10_34755, NM(258), SITE(42077)); ({ const Value t68022[] = {({ Obj* t68023 = object(7); t68023->put(NM(221), ({ Value t68024 = get(e_34823, NM(83), SITE(42078)); Value t68025 = f4172(get(e_34823, NM(217), SITE(42079)), s2_34797); f4186(t68024, t68025, get(e_34823, NM(8), SITE(42080)), out10_34755, cache2_34760, sc_34753, S03_34757); })); t68023->put(NM(126), get(e_34823, NM(126), SITE(42081))); t68023->put(NM(128), get(e_34823, NM(128), SITE(42082))); t68023->put(NM(95), get(e_34823, NM(95), SITE(42083))); t68023->put(NM(193), add(Value((num(n3_34798->v) * 2.0)), s2_34797)); copyInto(t68023, get(e_34823, NM(1614), SITE(42084))); copyInto(t68023, (truthy(get(e_34823, NM(1676), SITE(42088))) ? made(SHAPE(618), {({ Value t68027 = get(e_34823, NM(83), SITE(42085)); f4186(t68027, f4172(Value(({ Value t68026 = get(e_34823, NM(217), SITE(42086)); (num(t68026) - num(get(e_34823, NM(1676), SITE(42087)))); })), s2_34797), Value(0.05), out10_34755, cache2_34760, sc_34753, S03_34757); })}) : Value(object()))); Value{t68023}; })}; invoke(t68021, NM(2), SITE(42089), t68022, uint32_t(1)); }); });
}
return undefined;
}
// function 110206
Value w4276(const Call& c) { (void)c;   const double z_35497 = num(c.fn->held_()[0]);  Value d_35502 = c[0]; 
return Value(less(add(d_35502, Value(60.0)), Value(z_35497), 1));
}
// r 110282
Value f4306(double e_35679, Value sd_35567, bool swamp2_35671, Value n3_35670, double j_35673) { Globals& G = *now_; 
return ({ const Value t69156[] = {sd_35567, Value((((swamp2_35671 ? 1750.0 : 1730.0) + e_35679) + (num(n3_35670) * 7.0))), Value(j_35673)}; call(G.hash_224, undefined, t69156, uint32_t(3)); });
}
// of3 113482
Value f4471(Value l_36546, Value base10_36337) { 
return Value(function(w4472, "", 1, {base10_36337, l_36546}, 2));
}
// top 113800
Value w4538(const Call& c) { (void)c;   const Value Ol_36111 = c.fn->held_()[0]; const double h4_36102 = num(c.fn->held_()[1]); const Value len2_36103 = c.fn->held_()[2];  Value z_37018 = c[0]; 
return (truthy(Ol_36111) ? f4404(z_37018, Ol_36111, len2_36103) : Value(h4_36102));
}
// doors3 116074
Value f4586(Value P14_37195, double x_37196, double y02_37197, double y12_37198, Value o_37199) { Globals& G = *now_; if (missing(o_37199)) o_37199 = Value(object()); 
(void)({ const Value t71619 = P14_37195; ({ const Value t71620[] = {({ const Value t71621[] = {Value((-x_37196)), Value(y02_37197), Value(x_37196), Value(y12_37198), Value(1.5)}; call(G.bx_3625, undefined, t71621, uint32_t(5)); }), Value(1.2), TX(2510), Value(0.8)}; invoke(t71619, NM(183), SITE(44148), t71620, uint32_t(4)); }); });
(void)({ const Value t71622 = P14_37195; ({ const Value t71623[] = {glue({TX(2527), Value(y02_37197), TX(2530), Value(y12_37198)}), Value(1.6), TX(1424), Value(0.85)}; invoke(t71622, NM(183), SITE(44149), t71623, uint32_t(4)); }); });
Value n3_37200 = ({ const Value t71624 = get(o_37199, NM(1816), SITE(44150)); !t71624.none() ? t71624 : Value(4.0); });
{ double i_37201 = 0.0;
for (; less(Value(i_37201), n3_37200, 0); (i_37201 = (i_37201 + 1.0))) {
{
Value y_37202 = ({ const Value t71626[] = {Value((y02_37197 + 14.0)), Value((y12_37198 - 20.0)), Value(({ double t71627 = i_37201; (t71627 / (num(n3_37200) - 1.0)); }))}; call(G.I_3623, undefined, t71626, uint32_t(3)); });
(void)({ const Value t71628 = P14_37195; ({ const Value t71629[] = {({ const Value t71630[] = {Value((x_37196 - 15.0)), y_37202, Value((x_37196 + 2.0)), add(y_37202, Value(5.4)), Value(1.0)}; call(G.bx_3625, undefined, t71630, uint32_t(5)); }), TX(2531)}; invoke(t71628, NM(96), SITE(44151), t71629, uint32_t(2)); }); });
(void)({ const Value t71631 = P14_37195; ({ const Value t71632[] = {glue({TX(1643), Value((x_37196 - 15.0)), TX(1), ({ const Value t71633[] = {y_37202}; call(G.N4_3622, undefined, t71633, uint32_t(1)); }), TX(2502), Value((x_37196 + 1.0)), TX(1), ({ const Value t71634[] = {y_37202}; call(G.N4_3622, undefined, t71634, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.6)}; invoke(t71631, NM(1804), SITE(44152), t71632, uint32_t(4)); }); });
}
} }
for (Walk t71635(({ const Value t71636 = get(o_37199, NM(1817), SITE(44153)); truthy(t71636) ? t71636 : listed({Value(26.0), Value(66.0)}); })); t71635.next();) { Value r_37203 = t71635.now();
{
double X_37204 = ((x_37196 * num(r_37203)) / 100.0);
(void)({ const Value t71637 = P14_37195; ({ const Value t71638[] = {glue({TX(1643), ({ const Value t71639[] = {Value(X_37204)}; call(G.N4_3622, undefined, t71639, uint32_t(1)); }), TX(1), Value((y02_37197 + 2.0)), TX(2502), ({ const Value t71640[] = {Value(X_37204)}; call(G.N4_3622, undefined, t71640, uint32_t(1)); }), TX(1), Value((y12_37198 - 2.0))}), Value(2.6), TX(2531), Value(1.0)}; invoke(t71637, NM(1804), SITE(44154), t71638, uint32_t(4)); }); });
(void)({ const Value t71641 = P14_37195; ({ const Value t71642[] = {glue({TX(1643), ({ const Value t71643[] = {Value((X_37204 - 0.7))}; call(G.N4_3622, undefined, t71643, uint32_t(1)); }), TX(1), Value((y02_37197 + 2.0)), TX(2502), ({ const Value t71644[] = {Value((X_37204 - 0.7))}; call(G.N4_3622, undefined, t71644, uint32_t(1)); }), TX(1), Value((y12_37198 - 2.0))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t71641, NM(1804), SITE(44155), t71642, uint32_t(4)); }); });
(void)({ const Value t71645 = P14_37195; ({ const Value t71646[] = {glue({TX(1643), ({ const Value t71647[] = {Value((X_37204 + 1.4))}; call(G.N4_3622, undefined, t71647, uint32_t(1)); }), TX(1), Value((y02_37197 + 2.0)), TX(2502), ({ const Value t71648[] = {Value((X_37204 + 1.4))}; call(G.N4_3622, undefined, t71648, uint32_t(1)); }), TX(1), Value((y12_37198 - 2.0))}), Value(0.5), TX(1424), Value(0.5)}; invoke(t71645, NM(1804), SITE(44156), t71646, uint32_t(4)); }); });
for (Walk t71649(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t71649.next();) { Value t_37206 = t71649.now();
(void)({ const Value t71650 = P14_37195; ({ const Value t71651[] = {({ const Value t71652[] = {Value((X_37204 - 3.6)), Value((num(({ const Value t71653[] = {Value(y02_37197), Value(y12_37198), t_37206}; call(G.I_3623, undefined, t71653, uint32_t(3)); })) - 2.6)), Value((X_37204 + 3.6)), add(({ const Value t71654[] = {Value(y02_37197), Value(y12_37198), t_37206}; call(G.I_3623, undefined, t71654, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx_3625, undefined, t71652, uint32_t(5)); }), TX(2531)}; invoke(t71650, NM(96), SITE(44157), t71651, uint32_t(2)); }); });
}
Value h4_37205 = add(Value(y02_37197), ({ const Value t71655 = get(o_37199, NM(642), SITE(44158)); !t71655.none() ? t71655 : Value(34.0); }));
(void)({ const Value t71656 = P14_37195; ({ const Value t71657[] = {glue({TX(1643), ({ const Value t71658[] = {Value(X_37204)}; call(G.N4_3622, undefined, t71658, uint32_t(1)); }), TX(1), h4_37205, TX(2502), ({ const Value t71659[] = {Value((X_37204 - (x_37196 * 0.24)))}; call(G.N4_3622, undefined, t71659, uint32_t(1)); }), TX(1), Value((num(h4_37205) - 2.0))}), Value(3.0), TX(2531), Value(1.0)}; invoke(t71656, NM(1804), SITE(44159), t71657, uint32_t(4)); }); });
(void)({ const Value t71660 = P14_37195; ({ const Value t71661[] = {glue({TX(1643), ({ const Value t71662[] = {Value(X_37204)}; call(G.N4_3622, undefined, t71662, uint32_t(1)); }), TX(1), Value((num(h4_37205) - 1.4)), TX(2502), ({ const Value t71663[] = {Value((X_37204 - (x_37196 * 0.24)))}; call(G.N4_3622, undefined, t71663, uint32_t(1)); }), TX(1), Value((num(h4_37205) - 3.4))}), Value(0.7), TX(1424), Value(0.5)}; invoke(t71660, NM(1804), SITE(44160), t71661, uint32_t(4)); }); });
}
}
return undefined;
}
// run9 118902
Value f4622(double i_37402, Value side7_37403, Value shut3_37393, Value p_37392, Value n3_37394) { 
Value a2_37404 = f4620((i_37402 - 1.0), shut3_37393, p_37392, n3_37394); Value b_37405 = f4620(i_37402, shut3_37393, p_37392, n3_37394); Value c2_37406 = f4620((i_37402 + 1.0), shut3_37393, p_37392, n3_37394);
if (truthy(({ const Value t72321 = ({ const Value t72320 = get(b_37405, NM(1307), SITE(44433)); truthy(t72320) ? t72320 : Value(!truthy(a2_37404)); }); truthy(t72321) ? t72321 : Value(!truthy(c2_37406)); }))) {
return null;
}
double u_37407 = f4621(a2_37404, b_37405); double v_37408 = f4621(b_37405, c2_37406); double x_37409 = (({ Value t72322 = get(c2_37406, NM(7), SITE(44434)); (num(t72322) - num(get(a2_37404, NM(7), SITE(44435)))); }) / (u_37407 + v_37408)); double y_37410 = (({ Value t72323 = get(c2_37406, NM(8), SITE(44436)); (num(t72323) - num(get(a2_37404, NM(8), SITE(44437)))); }) / (u_37407 + v_37408));
return listed({Value(x_37409), Value(y_37410)});
}
// prop 138263
Value f4715(Value c2_38093, Value a2_38094, Value k_38095) { Globals& G = *now_; 
bool left_38096 = (equal(get(a2_38094, NM(57), SITE(45284)), TX(2620)) || equal(get(a2_38094, NM(57), SITE(45285)), TX(1405))); Value x_38097 = (left_38096 ? get(a2_38094, NM(1141), SITE(45286)) : get(a2_38094, NM(1827), SITE(45287))); Value y_38098 = (left_38096 ? get(a2_38094, NM(1142), SITE(45288)) : get(a2_38094, NM(607), SITE(45289))); double d_38099 = ((G.Fc_4252 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t73611 = (less(k_38095, Value(14.0), 0) ? 1.0 : 1.2); set(c2_38093, NM(162), Value(t73611), SITE(45290)); t73611; });
(void)({ const Value t73612 = get(get(a2_38094, NM(91), SITE(45291)), NM(48), SITE(45292)); set(c2_38093, NM(158), t73612, SITE(45293)); t73612; });
(void)({ const Value t73615 = ({ const Value t73614 = ({ Value t73613 = made(SHAPE(677), {TX(366), TX(366), get(get(a2_38094, NM(91), SITE(45294)), NM(143), SITE(45295)), TX(2625), TX(2626), TX(2627), TX(2628)}); element(t73613, get(a2_38094, NM(57), SITE(45296))); }); truthy(t73614) ? t73614 : TX(2629); }); set(c2_38093, NM(25), t73615, SITE(45297)); t73615; });
(void)({ const Value t73616 = c2_38093; invoke(t73616, NM(159), SITE(45298), nullptr, uint32_t(0)); });
if (equal(get(a2_38094, NM(57), SITE(45299)), TX(623))) {
{
(void)({ const Value t73617 = c2_38093; ({ const Value t73618[] = {Value((num(x_38097) - (0.045 * num(k_38095)))), Value((num(y_38098) - (0.1 * num(k_38095)))), Value((0.09 * num(k_38095))), Value((0.11 * num(k_38095)))}; invoke(t73617, NM(214), SITE(45300), t73618, uint32_t(4)); }); });
}
}
if (equal(get(a2_38094, NM(57), SITE(45301)), TX(2630))) {
(void)({ double t73619 = (num(y_38098) - (0.04 * num(k_38095))); f4714(c2_38093, x_38097, t73619, (0.12 * num(k_38095)), 0.3); });
}
if (equal(get(a2_38094, NM(57), SITE(45302)), TX(694))) {
{
double w_38100 = (0.28 * num(k_38095)); double h4_38101 = (0.33 * num(k_38095)); Value t_38102 = add(y_38098, Value((0.05 * num(k_38095))));
(void)({ const Value t73620 = c2_38093; ({ const Value t73621[] = {Value((num(x_38097) - (w_38100 * 0.5))), t_38102, Value(w_38100), Value(h4_38101)}; invoke(t73620, NM(214), SITE(45303), t73621, uint32_t(4)); }); });
(void)({ const Value t73622 = c2_38093; ({ const Value t73623[] = {Value((num(x_38097) - (w_38100 * 0.28))), t_38102}; invoke(t73622, NM(166), SITE(45304), t73623, uint32_t(2)); }); });
(void)({ const Value t73624 = c2_38093; ({ const Value t73625[] = {Value((num(x_38097) - (w_38100 * 0.2))), y_38098}; invoke(t73624, NM(165), SITE(45305), t73625, uint32_t(2)); }); });
(void)({ const Value t73626 = c2_38093; ({ const Value t73627[] = {add(x_38097, Value((w_38100 * 0.2))), y_38098}; invoke(t73626, NM(165), SITE(45306), t73627, uint32_t(2)); }); });
(void)({ const Value t73628 = c2_38093; ({ const Value t73629[] = {add(x_38097, Value((w_38100 * 0.28))), t_38102}; invoke(t73628, NM(165), SITE(45307), t73629, uint32_t(2)); }); });
(void)({ const Value t73630 = c2_38093; ({ const Value t73631[] = {Value((num(x_38097) - (w_38100 * 0.32))), add(t_38102, Value((h4_38101 * 0.22)))}; invoke(t73630, NM(166), SITE(45308), t73631, uint32_t(2)); }); });
(void)({ const Value t73632 = c2_38093; ({ const Value t73633[] = {add(x_38097, Value((w_38100 * 0.32))), add(t_38102, Value((h4_38101 * 0.8)))}; invoke(t73632, NM(165), SITE(45309), t73633, uint32_t(2)); }); });
(void)({ const Value t73634 = c2_38093; ({ const Value t73635[] = {add(x_38097, Value((w_38100 * 0.32))), add(t_38102, Value((h4_38101 * 0.22)))}; invoke(t73634, NM(166), SITE(45310), t73635, uint32_t(2)); }); });
(void)({ const Value t73636 = c2_38093; ({ const Value t73637[] = {Value((num(x_38097) - (w_38100 * 0.32))), add(t_38102, Value((h4_38101 * 0.8)))}; invoke(t73636, NM(165), SITE(45311), t73637, uint32_t(2)); }); });
}
}
if (equal(get(a2_38094, NM(57), SITE(45312)), TX(2620))) {
{
(void)({ const Value t73638 = c2_38093; ({ const Value t73639[] = {x_38097, add(y_38098, Value((0.11 * num(k_38095)))), Value((0.145 * num(k_38095))), Value(0.0), Value(G.TAU62_4198)}; invoke(t73638, NM(175), SITE(45313), t73639, uint32_t(5)); }); });
(void)({ const Value t73640 = c2_38093; ({ const Value t73641[] = {add(x_38097, Value(((d_38099 * 0.02) * num(k_38095)))), add(y_38098, Value((0.06 * num(k_38095))))}; invoke(t73640, NM(166), SITE(45314), t73641, uint32_t(2)); }); });
(void)({ const Value t73642 = c2_38093; ({ const Value t73643[] = {add(x_38097, Value(((d_38099 * 0.14) * num(k_38095)))), add(y_38098, Value((0.07 * num(k_38095))))}; invoke(t73642, NM(165), SITE(45315), t73643, uint32_t(2)); }); });
(void)({ const Value t73644 = c2_38093; ({ const Value t73645[] = {add(x_38097, Value(((d_38099 * 0.02) * num(k_38095)))), add(y_38098, Value((0.15 * num(k_38095))))}; invoke(t73644, NM(166), SITE(45316), t73645, uint32_t(2)); }); });
(void)({ const Value t73646 = c2_38093; ({ const Value t73647[] = {add(x_38097, Value(((d_38099 * 0.14) * num(k_38095)))), add(y_38098, Value((0.14 * num(k_38095))))}; invoke(t73646, NM(165), SITE(45317), t73647, uint32_t(2)); }); });
}
}
if (equal(get(a2_38094, NM(57), SITE(45318)), TX(1405))) {
{
(void)({ const Value t73648 = c2_38093; ({ const Value t73649[] = {x_38097, add(y_38098, Value((0.15 * num(k_38095)))), Value((0.19 * num(k_38095))), Value(0.0), Value(G.TAU62_4198)}; invoke(t73648, NM(175), SITE(45319), t73649, uint32_t(5)); }); });
(void)({ const Value t73650 = c2_38093; ({ const Value t73651[] = {add(x_38097, Value((0.06 * num(k_38095)))), add(y_38098, Value((0.15 * num(k_38095))))}; invoke(t73650, NM(166), SITE(45320), t73651, uint32_t(2)); }); });
(void)({ const Value t73652 = c2_38093; ({ const Value t73653[] = {x_38097, add(y_38098, Value((0.15 * num(k_38095)))), Value((0.06 * num(k_38095))), Value(0.0), Value(G.TAU62_4198)}; invoke(t73652, NM(175), SITE(45321), t73653, uint32_t(5)); }); });
{ double n3_38103 = 0.0;
for (; (n3_38103 < 5.0); (n3_38103 = (n3_38103 + 1.0))) {
{
double e_38104 = ((({ double t73655 = n3_38103; (t73655 * G.TAU62_4198); }) / 5.0) + 0.3);
(void)({ const Value t73656 = c2_38093; ({ const Value t73657[] = {add(x_38097, Value(((std::cos(e_38104) * 0.06) * num(k_38095)))), add(y_38098, Value(((0.15 + (std::sin(e_38104) * 0.06)) * num(k_38095))))}; invoke(t73656, NM(166), SITE(45322), t73657, uint32_t(2)); }); });
(void)({ const Value t73658 = c2_38093; ({ const Value t73659[] = {add(x_38097, Value(((std::cos(e_38104) * 0.17) * num(k_38095)))), add(y_38098, Value(((0.15 + (std::sin(e_38104) * 0.17)) * num(k_38095))))}; invoke(t73658, NM(165), SITE(45323), t73659, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_38094, NM(57), SITE(45324)), TX(2631))) {
{
double X_38105 = (num(x_38097) - ((d_38099 * 0.22) * num(k_38095)));
(void)({ const Value t73660 = c2_38093; ({ const Value t73661[] = {Value((X_38105 - (0.08 * num(k_38095)))), Value((num(y_38098) - (0.02 * num(k_38095)))), Value((0.16 * num(k_38095))), Value((0.44 * num(k_38095))), Value((0.05 * num(k_38095)))}; invoke(t73660, NM(1507), SITE(45325), t73661, uint32_t(5)); }); });
(void)({ const Value t73662 = c2_38093; ({ const Value t73663[] = {Value(X_38105), Value((num(y_38098) - (0.02 * num(k_38095))))}; invoke(t73662, NM(166), SITE(45326), t73663, uint32_t(2)); }); });
(void)({ const Value t73664 = c2_38093; ({ const Value t73665[] = {Value(X_38105), Value((num(y_38098) - (0.08 * num(k_38095))))}; invoke(t73664, NM(165), SITE(45327), t73665, uint32_t(2)); }); });
(void)({ const Value t73666 = c2_38093; ({ const Value t73667[] = {Value((X_38105 + ((d_38099 * 0.1) * num(k_38095)))), Value((num(y_38098) - (0.16 * num(k_38095)))), add(x_38097, Value(((d_38099 * 0.06) * num(k_38095)))), Value((num(y_38098) - (0.02 * num(k_38095))))}; invoke(t73666, NM(212), SITE(45328), t73667, uint32_t(4)); }); });
(void)({ const Value t73668 = c2_38093; ({ const Value t73669[] = {add(x_38097, Value(((d_38099 * 0.22) * num(k_38095)))), Value((num(y_38098) - (0.01 * num(k_38095))))}; invoke(t73668, NM(165), SITE(45329), t73669, uint32_t(2)); }); });
}
}
if (equal(get(a2_38094, NM(57), SITE(45330)), TX(626))) {
{
(void)({ const Value t73670 = c2_38093; ({ const Value t73671[] = {Value((num(x_38097) - ((d_38099 * 0.3) * num(k_38095)))), Value((num(y_38098) - (0.42 * num(k_38095))))}; invoke(t73670, NM(166), SITE(45331), t73671, uint32_t(2)); }); });
(void)({ const Value t73672 = c2_38093; ({ const Value t73673[] = {add(x_38097, Value(((d_38099 * 0.34) * num(k_38095)))), add(y_38098, Value((0.5 * num(k_38095))))}; invoke(t73672, NM(165), SITE(45332), t73673, uint32_t(2)); }); });
(void)({ const Value t73674 = c2_38093; ({ const Value t73675[] = {add(x_38097, Value(((d_38099 * 0.14) * num(k_38095)))), add(y_38098, Value((0.55 * num(k_38095))))}; invoke(t73674, NM(166), SITE(45333), t73675, uint32_t(2)); }); });
(void)({ const Value t73676 = c2_38093; ({ const Value t73677[] = {add(x_38097, Value(((d_38099 * 0.54) * num(k_38095)))), add(y_38098, Value((0.55 * num(k_38095))))}; invoke(t73676, NM(165), SITE(45334), t73677, uint32_t(2)); }); });
}
}
if (equal(get(a2_38094, NM(57), SITE(45335)), TX(59))) {
(void)({ const Value t73678 = c2_38093; ({ const Value t73679[] = {Value((num(x_38097) - (0.025 * num(k_38095)))), Value((num(y_38098) - (0.08 * num(k_38095)))), Value((0.05 * num(k_38095))), Value((0.14 * num(k_38095)))}; invoke(t73678, NM(214), SITE(45336), t73679, uint32_t(4)); }); });
}
if (!equal(get(a2_38094, NM(57), SITE(45337)), TX(626))) {
(void)({ const Value t73680 = c2_38093; invoke(t73680, NM(161), SITE(45338), nullptr, uint32_t(0)); });
}
(void)({ const Value t73681 = c2_38093; invoke(t73681, NM(163), SITE(45339), nullptr, uint32_t(0)); });
return undefined;
}
// function 145926
Value w4787(const Call& c) { (void)c;   Box* n3_38472 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_38475 = c[0]; 
return Value((((((num(n3_38472->v) - num(g2_38475)) == 0.0) || ((num(n3_38472->v) - num(g2_38475)) == 3.0)) || ((num(n3_38472->v) - num(g2_38475)) == 4.0)) || ((num(n3_38472->v) - num(g2_38475)) > 5.0)));
}
// function 151408
Value w4849(const Call& c) { (void)c;     Value n3_38782 = c[0]; Value x2_38783 = c[1]; 
return add(n3_38782, get(x2_38783, NM(1957), SITE(46486)));
}
// open11 150979
bool f4860(Value s2_38812, Value k_38813) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_90, k_38813), NM(1644), SITE(46542))) || ({ Value t75089 = get(s2_38812, NM(64), SITE(46543)); less(t75089, Value((12.0 * num(get(element(G.KITS_90, k_38813), NM(1947), SITE(46544))))), 3); }));
}
// week2 152494
Value f4936(Value s2_39030, Box* begin4_38984, Box* ctx_38976, Value D9_38974, Box* CATCH_38979, Box* SPARE_38981, Box* TELL_38980, Box* FIXED_38982, Box* n3_38975) { 
(void)f4932(s2_39030, CATCH_38979, D9_38974, SPARE_38981, TELL_38980, FIXED_38982);
Value x_39031 = f4949(s2_39030, n3_38975, D9_38974);
if (truthy(({ const Value t75636 = ({ const bool t75635 = (less(get(x_39031, NM(115), SITE(47038)), Value(8.0), 3) && less(get(x_39031, NM(115), SITE(47039)), Value(18.0), 0)); !t75635 ? Value(t75635) : get(get(x_39031, NM(181), SITE(47040)), NM(74), SITE(47041)); }); !truthy(t75636) ? t75636 : Value(!truthy(get(get(x_39031, NM(181), SITE(47042)), NM(881), SITE(47043)))); }))) {
{
(void)({ const double t75637 = 1.0; set(get(x_39031, NM(181), SITE(47044)), NM(881), Value(t75637), SITE(47045)); t75637; });
(void)({ const Value t75638 = D9_38974; ({ const Value t75639[] = {s2_39030, TX(2984)}; invoke(t75638, NM(476), SITE(47046), t75639, uint32_t(2)); }); });
}
}
return undefined;
}
Value w4936(const Call& c) { (void)c; Box* begin4_38984 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38974 = c.fn->held_()[2]; Box* CATCH_38979 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE_38981 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_38980 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_38982 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f4936(c[0], begin4_38984, ctx_38976, D9_38974, CATCH_38979, SPARE_38981, TELL_38980, FIXED_38982, n3_38975)); }
// finishLadder 155255
Value f5145(Value s2_39779, Value e_39780) { Globals& G = *now_; 
if (truthy(get(e_39780, NM(2122), SITE(49697)))) {
{
(void)({ const Value t78382 = TX(2880); set(e_39780, NM(2149), t78382, SITE(49698)); t78382; });
if (truthy(get(e_39780, NM(2099), SITE(49699)))) {
(void)({ const Value t78383[] = {s2_39779, e_39780, get(e_39780, NM(2099), SITE(49700)), Value(2.0)}; call(G.gain_4823, undefined, t78383, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_39781 = (equal(get(e_39780, NM(1755), SITE(49701)), TX(3333)) || equal(get(e_39780, NM(1755), SITE(49702)), TX(3344)));
if ((!wonIt_39781 && ({ Value t78384 = get(e_39780, NM(2135), SITE(49703)); !equal(t78384, get(e_39780, NM(15), SITE(49704))); }))) {
(void)({ const Value t78385[] = {s2_39779, e_39780, get(e_39780, NM(2099), SITE(49705)), Value(10.0)}; call(G.gain_4823, undefined, t78385, uint32_t(4)); });
}
if (truthy(get(e_39780, NM(2136), SITE(49706)))) {
{
(void)({ const Value t78386 = get(e_39780, NM(2099), SITE(49707)); set(e_39780, NM(2149), t78386, SITE(49708)); t78386; });
(void)({ const Value t78387[] = {s2_39779, e_39780, get(e_39780, NM(2099), SITE(49709)), Value(5.0)}; call(G.gain_4823, undefined, t78387, uint32_t(4)); });
return undefined;
}
}
Value l_39782 = f5106(s2_39779, e_39780, (wonIt_39781 ? TX(2880) : get(e_39780, NM(2099), SITE(49710))));
while (less(lengthOf(l_39782, SITE(49711)), Value(1.0), 1)) {
{
Value next3_39783 = Value(array());
{ double j_39784 = 0.0;
for (; ({ double t78389 = j_39784; less(Value(t78389), lengthOf(l_39782, SITE(49712)), 0); }); (void)(j_39784 = (j_39784 + 2.0))) {
{
Value x_39785 = ({ Value t78390 = l_39782; element(t78390, j_39784); }); Value y_39786 = ({ Value t78391 = l_39782; element(t78391, (j_39784 + 1.0)); }); Value w_39787 = (equal(x_39785, TX(2880)) ? y_39786 : (equal(y_39786, TX(2880)) ? x_39785 : f5110(s2_39779, e_39780, x_39785, y_39786)));
(void)({ const Value t78392[] = {s2_39779, e_39780, w_39787, Value(10.0)}; call(G.gain_4823, undefined, t78392, uint32_t(4)); });
if (((equal(lengthOf(l_39782, SITE(49713)), Value(2.0)) && !equal(x_39785, TX(2880))) && !equal(y_39786, TX(2880)))) {
(void)({ const Value t78393[] = {s2_39779, e_39780, (equal(w_39787, x_39785) ? y_39786 : x_39785), Value(2.0)}; call(G.gain_4823, undefined, t78393, uint32_t(4)); });
}
(void)({ const Value t78394 = next3_39783; ({ const Value t78395[] = {w_39787}; invoke(t78394, NM(2), SITE(49714), t78395, uint32_t(1)); }); });
}
} }
(void)(l_39782 = next3_39783);
}
}
(void)({ const Value t78396 = element(l_39782, 0.0); set(e_39780, NM(2149), t78396, SITE(49715)); t78396; });
(void)({ const Value t78397[] = {s2_39779, e_39780, element(l_39782, 0.0), Value(5.0)}; call(G.gain_4823, undefined, t78397, uint32_t(4)); });
return undefined;
}
// function 156573
Value w5253(const Call& c) { (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p5_40168 = c[0]; 
return f5218(p5_40168, get(s2_40123, NM(2173), SITE(50674)), undefined);
}
// function 157903
Value w5373(const Call& c) { (void)c;     Value p2_40582 = c[0]; 
(void)({ const Value t80435 = p2_40582; ({ const Value t80436[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(3988)}; invoke(t80435, NM(126), SITE(51205), t80436, uint32_t(5)); }); });
(void)({ const Value t80437 = p2_40582; ({ const Value t80438[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(3989)}; invoke(t80437, NM(126), SITE(51206), t80438, uint32_t(5)); }); });
return undefined;
}
// box9 158405
Value f5421(Value c2_40705, Value what_40706) { Globals& G = *now_; 
const Value t80787 = c2_40705; needObject(t80787); Value G16_40707 = get(t80787, NM(425), SITE(51388)); double up6_40708 = 1.62; Value X_40709 = ({ const Value t80788[] = {get(G16_40707, NM(82), SITE(51389)), Value((num(get(G16_40707, NM(128), SITE(51390))) - 1.3)), add(get(G16_40707, NM(128), SITE(51391)), Value(1.3))}; call(G.clamp35_4941, undefined, t80788, uint32_t(3)); }); double y02_40710 = (num(add(Value(up6_40708), get(G16_40707, NM(528), SITE(51392)))) - 0.03); double y12_40711 = 1.0; Value mx_40712 = add(X_40709, Value((({ Value t80789 = get(G16_40707, NM(82), SITE(51393)); less(t80789, get(G16_40707, NM(128), SITE(51394)), 1); }) ? (-0.62) : 0.62))); double dir_40713 = Jsign((num(X_40709) - num(mx_40712))); bool clu_40714 = equal(what_40706, TX(2728));
return made(SHAPE(848), {what_40706, listed({X_40709, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2885), what_40706})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.86), TX(3933), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(204)}), listed({Value(3.92), TX(204)}), listed({Value(4.27), TX(3932)})}), Value(function(w5422, "at", 1, {Value(y02_40710), Value(y12_40711), mx_40712, Value(dir_40713), X_40709, Value(up6_40708), G16_40707, Value(clu_40714)}, 0))});
}
// function 158744
Value w5438(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_40811 = c.fn->held_()[0];  Value p2_40824 = c[0]; 
(void)({ const Value t81042 = p2_40824; ({ const Value t81043[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t81042, NM(314), SITE(51542), t81043, uint32_t(5)); }); });
(void)({ const Value t81044 = p2_40824; ({ const Value t81045[] = {Value(0.0), Value(0.0), Value(0.14), TX(4100), Value(0.0)}; invoke(t81044, NM(112), SITE(51543), t81045, uint32_t(5)); }); });
(void)({ const Value t81046 = p2_40824; ({ const Value t81047[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t81048[] = {up6_40811}; call(G.css11_5019, undefined, t81048, uint32_t(1)); }), Value(0.0)}; invoke(t81046, NM(112), SITE(51544), t81047, uint32_t(5)); }); });
return undefined;
}
// blanket 160260
Value f5562(Value p_41167, Value w_41168, Value h4_41169, Value u_41170, double x_41171, double y_41172, Value t_41173) { Globals& G = *now_; 
Value P14_41174 = listed({listed({Value(((-num(w_41168)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_41168)) - 0.06)), Value((num(h4_41169) * 0.5))}), listed({Value(((-num(w_41168)) + 0.02)), Value((num(h4_41169) * 0.9))}), listed({Value(((-num(w_41168)) * 0.45)), add(h4_41169, Value(0.015))}), listed({Value(0.0), add(h4_41169, Value(0.03))}), listed({Value((num(w_41168) * 0.5)), add(h4_41169, Value(0.01))}), listed({Value((num(w_41168) - 0.02)), Value((num(h4_41169) * 0.88))}), listed({add(w_41168, Value(0.07)), Value((num(h4_41169) * 0.45))}), listed({add(w_41168, Value(0.12)), Value(0.02)}), listed({Value((num(w_41168) * 0.6)), Value(0.05)}), listed({Value((num(w_41168) * 0.2)), Value(0.0)}), listed({Value(((-num(w_41168)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_41168)) * 0.7)), Value(0.01)})}); Value n3_41175 = lengthOf(P14_41174, SITE(52163)); Value Q2_41176 = ({ const Value t82274 = P14_41174; ({ const Value t82275[] = {Value(function(w5563, "", 2, {u_41170, n3_41175, Value(x_41171), t_41173, Value(y_41172)}, 2))}; invoke(t82274, NM(16), SITE(52164), t82275, uint32_t(1)); }); });
(void)({ const Value t82276 = p_41167; ({ const Value t82277[] = {Q2_41176, TX(4360), G.INK13_5082, Value(0.012)}; invoke(t82276, NM(221), SITE(52165), t82277, uint32_t(4)); }); });
if (less(u_41170, Value(0.5), 0)) {
{
(void)({ const Value t82278 = get(p_41167, NM(7), SITE(52166)); invoke(t82278, NM(31), SITE(52167), nullptr, uint32_t(0)); });
(void)({ const Value t82279 = get(p_41167, NM(7), SITE(52168)); const Value t82281 = get(t82279, NM(45), SITE(52169)); const double t82282 = (num(t82281) * (1.0 - (num(u_41170) * 2.0))); set(t82279, NM(45), Value(t82282), SITE(52170)); t82282; });
for (Walk t82283(listed({listed({Value(1.0), Value(7.0), TX(4361)}), listed({Value(0.0), Value(8.0), TX(4068)})})); t82283.next();) { const Value t82284 = listOf(t82283.now()); Value i_41183 = element(t82284, 0.0); Value j_41184 = element(t82284, 1.0); Value c2_41185 = element(t82284, 2.0);
(void)({ const Value t82285 = p_41167; ({ const Value t82286[] = {listed({element(Q2_41176, i_41183), ({ const Value t82287 = element(Q2_41176, (equal(i_41183, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t82288[] = {Value(function(w5564, "", 2, {Q2_41176, i_41183, j_41184}, 2))}; invoke(t82287, NM(16), SITE(52171), t82288, uint32_t(1)); }); }), element(Q2_41176, j_41184)}), c2_41185, Value(0.03)}; invoke(t82285, NM(183), SITE(52172), t82286, uint32_t(3)); }); });
}
for (Walk t82289(listed({Value(3.0), Value(5.0)})); t82289.next();) { Value i_41188 = t82289.now();
(void)({ const Value t82290 = p_41167; ({ const Value t82291[] = {listed({element(Q2_41176, i_41188), listed({Value((num(element(element(Q2_41176, i_41188), 0.0)) * 1.1)), Value((num(element(element(Q2_41176, i_41188), 1.0)) * 0.35))})}), TX(4362), Value(0.02)}; invoke(t82290, NM(183), SITE(52173), t82291, uint32_t(3)); }); });
}
(void)({ const Value t82292 = p_41167; ({ const Value t82293[] = {TX(4363), Value(0.0), Value((num(h4_41169) * 0.3)), Value(0.085), TX(4361), TX(11), Value(600.0)}; invoke(t82292, NM(122), SITE(52174), t82293, uint32_t(7)); }); });
(void)({ const Value t82294 = get(p_41167, NM(7), SITE(52175)); invoke(t82294, NM(38), SITE(52176), nullptr, uint32_t(0)); });
}
}
{ double i_41189 = 0.0;
for (; (i_41189 < 6.0); (i_41189 = (i_41189 + 1.0))) {
(void)({ const Value t82296 = p_41167; ({ const Value t82297[] = {listed({listed({Value(({ double t82298 = (num(element(element(Q2_41176, 8.0), 0.0)) - 0.02); (t82298 - (i_41189 * 0.03)); })), element(element(Q2_41176, 8.0), 1.0)}), listed({Value(({ double t82299 = (num(element(element(Q2_41176, 8.0), 0.0)) - 0.02); (t82299 - (i_41189 * 0.03)); })), Value((num(element(element(Q2_41176, 8.0), 1.0)) - 0.03))})}), TX(4361), Value(0.008)}; invoke(t82296, NM(183), SITE(52177), t82297, uint32_t(3)); }); });
} }
return undefined;
}
// function 160868
Value w5608(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41288 = c.fn->held_()[0]; const Value t0_41279 = c.fn->held_()[1]; const Value G16_41274 = c.fn->held_()[2]; const Value c3_41282 = c.fn->held_()[3]; const double hx7_41285 = num(c.fn->held_()[4]); const double hy2_41286 = num(c.fn->held_()[5]); const Value l_41284 = c.fn->held_()[6]; const Value c22_41281 = c.fn->held_()[7]; const Value d_41272 = c.fn->held_()[8];  Value p_41290 = c[0]; 
if (less(t_41288, add(t0_41279, Value(0.8)), 0)) {
(void)({ const Value t82655[] = {p_41290, G16_41274}; call(G.wiper_5102, undefined, t82655, uint32_t(2)); });
}
if (truthy(({ const Value t82656[] = {t_41288, add(t0_41279, Value(0.9)), c3_41282}; call(G.on6_5084, undefined, t82656, uint32_t(3)); }))) {
(void)({ const Value t82657 = p_41290; ({ const Value t82658[] = {Value(hx7_41285), Value(hy2_41286), Value(function(w5609, "", 1, {l_41284}, 2))}; invoke(t82657, NM(431), SITE(52363), t82658, uint32_t(3)); }); });
}
if (truthy(({ const Value t82660 = ({ const Value t82659[] = {t_41288, c22_41281, c3_41282}; call(G.on6_5084, undefined, t82659, uint32_t(3)); }); !truthy(t82660) ? t82660 : Value(!equal(get(d_41272, NM(135), SITE(52364)), TX(2585))); }))) {
if (equal(get(d_41272, NM(135), SITE(52365)), TX(1285))) { (void)({ const Value t82661[] = {p_41290, get(G16_41274, NM(128), SITE(52366)), Value(1.3)}; call(G.backseat_5113, undefined, t82661, uint32_t(3)); });
 } else { (void)({ const Value t82662[] = {p_41290, get(G16_41274, NM(128), SITE(52367)), Value(1.3), Value(equal(get(d_41272, NM(135), SITE(52368)), TX(4394)))}; call(G.onseat_5112, undefined, t82662, uint32_t(4)); });
 }
}
return undefined;
}
// x 160965
double f5624(Value t_41355) { Globals& G = *now_; 
return ((-9.0) * ({ double t82736 = (1.0 - (num(({ const Value t82734[] = {Value(Jmin(1.0, (num(t_41355) / 4.0)))}; call(G.ease17_5080, undefined, t82734, uint32_t(1)); })) * 0.2)); (t82736 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82735[] = {Value((num(t_41355) / 4.0))}; call(G.clamp38_5079, undefined, t82735, uint32_t(1)); }))), 2.0)))); }));
}
// loses 161061
Value f5658(Value c2_41455, Value d_41456) { 
const Value t82871 = c2_41455; needObject(t82871); Value P14_41457 = get(t82871, NM(633), SITE(52516)); Value G16_41458 = get(t82871, NM(425), SITE(52517)); double t0_41460 = 2.6; double x02_41461 = (num(({ double t82872 = f5659(Value(t0_41460)); add(Value(t82872), get(G16_41458, NM(534), SITE(52518))); })) - 0.3); double len2_41463 = 12.0; Value end_41464 = f5660(Value(99.0), x02_41461, G16_41458, t0_41460);
return made(SHAPE(916), {Value(len2_41463), listed({Value(0.6)}), Value((len2_41463 - 0.2)), Value(function(w5661, "view", 1, {P14_41457, end_41464, G16_41458}, 2)), listed({listed({Value(8.4), TX(4339), TX(4411)})}), listed({listed({Value(t0_41460), TX(1406), Value(5.0), Value(0.3)}), listed({Value((t0_41460 + 0.28)), TX(4405), Value(3.0), Value(0.5)}), listed({Value((t0_41460 + 0.29)), TX(3937), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1127)})}), Value(function(w5662, "at", 1, {G16_41458, P14_41457, Value(t0_41460), d_41456, Value(x02_41461)}, 0))});
}
Value w5658(const Call& c) { (void)c;  return Value(f5658(c[0], c[1])); }
// at 161063
Value w5662(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41458 = c.fn->held_()[0]; const Value P14_41457 = c.fn->held_()[1]; const double t0_41460 = num(c.fn->held_()[2]); const Value d_41456 = c.fn->held_()[3]; const double x02_41461 = num(c.fn->held_()[4]);  Value t_41468 = c[0]; 
double dx_41469 = f5659(t_41468); Value m3_41470 = ({ Value t82879 = listed({listed({Value(0.0), get(G16_41458, NM(128), SITE(52522)), TX(61), made(SHAPE(903), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G16_41458, NM(128), SITE(52523))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G16_41458, NM(534), SITE(52524))) - 0.3)), TX(926), made(SHAPE(917), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G16_41458, NM(534), SITE(52525))) - 0.3)), TX(988), made(SHAPE(917), {Value(1.0), Value((-1.0))})})}); f5320(t_41468, TX(2880), t82879, Value(object())); }); Value h4_41471 = ({ Value t82880 = listed({listed({Value(0.0), add(get(P14_41457, NM(300), SITE(52526)), Value(0.5)), TX(61)}), listed({Value(4.6), add(get(P14_41457, NM(300), SITE(52527)), Value(0.5)), TX(61)}), listed({Value(7.6), add(get(G16_41458, NM(532), SITE(52528)), Value(0.5)), TX(762)})}); f5320(t_41468, TX(4339), t82880, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(918), {made(SHAPE(919), {Value(dx_41469), Value(less(t_41468, Value(5.0), 0)), Value((dx_41469 / num(get(get(G16_41458, NM(359), SITE(52529)), NM(126), SITE(52530))))), Value((dx_41469 / num(get(get(G16_41458, NM(359), SITE(52531)), NM(126), SITE(52532))))), Value(0.0), Value(true), ({ const Value t82881[] = {Value(0.035), Value(G.UP_5107), ({ const Value t82882[] = {t_41468, Value(t0_41460), Value((t0_41460 + 0.25))}; call(G.S19_5083, undefined, t82882, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82881, uint32_t(3)); }), Value((less(t_41468, Value(t0_41460), 0) ? (0.012 * std::sin((num(t_41468) * 40.0))) : 0.0))}), ({ const Value t82883 = listed({(truthy(get(m3_41470, NM(928), SITE(52533))) ? null : m3_41470), h4_41471}); ({ const Value t82884[] = {global(NM(501), SITE(52534))}; invoke(t82883, NM(52), SITE(52535), t82884, uint32_t(1)); }); }), (less(t_41468, Value(t0_41460), 0) ? listed({({ const Value t82885[] = {d_41456, G16_41458, Value(0.035), Value(dx_41469), Value(0.0), made(SHAPE(915), {Value(1.0), t_41468})}; call(G.ghost_5108, undefined, t82885, uint32_t(6)); })}) : listed({({ const Value t82886[] = {d_41456, G16_41458, Value(G.UP_5107), Value(dx_41469), Value(0.0), made(SHAPE(903), {Value(1.0)})}; call(G.ghost_5108, undefined, t82886, uint32_t(6)); })})), (less(t_41468, Value(t0_41460), 0) ? Value(array()) : listed({Value(function(w5663, "", 1, {t_41468, Value(t0_41460), Value(x02_41461), G16_41458}, 2))})), Value(function(w5665, "fx", 2, {t_41468, Value(t0_41460), Value(x02_41461), G16_41458}, 2))});
}
// at 161301
Value w5735(const Call& c) { Globals& G = *now_; (void)c;   const double b_41669 = num(c.fn->held_()[0]); const double a2_41668 = num(c.fn->held_()[1]); const Value from3_41679 = c.fn->held_()[2]; const double go4_41674 = num(c.fn->held_()[3]); const double top2_41675 = num(c.fn->held_()[4]); const Value G16_41667 = c.fn->held_()[5]; const Value x02_41672 = c.fn->held_()[6]; const Value x12_41673 = c.fn->held_()[7]; const Value tall2_41678 = c.fn->held_()[8]; const double m3_41677 = num(c.fn->held_()[9]); const double c2_41670 = num(c.fn->held_()[10]); const double d_41671 = num(c.fn->held_()[11]); const double back5_41680 = num(c.fn->held_()[12]); const double low9_41676 = num(c.fn->held_()[13]);  Value t_41681 = c[0]; 
if (less(t_41681, Value(b_41669), 0)) {
{
Value u2_41684 = ({ const Value t83330[] = {Value(((num(t_41681) - a2_41668) / (b_41669 - a2_41668)))}; call(G.clamp39_5126, undefined, t83330, uint32_t(1)); }); Value x2_41685 = add(from3_41679, Value((go4_41674 * num(u2_41684))));
return made(SHAPE(940), {x2_41685, Value(top2_41675), Value(1.0), (less(t_41681, Value(a2_41668), 0) ? (less(get(G16_41667, NM(428), SITE(52844)), Value(2.1), 1) ? listed({listed({Value((num(x02_41672) - 0.3)), add(x12_41673, Value(0.3)), tall2_41678, add(get(G16_41667, NM(428), SITE(52843)), Value(0.3))})}) : Value(array())) : ({ Arr* t83331 = array(2); spread(t83331, (less(get(G16_41667, NM(428), SITE(52846)), Value(2.1), 1) ? listed({listed({Value((num(x02_41672) - 0.3)), add(x12_41673, Value(0.3)), tall2_41678, add(get(G16_41667, NM(428), SITE(52845)), Value(0.3))})}) : Value(array()))); t83331->push(listed({Value((num(x02_41672) - 0.3)), x2_41685, Value((m3_41677 - 0.08)), tall2_41678})); Value{t83331}; }))});
}
}
Value u_41682 = ({ const Value t83332[] = {Value(((num(t_41681) - c2_41670) / (d_41671 - c2_41670)))}; call(G.clamp39_5126, undefined, t83332, uint32_t(1)); }); double x_41683 = (back5_41680 + (go4_41674 * num(u_41682)));
return made(SHAPE(940), {Value(x_41683), Value(low9_41676), Value(0.0), (less(t_41681, Value(d_41671), 0) ? listed({listed({Value((num(x02_41672) - 0.3)), add(x12_41673, Value(0.3)), Value((m3_41677 - 0.08)), add(get(G16_41667, NM(428), SITE(52847)), Value(0.3))}), listed({Value((num(x02_41672) - 0.3)), Value(x_41683), Value((-0.2)), Value((m3_41677 + 0.06))})}) : null)});
}
// function 173203
Value w6047(const Call& c) { (void)c;   Box* id_42992 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_42990 = c.fn->held_()[1]; Box* box10_42993 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value key7_42991 = c.fn->held_()[3]; const Value set7_42994 = c.fn->held_()[4];  Value e_43002 = c[0]; 
(void)({ const Value t86054 = e_43002; invoke(t86054, NM(2358), SITE(54984), nullptr, uint32_t(0)); });
(void)(id_42992->v = get(e_43002, NM(2359), SITE(54985)));
(void)(box10_42993->v = Value(({ Value t86056 = get(e_43002, NM(2354), SITE(54986)); less(t86056, get(({ const Value t86055 = el2_42990; invoke(t86055, NM(11), SITE(54987), nullptr, uint32_t(0)); }), NM(1869), SITE(54988)), 0); })));
{ try {
(void)({ const Value t86058 = el2_42990; ({ const Value t86059[] = {id_42992->v}; invoke(t86058, NM(2360), SITE(54989), t86059, uint32_t(1)); }); });
}
 catch (Thrown& t86057) { (void)t86057; 
} }
(void)f6046(e_43002, el2_42990, key7_42991, box10_42993, set7_42994);
return undefined;
}
// padSet 175006
Value f6077() { Globals& G = *now_; 
Value c2_43064 = ({ const Value t86488 = G.store4_4336; ({ const Value t86489[] = {TX(93), Value(object())}; invoke(t86488, NM(176), SITE(55436), t86489, uint32_t(2)); }); });
if (truthy(({ const Value t86490 = get(c2_43064, NM(16), SITE(55437)); !truthy(t86490) ? t86490 : Value(isIn(TX(2750), get(c2_43064, NM(16), SITE(55438)))); }))) {
{
(void)eraseName(c2_43064, NM(16));
(void)({ const Value t86491 = G.store4_4336; ({ const Value t86492[] = {TX(93), c2_43064}; invoke(t86491, NM(179), SITE(55439), t86492, uint32_t(2)); }); });
}
}
if ((equal(({ Value t86494; t86494 = ({ const Value t86495 = get(c2_43064, NM(16), SITE(55440)); if (t86495.none()) goto L86493; get(t86495, NM(193), SITE(55441)); }); L86493: t86494; }), TX(4913)) && equal(get(get(c2_43064, NM(16), SITE(55442)), NM(2383), SITE(55443)), TX(4914)))) {
{
(void)({ const Value t86496 = TX(4914); set(get(c2_43064, NM(16), SITE(55444)), NM(193), t86496, SITE(55445)); t86496; });
(void)({ const Value t86497 = TX(4913); set(get(c2_43064, NM(16), SITE(55446)), NM(2383), t86497, SITE(55447)); t86497; });
(void)({ const Value t86498 = G.store4_4336; ({ const Value t86499[] = {TX(93), c2_43064}; invoke(t86498, NM(179), SITE(55448), t86499, uint32_t(2)); }); });
}
}
if ((equal(({ Value t86501; t86501 = ({ const Value t86502 = get(c2_43064, NM(16), SITE(55449)); if (t86502.none()) goto L86500; get(t86502, NM(787), SITE(55450)); }); L86500: t86501; }), TX(4915)) && equal(get(get(c2_43064, NM(16), SITE(55451)), NM(726), SITE(55452)), TX(4916)))) {
{
(void)({ const Value t86503 = TX(4916); set(get(c2_43064, NM(16), SITE(55453)), NM(787), t86503, SITE(55454)); t86503; });
(void)({ const Value t86504 = TX(4915); set(get(c2_43064, NM(16), SITE(55455)), NM(726), t86504, SITE(55456)); t86504; });
(void)({ const Value t86505 = G.store4_4336; ({ const Value t86506[] = {TX(93), c2_43064}; invoke(t86505, NM(179), SITE(55457), t86506, uint32_t(2)); }); });
}
}
if ((equal(({ Value t86508; t86508 = ({ const Value t86509 = get(c2_43064, NM(16), SITE(55458)); if (t86509.none()) goto L86507; get(t86509, NM(726), SITE(55459)); }); L86507: t86508; }), TX(4915)) && equal(get(get(c2_43064, NM(16), SITE(55460)), NM(1700), SITE(55461)), TX(4917)))) {
{
(void)({ const Value t86510 = TX(4917); set(get(c2_43064, NM(16), SITE(55462)), NM(726), t86510, SITE(55463)); t86510; });
(void)({ const Value t86511 = TX(4915); set(get(c2_43064, NM(16), SITE(55464)), NM(1700), t86511, SITE(55465)); t86511; });
(void)({ const Value t86512 = G.store4_4336; ({ const Value t86513[] = {TX(93), c2_43064}; invoke(t86512, NM(179), SITE(55466), t86513, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t86514 = get(c2_43064, NM(16), SITE(55467)); !truthy(t86514) ? t86514 : Value(!equal(get(c2_43064, NM(167), SITE(55468)), Value(2.0))); }))) {
{
Value m3_43067 = get(c2_43064, NM(16), SITE(55469));
if ((equal(get(m3_43067, NM(2382), SITE(55470)), TX(4918)) && !truthy(get(m3_43067, NM(300), SITE(55471))))) {
{
(void)({ const Value t86515 = TX(4918); set(m3_43067, NM(300), t86515, SITE(55472)); t86515; });
(void)({ const Value t86516 = TX(2); set(m3_43067, NM(2382), t86516, SITE(55473)); t86516; });
}
}
if (equal(get(m3_43067, NM(1865), SITE(55474)), TX(4919))) {
{
(void)({ const double t86517 = 3.0; set(c2_43064, NM(2384), Value(t86517), SITE(55475)); t86517; });
for (Walk t86518(listed({TX(4817), TX(4892), TX(4623)})); t86518.next();) { Value a2_43069 = t86518.now();
(void)eraseAt(m3_43067, a2_43069);
}
}
}
Value base10_43068 = ({ const Value t86519[] = {Value(0.0), ({ const Value t86520 = get(c2_43064, NM(2384), SITE(55476)); truthy(t86520) ? t86520 : Value(1.0); })}; call(G.layout3_4552, undefined, t86519, uint32_t(2)); });
(void)({ const Value t86527 = ({ const Value t86521 = global(NM(50), SITE(55477)); ({ const Value t86522[] = {({ const Value t86525 = ({ const Value t86523 = global(NM(50), SITE(55478)); ({ const Value t86524[] = {m3_43067}; invoke(t86523, NM(51), SITE(55479), t86524, uint32_t(1)); }); }); ({ const Value t86526[] = {Value(function(w6078, "", 1, {base10_43068}, 2))}; invoke(t86525, NM(52), SITE(55480), t86526, uint32_t(1)); }); })}; invoke(t86521, NM(1082), SITE(55481), t86522, uint32_t(1)); }); }); set(c2_43064, NM(16), t86527, SITE(55482)); t86527; });
(void)({ const double t86528 = 2.0; set(c2_43064, NM(167), Value(t86528), SITE(55483)); t86528; });
(void)({ const Value t86529 = G.store4_4336; ({ const Value t86530[] = {TX(93), c2_43064}; invoke(t86529, NM(179), SITE(55484), t86530, uint32_t(2)); }); });
}
}
Value own8_43065 = ({ const Value t86531 = get(c2_43064, NM(16), SITE(55485)); truthy(t86531) ? t86531 : Value(object()); }); Value used_43066 = ({ const Value t86534 = ({ const Value t86532 = global(NM(50), SITE(55486)); ({ const Value t86533[] = {own8_43065}; invoke(t86532, NM(1296), SITE(55487), t86533, uint32_t(1)); }); }); ({ const Value t86535[] = {G.codes_4546}; invoke(t86534, NM(472), SITE(55488), t86535, uint32_t(1)); }); });
(void)({ Value t86546 = G.pad2_5848; ({ const Value t86545 = ({ Obj* t86536 = object(1); copyInto(t86536, ({ const Value t86537 = global(NM(50), SITE(55489)); ({ const Value t86538[] = {({ const Value t86543 = ({ const Value t86539 = global(NM(50), SITE(55490)); ({ const Value t86540[] = {({ const Value t86541[] = {get(c2_43064, NM(2385), SITE(55491)), (G.padFeet_5806 = ({ const Value t86542[] = {c2_43064}; call(G.feet2_5807, undefined, t86542, uint32_t(1)); }))}; call(G.layout3_4552, undefined, t86541, uint32_t(2)); })}; invoke(t86539, NM(51), SITE(55492), t86540, uint32_t(1)); }); }); ({ const Value t86544[] = {Value(function(w6079, "", 1, {own8_43065, used_43066}, 2))}; invoke(t86543, NM(16), SITE(55493), t86544, uint32_t(1)); }); })}; invoke(t86537, NM(1082), SITE(55494), t86538, uint32_t(1)); }); })); Value{t86536}; }); set(t86546, NM(16), t86545, SITE(55495)); t86545; }); });
(void)({ Value t86549 = G.pad2_5848; ({ const Value t86548 = ({ const Value t86547 = get(c2_43064, NM(387), SITE(55496)); truthy(t86547) ? t86547 : TX(1442); }); set(t86549, NM(387), t86548, SITE(55497)); t86548; }); });
(void)({ Value t86552 = G.pad2_5848; ({ const Value t86551 = ({ const Value t86550 = get(c2_43064, NM(481), SITE(55498)); !t86550.none() ? t86550 : Value(1.0); }); set(t86552, NM(481), t86551, SITE(55499)); t86551; }); });
(void)f6076();
return undefined;
}
// wander 175459
Value f6087(Value t_43145, double dt_43146) { Globals& G = *now_; 
for (Walk t87104(({ const Value t87105 = G.venue_5824; ({ const Value t87106[] = {t_43145, Value(dt_43146), made(SHAPE(1071), {get(get(get(G.S36_5579, NM(930), SITE(56180)), NM(1432), SITE(56181)), NM(1703), SITE(56182)), Value((equal(get(G.S36_5579, NM(322), SITE(56183)), TX(38)) && less(get(t_43145, NM(2321), SITE(56184)), Value(0.0), 1))), Value(function(w6088, "send", 2, {}, 2))})}; invoke(t87105, NM(2412), SITE(56185), t87106, uint32_t(3)); }); })); t87104.next();) { Value n3_43149 = t87104.now();
{
Value a2_43150 = ({ Value t87108; t87108 = ({ const Value t87109 = get(get(G.venue_5824, NM(1035), SITE(56186)), NM(1976), SITE(56187)); if (t87109.none()) goto L87107; get(t87109, NM(64), SITE(56188)); }); L87107: t87108; });
if (equal(n3_43149, TX(919))) {
(void)({ const Value t87110 = G.pa_5561; ({ const Value t87111[] = {Value(1.0), TX(919)}; invoke(t87110, NM(967), SITE(56189), t87111, uint32_t(2)); }); });
} else {
if (equal(n3_43149, TX(1596))) {
(void)({ const Value t87112 = G.pa_5561; ({ const Value t87113[] = {Value(1.0), TX(1596)}; invoke(t87112, NM(967), SITE(56190), t87113, uint32_t(2)); }); });
} else {
(void)({ const Value t87114 = G.pa_5561; ({ const Value t87115[] = {Value((equal(n3_43149, TX(120)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t87118 = (equal(n3_43149, TX(120)) ? TX(120) : a2_43150); !truthy(t87118) ? t87118 : ({ const Value t87116 = G.pa_5561; ({ const Value t87117[] = {(equal(n3_43149, TX(120)) ? TX(120) : a2_43150)}; invoke(t87116, NM(57), SITE(56191), t87117, uint32_t(1)); }); }); })) ? (equal(n3_43149, TX(120)) ? TX(120) : a2_43150) : TX(5015))}; invoke(t87114, NM(967), SITE(56192), t87115, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// small 28
Value w6114(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_187;
}
// pos 806
double f6215(Value q2_43528, Value lowest_43516, Value top2_43513, Value cw_43482) { Globals& G = *now_; 
return (num(({ const Value t88256[] = {Value(({ double t88257 = (num(q2_43528) - num(lowest_43516)); (t88257 / (num(top2_43513) - num(lowest_43516))); }))}; call(G.clamp_34, undefined, t88256, uint32_t(1)); })) * num(cw_43482));
}
// function 2975
Value w6417(const Call& c) { (void)c;   const Value p_44831 = c.fn->held_()[0];  const Value t91462 = listOf(c[0]); Value c2_44842 = element(t91462, 0.0); Value on13_44843 = element(t91462, 1.0); Value i_44844 = c[1]; 
return ({ const Value t91465 = on13_44843; !truthy(t91465) ? t91465 : ({ const Value t91463 = p_44831; ({ const Value t91464[] = {Value(((-54.0) + (num(i_44844) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_44842}; invoke(t91463, NM(82), SITE(59302), t91464, uint32_t(6)); }); }); });
}
// gone 3887
Value w6455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_45060 = c[0]; Value Y_45061 = c[1]; Value t91876 = c[2]; if (t91876.undef()) t91876 = Value(0.96); Value f3_45062 = t91876; Value t91877 = c[3]; if (t91877.undef()) t91877 = Value(0.0); Value more7_45063 = t91877; 
Value o_45064 = get(self, NM(295), SITE(59544));
return Value((!!truthy(o_45064) && ({ double t91879 = ({ double t91878 = (num(X_45060) - num(element(o_45064, 0.0))); Jhypot(t91878, (num(Y_45061) - num(element(o_45064, 1.0)))); }); less(Value(t91879), add(Value((num(element(o_45064, 2.0)) * num(f3_45062))), more7_45063), 1); })));
}
// labels 4339
Value w6500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45384 = c[0]; Value r_45385 = c[1]; Value h4_45386 = c[2]; Value c2_45387 = c[3]; Value t92444 = c[4]; if (t92444.undef()) t92444 = Value(object()); const Value t92445 = t92444; needObject(t92445); Value t92446 = get(t92445, NM(121), SITE(59937)); if (t92446.undef()) t92446 = Value(object()); Value st4_45388 = t92446; Value red_45389 = get(t92445, NM(1097), SITE(59938)); Value follow2_45390 = get(t92445, NM(2468), SITE(59939)); Value f3_45391 = get(t92445, NM(181), SITE(59940)); Value t92447 = get(t92445, NM(24), SITE(59941)); if (t92447.undef()) t92447 = Value(object()); Value font_45392 = t92447; Value t92448 = get(t92445, NM(100), SITE(59942)); if (t92448.undef()) t92448 = Value(0.0); Value from3_45393 = t92448; Value t92449 = get(t92445, NM(304), SITE(59943)); if (t92449.undef()) t92449 = Value(1.0); Value every_45394 = t92449; Value t92450 = get(t92445, NM(504), SITE(59944)); if (t92450.undef()) t92450 = Value(INFINITY); Value to_45395 = t92450; 
double n3_45396 = ({ double t92452 = ({ Value t92451 = get(S37_45384, NM(288), SITE(59945)); (num(t92451) / num(get(S37_45384, NM(2534), SITE(59946)))); }); (t92452 / num(every_45394)); });
Value far7_45397 = lengthOf(Value(toStr(Value(Jround(({ Value t92453 = get(S37_45384, NM(288), SITE(59947)); (num(t92453) / num(get(S37_45384, NM(2510), SITE(59948)))); }))))), SITE(59949)); double room8_45398 = (std::fabs(({ Value t92460 = ({ const Value t92454 = self; ({ const Value t92455[] = {S37_45384, get(S37_45384, NM(288), SITE(59950))}; invoke(t92454, NM(1385), SITE(59951), t92455, uint32_t(2)); }); }); (num(t92460) - num(({ const Value t92456 = self; ({ const Value t92457[] = {S37_45384, Value(({ Value t92459 = get(S37_45384, NM(288), SITE(59952)); (num(t92459) - ({ Value t92458 = get(S37_45384, NM(2534), SITE(59953)); (num(t92458) * num(every_45394)); })); }))}; invoke(t92456, NM(1385), SITE(59954), t92457, uint32_t(2)); }); }))); })) * num(r_45385)); Value wide4_45399 = (truthy(f3_45391) ? Value(0.56) : ({ Value t92463 = ({ const Value t92461 = get(st4_45388, NM(4), SITE(59955)); truthy(t92461) ? t92461 : Value(0.6); }); add(t92463, ({ const Value t92462 = get(st4_45388, NM(303), SITE(59956)); !t92462.none() ? t92462 : Value(0.24); })); }));
(void)(h4_45386 = Value(({ Value t92464 = h4_45386; Jmin(num(t92464), ((room8_45398 * 0.86) / (num(far7_45397) * num(wide4_45399)))); })));
if ((({ Value t92465 = h4_45386; (num(t92465) * num(get(self, NM(135), SITE(59957)))); }) < 7.0)) {
(void)(every_45394 = Value(({ Value t92468 = every_45394; (num(t92468) * num(({ const Value t92466 = self; ({ const Value t92467[] = {S37_45384, Value(room8_45398), Value((7.0 / num(get(self, NM(135), SITE(59958))))), Value((num(wide4_45399) * 0.92))}; invoke(t92466, NM(304), SITE(59959), t92467, uint32_t(4)); }); }))); })));
}
(void)(n3_45396 = ({ double t92470 = ({ Value t92469 = get(S37_45384, NM(288), SITE(59960)); (num(t92469) / num(get(S37_45384, NM(2534), SITE(59961)))); }); (t92470 / num(every_45394)); }));
{ double i_45400 = 0.0;
for (; ({ double t92472 = i_45400; (t92472 <= (n3_45396 + 0.01)); }); (i_45400 = (i_45400 + 1.0))) {
{
double v_45401 = ({ double t92474 = ({ double t92473 = i_45400; (t92473 * num(get(S37_45384, NM(2534), SITE(59962)))); }); (t92474 * num(every_45394)); });
if ((less(Value(v_45401), from3_45393, 0) || less(Value(v_45401), to_45395, 1))) {
continue;
}
Value a2_45402 = ({ const Value t92475 = self; ({ const Value t92476[] = {S37_45384, Value(v_45401)}; invoke(t92475, NM(1385), SITE(59963), t92476, uint32_t(2)); }); }); Value X_45403 = ({ Value t92477 = get(S37_45384, NM(7), SITE(59964)); add(t92477, Value((std::cos(num(a2_45402)) * num(r_45385)))); }); Value Y_45404 = ({ Value t92478 = get(S37_45384, NM(8), SITE(59965)); add(t92478, Value((std::sin(num(a2_45402)) * num(r_45385)))); }); Value s2_45405 = Value(toStr(Value((v_45401 / num(get(S37_45384, NM(2510), SITE(59966))))))); Value col_45406 = (truthy(({ const Value t92479 = red_45389; !truthy(t92479) ? t92479 : Value((v_45401 >= (num(get(S37_45384, NM(1097), SITE(59967))) - 1.0))); })) ? red_45389 : c2_45387); Value rot_45407 = (truthy(follow2_45390) ? add(a2_45402, Value((G.PI_94 / 2.0))) : Value(0.0));
if (truthy(f3_45391)) {
(void)({ const Value t92480 = self; ({ const Value t92481[] = {s2_45405, X_45403, Y_45404, Value((num(h4_45386) * 1.36)), col_45406, ({ Obj* t92482 = object(3); t92482->put(NM(181), f3_45391); copyInto(t92482, font_45392); t92482->put(NM(636), rot_45407); Value{t92482}; })}; invoke(t92480, NM(37), SITE(59968), t92481, uint32_t(6)); }); });
} else {
(void)({ const Value t92483 = self; ({ const Value t92484[] = {s2_45405, X_45403, Y_45404, (truthy(({ const Value t92491 = get(S37_45384, NM(438), SITE(59971)); !truthy(t92491) ? t92491 : Value(({ double t92490 = i_45400; (t92490 < n3_45396); })); })) ? Value(({ Value t92489 = h4_45386; Jmin(num(t92489), ({ double t92488 = (0.74 * num(r_45385)); (t92488 * std::fabs((num(({ const Value t92485 = self; ({ const Value t92486[] = {S37_45384, Value((v_45401 + ({ Value t92487 = get(S37_45384, NM(2534), SITE(59969)); (num(t92487) * num(every_45394)); })))}; invoke(t92485, NM(1385), SITE(59970), t92486, uint32_t(2)); }); })) - num(a2_45402)))); })); })) : h4_45386), col_45406, st4_45388, rot_45407}; invoke(t92483, NM(2507), SITE(59972), t92484, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// up 5176
Value w6585(const Call& c) { (void)c;     Value f3_45805 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_45805) * 1.5)))));
}
// back 5871
Value w6646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46116 = c[0]; Value S37_46117 = c[1]; 
(void)({ const Value t94756 = p_46116; ({ const Value t94757[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5237), TX(5523), Value(1.4)}; invoke(t94756, NM(278), SITE(61397), t94757, uint32_t(5)); }); });
(void)({ const Value t94758 = p_46116; ({ const Value t94759[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6185), TX(6186)}; invoke(t94758, NM(82), SITE(61398), t94759, uint32_t(7)); }); });
(void)({ const Value t94760[] = {Value(46.0), Value(function(w6647, "", 2, {p_46116, S37_46117, self}, 2))}; call(G.rowOf_135, undefined, t94760, uint32_t(2)); });
Value x_46118 = get(p_46116, NM(7), SITE(61399));
(void)({ const Value t94761 = TX(5137); set(x_46118, NM(158), t94761, SITE(61400)); t94761; });
(void)({ const double t94762 = 1.8; set(x_46118, NM(162), Value(t94762), SITE(61401)); t94762; });
(void)({ const Value t94763 = x_46118; invoke(t94763, NM(159), SITE(61402), nullptr, uint32_t(0)); });
double R3_46119 = ({ Value t94764 = get(S37_46117, NM(1097), SITE(61403)); (num(t94764) / num(get(S37_46117, NM(288), SITE(61404)))); });
(void)({ const Value t94765 = x_46118; ({ const Value t94766[] = {({ const Value t94767 = self; ({ const Value t94768[] = {Value(R3_46119)}; invoke(t94767, NM(83), SITE(61405), t94768, uint32_t(1)); }); }), Value(20.0)}; invoke(t94765, NM(166), SITE(61406), t94766, uint32_t(2)); }); });
{ double i_46124 = 0.0;
for (; (i_46124 <= 12.0); (i_46124 = (i_46124 + 1.0))) {
{
Value f3_46125 = ({ const Value t94770[] = {Value(R3_46119), Value(1.0), Value((i_46124 / 12.0))}; call(G.mix_98, undefined, t94770, uint32_t(3)); });
(void)({ const Value t94771 = x_46118; ({ const Value t94772[] = {({ const Value t94773 = self; ({ const Value t94774[] = {f3_46125}; invoke(t94773, NM(83), SITE(61407), t94774, uint32_t(1)); }); }), Value((num(({ const Value t94775 = self; ({ const Value t94776[] = {f3_46125}; invoke(t94775, NM(830), SITE(61408), t94776, uint32_t(1)); }); })) - 3.0))}; invoke(t94771, NM(165), SITE(61409), t94772, uint32_t(2)); }); });
}
} }
(void)({ const Value t94777 = x_46118; ({ const Value t94778[] = {({ const Value t94779 = self; ({ const Value t94780[] = {Value(1.0)}; invoke(t94779, NM(83), SITE(61410), t94780, uint32_t(1)); }); }), Value(20.0)}; invoke(t94777, NM(165), SITE(61411), t94778, uint32_t(2)); }); });
(void)({ const Value t94781 = x_46118; invoke(t94781, NM(163), SITE(61412), nullptr, uint32_t(0)); });
double n3_46120 = ({ Value t94782 = get(S37_46117, NM(288), SITE(61413)); (num(t94782) / num(get(S37_46117, NM(2534), SITE(61414)))); }); Value e_46121 = ({ const Value t94783 = p_46116; ({ const Value t94784[] = {S37_46117, Value((260.0 / n3_46120)), Value(10.5)}; invoke(t94783, NM(304), SITE(61415), t94784, uint32_t(3)); }); });
{ Value i_46126 = Value(0.0);
for (; less(i_46126, Value(n3_46120), 2); (void)(i_46126 = add(i_46126, e_46121))) {
(void)({ const Value t94786 = p_46116; ({ const Value t94787[] = {Value(({ double t94789 = ({ Value t94788 = i_46126; (num(t94788) * num(get(S37_46117, NM(2534), SITE(61416)))); }); (t94789 / num(get(S37_46117, NM(2510), SITE(61417)))); })), ({ const Value t94790[] = {({ const Value t94791 = self; ({ const Value t94792[] = {Value((num(i_46126) / n3_46120))}; invoke(t94791, NM(83), SITE(61418), t94792, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_96, undefined, t94790, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t94794 = ({ Value t94793 = i_46126; (num(t94793) * num(get(S37_46117, NM(2534), SITE(61419)))); }); less(Value(t94794), get(S37_46117, NM(1097), SITE(61420)), 3); }) ? TX(6187) : TX(6188)), ({ Obj* t94795 = object(2); copyInto(t94795, G.SQUARE_129); t94795->put(NM(122), Value(0.12)); Value{t94795}; })}; invoke(t94786, NM(2507), SITE(61421), t94787, uint32_t(6)); }); });
} }
(void)({ const Value t94796 = p_46116; ({ const Value t94797[] = {add(add(TX(5175), get(S37_46117, NM(2510), SITE(61422))), TX(2674)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6189)}; invoke(t94796, NM(596), SITE(61423), t94797, uint32_t(5)); }); });
(void)({ const Value t94798 = p_46116; ({ const Value t94799[] = {TX(5131), Value(116.0), Value(48.0), Value(7.4), TX(6189), made(SHAPE(1123), {Value(6.0), Value(26.0)})}; invoke(t94798, NM(596), SITE(61424), t94799, uint32_t(6)); }); });
(void)({ const Value t94800 = p_46116; ({ const Value t94801[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6190), Value(1.4)}; invoke(t94800, NM(82), SITE(61425), t94801, uint32_t(8)); }); });
(void)({ const Value t94802 = p_46116; ({ const Value t94803[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6190), Value(1.4)}; invoke(t94802, NM(82), SITE(61426), t94803, uint32_t(8)); }); });
return undefined;
}
// function 5904
Value w6653(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46138 = c.fn->held_()[0]; const Value S37_46136 = c.fn->held_()[1]; const Value p_46135 = c.fn->held_()[2];  Value i_46140 = c[0]; Value f4_46141 = c[1]; 
if (truthy(({ const Value t94833 = v_46138; ({ const Value t94834[] = {Value((num(f4_46141) * num(get(S37_46136, NM(288), SITE(61446)))))}; invoke(t94833, NM(204), SITE(61447), t94834, uint32_t(1)); }); }))) {
(void)({ const Value t94835 = self; ({ const Value t94836[] = {p_46135, f4_46141, (({ double t94837 = (num(f4_46141) * num(get(S37_46136, NM(288), SITE(61448)))); less(Value(t94837), get(S37_46136, NM(1097), SITE(61449)), 3); }) ? TX(6187) : TX(6195))}; invoke(t94835, NM(1601), SITE(61450), t94836, uint32_t(3)); }); });
}
return undefined;
}
// X 6102
Value w6681(const Call& c) { (void)c;     Value f3_46242 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_46242))));
}
// v 6917
Value w6765(const Call& c) { (void)c;     Value t_46655 = c[0]; 
return Value((truthy(get(t_46655, NM(2321), SITE(62640))) ? 0.55 : 0.0));
}
// a2 7169
Value f6793(double f3_46794) { Globals& G = *now_; 
return ({ const Value t96407[] = {({ const Value t96408[] = {Value((-92.0)), Value(92.0), Value(f3_46794)}; call(G.mix2_149, undefined, t96408, uint32_t(3)); })}; call(G.rad_150, undefined, t96407, uint32_t(1)); });
}
// function 7645
Value w6851(const Call& c) { (void)c;     Value c2_47006 = c[0]; 
return Value(((!truthy(get(c2_47006, NM(539), SITE(63301))) && less(get(c2_47006, NM(126), SITE(63302)), Value(2.6), 1)) && !equal(get(c2_47006, NM(135), SITE(63303)), TX(6352))));
}
// function 7645
Value w6852(const Call& c) { (void)c;     Value c2_47007 = c[0]; 
return listed({get(c2_47007, NM(7), SITE(63304)), get(c2_47007, NM(241), SITE(63305)), get(c2_47007, NM(126), SITE(63306)), ({ const Value t96913 = ({ const Value t96912 = get(c2_47007, NM(115), SITE(63307)); truthy(t96912) ? t96912 : ({ Value t96910; t96910 = ({ const Value t96911 = get(c2_47007, NM(2557), SITE(63308)); if (t96911.none()) goto L96909; element(t96911, 0.0); }); L96909: t96910; }); }); truthy(t96913) ? t96913 : get(c2_47007, NM(239), SITE(63309)); })});
}
// function 8227
Value w6927(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t97864 = false; set(self, NM(923), Value(t97864), SITE(64240)); t97864; });
return undefined;
}
// off 8326
Value w6940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t97940 = 0.0; set(self, NM(122), Value(t97940), SITE(64315)); t97940; });
(void)({ const double t97941 = 0.0; set(self, NM(135), Value(t97941), SITE(64316)); t97941; });
(void)({ const double t97942 = 0.0; set(self, NM(1515), Value(t97942), SITE(64317)); t97942; });
(void)({ const bool t97943 = false; set(self, NM(1034), Value(t97943), SITE(64318)); t97943; });
(void)({ const double t97944 = 0.0; set(self, NM(523), Value(t97944), SITE(64319)); t97944; });
(void)({ const Value t97945 = TX(2); set(self, NM(37), t97945, SITE(64320)); t97945; });
return undefined;
}
// trackZ 8602
Value w6973(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47483 = c[0]; Value k_47484 = c[1]; 
double e_47485 = ({ double t98168 = (truthy(double(i32(num(k_47484)) & i32(1.0))) ? 1.0 : (-1.0)); (t98168 * G.TRACK_255); }); double l_47486 = double(i32(num(k_47484)) >> (u32(1.0) & 31)); double n3_47487 = Jround(num(add(get(q2_47483, NM(115), SITE(64466)), Value(0.3))));
return ((l_47486 < n3_47487) ? Value((({ double t98170 = G.OURS_228; (t98170 + ({ double t98169 = G.LANE_227; (t98169 * Jmin(l_47486, (num(get(q2_47483, NM(115), SITE(64467))) - 1.0))); })); }) + e_47485)) : add(({ Value t98173 = ({ const Value t98171[] = {q2_47483}; call(G.base_234, undefined, t98171, uint32_t(1)); }); add(t98173, Value(({ double t98172 = G.LANE_227; (t98172 * Jmin((l_47486 - n3_47487), Jmax(0.0, (num(get(q2_47483, NM(235), SITE(64468))) - 1.0)))); }))); }), Value(e_47485)));
}
// tracksOf 8606
Value w6974(const Call& c) { (void)c;     Value q2_47488 = c[0]; 
return Value((2.0 * ({ double t98174 = Jround(num(add(get(q2_47488, NM(115), SITE(64469)), Value(0.3)))); (t98174 + Jround(num(add(get(q2_47488, NM(235), SITE(64470)), Value(0.3))))); })));
}
// still2 10208
Value w7074(const Call& c) { Globals& G = *now_; (void)c;     Value v_48098 = c[0]; 
Value was_48099 = G.quiet2_385;
(void)(G.quiet2_385 = v_48098);
return was_48099;
}
// function 11967
Value w7185(const Call& c) { (void)c;     Value q3_48689 = c[0]; 
return Value((truthy(get(q3_48689, NM(1666), SITE(66278))) ? 1.0 : 0.0));
}
// has 12786
Value w7251(const Call& c) { (void)c;     Value R3_49010 = c[0]; 
return get(R3_49010, NM(2662), SITE(66718));
}
// domview 12840
Value w7263(const Call& c) { (void)c;     Value K_49050 = c[0]; Value i_49051 = c[1]; Value T4_49052 = c[2]; 
Value P14_49053 = f126(K_49050, T4_49052, made(SHAPE(927), {Value((-72.0))}));
(void)({ const Value t101416 = P14_49053; ({ const Value t101417[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t101416, NM(82), SITE(66792), t101417, uint32_t(5)); }); });
(void)({ Value t101421 = ({ Obj* t101418 = object(3); copyInto(t101418, T4_49052); t101418->put(NM(83), Value(({ Value t101419 = get(T4_49052, NM(83), SITE(66793)); (num(t101419) - (72.0 * num(get(T4_49052, NM(235), SITE(66794))))); }))); t101418->put(NM(8), Value(({ Value t101420 = get(T4_49052, NM(8), SITE(66795)); (num(t101420) - (6.0 * num(get(T4_49052, NM(235), SITE(66796))))); }))); Value{t101418}; }); f220(K_49050, t101421, get(i_49051, NM(106), SITE(66797))); });
return undefined;
}
// side7 15175
Value f7397(double d_50050, Value l_50044, Value a2_50039, Value w_50040) { 
return ({ const Value t104425 = l_50044; ({ const Value t104426[] = {Value(function(w7398, "", 1, {a2_50039, Value(d_50050), w_50040}, 2))}; invoke(t104425, NM(16), SITE(68985), t104426, uint32_t(1)); }); });
}
// boathouses 15986
Value w7450(const Call& c) { Globals& G = *now_; (void)c;     Value K_50543 = c[0]; Value i_50544 = c[1]; Value T4_50545 = c[2]; 
Value R3_50546 = ({ const Value t105869[] = {K_50543}; call(G.river2_569, undefined, t105869, uint32_t(1)); });
if (!truthy(R3_50546)) {
return undefined;
}
double n3_50547 = (5.0 + double(i32((num(({ const Value t105870 = T4_50545; ({ const Value t105871[] = {Value(1.0)}; invoke(t105870, NM(126), SITE(69845), t105871, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_50548 = ({ const Value t105872 = K_50543; ({ const Value t105873[] = {get(R3_50546, NM(422), SITE(69846)), get(i_50544, NM(108), SITE(69847))}; invoke(t105872, NM(297), SITE(69848), t105873, uint32_t(2)); }); });
{ double e_50550 = 0.0;
for (; (e_50550 < n3_50547); (e_50550 = (e_50550 + 1.0))) {
{
Value P15_50551 = ({ Value t105876 = ({ Obj* t105875 = object(2); copyInto(t105875, T4_50545); t105875->put(NM(8), y_50548); Value{t105875}; }); f126(K_50543, t105876, made(SHAPE(927), {Value(((e_50550 - (n3_50547 / 2.0)) * 7.6))})); }); Value s2_50552 = ({ Value t105877 = get(i_50544, NM(106), SITE(69849)); add(t105877, Value(e_50550)); }); Value q2_50553 = ({ Value t105879 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t105879, double(i32((num(({ const Value t105878[] = {s2_50552, Value(1.0)}; call(G.hash_224, undefined, t105878, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_50554 = less(({ const Value t105880[] = {s2_50552, Value(2.0)}; call(G.hash_224, undefined, t105880, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t105881 = P15_50551; ({ const Value t105882[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P15_50551, NM(239), SITE(69850)), Value(1.0)}; invoke(t105881, NM(246), SITE(69851), t105882, uint32_t(3)); }); });
(void)({ const Value t105883 = P15_50551; ({ const Value t105884[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_50553, (reed3_50554 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t105883, NM(253), SITE(69852), t105884, uint32_t(8)); }); });
(void)({ const Value t105885 = P15_50551; ({ const Value t105886[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t105885, NM(82), SITE(69853), t105886, uint32_t(5)); }); });
(void)({ const Value t105887 = P15_50551; ({ const Value t105888[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t105887, NM(82), SITE(69854), t105888, uint32_t(6)); }); });
if (less(({ const Value t105889[] = {s2_50552, Value(3.0)}; call(G.hash_224, undefined, t105889, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t105890 = P15_50551; ({ const Value t105891[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_392, Value(0.7), ({ const Value t105892[] = {s2_50552, Value(4.0)}; call(G.hash_224, undefined, t105892, uint32_t(2)); })}; invoke(t105890, NM(257), SITE(69855), t105891, uint32_t(6)); }); });
}
}
} }
Value P14_50549 = f126(K_50543, ({ Obj* t105893 = object(2); copyInto(t105893, T4_50545); t105893->put(NM(8), y_50548); Value{t105893}; }), undefined);
(void)({ const Value t105894 = P14_50549; ({ const Value t105895[] = {Value((((-n3_50547) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t105894, NM(82), SITE(69856), t105895, uint32_t(5)); }); });
(void)({ const Value t105896 = P14_50549; ({ const Value t105897[] = {({ const Value t105898 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t105899[] = {Value(function(w7451, "", 1, {Value(n3_50547)}, 2))}; invoke(t105898, NM(16), SITE(69857), t105899, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t105896, NM(246), SITE(69858), t105897, uint32_t(3)); }); });
(void)({ const Value t105900[] = {K_50543, P14_50549, Value(((-n3_50547) * 3.8)), Value((n3_50547 * 3.8)), Value(2.0)}; call(G.mirror_403, undefined, t105900, uint32_t(5)); });
return undefined;
}
// interchange 16148
Value w7459(const Call& c) { Globals& G = *now_; (void)c;     Value K_50628 = c[0]; Value i_50629 = c[1]; Value T4_50630 = c[2]; 
Value P14_50631 = f126(K_50628, T4_50630, undefined); double D9_50632 = 8.4; double W8_50633 = 230.0;
if (truthy(get(get(K_50628, NM(121), SITE(70007)), NM(1342), SITE(70008)))) {
(void)({ const Value t106154 = P14_50631; ({ const Value t106155[] = {listed({listed({Value(((-W8_50633) - 136.0)), Value((-0.9))}), listed({Value((W8_50633 + 136.0)), Value((-0.9))}), listed({Value((W8_50633 + 136.0)), Value((-50.0))}), listed({Value(((-W8_50633) - 136.0)), Value((-50.0))})}), get(T4_50630, NM(1288), SITE(70009)), Value(false)}; invoke(t106154, NM(245), SITE(70010), t106155, uint32_t(3)); }); });
}
(void)({ const Value t106156 = P14_50631; ({ const Value t106157[] = {listed({listed({Value(((-W8_50633) - 130.0)), Value((-1.0))}), listed({Value((-W8_50633)), Value((D9_50632 - 1.6))}), listed({Value(W8_50633), Value((D9_50632 - 1.6))}), listed({Value((W8_50633 + 130.0)), Value((-1.0))})}), get(T4_50630, NM(1288), SITE(70011)), Value(false)}; invoke(t106156, NM(245), SITE(70012), t106157, uint32_t(3)); }); });
(void)({ const Value t106158 = P14_50631; ({ const Value t106159[] = {listed({listed({Value(((-W8_50633) - 130.0)), Value((-0.6))}), listed({Value((-W8_50633)), Value(D9_50632)}), listed({Value(W8_50633), Value(D9_50632)}), listed({Value((W8_50633 + 130.0)), Value((-0.6))}), listed({Value((W8_50633 + 130.0)), Value((-2.0))}), listed({Value(W8_50633), Value((D9_50632 - 1.7))}), listed({Value((-W8_50633)), Value((D9_50632 - 1.7))}), listed({Value(((-W8_50633) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t106158, NM(245), SITE(70013), t106159, uint32_t(2)); }); });
(void)({ const Value t106160 = P14_50631; ({ const Value t106161[] = {listed({listed({Value((-60.0)), Value((D9_50632 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D9_50632 - 1.6))})}), ({ const Value t106162 = K_50628; ({ const Value t106163[] = {({ const Value t106164 = K_50628; ({ const Value t106165[] = {({ const Value t106166 = K_50628; ({ const Value t106167[] = {get(i_50629, NM(108), SITE(70014))}; invoke(t106166, NM(284), SITE(70015), t106167, uint32_t(1)); }); }), get(get(K_50628, NM(171), SITE(70016)), NM(78), SITE(70017)), Value(0.45)}; invoke(t106164, NM(234), SITE(70018), t106165, uint32_t(3)); }); })}; invoke(t106162, NM(233), SITE(70019), t106163, uint32_t(1)); }); }), Value(false)}; invoke(t106160, NM(245), SITE(70020), t106161, uint32_t(3)); }); });
for (Walk t106168(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t106168.next();) { Value a2_50635 = t106168.now();
(void)({ const Value t106169 = P14_50631; ({ const Value t106170[] = {Value((num(a2_50635) - 1.0)), Value((-3.0)), Value(2.0), Value((D9_50632 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t106169, NM(82), SITE(70021), t106170, uint32_t(5)); }); });
}
(void)({ const Value t106171 = P14_50631; ({ const Value t106172[] = {listed({listed({listed({Value((-W8_50633)), Value((D9_50632 + 1.0))}), listed({Value(W8_50633), Value((D9_50632 + 1.0))})})}), get(P14_50631, NM(239), SITE(70022)), Value(0.8)}; invoke(t106171, NM(246), SITE(70023), t106172, uint32_t(3)); }); });

{ double e_50637 = 0.0;
for (; (e_50637 < 13.0); (e_50637 = (e_50637 + 1.0))) {
{
double d_50638 = (truthy(double(i32(e_50637) & i32(1.0))) ? 1.0 : (-1.0)); Value x_50639 = ({ const Value t106174[] = {K_50628, Value(1300.0), Value(({ double t106176 = ((Jmod(e_50637, 4.0) == 1.0) ? 23.0 : 31.0); (t106176 + (2.0 * num(({ const Value t106175[] = {get(i_50629, NM(106), SITE(70024)), Value(e_50637)}; call(G.hash_224, undefined, t106175, uint32_t(2)); })))); })), ({ const Value t106177[] = {get(i_50629, NM(106), SITE(70025)), Value((e_50637 + 9.0))}; call(G.hash_224, undefined, t106177, uint32_t(2)); }), Value(d_50638)}; call(G.run_398, undefined, t106174, uint32_t(5)); });
if ((std::fabs(num(x_50639)) > (W8_50633 + 120.0))) {
continue;
}
bool lorry_50640 = (Jmod(e_50637, 4.0) == 1.0); double b_50641 = f7460(x_50639, D9_50632, W8_50633);
if (lorry_50640) {
{
(void)({ const Value t106178 = P14_50631; ({ const Value t106179[] = {Value((num(x_50639) - 6.0)), Value((b_50641 + 1.0)), Value(12.0), Value(2.9), ({ Value t106180 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t106180, Jmod(double(i32(e_50637) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t106178, NM(82), SITE(70026), t106179, uint32_t(5)); }); });
(void)({ const Value t106181 = P14_50631; ({ const Value t106182[] = {((d_50638 > 0.0) ? add(x_50639, Value(6.4)) : Value((num(x_50639) - 8.6))), Value((b_50641 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t106181, NM(82), SITE(70027), t106182, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t106183 = P14_50631; ({ const Value t106184[] = {listed({listed({Value((num(x_50639) - 2.2)), Value((b_50641 + 0.3))}), listed({Value((num(x_50639) - 2.1)), Value((b_50641 + 0.9))}), listed({Value((num(x_50639) - 1.2)), Value((b_50641 + 1.45))}), listed({add(x_50639, Value(0.8)), Value((b_50641 + 1.45))}), listed({add(x_50639, Value(1.6)), Value((b_50641 + 0.95))}), listed({add(x_50639, Value(2.2)), Value((b_50641 + 0.8))}), listed({add(x_50639, Value(2.2)), Value((b_50641 + 0.3))})}), ({ Value t106185 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t106185, Jmod(e_50637, 4.0)); }), Value(less(get(T4_50630, NM(235), SITE(70028)), Value(1.4), 1))}; invoke(t106183, NM(245), SITE(70029), t106184, uint32_t(3)); }); });
}
}
(void)({ const Value t106186 = P14_50631; ({ const Value t106187[] = {add(x_50639, Value((d_50638 * (lorry_50640 ? 8.4 : 2.2)))), Value((b_50641 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t106186, NM(257), SITE(70030), t106187, uint32_t(6)); }); });
(void)({ const Value t106188 = P14_50631; ({ const Value t106189[] = {Value((num(x_50639) - (d_50638 * (lorry_50640 ? 6.0 : 2.2)))), Value((b_50641 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t106188, NM(257), SITE(70031), t106189, uint32_t(6)); }); });
}
} }
(void)({ const Value t106190 = P14_50631; ({ const Value t106191[] = {Value((-128.0)), Value(D9_50632), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t106190, NM(82), SITE(70032), t106191, uint32_t(5)); }); });
(void)({ const Value t106192 = P14_50631; ({ const Value t106193[] = {Value((-128.0)), Value((D9_50632 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t106192, NM(82), SITE(70033), t106193, uint32_t(5)); }); });
if (less(get(T4_50630, NM(235), SITE(70034)), Value(1.0), 1)) {
(void)({ const Value t106194 = P14_50631; ({ const Value t106195[] = {listed({listed({listed({Value((-126.0)), Value((D9_50632 + 6.6))}), listed({Value((-119.0)), Value((D9_50632 + 6.6))})}), listed({listed({Value((-126.0)), Value((D9_50632 + 5.4))}), listed({Value((-121.0)), Value((D9_50632 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t106194, NM(246), SITE(70035), t106195, uint32_t(3)); }); });
}
return undefined;
}
// logistics 16175
Value w7461(const Call& c) { Globals& G = *now_; (void)c;     Value K_50642 = c[0]; Value i_50643 = c[1]; Value T4_50644 = c[2]; 
Value P14_50645 = f126(K_50642, T4_50644, made(SHAPE(1240), {Value(1.0)})); double W8_50646 = 96.0; Value q2_50647 = ({ Value t106198 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t106198, double(i32((num(({ const Value t106196 = T4_50644; ({ const Value t106197[] = {Value(1.0)}; invoke(t106196, NM(126), SITE(70036), t106197, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t106199 = P14_50645; ({ const Value t106200[] = {Value((-W8_50646)), Value((-0.4)), Value((W8_50646 * 2.0)), Value(12.6), q2_50647}; invoke(t106199, NM(82), SITE(70037), t106200, uint32_t(5)); }); });
(void)({ const Value t106201 = P14_50645; ({ const Value t106202[] = {Value((-W8_50646)), Value(10.4), Value((W8_50646 * 2.0)), Value(1.8), ({ Value t106205 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t106205, double(i32((num(({ const Value t106203 = T4_50644; ({ const Value t106204[] = {Value(2.0)}; invoke(t106203, NM(126), SITE(70038), t106204, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t106201, NM(82), SITE(70039), t106202, uint32_t(6)); }); });
(void)({ const Value t106206 = P14_50645; ({ const Value t106207[] = {({ const Value t106208 = global(NM(154), SITE(70040)); ({ const Value t106209[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w7462, "", 2, {Value(W8_50646)}, 2))}; invoke(t106208, NM(100), SITE(70041), t106209, uint32_t(2)); }); }), ({ const Value t106210 = K_50642; ({ const Value t106211[] = {G.BLACK2_393, Value(0.12)}; invoke(t106210, NM(233), SITE(70042), t106211, uint32_t(2)); }); }), Value(0.6)}; invoke(t106206, NM(246), SITE(70043), t106207, uint32_t(3)); }); });
(void)({ const Value t106212 = P14_50645; ({ const Value t106213[] = {Value((W8_50646 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t106212, NM(82), SITE(70044), t106213, uint32_t(5)); }); });
(void)({ const Value t106214 = P14_50645; ({ const Value t106215[] = {Value((W8_50646 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_50643, NM(106), SITE(70045))}; invoke(t106214, NM(254), SITE(70046), t106215, uint32_t(9)); }); });
{ double e_50651 = 0.0;
for (; (e_50651 < 17.0); (e_50651 = (e_50651 + 1.0))) {
{
double a2_50652 = (((-W8_50646) + 5.0) + (e_50651 * 9.6)); Value open11_50653 = ({ const Value t106217 = T4_50644; ({ const Value t106218[] = {Value(3.0), Value(e_50651)}; invoke(t106217, NM(126), SITE(70047), t106218, uint32_t(2)); }); });
(void)({ const Value t106219 = P14_50645; ({ const Value t106220[] = {Value(a2_50652), Value(0.9), Value(3.4), Value(3.4), (less(open11_50653, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t106219, NM(82), SITE(70048), t106220, uint32_t(5)); }); });
if (less(({ const Value t106221 = T4_50644; ({ const Value t106222[] = {Value(4.0), Value(e_50651)}; invoke(t106221, NM(126), SITE(70049), t106222, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t106223 = P14_50645; ({ const Value t106224[] = {Value((a2_50652 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t106227 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t106227, double(i32((num(({ const Value t106225 = T4_50644; ({ const Value t106226[] = {Value(5.0), Value(e_50651)}; invoke(t106225, NM(126), SITE(70050), t106226, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t106223, NM(82), SITE(70051), t106224, uint32_t(5)); }); });
(void)({ const Value t106228 = P14_50645; ({ const Value t106229[] = {listed({listed({listed({Value((a2_50652 + 0.4)), Value(0.1)}), listed({Value((a2_50652 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_50652 + 3.0)), Value(0.1)}), listed({Value((a2_50652 + 3.0)), Value(1.0)})})}), get(P14_50645, NM(239), SITE(70052)), Value(1.0)}; invoke(t106228, NM(246), SITE(70053), t106229, uint32_t(3)); }); });
}
}
(void)({ const Value t106230 = P14_50645; ({ const Value t106231[] = {Value((a2_50652 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t106230, NM(257), SITE(70054), t106231, uint32_t(5)); }); });
}
} }
Value x_50648 = ({ const Value t106232[] = {K_50642, Value(70.0), Value(3.0), Value((num(({ const Value t106233 = T4_50644; ({ const Value t106234[] = {Value(6.0)}; invoke(t106233, NM(126), SITE(70055), t106234, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t106232, uint32_t(4)); });
(void)({ const Value t106235 = P14_50645; ({ const Value t106236[] = {Value((num(get(x_50648, NM(7), SITE(70056))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t106235, NM(82), SITE(70057), t106236, uint32_t(5)); }); });
(void)({ const Value t106237 = P14_50645; ({ const Value t106238[] = {(less(get(x_50648, NM(114), SITE(70060)), Value(0.0), 1) ? add(get(x_50648, NM(7), SITE(70058)), Value(6.3)) : Value((num(get(x_50648, NM(7), SITE(70059))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t106237, NM(82), SITE(70061), t106238, uint32_t(5)); }); });
return undefined;
}
// function 16386
Value w7477(const Call& c) { (void)c;     Value a2_50759 = c[0]; 
return listed({listed({a2_50759, Value(0.0)}), listed({a2_50759, Value(7.0)})});
}
// function 16402
Value w7480(const Call& c) { Globals& G = *now_; (void)c;     Value K_50774 = c[0]; Value i_50775 = c[1]; Value T4_50776 = c[2]; 
Value y_50777 = ({ const Value t106683 = K_50774; ({ const Value t106684[] = {Value(0.0), get(i_50775, NM(108), SITE(70328))}; invoke(t106683, NM(297), SITE(70329), t106684, uint32_t(2)); }); });
if (less(y_50777, get(K_50774, NM(294), SITE(70330)), 1)) {
return undefined;
}
double k_50778 = double(i32((num(({ const Value t106685 = T4_50776; ({ const Value t106686[] = {Value(1.0)}; invoke(t106685, NM(126), SITE(70331), t106686, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_50779 = (less(({ const Value t106687 = T4_50776; ({ const Value t106688[] = {Value(2.0)}; invoke(t106687, NM(126), SITE(70332), t106688, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_50780 = ({ Value t106694 = get(i_50775, NM(77), SITE(70333)); add(t106694, ({ const Value t106689[] = {K_50774, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t106690 = T4_50776; ({ const Value t106691[] = {Value(3.0)}; invoke(t106690, NM(126), SITE(70334), t106691, uint32_t(1)); }); }))))), ({ const Value t106692 = T4_50776; ({ const Value t106693[] = {Value(4.0)}; invoke(t106692, NM(126), SITE(70335), t106693, uint32_t(1)); }); }), Value(dir_50779)}; call(G.run_398, undefined, t106689, uint32_t(5)); })); }); Value g_50781 = ({ const Value t106695 = K_50774; ({ const Value t106696[] = {Value(0.11), get(T4_50776, NM(235), SITE(70336))}; invoke(t106695, NM(30), SITE(70337), t106696, uint32_t(2)); }); }); Value P14_50782 = ({ Value t106700 = ({ Obj* t106697 = object(3); copyInto(t106697, T4_50776); t106697->put(NM(83), ({ const Value t106698 = K_50774; ({ const Value t106699[] = {x_50780, get(i_50775, NM(108), SITE(70338))}; invoke(t106698, NM(296), SITE(70339), t106699, uint32_t(2)); }); })); t106697->put(NM(8), y_50777); Value{t106697}; }); f126(K_50774, t106700, made(SHAPE(1274), {g_50781, Value(dir_50779)})); }); Value len2_50783 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_50778);
if ((std::fabs((({ Value t106703 = ({ const Value t106701 = P14_50782; ({ const Value t106702[] = {Value(0.0)}; invoke(t106701, NM(83), SITE(70340), t106702, uint32_t(1)); }); }); (num(t106703) - num(get(get(K_50774, NM(82), SITE(70341)), NM(7), SITE(70342)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_50778 < 2.0)) {
{
(void)({ const Value t106704[] = {P14_50782, len2_50783, Value(13.0), ({ Value t106707 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t106707, double(i32((num(({ const Value t106705 = T4_50776; ({ const Value t106706[] = {Value(5.0)}; invoke(t106705, NM(126), SITE(70343), t106706, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_572, undefined, t106704, uint32_t(5)); });
(void)({ const Value t106708 = P14_50782; ({ const Value t106709[] = {Value(((-num(len2_50783)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t106708, NM(82), SITE(70344), t106709, uint32_t(5)); }); });
(void)({ const Value t106710 = P14_50782; ({ const Value t106711[] = {Value(((-num(len2_50783)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t106710, NM(82), SITE(70345), t106711, uint32_t(5)); }); });
(void)({ const Value t106712 = P14_50782; ({ const Value t106713[] = {Value(((-num(len2_50783)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_50775, NM(106), SITE(70346))}; invoke(t106712, NM(254), SITE(70347), t106713, uint32_t(9)); }); });
(void)({ const Value t106714 = P14_50782; ({ const Value t106715[] = {Value(((-num(len2_50783)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t106714, NM(82), SITE(70348), t106715, uint32_t(6)); }); });
if (!truthy(k_50778)) {
{ double e_50784 = 0.0;
for (; (e_50784 < 9.0); (e_50784 = (e_50784 + 1.0))) {
{
double h4_50785 = (1.0 + double(i32((num(({ const Value t106717 = T4_50776; ({ const Value t106718[] = {Value(6.0), Value(e_50784)}; invoke(t106717, NM(126), SITE(70349), t106718, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_50786 = 0.0;
for (; (q2_50786 < h4_50785); (q2_50786 = (q2_50786 + 1.0))) {
(void)({ const Value t106720 = P14_50782; ({ const Value t106721[] = {Value(({ double t106722 = ((-num(len2_50783)) * 0.34); (t106722 + (e_50784 * 14.4)); })), Value((13.4 + (q2_50786 * 5.0))), Value(13.4), Value(5.0), ({ Value t106726 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t106726, double(i32((num(({ const Value t106723 = T4_50776; ({ const Value t106724[] = {Value(7.0), Value(({ double t106725 = (e_50784 * 5.0); (t106725 + q2_50786); }))}; invoke(t106723, NM(126), SITE(70350), t106724, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T4_50776, NM(235), SITE(70351)), Value(0.5), 1))}; invoke(t106720, NM(82), SITE(70352), t106721, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t106727 = P14_50782; ({ const Value t106728[] = {listed({listed({listed({Value(((-num(len2_50783)) * 0.34)), Value(15.6)}), listed({Value((num(len2_50783) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len2_50783) * 0.3)), Value(13.0)}), listed({Value((num(len2_50783) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T4_50776, NM(235), SITE(70353))))))}; invoke(t106727, NM(246), SITE(70354), t106728, uint32_t(3)); }); });
}
(void)({ const Value t106729 = P14_50782; ({ const Value t106730[] = {listed({listed({listed({Value((num(len2_50783) * 0.44)), Value(14.0)}), listed({Value((num(len2_50783) * 0.44)), Value(28.0)})})}), get(P14_50782, NM(239), SITE(70355)), Value(0.7)}; invoke(t106729, NM(246), SITE(70356), t106730, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t106731[] = {P14_50782, len2_50783, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_572, undefined, t106731, uint32_t(5)); });
(void)({ const Value t106732 = P14_50782; ({ const Value t106733[] = {Value(((-num(len2_50783)) * 0.42)), Value(11.0), Value((num(len2_50783) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t106732, NM(82), SITE(70357), t106733, uint32_t(5)); }); });
(void)({ const Value t106734 = P14_50782; ({ const Value t106735[] = {Value(((-num(len2_50783)) * 0.36)), Value(21.0), Value((num(len2_50783) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t106734, NM(82), SITE(70358), t106735, uint32_t(5)); }); });
(void)({ const Value t106736 = P14_50782; ({ const Value t106737[] = {Value(((-num(len2_50783)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len2_50783) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_50775, NM(106), SITE(70359)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t106736, NM(254), SITE(70360), t106737, uint32_t(10)); }); });
(void)({ const Value t106738 = P14_50782; ({ const Value t106739[] = {Value(((-num(len2_50783)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t106738, NM(82), SITE(70361), t106739, uint32_t(5)); }); });
(void)({ const Value t106740 = P14_50782; ({ const Value t106741[] = {Value(((-num(len2_50783)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t106740, NM(260), SITE(70362), t106741, uint32_t(8)); }); });
}
}
(void)({ const Value t106742 = P14_50782; ({ const Value t106743[] = {Value((num(len2_50783) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_391, Value(0.9)}; invoke(t106742, NM(257), SITE(70363), t106743, uint32_t(5)); }); });
(void)({ const Value t106744 = P14_50782; ({ const Value t106745[] = {Value(((-num(len2_50783)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_391, Value(0.9)}; invoke(t106744, NM(257), SITE(70364), t106745, uint32_t(5)); }); });
return undefined;
}
// W8 16644
double f7505(double b_50972, double w_50959) { 
return (w_50959 * (1.12 - (0.1 * b_50972)));
}
// inPit 17261
Value w7555(const Call& c) { Globals& G = *now_; (void)c;     Value K_51216 = c[0]; Value i_51217 = c[1]; 
return Value(({ Value t107598 = ({ const Value t107595[] = {get(get(K_51216, NM(119), SITE(70879)), NM(106), SITE(70880)), get(i_51217, NM(77), SITE(70881))}; call(G.pit_586, undefined, t107595, uint32_t(2)); }); (num(t107598) * num(({ const Value t107596 = get(K_51216, NM(119), SITE(70882)); ({ const Value t107597[] = {get(i_51217, NM(77), SITE(70883)), Value(function(w7556, "", 1, {}, 2))}; invoke(t107596, NM(302), SITE(70884), t107597, uint32_t(2)); }); }))); }));
}
// coaltub 17867
Value w7603(const Call& c) { Globals& G = *now_; (void)c;     Value K_51364 = c[0]; Value q2_51365 = c[1]; Value T4_51366 = c[2]; 
Value P14_51367 = f126(K_51364, T4_51366, undefined);
(void)({ const Value t107841 = T4_51366; ({ const Value t107842[] = {get(T4_51366, NM(7), SITE(71048)), get(T4_51366, NM(8), SITE(71049)), Value(1.4)}; invoke(t107841, NM(315), SITE(71050), t107842, uint32_t(3)); }); });
(void)({ const Value t107843 = P14_51367; ({ const Value t107844[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t107843, NM(82), SITE(71051), t107844, uint32_t(5)); }); });
(void)({ const Value t107845 = P14_51367; ({ const Value t107846[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t107845, NM(245), SITE(71052), t107846, uint32_t(2)); }); });
for (Walk t107847(listed({Value((-0.7)), Value(0.7)})); t107847.next();) { Value a2_51368 = t107847.now();
(void)({ const Value t107848 = P14_51367; ({ const Value t107849[] = {a2_51368, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t107848, NM(231), SITE(71053), t107849, uint32_t(4)); }); });
}
if (less(get(K_51364, NM(276), SITE(71054)), Value(0.4), 0)) {
(void)({ const Value t107850[] = {P14_51367, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_647, undefined, t107850, uint32_t(7)); });
}
(void)({ const Value t107851 = P14_51367; ({ const Value t107852[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t107851, NM(246), SITE(71055), t107852, uint32_t(3)); }); });
return undefined;
}
// bikes 17931
Value w7608(const Call& c) { Globals& G = *now_; (void)c;     Value K_51395 = c[0]; Value q2_51396 = c[1]; Value T4_51397 = c[2]; 
Value P14_51398 = f126(K_51395, T4_51397, undefined);
(void)({ const Value t107948 = P14_51398; ({ const Value t107949[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P14_51398, NM(239), SITE(71123)), Value(1.2)}; invoke(t107948, NM(246), SITE(71124), t107949, uint32_t(3)); }); });
{ double e_51399 = 0.0;
for (; (e_51399 < 7.0); (e_51399 = (e_51399 + 1.0))) {
{
double a2_51400 = ((-3.6) + (e_51399 * 1.2));
(void)({ const Value t107951 = P14_51398; ({ const Value t107952[] = {Value((a2_51400 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t107951, NM(231), SITE(71125), t107952, uint32_t(4)); }); });
(void)({ const Value t107953 = P14_51398; ({ const Value t107954[] = {Value((a2_51400 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t107953, NM(231), SITE(71126), t107954, uint32_t(4)); }); });
(void)({ const Value t107955 = P14_51398; ({ const Value t107956[] = {listed({listed({listed({Value((a2_51400 - 0.3)), Value(0.34)}), listed({Value(a2_51400), Value(0.8)}), listed({Value((a2_51400 + 0.45)), Value(0.8)}), listed({Value((a2_51400 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_51400), Value(0.8)}), listed({Value((a2_51400 + 0.2)), Value(0.34)}), listed({Value((a2_51400 + 0.45)), Value(0.8)})})}), ({ Value t107957 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t107957, Jmod(e_51399, 3.0)); }), Value(1.2)}; invoke(t107955, NM(246), SITE(71127), t107956, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t107960 = ({ const Value t107958[] = {K_51395}; call(G.out_640, undefined, t107958, uint32_t(1)); }); !truthy(t107960) ? t107960 : ({ const Value t107959[] = {K_51395}; call(G.warm3_641, undefined, t107959, uint32_t(1)); }); }))) {
{
Value g_51401 = ({ const Value t107961[] = {K_51395, Value(60.0), Value(4.2), Value((num(({ const Value t107962 = T4_51397; ({ const Value t107963[] = {Value(1.0)}; invoke(t107962, NM(126), SITE(71128), t107963, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t107961, uint32_t(4)); });
(void)({ const Value t107964[] = {K_51395, q2_51396, ({ Value t107965 = get(q2_51396, NM(77), SITE(71129)); add(t107965, get(g_51401, NM(7), SITE(71130))); }), get(g_51401, NM(114), SITE(71131)), get(g_51401, NM(80), SITE(71132)), Value(1.0)}; call(G.cyc_643, undefined, t107964, uint32_t(6)); });
(void)({ const Value t107966[] = {K_51395, q2_51396, Value(({ Value t107968 = ({ Value t107967 = get(q2_51396, NM(77), SITE(71133)); add(t107967, get(g_51401, NM(7), SITE(71134))); }); (num(t107968) - (num(get(g_51401, NM(114), SITE(71135))) * 3.0)); })), get(g_51401, NM(114), SITE(71136)), get(g_51401, NM(80), SITE(71137)), Value(2.0)}; call(G.cyc_643, undefined, t107966, uint32_t(6)); });
}
}
return undefined;
}
// dice2 18962
Value w7681(const Call& c) { (void)c;     Value a2_51820 = c[0]; Value b_51821 = c[1]; Value c2_51822 = c[2]; 
Box* n3_51823 = box(Value(0.0));
Value r_51824 = Value(function(w7682, "r", 0, {a2_51820, b_51821, c2_51822, Value(reinterpret_cast<uint64_t>(n3_51823), 0)}, 2));
(void)({ const Value t109091 = Value(function(w7683, "", 2, {r_51824, a2_51820, b_51821, c2_51822, Value(reinterpret_cast<uint64_t>(n3_51823), 0)}, 2)); set(r_51824, NM(431), t109091, SITE(71812)); t109091; });
(void)({ const Value t109092 = Value(function(w7684, "", 1, {r_51824, a2_51820, b_51821, c2_51822, Value(reinterpret_cast<uint64_t>(n3_51823), 0)}, 2)); set(r_51824, NM(302), t109092, SITE(71813)); t109092; });
(void)({ const Value t109093 = Value(function(w7685, "", 1, {r_51824, a2_51820, b_51821, c2_51822, Value(reinterpret_cast<uint64_t>(n3_51823), 0)}, 2)); set(r_51824, NM(430), t109093, SITE(71814)); t109093; });
(void)({ const Value t109094 = Value(function(w7686, "", 0, {r_51824, a2_51820, b_51821, c2_51822, Value(reinterpret_cast<uint64_t>(n3_51823), 0)}, 2)); set(r_51824, NM(379), t109094, SITE(71815)); t109094; });
return r_51824;
}
// rvtow 20170
Value w7719(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_723, NM(2343), SITE(71873)), get(G.TOW_724, NM(2682), SITE(71874))});
}
// box 20210
Value w7722(const Call& c) { (void)c;     Value c2_51912 = c[0]; Value a2_51913 = c[1]; Value b_51914 = c[2]; Value y_51915 = c[3]; 
(void)({ const Value t109226 = c2_51912; ({ const Value t109227[] = {a2_51913, add(y_51915, Value(0.1))}; invoke(t109226, NM(166), SITE(71882), t109227, uint32_t(2)); }); });
(void)({ const Value t109228 = c2_51912; ({ const Value t109229[] = {a2_51913, add(y_51915, Value(0.38)), add(a2_51913, Value(0.2)), add(y_51915, Value(0.4))}; invoke(t109228, NM(212), SITE(71883), t109229, uint32_t(4)); }); });
(void)({ const Value t109230 = c2_51912; ({ const Value t109231[] = {Value((num(b_51914) - 0.3)), add(y_51915, Value(0.4))}; invoke(t109230, NM(165), SITE(71884), t109231, uint32_t(2)); }); });
(void)({ const Value t109232 = c2_51912; ({ const Value t109233[] = {add(b_51914, Value(0.2)), add(y_51915, Value(0.34)), add(b_51914, Value(0.3)), add(y_51915, Value(0.1))}; invoke(t109232, NM(212), SITE(71885), t109233, uint32_t(4)); }); });
(void)({ const Value t109234 = c2_51912; invoke(t109234, NM(164), SITE(71886), nullptr, uint32_t(0)); });
return Value(true);
}
// at 21194
Value w7766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52064 = c[0]; 
double k_52065 = std::floor((num(s2_52064) / G.STEP_767));
Value q2_52066 = ({ const Value t109657 = get(self, NM(235), SITE(72294)); ({ const Value t109658[] = {Value(k_52065)}; invoke(t109657, NM(176), SITE(72295), t109658, uint32_t(1)); }); });
if (!truthy(q2_52066)) {
{
if (less(get(get(self, NM(235), SITE(72296)), NM(177), SITE(72297)), Value(1500.0), 1)) {
for (Walk t109659(({ const Value t109660 = get(self, NM(235), SITE(72298)); invoke(t109660, NM(442), SITE(72299), nullptr, uint32_t(0)); })); t109659.next();) { Value n3_52069 = t109659.now();
{
(void)({ const Value t109661 = get(self, NM(235), SITE(72300)); ({ const Value t109662[] = {n3_52069}; invoke(t109661, NM(496), SITE(72301), t109662, uint32_t(1)); }); });
if (less(get(get(self, NM(235), SITE(72302)), NM(177), SITE(72303)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_52067 = ({ const Value t109663 = get(self, NM(4), SITE(72304)); ({ const Value t109664[] = {Value(((k_52065 + 0.5) * G.STEP_767)), Value(0.0)}; invoke(t109663, NM(53), SITE(72305), t109664, uint32_t(2)); }); }); Value c2_52068 = ({ const Value t109665 = get(self, NM(4), SITE(72306)); ({ const Value t109666[] = {Value(((k_52065 + 0.5) * G.STEP_767))}; invoke(t109665, NM(116), SITE(72307), t109666, uint32_t(1)); }); });
(void)(q2_52066 = made(SHAPE(1314), {Value(std::floor(num(add(get(c2_52068, NM(115), SITE(72308)), Value(0.02))))), Value(std::floor(num(add(get(c2_52068, NM(235), SITE(72309)), Value(0.02))))), ({ const Value t109667 = get(self, NM(4), SITE(72310)); ({ const Value t109668[] = {Value(((k_52065 + 0.5) * G.STEP_767))}; invoke(t109667, NM(403), SITE(72311), t109668, uint32_t(1)); }); }), get(p_52067, NM(468), SITE(72312)), get(p_52067, NM(412), SITE(72313)), Value(equal(get(p_52067, NM(412), SITE(72314)), TX(174))), get(p_52067, NM(376), SITE(72315)), get(p_52067, NM(99), SITE(72316)), get(p_52067, NM(453), SITE(72317)), get(p_52067, NM(391), SITE(72318)), Value(std::fabs(num(get(p_52067, NM(481), SITE(72319))))), Value(k_52065), Value(false)}));
(void)({ const Value t109669 = get(self, NM(235), SITE(72320)); ({ const Value t109670[] = {Value(k_52065), q2_52066}; invoke(t109669, NM(179), SITE(72321), t109670, uint32_t(2)); }); });
}
}
return q2_52066;
}
// function 21549
Value w7806(const Call& c) { (void)c;   const Value T4_52244 = c.fn->held_()[0];  Value a2_52256 = c[0]; Value b_52257 = c[1]; 
return Value(({ double t110256 = ({ double t110254 = ({ double t110253 = (truthy(get(a2_52256, NM(578), SITE(72915))) ? 0.0 : 10000.0); (t110253 + std::fabs(({ Value t110252 = get(a2_52256, NM(77), SITE(72916)); (num(t110252) - num(get(T4_52244, NM(77), SITE(72917)))); }))); }); (t110254 - (truthy(get(b_52257, NM(578), SITE(72918))) ? 0.0 : 10000.0)); }); (t110256 - std::fabs(({ Value t110255 = get(b_52257, NM(77), SITE(72919)); (num(t110255) - num(get(T4_52244, NM(77), SITE(72920)))); }))); }));
}
// lag 22351
Value w7884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52646 = c[0]; Value dz_52647 = c[1]; Value a2_52648 = c[2]; 
double u_52649 = (({ Value t111199 = ({ const Value t111198 = get(o_52646, NM(2751), SITE(73937)); truthy(t111198) ? t111198 : Value(0.0); }); (num(t111199) * num(get(o_52646, NM(114), SITE(73938)))); }) * Jsign(num(dz_52647)));
return Value(((u_52649 < (-0.05)) ? (((-2.0) * u_52649) / num(a2_52648)) : 0.0));
}
// constructor 23247
Value w7959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_53135 = c[0]; 
(void)({ const Value t112500 = T4_53135; set(self, NM(830), t112500, SITE(75273)); t112500; });
(void)({ const Value t112501 = self; invoke(t112501, NM(1273), SITE(75274), nullptr, uint32_t(0)); });
return self;
}
// punch 24954
Value w8102(const Call& c) { Globals& G = *now_; (void)c;     Value t_53787 = c[0]; 
Value u_53788 = ({ const Value t114650[] = {Value(0.0), ({ const Value t114651[] = {Value((num(t_53787) * 7.0))}; call(G.sin2_844, undefined, t114651, uint32_t(1)); })}; call(G.max2_847, undefined, t114650, uint32_t(2)); });
return made(SHAPE(1388), {listed({Value((0.24 + (0.3 * num(u_53788)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t114652[] = {Value(0.0), Value((-num(({ const Value t114653[] = {Value((num(t_53787) * 7.0))}; call(G.sin2_844, undefined, t114653, uint32_t(1)); }))))}; call(G.max2_847, undefined, t114652, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t114654[] = {Value((num(t_53787) * 7.0))}; call(G.sin2_844, undefined, t114654, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// creep 25030
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value t_53841 = c[0]; 
return made(SHAPE(1406), {Value(0.2), Value(((-num(G.PI3_849)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t114738[] = {Value((num(t_53841) * 5.0))}; call(G.sin2_844, undefined, t114738, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// up 29181
Value w8249(const Call& c) { Globals& G = *now_; (void)c;   const Value l_54250 = c.fn->held_()[0]; const Value A3_54248 = c.fn->held_()[1]; const Value r_54251 = c.fn->held_()[2]; const Value B12_54249 = c.fn->held_()[3];  Value X_54252 = c[0]; 
return ({ const Value t115406[] = {({ const Value t115407[] = {Value((({ double t115408 = (truthy(l_54250) ? (num(X_54252) - num(A3_54248)) : 99.0); Jmin(t115408, (truthy(r_54251) ? (num(B12_54249) - num(X_54252)) : 99.0)); }) / 9.0))}; call(G.clamp4_220, undefined, t115407, uint32_t(1)); })}; call(G.S2_222, undefined, t115406, uint32_t(1)); });
}
// try_ 30647
Value f8387(Value V3_54737, double far7_54738, double back5_54739, Value tightest_54740, Value g_54697, Value i_54698, Value solid3_54732) { Globals& G = *now_; 
Value rec_54741 = Value(array()); Value q2_54742 = ({ Value t117174 = element(G.YARD_1000, V3_54737); Value t117175 = get(i_54698, NM(77), SITE(79554)); f757(g_54697, t117174, t117175, solid3_54732, Value(far7_54738), back5_54739, tightest_54740, rec_54741, Value(less(get(g_54697, NM(855), SITE(79555)), Value(6.0), 1))); });
return (({ Value t117177 = get(q2_54742, NM(860), SITE(79556)); equal(t117177, ({ 0.0; undefined; })); }) ? null : ({ Obj* t117176 = object(5); copyInto(t117176, q2_54742); t117176->put(NM(183), rec_54741); t117176->put(NM(504), V3_54737); t117176->put(NM(2517), tightest_54740); t117176->put(NM(533), Value(back5_54739)); Value{t117176}; }));
}
// function 31178
static Sleeper g8416(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who4_54841 = c.fn->held_()[0]; const Value o_54843 = c.fn->held_()[1]; const Value list5_54842 = c.fn->held_()[2]; Value S37_54844 = c[0]; 
Value a2_54845 = ({ const Value t117344 = S37_54844; ({ const Value t117345[] = {(equal(Value(kindOf(who4_54841)), TX(111)) ? ({ const Value t117346[] = {S37_54844}; call(who4_54841, undefined, t117346, uint32_t(1)); }) : (truthy(({ const Value t117349 = global(NM(154), SITE(79720)); ({ const Value t117350[] = {who4_54841}; invoke(t117349, NM(1466), SITE(79721), t117350, uint32_t(1)); }); })) ? ({ const Value t117347 = S37_54844; ({ const Value t117348[] = {who4_54841}; invoke(t117347, NM(919), SITE(79719), t117348, uint32_t(1)); }); }) : who4_54841)), get(o_54843, NM(100), SITE(79722))}; invoke(t117344, NM(920), SITE(79723), t117345, uint32_t(2)); }); });
if (truthy(get(o_54843, NM(57), SITE(79724)))) {
(void)({ const Value t117353 = (equal(Value(kindOf(get(o_54843, NM(57), SITE(79727)))), TX(111)) ? ({ const Value t117351 = o_54843; ({ const Value t117352[] = {S37_54844}; invoke(t117351, NM(57), SITE(79725), t117352, uint32_t(1)); }); }) : get(o_54843, NM(57), SITE(79726))); set(a2_54845, NM(57), t117353, SITE(79728)); t117353; });
}
Value t_54846 = ({ const Value t117361 = get(o_54843, NM(927), SITE(79729)); !truthy(t117361) ? t117361 : ({ const Value t117354 = S37_54844; ({ const Value t117355[] = {element(get(o_54843, NM(927), SITE(79730)), 0.0), ({ Value t117357 = get(S37_54844, NM(7), SITE(79731)); add(t117357, ({ const Value t117356 = element(get(o_54843, NM(927), SITE(79732)), 1.0); !t117356.none() ? t117356 : Value(0.8); })); }), ({ Value t117359 = get(S37_54844, NM(108), SITE(79733)); add(t117359, ({ const Value t117358 = element(get(o_54843, NM(927), SITE(79734)), 2.0); !t117358.none() ? t117358 : Value((-0.05)); })); }), ({ const Value t117360 = element(get(o_54843, NM(927), SITE(79735)), 3.0); truthy(t117360) ? t117360 : Value(object()); })}; invoke(t117354, NM(927), SITE(79736), t117355, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t117362 = a2_54845; ({ const Value t117363[] = {get(S37_54844, NM(7), SITE(79737)), get(S37_54844, NM(108), SITE(79738)), get(o_54843, NM(918), SITE(79739))}; invoke(t117362, NM(918), SITE(79740), t117363, uint32_t(3)); }); })});
for (Walk t117364(list5_54842); t117364.next();) { const Value t117365 = listOf(t117364.now()); Value pose3_54847 = element(t117365, 0.0); Value p_54848 = element(t117365, 1.0); Value q2_54849 = element(t117365, 2.0); Value t117366 = element(t117365, 3.0); if (t117366.undef()) t117366 = Value(object()); Value m3_54850 = t117366;
{
if (truthy(({ const Value t117369 = get(m3_54850, NM(916), SITE(79741)); !truthy(t117369) ? t117369 : Value(!truthy(({ const Value t117367 = S37_54844; ({ const Value t117368[] = {get(m3_54850, NM(916), SITE(79742))}; invoke(t117367, NM(221), SITE(79743), t117368, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t117370 = m3_54850; needObject(t117370); Value snd_54851 = get(t117370, NM(902), SITE(79744)); Value t117371 = get(t117370, NM(903), SITE(79745)); if (t117371.undef()) t117371 = Value((-20.0)); Value dB_54852 = t117371; Value chance_54853 = get(t117370, NM(916), SITE(79746)); Value rest5_54854 = restOf(t117370, {NM(902), NM(903), NM(916)});
if (truthy(snd_54851)) {
(void)({ const Value t117372 = S37_54844; ({ const Value t117373[] = {snd_54851, dB_54852, a2_54845, Value(0.3)}; invoke(t117372, NM(902), SITE(79747), t117373, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t117374 = a2_54845; ({ const Value t117375[] = {pose3_54847, ({ const Value t117376 = S37_54844; ({ const Value t117377[] = {p_54848, q2_54849}; invoke(t117376, NM(115), SITE(79748), t117377, uint32_t(2)); }); }), ({ Obj* t117378 = object(2); copyInto(t117378, ((isIn(TX(6723), rest5_54854) || !truthy(get(o_54843, NM(57), SITE(79750)))) ? Value(object()) : made(SHAPE(104), {get(a2_54845, NM(57), SITE(79749))}))); copyInto(t117378, rest5_54854); Value{t117378}; })}; invoke(t117374, NM(922), SITE(79751), t117375, uint32_t(3)); }); })});
}
}
if (truthy(t_54846)) {
(void)({ const bool t117379 = true; set(t_54846, NM(928), Value(t117379), SITE(79752)); t117379; });
}
if (truthy(get(o_54843, NM(913), SITE(79753)))) {
(void)({ const Value t117380 = ({ 0.0; undefined; }); set(a2_54845, NM(57), t117380, SITE(79754)); t117380; });
}
(void)(co_await Each{({ const Value t117381 = a2_54845; ({ const Value t117382[] = {({ const Value t117383 = get(o_54843, NM(504), SITE(79755)); truthy(t117383) ? t117383 : Value(0.0); }), get(o_54843, NM(918), SITE(79756))}; invoke(t117381, NM(924), SITE(79757), t117382, uint32_t(2)); }); })});
co_return undefined;
}
Value w8416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bark 34998
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55009 = c[0]; Value d_55010 = c[1]; Value t118078 = c[2]; if (t118078.undef()) t118078 = Value((-16.0)); Value dB_55011 = t118078; 
return ({ const Value t118079 = S37_55009; ({ const Value t118080[] = {(truthy(({ const Value t118083 = G.SMALL2_1127; ({ const Value t118084[] = {get(d_55010, NM(946), SITE(80265))}; invoke(t118083, NM(57), SITE(80266), t118084, uint32_t(1)); }); })) ? TX(6727) : ({ const Value t118081 = S37_55009; ({ const Value t118082[] = {TX(6728), TX(4379), TX(6729)}; invoke(t118081, NM(919), SITE(80264), t118082, uint32_t(3)); }); })), dB_55011, d_55010}; invoke(t118079, NM(902), SITE(80267), t118080, uint32_t(3)); }); });
}
// packets 38176
Value w8758(const Call& c) { Globals& G = *now_; (void)c;     Value K_55924 = c[0]; Value a2_55925 = c[1]; Value x_55926 = c[2]; Value y_55927 = c[3]; Value m3_55928 = c[4]; Value t_55929 = c[5]; Value line8_55930 = c[6]; 
Value P14_55931 = ({ const Value t121948[] = {K_55924, a2_55925, x_55926, y_55927, m3_55928, line8_55930}; call(G.pen2_1184, undefined, t121948, uint32_t(6)); });
(void)({ const Value t121949 = P14_55931; ({ const Value t121950[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t121951[] = {TX(81)}; call(t_55929, undefined, t121951, uint32_t(1)); })}; invoke(t121949, NM(82), SITE(83342), t121950, uint32_t(5)); }); });
for (Walk t121952(listed({listed({Value((-0.16)), TX(1247), Value(0.12)}), listed({Value((-0.03)), TX(1273), Value(0.16)}), listed({Value(0.09), TX(6779), Value(0.1)})})); t121952.next();) { const Value t121953 = listOf(t121952.now()); Value u_55932 = element(t121953, 0.0); Value q2_55933 = element(t121953, 1.0); Value h4_55934 = element(t121953, 2.0);
{
(void)({ const Value t121954 = P14_55931; ({ const Value t121955[] = {listed({listed({u_55932, Value(0.025)}), listed({add(u_55932, Value(0.1)), Value(0.025)}), listed({add(u_55932, Value(0.09)), h4_55934}), listed({add(u_55932, Value(0.01)), h4_55934})}), ({ const Value t121956[] = {q2_55933}; call(t_55929, undefined, t121956, uint32_t(1)); })}; invoke(t121954, NM(278), SITE(83343), t121955, uint32_t(2)); }); });
(void)({ const Value t121957 = P14_55931; ({ const Value t121958[] = {listed({listed({add(u_55932, Value(0.05)), h4_55934}), listed({add(u_55932, Value(0.06)), add(h4_55934, Value(0.07))})}), ({ const Value t121959[] = {TX(339)}; call(t_55929, undefined, t121959, uint32_t(1)); }), Value(0.012)}; invoke(t121957, NM(48), SITE(83344), t121958, uint32_t(3)); }); });
}
}
return undefined;
}
// darkRed 41518
Value w8925(const Call& c) { (void)c;     Value b_56958 = c[0]; 
return Value((((less(element(b_56958, 0.0), Value(124.0), 0) && less(element(b_56958, 0.0), Value(34.0), 1)) && ({ Value t124012 = element(b_56958, 0.0); less(t124012, Value((num(element(b_56958, 1.0)) * 1.8)), 1); })) && ({ Value t124013 = element(b_56958, 0.0); less(t124013, Value((num(element(b_56958, 2.0)) * 1.4)), 1); })));
}
// clutch 46139
Value w9044(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_1515;
}
// far7 46386
double f9136(Value X_57403, Value w_57359) { Globals& G = *now_; 
return ({ Value t124969 = ({ const Value t124966[] = {({ const Value t124967 = w_57359; ({ const Value t124968[] = {X_57403}; invoke(t124967, NM(116), SITE(85282), t124968, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t124966, uint32_t(1)); }); (num(t124969) - G.OURS_228); });
}
Value w9136(const Call& c) { (void)c; const Value w_57359 = c.fn->held_()[0]; return Value(f9136(c[0], w_57359)); }
// throwN 46387
Value w9139(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_57364 = num(c.fn->held_()[0]); const Value j_57357 = c.fn->held_()[1];  Value rate2_57408 = c[0]; Value e_57409 = c[1]; Value f3_57410 = c[2]; 
double u_57411 = (((num(rate2_57408) * G.CELL7_1338) / 100.0) * busy3_57364); Value n3_57412 = ({ const Value t124972[] = {add(Value(u_57411), ({ const Value t124973 = self; ({ const Value t124974[] = {add(Value(60.0), e_57409), j_57357}; invoke(t124973, NM(182), SITE(85287), t124974, uint32_t(2)); }); }))}; call(G.floor4_1342, undefined, t124972, uint32_t(1)); });
{ Box* i_57413 = box(Value(0.0));
for (bool t124975 = false;; t124975 = true) { if (t124975) { i_57413 = box(i_57413->v); (i_57413->v = Value((num(i_57413->v) + 1.0)));
 } if (!({ Value t124977 = i_57413->v; less(t124977, ({ const Value t124976[] = {n3_57412, Value(6.0)}; call(G.min9_1344, undefined, t124976, uint32_t(2)); }), 0); })) break;
(void)({ const Value t124978[] = {Value(function(w9140, "", 1, {e_57409, j_57357, Value(reinterpret_cast<uint64_t>(i_57413), 0), self}, 2)), i_57413->v}; call(f3_57410, undefined, t124978, uint32_t(2)); });
} }
return undefined;
}
// function 46566
Value w9168(const Call& c) { Globals& G = *now_; (void)c;   const Value X_57583 = c.fn->held_()[0]; const Value l_57584 = c.fn->held_()[1];  Value i_57596 = c[0]; 
return Value((({ Value t125298 = add(X_57583, l_57584); less(t125298, Value((({ Value t125297 = get(i_57596, NM(77), SITE(85353)); (num(t125297) - num(get(G.STOP_672, NM(100), SITE(85354)))); }) - 28.0)), 1); }) && less(X_57583, add(({ Value t125299 = get(i_57596, NM(77), SITE(85355)); add(t125299, get(G.STOP_672, NM(100), SITE(85356))); }), Value(28.0)), 0)));
}
// function 47033
Value w9213(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_57860 = c.fn->held_()[0]; const Value s2_57859 = c.fn->held_()[1]; const Value ph_57857 = c.fn->held_()[2]; const Value C5_57862 = c.fn->held_()[3]; const double reach7_57863 = num(c.fn->held_()[4]);  Value x_57865 = c[0]; Value y_57866 = c[1]; 
Value X_57867 = add(x_57865, Value((num(lean5_57860) * (num(y_57866) - 0.82)))); Value m3_57868 = ({ const Value t125708[] = {add(Value((num(X_57867) * 0.7)), s2_57859), Value(({ double t125709 = (num(y_57866) * 0.22); (t125709 + (num(ph_57857) * 0.05)); }))}; call(G.fb_1376, undefined, t125708, uint32_t(2)); }); Value n1_57869 = ({ const Value t125710[] = {add(Value((num(X_57867) * 1.6)), s2_57859), Value(({ double t125711 = (num(y_57866) * 0.13); (t125711 + (num(ph_57857) * 0.09)); }))}; call(G.fb_1376, undefined, t125710, uint32_t(2)); }); Value n22_57870 = ({ const Value t125712[] = {add(Value((num(X_57867) * 4.1)), s2_57859), Value(({ double t125713 = (num(y_57866) * 0.18); (t125713 + (num(ph_57857) * 0.14)); }))}; call(G.fb_1376, undefined, t125712, uint32_t(2)); }); Value b_57871 = ({ const Value t125714[] = {Value(({ double t125715 = (num(x_57865) * 1.9); (t125715 + (num(s2_57859) * 3.0)); })), Value(({ double t125716 = (num(y_57866) * 3.1); (t125716 + (num(ph_57857) * 0.04)); }))}; call(G.fb_1376, undefined, t125714, uint32_t(2)); }); Value b2_57872 = ({ const Value t125717[] = {add(Value((num(x_57865) * 5.2)), s2_57859), Value(({ double t125718 = (num(y_57866) * 7.3); (t125718 + (num(ph_57857) * 0.06)); }))}; call(G.fb_1376, undefined, t125717, uint32_t(2)); });
double v_57873 = 0.0; double cap4_57874 = 0.0;
for (Walk t125719(C5_57862); t125719.next();) { const Value t125720 = listOf(t125719.now()); Value c2_57877 = element(t125720, 0.0); Value w_57878 = element(t125720, 1.0); Value k_57879 = element(t125720, 2.0);
{
double d_57880 = ({ double t125721 = (num(X_57867) - num(c2_57877)); (t125721 / (num(w_57878) * (1.45 - (0.45 * num(y_57866))))); }); double e_57881 = ({ double t125722 = (num(x_57865) - num(c2_57877)); (t125722 / (num(w_57878) * 2.3)); }); double h4_57882 = ({ double t125724 = ({ double t125723 = (num(y_57866) - 0.845); (t125723 - (0.03 * num(b_57871))); }); (t125724 / (less(y_57866, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_57872))))); });
(void)(v_57873 = ({ double t125725 = v_57873; Jmax(t125725, (num(k_57879) * std::exp((((-d_57880) * d_57880) * 1.2)))); }));
(void)(cap4_57874 = ({ double t125726 = cap4_57874; Jmax(t125726, (num(k_57879) * std::exp(((((-e_57881) * e_57881) * 1.6) - (h4_57882 * h4_57882))))); }));
}
}
(void)(v_57873 = ({ double t125730 = v_57873; (t125730 * num(({ const Value t125727[] = {Value(({ double t125729 = ({ double t125728 = (1.0 + (0.55 * num(m3_57868))); (t125728 + (0.3 * num(n1_57869))); }); (t125729 + (0.1 * num(n22_57870))); }))}; call(G.clamp4_220, undefined, t125727, uint32_t(1)); }))); }));
Value foot8_57875 = ((reach7_57863 > 0.0) ? ({ const Value t125731[] = {y_57866, Value((reach7_57863 * (0.6 + (0.8 * num(add(Value(0.5), n1_57869)))))), Value((reach7_57863 + 0.34))}; call(G.ease_223, undefined, t125731, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t125732[] = {y_57866, Value(0.0), Value(0.45)}; call(G.ease_223, undefined, t125732, uint32_t(3)); })))))); double up6_57876 = (1.0 - num(({ const Value t125733[] = {y_57866, Value(0.8), Value(0.9)}; call(G.ease_223, undefined, t125733, uint32_t(3)); })));
(void)(cap4_57874 = ({ Value t125738 = ({ const Value t125734[] = {Value(({ double t125736 = ({ double t125735 = cap4_57874; (t125735 + (0.35 * num(b_57871))); }); (t125736 + (0.14 * num(b2_57872))); })), Value(0.22), Value(0.8)}; call(G.ease_223, undefined, t125734, uint32_t(3)); }); (num(t125738) * num(({ const Value t125737[] = {Value(cap4_57874), Value(0.02), Value(0.2)}; call(G.ease_223, undefined, t125737, uint32_t(3)); }))); }));
(void)(G.A_1378 = Value(({ double t125740 = (((0.62 * num(({ const Value t125739[] = {Value(v_57873), Value(0.0), Value(1.05)}; call(G.ease_223, undefined, t125739, uint32_t(3)); }))) * num(foot8_57875)) * up6_57876); Jmax(t125740, (0.92 * cap4_57874)); })));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = ({ const Value t125741[] = {Value(({ double t125743 = ({ double t125742 = (0.1 + ((0.62 * v_57873) * up6_57876)); (t125742 + (0.55 * cap4_57874)); }); (t125743 + (0.08 * num(n22_57870))); }))}; call(G.clamp4_220, undefined, t125741, uint32_t(1)); }));
return undefined;
}
// sc 47061
Value w9216(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57905 = c[0]; Value seed2_57906 = c[1]; Value ph_57907 = c[2]; 
Value r_57908 = ({ const Value t125785[] = {seed2_57906, Value(14.0)}; call(G.dice3_1382, undefined, t125785, uint32_t(2)); }); Value l_57909 = Value(array()); double n3_57910 = std::ceil((num(W8_57905) * 1.8)); Value slope2_57911 = ({ const Value t125786[] = {Value((-0.05)), Value(0.05)}; call(r_57908, undefined, t125786, uint32_t(2)); }); Value gap3_57912 = ({ const Value t125787[] = {Value(0.2), Value(0.9)}; call(r_57908, undefined, t125787, uint32_t(2)); });
{ double i_57913 = 0.0;
for (; (i_57913 < n3_57910); (i_57913 = (i_57913 + 1.0))) {
{
double u_57914 = (num(({ double t125790 = i_57913; add(Value(t125790), ({ const Value t125789[] = {Value(0.05), Value(0.95)}; call(r_57908, undefined, t125789, uint32_t(2)); })); })) / n3_57910); double e_57915 = Jpow(std::sin((M_PI * u_57914)), 0.7);
if (((std::fabs((u_57914 - num(gap3_57912))) < 0.05) && less(call(r_57908, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_57916 = ({ double t125792 = (0.3 + ((num(slope2_57911) * (u_57914 - 0.5)) * num(W8_57905))); add(Value(t125792), ({ const Value t125791[] = {Value((-0.07)), Value(0.1)}; call(r_57908, undefined, t125791, uint32_t(2)); })); });
(void)({ const Value t125793 = l_57909; ({ const Value t125794[] = {listed({Value((num(W8_57905) * (0.09 + (0.82 * u_57914)))), y_57916, Value((num(({ const Value t125795[] = {Value(0.3), Value(0.9)}; call(r_57908, undefined, t125795, uint32_t(2)); })) * (0.3 + (0.7 * e_57915)))), ({ const Value t125796[] = {Value(0.0), Value(0.1)}; call(r_57908, undefined, t125796, uint32_t(2)); })})}; invoke(t125793, NM(2), SITE(85429), t125794, uint32_t(1)); }); });
if (less(call(r_57908, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t125797 = l_57909; ({ const Value t125798[] = {listed({Value((num(W8_57905) * (0.12 + (0.76 * u_57914)))), add(y_57916, ({ const Value t125799[] = {Value(0.04), Value(0.2)}; call(r_57908, undefined, t125799, uint32_t(2)); })), Value((num(({ const Value t125800[] = {Value(0.2), Value(0.5)}; call(r_57908, undefined, t125800, uint32_t(2)); })) * e_57915)), ({ const Value t125801[] = {Value(0.02), Value(0.12)}; call(r_57908, undefined, t125801, uint32_t(2)); })})}; invoke(t125797, NM(2), SITE(85430), t125798, uint32_t(1)); }); });
}
}
} }
return ({ const Value t125802[] = {W8_57905, l_57909, seed2_57906, ph_57907, made(SHAPE(1529), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_6120, undefined, t125802, uint32_t(5)); });
}
// edge5 49003
double f9320(double dir_58647, Value w_58632, Box* d_58634, Value top2_58635) { 
double x_58648 = 0.0;
while (((x_58648 < 110.0) && less(({ const Value t127548 = w_58632; ({ const Value t127549[] = {({ Value t127550 = get(d_58634->v, NM(77), SITE(86767)); add(t127550, Value((dir_58647 * x_58648))); })}; invoke(t127548, NM(40), SITE(86768), t127549, uint32_t(1)); }); }), top2_58635, 0))) {
(void)(x_58648 = (x_58648 + 2.0));
}
return x_58648;
}
// function 49609
Value w9376(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_58867 = c.fn->held_()[0]; const double blow3_58878 = num(c.fn->held_()[1]); const Value wh_58881 = c.fn->held_()[2]; const Value q2_58871 = c.fn->held_()[3]; const Value L3_58869 = c.fn->held_()[4]; const Value h4_58874 = c.fn->held_()[5]; const Value time_58870 = c.fn->held_()[6]; const Value P14_58872 = c.fn->held_()[7]; const Value K_58863 = c.fn->held_()[8]; const Value st4_58875 = c.fn->held_()[9];   
(void)({ const Value t128357 = c2_58867; invoke(t128357, NM(159), SITE(87407), nullptr, uint32_t(0)); });
(void)({ const Value t128358 = c2_58867; ({ const Value t128359[] = {Value((-3.0)), Value(0.0)}; invoke(t128358, NM(166), SITE(87408), t128359, uint32_t(2)); }); });
(void)({ const Value t128360 = c2_58867; ({ const Value t128361[] = {Value((-3.0)), Value(1.95)}; invoke(t128360, NM(165), SITE(87409), t128361, uint32_t(2)); }); });
(void)({ const Value t128362 = c2_58867; ({ const Value t128363[] = {Value(3.0), Value(0.0)}; invoke(t128362, NM(166), SITE(87410), t128363, uint32_t(2)); }); });
(void)({ const Value t128364 = c2_58867; ({ const Value t128365[] = {Value(3.0), Value(1.95)}; invoke(t128364, NM(165), SITE(87411), t128365, uint32_t(2)); }); });
(void)({ const Value t128366 = c2_58867; ({ const Value t128367[] = {Value((-3.0)), Value(1.9)}; invoke(t128366, NM(166), SITE(87412), t128367, uint32_t(2)); }); });
(void)({ const Value t128368 = c2_58867; ({ const Value t128369[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_58878)))), Value(3.0), Value(1.9)}; invoke(t128368, NM(212), SITE(87413), t128369, uint32_t(4)); }); });
(void)({ const Value t128370 = c2_58867; invoke(t128370, NM(163), SITE(87414), nullptr, uint32_t(0)); });
double hung3_58896 = ({ double t128374 = ({ double t128373 = (1.0 - num(wh_58881)); (t128373 * (1.0 - ({ Value t128372 = ({ const Value t128371[] = {get(q2_58871, NM(103), SITE(87415)), Value(0.15), Value(0.35)}; call(G.ease_223, undefined, t128371, uint32_t(3)); }); (num(t128372) * f9374(0.1, 0.25, undefined, st4_58875)); }))); }); (t128374 * f9374(0.6, 0.9, get(L3_58869, NM(203), SITE(87416)), st4_58875)); });
if ((hung3_58896 < 0.02)) {
return undefined;
}
double n3_58897 = 5.0; double last4_58898 = double(i32((num(({ const Value t128375[] = {Value(3.0)}; call(h4_58874, undefined, t128375, uint32_t(1)); })) * n3_58897)) | i32(0.0));
{ double j_58899 = 0.0;
for (; (j_58899 < n3_58897); (j_58899 = (j_58899 + 1.0))) {
{
Value k_58900 = ((j_58899 == last4_58898) ? Value(3.0) : ({ Value t128379 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t128379, Jmod(({ double t128378 = j_58899; (t128378 + double(i32((num(({ const Value t128377[] = {Value(9.0)}; call(h4_58874, undefined, t128377, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_58901 = ((j_58899 == last4_58898) ? 1.4 : (0.3 + (0.5 * num(({ const Value t128380[] = {Value((20.0 + j_58899))}; call(h4_58874, undefined, t128380, uint32_t(1)); })))));
double a__58902 = (hung3_58896 * f9374((gone2_58901 - 0.05), gone2_58901, undefined, st4_58875));
if ((a__58902 < 0.02)) {
continue;
}
double X_58903 = ((-2.2) + (j_58899 * 1.1));
(void)({ const Value t128381 = c2_58867; invoke(t128381, NM(31), SITE(87417), nullptr, uint32_t(0)); });
(void)({ const double t128382 = a__58902; set(c2_58867, NM(45), Value(t128382), SITE(87418)); t128382; });
(void)({ const Value t128383 = c2_58867; ({ const Value t128384[] = {Value(X_58903), Value((1.76 + (0.02 * Jpow((j_58899 - 2.0), 2.0))))}; invoke(t128383, NM(180), SITE(87419), t128384, uint32_t(2)); }); });
double a2_58904 = ({ double t128387 = (blow3_58878 * (1.25 + (0.2 * std::sin(({ double t128385 = (num(time_58870) * 5.0); (t128385 + j_58899); }))))); (t128387 + (0.06 * std::sin(({ double t128386 = (num(time_58870) * 1.3); (t128386 + j_58899); })))); });
(void)({ const Value t128388 = c2_58867; ({ const Value t128389[] = {({ const Value t128390[] = {Value(a2_58904), Value((-1.7)), Value(1.7)}; call(G.clamp4_220, undefined, t128390, uint32_t(3)); })}; invoke(t128388, NM(556), SITE(87420), t128389, uint32_t(1)); }); });
(void)({ const Value t128391 = c2_58867; ({ const Value t128392[] = {Value((equal(k_58900, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t128391, NM(155), SITE(87421), t128392, uint32_t(2)); }); });
(void)({ const Value t128393 = self; ({ const Value t128394[] = {c2_58867, P14_58872, k_58900, Value((std::sin(num(({ Value t128397 = (truthy(get(K_58863, NM(363), SITE(87423))) ? ({ const Value t128395 = K_58863; ({ const Value t128396[] = {TX(6960), Value((3.0 + (8.0 * std::fabs(blow3_58878))))}; invoke(t128395, NM(363), SITE(87422), t128396, uint32_t(2)); }); }) : Value((num(time_58870) * 5.0))); add(t128397, Value((j_58899 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_58878))))), Value((std::sin(({ double t128398 = (num(time_58870) * 4.4); (t128398 + j_58899); })) * std::fabs(blow3_58878)))}; invoke(t128393, NM(2922), SITE(87424), t128394, uint32_t(5)); }); });
(void)({ const Value t128399 = c2_58867; invoke(t128399, NM(38), SITE(87425), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// spud 51894
Value w9596(const Call& c) { Globals& G = *now_; (void)c;     Value p_60386 = c[0]; Value t131690 = c[1]; if (t131690.undef()) t131690 = Value(0.05); Value r_60387 = t131690; Value done2_60388 = c[2]; 
(void)({ const Value t131691 = p_60386; ({ const Value t131692[] = {Value(0.0), Value(0.0), Value((num(r_60387) * 1.25)), r_60387, (truthy(done2_60388) ? TX(7136) : G.SPUD_1563), G.INK4_1558, Value(0.004)}; invoke(t131691, NM(216), SITE(89902), t131692, uint32_t(7)); }); });
for (Walk t131693(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t131693.next();) { const Value t131694 = listOf(t131693.now()); Value a2_60389 = element(t131694, 0.0); Value b_60390 = element(t131694, 1.0);
(void)({ const Value t131695 = p_60386; ({ const Value t131696[] = {Value((num(a2_60389) * num(r_60387))), Value((num(b_60390) * num(r_60387))), Value((num(r_60387) * 0.1)), (truthy(done2_60388) ? TX(6277) : TX(7137)), Value(0.0)}; invoke(t131695, NM(112), SITE(89903), t131696, uint32_t(5)); }); });
}
return undefined;
}
// dyke 54484
Value w9740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61014 = c[0]; 
return ({ const Value t132915[] = {({ const Value t132916[] = {get(get(self, NM(4), SITE(90717)), NM(106), SITE(90718)), Value(625.0), Value((num(X_61014) / 2100.0))}; call(G.noise_225, undefined, t132916, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_223, undefined, t132915, uint32_t(3)); });
}
// seen2 54605
bool f9752(Value q2_61108, Value tall3_61109, Value tan_61104) { 
double top2_61110 = (-9.0);
{ double p_61111 = 50.0;
for (; ({ double t133146 = p_61111; (t133146 < (num(q2_61108) - 1.0)); }); (void)(p_61111 = (p_61111 * 1.05))) {
(void)(top2_61110 = ({ double t133148 = top2_61110; Jmax(t133148, num(({ const Value t133147[] = {Value(p_61111)}; call(tan_61104, undefined, t133147, uint32_t(1)); }))); }));
} }
return ({ Value t133151 = ({ const Value t133149[] = {q2_61108}; call(tan_61104, undefined, t133149, uint32_t(1)); }); less(t133151, Value(({ double t133150 = top2_61110; (t133150 - ((0.06 * num(tall3_61109)) / num(q2_61108))); })), 3); });
}
// scrub 54786
Value w9771(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61244 = c[0]; 
Value l_61245 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_61246 = 0.0;
for (; (i_61246 <= 34.0); (i_61246 = (i_61246 + 1.0))) {
{
double a2_61247 = ({ double t133339 = ((-1.3) + ((2.6 * i_61246) / 34.0)); (t133339 + (0.05 * (num(({ const Value t133338[] = {s2_61244, Value(i_61246), Value(2.0)}; call(G.hash_224, undefined, t133338, uint32_t(3)); })) - 0.5))); }); double r_61248 = (truthy(double(i32(i_61246) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t133340[] = {s2_61244, Value(i_61246)}; call(G.hash_224, undefined, t133340, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t133341[] = {s2_61244, Value(i_61246)}; call(G.hash_224, undefined, t133341, uint32_t(2)); })))));
(void)({ const Value t133342 = l_61245; ({ const Value t133343[] = {listed({Value(((std::sin(a2_61247) * r_61248) * 1.05)), Value(Jmax(0.02, (std::cos(a2_61247) * r_61248)))})}; invoke(t133342, NM(2), SITE(90988), t133343, uint32_t(1)); }); });
}
} }
(void)({ const Value t133344 = l_61245; ({ const Value t133345[] = {listed({Value(0.1), Value(0.0)})}; invoke(t133344, NM(2), SITE(90989), t133345, uint32_t(1)); }); });
return l_61245;
}
// arm3 54798
Value f9773(double x_61255, double y_61256, double a2_61257, double len2_61258, double deep4_61259, Value l_61251, Value wide4_61250, Value s2_61249, Box* n3_61252) { Globals& G = *now_; 
double x12_61260 = (x_61255 + (std::sin(a2_61257) * len2_61258)); double y12_61261 = (y_61256 + (std::cos(a2_61257) * len2_61258));
(void)({ const Value t133353 = l_61251; ({ const Value t133354[] = {listed({Value(x_61255), Value(y_61256), Value(x12_61260), Value(y12_61261), Value(deep4_61259)})}; invoke(t133353, NM(2), SITE(90994), t133354, uint32_t(1)); }); });
if (!truthy(deep4_61259)) {
return undefined;
}
double k_61262 = ((deep4_61259 > 2.0) ? 3.0 : 2.0);
{ double i_61263 = 0.0;
for (; (i_61263 < k_61262); (i_61263 = (i_61263 + 1.0))) {
(void)({ double t133361 = ({ double t133359 = ((a2_61257 * 0.8) + ({ double t133357 = ((i_61263 - ((k_61262 - 1.0) / 2.0)) * num(wide4_61250)); (t133357 * (1.1 + (0.5 * num(({ const Value t133356[] = {s2_61249, (n3_61252->v = Value((num(n3_61252->v) + 1.0)))}; call(G.hash_224, undefined, t133356, uint32_t(2)); }))))); })); (t133359 + ((num(({ const Value t133358[] = {s2_61249, (n3_61252->v = Value((num(n3_61252->v) + 1.0)))}; call(G.hash_224, undefined, t133358, uint32_t(2)); })) - 0.5) * 0.2)); }); f9773(x12_61260, y12_61261, t133361, (len2_61258 * (0.62 + (0.2 * num(({ const Value t133360[] = {s2_61249, (n3_61252->v = Value((num(n3_61252->v) + 1.0)))}; call(G.hash_224, undefined, t133360, uint32_t(2)); }))))), (deep4_61259 - 1.0), l_61251, wide4_61250, s2_61249, n3_61252); });
} }
return undefined;
}
// function 54852
Value w9785(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61301 = c[0]; 
return ({ const Value t133424[] = {add(s2_61301, Value(20.0))}; call(G.firBig_1712, undefined, t133424, uint32_t(1)); });
}
// watercastle 59521
Value w9822(const Call& c) { Globals& G = *now_; (void)c;     Value K_61555 = c[0]; Value i_61556 = c[1]; Value T4_61557 = c[2]; 
Value R3_61558 = ({ const Value t134088[] = {K_61555}; call(G.river3_1760, undefined, t134088, uint32_t(1)); });
if (!truthy(R3_61558)) {
return undefined;
}
Value B12_61559 = ({ const Value t134089[] = {get(K_61555, NM(119), SITE(91386)), get(i_61556, NM(77), SITE(91387))}; call(G.far2_475, undefined, t134089, uint32_t(2)); }); Value z_61560 = ({ const Value t134090[] = {Value((150.0 + (230.0 * num(({ const Value t134091 = T4_61557; ({ const Value t134092[] = {Value(6.0)}; invoke(t134091, NM(126), SITE(91388), t134092, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B12_61559) - 60.0)))}; call(G.clamp4_220, undefined, t134090, uint32_t(3)); });
if ((less(B12_61559, Value(200.0), 0) || ({ Value t134095 = ({ const Value t134093 = get(K_61555, NM(78), SITE(91389)); ({ const Value t134094[] = {get(i_61556, NM(77), SITE(91390)), z_61560}; invoke(t134093, NM(53), SITE(91391), t134094, uint32_t(2)); }); }); less(t134095, Value((num(get(R3_61558, NM(422), SITE(91392))) - 0.6)), 1); }))) {
return undefined;
}
double m3_61561 = ({ Value t134096 = get(K_61555, NM(181), SITE(91393)); (num(t134096) / num(add(z_61560, get(K_61555, NM(285), SITE(91394))))); }); Value P14_61562 = ({ Value t134104 = ({ Obj* t134097 = object(4); copyInto(t134097, T4_61557); t134097->put(NM(83), ({ const Value t134098 = K_61555; ({ const Value t134099[] = {get(i_61556, NM(77), SITE(91395)), z_61560}; invoke(t134098, NM(296), SITE(91396), t134099, uint32_t(2)); }); })); t134097->put(NM(8), ({ const Value t134100 = K_61555; ({ const Value t134101[] = {get(R3_61558, NM(422), SITE(91397)), z_61560}; invoke(t134100, NM(297), SITE(91398), t134101, uint32_t(2)); }); })); t134097->put(NM(235), Value(m3_61561)); Value{t134097}; }); f126(K_61555, t134104, made(SHAPE(183), {Value((less(({ const Value t134102 = T4_61557; ({ const Value t134103[] = {Value(1.0)}; invoke(t134102, NM(126), SITE(91399), t134103, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_61563 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_61564 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t134105 = P14_61562; ({ const Value t134106[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_1763}; invoke(t134105, NM(245), SITE(91400), t134106, uint32_t(2)); }); });
(void)({ const Value t134107 = P14_61562; ({ const Value t134108[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_61563}; invoke(t134107, NM(82), SITE(91401), t134108, uint32_t(5)); }); });
(void)({ const Value t134109 = P14_61562; ({ const Value t134110[] = {listed({({ const Value t134111 = global(NM(154), SITE(91402)); ({ const Value t134112[] = {made(SHAPE(11), {Value(67.0)}), Value(function(w9823, "", 2, {}, 2))}; invoke(t134111, NM(100), SITE(91403), t134112, uint32_t(2)); }); })}), s2_61563, Value(Jmax(1.0, (0.7 * m3_61561)))}; invoke(t134109, NM(246), SITE(91404), t134110, uint32_t(3)); }); });
(void)({ const Value t134113 = P14_61562; ({ const Value t134114[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_61556, NM(106), SITE(91405)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134113, NM(254), SITE(91406), t134114, uint32_t(10)); }); });
(void)({ const Value t134115 = P14_61562; ({ const Value t134116[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_61556, NM(106), SITE(91407)), Value(5.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134115, NM(254), SITE(91408), t134116, uint32_t(10)); }); });
(void)({ const Value t134117 = P14_61562; ({ const Value t134118[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_61556, NM(106), SITE(91409)), Value(6.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134117, NM(254), SITE(91410), t134118, uint32_t(10)); }); });
for (Walk t134119(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t134119.next();) { const Value t134120 = listOf(t134119.now()); Value a2_61567 = element(t134120, 0.0); Value w_61568 = element(t134120, 1.0); Value h4_61569 = element(t134120, 2.0);
{
(void)({ const Value t134121 = P14_61562; ({ const Value t134122[] = {a2_61567, Value(1.0), w_61568, h4_61569, s2_61563}; invoke(t134121, NM(255), SITE(91411), t134122, uint32_t(5)); }); });
(void)({ const Value t134123 = P14_61562; ({ const Value t134124[] = {listed({listed({Value((num(a2_61567) - 1.0)), add(h4_61569, Value(1.0))}), listed({add(a2_61567, Value((num(w_61568) / 2.0))), add(h4_61569, Value(9.0))}), listed({add(add(a2_61567, w_61568), Value(1.0)), add(h4_61569, Value(1.0))})}), ({ const Value t134125 = P14_61562; ({ const Value t134126[] = {tile_61564}; invoke(t134125, NM(249), SITE(91412), t134126, uint32_t(1)); }); })}; invoke(t134123, NM(245), SITE(91413), t134124, uint32_t(2)); }); });
}
}
(void)({ const Value t134127 = P14_61562; ({ const Value t134128[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_61563}; invoke(t134127, NM(82), SITE(91414), t134128, uint32_t(5)); }); });
(void)({ const Value t134129 = P14_61562; ({ const Value t134130[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t134131 = P14_61562; ({ const Value t134132[] = {tile_61564}; invoke(t134131, NM(249), SITE(91415), t134132, uint32_t(1)); }); })}; invoke(t134129, NM(245), SITE(91416), t134130, uint32_t(2)); }); });
(void)({ const Value t134133 = P14_61562; ({ const Value t134134[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_61563, tile_61564, Value(2.0), Value(0.6)}; invoke(t134133, NM(151), SITE(91417), t134134, uint32_t(9)); }); });
(void)({ const Value t134135 = P14_61562; ({ const Value t134136[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_61563, tile_61564, Value(1.0), Value(0.6)}; invoke(t134135, NM(151), SITE(91418), t134136, uint32_t(9)); }); });
for (Walk t134137(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t134137.next();) { const Value t134138 = listOf(t134137.now()); Value a2_61570 = element(t134138, 0.0); Value b_61571 = element(t134138, 1.0);
(void)({ const Value t134139 = P14_61562; ({ const Value t134140[] = {a2_61570, b_61571, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_61556, NM(106), SITE(91419)), a2_61570), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134139, NM(254), SITE(91420), t134140, uint32_t(10)); }); });
}
(void)({ const Value t134141 = P14_61562; ({ const Value t134142[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_61556, NM(106), SITE(91421)), Value(2.0))}; invoke(t134141, NM(254), SITE(91422), t134142, uint32_t(9)); }); });
(void)({ const Value t134143 = P14_61562; ({ const Value t134144[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_61561)))}; invoke(t134143, NM(246), SITE(91423), t134144, uint32_t(3)); }); });
(void)({ const Value t134145 = P14_61562; ({ const Value t134146[] = {({ const Value t134147 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t134148[] = {Value(function(w9824, "", 1, {}, 2))}; invoke(t134147, NM(16), SITE(91424), t134148, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_61561)))}; invoke(t134145, NM(246), SITE(91425), t134146, uint32_t(3)); }); });
(void)({ const Value t134149 = P14_61562; ({ const Value t134150[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t134149, NM(245), SITE(91426), t134150, uint32_t(2)); }); });
(void)({ const Value t134151 = P14_61562; ({ const Value t134152[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t134151, NM(252), SITE(91427), t134152, uint32_t(3)); }); });
(void)({ const Value t134153 = P14_61562; ({ const Value t134154[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P14_61562, NM(239), SITE(91428)), Value(0.9)}; invoke(t134153, NM(246), SITE(91429), t134154, uint32_t(3)); }); });
(void)({ const Value t134155 = P14_61562; ({ const Value t134156[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t134155, NM(245), SITE(91430), t134156, uint32_t(3)); }); });
(void)({ const Value t134157[] = {K_61555, P14_61562, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_403, undefined, t134157, uint32_t(5)); });
return undefined;
}
// function 59708
Value w9838(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_61687 = c.fn->held_()[0]; const Value l_61688 = c.fn->held_()[1]; const Value d_61686 = c.fn->held_()[2]; const Value i_61671 = c.fn->held_()[3];  const Value t134537 = listOf(c[0]); Value a2_61694 = element(t134537, 0.0); Value b_61695 = element(t134537, 1.0); Value e_61696 = c[1]; 
const Value t134539 = listOf(element(at14_61687, ({ double t134538 = (num(lengthOf(at14_61687, SITE(91656))) - 1.0); Jmin(t134538, num(add(e_61696, Value(1.0)))); }))); Value a22_61697 = element(t134539, 0.0); Value b2_61698 = element(t134539, 1.0);
{ double q2_61699 = 0.0;
for (; (q2_61699 < 4.0); (q2_61699 = (q2_61699 + 1.0))) {
{
double u_61700 = (q2_61699 / 4.0);
(void)({ const Value t134541 = l_61688; ({ const Value t134542[] = {listed({Value((num(d_61686) * num(({ Value t134546 = ({ const Value t134543[] = {a2_61694, a22_61697, Value(u_61700)}; call(G.mix3_221, undefined, t134543, uint32_t(3)); }); add(t134546, Value((9.0 * (num(({ const Value t134544[] = {get(i_61671, NM(106), SITE(91657)), Value(({ double t134545 = (num(e_61696) * 4.0); (t134545 + q2_61699); })), d_61686}; call(G.hash_224, undefined, t134544, uint32_t(3)); })) - 0.5)))); })))), ({ Value t134550 = ({ const Value t134547[] = {b_61695, b2_61698, Value(u_61700)}; call(G.mix3_221, undefined, t134547, uint32_t(3)); }); add(t134550, Value((less(b_61695, Value(0.0), 1) ? (26.0 * (num(({ const Value t134548[] = {get(i_61671, NM(106), SITE(91658)), Value(({ double t134549 = (num(e_61696) * 4.0); (t134549 + q2_61699); })), add(d_61686, Value(7.0))}; call(G.hash_224, undefined, t134548, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t134541, NM(2), SITE(91659), t134542, uint32_t(1)); }); });
}
} }
return undefined;
}
// y 60148
Value w9886(const Call& c) { Globals& G = *now_; (void)c;   const Value l_61989 = c.fn->held_()[0];  Value z_61993 = c[0]; 
double e_61994 = 0.0;
while ((({ double t135256 = e_61994; (t135256 < (num(lengthOf(l_61989, SITE(92142))) - 2.0)); }) && less(z_61993, element(element(l_61989, (e_61994 + 1.0)), 0.0), 1))) {
(e_61994 = (e_61994 + 1.0));
}
const Value t135257 = listOf(element(l_61989, e_61994)); Value a2_61995 = element(t135257, 0.0); Value p_61996 = element(t135257, 1.0); const Value t135258 = listOf(element(l_61989, (e_61994 + 1.0))); Value b_61997 = element(t135258, 0.0); Value q2_61998 = element(t135258, 1.0); Value u_61999 = ({ const Value t135259[] = {Value(({ double t135260 = (num(z_61993) - num(a2_61995)); (t135260 / (num(b_61997) - num(a2_61995))); }))}; call(G.clamp4_220, undefined, t135259, uint32_t(1)); });
return Value(({ Value t135264 = ({ const Value t135261[] = {p_61996, q2_61998, u_61999}; call(G.mix3_221, undefined, t135261, uint32_t(3)); }); (num(t135264) - ({ double t135263 = ({ double t135262 = (4.0 * num(u_61999)); (t135262 * (1.0 - num(u_61999))); }); (t135263 * Jmin(7.0, ((num(b_61997) - num(a2_61995)) * 0.02))); })); }));
}
// function 60577
Value w9940(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_62253 = c.fn->held_()[0];  Value K_62254 = c[0]; Value n3_62255 = c[1]; Value z_62256 = c[2]; Value i0_62257 = c[3]; Value N8_62258 = c[4]; Value x02_62259 = c[5]; Value dx_62260 = c[6]; Value SP_62261 = c[7]; Value Y_62262 = c[8]; 
(void)({ const Value t135930[] = {K_62254, n3_62255, z_62256, i0_62257, N8_62258, x02_62259, dx_62260, SP_62261, Y_62262}; call(first3_62253, undefined, t135930, uint32_t(9)); });
Value sd_62263 = get(get(K_62254, NM(119), SITE(92551)), NM(106), SITE(92552)); const Value t135931 = K_62254; needObject(t135931); Value c2_62264 = get(t135931, NM(128), SITE(92553)); Value css12_62265 = get(t135931, NM(233), SITE(92554)); double m3_62266 = ({ Value t135932 = get(K_62254, NM(181), SITE(92555)); (num(t135932) / num(add(z_62256, get(K_62254, NM(285), SITE(92556))))); });
if (truthy(({ const Value t135934 = ({ const Value t135933[] = {K_62254, TX(1595)}; call(G.has3_1819, undefined, t135933, uint32_t(2)); }); !truthy(t135934) ? t135934 : Value((equal(z_62256, Value(900.0)) || equal(z_62256, Value(1800.0)))); }))) {
(void)f157(K_62254, n3_62255, z_62256, i0_62257, N8_62258, x02_62259, dx_62260, SP_62261, Y_62262, made(SHAPE(1284), {Value(function(w9941, "share", 2, {K_62254, sd_62263, n3_62255}, 2)), Value((equal(z_62256, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_62256, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t135936 = ({ const Value t135935[] = {K_62254, TX(1608)}; call(G.has3_1819, undefined, t135935, uint32_t(2)); }); !truthy(t135936) ? t135936 : Value(equal(z_62256, Value(1800.0))); }))) {
(void)f157(K_62254, n3_62255, z_62256, i0_62257, N8_62258, x02_62259, dx_62260, SP_62261, Y_62262, made(SHAPE(1284), {Value(function(w9943, "share", 1, {sd_62263, K_62254}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t135939 = ({ const Value t135938 = ({ const Value t135937[] = {K_62254, TX(1608)}; call(G.has3_1819, undefined, t135937, uint32_t(2)); }); !truthy(t135938) ? t135938 : Value(less(get(K_62254, NM(332), SITE(92557)), Value(0.5), 0)); }); !truthy(t135939) ? t135939 : Value((((equal(z_62256, Value(260.0)) || equal(z_62256, Value(480.0))) || equal(z_62256, Value(900.0))) || equal(z_62256, Value(1800.0)))); }))) {
{
double G16_62273 = (num(z_62256) * 0.2); double a2_62274 = (std::floor(((num(i0_62257) * num(dx_62260)) / G16_62273)) - 1.0); double b_62275 = (std::ceil(((num(add(i0_62257, N8_62258)) * num(dx_62260)) / G16_62273)) + 1.0); Value y02_62276 = ({ Value t135940 = get(get(K_62254, NM(82), SITE(92558)), NM(8), SITE(92559)); add(t135940, get(get(K_62254, NM(82), SITE(92560)), NM(182), SITE(92561))); });
(void)({ const Value t135941 = c2_62264; invoke(t135941, NM(159), SITE(92562), nullptr, uint32_t(0)); });
double any2_62277 = 0.0;
{ Box* g_62278 = box(Value(a2_62274));
for (bool t135942 = false;; t135942 = true) { if (t135942) { g_62278 = box(g_62278->v); (g_62278->v = Value((num(g_62278->v) + 1.0)));
 } if (!less(g_62278->v, Value(b_62275), 2)) break;
{
double X_62280 = (num(({ Value t135943 = g_62278->v; add(t135943, f9945(1.0, sd_62263, g_62278, n3_62255)); })) * G16_62273);
if ((less(f9945(0.0, sd_62263, g_62278, n3_62255), Value(0.5), 1) || less(({ const Value t135944 = get(K_62254, NM(119), SITE(92563)); ({ const Value t135945[] = {Value(X_62280), Value(function(w9946, "", 1, {}, 2))}; invoke(t135944, NM(302), SITE(92564), t135945, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_62281 = ({ const Value t135946 = K_62254; ({ const Value t135947[] = {Value(X_62280), z_62256}; invoke(t135946, NM(296), SITE(92565), t135947, uint32_t(2)); }); }); Value y_62282 = ({ Value t135952 = ({ const Value t135948 = K_62254; ({ const Value t135949[] = {({ const Value t135950 = get(K_62254, NM(78), SITE(92566)); ({ const Value t135951[] = {Value(X_62280), z_62256}; invoke(t135950, NM(53), SITE(92567), t135951, uint32_t(2)); }); }), z_62256}; invoke(t135948, NM(297), SITE(92568), t135949, uint32_t(2)); }); }); add(t135952, Value(((num(z_62256) * (0.02 + (0.045 * num(f9945(2.0, sd_62263, g_62278, n3_62255))))) * m3_62266))); }); double w_62283 = ((num(z_62256) * (0.03 + (0.05 * num(f9945(3.0, sd_62263, g_62278, n3_62255))))) * m3_62266); double h4_62284 = (w_62283 * (0.1 + (0.1 * num(f9945(4.0, sd_62263, g_62278, n3_62255)))));
if ((less(y_62282, y02_62276, 1) || (h4_62284 < 0.8))) {
continue;
}
(void)(any2_62277 = 1.0);
{ double e_62287 = 0.0;
for (; (e_62287 <= 9.0); (e_62287 = (e_62287 + 1.0))) {
{
double t_62288 = ({ double t135954 = (e_62287 / 9.0); (t135954 * G.TAU7_390); }); double k_62289 = (0.8 + (0.35 * num(({ const Value t135955[] = {sd_62263, g_62278->v, Value(Jmod(e_62287, 9.0))}; call(G.hash_224, undefined, t135955, uint32_t(3)); }))));
(void)({ const Value t135956 = c2_62264; const Value t135957 = element(t135956, (truthy(e_62287) ? TX(102) : TX(103))); ({ const Value t135958[] = {add(add(x_62281, Value(((std::cos(t_62288) * w_62283) * k_62289))), Value((h4_62284 * std::sin(t_62288)))), add(y_62282, Value(((std::sin(t_62288) * h4_62284) * k_62289)))}; call(t135957, t135956, t135958, uint32_t(2)); }); });
}
} }
(void)({ const Value t135959 = c2_62264; invoke(t135959, NM(164), SITE(92569), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_62277)) {
{
(void)({ const Value t135965 = ({ const Value t135960[] = {({ const Value t135961 = K_62254; ({ const Value t135962[] = {z_62256, ({ const Value t135963 = get(K_62254, NM(171), SITE(92570)); ({ const Value t135964[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t135963, NM(267), SITE(92571), t135964, uint32_t(1)); }); })}; invoke(t135961, NM(284), SITE(92572), t135962, uint32_t(2)); }); }), Value(0.85)}; call(css12_62265, undefined, t135960, uint32_t(2)); }); set(c2_62264, NM(25), t135965, SITE(92573)); t135965; });
(void)({ const Value t135966 = c2_62264; invoke(t135966, NM(161), SITE(92574), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t135968 = ({ const Value t135967[] = {K_62254, TX(7255)}; call(G.has3_1819, undefined, t135967, uint32_t(2)); }); !truthy(t135968) ? t135968 : Value((((equal(z_62256, Value(260.0)) || equal(z_62256, Value(480.0))) || equal(z_62256, Value(900.0))) || equal(z_62256, Value(1800.0)))); }))) {
{
Value l_62290 = Value(array()); double gap3_62291 = (num(element(made(SHAPE(1589), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_62256)) * m3_62266); double rows3_62292 = (equal(z_62256, Value(260.0)) ? 5.0 : 7.0);
{ double q2_62293 = 0.0;
for (; (q2_62293 < rows3_62292); (q2_62293 = (q2_62293 + 1.0))) {
{
double G16_62294 = 14.0;
bool on13_62295 = false;
{ double i_62296 = 0.0;
for (; less(Value(i_62296), N8_62258, 0); (i_62296 = (i_62296 + 1.0))) {
{
double X_62297 = (num(add(i0_62257, Value(i_62296))) * num(dx_62260)); double g_62298 = std::floor((num(add(i0_62257, Value(i_62296))) / G16_62294)); bool yes_62299 = (less(({ const Value t135971[] = {sd_62263, Value((1680.0 + q2_62293)), Value(g_62298), n3_62255}; call(G.hash_224, undefined, t135971, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t135972 = get(K_62254, NM(119), SITE(92575)); ({ const Value t135973[] = {Value(X_62297), Value(function(w9947, "", 1, {}, 2))}; invoke(t135972, NM(302), SITE(92576), t135973, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_62299) {
{
(void)(on13_62295 = false);
continue;
}
}
Value x_62300 = add(x02_62259, Value((i_62296 * num(SP_62261)))); Value y_62301 = ({ Value t135978 = ({ Value t135976 = element(Y_62262, i_62296); add(t135976, Value((gap3_62291 * ({ double t135975 = (q2_62293 + 0.6); (t135975 + (0.3 * num(({ const Value t135974[] = {sd_62263, Value(1685.0), Value(g_62298), Value(q2_62293)}; call(G.hash_224, undefined, t135974, uint32_t(4)); })))); })))); }); add(t135978, Value((1.6 * num(({ const Value t135977[] = {sd_62263, Value((1690.0 + q2_62293)), Value((X_62297 / (num(z_62256) * 0.1)))}; call(G.noise_225, undefined, t135977, uint32_t(3)); }))))); });
(void)({ const Value t135979 = l_62290; ({ const Value t135980[] = {listed({x_62300, y_62301, Value(on13_62295)})}; invoke(t135979, NM(2), SITE(92577), t135980, uint32_t(1)); }); });
(void)(on13_62295 = true);
}
} }
}
} }
(void)({ const Value t135981 = c2_62264; invoke(t135981, NM(159), SITE(92578), nullptr, uint32_t(0)); });
for (Walk t135982(l_62290); t135982.next();) { const Value t135983 = listOf(t135982.now()); Value x_62303 = element(t135983, 0.0); Value y_62304 = element(t135983, 1.0); Value on13_62305 = element(t135983, 2.0);
(void)({ const Value t135984 = c2_62264; const Value t135985 = element(t135984, (truthy(on13_62305) ? TX(102) : TX(103))); ({ const Value t135986[] = {x_62303, y_62304}; call(t135985, t135984, t135986, uint32_t(2)); }); });
}
(void)({ const Value t135994 = ({ const Value t135987[] = {({ const Value t135988 = K_62254; ({ const Value t135989[] = {z_62256, ({ const Value t135990 = K_62254; ({ const Value t135991[] = {({ const Value t135992 = get(K_62254, NM(171), SITE(92579)); ({ const Value t135993[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t135992, NM(267), SITE(92580), t135993, uint32_t(1)); }); }), Value(0.5)}; invoke(t135990, NM(281), SITE(92581), t135991, uint32_t(2)); }); })}; invoke(t135988, NM(284), SITE(92582), t135989, uint32_t(2)); }); }), Value(0.62)}; call(css12_62265, undefined, t135987, uint32_t(2)); }); set(c2_62264, NM(158), t135994, SITE(92583)); t135994; });
(void)({ const double t135995 = Jmax(0.7, (1.1 * m3_62266)); set(c2_62264, NM(162), Value(t135995), SITE(92584)); t135995; });
(void)({ const Value t135996 = c2_62264; invoke(t135996, NM(163), SITE(92585), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t135998 = ({ const Value t135997[] = {K_62254, TX(7255)}; call(G.has3_1819, undefined, t135997, uint32_t(2)); }); !truthy(t135998) ? t135998 : Value((equal(z_62256, Value(260.0)) || equal(z_62256, Value(150.0)))); }))) {
for (Walk t135999(({ const Value t136001 = (equal(z_62256, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t136001, NM(51), SITE(92586), nullptr, uint32_t(0)); })); t135999.next();) { const Value t136000 = listOf(t135999.now()); Value e_62306 = element(t136000, 0.0); Value zz_62307 = element(t136000, 1.0);
(void)f160(K_62254, made(SHAPE(1283), {zz_62307, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_62307) / 46.0)) | i32(0.0)))), Value(function(w9948, "has", 1, {}, 2)), G.strip_1823}));
}
}
if (truthy(({ const Value t136003 = ({ const Value t136002[] = {K_62254, TX(7255)}; call(G.has3_1819, undefined, t136002, uint32_t(2)); }); !truthy(t136003) ? t136003 : Value((equal(z_62256, Value(95.0)) || equal(z_62256, Value(68.0)))); }))) {
for (Walk t136004((equal(z_62256, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t136004.next();) { Value zz_62309 = t136004.now();
(void)f160(K_62254, made(SHAPE(1283), {zz_62309, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_62256, Value(68.0)) ? 1.0 : 0.0))), Value(function(w9949, "has", 1, {}, 2)), G.strip_1823}));
}
}
if (truthy(({ const Value t136006 = ({ const Value t136005[] = {K_62254, TX(2378)}; call(G.has3_1819, undefined, t136005, uint32_t(2)); }); !truthy(t136006) ? t136006 : Value(((equal(z_62256, Value(480.0)) || equal(z_62256, Value(900.0))) || equal(z_62256, Value(1800.0)))); }))) {
{
Value d_62312 = Value(array()); Value D9_62313 = Value(array());
{ double i_62319 = 0.0;
for (; less(Value(i_62319), N8_62258, 0); (i_62319 = (i_62319 + 1.0))) {
{
double X_62320 = (num(add(i0_62257, Value(i_62319))) * num(dx_62260)); Value w_62321 = f9950(X_62320, K_62254); double v_62322 = (truthy(w_62321) ? Jmax(0.0, (num(add(({ Value t136010 = ({ const Value t136008[] = {sd_62263, add(Value(1700.0), n3_62255), Value((X_62320 / (num(z_62256) * 0.34)))}; call(G.noise_225, undefined, t136008, uint32_t(3)); }); add(t136010, Value((0.5 * num(({ const Value t136009[] = {sd_62263, add(Value(1705.0), n3_62255), Value((X_62320 / (num(z_62256) * 0.1)))}; call(G.noise_225, undefined, t136009, uint32_t(3)); }))))); }), w_62321)) - 0.42)) : 0.0);
(void)({ const Value t136011 = d_62312; ({ const Value t136012[] = {Value(v_62322)}; invoke(t136011, NM(2), SITE(92587), t136012, uint32_t(1)); }); });
(void)({ const Value t136013 = D9_62313; ({ const Value t136014[] = {Value(((((Jmin(1.0, (v_62322 * 1.7)) * (0.72 + (0.5 * num(({ const Value t136015[] = {sd_62263, add(Value(1707.0), n3_62255), Value((X_62320 / (num(z_62256) * 0.07)))}; call(G.noise_225, undefined, t136015, uint32_t(3)); }))))) * num(z_62256)) * 0.07) * m3_62266))}; invoke(t136013, NM(2), SITE(92588), t136014, uint32_t(1)); }); });
}
} }
Value base10_62314 = ({ const Value t136016 = K_62254; ({ const Value t136017[] = {({ const Value t136018 = get(K_62254, NM(171), SITE(92589)); ({ const Value t136019[] = {(truthy(({ const Value t136024[] = {K_62254, TX(7256)}; call(G.has3_1819, undefined, t136024, uint32_t(2)); })) ? ({ const Value t136020 = K_62254; ({ const Value t136021[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_62254, NM(280), SITE(92590))) * 0.7))}; invoke(t136020, NM(234), SITE(92591), t136021, uint32_t(3)); }); }) : ({ const Value t136022 = K_62254; ({ const Value t136023[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_62254, NM(280), SITE(92592))) * 0.35))}; invoke(t136022, NM(234), SITE(92593), t136023, uint32_t(3)); }); }))}; invoke(t136018, NM(267), SITE(92594), t136019, uint32_t(1)); }); }), Value(0.45)}; invoke(t136016, NM(281), SITE(92595), t136017, uint32_t(2)); }); }); double R3_62315 = (equal(z_62256, Value(480.0)) ? 5.0 : (equal(z_62256, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_62325 = box(Value(0.0));
for (bool t136025 = false;; t136025 = true) { if (t136025) { e_62325 = box(e_62325->v); (e_62325->v = Value((num(e_62325->v) + 1.0)));
 } if (!less(e_62325->v, Value(R3_62315), 0)) break;
{
double a2_62326 = (-1.0);

(void)({ const Value t136026 = c2_62264; invoke(t136026, NM(159), SITE(92596), nullptr, uint32_t(0)); });
{ double i_62331 = 0.0;
for (; less(Value(i_62331), N8_62258, 2); (i_62331 = (i_62331 + 1.0))) {
{
if ((f9953(i_62331, N8_62258, d_62312, e_62325) && (a2_62326 < 0.0))) {
(void)(a2_62326 = i_62331);
}
if ((f9953(i_62331, N8_62258, d_62312, e_62325) || (a2_62326 < 0.0))) {
continue;
}
if ((({ double t136028 = i_62331; (t136028 - a2_62326); }) > 2.0)) {
{
(void)({ const Value t136029 = c2_62264; ({ const Value t136030[] = {add(x02_62259, Value((a2_62326 * num(SP_62261)))), f9954(a2_62326, Y_62262, D9_62313, e_62325, R3_62315)}; invoke(t136029, NM(166), SITE(92597), t136030, uint32_t(2)); }); });
{ double q2_62332 = (a2_62326 + 1.0);
for (; ({ double t136032 = q2_62332; (t136032 < i_62331); }); (q2_62332 = (q2_62332 + 1.0))) {
(void)({ const Value t136033 = c2_62264; ({ const Value t136034[] = {add(x02_62259, Value(((q2_62332 - 0.5) * num(SP_62261)))), Value(({ double t136037 = (num(({ Value t136035 = f9954(q2_62332, Y_62262, D9_62313, e_62325, R3_62315); add(t136035, f9954((q2_62332 - 1.0), Y_62262, D9_62313, e_62325, R3_62315)); })) / 2.0); (t136037 - (1.6 * ({ double t136036 = q2_62332; f9952(t136036, num(e_62325->v), d_62312, sd_62263, i0_62257, m3_62266); }))); })), add(x02_62259, Value((q2_62332 * num(SP_62261)))), Value(({ Value t136039 = f9954(q2_62332, Y_62262, D9_62313, e_62325, R3_62315); (num(t136039) - (0.2 * ({ double t136038 = q2_62332; f9952(t136038, num(e_62325->v), d_62312, sd_62263, i0_62257, m3_62266); }))); }))}; invoke(t136033, NM(212), SITE(92598), t136034, uint32_t(4)); }); });
} }
{ double q2_62333 = (i_62331 - 1.0);
for (; ({ double t136041 = q2_62333; (t136041 >= a2_62326); }); (q2_62333 = (q2_62333 - 1.0))) {
(void)({ const Value t136042 = c2_62264; ({ const Value t136043[] = {add(x02_62259, Value((q2_62333 * num(SP_62261)))), ({ Value t136046 = ({ Value t136044 = f9954(q2_62333, Y_62262, D9_62313, e_62325, R3_62315); add(t136044, Value((num(element(D9_62313, q2_62333)) / R3_62315))); }); add(t136046, Value(((0.5 + (2.4 * num(({ const Value t136045[] = {sd_62263, Value(1708.0), add(i0_62257, Value(q2_62333)), e_62325->v}; call(G.hash_224, undefined, t136045, uint32_t(4)); })))) * m3_62266))); })}; invoke(t136042, NM(165), SITE(92599), t136043, uint32_t(2)); }); });
} }
(void)({ const Value t136047 = c2_62264; invoke(t136047, NM(164), SITE(92600), nullptr, uint32_t(0)); });
}
}
(void)(a2_62326 = (-1.0));
}
} }
(void)({ const Value t136054 = ({ const Value t136048[] = {({ const Value t136049 = K_62254; ({ const Value t136050[] = {z_62256, ({ const Value t136051 = K_62254; ({ const Value t136052[] = {base10_62314, (truthy(double(i32(num(e_62325->v)) & i32(1.0))) ? G.BLACK2_393 : G.WHITE2_391), Value((truthy(double(i32(num(e_62325->v)) & i32(1.0))) ? 0.1 : ({ double t136053 = (0.035 * (R3_62315 - num(e_62325->v))); (t136053 * num(get(get(K_62254, NM(171), SITE(92601)), NM(263), SITE(92602)))); })))}; invoke(t136051, NM(234), SITE(92603), t136052, uint32_t(3)); }); })}; invoke(t136049, NM(284), SITE(92604), t136050, uint32_t(2)); }); })}; call(css12_62265, undefined, t136048, uint32_t(1)); }); set(c2_62264, NM(25), t136054, SITE(92605)); t136054; });
(void)({ const Value t136055[] = {Value(function(w9955, "", 0, {c2_62264}, 2))}; call(G.plain_438, undefined, t136055, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t136057 = ({ const Value t136056[] = {K_62254, TX(7256)}; call(G.has3_1819, undefined, t136056, uint32_t(2)); }); !truthy(t136057) ? t136057 : Value(equal(z_62256, Value(53.0))); }))) {
(void)f160(K_62254, made(SHAPE(1239), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w9956, "has", 1, {}, 2)), G.shore_1822}));
}
return undefined;
}
// P23 62005
Value w10079(const Call& c) { (void)c;     Value t_62828 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_62828 : ({ const Value t137121[] = {t_62828}; construct(global(NM(369), SITE(93291)), t137121, uint32_t(1)); }));
}
// neonText 62118
Value w10100(const Call& c) { Globals& G = *now_; (void)c;     Value K_62901 = c[0]; Value P14_62902 = c[1]; Value t_62903 = c[2]; Value a2_62904 = c[3]; Value b_62905 = c[4]; Value h4_62906 = c[5]; Value col_62907 = c[6]; Value t137244 = c[7]; if (t137244.undef()) t137244 = Value(1.0); Value on13_62908 = t137244; Value t137245 = c[8]; if (t137245.undef()) t137245 = TX(11); Value al_62909 = t137245; 
double n3_62910 = (num(get(get(K_62901, NM(171), SITE(93369)), NM(203), SITE(93370))) * num(on13_62908)); const Value t137246 = K_62901; needObject(t137246); Value c2_62911 = get(t137246, NM(128), SITE(93371));
if (((num(h4_62906) * num(get(P14_62902, NM(235), SITE(93372)))) < 3.4)) {
return undefined;
}
(void)({ const Value t137249 = ({ const Value t137247 = K_62901; ({ const Value t137248[] = {Value((num(h4_62906) * num(get(P14_62902, NM(235), SITE(93373))))), Value(700.0)}; invoke(t137247, NM(283), SITE(93374), t137248, uint32_t(2)); }); }); set(c2_62911, NM(24), t137249, SITE(93375)); t137249; });
(void)({ const Value t137250 = al_62909; set(c2_62911, NM(28), t137250, SITE(93376)); t137250; });
Value q2_62912 = ({ const Value t137251[] = {Value(n3_62910), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t137251, uint32_t(3)); });
if ((n3_62910 > 0.02)) {
{
(void)({ const Value t137254 = ({ const Value t137252 = K_62901; ({ const Value t137253[] = {col_62907, Value((0.3 * n3_62910))}; invoke(t137252, NM(233), SITE(93377), t137253, uint32_t(2)); }); }); set(c2_62911, NM(158), t137254, SITE(93378)); t137254; });
(void)({ const double t137255 = 3.0; set(c2_62911, NM(162), Value(t137255), SITE(93379)); t137255; });
(void)({ const Value t137256 = c2_62911; ({ const Value t137257[] = {t_62903, ({ const Value t137258 = P14_62902; ({ const Value t137259[] = {a2_62904}; invoke(t137258, NM(83), SITE(93380), t137259, uint32_t(1)); }); }), ({ const Value t137260 = P14_62902; ({ const Value t137261[] = {b_62905}; invoke(t137260, NM(241), SITE(93381), t137261, uint32_t(1)); }); })}; invoke(t137256, NM(1739), SITE(93382), t137257, uint32_t(3)); }); });
}
}
(void)({ const Value t137274 = ({ const Value t137262 = K_62901; ({ const Value t137263[] = {({ const Value t137264 = K_62901; ({ const Value t137265[] = {({ const Value t137266 = K_62901; ({ const Value t137267[] = {({ const Value t137268 = get(K_62901, NM(171), SITE(93383)); ({ const Value t137269[] = {({ const Value t137270 = K_62901; ({ const Value t137271[] = {col_62907, G.WHITE9_1882, Value(0.3)}; invoke(t137270, NM(234), SITE(93384), t137271, uint32_t(3)); }); })}; invoke(t137268, NM(267), SITE(93385), t137269, uint32_t(1)); }); }), get(get(K_62901, NM(171), SITE(93386)), NM(78), SITE(93387)), Value(0.15)}; invoke(t137266, NM(234), SITE(93388), t137267, uint32_t(3)); }); }), ({ const Value t137272 = K_62901; ({ const Value t137273[] = {col_62907, G.WHITE9_1882, Value(0.45)}; invoke(t137272, NM(234), SITE(93389), t137273, uint32_t(3)); }); }), q2_62912}; invoke(t137264, NM(234), SITE(93390), t137265, uint32_t(3)); }); }), Value((1.0 - ((num(q2_62912) * 0.7) * (1.0 - n3_62910))))}; invoke(t137262, NM(233), SITE(93391), t137263, uint32_t(2)); }); }); set(c2_62911, NM(25), t137274, SITE(93392)); t137274; });
(void)({ const Value t137275 = c2_62911; ({ const Value t137276[] = {t_62903, ({ const Value t137277 = P14_62902; ({ const Value t137278[] = {a2_62904}; invoke(t137277, NM(83), SITE(93393), t137278, uint32_t(1)); }); }), ({ const Value t137279 = P14_62902; ({ const Value t137280[] = {b_62905}; invoke(t137279, NM(241), SITE(93394), t137280, uint32_t(1)); }); })}; invoke(t137275, NM(29), SITE(93395), t137276, uint32_t(3)); }); });
(void)({ const Value t137281 = TX(12); set(c2_62911, NM(28), t137281, SITE(93396)); t137281; });
(void)({ const double t137282 = 1.0; set(c2_62911, NM(162), Value(t137282), SITE(93397)); t137282; });
return undefined;
}
// locals 63399
Value w10210(const Call& c) { Globals& G = *now_; (void)c;     Value K_63537 = c[0]; Value q2_63538 = c[1]; Value T4_63539 = c[2]; 
bool talk3_63540 = less(({ const Value t139157 = T4_63539; ({ const Value t139158[] = {Value(1.0)}; invoke(t139157, NM(126), SITE(94566), t139158, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_63540) {
{
{ double j_63541 = 0.0;
for (; ({ double t139162 = j_63541; (t139162 < (2.0 + double(i32((num(({ const Value t139160 = T4_63539; ({ const Value t139161[] = {Value(2.0)}; invoke(t139160, NM(126), SITE(94567), t139161, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_63541 = (j_63541 + 1.0))) {
(void)({ const Value t139163 = K_63537; ({ const Value t139164[] = {({ Value t139165 = get(q2_63538, NM(77), SITE(94568)); add(t139165, Value((j_63541 * 1.3))); }), get(q2_63538, NM(108), SITE(94569)), ({ Obj* t139166 = object(6); copyInto(t139166, ({ const Value t139167 = K_63537; ({ const Value t139168[] = {({ Value t139169 = get(q2_63538, NM(110), SITE(94570)); add(t139169, Value((j_63541 * 5.0))); })}; invoke(t139167, NM(353), SITE(94571), t139168, uint32_t(1)); }); })); t139166->put(NM(143), Value((less(({ const Value t139170 = T4_63539; ({ const Value t139171[] = {Value((10.0 + j_63541))}; invoke(t139170, NM(126), SITE(94572), t139171, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t139166->put(NM(144), ({ Value t139173 = G.HATS2_1927; element(t139173, Jmod(num(({ Value t139172 = get(q2_63538, NM(110), SITE(94573)); add(t139172, Value(j_63541)); })), 4.0)); })); t139166->put(NM(113), (((j_63541 == 1.0) && (std::sin((num(get(K_63537, NM(123), SITE(94574))) * 0.7)) > 0.7)) ? TX(959) : TX(61))); t139166->put(NM(57), ((j_63541 == 0.0) ? TX(623) : ({ 0.0; undefined; }))); t139166->put(NM(114), Value((truthy(j_63541) ? (-1.0) : 1.0))); Value{t139166}; })}; invoke(t139163, NM(125), SITE(94575), t139164, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t139174 = K_63537; ({ const Value t139175[] = {q2_63538, Value(26.0), Value(1.1), ({ const Value t139176[] = {K_63537, Value(Jmod(num(get(q2_63538, NM(110), SITE(94576))), 73.0))}; call(G.cowboy_1928, undefined, t139176, uint32_t(2)); }), (less(({ const Value t139177 = T4_63539; ({ const Value t139178[] = {Value(3.0)}; invoke(t139177, NM(126), SITE(94577), t139178, uint32_t(1)); }); }), Value(0.5), 0) ? TX(513) : null), (less(({ const Value t139182 = T4_63539; ({ const Value t139183[] = {Value(4.0)}; invoke(t139182, NM(126), SITE(94580), t139183, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t139179 = object(1); copyInto(t139179, ({ const Value t139180 = K_63537; ({ const Value t139181[] = {add(get(q2_63538, NM(110), SITE(94578)), Value(3.0))}; invoke(t139180, NM(353), SITE(94579), t139181, uint32_t(1)); }); })); Value{t139179}; }) : null)}; invoke(t139174, NM(1477), SITE(94581), t139175, uint32_t(6)); }); });
}
return undefined;
}
// natbridge 65982
Value w10410(const Call& c) { Globals& G = *now_; (void)c;     Value K_64415 = c[0]; Value i_64416 = c[1]; Value T4_64417 = c[2]; 
Value m3_64418 = get(T4_64417, NM(235), SITE(95560)); Value P14_64419 = ({ const Value t140892[] = {K_64415, T4_64417, made(SHAPE(1274), {({ const Value t140893 = K_64415; ({ const Value t140894[] = {Value(0.8), m3_64418}; invoke(t140893, NM(30), SITE(95561), t140894, uint32_t(2)); }); }), Value((less(({ const Value t140895 = T4_64417; ({ const Value t140896[] = {Value(1.0)}; invoke(t140895, NM(126), SITE(95562), t140896, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140892, uint32_t(3)); }); Value c2_64420 = get(K_64415, NM(128), SITE(95563)); Value out10_64421 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_64422 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_64423 = ({ const Value t140897[] = {K_64415}; call(G.dusk_1916, undefined, t140897, uint32_t(1)); });
(void)({ const Value t140898 = c2_64420; invoke(t140898, NM(159), SITE(95564), nullptr, uint32_t(0)); });
(void)({ const Value t140899 = out10_64421; ({ const Value t140900[] = {Value(function(w10411, "", 2, {c2_64420, P14_64419}, 2))}; invoke(t140899, NM(21), SITE(95565), t140900, uint32_t(1)); }); });
(void)({ const Value t140901 = hole5_64422; ({ const Value t140902[] = {Value(function(w10412, "", 1, {c2_64420, P14_64419}, 2))}; invoke(t140901, NM(21), SITE(95566), t140902, uint32_t(1)); }); });
(void)({ const Value t140903 = c2_64420; invoke(t140903, NM(164), SITE(95567), nullptr, uint32_t(0)); });
(void)({ const Value t140908 = ({ const Value t140904 = P14_64419; ({ const Value t140905[] = {({ const Value t140906 = K_64415; ({ const Value t140907[] = {G.RED9_2041, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_64423)))}; invoke(t140906, NM(234), SITE(95568), t140907, uint32_t(3)); }); })}; invoke(t140904, NM(173), SITE(95569), t140905, uint32_t(1)); }); }); set(c2_64420, NM(25), t140908, SITE(95570)); t140908; });
(void)({ const Value t140909 = c2_64420; invoke(t140909, NM(161), SITE(95571), nullptr, uint32_t(0)); });
(void)({ const double t140910 = 0.9; set(c2_64420, NM(162), Value(t140910), SITE(95572)); t140910; });
(void)({ const Value t140911 = c2_64420; invoke(t140911, NM(163), SITE(95573), nullptr, uint32_t(0)); });
(void)({ const Value t140912 = c2_64420; invoke(t140912, NM(31), SITE(95574), nullptr, uint32_t(0)); });
(void)({ const Value t140913 = c2_64420; invoke(t140913, NM(290), SITE(95575), nullptr, uint32_t(0)); });
{ double e_64427 = 0.0;
for (; (e_64427 < 7.0); (e_64427 = (e_64427 + 1.0))) {
{
double b_64428 = ((-4.0) + (e_64427 * 7.4));
(void)({ const Value t140915 = P14_64419; ({ const Value t140916[] = {listed({listed({Value((-106.0)), Value(b_64428)}), listed({Value((-40.0)), Value((b_64428 + 1.5))}), listed({Value(30.0), Value((b_64428 + 0.6))}), listed({Value(108.0), Value((b_64428 + 2.0))}), listed({Value(108.0), Value((b_64428 + 4.2))}), listed({Value(20.0), Value((b_64428 + 3.0))}), listed({Value((-50.0)), Value((b_64428 + 3.6))}), listed({Value((-106.0)), Value((b_64428 + 2.0))})}), ({ const Value t140917 = K_64415; ({ const Value t140918[] = {({ const Value t140919 = get(K_64415, NM(171), SITE(95576)); ({ const Value t140920[] = {(truthy(double(i32(e_64427) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t140919, NM(267), SITE(95577), t140920, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_64415, NM(171), SITE(95578)), NM(263), SITE(95579)))))))}; invoke(t140917, NM(233), SITE(95580), t140918, uint32_t(2)); }); }), Value(false)}; invoke(t140915, NM(245), SITE(95581), t140916, uint32_t(3)); }); });
}
} }
(void)({ const Value t140921 = P14_64419; ({ const Value t140922[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t140921, NM(250), SITE(95582), t140922, uint32_t(2)); }); });
(void)({ const Value t140923 = c2_64420; invoke(t140923, NM(38), SITE(95583), nullptr, uint32_t(0)); });
(void)({ const Value t140924 = P14_64419; ({ const Value t140925[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t140926 = K_64415; ({ const Value t140927[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t140926, NM(281), SITE(95584), t140927, uint32_t(2)); }); }), Value(false)}; invoke(t140924, NM(245), SITE(95585), t140925, uint32_t(3)); }); });
(void)({ const Value t140928 = P14_64419; ({ const Value t140929[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t140930 = K_64415; ({ const Value t140931[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t140930, NM(281), SITE(95586), t140931, uint32_t(2)); }); }), Value(false)}; invoke(t140928, NM(245), SITE(95587), t140929, uint32_t(3)); }); });
{ double e_64429 = 0.0;
for (; (e_64429 < 5.0); (e_64429 = (e_64429 + 1.0))) {
(void)({ const Value t140933 = P14_64419; ({ const Value t140934[] = {Value(({ double t140936 = ((-34.0) + (e_64429 * 17.0)); (t140936 + (5.0 * num(({ const Value t140935[] = {get(i_64416, NM(106), SITE(95588)), Value(e_64429)}; call(G.hash_224, undefined, t140935, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t140937[] = {get(i_64416, NM(106), SITE(95589)), Value(e_64429), Value(1.0)}; call(G.hash_224, undefined, t140937, uint32_t(3)); }))))), TX(82), Value(e_64429)}; invoke(t140933, NM(261), SITE(95590), t140934, uint32_t(5)); }); });
} }
return undefined;
}
// bale 67020
Value f10503(double a2_65039, double b_65040, double w_65041, double H6_65042, Value P14_65036) { 
(void)({ const Value t142750 = P14_65036; ({ const Value t142751[] = {Value(a2_65039), Value(b_65040), Value(w_65041), Value(H6_65042), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t142750, NM(82), SITE(96683), t142751, uint32_t(5)); }); });
Value l_65043 = Value(array());
{ double y_65044 = (b_65040 + 1.2);
for (; (y_65044 < (b_65040 + H6_65042)); (void)(y_65044 = (y_65044 + 1.2))) {
(void)({ const Value t142753 = l_65043; ({ const Value t142754[] = {listed({listed({Value(a2_65039), Value(y_65044)}), listed({Value((a2_65039 + w_65041)), Value(y_65044)})})}; invoke(t142753, NM(2), SITE(96684), t142754, uint32_t(1)); }); });
} }
{ double x_65045 = (a2_65039 + 2.4);
for (; (x_65045 < (a2_65039 + w_65041)); (void)(x_65045 = (x_65045 + 2.4))) {
(void)({ const Value t142756 = l_65043; ({ const Value t142757[] = {listed({listed({Value(x_65045), Value(b_65040)}), listed({Value(x_65045), Value((b_65040 + H6_65042))})})}; invoke(t142756, NM(2), SITE(96685), t142757, uint32_t(1)); }); });
} }
(void)({ const Value t142758 = P14_65036; ({ const Value t142759[] = {l_65043, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t142758, NM(246), SITE(96686), t142759, uint32_t(3)); }); });
return undefined;
}
// big3 68822
Value f10707(Value t_66211, double a2_66212, double b_66213, double h4_66214, Value q2_66215, double on13_66216, double tilt2_66217, Value K_66204, Value P14_66207, Value d_66208) { Globals& G = *now_; if (missing(tilt2_66217)) tilt2_66217 = 0.0; 
Value c2_66218 = get(K_66204, NM(128), SITE(98561));
(void)({ const Value t145740 = c2_66218; invoke(t145740, NM(31), SITE(98562), nullptr, uint32_t(0)); });
(void)({ const Value t145741 = c2_66218; ({ const Value t145742[] = {({ const Value t145743 = P14_66207; ({ const Value t145744[] = {Value(a2_66212)}; invoke(t145743, NM(83), SITE(98563), t145744, uint32_t(1)); }); }), ({ const Value t145745 = P14_66207; ({ const Value t145746[] = {Value(b_66213)}; invoke(t145745, NM(241), SITE(98564), t145746, uint32_t(1)); }); })}; invoke(t145741, NM(180), SITE(98565), t145742, uint32_t(2)); }); });
(void)({ const Value t145747 = c2_66218; ({ const Value t145748[] = {Value(tilt2_66217)}; invoke(t145747, NM(556), SITE(98566), t145748, uint32_t(1)); }); });
(void)({ const Value t145751 = ({ const Value t145749 = K_66204; ({ const Value t145750[] = {Value((h4_66214 * num(get(P14_66207, NM(235), SITE(98567))))), Value(700.0)}; invoke(t145749, NM(283), SITE(98568), t145750, uint32_t(2)); }); }); set(c2_66218, NM(24), t145751, SITE(98569)); t145751; });
(void)({ const Value t145752 = TX(11); set(c2_66218, NM(28), t145752, SITE(98570)); t145752; });
(void)({ const Value t145753 = TX(82); set(c2_66218, NM(156), t145753, SITE(98571)); t145753; });
(void)({ const Value t145756 = ({ const Value t145754 = P14_66207; ({ const Value t145755[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t145754, NM(173), SITE(98572), t145755, uint32_t(1)); }); }); set(c2_66218, NM(158), t145756, SITE(98573)); t145756; });
(void)({ const double t145757 = Jmax(2.0, (0.3 * num(get(P14_66207, NM(235), SITE(98574))))); set(c2_66218, NM(162), Value(t145757), SITE(98575)); t145757; });
(void)({ const Value t145758 = c2_66218; ({ const Value t145759[] = {t_66211, Value(0.0), Value(0.0)}; invoke(t145758, NM(1739), SITE(98576), t145759, uint32_t(3)); }); });
(void)({ const Value t145768 = ({ const Value t145760 = K_66204; ({ const Value t145761[] = {({ const Value t145762 = K_66204; ({ const Value t145763[] = {({ const Value t145764 = get(K_66204, NM(171), SITE(98577)); ({ const Value t145765[] = {q2_66215}; invoke(t145764, NM(267), SITE(98578), t145765, uint32_t(1)); }); }), ({ const Value t145766 = K_66204; ({ const Value t145767[] = {q2_66215, G.WHITE2_391, Value(0.4)}; invoke(t145766, NM(234), SITE(98579), t145767, uint32_t(3)); }); }), Value((num(d_66208) * on13_66216))}; invoke(t145762, NM(234), SITE(98580), t145763, uint32_t(3)); }); })}; invoke(t145760, NM(233), SITE(98581), t145761, uint32_t(1)); }); }); set(c2_66218, NM(25), t145768, SITE(98582)); t145768; });
(void)({ const Value t145769 = c2_66218; ({ const Value t145770[] = {t_66211, Value(0.0), Value(0.0)}; invoke(t145769, NM(29), SITE(98583), t145770, uint32_t(3)); }); });
(void)({ const Value t145771 = c2_66218; invoke(t145771, NM(38), SITE(98584), nullptr, uint32_t(0)); });
if (truthy(on13_66216)) {
(void)({ const Value t145772 = P14_66207; ({ const Value t145773[] = {Value(a2_66212), Value((b_66213 + (h4_66214 * 0.4))), Value((h4_66214 * 1.4)), q2_66215, Value(0.3)}; invoke(t145772, NM(259), SITE(98585), t145773, uint32_t(5)); }); });
}
return undefined;
}
// function 68921
Value w10716(const Call& c) { (void)c;     Value __66270 = c[0]; Value j_66271 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_66271) * 0.52))}), listed({Value(5.0), Value((num(j_66271) * 0.52))})});
}
// function 69200
Value w10733(const Call& c) { (void)c;     Value R3_66373 = c[0]; 
return Value((truthy(({ const Value t146161 = get(R3_66373, NM(577), SITE(98841)); truthy(t146161) ? t146161 : get(R3_66373, NM(3009), SITE(98842)); })) ? 1.0 : 0.0));
}
// species 69605
Value w10748(const Call& c) { (void)c;     Value r_66412 = c[0]; 
return (less(r_66412, Value(0.4), 0) ? listed({TX(7718), Value(7.0), Value(12.0)}) : (less(r_66412, Value(0.7), 0) ? listed({TX(7538), Value(1.0), Value(2.0)}) : listed({TX(7539), Value(1.0), Value(2.0)})));
}
// lions 70369
Value w10869(const Call& c) { Globals& G = *now_; (void)c;     Value K_66905 = c[0]; Value q2_66906 = c[1]; Value T4_66907 = c[2]; 
(void)({ double t146858 = (num(get(q2_66906, NM(77), SITE(99115))) - 1.5); Value t146859 = add(get(q2_66906, NM(108), SITE(99116)), Value(1.5)); Value t146860 = get(q2_66906, NM(110), SITE(99117)); f2606(K_66905, TX(2037), Value(t146858), t146859, Value(5.4), t146860, Value(function(w10870, "", 1, {T4_66907}, 2)), undefined, undefined); });
Value n3_66908 = ({ const Value t146861[] = {T4_66907, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2159, undefined, t146861, uint32_t(4)); });
{ double j_66910 = 0.0;
for (; less(Value(j_66910), n3_66908, 0); (j_66910 = (j_66910 + 1.0))) {
(void)({ const Value t146863 = K_66905; ({ const Value t146864[] = {TX(7949), Value(({ double t146865 = (num(get(q2_66906, NM(77), SITE(99118))) - 3.0); (t146865 + (j_66910 * 2.4)); })), Value(({ Value t146866 = get(q2_66906, NM(108), SITE(99119)); (num(t146866) - (0.6 * double(i32(j_66910) & i32(1.0)))); })), made(SHAPE(1729), {Value((truthy(double(i32(j_66910) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_66910 == 0.0)), Value(({ double t146867 = (num(get(K_66905, NM(123), SITE(99120))) * 0.8); (t146867 + (j_66910 * 2.0)); })), Value(((std::sin(({ double t146868 = (num(get(K_66905, NM(123), SITE(99121))) * 0.3); (t146868 + (j_66910 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t146863, NM(946), SITE(99122), t146864, uint32_t(4)); }); });
} }
if (less(({ const Value t146869 = T4_66907; ({ const Value t146870[] = {Value(5.0)}; invoke(t146869, NM(126), SITE(99123), t146870, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146871 = K_66905; ({ const Value t146872[] = {TX(7950), add(get(q2_66906, NM(77), SITE(99124)), Value(4.6)), get(q2_66906, NM(108), SITE(99125)), made(SHAPE(1730), {Value((-1.0)), Value((num(get(K_66905, NM(123), SITE(99126))) * 0.8))})}; invoke(t146871, NM(946), SITE(99127), t146872, uint32_t(4)); }); });
}
return undefined;
}
// hipponight 70422
Value w10882(const Call& c) { Globals& G = *now_; (void)c;     Value K_66960 = c[0]; Value q2_66961 = c[1]; Value T4_66962 = c[2]; 
(void)({ Value t146965 = ({ const Value t146964[] = {T4_66962, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t146964, uint32_t(4)); }); f2607(K_66960, q2_66961, T4_66962, TX(7957), t146965, 14.0, made(SHAPE(1737), {Value(1.2)})); });
return undefined;
}
// sheepfold 71160
Value w10978(const Call& c) { Globals& G = *now_; (void)c;     Value K_67470 = c[0]; Value i_67471 = c[1]; Value T4_67472 = c[2]; 
if (!truthy(({ const Value t148577[] = {K_67470, i_67471, Value((-18.0)), Value(18.0)}; call(G.wide2_2179, undefined, t148577, uint32_t(4)); }))) {
return undefined;
}
Value P14_67473 = ({ const Value t148578[] = {K_67470, i_67471, T4_67472}; call(G.at5_2178, undefined, t148578, uint32_t(3)); }); Value s2_67474 = ({ const Value t148579 = T4_67472; ({ const Value t148580[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t148579, NM(240), SITE(100239), t148580, uint32_t(1)); }); });
(void)({ const Value t148581 = K_67470; ({ const Value t148582[] = {made(SHAPE(1754), {get(i_67471, NM(77), SITE(100240)), add(get(i_67471, NM(108), SITE(100241)), Value(1.0)), get(i_67471, NM(106), SITE(100242)), get(T4_67472, NM(126), SITE(100243)), TX(1235)}), TX(1235), made(SHAPE(1253), {Value(9.0), Value(16.0)})}; invoke(t148581, NM(1446), SITE(100244), t148582, uint32_t(3)); }); });
Value l_67475 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_67476 = 0.0;
for (; (e_67476 <= 22.0); (e_67476 = (e_67476 + 1.0))) {
(void)({ const Value t148584 = l_67475; ({ const Value t148585[] = {listed({Value(((-11.0) + e_67476)), Value((0.95 + (0.14 * num(({ const Value t148586[] = {get(i_67471, NM(106), SITE(100245)), Value(e_67476)}; call(G.hash_224, undefined, t148586, uint32_t(2)); })))))})}; invoke(t148584, NM(2), SITE(100246), t148585, uint32_t(1)); }); });
} }
(void)({ const Value t148587 = l_67475; ({ const Value t148588[] = {listed({Value(11.0), Value(0.0)})}; invoke(t148587, NM(2), SITE(100247), t148588, uint32_t(1)); }); });
(void)({ const Value t148589 = P14_67473; ({ const Value t148590[] = {l_67475, s2_67474}; invoke(t148589, NM(245), SITE(100248), t148590, uint32_t(2)); }); });
(void)({ const Value t148591 = P14_67473; ({ const Value t148592[] = {({ Arr* t148593 = array(2); t148593->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t148593, ({ const Value t148594 = global(NM(154), SITE(100249)); ({ const Value t148595[] = {made(SHAPE(11), {Value(20.0)}), Value(function(w10979, "", 2, {}, 2))}; invoke(t148594, NM(100), SITE(100250), t148595, uint32_t(2)); }); })); Value{t148593}; }), ({ const Value t148596[] = {K_67470}; call(G.SKIRT_2175, undefined, t148596, uint32_t(1)); }), Value(0.7)}; invoke(t148591, NM(246), SITE(100251), t148592, uint32_t(3)); }); });
(void)({ const Value t148597[] = {K_67470, P14_67473, get(T4_67472, NM(240), SITE(100252)), get(i_67471, NM(106), SITE(100253)), made(SHAPE(1755), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_6236, undefined, t148597, uint32_t(5)); });
(void)({ const Value t148598 = K_67470; ({ const Value t148599[] = {Value((num(get(i_67471, NM(77), SITE(100254))) - 13.0)), get(i_67471, NM(108), SITE(100255)), ({ Obj* t148600 = object(4); copyInto(t148600, ({ const Value t148601 = K_67470; ({ const Value t148602[] = {Value(Jmod(num(get(i_67471, NM(106), SITE(100256))), 47.0))}; invoke(t148601, NM(353), SITE(100257), t148602, uint32_t(1)); }); })); t148600->put(NM(143), Value(2.0)); t148600->put(NM(144), TX(7998)); t148600->put(NM(57), TX(934)); Value{t148600}; })}; invoke(t148598, NM(125), SITE(100258), t148599, uint32_t(3)); }); });
(void)({ const Value t148603 = K_67470; ({ const Value t148604[] = {TX(513), Value((num(get(i_67471, NM(77), SITE(100259))) - 15.0)), get(i_67471, NM(108), SITE(100260)), made(SHAPE(1649), {Value(1.0), TX(7970), Value((num(get(K_67470, NM(123), SITE(100261))) * 5.0))})}; invoke(t148603, NM(946), SITE(100262), t148604, uint32_t(4)); }); });
return undefined;
}
// pitch 71302
Value w10993(const Call& c) { Globals& G = *now_; (void)c;     Value K_67558 = c[0]; Value i_67559 = c[1]; Value T4_67560 = c[2]; 
if (!truthy(({ const Value t148885[] = {K_67558, i_67559, Value((-38.0)), Value(38.0)}; call(G.wide2_2179, undefined, t148885, uint32_t(4)); }))) {
return undefined;
}
const Value t148886 = K_67558; needObject(t148886); Value c2_67561 = get(t148886, NM(128), SITE(100479)); Value PX_67562 = get(t148886, NM(296), SITE(100480)); Value PY_67563 = get(t148886, NM(297), SITE(100481)); Value y_67564 = ({ const Value t148887 = get(K_67558, NM(78), SITE(100482)); ({ const Value t148888[] = {get(i_67559, NM(77), SITE(100483)), get(i_67559, NM(108), SITE(100484))}; invoke(t148887, NM(53), SITE(100485), t148888, uint32_t(2)); }); }); Value wood4_67566 = ({ const Value t148889 = T4_67560; ({ const Value t148890[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t148889, NM(240), SITE(100486), t148890, uint32_t(1)); }); });
(void)({ const Value t148891 = c2_67561; invoke(t148891, NM(159), SITE(100487), nullptr, uint32_t(0)); });
(void)({ const Value t148892 = c2_67561; ({ const Value t148893[] = {({ const Value t148894[] = {Value((num(get(i_67559, NM(77), SITE(100488))) - 33.0)), Value((num(get(i_67559, NM(108), SITE(100489))) - 6.0))}; call(PX_67562, undefined, t148894, uint32_t(2)); }), f10994(Value((num(get(i_67559, NM(108), SITE(100490))) - 6.0)), PY_67563, y_67564)}; invoke(t148892, NM(166), SITE(100491), t148893, uint32_t(2)); }); });
(void)({ const Value t148895 = c2_67561; ({ const Value t148896[] = {({ const Value t148897[] = {add(get(i_67559, NM(77), SITE(100492)), Value(33.0)), Value((num(get(i_67559, NM(108), SITE(100493))) - 6.0))}; call(PX_67562, undefined, t148897, uint32_t(2)); }), f10994(Value((num(get(i_67559, NM(108), SITE(100494))) - 6.0)), PY_67563, y_67564)}; invoke(t148895, NM(165), SITE(100495), t148896, uint32_t(2)); }); });
(void)({ const Value t148898 = c2_67561; ({ const Value t148899[] = {({ const Value t148900[] = {add(get(i_67559, NM(77), SITE(100496)), Value(33.0)), add(get(i_67559, NM(108), SITE(100497)), Value(13.0))}; call(PX_67562, undefined, t148900, uint32_t(2)); }), f10994(add(get(i_67559, NM(108), SITE(100498)), Value(13.0)), PY_67563, y_67564)}; invoke(t148898, NM(165), SITE(100499), t148899, uint32_t(2)); }); });
(void)({ const Value t148901 = c2_67561; ({ const Value t148902[] = {({ const Value t148903[] = {Value((num(get(i_67559, NM(77), SITE(100500))) - 33.0)), add(get(i_67559, NM(108), SITE(100501)), Value(13.0))}; call(PX_67562, undefined, t148903, uint32_t(2)); }), f10994(add(get(i_67559, NM(108), SITE(100502)), Value(13.0)), PY_67563, y_67564)}; invoke(t148901, NM(165), SITE(100503), t148902, uint32_t(2)); }); });
(void)({ const Value t148904 = c2_67561; invoke(t148904, NM(164), SITE(100504), nullptr, uint32_t(0)); });
(void)({ const Value t148911 = ({ const Value t148905 = K_67558; ({ const Value t148906[] = {({ const Value t148907 = K_67558; ({ const Value t148908[] = {get(i_67559, NM(108), SITE(100505)), ({ const Value t148909 = get(K_67558, NM(171), SITE(100506)); ({ const Value t148910[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t148909, NM(267), SITE(100507), t148910, uint32_t(1)); }); })}; invoke(t148907, NM(284), SITE(100508), t148908, uint32_t(2)); }); }), Value(0.8)}; invoke(t148905, NM(233), SITE(100509), t148906, uint32_t(2)); }); }); set(c2_67561, NM(25), t148911, SITE(100510)); t148911; });
(void)({ const Value t148912 = c2_67561; invoke(t148912, NM(161), SITE(100511), nullptr, uint32_t(0)); });
for (Walk t148913(listed({Value((-32.0)), Value(32.0)})); t148913.next();) { Value a2_67568 = t148913.now();
{
Value P14_67569 = ({ const Value t148914[] = {K_67558, i_67559, T4_67560, a2_67568}; call(G.at5_2178, undefined, t148914, uint32_t(4)); });
(void)({ const Value t148915 = P14_67569; ({ const Value t148916[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_67566, Value(Jmax(1.4, (0.12 * num(get(P14_67569, NM(235), SITE(100512))))))}; invoke(t148915, NM(246), SITE(100513), t148916, uint32_t(3)); }); });
}
}
(void)({ const Value t148917[] = {K_67558, ({ const Value t148918[] = {K_67558, get(i_67559, NM(106), SITE(100514)), Value(0.0)}; call(G.day10_2141, undefined, t148918, uint32_t(3)); }), Value(function(w10995, "", 0, {K_67558, i_67559, T4_67560}, 2))}; call(G.show_2143, undefined, t148917, uint32_t(3)); });
return undefined;
}
// function 71504
Value w11008(const Call& c) { (void)c;   const Value K_67667 = c.fn->held_()[0]; const Value i_67668 = c.fn->held_()[1];   
{ double j_67687 = 0.0;
for (; (j_67687 < 3.0); (j_67687 = (j_67687 + 1.0))) {
(void)({ const Value t149292 = K_67667; ({ const Value t149293[] = {({ Value t149294 = add(get(i_67668, NM(77), SITE(100756)), Value(6.0)); add(t149294, Value((j_67687 * 1.6))); }), Value((num(get(i_67668, NM(108), SITE(100757))) - 1.0)), ({ Obj* t149295 = object(4); copyInto(t149295, ({ const Value t149296 = K_67667; ({ const Value t149297[] = {Value(Jmod(num(({ Value t149298 = get(i_67668, NM(106), SITE(100758)); add(t149298, Value(j_67687)); })), 41.0))}; invoke(t149296, NM(353), SITE(100759), t149297, uint32_t(1)); }); })); t149295->put(NM(57), (truthy(j_67687) ? ({ 0.0; undefined; }) : TX(624))); t149295->put(NM(143), Value(2.0)); t149295->put(NM(144), TX(8007)); Value{t149295}; })}; invoke(t149292, NM(125), SITE(100760), t149293, uint32_t(3)); }); });
} }
return undefined;
}
// function 72413
Value w11089(const Call& c) { (void)c;   const Value K_67994 = c.fn->held_()[0]; const Value S37_67991 = c.fn->held_()[1]; const Value P14_67992 = c.fn->held_()[2]; const Value mat5_67993 = c.fn->held_()[3];   
(void)({ const Value t150157 = K_67994; ({ const Value t150158[] = {made(SHAPE(1584), {Value((num(get(S37_67991, NM(83), SITE(101292))) - 0.2)), get(S37_67991, NM(108), SITE(101293)), Value(double(i32(num(get(S37_67991, NM(110), SITE(101294)))) & i32(4095.0))), get(S37_67991, NM(126), SITE(101295))}), TX(696), made(SHAPE(1253), {Value(4.0), Value(4.4)})}; invoke(t150157, NM(1446), SITE(101296), t150158, uint32_t(3)); }); });
(void)f2672(S37_67991, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t150159 = P14_67992; ({ const Value t150160[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t150161[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_67993, undefined, t150161, uint32_t(1)); })}; invoke(t150159, NM(245), SITE(101297), t150160, uint32_t(2)); }); });
(void)({ const Value t150162 = P14_67992; ({ const Value t150163[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t150164 = K_67994; ({ const Value t150165[] = {({ const Value t150166 = K_67994; ({ const Value t150167[] = {get(get(K_67994, NM(171), SITE(101298)), NM(274), SITE(101299)), get(get(K_67994, NM(171), SITE(101300)), NM(13), SITE(101301)), Value(0.4)}; invoke(t150166, NM(234), SITE(101302), t150167, uint32_t(3)); }); })}; invoke(t150164, NM(233), SITE(101303), t150165, uint32_t(1)); }); }), Value(false)}; invoke(t150162, NM(82), SITE(101304), t150163, uint32_t(6)); }); });
(void)({ const Value t150168 = K_67994; ({ const Value t150169[] = {add(get(S37_67991, NM(83), SITE(101305)), Value(3.0)), Value((num(get(S37_67991, NM(108), SITE(101306))) - 0.4)), ({ Obj* t150170 = object(5); copyInto(t150170, ({ const Value t150171 = K_67994; ({ const Value t150172[] = {Value(double(i32(num(get(S37_67991, NM(110), SITE(101307)))) & i32(1023.0)))}; invoke(t150171, NM(353), SITE(101308), t150172, uint32_t(1)); }); })); t150170->put(NM(57), TX(934)); t150170->put(NM(114), Value((-1.0))); t150170->put(NM(143), Value(2.0)); t150170->put(NM(144), TX(1977)); Value{t150170}; })}; invoke(t150168, NM(125), SITE(101309), t150169, uint32_t(3)); }); });
return undefined;
}
// function 72496
Value w11103(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68032 = c.fn->held_()[0]; const Value P14_68033 = c.fn->held_()[1]; const Value mat5_68034 = c.fn->held_()[2];   
{ double e_68036 = 0.0;
for (; (e_68036 < 5.0); (e_68036 = (e_68036 + 1.0))) {
{
double x_68037 = ((-1.7) + (e_68036 * 0.82)); Value q2_68038 = ({ Value t150327 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t150327, Jmod(double(i32(num(({ double t150326 = e_68036; add(Value(t150326), get(S37_68032, NM(110), SITE(101400))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t150328 = P14_68033; ({ const Value t150329[] = {Value(x_68037), Value(1.68), Value(0.32), ({ const Value t150330[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_68034, undefined, t150330, uint32_t(1)); })}; invoke(t150328, NM(231), SITE(101401), t150329, uint32_t(4)); }); });
(void)({ const Value t150331 = P14_68033; ({ const Value t150332[] = {Value(x_68037), Value(1.68), Value(0.2), ({ const Value t150333[] = {q2_68038}; call(mat5_68034, undefined, t150333, uint32_t(1)); }), Value(false)}; invoke(t150331, NM(231), SITE(101402), t150332, uint32_t(5)); }); });
(void)({ const Value t150334 = P14_68033; ({ const Value t150335[] = {Value(x_68037), Value(1.68), Value(0.09), ({ const Value t150336[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_68034, undefined, t150336, uint32_t(1)); }), Value(false)}; invoke(t150334, NM(231), SITE(101403), t150335, uint32_t(5)); }); });
}
} }
(void)({ const Value t150337[] = {S37_68032, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_2206, undefined, t150337, uint32_t(4)); });
{ double e_68039 = 0.0;
for (; (e_68039 < 6.0); (e_68039 = (e_68039 + 1.0))) {
{
double x_68040 = ((-1.6) + (e_68039 * 0.62)); double k_68041 = Jmod(num(({ double t150339 = e_68039; add(Value(t150339), get(S37_68032, NM(110), SITE(101404))); })), 3.0);
if ((k_68041 == 0.0)) { (void)({ const Value t150340 = P14_68033; ({ const Value t150341[] = {listed({listed({Value((x_68040 - 0.14)), Value(0.7)}), listed({Value((x_68040 - 0.1)), Value(1.16)}), listed({Value((x_68040 + 0.1)), Value(1.16)}), listed({Value((x_68040 + 0.14)), Value(0.7)})}), ({ const Value t150342[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_68034, undefined, t150342, uint32_t(1)); })}; invoke(t150340, NM(245), SITE(101405), t150341, uint32_t(2)); }); });
 } else { if ((k_68041 == 1.0)) { (void)({ const Value t150343 = P14_68033; ({ const Value t150344[] = {listed({listed({listed({Value((x_68040 - 0.14)), Value(0.7)}), listed({Value((x_68040 - 0.12)), Value(0.94)}), listed({Value((x_68040 + 0.1)), Value(0.96)}), listed({Value((x_68040 + 0.1)), Value(0.7)})}), listed({listed({Value((x_68040 + 0.08)), Value(0.95)}), listed({Value((x_68040 + 0.16)), Value(1.24)})})}), ({ const Value t150345[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_68034, undefined, t150345, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_68032, NM(235), SITE(101406))))))}; invoke(t150343, NM(246), SITE(101407), t150344, uint32_t(3)); }); });
 } else { (void)f2674(S37_68032, x_68040, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2674(S37_68032, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2674(S37_68032, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// spices 72548
Value w11108(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68053 = c[0]; 
const Value t150382 = S37_68053; needObject(t150382); Value P14_68054 = get(t150382, NM(633), SITE(101426)); Value mat5_68055 = get(t150382, NM(240), SITE(101427));
(void)({ const Value t150383[] = {S37_68053, Value(0.0), Value(3.8), Value(2.1), ({ const Value t150384 = S37_68053; ({ const Value t150385[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150384, NM(919), SITE(101428), t150385, uint32_t(2)); }); }), made(SHAPE(1766), {(truthy(double(i32(num(get(S37_68053, NM(110), SITE(101429)))) & i32(1.0))) ? G.WHITE11_2198 : ({ 0.0; undefined; }))})}; call(G.tarp_6257, undefined, t150383, uint32_t(6)); });
(void)({ const Value t150386[] = {S37_68053, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_2206, undefined, t150386, uint32_t(4)); });
(void)({ const Value t150387 = S37_68053; ({ const Value t150388[] = {Value(function(w11109, "", 0, {S37_68053, P14_68054, mat5_68055}, 2))}; invoke(t150387, NM(1034), SITE(101430), t150388, uint32_t(1)); }); });
(void)({ const Value t150389[] = {S37_68053, Value(0.4)}; call(G.seller_2215, undefined, t150389, uint32_t(2)); });
(void)({ const Value t150390[] = {S37_68053, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_2216, undefined, t150390, uint32_t(2)); });
(void)({ const Value t150391 = S37_68053; ({ const Value t150392[] = {Value(0.2), Value(1.95)}; invoke(t150391, NM(1547), SITE(101431), t150392, uint32_t(2)); }); });
return undefined;
}
// loading 72738
Value w11129(const Call& c) { Globals& G = *now_; (void)c;     Value K_68119 = c[0]; Value i_68120 = c[1]; Value T4_68121 = c[2]; 
Value z_68122 = get(i_68120, NM(108), SITE(101554)); Value mat5_68123 = get(T4_68121, NM(240), SITE(101555)); Value P14_68124 = ({ const Value t150605[] = {K_68119, ({ const Value t150606 = K_68119; ({ const Value t150607[] = {get(i_68120, NM(77), SITE(101556)), z_68122}; invoke(t150606, NM(296), SITE(101557), t150607, uint32_t(2)); }); }), add(({ const Value t150608 = K_68119; ({ const Value t150609[] = {({ const Value t150610 = get(K_68119, NM(78), SITE(101558)); ({ const Value t150611[] = {get(i_68120, NM(77), SITE(101559)), z_68122}; invoke(t150610, NM(53), SITE(101560), t150611, uint32_t(2)); }); }), z_68122}; invoke(t150608, NM(297), SITE(101561), t150609, uint32_t(2)); }); }), Value(1.0)), get(T4_68121, NM(235), SITE(101562)), get(T4_68121, NM(48), SITE(101563))}; call(G.pen4_1889, undefined, t150605, uint32_t(5)); });
if ((({ Value t150614 = ({ const Value t150612 = P14_68124; ({ const Value t150613[] = {Value((-26.0))}; invoke(t150612, NM(83), SITE(101564), t150613, uint32_t(1)); }); }); less(t150614, get(K_68119, NM(300), SITE(101565)), 1); }) || ({ Value t150617 = ({ const Value t150615 = P14_68124; ({ const Value t150616[] = {Value(26.0)}; invoke(t150615, NM(83), SITE(101566), t150616, uint32_t(1)); }); }); less(t150617, get(get(K_68119, NM(82), SITE(101567)), NM(7), SITE(101568)), 0); }))) {
return undefined;
}
(void)({ const Value t150618 = P14_68124; ({ const Value t150619[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t150620[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_68123, undefined, t150620, uint32_t(1)); })}; invoke(t150618, NM(82), SITE(101569), t150619, uint32_t(5)); }); });
(void)({ const Value t150621 = P14_68124; ({ const Value t150622[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t150623[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_68123, undefined, t150623, uint32_t(1)); })}; invoke(t150621, NM(245), SITE(101570), t150622, uint32_t(2)); }); });
{ double e_68125 = 0.0;
for (; (e_68125 < 3.0); (e_68125 = (e_68125 + 1.0))) {
(void)({ const Value t150625 = P14_68124; ({ const Value t150626[] = {Value(((-20.4) + (e_68125 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t150627[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_68123, undefined, t150627, uint32_t(1)); })}; invoke(t150625, NM(82), SITE(101571), t150626, uint32_t(5)); }); });
} }
(void)({ const Value t150628 = P14_68124; ({ const Value t150629[] = {TX(8034), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t150630 = K_68119; ({ const Value t150631[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t150630, NM(233), SITE(101572), t150631, uint32_t(2)); }); })}; invoke(t150628, NM(37), SITE(101573), t150629, uint32_t(5)); }); });
(void)({ Value t150632 = add(get(i_68120, NM(77), SITE(101574)), Value(19.0)); Value t150633 = add(z_68122, Value(2.0)); f2606(K_68119, TX(1979), t150632, t150633, Value(9.0), Value(double(i32(num(get(i_68120, NM(106), SITE(101575)))) & i32(15.0))), mat5_68123, undefined, undefined); });
(void)({ const Value t150634 = K_68119; ({ const Value t150635[] = {made(SHAPE(434), {TX(2572), add(get(i_68120, NM(77), SITE(101576)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(961), Value(0.0), Value(1.0), Value(true)}), Value((num(z_68122) - 0.8)), Value(function(w11130, "", 1, {K_68119, z_68122}, 2))}; invoke(t150634, NM(1475), SITE(101577), t150635, uint32_t(3)); }); });
(void)({ const Value t150636[] = {K_68119, ({ const Value t150637[] = {K_68119, get(i_68120, NM(106), SITE(101578)), Value((-1.0))}; call(G.day10_2141, undefined, t150637, uint32_t(3)); }), Value(function(w11131, "", 0, {P14_68124, mat5_68123, K_68119, i_68120, z_68122}, 2))}; call(G.show_2143, undefined, t150636, uint32_t(3)); });
return undefined;
}
// squid 74272
Value w11228(const Call& c) { Globals& G = *now_; (void)c;     Value K_68802 = c[0]; Value i_68803 = c[1]; Value T4_68804 = c[2]; 
const Value t152371 = K_68802; needObject(t152371); Value c2_68805 = get(t152371, NM(128), SITE(102636)); Value css12_68806 = get(t152371, NM(233), SITE(102637)); Value L3_68807 = get(t152371, NM(171), SITE(102638)); const Value t152372 = T4_68804; needObject(t152372); Value r_68808 = get(t152372, NM(126), SITE(102639)); Value y_68809 = ({ const Value t152373 = K_68802; ({ const Value t152374[] = {Value(0.0), get(i_68803, NM(108), SITE(102640))}; invoke(t152373, NM(297), SITE(102641), t152374, uint32_t(2)); }); }); double n3_68810 = 6.0;
{ double j_68811 = 0.0;
for (; (j_68811 < n3_68810); (j_68811 = (j_68811 + 1.0))) {
{
Value x_68812 = ({ Value t152379 = get(T4_68804, NM(83), SITE(102642)); add(t152379, Value(({ double t152378 = ({ double t152377 = ((j_68811 - (n3_68810 / 2.0)) * 240.0); (t152377 + (160.0 * num(({ const Value t152376[] = {Value(j_68811)}; call(r_68808, undefined, t152376, uint32_t(1)); })))); }); (t152378 * num(get(T4_68804, NM(235), SITE(102643)))); }))); });
if (less(get(L3_68807, NM(203), SITE(102644)), Value(0.9), 0)) {
{
(void)({ const Value t152382 = ({ const Value t152380 = T4_68804; ({ const Value t152381[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t152380, NM(240), SITE(102645), t152381, uint32_t(1)); }); }); set(c2_68805, NM(25), t152382, SITE(102646)); t152382; });
(void)({ const Value t152383 = c2_68805; ({ const Value t152384[] = {Value((num(x_68812) - 2.4)), Value((num(y_68809) - 1.6)), Value(4.8), Value(1.8)}; invoke(t152383, NM(44), SITE(102647), t152384, uint32_t(4)); }); });
(void)({ const Value t152385 = c2_68805; ({ const Value t152386[] = {Value((num(x_68812) - 1.0)), Value((num(y_68809) - 3.4)), Value(1.0), Value(2.0)}; invoke(t152385, NM(44), SITE(102648), t152386, uint32_t(4)); }); });
}
}
if (less(get(L3_68807, NM(203), SITE(102649)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t152387[] = {K_68802, x_68812, Value((num(y_68809) - 2.0)), Value(30.0), (less(({ const Value t152388[] = {Value((10.0 + j_68811))}; call(r_68808, undefined, t152388, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L3_68807, NM(203), SITE(102650)))))}; call(G.glow2_2239, undefined, t152387, uint32_t(6)); });
(void)({ const Value t152390 = ({ const Value t152389[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L3_68807, NM(203), SITE(102651))}; call(css12_68806, undefined, t152389, uint32_t(2)); }); set(c2_68805, NM(25), t152390, SITE(102652)); t152390; });
(void)({ const Value t152391 = c2_68805; ({ const Value t152392[] = {Value((num(x_68812) - 1.8)), Value((num(y_68809) - 2.4)), Value(3.6), Value(1.8)}; invoke(t152391, NM(44), SITE(102653), t152392, uint32_t(4)); }); });
(void)({ const Value t152394 = ({ const Value t152393[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L3_68807, NM(203), SITE(102654)))))}; call(css12_68806, undefined, t152393, uint32_t(2)); }); set(c2_68805, NM(25), t152394, SITE(102655)); t152394; });
(void)({ const Value t152395 = c2_68805; ({ const Value t152396[] = {Value((num(x_68812) - 0.8)), add(y_68809, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t152395, NM(44), SITE(102656), t152396, uint32_t(4)); }); });
}
} }
return undefined;
}
// bigmarket 74357
Value w11234(const Call& c) { Globals& G = *now_; (void)c;     Value K_68858 = c[0]; Value i_68859 = c[1]; Value T4_68860 = c[2]; 
const Value t152571 = T4_68860; needObject(t152571); Value r_68861 = get(t152571, NM(126), SITE(102777)); Value P14_68862 = ({ const Value t152572[] = {K_68858, i_68859, T4_68860, Value(22.0)}; call(G.street2_2287, undefined, t152572, uint32_t(4)); }); Value mat5_68863 = ({ const Value t152573[] = {K_68858}; call(G.near6_2235, undefined, t152573, uint32_t(1)); }); const Value t152574 = K_68858; needObject(t152574); Value c2_68864 = get(t152574, NM(128), SITE(102778)); Value L3_68865 = get(t152574, NM(171), SITE(102779));
(void)({ const double t152575 = 0.9; set(c2_68864, NM(162), Value(t152575), SITE(102780)); t152575; });
(void)({ const Value t152576 = P14_68862; ({ const Value t152577[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t152578[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_68863, undefined, t152578, uint32_t(1)); })}; invoke(t152576, NM(481), SITE(102781), t152577, uint32_t(2)); }); });
(void)({ const Value t152579 = P14_68862; ({ const Value t152580[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t152581 = K_68858; ({ const Value t152582[] = {({ const Value t152583 = K_68858; ({ const Value t152584[] = {({ const Value t152585 = L3_68865; ({ const Value t152586[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t152585, NM(267), SITE(102782), t152586, uint32_t(1)); }); }), G.WARM12_2229, Value((0.5 * num(get(L3_68865, NM(203), SITE(102783)))))}; invoke(t152583, NM(234), SITE(102784), t152584, uint32_t(3)); }); })}; invoke(t152581, NM(233), SITE(102785), t152582, uint32_t(1)); }); })}; invoke(t152579, NM(82), SITE(102786), t152580, uint32_t(5)); }); });
{ double e_68866 = 0.0;
for (; (e_68866 < 9.0); (e_68866 = (e_68866 + 1.0))) {
(void)({ const Value t152588 = P14_68862; ({ const Value t152589[] = {Value(((-18.0) + (e_68866 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t152590[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_68863, undefined, t152590, uint32_t(1)); })}; invoke(t152588, NM(82), SITE(102787), t152589, uint32_t(5)); }); });
} }
(void)({ const Value t152591 = P14_68862; ({ const Value t152592[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t152593[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_68863, undefined, t152593, uint32_t(1)); })}; invoke(t152591, NM(82), SITE(102788), t152592, uint32_t(5)); }); });
(void)({ const Value t152594 = P14_68862; ({ const Value t152595[] = {TX(8043), Value(0.0), Value(8.85), Value(1.5), ({ const Value t152596 = K_68858; ({ const Value t152597[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t152596, NM(233), SITE(102789), t152597, uint32_t(2)); }); })}; invoke(t152594, NM(37), SITE(102790), t152595, uint32_t(5)); }); });
{ double e_68867 = 0.0;
for (; (e_68867 < 8.0); (e_68867 = (e_68867 + 1.0))) {
{
double a2_68868 = ((-17.0) + (e_68867 * 4.4)); Value q2_68869 = ({ const Value t152599[] = {({ Value t152600 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t152600, Jmod(e_68867, 4.0)); })}; call(mat5_68863, undefined, t152599, uint32_t(1)); });
(void)({ const Value t152601 = P14_68862; ({ const Value t152602[] = {listed({listed({Value(a2_68868), Value(2.6)}), listed({Value((a2_68868 + 0.5)), Value(3.3)}), listed({Value((a2_68868 + 3.3)), Value(3.3)}), listed({Value((a2_68868 + 3.8)), Value(2.6)})}), q2_68869}; invoke(t152601, NM(245), SITE(102791), t152602, uint32_t(2)); }); });
(void)({ const Value t152603 = P14_68862; ({ const Value t152604[] = {Value((a2_68868 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t152605[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_68863, undefined, t152605, uint32_t(1)); })}; invoke(t152603, NM(82), SITE(102792), t152604, uint32_t(5)); }); });
{ double k_68870 = 0.0;
for (; (k_68870 < 5.0); (k_68870 = (k_68870 + 1.0))) {
(void)({ const Value t152607 = P14_68862; ({ const Value t152608[] = {Value(((a2_68868 + 0.7) + (k_68870 * 0.55))), Value(0.95), Value(0.26), ({ const Value t152609[] = {({ Value t152611 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t152611, Jmod(({ double t152610 = e_68867; (t152610 + k_68870); }), 4.0)); })}; call(mat5_68863, undefined, t152609, uint32_t(1)); }), Value(false)}; invoke(t152607, NM(231), SITE(102793), t152608, uint32_t(5)); }); });
} }
if (less(get(L3_68865, NM(203), SITE(102794)), Value(0.01), 1)) {
(void)({ const Value t152612[] = {K_68858, P14_68862, listed({listed({Value((a2_68868 + 1.8)), Value(2.5)})}), G.WARM12_2229, Value(1.0), Value(1.6)}; call(G.lampRow_2289, undefined, t152612, uint32_t(6)); });
}
}
} }
{ double e_68871 = 0.0;
for (; (e_68871 < 5.0); (e_68871 = (e_68871 + 1.0))) {
(void)({ const Value t152614[] = {K_68858, Value(({ double t152617 = ({ double t152615 = (num(get(i_68859, NM(77), SITE(102795))) - 15.0); (t152615 + (e_68871 * 7.0)); }); (t152617 + (2.0 * num(({ const Value t152616[] = {Value(e_68871)}; call(r_68861, undefined, t152616, uint32_t(1)); })))); })), Value((num(get(i_68859, NM(108), SITE(102796))) - 1.6)), Value(({ double t152618 = Jmod(num(get(i_68859, NM(106), SITE(102797))), 50.0); (t152618 + e_68871); })), made(SHAPE(187), {Value((truthy(double(i32(e_68871) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_68871, 2.0)) ? ({ 0.0; undefined; }) : TX(623))})}; call(G.farmer_2282, undefined, t152614, uint32_t(5)); });
} }
return undefined;
}
// function 75216
Value w11289(const Call& c) { Globals& G = *now_; (void)c;     Value K_69374 = c[0]; Value i_69375 = c[1]; Value T4_69376 = c[2]; 
Value P14_69377 = ({ const Value t154020[] = {K_69374, get(T4_69376, NM(83), SITE(103804)), add(({ const Value t154021 = K_69374; ({ const Value t154022[] = {({ const Value t154023 = get(K_69374, NM(119), SITE(103805)); ({ const Value t154024[] = {get(i_69375, NM(77), SITE(103806))}; invoke(t154023, NM(40), SITE(103807), t154024, uint32_t(1)); }); }), get(i_69375, NM(108), SITE(103808))}; invoke(t154021, NM(297), SITE(103809), t154022, uint32_t(2)); }); }), Value(1.0)), get(T4_69376, NM(235), SITE(103810)), get(T4_69376, NM(48), SITE(103811))}; call(G.pen5_2238, undefined, t154020, uint32_t(5)); }); Value br_69378 = ({ const Value t154025 = T4_69376; ({ const Value t154026[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t154025, NM(240), SITE(103812), t154026, uint32_t(1)); }); }); Value pale2_69379 = ({ const Value t154027 = T4_69376; ({ const Value t154028[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t154027, NM(240), SITE(103813), t154028, uint32_t(1)); }); }); Value dk_69380 = ({ const Value t154029 = K_69374; ({ const Value t154030[] = {G.BLACK11_2230, Value(0.55)}; invoke(t154029, NM(233), SITE(103814), t154030, uint32_t(2)); }); }); Value rows3_69381 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t154031 = 0.9; set(get(K_69374, NM(128), SITE(103815)), NM(162), Value(t154031), SITE(103816)); t154031; });
(void)({ const Value t154032 = P14_69377; ({ const Value t154033[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t154034 = T4_69376; ({ const Value t154035[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t154034, NM(240), SITE(103817), t154035, uint32_t(1)); }); })}; invoke(t154032, NM(245), SITE(103818), t154033, uint32_t(2)); }); });
(void)({ const Value t154036 = P14_69377; ({ const Value t154037[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t154038 = T4_69376; ({ const Value t154039[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t154038, NM(240), SITE(103819), t154039, uint32_t(1)); }); })}; invoke(t154036, NM(82), SITE(103820), t154037, uint32_t(5)); }); });
for (Walk t154040(listed({Value((-16.0)), Value((-12.6))})); t154040.next();) { Value a2_69382 = t154040.now();
(void)({ const Value t154041 = P14_69377; ({ const Value t154042[] = {a2_69382, Value(1.4), Value(1.5), Value(0.45), dk_69380, Value(false)}; invoke(t154041, NM(82), SITE(103821), t154042, uint32_t(6)); }); });
}
(void)({ const Value t154043 = P14_69377; ({ const Value t154044[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_69378}; invoke(t154043, NM(82), SITE(103822), t154044, uint32_t(5)); }); });
(void)({ const Value t154045 = P14_69377; ({ const Value t154046[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_69378}; invoke(t154045, NM(245), SITE(103823), t154046, uint32_t(2)); }); });
(void)({ const Value t154047 = P14_69377; ({ const Value t154048[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_69380}; invoke(t154047, NM(481), SITE(103824), t154048, uint32_t(2)); }); });
(void)({ const Value t154049 = P14_69377; ({ const Value t154050[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_69379, Value(Jmax(1.2, (0.22 * num(get(T4_69376, NM(235), SITE(103825))))))}; invoke(t154049, NM(246), SITE(103826), t154050, uint32_t(3)); }); });
(void)({ const Value t154051 = P14_69377; ({ const Value t154052[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_69379}; invoke(t154051, NM(82), SITE(103827), t154052, uint32_t(5)); }); });
(void)({ const Value t154053 = P14_69377; ({ const Value t154054[] = {({ const Value t154057 = ({ const Value t154055 = rows3_69381; ({ const Value t154056[] = {Value(function(w11290, "", 1, {}, 2))}; invoke(t154055, NM(16), SITE(103828), t154056, uint32_t(1)); }); }); ({ const Value t154058[] = {({ const Value t154059 = rows3_69381; ({ const Value t154060[] = {Value(function(w11291, "", 1, {}, 2))}; invoke(t154059, NM(16), SITE(103829), t154060, uint32_t(1)); }); })}; invoke(t154057, NM(386), SITE(103830), t154058, uint32_t(1)); }); }), ({ const Value t154061 = K_69374; ({ const Value t154062[] = {G.BLACK11_2230, Value(0.16)}; invoke(t154061, NM(233), SITE(103831), t154062, uint32_t(2)); }); }), Value(0.6)}; invoke(t154053, NM(246), SITE(103832), t154054, uint32_t(3)); }); });
(void)({ const Value t154063 = P14_69377; ({ const Value t154064[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t154065 = T4_69376; ({ const Value t154066[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t154065, NM(240), SITE(103833), t154066, uint32_t(1)); }); })}; invoke(t154063, NM(82), SITE(103834), t154064, uint32_t(5)); }); });
(void)({ const Value t154067 = P14_69377; ({ const Value t154068[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_69380, Value(false)}; invoke(t154067, NM(82), SITE(103835), t154068, uint32_t(6)); }); });
(void)({ const Value t154069 = P14_69377; ({ const Value t154070[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_69380, Value(false)}; invoke(t154069, NM(82), SITE(103836), t154070, uint32_t(6)); }); });
for (Walk t154071(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t154071.next();) { const Value t154072 = listOf(t154071.now()); Value a2_69385 = element(t154072, 0.0); Value b_69386 = element(t154072, 1.0); Value w_69387 = element(t154072, 2.0);
(void)({ const Value t154073 = P14_69377; ({ const Value t154074[] = {({ const Value t154075[] = {Value(double(i32((num(a2_69385) * 10.0)) | i32(0.0))), a2_69385, b_69386, w_69387, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2252, undefined, t154075, uint32_t(7)); }), ({ const Value t154076 = T4_69376; ({ const Value t154077[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t154076, NM(240), SITE(103837), t154077, uint32_t(1)); }); }), Value(false)}; invoke(t154073, NM(245), SITE(103838), t154074, uint32_t(3)); }); });
}
{ double e_69388 = 0.0;
for (; (e_69388 < 3.0); (e_69388 = (e_69388 + 1.0))) {
(void)({ const Value t154079[] = {K_69374, ({ Value t154080 = add(get(i_69375, NM(77), SITE(103839)), Value(14.0)); add(t154080, Value((e_69388 * 2.1))); }), Value(50.6), Value(({ double t154081 = e_69388; (t154081 + double(i32(num(get(i_69375, NM(106), SITE(103840)))) & i32(3.0))); }))}; call(G.scoot_2296, undefined, t154079, uint32_t(4)); });
} }
(void)({ const Value t154082 = K_69374; ({ const Value t154083[] = {Value((num(get(i_69375, NM(77), SITE(103841))) - 7.6)), Value(50.8), ({ Obj* t154084 = object(3); copyInto(t154084, ({ const Value t154085 = K_69374; ({ const Value t154086[] = {get(i_69375, NM(106), SITE(103842))}; invoke(t154085, NM(353), SITE(103843), t154086, uint32_t(1)); }); })); t154084->put(NM(57), TX(624)); t154084->put(NM(114), Value(1.0)); Value{t154084}; })}; invoke(t154082, NM(125), SITE(103844), t154083, uint32_t(3)); }); });
return undefined;
}
// function 76099
Value w11328(const Call& c) { (void)c;   const double b_69573 = num(c.fn->held_()[0]);  Value e_69574 = c[0]; 
return listed({listed({listed({Value((b_69573 + (num(e_69574) * 4.0))), Value(0.3)}), listed({Value((b_69573 + (num(e_69574) * 4.0))), Value(0.9)})}), listed({listed({Value(b_69573), Value((0.4 + (double(i32(num(e_69574)) & i32(1.0)) * 0.4)))}), listed({Value((b_69573 + 12.0)), Value((0.4 + (double(i32(num(e_69574)) & i32(1.0)) * 0.4)))})})});
}
// function 78341
Value w11507(const Call& c) { (void)c;   const Value K_70939 = c.fn->held_()[0]; const Value i_70940 = c.fn->held_()[1]; const Value P14_70942 = c.fn->held_()[2];   
(void)({ const Value t158644 = K_70939; ({ const Value t158645[] = {TX(977), ({ Value t158646 = get(i_70940, NM(77), SITE(106495)); add(t158646, Value((num(get(P14_70942, NM(114), SITE(106496))) * 13.0))); }), Value((num(get(i_70940, NM(108), SITE(106497))) - 0.5)), made(SHAPE(1794), {Value(1.0), get(K_70939, NM(123), SITE(106498)), TX(8092), Value(0.86)})}; invoke(t158644, NM(946), SITE(106499), t158645, uint32_t(4)); }); });
(void)({ const Value t158647 = K_70939; ({ const Value t158648[] = {TX(977), ({ Value t158649 = get(i_70940, NM(77), SITE(106500)); add(t158649, Value((num(get(P14_70942, NM(114), SITE(106501))) * 16.6))); }), Value((num(get(i_70940, NM(108), SITE(106502))) - 0.5)), made(SHAPE(1795), {Value((-1.0)), add(get(K_70939, NM(123), SITE(106503)), Value(2.0)), TX(6620), Value(0.86), Value(0.7)})}; invoke(t158647, NM(946), SITE(106504), t158648, uint32_t(4)); }); });
(void)({ double t158651 = ({ Value t158650 = get(i_70940, NM(77), SITE(106505)); (num(t158650) - (num(get(P14_70942, NM(114), SITE(106506))) * 4.0)); }); double t158652 = (num(get(i_70940, NM(108), SITE(106507))) - 1.0); Value t158653 = get(i_70940, NM(106), SITE(106508)); f2882(K_70939, Value(t158651), Value(t158652), t158653, get(P14_70942, NM(114), SITE(106509)), undefined); });
(void)({ double t158655 = ({ Value t158654 = get(i_70940, NM(77), SITE(106510)); (num(t158654) - (num(get(P14_70942, NM(114), SITE(106511))) * 5.4)); }); double t158656 = (num(get(i_70940, NM(108), SITE(106512))) - 1.0); Value t158657 = add(get(i_70940, NM(106), SITE(106513)), Value(1.0)); f2882(K_70939, Value(t158655), Value(t158656), t158657, Value((-num(get(P14_70942, NM(114), SITE(106514))))), undefined); });
return undefined;
}
// function 78634
Value w11542(const Call& c) { Globals& G = *now_; (void)c;   const Value b_71169 = c.fn->held_()[0]; const Value t_71170 = c.fn->held_()[1];  Value q2_71171 = c[0]; Value i_71172 = c[1]; 
return ({ const Value t159201[] = {q2_71171, element(b_71169, i_71172), t_71170}; call(G.mix3_221, undefined, t159201, uint32_t(3)); });
}
// poultry 80141
Value w11639(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71426 = c[0]; 
const Value t159686 = S37_71426; needObject(t159686); Value P14_71427 = get(t159686, NM(633), SITE(107119)); Value mat5_71428 = get(t159686, NM(240), SITE(107120)); Value K_71429 = get(t159686, NM(988), SITE(107121)); Value cane2_71430 = ({ const Value t159687[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_71428, undefined, t159687, uint32_t(1)); });
(void)({ const Value t159688 = S37_71426; ({ const Value t159689[] = {Value(function(w11640, "", 0, {P14_71427, K_71429, S37_71426, cane2_71430, mat5_71428}, 2))}; invoke(t159688, NM(1034), SITE(107122), t159689, uint32_t(1)); }); });
if (less(({ const Value t159690 = S37_71426; ({ const Value t159691[] = {Value(3.0)}; invoke(t159690, NM(126), SITE(107123), t159691, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159692[] = {S37_71426, Value(0.0), ({ const Value t159693 = S37_71426; ({ const Value t159694[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t159693, NM(919), SITE(107124), t159694, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t159692, uint32_t(3)); });
}
(void)({ const Value t159695[] = {S37_71426, listed({Value((-2.7))})}; call(G.buyers2_2416, undefined, t159695, uint32_t(2)); });
return undefined;
}
// gatoreyes 83145
Value w11885(const Call& c) { Globals& G = *now_; (void)c;     Value K_72826 = c[0]; Value q2_72827 = c[1]; Value T4_72828 = c[2]; 
const Value t163537 = K_72826; needObject(t163537); Value c2_72829 = get(t163537, NM(128), SITE(109419)); Value css12_72830 = get(t163537, NM(233), SITE(109420)); Value L3_72831 = get(t163537, NM(171), SITE(109421)); Value lev_72832 = ({ const Value t163538[] = {K_72826, get(q2_72827, NM(77), SITE(109422))}; call(G.lev__2516, undefined, t163538, uint32_t(2)); }); double a2_72833 = ({ Value t163541 = ({ const Value t163539[] = {get(L3_72831, NM(203), SITE(109423)), Value(0.5), Value(0.9)}; call(G.ease_223, undefined, t163539, uint32_t(3)); }); (num(t163541) * ((std::fabs(({ Value t163540 = get(K_72826, NM(77), SITE(109424)); (num(t163540) - num(get(q2_72827, NM(77), SITE(109425)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_72833 < 0.02)) {
return undefined;
}
{ double j_72834 = 0.0;
for (; (j_72834 < 5.0); (j_72834 = (j_72834 + 1.0))) {
{
double z_72835 = (num(({ Value t163543 = get(q2_72827, NM(108), SITE(109426)); add(t163543, Value((2.0 * j_72834))); })) - 4.0); double X_72836 = ({ double t163546 = (num(get(q2_72827, NM(77), SITE(109427))) - 10.0); (t163546 + (22.0 * num(({ const Value t163544 = T4_72828; ({ const Value t163545[] = {Value(j_72834)}; invoke(t163544, NM(126), SITE(109428), t163545, uint32_t(1)); }); })))); }); double m3_72837 = ({ Value t163547 = get(K_72826, NM(181), SITE(109429)); (num(t163547) / num(add(Value(z_72835), get(K_72826, NM(285), SITE(109430))))); }); Value x_72838 = ({ const Value t163548 = K_72826; ({ const Value t163549[] = {Value(X_72836), Value(z_72835)}; invoke(t163548, NM(296), SITE(109431), t163549, uint32_t(2)); }); }); double y_72839 = (num(({ const Value t163550 = K_72826; ({ const Value t163551[] = {lev_72832, Value(z_72835)}; invoke(t163550, NM(297), SITE(109432), t163551, uint32_t(2)); }); })) - (0.14 * m3_72837)); double dim12_72840 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t163552 = (num(get(K_72826, NM(123), SITE(109433))) * 0.23); (t163552 + (j_72834 * 1.9)); }))) * 6.0))));
for (Walk t163553(listed({Value((-0.13)), Value(0.13)})); t163553.next();) { Value d_72841 = t163553.now();
{
(void)({ const Value t163555 = ({ const Value t163554[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_72833 * dim12_72840))}; call(css12_72830, undefined, t163554, uint32_t(2)); }); set(c2_72829, NM(25), t163555, SITE(109434)); t163555; });
(void)({ const Value t163556 = c2_72829; invoke(t163556, NM(159), SITE(109435), nullptr, uint32_t(0)); });
(void)({ const Value t163557 = c2_72829; ({ const Value t163558[] = {add(x_72838, Value(((num(d_72841) * m3_72837) * 1.4))), Value(y_72839), Value(Jmax(1.0, (0.06 * m3_72837))), Value(0.0), Value(G.TAU42_2464)}; invoke(t163557, NM(175), SITE(109436), t163558, uint32_t(5)); }); });
(void)({ const Value t163559 = c2_72829; invoke(t163559, NM(161), SITE(109437), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 86235
Value w12147(const Call& c) { (void)c;     Value e_74428 = c[0]; 
return Value((less(get(e_74428, NM(333), SITE(112034)), Value(90.0), 1) && less(get(e_74428, NM(333), SITE(112035)), Value(300.0), 0)));
}
// function 86419
Value w12159(const Call& c) { (void)c;     Value e_74439 = c[0]; 
return Value(less(get(e_74439, NM(203), SITE(112046)), Value(0.3), 1));
}
// function 87190
Value w12213(const Call& c) { (void)c;      
return Value(0.0);
}
// goal 88339
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75173 = c[0]; Value w_75174 = c[1]; 
(void)({ const Value t169571 = B12_75173; ({ const Value t169572[] = {listed({listed({Value(((-num(w_75174)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_75174)) / 2.0)), Value(2.44)}), listed({Value((num(w_75174) / 2.0)), Value(2.44)}), listed({Value((num(w_75174) / 2.0)), Value(0.0)})}), G.WHITE17_2700, Value(0.12)}; invoke(t169571, NM(48), SITE(112762), t169572, uint32_t(3)); }); });
{ double x_75175 = ((-num(w_75174)) / 2.0);
for (; ({ double t169574 = x_75175; (t169574 <= (num(w_75174) / 2.0)); }); (void)(x_75175 = (x_75175 + 0.3))) {
(void)({ const Value t169575 = B12_75173; ({ const Value t169576[] = {listed({listed({Value(x_75175), Value(0.0)}), listed({Value(x_75175), Value(2.44)})}), G.WHITE17_2700, Value(0.02), Value(0.5)}; invoke(t169575, NM(48), SITE(112763), t169576, uint32_t(4)); }); });
} }
{ double y_75176 = 0.3;
for (; (y_75176 < 2.4); (void)(y_75176 = (y_75176 + 0.3))) {
(void)({ const Value t169578 = B12_75173; ({ const Value t169579[] = {listed({listed({Value(((-num(w_75174)) / 2.0)), Value(y_75176)}), listed({Value((num(w_75174) / 2.0)), Value(y_75176)})}), G.WHITE17_2700, Value(0.02), Value(0.5)}; invoke(t169578, NM(48), SITE(112764), t169579, uint32_t(4)); }); });
} }
return undefined;
}
// top 88900
Value w12407(const Call& c) { (void)c;   const Value h4_75437 = c.fn->held_()[0];  Value z_75444 = c[0]; 
return Value(({ Value t170215 = get(h4_75437, NM(428), SITE(113193)); (num(t170215) * (1.0 - (0.28 * Jpow((num(z_75444) / num(get(h4_75437, NM(127), SITE(113194)))), 2.0)))); }));
}
// sum2 91244
Value w12499(const Call& c) { (void)c;     Value q2_75732 = c[0]; 
return Value(Jmod(Jround(num(get(q2_75732, NM(95), SITE(113556)))), 1000.0));
}
// turn2 92684
Value w12592(const Call& c) { (void)c;     Value t_76264 = c[0]; Value v_76265 = c[1]; Value half5_76266 = c[2]; 
double T4_76267 = ((2.0 * num(half5_76266)) / num(v_76265)); double q2_76268 = Jmod((Jmod((num(t_76264) / T4_76267), 2.0) + 2.0), 2.0);
return ((q2_76268 < 1.0) ? listed({Value((((q2_76268 * 2.0) - 1.0) * num(half5_76266))), Value(1.0)}) : listed({Value(((3.0 - (q2_76268 * 2.0)) * num(half5_76266))), Value((-1.0))}));
}
// lander 93048
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value K_76317 = c[0]; Value i_76318 = c[1]; Value T4_76319 = c[2]; 
Value P14_76320 = ({ const Value t172420[] = {K_76317, i_76318, T4_76319}; call(G.begin2_2897, undefined, t172420, uint32_t(3)); }); Value mat5_76321 = ({ const Value t172421[] = {K_76317, T4_76319}; call(G.matOf_2914, undefined, t172421, uint32_t(2)); }); const Value t172422 = K_76317; needObject(t172422); Value c2_76322 = get(t172422, NM(128), SITE(114509)); Value r_76323 = get(T4_76319, NM(126), SITE(114510));
(void)({ const Value t172423 = P14_76320; ({ const Value t172424[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t172423, NM(246), SITE(114511), t172424, uint32_t(3)); }); });
for (Walk t172425(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t172425.next();) { Value x_76324 = t172425.now();
(void)({ const Value t172426 = P14_76320; ({ const Value t172427[] = {listed({listed({Value((num(x_76324) - 0.5)), Value(0.12)}), listed({add(x_76324, Value(0.5)), Value(0.12)}), listed({add(x_76324, Value(0.3)), Value(0.0)}), listed({Value((num(x_76324) - 0.3)), Value(0.0)})}), ({ const Value t172428[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_76321, undefined, t172428, uint32_t(1)); })}; invoke(t172426, NM(245), SITE(114512), t172427, uint32_t(2)); }); });
}
(void)({ const Value t172429 = P14_76320; ({ const Value t172430[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t172431[] = {G.GOLD3_2895}; call(mat5_76321, undefined, t172431, uint32_t(1)); })}; invoke(t172429, NM(245), SITE(114513), t172430, uint32_t(2)); }); });
(void)({ const Value t172432 = P14_76320; ({ const Value t172433[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t172434 = T4_76319; ({ const Value t172435[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t172434, NM(240), SITE(114514), t172435, uint32_t(1)); }); }), Value(0.8)}; invoke(t172432, NM(246), SITE(114515), t172433, uint32_t(3)); }); });
(void)({ const Value t172436 = P14_76320; ({ const Value t172437[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t172438[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_76321, undefined, t172438, uint32_t(1)); })}; invoke(t172436, NM(245), SITE(114516), t172437, uint32_t(2)); }); });
(void)({ const Value t172439 = P14_76320; ({ const Value t172440[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t172441[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_76321, undefined, t172441, uint32_t(1)); })}; invoke(t172439, NM(245), SITE(114517), t172440, uint32_t(2)); }); });
(void)({ const Value t172442 = P14_76320; ({ const Value t172443[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t172444[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_76321, undefined, t172444, uint32_t(1)); })}; invoke(t172442, NM(245), SITE(114518), t172443, uint32_t(2)); }); });
(void)({ const Value t172445 = P14_76320; ({ const Value t172446[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t172447[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_76321, undefined, t172447, uint32_t(1)); })}; invoke(t172445, NM(245), SITE(114519), t172446, uint32_t(2)); }); });
(void)({ const Value t172448 = P14_76320; ({ const Value t172449[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t172448, NM(246), SITE(114520), t172449, uint32_t(1)); }); });
(void)({ const Value t172450 = P14_76320; ({ const Value t172451[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t172452[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_76321, undefined, t172452, uint32_t(1)); }), Value(true)}; invoke(t172450, NM(231), SITE(114521), t172451, uint32_t(5)); }); });
if (less(({ const Value t172453[] = {Value(1.0)}; call(r_76323, undefined, t172453, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t172454 = G.littles11_2919; ({ const Value t172455[] = {K_76317, made(SHAPE(1886), {Value(function(w12610, "r", 1, {r_76323}, 2)), get(i_76318, NM(106), SITE(114522))}), made(SHAPE(1887), {({ const Value t172456 = P14_76320; ({ const Value t172457[] = {Value(9.0)}; invoke(t172456, NM(83), SITE(114523), t172457, uint32_t(1)); }); }), ({ const Value t172458 = P14_76320; ({ const Value t172459[] = {Value(0.0)}; invoke(t172458, NM(241), SITE(114524), t172459, uint32_t(1)); }); }), get(P14_76320, NM(235), SITE(114525)), get(T4_76319, NM(48), SITE(114526))})}; invoke(t172454, NM(3055), SITE(114527), t172455, uint32_t(3)); }); });
}
for (Walk t172460(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t172460.next();) { const Value t172461 = listOf(t172460.now()); Value x_76326 = element(t172461, 0.0); Value s2_76327 = element(t172461, 1.0);
(void)({ const Value t172462[] = {K_76317, add(get(i_76318, NM(77), SITE(114528)), x_76326), ({ Value t172463 = get(i_76318, NM(108), SITE(114529)); add(t172463, Value((less(x_76326, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t172464 = object(2); t172464->put(NM(114), Value((truthy(double(i32(num(s2_76327)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t172464, ({ const Value t172465[] = {K_76317, get(i_76318, NM(77), SITE(114530)), add(Value(Jmod(num(get(i_76318, NM(106), SITE(114531))), 7.0)), s2_76327)}; call(G.leap2_2908, undefined, t172465, uint32_t(3)); })); Value{t172464}; })}; call(G.who_2907, undefined, t172462, uint32_t(4)); });
}
(void)({ c2_76322; undefined; });
return undefined;
}
// r 93060
Value w12610(const Call& c) { (void)c;   const Value r_76323 = c.fn->held_()[0];  Value n3_76325 = c[0]; 
return ({ const Value t172466[] = {add(n3_76325, Value(9.0))}; call(r_76323, undefined, t172466, uint32_t(1)); });
}
// species 93700
Value w12671(const Call& c) { (void)c;      
return listed({TX(8540), Value(0.7), Value(3.4)});
}
// sakura 93941
Value w12681(const Call& c) { Globals& G = *now_; (void)c;     Value d_76757 = c[0]; 
return ({ const Value t173531[] = {d_76757, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_2954, undefined, t173531, uint32_t(5)); });
}
// crowd 96327
Value w12832(const Call& c) { Globals& G = *now_; (void)c;     Value K_77517 = c[0]; Value X_77518 = c[1]; Value z_77519 = c[2]; Value n3_77520 = c[3]; Value seed2_77521 = c[4]; Value w_77522 = c[5]; Value t174791 = c[6]; if (t174791.undef()) t174791 = Value(object()); Value o_77523 = t174791; 
{ double j_77524 = 0.0;
for (; less(Value(j_77524), n3_77520, 0); (j_77524 = (j_77524 + 1.0))) {
(void)({ const Value t174793 = K_77517; ({ const Value t174794[] = {add(X_77518, Value(((num(({ const Value t174795[] = {seed2_77521, Value(j_77524)}; call(G.hash_224, undefined, t174795, uint32_t(2)); })) - 0.5) * num(w_77522)))), add(z_77519, Value((0.6 * (num(({ const Value t174796[] = {seed2_77521, Value(j_77524), Value(2.0)}; call(G.hash_224, undefined, t174796, uint32_t(3)); })) - 0.5)))), ({ Obj* t174797 = object(4); copyInto(t174797, ({ const Value t174798 = K_77517; ({ const Value t174799[] = {Value(({ double t174800 = (num(seed2_77521) * 7.0); (t174800 + j_77524); }))}; invoke(t174798, NM(353), SITE(115734), t174799, uint32_t(1)); }); })); t174797->put(NM(114), Value((less(({ const Value t174801[] = {seed2_77521, Value(j_77524), Value(3.0)}; call(G.hash_224, undefined, t174801, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t174797->put(NM(113), ({ Value t174804 = listed({TX(61), TX(59), TX(61), TX(866)}); element(t174804, double(i32(({ Value t174803 = ({ const Value t174802[] = {seed2_77521, Value(j_77524), Value(4.0)}; call(G.hash_224, undefined, t174802, uint32_t(3)); }); (num(t174803) * (truthy(get(o_77523, NM(769), SITE(115735))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t174797, o_77523); Value{t174797}; })}; invoke(t174793, NM(125), SITE(115736), t174794, uint32_t(3)); }); });
} }
return undefined;
}
// stonelantern 98326
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value K_78480 = c[0]; Value q2_78481 = c[1]; Value T4_78482 = c[2]; 
Value P14_78483 = ({ const Value t177483[] = {K_78480, T4_78482}; call(G.at7_3108, undefined, t177483, uint32_t(2)); }); double n3_78484 = (1.0 + double(i32((num(({ const Value t177484 = T4_78482; ({ const Value t177485[] = {Value(1.0)}; invoke(t177484, NM(126), SITE(117130), t177485, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t177486 = T4_78482; ({ const Value t177487[] = {get(T4_78482, NM(7), SITE(117131)), get(T4_78482, NM(8), SITE(117132)), Value(0.6)}; invoke(t177486, NM(315), SITE(117133), t177487, uint32_t(3)); }); });
{ double e_78485 = 0.0;
for (; (e_78485 < n3_78484); (e_78485 = (e_78485 + 1.0))) {
(void)({ const Value t177489[] = {K_78480, P14_78483, Value(((e_78485 - ((n3_78484 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t177490[] = {get(q2_78481, NM(110), SITE(117134)), Value(e_78485)}; call(G.hash_224, undefined, t177490, uint32_t(2)); })))))}; call(G.lantern_3063, undefined, t177489, uint32_t(4)); });
} }
return undefined;
}
// function 98342
Value w12971(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78497 = c.fn->held_()[0]; const Value q2_78498 = c.fn->held_()[1]; const Value T4_78499 = c.fn->held_()[2];  Value X_78500 = c[0]; Value d_78501 = c[1]; Value u_78502 = c[2]; 
(void)({ const Value t177516 = K_78497; ({ const Value t177517[] = {X_78500, get(q2_78498, NM(108), SITE(117153)), ({ Obj* t177518 = object(3); copyInto(t177518, ({ const Value t177519 = K_78497; ({ const Value t177520[] = {get(q2_78498, NM(110), SITE(117154))}; invoke(t177519, NM(353), SITE(117155), t177520, uint32_t(1)); }); })); t177518->put(NM(114), d_78501); t177518->put(NM(111), ({ const Value t177521[] = {u_78502}; call(G.step3_3113, undefined, t177521, uint32_t(1)); })); Value{t177518}; })}; invoke(t177516, NM(125), SITE(117156), t177517, uint32_t(3)); }); });
(void)({ const Value t177522 = K_78497; ({ const Value t177523[] = {TX(8623), add(X_78500, Value((num(d_78501) * 1.3))), get(q2_78498, NM(108), SITE(117157)), made(SHAPE(1608), {d_78501, Value((num(u_78502) * 7.0)), (less(({ const Value t177524 = T4_78499; ({ const Value t177525[] = {Value(4.0)}; invoke(t177524, NM(126), SITE(117158), t177525, uint32_t(1)); }); }), Value(0.75), 0) ? TX(8624) : TX(1818))})}; invoke(t177522, NM(946), SITE(117159), t177523, uint32_t(4)); }); });
const Value t177532 = listOf(listed({({ const Value t177526 = K_78497; ({ const Value t177527[] = {X_78500, get(q2_78498, NM(108), SITE(117160))}; invoke(t177526, NM(296), SITE(117161), t177527, uint32_t(2)); }); }), ({ const Value t177528 = K_78497; ({ const Value t177529[] = {({ const Value t177530 = get(K_78497, NM(119), SITE(117162)); ({ const Value t177531[] = {X_78500}; invoke(t177530, NM(40), SITE(117163), t177531, uint32_t(1)); }); }), get(q2_78498, NM(108), SITE(117164))}; invoke(t177528, NM(297), SITE(117165), t177529, uint32_t(2)); }); }), get(T4_78499, NM(235), SITE(117166))})); Value x_78503 = element(t177532, 0.0); Value y_78504 = element(t177532, 1.0); Value m3_78505 = element(t177532, 2.0);
(void)({ const Value t177533 = get(K_78497, NM(128), SITE(117167)); invoke(t177533, NM(159), SITE(117168), nullptr, uint32_t(0)); });
(void)({ const Value t177534 = get(K_78497, NM(128), SITE(117169)); ({ const Value t177535[] = {add(x_78503, Value(((num(d_78501) * 0.3) * num(m3_78505)))), Value((num(y_78504) - (0.85 * num(m3_78505))))}; invoke(t177534, NM(166), SITE(117170), t177535, uint32_t(2)); }); });
(void)({ const Value t177536 = get(K_78497, NM(128), SITE(117171)); ({ const Value t177537[] = {add(x_78503, Value(((num(d_78501) * 0.8) * num(m3_78505)))), Value((num(y_78504) - (0.4 * num(m3_78505)))), add(x_78503, Value(((num(d_78501) * 1.5) * num(m3_78505)))), Value((num(y_78504) - (0.5 * num(m3_78505))))}; invoke(t177536, NM(212), SITE(117172), t177537, uint32_t(4)); }); });
(void)({ Value t177542 = get(K_78497, NM(128), SITE(117173)); ({ const Value t177541 = ({ const Value t177539 = ({ const Value t177538[] = {K_78497}; call(G.near6_2235, undefined, t177538, uint32_t(1)); }); ({ const Value t177540[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t177539, undefined, t177540, uint32_t(1)); }); }); set(t177542, NM(158), t177541, SITE(117174)); t177541; }); });
(void)({ const double t177543 = 0.9; set(get(K_78497, NM(128), SITE(117175)), NM(162), Value(t177543), SITE(117176)); t177543; });
(void)({ const Value t177544 = get(K_78497, NM(128), SITE(117177)); invoke(t177544, NM(163), SITE(117178), nullptr, uint32_t(0)); });
return undefined;
}
// routesign 98369
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value K_78523 = c[0]; Value q2_78524 = c[1]; Value T4_78525 = c[2]; 
Value P14_78526 = ({ const Value t177589[] = {K_78523, T4_78525}; call(G.at7_3108, undefined, t177589, uint32_t(2)); }); Value f3_78527 = ({ const Value t177590[] = {K_78523}; call(G.near6_2235, undefined, t177590, uint32_t(1)); }); const Value t177593 = listOf(({ Value t177592 = G.ROUTES_3122; element(t177592, ({ const Value t177591[] = {get(q2_78524, NM(110), SITE(117206)), Value(8.0)}; call(G.mod2_3016, undefined, t177591, uint32_t(2)); })); })); Value near1_78528 = element(t177593, 0.0); Value far1_78529 = element(t177593, 1.0); Value gap3_78530 = element(t177593, 2.0); Value no_78531 = element(t177593, 3.0); Value n3_78532 = ({ Value t177595; t177595 = ({ const Value t177599 = ({ Value t177598 = get(get(get(K_78523, NM(119), SITE(117207)), NM(78), SITE(117208)), NM(392), SITE(117209)); element(t177598, get(({ const Value t177596 = get(K_78523, NM(119), SITE(117210)); ({ const Value t177597[] = {get(q2_78524, NM(77), SITE(117211))}; invoke(t177596, NM(53), SITE(117212), t177597, uint32_t(1)); }); }), NM(376), SITE(117213))); }); if (t177599.none()) goto L177594; get(t177599, NM(414), SITE(117214)); }); L177594: t177595; });
double w_78533 = 3.4; Value col_78534 = (truthy(n3_78532) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W8_78535 = ({ const Value t177600[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78527, undefined, t177600, uint32_t(1)); });
(void)({ const Value t177601 = P14_78526; ({ const Value t177602[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t177603[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_78527, undefined, t177603, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P14_78526, NM(235), SITE(117215))))))}; invoke(t177601, NM(246), SITE(117216), t177602, uint32_t(3)); }); });
(void)({ const Value t177604[] = {K_78523, P14_78526, Value(((-w_78533) / 2.0)), Value(2.3), Value(w_78533), Value(1.7), col_78534}; call(G.blue_3119, undefined, t177604, uint32_t(7)); });
{ double e_78536 = 0.0;
for (; (e_78536 < 2.0); (e_78536 = (e_78536 + 1.0))) {
{
const Value t177607 = listOf(({ Value t177606 = G.PLACES4_3121; element(t177606, (truthy(e_78536) ? far1_78529 : near1_78528)); })); Value jp_78537 = element(t177607, 0.0); Value en_78538 = element(t177607, 1.0); double y_78539 = (3.32 - (e_78536 * 0.74)); double km_78540 = ({ double t177609 = (3.0 + double(i32((num(({ const Value t177608[] = {get(q2_78524, NM(110), SITE(117217)), Value(8.0)}; call(G.hash_224, undefined, t177608, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t177609 + (e_78536 * num(gap3_78530))); });
(void)({ const Value t177610 = P14_78526; ({ const Value t177611[] = {jp_78537, Value((-1.5)), Value(y_78539), Value(0.42), W8_78535, TX(12)}; invoke(t177610, NM(37), SITE(117218), t177611, uint32_t(6)); }); });
(void)({ const Value t177612 = P14_78526; ({ const Value t177613[] = {en_78538, Value((-0.42)), Value((y_78539 + 0.04)), Value(0.22), W8_78535, TX(12)}; invoke(t177612, NM(37), SITE(117219), t177613, uint32_t(6)); }); });
(void)({ const Value t177614 = P14_78526; ({ const Value t177615[] = {add(Value(km_78540), TX(2)), Value(1.52), Value(y_78539), Value(0.36), W8_78535, TX(9)}; invoke(t177614, NM(37), SITE(117220), t177615, uint32_t(6)); }); });
}
} }
(void)({ const Value t177616 = P14_78526; ({ const Value t177617[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t177618[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_78527, undefined, t177618, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P14_78526, NM(235), SITE(117221))))))}; invoke(t177616, NM(246), SITE(117222), t177617, uint32_t(3)); }); });
(void)({ const Value t177619 = P14_78526; ({ const Value t177620[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t177621[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_78527, undefined, t177621, uint32_t(1)); })}; invoke(t177619, NM(245), SITE(117223), t177620, uint32_t(2)); }); });
(void)({ const Value t177622 = P14_78526; ({ const Value t177623[] = {Value(toStr(no_78531)), Value(0.0), Value(1.78), Value(0.27), W8_78535}; invoke(t177622, NM(37), SITE(117224), t177623, uint32_t(5)); }); });
return undefined;
}
// function 98655
Value w13004(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78745 = c.fn->held_()[0]; const Value q2_78746 = c.fn->held_()[1]; const Value T4_78747 = c.fn->held_()[2];  Value X_78749 = c[0]; Value j_78750 = c[1]; Value dir_78751 = c[2]; Value u_78752 = c[3]; 
(void)({ Value t178242 = get(q2_78746, NM(108), SITE(117587)); Value t178243 = add(Value((num(get(q2_78746, NM(110), SITE(117588))) * 3.0)), j_78750); f3634(K_78745, X_78749, t178242, t178243, made(SHAPE(1920), {Value(1.0), Value(double(i32(num(j_78750)) & i32(1.0))), dir_78751, add(Value((num(({ const Value t178241[] = {u_78752}; call(G.step3_3113, undefined, t178241, uint32_t(1)); })) * 1.2)), j_78750)})); });
Value P14_78753 = ({ const Value t178244[] = {K_78745, ({ const Value t178245 = K_78745; ({ const Value t178246[] = {X_78749, get(q2_78746, NM(108), SITE(117589))}; invoke(t178245, NM(296), SITE(117590), t178246, uint32_t(2)); }); }), ({ const Value t178247 = K_78745; ({ const Value t178248[] = {({ const Value t178249 = get(K_78745, NM(119), SITE(117591)); ({ const Value t178250[] = {X_78749}; invoke(t178249, NM(40), SITE(117592), t178250, uint32_t(1)); }); }), get(q2_78746, NM(108), SITE(117593))}; invoke(t178247, NM(297), SITE(117594), t178248, uint32_t(2)); }); }), get(T4_78747, NM(235), SITE(117595)), get(T4_78747, NM(239), SITE(117596)), dir_78751}; call(G.pen6_2953, undefined, t178244, uint32_t(6)); });
if (less(get(get(K_78745, NM(120), SITE(117597)), NM(104), SITE(117598)), Value(12.0), 0)) {
(void)({ const Value t178251 = P14_78753; ({ const Value t178252[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t178254 = ({ const Value t178253[] = {K_78745}; call(G.near6_2235, undefined, t178253, uint32_t(1)); }); ({ const Value t178255[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t178254, undefined, t178255, uint32_t(1)); }); }), Value(false)}; invoke(t178251, NM(245), SITE(117599), t178252, uint32_t(3)); }); });
}
if (!truthy(j_78750)) {
{
(void)({ const Value t178256 = P14_78753; ({ const Value t178257[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t178259 = ({ const Value t178258[] = {K_78745}; call(G.near6_2235, undefined, t178258, uint32_t(1)); }); ({ const Value t178260[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t178259, undefined, t178260, uint32_t(1)); }); })}; invoke(t178256, NM(82), SITE(117600), t178257, uint32_t(5)); }); });
}
}
return undefined;
}
// species 100212
Value w13132(const Call& c) { (void)c;     Value r_79385 = c[0]; 
return (less(r_79385, Value(0.56), 0) ? listed({TX(2330), Value(13.0), Value(26.0)}) : (less(r_79385, Value(0.8), 0) ? listed({TX(8544), Value(7.0), Value(13.0)}) : (less(r_79385, Value(0.9), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : listed({TX(2356), Value(3.0), Value(5.0)}))));
}
// wet7 101438
bool f13225(Value z_79770, double a2_79763, Value b_79764, Value c2_79761) { 
{ double X_79771 = a2_79763;
for (; less(Value(X_79771), b_79764, 2); (void)(X_79771 = (X_79771 + 150.0))) {
{
Value p_79772 = ({ Obj* t180514 = object(2); t180514->put(NM(77), Value(X_79771)); copyInto(t180514, ({ const Value t180515 = get(c2_79761, NM(122), SITE(118992)); ({ const Value t180516[] = {Value(X_79771), Value(object())}; invoke(t180515, NM(981), SITE(118993), t180516, uint32_t(2)); }); })); Value{t180514}; }); Value h4_79773 = ({ const Value t180517 = c2_79761; ({ const Value t180518[] = {Value(X_79771), z_79770}; invoke(t180517, NM(12), SITE(118994), t180518, uint32_t(2)); }); });
(void)({ p_79772; undefined; });
if (!equal(({ const Value t180519 = c2_79761; ({ const Value t180520[] = {Value(X_79771), z_79770, h4_79773}; invoke(t180519, NM(1471), SITE(118995), t180520, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// mixc7 101945
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80091 = c[0]; Value b_80092 = c[1]; Value t_80093 = c[2]; 
return listed({({ const Value t180886[] = {element(a2_80091, 0.0), element(b_80092, 0.0), t_80093}; call(G.mix3_221, undefined, t180886, uint32_t(3)); }), ({ const Value t180887[] = {element(a2_80091, 1.0), element(b_80092, 1.0), t_80093}; call(G.mix3_221, undefined, t180887, uint32_t(3)); }), ({ const Value t180888[] = {element(a2_80091, 2.0), element(b_80092, 2.0), t_80093}; call(G.mix3_221, undefined, t180888, uint32_t(3)); })});
}
// box 102795
Value w13293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80153 = c[0]; Value X12_80154 = c[1]; Value d0_80155 = c[2]; Value d1_80156 = c[3]; Value y02_80157 = c[4]; Value y12_80158 = c[5]; Value c2_80159 = c[6]; 
(void)({ const Value t180962 = self; ({ const Value t180963[] = {X02_80153, d0_80155, d1_80156, y02_80157, y12_80158, ({ const Value t180964[] = {c2_80159, Value(0.74)}; call(G.dim6_3304, undefined, t180964, uint32_t(2)); })}; invoke(t180962, NM(84), SITE(119301), t180963, uint32_t(6)); }); });
(void)({ const Value t180965 = self; ({ const Value t180966[] = {X12_80154, d0_80155, d1_80156, y02_80157, y12_80158, ({ const Value t180967[] = {c2_80159, Value(0.82)}; call(G.dim6_3304, undefined, t180967, uint32_t(2)); })}; invoke(t180965, NM(84), SITE(119302), t180966, uint32_t(6)); }); });
(void)({ const Value t180968 = self; ({ const Value t180969[] = {X02_80153, X12_80154, y02_80157, y12_80158, d0_80155, ({ const Value t180970[] = {c2_80159, Value(0.92)}; call(G.dim6_3304, undefined, t180970, uint32_t(2)); })}; invoke(t180968, NM(341), SITE(119303), t180969, uint32_t(6)); }); });
(void)({ const Value t180971 = self; ({ const Value t180972[] = {X02_80153, X12_80154, d0_80155, d1_80156, y12_80158, y12_80158, ({ const Value t180973[] = {c2_80159, Value(1.06)}; call(G.dim6_3304, undefined, t180973, uint32_t(2)); })}; invoke(t180971, NM(418), SITE(119304), t180972, uint32_t(7)); }); });
return undefined;
}
// gable 102821
Value w13297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80182 = c[0]; Value X12_80183 = c[1]; Value d0_80184 = c[2]; Value d1_80185 = c[3]; Value y02_80186 = c[4]; Value y12_80187 = c[5]; Value up6_80188 = c[6]; Value c2_80189 = c[7]; Value roof4_80190 = c[8]; Value t180992 = c[9]; if (t180992.undef()) t180992 = Value(0.4); Value over21_80191 = t180992; 
double m3_80192 = (num(add(d0_80184, d1_80185)) / 2.0);
(void)({ const Value t180993 = self; ({ const Value t180994[] = {X02_80182, X12_80183, d0_80184, d1_80185, y02_80186, y12_80187, c2_80189}; invoke(t180993, NM(82), SITE(119317), t180994, uint32_t(7)); }); });
for (Walk t180995(listed({X02_80182, X12_80183})); t180995.next();) { Value X_80193 = t180995.now();
(void)({ const Value t180996 = self; ({ const Value t180997[] = {listed({listed({X_80193, y12_80187, d0_80184}), listed({X_80193, y12_80187, d1_80185}), listed({X_80193, add(y12_80187, up6_80188), Value(m3_80192)}), listed({X_80193, add(y12_80187, up6_80188), Value(m3_80192)})}), ({ const Value t180998[] = {c2_80189, Value(0.74)}; call(G.dim6_3304, undefined, t180998, uint32_t(2)); })}; invoke(t180996, NM(644), SITE(119318), t180997, uint32_t(2)); }); });
}
(void)({ const Value t180999 = self; ({ const Value t181000[] = {Value((num(X02_80182) - num(over21_80191))), add(X12_80183, over21_80191), Value((num(d0_80184) - num(over21_80191))), Value(m3_80192), Value((num(y12_80187) - ({ double t181001 = (num(over21_80191) * num(up6_80188)); (t181001 / (m3_80192 - num(d0_80184))); }))), add(y12_80187, up6_80188), roof4_80190}; invoke(t180999, NM(418), SITE(119319), t181000, uint32_t(7)); }); });
(void)({ const Value t181002 = self; ({ const Value t181003[] = {Value((num(X02_80182) - num(over21_80191))), add(X12_80183, over21_80191), add(d1_80185, over21_80191), Value(m3_80192), Value((num(y12_80187) - ({ double t181004 = (num(over21_80191) * num(up6_80188)); (t181004 / (m3_80192 - num(d0_80184))); }))), add(y12_80187, up6_80188), ({ const Value t181005[] = {roof4_80190, Value(0.8)}; call(G.dim6_3304, undefined, t181005, uint32_t(2)); })}; invoke(t181002, NM(418), SITE(119320), t181003, uint32_t(7)); }); });
return undefined;
}
// build 103883
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value K_80977 = c[0]; Value X_80978 = c[1]; Value near13_80979 = c[2]; Value s2_80980 = c[3]; 
(void)({ const Value t182667 = K_80977; ({ const Value t182668[] = {add(X_80978, Value(12.0)), Value(0.5)}; invoke(t182667, NM(53), SITE(120095), t182668, uint32_t(2)); }); });
(void)({ const Value t182669 = G.FENCE_3316; ({ const Value t182670[] = {K_80977, Value((num(X_80978) - 4.0)), add(X_80978, Value(30.0))}; invoke(t182669, NM(3111), SITE(120096), t182670, uint32_t(3)); }); });
(void)({ const double t182671 = (0.35 + (0.65 * num(near13_80979))); set(K_80977, NM(524), Value(t182671), SITE(120097)); t182671; });
(void)({ const Value t182672 = K_80977; ({ const Value t182673[] = {Value((num(X_80978) - 4.0)), add(X_80978, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t182672, NM(1688), SITE(120098), t182673, uint32_t(5)); }); });
(void)({ const Value t182674 = K_80977; ({ const Value t182675[] = {Value((num(X_80978) - 4.0)), add(X_80978, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t182674, NM(1688), SITE(120099), t182675, uint32_t(5)); }); });
(void)({ const double t182676 = 1.0; set(K_80977, NM(524), Value(t182676), SITE(120100)); t182676; });
Value gl_80981 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_80982 = (num(X_80978) - 3.4);
while (({ double t182677 = x_80982; less(Value(t182677), add(X_80978, Value(27.0)), 0); })) {
{
double w_80985 = (2.6 + (1.4 * num(({ const Value t182678 = K_80977; invoke(t182678, NM(126), SITE(120101), nullptr, uint32_t(0)); }))));
(void)({ const Value t182679 = K_80977; ({ const Value t182680[] = {Value(x_80982), Value(3.2), Value(w_80985), ({ const Value t182681 = K_80977; ({ const Value t182682[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t182681, NM(919), SITE(120102), t182682, uint32_t(1)); }); }), made(SHAPE(1945), {gl_80981, ({ const Value t182683 = K_80977; ({ const Value t182684[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_3305, NM(621), SITE(120103)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t182683, NM(919), SITE(120104), t182684, uint32_t(1)); }); })})}; invoke(t182679, NM(1690), SITE(120105), t182680, uint32_t(5)); }); });
if (less(({ const Value t182685 = K_80977; invoke(t182685, NM(126), SITE(120106), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_80986 = 0.0;
for (; (i_80986 < 3.0); (i_80986 = (i_80986 + 1.0))) {
(void)({ const Value t182687 = K_80977; ({ const Value t182688[] = {Value(({ double t182689 = (x_80982 + 0.5); (t182689 + (i_80986 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t182687, NM(231), SITE(120107), t182688, uint32_t(6)); }); });
} }
}
(void)(x_80982 = (x_80982 + (w_80985 + 0.5)));
if (less(({ const Value t182690 = K_80977; invoke(t182690, NM(126), SITE(120108), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t182691 = K_80977; ({ const Value t182692[] = {Value(x_80982), Value(4.0)}; invoke(t182691, NM(53), SITE(120109), t182692, uint32_t(2)); }); });
{ double i_80987 = 0.0;
for (; (i_80987 < 3.0); (i_80987 = (i_80987 + 1.0))) {
{
(void)({ const Value t182694 = K_80977; ({ const Value t182695[] = {Value(({ double t182696 = x_80982; (t182696 + (i_80987 * 0.5)); })), Value(({ double t182697 = (x_80982 + 0.3); (t182697 + (i_80987 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t182694, NM(82), SITE(120110), t182695, uint32_t(7)); }); });
if (truthy(double(i32(i_80987) & i32(1.0)))) {
(void)({ const Value t182698 = K_80977; ({ const Value t182699[] = {Value(({ double t182700 = (x_80982 + 0.15); (t182700 + (i_80987 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t182698, NM(1658), SITE(120111), t182699, uint32_t(4)); }); });
}
}
} }
(void)(x_80982 = (x_80982 + 1.7));
}
}
}
}
(void)({ const Value t182701 = K_80977; ({ const Value t182702[] = {add(X_80978, Value(12.0)), Value(10.0)}; invoke(t182701, NM(53), SITE(120112), t182702, uint32_t(2)); }); });
double q2_80983 = (num(X_80978) - 4.0);
double deep4_80984 = 9.5;
while (({ double t182703 = q2_80983; less(Value(t182703), add(X_80978, Value(29.9)), 0); })) {
{
double w_80988 = ({ double t182706 = ({ Value t182704 = add(X_80978, Value(30.0)); (num(t182704) - q2_80983); }); Jmin(t182706, (4.6 + (2.4 * num(({ const Value t182705 = K_80977; invoke(t182705, NM(126), SITE(120113), nullptr, uint32_t(0)); }))))); }); double fl_80989 = (2.0 + double(i32((num(({ const Value t182707 = K_80977; invoke(t182707, NM(126), SITE(120114), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_80990 = ({ const Value t182708 = K_80977; ({ const Value t182709[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t182708, NM(919), SITE(120115), t182709, uint32_t(1)); }); }); double h4_80991 = (3.5 + (fl_80989 * 3.1));
(void)({ const Value t182710 = K_80977; ({ const Value t182711[] = {Value(q2_80983), Value(((q2_80983 + w_80988) - 0.06)), Value(deep4_80984), Value((deep4_80984 + 11.0)), Value(0.0), Value(h4_80991), c2_80990}; invoke(t182710, NM(82), SITE(120116), t182711, uint32_t(7)); }); });
(void)({ const Value t182712 = K_80977; ({ const Value t182713[] = {Value((q2_80983 + 0.35)), Value(((q2_80983 + w_80988) - 0.4)), Value(0.1), Value(2.8), Value((deep4_80984 - 0.04)), (less(({ const Value t182714 = K_80977; invoke(t182714, NM(126), SITE(120117), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t182712, NM(341), SITE(120118), t182713, uint32_t(6)); }); });
if (less(({ const Value t182715 = K_80977; invoke(t182715, NM(126), SITE(120119), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182716 = K_80977; ({ const Value t182717[] = {Value((q2_80983 + 0.5)), Value(((q2_80983 + w_80988) - 0.55)), Value(0.3), Value(2.6), Value((deep4_80984 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t182716, NM(341), SITE(120120), t182717, uint32_t(7)); }); });
}
(void)({ const Value t182718 = K_80977; ({ const Value t182719[] = {Value(q2_80983), Value(((q2_80983 + w_80988) - 0.06)), Value((deep4_80984 - 1.3)), Value(deep4_80984), Value(3.0), Value(3.4), ({ const Value t182720 = K_80977; ({ const Value t182721[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t182720, NM(919), SITE(120121), t182721, uint32_t(1)); }); })}; invoke(t182718, NM(418), SITE(120122), t182719, uint32_t(7)); }); });
{ double f3_80992 = 0.0;
for (; (f3_80992 < fl_80989); (f3_80992 = (f3_80992 + 1.0))) {
{
double y_80993 = (3.9 + (f3_80992 * 3.1));
(void)({ const Value t182723 = K_80977; ({ const Value t182724[] = {Value((q2_80983 + 0.2)), Value(((q2_80983 + w_80988) - 0.25)), Value((y_80993 - 0.2)), Value((y_80993 - 0.08)), Value((deep4_80984 - 0.5)), ({ const Value t182725[] = {c2_80990, Value(0.8)}; call(G.dim6_3304, undefined, t182725, uint32_t(2)); })}; invoke(t182723, NM(341), SITE(120123), t182724, uint32_t(6)); }); });
{ double i_80994 = 0.0;
for (; (i_80994 < 2.0); (i_80994 = (i_80994 + 1.0))) {
{
double a2_80995 = ({ double t182727 = (q2_80983 + 0.45); (t182727 + ((i_80994 * (w_80988 - 0.7)) / 2.0)); });
(void)({ const Value t182728 = K_80977; ({ Arr* t182729 = array(6); t182729->push(Value(a2_80995)); t182729->push(Value((a2_80995 + ((w_80988 - 1.4) / 2.0)))); t182729->push(Value((y_80993 + 0.5))); t182729->push(Value((y_80993 + 2.1))); t182729->push(Value((deep4_80984 - 0.04))); spread(t182729, (less(({ const Value t182730 = K_80977; invoke(t182730, NM(126), SITE(120125), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_3305, NM(266), SITE(120124)), Value(3.0)}))); const Value t182729r = invoke(t182728, NM(341), SITE(120126), t182729->a, uint32_t(t182729->n)); keep(t182729); t182729r; }); });
}
} }
(void)({ const Value t182731 = K_80977; ({ const Value t182732[] = {Value((q2_80983 + 0.2)), Value(((q2_80983 + w_80988) - 0.25)), Value((y_80993 + 0.1)), Value((y_80993 + 0.16)), Value((deep4_80984 - 0.5)), get(G.C2_3305, NM(1698), SITE(120127))}; invoke(t182731, NM(341), SITE(120128), t182732, uint32_t(6)); }); });
if (less(({ const Value t182733 = K_80977; invoke(t182733, NM(126), SITE(120129), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182734 = K_80977; ({ const Value t182735[] = {Value(((q2_80983 + w_80988) - 1.4)), Value(((q2_80983 + w_80988) - 0.7)), Value((deep4_80984 - 0.4)), Value(deep4_80984), Value((y_80993 + 2.3)), Value((y_80993 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t182734, NM(82), SITE(120130), t182735, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t182736 = K_80977; invoke(t182736, NM(126), SITE(120131), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182737 = K_80977; ({ const Value t182738[] = {Value((q2_80983 + 1.0)), Value((q2_80983 + 2.2)), Value((deep4_80984 + 3.0)), Value((deep4_80984 + 4.2)), Value(h4_80991), Value((h4_80991 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t182737, NM(82), SITE(120132), t182738, uint32_t(7)); }); });
}
(void)(q2_80983 = (q2_80983 + w_80988));
}
}
(void)({ const Value t182739 = K_80977; ({ const Value t182740[] = {Value((num(X_80978) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_3305, NM(3103), SITE(120133))}; invoke(t182739, NM(460), SITE(120134), t182740, uint32_t(6)); }); });
for (Walk t182741(listed({Value(7.4), Value(7.9), Value(8.2)})); t182741.next();) { Value y_80996 = t182741.now();
{
(void)({ const Value t182742 = K_80977; ({ const Value t182743[] = {Value((num(X_80978) - 2.0)), y_80996, Value(2.4), add(X_80978, Value(15.0)), Value((num(y_80996) - 0.7)), Value(2.4), Value(0.03), get(G.C2_3305, NM(203), SITE(120135))}; invoke(t182742, NM(576), SITE(120136), t182743, uint32_t(8)); }); });
(void)({ const Value t182744 = K_80977; ({ const Value t182745[] = {add(X_80978, Value(15.0)), Value((num(y_80996) - 0.7)), Value(2.4), add(X_80978, Value(32.0)), y_80996, Value(2.4), Value(0.03), get(G.C2_3305, NM(203), SITE(120137))}; invoke(t182744, NM(576), SITE(120138), t182745, uint32_t(8)); }); });
}
}
(void)({ const Value t182746 = K_80977; ({ const Value t182747[] = {Value((num(X_80978) - 2.0)), add(X_80978, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t182746, NM(3112), SITE(120139), t182747, uint32_t(6)); }); });
(void)({ const Value t182748 = K_80977; ({ const Value t182749[] = {add(X_80978, Value(15.0)), add(X_80978, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t182748, NM(3112), SITE(120140), t182749, uint32_t(6)); }); });
(void)({ const Value t182750 = K_80977; ({ const Value t182751[] = {Value((num(X_80978) - 2.1)), Value((num(X_80978) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_3305, NM(1698), SITE(120141))}; invoke(t182750, NM(82), SITE(120142), t182751, uint32_t(7)); }); });
(void)({ const Value t182752 = K_80977; ({ const Value t182753[] = {Value((num(X_80978) - 2.35)), Value((num(X_80978) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t182752, NM(82), SITE(120143), t182753, uint32_t(7)); }); });
(void)({ const Value t182754 = K_80977; ({ const Value t182755[] = {Value((num(X_80978) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(1949), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t182754, NM(257), SITE(120144), t182755, uint32_t(4)); }); });
return undefined;
}
// function 104205
Value w13421(const Call& c) { (void)c;   const Value K_81041 = c.fn->held_()[0]; const Value SHEET3_81049 = c.fn->held_()[1];  Value q2_81085 = c[0]; 
return ({ const Value t183305 = K_81041; ({ const Value t183306[] = {q2_81085, Value(3.2), element(SHEET3_81049, 2.0)}; invoke(t183305, NM(1554), SITE(120417), t183306, uint32_t(3)); }); });
}
// bay3 105150
Value w13460(const Call& c) { Globals& G = *now_; (void)c;     Value d_81258 = c[0]; 
return ({ const Value t183778[] = {Value((66.0 - num(({ const Value t183779[] = {d_81258}; call(G.abs9_3353, undefined, t183779, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_223, undefined, t183778, uint32_t(3)); });
}
// quad2 106885
Value f13769(Value p_82804, Value q2_82805, Value r_82806, Value w_82807, Value F6_82789) { 
for (Walk t186143(listed({p_82804, q2_82805, r_82806, p_82804, r_82806, w_82807})); t186143.next();) { Value e2_82808 = t186143.now();
(void)({ Arr* t186144 = array(1); spread(t186144, e2_82808); const Value t186144r = call(F6_82789, undefined, t186144->a, uint32_t(t186144->n)); keep(t186144); t186144r; });
}
return undefined;
}
// function 108028
Value w13825(const Call& c) { (void)c;     Value v_83056 = c[0]; 
return Value(Jround((num(v_83056) * 6.0)));
}
// clocks 108347
Value w13846(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_6642;
}
// function 111041
Value w14062(const Call& c) { Globals& G = *now_; (void)c;   const Value X_83936 = c.fn->held_()[0];  Value i_83944 = c[0]; 
return Value(((equal(get(i_83944, NM(56), SITE(124378)), TX(40)) || (equal(get(i_83944, NM(56), SITE(124379)), TX(41)) && ({ Value t188469 = get(i_83944, NM(106), SITE(124380)); !equal(t188469, ({ 0.0; undefined; })); }))) && ({ double t188470 = std::fabs((num(X_83936) - num(get(i_83944, NM(77), SITE(124381))))); less(Value(t188470), add(get(G.STOP_672, NM(100), SITE(124382)), Value(40.0)), 0); })));
}
// structures 111067
Value w14069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_83975 = c[0]; Value P14_83976 = c[1]; Value at14_83977 = c[2]; Value out10_83978 = c[3]; const Value t188504 = c[4]; needObject(t188504); Value tun_83979 = get(t188504, NM(1780), SITE(124405)); Value bri_83980 = get(t188504, NM(2858), SITE(124406)); Value town2_83981 = get(t188504, NM(99), SITE(124407)); Value stops2_83982 = get(t188504, NM(2799), SITE(124408)); Value step4_83983 = get(t188504, NM(397), SITE(124409)); Value N8_83984 = get(t188504, NM(172), SITE(124410)); Value M7_83985 = get(t188504, NM(1302), SITE(124411)); 
Value w_83986 = get(self, NM(4), SITE(124412)); Value R02_83987 = Value(function(w14070, "R02", 3, {at14_83977}, 2));
if (truthy(get(w_83986, NM(92), SITE(124413)))) {
{
(void)f4167(self, L3_83975, out10_83978);
return undefined;
}
}
{ double i_83994 = 0.0;
for (; less(Value(i_83994), N8_83984, 0); (i_83994 = (i_83994 + 1.0))) {
{
Value a2_83995 = element(P14_83976, i_83994); Value b_83996 = element(P14_83976, (i_83994 + 1.0));
if ((less(get(get(a2_83995, NM(554), SITE(124414)), NM(505), SITE(124415)), Value(0.6), 1) && !truthy(get(a2_83995, NM(1780), SITE(124416))))) {
for (Walk t188506(listed({Value((-0.35)), Value(0.35)})); t188506.next();) { Value e_84004 = t188506.now();
{

(void)({ Value t188507 = f14072(a2_83995, e_84004); Value t188508 = f14072(b_83996, e_84004); f14071(t188507, t188508, 0.42, 0.74, G.STEEL8_3573, MISSING, L3_83975, R02_83987, a2_83995, b_83996); });
(void)({ Value t188509 = f14072(a2_83995, e_84004); Value t188510 = f14072(b_83996, e_84004); f14071(t188509, t188510, 0.74, 0.78, G.WHITE28_3575, MISSING, L3_83975, R02_83987, a2_83995, b_83996); });
if (less(e_84004, Value(0.0), 1)) {
(void)({ const Value t188511 = self; ({ const Value t188512[] = {L3_83975, a2_83995, at14_83977, f14072(a2_83995, e_84004), Value(0.1), Value(0.5), Value(0.1), G.POLE4_3574}; invoke(t188511, NM(882), SITE(124417), t188512, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f3769(self, L3_83975, P14_83976, at14_83977, out10_83978, step4_83983);
if (!truthy(M7_83985)) {
{
for (Walk t188513(tun_83979); t188513.next();) { Value t_84007 = t188513.now();
if ((({ Value t188514 = get(t_84007, NM(75), SITE(124418)); less(t188514, get(out10_83978, NM(77), SITE(124419)), 1); }) && ({ Value t188516 = get(t_84007, NM(77), SITE(124420)); less(t188516, ({ Value t188515 = get(out10_83978, NM(77), SITE(124421)); add(t188515, get(out10_83978, NM(58), SITE(124422))); }), 0); }))) {
(void)f3730(self, L3_83975, out10_83978, t_84007);
}
}
(void)f3712(self, L3_83975, out10_83978);
}
}
if (truthy(M7_83985)) {
{
for (Walk t188517(tun_83979); t188517.next();) { Value t_84008 = t188517.now();
for (Walk t188518(listed({listed({get(t_84008, NM(77), SITE(124423)), Value(1.0)}), listed({get(t_84008, NM(75), SITE(124424)), Value((-1.0))})})); t188518.next();) { const Value t188519 = listOf(t188518.now()); Value s2_84009 = element(t188519, 0.0); Value dir_84010 = element(t188519, 1.0);
if ((less(s2_84009, get(out10_83978, NM(77), SITE(124425)), 3) && less(s2_84009, ({ Value t188520 = get(out10_83978, NM(77), SITE(124426)); add(t188520, get(out10_83978, NM(58), SITE(124427))); }), 0))) {
{
Value c2_84011 = ({ const Value t188521 = get(self, NM(122), SITE(124428)); ({ const Value t188522[] = {s2_84009, Value(object())}; invoke(t188521, NM(53), SITE(124429), t188522, uint32_t(2)); }); }); Value q2_84012 = ({ const Value t188523 = w_83986; ({ const Value t188524[] = {s2_84009}; invoke(t188523, NM(116), SITE(124430), t188524, uint32_t(1)); }); }); Value p_84013 = made(SHAPE(2010), {s2_84009, Value(({ Value t188525 = get(c2_84011, NM(7), SITE(124431)); (num(t188525) - num(get(out10_83978, NM(7), SITE(124432)))); })), Value(({ Value t188526 = get(c2_84011, NM(8), SITE(124433)); (num(t188526) - num(get(out10_83978, NM(8), SITE(124434)))); })), Value(({ Value t188527 = get(c2_84011, NM(108), SITE(124435)); (num(t188527) - num(get(out10_83978, NM(108), SITE(124436)))); })), Value(std::cos(num(get(c2_84011, NM(95), SITE(124437))))), Value(std::sin(num(get(c2_84011, NM(95), SITE(124438))))), get(c2_84011, NM(8), SITE(124439))}); double eL_84014 = (num(({ const Value t188528[] = {q2_84012}; call(G.farOf_238, undefined, t188528, uint32_t(1)); })) - 30.0); double eR_84015 = (30.0 - num(({ const Value t188529[] = {q2_84012}; call(G.nearOf_237, undefined, t188529, uint32_t(1)); }))); Value col_84016 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top2_84017 = 10.6;
double l_84019 = (-8.3); double r_84020 = (eR_84015 + 1.4);
(void)({ eL_84014; undefined; });
(void)({ dir_84010; undefined; });
(void)f14073((l_84019 - 0.7), l_84019, (-1.0), top2_84017, undefined, col_84016, L3_83975, R02_83987, p_84013);
(void)f14073(r_84020, (r_84020 + 0.7), (-1.0), top2_84017, undefined, col_84016, L3_83975, R02_83987, p_84013);
for (Walk t188530(listed({listed({Value((l_84019 - 0.7)), Value((-1.0))}), listed({Value((r_84020 + 0.7)), Value(1.0)})})); t188530.next();) { const Value t188531 = listOf(t188530.now()); Value o_84028 = element(t188531, 0.0); Value d_84029 = element(t188531, 1.0);
{
Value b2_84030 = ({ const Value t188532 = self; ({ const Value t188533[] = {p_84013, Value((num(dir_84010) * 5.0))}; invoke(t188532, NM(533), SITE(124440), t188533, uint32_t(2)); }); }); Value e_84031 = add(o_84028, Value((num(d_84029) * 4.6))); double y12_84032 = (top2_84017 - 0.5); double y2_84033 = (top2_84017 - 2.6); Value f3_84034 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_84035 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t188538 = ({ const Value t188534[] = {p_84013, o_84028, Value((-1.0))}; call(R02_83987, undefined, t188534, uint32_t(3)); }); Value t188539 = ({ const Value t188535[] = {p_84013, e_84031, Value((-1.0))}; call(R02_83987, undefined, t188535, uint32_t(3)); }); Value t188540 = ({ const Value t188536[] = {p_84013, e_84031, Value(y2_84033)}; call(R02_83987, undefined, t188536, uint32_t(3)); }); f14074(t188538, t188539, t188540, ({ const Value t188537[] = {p_84013, o_84028, Value(y12_84032)}; call(R02_83987, undefined, t188537, uint32_t(3)); }), f3_84034, d_84029, L3_83975); });
(void)({ Value t188545 = ({ const Value t188541[] = {p_84013, o_84028, Value(y12_84032)}; call(R02_83987, undefined, t188541, uint32_t(3)); }); Value t188546 = ({ const Value t188542[] = {p_84013, e_84031, Value(y2_84033)}; call(R02_83987, undefined, t188542, uint32_t(3)); }); Value t188547 = ({ const Value t188543[] = {b2_84030, e_84031, Value(y2_84033)}; call(R02_83987, undefined, t188543, uint32_t(3)); }); f14074(t188545, t188546, t188547, ({ const Value t188544[] = {b2_84030, o_84028, Value(y12_84032)}; call(R02_83987, undefined, t188544, uint32_t(3)); }), k_84035, d_84029, L3_83975); });
(void)({ Value t188552 = ({ const Value t188548[] = {p_84013, e_84031, Value((-1.0))}; call(R02_83987, undefined, t188548, uint32_t(3)); }); Value t188553 = ({ const Value t188549[] = {b2_84030, e_84031, Value((-1.0))}; call(R02_83987, undefined, t188549, uint32_t(3)); }); Value t188554 = ({ const Value t188550[] = {b2_84030, e_84031, Value(y2_84033)}; call(R02_83987, undefined, t188550, uint32_t(3)); }); f14074(t188552, t188553, t188554, ({ const Value t188551[] = {p_84013, e_84031, Value(y2_84033)}; call(R02_83987, undefined, t188551, uint32_t(3)); }), f3_84034, d_84029, L3_83975); });
for (Walk t188555(listed({Value(0.36), Value(0.7)})); t188555.next();) { Value u_84042 = t188555.now();
{
Value x_84043 = ({ const Value t188556[] = {o_84028, e_84031, u_84042}; call(G.mix3_221, undefined, t188556, uint32_t(3)); }); Value h4_84044 = ({ const Value t188557[] = {Value(y12_84032), Value(y2_84033), u_84042}; call(G.mix3_221, undefined, t188557, uint32_t(3)); });
Value p1_84045 = ({ const Value t188558 = self; ({ const Value t188559[] = {p_84013, Value((num(dir_84010) * 0.06))}; invoke(t188558, NM(533), SITE(124441), t188559, uint32_t(2)); }); });
(void)({ Value t188564 = ({ const Value t188560[] = {p1_84045, Value((num(x_84043) - 0.05)), Value((-1.0))}; call(R02_83987, undefined, t188560, uint32_t(3)); }); Value t188565 = ({ const Value t188561[] = {p1_84045, add(x_84043, Value(0.05)), Value((-1.0))}; call(R02_83987, undefined, t188561, uint32_t(3)); }); Value t188566 = ({ const Value t188562[] = {p1_84045, add(x_84043, Value(0.05)), Value((num(h4_84044) - 0.3))}; call(R02_83987, undefined, t188562, uint32_t(3)); }); Value t188567 = ({ const Value t188563[] = {p1_84045, Value((num(x_84043) - 0.05)), Value((num(h4_84044) - 0.3))}; call(R02_83987, undefined, t188563, uint32_t(3)); }); f14074(t188564, t188565, t188566, t188567, listed({Value(104.0), Value(101.0), Value(95.0)}), d_84029, L3_83975); });
}
}
}
}
Value m3_84021 = ({ const Value t188568 = G.Moon_3398; ({ const Value t188569[] = {made(SHAPE(2011), {Value(eR_84015)})}; invoke(t188568, NM(3141), SITE(124442), t188569, uint32_t(1)); }); }); Value b_84022 = ({ const Value t188570 = self; ({ const Value t188571[] = {p_84013, Value((num(dir_84010) * 0.5))}; invoke(t188570, NM(533), SITE(124443), t188571, uint32_t(2)); }); });
(void)({ const Value t188572 = G.Moon_3398; ({ const Value t188573[] = {m3_84021, Value(top2_84017), Value(function(w14075, "", 4, {L3_83975, R02_83987, p_84013, col_84016}, 2))}; invoke(t188572, NM(3144), SITE(124444), t188573, uint32_t(3)); }); });
{ double j_84050 = 0.0;
for (; ({ double t188575 = (j_84050 + 1.0); less(Value(t188575), lengthOf(m3_84021, SITE(124445)), 0); }); (j_84050 = (j_84050 + 1.0))) {
{
Value A3_84052 = element(m3_84021, j_84050); Value B12_84053 = element(m3_84021, (j_84050 + 1.0)); Value C5_84054 = f14076(B12_84053, (j_84050 + 1.0), m3_84021); Value D9_84055 = f14076(A3_84052, j_84050, m3_84021);
(void)({ const Value t188576 = L3_83975; ({ const Value t188577[] = {({ Arr* t188578 = array(2); t188578->push(b_84022); spread(t188578, A3_84052); const Value t188578r = call(R02_83987, undefined, t188578->a, uint32_t(t188578->n)); keep(t188578); t188578r; }), ({ Arr* t188579 = array(2); t188579->push(b_84022); spread(t188579, B12_84053); const Value t188579r = call(R02_83987, undefined, t188579->a, uint32_t(t188579->n)); keep(t188579); t188579r; }), ({ Arr* t188580 = array(2); t188580->push(b_84022); spread(t188580, C5_84054); const Value t188580r = call(R02_83987, undefined, t188580->a, uint32_t(t188580->n)); keep(t188580); t188580r; }), ({ Arr* t188581 = array(2); t188581->push(b_84022); spread(t188581, D9_84055); const Value t188581r = call(R02_83987, undefined, t188581->a, uint32_t(t188581->n)); keep(t188581); t188581r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t188576, NM(1625), SITE(124446), t188577, uint32_t(6)); }); });
(void)({ const Value t188582 = L3_83975; ({ const Value t188583[] = {({ Arr* t188584 = array(2); t188584->push(b_84022); spread(t188584, D9_84055); const Value t188584r = call(R02_83987, undefined, t188584->a, uint32_t(t188584->n)); keep(t188584); t188584r; }), ({ Arr* t188585 = array(2); t188585->push(b_84022); spread(t188585, C5_84054); const Value t188585r = call(R02_83987, undefined, t188585->a, uint32_t(t188585->n)); keep(t188585); t188585r; }), ({ Arr* t188586 = array(2); t188586->push(p_84013); spread(t188586, C5_84054); const Value t188586r = call(R02_83987, undefined, t188586->a, uint32_t(t188586->n)); keep(t188586); t188586r; }), ({ Arr* t188587 = array(2); t188587->push(p_84013); spread(t188587, D9_84055); const Value t188587r = call(R02_83987, undefined, t188587->a, uint32_t(t188587->n)); keep(t188587); t188587r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t188582, NM(1625), SITE(124447), t188583, uint32_t(6)); }); });
(void)({ const Value t188588 = L3_83975; ({ const Value t188589[] = {({ Arr* t188590 = array(2); t188590->push(p_84013); spread(t188590, A3_84052); const Value t188590r = call(R02_83987, undefined, t188590->a, uint32_t(t188590->n)); keep(t188590); t188590r; }), ({ Arr* t188591 = array(2); t188591->push(p_84013); spread(t188591, B12_84053); const Value t188591r = call(R02_83987, undefined, t188591->a, uint32_t(t188591->n)); keep(t188591); t188591r; }), ({ Arr* t188592 = array(2); t188592->push(b_84022); spread(t188592, B12_84053); const Value t188592r = call(R02_83987, undefined, t188592->a, uint32_t(t188592->n)); keep(t188592); t188592r; }), ({ Arr* t188593 = array(2); t188593->push(b_84022); spread(t188593, A3_84052); const Value t188593r = call(R02_83987, undefined, t188593->a, uint32_t(t188593->n)); keep(t188593); t188593r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t188588, NM(1625), SITE(124448), t188589, uint32_t(6)); }); });
}
} }
(void)f14073((l_84019 - 1.0), (r_84020 + 1.0), top2_84017, (top2_84017 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_84016, L3_83975, R02_83987, p_84013);
(void)({ const Value t188594 = L3_83975; ({ const Value t188595[] = {({ const Value t188596[] = {p_84013, Value((l_84019 - 1.0)), Value((top2_84017 + 0.8))}; call(R02_83987, undefined, t188596, uint32_t(3)); }), ({ const Value t188597[] = {p_84013, Value((r_84020 + 1.0)), Value((top2_84017 + 0.8))}; call(R02_83987, undefined, t188597, uint32_t(3)); }), ({ const Value t188598[] = {({ const Value t188599 = self; ({ const Value t188600[] = {p_84013, Value((num(dir_84010) * 3.0))}; invoke(t188599, NM(533), SITE(124449), t188600, uint32_t(2)); }); }), Value((r_84020 + 1.0)), Value((top2_84017 + 0.8))}; call(R02_83987, undefined, t188598, uint32_t(3)); }), ({ const Value t188601[] = {({ const Value t188602 = self; ({ const Value t188603[] = {p_84013, Value((num(dir_84010) * 3.0))}; invoke(t188602, NM(533), SITE(124450), t188603, uint32_t(2)); }); }), Value((l_84019 - 1.0)), Value((top2_84017 + 0.8))}; call(R02_83987, undefined, t188601, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t188594, NM(1625), SITE(124451), t188595, uint32_t(5)); }); });
for (Walk t188604(listed({Value((l_84019 + 0.7)), Value(((l_84019 + r_84020) / 2.0)), Value((r_84020 - 0.7))})); t188604.next();) { Value o_84059 = t188604.now();
{
Value p1_84060 = ({ const Value t188605 = self; ({ const Value t188606[] = {p_84013, Value((num(dir_84010) * 0.06))}; invoke(t188605, NM(533), SITE(124452), t188606, uint32_t(2)); }); });
(void)({ const Value t188607 = L3_83975; ({ const Value t188608[] = {({ const Value t188609[] = {p1_84060, Value((num(o_84059) - 0.12)), Value(7.7)}; call(R02_83987, undefined, t188609, uint32_t(3)); }), ({ const Value t188610[] = {p1_84060, add(o_84059, Value(0.12)), Value(7.7)}; call(R02_83987, undefined, t188610, uint32_t(3)); }), ({ const Value t188611[] = {p1_84060, add(o_84059, Value(0.12)), Value(top2_84017)}; call(R02_83987, undefined, t188611, uint32_t(3)); }), ({ const Value t188612[] = {p1_84060, Value((num(o_84059) - 0.12)), Value(top2_84017)}; call(R02_83987, undefined, t188612, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t188607, NM(1625), SITE(124453), t188608, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t188613(town2_83981); t188613.next();) { Value t_84061 = t188613.now();
{ Box* X_84062 = box(Value((std::ceil((({ Value t188616 = ({ const Value t188615[] = {t_84061, town2_83981, Value(20.0)}; call(G.begins_310, undefined, t188615, uint32_t(3)); }); Jmax(num(t188616), num(get(out10_83978, NM(77), SITE(124454)))); }) / 35.0)) * 35.0)));
for (bool t188614 = false;; t188614 = true) { if (t188614) { X_84062 = box(X_84062->v); (void)(X_84062->v = add(X_84062->v, Value(35.0)));
 } if (!({ Value t188619 = X_84062->v; less(t188619, Value(({ double t188618 = (num(get(t_84061, NM(75), SITE(124455))) - 20.0); Jmin(t188618, num(({ Value t188617 = get(out10_83978, NM(77), SITE(124456)); add(t188617, get(out10_83978, NM(58), SITE(124457))); }))); })), 0); })) break;
{
if (truthy(({ const Value t188624 = ({ const Value t188620 = tun_83979; ({ const Value t188621[] = {Value(function(w14077, "", 1, {Value(reinterpret_cast<uint64_t>(X_84062), 0)}, 2))}; invoke(t188620, NM(55), SITE(124458), t188621, uint32_t(1)); }); }); truthy(t188624) ? t188624 : ({ const Value t188622 = bri_83980; ({ const Value t188623[] = {Value(function(w14078, "", 1, {Value(reinterpret_cast<uint64_t>(X_84062), 0)}, 2))}; invoke(t188622, NM(55), SITE(124459), t188623, uint32_t(1)); }); }); }))) {
continue;
}
Value p_84063 = ({ const Value t188625 = self; ({ const Value t188626[] = {X_84062->v, out10_83978}; invoke(t188625, NM(173), SITE(124460), t188626, uint32_t(2)); }); });
for (Walk t188627(listed({Value((-1.0)), Value(1.0)})); t188627.next();) { Value side7_84066 = t188627.now();
{
double o_84067 = (num(side7_84066) * num(add(({ Value t188628 = (less(side7_84066, Value(0.0), 0) ? get(p_84063, NM(1664), SITE(124461)) : get(p_84063, NM(1665), SITE(124462))); add(t188628, Value(G.KERB_979)); }), Value(0.08))));
if ((less(side7_84066, Value(0.0), 1) && less(get(p_84063, NM(1665), SITE(124463)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t188629 = self; ({ const Value t188630[] = {L3_83975, p_84063, at14_83977, Value(o_84067), Value(0.16), Value(8.0), Value(0.16), G.POLE4_3574}; invoke(t188629, NM(882), SITE(124464), t188630, uint32_t(8)); }); });
{
Value e_84068 = ({ const Value t188631[] = {Value((({ Value t188636 = ({ const Value t188632 = w_83986; ({ const Value t188633[] = {add(X_84062->v, Value(6.0))}; invoke(t188632, NM(40), SITE(124465), t188633, uint32_t(1)); }); }); (num(t188636) - num(({ const Value t188634 = w_83986; ({ const Value t188635[] = {Value((num(X_84062->v) - 6.0))}; invoke(t188634, NM(40), SITE(124466), t188635, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_220, undefined, t188631, uint32_t(3)); }); Value V3_84069 = ({ const Value t188638 = out10_83978; Value t188637 = get(t188638, NM(3171), SITE(124467)); if (!truthy(t188637)) { t188637 = Value(array()); set(t188638, NM(3171), t188637, SITE(124468)); } t188637; }); Value f3_84070 = ({ const Value t188639[] = {p_84063, Value(o_84067), get(p_84063, NM(200), SITE(124469))}; call(at14_83977, undefined, t188639, uint32_t(3)); });
for (Walk t188640(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t188640.next();) { const Value t188641 = listOf(t188640.now()); Value m3_84071 = element(t188641, 0.0); Value t2_84072 = element(t188641, 1.0);
(void)({ const Value t188642 = V3_84069; ({ Arr* t188643 = array(7); spread(t188643, f3_84070); t188643->push(Value((-1.0))); t188643->push(Value((-1.0))); t188643->push(Value((num(m3_84071) * 0.09))); t188643->push(Value((num(t2_84072) * 8.0))); t188643->push(Value((num(get(p_84063, NM(115), SITE(124470))) * num(e_84068)))); t188643->push(Value(((-num(get(p_84063, NM(128), SITE(124471)))) * num(e_84068)))); const Value t188643r = invoke(t188642, NM(2), SITE(124472), t188643->a, uint32_t(t188643->n)); keep(t188643); t188643r; }); });
}
}
(void)({ const Value t188644 = self; ({ const Value t188645[] = {L3_83975, p_84063, at14_83977, Value((o_84067 - (num(side7_84066) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_3574, Value(7.95)}; invoke(t188644, NM(882), SITE(124473), t188645, uint32_t(9)); }); });
(void)({ const Value t188646 = self; ({ const Value t188647[] = {L3_83975, p_84063, at14_83977, Value((o_84067 - (num(side7_84066) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t188646, NM(882), SITE(124474), t188647, uint32_t(9)); }); });
(void)({ const Value t188648 = get(out10_83978, NM(258), SITE(124475)); ({ const Value t188649[] = {made(SHAPE(591), {({ const Value t188650[] = {p_84063, Value((o_84067 - (num(side7_84066) * 1.7))), add(get(p_84063, NM(200), SITE(124476)), Value(7.8))}; call(at14_83977, undefined, t188650, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t188651 = (Jround((num(X_84062->v) / 35.0)) * 2.0); (t188651 + (less(side7_84066, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t188652[] = {p_84063, Value((o_84067 - (num(side7_84066) * 1.7))), add(get(p_84063, NM(200), SITE(124477)), Value(0.05))}; call(at14_83977, undefined, t188652, uint32_t(3)); })})}; invoke(t188648, NM(2), SITE(124478), t188649, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t188653 = self; ({ const Value t188654[] = {L3_83975, at14_83977, out10_83978}; invoke(t188653, NM(1467), SITE(124479), t188654, uint32_t(3)); }); });
Value kind3_83988 = ({ Value t188657 = get(get(get(self, NM(4), SITE(124480)), NM(78), SITE(124481)), NM(392), SITE(124482)); element(t188657, element(({ const Value t188655 = w_83986; ({ const Value t188656[] = {add(get(out10_83978, NM(77), SITE(124483)), Value(50.0))}; invoke(t188655, NM(400), SITE(124484), t188656, uint32_t(1)); }); }), 0.0)); });
Value what_83989 = ({ const Value t188659 = ({ const Value t188658 = get(kind3_83988, NM(881), SITE(124485)); !t188658.none() ? t188658 : get(get(w_83986, NM(78), SITE(124486)), NM(881), SITE(124487)); }); !t188659.none() ? t188659 : TX(1830); }); double every_83990 = (equal(what_83989, TX(1830)) ? 50.0 : (equal(what_83989, TX(1756)) ? 100.0 : (equal(what_83989, TX(89)) ? 10.0 : 0.0)));
if (truthy(({ const double t188660 = every_83990; !truthy(t188660) ? Value(t188660) : Value(!truthy(get(kind3_83988, NM(99), SITE(124488)))); }))) {
{ Box* X_84073 = box(Value((std::ceil((num(get(out10_83978, NM(77), SITE(124489))) / every_83990)) * every_83990)));
for (bool t188661 = false;; t188661 = true) { if (t188661) { X_84073 = box(X_84073->v); (void)(X_84073->v = add(X_84073->v, Value(every_83990)));
 } if (!({ Value t188663 = X_84073->v; less(t188663, ({ Value t188662 = get(out10_83978, NM(77), SITE(124490)); add(t188662, get(out10_83978, NM(58), SITE(124491))); }), 0); })) break;
{
if (truthy(({ const Value t188685 = ({ const Value t188682 = ({ const Value t188680 = ({ const Value t188677 = ({ const Value t188671 = ({ const Value t188664 = town2_83981; ({ const Value t188665[] = {Value(function(w14079, "", 1, {Value(reinterpret_cast<uint64_t>(X_84073), 0)}, 2))}; invoke(t188664, NM(55), SITE(124492), t188665, uint32_t(1)); }); }); truthy(t188671) ? t188671 : ({ Value t188667; t188667 = ({ const Value t188669 = ({ const Value t188668 = M7_83985; if (t188668.none()) goto L188666; get(t188668, NM(3039), SITE(124493)); }); ({ const Value t188670[] = {Value(function(w14080, "", 1, {Value(reinterpret_cast<uint64_t>(X_84073), 0)}, 2))}; invoke(t188669, NM(55), SITE(124494), t188670, uint32_t(1)); }); }); L188666: t188667; }); }); truthy(t188677) ? t188677 : ({ Value t188673; t188673 = ({ const Value t188675 = ({ const Value t188674 = M7_83985; if (t188674.none()) goto L188672; get(t188674, NM(3132), SITE(124495)); }); ({ const Value t188676[] = {Value(function(w14081, "", 1, {Value(reinterpret_cast<uint64_t>(X_84073), 0)}, 2))}; invoke(t188675, NM(55), SITE(124496), t188676, uint32_t(1)); }); }); L188672: t188673; }); }); truthy(t188680) ? t188680 : ({ const Value t188678 = tun_83979; ({ const Value t188679[] = {Value(function(w14082, "", 1, {Value(reinterpret_cast<uint64_t>(X_84073), 0)}, 2))}; invoke(t188678, NM(55), SITE(124497), t188679, uint32_t(1)); }); }); }); truthy(t188682) ? t188682 : ({ const Value t188681[] = {w_83986, X_84073->v}; call(G.roofed_3228, undefined, t188681, uint32_t(2)); }); }); truthy(t188685) ? t188685 : ({ const Value t188683 = bri_83980; ({ const Value t188684[] = {Value(function(w14083, "", 1, {Value(reinterpret_cast<uint64_t>(X_84073), 0)}, 2))}; invoke(t188683, NM(55), SITE(124498), t188684, uint32_t(1)); }); }); }))) {
continue;
}
Value p_84074 = ({ const Value t188686 = self; ({ const Value t188687[] = {X_84073->v, out10_83978}; invoke(t188686, NM(173), SITE(124499), t188687, uint32_t(2)); }); });
for (Walk t188688(listed({Value((-1.0)), Value(1.0)})); t188688.next();) { Value side7_84080 = t188688.now();
{
if (((less(side7_84080, Value(0.0), 1) && less(get(p_84074, NM(1665), SITE(124500)), Value(8.0), 1)) || ((equal(what_83989, TX(89)) && !truthy(get(kind3_83988, NM(417), SITE(124501)))) && less(({ const Value t188689[] = {get(w_83986, NM(106), SITE(124502)), Value(623.0), Value((num(X_84073->v) / 260.0))}; call(G.noise_225, undefined, t188689, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (less(({ const Value t188690 = get(self, NM(84), SITE(124503)); ({ const Value t188691[] = {X_84073->v, side7_84080}; invoke(t188690, NM(1384), SITE(124504), t188691, uint32_t(2)); }); }), Value(0.3), 1)) {
continue;
}
Value Q2_84081 = ({ const Value t188692 = w_83986; ({ const Value t188693[] = {X_84073->v}; invoke(t188692, NM(116), SITE(124505), t188693, uint32_t(1)); }); }); Value on13_84082 = ({ const Value t188694 = get(self, NM(84), SITE(124506)); ({ const Value t188695[] = {X_84073->v, side7_84080}; invoke(t188694, NM(505), SITE(124507), t188695, uint32_t(2)); }); }); double o_84083 = (num(side7_84080) * num(({ Value t188698 = (less(side7_84080, Value(0.0), 0) ? get(p_84074, NM(1664), SITE(124508)) : get(p_84074, NM(1665), SITE(124509))); add(t188698, (truthy(on13_84082) ? Value((num(({ const Value t188696[] = {Q2_84081, side7_84080}; call(G.railOff_981, undefined, t188696, uint32_t(2)); })) - 0.12)) : ({ const Value t188697[] = {Q2_84081, side7_84080}; call(G.postOff_982, undefined, t188697, uint32_t(2)); }))); })));
if (equal(what_83989, TX(1756))) {
{
(void)({ const Value t188699 = self; ({ const Value t188700[] = {L3_83975, p_84074, at14_83977, Value(o_84083), Value(0.07), Value(1.2), Value(0.05), G.STEEL8_3573}; invoke(t188699, NM(882), SITE(124510), t188700, uint32_t(8)); }); });
(void)({ const Value t188701 = self; ({ const Value t188702[] = {L3_83975, ({ const Value t188703 = self; ({ const Value t188704[] = {p_84074, Value(0.03)}; invoke(t188703, NM(533), SITE(124511), t188704, uint32_t(2)); }); }), at14_83977, Value(o_84083), Value(0.11), Value(0.13), Value(0.06), G.WHITE28_3575, Value(1.05)}; invoke(t188701, NM(882), SITE(124512), t188702, uint32_t(9)); }); });
(void)({ const Value t188705 = get(out10_83978, NM(881), SITE(124513)); ({ const Value t188706[] = {made(SHAPE(2012), {({ const Value t188707[] = {p_84074, Value(o_84083), add(get(p_84074, NM(200), SITE(124514)), Value(1.12))}; call(at14_83977, undefined, t188707, uint32_t(3)); }), side7_84080})}; invoke(t188705, NM(2), SITE(124515), t188706, uint32_t(1)); }); });
continue;
}
}
if (equal(what_83989, TX(89))) {
{
(void)({ const Value t188708 = self; ({ const Value t188709[] = {L3_83975, p_84074, at14_83977, Value(o_84083), Value(0.2), Value(0.54), Value(0.2), G.WHITE28_3575}; invoke(t188708, NM(882), SITE(124516), t188709, uint32_t(8)); }); });
(void)({ const Value t188710 = self; ({ const Value t188711[] = {L3_83975, p_84074, at14_83977, Value(o_84083), Value(0.2), Value(0.2), Value(0.2), listed({Value(182.0), Value(50.0), Value(42.0)}), Value(0.54)}; invoke(t188710, NM(882), SITE(124517), t188711, uint32_t(9)); }); });
(void)({ const Value t188712 = get(out10_83978, NM(881), SITE(124518)); ({ const Value t188713[] = {made(SHAPE(2012), {({ const Value t188714[] = {p_84074, Value(o_84083), add(get(p_84074, NM(200), SITE(124519)), Value(0.62))}; call(at14_83977, undefined, t188714, uint32_t(3)); }), side7_84080})}; invoke(t188712, NM(2), SITE(124520), t188713, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t188715 = self; ({ const Value t188716[] = {L3_83975, p_84074, at14_83977, Value(o_84083), Value(0.13), Value(1.0), Value(0.1), G.WHITE28_3575}; invoke(t188715, NM(882), SITE(124521), t188716, uint32_t(8)); }); });
(void)({ const Value t188717 = self; ({ const Value t188718[] = {L3_83975, ({ const Value t188719 = self; ({ const Value t188720[] = {p_84074, Value(0.03)}; invoke(t188719, NM(533), SITE(124522), t188720, uint32_t(2)); }); }), at14_83977, Value(o_84083), Value(0.17), Value(0.22), Value(0.16), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.68)}; invoke(t188717, NM(882), SITE(124523), t188718, uint32_t(9)); }); });
(void)({ const Value t188721 = get(out10_83978, NM(881), SITE(124524)); ({ const Value t188722[] = {made(SHAPE(2012), {({ const Value t188723[] = {p_84074, Value(o_84083), add(get(p_84074, NM(200), SITE(124525)), Value(0.79))}; call(at14_83977, undefined, t188723, uint32_t(3)); }), side7_84080})}; invoke(t188721, NM(2), SITE(124526), t188722, uint32_t(1)); }); });
}
}
}
} }
}
for (Walk t188724(stops2_83982); t188724.next();) { Value i_84084 = t188724.now();
{
if (({ double t188728 = std::fabs(({ double t188726 = ({ Value t188725 = get(i_84084, NM(77), SITE(124527)); (num(t188725) - num(get(out10_83978, NM(77), SITE(124528)))); }); (t188726 - (num(get(out10_83978, NM(58), SITE(124529))) / 2.0)); })); less(Value(t188728), ({ Value t188727 = add(get(G.STOP_672, NM(100), SITE(124530)), Value(40.0)); add(t188727, Value((num(get(out10_83978, NM(58), SITE(124531))) / 2.0))); }), 0); })) {
(void)f3894(self, L3_83975, i_84084, at14_83977, out10_83978);
}
if ((({ Value t188729 = get(i_84084, NM(77), SITE(124532)); less(t188729, get(out10_83978, NM(77), SITE(124533)), 3); }) && ({ Value t188731 = get(i_84084, NM(77), SITE(124534)); less(t188731, ({ Value t188730 = get(out10_83978, NM(77), SITE(124535)); add(t188730, get(out10_83978, NM(58), SITE(124536))); }), 0); }))) {
(void)f3910(self, L3_83975, i_84084, at14_83977, out10_83978);
}
}
}
for (Walk t188732(({ const Value t188733 = w_83986; ({ const Value t188734[] = {get(out10_83978, NM(77), SITE(124537)), ({ Value t188735 = get(out10_83978, NM(77), SITE(124538)); add(t188735, get(out10_83978, NM(58), SITE(124539))); }), TX(196)}; invoke(t188733, NM(74), SITE(124540), t188734, uint32_t(3)); }); })); t188732.next();) { Value i_84085 = t188732.now();
(void)({ const Value t188736 = self; ({ const Value t188737[] = {L3_83975, i_84085, at14_83977, out10_83978}; invoke(t188736, NM(1211), SITE(124541), t188737, uint32_t(4)); }); });
}
return undefined;
}
// pipe2 113992
Value w14325(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85485 = c[0]; Value x_85486 = c[1]; Value y_85487 = c[2]; Value t191723 = c[3]; if (t191723.undef()) t191723 = Value(2.6); Value r_85488 = t191723; 
(void)({ const Value t191724 = P14_85485; ({ const Value t191725[] = {({ const Value t191726[] = {x_85486, y_85487, r_85488}; call(G.ov_3626, undefined, t191726, uint32_t(3)); }), TX(2549)}; invoke(t191724, NM(181), SITE(127499), t191725, uint32_t(2)); }); });
(void)({ const Value t191727 = P14_85485; ({ const Value t191728[] = {({ const Value t191729[] = {x_85486, y_85487, Value((num(r_85488) * 0.74))}; call(G.ov_3626, undefined, t191729, uint32_t(3)); }), TX(1424)}; invoke(t191727, NM(181), SITE(127500), t191728, uint32_t(2)); }); });
(void)({ const Value t191730 = P14_85485; ({ const Value t191731[] = {({ const Value t191732[] = {x_85486, y_85487, r_85488}; call(G.ov_3626, undefined, t191732, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t191730, NM(183), SITE(127501), t191731, uint32_t(4)); }); });
return undefined;
}
// over 114594
Value w14366(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85586 = c[0]; 
(void)({ Arr* t192197 = array(5); t192197->push(P14_85586); t192197->push(Value(56.0)); t192197->push(Value(151.0)); t192197->push(Value(160.0)); spread(t192197, get(G.LTS_3662, NM(2988), SITE(127637))); const Value t192197r = call(G.beam_3659, undefined, t192197->a, uint32_t(t192197->n)); keep(t192197); t192197r; });
return undefined;
}
// nose 115347
Value w14419(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85725 = c[0]; 
(void)({ Value t193048 = ({ const Value t193047[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3624, undefined, t193047, uint32_t(4)); }); f4563(P14_85725, t193048, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t193049 = P14_85725; ({ const Value t193050[] = {TX(1857), ({ const Value t193051[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_3624, undefined, t193051, uint32_t(4)); })}; invoke(t193049, NM(257), SITE(127869), t193050, uint32_t(2)); }); });
Value d_85726 = ({ const Value t193052[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t193052, uint32_t(7)); });
(void)({ const Value t193053[] = {P14_85725, d_85726, Value(72.0), Value(86.0)}; call(G.hole2_3650, undefined, t193053, uint32_t(4)); });
(void)({ const Value t193054[] = {P14_85725, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2549), Value(0.7), Value(1.6)}; call(G.slats_3649, undefined, t193054, uint32_t(9)); });
(void)({ const Value t193055 = P14_85725; ({ const Value t193056[] = {({ const Value t193057[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov_3626, undefined, t193057, uint32_t(4)); }), TX(1424)}; invoke(t193055, NM(96), SITE(127870), t193056, uint32_t(2)); }); });
(void)f4575(P14_85725, 66.0, 42.0, 3.8);
return undefined;
}
// function 115381
Value w14421(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85727 = c.fn->held_()[0];   
for (Walk t193071(listed({Value((-40.0)), Value((-6.0)), Value(18.0), Value(52.0)})); t193071.next();) { Value x_85728 = t193071.now();
(void)({ const Value t193072 = P14_85727; ({ const Value t193073[] = {({ const Value t193074[] = {Value((num(x_85728) - 12.0)), Value(138.0), add(x_85728, Value(12.0)), Value(162.0), Value(5.0)}; call(G.bx_3625, undefined, t193074, uint32_t(5)); }), listed({Value(15.0), Value(19.0), Value(22.0)}), Value(0.6)}; invoke(t193072, NM(181), SITE(127874), t193073, uint32_t(3)); }); });
}
return undefined;
}
// nose 118218
Value w14630(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86256 = c[0]; 
(void)f4613(P14_86256, Value(1.0));
(void)({ const Value t196276[] = {P14_86256, TX(180), ({ const Value t196277[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3625, undefined, t196277, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196276, uint32_t(3)); });
(void)({ const Value t196278[] = {P14_86256, TX(1857), ({ const Value t196279[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3625, undefined, t196279, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196278, uint32_t(3)); });
return undefined;
}
// front 120389
Value w14752(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86753 = c[0]; 
(void)({ const Value t200068 = P14_86753; ({ const Value t200069[] = {({ const Value t200070[] = {TX(9807)}; call(G.m_3755, undefined, t200070, uint32_t(1)); }), TX(1575)}; invoke(t200068, NM(181), SITE(130153), t200069, uint32_t(2)); }); });
(void)({ const Value t200071 = P14_86753; ({ const Value t200072[] = {({ const Value t200073[] = {TX(9807)}; call(G.m_3755, undefined, t200073, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t200071, NM(236), SITE(130154), t200072, uint32_t(4)); }); });
(void)({ const Value t200074 = P14_86753; ({ const Value t200075[] = {TX(9808), Value(0.4), TX(1424), Value(0.5)}; invoke(t200074, NM(183), SITE(130155), t200075, uint32_t(4)); }); });
(void)({ const Value t200076 = P14_86753; ({ const Value t200077[] = {({ const Value t200078[] = {TX(9809)}; call(G.s_3754, undefined, t200078, uint32_t(1)); })}; invoke(t200076, NM(96), SITE(130156), t200077, uint32_t(1)); }); });
(void)({ const Value t200079 = P14_86753; ({ const Value t200080[] = {({ const Value t200081[] = {TX(9809)}; call(G.s_3754, undefined, t200081, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t200079, NM(1804), SITE(130157), t200080, uint32_t(4)); }); });
(void)({ const Value t200082 = P14_86753; ({ const Value t200083[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t200082, NM(539), SITE(130158), t200083, uint32_t(3)); }); });
Value B12_86754 = ({ const Value t200084[] = {G.S52_3767, TX(9787)}; call(G.hull4_3756, undefined, t200084, uint32_t(2)); });
(void)({ const Value t200085 = P14_86753; ({ const Value t200086[] = {({ const Value t200087[] = {TX(9810)}; call(G.m_3755, undefined, t200087, uint32_t(1)); }), TX(1424)}; invoke(t200085, NM(181), SITE(130159), t200086, uint32_t(2)); }); });
(void)({ const Value t200088 = P14_86753; ({ const Value t200089[] = {B12_86754}; invoke(t200088, NM(181), SITE(130160), t200089, uint32_t(1)); }); });
(void)({ const Value t200090[] = {P14_86753, B12_86754, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round10_3759, undefined, t200090, uint32_t(6)); });
(void)({ const Value t200091 = P14_86753; ({ const Value t200092[] = {({ const Value t200093[] = {TX(9811)}; call(G.s_3754, undefined, t200093, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t200091, NM(1805), SITE(130161), t200092, uint32_t(4)); }); });
(void)({ const Value t200094 = P14_86753; ({ const Value t200095[] = {({ const Value t200096[] = {TX(9812)}; call(G.s_3754, undefined, t200096, uint32_t(1)); })}; invoke(t200094, NM(96), SITE(130162), t200095, uint32_t(1)); }); });
(void)({ const Value t200097 = P14_86753; ({ const Value t200098[] = {({ const Value t200099[] = {TX(9812)}; call(G.s_3754, undefined, t200099, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t200097, NM(1804), SITE(130163), t200098, uint32_t(4)); }); });
(void)({ const Value t200100 = P14_86753; ({ const Value t200101[] = {({ const Value t200102[] = {TX(9813)}; call(G.s_3754, undefined, t200102, uint32_t(1)); }), TX(1416)}; invoke(t200100, NM(96), SITE(130164), t200101, uint32_t(2)); }); });
Value I2_86755 = ({ const Value t200103[] = {TX(9814)}; call(G.s_3754, undefined, t200103, uint32_t(1)); });
(void)({ const Value t200104 = P14_86753; ({ const Value t200105[] = {I2_86755, TX(1424)}; invoke(t200104, NM(96), SITE(130165), t200105, uint32_t(2)); }); });
(void)({ const Value t200106 = P14_86753; ({ const Value t200107[] = {I2_86755, Value(0.8), TX(1416), Value(0.9)}; invoke(t200106, NM(1804), SITE(130166), t200107, uint32_t(4)); }); });
(void)({ const Value t200108 = P14_86753; ({ const Value t200109[] = {I2_86755, Value(0.35), TX(2505), Value(0.7)}; invoke(t200108, NM(1804), SITE(130167), t200109, uint32_t(4)); }); });
Value W8_86756 = ({ const Value t200110[] = {TX(9815)}; call(G.s_3754, undefined, t200110, uint32_t(1)); });
(void)({ const Value t200111 = P14_86753; ({ const Value t200112[] = {W8_86756, TX(1575)}; invoke(t200111, NM(96), SITE(130168), t200112, uint32_t(2)); }); });
(void)({ const Value t200113 = P14_86753; ({ const Value t200114[] = {W8_86756, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.6), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.03)})})}; invoke(t200113, NM(1805), SITE(130169), t200114, uint32_t(4)); }); });
(void)({ const Value t200115 = P14_86753; ({ const Value t200116[] = {W8_86756, Value(0.35), TX(1424), Value(0.6)}; invoke(t200115, NM(1804), SITE(130170), t200116, uint32_t(4)); }); });
(void)({ const Value t200117 = P14_86753; ({ const Value t200118[] = {({ const Value t200119[] = {TX(9816)}; call(G.s_3754, undefined, t200119, uint32_t(1)); })}; invoke(t200117, NM(96), SITE(130171), t200118, uint32_t(1)); }); });
Value A3_86757 = ({ const Value t200120[] = {TX(9817)}; call(G.m_3755, undefined, t200120, uint32_t(1)); });
(void)({ const Value t200121 = P14_86753; ({ const Value t200122[] = {A3_86757, TX(1424)}; invoke(t200121, NM(181), SITE(130172), t200122, uint32_t(2)); }); });
(void)({ const Value t200123 = P14_86753; ({ const Value t200124[] = {A3_86757, Value(0.8), TX(1355), Value(0.6)}; invoke(t200123, NM(183), SITE(130173), t200124, uint32_t(4)); }); });
(void)({ const Value t200125 = P14_86753; ({ const Value t200126[] = {A3_86757, Value(0.35), TX(2505), Value(0.8)}; invoke(t200125, NM(183), SITE(130174), t200126, uint32_t(4)); }); });
(void)({ const Value t200127 = P14_86753; ({ const Value t200128[] = {({ const Value t200129[] = {TX(9818)}; call(G.s_3754, undefined, t200129, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200127, NM(1805), SITE(130175), t200128, uint32_t(4)); }); });
Value H6_86758 = ({ const Value t200130[] = {TX(9819)}; call(G.m_3755, undefined, t200130, uint32_t(1)); });
(void)({ const Value t200131 = P14_86753; ({ const Value t200132[] = {({ const Value t200133[] = {TX(9820)}; call(G.m_3755, undefined, t200133, uint32_t(1)); }), TX(1424)}; invoke(t200131, NM(181), SITE(130176), t200132, uint32_t(2)); }); });
(void)({ const Value t200134 = P14_86753; ({ const Value t200135[] = {H6_86758, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t200134, NM(181), SITE(130177), t200135, uint32_t(2)); }); });
(void)({ const Value t200136 = P14_86753; ({ const Value t200137[] = {H6_86758, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t200136, NM(236), SITE(130178), t200137, uint32_t(4)); }); });
Value V3_86759 = ({ const Value t200138[] = {TX(9821)}; call(G.m_3755, undefined, t200138, uint32_t(1)); });
(void)({ const Value t200139 = P14_86753; ({ const Value t200140[] = {V3_86759, TX(1424)}; invoke(t200139, NM(181), SITE(130179), t200140, uint32_t(2)); }); });
(void)({ const Value t200141 = P14_86753; ({ const Value t200142[] = {V3_86759, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t200141, NM(236), SITE(130180), t200142, uint32_t(4)); }); });
(void)({ const Value t200143 = P14_86753; ({ const Value t200144[] = {H6_86758, Value(0.4), TX(1424), Value(0.7)}; invoke(t200143, NM(183), SITE(130181), t200144, uint32_t(4)); }); });
(void)({ const Value t200145 = P14_86753; ({ const Value t200146[] = {({ const Value t200147[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3758, undefined, t200147, uint32_t(5)); })}; invoke(t200145, NM(96), SITE(130182), t200146, uint32_t(1)); }); });
(void)({ const Value t200148 = P14_86753; ({ const Value t200149[] = {({ const Value t200150[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3758, undefined, t200150, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200148, NM(1805), SITE(130183), t200149, uint32_t(4)); }); });
(void)({ const Value t200151 = P14_86753; ({ const Value t200152[] = {({ const Value t200153[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3758, undefined, t200153, uint32_t(5)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t200151, NM(1804), SITE(130184), t200152, uint32_t(4)); }); });
(void)({ const Value t200154 = P14_86753; ({ const Value t200155[] = {TX(9822), Value(1.0), TX(1416), Value(1.0)}; invoke(t200154, NM(1804), SITE(130185), t200155, uint32_t(4)); }); });
for (Walk t200156(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t200156.next();) { const Value t200157 = listOf(t200156.now()); Value a2_86764 = element(t200157, 0.0); Value b_86765 = element(t200157, 1.0); Value c2_86766 = element(t200157, 2.0); Value d_86767 = element(t200157, 3.0); Value w_86768 = element(t200157, 4.0);
{
(void)({ const Value t200158 = P14_86753; ({ const Value t200159[] = {glue({TX(1643), a2_86764, TX(1), b_86765, TX(2502), c2_86766, TX(1), d_86767}), w_86768, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t200158, NM(1804), SITE(130186), t200159, uint32_t(4)); }); });
(void)({ const Value t200160 = P14_86753; ({ const Value t200161[] = {glue({TX(1643), a2_86764, TX(1), add(b_86765, Value((num(w_86768) * 0.25))), TX(2502), c2_86766, TX(1), add(d_86767, Value((num(w_86768) * 0.25)))}), Value((num(w_86768) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t200160, NM(1804), SITE(130187), t200161, uint32_t(4)); }); });
}
}
(void)({ const Value t200162 = P14_86753; ({ const Value t200163[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t200162, NM(539), SITE(130188), t200163, uint32_t(3)); }); });
(void)({ const Value t200164 = P14_86753; ({ const Value t200165[] = {({ const Value t200166[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3758, undefined, t200166, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t200164, NM(1805), SITE(130189), t200165, uint32_t(4)); }); });
(void)({ const Value t200167 = P14_86753; ({ const Value t200168[] = {({ const Value t200169[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3758, undefined, t200169, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t200167, NM(1804), SITE(130190), t200168, uint32_t(4)); }); });
Value N8_86760 = ({ const Value t200170[] = {TX(9823)}; call(G.m_3755, undefined, t200170, uint32_t(1)); });
(void)({ const Value t200171 = P14_86753; ({ const Value t200172[] = {N8_86760}; invoke(t200171, NM(181), SITE(130191), t200172, uint32_t(1)); }); });
(void)({ const Value t200173 = P14_86753; ({ const Value t200174[] = {N8_86760, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.3), TX(1416), Value(0.1)}), listed({Value(0.65), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t200173, NM(236), SITE(130192), t200174, uint32_t(4)); }); });
(void)({ const Value t200175 = P14_86753; ({ const Value t200176[] = {N8_86760, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.22), TX(1766), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(0.78), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t200175, NM(1803), SITE(130193), t200176, uint32_t(4)); }); });
(void)({ const Value t200177 = P14_86753; ({ const Value t200178[] = {N8_86760, Value(0.4), TX(2505), Value(0.7)}; invoke(t200177, NM(183), SITE(130194), t200178, uint32_t(4)); }); });
(void)({ const Value t200179 = P14_86753; ({ const Value t200180[] = {({ const Value t200182 = ({ const Value t200181[] = {TX(9824)}; call(G.m_3755, undefined, t200181, uint32_t(1)); }); ({ const Value t200183[] = {TX(2503), TX(2)}; invoke(t200182, NM(1536), SITE(130195), t200183, uint32_t(2)); }); }), Value(0.3), TX(1355), Value(0.3)}; invoke(t200179, NM(183), SITE(130196), t200180, uint32_t(4)); }); });
(void)({ const Value t200184 = P14_86753; ({ const Value t200185[] = {TX(9825), Value(0.5), TX(1424), Value(0.9)}; invoke(t200184, NM(183), SITE(130197), t200185, uint32_t(4)); }); });
(void)({ const Value t200186 = P14_86753; ({ const Value t200187[] = {TX(9826), Value(0.4), TX(1424), Value(0.8)}; invoke(t200186, NM(1804), SITE(130198), t200187, uint32_t(4)); }); });
(void)({ const Value t200188 = P14_86753; ({ const Value t200189[] = {({ const Value t200190[] = {TX(9827)}; call(G.s_3754, undefined, t200190, uint32_t(1)); }), TX(1416)}; invoke(t200188, NM(96), SITE(130199), t200189, uint32_t(2)); }); });
(void)({ const Value t200191 = P14_86753; ({ const Value t200192[] = {({ const Value t200193[] = {TX(9828)}; call(G.s_3754, undefined, t200193, uint32_t(1)); })}; invoke(t200191, NM(96), SITE(130200), t200192, uint32_t(1)); }); });
Value X_86761 = ({ const Value t200194[] = {TX(9829)}; call(G.m_3755, undefined, t200194, uint32_t(1)); });
Value Y_86762 = ({ const Value t200195[] = {TX(9830)}; call(G.s_3754, undefined, t200195, uint32_t(1)); });
(void)({ const Value t200196 = P14_86753; ({ const Value t200197[] = {Y_86762, TX(1575)}; invoke(t200196, NM(96), SITE(130201), t200197, uint32_t(2)); }); });
(void)({ const Value t200198 = P14_86753; ({ const Value t200199[] = {Y_86762, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(1.0), TX(1424), Value(0.03)})})}; invoke(t200198, NM(1805), SITE(130202), t200199, uint32_t(4)); }); });
(void)({ const Value t200200 = P14_86753; ({ const Value t200201[] = {Y_86762, Value(0.35), TX(1424), Value(0.6)}; invoke(t200200, NM(1804), SITE(130203), t200201, uint32_t(4)); }); });
(void)({ const Value t200202 = P14_86753; ({ const Value t200203[] = {({ const Value t200204[] = {TX(9831)}; call(G.s_3754, undefined, t200204, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.65)}; invoke(t200202, NM(1804), SITE(130204), t200203, uint32_t(4)); }); });
(void)({ const Value t200205 = P14_86753; ({ const Value t200206[] = {X_86761, TX(1575)}; invoke(t200205, NM(181), SITE(130205), t200206, uint32_t(2)); }); });
(void)({ const Value t200207 = P14_86753; ({ const Value t200208[] = {X_86761, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t200207, NM(236), SITE(130206), t200208, uint32_t(4)); }); });
(void)({ const Value t200209 = P14_86753; ({ const Value t200210[] = {X_86761, Value(0.35), TX(1424), Value(0.6)}; invoke(t200209, NM(183), SITE(130207), t200210, uint32_t(4)); }); });
(void)({ const Value t200211 = P14_86753; ({ const Value t200212[] = {({ const Value t200213[] = {TX(9832)}; call(G.s_3754, undefined, t200213, uint32_t(1)); }), Value(0.8), TX(1446), Value(1.0)}; invoke(t200211, NM(183), SITE(130208), t200212, uint32_t(4)); }); });
Value Z6_86763 = ({ const Value t200214[] = {TX(9833)}; call(G.s_3754, undefined, t200214, uint32_t(1)); });
(void)({ const Value t200215 = P14_86753; ({ const Value t200216[] = {Z6_86763}; invoke(t200215, NM(96), SITE(130209), t200216, uint32_t(1)); }); });
(void)({ const Value t200217 = P14_86753; ({ const Value t200218[] = {Z6_86763, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200217, NM(1805), SITE(130210), t200218, uint32_t(4)); }); });
(void)({ const Value t200219 = P14_86753; ({ const Value t200220[] = {Z6_86763, Value(0.35), TX(2505), Value(0.7)}; invoke(t200219, NM(1804), SITE(130211), t200220, uint32_t(4)); }); });
return undefined;
}
// q2 128167
Value f15086(Value p_88762, Value s2_88759) { 
return ({ const Value t214361 = p_88762; ({ const Value t214362[] = {Value(function(w15087, "", 1, {s2_88759}, 2))}; invoke(t214361, NM(16), SITE(135422), t214362, uint32_t(1)); }); });
}
// front 129082
Value w15121(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88956 = c[0]; 
(void)({ const Value t215995 = P14_88956; ({ const Value t215996[] = {({ const Value t215997[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box6_3784, undefined, t215997, uint32_t(4)); }), TX(1424)}; invoke(t215995, NM(181), SITE(136003), t215996, uint32_t(2)); }); });
(void)({ const Value t215998 = P14_88956; ({ const Value t215999[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t215998, NM(539), SITE(136004), t215999, uint32_t(3)); }); });
(void)({ const Value t216000[] = {P14_88956, ({ const Value t216001[] = {G.E48f_3930}; call(G.half2_3779, undefined, t216001, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_3786, undefined, t216000, uint32_t(6)); });
(void)({ const Value t216002[] = {P14_88956, ({ const Value t216003[] = {TX(12911)}; call(G.half2_3779, undefined, t216003, uint32_t(1)); }), ({ const Value t216004[] = {TX(12912)}; call(G.half2_3779, undefined, t216004, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane5_3788, undefined, t216002, uint32_t(5)); });
(void)({ const Value t216005 = P14_88956; ({ const Value t216006[] = {({ const Value t216007[] = {TX(12913)}; call(G.shut_3781, undefined, t216007, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t216005, NM(96), SITE(136005), t216006, uint32_t(3)); }); });
(void)({ const Value t216008 = P14_88956; ({ const Value t216009[] = {({ const Value t216010[] = {TX(12914)}; call(G.shut_3781, undefined, t216010, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t216008, NM(96), SITE(136006), t216009, uint32_t(3)); }); });
(void)({ const Value t216011 = P14_88956; ({ const Value t216012[] = {({ const Value t216013[] = {Value((-11.0)), Value(105.6), Value(22.0), Value(5.4), Value(1.8)}; call(G.box6_3784, undefined, t216013, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216011, NM(181), SITE(136007), t216012, uint32_t(3)); }); });
(void)({ const Value t216014 = P14_88956; ({ const Value t216015[] = {({ const Value t216016[] = {TX(12915)}; call(G.run4_3782, undefined, t216016, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t216014, NM(183), SITE(136008), t216015, uint32_t(4)); }); });
(void)({ const Value t216017 = P14_88956; ({ const Value t216018[] = {({ const Value t216019[] = {TX(12916)}; call(G.run4_3782, undefined, t216019, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t216017, NM(183), SITE(136009), t216018, uint32_t(4)); }); });
(void)({ const Value t216020 = P14_88956; ({ const Value t216021[] = {({ const Value t216022[] = {TX(12917)}; call(G.half2_3779, undefined, t216022, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.3), TX(1355), Value(0.42)}), listed({Value(0.62), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t216020, NM(236), SITE(136010), t216021, uint32_t(4)); }); });
(void)({ const Value t216023 = P14_88956; ({ const Value t216024[] = {({ const Value t216025[] = {TX(12918)}; call(G.shut_3781, undefined, t216025, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216023, NM(1805), SITE(136011), t216024, uint32_t(4)); }); });
(void)({ const Value t216026 = P14_88956; ({ const Value t216027[] = {({ const Value t216028[] = {TX(12919)}; call(G.run4_3782, undefined, t216028, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t216026, NM(1804), SITE(136012), t216027, uint32_t(4)); }); });
(void)({ const Value t216029 = P14_88956; ({ const Value t216030[] = {({ const Value t216031[] = {TX(12920)}; call(G.arch2_3780, undefined, t216031, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216029, NM(183), SITE(136013), t216030, uint32_t(4)); }); });
(void)({ const Value t216032 = P14_88956; ({ const Value t216033[] = {({ const Value t216034[] = {TX(12921)}; call(G.arch2_3780, undefined, t216034, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.4)}; invoke(t216032, NM(183), SITE(136014), t216033, uint32_t(4)); }); });
if (truthy(({ const Value t216035[] = {P14_88956}; call(G.LIT4_3794, undefined, t216035, uint32_t(1)); }))) {
{
(void)({ const Value t216036 = P14_88956; ({ const Value t216037[] = {({ const Value t216038[] = {TX(12922)}; call(G.shut_3781, undefined, t216038, uint32_t(1)); }), TX(1424)}; invoke(t216036, NM(96), SITE(136015), t216037, uint32_t(2)); }); });
(void)({ const Value t216039 = P14_88956; ({ const Value t216040[] = {({ const Value t216041[] = {TX(12923)}; call(G.shut_3781, undefined, t216041, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t216039, NM(1805), SITE(136016), t216040, uint32_t(4)); }); });
(void)({ const Value t216042 = P14_88956; ({ const Value t216043[] = {TX(180), ({ const Value t216044[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3784, undefined, t216044, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216042, NM(257), SITE(136017), t216043, uint32_t(3)); }); });
(void)({ const Value t216045 = P14_88956; ({ const Value t216046[] = {({ const Value t216047[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3784, undefined, t216047, uint32_t(5)); }), Value(0.9), TX(2532), Value(0.9)}; invoke(t216045, NM(1804), SITE(136018), t216046, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t216048 = P14_88956; ({ const Value t216049[] = {({ const Value t216050[] = {TX(12924)}; call(G.run4_3782, undefined, t216050, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t216048, NM(1804), SITE(136019), t216049, uint32_t(4)); }); });
(void)({ Value t216052; t216052 = ({ const Value t216053 = get(get(P14_88956, NM(112), SITE(136020)), NM(476), SITE(136021)); if (t216053.none()) goto L216051; ({ const Value t216054[] = {made(SHAPE(2051), {TX(180), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t216053, NM(2), SITE(136022), t216054, uint32_t(1)); }); }); L216051: t216052; });
}
}
(void)({ const Value t216055 = P14_88956; ({ const Value t216056[] = {({ const Value t216057[] = {TX(12925)}; call(G.half2_3779, undefined, t216057, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(1416), Value(0.18)}), listed({Value(0.6), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t216055, NM(236), SITE(136023), t216056, uint32_t(4)); }); });
(void)({ const Value t216058 = P14_88956; ({ const Value t216059[] = {({ const Value t216060[] = {TX(12926)}; call(G.arch2_3780, undefined, t216060, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.65)}; invoke(t216058, NM(183), SITE(136024), t216059, uint32_t(4)); }); });
(void)({ const Value t216061 = P14_88956; ({ const Value t216062[] = {({ const Value t216063[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov2_3783, undefined, t216063, uint32_t(4)); }), TX(1424)}; invoke(t216061, NM(96), SITE(136025), t216062, uint32_t(2)); }); });
(void)({ const Value t216064 = P14_88956; ({ const Value t216065[] = {({ const Value t216066[] = {TX(12927)}; call(G.half2_3779, undefined, t216066, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216064, NM(236), SITE(136026), t216065, uint32_t(4)); }); });
Value u_88957 = ({ const Value t216067[] = {TX(12928)}; call(G.shut_3781, undefined, t216067, uint32_t(1)); });
(void)({ const Value t216068 = P14_88956; ({ const Value t216069[] = {u_88957, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t216068, NM(96), SITE(136027), t216069, uint32_t(2)); }); });
(void)({ const Value t216070 = P14_88956; ({ const Value t216071[] = {TX(8815), ({ const Value t216072[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box6_3784, undefined, t216072, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t216070, NM(257), SITE(136028), t216071, uint32_t(3)); }); });
(void)({ const Value t216073 = P14_88956; ({ const Value t216074[] = {TX(1857), ({ const Value t216075[] = {TX(12929)}; call(G.shut_3781, undefined, t216075, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t216073, NM(257), SITE(136029), t216074, uint32_t(3)); }); });
{ double x_88960 = 34.0;
for (; (x_88960 < 65.0); (void)(x_88960 = (x_88960 + 2.2))) {
(void)({ const Value t216077 = P14_88956; ({ const Value t216078[] = {glue({TX(1643), Value(x_88960), TX(12930)}), Value(0.2), TX(1424), Value(0.4)}; invoke(t216077, NM(1804), SITE(136030), t216078, uint32_t(4)); }); });
} }
Value f3_88958 = ({ const Value t216079[] = {TX(12931)}; call(G.shut_3781, undefined, t216079, uint32_t(1)); });
(void)({ const Value t216080 = P14_88956; ({ const Value t216081[] = {f3_88958, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t216080, NM(96), SITE(136031), t216081, uint32_t(2)); }); });
(void)({ const Value t216082 = P14_88956; ({ const Value t216083[] = {({ const Value t216084[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box6_3784, undefined, t216084, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t216082, NM(96), SITE(136032), t216083, uint32_t(2)); }); });
(void)({ const Value t216085 = P14_88956; ({ const Value t216086[] = {({ const Value t216087[] = {TX(12932)}; call(G.shut_3781, undefined, t216087, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t216085, NM(96), SITE(136033), t216086, uint32_t(2)); }); });
{ double x_88961 = 50.0;
for (; (x_88961 < 64.0); (void)(x_88961 = (x_88961 + 2.0))) {
(void)({ const Value t216089 = P14_88956; ({ const Value t216090[] = {glue({TX(1643), Value(x_88961), TX(12933)}), Value(0.2), TX(2532), Value(0.8)}; invoke(t216089, NM(1804), SITE(136034), t216090, uint32_t(4)); }); });
} }
(void)({ const Value t216091 = P14_88956; ({ const Value t216092[] = {f3_88958, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t216091, NM(1805), SITE(136035), t216092, uint32_t(4)); }); });
(void)({ const Value t216093 = P14_88956; ({ const Value t216094[] = {({ const Value t216095[] = {TX(12934)}; call(G.half2_3779, undefined, t216095, uint32_t(1)); }), TX(1424)}; invoke(t216093, NM(181), SITE(136036), t216094, uint32_t(2)); }); });
for (Walk t216096(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t216096.next();) { const Value t216097 = listOf(t216096.now()); Value a2_88962 = element(t216097, 0.0); Value b_88963 = element(t216097, 1.0);
{
(void)({ const Value t216098 = P14_88956; ({ const Value t216099[] = {({ const Value t216100[] = {glue({TX(9426), a2_88962, TX(12935), a2_88962, TX(12936), add(a2_88962, Value(0.8)), TX(12937), Value((num(b_88963) - 0.6)), TX(12938), b_88963, TX(9427), b_88963, TX(1396)})}; call(G.half2_3779, undefined, t216100, uint32_t(1)); }), TX(1424)}; invoke(t216098, NM(181), SITE(136037), t216099, uint32_t(2)); }); });
for (Walk t216101(listed({Value(10.0), Value(30.0)})); t216101.next();) { Value x_88964 = t216101.now();
(void)({ const Value t216102 = P14_88956; ({ const Value t216103[] = {({ const Value t216104[] = {x_88964, a2_88962, Value(1.4), Value((num(b_88963) - num(a2_88962)))}; call(G.box6_3784, undefined, t216104, uint32_t(4)); }), TX(1416)}; invoke(t216102, NM(96), SITE(136038), t216103, uint32_t(2)); }); });
}
}
}
(void)({ const Value t216105 = P14_88956; ({ const Value t216106[] = {({ const Value t216107[] = {TX(12939)}; call(G.half2_3779, undefined, t216107, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t216105, NM(236), SITE(136039), t216106, uint32_t(4)); }); });
(void)({ const Value t216108 = P14_88956; ({ const Value t216109[] = {({ const Value t216110[] = {TX(12940)}; call(G.half2_3779, undefined, t216110, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t216108, NM(181), SITE(136040), t216109, uint32_t(3)); }); });
(void)({ const Value t216111 = P14_88956; ({ const Value t216112[] = {({ const Value t216113[] = {TX(12941)}; call(G.half2_3779, undefined, t216113, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t216111, NM(181), SITE(136041), t216112, uint32_t(3)); }); });
for (Walk t216114(listed({Value(10.0), Value(30.0)})); t216114.next();) { Value x_88965 = t216114.now();
for (Walk t216115(listed({Value(17.4), Value(23.4)})); t216115.next();) { Value y_88966 = t216115.now();
(void)({ const Value t216116 = P14_88956; ({ const Value t216117[] = {({ const Value t216118[] = {x_88965, y_88966, Value(1.5), Value(4.6)}; call(G.box6_3784, undefined, t216118, uint32_t(4)); }), TX(1416)}; invoke(t216116, NM(96), SITE(136042), t216117, uint32_t(2)); }); });
}
}
Value lip_88959 = ({ const Value t216119[] = {TX(12942)}; call(G.half2_3779, undefined, t216119, uint32_t(1)); });
(void)({ const Value t216120 = P14_88956; ({ const Value t216121[] = {lip_88959, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t216120, NM(181), SITE(136043), t216121, uint32_t(2)); }); });
(void)({ const Value t216122 = P14_88956; ({ const Value t216123[] = {lip_88959, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t216122, NM(236), SITE(136044), t216123, uint32_t(4)); }); });
(void)({ const Value t216124 = P14_88956; ({ const Value t216125[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t216124, NM(573), SITE(136045), t216125, uint32_t(4)); }); });
(void)({ const Value t216126 = P14_88956; ({ const Value t216127[] = {({ const Value t216128[] = {TX(12943)}; call(G.run4_3782, undefined, t216128, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216126, NM(1804), SITE(136046), t216127, uint32_t(4)); }); });
return undefined;
}
// screws 129760
Value w15141(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89110 = c[0]; Value l_89111 = c[1]; Value t217369 = c[2]; if (t217369.undef()) t217369 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_89112 = t217369; 
for (Walk t217370(l_89111); t217370.next();) { const Value t217371 = listOf(t217370.now()); Value x_89113 = element(t217371, 0.0); Value y_89114 = element(t217371, 1.0);
(void)({ const Value t217372 = P14_89110; ({ const Value t217373[] = {({ const Value t217374[] = {x_89113, y_89114, Value(0.45)}; call(G.ov2_3783, undefined, t217374, uint32_t(3)); }), c2_89112}; invoke(t217372, NM(181), SITE(136458), t217373, uint32_t(2)); }); });
}
return undefined;
}
// draw 130541
Value w15194(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89444 = c[0]; Value L3_89445 = c[1]; Value X_89446 = c[2]; 
const Value t218807 = listOf(({ const Value t218806[] = {P14_89444, L3_89445, X_89446, made(SHAPE(2086), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_3953, undefined, t218806, uint32_t(4)); })); Value x_89447 = element(t218807, 0.0); Value y_89448 = element(t218807, 1.0);
(void)({ const Value t218808[] = {P14_89444, ({ const Value t218809[] = {Value((num(x_89447) * 0.62)), Value(0.0), Value((num(x_89447) * 0.34)), Value((num(y_89448) - 6.0)), Value(8.0)}; call(G.between4_3964, undefined, t218809, uint32_t(5)); }), Value(0.0), y_89448, Value(0.08)}; call(G.raise_3956, undefined, t218808, uint32_t(5)); });
(void)({ const Value t218810[] = {P14_89444, ({ const Value t218811[] = {Value((num(x_89447) * 0.62)), Value(0.0), Value((num(x_89447) * 0.34)), Value((num(y_89448) - 6.0)), Value(8.0)}; call(G.two5_3962, undefined, t218811, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_3955, undefined, t218810, uint32_t(4)); });
(void)({ const Value t218812[] = {P14_89444, Value((num(x_89447) * 0.4)), Value(12.0)}; call(G.jets_3961, undefined, t218812, uint32_t(3)); });
return undefined;
}
// draw 130719
Value w15217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89564 = c[0]; Value L3_89565 = c[1]; Value X_89566 = c[2]; 
const Value t219080 = listOf(({ const Value t219079[] = {P14_89564, L3_89565, X_89566, made(SHAPE(2086), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_3953, undefined, t219079, uint32_t(4)); })); Value x_89567 = element(t219080, 0.0); Value y_89568 = element(t219080, 1.0);
(void)({ const Value t219081[] = {P14_89564, ({ const Value t219082[] = {Value((num(x_89567) * 0.66)), Value(0.0), Value((num(x_89567) * 0.6)), Value((num(y_89568) - 8.0))}; call(G.two5_3962, undefined, t219082, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_3955, undefined, t219081, uint32_t(4)); });
(void)({ const Value t219083[] = {P14_89564, Value((num(x_89567) * 0.66)), Value((num(x_89567) * 0.6)), Value(0.0), Value((num(y_89568) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_3950, undefined, t219083, uint32_t(7)); });
(void)({ const Value t219084[] = {P14_89564, Value((num(x_89567) * 0.33)), Value((num(x_89567) * 0.31)), Value((num(L3_89565) * 0.22)), Value((num(L3_89565) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(2094), {Value(14.0), Value(12.0)})}; call(G.swell_3950, undefined, t219084, uint32_t(8)); });
if (!truthy(get(get(P14_89564, NM(112), SITE(137001)), NM(381), SITE(137002)))) {
(void)({ const Value t219085[] = {P14_89564, ({ const Value t219086[] = {Value((num(x_89567) * 0.33)), Value((num(L3_89565) * 0.22)), Value((num(x_89567) * 0.31)), Value((num(L3_89565) * 0.8))}; call(G.between4_3964, undefined, t219086, uint32_t(4)); }), Value(0.0), y_89568, Value(0.13)}; call(G.raise_3956, undefined, t219085, uint32_t(5)); });
}
double a2_89569 = (num(x_89567) * 0.2); double b_89570 = (num(L3_89565) * 0.42); double c2_89571 = (num(L3_89565) * 0.64);
(void)({ const Value t219087[] = {P14_89564, listed({listed({Value((-a2_89569)), Value(b_89570)}), listed({Value(a2_89569), Value(b_89570)}), listed({Value(a2_89569), Value(c2_89571)}), listed({Value((-a2_89569)), Value(c2_89571)})}), made(SHAPE(2103), {Value(1.0), Value(2.2)})}; call(G.hole3_3957, undefined, t219087, uint32_t(3)); });
{ double i_89572 = 1.0;
for (; (i_89572 < 7.0); (i_89572 = (i_89572 + 1.0))) {
{
double e_89573 = (b_89570 + (((c2_89571 - b_89570) * i_89572) / 7.0));
(void)({ const Value t219089 = P14_89564; ({ const Value t219090[] = {glue({TX(1643), ({ const Value t219091[] = {Value(((-a2_89569) + 0.6))}; call(G.N5_3949, undefined, t219091, uint32_t(1)); }), TX(1), ({ const Value t219092[] = {Value(e_89573)}; call(G.N5_3949, undefined, t219092, uint32_t(1)); }), TX(2502), ({ const Value t219093[] = {Value((a2_89569 - 0.6))}; call(G.N5_3949, undefined, t219093, uint32_t(1)); }), TX(1), ({ const Value t219094[] = {Value(e_89573)}; call(G.N5_3949, undefined, t219094, uint32_t(1)); })}), Value(1.3), TX(2510), Value(1.0)}; invoke(t219089, NM(183), SITE(137003), t219090, uint32_t(4)); }); });
(void)({ const Value t219095 = P14_89564; ({ const Value t219096[] = {glue({TX(1643), ({ const Value t219097[] = {Value(((-a2_89569) + 0.6))}; call(G.N5_3949, undefined, t219097, uint32_t(1)); }), TX(1), ({ const Value t219098[] = {Value((e_89573 + 0.5))}; call(G.N5_3949, undefined, t219098, uint32_t(1)); }), TX(2502), ({ const Value t219099[] = {Value((a2_89569 - 0.6))}; call(G.N5_3949, undefined, t219099, uint32_t(1)); }), TX(1), ({ const Value t219100[] = {Value((e_89573 + 0.5))}; call(G.N5_3949, undefined, t219100, uint32_t(1)); })}), Value(0.35), TX(2532), Value(0.8)}; invoke(t219095, NM(183), SITE(137004), t219096, uint32_t(4)); }); });
}
} }
(void)({ const Value t219101 = P14_89564; ({ const Value t219102[] = {({ const Value t219103[] = {Value(((-num(x_89567)) * 0.74)), Value(1.0), Value((num(x_89567) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3959, undefined, t219103, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t219101, NM(181), SITE(137005), t219102, uint32_t(3)); }); });
return undefined;
}
// draw 130815
Value w15231(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89633 = c[0]; Value L3_89634 = c[1]; Value X_89635 = c[2]; 
const Value t219250 = listOf(({ const Value t219249[] = {P14_89633, L3_89634, X_89635, made(SHAPE(2086), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_3953, undefined, t219249, uint32_t(4)); })); Value x_89636 = element(t219250, 0.0); Value y_89637 = element(t219250, 1.0);
(void)({ const Value t219251[] = {P14_89633, ({ const Value t219252[] = {Value((num(x_89636) * 0.66)), Value(0.0), Value((num(x_89636) * 0.7)), Value((num(y_89637) - 3.0)), Value(3.0)}; call(G.between4_3964, undefined, t219252, uint32_t(5)); }), Value(0.0), y_89637, Value(0.08)}; call(G.raise_3956, undefined, t219251, uint32_t(5)); });
(void)({ const Value t219253[] = {P14_89633, ({ const Value t219254[] = {Value((num(x_89636) * 0.66)), Value(0.0), Value((num(x_89636) * 0.7)), Value((num(y_89637) - 3.0)), Value(3.0)}; call(G.two5_3962, undefined, t219254, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3955, undefined, t219253, uint32_t(4)); });
(void)({ const Value t219255[] = {P14_89633, Value((num(({ const Value t219256[] = {Value(4.0)}; call(X_89635, undefined, t219256, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t219257[] = {Value((num(L3_89634) - 30.0))}; call(X_89635, undefined, t219257, uint32_t(1)); })) * 0.84)), Value(0.0), add(L3_89634, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t219255, uint32_t(8)); });
(void)({ const Value t219258[] = {P14_89633, listed({listed({Value(25.4), Value((num(L3_89634) * 0.34))}), listed({Value(36.6), Value((num(L3_89634) * 0.34))}), listed({Value(33.4), Value((num(L3_89634) * 0.385))}), listed({Value(31.6), Value((num(L3_89634) * 0.46))}), listed({Value(30.4), Value((num(L3_89634) * 0.46))}), listed({Value(28.6), Value((num(L3_89634) * 0.385))})}), made(SHAPE(2109), {Value(0.75), Value(1.4)})}; call(G.hole3_3957, undefined, t219258, uint32_t(3)); });
Value q2_89638 = ({ const Value t219259[] = {Value((num(L3_89634) - 36.0))}; call(X_89635, undefined, t219259, uint32_t(1)); });
(void)({ const Value t219260[] = {P14_89633, Value((num(q2_89638) * 0.66)), Value((num(q2_89638) * 0.94)), Value((num(L3_89634) - 64.0)), Value((num(L3_89634) - 38.0))}; call(G.lid4_3960, undefined, t219260, uint32_t(5)); });
return undefined;
}
// dot2 131002
Value w15254(const Call& c) { (void)c;     Value a2_89740 = c[0]; Value b_89741 = c[1]; 
return Value(({ double t219465 = ({ double t219463 = ({ Value t219461 = element(a2_89740, 0.0); (num(t219461) * num(element(b_89741, 0.0))); }); (t219463 + ({ Value t219462 = element(a2_89740, 1.0); (num(t219462) * num(element(b_89741, 1.0))); })); }); (t219465 + ({ Value t219464 = element(a2_89740, 2.0); (num(t219464) * num(element(b_89741, 2.0))); })); }));
}
// air 131355
Value w15322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90008 = c[0]; 
Value w_90009 = get(self, NM(4), SITE(137312));
if (!truthy(get(q2_90008, NM(321), SITE(137313)))) {
return undefined;
}
(void)({ const Value t219882 = ({ Obj* t219881 = object(3); copyInto(t219881, get(q2_90008, NM(321), SITE(137314))); t219881->put(NM(2898), Value(false)); t219881->put(NM(1271), null); Value{t219881}; }); set(w_90009, NM(410), t219882, SITE(137315)); t219882; });
if (truthy(get(self, NM(3251), SITE(137316)))) {
(void)({ Value t219884 = get(get(self, NM(3251), SITE(137318)), NM(4), SITE(137319)); ({ const Value t219883 = get(w_90009, NM(410), SITE(137317)); set(t219884, NM(410), t219883, SITE(137320)); t219883; }); });
}
Value F6_90010 = get(q2_90008, NM(120), SITE(137321));
if (truthy(F6_90010)) {
{
Value air_90011 = Value(function(w15323, "air", 1, {F6_90010}, 2));
(void)({ const Value t219885 = air_90011; set(w_90009, NM(490), t219885, SITE(137322)); t219885; });
if (truthy(get(self, NM(3251), SITE(137323)))) {
(void)({ const Value t219886 = air_90011; set(get(get(self, NM(3251), SITE(137324)), NM(4), SITE(137325)), NM(490), t219886, SITE(137326)); t219886; });
}
}
}
return undefined;
}
// air 131362
Value f15323(Value o_90012, Value F6_90010) { 
for (Keys t219887(F6_90010); t219887.next();) { Value k_90013 = t219887.now();
(void)({ const Value t219888 = element(F6_90010, k_90013); put(o_90012, k_90013, t219888); t219888; });
}
return o_90012;
}
Value w15323(const Call& c) { (void)c; const Value F6_90010 = c.fn->held_()[0]; return Value(f15323(c[0], F6_90010)); }
// warm12 131513
Value w15339(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_3990) && !equal(Value(kindOf(globalOr(NM(3258)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2427)))), TX(0)))) {
(void)(G.spare2_3990 = call(G.born_3989, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t220066 = G.spare2_3990; !truthy(t220066) ? t220066 : Value(!truthy(G.spare22_3991)); }))) {
(void)(G.spare22_3991 = call(G.born_3989, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t220065) { (void)t220065; 
(void)(G.spare22_3991 = null);
} }
return undefined;
}
// car 131593
Value w15348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_90074 = c[0]; Value spec_90075 = c[1]; 
Value q2_90076 = ({ const Value t220151 = get(self, NM(1391), SITE(137664)); ({ const Value t220152[] = {key7_90074}; invoke(t220151, NM(176), SITE(137665), t220152, uint32_t(1)); }); });
if (!truthy(q2_90076)) {
{
(void)({ const Value t220153 = get(self, NM(1391), SITE(137666)); ({ const Value t220154[] = {key7_90074, (q2_90076 = made(SHAPE(2128), {null}))}; invoke(t220153, NM(179), SITE(137667), t220154, uint32_t(2)); }); });
Value m3_90077 = ({ Obj* t220155 = object(2); t220155->put(NM(193), key7_90074); copyInto(t220155, spec_90075); Value{t220155}; });
if (truthy(get(self, NM(135), SITE(137668)))) {
(void)({ const Value t220156 = get(self, NM(135), SITE(137669)); ({ const Value t220157[] = {made(SHAPE(2129), {m3_90077})}; invoke(t220156, NM(2585), SITE(137670), t220157, uint32_t(1)); }); });
} else {
(void)({ const Value t220158 = get(self, NM(235), SITE(137671)); ({ const Value t220159[] = {m3_90077}; invoke(t220158, NM(930), SITE(137672), t220159, uint32_t(1)); }); });
}
}
}
(void)({ Value t220162 = q2_90076; ({ const Value t220161 = ({ const Value t220160 = global(NM(1028), SITE(137673)); invoke(t220160, NM(939), SITE(137674), nullptr, uint32_t(0)); }); set(t220162, NM(1125), t220161, SITE(137675)); t220161; }); });
return get(q2_90076, NM(531), SITE(137676));
}
// end 131626
Value w15354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_3990 = ({ Value t220191 = get(self, NM(135), SITE(137712)); f15355(t220191, G.spare2_3990); }));
(void)(G.spare22_3991 = ({ Value t220192 = get(self, NM(635), SITE(137713)); f15355(t220192, G.spare22_3991); }));
(void)({ const Value t220194 = ({ const Value t220193 = null; set(self, NM(635), t220193, SITE(137714)); t220193; }); set(self, NM(135), t220194, SITE(137715)); t220194; });
(void)({ const Value t220195[] = {G.tired_3993}; call(global(NM(1214), SITE(137716)), undefined, t220195, uint32_t(1)); });
(void)(G.tired_3993 = ({ const Value t220196[] = {Value(function(w15356, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(1030), SITE(137717)), undefined, t220196, uint32_t(2)); }));
return undefined;
}
// footOf 131851
Value w15370(const Call& c) { (void)c;     Value most_90152 = c[0]; Value now4_90153 = c[1]; Value t220434 = c[2]; if (t220434.undef()) t220434 = Value(1.0); Value more7_90154 = t220434; 
return (less(more7_90154, Value(1.6), 1) ? now4_90153 : Value(Jmax(num(most_90152), num(now4_90153))));
}
// sh2 132040
Value w15398(const Call& c) { (void)c;     Value c2_90274 = c[0]; Value k_90275 = c[1]; 
return ({ const Value t220724 = c2_90274; ({ const Value t220725[] = {Value(function(w15399, "", 1, {k_90275}, 2))}; invoke(t220724, NM(16), SITE(138190), t220725, uint32_t(1)); }); });
}
// function 132177
Value w15419(const Call& c) { (void)c;   const Value s2_90400 = c.fn->held_()[0];  Value h4_90403 = c[0]; 
return Value((less(s2_90400, get(h4_90403, NM(95), SITE(138326)), 1) && less(s2_90400, Value((num(get(h4_90403, NM(96), SITE(138327))) - 100.0)), 0)));
}
// P14 132502
Value f15450(Value X_90639, Value o_90640, Value u_90641, Value v_90642, Value c2_90643, Value a2_90644, Value T4_90633, Box* n3_90636, Value eye4_90634, Value F6_90635, Value w_90632, Value dark5_90628) { 
Value e_90645 = ({ const Value t221464 = T4_90633; ({ const Value t221465[] = {X_90639, Value(object())}; invoke(t221464, NM(53), SITE(138719), t221465, uint32_t(2)); }); }); double i_90646 = (num(n3_90636->v) * 9.0);
(void)({ const double t221468 = ({ Value t221467 = ({ Value t221466 = get(e_90645, NM(7), SITE(138720)); add(t221466, Value((std::cos(num(get(e_90645, NM(95), SITE(138721)))) * num(o_90640)))); }); (num(t221467) - num(element(eye4_90634, 0.0))); }); put(F6_90635, Value(i_90646), Value(t221468)); t221468; });
(void)({ const double t221472 = ({ Value t221471 = add(({ const Value t221469 = w_90632; ({ const Value t221470[] = {X_90639}; invoke(t221469, NM(40), SITE(138722), t221470, uint32_t(1)); }); }), Value(0.2)); (num(t221471) - num(element(eye4_90634, 1.0))); }); put(F6_90635, Value((i_90646 + 1.0)), Value(t221472)); t221472; });
(void)({ const double t221475 = ({ Value t221474 = ({ Value t221473 = get(e_90645, NM(108), SITE(138723)); add(t221473, Value((std::sin(num(get(e_90645, NM(95), SITE(138724)))) * num(o_90640)))); }); (num(t221474) - num(element(eye4_90634, 2.0))); }); put(F6_90635, Value((i_90646 + 2.0)), Value(t221475)); t221475; });
(void)({ const Value t221476 = u_90641; put(F6_90635, Value((i_90646 + 3.0)), t221476); t221476; });
(void)({ const Value t221477 = v_90642; put(F6_90635, Value((i_90646 + 4.0)), t221477); t221477; });
{ double k_90647 = 0.0;
for (; (k_90647 < 3.0); (k_90647 = (k_90647 + 1.0))) {
(void)({ double t221480 = ((i_90646 + 5.0) + k_90647); ({ const double t221479 = (num(element(c2_90643, k_90647)) / 255.0); put(F6_90635, Value(t221480), Value(t221479)); t221479; }); });
} }
(void)({ const double t221481 = (num(a2_90644) * num(dark5_90628)); put(F6_90635, Value((i_90646 + 8.0)), Value(t221481)); t221481; });
(n3_90636->v = Value((num(n3_90636->v) + 1.0)));
return undefined;
}
// function 133504
Value w15524(const Call& c) { (void)c;     Value s2_91210 = c[0]; 
return Value((num(s2_91210) - std::floor(num(s2_91210))));
}
// P14 134003
Value f15566(Value o_91371, Value L3_91363, double k__91364, Value S37_91365) { 
return ({ const Value t223369 = ({ const Value t223367 = L3_91363; ({ const Value t223368[] = {o_91371}; invoke(t223367, NM(267), SITE(140438), t223368, uint32_t(1)); }); }); ({ const Value t223370[] = {Value(function(w15567, "", 2, {Value(k__91364), S37_91365, o_91371}, 2))}; invoke(t223369, NM(16), SITE(140439), t223370, uint32_t(1)); }); });
}
// door 135399
Value w15716(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92227 = c[0]; 
Value I2_92228 = TX(13505);
(void)({ const Value t225851 = D9_92227; ({ const Value t225852[] = {I2_92228, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t225851, NM(181), SITE(142345), t225852, uint32_t(2)); }); });
(void)({ const Value t225853 = D9_92227; ({ const Value t225854[] = {I2_92228, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225853, NM(236), SITE(142346), t225854, uint32_t(2)); }); });
(void)({ const Value t225855 = D9_92227; ({ const Value t225856[] = {I2_92228, Value(0.4), TX(1424), Value(0.8)}; invoke(t225855, NM(47), SITE(142347), t225856, uint32_t(4)); }); });
(void)({ const Value t225857 = D9_92227; ({ const Value t225858[] = {({ const Value t225859 = D9_92227; ({ const Value t225860[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t225859, NM(82), SITE(142348), t225860, uint32_t(5)); }); }), TX(1424)}; invoke(t225857, NM(181), SITE(142349), t225858, uint32_t(2)); }); });
(void)({ const Value t225861 = D9_92227; ({ const Value t225862[] = {({ const Value t225863 = D9_92227; ({ const Value t225864[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t225863, NM(82), SITE(142350), t225864, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t225861, NM(47), SITE(142351), t225862, uint32_t(4)); }); });
(void)({ const Value t225865 = D9_92227; ({ const Value t225866[] = {({ const Value t225867 = D9_92227; ({ const Value t225868[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t225867, NM(82), SITE(142352), t225868, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t225865, NM(181), SITE(142353), t225866, uint32_t(4)); }); });
(void)({ const Value t225869 = D9_92227; ({ const Value t225870[] = {TX(13506), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t225869, NM(181), SITE(142354), t225870, uint32_t(4)); }); });
(void)({ const Value t225871 = D9_92227; ({ const Value t225872[] = {TX(13507), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t225871, NM(183), SITE(142355), t225872, uint32_t(5)); }); });
for (Walk t225873(listed({Value(14.0), Value(18.0), Value(22.0)})); t225873.next();) { Value b_92229 = t225873.now();
(void)({ const Value t225874 = D9_92227; ({ const Value t225875[] = {({ const Value t225876 = D9_92227; ({ const Value t225877[] = {b_92229, Value(17.3), add(b_92229, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t225876, NM(82), SITE(142356), t225877, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t225874, NM(181), SITE(142357), t225875, uint32_t(4)); }); });
}
(void)({ const Value t225878 = D9_92227; ({ const Value t225879[] = {TX(13508), Value(0.45), TX(1424), Value(0.7)}; invoke(t225878, NM(183), SITE(142358), t225879, uint32_t(4)); }); });
(void)({ const Value t225880[] = {D9_92227, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_4131, undefined, t225880, uint32_t(4)); });
return undefined;
}
// door 135664
Value w15731(const Call& c) { (void)c;     Value D9_92273 = c[0]; 
(void)({ const Value t226167 = D9_92273; ({ const Value t226168[] = {TX(13555), Value(0.4), TX(1424), Value(0.7)}; invoke(t226167, NM(183), SITE(142490), t226168, uint32_t(4)); }); });
(void)({ const Value t226169 = D9_92273; ({ const Value t226170[] = {TX(13556), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226169, NM(181), SITE(142491), t226170, uint32_t(2)); }); });
(void)({ const Value t226171 = D9_92273; ({ const Value t226172[] = {TX(13556), listed({listed({Value(0.0), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t226171, NM(236), SITE(142492), t226172, uint32_t(2)); }); });
(void)({ const Value t226173 = D9_92273; ({ const Value t226174[] = {TX(13556), Value(0.4), TX(1424), Value(0.75)}; invoke(t226173, NM(47), SITE(142493), t226174, uint32_t(4)); }); });
(void)({ const Value t226175 = D9_92273; ({ const Value t226176[] = {TX(13557), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t226175, NM(181), SITE(142494), t226176, uint32_t(4)); }); });
(void)({ const Value t226177 = D9_92273; ({ const Value t226178[] = {TX(13558), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t226177, NM(181), SITE(142495), t226178, uint32_t(4)); }); });
(void)({ const Value t226179 = D9_92273; ({ const Value t226180[] = {TX(13559), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t226179, NM(183), SITE(142496), t226180, uint32_t(5)); }); });
(void)({ const Value t226181 = D9_92273; ({ const Value t226182[] = {TX(13560), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t226181, NM(183), SITE(142497), t226182, uint32_t(5)); }); });
(void)({ const Value t226183 = D9_92273; ({ const Value t226184[] = {({ const Value t226185 = D9_92273; ({ const Value t226186[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t226185, NM(15), SITE(142498), t226186, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t226183, NM(181), SITE(142499), t226184, uint32_t(2)); }); });
for (Walk t226187(listed({Value(2.0), Value(3.6)})); t226187.next();) { Value r_92274 = t226187.now();
(void)({ const Value t226188 = D9_92273; ({ const Value t226189[] = {({ const Value t226190 = D9_92273; ({ const Value t226191[] = {Value(15.0), Value(24.6), r_92274}; invoke(t226190, NM(15), SITE(142500), t226191, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t226188, NM(47), SITE(142501), t226189, uint32_t(4)); }); });
}
(void)({ const Value t226192 = D9_92273; ({ const Value t226193[] = {TX(13561), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t226192, NM(181), SITE(142502), t226193, uint32_t(2)); }); });
(void)({ const Value t226194 = D9_92273; ({ const Value t226195[] = {TX(13561), Value(0.35), TX(1424), Value(0.8)}; invoke(t226194, NM(47), SITE(142503), t226195, uint32_t(4)); }); });
return undefined;
}
// health 136666
Value w15802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// constructor 136713
Value w15812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227407 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(533), t227407, SITE(143120)); t227407; });
(void)({ const Value t227408 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(206), t227408, SITE(143121)); t227408; });
(void)({ const Value t227409 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(3389), t227409, SITE(143122)); t227409; });
(void)({ const Value t227410 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(3390), t227410, SITE(143123)); t227410; });
(void)({ const Value t227411 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(385), t227411, SITE(143124)); t227411; });
(void)({ const Value t227412 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(3391), t227412, SITE(143125)); t227412; });
(void)({ const double t227413 = 1.0; set(self, NM(984), Value(t227413), SITE(143126)); t227413; });
(void)({ const Value t227414 = TX(2); set(self, NM(3392), t227414, SITE(143127)); t227414; });
(void)({ const Value t227415 = construct(G.Clock_4160, nullptr, uint32_t(0)); set(self, NM(1998), t227415, SITE(143128)); t227415; });
(void)({ const Value t227417 = ({ const Value t227416[] = {G.chief_192}; construct(G.Clocks_193, t227416, uint32_t(1)); }); set(self, NM(2129), t227417, SITE(143129)); t227417; });
(void)({ const Value t227418 = TX(2); set(self, NM(1200), t227418, SITE(143130)); t227418; });
(void)({ const double t227419 = 0.0; set(self, NM(53), Value(t227419), SITE(143131)); t227419; });
return self;
}
// ease8 137362
Value w15860(const Call& c) { Globals& G = *now_; (void)c;     Value x_92770 = c[0]; Value a2_92771 = c[1]; Value b_92772 = c[2]; 
(void)(x_92770 = ({ const Value t228136[] = {Value(({ double t228137 = (num(x_92770) - num(a2_92771)); (t228137 / (num(b_92772) - num(a2_92771))); }))}; call(G.clamp17_4189, undefined, t228136, uint32_t(1)); }));
return Value(({ double t228139 = ({ Value t228138 = x_92770; (num(t228138) * num(x_92770)); }); (t228139 * (3.0 - (2.0 * num(x_92770)))); }));
}
// clamp18 137497
Value w15871(const Call& c) { (void)c;     Value x_92873 = c[0]; Value t228299 = c[1]; if (t228299.undef()) t228299 = Value(0.0); Value a2_92874 = t228299; Value t228300 = c[2]; if (t228300.undef()) t228300 = Value(1.0); Value b_92875 = t228300; 
return (less(x_92873, a2_92874, 0) ? a2_92874 : (less(x_92873, b_92875, 1) ? b_92875 : x_92873));
}
// pickup 137796
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value o_92995 = c[0]; Value u_92996 = c[1]; Value d_92997 = c[2]; 
double s2_92998 = std::sin((num(({ const Value t228539[] = {Value((num(u_92996) / num(d_92997)))}; call(G.clamp18_4203, undefined, t228539, uint32_t(1)); })) * M_PI));
(void)({ const Value t228540[] = {o_92995, Value((G.STAND2_4225 - (0.36 * s2_92998))), Value((52.0 * s2_92998)), Value((20.0 * s2_92998)), TX(2111), TX(2111)}; call(G.pose2_4241, undefined, t228540, uint32_t(6)); });
(void)({ const Value t228542 = ({ const Value t228541[] = {Value(0.05), Value(0.3), Value(s2_92998)}; call(G.mix13_4204, undefined, t228541, uint32_t(3)); }); put(o_92995, Value(9.0), t228542); t228542; });
(void)({ const Value t228544 = ({ const Value t228543[] = {Value(0.03), Value(0.36), Value(s2_92998)}; call(G.mix13_4204, undefined, t228543, uint32_t(3)); }); put(o_92995, Value(11.0), t228544); t228544; });
return undefined;
}
// cheer 139793
Value w16035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_93817 = get(self, NM(2857), SITE(146380));
return (truthy(f3_93817) ? made(SHAPE(2213), {Value(({ Value t231301 = ({ const Value t231299[] = {Value((num(get(f3_93817, NM(122), SITE(146381))) * 3.0))}; call(G.ease9_4205, undefined, t231299, uint32_t(1)); }); (num(t231301) * (1.0 - num(({ const Value t231300[] = {Value(((num(get(f3_93817, NM(122), SITE(146382))) * 3.0) - 11.0))}; call(G.ease9_4205, undefined, t231300, uint32_t(1)); })))); })), Value((equal(get(f3_93817, NM(56), SITE(146384)), TX(959)) ? std::sin((({ Value t231302 = get(f3_93817, NM(122), SITE(146383)); (num(t231302) * G.TAU62_4198); }) * 1.6)) : 0.0)), Value((equal(get(f3_93817, NM(56), SITE(146386)), TX(13724)) ? (std::sin((({ Value t231303 = get(f3_93817, NM(122), SITE(146385)); (num(t231303) * G.TAU62_4198); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_93817, NM(56), SITE(146387)), TX(13724)))}) : null);
}
// sparks 140640
Value w16094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94309 = c[0]; Value q2_94310 = c[1]; 
Value f3_94311 = get(self, NM(509), SITE(147482));
if (!truthy(({ Value t232560; t232560 = ({ const Value t232561 = f3_94311; if (t232561.none()) goto L232559; get(t232561, NM(988), SITE(147483)); }); L232559: t232560; }))) {
return undefined;
}
Value l_94312 = get(A3_94309, NM(3315), SITE(147484)); Value e_94313 = get(A3_94309, NM(805), SITE(147485));
double n3_94314 = 0.0; double mx_94315 = 0.0; double my_94316 = 0.0; double mz_94317 = 0.0;
for (Walk t232562((truthy(({ const Value t232563 = get(self, NM(1614), SITE(147490)); !truthy(t232563) ? t232563 : Value(!truthy(get(self, NM(94), SITE(147491)))); })) ? listed({get(f3_94311, NM(988), SITE(147486)), get(get(self, NM(1614), SITE(147487)), NM(988), SITE(147488))}) : listed({get(f3_94311, NM(988), SITE(147489))}))); t232562.next();) { Value K_94318 = t232562.now();
{ double i_94319 = 0.0;
for (; ({ double t232565 = i_94319; less(Value(t232565), lengthOf(K_94318, SITE(147492)), 0); }); (void)(i_94319 = (i_94319 + 6.0))) {
{
if (!less(element(K_94318, (i_94319 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_94320 = ({ Value t232566 = element(K_94318, (i_94319 + 4.0)); (num(t232566) / num(element(K_94318, (i_94319 + 5.0)))); }); double s2_94321 = (i_94319 / 6.0); double age2_94322 = ({ Value t232567 = element(K_94318, (i_94319 + 5.0)); (num(t232567) - num(element(K_94318, (i_94319 + 4.0)))); }); double sv_94323 = ((num(({ const Value t232568[] = {Value((s2_94321 + 3.0))}; call(G.rand_4285, undefined, t232568, uint32_t(1)); })) - 0.5) * 5.0); Value z_94324 = ({ double t232573 = ((equal(get(self, NM(56), SITE(147502)), TX(2633)) ? (({ double t232570 = (num(({ const Value t232569[] = {Value(s2_94321)}; call(G.rand_4285, undefined, t232569, uint32_t(1)); })) - 0.5); (t232570 * num(get(get(self, NM(128), SITE(147493)), NM(4), SITE(147494)))); }) * 0.8) : (equal(get(self, NM(56), SITE(147501)), TX(6745)) ? (num(get(get(self, NM(128), SITE(147495)), NM(4), SITE(147496))) * 0.42) : (truthy(get(self, NM(1326), SITE(147500))) ? ({ Value t232571 = element(get(self, NM(1326), SITE(147497)), 1.0); (num(t232571) - num(get(get(self, NM(221), SITE(147498)), NM(84), SITE(147499)))); }) : ((num(({ const Value t232572[] = {Value(s2_94321)}; call(G.rand_4285, undefined, t232572, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_94323 * age2_94322) * 0.6)); add(Value(t232573), get(get(self, NM(221), SITE(147503)), NM(84), SITE(147504))); }); Value p_94325 = ({ const Value t232574 = self; ({ const Value t232575[] = {A3_94309, q2_94310, element(K_94318, i_94319), z_94324, Value(Jmax(0.02, num(element(K_94318, (i_94319 + 1.0)))))}; invoke(t232574, NM(53), SITE(147505), t232575, uint32_t(5)); }); }); Value at14_94326 = get(({ const Value t232576 = get(A3_94309, NM(1432), SITE(147506)); ({ const Value t232577[] = {({ Value t232578 = get(q2_94310, NM(53), SITE(147507)); add(t232578, element(K_94318, i_94319)); }), Value(object())}; invoke(t232576, NM(53), SITE(147508), t232577, uint32_t(2)); }); }), NM(95), SITE(147509)); double x_94327 = ({ Value t232579 = element(p_94325, 0.0); (num(t232579) - num(element(e_94313, 0.0))); }); double y_94328 = ({ Value t232580 = element(p_94325, 1.0); (num(t232580) - num(element(e_94313, 1.0))); }); double w_94329 = ({ Value t232581 = element(p_94325, 2.0); (num(t232581) - num(element(e_94313, 2.0))); }); double deep4_94330 = ({ double t232582 = (x_94327 * num(element(get(A3_94309, NM(1669), SITE(147510)), 0.0))); (t232582 + (w_94329 * num(element(get(A3_94309, NM(1669), SITE(147511)), 2.0)))); });
(void)(n3_94314 = (n3_94314 + h4_94320));
(void)(mx_94315 = ({ double t232583 = mx_94315; (t232583 + (num(element(p_94325, 0.0)) * h4_94320)); }));
(void)(my_94316 = ({ double t232584 = my_94316; (t232584 + (num(z_94324) * h4_94320)); }));
(void)(mz_94317 = ({ double t232585 = mz_94317; (t232585 + (num(element(p_94325, 2.0)) * h4_94320)); }));
if (((deep4_94330 < 0.45) || ({ Value t232586 = add(get(A3_94309, NM(3318), SITE(147512)), Value(54.0)); less(t232586, lengthOf(l_94312, SITE(147513)), 1); }))) {
continue;
}
double len2_94331 = (0.014 + (0.01 * num(({ const Value t232587[] = {Value((s2_94321 + 9.0))}; call(G.rand_4285, undefined, t232587, uint32_t(1)); })))); double v_94332 = ({ Value t232590 = element(K_94318, (i_94319 + 2.0)); (num(t232590) - (num(({ const Value t232589 = ({ const Value t232588 = get(f3_94311, NM(167), SITE(147514)); truthy(t232588) ? t232588 : get(self, NM(899), SITE(147515)); }); truthy(t232589) ? t232589 : Value(0.0); })) * 0.7)); }); Value d_94333 = listed({Value(((-((std::sin(num(at14_94326)) * v_94332) + (std::cos(num(at14_94326)) * sv_94323))) * len2_94331)), Value(((-num(element(K_94318, (i_94319 + 3.0)))) * len2_94331)), Value((((std::cos(num(at14_94326)) * v_94332) - (std::sin(num(at14_94326)) * sv_94323)) * len2_94331))}); Value c2_94334 = ((h4_94320 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_94320 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_94320 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_94335 = listed({Value((x_94327 + (num(element(d_94333, 0.0)) / 2.0))), Value((y_94328 + (num(element(d_94333, 1.0)) / 2.0))), Value((w_94329 + (num(element(d_94333, 2.0)) / 2.0)))});
Value X_94336 = listed({Value(({ double t232593 = ({ Value t232591 = element(d_94333, 1.0); (num(t232591) * num(element(m3_94335, 2.0))); }); (t232593 - ({ Value t232592 = element(d_94333, 2.0); (num(t232592) * num(element(m3_94335, 1.0))); })); })), Value(({ double t232596 = ({ Value t232594 = element(d_94333, 2.0); (num(t232594) * num(element(m3_94335, 0.0))); }); (t232596 - ({ Value t232595 = element(d_94333, 0.0); (num(t232595) * num(element(m3_94335, 2.0))); })); })), Value(({ double t232599 = ({ Value t232597 = element(d_94333, 0.0); (num(t232597) * num(element(m3_94335, 1.0))); }); (t232599 - ({ Value t232598 = element(d_94333, 1.0); (num(t232598) * num(element(m3_94335, 0.0))); })); }))});
double r_94337 = ((0.007 + (deep4_94330 * 0.0016)) / Jmax(0.000001, num(({ const Value t232600 = global(NM(14), SITE(147516)); ({ Arr* t232601 = array(1); spread(t232601, X_94336); const Value t232601r = invoke(t232600, NM(1724), SITE(147517), t232601->a, uint32_t(t232601->n)); keep(t232601); t232601r; }); }))));
(void)(X_94336 = ({ const Value t232602 = X_94336; ({ const Value t232603[] = {Value(function(w16095, "", 1, {Value(r_94337)}, 2))}; invoke(t232602, NM(16), SITE(147518), t232603, uint32_t(1)); }); }));
Value j_94338 = get(A3_94309, NM(3318), SITE(147519));
for (Walk t232604(G.CORN3_4288); t232604.next();) { const Value t232605 = listOf(t232604.now()); Value u_94340 = element(t232605, 0.0); Value t_94341 = element(t232605, 1.0);
{
double b_94342 = (less(t_94341, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t232609 = ({ const double t232607 = num(j_94338); j_94338 = Value((t232607 + 1.0)); t232607; }); ({ const double t232608 = ({ double t232606 = (x_94327 + ((num(element(X_94336, 0.0)) * num(u_94340)) * 2.4)); (t232606 + (num(element(d_94333, 0.0)) * b_94342)); }); put(l_94312, Value(t232609), Value(t232608)); t232608; }); });
(void)({ double t232613 = ({ const double t232611 = num(j_94338); j_94338 = Value((t232611 + 1.0)); t232611; }); ({ const double t232612 = ({ double t232610 = (y_94328 + ((num(element(X_94336, 1.0)) * num(u_94340)) * 2.4)); (t232610 + (num(element(d_94333, 1.0)) * b_94342)); }); put(l_94312, Value(t232613), Value(t232612)); t232612; }); });
(void)({ double t232617 = ({ const double t232615 = num(j_94338); j_94338 = Value((t232615 + 1.0)); t232615; }); ({ const double t232616 = ({ double t232614 = (w_94329 + ((num(element(X_94336, 2.0)) * num(u_94340)) * 2.4)); (t232614 + (num(element(d_94333, 2.0)) * b_94342)); }); put(l_94312, Value(t232617), Value(t232616)); t232616; }); });
(void)({ const Value t232619 = u_94340; put(l_94312, Value(({ const double t232618 = num(j_94338); j_94338 = Value((t232618 + 1.0)); t232618; })), t232619); t232619; });
(void)({ const double t232621 = 0.0; put(l_94312, Value(({ const double t232620 = num(j_94338); j_94338 = Value((t232620 + 1.0)); t232620; })), Value(t232621)); t232621; });
(void)({ double t232624 = ({ const double t232622 = num(j_94338); j_94338 = Value((t232622 + 1.0)); t232622; }); ({ const Value t232623 = element(c2_94334, 0.0); put(l_94312, Value(t232624), t232623); t232623; }); });
(void)({ double t232627 = ({ const double t232625 = num(j_94338); j_94338 = Value((t232625 + 1.0)); t232625; }); ({ const Value t232626 = element(c2_94334, 1.0); put(l_94312, Value(t232627), t232626); t232626; }); });
(void)({ double t232630 = ({ const double t232628 = num(j_94338); j_94338 = Value((t232628 + 1.0)); t232628; }); ({ const Value t232629 = element(c2_94334, 2.0); put(l_94312, Value(t232630), t232629); t232629; }); });
(void)({ const double t232632 = (truthy(b_94342) ? 0.0 : 1.0); put(l_94312, Value(({ const double t232631 = num(j_94338); j_94338 = Value((t232631 + 1.0)); t232631; })), Value(t232632)); t232632; });
}
}
(void)({ const Value t232633 = j_94338; set(A3_94309, NM(3318), t232633, SITE(147520)); t232633; });
}
} }
}
if ((n3_94314 > 0.5)) {
(void)({ const Value t232634 = A3_94309; ({ const Value t232635[] = {listed({Value(({ double t232636 = mx_94315; (t232636 / n3_94314); })), add(get(({ const Value t232637 = get(A3_94309, NM(1432), SITE(147521)); ({ const Value t232638[] = {get(q2_94310, NM(53), SITE(147522)), Value(object())}; invoke(t232637, NM(53), SITE(147523), t232638, uint32_t(2)); }); }), NM(8), SITE(147524)), Value(0.05)), Value(({ double t232639 = mz_94317; (t232639 / n3_94314); }))}), Value(Jmin(3.2, (0.6 + (n3_94314 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_94314 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t232634, NM(826), SITE(147525), t232635, uint32_t(5)); }); });
}
(void)({ my_94316; undefined; });
if (less(get(self, NM(1206), SITE(147526)), Value(0.03), 1)) {
{
Value p_94343 = ({ const Value t232640 = self; ({ const Value t232641[] = {A3_94309, q2_94310, ({ const Value t232642 = self; invoke(t232642, NM(1839), SITE(147527), nullptr, uint32_t(0)); }), get(get(self, NM(221), SITE(147528)), NM(84), SITE(147529)), Value(0.05)}; invoke(t232640, NM(53), SITE(147530), t232641, uint32_t(5)); }); });
(void)({ const Value t232643 = A3_94309; ({ const Value t232644[] = {p_94343, Value((2.4 + (3.0 * num(get(self, NM(1206), SITE(147531)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t232645[] = {Value((num(get(self, NM(1206), SITE(147532))) * 3.0))}; call(G.clamp19_4279, undefined, t232645, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t232643, NM(826), SITE(147533), t232644, uint32_t(5)); }); });
(void)({ const Value t232646 = A3_94309; ({ const Value t232647[] = {listed({element(p_94343, 0.0), add(element(p_94343, 1.0), Value(1.0)), element(p_94343, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1206), SITE(147534)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t232653 = (0.34 * num(({ const Value t232648[] = {Value((num(get(self, NM(1206), SITE(147535))) * 3.0))}; call(G.clamp19_4279, undefined, t232648, uint32_t(1)); }))); (t232653 * (0.25 + (0.75 * num(({ const Value t232649[] = {Value(((({ double t232652 = ({ Value t232650 = element(p_94343, 0.0); (num(t232650) - num(element(e_94313, 0.0))); }); Jhypot(t232652, ({ Value t232651 = element(p_94343, 2.0); (num(t232651) - num(element(e_94313, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp19_4279, undefined, t232649, uint32_t(1)); }))))); }))}; invoke(t232646, NM(826), SITE(147536), t232647, uint32_t(4)); }); });
}
}
return undefined;
}
// speaks 141155
Value w16146(const Call& c) { (void)c;      
Value c2_94581 = ({ const Value t233262 = global(NM(5), SITE(148183)); ({ const Value t233263[] = {TX(13781)}; invoke(t233262, NM(2370), SITE(148184), t233263, uint32_t(1)); }); });
return Value((!truthy(get(c2_94581, NM(952), SITE(148185))) && !!truthy(get(c2_94581, NM(2316), SITE(148186)))));
}
// skip 141198
Value w16154(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t233294 = get(self, NM(1988), SITE(148214)); invoke(t233294, NM(1637), SITE(148215), nullptr, uint32_t(0)); });
return undefined;
}
// draw 141302
Value w16169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94651 = c[0]; Value rival_94652 = c[1]; Value dt_94653 = c[2]; 
(void)({ const Value t233448 = get(self, NM(77), SITE(148387)); ({ const Value t233449[] = {Value(!truthy(({ Value t233451; t233451 = ({ const Value t233452 = get(self, NM(1474), SITE(148388)); if (t233452.none()) goto L233450; get(t233452, NM(524), SITE(148389)); }); L233450: t233451; })))}; invoke(t233448, NM(2415), SITE(148390), t233449, uint32_t(1)); }); });
{ Finally fin_233453([&] {
(void)({ const Value t233454 = get(self, NM(77), SITE(148391)); invoke(t233454, NM(75), SITE(148392), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t233455 = self; ({ const Value t233456[] = {t_94651, rival_94652, dt_94653}; invoke(t233455, NM(267), SITE(148393), t233456, uint32_t(3)); }); });
}
}
return undefined;
}
// function 142210
Value w16260(const Call& c) { (void)c;   const Value by3_94982 = c.fn->held_()[0];  const Value t234741 = listOf(c[0]); Value k_94991 = element(t234741, 0.0); Value n3_94992 = element(t234741, 1.0); 
return glue({TX(13904), k_94991, TX(13905), Value(equal(k_94991, by3_94982)), TX(4840), (equal(k_94991, by3_94982) ? TX(2415) : TX(2)), TX(4798), n3_94992, TX(4841)});
}
// function 143302
Value w16362(const Call& c) { (void)c;     Value a2_95286 = c[0]; Value b_95287 = c[1]; 
return add(a2_95286, b_95287);
}
// drop 143351
Value w16373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95319 = c[0]; Value t236094 = c[1]; if (t236094.undef()) t236094 = Value(0.4); Value s2_95320 = t236094; 
(void)({ const double t236096 = ({ Value t236095 = get(v_95319, NM(504), SITE(150964)); Jmin(num(t236095), num(add(get(self, NM(122), SITE(150965)), s2_95320))); }); set(v_95319, NM(504), Value(t236096), SITE(150966)); t236096; });
(void)({ const Value t236101 = ({ Arr* t236097 = array(2); spread(t236097, ({ const Value t236099 = ({ const Value t236098 = get(self, NM(961), SITE(150967)); truthy(t236098) ? t236098 : Value(array()); }); ({ const Value t236100[] = {Value(function(w16374, "", 1, {v_95319, self}, 2))}; invoke(t236099, NM(52), SITE(150968), t236100, uint32_t(1)); }); })); t236097->push(v_95319); Value{t236097}; }); set(self, NM(961), t236101, SITE(150969)); t236101; });
(void)({ Value t236103; t236103 = ({ const Value t236104 = self; const Value t236105 = get(t236104, NM(1912), SITE(150970)); if (t236105.none()) goto L236102; ({ const Value t236106[] = {made(SHAPE(2282), {get(self, NM(122), SITE(150971)), get(v_95319, NM(49), SITE(150972)), s2_95320})}; call(t236105, t236104, t236106, uint32_t(1)); }); }); L236102: t236103; });
Value g_95321 = get(v_95319, NM(627), SITE(150973));
if (truthy(g_95321)) {
{
Value c2_95324 = get(self, NM(1991), SITE(150974)); Value a2_95325 = get(c2_95324, NM(3625), SITE(150975));
{ try {
(void)({ const Value t236108 = get(g_95321, NM(627), SITE(150976)); ({ const Value t236109[] = {a2_95325}; invoke(t236108, NM(3626), SITE(150977), t236109, uint32_t(1)); }); });
(void)({ const Value t236110 = get(g_95321, NM(627), SITE(150978)); ({ const Value t236111[] = {Value(0.0), a2_95325, Value((num(s2_95320) / 4.0))}; invoke(t236110, NM(3627), SITE(150979), t236111, uint32_t(3)); }); });
(void)({ const Value t236112 = get(v_95319, NM(845), SITE(150980)); ({ const Value t236113[] = {add(a2_95325, Value((num(s2_95320) * 1.2)))}; invoke(t236112, NM(944), SITE(150981), t236113, uint32_t(1)); }); });
}
 catch (Thrown& t236107) { (void)t236107; 
} }
}
} else {
(void)({ const bool t236114 = true; set(v_95319, NM(2131), Value(t236114), SITE(150982)); t236114; });
}
Value i_95322 = ({ const Value t236115 = get(self, NM(1358), SITE(150983)); ({ const Value t236116[] = {v_95319}; invoke(t236115, NM(357), SITE(150984), t236116, uint32_t(1)); }); });
if (less(i_95322, Value(0.0), 3)) {
(void)({ const Value t236117 = get(self, NM(1358), SITE(150985)); ({ const Value t236118[] = {i_95322, Value(1.0)}; invoke(t236117, NM(318), SITE(150986), t236118, uint32_t(2)); }); });
}
return undefined;
}
// function 143629
Value w16407(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_95430 = c[0]; 
(void)({ const Value t236552 = b_95430; set(self, NM(571), t236552, SITE(151429)); t236552; });
(void)({ const bool t236553 = false; set(self, NM(3209), Value(t236553), SITE(151430)); t236553; });
return undefined;
}
// function 143697
Value w16435(const Call& c) { Globals& G = *now_; (void)c;     Value e_95473 = c[0]; 
return Value(({ double t236750 = ({ double t236748 = ({ Value t236745 = ({ Value t236743 = ({ const Value t236740[] = {e_95473, TX(2022), TX(6573)}; call(G.at12_4388, undefined, t236740, uint32_t(3)); }); add(t236743, Value(({ double t236742 = (0.4 * num(({ const Value t236741[] = {e_95473, TX(6576), TX(6572)}; call(G.at12_4388, undefined, t236741, uint32_t(3)); }))); (t236742 * num(get(e_95473, NM(1619), SITE(151530)))); }))); }); (num(t236745) * num(({ Value t236744 = get(e_95473, NM(326), SITE(151531)); add(t236744, Value((0.7 * num(get(e_95473, NM(3664), SITE(151532)))))); }))); }); (t236748 * num(({ const Value t236746 = e_95473; ({ const Value t236747[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t236746, NM(395), SITE(151533), t236747, uint32_t(3)); }); }))); }); (t236750 * num(({ const Value t236749[] = {get(e_95473, NM(104), SITE(151534)), Value(9.0), Value(14.0)}; call(G.up3_4386, undefined, t236749, uint32_t(3)); }))); }));
}
// function 143763
Value w16497(const Call& c) { Globals& G = *now_; (void)c;     Value e_95535 = c[0]; 
return Value((({ Value t237198 = ({ Value t237195 = ({ const Value t237193[] = {e_95535, TX(1903)}; call(G.at12_4388, undefined, t237193, uint32_t(2)); }); add(t237195, Value((0.6 * num(({ const Value t237194[] = {e_95535, TX(7992), TX(14025), TX(14022), TX(7988)}; call(G.at12_4388, undefined, t237194, uint32_t(5)); }))))); }); (num(t237198) * num(({ Value t237197 = ({ Value t237196 = get(e_95535, NM(263), SITE(151743)); add(t237196, get(e_95535, NM(3664), SITE(151744))); }); add(t237197, Value((0.35 * num(get(e_95535, NM(326), SITE(151745)))))); }))); }) * 0.7));
}
// function 143844
Value w16572(const Call& c) { Globals& G = *now_; (void)c;     Value e_95610 = c[0]; 
return Value((({ Value t237774 = ({ const Value t237771[] = {e_95610, TX(14031), TX(8204), TX(1903), TX(14033), TX(7578)}; call(G.at12_4388, undefined, t237771, uint32_t(6)); }); (num(t237774) * num(({ Value t237773 = ({ Value t237772 = get(e_95610, NM(263), SITE(152002)); add(t237772, get(e_95610, NM(3664), SITE(152003))); }); add(t237773, Value((0.5 * num(get(e_95610, NM(3663), SITE(152004)))))); }))); }) * 0.7));
}
// function 143847
Value w16575(const Call& c) { Globals& G = *now_; (void)c;     Value e_95613 = c[0]; 
return Value((({ Value t237804 = ({ const Value t237801[] = {e_95613, TX(8426), TX(7354)}; call(G.at12_4388, undefined, t237801, uint32_t(3)); }); (num(t237804) * num(({ const Value t237802 = e_95613; ({ const Value t237803[] = {Value(6.0), Value(14.0)}; invoke(t237802, NM(377), SITE(152015), t237803, uint32_t(2)); }); }))); }) * 0.4));
}
// function 143872
Value w16602(const Call& c) { Globals& G = *now_; (void)c;     Value e_95640 = c[0]; 
return Value((({ double t237965 = ({ Value t237964 = ({ const Value t237962 = get(e_95640, NM(1619), SITE(152101)); truthy(t237962) ? t237962 : ({ const Value t237961[] = {e_95640, TX(1875), TX(14002)}; call(G.at12_4388, undefined, t237961, uint32_t(3)); }); }); (num(t237964) * num(({ const Value t237963[] = {get(e_95640, NM(273), SITE(152102)), Value(1.0), Value(4.0)}; call(G.up3_4386, undefined, t237963, uint32_t(3)); }))); }); (t237965 * double(less(get(e_95640, NM(104), SITE(152103)), Value((-2.0)), 1))); }) * 0.9));
}
// function 143877
Value w16604(const Call& c) { Globals& G = *now_; (void)c;     Value e_95642 = c[0]; 
return Value((({ double t237983 = ({ Value t237982 = ({ const Value t237980 = get(e_95642, NM(1619), SITE(152109)); truthy(t237980) ? t237980 : ({ const Value t237979[] = {e_95642, TX(2022)}; call(G.at12_4388, undefined, t237979, uint32_t(2)); }); }); (num(t237982) * num(({ const Value t237981[] = {get(e_95642, NM(273), SITE(152110)), Value(1.0), Value(4.0)}; call(G.up3_4386, undefined, t237981, uint32_t(3)); }))); }); (t237983 * double(less(get(e_95642, NM(104), SITE(152111)), Value((-2.0)), 1))); }) * 0.9));
}
// function 143880
Value w16607(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95644 = c.fn->held_()[0]; const Value b_95645 = c.fn->held_()[1]; const Value t_95646 = c.fn->held_()[2];  Value e_95647 = c[0]; 
return Value(({ double t237989 = ({ Value t237987 = ({ const Value t237985[] = {e_95647, a2_95644, b_95645, Value(0.4)}; call(G.hours_4389, undefined, t237985, uint32_t(4)); }); (num(t237987) * num(({ const Value t237986[] = {get(e_95647, NM(104), SITE(152117)), t_95646, add(t_95646, Value(5.0))}; call(G.up3_4386, undefined, t237986, uint32_t(3)); }))); }); (t237989 * (1.0 - num(({ const Value t237988[] = {Value((num(get(e_95647, NM(103), SITE(152118))) * 4.0))}; call(G.lim3_4385, undefined, t237988, uint32_t(1)); })))); }));
}
// function 143993
Value w16661(const Call& c) { (void)c;     Value e_95707 = c[0]; 
return Value((({ double t238211 = ({ bool t238208 = less(get(e_95707, NM(182), SITE(152215)), Value(1700.0), 1); (double(t238208) * num(({ const Value t238206 = e_95707; ({ const Value t238207[] = {TX(14006), TX(1761)}; invoke(t238206, NM(53), SITE(152216), t238207, uint32_t(2)); }); }))); }); (t238211 * num(({ const Value t238209 = e_95707; ({ const Value t238210[] = {Value(0.0), Value(6.0)}; invoke(t238209, NM(377), SITE(152217), t238210, uint32_t(2)); }); }))); }) * 1.4));
}
// function 144001
Value w16669(const Call& c) { (void)c;     Value e_95715 = c[0]; 
return Value(({ double t238285 = ({ double t238284 = ({ double t238281 = ({ bool t238278 = less(get(e_95715, NM(182), SITE(152255)), Value(1200.0), 1); (double(t238278) * num(get(e_95715, NM(847), SITE(152256)))); }); (t238281 * num(({ const Value t238279 = e_95715; ({ const Value t238280[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t238279, NM(395), SITE(152257), t238280, uint32_t(3)); }); }))); }); (t238284 * num(({ const Value t238282 = e_95715; ({ const Value t238283[] = {Value(5.0), Value(25.0)}; invoke(t238282, NM(377), SITE(152258), t238283, uint32_t(2)); }); }))); }); (t238285 * (less(get(e_95715, NM(104), SITE(152259)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 144049
Value w16713(const Call& c) { (void)c;     Value e_95759 = c[0]; 
return Value((({ double t238575 = ({ Value t238574 = ({ Value t238571 = get(e_95759, NM(326), SITE(152419)); add(t238571, Value((0.6 * num(get(e_95759, NM(3664), SITE(152420)))))); }); (num(t238574) * num(({ const Value t238572 = e_95759; ({ const Value t238573[] = {TX(8153), TX(182), TX(3334), TX(52)}; invoke(t238572, NM(53), SITE(152421), t238573, uint32_t(4)); }); }))); }); (t238575 * double(less(get(e_95759, NM(104), SITE(152422)), Value(18.0), 1))); }) * 1.4));
}
// function 144055
Value w16719(const Call& c) { (void)c;     Value e_95765 = c[0]; 
return Value(({ Value t238607 = ({ const Value t238603 = e_95765; ({ const Value t238604[] = {TX(3334), TX(182), TX(52), TX(8153)}; invoke(t238603, NM(53), SITE(152439), t238604, uint32_t(4)); }); }); (num(t238607) * num(({ const Value t238605 = e_95765; ({ const Value t238606[] = {Value((-2.0)), Value(3.0)}; invoke(t238605, NM(377), SITE(152440), t238606, uint32_t(2)); }); }))); }));
}
// warm 144836
Value w16872(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L3_96166 = c[0]; 
return ({ const Value t240325 = self; ({ const Value t240326[] = {L3_96166}; invoke(t240325, NM(508), SITE(153898), t240326, uint32_t(1)); }); });
}
// function 145298
Value w16922(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_96360 = c.fn->held_()[0];   
(void)({ const bool t241097 = true; set(b_96360, NM(2131), Value(t241097), SITE(154607)); t241097; });
(void)({ const Value t241098 = self; ({ const Value t241099[] = {b_96360, Value(0.5)}; invoke(t241098, NM(3718), SITE(154608), t241099, uint32_t(2)); }); });
return undefined;
}
// function 145346
Value w16931(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_96380 = c.fn->held_()[0];  Value x_96383 = c[0]; 
if (!truthy(x_96383)) {
(void)({ const Value t241176 = get(self, NM(2955), SITE(154693)); ({ const Value t241177[] = {id_96380}; invoke(t241176, NM(496), SITE(154694), t241177, uint32_t(1)); }); });
}
return x_96383;
}
// function 146281
Value w17038(const Call& c) { (void)c;   Box* i_96823 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t242620 = listOf(c[0]); Value c2_96824 = element(t242620, 1.0); 
return Value(({ Value t242622 = ({ const Value t242621 = element(c2_96824, 5.0); truthy(t242621) ? t242621 : Value(0.0); }); equal(t242622, i_96823->v); }));
}
// function 146404
Value w17076(const Call& c) { (void)c;   const Value car3_96909 = c.fn->held_()[0]; const Value N8_96910 = c.fn->held_()[1];  Value q2_96922 = c[0]; 
return ({ const Value t242872 = car3_96909; ({ const Value t242873[] = {Value(function(w17077, "", 1, {N8_96910, q2_96922}, 2))}; invoke(t242872, NM(304), SITE(156202), t242873, uint32_t(1)); }); });
}
// function 146426
Value w17082(const Call& c) { (void)c;     Value c2_96936 = c[0]; 
return get(c2_96936, NM(2532), SITE(156245));
}
// function 146838
Value w17138(const Call& c) { Globals& G = *now_; (void)c;     Value q2_97118 = c[0]; 
return ({ const Value t243434[] = {q2_97118}; call(G.evened_50, undefined, t243434, uint32_t(1)); });
}
// function 147420
Value w17172(const Call& c) { (void)c;   const Value x_97353 = c.fn->held_()[0]; const double a3_97381 = num(c.fn->held_()[1]); const double d_97380 = num(c.fn->held_()[2]); const Value k_97355 = c.fn->held_()[3]; const double y2_97382 = num(c.fn->held_()[4]); const double shake_97362 = num(c.fn->held_()[5]); const Value g_97357 = c.fn->held_()[6];   
(void)({ const Value t244228 = x_97353; invoke(t244228, NM(159), SITE(157363), nullptr, uint32_t(0)); });
(void)({ const Value t244229 = x_97353; ({ const Value t244230[] = {Value((a3_97381 - ((0.16 * d_97380) * num(k_97355)))), Value(y2_97382)}; invoke(t244229, NM(166), SITE(157364), t244230, uint32_t(2)); }); });
(void)({ const Value t244231 = x_97353; ({ const Value t244232[] = {Value((a3_97381 - ((0.36 * d_97380) * num(k_97355)))), Value((y2_97382 + shake_97362)), Value((a3_97381 - ((0.36 * d_97380) * num(k_97355)))), Value((num(g_97357) - (0.02 * num(k_97355))))}; invoke(t244231, NM(212), SITE(157365), t244232, uint32_t(4)); }); });
return undefined;
}
// slow 147948
Value w17223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_97578 = c[0]; Value i_97579 = c[1]; 
Value h4_97580 = get(self, NM(120), SITE(157977)); Value dry6_97581 = get(self, NM(350), SITE(157978));
return ({ const Value t244968[] = {g_97578, get(self, NM(364), SITE(157979)), made(SHAPE(2385), {i_97579, (truthy(dry6_97581) ? null : Value(function(w17224, "", 1, {self}, 2))), (truthy(dry6_97581) ? Value(0.0) : ({ const Value t244969 = get(h4_97580, NM(273), SITE(157980)); truthy(t244969) ? t244969 : Value(0.0); })), (truthy(dry6_97581) ? Value(0.0) : ({ const Value t244970 = get(h4_97580, NM(1856), SITE(157981)); truthy(t244970) ? t244970 : Value(0.0); }))})}; call(G.slowed_6738, undefined, t244968, uint32_t(3)); });
}
// floor 148046
Value w17235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_97685 = c[0]; Value y12_97686 = c[1]; 
const Value t245209 = get(self, NM(988), SITE(158207)); needObject(t245209); Value c2_97687 = get(t245209, NM(128), SITE(158208)); Value box10_97688 = get(t245209, NM(82), SITE(158209)); Value L3_97689 = get(t245209, NM(171), SITE(158210)); Value here3_97690 = get(t245209, NM(120), SITE(158211));
(void)({ Value t245211 = get(self, NM(988), SITE(158212)); ({ const Value t245210 = listed({add(y02_97685, Value(3.0)), y12_97686}); set(t245211, NM(423), t245210, SITE(158213)); t245210; }); });
(void)({ const Value t245213 = ({ const Value t245212[] = {get(self, NM(1305), SITE(158214))}; call(G.css2_1625, undefined, t245212, uint32_t(1)); }); set(c2_97687, NM(25), t245213, SITE(158215)); t245213; });
(void)({ const Value t245214 = c2_97687; ({ const Value t245215[] = {get(box10_97688, NM(7), SITE(158216)), y02_97685, get(box10_97688, NM(4), SITE(158217)), Value((num(y12_97686) - num(y02_97685)))}; invoke(t245214, NM(44), SITE(158218), t245215, uint32_t(4)); }); });
(void)({ const Value t245216 = self; ({ const Value t245217[] = {y02_97685, y12_97686}; invoke(t245216, NM(133), SITE(158219), t245217, uint32_t(2)); }); });
if (less(get(here3_97690, NM(488), SITE(158220)), Value(0.04), 1)) {
{
Value g_97691 = ({ const Value t245218 = c2_97687; ({ const Value t245219[] = {Value(0.0), y02_97685, Value(0.0), y12_97686}; invoke(t245218, NM(265), SITE(158221), t245219, uint32_t(4)); }); }); Value s2_97692 = ({ const Value t245220[] = {get(L3_97689, NM(274), SITE(158222)), G.WHITE30_4478, Value((0.15 * num(get(L3_97689, NM(263), SITE(158223)))))}; call(G.mixc2_1626, undefined, t245220, uint32_t(3)); }); double a2_97693 = ({ Value t245221 = get(here3_97690, NM(488), SITE(158224)); (num(t245221) * (1.0 - num(get(here3_97690, NM(2906), SITE(158225))))); });
(void)({ const Value t245222 = g_97691; ({ const Value t245223[] = {Value(0.0), ({ const Value t245224[] = {s2_97692, Value((0.34 * a2_97693))}; call(G.css2_1625, undefined, t245224, uint32_t(2)); })}; invoke(t245222, NM(43), SITE(158226), t245223, uint32_t(2)); }); });
(void)({ const Value t245225 = g_97691; ({ const Value t245226[] = {Value(1.0), ({ const Value t245227[] = {({ const Value t245228[] = {get(L3_97689, NM(13), SITE(158227)), get(L3_97689, NM(78), SITE(158228)), Value(0.4)}; call(G.mixc2_1626, undefined, t245228, uint32_t(3)); }), Value((0.22 * a2_97693))}; call(G.css2_1625, undefined, t245227, uint32_t(2)); })}; invoke(t245225, NM(43), SITE(158229), t245226, uint32_t(2)); }); });
(void)({ const Value t245229 = g_97691; set(c2_97687, NM(25), t245229, SITE(158230)); t245229; });
(void)({ const Value t245230 = c2_97687; ({ const Value t245231[] = {get(box10_97688, NM(7), SITE(158231)), y02_97685, get(box10_97688, NM(4), SITE(158232)), Value((num(y12_97686) - num(y02_97685)))}; invoke(t245230, NM(44), SITE(158233), t245231, uint32_t(4)); }); });
}
}
if (less(get(here3_97690, NM(665), SITE(158234)), Value(0.03), 1)) {
{
(void)({ const Value t245235 = ({ const Value t245232[] = {({ const Value t245233 = L3_97689; ({ const Value t245234[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t245233, NM(267), SITE(158235), t245234, uint32_t(1)); }); }), Value((0.4 * num(get(here3_97690, NM(665), SITE(158236)))))}; call(G.css2_1625, undefined, t245232, uint32_t(2)); }); set(c2_97687, NM(25), t245235, SITE(158237)); t245235; });
(void)({ const Value t245236 = c2_97687; ({ const Value t245237[] = {get(box10_97688, NM(7), SITE(158238)), y02_97685, get(box10_97688, NM(4), SITE(158239)), Value((num(y12_97686) - num(y02_97685)))}; invoke(t245236, NM(44), SITE(158240), t245237, uint32_t(4)); }); });
}
}
return undefined;
}
// day17 148127
Value f17245(Value q2_97775, Value tone3_97709, Value L3_97700, Value lit6_97704, double hazy2_97708) { 
return f17238(q2_97775, undefined, L3_97700, lit6_97704, hazy2_97708);
}
// bk 148556
Value w17304(const Call& c) { (void)c;   const Value x_98123 = c.fn->held_()[0]; const Value m3_98125 = c.fn->held_()[1]; const Value y_98124 = c.fn->held_()[2];  Value a2_98138 = c[0]; Value b_98139 = c[1]; 
return listed({add(x_98123, Value((num(add(a2_98138, Value(0.3))) * num(m3_98125)))), Value((num(y_98124) - (num(b_98139) * num(m3_98125))))});
}
// function 149816
Value w17413(const Call& c) { Globals& G = *now_; (void)c;     Value m3_98578 = c[0]; 
return (less(get(G.U_21, NM(135), SITE(160796)), Value(1.0), 0) ? (less(m3_98578, Value(800.0), 1) ? add(({ const Value t247752 = Value((num(m3_98578) / 1609.34)); ({ const Value t247753[] = {Value(1.0)}; invoke(t247752, NM(174), SITE(160794), t247753, uint32_t(1)); }); }), TX(1833)) : add(Value((Jround(((num(m3_98578) * 1.0936) / 10.0)) * 10.0)), TX(14253))) : (less(m3_98578, Value(1000.0), 3) ? add(({ const Value t247754 = Value((num(m3_98578) / 1000.0)); ({ const Value t247755[] = {Value(1.0)}; invoke(t247754, NM(174), SITE(160795), t247755, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(m3_98578) / 10.0)) * 10.0)), TX(1759))));
}
// floor 149949
Value w17429(const Call& c) { (void)c;   const Value f3_98645 = c.fn->held_()[0];   
return Value((truthy(get(f3_98645, NM(1971), SITE(161587))) ? 0.797 : 0.715));
}
// function 150099
Value w17449(const Call& c) { (void)c;     Value q3_98785 = c[0]; 
return element(q3_98785, 1.0);
}
// axis 150549
Value w17497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98927 = c[0]; Value name_98928 = c[1]; Value dt_98929 = c[2]; 
Value v_98930 = ({ const Value t248823 = self; ({ const Value t248824[] = {p_98927, element(get(self, NM(16), SITE(161956)), name_98928)}; invoke(t248823, NM(1630), SITE(161957), t248824, uint32_t(2)); }); });
if ((less(v_98930, Value(0.02), 1) && less(v_98930, Value(0.98), 0))) {
(void)({ const bool t248825 = false; put(get(self, NM(3841), SITE(161958)), name_98928, Value(t248825)); t248825; });
}
(void)(v_98930 = ({ const Value t248826[] = {Value(({ double t248828 = ({ Value t248827 = v_98930; (num(t248827) - num(get(self, NM(2131), SITE(161959)))); }); (t248828 / (1.0 - (num(get(self, NM(2131), SITE(161960))) * 1.6))); }))}; call(G.clamp27_4555, undefined, t248826, uint32_t(1)); }));
if (truthy(element(get(self, NM(3841), SITE(161961)), name_98928))) {
{
Value old3_98931 = ({ const Value t248829 = element(get(self, NM(167), SITE(161962)), name_98928); truthy(t248829) ? t248829 : Value(0.0); }); double on13_98932 = (less(v_98930, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_98930 = Value((less(Value(on13_98932), old3_98931, 1) ? Jmin(1.0, num(add(old3_98931, Value((num(dt_98929) / 0.16))))) : Jmax(on13_98932, (num(old3_98931) - (num(dt_98929) / 0.09))))));
return v_98930;
}
}
return ({ const Value t248832 = ({ Value t248831 = listed({Value(std::sqrt(num(v_98930))), v_98930, Value(({ Value t248830 = v_98930; (num(t248830) * num(v_98930)); }))}); element(t248831, get(self, NM(481), SITE(161963))); }); !t248832.none() ? t248832 : v_98930; });
}
// send 150831
Value w17529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99022 = c[0]; Value w_99023 = c[1]; 
(void)({ const Value t249153 = s2_99022; set(self, NM(77), t249153, SITE(162266)); t249153; });
(void)({ const Value t249154 = w_99023; set(self, NM(4), t249154, SITE(162267)); t249154; });
const Value t249155 = listOf(get(self, NM(2083), SITE(162268))); Value a2_99024 = element(t249155, 0.0); Value b_99025 = element(t249155, 1.0); bool quiet4_99026 = (less(s2_99022, Value(0.03), 0) && less(w_99023, Value(0.03), 0)); Value n3_99027 = ({ const Value t249156 = global(NM(1028), SITE(162269)); invoke(t249156, NM(939), SITE(162270), nullptr, uint32_t(0)); });
if (((quiet4_99026 && !truthy(a2_99024)) && !truthy(b_99025))) {
return undefined;
}
bool moved2_99028 = ((std::fabs((num(s2_99022) - num(a2_99024))) > 0.04) || (std::fabs((num(w_99023) - num(b_99025))) > 0.04));
if ((quiet4_99026 ? false : ((num(n3_99027) - num(get(self, NM(135), SITE(162271)))) < (moved2_99028 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t249157 = n3_99027; set(self, NM(135), t249157, SITE(162272)); t249157; });
(void)({ const Value t249158 = (quiet4_99026 ? listed({Value(0.0), Value(0.0)}) : listed({s2_99022, w_99023})); set(self, NM(2083), t249158, SITE(162273)); t249158; });
if (truthy(get(self, NM(3526), SITE(162274)))) {
{
{ try {
(void)({ const Value t249160 = get(self, NM(3526), SITE(162275)); ({ const Value t249161[] = {listed({(quiet4_99026 ? Value(0.0) : s2_99022), (quiet4_99026 ? Value(0.0) : w_99023)})}; invoke(t249160, NM(2585), SITE(162276), t249161, uint32_t(1)); }); });
}
 catch (Thrown& t249159) { (void)t249159; 
} }
return undefined;
}
}
Value m3_99029 = ({ Value t249163; t249163 = ({ const Value t249165 = ({ const Value t249164 = get(self, NM(739), SITE(162277)); invoke(t249164, NM(355), SITE(162278), nullptr, uint32_t(0)); }); if (t249165.none()) goto L249162; get(t249165, NM(3856), SITE(162279)); }); L249162: t249163; });
{ try {
if (quiet4_99026) {
(void)({ Value t249168; t249168 = ({ const Value t249171 = ({ const Value t249169 = m3_99029; if (t249169.none()) goto L249167; const Value t249170 = get(t249169, NM(3080), SITE(162280)); if (t249170.none()) goto L249167; call(t249170, t249169, nullptr, uint32_t(0)); }); if (t249171.none()) goto L249167; const Value t249172 = get(t249171, NM(2596), SITE(162281)); if (t249172.none()) goto L249167; ({ const Value t249173[] = {Value(function(w17530, "", 0, {}, 2))}; call(t249172, t249171, t249173, uint32_t(1)); }); }); L249167: t249168; });
} else {
(void)({ Value t249175; t249175 = ({ const Value t249179 = ({ const Value t249176 = m3_99029; if (t249176.none()) goto L249174; const Value t249177 = get(t249176, NM(3857), SITE(162282)); if (t249177.none()) goto L249174; ({ const Value t249178[] = {TX(14348), made(SHAPE(2441), {Value(190.0), s2_99022, w_99023})}; call(t249177, t249176, t249178, uint32_t(2)); }); }); if (t249179.none()) goto L249174; const Value t249180 = get(t249179, NM(2596), SITE(162283)); if (t249180.none()) goto L249174; ({ const Value t249181[] = {Value(function(w17531, "", 0, {}, 2))}; call(t249180, t249179, t249181, uint32_t(1)); }); }); L249174: t249175; });
}
}
 catch (Thrown& t249166) { (void)t249166; 
} }
return undefined;
}
// none 151583
Value w17579(const Call& c) { (void)c;      
return TX(14492);
}
// then 151606
Value w17584(const Call& c) { (void)c;     Value x_99080 = c[0]; Value k_99081 = c[1]; 
return (equal(k_99081, TX(14510)) ? listed({listed({TX(2), TX(14515)}), listed({TX(3166), TX(14516), TX(14396)}), listed({TX(2), TX(14517)})}) : listed({listed({TX(3166), TX(14518), TX(14509)}), listed({TX(2), TX(14519)})}));
}
// lines 151641
Value w17598(const Call& c) { (void)c;     Value x_99094 = c[0]; 
return listed({listed({TX(2), TX(14547)}), listed({TX(14548), (({ Value t249213 = get(get(get(x_99094, NM(77), SITE(162334)), NM(1912), SITE(162335)), NM(962), SITE(162336)); less(t249213, get(get(get(x_99094, NM(77), SITE(162337)), NM(1912), SITE(162338)), NM(2007), SITE(162339)), 1); }) ? TX(14549) : TX(14550)), TX(14551)}), listed({TX(14552), TX(14553), TX(4760)}), listed({TX(14548), TX(14554), TX(14551)}), listed({TX(1392), TX(620)}), listed({TX(2), TX(14555)}), listed({TX(14552), TX(14556), TX(14557)}), listed({TX(1392), TX(14558)}), listed({TX(2), TX(14559)}), listed({TX(14548), TX(14560), TX(14561)})});
}
// tease 151833
Value w17655(const Call& c) { (void)c;      
return TX(14814);
}
// log 152268
Value w17783(const Call& c) { (void)c;      
return TX(15312);
}
// function 152326
Value w17797(const Call& c) { Globals& G = *now_; (void)c;     Value x_99283 = c[0]; 
return ({ const Value t249357[] = {x_99283}; call(G.know_4577, undefined, t249357, uint32_t(1)); });
}
// function 152333
Value w17803(const Call& c) { (void)c;     Value x_99289 = c[0]; 
return Value((equal(get(get(get(x_99289, NM(77), SITE(162630)), NM(1983), SITE(162631)), NM(75), SITE(162632)), TX(2963)) || equal(get(get(get(x_99289, NM(77), SITE(162633)), NM(1983), SITE(162634)), NM(75), SITE(162635)), TX(2397))));
}
// edgeOf3 152801
Value w17866(const Call& c) { Globals& G = *now_; (void)c;     Value id_99397 = c[0]; Value m3_99398 = c[1]; Value s2_99399 = c[2]; 
return Value(({ double t249510 = ({ double t249508 = (num(element(G.EDGE5_4664, id_99397)) - 0.08); (t249508 + (0.07 * num(({ const Value t249507 = get(m3_99398, NM(2147), SITE(162721)); truthy(t249507) ? t249507 : Value(0.0); })))); }); (t249510 + (0.02 * Jmin(6.0, num(({ const Value t249509 = get(get(s2_99399, NM(1925), SITE(162722)), NM(1545), SITE(162723)); truthy(t249509) ? t249509 : Value(0.0); }))))); }));
}
// forNew 152912
Value w17892(const Call& c) { Globals& G = *now_; (void)c;     Value i_99450 = c[0]; 
return ({ const Value t249589 = ({ const Value t249588 = element(G.CARS4_4610, i_99450); !truthy(t249588) ? t249588 : Value(!truthy(({ const Value t249586 = listed({TX(3025), TX(1159)}); ({ const Value t249587[] = {get(element(G.CARS4_4610, i_99450), NM(56), SITE(162781))}; invoke(t249586, NM(277), SITE(162782), t249587, uint32_t(1)); }); }))); }); !truthy(t249589) ? t249589 : Value(less(get(element(G.CARS4_4610, i_99450), NM(1947), SITE(162783)), Value(3.0), 2)); });
}
// ready6 152977
Value w17917(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99504 = c[0]; Value car3_99505 = c[1]; 
return Value((((((({ Value t249697 = get(car3_99505, NM(924), SITE(162860)); less(t249697, ({ const Value t249696[] = {s2_99504}; call(G.stamp2_4713, undefined, t249696, uint32_t(1)); }), 2); }) && !truthy(get(car3_99505, NM(1914), SITE(162861)))) && less(get(car3_99505, NM(1839), SITE(162862)), Value(0.0), 1)) && less(get(car3_99505, NM(1846), SITE(162863)), Value(0.0), 1)) && less(get(car3_99505, NM(1918), SITE(162864)), Value(0.0), 1)) && less(get(car3_99505, NM(6), SITE(162865)), Value(25.0), 1)));
}
// function 153737
Value w18109(const Call& c) { (void)c;   const Value f3_99753 = c.fn->held_()[0];  Value y_99755 = c[0]; 
return Value(equal(get(y_99755, NM(181), SITE(163281)), f3_99753));
}
// function 154076
Value w18146(const Call& c) { (void)c;   const Value keep4_99885 = c.fn->held_()[0];  Value c2_99889 = c[0]; 
return ({ const Value t250782 = get(c2_99889, NM(2086), SITE(163639)); truthy(t250782) ? t250782 : Value((equal(c2_99889, keep4_99885) && (f4983(keep4_99885) < 1500.0))); });
}
// hopeless 154465
Value w18193(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100006 = c[0]; 
return Value((((!!truthy(get(s2_100006, NM(1959), SITE(164066))) && less(get(get(s2_100006, NM(1959), SITE(164067)), NM(12), SITE(164068)), Value(4000.0), 1)) && ({ Value t251288 = get(get(s2_100006, NM(1959), SITE(164069)), NM(12), SITE(164070)); less(t251288, Value((num(({ const Value t251285[] = {({ const Value t251286 = get(s2_100006, NM(1391), SITE(164071)); ({ const Value t251287[] = {G.worth_6764}; invoke(t251286, NM(16), SITE(164072), t251287, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t251285, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_100006, NM(885), SITE(164073)), Value(300.0), 0)));
}
// function 155712
Value w18337(const Call& c) { (void)c;   const Value c2_100290 = c.fn->held_()[0]; const Value k_100291 = c.fn->held_()[1];  Value j_100307 = c[0]; 
return Value((((((((!(equal(j_100307, TX(3202)) && (less(get(c2_100290, NM(1839), SITE(165319)), Value(75.0), 1) || less(get(c2_100290, NM(1839), SITE(165320)), Value(0.0), 2))) && !(equal(j_100307, TX(3193)) && less(get(c2_100290, NM(1839), SITE(165321)), Value(90.0), 1))) && !truthy(({ const bool t252556 = equal(j_100307, TX(3192)); !t252556 ? Value(t252556) : ({ const bool t252555 = (less(get(c2_100290, NM(1839), SITE(165322)), Value(45.0), 1) || less(get(k_100291, NM(2015), SITE(165323)), Value(100000.0), 1)); t252555 ? Value(t252555) : get(c2_100290, NM(385), SITE(165324)); }); }))) && !truthy(({ const Value t252559 = get(c2_100290, NM(1960), SITE(165325)); !truthy(t252559) ? t252559 : ({ const Value t252557 = listed({TX(3202), TX(3193)}); ({ const Value t252558[] = {j_100307}; invoke(t252557, NM(277), SITE(165326), t252558, uint32_t(1)); }); }); }))) && !truthy(({ const Value t252562 = get(c2_100290, NM(403), SITE(165327)); !truthy(t252562) ? t252562 : ({ const Value t252560 = listed({TX(3202), TX(3193)}); ({ const Value t252561[] = {j_100307}; invoke(t252560, NM(277), SITE(165328), t252561, uint32_t(1)); }); }); }))) && !(equal(j_100307, TX(51)) && less(get(c2_100290, NM(1846), SITE(165329)), Value(80.0), 1))) && !(equal(j_100307, TX(2728)) && less(get(c2_100290, NM(1918), SITE(165330)), Value(75.0), 1))) && !(equal(j_100307, TX(2726)) && less(get(c2_100290, NM(1920), SITE(165331)), Value(75.0), 1))));
}
// function 157035
Value w18556(const Call& c) { (void)c;     Value p_100811 = c[0]; 
return ({ const Value t254039 = ({ const Value t254037 = p_100811; ({ const Value t254038[] = {Value(function(w18557, "", 1, {}, 2))}; invoke(t254037, NM(16), SITE(167014), t254038, uint32_t(1)); }); }); ({ const Value t254040[] = {TX(197)}; invoke(t254039, NM(17), SITE(167015), t254040, uint32_t(1)); }); });
}
// rest 157438
Value w18634(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_4963;
}
// function 160070
Value w18991(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101754 = c[0]; 
const Value t256493 = c2_101754; needObject(t256493); Value P14_101755 = get(t256493, NM(633), SITE(168875)); Value w_101756 = ({ const Value t256494[] = {TX(2880), get(P14_101755, NM(447), SITE(168876)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t256494, uint32_t(3)); }); double x_101757 = (num(get(get(get(P14_101755, NM(53), SITE(168877)), NM(3945), SITE(168878)), NM(7), SITE(168879))) - 0.22);
(void)({ const Value t256497 = ({ const Value t256495 = w_101756; ({ const Value t256496[] = {Value(x_101757), Value(1.1)}; invoke(t256495, NM(918), SITE(168880), t256496, uint32_t(2)); }); }); ({ const Value t256498[] = {Value(1.0)}; invoke(t256497, NM(644), SITE(168881), t256498, uint32_t(1)); }); });
Value t0_101758 = get(w_101756, NM(122), SITE(168882));
(void)({ const Value t256507 = ({ const Value t256505 = ({ const Value t256503 = ({ const Value t256501 = ({ const Value t256499 = w_101756; ({ const Value t256500[] = {TX(180), Value(3.6)}; invoke(t256499, NM(922), SITE(168883), t256500, uint32_t(2)); }); }); ({ const Value t256502[] = {TX(762), Value(1.2)}; invoke(t256501, NM(922), SITE(168884), t256502, uint32_t(2)); }); }); ({ const Value t256504[] = {TX(674), Value(2.6), made(SHAPE(107), {TX(623), TX(16441)})}; invoke(t256503, NM(922), SITE(168885), t256504, uint32_t(3)); }); }); ({ const Value t256506[] = {get(P14_101755, NM(447), SITE(168886)), Value(1.1)}; invoke(t256505, NM(918), SITE(168887), t256506, uint32_t(2)); }); }); invoke(t256507, NM(75), SITE(168888), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101756, NM(122), SITE(168889)), Value(array()), listed({listed({add(t0_101758, Value(0.2)), TX(931), Value(2.0), Value(0.9)}), listed({add(t0_101758, Value(3.5)), TX(16367), Value(2.0), Value(0.9)})}), Value(function(w18992, "at", 1, {w_101756, t0_101758}, 2))});
}
// function 160089
Value w18999(const Call& c) { (void)c;   const Value x_101769 = c.fn->held_()[0];  Value p_101773 = c[0]; 
return ({ const Value t256551 = p_101773; ({ const Value t256552[] = {Value((num(x_101769) - 0.56)), Value(0.0), Value(function(w19000, "", 1, {}, 2))}; invoke(t256551, NM(431), SITE(168920), t256552, uint32_t(3)); }); });
}
// play 160708
Value w19115(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102092 = c[0]; 
const Value t257474 = c2_102092; needObject(t257474); Value P14_102093 = get(t257474, NM(633), SITE(169457)); double a2_102094 = ({ Value t257475 = add(get(P14_102093, NM(126), SITE(169458)), Value(0.35)); Jmin(num(t257475), (num(get(P14_102093, NM(300), SITE(169459))) - 2.0)); }); Value z_102095 = ({ const Value t257476[] = {TX(2795), Value((a2_102094 + 1.5))}; construct(G.Way2_4924, t257476, uint32_t(2)); });
(void)({ const Value t257483 = ({ const Value t257481 = ({ const Value t257479 = ({ const Value t257477 = z_102095; ({ const Value t257478[] = {Value((-1.0))}; invoke(t257477, NM(644), SITE(169460), t257478, uint32_t(1)); }); }); ({ const Value t257480[] = {TX(792), Value(3.2)}; invoke(t257479, NM(922), SITE(169461), t257480, uint32_t(2)); }); }); ({ const Value t257482[] = {add(get(P14_102093, NM(300), SITE(169462)), Value(0.6)), Value(1.0)}; invoke(t257481, NM(918), SITE(169463), t257482, uint32_t(2)); }); }); ({ const Value t257484[] = {Value(1.0)}; invoke(t257483, NM(75), SITE(169464), t257484, uint32_t(1)); }); });
return made(SHAPE(920), {Value(6.0), listed({Value((a2_102094 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2795), TX(16642)})}), Value(array()), Value(function(w19116, "at", 1, {Value(a2_102094), z_102095}, 2))});
}
// onlooker 161864
Value w19177(const Call& c) { (void)c;     Value t_102268 = c[0]; Value c2_102269 = c[1]; Value d_102270 = c[2]; Value t257748 = c[3]; if (t257748.undef()) t257748 = Value(({ Value t257749 = get(get(c2_102269, NM(425), SITE(169635)), NM(128), SITE(169636)); (num(t257749) - (num(d_102270) * 0.9)); })); Value x_102271 = t257748; 
return ({ Value t257750 = (equal(get(c2_102269, NM(909), SITE(169637)), TX(2886)) ? TX(944) : TX(3315)); Value t257751 = (less(t_102268, Value(7.1), 0) ? listed({listed({Value(0.0), x_102271, TX(941)})}) : listed({listed({Value(7.1), x_102271, TX(941)}), listed({Value(8.9), x_102271, TX(61), Value(object())}), listed({Value(9.6), Value((num(x_102271) - (num(d_102270) * 0.6))), TX(662)}), listed({Value(11.3), Value((num(x_102271) - (num(d_102270) * 0.6))), TX(974)})})); f5320(t_102268, t257750, t257751, made(SHAPE(872), {d_102270, Value(1.0)})); });
}
// gearbox 161869
Value w19188(const Call& c) { (void)c;     Value c2_102287 = c[0]; 
return f5802(c2_102287, TX(2727));
}
// function 163044
Value w19373(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_102735 = c.fn->held_()[0];  Value k_102752 = c[0]; 
return ({ const Value t258991[] = {I2_102735, k_102752}; call(G.takes_5204, undefined, t258991, uint32_t(2)); });
}
// tick 163209
Value w19396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259230 = c[0]; if (t259230.undef()) t259230 = Value(array()); Value alive2_102831 = t259230; 
Value c2_102832 = get(self, NM(1991), SITE(170884));
if (!truthy(c2_102832)) {
{
(void)({ const Value t259231 = get(self, NM(1358), SITE(170885)); invoke(t259231, NM(178), SITE(170886), nullptr, uint32_t(0)); });
(void)({ const Value t259232 = Value(object()); set(self, NM(1443), t259232, SITE(170887)); t259232; });
return undefined;
}
}
if (equal(({ Value t259234; t259234 = ({ const Value t259235 = get(self, NM(1992), SITE(170888)); if (t259235.none()) goto L259233; get(t259235, NM(3634), SITE(170889)); }); L259233: t259234; }), c2_102832)) {
(void)({ const Value t259236 = get(get(self, NM(1992), SITE(170890)), NM(627), SITE(170891)); ({ const Value t259237[] = {Value(({ Value t259238 = get(self, NM(627), SITE(170892)); (num(t259238) * num(get(self, NM(3720), SITE(170893)))); })), get(c2_102832, NM(3625), SITE(170894)), Value((less(get(self, NM(3720), SITE(170895)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t259236, NM(3627), SITE(170896), t259237, uint32_t(3)); }); });
}
(void)({ const Value t259239 = get(c2_102832, NM(3625), SITE(170897)); set(self, NM(820), t259239, SITE(170898)); t259239; });
if (truthy(({ const Value t259240 = get(get(self, NM(1358), SITE(170899)), NM(177), SITE(170900)); !truthy(t259240) ? t259240 : Value(!truthy(get(self, NM(2076), SITE(170901)))); }))) {
(void)({ const Value t259242 = ({ const Value t259241[] = {Value(function(w19397, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2338), SITE(170902)), undefined, t259241, uint32_t(2)); }); set(self, NM(2076), t259242, SITE(170903)); t259242; });
}
for (Walk t259243(({ Arr* t259244 = array(1); spread(t259244, get(self, NM(1358), SITE(170904))); Value{t259244}; })); t259243.next();) { Value v_102833 = t259243.now();
{
if (truthy(get(v_102833, NM(928), SITE(170905)))) {
{
(void)({ const Value t259245 = get(self, NM(1358), SITE(170906)); ({ const Value t259246[] = {v_102833}; invoke(t259245, NM(496), SITE(170907), t259246, uint32_t(1)); }); });
continue;
}
}
Value own8_102834 = get(get(v_102833, NM(112), SITE(170908)), NM(957), SITE(170909)); Value a2_102835 = get(c2_102832, NM(3625), SITE(170910));
if (truthy(({ const Value t259249 = own8_102834; !truthy(t259249) ? t259249 : Value(!truthy(({ const Value t259247 = alive2_102831; ({ const Value t259248[] = {own8_102834}; invoke(t259247, NM(277), SITE(170911), t259248, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t259251 = ({ const Value t259250 = get(own8_102834, NM(3971), SITE(170912)); truthy(t259250) ? t259250 : get(v_102833, NM(75), SITE(170913)); }); truthy(t259251) ? t259251 : Value(less(get(v_102833, NM(100), SITE(170914)), a2_102835, 1)); }))) {
(void)({ const Value t259252 = self; ({ const Value t259253[] = {v_102833, Value((truthy(get(own8_102834, NM(3971), SITE(170915))) ? 0.05 : 0.12))}; invoke(t259252, NM(913), SITE(170916), t259253, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t259254 = get(v_102833, NM(100), SITE(170917)); less(t259254, add(a2_102835, Value(0.02)), 1); }) && ({ double t259257 = std::fabs(num(({ const Value t259255 = self; ({ const Value t259256[] = {v_102833}; invoke(t259255, NM(1192), SITE(170918), t259256, uint32_t(1)); }); }))); (t259257 > G.LATE5_5197); }))) {
{
(void)({ const Value t259258 = null; set(get(v_102833, NM(845), SITE(170919)), NM(3655), t259258, SITE(170920)); t259258; });
{ try {
(void)({ const Value t259260 = get(v_102833, NM(845), SITE(170921)); invoke(t259260, NM(944), SITE(170922), nullptr, uint32_t(0)); });
(void)({ const Value t259261 = get(v_102833, NM(236), SITE(170923)); invoke(t259261, NM(3562), SITE(170924), nullptr, uint32_t(0)); });
}
 catch (Thrown& t259259) { (void)t259259; 
} }
(void)({ const Value t259262 = self; ({ const Value t259263[] = {c2_102832, v_102833}; invoke(t259262, NM(1188), SITE(170925), t259263, uint32_t(2)); }); });
}
}
if (truthy(get(v_102833, NM(75), SITE(170926)))) {
{
double e_102836 = ({ double t259268 = ({ Value t259267 = ({ const Value t259264 = v_102833; invoke(t259264, NM(75), SITE(170927), nullptr, uint32_t(0)); }); (num(t259267) - num(({ const Value t259266 = ({ const Value t259265 = get(c2_102832, NM(3969), SITE(170928)); truthy(t259265) ? t259265 : get(c2_102832, NM(3970), SITE(170929)); }); truthy(t259266) ? t259266 : Value(0.0); }))); }); (t259268 - (num(get(v_102833, NM(857), SITE(170930))) / 2.0)); });
if ((e_102836 < 0.05)) {
{
Value s2_102837 = add(a2_102835, Value(Jmax(0.0, e_102836)));
(void)({ const Value t259269 = get(get(v_102833, NM(236), SITE(170931)), NM(627), SITE(170932)); ({ const Value t259270[] = {a2_102835}; invoke(t259269, NM(3626), SITE(170933), t259270, uint32_t(1)); }); });
(void)({ const Value t259271 = get(get(v_102833, NM(236), SITE(170934)), NM(627), SITE(170935)); ({ const Value t259272[] = {get(v_102833, NM(474), SITE(170936)), a2_102835}; invoke(t259271, NM(3650), SITE(170937), t259272, uint32_t(2)); }); });
(void)({ const Value t259273 = get(get(v_102833, NM(236), SITE(170938)), NM(627), SITE(170939)); ({ const Value t259274[] = {get(v_102833, NM(474), SITE(170940)), s2_102837}; invoke(t259273, NM(3650), SITE(170941), t259274, uint32_t(2)); }); });
(void)({ const Value t259275 = get(get(v_102833, NM(236), SITE(170942)), NM(627), SITE(170943)); ({ const Value t259276[] = {Value(0.0), add(s2_102837, get(v_102833, NM(857), SITE(170944)))}; invoke(t259275, NM(3651), SITE(170945), t259276, uint32_t(2)); }); });
{ try {
(void)({ const Value t259278 = get(v_102833, NM(845), SITE(170946)); ({ const Value t259279[] = {add(add(s2_102837, get(v_102833, NM(857), SITE(170947))), Value(0.02))}; invoke(t259278, NM(944), SITE(170948), t259279, uint32_t(1)); }); });
}
 catch (Thrown& t259277) { (void)t259277; 
} }
(void)({ const Value t259280 = get(self, NM(1358), SITE(170949)); ({ const Value t259281[] = {v_102833}; invoke(t259280, NM(496), SITE(170950), t259281, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// silence 163279
Value w19400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t259305(({ Arr* t259306 = array(1); spread(t259306, get(self, NM(1358), SITE(170975))); Value{t259306}; })); t259305.next();) { Value v_102843 = t259305.now();
(void)({ const Value t259307 = self; ({ const Value t259308[] = {v_102843, Value(0.05)}; invoke(t259307, NM(913), SITE(170976), t259308, uint32_t(2)); }); });
}
(void)({ const Value t259309 = Value(object()); set(self, NM(1443), t259309, SITE(170977)); t259309; });
return undefined;
}
// at14 163882
Value f19498(Value m3_103163, Value y_103164, Value f3_103165, Value p_103154, Value X_103157, Value B12_103160, Value k_103161) { 
return ({ const Value t260532 = p_103154; ({ const Value t260533[] = {({ const Value t260534[] = {m3_103163}; call(X_103157, undefined, t260534, uint32_t(1)); }), Value((num(B12_103160) - (num(y_103164) * num(k_103161)))), f3_103165}; invoke(t260532, NM(53), SITE(172239), t260533, uint32_t(3)); }); });
}
Value w19498(const Call& c) { (void)c; const Value p_103154 = c.fn->held_()[0]; const Value X_103157 = c.fn->held_()[1]; const Value B12_103160 = c.fn->held_()[2]; const Value k_103161 = c.fn->held_()[3]; return Value(f19498(c[0], c[1], c[2], p_103154, X_103157, B12_103160, k_103161)); }
// function 164052
Value w19547(const Call& c) { (void)c;   const Value id_103250 = c.fn->held_()[0];  Value c3_103265 = c[0]; 
return Value(({ Value t260861 = get(c3_103265, NM(49), SITE(172521)); equal(t260861, Value(num(id_103250))); }));
}
// pipe5 164143
Value w19561(const Call& c) { Globals& G = *now_; (void)c;     Value G16_103289 = c[0]; 
return ({ const Value t260939 = ({ Value t260936; t260936 = ({ const Value t260938 = get(({ Value t260937 = G.ART_1313; element(t260937, get(G16_103289, NM(110), SITE(172610))); }), NM(1049), SITE(172611)); if (t260938.none()) goto L260935; element(t260938, 0.0); }); L260935: t260936; }); truthy(t260939) ? t260939 : made(SHAPE(79), {add(get(G16_103289, NM(534), SITE(172612)), Value(0.1)), Value(0.3)}); });
}
// st2 165575
Value w19770(const Call& c) { Globals& G = *now_; (void)c;     Value t_104013 = c[0]; Value a2_104014 = c[1]; Value b_104015 = c[2]; 
return ({ const Value t262659[] = {Value(({ double t262660 = (num(t_104013) - num(a2_104014)); (t262660 / (num(b_104015) - num(a2_104014))); }))}; call(G.ease24_5338, undefined, t262659, uint32_t(1)); });
}
// function 165791
Value w19800(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104068 = c[0]; 
return Value(({ Value t262911 = get(q2_104068, NM(49), SITE(173940)); equal(t262911, get(self, NM(101), SITE(173941))); }));
}
// function 166482
Value w19881(const Call& c) { (void)c;   const double w_104510 = num(c.fn->held_()[0]); const double h4_104511 = num(c.fn->held_()[1]); const Value col_104540 = c.fn->held_()[2]; const Value more7_104542 = c.fn->held_()[3];  Value p2_104544 = c[0]; 
(void)({ const Value t264049 = p2_104544; ({ const Value t264050[] = {Value(((-w_104510) / 2.0)), Value(((-h4_104511) / 2.0)), Value(w_104510), Value(h4_104511), col_104540, Value(1.0), Value(0.0), Value(0.001)}; invoke(t264049, NM(126), SITE(174924), t264050, uint32_t(8)); }); });
(void)({ Value t264052; t264052 = ({ const Value t264053 = more7_104542; if (t264053.none()) goto L264051; ({ const Value t264054[] = {p2_104544}; call(t264053, undefined, t264054, uint32_t(1)); }); }); L264051: t264052; });
return undefined;
}
// slips 166900
Value w19934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104685 = c[0]; 
Value l_104686 = (truthy(lengthOf(get(get(self, NM(633), SITE(175293)), NM(1993), SITE(175294)), SITE(175295))) ? get(get(self, NM(633), SITE(175287)), NM(1993), SITE(175288)) : (truthy(get(get(self, NM(217), SITE(175291)), NM(3818), SITE(175292))) ? listed({listed({Value((-9.0)), TX(17199), Value((-num(get(get(self, NM(217), SITE(175289)), NM(3818), SITE(175290)))))})}) : Value(array()))); Value n3_104687 = lengthOf(l_104686, SITE(175296)); double gap3_104688 = Jmin(0.185, ((G.WIDE13_5367 - 0.03) / Jmax(1.0, num(n3_104687)))); Value size2_104689 = ({ const Value t264503[] = {Value(({ double t264505 = (14.0 * Jmin(2.0, num(({ const Value t264504 = get(self, NM(2591), SITE(175297)); truthy(t264504) ? t264504 : Value(1.0); })))); (t264505 / num(get(self, NM(135), SITE(175298)))); })), Value(0.03), Value(0.042)}; call(G.clamp48_5362, undefined, t264503, uint32_t(3)); });
(void)({ const Value t264506 = l_104686; ({ const Value t264507[] = {Value(function(w19935, "", 2, {n3_104687, Value(gap3_104688), p_104685, size2_104689, self}, 2))}; invoke(t264506, NM(21), SITE(175299), t264507, uint32_t(1)); }); });
return undefined;
}
// function 167335
Value w19993(const Call& c) { Globals& G = *now_; (void)c;     Value p3_104964 = c[0]; 
(void)({ const Value t265166 = p3_104964; ({ const Value t265167[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17253), G.INK19_5386, Value(0.001), Value(0.0014)}; invoke(t265166, NM(126), SITE(175725), t265167, uint32_t(8)); }); });
(void)({ const Value t265168 = p3_104964; ({ const Value t265169[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17102), G.INK19_5386, Value(0.0012)}; invoke(t265168, NM(221), SITE(175726), t265169, uint32_t(4)); }); });
(void)({ const Value t265170 = p3_104964; ({ const Value t265171[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17254), Value(0.0)}; invoke(t265170, NM(221), SITE(175727), t265171, uint32_t(3)); }); });
return undefined;
}
// mid4 167404
Value w20002(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104993 = c[0]; 
return Value((num(({ Value t265215 = get(({ Value t265213 = G.ART_1313; element(t265213, get(q2_104993, NM(110), SITE(175748))); }), NM(534), SITE(175749)); add(t265215, get(({ Value t265214 = G.ART_1313; element(t265214, get(q2_104993, NM(110), SITE(175750))); }), NM(532), SITE(175751))); })) / 2.0));
}
// back 167933
Value w20085(const Call& c) { Globals& G = *now_; (void)c;   const Value la_105288 = c.fn->held_()[0]; const Value lb_105289 = c.fn->held_()[1];  Value p_105295 = c[0]; Value w2_105296 = c[1]; Value h4_105297 = c[2]; 
return ({ const Value t265921[] = {p_105295, w2_105296, h4_105297, made(SHAPE(2746), {Value((num(w2_105296) * 0.62)), listed({listed({Value(1.0), Value((num(la_105288) * 0.45))}), listed({Value(2.0), add(add(la_105288, Value(3.6)), Value((Jmin(num(lb_105289), 4.0) * 0.5)))})}), listed({add(la_105288, Value(1.05))})})}; call(G.fore_5434, undefined, t265921, uint32_t(4)); });
}
// function 168299
Value w20145(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105451 = c[0]; 
return ({ const Value t266378[] = {p2_105451, made(SHAPE(1043), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_5422, undefined, t266378, uint32_t(6)); });
}
// function 168578
Value w20189(const Call& c) { (void)c;   const Value draw4_105551 = c.fn->held_()[0];  Value p3_105574 = c[0]; 
return ({ const Value t266788[] = {p3_105574}; call(draw4_105551, undefined, t266788, uint32_t(1)); });
}
// hole4 169192
Value w20261(const Call& c) { (void)c;     Value p_105839 = c[0]; Value a2_105840 = c[1]; Value b_105841 = c[2]; Value fresh4_105842 = c[3]; 
(void)({ const Value t267298 = p_105839; ({ const Value t267299[] = {a2_105840, b_105841, Value(0.05), Value(0.022), (truthy(fresh4_105842) ? TX(234) : TX(17568))}; invoke(t267298, NM(216), SITE(176658), t267299, uint32_t(5)); }); });
if (!truthy(fresh4_105842)) {
(void)({ const Value t267300 = p_105839; ({ const Value t267301[] = {a2_105840, b_105841, Value(0.034), Value(0.013), TX(17569), Value(0.0)}; invoke(t267300, NM(216), SITE(176659), t267301, uint32_t(6)); }); });
} else {
(void)({ const Value t267302 = p_105839; ({ const Value t267303[] = {a2_105840, add(b_105841, Value(0.012)), Value(0.02), TX(1661)}; invoke(t267302, NM(112), SITE(176660), t267303, uint32_t(4)); }); });
}
return undefined;
}
// back 169901
Value w20387(const Call& c) { Globals& G = *now_; (void)c;     Value p_106158 = c[0]; Value w_106159 = c[1]; Value h4_106160 = c[2]; 
(void)({ const Value t268325[] = {p_106158, w_106159, h4_106160, ({ Obj* t268326 = object(5); copyInto(t268326, G.NIGHTFIELD_5505); t268326->put(NM(2298), Value(1.0)); t268326->put(NM(2299), Value(5.2)); t268326->put(NM(2300), Value(0.42)); t268326->put(NM(123), listed({Value(10.0), Value(0.0)})); Value{t268326}; })}; call(G.strip3_5500, undefined, t268325, uint32_t(4)); });
(void)({ const Value t268327 = p_106158; ({ const Value t268328[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(17665), Value(0.0)}; invoke(t268327, NM(126), SITE(177130), t268328, uint32_t(6)); }); });
(void)({ const Value t268329 = p_106158; ({ const Value t268330[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5572), Value(0.05)}; invoke(t268329, NM(255), SITE(177131), t268330, uint32_t(3)); }); });
(void)({ const Value t268331 = p_106158; ({ const Value t268332[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(234), G.INK21_5463, Value(0.03)}; invoke(t268331, NM(126), SITE(177132), t268332, uint32_t(7)); }); });
{ double i_106161 = 0.0;
for (; (i_106161 < 4.0); (i_106161 = (i_106161 + 1.0))) {
(void)({ const Value t268334 = p_106158; ({ const Value t268335[] = {Value(4.42), Value((1.44 - (i_106161 * 0.15))), Value(0.045), ((i_106161 == 3.0) ? TX(17758) : TX(17759)), Value(0.0)}; invoke(t268334, NM(112), SITE(177133), t268335, uint32_t(5)); }); });
} }
return undefined;
}
// over 170007
Value w20407(const Call& c) { (void)c;     Value p_106207 = c[0]; 
(void)({ const Value t268473 = p_106207; ({ const Value t268474[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4480), Value(0.015)}; invoke(t268473, NM(183), SITE(177188), t268474, uint32_t(3)); }); });
(void)({ const Value t268475 = p_106207; ({ const Value t268476[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t268475, NM(314), SITE(177189), t268476, uint32_t(5)); }); });
(void)({ const Value t268477 = p_106207; ({ const Value t268478[] = {Value(1.6), Value(2.36), Value(0.045), TX(16989), Value(0.0)}; invoke(t268477, NM(112), SITE(177190), t268478, uint32_t(5)); }); });
return undefined;
}
// slipOf 170414
Value w20464(const Call& c) { (void)c;     Value p_106376 = c[0]; Value a2_106377 = c[1]; Value b_106378 = c[2]; Value rot_106379 = c[3]; Value f3_106380 = c[4]; 
return ({ const Value t268954 = p_106376; ({ const Value t268955[] = {a2_106377, b_106378, Value(function(w20465, "", 1, {f3_106380}, 2)), rot_106379}; invoke(t268954, NM(431), SITE(177411), t268955, uint32_t(4)); }); });
}
// over 170507
Value w20491(const Call& c) { (void)c;     Value p_106457 = c[0]; 
return ({ const Value t269109 = p_106457; ({ const Value t269110[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t269109, NM(314), SITE(177483), t269110, uint32_t(5)); }); });
}
// function 171307
Value w20656(const Call& c) { Globals& G = *now_; (void)c;   const Value o_106955 = c.fn->held_()[0];  Value c2_106967 = c[0]; Value k_106968 = c[1]; 
const Value t270373 = listOf((truthy(lengthOf(get(o_106955, NM(1046), SITE(178140)), SITE(178141))) ? get(o_106955, NM(1046), SITE(178139)) : listed({Value(0.03), Value(1.6)}))); Value hx7_106969 = element(t270373, 0.0); Value hy2_106970 = element(t270373, 1.0); double X_106971 = ({ double t270375 = (num(hx7_106969) * num(k_106968)); (t270375 * num(({ const Value t270374 = get(o_106955, NM(114), SITE(178142)); truthy(t270374) ? t270374 : Value(1.0); }))); }); double Y_106972 = ((-num(hy2_106970)) * num(k_106968));
(void)({ const Value t270376 = TX(337); set(c2_106967, NM(25), t270376, SITE(178143)); t270376; });
(void)({ const Value t270377 = G.INK21_5463; set(c2_106967, NM(158), t270377, SITE(178144)); t270377; });
(void)({ const double t270378 = Jmax(1.0, (0.012 * num(k_106968))); set(c2_106967, NM(162), Value(t270378), SITE(178145)); t270378; });
(void)({ const Value t270379 = c2_106967; invoke(t270379, NM(159), SITE(178146), nullptr, uint32_t(0)); });
(void)({ const Value t270380 = c2_106967; ({ const Value t270381[] = {Value(X_106971), Value(Y_106972), Value((0.155 * num(k_106968))), Value(0.0), G.TAU86_5462}; invoke(t270380, NM(175), SITE(178147), t270381, uint32_t(5)); }); });
(void)({ const Value t270382 = c2_106967; invoke(t270382, NM(161), SITE(178148), nullptr, uint32_t(0)); });
(void)({ const Value t270383 = c2_106967; invoke(t270383, NM(163), SITE(178149), nullptr, uint32_t(0)); });
(void)({ const Value t270384 = TX(234); set(c2_106967, NM(25), t270384, SITE(178150)); t270384; });
(void)({ const Value t270385 = c2_106967; invoke(t270385, NM(159), SITE(178151), nullptr, uint32_t(0)); });
(void)({ const Value t270386 = c2_106967; ({ const Value t270387[] = {Value((X_106971 + ((equal(get(o_106955, NM(114), SITE(178152)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_106968)))), Value((Y_106972 - (0.05 * num(k_106968)))), Value((0.14 * num(k_106968))), Value((0.085 * num(k_106968))), Value((0.02 * num(k_106968)))}; invoke(t270386, NM(1507), SITE(178153), t270387, uint32_t(5)); }); });
(void)({ const Value t270388 = c2_106967; invoke(t270388, NM(161), SITE(178154), nullptr, uint32_t(0)); });
return undefined;
}
// pics 172050
Value w20757(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271401 = ({ const Value t271399 = get(self, NM(324), SITE(179288)); ({ const Value t271400[] = {TX(18142)}; invoke(t271399, NM(2373), SITE(179289), t271400, uint32_t(1)); }); }); ({ const Value t271402[] = {Value(function(w20758, "", 1, {}, 2))}; invoke(t271401, NM(21), SITE(179290), t271402, uint32_t(1)); }); });
return undefined;
}
// evening 172123
Value w20790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271604 = std::floor((chance() * 1000000000.0)); set(self, NM(106), Value(t271604), SITE(179493)); t271604; });
Value u_107235 = ({ const Value t271605 = self; ({ const Value t271606[] = {TX(3014)}; invoke(t271605, NM(3617), SITE(179494), t271606, uint32_t(1)); }); }); Value l_107236 = get(({ const Value t271607 = self; ({ const Value t271608[] = {TX(3012)}; invoke(t271607, NM(3617), SITE(179495), t271608, uint32_t(1)); }); }), NM(1729), SITE(179496)); Value signed2_107237 = get(({ const Value t271609 = self; ({ const Value t271610[] = {TX(3013)}; invoke(t271609, NM(3617), SITE(179497), t271610, uint32_t(1)); }); }), NM(1729), SITE(179498)); Value own8_107239 = element(get(u_107235, NM(1391), SITE(179499)), 0.0); Value quick2_107240 = ({ Value t271612; t271612 = ({ const Value t271615 = ({ const Value t271613 = signed2_107237; ({ const Value t271614[] = {Value(function(w20792, "", 1, {}, 2))}; invoke(t271613, NM(355), SITE(179500), t271614, uint32_t(1)); }); }); if (t271615.none()) goto L271611; get(t271615, NM(930), SITE(179501)); }); L271611: t271612; }); Value all6_107241 = ({ const Value t271616 = get(get(self, NM(3526), SITE(179502)), NM(270), SITE(179503)); truthy(t271616) ? t271616 : get(get(self, NM(3526), SITE(179504)), NM(1391), SITE(179505)); });
(void)({ const Value t271617 = get(self, NM(4026), SITE(179506)); ({ const Value t271618[] = {made(SHAPE(2881), {G.STARTS_4675, ({ Obj* t271619 = object(2); copyInto(t271619, f20791(own8_107239)); t271619->put(NM(2281), f5112(u_107235, own8_107239)); Value{t271619}; }), ({ const Value t271620 = l_107236; ({ const Value t271621[] = {Value(function(w20793, "", 1, {}, 2))}; invoke(t271620, NM(16), SITE(179507), t271621, uint32_t(1)); }); }), (truthy(quick2_107240) ? f20791(quick2_107240) : made(SHAPE(1043), {Value(9.0), Value(0.0)})), Value(function(w20794, "info", 1, {all6_107241}, 2))})}; invoke(t271617, NM(448), SITE(179508), t271618, uint32_t(1)); }); });
return undefined;
}
// info 172126
Value w20794(const Call& c) { (void)c;   const Value all6_107241 = c.fn->held_()[0];  Value i_107245 = c[0]; 
return ({ const Value t271625 = all6_107241; ({ const Value t271626[] = {Value(function(w20795, "", 1, {i_107245}, 2))}; invoke(t271625, NM(355), SITE(179514), t271626, uint32_t(1)); }); });
}
// function 172146
Value w20807(const Call& c) { Globals& G = *now_; (void)c;     const Value t271775 = listOf(c[0]); Value to_107271 = element(t271775, 0.0); Value a2_107272 = element(t271775, 1.0); Value b_107273 = element(t271775, 2.0); 
return glue({TX(18220), to_107271, TX(18221), ({ const Value t271776[] = {b_107273}; call(G.h3_5539, undefined, t271776, uint32_t(1)); }), TX(16190), ({ const Value t271777[] = {a2_107272}; call(G.h3_5539, undefined, t271777, uint32_t(1)); }), TX(4841)});
}
// box10 172231
Value w20844(const Call& c) { (void)c;   const Value on13_107359 = c.fn->held_()[0];  Value x_107363 = c[0]; const Value t272031 = listOf(c[1]); Value y_107364 = element(t272031, 0.0); Value hh_107365 = element(t272031, 1.0); Value id_107366 = c[2]; Value t_107367 = c[3]; 
return glue({TX(4876), x_107363, TX(4877), y_107364, TX(18297), hh_107365, TX(18298), (truthy(({ const Value t272039 = on13_107359; ({ const Value t272040[] = {id_107366}; invoke(t272039, NM(277), SITE(179914), t272040, uint32_t(1)); }); })) ? TX(2415) : (truthy(({ const Value t272038 = ({ const Value t272034 = ({ const Value t272032 = on13_107359; ({ const Value t272033[] = {TX(2489)}; invoke(t272032, NM(277), SITE(179912), t272033, uint32_t(1)); }); }); !truthy(t272034) ? t272034 : Value(equal(id_107366, TX(572))); }); truthy(t272038) ? t272038 : ({ const Value t272037 = ({ const Value t272035 = on13_107359; ({ const Value t272036[] = {TX(5767)}; invoke(t272035, NM(277), SITE(179913), t272036, uint32_t(1)); }); }); !truthy(t272037) ? t272037 : Value(equal(id_107366, TX(2386))); }); })) ? TX(3235) : TX(2))), TX(4880), (truthy(t_107367) ? glue({TX(18299), add(x_107363, Value(15.0)), TX(4877), add(add(y_107364, Value((num(hh_107365) / 2.0))), Value(3.0)), TX(4840), (truthy(({ const Value t272041 = on13_107359; ({ const Value t272042[] = {id_107366}; invoke(t272041, NM(277), SITE(179915), t272042, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(4798), t_107367, TX(18300)}) : TX(2))});
}
// nosNow 173226
Value w20977(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273040 = call(G.nosOn_5633, undefined, nullptr, uint32_t(0)); !truthy(t273040) ? t273040 : Value(less(get(G.S36_5579, NM(1865), SITE(180883)), Value(0.5), 1)); });
}
// atLine 173838
Value w21085(const Call& c) { Globals& G = *now_; (void)c;     Value e_107689 = c[0]; 
Value r_107690 = (((equal(get(G.S36_5579, NM(322), SITE(181364)), TX(2787)) || equal(get(G.S36_5579, NM(322), SITE(181365)), TX(38))) && !truthy(({ const Value t273528 = e_107689; ({ const Value t273529[] = {TX(18485)}; invoke(t273528, NM(3549), SITE(181366), t273529, uint32_t(1)); }); }))) ? ({ const Value t273527 = ({ const Value t273526[] = {TX(4753)}; call(G.__5552, undefined, t273526, uint32_t(1)); }); invoke(t273527, NM(11), SITE(181363), nullptr, uint32_t(0)); }) : null);
(void)({ Value t273533 = get(e_107689, NM(22), SITE(181370)); ({ const Value t273532 = ({ const Value t273530 = get(get(e_107689, NM(22), SITE(181367)), NM(4055), SITE(181368)); ({ const Value t273531[] = {regex(TX(18486), "g"), TX(2)}; invoke(t273530, NM(1536), SITE(181369), t273531, uint32_t(2)); }); }); set(t273533, NM(4055), t273532, SITE(181371)); t273532; }); });
if (truthy(({ Value t273535; t273535 = ({ const Value t273536 = r_107690; if (t273536.none()) goto L273534; get(t273536, NM(27), SITE(181372)); }); L273534: t273535; }))) {
{
(void)({ Value t273539 = get(e_107689, NM(22), SITE(181375)); ({ const Value t273538 = add(Value(Jround(num(({ Value t273537 = get(r_107690, NM(12), SITE(181373)); add(t273537, Value((num(get(r_107690, NM(27), SITE(181374))) / 2.0))); })))), TX(8)); set(t273539, NM(12), t273538, SITE(181376)); t273538; }); });
(void)({ const Value t273540 = TX(1442); set(get(e_107689, NM(22), SITE(181377)), NM(13), t273540, SITE(181378)); t273540; });
(void)({ Value t273543 = get(e_107689, NM(22), SITE(181381)); ({ const Value t273542 = add(Value(Jround((({ Value t273541 = global(NM(10), SITE(181379)); (num(t273541) - num(get(r_107690, NM(1869), SITE(181380)))); }) + 1.0))), TX(8)); set(t273543, NM(1869), t273542, SITE(181382)); t273542; }); });
}
}
return undefined;
}
// main 174125
Value w21128(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.S36_5579, NM(1783), SITE(181581))) ? TX(2) : glue({(truthy(({ const Value t273719 = ({ Value t273717; t273717 = get(({ const Value t273718 = get(G.tour_5823, NM(119), SITE(181573)); if (t273718.none()) goto L273716; get(t273718, NM(78), SITE(181574)); }), NM(848), SITE(181575)); L273716: t273717; }); !truthy(t273719) ? t273719 : Value(equal(get(G.S36_5579, NM(1019), SITE(181576)), TX(2787))); })) ? TX(18540) : TX(2)), ({ const Value t273720[] = {TX(18541), TX(18542), G.SKIES2_4527, get(get(G.tour_5823, NM(179), SITE(181577)), NM(410), SITE(181578)), TX(18543)}; call(G.ask_5786, undefined, t273720, uint32_t(5)); }), ({ const Value t273721[] = {TX(18544), TX(18545), G.HOURS2_4525, get(get(G.tour_5823, NM(179), SITE(181579)), NM(102), SITE(181580))}; call(G.ask_5786, undefined, t273721, uint32_t(4)); })})), ({ const Value t273722[] = {TX(2974), TX(16130), ({ const Value t273723 = G.LEVELS3_4006; ({ const Value t273724[] = {Value(function(w21129, "", 1, {}, 2))}; invoke(t273723, NM(16), SITE(181582), t273724, uint32_t(1)); }); }), get(G.S36_5579, NM(422), SITE(181583)), get(({ Value t273725 = G.LEVELS3_4006; element(t273725, get(G.S36_5579, NM(422), SITE(181584))); }), NM(48), SITE(181585))}; call(G.ask_5786, undefined, t273722, uint32_t(5)); }), ({ const Value t273726[] = {TX(18546), TX(18547), (equal(get(G.S36_5579, NM(1019), SITE(181586)), TX(38)) ? listed({listed({Value(1.0), TX(4846)}), listed({Value(2.0), TX(4847)})}) : listed({TX(4849), TX(4846), TX(4847)})), call(G.boxNow_5651, undefined, nullptr, uint32_t(0))}; call(G.ask_5786, undefined, t273726, uint32_t(4)); }), (truthy(call(G.boxNow_5651, undefined, nullptr, uint32_t(0))) ? TX(2) : ({ const Value t273727[] = {TX(18548), TX(18549), listed({TX(18550), TX(18551), TX(18552)}), get(get(G.S36_5579, NM(2327), SITE(181587)), NM(1372), SITE(181588))}; call(G.ask_5786, undefined, t273727, uint32_t(4)); })), ({ const Value t273728[] = {TX(994), TX(18487), call(G.ears3_5745, undefined, nullptr, uint32_t(0)), get(G.S36_5579, NM(726), SITE(181589))}; call(G.ask_5786, undefined, t273728, uint32_t(4)); }), ({ const Value t273729[] = {TX(4988), TX(18553), get(G.S36_5579, NM(2330), SITE(181590)), Value(1.4)}; call(G.slide3_5790, undefined, t273729, uint32_t(4)); }), (truthy(get(G.S36_5579, NM(1783), SITE(181595))) ? TX(2) : ({ Value t273732 = ({ const Value t273730[] = {TX(18554), TX(18555), G.DENSITY_5811, get(get(G.tour_5823, NM(179), SITE(181591)), NM(586), SITE(181592))}; call(G.ask_5786, undefined, t273730, uint32_t(4)); }); add(t273732, ({ const Value t273731[] = {TX(18556), TX(18557), G.LANDS5_4522, get(get(G.tour_5823, NM(179), SITE(181593)), NM(78), SITE(181594))}; call(G.ask_5786, undefined, t273731, uint32_t(4)); })); })), ({ const Value t273733[] = {TX(18558)}; call(G.distance_5787, undefined, t273733, uint32_t(1)); }), ({ const Value t273734[] = {TX(18559), TX(18560), listed({TX(18561), TX(18562), TX(18563)}), get(get(G.S36_5579, NM(1034), SITE(181596)), NM(865), SITE(181597))}; call(G.ask_5786, undefined, t273734, uint32_t(4)); }), call(G.onScreen_5802, undefined, nullptr, uint32_t(0))});
}
// function 174885
Value w21316(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274695[] = {Value(true)}; call(G.horn2_5694, undefined, t274695, uint32_t(1)); });
}
// function 175079
Value w21348(const Call& c) { Globals& G = *now_; (void)c;     Value v_107953 = c[0]; Value ix_107954 = c[1]; Value nr_107955 = c[2]; 
if ((Jmod(num(nr_107955), 2.0) == 0.0)) {
(void)({ const Value t274772 = G.traces_5568; ({ const Value t274773[] = {v_107953, ix_107954, Value(equal(get(G.S36_5579, NM(1019), SITE(182498)), TX(2201)))}; invoke(t274772, NM(2), SITE(182499), t274773, uint32_t(3)); }); });
}
Value t_107956 = element(v_107953, get(ix_107954, NM(122), SITE(182500))); Value k_107957 = element(v_107953, get(ix_107954, NM(1829), SITE(182501))); double goal_107958 = (less(get(G.U_21, NM(135), SITE(182502)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_107956, get(G.trip2_5860, NM(122), SITE(182503)), 0)) {
(void)({ const double t274774 = 0.0; set(G.trip2_5860, NM(1138), Value(t274774), SITE(182504)); t274774; });
}
if (less(k_107957, Value(1.0), 0)) {
{
(void)({ const double t274775 = 0.0; set(G.trip2_5860, NM(1138), Value(t274775), SITE(182505)); t274775; });
(void)({ const double t274776 = 0.0; set(G.trip2_5860, NM(13), Value(t274776), SITE(182506)); t274776; });
}
} else {
{
if (!truthy(get(G.trip2_5860, NM(1138), SITE(182507)))) {
{
(void)({ const Value t274777 = t_107956; set(G.trip2_5860, NM(1138), t274777, SITE(182508)); t274777; });
(void)({ const Value t274778 = null; set(G.trip2_5860, NM(939), t274778, SITE(182509)); t274778; });
}
}
if ((looseEqual(get(G.trip2_5860, NM(939), SITE(182510)), null) && less(k_107957, Value(goal_107958), 3))) {
(void)({ Value t274784 = G.trip2_5860; ({ const double t274783 = ({ Value t274782 = (less(get(G.trip2_5860, NM(135), SITE(182515)), Value(goal_107958), 0) ? ({ Value t274781 = get(G.trip2_5860, NM(122), SITE(182511)); add(t274781, Value(({ double t274780 = ({ double t274779 = (num(t_107956) - num(get(G.trip2_5860, NM(122), SITE(182512)))); (t274779 * (goal_107958 - num(get(G.trip2_5860, NM(135), SITE(182513))))); }); (t274780 / Jmax(0.001, (num(k_107957) - num(get(G.trip2_5860, NM(135), SITE(182514)))))); }))); }) : t_107956); (num(t274782) - num(get(G.trip2_5860, NM(1138), SITE(182516)))); }); set(t274784, NM(939), Value(t274783), SITE(182517)); t274783; }); });
}
(void)({ Value t274786 = G.trip2_5860; ({ const double t274785 = Jmax(num(get(G.trip2_5860, NM(13), SITE(182518))), num(k_107957)); set(t274786, NM(13), Value(t274785), SITE(182519)); t274785; }); });
}
}
(void)({ const Value t274787 = t_107956; set(G.trip2_5860, NM(122), t274787, SITE(182520)); t274787; });
(void)({ const Value t274788 = k_107957; set(G.trip2_5860, NM(135), t274788, SITE(182521)); t274788; });
return undefined;
}
// wake5 175771
Value w21378(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_5883) {
{
(void)(G.on12_5883 = true);
(void)({ const Value t274931[] = {G.go3_5889, Value(0.0)}; call(global(NM(1030), SITE(182711)), undefined, t274931, uint32_t(2)); });
}
}
return undefined;
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)w207, "germanyview.js:120 function"},
{(const void*)f250, "alpsview.js:168 fronts"}, {(const void*)w250, "alpsview.js:168 fronts"},
{(const void*)f377, "road.js:34 levelOf2"},
{(const void*)f404, "road.js:162 chapter2"},
{(const void*)w532, "figure.js:156 function"},
{(const void*)w579, "figure.js:208 bag"},
{(const void*)w583, "figure.js:209 ext"},
{(const void*)w616, "figure.js:212 knife"},
{(const void*)w626, "figure.js:213 trumpet"},
{(const void*)w674, "fauna.js:189 function"},
{(const void*)f782, "stationroom.js:83 empty"},
{(const void*)f832, "roadstop.js:63 pumps"},
{(const void*)f841, "restplace.js:20 far7"}, {(const void*)w841, "restplace.js:20 far7"},
{(const void*)f876, "restplace.js:54 restCard"},
{(const void*)w969, "stationlocal.js:92 function"},
{(const void*)w991, "stationlocal.js:109 function"},
{(const void*)g1024, "stationlocal.js:124 function"}, {(const void*)w1024, "stationlocal.js:124 function"},
{(const void*)g1082, "stationlocal.js:161 function"}, {(const void*)w1082, "stationlocal.js:161 function"},
{(const void*)w1098, "stationwild.js:12 function"},
{(const void*)w1127, "stationwild.js:24 function"},
{(const void*)w1128, "stationwild.js:24 function"},
{(const void*)w1137, "stationwild.js:30 function"},
{(const void*)w1149, "stationwild.js:33 function"},
{(const void*)w1169, "stationwild.js:42 function"},
{(const void*)w1175, "stationwild.js:47 function"},
{(const void*)g1286, "stationrest.js:61 function"}, {(const void*)w1286, "stationrest.js:61 function"},
{(const void*)g1305, "stationrest.js:69 function"}, {(const void*)w1305, "stationrest.js:69 function"},
{(const void*)g1340, "stationmoonrest.js:30 function"}, {(const void*)w1340, "stationmoonrest.js:30 function"},
{(const void*)f1392, "stationmoon.js:11 B12"},
{(const void*)f1473, "stationway.js:30 at14"},
{(const void*)f1474, "stationway.js:33 bodies2"},
{(const void*)f1537, "bodylight.js:18 make6"}, {(const void*)w1537, "bodylight.js:18 make6"},
{(const void*)f1635, "carart.js:1354 pen7"},
{(const void*)f1720, "clouds.js:53 recipe"},
{(const void*)f1860, "roadpaint.js:45 dirt"},
{(const void*)f1904, "roadpaint.js:81 in1"},
{(const void*)f1985, "roadview.js:236 rainbow"},
{(const void*)f2008, "roadview.js:347 base_"},
{(const void*)f2012, "roadview.js:354 face5"},
{(const void*)f2029, "roadview.js:380 r"},
{(const void*)f2475, "nevadaland.js:67 groves"},
{(const void*)w2497, "nevadaland.js:119 function"},
{(const void*)w2557, "nevadacity.js:126 function"},
{(const void*)f2783, "asiaplaces.js:41 b"},
{(const void*)f2830, "asiaplaces.js:139 r"}, {(const void*)w2830, "asiaplaces.js:139 r"},
{(const void*)f2949, "floridaplaces.js:61 stream3"},
{(const void*)w2975, "floridaplaces.js:118 function"},
{(const void*)w3003, "moonlock.js:42 has"},
{(const void*)f3055, "mooncity.js:45 frame"},
{(const void*)f3058, "mooncity.js:48 sunLamps"},
{(const void*)f3275, "moonlockview.js:86 section"},
{(const void*)f3333, "dreamview.js:39 el2"},
{(const void*)f3371, "dreamview.js:175 door4"},
{(const void*)f3380, "japankit.js:128 at14"},
{(const void*)w3381, "japankit.js:130 function"},
{(const void*)f3394, "japankit.js:158 wob"},
{(const void*)w3527, "japantokyo.js:222 function"},
{(const void*)w3577, "japansights.js:43 function"},
{(const void*)f3645, "stamps.js:62 bounds"},
{(const void*)f3649, "stamps.js:71 leaf4"},
{(const void*)f3682, "coarse.js:75 sh3"},
{(const void*)f3688, "coarse.js:81 box10"},
{(const void*)f3740, "borewall.js:11 wx"},
{(const void*)f3814, "fans.js:63 sheet2"},
{(const void*)w3957, "form3.js:106 function"},
{(const void*)f3959, "form3.js:107 U2"}, {(const void*)w3959, "form3.js:107 U2"},
{(const void*)w4004, "form3.js:122 function"},
{(const void*)f4020, "form3.js:129 r4"},
{(const void*)f4144, "storypeople.js:36 Y"},
{(const void*)w4177, "meet.js:44 function"},
{(const void*)w4276, "cliffs.js:8 function"},
{(const void*)f4306, "wetland.js:20 r"},
{(const void*)f4471, "solid.js:77 of3"},
{(const void*)w4538, "solid.js:145 top"},
{(const void*)f4586, "traffic.js:331 doors3"},
{(const void*)f4622, "eight.js:7 run9"},
{(const void*)f4715, "scene.js:239 prop"},
{(const void*)w4787, "radio.js:23 function"},
{(const void*)w4849, "builder.js:127 function"},
{(const void*)f4860, "builder.js:14 open11"},
{(const void*)f4936, "story.js:564 week2"}, {(const void*)w4936, "story.js:564 week2"},
{(const void*)f5145, "career.js:847 finishLadder"},
{(const void*)w5253, "shoprudy.js:31 function"},
{(const void*)w5373, "shopollie.js:65 function"},
{(const void*)f5421, "shopollie.js:139 box9"},
{(const void*)w5438, "shopdrive.js:31 function"},
{(const void*)f5562, "shopshed.js:29 blanket"},
{(const void*)w5608, "shopshed.js:173 function"},
{(const void*)f5624, "shopshed.js:198 x"},
{(const void*)f5658, "shopshed.js:236 loses"}, {(const void*)w5658, "shopshed.js:236 loses"},
{(const void*)w5662, "shopshed.js:238 at"},
{(const void*)w5735, "shoppaint.js:12 at"},
{(const void*)w6047, "main.js:212 function"},
{(const void*)f6077, "main.js:516 padSet"},
{(const void*)f6087, "main.js:620 wander"},
{(const void*)w6114, "clocks.js:1 small"},
{(const void*)f6215, "draw.js:202 pos"},
{(const void*)w6417, "dials2.js:401 function"},
{(const void*)w6455, "dials.js:37 gone"},
{(const void*)w6500, "dials.js:118 labels"},
{(const void*)w6585, "dials.js:288 up"},
{(const void*)w6646, "dials.js:404 back"},
{(const void*)w6653, "dials.js:408 function"},
{(const void*)w6681, "dials.js:433 X"},
{(const void*)w6765, "clocks.js:21 v"},
{(const void*)f6793, "clocks.js:112 a2"},
{(const void*)w6851, "clocks.js:261 function"},
{(const void*)w6852, "clocks.js:261 function"},
{(const void*)w6927, "report.js:47 function"},
{(const void*)w6940, "ready.js:15 off"},
{(const void*)w6973, "roadshape.js:83 trackZ"},
{(const void*)w6974, "roadshape.js:84 tracksOf"},
{(const void*)w7074, "mould.js:13 still2"},
{(const void*)w7185, "germanyview.js:92 function"},
{(const void*)w7251, "germanydom.js:45 has"},
{(const void*)w7263, "germanydom.js:61 domview"},
{(const void*)f7397, "germanysights.js:6 side7"},
{(const void*)w7450, "germanysights.js:112 boathouses"},
{(const void*)w7459, "germanysights.js:131 interchange"},
{(const void*)w7461, "germanysights.js:133 logistics"},
{(const void*)w7477, "germanysights.js:172 function"},
{(const void*)w7480, "germanysights.js:180 function"},
{(const void*)f7505, "germanyland.js:37 W8"},
{(const void*)w7555, "germanyland.js:166 inPit"},
{(const void*)w7603, "germanylittles.js:24 coaltub"},
{(const void*)w7608, "germanylittles.js:36 bikes"},
{(const void*)w7681, "road.js:7 dice2"},
{(const void*)w7719, "roadcars.js:68 rvtow"},
{(const void*)w7722, "roadcars.js:81 box"},
{(const void*)w7766, "roaddrivers.js:81 at"},
{(const void*)w7806, "roadfast.js:77 function"},
{(const void*)w7884, "roadroom.js:21 lag"},
{(const void*)w7959, "roadround.js:7 constructor"},
{(const void*)w8102, "figure.js:78 punch"},
{(const void*)w8153, "figure.js:130 creep"},
{(const void*)w8249, "roadside.js:59 up"},
{(const void*)f8387, "roadstop.js:157 try_"},
{(const void*)g8416, "stationlocal.js:5 function"}, {(const void*)w8416, "stationlocal.js:5 function"},
{(const void*)w8476, "stationplays.js:14 bark"},
{(const void*)w8758, "stationlife.js:252 packets"},
{(const void*)w8925, "paint.js:106 darkRed"},
{(const void*)w9044, "shopthings.js:1 clutch"},
{(const void*)f9136, "roadage.js:90 far7"}, {(const void*)w9136, "roadage.js:90 far7"},
{(const void*)w9139, "roadage.js:91 throwN"},
{(const void*)w9168, "roadage.js:137 function"},
{(const void*)w9213, "cloudpaint.js:117 function"},
{(const void*)w9216, "cloudpaint.js:123 sc"},
{(const void*)f9320, "weather.js:171 edge5"},
{(const void*)w9376, "wild.js:88 function"},
{(const void*)w9596, "shopwrecks.js:9 spud"},
{(const void*)w9740, "roadview.js:55 dyke"},
{(const void*)f9752, "roadview.js:87 seen2"},
{(const void*)w9771, "roadview.js:116 scrub"},
{(const void*)f9773, "roadview.js:118 arm3"},
{(const void*)w9785, "roadview.js:126 function"},
{(const void*)w9822, "alpssights.js:42 watercastle"},
{(const void*)w9838, "alpssights.js:65 function"},
{(const void*)w9886, "alpsvillage.js:18 y"},
{(const void*)w9940, "alpsland.js:22 function"},
{(const void*)w10079, "tow.js:4 P23"},
{(const void*)w10100, "nevadaview.js:20 neonText"},
{(const void*)w10210, "nevadaview.js:277 locals"},
{(const void*)w10410, "nevadasights.js:47 natbridge"},
{(const void*)f10503, "nevadasights.js:155 bale"},
{(const void*)f10707, "nevadacity.js:78 big3"},
{(const void*)w10716, "nevadacity.js:95 function"},
{(const void*)w10733, "nevadacity.js:146 function"},
{(const void*)w10748, "nevada.js:52 species"},
{(const void*)w10869, "africalittles.js:46 lions"},
{(const void*)w10882, "africalittles.js:54 hipponight"},
{(const void*)w10978, "africaview.js:45 sheepfold"},
{(const void*)w10993, "africaview.js:59 pitch"},
{(const void*)w11008, "africaview.js:70 function"},
{(const void*)w11089, "africamarket.js:25 function"},
{(const void*)w11103, "africamarket.js:35 function"},
{(const void*)w11108, "africamarket.js:40 spices"},
{(const void*)w11129, "africamarket.js:82 loading"},
{(const void*)w11228, "asiaview.js:281 squid"},
{(const void*)w11234, "asiaview.js:289 bigmarket"},
{(const void*)w11289, "asiaview.js:409 function"},
{(const void*)w11328, "asiaplaces.js:151 function"},
{(const void*)w11507, "africaplaces.js:190 function"},
{(const void*)w11542, "africa.js:8 function"},
{(const void*)w11639, "asiabazaar.js:32 poultry"},
{(const void*)w11885, "floridaview.js:271 gatoreyes"},
{(const void*)w12147, "florida.js:21 function"},
{(const void*)w12159, "florida.js:46 function"},
{(const void*)w12213, "moonlock.js:28 function"},
{(const void*)w12334, "moontown.js:57 goal"},
{(const void*)w12407, "mooncity.js:15 top"},
{(const void*)w12499, "moonlockview.js:35 sum2"},
{(const void*)w12592, "dreamview.js:10 turn2"},
{(const void*)w12609, "dreamview.js:105 lander"},
{(const void*)w12610, "dreamview.js:105 r"},
{(const void*)w12671, "dream.js:21 species"},
{(const void*)w12681, "japankit.js:15 sakura"},
{(const void*)w12832, "japansights.js:8 crowd"},
{(const void*)w12967, "japanlittles.js:58 stonelantern"},
{(const void*)w12971, "japanlittles.js:60 function"},
{(const void*)w12976, "japanlittles.js:64 routesign"},
{(const void*)w13004, "japanlittles.js:90 function"},
{(const void*)w13132, "japan.js:90 species"},
{(const void*)f13225, "rails.js:19 wet7"},
{(const void*)w13272, "borewall.js:4 mixc7"},
{(const void*)w13293, "sites.js:27 box"},
{(const void*)w13297, "sites.js:33 gable"},
{(const void*)w13408, "sites.js:189 build"},
{(const void*)w13421, "sites.js:225 function"},
{(const void*)w13460, "stop.js:7 bay3"},
{(const void*)f13769, "moon.js:224 quad2"},
{(const void*)w13825, "houses.js:4 function"},
{(const void*)w13846, "meet.js:1 clocks"},
{(const void*)w14062, "scene.js:147 function"},
{(const void*)w14069, "scene.js:153 structures"},
{(const void*)w14325, "traffic.js:38 pipe2"},
{(const void*)w14366, "traffic.js:138 over"},
{(const void*)w14419, "traffic.js:250 nose"},
{(const void*)w14421, "traffic.js:253 function"},
{(const void*)w14630, "traffic.js:609 nose"},
{(const void*)w14752, "eight.js:535 front"},
{(const void*)f15086, "cars3.js:382 q2"},
{(const void*)w15121, "cars2.js:228 front"},
{(const void*)w15141, "groupc.js:3 screws"},
{(const void*)w15194, "hoods.js:44 draw"},
{(const void*)w15217, "hoods.js:79 draw"},
{(const void*)w15231, "hoods.js:93 draw"},
{(const void*)w15254, "out.js:6 dot2"},
{(const void*)w15322, "maker.js:18 air"},
{(const void*)f15323, "maker.js:18 air"}, {(const void*)w15323, "maker.js:18 air"},
{(const void*)w15339, "mirror.js:7 warm12"},
{(const void*)w15348, "mirror.js:19 car"},
{(const void*)w15354, "mirror.js:24 end"},
{(const void*)w15370, "rules.js:45 footOf"},
{(const void*)w15398, "moonview.js:5 sh2"},
{(const void*)w15419, "moonview.js:51 function"},
{(const void*)f15450, "folk.js:16 P14"},
{(const void*)w15524, "fall.js:36 function"},
{(const void*)f15566, "view.js:18 P14"},
{(const void*)w15716, "street.js:17 door"},
{(const void*)w15731, "eight.js:30 door"},
{(const void*)w15802, "cab.js:26 health"},
{(const void*)w15812, "cab.js:42 constructor"},
{(const void*)w15860, "heat.js:3 ease8"},
{(const void*)w15871, "scene.js:15 clamp18"},
{(const void*)w15915, "scene.js:149 pickup"},
{(const void*)w16035, "scene.js:610 cheer"},
{(const void*)w16094, "crash.js:102 sparks"},
{(const void*)w16146, "strip.js:4 speaks"},
{(const void*)w16154, "strip.js:16 skip"},
{(const void*)w16169, "strip.js:39 draw"},
{(const void*)w16260, "garage.js:46 function"},
{(const void*)w16362, "crowd.js:231 function"},
{(const void*)w16373, "crowd.js:249 drop"},
{(const void*)w16407, "crowd.js:310 function"},
{(const void*)w16435, "surroundlife.js:30 function"},
{(const void*)w16497, "surroundlife.js:95 function"},
{(const void*)w16572, "surroundlife.js:174 function"},
{(const void*)w16575, "surroundlife.js:177 function"},
{(const void*)w16602, "surroundlife.js:200 function"},
{(const void*)w16604, "surroundlife.js:202 function"},
{(const void*)w16607, "surroundlife.js:206 function"},
{(const void*)w16661, "surround.js:57 function"},
{(const void*)w16669, "surround.js:65 function"},
{(const void*)w16713, "surround.js:112 function"},
{(const void*)w16719, "surround.js:118 function"},
{(const void*)w16872, "station.js:37 warm"},
{(const void*)w16922, "station.js:142 function"},
{(const void*)w16931, "station.js:153 function"},
{(const void*)w17038, "announcer.js:64 function"},
{(const void*)w17076, "announcer.js:95 function"},
{(const void*)w17082, "announcer.js:103 function"},
{(const void*)w17138, "stage.js:75 function"},
{(const void*)w17172, "stage.js:146 function"},
{(const void*)w17223, "venue.js:71 slow"},
{(const void*)w17235, "venue.js:99 floor"},
{(const void*)f17245, "venue.js:108 day17"},
{(const void*)w17304, "venue.js:174 bk"},
{(const void*)w17413, "tour.js:131 function"},
{(const void*)w17429, "tour.js:181 floor"},
{(const void*)w17449, "tour.js:219 function"},
{(const void*)w17497, "pad.js:33 axis"},
{(const void*)w17529, "rumble.js:38 send"},
{(const void*)w17579, "story.js:96 none"},
{(const void*)w17584, "story.js:107 then"},
{(const void*)w17598, "story.js:128 lines"},
{(const void*)w17655, "story.js:240 tease"},
{(const void*)w17783, "story.js:442 log"},
{(const void*)w17797, "story.js:483 function"},
{(const void*)w17803, "story.js:490 function"},
{(const void*)w17866, "career.js:166 edgeOf3"},
{(const void*)w17892, "career.js:213 forNew"},
{(const void*)w17917, "career.js:246 ready6"},
{(const void*)w18109, "career.js:556 function"},
{(const void*)w18146, "career.js:591 function"},
{(const void*)w18193, "career.js:645 hopeless"},
{(const void*)w18337, "career.js:1011 function"},
{(const void*)w18556, "shopcar.js:40 function"},
{(const void*)w18634, "shopollie.js:1 rest"},
{(const void*)w18991, "shophome.js:133 function"},
{(const void*)w18999, "shophome.js:135 function"},
{(const void*)w19115, "shopshed.js:111 play"},
{(const void*)w19177, "shopacts.js:167 onlooker"},
{(const void*)w19188, "shopacts.js:170 gearbox"},
{(const void*)w19373, "shopsound.js:30 function"},
{(const void*)w19396, "shopsound.js:57 tick"},
{(const void*)w19400, "shopsound.js:67 silence"},
{(const void*)f19498, "shop.js:111 at14"}, {(const void*)w19498, "shop.js:111 at14"},
{(const void*)w19547, "shopview.js:44 function"},
{(const void*)w19561, "shopdeal.js:17 pipe5"},
{(const void*)w19770, "firstevening.js:7 st2"},
{(const void*)w19800, "firstevening.js:57 function"},
{(const void*)w19881, "firstevening.js:186 function"},
{(const void*)w19934, "tin.js:95 slips"},
{(const void*)w19993, "lastweek.js:87 function"},
{(const void*)w20002, "weekcard.js:27 mid4"},
{(const void*)w20085, "weekcard.js:113 back"},
{(const void*)w20145, "weekcard.js:150 function"},
{(const void*)w20189, "weekcard.js:182 function"},
{(const void*)w20261, "storyart.js:39 hole4"},
{(const void*)w20387, "storyart.js:122 back"},
{(const void*)w20407, "storyart.js:131 over"},
{(const void*)w20464, "storyart.js:167 slipOf"},
{(const void*)w20491, "storyart.js:180 over"},
{(const void*)w20656, "storyart.js:259 function"},
{(const void*)w20757, "careerview.js:136 pics"},
{(const void*)w20790, "careerview.js:169 evening"},
{(const void*)w20794, "careerview.js:171 info"},
{(const void*)w20807, "careerview.js:186 function"},
{(const void*)w20844, "careerview.js:228 box10"},
{(const void*)w20977, "main.js:216 nosNow"},
{(const void*)w21085, "main.js:304 atLine"},
{(const void*)w21128, "main.js:359 main"},
{(const void*)w21316, "main.js:500 function"},
{(const void*)w21348, "main.js:531 function"},
{(const void*)w21378, "makerwork.js:4 wake5"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
