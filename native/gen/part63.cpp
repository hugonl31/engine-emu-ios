#include "game.hpp"
// poolsIn 7353
Value f32(Value w_6395, double a2_6396, Value b_6397) { Globals& G = *now_; 
Value out7_6398 = Value(array()); double G14_6399 = 11.0;
if (truthy(({ const bool t278 = equal(get(get(w_6395, NM(62), SITE(219)), NM(1), SITE(220)), TX(40)); t278 ? Value(t278) : get(w_6395, NM(63), SITE(221)); }))) {
return out7_6398;
}
{ Box* i_6400 = box(Value(std::floor((a2_6396 / G14_6399))));
for (bool t279 = false;; t279 = true) { if (t279) { i_6400 = box(i_6400->v); (i_6400->v = Value((num(i_6400->v) + 1.0)));
 } if (!({ Value t280 = i_6400->v; less(t280, Value(std::ceil((num(b_6397) / G14_6399))), 2); })) break;
{
double X_6401 = (num(i_6400->v) * G14_6399); Value c2_6402 = ({ const Value t281 = w_6395; ({ const Value t282[] = {Value(X_6401)}; invoke(t281, NM(64), SITE(222), t282, uint32_t(1)); }); });
if ((!truthy(({ Value t284; t284 = ({ const Value t285 = get(c2_6402, NM(65), SITE(223)); if (t285.none()) goto L283; get(t285, NM(66), SITE(224)); }); L283: t284; })) || (X_6401 < 0.0))) {
continue;
}
Value T4_6403 = ({ const Value t286[] = {c2_6402}; call(G.townOf_213, undefined, t286, uint32_t(1)); });
if (truthy(({ const Value t287 = T4_6403; !truthy(t287) ? t287 : Value((less(Value(X_6401), add(get(T4_6403, NM(81), SITE(225)), Value(8.0)), 0) || (X_6401 > (num(get(T4_6403, NM(82), SITE(226))) - 8.0)))); }))) {
continue;
}
Value g_6404 = ({ const Value t288[] = {w_6395, Value(X_6401)}; call(G.glowOf_209, undefined, t288, uint32_t(2)); }); Value S37_6405 = ({ const Value t289 = w_6395; ({ const Value t290[] = {Value(X_6401)}; invoke(t289, NM(87), SITE(227), t290, uint32_t(1)); }); });
for (Walk t291(listed({Value((-1.0)), Value(1.0)})); t291.next();) { Value side7_6406 = t291.now();
{

if (({ Value t292 = f33(0.0, w_6395, side7_6406, i_6400); less(t292, Value((0.35 + (0.6 * num(g_6404)))), 1); })) {
continue;
}
double kerb2_6408 = (less(side7_6406, Value(0.0), 0) ? (num(({ const Value t293[] = {S37_6405}; call(G.farOf_43, undefined, t293, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t294[] = {S37_6405}; call(G.nearOf_42, undefined, t294, uint32_t(1)); }))));
(void)({ const Value t295 = out7_6398; ({ const Value t296[] = {made(SHAPE(7), {Value((X_6401 + ((G14_6399 * (num(f33(1.0, w_6395, side7_6406, i_6400)) - 0.5)) * 0.7))), Value((num(side7_6406) * ((kerb2_6408 + 5.2) + (2.6 * num(f33(2.0, w_6395, side7_6406, i_6400)))))), Value((6.0 + (5.0 * num(f33(3.0, w_6395, side7_6406, i_6400))))), Value((5.4 + (3.0 * num(f33(4.0, w_6395, side7_6406, i_6400))))), ((less(g_6404, Value(1.0), 3) && less(f33(5.0, w_6395, side7_6406, i_6400), Value(0.55), 0)) ? ({ Value t297 = G.NEON_214; element(t297, double(i32((num(f33(6.0, w_6395, side7_6406, i_6400)) * 6.0)) | i32(0.0))); }) : ({ Value t298 = G.WARM2_215; element(t298, double(i32((num(f33(6.0, w_6395, side7_6406, i_6400)) * 3.0)) | i32(0.0))); })), Value(({ double t299 = (0.3 + (0.3 * num(f33(7.0, w_6395, side7_6406, i_6400)))); (t299 * (0.4 + (0.6 * num(g_6404)))); }))})}; invoke(t295, NM(5), SITE(228), t296, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_6400->v), 2.0) == 0.0)) {
(void)({ const Value t300 = out7_6398; ({ const Value t301[] = {made(SHAPE(7), {Value(X_6401), Value(((({ Value t304 = ({ const Value t302[] = {S37_6405}; call(G.nearOf_42, undefined, t302, uint32_t(1)); }); (num(t304) - num(({ const Value t303[] = {S37_6405}; call(G.farOf_43, undefined, t303, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t307 = ({ const Value t305[] = {S37_6405}; call(G.farOf_43, undefined, t305, uint32_t(1)); }); (num(t307) - num(({ const Value t306[] = {S37_6405}; call(G.nearOf_42, undefined, t306, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_6404))))})}; invoke(t300, NM(5), SITE(229), t301, uint32_t(1)); }); });
}
}
} }
return out7_6398;
}
// disc 7417
Value f39(Value x_6453, Value y_6454, double rx_6455, double ry_6456, Value col_6457, Value L2_6436) { 
return ({ const Value t388 = L2_6436; ({ const Value t389[] = {listed({Value(1.0), listed({x_6453, y_6454, Value(rx_6455), Value(ry_6456)}), Value(0.0), col_6457})}; invoke(t388, NM(5), SITE(320), t389, uint32_t(1)); }); });
}
// chimney3 14580
Value f234(Value form_8115, Value r_8098, Value P14_8099, Value w_8105, double H5_8109, bool behind6_8116, Value o_8096) { 
if ((!equal(form_8115, TX(144)) && less(({ const Value t3608[] = {Value(5.0)}; call(r_8098, undefined, t3608, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t3609 = P14_8099; ({ const Value t3610[] = {Value((num(w_8105) * (less(({ const Value t3613[] = {Value(19.0)}; call(r_8098, undefined, t3613, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t3611[] = {Value(6.0)}; call(r_8098, undefined, t3611, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t3612[] = {Value(6.0)}; call(r_8098, undefined, t3612, uint32_t(1)); }))))))), Value((H5_8109 + (behind6_8116 ? (num(w_8105) * 0.2) : Jmin(2.2, (truthy(get(o_8096, NM(354), SITE(2336))) ? (num(get(o_8096, NM(354), SITE(2335))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_8116 ? (2.4 + (num(w_8105) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t3609, NM(204), SITE(2337), t3610, uint32_t(5)); }); });
}
return undefined;
}
// up6 16646
Value f253(Value x2_8386, Value Ha_8323, Box* peak3_8330, Box* top2_8331, Value run9_8383) { Globals& G = *now_; 
return add(Ha_8323, Value(({ double t4223 = (num(peak3_8330->v) - num(Ha_8323)); (t4223 * num(({ const Value t4220[] = {Value(({ Value t4222 = ({ double t4221 = (num(x2_8386) - num(top2_8331->v)); add(Value(t4221), element(run9_8383, 0.0)); }); (num(t4222) / num(element(run9_8383, 0.0))); }))}; call(G.clamp_25, undefined, t4220, uint32_t(1)); }))); })));
}
// grade 16683
Value f263(double m3_8338, Value H5_8342, Value X_8336, Value G14_8343) { 
{ double i_8409 = 0.0;
for (; (i_8409 < m3_8338); (i_8409 = (i_8409 + 1.0))) {
(void)({ double t4258 = i_8409; ({ const double t4257 = ({ double t4256 = ({ Value t4254 = element(H5_8342, (i_8409 + 1.0)); (num(t4254) - num(element(H5_8342, i_8409))); }); (t4256 / ({ Value t4255 = element(X_8336, (i_8409 + 1.0)); (num(t4255) - num(element(X_8336, i_8409))); })); }); put(G14_8343, Value(t4258), Value(t4257)); t4257; }); });
} }
return undefined;
}
// put5 16807
Value f271(Value kind4_8492, Value x2_8493, Value o_8494, Value c2_8318, Value items_8360) { if (missing(o_8494)) o_8494 = Value(object()); 
Value it_8495 = ({ Obj* t4325 = object(4); t4325->put(NM(9), kind4_8492); t4325->put(NM(81), add(get(c2_8318, NM(324), SITE(2754)), x2_8493)); t4325->put(NM(0), x2_8493); copyInto(t4325, o_8494); Value{t4325}; });
(void)({ const Value t4326 = items_8360; ({ const Value t4327[] = {it_8495}; invoke(t4326, NM(5), SITE(2755), t4327, uint32_t(1)); }); });
return it_8495;
}
Value w271(const Call& c) { (void)c; const Value c2_8318 = c.fn->held_()[0]; const Value items_8360 = c.fn->held_()[1]; return Value(f271(c[0], c[1], c[2], c2_8318, items_8360)); }
// function 17514
Value w410(const Call& c) { Globals& G = *now_; (void)c;   const double id_9038 = num(c.fn->held_()[0]); const Value c2_9031 = c.fn->held_()[1]; const Value T4_9035 = c.fn->held_()[2]; const Value look7_9037 = c.fn->held_()[3];  Value p_9043 = c[0]; Value i_9044 = c[1]; 
if (less(({ const Value t5131[] = {Value(id_9038), Value(56.0), i_9044}; call(G.hash_29, undefined, t5131, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t5133 = element(p_9043, 0.0); Value t5134 = element(p_9043, 1.0); Value t5135 = add(Value((id_9038 * 7.0)), i_9044); f408(c2_9031, T4_9035, t5133, t5134, t5135, look7_9037, made(SHAPE(66), {({ const Value t5132 = element(p_9043, 2.0); !t5132.none() ? t5132 : Value(2.0); })})); });
}
return undefined;
}
// beer 22312
Value w504(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
(void)({ double t7000 = (num(x_9750) - 0.035); double t7001 = (num(y_9751) - 0.04); f494(Value(t7000), Value(t7001), 0.08, 0.13, ({ const Value t6999[] = {TX(330)}; call(tint4_9742, undefined, t6999, uint32_t(1)); }), undefined, area5_9745); });
(void)({ double t7003 = (num(x_9750) - 0.035); Value t7004 = add(y_9751, Value(0.09)); f494(Value(t7003), t7004, 0.08, 0.035, ({ const Value t7002[] = {TX(331)}; call(tint4_9742, undefined, t7002, uint32_t(1)); }), Value(false), area5_9745); });
return undefined;
}
// function 23295
Value w609(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_9869 = num(c.fn->held_()[1]); const Value other2_9849 = c.fn->held_()[2]; const Value R3_9879 = c.fn->held_()[3]; const bool young_9835 = truthy(c.fn->held_()[4]); const Value crest2_9893 = c.fn->held_()[5]; const Value C3_9886 = c.fn->held_()[6]; const bool fine_9839 = truthy(c.fn->held_()[7]); const double drop2_9871 = num(c.fn->held_()[8]); const bool near11_9840 = truthy(c.fn->held_()[9]); const Value N8_9891 = c.fn->held_()[10]; const Value ha_9892 = c.fn->held_()[11]; const double hs_9889 = num(c.fn->held_()[12]);   
(void)({ const Value t8236 = c2_9824->v; ({ const Value t8237[] = {Value(0.0), Value((-bob_9869))}; invoke(t8236, NM(153), SITE(5350), t8237, uint32_t(2)); }); });
(void)({ const Value t8238 = other2_9849; set(c2_9824->v, NM(49), t8238, SITE(5351)); t8238; });
Value chin_10074 = f605(0.27, (-0.09), N8_9891, ha_9892, hs_9889); Value thr_10075 = f605(0.06, (-0.15), N8_9891, ha_9892, hs_9889); Value top2_10076 = f605((-0.08), 0.14, N8_9891, ha_9892, hs_9889); Value S38_10077 = ({ const Value t8239 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t8240[] = {Value(function(w610, "", 1, {R3_9879}, 2))}; invoke(t8239, NM(41), SITE(5352), t8240, uint32_t(1)); }); }); Value low9_10078 = ({ const Value t8241[] = {Value(0.05), Value((num(element(chin_10074, 1.0)) - 0.17))}; call(G.max3_691, undefined, t8241, uint32_t(2)); }); double len_10079 = (young_9835 ? 0.05 : 0.085);
(void)({ const Value t8242 = c2_9824->v; invoke(t8242, NM(132), SITE(5353), nullptr, uint32_t(0)); });
(void)({ const Value t8243 = c2_9824->v; ({ const Value t8244[] = {Value(({ double t8245 = (num(element(crest2_9893, 2.0)) * 0.5); (t8245 + (num(element(top2_10076, 0.0)) * 0.5)); })), Value((({ double t8246 = (num(element(crest2_9893, 3.0)) * 0.5); (t8246 + (num(element(top2_10076, 1.0)) * 0.5)); }) - 0.02))}; invoke(t8243, NM(139), SITE(5354), t8244, uint32_t(2)); }); });
(void)({ const Value t8247 = c2_9824->v; ({ const Value t8248[] = {element(top2_10076, 0.0), element(top2_10076, 1.0)}; invoke(t8247, NM(138), SITE(5355), t8248, uint32_t(2)); }); });
(void)({ const Value t8249 = c2_9824->v; ({ const Value t8250[] = {element(chin_10074, 0.0), element(chin_10074, 1.0)}; invoke(t8249, NM(138), SITE(5356), t8250, uint32_t(2)); }); });
(void)f606(listed({listed({element(chin_10074, 0.0), element(chin_10074, 1.0)}), listed({Value((num(element(chin_10074, 0.0)) - 0.035)), ({ const Value t8251[] = {element(chin_10074, 1.0), low9_10078, Value(0.6)}; call(G.mix_26, undefined, t8251, uint32_t(3)); })}), listed({Value((num(element(chin_10074, 0.0)) - 0.085)), low9_10078}), listed({Value((num(({ const Value t8252[] = {element(chin_10074, 0.0), element(thr_10075, 0.0), Value(0.7)}; call(G.mix_26, undefined, t8252, uint32_t(3)); })) - 0.04)), add(low9_10078, Value(0.03))})}), len_10079, 0.05, c2_9824);
Value p_10080 = listed({Value((num(({ const Value t8253[] = {element(chin_10074, 0.0), element(thr_10075, 0.0), Value(0.7)}; call(G.mix_26, undefined, t8253, uint32_t(3)); })) - 0.04)), add(low9_10078, Value(0.03))});
(void)f606(listed({p_10080, listed({Value((num(element(C3_9886, 0.0)) - 0.05)), ({ const Value t8254[] = {Value(0.14), Value((num(element(C3_9886, 1.0)) - 0.07))}; call(G.max3_691, undefined, t8254, uint32_t(2)); })}), element(S38_10077, 4.0)}), len_10079, 0.065, c2_9824);
(void)f606(listed({element(S38_10077, 4.0), element(S38_10077, 3.0), element(S38_10077, 2.0), element(S38_10077, 1.0), element(S38_10077, 0.0)}), 0.055, 0.075, c2_9824);
(void)({ const Value t8255 = c2_9824->v; invoke(t8255, NM(137), SITE(5357), nullptr, uint32_t(0)); });
(void)({ const Value t8256 = c2_9824->v; invoke(t8256, NM(134), SITE(5358), nullptr, uint32_t(0)); });
if (!fine_9839) {
return ({ ({ const Value t8257 = c2_9824->v; ({ const Value t8258[] = {Value(0.0), Value(bob_9869)}; invoke(t8257, NM(153), SITE(5359), t8258, uint32_t(2)); }); }); undefined; });
}
Value g2_10081 = ({ const Value t8259 = c2_9824->v; ({ const Value t8260[] = {Value(0.0), Value((1.1 - drop2_9871)), Value(0.0), Value(0.2)}; invoke(t8259, NM(225), SITE(5360), t8260, uint32_t(4)); }); });
(void)({ const Value t8261 = g2_10081; ({ const Value t8262[] = {Value(0.0), TX(471)}; invoke(t8261, NM(226), SITE(5361), t8262, uint32_t(2)); }); });
(void)({ const Value t8263 = g2_10081; ({ const Value t8264[] = {Value(0.5), TX(472)}; invoke(t8263, NM(226), SITE(5362), t8264, uint32_t(2)); }); });
(void)({ const Value t8265 = g2_10081; ({ const Value t8266[] = {Value(1.0), TX(473)}; invoke(t8265, NM(226), SITE(5363), t8266, uint32_t(2)); }); });
(void)({ const Value t8267 = g2_10081; set(c2_9824->v, NM(49), t8267, SITE(5364)); t8267; });
(void)({ const Value t8268 = c2_9824->v; invoke(t8268, NM(134), SITE(5365), nullptr, uint32_t(0)); });
if (near11_9840) {
{
(void)({ const Value t8269 = c2_9824->v; invoke(t8269, NM(132), SITE(5366), nullptr, uint32_t(0)); });
{ double i_10083 = 0.0;
for (; (i_10083 < 22.0); (i_10083 = (i_10083 + 1.0))) {
{
Value u_10084 = ({ const Value t8271[] = {Value(i_10083), Value(91.0)}; call(G.hash_29, undefined, t8271, uint32_t(2)); }); Value v_10085 = ({ const Value t8272[] = {Value(i_10083), Value(92.0)}; call(G.hash_29, undefined, t8272, uint32_t(2)); }); Value X_10086 = ({ const Value t8273[] = {add(element(element(S38_10077, 2.0), 0.0), Value(0.06)), add(element(thr_10075, 0.0), Value(0.02)), u_10084}; call(G.mix_26, undefined, t8273, uint32_t(3)); }); Value Y_10087 = ({ const Value t8274[] = {Value(({ double t8275 = (num(element(element(S38_10077, 1.0), 1.0)) - 0.02); (t8275 - (0.16 * num(u_10084))); })), ({ const Value t8276[] = {Value(0.2), Value((num(element(C3_9886, 1.0)) - 0.02))}; call(G.max3_691, undefined, t8276, uint32_t(2)); }), v_10085}; call(G.mix_26, undefined, t8274, uint32_t(3)); });
(void)({ const Value t8277 = c2_9824->v; ({ const Value t8278[] = {X_10086, Y_10087}; invoke(t8277, NM(139), SITE(5367), t8278, uint32_t(2)); }); });
(void)({ const Value t8279 = c2_9824->v; ({ const Value t8280[] = {Value((num(X_10086) - 0.014)), Value((num(Y_10087) - 0.03)), add(X_10086, Value(0.004)), Value((num(Y_10087) - 0.062))}; invoke(t8279, NM(322), SITE(5368), t8280, uint32_t(4)); }); });
}
} }
(void)({ const Value t8281 = TX(474); set(c2_9824->v, NM(131), t8281, SITE(5369)); t8281; });
(void)({ const double t8282 = 0.012; set(c2_9824->v, NM(135), Value(t8282), SITE(5370)); t8282; });
(void)({ const Value t8283 = c2_9824->v; invoke(t8283, NM(136), SITE(5371), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8284 = c2_9824->v; ({ const Value t8285[] = {Value(0.0), Value(bob_9869)}; invoke(t8284, NM(153), SITE(5372), t8285, uint32_t(2)); }); });
return undefined;
}
// function 26494
Value w708(const Call& c) { (void)c;      
return Value(array());
}
// function 27552
Value w791(const Call& c) { (void)c;   const Value x_11382 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value q2_11383 = c.fn->held_()[2]; const Value css11_11336 = c.fn->held_()[3]; const Value mixc12_11337 = c.fn->held_()[4]; const Value n3_11347 = c.fn->held_()[5]; const Value c2_11334 = c.fn->held_()[6]; const Value look7_11344 = c.fn->held_()[7]; const Value K_11332 = c.fn->held_()[8];  Value B8_11384 = c[0]; 
Value m3_11385 = get(B8_11384, NM(191), SITE(8027));
(void)({ const Value t12455 = B8_11384; ({ const Value t12456[] = {Value((num(x_11382) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t12457[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P14_11345, undefined, t12457, uint32_t(1)); })}; invoke(t12455, NM(227), SITE(8028), t12456, uint32_t(5)); }); });
(void)({ const Value t12458 = B8_11384; ({ const Value t12459[] = {listed({listed({listed({x_11382, Value(4.3)}), listed({add(x_11382, Value((truthy(q2_11383) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_11385)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t12458, NM(205), SITE(8029), t12459, uint32_t(4)); }); });
Value xl_11386 = add(x_11382, Value((truthy(q2_11383) ? 0.75 : (-0.75)))); Value X_11387 = ({ const Value t12460 = B8_11384; ({ const Value t12461[] = {xl_11386}; invoke(t12460, NM(76), SITE(8030), t12461, uint32_t(1)); }); }); Value Y_11388 = ({ const Value t12462 = B8_11384; ({ const Value t12463[] = {Value(4.42), xl_11386}; invoke(t12462, NM(198), SITE(8031), t12463, uint32_t(2)); }); });
(void)({ const Value t12467 = ({ const Value t12464[] = {({ const Value t12465[] = {({ const Value t12466[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P14_11345, undefined, t12466, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_11347}; call(mixc12_11337, undefined, t12465, uint32_t(3)); })}; call(css11_11336, undefined, t12464, uint32_t(1)); }); set(c2_11334, NM(49), t12467, SITE(8032)); t12467; });
(void)({ const Value t12468 = c2_11334; ({ const Value t12469[] = {Value((num(X_11387) - (0.24 * num(m3_11385)))), Y_11388, Value((0.48 * num(m3_11385))), Value((0.1 * num(m3_11385)))}; invoke(t12468, NM(235), SITE(8033), t12469, uint32_t(4)); }); });
if (less(n3_11347, Value(0.01), 1)) {
{
Value g_11389 = ({ const Value t12470 = c2_11334; ({ const Value t12471[] = {X_11387, Y_11388, Value(0.0), X_11387, Y_11388, Value((3.0 * num(m3_11385)))}; invoke(t12470, NM(236), SITE(8034), t12471, uint32_t(6)); }); });
(void)({ const Value t12472 = g_11389; ({ const Value t12473[] = {Value(0.0), ({ const Value t12474[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_11347)))}; call(css11_11336, undefined, t12474, uint32_t(2)); })}; invoke(t12472, NM(226), SITE(8035), t12473, uint32_t(2)); }); });
(void)({ const Value t12475 = g_11389; ({ const Value t12476[] = {Value(1.0), ({ const Value t12477[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css11_11336, undefined, t12477, uint32_t(2)); })}; invoke(t12475, NM(226), SITE(8036), t12476, uint32_t(2)); }); });
(void)({ const Value t12478 = g_11389; set(c2_11334, NM(49), t12478, SITE(8037)); t12478; });
(void)({ const Value t12479 = c2_11334; ({ const Value t12480[] = {Value((num(X_11387) - (3.0 * num(m3_11385)))), Value((num(Y_11388) - (3.0 * num(m3_11385)))), Value((6.0 * num(m3_11385))), Value((6.0 * num(m3_11385)))}; invoke(t12479, NM(235), SITE(8038), t12480, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t12481 = q2_11383; !truthy(t12481) ? t12481 : get(look7_11344, NM(862), SITE(8039)); }))) {
(void)({ const Value t12482 = look7_11344; ({ const Value t12483[] = {K_11332, B8_11384, P14_11345, x_11382}; invoke(t12482, NM(862), SITE(8040), t12483, uint32_t(4)); }); });
} else {
if (truthy(q2_11383)) {
{
(void)({ const Value t12484 = B8_11384; ({ const Value t12485[] = {listed({listed({Value((num(x_11382) - 0.06)), Value(3.2)}), listed({Value((num(x_11382) - 0.62)), Value(3.44)}), listed({Value((num(x_11382) - 0.62)), Value(2.94)})}), ({ const Value t12486[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_11345, undefined, t12486, uint32_t(1)); })}; invoke(t12484, NM(242), SITE(8041), t12485, uint32_t(2)); }); });
(void)({ const Value t12487 = B8_11384; ({ const Value t12488[] = {Value((num(x_11382) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t12489[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P14_11345, undefined, t12489, uint32_t(1)); })}; invoke(t12487, NM(227), SITE(8042), t12488, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 27590
Value w799(const Call& c) { (void)c;   const Value K_11332 = c.fn->held_()[0]; const Value r_11346 = c.fn->held_()[1]; const Value i_11333 = c.fn->held_()[2];  Value q2_11401 = c[0]; Value e_11402 = c[1]; 
return ({ const Value t12518 = ({ Value t12517 = get(K_11332, NM(344), SITE(8052)); element(t12517, get(K_11332, NM(345), SITE(8053))); }); ({ const Value t12519[] = {Value(Jmod(num(add(q2_11401, f777(Value(40.0), i_11333))), 1.0)), Value(0.0), ({ const Value t12520 = get(i_11333, NM(401), SITE(8054)); !t12520.none() ? t12520 : Value(200.0); })}; invoke(t12518, NM(860), SITE(8055), t12519, uint32_t(3)); }); });
}
// n 28354
Value w884(const Call& c) { (void)c;     Value S37_11684 = c[0]; 
return ({ const Value t13785 = S37_11684; ({ const Value t13786[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t13785, NM(887), SITE(8775), t13786, uint32_t(3)); }); });
}
// wild 29217
Value f1026(Value P14_11977) { Globals& G = *now_; 
(void)({ const Value t15644[] = {TX(1049), Value(2.0), made(SHAPE(205), {G.NM_921, TX(659), Value(1.0), TX(17)}), Value(function(w1027, "", 1, {}, 0))}; call(P14_11977, undefined, t15644, uint32_t(4)); });
(void)({ const Value t15645[] = {TX(1050), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(650), TX(659)}), Value(5.0)}), Value(function(w1028, "", 1, {}, 0))}; call(P14_11977, undefined, t15645, uint32_t(4)); });
(void)({ const Value t15646[] = {TX(1051), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(650), TX(659)}), Value(4.0)}), Value(function(w1035, "", 1, {}, 0))}; call(P14_11977, undefined, t15646, uint32_t(4)); });
(void)({ const Value t15647[] = {TX(1052), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(659), TX(650)}), Value(4.0)}), Value(function(w1037, "", 1, {}, 0))}; call(P14_11977, undefined, t15647, uint32_t(4)); });
(void)({ const Value t15648[] = {TX(1053), Value(2.0), made(SHAPE(207), {G.NM_921, listed({TX(49), TX(650), TX(659)}), Value(5.0), Value(function(w1045, "when", 1, {}, 2))}), Value(function(w1046, "", 1, {}, 0))}; call(P14_11977, undefined, t15648, uint32_t(4)); });
(void)({ const Value t15649[] = {TX(1054), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(659), TX(49), TX(650)}), Value(6.0)}), Value(function(w1047, "", 1, {}, 0))}; call(P14_11977, undefined, t15649, uint32_t(4)); });
(void)({ const Value t15650[] = {TX(1055), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(650)}), Value(4.0)}), Value(function(w1049, "", 1, {}, 0))}; call(P14_11977, undefined, t15650, uint32_t(4)); });
(void)({ const Value t15651[] = {TX(1056), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(659)}), Value(3.0)}), Value(function(w1050, "", 1, {}, 0))}; call(P14_11977, undefined, t15651, uint32_t(4)); });
(void)({ const Value t15652[] = {TX(1057), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(659), TX(650)}), Value(7.0)}), Value(function(w1051, "", 1, {}, 0))}; call(P14_11977, undefined, t15652, uint32_t(4)); });
(void)({ const Value t15653[] = {TX(1058), Value(2.0), made(SHAPE(208), {G.NM_921, TX(1059), Value(4.0), TX(17)}), Value(function(w1055, "", 1, {}, 0))}; call(P14_11977, undefined, t15653, uint32_t(4)); });
(void)({ const Value t15654[] = {TX(1060), Value(2.0), made(SHAPE(209), {G.NM_921, listed({TX(659), TX(650), TX(49)}), Value(6.0), Value(false)}), Value(function(w1056, "", 1, {}, 0))}; call(P14_11977, undefined, t15654, uint32_t(4)); });
(void)({ const Value t15655[] = {TX(1061), Value(2.0), made(SHAPE(205), {G.NM_921, TX(659), Value(1.0), TX(17)}), Value(function(w1057, "", 1, {}, 0))}; call(P14_11977, undefined, t15655, uint32_t(4)); });
(void)({ const Value t15656[] = {TX(1062), Value(2.0), made(SHAPE(210), {G.NM_921, TX(659), Value(1.0), TX(17), Value(true)}), Value(function(w1058, "", 1, {}, 0))}; call(P14_11977, undefined, t15656, uint32_t(4)); });
(void)({ const Value t15657[] = {TX(1063), Value(2.0), made(SHAPE(205), {G.NM_921, TX(659), Value(1.0), TX(17)}), Value(function(w1060, "", 1, {}, 0))}; call(P14_11977, undefined, t15657, uint32_t(4)); });
(void)({ const Value t15658[] = {TX(1064), Value(2.0), made(SHAPE(162), {listed({TX(11), TX(10)}), listed({TX(650), TX(659), TX(49)}), Value(5.0), Value(true)}), Value(function(w1061, "", 1, {}, 0))}; call(P14_11977, undefined, t15658, uint32_t(4)); });
(void)({ const Value t15659[] = {TX(1065), Value(2.0), made(SHAPE(211), {G.NM_921, listed({TX(643), TX(49), TX(650)}), Value(4.0), Value(true)}), Value(function(w1067, "", 1, {}, 0))}; call(P14_11977, undefined, t15659, uint32_t(4)); });
(void)({ const Value t15660[] = {TX(1066), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(659), TX(49)}), Value(4.0)}), Value(function(w1070, "", 1, {}, 0))}; call(P14_11977, undefined, t15660, uint32_t(4)); });
(void)({ const Value t15661[] = {TX(1067), Value(2.0), made(SHAPE(212), {listed({TX(10), TX(12)}), listed({TX(49), TX(643), TX(650)}), Value(4.0), Value(true), Value(true)}), Value(function(w1071, "", 1, {}, 0))}; call(P14_11977, undefined, t15661, uint32_t(4)); });
(void)({ const Value t15662[] = {TX(1068), Value(3.0), made(SHAPE(213), {G.NM_921, TX(49), Value(1.0), TX(17), TX(1069), Value(true)}), Value(function(w1079, "", 1, {}, 0))}; call(P14_11977, undefined, t15662, uint32_t(4)); });
(void)({ const Value t15663[] = {TX(1070), Value(3.0), made(SHAPE(213), {G.NM_921, TX(659), Value(1.0), TX(17), TX(1069), Value(true)}), Value(function(w1099, "", 1, {}, 0))}; call(P14_11977, undefined, t15663, uint32_t(4)); });
(void)({ const Value t15664[] = {TX(1071), Value(3.0), made(SHAPE(214), {G.NM_921, listed({TX(650), TX(659), TX(49)}), Value(6.0), TX(1072)}), Value(function(w1102, "", 1, {}, 0))}; call(P14_11977, undefined, t15664, uint32_t(4)); });
(void)({ const Value t15665[] = {TX(1073), Value(3.0), made(SHAPE(215), {G.NM_921, TX(659), Value(1.0), TX(17), TX(1069)}), Value(function(w1103, "", 1, {}, 0))}; call(P14_11977, undefined, t15665, uint32_t(4)); });
(void)({ const Value t15666[] = {TX(1074), Value(3.0), made(SHAPE(215), {G.NM_921, TX(49), Value(1.0), TX(17), TX(1069)}), Value(function(w1104, "", 1, {}, 0))}; call(P14_11977, undefined, t15666, uint32_t(4)); });
(void)({ const Value t15667[] = {TX(1075), Value(3.0), made(SHAPE(214), {G.NM_921, listed({TX(659), TX(49), TX(650)}), Value(5.0), TX(1069)}), Value(function(w1106, "", 1, {}, 0))}; call(P14_11977, undefined, t15667, uint32_t(4)); });
(void)({ const Value t15668[] = {TX(1076), Value(3.0), made(SHAPE(214), {G.NM_921, listed({TX(49), TX(659)}), Value(5.0), TX(1069)}), Value(function(w1107, "", 1, {}, 0))}; call(P14_11977, undefined, t15668, uint32_t(4)); });
(void)({ const Value t15669[] = {TX(1077), Value(3.0), made(SHAPE(215), {G.NM_921, TX(680), Value(1.0), TX(17), TX(1069)}), Value(function(w1108, "", 1, {}, 0))}; call(P14_11977, undefined, t15669, uint32_t(4)); });
(void)({ const Value t15670[] = {TX(1078), Value(3.0), made(SHAPE(90), {listed({TX(57)}), listed({TX(49), TX(659)}), Value(6.0)}), Value(function(w1110, "", 1, {}, 0))}; call(P14_11977, undefined, t15670, uint32_t(4)); });
(void)({ const Value t15671[] = {TX(1079), Value(3.0), made(SHAPE(162), {listed({TX(57)}), listed({TX(659), TX(49)}), Value(7.0), Value(false)}), Value(function(w1115, "", 1, {}, 0))}; call(P14_11977, undefined, t15671, uint32_t(4)); });
(void)({ const Value t15672[] = {TX(1080), Value(3.0), made(SHAPE(110), {listed({TX(57)}), TX(680), Value(1.0)}), Value(function(w1123, "", 1, {}, 0))}; call(P14_11977, undefined, t15672, uint32_t(4)); });
(void)({ const Value t15673[] = {TX(1081), Value(3.0), made(SHAPE(216), {listed({TX(10)}), TX(49), Value(1.0), TX(17), Value(12.0)}), Value(function(w1130, "", 1, {}, 0))}; call(P14_11977, undefined, t15673, uint32_t(4)); });
(void)({ const Value t15674[] = {TX(1082), Value(3.0), made(SHAPE(90), {listed({TX(10)}), listed({TX(659), TX(49)}), Value(6.0)}), Value(function(w1134, "", 1, {}, 0))}; call(P14_11977, undefined, t15674, uint32_t(4)); });
(void)({ const Value t15675[] = {TX(1083), Value(3.0), made(SHAPE(90), {listed({TX(19), TX(11)}), listed({TX(643), TX(49), TX(650)}), Value(6.0)}), Value(function(w1136, "", 1, {}, 0))}; call(P14_11977, undefined, t15675, uint32_t(4)); });
(void)({ const Value t15676[] = {TX(1084), Value(3.0), made(SHAPE(90), {listed({TX(11), TX(12), TX(19), TX(57)}), listed({TX(659), TX(49)}), Value(7.0)}), Value(function(w1139, "", 1, {}, 0))}; call(P14_11977, undefined, t15676, uint32_t(4)); });
(void)({ const Value t15677[] = {TX(1085), Value(3.0), made(SHAPE(162), {listed({TX(58), TX(634)}), listed({TX(49), TX(659)}), Value(7.0), Value(false)}), Value(function(w1142, "", 1, {}, 0))}; call(P14_11977, undefined, t15677, uint32_t(4)); });
(void)({ const Value t15678[] = {TX(1086), Value(3.0), made(SHAPE(136), {listed({TX(58)}), TX(659), Value(1.0), TX(17)}), Value(function(w1148, "", 1, {}, 0))}; call(P14_11977, undefined, t15678, uint32_t(4)); });
(void)({ const Value t15679[] = {TX(1087), Value(3.0), made(SHAPE(110), {listed({TX(58)}), listed({TX(659), TX(643), TX(650)}), Value(1.0)}), Value(function(w1153, "", 1, {}, 0))}; call(P14_11977, undefined, t15679, uint32_t(4)); });
(void)({ const Value t15680[] = {TX(298), Value(3.0), made(SHAPE(217), {G.NM_921, TX(659), Value(1.0), TX(1069), Value(true)}), Value(function(w1156, "", 1, {}, 0))}; call(P14_11977, undefined, t15680, uint32_t(4)); });
(void)({ const Value t15681[] = {TX(1088), Value(3.0), made(SHAPE(167), {listed({TX(40)}), listed({TX(659), TX(49)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1162, "", 1, {}, 0))}; call(P14_11977, undefined, t15681, uint32_t(4)); });
return undefined;
}
// function 30689
Value w1194(const Call& c) { (void)c;     Value a2_12370 = c[0]; Value i_12371 = c[1]; 
return Value(({ const double t18724 = (truthy(i_12371) ? (-1.0) : 1.0); set(a2_12370, NM(85), Value(t18724), SITE(12111)); t18724; }));
}
// function 31111
static Sleeper g1246(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12510 = c.fn->held_()[0]; const Value S37_12502 = c.fn->held_()[1]; const Value i_12511 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19671 = a2_12510; ({ const Value t19672[] = {Value(({ Value t19673 = add(get(S37_12502, NM(0), SITE(12739)), Value(3.0)); (num(t19673) - (num(i_12511) * 0.8)); })), get(a2_12510, NM(74), SITE(12740)), made(SHAPE(169), {Value(0.8)})}; invoke(t19671, NM(886), SITE(12741), t19672, uint32_t(3)); }); })});
(void)({ const double t19674 = 1.0; set(a2_12510, NM(727), Value(t19674), SITE(12742)); t19674; });
(void)(co_await Each{({ const Value t19675 = S37_12502; ({ const Value t19676[] = {({ const Value t19677 = S37_12502; ({ const Value t19678[] = {Value(12.0), Value(20.0)}; invoke(t19677, NM(86), SITE(12743), t19678, uint32_t(2)); }); })}; invoke(t19675, NM(822), SITE(12744), t19676, uint32_t(1)); }); })});
(void)({ const double t19679 = 0.0; set(a2_12510, NM(727), Value(t19679), SITE(12745)); t19679; });
(void)(co_await Each{({ const Value t19680 = a2_12510; ({ const Value t19681[] = {Value(1.0), made(SHAPE(169), {Value(0.8)})}; invoke(t19680, NM(892), SITE(12746), t19681, uint32_t(2)); }); })});
co_return undefined;
}
Value w1246(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1246(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33125
static Sleeper g1352(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12865 = c[0]; 
Value a2_12866 = ({ const Value t21809 = S37_12865; ({ const Value t21810[] = {TX(888), TX(35)}; invoke(t21809, NM(888), SITE(14095), t21810, uint32_t(2)); }); }); Value b_12867 = ({ const Value t21811 = S37_12865; ({ const Value t21812[] = {TX(1094), add(get(S37_12865, NM(0), SITE(14096)), Value(0.5)), get(S37_12865, NM(74), SITE(14097)), made(SHAPE(177), {({ const Value t21813 = S37_12865; ({ const Value t21814[] = {TX(1309), TX(818), TX(1310)}; invoke(t21813, NM(887), SITE(14098), t21814, uint32_t(3)); }); })})}; invoke(t21811, NM(895), SITE(14099), t21812, uint32_t(4)); }); }); Value k_12868 = ({ const Value t21815 = S37_12865; ({ const Value t21816[] = {TX(963), Value((num(get(S37_12865, NM(0), SITE(14100))) - 0.5)), add(get(S37_12865, NM(74), SITE(14101)), Value(0.03))}; invoke(t21815, NM(895), SITE(14102), t21816, uint32_t(3)); }); });
(void)({ const Value t21817 = TX(1311); set(a2_12866, NM(624), t21817, SITE(14103)); t21817; });
(void)(co_await Each{({ const Value t21818 = a2_12866; ({ const Value t21819[] = {get(S37_12865, NM(0), SITE(14104)), get(S37_12865, NM(74), SITE(14105))}; invoke(t21818, NM(886), SITE(14106), t21819, uint32_t(2)); }); })});
(void)({ const double t21820 = 1.0; set(a2_12866, NM(85), Value(t21820), SITE(14107)); t21820; });
(void)(co_await Each{({ const Value t21821 = a2_12866; ({ const Value t21822[] = {TX(328), ({ const Value t21823 = S37_12865; ({ const Value t21824[] = {Value(4.0), Value(7.0)}; invoke(t21823, NM(86), SITE(14108), t21824, uint32_t(2)); }); })}; invoke(t21821, NM(890), SITE(14109), t21822, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21825 = a2_12866; ({ const Value t21826[] = {TX(770), ({ const Value t21827 = S37_12865; ({ const Value t21828[] = {Value(5.0), Value(9.0)}; invoke(t21827, NM(86), SITE(14110), t21828, uint32_t(2)); }); })}; invoke(t21825, NM(890), SITE(14111), t21826, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21829 = a2_12866; ({ const Value t21830[] = {TX(166), ({ const Value t21831 = S37_12865; ({ const Value t21832[] = {Value(3.0), Value(6.0)}; invoke(t21831, NM(86), SITE(14112), t21832, uint32_t(2)); }); })}; invoke(t21829, NM(890), SITE(14113), t21830, uint32_t(2)); }); })});
if (truthy(({ const Value t21833 = S37_12865; ({ const Value t21834[] = {Value(0.6)}; invoke(t21833, NM(571), SITE(14114), t21834, uint32_t(1)); }); }))) {
{
Value c2_12869 = ({ const Value t21835 = S37_12865; ({ const Value t21836[] = {TX(925), TX(32)}; invoke(t21835, NM(888), SITE(14115), t21836, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21837 = c2_12869; ({ const Value t21838[] = {add(get(S37_12865, NM(0), SITE(14116)), Value(1.3)), get(S37_12865, NM(74), SITE(14117))}; invoke(t21837, NM(886), SITE(14118), t21838, uint32_t(2)); }); })});
(void)({ const double t21839 = (-1.0); set(c2_12869, NM(85), Value(t21839), SITE(14119)); t21839; });
(void)(co_await Each{({ const Value t21840 = S37_12865; ({ const Value t21841[] = {({ const Value t21842 = c2_12869; ({ const Value t21843[] = {TX(452), Value(2.0)}; invoke(t21842, NM(890), SITE(14120), t21843, uint32_t(2)); }); }), ({ const Value t21844 = a2_12866; ({ const Value t21845[] = {TX(45), Value(3.0)}; invoke(t21844, NM(890), SITE(14121), t21845, uint32_t(2)); }); })}; invoke(t21840, NM(232), SITE(14122), t21841, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21846 = S37_12865; ({ const Value t21847[] = {({ const Value t21848 = c2_12869; ({ const Value t21849[] = {TX(166), Value(4.0)}; invoke(t21848, NM(890), SITE(14123), t21849, uint32_t(2)); }); }), ({ const Value t21850 = a2_12866; ({ const Value t21851[] = {TX(743), Value(4.0)}; invoke(t21850, NM(890), SITE(14124), t21851, uint32_t(2)); }); })}; invoke(t21846, NM(232), SITE(14125), t21847, uint32_t(2)); }); })});
(void)({ const Value t21852 = S37_12865; ({ const Value t21853[] = {({ const Value t21854 = c2_12869; ({ const Value t21855[] = {Value(1.0)}; invoke(t21854, NM(892), SITE(14126), t21855, uint32_t(1)); }); })}; invoke(t21852, NM(283), SITE(14127), t21853, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21856 = a2_12866; ({ const Value t21857[] = {TX(663), Value(2.0)}; invoke(t21856, NM(890), SITE(14128), t21857, uint32_t(2)); }); })});
(void)({ const bool t21858 = true; set(k_12868, NM(896), Value(t21858), SITE(14129)); t21858; });
(void)({ const double t21859 = 1.0; set(b_12867, NM(903), Value(t21859), SITE(14130)); t21859; });
(void)({ const bool t21860 = true; set(b_12867, NM(896), Value(t21860), SITE(14131)); t21860; });
(void)(co_await Each{({ const Value t21861 = a2_12866; ({ const Value t21862[] = {Value((-1.0))}; invoke(t21861, NM(892), SITE(14132), t21862, uint32_t(1)); }); })});
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37499
Value w1463(const Call& c) { (void)c;   const Value key7_13515 = c.fn->held_()[0];  Value q2_13520 = c[0]; 
return Value(equal(get(q2_13520, NM(167), SITE(15552)), key7_13515));
}
// function 38264
Value w1487(const Call& c) { (void)c;   const double x12_13764 = num(c.fn->held_()[0]); const double yc_13777 = num(c.fn->held_()[1]);  Value e_13795 = c[0]; 
return listed({listed({Value((x12_13764 - 1.5)), Value(yc_13777)}), listed({Value((x12_13764 + (num(e_13795) / 3.0))), Value((yc_13777 + 0.6))}), listed({add(Value(x12_13764), e_13795), Value((yc_13777 + (num(e_13795) / 3.0)))})});
}
// function 41188
Value w1547(const Call& c) { (void)c;     Value t_14228 = c[0]; 
return ({ const Value t24962 = t_14228; ({ const Value t24963[] = {TX(1371)}; invoke(t24962, NM(45), SITE(16362), t24963, uint32_t(1)); }); });
}
// function 41983
Value w1600(const Call& c) { (void)c;   const Value A3_14535 = c.fn->held_()[0]; const Value B8_14536 = c.fn->held_()[1]; const Value base9_14283 = c.fn->held_()[2]; const Value ctx_14255 = c.fn->held_()[3]; const Value line8_14524 = c.fn->held_()[4]; const Value tone3_14273 = c.fn->held_()[5]; const double u_14281 = num(c.fn->held_()[6]);   
(void)f1596(A3_14535, B8_14536, ctx_14255);
(void)({ const Value t26172 = base9_14283; set(ctx_14255, NM(151), t26172, SITE(17356)); t26172; });
(void)({ const Value t26173 = f1597(listed({TX(1528), TX(1529), TX(1530), TX(1531)}), A3_14535, ctx_14255, tone3_14273); set(ctx_14255, NM(49), t26173, SITE(17357)); t26173; });
(void)({ const Value t26174 = ctx_14255; ({ const Value t26175[] = {TX(194)}; invoke(t26174, NM(134), SITE(17358), t26175, uint32_t(1)); }); });
(void)f1560(Value(0.6), Value(0.8), u_14281, ctx_14255, base9_14283);
(void)({ const Value t26176 = line8_14524; set(ctx_14255, NM(131), t26176, SITE(17359)); t26176; });
(void)({ const Value t26177 = ctx_14255; invoke(t26177, NM(136), SITE(17360), nullptr, uint32_t(0)); });
return undefined;
}
// lens3 42407
Value f1614(Value y2_14614, double h4_14615, Value L2_14616, Value ctx_14255, Value tone3_14273) { 
Value g_14617 = ({ const Value t26530 = ctx_14255; ({ const Value t26531[] = {Value(0.0), add(y2_14614, Value(h4_14615)), Value(0.0), Value((num(y2_14614) - h4_14615))}; invoke(t26530, NM(225), SITE(17614), t26531, uint32_t(4)); }); });
(void)({ const Value t26532 = L2_14616; ({ const Value t26533[] = {Value(function(w1615, "", 2, {g_14617, L2_14616, tone3_14273}, 2))}; invoke(t26532, NM(12), SITE(17615), t26533, uint32_t(1)); }); });
return g_14617;
}
// g 43777
double f1694(Value X_15218, Value t_15184) { 
return f1693(X_15218, 7.0, t_15184);
}
Value w1694(const Call& c) { (void)c; const Value t_15184 = c.fn->held_()[0]; return Value(f1694(c[0], t_15184)); }
// at11 43836
Value f1703(Value X_15293, Value Q_15262, Value X02_15264, Value dX_15266, Value M6_15263) { Globals& G = *now_; 
return ({ const Value t27656 = element(Q_15262, ({ const Value t27655[] = {Value(Jround(((num(X_15293) - num(X02_15264)) / num(dX_15266)))), Value(0.0), M6_15263}; call(G.clamp8_1173, undefined, t27655, uint32_t(3)); })); truthy(t27656) ? t27656 : element(Q_15262, 0.0); });
}
Value w1703(const Call& c) { (void)c; const Value Q_15262 = c.fn->held_()[0]; const Value X02_15264 = c.fn->held_()[1]; const Value dX_15266 = c.fn->held_()[2]; const Value M6_15263 = c.fn->held_()[3]; return Value(f1703(c[0], Q_15262, X02_15264, dX_15266, M6_15263)); }
// function 43921
Value w1730(const Call& c) { (void)c;   const Value blind_15289 = c.fn->held_()[0]; const Value K0_15369 = c.fn->held_()[1]; const Value S37_15269 = c.fn->held_()[2];  Value q2_15377 = c[0]; Value i_15378 = c[1]; 
return ({ const bool t27748 = (f1727(q2_15377, K0_15369, S37_15269) && !f1725(q2_15377)); !t27748 ? Value(t27748) : element(blind_15289, i_15378); });
}
// recipe 45222
Value f1785(Value o_16105, Value q2_16106, Value out7_16107) { Globals& G = *now_; if (missing(out7_16107)) out7_16107 = Value(object()); 
const Value t28883 = q2_16106; needObject(t28883); Value land_16108 = get(t28883, NM(62), SITE(18857)); Value seed2_16109 = get(t28883, NM(72), SITE(18858)); Value s2_16110 = get(t28883, NM(81), SITE(18859)); Value t_16111 = get(t28883, NM(93), SITE(18860)); Value t28884 = get(t28883, NM(223), SITE(18861)); if (t28884.undef()) t28884 = Value(200.0); Value day17_16112 = t28884; Value t28885 = get(t28883, NM(367), SITE(18862)); if (t28885.undef()) t28885 = Value(0.87); Value lat2_16113 = t28885; Value t28886 = get(t28883, NM(290), SITE(18863)); if (t28886.undef()) t28886 = Value(30.0); Value el2_16114 = t28886; Value c2_16115 = ({ const Value t28887[] = {({ const Value t28888 = get(o_16105, NM(159), SITE(18864)); !t28888.none() ? t28888 : Value(0.0); })}; call(G.clamp_25, undefined, t28887, uint32_t(1)); }); Value R3_16116 = ({ const Value t28889 = get(q2_16106, NM(348), SITE(18865)); truthy(t28889) ? t28889 : Value(object()); }); Value sere_16118 = f1786(TX(1589), R3_16116); double h4_16119 = Jmod((Jmod(num(t_16111), 24.0) + 24.0), 24.0); double doy_16120 = ({ double t28892 = ({ double t28891 = ({ Value t28890 = add(day17_16112, Value((num(t_16111) / 24.0))); Jmod(num(t28890), G.YEAR_1234); }); (t28891 + G.YEAR_1234); }); Jmod(t28892, G.YEAR_1234); }); bool south_16121 = less(lat2_16113, Value(0.0), 0); Value T4_16122 = add(Value((num(day17_16112) * 24.0)), t_16111); Value temp_16123 = ({ const Value t28893 = get(o_16105, NM(70), SITE(18866)); !t28893.none() ? t28893 : Value(15.0); }); Value rain2_16124 = ({ const Value t28894[] = {({ const Value t28896 = ({ const Value t28895 = get(o_16105, NM(799), SITE(18867)); !t28895.none() ? t28895 : get(o_16105, NM(69), SITE(18868)); }); !t28896.none() ? t28896 : Value(0.0); })}; call(G.clamp_25, undefined, t28894, uint32_t(1)); }); Value fit3_16125 = ({ const Value t28897 = element(G.FIT_1238, land_16108); truthy(t28897) ? t28897 : get(G.FIT_1238, NM(511), SITE(18869)); });
double summer3_16126 = (0.5 - (0.5 * std::cos(({ double t28898 = ((doy_16120 - (south_16121 ? 202.0 : 20.0)) / G.YEAR_1234); (t28898 * G.TAU25_1232); })))); Value warm14_16127 = ({ const Value t28899[] = {temp_16123, Value(5.0), Value(21.0)}; call(G.ease_28, undefined, t28899, uint32_t(3)); }); double grow3_16128 = ({ double t28901 = (num(({ const Value t28900[] = {Value(h4_16119)}; call(G.day__1240, undefined, t28900, uint32_t(1)); })) * num(warm14_16127)); (t28901 * (1.0 - (0.2 * num(sere_16118)))); }); double late_16129 = ({ double t28906 = ({ Value t28904 = ({ const Value t28902[] = {Value(h4_16119), Value(11.8), Value(15.0)}; call(G.ease_28, undefined, t28902, uint32_t(3)); }); (num(t28904) * (1.0 - num(({ const Value t28903[] = {Value(h4_16119), Value(20.5), Value(23.6)}; call(G.ease_28, undefined, t28903, uint32_t(3)); })))); }); (t28906 * num(({ const Value t28905[] = {temp_16123, Value(12.0), Value(24.0)}; call(G.ease_28, undefined, t28905, uint32_t(3)); }))); }); Value sea_16130 = f1786(TX(185), R3_16116); double low__16131 = (equal(land_16108, TX(19)) ? 0.7 : (equal(land_16108, TX(11)) ? (0.7 - (0.45 * num(sere_16118))) : 0.0)); Value crag2_16132 = ({ const Value t28907[] = {Value(low__16131), Value(0.7), f1786(TX(1590), R3_16116)}; call(G.mix_26, undefined, t28907, uint32_t(3)); }); Value hills4_16133 = ({ const Value t28908[] = {crag2_16132, Value(1.0), f1786(TX(162), R3_16116)}; call(G.mix_26, undefined, t28908, uint32_t(3)); }); Value wind_16134 = ({ const Value t28909[] = {Value((num(({ const Value t28910 = get(o_16105, NM(285), SITE(18870)); !t28910.none() ? t28910 : Value(3.0); })) / 12.0))}; call(G.clamp_25, undefined, t28909, uint32_t(1)); }); double frost_16135 = (1.0 - num(({ const Value t28911[] = {temp_16123, Value((-3.0)), Value(8.0)}; call(G.ease_28, undefined, t28911, uint32_t(3)); })));
Value own8_16136 = made(SHAPE(310), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_16128))), Value(((0.22 + (1.5 * grow3_16128)) + (0.5 * num(sea_16130)))), Value((0.2 + (1.2 * grow3_16128))), Value((0.05 + ((1.3 * grow3_16128) * (0.4 + (0.6 * summer3_16126))))), Value((0.15 + ((0.8 * num(warm14_16127)) * (0.4 + (0.6 * summer3_16126))))), Value(((1.9 * late_16129) * (((equal(land_16108, TX(10)) || equal(land_16108, TX(57))) || equal(land_16108, TX(58))) ? (0.25 + (0.75 * summer3_16126)) : (summer3_16126 * summer3_16126)))), Value((1.1 - (0.3 * grow3_16128))), Value(1.0), Value((((1.1 - (0.4 * grow3_16128)) + (0.5 * num(sea_16130))) + (0.3 * frost_16135))), Value((({ double t28912 = (1.05 + (0.4 * num(sea_16130))); (t28912 + (0.3 * num(wind_16134))); }) - (0.25 * grow3_16128))), Value(({ double t28918 = (0.55 + (0.7 * ({ double t28917 = ({ Value t28915 = ({ const Value t28913[] = {Value(h4_16119), Value(4.0), Value(5.5)}; call(G.ease_28, undefined, t28913, uint32_t(3)); }); (num(t28915) * (1.0 - num(({ const Value t28914[] = {Value(h4_16119), Value(8.0), Value(10.0)}; call(G.ease_28, undefined, t28914, uint32_t(3)); })))); }); Jmax(t28917, num(({ const Value t28916[] = {Value(h4_16119), Value(16.0), Value(18.5)}; call(G.ease_28, undefined, t28916, uint32_t(3)); }))); }))); (t28918 + (0.3 * num(sea_16130))); })), Value(((0.3 + (0.75 * grow3_16128)) + (0.25 * num(wind_16134)))), Value((0.1 + ((((0.9 * late_16129) + (0.3 * num(wind_16134))) * (0.35 + (0.65 * summer3_16126))) * num(warm14_16127)))), Value((0.7 + (0.6 * frost_16135))), Value(({ double t28919 = (0.25 + (0.9 * num(hills4_16133))); (t28919 * (0.55 + (0.8 * num(wind_16134)))); })), Value((0.4 + (0.4 * num(wind_16134)))), Value((((({ double t28922 = (1.5 * num(({ const Value t28920[] = {Value(h4_16119), Value(4.5), Value(7.0)}; call(G.ease_28, undefined, t28920, uint32_t(3)); }))); (t28922 * (1.0 - num(({ const Value t28921[] = {Value(h4_16119), Value(11.0), Value(14.5)}; call(G.ease_28, undefined, t28921, uint32_t(3)); })))); }) * summer3_16126) * num(warm14_16127)) + 0.12)), Value((((0.1 + ({ double t28925 = (1.25 * num(({ const Value t28923[] = {Value(h4_16119), Value(15.5), Value(18.5)}; call(G.ease_28, undefined, t28923, uint32_t(3)); }))); (t28925 * (1.0 - num(({ const Value t28924[] = {Value(h4_16119), Value(21.5), Value(23.5)}; call(G.ease_28, undefined, t28924, uint32_t(3)); })))); })) * summer3_16126) * num(warm14_16127)))});
(void)({ const Value t28926 = own8_16136; const Value t28928 = get(t28926, NM(1177), SITE(18871)); const double t28929 = (num(t28928) * (1.0 - (0.6 * num(sere_16118)))); set(t28926, NM(1177), Value(t28929), SITE(18872)); t28929; });
(void)({ const Value t28930 = own8_16136; const Value t28932 = get(t28930, NM(1173), SITE(18873)); const double t28933 = (num(t28932) * (1.0 - (0.5 * num(sere_16118)))); set(t28930, NM(1173), Value(t28933), SITE(18874)); t28933; });
if (equal(land_16108, TX(57))) {
{
(void)({ const Value t28934 = own8_16136; const Value t28936 = get(t28934, NM(1177), SITE(18875)); const double t28937 = (num(t28936) * (1.0 + (3.0 * num(sea_16130)))); set(t28934, NM(1177), Value(t28937), SITE(18876)); t28937; });
(void)({ const Value t28938 = own8_16136; const Value t28940 = get(t28938, NM(1173), SITE(18877)); const double t28941 = (num(t28940) * (1.0 + (1.5 * num(sea_16130)))); set(t28938, NM(1173), Value(t28941), SITE(18878)); t28941; });
(void)({ const Value t28942 = own8_16136; const Value t28944 = get(t28942, NM(1170), SITE(18879)); const double t28945 = (num(t28944) * (1.0 - (0.9 * num(sea_16130)))); set(t28942, NM(1170), Value(t28945), SITE(18880)); t28945; });
(void)({ const Value t28946 = own8_16136; const Value t28948 = get(t28946, NM(1168), SITE(18881)); const double t28949 = (num(t28948) * (1.0 - (0.85 * num(sea_16130)))); set(t28946, NM(1168), Value(t28949), SITE(18882)); t28949; });
}
}
Value w_16137 = ({ const Value t28951 = out7_16107; Value t28950 = get(t28951, NM(32), SITE(18883)); if (!truthy(t28950)) { t28950 = Value(object()); set(t28951, NM(32), t28950, SITE(18884)); } t28950; });
double sum5_16138 = 0.0;
{ double i_16151 = 0.0;
for (; ({ double t28953 = i_16151; less(Value(t28953), lengthOf(G.NAMES3_1236, SITE(18885)), 0); }); (i_16151 = (i_16151 + 1.0))) {
{
Value k_16152 = ({ Value t28954 = G.NAMES3_1236; element(t28954, i_16151); }); double n3_16153 = ({ double t28959 = (0.68 * num(({ const Value t28955[] = {seed2_16109, Value((3000.0 + i_16151)), Value(({ double t28956 = (num(s2_16110) / G.WAY_1242); (t28956 + (num(T4_16122) * G.HOURS_1243)); }))}; call(G.noise_30, undefined, t28955, uint32_t(3)); }))); (t28959 + (0.42 * num(({ const Value t28957[] = {seed2_16109, Value((3040.0 + i_16151)), Value(({ double t28958 = (num(s2_16110) / (G.WAY_1242 * 0.43)); (t28958 - ((num(T4_16122) * G.HOURS_1243) * 1.3)); }))}; call(G.noise_30, undefined, t28957, uint32_t(3)); })))); }); double v_16154 = ({ double t28964 = (({ double t28963 = ({ Value t28961 = ({ const Value t28960 = element(fit3_16125, k_16152); !t28960.none() ? t28960 : Value(1.0); }); (num(t28961) * num(element(own8_16136, k_16152))); }); (t28963 * num(add(Value(0.004), ({ const Value t28962[] = {c2_16115, get(element(G.SKIES_1235, k_16152), NM(99), SITE(18886))}; call(G.bell2_1239, undefined, t28962, uint32_t(2)); })))); }) * std::exp((1.75 * n3_16153))); Jpow(t28964, G.SHARP2_1241); });
(void)({ const double t28965 = v_16154; put(w_16137, k_16152, Value(t28965)); t28965; });
(void)(sum5_16138 = (sum5_16138 + v_16154));
}
} }
Value a2_16139 = ({ const Value t28967 = out7_16107; Value t28966 = get(t28967, NM(100), SITE(18887)); if (!truthy(t28966)) { t28966 = Value(object()); set(t28967, NM(100), t28966, SITE(18888)); } t28966; });
for (Walk t28968(G.OF_1237); t28968.next();) { Value k_16155 = t28968.now();
(void)({ const double t28969 = 0.0; put(a2_16139, k_16155, Value(t28969)); t28969; });
}
Value top2_16140 = TX(1591); double most_16141 = 0.0;
for (Walk t28970(G.NAMES3_1236); t28970.next();) { Value k_16156 = t28970.now();
{
double v_16157 = ({ const Value t28971 = w_16137; const Value t28972 = k_16156; const Value t28973 = element(t28971, t28972); const double t28974 = (num(t28973) / sum5_16138); put(t28971, t28972, Value(t28974)); t28974; });
if ((v_16157 > most_16141)) {
{
(void)(most_16141 = v_16157);
(void)(top2_16140 = k_16156);
}
}
Value e_16158 = element(G.SKIES_1235, k_16156);
for (Keys t28975(e_16158); t28975.next();) { Value m3_16159 = t28975.now();
if (!equal(m3_16159, TX(1592))) {
(void)({ const Value t28976 = a2_16139; const Value t28977 = m3_16159; const Value t28978 = element(t28976, t28977); const Value t28979 = add(t28978, Value((v_16157 * num(element(e_16158, m3_16159))))); put(t28976, t28977, t28979); t28979; });
}
}
}
}
Value wet6_16142 = ({ const Value t28980[] = {rain2_16124, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t28980, uint32_t(3)); }); double dry6_16143 = (1.0 - num(wet6_16142));
for (Walk t28981(G.OF_1237); t28981.next();) { Value k_16160 = t28981.now();
(void)({ const Value t28982 = a2_16139; const Value t28983 = k_16160; const Value t28984 = element(t28982, t28983); const double t28985 = (num(t28984) * num((((equal(k_16160, TX(1594)) || equal(k_16160, TX(1595))) || equal(k_16160, TX(1596))) ? Value(1.0) : ((equal(k_16160, TX(1593)) || equal(k_16160, TX(1587))) ? ({ const Value t28986[] = {Value(1.0), Value(0.35), wet6_16142}; call(G.mix_26, undefined, t28986, uint32_t(3)); }) : Value((dry6_16143 * num(({ const Value t28987[] = {Value(1.0), Value(0.6), wet6_16142}; call(G.mix_26, undefined, t28987, uint32_t(3)); })))))))); put(t28982, t28983, Value(t28985)); t28985; });
}
(void)({ const double t28989 = ({ Value t28988 = get(a2_16139, NM(92), SITE(18889)); Jmax(num(t28988), (0.9 * num(wet6_16142))); }); set(a2_16139, NM(92), Value(t28989), SITE(18890)); t28989; });
(void)({ const double t28992 = ({ double t28991 = ({ Value t28990 = get(a2_16139, NM(1152), SITE(18891)); (num(t28990) * (1.0 - (0.3 * num(wet6_16142)))); }); Jmax(t28991, (0.55 * num(wet6_16142))); }); set(a2_16139, NM(1152), Value(t28992), SITE(18892)); t28992; });
(void)({ const double t28996 = ({ Value t28995 = get(a2_16139, NM(1153), SITE(18893)); Jmax(num(t28995), ({ double t28994 = (0.7 * num(wet6_16142)); (t28994 * (1.0 - num(({ const Value t28993[] = {rain2_16124, Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t28993, uint32_t(3)); })))); })); }); set(a2_16139, NM(1153), Value(t28996), SITE(18894)); t28996; });
if (less(get(o_16105, NM(1170), SITE(18895)), Value(0.02), 1)) {
(void)({ const double t29001 = ({ Value t29000 = get(a2_16139, NM(1181), SITE(18896)); Jmax(num(t29000), ({ double t28999 = (0.8 * num(({ const Value t28997[] = {get(o_16105, NM(1170), SITE(18897))}; call(G.clamp_25, undefined, t28997, uint32_t(1)); }))); (t28999 * (1.0 - num(({ const Value t28998[] = {c2_16115, Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t28998, uint32_t(3)); })))); })); }); set(a2_16139, NM(1181), Value(t29001), SITE(18898)); t29001; });
}
(void)({ const double t29015 = ({ double t29014 = ({ Value t29009 = get(a2_16139, NM(1182), SITE(18899)); double t29010 = (0.95 * num(({ const Value t29002[] = {rain2_16124, Value(0.08), Value(0.45)}; call(G.ease_28, undefined, t29002, uint32_t(3)); }))); double t29011 = (0.8 * num(({ const Value t29003[] = {({ const Value t29004 = get(o_16105, NM(1170), SITE(18900)); !t29004.none() ? t29004 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t29003, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t29009), t29010), t29011), ({ double t29008 = (0.7 * num(({ const Value t29005[] = {({ const Value t29006 = get(o_16105, NM(285), SITE(18901)); !t29006.none() ? t29006 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_28, undefined, t29005, uint32_t(3)); }))); (t29008 * num(({ const Value t29007[] = {c2_16115, Value(0.4), Value(0.8)}; call(G.ease_28, undefined, t29007, uint32_t(3)); }))); })); }); (t29014 * (1.0 - num(({ const Value t29012[] = {({ const Value t29013 = get(o_16105, NM(163), SITE(18902)); !t29013.none() ? t29013 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t29012, uint32_t(3)); })))); }); set(a2_16139, NM(1182), Value(t29015), SITE(18903)); t29015; });
Value heap5_16144 = ({ const Value t29016[] = {Value(0.35), Value(1.0), Value(({ double t29018 = (0.6 * num(sea_16130)); Jmax(Jmax(grow3_16128, t29018), (0.55 * num(({ const Value t29017[] = {c2_16115, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t29017, uint32_t(3)); })))); }))}; call(G.mix_26, undefined, t29016, uint32_t(3)); });
(void)({ const Value t29019 = a2_16139; const Value t29021 = get(t29019, NM(1183), SITE(18904)); const double t29022 = (num(t29021) * num(heap5_16144)); set(t29019, NM(1183), Value(t29022), SITE(18905)); t29022; });
(void)({ const Value t29023 = a2_16139; const Value t29025 = get(t29023, NM(1184), SITE(18906)); const double t29026 = (num(t29025) * num(heap5_16144)); set(t29023, NM(1184), Value(t29026), SITE(18907)); t29026; });
(void)({ const Value t29027 = a2_16139; const Value t29029 = get(t29027, NM(1185), SITE(18908)); const double t29030 = (num(t29029) * ({ Value t29032 = ({ const Value t29031[] = {el2_16114, Value((-4.0)), Value(2.0)}; call(G.ease_28, undefined, t29031, uint32_t(3)); }); (num(t29032) * ((equal(land_16108, TX(57)) || equal(land_16108, TX(58))) ? 0.4 : 1.0)); })); set(t29027, NM(1185), Value(t29030), SITE(18909)); t29030; });
double calm2_16145 = (1.0 - num(({ const Value t29033[] = {({ const Value t29035 = ({ const Value t29034 = get(o_16105, NM(726), SITE(18910)); !t29034.none() ? t29034 : get(o_16105, NM(285), SITE(18911)); }); !t29035.none() ? t29035 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_28, undefined, t29033, uint32_t(3)); }))); double dawn_16146 = ({ Value t29038 = ({ const Value t29036[] = {Value(h4_16119), Value(2.5), Value(5.5)}; call(G.ease_28, undefined, t29036, uint32_t(3)); }); (num(t29038) * (1.0 - num(({ const Value t29037[] = {Value(h4_16119), Value((8.4 + (2.0 * frost_16135))), Value((10.4 + (2.2 * frost_16135)))}; call(G.ease_28, undefined, t29037, uint32_t(3)); })))); }); double eve6_16147 = ({ double t29041 = (num(({ const Value t29039[] = {Value(h4_16119), Value(20.0), Value(22.5)}; call(G.ease_28, undefined, t29039, uint32_t(3)); })) * 0.4); (t29041 + ((h4_16119 < 3.0) ? (0.4 * (1.0 - num(({ const Value t29040[] = {Value(h4_16119), Value(0.0), Value(3.0)}; call(G.ease_28, undefined, t29040, uint32_t(3)); })))) : 0.0)); }); Value chance_16148 = ({ const Value t29042[] = {({ Value t29046 = ({ const Value t29043[] = {seed2_16109, Value(3090.0), Value(({ double t29044 = (num(s2_16110) / 26000.0); (t29044 + (num(T4_16122) * 0.11)); }))}; call(G.noise_30, undefined, t29043, uint32_t(3)); }); add(t29046, Value((0.25 * (1.0 - num(({ const Value t29045[] = {temp_16123, Value(4.0), Value(16.0)}; call(G.ease_28, undefined, t29045, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_28, undefined, t29042, uint32_t(3)); }); Value damp_16149 = ({ const Value t29047[] = {Value((equal(land_16108, TX(11)) ? 0.45 : 1.0)), Value(0.06), sere_16118}; call(G.mix_26, undefined, t29047, uint32_t(3)); });
(void)({ const Value t29069 = ({ const Value t29048[] = {Value(({ double t29068 = ({ double t29064 = ({ double t29051 = (((num(({ const Value t29049[] = {Value((dawn_16146 + eve6_16147))}; call(G.clamp_25, undefined, t29049, uint32_t(1)); })) * calm2_16145) * num(chance_16148)) * num(damp_16149)); (t29051 * (1.0 - num(({ const Value t29050[] = {c2_16115, Value(0.4), Value(0.9)}; call(G.ease_28, undefined, t29050, uint32_t(3)); })))); }); double t29065 = (({ double t29058 = (({ double t29055 = (0.8 * num(({ const Value t29052[] = {({ const Value t29053 = get(o_16105, NM(463), SITE(18912)); !t29053.none() ? t29053 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t29052, uint32_t(3)); }))); (t29055 * (1.0 - num(({ const Value t29054[] = {rain2_16124, Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t29054, uint32_t(3)); })))); }) * calm2_16145); (t29058 * num(({ const Value t29056[] = {({ const Value t29057[] = {seed2_16109, Value(3091.0), Value((num(s2_16110) / 15000.0))}; call(G.noise_30, undefined, t29057, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_28, undefined, t29056, uint32_t(3)); }))); }) * num(damp_16149)); Jmax(Jmax(t29064, t29065), ({ double t29063 = (0.75 * num(({ const Value t29059[] = {({ const Value t29060 = get(o_16105, NM(1186), SITE(18913)); !t29060.none() ? t29060 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_28, undefined, t29059, uint32_t(3)); }))); (t29063 * (1.0 - num(({ const Value t29061[] = {({ const Value t29062 = get(o_16105, NM(1186), SITE(18914)); !t29062.none() ? t29062 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t29061, uint32_t(3)); })))); })); }); (t29068 * (1.0 - num(({ const Value t29066[] = {({ const Value t29067 = get(o_16105, NM(1187), SITE(18915)); !t29067.none() ? t29067 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t29066, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t29048, uint32_t(1)); }); set(out7_16107, NM(1154), t29069, SITE(18916)); t29069; });
(void)({ const Value t29081 = ({ const Value t29070[] = {Value(({ double t29080 = ({ double t29076 = ({ double t29074 = ({ double t29072 = ((equal(land_16108, TX(19)) ? 1.0 : (0.5 * num(({ const Value t29071[] = {Value((num(hills4_16133) * 4.0))}; call(G.clamp_25, undefined, t29071, uint32_t(1)); })))) * calm2_16145); (t29072 * (1.0 - num(wet6_16142))); }); (t29074 * (1.0 - num(({ const Value t29073[] = {c2_16115, Value(0.55), Value(0.95)}; call(G.ease_28, undefined, t29073, uint32_t(3)); })))); }); (t29076 * num(({ const Value t29075[] = {Value(dawn_16146), Value((1.0 - (0.45 * grow3_16128))), Value(frost_16135)}; call(G.mix_26, undefined, t29075, uint32_t(3)); }))); }); (t29080 * num(({ const Value t29077[] = {add(({ const Value t29078[] = {seed2_16109, Value(3092.0), Value(({ double t29079 = (num(s2_16110) / 40000.0); (t29079 + (num(T4_16122) * 0.05)); }))}; call(G.noise_30, undefined, t29078, uint32_t(3)); }), Value((0.5 * frost_16135))), Value((-0.05)), Value(0.45)}; call(G.ease_28, undefined, t29077, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t29070, uint32_t(1)); }); set(out7_16107, NM(270), t29081, SITE(18917)); t29081; });
{
double ln_16161 = (std::fabs(num(lat2_16113)) / G.RAD4_1233); double week2_16162 = (south_16121 ? std::fabs((Jmod(((doy_16120 - 355.0) + 547.0), G.YEAR_1234) - 182.0)) : std::fabs((doy_16120 - 178.0)));
(void)({ Value t29095 = get(out7_16107, NM(100), SITE(18918)); ({ const double t29094 = ({ double t29093 = ({ double t29090 = ({ double t29088 = ({ double t29086 = ({ Value t29084 = ({ const Value t29082[] = {Value(ln_16161), Value(44.0), Value(49.0)}; call(G.ease_28, undefined, t29082, uint32_t(3)); }); (num(t29084) * (1.0 - num(({ const Value t29083[] = {Value(week2_16162), Value(28.0), Value(46.0)}; call(G.ease_28, undefined, t29083, uint32_t(3)); })))); }); (t29086 * num(({ const Value t29085[] = {Value((-num(el2_16114))), Value(5.5), Value(8.0)}; call(G.ease_28, undefined, t29085, uint32_t(3)); }))); }); (t29088 * (1.0 - num(({ const Value t29087[] = {Value((-num(el2_16114))), Value(14.0), Value(17.0)}; call(G.ease_28, undefined, t29087, uint32_t(3)); })))); }); (t29090 * (1.0 - num(({ const Value t29089[] = {c2_16115, Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t29089, uint32_t(3)); })))); }); (t29093 * num(({ const Value t29091[] = {({ const Value t29092[] = {seed2_16109, Value(3093.0), Value(((std::floor(((num(T4_16122) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_30, undefined, t29092, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_28, undefined, t29091, uint32_t(3)); }))); }); set(t29095, NM(1188), Value(t29094), SITE(18919)); t29094; }); });
}
(void)({ const double t29101 = ({ Value t29100 = ({ const Value t29096[] = {get(a2_16139, NM(1189), SITE(18920)), Value(0.35), Value(0.7)}; call(G.ease_28, undefined, t29096, uint32_t(3)); }); (num(t29100) * num(({ const Value t29097[] = {({ const Value t29098[] = {seed2_16109, Value(3094.0), Value(({ double t29099 = (num(s2_16110) / 30000.0); (t29099 + (num(T4_16122) * 0.3)); }))}; call(G.noise_30, undefined, t29098, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_28, undefined, t29097, uint32_t(3)); }))); }); set(out7_16107, NM(1190), Value(t29101), SITE(18921)); t29101; });
(void)({ const Value t29102 = top2_16140; set(out7_16107, NM(38), t29102, SITE(18922)); t29102; });
(void)({ const double t29103 = most_16141; set(out7_16107, NM(929), Value(t29103), SITE(18923)); t29103; });
(void)({ const Value t29104 = c2_16115; set(out7_16107, NM(816), t29104, SITE(18924)); t29104; });
return out7_16107;
}
// h4 45758
Value f1796(double q2_16258, Value H5_16202, Value near11_16220, Box* i_16252, Value N8_16246) { Globals& G = *now_; 
return ({ const Value t29266[] = {get(H5_16202, NM(72), SITE(19097)), Value(((3200.0 + (num(get(near11_16220, NM(1192), SITE(19098))) * 16.0)) + q2_16258)), ({ Value t29267 = i_16252->v; add(t29267, Value((num(get(N8_16246, NM(86), SITE(19099))) * 7919.0))); })}; call(G.hash_29, undefined, t29266, uint32_t(3)); });
}
// forget 46450
Value f1810() { Globals& G = *now_; 
for (Keys t29533(G.TOLD_1280); t29533.next();) { Value k_16485 = t29533.now();
(void)eraseAt(G.TOLD_1280, k_16485);
}
return undefined;
}
// soft3 47512
Value f1825(Value c2_16548, Value x_16549, Value y_16550, Value rx_16551, Value ry_16552, Value col_16553, Value a2_16554) { Globals& G = *now_; 
if ((less(a2_16554, Value(0.006), 0) || !G.DOM9_1297)) {
return undefined;
}
Value q2_16555 = listed({Value(double(i32(num(element(col_16553, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16553, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16553, 2.0))) >> (u32(3.0) & 31)))}); double id_16556 = ({ double t29619 = ({ double t29618 = double(int32_t(u32(num(element(q2_16555, 0.0))) << (u32(10.0) & 31))); double(i32(t29618) | i32(double(int32_t(u32(num(element(q2_16555, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t29619) | i32(num(element(q2_16555, 2.0)))); });
Value p_16557 = ({ const Value t29620 = G.puffs_1298; ({ const Value t29621[] = {Value(id_16556)}; invoke(t29620, NM(147), SITE(19382), t29621, uint32_t(1)); }); });
if (!truthy(p_16557)) {
{
if (less(get(G.puffs_1298, NM(148), SITE(19383)), Value(40.0), 1)) {
(void)({ const Value t29622 = G.puffs_1298; invoke(t29622, NM(149), SITE(19384), nullptr, uint32_t(0)); });
}
(void)(p_16557 = ({ const Value t29623 = global(NM(30), SITE(19385)); ({ const Value t29624[] = {TX(303)}; invoke(t29623, NM(591), SITE(19386), t29624, uint32_t(1)); }); }));
(void)({ Value t29627 = p_16557; ({ const double t29626 = ({ const double t29625 = 48.0; set(p_16557, NM(338), Value(t29625), SITE(19387)); t29625; }); set(t29627, NM(51), Value(t29626), SITE(19388)); t29626; }); });
Value g_16559 = ({ const Value t29628 = p_16557; ({ const Value t29629[] = {TX(304)}; invoke(t29628, NM(592), SITE(19389), t29629, uint32_t(1)); }); }); Value r_16560 = ({ const Value t29630 = g_16559; ({ const Value t29631[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t29630, NM(236), SITE(19390), t29631, uint32_t(6)); }); }); Value t_16561 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_16555, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(25), Value(double(i32(double(int32_t(u32(num(element(q2_16555, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(25), Value(double(i32(double(int32_t(u32(num(element(q2_16555, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t29632 = r_16560; ({ const Value t29633[] = {Value(0.0), glue({TX(73), t_16561, TX(1613)})}; invoke(t29632, NM(226), SITE(19391), t29633, uint32_t(2)); }); });
(void)({ const Value t29634 = r_16560; ({ const Value t29635[] = {Value(0.35), glue({TX(73), t_16561, TX(1614)})}; invoke(t29634, NM(226), SITE(19392), t29635, uint32_t(2)); }); });
(void)({ const Value t29636 = r_16560; ({ const Value t29637[] = {Value(0.7), glue({TX(73), t_16561, TX(1615)})}; invoke(t29636, NM(226), SITE(19393), t29637, uint32_t(2)); }); });
(void)({ const Value t29638 = r_16560; ({ const Value t29639[] = {Value(1.0), glue({TX(73), t_16561, TX(241)})}; invoke(t29638, NM(226), SITE(19394), t29639, uint32_t(2)); }); });
(void)({ const Value t29640 = r_16560; set(g_16559, NM(49), t29640, SITE(19395)); t29640; });
(void)({ const Value t29641 = g_16559; ({ const Value t29642[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t29641, NM(235), SITE(19396), t29642, uint32_t(4)); }); });
(void)({ const Value t29643 = G.puffs_1298; ({ const Value t29644[] = {Value(id_16556), p_16557}; invoke(t29643, NM(150), SITE(19397), t29644, uint32_t(2)); }); });
}
}
Value was_16558 = get(c2_16548, NM(151), SITE(19398));
(void)({ const double t29645 = (num(was_16558) * Jmin(1.0, num(a2_16554))); set(c2_16548, NM(151), Value(t29645), SITE(19399)); t29645; });
(void)({ const Value t29646 = c2_16548; ({ const Value t29647[] = {p_16557, Value((num(x_16549) - num(rx_16551))), Value((num(y_16550) - num(ry_16552))), Value((num(rx_16551) * 2.0)), Value((num(ry_16552) * 2.0))}; invoke(t29646, NM(152), SITE(19400), t29647, uint32_t(5)); }); });
(void)({ const Value t29648 = was_16558; set(c2_16548, NM(151), t29648, SITE(19401)); t29648; });
return undefined;
}
Value w1825(const Call& c) { (void)c;  return Value(f1825(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// mean 48729
Value f1839(double ve_16781) { Globals& G = *now_; 
double l_16782 = 0.0; double a2_16783 = 0.0; double b_16784 = 0.0;
{ double k_16785 = 0.0;
for (; (k_16785 < 9.0); (k_16785 = (k_16785 + 1.0))) {
{
Value p_16786 = f1838((({ double t30187 = Jround(({ double t30186 = ((k_16785 + 0.5) / 9.0); (t30186 * (G.TX_1343 - 1.0)); })); (t30187 * num(G.NV_1317)); }) * 3.0), Value(ve_16781), undefined);
(void)(l_16782 = ({ double t30188 = l_16782; (t30188 + (num(element(p_16786, 0.0)) / 9.0)); }));
(void)(a2_16783 = ({ double t30189 = a2_16783; (t30189 + (num(element(p_16786, 1.0)) / 9.0)); }));
(void)(b_16784 = ({ double t30190 = b_16784; (t30190 + (num(element(p_16786, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_16782), Value(a2_16783), Value(b_16784)});
}
// cirrus 50199
Value f1879(Value deg_17400, Value tan_17401, Box* time_17108, Value st4_17096, Box* k_17113, Box* dz_17106, Box* f3_17114, Box* s2_17116, Box* carX_17120, Value box10_17094, Box* right_17124, Value world_17095, Box* L2_17146, Box* PX_17125, Box* yh_17122, Box* c2_17093, Box* here3_17117) { Globals& G = *now_; 
double z_17402 = 34000.0; double G14_17403 = 9000.0; double drift_17404 = ({ double t32075 = (num(time_17108->v) * 9.0); (t32075 + (num(get(st4_17096, NM(93), SITE(20862))) * 14000.0)); }); double more7_17405 = (2.0 + std::ceil(((({ double t32076 = ((210.0 * num(k_17113->v)) / 11.0); (t32076 * num(add(Value(z_17402), dz_17106->v))); }) / num(f3_17114->v)) / G14_17403))); double a2_17406 = (std::floor((({ Value t32078 = add(s2_17116->v, Value(drift_17404)); (num(t32078) - (({ double t32077 = (num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(20863)))); (t32077 * num(add(Value(z_17402), dz_17106->v))); }) / num(f3_17114->v))); }) / G14_17403)) - more7_17405); double b_17407 = (std::ceil((num(({ Value t32080 = add(s2_17116->v, Value(drift_17404)); add(t32080, Value((({ double t32079 = (num(right_17124->v) - num(carX_17120->v)); (t32079 * num(add(Value(z_17402), dz_17106->v))); }) / num(f3_17114->v)))); })) / G14_17403)) + more7_17405); double lean5_17408 = (0.06 + (0.1 * num(({ const Value t32081[] = {get(world_17095, NM(72), SITE(20864)), Value(920.0), Value(std::floor((num(get(st4_17096, NM(93), SITE(20865))) / 24.0)))}; call(G.hash_29, undefined, t32081, uint32_t(3)); }))));
{ Box* i_17409 = box(Value(a2_17406));
for (bool t32082 = false;; t32082 = true) { if (t32082) { i_17409 = box(i_17409->v); (i_17409->v = Value((num(i_17409->v) + 1.0)));
 } if (!less(i_17409->v, Value(b_17407), 2)) break;
{ Box* j_17410 = box(Value(0.0));
for (bool t32083 = false;; t32083 = true) { if (t32083) { j_17410 = box(j_17410->v); (j_17410->v = Value((num(j_17410->v) + 1.0)));
 } if (!less(j_17410->v, Value(4.0), 0)) break;
{
Value come_17412 = ({ const Value t32084[] = {Value((({ double t32085 = (num(get(L2_17146->v, NM(401), SITE(20866))) * 1.1); (t32085 - num(f1880(0.0, world_17095, i_17409, j_17410))); }) / 0.25))}; call(G.clamp_25, undefined, t32084, uint32_t(1)); });
if (less(come_17412, Value(0.0), 2)) {
continue;
}
Value X_17413 = f2094(Value(((num(({ Value t32086 = i_17409->v; add(t32086, f1880(1.0, world_17095, i_17409, j_17410)); })) * G14_17403) - drift_17404)), Value(z_17402), carX_17120, s2_17116, f3_17114, dz_17106); double Y2_17414 = (num(yh_17122->v) - ({ double t32087 = (num(yh_17122->v) - num(get(box10_17094, NM(33), SITE(20867)))); (t32087 * (0.34 + (0.62 * num(f1880(2.0, world_17095, i_17409, j_17410))))); })); double W6_17415 = (((60.0 + (150.0 * num(f1880(3.0, world_17095, i_17409, j_17410)))) * num(k_17113->v)) / 11.0);
if ((({ Value t32088 = add(X_17413, Value(W6_17415)); less(t32088, get(box10_17094, NM(0), SITE(20868)), 0); }) || less(Value((num(X_17413) - W6_17415)), right_17124->v, 1))) {
continue;
}
const Value t32094 = listOf(({ const Value t32089 = L2_17146->v; ({ const Value t32090[] = {({ const Value t32091[] = {({ const Value t32092[] = {X_17413, get(box10_17094, NM(0), SITE(20869)), right_17124->v}; call(G.clamp_25, undefined, t32092, uint32_t(3)); })}; call(tan_17401, undefined, t32091, uint32_t(1)); }), ({ const Value t32093[] = {Value(Y2_17414)}; call(deg_17400, undefined, t32093, uint32_t(1)); }), Value(1.0)}; invoke(t32089, NM(159), SITE(20870), t32090, uint32_t(3)); }); })); Value rim4_17416 = element(t32094, 1.0); Value g_17417 = ({ const Value t32095 = c2_17093->v; ({ const Value t32096[] = {Value((num(X_17413) - W6_17415)), Value(0.0), add(X_17413, Value(W6_17415)), Value(0.0)}; invoke(t32095, NM(225), SITE(20871), t32096, uint32_t(4)); }); }); double A4_17418 = ({ double t32102 = ({ double t32099 = ({ double t32098 = ({ double t32097 = (0.2 * num(come_17412)); (t32097 * (0.5 + (0.5 * num(f1880(4.0, world_17095, i_17409, j_17410))))); }); (t32098 * (1.0 - (0.6 * num(get(L2_17146->v, NM(292), SITE(20872)))))); }); (t32099 * (1.0 - num(get(L2_17146->v, NM(1154), SITE(20873))))); }); (t32102 * (1.0 - num(({ const Value t32100[] = {({ const Value t32101 = get(here3_17117->v, NM(163), SITE(20874)); truthy(t32101) ? t32101 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t32100, uint32_t(3)); })))); });
(void)({ const Value t32103 = g_17417; ({ const Value t32104[] = {Value(0.0), ({ const Value t32105[] = {rim4_17416, Value(0.0)}; call(G.css_1312, undefined, t32105, uint32_t(2)); })}; invoke(t32103, NM(226), SITE(20875), t32104, uint32_t(2)); }); });
(void)({ const Value t32106 = g_17417; ({ const Value t32107[] = {Value(0.35), ({ const Value t32108[] = {rim4_17416, Value(A4_17418)}; call(G.css_1312, undefined, t32108, uint32_t(2)); })}; invoke(t32106, NM(226), SITE(20876), t32107, uint32_t(2)); }); });
(void)({ const Value t32109 = g_17417; ({ const Value t32110[] = {Value(0.6), ({ const Value t32111[] = {rim4_17416, Value((A4_17418 * 0.7))}; call(G.css_1312, undefined, t32111, uint32_t(2)); })}; invoke(t32109, NM(226), SITE(20877), t32110, uint32_t(2)); }); });
(void)({ const Value t32112 = g_17417; ({ const Value t32113[] = {Value(1.0), ({ const Value t32114[] = {rim4_17416, Value(0.0)}; call(G.css_1312, undefined, t32114, uint32_t(2)); })}; invoke(t32112, NM(226), SITE(20878), t32113, uint32_t(2)); }); });
(void)({ const Value t32115 = g_17417; set(c2_17093->v, NM(131), t32115, SITE(20879)); t32115; });
{ double e_17420 = 0.0;
for (; (e_17420 < 4.0); (e_17420 = (e_17420 + 1.0))) {
{
double o_17421 = ((({ double t32117 = (e_17420 - 1.5); (t32117 * (1.6 + (3.0 * num(f1880(5.0, world_17095, i_17409, j_17410))))); }) * num(k_17113->v)) / 14.0); double h0_17422 = ((W6_17415 * lean5_17408) * (0.6 + (0.8 * num(({ const Value t32118[] = {get(world_17095, NM(72), SITE(20880)), Value(928.0), ({ double t32119 = (num(i_17409->v) * 9.0); add(Value(t32119), j_17410->v); }), Value(e_17420)}; call(G.hash_29, undefined, t32118, uint32_t(4)); })))));
(void)({ Value t32123 = c2_17093->v; ({ const double t32122 = (((0.7 + (1.7 * num(({ const Value t32120[] = {get(world_17095, NM(72), SITE(20881)), Value(929.0), ({ double t32121 = (num(i_17409->v) * 9.0); add(Value(t32121), j_17410->v); }), Value(e_17420)}; call(G.hash_29, undefined, t32120, uint32_t(4)); })))) * num(k_17113->v)) / 14.0); set(t32123, NM(135), Value(t32122), SITE(20882)); t32122; }); });
(void)({ const Value t32124 = c2_17093->v; invoke(t32124, NM(132), SITE(20883), nullptr, uint32_t(0)); });
(void)({ const Value t32125 = c2_17093->v; ({ const Value t32126[] = {Value((num(X_17413) - W6_17415)), Value(((Y2_17414 + (o_17421 * 0.5)) + (h0_17422 * 0.4)))}; invoke(t32125, NM(139), SITE(20884), t32126, uint32_t(2)); }); });
(void)({ const Value t32127 = c2_17093->v; ({ const Value t32128[] = {Value((num(X_17413) - (W6_17415 * 0.1))), Value((Y2_17414 + o_17421)), add(X_17413, Value(W6_17415)), Value(((Y2_17414 + (o_17421 * 1.7)) - h0_17422))}; invoke(t32127, NM(322), SITE(20885), t32128, uint32_t(4)); }); });
(void)({ const Value t32129 = c2_17093->v; invoke(t32129, NM(136), SITE(20886), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// sea 50283
bool f1885(Box* w_17098, Box* f3_17114, Value seaAt_17199, Box* s2_17116, Value world_17095, Box* L2_17146, Box* here3_17117, Box* c2_17093, Box* yh_17122, Box* bot_17123, Value box10_17094, Box* sunEl_17129, Box* right_17124, Box* k_17113, Box* pale2_17181, Box* view10_17127, Value st4_17096, Box* sky2_17128, Box* PX_17125, Box* PY_17126, Box* dz_17106, Box* time_17108, Box* WX_17147, Box* H0_17119, Box* carX_17120) { 
double wide3_17466 = (((num(w_17098->v) * 0.5) * 2400.0) / num(f3_17114->v)); Value own__17467 = seaAt_17199; Value mid6_17469 = ({ const Value t32227[] = {s2_17116->v}; call(own__17467, undefined, t32227, uint32_t(1)); }); Value R3_17470 = f1886(1.0, own__17467, s2_17116, wide3_17466); Value Q_17471 = f1886((-1.0), own__17467, s2_17116, wide3_17466);
if (((!truthy(mid6_17469) && equal(R3_17470, null)) && equal(Q_17471, null))) {
return false;
}
return f1887(world_17095, s2_17116, L2_17146, here3_17117, c2_17093, yh_17122, bot_17123, box10_17094, w_17098, sunEl_17129, right_17124, k_17113, pale2_17181, view10_17127, f3_17114, st4_17096, sky2_17128, PX_17125, PY_17126, dz_17106, time_17108, WX_17147, H0_17119, carX_17120);
}
// track3 52645
Value f2027(Value q2_18547, Value world_17095, Box* land_17111, Box* PX_17125, Box* PY_17126, Box* L2_17146, Box* ground4_17179, Box* c2_17093, Box* frost_17176, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; 
double z0_18548 = (num(f2137(get(q2_18547, NM(81), SITE(22699)), world_17095)) - 0.02); Value z1_18549 = add(get(q2_18547, NM(74), SITE(22700)), Value(1.5));
Value col_18551 = ({ const Value t35280[] = {({ const Value t35281 = L2_17146->v; ({ const Value t35282[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t35281, NM(229), SITE(22701), t35282, uint32_t(1)); }); }), ground4_17179->v, Value(0.45)}; call(G.mixc_1313, undefined, t35280, uint32_t(3)); });
(void)f2029((-1.0), (-0.32), 0.85, c2_17093, z0_18548, z1_18549, frost_17176, col_18551, q2_18547, world_17095, land_17111, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, snowy7_17175, white2_17140);
(void)f2029(0.32, 1.0, 0.85, c2_17093, z0_18548, z1_18549, frost_17176, col_18551, q2_18547, world_17095, land_17111, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, snowy7_17175, white2_17140);
(void)f2029((-0.32), 0.32, 0.4, c2_17093, z0_18548, z1_18549, frost_17176, col_18551, q2_18547, world_17095, land_17111, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, snowy7_17175, white2_17140);
return undefined;
}
// picnic2 53036
Value f2058(double x_18766, Value y_18767, Value a2_18768, Box* c2_17093) { Globals& G = *now_; 
(void)({ Value t35925 = c2_17093->v; ({ const Value t35924 = ({ const Value t35923[] = {G.WHITE8_1386, a2_18768}; call(G.css_1312, undefined, t35923, uint32_t(2)); }); set(t35925, NM(131), t35924, SITE(23063)); t35924; }); });
(void)({ const double t35926 = 1.2; set(c2_17093->v, NM(135), Value(t35926), SITE(23064)); t35926; });
(void)({ const Value t35927 = c2_17093->v; invoke(t35927, NM(132), SITE(23065), nullptr, uint32_t(0)); });
(void)({ const Value t35928 = c2_17093->v; ({ const Value t35929[] = {Value((x_18766 - 4.0)), Value((num(y_18767) - 2.0))}; invoke(t35928, NM(139), SITE(23066), t35929, uint32_t(2)); }); });
(void)({ const Value t35930 = c2_17093->v; ({ const Value t35931[] = {Value((x_18766 + 4.0)), Value((num(y_18767) - 2.0))}; invoke(t35930, NM(138), SITE(23067), t35931, uint32_t(2)); }); });
(void)({ const Value t35932 = c2_17093->v; ({ const Value t35933[] = {Value((x_18766 - 6.0)), add(y_18767, Value(1.4))}; invoke(t35932, NM(139), SITE(23068), t35933, uint32_t(2)); }); });
(void)({ const Value t35934 = c2_17093->v; ({ const Value t35935[] = {Value((x_18766 + 6.0)), add(y_18767, Value(1.4))}; invoke(t35934, NM(138), SITE(23069), t35935, uint32_t(2)); }); });
(void)({ const Value t35936 = c2_17093->v; ({ const Value t35937[] = {Value((x_18766 - 2.4)), Value((num(y_18767) - 2.0))}; invoke(t35936, NM(139), SITE(23070), t35937, uint32_t(2)); }); });
(void)({ const Value t35938 = c2_17093->v; ({ const Value t35939[] = {Value((x_18766 - 4.4)), add(y_18767, Value(5.0))}; invoke(t35938, NM(138), SITE(23071), t35939, uint32_t(2)); }); });
(void)({ const Value t35940 = c2_17093->v; ({ const Value t35941[] = {Value((x_18766 + 2.4)), Value((num(y_18767) - 2.0))}; invoke(t35940, NM(139), SITE(23072), t35941, uint32_t(2)); }); });
(void)({ const Value t35942 = c2_17093->v; ({ const Value t35943[] = {Value((x_18766 + 4.4)), add(y_18767, Value(5.0))}; invoke(t35942, NM(138), SITE(23073), t35943, uint32_t(2)); }); });
(void)({ const Value t35944 = c2_17093->v; invoke(t35944, NM(136), SITE(23074), nullptr, uint32_t(0)); });
return undefined;
}
// laneSign 50437
Value w2161(const Call& c) { (void)c;   Box* board9_17316 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_17317 = c.fn->held_()[1]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17094 = c.fn->held_()[10]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17095 = c.fn->held_()[12]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value st4_17096 = c.fn->held_()[14]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value e_19273 = c[0]; 
return ({ Value t36986 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); f1762(t36986, e_19273, board9_17316->v, laneTxt_17317, f2139(get(e_19273, NM(81), SITE(23707)), world_17095, land_17111)); });
}
// h4 54830
Value f2223(double n3_19672, Value i_19623, Box* j_19660) { Globals& G = *now_; 
return ({ const Value t37627[] = {get(i_19623, NM(72), SITE(24183)), j_19660->v, Value(n3_19672)}; call(G.hash_29, undefined, t37627, uint32_t(3)); });
}
// bicycle 64715
Value f2464(Value K_21312, double X_21313, Value z_21314, double dir_21315, double roll4_21316, Value load_21317, Value i_21318) { Globals& G = *now_; 
(void)({ const Value t41056 = K_21312; ({ const Value t41057[] = {made(SHAPE(415), {TX(1826), Value(X_21313), Value(dir_21315), Value(4.0), Value(1.8), ({ Value t41058 = listed({TX(1656), TX(1827), TX(1828)}); element(t41058, Jmod(num(i_21318), 3.0)); }), Value(roll4_21316), Value(1.0), Value(true)}), z_21314, get(get(K_21312, NM(90), SITE(26290)), NM(338), SITE(26291))}; invoke(t41056, NM(1442), SITE(26292), t41057, uint32_t(3)); }); });
Value P14_21319 = ({ const Value t41059[] = {K_21312, Value(X_21313), z_21314, get(K_21312, NM(196), SITE(26293)), Value(dir_21315)}; call(G.spot_1830, undefined, t41059, uint32_t(5)); }); Value o_21320 = ({ const Value t41060 = K_21312; ({ const Value t41061[] = {Value(((num(i_21318) * 7.0) + 3.0))}; invoke(t41060, NM(323), SITE(26294), t41061, uint32_t(1)); }); }); Value tint4_21321 = Value(function(w2465, "tint4", 1, {K_21312}, 2));
(void)({ Value t41064 = ({ Obj* t41062 = object(2); copyInto(t41062, o_21320); t41062->put(NM(104), TX(1824)); Value{t41062}; }); f2443(P14_21319, roll4_21316, t41064, tint4_21321, ({ const Value t41063 = load_21317; !truthy(t41063) ? t41063 : Value(function(w2466, "", 1, {K_21312, load_21317}, 2)); })); });
return undefined;
}
// r 66602
Value f2513(Value n3_21702, double i_21689) { Globals& G = *now_; 
return ({ const Value t41880[] = {Value(i_21689), add(Value(8800.0), n3_21702)}; call(G.hash_29, undefined, t41880, uint32_t(2)); });
}
Value w2513(const Call& c) { (void)c; const double i_21689 = num(c.fn->held_()[0]); return Value(f2513(c[0], i_21689)); }
// sack 66673
Value f2524(Value S37_21776, double x_21777, Value col_21778, double w_21779, double h4_21780) { if (missing(w_21779)) w_21779 = 0.62; if (missing(h4_21780)) h4_21780 = 0.62; 
const Value t41981 = S37_21776; needObject(t41981); Value P14_21781 = get(t41981, NM(601), SITE(26900)); Value mat5_21782 = get(t41981, NM(197), SITE(26901));
(void)({ const Value t41982 = P14_21781; ({ const Value t41983[] = {listed({listed({Value((x_21777 - (w_21779 * 0.42))), Value(0.0)}), listed({Value((x_21777 - (w_21779 / 2.0))), Value((h4_21780 * 0.5))}), listed({Value((x_21777 - (w_21779 * 0.46))), Value(h4_21780)}), listed({Value((x_21777 + (w_21779 * 0.46))), Value(h4_21780)}), listed({Value((x_21777 + (w_21779 / 2.0))), Value((h4_21780 * 0.5))}), listed({Value((x_21777 + (w_21779 * 0.42))), Value(0.0)})}), ({ const Value t41984[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_21782, undefined, t41984, uint32_t(1)); })}; invoke(t41982, NM(203), SITE(26902), t41983, uint32_t(2)); }); });
(void)({ const Value t41985 = P14_21781; ({ const Value t41986[] = {listed({listed({Value((x_21777 - (w_21779 * 0.5))), Value((h4_21780 - 0.03))}), listed({Value((x_21777 - (w_21779 * 0.46))), Value((h4_21780 + 0.09))}), listed({Value((x_21777 + (w_21779 * 0.46))), Value((h4_21780 + 0.09))}), listed({Value((x_21777 + (w_21779 * 0.5))), Value((h4_21780 - 0.03))})}), ({ const Value t41987[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_21782, undefined, t41987, uint32_t(1)); })}; invoke(t41985, NM(203), SITE(26903), t41986, uint32_t(2)); }); });
(void)f2521(S37_21776, x_21777, (h4_21780 + 0.07), (w_21779 * 0.84), 0.2, col_21778, 3.0, MISSING);
return undefined;
}
// r 69486
Value f2616(double n3_22491, double id_22482) { Globals& G = *now_; 
return ({ const Value t43561[] = {Value(id_22482), Value(n3_22491), Value(91.0)}; call(G.hash_29, undefined, t43561, uint32_t(3)); });
}
// street3 72031
Value f2719(Value K_23443, double G14_23444, Value draw4_23445, double free4_23446, Value rooms2_23447) { Globals& G = *now_; 
const Value t45570 = K_23443; needObject(t45570); Value world_23448 = get(t45570, NM(90), SITE(28923)); Value right_23449 = get(t45570, NM(264), SITE(28924)); Value box10_23450 = get(t45570, NM(204), SITE(28925)); Value PX_23451 = get(t45570, NM(260), SITE(28926)); Value PY_23452 = get(t45570, NM(261), SITE(28927)); Value f3_23453 = get(t45570, NM(154), SITE(28928)); Value dz_23454 = get(t45570, NM(249), SITE(28929)); Value s2_23455 = get(t45570, NM(81), SITE(28930)); Value around_23456 = get(t45570, NM(173), SITE(28931)); Value clearOf_23457 = get(t45570, NM(269), SITE(28932)); Value c2_23458 = get(t45570, NM(99), SITE(28933)); double z_23459 = 60.0; double m3_23460 = (num(f3_23453) / num(add(Value(z_23459), dz_23454))); double a2_23461 = (std::floor(((num(s2_23455) - ((({ Value t45572 = ({ const Value t45571[] = {s2_23455, Value(z_23459)}; call(PX_23451, undefined, t45571, uint32_t(2)); }); (num(t45572) - num(get(box10_23450, NM(0), SITE(28934)))); }) + 60.0) / m3_23460)) / G14_23444)) - 1.0); double b_23462 = std::ceil((num(add(s2_23455, Value((((num(right_23449) - num(({ const Value t45573[] = {s2_23455, Value(z_23459)}; call(PX_23451, undefined, t45573, uint32_t(2)); }))) + 40.0) / m3_23460)))) / G14_23444)); Value mat5_23463 = ({ const Value t45574[] = {K_23443}; call(G.near6_1913, undefined, t45574, uint32_t(1)); }); Value ink_23464 = ({ const Value t45575 = K_23443; ({ const Value t45576[] = {get(K_23443, NM(195), SITE(28935)), Value(0.7)}; invoke(t45575, NM(188), SITE(28936), t45576, uint32_t(2)); }); });
(void)({ const double t45577 = 0.9; set(c2_23458, NM(135), Value(t45577), SITE(28937)); t45577; });
(void)({ const Value t45578 = ink_23464; set(c2_23458, NM(131), t45578, SITE(28938)); t45578; });
{ Box* i_23465 = box(Value(a2_23461));
for (bool t45579 = false;; t45579 = true) { if (t45579) { i_23465 = box(i_23465->v); (i_23465->v = Value((num(i_23465->v) + 1.0)));
 } if (!less(i_23465->v, Value(b_23462), 2)) break;
{
double X_23466 = (num(i_23465->v) * G14_23444); Value r_23467 = Value(function(w2720, "r", 1, {world_23448, Value(reinterpret_cast<uint64_t>(i_23465), 0)}, 2)); Value t_23468 = ({ const Value t45580 = around_23456; ({ const Value t45581[] = {Value(function(w2721, "", 1, {Value(X_23466), Value(G14_23444)}, 2))}; invoke(t45580, NM(326), SITE(28939), t45581, uint32_t(1)); }); });
if (truthy(({ const bool t45585 = ((!truthy(t_23468) || less(f2720(Value(0.0), world_23448, i_23465), Value(free4_23446), 1)) || !truthy(({ const Value t45582[] = {Value((X_23466 + (G14_23444 / 2.0))), Value(((G14_23444 / 2.0) + 18.0))}; call(clearOf_23457, undefined, t45582, uint32_t(2)); }))); t45585 ? Value(t45585) : ({ const Value t45583 = around_23456; ({ const Value t45584[] = {Value(function(w2722, "", 1, {Value(X_23466), Value(G14_23444), rooms2_23447}, 2))}; invoke(t45583, NM(8), SITE(28940), t45584, uint32_t(1)); }); }); }))) {
continue;
}
Value x_23469 = ({ const Value t45586[] = {Value(X_23466), Value(z_23459)}; call(PX_23451, undefined, t45586, uint32_t(2)); }); Value y_23470 = add(({ const Value t45587[] = {({ const Value t45588 = world_23448; ({ const Value t45589[] = {Value((X_23466 + (G14_23444 / 2.0)))}; invoke(t45588, NM(338), SITE(28941), t45589, uint32_t(1)); }); }), Value(z_23459)}; call(PY_23452, undefined, t45587, uint32_t(2)); }), Value(2.0));
(void)({ const Value t45590[] = {K_23443, ({ Value t45591 = get(draw4_23445, NM(18), SITE(28942)); add(t45591, i_23465->v); }), x_23469, y_23470, Value(m3_23460), listed({Value((-6.0)), Value(130.0), Value((G14_23444 + 8.0)), Value(2.0)}), Value(function(w2723, "", 2, {ink_23464, draw4_23445, r_23467, Value(reinterpret_cast<uint64_t>(i_23465), 0), Value(G14_23444), Value(X_23466)}, 2)), Value(function(w2724, "", 1, {x_23469, y_23470, Value(m3_23460), ink_23464}, 2))}; call(G.kept4_1368, undefined, t45590, uint32_t(8)); });
}
} }
return undefined;
}
// tower4 80343
Value f2839(Value K_24560, Value P14_24561, double i_24562, double w_24563, double fl_24564) { Globals& G = *now_; 
const Value t47909 = K_24560; needObject(t47909); Value c2_24565 = get(t47909, NM(99), SITE(30218)); Value L2_24566 = get(t47909, NM(190), SITE(30219)); Value mat5_24568 = ({ const Value t47910[] = {K_24560}; call(G.near6_1913, undefined, t47910, uint32_t(1)); }); double F6_24569 = 3.25; double form_24570 = double(i32((num(f2840(1.0, i_24562)) * 4.0)) | i32(0.0)); double y02_24571 = 8.0; double H5_24572 = (y02_24571 + (fl_24564 * F6_24569)); Value wall4_24573 = ({ const Value t47911[] = {((form_24570 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t47912 = G.PASTEL_2146; element(t47912, double(i32((num(f2840(2.0, i_24562)) * 8.0)) | i32(0.0))); }))}; call(mat5_24568, undefined, t47911, uint32_t(1)); }); Value pale2_24574 = ({ const Value t47913[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_24568, undefined, t47913, uint32_t(1)); }); Value glassy_24575 = ({ const Value t47914 = K_24560; ({ const Value t47915[] = {({ const Value t47916 = K_24560; ({ const Value t47917[] = {({ const Value t47918 = K_24560; ({ const Value t47919[] = {({ const Value t47920 = L2_24566; ({ const Value t47921[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t47920, NM(229), SITE(30220), t47921, uint32_t(1)); }); }), get(L2_24566, NM(238), SITE(30221)), Value(0.28)}; invoke(t47918, NM(189), SITE(30222), t47919, uint32_t(3)); }); }), get(L2_24566, NM(62), SITE(30223)), Value(0.1)}; invoke(t47916, NM(189), SITE(30224), t47917, uint32_t(3)); }); })}; invoke(t47914, NM(188), SITE(30225), t47915, uint32_t(1)); }); }); Value col_24576 = ({ Value t47923 = G.NEON3_1911; element(t47923, ({ Value t47922 = listed({TX(1922), TX(1924), TX(1923), TX(1925)}); element(t47922, double(i32((num(f2840(3.0, i_24562)) * 4.0)) | i32(0.0))); })); }); bool big3_24577 = less(get(P14_24561, NM(191), SITE(30226)), Value(2.4), 1);
(void)({ const Value t47924 = P14_24561; ({ const Value t47925[] = {Value((-1.6)), Value((-1.5)), Value((w_24563 + 3.2)), Value((y02_24571 + 1.5)), ({ const Value t47926[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_24568, undefined, t47926, uint32_t(1)); })}; invoke(t47924, NM(204), SITE(30227), t47925, uint32_t(5)); }); });
(void)({ const Value t47927 = P14_24561; ({ const Value t47928[] = {Value(0.6), Value(0.4), Value((w_24563 - 1.2)), Value(4.0), ({ const Value t47929 = K_24560; ({ const Value t47930[] = {({ const Value t47931 = K_24560; ({ const Value t47932[] = {({ const Value t47933 = L2_24566; ({ const Value t47934[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t47933, NM(229), SITE(30228), t47934, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t47935 = L2_24566; ({ const Value t47936[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t47935, NM(171), SITE(30229), t47936, uint32_t(4)); }); }))))}; invoke(t47931, NM(189), SITE(30230), t47932, uint32_t(3)); }); })}; invoke(t47929, NM(188), SITE(30231), t47930, uint32_t(1)); }); })}; invoke(t47927, NM(204), SITE(30232), t47928, uint32_t(5)); }); });
(void)({ const Value t47937 = P14_24561; ({ const Value t47938[] = {Value((-2.0)), Value((y02_24571 - 0.7)), Value((w_24563 + 4.0)), Value(0.9), pale2_24574}; invoke(t47937, NM(204), SITE(30233), t47938, uint32_t(5)); }); });
for (Walk t47939(listed({Value(0.06), Value(0.5), Value(0.94)})); t47939.next();) { Value e_24579 = t47939.now();
(void)({ Value t47946 = ({ const Value t47940[] = {K_24560, ({ const Value t47941 = P14_24561; ({ const Value t47942[] = {Value(0.0)}; invoke(t47941, NM(76), SITE(30234), t47942, uint32_t(1)); }); }), ({ const Value t47943 = P14_24561; ({ const Value t47944[] = {Value(y02_24571)}; invoke(t47943, NM(198), SITE(30235), t47944, uint32_t(1)); }); }), get(P14_24561, NM(191), SITE(30236)), get(P14_24561, NM(196), SITE(30237))}; call(G.pen4_1916, undefined, t47940, uint32_t(5)); }); double t47947 = (w_24563 * num(e_24579)); double t47948 = double(i32((i_24562 + (num(e_24579) * 9.0))) | i32(0.0)); f2761(K_24560, t47946, Value(t47947), Value(5.4), Value(t47948), ({ const Value t47945[] = {G.LEAF3_2269}; call(mat5_24568, undefined, t47945, uint32_t(1)); }), undefined); });
}
(void)({ const Value t47949 = P14_24561; ({ const Value t47950[] = {Value(0.0), Value(y02_24571), Value(w_24563), Value((H5_24572 - y02_24571)), wall4_24573}; invoke(t47949, NM(204), SITE(30238), t47950, uint32_t(5)); }); });
(void)({ const Value t47951 = P14_24561; ({ const Value t47952[] = {Value((w_24563 * 0.04)), Value(y02_24571), Value((w_24563 * 0.92)), Value((H5_24572 - y02_24571)), glassy_24575, Value(false)}; invoke(t47951, NM(204), SITE(30239), t47952, uint32_t(6)); }); });
if (less(get(L2_24566, NM(179), SITE(30240)), Value(0.01), 1)) {
{ double g_24580 = 0.0;
for (; (g_24580 < 7.0); (g_24580 = (g_24580 + 1.0))) {
{
Value on13_24581 = ({ const Value t47954 = L2_24566; ({ const Value t47955[] = {({ const Value t47956[] = {Value(i_24562), Value(g_24580), Value(5.0)}; call(G.hash_29, undefined, t47956, uint32_t(3)); }), ({ const Value t47957[] = {Value(i_24562), Value(g_24580), Value(6.0)}; call(G.hash_29, undefined, t47957, uint32_t(3)); })}; invoke(t47954, NM(231), SITE(30241), t47955, uint32_t(2)); }); });
if (less(on13_24581, Value(0.03), 0)) {
continue;
}
(void)({ const Value t47958 = c2_24565; invoke(t47958, NM(132), SITE(30242), nullptr, uint32_t(0)); });
double n3_24582 = 6.0;
{ double f3_24583 = 0.0;
for (; (f3_24583 < fl_24564); (f3_24583 = (f3_24583 + 1.0))) {
{ double e_24584 = 0.0;
for (; (e_24584 < n3_24582); (e_24584 = (e_24584 + 1.0))) {
if (({ double t47962 = double(i32((num(({ const Value t47961[] = {Value(i_24562), Value(f3_24583), Value(e_24584)}; call(G.hash_29, undefined, t47961, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t47962 == g_24580); })) {
(void)({ const Value t47963 = c2_24565; ({ const Value t47964[] = {({ const Value t47965 = P14_24561; ({ const Value t47966[] = {Value((w_24563 * (0.06 + ((e_24584 * 0.9) / n3_24582))))}; invoke(t47965, NM(76), SITE(30243), t47966, uint32_t(1)); }); }), ({ const Value t47967 = P14_24561; ({ const Value t47968[] = {Value(((y02_24571 + (f3_24583 * F6_24569)) + 2.7))}; invoke(t47967, NM(198), SITE(30244), t47968, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_24563 * 0.11) * num(get(P14_24561, NM(191), SITE(30245)))))), Value(Jmax(1.1, (2.0 * num(get(P14_24561, NM(191), SITE(30246))))))}; invoke(t47963, NM(227), SITE(30247), t47964, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t47971 = ({ const Value t47969 = K_24560; ({ const Value t47970[] = {((g_24580 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM16_2268), Value((0.84 * num(on13_24581)))}; invoke(t47969, NM(188), SITE(30248), t47970, uint32_t(2)); }); }); set(c2_24565, NM(49), t47971, SITE(30249)); t47971; });
(void)({ const Value t47972 = c2_24565; invoke(t47972, NM(134), SITE(30250), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t47973 = c2_24565; invoke(t47973, NM(132), SITE(30251), nullptr, uint32_t(0)); });
{ double f3_24585 = 0.0;
for (; (f3_24585 <= fl_24564); (f3_24585 = (f3_24585 + 1.0))) {
{
Value y_24586 = ({ const Value t47975 = P14_24561; ({ const Value t47976[] = {Value((y02_24571 + (f3_24585 * F6_24569)))}; invoke(t47975, NM(198), SITE(30252), t47976, uint32_t(1)); }); }); double q2_24587 = ({ double t47977 = (f3_24585 * 0.42); (t47977 + (num(f2840(4.0, i_24562)) * 6.0)); }); double a2_24588 = ((form_24570 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_24587))))) : ((form_24570 == 1.0) ? (-0.3) : ((form_24570 == 2.0) ? (truthy(Jmod(double(i32(f3_24585) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_24589 = ((form_24570 == 0.0) ? ((w_24563 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_24587 + 2.4)))))) : ((form_24570 == 1.0) ? (w_24563 + 0.3) : ((form_24570 == 2.0) ? (truthy(Jmod(double(i32(f3_24585) >> (u32(2.0) & 31)), 2.0)) ? (w_24563 + 0.2) : (w_24563 + 1.6)) : (w_24563 + 1.2))));
(void)({ const Value t47978 = c2_24565; ({ const Value t47979[] = {({ const Value t47980 = P14_24561; ({ const Value t47981[] = {Value(a2_24588)}; invoke(t47980, NM(76), SITE(30253), t47981, uint32_t(1)); }); }), y_24586}; invoke(t47978, NM(139), SITE(30254), t47979, uint32_t(2)); }); });
(void)({ const Value t47982 = c2_24565; ({ const Value t47983[] = {({ const Value t47984 = P14_24561; ({ const Value t47985[] = {Value(b_24589)}; invoke(t47984, NM(76), SITE(30255), t47985, uint32_t(1)); }); }), y_24586}; invoke(t47982, NM(138), SITE(30256), t47983, uint32_t(2)); }); });
}
} }
(void)({ const Value t47986 = pale2_24574; set(c2_24565, NM(131), t47986, SITE(30257)); t47986; });
(void)({ const double t47987 = Jmax(1.1, (0.5 * num(get(P14_24561, NM(191), SITE(30258))))); set(c2_24565, NM(135), Value(t47987), SITE(30259)); t47987; });
(void)({ const Value t47988 = c2_24565; invoke(t47988, NM(136), SITE(30260), nullptr, uint32_t(0)); });
if (big3_24577) {
{
(void)({ const double t47989 = 0.7; set(c2_24565, NM(135), Value(t47989), SITE(30261)); t47989; });
(void)({ const Value t47992 = ({ const Value t47990 = K_24560; ({ const Value t47991[] = {get(K_24560, NM(195), SITE(30262)), Value(0.3)}; invoke(t47990, NM(188), SITE(30263), t47991, uint32_t(2)); }); }); set(c2_24565, NM(131), t47992, SITE(30264)); t47992; });
(void)({ const Value t47993 = c2_24565; invoke(t47993, NM(132), SITE(30265), nullptr, uint32_t(0)); });
{ double f3_24590 = 0.0;
for (; (f3_24590 < fl_24564); (f3_24590 = (f3_24590 + 1.0))) {
{
Value y_24591 = ({ const Value t47995 = P14_24561; ({ const Value t47996[] = {Value(((y02_24571 + (f3_24590 * F6_24569)) + 1.15))}; invoke(t47995, NM(198), SITE(30266), t47996, uint32_t(1)); }); });
(void)({ const Value t47997 = c2_24565; ({ const Value t47998[] = {({ const Value t47999 = P14_24561; ({ const Value t48000[] = {Value((-0.2))}; invoke(t47999, NM(76), SITE(30267), t48000, uint32_t(1)); }); }), y_24591}; invoke(t47997, NM(139), SITE(30268), t47998, uint32_t(2)); }); });
(void)({ const Value t48001 = c2_24565; ({ const Value t48002[] = {({ const Value t48003 = P14_24561; ({ const Value t48004[] = {Value((w_24563 * 0.3))}; invoke(t48003, NM(76), SITE(30269), t48004, uint32_t(1)); }); }), y_24591}; invoke(t48001, NM(138), SITE(30270), t48002, uint32_t(2)); }); });
(void)({ const Value t48005 = c2_24565; ({ const Value t48006[] = {({ const Value t48007 = P14_24561; ({ const Value t48008[] = {Value((w_24563 * 0.68))}; invoke(t48007, NM(76), SITE(30271), t48008, uint32_t(1)); }); }), y_24591}; invoke(t48005, NM(139), SITE(30272), t48006, uint32_t(2)); }); });
(void)({ const Value t48009 = c2_24565; ({ const Value t48010[] = {({ const Value t48011 = P14_24561; ({ const Value t48012[] = {Value((w_24563 + 0.2))}; invoke(t48011, NM(76), SITE(30273), t48012, uint32_t(1)); }); }), y_24591}; invoke(t48009, NM(138), SITE(30274), t48010, uint32_t(2)); }); });
}
} }
(void)({ const Value t48013 = c2_24565; invoke(t48013, NM(136), SITE(30275), nullptr, uint32_t(0)); });
}
}
if (!(form_24570 == 1.0)) {
(void)({ const Value t48014 = P14_24561; ({ const Value t48015[] = {Value((w_24563 * 0.44)), Value(y02_24571), Value((w_24563 * 0.1)), Value(((H5_24572 - y02_24571) + 2.0)), wall4_24573}; invoke(t48014, NM(204), SITE(30276), t48015, uint32_t(5)); }); });
}
if ((form_24570 == 1.0)) {
{
(void)({ const Value t48016 = P14_24561; ({ const Value t48017[] = {listed({listed({Value(0.0), Value(H5_24572)}), listed({Value((w_24563 * 0.2)), Value((H5_24572 + 3.4))}), listed({Value(w_24563), Value((H5_24572 + 6.4))}), listed({Value(w_24563), Value(H5_24572)})}), wall4_24573}; invoke(t48016, NM(203), SITE(30277), t48017, uint32_t(2)); }); });
(void)({ const Value t48018 = P14_24561; ({ const Value t48019[] = {listed({listed({Value((w_24563 * 0.08)), Value((H5_24572 + 0.5))}), listed({Value((w_24563 * 0.22)), Value((H5_24572 + 2.8))}), listed({Value((w_24563 * 0.94)), Value((H5_24572 + 5.4))}), listed({Value((w_24563 * 0.94)), Value((H5_24572 + 0.5))})}), glassy_24575}; invoke(t48018, NM(203), SITE(30278), t48019, uint32_t(2)); }); });
}
} else {
if ((form_24570 == 3.0)) {
{ double e_24592 = 0.0;
for (; (e_24592 < 3.0); (e_24592 = (e_24592 + 1.0))) {
(void)({ const Value t48021 = P14_24561; ({ const Value t48022[] = {Value((w_24563 * (0.12 + (0.1 * e_24592)))), Value((H5_24572 + (e_24592 * 3.0))), Value((w_24563 * (0.76 - (0.2 * e_24592)))), Value(3.0), (truthy(double(i32(e_24592) & i32(1.0))) ? pale2_24574 : wall4_24573)}; invoke(t48021, NM(204), SITE(30279), t48022, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t48023 = P14_24561; ({ const Value t48024[] = {Value((w_24563 * 0.2)), Value(H5_24572), Value((w_24563 * 0.6)), Value(4.4), pale2_24574}; invoke(t48023, NM(204), SITE(30280), t48024, uint32_t(5)); }); });
}
}
if (less(get(L2_24566, NM(179), SITE(30281)), Value(0.01), 1)) {
{
(void)({ const Value t48025[] = {K_24560, P14_24561, ((form_24570 == 1.0) ? listed({listed({listed({Value(0.0), Value((H5_24572 + 0.3))}), listed({Value((w_24563 * 0.2)), Value((H5_24572 + 3.7))}), listed({Value(w_24563), Value((H5_24572 + 6.7))})})}) : listed({listed({listed({Value((w_24563 * 0.1)), Value((H5_24572 + 0.4))}), listed({Value((w_24563 * 0.9)), Value((H5_24572 + 0.4))})}), listed({listed({Value((w_24563 * 0.44)), Value(y02_24571)}), listed({Value((w_24563 * 0.44)), Value(H5_24572)})})})), col_24576, Value(1.3), ({ const Value t48026 = L2_24566; ({ const Value t48027[] = {f2840(7.0, i_24562), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t48026, NM(171), SITE(30282), t48027, uint32_t(4)); }); })}; call(G.tube4_1918, undefined, t48025, uint32_t(6)); });
(void)({ const Value t48028 = P14_24561; ({ const Value t48029[] = {Value((w_24563 * 0.5)), Value((H5_24572 + ((form_24570 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t48030 = K_24560; ({ const Value t48031[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L2_24566, NM(179), SITE(30283))}; invoke(t48030, NM(188), SITE(30284), t48031, uint32_t(2)); }); }), Value(false)}; invoke(t48028, NM(207), SITE(30285), t48029, uint32_t(5)); }); });
}
}
return undefined;
}
// function 81625
Value w2854(const Call& c) { (void)c;      
return construct(global(NM(428), SITE(30671)), nullptr, uint32_t(0));
}
// lanterns 83187
Value f2886(Value K_24913, Value Q_24914, double z_24915) { Globals& G = *now_; 
const Value t48784 = K_24913; needObject(t48784); Value c2_24916 = get(t48784, NM(99), SITE(30815)); double G__24917 = 11.0; double q2_24918 = ({ Value t48785 = add(Value(z_24915), get(K_24913, NM(249), SITE(30816))); (num(t48785) / num(get(K_24913, NM(154), SITE(30817)))); }); double x02_24919 = ({ Value t48789 = get(K_24913, NM(81), SITE(30818)); (num(t48789) - (({ Value t48788 = ({ const Value t48786 = K_24913; ({ const Value t48787[] = {get(K_24913, NM(81), SITE(30819)), Value(z_24915)}; invoke(t48786, NM(260), SITE(30820), t48787, uint32_t(2)); }); }); (num(t48788) - num(get(get(K_24913, NM(204), SITE(30821)), NM(0), SITE(30822)))); }) * q2_24918)); }); Value x12_24920 = ({ Value t48793 = get(K_24913, NM(81), SITE(30823)); add(t48793, Value((({ Value t48792 = get(K_24913, NM(264), SITE(30824)); (num(t48792) - num(({ const Value t48790 = K_24913; ({ const Value t48791[] = {get(K_24913, NM(81), SITE(30825)), Value(z_24915)}; invoke(t48790, NM(260), SITE(30826), t48791, uint32_t(2)); }); }))); }) * q2_24918))); }); double m3_24921 = (1.0 / q2_24918); Value C3_24922 = listed({G.WARM17_2357, G.ROSE_2359, G.AMBER_2361, G.TEAL_2360, G.WARM17_2357});
{ double i_24923 = std::floor((x02_24919 / G__24917));
for (; ({ double t48795 = i_24923; (t48795 <= std::ceil((num(x12_24920) / G__24917))); }); (i_24923 = (i_24923 + 1.0))) {
{
double a2_24924 = (i_24923 * G__24917); double b_24925 = (a2_24924 + G__24917);
if ((less(Value(a2_24924), add(({ const Value t48796 = Q_24914; ({ const Value t48797[] = {Value(z_24915)}; invoke(t48796, NM(100), SITE(30827), t48797, uint32_t(1)); }); }), Value(14.0)), 0) || (b_24925 > (num(({ const Value t48798 = Q_24914; ({ const Value t48799[] = {Value(z_24915)}; invoke(t48798, NM(169), SITE(30828), t48799, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_24926 = add(({ const Value t48800 = Q_24914; ({ const Value t48801[] = {Value(a2_24924)}; invoke(t48800, NM(336), SITE(30829), t48801, uint32_t(1)); }); }), Value(0.3)); Value y_24927 = ({ const Value t48802 = K_24913; ({ const Value t48803[] = {add(g_24926, Value(5.2)), Value(z_24915)}; invoke(t48802, NM(261), SITE(30830), t48803, uint32_t(2)); }); }); Value xa_24928 = ({ const Value t48804 = K_24913; ({ const Value t48805[] = {Value(a2_24924), Value(z_24915)}; invoke(t48804, NM(260), SITE(30831), t48805, uint32_t(2)); }); }); Value xb_24929 = ({ const Value t48806 = K_24913; ({ const Value t48807[] = {Value(b_24925), Value(z_24915)}; invoke(t48806, NM(260), SITE(30832), t48807, uint32_t(2)); }); });
(void)({ const Value t48812 = ({ const Value t48808 = K_24913; ({ const Value t48809[] = {({ const Value t48810 = get(K_24913, NM(190), SITE(30833)); ({ const Value t48811[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t48810, NM(229), SITE(30834), t48811, uint32_t(1)); }); }), Value(0.9)}; invoke(t48808, NM(188), SITE(30835), t48809, uint32_t(2)); }); }); set(c2_24916, NM(131), t48812, SITE(30836)); t48812; });
(void)({ const double t48813 = Jmax(1.0, (0.09 * m3_24921)); set(c2_24916, NM(135), Value(t48813), SITE(30837)); t48813; });
(void)({ const Value t48814 = c2_24916; invoke(t48814, NM(132), SITE(30838), nullptr, uint32_t(0)); });
(void)({ const Value t48815 = c2_24916; ({ const Value t48816[] = {xa_24928, ({ const Value t48817 = K_24913; ({ const Value t48818[] = {g_24926, Value(z_24915)}; invoke(t48817, NM(261), SITE(30839), t48818, uint32_t(2)); }); })}; invoke(t48815, NM(139), SITE(30840), t48816, uint32_t(2)); }); });
(void)({ const Value t48819 = c2_24916; ({ const Value t48820[] = {xa_24928, Value((num(y_24927) - (0.1 * m3_24921)))}; invoke(t48819, NM(138), SITE(30841), t48820, uint32_t(2)); }); });
(void)({ const Value t48821 = c2_24916; invoke(t48821, NM(136), SITE(30842), nullptr, uint32_t(0)); });
(void)({ const double t48822 = 0.8; set(c2_24916, NM(135), Value(t48822), SITE(30843)); t48822; });
(void)({ const Value t48823 = c2_24916; invoke(t48823, NM(132), SITE(30844), nullptr, uint32_t(0)); });
(void)({ const Value t48824 = c2_24916; ({ const Value t48825[] = {xa_24928, y_24927}; invoke(t48824, NM(139), SITE(30845), t48825, uint32_t(2)); }); });
(void)({ const Value t48826 = c2_24916; ({ const Value t48827[] = {Value((num(add(xa_24928, xb_24929)) / 2.0)), add(y_24927, Value((2.0 * m3_24921))), xb_24929, y_24927}; invoke(t48826, NM(322), SITE(30846), t48827, uint32_t(4)); }); });
(void)({ const Value t48828 = c2_24916; invoke(t48828, NM(136), SITE(30847), nullptr, uint32_t(0)); });
{ double k_24930 = 1.0;
for (; (k_24930 < 9.0); (k_24930 = (k_24930 + 1.0))) {
{
double u_24931 = (k_24930 / 9.0); Value x_24932 = ({ const Value t48830[] = {xa_24928, xb_24929, Value(u_24931)}; call(G.mix_26, undefined, t48830, uint32_t(3)); }); Value Y_24933 = add(add(y_24927, Value(((((((4.0 * m3_24921) * u_24931) * (1.0 - u_24931)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_24921))); Value l_24934 = element(C3_24922, ((Jmod(({ double t48832 = k_24930; (t48832 + (i_24923 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t48831 = k_24930; (t48831 + (i_24923 * 3.0)); })), 5.0)));
(void)({ const Value t48839 = ({ const Value t48833 = K_24913; ({ const Value t48834[] = {({ const Value t48835 = K_24913; ({ const Value t48836[] = {({ const Value t48837 = get(K_24913, NM(190), SITE(30848)); ({ const Value t48838[] = {l_24934}; invoke(t48837, NM(229), SITE(30849), t48838, uint32_t(1)); }); }), l_24934, get(get(K_24913, NM(190), SITE(30850)), NM(179), SITE(30851))}; invoke(t48835, NM(189), SITE(30852), t48836, uint32_t(3)); }); })}; invoke(t48833, NM(188), SITE(30853), t48834, uint32_t(1)); }); }); set(c2_24916, NM(49), t48839, SITE(30854)); t48839; });
(void)({ const Value t48840 = c2_24916; invoke(t48840, NM(132), SITE(30855), nullptr, uint32_t(0)); });
(void)({ const Value t48841 = c2_24916; ({ const Value t48842[] = {x_24932, Y_24933, Value(Jmax(1.0, (0.13 * m3_24921))), Value(0.0), Value(G.TAU43_2375)}; invoke(t48841, NM(146), SITE(30856), t48842, uint32_t(5)); }); });
(void)({ const Value t48843 = c2_24916; invoke(t48843, NM(134), SITE(30857), nullptr, uint32_t(0)); });
if (truthy(({ const bool t48844 = less(get(get(K_24913, NM(190), SITE(30858)), NM(179), SITE(30859)), Value(0.1), 1); !t48844 ? Value(t48844) : Value(Jmod(k_24930, 2.0)); }))) {
(void)({ const Value t48845[] = {K_24913, x_24932, Y_24933, Value((1.1 * m3_24921)), l_24934, Value((0.5 * num(get(get(K_24913, NM(190), SITE(30860)), NM(179), SITE(30861)))))}; call(G.glow2_1917, undefined, t48845, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// paint 84927
Value w3080(const Call& c) { (void)c;     Value q2_26136 = c[0]; 
return q2_26136;
}
// lockAir 86017
Value f3146(Value K_26709) { Globals& G = *now_; 
for (Walk t52949(({ const Value t52950[] = {K_26709}; call(G.seen_2494, undefined, t52950, uint32_t(1)); })); t52949.next();) { Value q2_26710 = t52949.now();
{
Value S37_26711 = ({ const Value t52951[] = {get(K_26709, NM(90), SITE(33383)), q2_26710}; call(G.lockState_2330, undefined, t52951, uint32_t(2)); }); const Value t52952 = K_26709; needObject(t52952); Value f3_26712 = get(t52952, NM(154), SITE(33384)); Value dz_26713 = get(t52952, NM(249), SITE(33385)); Value time_26714 = get(t52952, NM(94), SITE(33386)); Value PX_26715 = get(t52952, NM(260), SITE(33387)); Value PY_26716 = get(t52952, NM(261), SITE(33388)); Value c2_26717 = get(t52952, NM(99), SITE(33389));
{ double i_26720 = 0.0;
for (; ({ double t52954 = i_26720; less(Value(t52954), get(q2_26710, NM(1548), SITE(33390)), 0); }); (i_26720 = (i_26720 + 1.0))) {
{
double d_26721 = std::fabs(num(({ Value t52955 = get(S37_26711, NM(755), SITE(33391)); element(t52955, i_26720); }))); Value p_26722 = ({ Value t52956 = get(S37_26711, NM(571), SITE(33392)); element(t52956, i_26720); }); double a2_26723 = ({ Value t52959 = ({ const Value t52957[] = {Value((d_26721 / 0.12))}; call(G.clamp_25, undefined, t52957, uint32_t(1)); }); (num(t52959) * num(({ const Value t52958[] = {p_26722, Value(0.01), Value(0.12)}; call(G.ease_28, undefined, t52958, uint32_t(3)); }))); }); Value w_26724 = (truthy(get(q2_26710, NM(77), SITE(33394))) ? Value(0.0) : ({ Value t52960 = get(S37_26711, NM(1554), SITE(33393)); element(t52960, i_26720); }));
if (((a2_26723 < 0.03) && less(w_26724, Value(0.03), 0))) {
continue;
}
{ double X_26725 = (std::ceil(((({ Value t52963 = ({ Value t52962 = get(q2_26710, NM(1547), SITE(33395)); element(t52962, i_26720); }); Jmax(num(t52963), num(get(K_26709, NM(88), SITE(33396)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t52966 = X_26725; (t52966 < (({ Value t52965 = ({ Value t52964 = get(q2_26710, NM(1547), SITE(33397)); element(t52964, (i_26720 + 1.0)); }); Jmin(num(t52965), num(get(K_26709, NM(89), SITE(33398)))); }) + 2.0)); }); (void)(X_26725 = (X_26725 + 6.0))) {
{
if ((({ double t52968 = X_26725; less(Value(t52968), add(({ Value t52967 = get(q2_26710, NM(1547), SITE(33399)); element(t52967, i_26720); }), Value(2.0)), 0); }) || ({ double t52970 = X_26725; (t52970 > (num(({ Value t52969 = get(q2_26710, NM(1547), SITE(33400)); element(t52969, (i_26720 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_26726 = 0.0;
for (; (e_26726 < 3.0); (e_26726 = (e_26726 + 1.0))) {
{
Value u_26727 = ({ double t52973 = (truthy(get(q2_26710, NM(77), SITE(33401))) ? 0.42 : 1.3); double t52974 = e_26726; f45(time_26714, t52973, t52974, Value(3.0), ({ const Value t52972[] = {Value(X_26725), Value(3.0)}; call(G.hash_29, undefined, t52972, uint32_t(2)); })); }); double z_26728 = (36.5 - (6.0 * Jmod(num(({ double t52976 = e_26726; add(Value(t52976), ({ const Value t52975[] = {Value(X_26725), Value(5.0)}; call(G.hash_29, undefined, t52975, uint32_t(2)); })); })), 1.0))); double m3_26729 = (num(f3_26712) / num(add(Value(z_26728), dz_26713))); bool top2_26730 = (double(i32((X_26725 / 6.0)) & i32(1.0)) == 0.0); double h4_26731 = (top2_26730 ? ({ double t52977 = (G.H3_2482 - 0.3); (t52977 - (2.6 * num(u_26727))); }) : (0.2 + (1.8 * num(u_26727))));
(void)({ const Value t52978[] = {K_26709, ({ const Value t52979[] = {Value(({ double t52981 = X_26725; (t52981 + (((num(({ const Value t52980[] = {Value(X_26725), Value(e_26726)}; call(G.hash_29, undefined, t52980, uint32_t(2)); })) - 0.5) * 3.0) * num(u_26727))); })), Value(z_26728)}; call(PX_26715, undefined, t52979, uint32_t(2)); }), ({ const Value t52982[] = {add(f3147(Value(X_26725), K_26709), Value(h4_26731)), Value(z_26728)}; call(PY_26716, undefined, t52982, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_26727))) * m3_26729)), (truthy(get(q2_26710, NM(77), SITE(33402))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t52983 = (truthy(get(q2_26710, NM(77), SITE(33403))) ? (0.34 * a2_26723) : (0.42 * num(w_26724))); (t52983 * std::sin((M_PI * Jmin(1.0, ((num(u_26727) * 1.1) + 0.08))))); }))}; call(G.glow2_1917, undefined, t52978, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_26710, NM(77), SITE(33404)))) {
{ double k_26732 = 0.0;
for (; ({ double t52985 = k_26732; less(Value(t52985), lengthOf(get(q2_26710, NM(1547), SITE(33405)), SITE(33406)), 0); }); (k_26732 = (k_26732 + 1.0))) {
{
Value l_26733 = (truthy(k_26732) ? ({ Value t52986 = get(S37_26711, NM(571), SITE(33407)); element(t52986, (k_26732 - 1.0)); }) : Value((less(get(q2_26710, NM(77), SITE(33408)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_26734 = (({ double t52988 = k_26732; less(Value(t52988), get(q2_26710, NM(1548), SITE(33411)), 0); }) ? ({ Value t52987 = get(S37_26711, NM(571), SITE(33409)); element(t52987, k_26732); }) : Value((less(get(q2_26710, NM(77), SITE(33410)), Value(0.0), 1) ? 1.0 : 0.0))); double g_26735 = ({ double t52992 = ({ double t52990 = (num(l_26733) - num(r_26734)); (t52990 * Jmin(1.0, (num(({ Value t52989 = get(S37_26711, NM(80), SITE(33412)); element(t52989, k_26732); })) * 4.0))); }); (t52992 * (less(({ Value t52991 = get(S37_26711, NM(80), SITE(33413)); element(t52991, k_26732); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_26735) < 0.03)) {
continue;
}
Value X_26736 = ({ Value t52993 = get(q2_26710, NM(1547), SITE(33414)); element(t52993, k_26732); }); double dir_26737 = Jsign(g_26735);
if ((less(X_26736, Value((num(get(K_26709, NM(88), SITE(33415))) - 12.0)), 0) || less(X_26736, add(get(K_26709, NM(89), SITE(33416)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t52994 = c2_26717; invoke(t52994, NM(132), SITE(33417), nullptr, uint32_t(0)); });
{ double e_26738 = 0.0;
for (; (e_26738 < 14.0); (e_26738 = (e_26738 + 1.0))) {
{
const Value t52996 = listOf(f46(time_26714, Value(2.2), Value(e_26738), Value(29.0))); Value u_26739 = element(t52996, 0.0); Value r4_26740 = element(t52996, 1.0); double z_26741 = (29.0 + (8.0 * num(({ const Value t52997[] = {Value(e_26738), Value(7.0)}; call(G.hash_29, undefined, t52997, uint32_t(2)); })))); double h4_26742 = (0.3 + (4.0 * num(({ const Value t52998[] = {Value(1.0)}; call(r4_26740, undefined, t52998, uint32_t(1)); })))); Value x_26743 = add(X_26736, Value((dir_26737 * ((12.0 * num(u_26739)) - 3.0)))); double L2_26744 = (1.6 + (2.0 * num(({ const Value t52999[] = {Value(2.0)}; call(r4_26740, undefined, t52999, uint32_t(1)); }))));
(void)({ const Value t53000 = c2_26717; ({ const Value t53001[] = {({ const Value t53002[] = {x_26743, Value(z_26741)}; call(PX_26715, undefined, t53002, uint32_t(2)); }), ({ const Value t53003[] = {add(f3147(X_26736, K_26709), Value(h4_26742)), Value(z_26741)}; call(PY_26716, undefined, t53003, uint32_t(2)); })}; invoke(t53000, NM(139), SITE(33418), t53001, uint32_t(2)); }); });
(void)({ const Value t53004 = c2_26717; ({ const Value t53005[] = {({ const Value t53006[] = {add(x_26743, Value((dir_26737 * L2_26744))), Value(z_26741)}; call(PX_26715, undefined, t53006, uint32_t(2)); }), ({ const Value t53007[] = {add(f3147(X_26736, K_26709), Value(h4_26742)), Value(z_26741)}; call(PY_26716, undefined, t53007, uint32_t(2)); })}; invoke(t53004, NM(138), SITE(33419), t53005, uint32_t(2)); }); });
}
} }
(void)({ const Value t53011 = ({ const Value t53008 = K_26709; ({ const Value t53009[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t53010[] = {Value((std::fabs(g_26735) * 3.0))}; call(G.clamp_25, undefined, t53010, uint32_t(1)); }))))}; invoke(t53008, NM(188), SITE(33420), t53009, uint32_t(2)); }); }); set(c2_26717, NM(131), t53011, SITE(33421)); t53011; });
(void)({ const double t53012 = 1.2; set(c2_26717, NM(135), Value(t53012), SITE(33422)); t53012; });
(void)({ const Value t53013 = c2_26717; invoke(t53013, NM(136), SITE(33423), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// function 87094
Value w3175(const Call& c) { (void)c;     Value v_26916 = c[0]; 
return Value((num(v_26916) * 0.62));
}
// Hs 87342
double f3197(double u_27113, Value R3_27101, Value h4_27107) { 
return (((num(R3_27101) * num(h4_27107)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_27113 * u_27113)))));
}
// function 87916
Value w3213(const Call& c) { (void)c;   const double X_27211 = num(c.fn->held_()[0]);  Value q2_27216 = c[0]; 
return Value(((equal(get(q2_27216, NM(9), SITE(34083)), TX(97)) && less(Value(X_27211), add(get(q2_27216, NM(81), SITE(34084)), Value(50.0)), 1)) && (X_27211 < (num(get(q2_27216, NM(82), SITE(34085))) - 90.0))));
}
// function 89313
Value w3276(const Call& c) { (void)c;     Value q2_27700 = c[0]; 
return Value((truthy(get(q2_27700, NM(434), SITE(34673))) ? 1.0 : 0.0));
}
// function 89333
Value w3278(const Call& c) { (void)c;   const Value c2_27711 = c.fn->held_()[0]; const double top2_27724 = num(c.fn->held_()[1]); const Value K_27702 = c.fn->held_()[2]; const Value mixc12_27714 = c.fn->held_()[3]; const Value tone3_27715 = c.fn->held_()[4]; const Value z_27703 = c.fn->held_()[5]; const Value L2_27712 = c.fn->held_()[6]; const double dim6_27721 = num(c.fn->held_()[7]); const Value css11_27713 = c.fn->held_()[8];  Value q2_27730 = c[0]; 
Value g_27731 = ({ const Value t55099 = c2_27711; ({ const Value t55100[] = {Value(0.0), Value(top2_27724), Value(0.0), get(K_27702, NM(574), SITE(34778))}; invoke(t55099, NM(225), SITE(34779), t55100, uint32_t(4)); }); });
Value b_27732 = ({ const Value t55101[] = {({ const Value t55102[] = {z_27703, ({ const Value t55103 = L2_27712; ({ const Value t55104[] = {q2_27730}; invoke(t55103, NM(229), SITE(34780), t55104, uint32_t(1)); }); })}; call(tone3_27715, undefined, t55102, uint32_t(2)); }), get(L2_27712, NM(62), SITE(34781)), Value(dim6_27721)}; call(mixc12_27714, undefined, t55101, uint32_t(3)); });
(void)({ const Value t55105 = g_27731; ({ const Value t55106[] = {Value(0.0), ({ const Value t55107[] = {({ const Value t55108[] = {b_27732, get(L2_27712, NM(38), SITE(34782)), Value(((0.5 * num(get(L2_27712, NM(223), SITE(34783)))) + 0.06))}; call(mixc12_27714, undefined, t55108, uint32_t(3)); })}; call(css11_27713, undefined, t55107, uint32_t(1)); })}; invoke(t55105, NM(226), SITE(34784), t55106, uint32_t(2)); }); });
(void)({ const Value t55109 = g_27731; ({ const Value t55110[] = {Value(0.7), ({ const Value t55111[] = {({ const Value t55112[] = {b_27732, get(L2_27712, NM(238), SITE(34785)), Value(((0.34 * num(get(L2_27712, NM(223), SITE(34786)))) + 0.05))}; call(mixc12_27714, undefined, t55112, uint32_t(3)); })}; call(css11_27713, undefined, t55111, uint32_t(1)); })}; invoke(t55109, NM(226), SITE(34787), t55110, uint32_t(2)); }); });
(void)({ const Value t55113 = g_27731; ({ const Value t55114[] = {Value(1.0), ({ const Value t55115[] = {({ const Value t55116[] = {b_27732, get(L2_27712, NM(238), SITE(34788)), Value(((0.5 * num(get(L2_27712, NM(223), SITE(34789)))) + 0.08))}; call(mixc12_27714, undefined, t55116, uint32_t(3)); })}; call(css11_27713, undefined, t55115, uint32_t(1)); })}; invoke(t55113, NM(226), SITE(34790), t55114, uint32_t(2)); }); });
return g_27731;
}
// function 89513
Value w3289(const Call& c) { (void)c;     Value __27859 = c[0]; Value i_27860 = c[1]; 
return Value(Jmod(num(i_27860), 2.0));
}
// r 89869
Value f3326(double n3_28098, Value s2_28087) { Globals& G = *now_; 
return ({ const Value t56081[] = {s2_28087, Value(n3_28098), Value(39.0)}; call(G.hash_29, undefined, t56081, uint32_t(3)); });
}
// dome2 90274
Value f3368(Value K_28405, Value on13_28406) { Globals& G = *now_; 
const Value t56850 = K_28405; needObject(t56850); Value c2_28407 = get(t56850, NM(99), SITE(35558)); Value L2_28408 = get(t56850, NM(190), SITE(35559)); double a2_28409 = ({ double t56854 = ({ Value t56852 = get(L2_28408, NM(179), SITE(35560)); (num(t56852) * num(({ const Value t56851[] = {on13_28406}; call(G.clamp_25, undefined, t56851, uint32_t(1)); }))); }); (t56854 * ({ double t56853 = (0.5 + (0.5 * num(get(get(K_28405, NM(91), SITE(35561)), NM(159), SITE(35562))))); (t56853 + (0.3 * num(get(get(K_28405, NM(91), SITE(35563)), NM(69), SITE(35564))))); })); });
if ((a2_28409 < 0.03)) {
return undefined;
}
Value y_28410 = add(get(K_28405, NM(574), SITE(35565)), Value(10.0)); double h4_28411 = (num(get(get(K_28405, NM(204), SITE(35566)), NM(155), SITE(35567))) * 0.44); Value g_28412 = ({ const Value t56855 = c2_28407; ({ const Value t56856[] = {Value(0.0), y_28410, Value(0.0), Value((num(y_28410) - h4_28411))}; invoke(t56855, NM(225), SITE(35568), t56856, uint32_t(4)); }); }); Value neon_28413 = ({ const Value t56857 = get(K_28405, NM(90), SITE(35569)); ({ const Value t56858[] = {get(K_28405, NM(81), SITE(35570)), Value(function(w3369, "", 1, {}, 2))}; invoke(t56857, NM(266), SITE(35571), t56858, uint32_t(2)); }); }); Value q2_28414 = ({ const Value t56859 = K_28405; ({ const Value t56860[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_28413)))}; invoke(t56859, NM(189), SITE(35572), t56860, uint32_t(3)); }); });
(void)({ const Value t56861 = g_28412; ({ const Value t56862[] = {Value(0.0), ({ const Value t56863 = K_28405; ({ const Value t56864[] = {q2_28414, Value((0.6 * a2_28409))}; invoke(t56863, NM(188), SITE(35573), t56864, uint32_t(2)); }); })}; invoke(t56861, NM(226), SITE(35574), t56862, uint32_t(2)); }); });
(void)({ const Value t56865 = g_28412; ({ const Value t56866[] = {Value(0.35), ({ const Value t56867 = K_28405; ({ const Value t56868[] = {({ const Value t56869 = K_28405; ({ const Value t56870[] = {q2_28414, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t56869, NM(189), SITE(35575), t56870, uint32_t(3)); }); }), Value((0.3 * a2_28409))}; invoke(t56867, NM(188), SITE(35576), t56868, uint32_t(2)); }); })}; invoke(t56865, NM(226), SITE(35577), t56866, uint32_t(2)); }); });
(void)({ const Value t56871 = g_28412; ({ const Value t56872[] = {Value(1.0), ({ const Value t56873 = K_28405; ({ const Value t56874[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t56873, NM(188), SITE(35578), t56874, uint32_t(2)); }); })}; invoke(t56871, NM(226), SITE(35579), t56872, uint32_t(2)); }); });
(void)({ const Value t56875 = g_28412; set(c2_28407, NM(49), t56875, SITE(35580)); t56875; });
(void)({ const Value t56876 = c2_28407; ({ const Value t56877[] = {get(get(K_28405, NM(204), SITE(35581)), NM(0), SITE(35582)), Value((num(y_28410) - h4_28411)), get(get(K_28405, NM(204), SITE(35583)), NM(32), SITE(35584)), Value(h4_28411)}; invoke(t56876, NM(235), SITE(35585), t56877, uint32_t(4)); }); });
return undefined;
}
// has8 90320
Value w3375(const Call& c) { (void)c;   const Value l_28451 = c.fn->held_()[0];  Value q2_28454 = restArgs(c, 0); 
return ({ const Value t56966 = l_28451; ({ const Value t56967[] = {Value(function(w3376, "", 1, {q2_28454}, 2))}; invoke(t56966, NM(8), SITE(35638), t56967, uint32_t(1)); }); });
}
// function 90320
Value w3376(const Call& c) { (void)c;   const Value q2_28454 = c.fn->held_()[0];  Value e_28455 = c[0]; 
return ({ const Value t56968 = q2_28454; ({ const Value t56969[] = {e_28455}; invoke(t56968, NM(241), SITE(35639), t56969, uint32_t(1)); }); });
}
// belltower 90974
Value f3426(Value K_28800, Value P14_28801, double x_28802, Value s2_28803) { Globals& G = *now_; 
Value f3_28804 = ({ const Value t57991[] = {K_28800}; call(G.near6_1913, undefined, t57991, uint32_t(1)); }); Value wood4_28805 = ({ const Value t57992[] = {element(G.WOOD2_2732, 1.0)}; call(f3_28804, undefined, t57992, uint32_t(1)); });
(void)({ const Value t57993 = P14_28801; ({ const Value t57994[] = {Value((x_28802 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t57995[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_28804, undefined, t57995, uint32_t(1)); })}; invoke(t57993, NM(204), SITE(36097), t57994, uint32_t(5)); }); });
(void)({ const Value t57996 = P14_28801; ({ const Value t57997[] = {listed({listed({listed({Value((x_28802 - 2.2)), Value(0.8)}), listed({Value((x_28802 - 1.8)), Value(4.2)})}), listed({listed({Value((x_28802 + 2.2)), Value(0.8)}), listed({Value((x_28802 + 1.8)), Value(4.2)})}), listed({listed({Value((x_28802 - 2.0)), Value(3.6)}), listed({Value((x_28802 + 2.0)), Value(3.6)})})}), wood4_28805, Value(Jmax(1.4, (0.3 * num(get(P14_28801, NM(191), SITE(36098))))))}; invoke(t57996, NM(205), SITE(36099), t57997, uint32_t(3)); }); });
(void)({ const Value t57998 = P14_28801; ({ const Value t57999[] = {listed({listed({Value((x_28802 - 0.75)), Value(1.7)}), listed({Value((x_28802 - 0.7)), Value(3.0), Value((x_28802 - 0.4)), Value(3.4)}), listed({Value(x_28802), Value(3.6), Value((x_28802 + 0.4)), Value(3.4)}), listed({Value((x_28802 + 0.7)), Value(3.0), Value((x_28802 + 0.75)), Value(1.7)})}), ({ const Value t58000[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_28804, undefined, t58000, uint32_t(1)); })}; invoke(t57998, NM(456), SITE(36100), t57999, uint32_t(2)); }); });
double u_28806 = Jmod(num(({ double t58002 = (num(get(K_28800, NM(94), SITE(36101))) / 24.0); add(Value(t58002), ({ const Value t58001[] = {s2_28803, Value(3.0)}; call(G.hash_29, undefined, t58001, uint32_t(2)); })); })), 1.0); double sw_28807 = ((u_28806 < 0.05) ? (std::sin(((u_28806 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t58003 = P14_28801; ({ const Value t58004[] = {listed({listed({listed({Value(((x_28802 - 2.6) + sw_28807)), Value(2.2)}), listed({Value(((x_28802 - 1.2) + sw_28807)), Value(2.2)})})}), ({ const Value t58005[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_28804, undefined, t58005, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_28801, NM(191), SITE(36102))))))}; invoke(t58003, NM(205), SITE(36103), t58004, uint32_t(3)); }); });
(void)({ const Value t58006[] = {K_28800, P14_28801, Value(x_28802), Value(4.4), Value(4.1), Value(2.1), ({ const Value t58007[] = {({ Value t58009 = G.TILE5_2731; element(t58009, ({ const Value t58008[] = {s2_28803, Value(3.0)}; call(G.mod2_2693, undefined, t58008, uint32_t(2)); })); })}; call(f3_28804, undefined, t58007, uint32_t(1)); }), made(SHAPE(519), {Value(1.1)})}; call(G.roof2_2648, undefined, t58006, uint32_t(8)); });
return undefined;
}
// function 98335
Value w3640(const Call& c) { (void)c;     Value q2_30337 = c[0]; 
return get(q2_30337, NM(32), SITE(38327));
}
// tower5 99704
Value f3777(double X_31107, double o0_31108, Value s2_31109, Value out7_31086, Value L2_31085, Value cache2_31091, Value sc_31084, Value S03_31088) { Globals& G = *now_; 
double o1_31110 = (o0_31108 + (num(s2_31109) * 7.0)); Value c2_31111 = listed({Value(196.0), Value(192.0), Value(180.0)});
(void)f3787((X_31107 + 3.0), Value((X_31107 + 15.0)), (o0_31108 + (num(s2_31109) * 0.4)), Value(o1_31110), 0.0, 6.4, c2_31111, MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
(void)({ double t62678 = (o0_31108 - (num(s2_31109) * 0.2)); double t62679 = (o1_31110 + (num(s2_31109) * 0.3)); f3787((X_31107 + 2.4), Value((X_31107 + 15.6)), t62678, Value(t62679), 6.4, 9.0, f3782(c2_31111, 0.96), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
(void)({ double t62680 = (o0_31108 - (num(s2_31109) * 0.7)); double t62681 = (o1_31110 + (num(s2_31109) * 0.7)); f3787((X_31107 + 2.0), Value((X_31107 + 16.0)), t62680, Value(t62681), 9.0, 9.35, f3782(G.DARK6_3091, 1.6), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
{ double q2_31112 = 0.0;
for (; (q2_31112 < 6.0); (q2_31112 = (q2_31112 + 1.0))) {
(void)({ double t62683 = ((X_31107 + 2.9) + (q2_31112 * 2.1)); double t62684 = ((X_31107 + 4.7) + (q2_31112 * 2.1)); double t62685 = (o0_31108 - (num(s2_31109) * 0.23)); double t62686 = (o0_31108 - (num(s2_31109) * 0.23)); f3785(t62683, Value(t62684), t62685, Value(t62686), Value(7.0), Value(8.6), listed({Value(54.0), Value(74.0), Value(86.0)}), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
} }
{ double q2_31113 = 0.0;
for (; (q2_31113 < 3.0); (q2_31113 = (q2_31113 + 1.0))) {
(void)({ double t62688 = (o0_31108 + (num(s2_31109) * (0.2 + (q2_31113 * 2.3)))); double t62689 = (o0_31108 + (num(s2_31109) * (2.1 + (q2_31113 * 2.3)))); f3785((X_31107 + 2.37), Value((X_31107 + 2.37)), t62688, Value(t62689), Value(7.0), Value(8.6), listed({Value(54.0), Value(74.0), Value(86.0)}), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
} }
for (Walk t62690(listed({Value(1.2), Value(3.8)})); t62690.next();) { Value y_31114 = t62690.now();
{ double q2_31115 = 0.0;
for (; (q2_31115 < 4.0); (q2_31115 = (q2_31115 + 1.0))) {
(void)({ double t62692 = ((X_31107 + 4.0) + (q2_31115 * 2.7)); double t62693 = ((X_31107 + 5.5) + (q2_31115 * 2.7)); double t62694 = (o0_31108 + (num(s2_31109) * 0.37)); double t62695 = (o0_31108 + (num(s2_31109) * 0.37)); Value t62696 = add(y_31114, Value(1.3)); f3785(t62692, Value(t62693), t62694, Value(t62695), y_31114, t62696, listed({Value(62.0), Value(78.0), Value(88.0)}), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
} }
}
(void)({ const Value t62699 = ({ const Value t62698 = out7_31086; Value t62697 = get(t62698, NM(218), SITE(39170)); if (!truthy(t62697)) { t62697 = Value(array()); set(t62698, NM(218), t62697, SITE(39171)); } t62697; }); ({ const Value t62700[] = {made(SHAPE(568), {f3781(Value((X_31107 + 9.0)), Value((o0_31108 - (num(s2_31109) * 0.3))), Value(7.8), out7_31086, cache2_31091, sc_31084, S03_31088), Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(5.0)})}; invoke(t62699, NM(5), SITE(39172), t62700, uint32_t(1)); }); });
return undefined;
}
// smooth3 101819
Value f3836(Value l_31507, double r_31508) { 
Value have2_31509 = ({ const Value t63309 = ({ const Value t63307 = l_31507; ({ const Value t63308[] = {Value(function(w3837, "", 2, {}, 2))}; invoke(t63307, NM(41), SITE(39551), t63308, uint32_t(1)); }); }); ({ const Value t63310[] = {Value(function(w3838, "", 1, {}, 2))}; invoke(t63309, NM(4), SITE(39552), t63310, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_31509, SITE(39553)))) {
return null;
}
return ({ const Value t63311 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t63312[] = {Value(function(w3839, "", 1, {l_31507, have2_31509, Value(r_31508)}, 2))}; invoke(t63311, NM(41), SITE(39554), t63312, uint32_t(1)); }); });
}
// patch4 102399
Value f3947(Value poly2_32116, Value what_32117, Value sx_32118, Value E2_31755, Box* trim_31757, Value bay4_31974, Value Hd_31783, double zH_31785, Value uH_31790, Value V3_31802, Value len_31766, double kS_31768, double S37_31760, double sideY_31769, double TT_31762, double tw_31770, double kE_31772, double th_31771) { 
if (!truthy(poly2_32116)) {
return undefined;
}
double s2_32119 = Jsign(num(sx_32118));
double k_32120 = 0.0; Value f3_32121 = undefined; double mode_32122 = 0.0;
if (equal(what_32117, Value(3.0))) {
(void)(f3_32121 = Value(function(w3948, "f3", 1, {Value(kS_31768), Value(S37_31760), Value(sideY_31769), Value(TT_31762)}, 2)));
} else {
if (equal(what_32117, Value(1.0))) {
{
(void)(f3_32121 = Value(function(w3949, "f3", 1, {Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762)}, 2)));
(void)(mode_32122 = 1.0);
}
} else {
if (equal(what_32117, Value(2.0))) {
{
(void)(f3_32121 = Value(function(w3950, "f3", 1, {Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762)}, 2)));
(void)(mode_32122 = 2.0);
}
} else {
{
Value z_32126 = ({ const Value t64394 = poly2_32116; ({ const Value t64395[] = {Value(function(w3951, "", 1, {}, 2))}; invoke(t64394, NM(41), SITE(40142), t64395, uint32_t(1)); }); }); double zm_32127 = (num(({ Value t64400 = ({ const Value t64396 = global(NM(39), SITE(40143)); ({ Arr* t64397 = array(1); spread(t64397, z_32126); const Value t64397r = invoke(t64396, NM(251), SITE(40144), t64397->a, uint32_t(t64397->n)); keep(t64397); t64397r; }); }); add(t64400, ({ const Value t64398 = global(NM(39), SITE(40145)); ({ Arr* t64399 = array(1); spread(t64399, z_32126); const Value t64399r = invoke(t64398, NM(252), SITE(40146), t64399->a, uint32_t(t64399->n)); keep(t64399); t64399r; }); })); })) / 2.0); double y_32128 = ({ Value t64403 = ({ const Value t64401 = poly2_32116; ({ const Value t64402[] = {Value(function(w3952, "", 2, {}, 2)), Value(0.0)}; invoke(t64401, NM(473), SITE(40147), t64402, uint32_t(2)); }); }); (num(t64403) / num(lengthOf(poly2_32116, SITE(40148)))); });
(void)(k_32120 = (less(Value(y_32128), ({ const Value t64407 = get(E2_31755, NM(230), SITE(40151)); truthy(t64407) ? t64407 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t64406 = trim_31757->v; !truthy(t64406) ? t64406 : Value(less(Value(y_32128), ({ const Value t64405 = ({ const Value t64404 = get(E2_31755, NM(472), SITE(40149)); truthy(t64404) ? t64404 : get(E2_31755, NM(625), SITE(40150)); }); truthy(t64405) ? t64405 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_32121 = Value(function(w3953, "f3", 0, {}, 2)));
if (truthy(({ const Value t64409 = ({ const Value t64408 = bay4_31974; !truthy(t64408) ? t64408 : Value((zm_32127 > (num(element(bay4_31974, 0.0)) - 2.0))); }); !truthy(t64409) ? t64409 : Value(less(Value(zm_32127), element(bay4_31974, 1.0), 0)); }))) {
(void)(k_32120 = 4.0);
}
if (truthy(({ const Value t64413 = ({ const Value t64410 = Hd_31783; !truthy(t64410) ? t64410 : Value((k_32120 < 3.0)); }); !truthy(t64413) ? t64413 : Value(less(({ const Value t64411 = global(NM(39), SITE(40152)); ({ Arr* t64412 = array(1); spread(t64412, z_32126); const Value t64412r = invoke(t64411, NM(251), SITE(40153), t64412->a, uint32_t(t64412->n)); keep(t64412); t64412r; }); }), Value((zH_31785 - 4.0)), 1)); }))) {
{
(void)(k_32120 = (truthy(({ const Value t64415 = trim_31757->v; !truthy(t64415) ? t64415 : Value(less(Value(y_32128), ({ const Value t64414 = get(E2_31755, NM(472), SITE(40154)); truthy(t64414) ? t64414 : Value(999.0); }), 1)); })) ? 2.0 : 1.0));
(void)(f3_32121 = uH_31790);
}
}
}
}
}
}
{ double i_32132 = 1.0;
for (; ({ double t64417 = i_32132; (t64417 < (num(lengthOf(poly2_32116, SITE(40155))) - 1.0)); }); (i_32132 = (i_32132 + 1.0))) {
for (Walk t64418(((s2_32119 > 0.0) ? listed({element(poly2_32116, 0.0), element(poly2_32116, i_32132), element(poly2_32116, (i_32132 + 1.0))}) : listed({element(poly2_32116, (i_32132 + 1.0)), element(poly2_32116, i_32132), element(poly2_32116, 0.0)}))); t64418.next();) { Value q2_32133 = t64418.now();
(void)({ Value t64420 = get(q2_32133, NM(571), SITE(40156)); Value t64421 = ({ const Value t64419[] = {get(q2_32133, NM(571), SITE(40157))}; call(f3_32121, undefined, t64419, uint32_t(1)); }); double t64422 = k_32120; double t64423 = mode_32122; f3917(t64420, t64421, Value(t64422), t64423, get(q2_32133, NM(86), SITE(40158)), V3_31802, len_31766); });
}
} }
return undefined;
}
// top2 102662
double f4014(Value m4_32494, Value len_31766, Value Ol_31774) { 
return (num(f3902(Value((num(len_31766) - num(m4_32494))), Ol_31774, len_31766)) / 100.0);
}
// rack 105205
Value f4070(Value P14_32700, double back4_32701) { Globals& G = *now_; 
(void)({ const Value t65253[] = {P14_32700, ({ const Value t65254[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx_3162, undefined, t65254, uint32_t(4)); }), Value(function(w4071, "", 0, {P14_32700}, 2))}; call(G.inside7_3169, undefined, t65253, uint32_t(3)); });
Value B8_32702 = (truthy(back4_32701) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4062(P14_32700, (truthy(back4_32701) ? TX(2112) : TX(1914)), 0.0, 112.0, 1.0, element(B8_32702, 0.0), !truthy(back4_32701));
(void)({ const Value t65255[] = {P14_32700, Value(262.0), Value(122.0), TX(1430)}; call(G.deck2_3246, undefined, t65255, uint32_t(4)); });
(void)f4062(P14_32700, (truthy(back4_32701) ? TX(1816) : TX(2112)), 0.0, 270.0, 0.84, element(B8_32702, 1.0), !truthy(back4_32701));
(void)({ const Value t65256[] = {P14_32700, Value(104.0), Value(124.0), TX(1430)}; call(G.deck2_3246, undefined, t65256, uint32_t(4)); });
for (Walk t65257(listed({listed({Value(106.0), Value(396.0)})})); t65257.next();) { const Value t65258 = listOf(t65257.now()); Value y02_32703 = element(t65258, 0.0); Value y12_32704 = element(t65258, 1.0);
{
Value p_32705 = ({ const Value t65259[] = {Value(112.0), y02_32703, Value(125.0), y12_32704, Value(2.0)}; call(G.bx_3162, undefined, t65259, uint32_t(5)); });
(void)({ const Value t65260 = P14_32700; ({ const Value t65261[] = {p_32705, TX(1430)}; invoke(t65260, NM(169), SITE(40520), t65261, uint32_t(2)); }); });
(void)({ const Value t65262 = P14_32700; ({ const Value t65263[] = {p_32705, y02_32703, y12_32704, listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t65262, NM(1710), SITE(40521), t65263, uint32_t(4)); }); });
(void)({ const Value t65264 = P14_32700; ({ const Value t65265[] = {p_32705, Value(0.6), TX(2299), Value(0.7)}; invoke(t65264, NM(1709), SITE(40522), t65265, uint32_t(4)); }); });
{ double y_32706 = 128.0;
for (; (y_32706 < 390.0); (void)(y_32706 = (y_32706 + 18.0))) {
(void)({ const Value t65267 = P14_32700; ({ const Value t65268[] = {({ const Value t65269[] = {Value(118.4), Value(y_32706), Value(3.2)}; call(G.ov_3163, undefined, t65269, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t65267, NM(169), SITE(40523), t65268, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t65270 = P14_32700; ({ const Value t65271[] = {TX(2326), Value(4.0), TX(2317), Value(1.0)}; invoke(t65270, NM(1709), SITE(40524), t65271, uint32_t(4)); }); });
if (truthy(back4_32701)) {
for (Walk t65272(listed({Value(58.0)})); t65272.next();) { Value x_32707 = t65272.now();
{
Value r_32708 = ({ const Value t65273[] = {Value((num(x_32707) - 20.0)), Value(92.0), add(x_32707, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx_3162, undefined, t65273, uint32_t(5)); });
(void)({ const Value t65274 = P14_32700; ({ const Value t65275[] = {r_32708, TX(2318)}; invoke(t65274, NM(169), SITE(40525), t65275, uint32_t(2)); }); });
{ double q2_32709 = (-14.0);
for (; (q2_32709 < 18.0); (void)(q2_32709 = (q2_32709 + 8.0))) {
(void)({ const Value t65277 = P14_32700; ({ const Value t65278[] = {glue({TX(2295), add(x_32707, Value(q2_32709)), TX(2327), add(x_32707, Value(q2_32709)), TX(2328)}), Value(2.0), TX(1408), Value(0.7)}; invoke(t65277, NM(1709), SITE(40526), t65278, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// shred 128196
Value f4167(Value x_33389, double a2_33390, double b_33391, Value turn4_33392, double seed2_33393, Value k_33394, Value T4_33395, Value indoor_33396) { 
Value body3_33398 = ({ const Value t66911[] = {TX(2513)}; call(T4_33395, undefined, t66911, uint32_t(1)); }); Value edge5_33399 = (truthy(indoor_33396) ? TX(1474) : ({ const Value t66912[] = {TX(1474)}; call(T4_33395, undefined, t66912, uint32_t(1)); })); Value light4_33400 = ({ const Value t66913[] = {TX(1526)}; call(T4_33395, undefined, t66913, uint32_t(1)); });
(void)({ const Value t66914 = TX(70); set(x_33389, NM(129), t66914, SITE(41383)); t66914; });
(void)({ const Value t66915 = body3_33398; set(x_33389, NM(49), t66915, SITE(41384)); t66915; });
(void)({ const Value t66916 = edge5_33399; set(x_33389, NM(131), t66916, SITE(41385)); t66916; });
(void)({ const double t66917 = 0.6; set(x_33389, NM(135), Value(t66917), SITE(41386)); t66917; });
if ((a2_33390 < (0.15 * num(k_33394)))) {
{
double c2_33407 = Jmax(1.6, (a2_33390 * 0.5)); double d2_33408 = Jmax(1.1, (b_33391 * 0.55));
(void)({ const Value t66918 = x_33389; invoke(t66918, NM(132), SITE(41387), nullptr, uint32_t(0)); });
(void)({ const Value t66919 = x_33389; ({ const Value t66920[] = {Value((-c2_33407)), Value((d2_33408 * 0.6))}; invoke(t66919, NM(139), SITE(41388), t66920, uint32_t(2)); }); });
(void)({ const Value t66921 = x_33389; ({ const Value t66922[] = {Value(((-c2_33407) * 0.7)), Value(((-d2_33408) * (0.5 + (0.5 * f4168(1.0, seed2_33393)))))}; invoke(t66921, NM(138), SITE(41389), t66922, uint32_t(2)); }); });
(void)({ const Value t66923 = x_33389; ({ const Value t66924[] = {Value((c2_33407 * 0.2)), Value((-d2_33408))}; invoke(t66923, NM(138), SITE(41390), t66924, uint32_t(2)); }); });
(void)({ const Value t66925 = x_33389; ({ const Value t66926[] = {Value(c2_33407), Value((((-d2_33408) * 0.2) * f4168(2.0, seed2_33393)))}; invoke(t66925, NM(138), SITE(41391), t66926, uint32_t(2)); }); });
(void)({ const Value t66927 = x_33389; ({ const Value t66928[] = {Value((c2_33407 * (0.5 + (0.4 * f4168(3.0, seed2_33393))))), Value((d2_33408 * 0.6))}; invoke(t66927, NM(138), SITE(41392), t66928, uint32_t(2)); }); });
(void)({ const Value t66929 = x_33389; invoke(t66929, NM(137), SITE(41393), nullptr, uint32_t(0)); });
(void)({ const Value t66930 = x_33389; invoke(t66930, NM(134), SITE(41394), nullptr, uint32_t(0)); });
(void)({ const Value t66931 = x_33389; invoke(t66931, NM(136), SITE(41395), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_33401 = Jmax(1.5, (b_33391 * 0.5)); double bow4_33402 = Jmin((a2_33390 * 0.2), ((a2_33390 * a2_33390) / (2.6 * num(k_33394)))); double N8_33404 = Jmax(4.0, Jmin(12.0, Jround((a2_33390 / Jmax(3.2, (0.05 * num(k_33394)))))));
{
double l_33410 = ((bow4_33402 * (1.0 - std::cos(num(turn4_33392)))) * 0.5);
(void)({ const Value t66932 = x_33389; ({ const Value t66933[] = {Value((l_33410 * std::sin(num(turn4_33392)))), Value(((-l_33410) * std::cos(num(turn4_33392))))}; invoke(t66932, NM(153), SITE(41396), t66933, uint32_t(2)); }); });
}
(void)({ const Value t66935 = ({ const Value t66934[] = {TX(2514)}; call(T4_33395, undefined, t66934, uint32_t(1)); }); set(x_33389, NM(131), t66935, SITE(41397)); t66935; });
(void)({ const double t66936 = 0.6; set(x_33389, NM(135), Value(t66936), SITE(41398)); t66936; });
(void)({ const Value t66937 = x_33389; invoke(t66937, NM(132), SITE(41399), nullptr, uint32_t(0)); });
for (Walk t66938(listed({Value((-1.0)), Value(1.0)})); t66938.next();) { Value e_33411 = t66938.now();
{ double n3_33412 = 0.0;
for (; (n3_33412 < 3.0); (n3_33412 = (n3_33412 + 1.0))) {
{
double u_33413 = (num(e_33411) * 0.48); double l_33414 = ((0.04 + (0.05 * f4168(({ double t66940 = n3_33412; (t66940 + (num(e_33411) * 5.0)); }), seed2_33393))) * num(k_33394));
(void)({ const Value t66941 = x_33389; ({ const Value t66942[] = {Value((u_33413 * a2_33390)), Value(({ double t66943 = f4169(u_33413, bow4_33402); (t66943 + (((n3_33412 - 1.0) * d_33401) * 0.5)); }))}; invoke(t66941, NM(139), SITE(41400), t66942, uint32_t(2)); }); });
(void)({ const Value t66944 = x_33389; ({ const Value t66945[] = {Value(((u_33413 * a2_33390) + (num(e_33411) * l_33414))), Value(({ double t66947 = f4169(u_33413, bow4_33402); (t66947 + ({ double t66946 = ((n3_33412 - 1.0) * d_33401); (t66946 * (0.7 + f4168((n3_33412 + 9.0), seed2_33393))); })); }))}; invoke(t66944, NM(138), SITE(41401), t66945, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t66948 = x_33389; invoke(t66948, NM(136), SITE(41402), nullptr, uint32_t(0)); });
(void)({ const Value t66949 = x_33389; invoke(t66949, NM(132), SITE(41403), nullptr, uint32_t(0)); });
{ double n3_33415 = 0.0;
for (; (n3_33415 <= N8_33404); (n3_33415 = (n3_33415 + 1.0))) {
{
double u_33416 = ((n3_33415 / N8_33404) - 0.5);
(void)({ const Value t66951 = x_33389; ({ const Value t66952[] = {Value(((u_33416 * a2_33390) * (((n3_33415 == 0.0) || (n3_33415 == N8_33404)) ? (0.9 + (0.1 * f4168(4.0, seed2_33393))) : 1.0))), Value((f4169(u_33416, bow4_33402) - d_33401))}; invoke(t66951, NM(138), SITE(41404), t66952, uint32_t(2)); }); });
}
} }
(void)({ const Value t66953 = x_33389; ({ const Value t66954[] = {Value((a2_33390 * 0.5)), Value((f4169(0.5, bow4_33402) - (d_33401 * 0.1)))}; invoke(t66953, NM(138), SITE(41405), t66954, uint32_t(2)); }); });
(void)({ const Value t66955 = x_33389; ({ const Value t66956[] = {Value((a2_33390 * 0.455)), Value((f4169(0.455, bow4_33402) + (d_33401 * 0.3)))}; invoke(t66955, NM(138), SITE(41406), t66956, uint32_t(2)); }); });
(void)({ const Value t66957 = x_33389; ({ const Value t66958[] = {Value((a2_33390 * 0.485)), Value((f4169(0.485, bow4_33402) + (d_33401 * 0.8)))}; invoke(t66957, NM(138), SITE(41407), t66958, uint32_t(2)); }); });
{ double n3_33417 = N8_33404;
for (; (n3_33417 >= 0.0); (n3_33417 = (n3_33417 - 1.0))) {
{
double u_33418 = (((n3_33417 / N8_33404) - 0.5) * 0.94);
(void)({ const Value t66960 = x_33389; ({ const Value t66961[] = {Value((u_33418 * a2_33390)), Value((f4169(u_33418, bow4_33402) + (d_33401 * 0.85)))}; invoke(t66960, NM(138), SITE(41408), t66961, uint32_t(2)); }); });
}
} }
(void)({ const Value t66962 = x_33389; ({ const Value t66963[] = {Value(((-a2_33390) * 0.5)), Value((f4169(0.5, bow4_33402) + (d_33401 * 0.2)))}; invoke(t66962, NM(138), SITE(41409), t66963, uint32_t(2)); }); });
(void)({ const Value t66964 = x_33389; ({ const Value t66965[] = {Value(((-a2_33390) * 0.46)), Value((f4169(0.46, bow4_33402) - (d_33401 * 0.4)))}; invoke(t66964, NM(138), SITE(41410), t66965, uint32_t(2)); }); });
(void)({ const Value t66966 = x_33389; invoke(t66966, NM(137), SITE(41411), nullptr, uint32_t(0)); });
(void)({ const Value t66967 = x_33389; invoke(t66967, NM(134), SITE(41412), nullptr, uint32_t(0)); });
(void)({ const Value t66968 = edge5_33399; set(x_33389, NM(131), t66968, SITE(41413)); t66968; });
(void)({ const double t66969 = 0.7; set(x_33389, NM(135), Value(t66969), SITE(41414)); t66969; });
(void)({ const Value t66970 = x_33389; invoke(t66970, NM(136), SITE(41415), nullptr, uint32_t(0)); });
(void)({ const Value t66971 = light4_33400; set(x_33389, NM(131), t66971, SITE(41416)); t66971; });
(void)({ const double t66972 = Jmax(0.7, (d_33401 * 0.34)); set(x_33389, NM(135), Value(t66972), SITE(41417)); t66972; });
(void)({ const Value t66973 = TX(647); set(x_33389, NM(130), t66973, SITE(41418)); t66973; });
(void)({ const Value t66974 = x_33389; invoke(t66974, NM(132), SITE(41419), nullptr, uint32_t(0)); });
{ double n3_33419 = 0.0;
for (; (n3_33419 < N8_33404); (n3_33419 = (n3_33419 + 1.0))) {
{
double u_33420 = (((n3_33419 + 0.16) / N8_33404) - 0.5); double w_33421 = (((n3_33419 + 0.8) / N8_33404) - 0.5);
(void)({ const Value t66976 = x_33389; ({ const Value t66977[] = {Value((u_33420 * a2_33390)), Value((f4169(u_33420, bow4_33402) - (d_33401 * 0.8)))}; invoke(t66976, NM(139), SITE(41420), t66977, uint32_t(2)); }); });
(void)({ const Value t66978 = x_33389; ({ const Value t66979[] = {Value((w_33421 * a2_33390)), Value((f4169(w_33421, bow4_33402) - (d_33401 * 0.8)))}; invoke(t66978, NM(138), SITE(41421), t66979, uint32_t(2)); }); });
}
} }
(void)({ const Value t66980 = x_33389; invoke(t66980, NM(136), SITE(41422), nullptr, uint32_t(0)); });
return undefined;
}
// wonder 139508
Value f4291(Value s2_34062, Value c2_34063, Box* stamp3_33836, Box* ours3_33847, Value K_33823, Box* ch2_33843) { Globals& G = *now_; 
Value D9_34064 = ({ Value t68248 = G.DOOMED_162; element(t68248, get(c2_34063, NM(1818), SITE(42506))); }); bool dead2_34065 = (less(get(c2_34063, NM(1780), SITE(42507)), Value(0.0), 2) || less(get(c2_34063, NM(1800), SITE(42508)), Value(0.0), 2)); Value off3_34066 = (({ Value t68250 = get(c2_34063, NM(892), SITE(42509)); less(t68250, ({ const Value t68249[] = {s2_34062}; call(stamp3_33836->v, undefined, t68249, uint32_t(1)); }), 1); }) ? TX(2711) : (dead2_34065 ? TX(2712) : TX(26)));
return made(SHAPE(645), {TX(178), ({ const Value t68251[] = {get(c2_34063, NM(78), SITE(42510))}; call(ours3_33847->v, undefined, t68251, uint32_t(1)); }), get(c2_34063, NM(78), SITE(42511)), ({ const Value t68252 = K_33823; ({ const Value t68253[] = {c2_34063}; invoke(t68252, NM(1848), SITE(42512), t68253, uint32_t(1)); }); }), listed({TX(2713)}), (dead2_34065 ? glue({get(D9_34064, NM(1820), SITE(42513)), TX(2714)}) : (truthy(off3_34066) ? TX(2715) : get(D9_34064, NM(907), SITE(42514)))), (truthy(({ const bool t68256 = dead2_34065; t68256 ? Value(t68256) : off3_34066; })) ? null : ({ const Value t68254 = K_33823; ({ const Value t68255[] = {s2_34062, c2_34063}; invoke(t68254, NM(1858), SITE(42515), t68255, uint32_t(2)); }); })), (truthy(({ const bool t68257 = dead2_34065; t68257 ? Value(t68257) : off3_34066; })) ? null : get(c2_34063, NM(1), SITE(42516))), get(D9_34064, NM(1859), SITE(42517)), listed({listed({TX(2716), ((dead2_34065 && less(get(c2_34063, NM(1780), SITE(42518)), Value(0.0), 2)) ? TX(2717) : TX(2718))}), listed({TX(2719), (less(get(c2_34063, NM(1800), SITE(42519)), Value(0.0), 2) ? TX(2720) : TX(2721))}), listed({TX(2722), TX(189)})}), listed({made(SHAPE(631), {TX(26), listed({made(SHAPE(632), {TX(2723), listed({TX(2607), get(c2_34063, NM(1), SITE(42520))}), TX(2724), off3_34066}), ({ const Value t68258[] = {TX(2725), listed({TX(2553), get(c2_34063, NM(1), SITE(42521))}), made(SHAPE(646), {Value(200.0), Value(1.0), off3_34066})}; call(ch2_33843->v, undefined, t68258, uint32_t(3)); }), ({ const Value t68259[] = {TX(2726), listed({TX(2727), get(c2_34063, NM(1), SITE(42522))}), made(SHAPE(644), {TX(2728), off3_34066})}; call(ch2_33843->v, undefined, t68259, uint32_t(3)); })})}), made(SHAPE(634), {TX(2729), TX(2730), Value(array())})})});
}
Value w4291(const Call& c) { (void)c; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_33847 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_33823 = c.fn->held_()[2]; Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4291(c[0], c[1], stamp3_33836, ours3_33847, K_33823, ch2_33843)); }
// story 142032
Value f4532(Value s2_34852, Value e_34853, Value car3_34854, Value got_34855) { Globals& G = *now_; 
Value beat3_34856 = ({ const Value t71074 = ({ const Value t71072 = get(e_34853, NM(788), SITE(45196)); ({ const Value t71073[] = {Value(function(w4533, "", 1, {}, 2))}; invoke(t71072, NM(4), SITE(45197), t71073, uint32_t(1)); }); }); ({ const Value t71075[] = {Value(function(w4534, "", 1, {s2_34852}, 2))}; invoke(t71074, NM(41), SITE(45198), t71075, uint32_t(1)); }); }); Value who4_34857 = (truthy(lengthOf(beat3_34856, SITE(45204))) ? glue({TX(3230), (less(lengthOf(beat3_34856, SITE(45203)), Value(2.0), 1) ? ({ Value t71082 = add(({ const Value t71078 = ({ const Value t71076 = beat3_34856; ({ const Value t71077[] = {Value(0.0), Value((-1.0))}; invoke(t71076, NM(187), SITE(45199), t71077, uint32_t(2)); }); }); ({ const Value t71079[] = {TX(2677)}; invoke(t71078, NM(42), SITE(45200), t71079, uint32_t(1)); }); }), TX(3231)); add(t71082, ({ const Value t71080 = beat3_34856; ({ const Value t71081[] = {Value((-1.0))}; invoke(t71080, NM(6), SITE(45201), t71081, uint32_t(1)); }); })); }) : ({ const Value t71083 = beat3_34856; ({ const Value t71084[] = {TX(3231)}; invoke(t71083, NM(42), SITE(45202), t71084, uint32_t(1)); }); }))}) : TX(26)); Value o_34858 = get(e_34853, NM(1206), SITE(45205)); Value opp_34859 = ({ const Value t71086 = get(e_34853, NM(1967), SITE(45206)); !truthy(t71086) ? t71086 : ({ const Value t71085[] = {s2_34852, get(e_34853, NM(1967), SITE(45207))}; call(G.nameOf_4231, undefined, t71085, uint32_t(2)); }); }); Value t_34860 = ({ const Value t71089 = ({ const Value t71087 = get(e_34853, NM(1802), SITE(45208)); ({ const Value t71088[] = {Value((-1.0))}; invoke(t71087, NM(6), SITE(45209), t71088, uint32_t(1)); }); }); truthy(t71089) ? t71089 : Value(object()); }); Value whose2_34861 = (truthy(get(e_34853, NM(14), SITE(45219))) ? glue({TX(3203), get(({ Value t71090 = G.RIVALS_4186; element(t71090, get(e_34853, NM(924), SITE(45210))); }), NM(86), SITE(45211)), TX(3232), ({ const Value t71091[] = {get(car3_34854, NM(78), SITE(45212))}; call(G.carName_4149, undefined, t71091, uint32_t(1)); })}) : (truthy(get(car3_34854, NM(1842), SITE(45218))) ? glue({TX(3233), ({ const Value t71092[] = {get(car3_34854, NM(78), SITE(45213))}; call(G.carName_4149, undefined, t71092, uint32_t(1)); })}) : (({ Value t71095 = get(get(s2_34852, NM(1815), SITE(45215)), NM(2011), SITE(45216)); !equal(t71095, get(car3_34854, NM(1), SITE(45217))); }) ? glue({TX(3203), ({ const Value t71093[] = {get(car3_34854, NM(78), SITE(45214)), ({ const Value t71094[] = {e_34853, car3_34854}; call(G.foreign_4155, undefined, t71094, uint32_t(2)); })}; call(G.the_4153, undefined, t71093, uint32_t(2)); })}) : TX(26)))); Value title_34862 = add((equal(get(e_34853, NM(9), SITE(45230)), TX(511)) ? glue({get(({ Value t71096 = G.CLASSES_4169; element(t71096, get(e_34853, NM(1925), SITE(45220))); }), NM(18), SITE(45221)), TX(3234), Value((num(get(s2_34852, NM(1789), SITE(45222))) / 2.0))}) : (equal(get(e_34853, NM(9), SITE(45229)), TX(3002)) ? get(e_34853, NM(18), SITE(45223)) : (equal(get(e_34853, NM(9), SITE(45228)), TX(2796)) ? get(e_34853, NM(18), SITE(45224)) : glue({TX(2993), ({ const Value t71098 = get(({ Value t71097 = G.GROUPS2_4171; element(t71097, get(e_34853, NM(1960), SITE(45225))); }), NM(18), SITE(45226)); invoke(t71098, NM(1872), SITE(45227), nullptr, uint32_t(0)); })})))), whose2_34861);
if (!truthy(get(car3_34854, NM(1842), SITE(45231)))) {
(void)({ Value t71100 = get(s2_34852, NM(1815), SITE(45233)); ({ const Value t71099 = get(car3_34854, NM(1), SITE(45232)); set(t71100, NM(2011), t71099, SITE(45234)); t71099; }); });
}
Value first3_34863 = (truthy(get(e_34853, NM(1986), SITE(45236))) ? glue({TX(3235), get(e_34853, NM(1986), SITE(45235)), TX(3236), ({ const Value t71101[] = {who4_34857}; call(G.low6_4197, undefined, t71101, uint32_t(1)); })}) : who4_34857);
Value m3_34864 = (truthy(({ const Value t71103[] = {get(e_34853, NM(1967), SITE(45239))}; call(G.isRival_4229, undefined, t71103, uint32_t(1)); })) ? ({ Value t71102 = get(s2_34852, NM(1841), SITE(45237)); element(t71102, get(e_34853, NM(1967), SITE(45238))); }) : null); Value again3_34865 = (truthy(({ const Value t71109 = ({ const Value t71108 = m3_34864; !truthy(t71108) ? t71108 : Value(!truthy(get(e_34853, NM(1989), SITE(45242)))); }); !truthy(t71109) ? t71109 : Value(less(get(m3_34864, NM(304), SITE(45243)), Value((-3.0)), 2)); })) ? glue({TX(3237), ({ const Value t71105 = ({ Value t71104 = G.WORD2_4319; element(t71104, (-num(get(m3_34864, NM(304), SITE(45240))))); }); truthy(t71105) ? t71105 : TX(3238); }), TX(3239), ({ const Value t71106[] = {({ Value t71107 = G.RIVALS_4186; element(t71107, get(e_34853, NM(1967), SITE(45241))); })}; call(G.him_4193, undefined, t71106, uint32_t(1)); }), TX(2621)}) : TX(26));
if (truthy(get(e_34853, NM(1989), SITE(45244)))) {
return glue({title_34862, TX(2582), first3_34863, TX(2582), ({ const Value t71110[] = {s2_34852, TX(1387), listed({TX(3240), TX(3241), TX(3242), TX(3243)})}; call(G.say2_4141, undefined, t71110, uint32_t(3)); }), TX(183), ({ const Value t71111[] = {got_34855}; call(G.money_4132, undefined, t71111, uint32_t(1)); }), (truthy(get(e_34853, NM(14), SITE(45245))) ? TX(3244) : TX(26)), TX(2582), ({ const Value t71112[] = {s2_34852, TX(3245), listed({TX(3246), TX(3247), TX(3248), TX(3249), TX(3250)})}; call(G.say2_4141, undefined, t71112, uint32_t(3)); })});
}
Value end_34866 = (!truthy(o_34858) ? (truthy(get(e_34853, NM(2007), SITE(45251))) ? TX(3251) : (truthy(get(e_34853, NM(1820), SITE(45250))) ? (truthy(get(e_34853, NM(1412), SITE(45249))) ? TX(3252) : (truthy(({ const Value t71115 = get(e_34853, NM(1904), SITE(45247)); ({ const Value t71116[] = {Value(function(w4535, "", 1, {}, 2))}; invoke(t71115, NM(8), SITE(45248), t71116, uint32_t(1)); }); })) ? TX(3253) : glue({({ const Value t71113[] = {get(car3_34854, NM(78), SITE(45246)), ({ const Value t71114[] = {e_34853, car3_34854}; call(G.foreign_4155, undefined, t71114, uint32_t(2)); })}; call(G.The_4154, undefined, t71113, uint32_t(2)); }), TX(3254)}))) : TX(26))) : (truthy(get(o_34858, NM(231), SITE(45266))) ? (truthy(({ const Value t71117 = get(e_34853, NM(2007), SITE(45252)); !truthy(t71117) ? t71117 : Value(!truthy(get(e_34853, NM(1820), SITE(45253)))); })) ? TX(3255) : TX(3256)) : ({ Value t71129 = made(SHAPE(724), {glue({TX(3257), opp_34859, TX(3258), ({ const Value t71118[] = {get(o_34858, NM(1923), SITE(45254)), Value(3.0)}; call(G.sec4_4134, undefined, t71118, uint32_t(2)); })}), glue({opp_34859, TX(3259)}), glue({({ const Value t71119[] = {get(car3_34854, NM(78), SITE(45255)), ({ const Value t71120[] = {e_34853, car3_34854}; call(G.foreign_4155, undefined, t71120, uint32_t(2)); })}; call(G.the_4153, undefined, t71119, uint32_t(2)); }), TX(3260), opp_34859}), glue({TX(3261), ({ const Value t71121[] = {({ const Value t71122 = get(t_34860, NM(1919), SITE(45256)); !t71122.none() ? t71122 : Value(0.0); })}; call(G.sec4_4134, undefined, t71121, uint32_t(1)); }), TX(3145), ({ const Value t71123[] = {get(t_34860, NM(1921), SITE(45257))}; call(G.an_4135, undefined, t71123, uint32_t(1)); }), TX(3262), opp_34859, TX(3263), ({ const Value t71124[] = {get(o_34858, NM(1923), SITE(45258)), Value(3.0)}; call(G.sec4_4134, undefined, t71124, uint32_t(2)); })}), glue({TX(3264), opp_34859}), (less(get(o_34858, NM(1923), SITE(45264)), Value(0.02), 0) ? glue({TX(3265), opp_34859, TX(3266), ({ const Value t71125[] = {get(o_34858, NM(1923), SITE(45259)), Value(3.0)}; call(G.sec4_4134, undefined, t71125, uint32_t(2)); }), TX(2677), ({ const Value t71126[] = {get(o_34858, NM(1923), SITE(45260)), t_34860, e_34853}; call(G.gapText_4320, undefined, t71126, uint32_t(3)); })}) : (less(get(o_34858, NM(1923), SITE(45263)), Value(0.1), 0) ? glue({TX(3265), opp_34859, TX(3266), ({ const Value t71127[] = {get(o_34858, NM(1923), SITE(45261))}; call(G.sec4_4134, undefined, t71127, uint32_t(1)); })}) : glue({opp_34859, TX(3267), ({ const Value t71128[] = {get(o_34858, NM(1923), SITE(45262))}; call(G.sec4_4134, undefined, t71128, uint32_t(1)); }), TX(3268)})))}); element(t71129, get(o_34858, NM(1922), SITE(45265))); })));
Value tail3_34867 = (truthy(got_34855) ? glue({TX(183), ({ const Value t71130[] = {got_34855}; call(G.money_4132, undefined, t71130, uint32_t(1)); }), (truthy(get(e_34853, NM(14), SITE(45267))) ? TX(3244) : TX(26)), TX(2621)}) : TX(26));
if (truthy(({ const bool t71131 = !truthy(o_34858); t71131 ? Value(t71131) : get(o_34858, NM(231), SITE(45268)); }))) {
return glue({title_34862, TX(2582), (truthy(first3_34863) ? add(first3_34863, TX(2582)) : TX(26)), end_34866, tail3_34867});
}
return glue({title_34862, TX(2582), (truthy(get(e_34853, NM(1986), SITE(45272))) ? ({ Value t71134 = ({ const Value t71132[] = {s2_34852, TX(3269), listed({glue({TX(3270), get(e_34853, NM(1986), SITE(45269)), TX(3271)}), glue({get(e_34853, NM(1986), SITE(45270)), TX(3272)}), glue({TX(3235), get(e_34853, NM(1986), SITE(45271)), TX(3273)})})}; call(G.say2_4141, undefined, t71132, uint32_t(3)); }); add(t71134, (truthy(who4_34857) ? glue({TX(2677), ({ const Value t71133[] = {who4_34857}; call(G.low6_4197, undefined, t71133, uint32_t(1)); }), TX(3274), end_34866}) : glue({TX(3275), end_34866}))); }) : (truthy(who4_34857) ? glue({who4_34857, TX(3274), end_34866}) : ({ const Value t71135[] = {end_34866}; call(G.cap2_4196, undefined, t71135, uint32_t(1)); }))), TX(2621), tail3_34867, again3_34865, ((!truthy(who4_34857) && !truthy(get(e_34853, NM(1986), SITE(45274)))) ? ({ const Value t71136[] = {s2_34852, TX(2563), listed({TX(26), TX(3276), TX(3277), (equal(get(e_34853, NM(930), SITE(45273)), Value(4.0)) ? TX(3278) : TX(3279)), TX(26)})}; call(G.say2_4141, undefined, t71136, uint32_t(3)); }) : TX(26))});
}
// function 142219
Value w4556(const Call& c) { Globals& G = *now_; (void)c;     Value n3_34923 = c[0]; 
return (equal(n3_34923, TX(2701)) ? n3_34923 : add(TX(3065), ({ const Value t71404[] = {Value(23.0)}; call(G.carName_4149, undefined, t71404, uint32_t(1)); })));
}
// shedTruck 147365
Value w4950(const Call& c) { Globals& G = *now_; (void)c;     const Value t74931 = c[0]; needObject(t74931); Value P14_36239 = get(t74931, NM(601), SITE(47578)); 
Value X_36240 = add(get(P14_36239, NM(99), SITE(47579)), Value(0.1)); Value r_36241 = ({ const Value t74932[] = {TX(2596), add(X_36240, Value(1.3))}; construct(G.Way2_4405, t74932, uint32_t(2)); }); Value y_36242 = ({ const Value t74933[] = {TX(2701), Value((num(X_36240) - 2.3))}; construct(G.Way2_4405, t74933, uint32_t(2)); });
(void)({ const Value t74944 = ({ const Value t74942 = ({ const Value t74940 = ({ const Value t74938 = ({ const Value t74936 = ({ const Value t74934 = r_36241; ({ const Value t74935[] = {Value((-1.0))}; invoke(t74934, NM(613), SITE(47580), t74935, uint32_t(1)); }); }); ({ const Value t74937[] = {TX(743), Value(3.0)}; invoke(t74936, NM(890), SITE(47581), t74937, uint32_t(2)); }); }); ({ const Value t74939[] = {TX(3644), Value(1.3), made(SHAPE(793), {made(SHAPE(794), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t74938, NM(890), SITE(47582), t74939, uint32_t(3)); }); }); ({ const Value t74941[] = {TX(900), Value(9.0)}; invoke(t74940, NM(890), SITE(47583), t74941, uint32_t(2)); }); }); ({ const Value t74943[] = {TX(773), Value(40.0)}; invoke(t74942, NM(890), SITE(47584), t74943, uint32_t(2)); }); }); invoke(t74944, NM(82), SITE(47585), nullptr, uint32_t(0)); });
(void)({ const Value t74955 = ({ const Value t74953 = ({ const Value t74951 = ({ const Value t74949 = ({ const Value t74947 = ({ const Value t74945 = y_36242; ({ const Value t74946[] = {Value((num(X_36240) - 1.42)), Value(0.9)}; invoke(t74945, NM(886), SITE(47586), t74946, uint32_t(2)); }); }); ({ const Value t74948[] = {Value(1.0)}; invoke(t74947, NM(613), SITE(47587), t74948, uint32_t(1)); }); }); ({ const Value t74950[] = {TX(48), Value(4.0)}; invoke(t74949, NM(890), SITE(47588), t74950, uint32_t(2)); }); }); ({ const Value t74952[] = {TX(771), Value(1.2), made(SHAPE(793), {made(SHAPE(566), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t74951, NM(890), SITE(47589), t74952, uint32_t(3)); }); }); ({ const Value t74954[] = {TX(4075), Value(40.0)}; invoke(t74953, NM(890), SITE(47590), t74954, uint32_t(2)); }); }); invoke(t74955, NM(82), SITE(47591), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w4951, "view", 1, {X_36240}, 2)), listed({listed({Value(0.3), TX(2596), TX(4081)}), listed({Value(7.7), TX(2596), TX(4082)}), listed({Value(12.2), TX(2596), TX(4083)})}), listed({listed({Value(3.02), TX(609), Value(5.0)}), listed({Value(11.73), TX(997), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(433), Value(0.0), Value(0.1)})}), Value(function(w4952, "at", 1, {r_36241, y_36242, X_36240}, 0))});
}
// function 147412
Value w4970(const Call& c) { (void)c;     Value p2_36276 = c[0]; 
return f4156(p2_36276, undefined);
}
// x 147444
double f4976(double t_36294, double run9_36286, double t1_36285) { Globals& G = *now_; 
return ((-run9_36286) * ({ double t75146 = (1.0 - (num(({ const Value t75144[] = {Value(t_36294), Value(0.0), Value(t1_36285)}; call(G.S19_4564, undefined, t75144, uint32_t(3)); })) * 0.25)); (t75146 - (0.75 * num(({ const Value t75145[] = {Value((t_36294 / t1_36285))}; call(G.clamp37_4560, undefined, t75145, uint32_t(1)); })))); }));
}
// function 147470
Value w4981(const Call& c) { (void)c;     Value p2_36305 = c[0]; 
(void)({ const Value t75176 = p2_36305; ({ const Value t75177[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(3880)}; invoke(t75176, NM(571), SITE(47705), t75177, uint32_t(2)); }); });
return undefined;
}
// function 147896
Value w5109(const Call& c) { (void)c;   const Value d1_36694 = c.fn->held_()[0]; const Value d0_36693 = c.fn->held_()[1];  Value q2_36700 = c[0]; 
return Value(({ Value t75873 = get(q2_36700, NM(1), SITE(48198)); equal(t75873, ({ Value t75870; t75870 = ({ const Value t75872 = ({ const Value t75871 = d1_36694; truthy(t75871) ? t75871 : d0_36693; }); if (t75872.none()) goto L75869; get(t75872, NM(1), SITE(48199)); }); L75869: t75870; })); }));
}
// function 151034
Value w5289(const Call& c) { (void)c;   const Value G14_37486 = c.fn->held_()[0]; const Value d_37484 = c.fn->held_()[1]; const Value t_37503 = c.fn->held_()[2];  Value p2_37513 = c[0]; 
return f5258(p2_37513, G14_37486, get(d_37484, NM(191), SITE(49131)), t_37503);
}
// function 158082
Value w5426(const Call& c) { (void)c;   const Value used_37945 = c.fn->held_()[0];  Value n3_37948 = c[0]; 
return Value(!truthy(({ const Value t78627 = used_37945; ({ const Value t78628[] = {n3_37948}; invoke(t78627, NM(241), SITE(50469), t78628, uint32_t(1)); }); })));
}
// people7 158367
Value f5430(Value t_37997, double dt_37998) { Globals& G = *now_; 
Value sc_37999 = (equal(get(G.S36_4966, NM(988), SITE(50949)), TX(15)) ? get(G.strip3_4958, NM(2108), SITE(50948)) : null); Value out7_38000 = ({ const Value t78976 = ({ Value t78974; t78974 = ({ const Value t78975 = sc_37999; if (t78975.none()) goto L78973; get(t78975, NM(2262), SITE(50950)); }); L78973: t78974; }); truthy(t78976) ? t78976 : Value(0.0); }); Value jet_38001 = ({ const Value t78980 = ({ Value t78978; t78978 = ({ const Value t78979 = sc_37999; if (t78979.none()) goto L78977; get(t78979, NM(2106), SITE(50951)); }); L78977: t78978; }); truthy(t78980) ? t78980 : Value(0.0); });
if (!equal(jet_38001, G.wasJet_5172)) {
(void)({ const Value t78981 = G.host3_4947; ({ const Value t78982[] = {TX(2552), made(SHAPE(946), {Value(77.0), (G.wasJet_5172 = jet_38001)})}; invoke(t78981, NM(2174), SITE(50952), t78982, uint32_t(2)); }); });
}
if ((!equal(out7_38000, G.wasOut_5171) && (((std::fabs((num(out7_38000) - num(G.wasOut_5171))) > 0.02) || equal(out7_38000, Value(1.0))) || equal(out7_38000, Value(0.0))))) {
{
(void)({ const Value t78983 = G.host3_4947; ({ const Value t78984[] = {TX(2552), made(SHAPE(946), {Value(74.0), out7_38000})}; invoke(t78983, NM(2174), SITE(50953), t78984, uint32_t(2)); }); });
if (equal(out7_38000, Value(1.0))) {
(void)({ const Value t78985 = G.stand6_4949; ({ const Value t78986[] = {TX(4596)}; invoke(t78985, NM(171), SITE(50954), t78986, uint32_t(1)); }); });
}
(void)(G.wasOut_5171 = out7_38000);
}
}
Value m3_38002 = (equal(get(G.S36_4966, NM(988), SITE(50957)), TX(15)) ? get(get(G.strip3_4958, NM(2108), SITE(50955)), NM(1621), SITE(50956)) : null);
if (!equal(m3_38002, G.man3_5169)) {
{
(void)(G.man3_5169 = m3_38002);
(void)(G.gone_5170 = false);
if (truthy(m3_38002)) {
(void)({ const Value t78987 = G.stand6_4949; ({ const Value t78988[] = {TX(2563)}; invoke(t78987, NM(171), SITE(50958), t78988, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t78996 = ({ const Value t78992 = ({ const Value t78990 = ({ const Value t78989 = G.man3_5169; !truthy(t78989) ? t78989 : Value(!G.gone_5170); }); !truthy(t78990) ? t78990 : get(G.man3_5169, NM(524), SITE(50959)); }); !truthy(t78992) ? t78992 : Value(({ Value t78991 = get(G.man3_5169, NM(107), SITE(50960)); less(t78991, Value((num(lengthOf(get(G.man3_5169, NM(524), SITE(50961)), SITE(50962))) - 2.0)), 3); })); }); !truthy(t78996) ? t78996 : Value(equal(({ Value t78994; t78994 = ({ const Value t78995 = get(G.man3_5169, NM(571), SITE(50963)); if (t78995.none()) goto L78993; get(t78995, NM(886), SITE(50964)); }); L78993: t78994; }), TX(49))); }))) {
{
(void)(G.gone_5170 = true);
(void)({ const Value t78997 = G.stand6_4949; ({ const Value t78998[] = {TX(49)}; invoke(t78997, NM(171), SITE(50965), t78998, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t79000 = ({ const bool t78999 = equal(get(G.S36_4966, NM(988), SITE(50966)), TX(2607)); !t78999 ? Value(t78999) : get(G.S36_4966, NM(2198), SITE(50967)); }); !truthy(t79000) ? t79000 : Value(!truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_5129, NM(90), SITE(50968)))) {
(void)({ const Value t79001 = G.tour_5129; invoke(t79001, NM(425), SITE(50969), nullptr, uint32_t(0)); });
}
Value w_38003 = get(G.tour_5129, NM(90), SITE(50970)); double o_38004 = ({ Value t79003 = G.station4_4950; ({ const double t79002 = (double(i32(num(get(G.station4_4950, NM(86), SITE(50971)))) | i32(0.0)) + 1.0); set(t79003, NM(86), Value(t79002), SITE(50972)); t79002; }); });
if (((Jmod(o_38004, 15.0) == 1.0) || !truthy(get(G.station4_4950, NM(465), SITE(50973))))) {
(void)({ Value t79007 = G.station4_4950; ({ const Value t79006 = ({ const Value t79004 = w_38003; ({ const Value t79005[] = {get(G.tour_5129, NM(1680), SITE(50974)), get(G.tour_5129, NM(68), SITE(50975))}; invoke(t79004, NM(6), SITE(50976), t79005, uint32_t(2)); }); }); set(t79007, NM(465), t79006, SITE(50977)); t79006; }); });
}
Value a2_38005 = get(G.station4_4950, NM(465), SITE(50978));
{
double f3_38006 = (truthy(({ Value t79009; t79009 = ({ const Value t79010 = get(G.tour_5129, NM(1441), SITE(50980)); if (t79010.none()) goto L79008; get(t79010, NM(2264), SITE(50981)); }); L79008: t79009; })) ? (truthy(get(G.tour_5129, NM(2263), SITE(50979))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_38006), get(G.station4_4950, NM(330), SITE(50982))) || (Jmod(o_38004, 90.0) == 2.0))) {
{
(void)({ const double t79011 = f3_38006; set(G.station4_4950, NM(330), Value(t79011), SITE(50983)); t79011; });
(void)({ const Value t79012 = G.host3_4947; ({ const Value t79013[] = {TX(2552), made(SHAPE(946), {Value(83.0), Value(f3_38006)})}; invoke(t79012, NM(2174), SITE(50984), t79013, uint32_t(2)); }); });
}
}
}
(void)({ Value t79018 = G.station4_4950; ({ const bool t79017 = equal(({ Value t79015; t79015 = ({ const Value t79016 = get(get(G.tour_5129, NM(414), SITE(50985)), NM(496), SITE(50986)); if (t79016.none()) goto L79014; get(t79016, NM(9), SITE(50987)); }); L79014: t79015; }), TX(18)); set(t79018, NM(2265), Value(t79017), SITE(50988)); t79017; }); });
(void)({ const Value t79019 = G.station4_4950; ({ const Value t79020[] = {({ Obj* t79021 = object(18); copyInto(t79021, get(G.tour_5129, NM(414), SITE(50989))); t79021->put(NM(173), (equal(({ Value t79028; t79028 = ({ const Value t79029 = get(get(G.tour_5129, NM(414), SITE(50996)), NM(496), SITE(50997)); if (t79029.none()) goto L79027; get(t79029, NM(9), SITE(50998)); }); L79027: t79028; }), TX(18)) ? Value(({ Value t79026 = ({ const Value t79022 = get(get(G.tour_5129, NM(414), SITE(50990)), NM(173), SITE(50991)); truthy(t79022) ? t79022 : Value(0.0); }); (num(t79026) * (truthy(({ Value t79024; t79024 = ({ const Value t79025 = get(G.tour_5129, NM(892), SITE(50992)); if (t79025.none()) goto L79023; get(t79025, NM(927), SITE(50993)); }); L79023: t79024; })) ? 0.5 : 0.36)); })) : get(get(G.tour_5129, NM(414), SITE(50994)), NM(173), SITE(50995)))); t79021->put(NM(62), ({ Value t79031; t79031 = ({ const Value t79032 = get(w_38003, NM(62), SITE(50999)); if (t79032.none()) goto L79030; get(t79032, NM(1), SITE(51000)); }); L79030: t79031; })); t79021->put(NM(1739), get(t_37997, NM(1739), SITE(51001))); t79021->put(NM(69), (truthy(get(a2_38005, NM(201), SITE(51003))) ? Value(0.0) : get(a2_38005, NM(69), SITE(51002)))); t79021->put(NM(70), get(a2_38005, NM(70), SITE(51004))); t79021->put(NM(427), Value(!!truthy(get(a2_38005, NM(427), SITE(51005))))); t79021->put(NM(179), Value((truthy(get(G.tour_5129, NM(179), SITE(51006))) ? 1.0 : 0.0))); t79021->put(NM(434), ({ const Value t79033 = regex(TX(4597), ""); ({ const Value t79034[] = {get(a2_38005, NM(348), SITE(51007))}; invoke(t79033, NM(186), SITE(51008), t79034, uint32_t(1)); }); })); t79021->put(NM(1370), get(G.tour_5129, NM(1370), SITE(51009))); t79021->put(NM(90), w_38003); t79021->put(NM(1680), get(G.tour_5129, NM(1680), SITE(51010))); t79021->put(NM(68), get(G.tour_5129, NM(68), SITE(51011))); t79021->put(NM(223), get(w_38003, NM(320), SITE(51012))); t79021->put(NM(465), a2_38005); t79021->put(NM(94), get(G.tour_5129, NM(94), SITE(51013))); t79021->put(NM(753), get(G.tour_5129, NM(2266), SITE(51014))); t79021->put(NM(2267), get(G.tour_5129, NM(173), SITE(51015))); Value{t79021}; })}; invoke(t79019, NM(2108), SITE(51016), t79020, uint32_t(1)); }); });
(void)(G.nearN_5026 = Jmod((G.nearN_5026 + 1.0), 6.0));
if (!truthy(G.nearN_5026)) {
for (Walk t79035(({ const Value t79036 = get(G.tour_5129, NM(173), SITE(51017)); truthy(t79036) ? t79036 : Value(array()); })); t79035.next();) { Value n3_38007 = t79035.now();
(void)({ const Value t79037 = G.host3_4947; ({ const Value t79038[] = {TX(659), n3_38007}; invoke(t79037, NM(2174), SITE(51018), t79038, uint32_t(2)); }); });
}
}
for (Walk t79039(({ const Value t79044 = ({ Value t79041; t79041 = ({ const Value t79042 = get(G.tour_5129, NM(1299), SITE(51019)); if (t79042.none()) goto L79040; ({ const Value t79043[] = {Value(0.0)}; invoke(t79042, NM(284), SITE(51020), t79043, uint32_t(1)); }); }); L79040: t79041; }); truthy(t79044) ? t79044 : Value(array()); })); t79039.next();) { Value n3_38008 = t79039.now();
{
if ((!G.airless_4974 && ((equal(get(n3_38008, NM(140), SITE(51021)), TX(293)) || equal(get(n3_38008, NM(140), SITE(51022)), TX(162))) || equal(get(n3_38008, NM(140), SITE(51023)), TX(1616))))) {
(void)({ const Value t79045 = G.host3_4947; ({ const Value t79046[] = {get(n3_38008, NM(140), SITE(51024)), n3_38008}; invoke(t79045, NM(2174), SITE(51025), t79046, uint32_t(2)); }); });
}
if ((!equal(get(n3_38008, NM(140), SITE(51026)), TX(293)) && !equal(get(n3_38008, NM(140), SITE(51027)), TX(162)))) {
(void)({ const Value t79047 = G.station4_4950; ({ const Value t79048[] = {n3_38008}; invoke(t79047, NM(1120), SITE(51028), t79048, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_5129, NM(839), SITE(51029)))) {
(void)({ const Value t79049 = G.station4_4950; ({ const Value t79050[] = {get(G.tour_5129, NM(839), SITE(51030)), get(G.tour_5129, NM(351), SITE(51031))}; invoke(t79049, NM(839), SITE(51032), t79050, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_4950, NM(330), SITE(51033)))) {
{
(void)({ const double t79051 = 0.0; set(G.station4_4950, NM(330), Value(t79051), SITE(51034)); t79051; });
(void)({ const Value t79052 = G.host3_4947; ({ const Value t79053[] = {TX(2552), made(SHAPE(946), {Value(83.0), Value(0.0)})}; invoke(t79052, NM(2174), SITE(51035), t79053, uint32_t(2)); }); });
}
}
(void)({ const Value t79054 = G.station4_4950; ({ const Value t79055[] = {made(SHAPE(700), {Value(true)})}; invoke(t79054, NM(2108), SITE(51036), t79055, uint32_t(1)); }); });
}
}
{
bool road6_38009 = equal(get(G.S36_4966, NM(988), SITE(51037)), TX(2607)); double off3_38010 = (road6_38009 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t79060 = ({ const Value t79059 = ({ Value t79057; t79057 = ({ const Value t79058 = get(G.tour_5129, NM(850), SITE(51038)); if (t79058.none()) goto L79056; get(t79058, NM(820), SITE(51039)); }); L79056: t79057; }); truthy(t79059) ? t79059 : Value(0.0); }); (num(t79060) / num(get(G.STOP_527, NM(820), SITE(51040)))); }))))) / 20.0) : 0.0); bool foot7_38011 = ((road6_38009 && !!truthy(get(G.tour_5129, NM(892), SITE(51041)))) || ((equal(get(G.S36_4966, NM(988), SITE(51042)), TX(15)) && !!truthy(({ Value t79062; t79062 = ({ const Value t79063 = get(G.strip3_4958, NM(2108), SITE(51043)); if (t79063.none()) goto L79061; get(t79063, NM(1621), SITE(51044)); }); L79061: t79062; }))) && !truthy(get(get(G.strip3_4958, NM(2108), SITE(51045)), NM(838), SITE(51046)))));
if ((!(off3_38010 == G.aside4_4972) || !(foot7_38011 == G.afoot_4973))) {
{
(void)(G.aside4_4972 = off3_38010);
(void)(G.afoot_4973 = foot7_38011);
(void)f5373();
}
}
}
{
Value a2_38012 = (equal(get(G.S36_4966, NM(988), SITE(51048)), TX(2607)) ? ({ const Value t79064 = get(G.station4_4950, NM(313), SITE(51047)); !t79064.none() ? t79064 : Value(1.0); }) : Value(1.0)); bool q2_38013 = ({ bool t79065 = G.airless_4974; !(t79065 == (equal(get(G.S36_4966, NM(988), SITE(51049)), TX(2607)) && !!truthy(get(G.station4_4950, NM(885), SITE(51050))))); });
if ((q2_38013 || (!equal(a2_38012, G.thin_4975) && ((std::fabs((num(a2_38012) - num(G.thin_4975))) > 0.07) || equal(a2_38012, Value(1.0)))))) {
{
if (q2_38013) {
(void)(G.airless_4974 = !G.airless_4974);
}
(void)(G.thin_4975 = ({ const Value t79066 = a2_38012; truthy(t79066) ? t79066 : Value(1.0); }));
(void)f5373();
}
}
}
if (((equal(get(G.S36_4966, NM(988), SITE(51051)), TX(15)) && equal(get(t_37997, NM(1681), SITE(51052)), Value(2.0))) && less(({ const Value t79071 = ({ Value t79068; t79068 = ({ const Value t79070 = ({ const Value t79069 = get(G.strip3_4958, NM(2108), SITE(51053)); if (t79069.none()) goto L79067; get(t79069, NM(2268), SITE(51054)); }); if (t79070.none()) goto L79067; get(t79070, NM(1058), SITE(51055)); }); L79067: t79068; }); truthy(t79071) ? t79071 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t79072 = G.stand6_4949; ({ const Value t79073[] = {TX(4598)}; invoke(t79072, NM(171), SITE(51056), t79073, uint32_t(1)); }); });
}
(void)({ const Value t79074 = G.pa_4948; ({ const Value t79075[] = {({ const Value t79076 = call(G.racing_4983, undefined, nullptr, uint32_t(0)); !truthy(t79076) ? t79076 : Value(!truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0)))); }), G.welcome_4984}; invoke(t79074, NM(2269), SITE(51057), t79075, uint32_t(2)); }); });
(void)({ const Value t79077 = G.stand6_4949; ({ const Value t79078[] = {made(SHAPE(963), {(truthy(({ const Value t79080 = ({ const Value t79079 = call(G.away2_5128, undefined, nullptr, uint32_t(0)); truthy(t79079) ? t79079 : Value(!truthy(get(G.S36_4966, NM(2198), SITE(51058)))); }); truthy(t79080) ? t79080 : Value(!truthy(call(G.racing_4983, undefined, nullptr, uint32_t(0)))); })) ? TX(2278) : TX(15))})}; invoke(t79077, NM(2108), SITE(51059), t79078, uint32_t(1)); }); });
(void)({ const Value t79081 = G.stand6_4949; ({ const Value t79082[] = {t_37997, Value(dt_37998), (truthy(({ const Value t79084 = get(G.S36_4966, NM(2204), SITE(51062)); !truthy(t79084) ? t79084 : Value(equal(get(t_37997, NM(1681), SITE(51063)), Value(2.0))); })) ? Value(({ Value t79083 = get(t_37997, NM(1680), SITE(51060)); (num(t79083) - num(get(f5383(t_37997), NM(1680), SITE(51061)))); })) : null)}; invoke(t79081, NM(2270), SITE(51064), t79082, uint32_t(3)); }); });
return undefined;
}
// usual 513
Value w5529(const Call& c) { Globals& G = *now_; (void)c;     Value land_38230 = c[0]; Value R3_38231 = c[1]; Value road6_38232 = c[2]; 
Value q2_38233 = ({ const Value t79882[] = {land_38230, R3_38231, road6_38232}; call(G.wantOf_53, undefined, t79882, uint32_t(3)); });
for (Keys t79883(q2_38233); t79883.next();) { Value k_38234 = t79883.now();
if (truthy(({ const bool t79884 = less(element(q2_38233, k_38234), Value(1.0), 3); !t79884 ? Value(t79884) : element(G.SHAPES_36, k_38234); }))) {
return ((equal(road6_38232, TX(97)) && equal(k_38234, TX(4638))) ? TX(1970) : k_38234);
}
}
return ((equal(road6_38232, TX(97)) && equal(get(land_38230, NM(1), SITE(51813)), TX(40))) ? TX(3328) : ({ const Value t79885 = element(G.USUAL_46, road6_38232); truthy(t79885) ? t79885 : TX(3328); }));
}
// step 702
Value w5547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38279 = c[0]; Value dt_38280 = c[1]; Value t79990 = c[2]; if (t79990.undef()) t79990 = Value(object()); Value o_38281 = t79990; 
if ((less(dt_38280, Value(0.004), 1) && less(dt_38280, Value(0.2), 0))) {
(void)({ const Value t79995 = ({ Value t79994 = ({ const Value t79991 = get(self, NM(925), SITE(51882)); truthy(t79991) ? t79991 : Value((1.0 / 60.0)); }); add(t79994, Value((({ Value t79993 = dt_38280; (num(t79993) - num(({ const Value t79992 = get(self, NM(925), SITE(51883)); truthy(t79992) ? t79992 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(925), t79995, SITE(51884)); t79995; });
}
(void)({ const Value t79996 = t_38279; set(self, NM(93), t79996, SITE(51885)); t79996; });
(void)(dt_38280 = ({ const Value t79997[] = {dt_38280, Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t79997, uint32_t(3)); }));
Value vel_38282 = ({ const Value t79999 = get(t_38279, NM(1373), SITE(51886)); !t79999.none() ? t79999 : Value((num(({ const Value t79998 = get(t_38279, NM(1739), SITE(51887)); truthy(t79998) ? t79998 : Value(0.0); })) / 3.6)); }); Value want_38283 = ({ const Value t80001 = ({ Value t80000 = G.HOW_76; element(t80000, get(G.set_72, NM(2363), SITE(51888))); }); !t80001.none() ? t80001 : Value(1.0); }); double q2_38284 = (equal(get(self, NM(2241), SITE(51891)), null) ? 0.0 : ({ Value t80002 = get(t_38279, NM(93), SITE(51889)); (num(t80002) - num(get(self, NM(2241), SITE(51890)))); })); bool fresh4_38285 = (((equal(get(self, NM(2241), SITE(51892)), null) || (q2_38284 < 0.0)) || (q2_38284 > 2.5)) || (std::fabs((num(vel_38282) - num(get(self, NM(1084), SITE(51893))))) > ((60.0 * Jmax(q2_38284, 0.02)) + 4.0)));
(void)({ const Value t80003 = get(t_38279, NM(93), SITE(51894)); set(self, NM(2241), t80003, SITE(51895)); t80003; });
if ((equal(get(self, NM(107), SITE(51896)), null) || fresh4_38285)) {
(void)({ const Value t80004 = want_38283; set(self, NM(107), t80004, SITE(51897)); t80004; });
} else {
{
(void)({ const Value t80005 = self; const Value t80007 = get(t80005, NM(107), SITE(51898)); const Value t80008 = add(t80007, Value(({ double t80009 = (num(want_38283) - num(get(self, NM(107), SITE(51899)))); (t80009 * (1.0 - std::exp(((-num(dt_38280)) * 3.0)))); }))); set(t80005, NM(107), t80008, SITE(51900)); t80008; });
if ((std::fabs((num(get(self, NM(107), SITE(51901))) - num(want_38283))) < 0.004)) {
(void)({ const Value t80010 = want_38283; set(self, NM(107), t80010, SITE(51902)); t80010; });
}
}
}
Value k_38286 = get(self, NM(107), SITE(51903));
if (!truthy(k_38286)) {
{
(void)({ const Value t80011 = vel_38282; set(self, NM(1084), t80011, SITE(51904)); t80011; });
Value l_38316 = get(self, NM(2241), SITE(51905));
(void)({ const Value t80012 = self; invoke(t80012, NM(2359), SITE(51906), nullptr, uint32_t(0)); });
(void)({ const Value t80013 = l_38316; set(self, NM(2241), t80013, SITE(51907)); t80013; });
(void)({ const Value t80014 = vel_38282; set(self, NM(141), t80014, SITE(51908)); t80014; });
return self;
}
}
(void)({ const bool t80015 = true; set(self, NM(171), Value(t80015), SITE(51909)); t80015; });
Value a2_38287 = (fresh4_38285 ? Value(0.0) : ((q2_38284 > 0.0001) ? ({ const Value t80016[] = {Value(({ double t80017 = ((num(vel_38282) - num(get(self, NM(1084), SITE(51910)))) / q2_38284); (t80017 / G.G_64); })), Value((-6.0)), Value(6.0)}; call(G.clamp_25, undefined, t80016, uint32_t(3)); }) : ({ const Value t80018 = get(self, NM(100), SITE(51911)); truthy(t80018) ? t80018 : Value(0.0); }))); double v_38288 = std::fabs(num(vel_38282)); double dir_38289 = (less(vel_38282, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t80019 = vel_38282; set(self, NM(1084), t80019, SITE(51912)); t80019; });
(void)({ const Value t80020 = a2_38287; set(self, NM(100), t80020, SITE(51913)); t80020; });
(void)({ const Value t80021 = vel_38282; set(self, NM(141), t80021, SITE(51914)); t80021; });
const Value t80022 = self; needObject(t80022); Value P14_38290 = get(t80022, NM(601), SITE(51915)); Value B8_38291 = get(t80022, NM(766), SITE(51916)); Value L2_38292 = get(t80022, NM(190), SITE(51917)); Value N8_38293 = get(t80022, NM(296), SITE(51918)); Value S37_38294 = get(t80022, NM(616), SITE(51919));
double wheel5_38295 = (num(({ const Value t80023 = get(t_38279, NM(2364), SITE(51920)); truthy(t80023) ? t80023 : Value(0.0); })) / 3.6); Value turn4_38296 = ({ const Value t80024[] = {Value((((wheel5_38295 - v_38288) - 0.8) / (3.0 + (v_38288 * 0.25))))}; call(G.clamp_25, undefined, t80024, uint32_t(1)); });
(void)({ const Value t80025 = self; const Value t80027 = get(t80025, NM(505), SITE(51921)); const Value t80028 = add(t80027, Value(({ double t80029 = (num(turn4_38296) - num(get(self, NM(505), SITE(51922)))); (t80029 * (1.0 - std::exp(((-num(dt_38280)) * 7.0)))); }))); set(t80025, NM(505), t80028, SITE(51923)); t80028; });
bool wrecked2_38297 = (equal(get(t_38279, NM(1681), SITE(51924)), Value(5.0)) && less(get(t_38279, NM(1680), SITE(51925)), Value(0.0), 1));
double nos_38298 = (less(({ const Value t80030 = get(t_38279, NM(1918), SITE(51926)); truthy(t80030) ? t80030 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_38299 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_38287))))); double way2_38300 = (wrecked2_38297 ? 0.0 : ({ Value t80032 = ({ const Value t80031[] = {a2_38287}; call(G.place_81, undefined, t80031, uint32_t(1)); }); (num(t80032) * (1.0 - (0.6 * num(get(self, NM(505), SITE(51927)))))); }));
if (fresh4_38285) {
{
(void)({ const double t80038 = ({ const double t80037 = ({ const double t80036 = ({ const double t80035 = ({ const double t80034 = ({ const double t80033 = 0.0; set(S37_38294, NM(141), Value(t80033), SITE(51928)); t80033; }); set(N8_38293, NM(141), Value(t80034), SITE(51929)); t80034; }); set(L2_38292, NM(141), Value(t80035), SITE(51930)); t80035; }); set(B8_38291, NM(141), Value(t80036), SITE(51931)); t80036; }); set(P14_38290, NM(141), Value(t80037), SITE(51932)); t80037; }); set(P14_38290, NM(0), Value(t80038), SITE(51933)); t80038; });
(void)({ const double t80040 = ({ const double t80039 = nos_38298; set(S37_38294, NM(0), Value(t80039), SITE(51934)); t80039; }); set(N8_38293, NM(0), Value(t80040), SITE(51935)); t80040; });
(void)({ const Value t80041 = turn4_38296; set(self, NM(505), t80041, SITE(51936)); t80041; });
(void)({ const double t80042 = 9.0; set(self, NM(1143), Value(t80042), SITE(51937)); t80042; });
(void)({ const Value t80043 = get(o_38281, NM(257), SITE(51938)); set(self, NM(257), t80043, SITE(51939)); t80043; });
(void)({ const double t80044 = 0.0; set(get(self, NM(156), SITE(51940)), NM(7), Value(t80044), SITE(51941)); t80044; });
}
}
(void)({ const Value t80045[] = {P14_38290, Value(way2_38300), Value(w_38299), dt_38280}; call(G.spring_80, undefined, t80045, uint32_t(4)); });
(void)({ const Value t80046[] = {N8_38293, Value(nos_38298), Value(7.0), dt_38280}; call(G.spring_80, undefined, t80046, uint32_t(4)); });
(void)({ const Value t80047[] = {S37_38294, Value(nos_38298), Value(1.3), dt_38280}; call(G.spring_80, undefined, t80047, uint32_t(4)); });
(void)({ const Value t80050 = ({ const Value t80048[] = {Value(({ Value t80049 = get(N8_38293, NM(0), SITE(51942)); (num(t80049) - num(get(S37_38294, NM(0), SITE(51943)))); }))}; call(G.clamp_25, undefined, t80048, uint32_t(1)); }); set(self, NM(5), t80050, SITE(51944)); t80050; });
Value fast_38301 = ({ const Value t80051[] = {Value(v_38288), Value(14.0), Value(76.0)}; call(G.ease_28, undefined, t80051, uint32_t(3)); }); double ahead2_38302 = (equal(get(o_38281, NM(894), SITE(51945)), Value(false)) ? 0.0 : 1.0); double to_38303 = ({ double t80053 = (3.6 * num(fast_38301)); (t80053 - (1.6 * (1.0 - num(({ const Value t80052[] = {Value(v_38288), Value(0.5), Value(14.0)}; call(G.ease_28, undefined, t80052, uint32_t(3)); }))))); }); double lead_38304 = ((((-0.06) * num(fast_38301)) * dir_38289) * ahead2_38302);
if (fresh4_38285) {
{
(void)({ const double t80054 = to_38303; set(B8_38291, NM(0), Value(t80054), SITE(51946)); t80054; });
(void)({ const double t80055 = lead_38304; set(L2_38292, NM(0), Value(t80055), SITE(51947)); t80055; });
}
}
(void)({ const Value t80056[] = {B8_38291, Value(to_38303), Value(1.6), dt_38280}; call(G.spring_80, undefined, t80056, uint32_t(4)); });
(void)({ const Value t80057[] = {L2_38292, Value(lead_38304), Value(1.1), dt_38280}; call(G.spring_80, undefined, t80057, uint32_t(4)); });
(void)({ const double t80059 = (num(({ Value t80058 = get(B8_38291, NM(0), SITE(51948)); add(t80058, Value((2.2 * num(get(N8_38293, NM(0), SITE(51949)))))); })) * num(k_38286)); set(self, NM(508), Value(t80059), SITE(51950)); t80059; });
(void)({ const double t80060 = (30.0 / num(add(Value(30.0), get(self, NM(508), SITE(51951))))); set(self, NM(305), Value(t80060), SITE(51952)); t80060; });
Value at11_38305 = ({ const Value t80061 = get(o_38281, NM(6), SITE(51953)); !t80061.none() ? t80061 : Value(0.34); }); double low9_38306 = ({ double t80063 = G.LOW_77; Jmax(t80063, Jmin(num(at11_38305), num(add(({ const Value t80062 = get(o_38281, NM(525), SITE(51954)); truthy(t80062) ? t80062 : Value(0.0); }), Value(0.02))))); }); double high4_38307 = Jmax(num(at11_38305), ({ double t80065 = G.HIGH_78; Jmin(t80065, (1.0 - num(({ const Value t80064 = get(o_38281, NM(330), SITE(51955)); truthy(t80064) ? t80064 : Value(0.0); })))); }));
Value x_38308 = add(at11_38305, Value((num(({ Value t80067 = ({ Value t80066 = get(P14_38290, NM(0), SITE(51956)); add(t80066, get(L2_38292, NM(0), SITE(51957))); }); add(t80067, Value((0.035 * num(get(self, NM(5), SITE(51958)))))); })) * num(k_38286))));
double soft9_38309 = 0.05;
if (less(x_38308, Value((low9_38306 + soft9_38309)), 0)) {
(void)(x_38308 = Value((low9_38306 + (soft9_38309 * std::exp((((num(x_38308) - low9_38306) - soft9_38309) / soft9_38309))))));
}
if (less(x_38308, Value((high4_38307 - soft9_38309)), 1)) {
(void)(x_38308 = Value((high4_38307 - (soft9_38309 * std::exp((((high4_38307 - soft9_38309) - num(x_38308)) / soft9_38309))))));
}
double near11_38310 = ((less(at11_38305, Value((low9_38306 + soft9_38309)), 0) || less(at11_38305, Value((high4_38307 - soft9_38309)), 1)) ? 0.0 : (num(x_38308) - num(at11_38305)));
(void)({ const Value t80072 = (fresh4_38285 ? Value(near11_38310) : ({ Value t80071 = get(self, NM(571), SITE(51959)); add(t80071, ({ const Value t80068[] = {Value((near11_38310 - num(get(self, NM(571), SITE(51960))))), Value(({ double t80069 = (-G.MOST2_79); (t80069 * num(dt_38280)); })), Value(({ double t80070 = G.MOST2_79; (t80070 * num(dt_38280)); }))}; call(G.clamp_25, undefined, t80068, uint32_t(3)); })); })); set(self, NM(571), t80072, SITE(51961)); t80072; });
(void)({ const Value t80073 = self; const Value t80075 = get(t80073, NM(2361), SITE(51962)); const Value t80076 = add(t80075, Value(({ Value t80077 = dt_38280; (num(t80077) * (8.0 + (5.0 * num(fast_38301)))); }))); set(t80073, NM(2361), t80076, SITE(51963)); t80076; });
Value rough_38311 = ({ const Value t80078 = get(o_38281, NM(19), SITE(51964)); !t80078.none() ? t80078 : Value(0.2); }); Value sh2_38312 = (truthy(({ const Value t80079[] = {TX(1092)}; call(G.lively_74, undefined, t80079, uint32_t(1)); })) ? k_38286 : Value(0.0)); double amp_38313 = ({ double t80091 = ({ double t80086 = ({ double t80082 = ({ double t80081 = (1.5 * num(sh2_38312)); (t80081 * num(({ const Value t80080[] = {Value(v_38288), Value((46.0 - (14.0 * num(rough_38311)))), Value(86.0)}; call(G.ease_28, undefined, t80080, uint32_t(3)); }))); }); (t80082 * (0.55 + (0.75 * num(rough_38311)))); }); (t80086 + ({ double t80085 = ({ double t80083 = (0.5 * num(sh2_38312)); (t80083 * num(get(N8_38293, NM(0), SITE(51965)))); }); (t80085 * num(({ const Value t80084[] = {Value(v_38288), Value(5.0), Value(30.0)}; call(G.ease_28, undefined, t80084, uint32_t(3)); }))); })); }); (t80091 + ({ double t80090 = ({ double t80088 = (1.7 * num(sh2_38312)); (t80088 * num(({ const Value t80087 = get(o_38281, NM(336), SITE(51966)); truthy(t80087) ? t80087 : Value(0.0); }))); }); (t80090 * num(({ const Value t80089[] = {Value(v_38288), Value(3.0), Value(22.0)}; call(G.ease_28, undefined, t80089, uint32_t(3)); }))); })); });
if (({ Value t80092 = get(o_38281, NM(257), SITE(51967)); !equal(t80092, get(self, NM(257), SITE(51968))); })) {
{
(void)({ const Value t80093 = get(o_38281, NM(257), SITE(51969)); set(self, NM(257), t80093, SITE(51970)); t80093; });
if ((v_38288 > 12.0)) {
(void)({ const Value t80094 = self; ({ const Value t80095[] = {Value(1.1)}; invoke(t80094, NM(823), SITE(51971), t80095, uint32_t(1)); }); });
}
}
}
(void)({ const Value t80096 = self; const Value t80098 = get(t80096, NM(1143), SITE(51972)); const Value t80099 = add(t80098, dt_38280); set(t80096, NM(1143), t80099, SITE(51973)); t80099; });
double kn_38314 = (truthy(({ const Value t80103 = sh2_38312; !truthy(t80103) ? t80103 : Value(less(get(self, NM(1143), SITE(51977)), Value(0.3), 0)); })) ? ({ double t80102 = ({ double t80101 = (num(get(self, NM(2360), SITE(51974))) * num(sh2_38312)); (t80101 * std::sin(({ double t80100 = (G.TAU_63 * 7.0); (t80100 * num(get(self, NM(1143), SITE(51975)))); }))); }); (t80102 * std::exp(((-num(get(self, NM(1143), SITE(51976)))) / 0.055))); }) : 0.0);
(void)({ const Value t80106 = ({ const Value t80104[] = {Value((((amp_38313 * num(({ const Value t80105[] = {Value(3.0), Value(1.0), get(self, NM(2361), SITE(51978))}; call(G.noise_30, undefined, t80105, uint32_t(3)); }))) * 1.25) + kn_38314)), Value((-4.0)), Value(4.0)}; call(G.clamp_25, undefined, t80104, uint32_t(3)); }); set(self, NM(194), t80106, SITE(51979)); t80106; });
(void)({ const double t80108 = (((amp_38313 * 0.5) * num(({ const Value t80107[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2361), SITE(51980))) * 0.9))}; call(G.noise_30, undefined, t80107, uint32_t(3)); }))) - (kn_38314 * 0.4)); set(self, NM(193), Value(t80108), SITE(51981)); t80108; });
double bl_38315 = (truthy(({ const Value t80109[] = {TX(4640)}; call(G.lively_74, undefined, t80109, uint32_t(1)); })) ? Jmin(1.3, num(k_38286)) : 0.0);
(void)({ const double t80114 = (bl_38315 * ({ Value t80113 = ({ const Value t80110[] = {Value(v_38288), Value(48.0), Value(80.0)}; call(G.ease_28, undefined, t80110, uint32_t(3)); }); Jmax(num(t80113), ({ double t80112 = (0.85 * num(get(N8_38293, NM(0), SITE(51982)))); (t80112 * num(({ const Value t80111[] = {Value(v_38288), Value(8.0), Value(25.0)}; call(G.ease_28, undefined, t80111, uint32_t(3)); }))); })); })); set(self, NM(160), Value(t80114), SITE(51983)); t80114; });
(void)({ const double t80116 = (truthy(bl_38315) ? ({ double t80115 = (0.07 * num(k_38286)); (t80115 * (1.0 + (0.7 * num(get(N8_38293, NM(0), SITE(51984)))))); }) : 0.0); set(self, NM(1427), Value(t80116), SITE(51985)); t80116; });
(void)({ const Value t80119 = ({ const Value t80117 = self; ({ const Value t80118[] = {Value(Jmax(v_38288, wheel5_38295)), get(o_38281, NM(97), SITE(51986))}; invoke(t80117, NM(1428), SITE(51987), t80118, uint32_t(2)); }); }); set(self, NM(1096), t80119, SITE(51988)); t80119; });
(void)({ const Value t80122 = ({ const Value t80120 = self; ({ const Value t80121[] = {Value(v_38288), get(o_38281, NM(97), SITE(51989))}; invoke(t80120, NM(1428), SITE(51990), t80121, uint32_t(2)); }); }); set(self, NM(433), t80122, SITE(51991)); t80122; });
{ Value i_38317 = lengthOf(get(self, NM(156), SITE(51992)), SITE(51993));
for (; truthy(({ const double t80124 = num(i_38317); i_38317 = Value((t80124 - 1.0)); t80124; })); ) {
{
Value l_38318 = ({ Value t80125 = get(self, NM(156), SITE(51994)); element(t80125, i_38317); });
(void)({ const Value t80126 = l_38318; const Value t80128 = get(t80126, NM(93), SITE(51995)); const Value t80129 = add(t80128, dt_38280); set(t80126, NM(93), t80129, SITE(51996)); t80129; });
(void)({ const Value t80130 = l_38318; const Value t80132 = get(t80130, NM(2365), SITE(51997)); const double t80133 = (num(t80132) * std::exp(((-num(dt_38280)) * 1.5))); set(t80130, NM(2365), Value(t80133), SITE(51998)); t80133; });
(void)({ const Value t80134 = l_38318; const Value t80136 = get(t80134, NM(1730), SITE(51999)); const Value t80137 = add(t80136, Value(({ double t80138 = ((-1.6) - num(get(l_38318, NM(1730), SITE(52000)))); (t80138 * (1.0 - std::exp(((-num(dt_38280)) * 1.8)))); }))); set(t80134, NM(1730), t80137, SITE(52001)); t80137; });
(void)({ const Value t80139 = l_38318; const Value t80141 = get(t80139, NM(76), SITE(52002)); const Value t80142 = add(t80141, Value(({ Value t80143 = get(l_38318, NM(2365), SITE(52003)); (num(t80143) * num(dt_38280)); }))); set(t80139, NM(76), t80142, SITE(52004)); t80142; });
(void)({ const Value t80144 = l_38318; const Value t80146 = get(t80144, NM(176), SITE(52005)); const Value t80147 = add(t80146, Value(({ double t80151 = ({ Value t80148 = get(l_38318, NM(1730), SITE(52006)); (num(t80148) * num(dt_38280)); }); (t80151 + ({ double t80150 = (std::sin(num(({ double t80149 = (num(get(l_38318, NM(93), SITE(52007))) * 9.0); add(Value(t80149), get(l_38318, NM(100), SITE(52008))); }))) * 0.6); (t80150 * num(dt_38280)); })); }))); set(t80144, NM(176), t80147, SITE(52009)); t80147; });
(void)({ const Value t80152 = l_38318; const Value t80154 = get(t80152, NM(100), SITE(52010)); const Value t80155 = add(t80154, Value(({ Value t80156 = get(l_38318, NM(32), SITE(52011)); (num(t80156) * num(dt_38280)); }))); set(t80152, NM(100), t80155, SITE(52012)); t80155; });
if ((({ Value t80157 = get(l_38318, NM(93), SITE(52013)); less(t80157, get(l_38318, NM(82), SITE(52014)), 1); }) || (less(get(l_38318, NM(176), SITE(52015)), Value(0.02), 0) && less(get(l_38318, NM(93), SITE(52016)), Value(0.3), 1)))) {
(void)({ const Value t80158 = get(self, NM(156), SITE(52017)); ({ const Value t80159[] = {i_38317, Value(1.0)}; invoke(t80158, NM(284), SITE(52018), t80159, uint32_t(2)); }); });
}
}
} }
return self;
}
// function 1580
Value w5617(const Call& c) { (void)c;     const Value t81149 = listOf(c[0]); Value n3_38776 = element(t81149, 0.0); Value l_38777 = element(t81149, 1.0); 
return ({ Arr* t81150 = array(2); t81150->push(made(SHAPE(869), {n3_38776})); spread(t81150, ({ const Value t81151 = l_38777; ({ const Value t81152[] = {Value(function(w5618, "", 1, {}, 2))}; invoke(t81151, NM(41), SITE(52943), t81152, uint32_t(1)); }); })); Value{t81150}; });
}
// at11 1707
Value f5642(Value i_38867, Value row7_38861, Value cw_38862, Value h4_38859, double ch2_38863, double L2_38860, Value w_38858, double y02_38864) { 
return (truthy(row7_38861) ? listed({Value((num(i_38867) * num(add(cw_38862, Value(14.0))))), Value((num(h4_38859) - ch2_38863))}) : listed({Value((less(i_38867, Value(L2_38860), 0) ? 0.0 : (num(w_38858) - num(cw_38862)))), Value((y02_38864 + (num((less(i_38867, Value(L2_38860), 0) ? i_38867 : Value((num(i_38867) - L2_38860)))) * ch2_38863)))}));
}
// wide3 1713
Value f5644(Value v_38876, Value dec_38872, double dot2_38869, double minus_38870, double n3_38868) { Globals& G = *now_; 
Value s2_38877 = ({ const Value t81315[] = {v_38876, dec_38872}; call(G.fix_115, undefined, t81315, uint32_t(2)); });
return ({ const Value t81317 = ({ Arr* t81316 = array(1); spread(t81316, s2_38877); Value{t81316}; }); ({ const Value t81318[] = {Value(function(w5645, "", 2, {Value(dot2_38869), Value(minus_38870), Value(n3_38868)}, 2)), Value(0.0)}; invoke(t81317, NM(473), SITE(53100), t81318, uint32_t(2)); }); });
}
// X 1941
Value w5675(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_39033 = c.fn->held_()[0];  Value r_39041 = c[0]; 
return Value(((num(r_39041) / num(get(self, NM(2417), SITE(53393)))) * num(w_39033)));
}
// back 3209
Value w5788(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39776 = c[0]; Value S37_39777 = c[1]; Value D9_39778 = c[2]; 
Value W6_39779 = TX(3810); Value st4_39780 = made(SHAPE(1044), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R3_39781 = TX(5184);
(void)({ const Value t83500 = p_39776; ({ const Value t83501[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t83502 = p_39776; ({ const Value t83503[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5185), TX(4984), TX(1514)}; invoke(t83502, NM(1031), SITE(54495), t83503, uint32_t(7)); }); }), TX(5186), Value(1.2)}; invoke(t83500, NM(242), SITE(54496), t83501, uint32_t(5)); }); });
(void)({ const Value t83504 = p_39776; ({ const Value t83505[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5187), TX(1532), Value(1.4)}; invoke(t83504, NM(242), SITE(54497), t83505, uint32_t(5)); }); });
for (Walk t83506(listed({Value((-1.0)), Value(1.0)})); t83506.next();) { Value k_39782 = t83506.now();
{
Value T4_39783 = listed({Value((num(k_39782) * 66.0)), Value((-58.0)), Value((num(k_39782) * 104.0)), Value((-46.0)), Value((num(k_39782) * 166.0)), Value(24.0), Value((num(k_39782) * 166.0)), Value(46.0), Value((num(k_39782) * 126.0)), Value(66.0), Value((num(k_39782) * 66.0)), Value(72.0), Value((num(k_39782) * 10.0)), Value(60.0), Value((num(k_39782) * 4.0)), Value(6.0), Value((num(k_39782) * 10.0)), Value((-46.0))});
(void)({ const Value t83507 = p_39776; ({ const Value t83508[] = {T4_39783, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5168), TX(197), Value(5.0)}; invoke(t83507, NM(242), SITE(54498), t83508, uint32_t(5)); }); });
(void)({ const Value t83509 = p_39776; ({ const Value t83510[] = {T4_39783, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5168), TX(1535), Value(2.0)}; invoke(t83509, NM(242), SITE(54499), t83510, uint32_t(5)); }); });
(void)({ const Value t83511 = p_39776; ({ const Value t83512[] = {Value((num(k_39782) * 66.0)), Value(6.0), Value(58.0), TX(4778)}; invoke(t83511, NM(207), SITE(54500), t83512, uint32_t(4)); }); });
(void)({ const Value t83513 = p_39776; ({ const Value t83514[] = {Value((num(k_39782) * 66.0)), Value(6.0), Value(55.4), TX(219), TX(5187)}; invoke(t83513, NM(650), SITE(54501), t83514, uint32_t(5)); }); });
(void)({ const Value t83515 = p_39776; ({ const Value t83516[] = {Value((num(k_39782) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R3_39781}; invoke(t83515, NM(306), SITE(54502), t83516, uint32_t(5)); }); });
}
}
(void)({ const Value t83517 = p_39776; ({ const Value t83518[] = {S37_39777, Value(53.0), made(SHAPE(1020), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W6_39779, W6_39779, W6_39779}), TX(5188)})}; invoke(t83517, NM(2431), SITE(54503), t83518, uint32_t(3)); }); });
(void)({ const Value t83519 = p_39776; ({ const Value t83520[] = {S37_39777, get(S37_39777, NM(1067), SITE(54504)), get(S37_39777, NM(252), SITE(54505)), Value(51.4), Value(4.0), TX(5189)}; invoke(t83519, NM(869), SITE(54506), t83520, uint32_t(6)); }); });
(void)({ const Value t83521 = p_39776; ({ const Value t83522[] = {S37_39777, Value(37.0), Value(9.6), W6_39779, made(SHAPE(1021), {st4_39780, TX(4807)})}; invoke(t83521, NM(2432), SITE(54507), t83522, uint32_t(5)); }); });
(void)({ const Value t83523 = p_39776; ({ const Value t83524[] = {add(TX(4843), get(S37_39777, NM(2433), SITE(54508))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5190), made(SHAPE(1024), {Value(46.0)})}; invoke(t83523, NM(565), SITE(54509), t83524, uint32_t(6)); }); });
(void)({ const Value t83525[] = {p_39776, Value(66.0), Value(6.0), Value(53.0), Value(f5694(D9_39778)), made(SHAPE(1046), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t83526 = object(2); copyInto(t83526, st4_39780); t83526->put(NM(32), Value(0.62)); Value{t83526}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_39138, undefined, t83525, uint32_t(6)); });
(void)({ const Value t83527 = p_39776; ({ const Value t83528[] = {get(U2_39121, NM(86), SITE(54510)), Value(66.0), Value((-14.0)), Value(6.2), TX(5190)}; invoke(t83527, NM(565), SITE(54511), t83528, uint32_t(5)); }); });
for (Walk t83529(listed({Value((-1.0)), Value(1.0)})); t83529.next();) { Value k_39784 = t83529.now();
(void)({ const Value t83530 = p_39776; ({ const Value t83531[] = {Value(((num(k_39784) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5138), TX(5191), Value(0.8)}; invoke(t83530, NM(204), SITE(54512), t83531, uint32_t(8)); }); });
}
(void)({ const Value t83532 = get(self, NM(1121), SITE(54513)); ({ const Value t83533[] = {Value(function(w5789, "", 2, {clk2_39110, p_39776, W6_39779}, 2))}; invoke(t83532, NM(12), SITE(54514), t83533, uint32_t(1)); }); });
return undefined;
}
// function 3228
Value w5789(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_39776 = c.fn->held_()[1]; const Value W6_39779 = c.fn->held_()[2];  const Value t83534 = listOf(c[0]); Value x_39785 = element(t83534, 0.0); Value y_39786 = element(t83534, 1.0); Value i_39787 = c[1]; 
double r_39788 = (less(i_39787, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_39789 = 0.0;
for (; (k_39789 <= 4.0); (k_39789 = (k_39789 + 1.0))) {
{
Value a2_39790 = ({ const Value t83536[] = {Value(((-60.0) + (k_39789 * 30.0)))}; call(clk2_39110, undefined, t83536, uint32_t(1)); }); double c2_39791 = std::cos(num(a2_39790)); double s2_39792 = std::sin(num(a2_39790));
(void)({ const Value t83537 = p_39776; ({ const Value t83538[] = {((equal(i_39787, Value(3.0)) ? (k_39789 == 0.0) : (!equal(i_39787, Value(1.0)) && (k_39789 == 4.0))) ? TX(5188) : W6_39779), Value((truthy(Jmod(k_39789, 2.0)) ? 0.9 : 1.6)), add(x_39785, Value((c2_39791 * r_39788))), add(add(y_39786, Value(6.0)), Value((s2_39792 * r_39788))), add(x_39785, Value((c2_39791 * (r_39788 - 4.4)))), add(add(y_39786, Value(6.0)), Value((s2_39792 * (r_39788 - 4.4))))}; invoke(t83537, NM(195), SITE(54515), t83538, uint32_t(6)); }); });
}
} }
(void)({ const Value t83539 = p_39776; ({ const Value t83540[] = {element(listed({TX(4747), TX(4749), TX(4754), TX(4751)}), i_39787), x_39785, add(y_39786, Value((less(i_39787, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(1543), made(SHAPE(1032), {Value(4.6), Value(26.0)})}; invoke(t83539, NM(565), SITE(54516), t83540, uint32_t(6)); }); });
return undefined;
}
// bend 5914
Value w5988(const Call& c) { (void)c;     Value r_41076 = c[0]; 
return (less(r_41076, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// wing 6126
Value w6003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41166 = c[0]; Value m3_41167 = c[1]; Value f0_41168 = c[2]; Value f1_41169 = c[3]; Value c2_41170 = c[4]; 
if (less(f1_41169, f0_41168, 2)) {
return undefined;
}
Value x_41171 = get(p_41166, NM(0), SITE(56650)); double n3_41172 = Jmax(2.0, std::ceil(((num(f1_41169) - num(f0_41168)) * 22.0)));
(void)({ const Value t87039 = x_41171; invoke(t87039, NM(132), SITE(56651), nullptr, uint32_t(0)); });
{ double i_41173 = 0.0;
for (; (i_41173 <= n3_41172); (i_41173 = (i_41173 + 1.0))) {
{
const Value t87044 = listOf(({ const Value t87041 = self; ({ const Value t87042[] = {({ const Value t87043[] = {f0_41168, f1_41169, Value((i_41173 / n3_41172))}; call(G.mix2_169, undefined, t87043, uint32_t(3)); }), m3_41167}; invoke(t87041, NM(6), SITE(56652), t87042, uint32_t(2)); }); })); Value a2_41174 = element(t87044, 0.0); Value b_41175 = element(t87044, 1.0);
(void)({ const Value t87045 = x_41171; ({ const Value t87046[] = {a2_41174, b_41175}; invoke(t87045, NM(138), SITE(56653), t87046, uint32_t(2)); }); });
}
} }
{ double i_41176 = n3_41172;
for (; (i_41176 >= 0.0); (i_41176 = (i_41176 - 1.0))) {
{
Value f3_41177 = ({ const Value t87048[] = {f0_41168, f1_41169, Value((i_41176 / n3_41172))}; call(G.mix2_169, undefined, t87048, uint32_t(3)); }); const Value t87051 = listOf(({ const Value t87049 = self; ({ const Value t87050[] = {f3_41177, m3_41167}; invoke(t87049, NM(6), SITE(56654), t87050, uint32_t(2)); }); })); Value a2_41178 = element(t87051, 0.0); Value b_41179 = element(t87051, 1.0);
(void)({ const Value t87052 = x_41171; ({ const Value t87053[] = {add(a2_41178, Value((num(m3_41167) * 5.0))), ({ Value t87054 = add(b_41179, Value(7.0)); add(t87054, Value((num(f3_41177) * 20.0))); })}; invoke(t87052, NM(138), SITE(56655), t87053, uint32_t(2)); }); });
}
} }
(void)({ const Value t87055 = x_41171; invoke(t87055, NM(137), SITE(56656), nullptr, uint32_t(0)); });
(void)({ const Value t87056 = c2_41170; set(x_41171, NM(49), t87056, SITE(56657)); t87056; });
(void)({ const Value t87057 = x_41171; invoke(t87057, NM(134), SITE(56658), nullptr, uint32_t(0)); });
return undefined;
}
// function 6432
Value w6033(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41307 = c.fn->held_()[0];  Value f3_41312 = c[0]; Value i_41313 = c[1]; 
Value a2_41314 = ({ const Value t87487[] = {Value(((-76.0) + (num(i_41313) * 38.0)))}; call(G.clk_168, undefined, t87487, uint32_t(1)); });
(void)({ const Value t87488 = p_41307; ({ const Value t87489[] = {Value((std::cos(num(a2_41314)) * 68.0)), Value((4.0 + (std::sin(num(a2_41314)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_41312, TX(4822), Value(0.12)}; invoke(t87488, NM(2436), SITE(56936), t87489, uint32_t(8)); }); });
return undefined;
}
// function 6495
Value w6038(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41327 = c.fn->held_()[0]; const Value S37_41328 = c.fn->held_()[1];  Value i_41333 = c[0]; Value f3_41334 = c[1]; 
return ({ const Value t87597 = self; ({ const Value t87598[] = {p_41327, f3_41334, (({ double t87599 = (num(f3_41334) * num(get(S37_41328, NM(252), SITE(57007)))); less(Value(t87599), get(S37_41328, NM(1067), SITE(57008)), 3); }) ? TX(5807) : TX(5808))}; invoke(t87597, NM(1564), SITE(57009), t87598, uint32_t(3)); }); });
}
// function 6834
Value w6086(const Call& c) { (void)c;   const Value p_41500 = c.fn->held_()[0]; const Value f3_41504 = c.fn->held_()[1];  Value i_41507 = c[0]; Value q2_41508 = c[1]; 
return ({ const Value t88068 = p_41500; ({ const Value t88069[] = {Value((78.0 + (num(i_41507) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_41508, f3_41504, 0) ? TX(5892) : TX(5886))}; invoke(t88068, NM(227), SITE(57328), t88069, uint32_t(5)); }); });
}
// words 7872
Value w6146(const Call& c) { (void)c;     Value t_41803 = c[0]; 
return ({ const Value t88791[] = {({ const Value t88793 = ({ const Value t88792 = t_41803; invoke(t88792, NM(1025), SITE(57943), nullptr, uint32_t(0)); }); ({ const Value t88794[] = {regex(TX(1372), "")}; invoke(t88793, NM(45), SITE(57944), t88794, uint32_t(1)); }); })}; construct(global(NM(428), SITE(57945)), t88791, uint32_t(1)); });
}
// once 7892
Value w6147(const Call& c) { (void)c;     Value world_41804 = c[0]; Value t_41805 = c[1]; Value G14_41806 = c[2]; Value n3_41807 = c[3]; Value key7_41808 = c[4]; 
Value m3_41809 = ({ const Value t88796 = t_41805; Value t88795 = get(t88796, NM(1082), SITE(57946)); if (!truthy(t88795)) { t88795 = Value(object()); set(t88796, NM(1082), t88795, SITE(57947)); } t88795; });
return ({ const Value t88798 = m3_41809; const Value t88799 = key7_41808; Value t88797 = element(t88798, t88799); if (!truthy(t88797)) { t88797 = ({ const Value t88800 = global(NM(126), SITE(57948)); ({ const Value t88801[] = {made(SHAPE(9), {n3_41807}), Value(function(w6148, "", 2, {t_41805, G14_41806, world_41804, key7_41808, n3_41807}, 2))}; invoke(t88800, NM(127), SITE(57949), t88801, uint32_t(2)); }); }); put(t88798, t88799, t88797); } t88797; });
}
// fill 8735
Value w6177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_41942 = c[0]; Value r_41943 = c[1]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_41942, ({ 0.0; undefined; }))) {
return (equal(r_41943, ({ 0.0; undefined; })) ? ({ const Value t88964 = get(G.P_274, NM(134), SITE(58043)); ({ const Value t88965[] = {self, q2_41942}; invoke(t88964, NM(272), SITE(58044), t88965, uint32_t(2)); }); }) : ({ const Value t88966 = get(G.P_274, NM(134), SITE(58045)); ({ const Value t88967[] = {self, q2_41942, r_41943}; invoke(t88966, NM(272), SITE(58046), t88967, uint32_t(3)); }); }));
}
(void)({ const Value t88968 = get(G.P_274, NM(134), SITE(58047)); ({ const Value t88969[] = {self}; invoke(t88968, NM(272), SITE(58048), t88969, uint32_t(1)); }); });
if ((!truthy(G.off_282) && ({ Value t88970 = G.x1_279; less(t88970, G.x0_277, 1); }))) {
(void)f129(false);
}
return undefined;
}
// function 9694
Value w6257(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_42360 = c.fn->held_()[0];  Value K_42361 = c[0]; Value n3_42362 = c[1]; Value z_42363 = c[2]; Value i0_42364 = c[3]; Value N8_42365 = c[4]; Value x02_42366 = c[5]; Value dx_42367 = c[6]; Value SP_42368 = c[7]; Value Y_42369 = c[8]; 
if (truthy(({ const bool t89970 = equal(z_42363, Value(150.0)); !t89970 ? Value(t89970) : ({ const Value t89969 = get(({ Value t89967 = get(K_42361, NM(344), SITE(58787)); element(t89967, get(K_42361, NM(345), SITE(58788))); }), NM(17), SITE(58789)); truthy(t89969) ? t89969 : get(({ Value t89968 = get(K_42361, NM(344), SITE(58790)); element(t89968, get(K_42361, NM(347), SITE(58791))); }), NM(17), SITE(58792)); }); }))) {
(void)f156(K_42361, i0_42364, N8_42365, x02_42366, dx_42367, SP_42368, Y_42369);
}
if (truthy(({ const bool t89974 = equal(z_42363, Value(95.0)); !t89974 ? Value(t89974) : ({ const Value t89973 = get(({ Value t89971 = get(K_42361, NM(344), SITE(58793)); element(t89971, get(K_42361, NM(345), SITE(58794))); }), NM(17), SITE(58795)); truthy(t89973) ? t89973 : get(({ Value t89972 = get(K_42361, NM(344), SITE(58796)); element(t89972, get(K_42361, NM(347), SITE(58797))); }), NM(17), SITE(58798)); }); }))) {
(void)f165(K_42361, i0_42364, N8_42365, x02_42366, dx_42367, SP_42368, Y_42369);
}
Value R3_42370 = ({ const Value t89975[] = {K_42361}; call(G.river_337, undefined, t89975, uint32_t(1)); });
if (!truthy(R3_42370)) {
return undefined;
}
if (equal(z_42363, Value(53.0))) {
{
double G14_42394 = 44.0; double m3_42395 = ({ Value t89976 = get(K_42361, NM(154), SITE(58799)); (num(t89976) / num(add(Value(54.0), get(K_42361, NM(249), SITE(58800))))); });
{ Box* i_42396 = box(Value(std::floor(((num(get(K_42361, NM(81), SITE(58801))) - 110.0) / G14_42394))));
for (bool t89977 = false;; t89977 = true) { if (t89977) { i_42396 = box(i_42396->v); (i_42396->v = Value((num(i_42396->v) + 1.0)));
 } if (!({ Value t89978 = i_42396->v; less(t89978, Value(std::ceil((num(add(get(K_42361, NM(81), SITE(58802)), Value(200.0))) / G14_42394))), 2); })) break;
{
double X_42397 = (num(add(i_42396->v, Value(0.5))) * G14_42394);
if ((({ Value t89980 = ({ const Value t89979[] = {K_42361, Value((X_42397 + 27.0))}; call(G.PX0_342, undefined, t89979, uint32_t(2)); }); less(t89980, Value((num(get(get(K_42361, NM(204), SITE(58803)), NM(0), SITE(58804))) - 20.0)), 0); }) || ({ Value t89982 = ({ const Value t89981[] = {K_42361, Value((X_42397 - 27.0))}; call(G.PX0_342, undefined, t89981, uint32_t(2)); }); less(t89982, add(get(K_42361, NM(264), SITE(58805)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t89991 = ({ const bool t89988 = (less(({ const Value t89983[] = {get(get(K_42361, NM(90), SITE(58806)), NM(72), SITE(58807)), Value(X_42397)}; call(terrace4_42360, undefined, t89983, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t89984 = get(K_42361, NM(90), SITE(58808)); ({ const Value t89985[] = {Value(X_42397), Value(function(w6258, "", 1, {}, 2))}; invoke(t89984, NM(266), SITE(58809), t89985, uint32_t(2)); }); }), Value(0.9), 0)); t89988 ? Value(t89988) : ({ const Value t89986 = get(K_42361, NM(173), SITE(58810)); ({ const Value t89987[] = {Value(function(w6259, "", 1, {Value(X_42397)}, 2))}; invoke(t89986, NM(8), SITE(58811), t89987, uint32_t(1)); }); }); }); truthy(t89991) ? t89991 : Value(!truthy(({ const Value t89989 = K_42361; ({ const Value t89990[] = {Value(X_42397), Value(45.0)}; invoke(t89989, NM(269), SITE(58812), t89990, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t89995 = made(SHAPE(956), {i_42396->v}); f169(K_42361, t89995, made(SHAPE(1105), {Value(m3_42395), Value(X_42397), Value(54.0), Value(function(w6260, "r", 1, {K_42361, Value(reinterpret_cast<uint64_t>(i_42396), 0)}, 2)), ({ const Value t89992[] = {K_42361, Value(X_42397)}; call(G.ground_343, undefined, t89992, uint32_t(2)); }), ({ const Value t89993 = K_42361; ({ const Value t89994[] = {get(K_42361, NM(195), SITE(58813)), Value(0.8)}; invoke(t89993, NM(188), SITE(58814), t89994, uint32_t(2)); }); }), Value(function(w6261, "fill", 1, {K_42361}, 2))})); });
}
} }
return undefined;
}
}
const Value t89996 = K_42361; needObject(t89996); Value c2_42371 = get(t89996, NM(99), SITE(58815)); Value L2_42372 = get(t89996, NM(190), SITE(58816)); Value world_42373 = get(t89996, NM(90), SITE(58817)); Value land_42374 = get(t89996, NM(62), SITE(58818)); Value PX_42375 = get(t89996, NM(260), SITE(58819)); Value PY_42376 = get(t89996, NM(261), SITE(58820)); Value css11_42377 = get(t89996, NM(188), SITE(58821)); Value mixc12_42378 = get(t89996, NM(189), SITE(58822)); Value tone3_42379 = get(t89996, NM(248), SITE(58823)); Value box10_42380 = get(t89996, NM(204), SITE(58824)); Value right_42381 = get(t89996, NM(264), SITE(58825)); Value f3_42382 = get(t89996, NM(154), SITE(58826)); Value dz_42383 = get(t89996, NM(249), SITE(58827)); double doy_42384 = Jmod(num(({ Value t89997 = get(world_42373, NM(320), SITE(58828)); add(t89997, Value((num(get(get(K_42361, NM(92), SITE(58829)), NM(93), SITE(58830))) / 24.0))); })), 365.0);
if (((equal(z_42363, Value(900.0)) || equal(z_42363, Value(1800.0))) || equal(z_42363, Value(480.0)))) {
{
double z2_42402 = (equal(z_42363, Value(1800.0)) ? 900.0 : (equal(z_42363, Value(900.0)) ? 480.0 : 260.0)); double W6_42403 = (equal(z_42363, Value(1800.0)) ? 300.0 : (equal(z_42363, Value(900.0)) ? 150.0 : 90.0)); double a2_42404 = (std::floor(((num(i0_42364) * num(dx_42367)) / W6_42403)) - 1.0); double b_42405 = (std::ceil(((num(add(i0_42364, N8_42365)) * num(dx_42367)) / W6_42403)) + 1.0); double dx2_42407 = ((num(get(K_42361, NM(1436), SITE(58831))) * z2_42402) / num(f3_42382)); Value vine2_42409 = ({ const Value t89998[] = {Value(doy_42384)}; call(G.VINES_341, undefined, t89998, uint32_t(1)); }); double wide3_42410 = (((equal(z_42363, Value(480.0)) && !truthy(get(({ Value t89999 = get(K_42361, NM(344), SITE(58832)); element(t89999, get(K_42361, NM(345), SITE(58833))); }), NM(2471), SITE(58834)))) && !truthy(get(({ Value t90000 = get(K_42361, NM(344), SITE(58835)); element(t90000, get(K_42361, NM(347), SITE(58836))); }), NM(2471), SITE(58837)))) ? 0.4 : 0.9);
{ Box* i_42415 = box(Value(a2_42404));
for (bool t90001 = false;; t90001 = true) { if (t90001) { i_42415 = box(i_42415->v); (i_42415->v = Value((num(i_42415->v) + 1.0)));
 } if (!less(i_42415->v, Value(b_42405), 2)) break;
{
double X_42416 = (num(i_42415->v) * W6_42403);
if ((less(f6264(0.0, world_42373, i_42415, n3_42362), Value(wide3_42410), 1) || !truthy(({ const Value t90002 = world_42373; ({ const Value t90003[] = {Value((X_42416 + (W6_42403 / 2.0))), Value(function(w6265, "", 1, {}, 2))}; invoke(t90002, NM(266), SITE(58838), t90003, uint32_t(2)); }); })))) {
continue;
}
double xb_42418 = (X_42416 + (W6_42403 * (0.82 + (0.18 * num(f6264(1.0, world_42373, i_42415, n3_42362)))))); double top3_42419 = (equal(z_42363, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f6264(2.0, world_42373, i_42415, n3_42362))))); double low9_42420 = (equal(z_42363, Value(480.0)) ? 0.6 : 0.97); Value L1_42421 = ({ const Value t90004[] = {Value(X_42416), z_42363}; call(PX_42375, undefined, t90004, uint32_t(2)); }); Value R1_42422 = ({ const Value t90005[] = {Value(xb_42418), z_42363}; call(PX_42375, undefined, t90005, uint32_t(2)); }); Value l2_42423 = ({ const Value t90006[] = {Value(X_42416), Value(z2_42402)}; call(PX_42375, undefined, t90006, uint32_t(2)); }); Value r22_42424 = ({ const Value t90007[] = {Value(xb_42418), Value(z2_42402)}; call(PX_42375, undefined, t90007, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_42422), num(r22_42424))), get(box10_42380, NM(0), SITE(58839)), 0) || less(Value(Jmin(num(L1_42421), num(l2_42423))), right_42381, 1))) {
continue;
}
Value ya_42425 = f6262(X_42416, dx_42367, i0_42364, N8_42365, Y_42369); Value yb_42426 = f6262(xb_42418, dx_42367, i0_42364, N8_42365, Y_42369); Value yc_42427 = f6263(X_42416, PY_42376, land_42374, n3_42362, f3_42382, dx2_42407, z2_42402); Value yd_42428 = f6263(xb_42418, PY_42376, land_42374, n3_42362, f3_42382, dx2_42407, z2_42402);
if ((less(yc_42427, add(ya_42425, Value(5.0)), 0) || less(yd_42428, add(yb_42426, Value(5.0)), 0))) {
continue;
}
Value q2_42429 = ({ const Value t90008 = K_42361; ({ const Value t90009[] = {({ const Value t90010 = L2_42372; ({ const Value t90011[] = {({ const Value t90012[] = {Value(double(i32((num(f6264(3.0, world_42373, i_42415, n3_42362)) * 3.0)) | i32(0.0)))}; call(vine2_42409, undefined, t90012, uint32_t(1)); })}; invoke(t90010, NM(229), SITE(58840), t90011, uint32_t(1)); }); })}; invoke(t90008, NM(245), SITE(58841), t90009, uint32_t(1)); }); }); Value col_42430 = ({ const Value t90013[] = {z_42363, q2_42429}; call(tone3_42379, undefined, t90013, uint32_t(2)); });
(void)({ const Value t90014 = c2_42371; invoke(t90014, NM(132), SITE(58842), nullptr, uint32_t(0)); });
for (Walk t90015(listed({listed({Value(0.0), Value(top3_42419)}), listed({Value(0.5), Value((top3_42419 - 0.05))}), listed({Value(1.0), Value((top3_42419 + 0.05))}), listed({Value(1.0), Value(low9_42420)}), listed({Value(0.0), Value(low9_42420)})})); t90015.next();) { const Value t90016 = listOf(t90015.now()); Value u_42438 = element(t90016, 0.0); Value v_42439 = element(t90016, 1.0);
(void)({ const Value t90017 = c2_42371; ({ Arr* t90018 = array(1); spread(t90018, f6266(u_42438, v_42439, L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90018r = invoke(t90017, NM(138), SITE(58843), t90018->a, uint32_t(t90018->n)); keep(t90018); t90018r; }); });
}
(void)({ const Value t90019 = c2_42371; invoke(t90019, NM(137), SITE(58844), nullptr, uint32_t(0)); });
(void)({ const Value t90021 = ({ const Value t90020[] = {col_42430, Value(0.95)}; call(css11_42377, undefined, t90020, uint32_t(2)); }); set(c2_42371, NM(49), t90021, SITE(58845)); t90021; });
(void)({ const Value t90022[] = {Value(function(w6267, "", 0, {c2_42371}, 2))}; call(G.plain_308, undefined, t90022, uint32_t(1)); });
double w_42432 = std::fabs((num(R1_42422) - num(L1_42421))); Value k_42433 = ({ const Value t90023[] = {Value(Jround((w_42432 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp_25, undefined, t90023, uint32_t(3)); });
(void)({ const Value t90024 = c2_42371; invoke(t90024, NM(132), SITE(58846), nullptr, uint32_t(0)); });
{ double e_42440 = 1.0;
for (; less(Value(e_42440), k_42433, 0); (e_42440 = (e_42440 + 1.0))) {
{
double u_42441 = (e_42440 / num(k_42433));
(void)({ const Value t90026 = c2_42371; ({ Arr* t90027 = array(1); spread(t90027, f6266(Value(u_42441), Value(top3_42419), L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90027r = invoke(t90026, NM(139), SITE(58847), t90027->a, uint32_t(t90027->n)); keep(t90027); t90027r; }); });
(void)({ const Value t90028 = c2_42371; ({ Arr* t90029 = array(1); spread(t90029, f6266(Value((u_42441 + (0.04 * (num(f6264(4.0, world_42373, i_42415, n3_42362)) - 0.5)))), Value(low9_42420), L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90029r = invoke(t90028, NM(138), SITE(58848), t90029->a, uint32_t(t90029->n)); keep(t90029); t90029r; }); });
}
} }
(void)({ const Value t90032 = ({ const Value t90030[] = {({ const Value t90031[] = {col_42430, get(L2_42372, NM(62), SITE(58849)), Value(0.55)}; call(mixc12_42378, undefined, t90031, uint32_t(3)); }), Value(0.55)}; call(css11_42377, undefined, t90030, uint32_t(2)); }); set(c2_42371, NM(131), t90032, SITE(58850)); t90032; });
(void)({ const double t90033 = 0.8; set(c2_42371, NM(135), Value(t90033), SITE(58851)); t90033; });
(void)({ const Value t90034 = c2_42371; invoke(t90034, NM(136), SITE(58852), nullptr, uint32_t(0)); });
if ((equal(z_42363, Value(900.0)) && less(f6264(5.0, world_42373, i_42415, n3_42362), Value(0.75), 0))) {
{
(void)({ const Value t90035 = c2_42371; invoke(t90035, NM(132), SITE(58853), nullptr, uint32_t(0)); });
for (Walk t90036(listed({Value(0.42), Value(0.7)})); t90036.next();) { Value v_42442 = t90036.now();
{
(void)({ const Value t90037 = c2_42371; ({ Arr* t90038 = array(1); spread(t90038, f6266(Value(0.0), v_42442, L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90038r = invoke(t90037, NM(139), SITE(58854), t90038->a, uint32_t(t90038->n)); keep(t90038); t90038r; }); });
(void)({ const Value t90039 = c2_42371; ({ Arr* t90040 = array(1); spread(t90040, f6266(Value(0.5), add(v_42442, Value((0.03 * num(f6264(6.0, world_42373, i_42415, n3_42362))))), L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90040r = invoke(t90039, NM(138), SITE(58855), t90040->a, uint32_t(t90040->n)); keep(t90040); t90040r; }); });
(void)({ const Value t90041 = c2_42371; ({ Arr* t90042 = array(1); spread(t90042, f6266(Value(1.0), v_42442, L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90042r = invoke(t90041, NM(138), SITE(58856), t90042->a, uint32_t(t90042->n)); keep(t90042); t90042r; }); });
}
}
(void)({ const Value t90047 = ({ const Value t90043[] = {({ const Value t90044[] = {z_42363, ({ const Value t90045 = L2_42372; ({ const Value t90046[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t90045, NM(229), SITE(58857), t90046, uint32_t(1)); }); })}; call(tone3_42379, undefined, t90044, uint32_t(2)); }), Value(0.8)}; call(css11_42377, undefined, t90043, uint32_t(2)); }); set(c2_42371, NM(131), t90047, SITE(58858)); t90047; });
(void)({ const double t90048 = 1.0; set(c2_42371, NM(135), Value(t90048), SITE(58859)); t90048; });
(void)({ const Value t90049 = c2_42371; invoke(t90049, NM(136), SITE(58860), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_42363, Value(260.0))) {
return undefined;
}
Value top2_42385 = Value(array()); double step3_42386 = 8.0;
bool any2_42387 = false;
{ double i_42443 = std::floor((num(({ Value t90054 = get(K_42361, NM(81), SITE(58861)); add(t90054, Value((({ double t90053 = ({ double t90052 = (num(get(box10_42380, NM(0), SITE(58862))) - 20.0); (t90052 - num(({ const Value t90051[] = {get(K_42361, NM(81), SITE(58863)), Value(300.0)}; call(PX_42375, undefined, t90051, uint32_t(2)); }))); }); (t90053 * num(add(Value(300.0), dz_42383))); }) / num(f3_42382)))); })) / step3_42386)); Value x_42444 = Value((-9000000000.0));
for (; ({ Value t90055 = x_42444; less(t90055, add(right_42381, Value(20.0)), 2); }); (i_42443 = (i_42443 + 1.0))) {
{
(void)(x_42444 = ({ const Value t90056[] = {Value((i_42443 * step3_42386)), Value(300.0)}; call(PX_42375, undefined, t90056, uint32_t(2)); }));
Value zf_42445 = Value(300.0);
{ double e_42448 = 0.0;
for (; (e_42448 < 2.0); (e_42448 = (e_42448 + 1.0))) {
{
Value X2_42449 = ({ Value t90061 = get(K_42361, NM(81), SITE(58864)); add(t90061, Value((({ double t90060 = ({ Value t90059 = x_42444; (num(t90059) - num(({ const Value t90058[] = {get(K_42361, NM(81), SITE(58865)), Value(30.0)}; call(PX_42375, undefined, t90058, uint32_t(2)); }))); }); (t90060 * num(add(zf_42445, dz_42383))); }) / num(f3_42382)))); });
(void)(zf_42445 = ({ const Value t90062[] = {world_42373, X2_42449}; call(G.far2_345, undefined, t90062, uint32_t(2)); }));
}
} }
Value X_42446 = ({ Value t90066 = get(K_42361, NM(81), SITE(58866)); add(t90066, Value((({ double t90065 = ({ Value t90064 = x_42444; (num(t90064) - num(({ const Value t90063[] = {get(K_42361, NM(81), SITE(58867)), Value(30.0)}; call(PX_42375, undefined, t90063, uint32_t(2)); }))); }); (t90065 * num(add(zf_42445, dz_42383))); }) / num(f3_42382)))); }); Value y_42447 = ({ const Value t90067[] = {get(R3_42370, NM(395), SITE(58868)), zf_42445}; call(PY_42376, undefined, t90067, uint32_t(2)); });
if (less(zf_42445, Value(84.0), 1)) {
(void)(any2_42387 = true);
}
(void)({ const Value t90068 = top2_42385; ({ const Value t90069[] = {listed({x_42444, y_42447, X_42446})}; invoke(t90068, NM(5), SITE(58869), t90069, uint32_t(1)); }); });
}
} }
if (!any2_42387) {
return undefined;
}
Value y12_42388 = ({ const Value t90070[] = {get(R3_42370, NM(395), SITE(58870)), Value(78.0)}; call(PY_42376, undefined, t90070, uint32_t(2)); }); double y02_42389 = num(({ const Value t90071 = global(NM(39), SITE(58871)); ({ Arr* t90072 = array(1); spread(t90072, ({ const Value t90073 = top2_42385; ({ const Value t90074[] = {Value(function(w6268, "", 1, {}, 2))}; invoke(t90073, NM(41), SITE(58872), t90074, uint32_t(1)); }); })); const Value t90072r = invoke(t90071, NM(251), SITE(58873), t90072->a, uint32_t(t90072->n)); keep(t90072); t90072r; }); })); Value g_42390 = ({ const Value t90075 = c2_42371; ({ const Value t90076[] = {Value(0.0), Value(y02_42389), Value(0.0), Value(Jmax(num(y12_42388), (y02_42389 + 4.0)))}; invoke(t90075, NM(225), SITE(58874), t90076, uint32_t(4)); }); }); Value slope2_42391 = ({ const Value t90077[] = {({ const Value t90078[] = {Value(500.0)}; call(tone3_42379, undefined, t90078, uint32_t(1)); }), get(L2_42372, NM(62), SITE(58875)), Value(0.35)}; call(mixc12_42378, undefined, t90077, uint32_t(3)); }); Value sky2_42392 = ({ const Value t90079[] = {get(L2_42372, NM(38), SITE(58876)), get(L2_42372, NM(238), SITE(58877)), Value(0.55)}; call(mixc12_42378, undefined, t90079, uint32_t(3)); }); Value deep4_42393 = ({ const Value t90080[] = {sky2_42392, ({ const Value t90081 = L2_42372; ({ const Value t90082[] = {listed({Value(72.0), Value(96.0), Value(88.0)})}; invoke(t90081, NM(229), SITE(58878), t90082, uint32_t(1)); }); }), Value(0.45)}; call(mixc12_42378, undefined, t90080, uint32_t(3)); });
(void)({ const Value t90083 = g_42390; ({ const Value t90084[] = {Value(0.0), ({ const Value t90085[] = {({ const Value t90086[] = {slope2_42391, deep4_42393, Value(0.25)}; call(mixc12_42378, undefined, t90086, uint32_t(3)); })}; call(css11_42377, undefined, t90085, uint32_t(1)); })}; invoke(t90083, NM(226), SITE(58879), t90084, uint32_t(2)); }); });
(void)({ const Value t90087 = g_42390; ({ const Value t90088[] = {Value(0.3), ({ const Value t90089[] = {({ const Value t90090[] = {slope2_42391, deep4_42393, Value(0.72)}; call(mixc12_42378, undefined, t90090, uint32_t(3)); })}; call(css11_42377, undefined, t90089, uint32_t(1)); })}; invoke(t90087, NM(226), SITE(58880), t90088, uint32_t(2)); }); });
(void)({ const Value t90091 = g_42390; ({ const Value t90092[] = {Value(0.75), ({ const Value t90093[] = {deep4_42393}; call(css11_42377, undefined, t90093, uint32_t(1)); })}; invoke(t90091, NM(226), SITE(58881), t90092, uint32_t(2)); }); });
(void)({ const Value t90094 = g_42390; ({ const Value t90095[] = {Value(1.0), ({ const Value t90096[] = {({ const Value t90097[] = {deep4_42393, get(L2_42372, NM(62), SITE(58882)), Value(0.3)}; call(mixc12_42378, undefined, t90097, uint32_t(3)); })}; call(css11_42377, undefined, t90096, uint32_t(1)); })}; invoke(t90094, NM(226), SITE(58883), t90095, uint32_t(2)); }); });
(void)({ const Value t90098 = c2_42371; invoke(t90098, NM(132), SITE(58884), nullptr, uint32_t(0)); });
(void)({ const Value t90099 = c2_42371; ({ const Value t90100[] = {element(element(top2_42385, 0.0), 0.0), y12_42388}; invoke(t90099, NM(139), SITE(58885), t90100, uint32_t(2)); }); });
for (Walk t90101(top2_42385); t90101.next();) { const Value t90102 = listOf(t90101.now()); Value x_42451 = element(t90102, 0.0); Value y_42452 = element(t90102, 1.0);
(void)({ const Value t90103 = c2_42371; ({ const Value t90104[] = {x_42451, y_42452}; invoke(t90103, NM(138), SITE(58886), t90104, uint32_t(2)); }); });
}
(void)({ const Value t90105 = c2_42371; ({ const Value t90106[] = {element(({ const Value t90107 = top2_42385; ({ const Value t90108[] = {Value((-1.0))}; invoke(t90107, NM(6), SITE(58887), t90108, uint32_t(1)); }); }), 0.0), y12_42388}; invoke(t90105, NM(138), SITE(58888), t90106, uint32_t(2)); }); });
(void)({ const Value t90109 = c2_42371; invoke(t90109, NM(137), SITE(58889), nullptr, uint32_t(0)); });
(void)({ const Value t90110 = g_42390; set(c2_42371, NM(49), t90110, SITE(58890)); t90110; });
(void)({ const Value t90111 = c2_42371; invoke(t90111, NM(134), SITE(58891), nullptr, uint32_t(0)); });
(void)f141(K_42361, MISSING);
(void)({ const Value t90112 = c2_42371; invoke(t90112, NM(132), SITE(58892), nullptr, uint32_t(0)); });
(void)({ const Value t90113 = top2_42385; ({ const Value t90114[] = {Value(function(w6269, "", 2, {c2_42371}, 2))}; invoke(t90113, NM(12), SITE(58893), t90114, uint32_t(1)); }); });
(void)({ const Value t90117 = ({ const Value t90115[] = {({ const Value t90116[] = {get(K_42361, NM(195), SITE(58894)), slope2_42391, Value(0.3)}; call(mixc12_42378, undefined, t90116, uint32_t(3)); }), Value(0.6)}; call(css11_42377, undefined, t90115, uint32_t(2)); }); set(c2_42371, NM(131), t90117, SITE(58895)); t90117; });
(void)({ const double t90118 = 0.9; set(c2_42371, NM(135), Value(t90118), SITE(58896)); t90118; });
(void)({ const Value t90119 = c2_42371; invoke(t90119, NM(136), SITE(58897), nullptr, uint32_t(0)); });
(void)({ const Value t90120 = c2_42371; invoke(t90120, NM(54), SITE(58898), nullptr, uint32_t(0)); });
(void)({ const Value t90121 = c2_42371; invoke(t90121, NM(132), SITE(58899), nullptr, uint32_t(0)); });
(void)({ const Value t90122 = c2_42371; ({ const Value t90123[] = {element(element(top2_42385, 0.0), 0.0), y12_42388}; invoke(t90122, NM(139), SITE(58900), t90123, uint32_t(2)); }); });
for (Walk t90124(top2_42385); t90124.next();) { const Value t90125 = listOf(t90124.now()); Value x_42456 = element(t90125, 0.0); Value y_42457 = element(t90125, 1.0);
(void)({ const Value t90126 = c2_42371; ({ const Value t90127[] = {x_42456, y_42457}; invoke(t90126, NM(138), SITE(58901), t90127, uint32_t(2)); }); });
}
(void)({ const Value t90128 = c2_42371; ({ const Value t90129[] = {element(({ const Value t90130 = top2_42385; ({ const Value t90131[] = {Value((-1.0))}; invoke(t90130, NM(6), SITE(58902), t90131, uint32_t(1)); }); }), 0.0), y12_42388}; invoke(t90128, NM(138), SITE(58903), t90129, uint32_t(2)); }); });
(void)({ const Value t90132 = c2_42371; invoke(t90132, NM(254), SITE(58904), nullptr, uint32_t(0)); });
(void)({ const Value t90133[] = {K_42361, made(SHAPE(419), {get(R3_42370, NM(395), SITE(58905)), Value(80.0), Value(Jmax(120.0, num(({ const Value t90134 = global(NM(39), SITE(58906)); ({ Arr* t90135 = array(1); spread(t90135, ({ const Value t90136 = top2_42385; ({ const Value t90137[] = {Value(function(w6270, "", 1, {world_42373}, 2))}; invoke(t90136, NM(41), SITE(58907), t90137, uint32_t(1)); }); })); const Value t90135r = invoke(t90134, NM(252), SITE(58908), t90135->a, uint32_t(t90135->n)); keep(t90135); t90135r; }); })))), Value(91.0), listed({Value(72.0), Value(96.0), Value(88.0)})})}; call(G.waves_5232, undefined, t90133, uint32_t(2)); });
(void)({ const Value t90138 = c2_42371; invoke(t90138, NM(61), SITE(58909), nullptr, uint32_t(0)); });
return undefined;
}
// function 9704
Value w6259(const Call& c) { (void)c;   const double X_42397 = num(c.fn->held_()[0]);  Value q2_42399 = c[0]; 
return Value(((equal(get(q2_42399, NM(9), SITE(58911)), TX(97)) && (X_42397 > (num(get(q2_42399, NM(81), SITE(58912))) - 40.0))) && less(Value(X_42397), add(get(q2_42399, NM(82), SITE(58913)), Value(40.0)), 0)));
}
// high4 11686
double f6422(double u_43370, Value i_43362) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_43370)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t92529[] = {get(i_43362, NM(72), SITE(60470)), Value(4.0), Value((u_43370 * 5.0))}; call(G.noise_30, undefined, t92529, uint32_t(3)); }))) * (1.0 - (u_43370 * u_43370))));
}
// port 14050
Value w6560(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44533 = c[0]; Value X_44534 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t96348[] = {sd_44533, Value(1421.0), Value((num(X_44534) / 2200.0))}; call(G.noise_30, undefined, t96348, uint32_t(3)); })))));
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
// species 15293
Value w6660(const Call& c) { (void)c;     Value r_44999 = c[0]; 
return (less(r_44999, Value(0.5), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : (less(r_44999, Value(0.62), 0) ? listed({TX(1628), Value(13.0), Value(20.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
}
// function 18531
Value w6828(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45762 = c.fn->held_()[0];  Value o_45767 = c[0]; 
return Value(((((((num(get(o_45767, NM(81), SITE(64890))) - num(s2_45762)) < 130.0) && ((num(get(o_45767, NM(81), SITE(64891))) - num(s2_45762)) > (-70.0))) && !truthy(({ const Value t99205 = G.SILENT_594; ({ const Value t99206[] = {get(o_45767, NM(107), SITE(64892))}; invoke(t99205, NM(10), SITE(64893), t99206, uint32_t(1)); }); }))) && !truthy(get(o_45767, NM(497), SITE(64894)))) && !truthy(get(o_45767, NM(547), SITE(64895)))));
}
// drop2 19126
Value w6886(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M6_45999 = c.fn->held_()[0]; const Value t_45996 = c.fn->held_()[1];  Value o_46005 = c[0]; 
(void)({ const Value t99880 = get(self, NM(37), SITE(65587)); ({ const Value t99881[] = {made(SHAPE(1198), {({ const Value t99882 = M6_45999; ({ const Value t99883[] = {o_46005}; invoke(t99882, NM(147), SITE(65588), t99883, uint32_t(1)); }); }), t_45996, Value(3.0)})}; invoke(t99880, NM(5), SITE(65589), t99881, uint32_t(1)); }); });
(void)({ const Value t99884 = M6_45999; ({ const Value t99885[] = {o_46005}; invoke(t99884, NM(471), SITE(65590), t99885, uint32_t(1)); }); });
return undefined;
}
// plan 19977
Value w6970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_46432 = get(self, NM(798), SITE(66661)); Value q2_46433 = get(T4_46432, NM(442), SITE(66662)); Value a2_46434 = get(self, NM(1405), SITE(66663)); Value fast_46435 = get(T4_46432, NM(916), SITE(66664)); double top2_46436 = ({ double t100900 = (truthy(fast_46435) ? 1.55 : 0.95); Jmin(t100900, (std::fabs(num(get(T4_46432, NM(141), SITE(66665)))) * 0.11)); }); double acc_46437 = (truthy(fast_46435) ? 2.6 : 1.05);
Value x_46438 = get(T4_46432, NM(892), SITE(66666)); Value u_46439 = get(T4_46432, NM(1431), SITE(66667));
{ double i_46440 = 0.0;
for (; ({ double t100902 = i_46440; (t100902 <= G.SEE_640); }); (i_46440 = (i_46440 + 1.0))) {
{
(void)({ double t100906 = i_46440; ({ const Value t100905 = ({ const Value t100903 = self; ({ const Value t100904[] = {x_46438, q2_46433}; invoke(t100903, NM(33), SITE(66668), t100904, uint32_t(2)); }); }); put(a2_46434, Value(t100906), t100905); t100905; }); });
{ double j_46441 = 0.0;
for (; (j_46441 < 2.0); (j_46441 = (j_46441 + 1.0))) {
{
double d_46442 = ({ Value t100908 = get(self, NM(2552), SITE(66669)); (num(t100908) - num(x_46438)); }); Value w_46443 = ({ const Value t100909[] = {Value((Jsign(d_46442) * Jmin((4.5 * std::fabs(d_46442)), std::sqrt(((1.7 * acc_46437) * std::fabs(d_46442)))))), Value((-top2_46436)), Value(top2_46436)}; call(G.clamp_25, undefined, t100909, uint32_t(3)); });
double b_46444 = (({ double t100910 = (((std::fabs(num(w_46443)) < std::fabs(num(u_46439))) || ((num(w_46443) * num(u_46439)) < 0.0)) ? Jmax(acc_46437, 2.2) : acc_46437); (t100910 * G.STEP2_639); }) / 2.0);
(void)(u_46439 = ({ Value t100912 = u_46439; add(t100912, ({ const Value t100911[] = {Value((num(w_46443) - num(u_46439))), Value((-b_46444)), Value(b_46444)}; call(G.clamp_25, undefined, t100911, uint32_t(3)); })); }));
(void)(x_46438 = ({ Value t100914 = x_46438; add(t100914, Value((({ Value t100913 = u_46439; (num(t100913) * G.STEP2_639); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// argue 21641
Value w7054(const Call& c) { Globals& G = *now_; (void)c;     Value t_47071 = c[0]; 
return made(SHAPE(1231), {Value((0.1 + (0.05 * num(({ const Value t102954[] = {Value((num(t_47071) * 5.0))}; call(G.sin2_668, undefined, t102954, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t102955[] = {Value((num(t_47071) * 8.0))}; call(G.sin2_668, undefined, t102955, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t102956[] = {Value((num(t_47071) * 6.0))}; call(G.sin2_668, undefined, t102956, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t102957[] = {Value((num(t_47071) * 4.0))}; call(G.sin2_668, undefined, t102957, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t102958[] = {Value((num(t_47071) * 7.0))}; call(G.sin2_668, undefined, t102958, uint32_t(1)); }))))});
}
// point 21642
Value w7055(const Call& c) { Globals& G = *now_; (void)c;     Value t_47072 = c[0]; 
return made(SHAPE(73), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t102959[] = {Value((num(t_47072) * 3.0))}; call(G.sin2_668, undefined, t102959, uint32_t(1)); })))))}), G.E_682});
}
// sitdrink 21693
Value w7076(const Call& c) { Globals& G = *now_; (void)c;     Value t_47104 = c[0]; 
Value u_47105 = ({ const Value t103007[] = {t_47104, Value(6.0), Value(1.4)}; call(G.tog_679, undefined, t103007, uint32_t(3)); });
return made(SHAPE(1240), {Value(0.47), Value(0.0), ({ const Value t103008[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_47105}; call(G.mid2_680, undefined, t103008, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_47105)))});
}
// lie 21711
Value w7084(const Call& c) { Globals& G = *now_; (void)c;     Value t_47115 = c[0]; 
return made(SHAPE(1242), {Value(0.14), Value(((-num(G.PI3_673)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t103022[] = {Value((num(t_47115) * 1.1))}; call(G.sin2_668, undefined, t103022, uint32_t(1)); }))))});
}
// function 25363
Value w7223(const Call& c) { (void)c;     Value p_47456 = c[0]; 
return element(p_47456, 0.0);
}
// beside 25930
Value w7276(const Call& c) { Globals& G = *now_; (void)c;     Value d_47697 = c[0]; 
return Value((1.0 - num(({ const Value t104077[] = {({ const Value t104078[] = {d_47697}; call(G.abs4_808, undefined, t104078, uint32_t(1)); }), Value((num(get(G.STOP_527, NM(127), SITE(69634))) - 14.0)), add(get(G.STOP_527, NM(127), SITE(69635)), Value(32.0))}; call(G.ease_28, undefined, t104077, uint32_t(3)); }))));
}
// slope 25936
Value w7282(const Call& c) { Globals& G = *now_; (void)c;     Value d_47705 = c[0]; Value u_47706 = c[1]; 
return Value(std::atan(({ Value t104101 = ({ const Value t104099[] = {add(d_47705, Value(0.5)), u_47706}; call(G.lat_821, undefined, t104099, uint32_t(2)); }); (num(t104101) - num(({ const Value t104100[] = {Value((num(d_47705) - 0.5)), u_47706}; call(G.lat_821, undefined, t104100, uint32_t(2)); }))); })));
}
// spot 26226
Value w7321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_47811 = c[0]; 
Value p_47812 = get(self, NM(571), SITE(69843)); Value l_47813 = ({ const Value t104315 = ({ const Value t104313 = get(p_47812, NM(830), SITE(69844)); ({ const Value t104314[] = {Value(function(w7322, "", 1, {}, 2))}; invoke(t104313, NM(4), SITE(69845), t104314, uint32_t(1)); }); }); ({ const Value t104316[] = {Value(function(w7323, "", 1, {}, 2))}; invoke(t104315, NM(41), SITE(69846), t104316, uint32_t(1)); }); });
if (truthy(get(p_47812, NM(398), SITE(69847)))) {
{ Value x_47817 = add(element(get(p_47812, NM(398), SITE(69848)), 0.0), Value(0.3));
for (; ({ Value t104318 = x_47817; less(t104318, element(get(p_47812, NM(398), SITE(69849)), 1.0), 0); }); (void)(x_47817 = add(x_47817, Value(0.9)))) {
(void)({ const Value t104319 = l_47813; ({ const Value t104320[] = {made(SHAPE(173), {x_47817, get(G.IN_865, NM(330), SITE(69850)), TX(622)}), made(SHAPE(173), {x_47817, get(G.IN_865, NM(508), SITE(69851)), TX(622)})}; invoke(t104319, NM(5), SITE(69852), t104320, uint32_t(2)); }); });
} }
}
Value f3_47814 = ({ const Value t104321 = l_47813; ({ const Value t104322[] = {Value(function(w7324, "", 1, {self}, 2))}; invoke(t104321, NM(4), SITE(69853), t104322, uint32_t(1)); }); });
return ({ const Value t104323 = S37_47811; ({ const Value t104324[] = {(truthy(lengthOf(f3_47814, SITE(69854))) ? f3_47814 : l_47813)}; invoke(t104323, NM(887), SITE(69855), t104324, uint32_t(1)); }); });
}
// function 32249
static Sleeper g7505(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48441 = c[0]; 
Value a2_48442 = ({ const Value t107158 = S37_48441; ({ const Value t107159[] = {({ const Value t107160 = S37_48441; ({ const Value t107161[] = {TX(699), TX(653), TX(867)}; invoke(t107160, NM(887), SITE(72190), t107161, uint32_t(3)); }); }), ({ const Value t107162 = S37_48441; ({ const Value t107163[] = {TX(35), TX(32)}; invoke(t107162, NM(887), SITE(72191), t107163, uint32_t(2)); }); })}; invoke(t107158, NM(888), SITE(72192), t107159, uint32_t(2)); }); }); Value b_48443 = ({ const Value t107164 = S37_48441; ({ const Value t107165[] = {TX(1209), add(get(S37_48441, NM(0), SITE(72193)), Value(0.6)), add(get(S37_48441, NM(74), SITE(72194)), Value(0.05))}; invoke(t107164, NM(895), SITE(72195), t107165, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107166 = a2_48442; ({ const Value t107167[] = {get(S37_48441, NM(0), SITE(72196)), get(S37_48441, NM(74), SITE(72197))}; invoke(t107166, NM(886), SITE(72198), t107167, uint32_t(2)); }); })});
(void)({ const Value t107168 = S37_48441; ({ const Value t107169[] = {TX(1958), Value((-20.0)), a2_48442}; invoke(t107168, NM(870), SITE(72199), t107169, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107170 = a2_48442; ({ const Value t107171[] = {TX(1096), Value(6.0), made(SHAPE(171), {Value(1.0)})}; invoke(t107170, NM(890), SITE(72200), t107171, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107172 = a2_48442; ({ const Value t107173[] = {TX(743), Value(2.0)}; invoke(t107172, NM(890), SITE(72201), t107173, uint32_t(2)); }); })});
(void)({ const Value t107174 = S37_48441; ({ const Value t107175[] = {TX(1958), Value((-20.0)), a2_48442}; invoke(t107174, NM(870), SITE(72202), t107175, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107176 = a2_48442; ({ const Value t107177[] = {TX(1096), Value(5.0), made(SHAPE(171), {Value(1.0)})}; invoke(t107176, NM(890), SITE(72203), t107177, uint32_t(3)); }); })});
if (truthy(({ const Value t107178 = S37_48441; ({ const Value t107179[] = {Value(0.12)}; invoke(t107178, NM(571), SITE(72204), t107179, uint32_t(1)); }); }))) {
{
(void)({ const Value t107180 = S37_48441; ({ const Value t107181[] = {TX(6230), Value((-8.0)), a2_48442}; invoke(t107180, NM(870), SITE(72205), t107181, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107182 = a2_48442; ({ const Value t107183[] = {TX(907), Value(3.0)}; invoke(t107182, NM(890), SITE(72206), t107183, uint32_t(2)); }); })});
}
}
(void)({ const Value t107184 = S37_48441; ({ const Value t107185[] = {({ const Value t107186 = Value(function(w7506, "", 0, {a2_48442, b_48443}, 0)); call(t107186, undefined, nullptr, uint32_t(0)); })}; invoke(t107184, NM(283), SITE(72207), t107185, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107187 = a2_48442; invoke(t107187, NM(892), SITE(72208), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32384
Value w7514(const Call& c) { (void)c;   const Value p_48466 = c.fn->held_()[0];  Value a2_48467 = c[0]; 
return ({ const Value t107457 = a2_48467; ({ const Value t107458[] = {p_48466, Value(3.3), made(SHAPE(171), {Value(1.0)})}; invoke(t107457, NM(890), SITE(72393), t107458, uint32_t(3)); }); });
}
// home 33780
static Sleeper g7597(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_48731 = c[0]; 
Value P14_48732 = get(get(self, NM(839), SITE(73405)), NM(897), SITE(73406)); Value R3_48733 = get(get(self, NM(839), SITE(73407)), NM(392), SITE(73408));
(void)(co_await Each{({ const Value t108819 = self; ({ const Value t108820[] = {({ const Value t108821 = get(P14_48732, NM(826), SITE(73409)); !t108821.none() ? t108821 : Value(0.0); }), get(G.Z2_981, NM(310), SITE(73410)), o_48731}; invoke(t108819, NM(886), SITE(73411), t108820, uint32_t(3)); }); })});
if (truthy(R3_48733)) {
{
(void)({ const Value t108822 = get(self, NM(616), SITE(73412)); ({ const Value t108823[] = {TX(1117), Value((-22.0)), self}; invoke(t108822, NM(870), SITE(73413), t108823, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108824 = self; ({ const Value t108825[] = {get(get(R3_48733, NM(571), SITE(73414)), NM(831), SITE(73415)), add(get(G.IN_865, NM(508), SITE(73416)), Value(0.1)), ({ Obj* t108826 = object(2); copyInto(t108826, o_48731); t108826->put(NM(404), Value(true)); Value{t108826}; })}; invoke(t108824, NM(886), SITE(73417), t108825, uint32_t(3)); }); })});
}
}
(void)({ const bool t108827 = true; set(self, NM(896), Value(t108827), SITE(73418)); t108827; });
co_return undefined;
}
Value w7597(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7597(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// into 34052
static Sleeper g7637(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L2_48837 = c.fn->held_()[0]; const Value g_48836 = c.fn->held_()[1]; Value a2_48844 = c[0]; Value t109206 = c[1]; if (t109206.undef()) t109206 = Value(0.0); Value seat3_48845 = t109206; 
(void)(co_await Each{({ const Value t109207 = a2_48844; ({ const Value t109208[] = {Value(({ Value t109209 = add(get(self, NM(0), SITE(73713)), Value(0.3)); (num(t109209) - (num(seat3_48845) * 0.9)); })), ({ Value t109210 = get(self, NM(77), SITE(73714)); add(t109210, Value((num(seat3_48845) * 0.05))); })}; invoke(t109207, NM(886), SITE(73715), t109208, uint32_t(2)); }); })});
(void)({ const Value t109211 = L2_48837; ({ const Value t109212[] = {(truthy(({ const Value t109213 = L2_48837; ({ const Value t109214[] = {Value(0.5)}; invoke(t109213, NM(571), SITE(73716), t109214, uint32_t(1)); }); })) ? TX(1047) : TX(1148)), Value((-14.0)), self}; invoke(t109211, NM(870), SITE(73717), t109212, uint32_t(3)); }); });
(void)({ const bool t109215 = true; set(a2_48844, NM(896), Value(t109215), SITE(73718)); t109215; });
if (!truthy(seat3_48845)) {
(void)({ const bool t109216 = true; set(g_48836, NM(927), Value(t109216), SITE(73719)); t109216; });
}
co_return undefined;
}
Value w7637(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7637(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34178
Value w7653(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_48898 = c[0]; 
return made(SHAPE(1325), {({ Value t109414 = get(get(self, NM(897), SITE(73897)), NM(81), SITE(73898)); add(t109414, get(a2_48898, NM(0), SITE(73899))); }), get(a2_48898, NM(74), SITE(73900)), a2_48898});
}
// function 34281
Value w7663(const Call& c) { (void)c;     Value t2_48934 = c[0]; 
return Value(!truthy(get(t2_48934, NM(1752), SITE(74075))));
}
// function 35174
Value w7822(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_49756 = c.fn->held_()[0];  const Value t111117 = listOf(c[0]); Value k2_49772 = element(t111117, 0.0); 
Value K2_49773 = element(G.KIND5_1001, k2_49772);
return Value((((!truthy(({ const Value t111118 = get(self, NM(1276), SITE(75198)); ({ const Value t111119[] = {k2_49772}; invoke(t111118, NM(241), SITE(75199), t111119, uint32_t(1)); }); })) && (truthy(get(K2_49773, NM(957), SITE(75204))) ? (({ Value t111120 = get(st4_49756, NM(179), SITE(75200)); less(t111120, Value((equal(k2_49772, TX(6316)) ? 1.1 : 0.35)), 0); }) && less(get(st4_49756, NM(69), SITE(75201)), Value(0.1), 0)) : (less(get(st4_49756, NM(179), SITE(75202)), Value(0.5), 0) && less(get(st4_49756, NM(69), SITE(75203)), Value(0.3), 0)))) && ((!equal(k2_49772, TX(1680)) || less(get(st4_49756, NM(244), SITE(75205)), Value(0.25), 1)) || (less(get(st4_49756, NM(1324), SITE(75206)), Value(0.3), 0) && less(get(st4_49756, NM(1324), SITE(75207)), Value(0.05), 1)))) && ((!equal(k2_49772, TX(5994)) && !equal(k2_49772, TX(6317))) || less(get(st4_49756, NM(1324), SITE(75208)), Value(0.55), 1))));
}
// function 38098
Value w7925(const Call& c) { (void)c;     Value q2_50280 = c[0]; 
return ({ const Value t112355 = q2_50280; ({ const Value t112356[] = {TX(1371)}; invoke(t112355, NM(45), SITE(76095), t112356, uint32_t(1)); }); });
}
// earth 43509
Value w8079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50961 = c[0]; Value S03_50962 = c[1]; Value k_50963 = c[2]; Value throwN_50964 = c[3]; Value area5_50965 = c[4]; Value line8_50966 = c[5]; Value near11_50967 = c[6]; Value far6_50968 = c[7]; 
Value dirt2_50969 = Value(function(w8080, "dirt2", 1, {self}, 2));
(void)({ const Value t113716[] = {Value(1.1), Value(0.0), Value(function(w8081, "", 1, {S03_50962, dirt2_50969, area5_50965, j_50961, self}, 2))}; call(throwN_50964, undefined, t113716, uint32_t(3)); });
(void)({ const Value t113717[] = {Value(0.32), Value(1.0), Value(function(w8082, "", 1, {S03_50962, dirt2_50969, j_50961, line8_50966, self}, 2))}; call(throwN_50964, undefined, t113717, uint32_t(3)); });
(void)({ const Value t113718[] = {Value(1.6), Value(2.0), Value(function(w8083, "", 2, {S03_50962, near11_50967, far6_50968, dirt2_50969, area5_50965, j_50961, self}, 2))}; call(throwN_50964, undefined, t113718, uint32_t(3)); });
(void)({ const Value t113719[] = {Value(0.7), Value(3.0), Value(function(w8084, "", 1, {S03_50962, j_50961, dirt2_50969, area5_50965, self}, 2))}; call(throwN_50964, undefined, t113719, uint32_t(3)); });
return undefined;
}
// function 43511
Value w8081(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_50962 = c.fn->held_()[0]; const Value dirt2_50969 = c.fn->held_()[1]; const Value area5_50965 = c.fn->held_()[2]; const Value j_50961 = c.fn->held_()[3];  Value h4_50971 = c[0]; 
Value X_50972 = add(S03_50962, Value(({ Value t113723 = ({ const Value t113722[] = {Value(0.0)}; call(h4_50971, undefined, t113722, uint32_t(1)); }); (num(t113723) * G.CELL7_1145); }))); double l_50973 = (5.0 + (14.0 * num(({ const Value t113724[] = {Value(1.0)}; call(h4_50971, undefined, t113724, uint32_t(1)); })))); Value o_50974 = ({ Value t113726 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t113726, double(i32((num(({ const Value t113725[] = {Value(2.0)}; call(h4_50971, undefined, t113725, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t113729 = ({ const Value t113727[] = {X_50972}; call(dirt2_50969, undefined, t113727, uint32_t(1)); }); !truthy(t113729) ? t113729 : ({ const Value t113728[] = {add(X_50972, Value(l_50973))}; call(dirt2_50969, undefined, t113728, uint32_t(1)); }); }))) {
(void)({ const Value t113730[] = {({ const Value t113731 = self; ({ const Value t113732[] = {add(X_50972, Value((l_50973 / 2.0))), o_50974, Value((0.45 + (0.5 * num(({ const Value t113733[] = {Value(3.0)}; call(h4_50971, undefined, t113733, uint32_t(1)); }))))), Value((l_50973 / 1.6)), ({ double t113736 = (num(j_50961) * 3.0); add(Value(t113736), ({ const Value t113734[] = {Value((num(({ const Value t113735[] = {Value(4.0)}; call(h4_50971, undefined, t113735, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113734, uint32_t(1)); })); })}; invoke(t113731, NM(1701), SITE(76867), t113732, uint32_t(5)); }); }), Value((less(({ const Value t113737[] = {Value(5.0)}; call(h4_50971, undefined, t113737, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(184), {Value(3.0)})}; call(area5_50965, undefined, t113730, uint32_t(3)); });
}
return undefined;
}
// skin 44374
Value w8122(const Call& c) { Globals& G = *now_; (void)c;     const Value t114003 = c[0]; needObject(t114003); Value S37_51174 = get(t114003, NM(616), SITE(76975)); Value Z5_51175 = get(t114003, NM(585), SITE(76976)); Value C3_51176 = get(t114003, NM(737), SITE(76977)); Value seed2_51177 = c[1]; Value ph_51178 = c[2]; const Value t114004 = c[3]; needObject(t114004); Value t114005 = get(t114004, NM(161), SITE(76978)); if (t114005.undef()) t114005 = Value(0.06); Value foot7_51179 = t114005; Value t114006 = get(t114004, NM(1098), SITE(76979)); if (t114006.undef()) t114006 = Value(1.0); Value crisp_51180 = t114006; Value t114007 = get(t114004, NM(2664), SITE(76980)); if (t114007.undef()) t114007 = Value(0.0); Value torn_51181 = t114007; Value t114008 = get(t114004, NM(179), SITE(76981)); if (t114008.undef()) t114008 = Value(0.5); Value dark4_51182 = t114008; Value t114009 = get(t114004, NM(401), SITE(76982)); if (t114009.undef()) t114009 = Value(0.5); Value high4_51183 = t114009; Value t114010 = get(t114004, NM(799), SITE(76983)); if (t114010.undef()) t114010 = Value(0.024); Value base9_51184 = t114010; Value t114011 = get(t114004, NM(464), SITE(76984)); if (t114011.undef()) t114011 = Value(0.0); Value hazy2_51185 = t114011; 
Value ox_51186 = ({ const Value t114012[] = {seed2_51177, Value(1.0)}; call(G.hash_29, undefined, t114012, uint32_t(2)); }); Value oy_51187 = ({ Value t114014 = ({ const Value t114013[] = {seed2_51177, Value(2.0)}; call(G.hash_29, undefined, t114013, uint32_t(2)); }); add(t114014, Value((num(ph_51178) * 0.012))); });
return Value(function(w8123, "", 3, {S37_51174, ox_51186, oy_51187, foot7_51179, torn_51181, crisp_51180, base9_51184, hazy2_51185, Z5_51175, dark4_51182, high4_51183, C3_51176}, 2));
}
// function 44557
Value w8135(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_51317 = num(c.fn->held_()[0]); const Value W6_51312 = c.fn->held_()[1]; const Value s2_51316 = c.fn->held_()[2]; const Value ph_51314 = c.fn->held_()[3]; const Value bow4_51318 = c.fn->held_()[4]; const Value tilt2_51319 = c.fn->held_()[5]; const Value steps3_51320 = c.fn->held_()[6];  Value x_51321 = c[0]; Value y_51322 = c[1]; 
double u_51323 = ({ double t114245 = (num(x_51321) - mid6_51317); (t114245 / (num(W6_51312) * 0.5)); }); Value m3_51324 = ({ const Value t114246[] = {add(Value((num(x_51321) * 0.22)), s2_51316), Value(({ double t114247 = (num(y_51322) * 0.3); (t114247 + (num(ph_51314) * 0.01)); }))}; call(G.fb_1196, undefined, t114246, uint32_t(2)); }); Value n3_51325 = ({ const Value t114248[] = {({ Value t114249 = add(Value((num(x_51321) * 0.9)), s2_51316); add(t114249, Value((0.2 * num(m3_51324)))); }), Value((num(y_51322) * 1.1))}; call(G.fb_1196, undefined, t114248, uint32_t(2)); }); Value f3_51326 = ({ const Value t114250[] = {Value(({ double t114251 = (num(x_51321) * 2.6); (t114251 + (0.3 * num(n3_51325))); })), add(Value((num(y_51322) * 2.2)), s2_51316)}; call(G.fb_1196, undefined, t114250, uint32_t(2)); }); Value e_51327 = ({ const Value t114252[] = {Value((num(x_51321) * 6.5)), add(Value((num(y_51322) * 4.0)), s2_51316)}; call(G.fb_1196, undefined, t114252, uint32_t(2)); }); double base9_51328 = ({ double t114254 = ({ double t114253 = (0.44 - (num(bow4_51318) * Jpow(std::fabs(u_51323), 1.7))); (t114253 + (num(tilt2_51319) * u_51323)); }); (t114254 + (0.05 * num(m3_51324))); }); double rag_51329 = ({ double t114259 = ({ double t114256 = ({ double t114255 = (0.044 * num(n3_51325)); (t114255 + (0.04 * num(f3_51326))); }); (t114256 + (0.008 * num(e_51327))); }); (t114259 * (1.0 + (1.1 * num(({ const Value t114257[] = {Value((0.5 + (1.6 * num(({ const Value t114258[] = {add(Value((num(x_51321) * 0.35)), s2_51316), Value(3.3)}; call(G.fb_1196, undefined, t114258, uint32_t(2)); })))))}; call(G.clamp_25, undefined, t114257, uint32_t(1)); }))))); }); double d_51330 = ((num(y_51322) - base9_51328) - rag_51329); Value t_51331 = ({ const Value t114260[] = {Value(((num(y_51322) - base9_51328) / Jmax(0.1, (0.92 - base9_51328))))}; call(G.clamp_25, undefined, t114260, uint32_t(1)); }); double w_51332 = ({ double t114262 = ({ double t114261 = (((num(steps3_51320) * M_PI) * 2.0) * Jpow(num(t_51331), 0.8)); (t114261 + (1.8 * num(m3_51324))); }); (t114262 + (0.8 * num(n3_51325))); }); double step3_51333 = (0.5 + (0.5 * std::sin(w_51332)));
(void)(G.A_1198 = Value((({ Value t114266 = ({ const Value t114263[] = {Value(d_51330), Value((-0.03)), Value(0.06)}; call(G.ease_28, undefined, t114263, uint32_t(3)); }); (num(t114266) * (1.0 - num(({ const Value t114264[] = {({ Value t114265 = add(y_51322, Value((0.1 * num(m3_51324)))); add(t114265, Value((0.05 * num(n3_51325)))); }), Value(0.62), Value(0.98)}; call(G.ease_28, undefined, t114264, uint32_t(3)); })))); }) * (0.8 + (0.2 * step3_51333)))));
(void)(G.A_1198 = Value(({ Value t114272 = G.A_1198; Jmax(num(t114272), ({ double t114271 = ({ double t114269 = (0.3 * num(({ const Value t114267[] = {Value(d_51330), Value((-0.16)), Value(0.02)}; call(G.ease_28, undefined, t114267, uint32_t(3)); }))); (t114269 * num(({ const Value t114268[] = {Value((0.4 + (1.6 * num(f3_51326))))}; call(G.clamp_25, undefined, t114268, uint32_t(1)); }))); }); (t114271 * (1.0 - num(({ const Value t114270[] = {y_51322, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t114270, uint32_t(3)); })))); })); })));
(void)(G.H2_1199 = Value(({ double t114274 = ({ double t114273 = ((0.055 * step3_51333) * (1.0 - (0.5 * num(t_51331)))); (t114273 + (0.02 * num(n3_51325))); }); (t114274 + (0.012 * num(f3_51326))); })));
(void)(G.O_1200 = ({ const Value t114275[] = {Value(({ double t114279 = (({ double t114278 = (1.05 - (0.8 * num(({ const Value t114276[] = {t_51331, Value(0.06), Value(0.4)}; call(G.ease_28, undefined, t114276, uint32_t(3)); })))); (t114278 + (0.5 * num(({ const Value t114277[] = {t_51331, Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t114277, uint32_t(3)); })))); }) + (0.2 * (0.5 - step3_51333))); (t114279 + (0.12 * num(n3_51325))); }))}; call(G.clamp_25, undefined, t114275, uint32_t(1)); }));
return undefined;
}
// P14 46616
Value w8258(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52128 = c.fn->held_()[0]; const Value e_52129 = c.fn->held_()[1];  Value col_52139 = c[0]; 
return ({ const Value t116188 = self; ({ const Value t116189[] = {K_52128, get(e_52129, NM(74), SITE(78490)), col_52139}; invoke(t116188, NM(229), SITE(78491), t116189, uint32_t(3)); }); });
}
// dot2 48309
Value f8387(Value x_53268, Value y_53269, double r_53270, Value c2_53230) { Globals& G = *now_; 
(void)({ const Value t118848 = c2_53230; ({ const Value t118849[] = {add(x_53268, Value(r_53270)), y_53269}; invoke(t118848, NM(139), SITE(80640), t118849, uint32_t(2)); }); });
(void)({ const Value t118850 = c2_53230; ({ const Value t118851[] = {x_53268, y_53269, Value(r_53270), Value(0.0), Value(G.TAU27_1296)}; invoke(t118850, NM(146), SITE(80641), t118851, uint32_t(5)); }); });
return undefined;
}
// function 48403
Value w8392(const Call& c) { (void)c;   const Value s2_53386 = c.fn->held_()[0];  Value i_53387 = c[0]; 
return ({ const Value t118973[] = {({ const Value t118974 = s2_53386; ({ const Value t118975[] = {i_53387, add(i_53387, Value(2.0))}; invoke(t118974, NM(187), SITE(80732), t118975, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(80731)), undefined, t118973, uint32_t(2)); });
}
// function 49689
Value w8481(const Call& c) { (void)c;     Value q2_53855 = c[0]; 
return element(q2_53855, 3.0);
}
// r 55135
Value f8651(double q2_54868, Value sd_54846, Box* g_54861, Value n3_54838) { Globals& G = *now_; 
return ({ const Value t122570[] = {sd_54846, Value((1710.0 + q2_54868)), g_54861->v, n3_54838}; call(G.hash_29, undefined, t122570, uint32_t(4)); });
}
// cowfight 55918
Value w8729(const Call& c) { Globals& G = *now_; (void)c;     Value K_55171 = c[0]; Value q2_55172 = c[1]; Value T4_55173 = c[2]; 
if (!truthy(({ const Value t123087[] = {K_55171}; call(G.out3_1533, undefined, t123087, uint32_t(1)); }))) {
return undefined;
}
Value P14_55174 = f89(K_55171, T4_55173, undefined); double u_55175 = (0.5 * std::sin((num(get(K_55171, NM(94), SITE(83240))) * 0.5)));
(void)({ const Value t123088 = K_55171; ({ const Value t123089[] = {TX(433), Value(((num(get(q2_55172, NM(81), SITE(83241))) - 1.2) + u_55175)), get(q2_55172, NM(74), SITE(83242)), made(SHAPE(383), {Value(1.0), Value((num(get(K_55171, NM(94), SITE(83243))) * 0.8)), TX(6593), get(K_55171, NM(94), SITE(83244))})}; invoke(t123088, NM(914), SITE(83245), t123089, uint32_t(4)); }); });
(void)({ const Value t123090 = K_55171; ({ const Value t123091[] = {TX(433), add(add(get(q2_55172, NM(81), SITE(83246)), Value(1.9)), Value(u_55175)), get(q2_55172, NM(74), SITE(83247)), made(SHAPE(383), {Value((-1.0)), Value((num(get(K_55171, NM(94), SITE(83248))) * 0.8)), TX(6594), get(K_55171, NM(94), SITE(83249))})}; invoke(t123090, NM(914), SITE(83250), t123091, uint32_t(4)); }); });
(void)({ const Value t123092 = P14_55174; ({ const Value t123093[] = {({ Arr* t123094 = array(3); t123094->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t123094->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t123094, ({ const Value t123095 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t123096[] = {Value(function(w8730, "", 1, {}, 2))}; invoke(t123095, NM(41), SITE(83251), t123096, uint32_t(1)); }); })); Value{t123094}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t123092, NM(205), SITE(83252), t123093, uint32_t(3)); }); });
{ double e_55177 = 0.0;
for (; (e_55177 < 10.0); (e_55177 = (e_55177 + 1.0))) {
(void)({ const Value t123098[] = {K_55171, q2_55172, Value(((e_55177 < 5.0) ? ((-10.4) + (e_55177 * 1.1)) : (1.0 + (e_55177 * 1.05)))), made(SHAPE(1445), {Value(((e_55177 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_55177, 4.0) == 0.0) ? 2.0 : 0.0)), TX(6595)}), Value(e_55177)}; call(G.one3_1536, undefined, t123098, uint32_t(5)); });
} }
return undefined;
}
// carver 55939
Value w8732(const Call& c) { Globals& G = *now_; (void)c;     Value K_55183 = c[0]; Value q2_55184 = c[1]; Value T4_55185 = c[2]; 
Value P14_55186 = f89(K_55183, T4_55185, undefined);
for (Walk t123111(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t123111.next();) { const Value t123112 = listOf(t123111.now()); Value a2_55187 = element(t123112, 0.0); Value h4_55188 = element(t123112, 1.0);
{
(void)({ const Value t123113 = P14_55186; ({ const Value t123114[] = {listed({listed({Value((num(a2_55187) - 0.32)), Value(0.0)}), listed({Value((num(a2_55187) - 0.42)), Value((num(h4_55188) * 0.5))}), listed({Value((num(a2_55187) - 0.26)), Value((num(h4_55188) * 0.8))}), listed({Value((num(a2_55187) - 0.22)), h4_55188}), listed({add(a2_55187, Value(0.22)), h4_55188}), listed({add(a2_55187, Value(0.26)), Value((num(h4_55188) * 0.8))}), listed({add(a2_55187, Value(0.42)), Value((num(h4_55188) * 0.5))}), listed({add(a2_55187, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t123113, NM(203), SITE(83259), t123114, uint32_t(2)); }); });
(void)({ const Value t123115 = P14_55186; ({ const Value t123116[] = {Value((num(a2_55187) - 0.1)), Value((num(h4_55188) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t123115, NM(207), SITE(83260), t123116, uint32_t(5)); }); });
(void)({ const Value t123117 = P14_55186; ({ const Value t123118[] = {add(a2_55187, Value(0.12)), Value((num(h4_55188) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t123117, NM(207), SITE(83261), t123118, uint32_t(5)); }); });
}
}
(void)({ const Value t123119 = P14_55186; ({ const Value t123120[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t123119, NM(215), SITE(83262), t123120, uint32_t(5)); }); });
(void)({ const Value t123121 = P14_55186; ({ const Value t123122[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t123121, NM(203), SITE(83263), t123122, uint32_t(3)); }); });
if (truthy(({ const Value t123123[] = {K_55183}; call(G.out3_1533, undefined, t123123, uint32_t(1)); }))) {
(void)({ const Value t123124[] = {K_55183, q2_55184, Value(0.9), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(2.0), TX(6597)})}; call(G.one3_1536, undefined, t123124, uint32_t(4)); });
}
return undefined;
}
// function 56411
Value w8771(const Call& c) { (void)c;   const Value h4_55337 = c.fn->held_()[0];  Value s2_55339 = c[0]; 
Value l_55340 = Value(array()); double n3_55341 = 9.0;
{ double e_55342 = 0.0;
for (; (e_55342 <= n3_55341); (e_55342 = (e_55342 + 1.0))) {
(void)({ const Value t123422 = l_55340; ({ const Value t123423[] = {listed({Value((-(0.03 + ({ double t123425 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_55342) / n3_55341))))); (t123425 * (0.85 + (0.3 * num(({ const Value t123424[] = {s2_55339, Value(e_55342)}; call(h4_55337, undefined, t123424, uint32_t(2)); }))))); })))), Value(((e_55342 / n3_55341) * 0.96))})}; invoke(t123422, NM(5), SITE(83447), t123423, uint32_t(1)); }); });
} }
(void)({ const Value t123426 = l_55340; ({ const Value t123427[] = {listed({Value(0.0), Value(1.0)})}; invoke(t123426, NM(5), SITE(83448), t123427, uint32_t(1)); }); });
{ double e_55343 = n3_55341;
for (; (e_55343 >= 0.0); (e_55343 = (e_55343 - 1.0))) {
(void)({ const Value t123429 = l_55340; ({ const Value t123430[] = {listed({Value((0.03 + ({ double t123432 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_55343) / n3_55341))))); (t123432 * (0.85 + (0.3 * num(({ const Value t123431[] = {s2_55339, Value(e_55343), Value(1.0)}; call(h4_55337, undefined, t123431, uint32_t(3)); }))))); }))), Value(((e_55343 / n3_55341) * 0.96))})}; invoke(t123429, NM(5), SITE(83449), t123430, uint32_t(1)); }); });
} }
return l_55340;
}
// col 57630
Value f8865(Value q3_55866, Value K_55854, Value i_55855, Value L2_55859, Value g_55862) { 
return ({ const Value t124966 = K_55854; ({ const Value t124967[] = {({ const Value t124968 = K_55854; ({ const Value t124969[] = {({ const Value t124970 = K_55854; ({ const Value t124971[] = {get(i_55855, NM(74), SITE(84336)), ({ const Value t124972 = K_55854; ({ const Value t124973[] = {({ const Value t124974 = L2_55859; ({ const Value t124975[] = {q3_55866}; invoke(t124974, NM(229), SITE(84337), t124975, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_55862)))}; invoke(t124972, NM(189), SITE(84338), t124973, uint32_t(3)); }); })}; invoke(t124970, NM(248), SITE(84339), t124971, uint32_t(2)); }); }), get(L2_55859, NM(62), SITE(84340)), Value((0.3 * (1.0 - num(get(L2_55859, NM(223), SITE(84341))))))}; invoke(t124968, NM(189), SITE(84342), t124969, uint32_t(3)); }); })}; invoke(t124966, NM(188), SITE(84343), t124967, uint32_t(1)); }); });
}
// function 58994
Value w9010(const Call& c) { (void)c;   const double X_56562 = num(c.fn->held_()[0]); const Value G14_56552 = c.fn->held_()[1];  Value q2_56569 = c[0]; 
return Value((((equal(get(q2_56569, NM(9), SITE(85400)), TX(159)) && less(get(q2_56569, NM(74), SITE(85401)), Value(135.0), 0)) && ({ Value t126583 = add(Value(X_56562), G14_56552); less(t126583, Value((num(get(q2_56569, NM(81), SITE(85402))) - 34.0)), 1); })) && less(Value(X_56562), add(get(q2_56569, NM(81), SITE(85403)), Value(40.0)), 0)));
}
// species 59372
Value w9036(const Call& c) { (void)c;     Value r_56613 = c[0]; 
return (less(r_56613, Value(0.4), 0) ? listed({TX(6943), Value(7.0), Value(13.0)}) : (less(r_56613, Value(0.7), 0) ? listed({TX(6944), Value(4.0), Value(7.0)}) : (less(r_56613, Value(0.9), 0) ? listed({TX(6942), Value(5.0), Value(9.0)}) : listed({TX(6763), Value(0.8), Value(1.5)}))));
}
// mod 60127
Value w9066(const Call& c) { (void)c;     Value a2_56690 = c[0]; Value n3_56691 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_56690), num(n3_56691))), n3_56691)), num(n3_56691)));
}
// beds 60211
Value w9082(const Call& c) { Globals& G = *now_; (void)c;     Value K_56772 = c[0]; Value P14_56773 = c[1]; Value l_56774 = c[2]; Value q2_56775 = c[3]; Value t126864 = c[4]; if (t126864.undef()) t126864 = Value(6.0); Value n3_56776 = t126864; Value t126865 = c[5]; if (t126865.undef()) t126865 = Value(0.3); Value al_56777 = t126865; 
(void)({ const Value t126866 = P14_56773; ({ const Value t126867[] = {l_56774, ({ const Value t126868 = K_56772; ({ const Value t126869[] = {q2_56775, Value(0.3)}; invoke(t126868, NM(245), SITE(85572), t126869, uint32_t(2)); }); })}; invoke(t126866, NM(203), SITE(85573), t126867, uint32_t(2)); }); });
Value xs_56778 = ({ const Value t126870 = l_56774; ({ const Value t126871[] = {Value(function(w9083, "", 1, {}, 2))}; invoke(t126870, NM(41), SITE(85574), t126871, uint32_t(1)); }); }); Value ys_56779 = ({ const Value t126872 = l_56774; ({ const Value t126873[] = {Value(function(w9084, "", 1, {}, 2))}; invoke(t126872, NM(41), SITE(85575), t126873, uint32_t(1)); }); }); double a2_56780 = num(({ const Value t126874 = global(NM(39), SITE(85576)); ({ Arr* t126875 = array(1); spread(t126875, xs_56778); const Value t126875r = invoke(t126874, NM(251), SITE(85577), t126875->a, uint32_t(t126875->n)); keep(t126875); t126875r; }); })); double b_56781 = num(({ const Value t126876 = global(NM(39), SITE(85578)); ({ Arr* t126877 = array(1); spread(t126877, xs_56778); const Value t126877r = invoke(t126876, NM(252), SITE(85579), t126877->a, uint32_t(t126877->n)); keep(t126877); t126877r; }); })); double y02_56782 = num(({ const Value t126878 = global(NM(39), SITE(85580)); ({ Arr* t126879 = array(1); spread(t126879, ys_56779); const Value t126879r = invoke(t126878, NM(251), SITE(85581), t126879->a, uint32_t(t126879->n)); keep(t126879); t126879r; }); })); double y12_56783 = num(({ const Value t126880 = global(NM(39), SITE(85582)); ({ Arr* t126881 = array(1); spread(t126881, ys_56779); const Value t126881r = invoke(t126880, NM(252), SITE(85583), t126881->a, uint32_t(t126881->n)); keep(t126881); t126881r; }); })); Value c2_56784 = get(K_56772, NM(99), SITE(85584));
(void)({ const Value t126882 = c2_56784; invoke(t126882, NM(54), SITE(85585), nullptr, uint32_t(0)); });
(void)({ const Value t126883 = P14_56773; ({ const Value t126884[] = {l_56774}; invoke(t126883, NM(202), SITE(85586), t126884, uint32_t(1)); }); });
(void)({ const Value t126885 = c2_56784; invoke(t126885, NM(254), SITE(85587), nullptr, uint32_t(0)); });
{ double e_56787 = 0.0;
for (; less(Value(e_56787), n3_56776, 0); (e_56787 = (e_56787 + 1.0))) {
{
double u_56788 = (({ double t126888 = e_56787; (t126888 + (0.5 * num(({ const Value t126887[] = {n3_56776, Value(e_56787)}; call(G.hash_29, undefined, t126887, uint32_t(2)); })))); }) / num(n3_56776)); Value y_56789 = ({ const Value t126889[] = {Value(y02_56782), Value(y12_56783), Value(u_56788)}; call(G.mix_26, undefined, t126889, uint32_t(3)); }); double h4_56790 = ({ double t126891 = ((y12_56783 - y02_56782) / num(n3_56776)); (t126891 * (0.24 + (0.3 * num(({ const Value t126890[] = {Value(e_56787), n3_56776}; call(G.hash_29, undefined, t126890, uint32_t(2)); }))))); }); Value p_56791 = Value(array());
{ double k_56792 = 0.0;
for (; (k_56792 <= 8.0); (k_56792 = (k_56792 + 1.0))) {
(void)({ const Value t126893 = p_56791; ({ const Value t126894[] = {listed({({ const Value t126895[] = {Value(a2_56780), Value(b_56781), Value((k_56792 / 8.0))}; call(G.mix_26, undefined, t126895, uint32_t(3)); }), ({ Value t126897 = add(y_56789, Value(h4_56790)); add(t126897, Value((((y12_56783 - y02_56782) * 0.012) * (num(({ const Value t126896[] = {Value(e_56787), Value(k_56792)}; call(G.hash_29, undefined, t126896, uint32_t(2)); })) - 0.5)))); })})}; invoke(t126893, NM(5), SITE(85588), t126894, uint32_t(1)); }); });
} }
{ double k_56793 = 8.0;
for (; (k_56793 >= 0.0); (k_56793 = (k_56793 - 1.0))) {
(void)({ const Value t126899 = p_56791; ({ const Value t126900[] = {listed({({ const Value t126901[] = {Value(a2_56780), Value(b_56781), Value((k_56793 / 8.0))}; call(G.mix_26, undefined, t126901, uint32_t(3)); }), add(y_56789, Value((((y12_56783 - y02_56782) * 0.012) * (num(({ const Value t126902[] = {Value(e_56787), Value(k_56793), Value(1.0)}; call(G.hash_29, undefined, t126902, uint32_t(3)); })) - 0.5))))})}; invoke(t126899, NM(5), SITE(85589), t126900, uint32_t(1)); }); });
} }
(void)({ const Value t126903 = P14_56773; ({ const Value t126904[] = {p_56791}; invoke(t126903, NM(202), SITE(85590), t126904, uint32_t(1)); }); });
(void)({ const Value t126909 = ({ const Value t126905 = K_56772; ({ const Value t126906[] = {({ const Value t126907 = get(K_56772, NM(190), SITE(85591)); ({ const Value t126908[] = {(truthy(double(i32(e_56787) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t126907, NM(229), SITE(85592), t126908, uint32_t(1)); }); }), Value((num(al_56777) * (0.3 + (0.7 * num(get(get(K_56772, NM(190), SITE(85593)), NM(223), SITE(85594)))))))}; invoke(t126905, NM(188), SITE(85595), t126906, uint32_t(2)); }); }); set(c2_56784, NM(49), t126909, SITE(85596)); t126909; });
(void)({ const Value t126910 = c2_56784; invoke(t126910, NM(134), SITE(85597), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t126911 = c2_56784; invoke(t126911, NM(61), SITE(85598), nullptr, uint32_t(0)); });
return undefined;
}
// function 60549
Value w9121(const Call& c) { (void)c;     Value __57026 = c[0]; Value e_57027 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_57027) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_57027) * 0.62)))})});
}
// function 61943
Value w9263(const Call& c) { (void)c;   const Value K_57885 = c.fn->held_()[0]; const Value q2_57886 = c.fn->held_()[1];  Value X12_57891 = c[0]; 
return ({ const Value t129914 = get(K_57885, NM(62), SITE(87444)); ({ const Value t129915[] = {X12_57891, get(q2_57886, NM(74), SITE(87445))}; invoke(t129914, NM(6), SITE(87446), t129915, uint32_t(2)); }); });
}
// sheepdrive 62383
Value w9310(const Call& c) { Globals& G = *now_; (void)c;     Value K_58153 = c[0]; Value q2_58154 = c[1]; Value T4_58155 = c[2]; 
Value g_58156 = ({ const Value t130575[] = {K_58153, Value(90.0), Value(1.0), Value((num(({ const Value t130576 = T4_58155; ({ const Value t130577[] = {Value(1.0)}; invoke(t130576, NM(97), SITE(87847), t130577, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130575, uint32_t(4)); }); Value d_58157 = ({ const Value t130578 = get(g_58156, NM(85), SITE(87848)); truthy(t130578) ? t130578 : Value(1.0); });
{ double e_58158 = 0.0;
for (; (e_58158 < 16.0); (e_58158 = (e_58158 + 1.0))) {
(void)({ const Value t130580 = K_58153; ({ const Value t130581[] = {TX(1218), Value(({ Value t130585 = ({ Value t130582 = get(q2_58154, NM(81), SITE(87849)); add(t130582, get(g_58156, NM(0), SITE(87850))); }); (num(t130585) - (num(d_58157) * ({ double t130584 = (e_58158 * 1.15); (t130584 + (num(({ const Value t130583[] = {get(q2_58154, NM(78), SITE(87851)), Value(e_58158)}; call(G.hash_29, undefined, t130583, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t130587 = get(q2_58154, NM(74), SITE(87852)); add(t130587, Value((num(({ const Value t130586[] = {get(q2_58154, NM(78), SITE(87853)), Value(e_58158), Value(2.0)}; call(G.hash_29, undefined, t130586, uint32_t(3)); })) * 2.4))); }), made(SHAPE(409), {d_58157, Value(({ double t130588 = (num(get(K_58153, NM(94), SITE(87854))) * 4.0); (t130588 + (e_58158 * 1.7)); })), (truthy(Jmod(e_58158, 9.0)) ? TX(7062) : TX(614)), TX(7063)})}; invoke(t130580, NM(914), SITE(87855), t130581, uint32_t(4)); }); });
} }
(void)({ const Value t130589 = K_58153; ({ const Value t130590[] = {TX(495), Value(({ Value t130592 = ({ Value t130591 = get(q2_58154, NM(81), SITE(87856)); add(t130591, get(g_58156, NM(0), SITE(87857))); }); (num(t130592) - (num(d_58157) * 20.6)); })), get(q2_58154, NM(74), SITE(87858)), made(SHAPE(409), {d_58157, Value((num(get(K_58153, NM(94), SITE(87859))) * 7.0)), TX(7064), TX(7056)})}; invoke(t130589, NM(914), SITE(87860), t130590, uint32_t(4)); }); });
(void)f2407(K_58153, q2_58154, ({ Value t130593 = get(g_58156, NM(0), SITE(87861)); (num(t130593) - (num(d_58157) * 23.6)); }), d_58157, 1.0, T4_58155, MISSING);
return undefined;
}
// tractorold 62759
Value w9356(const Call& c) { (void)c;     Value K_58402 = c[0]; Value q2_58403 = c[1]; Value T4_58404 = c[2]; 
Value P14_58405 = f89(K_58402, T4_58404, made(SHAPE(171), {Value((less(({ const Value t131156 = T4_58404; ({ const Value t131157[] = {Value(1.0)}; invoke(t131156, NM(97), SITE(88193), t131157, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_58406 = ({ Value t131158 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t131158, Jmod(std::fabs(num(get(q2_58403, NM(78), SITE(88194)))), 3.0)); });
(void)({ const Value t131159 = T4_58404; ({ const Value t131160[] = {get(T4_58404, NM(0), SITE(88195)), get(T4_58404, NM(33), SITE(88196)), Value(1.8)}; invoke(t131159, NM(281), SITE(88197), t131160, uint32_t(3)); }); });
(void)({ const Value t131161 = P14_58405; ({ const Value t131162[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_58406}; invoke(t131161, NM(204), SITE(88198), t131162, uint32_t(5)); }); });
(void)({ const Value t131163 = P14_58405; ({ const Value t131164[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P14_58405, NM(196), SITE(88199)), Value(1.6)}; invoke(t131163, NM(205), SITE(88200), t131164, uint32_t(3)); }); });
(void)({ const Value t131165 = P14_58405; ({ const Value t131166[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P14_58405, NM(196), SITE(88201)), Value(2.2)}; invoke(t131165, NM(205), SITE(88202), t131166, uint32_t(3)); }); });
(void)({ const Value t131167 = P14_58405; ({ const Value t131168[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_58406}; invoke(t131167, NM(204), SITE(88203), t131168, uint32_t(5)); }); });
(void)({ const Value t131169 = P14_58405; ({ const Value t131170[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t131169, NM(207), SITE(88204), t131170, uint32_t(4)); }); });
(void)({ const Value t131171 = P14_58405; ({ const Value t131172[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_58406}; invoke(t131171, NM(207), SITE(88205), t131172, uint32_t(4)); }); });
(void)({ const Value t131173 = P14_58405; ({ const Value t131174[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t131173, NM(207), SITE(88206), t131174, uint32_t(4)); }); });
(void)({ const Value t131175 = P14_58405; ({ const Value t131176[] = {Value(1.3), Value(0.42), Value(0.2), c2_58406}; invoke(t131175, NM(207), SITE(88207), t131176, uint32_t(4)); }); });
return undefined;
}
// far3 64215
Value w9458(const Call& c) { (void)c;     Value g_58994 = c[0]; Value l_58995 = c[1]; 
(void)({ const Value t132661 = l_58995; set(g_58994, NM(305), t132661, SITE(89120)); t132661; });
return g_58994;
}
// fig 64404
Value w9495(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132911[] = {Value(5.0), Value(function(w9496, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132911, uint32_t(2)); });
}
// waterfall 65838
Value w9697(const Call& c) { Globals& G = *now_; (void)c;     Value K_60139 = c[0]; Value i_60140 = c[1]; Value T4_60141 = c[2]; 
if (!truthy(({ const Value t135449[] = {K_60139, i_60140, Value((-130.0)), Value(130.0)}; call(G.wide2_1857, undefined, t135449, uint32_t(4)); }))) {
return undefined;
}
const Value t135450 = K_60139; needObject(t135450); Value c2_60142 = get(t135450, NM(99), SITE(90840)); Value L2_60143 = get(t135450, NM(190), SITE(90841)); Value css11_60144 = get(t135450, NM(188), SITE(90842)); const Value t135451 = T4_60141; needObject(t135451); Value m3_60145 = get(t135451, NM(191), SITE(90843)); Value X_60146 = get(t135451, NM(76), SITE(90844)); Value r_60147 = get(t135451, NM(97), SITE(90845)); double y_60148 = ({ Value t135455 = get(T4_60141, NM(33), SITE(90846)); Jmin(num(t135455), num(({ const Value t135452 = K_60139; ({ const Value t135453[] = {Value(({ Value t135454 = get(K_60139, NM(575), SITE(90847)); (num(t135454) - (0.11 * num(get(i_60140, NM(74), SITE(90848))))); })), get(i_60140, NM(74), SITE(90849))}; invoke(t135452, NM(261), SITE(90850), t135453, uint32_t(2)); }); }))); }); double h4_60149 = (70.0 + (70.0 * num(({ const Value t135456[] = {Value(1.0)}; call(r_60147, undefined, t135456, uint32_t(1)); })))); double w_60150 = (90.0 + (50.0 * num(({ const Value t135457[] = {Value(2.0)}; call(r_60147, undefined, t135457, uint32_t(1)); })))); double full_60151 = (0.4 + (0.6 * num(({ const Value t135458[] = {K_60139}; call(G.green_1866, undefined, t135458, uint32_t(1)); })))); double n3_60153 = 18.0;
(void)({ const Value t135459 = c2_60142; invoke(t135459, NM(132), SITE(90851), nullptr, uint32_t(0)); });
{ double e_60158 = 0.0;
for (; (e_60158 <= n3_60153); (e_60158 = (e_60158 + 1.0))) {
{
double a2_60159 = (((e_60158 / n3_60153) * 2.0) - 1.0);
(void)({ const Value t135461 = c2_60142; ({ const Value t135462[] = {add(X_60146, Value((((a2_60159 * w_60150) * ((std::fabs(a2_60159) > 0.98) ? 1.22 : 1.0)) * num(m3_60145)))), Value((y_60148 - (((std::fabs(a2_60159) > 0.98) ? 0.0 : f9698(a2_60159, h4_60149, i_60140)) * num(m3_60145))))}; invoke(t135461, NM(138), SITE(90852), t135462, uint32_t(2)); }); });
}
} }
(void)({ const Value t135463 = c2_60142; ({ const Value t135464[] = {add(X_60146, Value(((w_60150 * 1.5) * num(m3_60145)))), Value((y_60148 + (40.0 * num(m3_60145))))}; invoke(t135463, NM(138), SITE(90853), t135464, uint32_t(2)); }); });
(void)({ const Value t135465 = c2_60142; ({ const Value t135466[] = {Value((num(X_60146) - ((w_60150 * 1.5) * num(m3_60145)))), Value((y_60148 + (40.0 * num(m3_60145))))}; invoke(t135465, NM(138), SITE(90854), t135466, uint32_t(2)); }); });
(void)({ const Value t135467 = c2_60142; invoke(t135467, NM(137), SITE(90855), nullptr, uint32_t(0)); });
(void)({ const Value t135473 = ({ const Value t135468 = T4_60141; ({ const Value t135469[] = {({ const Value t135470 = K_60139; ({ const Value t135471[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t135472[] = {K_60139}; call(G.green_1866, undefined, t135472, uint32_t(1)); }))))}; invoke(t135470, NM(189), SITE(90856), t135471, uint32_t(3)); }); })}; invoke(t135468, NM(197), SITE(90857), t135469, uint32_t(1)); }); }); set(c2_60142, NM(49), t135473, SITE(90858)); t135473; });
(void)({ const Value t135474 = c2_60142; invoke(t135474, NM(134), SITE(90859), nullptr, uint32_t(0)); });
(void)({ const Value t135475 = c2_60142; invoke(t135475, NM(54), SITE(90860), nullptr, uint32_t(0)); });
(void)({ const Value t135476 = c2_60142; invoke(t135476, NM(254), SITE(90861), nullptr, uint32_t(0)); });
{ double q2_60160 = 0.0;
for (; (q2_60160 < 5.0); (q2_60160 = (q2_60160 + 1.0))) {
{
(void)({ const Value t135478 = c2_60142; invoke(t135478, NM(132), SITE(90862), nullptr, uint32_t(0)); });
double b_60161 = (0.16 + (q2_60160 * 0.2));
{ double e_60162 = 0.0;
for (; (e_60162 <= n3_60153); (e_60162 = (e_60162 + 1.0))) {
{
double a2_60163 = (((e_60162 / n3_60153) * 2.0) - 1.0);
(void)({ const Value t135480 = c2_60142; const Value t135481 = element(t135480, (truthy(e_60162) ? TX(87) : TX(88))); ({ const Value t135482[] = {add(X_60146, Value((((a2_60163 * w_60150) * 1.3) * num(m3_60145)))), Value((y_60148 - (({ double t135485 = (f9698(a2_60163, h4_60149, i_60140) * b_60161); (t135485 + (2.0 * num(({ const Value t135483[] = {({ Value t135484 = get(i_60140, NM(72), SITE(90863)); add(t135484, Value(q2_60160)); }), Value(9.0), Value((a2_60163 * 8.0))}; call(G.noise_30, undefined, t135483, uint32_t(3)); })))); }) * num(m3_60145))))}; call(t135481, t135480, t135482, uint32_t(2)); }); });
}
} }
(void)({ const Value t135487 = ({ const Value t135486[] = {G.BLACK8_1826, Value(0.16)}; call(css11_60144, undefined, t135486, uint32_t(2)); }); set(c2_60142, NM(131), t135487, SITE(90864)); t135487; });
(void)({ const double t135488 = (((truthy(double(i32(q2_60160) & i32(1.0))) ? 3.0 : 7.0) * num(m3_60145)) + 0.5); set(c2_60142, NM(135), Value(t135488), SITE(90865)); t135488; });
(void)({ const Value t135489 = c2_60142; invoke(t135489, NM(136), SITE(90866), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t135490 = c2_60142; invoke(t135490, NM(61), SITE(90867), nullptr, uint32_t(0)); });
(void)({ const Value t135491 = c2_60142; invoke(t135491, NM(132), SITE(90868), nullptr, uint32_t(0)); });
{ double e_60164 = 0.0;
for (; (e_60164 <= 26.0); (e_60164 = (e_60164 + 1.0))) {
{
double a2_60165 = (((e_60164 / 26.0) * 2.0) - 1.0);
(void)({ const Value t135493 = c2_60142; ({ const Value t135494[] = {add(X_60146, Value((((a2_60165 * w_60150) * 1.5) * num(m3_60145)))), Value((y_60148 - (((18.0 + (9.0 * num(({ const Value t135495[] = {get(i_60140, NM(72), SITE(90869)), Value(e_60164)}; call(G.hash_29, undefined, t135495, uint32_t(2)); })))) * (1.0 - (a2_60165 * a2_60165))) * num(m3_60145))))}; invoke(t135493, NM(138), SITE(90870), t135494, uint32_t(2)); }); });
}
} }
(void)({ const Value t135496 = c2_60142; ({ const Value t135497[] = {add(X_60146, Value(((w_60150 * 3.4) * num(m3_60145)))), Value((y_60148 + (40.0 * num(m3_60145))))}; invoke(t135496, NM(138), SITE(90871), t135497, uint32_t(2)); }); });
(void)({ const Value t135498 = c2_60142; ({ const Value t135499[] = {add(X_60146, Value(((w_60150 * 5.0) * num(m3_60145)))), Value((y_60148 + (90.0 * num(m3_60145))))}; invoke(t135498, NM(138), SITE(90872), t135499, uint32_t(2)); }); });
(void)({ const Value t135500 = c2_60142; ({ const Value t135501[] = {Value((num(X_60146) - ((w_60150 * 5.0) * num(m3_60145)))), Value((y_60148 + (90.0 * num(m3_60145))))}; invoke(t135500, NM(138), SITE(90873), t135501, uint32_t(2)); }); });
(void)({ const Value t135502 = c2_60142; ({ const Value t135503[] = {Value((num(X_60146) - ((w_60150 * 3.4) * num(m3_60145)))), Value((y_60148 + (40.0 * num(m3_60145))))}; invoke(t135502, NM(138), SITE(90874), t135503, uint32_t(2)); }); });
(void)({ const Value t135504 = c2_60142; invoke(t135504, NM(137), SITE(90875), nullptr, uint32_t(0)); });
(void)({ const Value t135510 = ({ const Value t135505 = T4_60141; ({ const Value t135506[] = {({ const Value t135507 = K_60139; ({ const Value t135508[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(92.0), Value(118.0), Value(66.0)}), Value((0.15 + (0.85 * num(({ const Value t135509[] = {K_60139}; call(G.green_1866, undefined, t135509, uint32_t(1)); })))))}; invoke(t135507, NM(189), SITE(90876), t135508, uint32_t(3)); }); })}; invoke(t135505, NM(197), SITE(90877), t135506, uint32_t(1)); }); }); set(c2_60142, NM(49), t135510, SITE(90878)); t135510; });
(void)({ const Value t135511 = c2_60142; invoke(t135511, NM(134), SITE(90879), nullptr, uint32_t(0)); });
double H5_60154 = f9698(0.0, h4_60149, i_60140); Value white2_60155 = ({ const Value t135512[] = {({ const Value t135513 = K_60139; ({ const Value t135514[] = {({ const Value t135515 = K_60139; ({ const Value t135516[] = {get(L2_60143, NM(238), SITE(90880)), get(L2_60143, NM(62), SITE(90881)), Value(0.4)}; invoke(t135515, NM(189), SITE(90882), t135516, uint32_t(3)); }); }), G.WHITE10_1824, Value((0.06 + (0.81 * num(get(L2_60143, NM(223), SITE(90883))))))}; invoke(t135513, NM(189), SITE(90884), t135514, uint32_t(3)); }); }), Value(0.92)}; call(css11_60144, undefined, t135512, uint32_t(2)); }); double W6_60156 = Jmax(1.3, ((4.0 * num(m3_60145)) * full_60151));
(void)({ const Value t135517 = TX(70); set(c2_60142, NM(130), t135517, SITE(90885)); t135517; });
(void)({ const Value t135518 = white2_60155; set(c2_60142, NM(131), t135518, SITE(90886)); t135518; });
(void)({ const double t135519 = W6_60156; set(c2_60142, NM(135), Value(t135519), SITE(90887)); t135519; });
(void)({ const Value t135520 = c2_60142; invoke(t135520, NM(132), SITE(90888), nullptr, uint32_t(0)); });
(void)({ const Value t135521 = c2_60142; ({ const Value t135522[] = {X_60146, Value((y_60148 - (H5_60154 * num(m3_60145))))}; invoke(t135521, NM(139), SITE(90889), t135522, uint32_t(2)); }); });
(void)({ const Value t135523 = c2_60142; ({ const Value t135524[] = {add(X_60146, Value((0.8 * num(m3_60145)))), Value((y_60148 - (14.0 * num(m3_60145))))}; invoke(t135523, NM(138), SITE(90890), t135524, uint32_t(2)); }); });
(void)({ const Value t135525 = c2_60142; invoke(t135525, NM(136), SITE(90891), nullptr, uint32_t(0)); });
(void)({ const double t135526 = (W6_60156 * 0.45); set(c2_60142, NM(135), Value(t135526), SITE(90892)); t135526; });
(void)({ const Value t135530 = ({ const Value t135527[] = {({ const Value t135528 = K_60139; ({ const Value t135529[] = {get(L2_60143, NM(238), SITE(90893)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t135528, NM(189), SITE(90894), t135529, uint32_t(3)); }); }), Value(0.7)}; call(css11_60144, undefined, t135527, uint32_t(2)); }); set(c2_60142, NM(131), t135530, SITE(90895)); t135530; });
(void)({ const Value t135531 = c2_60142; ({ const Value t135532[] = {listed({Value(4.0), Value(6.0)})}; invoke(t135531, NM(1093), SITE(90896), t135532, uint32_t(1)); }); });
(void)({ const double t135533 = ((-num(get(K_60139, NM(94), SITE(90897)))) * 22.0); set(c2_60142, NM(2806), Value(t135533), SITE(90898)); t135533; });
(void)({ const Value t135534 = c2_60142; invoke(t135534, NM(132), SITE(90899), nullptr, uint32_t(0)); });
(void)({ const Value t135535 = c2_60142; ({ const Value t135536[] = {X_60146, Value((y_60148 - (H5_60154 * num(m3_60145))))}; invoke(t135535, NM(139), SITE(90900), t135536, uint32_t(2)); }); });
(void)({ const Value t135537 = c2_60142; ({ const Value t135538[] = {add(X_60146, Value((0.8 * num(m3_60145)))), Value((y_60148 - (14.0 * num(m3_60145))))}; invoke(t135537, NM(138), SITE(90901), t135538, uint32_t(2)); }); });
(void)({ const Value t135539 = c2_60142; invoke(t135539, NM(136), SITE(90902), nullptr, uint32_t(0)); });
(void)({ const Value t135540 = c2_60142; ({ const Value t135541[] = {Value(array())}; invoke(t135540, NM(1093), SITE(90903), t135541, uint32_t(1)); }); });
(void)({ const Value t135542 = TX(647); set(c2_60142, NM(130), t135542, SITE(90904)); t135542; });
{ double e_60166 = 0.0;
for (; (e_60166 < 7.0); (e_60166 = (e_60166 + 1.0))) {
{
Value u_60167 = ({ Value t135544 = get(K_60139, NM(94), SITE(90905)); f45(t135544, 0.12, e_60166, Value(7.0), undefined); });
(void)({ const Value t135548 = ({ const Value t135545[] = {({ const Value t135546 = K_60139; ({ const Value t135547[] = {get(L2_60143, NM(238), SITE(90906)), G.WHITE10_1824, Value((0.06 + (0.54 * num(get(L2_60143, NM(223), SITE(90907))))))}; invoke(t135546, NM(189), SITE(90908), t135547, uint32_t(3)); }); }), Value(((0.22 * full_60151) * (1.0 - num(u_60167))))}; call(css11_60144, undefined, t135545, uint32_t(2)); }); set(c2_60142, NM(49), t135548, SITE(90909)); t135548; });
(void)({ const Value t135549 = c2_60142; invoke(t135549, NM(132), SITE(90910), nullptr, uint32_t(0)); });
(void)({ const Value t135550 = c2_60142; ({ const Value t135551[] = {add(X_60146, Value((((e_60166 - 3.0) * 4.0) * num(m3_60145)))), Value((y_60148 - ((12.0 + (num(u_60167) * 24.0)) * num(m3_60145)))), Value(((5.0 + (8.0 * num(u_60167))) * num(m3_60145))), Value(0.0), Value(G.TAU34_1823)}; invoke(t135550, NM(146), SITE(90911), t135551, uint32_t(5)); }); });
(void)({ const Value t135552 = c2_60142; invoke(t135552, NM(134), SITE(90912), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 66572
Value w9744(const Call& c) { (void)c;   const Value K_60380 = c.fn->held_()[0]; const Value n3_60402 = c.fn->held_()[1]; const Value X_60403 = c.fn->held_()[2]; const Value z_60404 = c.fn->held_()[3]; const Value o_60405 = c.fn->held_()[4];   
return ({ const Value t136258 = K_60380; ({ const Value t136259[] = {n3_60402, X_60403, z_60404, o_60405}; invoke(t136258, NM(914), SITE(91359), t136259, uint32_t(4)); }); });
}
// function 66923
Value w9797(const Call& c) { (void)c;   const Value P14_60554 = c.fn->held_()[0]; const Value S37_60553 = c.fn->held_()[1]; const Value K_60556 = c.fn->held_()[2];   
(void)({ const Value t136708 = P14_60554; ({ const Value t136709[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_60553, NM(583), SITE(91626))}; invoke(t136708, NM(204), SITE(91627), t136709, uint32_t(5)); }); });
{ double e_60557 = 0.0;
for (; (e_60557 < 3.0); (e_60557 = (e_60557 + 1.0))) {
(void)({ const Value t136711 = K_60556; ({ const Value t136712[] = {({ Value t136713 = add(get(S37_60553, NM(76), SITE(91628)), Value(0.5)); add(t136713, Value((e_60557 * 0.62))); }), Value((num(get(S37_60553, NM(74), SITE(91629))) - 0.1)), ({ Obj* t136714 = object(5); copyInto(t136714, ({ const Value t136715 = K_60556; ({ const Value t136716[] = {Value(double(i32(num(({ Value t136717 = get(S37_60553, NM(78), SITE(91630)); add(t136717, Value(e_60557)); }))) & i32(1023.0)))}; invoke(t136715, NM(323), SITE(91631), t136716, uint32_t(1)); }); })); t136714->put(NM(84), TX(847)); t136714->put(NM(512), TX(909)); t136714->put(NM(85), Value((truthy(double(i32(e_60557) & i32(1.0))) ? 1.0 : (-1.0)))); t136714->put(NM(10), (truthy(e_60557) ? TX(606) : ({ 0.0; undefined; }))); Value{t136714}; })}; invoke(t136711, NM(96), SITE(91632), t136712, uint32_t(3)); }); });
} }
(void)({ const Value t136718 = S37_60553; ({ const Value t136719[] = {Value((-1.3)), made(SHAPE(1616), {Value((-0.2)), TX(608), Value(1.0)}), Value(5.0)}; invoke(t136718, NM(96), SITE(91633), t136719, uint32_t(3)); }); });
return undefined;
}
// function 67087
Value w9818(const Call& c) { (void)c;   const Value K_60627 = c.fn->held_()[0]; const Value S37_60624 = c.fn->held_()[1];   
(void)({ const Value t136951 = K_60627; ({ const Value t136952[] = {made(SHAPE(415), {TX(1826), add(get(S37_60624, NM(76), SITE(91748)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(1827), Value(0.0), Value(1.0), Value(true)}), get(S37_60624, NM(74), SITE(91749)), get(get(K_60627, NM(90), SITE(91750)), NM(338), SITE(91751))}; invoke(t136951, NM(1442), SITE(91752), t136952, uint32_t(3)); }); });
(void)({ const Value t136953 = S37_60624; ({ const Value t136954[] = {Value(1.6), made(SHAPE(1616), {Value(0.2), TX(608), Value((-1.0))})}; invoke(t136953, NM(96), SITE(91753), t136954, uint32_t(2)); }); });
return undefined;
}
// sampans 68581
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value K_61231 = c[0]; Value i_61232 = c[1]; Value T4_61233 = c[2]; 
const Value t138442 = T4_61233; needObject(t138442); Value r_61234 = get(t138442, NM(97), SITE(92648)); const Value t138443 = K_61231; needObject(t138443); Value c2_61235 = get(t138443, NM(99), SITE(92649)); double end_61236 = (less(({ Value t138446; t138446 = ({ const Value t138450 = get(({ Value t138449 = get(K_61231, NM(344), SITE(92652)); element(t138449, get(({ const Value t138447 = get(K_61231, NM(90), SITE(92653)); ({ const Value t138448[] = {get(i_61232, NM(81), SITE(92654)), Value(12.0)}; invoke(t138447, NM(6), SITE(92655), t138448, uint32_t(2)); }); }), NM(348), SITE(92656))); }), NM(394), SITE(92657)); if (t138450.none()) goto L138445; get(t138450, NM(395), SITE(92658)); }); L138445: t138446; }), Value(1.0), 1) ? (num(({ const Value t138444[] = {get(K_61231, NM(90), SITE(92650)), get(i_61232, NM(81), SITE(92651))}; call(G.far2_345, undefined, t138444, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_61236 < 130.0)) {
return undefined;
}
{ double j_61237 = 0.0;
for (; (j_61237 < 4.0); (j_61237 = (j_61237 + 1.0))) {
{
const Value t138456 = listOf(({ const Value t138452[] = {({ Value t138454 = get(K_61231, NM(94), SITE(92659)); add(t138454, Value((300.0 * num(({ const Value t138453[] = {Value((4.0 + j_61237))}; call(r_61234, undefined, t138453, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t138455[] = {Value(j_61237)}; call(r_61234, undefined, t138455, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_1712, undefined, t138452, uint32_t(4)); })); Value run9_61238 = element(t138456, 0.0); Value off3_61239 = element(t138456, 1.0); Value turned3_61240 = element(t138456, 2.0); Value z_61241 = add(Value((104.0 + (((end_61236 - 104.0) * j_61237) / 3.0))), off3_61239); double m3_61242 = ({ Value t138457 = get(K_61231, NM(154), SITE(92660)); (num(t138457) / num(add(z_61241, get(K_61231, NM(249), SITE(92661))))); }); Value P14_61243 = ({ const Value t138458[] = {K_61231, ({ const Value t138459 = K_61231; ({ const Value t138460[] = {add(get(i_61232, NM(81), SITE(92662)), run9_61238), z_61241}; invoke(t138459, NM(260), SITE(92663), t138460, uint32_t(2)); }); }), ({ const Value t138461 = K_61231; ({ const Value t138462[] = {({ const Value t138463[] = {K_61231}; call(G.level_1965, undefined, t138463, uint32_t(1)); }), z_61241}; invoke(t138461, NM(261), SITE(92664), t138462, uint32_t(2)); }); }), Value(m3_61242), get(T4_61233, NM(195), SITE(92665)), ({ const Value t138464[] = {turned3_61240, Value(0.4)}; call(G.broad_1713, undefined, t138464, uint32_t(2)); })}; call(G.pen4_1916, undefined, t138458, uint32_t(6)); });
(void)({ const double t138465 = 0.9; set(c2_61235, NM(135), Value(t138465), SITE(92666)); t138465; });
bool barge_61244 = ((j_61237 == 3.0) && less(({ const Value t138466[] = {Value(9.0)}; call(r_61234, undefined, t138466, uint32_t(1)); }), Value(0.7), 0));
if (barge_61244) {
{
(void)({ const Value t138467 = P14_61243; ({ const Value t138468[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t138469 = T4_61233; ({ const Value t138470[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t138469, NM(197), SITE(92667), t138470, uint32_t(1)); }); })}; invoke(t138467, NM(456), SITE(92668), t138468, uint32_t(2)); }); });
(void)({ const Value t138471 = P14_61243; ({ const Value t138472[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t138473 = T4_61233; ({ const Value t138474[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t138473, NM(197), SITE(92669), t138474, uint32_t(1)); }); })}; invoke(t138471, NM(204), SITE(92670), t138472, uint32_t(5)); }); });
(void)({ const Value t138475 = P14_61243; ({ const Value t138476[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t138477 = T4_61233; ({ const Value t138478[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t138477, NM(197), SITE(92671), t138478, uint32_t(1)); }); })}; invoke(t138475, NM(203), SITE(92672), t138476, uint32_t(2)); }); });
(void)({ const Value t138479 = P14_61243; ({ const Value t138480[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t138481[] = {K_61231, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138481, uint32_t(3)); })}; invoke(t138479, NM(204), SITE(92673), t138480, uint32_t(5)); }); });
(void)({ const Value t138482 = P14_61243; ({ const Value t138483[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t138484 = T4_61233; ({ const Value t138485[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t138484, NM(197), SITE(92674), t138485, uint32_t(1)); }); })}; invoke(t138482, NM(207), SITE(92675), t138483, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t138486[] = {K_61231, P14_61243, Value(0.0), Value(7.0), ({ const Value t138487 = T4_61233; ({ const Value t138488[] = {({ Value t138489 = G.TEAK_1955; element(t138489, j_61237); })}; invoke(t138487, NM(197), SITE(92676), t138488, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t138486, uint32_t(5)); });
if ((m3_61242 > 1.6)) {
{
Value Q_61245 = ({ const Value t138490[] = {K_61231, ({ const Value t138491 = P14_61243; ({ const Value t138492[] = {Value((-2.4))}; invoke(t138491, NM(76), SITE(92677), t138492, uint32_t(1)); }); }), ({ const Value t138493 = P14_61243; ({ const Value t138494[] = {Value(0.6)}; invoke(t138493, NM(198), SITE(92678), t138494, uint32_t(1)); }); }), Value(m3_61242), get(T4_61233, NM(195), SITE(92679)), get(P14_61243, NM(85), SITE(92680))}; call(G.pen4_1916, undefined, t138490, uint32_t(6)); }); double w_61246 = (std::sin(({ double t138495 = (num(get(K_61231, NM(94), SITE(92681))) * 1.6); (t138495 + j_61237); })) * 0.2);
(void)({ const Value t138496 = Q_61245; ({ const Value t138497[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t138498 = T4_61233; ({ const Value t138499[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t138498, NM(197), SITE(92682), t138499, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_61242)))}; invoke(t138496, NM(205), SITE(92683), t138497, uint32_t(3)); }); });
(void)({ const Value t138500 = Q_61245; ({ const Value t138501[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_61246 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_61246 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t138502 = T4_61233; ({ const Value t138503[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t138502, NM(197), SITE(92684), t138503, uint32_t(1)); }); })}; invoke(t138500, NM(203), SITE(92685), t138501, uint32_t(2)); }); });
(void)({ const Value t138504 = Q_61245; ({ const Value t138505[] = {listed({listed({listed({Value((0.2 + (w_61246 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_61246)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_61246)), Value(1.9)}), listed({Value((1.8 - w_61246)), Value((-0.7))})})}), get(T4_61233, NM(195), SITE(92686)), Value(1.0)}; invoke(t138504, NM(205), SITE(92687), t138505, uint32_t(3)); }); });
(void)({ const Value t138506[] = {K_61231, ({ const Value t138507 = Q_61245; ({ const Value t138508[] = {Value((0.1 + (w_61246 * 0.4)))}; invoke(t138507, NM(76), SITE(92688), t138508, uint32_t(1)); }); }), ({ const Value t138509 = P14_61243; ({ const Value t138510[] = {Value(0.6)}; invoke(t138509, NM(198), SITE(92689), t138510, uint32_t(1)); }); }), Value(m3_61242), Value(1.62), Value(0.3), z_61241}; call(G.cone4_1957, undefined, t138506, uint32_t(7)); });
}
}
}
}
(void)({ const Value t138511 = P14_61243; ({ const Value t138512[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t138513 = K_61231; ({ const Value t138514[] = {({ const Value t138515 = K_61231; ({ const Value t138516[] = {get(get(K_61231, NM(190), SITE(92690)), NM(195), SITE(92691)), G.WHITE12_1906, Value((0.4 * num(get(get(K_61231, NM(190), SITE(92692)), NM(223), SITE(92693)))))}; invoke(t138515, NM(189), SITE(92694), t138516, uint32_t(3)); }); }), Value(0.35)}; invoke(t138513, NM(188), SITE(92695), t138514, uint32_t(2)); }); }), Value(0.8)}; invoke(t138511, NM(205), SITE(92696), t138512, uint32_t(3)); }); });
if (less(get(get(K_61231, NM(190), SITE(92697)), NM(179), SITE(92698)), Value(0.01), 1)) {
(void)({ const Value t138517[] = {K_61231, P14_61243, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_1953, Value(0.9), Value(2.0)}; call(G.lampRow_1966, undefined, t138517, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 70938
Value w10061(const Call& c) { (void)c;   const double u_62395 = num(c.fn->held_()[0]);  Value y_62403 = c[0]; 
double q2_62404 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_62403) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_62404) * u_62395)), Value((num(y_62403) * u_62395))}), listed({Value((q2_62404 * u_62395)), Value((num(y_62403) * u_62395))})});
}
// rift 71669
Value w10131(const Call& c) { Globals& G = *now_; (void)c;     Value X_62932 = c[0]; Value z_62933 = c[1]; Value base9_62934 = c[2]; Value k_62935 = c[3]; Value sd_62936 = c[4]; 
Value n3_62937 = ({ const Value t143342[] = {sd_62936, k_62935, X_62932, z_62933}; call(G.roll_2031, undefined, t143342, uint32_t(4)); }); double h4_62938 = ({ double t143347 = (num(base9_62934) - ({ double t143344 = G.LAKE_2035; (t143344 * num(({ const Value t143343[] = {z_62933, Value(90.0), Value(900.0)}; call(G.ease_28, undefined, t143343, uint32_t(3)); }))); })); (t143347 + (less(z_62933, Value(700.0), 0) ? ({ double t143346 = (2.6 * num(n3_62937)); (t143346 * num(({ const Value t143345[] = {z_62933, Value(45.0), Value(160.0)}; call(G.ease_28, undefined, t143345, uint32_t(3)); }))); }) : (3.0 * num(n3_62937)))); });
if (less(z_62933, Value(3400.0), 0)) {
return Value(h4_62938);
}
Value w_62939 = ({ const Value t143348[] = {sd_62936, add(k_62935, Value(300.0)), Value((num(X_62932) / ((num(z_62933) * 0.3) + 900.0)))}; call(G.noise_30, undefined, t143348, uint32_t(3)); }); Value cut3_62940 = ({ const Value t143349[] = {sd_62936, add(k_62935, Value(320.0)), Value((num(X_62932) / ((num(z_62933) * 0.06) + 260.0)))}; call(G.noise_30, undefined, t143349, uint32_t(3)); }); Value step3_62941 = ({ const Value t143350[] = {({ const Value t143351[] = {sd_62936, add(k_62935, Value(330.0)), Value((num(X_62932) / 5200.0))}; call(G.noise_30, undefined, t143351, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_28, undefined, t143350, uint32_t(3)); }); double wall4_62942 = (less(z_62933, Value(6500.0), 0) ? 0.0 : (less(z_62933, Value(12000.0), 0) ? (num(step3_62941) * ({ double t143354 = (470.0 + (60.0 * num(({ const Value t143352[] = {cut3_62940, Value((-0.1)), Value(0.2)}; call(G.ease_28, undefined, t143352, uint32_t(3)); })))); (t143354 - (210.0 * num(({ const Value t143353[] = {Value((-num(cut3_62940))), Value(0.3), Value(0.5)}; call(G.ease_28, undefined, t143353, uint32_t(3)); })))); })) : ({ double t143357 = (1120.0 - (160.0 * num(({ const Value t143355[] = {Value((-num(cut3_62940))), Value(0.25), Value(0.5)}; call(G.ease_28, undefined, t143355, uint32_t(3)); })))); (t143357 + (70.0 * num(({ const Value t143356[] = {cut3_62940, Value(0.1), Value(0.2)}; call(G.ease_28, undefined, t143356, uint32_t(3)); })))); }))); double cone5_62943 = ((less(z_62933, Value(6000.0), 1) && less(z_62933, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_62932) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t143359 = (h4_62938 + Jmax((wall4_62942 * ({ double t143358 = (0.92 + (0.16 * num(w_62939))); (t143358 + (0.06 * num(n3_62937))); })), cone5_62943)); (t143359 + (less(z_62933, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_62937))) : 0.0)); }));
}
// lot 71952
Value w10136(const Call& c) { Globals& G = *now_; (void)c;     Value raw_62986 = c[0]; Value i_62987 = c[1]; 
Value own8_62989 = f10137(i_62987, raw_62986);
if (!truthy(double(i32(num(i_62987)) & i32(1.0)))) {
return ({ const Value t143405[] = {i_62987}; call(raw_62986, undefined, t143405, uint32_t(1)); });
}
Value by2_62990 = listed({f10137(Value((num(i_62987) - 1.0)), raw_62986), f10137(add(i_62987, Value(1.0)), raw_62986)});
Value k_62991 = own8_62989;
while (truthy(({ const Value t143406 = by2_62990; ({ const Value t143407[] = {k_62991}; invoke(t143406, NM(241), SITE(95788), t143407, uint32_t(1)); }); }))) {
(void)(k_62991 = Value(Jmod(num(add(k_62991, Value(1.0))), 6.0)));
}
return (equal(k_62991, own8_62989) ? ({ const Value t143408[] = {i_62987}; call(raw_62986, undefined, t143408, uint32_t(1)); }) : Value((num(({ Value t143409 = G.LOTS2_2045; element(t143409, k_62991); })) - 0.03)));
}
// seafort 72629
Value w10192(const Call& c) { Globals& G = *now_; (void)c;     Value K_63400 = c[0]; Value i_63401 = c[1]; Value T4_63402 = c[2]; 
Value P14_63403 = ({ const Value t144756[] = {K_63400, i_63401, T4_63402}; call(G.PT2_2025, undefined, t144756, uint32_t(3)); }); Value st4_63404 = ({ const Value t144757 = T4_63402; ({ const Value t144758[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t144757, NM(197), SITE(96569), t144758, uint32_t(1)); }); }); Value dk_63405 = ({ const Value t144759 = T4_63402; ({ const Value t144760[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t144759, NM(197), SITE(96570), t144760, uint32_t(1)); }); });
(void)({ const Value t144761 = P14_63403; ({ const Value t144762[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_63404}; invoke(t144761, NM(204), SITE(96571), t144762, uint32_t(5)); }); });

(void)f10193((-26.0), Value(26.0), Value(9.0), st4_63404, P14_63403);
for (Walk t144763(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t144763.next();) { const Value t144764 = listOf(t144763.now()); Value a2_63412 = element(t144764, 0.0); Value w_63413 = element(t144764, 1.0); Value h4_63414 = element(t144764, 2.0);
{
(void)({ const Value t144765 = P14_63403; ({ const Value t144766[] = {listed({listed({Value(((num(a2_63412) - num(w_63413)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_63412) - num(w_63413))), h4_63414}), listed({add(a2_63412, w_63413), h4_63414}), listed({add(add(a2_63412, w_63413), Value(0.5)), Value((-1.4))})}), dk_63405}; invoke(t144765, NM(203), SITE(96572), t144766, uint32_t(2)); }); });
(void)({ double t144767 = (num(a2_63412) - num(w_63413)); f10193(t144767, add(a2_63412, w_63413), h4_63414, dk_63405, P14_63403); });
(void)({ const Value t144768 = P14_63403; ({ const Value t144769[] = {Value((num(a2_63412) - 0.3)), Value((num(h4_63414) * 0.6)), Value(0.6), Value(1.4), ({ const Value t144770[] = {K_63400, Value(0.5)}; call(G.shade6_2026, undefined, t144770, uint32_t(2)); })}; invoke(t144768, NM(204), SITE(96573), t144769, uint32_t(5)); }); });
}
}
(void)({ const Value t144771 = P14_63403; ({ const Value t144772[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t144773 = T4_63402; ({ const Value t144774[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t144773, NM(197), SITE(96574), t144774, uint32_t(1)); }); })}; invoke(t144771, NM(456), SITE(96575), t144772, uint32_t(2)); }); });
(void)({ const Value t144775 = P14_63403; ({ const Value t144776[] = {({ const Value t144777[] = {get(i_63401, NM(72), SITE(96576)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_1930, undefined, t144777, uint32_t(7)); }), ({ const Value t144778 = T4_63402; ({ const Value t144779[] = {listed({Value(96.0), Value(122.0), Value(66.0)})}; invoke(t144778, NM(197), SITE(96577), t144779, uint32_t(1)); }); }), Value(false)}; invoke(t144775, NM(203), SITE(96578), t144776, uint32_t(3)); }); });
if (less(get(get(K_63400, NM(190), SITE(96579)), NM(179), SITE(96580)), Value(0.01), 1)) {
(void)({ const Value t144780[] = {K_63400, P14_63403, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2023, Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t144780, uint32_t(6)); });
}
for (Walk t144781(listed({Value((-17.0)), Value(12.0)})); t144781.next();) { Value a2_63415 = t144781.now();
(void)({ Value t144784 = add(get(i_63401, NM(81), SITE(96581)), a2_63415); double t144785 = (num(get(i_63401, NM(74), SITE(96582))) - 0.3); double t144786 = double(i32(num(a2_63415)) & i32(7.0)); Value t144787 = get(T4_63402, NM(197), SITE(96583)); Value t144788 = ({ 0.0; undefined; }); f2458(K_63400, TX(1905), t144784, Value(t144785), Value(9.0), Value(t144786), t144787, t144788, ({ const Value t144782 = P14_63403; ({ const Value t144783[] = {Value(0.0)}; invoke(t144782, NM(198), SITE(96584), t144783, uint32_t(1)); }); })); });
}
return undefined;
}
// by 73036
Value w10240(const Call& c) { (void)c;     Value dry6_63705 = c[0]; Value wet6_63706 = c[1]; Value t145609 = c[2]; if (t145609.undef()) t145609 = Value(1.0); Value most_63707 = t145609; 
return Value(function(w10241, "", 1, {dry6_63705, wet6_63706, most_63707}, 2));
}
// function 74548
Value w10338(const Call& c) { (void)c;   const double x_63964 = num(c.fn->held_()[0]);  Value __63965 = c[0]; Value k_63966 = c[1]; 
return listed({listed({Value(((x_63964 - 0.5) + (num(k_63966) * 0.2))), Value(0.0)}), listed({Value(((x_63964 - 0.28) + (num(k_63966) * 0.11))), Value(0.7)})});
}
// tree2 74689
Value w10362(const Call& c) { Globals& G = *now_; (void)c;     Value K_64033 = c[0]; Value X_64034 = c[1]; Value m3_64035 = c[2]; Value i_64036 = c[3]; 
Value P14_64037 = ({ const Value t146259[] = {K_64033, ({ const Value t146260 = K_64033; ({ const Value t146261[] = {X_64034, Value(60.0)}; invoke(t146260, NM(260), SITE(97475), t146261, uint32_t(2)); }); }), add(({ const Value t146262 = K_64033; ({ const Value t146263[] = {({ const Value t146264 = get(K_64033, NM(90), SITE(97476)); ({ const Value t146265[] = {X_64034}; invoke(t146264, NM(338), SITE(97477), t146265, uint32_t(1)); }); }), Value(60.0)}; invoke(t146262, NM(261), SITE(97478), t146263, uint32_t(2)); }); }), Value(1.0)), m3_64035, ({ const Value t146266 = K_64033; ({ const Value t146267[] = {get(K_64033, NM(195), SITE(97479)), Value(0.6)}; invoke(t146266, NM(188), SITE(97480), t146267, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t146259, uint32_t(5)); }); Value mat5_64038 = ({ const Value t146268[] = {K_64033}; call(G.near6_1913, undefined, t146268, uint32_t(1)); }); double s2_64039 = double(i32(num(i_64036)) & i32(255.0)); double h4_64040 = (5.4 + (2.0 * num(({ const Value t146269[] = {i_64036, Value(3.0)}; call(G.hash_29, undefined, t146269, uint32_t(2)); })))); double sw_64041 = (0.1 * std::sin(num(add(Value((num(get(K_64033, NM(94), SITE(97481))) * 0.9)), i_64036))));
(void)({ const Value t146270 = P14_64037; ({ const Value t146271[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_64040 * 0.5))}), listed({Value((-0.1)), Value((h4_64040 * 0.8))})}), listed({listed({Value(0.15), Value((h4_64040 * 0.45))}), listed({Value(1.2), Value((h4_64040 * 0.8))})}), listed({listed({Value(0.1), Value((h4_64040 * 0.5))}), listed({Value((-1.3)), Value((h4_64040 * 0.85))})})}), ({ const Value t146272[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_64038, undefined, t146272, uint32_t(1)); }), Value((0.3 * num(m3_64035)))}; invoke(t146270, NM(205), SITE(97482), t146271, uint32_t(3)); }); });
(void)({ const Value t146273 = P14_64037; ({ const Value t146274[] = {({ const Value t146275[] = {Value(s2_64039), Value(sw_64041), Value(h4_64040), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_1930, undefined, t146275, uint32_t(7)); }), ({ const Value t146276[] = {listed({Value(84.0), Value(118.0), Value(62.0)})}; call(mat5_64038, undefined, t146276, uint32_t(1)); })}; invoke(t146273, NM(203), SITE(97483), t146274, uint32_t(2)); }); });
bool red_64042 = less(({ const Value t146277[] = {i_64036, Value(5.0)}; call(G.hash_29, undefined, t146277, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t146278[] = {P14_64037, Value((s2_64039 + 3.0)), Value((sw_64041 - 0.2)), Value((h4_64040 + 0.3)), Value(2.5), Value(1.0), ({ const Value t146279[] = {(red_64042 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(102.0), Value(138.0), Value(70.0)}))}; call(mat5_64038, undefined, t146279, uint32_t(1)); }), ({ const Value t146280[] = {(red_64042 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(94.0), Value(130.0), Value(66.0)}))}; call(mat5_64038, undefined, t146280, uint32_t(1)); })}; call(G.bloom_1929, undefined, t146278, uint32_t(8)); });
return undefined;
}
// function 74827
Value w10378(const Call& c) { (void)c;     Value e_64128 = c[0]; 
return Value(less(get(e_64128, NM(179), SITE(97619)), Value(0.5), 0));
}
// rocket2 76502
Value f10487(double y_64626, Value al_64627, Value c2_64606, Value P14_64612, Value T4_64605) { 
(void)({ const Value t147559 = c2_64606; invoke(t147559, NM(54), SITE(98202), nullptr, uint32_t(0)); });
(void)({ const Value t147560 = al_64627; set(c2_64606, NM(151), t147560, SITE(98203)); t147560; });
(void)({ const Value t147561 = P14_64612; ({ const Value t147562[] = {listed({listed({Value((-2.2)), Value(y_64626)}), listed({Value((-2.2)), Value((y_64626 + 26.0))}), listed({Value(0.0), Value((y_64626 + 32.0))}), listed({Value(2.2), Value((y_64626 + 26.0))}), listed({Value(2.2), Value(y_64626)})}), ({ const Value t147563 = T4_64605; ({ const Value t147564[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t147563, NM(197), SITE(98204), t147564, uint32_t(1)); }); })}; invoke(t147561, NM(203), SITE(98205), t147562, uint32_t(2)); }); });
(void)({ const Value t147565 = P14_64612; ({ const Value t147566[] = {listed({listed({Value((-4.0)), Value(y_64626)}), listed({Value((-4.0)), Value((y_64626 + 15.0))}), listed({Value((-3.1)), Value((y_64626 + 17.0))}), listed({Value((-2.2)), Value((y_64626 + 15.0))}), listed({Value((-2.2)), Value(y_64626)})}), ({ const Value t147567 = T4_64605; ({ const Value t147568[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t147567, NM(197), SITE(98206), t147568, uint32_t(1)); }); })}; invoke(t147565, NM(203), SITE(98207), t147566, uint32_t(2)); }); });
(void)({ const Value t147569 = P14_64612; ({ const Value t147570[] = {listed({listed({Value(4.0), Value(y_64626)}), listed({Value(4.0), Value((y_64626 + 15.0))}), listed({Value(3.1), Value((y_64626 + 17.0))}), listed({Value(2.2), Value((y_64626 + 15.0))}), listed({Value(2.2), Value(y_64626)})}), ({ const Value t147571 = T4_64605; ({ const Value t147572[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t147571, NM(197), SITE(98208), t147572, uint32_t(1)); }); })}; invoke(t147569, NM(203), SITE(98209), t147570, uint32_t(2)); }); });
(void)({ const Value t147573 = c2_64606; invoke(t147573, NM(61), SITE(98210), nullptr, uint32_t(0)); });
return undefined;
}
// gullflock 77269
Value w10549(const Call& c) { Globals& G = *now_; (void)c;     Value K_65126 = c[0]; Value q2_65127 = c[1]; Value T4_65128 = c[2]; 
double n3_65129 = (9.0 + double(i32((num(({ const Value t149307 = T4_65128; ({ const Value t149308[] = {Value(1.0)}; invoke(t149307, NM(97), SITE(99212), t149308, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_65130 = ((((std::fabs(({ Value t149309 = get(K_65126, NM(81), SITE(99213)); (num(t149309) - num(get(q2_65127, NM(81), SITE(99214)))); })) < 26.0) && less(get(K_65126, NM(141), SITE(99215)), Value(14.0), 1)) && less(get(q2_65127, NM(74), SITE(99216)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_65130; undefined; });
{ double j_65131 = 0.0;
for (; (j_65131 < n3_65129); (j_65131 = (j_65131 + 1.0))) {
{
Value X_65132 = ({ Value t149316 = ({ Value t149313 = get(q2_65127, NM(81), SITE(99217)); add(t149313, Value(((num(({ const Value t149311 = T4_65128; ({ const Value t149312[] = {Value((3.0 + j_65131))}; invoke(t149311, NM(97), SITE(99218), t149312, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t149316, Value(((std::sin(({ double t149315 = (num(get(K_65126, NM(94), SITE(99220))) * 0.5); (t149315 + (j_65131 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t149314 = (num(get(K_65126, NM(94), SITE(99219))) * 3.0); (t149314 + j_65131); }))) : 0.0))); }); double z_65133 = ({ Value t149319 = get(q2_65127, NM(74), SITE(99221)); (num(t149319) - (4.0 * num(({ const Value t149317 = T4_65128; ({ const Value t149318[] = {Value((30.0 + j_65131))}; invoke(t149317, NM(97), SITE(99222), t149318, uint32_t(1)); }); })))); }); const Value t149321 = listOf(({ const Value t149320[] = {K_65126, X_65132, Value(z_65133)}; call(G.foot4_1958, undefined, t149320, uint32_t(3)); })); Value x_65134 = element(t149321, 0.0); Value y_65135 = element(t149321, 1.0); Value m3_65136 = element(t149321, 2.0); Value P14_65137 = ({ const Value t149322[] = {K_65126, x_65134, y_65135, m3_65136, get(T4_65128, NM(196), SITE(99223)), Value((less(({ const Value t149323 = T4_65128; ({ const Value t149324[] = {Value((50.0 + j_65131))}; invoke(t149323, NM(97), SITE(99224), t149324, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t149322, uint32_t(6)); });
(void)({ const Value t149325 = P14_65137; ({ const Value t149326[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t149327 = T4_65128; ({ const Value t149328[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t149327, NM(134), SITE(99225), t149328, uint32_t(1)); }); }), Value(less(m3_65136, Value(7.0), 1))}; invoke(t149325, NM(456), SITE(99226), t149326, uint32_t(3)); }); });
(void)({ const Value t149329 = P14_65137; ({ const Value t149330[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t149331 = T4_65128; ({ const Value t149332[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t149331, NM(134), SITE(99227), t149332, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_65136))))}; invoke(t149329, NM(205), SITE(99228), t149330, uint32_t(3)); }); });
}
} }
return undefined;
}
// dolphins 77287
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value K_65143 = c[0]; Value q2_65144 = c[1]; Value T4_65145 = c[2]; 
{ double j_65146 = 0.0;
for (; (j_65146 < 4.0); (j_65146 = (j_65146 + 1.0))) {
{
Value t0_65147 = ({ Value t149363 = ({ double t149362 = (num(get(K_65143, NM(94), SITE(99241))) * 0.3); add(Value(t149362), ({ const Value t149360 = T4_65145; ({ const Value t149361[] = {Value(j_65146)}; invoke(t149360, NM(97), SITE(99242), t149361, uint32_t(1)); }); })); }); add(t149363, Value((j_65146 * 0.11))); }); double t_65148 = Jmod(num(t0_65147), 1.0); Value X_65149 = ({ Value t149366 = ({ Value t149365 = get(q2_65144, NM(81), SITE(99243)); add(t149365, element(({ const Value t149364[] = {Value((std::floor(num(t0_65147)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2186, undefined, t149364, uint32_t(3)); }), 0.0)); }); add(t149366, Value((j_65146 * 4.0))); }); Value z_65150 = ({ Value t149367 = get(q2_65144, NM(74), SITE(99244)); add(t149367, Value((j_65146 * 3.0))); }); double m3_65151 = ({ Value t149368 = get(K_65143, NM(154), SITE(99245)); (num(t149368) / num(add(z_65150, get(K_65143, NM(249), SITE(99246))))); }); double u_65152 = (t_65148 / 0.34);
if ((u_65152 > 1.0)) {
{
continue;
}
}
double h4_65153 = ((std::sin((M_PI * u_65152)) * 1.5) - 0.4); double a2_65154 = (std::cos((M_PI * u_65152)) * 0.7); const Value t149369 = K_65143; needObject(t149369); Value c2_65155 = get(t149369, NM(99), SITE(99247));
Value x_65156 = ({ const Value t149370 = K_65143; ({ const Value t149371[] = {add(X_65149, Value((u_65152 * 4.0))), z_65150}; invoke(t149370, NM(260), SITE(99248), t149371, uint32_t(2)); }); }); Value y02_65157 = ({ const Value t149372 = K_65143; ({ const Value t149373[] = {Value(0.0), z_65150}; invoke(t149372, NM(261), SITE(99249), t149373, uint32_t(2)); }); });
(void)({ const Value t149374 = c2_65155; invoke(t149374, NM(54), SITE(99250), nullptr, uint32_t(0)); });
(void)({ const Value t149375 = c2_65155; invoke(t149375, NM(132), SITE(99251), nullptr, uint32_t(0)); });
(void)({ const Value t149376 = c2_65155; ({ const Value t149377[] = {Value((num(x_65156) - (5.0 * m3_65151))), Value((num(y02_65157) - (5.0 * m3_65151))), Value((10.0 * m3_65151)), Value((5.0 * m3_65151))}; invoke(t149376, NM(227), SITE(99252), t149377, uint32_t(4)); }); });
(void)({ const Value t149378 = c2_65155; invoke(t149378, NM(254), SITE(99253), nullptr, uint32_t(0)); });
(void)({ const Value t149379 = c2_65155; ({ const Value t149380[] = {x_65156, Value((num(y02_65157) - (h4_65153 * m3_65151)))}; invoke(t149379, NM(153), SITE(99254), t149380, uint32_t(2)); }); });
(void)({ const Value t149381 = c2_65155; ({ const Value t149382[] = {Value((-a2_65154))}; invoke(t149381, NM(526), SITE(99255), t149382, uint32_t(1)); }); });
Value P14_65158 = ({ const Value t149383[] = {K_65143, Value(0.0), Value(0.0), Value((m3_65151 * 1.15)), get(T4_65145, NM(196), SITE(99256))}; call(G.pen4_1916, undefined, t149383, uint32_t(5)); });
(void)({ const double t149384 = 0.8; set(c2_65155, NM(135), Value(t149384), SITE(99257)); t149384; });
(void)({ const Value t149385 = P14_65158; ({ const Value t149386[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t149387 = T4_65145; ({ const Value t149388[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t149387, NM(134), SITE(99258), t149388, uint32_t(1)); }); })}; invoke(t149385, NM(456), SITE(99259), t149386, uint32_t(2)); }); });
(void)({ const Value t149389 = c2_65155; invoke(t149389, NM(61), SITE(99260), nullptr, uint32_t(0)); });
(void)({ Value t149393 = get(K_65143, NM(99), SITE(99264)); ({ const Value t149392 = ({ const Value t149390 = K_65143; ({ const Value t149391[] = {G.WHITE15_2142, Value(((0.5 * num(get(get(K_65143, NM(190), SITE(99261)), NM(223), SITE(99262)))) * (1.0 - (std::fabs((u_65152 - 0.5)) * 1.4))))}; invoke(t149390, NM(188), SITE(99263), t149391, uint32_t(2)); }); }); set(t149393, NM(49), t149392, SITE(99265)); t149392; }); });
(void)({ const Value t149394 = get(K_65143, NM(99), SITE(99266)); ({ const Value t149395[] = {Value((num(x_65156) - (1.2 * m3_65151))), Value((num(y02_65157) - 1.0)), Value((2.4 * m3_65151)), Value(1.4)}; invoke(t149394, NM(235), SITE(99267), t149395, uint32_t(4)); }); });
}
} }
return undefined;
}
// jogger 77369
Value w10560(const Call& c) { Globals& G = *now_; (void)c;     Value K_65223 = c[0]; Value q2_65224 = c[1]; Value T4_65225 = c[2]; 
const Value t149537 = listOf(({ const Value t149533[] = {({ Value t149536 = get(K_65223, NM(94), SITE(99371)); add(t149536, Value((num(({ const Value t149534 = T4_65225; ({ const Value t149535[] = {Value(2.0)}; invoke(t149534, NM(97), SITE(99372), t149535, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2186, undefined, t149533, uint32_t(3)); })); Value at11_65226 = element(t149537, 0.0); Value dir_65227 = element(t149537, 1.0);
(void)({ const Value t149538[] = {K_65223, add(get(q2_65224, NM(81), SITE(99373)), at11_65226), get(q2_65224, NM(74), SITE(99374)), get(q2_65224, NM(78), SITE(99375)), made(SHAPE(1666), {Value(0.0), Value(1.0), ({ Value t149539 = listed({TX(7520), TX(7521), TX(7522)}); element(t149539, Jmod(double(u32(num(get(q2_65224, NM(78), SITE(99376)))) >> (u32(0.0) & 31)), 3.0)); }), TX(7517), TX(1954), dir_65227, Value((num(get(K_65223, NM(94), SITE(99377))) * 9.5)), Value(1.0)})}; call(G.swim_2160, undefined, t149538, uint32_t(5)); });
return undefined;
}
// r 79143
Value f10686(double n3_65996, Value T4_65983, Box* e_65987) { 
return ({ const Value t151768 = T4_65983; ({ const Value t151769[] = {Value(((num(e_65987->v) * 17.0) + n3_65996))}; invoke(t151768, NM(97), SITE(100726), t151769, uint32_t(1)); }); });
}
// species 81305
Value w10887(const Call& c) { (void)c;     Value r_67004 = c[0]; 
return (less(r_67004, Value(0.4), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : (less(r_67004, Value(0.66), 0) ? listed({TX(7627), Value(3.0), Value(5.5)}) : (less(r_67004, Value(0.86), 0) ? listed({TX(1905), Value(7.0), Value(11.0)}) : listed({TX(1907), Value(7.0), Value(11.0)}))));
}
// may 83292
Value w11107(const Call& c) { (void)c;   const Value h4_67973 = c.fn->held_()[0]; const Value w_67972 = c.fn->held_()[1];  Value X_67981 = c[0]; Value z_67982 = c[1]; 
return Value((f2872(h4_67973, X_67981, z_67982, get(w_67972, NM(72), SITE(103450))) - 10.0));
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
// panelAt 85626
Value w11197(const Call& c) { Globals& G = *now_; (void)c;     Value q2_68260 = c[0]; Value i_68261 = c[1]; Value j_68262 = c[2]; 
Value u_68263 = ({ const Value t157244[] = {q2_68260, i_68261}; call(G.role_2492, undefined, t157244, uint32_t(2)); }); Value l_68264 = element(G.ORDER_2502, u_68263); double n3_68265 = Jround(({ double t157247 = ({ Value t157246 = ({ Value t157245 = get(q2_68260, NM(1547), SITE(103806)); element(t157245, add(i_68261, Value(1.0))); }); (num(t157246) - num(element(get(q2_68260, NM(1547), SITE(103807)), i_68261))); }); (t157247 / G.P12_2488); })); bool back4_68266 = less(get(q2_68260, NM(77), SITE(103808)), Value(0.0), 0);
Value k_68267 = element(l_68264, ({ Value t157248 = (back4_68266 ? Value(((n3_68265 - 1.0) - num(j_68262))) : j_68262); Jmod(num(t157248), num(lengthOf(l_68264, SITE(103809)))); }));
if ((equal(k_68267, TX(148)) && !equal(get(q2_68260, NM(9), SITE(103810)), TX(1394)))) {
(void)(k_68267 = (truthy(Jmod(num(j_68262), 2.0)) ? TX(2043) : TX(2045)));
}
return k_68267;
}
// FAKE 86048
Value w11207(const Call& c) { (void)c;     Value c2_68303 = c[0]; Value w_68304 = c[1]; Value t157318 = c[2]; if (t157318.undef()) t157318 = Value(3.0); Value time_68305 = t157318; Value t157319 = c[3]; if (t157319.undef()) t157319 = Value(20.0); Value S37_68306 = t157319; Value t157320 = c[4]; if (t157320.undef()) t157320 = Value(0.0); Value X_68307 = t157320; Value t157321 = c[5]; if (t157321.undef()) t157321 = Value(1.0); Value z_68308 = t157321; 
return made(SHAPE(1727), {c2_68303, Value((num(S37_68306) * num(z_68308))), Value(0.0), Value(0.0), time_68305, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w11208, "PX", 1, {X_68307, S37_68306}, 2)), Value(function(w11209, "PY", 1, {S37_68306}, 2)), made(SHAPE(70), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w11210, "F", 1, {}, 2)), Value(function(w11211, "css", 1, {}, 2)), Value(function(w11212, "mixc", 3, {}, 2)), ({ const Value t157322 = w_68304; truthy(t157322) ? t157322 : made(SHAPE(1721), {Value(function(w11213, "height", 0, {}, 2))}); }), made(SHAPE(1722), {Value(function(w11214, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// H5 86772
double f11265(Value u_68675) { 
return (5.1 + (0.7 * num(u_68675)));
}
Value w11265(const Call& c) { (void)c;  return Value(f11265(c[0])); }
// function 88056
Value w11369(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_69250 = c.fn->held_()[0];  Value X_69251 = c[0]; Value z_69252 = c[1]; Value base9_69253 = c[2]; Value k_69254 = c[3]; Value sd_69255 = c[4]; Value w_69256 = c[5]; 
Value h4_69257 = ({ const Value t159904[] = {X_69251, z_69252, base9_69253, k_69254, sd_69255}; call(f3_69250, undefined, t159904, uint32_t(5)); });
if (!truthy(w_69256)) {
return h4_69257;
}
Value q2_69258 = (less(z_69252, Value(2400.0), 0) ? ({ const Value t159905[] = {w_69256, X_69251, ((equal(k_69254, Value(706.0)) || equal(k_69254, Value(711.0))) ? Value((63.7 - num(z_69252))) : z_69252)}; call(G.levelled_2351, undefined, t159905, uint32_t(3)); }) : Value(0.0));
if (less(q2_69258, Value(0.0), 1)) {
(void)(h4_69257 = ({ const Value t159906[] = {h4_69257, Value((num(base9_69253) - 0.35)), q2_69258}; call(G.mix_26, undefined, t159906, uint32_t(3)); }));
}
Value m3_69259 = ({ const Value t159907[] = {w_69256, X_69251}; call(G.massifAt_2352, undefined, t159907, uint32_t(2)); });
if (less(m3_69259, Value(0.0), 1)) {
{
Value t_69260 = ({ const Value t159908[] = {w_69256, X_69251}; call(G.underAt_2339, undefined, t159908, uint32_t(2)); }); double d_69261 = (truthy(t_69260) ? ({ double t159909 = (num(X_69251) - num(get(t_69260, NM(81), SITE(105384)))); Jmin(t159909, (num(get(t_69260, NM(82), SITE(105385))) - num(X_69251))); }) : ((-1400.0) * (1.0 - num(m3_69259)))); double u_69262 = ((d_69261 + ({ double t159911 = (num(z_69252) - 34.0); (t159911 * (0.7 + (0.5 * num(({ const Value t159910[] = {sd_69255, Value(1810.0), add(Value((num(X_69251) / 700.0)), z_69252)}; call(G.noise_30, undefined, t159910, uint32_t(3)); }))))); })) - 14.0);
if ((u_69262 > 0.0)) {
(void)(h4_69257 = Value(({ Value t159917 = h4_69257; Jmax(num(t159917), num(add(base9_69253, Value(({ double t159916 = (num(({ const Value t159912[] = {m3_69259, Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t159912, uint32_t(3)); })) * Jmin((u_69262 * 0.82), (240.0 + (Jmin(num(z_69252), 1800.0) * 0.42)))); (t159916 * ({ double t159915 = (0.8 + (0.3 * num(({ const Value t159913[] = {sd_69255, add(k_69254, Value(1820.0)), Value((num(X_69251) / ((num(z_69252) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t159913, uint32_t(3)); })))); (t159915 + (0.08 * num(({ const Value t159914[] = {sd_69255, add(k_69254, Value(1821.0)), Value((num(X_69251) / ((num(z_69252) * 0.05) + 14.0)))}; call(G.noise_30, undefined, t159914, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_69257;
}
// cicada 88327
Value w11397(const Call& c) { (void)c;     Value d_69309 = c[0]; 
return Value((less(d_69309, Value(194.0), 1) && less(d_69309, Value(250.0), 0)));
}
// meadow 88335
Value w11401(const Call& c) { (void)c;     Value t159969 = c[0]; if (t159969.undef()) t159969 = listed({Value(92.0), Value(124.0), Value(58.0)}); Value g_69318 = t159969; Value t159970 = c[1]; if (t159970.undef()) t159970 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_69319 = t159970; 
return Value(function(w11402, "", 1, {g_69318, w_69319}, 2));
}
// roof2 88443
Value w11416(const Call& c) { Globals& G = *now_; (void)c;     Value K_69415 = c[0]; Value P14_69416 = c[1]; Value x_69417 = c[2]; Value w_69418 = c[3]; Value y_69419 = c[4]; Value h4_69420 = c[5]; Value col_69421 = c[6]; Value t160165 = c[7]; if (t160165.undef()) t160165 = Value(object()); Value o_69422 = t160165; 
const Value t160166 = K_69415; needObject(t160166); Value c2_69423 = get(t160166, NM(99), SITE(105520)); Value kind3_69424 = ({ const Value t160167 = get(o_69422, NM(9), SITE(105521)); truthy(t160167) ? t160167 : TX(2149); }); Value e_69425 = ({ const Value t160168 = get(o_69422, NM(892), SITE(105522)); !t160168.none() ? t160168 : Value(1.4); }); Value W6_69426 = add(Value((num(w_69418) / 2.0)), e_69425); Value up6_69427 = ({ const Value t160169 = get(o_69422, NM(603), SITE(105523)); !t160169.none() ? t160169 : Value((0.05 * num(W6_69426))); }); Value R3_69428 = (equal(kind3_69424, TX(140)) ? ({ double t160171 = (num(w_69418) / 2.0); add(Value(t160171), ({ const Value t160170 = get(o_69422, NM(1109), SITE(105524)); !t160170.none() ? t160170 : Value(0.5); })); }) : Value((equal(kind3_69424, TX(145)) ? Jmax(0.6, ({ double t160172 = (num(w_69418) / 2.0); (t160172 - (num(h4_69420) * 1.05)); })) : Jmax(1.0, (num(w_69418) * 0.36))))); double k_69429 = (equal(kind3_69424, TX(140)) ? 1.0 : 0.46); Value t_69430 = ({ const Value t160173 = get(o_69422, NM(968), SITE(105525)); !t160173.none() ? t160173 : Value(Jmax(0.16, (num(h4_69420) * 0.07))); }); Value l_69431 = Value(array()); double n3_69432 = 7.0;
if (equal(kind3_69424, TX(140))) {
{
(void)({ const Value t160174 = l_69431; ({ const Value t160175[] = {listed({Value((num(x_69417) - num(R3_69428))), y_69419}), listed({Value(((num(x_69417) - num(R3_69428)) + 0.12)), add(y_69419, h4_69420)})}; invoke(t160174, NM(5), SITE(105526), t160175, uint32_t(2)); }); });
(void)({ const Value t160176 = l_69431; ({ const Value t160177[] = {listed({Value((num(add(x_69417, R3_69428)) - 0.12)), add(y_69419, h4_69420)}), listed({add(x_69417, R3_69428), y_69419})}; invoke(t160176, NM(5), SITE(105527), t160177, uint32_t(2)); }); });
(void)({ const Value t160178 = P14_69416; ({ const Value t160179[] = {l_69431, col_69421}; invoke(t160178, NM(203), SITE(105528), t160179, uint32_t(2)); }); });
}
} else {
{
{ double i_69436 = 0.0;
for (; (i_69436 <= n3_69432); (i_69436 = (i_69436 + 1.0))) {
{
double u_69437 = (i_69436 / n3_69432); double v_69438 = (((u_69437 * u_69437) * 0.4) + (u_69437 * 0.6));
(void)({ const Value t160181 = l_69431; ({ const Value t160182[] = {listed({Value((num(x_69417) - num(({ const Value t160183[] = {W6_69426, Value((num(R3_69428) * 1.04)), Value(u_69437)}; call(G.mix_26, undefined, t160183, uint32_t(3)); })))), ({ Value t160184 = add(y_69419, Value((num(up6_69427) * Jpow((1.0 - u_69437), 3.0)))); add(t160184, Value(((num(h4_69420) * k_69429) * v_69438))); })})}; invoke(t160181, NM(5), SITE(105529), t160182, uint32_t(1)); }); });
}
} }
if (equal(kind3_69424, TX(2149))) {
(void)({ const Value t160185 = l_69431; ({ const Value t160186[] = {listed({Value((num(x_69417) - num(R3_69428))), add(add(y_69419, Value((num(h4_69420) * k_69429))), Value(0.02))}), listed({Value((num(x_69417) - (num(R3_69428) * 0.985))), add(y_69419, h4_69420)})}; invoke(t160185, NM(5), SITE(105530), t160186, uint32_t(2)); }); });
} else {
(void)({ const Value t160187 = l_69431; ({ const Value t160188[] = {listed({Value((num(x_69417) - (num(R3_69428) * 0.96))), add(y_69419, h4_69420)})}; invoke(t160187, NM(5), SITE(105531), t160188, uint32_t(1)); }); });
}
Value m3_69435 = lengthOf(l_69431, SITE(105532));
{ double i_69439 = (num(m3_69435) - 1.0);
for (; (i_69439 >= 0.0); (i_69439 = (i_69439 - 1.0))) {
(void)({ const Value t160190 = l_69431; ({ const Value t160191[] = {listed({Value(({ double t160192 = (2.0 * num(x_69417)); (t160192 - num(element(element(l_69431, i_69439), 0.0))); })), element(element(l_69431, i_69439), 1.0)})}; invoke(t160190, NM(5), SITE(105533), t160191, uint32_t(1)); }); });
} }
{ double i_69440 = n3_69432;
for (; (i_69440 >= (-n3_69432)); (i_69440 = (i_69440 - 1.0))) {
{
double u_69441 = (i_69440 / n3_69432);
(void)({ const Value t160194 = l_69431; ({ const Value t160195[] = {listed({add(x_69417, Value((u_69441 * num(W6_69426)))), add(y_69419, Value((num(up6_69427) * Jpow(std::fabs(u_69441), 4.0))))})}; invoke(t160194, NM(5), SITE(105534), t160195, uint32_t(1)); }); });
}
} }
(void)({ const Value t160196 = P14_69416; ({ const Value t160197[] = {l_69431, col_69421}; invoke(t160196, NM(203), SITE(105535), t160197, uint32_t(2)); }); });
}
}
if ((less(get(P14_69416, NM(191), SITE(105536)), Value(2.4), 1) && !truthy(get(o_69422, NM(73), SITE(105537))))) {
{
Value g_69442 = Value(array()); double s2_69443 = ({ Value t160199 = ({ const Value t160198 = get(o_69422, NM(143), SITE(105538)); truthy(t160198) ? t160198 : Value(0.46); }); Jmax(num(t160199), (3.0 / num(get(P14_69416, NM(191), SITE(105539))))); }); Value a2_69444 = (equal(kind3_69424, TX(140)) ? R3_69428 : W6_69426);
{ double q3_69445 = ((-num(a2_69444)) + s2_69443);
for (; less(Value(q3_69445), a2_69444, 0); (void)(q3_69445 = (q3_69445 + s2_69443))) {
{
double u_69446 = (q3_69445 / num(a2_69444)); Value top2_69447 = (less(Value(std::fabs(q3_69445)), R3_69428, 0) ? h4_69420 : Value(({ double t160203 = (num(h4_69420) * k_69429); (t160203 * Jpow(num(({ const Value t160201[] = {Value(({ double t160202 = (num(a2_69444) - std::fabs(q3_69445)); (t160202 / (num(a2_69444) - num(R3_69428))); }))}; call(G.clamp_25, undefined, t160201, uint32_t(1)); })), 1.25)); })));
if (less(top2_69447, Value((num(h4_69420) * 0.12)), 1)) {
(void)({ const Value t160204 = g_69442; ({ const Value t160205[] = {listed({listed({add(x_69417, Value(q3_69445)), add(add(y_69419, Value((num(up6_69427) * Jpow(std::fabs(u_69446), 4.0)))), t_69430)}), listed({add(x_69417, Value(({ double t160207 = q3_69445; (t160207 * num((equal(kind3_69424, TX(140)) ? Value(1.0) : ({ const Value t160206[] = {Value(1.0), Value((num(R3_69428) / num(a2_69444))), Value((num(top2_69447) / num(h4_69420)))}; call(G.mix_26, undefined, t160206, uint32_t(3)); })))); }))), Value(({ Value t160208 = add(y_69419, top2_69447); (num(t160208) - (0.05 * num(h4_69420))); }))})})}; invoke(t160204, NM(5), SITE(105540), t160205, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t160209 = P14_69416; ({ const Value t160210[] = {g_69442, ({ const Value t160211[] = {K_69415, Value(0.13)}; call(G.shade7_2647, undefined, t160211, uint32_t(2)); }), Value(0.7)}; invoke(t160209, NM(205), SITE(105541), t160210, uint32_t(3)); }); });
}
}
if (truthy(get(o_69422, NM(1502), SITE(105542)))) {
{
(void)({ const Value t160212 = P14_69416; ({ const Value t160213[] = {({ const Value t160214 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t160215[] = {Value(function(w11417, "", 1, {x_69417, W6_69426, R3_69428, y_69419, h4_69420}, 2))}; invoke(t160214, NM(41), SITE(105543), t160215, uint32_t(1)); }); }), ({ const Value t160216[] = {K_69415, Value(0.08)}; call(G.shade7_2647, undefined, t160216, uint32_t(2)); }), Value(0.8)}; invoke(t160212, NM(205), SITE(105544), t160213, uint32_t(3)); }); });
}
}
(void)({ const Value t160217 = P14_69416; ({ const Value t160218[] = {listed({listed({Value((num(x_69417) - num((equal(kind3_69424, TX(140)) ? R3_69428 : W6_69426)))), add(y_69419, (equal(kind3_69424, TX(140)) ? Value(0.0) : up6_69427))}), listed({Value((num(x_69417) - (num(W6_69426) * 0.5))), y_69419, x_69417, y_69419}), listed({add(x_69417, Value((num(W6_69426) * 0.5))), y_69419, add(x_69417, (equal(kind3_69424, TX(140)) ? R3_69428 : W6_69426)), add(y_69419, (equal(kind3_69424, TX(140)) ? Value(0.0) : up6_69427))}), listed({add(x_69417, Value((num((equal(kind3_69424, TX(140)) ? R3_69428 : W6_69426)) * 0.98))), Value(({ double t160219 = (num(y_69419) - num(t_69430)); (t160219 + (equal(kind3_69424, TX(140)) ? 0.0 : (num(up6_69427) * 0.8))); }))}), listed({add(x_69417, Value((num(W6_69426) * 0.5))), Value((num(y_69419) - num(t_69430))), x_69417, Value((num(y_69419) - num(t_69430)))}), listed({Value((num(x_69417) - (num(W6_69426) * 0.5))), Value((num(y_69419) - num(t_69430))), Value((num(x_69417) - (num((equal(kind3_69424, TX(140)) ? R3_69428 : W6_69426)) * 0.98))), Value(({ double t160220 = (num(y_69419) - num(t_69430)); (t160220 + (equal(kind3_69424, TX(140)) ? 0.0 : (num(up6_69427) * 0.8))); }))})}), ({ const Value t160221 = K_69415; ({ const Value t160222[] = {({ const Value t160223 = K_69415; ({ const Value t160224[] = {({ const Value t160225 = get(K_69415, NM(190), SITE(105545)); ({ const Value t160226[] = {({ const Value t160227 = get(o_69422, NM(1108), SITE(105546)); truthy(t160227) ? t160227 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t160225, NM(229), SITE(105547), t160226, uint32_t(1)); }); }), G.BLACK19_2622, Value(0.25)}; invoke(t160223, NM(189), SITE(105548), t160224, uint32_t(3)); }); })}; invoke(t160221, NM(188), SITE(105549), t160222, uint32_t(1)); }); }), Value(false)}; invoke(t160217, NM(456), SITE(105550), t160218, uint32_t(3)); }); });
Value rr2_69433 = (equal(kind3_69424, TX(140)) ? Value((num(R3_69428) - 0.1)) : R3_69428); Value q2_69434 = ({ const Value t160228 = get(o_69422, NM(1036), SITE(105551)); truthy(t160228) ? t160228 : col_69421; });
(void)({ const Value t160229 = P14_69416; ({ const Value t160230[] = {Value((num(x_69417) - num(rr2_69433))), Value((num(add(y_69419, h4_69420)) - 0.02)), Value((num(rr2_69433) * 2.0)), Value(Jmax(0.16, (num(h4_69420) * 0.085))), q2_69434}; invoke(t160229, NM(204), SITE(105552), t160230, uint32_t(5)); }); });
if ((!equal(get(o_69422, NM(478), SITE(105553)), Value(false)) && less(get(P14_69416, NM(191), SITE(105554)), Value(2.0), 1))) {
for (Walk t160231(listed({Value((-1.0)), Value(1.0)})); t160231.next();) { Value d_69449 = t160231.now();
(void)({ const Value t160232 = P14_69416; ({ const Value t160233[] = {listed({listed({add(x_69417, Value((num(d_69449) * num(rr2_69433)))), Value((num(add(y_69419, h4_69420)) - 0.05))}), listed({add(x_69417, Value((num(d_69449) * num(add(rr2_69433, Value(0.1)))))), ({ Value t160234 = add(y_69419, h4_69420); add(t160234, Value((num(h4_69420) * 0.2))); })}), listed({add(x_69417, Value((num(d_69449) * (num(rr2_69433) - 0.16)))), ({ Value t160235 = add(y_69419, h4_69420); add(t160235, Value((num(h4_69420) * 0.085))); })})}), q2_69434}; invoke(t160232, NM(203), SITE(105555), t160233, uint32_t(2)); }); });
}
}
return undefined;
}
// chaRow 88618
Value w11440(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69599 = c[0]; 
Value l_69600 = listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.4)), Value(0.1)})});
{ double i_69601 = 0.0;
for (; (i_69601 <= 22.0); (i_69601 = (i_69601 + 1.0))) {
{
double a2_69602 = (M_PI * (1.1 - ((1.2 * i_69601) / 22.0))); double k_69603 = ({ double t160484 = (truthy(double(i32(i_69601) & i32(1.0))) ? 1.05 : 0.94); (t160484 + (0.06 * num(({ const Value t160483[] = {s2_69599, Value(i_69601)}; call(G.hash_29, undefined, t160483, uint32_t(2)); })))); }); double q2_69604 = std::cos(a2_69602); double v_69605 = std::sin(a2_69602);
(void)({ const Value t160485 = l_69600; ({ const Value t160486[] = {listed({Value((((Jsign(q2_69604) * Jpow(std::fabs(q2_69604), 0.8)) * 0.62) * k_69603)), Value((0.4 + (((v_69605 > 0.0) ? (0.46 * Jpow(v_69605, 0.7)) : (0.3 * v_69605)) * k_69603)))})}; invoke(t160485, NM(5), SITE(105647), t160486, uint32_t(1)); }); });
}
} }
(void)({ const Value t160487 = l_69600; ({ const Value t160488[] = {listed({Value(0.4), Value(0.1)}), listed({Value(0.34), Value(0.0)})}; invoke(t160487, NM(5), SITE(105648), t160488, uint32_t(2)); }); });
return l_69600;
}
// function 92273
Value w11620(const Call& c) { Globals& G = *now_; (void)c;   const Value x_70796 = c.fn->held_()[0]; const double w_70795 = num(c.fn->held_()[1]); const Value seed2_70791 = c.fn->held_()[2]; Box* e_70794 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_70790 = c.fn->held_()[4]; const double h4_70797 = num(c.fn->held_()[5]);  const Value t163370 = listOf(c[0]); Value p_70798 = element(t163370, 0.0); Value q2_70799 = element(t163370, 1.0); Value j_70800 = c[1]; 
return listed({add(x_70796, Value(({ double t163372 = (num(p_70798) * w_70795); (t163372 * (0.9 + (0.2 * num(({ const Value t163371[] = {seed2_70791, e_70794->v, j_70800}; call(G.hash_29, undefined, t163371, uint32_t(3)); }))))); }))), add(y_70790, Value((num(q2_70799) * h4_70797)))});
}
// function 93016
Value w11699(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71278 = c.fn->held_()[0]; const Value q2_71279 = c.fn->held_()[1]; const Value T4_71280 = c.fn->held_()[2];  Value X_71282 = c[0]; Value j_71283 = c[1]; Value dir_71284 = c[2]; Value u_71285 = c[3]; 
(void)({ Value t164650 = get(q2_71279, NM(74), SITE(107841)); Value t164651 = add(Value((num(get(q2_71279, NM(78), SITE(107842))) * 3.0)), j_71283); f3476(K_71278, X_71282, t164650, t164651, made(SHAPE(1772), {Value(1.0), Value(double(i32(num(j_71283)) & i32(1.0))), dir_71284, add(Value((num(({ const Value t164649[] = {u_71285}; call(G.step2_2787, undefined, t164649, uint32_t(1)); })) * 1.2)), j_71283)})); });
Value P14_71286 = ({ const Value t164652[] = {K_71278, ({ const Value t164653 = K_71278; ({ const Value t164654[] = {X_71282, get(q2_71279, NM(74), SITE(107843))}; invoke(t164653, NM(260), SITE(107844), t164654, uint32_t(2)); }); }), ({ const Value t164655 = K_71278; ({ const Value t164656[] = {({ const Value t164657 = get(K_71278, NM(90), SITE(107845)); ({ const Value t164658[] = {X_71282}; invoke(t164657, NM(338), SITE(107846), t164658, uint32_t(1)); }); }), get(q2_71279, NM(74), SITE(107847))}; invoke(t164655, NM(261), SITE(107848), t164656, uint32_t(2)); }); }), get(T4_71280, NM(191), SITE(107849)), get(T4_71280, NM(196), SITE(107850)), dir_71284}; call(G.pen5_2630, undefined, t164652, uint32_t(6)); });
if (less(get(get(K_71278, NM(91), SITE(107851)), NM(70), SITE(107852)), Value(12.0), 0)) {
(void)({ const Value t164659 = P14_71286; ({ const Value t164660[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t164662 = ({ const Value t164661[] = {K_71278}; call(G.near6_1913, undefined, t164661, uint32_t(1)); }); ({ const Value t164663[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t164662, undefined, t164663, uint32_t(1)); }); }), Value(false)}; invoke(t164659, NM(203), SITE(107853), t164660, uint32_t(3)); }); });
}
if (!truthy(j_71283)) {
{
(void)({ const Value t164664 = P14_71286; ({ const Value t164665[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t164667 = ({ const Value t164666[] = {K_71278}; call(G.near6_1913, undefined, t164666, uint32_t(1)); }); ({ const Value t164668[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t164667, undefined, t164668, uint32_t(1)); }); })}; invoke(t164664, NM(204), SITE(107854), t164665, uint32_t(5)); }); });
}
}
return undefined;
}
// surfers 93273
Value w11725(const Call& c) { Globals& G = *now_; (void)c;     Value K_71456 = c[0]; Value q2_71457 = c[1]; Value T4_71458 = c[2]; 
(void)({ const Value t165243[] = {K_71456, get(q2_71457, NM(81), SITE(108215)), get(q2_71457, NM(74), SITE(108216)), get(q2_71457, NM(78), SITE(108217)), Value(40.0), Value(1.1), Value(object()), Value(function(w11726, "", 3, {K_71456, q2_71457, T4_71458}, 2))}; call(G.goes_2747, undefined, t165243, uint32_t(8)); });
return undefined;
}
// room 93678
Value w11765(const Call& c) { (void)c;      
return made(SHAPE(1633), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(624)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// mat5 93725
Value f11773(Value q2_71745, Value K_71733, Value T4_71736) { 
return ({ const Value t166056 = K_71733; ({ const Value t166057[] = {({ const Value t166058 = T4_71736; ({ const Value t166059[] = {q2_71745}; invoke(t166058, NM(601), SITE(108632), t166059, uint32_t(1)); }); })}; invoke(t166056, NM(188), SITE(108633), t166057, uint32_t(1)); }); });
}
// function 93966
Value w11794(const Call& c) { (void)c;   const Value a2_71790 = c.fn->held_()[0]; const Value b_71791 = c.fn->held_()[1]; const Value f3_71792 = c.fn->held_()[2];  Value e_71793 = c[0]; 
Value d_71794 = ({ const Value t166100 = ({ const Value t166099 = get(e_71793, NM(223), SITE(108668)); !t166099.none() ? t166099 : get(e_71793, NM(301), SITE(108669)); }); !t166100.none() ? t166100 : Value(0.0); });
return ({ const bool t166102 = (less(a2_71790, b_71791, 2) ? (less(d_71794, a2_71790, 3) && less(d_71794, b_71791, 2)) : (less(d_71794, a2_71790, 3) || less(d_71794, b_71791, 2))); !t166102 ? Value(t166102) : ({ const Value t166101[] = {e_71793}; call(f3_71792, undefined, t166101, uint32_t(1)); }); });
}
// function 94035
Value w11812(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71894 = c.fn->held_()[0]; const Value X_71890 = c.fn->held_()[1];  Value q2_71901 = c[0]; 
return ({ const Value t166208[] = {({ const Value t166209[] = {sd_71894, Value(610.0), Value((num(add(X_71890, q2_71901)) / 1300.0))}; call(G.noise_30, undefined, t166209, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_28, undefined, t166208, uint32_t(3)); });
}
// function 95321
Value w11882(const Call& c) { (void)c; Value self = c.self;    Value n3_72140 = c[0]; Value s2_72141 = c[1]; 
Value Z5_72142 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_72143 = ({ Value t166683 = add(n3_72140, TX(183)); add(t166683, Value(Jround((num(s2_72141) / 100.0)))); });
if (({ Value t166684 = get(self, NM(2880), SITE(109082)); !equal(t166684, Value(Jround((num(s2_72141) / 100.0)))); })) {
{
(void)({ const double t166685 = Jround((num(s2_72141) / 100.0)); set(self, NM(2880), Value(t166685), SITE(109083)); t166685; });
(void)({ const Value t166686 = Value(object()); set(self, NM(2881), t166686, SITE(109084)); t166686; });
(void)({ const Value t166687 = self; ({ const Value t166688[] = {get(self, NM(351), SITE(109085)), Value(600.0), Value(300.0), made(SHAPE(1788), {s2_72141, Value(3.0), Value(1.0)}), Value(function(w11883, "", 1, {Z5_72142, self}, 2))}; invoke(t166687, NM(2540), SITE(109086), t166688, uint32_t(5)); }); });
}
}
(void)({ id_72143; undefined; });
return element(get(self, NM(2881), SITE(109087)), n3_72140);
}
// function 95590
Value w11898(const Call& c) { (void)c;   const Value top2_72182 = c.fn->held_()[0]; const double most_72187 = num(c.fn->held_()[1]); const Value G14_72181 = c.fn->held_()[2];  Value q2_72201 = c[0]; Value i_72202 = c[1]; 
return Value(({ Value t166805 = element(top2_72182, i_72202); Jmin(num(t166805), Jmax(num(q2_72201), (f11897(i_72202, G14_72181) + most_72187))); }));
}
// function 95611
Value w11905(const Call& c) { (void)c;   const Value z_72222 = c.fn->held_()[0];  Value i_72223 = c[0]; 
return Value((equal(get(i_72223, NM(140), SITE(109198)), TX(167)) ? less(z_72222, Value((num(get(i_72223, NM(74), SITE(109196))) - 120.0)), 1) : (std::fabs((num(get(i_72223, NM(74), SITE(109197))) - num(z_72222))) < 42.0)));
}
// function 96253
Value w11956(const Call& c) { (void)c;     const Value t167239 = listOf(c[0]); Value a2_72562 = element(t167239, 0.0); Value b_72563 = element(t167239, 1.0); Value c2_72564 = element(t167239, 2.0); Value d_72565 = element(t167239, 3.0); 
return listed({a2_72562, b_72563, c2_72564, d_72565, b_72563});
}
// asia 96257
Value w11959(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72568 = c[0]; 
return ({ Arr* t167241 = array(3); spread(t167241, (equal(get(R3_72568, NM(351), SITE(109471)), TX(1838)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t167241, (truthy(get(R3_72568, NM(1530), SITE(109472))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t167241, (truthy(get(R3_72568, NM(1531), SITE(109473))) ? G.FARS_2941 : Value(array()))); Value{t167241}; });
}
// function 96343
Value w11973(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72606 = c[0]; Value p_72607 = c[1]; 
{ double i_72608 = 0.0;
for (; (i_72608 < 9.0); (i_72608 = (i_72608 + 1.0))) {
{
double x_72609 = ((num(({ const Value t167342[] = {p_72607, Value(i_72608), Value(21.0)}; call(G.hash_29, undefined, t167342, uint32_t(3)); })) - 0.5) * 1.1); double y_72610 = (0.45 + (0.5 * num(({ const Value t167343[] = {p_72607, Value(i_72608), Value(22.0)}; call(G.hash_29, undefined, t167343, uint32_t(3)); })))); double r_72611 = (0.035 + (0.03 * num(({ const Value t167344[] = {p_72607, Value(i_72608), Value(23.0)}; call(G.hash_29, undefined, t167344, uint32_t(3)); }))));
(void)({ const Value t167345 = c2_72606; invoke(t167345, NM(132), SITE(109544), nullptr, uint32_t(0)); });
(void)({ const Value t167346 = c2_72606; ({ const Value t167347[] = {Value(x_72609), Value(y_72610), Value((r_72611 * 1.15)), Value((r_72611 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t167346, NM(133), SITE(109545), t167347, uint32_t(7)); }); });
(void)({ const Value t167348 = (truthy(Jmod(i_72608, 2.0)) ? TX(1341) : TX(7953)); set(c2_72606, NM(49), t167348, SITE(109546)); t167348; });
(void)({ const Value t167349 = c2_72606; invoke(t167349, NM(134), SITE(109547), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 96744
Value w12052(const Call& c) { (void)c;   const Value fine_72964 = c.fn->held_()[0];  Value f3_72984 = c[0]; 
return f12042(f3_72984, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_72964);
}
// function 96790
Value w12075(const Call& c) { (void)c;   const Value lats_73038 = c.fn->held_()[0]; const Value R3_73047 = c.fn->held_()[1]; const Value l_73036 = c.fn->held_()[2]; const Value h4_73020 = c.fn->held_()[3]; const Value side7_73046 = c.fn->held_()[4]; const Value base9_73034 = c.fn->held_()[5];  Value s2_73051 = c[0]; Value i_73052 = c[1]; 
return ({ const Value t168242 = lats_73038; ({ const Value t168243[] = {Value(function(w12076, "", 2, {R3_73047, i_73052, lats_73038, l_73036, h4_73020, s2_73051, side7_73046, base9_73034}, 2))}; invoke(t168242, NM(41), SITE(110129), t168243, uint32_t(1)); }); });
}
// d 98102
double f12290(Value q2_74173, Value b_74169, Value a2_74168, Value keep4_74170) { 
return (({ double t169663 = ({ double t169659 = ({ Value t169657 = element(b_74169, 0.0); (num(t169657) - num(element(a2_74168, 0.0))); }); (t169659 * ({ Value t169658 = element(q2_74173, 1.0); (num(t169658) - num(element(a2_74168, 1.0))); })); }); (t169663 - ({ double t169662 = ({ Value t169660 = element(b_74169, 1.0); (num(t169660) - num(element(a2_74168, 1.0))); }); (t169662 * ({ Value t169661 = element(q2_74173, 0.0); (num(t169661) - num(element(a2_74168, 0.0))); })); })); }) * num(keep4_74170));
}
// near9 99627
Value w12363(const Call& c) { (void)c;     Value w_74407 = c[0]; Value X_74408 = c[1]; 
return Value((less(X_74408, Value((num(get(get(w_74407, NM(63), SITE(111514)), NM(81), SITE(111515))) - 420.0)), 1) && less(X_74408, add(({ Value t170198 = get(get(w_74407, NM(63), SITE(111516)), NM(81), SITE(111517)); add(t170198, get(get(w_74407, NM(63), SITE(111518)), NM(82), SITE(111519))); }), Value(500.0)), 0)));
}
// function 100235
Value w12408(const Call& c) { (void)c;     Value i_74636 = c[0]; 
return Value((equal(get(i_74636, NM(9), SITE(112080)), TX(17)) || (equal(get(i_74636, NM(9), SITE(112081)), TX(18)) && ({ Value t170838 = get(i_74636, NM(72), SITE(112082)); !equal(t170838, ({ 0.0; undefined; })); }))));
}
// constructor 101352
Value w12587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_75669 = c[0]; 
(void)({ const Value t172802 = ask2_75669; set(self, NM(492), t172802, SITE(114141)); t172802; });
(void)({ const Value t172803 = listed({null, null}); set(self, NM(107), t172803, SITE(114142)); t172803; });
(void)({ const double t172804 = 1.0; set(self, NM(93), Value(t172804), SITE(114143)); t172804; });
(void)({ const double t172805 = 0.0; set(self, NM(1143), Value(t172805), SITE(114144)); t172805; });
(void)({ const double t172806 = 0.0; set(self, NM(86), Value(t172806), SITE(114145)); t172806; });
(void)({ const double t172807 = 14.0; set(self, NM(454), Value(t172807), SITE(114146)); t172807; });
(void)({ const bool t172808 = true; set(self, NM(1313), Value(t172808), SITE(114147)); t172808; });
return self;
}
// function 101564
Value w12603(const Call& c) { (void)c;     Value p2_75760 = c[0]; Value q3_75761 = c[1]; 
return Value(({ Value t173171 = get(p2_75760, NM(86), SITE(114518)); (num(t173171) - num(get(q3_75761, NM(86), SITE(114519)))); }));
}
// css 101627
Value w12614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75799 = c[0]; Value t173212 = c[1]; if (t173212.undef()) t173212 = Value(1.0); Value a2_75800 = t173212; 
Value v_75801 = (equal(Value(kindOf(q2_75799)), TX(86)) ? element(get(self, NM(107), SITE(114550)), q2_75799) : q2_75799);
if (!truthy(v_75801)) {
throw Thrown{({ const Value t173213[] = {add(TX(7998), q2_75799)}; call(global(NM(1457), SITE(114551)), undefined, t173213, uint32_t(1)); })};
}
return glue({TX(73), ({ const Value t173214 = v_75801; ({ const Value t173215[] = {Value(function(w12615, "", 1, {}, 2))}; invoke(t173214, NM(41), SITE(114552), t173215, uint32_t(1)); }); }), TX(25), a2_75800, TX(74)});
}
// c2 102721
Value f12660(Value a2_75986, Value b_75987, double t_75988) { Globals& G = *now_; 
return ({ const Value t173476[] = {({ const Value t173477[] = {a2_75986, b_75987, Value(t_75988)}; call(G.I_3160, undefined, t173477, uint32_t(3)); })}; call(G.N4_3159, undefined, t173476, uint32_t(1)); });
}
// function 102746
Value w12665(const Call& c) { (void)c;     const Value t173548 = listOf(c[0]); Value x_76007 = element(t173548, 0.0); Value y_76008 = element(t173548, 1.0); 
return listed({Value((-num(x_76007))), y_76008});
}
// lid 103178
Value w12693(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76084 = c[0]; 
(void)({ const Value t173800 = P14_76084; ({ const Value t173801[] = {({ const Value t173802[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t173802, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.4), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t173800, NM(192), SITE(114767), t173801, uint32_t(4)); }); });
return undefined;
}
// nose 103190
Value w12695(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76086 = c[0]; 
(void)({ Value t173820 = ({ const Value t173819[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_3161, undefined, t173819, uint32_t(4)); }); f4036(P14_76086, t173820, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173821 = P14_76086; ({ const Value t173822[] = {({ const Value t173823[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov_3163, undefined, t173823, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t173821, NM(1709), SITE(114773), t173822, uint32_t(4)); }); });
(void)({ const Value t173824 = P14_76086; ({ const Value t173825[] = {TX(1711), ({ const Value t173826[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_3161, undefined, t173826, uint32_t(4)); })}; invoke(t173824, NM(217), SITE(114774), t173825, uint32_t(2)); }); });
Value d_76087 = ({ const Value t173827[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan_3164, undefined, t173827, uint32_t(7)); });
(void)({ const Value t173828[] = {P14_76086, d_76087, Value(55.0), Value(67.0)}; call(G.hole2_3187, undefined, t173828, uint32_t(4)); });
{ double x_76088 = 4.0;
for (; (x_76088 < 38.0); (void)(x_76088 = (x_76088 + 5.0))) {
(void)({ const Value t173830 = P14_76086; ({ const Value t173831[] = {glue({TX(2295), Value(x_76088), TX(8035), Value((x_76088 + 1.2)), TX(8036)}), Value(0.7), TX(2336), Value(0.6)}; invoke(t173830, NM(1709), SITE(114775), t173831, uint32_t(4)); }); });
} }
(void)({ const Value t173832 = P14_76086; ({ const Value t173833[] = {d_76087, Value(1.1), TX(2336), Value(0.85)}; invoke(t173832, NM(156), SITE(114776), t173833, uint32_t(4)); }); });
(void)({ const Value t173834[] = {P14_76086, ({ const Value t173835[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_3164, undefined, t173835, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3187, undefined, t173834, uint32_t(4)); });
(void)({ const Value t173836 = P14_76086; ({ const Value t173837[] = {({ const Value t173838[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov_3163, undefined, t173838, uint32_t(4)); }), TX(1408)}; invoke(t173836, NM(169), SITE(114777), t173837, uint32_t(2)); }); });
(void)f4048(P14_76086, 70.0, 32.0, 3.4);
return undefined;
}
// back 105493
Value w12867(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76481 = c[0]; 
(void)({ const Value t176210 = P14_76481; ({ const Value t176211[] = {TX(8180), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t176210, NM(154), SITE(115448), t176211, uint32_t(2)); }); });
for (Walk t176212(listed({Value(40.0), Value(84.0)})); t176212.next();) { Value x_76484 = t176212.now();
(void)({ const Value t176213 = P14_76481; ({ const Value t176214[] = {glue({TX(2295), x_76484, TX(8181), Value((num(x_76484) - 4.0)), TX(8182), add(x_76484, Value(5.0)), TX(8183), x_76484, TX(8184)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t176213, NM(1709), SITE(115449), t176214, uint32_t(4)); }); });
}
double y02_76482 = 98.0; double y12_76483 = 254.0;
{ double i_76485 = 0.0;
for (; (i_76485 < 6.0); (i_76485 = (i_76485 + 1.0))) {
{
Value y_76486 = ({ const Value t176216[] = {Value(y02_76482), Value(y12_76483), Value((i_76485 / 6.0))}; call(G.I_3160, undefined, t176216, uint32_t(3)); }); Value d_76487 = ({ const Value t176217[] = {Value((-114.0)), add(y_76486, Value(1.5)), Value(114.0), add(y_76486, Value(24.0)), Value(1.0)}; call(G.bx_3162, undefined, t176217, uint32_t(5)); });
(void)({ const Value t176218 = P14_76481; ({ const Value t176219[] = {d_76487, (truthy(Jmod(i_76485, 2.0)) ? TX(1430) : TX(1339))}; invoke(t176218, NM(154), SITE(115450), t176219, uint32_t(2)); }); });
(void)({ const Value t176220 = P14_76481; ({ const Value t176221[] = {d_76487, y_76486, add(y_76486, Value(24.0)), listed({listed({Value(0.0), TX(1408), Value(0.32)}), listed({Value(0.3), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t176220, NM(192), SITE(115451), t176221, uint32_t(4)); }); });
}
} }
for (Walk t176222(listed({Value(0.0), Value(78.0), Value(114.0)})); t176222.next();) { Value x_76488 = t176222.now();
(void)({ const Value t176223 = P14_76481; ({ const Value t176224[] = {({ const Value t176225[] = {Value((num(x_76488) - (truthy(x_76488) ? 4.0 : 0.0))), Value(y02_76482), add(x_76488, Value(4.0)), Value(y12_76483), Value(1.0)}; call(G.bx_3162, undefined, t176225, uint32_t(5)); }), TX(2349)}; invoke(t176223, NM(169), SITE(115452), t176224, uint32_t(2)); }); });
}
for (Walk t176226(listed({Value(40.0)})); t176226.next();) { Value x_76489 = t176226.now();
{
(void)({ const Value t176227 = P14_76481; ({ const Value t176228[] = {({ const Value t176229[] = {x_76489, Value(176.0), Value(16.0)}; call(G.ov_3163, undefined, t176229, uint32_t(3)); }), TX(2349)}; invoke(t176227, NM(169), SITE(115453), t176228, uint32_t(2)); }); });
(void)({ const Value t176230 = P14_76481; ({ const Value t176231[] = {({ const Value t176232[] = {x_76489, Value(176.0), Value(10.0)}; call(G.ov_3163, undefined, t176232, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t176230, NM(169), SITE(115454), t176231, uint32_t(2)); }); });
(void)({ const Value t176233 = P14_76481; ({ const Value t176234[] = {({ const Value t176235[] = {x_76489, Value(176.0), Value(4.0)}; call(G.ov_3163, undefined, t176235, uint32_t(3)); }), TX(2349)}; invoke(t176233, NM(169), SITE(115455), t176234, uint32_t(2)); }); });
}
}
(void)f4073(P14_76481, 96.0, made(SHAPE(1873), {Value(116.0), TX(16)}));
{ double x_76490 = 12.0;
for (; (x_76490 < 110.0); (void)(x_76490 = (x_76490 + 24.0))) {
(void)({ const Value t176237 = P14_76481; ({ const Value t176238[] = {({ const Value t176239[] = {Value(x_76490), Value(91.0), Value(2.6)}; call(G.ov_3163, undefined, t176239, uint32_t(3)); }), ((Jmod(x_76490, 48.0) == 12.0) ? TX(1410) : TX(22))}; invoke(t176237, NM(169), SITE(115456), t176238, uint32_t(2)); }); });
} }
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
// rear 106560
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76718 = c[0]; 
(void)({ const Value t177495 = P14_76718; ({ const Value t177496[] = {TX(8257), Value(2.4), TX(2304), Value(1.0)}; invoke(t177495, NM(156), SITE(115868), t177496, uint32_t(4)); }); });
(void)({ const Value t177497[] = {P14_76718, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim_3262, undefined, t177497, uint32_t(4)); });
(void)({ const Value t177498 = P14_76718; ({ const Value t177499[] = {TX(8258), Value(1.8), TX(2349), Value(1.0)}; invoke(t177498, NM(1709), SITE(115869), t177499, uint32_t(4)); }); });
(void)({ const Value t177500 = P14_76718; ({ const Value t177501[] = {({ const Value t177502[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx_3162, undefined, t177502, uint32_t(5)); }), TX(2317)}; invoke(t177500, NM(169), SITE(115870), t177501, uint32_t(2)); }); });
Value sk_76719 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t177503 = P14_76718; ({ const Value t177504[] = {({ const Value t177505[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx_3162, undefined, t177505, uint32_t(5)); }), TX(2304)}; invoke(t177503, NM(154), SITE(115871), t177504, uint32_t(2)); }); });
(void)({ const Value t177506 = P14_76718; ({ const Value t177507[] = {({ const Value t177508[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx_3162, undefined, t177508, uint32_t(5)); }), TX(2304)}; invoke(t177506, NM(154), SITE(115872), t177507, uint32_t(2)); }); });
(void)({ const Value t177509 = P14_76718; ({ const Value t177510[] = {TX(8259), Value(10.4), sk_76719, Value(1.0)}; invoke(t177509, NM(156), SITE(115873), t177510, uint32_t(4)); }); });
(void)({ const Value t177511 = P14_76718; ({ const Value t177512[] = {TX(8260), Value(10.4), sk_76719, Value(1.0)}; invoke(t177511, NM(156), SITE(115874), t177512, uint32_t(4)); }); });
(void)({ const Value t177513 = P14_76718; ({ const Value t177514[] = {TX(8261), Value(3.0), TX(1408), Value(0.16)}; invoke(t177513, NM(156), SITE(115875), t177514, uint32_t(4)); }); });
(void)({ const Value t177515 = P14_76718; ({ const Value t177516[] = {TX(8262), Value(3.0), TX(1408), Value(0.16)}; invoke(t177515, NM(156), SITE(115876), t177516, uint32_t(4)); }); });
(void)({ const Value t177517 = P14_76718; ({ const Value t177518[] = {({ const Value t177519[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx_3162, undefined, t177519, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t177517, NM(154), SITE(115877), t177518, uint32_t(2)); }); });
(void)({ const Value t177520 = P14_76718; ({ const Value t177521[] = {({ const Value t177522[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3162, undefined, t177522, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t177520, NM(154), SITE(115878), t177521, uint32_t(2)); }); });
Value h4_76720 = ({ const Value t177523[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_3161, undefined, t177523, uint32_t(4)); });
(void)({ const Value t177524 = P14_76718; ({ const Value t177525[] = {h4_76720, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t177524, NM(154), SITE(115879), t177525, uint32_t(2)); }); });
(void)({ const Value t177526 = P14_76718; ({ const Value t177527[] = {TX(8263), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t177526, NM(1709), SITE(115880), t177527, uint32_t(4)); }); });
(void)({ const Value t177528 = P14_76718; ({ const Value t177529[] = {({ const Value t177530[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx_3162, undefined, t177530, uint32_t(5)); }), TX(2304)}; invoke(t177528, NM(154), SITE(115881), t177529, uint32_t(2)); }); });
(void)({ const Value t177531[] = {P14_76718, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(1430), Value(7.6), sk_76719}; call(G.arm_3267, undefined, t177531, uint32_t(7)); });
(void)({ const Value t177532[] = {P14_76718, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(1430)}; call(G.trunk2_3268, undefined, t177532, uint32_t(6)); });
(void)({ const Value t177533 = P14_76718; ({ const Value t177534[] = {({ const Value t177535[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx_3162, undefined, t177535, uint32_t(5)); }), TX(1408), Value(0.16)}; invoke(t177533, NM(154), SITE(115882), t177534, uint32_t(3)); }); });
(void)({ const Value t177536 = P14_76718; ({ const Value t177537[] = {TX(8264), Value(0.6), TX(1408), Value(0.4)}; invoke(t177536, NM(156), SITE(115883), t177537, uint32_t(4)); }); });
(void)({ const Value t177538 = P14_76718; ({ const Value t177539[] = {TX(1405), ({ const Value t177540[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx_3162, undefined, t177540, uint32_t(5)); })}; invoke(t177538, NM(217), SITE(115884), t177539, uint32_t(2)); }); });
(void)({ const Value t177541 = P14_76718; ({ const Value t177542[] = {({ const Value t177543[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx_3162, undefined, t177543, uint32_t(5)); }), sk_76719}; invoke(t177541, NM(154), SITE(115885), t177542, uint32_t(2)); }); });
(void)f4083(P14_76718, 157.0, 0.0);
return undefined;
}
// front 106586
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76721 = c[0]; 
Value sk_76722 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t177544 = P14_76721; ({ const Value t177545[] = {TX(8265), Value(10.4), sk_76722, Value(1.0)}; invoke(t177544, NM(156), SITE(115886), t177545, uint32_t(4)); }); });
(void)({ const Value t177546 = P14_76721; ({ const Value t177547[] = {TX(8266), Value(10.4), sk_76722, Value(1.0)}; invoke(t177546, NM(156), SITE(115887), t177547, uint32_t(4)); }); });
(void)({ const Value t177548 = P14_76721; ({ const Value t177549[] = {({ const Value t177550[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx_3162, undefined, t177550, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t177548, NM(154), SITE(115888), t177549, uint32_t(2)); }); });
(void)({ const Value t177551 = P14_76721; ({ const Value t177552[] = {({ const Value t177553[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3162, undefined, t177553, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t177551, NM(154), SITE(115889), t177552, uint32_t(2)); }); });
(void)({ const Value t177554 = P14_76721; ({ const Value t177555[] = {TX(8267), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t177554, NM(156), SITE(115890), t177555, uint32_t(4)); }); });
(void)({ const Value t177556 = P14_76721; ({ const Value t177557[] = {TX(8268), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t177556, NM(156), SITE(115891), t177557, uint32_t(4)); }); });
(void)({ const Value t177558[] = {P14_76721, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(1430)}; call(G.trunk2_3268, undefined, t177558, uint32_t(6)); });
(void)({ const Value t177559 = P14_76721; ({ const Value t177560[] = {TX(8269), Value(0.6), TX(1408), Value(0.6)}; invoke(t177559, NM(156), SITE(115892), t177560, uint32_t(4)); }); });
(void)({ const Value t177561[] = {P14_76721, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim_3262, undefined, t177561, uint32_t(4)); });
(void)({ const Value t177562 = P14_76721; ({ const Value t177563[] = {TX(8270), Value(2.2), TX(2349), Value(1.0)}; invoke(t177562, NM(1709), SITE(115893), t177563, uint32_t(4)); }); });
(void)({ const Value t177564 = P14_76721; ({ const Value t177565[] = {TX(8271), Value(3.6), TX(2349), Value(1.0)}; invoke(t177564, NM(156), SITE(115894), t177565, uint32_t(4)); }); });
(void)({ const Value t177566 = P14_76721; ({ const Value t177567[] = {TX(8257), Value(2.8), TX(2304), Value(1.0)}; invoke(t177566, NM(156), SITE(115895), t177567, uint32_t(4)); }); });
(void)({ const Value t177568[] = {P14_76721, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(1430), Value(7.6), sk_76722}; call(G.arm_3267, undefined, t177568, uint32_t(7)); });
(void)({ const Value t177569 = P14_76721; ({ const Value t177570[] = {TX(8272), Value(2.4), TX(2304), Value(1.0)}; invoke(t177569, NM(1709), SITE(115896), t177570, uint32_t(4)); }); });
(void)({ const Value t177571 = P14_76721; ({ const Value t177572[] = {({ const Value t177573[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov_3163, undefined, t177573, uint32_t(3)); }), TX(1408)}; invoke(t177571, NM(154), SITE(115897), t177572, uint32_t(2)); }); });
(void)({ const Value t177574 = P14_76721; ({ const Value t177575[] = {({ const Value t177576[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov_3163, undefined, t177576, uint32_t(3)); }), TX(1591)}; invoke(t177574, NM(154), SITE(115898), t177575, uint32_t(2)); }); });
if (truthy(get(get(P14_76721, NM(80), SITE(115899)), NM(180), SITE(115900)))) {
(void)({ const Value t177577 = P14_76721; ({ const Value t177578[] = {({ const Value t177579[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov_3163, undefined, t177579, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t177577, NM(154), SITE(115901), t177578, uint32_t(2)); }); });
}
(void)({ const Value t177580 = P14_76721; ({ const Value t177581[] = {({ const Value t177582[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx_3162, undefined, t177582, uint32_t(5)); }), sk_76722}; invoke(t177580, NM(154), SITE(115902), t177581, uint32_t(2)); }); });
(void)({ const Value t177583 = P14_76721; ({ const Value t177584[] = {({ const Value t177585[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov_3163, undefined, t177585, uint32_t(4)); }), sk_76722}; invoke(t177583, NM(154), SITE(115903), t177584, uint32_t(2)); }); });
(void)({ const Value t177586 = P14_76721; ({ const Value t177587[] = {({ const Value t177588[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx_3162, undefined, t177588, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t177586, NM(154), SITE(115904), t177587, uint32_t(2)); }); });
(void)f4083(P14_76721, 157.0, 1.0);
return undefined;
}
// rear 107087
Value w12981(const Call& c) { (void)c;     Value P14_76804 = c[0]; 
(void)f4088(P14_76804, 0.0);
return undefined;
}
// function 107522
Value w13020(const Call& c) { (void)c;   const Value P14_76894 = c.fn->held_()[0];   
return f4074(P14_76894, 138.0, 150.0, 80.0);
}
// rear 109380
Value w13105(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77339 = c[0]; 
Value B8_77340 = ({ const Value t182203[] = {G.S82_3305, TX(9044)}; call(G.hull4_3293, undefined, t182203, uint32_t(2)); });
(void)({ const Value t182204 = P14_77339; ({ const Value t182205[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t182204, NM(513), SITE(117460), t182205, uint32_t(3)); }); });
(void)({ const Value t182206 = P14_77339; ({ const Value t182207[] = {({ const Value t182208[] = {TX(9045)}; call(G.m_3292, undefined, t182208, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t182206, NM(154), SITE(117461), t182207, uint32_t(2)); }); });
(void)({ const Value t182209 = P14_77339; ({ const Value t182210[] = {({ const Value t182211[] = {TX(9045)}; call(G.m_3292, undefined, t182211, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t182209, NM(192), SITE(117462), t182210, uint32_t(4)); }); });
(void)({ const Value t182212 = P14_77339; ({ const Value t182213[] = {B8_77340}; invoke(t182212, NM(154), SITE(117463), t182213, uint32_t(1)); }); });
(void)({ const Value t182214[] = {P14_77339, B8_77340, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round10_3296, undefined, t182214, uint32_t(6)); });
(void)({ const Value t182215 = P14_77339; ({ const Value t182216[] = {({ const Value t182217[] = {TX(9046)}; call(G.m_3292, undefined, t182217, uint32_t(1)); }), TX(1408)}; invoke(t182215, NM(154), SITE(117464), t182216, uint32_t(2)); }); });
(void)({ const Value t182218 = P14_77339; ({ const Value t182219[] = {({ const Value t182220[] = {TX(9047)}; call(G.m_3292, undefined, t182220, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t182218, NM(192), SITE(117465), t182219, uint32_t(4)); }); });
(void)({ const Value t182221 = P14_77339; ({ const Value t182222[] = {({ const Value t182223[] = {TX(9048)}; call(G.s_3291, undefined, t182223, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(1400), Value(0.28)}), listed({Value(0.6), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182221, NM(1710), SITE(117466), t182222, uint32_t(4)); }); });
Value G14_77341 = ({ const Value t182224[] = {TX(9049)}; call(G.s_3291, undefined, t182224, uint32_t(1)); });
(void)({ const Value t182225 = P14_77339; ({ const Value t182226[] = {G14_77341, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t182225, NM(169), SITE(117467), t182226, uint32_t(2)); }); });
(void)({ const Value t182227 = P14_77339; ({ const Value t182228[] = {G14_77341, Value(0.35), TX(1408), Value(0.7)}; invoke(t182227, NM(1709), SITE(117468), t182228, uint32_t(4)); }); });
(void)({ const Value t182229 = P14_77339; ({ const Value t182230[] = {({ const Value t182231[] = {TX(9050)}; call(G.s_3291, undefined, t182231, uint32_t(1)); }), TX(1408)}; invoke(t182229, NM(169), SITE(117469), t182230, uint32_t(2)); }); });
{ double y_77345 = 45.0;
for (; (y_77345 < 82.0); (void)(y_77345 = (y_77345 + 1.7))) {
(void)({ const Value t182233 = P14_77339; ({ const Value t182234[] = {glue({TX(9051), Value(y_77345), TX(2296), Value((88.0 + ((y_77345 - 45.0) * 0.1))), TX(25), Value(y_77345)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t182233, NM(1709), SITE(117470), t182234, uint32_t(4)); }); });
} }
for (Walk t182235(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t182235.next();) { const Value t182236 = listOf(t182235.now()); Value x_77346 = element(t182236, 0.0); Value y_77347 = element(t182236, 1.0);
(void)({ const Value t182237 = P14_77339; ({ const Value t182238[] = {({ const Value t182239[] = {x_77346, y_77347, Value(0.55)}; call(G.ring3_3294, undefined, t182239, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t182237, NM(169), SITE(117471), t182238, uint32_t(3)); }); });
}
(void)({ const Value t182240 = P14_77339; ({ const Value t182241[] = {({ const Value t182242[] = {TX(9052)}; call(G.m_3292, undefined, t182242, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.22)})})}; invoke(t182240, NM(192), SITE(117472), t182241, uint32_t(4)); }); });
(void)({ const Value t182243 = P14_77339; ({ const Value t182244[] = {TX(9053), Value(0.45), TX(2299), Value(0.7)}; invoke(t182243, NM(1709), SITE(117473), t182244, uint32_t(4)); }); });
(void)({ const Value t182245 = P14_77339; ({ const Value t182246[] = {TX(9054), Value(0.3), TX(2299), Value(0.4)}; invoke(t182245, NM(1709), SITE(117474), t182246, uint32_t(4)); }); });
(void)({ const Value t182247 = P14_77339; ({ const Value t182248[] = {({ const Value t182249[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box4_3295, undefined, t182249, uint32_t(5)); }), TX(1408)}; invoke(t182247, NM(169), SITE(117475), t182248, uint32_t(2)); }); });
(void)({ const Value t182250 = P14_77339; ({ const Value t182251[] = {({ const Value t182252[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box4_3295, undefined, t182252, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t182250, NM(1709), SITE(117476), t182251, uint32_t(4)); }); });
{ double y_77348 = 67.2;
for (; (y_77348 < 86.0); (void)(y_77348 = (y_77348 + 1.75))) {
{
double e_77349 = ((y_77348 < 70.0) ? ((70.0 - y_77348) * 1.0) : ((y_77348 > 82.0) ? ((y_77348 - 82.0) * 1.0) : 0.0));
(void)({ const Value t182254 = P14_77339; ({ const Value t182255[] = {glue({TX(2295), Value((3.0 + e_77349)), TX(25), Value(y_77348), TX(2296), Value((60.2 - e_77349)), TX(25), Value(y_77348)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t182254, NM(1709), SITE(117477), t182255, uint32_t(4)); }); });
}
} }
for (Walk t182256(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t182256.next();) { const Value t182257 = listOf(t182256.now()); Value x_77350 = element(t182257, 0.0); Value y_77351 = element(t182257, 1.0);
(void)({ const Value t182258 = P14_77339; ({ const Value t182259[] = {({ const Value t182260[] = {x_77350, y_77351, Value(0.5)}; call(G.ring3_3294, undefined, t182260, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t182258, NM(169), SITE(117478), t182259, uint32_t(3)); }); });
}
Value L2_77342 = ({ const Value t182261[] = {TX(9055)}; call(G.s_3291, undefined, t182261, uint32_t(1)); });
(void)({ const Value t182262 = P14_77339; ({ const Value t182263[] = {TX(23), ({ const Value t182264[] = {TX(9056)}; call(G.s_3291, undefined, t182264, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t182262, NM(217), SITE(117479), t182263, uint32_t(3)); }); });
(void)({ const Value t182265 = P14_77339; ({ const Value t182266[] = {TX(1711), ({ const Value t182267[] = {TX(9057)}; call(G.s_3291, undefined, t182267, uint32_t(1)); })}; invoke(t182265, NM(217), SITE(117480), t182266, uint32_t(2)); }); });
(void)({ const Value t182268 = P14_77339; ({ const Value t182269[] = {TX(2329), ({ const Value t182270[] = {TX(9058)}; call(G.s_3291, undefined, t182270, uint32_t(1)); })}; invoke(t182268, NM(217), SITE(117481), t182269, uint32_t(2)); }); });
(void)({ const Value t182271 = P14_77339; ({ const Value t182272[] = {L2_77342, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.45), TX(1408), Value(0.0)}), listed({Value(0.5), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t182271, NM(1710), SITE(117482), t182272, uint32_t(4)); }); });
(void)({ const Value t182273 = P14_77339; ({ const Value t182274[] = {TX(9059), Value(0.5), TX(1408), Value(0.7)}; invoke(t182273, NM(1709), SITE(117483), t182274, uint32_t(4)); }); });
(void)({ const Value t182275 = P14_77339; ({ const Value t182276[] = {L2_77342, Value(0.7), TX(1408), Value(0.9)}; invoke(t182275, NM(1709), SITE(117484), t182276, uint32_t(4)); }); });
(void)({ const Value t182277 = P14_77339; ({ const Value t182278[] = {({ const Value t182279[] = {TX(9060)}; call(G.s_3291, undefined, t182279, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t182277, NM(1710), SITE(117485), t182278, uint32_t(4)); }); });
(void)({ const Value t182280 = P14_77339; ({ const Value t182281[] = {TX(9061), Value(0.3), TX(2299), Value(0.4)}; invoke(t182280, NM(1709), SITE(117486), t182281, uint32_t(4)); }); });
Value U2_77343 = ({ const Value t182282[] = {TX(9062)}; call(G.m_3292, undefined, t182282, uint32_t(1)); });
(void)({ const Value t182283 = P14_77339; ({ const Value t182284[] = {U2_77343}; invoke(t182283, NM(154), SITE(117487), t182284, uint32_t(1)); }); });
(void)({ const Value t182285 = P14_77339; ({ const Value t182286[] = {U2_77343, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.35), TX(1400), Value(0.45)}), listed({Value(0.8), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t182285, NM(192), SITE(117488), t182286, uint32_t(4)); }); });
(void)({ const Value t182287 = P14_77339; ({ const Value t182288[] = {U2_77343, Value(0.4), TX(2299), Value(0.65)}; invoke(t182287, NM(156), SITE(117489), t182288, uint32_t(4)); }); });
(void)({ const Value t182289 = P14_77339; ({ const Value t182290[] = {({ const Value t182291[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box4_3295, undefined, t182291, uint32_t(5)); }), TX(1400), Value(0.35)}; invoke(t182289, NM(154), SITE(117490), t182290, uint32_t(3)); }); });
{ double y_77352 = 46.9; double q2_77353 = 0.0;
for (; (y_77352 < 54.4); (void)(y_77352 = (y_77352 + 0.95)), (q2_77353 = (q2_77353 + 1.0))) {
{ double x_77354 = (0.55 + (Jmod(q2_77353, 2.0) * 0.55));
for (; (x_77354 < 67.6); (void)(x_77354 = (x_77354 + 1.1))) {
(void)({ const Value t182294 = P14_77339; ({ const Value t182295[] = {({ const Value t182296[] = {Value(x_77354), Value(y_77352), Value(0.34)}; call(G.ring3_3294, undefined, t182296, uint32_t(3)); }), TX(1408), Value(0.85)}; invoke(t182294, NM(169), SITE(117491), t182295, uint32_t(3)); }); });
} }
} }
(void)({ const Value t182297 = P14_77339; ({ const Value t182298[] = {({ const Value t182299[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box4_3295, undefined, t182299, uint32_t(5)); }), Value(0.25), TX(2299), Value(0.5)}; invoke(t182297, NM(1709), SITE(117492), t182298, uint32_t(4)); }); });
(void)({ const Value t182300 = P14_77339; ({ const Value t182301[] = {TX(9063), Value(0.3), TX(2299), Value(0.4)}; invoke(t182300, NM(1709), SITE(117493), t182301, uint32_t(4)); }); });
(void)({ const Value t182302 = P14_77339; ({ const Value t182303[] = {Value(17.0), Value(34.4), Value(4.0), Value(4.0), Value(false)}; invoke(t182302, NM(709), SITE(117494), t182303, uint32_t(5)); }); });
Value T4_77344 = ({ const Value t182304[] = {TX(9064)}; call(G.m_3292, undefined, t182304, uint32_t(1)); });
(void)({ const Value t182305 = P14_77339; ({ const Value t182306[] = {T4_77344}; invoke(t182305, NM(154), SITE(117495), t182306, uint32_t(1)); }); });
(void)({ const Value t182307 = P14_77339; ({ const Value t182308[] = {T4_77344, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(1400), Value(0.18)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(0.62), TX(1400), Value(0.5)}), listed({Value(0.8), TX(1400), Value(0.18)}), listed({Value(1.0), TX(1339), Value(0.35)})})}; invoke(t182307, NM(192), SITE(117496), t182308, uint32_t(4)); }); });
(void)({ const Value t182309 = P14_77339; ({ const Value t182310[] = {TX(9065), Value(0.45), TX(2299), Value(0.8)}; invoke(t182309, NM(156), SITE(117497), t182310, uint32_t(4)); }); });
(void)({ const Value t182311 = P14_77339; ({ const Value t182312[] = {TX(9066), Value(0.25), TX(2299), Value(0.3)}; invoke(t182311, NM(156), SITE(117498), t182312, uint32_t(4)); }); });
(void)({ const Value t182313 = P14_77339; ({ const Value t182314[] = {({ const Value t182315[] = {TX(9067)}; call(G.m_3292, undefined, t182315, uint32_t(1)); }), TX(1408), Value(0.75)}; invoke(t182313, NM(154), SITE(117499), t182314, uint32_t(3)); }); });
if (!truthy(get(get(P14_77339, NM(80), SITE(117500)), NM(946), SITE(117501)))) {
{
Value W6_77355 = ({ const Value t182316[] = {TX(9068)}; call(G.m_3292, undefined, t182316, uint32_t(1)); });
(void)({ const Value t182317 = P14_77339; ({ const Value t182318[] = {W6_77355}; invoke(t182317, NM(154), SITE(117502), t182318, uint32_t(1)); }); });
(void)({ const Value t182319 = P14_77339; ({ const Value t182320[] = {W6_77355, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.2), TX(1400), Value(0.75)}), listed({Value(0.5), TX(1400), Value(0.38)}), listed({Value(0.85), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182319, NM(192), SITE(117503), t182320, uint32_t(4)); }); });
(void)({ const Value t182321 = P14_77339; ({ const Value t182322[] = {TX(9069), Value(0.35), TX(2299), Value(0.5)}; invoke(t182321, NM(156), SITE(117504), t182322, uint32_t(4)); }); });
(void)({ const Value t182323 = P14_77339; ({ const Value t182324[] = {TX(9070), Value(0.5), TX(1339), Value(0.7)}; invoke(t182323, NM(156), SITE(117505), t182324, uint32_t(4)); }); });
(void)({ const Value t182325 = P14_77339; ({ const Value t182326[] = {TX(9071), Value(0.4), TX(2299), Value(0.6)}; invoke(t182325, NM(156), SITE(117506), t182326, uint32_t(4)); }); });
Value V3_77356 = ({ const Value t182327[] = {TX(9072)}; call(G.s_3291, undefined, t182327, uint32_t(1)); });
(void)({ const Value t182328 = P14_77339; ({ const Value t182329[] = {V3_77356}; invoke(t182328, NM(169), SITE(117507), t182329, uint32_t(1)); }); });
(void)({ const Value t182330 = P14_77339; ({ const Value t182331[] = {V3_77356, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.45), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.25)})})}; invoke(t182330, NM(1710), SITE(117508), t182331, uint32_t(4)); }); });
(void)({ const Value t182332 = P14_77339; ({ const Value t182333[] = {V3_77356, Value(0.35), TX(2299), Value(0.6)}; invoke(t182332, NM(1709), SITE(117509), t182333, uint32_t(4)); }); });
Value E2_77357 = ({ const Value t182334[] = {TX(9073)}; call(G.s_3291, undefined, t182334, uint32_t(1)); });
(void)({ const Value t182335 = P14_77339; ({ const Value t182336[] = {E2_77357}; invoke(t182335, NM(169), SITE(117510), t182336, uint32_t(1)); }); });
(void)({ const Value t182337 = P14_77339; ({ const Value t182338[] = {E2_77357, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182337, NM(1710), SITE(117511), t182338, uint32_t(4)); }); });
(void)({ const Value t182339 = P14_77339; ({ const Value t182340[] = {E2_77357, Value(0.35), TX(2299), Value(0.7)}; invoke(t182339, NM(1709), SITE(117512), t182340, uint32_t(4)); }); });
}
}
(void)({ const Value t182341 = P14_77339; ({ const Value t182342[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t182341, NM(542), SITE(117513), t182342, uint32_t(4)); }); });
return undefined;
}
// tube7 109546
Value f13109(Value d_77391, double w_77392, Value P14_77385) { 
(void)({ const Value t182691 = P14_77385; ({ const Value t182692[] = {d_77391, Value((w_77392 + 0.6)), TX(1408), Value(0.35)}; invoke(t182691, NM(156), SITE(117632), t182692, uint32_t(4)); }); });
(void)({ const Value t182693 = P14_77385; ({ const Value t182694[] = {d_77391, Value(w_77392), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t182693, NM(156), SITE(117633), t182694, uint32_t(4)); }); });
(void)({ const Value t182695 = P14_77385; ({ const Value t182696[] = {d_77391, Value((w_77392 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t182695, NM(156), SITE(117634), t182696, uint32_t(4)); }); });
(void)({ const Value t182697 = P14_77385; ({ const Value t182698[] = {d_77391, Value((w_77392 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t182697, NM(156), SITE(117635), t182698, uint32_t(4)); }); });
return undefined;
}
// bonnet 110982
Value w13185(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77827 = c[0]; 
Value b_77828 = ({ const Value t185547[] = {TX(9662)}; call(G.shut_3318, undefined, t185547, uint32_t(1)); });
(void)({ const Value t185548 = P14_77827; ({ const Value t185549[] = {b_77828, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t185548, NM(192), SITE(118584), t185549, uint32_t(4)); }); });
(void)({ const Value t185550 = P14_77827; ({ const Value t185551[] = {({ const Value t185552[] = {TX(9663)}; call(G.run4_3319, undefined, t185552, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t185550, NM(156), SITE(118585), t185551, uint32_t(4)); }); });
(void)({ const Value t185553 = P14_77827; ({ const Value t185554[] = {({ const Value t185555[] = {TX(9664)}; call(G.run4_3319, undefined, t185555, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t185553, NM(156), SITE(118586), t185554, uint32_t(4)); }); });
return undefined;
}
// rear 111198
Value w13193(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77861 = c[0]; 
(void)({ const Value t185973 = P14_77861; ({ const Value t185974[] = {({ const Value t185975[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t185975, uint32_t(4)); }), TX(1408)}; invoke(t185973, NM(154), SITE(118719), t185974, uint32_t(2)); }); });
(void)({ const Value t185976 = P14_77861; ({ const Value t185977[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t185976, NM(513), SITE(118720), t185977, uint32_t(3)); }); });
(void)({ const Value t185978 = P14_77861; ({ const Value t185979[] = {({ const Value t185980[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box5_3321, undefined, t185980, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t185978, NM(192), SITE(118721), t185979, uint32_t(4)); }); });
(void)({ const Value t185981 = P14_77861; ({ const Value t185982[] = {({ const Value t185983[] = {G.E60r_3359}; call(G.half2_3316, undefined, t185983, uint32_t(1)); })}; invoke(t185981, NM(154), SITE(118722), t185982, uint32_t(1)); }); });
(void)({ const Value t185984 = P14_77861; ({ const Value t185985[] = {({ const Value t185986[] = {G.E60r_3359}; call(G.half2_3316, undefined, t185986, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t185984, NM(192), SITE(118723), t185985, uint32_t(4)); }); });
(void)({ const Value t185987[] = {P14_77861, get(get(P14_77861, NM(80), SITE(118724)), NM(1025), SITE(118725)), Value(function(w13194, "", 0, {P14_77861}, 2))}; call(G.dress5_3326, undefined, t185987, uint32_t(3)); });
(void)({ const Value t185988 = P14_77861; ({ const Value t185989[] = {({ const Value t185990[] = {TX(9746)}; call(G.half2_3316, undefined, t185990, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t185988, NM(192), SITE(118726), t185989, uint32_t(4)); }); });
(void)({ const Value t185991 = P14_77861; ({ const Value t185992[] = {({ const Value t185993[] = {TX(9747)}; call(G.arch_3317, undefined, t185993, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t185991, NM(156), SITE(118727), t185992, uint32_t(4)); }); });
(void)({ const Value t185994 = P14_77861; ({ const Value t185995[] = {({ const Value t185996[] = {TX(9748)}; call(G.half2_3316, undefined, t185996, uint32_t(1)); }), TX(1408), Value(0.6)}; invoke(t185994, NM(154), SITE(118728), t185995, uint32_t(3)); }); });
(void)({ const Value t185997 = P14_77861; ({ const Value t185998[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t185997, NM(542), SITE(118729), t185998, uint32_t(4)); }); });
(void)({ const Value t185999 = P14_77861; ({ const Value t186000[] = {({ const Value t186001[] = {TX(9749)}; call(G.shut_3318, undefined, t186001, uint32_t(1)); }), TX(1408)}; invoke(t185999, NM(154), SITE(118730), t186000, uint32_t(2)); }); });
(void)({ const Value t186002 = P14_77861; ({ const Value t186003[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t186002, NM(709), SITE(118731), t186003, uint32_t(5)); }); });
(void)({ const Value t186004 = P14_77861; ({ const Value t186005[] = {({ const Value t186006[] = {TX(9750)}; call(G.shut_3318, undefined, t186006, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t186004, NM(169), SITE(118732), t186005, uint32_t(2)); }); });
(void)({ const Value t186007 = P14_77861; ({ const Value t186008[] = {({ const Value t186009[] = {TX(9751)}; call(G.run4_3319, undefined, t186009, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t186007, NM(1709), SITE(118733), t186008, uint32_t(4)); }); });
return undefined;
}
// front 112075
Value w13225(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78006 = c[0]; 
(void)({ const Value t187742[] = {P14_78006, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_3335, undefined, t187742, uint32_t(2)); });
(void)({ const Value t187743[] = {P14_78006, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187743, uint32_t(3)); });
(void)({ const Value t187744 = P14_78006; ({ const Value t187745[] = {({ const Value t187746[] = {TX(10062)}; call(G.half2_3316, undefined, t187746, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t187744, NM(154), SITE(119304), t187745, uint32_t(2)); }); });
(void)({ const Value t187747 = P14_78006; ({ const Value t187748[] = {TX(10063), Value(2.0), TX(2317), Value(1.0)}; invoke(t187747, NM(1709), SITE(119305), t187748, uint32_t(4)); }); });
Value e_78007 = ({ const Value t187749[] = {TX(10064)}; call(G.shut_3318, undefined, t187749, uint32_t(1)); });
(void)({ const Value t187750 = P14_78006; ({ const Value t187751[] = {e_78007, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t187750, NM(154), SITE(119306), t187751, uint32_t(2)); }); });
(void)({ const Value t187752 = P14_78006; ({ const Value t187753[] = {e_78007, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t187752, NM(192), SITE(119307), t187753, uint32_t(4)); }); });
(void)({ const Value t187754 = P14_78006; ({ const Value t187755[] = {TX(10065), Value(2.6), TX(1430), Value(1.0)}; invoke(t187754, NM(1709), SITE(119308), t187755, uint32_t(4)); }); });
(void)({ const Value t187756[] = {P14_78006, ({ const Value t187757[] = {TX(10066)}; call(G.half2_3316, undefined, t187757, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_3336, undefined, t187756, uint32_t(4)); });
Value t_78008 = ({ const Value t187758[] = {TX(10067)}; call(G.half2_3316, undefined, t187758, uint32_t(1)); });
(void)({ const Value t187759 = P14_78006; ({ const Value t187760[] = {t_78008}; invoke(t187759, NM(154), SITE(119309), t187760, uint32_t(1)); }); });
(void)({ const Value t187761 = P14_78006; ({ const Value t187762[] = {t_78008, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.5), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t187761, NM(192), SITE(119310), t187762, uint32_t(4)); }); });
(void)({ const Value t187763 = P14_78006; ({ const Value t187764[] = {t_78008, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.2), TX(1621), Value(0.0)}), listed({Value(0.8), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t187763, NM(1708), SITE(119311), t187764, uint32_t(4)); }); });
(void)({ const Value t187765 = P14_78006; ({ const Value t187766[] = {t_78008, Value(0.4), TX(2299), Value(0.7)}; invoke(t187765, NM(156), SITE(119312), t187766, uint32_t(4)); }); });
(void)({ const Value t187767 = P14_78006; ({ const Value t187768[] = {({ const Value t187769[] = {TX(10068)}; call(G.shut_3318, undefined, t187769, uint32_t(1)); }), TX(1408)}; invoke(t187767, NM(169), SITE(119313), t187768, uint32_t(2)); }); });
for (Walk t187770(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t187770.next();) { Value y_78011 = t187770.now();
(void)({ const Value t187771 = P14_78006; ({ const Value t187772[] = {glue({TX(8157), y_78011, TX(10069)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t187771, NM(1709), SITE(119314), t187772, uint32_t(4)); }); });
}
(void)({ const Value t187773[] = {P14_78006, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_3335, undefined, t187773, uint32_t(2)); });
(void)({ const Value t187774[] = {P14_78006, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat2_3338, undefined, t187774, uint32_t(4)); });
(void)({ const Value t187775[] = {P14_78006, ({ const Value t187776[] = {TX(10070)}; call(G.run4_3319, undefined, t187776, uint32_t(1)); }), Value(2.1), TX(2317)}; call(G.tube6_3343, undefined, t187775, uint32_t(4)); });
(void)({ const Value t187777 = P14_78006; ({ const Value t187778[] = {TX(10071), Value(1.4), TX(2317), Value(1.0)}; invoke(t187777, NM(156), SITE(119315), t187778, uint32_t(4)); }); });
(void)({ const Value t187779 = P14_78006; ({ const Value t187780[] = {({ const Value t187781[] = {TX(10051)}; call(G.run4_3319, undefined, t187781, uint32_t(1)); }), Value(0.9), TX(2317), Value(1.0)}; invoke(t187779, NM(1709), SITE(119316), t187780, uint32_t(4)); }); });
(void)({ const Value t187782[] = {P14_78006, TX(10050), Value(3.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187782, uint32_t(5)); });
(void)({ const Value t187783[] = {P14_78006, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187783, uint32_t(3)); });
for (Walk t187784(listed({listed({TX(10072), Value(3.6), TX(2317)}), listed({TX(10073), Value(4.4), TX(2336)}), listed({TX(10074), Value(6.0), ({ const Value t187786[] = {P14_78006}; call(G.second_3344, undefined, t187786, uint32_t(1)); })})})); t187784.next();) { const Value t187785 = listOf(t187784.now()); Value d_78012 = element(t187785, 0.0); Value w_78013 = element(t187785, 1.0); Value q2_78014 = element(t187785, 2.0);
{
(void)({ const Value t187787 = P14_78006; ({ const Value t187788[] = {d_78012, add(w_78013, Value(0.5)), TX(1408), Value(0.7)}; invoke(t187787, NM(1709), SITE(119317), t187788, uint32_t(4)); }); });
(void)({ const Value t187789 = P14_78006; ({ const Value t187790[] = {d_78012, w_78013, q2_78014, Value(1.0)}; invoke(t187789, NM(1709), SITE(119318), t187790, uint32_t(4)); }); });
(void)({ const Value t187791 = P14_78006; ({ const Value t187792[] = {d_78012, Value((num(w_78013) * 0.25)), TX(1551), Value(0.25)}; invoke(t187791, NM(1709), SITE(119319), t187792, uint32_t(4)); }); });
}
}
{ double y_78015 = 56.0;
for (; (y_78015 < 88.0); (void)(y_78015 = (y_78015 + 2.4))) {
(void)({ const Value t187794 = P14_78006; ({ const Value t187795[] = {glue({TX(10075), ({ const Value t187796[] = {Value(y_78015)}; call(G.R_3312, undefined, t187796, uint32_t(1)); }), TX(10076)}), Value(0.5), TX(1408), Value(0.5)}; invoke(t187794, NM(1709), SITE(119320), t187795, uint32_t(4)); }); });
} }
(void)({ const Value t187797 = P14_78006; ({ const Value t187798[] = {({ const Value t187799[] = {TX(10077)}; call(G.shut_3318, undefined, t187799, uint32_t(1)); }), ({ const Value t187800[] = {P14_78006}; call(G.second_3344, undefined, t187800, uint32_t(1)); })}; invoke(t187797, NM(169), SITE(119321), t187798, uint32_t(2)); }); });
(void)({ const Value t187801[] = {P14_78006, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_3342, undefined, t187801, uint32_t(4)); });
(void)({ const Value t187802 = P14_78006; ({ const Value t187803[] = {({ const Value t187804[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box5_3321, undefined, t187804, uint32_t(5)); }), TX(2317)}; invoke(t187802, NM(154), SITE(119322), t187803, uint32_t(2)); }); });
(void)({ const Value t187805 = P14_78006; ({ const Value t187806[] = {({ const Value t187807[] = {TX(10078)}; call(G.shut_3318, undefined, t187807, uint32_t(1)); }), TX(2304)}; invoke(t187805, NM(154), SITE(119323), t187806, uint32_t(2)); }); });
(void)({ const Value t187808 = P14_78006; ({ const Value t187809[] = {({ const Value t187810[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov2_3320, undefined, t187810, uint32_t(3)); }), TX(2317)}; invoke(t187808, NM(169), SITE(119324), t187809, uint32_t(2)); }); });
Value g_78009 = ({ const Value t187811[] = {TX(10079)}; call(G.half2_3316, undefined, t187811, uint32_t(1)); });
(void)({ const Value t187812 = P14_78006; ({ const Value t187813[] = {g_78009}; invoke(t187812, NM(154), SITE(119325), t187813, uint32_t(1)); }); });
(void)({ const Value t187814 = P14_78006; ({ const Value t187815[] = {g_78009, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.22), TX(1621), Value(0.5)}), listed({Value(0.28), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t187814, NM(192), SITE(119326), t187815, uint32_t(4)); }); });
(void)({ const Value t187816 = P14_78006; ({ const Value t187817[] = {g_78009, Value(0.4), TX(2299), Value(0.75)}; invoke(t187816, NM(156), SITE(119327), t187817, uint32_t(4)); }); });
Value m3_78010 = ({ const Value t187818[] = {TX(10080)}; call(G.half2_3316, undefined, t187818, uint32_t(1)); });
(void)({ const Value t187819 = P14_78006; ({ const Value t187820[] = {m3_78010}; invoke(t187819, NM(154), SITE(119328), t187820, uint32_t(1)); }); });
(void)({ const Value t187821 = P14_78006; ({ const Value t187822[] = {m3_78010, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.45), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t187821, NM(192), SITE(119329), t187822, uint32_t(4)); }); });
(void)({ const Value t187823 = P14_78006; ({ const Value t187824[] = {m3_78010, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.25), TX(1621), Value(0.0)}), listed({Value(0.75), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t187823, NM(1708), SITE(119330), t187824, uint32_t(4)); }); });
(void)({ const Value t187825 = P14_78006; ({ const Value t187826[] = {m3_78010, Value(0.45), TX(2299), Value(0.75)}; invoke(t187825, NM(156), SITE(119331), t187826, uint32_t(4)); }); });
(void)({ const Value t187827 = P14_78006; ({ const Value t187828[] = {({ const Value t187829[] = {TX(10081)}; call(G.half2_3316, undefined, t187829, uint32_t(1)); }), TX(1408)}; invoke(t187827, NM(154), SITE(119332), t187828, uint32_t(2)); }); });
(void)({ const Value t187830 = P14_78006; ({ const Value t187831[] = {TX(166), ({ const Value t187832[] = {TX(10082)}; call(G.shut_3318, undefined, t187832, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t187830, NM(217), SITE(119333), t187831, uint32_t(3)); }); });
(void)({ const Value t187833 = P14_78006; ({ const Value t187834[] = {({ const Value t187835[] = {TX(10083)}; call(G.half2_3316, undefined, t187835, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t187833, NM(192), SITE(119334), t187834, uint32_t(4)); }); });
for (Walk t187836(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t187836.next();) { Value x_78016 = t187836.now();
(void)({ const Value t187837 = P14_78006; ({ const Value t187838[] = {glue({TX(2295), x_78016, TX(10084)}), Value(0.25), TX(2304), Value(0.4)}; invoke(t187837, NM(156), SITE(119335), t187838, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 113198
Value w13274(const Call& c) { (void)c;     Value P14_78277 = c[0]; 
Value N8_78278 = TX(10454);
(void)({ const Value t189610 = P14_78277; ({ const Value t189611[] = {N8_78278, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t189610, NM(192), SITE(120023), t189611, uint32_t(4)); }); });
(void)({ const Value t189612 = P14_78277; ({ const Value t189613[] = {TX(10455), Value(0.4), TX(2299), Value(0.6)}; invoke(t189612, NM(156), SITE(120024), t189613, uint32_t(4)); }); });
(void)({ const Value t189614 = P14_78277; ({ const Value t189615[] = {TX(10456), Value(0.6), TX(1400), Value(0.45)}; invoke(t189614, NM(156), SITE(120025), t189615, uint32_t(4)); }); });
(void)({ const Value t189616 = P14_78277; ({ const Value t189617[] = {TX(10457), Value(0.4), TX(2299), Value(0.55)}; invoke(t189616, NM(156), SITE(120026), t189617, uint32_t(4)); }); });
(void)({ const Value t189618 = P14_78277; ({ const Value t189619[] = {TX(10458), Value(0.8), TX(2336), Value(0.9)}; invoke(t189618, NM(156), SITE(120027), t189619, uint32_t(4)); }); });
(void)({ const Value t189620 = P14_78277; ({ const Value t189621[] = {TX(10459), Value(0.8), TX(2336), Value(0.9)}; invoke(t189620, NM(156), SITE(120028), t189621, uint32_t(4)); }); });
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
// F6 115787
Value f13392(double d_78985) { Globals& G = *now_; 
return ({ const Value t194097[] = {glue({TX(2313), Value((67.4 - d_78985)), TX(11330), Value((67.4 - d_78985)), TX(11331), Value((67.2 - d_78985)), TX(11332), Value((65.4 - d_78985)), TX(11333), Value((65.2 - d_78985)), TX(11334), Value((65.4 - d_78985)), TX(2312), Value((86.0 + d_78985)), TX(25), Value((65.6 - d_78985)), TX(183), Value((88.6 + d_78985)), TX(11335), Value((89.0 + d_78985)), TX(8068), Value((89.2 + d_78985)), TX(11336), Value((89.0 + d_78985)), TX(25), Value((82.6 + d_78985)), TX(183), Value((87.4 + d_78985)), TX(25), Value((83.6 + d_78985)), TX(11337), Value((83.7 + d_78985)), TX(10382), Value((84.3 + d_78985)), TX(8189), Value((84.4 + d_78985)), TX(2344), Value((84.4 + d_78985))})}; call(G.sym_3368, undefined, t194097, uint32_t(1)); });
}
// draw 116172
Value w13406(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79084 = c[0]; 
(void)({ const Value t194742 = P14_79084; ({ const Value t194743[] = {({ const Value t194744[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t194744, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t194742, NM(156), SITE(122024), t194743, uint32_t(4)); }); });
(void)({ const Value t194745 = P14_79084; ({ const Value t194746[] = {({ const Value t194747[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_3370, undefined, t194747, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t194745, NM(156), SITE(122025), t194746, uint32_t(4)); }); });
(void)({ const Value t194748 = P14_79084; ({ const Value t194749[] = {({ const Value t194750[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_3370, undefined, t194750, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t194748, NM(156), SITE(122026), t194749, uint32_t(4)); }); });
{ double i_79085 = 0.0;
for (; (i_79085 < 44.0); (i_79085 = (i_79085 + 1.0))) {
{
double a2_79086 = (i_79085 * 0.1428); double r_79087 = (18.3 + (Jmod(i_79085, 3.0) * 0.35));
(void)({ const Value t194752 = P14_79084; ({ const Value t194753[] = {glue({TX(2295), ({ const Value t194754 = Value((r_79087 * std::cos(a2_79086))); ({ const Value t194755[] = {Value(2.0)}; invoke(t194754, NM(145), SITE(122027), t194755, uint32_t(1)); }); }), TX(25), ({ const Value t194756 = Value((r_79087 * std::sin(a2_79086))); ({ const Value t194757[] = {Value(2.0)}; invoke(t194756, NM(145), SITE(122028), t194757, uint32_t(1)); }); }), TX(2296), ({ const Value t194758 = Value((r_79087 * std::cos((a2_79086 + 0.1)))); ({ const Value t194759[] = {Value(2.0)}; invoke(t194758, NM(145), SITE(122029), t194759, uint32_t(1)); }); }), TX(25), ({ const Value t194760 = Value((r_79087 * std::sin((a2_79086 + 0.1)))); ({ const Value t194761[] = {Value(2.0)}; invoke(t194760, NM(145), SITE(122030), t194761, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t194752, NM(156), SITE(122031), t194753, uint32_t(4)); }); });
}
} }
for (Walk t194762(listed({Value(8.0), Value(172.0), Value(270.0)})); t194762.next();) { Value a2_79088 = t194762.now();
{
double c2_79089 = std::cos(((num(a2_79088) * M_PI) / 180.0)); double s2_79090 = std::sin(((num(a2_79088) * M_PI) / 180.0)); Value S37_79092 = glue({TX(2295), f13407(4.0, 3.4, c2_79089, s2_79090), TX(2312), f13407(9.0, 2.0, c2_79089, s2_79090), TX(183), f13407(13.0, 1.9, c2_79089, s2_79090), TX(183), f13407(18.2, 2.8, c2_79089, s2_79090), TX(2296), f13407(18.2, (-2.8), c2_79089, s2_79090), TX(2312), f13407(13.0, (-1.9), c2_79089, s2_79090), TX(183), f13407(9.0, (-2.0), c2_79089, s2_79090), TX(183), f13407(4.0, (-3.4), c2_79089, s2_79090), TX(2297)});
(void)({ const Value t194763 = P14_79084; ({ const Value t194764[] = {S37_79092, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t194763, NM(154), SITE(122032), t194764, uint32_t(2)); }); });
(void)({ const Value t194765 = P14_79084; ({ const Value t194766[] = {S37_79092, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t194765, NM(156), SITE(122033), t194766, uint32_t(4)); }); });
(void)({ const Value t194767 = P14_79084; ({ const Value t194768[] = {glue({TX(2295), f13407(11.0, 0.8, c2_79089, s2_79090), TX(2296), f13407(15.4, 0.9, c2_79089, s2_79090), TX(2296), f13407(15.4, (-0.9), c2_79089, s2_79090), TX(2296), f13407(11.0, (-0.8), c2_79089, s2_79090), TX(2297)}), TX(1408)}; invoke(t194767, NM(154), SITE(122034), t194768, uint32_t(2)); }); });
}
}
(void)({ const Value t194769 = P14_79084; ({ const Value t194770[] = {({ const Value t194771[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3370, undefined, t194771, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t194769, NM(154), SITE(122035), t194770, uint32_t(2)); }); });
(void)({ const Value t194772 = P14_79084; ({ const Value t194773[] = {({ const Value t194774[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3370, undefined, t194774, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t194772, NM(192), SITE(122036), t194773, uint32_t(4)); }); });
(void)({ const Value t194775 = P14_79084; ({ const Value t194776[] = {({ const Value t194777[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3370, undefined, t194777, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t194775, NM(156), SITE(122037), t194776, uint32_t(4)); }); });
(void)({ const Value t194778 = P14_79084; ({ const Value t194779[] = {({ const Value t194780[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_3370, undefined, t194780, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.6)}; invoke(t194778, NM(156), SITE(122038), t194779, uint32_t(4)); }); });
(void)({ const Value t194781 = P14_79084; ({ const Value t194782[] = {({ const Value t194783[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_3370, undefined, t194783, uint32_t(3)); }), TX(2336)}; invoke(t194781, NM(154), SITE(122039), t194782, uint32_t(2)); }); });
(void)({ const Value t194784 = P14_79084; ({ const Value t194785[] = {({ const Value t194786[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_3370, undefined, t194786, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t194784, NM(154), SITE(122040), t194785, uint32_t(2)); }); });
return undefined;
}
// draw 118603
Value w13483(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79659 = c[0]; 
(void)({ const Value t199349[] = {P14_79659, Value(3.6), Value(25.0)}; call(G.stalks_3330, undefined, t199349, uint32_t(3)); });
Value c2_79660 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t199350(listed({Value((-1.0)), Value(1.0)})); t199350.next();) { Value k_79662 = t199350.now();
(void)({ const Value t199351[] = {P14_79659, listed({listed({Value((num(k_79662) * 5.0)), Value(1.4)}), listed({Value((num(k_79662) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_79660}; call(G.spoke2_3328, undefined, t199351, uint32_t(5)); });
}
(void)({ const Value t199352[] = {P14_79659, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_79660}; call(G.spoke2_3328, undefined, t199352, uint32_t(5)); });
(void)({ const Value t199353[] = {P14_79659, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_79660}; call(G.spoke2_3328, undefined, t199353, uint32_t(5)); });
(void)({ const Value t199354[] = {P14_79659, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3327, undefined, t199354, uint32_t(4)); });
Value h4_79661 = ({ const Value t199355[] = {TX(12361)}; call(G.half2_3316, undefined, t199355, uint32_t(1)); });
(void)({ const Value t199356 = P14_79659; ({ const Value t199357[] = {h4_79661, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t199356, NM(192), SITE(123689), t199357, uint32_t(4)); }); });
(void)({ const Value t199358 = P14_79659; ({ const Value t199359[] = {h4_79661, Value(0.45), TX(1408), Value(0.8)}; invoke(t199358, NM(156), SITE(123690), t199359, uint32_t(4)); }); });
(void)({ const Value t199360 = P14_79659; ({ const Value t199361[] = {({ const Value t199362[] = {TX(12362)}; call(G.arch_3317, undefined, t199362, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t199360, NM(156), SITE(123691), t199361, uint32_t(4)); }); });
return undefined;
}
// constructor 120579
Value w13667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t202360 = ({ const Value t202359[] = {Value(6000.0)}; construct(G.Heap_3123, t202359, uint32_t(1)); }); set(self, NM(190), t202360, SITE(125204)); t202360; });
(void)({ const Value t202361 = Value(array()); set(self, NM(218), t202361, SITE(125205)); t202361; });
return self;
}
// function 120588
Value w13670(const Call& c) { (void)c;     Value d_80541 = c[0]; 
return listed({d_80541, Value(false)});
}
// function 122026
Value w13791(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_81410 = c.fn->held_()[0];  Value q2_81415 = c[0]; Value i_81416 = c[1]; 
return ({ const Value t204513[] = {q2_81415, element(listed({Value(228.0), Value(235.0), Value(242.0)}), i_81416), ({ const Value t204514[] = {({ const Value t204515 = get(here3_81410, NM(816), SITE(127036)); truthy(t204515) ? t204515 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t204514, uint32_t(3)); })}; call(G.mix_26, undefined, t204513, uint32_t(3)); });
}
// on 123088
Value w13903(const Call& c) { Globals& G = *now_; (void)c;     Value p_82038 = c[0]; Value v_82039 = c[1]; 
(void)({ const Value t206172 = p_82038; ({ const Value t206173[] = {get(v_82039, NM(867), SITE(128528)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(252)}; invoke(t206172, NM(2380), SITE(128529), t206173, uint32_t(5)); }); });
(void)({ const Value t206174 = p_82038; ({ const Value t206175[] = {get(G.U_107, NM(86), SITE(128530)), Value((-1.2)), Value(3.2), Value(1.2), TX(12681)}; invoke(t206174, NM(3037), SITE(128531), t206175, uint32_t(5)); }); });
(void)({ const Value t206176 = p_82038; ({ const Value t206177[] = {get(v_82039, NM(57), SITE(128532)), Value(7.4), Value((-0.6)), Value(3.2), TX(252)}; invoke(t206176, NM(2380), SITE(128533), t206177, uint32_t(5)); }); });
return undefined;
}
// function 123271
Value w13925(const Call& c) { (void)c;   const Value dial_82106 = c.fn->held_()[0]; Box* best2_82114 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_82109 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_82115 = c[0]; Value j_82116 = c[1]; 
double d_82117 = ({ double t206303 = ({ Value t206301 = get(c3_82115, NM(0), SITE(128648)); (num(t206301) - num(element(dial_82106, 0.0))); }); Jhypot(t206303, ({ Value t206302 = get(c3_82115, NM(33), SITE(128649)); (num(t206302) - num(element(dial_82106, 1.0))); })); });
if (truthy(({ const Value t206307 = ({ const Value t206305 = ({ const Value t206304 = get(c3_82115, NM(1852), SITE(128650)); truthy(t206304) ? t206304 : Value((equal(get(c3_82115, NM(107), SITE(128651)), TX(12706)) && less(get(c3_82115, NM(32), SITE(128652)), Value(9.0), 1))); }); !truthy(t206305) ? t206305 : Value(less(Value(d_82117), best2_82114->v, 0)); }); !truthy(t206307) ? t206307 : Value(less(Value(d_82117), ({ const Value t206306 = get(c3_82115, NM(97), SITE(128653)); truthy(t206306) ? t206306 : Value((num(get(c3_82115, NM(32), SITE(128654))) / 2.0)); }), 0)); }))) {
{
(void)(best2_82114->v = Value(d_82117));
(void)(n3_82109->v = j_82116);
}
}
return undefined;
}
// door 124781
Value w14075(const Call& c) { (void)c;     Value D9_82840 = c[0]; 
(void)({ const Value t208520 = D9_82840; ({ const Value t208521[] = {TX(12883), Value(0.45), TX(1408), Value(0.75)}; invoke(t208520, NM(156), SITE(130113), t208521, uint32_t(4)); }); });
for (Walk t208522(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t208522.next();) { Value h4_82841 = t208522.now();
{
(void)({ const Value t208523 = D9_82840; ({ const Value t208524[] = {listed({listed({Value(8.0), h4_82841}), listed({Value(60.0), h4_82841})}), Value(0.4), TX(1408), Value(0.6)}; invoke(t208523, NM(156), SITE(130114), t208524, uint32_t(4)); }); });
(void)({ const Value t208525 = D9_82840; ({ const Value t208526[] = {listed({listed({Value(8.0), add(h4_82841, Value(0.5))}), listed({Value(60.0), add(h4_82841, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t208525, NM(156), SITE(130115), t208526, uint32_t(4)); }); });
}
}
(void)({ const Value t208527 = D9_82840; ({ const Value t208528[] = {({ const Value t208529 = D9_82840; ({ const Value t208530[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t208529, NM(204), SITE(130116), t208530, uint32_t(5)); }); }), TX(1408)}; invoke(t208527, NM(154), SITE(130117), t208528, uint32_t(2)); }); });
(void)({ const Value t208531 = D9_82840; ({ const Value t208532[] = {({ const Value t208533 = D9_82840; ({ const Value t208534[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t208533, NM(204), SITE(130118), t208534, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t208531, NM(154), SITE(130119), t208532, uint32_t(4)); }); });
(void)({ const Value t208535 = D9_82840; ({ const Value t208536[] = {TX(12884), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t208535, NM(154), SITE(130120), t208536, uint32_t(4)); }); });
(void)({ const Value t208537 = D9_82840; ({ const Value t208538[] = {TX(12885), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t208537, NM(156), SITE(130121), t208538, uint32_t(5)); }); });
(void)({ const Value t208539 = D9_82840; ({ const Value t208540[] = {TX(12886), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t208539, NM(154), SITE(130122), t208540, uint32_t(4)); }); });
(void)({ const Value t208541 = D9_82840; ({ const Value t208542[] = {TX(12887), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t208541, NM(156), SITE(130123), t208542, uint32_t(5)); }); });
return undefined;
}
// function 125551
Value w14131(const Call& c) { (void)c;   const Value v_82995 = c.fn->held_()[0];  Value n3_82997 = c[0]; Value i_82998 = c[1]; 
return Value(({ double t209376 = (num(n3_82997) * 0.8); (t209376 + (num(element(v_82995, i_82998)) * 0.035)); }));
}
// ridge 126010
Value w14175(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge6_3788;
}
// function 126360
Value w14275(const Call& c) { (void)c;   const Value s2_83328 = c.fn->held_()[0];  Value p2_83337 = c[0]; 
(void)({ const Value t210103 = p2_83337; ({ const Value t210104[] = {TX(13016), ({ const Value t210105 = get(s2_83328, NM(510), SITE(131170)); truthy(t210105) ? t210105 : TX(6341); })}; invoke(t210103, NM(755), SITE(131171), t210104, uint32_t(2)); }); });
(void)({ const Value t210106 = p2_83337; ({ const Value t210107[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(2416), Value(0.01)}; invoke(t210106, NM(156), SITE(131172), t210107, uint32_t(3)); }); });
return undefined;
}
// box8 126788
Value w14315(const Call& c) { Globals& G = *now_; (void)c;     Value p_83479 = c[0]; Value t_83480 = c[1]; Value t210636 = c[2]; if (t210636.undef()) t210636 = Value(object()); Value s2_83481 = t210636; 
(void)({ const Value t210637 = p_83479; ({ const Value t210638[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t210639 = p_83479; ({ const Value t210640[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(13106)}), listed({Value(1.0), G.CARD_3713})}; invoke(t210639, NM(192), SITE(131446), t210640, uint32_t(6)); }); })}; invoke(t210637, NM(97), SITE(131447), t210638, uint32_t(5)); }); });
(void)({ const Value t210641 = p_83479; ({ const Value t210642[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_3713, Value(0.018)}; invoke(t210641, NM(156), SITE(131448), t210642, uint32_t(3)); }); });
(void)({ const Value t210643 = p_83479; ({ const Value t210644[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_3713, Value(0.018)}; invoke(t210643, NM(156), SITE(131449), t210644, uint32_t(3)); }); });
(void)({ const Value t210645 = p_83479; ({ const Value t210646[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(13107), Value(0.0)}; invoke(t210645, NM(97), SITE(131450), t210646, uint32_t(6)); }); });
Value l_83482 = ({ const Value t210647 = t_83480; ({ const Value t210648[] = {TX(470)}; invoke(t210647, NM(45), SITE(131451), t210648, uint32_t(1)); }); });
(void)({ const Value t210649 = l_83482; ({ const Value t210650[] = {Value(function(w14316, "", 2, {p_83479, l_83482}, 2))}; invoke(t210649, NM(12), SITE(131452), t210650, uint32_t(1)); }); });
return undefined;
}
// lift 126944
Value w14347(const Call& c) { (void)c;      
return undefined;
}
// still 127237
Value w14384(const Call& c) { Globals& G = *now_; (void)c;     Value x_83659 = c[0]; Value V3_83660 = c[1]; Value P14_83661 = c[2]; Value s2_83662 = c[3]; 
const Value t211064 = V3_83660; needObject(t211064); Value k_83663 = get(t211064, NM(107), SITE(131692)); Value X_83664 = get(t211064, NM(76), SITE(131693)); Value g_83665 = get(t211064, NM(33), SITE(131694)); Value w_83666 = get(t211064, NM(32), SITE(131695)); Value h4_83667 = get(t211064, NM(155), SITE(131696)); Value B8_83668 = get(V3_83660, NM(799), SITE(131697)); Value R3_83669 = ({ const Value t211065[] = {Value(37.0)}; call(G.rng_3774, undefined, t211065, uint32_t(1)); }); Value p_83670 = ({ const Value t211066[] = {x_83659, k_83663}; construct(G.Pen4_3708, t211066, uint32_t(2)); }); double L2_83671 = (num(w_83666) / num(k_83663));
Value G14_83672 = ({ const Value t211067 = x_83659; ({ const Value t211068[] = {Value(0.0), Value(0.0), Value(0.0), B8_83668}; invoke(t211067, NM(225), SITE(131698), t211068, uint32_t(4)); }); });
(void)({ const Value t211069 = G14_83672; ({ const Value t211070[] = {Value(0.0), TX(13207)}; invoke(t211069, NM(226), SITE(131699), t211070, uint32_t(2)); }); });
(void)({ const Value t211071 = G14_83672; ({ const Value t211072[] = {Value(1.0), TX(13208)}; invoke(t211071, NM(226), SITE(131700), t211072, uint32_t(2)); }); });
(void)({ const Value t211073 = G14_83672; set(x_83659, NM(49), t211073, SITE(131701)); t211073; });
(void)({ const Value t211074 = x_83659; ({ const Value t211075[] = {Value(0.0), Value(0.0), w_83666, B8_83668}; invoke(t211074, NM(235), SITE(131702), t211075, uint32_t(4)); }); });
(void)({ const Value t211076 = p_83670; ({ const Value t211077[] = {Value(0.0), B8_83668, Value(function(w14385, "", 1, {Value(L2_83671), R3_83669}, 2))}; invoke(t211076, NM(6), SITE(131703), t211077, uint32_t(3)); }); });
(void)(G14_83672 = ({ const Value t211078 = x_83659; ({ const Value t211079[] = {Value(0.0), B8_83668, Value(0.0), g_83665}; invoke(t211078, NM(225), SITE(131704), t211079, uint32_t(4)); }); }));
(void)({ const Value t211080 = G14_83672; ({ const Value t211081[] = {Value(0.0), TX(13209)}; invoke(t211080, NM(226), SITE(131705), t211081, uint32_t(2)); }); });
(void)({ const Value t211082 = G14_83672; ({ const Value t211083[] = {Value(1.0), TX(13210)}; invoke(t211082, NM(226), SITE(131706), t211083, uint32_t(2)); }); });
(void)({ const Value t211084 = G14_83672; set(x_83659, NM(49), t211084, SITE(131707)); t211084; });
(void)({ const Value t211085 = x_83659; ({ const Value t211086[] = {Value(0.0), B8_83668, w_83666, Value((num(h4_83667) - num(B8_83668)))}; invoke(t211085, NM(235), SITE(131708), t211086, uint32_t(4)); }); });
{ double n3_83680 = 0.0;
for (; (n3_83680 < (L2_83671 * 110.0)); (n3_83680 = (n3_83680 + 1.0))) {
{
(void)({ const Value t211088 = (less(call(R3_83669, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13211) : TX(13212)); set(x_83659, NM(49), t211088, SITE(131709)); t211088; });
(void)({ const Value t211089 = x_83659; ({ const Value t211090[] = {Value((num(call(R3_83669, undefined, nullptr, uint32_t(0))) * num(w_83666))), add(B8_83668, Value(({ Value t211091 = call(R3_83669, undefined, nullptr, uint32_t(0)); (num(t211091) * (num(h4_83667) - num(B8_83668))); }))), Value(2.0), Value(1.4)}; invoke(t211089, NM(235), SITE(131710), t211090, uint32_t(4)); }); });
}
} }
(void)({ const Value t211092 = TX(13213); set(x_83659, NM(131), t211092, SITE(131711)); t211092; });
for (Walk t211093(listed({Value(0.2), Value(0.04)})); t211093.next();) { Value y_83681 = t211093.now();
{
(void)({ const double t211094 = (0.1 * num(k_83663)); set(x_83659, NM(135), Value(t211094), SITE(131712)); t211094; });
(void)({ const Value t211095 = x_83659; invoke(t211095, NM(132), SITE(131713), nullptr, uint32_t(0)); });
(void)({ const Value t211096 = x_83659; ({ const Value t211097[] = {Value(0.0), Value((num(g_83665) - (num(y_83681) * num(k_83663))))}; invoke(t211096, NM(139), SITE(131714), t211097, uint32_t(2)); }); });
(void)({ const Value t211098 = x_83659; ({ const Value t211099[] = {({ const Value t211100[] = {Value((num(get(P14_83661, NM(310), SITE(131715))) - 0.5))}; call(X_83664, undefined, t211100, uint32_t(1)); }), Value((num(g_83665) - (num(y_83681) * num(k_83663))))}; invoke(t211098, NM(138), SITE(131716), t211099, uint32_t(2)); }); });
(void)({ const Value t211101 = x_83659; invoke(t211101, NM(136), SITE(131717), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// smooth2 127607
Value w14416(const Call& c) { (void)c;     Value T4_83835 = c[0]; Value i_83836 = c[1]; Value f3_83837 = c[2]; 
double n3_83838 = (num(lengthOf(T4_83835, SITE(131920))) - 1.0); Value b_83839 = element(T4_83835, i_83836); Value c2_83840 = element(T4_83835, Jmin(n3_83838, num(add(i_83836, Value(1.0))))); Value a2_83841 = (truthy(i_83836) ? element(T4_83835, (num(i_83836) - 1.0)) : b_83839); Value d_83842 = element(T4_83835, Jmin(n3_83838, num(add(i_83836, Value(2.0)))));
return add(b_83839, Value(({ double t211378 = (0.5 * num(f3_83837)); (t211378 * ({ double t211377 = (num(c2_83840) - num(a2_83841)); (t211377 + (num(f3_83837) * ({ double t211376 = (({ double t211375 = ({ double t211374 = (2.0 * num(a2_83841)); (t211374 - (5.0 * num(b_83839))); }); (t211375 + (4.0 * num(c2_83840))); }) - num(d_83842)); (t211376 + (num(f3_83837) * (num(add(Value((3.0 * (num(b_83839) - num(c2_83840)))), d_83842)) - num(a2_83841)))); }))); })); })));
}
// hot 127752
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value o_83894 = c[0]; Value u_83895 = c[1]; 
(void)({ const Value t211498[] = {o_83894, Value(G.STAND2_3829), Value((-7.0)), Value((-4.0)), TX(490), TX(490)}; call(G.pose2_3845, undefined, t211498, uint32_t(6)); });
(void)({ const Value t211499 = o_83894; const Value t211500 = Value(9.0); const Value t211501 = element(t211499, t211500); const Value t211502 = add(t211501, Value(0.14)); put(t211499, t211500, t211502); t211502; });
(void)({ const Value t211503 = o_83894; const Value t211504 = Value(10.0); const Value t211505 = element(t211503, t211504); const Value t211506 = add(t211505, Value((0.1 * std::sin(((num(u_83895) * G.TAU60_3804) * 3.2))))); put(t211503, t211504, t211506); t211506; });
return undefined;
}
// wreck 129471
Value w14544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84541 = c[0]; Value ox_84542 = c[1]; Value y_84543 = c[2]; Value k_84544 = c[3]; Value c2_84545 = c[4]; Value o_84546 = c[5]; 
if (less(get(c2_84545, NM(93), SITE(133833)), Value(2.6), 0)) {
{
(void)({ const Value t213843 = self; ({ const Value t213844[] = {x_84541, ox_84542, y_84543, k_84544, c2_84545, o_84546}; invoke(t213843, NM(1738), SITE(133834), t213844, uint32_t(6)); }); });
return undefined;
}
}
Value g_84547 = get(self, NM(2927), SITE(133835)); Value q2_84548 = ({ const Value t213846 = get(({ const Value t213845 = x_84541; invoke(t213845, NM(1291), SITE(133836), nullptr, uint32_t(0)); }), NM(100), SITE(133837)); truthy(t213846) ? t213846 : Value(1.0); }); double W6_84549 = std::ceil(((({ Value t213847 = get(g_84547, NM(507), SITE(133838)); (num(t213847) - num(get(g_84547, NM(509), SITE(133839)))); }) + 1.0) * num(k_84544))); double H5_84550 = std::ceil((num(add(get(g_84547, NM(401), SITE(133840)), Value(1.0))) * num(k_84544)));
Value p_84551 = get(self, NM(3138), SITE(133841));
if (!truthy(p_84551)) {
{
(void)(p_84551 = ({ const Value t213850 = ({ const Value t213848 = global(NM(30), SITE(133842)); ({ const Value t213849[] = {TX(303)}; invoke(t213848, NM(591), SITE(133843), t213849, uint32_t(1)); }); }); set(self, NM(3138), t213850, SITE(133844)); t213850; }));
(void)({ const double t213851 = 0.0; set(p_84551, NM(107), Value(t213851), SITE(133845)); t213851; });
}
}
if ((((std::fabs(((num(get(p_84551, NM(107), SITE(133846))) / num(k_84544)) - 1.0)) > 0.004) || !equal(get(p_84551, NM(524), SITE(133847)), q2_84548)) || !equal(get(p_84551, NM(266), SITE(133848)), c2_84545))) {
{
(void)({ Value t213853 = p_84551; ({ const double t213852 = (W6_84549 * num(q2_84548)); set(t213853, NM(51), Value(t213852), SITE(133849)); t213852; }); });
(void)({ Value t213855 = p_84551; ({ const double t213854 = (H5_84550 * num(q2_84548)); set(t213855, NM(338), Value(t213854), SITE(133850)); t213854; }); });
(void)({ const Value t213856 = k_84544; set(p_84551, NM(107), t213856, SITE(133851)); t213856; });
(void)({ const Value t213857 = q2_84548; set(p_84551, NM(524), t213857, SITE(133852)); t213857; });
(void)({ const Value t213858 = c2_84545; set(p_84551, NM(266), t213858, SITE(133853)); t213858; });
Value z_84552 = ({ const Value t213859 = p_84551; ({ const Value t213860[] = {TX(304)}; invoke(t213859, NM(592), SITE(133854), t213860, uint32_t(1)); }); });
(void)({ const Value t213861 = z_84552; ({ const Value t213862[] = {q2_84548, q2_84548}; invoke(t213861, NM(128), SITE(133855), t213862, uint32_t(2)); }); });
(void)({ const Value t213863 = self; ({ const Value t213864[] = {z_84552, Value(((0.5 - num(get(g_84547, NM(509), SITE(133856)))) * num(k_84544))), Value((H5_84550 - 4.0)), k_84544, c2_84545, o_84546}; invoke(t213863, NM(1738), SITE(133857), t213864, uint32_t(6)); }); });
}
}
(void)({ const Value t213865 = x_84541; ({ const Value t213866[] = {p_84551, Value((Jround(((num(ox_84542) - ((0.5 - num(get(g_84547, NM(509), SITE(133858)))) * num(k_84544))) * num(q2_84548))) / num(q2_84548))), Value((Jround((((num(y_84543) - H5_84550) + 4.0) * num(q2_84548))) / num(q2_84548))), Value((num(get(p_84551, NM(51), SITE(133859))) / num(q2_84548))), Value((num(get(p_84551, NM(338), SITE(133860))) / num(q2_84548)))}; invoke(t213865, NM(152), SITE(133861), t213866, uint32_t(5)); }); });
return undefined;
}
// clamp19 130118
Value w14583(const Call& c) { (void)c;     Value x_84881 = c[0]; Value t214749 = c[1]; if (t214749.undef()) t214749 = Value(0.0); Value a2_84882 = t214749; Value t214750 = c[2]; if (t214750.undef()) t214750 = Value(1.0); Value b_84883 = t214750; 
return (less(x_84881, a2_84882, 0) ? a2_84882 : (less(x_84881, b_84883, 1) ? b_84883 : x_84881));
}
// clear 130152
Value w14591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t214779 = global(NM(2), SITE(134641)); ({ const Value t214780[] = {get(self, NM(571), SITE(134642)), G.REST2_3896}; invoke(t214779, NM(400), SITE(134643), t214780, uint32_t(2)); }); });
(void)({ const double t214781 = (-1.0); set(self, NM(93), Value(t214781), SITE(134644)); t214781; });
(void)({ const Value t214782 = TX(26); set(self, NM(9), t214782, SITE(134645)); t214782; });
(void)({ const bool t214783 = false; set(self, NM(454), Value(t214783), SITE(134646)); t214783; });
(void)({ const double t214784 = 0.0; set(get(self, NM(3247), SITE(134647)), NM(7), Value(t214784), SITE(134648)); t214784; });
(void)({ const double t214786 = ({ const double t214785 = 0.0; set(self, NM(1091), Value(t214785), SITE(134649)); t214785; }); set(self, NM(1211), Value(t214786), SITE(134650)); t214786; });
(void)({ const Value t214789 = ({ const Value t214788 = ({ const Value t214787 = null; set(self, NM(1051), t214787, SITE(134651)); t214787; }); set(self, NM(191), t214788, SITE(134652)); t214788; }); set(self, NM(1115), t214789, SITE(134653)); t214789; });
(void)({ const Value t214790 = null; set(self, NM(1288), t214790, SITE(134654)); t214790; });
(void)({ const bool t214793 = ({ const bool t214792 = ({ const bool t214791 = false; set(self, NM(730), Value(t214791), SITE(134655)); t214791; }); set(self, NM(3248), Value(t214792), SITE(134656)); t214792; }); set(self, NM(3249), Value(t214793), SITE(134657)); t214793; });
(void)({ const Value t214794 = ({ 0.0; undefined; }); set(self, NM(161), t214794, SITE(134658)); t214794; });
(void)({ const Value t214795 = null; set(self, NM(1276), t214795, SITE(134659)); t214795; });
return undefined;
}
// close3 131117
Value w14666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t216170 = false; set(self, NM(2017), Value(t216170), SITE(136000)); t216170; });
(void)({ Value t216172; t216172 = ({ const Value t216173 = get(self, NM(1441), SITE(136001)); if (t216173.none()) goto L216171; invoke(t216173, NM(82), SITE(136002), nullptr, uint32_t(0)); }); L216171: t216172; });
(void)({ const Value t216174 = null; set(self, NM(1441), t216174, SITE(136003)); t216174; });
(void)({ const Value t216175 = null; set(self, NM(65), t216175, SITE(136004)); t216175; });
return undefined;
}
// function 132859
Value w14844(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t218406 = listOf(c[0]); Value s2_86023 = element(t218406, 0.0); Value n3_86024 = element(t218406, 1.0); 
return Value(less(lengthOf(({ const Value t218407 = get(self, NM(3331), SITE(138233)); ({ const Value t218408[] = {Value(function(w14845, "", 1, {s2_86023, self}, 2))}; invoke(t218407, NM(4), SITE(138234), t218408, uint32_t(1)); }); }), SITE(138235)), n3_86024, 3));
}
// function 132956
Value w14868(const Call& c) { (void)c;     const Value t218643 = listOf(c[0]); Value id_86093 = element(t218643, 0.0); Value group6_86094 = element(t218643, 1.0); Value size2_86095 = element(t218643, 2.0); Value wild3_86096 = element(t218643, 3.0); Value len_86097 = element(t218643, 4.0); Value kB_86098 = element(t218643, 5.0); Value loop2_86099 = element(t218643, 6.0); Value who4_86100 = element(t218643, 7.0); Value say5_86101 = element(t218643, 8.0); 
return made(SHAPE(2080), {id_86093, group6_86094, size2_86095, wild3_86096, len_86097, kB_86098, loop2_86099, who4_86100, say5_86101});
}
// function 133246
Value w14905(const Call& c) { (void)c;     Value e_86212 = c[0]; 
return Value(({ double t219065 = ({ double t219064 = ({ Value t219061 = ({ const Value t219057 = e_86212; ({ const Value t219058[] = {TX(1708), TX(1654), TX(97), TX(13486)}; invoke(t219057, NM(6), SITE(138910), t219058, uint32_t(4)); }); }); (num(t219061) * ({ double t219060 = ({ double t219059 = (num(get(e_86212, NM(3414), SITE(138911))) * 1.5); (t219059 + (num(get(e_86212, NM(3415), SITE(138912))) * 2.0)); }); (t219060 + (0.22 * num(get(e_86212, NM(223), SITE(138913))))); })); }); (t219064 * (0.25 + (0.75 * num(({ const Value t219062 = e_86212; ({ const Value t219063[] = {Value(248.0), Value(180.0)}; invoke(t219062, NM(368), SITE(138914), t219063, uint32_t(2)); }); }))))); }); (t219065 * double(less(get(e_86212, NM(155), SITE(138915)), Value(1900.0), 0))); }));
}
// function 133277
Value w14936(const Call& c) { (void)c;     Value e_86243 = c[0]; 
return Value((({ double t219340 = ({ Value t219337 = ({ const Value t219333 = e_86243; ({ const Value t219334[] = {TX(44)}; invoke(t219333, NM(6), SITE(139051), t219334, uint32_t(1)); }); }); (num(t219337) * num(({ const Value t219335 = e_86243; ({ const Value t219336[] = {Value((-2.0)), Value(4.0)}; invoke(t219335, NM(350), SITE(139052), t219336, uint32_t(2)); }); }))); }); (t219340 * num(add(Value(0.4), ({ const Value t219338 = e_86243; ({ const Value t219339[] = {Value(330.0), Value(170.0)}; invoke(t219338, NM(368), SITE(139053), t219339, uint32_t(2)); }); })))); }) * 0.7));
}
// function 133287
Value w14945(const Call& c) { Globals& G = *now_; (void)c;     Value e_86252 = c[0]; 
return Value(({ double t219407 = ({ double t219405 = ({ Value t219402 = ({ Value t219400 = ({ const Value t219396[] = {e_86252, TX(13497)}; call(G.at9_3975, undefined, t219396, uint32_t(2)); }); add(t219400, Value(({ double t219399 = (truthy(get(e_86252, NM(1290), SITE(139080))) ? 1.0 : 0.0); (t219399 * num(({ const Value t219397 = e_86252; ({ const Value t219398[] = {TX(13493), TX(177), TX(1617)}; invoke(t219397, NM(6), SITE(139081), t219398, uint32_t(3)); }); }))); }))); }); (num(t219402) * num(({ Value t219401 = get(e_86252, NM(292), SITE(139082)); add(t219401, Value((0.6 * num(get(e_86252, NM(3415), SITE(139083)))))); }))); }); (t219405 * num(({ const Value t219403 = e_86252; ({ const Value t219404[] = {Value(90.0), Value(262.0)}; invoke(t219403, NM(368), SITE(139084), t219404, uint32_t(2)); }); }))); }); (t219407 * num(({ const Value t219406[] = {get(e_86252, NM(70), SITE(139085)), Value(13.0), Value(18.0)}; call(G.up3_3973, undefined, t219406, uint32_t(3)); }))); }));
}
// function 133319
Value w14974(const Call& c) { Globals& G = *now_; (void)c;     Value e_86281 = c[0]; 
return Value((({ Value t219612 = ({ const Value t219609[] = {e_86281, TX(13508), TX(1760), TX(13509), TX(13510)}; call(G.at9_3975, undefined, t219609, uint32_t(5)); }); (num(t219612) * num(({ const Value t219610 = e_86281; ({ const Value t219611[] = {Value(0.0), Value(5.0)}; invoke(t219610, NM(350), SITE(139181), t219611, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133365
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value e_86324 = c[0]; 
return Value((({ double t219873 = ({ Value t219870 = ({ const Value t219867[] = {e_86324, TX(13523), TX(162), TX(13524), TX(1879), TX(13525)}; call(G.at9_3975, undefined, t219867, uint32_t(6)); }); (num(t219870) * num(({ Value t219869 = ({ Value t219868 = get(e_86324, NM(3415), SITE(139312)); add(t219868, get(e_86324, NM(292), SITE(139313))); }); add(t219869, Value((0.2 * num(get(e_86324, NM(223), SITE(139314)))))); }))); }); (t219873 * num(({ const Value t219871 = e_86324; ({ const Value t219872[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t219871, NM(368), SITE(139315), t219872, uint32_t(3)); }); }))); }) * 1.1));
}
// function 133397
Value w15046(const Call& c) { Globals& G = *now_; (void)c;     Value e_86353 = c[0]; 
return Value((({ double t220140 = ({ double t220138 = ({ double t220135 = ({ Value t220133 = ({ const Value t220129 = e_86353; ({ const Value t220130[] = {TX(191)}; invoke(t220129, NM(6), SITE(139417), t220130, uint32_t(1)); }); }); (num(t220133) * (truthy(({ const Value t220131 = e_86353; ({ const Value t220132[] = {TX(137)}; invoke(t220131, NM(6), SITE(139418), t220132, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t220135 * num(({ const Value t220134[] = {e_86353, Value(10.5), Value(21.8)}; call(G.hours_3976, undefined, t220134, uint32_t(3)); }))); }); (t220138 * num(({ const Value t220136 = e_86353; ({ const Value t220137[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t220136, NM(368), SITE(139419), t220137, uint32_t(3)); }); }))); }); (t220140 * num(({ const Value t220139[] = {get(e_86353, NM(70), SITE(139420)), Value(15.0), Value(20.0)}; call(G.up3_3973, undefined, t220139, uint32_t(3)); }))); }) * 0.6));
}
// function 133422
Value w15070(const Call& c) { Globals& G = *now_; (void)c;     Value e_86377 = c[0]; 
return Value(({ double t220324 = ({ double t220321 = ({ Value t220319 = ({ Value t220318 = ({ const Value t220315[] = {e_86377, TX(104), TX(6074), TX(138)}; call(G.at9_3975, undefined, t220315, uint32_t(4)); }); add(t220318, ({ const Value t220316 = e_86377; ({ const Value t220317[] = {TX(5969), Value(3000.0)}; invoke(t220316, NM(2053), SITE(139500), t220317, uint32_t(2)); }); })); }); (num(t220319) * (equal(get(e_86377, NM(1789), SITE(139501)), Value(6.0)) ? 1.0 : 0.0)); }); (t220321 * num(({ const Value t220320[] = {e_86377, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_3976, undefined, t220320, uint32_t(4)); }))); }); (t220324 * (1.0 - num(({ const Value t220322 = e_86377; ({ const Value t220323[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t220322, NM(368), SITE(139502), t220323, uint32_t(3)); }); })))); }));
}
// function 133461
Value w15105(const Call& c) { Globals& G = *now_; (void)c;     Value e_86415 = c[0]; 
return Value(({ Value t220480 = ({ const Value t220478[] = {e_86415}; call(G.eve5_3991, undefined, t220478, uint32_t(1)); }); (num(t220480) * num(({ const Value t220479[] = {e_86415}; call(G.dry5_3989, undefined, t220479, uint32_t(1)); }))); }));
}
// function 133626
Value w15211(const Call& c) { (void)c;     Value e_86526 = c[0]; 
return Value((({ Value t221104 = ({ const Value t221100 = e_86526; ({ const Value t221101[] = {TX(13171), TX(168), TX(97), TX(7380)}; invoke(t221100, NM(6), SITE(139917), t221101, uint32_t(4)); }); }); (num(t221104) * num(({ Value t221103 = ({ Value t221102 = get(e_86526, NM(3414), SITE(139918)); add(t221102, get(e_86526, NM(3415), SITE(139919))); }); add(t221103, Value((0.25 * num(get(e_86526, NM(223), SITE(139920)))))); }))); }) * 0.35));
}
// clear 133686
Value w15273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t221543 = 0.0; set(self, NM(93), Value(t221543), SITE(140168)); t221543; });
(void)({ const Value t221544 = Value(array()); set(self, NM(757), t221544, SITE(140169)); t221544; });
(void)({ const Value t221545 = Value(array()); set(self, NM(1837), t221545, SITE(140170)); t221545; });
(void)({ const Value t221546 = construct(global(NM(369), SITE(140171)), nullptr, uint32_t(0)); set(self, NM(2676), t221546, SITE(140172)); t221546; });
(void)({ const Value t221547 = construct(global(NM(369), SITE(140173)), nullptr, uint32_t(0)); set(self, NM(37), t221547, SITE(140174)); t221547; });
(void)({ const Value t221548 = construct(global(NM(369), SITE(140175)), nullptr, uint32_t(0)); set(self, NM(3418), t221548, SITE(140176)); t221548; });
(void)({ const Value t221549 = Value(array()); set(self, NM(3419), t221549, SITE(140177)); t221549; });
(void)({ const double t221550 = 0.0; set(self, NM(3097), Value(t221550), SITE(140178)); t221550; });
(void)({ const double t221551 = 0.0; set(self, NM(469), Value(t221551), SITE(140179)); t221551; });
(void)({ const double t221553 = (8.0 + (20.0 * num(({ const Value t221552 = self; invoke(t221552, NM(1274), SITE(140180), nullptr, uint32_t(0)); })))); set(self, NM(433), Value(t221553), SITE(140181)); t221553; });
(void)({ const double t221554 = 0.0; set(self, NM(497), Value(t221554), SITE(140182)); t221554; });
(void)({ const double t221555 = (-9.0); set(self, NM(351), Value(t221555), SITE(140183)); t221555; });
(void)({ const double t221556 = (-1000000000.0); set(self, NM(3420), Value(t221556), SITE(140184)); t221556; });
(void)({ const bool t221557 = false; set(self, NM(3421), Value(t221557), SITE(140185)); t221557; });
(void)({ const Value t221558 = null; set(self, NM(1609), t221558, SITE(140186)); t221558; });
(void)({ const double t221559 = (-1000000000.0); set(self, NM(1301), Value(t221559), SITE(140187)); t221559; });
(void)({ const double t221560 = (-1000000000.0); set(self, NM(2615), Value(t221560), SITE(140188)); t221560; });
(void)({ const Value t221561 = Value(array()); set(self, NM(1386), t221561, SITE(140189)); t221561; });
(void)({ const Value t221562 = null; set(self, NM(586), t221562, SITE(140190)); t221562; });
(void)({ const double t221563 = 0.0; set(self, NM(764), Value(t221563), SITE(140191)); t221563; });
(void)({ const double t221564 = 0.0; set(self, NM(3411), Value(t221564), SITE(140192)); t221564; });
(void)({ const Value t221565 = Value(object()); set(self, NM(1868), t221565, SITE(140193)); t221565; });
(void)({ const Value t221566 = Value(object()); set(self, NM(3422), t221566, SITE(140194)); t221566; });
(void)({ const double t221567 = 0.0; set(self, NM(3423), Value(t221567), SITE(140195)); t221567; });
(void)({ const Value t221568 = null; set(self, NM(3424), t221568, SITE(140196)); t221568; });
(void)({ const Value t221569 = null; set(self, NM(353), t221569, SITE(140197)); t221569; });
(void)({ const double t221571 = (70.0 + (90.0 * num(({ const Value t221570 = self; invoke(t221570, NM(1274), SITE(140198), nullptr, uint32_t(0)); })))); set(self, NM(1494), Value(t221571), SITE(140199)); t221571; });
(void)({ const Value t221572 = Value(array()); set(self, NM(184), t221572, SITE(140200)); t221572; });
(void)({ const double t221573 = 3.0; set(self, NM(59), Value(t221573), SITE(140201)); t221573; });
(void)({ const Value t221575 = ({ const Value t221574 = get(self, NM(1680), SITE(140202)); !t221574.none() ? t221574 : Value(0.0); }); set(self, NM(1680), t221575, SITE(140203)); t221575; });
return undefined;
}
// do 134058
Value w15323(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(586), SITE(140850)))) {
return undefined;
}
(void)({ const Value t222281 = self; ({ const Value t222282[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t222281, NM(921), SITE(140851), t222282, uint32_t(3)); }); });
(void)({ const Value t222283 = self; ({ const Value t222284[] = {Value(1.5), Value(0.4)}; invoke(t222283, NM(1567), SITE(140852), t222284, uint32_t(2)); }); });
return undefined;
}
// whereabouts 135056
Value w15434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_87186 = c[0]; 
Value p_87187 = get(v_87186, NM(571), SITE(142366)); Value e_87188 = ({ const Value t223828 = get(get(self, NM(3463), SITE(142367)), NM(586), SITE(142368)); truthy(t223828) ? t223828 : made(SHAPE(2138), {Value(15.0), TX(12), TX(191)}); }); double dx_87189 = ({ Value t223829 = get(get(p_87187, NM(6), SITE(142369)), NM(0), SITE(142370)); (num(t223829) - num(get(get(self, NM(3463), SITE(142371)), NM(1680), SITE(142372)))); }); double d_87190 = Jmax(5.0, ({ Value t223830 = get(get(p_87187, NM(6), SITE(142373)), NM(74), SITE(142374)); Jhypot({dx_87189, num(t223830), num(get(get(p_87187, NM(6), SITE(142375)), NM(155), SITE(142376)))}); })); Value t_87191 = get(self, NM(93), SITE(142377)); double sway_87192 = (Jmin(3.2, (d_87190 / 260.0)) * ({ double t223835 = ({ double t223833 = (std::sin(num(({ double t223831 = (num(t_87191) * 0.83); add(Value(t223831), get(p_87187, NM(72), SITE(142378))); }))) * 0.5); (t223833 + (std::sin(({ double t223832 = (num(t_87191) * 2.1); (t223832 + (num(get(p_87187, NM(72), SITE(142379))) * 3.0)); })) * 0.3)); }); (t223835 + (std::sin(({ double t223834 = (num(t_87191) * 0.31); (t223834 + (num(get(p_87187, NM(72), SITE(142380))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2139), {Value(d_87190), ({ const Value t223836[] = {Value(({ double t223842 = (num(({ const Value t223837 = self; ({ const Value t223838[] = {Value(dx_87189), get(get(p_87187, NM(6), SITE(142381)), NM(74), SITE(142382)), get(p_87187, NM(127), SITE(142383))}; invoke(t223837, NM(3491), SITE(142384), t223838, uint32_t(3)); }); })) * 0.85); (t223842 * (1.0 - ({ Value t223841 = ({ const Value t223839 = get(p_87187, NM(263), SITE(142385)); truthy(t223839) ? t223839 : Value(0.0); }); (num(t223841) / num(add(add(Value(d_87190), ({ const Value t223840 = get(p_87187, NM(263), SITE(142386)); truthy(t223840) ? t223840 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4007, undefined, t223836, uint32_t(3)); }), Value(({ double t223844 = (({ Value t223843 = get(p_87187, NM(871), SITE(142387)); (num(t223843) - (14.0 * std::log10((d_87190 / num(get(p_87187, NM(277), SITE(142388))))))); }) + (sway_87192 * 0.8)); (t223844 + (8.0 * num(get(get(self, NM(3463), SITE(142389)), NM(764), SITE(142390))))); })), Value(({ double t223851 = ({ Value t223848 = get(e_87188, NM(70), SITE(142391)); f4222(Value(d_87190), t223848, ({ Value t223847 = ({ Value t223845 = G.HUMID_4018; element(t223845, get(self, NM(62), SITE(142392))); }); add(t223847, Value((20.0 * num(({ const Value t223846[] = {Value((num(get(self, NM(69), SITE(142393))) * 2.0))}; call(G.lim5_4007, undefined, t223846, uint32_t(1)); }))))); })); }); (t223851 * num(({ const Value t223849 = self; ({ const Value t223850[] = {Value(d_87190), get(p_87187, NM(72), SITE(142394))}; invoke(t223849, NM(3492), SITE(142395), t223850, uint32_t(2)); }); }))); })), ({ const Value t223852 = self; ({ const Value t223853[] = {Value(d_87190), get(get(p_87187, NM(6), SITE(142396)), NM(155), SITE(142397))}; invoke(t223852, NM(336), SITE(142398), t223853, uint32_t(2)); }); }), Value(({ Value t223855 = add(get(({ Value t223854 = G.ECHO_3999; element(t223854, get(e_87188, NM(3429), SITE(142399))); }), NM(463), SITE(142400)), Value((7.0 * std::log10((d_87190 / 300.0))))); (num(t223855) - (truthy(get(e_87188, NM(3428), SITE(142401))) ? 9.0 : 0.0)); })), (truthy(get(p_87187, NM(2365), SITE(142405))) ? Value(({ double t223858 = ({ Value t223856 = get(p_87187, NM(1552), SITE(142402)); (num(t223856) * G.SOUND_4010); }); (t223858 / ({ double t223857 = G.SOUND_4010; (t223857 + ((dx_87189 * num(get(p_87187, NM(2365), SITE(142403)))) / d_87190)); })); })) : get(p_87187, NM(1552), SITE(142404)))});
}
// function 135783
Value w15510(const Call& c) { (void)c;     Value a2_87547 = c[0]; Value b_87548 = c[1]; 
return (({ Value t224878 = get(b_87548, NM(1010), SITE(143327)); less(t224878, get(a2_87547, NM(1010), SITE(143328)), 0); }) ? b_87548 : a2_87547);
}
// function 135837
Value w15531(const Call& c) { (void)c;     Value c2_87591 = c[0]; 
return (equal(Value(kindOf(c2_87591)), TX(1581)) ? c2_87591 : get(c2_87591, NM(1), SITE(143437)));
}
// function 136215
Value w15576(const Call& c) { (void)c;     Value v_87744 = c[0]; 
return Value(!equal(v_87744, ({ 0.0; undefined; })));
}
// air 137572
Value w15670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_88419 = c[0]; 
double q2_88420 = (num(v_88419) / Jmax(6.0, num(({ const Value t227309 = get(self, NM(3530), SITE(145483)); truthy(t227309) ? t227309 : Value(20.0); }))));
return Value(({ double t227312 = ({ double t227311 = Jmin(num(get(self, NM(3527), SITE(145484))), 0.35); (t227311 * num(({ const Value t227310[] = {Value((num(v_88419) / 6.0))}; call(G.clamp23_4081, undefined, t227310, uint32_t(1)); }))); }); (t227312 + (Jmax(0.0, (num(get(self, NM(3527), SITE(145485))) - 0.35)) * Jmin(1.2, (q2_88420 * q2_88420)))); }));
}
// raw 138668
Value w15786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88826 = c[0]; Value code_88827 = c[1]; 
if (!truthy(code_88827)) {
return Value(0.0);
}
if (truthy(({ const Value t228809 = code_88827; ({ const Value t228810[] = {TX(25)}; invoke(t228809, NM(241), SITE(147277), t228810, uint32_t(1)); }); }))) {
return ({ const Value t228811 = global(NM(39), SITE(147278)); ({ Arr* t228812 = array(1); spread(t228812, ({ const Value t228814 = ({ const Value t228813[] = {code_88827}; call(G.codes_4108, undefined, t228813, uint32_t(1)); }); ({ const Value t228815[] = {Value(function(w15787, "", 1, {p_88826, self}, 2))}; invoke(t228814, NM(41), SITE(147279), t228815, uint32_t(1)); }); })); const Value t228812r = invoke(t228811, NM(252), SITE(147280), t228812->a, uint32_t(t228812->n)); keep(t228812); t228812r; }); });
}
if (equal(element(code_88827, 0.0), TX(555))) {
{
Value b_88832 = ({ Value t228818 = get(p_88826, NM(2393), SITE(147281)); element(t228818, num(({ const Value t228816 = code_88827; ({ const Value t228817[] = {Value(1.0)}; invoke(t228816, NM(187), SITE(147282), t228817, uint32_t(1)); }); }))); });
return (truthy(b_88832) ? ({ const Value t228819 = get(b_88832, NM(470), SITE(147283)); truthy(t228819) ? t228819 : Value((truthy(get(b_88832, NM(3546), SITE(147284))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_88828 = num(({ const Value t228820 = code_88827; ({ const Value t228821[] = {Value(1.0), Value((-1.0))}; invoke(t228820, NM(187), SITE(147285), t228821, uint32_t(2)); }); })); Value v_88829 = ({ const Value t228822 = element(get(p_88826, NM(3577), SITE(147286)), i_88828); !t228822.none() ? t228822 : Value(0.0); }); Value r_88830 = ({ const Value t228823 = element(get(self, NM(433), SITE(147287)), i_88828); !t228823.none() ? t228823 : Value(0.0); });
return (truthy(({ const Value t228828 = code_88827; ({ const Value t228829[] = {TX(4405)}; invoke(t228828, NM(1028), SITE(147288), t228829, uint32_t(1)); }); })) ? ({ const Value t228824[] = {Value(({ double t228825 = (num(v_88829) - num(r_88830)); (t228825 / (1.0 - num(r_88830))); }))}; call(G.clamp26_4113, undefined, t228824, uint32_t(1)); }) : ({ const Value t228826[] = {Value(({ double t228827 = (num(r_88830) - num(v_88829)); (t228827 / num(add(Value(1.0), r_88830))); }))}; call(G.clamp26_4113, undefined, t228826, uint32_t(1)); }));
}
// function 139984
Value w15920(const Call& c) { (void)c;   const Value car3_89119 = c.fn->held_()[0];  Value l_89120 = c[0]; 
return Value(({ Value t229446 = ({ const Value t229445 = get(car3_89119, NM(1863), SITE(147786)); truthy(t229445) ? t229445 : Value(0.0); }); less(t229446, get(l_89120, NM(6), SITE(147787)), 3); }));
}
// jobName 140054
Value w15943(const Call& c) { Globals& G = *now_; (void)c;     Value j_89157 = c[0]; 
return (equal(get(j_89157, NM(107), SITE(147849)), TX(2311)) ? glue({TX(13813), ({ const Value t229542[] = {get(j_89157, NM(78), SITE(147844))}; call(G.a_4156, undefined, t229542, uint32_t(1)); })}) : glue({TX(13814), get(j_89157, NM(140), SITE(147845)), TX(2889), element(({ const Value t229544 = get(({ Value t229543 = G.RIVALS_4186; element(t229543, get(j_89157, NM(1682), SITE(147846))); }), NM(86), SITE(147847)); ({ const Value t229545[] = {TX(183)}; invoke(t229544, NM(45), SITE(147848), t229545, uint32_t(1)); }); }), 0.0)}));
}
// few 140314
Value w15950(const Call& c) { (void)c;     Value s2_89171 = c[0]; Value t229568 = c[1]; if (t229568.undef()) t229568 = Value(4.0); Value n3_89172 = t229568; 
return made(SHAPE(2233), {TX(2937), n3_89172, glue({TX(13816), n3_89172, TX(13817)})});
}
// beat 140317
Value w15953(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89175 = c[0]; 
Value cls_89176 = ({ const Value t229570[] = {s2_89175}; call(G.classFor_4278, undefined, t229570, uint32_t(1)); }); Value l_89177 = ({ const Value t229573 = ({ const Value t229571 = global(NM(2), SITE(147877)); ({ const Value t229572[] = {G.RIVALS_4186}; invoke(t229571, NM(415), SITE(147878), t229572, uint32_t(1)); }); }); ({ const Value t229574[] = {Value(function(w15954, "", 1, {cls_89176}, 2))}; invoke(t229573, NM(4), SITE(147879), t229574, uint32_t(1)); }); }); Value id_89178 = ({ const Value t229575[] = {s2_89175, l_89177}; call(G.pick4_4137, undefined, t229575, uint32_t(2)); });
return made(SHAPE(2235), {TX(2938), id_89178, Value(2.0), glue({TX(3230), get(element(G.RIVALS_4186, id_89178), NM(86), SITE(147880)), TX(13821)})});
}
// ok 140379
Value w15973(const Call& c) { (void)c;     Value s2_89199 = c[0]; 
return Value((less(get(s2_89199, NM(18), SITE(147911)), Value(15.0), 1) && (Jmod(num(get(s2_89199, NM(1789), SITE(147912))), 2.0) == 0.0)));
}
// title 140390
Value w16003(const Call& c) { (void)c;      
return TX(13854);
}
// stop 140505
Value w16038(const Call& c) { (void)c;     Value why_89241 = c[0]; 
throw Thrown{({ const Value t229677[] = {why_89241}; construct(global(NM(1457), SITE(147977)), t229677, uint32_t(1)); })};
}
// rescue 140908
Value w16094(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89419 = c[0]; 
(void)({ const Value t230348[] = {s2_89419}; call(G.free2_4290, undefined, t230348, uint32_t(1)); });
(void)({ const Value t230349[] = {Value(less(get(s2_89419, NM(852), SITE(148428)), Value(0.0), 0)), TX(13967)}; call(G.need2_4289, undefined, t230349, uint32_t(2)); });
double v_89420 = ((-num(get(s2_89419, NM(852), SITE(148429)))) + 500.0);
(void)({ const Value t230355 = ({ Obj* t230350 = object(3); copyInto(t230350, get(s2_89419, NM(1851), SITE(148430))); t230350->put(NM(37), add(({ const Value t230354 = ({ Value t230352; t230352 = ({ const Value t230353 = get(s2_89419, NM(1851), SITE(148431)); if (t230353.none()) goto L230351; get(t230353, NM(37), SITE(148432)); }); L230351: t230352; }); truthy(t230354) ? t230354 : Value(0.0); }), Value(Jround((v_89420 * 1.12))))); t230350->put(NM(1205), Value(v_89420)); Value{t230350}; }); set(s2_89419, NM(1851), t230355, SITE(148433)); t230355; });
(void)f4379(s2_89419, Value(v_89420), TX(2793));
(void)({ const Value t230356[] = {s2_89419, glue({({ const Value t230357[] = {Value(v_89420)}; call(G.money_4132, undefined, t230357, uint32_t(1)); }), TX(13968)}), TX(2574)}; call(G.note_4199, undefined, t230356, uint32_t(3)); });
return undefined;
}
// fits 141284
Value w16134(const Call& c) { Globals& G = *now_; (void)c;     Value i_89516 = c[0]; 
return Value(equal(get(element(G.CARS3_4143, i_89516), NM(9), SITE(148833)), TX(2311)));
}
// function 142409
Value w16238(const Call& c) { Globals& G = *now_; (void)c;     const Value t231579 = listOf(c[0]); Value k_89740 = element(t231579, 0.0); Value v_89741 = element(t231579, 1.0); 
return listed({({ const Value t231580[] = {k_89740}; call(G.cap2_4196, undefined, t231580, uint32_t(1)); }), ({ const Value t231581[] = {v_89741}; call(G.plus_4201, undefined, t231581, uint32_t(1)); })});
}
// function 142414
Value w16250(const Call& c) { (void)c;     Value x_89760 = c[0]; Value y_89761 = c[1]; 
return Value(({ double t231631 = f4383(y_89761); (t231631 - f4383(x_89760)); }));
}
// function 142800
Value w16375(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_90036 = c.fn->held_()[0]; const Value S37_90035 = c.fn->held_()[1]; const Value car3_90032 = c.fn->held_()[2]; const Value broke_90033 = c.fn->held_()[3];   
Value t2_90039 = get(host4_90036, NM(907), SITE(150939));
if ((({ Value t232657 = get(S37_90035, NM(2177), SITE(150940)); equal(t232657, get(car3_90032, NM(78), SITE(150941))); }) && (less(get(t2_90039, NM(1780), SITE(150942)), Value(0.0), 2) || less(get(t2_90039, NM(1800), SITE(150943)), Value(0.0), 2)))) {
{
(void)({ const Value t232658[] = {get(self, NM(167), SITE(150945))}; call(global(NM(2196), SITE(150944)), undefined, t232658, uint32_t(1)); });
(void)({ const Value t232659[] = {Value(function(w16376, "", 0, {S37_90035, broke_90033}, 2)), Value(2600.0)}; call(global(NM(999), SITE(150946)), undefined, t232659, uint32_t(2)); });
}
}
return undefined;
}
// rng2 143081
Value w16392(const Call& c) { (void)c;     Box* s2_90049 = box(c[0]); 
return Value(function(w16393, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90049), 0)}, 2));
}
// function 143355
Value w16404(const Call& c) { (void)c;   const Value on13_90061 = c.fn->held_()[0]; const Value n3_90064 = c.fn->held_()[1];  Value p_90065 = c[0]; 
Value u_90066 = element(on13_90061, n3_90064);
for (Walk t232709(listed({Value((-0.5)), Value(0.5)})); t232709.next();) { Value a2_90067 = t232709.now();
(void)({ const Value t232710 = p_90065; ({ const Value t232711[] = {listed({listed({a2_90067, Value(0.09)}), listed({a2_90067, Value(0.5)})}), TX(2404), Value(0.012)}; invoke(t232710, NM(156), SITE(150996), t232711, uint32_t(3)); }); });
}
(void)({ const Value t232712 = p_90065; ({ const Value t232713[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(14546), Value(1.0)}; invoke(t232712, NM(97), SITE(150997), t232713, uint32_t(6)); }); });
(void)({ const Value t232714 = p_90065; ({ const Value t232715[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_90066, Value(0.5), 1) ? TX(14547) : TX(14548))}; invoke(t232714, NM(97), SITE(150998), t232715, uint32_t(5)); }); });
if (less(u_90066, Value(0.06), 1)) {
{
(void)({ const Value t232716 = p_90065; ({ const Value t232717[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_90066))), Value(0.55)}; invoke(t232716, NM(280), SITE(150999), t232717, uint32_t(6)); }); });
(void)({ const Value t232718 = p_90065; ({ const Value t232719[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_90066))), Value(1.5)}; invoke(t232718, NM(280), SITE(151000), t232719, uint32_t(6)); }); });
}
}
return undefined;
}
// plan 143468
Value w16439(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_6032;
}
// inside 143651
Value w16456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90222 = c[0]; Value v_90223 = c[1]; Value k_90224 = c[2]; Value s2_90225 = c[3]; 
Value d_90226 = get(({ Value t233132 = G.ART_1119; element(t233132, get(self, NM(78), SITE(151419))); }), NM(228), SITE(151420)); Value a2_90227 = ({ Value t233133 = G.ART_1119; element(t233133, get(self, NM(78), SITE(151421))); });
if (!truthy(d_90226)) {
return undefined;
}
(void)({ const Value t233134 = x_90222; invoke(t233134, NM(54), SITE(151422), nullptr, uint32_t(0)); });
(void)({ const Value t233135 = x_90222; ({ const Value t233136[] = {({ const Value t233137 = v_90223; ({ const Value t233138[] = {get(get(self, NM(1153), SITE(151423)), NM(297), SITE(151424))}; invoke(t233137, NM(76), SITE(151425), t233138, uint32_t(1)); }); }), get(v_90223, NM(33), SITE(151426))}; invoke(t233135, NM(153), SITE(151427), t233136, uint32_t(2)); }); });
(void)({ const Value t233139 = x_90222; ({ const Value t233140[] = {Value((num(k_90224) / 100.0)), Value(((-num(k_90224)) / 100.0))}; invoke(t233139, NM(128), SITE(151428), t233140, uint32_t(2)); }); });
Value q2_90228 = ({ const Value t233141[] = {({ Value t233143; t233143 = ({ const Value t233145 = ({ const Value t233144[] = {get(self, NM(78), SITE(151429))}; call(G.panes2_1121, undefined, t233144, uint32_t(1)); }); if (t233145.none()) goto L233142; get(t233145, NM(202), SITE(151430)); }); L233142: t233143; })}; construct(global(NM(342), SITE(151431)), t233141, uint32_t(1)); }); Value lf_90229 = get(get(self, NM(1153), SITE(151432)), NM(841), SITE(151433));
if (truthy(({ const Value t233150 = ({ const Value t233149 = get(s2_90225, NM(826), SITE(151434)); !truthy(t233149) ? t233149 : ({ Value t233147; t233147 = ({ const Value t233148 = lf_90229; if (t233148.none()) goto L233146; get(t233148, NM(156), SITE(151435)); }); L233146: t233147; }); }); !truthy(t233150) ? t233150 : get(lf_90229, NM(97), SITE(151436)); }))) {
(void)({ const Value t233151 = q2_90228; ({ const Value t233152[] = {({ const Value t233153[] = {add(add(TX(2295), ({ const Value t233159 = ({ const Value t233157 = ({ Arr* t233154 = array(2); spread(t233154, get(lf_90229, NM(156), SITE(151437))); spread(t233154, ({ const Value t233156 = ({ Arr* t233155 = array(1); spread(t233155, get(lf_90229, NM(97), SITE(151438))); Value{t233155}; }); invoke(t233156, NM(177), SITE(151439), nullptr, uint32_t(0)); })); Value{t233154}; }); ({ const Value t233158[] = {Value(function(w16457, "", 1, {}, 2))}; invoke(t233157, NM(41), SITE(151440), t233158, uint32_t(1)); }); }); ({ const Value t233160[] = {TX(1751)}; invoke(t233159, NM(42), SITE(151441), t233160, uint32_t(1)); }); })), TX(3404))}; construct(global(NM(342), SITE(151442)), t233153, uint32_t(1)); })}; invoke(t233151, NM(2490), SITE(151443), t233152, uint32_t(1)); }); });
}
(void)({ const Value t233161 = x_90222; invoke(t233161, NM(54), SITE(151444), nullptr, uint32_t(0)); });
(void)({ const Value t233162 = x_90222; ({ const Value t233163[] = {q2_90228}; invoke(t233162, NM(254), SITE(151445), t233163, uint32_t(1)); }); });
double sx_90230 = ({ double t233171 = ((num(get(get(a2_90227, NM(512), SITE(151446)), NM(0), SITE(151447))) * 100.0) - 42.0); Jmax(t233171, (truthy(({ Value t233169; t233169 = ({ const Value t233170 = lf_90229; if (t233170.none()) goto L233168; get(t233170, NM(156), SITE(151452)); }); L233168: t233169; })) ? ((num(({ const Value t233164 = global(NM(39), SITE(151448)); ({ Arr* t233165 = array(1); spread(t233165, ({ const Value t233166 = get(lf_90229, NM(156), SITE(151449)); ({ const Value t233167[] = {Value(function(w16459, "", 1, {}, 2))}; invoke(t233166, NM(41), SITE(151450), t233167, uint32_t(1)); }); })); const Value t233165r = invoke(t233164, NM(251), SITE(151451), t233165->a, uint32_t(t233165->n)); keep(t233165); t233165r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_90231 = (num(get(a2_90227, NM(338), SITE(151453))) * 100.0); Value g_90232 = ({ const Value t233172 = get(s2_90225, NM(280), SITE(151454)); truthy(t233172) ? t233172 : Value(0.0); }); Value dk_90233 = (less(g_90232, Value(0.3), 1) ? TX(1489) : null);
if (less(g_90232, Value(0.01), 1)) {
{
(void)({ const Value t233173 = glue({TX(14579), Value((0.55 * num(g_90232))), TX(74)}); set(x_90222, NM(49), t233173, SITE(151455)); t233173; });
(void)({ const Value t233174 = x_90222; ({ const Value t233175[] = {Value((sx_90230 - 200.0)), Value(0.0), Value(420.0), Value((hi_90231 + 20.0))}; invoke(t233174, NM(235), SITE(151456), t233175, uint32_t(4)); }); });
Value G14_90237 = ({ const Value t233176 = x_90222; ({ const Value t233177[] = {Value((sx_90230 + 6.0)), Value((hi_90231 * 0.66)), Value(0.0), Value((sx_90230 + 6.0)), Value((hi_90231 * 0.66)), Value(95.0)}; invoke(t233176, NM(236), SITE(151457), t233177, uint32_t(6)); }); });
(void)({ const Value t233178 = G14_90237; ({ const Value t233179[] = {Value(0.0), glue({TX(1506), g_90232, TX(74)})}; invoke(t233178, NM(226), SITE(151458), t233179, uint32_t(2)); }); });
(void)({ const Value t233180 = G14_90237; ({ const Value t233181[] = {Value(0.25), glue({TX(14580), Value((0.8 * num(g_90232))), TX(74)})}; invoke(t233180, NM(226), SITE(151459), t233181, uint32_t(2)); }); });
(void)({ const Value t233182 = G14_90237; ({ const Value t233183[] = {Value(1.0), TX(14581)}; invoke(t233182, NM(226), SITE(151460), t233183, uint32_t(2)); }); });
(void)({ const Value t233184 = G14_90237; set(x_90222, NM(49), t233184, SITE(151461)); t233184; });
(void)({ const Value t233185 = x_90222; ({ const Value t233186[] = {Value((sx_90230 - 120.0)), Value(0.0), Value(260.0), Value((hi_90231 + 20.0))}; invoke(t233185, NM(235), SITE(151462), t233186, uint32_t(4)); }); });
}
}
if (truthy(get(s2_90225, NM(545), SITE(151463)))) {
{
(void)({ const Value t233187 = TX(70); set(x_90222, NM(130), t233187, SITE(151464)); t233187; });

Value u_90239 = (equal(get(s2_90225, NM(545), SITE(151466)), Value(true)) ? Value(1.0) : get(s2_90225, NM(545), SITE(151465)));
(void)({ Value t233189 = listed({listed({Value(sx_90230), Value(30.0)}), listed({Value((sx_90230 + 3.0)), Value((hi_90231 - 11.0))})}); f16460(t233189, ({ const Value t233188[] = {Value((num(u_90239) * 2.0))}; call(G.clamp30_4380, undefined, t233188, uint32_t(1)); }), dk_90233, x_90222); });
(void)({ Value t233191 = listed({listed({Value((sx_90230 + 2.0)), Value((hi_90231 - 14.0))}), listed({Value((sx_90230 - 62.0)), Value((hi_90231 * 0.5))})}); f16460(t233191, ({ const Value t233190[] = {Value(((num(u_90239) * 2.0) - 1.0))}; call(G.clamp30_4380, undefined, t233190, uint32_t(1)); }), dk_90233, x_90222); });
if (truthy(get(s2_90225, NM(1917), SITE(151467)))) {
{
(void)({ Value t233193 = listed({listed({Value((sx_90230 + 3.0)), Value((hi_90231 - 11.0))}), listed({Value((sx_90230 + 78.0)), Value((hi_90231 - 13.0))})}); f16460(t233193, ({ const Value t233192[] = {Value(((num(u_90239) * 2.0) - 0.6))}; call(G.clamp30_4380, undefined, t233192, uint32_t(1)); }), dk_90233, x_90222); });
(void)({ Value t233195 = listed({listed({Value((sx_90230 + 78.0)), Value((hi_90231 - 13.0))}), listed({Value((sx_90230 + 128.0)), Value((hi_90231 * 0.62))})}); f16460(t233195, ({ const Value t233194[] = {Value(((num(u_90239) * 2.0) - 1.0))}; call(G.clamp30_4380, undefined, t233194, uint32_t(1)); }), dk_90233, x_90222); });
}
}
}
}
(void)({ const Value t233196 = x_90222; invoke(t233196, NM(61), SITE(151468), nullptr, uint32_t(0)); });
(void)({ const Value t233197 = x_90222; invoke(t233197, NM(61), SITE(151469), nullptr, uint32_t(0)); });
return undefined;
}
// function 143900
Value w16484(const Call& c) { (void)c;     Value c2_90303 = c[0]; 
return ({ const Value t233328 = get(c2_90303, NM(1459), SITE(151622)); ({ const Value t233329[] = {get(c2_90303, NM(0), SITE(151623))}; invoke(t233328, NM(3520), SITE(151624), t233329, uint32_t(1)); }); });
}
// function 143936
Value w16492(const Call& c) { (void)c;     Value p3_90319 = c[0]; 
(void)({ const Value t233366 = p3_90319; ({ const Value t233367[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(14592)}; invoke(t233366, NM(97), SITE(151669), t233367, uint32_t(5)); }); });
(void)({ const Value t233368 = p3_90319; ({ const Value t233369[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2334), {TX(3685), TX(1427), Value(0.0)})}; invoke(t233368, NM(898), SITE(151670), t233369, uint32_t(5)); }); });
(void)({ const Value t233370 = p3_90319; ({ const Value t233371[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3619), Value(0.006)}; invoke(t233370, NM(156), SITE(151671), t233371, uint32_t(3)); }); });
(void)({ const Value t233372 = p3_90319; ({ const Value t233373[] = {TX(14593), Value(0.33), Value(0.23), Value(0.05), TX(3619)}; invoke(t233372, NM(93), SITE(151672), t233373, uint32_t(5)); }); });
(void)({ const Value t233374 = p3_90319; ({ const Value t233375[] = {Value(0.02), Value(0.28), Value(0.008), TX(3619), Value(0.0)}; invoke(t233374, NM(80), SITE(151673), t233375, uint32_t(5)); }); });
(void)({ const Value t233376 = p3_90319; ({ const Value t233377[] = {Value(0.4), Value(0.28), Value(0.008), TX(3619), Value(0.0)}; invoke(t233376, NM(80), SITE(151674), t233377, uint32_t(5)); }); });
return undefined;
}
// heightFor 144087
Value w16550(const Call& c) { (void)c;     Value G14_90380 = c[0]; 
return Value((equal(get(G14_90380, NM(9), SITE(151743)), TX(1268)) ? 0.0 : 0.36));
}
// function 144216
Value w16560(const Call& c) { (void)c;   Box* s2_90404 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90404->v = Value(Jmod((num(s2_90404->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 144735
Value w16596(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_90521 = c.fn->held_()[0]; const Value G14_90520 = c.fn->held_()[1];  Value p2_90529 = c[0]; 
(void)({ const Value t233906 = p2_90529; ({ const Value t233907[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t233906, NM(281), SITE(151974), t233907, uint32_t(3)); }); });
(void)({ const Value t233908[] = {p2_90529, add(up6_90521, get(G14_90520, NM(503), SITE(151975)))}; call(G.stand5_3721, undefined, t233908, uint32_t(2)); });
return undefined;
}
// function 144826
Value w16609(const Call& c) { (void)c;   const Value o_90564 = c.fn->held_()[0]; const double a2_90565 = num(c.fn->held_()[1]);  Value p_90566 = c[0]; 
return ({ const Value t233996 = p_90566; ({ const Value t233997[] = {Value(0.0), Value(0.0), Value(function(w16610, "", 1, {o_90564}, 2)), Value(a2_90565)}; invoke(t233996, NM(404), SITE(152054), t233997, uint32_t(4)); }); });
}
// ALWAYS 145259
Value w16712(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_4558;
}
// function 146460
Value w16848(const Call& c) { (void)c;     Value c2_91074 = c[0]; 
return ({ const Value t235368 = c2_91074; ({ const Value t235369[] = {TX(3896), Value(function(w16849, "", 1, {c2_91074}, 2))}; invoke(t235368, NM(2073), SITE(153084), t235369, uint32_t(2)); }); });
}
// function 148944
Value w17139(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91810 = c.fn->held_()[0]; const double x_91822 = num(c.fn->held_()[1]); const Value a2_91812 = c.fn->held_()[2]; const Value r_91811 = c.fn->held_()[3]; const Value c2_91808 = c.fn->held_()[4];  Value p2_91826 = c[0]; 
return ({ const Value t237175[] = {p2_91826, get(G14_91810, NM(78), SITE(154296)), get(G14_91810, NM(513), SITE(154297)), Value(((-(x_91822 - num(a2_91812))) / num(r_91811))), get(c2_91808, NM(990), SITE(154298))}; call(G.wheel4_3716, undefined, t237175, uint32_t(5)); });
}
// function 149137
Value w17196(const Call& c) { (void)c;   const Value x_91995 = c.fn->held_()[0]; const Value t_91998 = c.fn->held_()[1];  Value p_92000 = c[0]; 
(void)({ const Value t237643 = p_92000; ({ const Value t237644[] = {Value((num(x_91995) - 0.38)), Value(1.02), Value(function(w17197, "", 1, {}, 2)), Value(0.35)}; invoke(t237643, NM(404), SITE(154676), t237644, uint32_t(4)); }); });
{ double n3_92002 = 0.0;
for (; (n3_92002 < 4.0); (n3_92002 = (n3_92002 + 1.0))) {
{
Value u_92003 = f45(t_91998, 2.4, n3_92002, Value(4.0), undefined);
(void)({ const Value t237646 = p_92000; ({ const Value t237647[] = {Value(({ double t237648 = (num(x_91995) - 0.56); (t237648 - (num(u_92003) * 0.04)); })), Value((1.06 - (num(u_92003) * 0.5))), Value(0.005), Value(0.014), TX(3435), Value(0.0)}; invoke(t237646, NM(586), SITE(154677), t237647, uint32_t(6)); }); });
}
} }
return undefined;
}
// hear 150123
Value w17329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92337 = c[0]; 
(void)({ const Value t238832 = dt_92337; set(self, NM(3713), t238832, SITE(155805)); t238832; });
Value h4_92338 = get(self, NM(2052), SITE(155806)); Value cues_92339 = Value(function(w17330, "cues", 4, {dt_92337, h4_92338, self}, 2)); Value r_92340 = get(self, NM(304), SITE(155807)); Value s2_92341 = get(self, NM(1980), SITE(155808));
if (truthy(r_92340)) {
(void)({ const Value t238833[] = {r_92340, Value(function(w17333, "", 0, {r_92340, self}, 2)), get(r_92340, NM(127), SITE(155809)), get(r_92340, NM(479), SITE(155810))}; call(cues_92339, undefined, t238833, uint32_t(4)); });
} else {
if (truthy(s2_92341)) {
(void)({ const Value t238834[] = {s2_92341, Value(function(w17334, "", 0, {s2_92341, self}, 2)), Value(0.0), get(s2_92341, NM(11), SITE(155811))}; call(cues_92339, undefined, t238834, uint32_t(4)); });
}
}
if (truthy(({ const bool t238835 = equal(get(self, NM(392), SITE(155812)), TX(2705)); !t238835 ? Value(t238835) : get(self, NM(150), SITE(155813)); }))) {
(void)({ Value t238837; t238837 = ({ const Value t238838 = h4_92338; const Value t238839 = get(t238838, NM(474), SITE(155814)); if (t238839.none()) goto L238836; ({ const Value t238840[] = {TX(3902), ({ const bool t238842 = !!truthy(get(self, NM(2230), SITE(155815))); !t238842 ? Value(t238842) : ({ const Value t238841[] = {get(self, NM(93), SITE(155816)), get(self, NM(150), SITE(155817))}; call(G.pumping_4377, undefined, t238841, uint32_t(2)); }); }), ({ const Value t238843 = self; ({ const Value t238844[] = {(truthy(({ Value t238850; t238850 = get(({ const Value t238851 = get(self, NM(418), SITE(155826)); if (t238851.none()) goto L238849; get(t238851, NM(6), SITE(155827)); }), NM(3714), SITE(155828)); L238849: t238850; })) ? ({ const Value t238845[] = {Value(({ Value t238848 = ({ const Value t238846 = get(self, NM(2067), SITE(155818)); ({ const Value t238847[] = {add(get(get(get(get(self, NM(418), SITE(155819)), NM(6), SITE(155820)), NM(3714), SITE(155821)), NM(0), SITE(155822)), Value(0.3))}; invoke(t238846, NM(76), SITE(155823), t238847, uint32_t(1)); }); }); (num(t238848) / num(get(get(self, NM(2067), SITE(155824)), NM(32), SITE(155825)))); }))}; call(G.clamp41_4687, undefined, t238845, uint32_t(1)); }) : Value(0.8))}; invoke(t238843, NM(2105), SITE(155829), t238844, uint32_t(1)); }); })}; call(t238839, t238838, t238840, uint32_t(3)); }); }); L238836: t238837; });
} else {
(void)({ Value t238853; t238853 = ({ const Value t238854 = h4_92338; const Value t238855 = get(t238854, NM(474), SITE(155830)); if (t238855.none()) goto L238852; ({ const Value t238856[] = {TX(3902), null}; call(t238855, t238854, t238856, uint32_t(2)); }); }); L238852: t238853; });
}
(void)({ Value t238858; t238858 = ({ const Value t238859 = h4_92338; const Value t238860 = get(t238859, NM(2270), SITE(155831)); if (t238860.none()) goto L238857; ({ const Value t238861[] = {({ const Value t238862 = listed({r_92340, s2_92341}); ({ const Value t238863[] = {global(NM(476), SITE(155832))}; invoke(t238862, NM(4), SITE(155833), t238863, uint32_t(1)); }); })}; call(t238860, t238859, t238861, uint32_t(1)); }); }); L238857: t238858; });
(void)({ const double t238864 = 0.0; set(self, NM(3713), Value(t238864), SITE(155834)); t238864; });
return undefined;
}
// put 150611
Value w17428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92624 = c[0]; Value id_92625 = c[1]; Value again3_92626 = c[2]; 
Value c2_92627 = ({ const Value t239809 = get(s2_92624, NM(1363), SITE(156769)); ({ const Value t239810[] = {Value(function(w17429, "", 1, {id_92625}, 2))}; invoke(t239809, NM(326), SITE(156770), t239810, uint32_t(1)); }); }); Value now3_92628 = ({ double t239812 = ({ double t239811 = (num(get(s2_92624, NM(368), SITE(156771))) - 1.0); (t239811 * G.WEEKS_4126); }); add(Value(t239812), get(s2_92624, NM(1789), SITE(156772))); });
if (truthy(({ const bool t239816 = !truthy(c2_92627); t239816 ? Value(t239816) : ({ const Value t239815 = ({ const Value t239814 = ({ const Value t239813 = get(c2_92627, NM(2042), SITE(156773)); !truthy(t239813) ? t239813 : Value(!truthy(get(c2_92627, NM(1423), SITE(156774)))); }); !truthy(t239814) ? t239814 : Value(!truthy(get(c2_92627, NM(1463), SITE(156775)))); }); !truthy(t239815) ? t239815 : Value(less(get(c2_92627, NM(892), SITE(156776)), now3_92628, 1)); }); }))) {
return Value(false);
}
Value at11_92629 = ((less(get(c2_92627, NM(892), SITE(156778)), now3_92628, 1) && ({ Value t239820 = ({ Value t239818; t239818 = ({ const Value t239819 = get(c2_92627, NM(6), SITE(156779)); if (t239819.none()) goto L239817; element(t239819, 1.0); }); L239817: t239818; }); equal(t239820, get(c2_92627, NM(892), SITE(156780))); })) ? element(get(c2_92627, NM(6), SITE(156777)), 0.0) : TX(2707));
if (truthy(({ const bool t239822 = less(get(c2_92627, NM(892), SITE(156781)), now3_92628, 1); !t239822 ? Value(t239822) : ({ const Value t239821 = get(c2_92627, NM(1818), SITE(156782)); truthy(t239821) ? t239821 : Value(!truthy(element(G.ROOM12_4693, at11_92629))); }); }))) {
return Value(false);
}
(void)({ const Value t239823 = (less(get(c2_92627, NM(892), SITE(156783)), now3_92628, 1) ? at11_92629 : null); set(self, NM(945), t239823, SITE(156784)); t239823; });
Value m3_92630 = get(get(self, NM(331), SITE(156785)), NM(2341), SITE(156786)); Value part_92631 = (equal(({ Value t239832; t239832 = ({ const Value t239833 = get(c2_92627, NM(1804), SITE(156793)); if (t239833.none()) goto L239831; get(t239833, NM(140), SITE(156794)); }); L239831: t239832; }), TX(2562)) ? TX(2571) : ({ const Value t239830 = get(c2_92627, NM(1804), SITE(156787)); !truthy(t239830) ? t239830 : ({ Value t239825; t239825 = ({ const Value t239829 = ({ const Value t239828 = ({ Value t239826 = G.JOBS_4283; element(t239826, get(get(c2_92627, NM(1804), SITE(156788)), NM(140), SITE(156789))); }); truthy(t239828) ? t239828 : ({ Value t239827 = G.FAULTS_4159; element(t239827, get(get(c2_92627, NM(1804), SITE(156790)), NM(140), SITE(156791))); }); }); if (t239829.none()) goto L239824; get(t239829, NM(1693), SITE(156792)); }); L239824: t239825; }); }));
if ((!truthy(again3_92626) && !truthy(get(get(self, NM(331), SITE(156795)), NM(304), SITE(156796))))) {
(void)({ const Value t239834 = null; set(get(self, NM(331), SITE(156797)), NM(167), t239834, SITE(156798)); t239834; });
}
(void)({ Value t239841 = get(self, NM(331), SITE(156801)); ({ const Value t239840 = ({ const Value t239839 = ({ Value t239836; t239836 = ({ const Value t239837 = get(self, NM(3283), SITE(156799)); const Value t239838 = get(t239837, NM(2230), SITE(156800)); if (t239838.none()) goto L239835; call(t239838, t239837, nullptr, uint32_t(0)); }); L239835: t239836; }); !t239839.none() ? t239839 : Value(2.0); }); set(t239841, NM(2230), t239840, SITE(156802)); t239840; }); });
(void)({ Value t239843; t239843 = ({ const Value t239844 = get(self, NM(3283), SITE(156803)); const Value t239845 = get(t239844, NM(1323), SITE(156804)); if (t239845.none()) goto L239842; ({ const Value t239846[] = {({ const Value t239847 = get(self, NM(945), SITE(156805)); truthy(t239847) ? t239847 : get(self, NM(392), SITE(156806)); })}; call(t239845, t239844, t239846, uint32_t(1)); }); }); L239842: t239843; });
(void)({ const Value t239848 = get(self, NM(331), SITE(156807)); ({ const Value t239849[] = {made(SHAPE(2440), {({ const Value t239850 = get(self, NM(945), SITE(156808)); truthy(t239850) ? t239850 : get(self, NM(392), SITE(156809)); }), get(c2_92627, NM(1), SITE(156810)), get(c2_92627, NM(78), SITE(156811)), ({ const Value t239851[] = {c2_92627}; call(G.coatOf_4212, undefined, t239851, uint32_t(1)); }), ({ const Value t239858 = ({ const Value t239852 = get(get(self, NM(3283), SITE(156812)), NM(1363), SITE(156813)); ({ const Value t239853[] = {Value(function(w17430, "", 1, {c2_92627}, 2))}; invoke(t239852, NM(326), SITE(156814), t239853, uint32_t(1)); }); }); truthy(t239858) ? t239858 : ({ Value t239855; t239855 = ({ const Value t239856 = get(get(self, NM(3283), SITE(156815)), NM(3733), SITE(156816)); if (t239856.none()) goto L239854; ({ const Value t239857[] = {Value(function(w17431, "", 1, {c2_92627}, 2))}; invoke(t239856, NM(326), SITE(156817), t239857, uint32_t(1)); }); }); L239854: t239855; }); }), get(s2_92624, NM(1789), SITE(156818)), now3_92628, Value(!!truthy(get(self, NM(945), SITE(156819)))), part_92631, ({ const Value t239859[] = {s2_92624}; call(G.homeOf_4525, undefined, t239859, uint32_t(1)); }), (truthy(get(c2_92627, NM(2042), SITE(156821))) ? null : ({ const Value t239860[] = {get(c2_92627, NM(78), SITE(156820))}; call(G.bodyOf_158, undefined, t239860, uint32_t(1)); })), ({ const Value t239861[] = {get(c2_92627, NM(78), SITE(156822))}; call(G.doomOf_164, undefined, t239861, uint32_t(1)); }), Value((less(get(c2_92627, NM(1800), SITE(156823)), Value(0.0), 2) || less(get(c2_92627, NM(1780), SITE(156824)), Value(0.0), 2))), get(m3_92630, NM(431), SITE(156825)), get(m3_92630, NM(1276), SITE(156826))})}; invoke(t239848, NM(888), SITE(156827), t239849, uint32_t(1)); }); });
(void)({ const bool t239862 = true; set(self, NM(1313), Value(t239862), SITE(156828)); t239862; });
(void)({ const Value t239863 = self; invoke(t239863, NM(1844), SITE(156829), nullptr, uint32_t(0)); });
return Value(true);
}
// function 150659
Value w17445(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value room7_92661 = c.fn->held_()[0]; const Value next3_92659 = c.fn->held_()[1]; const Value id_92660 = c.fn->held_()[2]; const Value act5_92662 = c.fn->held_()[3]; const Value o_92663 = c.fn->held_()[4];   
(void)({ const Value t239938 = self; ({ const Value t239939[] = {room7_92661}; invoke(t239938, NM(899), SITE(156907), t239939, uint32_t(1)); }); });
(void)({ Value t239942 = get(self, NM(331), SITE(156914)); ({ const Value t239941 = (truthy(({ const Value t239940 = get(get(self, NM(331), SITE(156910)), NM(167), SITE(156911)); !truthy(t239940) ? t239940 : Value(equal(get(get(self, NM(331), SITE(156912)), NM(392), SITE(156913)), room7_92661)); })) ? get(get(self, NM(331), SITE(156908)), NM(167), SITE(156909)) : null); set(t239942, NM(167), t239941, SITE(156915)); t239941; }); });
if (!truthy(({ const Value t239943 = self; ({ const Value t239944[] = {next3_92659, id_92660, Value(true)}; invoke(t239943, NM(421), SITE(156916), t239944, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t239945 = get(self, NM(331), SITE(156917)); invoke(t239945, NM(271), SITE(156918), nullptr, uint32_t(0)); });
(void)({ const Value t239946 = get(self, NM(331), SITE(156919)); ({ const Value t239947[] = {act5_92662, ({ Obj* t239948 = object(2); copyInto(t239948, o_92663); t239948->put(NM(825), Value(function(w17446, "done", 0, {self}, 2))); Value{t239948}; })}; invoke(t239946, NM(1868), SITE(156920), t239947, uint32_t(2)); }); });
(void)({ const Value t239949 = self; invoke(t239949, NM(1844), SITE(156921), nullptr, uint32_t(0)); });
return undefined;
}
// swap 150673
Value w17447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92664 = c[0]; Value was_92665 = c[1]; Value next3_92666 = c[2]; 
const Value t239952 = listOf(a2_92664); Value n3_92667 = element(t239952, 0.0); Value id_92668 = element(t239952, 1.0); Value x_92669 = element(t239952, 2.0); Value w_92670 = element(t239952, 3.0); Value b_92671 = ({ const Value t239953 = get(was_92665, NM(1363), SITE(156924)); ({ const Value t239954[] = {Value(function(w17448, "", 1, {id_92668}, 2))}; invoke(t239953, NM(326), SITE(156925), t239954, uint32_t(1)); }); }); Value c2_92672 = ({ const Value t239955 = get(next3_92666, NM(1363), SITE(156926)); ({ const Value t239956[] = {Value(function(w17449, "", 1, {id_92668}, 2))}; invoke(t239955, NM(326), SITE(156927), t239956, uint32_t(1)); }); });
if ((!truthy(b_92671) || !truthy(c2_92672))) {
return ({ 0.0; undefined; });
}
if (equal(n3_92667, TX(40))) {
{
Value k_92685 = ({ const Value t239963 = ({ Value t239958; t239958 = ({ const Value t239959 = get(get(next3_92666, NM(1815), SITE(156928)), NM(1818), SITE(156929)); if (t239959.none()) goto L239957; get(t239959, NM(107), SITE(156930)); }); L239957: t239958; }); truthy(t239963) ? t239963 : ({ Value t239961; t239961 = ({ const Value t239962 = get(get(was_92665, NM(1815), SITE(156931)), NM(1818), SITE(156932)); if (t239962.none()) goto L239960; get(t239962, NM(107), SITE(156933)); }); L239960: t239961; }); }); Value say5_92686 = ({ const Value t239969 = element(({ const Value t239964[] = {x_92669, add(TX(15125), k_92685)}; call(G.about_4644, undefined, t239964, uint32_t(2)); }), 0.0); truthy(t239969) ? t239969 : ({ Value t239966; t239966 = ({ const Value t239968 = ({ const Value t239967 = element(G.DOOMED_162, k_92685); if (t239967.none()) goto L239965; get(t239967, NM(1956), SITE(156934)); }); if (t239968.none()) goto L239965; element(t239968, x_92669); }); L239965: t239966; }); });
return (truthy(({ const Value t239970 = element(G.ROOM12_4693, x_92669); !truthy(t239970) ? t239970 : say5_92686; })) ? Value(function(w17450, "", 0, {x_92669, next3_92666, id_92668, say5_92686, self}, 2)) : null);
}
}
if (equal(n3_92667, TX(1091))) {
return null;
}
Value job3_92673 = (equal(({ Value t239972; t239972 = ({ const Value t239973 = get(b_92671, NM(1804), SITE(156936)); if (t239973.none()) goto L239971; get(t239973, NM(140), SITE(156937)); }); L239971: t239972; }), TX(2562)) ? get(b_92671, NM(1804), SITE(156935)) : null);
if ((!truthy(({ const Value t239974 = listed({TX(2676), TX(141), TX(18), TX(2643)}); ({ const Value t239975[] = {n3_92667}; invoke(t239974, NM(241), SITE(156938), t239975, uint32_t(1)); }); })) && !truthy(({ const bool t239976 = equal(n3_92667, TX(2686)); !t239976 ? Value(t239976) : job3_92673; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_92667, TX(141)) && equal(w_92670, TX(2689)))) {
return null;
}
Value build7_92674 = ({ const Value t239977 = get(c2_92672, NM(422), SITE(156939)); truthy(t239977) ? t239977 : get(b_92671, NM(422), SITE(156940)); }); Value kit5_92675 = ({ const Value t239979 = build7_92674; !truthy(t239979) ? t239979 : ({ Value t239978 = G.KITS_161; element(t239978, get(build7_92674, NM(107), SITE(156941))); }); }); Value step3_92676 = (equal(n3_92667, TX(2686)) ? get(job3_92673, NM(370), SITE(156942)) : (equal(n3_92667, TX(2676)) ? ({ const Value t239983 = ({ Value t239981; t239981 = ({ const Value t239982 = get(c2_92672, NM(1804), SITE(156943)); if (t239982.none()) goto L239980; get(t239982, NM(370), SITE(156944)); }); L239980: t239981; }); truthy(t239983) ? t239983 : TX(2563); }) : (equal(n3_92667, TX(141)) ? x_92669 : (equal(n3_92667, TX(18)) ? TX(2570) : TX(643))))); bool done2_92677 = !truthy(({ Value t239985; t239985 = ({ const Value t239986 = get(c2_92672, NM(1804), SITE(156945)); if (t239986.none()) goto L239984; get(t239986, NM(37), SITE(156946)); }); L239984: t239985; })); Value who4_92678 = (equal(n3_92667, TX(141)) ? w_92670 : (equal(n3_92667, TX(18)) ? TX(2707) : TX(2701))); Value act5_92679 = (equal(step3_92676, TX(643)) ? TX(2562) : ({ Value t239988; t239988 = ({ const Value t239992 = ({ const Value t239990 = ({ const Value t239989 = kit5_92675; if (t239989.none()) goto L239987; get(t239989, NM(589), SITE(156947)); }); ({ const Value t239991[] = {Value(function(w17451, "", 1, {step3_92676}, 2))}; invoke(t239990, NM(326), SITE(156948), t239991, uint32_t(1)); }); }); if (t239992.none()) goto L239987; get(t239992, NM(1868), SITE(156949)); }); L239987: t239988; }));
if ((!truthy(act5_92679) || (equal(act5_92679, TX(2562)) && !done2_92677))) {
return null;
}
bool whole2_92680 = (equal(step3_92676, TX(643)) ? ({ Value t239993 = get(b_92671, NM(78), SITE(156950)); !equal(t239993, get(c2_92672, NM(78), SITE(156951))); }) : !!truthy(({ Value t239995; t239995 = ({ const Value t239996 = get(get(build7_92674, NM(1805), SITE(156952)), NM(1065), SITE(156953)); if (t239996.none()) goto L239994; get(t239996, NM(232), SITE(156954)); }); L239994: t239995; }))); Value room7_92681 = ({ const Value t239997 = self; ({ const Value t239998[] = {who4_92678}; invoke(t239997, NM(6), SITE(156955), t239998, uint32_t(1)); }); }); Value last3_92682 = ({ const Value t239999[] = {next3_92666}; call(G.jobShow_4287, undefined, t239999, uint32_t(1)); });
return ({ const Value t240000 = self; ({ const Value t240001[] = {next3_92666, id_92668, room7_92681, act5_92679, made(SHAPE(2444), {Value((equal(act5_92679, TX(2562)) && !whole2_92680)), (equal(step3_92676, TX(643)) ? ({ const Value t240002[] = {get(b_92671, NM(78), SITE(156956))}; call(G.engineOf_159, undefined, t240002, uint32_t(1)); }) : ({ const Value t240003[] = {get(b_92671, NM(78), SITE(156957))}; call(G.bodyOf_158, undefined, t240003, uint32_t(1)); })), (equal(step3_92676, TX(643)) ? ({ const Value t240004[] = {get(b_92671, NM(78), SITE(156958))}; call(G.bodyOf_158, undefined, t240004, uint32_t(1)); }) : get(kit5_92675, NM(1780), SITE(156959))), (equal(({ const Value t240005[] = {room7_92681}; call(G.HOST_4695, undefined, t240005, uint32_t(1)); }), who4_92678) ? null : who4_92678), Value((equal(who4_92678, TX(2705)) && !!truthy(({ Value t240007; t240007 = ({ const Value t240008 = last3_92682; if (t240008.none()) goto L240006; get(t240008, NM(3621), SITE(156960)); }); L240006: t240007; })))), Value(function(w17452, "engine", 1, {next3_92666, c2_92672, self}, 2))})}; invoke(t240000, NM(857), SITE(156961), t240001, uint32_t(5)); }); });
}
// S24 150737
Value w17456(const Call& c) { Globals& G = *now_; (void)c;     Value t_92695 = c[0]; Value a2_92696 = c[1]; Value b_92697 = c[2]; 
return ({ const Value t240073[] = {Value(({ double t240074 = (num(t_92695) - num(a2_92696)); (t240074 / (num(b_92697) - num(a2_92696))); }))}; call(G.ease20_4706, undefined, t240073, uint32_t(1)); });
}
// function 151737
Value w17605(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93147 = c[0]; 
return ({ const Value t241098[] = {p2_93147, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(3778), TX(3563)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(2398)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(15279), TX(15280)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(13028)})})}; call(G.tins_3755, undefined, t241098, uint32_t(2)); });
}
// tone3 151961
Value f17644(Value q2_93319, Value G14_93305) { 
return glue({TX(2251), ({ const Value t241457 = q2_93319; ({ const Value t241458[] = {Value(function(w17645, "", 2, {G14_93305}, 2))}; invoke(t241457, NM(41), SITE(157913), t241458, uint32_t(1)); }); }), TX(74)});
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
// frame 153258
Value w17806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93997 = c[0]; 
if (truthy(({ const Value t243282 = ({ const Value t243281 = ({ const bool t243276 = !truthy(get(get(self, NM(204), SITE(159402)), NM(1746), SITE(159403))); t243276 ? Value(t243276) : get(global(NM(30), SITE(159404)), NM(919), SITE(159405)); }); truthy(t243281) ? t243281 : ({ Value t243278; t243278 = ({ const Value t243279 = get(self, NM(3283), SITE(159406)); const Value t243280 = get(t243279, NM(2652), SITE(159407)); if (t243280.none()) goto L243277; call(t243280, t243279, nullptr, uint32_t(0)); }); L243277: t243278; }); }); truthy(t243282) ? t243282 : Value(!truthy(get(self, NM(755), SITE(159408)))); }))) {
return undefined;
}
Value w_93998 = get(get(self, NM(99), SITE(159409)), NM(3272), SITE(159410));
if (!truthy(w_93998)) {
return undefined;
}
if ((!equal(w_93998, get(self, NM(32), SITE(159411))) || ({ Value t243283 = get(self, NM(2306), SITE(159412)); !equal(t243283, global(NM(1081), SITE(159413))); }))) {
{
(void)({ const Value t243284 = w_93998; set(self, NM(32), t243284, SITE(159414)); t243284; });
(void)({ const Value t243285 = global(NM(1081), SITE(159415)); set(self, NM(2306), t243285, SITE(159416)); t243285; });
(void)({ const Value t243286 = null; set(self, NM(799), t243286, SITE(159417)); t243286; });
(void)({ const bool t243287 = true; set(self, NM(1313), Value(t243287), SITE(159418)); t243287; });
}
}
if (truthy(({ const Value t243288 = get(self, NM(891), SITE(159419)); !truthy(t243288) ? t243288 : get(self, NM(497), SITE(159420)); }))) {
(void)({ const Value t243289 = self; invoke(t243289, NM(1600), SITE(159421), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(891), SITE(159422)))) {
{
if (truthy(get(self, NM(1313), SITE(159423)))) {
{
(void)({ const bool t243290 = false; set(self, NM(1313), Value(t243290), SITE(159424)); t243290; });
(void)({ const Value t243291 = self; invoke(t243291, NM(271), SITE(159425), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(306), SITE(159426)), Value(0.0), 1)) {
{
(void)({ const Value t243292 = self; const Value t243294 = get(t243292, NM(306), SITE(159427)); const double t243295 = (num(t243294) - num(dt_93997)); set(t243292, NM(306), Value(t243295), SITE(159428)); t243295; });
(void)({ Value t243297; t243297 = ({ const Value t243298 = get(get(self, NM(3283), SITE(159429)), NM(870), SITE(159430)); if (t243298.none()) goto L243296; ({ const Value t243299[] = {Value(array())}; invoke(t243298, NM(2270), SITE(159431), t243299, uint32_t(1)); }); }); L243296: t243297; });
}
}
return undefined;
}
}
Value wait_93999 = ({ const Value t243301 = add(({ const Value t243300 = get(self, NM(822), SITE(159432)); truthy(t243300) ? t243300 : Value(0.0); }), dt_93997); set(self, NM(822), t243301, SITE(159433)); t243301; });
if (less(wait_93999, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t243302 = 0.0; set(self, NM(822), Value(t243302), SITE(159434)); t243302; });
Value snd_94000 = get(get(self, NM(3283), SITE(159435)), NM(870), SITE(159436));
(void)({ Value t243304; t243304 = ({ const Value t243305 = snd_94000; if (t243305.none()) goto L243303; ({ const Value t243306[] = {TX(3797), get(self, NM(1784), SITE(159437))}; invoke(t243305, NM(425), SITE(159438), t243306, uint32_t(2)); }); }); L243303: t243304; });
(void)({ const Value t243307 = self; const Value t243309 = get(t243307, NM(93), SITE(159439)); const Value t243310 = add(t243309, Value(Jmin(num(wait_93999), 0.1))); set(t243307, NM(93), t243310, SITE(159440)); t243310; });
(void)({ const bool t243311 = true; set(self, NM(1313), Value(t243311), SITE(159441)); t243311; });
(void)({ const double t243312 = 2.0; set(self, NM(306), Value(t243312), SITE(159442)); t243312; });
while ((({ Value t243313 = get(self, NM(3372), SITE(159443)); less(t243313, lengthOf(get(get(self, NM(601), SITE(159444)), NM(1982), SITE(159445)), SITE(159446)), 0); }) && ({ Value t243316 = element(({ Value t243314 = get(get(self, NM(601), SITE(159447)), NM(1982), SITE(159448)); element(t243314, get(self, NM(3372), SITE(159449))); }), 0.0); less(t243316, ({ Value t243315 = get(self, NM(93), SITE(159450)); add(t243315, Value(G.AHEAD2_4677)); }), 2); }))) {
{
const Value t243322 = listOf(({ Value t243321 = get(get(self, NM(601), SITE(159451)), NM(1982), SITE(159452)); element(t243321, ({ const Value t243317 = self; const double t243319 = num(get(t243317, NM(3372), SITE(159453))); const double t243320 = (t243319 + 1.0); set(t243317, NM(3372), Value(t243320), SITE(159454)); t243319; })); })); Value at11_94001 = element(t243322, 0.0); Value k_94002 = element(t243322, 1.0); Value dB_94003 = element(t243322, 2.0); Value side7_94004 = element(t243322, 3.0); Value t243323 = element(t243322, 4.0); if (t243323.undef()) t243323 = Value(0.0); Value behind6_94005 = t243323; Value till2_94006 = element(t243322, 5.0);
if (truthy(snd_94000)) {
{
(void)({ const Value t243324 = (truthy(behind6_94005) ? TX(2669) : TX(3797)); set(snd_94000, NM(392), t243324, SITE(159455)); t243324; });
(void)({ const Value t243325 = snd_94000; ({ const Value t243326[] = {k_94002, dB_94003, side7_94004, Value(function(w17807, "", 0, {at11_94001, self}, 2)), (truthy(till2_94006) ? Value(function(w17808, "", 0, {till2_94006, self}, 2)) : null), made(SHAPE(2471), {behind6_94005})}; invoke(t243325, NM(857), SITE(159456), t243326, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t243328; t243328 = ({ const Value t243329 = snd_94000; if (t243329.none()) goto L243327; ({ const Value t243330[] = {Value(array())}; invoke(t243329, NM(2270), SITE(159457), t243330, uint32_t(1)); }); }); L243327: t243328; });
(void)({ const Value t243331 = self; invoke(t243331, NM(2147), SITE(159458), nullptr, uint32_t(0)); });
(void)({ const Value t243332 = self; invoke(t243332, NM(271), SITE(159459), nullptr, uint32_t(0)); });
return undefined;
}
// line 153433
Value w17824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_94074 = c[0]; 
return Value(({ double t243540 = G.LINE3_4851; (t243540 - (0.018 * std::sin((num(u_94074) * M_PI)))); }));
}
// cross 153740
Value w17864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94207 = c[0]; Value n3_94208 = c[1]; Value u_94209 = c[2]; 
const Value t243951 = listOf(({ const Value t243950[] = {n3_94208}; call(G.cell2_4880, undefined, t243950, uint32_t(1)); })); Value x_94210 = element(t243951, 0.0); Value y_94211 = element(t243951, 1.0); Value W6_94212 = element(t243951, 2.0); Value h4_94213 = element(t243951, 3.0); double a2_94214 = (num(W6_94212) * 0.3); double b_94215 = (num(h4_94213) * 0.28);
for (Walk t243952(listed({listed({({ const Value t243954[] = {Value((num(u_94209) / 0.4))}; call(G.clamp48_4865, undefined, t243954, uint32_t(1)); }), listed({Value(({ double t243955 = (num(x_94210) - a2_94214); (t243955 + f17865(1.0, n3_94208, W6_94212)); })), ({ Value t243956 = add(y_94211, Value(b_94215)); add(t243956, Value(f17865(2.0, n3_94208, W6_94212))); })}), listed({({ Value t243957 = add(x_94210, Value(a2_94214)); add(t243957, Value(f17865(3.0, n3_94208, W6_94212))); }), Value(({ double t243958 = (num(y_94211) - b_94215); (t243958 + f17865(4.0, n3_94208, W6_94212)); }))})}), listed({({ const Value t243959[] = {Value(((num(u_94209) - 0.6) / 0.4))}; call(G.clamp48_4865, undefined, t243959, uint32_t(1)); }), listed({({ Value t243960 = add(x_94210, Value(a2_94214)); add(t243960, Value(f17865(5.0, n3_94208, W6_94212))); }), ({ Value t243961 = add(y_94211, Value(b_94215)); add(t243961, Value(f17865(6.0, n3_94208, W6_94212))); })}), listed({Value(({ double t243962 = (num(x_94210) - a2_94214); (t243962 + f17865(7.0, n3_94208, W6_94212)); })), Value(({ double t243963 = (num(y_94211) - b_94215); (t243963 + f17865(8.0, n3_94208, W6_94212)); }))})})})); t243952.next();) { const Value t243953 = listOf(t243952.now()); Value q2_94218 = element(t243953, 0.0); Value s2_94219 = element(t243953, 1.0); Value e_94220 = element(t243953, 2.0);
if (less(q2_94218, Value(0.0), 1)) {
(void)({ const Value t243964 = p_94207; ({ const Value t243965[] = {listed({s2_94219, listed({({ const Value t243966[] = {element(s2_94219, 0.0), element(e_94220, 0.0), q2_94218}; call(G.mix36_4866, undefined, t243966, uint32_t(3)); }), ({ const Value t243967[] = {element(s2_94219, 1.0), element(e_94220, 1.0), q2_94218}; call(G.mix36_4866, undefined, t243967, uint32_t(3)); })})}), TX(15601), Value(0.0042)}; invoke(t243964, NM(156), SITE(159916), t243965, uint32_t(3)); }); });
}
}
return undefined;
}
// function 153908
Value w17889(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P14_94359 = c.fn->held_()[0]; const Value live3_94362 = c.fn->held_()[1]; const Value t_94360 = c.fn->held_()[2]; const Value arm3_94363 = c.fn->held_()[3];  Value p2_94364 = c[0]; 
for (Walk t244251(get(P14_94359, NM(442), SITE(160095))); t244251.next();) { const Value t244252 = listOf(t244251.now()); Value at11_94365 = element(t244252, 0.0); Value n3_94366 = element(t244252, 1.0);
(void)({ const Value t244253 = self; ({ const Value t244254[] = {p2_94364, n3_94366, (truthy(live3_94362) ? ({ const Value t244255[] = {Value(((num(t_94360) - num(at11_94365)) / 0.39))}; call(G.clamp48_4865, undefined, t244255, uint32_t(1)); }) : Value(1.0))}; invoke(t244253, NM(442), SITE(160096), t244254, uint32_t(3)); }); });
}
if ((!looseEqual(get(P14_94359, NM(2155), SITE(160097)), null) && less(t_94360, get(P14_94359, NM(2155), SITE(160098)), 3))) {
{
double u_94367 = (num(t_94360) - num(get(P14_94359, NM(2155), SITE(160099))));
(void)({ const Value t244256 = self; ({ const Value t244257[] = {p2_94364, element(G.NAIL_4873, 0.0), add(element(G.NAIL_4873, 1.0), Value(0.004)), Value((truthy(live3_94362) ? ((0.3 * std::exp(((-2.2) * u_94367))) * std::sin((u_94367 * 7.5))) : 0.0))}; invoke(t244256, NM(807), SITE(160100), t244257, uint32_t(4)); }); });
(void)({ const Value t244258 = p2_94364; ({ const Value t244259[] = {element(G.NAIL_4873, 0.0), add(element(G.NAIL_4873, 1.0), Value(0.002)), Value(0.0045), TX(13028), G.INK20_4864, Value(0.0012)}; invoke(t244258, NM(80), SITE(160101), t244259, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t244260 = get(get(self, NM(755), SITE(160102)), NM(2926), SITE(160103)); !truthy(t244260) ? t244260 : Value((!truthy(live3_94362) || less(t_94360, get(P14_94359, NM(150), SITE(160104)), 3))); }))) {
(void)({ const Value t244261 = self; ({ const Value t244262[] = {p2_94364, element(G.CUP_4875, 0.0), Value(0.0), (truthy(({ const Value t244265 = live3_94362; !truthy(t244265) ? t244265 : Value(!looseEqual(get(P14_94359, NM(1211), SITE(160107)), null)); })) ? ({ const Value t244263 = self; ({ const Value t244264[] = {Value((num(t_94360) - num(get(P14_94359, NM(1211), SITE(160105)))))}; invoke(t244263, NM(219), SITE(160106), t244264, uint32_t(1)); }); }) : Value(0.0))}; invoke(t244261, NM(641), SITE(160108), t244262, uint32_t(4)); }); });
}
if (truthy(live3_94362)) {
{ double n3_94368 = 0.0;
for (; (n3_94368 < 4.0); (n3_94368 = (n3_94368 + 1.0))) {
{
Value u_94369 = f45(t_94360, 0.22, n3_94368, Value(4.0), undefined);
(void)({ const Value t244267 = p2_94364; ({ const Value t244268[] = {Value((0.655 + (0.008 * std::sin(({ double t244269 = (num(u_94369) * 5.0); (t244269 + n3_94368); }))))), Value((0.1 + (0.07 * num(u_94369)))), Value((0.008 + (0.016 * num(u_94369)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t244271 = (0.16 * std::sin((num(u_94369) * M_PI))); (t244271 * (1.0 - num(({ const Value t244270[] = {t_94360, Value((num(get(P14_94359, NM(82), SITE(160109))) - 1.4)), Value((num(get(P14_94359, NM(82), SITE(160110))) - 0.1))}; call(G.st3_4843, undefined, t244270, uint32_t(3)); })))); }))}; invoke(t244267, NM(280), SITE(160111), t244268, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_94363)) {
{
if (equal(get(arm3_94363, NM(474), SITE(160112)), TX(606))) {
(void)({ const Value t244272 = self; ({ const Value t244273[] = {p2_94364, Value((num(get(arm3_94363, NM(0), SITE(160113))) - 0.04)), Value(({ Value t244274 = get(arm3_94363, NM(33), SITE(160114)); (num(t244274) - num(element(G.CUP_4875, 1.0))); })), Value(0.0)}; invoke(t244272, NM(641), SITE(160115), t244273, uint32_t(4)); }); });
}
if (equal(get(arm3_94363, NM(474), SITE(160116)), TX(4343))) {
(void)({ const Value t244275 = self; ({ const Value t244276[] = {p2_94364, Value((num(get(arm3_94363, NM(0), SITE(160117))) - 0.004)), Value((num(get(arm3_94363, NM(33), SITE(160118))) - 0.012)), Value((0.12 * std::sin((num(t_94360) * 6.0))))}; invoke(t244275, NM(807), SITE(160119), t244276, uint32_t(4)); }); });
}
if (equal(get(arm3_94363, NM(474), SITE(160120)), TX(4342))) {
(void)({ const Value t244277 = p2_94364; ({ const Value t244278[] = {get(arm3_94363, NM(0), SITE(160121)), get(arm3_94363, NM(33), SITE(160122)), Value(function(w17890, "", 1, {}, 2)), Value(0.95)}; invoke(t244277, NM(404), SITE(160123), t244278, uint32_t(4)); }); });
}
(void)({ const Value t244279 = self; ({ const Value t244280[] = {p2_94364, (equal(get(arm3_94363, NM(474), SITE(160126)), TX(4342)) ? ({ Obj* t244281 = object(3); copyInto(t244281, arm3_94363); t244281->put(NM(0), add(get(arm3_94363, NM(0), SITE(160124)), Value(0.022))); t244281->put(NM(33), add(get(arm3_94363, NM(33), SITE(160125)), Value(0.036))); Value{t244281}; }) : arm3_94363)}; invoke(t244279, NM(174), SITE(160127), t244280, uint32_t(2)); }); });
}
}
return undefined;
}
// lines 154131
Value w17922(const Call& c) { Globals& G = *now_; (void)c;     Value p_94531 = c[0]; Value a2_94532 = c[1]; Value y_94533 = c[2]; Value w_94534 = c[3]; Value n3_94535 = c[4]; Value t244583 = c[5]; if (t244583.undef()) t244583 = TX(15662); Value c2_94536 = t244583; 
{ double i_94537 = 0.0;
for (; less(Value(i_94537), n3_94535, 0); (i_94537 = (i_94537 + 1.0))) {
(void)({ const Value t244585 = p_94531; ({ const Value t244586[] = {a2_94532, Value((num(y_94533) - (i_94537 * 0.0095))), Value((num(w_94534) * (({ double t244588 = i_94537; (t244588 == (num(n3_94535) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t244587[] = {Value(i_94537), Value(double(i32((num(a2_94532) * 99.0)) | i32(0.0)))}; call(G.hash_29, undefined, t244587, uint32_t(2)); }))))))), Value(0.0034), c2_94536, Value(0.0)}; invoke(t244585, NM(97), SITE(160240), t244586, uint32_t(6)); }); });
} }
return undefined;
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
// tell 155468
Value w18152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_95099 = c[0]; 
Value g_95100 = f4504(was_95099, get(self, NM(81), SITE(161070)));
if (truthy(g_95100)) {
(void)({ Value t246266; t246266 = ({ const Value t246267 = get(self, NM(3283), SITE(161071)); const Value t246268 = get(t246267, NM(1980), SITE(161072)); if (t246268.none()) goto L246265; ({ const Value t246269[] = {g_95100}; call(t246268, t246267, t246269, uint32_t(1)); }); }); L246265: t246266; });
}
return undefined;
}
// side7 155884
Value w18253(const Call& c) { Globals& G = *now_; (void)c;   const Value r_95301 = c.fn->held_()[0];  const Value t247147 = c[0]; needObject(t247147); Value i_95308 = get(t247147, NM(78), SITE(162031)); Value coat3_95309 = get(t247147, NM(990), SITE(162032)); Value by2_95310 = get(t247147, NM(1752), SITE(162033)); Value name_95311 = c[1]; Value dial_95312 = c[2]; Value wait_95313 = c[3]; Value note2_95314 = c[4]; 
return glue({TX(15968), ({ const Value t247148[] = {made(SHAPE(2548), {i_95308, coat3_95309, by2_95310})}; call(G.pic_4924, undefined, t247148, uint32_t(1)); }), TX(13347), ({ const Value t247149[] = {name_95311}; call(G.h3_4931, undefined, t247149, uint32_t(1)); }), TX(16025), ({ const Value t247150[] = {note2_95314}; call(G.h3_4931, undefined, t247150, uint32_t(1)); }), TX(4413), (truthy(({ const Value t247153 = dial_95312; !truthy(t247153) ? t247153 : get(r_95301, NM(1920), SITE(162035)); })) ? glue({TX(16026), ({ const Value t247151 = dial_95312; ({ const Value t247152[] = {Value(2.0)}; invoke(t247151, NM(145), SITE(162034), t247152, uint32_t(1)); }); }), TX(16027)}) : TX(26)), TX(15395), ({ const Value t247154[] = {wait_95313}; call(G.h3_4931, undefined, t247154, uint32_t(1)); }), TX(16028)});
}
// gained 155918
Value w18266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95350 = c[0]; 
Value p_95351 = get(get(self, NM(81), SITE(162081)), NM(1900), SITE(162082)); Value m3_95352 = ({ const Value t247215 = get(p_95351, NM(1914), SITE(162083)); truthy(t247215) ? t247215 : Value(array()); });
if (!truthy(lengthOf(m3_95352, SITE(162084)))) {
return listed({TX(26), get(v_95350, NM(1846), SITE(162085))});
}
bool all6_95353 = ({ Value t247217 = lengthOf(({ const Value t247216[] = {m3_95352}; call(G.slipsOf_4858, undefined, t247216, uint32_t(1)); }), SITE(162086)); equal(t247217, lengthOf(m3_95352, SITE(162087))); }); Value own8_95354 = ({ const Value t247218[] = {({ const Value t247219 = m3_95352; ({ const Value t247220[] = {Value(function(w18267, "", 1, {}, 2))}; invoke(t247219, NM(41), SITE(162088), t247220, uint32_t(1)); }); })}; construct(global(NM(428), SITE(162089)), t247218, uint32_t(1)); });
return listed({({ const Value t247221 = self; ({ const Value t247222[] = {glue({TX(16073), get(get(self, NM(81), SITE(162090)), NM(368), SITE(162091)), TX(183), get(get(self, NM(81), SITE(162092)), NM(1789), SITE(162093)), TX(183), get(get(self, NM(81), SITE(162094)), NM(72), SITE(162095)), TX(183), get(p_95351, NM(18), SITE(162096)), TX(183), lengthOf(get(get(self, NM(81), SITE(162097)), NM(1901), SITE(162098)), SITE(162099))}), m3_95352}; invoke(t247221, NM(836), SITE(162100), t247222, uint32_t(2)); }); }), (all6_95353 ? ({ const Value t247223 = get(v_95350, NM(1846), SITE(162101)); ({ const Value t247224[] = {Value(function(w18268, "", 1, {own8_95354}, 2))}; invoke(t247223, NM(4), SITE(162102), t247224, uint32_t(1)); }); }) : get(v_95350, NM(1846), SITE(162103)))});
}
// function 155938
Value w18280(const Call& c) { (void)c;     Value a2_95381 = c[0]; Value b_95382 = c[1]; 
return Value((num(a2_95381) - num(b_95382)));
}
// talks 157227
Value w18455(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248265[] = {TX(16244), TX(16245), G.TALK_4032, get(get(G.S36_4966, NM(2193), SITE(163107)), NM(2193), SITE(163108))}; call(G.ask_5098, undefined, t248265, uint32_t(4)); }), (truthy(get(get(G.S36_4966, NM(2193), SITE(163113)), NM(2193), SITE(163114))) ? ({ Value t248268 = ({ const Value t248266[] = {TX(16246), TX(16247), G.WHO_4034, get(get(G.S36_4966, NM(2193), SITE(163109)), NM(877), SITE(163110))}; call(G.ask_5098, undefined, t248266, uint32_t(4)); }); add(t248268, ({ const Value t248267[] = {TX(16248), TX(16249), G.WILD4_4033, get(get(G.S36_4966, NM(2193), SITE(163111)), NM(1010), SITE(163112))}; call(G.ask_5098, undefined, t248267, uint32_t(4)); })); }) : TX(26)), ({ const Value t248269[] = {TX(16250), TX(16251), listed({TX(16252), TX(16253), TX(16254), TX(16255)}), get(get(G.S36_4966, NM(2193), SITE(163115)), NM(2192), SITE(163116))}; call(G.ask_5098, undefined, t248269, uint32_t(4)); })});
}
// rebuild 157775
Value w18578(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5372();
if (equal(get(G.S36_4966, NM(988), SITE(163774)), TX(15))) {
(void)f5391();
}
return undefined;
}
// pedal 157914
Value w18619(const Call& c) { Globals& G = *now_; (void)c;     Value n3_95743 = c[0]; Value v_95744 = c[1]; 
return ({ const Value t249131 = (equal(n3_95743, TX(4426)) ? G.setGas_5006 : (equal(n3_95743, TX(4490)) ? G.setBrake_5007 : G.pull_5024)); ({ const Value t249132[] = {v_95744}; call(t249131, undefined, t249132, uint32_t(1)); }); });
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)f32, "townfolk.js:46 poolsIn"},
{(const void*)f39, "townfolk.js:62 disc"},
{(const void*)f234, "germanyland.js:113 chimney3"},
{(const void*)f253, "road.js:63 up6"},
{(const void*)f263, "road.js:75 grade"},
{(const void*)f271, "road.js:122 put5"}, {(const void*)w271, "road.js:122 put5"},
{(const void*)w410, "roadfine.js:50 function"},
{(const void*)w504, "figure.js:192 beer"},
{(const void*)w609, "fauna.js:188 function"},
{(const void*)w708, "stationroom.js:83 function"},
{(const void*)w791, "restplace.js:41 function"},
{(const void*)w799, "restplace.js:49 function"},
{(const void*)w884, "stationlocal.js:85 n"},
{(const void*)f1026, "stationwild.js:14 wild"},
{(const void*)w1194, "stationrest.js:54 function"},
{(const void*)g1246, "stationrest.js:74 function"}, {(const void*)w1246, "stationrest.js:74 function"},
{(const void*)g1352, "stationmoon.js:26 function"}, {(const void*)w1352, "stationmoon.js:26 function"},
{(const void*)w1463, "bodylight.js:19 function"},
{(const void*)w1487, "carpipes.js:26 function"},
{(const void*)w1547, "carart.js:1299 function"},
{(const void*)w1600, "carart.js:1412 function"},
{(const void*)f1614, "carart.js:1458 lens3"},
{(const void*)f1694, "roadpaint.js:47 g"}, {(const void*)w1694, "roadpaint.js:47 g"},
{(const void*)f1703, "roadpaint.js:57 at11"}, {(const void*)w1703, "roadpaint.js:57 at11"},
{(const void*)w1730, "roadpaint.js:74 function"},
{(const void*)f1785, "clouds.js:53 recipe"},
{(const void*)f1796, "clouds.js:193 h4"},
{(const void*)f1810, "weather.js:155 forget"},
{(const void*)f1825, "weatherview.js:14 soft3"}, {(const void*)w1825, "weatherview.js:14 soft3"},
{(const void*)f1839, "light.js:107 mean"},
{(const void*)f1879, "roadview.js:214 cirrus"},
{(const void*)f1885, "roadview.js:230 sea"},
{(const void*)f2027, "roadview.js:568 track3"},
{(const void*)f2058, "roadview.js:616 picnic2"},
{(const void*)w2161, "roadview.js:267 laneSign"},
{(const void*)f2223, "alpsvillage.js:42 h4"},
{(const void*)f2464, "africalittles.js:20 bicycle"},
{(const void*)f2513, "stalls.js:27 r"}, {(const void*)w2513, "stalls.js:27 r"},
{(const void*)f2524, "stalls.js:43 sack"},
{(const void*)f2616, "asiaview.js:375 r"},
{(const void*)f2719, "africaplaces.js:102 street3"},
{(const void*)f2839, "floridacity.js:12 tower4"},
{(const void*)w2854, "moonlock.js:42 function"},
{(const void*)f2886, "moontown.js:146 lanterns"},
{(const void*)w3080, "mooncity.js:247 paint"},
{(const void*)f3146, "moonlockview.js:110 lockAir"},
{(const void*)w3175, "dreamview.js:21 function"},
{(const void*)f3197, "dreamview.js:87 Hs"},
{(const void*)w3213, "dreamview.js:169 function"},
{(const void*)w3276, "japantokyo.js:50 function"},
{(const void*)w3278, "japantokyo.js:57 function"},
{(const void*)w3289, "japantokyo.js:84 function"},
{(const void*)f3326, "japantokyo.js:160 r"},
{(const void*)f3368, "japantokyo.js:214 dome2"},
{(const void*)w3375, "japantokyo.js:223 has8"},
{(const void*)w3376, "japantokyo.js:223 function"},
{(const void*)f3426, "japansights.js:54 belltower"},
{(const void*)w3640, "form3.js:114 function"},
{(const void*)f3777, "meet.js:36 tower5"},
{(const void*)f3836, "skin.js:22 smooth3"},
{(const void*)f3947, "solid.js:70 patch4"},
{(const void*)f4014, "solid.js:121 top2"},
{(const void*)f4070, "traffic.js:380 rack"},
{(const void*)f4167, "scene.js:228 shred"},
{(const void*)f4291, "builder.js:134 wonder"}, {(const void*)w4291, "builder.js:134 wonder"},
{(const void*)f4532, "career.js:783 story"},
{(const void*)w4556, "career.js:826 function"},
{(const void*)w4950, "shopshed.js:126 shedTruck"},
{(const void*)w4970, "shopshed.js:145 function"},
{(const void*)f4976, "shopshed.js:163 x"},
{(const void*)w4981, "shopshed.js:166 function"},
{(const void*)w5109, "shopshed.js:301 function"},
{(const void*)w5289, "shopdeal.js:100 function"},
{(const void*)w5426, "main.js:445 function"},
{(const void*)f5430, "main.js:520 people7"},
{(const void*)w5529, "roadshape.js:47 usual"},
{(const void*)w5547, "motion.js:47 step"},
{(const void*)w5617, "draw.js:110 function"},
{(const void*)f5642, "draw.js:162 at11"},
{(const void*)f5644, "draw.js:163 wide3"},
{(const void*)w5675, "draw.js:226 X"},
{(const void*)w5788, "dials2.js:249 back"},
{(const void*)w5789, "dials2.js:254 function"},
{(const void*)w5988, "dials.js:266 bend"},
{(const void*)w6003, "dials.js:298 wing"},
{(const void*)w6033, "dials.js:349 function"},
{(const void*)w6038, "dials.js:358 function"},
{(const void*)w6086, "dials.js:399 function"},
{(const void*)w6146, "many.js:4 words"},
{(const void*)w6147, "many.js:26 once"},
{(const void*)w6177, "form.js:41 fill"},
{(const void*)w6257, "germanyview.js:88 function"},
{(const void*)w6259, "germanyview.js:89 function"},
{(const void*)f6422, "alpsview.js:96 high4"},
{(const void*)w6560, "germanyland.js:6 port"},
{(const void*)w6571, "germanyland.js:16 foothills"},
{(const void*)w6660, "germanyregions.js:58 species"},
{(const void*)w6828, "roadhorn.js:67 function"},
{(const void*)w6886, "roadfast.js:81 drop2"},
{(const void*)w6970, "roadhand.js:36 plan"},
{(const void*)w7054, "figure.js:17 argue"},
{(const void*)w7055, "figure.js:18 point"},
{(const void*)w7076, "figure.js:39 sitdrink"},
{(const void*)w7084, "figure.js:48 lie"},
{(const void*)w7223, "roadbeasts.js:31 function"},
{(const void*)w7276, "roadyard.js:12 beside"},
{(const void*)w7282, "roadyard.js:15 slope"},
{(const void*)w7321, "stationroom.js:26 spot"},
{(const void*)g7505, "stationplays.js:87 function"}, {(const void*)w7505, "stationplays.js:87 function"},
{(const void*)w7514, "stationplays.js:92 function"},
{(const void*)g7597, "stationlife.js:55 home"}, {(const void*)w7597, "stationlife.js:55 home"},
{(const void*)g7637, "stationlife.js:105 into"}, {(const void*)w7637, "stationlife.js:105 into"},
{(const void*)w7653, "stationlife.js:124 function"},
{(const void*)w7663, "stationlife.js:142 function"},
{(const void*)w7822, "roadsky.js:41 function"},
{(const void*)w7925, "carvents.js:37 function"},
{(const void*)w8079, "roadage.js:138 earth"},
{(const void*)w8081, "roadage.js:140 function"},
{(const void*)w8122, "cloudpaint.js:63 skin"},
{(const void*)w8135, "cloudpaint.js:120 function"},
{(const void*)w8258, "wild.js:47 P14"},
{(const void*)f8387, "weatherview.js:172 dot2"},
{(const void*)w8392, "light.js:10 function"},
{(const void*)w8481, "roadview.js:110 function"},
{(const void*)f8651, "alpsland.js:27 r"},
{(const void*)w8729, "alpslittles.js:49 cowfight"},
{(const void*)w8732, "alpslittles.js:53 carver"},
{(const void*)w8771, "alps.js:65 function"},
{(const void*)f8865, "nevadaview.js:225 col"},
{(const void*)w9010, "nevadaland.js:144 function"},
{(const void*)w9036, "nevadaregions.js:31 species"},
{(const void*)w9066, "lap.js:3 mod"},
{(const void*)w9082, "nevadasights.js:17 beds"},
{(const void*)w9121, "nevadasights.js:57 function"},
{(const void*)w9263, "nevadalittles.js:63 function"},
{(const void*)w9310, "nevadalittles.js:123 sheepdrive"},
{(const void*)w9356, "nevadalittles.js:174 tractorold"},
{(const void*)w9458, "africaplants.js:8 far3"},
{(const void*)w9495, "africaplants.js:32 fig"},
{(const void*)w9697, "africaview.js:63 waterfall"},
{(const void*)w9744, "stalls.js:18 function"},
{(const void*)w9797, "africamarket.js:31 function"},
{(const void*)w9818, "africamarket.js:47 function"},
{(const void*)w9917, "asiaview.js:257 sampans"},
{(const void*)w10061, "asiaplaces.js:193 function"},
{(const void*)w10131, "africaplaces.js:25 rift"},
{(const void*)w10136, "africaplaces.js:90 lot"},
{(const void*)w10192, "africaplaces.js:176 seafort"},
{(const void*)w10240, "africa.js:8 by"},
{(const void*)w10338, "asiabazaar.js:32 function"},
{(const void*)w10362, "asiabazaar.js:61 tree2"},
{(const void*)w10378, "asiabazaar.js:82 function"},
{(const void*)f10487, "floridaview.js:158 rocket2"},
{(const void*)w10549, "floridaview.js:232 gullflock"},
{(const void*)w10551, "floridaview.js:234 dolphins"},
{(const void*)w10560, "floridaview.js:243 jogger"},
{(const void*)f10686, "floridaplaces.js:179 r"},
{(const void*)w10887, "florida.js:98 species"},
{(const void*)w11107, "mooncity.js:15 may"},
{(const void*)w11135, "mooncity.js:127 paint"},
{(const void*)w11197, "moonlockview.js:34 panelAt"},
{(const void*)w11207, "moonlockview.js:118 FAKE"},
{(const void*)f11265, "moonstation.js:62 H5"}, {(const void*)w11265, "moonstation.js:62 H5"},
{(const void*)w11369, "dream.js:17 function"},
{(const void*)w11397, "japankit.js:17 cicada"},
{(const void*)w11401, "japankit.js:21 meadow"},
{(const void*)w11416, "japankit.js:61 roof2"},
{(const void*)w11440, "japankit.js:98 chaRow"},
{(const void*)w11620, "japanplaces.js:97 function"},
{(const void*)w11699, "japanlittles.js:90 function"},
{(const void*)w11725, "japanlittles.js:117 surfers"},
{(const void*)w11765, "japancars.js:33 room"},
{(const void*)f11773, "japancars.js:39 mat5"},
{(const void*)w11794, "japan.js:5 function"},
{(const void*)w11812, "japan.js:32 function"},
{(const void*)w11882, "stamps.js:68 function"},
{(const void*)w11898, "rails.js:15 function"},
{(const void*)w11905, "rails.js:20 function"},
{(const void*)w11956, "backs.js:4 function"},
{(const void*)w11959, "backs.js:8 asia"},
{(const void*)w11973, "close.js:16 function"},
{(const void*)w12052, "moon.js:67 function"},
{(const void*)w12075, "moon.js:79 function"},
{(const void*)f12290, "form3.js:84 d"},
{(const void*)w12363, "meet.js:13 near9"},
{(const void*)w12408, "scene.js:70 function"},
{(const void*)w12587, "sky.js:27 constructor"},
{(const void*)w12603, "sky.js:66 function"},
{(const void*)w12614, "pen.js:19 css"},
{(const void*)f12660, "traffic.js:12 c2"},
{(const void*)w12665, "traffic.js:15 function"},
{(const void*)w12693, "traffic.js:100 lid"},
{(const void*)w12695, "traffic.js:102 nose"},
{(const void*)w12867, "traffic.js:420 back"},
{(const void*)w12877, "traffic.js:431 nose"},
{(const void*)w12949, "traffic.js:556 rear"},
{(const void*)w12950, "traffic.js:557 front"},
{(const void*)w12981, "traffic.js:615 rear"},
{(const void*)w13020, "traffic.js:663 function"},
{(const void*)w13105, "eight.js:585 rear"},
{(const void*)f13109, "eight.js:631 tube7"},
{(const void*)w13185, "young.js:366 bonnet"},
{(const void*)w13193, "young.js:443 rear"},
{(const void*)w13225, "young.js:705 front"},
{(const void*)w13274, "street.js:304 bonnet"},
{(const void*)w13371, "icons.js:578 draw"},
{(const void*)f13392, "cars3.js:53 F6"},
{(const void*)w13406, "cars3.js:158 draw"},
{(const void*)w13483, "cars2.js:442 draw"},
{(const void*)w13667, "moonview.js:7 constructor"},
{(const void*)w13670, "moonview.js:10 function"},
{(const void*)w13791, "view.js:10 function"},
{(const void*)w13903, "clocks.js:139 on"},
{(const void*)w13925, "clocks.js:215 function"},
{(const void*)w14075, "icons.js:16 door"},
{(const void*)w14131, "cab.js:31 function"},
{(const void*)w14175, "shopwrecks.js:1 ridge"},
{(const void*)w14275, "shopthings.js:56 function"},
{(const void*)w14315, "shopthings.js:118 box8"},
{(const void*)w14347, "shopwrecks.js:4 lift"},
{(const void*)w14384, "shopwrecks.js:97 still"},
{(const void*)w14416, "scene.js:101 smooth2"},
{(const void*)w14434, "scene.js:140 hot"},
{(const void*)w14544, "scene.js:553 wreck"},
{(const void*)w14583, "crash.js:9 clamp19"},
{(const void*)w14591, "crash.js:14 clear"},
{(const void*)w14666, "strip.js:20 close3"},
{(const void*)w14844, "crowd.js:227 function"},
{(const void*)w14868, "crowd.js:256 function"},
{(const void*)w14905, "surroundlife.js:12 function"},
{(const void*)w14936, "surroundlife.js:43 function"},
{(const void*)w14945, "surroundlife.js:53 function"},
{(const void*)w14974, "surroundlife.js:84 function"},
{(const void*)w15017, "surroundlife.js:129 function"},
{(const void*)w15046, "surroundlife.js:160 function"},
{(const void*)w15070, "surroundlife.js:185 function"},
{(const void*)w15105, "surroundlife.js:209 function"},
{(const void*)w15211, "surround.js:122 function"},
{(const void*)w15273, "surround.js:177 clear"},
{(const void*)w15323, "surround.js:247 do"},
{(const void*)w15434, "station.js:178 whereabouts"},
{(const void*)w15510, "announcer.js:45 function"},
{(const void*)w15531, "announcer.js:66 function"},
{(const void*)w15576, "stage.js:74 function"},
{(const void*)w15670, "roadaid.js:13 air"},
{(const void*)w15786, "pad.js:24 raw"},
{(const void*)w15920, "career.js:292 function"},
{(const void*)w15943, "career.js:331 jobName"},
{(const void*)w15950, "career.js:420 few"},
{(const void*)w15953, "career.js:423 beat"},
{(const void*)w15973, "career.js:449 ok"},
{(const void*)w16003, "career.js:457 title"},
{(const void*)w16038, "career.js:505 stop"},
{(const void*)w16094, "career.js:550 rescue"},
{(const void*)w16134, "career.js:594 fits"},
{(const void*)w16238, "career.js:915 function"},
{(const void*)w16250, "career.js:916 function"},
{(const void*)w16375, "careerrun.js:102 function"},
{(const void*)w16392, "shoprudy.js:6 rng2"},
{(const void*)w16404, "shoprudy.js:63 function"},
{(const void*)w16439, "shopmarta.js:1 plan"},
{(const void*)w16456, "shopcar.js:39 inside"},
{(const void*)w16484, "shopmarta.js:42 function"},
{(const void*)w16492, "shopmarta.js:50 function"},
{(const void*)w16550, "shopunder.js:9 heightFor"},
{(const void*)w16560, "shopollie.js:7 function"},
{(const void*)w16596, "shopollie.js:85 function"},
{(const void*)w16609, "shopollie.js:103 function"},
{(const void*)w16712, "shophome.js:1 ALWAYS"},
{(const void*)w16848, "shophome.js:91 function"},
{(const void*)w17139, "shoplife.js:28 function"},
{(const void*)w17196, "shoplife.js:46 function"},
{(const void*)w17329, "shop.js:46 hear"},
{(const void*)w17428, "shopview.js:24 put"},
{(const void*)w17445, "shopview.js:40 function"},
{(const void*)w17447, "shopview.js:43 swap"},
{(const void*)w17456, "shopdeal.js:6 S24"},
{(const void*)w17605, "firstplaces.js:68 function"},
{(const void*)f17644, "firstplaces.js:122 tone3"},
{(const void*)w17759, "firstevening.js:174 heap5"},
{(const void*)w17806, "tin.js:46 frame"},
{(const void*)w17824, "tin.js:83 line"},
{(const void*)w17864, "lastweek.js:48 cross"},
{(const void*)w17889, "lastweek.js:82 function"},
{(const void*)w17922, "weekcard.js:53 lines"},
{(const void*)w18020, "weekcard.js:134 torch"},
{(const void*)w18152, "careerview.js:78 tell"},
{(const void*)w18253, "careerview.js:198 side7"},
{(const void*)w18266, "careerview.js:225 gained"},
{(const void*)w18280, "careerview.js:235 function"},
{(const void*)w18455, "main.js:287 talks"},
{(const void*)w18578, "main.js:402 rebuild"},
{(const void*)w18619, "main.js:428 pedal"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
