#include "game.hpp"
// h4 9586
Value f49(Value e_9018, Value seed2_8996, Value id_8997, Box* k_9012) { Globals& G = *now_; 
return ({ const Value t632[] = {seed2_8996, add(Value(960.0), e_9018), id_8997, k_9012->v}; call(G.hash_268, undefined, t632, uint32_t(4)); });
}
// function 13542
Value w121(const Call& c) { (void)c;     Value v_9434 = c[0]; 
return Value((num(v_9434) * 0.45));
}
// bodyMesh 19867
Value f199(Value J4_10053, Value face7_10054, Value o_10055) { if (missing(o_10055)) o_10055 = Value(object()); 
Value N8_10056 = ({ const Value t2803 = get(o_10055, NM(126), SITE(1343)); truthy(t2803) ? t2803 : Value(8.0); });
for (Walk t2804(f188(J4_10053, o_10055)); t2804.next();) { Value q2_10057 = t2804.now();
(void)({ Value t2806 = get(q2_10057, NM(268), SITE(1344)); Value t2807 = get(q2_10057, NM(267), SITE(1345)); Value t2808 = (truthy(({ const Value t2805 = get(q2_10057, NM(269), SITE(1346)); truthy(t2805) ? t2805 : get(q2_10057, NM(272), SITE(1347)); })) ? add(N8_10056, Value(4.0)) : N8_10056); f200(t2806, t2807, face7_10054, t2808, Value((truthy(get(q2_10057, NM(269), SITE(1348))) ? 2.0 : 1.0)), undefined); });
}
(void)f208(J4_10053, face7_10054, o_10055);
return undefined;
}
// go4 23458
Value w243(const Call& c) { (void)c;   Box* open11_10353 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_10346 = c.fn->held_()[1];  Value x_10404 = c[0]; Value y_10405 = c[1]; 
if (truthy(open11_10353->v)) {
(void)({ const Value t3391 = p_10346; ({ const Value t3392[] = {x_10404, y_10405}; invoke(t3391, NM(276), SITE(1719), t3392, uint32_t(2)); }); });
} else {
{
(void)({ const Value t3393 = p_10346; ({ const Value t3394[] = {x_10404, y_10405}; invoke(t3393, NM(326), SITE(1720), t3394, uint32_t(2)); }); });
(void)(open11_10353->v = Value(true));
}
}
return undefined;
}
// arc 39517
Value w467(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11781 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11770 = c.fn->held_()[1];  Value x_11850 = c[0]; Value y_11851 = c[1]; Value r4_11852 = c[2]; Value a2_11853 = c[3]; Value b_11854 = c[4]; Value q2_11855 = c[5]; 
(void)({ const Value t6663 = get(get(NEW_11781->v, NM(324), SITE(4166)), NM(220), SITE(4167)); ({ const Value t6664[] = {self, x_11850, y_11851, r4_11852, r4_11852, Value(0.0), a2_11853, b_11854, q2_11855}; invoke(t6663, NM(516), SITE(4168), t6664, uint32_t(9)); }); });
(void)({ const Value t6665 = get(own9_11770, NM(275), SITE(4169)); ({ const Value t6666[] = {self, x_11850, y_11851, r4_11852, a2_11853, b_11854, q2_11855}; invoke(t6665, NM(516), SITE(4170), t6666, uint32_t(7)); }); });
return undefined;
}
// dim 39683
Value w490(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11926 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_11909 = c.fn->held_()[1]; const Value L5_11911 = c.fn->held_()[2]; const Value c2_11908 = c.fn->held_()[3];  Value l_11969 = c[0]; Value t6786 = c[1]; if (t6786.undef()) t6786 = Value(0.2); Value a2_11970 = t6786; 
(void)({ const Value t6787 = P15_11926->v; ({ const Value t6788[] = {l_11969}; invoke(t6787, NM(314), SITE(4245), t6788, uint32_t(1)); }); });
(void)({ const Value t6790 = ({ const Value t6789[] = {G.BLACK3_1158, Value((num(a2_11970) * (0.45 + (0.55 * num(get(L5_11911, NM(576), SITE(4246)))))))}; call(css12_11909, undefined, t6789, uint32_t(2)); }); set(c2_11908, NM(27), t6790, SITE(4247)); t6790; });
(void)({ const Value t6791 = c2_11908; invoke(t6791, NM(204), SITE(4248), nullptr, uint32_t(0)); });
return undefined;
}
// townhouse 46427
Value f632(Value K2_13228, Value x_13229, Value y_13230, double m3_13231, Value o_13232) { Globals& G = *now_; 
Value T6_13233 = made(SHAPE(88), {x_13229, y_13230, Value(m3_13231), ({ const Value t9450 = get(o_13232, NM(559), SITE(5880)); truthy(t9450) ? t9450 : ({ const Value t9449[] = {K2_13228}; call(G.near_1192, undefined, t9449, uint32_t(1)); }); }), get(K2_13228, NM(190), SITE(5881)), Value(function(w633, "r", 1, {o_13232}, 2))}); Value r4_13234 = get(T6_13233, NM(61), SITE(5882)); Value P15_13235 = f477(K2_13228, T6_13233, undefined); const Value t9451 = K2_13228; needObject(t9451); Value c2_13236 = get(t9451, NM(186), SITE(5883)); Value css12_13237 = get(t9451, NM(555), SITE(5884)); Value mixc18_13238 = get(t9451, NM(556), SITE(5885)); Value L5_13239 = get(t9451, NM(207), SITE(5886)); Value k_13240 = get(o_13232, NM(256), SITE(5887)); Value w_13241 = get(o_13232, NM(4), SITE(5888)); Value fl_13242 = get(o_13232, NM(577), SITE(5889)); double g0_13243 = (truthy(get(o_13232, NM(636), SITE(5890))) ? 3.7 : (equal(k_13240, TX(601)) ? 3.9 : 3.2)); double f0_13244 = (equal(k_13240, TX(601)) ? 3.6 : (equal(k_13240, TX(602)) ? 3.3 : 2.95)); double H7_13245 = ({ double t9452 = (g0_13243 + ((num(fl_13242) - 1.0) * f0_13244)); (t9452 + (equal(k_13240, TX(601)) ? 1.0 : 0.5)); }); Value pal_13246 = ({ const Value t9453 = element(G.P__1409, k_13240); truthy(t9453) ? t9453 : get(G.P__1409, NM(652), SITE(5891)); }); Value wall6_13247 = element(pal_13246, (({ Value t9457 = get(o_13232, NM(653), SITE(5897)); !equal(t9457, ({ 0.0; undefined; })); }) ? ({ const Value t9454[] = {get(get(K2_13228, NM(500), SITE(5892)), NM(492), SITE(5893)), get(o_13232, NM(653), SITE(5894)), lengthOf(pal_13246, SITE(5895))}; call(G.shade3_1415, undefined, t9454, uint32_t(3)); }) : Value(double(i32(({ Value t9456 = ({ const Value t9455[] = {Value(1.0)}; call(r4_13234, undefined, t9455, uint32_t(1)); }); (num(t9456) * num(lengthOf(pal_13246, SITE(5896)))); })) | i32(0.0))))); bool brick2_13248 = (less(element(wall6_13247, 0.0), Value(180.0), 0) && less(element(wall6_13247, 2.0), Value(90.0), 0)); Value roof6_13249 = (truthy(({ const Value t9462 = element(G.ROOFS2_1410, k_13240); !truthy(t9462) ? t9462 : ({ const bool t9461 = less(({ const Value t9460[] = {Value(2.0)}; call(r4_13234, undefined, t9460, uint32_t(1)); }), Value(0.75), 0); t9461 ? Value(t9461) : get(o_13232, NM(654), SITE(5898)); }); })) ? element(G.ROOFS2_1410, k_13240) : ({ Value t9459 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t9459, double(i32((num(({ const Value t9458[] = {Value(2.0)}; call(r4_13234, undefined, t9458, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim2_13250 = (brick2_13248 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t9463 = wall6_13247; ({ const Value t9464[] = {Value(function(w634, "", 1, {}, 2))}; invoke(t9463, NM(16), SITE(5899), t9464, uint32_t(1)); }); })); Value form2_13251 = get(o_13232, NM(655), SITE(5900));
(void)({ const Value t9465 = P15_13235; ({ const Value t9466[] = {Value(0.0), Value((-0.3)), w_13241, Value((H7_13245 + 0.3)), wall6_13247}; invoke(t9465, NM(476), SITE(5901), t9466, uint32_t(5)); }); });
if (!truthy(get(o_13232, NM(636), SITE(5902)))) {
(void)({ const Value t9467 = P15_13235; ({ const Value t9468[] = {Value(0.0), Value((-0.3)), w_13241, Value((brick2_13248 ? 0.9 : 1.1)), ({ const Value t9469 = wall6_13247; ({ const Value t9470[] = {Value(function(w635, "", 1, {}, 2))}; invoke(t9469, NM(16), SITE(5903), t9470, uint32_t(1)); }); }), Value(false)}; invoke(t9467, NM(476), SITE(5904), t9468, uint32_t(6)); }); });
}
bool behind6_13252 = ((equal(form2_13251, TX(603)) || equal(form2_13251, TX(604))) || equal(form2_13251, TX(279)));
if (behind6_13252) {
(void)f636(form2_13251, r4_13234, P15_13235, w_13241, H7_13245, behind6_13252, o_13232);
}
if (equal(form2_13251, TX(603))) {
{
double R6_13267 = (num(w_13241) * (0.42 + (0.16 * num(({ const Value t9471[] = {Value(3.0)}; call(r4_13234, undefined, t9471, uint32_t(1)); })))));
(void)({ const Value t9472 = P15_13235; ({ const Value t9473[] = {listed({listed({Value(0.0), Value(H7_13245)}), listed({Value((num(w_13241) / 2.0)), Value((H7_13245 + R6_13267))}), listed({w_13241, Value(H7_13245)})}), wall6_13247}; invoke(t9472, NM(562), SITE(5905), t9473, uint32_t(2)); }); });
double q2_13268 = (R6_13267 / (num(w_13241) / 2.0));
(void)({ const Value t9474 = P15_13235; ({ const Value t9475[] = {listed({listed({Value((-0.4)), Value((H7_13245 - (0.4 * q2_13268)))}), listed({Value((num(w_13241) / 2.0)), Value((H7_13245 + R6_13267))}), listed({add(w_13241, Value(0.4)), Value((H7_13245 - (0.4 * q2_13268)))}), listed({add(w_13241, Value(0.4)), Value(((H7_13245 - (0.4 * q2_13268)) + 0.45))}), listed({Value((num(w_13241) / 2.0)), Value(((H7_13245 + R6_13267) + 0.6))}), listed({Value((-0.4)), Value(((H7_13245 - (0.4 * q2_13268)) + 0.45))})}), ({ const Value t9476 = P15_13235; ({ const Value t9477[] = {roof6_13249}; invoke(t9476, NM(565), SITE(5906), t9477, uint32_t(1)); }); })}; invoke(t9474, NM(562), SITE(5907), t9475, uint32_t(2)); }); });
(void)({ const Value t9478 = P15_13235; ({ const Value t9479[] = {Value(((num(w_13241) / 2.0) - 0.5)), Value((H7_13245 + (R6_13267 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_13232, NM(492), SITE(5908)), Value(9.0))}; invoke(t9478, NM(569), SITE(5909), t9479, uint32_t(9)); }); });
if (less(w_13241, Value(8.4), 1)) {
(void)({ const Value t9480 = P15_13235; ({ const Value t9481[] = {Value((num(w_13241) * 0.28)), Value((H7_13245 + 0.5)), Value(2.0), Value(1.0), Value((num(w_13241) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_13232, NM(492), SITE(5910)), Value(8.0))}; invoke(t9480, NM(569), SITE(5911), t9481, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_13251, TX(604))) {
{
Value l_13269 = listed({listed({Value(0.0), Value(H7_13245)})}); double n3_13270 = (4.0 + double(i32((num(({ const Value t9482[] = {Value(3.0)}; call(r4_13234, undefined, t9482, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R6_13271 = (num(w_13241) * 0.62);
{ double e_13273 = 0.0;
for (; (e_13273 < n3_13270); (e_13273 = (e_13273 + 1.0))) {
{
double a2_13274 = (({ double t9484 = (num(w_13241) / 2.0); (t9484 * e_13273); }) / n3_13270); double b_13275 = (H7_13245 + ((R6_13271 * (e_13273 + 1.0)) / n3_13270));
(void)({ const Value t9485 = l_13269; ({ const Value t9486[] = {listed({Value(a2_13274), Value(b_13275)}), listed({Value((({ double t9487 = (num(w_13241) / 2.0); (t9487 * (e_13273 + 1.0)); }) / n3_13270)), Value(b_13275)})}; invoke(t9485, NM(2), SITE(5912), t9486, uint32_t(2)); }); });
}
} }
Value m22_13272 = ({ const Value t9490 = ({ const Value t9488 = l_13269; ({ const Value t9489[] = {Value(function(w637, "", 1, {w_13241}, 2))}; invoke(t9488, NM(16), SITE(5913), t9489, uint32_t(1)); }); }); invoke(t9490, NM(59), SITE(5914), nullptr, uint32_t(0)); });
(void)({ const Value t9491 = P15_13235; ({ const Value t9492[] = {({ Arr* t9493 = array(2); spread(t9493, l_13269); spread(t9493, m22_13272); Value{t9493}; }), wall6_13247}; invoke(t9491, NM(562), SITE(5915), t9492, uint32_t(2)); }); });
(void)({ const Value t9494 = P15_13235; ({ const Value t9495[] = {Value((num(w_13241) * 0.3)), Value((H7_13245 + 0.6)), Value(2.0), Value(1.0), Value((num(w_13241) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_13232, NM(492), SITE(5916)), Value(9.0)), made(SHAPE(81), {trim2_13250})}; invoke(t9494, NM(569), SITE(5917), t9495, uint32_t(10)); }); });
(void)({ const Value t9496 = P15_13235; ({ const Value t9497[] = {Value(((num(w_13241) / 2.0) - 0.45)), Value((H7_13245 + (R6_13271 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_13232, NM(492), SITE(5918)), Value(8.0)), made(SHAPE(81), {trim2_13250})}; invoke(t9496, NM(569), SITE(5919), t9497, uint32_t(10)); }); });
}
} else {
if (equal(form2_13251, TX(279))) {
{
double R6_13278 = (num(w_13241) * 0.56);
(void)({ const Value t9498 = P15_13235; ({ const Value t9499[] = {listed({listed({Value((-0.1)), Value(H7_13245)}), listed({Value(0.2), Value((H7_13245 + 0.9))}), listed({Value((num(w_13241) * 0.16)), Value((H7_13245 + 1.2))}), listed({Value((num(w_13241) * 0.2)), Value((H7_13245 + (R6_13278 * 0.5)))}), listed({Value((num(w_13241) * 0.3)), Value((H7_13245 + (R6_13278 * 0.62)))}), listed({Value((num(w_13241) * 0.36)), Value((H7_13245 + (R6_13278 * 0.9)))}), listed({Value((num(w_13241) / 2.0)), Value((H7_13245 + R6_13278))}), listed({Value((num(w_13241) * 0.64)), Value((H7_13245 + (R6_13278 * 0.9)))}), listed({Value((num(w_13241) * 0.7)), Value((H7_13245 + (R6_13278 * 0.62)))}), listed({Value((num(w_13241) * 0.8)), Value((H7_13245 + (R6_13278 * 0.5)))}), listed({Value((num(w_13241) * 0.84)), Value((H7_13245 + 1.2))}), listed({Value((num(w_13241) - 0.2)), Value((H7_13245 + 0.9))}), listed({add(w_13241, Value(0.1)), Value(H7_13245)})}), wall6_13247}; invoke(t9498, NM(562), SITE(5920), t9499, uint32_t(2)); }); });
(void)({ const Value t9500 = P15_13235; ({ const Value t9501[] = {listed({listed({listed({Value(0.2), Value((H7_13245 + 0.9))}), listed({Value((num(w_13241) - 0.2)), Value((H7_13245 + 0.9))})}), listed({listed({Value((num(w_13241) * 0.2)), Value((H7_13245 + (R6_13278 * 0.5)))}), listed({Value((num(w_13241) * 0.8)), Value((H7_13245 + (R6_13278 * 0.5)))})})}), trim2_13250, Value(Jmax(1.0, (0.16 * m3_13231)))}; invoke(t9500, NM(210), SITE(5921), t9501, uint32_t(3)); }); });
(void)({ const Value t9502 = P15_13235; ({ const Value t9503[] = {Value((num(w_13241) * 0.3)), Value((H7_13245 + 1.4)), Value(2.0), Value(1.0), Value((num(w_13241) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_13232, NM(492), SITE(5922)), Value(9.0))}; invoke(t9502, NM(569), SITE(5923), t9503, uint32_t(9)); }); });
(void)({ const Value t9504 = P15_13235; ({ const Value t9505[] = {Value((num(w_13241) / 2.0)), Value((H7_13245 + (R6_13278 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t9504, NM(349), SITE(5924), t9505, uint32_t(4)); }); });
}
} else {
if (equal(form2_13251, TX(605))) {
{
double R6_13279 = 3.6;
(void)({ const Value t9506 = P15_13235; ({ const Value t9507[] = {listed({listed({Value((-0.2)), Value(H7_13245)}), listed({Value(0.7), Value((H7_13245 + (R6_13279 * 0.72)))}), listed({Value(1.8), Value((H7_13245 + R6_13279))}), listed({Value((num(w_13241) - 1.8)), Value((H7_13245 + R6_13279))}), listed({Value((num(w_13241) - 0.7)), Value((H7_13245 + (R6_13279 * 0.72)))}), listed({add(w_13241, Value(0.2)), Value(H7_13245)})}), ({ const Value t9508 = P15_13235; ({ const Value t9509[] = {roof6_13249}; invoke(t9508, NM(565), SITE(5925), t9509, uint32_t(1)); }); })}; invoke(t9506, NM(562), SITE(5926), t9507, uint32_t(2)); }); });
{ double e_13280 = 0.0;
for (; ({ double t9511 = e_13280; (t9511 < Jmax(2.0, double(i32((num(w_13241) / 4.0)) | i32(0.0)))); }); (e_13280 = (e_13280 + 1.0))) {
{
double a2_13281 = (({ double t9512 = (num(w_13241) * (e_13280 + 0.5)); (t9512 / Jmax(2.0, double(i32((num(w_13241) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t9513 = P15_13235; ({ const Value t9514[] = {Value(a2_13281), Value((H7_13245 + 0.5)), Value(1.6), Value(1.7), trim2_13250}; invoke(t9513, NM(476), SITE(5927), t9514, uint32_t(5)); }); });
(void)({ const Value t9515 = P15_13235; ({ const Value t9516[] = {Value((a2_13281 + 0.3)), Value((H7_13245 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t9517 = add(get(o_13232, NM(492), SITE(5928)), Value(20.0)); add(t9517, Value(e_13280)); })}; invoke(t9515, NM(569), SITE(5929), t9516, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_13251, TX(606))) {
{
(void)({ const Value t9518 = P15_13235; ({ const Value t9519[] = {Value((-0.15)), Value(H7_13245), add(w_13241, Value(0.3)), Value(0.55), trim2_13250}; invoke(t9518, NM(476), SITE(5930), t9519, uint32_t(5)); }); });
}
} else {
{
Value R6_13282 = ({ const Value t9521 = get(o_13232, NM(654), SITE(5931)); truthy(t9521) ? t9521 : Value((2.6 + (2.0 * num(({ const Value t9520[] = {Value(3.0)}; call(r4_13234, undefined, t9520, uint32_t(1)); }))))); }); double hip_13283 = (equal(form2_13251, TX(607)) ? 2.2 : 0.3);
(void)({ const Value t9522 = P15_13235; ({ const Value t9523[] = {listed({listed({Value((-0.4)), Value((H7_13245 - 0.15))}), listed({Value(hip_13283), add(Value(H7_13245), R6_13282)}), listed({Value((num(w_13241) - hip_13283)), add(Value(H7_13245), R6_13282)}), listed({add(w_13241, Value(0.4)), Value((H7_13245 - 0.15))})}), ({ const Value t9524 = P15_13235; ({ const Value t9525[] = {roof6_13249}; invoke(t9524, NM(565), SITE(5932), t9525, uint32_t(1)); }); })}; invoke(t9522, NM(562), SITE(5933), t9523, uint32_t(2)); }); });
if ((less(({ const Value t9526[] = {Value(4.0)}; call(r4_13234, undefined, t9526, uint32_t(1)); }), Value(0.6), 0) && less(R6_13282, Value(2.7), 1))) {
{ double e_13284 = 0.0;
for (; ({ double t9528 = e_13284; (t9528 < Jmax(1.0, double(i32((num(w_13241) / 5.0)) | i32(0.0)))); }); (e_13284 = (e_13284 + 1.0))) {
{
double n3_13285 = Jmax(1.0, double(i32((num(w_13241) / 5.0)) | i32(0.0))); double a2_13286 = (((num(w_13241) * (e_13284 + 0.5)) / n3_13285) - 0.8);
(void)({ const Value t9529 = P15_13235; ({ const Value t9530[] = {listed({listed({Value(a2_13286), Value((H7_13245 + 0.7))}), listed({Value(a2_13286), Value((H7_13245 + 1.9))}), listed({Value((a2_13286 + 0.8)), Value((H7_13245 + 2.6))}), listed({Value((a2_13286 + 1.6)), Value((H7_13245 + 1.9))}), listed({Value((a2_13286 + 1.6)), Value((H7_13245 + 0.7))})}), wall6_13247}; invoke(t9529, NM(562), SITE(5934), t9530, uint32_t(2)); }); });
(void)({ const Value t9531 = P15_13235; ({ const Value t9532[] = {Value((a2_13286 + 0.35)), Value((H7_13245 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t9533 = add(get(o_13232, NM(492), SITE(5935)), Value(20.0)); add(t9533, Value(e_13284)); })}; invoke(t9531, NM(569), SITE(5936), t9532, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_13252) {
(void)f636(form2_13251, r4_13234, P15_13235, w_13241, H7_13245, behind6_13252, o_13232);
}
double nx_13254 = Jmax(2.0, Jround((num(w_13241) / (equal(k_13240, TX(601)) ? 2.5 : 2.7)))); double d_13255 = (num(w_13241) / nx_13254); double ww_13256 = (equal(k_13240, TX(601)) ? 1.15 : 1.05); double wh_13257 = (equal(k_13240, TX(601)) ? 2.0 : (equal(k_13240, TX(53)) ? 1.6 : 1.45)); double a0_13258 = ((d_13255 - ww_13256) / 2.0); double b0_13259 = (truthy(get(o_13232, NM(636), SITE(5937))) ? (g0_13243 + 0.55) : 1.15); Value rows6_13260 = (truthy(get(o_13232, NM(636), SITE(5938))) ? Value((num(fl_13242) - 1.0)) : fl_13242); bool near__13261 = (m3_13231 > 4.0); double door5_13262 = (truthy(get(o_13232, NM(636), SITE(5939))) ? (-1.0) : double(i32(nx_13254) >> (u32(1.0) & 31))); Value frame5_13263 = made(SHAPE(81), {(near__13261 ? trim2_13250 : Value(0.0))});
if (less(rows6_13260, Value(0.0), 1)) {
{
if ((door5_13262 < 0.0)) {
(void)({ const Value t9534 = P15_13235; ({ const Value t9535[] = {Value(a0_13258), Value(b0_13259), Value(nx_13254), rows6_13260, Value(d_13255), Value(f0_13244), Value(ww_13256), Value(wh_13257), get(o_13232, NM(492), SITE(5940)), frame5_13263}; invoke(t9534, NM(569), SITE(5941), t9535, uint32_t(10)); }); });
} else {
{
if (less(rows6_13260, Value(1.0), 1)) {
(void)({ const Value t9536 = P15_13235; ({ const Value t9537[] = {Value(a0_13258), Value((b0_13259 + f0_13244)), Value(nx_13254), Value((num(rows6_13260) - 1.0)), Value(d_13255), Value(f0_13244), Value(ww_13256), Value(wh_13257), get(o_13232, NM(492), SITE(5942)), frame5_13263}; invoke(t9536, NM(569), SITE(5943), t9537, uint32_t(10)); }); });
}
if (truthy(door5_13262)) {
(void)({ const Value t9538 = P15_13235; ({ const Value t9539[] = {Value(a0_13258), Value(b0_13259), Value(door5_13262), Value(1.0), Value(d_13255), Value(f0_13244), Value(ww_13256), Value(wh_13257), add(get(o_13232, NM(492), SITE(5944)), Value(3.0)), frame5_13263}; invoke(t9538, NM(569), SITE(5945), t9539, uint32_t(10)); }); });
}
if ((nx_13254 > (door5_13262 + 1.0))) {
(void)({ const Value t9540 = P15_13235; ({ const Value t9541[] = {Value((a0_13258 + (d_13255 * (door5_13262 + 1.0)))), Value(b0_13259), Value(((nx_13254 - door5_13262) - 1.0)), Value(1.0), Value(d_13255), Value(f0_13244), Value(ww_13256), Value(wh_13257), add(get(o_13232, NM(492), SITE(5946)), Value(5.0)), frame5_13263}; invoke(t9540, NM(569), SITE(5947), t9541, uint32_t(10)); }); });
}
}
}
if (near__13261) {
{
Value shut3_13287 = (({ Value t9547 = ({ const Value t9544[] = {Value(7.0)}; call(r4_13234, undefined, t9544, uint32_t(1)); }); less(t9547, ({ const Value t9546 = ({ const Value t9545 = get(o_13232, NM(656), SITE(5948)); !t9545.none() ? t9545 : element(made(SHAPE(89), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_13240); }); !t9546.none() ? t9546 : Value(0.0); }), 0); }) ? ({ Value t9543 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t9543, double(i32((num(({ const Value t9542[] = {Value(8.0)}; call(r4_13234, undefined, t9542, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_13288 = 0.0;
for (; less(Value(f3_13288), rows6_13260, 0); (f3_13288 = (f3_13288 + 1.0))) {
{ double e_13289 = 0.0;
for (; (e_13289 < nx_13254); (e_13289 = (e_13289 + 1.0))) {
{
if ((!truthy(f3_13288) && (e_13289 == door5_13262))) {
continue;
}
double a2_13290 = (a0_13258 + (e_13289 * d_13255)); double b_13291 = (b0_13259 + (f3_13288 * f0_13244));
if (truthy(shut3_13287)) {
{
(void)({ const Value t9550 = P15_13235; ({ const Value t9551[] = {Value((a2_13290 - 0.52)), Value(b_13291), Value(0.44), Value(wh_13257), shut3_13287, Value(false)}; invoke(t9550, NM(476), SITE(5949), t9551, uint32_t(6)); }); });
(void)({ const Value t9552 = P15_13235; ({ const Value t9553[] = {Value(((a2_13290 + ww_13256) + 0.08)), Value(b_13291), Value(0.44), Value(wh_13257), shut3_13287, Value(false)}; invoke(t9552, NM(476), SITE(5950), t9553, uint32_t(6)); }); });
}
}
if ((equal(k_13240, TX(601)) && less(({ const Value t9554[] = {Value(9.0)}; call(r4_13234, undefined, t9554, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t9555 = P15_13235; ({ const Value t9556[] = {Value((a2_13290 - 0.2)), Value(((b_13291 + wh_13257) + 0.08)), Value((ww_13256 + 0.4)), Value(0.2), trim2_13250, Value(false)}; invoke(t9555, NM(476), SITE(5951), t9556, uint32_t(6)); }); });
if ((f3_13288 == 0.0)) {
(void)({ const Value t9557 = P15_13235; ({ const Value t9558[] = {listed({listed({Value((a2_13290 - 0.25)), Value(((b_13291 + wh_13257) + 0.3))}), listed({Value((a2_13290 + (ww_13256 / 2.0))), Value(((b_13291 + wh_13257) + 0.75))}), listed({Value(((a2_13290 + ww_13256) + 0.25)), Value(((b_13291 + wh_13257) + 0.3))})}), trim2_13250, Value(false)}; invoke(t9557, NM(562), SITE(5952), t9558, uint32_t(3)); }); });
}
}
}
if ((((less(get(K2_13228, NM(613), SITE(5953)), Value(0.3), 0) && less(get(L5_13239, NM(576), SITE(5954)), Value(0.1), 1)) && less(get(K2_13228, NM(294), SITE(5955)), Value(0.4), 0)) && ({ Value t9561 = ({ const Value t9559[] = {get(o_13232, NM(492), SITE(5956)), Value(e_13289), Value(f3_13288)}; call(G.hash_268, undefined, t9559, uint32_t(3)); }); less(t9561, ({ const Value t9560 = element(made(SHAPE(90), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_13240); truthy(t9560) ? t9560 : Value(0.1); }), 0); }))) {
(void)({ const Value t9562 = P15_13235; ({ const Value t9563[] = {Value((a2_13290 - 0.12)), Value((b_13291 - 0.26)), Value((ww_13256 + 0.24)), Value(0.26), ({ Value t9565 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t9565, double(i32((num(({ const Value t9564[] = {get(o_13232, NM(492), SITE(5957)), Value(f3_13288)}; call(G.hash_268, undefined, t9564, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t9562, NM(476), SITE(5958), t9563, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__13261) {
{
if (((equal(k_13240, TX(601)) || (equal(k_13240, TX(53)) && less(({ const Value t9566[] = {Value(10.0)}; call(r4_13234, undefined, t9566, uint32_t(1)); }), Value(0.5), 0))) || equal(k_13240, TX(602)))) {
(void)({ const Value t9567 = P15_13235; ({ const Value t9568[] = {listed({listed({listed({Value(0.0), Value(g0_13243)}), listed({w_13241, Value(g0_13243)})}), listed({listed({Value(0.0), Value((H7_13245 - 0.25))}), listed({w_13241, Value((H7_13245 - 0.25))})})}), trim2_13250, Value(Jmax(1.2, (0.22 * m3_13231)))}; invoke(t9567, NM(210), SITE(5959), t9568, uint32_t(3)); }); });
}
if (((equal(k_13240, TX(601)) && less(({ const Value t9569[] = {Value(11.0)}; call(r4_13234, undefined, t9569, uint32_t(1)); }), Value(0.55), 0)) && less(fl_13242, Value(3.0), 1))) {
{ Box* f3_13292 = box(Value(1.0));
for (bool t9570 = false;; t9570 = true) { if (t9570) { f3_13292 = box(f3_13292->v); (f3_13292->v = Value((num(f3_13292->v) + 1.0)));
 } if (!less(f3_13292->v, fl_13242, 0)) break;
{
double a2_13293 = ((num(w_13241) * 0.5) - 1.7);
(void)({ const Value t9571 = P15_13235; ({ const Value t9572[] = {Value(a2_13293), Value(((g0_13243 + ((num(f3_13292->v) - 1.0) * f0_13244)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t9571, NM(476), SITE(5960), t9572, uint32_t(5)); }); });
(void)({ const Value t9573 = P15_13235; ({ const Value t9574[] = {({ const Value t9577 = ({ const Value t9575 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t9576[] = {Value(function(w638, "", 1, {Value(a2_13293), Value(g0_13243), Value(reinterpret_cast<uint64_t>(f3_13292), 0), Value(f0_13244)}, 2))}; invoke(t9575, NM(16), SITE(5961), t9576, uint32_t(1)); }); }); ({ const Value t9578[] = {listed({listed({listed({Value(a2_13293), Value(((g0_13243 + ((num(f3_13292->v) - 1.0) * f0_13244)) + 1.15))}), listed({Value((a2_13293 + 3.4)), Value(((g0_13243 + ((num(f3_13292->v) - 1.0) * f0_13244)) + 1.15))})})})}; invoke(t9577, NM(358), SITE(5962), t9578, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t9573, NM(210), SITE(5963), t9574, uint32_t(3)); }); });
}
} }
}
if ((equal(k_13240, TX(608)) && less(({ const Value t9579[] = {Value(11.0)}; call(r4_13234, undefined, t9579, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_13295 = (g0_13243 + 0.05);
(void)({ const Value t9580 = P15_13235; ({ const Value t9581[] = {Value((num(w_13241) * 0.12)), Value(b_13295), Value((num(w_13241) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t9580, NM(476), SITE(5964), t9581, uint32_t(5)); }); });
if ((less(get(K2_13228, NM(613), SITE(5965)), Value(0.3), 0) && less(get(L5_13239, NM(576), SITE(5966)), Value(0.1), 1))) {
(void)({ const Value t9582 = P15_13235; ({ const Value t9583[] = {Value((num(w_13241) * 0.12)), Value((b_13295 + 0.9)), Value((num(w_13241) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t9582, NM(476), SITE(5967), t9583, uint32_t(6)); }); });
}
}
}
if (equal(k_13240, TX(602))) {
{
double n22_13296 = Jmax(1.0, Jround((nx_13254 * 0.45))); double e0_13297 = double(i32((nx_13254 - n22_13296)) >> (u32(1.0) & 31)); double x02_13298 = ((e0_13297 * d_13255) + 0.12); double x12_13299 = (((e0_13297 + n22_13296) * d_13255) - 0.12); Value W9_13300 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_13301 = ({ const Value t9584 = wall6_13247; ({ const Value t9585[] = {Value(function(w639, "", 1, {}, 2))}; invoke(t9584, NM(16), SITE(5968), t9585, uint32_t(1)); }); }); double thin4_13302 = Jmax(0.8, (0.05 * m3_13231));
{ double f3_13304 = (truthy(get(o_13232, NM(636), SITE(5969))) ? 1.0 : 0.0);
for (; less(Value(f3_13304), fl_13242, 0); (f3_13304 = (f3_13304 + 1.0))) {
{
double b_13305 = (truthy(f3_13304) ? ((g0_13243 + ((f3_13304 - 1.0) * f0_13244)) + 0.15) : 0.3); double t_13306 = (f0_13244 - 0.45); Value l_13307 = listed({listed({Value(x02_13298), Value((b_13305 + t_13306))}), listed({Value(x02_13298), Value(((b_13305 + t_13306) - 0.3))})}); double N8_13308 = (n22_13296 * 4.0);
(void)({ const Value t9587 = P15_13235; ({ const Value t9588[] = {Value(x02_13298), Value(b_13305), Value((x12_13299 - x02_13298)), Value(t_13306), deep4_13301, Value(false)}; invoke(t9587, NM(476), SITE(5970), t9588, uint32_t(6)); }); });
{ double e_13309 = 0.0;
for (; (e_13309 < n22_13296); (e_13309 = (e_13309 + 1.0))) {
if (truthy(({ const double t9590 = f3_13304; truthy(t9590) ? Value(t9590) : Value(!((e0_13297 + e_13309) == door5_13262)); }))) {
(void)({ const Value t9591 = P15_13235; ({ const Value t9592[] = {Value((((e0_13297 + e_13309) * d_13255) + a0_13258)), Value((b_13305 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_13256), Value((t_13306 - 0.75)), ({ Value t9594 = ({ Value t9593 = add(get(o_13232, NM(492), SITE(5971)), Value(40.0)); add(t9593, Value((f3_13304 * 5.0))); }); add(t9594, Value(e_13309)); }), made(SHAPE(81), {W9_13300})}; invoke(t9591, NM(569), SITE(5972), t9592, uint32_t(10)); }); });
}
} }
{ double e_13310 = 0.0;
for (; (e_13310 < n22_13296); (e_13310 = (e_13310 + 1.0))) {
if (truthy(({ const double t9596 = f3_13304; truthy(t9596) ? Value(t9596) : Value(!((e0_13297 + e_13310) == door5_13262)); }))) {
{
double q2_13311 = Jmax(x02_13298, ((e0_13297 + e_13310) * d_13255)); double v_13312 = Jmin(x12_13299, (((e0_13297 + e_13310) + 1.0) * d_13255));
(void)({ const Value t9597 = P15_13235; ({ const Value t9598[] = {Value(q2_13311), Value(b_13305), Value((v_13312 - q2_13311)), Value(0.9), W9_13300, Value(false)}; invoke(t9597, NM(476), SITE(5973), t9598, uint32_t(6)); }); });
(void)({ const Value t9599 = P15_13235; ({ const Value t9600[] = {({ const Value t9601 = global(NM(122), SITE(5974)); ({ const Value t9602[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w640, "", 2, {Value(q2_13311), Value(v_13312), Value(b_13305)}, 2))}; invoke(t9601, NM(123), SITE(5975), t9602, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin4_13302)}; invoke(t9599, NM(210), SITE(5976), t9600, uint32_t(3)); }); });
}
}
} }
{ double e_13315 = 0.0;
for (; (e_13315 <= n22_13296); (e_13315 = (e_13315 + 1.0))) {
(void)({ const Value t9604 = P15_13235; ({ const Value t9605[] = {Value((num(({ const Value t9606[] = {Value(((e0_13297 + e_13315) * d_13255)), Value((x02_13298 + 0.08)), Value((x12_13299 - 0.08))}; call(G.clamp4_264, undefined, t9606, uint32_t(3)); })) - 0.08)), Value(b_13305), Value(0.16), Value(t_13306), W9_13300, Value(false)}; invoke(t9604, NM(476), SITE(5977), t9605, uint32_t(6)); }); });
} }
{ double e_13316 = 0.0;
for (; (e_13316 < N8_13308); (e_13316 = (e_13316 + 1.0))) {
{ double i_13317 = 1.0;
for (; (i_13317 <= 4.0); (i_13317 = (i_13317 + 1.0))) {
(void)({ const Value t9609 = l_13307; ({ const Value t9610[] = {listed({Value((x02_13298 + (((x12_13299 - x02_13298) * ({ double t9611 = e_13316; (t9611 + (i_13317 / 4.0)); })) / N8_13308))), Value((((b_13305 + t_13306) - 0.3) - (0.16 * std::sin(((i_13317 / 4.0) * M_PI)))))})}; invoke(t9609, NM(2), SITE(5978), t9610, uint32_t(1)); }); });
} }
} }
(void)({ const Value t9612 = l_13307; ({ const Value t9613[] = {listed({Value(x12_13299), Value((b_13305 + t_13306))})}; invoke(t9612, NM(2), SITE(5979), t9613, uint32_t(1)); }); });
(void)({ const Value t9614 = P15_13235; ({ const Value t9615[] = {l_13307, W9_13300, Value(false)}; invoke(t9614, NM(562), SITE(5980), t9615, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_13240, TX(608)) && less(({ const Value t9616[] = {Value(12.0)}; call(r4_13234, undefined, t9616, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t9617 = P15_13235; ({ const Value t9618[] = {Value((num(w_13241) * 0.42)), Value((H7_13245 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t9617, NM(476), SITE(5981), t9618, uint32_t(5)); }); });
(void)({ const Value t9619 = P15_13235; ({ const Value t9620[] = {Value(((num(w_13241) * 0.42) + 0.95)), Value((H7_13245 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t9619, NM(349), SITE(5982), t9620, uint32_t(5)); }); });
(void)({ const Value t9621 = P15_13235; ({ const Value t9622[] = {listed({listed({Value(((num(w_13241) * 0.42) + 0.3)), Value((H7_13245 - 2.6))}), listed({Value(((num(w_13241) * 0.42) + 0.95)), Value((H7_13245 - 1.7))}), listed({Value(((num(w_13241) * 0.42) + 1.6)), Value((H7_13245 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t9621, NM(562), SITE(5983), t9622, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_13232, NM(636), SITE(5984)))) {
{
Value names6_13318 = ({ const Value t9625 = ({ const Value t9624 = ({ const Value t9623 = get(o_13232, NM(659), SITE(5985)); truthy(t9623) ? t9623 : element(G.trades_1414, k_13240); }); truthy(t9624) ? t9624 : element(G.SHOPS_1411, k_13240); }); truthy(t9625) ? t9625 : get(G.SHOPS_1411, NM(292), SITE(5986)); }); Value t0_13319 = element(names6_13318, (({ Value t9631 = get(o_13232, NM(653), SITE(5992)); !equal(t9631, ({ 0.0; undefined; })); }) ? ({ Value t9628 = ({ double t9627 = ({ Value t9626 = get(o_13232, NM(653), SITE(5987)); Jmod(num(t9626), num(lengthOf(names6_13318, SITE(5988)))); }); add(Value(t9627), lengthOf(names6_13318, SITE(5989))); }); Jmod(num(t9628), num(lengthOf(names6_13318, SITE(5990)))); }) : double(i32(({ Value t9630 = ({ const Value t9629[] = {Value(13.0)}; call(r4_13234, undefined, t9629, uint32_t(1)); }); (num(t9630) * num(lengthOf(names6_13318, SITE(5991)))); })) | i32(0.0)))); Value t_13320 = (truthy(({ const Value t9636 = regex(TX(609), ""); ({ const Value t9637[] = {t0_13319}; invoke(t9636, NM(72), SITE(5997), t9637, uint32_t(1)); }); })) ? ({ Value t9635 = G.INNS_1413; element(t9635, Jmod((Jmod(({ double t9634 = (std::floor(({ Value t9633 = ({ const Value t9632 = get(o_13232, NM(653), SITE(5993)); truthy(t9632) ? t9632 : Value(0.0); }); (num(t9633) / num(lengthOf(names6_13318, SITE(5994)))); })) * 3.0); (t9634 + double(i32(num(get(get(K2_13228, NM(500), SITE(5995)), NM(492), SITE(5996)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_13319); double open__13321 = ({ double t9647 = ({ Value t9644 = ({ const Value t9638 = L5_13239; ({ const Value t9639[] = {({ const Value t9640[] = {Value(14.0)}; call(r4_13234, undefined, t9640, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t9638, NM(220), SITE(5998), t9639, uint32_t(4)); }); }); (num(t9644) * (1.0 - (0.8 * num(({ const Value t9641[] = {get(K2_13228, NM(488), SITE(5999)), add(Value(22.0), ({ const Value t9642[] = {Value(15.0)}; call(r4_13234, undefined, t9642, uint32_t(1)); })), add(Value(22.1), ({ const Value t9643[] = {Value(15.0)}; call(r4_13234, undefined, t9643, uint32_t(1)); }))}; call(G.ease_267, undefined, t9641, uint32_t(3)); }))))); }); (t9647 * (({ Value t9646 = get(K2_13228, NM(488), SITE(6000)); less(t9646, add(Value(5.0), ({ const Value t9645[] = {Value(15.0)}; call(r4_13234, undefined, t9645, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_13322 = ({ Value t9649 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t9649, double(i32((num(({ const Value t9648[] = {Value(16.0)}; call(r4_13234, undefined, t9648, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t9650 = P15_13235; ({ const Value t9651[] = {Value(0.0), Value((-0.3)), w_13241, Value((g0_13243 + 0.1)), (brick2_13248 ? ({ const Value t9652 = wall6_13247; ({ const Value t9653[] = {Value(function(w641, "", 1, {}, 2))}; invoke(t9652, NM(16), SITE(6001), t9653, uint32_t(1)); }); }) : ({ const Value t9654 = wall6_13247; ({ const Value t9655[] = {Value(function(w642, "", 1, {}, 2))}; invoke(t9654, NM(16), SITE(6002), t9655, uint32_t(1)); }); }))}; invoke(t9650, NM(476), SITE(6003), t9651, uint32_t(5)); }); });
Value G23_13323 = ({ const Value t9656[] = {({ const Value t9657[] = {({ const Value t9658 = L5_13239; ({ const Value t9659[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t9658, NM(193), SITE(6004), t9659, uint32_t(1)); }); }), G.WARM4_1157, Value((0.62 * open__13321))}; call(mixc18_13238, undefined, t9657, uint32_t(3)); })}; call(css12_13237, undefined, t9656, uint32_t(1)); });
(void)({ const Value t9660 = P15_13235; ({ const Value t9661[] = {Value(0.6), Value(0.5), Value((num(w_13241) * 0.52)), Value(2.2), G23_13323}; invoke(t9660, NM(476), SITE(6005), t9661, uint32_t(5)); }); });
(void)({ const Value t9662 = P15_13235; ({ const Value t9663[] = {Value(((num(w_13241) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G23_13323}; invoke(t9662, NM(476), SITE(6006), t9663, uint32_t(5)); }); });
if (less(w_13241, Value(9.0), 1)) {
(void)({ const Value t9664 = P15_13235; ({ const Value t9665[] = {Value(((num(w_13241) * 0.52) + 2.6)), Value(0.5), Value(((num(w_13241) * 0.48) - 3.2)), Value(2.2), G23_13323}; invoke(t9664, NM(476), SITE(6007), t9665, uint32_t(5)); }); });
}
if (near__13261) {
{
(void)({ const Value t9666[] = {K2_13228, P15_13235, Value(0.6), Value(0.5), Value((num(w_13241) * 0.52)), Value(2.2), made(SHAPE(91), {t_13320, add(get(o_13232, NM(492), SITE(6008)), Value(1.0)), Value(open__13321)})}; call(G.goods_7389, undefined, t9666, uint32_t(7)); });
if (less(w_13241, Value(9.0), 1)) {
(void)({ const Value t9667[] = {K2_13228, P15_13235, Value(((num(w_13241) * 0.52) + 2.6)), Value(0.5), Value(((num(w_13241) * 0.48) - 3.2)), Value(2.2), made(SHAPE(91), {t_13320, add(get(o_13232, NM(492), SITE(6009)), Value(2.0)), Value(open__13321)})}; call(G.goods_7389, undefined, t9667, uint32_t(7)); });
}
(void)({ const Value t9668 = P15_13235; ({ const Value t9669[] = {listed({listed({listed({Value((0.6 + (num(w_13241) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_13241) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t9668, NM(210), SITE(6010), t9669, uint32_t(3)); }); });
}
}
if (less(({ const Value t9670[] = {Value(17.0)}; call(r4_13234, undefined, t9670, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t9671 = P15_13235; ({ const Value t9672[] = {Value(0.3), Value(3.36), Value((num(w_13241) - 0.6)), Value(0.7), q2_13322}; invoke(t9671, NM(476), SITE(6011), t9672, uint32_t(5)); }); });
{ double e_13326 = 0.0;
for (; (e_13326 < 8.0); (e_13326 = (e_13326 + 1.0))) {
(void)({ const Value t9674 = P15_13235; ({ const Value t9675[] = {listed({listed({Value((0.4 + (({ double t9676 = (num(w_13241) - 0.8); (t9676 * e_13326); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t9677 = (num(w_13241) - 0.8); (t9677 * (e_13326 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t9678 = (num(w_13241) - 0.2); (t9678 * (e_13326 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t9679 = (num(w_13241) - 0.2); (t9679 * e_13326); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_13326) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_13322), Value(false)}; invoke(t9674, NM(562), SITE(6012), t9675, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t9680 = P15_13235; ({ const Value t9681[] = {Value(0.3), Value(2.85), Value((num(w_13241) - 0.6)), Value(0.75), q2_13322}; invoke(t9680, NM(476), SITE(6013), t9681, uint32_t(5)); }); });
}
(void)({ const Value t9684 = ({ const Value t9682 = K2_13228; ({ const Value t9683[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_13231) * 1.9)))), Value(700.0)}; invoke(t9682, NM(586), SITE(6014), t9683, uint32_t(2)); }); }); set(c2_13236, NM(26), t9684, SITE(6015)); t9684; });
if (({ Value t9687 = get(({ const Value t9685 = c2_13236; ({ const Value t9686[] = {t_13320}; invoke(t9685, NM(28), SITE(6016), t9686, uint32_t(1)); }); }), NM(29), SITE(6017)); less(t9687, Value(((num(w_13241) * m3_13231) - 8.0)), 0); })) {
{
(void)({ const Value t9688 = TX(11); set(c2_13236, NM(31), t9688, SITE(6018)); t9688; });
(void)({ const Value t9690 = ({ const Value t9689[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L5_13239, NM(576), SITE(6019))), open__13321))))}; call(css12_13237, undefined, t9689, uint32_t(2)); }); set(c2_13236, NM(27), t9690, SITE(6020)); t9690; });
(void)({ const Value t9691 = c2_13236; ({ const Value t9692[] = {t_13320, ({ const Value t9693 = P15_13235; ({ const Value t9694[] = {Value((num(w_13241) / 2.0))}; invoke(t9693, NM(477), SITE(6021), t9694, uint32_t(1)); }); }), ({ const Value t9695 = P15_13235; ({ const Value t9696[] = {Value((less(({ const Value t9697[] = {Value(17.0)}; call(r4_13234, undefined, t9697, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t9695, NM(560), SITE(6022), t9696, uint32_t(1)); }); })}; invoke(t9691, NM(33), SITE(6023), t9692, uint32_t(3)); }); });
(void)({ const Value t9698 = TX(13); set(c2_13236, NM(31), t9698, SITE(6024)); t9698; });
}
}
}
} else {
{
double a2_13327 = ((d_13255 * double(i32(nx_13254) >> (u32(1.0) & 31))) + ((d_13255 - 1.2) / 2.0));
(void)({ const Value t9699 = P15_13235; ({ const Value t9700[] = {Value(a2_13327), Value(0.0), Value(1.2), Value(2.2), ({ Value t9702 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t9702, double(i32((num(({ const Value t9701[] = {Value(18.0)}; call(r4_13234, undefined, t9701, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t9699, NM(476), SITE(6025), t9700, uint32_t(5)); }); });
if (equal(k_13240, TX(601))) {
(void)({ const Value t9703 = P15_13235; ({ const Value t9704[] = {Value((a2_13327 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t9703, NM(476), SITE(6026), t9704, uint32_t(5)); }); });
}
}
}
return undefined;
}
// lights4 48975
Value f737(Value out10_13849, Value put7_13850, Box* seed2_13456) { Globals& G = *now_; 
Value L5_13851 = get(out10_13849, NM(207), SITE(6626)); Value gap3_13852 = get(get(out10_13849, NM(329), SITE(6627)), NM(98), SITE(6628));
{ Box* x_13853 = box(Value((500.0 + (num(gap3_13852) * (0.3 + (0.5 * num(({ const Value t10670[] = {seed2_13456->v, Value(981.0), get(out10_13849, NM(80), SITE(6629))}; call(G.hash_268, undefined, t10670, uint32_t(3)); })))))))); double k_13854 = 0.0;
for (bool t10669 = false;; t10669 = true) { if (t10669) { x_13853 = box(x_13853->v); (k_13854 = (k_13854 + 1.0));
 } if (!({ Value t10671 = x_13853->v; less(t10671, Value((num(L5_13851) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t10672 = get(out10_13849, NM(663), SITE(6630)); ({ const Value t10673[] = {Value(function(w738, "", 1, {Value(reinterpret_cast<uint64_t>(x_13853), 0)}, 2))}; invoke(t10672, NM(73), SITE(6631), t10673, uint32_t(1)); }); }))) {
{
double long4_13856 = (62.0 + (24.0 * num(({ const Value t10674[] = {seed2_13456->v, Value(982.0), get(out10_13849, NM(80), SITE(6632))}; call(G.hash_268, undefined, t10674, uint32_t(3)); })))); double v_13857 = (num(({ const Value t10675 = get(get(out10_13849, NM(329), SITE(6633)), NM(746), SITE(6634)); truthy(t10675) ? t10675 : Value(13.0); })) * 0.95);
(void)({ const Value t10676[] = {TX(644), x_13853->v, made(SHAPE(120), {Value(k_13854), Value(long4_13856), Value((0.52 + (0.12 * num(({ const Value t10677[] = {seed2_13456->v, Value(983.0), get(out10_13849, NM(80), SITE(6635)), Value(k_13854)}; call(G.hash_268, undefined, t10677, uint32_t(4)); }))))), Value(({ double t10679 = (num(x_13853->v) / v_13857); (t10679 + (6.0 * (num(({ const Value t10678[] = {seed2_13456->v, Value(984.0), get(out10_13849, NM(80), SITE(6636)), Value(k_13854)}; call(G.hash_268, undefined, t10678, uint32_t(4)); })) - 0.5))); }))})}; call(put7_13850, undefined, t10676, uint32_t(3)); });
}
}
(void)(x_13853->v = ({ Value t10681 = x_13853->v; add(t10681, Value((num(gap3_13852) * (0.7 + (0.6 * num(({ const Value t10680[] = {seed2_13456->v, Value(985.0), get(out10_13849, NM(80), SITE(6637)), Value(k_13854)}; call(G.hash_268, undefined, t10680, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// seen 49268
Value f832(Value w_14197, double x_14198, Value side8_14199) { Globals& G = *now_; 
Value M7_14200 = ({ const Value t11081 = w_14197; Value t11080 = get(t11081, NM(783), SITE(6973)); if (!truthy(t11080)) { t11080 = construct(global(NM(679), SITE(6975)), nullptr, uint32_t(0)); set(t11081, NM(783), t11080, SITE(6974)); } t11080; }); double i_14201 = Jround((x_14198 / 40.0)); double key7_14202 = ((i_14201 * 2.0) + (less(side8_14199, Value(0.0), 1) ? 1.0 : 0.0));
Value v_14203 = ({ const Value t11082 = M7_14200; ({ const Value t11083[] = {Value(key7_14202)}; invoke(t11082, NM(75), SITE(6976), t11083, uint32_t(1)); }); });
if (({ Value t11084 = v_14203; !equal(t11084, ({ 0.0; undefined; })); })) {
return v_14203;
}
if (less(get(M7_14200, NM(111), SITE(6977)), Value(4000.0), 1)) {
(void)({ const Value t11085 = M7_14200; invoke(t11085, NM(530), SITE(6978), nullptr, uint32_t(0)); });
}
(void)(v_14203 = Value(0.0));
Value S44_14204 = get(w_14197, NM(588), SITE(6979)); double X_14205 = (i_14201 * 40.0); const Value t11088 = listOf(({ const Value t11086 = w_14197; ({ const Value t11087[] = {Value(X_14205)}; invoke(t11086, NM(684), SITE(6980), t11087, uint32_t(1)); }); })); Value a2_14206 = element(t11088, 0.0); Value b_14207 = element(t11088, 1.0); Value t_14208 = element(t11088, 2.0); Value A3_14209 = element(get(get(w_14197, NM(104), SITE(6981)), NM(675), SITE(6982)), a2_14206); Value B14_14210 = element(get(get(w_14197, NM(104), SITE(6983)), NM(675), SITE(6984)), b_14207); Value rv_14211 = (less(t_14208, Value(0.5), 0) ? ({ const Value t11089 = get(A3_14209, NM(701), SITE(6985)); truthy(t11089) ? t11089 : get(B14_14210, NM(701), SITE(6986)); }) : ({ const Value t11090 = get(B14_14210, NM(701), SITE(6987)); truthy(t11090) ? t11090 : get(A3_14209, NM(701), SITE(6988)); })); bool sea_14212 = !!truthy(({ const Value t11091 = get(A3_14209, NM(724), SITE(6989)); truthy(t11091) ? t11091 : get(B14_14210, NM(724), SITE(6990)); })); Value eye5_14213 = add(({ const Value t11092 = w_14197; ({ const Value t11093[] = {Value(X_14205)}; invoke(t11092, NM(42), SITE(6991), t11093, uint32_t(1)); }); }), Value(1.3));
if (!truthy(S44_14204)) {
return Value(0.0);
}
if (truthy(({ const Value t11094 = element(G.UNDER_1494, a2_14206); truthy(t11094) ? t11094 : element(G.UNDER_1494, b_14207); }))) {
{
(void)({ const Value t11095 = M7_14200; ({ const Value t11096[] = {Value(key7_14202), Value(0.0)}; invoke(t11095, NM(76), SITE(6992), t11096, uint32_t(2)); }); });
return Value(0.0);
}
}
bool lake4_14214 = (less(side8_14199, Value(0.0), 0) && less(({ const Value t11097 = get(get(S44_14204, NM(104), SITE(6993)), NM(615), SITE(6994)); ({ const Value t11098[] = {Value(X_14205), Value(60.0)}; invoke(t11097, NM(603), SITE(6995), t11098, uint32_t(2)); }); }), Value(0.9), 0));
double top3_14215 = (-9.0);
for (Walk t11099(G.LOOKS2_1495); t11099.next();) { Value z_14216 = t11099.now();
{
double d_14217 = (num(z_14216) - 34.0); Value h4_14218 = ({ const Value t11100 = S44_14204; ({ const Value t11101[] = {Value(X_14205), z_14216, side8_14199}; invoke(t11100, NM(640), SITE(6996), t11101, uint32_t(3)); }); }); Value wet7_14219 = ({ const bool t11108 = less(side8_14199, Value(0.0), 0); !t11108 ? Value(t11108) : ({ const Value t11107 = ({ const Value t11103 = ({ const Value t11102 = rv_14211; !truthy(t11102) ? t11102 : Value(less(h4_14218, get(rv_14211, NM(702), SITE(6997)), 0)); }); truthy(t11103) ? t11103 : Value((sea_14212 && less(h4_14218, Value(0.2), 0))); }); truthy(t11107) ? t11107 : ({ const bool t11106 = lake4_14214; !t11106 ? Value(t11106) : ({ const Value t11104 = get(get(S44_14204, NM(104), SITE(6998)), NM(615), SITE(6999)); ({ const Value t11105[] = {Value(X_14205), z_14216}; invoke(t11104, NM(754), SITE(7000), t11105, uint32_t(2)); }); }); }); }); }); Value at19_14220 = (truthy(({ const Value t11110 = ({ const Value t11109 = wet7_14219; !truthy(t11109) ? t11109 : rv_14211; }); !truthy(t11110) ? t11110 : Value(less(h4_14218, get(rv_14211, NM(702), SITE(7002)), 0)); })) ? get(rv_14211, NM(702), SITE(7001)) : Value(Jmax(num(h4_14218), 0.0))); double k_14221 = ((num(at19_14220) - num(eye5_14213)) / d_14217);
if (truthy(({ const Value t11111 = wet7_14219; !truthy(t11111) ? t11111 : Value((k_14221 > (top3_14215 - 0.012))); }))) {
{
(void)(v_14203 = Value(1.0));
break;
}
}
(void)(top3_14215 = Jmax(top3_14215, k_14221));
if (truthy(({ const Value t11118 = ({ const Value t11115 = ({ const Value t11114 = ({ const Value t11113 = ({ Value t11112 = G.DROPS_1493; element(t11112, get(get(w_14197, NM(104), SITE(7003)), NM(80), SITE(7004))); }); !truthy(t11113) ? t11113 : Value(less(z_14216, Value(120.0), 3)); }); !truthy(t11114) ? t11114 : Value(less(z_14216, Value(420.0), 2)); }); !truthy(t11115) ? t11115 : Value((k_14221 > (top3_14215 - 0.004))); }); !truthy(t11118) ? t11118 : Value(({ double t11117 = (num(eye5_14213) - num(h4_14218)); less(Value(t11117), ({ Value t11116 = G.DROPS_1493; element(t11116, get(get(w_14197, NM(104), SITE(7005)), NM(80), SITE(7006))); }), 1); })); }))) {
(void)(v_14203 = Value(Jmax(num(v_14203), 0.8)));
}
}
}
(void)({ const Value t11119 = M7_14200; ({ const Value t11120[] = {Value(key7_14202), v_14203}; invoke(t11119, NM(76), SITE(7007), t11120, uint32_t(2)); }); });
return v_14203;
}
// beacon2 50392
Value f870(Value kind3_14605, Value time_14606, Value id_14607) { if (missing(id_14607)) id_14607 = Value(0.0); 
double t_14608 = ({ double t12014 = (num(time_14606) * (equal(kind3_14605, TX(741)) ? 2.3 : 2.0)); (t12014 + (num(id_14607) * 0.37)); });
return listed({Value(f871(0.0, t_14608)), Value(f871((equal(kind3_14605, TX(59)) ? 0.4 : 0.5), t_14608))});
}
// patch2 55852
Value w918(const Call& c) { Globals& G = *now_; (void)c;     const Value t13030 = c[0]; needObject(t13030); Value Z7_15056 = get(t13030, NM(867), SITE(8518)); Value e_15057 = get(t13030, NM(549), SITE(8519)); Value f3_15058 = get(t13030, NM(116), SITE(8520)); Value dir_15059 = get(t13030, NM(370), SITE(8521)); Value hi_15060 = get(t13030, NM(320), SITE(8522)); Value reach9_15061 = get(t13030, NM(214), SITE(8523)); Value gap3_15062 = get(t13030, NM(359), SITE(8524)); Value edges2_15063 = get(t13030, NM(868), SITE(8525)); Value rough_15064 = get(t13030, NM(92), SITE(8526)); Value steps3_15065 = get(t13030, NM(869), SITE(8527)); Value warm16_15066 = get(t13030, NM(766), SITE(8528)); Value gain2_15067 = get(t13030, NM(870), SITE(8529)); 
double near14_15068 = Jmin(10.0, (num(Z7_15056) - 8.0)); Value key7_15069 = ({ const Value t13033 = ({ const Value t13031 = listed({Value((num(Z7_15056) * 2.0)), Value((num(e_15057) * 10.0)), Value((num(f3_15058) / 8.0)), dir_15059, Value((num(hi_15060) * 5.0)), reach9_15061, Value((num(gap3_15062) * 4.0)), Value((num(element(edges2_15063, 0.0)) * 2.0)), Value((num(element(edges2_15063, 1.0)) * 2.0)), Value((num(rough_15064) * 10.0)), steps3_15065, Value((num(warm16_15066) * 10.0)), Value((num(gain2_15067) * 5.0))}); ({ const Value t13032[] = {get(global(NM(14), SITE(8530)), NM(15), SITE(8531))}; invoke(t13031, NM(16), SITE(8532), t13032, uint32_t(1)); }); }); invoke(t13033, NM(17), SITE(8533), nullptr, uint32_t(0)); });
Value q2_15070 = ({ const Value t13034 = G.have_1781; ({ const Value t13035[] = {key7_15069}; invoke(t13034, NM(75), SITE(8534), t13035, uint32_t(1)); }); });
if (truthy(q2_15070)) {
{
(void)({ const Value t13036 = G.have_1781; ({ const Value t13037[] = {key7_15069}; invoke(t13036, NM(115), SITE(8535), t13037, uint32_t(1)); }); });
(void)({ const Value t13038 = G.have_1781; ({ const Value t13039[] = {key7_15069, q2_15070}; invoke(t13038, NM(76), SITE(8536), t13039, uint32_t(2)); }); });
return q2_15070;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_15072 = f919(G.FAR3_1779, e_15057, f3_15058, Z7_15056); double y12_15073 = f919((-near14_15068), e_15057, f3_15058, Z7_15056); double x12_15074 = ({ double t13040 = (num(reach9_15061) * num(f3_15058)); (t13040 / (num(Z7_15056) - 3.0)); }); Value cv_15075 = ({ const Value t13041 = global(NM(5), SITE(8537)); ({ const Value t13042[] = {TX(19)}; invoke(t13041, NM(41), SITE(8538), t13042, uint32_t(1)); }); });
(void)({ const double t13043 = G.NX_1777; set(cv_15075, NM(29), Value(t13043), SITE(8539)); t13043; });
(void)({ const double t13044 = G.NY_1778; set(cv_15075, NM(42), Value(t13044), SITE(8540)); t13044; });
Value x_15076 = ({ const Value t13045 = cv_15075; ({ const Value t13046[] = {TX(20)}; invoke(t13045, NM(43), SITE(8541), t13046, uint32_t(1)); }); }); Value im_15077 = ({ Value t13048; t13048 = ({ const Value t13049 = x_15076; const Value t13050 = get(t13049, NM(871), SITE(8542)); if (t13050.none()) goto L13047; ({ const Value t13051[] = {Value(G.NX_1777), Value(G.NY_1778)}; call(t13050, t13049, t13051, uint32_t(2)); }); }); L13047: t13048; });
if (!truthy(({ Value t13053; t13053 = ({ const Value t13054 = im_15077; if (t13054.none()) goto L13052; get(t13054, NM(235), SITE(8543)); }); L13052: t13053; }))) {
return null;
}
Value D11_15078 = get(im_15077, NM(235), SITE(8544)); Value tint4_15079 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_15083 = 0.0;
for (; ({ double t13056 = j_15083; (t13056 < G.NY_1778); }); (j_15083 = (j_15083 + 1.0))) {
{
double y_15084 = (y02_15072 + ({ double t13057 = ((y12_15073 - y02_15072) * j_15083); (t13057 / (G.NY_1778 - 1.0)); })); double z_15085 = (1.0 / ({ double t13058 = (1.0 / num(Z7_15056)); (t13058 + (y_15084 / (num(e_15057) * num(f3_15058)))); })); double u_15086 = (z_15085 - num(Z7_15056)); double side8_15087 = ({ Value t13061 = ({ const Value t13059[] = {Value((G.FAR3_1779 - u_15086)), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t13059, uint32_t(3)); }); (num(t13061) * num(({ const Value t13060[] = {Value((u_15086 + near14_15068)), Value(0.0), Value(2.5)}; call(G.ease_267, undefined, t13060, uint32_t(3)); }))); }); double off3_15088 = ({ double t13062 = (num(element(edges2_15063, 0.0)) - u_15086); Jmax(t13062, (u_15086 - num(element(edges2_15063, 1.0)))); }); double k_15089 = (side8_15087 * (1.0 - ({ double t13064 = (1.0 - num(rough_15064)); (t13064 * num(({ const Value t13063[] = {Value(off3_15088), Value((-0.3)), Value(0.8)}; call(G.ease_267, undefined, t13063, uint32_t(3)); }))); })));
{ double i_15090 = 0.0;
for (; ({ double t13066 = i_15090; (t13066 < G.NX_1777); }); (i_15090 = (i_15090 + 1.0))) {
{
double s2_15091 = ({ double t13067 = i_15090; (t13067 / (G.NX_1777 - 1.0)); }); double X_15092 = ((x12_15074 * s2_15091) * s2_15091); double a2_15093 = ((X_15092 * z_15085) / num(f3_15058)); double b_15094 = ((-u_15086) * num(dir_15059)); double E2_15095 = ({ double t13073 = ({ double t13069 = (num(gain2_15067) * k_15089); (t13069 * (1.0 - num(({ const Value t13068[] = {Value(s2_15091), Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t13068, uint32_t(3)); })))); }); (t13073 * ({ double t13072 = ({ double t13070 = (1.0 - (0.3 * num(hi_15060))); (t13070 * f916(a2_15093, b_15094, (-0.66), gap3_15062)); }); (t13072 + ({ double t13071 = (0.8 * num(hi_15060)); (t13071 * f917(a2_15093, b_15094, (-0.66), gap3_15062)); })); })); }); double o_15096 = (({ double t13075 = ({ double t13074 = j_15083; (t13074 * G.NX_1777); }); (t13075 + i_15090); }) * 4.0);
{ double n3_15097 = 0.0;
for (; (n3_15097 < 3.0); (n3_15097 = (n3_15097 + 1.0))) {
{
double G23_15098 = (1.0 + (E2_15095 * Jpow(num(element(tint4_15079, n3_15097)), ((E2_15095 > 1.0) ? 1.0 : E2_15095))));
(void)({ double t13078 = (o_15096 + n3_15097); ({ const double t13077 = (truthy(steps3_15065) ? (255.0 * (Jpow(G23_15098, (1.0 / num(steps3_15065))) - 1.0)) : (255.0 * (1.0 - (1.0 / G23_15098)))); put(D11_15078, Value(t13078), Value(t13077)); t13077; }); });
}
} }
(void)({ const double t13079 = 255.0; put(D11_15078, Value((o_15096 + 3.0)), Value(t13079)); t13079; });
}
} }
}
} }
(void)({ const Value t13080 = x_15076; ({ const Value t13081[] = {im_15077, Value(0.0), Value(0.0)}; invoke(t13080, NM(243), SITE(8545), t13081, uint32_t(3)); }); });
Value wide4_15080 = ({ const Value t13082 = global(NM(5), SITE(8546)); ({ const Value t13083[] = {TX(19)}; invoke(t13082, NM(41), SITE(8547), t13083, uint32_t(1)); }); });
(void)({ const double t13084 = 320.0; set(wide4_15080, NM(29), Value(t13084), SITE(8548)); t13084; });
(void)({ const double t13085 = G.NY_1778; set(wide4_15080, NM(42), Value(t13085), SITE(8549)); t13085; });
Value w_15081 = ({ const Value t13086 = wide4_15080; ({ const Value t13087[] = {TX(20)}; invoke(t13086, NM(43), SITE(8550), t13087, uint32_t(1)); }); });
{ double i_15099 = 0.0;
for (; (i_15099 < 320.0); (i_15099 = (i_15099 + 1.0))) {
{
double s2_15100 = ({ double t13089 = std::sqrt(((i_15099 + 0.5) / 320.0)); (t13089 * (G.NX_1777 - 1.0)); });
(void)({ const Value t13090 = w_15081; ({ const Value t13091[] = {cv_15075, ({ const Value t13092[] = {Value(s2_15100), Value(0.0), Value((G.NX_1777 - 1.0))}; call(G.clamp4_264, undefined, t13092, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_1778), Value(i_15099), Value(0.0), Value(1.0), Value(G.NY_1778)}; invoke(t13090, NM(47), SITE(8551), t13091, uint32_t(9)); }); });
}
} }
(void)(q2_15070 = made(SHAPE(157), {wide4_15080, Value(0.0), Value(x12_15074), Value(y02_15072), Value(y12_15073)}));
(void)({ const Value t13093 = G.have_1781; ({ const Value t13094[] = {key7_15069, q2_15070}; invoke(t13093, NM(76), SITE(8552), t13094, uint32_t(2)); }); });
if (({ Value t13095 = get(G.have_1781, NM(111), SITE(8553)); less(t13095, Value(G.KEEP2_1780), 1); })) {
(void)({ const Value t13096 = G.have_1781; ({ const Value t13097[] = {get(({ const Value t13099 = ({ const Value t13098 = G.have_1781; invoke(t13098, NM(112), SITE(8554), nullptr, uint32_t(0)); }); invoke(t13099, NM(113), SITE(8555), nullptr, uint32_t(0)); }), NM(114), SITE(8556))}; invoke(t13096, NM(115), SITE(8557), t13097, uint32_t(1)); }); });
}
return q2_15070;
}
// club 57523
Value w1012(const Call& c) { (void)c;   const Value K2_15345 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3]; const Value line10_15354 = c.fn->held_()[4]; const Value c2_15350 = c.fn->held_()[5]; const Value w_15351 = c.fn->held_()[6];   
double a2_15405 = (less(element(get(get(K2_15345, NM(876), SITE(9126)), NM(329), SITE(9127)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t14068 = listed({listed({x_15361, y_15362}), listed({add(x_15361, Value(((a2_15405 > 0.0) ? (-0.4) : 0.3))), ((a2_15405 > 0.0) ? add(y_15362, Value(0.7)) : Value(0.03))})}); f964(t14068, 0.022, ({ const Value t14067[] = {TX(842)}; call(tint4_15353, undefined, t14067, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
// part3 60112
Value f1134(Value key7_16162, Value box11_16163, Value f3_16164, Box* c2_16115, Value base11_16123, Value fine2_16125, Value near14_16124, Value close3_16126, Value al_16127, Box* A3_16139, Value K2_16120) { Globals& G = *now_; 
return ({ const Value t17277[] = {c2_16115->v, add(add(add(add(add(key7_16162, TX(1051)), base11_16123), fine2_16125), near14_16124), close3_16126), box11_16163, Value(function(w1135, "", 1, {Value(reinterpret_cast<uint64_t>(c2_16115), 0), al_16127, Value(reinterpret_cast<uint64_t>(A3_16139), 0), K2_16120, f3_16164}, 2))}; call(G.still5_1884, undefined, t17277, uint32_t(4)); });
}
// function 61600
Value w1191(const Call& c) { (void)c;     Value u2_16605 = c[0]; 
return Value(equal(get(u2_16605, NM(152), SITE(11619)), TX(596)));
}
// tint4 63425
Value f1281(Value q2_17144, Value K2_17119) { Globals& G = *now_; 
return ({ const Value t19617 = K2_17119; ({ const Value t19618[] = {({ const Value t19619 = K2_17119; ({ const Value t19620[] = {({ const Value t19621 = K2_17119; ({ const Value t19622[] = {({ const Value t19623 = get(K2_17119, NM(207), SITE(12459)); ({ const Value t19624[] = {({ const Value t19625[] = {q2_17144}; call(G.hx3_2090, undefined, t19625, uint32_t(1)); })}; invoke(t19623, NM(193), SITE(12460), t19624, uint32_t(1)); }); }), get(get(K2_17119, NM(207), SITE(12461)), NM(104), SITE(12462)), Value((0.25 * num(get(get(K2_17119, NM(207), SITE(12463)), NM(65), SITE(12464)))))}; invoke(t19621, NM(556), SITE(12465), t19622, uint32_t(3)); }); }), ({ const Value t19626[] = {({ const Value t19627[] = {q2_17144}; call(G.hx3_2090, undefined, t19627, uint32_t(1)); })}; call(G.lampOn_2093, undefined, t19626, uint32_t(1)); }), Value((0.8 * num(get(get(K2_17119, NM(207), SITE(12466)), NM(65), SITE(12467)))))}; invoke(t19619, NM(556), SITE(12468), t19620, uint32_t(3)); }); })}; invoke(t19617, NM(555), SITE(12469), t19618, uint32_t(1)); }); });
}
Value w1281(const Call& c) { (void)c; const Value K2_17119 = c.fn->held_()[0]; return Value(f1281(c[0], K2_17119)); }
// function 64118
static Sleeper g1351(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17463 = c[0]; 
Value v_17464 = (co_await Each{({ const Value t20613 = S44_17463; ({ const Value t20614[] = {made(SHAPE(279), {TX(1387), TX(757), Value((num(({ const Value t20615 = get(get(S44_17463, NM(1140), SITE(12988)), NM(1078), SITE(12989)); !t20615.none() ? t20615 : Value(0.0); })) - 5.0))})}; invoke(t20613, NM(1141), SITE(12990), t20614, uint32_t(1)); }); })});
if (!truthy(v_17464)) {
co_return undefined;
}
Value a2_17465 = ({ const Value t20616 = v_17464; ({ const Value t20617[] = {TX(1119)}; invoke(t20616, NM(143), SITE(12991), t20617, uint32_t(1)); }); }); Value b_17466 = ({ const Value t20618 = v_17464; ({ const Value t20619[] = {TX(1342), Value(0.8)}; invoke(t20618, NM(143), SITE(12992), t20619, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20620 = S44_17463; ({ const Value t20621[] = {({ const Value t20622 = a2_17465; ({ const Value t20623[] = {Value((num(get(v_17464, NM(158), SITE(12993))) - 0.7)), get(v_17464, NM(271), SITE(12994))}; invoke(t20622, NM(1131), SITE(12995), t20623, uint32_t(2)); }); }), ({ const Value t20624 = b_17466; ({ const Value t20625[] = {add(get(v_17464, NM(149), SITE(12996)), Value(0.8)), get(v_17464, NM(271), SITE(12997))}; invoke(t20624, NM(1131), SITE(12998), t20625, uint32_t(2)); }); })}; invoke(t20620, NM(292), SITE(12999), t20621, uint32_t(2)); }); })});
(void)({ const double t20626 = 1.0; set(a2_17465, NM(370), Value(t20626), SITE(13000)); t20626; });
(void)({ const double t20627 = (-1.0); set(b_17466, NM(370), Value(t20627), SITE(13001)); t20627; });
(void)(co_await Each{({ const Value t20628 = S44_17463; ({ const Value t20629[] = {({ const Value t20630 = a2_17465; ({ const Value t20631[] = {TX(1235), Value(6.0)}; invoke(t20630, NM(1135), SITE(13002), t20631, uint32_t(2)); }); }), ({ const Value t20632 = b_17466; ({ const Value t20633[] = {TX(1138), Value(6.0), made(SHAPE(182), {TX(1227)})}; invoke(t20632, NM(1135), SITE(13003), t20633, uint32_t(3)); }); })}; invoke(t20628, NM(292), SITE(13004), t20629, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20634 = S44_17463; ({ const Value t20635[] = {({ const Value t20636 = a2_17465; ({ const Value t20637[] = {TX(1209), Value(3.0)}; invoke(t20636, NM(1135), SITE(13005), t20637, uint32_t(2)); }); }), ({ const Value t20638 = b_17466; ({ const Value t20639[] = {TX(925), Value(3.0)}; invoke(t20638, NM(1135), SITE(13006), t20639, uint32_t(2)); }); })}; invoke(t20634, NM(292), SITE(13007), t20635, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20640 = a2_17465; ({ const Value t20641[] = {TX(117), Value(4.0)}; invoke(t20640, NM(1135), SITE(13008), t20641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20642[] = {S44_17463, a2_17465, b_17466, Value(8.0)}; call(G.chat_7530, undefined, t20642, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20643 = S44_17463; ({ const Value t20644[] = {({ const Value t20645 = v_17464; ({ const Value t20646[] = {a2_17465}; invoke(t20645, NM(1142), SITE(13009), t20646, uint32_t(1)); }); }), ({ const Value t20647 = v_17464; ({ const Value t20648[] = {b_17466, Value(0.6)}; invoke(t20647, NM(1142), SITE(13010), t20648, uint32_t(2)); }); })}; invoke(t20643, NM(292), SITE(13011), t20644, uint32_t(2)); }); })});
(void)({ const Value t20649 = v_17464; invoke(t20649, NM(1143), SITE(13012), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20650 = S44_17463; ({ const Value t20651[] = {Value(1.5)}; invoke(t20650, NM(1074), SITE(13013), t20651, uint32_t(1)); }); })});
(void)({ const Value t20652 = v_17464; invoke(t20652, NM(1144), SITE(13014), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1351(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1351(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64527
static Sleeper g1428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17615 = c[0]; 
Value s2_17616 = ({ const Value t21528 = S44_17615; ({ const Value t21529[] = {TX(13), TX(9)}; invoke(t21528, NM(1132), SITE(13598), t21529, uint32_t(2)); }); }); Value a2_17617 = ({ const Value t21530 = S44_17615; ({ const Value t21531[] = {TX(1165), s2_17616}; invoke(t21530, NM(1133), SITE(13599), t21531, uint32_t(2)); }); }); Value b_17618 = ({ const Value t21532 = S44_17615; ({ const Value t21533[] = {TX(1457), get(a2_17617, NM(7), SITE(13600)), Value((num(get(S44_17615, NM(493), SITE(13601))) - 0.02))}; invoke(t21532, NM(411), SITE(13602), t21533, uint32_t(3)); }); }); double d_17619 = (equal(s2_17616, TX(13)) ? 1.0 : (-1.0));
(void)({ const Value t21535 = ({ const Value t21534 = TX(1458); set(a2_17617, NM(723), t21534, SITE(13603)); t21534; }); set(a2_17617, NM(361), t21535, SITE(13604)); t21535; });
(void)({ const double t21536 = 0.12; set(a2_17617, NM(145), Value(t21536), SITE(13605)); t21536; });
(void)({ const Value t21537 = S44_17615; ({ const Value t21538[] = {TX(1458), Value((-20.0)), a2_17617}; invoke(t21537, NM(1117), SITE(13606), t21538, uint32_t(3)); }); });
Value roll6_17620 = Value(function(w1429, "roll6", 1, {a2_17617, Value(d_17619), S44_17615, b_17618}, 0));
(void)(co_await Each{({ const Value t21539[] = {get(S44_17615, NM(7), SITE(13607))}; call(roll6_17620, undefined, t21539, uint32_t(1)); })});
double t_17621 = 0.0;
Value good2_17622 = ({ const Value t21540 = S44_17615; ({ const Value t21541[] = {Value(0.65)}; invoke(t21540, NM(124), SITE(13608), t21541, uint32_t(1)); }); });
while ((t_17621 < 1.0)) {
{
(void)(t_17621 = ({ double t21542 = t_17621; (t21542 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t21543 = a2_17617; const Value t21545 = get(t21543, NM(7), SITE(13609)); const Value t21546 = add(t21545, Value((d_17619 * 0.035))); set(t21543, NM(7), t21546, SITE(13610)); t21546; });
(void)({ const Value t21547 = get(a2_17617, NM(7), SITE(13611)); set(b_17618, NM(7), t21547, SITE(13612)); t21547; });
(void)({ const double t21549 = (0.12 + ({ double t21548 = (2.2 * t_17621); (t21548 * (1.0 - t_17621)); })); set(a2_17617, NM(145), Value(t21549), SITE(13613)); t21549; });
(void)({ const double t21551 = Jmax(0.0, ({ double t21550 = (1.9 * t_17621); (t21550 * (1.0 - t_17621)); })); set(b_17618, NM(145), Value(t21551), SITE(13614)); t21551; });
}
}
(void)({ const double t21552 = 0.0; set(b_17618, NM(145), Value(t21552), SITE(13615)); t21552; });
(void)({ const double t21553 = 0.12; set(a2_17617, NM(145), Value(t21553), SITE(13616)); t21553; });
if (!truthy(good2_17622)) {
{
(void)({ const double t21554 = 0.0; set(a2_17617, NM(145), Value(t21554), SITE(13617)); t21554; });
(void)({ const double t21555 = 0.0; set(a2_17617, NM(723), Value(t21555), SITE(13618)); t21555; });
(void)({ const Value t21556 = S44_17615; ({ const Value t21557[] = {TX(1421), Value((-14.0)), a2_17617}; invoke(t21556, NM(1117), SITE(13619), t21557, uint32_t(3)); }); });
(void)({ const Value t21558 = b_17618; const Value t21560 = get(t21558, NM(7), SITE(13620)); const Value t21561 = add(t21560, Value((d_17619 * 1.5))); set(t21558, NM(7), t21561, SITE(13621)); t21561; });
(void)(co_await Each{({ const Value t21562 = a2_17617; ({ const Value t21563[] = {TX(1459), Value(2.2)}; invoke(t21562, NM(1135), SITE(13622), t21563, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21564 = a2_17617; ({ const Value t21565[] = {TX(1133), Value(2.0)}; invoke(t21564, NM(1135), SITE(13623), t21565, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21566 = a2_17617; ({ const Value t21567[] = {get(b_17618, NM(7), SITE(13624)), get(S44_17615, NM(493), SITE(13625))}; invoke(t21566, NM(1131), SITE(13626), t21567, uint32_t(2)); }); })});
(void)({ const double t21568 = 0.12; set(a2_17617, NM(145), Value(t21568), SITE(13627)); t21568; });
(void)({ const Value t21570 = ({ const Value t21569 = TX(1458); set(a2_17617, NM(723), t21569, SITE(13628)); t21569; }); set(a2_17617, NM(361), t21570, SITE(13629)); t21570; });
}
} else {
if (truthy(({ const Value t21571 = S44_17615; ({ const Value t21572[] = {Value(0.4)}; invoke(t21571, NM(124), SITE(13630), t21572, uint32_t(1)); }); }))) {
(void)({ const Value t21573 = S44_17615; ({ const Value t21574[] = {TX(1236), Value((-22.0)), a2_17617}; invoke(t21573, NM(1117), SITE(13631), t21574, uint32_t(3)); }); });
}
}
(void)({ const Value t21575 = S44_17615; ({ const Value t21576[] = {TX(1458), Value((-20.0)), a2_17617}; invoke(t21575, NM(1117), SITE(13632), t21576, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21577[] = {((d_17619 > 0.0) ? add(element(get(S44_17615, NM(603), SITE(13633)), 1.0), Value(2.0)) : Value((num(element(get(S44_17615, NM(603), SITE(13634)), 0.0)) - 2.0)))}; call(roll6_17620, undefined, t21577, uint32_t(1)); })});
co_return undefined;
}
Value w1428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64697
Value w1455(const Call& c) { (void)c;   const Value S44_17672 = c.fn->held_()[0];  Value i_17677 = c[0]; 
return ({ const Value t21914 = S44_17672; ({ const Value t21915[] = {TX(1384), add(get(S44_17672, NM(7), SITE(13885)), Value(0.9)), Value(({ Value t21916 = get(S44_17672, NM(493), SITE(13886)); (num(t21916) - (0.02 * num(i_17677))); })), made(SHAPE(295), {Value((num(i_17677) * 0.36)), TX(1487)})}; invoke(t21914, NM(411), SITE(13887), t21915, uint32_t(4)); }); });
}
// function 64787
static Sleeper g1476(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_17714 = c.fn->held_()[0]; const Value s2_17705 = c.fn->held_()[1]; const Value S44_17704 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22079 = c2_17714; ({ const Value t22080[] = {(less(s2_17705, Value(0.0), 1) ? add(element(get(S44_17704, NM(603), SITE(13998)), 1.0), Value(2.0)) : Value((num(element(get(S44_17704, NM(603), SITE(13999)), 0.0)) - 2.0))), get(c2_17714, NM(493), SITE(14000)), made(SHAPE(271), {Value((less(get(get(S44_17704, NM(219), SITE(14001)), NM(1157), SITE(14002)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t22079, NM(1131), SITE(14003), t22080, uint32_t(3)); }); })});
(void)({ const bool t22081 = true; set(c2_17714, NM(1139), Value(t22081), SITE(14004)); t22081; });
co_return undefined;
}
Value w1476(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1476(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64880
Value w1490(const Call& c) { (void)c;   Box* i_17747 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_17748 = c[0]; 
return ({ const Value t22292 = a2_17748; ({ const Value t22293[] = {(truthy(Jmod(num(i_17747->v), 2.0)) ? TX(1428) : TX(1427)), Value(8.0)}; invoke(t22292, NM(1135), SITE(14152), t22293, uint32_t(2)); }); });
}
// function 65415
static Sleeper g1573(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17926 = c[0]; 
Value l_17927 = ({ const Value t23533 = S44_17926; ({ const Value t23534[] = {TX(1578), get(S44_17926, NM(7), SITE(14937)), get(S44_17926, NM(493), SITE(14938))}; invoke(t23533, NM(411), SITE(14939), t23534, uint32_t(3)); }); }); Value a2_17928 = ({ const Value t23535 = S44_17926; ({ const Value t23536[] = {({ Obj* t23537 = object(6); copyInto(t23537, ({ const Value t23538 = S44_17926; ({ const Value t23539[] = {TX(1126)}; invoke(t23538, NM(425), SITE(14940), t23539, uint32_t(1)); }); })); t23537->put(NM(890), Value(0.0)); t23537->put(NM(297), Value(1.0)); t23537->put(NM(469), TX(519)); t23537->put(NM(460), TX(519)); t23537->put(NM(258), TX(519)); Value{t23537}; }), TX(13)}; invoke(t23535, NM(1133), SITE(14941), t23536, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23540 = a2_17928; ({ const Value t23541[] = {Value((num(get(S44_17926, NM(7), SITE(14942))) - 0.3)), get(S44_17926, NM(493), SITE(14943))}; invoke(t23540, NM(1131), SITE(14944), t23541, uint32_t(2)); }); })});
double t_17929 = 0.0;
while ((t_17929 < 1.0)) {
{
(void)(t_17929 = ({ double t23542 = t_17929; (t23542 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23543 = (1.6 * t_17929); set(a2_17928, NM(145), Value(t23543), SITE(14945)); t23543; });
(void)({ const Value t23544 = TX(1375); set(a2_17928, NM(361), t23544, SITE(14946)); t23544; });
}
}
(void)({ const Value t23545 = TX(1077); set(a2_17928, NM(84), t23545, SITE(14947)); t23545; });
{ double i_17930 = 0.0;
for (; (i_17930 < 4.0); (i_17930 = (i_17930 + 1.0))) {
(void)(co_await Each{({ const Value t23547 = a2_17928; ({ const Value t23548[] = {TX(1138), ({ const Value t23549 = S44_17926; ({ const Value t23550[] = {Value(4.0), Value(7.0)}; invoke(t23549, NM(126), SITE(14948), t23550, uint32_t(2)); }); }), made(SHAPE(323), {Value(1.0), Value(true)})}; invoke(t23547, NM(1135), SITE(14949), t23548, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t23551 = S44_17926; ({ const Value t23552[] = {Value(0.5)}; invoke(t23551, NM(124), SITE(14950), t23552, uint32_t(1)); }); }))) {
{
Value b_17931 = ({ const Value t23553 = S44_17926; ({ const Value t23554[] = {TX(1436), add(get(S44_17926, NM(7), SITE(14951)), Value(0.6)), Value((num(get(S44_17926, NM(493), SITE(14952))) - 0.1))}; invoke(t23553, NM(411), SITE(14953), t23554, uint32_t(3)); }); });
(void)({ const Value t23555 = S44_17926; ({ const Value t23556[] = {TX(1421), Value((-12.0)), b_17931}; invoke(t23555, NM(1117), SITE(14954), t23556, uint32_t(3)); }); });
(void)({ const Value t23557 = S44_17926; ({ const Value t23558[] = {TX(1449), add(get(S44_17926, NM(7), SITE(14955)), Value(0.8)), Value((num(get(S44_17926, NM(493), SITE(14956))) - 0.1)), Value(120.0), made(SHAPE(287), {Value(0.7)})}; invoke(t23557, NM(1144), SITE(14957), t23558, uint32_t(5)); }); });
(void)({ const Value t23559 = ({ 0.0; undefined; }); set(a2_17928, NM(84), t23559, SITE(14958)); t23559; });
(void)(co_await Each{({ const Value t23560 = a2_17928; ({ const Value t23561[] = {TX(1382), Value(2.4), made(SHAPE(324), {Value(true)})}; invoke(t23560, NM(1135), SITE(14959), t23561, uint32_t(3)); }); })});
(void)({ const bool t23562 = true; set(b_17931, NM(1139), Value(t23562), SITE(14960)); t23562; });
}
}
(void)({ const Value t23563 = ({ 0.0; undefined; }); set(a2_17928, NM(84), t23563, SITE(14961)); t23563; });
while ((t_17929 > 0.0)) {
{
(void)(t_17929 = ({ double t23564 = t_17929; (t23564 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23565 = Jmax(0.0, (1.6 * t_17929)); set(a2_17928, NM(145), Value(t23565), SITE(14962)); t23565; });
}
}
(void)({ const double t23566 = 0.0; set(a2_17928, NM(145), Value(t23566), SITE(14963)); t23566; });
(void)(co_await Each{({ const Value t23567 = a2_17928; ({ const Value t23568[] = {TX(1209), Value(3.0)}; invoke(t23567, NM(1135), SITE(14964), t23568, uint32_t(2)); }); })});
(void)({ const bool t23569 = true; set(l_17927, NM(1139), Value(t23569), SITE(14965)); t23569; });
(void)(co_await Each{({ const Value t23570 = a2_17928; ({ const Value t23571[] = {Value((-1.0))}; invoke(t23570, NM(143), SITE(14966), t23571, uint32_t(1)); }); })});
co_return undefined;
}
Value w1573(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1573(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65547
Value w1582(const Call& c) { (void)c;     Value a2_17960 = c[0]; 
(void)({ const Value t23834 = TX(925); set(a2_17960, NM(361), t23834, SITE(15147)); t23834; });
(void)({ const Value t23835 = TX(925); set(a2_17960, NM(723), t23835, SITE(15148)); t23835; });
return undefined;
}
// function 66302
static Sleeper g1665(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18126 = c.fn->held_()[0]; const Value i_18138 = c.fn->held_()[1]; const Value m3_18137 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t25365 = S44_18126; ({ const Value t25366[] = {Value((num(i_18138) * 0.15))}; invoke(t25365, NM(1074), SITE(16251), t25366, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25367 = m3_18137; ({ const Value t25368[] = {add(element(get(S44_18126, NM(603), SITE(16252)), 1.0), Value(3.0)), get(m3_18137, NM(493), SITE(16253)), made(SHAPE(271), {Value(4.4)})}; invoke(t25367, NM(1131), SITE(16254), t25368, uint32_t(3)); }); })});
(void)({ const bool t25369 = true; set(m3_18137, NM(1139), Value(t25369), SITE(16255)); t25369; });
co_return undefined;
}
Value w1665(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1665(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip2 66415
static Sleeper g1685(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18175 = c[0]; Value kind3_18176 = c[1]; 
Value me_18177 = get(S44_18175, NM(1062), SITE(16402)); Value z_18178 = ({ Value t25602 = get(me_18177, NM(493), SITE(16403)); add(t25602, Value((truthy(({ const Value t25600 = G.RIGHT_2150; ({ const Value t25601[] = {get(get(S44_18175, NM(219), SITE(16404)), NM(104), SITE(16405))}; invoke(t25600, NM(443), SITE(16406), t25601, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_18179 = add(get(me_18177, NM(7), SITE(16407)), Value(0.25));
(void)({ const Value t25603 = S44_18175; ({ const Value t25604[] = {TX(1580), Value((-13.0)), me_18177}; invoke(t25603, NM(1117), SITE(16408), t25604, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25605 = S44_18175; ({ const Value t25606[] = {Value(0.75)}; invoke(t25605, NM(1074), SITE(16409), t25606, uint32_t(1)); }); })});
Value a2_18180 = ({ const Value t25610 = ({ const Value t25607 = S44_18175; ({ const Value t25608[] = {({ Obj* t25609 = object(2); copyInto(t25609, G.DRIVER_2114); t25609->put(NM(83), TX(1083)); Value{t25609}; }), x_18179, z_18178}; invoke(t25607, NM(716), SITE(16410), t25608, uint32_t(3)); }); }); set(S44_18175, NM(60), t25610, SITE(16411)); t25610; });
(void)({ const double t25611 = 1.0; set(a2_18180, NM(370), Value(t25611), SITE(16412)); t25611; });
(void)({ const Value t25612 = S44_18175; ({ const Value t25613[] = {TX(1519), Value((-13.0)), me_18177, Value(0.7)}; invoke(t25612, NM(1117), SITE(16413), t25613, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25614 = S44_18175; ({ const Value t25615[] = {Value(1.0)}; invoke(t25614, NM(1074), SITE(16414), t25615, uint32_t(1)); }); })});
if (equal(kind3_18176, TX(1111))) {
{
(void)(co_await Each{({ const Value t25616 = a2_18180; ({ const Value t25617[] = {get(G.WC_2119, NM(1078), SITE(16415)), get(G.Z_2163, NM(621), SITE(16416))}; invoke(t25616, NM(1131), SITE(16417), t25617, uint32_t(2)); }); })});
(void)({ const Value t25618 = S44_18175; ({ const Value t25619[] = {TX(1580), Value((-22.0)), a2_18180}; invoke(t25618, NM(1117), SITE(16418), t25619, uint32_t(3)); }); });
(void)({ const bool t25620 = true; set(a2_18180, NM(1162), Value(t25620), SITE(16419)); t25620; });
(void)({ const Value t25621 = S44_18175; ({ const Value t25622[] = {TX(1617), Value((-24.0)), made(SHAPE(288), {get(G.WC_2119, NM(1078), SITE(16420)), Value(25.0)}), Value(9.0)}; invoke(t25621, NM(1117), SITE(16421), t25622, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25623 = S44_18175; ({ const Value t25624[] = {({ const Value t25625 = S44_18175; ({ const Value t25626[] = {Value(15.0), Value(26.0)}; invoke(t25625, NM(126), SITE(16422), t25626, uint32_t(2)); }); })}; invoke(t25623, NM(1074), SITE(16423), t25624, uint32_t(1)); }); })});
(void)({ const Value t25627 = S44_18175; ({ const Value t25628[] = {TX(1618), Value((-20.0)), a2_18180}; invoke(t25627, NM(1117), SITE(16424), t25628, uint32_t(3)); }); });
(void)({ const bool t25629 = false; set(a2_18180, NM(1162), Value(t25629), SITE(16425)); t25629; });
(void)(co_await Each{({ const Value t25630 = a2_18180; ({ const Value t25631[] = {TX(1133), Value(1.8), made(SHAPE(273), {Value((-1.0))})}; invoke(t25630, NM(1135), SITE(16426), t25631, uint32_t(3)); }); })});
}
} else {
{
Value T6_18181 = ({ const Value t25632 = get(S44_18175, NM(1088), SITE(16427)); ({ const Value t25633[] = {S44_18175, x_18179}; invoke(t25632, NM(1169), SITE(16428), t25633, uint32_t(2)); }); }); Value left_18182 = (truthy(T6_18181) ? Value(({ Value t25634 = get(a2_18180, NM(7), SITE(16429)); less(t25634, get(T6_18181, NM(7), SITE(16430)), 0); })) : Value(1.0)); Value X_18183 = (truthy(T6_18181) ? ({ Value t25635 = get(T6_18181, NM(7), SITE(16431)); add(t25635, Value((truthy(left_18182) ? (-G.SEAT2_2117) : G.SEAT2_2117))); }) : get(a2_18180, NM(7), SITE(16432))); Value back6_18184 = Value(function(w1686, "back6", 0, {S44_18175}, 2));
(void)(co_await Each{({ const Value t25636 = a2_18180; ({ const Value t25637[] = {X_18183, Value((G.TZ_2118 - 0.04)), made(SHAPE(335), {back6_18184})}; invoke(t25636, NM(1131), SITE(16433), t25637, uint32_t(3)); }); })});
if (!truthy(get(S44_18175, NM(158), SITE(16434)))) {
{
(void)({ const double t25638 = (truthy(left_18182) ? 1.0 : (-1.0)); set(a2_18180, NM(370), Value(t25638), SITE(16435)); t25638; });

(void)({ const Value t25640 = ({ const Value t25639 = (truthy(T6_18181) ? TX(1320) : TX(1079)); set(a2_18180, NM(361), t25639, SITE(16436)); t25639; }); set(a2_18180, NM(723), t25640, SITE(16437)); t25640; });
(void)({ const bool t25641 = true; set(S44_18175, NM(1170), Value(t25641), SITE(16438)); t25641; });
Value cup4_18186 = ({ const Value t25642 = S44_18175; ({ const Value t25643[] = {TX(1074), (truthy(T6_18181) ? ({ Value t25644 = get(T6_18181, NM(7), SITE(16439)); add(t25644, Value((truthy(left_18182) ? (-0.2) : 0.2))); }) : add(get(a2_18180, NM(7), SITE(16440)), Value(0.4))), Value((G.TZ_2118 - 0.06)), made(SHAPE(8), {Value((truthy(T6_18181) ? 0.77 : 0.0))})}; invoke(t25642, NM(411), SITE(16441), t25643, uint32_t(4)); }); });
if (truthy(T6_18181)) {
{
(void)(co_await Each{f1687(TX(1320), Value(3.0), undefined, S44_18175, a2_18180)});
while (!truthy(get(S44_18175, NM(158), SITE(16442)))) {
{
Value t_18191 = get(S44_18175, NM(174), SITE(16443)); Value L5_18192 = listed({TX(1320), TX(1320), TX(1463), TX(1463), TX(1619), TX(1464), TX(1320), (less(t_18191, Value(110.0), 1) ? TX(1465) : TX(1320)), (less(t_18191, Value(200.0), 1) ? TX(1465) : TX(1463))}); Value p_18193 = ({ const Value t25645 = S44_18175; ({ const Value t25646[] = {L5_18192}; invoke(t25645, NM(1132), SITE(16444), t25646, uint32_t(1)); }); });
(void)({ const bool t25647 = equal(p_18193, TX(1463)); set(cup4_18186, NM(1162), Value(t25647), SITE(16445)); t25647; });
(void)(co_await Each{({ Value t25652 = (equal(p_18193, TX(1465)) ? ({ const Value t25648 = S44_18175; ({ const Value t25649[] = {Value(18.0), Value(40.0)}; invoke(t25648, NM(126), SITE(16446), t25649, uint32_t(2)); }); }) : ({ const Value t25650 = S44_18175; ({ const Value t25651[] = {Value(5.0), Value(12.0)}; invoke(t25650, NM(126), SITE(16447), t25651, uint32_t(2)); }); })); f1687(p_18193, t25652, made(SHAPE(185), {(equal(p_18193, TX(1463)) ? TX(1074) : (equal(p_18193, TX(1619)) ? TX(1123) : (equal(p_18193, TX(1464)) ? TX(498) : ({ 0.0; undefined; })))), (equal(p_18193, TX(1619)) ? TX(1620) : ({ 0.0; undefined; }))}), S44_18175, a2_18180); })});
(void)({ const bool t25653 = false; set(cup4_18186, NM(1162), Value(t25653), SITE(16448)); t25653; });
}
}
}
} else {
while (!truthy(get(S44_18175, NM(158), SITE(16449)))) {
(void)(co_await Each{f1687(TX(1079), Value(8.0), undefined, S44_18175, a2_18180)});
}
}
(void)({ const bool t25654 = true; set(cup4_18186, NM(1139), Value(t25654), SITE(16450)); t25654; });
(void)({ const double t25655 = 0.0; set(a2_18180, NM(723), Value(t25655), SITE(16451)); t25655; });
(void)({ const Value t25656 = TX(500); set(a2_18180, NM(361), t25656, SITE(16452)); t25656; });
(void)({ const bool t25657 = false; set(S44_18175, NM(1170), Value(t25657), SITE(16453)); t25657; });
(void)(co_await Each{({ const Value t25658 = a2_18180; ({ const Value t25659[] = {TX(1178), Value(1.9)}; invoke(t25658, NM(1135), SITE(16454), t25659, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t25660 = true; set(S44_18175, NM(1171), Value(t25660), SITE(16455)); t25660; });
(void)(co_await Each{({ const Value t25661 = a2_18180; ({ const Value t25662[] = {x_18179, z_18178}; invoke(t25661, NM(1131), SITE(16456), t25662, uint32_t(2)); }); })});
(void)({ const double t25663 = 1.0; set(a2_18180, NM(370), Value(t25663), SITE(16457)); t25663; });
(void)({ const Value t25664 = S44_18175; ({ const Value t25665[] = {TX(1580), Value((-13.0)), me_18177}; invoke(t25664, NM(1117), SITE(16458), t25665, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25666 = S44_18175; ({ const Value t25667[] = {Value(0.8)}; invoke(t25666, NM(1074), SITE(16459), t25667, uint32_t(1)); }); })});
(void)({ const bool t25668 = true; set(a2_18180, NM(1139), Value(t25668), SITE(16460)); t25668; });
(void)({ const Value t25669 = S44_18175; ({ const Value t25670[] = {TX(1519), Value((-12.0)), me_18177, Value(0.15)}; invoke(t25669, NM(1117), SITE(16461), t25670, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25671 = S44_18175; ({ const Value t25672[] = {Value(0.5)}; invoke(t25671, NM(1074), SITE(16462), t25672, uint32_t(1)); }); })});
co_return undefined;
}
Value w1685(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1685(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67042
static Sleeper g1750(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18372 = c[0]; 
Value l_18373 = ({ const Value t26856 = global(NM(122), SITE(17196)); ({ const Value t26857[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w1751, "", 2, {S44_18372}, 2))}; invoke(t26856, NM(123), SITE(17197), t26857, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26858 = S44_18372; ({ Arr* t26859 = array(1); spread(t26859, ({ const Value t26860 = l_18373; ({ const Value t26861[] = {Value(function(w1752, "", 1, {S44_18372}, 2))}; invoke(t26860, NM(16), SITE(17198), t26861, uint32_t(1)); }); })); const Value t26859r = invoke(t26858, NM(292), SITE(17199), t26859->a, uint32_t(t26859->n)); keep(t26859); t26859r; }); })});
Value c2_18374 = ({ const Value t26862 = S44_18372; ({ const Value t26863[] = {TX(1368), TX(9)}; invoke(t26862, NM(1133), SITE(17200), t26863, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26864 = c2_18374; ({ const Value t26865[] = {add(get(S44_18372, NM(7), SITE(17201)), Value(3.2)), get(S44_18372, NM(493), SITE(17202))}; invoke(t26864, NM(1131), SITE(17203), t26865, uint32_t(2)); }); })});
(void)({ const double t26866 = (-1.0); set(c2_18374, NM(370), Value(t26866), SITE(17204)); t26866; });
(void)({ const Value t26867 = TX(1191); set(element(l_18373, 2.0), NM(84), t26867, SITE(17205)); t26867; });
Value off3_18375 = ({ const Value t26868 = S44_18372; ({ const Value t26869[] = {TX(1191), element(l_18373, 2.0), Value((-16.0))}; invoke(t26868, NM(1148), SITE(17206), t26869, uint32_t(3)); }); });
(void)({ const Value t26870 = l_18373; ({ const Value t26871[] = {Value(function(w1753, "", 2, {}, 2))}; invoke(t26870, NM(21), SITE(17207), t26871, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26872 = c2_18374; ({ const Value t26873[] = {TX(497), ({ const Value t26874 = S44_18372; ({ const Value t26875[] = {Value(18.0), Value(30.0)}; invoke(t26874, NM(126), SITE(17208), t26875, uint32_t(2)); }); })}; invoke(t26872, NM(1135), SITE(17209), t26873, uint32_t(2)); }); })});
(void)call(off3_18375, undefined, nullptr, uint32_t(0));
(void)({ const Value t26876 = l_18373; ({ const Value t26877[] = {Value(function(w1754, "", 1, {}, 2))}; invoke(t26876, NM(21), SITE(17210), t26877, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26878 = S44_18372; ({ Arr* t26879 = array(2); t26879->push(({ const Value t26880 = c2_18374; ({ const Value t26881[] = {TX(1428), Value(3.0)}; invoke(t26880, NM(1135), SITE(17211), t26881, uint32_t(2)); }); })); spread(t26879, ({ const Value t26882 = l_18373; ({ const Value t26883[] = {Value(function(w1755, "", 1, {}, 2))}; invoke(t26882, NM(16), SITE(17212), t26883, uint32_t(1)); }); })); const Value t26879r = invoke(t26878, NM(292), SITE(17213), t26879->a, uint32_t(t26879->n)); keep(t26879); t26879r; }); })});
(void)(co_await Each{({ const Value t26884 = S44_18372; ({ Arr* t26885 = array(2); t26885->push(({ const Value t26886 = c2_18374; ({ const Value t26887[] = {Value(1.0)}; invoke(t26886, NM(143), SITE(17214), t26887, uint32_t(1)); }); })); spread(t26885, ({ const Value t26888 = l_18373; ({ const Value t26889[] = {Value(function(w1756, "", 1, {}, 2))}; invoke(t26888, NM(16), SITE(17215), t26889, uint32_t(1)); }); })); const Value t26885r = invoke(t26884, NM(292), SITE(17216), t26885->a, uint32_t(t26885->n)); keep(t26885); t26885r; }); })});
co_return undefined;
}
Value w1750(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1750(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69035
Value w1842(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18703 = c.fn->held_()[0];  Value a2_18706 = c[0]; Value i_18707 = c[1]; 
return ({ const Value t28874 = a2_18706; ({ const Value t28875[] = {Value(({ Value t28876 = get(S44_18703, NM(7), SITE(18488)); (num(t28876) - (truthy(i_18707) ? ((-0.4) - (num(i_18707) * 0.8)) : 1.6)); })), get(S44_18703, NM(493), SITE(18489)), G.slow3_2175}; invoke(t28874, NM(1131), SITE(18490), t28875, uint32_t(3)); }); });
}
// function 69243
static Sleeper g1876(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18785 = c[0]; 
Value t_18786 = ({ const Value t29357 = S44_18785; ({ const Value t29358[] = {TX(1342), TX(13)}; invoke(t29357, NM(1133), SITE(18820), t29358, uint32_t(2)); }); }); Value l_18787 = ({ const Value t29359[] = {S44_18785, listed({TX(1119), TX(1368), TX(1118)}), Value(3.0)}; call(G.group5_2176, undefined, t29359, uint32_t(3)); });
(void)({ const Value t29360 = ({ 0.0; undefined; }); set(t_18786, NM(84), t29360, SITE(18821)); t29360; });
(void)({ const Value t29361 = TX(1777); set(t_18786, NM(890), t29361, SITE(18822)); t29361; });
(void)({ const Value t29362 = l_18787; ({ const Value t29363[] = {Value(function(w1877, "", 1, {}, 2))}; invoke(t29362, NM(21), SITE(18823), t29363, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29364 = S44_18785; ({ Arr* t29365 = array(2); t29365->push(({ const Value t29366 = t_18786; ({ const Value t29367[] = {add(get(S44_18785, NM(7), SITE(18824)), Value(2.2)), get(S44_18785, NM(493), SITE(18825))}; invoke(t29366, NM(1131), SITE(18826), t29367, uint32_t(2)); }); })); spread(t29365, ({ const Value t29368 = l_18787; ({ const Value t29369[] = {Value(function(w1878, "", 2, {S44_18785}, 2))}; invoke(t29368, NM(16), SITE(18827), t29369, uint32_t(1)); }); })); const Value t29365r = invoke(t29364, NM(292), SITE(18828), t29365->a, uint32_t(t29365->n)); keep(t29365); t29365r; }); })});
(void)({ const double t29370 = (-1.0); set(t_18786, NM(370), Value(t29370), SITE(18829)); t29370; });
(void)({ const Value t29371 = l_18787; ({ const Value t29372[] = {Value(function(w1879, "", 1, {}, 2))}; invoke(t29371, NM(21), SITE(18830), t29372, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29373 = S44_18785; ({ Arr* t29374 = array(2); t29374->push(({ const Value t29375 = t_18786; ({ const Value t29376[] = {TX(497), Value(4.0)}; invoke(t29375, NM(1135), SITE(18831), t29376, uint32_t(2)); }); })); spread(t29374, ({ const Value t29377 = l_18787; ({ const Value t29378[] = {Value(function(w1880, "", 1, {}, 2))}; invoke(t29377, NM(16), SITE(18832), t29378, uint32_t(1)); }); })); const Value t29374r = invoke(t29373, NM(292), SITE(18833), t29374->a, uint32_t(t29374->n)); keep(t29374); t29374r; }); })});
(void)(co_await Each{({ const Value t29379[] = {S44_18785, t_18786, add(get(S44_18785, NM(7), SITE(18834)), Value(0.6)), Value(0.12)}; call(G.bound_7537, undefined, t29379, uint32_t(4)); })});
(void)({ const double t29380 = (-1.0); set(t_18786, NM(370), Value(t29380), SITE(18835)); t29380; });
for (Walk t29381(l_18787); t29381.next();) { Value a2_18793 = t29381.now();
{
Value x_18794 = get(a2_18793, NM(7), SITE(18836));
(void)(co_await Each{({ const Value t29382[] = {S44_18785, a2_18793, add(x_18794, Value(1.6)), ({ const Value t29383 = S44_18785; ({ const Value t29384[] = {Value(0.3), Value(0.9)}; invoke(t29383, NM(126), SITE(18837), t29384, uint32_t(2)); }); })}; call(G.bound_7537, undefined, t29382, uint32_t(4)); })});
(void)(co_await Each{({ const Value t29385 = a2_18793; ({ const Value t29386[] = {({ const Value t29387 = S44_18785; ({ const Value t29388[] = {TX(1260), TX(1382), TX(1179)}; invoke(t29387, NM(1132), SITE(18838), t29388, uint32_t(3)); }); }), Value(1.6)}; invoke(t29385, NM(1135), SITE(18839), t29386, uint32_t(2)); }); })});
(void)({ const double t29389 = (-1.0); set(a2_18793, NM(370), Value(t29389), SITE(18840)); t29389; });
(void)(co_await Each{({ const Value t29390 = a2_18793; ({ const Value t29391[] = {x_18794, get(S44_18785, NM(493), SITE(18841))}; invoke(t29390, NM(1131), SITE(18842), t29391, uint32_t(2)); }); })});
(void)({ const double t29392 = 1.0; set(a2_18793, NM(370), Value(t29392), SITE(18843)); t29392; });
}
}
(void)({ const Value t29393 = S44_18785; ({ const Value t29394[] = {TX(1180), Value((-20.0)), element(l_18787, 0.0)}; invoke(t29393, NM(1117), SITE(18844), t29394, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29395 = S44_18785; ({ Arr* t29396 = array(2); t29396->push(({ const Value t29397 = t_18786; ({ const Value t29398[] = {TX(1261), Value(2.0)}; invoke(t29397, NM(1135), SITE(18845), t29398, uint32_t(2)); }); })); spread(t29396, ({ const Value t29399 = l_18787; ({ const Value t29400[] = {Value(function(w1881, "", 1, {}, 2))}; invoke(t29399, NM(16), SITE(18846), t29400, uint32_t(1)); }); })); const Value t29396r = invoke(t29395, NM(292), SITE(18847), t29396->a, uint32_t(t29396->n)); keep(t29396); t29396r; }); })});
(void)(co_await Each{({ const Value t29401 = S44_18785; ({ Arr* t29402 = array(2); t29402->push(({ const Value t29403 = t_18786; ({ const Value t29404[] = {Value(1.0)}; invoke(t29403, NM(143), SITE(18848), t29404, uint32_t(1)); }); })); spread(t29402, ({ const Value t29405 = l_18787; ({ const Value t29406[] = {Value(function(w1882, "", 1, {}, 2))}; invoke(t29405, NM(16), SITE(18849), t29406, uint32_t(1)); }); })); const Value t29402r = invoke(t29401, NM(292), SITE(18850), t29402->a, uint32_t(t29402->n)); keep(t29402); t29402r; }); })});
co_return undefined;
}
Value w1876(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1876(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72198
Value w1959(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_19084 = c.fn->held_()[0]; const Value C7_19093 = c.fn->held_()[1]; const Value q2_19090 = c.fn->held_()[2]; const Value o_19089 = c.fn->held_()[3];   
(void)({ const Value t30478 = c2_19084; invoke(t30478, NM(35), SITE(19760), nullptr, uint32_t(0)); });
(void)({ const Value t30479 = c2_19084; invoke(t30479, NM(119), SITE(19761), nullptr, uint32_t(0)); });
(void)({ const Value t30480 = get(C7_19093, NM(294), SITE(19762)); set(c2_19084, NM(289), t30480, SITE(19763)); t30480; });
double L5_19195 = ({ Value t30481 = get(q2_19090, NM(226), SITE(19764)); (num(t30481) - num(element(get(q2_19090, NM(124), SITE(19765)), 1.0))); }); Value e_19196 = ({ const bool t30482 = less(get(o_19089, NM(990), SITE(19766)), Value(0.5), 1); !t30482 ? Value(t30482) : get(q2_19090, NM(162), SITE(19767)); }); const Value t30483 = listOf((truthy(e_19196) ? listed({Value(0.32), Value(((-num(element(get(q2_19090, NM(124), SITE(19768)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_19090, NM(162), SITE(19769))) ? 0.14 : 0.16)), Value((truthy(get(q2_19090, NM(162), SITE(19770))) ? (L5_19195 * 0.88) : (L5_19195 * 0.96)))}))); Value hx7_19197 = element(t30483, 0.0); Value hy2_19198 = element(t30483, 1.0);
(void)({ const Value t30484 = get(C7_19093, NM(294), SITE(19771)); set(c2_19084, NM(27), t30484, SITE(19772)); t30484; });
(void)({ const Value t30485 = c2_19084; ({ const Value t30486[] = {add(hx7_19197, Value(0.04)), hy2_19198, Value((truthy(get(q2_19090, NM(162), SITE(19773))) ? 0.07 : 0.1)), Value((truthy(get(q2_19090, NM(162), SITE(19774))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU22_2234)}; invoke(t30485, NM(324), SITE(19775), t30486, uint32_t(7)); }); });
(void)({ const Value t30487 = c2_19084; invoke(t30487, NM(204), SITE(19776), nullptr, uint32_t(0)); });
(void)({ const Value t30488 = c2_19084; invoke(t30488, NM(119), SITE(19777), nullptr, uint32_t(0)); });
if (truthy(get(q2_19090, NM(162), SITE(19778)))) {
{
(void)({ const Value t30489 = c2_19084; ({ const Value t30490[] = {add(hx7_19197, Value(0.08)), add(hy2_19198, Value(0.03))}; invoke(t30489, NM(326), SITE(19779), t30490, uint32_t(2)); }); });
(void)({ const Value t30491 = c2_19084; ({ const Value t30492[] = {add(hx7_19197, Value(0.2)), Value((num(hy2_19198) - 0.06))}; invoke(t30491, NM(276), SITE(19780), t30492, uint32_t(2)); }); });
(void)({ const Value t30493 = c2_19084; ({ const Value t30494[] = {add(hx7_19197, Value(0.08)), Value((num(hy2_19198) - 0.04))}; invoke(t30493, NM(276), SITE(19781), t30494, uint32_t(2)); }); });
(void)({ const Value t30495 = get(C7_19093, NM(550), SITE(19782)); set(c2_19084, NM(27), t30495, SITE(19783)); t30495; });
}
} else {
{
(void)({ const Value t30496 = c2_19084; ({ const Value t30497[] = {add(hx7_19197, Value(0.1)), add(hy2_19198, Value(0.03))}; invoke(t30496, NM(326), SITE(19784), t30497, uint32_t(2)); }); });
(void)({ const Value t30498 = c2_19084; ({ const Value t30499[] = {add(hx7_19197, Value(0.27)), Value((num(hy2_19198) - 0.01))}; invoke(t30498, NM(276), SITE(19785), t30499, uint32_t(2)); }); });
(void)({ const Value t30500 = c2_19084; ({ const Value t30501[] = {add(hx7_19197, Value(0.1)), Value((num(hy2_19198) - 0.05))}; invoke(t30500, NM(276), SITE(19786), t30501, uint32_t(2)); }); });
(void)({ const Value t30502 = get(C7_19093, NM(1215), SITE(19787)); set(c2_19084, NM(27), t30502, SITE(19788)); t30502; });
}
}
(void)({ const Value t30503 = c2_19084; invoke(t30503, NM(204), SITE(19789), nullptr, uint32_t(0)); });
(void)({ const Value t30504 = c2_19084; invoke(t30504, NM(40), SITE(19790), nullptr, uint32_t(0)); });
return undefined;
}
// wake7 74639
Value f2004(Value r4_20024, Value H7_19974, bool begun_19984, bool swift_19993, Value a2_19975, Value stay_19980, Value STILL2_19983, Value da_19982, Value dz_19967) { Globals& G = *now_; 
bool alive2_20025 = ({ Value t32180 = ({ Value t32179 = get(H7_19974, NM(1015), SITE(20712)); element(t32179, get(r4_20024, NM(1287), SITE(20713))); }); less(t32180, Value((num(get(H7_19974, NM(639), SITE(20714))) - 2.0)), 3); });
if (!(begun_19984 || ((swift_19993 && less(element(a2_19975, get(r4_20024, NM(83), SITE(20715))), Value(0.015), 1)) && !alive2_20025))) {
return undefined;
}
Value p_20026 = get(f2000(r4_20024, MISSING, stay_19980, STILL2_19983, da_19982, dz_19967, H7_19974), NM(124), SITE(20716));
if ((less(p_20026, Value(0.72), 1) || less(p_20026, Value(0.12), 0))) {
{
(void)({ Value t32186 = get(H7_19974, NM(1308), SITE(20721)); Value t32187 = get(r4_20024, NM(1287), SITE(20722)); ({ const double t32185 = (num(({ Value t32184 = add(({ const Value t32182 = ({ Value t32181 = get(H7_19974, NM(1308), SITE(20717)); element(t32181, get(r4_20024, NM(1287), SITE(20718))); }); truthy(t32182) ? t32182 : Value(0.0); }), Value(1.2)); add(t32184, Value((0.1 * num(({ const Value t32183[] = {get(H7_19974, NM(492), SITE(20719)), Value(3151.0), get(r4_20024, NM(1287), SITE(20720))}; call(G.hash_268, undefined, t32183, uint32_t(3)); }))))); })) - num(p_20026)); put(t32186, t32187, Value(t32185)); t32185; }); });
(void)({ const Value t32188 = get(stay_19980, NM(855), SITE(20723)); ({ const Value t32189[] = {Value(({ double t32190 = (num(get(r4_20024, NM(1287), SITE(20724))) * 4.0); (t32190 + double(i32(num(get(f2000(r4_20024, MISSING, stay_19980, STILL2_19983, da_19982, dz_19967, H7_19974), NM(126), SITE(20725)))) & i32(3.0))); }))}; invoke(t32188, NM(115), SITE(20726), t32189, uint32_t(1)); }); });
}
}
return undefined;
}
// function 78016
Value w2052(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_20482 = c.fn->held_()[0];  Value p2_20488 = c[0]; 
(void)({ const Value t32950 = p2_20488; ({ const Value t32951[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C7_20482}; invoke(t32950, NM(61), SITE(21279), t32951, uint32_t(5)); }); });
{ double e_20489 = 0.0;
for (; (e_20489 < 5.0); (e_20489 = (e_20489 + 1.0))) {
(void)({ const Value t32953 = p2_20488; ({ const Value t32954[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_20489 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_20489 * 0.05)))})}), G.BLACK6_2423, Value(0.008)}; invoke(t32953, NM(117), SITE(21280), t32954, uint32_t(3)); }); });
} }
return undefined;
}
// function 79893
Value w2135(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_21053 = c.fn->held_()[0]; const Value world_21038 = c.fn->held_()[1];  Value X_21069 = c[0]; 
return Value(({ Value t34169 = f2130(X_21069, world_21038); (num(t34169) - G.OURS_289); }));
}
// function 79932
Value w2140(const Call& c) { (void)c;     Value v_21104 = c[0]; 
return Value(Jround((num(v_21104) * 24.0)));
}
// function 79934
Value w2141(const Call& c) { (void)c;   const Value m3_21099 = c.fn->held_()[0];  Value v_21105 = c[0]; Value i_21106 = c[1]; 
return Value(((num(v_21105) * Jround((num(element(get(m3_21099, NM(116), SITE(22023)), i_21106)) * 24.0))) / 24.0));
}
// marks 80121
Value f2164(Value K2_21250, Value R6_21251) { Globals& G = *now_; 
Box* mid6_21292 = box();
const Value t34375 = K2_21250; needObject(t34375); Value c2_21252 = get(t34375, NM(186), SITE(22125)); Value PX_21253 = get(t34375, NM(592), SITE(22126)); Value PY_21254 = get(t34375, NM(593), SITE(22127)); Value world_21255 = get(t34375, NM(500), SITE(22128)); Value css12_21256 = get(t34375, NM(555), SITE(22129)); Value mixc18_21257 = get(t34375, NM(556), SITE(22130)); Value L5_21258 = get(t34375, NM(207), SITE(22131)); Value WHITE36_21259 = get(t34375, NM(1229), SITE(22132)); Value BLACK23_21260 = get(t34375, NM(1230), SITE(22133)); Value smear_21261 = get(t34375, NM(645), SITE(22134)); Value ground8_21262 = get(t34375, NM(640), SITE(22135)); Value v_21263 = get(t34375, NM(296), SITE(22136)); const Value t34376 = R6_21251; needObject(t34376); Value Q6_21264 = get(t34376, NM(1257), SITE(22137)); Value M7_21265 = get(t34376, NM(1420), SITE(22138)); Value X0_21266 = get(t34376, NM(498), SITE(22139)); Value X1_21267 = get(t34376, NM(499), SITE(22140)); Value dX_21268 = get(t34376, NM(1418), SITE(22141)); Value P15_21269 = get(t34376, NM(876), SITE(22142)); Value H7_21270 = get(world_21255, NM(42), SITE(22143)); Value S44_21271 = f883(world_21255, Value((num(add(X0_21266, X1_21267)) / 2.0))); Value land2_21272 = get(world_21255, NM(104), SITE(22144)); bool uniform_21273 = (({ Value t34377 = element(Q6_21264, 0.0); equal(t34377, element(Q6_21264, M7_21265)); }) && ({ Value t34378 = element(Q6_21264, 0.0); equal(t34378, element(Q6_21264, double(i32(num(M7_21265)) >> (u32(1.0) & 31)))); })); Value white2_21275 = ({ const Value t34379[] = {get(L5_21258, NM(49), SITE(22145)), WHITE36_21259, Value(({ double t34380 = (0.45 + (0.3 * num(get(L5_21258, NM(576), SITE(22146))))); (t34380 - (0.27 * num(get(L5_21258, NM(65), SITE(22147))))); }))}; call(mixc18_21257, undefined, t34379, uint32_t(3)); }); Value at19_21277 = Value(function(w2167, "at19", 1, {Q6_21264, X0_21266, dX_21268, M7_21265}, 2));
Value bare6_21278 = get(R6_21251, NM(86), SITE(22148));
Value A_3_21279 = ({ const Value t34381[] = {world_21255}; call(G.ageOf_1840, undefined, t34381, uint32_t(1)); }); Value parts5_21280 = ({ const Value t34382 = A_3_21279; ({ const Value t34383[] = {X0_21266, X1_21267}; invoke(t34382, NM(631), SITE(22149), t34383, uint32_t(2)); }); });

Value kinds4_21284 = Value(array());
{ double k_21327 = std::floor((num(X0_21266) / G.PATCH_1649));
for (; less(Value(({ double t34385 = k_21327; (t34385 * G.PATCH_1649); })), X1_21267, 0); (k_21327 = (k_21327 + 1.0))) {
{
Value q2_21328 = f883(world_21255, Value(({ double t34386 = k_21327; (t34386 * G.PATCH_1649); })));
if (!truthy(({ const Value t34387 = kinds4_21284; ({ const Value t34388[] = {q2_21328}; invoke(t34387, NM(443), SITE(22150), t34388, uint32_t(1)); }); }))) {
(void)({ const Value t34389 = kinds4_21284; ({ const Value t34390[] = {q2_21328}; invoke(t34389, NM(2), SITE(22151), t34390, uint32_t(1)); }); });
}
}
} }


Value loose3_21288 = Value(function(w2176, "loose3", 1, {S44_21271}, 2)); Value rim0_21289 = Value(function(w2177, "rim0", 1, {}, 2)); Value rim1_21290 = Value(function(w2178, "rim1", 1, {}, 2));
(void)({ Value t34391 = Value(function(w2179, "", 1, {rim0_21289, Q6_21264}, 2)); Value t34392 = get(S44_21271, NM(452), SITE(22152)); double t34393 = (0.6 * num(get(element(Q6_21264, double(i32(num(M7_21265)) >> (u32(1.0) & 31))), NM(452), SITE(22153)))); f2170(t34391, t34392, t34393, 1.0, Value(function(w2180, "", 1, {loose3_21288, S44_21271}, 2)), 2.0, parts5_21280, c2_21252, M7_21265, bare6_21278, Q6_21264, PX_21253, PY_21254, H7_21270, X0_21266, dX_21268, css12_21256, smear_21261, A_3_21279, mixc18_21257, WHITE36_21259, L5_21258, BLACK23_21260, white2_21275); });
(void)({ Value t34394 = Value(function(w2181, "", 1, {rim1_21290, Q6_21264}, 2)); Value t34395 = get(S44_21271, NM(452), SITE(22154)); double t34396 = (0.95 * num(get(element(Q6_21264, double(i32(num(M7_21265)) >> (u32(1.0) & 31))), NM(452), SITE(22155)))); f2170(t34394, t34395, t34396, 1.6, Value(function(w2182, "", 1, {loose3_21288, S44_21271}, 2)), 0.0, parts5_21280, c2_21252, M7_21265, bare6_21278, Q6_21264, PX_21253, PY_21254, H7_21270, X0_21266, dX_21268, css12_21256, smear_21261, A_3_21279, mixc18_21257, WHITE36_21259, L5_21258, BLACK23_21260, white2_21275); });
if (truthy(f2173(loose3_21288, uniform_21273, Q6_21264, M7_21265))) {
{
(void)f2172(rim0_21289, get(S44_21271, NM(452), SITE(22156)), 0.6, loose3_21288, 1.0, MISSING, kinds4_21284, parts5_21280, smear_21261, v_21263, c2_21252, at19_21277, X0_21266, dX_21268, M7_21265, bare6_21278, world_21255, PX_21253, PY_21254, H7_21270, css12_21256, A_3_21279, Q6_21264, mixc18_21257, WHITE36_21259, L5_21258, BLACK23_21260, white2_21275);
(void)f2172(rim1_21290, get(S44_21271, NM(452), SITE(22157)), 0.95, loose3_21288, 1.0, MISSING, kinds4_21284, parts5_21280, smear_21261, v_21263, c2_21252, at19_21277, X0_21266, dX_21268, M7_21265, bare6_21278, world_21255, PX_21253, PY_21254, H7_21270, css12_21256, A_3_21279, Q6_21264, mixc18_21257, WHITE36_21259, L5_21258, BLACK23_21260, white2_21275);
}
}
if (truthy(({ const bool t34397 = !truthy(f2173(Value(function(w2183, "", 1, {}, 2)), uniform_21273, Q6_21264, M7_21265)); t34397 ? Value(t34397) : f2173(Value(function(w2184, "", 1, {}, 2)), uniform_21273, Q6_21264, M7_21265); }))) {
(void)f2222(K2_21250, R6_21251);
}
if (truthy(get(S44_21271, NM(387), SITE(22158)))) {
{ Box* l_21368 = box(Value(1.0));
for (bool t34398 = false;; t34398 = true) { if (t34398) { l_21368 = box(l_21368->v); (l_21368->v = Value((num(l_21368->v) + 1.0)));
 } if (!({ Value t34399 = l_21368->v; less(t34399, Value(f2175(TX(1958), M7_21265, Q6_21264)), 0); })) break;
(void)({ Value t34400 = Value(function(w2185, "", 0, {Value(reinterpret_cast<uint64_t>(l_21368), 0)}, 2)); Value t34401 = Value(function(w2186, "", 1, {Value(reinterpret_cast<uint64_t>(l_21368), 0)}, 2)); f2172(t34400, TX(70), 0.75, t34401, num(add(Value(2.0), l_21368->v)), 1.0, kinds4_21284, parts5_21280, smear_21261, v_21263, c2_21252, at19_21277, X0_21266, dX_21268, M7_21265, bare6_21278, world_21255, PX_21253, PY_21254, H7_21270, css12_21256, A_3_21279, Q6_21264, mixc18_21257, WHITE36_21259, L5_21258, BLACK23_21260, white2_21275); });
} }
}
{ Box* l_21370 = box(Value(1.0));
for (bool t34402 = false;; t34402 = true) { if (t34402) { l_21370 = box(l_21370->v); (l_21370->v = Value((num(l_21370->v) + 1.0)));
 } if (!({ Value t34403 = l_21370->v; less(t34403, Value(f2175(TX(1958), M7_21265, Q6_21264)), 0); })) break;
(void)({ Value t34404 = Value(function(w2187, "", 0, {Value(reinterpret_cast<uint64_t>(l_21370), 0)}, 2)); Value t34405 = Value(function(w2188, "", 1, {Value(reinterpret_cast<uint64_t>(l_21370), 0)}, 2)); f2172(t34404, TX(92), 0.9, t34405, num(add(Value(2.0), l_21370->v)), MISSING, kinds4_21284, parts5_21280, smear_21261, v_21263, c2_21252, at19_21277, X0_21266, dX_21268, M7_21265, bare6_21278, world_21255, PX_21253, PY_21254, H7_21270, css12_21256, A_3_21279, Q6_21264, mixc18_21257, WHITE36_21259, L5_21258, BLACK23_21260, white2_21275); });
} }
{ Box* l_21372 = box(Value(1.0));
for (bool t34406 = false;; t34406 = true) { if (t34406) { l_21372 = box(l_21372->v); (l_21372->v = Value((num(l_21372->v) + 1.0)));
 } if (!({ Value t34407 = l_21372->v; less(t34407, Value(f2175(TX(249), M7_21265, Q6_21264)), 0); })) break;
(void)({ Value t34408 = Value(function(w2189, "", 1, {Value(reinterpret_cast<uint64_t>(l_21372), 0)}, 2)); Value t34409 = Value(function(w2190, "", 1, {Value(reinterpret_cast<uint64_t>(l_21372), 0)}, 2)); f2172(t34408, TX(92), 0.8, t34409, num(add(Value(4.0), l_21372->v)), MISSING, kinds4_21284, parts5_21280, smear_21261, v_21263, c2_21252, at19_21277, X0_21266, dX_21268, M7_21265, bare6_21278, world_21255, PX_21253, PY_21254, H7_21270, css12_21256, A_3_21279, Q6_21264, mixc18_21257, WHITE36_21259, L5_21258, BLACK23_21260, white2_21275); });
} }

mid6_21292->v = Value(function(w2195, "mid6", 1, {}, 2)); Value blind_21293 = get(R6_21251, NM(687), SITE(22159));
if (truthy(f2173(Value(function(w2197, "", 1, {}, 2)), uniform_21273, Q6_21264, M7_21265))) {
{
Value two11_21389 = get(S44_21271, NM(1421), SITE(22160));
{
Value K0_21390 = get(S44_21271, NM(1422), SITE(22161)); Value k_21391 = get(S44_21271, NM(1189), SITE(22162));
if (truthy(({ const Value t34410 = get(S44_21271, NM(97), SITE(22163)); !truthy(t34410) ? t34410 : f2173(Value(function(w2199, "", 1, {}, 2)), uniform_21273, Q6_21264, M7_21265); }))) {
(void)f2191(Value(function(w2200, "", 1, {}, 2)), Q6_21264, c2_21252, PX_21253, X0_21266, dX_21268, mid6_21292, PY_21254, H7_21270, css12_21256, M7_21265, bare6_21278, mixc18_21257, L5_21258);
}
(void)f2172(mid6_21292->v, K0_21390, 0.92, Value(function(w2201, "", 2, {blind_21293}, 2)), MISSING, MISSING, kinds4_21284, parts5_21280, smear_21261, v_21263, c2_21252, at19_21277, X0_21266, dX_21268, M7_21265, bare6_21278, world_21255, PX_21253, PY_21254, H7_21270, css12_21256, A_3_21279, Q6_21264, mixc18_21257, WHITE36_21259, L5_21258, BLACK23_21260, white2_21275);
for (Walk t34411((truthy(two11_21389) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t34411.next();) { Value e_21398 = t34411.now();
(void)({ Value t34412 = Value(function(w2202, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21292), 0), Q6_21264, e_21398}, 2)); double t34413 = (truthy(two11_21389) ? 0.95 : 1.5); f2170(t34412, k_21391, 0.9, t34413, Value(function(w2203, "", 2, {blind_21293}, 2)), MISSING, parts5_21280, c2_21252, M7_21265, bare6_21278, Q6_21264, PX_21253, PY_21254, H7_21270, X0_21266, dX_21268, css12_21256, smear_21261, A_3_21279, mixc18_21257, WHITE36_21259, L5_21258, BLACK23_21260, white2_21275); });
}
for (Walk t34414(listed({Value((-1.0)), Value(1.0)})); t34414.next();) { Value e_21402 = t34414.now();
(void)({ Value t34415 = Value(function(w2204, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21292), 0), Q6_21264, e_21402}, 2)); Value t34416 = (equal(K0_21390, TX(58)) ? TX(58) : k_21391); f2170(t34415, t34416, 0.85, 1.1, Value(function(w2205, "", 1, {}, 2)), MISSING, parts5_21280, c2_21252, M7_21265, bare6_21278, Q6_21264, PX_21253, PY_21254, H7_21270, X0_21266, dX_21268, css12_21256, smear_21261, A_3_21279, mixc18_21257, WHITE36_21259, L5_21258, BLACK23_21260, white2_21275); });
}
}
if (!uniform_21273) {
{
(void)({ const Value t34417 = c2_21252; invoke(t34417, NM(119), SITE(22164), nullptr, uint32_t(0)); });
{ double j_21405 = std::floor((num(X0_21266) / 5.0));
for (; less(Value((j_21405 * 5.0)), X1_21267, 0); (j_21405 = (j_21405 + 1.0))) {
{
double X_21406 = (j_21405 * 5.0); Value i_21407 = ({ const Value t34419[] = {Value(Jround(((X_21406 - num(X0_21266)) / num(dX_21268)))), Value(0.0), M7_21265}; call(G.clamp11_2547, undefined, t34419, uint32_t(3)); }); Value q2_21408 = element(Q6_21264, i_21407);
if (truthy(({ const bool t34420 = ((!less(get(q2_21408, NM(4), SITE(22165)), Value(0.02), 1) || less(get(q2_21408, NM(763), SITE(22166)), Value(0.1), 1)) || !f2196(q2_21408)); t34420 ? Value(t34420) : element(bare6_21278, i_21407); }))) {
continue;
}
double z_21409 = f2195(q2_21408);
(void)({ const Value t34421 = c2_21252; ({ const Value t34422[] = {({ const Value t34423[] = {Value(X_21406), Value((z_21409 - 0.3))}; call(PX_21253, undefined, t34423, uint32_t(2)); }), ({ const Value t34424[] = {({ const Value t34425[] = {Value(X_21406)}; call(H7_21270, undefined, t34425, uint32_t(1)); }), Value((z_21409 - 0.3))}; call(PY_21254, undefined, t34424, uint32_t(2)); })}; invoke(t34421, NM(326), SITE(22167), t34422, uint32_t(2)); }); });
(void)({ const Value t34426 = c2_21252; ({ const Value t34427[] = {({ const Value t34428[] = {Value((X_21406 + 2.4)), Value((z_21409 + 0.5))}; call(PX_21253, undefined, t34428, uint32_t(2)); }), ({ const Value t34429[] = {({ const Value t34430[] = {Value(X_21406)}; call(H7_21270, undefined, t34430, uint32_t(1)); }), Value((z_21409 + 0.5))}; call(PY_21254, undefined, t34429, uint32_t(2)); })}; invoke(t34426, NM(276), SITE(22168), t34427, uint32_t(2)); }); });
}
} }
(void)({ const Value t34432 = ({ const Value t34431[] = {f2166(get(S44_21271, NM(1422), SITE(22169)), mixc18_21257, WHITE36_21259, L5_21258, BLACK23_21260, white2_21275), Value((0.6 / (1.0 + (num(smear_21261) * 0.8))))}; call(css12_21256, undefined, t34431, uint32_t(2)); }); set(c2_21252, NM(289), t34432, SITE(22170)); t34432; });
(void)({ const double t34433 = 1.2; set(c2_21252, NM(290), Value(t34433), SITE(22171)); t34433; });
(void)({ const Value t34434 = c2_21252; invoke(t34434, NM(291), SITE(22172), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2173(Value(function(w2206, "", 1, {}, 2)), uniform_21273, Q6_21264, M7_21265))) {
{
Value k_21413 = get(S44_21271, NM(1423), SITE(22173));
(void)({ Value t34435 = Value(function(w2209, "", 1, {Q6_21264}, 2)); f2170(t34435, k_21413, 0.75, 1.2, Value(function(w2210, "", 1, {}, 2)), MISSING, parts5_21280, c2_21252, M7_21265, bare6_21278, Q6_21264, PX_21253, PY_21254, H7_21270, X0_21266, dX_21268, css12_21256, smear_21261, A_3_21279, mixc18_21257, WHITE36_21259, L5_21258, BLACK23_21260, white2_21275); });
(void)({ Value t34436 = Value(function(w2211, "", 1, {Q6_21264}, 2)); f2170(t34436, k_21413, 0.4, 0.9, Value(function(w2212, "", 1, {}, 2)), MISSING, parts5_21280, c2_21252, M7_21265, bare6_21278, Q6_21264, PX_21253, PY_21254, H7_21270, X0_21266, dX_21268, css12_21256, smear_21261, A_3_21279, mixc18_21257, WHITE36_21259, L5_21258, BLACK23_21260, white2_21275); });

Value grass4_21415 = Value(function(w2216, "grass4", 1, {}, 2)); Value wall6_21416 = Value(function(w2217, "wall6", 1, {}, 2));
(void)({ Value t34437 = Value(function(w2218, "", 1, {}, 2)); f2213(grass4_21415, t34437, Value(function(w2219, "", 1, {}, 2)), 0.0, 0.0, c2_21252, Q6_21264, PX_21253, X0_21266, dX_21268, PY_21254, P15_21269, M7_21265); });
(void)({ const Value t34440 = ({ const Value t34438[] = {(truthy(get(R6_21251, NM(503), SITE(22175))) ? ({ const Value t34439[] = {get(R6_21251, NM(1424), SITE(22174)), BLACK23_21260, Value(0.35)}; call(mixc18_21257, undefined, t34439, uint32_t(3)); }) : ground8_21262)}; call(css12_21256, undefined, t34438, uint32_t(1)); }); set(c2_21252, NM(27), t34440, SITE(22176)); t34440; });
(void)({ const Value t34441 = c2_21252; invoke(t34441, NM(204), SITE(22177), nullptr, uint32_t(0)); });
Value zw_21417 = Value(function(w2220, "zw", 1, {}, 2));
if (truthy(f2173(wall6_21416, uniform_21273, Q6_21264, M7_21265))) {
{
(void)f2213(wall6_21416, zw_21417, zw_21417, 0.0, 0.85, c2_21252, Q6_21264, PX_21253, X0_21266, dX_21268, PY_21254, P15_21269, M7_21265);
(void)({ const Value t34446 = ({ const Value t34442[] = {({ const Value t34443[] = {({ const Value t34444 = L5_21258; ({ const Value t34445[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t34444, NM(193), SITE(22178), t34445, uint32_t(1)); }); }), get(L5_21258, NM(104), SITE(22179)), Value(0.22)}; call(mixc18_21257, undefined, t34443, uint32_t(3)); })}; call(css12_21256, undefined, t34442, uint32_t(1)); }); set(c2_21252, NM(27), t34446, SITE(22180)); t34446; });
(void)({ const Value t34447 = c2_21252; invoke(t34447, NM(204), SITE(22181), nullptr, uint32_t(0)); });
(void)f2213(wall6_21416, zw_21417, zw_21417, 0.78, 0.87, c2_21252, Q6_21264, PX_21253, X0_21266, dX_21268, PY_21254, P15_21269, M7_21265);
(void)({ const Value t34452 = ({ const Value t34448[] = {({ const Value t34449[] = {({ const Value t34450 = L5_21258; ({ const Value t34451[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t34450, NM(193), SITE(22182), t34451, uint32_t(1)); }); }), get(L5_21258, NM(104), SITE(22183)), Value(0.15)}; call(mixc18_21257, undefined, t34449, uint32_t(3)); })}; call(css12_21256, undefined, t34448, uint32_t(1)); }); set(c2_21252, NM(27), t34452, SITE(22184)); t34452; });
(void)({ const Value t34453 = c2_21252; invoke(t34453, NM(204), SITE(22185), nullptr, uint32_t(0)); });
Value fade_21442 = ({ const Value t34454[] = {Value((1.0 - (num(smear_21261) / 2.4)))}; call(G.clamp11_2547, undefined, t34454, uint32_t(1)); });
if (less(fade_21442, Value(0.05), 1)) {
{
(void)({ const Value t34455 = c2_21252; invoke(t34455, NM(119), SITE(22186), nullptr, uint32_t(0)); });
{ double X_21443 = (std::ceil((num(X0_21266) / 6.0)) * 6.0);
for (; less(Value(X_21443), X1_21267, 0); (void)(X_21443 = (X_21443 + 6.0))) {
{
Value q2_21444 = f2167(Value(X_21443), Q6_21264, X0_21266, dX_21268, M7_21265);
if (!f2217(q2_21444)) {
continue;
}
double z_21445 = f2220(q2_21444);
(void)({ const Value t34457 = c2_21252; ({ const Value t34458[] = {({ const Value t34459[] = {Value(X_21443), Value(z_21445)}; call(PX_21253, undefined, t34459, uint32_t(2)); }), ({ const Value t34460[] = {({ const Value t34461[] = {Value(X_21443)}; call(H7_21270, undefined, t34461, uint32_t(1)); }), Value(z_21445)}; call(PY_21254, undefined, t34460, uint32_t(2)); })}; invoke(t34457, NM(326), SITE(22187), t34458, uint32_t(2)); }); });
(void)({ const Value t34462 = c2_21252; ({ const Value t34463[] = {({ const Value t34464[] = {Value(X_21443), Value(z_21445)}; call(PX_21253, undefined, t34464, uint32_t(2)); }), ({ const Value t34465[] = {add(({ const Value t34466[] = {Value(X_21443)}; call(H7_21270, undefined, t34466, uint32_t(1)); }), Value(0.8)), Value(z_21445)}; call(PY_21254, undefined, t34465, uint32_t(2)); })}; invoke(t34462, NM(276), SITE(22188), t34463, uint32_t(2)); }); });
}
} }
(void)({ const Value t34468 = ({ const Value t34467[] = {BLACK23_21260, Value((0.3 * num(fade_21442)))}; call(css12_21256, undefined, t34467, uint32_t(2)); }); set(c2_21252, NM(289), t34468, SITE(22189)); t34468; });
(void)({ const double t34469 = 0.9; set(c2_21252, NM(290), Value(t34469), SITE(22190)); t34469; });
(void)({ const Value t34470 = c2_21252; invoke(t34470, NM(291), SITE(22191), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2173(grass4_21415, uniform_21273, Q6_21264, M7_21265))) {
{
if (uniform_21273) {
(void)({ const Value t34471 = R6_21251; ({ const Value t34472[] = {X0_21266, X1_21267, Value(f2220(element(Q6_21264, 0.0))), Value(0.78), Value(1.0)}; invoke(t34471, NM(763), SITE(22192), t34472, uint32_t(5)); }); });
} else {
{
Box* a2_21446 = box(null);

{ double i_21450 = 0.0;
for (; less(Value(i_21450), M7_21265, 2); (i_21450 = (i_21450 + 1.0))) {
{
Value X_21451 = add(X0_21266, Value((i_21450 * num(dX_21268))));
if (f2216(element(Q6_21264, i_21450))) {
(void)({ Value t34474 = a2_21446->v; if (t34474.none()) { t34474 = X_21451; a2_21446->v = t34474; } t34474; });
} else {
(void)f2221(X_21451, a2_21446, R6_21251, zw_21417, at19_21277, Q6_21264, X0_21266, dX_21268, M7_21265);
}
}
} }
(void)f2221(X1_21267, a2_21446, R6_21251, zw_21417, at19_21277, Q6_21264, X0_21266, dX_21268, M7_21265);
}
}
}
}
}
}
(void)f2226(K2_21250, R6_21251, f2166(TX(92), mixc18_21257, WHITE36_21259, L5_21258, BLACK23_21260, white2_21275), at19_21277);
(void)f2228(K2_21250, R6_21251, white2_21275);
(void)({ land2_21272; undefined; });
return undefined;
}
// function 80235
Value w2200(const Call& c) { (void)c;     Value q2_21395 = c[0]; 
return Value((f2198(q2_21395) && f2196(q2_21395)));
}
// function 80256
Value w2210(const Call& c) { (void)c;     Value q2_21421 = c[0]; 
return Value(less(get(q2_21421, NM(763), SITE(22270)), Value(0.3), 1));
}
// dazzle 81334
Value f2271(Value K2_22090, double d_22091) { 
if ((std::fabs(d_22091) < 0.012)) {
return undefined;
}
const Value t35834 = K2_22090; needObject(t35834); Value c2_22092 = get(t35834, NM(186), SITE(22815)); Value css12_22093 = get(t35834, NM(555), SITE(22816)); Value box11_22094 = get(t35834, NM(476), SITE(22817)); Value L5_22095 = get(t35834, NM(207), SITE(22818)); Value mixc18_22096 = get(t35834, NM(556), SITE(22819)); Value WHITE36_22097 = get(t35834, NM(1229), SITE(22820));
(void)({ const Value t35838 = ((d_22091 > 0.0) ? ({ const Value t35835[] = {({ const Value t35836[] = {get(L5_22095, NM(579), SITE(22821)), WHITE36_22097, Value(0.55)}; call(mixc18_22096, undefined, t35836, uint32_t(3)); }), Value(Jmin(0.42, (d_22091 * 0.55)))}; call(css12_22093, undefined, t35835, uint32_t(2)); }) : ({ const Value t35837[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_22091) * 0.62)))}; call(css12_22093, undefined, t35837, uint32_t(2)); })); set(c2_22092, NM(27), t35838, SITE(22822)); t35838; });
(void)({ const Value t35839 = c2_22092; ({ const Value t35840[] = {get(box11_22094, NM(7), SITE(22823)), get(box11_22094, NM(8), SITE(22824)), get(box11_22094, NM(4), SITE(22825)), get(box11_22094, NM(140), SITE(22826))}; invoke(t35839, NM(46), SITE(22827), t35840, uint32_t(4)); }); });
return undefined;
}
// low9 83101
Value f2306(Value i_22645, Value k2_22646, Box* PX_22161, Box* X0_22261, double dX_22260, Value zc_22634, Value way4_22628, double m3_22635, Box* PY_22162, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Value world_22127, Value P15_22264, Value V5_22265, Box* yh_22158, Box* H0_22155) { 
return listed({({ Value t37882 = f2588(add(X0_22261->v, Value((num(i_22645) * dX_22260))), zc_22634, carX_22156, s2_22148, f3_22146, dz_22138); add(t37882, Value(({ double t37881 = ((num(way4_22628) * m3_22635) * num(k2_22646)); (t37881 * f2304(i_22645, way4_22628, X0_22261, dX_22260, world_22127, P15_22264, V5_22265)); }))); }), Value(f2589(Value(f2303(i_22645, P15_22264, V5_22265)), zc_22634, yh_22158, H0_22155, f3_22146, dz_22138))});
}
// all6 84241
Value f2409(double most2_23463, Box* c2_22125, Value l_23459, Value draw5_23460) { 
(void)({ const Value t39685 = c2_22125->v; invoke(t39685, NM(119), SITE(25215), nullptr, uint32_t(0)); });
{ double i_23464 = 0.0;
for (; ({ double t39687 = i_23464; less(Value(t39687), lengthOf(l_23459, SITE(25216)), 0); }); (void)(i_23464 = (i_23464 + 5.0))) {
if (less(element(l_23459, (i_23464 + 3.0)), Value(most2_23463), 2)) {
(void)({ const Value t39688[] = {Value(i_23464)}; call(draw5_23460, undefined, t39688, uint32_t(1)); });
}
} }
return undefined;
}
// function 82912
Value w2672(const Call& c) { (void)c;   const Value R22_25037 = c.fn->held_()[0]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25000 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_25041 = num(c.fn->held_()[4]); const double q2_25042 = num(c.fn->held_()[5]);  Value k2_25054 = c[0]; Value way4_25055 = c[1]; 
return (truthy(f2669(Value((num(k2_25054) - num(way4_25055))), R22_25037, land2_22143, n3_25000, f3_22146, u2_25041, q2_25042)) ? f2671(k2_25054, way4_25055, u2_25041, q2_25042) : Value(1.0));
}
// function 85900
Value w2695(const Call& c) { (void)c;   const Value X_25190 = c.fn->held_()[0];  Value i_25191 = c[0]; 
return Value(((equal(get(i_25191, NM(83), SITE(27553)), TX(492)) && less(X_25190, get(i_25191, NM(103), SITE(27554)), 1)) && less(X_25190, get(i_25191, NM(101), SITE(27555)), 0)));
}
// suburbFronts 92489
Value f2919(Value K2_26581) { Globals& G = *now_; 
Value L5_26582 = get(K2_26581, NM(207), SITE(29450));
(void)({ const Value t46562[] = {K2_26581, TX(2103), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2920, "", 7, {L5_26582}, 2))}; call(G.cells2_2936, undefined, t46562, uint32_t(6)); });
return undefined;
}
// function 100654
Value w3082(const Call& c) { (void)c;   const Value w_27760 = c.fn->held_()[0];  Value __27794 = c[0]; Value e_27795 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_27760, Value(0.8))) * num(e_27795)) / 17.0))), Value(2.72)}), listed({Value(((num(w_27760) * num(e_27795)) / 17.0)), Value(3.28)})});
}
// path4 101510
Value f3124(Value c2_28106, Value top3_28119, Value y12_28122) { 
(void)({ const Value t49874 = c2_28106; invoke(t49874, NM(119), SITE(31446), nullptr, uint32_t(0)); });
(void)({ const Value t49875 = c2_28106; ({ const Value t49876[] = {element(element(top3_28119, 0.0), 0.0), y12_28122}; invoke(t49875, NM(326), SITE(31447), t49876, uint32_t(2)); }); });
for (Walk t49877(top3_28119); t49877.next();) { const Value t49878 = listOf(t49877.now()); Value x_28135 = element(t49878, 0.0); Value y_28136 = element(t49878, 1.0);
(void)({ const Value t49879 = c2_28106; ({ const Value t49880[] = {x_28135, y_28136}; invoke(t49879, NM(276), SITE(31448), t49880, uint32_t(2)); }); });
}
(void)({ const Value t49881 = c2_28106; ({ const Value t49882[] = {element(({ const Value t49883 = top3_28119; ({ const Value t49884[] = {Value((-1.0))}; invoke(t49883, NM(81), SITE(31449), t49884, uint32_t(1)); }); }), 0.0), y12_28122}; invoke(t49881, NM(276), SITE(31450), t49882, uint32_t(2)); }); });
(void)({ const Value t49885 = c2_28106; invoke(t49885, NM(277), SITE(31451), nullptr, uint32_t(0)); });
return undefined;
}
// function 103640
Value w3180(const Call& c) { (void)c;   const Value z_28617 = c.fn->held_()[0];  Value q2_28640 = c[0]; 
return Value(((((equal(get(q2_28640, NM(83), SITE(32090)), TX(616)) && ({ Value t50995 = get(q2_28640, NM(493), SITE(32091)); less(t50995, add(z_28617, Value(60.0)), 0); })) && ({ Value t50996 = get(q2_28640, NM(493), SITE(32092)); less(t50996, Value((num(z_28617) - 60.0)), 1); })) || equal(get(q2_28640, NM(83), SITE(32093)), TX(54))) || equal(get(q2_28640, NM(83), SITE(32094)), TX(55))));
}
// town2 103933
Value f3205(double X_28865, Value K2_28843) { Globals& G = *now_; 
return ({ const Value t51508[] = {K2_28843, Value(X_28865)}; call(G.homeAt_1029, undefined, t51508, uint32_t(2)); });
}
// ring7 105345
Value f3231(double k_29090, Value c2_29068, Value world_29074, Value cx_29081, Value a2_29082, Value zc_29084, Value b_29083, Value PX_29072, Value PY_29073, Value H7_29076) { Globals& G = *now_; 
(void)({ const Value t51992 = c2_29068; invoke(t51992, NM(119), SITE(32628), nullptr, uint32_t(0)); });
{ double e_29091 = 0.0;
for (; (e_29091 <= 72.0); (e_29091 = (e_29091 + 1.0))) {
{
double g2_29092 = ({ double t51994 = (e_29091 / 72.0); (t51994 * G.TAU43_3296); }); double q2_29093 = (k_29090 * (1.0 + (0.12 * num(({ const Value t51995[] = {get(world_29074, NM(492), SITE(32629)), Value((2514.0 + double(i32(num(cx_29081)) | i32(0.0)))), Value((((std::cos(g2_29092) * 1.6) + 7.0) + std::sin(g2_29092)))}; call(G.noise_269, undefined, t51995, uint32_t(3)); }))))); const Value t51997 = listOf(({ Value t51996 = add(cx_29081, Value(((num(a2_29082) * q2_29093) * std::cos(g2_29092)))); f3230(t51996, add(zc_29084, Value(((num(b_29083) * Jmin(1.1, q2_29093)) * std::sin(g2_29092)))), PX_29072, PY_29073, H7_29076); })); Value x_29094 = element(t51997, 0.0); Value y_29095 = element(t51997, 1.0);
(void)({ const Value t51998 = c2_29068; const Value t51999 = element(t51998, (truthy(e_29091) ? TX(257) : TX(258))); ({ const Value t52000[] = {x_29094, y_29095}; call(t51999, t51998, t52000, uint32_t(2)); }); });
}
} }
(void)({ const Value t52001 = c2_29068; invoke(t52001, NM(277), SITE(32630), nullptr, uint32_t(0)); });
return undefined;
}
// f3 105424
double f3237(double j_29151, Value D11_29123, Value sd_29118, Value n3_29105, Value i0_29107, Value dx_29110, Value z_29106, Value S44_29124) { Globals& G = *now_; 
return (less(element(D11_29123, j_29151), Value(40.0), 1) ? ({ double t52094 = (Jmax(0.0, (num(({ const Value t52092[] = {sd_29118, add(Value(2520.0), n3_29105), Value(({ double t52093 = (num(add(i0_29107, Value(j_29151))) * num(dx_29110)); (t52093 / (num(z_29106) * 0.021)); }))}; call(G.noise_269, undefined, t52092, uint32_t(3)); })) - 0.22)) * 46.0); (t52094 * num(element(S44_29124, j_29151))); }) : 0.0);
}
// coralhouse 105614
Value f3252(Value K2_29314, Value P15_29315, Value r4_29316, Value mat5_29317, Value i_29318, Value W9_29319, Value X_29320) { Globals& G = *now_; 
const Value t52373 = K2_29314; needObject(t52373); Value L5_29321 = get(t52373, NM(207), SITE(32824)); Value w_29322 = add(W9_29319, Value(0.03)); double fl_29323 = (less(({ const Value t52374[] = {Value(1.0)}; call(r4_29316, undefined, t52374, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_29324 = (3.6 * fl_29323); Value wall6_29326 = ({ const Value t52375[] = {({ Value t52377 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t52377, f3253(({ const Value t52376[] = {Value(2.0)}; call(r4_29316, undefined, t52376, uint32_t(1)); }), i_29318)); })}; call(mat5_29317, undefined, t52375, uint32_t(1)); }); Value wood5_29327 = ({ const Value t52378[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_29317, undefined, t52378, uint32_t(1)); }); Value roof6_29328 = ({ const Value t52379[] = {({ Value t52381 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t52381, double(i32((num(({ const Value t52380[] = {Value(3.0)}; call(r4_29316, undefined, t52380, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_29317, undefined, t52379, uint32_t(1)); }); Value sh4_29329 = ({ const Value t52382[] = {({ Value t52384 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t52384, f3253(({ const Value t52383[] = {Value(4.0)}; call(r4_29316, undefined, t52383, uint32_t(1)); }), i_29318)); })}; call(mat5_29317, undefined, t52382, uint32_t(1)); }); bool big4_29330 = less(get(P15_29315, NM(302), SITE(32825)), Value(4.0), 1);
(void)({ const Value t52385 = P15_29315; ({ const Value t52386[] = {Value(0.0), Value(0.0), w_29322, Value(h4_29324), wall6_29326}; invoke(t52385, NM(476), SITE(32826), t52386, uint32_t(5)); }); });
if (big4_29330) {
{ double e_29333 = 0.0;
for (; (e_29333 < 4.0); (e_29333 = (e_29333 + 1.0))) {
(void)({ const Value t52388 = P15_29315; ({ const Value t52389[] = {({ const Value t52390[] = {Value(double(i32(({ double t52391 = (num(i_29318) * 3.0); (t52391 + e_29333); })) & i32(1023.0))), Value((num(w_29322) * num(({ const Value t52392[] = {Value((50.0 + e_29333))}; call(r4_29316, undefined, t52392, uint32_t(1)); })))), Value((h4_29324 * num(({ const Value t52393[] = {Value((55.0 + e_29333))}; call(r4_29316, undefined, t52393, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3199, undefined, t52390, uint32_t(7)); }), ({ const Value t52394[] = {K2_29314, Value(0.07)}; call(G.shade8_3304, undefined, t52394, uint32_t(2)); }), Value(false)}; invoke(t52388, NM(562), SITE(32827), t52389, uint32_t(3)); }); });
} }
}
(void)({ const Value t52395 = P15_29315; ({ const Value t52396[] = {listed({listed({Value((-0.4)), Value(h4_29324)}), listed({Value((num(w_29322) * 0.15)), Value((h4_29324 + 1.8))}), listed({Value((num(w_29322) * 0.85)), Value((h4_29324 + 1.8))}), listed({add(w_29322, Value(0.4)), Value(h4_29324)})}), roof6_29328}; invoke(t52395, NM(562), SITE(32828), t52396, uint32_t(2)); }); });
double x_29331 = (num(w_29322) * (0.26 + (0.4 * num(({ const Value t52397[] = {Value(5.0)}; call(r4_29316, undefined, t52397, uint32_t(1)); })))));
(void)({ const Value t52398 = P15_29315; ({ const Value t52399[] = {Value((x_29331 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood5_29327}; invoke(t52398, NM(476), SITE(32829), t52399, uint32_t(5)); }); });
(void)({ const Value t52400 = P15_29315; ({ const Value t52401[] = {Value((x_29331 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52402[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29317, undefined, t52402, uint32_t(1)); })}; invoke(t52400, NM(476), SITE(32830), t52401, uint32_t(5)); }); });
(void)({ const Value t52403 = P15_29315; ({ const Value t52404[] = {Value((x_29331 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52405[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29317, undefined, t52405, uint32_t(1)); })}; invoke(t52403, NM(476), SITE(32831), t52404, uint32_t(5)); }); });
if (big4_29330) {
{ double e_29334 = 0.0;
for (; (e_29334 < 8.0); (e_29334 = (e_29334 + 1.0))) {
(void)({ const Value t52407 = P15_29315; ({ const Value t52408[] = {Value(((x_29331 - 0.34) + (double(i32(e_29334) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_29334) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t52409[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_29317, undefined, t52409, uint32_t(1)); }), Value(false)}; invoke(t52407, NM(349), SITE(32832), t52408, uint32_t(5)); }); });
} }
}
if (less(({ const Value t52410[] = {Value(6.0)}; call(r4_29316, undefined, t52410, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_29335 = ((x_29331 < (num(w_29322) / 2.0)) ? (num(w_29322) * 0.6) : 0.4); double b_29336 = (num(w_29322) * 0.32);
(void)({ const Value t52411 = P15_29315; ({ const Value t52412[] = {Value(a2_29335), Value(0.2), Value(b_29336), Value(2.2), ({ const Value t52413 = K2_29314; ({ const Value t52414[] = {({ const Value t52415 = K2_29314; ({ const Value t52416[] = {({ const Value t52417 = L5_29321; ({ const Value t52418[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t52417, NM(193), SITE(32833), t52418, uint32_t(1)); }); }), G.OIL_3301, Value((0.75 * num(get(L5_29321, NM(65), SITE(32834)))))}; invoke(t52415, NM(556), SITE(32835), t52416, uint32_t(3)); }); })}; invoke(t52413, NM(555), SITE(32836), t52414, uint32_t(1)); }); })}; invoke(t52411, NM(476), SITE(32837), t52412, uint32_t(5)); }); });
{ double e_29337 = 0.0;
for (; (e_29337 < 4.0); (e_29337 = (e_29337 + 1.0))) {
(void)({ const Value t52420 = P15_29315; ({ const Value t52421[] = {Value(((a2_29335 + 0.1) + ((e_29337 * b_29336) / 4.2))), Value(0.2), Value((b_29336 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t52422[] = {i_29318, Value(e_29337)}; call(G.hash_268, undefined, t52422, uint32_t(2)); }))))), ({ const Value t52423[] = {({ Value t52424 = G.STRONG_3100; element(t52424, Jmod(double(i32(num(add(Value(e_29337), i_29318))) & i32(255.0)), 9.0)); })}; call(mat5_29317, undefined, t52423, uint32_t(1)); }), Value(false)}; invoke(t52420, NM(476), SITE(32838), t52421, uint32_t(6)); }); });
} }
}
}
{ double f3_29338 = 1.0;
for (; (f3_29338 < fl_29323); (f3_29338 = (f3_29338 + 1.0))) {
(void)({ const Value t52426[] = {K2_29314, P15_29315, Value(0.3), Value((num(w_29322) - 0.6)), Value(((3.6 * f3_29338) + 0.7)), Value(3.0), Value(1.7), r4_29316, Value((20.0 + (f3_29338 * 4.0))), sh4_29329, Value(less(({ const Value t52427[] = {Value(7.0)}; call(r4_29316, undefined, t52427, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_3321, undefined, t52426, uint32_t(11)); });
} }
if (less(({ const Value t52428[] = {Value(8.0)}; call(r4_29316, undefined, t52428, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t52429 = P15_29315; ({ const Value t52430[] = {Value(0.2), Value(3.5), Value((num(w_29322) - 0.4)), Value(0.2), wood5_29327}; invoke(t52429, NM(476), SITE(32839), t52430, uint32_t(5)); }); });
(void)({ const Value t52431 = P15_29315; ({ const Value t52432[] = {({ Arr* t52433 = array(2); t52433->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_29322) - 0.2)), Value(4.6)})})); spread(t52433, ({ const Value t52434 = global(NM(122), SITE(32840)); ({ const Value t52435[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3254, "", 2, {w_29322}, 2))}; invoke(t52434, NM(123), SITE(32841), t52435, uint32_t(2)); }); })); Value{t52433}; }), wood5_29327, Value(1.0)}; invoke(t52431, NM(210), SITE(32842), t52432, uint32_t(3)); }); });
if ((fl_29323 > 2.0)) {
(void)({ const Value t52436 = P15_29315; ({ const Value t52437[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_29322) - 0.3)), Value(4.6)}), listed({Value((num(w_29322) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_29322) - 0.1)), Value(7.0)})})}), wood5_29327, Value(1.4)}; invoke(t52436, NM(210), SITE(32843), t52437, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t52438[] = {Value(9.0)}; call(r4_29316, undefined, t52438, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t52439[] = {K2_29314, i_29318}; call(G.day10_3092, undefined, t52439, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t52440 = K2_29314; ({ const Value t52441[] = {add(add(X_29320, Value(x_29331)), Value(1.6)), Value(60.0), ({ Obj* t52442 = object(3); copyInto(t52442, ({ const Value t52443 = K2_29314; ({ const Value t52444[] = {i_29318}; invoke(t52443, NM(631), SITE(32844), t52444, uint32_t(1)); }); })); t52442->put(NM(361), TX(1320)); t52442->put(NM(801), TX(1384)); Value{t52442}; })}; invoke(t52440, NM(505), SITE(32845), t52441, uint32_t(3)); }); });
}
if (less(get(L5_29321, NM(65), SITE(32846)), Value(0.01), 1)) {
(void)({ const Value t52445[] = {K2_29314, P15_29315, listed({listed({Value(x_29331), Value(3.1)})}), G.WARM17_3298, Value(1.0), Value(2.0)}; call(G.lampRow_3246, undefined, t52445, uint32_t(6)); });
}
return undefined;
}
Value w3252(const Call& c) { (void)c;  return Value(f3252(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// overDome 118538
Value f3600(Value K2_32021, Value n3_32022, Value z_32023, Value z2_32024) { Globals& G = *now_; 
Value list5_32025 = ({ const Value t58721[] = {get(K2_32021, NM(500), SITE(36572)), Value((num(get(K2_32021, NM(103), SITE(36573))) - 3200.0)), add(get(K2_32021, NM(103), SITE(36574)), Value(3200.0))}; call(G.domesNear_3629, undefined, t58721, uint32_t(3)); });
if (!truthy(lengthOf(list5_32025, SITE(36575)))) {
return undefined;
}
const Value t58722 = K2_32021; needObject(t58722); Value L5_32026 = get(t58722, NM(207), SITE(36576)); Value P15_32027 = Value(function(w3601, "P15", 1, {K2_32021, L5_32026}, 2));
for (Walk t58723(list5_32025); t58723.next();) { Value d_32029 = t58723.now();
{
Value Q6_32030 = ({ const Value t58724[] = {get(K2_32021, NM(500), SITE(36577)), d_32029}; call(G.domePlace_3701, undefined, t58724, uint32_t(2)); }); const Value t58727 = listOf(({ const Value t58725[] = {K2_32021, Value(Jmin(num(z_32023), num(({ Value t58726 = get(d_32029, NM(1750), SITE(36578)); add(t58726, get(d_32029, NM(329), SITE(36579))); })))), Value(0.0)}; call(G.span3_3693, undefined, t58725, uint32_t(3)); })); Value x02_32031 = element(t58727, 0.0); Value x12_32032 = element(t58727, 1.0);
if ((({ Value t58729 = ({ Value t58728 = get(d_32029, NM(331), SITE(36580)); add(t58728, get(d_32029, NM(329), SITE(36581))); }); less(t58729, Value((num(x02_32031) - 200.0)), 0); }) || ({ double t58731 = ({ Value t58730 = get(d_32029, NM(331), SITE(36582)); (num(t58730) - num(get(d_32029, NM(329), SITE(36583)))); }); less(Value(t58731), add(x12_32032, Value(200.0)), 1); }))) {
continue;
}
Value far8_32033 = ({ Value t58732 = get(d_32029, NM(1750), SITE(36584)); add(t58732, get(d_32029, NM(329), SITE(36585))); });
if ((less(z_32023, far8_32033, 1) && less(z2_32024, far8_32033, 2))) {
(void)f3590(K2_32021, Q6_32030, TX(272));
}
(void)f3599(K2_32021, Q6_32030, far8_32033, z_32023, z2_32024, P15_32027);
}
}
return undefined;
}
// at19 119612
Value f3679(double z0_32610, double h0_32611, Value z1_32612, double h1_32613, Value col_32614, Value c2_32598, Value PX_32599, double a2_32604, Value PY_32600, double b_32605, Value K2_32596) { 
(void)({ const Value t59924 = c2_32598; invoke(t59924, NM(119), SITE(37321), nullptr, uint32_t(0)); });
(void)({ const Value t59925 = c2_32598; ({ const Value t59926[] = {({ const Value t59927[] = {Value(a2_32604), Value(z0_32610)}; call(PX_32599, undefined, t59927, uint32_t(2)); }), ({ const Value t59928[] = {add(f3678(a2_32604, K2_32596), Value(h0_32611)), Value(z0_32610)}; call(PY_32600, undefined, t59928, uint32_t(2)); })}; invoke(t59925, NM(326), SITE(37322), t59926, uint32_t(2)); }); });
(void)({ const Value t59929 = c2_32598; ({ const Value t59930[] = {({ const Value t59931[] = {Value(b_32605), Value(z0_32610)}; call(PX_32599, undefined, t59931, uint32_t(2)); }), ({ const Value t59932[] = {add(f3678(b_32605, K2_32596), Value(h0_32611)), Value(z0_32610)}; call(PY_32600, undefined, t59932, uint32_t(2)); })}; invoke(t59929, NM(276), SITE(37323), t59930, uint32_t(2)); }); });
(void)({ const Value t59933 = c2_32598; ({ const Value t59934[] = {({ const Value t59935[] = {Value(b_32605), z1_32612}; call(PX_32599, undefined, t59935, uint32_t(2)); }), ({ const Value t59936[] = {add(f3678(b_32605, K2_32596), Value(h1_32613)), z1_32612}; call(PY_32600, undefined, t59936, uint32_t(2)); })}; invoke(t59933, NM(276), SITE(37324), t59934, uint32_t(2)); }); });
(void)({ const Value t59937 = c2_32598; ({ const Value t59938[] = {({ const Value t59939[] = {Value(a2_32604), z1_32612}; call(PX_32599, undefined, t59939, uint32_t(2)); }), ({ const Value t59940[] = {add(f3678(a2_32604, K2_32596), Value(h1_32613)), z1_32612}; call(PY_32600, undefined, t59940, uint32_t(2)); })}; invoke(t59937, NM(276), SITE(37325), t59938, uint32_t(2)); }); });
(void)({ const Value t59941 = c2_32598; invoke(t59941, NM(277), SITE(37326), nullptr, uint32_t(0)); });
(void)({ const Value t59942 = col_32614; set(c2_32598, NM(27), t59942, SITE(37327)); t59942; });
(void)({ const Value t59943 = c2_32598; invoke(t59943, NM(204), SITE(37328), nullptr, uint32_t(0)); });
return undefined;
}
// function 120572
Value w3702(const Call& c) { (void)c;   const Value a2_32766 = c.fn->held_()[0]; const Value b_32767 = c.fn->held_()[1]; const double H7_32771 = num(c.fn->held_()[2]);  Value u_32774 = c[0]; 
return listed({listed({add(a2_32766, Value(((num(b_32767) - num(a2_32766)) * num(u_32774)))), Value(0.3)}), listed({add(a2_32766, Value(((num(b_32767) - num(a2_32766)) * num(u_32774)))), Value((H7_32771 - 0.12))})});
}
// function 123064
Value w3824(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33705 = c.fn->held_()[0]; const Value mixc18_33706 = c.fn->held_()[1]; const Value tone3_33707 = c.fn->held_()[2]; const Value z_33695 = c.fn->held_()[3]; const Value L5_33704 = c.fn->held_()[4]; const double dim15_33713 = num(c.fn->held_()[5]); const Value shone_33716 = c.fn->held_()[6]; const Value d_33727 = c.fn->held_()[7]; const double sun_33715 = num(c.fn->held_()[8]);  Value q2_33728 = c[0]; Value j_33729 = c[1]; 
return ({ const Value t62260[] = {({ const Value t62261[] = {({ const Value t62262[] = {({ const Value t62263[] = {({ const Value t62264[] = {z_33695, ({ const Value t62265 = L5_33704; ({ const Value t62266[] = {q2_33728}; invoke(t62265, NM(193), SITE(38792), t62266, uint32_t(1)); }); })}; call(tone3_33707, undefined, t62264, uint32_t(2)); }), get(L5_33704, NM(104), SITE(38793)), Value(dim15_33713)}; call(mixc18_33706, undefined, t62263, uint32_t(3)); }), get(L5_33704, NM(104), SITE(38794)), Value(0.32)}; call(mixc18_33706, undefined, t62262, uint32_t(3)); }), ({ const Value t62267[] = {({ const Value t62268[] = {z_33695, ({ const Value t62269 = L5_33704; ({ const Value t62270[] = {({ Value t62271 = G.BODY3_3986; element(t62271, Jmod(num(add(j_33729, Value(5.0))), 7.0)); })}; invoke(t62269, NM(193), SITE(38795), t62270, uint32_t(1)); }); })}; call(tone3_33707, undefined, t62268, uint32_t(2)); }), get(L5_33704, NM(104), SITE(38796)), Value(dim15_33713)}; call(mixc18_33706, undefined, t62267, uint32_t(3)); }), Value((num(shone_33716) * num(({ const Value t62272[] = {Value((num(d_33727) * sun_33715)), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t62272, uint32_t(3)); }))))}; call(mixc18_33706, undefined, t62261, uint32_t(3)); })}; call(css12_33705, undefined, t62260, uint32_t(1)); });
}
// function 123265
Value w3837(const Call& c) { (void)c;   const Value a2_33861 = c.fn->held_()[0]; const double w_33862 = num(c.fn->held_()[1]);  Value __33876 = c[0]; Value e_33877 = c[1]; 
return listed({listed({a2_33861, Value((0.3 + (num(e_33877) * 0.34)))}), listed({add(a2_33861, Value(w_33862)), Value((0.3 + (num(e_33877) * 0.34)))})});
}
// gasholder 125022
Value f3998(Value K2_35051, Value i_35052, Value T6_35053) { Globals& G = *now_; 
Value P15_35054 = ({ const Value t65927[] = {K2_35051, T6_35053}; call(G.at10_4024, undefined, t65927, uint32_t(2)); }); Value q2_35055 = get(T6_35053, NM(559), SITE(40473)); Value side8_35056 = (({ Value t65929 = get(K2_35051, NM(864), SITE(40474)); equal(t65929, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t65928[] = {K2_35051}; call(G.sunSide_1153, undefined, t65928, uint32_t(1)); }));
for (Walk t65930(listed({Value((-24.0)), Value(24.0)})); t65930.next();) { Value a2_35057 = t65930.now();
{
(void)({ const Value t65931 = P15_35054; ({ const Value t65932[] = {Value((num(a2_35057) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t65933[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_35055, undefined, t65933, uint32_t(1)); })}; invoke(t65931, NM(476), SITE(40475), t65932, uint32_t(5)); }); });
(void)({ const Value t65934 = P15_35054; ({ const Value t65935[] = {a2_35057, Value(19.0), Value(16.0), ({ const Value t65936[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_35055, undefined, t65936, uint32_t(1)); })}; invoke(t65934, NM(349), SITE(40476), t65935, uint32_t(4)); }); });
(void)({ const Value t65937 = P15_35054; ({ const Value t65938[] = {({ const Value t65939 = global(NM(122), SITE(40477)); ({ const Value t65940[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3999, "", 2, {a2_35057}, 2))}; invoke(t65939, NM(123), SITE(40478), t65940, uint32_t(2)); }); }), ({ const Value t65941[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_35055, undefined, t65941, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_35054, NM(302), SITE(40479))))))}; invoke(t65937, NM(210), SITE(40480), t65938, uint32_t(3)); }); });
(void)({ const Value t65942 = P15_35054; ({ const Value t65943[] = {({ const Value t65946 = ({ const Value t65944 = listed({Value(1.0), Value(2.0)}); ({ const Value t65945[] = {Value(function(w4000, "", 1, {a2_35057}, 2))}; invoke(t65944, NM(16), SITE(40481), t65945, uint32_t(1)); }); }); ({ const Value t65947[] = {({ const Value t65948 = listed({Value(1.0), Value(2.0)}); ({ const Value t65949[] = {Value(function(w4001, "", 1, {a2_35057}, 2))}; invoke(t65948, NM(16), SITE(40482), t65949, uint32_t(1)); }); })}; invoke(t65946, NM(358), SITE(40483), t65947, uint32_t(1)); }); }), ({ const Value t65950[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_35055, undefined, t65950, uint32_t(1)); }), Value(1.0)}; invoke(t65942, NM(210), SITE(40484), t65943, uint32_t(3)); }); });
(void)({ const Value t65951 = P15_35054; ({ const Value t65952[] = {listed({listed({listed({Value((num(a2_35057) - 15.6)), Value(21.0)}), listed({Value((num(a2_35057) - 19.0)), Value(12.0)}), listed({Value((num(a2_35057) - 17.0)), Value(6.0)}), listed({Value((num(a2_35057) - 19.0)), Value(0.7)})})}), ({ const Value t65953[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_35055, undefined, t65953, uint32_t(1)); }), Value(1.4)}; invoke(t65951, NM(210), SITE(40485), t65952, uint32_t(3)); }); });
for (Walk t65954(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t65954.next();) { const Value t65955 = listOf(t65954.now()); Value y_35062 = element(t65955, 0.0); Value r4_35063 = element(t65955, 1.0);
(void)({ const Value t65956 = P15_35054; ({ const Value t65957[] = {listed({listed({Value((num(a2_35057) - num(r4_35063))), y_35062}), listed({a2_35057, Value((num(y_35062) - 1.6)), add(a2_35057, r4_35063), y_35062})}), null, ({ const Value t65958[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_35055, undefined, t65958, uint32_t(1)); })}; invoke(t65956, NM(747), SITE(40486), t65957, uint32_t(3)); }); });
}
(void)({ const Value t65959 = P15_35054; ({ const Value t65960[] = {listed({listed({add(a2_35057, Value((num(side8_35056) * 13.4))), Value(27.0)}), listed({add(a2_35057, Value((num(side8_35056) * 15.2))), Value(20.0), add(a2_35057, Value((num(side8_35056) * 12.0))), Value(9.0)}), listed({add(a2_35057, Value((num(side8_35056) * 11.4))), Value(19.0), add(a2_35057, Value((num(side8_35056) * 13.4))), Value(27.0)})}), ({ const Value t65961 = K2_35051; ({ const Value t65962[] = {({ const Value t65963 = K2_35051; ({ const Value t65964[] = {get(get(K2_35051, NM(207), SITE(40487)), NM(579), SITE(40488)), G.WHITE25_3896, Value(0.3)}; invoke(t65963, NM(556), SITE(40489), t65964, uint32_t(3)); }); }), Value((0.22 * num(get(get(K2_35051, NM(207), SITE(40490)), NM(576), SITE(40491)))))}; invoke(t65961, NM(555), SITE(40492), t65962, uint32_t(2)); }); }), Value(false)}; invoke(t65959, NM(747), SITE(40493), t65960, uint32_t(3)); }); });
}
}
if (less(({ const Value t65965[] = {K2_35051}; call(G.eve3_3916, undefined, t65965, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t65966 = T6_35053; ({ const Value t65967[] = {({ const Value t65968 = P15_35054; ({ const Value t65969[] = {Value((-24.0))}; invoke(t65968, NM(477), SITE(40494), t65969, uint32_t(1)); }); }), ({ const Value t65970 = P15_35054; ({ const Value t65971[] = {Value(35.0)}; invoke(t65970, NM(560), SITE(40495), t65971, uint32_t(1)); }); }), Value(1.8), G.RED17_3900}; invoke(t65966, NM(66), SITE(40496), t65967, uint32_t(4)); }); });
(void)({ const Value t65972 = T6_35053; ({ const Value t65973[] = {({ const Value t65974 = P15_35054; ({ const Value t65975[] = {Value(24.0)}; invoke(t65974, NM(477), SITE(40497), t65975, uint32_t(1)); }); }), ({ const Value t65976 = P15_35054; ({ const Value t65977[] = {Value(35.0)}; invoke(t65976, NM(560), SITE(40498), t65977, uint32_t(1)); }); }), Value(1.8), G.RED17_3900}; invoke(t65972, NM(66), SITE(40499), t65973, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3998(const Call& c) { (void)c;  return Value(f3998(c[0], c[1], c[2])); }
// lampfall 126127
Value f4020(Value K2_35203) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66278 = get(K2_35203, NM(646), SITE(40671)); element(t66278, get(K2_35203, NM(647), SITE(40672))); }), NM(1248), SITE(40673))) && !truthy(get(({ Value t66279 = get(K2_35203, NM(646), SITE(40674)); element(t66279, get(K2_35203, NM(649), SITE(40675))); }), NM(1248), SITE(40676))))) {
return undefined;
}
Value n3_35204 = ({ const Value t66280[] = {K2_35203}; call(G.eve3_3916, undefined, t66280, uint32_t(1)); });
if (less(n3_35204, Value(0.04), 0)) {
return undefined;
}
const Value t66281 = K2_35203; needObject(t66281); Value c2_35205 = get(t66281, NM(186), SITE(40677)); Value f3_35206 = get(t66281, NM(116), SITE(40678)); Value dz_35207 = get(t66281, NM(587), SITE(40679)); Value PX_35208 = get(t66281, NM(592), SITE(40680)); Value PY_35209 = get(t66281, NM(593), SITE(40681)); Value world_35210 = get(t66281, NM(500), SITE(40682)); Value sm_35211 = ({ const Value t66282[] = {get(K2_35203, NM(645), SITE(40683)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t66282, uint32_t(3)); });
(void)({ const Value t66283 = c2_35205; invoke(t66283, NM(35), SITE(40684), nullptr, uint32_t(0)); });
(void)({ const Value t66284 = TX(742); set(c2_35205, NM(517), t66284, SITE(40685)); t66284; });
for (Walk t66285(({ double t66286 = (num(get(K2_35203, NM(498), SITE(40686))) - 30.0); f930(world_35210, Value(t66286), add(get(K2_35203, NM(499), SITE(40687)), Value(30.0)), undefined); })); t66285.next();) { Value e_35212 = t66285.now();
{
Value q2_35213 = ({ const Value t66287 = world_35210; ({ const Value t66288[] = {get(e_35212, NM(103), SITE(40688))}; invoke(t66287, NM(497), SITE(40689), t66288, uint32_t(1)); }); }); Value edge8_35214 = (less(get(e_35212, NM(271), SITE(40690)), Value(0.0), 0) ? ({ const Value t66289[] = {q2_35213}; call(G.farOf_299, undefined, t66289, uint32_t(1)); }) : ({ const Value t66290[] = {q2_35213}; call(G.nearOf_298, undefined, t66290, uint32_t(1)); })); Value z_35215 = add(edge8_35214, Value(({ Value t66292 = get(e_35212, NM(271), SITE(40691)); (num(t66292) * (({ Value t66291 = get(G.MAST_1801, NM(270), SITE(40692)); (num(t66291) - num(get(G.MAST_1801, NM(442), SITE(40693)))); }) + 1.4)); }))); double m3_35216 = (num(f3_35206) / num(add(z_35215, dz_35207))); Value H7_35217 = ({ const Value t66293 = world_35210; ({ const Value t66294[] = {get(e_35212, NM(103), SITE(40694))}; invoke(t66293, NM(42), SITE(40695), t66294, uint32_t(1)); }); }); Value x_35218 = ({ const Value t66295[] = {get(e_35212, NM(103), SITE(40696)), z_35215}; call(PX_35208, undefined, t66295, uint32_t(2)); }); Value y_35219 = ({ const Value t66296[] = {H7_35217, z_35215}; call(PY_35209, undefined, t66296, uint32_t(2)); }); double R6_35220 = (10.0 * m3_35216); Value col_35221 = (truthy(get(e_35212, NM(613), SITE(40697))) ? G.PALE2_1805 : G.SODIUM_1804);
(void)({ const Value t66297 = c2_35205; invoke(t66297, NM(35), SITE(40698), nullptr, uint32_t(0)); });
(void)({ const Value t66298 = c2_35205; invoke(t66298, NM(119), SITE(40699), nullptr, uint32_t(0)); });
double a2_35223 = (std::floor(((num(get(e_35212, NM(103), SITE(40700))) - 20.0) / 10.0)) * 10.0);
{ double X_35229 = a2_35223;
for (; (X_35229 <= (a2_35223 + 50.0)); (void)(X_35229 = (X_35229 + 10.0))) {
(void)({ const Value t66300 = c2_35205; ({ const Value t66301[] = {({ const Value t66302[] = {Value(X_35229), ({ const Value t66303[] = {q2_35213}; call(G.farOf_299, undefined, t66303, uint32_t(1)); })}; call(PX_35208, undefined, t66302, uint32_t(2)); }), ({ const Value t66304[] = {({ const Value t66305 = world_35210; ({ const Value t66306[] = {Value(X_35229)}; invoke(t66305, NM(42), SITE(40701), t66306, uint32_t(1)); }); }), ({ const Value t66307[] = {q2_35213}; call(G.farOf_299, undefined, t66307, uint32_t(1)); })}; call(PY_35209, undefined, t66304, uint32_t(2)); })}; invoke(t66300, NM(276), SITE(40702), t66301, uint32_t(2)); }); });
} }
{ double X_35230 = (a2_35223 + 50.0);
for (; (X_35230 >= a2_35223); (void)(X_35230 = (X_35230 - 10.0))) {
(void)({ const Value t66309 = c2_35205; ({ const Value t66310[] = {({ const Value t66311[] = {Value(X_35230), ({ const Value t66312[] = {q2_35213}; call(G.nearOf_298, undefined, t66312, uint32_t(1)); })}; call(PX_35208, undefined, t66311, uint32_t(2)); }), ({ const Value t66313[] = {({ const Value t66314 = world_35210; ({ const Value t66315[] = {Value(X_35230)}; invoke(t66314, NM(42), SITE(40703), t66315, uint32_t(1)); }); }), ({ const Value t66316[] = {q2_35213}; call(G.nearOf_298, undefined, t66316, uint32_t(1)); })}; call(PY_35209, undefined, t66313, uint32_t(2)); })}; invoke(t66309, NM(276), SITE(40704), t66310, uint32_t(2)); }); });
} }
(void)({ const Value t66317 = c2_35205; invoke(t66317, NM(277), SITE(40705), nullptr, uint32_t(0)); });
(void)({ const Value t66318 = c2_35205; invoke(t66318, NM(121), SITE(40706), nullptr, uint32_t(0)); });
(void)({ double t66319 = (1.0 + (0.25 * num(sm_35211))); f4021(x_35218, y_35219, t66319, 0.42, (less(get(e_35212, NM(271), SITE(40707)), Value(0.0), 0) ? 0.34 : 0.2), c2_35205, K2_35203, R6_35220, col_35221, n3_35204); });
(void)({ const Value t66320 = c2_35205; invoke(t66320, NM(40), SITE(40708), nullptr, uint32_t(0)); });
if (less(get(e_35212, NM(271), SITE(40709)), Value(0.0), 0)) {
{
Value zw_35231 = add(edge8_35214, get(G.WALL_1802, NM(442), SITE(40710))); double mw_35232 = (num(f3_35206) / num(add(zw_35231, dz_35207))); Value up6_35233 = (truthy(({ const Value t66321[] = {world_35210, get(e_35212, NM(103), SITE(40713))}; call(G.noiseAt_1811, undefined, t66321, uint32_t(2)); })) ? get(G.WALL_1802, NM(1419), SITE(40711)) : get(G.WALL_1802, NM(227), SITE(40712)));
(void)({ const Value t66322 = c2_35205; invoke(t66322, NM(35), SITE(40714), nullptr, uint32_t(0)); });
(void)({ const Value t66323 = c2_35205; invoke(t66323, NM(119), SITE(40715), nullptr, uint32_t(0)); });
(void)({ const Value t66324 = c2_35205; ({ const Value t66325[] = {Value((num(({ const Value t66326[] = {get(e_35212, NM(103), SITE(40716)), zw_35231}; call(PX_35208, undefined, t66326, uint32_t(2)); })) - (12.0 * mw_35232))), ({ const Value t66327[] = {add(H7_35217, up6_35233), zw_35231}; call(PY_35209, undefined, t66327, uint32_t(2)); }), Value((24.0 * mw_35232)), Value((num(up6_35233) * mw_35232))}; invoke(t66324, NM(120), SITE(40717), t66325, uint32_t(4)); }); });
(void)({ const Value t66328 = c2_35205; invoke(t66328, NM(121), SITE(40718), nullptr, uint32_t(0)); });
(void)({ Value t66331 = ({ const Value t66329[] = {get(e_35212, NM(103), SITE(40719)), zw_35231}; call(PX_35208, undefined, t66329, uint32_t(2)); }); Value t66332 = ({ const Value t66330[] = {add(add(H7_35217, up6_35233), Value(1.0)), zw_35231}; call(PY_35209, undefined, t66330, uint32_t(2)); }); f4021(t66331, t66332, (0.9 + (0.2 * num(sm_35211))), 0.5, 0.5, c2_35205, K2_35203, R6_35220, col_35221, n3_35204); });
(void)({ const Value t66333 = c2_35205; invoke(t66333, NM(40), SITE(40720), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66334 = c2_35205; invoke(t66334, NM(40), SITE(40721), nullptr, uint32_t(0)); });
return undefined;
}
// function 126167
Value w4023(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35234 = c.fn->held_()[0];  Value X_35241 = c[0]; 
return ({ const Value t66398[] = {K2_35234, X_35241}; call(G.deckAt2_4055, undefined, t66398, uint32_t(2)); });
}
// function 129706
Value w4111(const Call& c) { (void)c;   const Value z_35972 = c.fn->held_()[0]; const Value Z7_35957 = c.fn->held_()[1]; Box* i_35971 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_35969 = c.fn->held_()[3]; const double c0_35953 = num(c.fn->held_()[4]); const Value sc_35943 = c.fn->held_()[5]; const Value b_35949 = c.fn->held_()[6]; const Value bend4_35954 = c.fn->held_()[7]; const Value out10_35945 = c.fn->held_()[8];  Value e_35990 = c[0]; 
return ({ Value t67530 = add(f4108(Value((num(add(z_35972, element(Z7_35957, add(i_35971->v, Value(1.0))))) / 2.0)), side8_35969, c0_35953, sc_35943, b_35949, bend4_35954), e_35990); f4109(t67530, Value((num(add(z_35972, element(Z7_35957, add(i_35971->v, Value(1.0))))) / 2.0)), side8_35969, sc_35943, out10_35945); });
}
// function 129956
Value w4144(const Call& c) { (void)c;     Value e_36221 = c[0]; 
return get(e_36221, NM(1199), SITE(41750));
}
// damp 130097
Value f4198(Value e_36362, Value o_36337, Value sc_36333) { Globals& G = *now_; 
return ({ const Value t68265[] = {(truthy(get(o_36337, NM(48), SITE(42090))) ? ({ const Value t68266 = sc_36333; ({ const Value t68267[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t68266, NM(584), SITE(42086), t68267, uint32_t(1)); }); }) : ({ const Value t68268 = sc_36333; ({ const Value t68269[] = {({ const Value t68270[] = {get(get(e_36362, NM(1199), SITE(42087)), NM(186), SITE(42088)), listed({Value(96.0), Value(88.0), Value(70.0)}), Value(0.5)}; call(G.mixc7_4202, undefined, t68270, uint32_t(3)); }), Value(0.4)}; invoke(t68268, NM(584), SITE(42089), t68269, uint32_t(2)); }); })), get(get(e_36362, NM(1199), SITE(42091)), NM(259), SITE(42092))}; call(G.dim6_4203, undefined, t68265, uint32_t(2)); });
}
Value w4198(const Call& c) { (void)c; const Value o_36337 = c.fn->held_()[0]; const Value sc_36333 = c.fn->held_()[1]; return Value(f4198(c[0], o_36337, sc_36333)); }
// function 130438
Value w4252(const Call& c) { (void)c;   Box* s2_36845 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36864 = c[0]; 
return Value((({ Value t69053 = s2_36845->v; less(t69053, get(q2_36864, NM(103), SITE(42595)), 1); }) && ({ Value t69054 = s2_36845->v; less(t69054, get(q2_36864, NM(101), SITE(42596)), 0); })));
}
// block5 130677
Value f4291(Value sc_37171, Value L5_37172, Value out10_37173, Value P15_37174, Value s2_37175, double end2_37176, Value side8_37177, Value c2_37178, Value F6_37179, Value cut3_37180, Value free4_37181, Value keep4_37182) { Globals& G = *now_; 
if (truthy(cut3_37180)) {
return undefined;
}
double H7_37183 = ({ Value t69563 = get(get(P15_37174, NM(1199), SITE(42920)), NM(227), SITE(42921)); (num(t69563) * num(get(F6_37179, NM(145), SITE(42922)))); }); Value T6_37184 = listed({get(get(P15_37174, NM(1199), SITE(42923)), NM(123), SITE(42924)), Value(20.0), Value(46.0), Value(86.0), get(get(P15_37174, NM(1199), SITE(42925)), NM(428), SITE(42926))}); double G23_37185 = 8.0;
Value last4_37186 = null;
{ Box* X_37187 = box(s2_37175);
for (bool t69564 = false;; t69564 = true) { if (t69564) { X_37187 = box(X_37187->v); (void)(X_37187->v = Value(Jmin(end2_37176, num(add(X_37187->v, Value(G23_37185))))));
 } 
{
Value l_37188 = (truthy(({ const Value t69569 = ({ const Value t69567[] = {X_37187->v, Value(6.0)}; call(free4_37181, undefined, t69567, uint32_t(2)); }); !truthy(t69569) ? t69569 : Value(!truthy(({ const Value t69568[] = {keep4_37182, X_37187->v, add(element(T6_37184, 0.0), Value(2.0)), side8_37177}; call(G.held3_4254, undefined, t69568, uint32_t(4)); }))); })) ? ({ const Value t69565 = T6_37184; ({ const Value t69566[] = {Value(function(w4292, "", 1, {sc_37171, out10_37173, Value(reinterpret_cast<uint64_t>(X_37187), 0), side8_37177}, 2))}; invoke(t69565, NM(16), SITE(42927), t69566, uint32_t(1)); }); }) : null); Value h4_37190 = ({ const Value t69570 = T6_37184; ({ const Value t69571[] = {Value(function(w4294, "", 2, {Value(H7_37183), sc_37171, Value(reinterpret_cast<uint64_t>(X_37187), 0)}, 2))}; invoke(t69570, NM(16), SITE(42928), t69571, uint32_t(1)); }); });
double n3_37191 = (truthy(l_37188) ? 1.0 : 0.0);
while (truthy(({ const Value t69575 = ({ const Value t69573 = l_37188; !truthy(t69573) ? t69573 : Value(({ double t69572 = n3_37191; less(Value(t69572), lengthOf(T6_37184, SITE(42929)), 0); })); }); !truthy(t69575) ? t69575 : ({ const Value t69574[] = {sc_37171, element(l_37188, (n3_37191 - 1.0)), element(l_37188, n3_37191), X_37187->v, side8_37177}; call(G.good_4265, undefined, t69574, uint32_t(5)); }); }))) {
(n3_37191 = (n3_37191 + 1.0));
}
Value now4_37192 = ((n3_37191 > 1.0) ? made(SHAPE(668), {l_37188, h4_37190, Value(n3_37191), X_37187->v}) : null);
Value low9_37194 = ({ const Value t69576[] = {c2_37178, Value(0.6)}; call(G.mul_4262, undefined, t69576, uint32_t(2)); });

if (truthy(({ const Value t69577 = now4_37192; !truthy(t69577) ? t69577 : last4_37186; }))) {
{
double m3_37211 = ({ Value t69578 = get(now4_37192, NM(126), SITE(42930)); Jmin(num(t69578), num(get(last4_37186, NM(126), SITE(42931)))); });
(void)({ Value t69579 = element(get(last4_37186, NM(117), SITE(42932)), 0.0); Value t69580 = element(get(last4_37186, NM(140), SITE(42933)), 0.0); Value t69581 = element(get(now4_37192, NM(117), SITE(42934)), 0.0); Value t69582 = element(get(now4_37192, NM(140), SITE(42935)), 0.0); f4296(t69579, t69580, t69581, t69582, listed({get(last4_37186, NM(477), SITE(42936)), X_37187->v}), 1.0, L5_37172, low9_37194, c2_37178); });
{ double j_37212 = 1.0;
for (; (j_37212 < m3_37211); (j_37212 = (j_37212 + 1.0))) {
(void)({ const Value t69584 = L5_37172; ({ const Value t69585[] = {({ const Value t69587 = ({ Value t69586 = get(last4_37186, NM(117), SITE(42937)); element(t69586, (j_37212 - 1.0)); }); ({ const Value t69588[] = {Value(0.0), ({ Value t69589 = get(last4_37186, NM(140), SITE(42938)); element(t69589, (j_37212 - 1.0)); })}; invoke(t69587, NM(81), SITE(42939), t69588, uint32_t(2)); }); }), ({ const Value t69591 = ({ Value t69590 = get(now4_37192, NM(117), SITE(42940)); element(t69590, (j_37212 - 1.0)); }); ({ const Value t69592[] = {Value(0.0), ({ Value t69593 = get(now4_37192, NM(140), SITE(42941)); element(t69593, (j_37212 - 1.0)); })}; invoke(t69591, NM(81), SITE(42942), t69592, uint32_t(2)); }); }), ({ const Value t69595 = ({ Value t69594 = get(now4_37192, NM(117), SITE(42943)); element(t69594, j_37212); }); ({ const Value t69596[] = {Value(0.0), ({ Value t69597 = get(now4_37192, NM(140), SITE(42944)); element(t69597, j_37212); })}; invoke(t69595, NM(81), SITE(42945), t69596, uint32_t(2)); }); }), ({ const Value t69599 = ({ Value t69598 = get(last4_37186, NM(117), SITE(42946)); element(t69598, j_37212); }); ({ const Value t69600[] = {Value(0.0), ({ Value t69601 = get(last4_37186, NM(140), SITE(42947)); element(t69601, j_37212); })}; invoke(t69599, NM(81), SITE(42948), t69600, uint32_t(2)); }); }), c2_37178, Value(4.0), ({ Value t69602 = get(last4_37186, NM(477), SITE(42949)); f4295(t69602, element(T6_37184, (j_37212 - 1.0))); }), ({ Value t69603 = X_37187->v; f4295(t69603, element(T6_37184, (j_37212 - 1.0))); }), ({ Value t69604 = X_37187->v; f4295(t69604, element(T6_37184, j_37212)); }), ({ Value t69605 = get(last4_37186, NM(477), SITE(42950)); f4295(t69605, element(T6_37184, j_37212)); })}; invoke(t69584, NM(1069), SITE(42951), t69585, uint32_t(10)); }); });
} }
if ((less(X_37187->v, Value(end2_37176), 3) && (end2_37176 >= (num(get(P15_37174, NM(61), SITE(42952))) - 0.01)))) {
(void)f4297(now4_37192, T6_37184, L5_37172, low9_37194, c2_37178);
}
}
} else {
if (truthy(({ const Value t69607 = now4_37192; !truthy(t69607) ? t69607 : Value(({ Value t69606 = X_37187->v; less(t69606, add(get(P15_37174, NM(117), SITE(42953)), Value(0.01)), 2); })); }))) {
(void)f4297(now4_37192, T6_37184, L5_37172, low9_37194, c2_37178);
} else {
if (truthy(({ const Value t69609 = ({ const Value t69608 = now4_37192; !truthy(t69608) ? t69608 : Value(!truthy(last4_37186)); }); !truthy(t69609) ? t69609 : Value(less(X_37187->v, s2_37175, 1)); }))) {
(void)f4297(now4_37192, T6_37184, L5_37172, low9_37194, c2_37178);
} else {
if (truthy(({ const bool t69610 = !truthy(now4_37192); !t69610 ? Value(t69610) : last4_37186; }))) {
(void)f4297(last4_37186, T6_37184, L5_37172, low9_37194, c2_37178);
}
}
}
}
(void)(last4_37186 = now4_37192);
if (less(X_37187->v, Value(end2_37176), 3)) {
break;
}
}
} }
return undefined;
}
// function 130851
Value w4331(const Call& c) { (void)c;   const double f3_37431 = num(c.fn->held_()[0]);  Value t_37432 = c[0]; 
return Value((num(t_37432) * f3_37431));
}
// g 131205
Value f4345(Value v_37532, Value S44_37488, double z_37528, double mid6_37496) { 
return listed({({ Value t70163 = element(v_37532, 0.0); add(t70163, Value((({ Value t70162 = element(v_37532, 0.0); less(t70162, Value((num(({ Value t70161 = get(S44_37488, NM(60), SITE(43373)); add(t70161, get(S44_37488, NM(129), SITE(43374))); })) / 2.0)), 1); }) ? z_37528 : (-z_37528)))); }), ({ Value t70164 = element(v_37532, 1.0); add(t70164, Value((less(element(v_37532, 1.0), Value(mid6_37496), 1) ? z_37528 : (-z_37528)))); })});
}
// function 131548
Value w4366(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_37725 = c.fn->held_()[0];  Value v_37736 = c[0]; Value k2_37737 = c[1]; 
return ({ const Value t70500[] = {Value((num(v_37736) / Jmax(0.04, num(element(lit8_37725, k2_37737))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t70500, uint32_t(3)); });
}
// line10 134747
Value f4461(Value p_38555, double w_38556, double f3_38557, double z_38558, Value out10_38494) { 
return ({ const Value t71862 = out10_38494; ({ const Value t71863[] = {made(SHAPE(681), {p_38555, Value(w_38556), listed({Value(f3_38557), Value(f3_38557), Value(f3_38557)}), Value(z_38558)})}; invoke(t71862, NM(2), SITE(44181), t71863, uint32_t(1)); }); });
}
// on14 135000
Value f4498(Value s2_38791, Value o_38792, Value P15_38774, double S03_38776, double step5_38781, Value at19_38775) { Globals& G = *now_; 
Value i_38793 = ({ const Value t72163[] = {Value(0.0), ({ const Value t72164[] = {Value((num(lengthOf(P15_38774, SITE(44284))) - 2.0)), ({ const Value t72165[] = {Value(((num(s2_38791) - S03_38776) / step5_38781))}; call(G.floor7_4408, undefined, t72165, uint32_t(1)); })}; call(G.min10_4406, undefined, t72164, uint32_t(2)); })}; call(G.max10_4407, undefined, t72163, uint32_t(2)); }); double u_38794 = ((num(s2_38791) - num(get(element(P15_38774, i_38793), NM(103), SITE(44285)))) / step5_38781); Value a2_38795 = ({ const Value t72166[] = {element(P15_38774, i_38793), Value((-num(o_38792))), get(element(P15_38774, i_38793), NM(542), SITE(44286))}; call(at19_38775, undefined, t72166, uint32_t(3)); }); Value b_38796 = ({ const Value t72167[] = {element(P15_38774, add(i_38793, Value(1.0))), Value((-num(o_38792))), get(element(P15_38774, add(i_38793, Value(1.0))), NM(542), SITE(44287))}; call(at19_38775, undefined, t72167, uint32_t(3)); });
return listed({({ Value t72169 = element(a2_38795, 0.0); add(t72169, Value((({ Value t72168 = element(b_38796, 0.0); (num(t72168) - num(element(a2_38795, 0.0))); }) * u_38794))); }), ({ Value t72171 = element(a2_38795, 1.0); add(t72171, Value((({ Value t72170 = element(b_38796, 1.0); (num(t72170) - num(element(a2_38795, 1.0))); }) * u_38794))); }), ({ Value t72173 = element(a2_38795, 2.0); add(t72173, Value((({ Value t72172 = element(b_38796, 2.0); (num(t72172) - num(element(a2_38795, 2.0))); }) * u_38794))); })});
}
// function 137403
Value w4584(const Call& c) { (void)c;     Value a2_39547 = c[0]; Value b_39548 = c[1]; 
return Value(({ double t73485 = ({ Value t73483 = get(a2_39547, NM(4), SITE(45196)); (num(t73483) * num(get(a2_39547, NM(140), SITE(45197)))); }); (t73485 - ({ Value t73484 = get(b_39548, NM(4), SITE(45198)); (num(t73484) * num(get(b_39548, NM(140), SITE(45199)))); })); }));
}
// function 137810
Value w4632(const Call& c) { (void)c;     Value y_39760 = c[0]; Value i_39761 = c[1]; Value l_39762 = c[2]; 
return Value((!truthy(i_39761) || ((num(y_39760) - num(element(l_39762, (num(i_39761) - 1.0)))) > 0.12)));
}
// function 137860
Value w4644(const Call& c) { (void)c;     Value v_39844 = c[0]; 
return element(v_39844, 1.0);
}
// function 137942
Value w4663(const Call& c) { (void)c;   Box* B14_39723 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39724 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_39947 = c[0]; 
return listed({element(q2_39947, 0.0), element(q2_39947, 1.0), add(B14_39723->v, D11_39724->v)});
}
// function 137944
Value w4664(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39711 = c.fn->held_()[0]; Box* B14_39723 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_39948 = c[0]; 
return Value(((((((!equal(q2_39948, s2_39711) && ({ Value t74232 = get(q2_39948, NM(126), SITE(45897)); less(t74232, get(s2_39711, NM(126), SITE(45898)), 1); })) && ({ Value t74234 = ({ const Value t74233[] = {get(q2_39948, NM(321), SITE(45899)), get(q2_39948, NM(322), SITE(45900)), get(s2_39711, NM(321), SITE(45901)), get(s2_39711, NM(322), SITE(45902))}; call(G.cross4_4506, undefined, t74233, uint32_t(4)); }); less(t74234, Value((less(get(s2_39711, NM(140), SITE(45904)), Value(30.0), 1) ? (0.25 * num(get(s2_39711, NM(4), SITE(45903)))) : 0.1)), 1); })) && ({ Value t74235 = get(q2_39948, NM(369), SITE(45905)); less(t74235, add(get(s2_39711, NM(368), SITE(45906)), Value(2.0)), 1); })) && ({ Value t74236 = get(q2_39948, NM(129), SITE(45907)); less(t74236, add(B14_39723->v, Value(0.2)), 0); })) && less(get(q2_39948, NM(140), SITE(45908)), Value(2.0), 1)) && !(less(get(s2_39711, NM(140), SITE(45909)), Value(20.0), 1) && ({ Value t74238 = get(q2_39948, NM(368), SITE(45910)); less(t74238, ({ Value t74237 = get(s2_39711, NM(368), SITE(45911)); add(t74237, Value((0.8 * num(get(s2_39711, NM(140), SITE(45912)))))); }), 1); }))));
}
// above2 137953
Value f4666(Value q2_39954, Value h4_39955, double up6_39956) { Globals& G = *now_; 
Value out10_39957 = Value(array());
{ double i_39958 = 0.0; double j_39959 = (num(lengthOf(q2_39954, SITE(45913))) - 1.0);
for (; ({ double t74242 = i_39958; less(Value(t74242), lengthOf(q2_39954, SITE(45914)), 0); }); (void)(j_39959 = ({ const double t74240 = i_39958; i_39958 = (t74240 + 1.0); t74240; }))) {
{
double e2_39960 = ((num(element(element(q2_39954, j_39959), 1.0)) - num(h4_39955)) * up6_39956); double g_39961 = ((num(element(element(q2_39954, i_39958), 1.0)) - num(h4_39955)) * up6_39956);
if (!((e2_39960 >= 0.0) == (g_39961 >= 0.0))) {
{
double t_39962 = (e2_39960 / (e2_39960 - g_39961));
(void)({ const Value t74243 = out10_39957; ({ const Value t74244[] = {listed({element(element(q2_39954, i_39958), 0.0), h4_39955, ({ const Value t74245[] = {element(element(q2_39954, j_39959), 2.0), element(element(q2_39954, i_39958), 2.0), Value(t_39962)}; call(G.mix3_265, undefined, t74245, uint32_t(3)); })})}; invoke(t74243, NM(2), SITE(45915), t74244, uint32_t(1)); }); });
}
}
if ((g_39961 >= 0.0)) {
(void)({ const Value t74246 = out10_39957; ({ const Value t74247[] = {element(q2_39954, i_39958)}; invoke(t74246, NM(2), SITE(45916), t74247, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_39957, SITE(45917)), Value(2.0), 1) ? out10_39957 : null);
}
// function 137992
Value w4675(const Call& c) { (void)c;   const Value sx_39980 = c.fn->held_()[0]; Box* B14_39723 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39724 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value nc_39939 = c.fn->held_()[3]; const Value y02_39937 = c.fn->held_()[4]; const Value dy_39938 = c.fn->held_()[5];  Value a2_39999 = c[0]; Value y_40000 = c[1]; Value b_40001 = c[2]; 
return listed({Value((((less(sx_39980, Value(0.0), 1) ? (num(b_40001) - num(B14_39723->v)) : (num(add(B14_39723->v, D11_39724->v)) - num(b_40001))) / num(D11_39724->v)) * num(nc_39939))), Value(((num(y_40000) - num(y02_39937)) / num(dy_39938)))});
}
// Y 138219
double f4716(double v_40238, Value card5_40161, double q2_40173, double k_40167) { 
return (num(get(card5_40161, NM(369), SITE(46269))) - ((v_40238 * q2_40173) / k_40167));
}
// function 138554
Value w4765(const Call& c) { (void)c;   const double n3_40514 = num(c.fn->held_()[0]); const double more8_40526 = num(c.fn->held_()[1]); const double cx_40515 = num(c.fn->held_()[2]); const Value at19_40511 = c.fn->held_()[3]; const Value f3_40510 = c.fn->held_()[4]; const double y_40527 = num(c.fn->held_()[5]); const double cb_40516 = num(c.fn->held_()[6]);  Value __40528 = c[0]; Value e_40529 = c[1]; 
double a2_40530 = (((num(e_40529) / n3_40514) * M_PI) * 2.0); double c2_40531 = std::cos(a2_40530); double s2_40532 = std::sin(a2_40530); double w_40533 = ((more8_40526 + (2.6 * std::sin(((a2_40530 * 3.0) + cx_40515)))) + (1.5 * std::sin(((a2_40530 * 7.0) + 1.0))));
return ({ const Value t75010[] = {Value((cx_40515 + ((Jsign(c2_40531) * Jpow(std::fabs(c2_40531), 0.6)) * ((({ Value t75011 = get(f3_40510, NM(322), SITE(46561)); (num(t75011) - num(get(f3_40510, NM(321), SITE(46562)))); }) / 2.0) + w_40533)))), Value(y_40527), Value((cb_40516 + ((Jsign(s2_40532) * Jpow(std::fabs(s2_40532), 0.6)) * ((({ Value t75012 = get(f3_40510, NM(1873), SITE(46563)); (num(t75012) - num(get(f3_40510, NM(1872), SITE(46564)))); }) / 2.0) + w_40533))))}; call(at19_40511, undefined, t75010, uint32_t(3)); });
}
// gates 140288
Value f4900(Value sc_41409, Value L5_41410, Value out10_41411) { Globals& G = *now_; 
Value w_41412 = get(sc_41409, NM(4), SITE(47798)); Value g_41413 = get(w_41412, NM(1933), SITE(47799)); Value a2_41414 = get(out10_41411, NM(103), SITE(47800)); Value b_41415 = add(a2_41414, get(out10_41411, NM(85), SITE(47801)));
if (((less(b_41415, Value(({ Value t76870 = get(g_41413, NM(103), SITE(47802)); (num(t76870) - G.SPAN5_4631); })), 0) || less(a2_41414, ({ Value t76871 = get(g_41413, NM(101), SITE(47803)); add(t76871, Value(G.SPAN5_4631)); }), 1)) || (less(a2_41414, ({ Value t76872 = get(g_41413, NM(103), SITE(47804)); add(t76872, Value(G.SPAN5_4631)); }), 1) && less(b_41415, Value(({ Value t76873 = get(g_41413, NM(101), SITE(47805)); (num(t76873) - G.SPAN5_4631); })), 0)))) {
return undefined;
}
Value cache2_41416 = construct(global(NM(679), SITE(47806)), nullptr, uint32_t(0)); bool moon3_41421 = equal(get(get(w_41412, NM(104), SITE(47807)), NM(80), SITE(47808)), TX(191));





if (f4904(get(g_41413, NM(103), SITE(47809)), a2_41414, b_41415)) {
{
Value q2_41501 = f4896(w_41412, g_41413, get(g_41413, NM(103), SITE(47810)));
(void)({ double t76874 = (num(get(g_41413, NM(103), SITE(47811))) - 0.15); Value t76875 = add(get(g_41413, NM(103), SITE(47812)), Value(0.15)); Value t76876 = add(get(q2_41501, NM(117), SITE(47813)), Value(0.1)); f4908(Value(t76874), t76875, t76876, Value((num(get(q2_41501, NM(61), SITE(47814))) - 0.1)), undefined, MISSING, sc_41409, L5_41410, out10_41411, cache2_41416); });
}
}
{ double n3_41502 = 0.0;
for (; ({ double t76878 = n3_41502; (t76878 < G.PLACES5_4647); }); (n3_41502 = (n3_41502 + 1.0))) {
{
double X_41503 = ({ double t76881 = ({ Value t76879 = get(g_41413, NM(103), SITE(47815)); (num(t76879) - G.FRONT3_4648); }); (t76881 - ({ Value t76880 = get(g_41413, NM(1498), SITE(47816)); (num(t76880) * double(i32(n3_41502) >> (u32(1.0) & 31))); })); }); double o_41504 = (truthy(double(i32(n3_41502) & i32(1.0))) ? (-G.LANE_288) : 0.0);
if (!f4904(Value(X_41503), a2_41414, b_41415)) {
continue;
}
(void)f4908(Value((X_41503 - 0.14)), Value(X_41503), Value((o_41504 - 1.15)), Value((o_41504 + 1.15)), undefined, MISSING, sc_41409, L5_41410, out10_41411, cache2_41416);
for (Walk t76882(listed({Value((-1.15)), Value(1.03)})); t76882.next();) { Value e_41505 = t76882.now();
(void)({ Value t76883 = add(Value(o_41504), e_41505); f4908(Value((X_41503 - 1.1)), Value((X_41503 - 0.14)), t76883, add(add(Value(o_41504), e_41505), Value(0.12)), undefined, MISSING, sc_41409, L5_41410, out10_41411, cache2_41416); });
}
}
} }
if (f4904(({ Value t76884 = get(g_41413, NM(103), SITE(47817)); add(t76884, Value(G.AHEAD2_4630)); }), a2_41414, b_41415)) {
{
Value X_41506 = ({ Value t76885 = get(g_41413, NM(103), SITE(47818)); add(t76885, Value(G.AHEAD2_4630)); }); Value q2_41507 = f4896(w_41412, g_41413, X_41506); Value m3_41508 = get(q2_41507, NM(58), SITE(47819));
(void)f4912(X_41506, q2_41507, L5_41410, sc_41409, cache2_41416, out10_41411);
(void)({ double t76886 = (num(X_41506) - 0.34); double t76887 = (num(X_41506) - 0.18); double t76888 = (num(m3_41508) - 1.62); Value t76889 = add(m3_41508, Value(1.62)); double t76890 = (G.LOW10_4639 - 0.16); double t76891 = (G.LOW10_4639 + 0.62); f4907(t76886, Value(t76887), t76888, t76889, t76890, t76891, G.DARK12_4633, Value(99.0), L5_41410, out10_41411, cache2_41416, sc_41409); });
for (Walk t76892(G.EYES2_4643); t76892.next();) { Value e_41509 = t76892.now();
{
(void)({ double t76893 = (num(X_41506) - 0.35); Value t76894 = add(m3_41508, e_41509); double t76895 = (G.LOW10_4639 + 0.23); double t76896 = (G.LAMP7_4641 + 0.035); f4910(t76893, t76894, t76895, t76896, listed({Value(70.0), Value(74.0), Value(78.0)}), L5_41410, out10_41411, cache2_41416, sc_41409); });
(void)({ double t76897 = (num(X_41506) - 0.36); Value t76898 = add(m3_41508, e_41509); double t76899 = (G.LOW10_4639 + 0.23); double t76900 = G.LAMP7_4641; f4910(t76897, t76898, t76899, t76900, G.OFF3_4638, L5_41410, out10_41411, cache2_41416, sc_41409); });
}
}
(void)f4913(X_41506, q2_41507, 5.0, listed({Value(0.06), Value(0.94)}), out10_41411, cache2_41416, sc_41409);
}
}
if (f4904(get(g_41413, NM(101), SITE(47820)), a2_41414, b_41415)) {
{
Value X_41510 = get(g_41413, NM(101), SITE(47821)); Value q2_41511 = f4896(w_41412, g_41413, X_41510); double n3_41512 = Jround((({ Value t76901 = get(q2_41511, NM(61), SITE(47822)); (num(t76901) - num(get(q2_41511, NM(117), SITE(47823)))); }) / 0.5)); double d_41513 = (({ Value t76902 = get(q2_41511, NM(61), SITE(47824)); (num(t76902) - num(get(q2_41511, NM(117), SITE(47825)))); }) / n3_41512);
{ double i_41516 = 0.0;
for (; (i_41516 < n3_41512); (i_41516 = (i_41516 + 1.0))) {
for (Walk t76904(listed({Value(0.0), Value(1.0)})); t76904.next();) { Value j_41517 = t76904.now();
(void)({ Value t76907 = add(X_41510, Value((num(j_41517) * 0.5))); Value t76908 = add(add(X_41510, Value((num(j_41517) * 0.5))), Value(0.5)); Value t76909 = ({ Value t76905 = get(q2_41511, NM(117), SITE(47826)); add(t76905, Value((i_41516 * d_41513))); }); Value t76910 = ({ Value t76906 = get(q2_41511, NM(117), SITE(47827)); add(t76906, Value(((i_41516 + 1.0) * d_41513))); }); f4908(t76907, t76908, t76909, t76910, (truthy(double(i32(num(add(Value(i_41516), j_41517))) & i32(1.0))) ? G.PAINT4_4636 : G.BLACK22_4635), MISSING, sc_41409, L5_41410, out10_41411, cache2_41416); });
}
} }
(void)f4912(X_41510, q2_41511, L5_41410, sc_41409, cache2_41416, out10_41411);
double N8_41514 = Jround((({ Value t76911 = get(q2_41511, NM(329), SITE(47828)); (num(t76911) - num(get(q2_41511, NM(207), SITE(47829)))); }) / 0.34)); double D11_41515 = (({ Value t76912 = get(q2_41511, NM(329), SITE(47830)); (num(t76912) - num(get(q2_41511, NM(207), SITE(47831)))); }) / N8_41514);
{ double i_41518 = 0.0;
for (; (i_41518 < N8_41514); (i_41518 = (i_41518 + 1.0))) {
{ double j_41519 = 0.0;
for (; (j_41519 < 3.0); (j_41519 = (j_41519 + 1.0))) {
(void)({ double t76920 = (num(X_41510) - 0.2); double t76921 = (num(X_41510) - 0.2); Value t76922 = ({ Value t76915 = get(q2_41511, NM(207), SITE(47832)); add(t76915, Value((i_41518 * D11_41515))); }); Value t76923 = ({ Value t76916 = get(q2_41511, NM(207), SITE(47833)); add(t76916, Value(((i_41518 + 1.0) * D11_41515))); }); double t76924 = ({ double t76917 = (G.LOW10_4639 - 0.08); (t76917 + (j_41519 * 0.34)); }); double t76925 = ({ double t76918 = (G.LOW10_4639 + 0.26); (t76918 + (j_41519 * 0.34)); }); f4905(Value(t76920), Value(t76921), t76922, t76923, Value(t76924), Value(t76925), (truthy(double(i32(({ double t76919 = i_41518; (t76919 + j_41519); })) & i32(1.0))) ? G.WHITE31_4634 : G.BLACK22_4635), MISSING, L5_41410, out10_41411, cache2_41416, sc_41409); });
} }
} }
(void)({ double t76926 = (num(X_41510) - 0.2); Value t76927 = add(X_41510, Value(0.17)); Value t76928 = get(q2_41511, NM(207), SITE(47834)); Value t76929 = get(q2_41511, NM(329), SITE(47835)); double t76930 = (G.LOW10_4639 - 0.08); f4906(Value(t76926), t76927, t76928, t76929, t76930, G.DARK12_4633, MISSING, L5_41410, out10_41411, cache2_41416, sc_41409); });
(void)f4913(X_41510, q2_41511, 6.0, listed({Value(0.15), Value(0.5), Value(0.85)}), out10_41411, cache2_41416, sc_41409);
}
}
if (truthy(get(g_41413, NM(656), SITE(47836)))) {
{
for (Walk t76931(listed({add(get(g_41413, NM(103), SITE(47837)), Value(45.0)), add(get(g_41413, NM(103), SITE(47838)), Value(420.0))})); t76931.next();) { Value X_41520 = t76931.now();
if (f4904(X_41520, a2_41414, b_41415)) {
{
Value q2_41521 = f4896(w_41412, g_41413, X_41520);
for (Walk t76932(listed({Value((num(get(q2_41521, NM(207), SITE(47839))) - 0.3)), add(get(q2_41521, NM(329), SITE(47840)), Value(0.3))})); t76932.next();) { Value o_41522 = t76932.now();
{

(void)({ double t76933 = (num(X_41520) - 0.035); Value t76934 = add(X_41520, Value(0.035)); double t76935 = (num(o_41522) - 0.035); Value t76936 = add(o_41522, Value(0.035)); double t76937 = f4909(X_41520, o_41522, sc_41409, cache2_41416, out10_41411); Value t76938 = G.STEEL9_4632; f4907(t76933, t76934, t76935, t76936, t76937, 2.1, t76938, get(q2_41521, NM(58), SITE(47841)), L5_41410, out10_41411, cache2_41416, sc_41409); });
(void)({ double t76939 = (num(X_41520) - 0.04); double t76940 = (num(X_41520) - 0.04); double t76941 = (num(o_41522) - 0.36); Value t76942 = add(o_41522, Value(0.36)); f4905(Value(t76939), Value(t76940), Value(t76941), t76942, Value(1.95), Value(2.67), G.BLUE3_4637, MISSING, L5_41410, out10_41411, cache2_41416, sc_41409); });
(void)({ const Value t76943 = L5_41410; ({ const Value t76944[] = {f4914((-0.06), (-0.04), X_41520, o_41522, out10_41411, cache2_41416, sc_41409), f4914(0.06, (-0.04), X_41520, o_41522, out10_41411, cache2_41416, sc_41409), f4914(0.06, 0.28, X_41520, o_41522, out10_41411, cache2_41416, sc_41409), f4914((-0.06), 0.28, X_41520, o_41522, out10_41411, cache2_41416, sc_41409), G.WHITE31_4634, Value(3.0)}; invoke(t76943, NM(1069), SITE(47842), t76944, uint32_t(6)); }); });
(void)({ const Value t76945 = L5_41410; ({ const Value t76946[] = {f4914((-0.2), 0.24, X_41520, o_41522, out10_41411, cache2_41416, sc_41409), f4914(0.2, 0.24, X_41520, o_41522, out10_41411, cache2_41416, sc_41409), f4914(0.0, 0.48, X_41520, o_41522, out10_41411, cache2_41416, sc_41409), f4914(0.0, 0.48, X_41520, o_41522, out10_41411, cache2_41416, sc_41409), G.WHITE31_4634, Value(3.0)}; invoke(t76945, NM(1069), SITE(47843), t76946, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value C7_41430 = f4897(w_41412, g_41413, get(sc_41409, NM(271), SITE(47844))); Value seats3_41431 = Value(array());
for (Walk t76947(get(C7_41430, NM(342), SITE(47845))); t76947.next();) { const Value t76948 = listOf(t76947.now()); Value X0_41529 = element(t76948, 0.0); Value X1_41530 = element(t76948, 1.0); Value o_41531 = element(t76948, 2.0);
{
if (!f4904(X0_41529, a2_41414, b_41415)) {
continue;
}
double y_41532 = f4915(X0_41529, o_41531, sc_41409, cache2_41416, out10_41411); double e_41533 = f4915(Value(Jmin(num(X1_41530), (num(b_41415) - 0.01))), o_41531, sc_41409, cache2_41416, out10_41411);
if ((!f4916(y_41532) || !f4916(e_41533))) {
continue;
}

(void)f4917(1.02, 0.05, G.STEEL9_4632, L5_41410, X0_41529, o_41531, y_41532, X1_41530, e_41533, out10_41411, cache2_41416, sc_41409);
(void)f4917(0.16, 0.04, f4903(G.STEEL9_4632, 0.8), L5_41410, X0_41529, o_41531, y_41532, X1_41530, e_41533, out10_41411, cache2_41416, sc_41409);
{ double i_41538 = 1.0;
for (; (i_41538 < 8.0); (i_41538 = (i_41538 + 1.0))) {
{
Value X_41539 = add(X0_41529, Value((({ double t76950 = i_41538; (t76950 * (num(X1_41530) - num(X0_41529))); }) / 8.0))); double v_41540 = (y_41532 + (((e_41533 - y_41532) * i_41538) / 8.0));
(void)({ Value t76951 = add(X_41539, Value(0.03)); f4905(X_41539, t76951, o_41531, o_41531, Value((v_41540 + 0.2)), Value((v_41540 + 1.02)), f4903(G.STEEL9_4632, 0.78), MISSING, L5_41410, out10_41411, cache2_41416, sc_41409); });
}
} }
for (Walk t76952(listed({X0_41529, Value((num(X1_41530) - 0.05))})); t76952.next();) { Value X_41541 = t76952.now();
{
double v_41542 = (equal(X_41541, X0_41529) ? y_41532 : e_41533);
(void)({ Value t76953 = add(X_41541, Value(0.05)); f4905(X_41541, t76953, o_41531, o_41531, Value((v_41542 - 0.1)), Value((v_41542 + 1.07)), G.STEEL9_4632, MISSING, L5_41410, out10_41411, cache2_41416, sc_41409); });
}
}
}
}
for (Walk t76954(get(C7_41430, NM(1932), SITE(47846))); t76954.next();) { const Value t76955 = listOf(t76954.now()); Value X_41543 = element(t76955, 0.0); Value o_41544 = element(t76955, 1.0);
if (f4904(X_41543, a2_41414, b_41415)) {
{
double y_41545 = f4915(X_41543, o_41544, sc_41409, cache2_41416, out10_41411);
if (!f4916(y_41545)) {
continue;
}
double e_41546 = Jsign(num(o_41544)); double i_41547 = (num(o_41544) - (e_41546 * 0.5));
(void)({ double t76956 = (num(X_41543) - 0.06); Value t76957 = add(X_41543, Value(0.06)); double t76958 = (num(o_41544) - 0.06); Value t76959 = add(o_41544, Value(0.06)); double t76960 = G.MAST2_4642; f4907(t76956, t76957, t76958, t76959, (y_41545 - 0.2), t76960, G.STEEL9_4632, Value(0.0), L5_41410, out10_41411, cache2_41416, sc_41409); });
(void)({ double t76961 = (num(X_41543) - 0.5); Value t76962 = add(X_41543, Value(0.5)); double t76963 = (G.MAST2_4642 - 0.3); double t76964 = (G.MAST2_4642 + 0.1); f4907(t76961, t76962, (i_41547 - 0.12), Value((i_41547 + 0.12)), t76963, t76964, listed({Value(188.0), Value(192.0), Value(192.0)}), Value(0.0), L5_41410, out10_41411, cache2_41416, sc_41409); });
(void)({ const Value t76967 = ({ const Value t76966 = out10_41411; Value t76965 = get(t76966, NM(197), SITE(47847)); if (!truthy(t76965)) { t76965 = Value(array()); set(t76966, NM(197), t76965, SITE(47848)); } t76965; }); ({ const Value t76968[] = {made(SHAPE(675), {f4902(X_41543, Value(i_41547), Value((G.MAST2_4642 - 0.1)), out10_41411, cache2_41416, sc_41409), Value(3.2), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.75), Value((7.0 + double((e_41546 > 0.0)))), f4902(X_41543, Value((num(o_41544) - (e_41546 * 4.6))), Value(0.05), out10_41411, cache2_41416, sc_41409)})}; invoke(t76967, NM(2), SITE(47849), t76968, uint32_t(1)); }); });
}
}
}
for (Walk t76969(get(C7_41430, NM(505), SITE(47850))); t76969.next();) { const Value t76970 = listOf(t76969.now()); Value X_41548 = element(t76970, 0.0); Value o_41549 = element(t76970, 1.0); Value who3_41550 = element(t76970, 2.0); Value die2_41551 = element(t76970, 3.0); Value h4_41552 = element(t76970, 4.0);
if (f4904(X_41548, a2_41414, b_41415)) {
{
double y_41553 = f4915(X_41548, o_41549, sc_41409, cache2_41416, out10_41411);
if (f4916(y_41553)) {
(void)({ const Value t76971 = seats3_41431; ({ const Value t76972[] = {listed({f4902(X_41548, o_41549, Value(y_41553), out10_41411, cache2_41416, sc_41409), who3_41550, die2_41551, h4_41552})}; invoke(t76971, NM(2), SITE(47851), t76972, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t76973 = lengthOf(seats3_41431, SITE(47852)); !truthy(t76973) ? t76973 : Value(!moon3_41421); }))) {
{
Value B14_41554 = ({ const Value t76974[] = {Value(((num(lengthOf(seats3_41431, SITE(47853))) * 6.0) * 24.0))}; construct(global(NM(1906), SITE(47854)), t76974, uint32_t(1)); }); Value f3_41555 = ({ const Value t76975[] = {B14_41554}; construct(global(NM(205), SITE(47855)), t76975, uint32_t(1)); }); Value u_41556 = ({ const Value t76976[] = {B14_41554}; construct(global(NM(77), SITE(47856)), t76976, uint32_t(1)); });
double n3_41557 = 0.0;
for (Walk t76977(seats3_41431); t76977.next();) { const Value t76978 = listOf(t76977.now()); Value q2_41558 = element(t76978, 0.0); Value kind3_41559 = element(t76978, 1.0); Value die2_41560 = element(t76978, 2.0); Value h4_41561 = element(t76978, 3.0);
for (Walk t76979(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76979.next();) { const Value t76980 = listOf(t76979.now()); Value x_41562 = element(t76980, 0.0); Value y_41563 = element(t76980, 1.0);
{
double i_41564 = (n3_41557 * 6.0); double j_41565 = ((n3_41557 * 24.0) + 20.0);
(void)({ const Value t76981 = element(q2_41558, 0.0); put(f3_41555, Value(i_41564), t76981); t76981; });
(void)({ const Value t76982 = element(q2_41558, 1.0); put(f3_41555, Value((i_41564 + 1.0)), t76982); t76982; });
(void)({ const Value t76983 = element(q2_41558, 2.0); put(f3_41555, Value((i_41564 + 2.0)), t76983); t76983; });
(void)({ const Value t76984 = x_41562; put(f3_41555, Value((i_41564 + 3.0)), t76984); t76984; });
(void)({ const Value t76985 = y_41563; put(f3_41555, Value((i_41564 + 4.0)), t76985); t76985; });
(void)({ const Value t76986 = kind3_41559; put(u_41556, Value(j_41565), t76986); t76986; });
(void)({ const double t76987 = (num(die2_41560) * 255.0); put(u_41556, Value((j_41565 + 1.0)), Value(t76987)); t76987; });
(void)({ const double t76988 = (num(h4_41561) * 255.0); put(u_41556, Value((j_41565 + 2.0)), Value(t76988)); t76988; });
(void)({ const double t76989 = 255.0; put(u_41556, Value((j_41565 + 3.0)), Value(t76989)); t76989; });
(n3_41557 = (n3_41557 + 1.0));
}
}
}
(void)({ const Value t76993 = ({ const Value t76990 = get(sc_41409, NM(522), SITE(47857)); ({ const Value t76991[] = {TX(27), ({ const Value t76992[] = {B14_41554}; construct(global(NM(77), SITE(47858)), t76992, uint32_t(1)); })}; invoke(t76990, NM(1890), SITE(47859), t76991, uint32_t(2)); }); }); set(out10_41411, NM(54), t76993, SITE(47860)); t76993; });
}
}
return undefined;
}
// dim15 140298
Value f4903(Value c2_41440, double f3_41441) { 
return listed({Value((num(element(c2_41440, 0.0)) * f3_41441)), Value((num(element(c2_41440, 1.0)) * f3_41441)), Value((num(element(c2_41440, 2.0)) * f3_41441))});
}
// function 140649
Value w4952(const Call& c) { (void)c;   const Value near14_41762 = c.fn->held_()[0]; const Value hh_41761 = c.fn->held_()[1]; const double H7_41745 = num(c.fn->held_()[2]); const Value a0_41757 = c.fn->held_()[3]; const Value b0_41758 = c.fn->held_()[4];  Value p_41782 = c[0]; 
return Value((f4946(p_41782, hh_41761, H7_41745, a0_41757, b0_41758) - 0.3));
}
// outline4 144237
Value f5070(Value side8_42428, double high4_42429, Value c2_42430, double S44_42431, double kS_42432, double y02_42433, Value pipe6_42434) { Globals& G = *now_; 
double k_42435 = Jmin(2.0, (1400.0 / num(get(side8_42428, NM(85), SITE(48581))))); double W9_42436 = (std::ceil((num(get(side8_42428, NM(85), SITE(48582))) * k_42435)) + 8.0); double H7_42437 = (truthy(get(side8_42428, NM(484), SITE(48583))) ? (std::ceil(((high4_42429 + 60.0) * k_42435)) + 4.0) : (std::floor(((y02_42433 / kS_42432) * k_42435)) + 2.0)); Value d_42438 = ({ const Value t78155[] = {Value((W9_42436 * H7_42437))}; construct(global(NM(77), SITE(48584)), t78155, uint32_t(1)); });
Value a4_42439 = undefined;
if (truthy(get(side8_42428, NM(484), SITE(48585)))) {
{
Value q2_42442 = ({ const Value t78156[] = {Value(W9_42436), Value(H7_42437)}; call(G.sheet5_4750, undefined, t78156, uint32_t(2)); });
(void)({ const Value t78157 = q2_42442; ({ const Value t78158[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H7_42437 - 2.0))}; invoke(t78157, NM(118), SITE(48586), t78158, uint32_t(6)); }); });
(void)({ const Value t78159 = side8_42428; ({ const Value t78160[] = {q2_42442, Value(k_42435)}; invoke(t78159, NM(451), SITE(48587), t78160, uint32_t(2)); }); });
(void)(a4_42439 = get(({ const Value t78161 = q2_42442; ({ const Value t78162[] = {Value(0.0), Value(0.0), Value(W9_42436), Value(H7_42437)}; invoke(t78161, NM(242), SITE(48588), t78162, uint32_t(4)); }); }), NM(235), SITE(48589)));
{ double i_42443 = 0.0;
for (; ({ double t78164 = i_42443; less(Value(t78164), lengthOf(d_42438, SITE(48590)), 0); }); (i_42443 = (i_42443 + 1.0))) {
(void)({ double t78167 = i_42443; ({ const Value t78166 = ({ Value t78165 = a4_42439; element(t78165, ((i_42443 * 4.0) + 3.0)); }); put(d_42438, Value(t78167), t78166); t78166; }); });
} }
}
} else {
{
(void)(a4_42439 = get(({ const Value t78168 = c2_42430; ({ const Value t78169[] = {Value(0.0), Value(0.0), Value(S44_42431), Value((std::ceil(y02_42433) + 1.0))}; invoke(t78168, NM(242), SITE(48591), t78169, uint32_t(4)); }); }), NM(235), SITE(48592)));
Value xs_42444 = ({ const Value t78170 = global(NM(122), SITE(48593)); ({ const Value t78171[] = {made(SHAPE(6), {Value(W9_42436)}), Value(function(w5071, "", 2, {Value(k_42435), Value(kS_42432), Value(S44_42431)}, 2))}; invoke(t78170, NM(123), SITE(48594), t78171, uint32_t(2)); }); });
{ double y_42447 = 0.0;
for (; (y_42447 < H7_42437); (y_42447 = (y_42447 + 1.0))) {
{
double Y_42448 = (num(({ const Value t78173[] = {Value(std::floor((y02_42433 - ((((H7_42437 - 2.5) - y_42447) / k_42435) * kS_42432)))), Value(0.0), Value(std::ceil(y02_42433))}; call(G.clamp4_264, undefined, t78173, uint32_t(3)); })) * S44_42431);
{ double x_42449 = 0.0;
for (; (x_42449 < W9_42436); (x_42449 = (x_42449 + 1.0))) {
(void)({ double t78178 = ({ double t78176 = (y_42447 * W9_42436); (t78176 + x_42449); }); ({ const Value t78177 = ({ Value t78175 = a4_42439; element(t78175, ((num(add(Value(Y_42448), element(xs_42444, x_42449))) * 4.0) + 3.0)); }); put(d_42438, Value(t78178), t78177); t78177; }); });
} }
}
} }
}
}
Value top3_42440 = Value(array()); Value low9_42441 = Value(array());
{ double x_42450 = 0.0;
for (; (x_42450 < W9_42436); (x_42450 = (x_42450 + 1.0))) {
{
Value runs5_42451 = Value(array());
double a2_42452 = (-1.0);
{ double y_42454 = 0.0;
for (; (y_42454 <= H7_42437); (y_42454 = (y_42454 + 1.0))) {
{
bool on14_42455 = ((y_42454 < H7_42437) && less(element(d_42438, ({ double t78181 = (y_42454 * W9_42436); (t78181 + x_42450); })), Value(150.0), 1));
if ((on14_42455 && (a2_42452 < 0.0))) {
(void)(a2_42452 = y_42454);
}
if ((!on14_42455 && (a2_42452 >= 0.0))) {
{
if ((({ double t78182 = y_42454; (t78182 - a2_42452); }) > 2.0)) {
(void)({ const Value t78183 = runs5_42451; ({ const Value t78184[] = {listed({Value(a2_42452), Value(y_42454)})}; invoke(t78183, NM(2), SITE(48595), t78184, uint32_t(1)); }); });
}
(void)(a2_42452 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_42451, SITE(48596)), Value(1.0), 1) && (f5072(({ const Value t78185 = runs5_42451; ({ const Value t78186[] = {Value((-1.0))}; invoke(t78185, NM(81), SITE(48597), t78186, uint32_t(1)); }); }), k_42435) < 9.0)) && (f5072(element(runs5_42451, 0.0), k_42435) > 3.0)) && less(Value((((H7_42437 - 2.0) - num(element(({ const Value t78187 = runs5_42451; ({ const Value t78188[] = {Value((-1.0))}; invoke(t78187, NM(81), SITE(48598), t78188, uint32_t(1)); }); }), 0.0))) / k_42435)), pipe6_42434, 0)) && (({ Value t78193 = element(({ const Value t78189 = runs5_42451; ({ const Value t78190[] = {Value((-1.0))}; invoke(t78189, NM(81), SITE(48599), t78190, uint32_t(1)); }); }), 0.0); (num(t78193) - num(element(({ const Value t78191 = runs5_42451; ({ const Value t78192[] = {Value((-2.0))}; invoke(t78191, NM(81), SITE(48600), t78192, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_42435)))) {
(void)({ const Value t78194 = runs5_42451; invoke(t78194, NM(79), SITE(48601), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_42451, SITE(48602)), Value(1.0), 1) && (f5072(element(runs5_42451, 1.0), k_42435) > 9.0)) && (({ Value t78195 = element(element(runs5_42451, 0.0), 1.0); (num(t78195) - num(element(element(runs5_42451, 0.0), 0.0))); }) < (15.0 * k_42435))) && (({ Value t78196 = element(element(runs5_42451, 1.0), 0.0); (num(t78196) - num(element(element(runs5_42451, 0.0), 1.0))); }) > (2.5 * k_42435)))) {
(void)({ const Value t78197 = runs5_42451; invoke(t78197, NM(224), SITE(48603), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_42451, SITE(48604)))) {
{
(void)({ const Value t78198 = top3_42440; ({ const Value t78199[] = {Value(0.0)}; invoke(t78198, NM(2), SITE(48605), t78199, uint32_t(1)); }); });
(void)({ const Value t78200 = low9_42441; ({ const Value t78201[] = {Value(0.0)}; invoke(t78200, NM(2), SITE(48606), t78201, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t78202 = top3_42440; ({ const Value t78203[] = {Value((((H7_42437 - 2.0) - num(element(element(runs5_42451, 0.0), 0.0))) / k_42435))}; invoke(t78202, NM(2), SITE(48607), t78203, uint32_t(1)); }); });
(void)({ const Value t78204 = low9_42441; ({ const Value t78205[] = {Value((((H7_42437 - 2.0) - num(element(({ const Value t78206 = runs5_42451; ({ const Value t78207[] = {Value((-1.0))}; invoke(t78206, NM(81), SITE(48608), t78207, uint32_t(1)); }); }), 1.0))) / k_42435))}; invoke(t78204, NM(2), SITE(48609), t78205, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(759), {Value(function(w5073, "at", 1, {Value(k_42435), Value(W9_42436), top3_42440, low9_42441}, 2)), Value(function(w5074, "fine", 1, {Value(k_42435), Value(W9_42436), Value(H7_42437), top3_42440, d_42438}, 2)), Value(function(w5077, "inside", 3, {Value(H7_42437), Value(k_42435), Value(W9_42436), d_42438}, 2))});
}
// function 144654
Value w5131(const Call& c) { Globals& G = *now_; (void)c;   const Value ring7_42764 = c.fn->held_()[0]; const Value i_42832 = c.fn->held_()[1]; const Value n3_42766 = c.fn->held_()[2]; const Value l_42831 = c.fn->held_()[3]; const Value m3_42767 = c.fn->held_()[4]; const double M7_42760 = num(c.fn->held_()[5]);  Value p_42833 = c[0]; Value j_42834 = c[1]; 
Value a2_42835 = element(element(ring7_42764, Jmax(0.0, (num(i_42832) - 1.0))), j_42834); Value b_42836 = element(element(ring7_42764, ({ double t79379 = (num(n3_42766) - 1.0); Jmin(t79379, num(add(i_42832, Value(1.0)))); })), j_42834); Value q2_42837 = element(l_42831, Jmax(0.0, (num(j_42834) - 1.0))); Value r4_42838 = element(l_42831, ({ double t79380 = (num(m3_42767) - 1.0); Jmin(t79380, num(add(j_42834, Value(1.0)))); })); Value e_42839 = listed({Value(({ Value t79381 = element(b_42836, 0.0); (num(t79381) - num(element(a2_42835, 0.0))); })), Value(({ Value t79382 = element(b_42836, 1.0); (num(t79382) - num(element(a2_42835, 1.0))); })), Value(({ Value t79383 = element(b_42836, 2.0); (num(t79383) - num(element(a2_42835, 2.0))); }))}); Value f3_42840 = listed({Value(({ Value t79384 = element(r4_42838, 0.0); (num(t79384) - num(element(q2_42837, 0.0))); })), Value(({ Value t79385 = element(r4_42838, 1.0); (num(t79385) - num(element(q2_42837, 1.0))); })), Value(({ Value t79386 = element(r4_42838, 2.0); (num(t79386) - num(element(q2_42837, 2.0))); }))});
Value v_42841 = listed({Value(({ double t79389 = ({ Value t79387 = element(e_42839, 1.0); (num(t79387) * num(element(f3_42840, 2.0))); }); (t79389 - ({ Value t79388 = element(e_42839, 2.0); (num(t79388) * num(element(f3_42840, 1.0))); })); })), Value(({ double t79392 = ({ Value t79390 = element(e_42839, 2.0); (num(t79390) * num(element(f3_42840, 0.0))); }); (t79392 - ({ Value t79391 = element(e_42839, 0.0); (num(t79391) * num(element(f3_42840, 2.0))); })); })), Value(({ double t79395 = ({ Value t79393 = element(e_42839, 0.0); (num(t79393) * num(element(f3_42840, 1.0))); }); (t79395 - ({ Value t79394 = element(e_42839, 1.0); (num(t79394) * num(element(f3_42840, 0.0))); })); }))});
double g_42842 = num(({ const Value t79398 = ({ const Value t79396 = global(NM(14), SITE(49285)); ({ Arr* t79397 = array(1); spread(t79397, v_42841); const Value t79397r = invoke(t79396, NM(1882), SITE(49286), t79397->a, uint32_t(t79397->n)); keep(t79397); t79397r; }); }); truthy(t79398) ? t79398 : Value(1.0); }));
(void)(v_42841 = ({ const Value t79399 = v_42841; ({ const Value t79400[] = {Value(function(w5132, "", 1, {Value(g_42842)}, 2))}; invoke(t79399, NM(16), SITE(49287), t79400, uint32_t(1)); }); }));
if ((({ double t79402 = ({ Value t79401 = element(v_42841, 0.0); (num(t79401) * num(element(p_42833, 0.0))); }); (t79402 + (less(j_42834, Value(M7_42760), 1) ? (num(element(v_42841, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_42841 = ({ const Value t79403 = v_42841; ({ const Value t79404[] = {Value(function(w5133, "", 1, {}, 2))}; invoke(t79403, NM(16), SITE(49288), t79404, uint32_t(1)); }); }));
}
if (equal(i_42832, Value(0.0))) {
(void)(v_42841 = ({ const Value t79405[] = {listed({element(v_42841, 0.0), element(v_42841, 1.0), Value((-0.9))})}; call(G.norm2_4754, undefined, t79405, uint32_t(1)); }));
}
if (equal(i_42832, Value((num(n3_42766) - 1.0)))) {
(void)(v_42841 = ({ const Value t79406[] = {listed({element(v_42841, 0.0), element(v_42841, 1.0), Value(0.9)})}; call(G.norm2_4754, undefined, t79406, uint32_t(1)); }));
}
if (equal(j_42834, Value((num(m3_42767) - 1.0)))) {
(void)(v_42841 = ({ const Value t79407[] = {listed({Value(0.0), element(v_42841, 1.0), element(v_42841, 2.0)})}; call(G.norm2_4754, undefined, t79407, uint32_t(1)); }));
}
return v_42841;
}
// f3 144679
Value w5143(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 145028
Value w5214(const Call& c) { (void)c;   const Value a2_43292 = c.fn->held_()[0];  Value v_43298 = c[0]; Value i_43299 = c[1]; 
return Value((num(v_43298) - num(element(a2_43292, i_43299))));
}
// function 145188
Value w5265(const Call& c) { (void)c;     Value v_43553 = c[0]; 
return Value((num(v_43553) / 255.0));
}
// function 145188
Value w5267(const Call& c) { (void)c;   const Value len3_42508 = c.fn->held_()[0];  Value a2_43555 = c[0]; 
return Value((({ double t79906 = (num(len3_42508) / 2.0); (t79906 - num(get(a2_43555, NM(7), SITE(49510)))); }) / 100.0));
}
// fork2 150962
Value f5345(Value x_44150, Value box11_44151, Value q2_44152) { Globals& G = *now_; 
Value B14_44153 = ({ Value t81112 = G.BIKES3_4998; element(t81112, get(q2_44152, NM(1141), SITE(50415))); });
if (!truthy(B14_44153)) {
return undefined;
}
const Value t81113 = q2_44152; needObject(t81113); Value f3_44154 = get(t81113, NM(116), SITE(50416)); Value hy2_44155 = get(t81113, NM(852), SITE(50417)); Value cx_44156 = ({ Value t81114 = get(box11_44151, NM(7), SITE(50418)); add(t81114, Value((num(get(box11_44151, NM(4), SITE(50419))) / 2.0))); }); double turn8_44157 = (num(({ const Value t81115[] = {({ const Value t81116 = get(q2_44152, NM(639), SITE(50420)); truthy(t81116) ? t81116 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp17_4997, undefined, t81115, uint32_t(3)); })) * 0.12); Value P15_44158 = Value(function(w5346, "P15", 3, {B14_44153, Value(turn8_44157), cx_44156, f3_44154, box11_44151, hy2_44155}, 2));


(void)({ const Value t81117 = x_44150; invoke(t81117, NM(35), SITE(50421), nullptr, uint32_t(0)); });
(void)({ const Value t81119 = ({ const Value t81118 = get(q2_44152, NM(375), SITE(50422)); !t81118.none() ? t81118 : Value(1.0); }); set(x_44150, NM(30), t81119, SITE(50423)); t81119; });
(void)({ const Value t81120 = x_44150; invoke(t81120, NM(119), SITE(50424), nullptr, uint32_t(0)); });
(void)({ const Value t81121 = x_44150; ({ const Value t81122[] = {get(box11_44151, NM(7), SITE(50425)), get(box11_44151, NM(8), SITE(50426)), get(box11_44151, NM(4), SITE(50427)), get(box11_44151, NM(140), SITE(50428))}; invoke(t81121, NM(120), SITE(50429), t81122, uint32_t(4)); }); });
(void)({ const Value t81123 = x_44150; invoke(t81123, NM(121), SITE(50430), nullptr, uint32_t(0)); });
(void)({ const Value t81124 = TX(225); set(x_44150, NM(303), t81124, SITE(50431)); t81124; });
double crown3_44163 = 90.0; double best2_44164 = 1000000000.0;
{ double a2_44193 = 40.0;
for (; (a2_44193 < 110.0); (void)(a2_44193 = (a2_44193 + 2.0))) {
{
const Value t81127 = listOf(({ Value t81126 = get(B14_44153, NM(61), SITE(50432)); f5351(t81126, a2_44193, B14_44153); })); Value h4_44194 = element(t81127, 0.0); Value z_44195 = element(t81127, 1.0); double y_44196 = ((num(get(B14_44153, NM(145), SITE(50433))) - num(h4_44194)) / num(z_44195));
if ((y_44196 < best2_44164)) {
{
(void)(best2_44164 = y_44196);
(void)(crown3_44163 = a2_44193);
}
}
}
} }
(void)({ Value t81128 = get(B14_44153, NM(61), SITE(50434)); Value t81129 = get(B14_44153, NM(4), SITE(50435)); double t81130 = crown3_44163; f5352(t81128, t81129, t81130, 178.0, f5347(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_44152), MISSING, MISSING, x_44150, P15_44158, B14_44153); });
(void)({ Value t81131 = get(B14_44153, NM(61), SITE(50436)); Value t81132 = get(B14_44153, NM(4), SITE(50437)); double t81133 = crown3_44163; Value t81134 = f5347(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44152); f5352(t81131, t81132, t81133, 178.0, t81134, 1.0, (num(get(B14_44153, NM(4), SITE(50438))) * 0.62), x_44150, P15_44158, B14_44153); });
(void)({ Value t81135 = get(B14_44153, NM(61), SITE(50439)); Value t81136 = get(B14_44153, NM(4), SITE(50440)); double t81137 = crown3_44163; Value t81138 = f5347(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44152); f5352(t81135, t81136, t81137, 178.0, t81138, (-1.0), (num(get(B14_44153, NM(4), SITE(50441))) * 0.62), x_44150, P15_44158, B14_44153); });
{
double gap3_44197 = (truthy(get(B14_44153, NM(1989), SITE(50442))) ? 0.062 : 0.04); Value sharp_44198 = ({ const Value t81139[] = {Value((1.25 - (std::fabs(num(get(q2_44152, NM(296), SITE(50443)))) / 7.0)))}; call(G.clamp17_4997, undefined, t81139, uint32_t(1)); }); double step5_44199 = (((gap3_44197 / num(get(B14_44153, NM(61), SITE(50444)))) * 180.0) / M_PI); double o_44200 = Jmod(((({ double t81140 = Jmod(num(get(q2_44152, NM(103), SITE(50445))), (gap3_44197 * 10000.0)); (t81140 / num(get(B14_44153, NM(61), SITE(50446)))); }) * 180.0) / M_PI), step5_44199);
if (less(sharp_44198, Value(0.02), 1)) {
{
(void)({ const Value t81142 = ({ Value t81141 = (truthy(get(B14_44153, NM(1989), SITE(50447))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f5347(t81141, (0.85 * num(sharp_44198)), q2_44152); }); set(x_44150, NM(289), t81142, SITE(50448)); t81142; });
{ double a2_44201 = ((crown3_44163 + step5_44199) - Jmod((Jmod(o_44200, step5_44199) + step5_44199), step5_44199));
for (; (a2_44201 < 176.0); (void)(a2_44201 = (a2_44201 + step5_44199))) {
{
double w_44202 = (num(get(B14_44153, NM(4), SITE(50449))) * 0.9); double c2_44203 = (num(get(B14_44153, NM(4), SITE(50450))) * 0.16); const Value t81145 = listOf(({ Value t81144 = get(B14_44153, NM(61), SITE(50451)); f5351(t81144, a2_44201, B14_44153); })); Value h4_44204 = element(t81145, 0.0); Value z_44205 = element(t81145, 1.0); const Value t81147 = listOf(({ Value t81146 = get(B14_44153, NM(61), SITE(50452)); f5351(t81146, (a2_44201 - (step5_44199 * 0.8)), B14_44153); })); Value h22_44206 = element(t81147, 0.0); Value z2_44207 = element(t81147, 1.0);
(void)({ const double t81148 = Jmax(1.0, (((truthy(get(B14_44153, NM(1989), SITE(50453))) ? 0.02 : 0.008) / num(z_44205)) * num(f3_44154))); set(x_44150, NM(290), Value(t81148), SITE(50454)); t81148; });
(void)({ const Value t81149 = x_44150; invoke(t81149, NM(119), SITE(50455), nullptr, uint32_t(0)); });
for (Walk t81150(listed({Value((-1.0)), Value(1.0)})); t81150.next();) { Value e_44208 = t81150.now();
{
(void)({ const Value t81151 = x_44150; ({ Arr* t81152 = array(1); spread(t81152, ({ const Value t81153[] = {Value((num(e_44208) * w_44202)), h4_44204, z_44205}; call(P15_44158, undefined, t81153, uint32_t(3)); })); const Value t81152r = invoke(t81151, NM(326), SITE(50456), t81152->a, uint32_t(t81152->n)); keep(t81152); t81152r; }); });
(void)({ const Value t81154 = x_44150; ({ Arr* t81155 = array(1); spread(t81155, ({ const Value t81156[] = {Value((num(e_44208) * c2_44203)), h22_44206, z2_44207}; call(P15_44158, undefined, t81156, uint32_t(3)); })); const Value t81155r = invoke(t81154, NM(276), SITE(50457), t81155->a, uint32_t(t81155->n)); keep(t81155); t81155r; }); });
}
}
(void)({ const Value t81157 = x_44150; invoke(t81157, NM(291), SITE(50458), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t81158 = get(B14_44153, NM(61), SITE(50459)); double t81159 = (num(get(B14_44153, NM(4), SITE(50460))) * 0.12); double t81160 = crown3_44163; f5352(t81158, Value(t81159), t81160, 178.0, f5347(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_44152), MISSING, MISSING, x_44150, P15_44158, B14_44153); });
}
if (truthy(get(q2_44152, NM(64), SITE(50461)))) {
{
Value w_44209 = (truthy(get(B14_44153, NM(706), SITE(50464))) ? element(get(B14_44153, NM(706), SITE(50462)), 2.0) : get(B14_44153, NM(4), SITE(50463))); const Value t81161 = listOf(f5351(get(B14_44153, NM(61), SITE(50465)), 176.0, B14_44153)); Value h4_44210 = element(t81161, 0.0); Value z_44211 = element(t81161, 1.0); Value l_44212 = ({ const Value t81162[] = {Value((-num(w_44209))), h4_44210, z_44211}; call(P15_44158, undefined, t81162, uint32_t(3)); }); Value r4_44213 = ({ const Value t81163[] = {w_44209, h4_44210, z_44211}; call(P15_44158, undefined, t81163, uint32_t(3)); }); Value y12_44214 = ({ Value t81164 = get(box11_44151, NM(8), SITE(50466)); add(t81164, get(box11_44151, NM(140), SITE(50467))); }); double y02_44215 = (({ Value t81165 = element(l_44212, 1.0); Jmin(num(t81165), num(element(r4_44213, 1.0))); }) - 14.0); double m3_44216 = (({ Value t81166 = element(r4_44213, 0.0); (num(t81166) - num(element(l_44212, 0.0))); }) * 0.22); Value g_44217 = ({ const Value t81167 = x_44150; ({ const Value t81168[] = {Value(0.0), Value(y02_44215), Value(0.0), Value((y02_44215 + 120.0))}; invoke(t81167, NM(301), SITE(50468), t81168, uint32_t(4)); }); });
(void)({ const Value t81169 = g_44217; ({ const Value t81170[] = {Value(0.0), f5347(listed({Value(26.0), Value(28.0), Value(30.0)}), MISSING, q2_44152)}; invoke(t81169, NM(45), SITE(50469), t81170, uint32_t(2)); }); });
(void)({ const Value t81171 = g_44217; ({ const Value t81172[] = {Value(1.0), f5347(listed({Value(12.0), Value(13.0), Value(14.0)}), MISSING, q2_44152)}; invoke(t81171, NM(45), SITE(50470), t81172, uint32_t(2)); }); });
(void)({ const Value t81173 = x_44150; invoke(t81173, NM(119), SITE(50471), nullptr, uint32_t(0)); });
(void)({ const Value t81174 = x_44150; ({ const Value t81175[] = {element(l_44212, 0.0), Value(y02_44215)}; invoke(t81174, NM(326), SITE(50472), t81175, uint32_t(2)); }); });
(void)({ const Value t81176 = x_44150; ({ const Value t81177[] = {element(r4_44213, 0.0), Value(y02_44215)}; invoke(t81176, NM(276), SITE(50473), t81177, uint32_t(2)); }); });
(void)({ const Value t81178 = x_44150; ({ const Value t81179[] = {add(element(r4_44213, 0.0), Value(m3_44216)), y12_44214}; invoke(t81178, NM(276), SITE(50474), t81179, uint32_t(2)); }); });
(void)({ const Value t81180 = x_44150; ({ const Value t81181[] = {Value((num(element(l_44212, 0.0)) - m3_44216)), y12_44214}; invoke(t81180, NM(276), SITE(50475), t81181, uint32_t(2)); }); });
(void)({ const Value t81182 = x_44150; invoke(t81182, NM(277), SITE(50476), nullptr, uint32_t(0)); });
(void)({ const Value t81183 = g_44217; set(x_44150, NM(27), t81183, SITE(50477)); t81183; });
(void)({ const Value t81184 = x_44150; invoke(t81184, NM(204), SITE(50478), nullptr, uint32_t(0)); });
}
}
Value body3_44165 = get(q2_44152, NM(6), SITE(50479));
if (truthy(get(B14_44153, NM(1989), SITE(50480)))) {
{
Value L5_44218 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_44221 = f5353((-1.0), L5_44218, P15_44158); Value ri_44222 = ({ const Value t81185 = f5353(1.0, L5_44218, P15_44158); invoke(t81185, NM(59), SITE(50481), nullptr, uint32_t(0)); }); Value n0_44223 = ({ const Value t81186[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P15_44158, undefined, t81186, uint32_t(3)); }); Value n12_44224 = ({ const Value t81187[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P15_44158, undefined, t81187, uint32_t(3)); });
(void)({ const Value t81188 = x_44150; invoke(t81188, NM(119), SITE(50482), nullptr, uint32_t(0)); });
(void)({ const Value t81189 = x_44150; ({ Arr* t81190 = array(1); spread(t81190, element(le_44221, 0.0)); const Value t81190r = invoke(t81189, NM(326), SITE(50483), t81190->a, uint32_t(t81190->n)); keep(t81190); t81190r; }); });
(void)f5355(le_44221, x_44150);
(void)({ const Value t81191 = x_44150; ({ Arr* t81192 = array(3); spread(t81192, n0_44223); spread(t81192, n12_44224); spread(t81192, element(ri_44222, 0.0)); const Value t81192r = invoke(t81191, NM(338), SITE(50484), t81192->a, uint32_t(t81192->n)); keep(t81192); t81192r; }); });
(void)f5355(ri_44222, x_44150);
(void)({ const Value t81193 = x_44150; invoke(t81193, NM(277), SITE(50485), nullptr, uint32_t(0)); });
Value y02_44225 = element(({ const Value t81194[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P15_44158, undefined, t81194, uint32_t(3)); }), 1.0); Value y12_44226 = element(({ const Value t81195[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P15_44158, undefined, t81195, uint32_t(3)); }), 1.0); Value g_44227 = ({ const Value t81196 = x_44150; ({ const Value t81197[] = {Value(0.0), y02_44225, Value(0.0), y12_44226}; invoke(t81196, NM(301), SITE(50486), t81197, uint32_t(4)); }); });
(void)({ const Value t81198 = g_44227; ({ const Value t81199[] = {Value(0.0), f5347(f5349(body3_44165, Value(1.06)), MISSING, q2_44152)}; invoke(t81198, NM(45), SITE(50487), t81199, uint32_t(2)); }); });
(void)({ const Value t81200 = g_44227; ({ const Value t81201[] = {Value(0.5), f5347(f5349(body3_44165, Value(0.92)), MISSING, q2_44152)}; invoke(t81200, NM(45), SITE(50488), t81201, uint32_t(2)); }); });
(void)({ const Value t81202 = g_44227; ({ const Value t81203[] = {Value(1.0), f5347(f5349(body3_44165, Value(0.7)), MISSING, q2_44152)}; invoke(t81202, NM(45), SITE(50489), t81203, uint32_t(2)); }); });
(void)({ const Value t81204 = g_44227; set(x_44150, NM(27), t81204, SITE(50490)); t81204; });
(void)({ const Value t81205 = x_44150; invoke(t81205, NM(204), SITE(50491), nullptr, uint32_t(0)); });
(void)({ const Value t81206 = f5347(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44152); set(x_44150, NM(289), t81206, SITE(50492)); t81206; });
(void)({ const double t81207 = 1.2; set(x_44150, NM(290), Value(t81207), SITE(50493)); t81207; });
(void)({ const Value t81208 = x_44150; invoke(t81208, NM(291), SITE(50494), nullptr, uint32_t(0)); });
(void)({ const Value t81209 = f5347(f5349(body3_44165, Value(0.55)), 0.8, q2_44152); set(x_44150, NM(289), t81209, SITE(50495)); t81209; });
(void)({ const double t81210 = 1.0; set(x_44150, NM(290), Value(t81210), SITE(50496)); t81210; });
for (Walk t81211(listed({Value((-1.0)), Value(1.0)})); t81211.next();) { Value e_44234 = t81211.now();
{
(void)({ const Value t81212 = x_44150; invoke(t81212, NM(119), SITE(50497), nullptr, uint32_t(0)); });
for (Walk t81213(L5_44218); t81213.next();) { const Value t81214 = listOf(t81213.now()); Value z_44235 = element(t81214, 0.0); Value w_44236 = element(t81214, 1.0); Value h4_44237 = element(t81214, 2.0);
(void)({ const Value t81215 = x_44150; ({ Arr* t81216 = array(1); spread(t81216, ({ const Value t81217[] = {Value(((num(e_44234) * num(w_44236)) * 0.5)), h4_44237, z_44235}; call(P15_44158, undefined, t81217, uint32_t(3)); })); const Value t81216r = invoke(t81215, NM(276), SITE(50498), t81216->a, uint32_t(t81216->n)); keep(t81216); t81216r; }); });
}
(void)({ const Value t81218 = x_44150; invoke(t81218, NM(291), SITE(50499), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t81219 = listOf(get(B14_44153, NM(706), SITE(50500))); Value a1_44238 = element(t81219, 1.0); Value w_44239 = element(t81219, 2.0); Value up6_44240 = element(t81219, 3.0); Value r4_44241 = add(get(B14_44153, NM(61), SITE(50501)), up6_44240); Value base11_44242 = ({ const Value t81223 = get(B14_44153, NM(484), SITE(50502)); truthy(t81223) ? t81223 : (truthy(({ const Value t81222 = get(B14_44153, NM(572), SITE(50504)); !truthy(t81222) ? t81222 : Value(less(({ Value t81221 = ({ Value t81220 = element(body3_44165, 0.0); add(t81220, element(body3_44165, 1.0)); }); add(t81221, element(body3_44165, 2.0)); }), Value(60.0), 0)); })) ? get(B14_44153, NM(572), SITE(50503)) : body3_44165); });
double a0_44243 = 90.0; double m3_44244 = 1000000000.0;
{ double a2_44252 = 40.0;
for (; (a2_44252 < 120.0); (void)(a2_44252 = (a2_44252 + 1.0))) {
{
const Value t81225 = listOf(f5351(r4_44241, a2_44252, B14_44153)); Value h4_44253 = element(t81225, 0.0); Value z_44254 = element(t81225, 1.0); double y_44255 = ((num(get(B14_44153, NM(145), SITE(50505))) - num(h4_44253)) / num(z_44254));
if ((y_44255 < m3_44244)) {
{
(void)(m3_44244 = y_44255);
(void)(a0_44243 = a2_44252);
}
}
}
} }
Value L5_44245 = Value(array()); Value R6_44246 = Value(array());
{ double a2_44256 = a0_44243;
for (; less(Value(a2_44256), a1_44238, 2); (void)(a2_44256 = (a2_44256 + 3.0))) {
{
const Value t81227 = listOf(f5351(r4_44241, a2_44256, B14_44153)); Value h4_44257 = element(t81227, 0.0); Value z_44258 = element(t81227, 1.0);
(void)({ const Value t81228 = L5_44245; ({ const Value t81229[] = {({ const Value t81230[] = {Value((-num(w_44239))), Value((num(h4_44257) - 0.022)), z_44258}; call(P15_44158, undefined, t81230, uint32_t(3)); })}; invoke(t81228, NM(2), SITE(50506), t81229, uint32_t(1)); }); });
(void)({ const Value t81231 = R6_44246; ({ const Value t81232[] = {({ const Value t81233[] = {w_44239, Value((num(h4_44257) - 0.022)), z_44258}; call(P15_44158, undefined, t81233, uint32_t(3)); })}; invoke(t81231, NM(2), SITE(50507), t81232, uint32_t(1)); }); });
}
} }
double wide4_44247 = (num(element(element(R6_44246, double(i32(num(lengthOf(R6_44246, SITE(50508)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_44156)); Value g_44248 = ({ const Value t81234 = x_44150; ({ const Value t81235[] = {Value((num(cx_44156) - wide4_44247)), Value(0.0), add(cx_44156, Value(wide4_44247)), Value(0.0)}; invoke(t81234, NM(301), SITE(50509), t81235, uint32_t(4)); }); });
for (Walk t81236(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t81236.next();) { const Value t81237 = listOf(t81236.now()); Value t_44259 = element(t81237, 0.0); Value k_44260 = element(t81237, 1.0);
(void)({ const Value t81238 = g_44248; ({ const Value t81239[] = {t_44259, f5347(f5349(base11_44242, k_44260), MISSING, q2_44152)}; invoke(t81238, NM(45), SITE(50510), t81239, uint32_t(2)); }); });
}
Value tip2_44249 = ({ Arr* t81240 = array(2); t81240->push(Value(0.0)); spread(t81240, f5351(r4_44241, a0_44243, B14_44153)); const Value t81240r = call(P15_44158, undefined, t81240->a, uint32_t(t81240->n)); keep(t81240); t81240r; }); Value e_44250 = element(R6_44246, 0.0);
(void)({ const Value t81241 = x_44150; invoke(t81241, NM(119), SITE(50511), nullptr, uint32_t(0)); });
(void)({ const Value t81242 = x_44150; ({ Arr* t81243 = array(1); spread(t81243, element(L5_44245, (num(lengthOf(L5_44245, SITE(50512))) - 1.0))); const Value t81243r = invoke(t81242, NM(326), SITE(50513), t81243->a, uint32_t(t81243->n)); keep(t81243); t81243r; }); });
{ double n3_44261 = (num(lengthOf(L5_44245, SITE(50514))) - 1.0);
for (; (n3_44261 >= 0.0); (n3_44261 = (n3_44261 - 1.0))) {
(void)({ const Value t81245 = x_44150; ({ Arr* t81246 = array(1); spread(t81246, element(L5_44245, n3_44261)); const Value t81246r = invoke(t81245, NM(276), SITE(50515), t81246->a, uint32_t(t81246->n)); keep(t81246); t81246r; }); });
} }
(void)({ const Value t81247 = x_44150; ({ Arr* t81248 = array(5); t81248->push(({ Value t81250 = element(element(L5_44245, 0.0), 0.0); add(t81250, Value((({ Value t81249 = element(tip2_44249, 0.0); (num(t81249) - num(element(element(L5_44245, 0.0), 0.0))); }) * 0.1))); })); t81248->push(({ Value t81252 = element(tip2_44249, 1.0); add(t81252, Value((({ Value t81251 = element(e_44250, 1.0); (num(t81251) - num(element(tip2_44249, 1.0))); }) * 0.25))); })); t81248->push(Value(({ Value t81254 = element(tip2_44249, 0.0); (num(t81254) - (({ Value t81253 = element(e_44250, 0.0); (num(t81253) - num(element(tip2_44249, 0.0))); }) * 0.55)); }))); t81248->push(element(tip2_44249, 1.0)); spread(t81248, tip2_44249); const Value t81248r = invoke(t81247, NM(338), SITE(50516), t81248->a, uint32_t(t81248->n)); keep(t81248); t81248r; }); });
(void)({ const Value t81255 = x_44150; ({ Arr* t81256 = array(5); t81256->push(({ Value t81258 = element(tip2_44249, 0.0); add(t81258, Value((({ Value t81257 = element(e_44250, 0.0); (num(t81257) - num(element(tip2_44249, 0.0))); }) * 0.55))); })); t81256->push(element(tip2_44249, 1.0)); t81256->push(Value(({ Value t81260 = element(e_44250, 0.0); (num(t81260) - (({ Value t81259 = element(e_44250, 0.0); (num(t81259) - num(element(tip2_44249, 0.0))); }) * 0.1)); }))); t81256->push(({ Value t81262 = element(tip2_44249, 1.0); add(t81262, Value((({ Value t81261 = element(e_44250, 1.0); (num(t81261) - num(element(tip2_44249, 1.0))); }) * 0.25))); })); spread(t81256, e_44250); const Value t81256r = invoke(t81255, NM(338), SITE(50517), t81256->a, uint32_t(t81256->n)); keep(t81256); t81256r; }); });
for (Walk t81263(R6_44246); t81263.next();) { Value q3_44262 = t81263.now();
(void)({ const Value t81264 = x_44150; ({ Arr* t81265 = array(1); spread(t81265, q3_44262); const Value t81265r = invoke(t81264, NM(276), SITE(50518), t81265->a, uint32_t(t81265->n)); keep(t81265); t81265r; }); });
}
(void)({ const Value t81266 = x_44150; invoke(t81266, NM(277), SITE(50519), nullptr, uint32_t(0)); });
(void)({ const Value t81267 = g_44248; set(x_44150, NM(27), t81267, SITE(50520)); t81267; });
(void)({ const Value t81268 = x_44150; invoke(t81268, NM(204), SITE(50521), nullptr, uint32_t(0)); });
(void)({ const Value t81269 = f5347(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44152); set(x_44150, NM(289), t81269, SITE(50522)); t81269; });
(void)({ const double t81270 = 1.2; set(x_44150, NM(290), Value(t81270), SITE(50523)); t81270; });
(void)({ const Value t81271 = x_44150; invoke(t81271, NM(291), SITE(50524), nullptr, uint32_t(0)); });
Value sh4_44251 = ({ const Value t81272 = x_44150; ({ const Value t81273[] = {Value(0.0), element(tip2_44249, 1.0), Value(0.0), ({ Value t81276 = element(tip2_44249, 1.0); add(t81276, Value((({ Value t81275 = ({ Value t81274 = get(box11_44151, NM(8), SITE(50525)); add(t81274, get(box11_44151, NM(140), SITE(50526))); }); (num(t81275) - num(element(tip2_44249, 1.0))); }) * 0.6))); })}; invoke(t81272, NM(301), SITE(50527), t81273, uint32_t(4)); }); });
(void)({ const Value t81277 = sh4_44251; ({ const Value t81278[] = {Value(0.0), TX(2770)}; invoke(t81277, NM(45), SITE(50528), t81278, uint32_t(2)); }); });
(void)({ const Value t81279 = sh4_44251; ({ const Value t81280[] = {Value(0.35), TX(2771)}; invoke(t81279, NM(45), SITE(50529), t81280, uint32_t(2)); }); });
(void)({ const Value t81281 = sh4_44251; ({ const Value t81282[] = {Value(1.0), TX(2772)}; invoke(t81281, NM(45), SITE(50530), t81282, uint32_t(2)); }); });
(void)({ const Value t81283 = sh4_44251; set(x_44150, NM(27), t81283, SITE(50531)); t81283; });
(void)({ const Value t81284 = x_44150; invoke(t81284, NM(204), SITE(50532), nullptr, uint32_t(0)); });
(void)({ const Value t81285 = f5347(f5349(base11_44242, Value(0.45)), 0.7, q2_44152); set(x_44150, NM(289), t81285, SITE(50533)); t81285; });
(void)({ const double t81286 = 1.0; set(x_44150, NM(290), Value(t81286), SITE(50534)); t81286; });
for (Walk t81287(listed({Value((-1.0)), Value(1.0)})); t81287.next();) { Value s2_44263 = t81287.now();
{
(void)({ const Value t81288 = x_44150; invoke(t81288, NM(119), SITE(50535), nullptr, uint32_t(0)); });
{ double a2_44264 = (a0_44243 + 3.0);
for (; less(Value(a2_44264), a1_44238, 2); (void)(a2_44264 = (a2_44264 + 3.0))) {
{
const Value t81290 = listOf(f5351(r4_44241, a2_44264, B14_44153)); Value h4_44265 = element(t81290, 0.0); Value z_44266 = element(t81290, 1.0);
(void)({ const Value t81291 = x_44150; ({ Arr* t81292 = array(1); spread(t81292, ({ const Value t81293[] = {Value(((num(s2_44263) * num(w_44239)) * 0.86)), Value((num(h4_44265) - 0.014)), z_44266}; call(P15_44158, undefined, t81293, uint32_t(3)); })); const Value t81292r = invoke(t81291, NM(276), SITE(50536), t81292->a, uint32_t(t81292->n)); keep(t81292); t81292r; }); });
}
} }
(void)({ const Value t81294 = x_44150; invoke(t81294, NM(291), SITE(50537), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t81295 = x_44150; invoke(t81295, NM(40), SITE(50538), nullptr, uint32_t(0)); });
return undefined;
}
// function 157788
Value w5454(const Call& c) { (void)c;     Value a2_45068 = c[0]; Value b_45069 = c[1]; 
return Value(({ double t82997 = std::fabs((({ Value t82995 = get(a2_45068, NM(2011), SITE(51685)); (num(t82995) / num(get(f5449(get(a2_45068, NM(495), SITE(51686))), NM(2011), SITE(51687)))); }) - 1.0)); (t82997 - std::fabs((({ Value t82996 = get(b_45069, NM(2011), SITE(51688)); (num(t82996) / num(get(f5449(get(b_45069, NM(495), SITE(51689))), NM(2011), SITE(51690)))); }) - 1.0))); }));
}
// telling 172650
Value f5673(Value D11_46019) { 
Box* n3_46020 = box();
Box* ctx_46021 = box();
Box* waiting_46023 = box();
Box* CATCH_46024 = box();
Box* TELL_46025 = box();
Box* SPARE2_46026 = box();
Box* FIXED_46027 = box();
Box* begin4_46029 = box();
begin4_46029->v = Value(function(w5676, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_46024), 0), D11_46019, Value(reinterpret_cast<uint64_t>(SPARE2_46026), 0), Value(reinterpret_cast<uint64_t>(TELL_46025), 0), Value(reinterpret_cast<uint64_t>(FIXED_46027), 0)}, 0));
Value answer3_46033 = Value(function(w5677, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_46021), 0), D11_46019, Value(reinterpret_cast<uint64_t>(n3_46020), 0)}, 0));
Value late3_46034 = Value(function(w5678, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_46023), 0), Value(reinterpret_cast<uint64_t>(ctx_46021), 0), D11_46019, Value(reinterpret_cast<uint64_t>(n3_46020), 0)}, 0));
Value week2_46036 = Value(function(w5680, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_46029), 0), Value(reinterpret_cast<uint64_t>(ctx_46021), 0), D11_46019, Value(reinterpret_cast<uint64_t>(CATCH_46024), 0), Value(reinterpret_cast<uint64_t>(SPARE2_46026), 0), Value(reinterpret_cast<uint64_t>(TELL_46025), 0), Value(reinterpret_cast<uint64_t>(FIXED_46027), 0), Value(reinterpret_cast<uint64_t>(n3_46020), 0)}, 0));
Value hear2_46037 = Value(function(w5681, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_46021), 0), Value(reinterpret_cast<uint64_t>(n3_46020), 0), D11_46019}, 0));
Value bark2_46039 = Value(function(w5684, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_46021), 0), Value(reinterpret_cast<uint64_t>(n3_46020), 0), D11_46019}, 0));
Value known5_46040 = Value(function(w5690, "known5", 1, {Value(reinterpret_cast<uint64_t>(ctx_46021), 0), Value(reinterpret_cast<uint64_t>(n3_46020), 0), D11_46019}, 0));
n3_46020->v = Value(function(w5692, "n3", 1, {D11_46019}, 2));
ctx_46021->v = Value(function(w5693, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_46020), 0), D11_46019}, 2));
Value run9_46022 = Value(function(w5697, "run9", 1, {}, 2));
waiting_46023->v = Value(function(w5698, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_46020), 0), Value(reinterpret_cast<uint64_t>(ctx_46021), 0), D11_46019}, 2));
CATCH_46024->v = Value(14.0); TELL_46025->v = listed({TX(3240), TX(3241), TX(3242), TX(3243), TX(3244)}); SPARE2_46026->v = listed({TX(3245), TX(628), TX(3246), TX(3024), TX(3247), TX(3248), TX(3249), TX(2680), TX(3250)}); FIXED_46027->v = made(SHAPE(877), {Value(5.0), Value(15.0)});
Value text2_46030 = Value(function(w5700, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_46021), 0), run9_46022, Value(reinterpret_cast<uint64_t>(n3_46020), 0), D11_46019}, 2));
Value scene3_46031 = Value(function(w5701, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_46021), 0), text2_46030, Value(reinterpret_cast<uint64_t>(n3_46020), 0), D11_46019, run9_46022}, 2));
Value after_46032 = Value(function(w5703, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_46021), 0), Value(reinterpret_cast<uint64_t>(n3_46020), 0), D11_46019}, 2));
Value heard_46038 = Value(function(w5704, "heard", 1, {}, 2));
Value TRIPS_46041 = listed({listed({TX(49), TX(628)}), listed({TX(48), TX(560)}), listed({TX(493), TX(56)}), listed({TX(509), TX(47)})});
Value away3_46042 = Value(function(w5706, "away3", 2, {D11_46019, TRIPS_46041}, 2));
Value x__46043 = made(SHAPE(878), {n3_46020->v, waiting_46023->v, text2_46030, scene3_46031, after_46032, answer3_46033, late3_46034, week2_46036, begin4_46029->v, hear2_46037, heard_46038, bark2_46039, known5_46040, away3_46042, Value(function(w5707, "short", 1, {}, 2)), Value(function(w5708, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_46020), 0), D11_46019}, 2)), Value(function(w5709, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_46020), 0), D11_46019}, 2)), Value(function(w5710, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_46021), 0), Value(reinterpret_cast<uint64_t>(n3_46020), 0), D11_46019}, 2)), ctx_46021->v});
return x__46043;
}
// function 172653
Value w5696(const Call& c) { (void)c;   const Value s2_46113 = c.fn->held_()[0];  Value i_46122 = c[0]; 
return ({ const Value t85181 = element(get(get(s2_46113, NM(2103), SITE(53800)), NM(2085), SITE(53801)), i_46122); !truthy(t85181) ? t85181 : Value(({ Value t85180 = element(get(get(s2_46113, NM(2103), SITE(53802)), NM(57), SITE(53803)), i_46122); less(t85180, element(get(get(s2_46113, NM(2103), SITE(53804)), NM(2085), SITE(53805)), i_46122), 1); })); });
}
// function 173697
Value w5803(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46505 = c.fn->held_()[0]; const Value now4_46507 = c.fn->held_()[1]; const Value car3_46506 = c.fn->held_()[2];  Value id2_46514 = c[0]; 
return Value((((!truthy(({ const Value t86219 = get(s2_46505, NM(2165), SITE(54705)); ({ const Value t86220[] = {Value(function(w5804, "", 1, {id2_46514}, 2))}; invoke(t86219, NM(73), SITE(54706), t86220, uint32_t(1)); }); })) && less(get(element(get(s2_46505, NM(2180), SITE(54707)), id2_46514), NM(2298), SITE(54708)), now4_46507, 2)) && less(get(element(get(s2_46505, NM(2180), SITE(54709)), id2_46514), NM(2247), SITE(54710)), Value(50.0), 3)) && (std::fabs(({ double t86223 = ({ Value t86222 = element(get(({ Value t86221 = G.T5_5744; element(t86221, get(element(G.RIVALS_5792, id2_46514), NM(495), SITE(54711))); }), NM(2022), SITE(54712)), 0.0); (num(t86222) * num(get(element(G.RIVALS_5792, id2_46514), NM(442), SITE(54713)))); }); (t86223 - f5777(car3_46506, Value(0.0), undefined)); })) < 1.6)));
}
// k 175298
double f5901(Value i_46841, Value e_46837, Value s2_46836) { Globals& G = *now_; 
return ({ Value t87397 = ({ Value t87395 = get(element(G.T5_5744, i_46841), NM(2022), SITE(55805)); element(t87395, get(e_46837, NM(1454), SITE(55806))); }); (num(t87397) * num(({ const Value t87396[] = {s2_46836, e_46837, i_46841, get(e_46837, NM(1454), SITE(55807))}; call(G.flatK_5834, undefined, t87396, uint32_t(4)); }))); });
}
// story 175833
Value f5939(Value s2_47018, Value e_47019, Value car3_47020, Value got_47021) { Globals& G = *now_; 
Value beat3_47022 = ({ const Value t88280 = ({ const Value t88278 = get(e_47019, NM(1039), SITE(56799)); ({ const Value t88279[] = {Value(function(w5940, "", 1, {}, 2))}; invoke(t88278, NM(70), SITE(56800), t88279, uint32_t(1)); }); }); ({ const Value t88281[] = {Value(function(w5941, "", 1, {s2_47018}, 2))}; invoke(t88280, NM(16), SITE(56801), t88281, uint32_t(1)); }); }); Value who3_47023 = (truthy(lengthOf(beat3_47022, SITE(56807))) ? glue({TX(3816), (less(lengthOf(beat3_47022, SITE(56806)), Value(2.0), 1) ? ({ Value t88288 = add(({ const Value t88284 = ({ const Value t88282 = beat3_47022; ({ const Value t88283[] = {Value(0.0), Value((-1.0))}; invoke(t88282, NM(74), SITE(56802), t88283, uint32_t(2)); }); }); ({ const Value t88285[] = {TX(2834)}; invoke(t88284, NM(17), SITE(56803), t88285, uint32_t(1)); }); }), TX(3817)); add(t88288, ({ const Value t88286 = beat3_47022; ({ const Value t88287[] = {Value((-1.0))}; invoke(t88286, NM(81), SITE(56804), t88287, uint32_t(1)); }); })); }) : ({ const Value t88289 = beat3_47022; ({ const Value t88290[] = {TX(3817)}; invoke(t88289, NM(17), SITE(56805), t88290, uint32_t(1)); }); }))}) : TX(2)); Value o_47024 = get(e_47019, NM(1316), SITE(56808)); Value opp_47025 = ({ const Value t88292 = get(e_47019, NM(2346), SITE(56809)); !truthy(t88292) ? t88292 : ({ const Value t88291[] = {s2_47018, get(e_47019, NM(2346), SITE(56810))}; call(G.nameOf2_5848, undefined, t88291, uint32_t(2)); }); }); Value t_47026 = ({ const Value t88295 = ({ const Value t88293 = get(e_47019, NM(2103), SITE(56811)); ({ const Value t88294[] = {Value((-1.0))}; invoke(t88293, NM(81), SITE(56812), t88294, uint32_t(1)); }); }); truthy(t88295) ? t88295 : Value(object()); }); Value whose2_47027 = (truthy(get(e_47019, NM(87), SITE(56822))) ? glue({TX(3787), get(({ Value t88296 = G.RIVALS_5792; element(t88296, get(e_47019, NM(1167), SITE(56813))); }), NM(126), SITE(56814)), TX(3409), ({ const Value t88297[] = {get(car3_47020, NM(495), SITE(56815))}; call(G.carName_5745, undefined, t88297, uint32_t(1)); })}) : (truthy(get(car3_47020, NM(2181), SITE(56821))) ? glue({TX(3818), ({ const Value t88298[] = {get(car3_47020, NM(495), SITE(56816))}; call(G.carName_5745, undefined, t88298, uint32_t(1)); })}) : (({ Value t88301 = get(get(s2_47018, NM(2157), SITE(56818)), NM(2391), SITE(56819)); !equal(t88301, get(car3_47020, NM(80), SITE(56820))); }) ? glue({TX(3787), ({ const Value t88299[] = {get(car3_47020, NM(495), SITE(56817)), ({ const Value t88300[] = {e_47019, car3_47020}; call(G.foreign_5751, undefined, t88300, uint32_t(2)); })}; call(G.the_5749, undefined, t88299, uint32_t(2)); })}) : TX(2)))); Value title_47028 = add((equal(get(e_47019, NM(83), SITE(56833)), TX(981)) ? glue({get(({ Value t88302 = G.CLASSES_5775; element(t88302, get(e_47019, NM(2309), SITE(56823))); }), NM(91), SITE(56824)), TX(3819), Value((num(get(s2_47018, NM(2135), SITE(56825))) / 2.0))}) : (equal(get(e_47019, NM(83), SITE(56832)), TX(3580)) ? get(e_47019, NM(91), SITE(56826)) : (equal(get(e_47019, NM(83), SITE(56831)), TX(3356)) ? get(e_47019, NM(91), SITE(56827)) : glue({TX(3568), ({ const Value t88304 = get(({ Value t88303 = G.GROUPS2_5777; element(t88303, get(e_47019, NM(2341), SITE(56828))); }), NM(91), SITE(56829)); invoke(t88304, NM(2207), SITE(56830), nullptr, uint32_t(0)); })})))), whose2_47027);
if (!truthy(get(car3_47020, NM(2181), SITE(56834)))) {
(void)({ Value t88306 = get(s2_47018, NM(2157), SITE(56836)); ({ const Value t88305 = get(car3_47020, NM(80), SITE(56835)); set(t88306, NM(2391), t88305, SITE(56837)); t88305; }); });
}
Value first4_47029 = (truthy(get(e_47019, NM(2361), SITE(56839))) ? glue({TX(3820), get(e_47019, NM(2361), SITE(56838)), TX(3821), ({ const Value t88307[] = {who3_47023}; call(G.low6_5803, undefined, t88307, uint32_t(1)); })}) : who3_47023);
Value m3_47030 = (truthy(({ const Value t88309[] = {get(e_47019, NM(2346), SITE(56842))}; call(G.isRival_5846, undefined, t88309, uint32_t(1)); })) ? ({ Value t88308 = get(s2_47018, NM(2180), SITE(56840)); element(t88308, get(e_47019, NM(2346), SITE(56841))); }) : null); Value bent2_47031 = (truthy(({ Value t88315; t88315 = ({ const Value t88316 = get(e_47019, NM(2209), SITE(56846)); if (t88316.none()) goto L88314; get(t88316, NM(203), SITE(56847)); }); L88314: t88315; })) ? (truthy(get(e_47019, NM(1139), SITE(56845))) ? glue({TX(3822), ({ const Value t88310[] = {get(car3_47020, NM(495), SITE(56843)), ({ const Value t88311[] = {e_47019, car3_47020}; call(G.foreign_5751, undefined, t88311, uint32_t(2)); })}; call(G.The_5750, undefined, t88310, uint32_t(2)); }), TX(3823)}) : glue({TX(3824), ({ const Value t88312[] = {get(car3_47020, NM(495), SITE(56844)), ({ const Value t88313[] = {e_47019, car3_47020}; call(G.foreign_5751, undefined, t88313, uint32_t(2)); })}; call(G.The_5750, undefined, t88312, uint32_t(2)); }), TX(3825)})) : TX(2)); Value again4_47032 = (truthy(({ const Value t88322 = ({ const Value t88321 = m3_47030; !truthy(t88321) ? t88321 : Value(!truthy(get(e_47019, NM(2265), SITE(56850)))); }); !truthy(t88322) ? t88322 : Value(less(get(m3_47030, NM(617), SITE(56851)), Value((-3.0)), 2)); })) ? glue({TX(3826), ({ const Value t88318 = ({ Value t88317 = G.WORD2_5957; element(t88317, (-num(get(m3_47030, NM(617), SITE(56848))))); }); truthy(t88318) ? t88318 : TX(3827); }), TX(3828), ({ const Value t88319[] = {({ Value t88320 = G.RIVALS_5792; element(t88320, get(e_47019, NM(2346), SITE(56849))); })}; call(G.him_5799, undefined, t88319, uint32_t(1)); }), TX(2883)}) : TX(2));
if (truthy(get(e_47019, NM(2265), SITE(56852)))) {
{
Value end3_47039 = ({ const Value t88323[] = {s2_47018, TX(264), listed({TX(3829), TX(3830), TX(3831), TX(3832)})}; call(G.say3_5737, undefined, t88323, uint32_t(3)); }); Value last4_47040 = ({ const Value t88324[] = {s2_47018, TX(3833), listed({({ const Value t88325[] = {get(car3_47020, NM(495), SITE(56853)), TX(3834), TX(3835)}; call(G.by2_5756, undefined, t88325, uint32_t(3)); }), TX(3836), TX(3837), TX(3838), TX(3839)})}; call(G.say3_5737, undefined, t88324, uint32_t(3)); });
return glue({title_47028, TX(3038), first4_47029, TX(3038), (truthy(bent2_47031) ? TX(3829) : end3_47039), TX(67), ({ const Value t88326[] = {got_47021}; call(G.money_5728, undefined, t88326, uint32_t(1)); }), (truthy(get(e_47019, NM(87), SITE(56854))) ? TX(3840) : TX(2)), TX(3038), ({ const Value t88327 = bent2_47031; truthy(t88327) ? t88327 : last4_47040; })});
}
}
Value end2_47033 = (!truthy(o_47024) ? (truthy(get(e_47019, NM(2387), SITE(56861))) ? TX(3841) : (truthy(get(e_47019, NM(2161), SITE(56860))) ? (truthy(get(e_47019, NM(1568), SITE(56859))) ? glue({TX(3842), ({ const Value t88328[] = {get(car3_47020, NM(495), SITE(56855))}; call(G.ride5_5754, undefined, t88328, uint32_t(1)); }), TX(3843)}) : (truthy(({ const Value t88331 = get(e_47019, NM(2252), SITE(56857)); ({ const Value t88332[] = {Value(function(w5942, "", 1, {}, 2))}; invoke(t88331, NM(73), SITE(56858), t88332, uint32_t(1)); }); })) ? TX(3844) : glue({({ const Value t88329[] = {get(car3_47020, NM(495), SITE(56856)), ({ const Value t88330[] = {e_47019, car3_47020}; call(G.foreign_5751, undefined, t88330, uint32_t(2)); })}; call(G.The_5750, undefined, t88329, uint32_t(2)); }), TX(3845)}))) : TX(2))) : (truthy(get(o_47024, NM(154), SITE(56877))) ? (truthy(get(e_47019, NM(2209), SITE(56864))) ? TX(3846) : (truthy(({ const Value t88333 = get(e_47019, NM(2161), SITE(56862)); truthy(t88333) ? t88333 : Value(equal(get(e_47019, NM(1913), SITE(56863)), TX(2895))); })) ? TX(3847) : TX(3848))) : ({ Value t88345 = made(SHAPE(972), {glue({TX(3849), opp_47025, TX(3850), ({ const Value t88334[] = {get(o_47024, NM(2307), SITE(56865)), Value(3.0)}; call(G.sec5_5730, undefined, t88334, uint32_t(2)); })}), glue({opp_47025, TX(3851)}), glue({({ const Value t88335[] = {get(car3_47020, NM(495), SITE(56866)), ({ const Value t88336[] = {e_47019, car3_47020}; call(G.foreign_5751, undefined, t88336, uint32_t(2)); })}; call(G.the_5749, undefined, t88335, uint32_t(2)); }), TX(3852), opp_47025}), glue({TX(3853), ({ const Value t88337[] = {({ const Value t88338 = get(t_47026, NM(2104), SITE(56867)); !t88338.none() ? t88338 : Value(0.0); })}; call(G.sec5_5730, undefined, t88337, uint32_t(1)); }), TX(3727), ({ const Value t88339[] = {get(t_47026, NM(2305), SITE(56868))}; call(G.an_5731, undefined, t88339, uint32_t(1)); }), TX(3854), opp_47025, TX(3855), ({ const Value t88340[] = {get(o_47024, NM(2307), SITE(56869)), Value(3.0)}; call(G.sec5_5730, undefined, t88340, uint32_t(2)); })}), glue({TX(3856), opp_47025}), (less(get(o_47024, NM(2307), SITE(56875)), Value(0.02), 0) ? glue({TX(3857), opp_47025, TX(3858), ({ const Value t88341[] = {get(o_47024, NM(2307), SITE(56870)), Value(3.0)}; call(G.sec5_5730, undefined, t88341, uint32_t(2)); }), TX(2834), ({ const Value t88342[] = {get(o_47024, NM(2307), SITE(56871)), t_47026, e_47019}; call(G.gapText_5958, undefined, t88342, uint32_t(3)); })}) : (less(get(o_47024, NM(2307), SITE(56874)), Value(0.1), 0) ? glue({TX(3857), opp_47025, TX(3858), ({ const Value t88343[] = {get(o_47024, NM(2307), SITE(56872))}; call(G.sec5_5730, undefined, t88343, uint32_t(1)); })}) : glue({opp_47025, TX(3859), ({ const Value t88344[] = {get(o_47024, NM(2307), SITE(56873))}; call(G.sec5_5730, undefined, t88344, uint32_t(1)); }), TX(3860)})))}); element(t88345, get(o_47024, NM(2306), SITE(56876))); })));
Value wall6_47034 = (truthy(({ const Value t88347 = ({ const Value t88346 = get(e_47019, NM(2209), SITE(56879)); !truthy(t88346) ? t88346 : o_47024; }); !truthy(t88347) ? t88347 : Value(!truthy(get(o_47024, NM(154), SITE(56880)))); })) ? glue({TX(3861), (truthy(get(e_47019, NM(1139), SITE(56878))) ? TX(3862) : TX(2))}) : TX(2)); Value tail4_47035 = (truthy(got_47021) ? glue({TX(67), ({ const Value t88348[] = {got_47021}; call(G.money_5728, undefined, t88348, uint32_t(1)); }), (truthy(get(e_47019, NM(87), SITE(56881))) ? TX(3840) : TX(2)), TX(2883)}) : TX(2));
if (truthy(({ const bool t88349 = !truthy(o_47024); t88349 ? Value(t88349) : get(o_47024, NM(154), SITE(56882)); }))) {
return glue({title_47028, TX(3038), (truthy(first4_47029) ? add(first4_47029, TX(3038)) : TX(2)), end2_47033, tail4_47035});
}
Value after_47036 = ((!truthy(who3_47023) && !truthy(get(e_47019, NM(2361), SITE(56889)))) ? ({ const Value t88350[] = {s2_47018, TX(3020), (equal(get(e_47019, NM(1903), SITE(56888)), TX(637)) ? listed({TX(2), TX(3863), TX(3864)}) : listed({TX(2), (truthy(({ Value t88352; t88352 = ({ const Value t88353 = get(e_47019, NM(602), SITE(56883)); if (t88353.none()) goto L88351; get(t88353, NM(489), SITE(56884)); }); L88351: t88352; })) ? TX(2) : TX(3865)), TX(3866), (equal(get(e_47019, NM(1172), SITE(56887)), Value(4.0)) ? (less(({ const Value t88357 = ({ Value t88355; t88355 = ({ const Value t88356 = get(e_47019, NM(602), SITE(56885)); if (t88356.none()) goto L88354; get(t88356, NM(140), SITE(56886)); }); L88354: t88355; }); !t88357.none() ? t88357 : Value(9.0); }), Value(13.0), 0) ? TX(3867) : TX(3868)) : TX(3869)), TX(2)}))}; call(G.say3_5737, undefined, t88350, uint32_t(3)); }) : TX(2));
return glue({title_47028, TX(3038), (truthy(get(e_47019, NM(2361), SITE(56893))) ? ({ Value t88360 = ({ const Value t88358[] = {s2_47018, TX(3870), listed({glue({TX(3871), get(e_47019, NM(2361), SITE(56890)), TX(3872)}), glue({get(e_47019, NM(2361), SITE(56891)), TX(3873)}), glue({TX(3820), get(e_47019, NM(2361), SITE(56892)), TX(3874)})})}; call(G.say3_5737, undefined, t88358, uint32_t(3)); }); add(t88360, (truthy(who3_47023) ? glue({TX(2834), ({ const Value t88359[] = {who3_47023}; call(G.low6_5803, undefined, t88359, uint32_t(1)); }), TX(3875), end2_47033}) : glue({TX(3876), end2_47033}))); }) : (truthy(who3_47023) ? glue({who3_47023, TX(3875), end2_47033}) : ({ const Value t88361[] = {end2_47033}; call(G.cap3_5802, undefined, t88361, uint32_t(1)); }))), TX(2883), tail4_47035, again4_47032, ({ const Value t88362 = wall6_47034; truthy(t88362) ? t88362 : after_47036; })});
}
// function 176082
Value w5981(const Call& c) { (void)c;     Value x_47138 = c[0]; Value y_47139 = c[1]; 
return Value(({ const double t88870 = ({ bool t88868 = !!truthy(get(x_47138, NM(442), SITE(57338))); (double(t88868) - double(!!truthy(get(y_47139, NM(442), SITE(57339))))); }); truthy(t88870) ? t88870 : ({ Value t88869 = get(y_47139, NM(2403), SITE(57340)); (num(t88869) - num(get(x_47138, NM(2403), SITE(57341)))); }); }));
}
// rick 177055
Value f6028(Value p_47309, double g_47310, bool out10_47311, Value dim15_47312) { Globals& G = *now_; 
double k_47313 = 0.13; double x_47314 = ((out10_47311 ? 0.17 : 0.05) - (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57655))) * k_47313)); double y_47315 = (g_47310 * 0.55); double tail4_47316 = (x_47314 + (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57656))) * k_47313));
(void)({ const Value t89303 = p_47309; ({ const Value t89304[] = {Value(22.0), Value(x_47314), Value(y_47315), Value(k_47313), made(SHAPE(986), {Value(0.0), Value(1.0)})}; invoke(t89303, NM(1141), SITE(57657), t89304, uint32_t(5)); }); });
if (!out10_47311) {
return undefined;
}
(void)({ const Value t89305 = p_47309; ({ const Value t89306[] = {listed({listed({Value((tail4_47316 - 0.002)), Value((y_47315 + 0.034))}), listed({Value((tail4_47316 + 0.012)), Value((y_47315 + 0.034))}), listed({Value((tail4_47316 + 0.01)), Value((y_47315 + 0.088))}), listed({Value((tail4_47316 + 0.002)), Value((y_47315 + 0.092))})}), TX(404), Value(0.0)}; invoke(t89305, NM(124), SITE(57658), t89306, uint32_t(3)); }); });
(void)({ const Value t89307 = p_47309; ({ const Value t89308[] = {listed({listed({Value((tail4_47316 + 0.003)), Value((y_47315 + 0.092))}), listed({Value((tail4_47316 - 0.05)), Value((y_47315 + 0.112))})}), ({ const Value t89309[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim15_47312, undefined, t89309, uint32_t(1)); }), Value(0.008)}; invoke(t89307, NM(117), SITE(57659), t89308, uint32_t(3)); }); });
(void)({ const Value t89310 = p_47309; ({ const Value t89311[] = {listed({listed({Value((tail4_47316 + 0.012)), Value((y_47315 + 0.088))}), listed({Value((tail4_47316 - 0.03)), Value((y_47315 + 0.105))})}), TX(420), Value(0.003)}; invoke(t89310, NM(117), SITE(57660), t89311, uint32_t(3)); }); });
(void)({ const Value t89312 = p_47309; ({ const Value t89313[] = {Value((tail4_47316 - 0.115)), Value((y_47315 - 0.004)), Value(0.085), Value(0.012), ({ const Value t89314[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim15_47312, undefined, t89314, uint32_t(1)); }), Value(0.0)}; invoke(t89312, NM(61), SITE(57661), t89313, uint32_t(6)); }); });
(void)({ const Value t89315 = p_47309; ({ const Value t89316[] = {Value((tail4_47316 - 0.073)), Value((y_47315 + 0.008)), Value(function(w6029, "", 1, {}, 2)), Value(0.0), Value(k_47313)}; invoke(t89315, NM(664), SITE(57662), t89316, uint32_t(5)); }); });
return undefined;
}
// function 177202
Value w6049(const Call& c) { (void)c;   const Value p2_47400 = c.fn->held_()[0]; const Value s2_47353 = c.fn->held_()[1];  const Value t89474 = listOf(c[0]); Value a2_47401 = element(t89474, 0.0); Value b_47402 = element(t89474, 1.0); Value u_47403 = element(t89474, 2.0); Value v_47404 = element(t89474, 3.0); Value r4_47405 = element(t89474, 4.0); Value n3_47406 = c[1]; 
return ({ const Value t89475 = p2_47400; ({ const Value t89476[] = {a2_47401, b_47402, Value(function(w6050, "", 1, {u_47403, v_47404, n3_47406, s2_47353}, 2)), r4_47405}; invoke(t89475, NM(664), SITE(57768), t89476, uint32_t(4)); }); });
}
// function 177253
Value w6069(const Call& c) { (void)c;     Value p2_47427 = c[0]; 
return ({ const Value t89542 = p2_47427; ({ const Value t89543[] = {Value(0.033), Value(0.0), Value(function(w6070, "", 1, {}, 2))}; invoke(t89542, NM(664), SITE(57803), t89543, uint32_t(3)); }); });
}
// view 179075
Value w6223(const Call& c) { (void)c;   const Value near14_47983 = c.fn->held_()[0]; const Value all6_47984 = c.fn->held_()[1];  Value t_47985 = c[0]; 
return (less(t_47985, Value(8.7), 0) ? near14_47983 : all6_47984);
}
// at19 179387
Value f6236(Value id_48070, Value P15_48028) { 
return element(get(P15_48028, NM(81), SITE(58645)), id_48070);
}
// function 181469
Value w6397(const Call& c) { (void)c;     Value p2_48500 = c[0]; 
(void)({ const Value t92513 = p2_48500; ({ const Value t92514[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4476)}; invoke(t92513, NM(124), SITE(59425), t92514, uint32_t(2)); }); });
return undefined;
}
// function 181814
Value w6500(const Call& c) { (void)c;   const Value X_48811 = c.fn->held_()[0]; const bool second4_48820 = truthy(c.fn->held_()[1]); const double s2_48821 = num(c.fn->held_()[2]); const Value t_48819 = c.fn->held_()[3];  Value p_48832 = c[0]; 
return ({ const Value t93003 = p_48832; ({ const Value t93004[] = {X_48811, Value((-0.14)), Value(function(w6501, "", 1, {Value(second4_48820), Value(s2_48821), t_48819}, 2))}; invoke(t93003, NM(664), SITE(59796), t93004, uint32_t(3)); }); });
}
// function 182329
Value w6609(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49267 = c[0]; 
return ({ const Value t93827[] = {p2_49267}; call(G.silencer_2441, undefined, t93827, uint32_t(1)); });
}
// at 182391
Value w6625(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49310 = c.fn->held_()[0]; const double mx_49315 = num(c.fn->held_()[1]); const Value X_49313 = c.fn->held_()[2]; const double y_49314 = num(c.fn->held_()[3]);  Value t_49316 = c[0]; 
Value m3_49317 = ({ Value t93903 = get(c2_49310, NM(425), SITE(60335)); Value t93904 = listed({listed({Value(0.0), Value(mx_49315), TX(2327)}), listed({Value(3.4), Value(mx_49315), TX(2327)})}); f6113(t_49316, t93903, t93904, made(SHAPE(273), {Value(1.0)})); }); Value a2_49318 = add(X_49313, Value((0.085 * std::cos(({ double t93905 = ((num(t_49316) - num(element(G.RUB2_6283, 0.0))) * M_PI); (t93905 / num(element(G.RUB2_6283, 1.0))); }))))); bool w_49319 = less(t_49316, Value(3.3), 0);
if (w_49319) {
(void)f6114(m3_49317, Value((num(a2_49318) - 0.02)), Value(y_49314), undefined);
} else {
(void)f6114(m3_49317, Value((num(X_49313) - 0.12)), Value((y_49314 + 0.18)), undefined);
}
return made(SHAPE(1127), {Value(object()), listed({m3_49317}), listed({Value(function(w6626, "", 1, {X_49313, Value(y_49314), t_49316, Value(w_49319), a2_49318}, 2))})});
}
// function 182395
Value w6626(const Call& c) { Globals& G = *now_; (void)c;   const Value X_49313 = c.fn->held_()[0]; const double y_49314 = num(c.fn->held_()[1]); const Value t_49316 = c.fn->held_()[2]; const bool w_49319 = truthy(c.fn->held_()[3]); const Value a2_49318 = c.fn->held_()[4];  Value p_49320 = c[0]; 
(void)({ const Value t93906 = p_49320; ({ const Value t93907[] = {X_49313, Value(y_49314), Value(0.17), Value(0.1), glue({TX(4825), Value((0.85 * (1.0 - num(({ const Value t93908[] = {t_49316, Value(1.0), Value(3.2)}; call(G.S39_6272, undefined, t93908, uint32_t(3)); }))))), TX(22)}), Value(0.0)}; invoke(t93906, NM(549), SITE(60336), t93907, uint32_t(6)); }); });
if (w_49319) {
(void)({ const Value t93909 = p_49320; ({ const Value t93910[] = {Value((num(a2_49318) - 0.07)), Value((y_49314 - 0.035)), Value(0.14), Value(0.07), TX(4826), Value(1.0), Value(0.01)}; invoke(t93909, NM(61), SITE(60337), t93910, uint32_t(7)); }); });
}
if (w_49319) {
{ double n3_49321 = 0.0;
for (; (n3_49321 < 6.0); (n3_49321 = (n3_49321 + 1.0))) {
{
Value f3_49322 = f417(t_49316, 1.7, n3_49321, Value(6.0), undefined);
(void)({ const Value t93912 = p_49320; ({ const Value t93913[] = {add(X_49313, Value((0.2 * std::sin((n3_49321 * 7.0))))), Value((y_49314 - (num(f3_49322) * (y_49314 - 0.02)))), Value(0.007), glue({TX(4827), Value((0.8 * (1.0 - num(f3_49322)))), TX(22)}), Value(0.0)}; invoke(t93912, NM(171), SITE(60338), t93913, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// at 182453
Value w6637(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49353 = num(c.fn->held_()[0]); const Value clear2_49354 = c.fn->held_()[1]; const Value c2_49348 = c.fn->held_()[2]; const Value G23_49349 = c.fn->held_()[3]; const Value H1_49352 = c.fn->held_()[4]; const Value H22_49356 = c.fn->held_()[5]; const Value d_49355 = c.fn->held_()[6]; const Value far8_49357 = c.fn->held_()[7]; const Value i1_49350 = c.fn->held_()[8]; const Value i2_49351 = c.fn->held_()[9];  Value t_49364 = c[0]; 
bool a2_49365 = less(t_49364, Value(3.75), 0); Value y_49366 = (a2_49365 ? ({ const Value t93975[] = {Value(y02_49353), clear2_49354, ({ const Value t93976[] = {t_49364, Value(0.3), Value(2.1)}; call(G.S39_6272, undefined, t93976, uint32_t(3)); })}; call(G.mix26_6268, undefined, t93975, uint32_t(3)); }) : ({ const Value t93977[] = {clear2_49354, Value(y02_49353), ({ const Value t93978[] = {t_49364, Value(5.4), Value(7.0)}; call(G.S39_6272, undefined, t93978, uint32_t(3)); })}; call(G.mix26_6268, undefined, t93977, uint32_t(3)); })); double dx_49367 = (a2_49365 ? (1.9 * num(({ const Value t93979[] = {t_49364, Value(2.3), Value(4.0)}; call(G.S39_6272, undefined, t93979, uint32_t(3)); }))) : (less(t_49364, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t93980[] = {t_49364, Value(3.6), Value(5.3)}; call(G.S39_6272, undefined, t93980, uint32_t(3)); })))) : (1.9 * num(({ const Value t93981[] = {t_49364, Value(7.4), Value(9.0)}; call(G.S39_6272, undefined, t93981, uint32_t(3)); }))))); Value h4_49368 = ({ Value t93986 = ({ Obj* t93982 = object(2); copyInto(t93982, G23_49349); t93982->put(NM(542), (a2_49365 ? H1_49352 : H22_49356)); Value{t93982}; }); f6588(c2_49348, t93986, y_49366, dx_49367, (truthy(({ const Value t93985 = ({ const Value t93983[] = {t_49364, Value(0.2), Value(2.1)}; call(G.on9_6273, undefined, t93983, uint32_t(3)); }); truthy(t93985) ? t93985 : ({ const Value t93984[] = {t_49364, Value(5.4), Value(7.0)}; call(G.on9_6273, undefined, t93984, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_49364) * 9.0)))) : 0.0)); }); Value stay_49369 = ({ Value t93987 = get(h4_49368, NM(477), SITE(60389)); add(t93987, Value((num(d_49355) * 0.66))); }); bool run9_49370 = less(t_49364, Value(10.6), 1); Value turn8_49371 = ({ const Value t93988[] = {t_49364, Value(9.7), Value(10.6)}; call(G.on9_6273, undefined, t93988, uint32_t(3)); });
Value m3_49372 = undefined;
if (less(t_49364, Value(8.7), 0)) {
{
(void)(m3_49372 = made(SHAPE(1012), {get(c2_49348, NM(425), SITE(60390)), stay_49369, Value((-num(d_49355))), t_49364, (truthy(({ const Value t93991 = ({ const Value t93989[] = {t_49364, Value(0.2), Value(2.1)}; call(G.on9_6273, undefined, t93989, uint32_t(3)); }); truthy(t93991) ? t93991 : ({ const Value t93990[] = {t_49364, Value(5.4), Value(7.0)}; call(G.on9_6273, undefined, t93990, uint32_t(3)); }); })) ? TX(650) : TX(1383))}));
if (equal(get(m3_49372, NM(361), SITE(60391)), TX(650))) {
(void)({ Value t93993 = m3_49372; Value t93994 = ({ Value t93992 = get(h4_49368, NM(477), SITE(60392)); add(t93992, Value((num(d_49355) * 0.42))); }); f6114(t93993, t93994, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49364) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t93996 = ({ const Value t93995[] = {t_49364, Value(2.3), Value(5.3)}; call(G.on9_6273, undefined, t93995, uint32_t(3)); }); truthy(t93996) ? t93996 : Value(less(t_49364, Value(7.4), 1)); }))) {
(void)({ Value t93998 = m3_49372; ({ const double t93997 = (((-num(d_49355)) * dx_49367) * 4.0); set(t93998, NM(496), Value(t93997), SITE(60393)); t93997; }); });
}
}
}
}
if (less(t_49364, Value(8.7), 3)) {
(void)(m3_49372 = ({ const Value t93999[] = {t_49364, c2_49348, far8_49357, d_49355}; call(G.standBack_6285, undefined, t93999, uint32_t(4)); }));
}
Value o_49373 = ({ const Value t94000[] = {t_49364, c2_49348, d_49355}; call(G.onlooker_6286, undefined, t94000, uint32_t(3)); });
double pulse_49374 = (truthy(turn8_49371) ? (std::sin((num(t_49364) * 24.0)) * 0.018) : (run9_49370 ? ({ double t94001 = (std::sin((num(t_49364) * 61.0)) * 0.012); (t94001 * (1.0 + (2.0 * std::exp(((-(num(t_49364) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t94002 = object(7); t94002->put(NM(1141), made(SHAPE(1031), {Value(less(t_49364, Value(8.7), 0)), Value(less(t_49364, Value(7.15), 0)), Value(pulse_49374), Value(run9_49370)})); t94002->put(NM(2447), Value(less(t_49364, Value(8.7), 0))); t94002->put(NM(1573), listed({TX(1242)})); t94002->put(NM(2425), listed({m3_49372, o_49373})); { const Name k_ = nameOf(((std::fabs(dx_49367) > 1.25) ? TX(132) : TX(287))); t94002->put(k_, (less(t_49364, Value(8.7), 0) ? listed({Value(function(w6638, "", 1, {h4_49368, Value(a2_49365), i1_49350, t_49364, i2_49351, H1_49352, H22_49356, c2_49348, G23_49349}, 2))}) : Value(array()))); } t94002->put(NM(2476), Value(true)); t94002->put(NM(573), (run9_49370 ? made(SHAPE(929), {Value((num(t_49364) - 10.6))}) : null)); Value{t94002}; });
}
// function 183216
Value w6658(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_49442 = c.fn->held_()[0]; const Value told5_49444 = c.fn->held_()[1]; const Value q2_49441 = c.fn->held_()[2];  Value k_49451 = c[0]; 
return ({ const bool t94174 = ((num(n3_49442) - num(({ const Value t94169 = element(told5_49444, k_49451); !t94169.none() ? t94169 : Value((-99.0)); }))) > 5.0); !t94174 ? Value(t94174) : ({ const bool t94173 = !truthy(element(element(G.STORIES3_6303, k_49451), 2.0)); t94173 ? Value(t94173) : ({ const Value t94170 = element(G.STORIES3_6303, k_49451); const Value t94171 = element(t94170, Value(2.0)); ({ const Value t94172[] = {q2_49441}; call(t94171, t94170, t94172, uint32_t(1)); }); }); }); });
}
// at 184934
Value w6685(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_49608 = c.fn->held_()[0]; const Value y_49601 = c.fn->held_()[1]; const Value back6_49604 = c.fn->held_()[2]; const Value a2_49598 = c.fn->held_()[3]; const Value q2_49597 = c.fn->held_()[4]; const Value kick_49603 = c.fn->held_()[5]; const Value c2_49593 = c.fn->held_()[6]; const Value G23_49596 = c.fn->held_()[7]; const Value d_49594 = c.fn->held_()[8]; const Value A3_49605 = c.fn->held_()[9]; const Value B14_49606 = c.fn->held_()[10]; const Value f3_49599 = c.fn->held_()[11];  Value t_49612 = c[0]; 
Value m3_49613 = (less(t_49612, D11_49608, 0) ? ({ const Value t94433 = y_49601; ({ const Value t94434[] = {Value(Jmin(num(t_49612), num(back6_49604)))}; invoke(t94433, NM(81), SITE(60697), t94434, uint32_t(1)); }); }) : made(SHAPE(1079), {TX(3154), a2_49598, Value(1.0), (less(t_49612, add(D11_49608, Value(1.7)), 0) ? TX(1396) : TX(1442)), Value((num(t_49612) - num(D11_49608)))})); Value s2_49614 = ({ Obj* t94435 = object(7); t94435->put(NM(425), get(q2_49597, NM(425), SITE(60698))); t94435->put(NM(7), add(a2_49598, Value(1.0))); t94435->put(NM(370), Value((-1.0))); t94435->put(NM(361), (truthy(({ const Value t94436[] = {t_49612, add(kick_49603, Value(0.2)), add(kick_49603, Value(2.6))}; call(G.on11_6359, undefined, t94436, uint32_t(3)); })) ? get(q2_49597, NM(2502), SITE(60699)) : get(q2_49597, NM(723), SITE(60700)))); t94435->put(NM(174), t_49612); copyInto(t94435, (truthy(get(q2_49597, NM(761), SITE(60703))) ? made(SHAPE(185), {get(q2_49597, NM(761), SITE(60701)), get(q2_49597, NM(512), SITE(60702))}) : Value(0.0))); copyInto(t94435, (truthy(get(q2_49597, NM(286), SITE(60704))) ? made(SHAPE(347), {Value(1.0)}) : Value(0.0))); Value{t94435}; }); Value o_49615 = ({ const Value t94437[] = {q2_49597, c2_49593, t_49612, kick_49603}; call(G.props_6367, undefined, t94437, uint32_t(4)); }); Value z_49616 = ({ const Value t94438[] = {G23_49596, get(d_49594, NM(302), SITE(60705)), t_49612}; call(G.see2_6372, undefined, t94438, uint32_t(3)); });
if (truthy(({ const Value t94440 = ({ const Value t94439[] = {t_49612, A3_49605, D11_49608}; call(G.on11_6359, undefined, t94439, uint32_t(3)); }); !truthy(t94440) ? t94440 : m3_49613; }))) {
(void)({ const double t94441 = 1.0; set(m3_49613, NM(1139), Value(t94441), SITE(60706)); t94441; });
}
return made(SHAPE(1161), {made(SHAPE(1162), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_49612) - num(kick_49603))) * 0.06))))}), ({ Arr* t94442 = array(3); spread(t94442, get(o_49615, NM(2425), SITE(60707))); t94442->push(s2_49614); spread(t94442, (truthy(({ const Value t94443 = m3_49613; !truthy(t94443) ? t94443 : Value(!truthy(get(m3_49613, NM(1139), SITE(60708)))); })) ? listed({m3_49613}) : Value(array()))); Value{t94442}; }), get(o_49615, NM(158), SITE(60709)), get(z_49616, NM(433), SITE(60710)), ({ Arr* t94444 = array(3); spread(t94444, get(z_49616, NM(159), SITE(60711))); spread(t94444, (truthy(({ const Value t94445[] = {t_49612, A3_49605, B14_49606}; call(G.on11_6359, undefined, t94445, uint32_t(3)); })) ? listed({Value(function(w6686, "", 1, {f3_49599, d_49594}, 2))}) : Value(array()))); spread(t94444, get(o_49615, NM(149), SITE(60712))); Value{t94444}; })});
}
// function 185149
Value w6744(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49825 = c.fn->held_()[0]; const Value d_49824 = c.fn->held_()[1]; const Value t_49833 = c.fn->held_()[2]; const double A3_49829 = num(c.fn->held_()[3]);  Value p_49836 = c[0]; 
return ({ const Value t94792[] = {p_49836, get(P15_49825, NM(186), SITE(60981)), Value(1.3), d_49824, ({ const Value t94793[] = {t_49833, Value((A3_49829 + 0.5)), Value((A3_49829 + 2.6))}; call(G.S42_6384, undefined, t94793, uint32_t(3)); })}; call(G.page2_6393, undefined, t94792, uint32_t(5)); });
}
// function 185458
Value w6763(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49901 = c.fn->held_()[0]; const Value s2_49902 = c.fn->held_()[1]; const Value n3_49903 = c.fn->held_()[2]; const Value show4_49904 = c.fn->held_()[3];   
return ({ Value t94948 = G.coatOf2_5818; Value t94949 = G.CLASSES_5775; f6757(a2_49901, s2_49902, n3_49903, t94948, t94949, show4_49904, G.homeOf_6175); });
}
// function 193926
Value w6814(const Call& c) { (void)c;   const Value list5_50120 = c.fn->held_()[0];  Value f3_50125 = c[0]; 
return ({ const Value t95468 = list5_50120; ({ const Value t95469[] = {f3_50125}; invoke(t95468, NM(208), SITE(61499), t95469, uint32_t(1)); }); });
}
// function 194153
Value w6825(const Call& c) { Globals& G = *now_; (void)c;     const Value t95619 = listOf(c[0]); Value k_50160 = element(t95619, 0.0); Value v_50161 = element(t95619, 1.0); 
return ({ const Value t95620 = G.host4_6763; ({ const Value t95621[] = {TX(3009), made(SHAPE(1211), {k_50160, v_50161})}; invoke(t95620, NM(2538), SITE(61682), t95621, uint32_t(2)); }); });
}
// rivalNow 194354
Value f6839(Value t_50192) { Globals& G = *now_; 
Value r4_50193 = get(G.S43_6782, NM(2561), SITE(61916));
return (truthy(({ const Value t95797 = r4_50193; !truthy(t95797) ? t95797 : get(r4_50193, NM(1015), SITE(61925)); })) ? ({ const Value t95791 = r4_50193; ({ const Value t95792[] = {t_50192}; invoke(t95791, NM(219), SITE(61917), t95792, uint32_t(1)); }); }) : ({ const Value t95796 = r4_50193; !truthy(t95796) ? t95796 : made(SHAPE(1224), {get(r4_50193, NM(91), SITE(61918)), ({ const Value t95793[] = {get(r4_50193, NM(1912), SITE(61919)), Value((Jmax(0.0, ({ Value t95795 = get(t_50192, NM(97), SITE(61920)); (num(t95795) - num(({ const Value t95794 = get(r4_50193, NM(1074), SITE(61921)); truthy(t95794) ? t95794 : Value(0.0); }))); })) * 10.0))}; call(G.along2_5173, undefined, t95793, uint32_t(2)); }), get(r4_50193, NM(83), SITE(61922)), get(r4_50193, NM(2161), SITE(61923)), get(r4_50193, NM(1227), SITE(61924))}); }));
}
// tank 30
Value w6949(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_233;
}
// num 77
Value w6957(const Call& c) { (void)c; Value self = c.self;    Value kind3_50539 = c[0]; Value v_50540 = c[1]; Value t97929 = c[2]; if (t97929.undef()) t97929 = Value(0.0); Value d_50541 = t97929; 
return ({ const Value t97936 = ({ const Value t97932 = ({ const Value t97930 = self; ({ const Value t97931[] = {kind3_50539, v_50540}; invoke(t97930, NM(267), SITE(64238), t97931, uint32_t(2)); }); }); ({ const Value t97933[] = {({ const Value t97934 = self; ({ const Value t97935[] = {kind3_50539, d_50541}; invoke(t97934, NM(2679), SITE(64239), t97935, uint32_t(2)); }); })}; invoke(t97932, NM(437), SITE(64240), t97933, uint32_t(1)); }); }); ({ const Value t97937[] = {regex(TX(5370), ""), TX(2)}; invoke(t97936, NM(1659), SITE(64241), t97937, uint32_t(2)); }); });
}
// s 81
Value w6958(const Call& c) { (void)c; Value self = c.self;    Value kind3_50542 = c[0]; Value v_50543 = c[1]; Value t97938 = c[2]; if (t97938.undef()) t97938 = Value(0.0); Value d_50544 = t97938; 
return glue({({ const Value t97939 = self; ({ const Value t97940[] = {kind3_50542, v_50543, d_50544}; invoke(t97939, NM(2680), SITE(64242), t97940, uint32_t(3)); }); }), (equal(kind3_50542, TX(5296)) ? TX(2) : TX(67)), ({ const Value t97941 = self; ({ const Value t97942[] = {kind3_50542}; invoke(t97941, NM(91), SITE(64243), t97942, uint32_t(1)); }); })});
}
// lens 711
Value w7020(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(64865)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(64866))) - 956.0)) > 0.4)));
}
// function 1056
Value w7097(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50998 = c.fn->held_()[0]; const Value G23_50978 = c.fn->held_()[1]; const double cw_51024 = num(c.fn->held_()[2]); const Value more8_51029 = c.fn->held_()[3]; const double y2_51023 = num(c.fn->held_()[4]); const Value h4_50976 = c.fn->held_()[5]; const double fz_51025 = num(c.fn->held_()[6]); const Value grey2_50982 = c.fn->held_()[7];  Value q2_51032 = c[0]; Value i_51033 = c[1]; 
return ({ const Value t99162[] = {x_50998, q2_51032, add(add(get(G23_50978, NM(7), SITE(65428)), Value(cw_51024)), Value(6.0)), Value((truthy(({ const bool t99163 = less(lengthOf(more8_51029, SITE(65429)), Value(2.0), 0); t99163 ? Value(t99163) : i_51033; })) ? y2_51023 : (num(h4_50976) - 70.0))), Value(fz_51025), grey2_50982}; call(G.figure_105, undefined, t99162, uint32_t(6)); });
}
// function 3014
Value w7284(const Call& c) { (void)c;     Value q2_52241 = c[0]; 
return listed({element(q2_52241, 0.0), element(q2_52241, 1.0), add(element(q2_52241, 5.0), Value(2.0))});
}
// back 3688
Value w7346(const Call& c) { (void)c;     Value p_52677 = c[0]; Value S44_52678 = c[1]; Value D11_52679 = c[2]; 
Value W9_52680 = TX(6133);
(void)({ const Value t103083 = p_52677; ({ const Value t103084[] = {row({-132.0, 74.0, -130.0, 24.0, -84.0, -60.0, -40.0, -98.0, 40.0, -98.0, 84.0, -60.0, 130.0, 24.0, 132.0, 74.0, 96.0, 99.0, -96.0, 99.0}), row({20.0, 46.0, 60.0, 40.0, 40.0, 60.0, 46.0, 20.0, 24.0, 24.0}), ({ const Value t103085 = p_52677; ({ const Value t103086[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(99.0), TX(5693), TX(5724), TX(5521)}; invoke(t103085, NM(335), SITE(67889), t103086, uint32_t(7)); }); }), TX(5516), Value(1.4)}; invoke(t103083, NM(581), SITE(67890), t103084, uint32_t(5)); }); });
for (Walk t103087(listed({listed({Value((-88.0)), Value((-42.0))}), listed({Value(88.0), Value((-42.0))}), listed({Value((-107.0)), Value((-12.0))}), listed({Value(107.0), Value((-12.0))})})); t103087.next();) { const Value t103088 = listOf(t103087.now()); Value X_52684 = element(t103088, 0.0); Value Y_52685 = element(t103088, 1.0);
{
(void)({ const Value t103089 = p_52677; ({ const Value t103090[] = {X_52684, Y_52685, Value(3.6), TX(5543)}; invoke(t103089, NM(349), SITE(67891), t103090, uint32_t(4)); }); });
(void)({ const Value t103091 = p_52677; ({ const Value t103092[] = {X_52684, Y_52685, Value(2.8), TX(6134)}; invoke(t103091, NM(349), SITE(67892), t103092, uint32_t(4)); }); });
}
}
for (Walk t103093(listed({Value((-1.0)), Value(1.0)})); t103093.next();) { Value m3_52686 = t103093.now();
{
(void)({ const Value t103094 = p_52677; ({ const Value t103095[] = {Value((num(m3_52686) * 103.0)), Value(30.0), Value(17.0), TX(5526)}; invoke(t103094, NM(349), SITE(67893), t103095, uint32_t(4)); }); });
(void)({ const Value t103096 = p_52677; ({ const Value t103097[] = {Value((num(m3_52686) * 103.0)), Value(30.0), Value(15.6), TX(6135)}; invoke(t103096, NM(349), SITE(67894), t103097, uint32_t(4)); }); });
(void)({ const Value t103098 = p_52677; ({ const Value t103099[] = {Value((num(m3_52686) * 106.0)), Value(30.0), Value(8.4), ({ const Value t103100 = p_52677; ({ const Value t103101[] = {Value(0.0), Value(21.0), Value(0.0), Value(39.0), TX(6136), TX(659)}; invoke(t103100, NM(335), SITE(67895), t103101, uint32_t(6)); }); })}; invoke(t103098, NM(349), SITE(67896), t103099, uint32_t(4)); }); });
(void)({ const Value t103102 = p_52677; ({ const Value t103103[] = {TX(5685), Value(1.8), Value(((num(m3_52686) * 106.0) - 5.0)), Value(32.0), Value(((num(m3_52686) * 106.0) + 5.0)), Value(28.0)}; invoke(t103102, NM(49), SITE(67897), t103103, uint32_t(6)); }); });
}
}
(void)({ const Value t103104 = p_52677; ({ const Value t103105[] = {Value(0.0), Value(2.0), Value(97.0), TX(5543)}; invoke(t103104, NM(349), SITE(67898), t103105, uint32_t(4)); }); });
(void)({ const Value t103106 = p_52677; ({ const Value t103107[] = {Value(0.0), Value(2.0), Value(95.4), ({ const Value t103108 = p_52677; ({ const Value t103109[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(97.0), TX(6082), TX(5995), TX(6137)}; invoke(t103108, NM(335), SITE(67899), t103109, uint32_t(7)); }); })}; invoke(t103106, NM(349), SITE(67900), t103107, uint32_t(4)); }); });
(void)({ const Value t103110 = p_52677; ({ const Value t103111[] = {Value(0.0), Value(2.0), Value(88.0), Value(1.2), TX(4831)}; invoke(t103110, NM(48), SITE(67901), t103111, uint32_t(5)); }); });
(void)({ const Value t103112 = p_52677; ({ const Value t103113[] = {Value(0.0), Value(2.0), Value(85.0), TX(5516)}; invoke(t103112, NM(349), SITE(67902), t103113, uint32_t(4)); }); });
(void)({ const Value t103114 = p_52677; ({ const Value t103115[] = {Value(0.0), Value(2.0), Value(83.0), TX(5984), TX(5543)}; invoke(t103114, NM(914), SITE(67903), t103115, uint32_t(5)); }); });
(void)({ const Value t103116 = p_52677; ({ const Value t103117[] = {S44_52678, Value(80.0), made(SHAPE(1339), {Value(4.0), listed({Value(12.0), Value(7.5), Value(4.5)}), listed({Value(3.0), Value(1.8), Value(0.9)}), listed({W9_52680, W9_52680, TX(6138)}), TX(5794)})}; invoke(t103116, NM(2747), SITE(67904), t103117, uint32_t(3)); }); });
(void)({ const Value t103118 = p_52677; ({ const Value t103119[] = {S44_52678, Value(57.0), Value(13.5), W9_52680, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.56), Value(0.15), Value(1.0)}), TX(5891)})}; invoke(t103118, NM(2748), SITE(67905), t103119, uint32_t(5)); }); });
(void)({ const Value t103120 = p_52677; ({ const Value t103121[] = {S44_52678, get(S44_52678, NM(24), SITE(67906)), get(S44_52678, NM(130), SITE(67907)), Value(69.0), Value(3.4), TX(6065)}; invoke(t103120, NM(1116), SITE(67908), t103121, uint32_t(6)); }); });
Value a2_52681 = ({ const Value t103122 = p_52677; ({ const Value t103123[] = {S44_52678, Value((num(get(S44_52678, NM(24), SITE(67909))) - 1000.0))}; invoke(t103122, NM(1506), SITE(67910), t103123, uint32_t(2)); }); }); double c2_52682 = std::cos(num(a2_52681)); double s2_52683 = std::sin(num(a2_52681));
(void)({ const Value t103124 = p_52677; ({ const Value t103125[] = {TX(6139), Value(4.4), Value((c2_52682 * 72.0)), Value((2.0 + (s2_52683 * 72.0))), Value((c2_52682 * 81.0)), Value((2.0 + (s2_52683 * 81.0)))}; invoke(t103124, NM(49), SITE(67911), t103125, uint32_t(6)); }); });
(void)({ const Value t103126 = p_52677; ({ const Value t103127[] = {add(TX(5780), get(S44_52678, NM(2749), SITE(67912))), Value(0.0), Value((-24.0)), Value(7.4), TX(6140), made(SHAPE(1301), {Value(52.0)})}; invoke(t103126, NM(440), SITE(67913), t103127, uint32_t(6)); }); });
return undefined;
}
// win 4658
Value w7388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52954 = restArgs(c, 0); 
if (!truthy(get(self, NM(2348), SITE(68198)))) {
(void)({ const Value t103550 = self; ({ Arr* t103551 = array(1); spread(t103551, q2_52954); const Value t103551r = invoke(t103550, NM(476), SITE(68199), t103551->a, uint32_t(t103551->n)); keep(t103551); t103551r; }); });
}
return undefined;
}
// function 4858
Value w7410(const Call& c) { (void)c;   const Value pitch_53079 = c.fn->held_()[0]; const double need3_53083 = num(c.fn->held_()[1]);  Value e_53084 = c[0]; 
return Value(((num(pitch_53079) * num(e_53084)) >= need3_53083));
}
// fuel 5007
Value w7445(const Call& c) { Globals& G = *now_; (void)c;     Value t_53235 = c[0]; Value D11_53236 = c[1]; 
return ({ const Value t104047[] = {Value(({ Value t104053 = ({ const Value t104048 = get(t_53235, NM(2595), SITE(68534)); truthy(t104048) ? t104048 : Value(0.0); }); (num(t104053) / num(({ const Value t104052 = ({ Value t104050; t104050 = ({ const Value t104051 = get(get(D11_53236, NM(1141), SITE(68535)), NM(775), SITE(68536)); if (t104051.none()) goto L104049; get(t104051, NM(130), SITE(68537)); }); L104049: t104050; }); truthy(t104052) ? t104052 : Value(60.0); }))); }))}; call(G.clamp2_136, undefined, t104047, uint32_t(1)); });
}
// back 5994
Value w7518(const Call& c) { (void)c; Value self = c.self;    Value p_53621 = c[0]; Value S44_53622 = c[1]; 
(void)({ const Value t105536 = p_53621; ({ const Value t105537[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(676), TX(6214), Value(1.6)}; invoke(t105536, NM(581), SITE(69469), t105537, uint32_t(5)); }); });
(void)({ const Value t105538 = p_53621; ({ const Value t105539[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5849), TX(6360)}; invoke(t105538, NM(581), SITE(69470), t105539, uint32_t(4)); }); });
for (Walk t105540(listed({Value((-1.0)), Value(1.0)})); t105540.next();) { Value m3_53624 = t105540.now();
{
(void)({ const Value t105541 = self; ({ const Value t105542[] = {p_53621, m3_53624, Value(0.0), Value(1.0), TX(6461)}; invoke(t105541, NM(390), SITE(69471), t105542, uint32_t(5)); }); });
(void)({ const Value t105543 = self; ({ const Value t105544[] = {p_53621, m3_53624, Value(({ Value t105545 = get(S44_53622, NM(24), SITE(69472)); (num(t105545) / num(get(S44_53622, NM(130), SITE(69473)))); })), Value(1.0), TX(6462)}; invoke(t105543, NM(390), SITE(69474), t105544, uint32_t(5)); }); });
}
}
double st6_53623 = ({ Value t105548 = get(S44_53622, NM(2769), SITE(69475)); (num(t105548) * ((({ Value t105547 = get(S44_53622, NM(130), SITE(69480)); (num(t105547) / num(get(S44_53622, NM(2769), SITE(69481)))); }) > 9.0) ? (less(get(p_53621, NM(152), SITE(69476)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t105546 = get(S44_53622, NM(130), SITE(69477)); (num(t105546) / num(get(S44_53622, NM(2769), SITE(69478)))); }) > 6.0) && less(get(p_53621, NM(152), SITE(69479)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_53625 = 0.0;
for (; ({ double t105550 = v_53625; less(Value(t105550), get(S44_53622, NM(130), SITE(69482)), 2); }); (void)(v_53625 = (v_53625 + st6_53623))) {
{
double f3_53626 = ({ double t105551 = v_53625; (t105551 / num(get(S44_53622, NM(130), SITE(69483)))); }); const Value t105554 = listOf(({ const Value t105552 = self; ({ const Value t105553[] = {Value(f3_53626), Value(1.0)}; invoke(t105552, NM(81), SITE(69484), t105553, uint32_t(2)); }); })); Value a2_53627 = element(t105554, 0.0); Value b_53628 = element(t105554, 1.0); Value z_53629 = (({ double t105555 = v_53625; less(Value(t105555), get(S44_53622, NM(24), SITE(69485)), 3); }) ? TX(317) : TX(309));
(void)({ const Value t105556 = p_53621; ({ const Value t105557[] = {Value(toStr(Value(({ double t105558 = v_53625; (t105558 / num(get(S44_53622, NM(2749), SITE(69486)))); })))), ((f3_53626 < 0.4) ? Value((num(a2_53627) - 9.0)) : a2_53627), ((f3_53626 < 0.4) ? add(b_53628, Value(((f3_53626 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53628) - 9.5))), Value((9.6 + (f3_53626 * 2.0))), z_53629, made(SHAPE(1315), {Value(700.0)})}; invoke(t105556, NM(39), SITE(69487), t105557, uint32_t(6)); }); });
(void)({ const Value t105559 = p_53621; ({ const Value t105560[] = {Value(toStr(Value(({ double t105561 = v_53625; (t105561 / num(get(S44_53622, NM(2749), SITE(69488)))); })))), Value(((f3_53626 < 0.4) ? (9.0 - num(a2_53627)) : (-num(a2_53627)))), ((f3_53626 < 0.4) ? add(b_53628, Value(((f3_53626 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53628) - 9.5))), Value((9.6 + (f3_53626 * 2.0))), z_53629, made(SHAPE(1315), {Value(700.0)})}; invoke(t105559, NM(39), SITE(69489), t105560, uint32_t(6)); }); });
}
} }
(void)({ const Value t105562 = p_53621; ({ const Value t105563[] = {add(add(TX(5533), get(S44_53622, NM(2749), SITE(69490))), TX(6463)), Value(0.0), Value((-70.0)), Value(7.6), TX(6464)}; invoke(t105562, NM(440), SITE(69491), t105563, uint32_t(5)); }); });
for (Walk t105564(listed({listed({Value((-1.0)), TX(650)}), listed({Value(1.0), TX(5975)})})); t105564.next();) { const Value t105565 = listOf(t105564.now()); Value q2_53630 = element(t105565, 0.0); Value n3_53631 = element(t105565, 1.0);
(void)({ const Value t105566 = p_53621; ({ const Value t105567[] = {n3_53631, Value((num(q2_53630) * 104.0)), Value(21.0), Value(Jmax(10.0, (8.6 / num(get(p_53621, NM(152), SITE(69492)))))), TX(6464)}; invoke(t105566, NM(653), SITE(69493), t105567, uint32_t(5)); }); });
}
return undefined;
}
// live 6477
Value w7572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53874 = c[0]; Value S44_53875 = c[1]; Value D11_53876 = c[2]; Value v_53877 = c[3]; 
Value x_53878 = get(p_53874, NM(7), SITE(69934));
if (truthy(get(v_53877, NM(220), SITE(69935)))) {
{
(void)({ const double t106261 = Jmod(num(({ Value t106260 = ({ const Value t106257 = get(D11_53876, NM(776), SITE(69936)); truthy(t106257) ? t106257 : Value(0.0); }); add(t106260, Value(({ Value t106259 = ({ const Value t106258[] = {Value((num(get(v_53877, NM(1992), SITE(69937))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_136, undefined, t106258, uint32_t(3)); }); (num(t106259) * num(get(v_53877, NM(2647), SITE(69938)))); }))); })), 1.0); set(D11_53876, NM(776), Value(t106261), SITE(69939)); t106261; });
{ double i_53880 = 0.0;
for (; (i_53880 < 4.0); (i_53880 = (i_53880 + 1.0))) {
{
double f3_53881 = Jpow((num(({ double t106263 = i_53880; add(Value(t106263), get(D11_53876, NM(776), SITE(69940))); })) / 4.0), 2.0); double y_53882 = ((-32.0) + (122.0 * f3_53881)); double h4_53883 = (2.0 + (15.0 * f3_53881));
(void)({ const Value t106264 = p_53874; ({ const Value t106265[] = {Value(((-0.6) - (2.0 * f3_53881))), Value(y_53882), Value((1.2 + (4.0 * f3_53881))), Value(Jmin(h4_53883, (89.0 - y_53882))), TX(6584)}; invoke(t106264, NM(120), SITE(69941), t106265, uint32_t(5)); }); });
}
} }
(void)({ const Value t106266 = p_53874; ({ const Value t106267[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6576), TX(6580), Value(1.8)}; invoke(t106266, NM(581), SITE(69942), t106267, uint32_t(5)); }); });
(void)({ const Value t106268 = p_53874; ({ const Value t106269[] = {TX(6580), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t106268, NM(49), SITE(69943), t106269, uint32_t(6)); }); });
for (Walk t106270(listed({Value((-1.0)), Value(1.0)})); t106270.next();) { Value m3_53884 = t106270.now();
{
(void)({ const Value t106271 = p_53874; ({ const Value t106272[] = {Value(((num(m3_53884) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_53877, NM(174), SITE(69944)), NM(392), SITE(69945)), Value(0.05), 1) ? TX(6585) : TX(6580))}; invoke(t106271, NM(120), SITE(69946), t106272, uint32_t(5)); }); });
(void)({ const Value t106273 = p_53874; ({ const Value t106274[] = {Value(((num(m3_53884) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6580)}; invoke(t106273, NM(120), SITE(69947), t106274, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t106275[] = {Value(26.0), Value(function(w7573, "", 2, {v_53877, S44_53875, p_53874, self}, 2))}; call(G.rowOf_175, undefined, t106275, uint32_t(2)); });
Value b_53879 = (truthy(get(v_53877, NM(72), SITE(69950))) ? Value(1.0) : (truthy(get(v_53877, NM(220), SITE(69949))) ? ({ const Value t106276[] = {({ const Value t106277[] = {get(v_53877, NM(174), SITE(69948)), D11_53876}; call(G.press_158, undefined, t106277, uint32_t(2)); })}; call(G.clamp2_136, undefined, t106276, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t106278[] = {Value(14.0), Value(function(w7574, "", 2, {b_53879, p_53874, self}, 2))}; call(G.rowOf_175, undefined, t106278, uint32_t(2)); });
(void)({ const Value t106279 = p_53874; ({ const Value t106280[] = {get(v_53877, NM(2774), SITE(69951)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6586), TX(6587), made(SHAPE(1302), {Value(4.0), Value(60.0)})}; invoke(t106279, NM(2753), SITE(69952), t106280, uint32_t(7)); }); });
(void)({ const Value t106281 = p_53874; ({ const Value t106282[] = {get(v_53877, NM(1114), SITE(69953)), Value(30.0), Value((-69.0)), Value(27.0), TX(6586), TX(6587), made(SHAPE(1302), {Value(3.0), Value(58.0)})}; invoke(t106281, NM(2753), SITE(69954), t106282, uint32_t(7)); }); });
(void)({ const Value t106283 = p_53874; ({ const Value t106284[] = {get(v_53877, NM(2754), SITE(69955)), Value(75.0), Value((-60.0)), Value(8.4), TX(6581), made(SHAPE(1301), {Value(26.0)})}; invoke(t106283, NM(39), SITE(69956), t106284, uint32_t(6)); }); });
(void)({ const Value t106285 = p_53874; ({ const Value t106286[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6588), TX(6577), Value(1.2)}; invoke(t106285, NM(476), SITE(69957), t106286, uint32_t(8)); }); });
(void)({ const Value t106287 = p_53874; ({ const Value t106288[] = {get(v_53877, NM(38), SITE(69958)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t106289 = v_53877; ({ const Value t106290[] = {TX(6586), TX(6589)}; invoke(t106289, NM(190), SITE(69959), t106290, uint32_t(2)); }); }), TX(6583), made(SHAPE(1301), {Value(28.0)})}; invoke(t106287, NM(2753), SITE(69960), t106288, uint32_t(7)); }); });
return undefined;
}
// on 7615
Value w7700(const Call& c) { Globals& G = *now_; (void)c;     Value p_54491 = c[0]; Value v_54492 = c[1]; Value t_54493 = c[2]; Value c2_54494 = c[3]; Value D11_54495 = c[4]; 
if (truthy(get(D11_54495, NM(484), SITE(71327)))) {
{
(void)({ const Value t107774 = p_54491; ({ const Value t107775[] = {get(v_54492, NM(1114), SITE(71328)), Value(20.0), Value((-2.6)), Value(4.0), TX(6216), G.LEAN_203}; invoke(t107774, NM(2680), SITE(71329), t107775, uint32_t(6)); }); });
(void)({ const Value t107776 = p_54491; ({ const Value t107777[] = {get(G.U_21, NM(126), SITE(71330)), Value(20.0), Value(1.6), Value(1.15), TX(6722)}; invoke(t107776, NM(2790), SITE(71331), t107777, uint32_t(5)); }); });
(void)({ const Value t107778[] = {p_54491, v_54492, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6723), TX(6721), Value(3.1)}; call(G.TEMPS_216, undefined, t107778, uint32_t(8)); });
(void)({ const Value t107779 = D11_54495; ({ const Value t107780[] = {p_54491, TX(5438), Value(20.0), Value(5.4), Value(1.25), TX(6722)}; invoke(t107779, NM(233), SITE(71332), t107780, uint32_t(6)); }); });
return undefined;
}
}
double r4_54496 = 9.2; double y_54497 = (-0.4); double q2_54499 = ({ Value t107781 = get(v_54492, NM(0), SITE(71333)); (num(t107781) / num(get(v_54492, NM(130), SITE(71334)))); });
(void)({ const Value t107782[] = {p_54491, Value(0.0), Value(y_54497), Value(7.9), Value(9.1), f7701(0.0), f7701(({ Value t107783 = get(v_54492, NM(24), SITE(71335)); (num(t107783) / num(get(v_54492, NM(130), SITE(71336)))); })), TX(420)}; call(G.wedge_217, undefined, t107782, uint32_t(8)); });
(void)({ const Value t107784[] = {p_54491, Value(0.0), Value(y_54497), Value(7.9), Value(9.1), f7701(({ Value t107785 = get(v_54492, NM(24), SITE(71337)); (num(t107785) / num(get(v_54492, NM(130), SITE(71338)))); })), f7701(1.0), TX(6724)}; call(G.wedge_217, undefined, t107784, uint32_t(8)); });
if ((q2_54499 > 0.004)) {
(void)({ const Value t107786[] = {p_54491, Value(0.0), Value(y_54497), Value(7.9), Value(9.1), f7701(0.0), f7701(q2_54499), (({ Value t107787 = get(v_54492, NM(0), SITE(71339)); less(t107787, get(v_54492, NM(24), SITE(71340)), 1); }) ? TX(6225) : TX(6228))}; call(G.wedge_217, undefined, t107786, uint32_t(8)); });
}
{ double i_54501 = 0.0;
for (; ({ double t107789 = i_54501; (t107789 <= (num(get(v_54492, NM(130), SITE(71341))) / 1000.0)); }); (i_54501 = (i_54501 + 1.0))) {
{
Value g_54502 = f7701(({ double t107790 = (i_54501 * 1000.0); (t107790 / num(get(v_54492, NM(130), SITE(71342)))); })); double C7_54503 = std::cos(num(g_54502)); double s2_54504 = std::sin(num(g_54502));
(void)({ const Value t107791 = p_54491; ({ const Value t107792[] = {TX(387), Value(0.28), Value((C7_54503 * 7.8)), Value((y_54497 + (s2_54504 * 7.8))), Value((C7_54503 * 9.2)), Value((y_54497 + (s2_54504 * 9.2)))}; invoke(t107791, NM(49), SITE(71343), t107792, uint32_t(6)); }); });
(void)({ const Value t107793 = p_54491; ({ const Value t107794[] = {Value(i_54501), Value((C7_54503 * 6.7)), Value((y_54497 + (s2_54504 * 6.7))), Value(1.05), (({ double t107795 = (i_54501 * 1000.0); less(Value(t107795), get(v_54492, NM(24), SITE(71344)), 3); }) ? TX(5626) : TX(4068)), G.LEAN_203}; invoke(t107793, NM(2680), SITE(71345), t107794, uint32_t(6)); }); });
}
} }
(void)({ const Value t107796 = p_54491; ({ const Value t107797[] = {get(v_54492, NM(38), SITE(71346)), Value(0.0), Value((y_54497 - 0.2)), Value(5.4), TX(6183), made(SHAPE(1323), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t107796, NM(2680), SITE(71347), t107797, uint32_t(6)); }); });
(void)({ const Value t107798 = p_54491; ({ const Value t107799[] = {get(v_54492, NM(1114), SITE(71348)), Value(19.0), Value((-2.6)), Value(4.0), TX(6216), G.LEAN_203}; invoke(t107798, NM(2680), SITE(71349), t107799, uint32_t(6)); }); });
(void)({ const Value t107800 = p_54491; ({ const Value t107801[] = {get(G.U_21, NM(126), SITE(71350)), Value(19.0), Value(1.6), Value(1.15), TX(6722)}; invoke(t107800, NM(2790), SITE(71351), t107801, uint32_t(5)); }); });
(void)({ const Value t107802[] = {p_54491, v_54492, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6723), TX(6721), Value(3.1)}; call(G.TEMPS_216, undefined, t107802, uint32_t(8)); });
(void)({ const Value t107803 = D11_54495; ({ const Value t107804[] = {p_54491, TX(5438), Value(19.0), Value(5.4), Value(1.25), TX(6722)}; invoke(t107803, NM(233), SITE(71352), t107804, uint32_t(6)); }); });
return undefined;
}
// X 7707
double f7706(double i_54528, double n3_54522) { 
return ((-13.2) + ((i_54528 / n3_54522) * 26.4));
}
// H7 7707
Value f7707(double i_54529) { Globals& G = *now_; 
return ((i_54529 < 12.0) ? ({ const Value t107864[] = {Value(1.1), Value(3.2), Value((i_54529 / 12.0))}; call(G.mix2_189, undefined, t107864, uint32_t(3)); }) : Value(3.2));
}
// whirlOf 9975
Value w7930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_55511 = c[0]; Value r4_55512 = c[1]; 
return (truthy(get(self, NM(1584), SITE(73486))) ? ({ const Value t110215[] = {Value(({ double t110219 = (std::fabs(num(v_55511)) / num(({ const Value t110216 = r4_55512; truthy(t110216) ? t110216 : Value(0.33); }))); (t110219 * num(({ const Value t110217[] = {({ const Value t110218 = get(self, NM(1168), SITE(73485)); truthy(t110218) ? t110218 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_264, undefined, t110217, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_267, undefined, t110215, uint32_t(3)); }) : Value(0.0));
}
// function 11124
Value w8052(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56171 = c.fn->held_()[0];  Value s2_56178 = c[0]; 
(void)({ const Value t111280[] = {K2_56171, listed({Value(90.0), Value(100.0), Value((num(s2_56178) * 53.0))}), listed({Value(70.0), Value(180.0), Value((num(s2_56178) * 55.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111280, uint32_t(5)); });
(void)({ const Value t111281[] = {K2_56171, listed({Value((-40.0)), Value(44.0), Value((num(s2_56178) * 63.0))}), listed({Value((-40.0)), Value(180.0), Value((num(s2_56178) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111281, uint32_t(5)); });
(void)({ const Value t111282[] = {K2_56171, listed({Value((-143.0)), Value(96.0), Value((num(s2_56178) * 63.0))}), listed({Value((-143.0)), Value(180.0), Value((num(s2_56178) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111282, uint32_t(5)); });
(void)({ const Value t111283[] = {K2_56171, listed({Value((-143.0)), Value(112.0), Value((num(s2_56178) * 63.0))}), listed({Value((-40.0)), Value(112.0), Value((num(s2_56178) * 63.0))}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111283, uint32_t(5)); });
return undefined;
}
// back 12677
Value w8182(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56540 = c[0]; 
Value g_56541 = ({ const Value t112849[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112849, uint32_t(7)); });
(void)({ const Value t112850[] = {P15_56540, g_56541, Value(224.0), Value(326.0), Value(3.0)}; call(G.one_488, undefined, t112850, uint32_t(5)); });
(void)({ const Value t112851 = P15_56540; ({ const Value t112852[] = {({ const Value t112853[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan_447, undefined, t112853, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t112851, NM(117), SITE(74532), t112852, uint32_t(4)); }); });
(void)({ const Value t112854[] = {P15_56540, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents_508, undefined, t112854, uint32_t(6)); });
(void)({ const Value t112855[] = {P15_56540, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents_508, undefined, t112855, uint32_t(6)); });
(void)({ const Value t112856 = P15_56540; ({ const Value t112857[] = {TX(7026), Value(0.5), TX(123), Value(0.4)}; invoke(t112856, NM(117), SITE(74533), t112857, uint32_t(4)); }); });
(void)({ const Value t112858 = P15_56540; ({ const Value t112859[] = {({ const Value t112860[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan_447, undefined, t112860, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t112858, NM(116), SITE(74534), t112859, uint32_t(3)); }); });
(void)({ const Value t112861[] = {P15_56540, Value(143.0), TX(121)}; call(G.plate_7257, undefined, t112861, uint32_t(3)); });
(void)({ const Value t112862[] = {P15_56540, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(7027), Value(true), Value(4.0), TX(119)}; call(G.lam_7253, undefined, t112862, uint32_t(6)); });
(void)({ const Value t112863[] = {P15_56540, Value(44.0), Value(72.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7256, undefined, t112863, uint32_t(7)); });
(void)({ const Value t112864 = P15_56540; ({ const Value t112865[] = {({ const Value t112866[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t112866, uint32_t(5)); }), TX(6946)}; invoke(t112864, NM(129), SITE(74535), t112865, uint32_t(2)); }); });
(void)({ const Value t112867 = P15_56540; ({ const Value t112868[] = {TX(287), ({ const Value t112869[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx3_445, undefined, t112869, uint32_t(5)); })}; invoke(t112867, NM(133), SITE(74536), t112868, uint32_t(2)); }); });
(void)({ const Value t112870 = P15_56540; ({ const Value t112871[] = {({ const Value t112872[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx3_445, undefined, t112872, uint32_t(5)); }), TX(59)}; invoke(t112870, NM(129), SITE(74537), t112871, uint32_t(2)); }); });
(void)({ const Value t112873[] = {P15_56540, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe_460, undefined, t112873, uint32_t(4)); });
(void)({ const Value t112874 = P15_56540; ({ const Value t112875[] = {({ const Value t112876[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov3_446, undefined, t112876, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t112874, NM(129), SITE(74538), t112875, uint32_t(3)); }); });
return undefined;
}
// back 13628
Value w8258(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56696 = c[0]; 
(void)({ const Value t113866 = P15_56696; ({ const Value t113867[] = {({ const Value t113868[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx3_445, undefined, t113868, uint32_t(4)); }), Value(1.0), TX(70), Value(0.6)}; invoke(t113866, NM(117), SITE(74814), t113867, uint32_t(4)); }); });
{ double y_56697 = 158.0;
for (; (y_56697 < 372.0); (void)(y_56697 = (y_56697 + 34.0))) {
(void)({ const Value t113870 = P15_56696; ({ const Value t113871[] = {({ const Value t113872[] = {Value(9.0), Value(y_56697), Value(107.0), Value((y_56697 + 18.0)), Value(2.0)}; call(G.bx3_445, undefined, t113872, uint32_t(5)); }), TX(70), Value(0.16)}; invoke(t113870, NM(129), SITE(74815), t113871, uint32_t(3)); }); });
(void)({ const Value t113873 = P15_56696; ({ const Value t113874[] = {glue({TX(7079), Value((y_56697 + 18.0)), TX(146), Value((y_56697 + 18.0))}), Value(0.8), TX(113), Value(0.5)}; invoke(t113873, NM(128), SITE(74816), t113874, uint32_t(4)); }); });
} }
(void)f117(P15_56696, 113.0, 143.0, 385.0, made(SHAPE(1421), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t113875(listed({Value(135.0), Value(383.0)})); t113875.next();) { Value y_56698 = t113875.now();
{
(void)({ const Value t113876 = P15_56696; ({ const Value t113877[] = {({ const Value t113878[] = {Value(110.0), y_56698, Value(122.0), add(y_56698, Value(12.0)), Value(1.0)}; call(G.bx3_445, undefined, t113878, uint32_t(5)); }), TX(281)}; invoke(t113876, NM(129), SITE(74817), t113877, uint32_t(2)); }); });
(void)({ const Value t113879 = P15_56696; ({ const Value t113880[] = {({ const Value t113881[] = {Value(116.0), add(y_56698, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113881, uint32_t(4)); }), TX(70)}; invoke(t113879, NM(129), SITE(74818), t113880, uint32_t(2)); }); });
}
}
(void)({ const Value t113882 = P15_56696; ({ const Value t113883[] = {({ const Value t113884[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx3_445, undefined, t113884, uint32_t(5)); }), TX(92), Value(0.5)}; invoke(t113882, NM(116), SITE(74819), t113883, uint32_t(3)); }); });
(void)({ const Value t113885 = P15_56696; ({ const Value t113886[] = {({ const Value t113887[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx3_445, undefined, t113887, uint32_t(5)); }), TX(92), Value(0.4)}; invoke(t113885, NM(116), SITE(74820), t113886, uint32_t(3)); }); });
(void)f118(P15_56696, 132.0, undefined);
(void)({ const Value t113888[] = {P15_56696, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_522, undefined, t113888, uint32_t(4)); });
return undefined;
}
// flat2 14990
Value w8362(const Call& c) { (void)c;     Value q2_56980 = c[0]; 
return ({ Obj* t115272 = object(7); t115272->put(NM(4), get(q2_56980, NM(4), SITE(75271))); t115272->put(NM(140), get(q2_56980, NM(140), SITE(75272))); t115272->put(NM(138), ({ const Value t115273 = get(q2_56980, NM(138), SITE(75273)); truthy(t115273) ? t115273 : Value(100.0); })); t115272->put(NM(212), Value(true)); copyInto(t115272, ({ const Value t115274 = get(q2_56980, NM(147), SITE(75274)); truthy(t115274) ? t115274 : Value(object()); })); t115272->put(NM(148), get(q2_56980, NM(148), SITE(75275))); t115272->put(NM(149), get(q2_56980, NM(149), SITE(75276))); Value{t115272}; });
}
// lid 15854
Value w8418(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57137 = c[0]; 
(void)f146(P15_57137);
(void)({ const Value t116319 = P15_57137; ({ const Value t116320[] = {({ const Value t116321[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_445, undefined, t116321, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116319, NM(116), SITE(75661), t116320, uint32_t(3)); }); });
return undefined;
}
// box3 16263
Value w8467(const Call& c) { (void)c;     Value x_57223 = c[0]; Value y_57224 = c[1]; Value w_57225 = c[2]; Value h4_57226 = c[3]; Value t116724 = c[4]; if (t116724.undef()) t116724 = Value(0.0); Value r4_57227 = t116724; 
return glue({TX(89), add(Value((num(x_57223) - (num(w_57225) / 2.0))), r4_57227), TX(1), Value((num(y_57224) - (num(h4_57226) / 2.0))), TX(2725), Value((num(w_57225) - (2.0 * num(r4_57227)))), TX(483), r4_57227, TX(484), r4_57227, TX(1), r4_57227, TX(2726), Value((num(h4_57226) - (2.0 * num(r4_57227)))), TX(7251), r4_57227, TX(67), Value((-num(r4_57227))), TX(1), r4_57227, TX(2725), Value(((2.0 * num(r4_57227)) - num(w_57225))), TX(483), Value((-num(r4_57227))), TX(484), Value((-num(r4_57227))), TX(1), Value((-num(r4_57227))), TX(2726), Value(((2.0 * num(r4_57227)) - num(h4_57226))), TX(7251), Value((-num(r4_57227))), TX(67), r4_57227, TX(1), Value((-num(r4_57227))), TX(91)});
}
// draw 17242
Value w8498(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57461 = c[0]; 
Value T6_57462 = ({ const Value t118808[] = {TX(7735)}; call(G.m_577, undefined, t118808, uint32_t(1)); }); Value c2_57463 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t118809 = P15_57461; ({ const Value t118810[] = {T6_57462, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t118809, NM(117), SITE(76485), t118810, uint32_t(4)); }); });
(void)({ const Value t118811 = P15_57461; ({ const Value t118812[] = {T6_57462, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t118811, NM(117), SITE(76486), t118812, uint32_t(4)); }); });
for (Walk t118813(listed({Value((-1.0)), Value(1.0)})); t118813.next();) { Value k_57464 = t118813.now();
(void)({ const Value t118814 = P15_57461; ({ const Value t118815[] = {glue({TX(89), Value((num(k_57464) * 18.1)), TX(7736), Value((num(k_57464) * 21.0)), TX(7737)}), Value(0.3), TX(70), Value(0.7)}; invoke(t118814, NM(117), SITE(76487), t118815, uint32_t(4)); }); });
}
for (Walk t118816(listed({Value((-1.0)), Value(1.0)})); t118816.next();) { Value k_57465 = t118816.now();
{

(void)({ const Value t118817 = P15_57461; ({ const Value t118818[] = {f8499(TX(7738), k_57465), c2_57463}; invoke(t118817, NM(116), SITE(76488), t118818, uint32_t(2)); }); });
(void)({ const Value t118819 = P15_57461; ({ const Value t118820[] = {f8499(TX(7738), k_57465), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t118819, NM(127), SITE(76489), t118820, uint32_t(4)); }); });
(void)({ const Value t118821 = P15_57461; ({ const Value t118822[] = {f8499(TX(7739), k_57465), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118821, NM(116), SITE(76490), t118822, uint32_t(2)); }); });
(void)({ const Value t118823 = P15_57461; ({ const Value t118824[] = {({ const Value t118825[] = {Value((num(k_57465) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box3_580, undefined, t118825, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118823, NM(116), SITE(76491), t118824, uint32_t(2)); }); });
(void)({ const Value t118826 = P15_57461; ({ const Value t118827[] = {glue({TX(89), Value((num(k_57465) * 14.6)), TX(7740)}), Value(0.3), TX(70), Value(0.9)}; invoke(t118826, NM(117), SITE(76492), t118827, uint32_t(4)); }); });
(void)({ const Value t118828 = P15_57461; ({ const Value t118829[] = {glue({TX(89), Value(((num(k_57465) * 12.0) - 0.8)), TX(7741)}), Value(0.4), TX(152), Value(0.8)}; invoke(t118828, NM(117), SITE(76493), t118829, uint32_t(4)); }); });
}
}
(void)({ const Value t118830 = P15_57461; ({ const Value t118831[] = {({ const Value t118832[] = {TX(7742)}; call(G.s_576, undefined, t118832, uint32_t(1)); }), c2_57463}; invoke(t118830, NM(116), SITE(76494), t118831, uint32_t(2)); }); });
(void)({ const Value t118833 = P15_57461; ({ const Value t118834[] = {({ const Value t118835[] = {TX(7743)}; call(G.s_576, undefined, t118835, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118833, NM(116), SITE(76495), t118834, uint32_t(2)); }); });
(void)({ const Value t118836 = P15_57461; ({ const Value t118837[] = {({ const Value t118838[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118838, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t118836, NM(116), SITE(76496), t118837, uint32_t(2)); }); });
(void)({ const Value t118839 = P15_57461; ({ const Value t118840[] = {({ const Value t118841[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118841, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t118839, NM(127), SITE(76497), t118840, uint32_t(4)); }); });
(void)({ const Value t118842 = P15_57461; ({ const Value t118843[] = {({ const Value t118844[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118844, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t118842, NM(117), SITE(76498), t118843, uint32_t(4)); }); });
(void)({ const Value t118845 = P15_57461; ({ const Value t118846[] = {({ const Value t118847[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring_579, undefined, t118847, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t118845, NM(117), SITE(76499), t118846, uint32_t(4)); }); });
(void)({ const Value t118848 = P15_57461; ({ const Value t118849[] = {TX(7744), Value(0.3), TX(92), Value(0.2)}; invoke(t118848, NM(117), SITE(76500), t118849, uint32_t(4)); }); });
return undefined;
}
// soft 18544
Value w8543(const Call& c) { (void)c;     Value v_57798 = c[0]; 
(void)(v_57798 = (less(v_57798, Value(0.0), 0) ? Value(0.0) : (less(v_57798, Value(1.0), 1) ? Value(1.0) : v_57798)));
return Value(({ double t121199 = ({ Value t121198 = v_57798; (num(t121198) * num(v_57798)); }); (t121199 * (3.0 - (2.0 * num(v_57798)))); }));
}
// f3 23877
Value f8652(Value r4_58146, double e_58147, Box* l_58142, double t_58144, Value R6_58139) { 
return ({ const Value t121876 = l_58142->v; ({ const Value t121877[] = {listed({Value((num(r4_58146) * std::cos((t_58144 + (e_58147 / num(R6_58139)))))), Value((num(r4_58146) * std::sin((t_58144 + (e_58147 / num(R6_58139))))))})}; invoke(t121876, NM(2), SITE(77710), t121877, uint32_t(1)); }); });
}
// vent2 25478
Value w8727(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58361 = c[0]; Value x_58362 = c[1]; Value y_58363 = c[2]; Value w_58364 = c[3]; Value h4_58365 = c[4]; Value t122289 = c[5]; if (t122289.undef()) t122289 = Value(3.0); Value n3_58366 = t122289; Value t122290 = c[6]; if (t122290.undef()) t122290 = Value(1.0); Value m3_58367 = t122290; 
(void)({ const Value t122291 = P15_58361; ({ const Value t122292[] = {({ const Value t122293[] = {x_58362, y_58363, w_58364, h4_58365, Value(0.8)}; call(G.box4_742, undefined, t122293, uint32_t(5)); }), TX(70)}; invoke(t122291, NM(116), SITE(77921), t122292, uint32_t(2)); }); });
(void)({ const Value t122294 = P15_58361; ({ const Value t122295[] = {({ const Value t122296[] = {x_58362, y_58363, w_58364, h4_58365, Value(0.8)}; call(G.box4_742, undefined, t122296, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t122294, NM(117), SITE(77922), t122295, uint32_t(4)); }); });
{ double i_58368 = 1.0;
for (; less(Value(i_58368), n3_58366, 2); (i_58368 = (i_58368 + 1.0))) {
(void)({ const Value t122298 = P15_58361; ({ const Value t122299[] = {glue({TX(89), add(x_58362, Value(0.6)), TX(1), ({ const Value t122300[] = {add(y_58363, Value(({ double t122301 = (num(h4_58365) * i_58368); (t122301 / num(add(n3_58366, Value(1.0)))); })))}; call(G.R_733, undefined, t122300, uint32_t(1)); }), TX(2725), Value((num(w_58364) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t122298, NM(117), SITE(77923), t122299, uint32_t(4)); }); });
} }
{ double i_58369 = 1.0;
for (; less(Value(i_58369), m3_58367, 2); (i_58369 = (i_58369 + 1.0))) {
(void)({ const Value t122303 = P15_58361; ({ const Value t122304[] = {glue({TX(89), ({ const Value t122305[] = {add(x_58362, Value(({ double t122306 = (num(w_58364) * i_58369); (t122306 / num(add(m3_58367, Value(1.0)))); })))}; call(G.R_733, undefined, t122305, uint32_t(1)); }), TX(1), add(y_58363, Value(0.6)), TX(2726), Value((num(h4_58365) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t122303, NM(117), SITE(77924), t122304, uint32_t(4)); }); });
} }
return undefined;
}
// rear 28067
Value w8841(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58870 = c[0]; 
(void)({ const Value t126645[] = {P15_58870, glue({TX(8959)})}; call(G.draw_786, undefined, t126645, uint32_t(2)); });
{ double y_58871 = 47.0;
for (; (y_58871 < 64.0); (void)(y_58871 = (y_58871 + 1.9))) {
(void)({ const Value t126647 = P15_58870; ({ const Value t126648[] = {glue({TX(8960), ({ const Value t126649[] = {Value(y_58871)}; call(G.R2_778, undefined, t126649, uint32_t(1)); }), TX(8961), ({ const Value t126650[] = {Value((y_58871 + 0.9))}; call(G.R2_778, undefined, t126650, uint32_t(1)); })}), Value(0.7), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.9)}; invoke(t126647, NM(128), SITE(79414), t126648, uint32_t(4)); }); });
} }
for (Walk t126651(listed({listed({Value(16.4), Value(41.6)}), listed({Value(20.4), Value(34.0)}), listed({Value(15.4), Value(26.6)})})); t126651.next();) { const Value t126652 = listOf(t126651.now()); Value x_58872 = element(t126652, 0.0); Value y_58873 = element(t126652, 1.0);
{
(void)({ const Value t126653 = P15_58870; ({ const Value t126654[] = {({ const Value t126655[] = {x_58872, y_58873, Value(3.5)}; call(G.ov4_741, undefined, t126655, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t126653, NM(129), SITE(79415), t126654, uint32_t(2)); }); });
(void)({ const Value t126656 = P15_58870; ({ const Value t126657[] = {({ const Value t126658[] = {x_58872, y_58873, Value(3.5)}; call(G.ov4_741, undefined, t126658, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126656, NM(128), SITE(79416), t126657, uint32_t(4)); }); });
(void)({ const Value t126659 = P15_58870; ({ const Value t126660[] = {({ const Value t126661[] = {x_58872, y_58873, Value(3.1)}; call(G.ov4_741, undefined, t126661, uint32_t(3)); }), Value(0.35), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.7)}; invoke(t126659, NM(128), SITE(79417), t126660, uint32_t(4)); }); });
(void)({ const Value t126662 = P15_58870; ({ const Value t126663[] = {({ const Value t126664[] = {x_58872, y_58873, Value(2.7)}; call(G.ov4_741, undefined, t126664, uint32_t(3)); }), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t126662, NM(129), SITE(79418), t126663, uint32_t(2)); }); });
}
}
(void)({ const Value t126665[] = {P15_58870, Value(32.6), Value(9.0), Value(2.0)}; call(G.tyre2_788, undefined, t126665, uint32_t(4)); });
(void)({ const Value t126666[] = {P15_58870, glue({TX(8962)})}; call(G.draw_786, undefined, t126666, uint32_t(2)); });
(void)({ const Value t126667 = P15_58870; ({ const Value t126668[] = {TX(8963), Value(0.8), TX(92), Value(0.12)}; invoke(t126667, NM(128), SITE(79419), t126668, uint32_t(4)); }); });
(void)({ const Value t126669[] = {P15_58870, TX(60), Value(0.0), Value(71.8), Value(2.3)}; call(G.race_793, undefined, t126669, uint32_t(5)); });
return undefined;
}
// oct 31570
Value w9006(const Call& c) { (void)c;     Value x_59781 = c[0]; Value y_59782 = c[1]; Value w_59783 = c[2]; Value h4_59784 = c[3]; Value c2_59785 = c[4]; 
return glue({TX(89), add(Value((num(x_59781) - (num(w_59783) / 2.0))), c2_59785), TX(1), Value((num(y_59782) - (num(h4_59784) / 2.0))), TX(2725), Value((num(w_59783) - (2.0 * num(c2_59785)))), TX(155), c2_59785, TX(1), c2_59785, TX(2726), Value((num(h4_59784) - (2.0 * num(c2_59785)))), TX(155), Value((-num(c2_59785))), TX(1), c2_59785, TX(2725), Value(((2.0 * num(c2_59785)) - num(w_59783))), TX(155), Value((-num(c2_59785))), TX(1), Value((-num(c2_59785))), TX(2726), Value(((2.0 * num(c2_59785)) - num(h4_59784))), TX(91)});
}
// X 32523
Value f9040(double y_60058, double f3_60059) { 
Value o_60060 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_60061 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_60062 = (truthy(f3_60059) ? o_60060 : i_60061);
double k_60063 = 0.0;
while ((({ double t134152 = k_60063; (t134152 < (num(lengthOf(t_60062, SITE(82365))) - 2.0)); }) && less(Value(y_60058), element(element(t_60062, (k_60063 + 1.0)), 0.0), 1))) {
(k_60063 = (k_60063 + 1.0));
}
const Value t134153 = listOf(listed({element(t_60062, k_60063), element(t_60062, (k_60063 + 1.0))})); Value a2_60064 = element(t134153, 0.0); Value b_60065 = element(t134153, 1.0);
return ({ Value t134158 = element(a2_60064, 1.0); add(t134158, Value(({ double t134157 = ({ double t134155 = ({ Value t134154 = element(b_60065, 1.0); (num(t134154) - num(element(a2_60064, 1.0))); }); (t134155 * (y_60058 - num(element(a2_60064, 0.0)))); }); (t134157 / ({ Value t134156 = element(b_60065, 0.0); (num(t134156) - num(element(a2_60064, 0.0))); })); }))); });
}
// bonnet 33303
Value w9064(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60275 = c[0]; 
Value d_60276 = ({ const Value t135459[] = {TX(10717)}; call(G.shut_739, undefined, t135459, uint32_t(1)); });
(void)({ const Value t135460 = P15_60275; ({ const Value t135461[] = {d_60276}; invoke(t135460, NM(116), SITE(82864), t135461, uint32_t(1)); }); });
(void)({ const Value t135462 = P15_60275; ({ const Value t135463[] = {d_60276, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135462, NM(127), SITE(82865), t135463, uint32_t(4)); }); });
for (Walk t135464(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t135464.next();) { const Value t135465 = listOf(t135464.now()); Value a2_60277 = element(t135465, 0.0); Value b_60278 = element(t135465, 1.0); Value c2_60279 = element(t135465, 2.0); Value e_60280 = element(t135465, 3.0);
{
(void)({ const Value t135466 = P15_60275; ({ const Value t135467[] = {({ const Value t135468[] = {glue({a2_60277, TX(10718), b_60278, TX(10719), e_60280, TX(10720), c2_60279, TX(10721)})}; call(G.shut_739, undefined, t135468, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135466, NM(116), SITE(82866), t135467, uint32_t(2)); }); });
(void)({ const Value t135469 = P15_60275; ({ const Value t135470[] = {glue({TX(89), add(a2_60277, Value(2.0)), TX(10722), Value((num(b_60278) - 1.0)), TX(10723), add(a2_60277, Value(3.0)), TX(10724), Value((num(b_60278) - 2.0)), TX(10725)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135469, NM(117), SITE(82867), t135470, uint32_t(4)); }); });
}
}
(void)({ const Value t135471 = P15_60275; ({ const Value t135472[] = {({ const Value t135473[] = {TX(10726)}; call(G.run2_740, undefined, t135473, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t135471, NM(117), SITE(82868), t135472, uint32_t(4)); }); });
return undefined;
}
// draw 35162
Value w9154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60813 = c[0]; Value L5_60814 = c[1]; Value X_60815 = c[2]; 
const Value t139060 = listOf(({ const Value t139059[] = {P15_60813, L5_60814, X_60815, made(SHAPE(1479), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap_926, undefined, t139059, uint32_t(4)); })); Value x_60816 = element(t139060, 0.0); Value y_60817 = element(t139060, 1.0);
(void)({ const Value t139061[] = {P15_60813, ({ const Value t139062[] = {Value((num(x_60816) * 0.74)), Value(0.0), Value((num(x_60816) * 0.3)), y_60817}; call(G.between_937, undefined, t139062, uint32_t(4)); }), Value(0.0), y_60817, Value(0.1)}; call(G.raise_929, undefined, t139061, uint32_t(5)); });
(void)({ const Value t139063[] = {P15_60813, ({ const Value t139064[] = {Value((num(x_60816) * 0.74)), Value(0.0), Value((num(x_60816) * 0.3)), y_60817}; call(G.two3_935, undefined, t139064, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139063, uint32_t(4)); });
(void)({ const Value t139065[] = {P15_60813, ({ const Value t139066[] = {Value((num(x_60816) * 1.34)), Value(0.0), Value((num(x_60816) * 1.22)), Value((num(y_60817) - 8.0)), Value(3.0)}; call(G.two3_935, undefined, t139066, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_928, undefined, t139065, uint32_t(4)); });
(void)({ const Value t139067[] = {P15_60813, Value((num(x_60816) * 1.62)), Value((num(x_60816) * 1.6)), Value(0.0), add(L5_60814, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139067, uint32_t(8)); });
(void)({ const Value t139068 = P15_60813; ({ const Value t139069[] = {glue({TX(89), ({ const Value t139070[] = {Value((num(x_60816) * 0.3))}; call(G.N3_922, undefined, t139070, uint32_t(1)); }), TX(1), ({ const Value t139071[] = {add(y_60817, Value(11.0))}; call(G.N3_922, undefined, t139071, uint32_t(1)); }), TX(69), ({ const Value t139072[] = {Value((num(x_60816) * 0.92))}; call(G.N3_922, undefined, t139072, uint32_t(1)); }), TX(1), ({ const Value t139073[] = {add(y_60817, Value(5.0))}; call(G.N3_922, undefined, t139073, uint32_t(1)); }), TX(69), ({ const Value t139074[] = {Value((num(x_60816) * 0.86))}; call(G.N3_922, undefined, t139074, uint32_t(1)); }), TX(1), ({ const Value t139075[] = {add(y_60817, Value(9.0))}; call(G.N3_922, undefined, t139075, uint32_t(1)); }), TX(69), ({ const Value t139076[] = {Value((num(x_60816) * 0.34))}; call(G.N3_922, undefined, t139076, uint32_t(1)); }), TX(1), ({ const Value t139077[] = {add(y_60817, Value(15.0))}; call(G.N3_922, undefined, t139077, uint32_t(1)); }), TX(91)}), TX(70), Value(0.9)}; invoke(t139068, NM(129), SITE(84114), t139069, uint32_t(3)); }); });
return undefined;
}
// draw 35470
Value w9194(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61022 = c[0]; Value L5_61023 = c[1]; Value X_61024 = c[2]; 
const Value t139567 = listOf(({ const Value t139566[] = {P15_61022, L5_61023, X_61024, made(SHAPE(1479), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139566, uint32_t(4)); })); Value x_61025 = element(t139567, 0.0); Value y_61026 = element(t139567, 1.0);
(void)({ const Value t139568[] = {P15_61022, ({ const Value t139569[] = {Value((num(x_61025) * 0.62)), Value(0.0), Value((num(x_61025) * 0.5)), Value((num(y_61026) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139569, uint32_t(5)); }), Value(0.0), y_61026, Value(0.08)}; call(G.raise_929, undefined, t139568, uint32_t(5)); });
(void)({ const Value t139570[] = {P15_61022, ({ const Value t139571[] = {Value((num(x_61025) * 0.62)), Value(0.0), Value((num(x_61025) * 0.5)), Value((num(y_61026) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139571, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_928, undefined, t139570, uint32_t(4)); });
Value q2_61027 = ({ const Value t139572[] = {Value((num(L5_61023) - 28.0))}; call(X_61024, undefined, t139572, uint32_t(1)); });
(void)({ const Value t139573[] = {P15_61022, Value((num(q2_61027) * 0.84)), Value((num(q2_61027) * 0.76)), Value(0.0), add(L5_61023, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139573, uint32_t(8)); });
(void)({ const Value t139574[] = {P15_61022, Value((num(q2_61027) * 0.54)), Value((num(q2_61027) * 0.86)), Value((num(L5_61023) - 44.0)), Value((num(L5_61023) - 13.0))}; call(G.lid3_933, undefined, t139574, uint32_t(5)); });
return undefined;
}
// hex2 35598
Value w9211(const Call& c) { (void)c;     Value s2_61121 = c[0]; 
return ({ const Value t139770 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t139771[] = {Value(function(w9212, "", 1, {s2_61121}, 2))}; invoke(t139770, NM(16), SITE(84196), t139771, uint32_t(1)); }); });
}
// mix5 35609
Value w9216(const Call& c) { (void)c;     Value a2_61130 = c[0]; Value b_61131 = c[1]; Value t_61132 = c[2]; 
return add(a2_61130, Value(((num(b_61131) - num(a2_61130)) * num(t_61132))));
}
// tan 35620
Value f9222(double i_61148, Value shut3_61139, Value n3_61140, Value a2_61138) { 
Value p_61149 = f9220(i_61148, shut3_61139, a2_61138, n3_61140); Value u_61150 = f9220((i_61148 - 1.0), shut3_61139, a2_61138, n3_61140); Value v_61151 = f9220((i_61148 + 1.0), shut3_61139, a2_61138, n3_61140); double l_61152 = ({ double t139835 = f9221(p_61149, u_61150); (t139835 + f9221(v_61151, p_61149)); });
return (truthy(({ const Value t139838 = element(p_61149, 2.0); truthy(t139838) ? t139838 : Value((!truthy(shut3_61139) && ((i_61148 == 0.0) || (i_61148 == (num(n3_61140) - 1.0))))); })) ? null : listed({Value((({ Value t139836 = element(v_61151, 0.0); (num(t139836) - num(element(u_61150, 0.0))); }) / l_61152)), Value((({ Value t139837 = element(v_61151, 1.0); (num(t139837) - num(element(u_61150, 1.0))); }) / l_61152))}));
}
// door 36842
Value w9330(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61586 = c[0]; 
(void)({ const Value t141489 = D11_61586; ({ const Value t141490[] = {({ const Value t141491 = D11_61586; ({ const Value t141492[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141491, NM(15), SITE(85047), t141492, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t141489, NM(116), SITE(85048), t141490, uint32_t(4)); }); });
(void)({ const Value t141493 = D11_61586; ({ const Value t141494[] = {({ const Value t141495 = D11_61586; ({ const Value t141496[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141495, NM(15), SITE(85049), t141496, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.25)})}), Value(2.0)}; invoke(t141493, NM(127), SITE(85050), t141494, uint32_t(3)); }); });
(void)({ const Value t141497 = D11_61586; ({ const Value t141498[] = {({ const Value t141499 = D11_61586; ({ const Value t141500[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t141499, NM(15), SITE(85051), t141500, uint32_t(4)); }); }), G.BLACK2_961, Value(1.0), Value(2.0)}; invoke(t141497, NM(116), SITE(85052), t141498, uint32_t(4)); }); });
for (Walk t141501(listed({Value(8.8), Value(10.6), Value(12.4)})); t141501.next();) { Value h4_61587 = t141501.now();
(void)({ const Value t141502 = D11_61586; ({ const Value t141503[] = {listed({listed({Value(6.4), h4_61587}), listed({Value(13.6), h4_61587})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t141502, NM(117), SITE(85053), t141503, uint32_t(5)); }); });
}
(void)({ const Value t141504 = D11_61586; ({ const Value t141505[] = {({ const Value t141506 = D11_61586; ({ const Value t141507[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t141506, NM(15), SITE(85054), t141507, uint32_t(4)); }); }), TX(152)}; invoke(t141504, NM(116), SITE(85055), t141505, uint32_t(2)); }); });
(void)({ const Value t141508 = D11_61586; ({ const Value t141509[] = {({ const Value t141510 = D11_61586; ({ const Value t141511[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t141510, NM(15), SITE(85056), t141511, uint32_t(4)); }); }), TX(70)}; invoke(t141508, NM(116), SITE(85057), t141509, uint32_t(2)); }); });
(void)({ const Value t141512 = D11_61586; ({ const Value t141513[] = {({ const Value t141514 = D11_61586; ({ const Value t141515[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t141514, NM(476), SITE(85058), t141515, uint32_t(5)); }); }), TX(116), Value(0.9), Value(1.2)}; invoke(t141512, NM(116), SITE(85059), t141513, uint32_t(4)); }); });
(void)({ const Value t141516 = D11_61586; ({ const Value t141517[] = {TX(11512), G.BLACK2_961, Value(1.0), Value(5.0)}; invoke(t141516, NM(116), SITE(85060), t141517, uint32_t(4)); }); });
(void)({ const Value t141518 = D11_61586; ({ const Value t141519[] = {TX(11513), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t141518, NM(117), SITE(85061), t141519, uint32_t(5)); }); });
(void)({ const Value t141520 = D11_61586; ({ const Value t141521[] = {({ const Value t141522 = D11_61586; ({ const Value t141523[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t141522, NM(476), SITE(85062), t141523, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t141520, NM(116), SITE(85063), t141521, uint32_t(4)); }); });
(void)({ const Value t141524 = D11_61586; ({ const Value t141525[] = {TX(11514), Value(0.4), TX(70), Value(0.6)}; invoke(t141524, NM(117), SITE(85064), t141525, uint32_t(4)); }); });
(void)({ const Value t141526[] = {D11_61586, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_962, undefined, t141526, uint32_t(4)); });
return undefined;
}
// frac 38891
Value w9513(const Call& c) { (void)c;     Value x_62325 = c[0]; 
return Value((num(x_62325) - std::floor(num(x_62325))));
}
// function 40882
Value w9636(const Call& c) { (void)c;   const Value c2_62894 = c.fn->held_()[0];  const Value t144520 = listOf(c[0]); Value x_62977 = element(t144520, 0.0); Value y_62978 = element(t144520, 1.0); Value e_62979 = c[1]; 
return ({ const Value t144521 = c2_62894; const Value t144522 = element(t144521, (truthy(e_62979) ? TX(257) : TX(258))); ({ const Value t144523[] = {x_62977, y_62978}; call(t144522, t144521, t144523, uint32_t(2)); }); });
}
// mat5 41371
Value f9674(Value q2_63175, Value a2_63176, Value css12_63170, Value mixc18_63171, Value K2_63168, Value z_63169, Value L5_63172, double dark5_63173) { if (missing(a2_63176)) a2_63176 = Value(1.0); 
return ({ const Value t145021[] = {({ const Value t145022[] = {({ const Value t145023 = K2_63168; ({ const Value t145024[] = {z_63169, ({ const Value t145025 = L5_63172; ({ const Value t145026[] = {q2_63175}; invoke(t145025, NM(193), SITE(87384), t145026, uint32_t(1)); }); })}; invoke(t145023, NM(372), SITE(87385), t145024, uint32_t(2)); }); }), get(L5_63172, NM(104), SITE(87386)), Value(dark5_63173)}; call(mixc18_63171, undefined, t145022, uint32_t(3)); }), a2_63176}; call(css12_63170, undefined, t145021, uint32_t(2)); });
}
Value w9674(const Call& c) { (void)c; const Value css12_63170 = c.fn->held_()[0]; const Value mixc18_63171 = c.fn->held_()[1]; const Value K2_63168 = c.fn->held_()[2]; const Value z_63169 = c.fn->held_()[3]; const Value L5_63172 = c.fn->held_()[4]; const double dark5_63173 = num(c.fn->held_()[5]); return Value(f9674(c[0], c[1], css12_63170, mixc18_63171, K2_63168, z_63169, L5_63172, dark5_63173)); }
// zu 41724
Value f9716(Value u_63365, double z0_63338, Value B14_63337) { Globals& G = *now_; 
return ({ const Value t145539[] = {Value(z0_63338), B14_63337, u_63365}; call(G.mix3_265, undefined, t145539, uint32_t(3)); });
}
// top3 43231
double f9894(Value a2_64238, double h4_64223, Value i_64214) { Globals& G = *now_; 
return ((h4_64223 + (7.0 * num(({ const Value t147863[] = {get(i_64214, NM(492), SITE(89244)), Value(3.0), Value((num(a2_64238) * 5.0))}; call(G.noise_269, undefined, t147863, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_64238)), 1.9)));
}
// function 43239
Value w9898(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64214 = c.fn->held_()[0]; const Value K2_64213 = c.fn->held_()[1]; const double w_64224 = num(c.fn->held_()[2]); const double h4_64223 = num(c.fn->held_()[3]);  Value a2_64245 = c[0]; 
return Value(({ double t147879 = f9895(a2_64245, K2_64213, i_64214, w_64224); Jmax(t147879, ({ double t147878 = f9894(a2_64245, h4_64223, i_64214); (t147878 + ({ double t147877 = (11.0 + (7.0 * std::fabs(num(({ const Value t147876[] = {get(i_64214, NM(492), SITE(89255)), Value(9.0), Value((num(a2_64245) * 9.0))}; call(G.noise_269, undefined, t147876, uint32_t(3)); }))))); (t147877 * (1.0 - (num(a2_64245) * num(a2_64245)))); })); })); }));
}
// function 43251
Value w9900(const Call& c) { (void)c;   const Value foot8_64227 = c.fn->held_()[0]; const double h4_64223 = num(c.fn->held_()[1]); const Value i_64214 = c.fn->held_()[2]; const Value K2_64213 = c.fn->held_()[3]; const double w_64224 = num(c.fn->held_()[4]);  Value a2_64247 = c[0]; 
return Value(({ double t147880 = f9894(a2_64247, h4_64223, i_64214); Jmax(t147880, f9896(a2_64247, i_64214, K2_64213, w_64224)); }));
}
// cap 43430
Value w9908(const Call& c) { (void)c;     Value K2_64326 = c[0]; Value P15_64327 = c[1]; Value l_64328 = c[2]; Value down5_64329 = c[3]; 
if (less(lengthOf(l_64328, SITE(89366)), Value(3.0), 0)) {
return undefined;
}
Value low9_64330 = Value(array());
{ double e_64331 = (num(lengthOf(l_64328, SITE(89367))) - 1.0);
for (; (e_64331 >= 0.0); (e_64331 = (e_64331 - 1.0))) {
{
(void)({ const Value t148033 = low9_64330; ({ const Value t148034[] = {listed({element(element(l_64328, e_64331), 0.0), ({ const Value t148035[] = {element(l_64328, e_64331)}; call(down5_64329, undefined, t148035, uint32_t(1)); })})}; invoke(t148033, NM(2), SITE(89368), t148034, uint32_t(1)); }); });
if (truthy(e_64331)) {
{
double a2_64332 = (num(({ Value t148036 = element(element(l_64328, e_64331), 0.0); add(t148036, element(element(l_64328, (e_64331 - 1.0)), 0.0)); })) / 2.0);
double y_64333 = (num(({ Value t148037 = element(element(l_64328, e_64331), 1.0); add(t148037, element(element(l_64328, (e_64331 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t148038 = low9_64330; ({ const Value t148039[] = {listed({Value(a2_64332), Value(Jmin((y_64333 - 3.0), ((num(({ Value t148042 = ({ const Value t148040[] = {element(l_64328, e_64331)}; call(down5_64329, undefined, t148040, uint32_t(1)); }); add(t148042, ({ const Value t148041[] = {element(l_64328, (e_64331 - 1.0))}; call(down5_64329, undefined, t148041, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t148038, NM(2), SITE(89369), t148039, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t148043 = P15_64327; ({ const Value t148044[] = {({ Arr* t148045 = array(2); spread(t148045, l_64328); spread(t148045, low9_64330); Value{t148045}; }), ({ const Value t148046 = K2_64326; ({ const Value t148047[] = {({ const Value t148048 = K2_64326; ({ const Value t148049[] = {get(get(K2_64326, NM(207), SITE(89370)), NM(104), SITE(89371)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K2_64326, NM(207), SITE(89372)), NM(576), SITE(89373))))))}; invoke(t148048, NM(556), SITE(89374), t148049, uint32_t(3)); }); })}; invoke(t148046, NM(555), SITE(89375), t148047, uint32_t(1)); }); }), Value(false)}; invoke(t148043, NM(562), SITE(89376), t148044, uint32_t(3)); }); });
return undefined;
}
// fountain 43672
Value w9919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64384 = c[0]; Value q2_64385 = c[1]; Value T6_64386 = c[2]; 
const Value t148206 = K2_64384; needObject(t148206); Value c2_64387 = get(t148206, NM(186), SITE(89499)); Value css12_64388 = get(t148206, NM(555), SITE(89500)); Value L5_64389 = get(t148206, NM(207), SITE(89501)); const Value t148207 = T6_64386; needObject(t148207); Value x_64390 = get(t148207, NM(7), SITE(89502)); Value y_64391 = get(t148207, NM(8), SITE(89503)); Value m3_64392 = get(t148207, NM(302), SITE(89504)); Value fill_64393 = get(t148207, NM(204), SITE(89505)); Value ink2_64394 = get(t148207, NM(190), SITE(89506));
(void)({ const Value t148208 = T6_64386; ({ const Value t148209[] = {x_64390, y_64391, Value(1.6)}; invoke(t148208, NM(239), SITE(89507), t148209, uint32_t(3)); }); });
(void)({ const Value t148210 = ink2_64394; set(c2_64387, NM(289), t148210, SITE(89508)); t148210; });
(void)({ const double t148211 = 1.0; set(c2_64387, NM(290), Value(t148211), SITE(89509)); t148211; });
(void)({ const Value t148213 = ({ const Value t148212[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_64393, undefined, t148212, uint32_t(1)); }); set(c2_64387, NM(27), t148213, SITE(89510)); t148213; });
(void)({ const Value t148214 = c2_64387; invoke(t148214, NM(119), SITE(89511), nullptr, uint32_t(0)); });
(void)({ const Value t148215 = c2_64387; ({ const Value t148216[] = {Value((num(x_64390) - (1.5 * num(m3_64392)))), Value((num(y_64391) - (0.75 * num(m3_64392))))}; invoke(t148215, NM(326), SITE(89512), t148216, uint32_t(2)); }); });
(void)({ const Value t148217 = c2_64387; ({ const Value t148218[] = {add(x_64390, Value((1.5 * num(m3_64392)))), Value((num(y_64391) - (0.75 * num(m3_64392))))}; invoke(t148217, NM(276), SITE(89513), t148218, uint32_t(2)); }); });
(void)({ const Value t148219 = c2_64387; ({ const Value t148220[] = {add(x_64390, Value((1.35 * num(m3_64392)))), y_64391}; invoke(t148219, NM(276), SITE(89514), t148220, uint32_t(2)); }); });
(void)({ const Value t148221 = c2_64387; ({ const Value t148222[] = {Value((num(x_64390) - (1.35 * num(m3_64392)))), y_64391}; invoke(t148221, NM(276), SITE(89515), t148222, uint32_t(2)); }); });
(void)({ const Value t148223 = c2_64387; invoke(t148223, NM(277), SITE(89516), nullptr, uint32_t(0)); });
(void)({ const Value t148224 = c2_64387; invoke(t148224, NM(204), SITE(89517), nullptr, uint32_t(0)); });
(void)({ const Value t148225 = c2_64387; invoke(t148225, NM(291), SITE(89518), nullptr, uint32_t(0)); });
(void)({ const Value t148226 = c2_64387; invoke(t148226, NM(119), SITE(89519), nullptr, uint32_t(0)); });
(void)({ const Value t148227 = c2_64387; ({ const Value t148228[] = {add(x_64390, Value((1.05 * num(m3_64392)))), Value((num(y_64391) - (1.9 * num(m3_64392)))), Value((0.26 * num(m3_64392))), Value((1.9 * num(m3_64392)))}; invoke(t148227, NM(120), SITE(89520), t148228, uint32_t(4)); }); });
(void)({ const Value t148229 = c2_64387; invoke(t148229, NM(204), SITE(89521), nullptr, uint32_t(0)); });
(void)({ const Value t148230 = c2_64387; invoke(t148230, NM(291), SITE(89522), nullptr, uint32_t(0)); });
if (less(get(K2_64384, NM(613), SITE(89523)), Value(0.8), 0)) {
{
(void)({ const Value t148234 = ({ const Value t148231[] = {({ const Value t148232 = K2_64384; ({ const Value t148233[] = {get(L5_64389, NM(579), SITE(89524)), G.WHITE6_1339, Value(0.5)}; invoke(t148232, NM(556), SITE(89525), t148233, uint32_t(3)); }); }), Value(0.9)}; call(css12_64388, undefined, t148231, uint32_t(2)); }); set(c2_64387, NM(289), t148234, SITE(89526)); t148234; });
(void)({ const double t148235 = Jmax(1.0, (0.07 * num(m3_64392))); set(c2_64387, NM(290), Value(t148235), SITE(89527)); t148235; });
(void)({ const Value t148236 = c2_64387; invoke(t148236, NM(119), SITE(89528), nullptr, uint32_t(0)); });
(void)({ const Value t148237 = c2_64387; ({ const Value t148238[] = {add(x_64390, Value((1.05 * num(m3_64392)))), Value((num(y_64391) - (1.5 * num(m3_64392))))}; invoke(t148237, NM(326), SITE(89529), t148238, uint32_t(2)); }); });
(void)({ const Value t148239 = c2_64387; ({ const Value t148240[] = {add(x_64390, Value((0.55 * num(m3_64392)))), Value((num(y_64391) - (1.55 * num(m3_64392)))), add(x_64390, Value((0.5 * num(m3_64392)))), Value((num(y_64391) - (0.75 * num(m3_64392))))}; invoke(t148239, NM(327), SITE(89530), t148240, uint32_t(4)); }); });
(void)({ const Value t148241 = c2_64387; invoke(t148241, NM(291), SITE(89531), nullptr, uint32_t(0)); });
}
}
if (less(get(K2_64384, NM(613), SITE(89532)), Value(0.4), 0)) {
{
(void)({ const Value t148243 = ({ const Value t148242[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_64393, undefined, t148242, uint32_t(1)); }); set(c2_64387, NM(27), t148243, SITE(89533)); t148243; });
{ double e_64395 = 0.0;
for (; (e_64395 < 5.0); (e_64395 = (e_64395 + 1.0))) {
{
(void)({ const Value t148245 = c2_64387; invoke(t148245, NM(119), SITE(89534), nullptr, uint32_t(0)); });
(void)({ const Value t148246 = c2_64387; ({ const Value t148247[] = {add(x_64390, Value(((0.95 + (Jmod(e_64395, 3.0) * 0.16)) * num(m3_64392)))), Value((num(y_64391) - ((1.95 + (double(i32(e_64395) & i32(1.0)) * 0.1)) * num(m3_64392)))), Value((0.1 * num(m3_64392))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148246, NM(275), SITE(89535), t148247, uint32_t(5)); }); });
(void)({ const Value t148248 = c2_64387; invoke(t148248, NM(204), SITE(89536), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// race 44297
Value w9953(const Call& c) { (void)c;     Value K2_64681 = c[0]; Value q2_64682 = c[1]; Value T6_64683 = c[2]; 
{ double j_64684 = 0.0;
for (; (j_64684 < 9.0); (j_64684 = (j_64684 + 1.0))) {
(void)({ const Value t149337 = K2_64681; ({ const Value t149338[] = {({ Value t149339 = get(q2_64682, NM(103), SITE(90381)); add(t149339, Value(((j_64684 - 4.0) * 1.5))); }), get(q2_64682, NM(493), SITE(90382)), ({ Obj* t149340 = object(4); copyInto(t149340, ({ const Value t149341 = K2_64681; ({ const Value t149342[] = {({ Value t149343 = get(q2_64682, NM(495), SITE(90383)); add(t149343, Value(j_64684)); })}; invoke(t149341, NM(631), SITE(90384), t149342, uint32_t(1)); }); })); t149340->put(NM(361), ((Jmod(({ double t149349 = ({ Value t149346 = get(K2_64681, NM(502), SITE(90385)); (num(t149346) * (1.0 + (0.6 * num(({ const Value t149344 = T6_64683; ({ const Value t149345[] = {Value((40.0 + j_64684))}; invoke(t149344, NM(61), SITE(90386), t149345, uint32_t(1)); }); }))))); }); (t149349 + (9.0 * num(({ const Value t149347 = T6_64683; ({ const Value t149348[] = {Value((50.0 + j_64684))}; invoke(t149347, NM(61), SITE(90387), t149348, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(1413) : TX(500))); t149340->put(NM(370), Value((truthy(double(i32(j_64684) & i32(1.0))) ? 1.0 : (-1.0)))); t149340->put(NM(152), Value(((Jmod(j_64684, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t149340}; })}; invoke(t149337, NM(505), SITE(90388), t149338, uint32_t(3)); }); });
} }
(void)({ Value t149351 = ({ Value t149350 = get(T6_64683, NM(7), SITE(90389)); add(t149350, Value((7.0 * num(get(T6_64683, NM(302), SITE(90390)))))); }); Value t149352 = get(T6_64683, NM(8), SITE(90391)); f582(K2_64681, t149351, t149352, get(T6_64683, NM(302), SITE(90392)), 3.0, Value(1.0)); });
(void)({ double t149354 = ({ Value t149353 = get(T6_64683, NM(7), SITE(90393)); (num(t149353) - (8.0 * num(get(T6_64683, NM(302), SITE(90394))))); }); Value t149355 = get(T6_64683, NM(8), SITE(90395)); f582(K2_64681, Value(t149354), t149355, get(T6_64683, NM(302), SITE(90396)), 3.0, Value(2.0)); });
return undefined;
}
// oldskyline 45161
Value w9996(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65050 = c[0]; Value i_65051 = c[1]; Value T6_65052 = c[2]; 
Value g_65053 = ({ const Value t150415 = K2_65050; ({ const Value t150416[] = {Value(0.5), get(T6_65052, NM(302), SITE(91057))}; invoke(t150415, NM(34), SITE(91058), t150416, uint32_t(2)); }); }); Value P15_65054 = f477(K2_65050, T6_65052, made(SHAPE(965), {g_65053})); Value sand3_65055 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_65056 = (less(get(K2_65050, NM(613), SITE(91059)), Value(0.4), 1) ? null : G.TILE_1161);
for (Walk t150417(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t150417.next();) { const Value t150418 = listOf(t150417.now()); Value h0_65057 = element(t150418, 0.0); Value k_65058 = element(t150418, 1.0);
{ double e_65059 = 0.0;
for (; (e_65059 < 26.0); (e_65059 = (e_65059 + 1.0))) {
{
double a2_65060 = ({ double t150422 = ((e_65059 - 13.0) * 13.0); (t150422 + (6.0 * num(({ const Value t150420 = T6_65052; ({ const Value t150421[] = {add(Value(1.0), k_65058), Value(e_65059)}; invoke(t150420, NM(61), SITE(91060), t150421, uint32_t(2)); }); })))); }); double w_65061 = (9.0 + (5.0 * num(({ const Value t150423 = T6_65052; ({ const Value t150424[] = {add(Value(2.0), k_65058), Value(e_65059)}; invoke(t150423, NM(61), SITE(91061), t150424, uint32_t(2)); }); })))); double h4_65062 = (8.0 + (5.0 * num(({ const Value t150425 = T6_65052; ({ const Value t150426[] = {add(Value(3.0), k_65058), Value(e_65059)}; invoke(t150425, NM(61), SITE(91062), t150426, uint32_t(2)); }); }))));
(void)({ const Value t150427 = P15_65054; ({ const Value t150428[] = {Value(a2_65060), Value((-2.0)), Value(w_65061), add(Value(h4_65062), h0_65057), ({ Value t150431 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t150431, double(i32((num(({ const Value t150429 = T6_65052; ({ const Value t150430[] = {add(Value(4.0), k_65058), Value(e_65059)}; invoke(t150429, NM(61), SITE(91063), t150430, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t150427, NM(476), SITE(91064), t150428, uint32_t(5)); }); });
(void)({ const Value t150432 = P15_65054; ({ const Value t150433[] = {listed({listed({Value((a2_65060 - 0.5)), Value((num(add(Value(h4_65062), h0_65057)) - 2.0))}), listed({Value((a2_65060 + (w_65061 / 2.0))), add(add(Value(h4_65062), h0_65057), Value(6.0))}), listed({Value(((a2_65060 + w_65061) + 0.5)), Value((num(add(Value(h4_65062), h0_65057)) - 2.0))})}), ({ const Value t150434 = P15_65054; ({ const Value t150435[] = {({ const Value t150436 = q2_65056; truthy(t150436) ? t150436 : G.TILE_1161; })}; invoke(t150434, NM(565), SITE(91065), t150435, uint32_t(1)); }); })}; invoke(t150432, NM(562), SITE(91066), t150433, uint32_t(2)); }); });
if (((num(get(T6_65052, NM(302), SITE(91067))) * num(g_65053)) > 0.4)) {
(void)({ const Value t150437 = P15_65054; ({ const Value t150438[] = {Value((a2_65060 + 1.6)), add(h0_65057, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t150439 = get(i_65051, NM(492), SITE(91068)); add(t150439, Value(e_65059)); }), k_65058), made(SHAPE(1528), {Value(0.8)})}; invoke(t150437, NM(569), SITE(91069), t150438, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t150440 = P15_65054; ({ const Value t150441[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K2_65050, NM(613), SITE(91071)), Value(0.4), 1) ? get(T6_65052, NM(1409), SITE(91070)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t150440, NM(562), SITE(91072), t150441, uint32_t(2)); }); });
(void)({ const Value t150442 = P15_65054; ({ const Value t150443[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_65055}; invoke(t150442, NM(476), SITE(91073), t150443, uint32_t(5)); }); });
(void)({ const Value t150444 = P15_65054; ({ const Value t150445[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t150446 = P15_65054; ({ const Value t150447[] = {G.TILE_1161}; invoke(t150446, NM(565), SITE(91074), t150447, uint32_t(1)); }); })}; invoke(t150444, NM(562), SITE(91075), t150445, uint32_t(2)); }); });
(void)({ const Value t150448 = P15_65054; ({ const Value t150449[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_65055}; invoke(t150448, NM(570), SITE(91076), t150449, uint32_t(5)); }); });
(void)({ const Value t150450 = P15_65054; ({ const Value t150451[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t150452 = P15_65054; ({ const Value t150453[] = {G.TILE_1161}; invoke(t150452, NM(565), SITE(91077), t150453, uint32_t(1)); }); })}; invoke(t150450, NM(562), SITE(91078), t150451, uint32_t(2)); }); });
(void)({ const Value t150454 = P15_65054; ({ const Value t150455[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_65051, NM(492), SITE(91079)), Value(7.0))}; invoke(t150454, NM(569), SITE(91080), t150455, uint32_t(9)); }); });
for (Walk t150456(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t150456.next();) { const Value t150457 = listOf(t150456.now()); Value a2_65063 = element(t150457, 0.0); Value h4_65064 = element(t150457, 1.0);
{
(void)({ const Value t150458 = P15_65054; ({ const Value t150459[] = {add(a2_65063, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_65055}; invoke(t150458, NM(476), SITE(91081), t150459, uint32_t(5)); }); });
(void)({ const Value t150460 = P15_65054; ({ const Value t150461[] = {listed({listed({add(a2_65063, Value(12.0)), Value(23.0)}), listed({add(a2_65063, Value(15.0)), Value(40.0)}), listed({add(a2_65063, Value(46.0)), Value(40.0)}), listed({add(a2_65063, Value(47.0)), Value(23.0)})}), ({ const Value t150462 = P15_65054; ({ const Value t150463[] = {G.TILE_1161}; invoke(t150462, NM(565), SITE(91082), t150463, uint32_t(1)); }); })}; invoke(t150460, NM(562), SITE(91083), t150461, uint32_t(2)); }); });
for (Walk t150464((less(a2_65063, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t150464.next();) { Value d_65065 = t150464.now();
{
(void)({ const Value t150465 = P15_65054; ({ const Value t150466[] = {add(a2_65063, d_65065), Value(0.0), Value(8.4), Value((num(h4_65064) * 0.62)), sand3_65055}; invoke(t150465, NM(476), SITE(91084), t150466, uint32_t(5)); }); });
(void)({ const Value t150467 = P15_65054; ({ const Value t150468[] = {listed({listed({Value((num(add(a2_65063, d_65065)) - 0.4)), Value((num(h4_65064) * 0.62))}), listed({add(add(a2_65063, d_65065), Value(4.2)), h4_65064}), listed({add(add(a2_65063, d_65065), Value(8.8)), Value((num(h4_65064) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t150467, NM(562), SITE(91085), t150468, uint32_t(2)); }); });
}
}
(void)({ const Value t150469 = P15_65054; ({ const Value t150470[] = {listed({listed({a2_65063, Value(0.0)}), listed({a2_65063, Value((num(h4_65064) * 0.62))}), listed({add(a2_65063, Value((less(a2_65063, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_65064) * 0.62))}), listed({add(a2_65063, Value((less(a2_65063, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t150469, NM(567), SITE(91086), t150470, uint32_t(3)); }); });
}
}
(void)({ const Value t150471 = P15_65054; ({ const Value t150472[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t150471, NM(567), SITE(91087), t150472, uint32_t(3)); }); });
(void)({ const Value t150473 = P15_65054; ({ const Value t150474[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t150473, NM(476), SITE(91088), t150474, uint32_t(5)); }); });
{ double e_65066 = 0.0;
for (; (e_65066 < 5.0); (e_65066 = (e_65066 + 1.0))) {
{
double a2_65067 = ((-160.0) + (e_65066 * 78.0));
(void)({ const Value t150476 = P15_65054; ({ const Value t150477[] = {Value(a2_65067), Value((-4.0)), Value(11.0), Value(22.0), sand3_65055}; invoke(t150476, NM(570), SITE(91089), t150477, uint32_t(5)); }); });
(void)({ const Value t150478 = P15_65054; ({ const Value t150479[] = {listed({listed({Value((a2_65067 - 1.0)), Value(18.0)}), listed({Value((a2_65067 + 5.5)), Value(28.0)}), listed({Value((a2_65067 + 12.0)), Value(18.0)})}), ({ const Value t150480 = P15_65054; ({ const Value t150481[] = {G.TILE_1161}; invoke(t150480, NM(565), SITE(91090), t150481, uint32_t(1)); }); })}; invoke(t150478, NM(562), SITE(91091), t150479, uint32_t(2)); }); });
}
} }
return undefined;
}
// spa 45541
Value w10020(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65287 = c[0]; Value i_65288 = c[1]; Value T6_65289 = c[2]; 
double n3_65290 = 4.0;
{
Value G23_65291 = f477(K2_65287, T6_65289, undefined);
(void)({ const Value t151150 = G23_65291; ({ const Value t151151[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t151152 = K2_65287; ({ const Value t151153[] = {get(K2_65287, NM(640), SITE(91484))}; invoke(t151152, NM(555), SITE(91485), t151153, uint32_t(1)); }); })}; invoke(t151150, NM(562), SITE(91486), t151151, uint32_t(2)); }); });
(void)({ const Value t151154 = G23_65291; ({ const Value t151155[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t151154, NM(210), SITE(91487), t151155, uint32_t(3)); }); });
}
{ double e_65292 = 0.0;
for (; (e_65292 < n3_65290); (e_65292 = (e_65292 + 1.0))) {
{
Value P15_65293 = f477(K2_65287, T6_65289, made(SHAPE(1561), {Value(((e_65292 - (n3_65290 / 2.0)) * 19.0)), Value(1.0)})); Value s2_65294 = ({ Value t151157 = get(i_65288, NM(492), SITE(91488)); add(t151157, Value((e_65292 * 11.0))); }); double h4_65295 = (truthy(Jmod(e_65292, 2.0)) ? 9.6 : 12.6); double w_65296 = 15.4; double f3_65297 = (truthy(Jmod(e_65292, 2.0)) ? 3.0 : 4.0); Value wall6_65298 = ({ Value t151159 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t151159, double(i32((num(({ const Value t151158[] = {s2_65294, Value(1.0)}; call(G.hash_268, undefined, t151158, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_65299 = ({ Value t151161 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t151161, double(i32((num(({ const Value t151160[] = {s2_65294, Value(2.0)}; call(G.hash_268, undefined, t151160, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t151162 = P15_65293; ({ const Value t151163[] = {Value(0.0), Value((-0.3)), Value(w_65296), Value(h4_65295), Value(4.0), wall6_65298, ro_65299, Value(3.0)}; invoke(t151162, NM(282), SITE(91489), t151163, uint32_t(8)); }); });
(void)({ const Value t151164 = P15_65293; ({ const Value t151165[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_65297), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_65294}; invoke(t151164, NM(569), SITE(91490), t151165, uint32_t(9)); }); });
double a2_65300 = 4.2; Value l_65301 = Value(array());
(void)({ const Value t151166 = P15_65293; ({ const Value t151167[] = {Value(a2_65300), Value(0.0), Value(7.0), Value(h4_65295), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t151166, NM(476), SITE(91491), t151167, uint32_t(5)); }); });
{ double q2_65302 = 0.0;
for (; (q2_65302 < f3_65297); (q2_65302 = (q2_65302 + 1.0))) {
{
(void)({ const Value t151169 = P15_65293; ({ const Value t151170[] = {Value((a2_65300 + 0.6)), Value((0.9 + (q2_65302 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_65294, Value(q2_65302))}; invoke(t151169, NM(569), SITE(91492), t151170, uint32_t(9)); }); });
(void)({ const Value t151171 = l_65301; ({ const Value t151172[] = {listed({listed({Value(a2_65300), Value((0.6 + (q2_65302 * 3.0)))}), listed({Value((a2_65300 + 7.0)), Value((0.6 + (q2_65302 * 3.0)))})}), listed({listed({Value(a2_65300), Value((2.9 + (q2_65302 * 3.0)))}), listed({Value((a2_65300 + 1.1)), Value((2.4 + (q2_65302 * 3.0)))}), listed({Value((a2_65300 + 2.2)), Value((2.9 + (q2_65302 * 3.0)))}), listed({Value((a2_65300 + 3.4)), Value((2.4 + (q2_65302 * 3.0)))}), listed({Value((a2_65300 + 4.6)), Value((2.9 + (q2_65302 * 3.0)))}), listed({Value((a2_65300 + 5.8)), Value((2.4 + (q2_65302 * 3.0)))}), listed({Value((a2_65300 + 7.0)), Value((2.9 + (q2_65302 * 3.0)))})})}; invoke(t151171, NM(2), SITE(91493), t151172, uint32_t(2)); }); });
}
} }
if (less(get(T6_65289, NM(302), SITE(91494)), Value(1.4), 1)) {
(void)({ const Value t151173 = P15_65293; ({ const Value t151174[] = {l_65301, ({ const Value t151175 = K2_65287; ({ const Value t151176[] = {({ const Value t151177 = K2_65287; ({ const Value t151178[] = {({ const Value t151179 = get(K2_65287, NM(207), SITE(91495)); ({ const Value t151180[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t151179, NM(193), SITE(91496), t151180, uint32_t(1)); }); }), get(get(K2_65287, NM(207), SITE(91497)), NM(104), SITE(91498)), Value(0.3)}; invoke(t151177, NM(556), SITE(91499), t151178, uint32_t(3)); }); })}; invoke(t151175, NM(555), SITE(91500), t151176, uint32_t(1)); }); }), Value(0.8)}; invoke(t151173, NM(210), SITE(91501), t151174, uint32_t(3)); }); });
}
if (less(({ const Value t151181[] = {s2_65294, Value(3.0)}; call(G.hash_268, undefined, t151181, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t151182 = P15_65293; ({ const Value t151183[] = {Value((w_65296 - 3.8)), Value(0.0), Value(4.0), Value((h4_65295 + 2.0)), wall6_65298}; invoke(t151182, NM(570), SITE(91502), t151183, uint32_t(5)); }); });
(void)({ const Value t151184 = P15_65293; ({ const Value t151185[] = {listed({listed({Value((w_65296 - 4.4)), Value((h4_65295 + 2.0))}), listed({Value((w_65296 - 1.8)), Value((h4_65295 + 8.0))}), listed({Value((w_65296 + 0.8)), Value((h4_65295 + 2.0))})}), ({ const Value t151186 = P15_65293; ({ const Value t151187[] = {ro_65299}; invoke(t151186, NM(565), SITE(91503), t151187, uint32_t(1)); }); })}; invoke(t151184, NM(562), SITE(91504), t151185, uint32_t(2)); }); });
}
} else {
(void)({ const Value t151188 = P15_65293; ({ const Value t151189[] = {Value((a2_65300 - 0.4)), Value((h4_65295 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_65299, Value(0.4)}; invoke(t151188, NM(568), SITE(91505), t151189, uint32_t(8)); }); });
}
if (less(get(T6_65289, NM(302), SITE(91506)), Value(1.8), 1)) {
(void)({ const Value t151190 = P15_65293; ({ const Value t151191[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t151190, NM(562), SITE(91507), t151191, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 46240
Value w10086(const Call& c) { (void)c;   const Value K2_65751 = c.fn->held_()[0]; const Value mat5_65757 = c.fn->held_()[1]; const Value css12_65753 = c.fn->held_()[2]; const Value mixc18_65754 = c.fn->held_()[3]; const Value z_65752 = c.fn->held_()[4]; const Value L5_65755 = c.fn->held_()[5]; const double dark5_65756 = num(c.fn->held_()[6]);  Value q2_65760 = c[0]; 
return (less(get(K2_65751, NM(613), SITE(92234)), Value(0.3), 1) ? f10085(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_65753, mixc18_65754, K2_65751, z_65752, L5_65755, dark5_65756) : ({ const Value t152412[] = {({ const Value t152413[] = {({ const Value t152414 = K2_65751; ({ const Value t152415[] = {z_65752, ({ const Value t152416 = L5_65755; ({ const Value t152417[] = {q2_65760}; invoke(t152416, NM(651), SITE(92231), t152417, uint32_t(1)); }); })}; invoke(t152414, NM(372), SITE(92232), t152415, uint32_t(2)); }); }), get(L5_65755, NM(104), SITE(92233)), Value(dark5_65756)}; call(mixc18_65754, undefined, t152413, uint32_t(3)); })}; call(css12_65753, undefined, t152412, uint32_t(1)); }));
}
// function 46569
Value w10109(const Call& c) { Globals& G = *now_; (void)c;     Value __65865 = c[0]; Value e_65866 = c[1]; 
return ({ Value t152568 = G.TRADES_1417; element(t152568, Jmod((num(e_65866) * 7.0), 15.0)); });
}
// wet2 46737
Value w10122(const Call& c) { (void)c;     Value K2_65910 = c[0]; Value i_65911 = c[1]; Value z_65912 = c[2]; 
Value R6_65913 = ({ const Value t152715 = get(({ Value t152713 = get(K2_65910, NM(646), SITE(92425)); element(t152713, get(K2_65910, NM(647), SITE(92426))); }), NM(701), SITE(92427)); truthy(t152715) ? t152715 : get(({ Value t152714 = get(K2_65910, NM(646), SITE(92428)); element(t152714, get(K2_65910, NM(649), SITE(92429))); }), NM(701), SITE(92430)); });
return ({ const Value t152719 = R6_65913; !truthy(t152719) ? t152719 : Value(({ Value t152718 = ({ const Value t152716 = get(K2_65910, NM(104), SITE(92431)); ({ const Value t152717[] = {get(i_65911, NM(103), SITE(92432)), z_65912}; invoke(t152716, NM(81), SITE(92433), t152717, uint32_t(2)); }); }); less(t152718, Value((num(get(R6_65913, NM(702), SITE(92434))) - 0.5)), 0); })); });
}
// bed 47262
Value w10163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_66007 = c[0]; Value a2_66008 = c[1]; Value w_66009 = c[2]; Value n3_66010 = c[3]; Value cols3_66011 = c[4]; Value t152824 = c[5]; if (t152824.undef()) t152824 = Value(0.0); Value b_66012 = t152824; Value t152825 = c[6]; if (t152825.undef()) t152825 = Value(0.6); Value h4_66013 = t152825; 
(void)({ const Value t152826 = P15_66007; ({ const Value t152827[] = {({ Arr* t152828 = array(3); t152828->push(listed({a2_66008, b_66012})); spread(t152828, ({ const Value t152829 = global(NM(122), SITE(92534)); ({ const Value t152830[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w10164, "", 2, {a2_66008, w_66009, b_66012, h4_66013}, 2))}; invoke(t152829, NM(123), SITE(92535), t152830, uint32_t(2)); }); })); t152828->push(listed({add(a2_66008, w_66009), b_66012})); Value{t152828}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t152826, NM(562), SITE(92536), t152827, uint32_t(2)); }); });
{ double e_66016 = 0.0;
for (; less(Value(e_66016), n3_66010, 0); (e_66016 = (e_66016 + 1.0))) {
{
double u_66017 = (0.08 + (0.84 * num(({ const Value t152832[] = {Value(e_66016), n3_66010}; call(G.hash_268, undefined, t152832, uint32_t(2)); }))));
(void)({ const Value t152833 = P15_66007; ({ const Value t152834[] = {add(a2_66008, Value((num(w_66009) * u_66017))), add(add(b_66012, Value(((num(h4_66013) * (0.3 + (0.55 * num(({ const Value t152835[] = {Value(e_66016), n3_66010, Value(2.0)}; call(G.hash_268, undefined, t152835, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_66017))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t152836[] = {Value(e_66016), n3_66010, Value(3.0)}; call(G.hash_268, undefined, t152836, uint32_t(3)); }))))), element(cols3_66011, ({ double t152837 = e_66016; Jmod(t152837, num(lengthOf(cols3_66011, SITE(92537)))); })), Value(false)}; invoke(t152833, NM(349), SITE(92538), t152834, uint32_t(5)); }); });
}
} }
return undefined;
}
// thirst 49394
Value w10277(const Call& c) { Globals& G = *now_; (void)c;     Value id_66599 = c[0]; Value doy_66600 = c[1]; 
Value l_66601 = element(G.LEVEL3_1511, id_66599);
if (!truthy(l_66601)) {
return null;
}
double i_66602 = 0.0;
while ((({ double t154312 = i_66602; (t154312 < (num(lengthOf(l_66601, SITE(93404))) - 2.0)); }) && less(doy_66600, element(element(l_66601, (i_66602 + 1.0)), 0.0), 3))) {
(i_66602 = (i_66602 + 1.0));
}
Value a2_66603 = element(l_66601, i_66602); Value b_66604 = element(l_66601, (i_66602 + 1.0)); double t_66605 = Jmin(1.0, Jmax(0.0, ({ double t154314 = (num(doy_66600) - num(element(a2_66603, 0.0))); (t154314 / ({ Value t154313 = element(b_66604, 0.0); (num(t154313) - num(element(a2_66603, 0.0))); })); })));
return listed({({ const Value t154315[] = {element(a2_66603, 1.0), element(b_66604, 1.0), Value(t_66605)}; call(G.mix3_265, undefined, t154315, uint32_t(3)); }), ({ const Value t154316[] = {element(a2_66603, 2.0), element(b_66604, 2.0), Value(t_66605)}; call(G.mix3_265, undefined, t154316, uint32_t(3)); })});
}
// plan 53044
Value w10570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67874 = get(self, NM(790), SITE(96420)); Value q2_67875 = get(T6_67874, NM(732), SITE(96421)); Value a2_67876 = get(self, NM(1561), SITE(96422)); Value fast_67877 = get(T6_67874, NM(1159), SITE(96423)); double home2_67878 = (num(({ Value t157419 = get(q2_67875, NM(126), SITE(96424)); add(t157419, get(q2_67875, NM(302), SITE(96425))); })) - 1.0); Value hard_67879 = ({ const Value t157420 = fast_67877; truthy(t157420) ? t157420 : Value(!equal(get(self, NM(2978), SITE(96426)), null)); }); double top3_67880 = ({ double t157421 = (truthy(hard_67879) ? 1.55 : 0.95); Jmin(t157421, (std::fabs(num(get(T6_67874, NM(296), SITE(96427)))) * 0.11)); }); double acc_67881 = (truthy(hard_67879) ? 2.6 : 1.05);
Value x_67882 = get(T6_67874, NM(143), SITE(96428)); Value u_67883 = get(T6_67874, NM(1588), SITE(96429));
{ double i_67884 = 0.0;
for (; ({ double t157423 = i_67884; (t157423 <= G.SEE_1710); }); (i_67884 = (i_67884 + 1.0))) {
{
(void)({ double t157427 = i_67884; ({ const Value t157426 = ({ const Value t157424 = self; ({ const Value t157425[] = {x_67882, q2_67875}; invoke(t157424, NM(8), SITE(96430), t157425, uint32_t(2)); }); }); put(a2_67876, Value(t157427), t157426); t157426; }); });
{ double j_67885 = 0.0;
for (; (j_67885 < 2.0); (j_67885 = (j_67885 + 1.0))) {
{
double d_67886 = ({ Value t157431 = ((!equal(get(self, NM(2978), SITE(96432)), null) && ({ double t157430 = ({ double t157429 = i_67884; (t157429 * G.STEP2_1709); }); less(Value(t157430), get(self, NM(2978), SITE(96433)), 3); })) ? Value(home2_67878) : get(self, NM(3004), SITE(96431))); (num(t157431) - num(x_67882)); }); Value w_67887 = ({ const Value t157432[] = {Value((Jsign(d_67886) * Jmin((4.5 * std::fabs(d_67886)), std::sqrt(((1.7 * acc_67881) * std::fabs(d_67886)))))), Value((-top3_67880)), Value(top3_67880)}; call(G.clamp4_264, undefined, t157432, uint32_t(3)); });
double b_67888 = (({ double t157433 = (((std::fabs(num(w_67887)) < std::fabs(num(u_67883))) || ((num(w_67887) * num(u_67883)) < 0.0)) ? Jmax(acc_67881, 2.2) : acc_67881); (t157433 * G.STEP2_1709); }) / 2.0);
(void)(u_67883 = ({ Value t157435 = u_67883; add(t157435, ({ const Value t157434[] = {Value((num(w_67887) - num(u_67883))), Value((-b_67888)), Value(b_67888)}; call(G.clamp4_264, undefined, t157434, uint32_t(3)); })); }));
(void)(x_67882 = ({ Value t157437 = x_67882; add(t157437, Value((({ Value t157436 = u_67883; (num(t157436) * G.STEP2_1709); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// aside 54498
Value w10685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68562 = c[0]; 
return Value(Jmax(0.0, ({ double t159574 = (Jmin(0.47, num(({ const Value t159571 = self; ({ const Value t159572[] = {o_68562}; invoke(t159571, NM(1443), SITE(98645), t159572, uint32_t(1)); }); }))) + 0.03); (t159574 - std::fabs(({ double t159573 = Jmax(0.0, num(get(self, NM(143), SITE(98646)))); (t159573 - num(get(o_68562, NM(81), SITE(98647)))); }))); })));
}
// function 56450
Value w10839(const Call& c) { Globals& G = *now_; (void)c;   const Value X_69457 = c.fn->held_()[0]; const Value l_69458 = c.fn->held_()[1];  Value i_69470 = c[0]; 
return Value((({ Value t162074 = add(X_69457, l_69458); less(t162074, Value((({ Value t162073 = get(i_69470, NM(103), SITE(101180)); (num(t162073) - num(get(G.STOP_1480, NM(123), SITE(101181)))); }) - 28.0)), 1); }) && less(X_69457, add(({ Value t162075 = get(i_69470, NM(103), SITE(101182)); add(t162075, get(G.STOP_1480, NM(123), SITE(101183))); }), Value(28.0)), 0)));
}
// loose 56529
Value w10856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69547 = c[0]; 
Value w_69548 = get(self, NM(4), SITE(101228)); Value k_69549 = ({ const Value t162222 = self; ({ const Value t162223[] = {s2_69547}; invoke(t162222, NM(256), SITE(101229), t162223, uint32_t(1)); }); }); Value R6_69550 = ({ const Value t162224 = w_69548; ({ const Value t162225[] = {s2_69547}; invoke(t162224, NM(690), SITE(101230), t162225, uint32_t(1)); }); }); Value g_69551 = (equal(Value(kindOf(get(R6_69550, NM(640), SITE(101234)))), TX(543)) ? ({ const Value t162226 = R6_69550; ({ const Value t162227[] = {Value(Jmod(num(get(w_69548, NM(629), SITE(101231))), 365.0))}; invoke(t162226, NM(640), SITE(101232), t162227, uint32_t(1)); }); }) : get(R6_69550, NM(640), SITE(101233))); Value S44_69552 = ({ const Value t162228[] = {get(w_69548, NM(104), SITE(101235)), R6_69550}; call(G.soilOf_312, undefined, t162228, uint32_t(2)); }); Value G23_69553 = (truthy(({ const Value t162229 = global(NM(122), SITE(101236)); ({ const Value t162230[] = {g_69551}; invoke(t162229, NM(785), SITE(101237), t162230, uint32_t(1)); }); })) ? g_69551 : S44_69552); Value t_69554 = get(k_69549, NM(168), SITE(101238)); Value m3_69555 = ({ const Value t162231 = S44_69552; ({ const Value t162232[] = {Value(function(w10857, "", 2, {G23_69553}, 2))}; invoke(t162231, NM(16), SITE(101239), t162232, uint32_t(1)); }); }); double g3_69556 = (num(({ Value t162234 = ({ Value t162233 = element(m3_69555, 0.0); add(t162233, element(m3_69555, 1.0)); }); add(t162234, element(m3_69555, 2.0)); })) / 3.0);
return listed({({ const Value t162235 = t_69554; ({ const Value t162236[] = {Value(function(w10858, "", 2, {m3_69555, Value(g3_69556)}, 2))}; invoke(t162235, NM(16), SITE(101240), t162236, uint32_t(1)); }); }), ({ const Value t162237 = t_69554; ({ const Value t162238[] = {Value(function(w10859, "", 2, {S44_69552, G23_69553}, 2))}; invoke(t162237, NM(16), SITE(101241), t162238, uint32_t(1)); }); })});
}
// downdog 56757
Value w10968(const Call& c) { (void)c;      
return made(SHAPE(1706), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// trace3 59621
Value w11027(const Call& c) { (void)c;     Value c2_69908 = c[0]; Value l_69909 = c[1]; Value t162814 = c[2]; if (t162814.undef()) t162814 = Value(0.55); Value k_69910 = t162814; 
Value n3_69911 = lengthOf(l_69909, SITE(101389)); double t_69912 = (num(k_69910) / 3.0);
(void)({ const Value t162815 = c2_69908; ({ const Value t162816[] = {element(element(l_69909, 0.0), 0.0), element(element(l_69909, 0.0), 1.0)}; invoke(t162815, NM(326), SITE(101390), t162816, uint32_t(2)); }); });
{ double i_69913 = 0.0;
for (; less(Value(i_69913), n3_69911, 0); (i_69913 = (i_69913 + 1.0))) {
{
Value p_69914 = element(l_69909, Jmod((num(add(Value(i_69913), n3_69911)) - 1.0), num(n3_69911))); Value a2_69915 = element(l_69909, i_69913); Value b_69916 = element(l_69909, Jmod((i_69913 + 1.0), num(n3_69911))); Value q2_69917 = element(l_69909, Jmod((i_69913 + 2.0), num(n3_69911)));
(void)({ const Value t162818 = c2_69908; ({ const Value t162819[] = {({ Value t162821 = element(a2_69915, 0.0); add(t162821, Value((({ Value t162820 = element(b_69916, 0.0); (num(t162820) - num(element(p_69914, 0.0))); }) * t_69912))); }), ({ Value t162823 = element(a2_69915, 1.0); add(t162823, Value((({ Value t162822 = element(b_69916, 1.0); (num(t162822) - num(element(p_69914, 1.0))); }) * t_69912))); }), Value(({ Value t162825 = element(b_69916, 0.0); (num(t162825) - (({ Value t162824 = element(q2_69917, 0.0); (num(t162824) - num(element(a2_69915, 0.0))); }) * t_69912)); })), Value(({ Value t162827 = element(b_69916, 1.0); (num(t162827) - (({ Value t162826 = element(q2_69917, 1.0); (num(t162826) - num(element(a2_69915, 1.0))); }) * t_69912)); })), element(b_69916, 0.0), element(b_69916, 1.0)}; invoke(t162818, NM(338), SITE(101391), t162819, uint32_t(6)); }); });
}
} }
(void)({ const Value t162828 = c2_69908; invoke(t162828, NM(277), SITE(101392), nullptr, uint32_t(0)); });
return undefined;
}
// reach3 60453
Value w11053(const Call& c) { (void)c;     Value q2_70006 = c[0]; 
Value x_70007 = Value(0.0); Value y_70008 = Value(0.0); double low9_70009 = 9.0;
double s2_70010 = std::sin((-num(get(q2_70006, NM(990), SITE(101476))))); double k_70011 = std::cos(num(get(q2_70006, NM(990), SITE(101477))));
for (Walk t162993(({ const Value t162995 = get(q2_70006, NM(140), SITE(101478)); ({ const Value t162996[] = {regex(TX(11865), "g")}; invoke(t162995, NM(2500), SITE(101479), t162996, uint32_t(1)); }); })); t162993.next();) { const Value t162994 = listOf(t162993.now()); Value t_70014 = element(t162994, 1.0); Value n3_70015 = element(t162994, 2.0);
{
Value v_70016 = ({ const Value t163000 = ({ const Value t162999 = ({ const Value t162997 = n3_70015; ({ const Value t162998[] = {regex(TX(7214), "g")}; invoke(t162997, NM(309), SITE(101480), t162998, uint32_t(1)); }); }); truthy(t162999) ? t162999 : Value(array()); }); ({ const Value t163001[] = {global(NM(305), SITE(101481))}; invoke(t163000, NM(16), SITE(101482), t163001, uint32_t(1)); }); });
if (equal(t_70014, TX(2089))) {
(void)(x_70007 = element(v_70016, 0.0));
} else {
if (equal(t_70014, TX(1826))) {
(void)(y_70008 = element(v_70016, 0.0));
} else {
{
(void)(x_70007 = element(v_70016, (num(lengthOf(v_70016, SITE(101483))) - 2.0)));
(void)(y_70008 = element(v_70016, (num(lengthOf(v_70016, SITE(101484))) - 1.0)));
}
}
}
(void)(low9_70009 = ({ double t163003 = low9_70009; Jmin(t163003, ({ double t163002 = (num(x_70007) * s2_70010); (t163002 + (num(y_70008) * k_70011)); })); }));
}
}
double need3_70012 = Jmax(0.0, (num(({ double t163004 = low9_70009; add(Value(t163004), element(get(q2_70006, NM(124), SITE(101485)), 1.0)); })) - 0.05)); double dip2_70013 = Jmin((0.07 * num(get(q2_70006, NM(227), SITE(101486)))), need3_70012);
(void)({ const double t163005 = Jmin(0.45, ((need3_70012 - dip2_70013) / Jmax(0.1, (-low9_70009)))); set(q2_70006, NM(282), Value(t163005), SITE(101487)); t163005; });
return Value(dip2_70013);
}
// rails 61055
Value w11095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70186 = c[0]; Value b_70187 = c[1]; Value side8_70188 = c[2]; 
Value out10_70189 = Value(array());
{ double i_70190 = std::floor((num(a2_70186) / G.STEP4_1983));
for (; less(Value(({ double t163299 = i_70190; (t163299 * G.STEP4_1983); })), b_70187, 0); (i_70190 = (i_70190 + 1.0))) {
if (truthy(({ const Value t163300 = self; ({ const Value t163301[] = {Value(i_70190), side8_70188}; invoke(t163300, NM(220), SITE(101691), t163301, uint32_t(2)); }); }))) {
{
Value l_70191 = ({ const Value t163302 = out10_70189; ({ const Value t163303[] = {Value((-1.0))}; invoke(t163302, NM(81), SITE(101692), t163303, uint32_t(1)); }); });
if (truthy(({ const Value t163306 = l_70191; !truthy(t163306) ? t163306 : Value(({ Value t163305 = element(l_70191, 1.0); equal(t163305, Value(({ double t163304 = i_70190; (t163304 * G.STEP4_1983); }))); })); }))) {
(void)({ const Value t163307 = l_70191; const Value t163308 = Value(1.0); const Value t163309 = element(t163307, t163308); const Value t163310 = add(t163309, Value(G.STEP4_1983)); put(t163307, t163308, t163310); t163310; });
} else {
(void)({ const Value t163311 = out10_70189; ({ const Value t163312[] = {listed({Value(({ double t163313 = i_70190; (t163313 * G.STEP4_1983); })), Value(({ double t163314 = (i_70190 + 1.0); (t163314 * G.STEP4_1983); }))})}; invoke(t163311, NM(2), SITE(101693), t163312, uint32_t(1)); }); });
}
}
}
} }
return out10_70189;
}
// fits 61074
Value w11097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70198 = c[0]; Value side8_70199 = c[1]; 
Value w_70200 = get(self, NM(4), SITE(101718)); Value R6_70201 = ({ Value t163327 = get(G.BAY2_1980, NM(295), SITE(101719)); add(t163327, get(G.BAY2_1980, NM(617), SITE(101720))); }); Value c2_70202 = ({ const Value t163328 = w_70200; ({ const Value t163329[] = {X_70198}; invoke(t163328, NM(480), SITE(101721), t163329, uint32_t(1)); }); });
if (truthy(({ const Value t163335 = ({ const Value t163332 = ({ const Value t163331 = ({ const Value t163330 = get(w_70200, NM(482), SITE(101722)); truthy(t163330) ? t163330 : get(self, NM(606), SITE(101723)); }); truthy(t163331) ? t163331 : Value(((num(X_70198) - num(get(c2_70202, NM(486), SITE(101724)))) < 400.0)); }); truthy(t163332) ? t163332 : Value(((num(get(c2_70202, NM(101), SITE(101725))) - num(X_70198)) < 400.0)); }); truthy(t163335) ? t163335 : ({ const Value t163333 = self; ({ const Value t163334[] = {X_70198, side8_70199, add(R6_70201, Value(25.0))}; invoke(t163333, NM(656), SITE(101726), t163334, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_70203 = ({ const Value t163336 = w_70200; ({ const Value t163337[] = {X_70198}; invoke(t163336, NM(497), SITE(101727), t163337, uint32_t(1)); }); });
if (truthy(({ const Value t163342 = ({ const Value t163339 = ({ const bool t163338 = (less(get(q2_70203, NM(763), SITE(101728)), Value(0.02), 1) || less(get(q2_70203, NM(126), SITE(101729)), Value(2.1), 1)); t163338 ? Value(t163338) : get(get(c2_70202, NM(329), SITE(101730)), NM(487), SITE(101731)); }); truthy(t163339) ? t163339 : get(get(c2_70202, NM(329), SITE(101732)), NM(64), SITE(101733)); }); truthy(t163342) ? t163342 : Value((std::fabs(num(element(({ const Value t163340 = c2_70202; ({ const Value t163341[] = {Value((num(X_70198) - num(get(c2_70202, NM(486), SITE(101734)))))}; invoke(t163340, NM(708), SITE(101735), t163341, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t163343(({ const Value t163344 = w_70200; ({ const Value t163345[] = {Value((num(X_70198) - 300.0)), add(X_70198, Value(300.0))}; invoke(t163344, NM(100), SITE(101736), t163345, uint32_t(2)); }); })); t163343.next();) { Value i_70204 = t163343.now();
if ((((((((equal(get(i_70204, NM(83), SITE(101737)), TX(616)) && less(get(i_70204, NM(493), SITE(101738)), Value(130.0), 0)) || equal(get(i_70204, NM(83), SITE(101739)), TX(623))) && less(side8_70199, Value(0.0), 0)) && ({ double t163346 = std::fabs((num(get(i_70204, NM(103), SITE(101740))) - num(X_70198))); less(Value(t163346), add(R6_70201, Value(30.0)), 0); })) || ((((equal(get(i_70204, NM(83), SITE(101741)), TX(642)) || equal(get(i_70204, NM(83), SITE(101742)), TX(623))) || equal(get(i_70204, NM(83), SITE(101743)), TX(369))) || equal(get(i_70204, NM(83), SITE(101744)), TX(622))) && ({ double t163347 = std::fabs((num(get(i_70204, NM(103), SITE(101745))) - num(X_70198))); less(Value(t163347), add(R6_70201, Value(8.0)), 0); }))) || (equal(get(i_70204, NM(83), SITE(101746)), TX(495)) && ({ double t163348 = std::fabs(((num(get(i_70204, NM(103), SITE(101747))) - 45.0) - num(X_70198))); less(Value(t163348), add(R6_70201, Value(8.0)), 0); }))) || (equal(get(i_70204, NM(83), SITE(101748)), TX(61)) && ({ double t163349 = std::fabs(((num(get(i_70204, NM(103), SITE(101749))) - 130.0) - num(X_70198))); less(Value(t163349), add(R6_70201, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t163350(({ const Value t163351 = w_70200; ({ const Value t163352[] = {X_70198, add(X_70198, Value(2300.0))}; invoke(t163351, NM(100), SITE(101750), t163352, uint32_t(2)); }); })); t163350.next();) { Value i_70205 = t163350.now();
if (truthy(({ const Value t163354 = (equal(get(i_70205, NM(83), SITE(101753)), TX(54)) ? ({ const Value t163353[] = {get(w_70200, NM(104), SITE(101751))}; call(G.boardsOf_1484, undefined, t163353, uint32_t(1)); }) : (equal(get(i_70205, NM(83), SITE(101752)), TX(55)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t163355[] = {Value(function(w11098, "", 1, {i_70205, X_70198, R6_70201}, 2))}; invoke(t163354, NM(73), SITE(101754), t163355, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t163356 = w_70200; ({ const Value t163357[] = {Value((num(X_70198) - 60.0)), add(X_70198, Value(460.0))}; invoke(t163356, NM(689), SITE(101755), t163357, uint32_t(2)); }); }), SITE(101756)))) {
return Value(false);
}
for (Walk t163358(listed({Value((-num(R6_70201))), Value(((-num(R6_70201)) / 2.0)), Value(0.0), Value((num(R6_70201) / 2.0)), R6_70201})); t163358.next();) { Value e_70207 = t163358.now();
{
Value s2_70208 = add(X_70198, e_70207); Value H7_70209 = ({ const Value t163359 = w_70200; ({ const Value t163360[] = {s2_70208}; invoke(t163359, NM(42), SITE(101757), t163360, uint32_t(1)); }); }); Value p_70210 = ({ const Value t163361 = w_70200; ({ const Value t163362[] = {s2_70208}; invoke(t163361, NM(497), SITE(101758), t163362, uint32_t(1)); }); });
if (truthy(({ const bool t163371 = (({ Value t163363 = get(p_70210, NM(80), SITE(101759)); !equal(t163363, get(q2_70203, NM(80), SITE(101760))); }) || (std::fabs(({ Value t163368 = ({ const Value t163364 = w_70200; ({ const Value t163365[] = {add(s2_70208, Value(5.0))}; invoke(t163364, NM(42), SITE(101761), t163365, uint32_t(1)); }); }); (num(t163368) - num(({ const Value t163366 = w_70200; ({ const Value t163367[] = {Value((num(s2_70208) - 5.0))}; invoke(t163366, NM(42), SITE(101762), t163367, uint32_t(1)); }); }))); })) > 0.7)); t163371 ? Value(t163371) : ({ const Value t163369 = self; ({ const Value t163370[] = {s2_70208, side8_70199}; invoke(t163369, NM(754), SITE(101763), t163370, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t163372(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t163372.next();) { const Value t163373 = listOf(t163372.now()); Value z_70211 = element(t163373, 0.0); Value up6_70212 = element(t163373, 1.0);
if (less(Value(std::fabs((num(H7_70209) - num(({ const Value t163374 = self; ({ const Value t163375[] = {s2_70208, z_70211, side8_70199}; invoke(t163374, NM(640), SITE(101764), t163375, uint32_t(3)); }); }))))), up6_70212, 1)) {
return Value(false);
}
}
for (Walk t163376(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t163376.next();) { Value d_70213 = t163376.now();
if (truthy(({ const Value t163377 = self; ({ const Value t163378[] = {Value(std::floor(({ Value t163379 = add(s2_70208, d_70213); (num(t163379) / G.STEP4_1983); }))), side8_70199}; invoke(t163377, NM(220), SITE(101765), t163378, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t163385 = less(side8_70199, Value(0.0), 0); !t163385 ? Value(t163385) : ({ Value t163381; t163381 = lengthOf(({ const Value t163382 = get(self, NM(104), SITE(101766)); const Value t163383 = get(t163382, NM(1476), SITE(101767)); if (t163383.none()) goto L163380; ({ const Value t163384[] = {Value(((num(X_70198) - num(R6_70201)) - 5.0)), add(add(X_70198, R6_70201), Value(5.0))}; call(t163383, t163382, t163384, uint32_t(2)); }); }), SITE(101768)); L163380: t163381; }); }))) {
return Value(false);
}
return Value(true);
}
// function 62393
Value w11233(const Call& c) { (void)c;     Value v_70747 = c[0]; 
return Value((num(v_70747) * 0.86));
}
// P8 67585
Value w11387(const Call& c) { Globals& G = *now_; (void)c;     Value id_71325 = c[0]; Value r4_71326 = c[1]; Value o_71327 = c[2]; Value play_71328 = c[3]; 
return ({ const Value t167089 = G.PLAYS_2161; ({ const Value t167090[] = {({ Obj* t167091 = object(4); t167091->put(NM(80), id_71325); t167091->put(NM(61), r4_71326); copyInto(t167091, o_71327); t167091->put(NM(1107), play_71328); Value{t167091}; })}; invoke(t167089, NM(2), SITE(104542), t167090, uint32_t(1)); }); });
}
// function 68029
static Sleeper g11402(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71361 = c.fn->held_()[0]; const Value c2_71362 = c.fn->held_()[1];  
while ((!truthy(get(a2_71361, NM(1139), SITE(104686))) && !truthy(get(a2_71361, NM(1162), SITE(104687))))) {
{
(void)({ const Value t167290 = ({ Value t167289 = get(a2_71361, NM(7), SITE(104688)); add(t167289, Value((num(get(a2_71361, NM(370), SITE(104689))) * 0.5))); }); set(c2_71362, NM(7), t167290, SITE(104690)); t167290; });
(void)({ const Value t167291 = get(a2_71361, NM(370), SITE(104691)); set(c2_71362, NM(370), t167291, SITE(104692)); t167291; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11402(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11402(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68886
static Sleeper g11481(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71594 = c[0]; 
Value a2_71595 = ({ const Value t169031 = S44_71594; ({ const Value t169032[] = {({ const Value t169033 = S44_71594; ({ const Value t169034[] = {TX(1119), TX(1342), TX(1363)}; invoke(t169033, NM(1132), SITE(105915), t169034, uint32_t(3)); }); })}; invoke(t169031, NM(1133), SITE(105916), t169032, uint32_t(1)); }); });
(void)({ const Value t169035 = TX(1436); set(a2_71595, NM(84), t169035, SITE(105917)); t169035; });
(void)(co_await Each{({ const Value t169036 = a2_71595; ({ const Value t169037[] = {get(S44_71594, NM(7), SITE(105918)), get(S44_71594, NM(493), SITE(105919)), made(SHAPE(271), {Value(1.0)})}; invoke(t169036, NM(1131), SITE(105920), t169037, uint32_t(3)); }); })});
Value f3_71596 = ({ const Value t169038 = S44_71594; ({ const Value t169039[] = {TX(1566), add(get(S44_71594, NM(7), SITE(105921)), Value(1.0)), get(S44_71594, NM(493), SITE(105922))}; invoke(t169038, NM(411), SITE(105923), t169039, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169040 = a2_71595; ({ const Value t169041[] = {TX(117), Value(4.0), made(SHAPE(273), {Value(1.0)})}; invoke(t169040, NM(1135), SITE(105924), t169041, uint32_t(3)); }); })});
(void)({ const Value t169042 = S44_71594; ({ const Value t169043[] = {TX(1437), Value((-24.0)), a2_71595}; invoke(t169042, NM(1117), SITE(105925), t169043, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169044 = a2_71595; ({ const Value t169045[] = {TX(1209), Value(3.0)}; invoke(t169044, NM(1135), SITE(105926), t169045, uint32_t(2)); }); })});
if (truthy(({ const Value t169046 = S44_71594; ({ const Value t169047[] = {Value(0.4)}; invoke(t169046, NM(124), SITE(105927), t169047, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t169048 = a2_71595; ({ const Value t169049[] = {TX(1235), Value(5.0), made(SHAPE(273), {Value(1.0)})}; invoke(t169048, NM(1135), SITE(105928), t169049, uint32_t(3)); }); })});
}
(void)({ const Value t169050 = TX(1436); set(a2_71595, NM(84), t169050, SITE(105929)); t169050; });
(void)(co_await Each{({ const Value t169051 = a2_71595; invoke(t169051, NM(143), SITE(105930), nullptr, uint32_t(0)); })});
(void)({ const bool t169052 = true; set(f3_71596, NM(1139), Value(t169052), SITE(105931)); t169052; });
co_return undefined;
}
Value w11481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70410
Value w11592(const Call& c) { (void)c;     Value x_71961 = c[0]; 
return made(SHAPE(1802), {x_71961, null});
}
// function 70480
Value w11606(const Call& c) { (void)c;   const Value H7_71992 = c.fn->held_()[0];  Value p_72005 = c[0]; 
return element(element(H7_71992, get(p_72005, NM(80), SITE(107240))), 0.0);
}
// function 70482
Value w11612(const Call& c) { (void)c;   const Value late3_71998 = c.fn->held_()[0];  Value q2_72013 = c[0]; 
return Value(!truthy(({ const Value t170500 = late3_71998; ({ const Value t170501[] = {q2_72013}; invoke(t170500, NM(84), SITE(107251), t170501, uint32_t(1)); }); })));
}
// function 70677
Value w11652(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_72166 = c.fn->held_()[0]; const Value a2_72170 = c.fn->held_()[1]; const Value x_72173 = c.fn->held_()[2]; const Value y_72174 = c.fn->held_()[3]; const double m3_72172 = num(c.fn->held_()[4]);   
return f1932(({ Obj* t170876 = object(2); copyInto(t170876, K2_72166); t170876->put(NM(1088), self); Value{t170876}; }), a2_72170, x_72173, y_72174, m3_72172);
}
// pram 71014
Value w11712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72568 = c[0]; Value a2_72569 = c[1]; Value x_72570 = c[2]; Value y_72571 = c[3]; Value m3_72572 = c[4]; Value t_72573 = c[5]; Value line10_72574 = c[6]; 
Value P15_72575 = ({ const Value t171357[] = {K2_72568, a2_72569, x_72570, y_72571, m3_72572, line10_72574}; call(G.pen2_2224, undefined, t171357, uint32_t(6)); });
(void)({ const Value t171358[] = {P15_72575, t_72573, Value((-0.26)), Value(0.13)}; call(G.wheel3_2225, undefined, t171358, uint32_t(4)); });
(void)({ const Value t171359[] = {P15_72575, t_72573, Value(0.26), Value(0.13)}; call(G.wheel3_2225, undefined, t171359, uint32_t(4)); });
(void)({ const Value t171360 = P15_72575; ({ const Value t171361[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t171362[] = {({ const Value t171363 = get(a2_72569, NM(512), SITE(107812)); truthy(t171363) ? t171363 : TX(11924); })}; call(t_72573, undefined, t171362, uint32_t(1)); })}; invoke(t171360, NM(581), SITE(107813), t171361, uint32_t(2)); }); });
(void)({ const Value t171364 = P15_72575; ({ const Value t171365[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t171366[] = {TX(520)}; call(t_72573, undefined, t171366, uint32_t(1)); }), Value(0.03)}; invoke(t171364, NM(49), SITE(107814), t171365, uint32_t(3)); }); });
(void)({ const Value t171367 = get(P15_72575, NM(186), SITE(107815)); invoke(t171367, NM(119), SITE(107816), nullptr, uint32_t(0)); });
(void)({ const Value t171368 = get(P15_72575, NM(186), SITE(107817)); ({ const Value t171369[] = {({ const Value t171370 = P15_72575; ({ const Value t171371[] = {Value(0.1)}; invoke(t171370, NM(477), SITE(107818), t171371, uint32_t(1)); }); }), ({ const Value t171372 = P15_72575; ({ const Value t171373[] = {Value(0.7)}; invoke(t171372, NM(560), SITE(107819), t171373, uint32_t(1)); }); }), Value((0.28 * num(m3_72572))), (less(get(a2_72569, NM(370), SITE(107820)), Value(0.0), 1) ? Value(((-num(G.PI8_2204)) / 2.0)) : G.PI8_2204), Value((less(get(a2_72569, NM(370), SITE(107821)), Value(0.0), 1) ? 0.0 : (num(G.PI8_2204) * 1.5)))}; invoke(t171368, NM(275), SITE(107822), t171369, uint32_t(5)); }); });
(void)({ const Value t171374 = get(P15_72575, NM(186), SITE(107823)); ({ const Value t171375[] = {({ const Value t171376 = P15_72575; ({ const Value t171377[] = {Value(0.1)}; invoke(t171376, NM(477), SITE(107824), t171377, uint32_t(1)); }); }), ({ const Value t171378 = P15_72575; ({ const Value t171379[] = {Value(0.7)}; invoke(t171378, NM(560), SITE(107825), t171379, uint32_t(1)); }); })}; invoke(t171374, NM(276), SITE(107826), t171375, uint32_t(2)); }); });
(void)({ Value t171383 = get(P15_72575, NM(186), SITE(107828)); ({ const Value t171382 = ({ const Value t171380[] = {({ const Value t171381 = get(a2_72569, NM(512), SITE(107827)); truthy(t171381) ? t171381 : TX(11924); })}; call(t_72573, undefined, t171380, uint32_t(1)); }); set(t171383, NM(27), t171382, SITE(107829)); t171382; }); });
(void)({ const Value t171384 = get(P15_72575, NM(186), SITE(107830)); invoke(t171384, NM(204), SITE(107831), nullptr, uint32_t(0)); });
return undefined;
}
// function 73473
Value w11921(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73605 = c.fn->held_()[0]; const Value s1_73606 = c.fn->held_()[1]; const Value ph_73604 = c.fn->held_()[2];  Value U2_73607 = c[0]; Value Z7_73608 = c[1]; Value lod_73609 = c[2]; 
Value m3_73610 = ({ const Value t173404[] = {add(Value((num(U2_73607) * 0.034)), s0_73605), ({ Value t173405 = add(Value((num(Z7_73608) * 0.05)), s1_73606); add(t173405, Value((num(ph_73604) * 0.004))); })}; call(G.fb_2276, undefined, t173404, uint32_t(2)); }); Value n3_73611 = ({ const Value t173406[] = {({ Value t173407 = add(Value((num(U2_73607) * 0.1)), s1_73606); add(t173407, Value((0.1 * num(m3_73610)))); }), Value((num(Z7_73608) * 0.15))}; call(G.fb_2276, undefined, t173406, uint32_t(2)); }); Value f3_73612 = ({ const Value t173408[] = {Value(({ double t173409 = (num(U2_73607) * 0.27); (t173409 + (0.1 * num(n3_73611))); })), add(Value((num(Z7_73608) * 0.4)), s0_73605)}; call(G.fb_2276, undefined, t173408, uint32_t(2)); });
(void)(G.A_2278 = ({ const Value t173410[] = {Value((0.95 + (0.25 * num(m3_73610))))}; call(G.clamp4_264, undefined, t173410, uint32_t(1)); }));
(void)(G.H3_2279 = Value(0.0));
(void)(G.O_2280 = ({ const Value t173411[] = {Value(({ double t173413 = (0.52 + (0.75 * num(m3_73610))); (t173413 + (({ double t173412 = (0.42 * num(n3_73611)); (t173412 + (0.26 * num(f3_73612))); }) * num(lod_73609))); }))}; call(G.clamp4_264, undefined, t173411, uint32_t(1)); }));
return undefined;
}
// show 74498
Value w11973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73748 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_73880 = c[0]; Value d_73881 = c[1]; 
if (truthy(get(d_73881, NM(1252), SITE(109572)))) {
{
if (!truthy(get(q2_73880, NM(1394), SITE(109573)))) {
{
Value e_73882 = ({ Value t174120 = get(q2_73880, NM(863), SITE(109574)); Value t174121 = get(q2_73880, NM(1256), SITE(109575)); Value t174122 = get(q2_73880, NM(907), SITE(109576)); f1988(t174120, t174121, t174122, get(q2_73880, NM(127), SITE(109577))); });
(void)({ const Value t174123 = get(e_73882, NM(907), SITE(109578)); set(q2_73880, NM(907), t174123, SITE(109579)); t174123; });
(void)({ const Value t174124 = get(e_73882, NM(127), SITE(109580)); set(q2_73880, NM(127), t174124, SITE(109581)); t174124; });
}
}
(void)({ const Value t174125 = get(q2_73880, NM(127), SITE(109582)); ({ const Value t174126[] = {get(d_73881, NM(1252), SITE(109583)), Value(0.0), Value(0.0)}; invoke(t174125, NM(243), SITE(109584), t174126, uint32_t(3)); }); });
}
}
if (truthy(get(q2_73880, NM(1394), SITE(109585)))) {
{
(void)({ const bool t174127 = false; set(q2_73880, NM(1394), Value(t174127), SITE(109586)); t174127; });
(void)({ const Value t174128 = (truthy(get(_Heaven_73748->v, NM(1159), SITE(109588))) ? Value((-9.0)) : get(self, NM(502), SITE(109587))); set(q2_73880, NM(1320), t174128, SITE(109589)); t174128; });
}
}
(void)({ const Value t174129 = get(d_73881, NM(126), SITE(109590)); set(q2_73880, NM(126), t174129, SITE(109591)); t174129; });
(void)({ const Value t174130 = get(self, NM(126), SITE(109592)); set(q2_73880, NM(81), t174130, SITE(109593)); t174130; });
(void)({ const Value t174131 = get(self, NM(502), SITE(109594)); set(q2_73880, NM(3181), t174131, SITE(109595)); t174131; });
(void)({ const Value t174132 = get(d_73881, NM(125), SITE(109596)); set(q2_73880, NM(125), t174132, SITE(109597)); t174132; });
if (truthy(({ const bool t174133 = less(get(d_73881, NM(125), SITE(109598)), Value(1.0), 3); !t174133 ? Value(t174133) : get(q2_73880, NM(129), SITE(109599)); }))) {
{
(void)({ const Value t174134 = get(q2_73880, NM(129), SITE(109600)); set(q2_73880, NM(60), t174134, SITE(109601)); t174134; });
(void)({ const Value t174135 = null; set(q2_73880, NM(129), t174135, SITE(109602)); t174135; });
(void)({ const Value t174136 = get(q2_73880, NM(3179), SITE(109603)); set(q2_73880, NM(655), t174136, SITE(109604)); t174136; });
(void)({ const double t174137 = 0.0; set(q2_73880, NM(125), Value(t174137), SITE(109605)); t174137; });
({ const Value t174138 = q2_73880; const Value t174140 = get(t174138, NM(2874), SITE(109606)); const double t174141 = (num(t174140) + 1.0); set(t174138, NM(2874), Value(t174141), SITE(109607)); t174141; });
(void)({ const Value t174142 = self; const Value t174144 = get(t174142, NM(1572), SITE(109608)); const double t174145 = (num(t174144) - ({ Value t174146 = get(q2_73880, NM(863), SITE(109609)); (num(t174146) * num(get(q2_73880, NM(1256), SITE(109610)))); })); set(t174142, NM(1572), Value(t174145), SITE(109611)); t174145; });
}
}
return undefined;
}
// when 75792
Value w12041(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74219 = c[0]; 
return Value(({ Value t175318 = ({ const Value t175316[] = {get(q2_74219, NM(268), SITE(110655)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t175316, uint32_t(3)); }); (num(t175318) * (1.0 - num(({ const Value t175317[] = {get(q2_74219, NM(268), SITE(110656)), Value(0.85), Value(1.0)}; call(G.ease_267, undefined, t175317, uint32_t(3)); })))); }));
}
// parasol 76075
Value w12063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74347 = c[0]; Value e_74348 = c[1]; Value c2_74349 = c[2]; Value P15_74350 = c[3]; Value t_74351 = c[4]; 
(void)({ const Value t175742 = c2_74349; ({ const Value t175743[] = {Value(((num(t_74351) * num(get(e_74348, NM(412), SITE(110993)))) * 0.6))}; invoke(t175742, NM(279), SITE(110994), t175743, uint32_t(1)); }); });
(void)({ const Value t175744 = c2_74349; const Value t175746 = get(t175744, NM(290), SITE(110995)); const double t175747 = (num(t175746) * 1.5); set(t175744, NM(290), Value(t175747), SITE(110996)); t175747; });
(void)({ const Value t175748 = c2_74349; invoke(t175748, NM(119), SITE(110997), nullptr, uint32_t(0)); });
(void)({ const Value t175749 = c2_74349; ({ const Value t175750[] = {Value(0.0), Value(0.4)}; invoke(t175749, NM(326), SITE(110998), t175750, uint32_t(2)); }); });
(void)({ const Value t175751 = c2_74349; ({ const Value t175752[] = {Value(0.0), Value((-1.7))}; invoke(t175751, NM(276), SITE(110999), t175752, uint32_t(2)); }); });
(void)({ const Value t175753 = c2_74349; invoke(t175753, NM(291), SITE(111000), nullptr, uint32_t(0)); });
(void)({ const Value t175754[] = {c2_74349, Value(1.25), Value(0.55)}; call(G.awning_2396, undefined, t175754, uint32_t(3)); });
(void)({ const Value t175756 = ({ const Value t175755[] = {(less(get(e_74348, NM(1201), SITE(111001)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74350, undefined, t175755, uint32_t(1)); }); set(c2_74349, NM(27), t175756, SITE(111002)); t175756; });
(void)({ const Value t175757 = c2_74349; invoke(t175757, NM(204), SITE(111003), nullptr, uint32_t(0)); });
(void)({ const Value t175758 = c2_74349; invoke(t175758, NM(291), SITE(111004), nullptr, uint32_t(0)); });
return undefined;
}
// funnel 76666
Value w12108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74578 = c[0]; 
Value q2_74579 = get(get(get(self, NM(4), SITE(111709)), NM(693), SITE(111710)), NM(3197), SITE(111711));
if ((!truthy(q2_74579) || less(get(q2_74579, NM(125), SITE(111712)), Value(0.01), 0))) {
return undefined;
}
const Value t176641 = K2_74578; needObject(t176641); Value c2_74580 = get(t176641, NM(186), SITE(111713)); Value css12_74581 = get(t176641, NM(555), SITE(111714)); Value mixc18_74582 = get(t176641, NM(556), SITE(111715)); Value L5_74583 = get(t176641, NM(207), SITE(111716)); Value box11_74584 = get(t176641, NM(476), SITE(111717)); Value time_74585 = get(t176641, NM(502), SITE(111718)); Value WHITE36_74586 = get(t176641, NM(1229), SITE(111719)); Value z_74587 = get(q2_74579, NM(493), SITE(111720)); double m3_74588 = ({ Value t176642 = get(K2_74578, NM(116), SITE(111721)); (num(t176642) / num(add(z_74587, get(K2_74578, NM(587), SITE(111722))))); }); Value G23_74589 = ({ const Value t176643 = self; ({ const Value t176644[] = {K2_74578, get(q2_74579, NM(477), SITE(111723)), z_74587}; invoke(t176643, NM(640), SITE(111724), t176644, uint32_t(3)); }); }); double H7_74590 = Jmax(430.0, ((({ Value t176647 = ({ const Value t176645 = K2_74578; ({ const Value t176646[] = {G23_74589, z_74587}; invoke(t176645, NM(593), SITE(111725), t176646, uint32_t(2)); }); }); (num(t176647) - num(get(box11_74584, NM(8), SITE(111726)))); }) + 30.0) / m3_74588)); double tip2_74593 = (H7_74590 * Jpow((1.0 - num(get(q2_74579, NM(125), SITE(111727)))), 1.4)); double slim4_74594 = (1.0 - (0.72 * num(get(q2_74579, NM(162), SITE(111728))))); Value x02_74596 = ({ const Value t176648 = K2_74578; ({ const Value t176649[] = {get(q2_74579, NM(477), SITE(111729)), z_74587}; invoke(t176648, NM(592), SITE(111730), t176649, uint32_t(2)); }); });
if ((less(x02_74596, Value((num(get(box11_74584, NM(7), SITE(111731))) - (260.0 * m3_74588))), 0) || less(x02_74596, add(get(K2_74578, NM(595), SITE(111732)), Value((260.0 * m3_74588))), 1))) {
return undefined;
}
Value air_74597 = ({ const Value t176650[] = {Value((num(({ const Value t176651 = K2_74578; ({ const Value t176652[] = {z_74587}; invoke(t176651, NM(589), SITE(111733), t176652, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_264, undefined, t176650, uint32_t(1)); }); Value cloud3_74598 = ({ const Value t176653[] = {({ const Value t176654[] = {({ const Value t176655[] = {get(L5_74583, NM(13), SITE(111734)), get(L5_74583, NM(104), SITE(111735)), Value(0.34)}; call(mixc18_74582, undefined, t176655, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L5_74583, NM(576), SITE(111736)))))}; call(mixc18_74582, undefined, t176654, uint32_t(3)); }), get(L5_74583, NM(579), SITE(111737)), Value((num(air_74597) * 0.7))}; call(mixc18_74582, undefined, t176653, uint32_t(3)); }); Value soil_74599 = ({ const Value t176656[] = {({ const Value t176657[] = {get(K2_74578, NM(640), SITE(111738)), ({ const Value t176658 = L5_74583; ({ const Value t176659[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t176658, NM(193), SITE(111739), t176659, uint32_t(1)); }); }), Value(0.6)}; call(mixc18_74582, undefined, t176657, uint32_t(3)); }), get(L5_74583, NM(579), SITE(111740)), air_74597}; call(mixc18_74582, undefined, t176656, uint32_t(3)); }); double N8_74600 = 44.0; Value hs_74601 = ({ const Value t176660 = global(NM(122), SITE(111741)); ({ const Value t176661[] = {made(SHAPE(6), {Value((N8_74600 + 1.0))}), Value(function(w12112, "", 2, {Value(tip2_74593), Value(H7_74590), Value(N8_74600)}, 2))}; invoke(t176660, NM(123), SITE(111742), t176661, uint32_t(2)); }); }); Value y12_74603 = f12110(Value(H7_74590), K2_74578, G23_74589, z_74587); Value y02_74604 = f12110(Value(tip2_74593), K2_74578, G23_74589, z_74587);
(void)({ const Value t176662 = c2_74580; invoke(t176662, NM(35), SITE(111743), nullptr, uint32_t(0)); });
(void)({ const Value t176663 = TX(225); set(c2_74580, NM(303), t176663, SITE(111744)); t176663; });
{
double R6_74618 = (420.0 * m3_74588);
(void)({ const Value t176664 = get(self, NM(296), SITE(111745)); ({ const Value t176665[] = {c2_74580, f12109(Value(H7_74590), K2_74578, q2_74579, time_74585, z_74587), add(y12_74603, Value(4.0)), Value((R6_74618 * 1.5)), Value(((62.0 * m3_74588) + 12.0)), ({ const Value t176666[] = {cloud3_74598, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc18_74582, undefined, t176666, uint32_t(3)); }), Value(({ double t176668 = (0.9 * num(({ const Value t176667[] = {get(q2_74579, NM(174), SITE(111746)), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t176667, uint32_t(3)); }))); (t176668 * (1.0 - (0.6 * num(get(q2_74579, NM(162), SITE(111747)))))); }))}; invoke(t176664, NM(211), SITE(111748), t176665, uint32_t(7)); }); });
}
double dusty2_74605 = ({ Value t176670 = ({ const Value t176669[] = {get(q2_74579, NM(125), SITE(111749)), Value(0.72), Value(1.0)}; call(G.ease_267, undefined, t176669, uint32_t(3)); }); (num(t176670) * (1.0 - (0.5 * num(get(q2_74579, NM(162), SITE(111750)))))); }); Value swarm_74606 = Value(function(w12115, "swarm", 1, {Value(dusty2_74605), css12_74581, mixc18_74582, L5_74583, air_74597, c2_74580, time_74585, q2_74579, Value(slim4_74594), Value(m3_74588), K2_74578, z_74587, G23_74589, self}, 2));
Value foot8_74607 = Value(function(w12116, "foot8", 2, {q2_74579, Value(slim4_74594), time_74585, c2_74580, K2_74578, z_74587, Value(m3_74588), soil_74599, Value(dusty2_74605), G23_74589, self}, 2));
(void)({ const Value t176671[] = {Value(false), Value(0.8)}; call(foot8_74607, undefined, t176671, uint32_t(2)); });
(void)({ const Value t176672[] = {Value(false)}; call(swarm_74606, undefined, t176672, uint32_t(1)); });
Value g_74608 = ({ const Value t176673 = c2_74580; ({ const Value t176674[] = {Value(0.0), y12_74603, Value(0.0), add(y02_74604, Value(1.0))}; invoke(t176673, NM(301), SITE(111751), t176674, uint32_t(4)); }); });
(void)({ const Value t176675 = g_74608; ({ const Value t176676[] = {Value(0.0), ({ const Value t176677[] = {cloud3_74598, Value(0.0)}; call(css12_74581, undefined, t176677, uint32_t(2)); })}; invoke(t176675, NM(45), SITE(111752), t176676, uint32_t(2)); }); });
(void)({ const Value t176678 = g_74608; ({ const Value t176679[] = {Value(0.12), ({ const Value t176680[] = {cloud3_74598, Value(0.8)}; call(css12_74581, undefined, t176680, uint32_t(2)); })}; invoke(t176678, NM(45), SITE(111753), t176679, uint32_t(2)); }); });
(void)({ const Value t176681 = g_74608; ({ const Value t176682[] = {Value(0.4), ({ const Value t176683[] = {cloud3_74598, Value(0.97)}; call(css12_74581, undefined, t176683, uint32_t(2)); })}; invoke(t176681, NM(45), SITE(111754), t176682, uint32_t(2)); }); });
(void)({ const Value t176684 = g_74608; ({ const Value t176685[] = {Value(0.78), ({ const Value t176686[] = {({ const Value t176687[] = {cloud3_74598, soil_74599, Value(0.25)}; call(mixc18_74582, undefined, t176687, uint32_t(3)); }), Value(0.95)}; call(css12_74581, undefined, t176686, uint32_t(2)); })}; invoke(t176684, NM(45), SITE(111755), t176685, uint32_t(2)); }); });
(void)({ const Value t176688 = g_74608; ({ const Value t176689[] = {Value(1.0), ({ const Value t176690[] = {({ const Value t176691[] = {cloud3_74598, soil_74599, Value(0.6)}; call(mixc18_74582, undefined, t176691, uint32_t(3)); }), Value(0.9)}; call(css12_74581, undefined, t176690, uint32_t(2)); })}; invoke(t176688, NM(45), SITE(111756), t176689, uint32_t(2)); }); });
(void)f12117(1.2, 1.2, 0.14, g_74608, c2_74580, N8_74600, hs_74601, m3_74588, K2_74578, q2_74579, time_74585, z_74587, slim4_74594, H7_74590, tip2_74593, G23_74589);
(void)f12117(1.1, 1.1, 0.3, g_74608, c2_74580, N8_74600, hs_74601, m3_74588, K2_74578, q2_74579, time_74585, z_74587, slim4_74594, H7_74590, tip2_74593, G23_74589);
(void)f12117(1.0, 1.0, 1.0, g_74608, c2_74580, N8_74600, hs_74601, m3_74588, K2_74578, q2_74579, time_74585, z_74587, slim4_74594, H7_74590, tip2_74593, G23_74589);
{ double i_74655 = 0.0;
for (; (i_74655 < 6.0); (i_74655 = (i_74655 + 1.0))) {
(void)({ double t176694 = (0.45 - (0.24 * i_74655)); f12117(t176694, 0.985, 0.055, ({ const Value t176693[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_74581, undefined, t176693, uint32_t(1)); }), c2_74580, N8_74600, hs_74601, m3_74588, K2_74578, q2_74579, time_74585, z_74587, slim4_74594, H7_74590, tip2_74593, G23_74589); });
} }
{ double i_74656 = 0.0;
for (; (i_74656 < 5.0); (i_74656 = (i_74656 + 1.0))) {
(void)({ double t176698 = (0.97 - (0.015 * i_74656)); double t176699 = ((-0.1) - (0.17 * i_74656)); f12117(t176698, t176699, 0.05, ({ const Value t176696[] = {({ const Value t176697[] = {get(L5_74583, NM(579), SITE(111757)), WHITE36_74586, Value(0.4)}; call(mixc18_74582, undefined, t176697, uint32_t(3)); })}; call(css12_74581, undefined, t176696, uint32_t(1)); }), c2_74580, N8_74600, hs_74601, m3_74588, K2_74578, q2_74579, time_74585, z_74587, slim4_74594, H7_74590, tip2_74593, G23_74589); });
} }
(void)({ const double t176700 = 1.0; set(c2_74580, NM(30), Value(t176700), SITE(111758)); t176700; });
{ double i_74657 = 0.0;
for (; (i_74657 < 11.0); (i_74657 = (i_74657 + 1.0))) {
{
const Value t176702 = listOf(f418(time_74585, Value(0.13), Value(i_74657), Value(87.0))); Value u_74658 = element(t176702, 0.0); Value r4_74659 = element(t176702, 1.0); Value sh4_74660 = ({ const Value t176703[] = {Value(1.0)}; call(r4_74659, undefined, t176703, uint32_t(1)); });
(void)({ const Value t176710 = ({ const Value t176704[] = {(less(sh4_74660, Value(0.5), 0) ? ({ const Value t176705[] = {cloud3_74598, get(L5_74583, NM(579), SITE(111759)), Value(0.5)}; call(mixc18_74582, undefined, t176705, uint32_t(3)); }) : ({ const Value t176706[] = {cloud3_74598, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc18_74582, undefined, t176706, uint32_t(3)); })), Value(({ double t176709 = (0.16 * num(({ const Value t176707[] = {u_74658, Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t176707, uint32_t(3)); }))); (t176709 * (1.0 - num(({ const Value t176708[] = {u_74658, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t176708, uint32_t(3)); })))); }))}; call(css12_74581, undefined, t176704, uint32_t(2)); }); set(c2_74580, NM(289), t176710, SITE(111760)); t176710; });
(void)({ const double t176713 = Jmax(1.0, ({ double t176712 = ((2.5 + (5.0 * num(({ const Value t176711[] = {Value(2.0)}; call(r4_74659, undefined, t176711, uint32_t(1)); })))) * m3_74588); (t176712 * (1.0 + (2.0 * num(u_74658)))); })); set(c2_74580, NM(290), Value(t176713), SITE(111761)); t176713; });
(void)({ const Value t176714 = c2_74580; invoke(t176714, NM(119), SITE(111762), nullptr, uint32_t(0)); });
double h4_74661 = (tip2_74593 + (((H7_74590 * 0.86) - tip2_74593) * num(u_74658)));
if ((h4_74661 < (tip2_74593 + 4.0))) {
continue;
}
double w_74662 = (f12111(Value(h4_74661), q2_74579, slim4_74594, H7_74590, time_74585, tip2_74593) * m3_74588);
{ double e_74663 = 0.0;
for (; (e_74663 <= 6.0); (e_74663 = (e_74663 + 1.0))) {
{
double a2_74664 = (M_PI * (0.06 + ((0.88 * e_74663) / 6.0))); double X_74665 = (num(f12109(Value((h4_74661 + ((34.0 * e_74663) / 6.0))), K2_74578, q2_74579, time_74585, z_74587)) - ((std::cos(a2_74664) * w_74662) * 0.93)); Value Y_74666 = add(f12110(Value((h4_74661 + ((34.0 * e_74663) / 6.0))), K2_74578, G23_74589, z_74587), Value(((std::sin(a2_74664) * w_74662) * 0.16)));
(void)({ const Value t176716 = c2_74580; const Value t176717 = element(t176716, (truthy(e_74663) ? TX(257) : TX(258))); ({ const Value t176718[] = {Value(X_74665), Y_74666}; call(t176717, t176716, t176718, uint32_t(2)); }); });
}
} }
(void)({ const Value t176719 = c2_74580; invoke(t176719, NM(291), SITE(111763), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176720[] = {Value(true)}; call(swarm_74606, undefined, t176720, uint32_t(1)); });
(void)({ const Value t176721[] = {Value(true), Value(0.9)}; call(foot8_74607, undefined, t176721, uint32_t(2)); });
(void)({ const Value t176722 = get(self, NM(296), SITE(111764)); ({ const Value t176723[] = {c2_74580, ({ const Value t176724 = K2_74578; ({ const Value t176725[] = {get(q2_74579, NM(477), SITE(111765)), z_74587}; invoke(t176724, NM(592), SITE(111766), t176725, uint32_t(2)); }); }), Value((num(y02_74604) - (3.0 * m3_74588))), Value(((((num(get(q2_74579, NM(61), SITE(111767))) * 2.4) * slim4_74594) + 34.0) * m3_74588)), Value((((num(get(q2_74579, NM(61), SITE(111768))) * 0.8) + 12.0) * m3_74588)), soil_74599, Value((0.8 * dusty2_74605))}; invoke(t176722, NM(211), SITE(111769), t176723, uint32_t(7)); }); });
(void)({ const Value t176726 = c2_74580; invoke(t176726, NM(40), SITE(111770), nullptr, uint32_t(0)); });
return undefined;
}
// r4 79105
Value f12370(double e_76173, Value s2_76169) { Globals& G = *now_; 
return ({ const Value t179831[] = {s2_76169, Value(e_76173)}; call(G.hash_268, undefined, t179831, uint32_t(2)); });
}
// isola 87234
Value w12571(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77404 = c[0]; Value i_77405 = c[1]; Value T6_77406 = c[2]; 
Value R6_77407 = ({ const Value t182312[] = {K2_77404}; call(G.river3_2705, undefined, t182312, uint32_t(1)); });
if (!truthy(R6_77407)) {
return undefined;
}
Value B14_77408 = ({ const Value t182313[] = {get(K2_77404, NM(500), SITE(115512)), get(i_77405, NM(103), SITE(115513))}; call(G.far3_1205, undefined, t182313, uint32_t(2)); }); double z_77409 = Jmin(470.0, (num(B14_77408) * (0.5 + (0.14 * num(({ const Value t182314 = T6_77406; ({ const Value t182315[] = {Value(6.0)}; invoke(t182314, NM(61), SITE(115514), t182315, uint32_t(1)); }); }))))));
if ((less(B14_77408, Value(420.0), 0) || ({ Value t182318 = ({ const Value t182316 = get(K2_77404, NM(104), SITE(115515)); ({ const Value t182317[] = {get(i_77405, NM(103), SITE(115516)), Value(z_77409)}; invoke(t182316, NM(81), SITE(115517), t182317, uint32_t(2)); }); }); less(t182318, Value((num(get(R6_77407, NM(702), SITE(115518))) - 1.0)), 1); }))) {
return undefined;
}
double m3_77410 = ({ Value t182319 = get(K2_77404, NM(116), SITE(115519)); (num(t182319) / num(add(Value(z_77409), get(K2_77404, NM(587), SITE(115520))))); }); Value P15_77411 = ({ const Value t182320[] = {K2_77404, ({ Obj* t182321 = object(4); copyInto(t182321, T6_77406); t182321->put(NM(477), ({ const Value t182322 = K2_77404; ({ const Value t182323[] = {get(i_77405, NM(103), SITE(115521)), Value(z_77409)}; invoke(t182322, NM(592), SITE(115522), t182323, uint32_t(2)); }); })); t182321->put(NM(8), ({ const Value t182324 = K2_77404; ({ const Value t182325[] = {get(R6_77407, NM(702), SITE(115523)), Value(z_77409)}; invoke(t182324, NM(593), SITE(115524), t182325, uint32_t(2)); }); })); t182321->put(NM(302), Value(m3_77410)); Value{t182321}; }), made(SHAPE(1891), {Value((less(({ const Value t182326 = T6_77406; ({ const Value t182327[] = {Value(1.0)}; invoke(t182326, NM(61), SITE(115525), t182327, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_2716, undefined, t182320, uint32_t(3)); });
(void)({ const Value t182328 = P15_77411; ({ const Value t182329[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_2708}; invoke(t182328, NM(562), SITE(115526), t182329, uint32_t(2)); }); });
(void)({ const Value t182330 = P15_77411; ({ const Value t182331[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t182330, NM(476), SITE(115527), t182331, uint32_t(5)); }); });
(void)({ const Value t182332 = P15_77411; ({ const Value t182333[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_77405, NM(492), SITE(115528))}; invoke(t182332, NM(569), SITE(115529), t182333, uint32_t(9)); }); });
(void)({ const Value t182334 = P15_77411; ({ const Value t182335[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t182336 = P15_77411; ({ const Value t182337[] = {G.TERRA_2707}; invoke(t182336, NM(565), SITE(115530), t182337, uint32_t(1)); }); })}; invoke(t182334, NM(562), SITE(115531), t182335, uint32_t(2)); }); });
(void)({ const Value t182338 = P15_77411; ({ const Value t182339[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t182338, NM(476), SITE(115532), t182339, uint32_t(5)); }); });
(void)({ const Value t182340 = P15_77411; ({ const Value t182341[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t182342 = P15_77411; ({ const Value t182343[] = {G.TERRA_2707}; invoke(t182342, NM(565), SITE(115533), t182343, uint32_t(1)); }); })}; invoke(t182340, NM(562), SITE(115534), t182341, uint32_t(2)); }); });
{ double e_77412 = 0.0;
for (; (e_77412 < 5.0); (e_77412 = (e_77412 + 1.0))) {
(void)({ const Value t182345 = P15_77411; ({ const Value t182346[] = {Value((20.0 + (e_77412 * 8.0))), Value((3.0 + (e_77412 * 5.0))), Value((84.0 - (e_77412 * 16.0))), Value(5.0), (truthy(double(i32(e_77412) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t182345, NM(476), SITE(115535), t182346, uint32_t(5)); }); });
} }
{ double e_77413 = 0.0;
for (; (e_77413 < 9.0); (e_77413 = (e_77413 + 1.0))) {
if (!(e_77413 == 4.0)) {
(void)({ const Value t182348[] = {P15_77411, Value((24.0 + (e_77413 * 9.4))), Value((6.0 + (({ double t182349 = e_77413; Jmin(t182349, (8.0 - e_77413)); }) * 5.0))), Value(9.0), Value(e_77413)}; call(G.cypress_2714, undefined, t182348, uint32_t(5)); });
}
} }
(void)({ const Value t182350 = P15_77411; ({ const Value t182351[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t182350, NM(476), SITE(115536), t182351, uint32_t(5)); }); });
(void)({ const Value t182352 = P15_77411; ({ const Value t182353[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(225), Value(1.0)}; invoke(t182352, NM(574), SITE(115537), t182353, uint32_t(5)); }); });
(void)({ const Value t182354 = P15_77411; ({ const Value t182355[] = {Value(4.0), Value(3.0), Value(20.0), TX(225), Value(2.0)}; invoke(t182354, NM(574), SITE(115538), t182355, uint32_t(5)); }); });
(void)({ const Value t182356 = P15_77411; ({ const Value t182357[] = {Value(12.0), Value(3.0), Value(14.0), TX(225), Value(4.0)}; invoke(t182356, NM(574), SITE(115539), t182357, uint32_t(5)); }); });
(void)({ const Value t182358 = P15_77411; ({ const Value t182359[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t182358, NM(567), SITE(115540), t182359, uint32_t(3)); }); });
(void)({ const Value t182360[] = {K2_77404, P15_77411, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror3_1168, undefined, t182360, uint32_t(5)); });
return undefined;
}
// squares2 88210
Value w12665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78008 = c[0]; 
for (Walk t184065(get(K2_78008, NM(450), SITE(116614))); t184065.next();) { Value i_78009 = t184065.now();
if ((equal(get(i_78009, NM(83), SITE(116615)), TX(616)) && equal(get(i_78009, NM(478), SITE(116616)), TX(12339)))) {
{
Value x_78010 = ({ const Value t184066 = K2_78008; ({ const Value t184067[] = {get(i_78009, NM(103), SITE(116617)), Value(66.0)}; invoke(t184066, NM(592), SITE(116618), t184067, uint32_t(2)); }); });
if ((less(x_78010, Value((num(get(get(K2_78008, NM(476), SITE(116619)), NM(7), SITE(116620))) - 260.0)), 1) && less(x_78010, add(get(K2_78008, NM(595), SITE(116621)), Value(260.0)), 0))) {
(void)({ const Value t184068[] = {K2_78008, i_78009}; call(G.foot3_2746, undefined, t184068, uint32_t(2)); });
}
}
}
}
return undefined;
}
// regions3 88238
Value w12670(const Call& c) { Globals& G = *now_; (void)c;     Value village_78027 = c[0]; 
return made(SHAPE(1896), {({ Obj* t184120 = object(15); copyInto(t184120, village_78027); t184120->put(NM(91), TX(12340)); t184120->put(NM(714), TX(12341)); t184120->put(NM(1633), Value(true)); t184120->put(NM(192), G.shape6_2732); t184120->put(NM(138), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t184120->put(NM(479), Value(0.0)); t184120->put(NM(552), Value(0.3)); t184120->put(NM(1535), Value(0.0)); t184120->put(NM(1476), Value(0.02)); t184120->put(NM(175), Value(60.0)); t184120->put(NM(710), Value(6.0)); t184120->put(NM(177), listed({Value(1000.0), Value(1400.0)})); t184120->put(NM(721), listed({listed({TX(12338), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12339), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(12342), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(12343), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(12344), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(12338), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12339), Value(94.0), Value(94.5), Value(1.0)})})); t184120->put(NM(461), listed({listed({TX(12345), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2753}), listed({TX(12346), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2753}), listed({TX(12347), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2753}), listed({TX(12348), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_2753}), listed({TX(12349), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_2753}), listed({TX(12350), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2753}), listed({TX(12351), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2753}), listed({TX(12352), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2752}), listed({TX(11648), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2752}), listed({TX(11649), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2752}), listed({TX(3945), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_2752}), listed({TX(11653), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12353), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(2013), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2317), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12354), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_2752}), listed({TX(2018), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2015), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2752})})); Value{t184120}; })});
}
// Pk 88933
Value w12759(const Call& c) { (void)c;     Value K2_78354 = c[0]; Value T6_78355 = c[1]; 
return ({ const Value t184624 = global(NM(50), SITE(116987)); ({ const Value t184625[] = {f477(K2_78354, T6_78355, undefined), made(SHAPE(508), {K2_78354})}; invoke(t184624, NM(55), SITE(116988), t184625, uint32_t(2)); }); });
}
// boccia 89000
Value w12765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78391 = c[0]; Value q2_78392 = c[1]; Value T6_78393 = c[2]; 
Value P15_78394 = f477(K2_78391, T6_78393, undefined);
(void)({ const Value t184697 = P15_78394; ({ const Value t184698[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t184697, NM(476), SITE(117023), t184698, uint32_t(5)); }); });
(void)({ const Value t184699 = P15_78394; ({ const Value t184700[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t184699, NM(210), SITE(117024), t184700, uint32_t(3)); }); });
for (Walk t184701(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t184701.next();) { const Value t184702 = listOf(t184701.now()); Value a2_78396 = element(t184702, 0.0); Value c2_78397 = element(t184702, 1.0);
(void)({ const Value t184703 = P15_78394; ({ const Value t184704[] = {a2_78396, Value(0.22), Value(0.11), c2_78397}; invoke(t184703, NM(349), SITE(117025), t184704, uint32_t(4)); }); });
}
(void)({ const Value t184705 = P15_78394; ({ const Value t184706[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE3_1156}; invoke(t184705, NM(349), SITE(117026), t184706, uint32_t(4)); }); });
if (!truthy(({ const Value t184707[] = {K2_78391}; call(G.out4_2801, undefined, t184707, uint32_t(1)); }))) {
return undefined;
}
double u_78395 = Jmod(num(get(K2_78391, NM(502), SITE(117027))), 7.0);
(void)({ const Value t184708[] = {K2_78391, q2_78392, Value((-7.4)), made(SHAPE(1584), {((u_78395 < 1.2) ? TX(1413) : TX(500)), Value(1.0), Value(2.0), TX(12457)})}; call(G.one6_2804, undefined, t184708, uint32_t(4)); });
if (((u_78395 > 0.9) && (u_78395 < 3.0))) {
(void)({ const Value t184709 = P15_78394; ({ const Value t184710[] = {Value(((-6.6) + (9.6 * num(({ const Value t184711[] = {Value(u_78395), Value(0.9), Value(3.0)}; call(G.ease_267, undefined, t184711, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t184709, NM(349), SITE(117028), t184710, uint32_t(4)); }); });
}
{ double e_78398 = 0.0;
for (; (e_78398 < 3.0); (e_78398 = (e_78398 + 1.0))) {
(void)({ const Value t184713[] = {K2_78391, q2_78392, Value((6.4 + (e_78398 * 1.1))), made(SHAPE(1906), {Value((-1.0)), Value((truthy(double(i32(e_78398) & i32(1.0))) ? 2.0 : 0.0)), TX(12458), ((e_78398 == 2.0) ? TX(1389) : ({ 0.0; undefined; }))}), Value((e_78398 + 1.0))}; call(G.one6_2804, undefined, t184713, uint32_t(5)); });
} }
return undefined;
}
// chestnuts 89024
Value w12768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78410 = c[0]; Value q2_78411 = c[1]; Value T6_78412 = c[2]; 
Value P15_78413 = f477(K2_78410, T6_78412, undefined); double glow4_78414 = (0.4 + (0.4 * num(get(get(K2_78410, NM(207), SITE(117042)), NM(65), SITE(117043)))));
(void)({ const Value t184730 = P15_78413; ({ const Value t184731[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t184730, NM(570), SITE(117044), t184731, uint32_t(5)); }); });
(void)({ const Value t184732 = P15_78413; ({ const Value t184733[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t184732, NM(564), SITE(117045), t184733, uint32_t(5)); }); });
(void)({ const Value t184734 = P15_78413; ({ const Value t184735[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t184736 = K2_78410; ({ const Value t184737[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow4_78414)}; invoke(t184736, NM(555), SITE(117046), t184737, uint32_t(2)); }); })}; invoke(t184734, NM(476), SITE(117047), t184735, uint32_t(5)); }); });
(void)({ const Value t184738 = P15_78413; ({ const Value t184739[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t184738, NM(573), SITE(117048), t184739, uint32_t(7)); }); });
(void)({ const Value t184740[] = {P15_78413, TX(12459), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_2810, undefined, t184740, uint32_t(7)); });
if (less(get(get(K2_78410, NM(501), SITE(117049)), NM(489), SITE(117050)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t184741[] = {K2_78410, q2_78411, Value((-1.6)), made(SHAPE(1907), {Value(1.0), Value(3.0), TX(12460), TX(1076)})}; call(G.one6_2804, undefined, t184741, uint32_t(4)); });
{ double e_78415 = 0.0;
for (; (e_78415 < 3.0); (e_78415 = (e_78415 + 1.0))) {
(void)({ const Value t184743[] = {K2_78410, q2_78411, Value((3.4 + e_78415)), made(SHAPE(1906), {Value((-1.0)), Value(3.0), TX(11751), ((e_78415 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value((e_78415 + 1.0))}; call(G.one6_2804, undefined, t184743, uint32_t(5)); });
} }
return undefined;
}
// cheesefire 89133
Value w12777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78464 = c[0]; Value q2_78465 = c[1]; Value T6_78466 = c[2]; 
Value P15_78467 = f477(K2_78464, T6_78466, undefined);
(void)({ const Value t184887 = P15_78467; ({ const Value t184888[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t184887, NM(210), SITE(117130), t184888, uint32_t(3)); }); });
(void)({ const Value t184889 = P15_78467; ({ const Value t184890[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t184889, NM(562), SITE(117131), t184890, uint32_t(2)); }); });
(void)({ const Value t184891 = P15_78467; ({ const Value t184892[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t184891, NM(476), SITE(117132), t184892, uint32_t(5)); }); });
(void)({ const Value t184893 = P15_78467; ({ const Value t184894[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t184893, NM(572), SITE(117133), t184894, uint32_t(6)); }); });
for (Walk t184895(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t184895.next();) { const Value t184896 = listOf(t184895.now()); Value w_78468 = element(t184896, 0.0); Value h4_78469 = element(t184896, 1.0); Value q3_78470 = element(t184896, 2.0);
{
double f3_78471 = (0.08 * std::sin(({ double t184897 = (num(get(K2_78464, NM(502), SITE(117134))) * 9.0); (t184897 + (num(w_78468) * 20.0)); })));
(void)({ const Value t184898 = P15_78467; ({ const Value t184899[] = {listed({listed({Value((-num(w_78468))), Value(0.06)}), listed({Value(((-num(w_78468)) * 0.8)), Value((num(h4_78469) * 0.55))}), listed({Value(((-num(w_78468)) * 0.35)), Value((num(h4_78469) * 0.4))}), listed({Value(f3_78471), h4_78469}), listed({Value((num(w_78468) * 0.4)), Value((num(h4_78469) * 0.45))}), listed({Value((num(w_78468) * 0.85)), Value(((num(h4_78469) * 0.7) + f3_78471))}), listed({w_78468, Value(0.06)})}), ({ const Value t184900 = K2_78464; ({ const Value t184901[] = {q3_78470, Value(0.9)}; invoke(t184900, NM(555), SITE(117135), t184901, uint32_t(2)); }); }), Value(false)}; invoke(t184898, NM(562), SITE(117136), t184899, uint32_t(3)); }); });
}
}
(void)({ const Value t184902 = P15_78467; ({ const Value t184903[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t184902, NM(573), SITE(117137), t184903, uint32_t(7)); }); });
(void)({ const Value t184904 = P15_78467; ({ const Value t184905[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t184904, NM(476), SITE(117138), t184905, uint32_t(5)); }); });
(void)({ const Value t184906 = P15_78467; ({ const Value t184907[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P15_78467, NM(190), SITE(117139)), Value(1.0)}; invoke(t184906, NM(210), SITE(117140), t184907, uint32_t(3)); }); });
{ double e_78472 = 0.0;
for (; (e_78472 < 3.0); (e_78472 = (e_78472 + 1.0))) {
{ double u_78473 = 0.0;
for (; (u_78473 < 2.0); (u_78473 = (u_78473 + 1.0))) {
(void)({ const Value t184910 = P15_78467; ({ const Value t184911[] = {Value((2.1 + (e_78472 * 0.82))), Value((0.84 + (u_78473 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t184910, NM(476), SITE(117141), t184911, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t184912[] = {K2_78464}; call(G.out4_2801, undefined, t184912, uint32_t(1)); }))) {
{
(void)({ const Value t184913[] = {K2_78464, q2_78465, Value(1.3), made(SHAPE(1908), {TX(1076), Value((-1.0)), TX(1389)})}; call(G.one6_2804, undefined, t184913, uint32_t(4)); });
(void)({ const Value t184914[] = {K2_78464, q2_78465, Value(5.4), made(SHAPE(277), {Value((-1.0)), TX(511)}), Value(1.0)}; call(G.one6_2804, undefined, t184914, uint32_t(5)); });
(void)({ const Value t184915 = K2_78464; ({ const Value t184916[] = {add(get(q2_78465, NM(103), SITE(117142)), Value(6.3)), get(q2_78465, NM(493), SITE(117143)), ({ const Value t184917[] = {K2_78464, get(q2_78465, NM(495), SITE(117144))}; call(G.kids_1166, undefined, t184917, uint32_t(2)); })}; invoke(t184915, NM(505), SITE(117145), t184916, uint32_t(3)); }); });
}
}
return undefined;
}
// function 89577
Value w12818(const Call& c) { Globals& G = *now_; (void)c;     Value e_78651 = c[0]; 
return ({ const Value t185274 = ({ const Value t185273[] = {e_78651}; call(G.day3_2814, undefined, t185273, uint32_t(1)); }); !truthy(t185274) ? t185274 : Value(less(get(get(e_78651, NM(501), SITE(117365)), NM(42), SITE(117366)), Value(1300.0), 1)); });
}
// function 91669
Value w13011(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_79671 = c.fn->held_()[0]; const Value b_79672 = c.fn->held_()[1];  Value doy_79673 = c[0]; 
double on14_79674 = ({ Value t188215 = ({ const Value t188213[] = {doy_79673, Value(254.0), Value(272.0)}; call(G.ease_267, undefined, t188213, uint32_t(3)); }); (num(t188215) * (1.0 - num(({ const Value t188214[] = {doy_79673, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t188214, uint32_t(3)); })))); }); Value off3_79675 = ({ Value t188218 = ({ const Value t188216[] = {doy_79673, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t188216, uint32_t(3)); }); add(t188218, Value((1.0 - num(({ const Value t188217[] = {doy_79673, Value(120.0), Value(150.0)}; call(G.ease_267, undefined, t188217, uint32_t(3)); }))))); }); Value dry6_79676 = ({ const Value t188219 = a2_79671; ({ const Value t188220[] = {Value(function(w13012, "", 2, {}, 2))}; invoke(t188219, NM(16), SITE(119199), t188220, uint32_t(1)); }); });
return ({ const Value t188221 = a2_79671; ({ const Value t188222[] = {Value(function(w13013, "", 2, {dry6_79676, off3_79675, b_79672, Value(on14_79674)}, 2))}; invoke(t188221, NM(16), SITE(119200), t188222, uint32_t(1)); }); });
}
// species 92869
Value w13101(const Call& c) { (void)c;     Value r4_79993 = c[0]; 
return (less(r4_79993, Value(0.74), 0) ? listed({TX(12813), Value(17.0), Value(34.0)}) : (less(r4_79993, Value(0.86), 0) ? listed({TX(537), Value(12.0), Value(24.0)}) : listed({TX(542), Value(0.8), Value(3.6)})));
}
// function 93936
Value w13178(const Call& c) { (void)c;     Value a2_80366 = c[0]; Value b_80367 = c[1]; 
return Value(({ Value t189412 = element(b_80367, 1.0); (num(t189412) - num(element(a2_80366, 1.0))); }));
}
// marina 94322
Value w13211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80585 = c[0]; Value i_80586 = c[1]; Value T6_80587 = c[2]; 
Value o_80588 = ({ const Value t190059[] = {K2_80585, i_80586, T6_80587, Value(0.0), Value(1.0)}; call(G.afloat2_2712, undefined, t190059, uint32_t(5)); });
if (!truthy(o_80588)) {
return undefined;
}
Value P15_80589 = ({ const Value t190060[] = {K2_80585, get(o_80588, NM(790), SITE(120246)), made(SHAPE(965), {Value(Jmax(1.0, (2.6 / num(get(o_80588, NM(302), SITE(120247))))))})}; call(G.kit3_2990, undefined, t190060, uint32_t(3)); });
(void)({ const Value t190061 = P15_80589; ({ const Value t190062[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t190061, NM(476), SITE(120248), t190062, uint32_t(5)); }); });
{ double e_80590 = 0.0;
for (; (e_80590 < 3.0); (e_80590 = (e_80590 + 1.0))) {
{
double a2_80591 = ((-44.0) + (e_80590 * 19.0));
(void)({ const Value t190064 = P15_80589; ({ const Value t190065[] = {({ const Value t190066 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t190067[] = {Value(function(w13212, "", 1, {Value(a2_80591)}, 2))}; invoke(t190066, NM(16), SITE(120249), t190067, uint32_t(1)); }); }), get(P15_80589, NM(190), SITE(120250)), Value(1.0)}; invoke(t190064, NM(210), SITE(120251), t190065, uint32_t(3)); }); });
(void)({ const Value t190068 = P15_80589; ({ const Value t190069[] = {listed({listed({Value((a2_80591 - 1.0)), Value(4.0)}), listed({Value((a2_80591 + 8.4)), Value(5.2)}), listed({Value((a2_80591 + 17.8)), Value(4.0)}), listed({Value((a2_80591 + 17.8)), Value(3.6)}), listed({Value((a2_80591 - 1.0)), Value(3.6)})}), ({ const Value t190070 = P15_80589; ({ const Value t190071[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t190070, NM(565), SITE(120252), t190071, uint32_t(1)); }); })}; invoke(t190068, NM(562), SITE(120253), t190069, uint32_t(2)); }); });
{ double q2_80593 = 0.0;
for (; (q2_80593 < 3.0); (q2_80593 = (q2_80593 + 1.0))) {
{
double b_80594 = ((a2_80591 + 0.6) + (q2_80593 * 5.7)); double h4_80595 = (0.9 + (0.3 * num(({ const Value t190073[] = {get(i_80586, NM(492), SITE(120254)), Value(e_80590), Value(q2_80593)}; call(G.hash_268, undefined, t190073, uint32_t(3)); }))));
(void)({ const Value t190074 = P15_80589; ({ const Value t190075[] = {listed({listed({Value(b_80594), Value(0.1)}), listed({Value((b_80594 - 0.2)), Value(h4_80595)}), listed({Value((b_80594 + 3.4)), Value(h4_80595)}), listed({Value((b_80594 + 4.8)), Value(0.8)}), listed({Value((b_80594 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t190074, NM(562), SITE(120255), t190075, uint32_t(2)); }); });
(void)({ const Value t190076 = P15_80589; ({ const Value t190077[] = {listed({listed({Value((b_80594 + 0.9)), Value(h4_80595)}), listed({Value((b_80594 + 1.3)), Value((h4_80595 + 0.8))}), listed({Value((b_80594 + 2.8)), Value((h4_80595 + 0.7))}), listed({Value((b_80594 + 3.4)), Value(h4_80595)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t190076, NM(562), SITE(120256), t190077, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t190078 = P15_80589; ({ const Value t190079[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t190078, NM(476), SITE(120257), t190079, uint32_t(5)); }); });
(void)({ const Value t190080 = P15_80589; ({ const Value t190081[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t190080, NM(476), SITE(120258), t190081, uint32_t(5)); }); });
(void)({ const Value t190082 = P15_80589; ({ const Value t190083[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_80586, NM(492), SITE(120259)), made(SHAPE(519), {Value(0.9)})}; invoke(t190082, NM(569), SITE(120260), t190083, uint32_t(10)); }); });
(void)({ const Value t190084 = P15_80589; ({ const Value t190085[] = {TX(12865), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t190084, NM(39), SITE(120261), t190085, uint32_t(5)); }); });
{ double e_80596 = 0.0;
for (; (e_80596 < 6.0); (e_80596 = (e_80596 + 1.0))) {
(void)({ const Value t190087 = P15_80589; ({ const Value t190088[] = {Value((17.0 + (e_80596 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t190087, NM(133), SITE(120262), t190088, uint32_t(4)); }); });
} }
for (Walk t190089(listed({Value(36.0), Value(41.0)})); t190089.next();) { Value a2_80597 = t190089.now();
(void)({ const Value t190090 = P15_80589; ({ const Value t190091[] = {listed({listed({listed({a2_80597, Value(0.0)}), listed({a2_80597, Value(11.0)})}), listed({listed({a2_80597, Value(2.0)}), listed({add(a2_80597, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t190090, NM(210), SITE(120263), t190091, uint32_t(3)); }); });
}
(void)({ const Value t190092 = P15_80589; ({ const Value t190093[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t190092, NM(562), SITE(120264), t190093, uint32_t(2)); }); });
(void)({ const Value t190094 = P15_80589; ({ const Value t190095[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t190094, NM(562), SITE(120265), t190095, uint32_t(2)); }); });
(void)({ const Value t190096[] = {K2_80585, P15_80589, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror3_1168, undefined, t190096, uint32_t(5)); });
(void)({ const double t190097 = 1.0; set(get(K2_80585, NM(186), SITE(120266)), NM(30), Value(t190097), SITE(120267)); t190097; });
return undefined;
}
// sternwheeler 94553
Value w13230(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80707 = c[0]; Value i_80708 = c[1]; Value T6_80709 = c[2]; 
Value o_80710 = ({ const Value t190455[] = {K2_80707, i_80708, T6_80709, Value(2.6), Value(900.0)}; call(G.afloat2_2712, undefined, t190455, uint32_t(5)); });
if (!truthy(o_80710)) {
return undefined;
}
Value P15_80711 = ({ const Value t190456[] = {K2_80707, get(o_80710, NM(790), SITE(120505)), made(SHAPE(1891), {get(o_80710, NM(370), SITE(120506)), Value(Jmax(1.0, (1.5 / num(get(o_80710, NM(302), SITE(120507))))))})}; call(G.kit3_2990, undefined, t190456, uint32_t(3)); }); Value W9_80712 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t190457 = P15_80711; ({ const Value t190458[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W9_80712}; invoke(t190457, NM(562), SITE(120508), t190458, uint32_t(2)); }); });
(void)({ const Value t190459 = P15_80711; ({ const Value t190460[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W9_80712}; invoke(t190459, NM(476), SITE(120509), t190460, uint32_t(5)); }); });
(void)({ const Value t190461 = P15_80711; ({ const Value t190462[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W9_80712}; invoke(t190461, NM(476), SITE(120510), t190462, uint32_t(5)); }); });
(void)({ const Value t190463 = P15_80711; ({ const Value t190464[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W9_80712}; invoke(t190463, NM(476), SITE(120511), t190464, uint32_t(5)); }); });
for (Walk t190465(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t190465.next();) { const Value t190466 = listOf(t190465.now()); Value a2_80714 = element(t190466, 0.0); Value b_80715 = element(t190466, 1.0); Value n3_80716 = element(t190466, 2.0);
(void)({ const Value t190467 = P15_80711; ({ const Value t190468[] = {a2_80714, b_80715, n3_80716, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_80708, NM(492), SITE(120512)), n3_80716), made(SHAPE(519), {Value(0.95)})}; invoke(t190467, NM(569), SITE(120513), t190468, uint32_t(10)); }); });
}
for (Walk t190469(listed({Value(4.1), Value(6.5)})); t190469.next();) { Value b_80717 = t190469.now();
(void)({ const Value t190470 = P15_80711; ({ const Value t190471[] = {({ Arr* t190472 = array(3); t190472->push(listed({listed({Value((-16.0)), b_80717}), listed({Value(14.0), b_80717})})); t190472->push(listed({listed({Value((-16.0)), add(b_80717, Value(0.9))}), listed({Value(14.0), add(b_80717, Value(0.9))})})); spread(t190472, ({ const Value t190473 = global(NM(122), SITE(120514)); ({ const Value t190474[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13231, "", 2, {b_80717}, 2))}; invoke(t190473, NM(123), SITE(120515), t190474, uint32_t(2)); }); })); Value{t190472}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t190470, NM(210), SITE(120516), t190471, uint32_t(3)); }); });
}
for (Walk t190475(listed({Value(1.0), Value(5.0)})); t190475.next();) { Value a2_80720 = t190475.now();
{
(void)({ const Value t190476 = P15_80711; ({ const Value t190477[] = {a2_80720, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t190476, NM(570), SITE(120517), t190477, uint32_t(5)); }); });
(void)({ const Value t190478 = P15_80711; ({ const Value t190479[] = {listed({listed({Value((num(a2_80720) - 0.4)), Value(14.1)}), listed({Value((num(a2_80720) - 0.1)), Value(14.8)}), listed({add(a2_80720, Value(1.2)), Value(14.8)}), listed({add(a2_80720, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t190478, NM(562), SITE(120518), t190479, uint32_t(2)); }); });
}
}
if (less(get(get(K2_80707, NM(501), SITE(120519)), NM(489), SITE(120520)), Value(0.5), 0)) {
(void)({ const Value t190480 = P15_80711; ({ const Value t190481[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t190480, NM(573), SITE(120521), t190481, uint32_t(7)); }); });
}
double w_80713 = (num(get(K2_80707, NM(502), SITE(120522))) * 1.3);
(void)({ const Value t190482 = P15_80711; ({ const Value t190483[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t190482, NM(349), SITE(120523), t190483, uint32_t(4)); }); });
(void)({ const Value t190484 = P15_80711; ({ const Value t190485[] = {({ const Value t190486 = global(NM(122), SITE(120524)); ({ const Value t190487[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13232, "", 2, {Value(w_80713)}, 2))}; invoke(t190486, NM(123), SITE(120525), t190487, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t190484, NM(210), SITE(120526), t190485, uint32_t(3)); }); });
{ double e_80723 = 0.0;
for (; (e_80723 < 9.0); (e_80723 = (e_80723 + 1.0))) {
(void)({ const Value t190489 = P15_80711; ({ const Value t190490[] = {Value(((-14.0) + (e_80723 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t190489, NM(133), SITE(120527), t190490, uint32_t(4)); }); });
} }
(void)({ const Value t190491[] = {K2_80707, P15_80711, Value((-22.0)), Value(26.0)}; call(G.wake3_2713, undefined, t190491, uint32_t(4)); });
(void)({ const Value t190492[] = {K2_80707, P15_80711, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror3_1168, undefined, t190492, uint32_t(5)); });
(void)({ const double t190493 = 1.0; set(get(K2_80707, NM(186), SITE(120528)), NM(30), Value(t190493), SITE(120529)); t190493; });
return undefined;
}
// streamliner 95230
Value w13312(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81190 = c[0]; Value q2_81191 = c[1]; Value T6_81192 = c[2]; 
Value P15_81193 = f477(K2_81190, T6_81192, undefined); Value c2_81194 = ({ Value t191689 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t191689, Jmod(std::fabs(num(get(q2_81191, NM(495), SITE(121257)))), 3.0)); });
(void)({ const Value t191690 = T6_81192; ({ const Value t191691[] = {get(T6_81192, NM(7), SITE(121258)), get(T6_81192, NM(8), SITE(121259)), Value(4.0)}; invoke(t191690, NM(239), SITE(121260), t191691, uint32_t(3)); }); });
(void)({ const Value t191692 = P15_81193; ({ const Value t191693[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_81194}; invoke(t191692, NM(562), SITE(121261), t191693, uint32_t(2)); }); });
(void)({ const Value t191694 = P15_81193; ({ const Value t191695[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t191694, NM(562), SITE(121262), t191695, uint32_t(2)); }); });
(void)({ const Value t191696 = P15_81193; ({ const Value t191697[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t191696, NM(562), SITE(121263), t191697, uint32_t(2)); }); });
(void)({ const Value t191698 = P15_81193; ({ const Value t191699[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_81191, NM(495), SITE(121264)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t191698, NM(39), SITE(121265), t191699, uint32_t(5)); }); });
for (Walk t191700(listed({Value((-3.2)), Value(2.6)})); t191700.next();) { Value a2_81195 = t191700.now();
(void)({ const Value t191701 = P15_81193; ({ const Value t191702[] = {a2_81195, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191701, NM(349), SITE(121266), t191702, uint32_t(4)); }); });
}
if (!truthy(({ const Value t191703[] = {K2_81190}; call(G.out5_3013, undefined, t191703, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t191704[] = {K2_81190, q2_81191, Value((-6.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}; call(G.one7_3016, undefined, t191704, uint32_t(4)); });
(void)({ const Value t191705[] = {K2_81190, q2_81191, Value(1.6), made(SHAPE(1949), {TX(1076), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one7_3016, undefined, t191705, uint32_t(5)); });
(void)({ const Value t191706[] = {K2_81190, q2_81191, Value(6.6), made(SHAPE(1963), {Value((-1.0)), TX(1074), TX(11992)}), Value(2.0)}; call(G.one7_3016, undefined, t191706, uint32_t(5)); });
return undefined;
}
// saltcamp 95243
Value w13313(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81196 = c[0]; Value q2_81197 = c[1]; Value T6_81198 = c[2]; 
Value P15_81199 = f477(K2_81196, T6_81198, undefined);
(void)({ const Value t191707[] = {P15_81199, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_3025, undefined, t191707, uint32_t(5)); });
(void)({ const Value t191708[] = {P15_81199, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_3025, undefined, t191708, uint32_t(5)); });
(void)({ const Value t191709[] = {K2_81196, q2_81197, Value(8.0), TX(757), Value(7.0), TX(12877), Value((-1.0))}; call(G.lying2_3021, undefined, t191709, uint32_t(7)); });
if (truthy(({ const Value t191710[] = {K2_81196}; call(G.out5_3013, undefined, t191710, uint32_t(1)); }))) {
{
(void)({ const Value t191711[] = {K2_81196, q2_81197, Value((-1.2)), made(SHAPE(56), {TX(1320), Value(1.0)})}; call(G.one7_3016, undefined, t191711, uint32_t(4)); });
(void)({ const Value t191712[] = {K2_81196, q2_81197, Value(3.8), made(SHAPE(299), {TX(1074), Value((-1.0))}), Value(1.0)}; call(G.one7_3016, undefined, t191712, uint32_t(5)); });
}
}
if (less(get(get(K2_81196, NM(207), SITE(121267)), NM(65), SITE(121268)), Value(0.3), 1)) {
(void)({ const Value t191713 = P15_81199; ({ const Value t191714[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_1157, Value(0.5)}; invoke(t191713, NM(572), SITE(121269), t191714, uint32_t(5)); }); });
}
return undefined;
}
// milepin 95255
Value w13314(const Call& c) { (void)c;     Value K2_81200 = c[0]; Value q2_81201 = c[1]; Value T6_81202 = c[2]; 
Value P15_81203 = f477(K2_81200, T6_81202, undefined);
(void)({ const Value t191715 = P15_81203; ({ const Value t191716[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P15_81203, NM(190), SITE(121270)), Value(1.2)}; invoke(t191715, NM(210), SITE(121271), t191716, uint32_t(3)); }); });
(void)({ const Value t191717 = P15_81203; ({ const Value t191718[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t191717, NM(476), SITE(121272), t191718, uint32_t(5)); }); });
(void)({ const Value t191719 = P15_81203; ({ const Value t191720[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_81201, NM(495), SITE(121273)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t191719, NM(39), SITE(121274), t191720, uint32_t(5)); }); });
for (Walk t191721(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t191721.next();) { Value a2_81204 = t191721.now();
(void)({ const Value t191722 = P15_81203; ({ const Value t191723[] = {listed({listed({Value((num(a2_81204) - 0.25)), Value(0.0)}), listed({a2_81204, Value(0.8)}), listed({add(a2_81204, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t191722, NM(562), SITE(121275), t191723, uint32_t(2)); }); });
}
return undefined;
}
// cairns 95412
Value w13333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81293 = c[0]; Value q2_81294 = c[1]; Value T6_81295 = c[2]; 
Value P15_81296 = f477(K2_81293, T6_81295, undefined);
for (Walk t191936(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t191936.next();) { const Value t191937 = listOf(t191936.now()); Value a2_81297 = element(t191937, 0.0); Value n3_81298 = element(t191937, 1.0);
{ double e_81299 = 0.0;
for (; less(Value(e_81299), n3_81298, 0); (e_81299 = (e_81299 + 1.0))) {
(void)({ const Value t191939 = P15_81296; ({ const Value t191940[] = {add(a2_81297, Value((0.06 * std::sin(num(add(Value((e_81299 * 3.0)), a2_81297)))))), Value((0.1 + (e_81299 * 0.17))), Value((0.3 - (e_81299 * 0.033))), Value(0.1), (truthy(double(i32(e_81299) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t191939, NM(564), SITE(121428), t191940, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t191944 = ({ const Value t191941[] = {K2_81293}; call(G.out5_3013, undefined, t191941, uint32_t(1)); }); !truthy(t191944) ? t191944 : Value(less(({ const Value t191942 = T6_81295; ({ const Value t191943[] = {Value(2.0)}; invoke(t191942, NM(61), SITE(121429), t191943, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t191945[] = {K2_81293, q2_81294, Value(2.6), made(SHAPE(1949), {TX(1076), Value((-1.0)), Value(2.0)})}; call(G.one7_3016, undefined, t191945, uint32_t(4)); });
}
return undefined;
}
// cranes 96176
Value w13418(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81768 = c[0]; Value q2_81769 = c[1]; Value T6_81770 = c[2]; 
Value doy_81771 = ({ const Value t193102[] = {K2_81768}; call(G.doyOf_1165, undefined, t193102, uint32_t(1)); }); double n3_81772 = ((less(doy_81771, Value(260.0), 1) || less(doy_81771, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_81773 = 0.0;
for (; (e_81773 < n3_81772); (e_81773 = (e_81773 + 1.0))) {
{
Value X_81774 = ({ Value t193107 = ({ Value t193104 = get(q2_81769, NM(103), SITE(122131)); add(t193104, Value(((e_81773 - (n3_81772 / 2.0)) * 3.0))); }); add(t193107, Value((2.0 * num(({ const Value t193105 = T6_81770; ({ const Value t193106[] = {Value(e_81773)}; invoke(t193105, NM(61), SITE(122132), t193106, uint32_t(1)); }); }))))); }); const Value t193110 = listOf(({ const Value t193108 = T6_81770; ({ const Value t193109[] = {X_81774}; invoke(t193108, NM(81), SITE(122133), t193109, uint32_t(1)); }); })); Value x_81775 = element(t193110, 0.0); Value y_81776 = element(t193110, 1.0); Value P15_81777 = ({ Value t193114 = ({ Obj* t193111 = object(3); copyInto(t193111, T6_81770); t193111->put(NM(7), x_81775); t193111->put(NM(8), y_81776); Value{t193111}; }); f477(K2_81768, t193114, made(SHAPE(273), {Value((less(({ const Value t193112 = T6_81770; ({ const Value t193113[] = {Value((e_81773 + 20.0))}; invoke(t193112, NM(61), SITE(122134), t193113, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_81778 = ((std::sin(({ double t193115 = (num(get(K2_81768, NM(502), SITE(122135))) * 0.3); (t193115 + (e_81773 * 2.2)); })) > 0.2) && !(e_81773 == 1.0));
(void)({ const Value t193116 = P15_81777; ({ const Value t193117[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t193116, NM(210), SITE(122136), t193117, uint32_t(3)); }); });
(void)({ const Value t193118 = P15_81777; ({ const Value t193119[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t193118, NM(564), SITE(122137), t193119, uint32_t(5)); }); });
(void)({ const Value t193120 = P15_81777; ({ const Value t193121[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t193120, NM(562), SITE(122138), t193121, uint32_t(2)); }); });
if (eat_81778) {
{
(void)({ const Value t193122 = P15_81777; ({ const Value t193123[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t193122, NM(210), SITE(122139), t193123, uint32_t(3)); }); });
(void)({ const Value t193124 = P15_81777; ({ const Value t193125[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t193124, NM(349), SITE(122140), t193125, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t193126 = P15_81777; ({ const Value t193127[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t193126, NM(210), SITE(122141), t193127, uint32_t(3)); }); });
(void)({ const Value t193128 = P15_81777; ({ const Value t193129[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t193128, NM(349), SITE(122142), t193129, uint32_t(5)); }); });
(void)({ const Value t193130 = P15_81777; ({ const Value t193131[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t193130, NM(210), SITE(122143), t193131, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// each 98240
Value w13615(const Call& c) { (void)c;   const Value K2_82782 = c.fn->held_()[0]; const Value l_82786 = c.fn->held_()[1]; const Value T6_82784 = c.fn->held_()[2];  Value j_82789 = c[0]; 
return made(SHAPE(2023), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_82782, NM(502), SITE(123266))) * 0.7)), j_82789)))))), Value((equal(element(l_82786, j_82789), TX(1604)) ? (0.86 + (0.22 * num(({ const Value t195180 = T6_82784; ({ const Value t195181[] = {add(Value(20.0), j_82789)}; invoke(t195180, NM(61), SITE(123267), t195181, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t195182 = T6_82784; ({ const Value t195183[] = {add(Value(20.0), j_82789)}; invoke(t195182, NM(61), SITE(123268), t195183, uint32_t(1)); }); }))))))});
}
// oryxes 98345
Value w13646(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82893 = c[0]; Value q2_82894 = c[1]; Value T6_82895 = c[2]; 
if (less(({ const Value t195358 = T6_82895; ({ const Value t195359[] = {Value(2.0)}; invoke(t195358, NM(61), SITE(123378), t195359, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f3002(K2_82893, q2_82894, T6_82895, TX(13041), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t195361 = ({ const Value t195360[] = {T6_82895, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_3110, undefined, t195360, uint32_t(4)); }); f3000(K2_82893, q2_82894, T6_82895, TX(13041), t195361, 22.0, made(SHAPE(2040), {Value(0.1)})); });
}
return undefined;
}
// onStreet 100062
Value w13806(const Call& c) { (void)c;     Value g_83817 = c[0]; Value t198306 = c[1]; if (t198306.undef()) t198306 = Value(12.0); Value w_83818 = t198306; Value t198307 = c[2]; if (t198307.undef()) t198307 = Value(false); Value always_83819 = t198307; Value t198308 = c[3]; if (t198308.undef()) t198308 = null; Value heap5_83820 = t198308; 
return Value(function(w13807, "", 3, {heap5_83820, w_83818, g_83817, always_83819}, 2));
}
// function 100096
Value w13826(const Call& c) { (void)c;   const Value K2_83850 = c.fn->held_()[0];  Value key7_83868 = c[0]; Value x_83869 = c[1]; Value y_83870 = c[2]; Value m3_83871 = c[3]; Value box11_83872 = c[4]; Value paint4_83873 = c[5]; Value mk_83874 = c[6]; 
return ({ const Value t198390 = K2_83850; ({ const Value t198391[] = {key7_83868, x_83869, y_83870, m3_83871, box11_83872, Value(function(w13827, "", 2, {paint4_83873}, 2)), mk_83874}; invoke(t198390, NM(400), SITE(125401), t198391, uint32_t(7)); }); });
}
// heads 101136
Value w13977(const Call& c) { (void)c;     Value l_84447 = c[0]; 
return ({ const Value t199733 = ({ const Value t199731 = l_84447; ({ const Value t199732[] = {Value(function(w13978, "", 1, {}, 2))}; invoke(t199731, NM(16), SITE(126054), t199732, uint32_t(1)); }); }); ({ const Value t199734[] = {TX(2)}; invoke(t199733, NM(17), SITE(126055), t199734, uint32_t(1)); }); });
}
// ruins 102100
Value w14012(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84720 = c[0]; Value i_84721 = c[1]; Value T6_84722 = c[2]; 
const Value t200406 = T6_84722; needObject(t200406); Value r4_84723 = get(t200406, NM(61), SITE(126520)); double dir_84724 = (less(({ const Value t200407[] = {Value(1.0)}; call(r4_84723, undefined, t200407, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_84725 = ({ const Value t200408[] = {K2_84720, get(T6_84722, NM(477), SITE(126521)), add(get(T6_84722, NM(8), SITE(126522)), Value(1.0)), get(T6_84722, NM(302), SITE(126523)), get(T6_84722, NM(49), SITE(126524)), Value(dir_84724)}; call(G.pen5_3186, undefined, t200408, uint32_t(6)); }); Value st6_84726 = ({ const Value t200409 = T6_84722; ({ const Value t200410[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t200409, NM(559), SITE(126525), t200410, uint32_t(1)); }); }); Value dk_84727 = ({ const Value t200411 = T6_84722; ({ const Value t200412[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t200411, NM(559), SITE(126526), t200412, uint32_t(1)); }); }); Value moss_84728 = ({ const Value t200413 = T6_84722; ({ const Value t200414[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t200413, NM(559), SITE(126527), t200414, uint32_t(1)); }); }); const Value t200415 = K2_84720; needObject(t200415); Value c2_84729 = get(t200415, NM(186), SITE(126528));
(void)({ const double t200416 = 0.9; set(c2_84729, NM(290), Value(t200416), SITE(126529)); t200416; });
(void)({ const Value t200417 = P15_84725; ({ const Value t200418[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st6_84726}; invoke(t200417, NM(562), SITE(126530), t200418, uint32_t(2)); }); });
(void)({ const Value t200419 = P15_84725; ({ const Value t200420[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st6_84726}; invoke(t200419, NM(562), SITE(126531), t200420, uint32_t(2)); }); });

(void)f14013((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t200421[] = {Value(5.0)}; call(r4_84723, undefined, t200421, uint32_t(1)); })))), 40.0, r4_84723, P15_84725, st6_84726, K2_84720, T6_84722);
(void)f14013(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t200422[] = {Value(6.0)}; call(r4_84723, undefined, t200422, uint32_t(1)); })))), 60.0, r4_84723, P15_84725, st6_84726, K2_84720, T6_84722);
(void)f14013(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t200423[] = {Value(7.0)}; call(r4_84723, undefined, t200423, uint32_t(1)); })))), 80.0, r4_84723, P15_84725, st6_84726, K2_84720, T6_84722);
(void)({ const Value t200424 = P15_84725; ({ const Value t200425[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_84727}; invoke(t200424, NM(476), SITE(126532), t200425, uint32_t(5)); }); });
(void)({ const Value t200426 = P15_84725; ({ const Value t200427[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st6_84726}; invoke(t200426, NM(562), SITE(126533), t200427, uint32_t(2)); }); });
(void)({ const Value t200428 = c2_84729; invoke(t200428, NM(119), SITE(126534), nullptr, uint32_t(0)); });
for (Walk t200429(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t200429.next();) { const Value t200430 = listOf(t200429.now()); Value a2_84745 = element(t200430, 0.0); Value h4_84746 = element(t200430, 1.0);
{ double e_84747 = 0.0;
for (; (e_84747 < 6.0); (e_84747 = (e_84747 + 1.0))) {
{
Value x_84748 = add(a2_84745, Value(((e_84747 - 2.5) * 0.55)));
(void)({ const Value t200432 = c2_84729; ({ const Value t200433[] = {({ const Value t200434 = P15_84725; ({ const Value t200435[] = {a2_84745}; invoke(t200434, NM(477), SITE(126535), t200435, uint32_t(1)); }); }), ({ const Value t200436 = P15_84725; ({ const Value t200437[] = {add(h4_84746, Value(1.0))}; invoke(t200436, NM(560), SITE(126536), t200437, uint32_t(1)); }); })}; invoke(t200432, NM(326), SITE(126537), t200433, uint32_t(2)); }); });
(void)({ const Value t200438 = c2_84729; ({ const Value t200439[] = {({ const Value t200440 = P15_84725; ({ const Value t200441[] = {add(x_84748, Value(0.3))}; invoke(t200440, NM(477), SITE(126538), t200441, uint32_t(1)); }); }), ({ const Value t200442 = P15_84725; ({ const Value t200443[] = {h4_84746}; invoke(t200442, NM(560), SITE(126539), t200443, uint32_t(1)); }); }), ({ const Value t200444 = P15_84725; ({ const Value t200445[] = {Value((num(x_84748) - 0.4))}; invoke(t200444, NM(477), SITE(126540), t200445, uint32_t(1)); }); }), ({ const Value t200446 = P15_84725; ({ const Value t200447[] = {Value((num(h4_84746) * 0.5))}; invoke(t200446, NM(560), SITE(126541), t200447, uint32_t(1)); }); }), ({ const Value t200448 = P15_84725; ({ const Value t200449[] = {Value(({ double t200450 = (num(x_84748) * 1.0); (t200450 + ((e_84747 - 2.5) * 0.5)); }))}; invoke(t200448, NM(477), SITE(126542), t200449, uint32_t(1)); }); }), ({ const Value t200451 = P15_84725; ({ const Value t200452[] = {Value(0.0)}; invoke(t200451, NM(560), SITE(126543), t200452, uint32_t(1)); }); })}; invoke(t200438, NM(338), SITE(126544), t200439, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t200455 = ({ const Value t200453 = T6_84722; ({ const Value t200454[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t200453, NM(559), SITE(126545), t200454, uint32_t(1)); }); }); set(c2_84729, NM(289), t200455, SITE(126546)); t200455; });
(void)({ const double t200456 = Jmax(1.2, (0.34 * num(get(T6_84722, NM(302), SITE(126547))))); set(c2_84729, NM(290), Value(t200456), SITE(126548)); t200456; });
(void)({ const Value t200457 = c2_84729; invoke(t200457, NM(291), SITE(126549), nullptr, uint32_t(0)); });
(void)({ const double t200458 = 0.9; set(c2_84729, NM(290), Value(t200458), SITE(126550)); t200458; });
for (Walk t200459(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t200459.next();) { const Value t200460 = listOf(t200459.now()); Value a2_84749 = element(t200460, 0.0); Value h4_84750 = element(t200460, 1.0); Value w_84751 = element(t200460, 2.0);
{
(void)({ const Value t200461 = P15_84725; ({ const Value t200462[] = {listed({listed({Value((num(a2_84749) - 1.0)), Value(4.4)}), listed({Value((num(a2_84749) - 0.5)), Value(6.0)}), listed({Value((num(a2_84749) - 2.8)), h4_84750}), listed({Value((num(a2_84749) - 2.0)), h4_84750}), listed({a2_84749, Value(6.8)}), listed({add(a2_84749, Value(1.6)), add(h4_84750, Value(1.4))}), listed({add(a2_84749, Value(2.4)), add(h4_84750, Value(1.2))}), listed({add(a2_84749, Value(0.6)), Value(6.0)}), listed({add(a2_84749, Value(1.0)), Value(4.4)})}), ({ const Value t200463 = T6_84722; ({ const Value t200464[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t200463, NM(559), SITE(126551), t200464, uint32_t(1)); }); }), Value(false)}; invoke(t200461, NM(562), SITE(126552), t200462, uint32_t(3)); }); });
(void)({ const Value t200465 = P15_84725; ({ const Value t200466[] = {({ const Value t200467[] = {({ Value t200468 = get(i_84721, NM(492), SITE(126553)); add(t200468, Value(double(i32(num(a2_84749)) | i32(0.0)))); }), a2_84749, h4_84750, w_84751, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_3199, undefined, t200467, uint32_t(7)); }), ({ const Value t200469 = T6_84722; ({ const Value t200470[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t200469, NM(559), SITE(126554), t200470, uint32_t(1)); }); })}; invoke(t200465, NM(562), SITE(126555), t200466, uint32_t(2)); }); });
(void)({ const Value t200471 = P15_84725; ({ const Value t200472[] = {({ const Value t200473[] = {add(get(i_84721, NM(492), SITE(126556)), Value(9.0)), add(a2_84749, Value(1.4)), add(h4_84750, Value(2.2)), Value((num(w_84751) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_3199, undefined, t200473, uint32_t(7)); }), ({ const Value t200474 = T6_84722; ({ const Value t200475[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t200474, NM(559), SITE(126557), t200475, uint32_t(1)); }); })}; invoke(t200471, NM(562), SITE(126558), t200472, uint32_t(2)); }); });
}
}
(void)({ const Value t200476 = P15_84725; ({ const Value t200477[] = {({ const Value t200478[] = {get(i_84721, NM(492), SITE(126559)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_3199, undefined, t200478, uint32_t(7)); }), moss_84728, Value(false)}; invoke(t200476, NM(562), SITE(126560), t200477, uint32_t(3)); }); });
(void)({ const Value t200479 = P15_84725; ({ const Value t200480[] = {({ const Value t200481[] = {add(get(i_84721, NM(492), SITE(126561)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3199, undefined, t200481, uint32_t(7)); }), moss_84728, Value(false)}; invoke(t200479, NM(562), SITE(126562), t200480, uint32_t(3)); }); });
if (less(({ const Value t200482[] = {Value(8.0)}; call(r4_84723, undefined, t200482, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84752 = 0.0;
for (; (e_84752 < 3.0); (e_84752 = (e_84752 + 1.0))) {
(void)({ const Value t200484 = K2_84720; ({ const Value t200485[] = {TX(1032), ({ Value t200486 = get(i_84721, NM(103), SITE(126563)); add(t200486, Value((dir_84724 * ((-24.0) + (e_84752 * 1.3))))); }), Value((num(get(i_84721, NM(493), SITE(126564))) - 1.0)), made(SHAPE(1957), {Value((truthy(double(i32(e_84752) & i32(1.0))) ? (-1.0) : 1.0)), TX(13118), ({ Value t200487 = get(K2_84720, NM(502), SITE(126565)); add(t200487, Value(e_84752)); })})}; invoke(t200484, NM(1156), SITE(126566), t200485, uint32_t(4)); }); });
} }
}
return undefined;
}
// tinhouses 102184
Value w14015(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84771 = c[0]; Value i_84772 = c[1]; Value T6_84773 = c[2]; 
const Value t200625 = T6_84773; needObject(t200625); Value r4_84774 = get(t200625, NM(61), SITE(126635)); Value sea_84775 = get(({ Value t200628 = get(K2_84771, NM(646), SITE(126636)); element(t200628, get(({ const Value t200626 = get(K2_84771, NM(500), SITE(126637)); ({ const Value t200627[] = {get(i_84772, NM(103), SITE(126638)), Value(12.0)}; invoke(t200626, NM(81), SITE(126639), t200627, uint32_t(2)); }); }), NM(650), SITE(126640))); }), NM(724), SITE(126641)); Value lev_84776 = (less(({ Value t200630; t200630 = ({ const Value t200634 = get(({ Value t200633 = get(K2_84771, NM(646), SITE(126642)); element(t200633, get(({ const Value t200631 = get(K2_84771, NM(500), SITE(126643)); ({ const Value t200632[] = {get(i_84772, NM(103), SITE(126644)), Value(12.0)}; invoke(t200631, NM(81), SITE(126645), t200632, uint32_t(2)); }); }), NM(650), SITE(126646))); }), NM(701), SITE(126647)); if (t200634.none()) goto L200629; get(t200634, NM(702), SITE(126648)); }); L200629: t200630; }), Value(1.0), 1) ? Value(3.0) : null); Value B14_84777 = (truthy(({ const Value t200636 = lev_84776; !truthy(t200636) ? t200636 : Value(less(get(i_84772, NM(493), SITE(126652)), Value(150.0), 1)); })) ? Value((num(({ const Value t200635[] = {get(K2_84771, NM(500), SITE(126649)), get(i_84772, NM(103), SITE(126650))}; call(G.far3_1205, undefined, t200635, uint32_t(2)); })) - 5.0)) : get(i_84772, NM(493), SITE(126651))); Value y_84778 = (!equal(B14_84777, get(i_84772, NM(493), SITE(126655))) ? ({ const Value t200637 = K2_84771; ({ const Value t200638[] = {lev_84776, B14_84777}; invoke(t200637, NM(593), SITE(126653), t200638, uint32_t(2)); }); }) : get(T6_84773, NM(8), SITE(126654))); Value P15_84779 = ({ const Value t200639[] = {K2_84771, (!equal(B14_84777, get(i_84772, NM(493), SITE(126659))) ? ({ const Value t200640 = K2_84771; ({ const Value t200641[] = {get(i_84772, NM(103), SITE(126656)), B14_84777}; invoke(t200640, NM(592), SITE(126657), t200641, uint32_t(2)); }); }) : get(T6_84773, NM(477), SITE(126658))), y_84778, Value(({ Value t200642 = get(K2_84771, NM(116), SITE(126660)); (num(t200642) / num(add(B14_84777, get(K2_84771, NM(587), SITE(126661))))); })), get(T6_84773, NM(49), SITE(126662))}; call(G.pen5_3186, undefined, t200639, uint32_t(5)); }); double n3_84780 = (5.0 + double(i32((num(({ const Value t200643[] = {Value(1.0)}; call(r4_84774, undefined, t200643, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t200644 = K2_84771; needObject(t200644); Value c2_84781 = get(t200644, NM(186), SITE(126663));
(void)({ const double t200645 = 0.9; set(c2_84781, NM(290), Value(t200645), SITE(126664)); t200645; });
double a2_84782 = ((-n3_84780) * 4.6);
(void)({ const Value t200646[] = {K2_84771, P15_84779, Value((a2_84782 - 3.0)), Value(12.0), Value(4.0), ({ const Value t200647 = T6_84773; ({ const Value t200648[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t200647, NM(559), SITE(126665), t200648, uint32_t(1)); }); })}; call(G.plant4_3240, undefined, t200646, uint32_t(6)); });
(void)({ const Value t200649[] = {K2_84771, P15_84779, Value((a2_84782 + (n3_84780 * 5.0))), Value(14.0), Value(6.0), ({ const Value t200650 = T6_84773; ({ const Value t200651[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t200650, NM(559), SITE(126666), t200651, uint32_t(1)); }); })}; call(G.plant4_3240, undefined, t200649, uint32_t(6)); });
{ Box* j_84783 = box(Value(0.0));
for (bool t200652 = false;; t200652 = true) { if (t200652) { j_84783 = box(j_84783->v); (j_84783->v = Value((num(j_84783->v) + 1.0)));
 } if (!less(j_84783->v, Value(n3_84780), 0)) break;
{
double w_84784 = (5.4 + (2.6 * num(({ const Value t200653[] = {add(Value(10.0), j_84783->v)}; call(r4_84774, undefined, t200653, uint32_t(1)); })))); double up6_84785 = (2.5 + (0.5 * num(({ const Value t200654[] = {add(Value(16.0), j_84783->v)}; call(r4_84774, undefined, t200654, uint32_t(1)); }))));
if (less(({ const Value t200655[] = {add(Value(80.0), j_84783->v)}; call(r4_84774, undefined, t200655, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t200656[] = {K2_84771, P15_84779, Value((a2_84782 + (w_84784 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t200657[] = {add(Value(84.0), j_84783->v)}; call(r4_84774, undefined, t200657, uint32_t(1)); }))))), add(Value(2.0), j_84783->v), ({ const Value t200658 = T6_84773; ({ const Value t200659[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t200658, NM(559), SITE(126667), t200659, uint32_t(1)); }); })}; call(G.plant4_3240, undefined, t200656, uint32_t(6)); });
}
(void)({ double t200662 = a2_84782; Value t200663 = ({ const Value t200660 = Value(function(w14016, "", 1, {Value(reinterpret_cast<uint64_t>(j_84783), 0)}, 2)); ({ const Value t200661[] = {r4_84774}; call(t200660, undefined, t200661, uint32_t(1)); }); }); Value t200664 = get(T6_84773, NM(559), SITE(126668)); f3156(K2_84771, P15_84779, t200662, w_84784, up6_84785, t200663, 30.0, t200664, made(SHAPE(637), {Value(0.6)})); });
if (truthy(({ const Value t200666 = lev_84776; !truthy(t200666) ? t200666 : Value(less(({ const Value t200665[] = {add(Value(60.0), j_84783->v)}; call(r4_84774, undefined, t200665, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t200667[] = {K2_84771, P15_84779, Value((a2_84782 + (w_84784 * 0.5))), Value(4.4), ({ const Value t200668 = T6_84773; ({ const Value t200669[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t200668, NM(559), SITE(126669), t200669, uint32_t(1)); }); })}; call(G.boat_3242, undefined, t200667, uint32_t(5)); });
}
(void)(a2_84782 = ({ double t200671 = a2_84782; (t200671 + ((w_84784 + 1.0) + (1.6 * num(({ const Value t200670[] = {add(Value(70.0), j_84783->v)}; call(r4_84774, undefined, t200670, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_84776)) {
(void)({ const Value t200672[] = {K2_84771, ({ const Value t200673 = P15_84779; ({ const Value t200674[] = {Value((((-n3_84780) * 4.6) + (n3_84780 * 4.0)))}; invoke(t200673, NM(477), SITE(126670), t200674, uint32_t(1)); }); }), add(y_84778, Value(1.0)), Value(((n3_84780 * 8.4) * num(get(P15_84779, NM(302), SITE(126671))))), Value((2.0 * num(get(P15_84779, NM(302), SITE(126672))))), Value(0.22)}; call(G.mirrorOf_3243, undefined, t200672, uint32_t(6)); });
}
if (less(get(get(K2_84771, NM(207), SITE(126673)), NM(65), SITE(126674)), Value(0.01), 1)) {
{
Value l_84789 = Value(array());
{ double j_84790 = 0.0;
for (; (j_84790 < n3_84780); (j_84790 = (j_84790 + 1.0))) {
(void)({ const Value t200676 = l_84789; ({ const Value t200677[] = {listed({Value(((((-n3_84780) * 4.6) + 3.0) + (j_84790 * 8.0))), Value(4.2)})}; invoke(t200676, NM(2), SITE(126675), t200677, uint32_t(1)); }); });
} }
(void)({ const Value t200678[] = {K2_84771, P15_84779, l_84789, G.KEROSENE_3231, Value(0.9), Value(2.6)}; call(G.lampRow_3246, undefined, t200678, uint32_t(6)); });
(void)({ const Value t200681 = ({ const Value t200679 = K2_84771; ({ const Value t200680[] = {G.KEROSENE_3231, Value((0.2 * num(get(get(K2_84771, NM(207), SITE(126676)), NM(65), SITE(126677)))))}; invoke(t200679, NM(555), SITE(126678), t200680, uint32_t(2)); }); }); set(c2_84781, NM(27), t200681, SITE(126679)); t200681; });
for (Walk t200682(l_84789); t200682.next();) { const Value t200683 = listOf(t200682.now()); Value x_84791 = element(t200683, 0.0);
(void)({ const Value t200684 = c2_84781; ({ const Value t200685[] = {Value((num(({ const Value t200686 = P15_84779; ({ const Value t200687[] = {x_84791}; invoke(t200686, NM(477), SITE(126680), t200687, uint32_t(1)); }); })) - 0.6)), add(y_84778, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t200684, NM(46), SITE(126681), t200685, uint32_t(4)); }); });
}
}
}
(void)({ sea_84775; undefined; });
return undefined;
}
// function 103318
Value w14089(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85493 = c[0]; Value i_85494 = c[1]; Value T6_85495 = c[2]; 
Value P15_85496 = ({ const Value t202749[] = {K2_85493, get(T6_85495, NM(477), SITE(128132)), add(({ const Value t202750 = K2_85493; ({ const Value t202751[] = {({ const Value t202752 = get(K2_85493, NM(500), SITE(128133)); ({ const Value t202753[] = {get(i_85494, NM(103), SITE(128134))}; invoke(t202752, NM(42), SITE(128135), t202753, uint32_t(1)); }); }), get(i_85494, NM(493), SITE(128136))}; invoke(t202750, NM(593), SITE(128137), t202751, uint32_t(2)); }); }), Value(1.0)), get(T6_85495, NM(302), SITE(128138)), get(T6_85495, NM(49), SITE(128139))}; call(G.pen5_3186, undefined, t202749, uint32_t(5)); }); Value br_85497 = ({ const Value t202754 = T6_85495; ({ const Value t202755[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t202754, NM(559), SITE(128140), t202755, uint32_t(1)); }); }); Value pale2_85498 = ({ const Value t202756 = T6_85495; ({ const Value t202757[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t202756, NM(559), SITE(128141), t202757, uint32_t(1)); }); }); Value dk_85499 = ({ const Value t202758 = K2_85493; ({ const Value t202759[] = {G.BLACK12_3178, Value(0.55)}; invoke(t202758, NM(555), SITE(128142), t202759, uint32_t(2)); }); }); Value rows6_85500 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t202760 = 0.9; set(get(K2_85493, NM(186), SITE(128143)), NM(290), Value(t202760), SITE(128144)); t202760; });
(void)({ const Value t202761 = P15_85496; ({ const Value t202762[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t202763 = T6_85495; ({ const Value t202764[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t202763, NM(559), SITE(128145), t202764, uint32_t(1)); }); })}; invoke(t202761, NM(562), SITE(128146), t202762, uint32_t(2)); }); });
(void)({ const Value t202765 = P15_85496; ({ const Value t202766[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t202767 = T6_85495; ({ const Value t202768[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t202767, NM(559), SITE(128147), t202768, uint32_t(1)); }); })}; invoke(t202765, NM(476), SITE(128148), t202766, uint32_t(5)); }); });
for (Walk t202769(listed({Value((-16.0)), Value((-12.6))})); t202769.next();) { Value a2_85501 = t202769.now();
(void)({ const Value t202770 = P15_85496; ({ const Value t202771[] = {a2_85501, Value(1.4), Value(1.5), Value(0.45), dk_85499, Value(false)}; invoke(t202770, NM(476), SITE(128149), t202771, uint32_t(6)); }); });
}
(void)({ const Value t202772 = P15_85496; ({ const Value t202773[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_85497}; invoke(t202772, NM(476), SITE(128150), t202773, uint32_t(5)); }); });
(void)({ const Value t202774 = P15_85496; ({ const Value t202775[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_85497}; invoke(t202774, NM(562), SITE(128151), t202775, uint32_t(2)); }); });
(void)({ const Value t202776 = P15_85496; ({ const Value t202777[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_85499}; invoke(t202776, NM(747), SITE(128152), t202777, uint32_t(2)); }); });
(void)({ const Value t202778 = P15_85496; ({ const Value t202779[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_85498, Value(Jmax(1.2, (0.22 * num(get(T6_85495, NM(302), SITE(128153))))))}; invoke(t202778, NM(210), SITE(128154), t202779, uint32_t(3)); }); });
(void)({ const Value t202780 = P15_85496; ({ const Value t202781[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_85498}; invoke(t202780, NM(476), SITE(128155), t202781, uint32_t(5)); }); });
(void)({ const Value t202782 = P15_85496; ({ const Value t202783[] = {({ const Value t202786 = ({ const Value t202784 = rows6_85500; ({ const Value t202785[] = {Value(function(w14090, "", 1, {}, 2))}; invoke(t202784, NM(16), SITE(128156), t202785, uint32_t(1)); }); }); ({ const Value t202787[] = {({ const Value t202788 = rows6_85500; ({ const Value t202789[] = {Value(function(w14091, "", 1, {}, 2))}; invoke(t202788, NM(16), SITE(128157), t202789, uint32_t(1)); }); })}; invoke(t202786, NM(358), SITE(128158), t202787, uint32_t(1)); }); }), ({ const Value t202790 = K2_85493; ({ const Value t202791[] = {G.BLACK12_3178, Value(0.16)}; invoke(t202790, NM(555), SITE(128159), t202791, uint32_t(2)); }); }), Value(0.6)}; invoke(t202782, NM(210), SITE(128160), t202783, uint32_t(3)); }); });
(void)({ const Value t202792 = P15_85496; ({ const Value t202793[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t202794 = T6_85495; ({ const Value t202795[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t202794, NM(559), SITE(128161), t202795, uint32_t(1)); }); })}; invoke(t202792, NM(476), SITE(128162), t202793, uint32_t(5)); }); });
(void)({ const Value t202796 = P15_85496; ({ const Value t202797[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_85499, Value(false)}; invoke(t202796, NM(476), SITE(128163), t202797, uint32_t(6)); }); });
(void)({ const Value t202798 = P15_85496; ({ const Value t202799[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_85499, Value(false)}; invoke(t202798, NM(476), SITE(128164), t202799, uint32_t(6)); }); });
for (Walk t202800(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t202800.next();) { const Value t202801 = listOf(t202800.now()); Value a2_85504 = element(t202801, 0.0); Value b_85505 = element(t202801, 1.0); Value w_85506 = element(t202801, 2.0);
(void)({ const Value t202802 = P15_85496; ({ const Value t202803[] = {({ const Value t202804[] = {Value(double(i32((num(a2_85504) * 10.0)) | i32(0.0))), a2_85504, b_85505, w_85506, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_3199, undefined, t202804, uint32_t(7)); }), ({ const Value t202805 = T6_85495; ({ const Value t202806[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t202805, NM(559), SITE(128165), t202806, uint32_t(1)); }); }), Value(false)}; invoke(t202802, NM(562), SITE(128166), t202803, uint32_t(3)); }); });
}
{ double e_85507 = 0.0;
for (; (e_85507 < 3.0); (e_85507 = (e_85507 + 1.0))) {
(void)({ const Value t202808[] = {K2_85493, ({ Value t202809 = add(get(i_85494, NM(103), SITE(128167)), Value(14.0)); add(t202809, Value((e_85507 * 2.1))); }), Value(50.6), Value(({ double t202810 = e_85507; (t202810 + double(i32(num(get(i_85494, NM(492), SITE(128168)))) & i32(3.0))); }))}; call(G.scoot_3253, undefined, t202808, uint32_t(4)); });
} }
(void)({ const Value t202811 = K2_85493; ({ const Value t202812[] = {Value((num(get(i_85494, NM(103), SITE(128169))) - 7.6)), Value(50.8), ({ Obj* t202813 = object(3); copyInto(t202813, ({ const Value t202814 = K2_85493; ({ const Value t202815[] = {get(i_85494, NM(492), SITE(128170))}; invoke(t202814, NM(631), SITE(128171), t202815, uint32_t(1)); }); })); t202813->put(NM(84), TX(1075)); t202813->put(NM(370), Value(1.0)); Value{t202813}; })}; invoke(t202811, NM(505), SITE(128172), t202812, uint32_t(3)); }); });
return undefined;
}
// function 103329
Value w14090(const Call& c) { (void)c;     Value y_85502 = c[0]; 
return listed({listed({Value((-6.0)), y_85502}), listed({Value((-2.1)), y_85502})});
}
// knolls 103557
Value w14118(const Call& c) { Globals& G = *now_; (void)c;     Value X_85598 = c[0]; Value z_85599 = c[1]; Value base11_85600 = c[2]; Value k_85601 = c[3]; Value sd_85602 = c[4]; 
double G23_85603 = ((num(z_85599) * 0.34) + 150.0); Value a2_85604 = ({ const Value t203024[] = {sd_85602, k_85601, Value((num(X_85598) / G23_85603))}; call(G.noise_269, undefined, t203024, uint32_t(3)); }); Value b_85605 = ({ const Value t203025[] = {sd_85602, add(k_85601, Value(40.0)), Value((num(X_85598) / (G23_85603 * 0.37)))}; call(G.noise_269, undefined, t203025, uint32_t(3)); }); double off3_85606 = Jmax(0.0, (num(z_85599) - 40.0)); double s2_85607 = std::tanh(((num(({ const Value t203026[] = {sd_85602, Value(610.0), Value((num(X_85598) / 2300.0))}; call(G.noise_269, undefined, t203026, uint32_t(3)); })) * 2.0) + 0.5)); double d_85608 = (1.1 - Jhypot((num(a2_85604) * 1.5), 0.3));
if (less(z_85599, Value(60.0), 0)) {
return add(base11_85600, Value(((off3_85606 * 0.09) * s2_85607)));
}
Value hill2_85609 = ({ Value t203028 = add(add(base11_85600, Value((((s2_85607 > 0.0) ? ((Jmin(off3_85606, 900.0) * 0.2) * s2_85607) : ((((-Jmin(off3_85606, 260.0)) * 0.24) * (-s2_85607)) + ((Jmax(0.0, (off3_85606 - 420.0)) * 0.16) * num(({ const Value t203027[] = {Value((-s2_85607)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t203027, uint32_t(3)); }))))) * (0.55 + (0.7 * d_85608))))), Value(((Jmin(off3_85606, 1400.0) * 0.05) * d_85608))); add(t203028, Value(((off3_85606 * 0.006) * num(b_85605)))); });
return ({ const Value t203029[] = {hill2_85609, ({ Value t203031 = ({ Value t203030 = add(add(base11_85600, Value(190.0)), Value(((560.0 * d_85608) * d_85608))); add(t203030, Value((130.0 * num(b_85605)))); }); add(t203031, Value((less(z_85599, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t203032[] = {Value(std::log(num(z_85599))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_267, undefined, t203032, uint32_t(3)); })}; call(G.mix3_265, undefined, t203029, uint32_t(3)); });
}
// cape 105291
Value w14229(const Call& c) { Globals& G = *now_; (void)c;     Value X_86475 = c[0]; Value z_86476 = c[1]; Value base11_86477 = c[2]; Value k_86478 = c[3]; Value sd_86479 = c[4]; Value w_86480 = c[5]; Value land2_86481 = c[6]; 
Value n3_86482 = ({ const Value t205588[] = {sd_86479, k_86478, X_86475, z_86476}; call(G.roll2_3309, undefined, t205588, uint32_t(4)); }); double off3_86483 = Jmax(0.0, (num(z_86476) - 45.0)); Value side8_86484 = ({ const Value t205589[] = {sd_86479, Value(616.0), Value((num(X_86475) / 5200.0))}; call(G.noise_269, undefined, t205589, uint32_t(3)); }); Value low9_86485 = ({ Value t205591 = add(base11_86477, Value(((num(({ const Value t205590[] = {Value(off3_86483), Value(10.0), Value(220.0)}; call(G.ease_267, undefined, t205590, uint32_t(3)); })) * 3.0) * num(n3_86482)))); add(t205591, Value(((Jmin(off3_86483, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_86482)))))); });
if (less(z_86476, Value(2400.0), 0)) {
return low9_86485;
}
Value a2_86486 = ({ const Value t205592[] = {sd_86479, k_86478, Value((num(X_86475) / ((num(z_86476) * 0.2) + 700.0)))}; call(G.ridge4_3310, undefined, t205592, uint32_t(3)); }); Value b_86487 = ({ const Value t205593[] = {sd_86479, add(k_86478, Value(40.0)), Value((num(X_86475) / ((num(z_86476) * 0.06) + 190.0)))}; call(G.ridge4_3310, undefined, t205593, uint32_t(3)); }); double high4_86488 = (less(z_86476, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side8_86484))));
double top3_86489 = high4_86488; double most2_86490 = 9999.0;
if (less(z_86476, Value(20000.0), 0)) {
{
for (Walk t205594(({ const Value t205595 = get(land2_86481, NM(615), SITE(129844)); ({ const Value t205596[] = {Value((num(X_86475) - 6000.0)), add(X_86475, Value(6000.0))}; invoke(t205595, NM(100), SITE(129845), t205596, uint32_t(2)); }); })); t205594.next();) { Value q2_86491 = t205594.now();
if (equal(get(q2_86491, NM(83), SITE(129846)), TX(2273))) {
{
double a3_86492 = ({ double t205597 = std::fabs((num(X_86475) - num(get(q2_86491, NM(103), SITE(129847))))); (t205597 / num(get(q2_86491, NM(295), SITE(129848)))); });
if (less(z_86476, get(q2_86491, NM(58), SITE(129849)), 0)) {
(void)(most2_86490 = ({ double t205602 = most2_86490; Jmin(t205602, num(({ Value t205601 = ({ Value t205599 = ({ Value t205598 = add(get(q2_86491, NM(207), SITE(129850)), Value(0.6)); add(t205598, Value(((num(get(q2_86491, NM(58), SITE(129851))) - num(z_86476)) * 0.07))); }); add(t205599, Value(((Jmax(0.0, (a3_86492 - 1.0)) * num(get(q2_86491, NM(295), SITE(129852)))) * 0.22))); }); add(t205601, Value((1800.0 * num(({ const Value t205600[] = {Value(a3_86492), Value(1.6), Value(3.2)}; call(G.ease_267, undefined, t205600, uint32_t(3)); }))))); }))); }));
} else {
(void)(top3_86489 = ({ double t205604 = top3_86489; (t205604 * num(({ const Value t205603[] = {Value(a3_86492), Value(0.85), Value(1.55)}; call(G.ease_267, undefined, t205603, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t205609 = most2_86490; Jmin(t205609, num(add(low9_86485, Value(({ double t205608 = ({ double t205606 = top3_86489; (t205606 * num(({ const Value t205605[] = {Value(std::log(num(z_86476))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_267, undefined, t205605, uint32_t(3)); }))); }); (t205608 * ({ double t205607 = (0.34 + (0.56 * Jpow(num(a2_86486), 1.6))); (t205607 + (((0.22 * num(b_86487)) * num(b_86487)) * num(a2_86486))); })); }))))); }));
}
// function 106544
Value w14324(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87135 = c.fn->held_()[0]; const Value q2_87136 = c.fn->held_()[1]; const double dir_87138 = num(c.fn->held_()[2]); const Value u_87139 = c.fn->held_()[3]; const double n3_87141 = num(c.fn->held_()[4]); const Value T6_87137 = c.fn->held_()[5]; const Value f3_87142 = c.fn->held_()[6];   
(void)({ Value t207540 = ({ Value t207539 = get(q2_87136, NM(103), SITE(130945)); add(t207539, Value((dir_87138 * num(add(u_87139, Value(3.0)))))); }); double t207541 = (num(get(q2_87136, NM(493), SITE(130946))) - 0.2); Value t207542 = get(q2_87136, NM(495), SITE(130947)); f3274(K2_87135, t207540, Value(t207541), t207542, Value(dir_87138), Value((num(u_87139) * 4.0))); });
{ double j_87143 = 0.0;
for (; (j_87143 < n3_87141); (j_87143 = (j_87143 + 1.0))) {
{
Value X_87144 = ({ Value t207544 = get(q2_87136, NM(103), SITE(130948)); add(t207544, Value((dir_87138 * (num(u_87139) - (j_87143 * 4.0))))); }); const Value t207546 = listOf(({ const Value t207545[] = {K2_87135, X_87144, get(q2_87136, NM(493), SITE(130949))}; call(G.foot4_3237, undefined, t207545, uint32_t(3)); })); Value x_87145 = element(t207546, 0.0); Value y_87146 = element(t207546, 1.0); Value m3_87147 = element(t207546, 2.0); Value P15_87148 = ({ const Value t207547[] = {K2_87135, x_87145, y_87146, m3_87147, get(T6_87137, NM(190), SITE(130950)), Value(dir_87138)}; call(G.pen5_3186, undefined, t207547, uint32_t(6)); });
(void)({ const Value t207548 = K2_87135; ({ const Value t207549[] = {TX(2167), X_87144, get(q2_87136, NM(493), SITE(130951)), made(SHAPE(2106), {Value(dir_87138), Value(({ double t207550 = (num(u_87139) * 1.2); (t207550 + j_87143); })), ({ Value t207551 = get(K2_87135, NM(502), SITE(130952)); add(t207551, Value(j_87143)); }), ({ Value t207553 = listed({TX(13193), TX(13194), TX(13195), TX(13196)}); element(t207553, Jmod(double(i32(num(({ double t207552 = j_87143; add(Value(t207552), get(q2_87136, NM(495), SITE(130953))); }))) & i32(255.0)), 4.0)); })})}; invoke(t207548, NM(1156), SITE(130954), t207549, uint32_t(4)); }); });
(void)({ const Value t207554 = P15_87148; ({ const Value t207555[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t207556[] = {({ Value t207557 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t207557, Jmod(j_87143, 3.0)); })}; call(f3_87142, undefined, t207556, uint32_t(1)); })}; invoke(t207554, NM(747), SITE(130955), t207555, uint32_t(2)); }); });
(void)({ const Value t207558 = P15_87148; ({ const Value t207559[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t207560[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_87142, undefined, t207560, uint32_t(1)); }), Value(1.0)}; invoke(t207558, NM(210), SITE(130956), t207559, uint32_t(3)); }); });
(void)({ const Value t207561 = P15_87148; ({ const Value t207562[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T6_87137, NM(190), SITE(130957)), Value(0.7)}; invoke(t207561, NM(210), SITE(130958), t207562, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 108183
Value w14433(const Call& c) { (void)c;   const Value P15_87513 = c.fn->held_()[0]; const Value mat5_87514 = c.fn->held_()[1]; const Value S44_87512 = c.fn->held_()[2];   
{ double e_87517 = 0.0;
for (; (e_87517 < 8.0); (e_87517 = (e_87517 + 1.0))) {
(void)({ const Value t208322 = P15_87513; ({ const Value t208323[] = {Value(((-0.62) + (Jmod(e_87517, 4.0) * 0.4))), Value((1.24 + (double(i32(e_87517) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t208324[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_87514, undefined, t208324, uint32_t(1)); }), Value(false)}; invoke(t208322, NM(349), SITE(131401), t208323, uint32_t(5)); }); });
} }
(void)({ const Value t208325 = S44_87512; ({ const Value t208326[] = {Value((-1.3)), made(SHAPE(2068), {Value((-0.1)), Value(1.0), TX(1076)})}; invoke(t208325, NM(505), SITE(131402), t208326, uint32_t(2)); }); });
return undefined;
}
// function 108360
Value w14460(const Call& c) { (void)c;     const Value t208532 = listOf(c[0]); Value k_87598 = element(t208532, 0.0); Value f3_87599 = element(t208532, 1.0); 
return listed({k_87598, Value(function(w14461, "", 1, {f3_87599}, 2))});
}
// phsar 108394
Value w14468(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87626 = c[0]; Value i_87627 = c[1]; Value T6_87628 = c[2]; 
Value P15_87629 = ({ const Value t208588[] = {K2_87626, T6_87628, i_87627}; call(G.P03_3388, undefined, t208588, uint32_t(3)); }); Value mat5_87630 = ({ const Value t208589[] = {K2_87626}; call(G.near6_3183, undefined, t208589, uint32_t(1)); }); const Value t208590 = K2_87626; needObject(t208590); Value L5_87631 = get(t208590, NM(207), SITE(131568)); Value w_87632 = ({ const Value t208591[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_87630, undefined, t208591, uint32_t(1)); }); Value p_87633 = ({ const Value t208592[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_87630, undefined, t208592, uint32_t(1)); }); Value s2_87634 = ({ const Value t208593 = K2_87626; ({ const Value t208594[] = {G.BLACK11_3148, Value(0.34)}; invoke(t208593, NM(555), SITE(131569), t208594, uint32_t(2)); }); });
(void)({ const Value t208595 = P15_87629; ({ const Value t208596[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_87632}; invoke(t208595, NM(476), SITE(131570), t208596, uint32_t(5)); }); });
(void)({ const Value t208597 = P15_87629; ({ const Value t208598[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_87633}; invoke(t208597, NM(476), SITE(131571), t208598, uint32_t(5)); }); });
{ double e_87636 = 0.0;
for (; (e_87636 < 20.0); (e_87636 = (e_87636 + 1.0))) {
{
double x_87637 = ((-30.8) + (e_87636 * 3.14));
if ((std::fabs((x_87637 + 1.0)) > 5.0)) {
{
(void)({ const Value t208600 = P15_87629; ({ const Value t208601[] = {Value(x_87637), Value(0.1), Value(2.2), Value(3.0), ({ const Value t208602 = K2_87626; ({ const Value t208603[] = {({ const Value t208604 = K2_87626; ({ const Value t208605[] = {({ const Value t208606 = L5_87631; ({ const Value t208607[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t208606, NM(193), SITE(131572), t208607, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L5_87631, NM(65), SITE(131573)))))}; invoke(t208604, NM(556), SITE(131574), t208605, uint32_t(3)); }); })}; invoke(t208602, NM(555), SITE(131575), t208603, uint32_t(1)); }); })}; invoke(t208600, NM(476), SITE(131576), t208601, uint32_t(5)); }); });
(void)({ const Value t208608 = P15_87629; ({ const Value t208609[] = {({ const Value t208610 = global(NM(122), SITE(131577)); ({ const Value t208611[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w14469, "", 2, {Value(x_87637)}, 2))}; invoke(t208610, NM(123), SITE(131578), t208611, uint32_t(2)); }); }), s2_87634, Value(1.0)}; invoke(t208608, NM(210), SITE(131579), t208609, uint32_t(3)); }); });
}
}
}
} }
Value y_87635 = Value(7.0);
for (Walk t208612(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t208612.next();) { const Value t208613 = listOf(t208612.now()); Value a2_87640 = element(t208613, 0.0); Value h4_87641 = element(t208613, 1.0);
{
(void)({ const Value t208614 = P15_87629; ({ const Value t208615[] = {Value((-num(a2_87640))), y_87635, Value((2.0 * num(a2_87640))), h4_87641, w_87632}; invoke(t208614, NM(476), SITE(131580), t208615, uint32_t(5)); }); });
(void)({ const Value t208616 = P15_87629; ({ const Value t208617[] = {Value(((-num(a2_87640)) - 0.3)), Value((num(add(y_87635, h4_87641)) - 0.45)), Value(((2.0 * num(a2_87640)) + 0.6)), Value(0.5), p_87633}; invoke(t208616, NM(476), SITE(131581), t208617, uint32_t(5)); }); });
{ double e_87642 = 0.0;
for (; ({ double t208619 = e_87642; (t208619 < (num(a2_87640) * 0.9)); }); (e_87642 = (e_87642 + 1.0))) {
{
double x_87643 = ({ double t208622 = ((-num(a2_87640)) + 1.0); (t208622 + ({ double t208621 = ({ double t208620 = e_87642; (t208620 * ((2.0 * num(a2_87640)) - 2.0)); }); (t208621 / (num(a2_87640) * 0.9)); })); });
(void)({ const Value t208623 = P15_87629; ({ const Value t208624[] = {Value((x_87643 - 0.32)), add(y_87635, Value(0.5)), Value(0.64), Value((num(h4_87641) - 1.2)), ({ const Value t208625 = K2_87626; ({ const Value t208626[] = {({ const Value t208627 = K2_87626; ({ const Value t208628[] = {({ const Value t208629 = L5_87631; ({ const Value t208630[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t208629, NM(193), SITE(131582), t208630, uint32_t(1)); }); }), G.WARM14_3146, Value((0.65 * num(get(L5_87631, NM(65), SITE(131583)))))}; invoke(t208627, NM(556), SITE(131584), t208628, uint32_t(3)); }); })}; invoke(t208625, NM(555), SITE(131585), t208626, uint32_t(1)); }); }), Value(false)}; invoke(t208623, NM(476), SITE(131586), t208624, uint32_t(6)); }); });
}
} }
(void)(y_87635 = add(y_87635, h4_87641));
}
}
(void)({ const Value t208631 = P15_87629; ({ const Value t208632[] = {listed({listed({Value((-3.0)), y_87635}), listed({Value((-2.8)), add(y_87635, Value(2.4)), Value(0.0), add(y_87635, Value(3.0))}), listed({Value(2.8), add(y_87635, Value(2.4)), Value(3.0), y_87635})}), w_87632}; invoke(t208631, NM(747), SITE(131587), t208632, uint32_t(2)); }); });
(void)({ const Value t208633 = P15_87629; ({ const Value t208634[] = {listed({listed({listed({Value(0.0), add(y_87635, Value(2.8))}), listed({Value(0.0), add(y_87635, Value(5.6))})})}), p_87633, Value(1.6)}; invoke(t208633, NM(210), SITE(131588), t208634, uint32_t(3)); }); });
(void)({ const Value t208635 = P15_87629; ({ const Value t208636[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_87633}; invoke(t208635, NM(747), SITE(131589), t208636, uint32_t(2)); }); });
(void)({ const Value t208637 = P15_87629; ({ const Value t208638[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t208639 = K2_87626; ({ const Value t208640[] = {({ const Value t208641 = K2_87626; ({ const Value t208642[] = {({ const Value t208643 = L5_87631; ({ const Value t208644[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t208643, NM(193), SITE(131590), t208644, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L5_87631, NM(65), SITE(131591)))))}; invoke(t208641, NM(556), SITE(131592), t208642, uint32_t(3)); }); })}; invoke(t208639, NM(555), SITE(131593), t208640, uint32_t(1)); }); })}; invoke(t208637, NM(747), SITE(131594), t208638, uint32_t(2)); }); });
(void)({ const Value t208645 = P15_87629; ({ const Value t208646[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t208647[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_87630, undefined, t208647, uint32_t(1)); })}; invoke(t208645, NM(476), SITE(131595), t208646, uint32_t(5)); }); });
(void)({ const Value t208648 = P15_87629; ({ const Value t208649[] = {TX(13220), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t208650 = K2_87626; ({ const Value t208651[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t208650, NM(555), SITE(131596), t208651, uint32_t(1)); }); })}; invoke(t208648, NM(39), SITE(131597), t208649, uint32_t(5)); }); });
(void)({ const Value t208652 = P15_87629; ({ const Value t208653[] = {TX(13221), Value(2.4), Value(7.62), Value(0.8), ({ const Value t208654 = K2_87626; ({ const Value t208655[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t208654, NM(555), SITE(131598), t208655, uint32_t(1)); }); })}; invoke(t208652, NM(39), SITE(131599), t208653, uint32_t(5)); }); });
if (less(get(L5_87631, NM(65), SITE(131600)), Value(0.02), 1)) {
{
(void)({ const Value t208656[] = {K2_87626, ({ const Value t208657 = P15_87629; ({ const Value t208658[] = {Value(0.0)}; invoke(t208657, NM(477), SITE(131601), t208658, uint32_t(1)); }); }), ({ const Value t208659 = P15_87629; ({ const Value t208660[] = {Value(3.0)}; invoke(t208659, NM(560), SITE(131602), t208660, uint32_t(1)); }); }), Value((16.0 * num(get(T6_87628, NM(302), SITE(131603))))), G.WARM14_3146, Value((0.22 * num(get(L5_87631, NM(65), SITE(131604)))))}; call(G.glow3_3187, undefined, t208656, uint32_t(6)); });
(void)({ const Value t208661[] = {K2_87626, P15_87629, ({ const Value t208662 = global(NM(122), SITE(131605)); ({ const Value t208663[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14470, "", 2, {}, 2))}; invoke(t208662, NM(123), SITE(131606), t208663, uint32_t(2)); }); }), G.WARM14_3146, Value(1.0), Value(2.0)}; call(G.lampRow_3246, undefined, t208661, uint32_t(6)); });
}
}
{ double e_87646 = 0.0;
for (; (e_87646 < 9.0); (e_87646 = (e_87646 + 1.0))) {
{
double a2_87647 = ((-29.0) + (e_87646 * 6.4));
if ((std::fabs(a2_87647) < 6.0)) {
continue;
}
(void)({ const Value t208665 = P15_87629; ({ const Value t208666[] = {listed({listed({Value((a2_87647 - 2.4)), Value(2.3)}), listed({Value((a2_87647 - 1.8)), Value(3.0)}), listed({Value((a2_87647 + 1.8)), Value(3.0)}), listed({Value((a2_87647 + 2.4)), Value(2.3)})}), ({ const Value t208667[] = {({ Value t208669 = G.CLOTHS_3150; element(t208669, Jmod(num(({ double t208668 = (e_87646 * 3.0); add(Value(t208668), get(i_87627, NM(492), SITE(131607))); })), 10.0)); })}; call(mat5_87630, undefined, t208667, uint32_t(1)); })}; invoke(t208665, NM(562), SITE(131608), t208666, uint32_t(2)); }); });
(void)({ const Value t208670 = P15_87629; ({ const Value t208671[] = {Value((a2_87647 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t208672[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_87630, undefined, t208672, uint32_t(1)); })}; invoke(t208670, NM(476), SITE(131609), t208671, uint32_t(5)); }); });
{ double k_87648 = 0.0;
for (; (k_87648 < 4.0); (k_87648 = (k_87648 + 1.0))) {
(void)({ const Value t208674 = P15_87629; ({ const Value t208675[] = {Value(((a2_87647 - 1.5) + (k_87648 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t208676[] = {({ Value t208678 = G.FRUITS_3367; element(t208678, Jmod(({ double t208677 = k_87648; (t208677 + (e_87646 * 2.0)); }), 7.0)); })}; call(mat5_87630, undefined, t208676, uint32_t(1)); }), Value(false)}; invoke(t208674, NM(476), SITE(131610), t208675, uint32_t(6)); }); });
} }
if (less(({ const Value t208679[] = {get(i_87627, NM(492), SITE(131611)), Value(e_87646)}; call(G.hash_268, undefined, t208679, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t208680 = K2_87626; ({ const Value t208681[] = {add(add(get(i_87627, NM(103), SITE(131612)), Value(a2_87647)), Value(0.4)), Value((num(get(i_87627, NM(493), SITE(131613))) - 0.6)), ({ Obj* t208682 = object(3); copyInto(t208682, ({ const Value t208683 = K2_87626; ({ const Value t208684[] = {Value(double(i32(num(({ Value t208685 = get(i_87627, NM(492), SITE(131614)); add(t208685, Value(e_87646)); }))) & i32(4095.0)))}; invoke(t208683, NM(631), SITE(131615), t208684, uint32_t(1)); }); })); t208682->put(NM(370), Value((truthy(double(i32(e_87646) & i32(1.0))) ? 1.0 : (-1.0)))); t208682->put(NM(361), TX(500)); Value{t208682}; })}; invoke(t208680, NM(505), SITE(131616), t208681, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// tapthe 108476
Value w14475(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87675 = c[0]; Value i_87676 = c[1]; Value T6_87677 = c[2]; 
Value P15_87678 = ({ const Value t208767[] = {K2_87675, T6_87677, i_87676}; call(G.P03_3388, undefined, t208767, uint32_t(3)); }); Value mat5_87679 = ({ const Value t208768[] = {K2_87675}; call(G.near6_3183, undefined, t208768, uint32_t(1)); }); const Value t208769 = K2_87675; needObject(t208769); Value L5_87680 = get(t208769, NM(207), SITE(131663)); Value sd_87681 = get(i_87676, NM(492), SITE(131664)); Value wall6_87682 = ({ const Value t208770[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_87679, undefined, t208770, uint32_t(1)); }); double W9_87683 = 46.0; double F6_87684 = 3.2;
(void)({ const Value t208771 = P15_87678; ({ const Value t208772[] = {Value(((-W9_87683) / 2.0)), Value(0.0), Value(W9_87683), Value(((F6_87684 * 5.0) + 1.0)), wall6_87682}; invoke(t208771, NM(476), SITE(131665), t208772, uint32_t(5)); }); });
(void)({ const Value t208773 = P15_87678; ({ const Value t208774[] = {Value((((-W9_87683) / 2.0) - 0.3)), Value(((F6_87684 * 5.0) + 0.8)), Value((W9_87683 + 0.6)), Value(0.5), ({ const Value t208775[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_87679, undefined, t208775, uint32_t(1)); })}; invoke(t208773, NM(476), SITE(131666), t208774, uint32_t(5)); }); });
for (Walk t208776(listed({Value((-8.0)), Value(8.0)})); t208776.next();) { Value a2_87685 = t208776.now();
{
(void)({ const Value t208777 = P15_87678; ({ const Value t208778[] = {Value((num(a2_87685) - 1.6)), Value(0.0), Value(3.2), Value(((F6_87684 * 5.0) + 3.0)), ({ const Value t208779[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_87679, undefined, t208779, uint32_t(1)); })}; invoke(t208777, NM(476), SITE(131667), t208778, uint32_t(5)); }); });
{ double f3_87686 = 0.0;
for (; (f3_87686 < 4.0); (f3_87686 = (f3_87686 + 1.0))) {
(void)({ const Value t208781 = P15_87678; ({ const Value t208782[] = {Value((num(a2_87685) - 0.8)), Value((3.4 + (f3_87686 * F6_87684))), Value(1.6), Value(1.5), ({ const Value t208783 = K2_87675; ({ const Value t208784[] = {({ const Value t208785 = K2_87675; ({ const Value t208786[] = {({ const Value t208787 = L5_87680; ({ const Value t208788[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t208787, NM(193), SITE(131668), t208788, uint32_t(1)); }); }), G.WARM14_3146, Value((0.5 * num(get(L5_87680, NM(65), SITE(131669)))))}; invoke(t208785, NM(556), SITE(131670), t208786, uint32_t(3)); }); })}; invoke(t208783, NM(555), SITE(131671), t208784, uint32_t(1)); }); })}; invoke(t208781, NM(476), SITE(131672), t208782, uint32_t(5)); }); });
} }
(void)({ const Value t208789 = P15_87678; ({ const Value t208790[] = {Value((num(a2_87685) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t208791 = K2_87675; ({ const Value t208792[] = {G.BLACK11_3148, Value(0.5)}; invoke(t208791, NM(555), SITE(131673), t208792, uint32_t(2)); }); })}; invoke(t208789, NM(476), SITE(131674), t208790, uint32_t(5)); }); });
}
}
{ Box* f3_87687 = box(Value(1.0));
for (bool t208793 = false;; t208793 = true) { if (t208793) { f3_87687 = box(f3_87687->v); (f3_87687->v = Value((num(f3_87687->v) + 1.0)));
 } if (!less(f3_87687->v, Value(5.0), 0)) break;
{ Box* e_87688 = box(Value(0.0));
for (bool t208794 = false;; t208794 = true) { if (t208794) { e_87688 = box(e_87688->v); (e_87688->v = Value((num(e_87688->v) + 1.0)));
 } if (!less(e_87688->v, Value(11.0), 0)) break;
{
double x_87689 = ((((-W9_87683) / 2.0) + 0.6) + (num(e_87688->v) * 4.12)); double y_87691 = (num(f3_87687->v) * F6_87684);
if ((std::fabs((std::fabs((x_87689 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t208795 = P15_87678; ({ const Value t208796[] = {Value(x_87689), Value((y_87691 + 0.4)), Value(3.4), Value(2.2), ({ const Value t208797[] = {K2_87675, f14476(1.0, sd_87681, f3_87687, e_87688)}; call(G.pane7_3185, undefined, t208797, uint32_t(2)); })}; invoke(t208795, NM(476), SITE(131675), t208796, uint32_t(5)); }); });
if (less(f14476(2.0, sd_87681, f3_87687, e_87688), Value(0.62), 0)) {
{
double o_87693 = (0.25 + (0.5 * num(f14476(3.0, sd_87681, f3_87687, e_87688))));
(void)({ const Value t208798 = P15_87678; ({ const Value t208799[] = {Value((x_87689 - 0.2)), Value((y_87691 - 0.15)), Value(3.8), Value(0.22), ({ const Value t208800[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_87679, undefined, t208800, uint32_t(1)); })}; invoke(t208798, NM(476), SITE(131676), t208799, uint32_t(5)); }); });
(void)({ const Value t208801 = P15_87678; ({ const Value t208802[] = {({ Arr* t208803 = array(3); t208803->push(listed({listed({Value((x_87689 - 0.2)), Value(y_87691)}), listed({Value((x_87689 - 0.2)), Value((y_87691 + 2.2))}), listed({Value((x_87689 + 3.6)), Value((y_87691 + 2.2))}), listed({Value((x_87689 + 3.6)), Value(y_87691)})})); spread(t208803, ({ const Value t208804 = global(NM(122), SITE(131677)); ({ const Value t208805[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14477, "", 2, {Value(x_87689), Value(y_87691)}, 2))}; invoke(t208804, NM(123), SITE(131678), t208805, uint32_t(2)); }); })); t208803->push(listed({listed({Value((x_87689 - 0.2)), Value((y_87691 + 1.1))}), listed({Value((x_87689 + 3.6)), Value((y_87691 + 1.1))})})); Value{t208803}; }), ({ const Value t208806[] = {({ Value t208807 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t208807, double(i32((num(f14476(4.0, sd_87681, f3_87687, e_87688)) * 3.0)) | i32(0.0))); })}; call(mat5_87679, undefined, t208806, uint32_t(1)); }), Value(0.9)}; invoke(t208801, NM(210), SITE(131679), t208802, uint32_t(3)); }); });
(void)({ const Value t208808 = P15_87678; ({ const Value t208809[] = {listed({listed({Value((x_87689 - 0.5)), Value((y_87691 + 2.5))}), listed({Value((x_87689 - 0.3)), Value((y_87691 + 2.75))}), listed({Value((x_87689 + 3.7)), Value((y_87691 + 2.75))}), listed({Value((x_87689 + 3.9)), Value((y_87691 + 2.5))})}), ({ const Value t208810[] = {({ Value t208811 = G.TIN3_3232; element(t208811, double(i32((num(f14476(5.0, sd_87681, f3_87687, e_87688)) * 5.0)) | i32(0.0))); })}; call(mat5_87679, undefined, t208810, uint32_t(1)); })}; invoke(t208808, NM(562), SITE(131680), t208809, uint32_t(2)); }); });
(void)({ o_87693; undefined; });
}
}
if (less(f14476(6.0, sd_87681, f3_87687, e_87688), Value(0.5), 0)) {
(void)({ const Value t208812 = P15_87678; ({ const Value t208813[] = {({ const Value t208814[] = {({ Value t208815 = e_87688->v; add(t208815, Value((num(f3_87687->v) * 9.0))); }), Value(((x_87689 + 0.6) + (2.0 * num(f14476(7.0, sd_87681, f3_87687, e_87688))))), Value((y_87691 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_3199, undefined, t208814, uint32_t(7)); }), ({ const Value t208816[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_87679, undefined, t208816, uint32_t(1)); })}; invoke(t208812, NM(562), SITE(131681), t208813, uint32_t(2)); }); });
}
if (less(f14476(8.0, sd_87681, f3_87687, e_87688), Value(0.4), 0)) {
(void)({ Value t208818 = made(SHAPE(537), {K2_87675, P15_87678, mat5_87679, Value(double(i32(num(({ Value t208817 = add(sd_87681, Value((num(e_87688->v) * 5.0))); add(t208817, f3_87687->v); }))) & i32(4095.0)))}); f3068(t208818, (x_87689 + 1.7), (y_87691 + 1.9), 2.4, 4.0, G.CLOTHS_3150, 0.7); });
}
}
} }
} }
{ Box* e_87696 = box(Value(0.0));
for (bool t208819 = false;; t208819 = true) { if (t208819) { e_87696 = box(e_87696->v); (e_87696->v = Value((num(e_87696->v) + 1.0)));
 } if (!less(e_87696->v, Value(11.0), 0)) break;
{
double x_87697 = ((((-W9_87683) / 2.0) + 0.5) + (num(e_87696->v) * 4.12));
if ((std::fabs((std::fabs((x_87697 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t208820 = P15_87678; ({ const Value t208821[] = {Value(x_87697), Value(0.1), Value(3.6), Value(2.5), ({ const Value t208822 = K2_87675; ({ const Value t208823[] = {({ const Value t208824 = K2_87675; ({ const Value t208825[] = {({ const Value t208826 = L5_87680; ({ const Value t208827[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t208826, NM(193), SITE(131682), t208827, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L5_87680, NM(65), SITE(131683)))))}; invoke(t208824, NM(556), SITE(131684), t208825, uint32_t(3)); }); })}; invoke(t208822, NM(555), SITE(131685), t208823, uint32_t(1)); }); })}; invoke(t208820, NM(476), SITE(131686), t208821, uint32_t(5)); }); });
{ double k_87700 = 0.0;
for (; (k_87700 < 4.0); (k_87700 = (k_87700 + 1.0))) {
(void)({ const Value t208829 = P15_87678; ({ const Value t208830[] = {Value(((x_87697 + 0.2) + (k_87700 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f14478(k_87700, sd_87681, e_87696))))), ({ const Value t208831[] = {({ Value t208833 = G.FRUITS_3367; element(t208833, Jmod(num(({ double t208832 = (k_87700 * 3.0); add(Value(t208832), e_87696->v); })), 7.0)); })}; call(mat5_87679, undefined, t208831, uint32_t(1)); }), Value(false)}; invoke(t208829, NM(476), SITE(131687), t208830, uint32_t(6)); }); });
} }
(void)({ const Value t208834 = P15_87678; ({ const Value t208835[] = {listed({listed({Value((x_87697 - 0.2)), Value(2.9)}), listed({Value((x_87697 - 0.4)), Value(2.3)}), listed({Value((x_87697 + 4.0)), Value(2.3)}), listed({Value((x_87697 + 3.8)), Value(2.9)})}), ({ const Value t208836[] = {({ Value t208837 = G.CLOTHS_3150; element(t208837, double(i32((num(f14478(9.0, sd_87681, e_87696)) * 10.0)) | i32(0.0))); })}; call(mat5_87679, undefined, t208836, uint32_t(1)); })}; invoke(t208834, NM(562), SITE(131688), t208835, uint32_t(2)); }); });
}
} }
{ double e_87701 = 0.0;
for (; (e_87701 < 4.0); (e_87701 = (e_87701 + 1.0))) {
{
double x_87702 = ((-18.0) + (e_87701 * 12.0));
(void)({ const Value t208839 = P15_87678; ({ const Value t208840[] = {Value(x_87702), Value(((F6_87684 * 5.0) + 2.4)), Value(0.75), ({ const Value t208841[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87679, undefined, t208841, uint32_t(1)); })}; invoke(t208839, NM(349), SITE(131689), t208840, uint32_t(4)); }); });
(void)({ const Value t208842 = P15_87678; ({ const Value t208843[] = {Value((x_87702 - 0.75)), Value(((F6_87684 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t208844[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87679, undefined, t208844, uint32_t(1)); })}; invoke(t208842, NM(476), SITE(131690), t208843, uint32_t(5)); }); });
}
} }
return undefined;
}
// day12 108527
Value w14483(const Call& c) { (void)c;     Value e_87709 = c[0]; 
return Value(less(get(e_87709, NM(65), SITE(131694)), Value(0.6), 0));
}
// fair 108529
Value w14485(const Call& c) { Globals& G = *now_; (void)c;     Value e_87711 = c[0]; 
return ({ const Value t208854 = ({ const Value t208853[] = {e_87711}; call(G.day12_3395, undefined, t208853, uint32_t(1)); }); !truthy(t208854) ? t208854 : Value(less(get(get(e_87711, NM(501), SITE(131696)), NM(489), SITE(131697)), Value(0.15), 0)); });
}
// snow 108612
Value w14509(const Call& c) { (void)c;      
return Value(9000.0);
}
// species 108749
Value w14514(const Call& c) { (void)c;     Value r4_87798 = c[0]; 
return (less(r4_87798, Value(0.44), 0) ? listed({TX(34), Value(13.0), Value(25.0)}) : (less(r4_87798, Value(0.6), 0) ? listed({TX(35), Value(11.0), Value(18.0)}) : (less(r4_87798, Value(0.74), 0) ? listed({TX(2564), Value(8.0), Value(14.0)}) : (less(r4_87798, Value(0.86), 0) ? listed({TX(1490), Value(2.6), Value(5.0)}) : (less(r4_87798, Value(0.94), 0) ? listed({TX(12609), Value(8.0), Value(14.0)}) : listed({TX(13313), Value(1.2), Value(2.6)}))))));
}
// species 109033
Value w14522(const Call& c) { (void)c;     Value r4_87806 = c[0]; 
return (less(r4_87806, Value(0.34), 0) ? listed({TX(12609), Value(7.0), Value(13.0)}) : (less(r4_87806, Value(0.62), 0) ? listed({TX(34), Value(6.0), Value(12.0)}) : (less(r4_87806, Value(0.8), 0) ? listed({TX(1490), Value(2.4), Value(4.4)}) : listed({TX(13313), Value(1.0), Value(2.4)}))));
}
// palmetto 109561
Value w14566(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209198[] = {G.palmetto_3447}; call(G.soft4_3450, undefined, t209198, uint32_t(1)); });
}
// q2 110166
Value f14594(double v_88171, double x_88167, double y_88168) { 
double b_88172 = (M_PI * (1.0 - (v_88171 / 6.0)));
return listed({Value((x_88167 + (std::cos(b_88172) * 5.4))), Value(((y_88168 + 6.6) + (std::sin(b_88172) * 4.0)))});
}
// function 110227
Value w14599(const Call& c) { (void)c;     Value a2_88222 = c[0]; Value b_88223 = c[1]; 
return Value(({ Value t209907 = element(b_88223, 3.0); (num(t209907) - num(element(a2_88222, 3.0))); }));
}
// canetrain 113275
Value w14840(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89899 = c[0]; Value i_89900 = c[1]; Value T6_89901 = c[2]; 
Value P15_89902 = ({ const Value t215111[] = {K2_89899, T6_89901}; call(G.P04_3496, undefined, t215111, uint32_t(2)); }); const Value t215112 = T6_89901; needObject(t215112); Value mat5_89903 = get(t215112, NM(559), SITE(135348)); Value r4_89904 = get(t215112, NM(61), SITE(135349)); double E2_89905 = 260.0; double y_89906 = 1.5;
(void)({ const Value t215113 = P15_89902; ({ const Value t215114[] = {listed({listed({Value((-E2_89905)), Value(0.0)}), listed({Value(((-E2_89905) + 3.0)), Value((y_89906 - 0.3))}), listed({Value((E2_89905 - 3.0)), Value((y_89906 - 0.3))}), listed({Value(E2_89905), Value(0.0)})}), ({ const Value t215115[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_89903, undefined, t215115, uint32_t(1)); }), Value(false)}; invoke(t215113, NM(562), SITE(135350), t215114, uint32_t(3)); }); });
(void)({ const Value t215116 = P15_89902; ({ const Value t215117[] = {listed({listed({listed({Value(((-E2_89905) + 3.0)), Value((y_89906 - 0.1))}), listed({Value((E2_89905 - 3.0)), Value((y_89906 - 0.1))})})}), ({ const Value t215118[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_89903, undefined, t215118, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P15_89902, NM(302), SITE(135351))))))}; invoke(t215116, NM(210), SITE(135352), t215117, uint32_t(3)); }); });
double u_89907 = (58.0 + (88.0 * std::sin((num(({ Value t215120 = get(K2_89899, NM(502), SITE(135353)); add(t215120, Value((num(({ const Value t215119[] = {Value(1.0)}; call(r4_89904, undefined, t215119, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_89912 = 0.0;
for (; (e_89912 < 8.0); (e_89912 = (e_89912 + 1.0))) {
{
double a2_89913 = ((u_89907 - 15.0) - (e_89912 * 11.4));
(void)({ const Value t215122 = P15_89902; ({ const Value t215123[] = {Value((a2_89913 - 5.2)), Value((y_89906 + 0.8)), Value(10.4), Value(0.3), ({ const Value t215124[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_89903, undefined, t215124, uint32_t(1)); })}; invoke(t215122, NM(476), SITE(135354), t215123, uint32_t(5)); }); });
(void)({ const Value t215125 = P15_89902; ({ const Value t215126[] = {listed({listed({Value((a2_89913 - 5.1)), Value((y_89906 + 1.1))}), listed({Value((a2_89913 - 5.0)), Value((y_89906 + 3.6))}), listed({Value((a2_89913 - 2.0)), Value((y_89906 + 4.2))}), listed({Value((a2_89913 + 2.0)), Value((y_89906 + 4.0))}), listed({Value((a2_89913 + 5.0)), Value((y_89906 + 3.6))}), listed({Value((a2_89913 + 5.1)), Value((y_89906 + 1.1))})}), ({ const Value t215127[] = {(less(({ const Value t215128[] = {K2_89899}; call(G.season2_3500, undefined, t215128, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_89903, undefined, t215127, uint32_t(1)); })}; invoke(t215125, NM(562), SITE(135355), t215126, uint32_t(2)); }); });
(void)({ const Value t215129 = P15_89902; ({ const Value t215130[] = {({ Arr* t215131 = array(3); spread(t215131, ({ const Value t215132[] = {P15_89902, Value((a2_89913 - 5.1)), Value((a2_89913 + 5.1)), Value(7.0), Value((y_89906 + 1.1)), Value((y_89906 + 3.7))}; call(G.rows__3536, undefined, t215132, uint32_t(6)); })); t215131->push(listed({listed({Value((a2_89913 - 5.1)), Value((y_89906 + 3.7))}), listed({Value((a2_89913 + 5.1)), Value((y_89906 + 3.7))})})); t215131->push(listed({listed({Value((a2_89913 - 5.1)), Value((y_89906 + 2.4))}), listed({Value((a2_89913 + 5.1)), Value((y_89906 + 2.4))})})); Value{t215131}; }), ({ const Value t215133[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_89903, undefined, t215133, uint32_t(1)); }), Value(1.1)}; invoke(t215129, NM(210), SITE(135356), t215130, uint32_t(3)); }); });
for (Walk t215134(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t215134.next();) { Value x_89914 = t215134.now();
(void)f14841(add(Value(a2_89913), x_89914), MISSING, P15_89902, y_89906, mat5_89903);
}
}
} }
Value q2_89909 = ({ const Value t215135[] = {({ Value t215136 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t215136, Jmod(num(get(i_89900, NM(492), SITE(135357))), 3.0)); })}; call(mat5_89903, undefined, t215135, uint32_t(1)); });
(void)({ const Value t215137 = P15_89902; ({ const Value t215138[] = {Value((u_89907 - 8.4)), Value((y_89906 + 0.8)), Value(17.0), Value(0.5), ({ const Value t215139[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_89903, undefined, t215139, uint32_t(1)); })}; invoke(t215137, NM(476), SITE(135358), t215138, uint32_t(5)); }); });
(void)({ const Value t215140 = P15_89902; ({ const Value t215141[] = {Value((u_89907 - 8.0)), Value((y_89906 + 1.3)), Value(10.6), Value(2.4), q2_89909}; invoke(t215140, NM(476), SITE(135359), t215141, uint32_t(5)); }); });
(void)({ const Value t215142 = P15_89902; ({ const Value t215143[] = {Value((u_89907 + 2.6)), Value((y_89906 + 1.3)), Value(3.0), Value(3.4), q2_89909}; invoke(t215142, NM(476), SITE(135360), t215143, uint32_t(5)); }); });
(void)({ const Value t215144 = P15_89902; ({ const Value t215145[] = {Value((u_89907 + 5.6)), Value((y_89906 + 1.3)), Value(2.8), Value(1.9), q2_89909}; invoke(t215144, NM(476), SITE(135361), t215145, uint32_t(5)); }); });
(void)({ const Value t215146 = P15_89902; ({ const Value t215147[] = {Value((u_89907 + 3.0)), Value((y_89906 + 3.0)), Value(2.2), Value(1.2), ({ const Value t215148[] = {K2_89899, Value(0.4)}; call(G.pane7_3185, undefined, t215148, uint32_t(2)); })}; invoke(t215146, NM(476), SITE(135362), t215147, uint32_t(5)); }); });
(void)({ const Value t215149 = P15_89902; ({ const Value t215150[] = {Value((u_89907 - 8.0)), Value((y_89906 + 2.2)), Value(10.6), Value(0.5), ({ const Value t215151[] = {G.CREAM5_3495}; call(mat5_89903, undefined, t215151, uint32_t(1)); }), Value(false)}; invoke(t215149, NM(476), SITE(135363), t215150, uint32_t(6)); }); });
for (Walk t215152(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t215152.next();) { Value x_89915 = t215152.now();
(void)f14841(add(Value(u_89907), x_89915), 0.5, P15_89902, y_89906, mat5_89903);
}
(void)({ const Value t215153[] = {K2_89899, P15_89902, listed({listed({Value((u_89907 + 8.6)), Value((y_89906 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3246, undefined, t215153, uint32_t(6)); });
{ double e_89916 = 0.0;
for (; (e_89916 < 3.0); (e_89916 = (e_89916 + 1.0))) {
{
Value v_89917 = ({ Value t215155 = get(K2_89899, NM(502), SITE(135364)); f417(t215155, 0.6, e_89916, Value(3.0), undefined); });
(void)({ Value t215161 = get(K2_89899, NM(186), SITE(135365)); Value t215162 = ({ const Value t215156 = P15_89902; ({ const Value t215157[] = {Value(((u_89907 - 2.0) - (num(v_89917) * 5.0)))}; invoke(t215156, NM(477), SITE(135366), t215157, uint32_t(1)); }); }); Value t215163 = ({ const Value t215158 = P15_89902; ({ const Value t215159[] = {Value(((y_89906 + 4.2) + (num(v_89917) * 2.0)))}; invoke(t215158, NM(560), SITE(135367), t215159, uint32_t(1)); }); }); double t215164 = ({ Value t215160 = add(Value(0.4), v_89917); (num(t215160) * num(get(P15_89902, NM(302), SITE(135368)))); }); Value t215165 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t215166 = (0.2 * (1.0 - num(v_89917))); f425(t215161, t215162, t215163, t215164, t215165, Value(t215166), Value(e_89916)); });
}
} }
return undefined;
}
// afloat3 113599
Value w14874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90111 = c[0]; Value T6_90112 = c[1]; Value X_90113 = c[2]; Value z_90114 = c[3]; Value t215873 = c[4]; if (t215873.undef()) t215873 = Value(1.0); Value dir_90115 = t215873; 
(void)({ const double t215874 = 0.9; set(get(K2_90111, NM(186), SITE(135755)), NM(290), Value(t215874), SITE(135756)); t215874; });
return ({ const Value t215875[] = {K2_90111, ({ const Value t215876 = K2_90111; ({ const Value t215877[] = {X_90113, z_90114}; invoke(t215876, NM(592), SITE(135757), t215877, uint32_t(2)); }); }), ({ const Value t215878 = K2_90111; ({ const Value t215879[] = {({ const Value t215880[] = {K2_90111, X_90113}; call(G.levOf_3525, undefined, t215880, uint32_t(2)); }), z_90114}; invoke(t215878, NM(593), SITE(135758), t215879, uint32_t(2)); }); }), Value(({ Value t215881 = get(K2_90111, NM(116), SITE(135759)); (num(t215881) / num(add(z_90114, get(K2_90111, NM(587), SITE(135760))))); })), get(T6_90112, NM(190), SITE(135761)), dir_90115}; call(G.pen5_3186, undefined, t215875, uint32_t(6)); });
}
// function 114075
Value w14922(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90398 = c.fn->held_()[0];  Value i_90400 = c[0]; Value X_90401 = c[1]; Value m3_90402 = c[2]; 
double b_90403 = std::floor(({ Value t216630 = add(X_90401, Value(18.0)); (num(t216630) / G.BLOCK_3551); })); Value kind3_90404 = ({ const Value t216631[] = {get(get(K2_90398, NM(500), SITE(136181)), NM(492), SITE(136182)), Value(b_90403)}; call(G.kindOf6_3553, undefined, t216631, uint32_t(2)); });
if (((((!truthy(({ const Value t216632[] = {K2_90398, add(X_90401, Value(18.0))}; call(G.isCity_3555, undefined, t216632, uint32_t(2)); })) || !truthy(({ const Value t216633[] = {K2_90398, add(X_90401, Value(18.0)), Value(130.0)}; call(G.inTown_3554, undefined, t216633, uint32_t(3)); }))) || equal(kind3_90404, TX(13491))) || ({ Value t216634 = f14923(1.0, K2_90398, i_90400); less(t216634, Value((equal(kind3_90404, TX(32)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t216635[] = {K2_90398, add(X_90401, Value(18.0)), Value(10.0)}; call(G.free_3557, undefined, t216635, uint32_t(3)); })))) {
return undefined;
}
double w_90406 = (17.0 + (10.0 * num(f14923(2.0, K2_90398, i_90400))));
(void)({ const double t216636 = 0.9; set(get(K2_90398, NM(186), SITE(136183)), NM(290), Value(t216636), SITE(136184)); t216636; });
(void)({ Value t216649 = ({ const Value t216637[] = {K2_90398, ({ const Value t216638 = K2_90398; ({ const Value t216639[] = {add(X_90401, Value((4.0 * num(f14923(3.0, K2_90398, i_90400))))), Value(88.0)}; invoke(t216638, NM(592), SITE(136185), t216639, uint32_t(2)); }); }), add(({ const Value t216640 = K2_90398; ({ const Value t216641[] = {({ const Value t216642 = get(K2_90398, NM(104), SITE(136186)); ({ const Value t216643[] = {add(X_90401, Value(18.0)), Value(88.0)}; invoke(t216642, NM(81), SITE(136187), t216643, uint32_t(2)); }); }), Value(88.0)}; invoke(t216640, NM(593), SITE(136188), t216641, uint32_t(2)); }); }), Value(1.0)), m3_90402, ({ const Value t216644 = K2_90398; ({ const Value t216645[] = {({ const Value t216646 = K2_90398; ({ const Value t216647[] = {get(K2_90398, NM(49), SITE(136189)), get(get(K2_90398, NM(207), SITE(136190)), NM(579), SITE(136191)), Value(0.12)}; invoke(t216646, NM(556), SITE(136192), t216647, uint32_t(3)); }); }), Value(0.6)}; invoke(t216644, NM(555), SITE(136193), t216645, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t216637, uint32_t(5)); }); double t216650 = double(i32(num(i_90400)) & i32(4095.0)); f3379(K2_90398, t216649, t216650, w_90406, (8.0 + double(i32(({ double t216648 = Jpow(num(f14923(4.0, K2_90398, i_90400)), 1.3); (t216648 * (equal(kind3_90404, TX(32)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// species 114611
Value w14973(const Call& c) { (void)c;     Value r4_90548 = c[0]; 
return (less(r4_90548, Value(0.6), 0) ? listed({TX(13514), Value(13.0), Value(23.0)}) : (less(r4_90548, Value(0.8), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : (less(r4_90548, Value(0.92), 0) ? listed({TX(2241), Value(8.0), Value(13.0)}) : listed({TX(13481), Value(9.0), Value(16.0)}))));
}
// airAt 115570
Value w15043(const Call& c) { Globals& G = *now_; (void)c;     Value w_90713 = c[0]; Value s2_90714 = c[1]; 
return Value(!!truthy(({ const Value t217164[] = {w_90713, s2_90714}; call(G.roofOver_3621, undefined, t217164, uint32_t(2)); })));
}
// W9 115939
double f15090(double u_90952, Value w_90945) { 
return (num(w_90945) * ((0.34 + (0.16 * Jpow(((2.0 * u_90952) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_90952) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// garden 116350
Value w15130(const Call& c) { (void)c;     Value r4_91239 = c[0]; 
return Value((less(r4_91239, Value(0.45), 0) ? 8.0 : 5.2));
}
// shed 116488
Value w15153(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91309 = c[0]; Value w_91310 = c[1]; Value h4_91311 = c[2]; Value sd_91312 = c[3]; 
Value q2_91313 = ({ Value t218373 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t218373, Jmod(num(sd_91312), 3.0)); });
(void)({ const Value t218374 = B14_91309; ({ const Value t218375[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_91313}; invoke(t218374, NM(476), SITE(137114), t218375, uint32_t(5)); }); });
{ double x_91314 = (-3.0);
for (; (x_91314 < 3.0); (void)(x_91314 = (x_91314 + 0.4))) {
(void)({ const Value t218377 = B14_91309; ({ const Value t218378[] = {listed({listed({Value(x_91314), Value(0.0)}), listed({Value(x_91314), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t218377, NM(49), SITE(137115), t218378, uint32_t(4)); }); });
} }
(void)({ const Value t218379[] = {B14_91309, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_3665, undefined, t218379, uint32_t(3)); });
(void)({ const Value t218380 = B14_91309; ({ const Value t218381[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t218380, NM(476), SITE(137116), t218381, uint32_t(6)); }); });
(void)({ const Value t218382 = B14_91309; ({ const Value t218383[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t218384[] = {B14_91309, ({ const Value t218385 = q2_91313; ({ const Value t218386[] = {Value(function(w15154, "", 1, {}, 2))}; invoke(t218385, NM(16), SITE(137117), t218386, uint32_t(1)); }); })}; call(G.dim4_3662, undefined, t218384, uint32_t(2)); })}; invoke(t218382, NM(476), SITE(137118), t218383, uint32_t(5)); }); });
(void)({ const Value t218387[] = {B14_91309, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_3663, undefined, t218387, uint32_t(5)); });
(void)({ const Value t218388 = B14_91309; ({ const Value t218389[] = {({ Value t218390 = listed({TX(13592), TX(13593), TX(13594)}); element(t218390, Jmod(num(sd_91312), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE19_3656}; invoke(t218388, NM(39), SITE(137119), t218389, uint32_t(5)); }); });
return undefined;
}
// hallPlace 116982
Value w15210(const Call& c) { Globals& G = *now_; (void)c;     Value w_91540 = c[0]; Value h4_91541 = c[1]; 
return ({ const Value t218914[] = {w_91540, add(TX(975), Value(Jround(num(get(h4_91541, NM(60), SITE(137495)))))), Value(function(w15211, "", 0, {h4_91541, w_91540}, 2))}; call(G.remember_3699, undefined, t218914, uint32_t(3)); });
}
// function 118178
Value w15258(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91657 = c[0]; Value w_91658 = c[1]; Value h4_91659 = c[2]; Value sd_91660 = c[3]; 
Value c2_91661 = get(B14_91657, NM(186), SITE(137655));
(void)({ const Value t219119 = c2_91661; invoke(t219119, NM(35), SITE(137656), nullptr, uint32_t(0)); });
(void)({ const Value t219120 = c2_91661; ({ const Value t219121[] = {Value(1.0), Value((-1.0))}; invoke(t219120, NM(188), SITE(137657), t219121, uint32_t(2)); }); });
(void)({ const Value t219122 = G.TOWER2_3653; ({ const Value t219123[] = {B14_91657, w_91658, h4_91659, sd_91660}; invoke(t219122, NM(1749), SITE(137658), t219123, uint32_t(4)); }); });
(void)({ const Value t219124 = c2_91661; invoke(t219124, NM(40), SITE(137659), nullptr, uint32_t(0)); });
return undefined;
}
// function 118605
Value w15262(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_91666 = c.fn->held_()[0]; const Value w_91665 = c.fn->held_()[1]; const Value side8_91667 = c.fn->held_()[2];   
bool hall5_91668 = ({ Value t219133 = get(q2_91666, NM(60), SITE(137669)); !equal(t219133, ({ 0.0; undefined; })); }); Value L5_91669 = (hall5_91668 ? ({ const Value t219134[] = {w_91665, q2_91666}; call(G.hallPlace_3700, undefined, t219134, uint32_t(2)); }) : ({ const Value t219135[] = {w_91665, q2_91666}; call(G.domePlace_3701, undefined, t219135, uint32_t(2)); }));
if (less(side8_91667, Value(0.0), 0)) {
return ({ const Value t219136 = global(NM(50), SITE(137670)); ({ const Value t219137[] = {({ const Value t219138 = global(NM(50), SITE(137671)); ({ const Value t219139[] = {L5_91669}; invoke(t219138, NM(1613), SITE(137672), t219139, uint32_t(1)); }); }), made(SHAPE(2181), {Value(function(w15263, "s", 1, {}, 2)), side8_91667, (hall5_91668 ? get(q2_91666, NM(64), SITE(137673)) : ({ Value t219140 = get(q2_91666, NM(1750), SITE(137674)); add(t219140, get(q2_91666, NM(329), SITE(137675))); }))})}; invoke(t219136, NM(55), SITE(137676), t219137, uint32_t(2)); }); });
}
Value sum5_91670 = (hall5_91668 ? ({ Value t219141 = get(q2_91666, NM(60), SITE(137677)); add(t219141, get(q2_91666, NM(129), SITE(137678))); }) : Value((2.0 * num(get(q2_91666, NM(331), SITE(137679)))))); Value s2_91671 = Value(function(w15264, "s2", 1, {sum5_91670}, 2)); Value seed2_91672 = add(get(L5_91669, NM(492), SITE(137680)), Value(7.0));
if (hall5_91668) {
{
Value h4_91676 = ({ Obj* t219142 = object(2); copyInto(t219142, q2_91666); t219142->put(NM(492), seed2_91672); Value{t219142}; });
return ({ Obj* t219143 = object(11); copyInto(t219143, ({ const Value t219144[] = {w_91665, q2_91666}; call(G.hallPlace_3700, undefined, t219144, uint32_t(2)); })); t219143->put(NM(140), h4_91676); t219143->put(NM(80), add(TX(2089), seed2_91672)); t219143->put(NM(492), seed2_91672); t219143->put(NM(1730), get(L5_91669, NM(492), SITE(137681))); t219143->put(NM(271), side8_91667); t219143->put(NM(103), s2_91671); t219143->put(NM(57), get(q2_91666, NM(64), SITE(137682))); t219143->put(NM(640), Value(function(w15265, "ground", 1, {w_91665, s2_91671, q2_91666, sum5_91670}, 2))); t219143->put(NM(565), Value(function(w15266, "roof", 2, {h4_91676, w_91665}, 2))); t219143->put(NM(1310), Value(function(w15267, "may", 2, {h4_91676, w_91665}, 2))); Value{t219143}; });
}
}

return made(SHAPE(2182), {q2_91666, add(TX(392), seed2_91672), seed2_91672, get(L5_91669, NM(492), SITE(137683)), TX(273), side8_91667, s2_91671, ({ double t219145 = (60.0 - num(get(q2_91666, NM(1750), SITE(137684)))); add(Value(t219145), get(q2_91666, NM(329), SITE(137685))); }), Value(function(w15269, "a", 1, {q2_91666}, 2)), Value(function(w15270, "b", 1, {q2_91666}, 2)), Value(function(w15271, "ground", 1, {w_91665, s2_91671, q2_91666, sum5_91670}, 2)), Value(function(w15272, "may", 2, {q2_91666}, 2))});
}
// seasonHue 122826
Value w15574(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93290 = c[0]; 
Value d_93291 = ({ const Value t222990[] = {K2_93290}; call(G.dayOf2_3904, undefined, t222990, uint32_t(1)); }); Value r4_93292 = ({ const Value t222991 = G.WHEN_3909; ({ const Value t222992[] = {d_93291}; invoke(t222991, NM(53), SITE(139802), t222992, uint32_t(1)); }); }); double b_93293 = ({ Value t222995 = ({ const Value t222993 = G.WHEN_3909; ({ const Value t222994[] = {d_93291}; invoke(t222993, NM(294), SITE(139803), t222994, uint32_t(1)); }); }); (num(t222995) * (1.0 - num(r4_93292))); }); Value s2_93294 = ({ const Value t222996 = G.WHEN_3909; ({ const Value t222997[] = {Value((num(d_93291) - 5.0))}; invoke(t222996, NM(3362), SITE(139804), t222997, uint32_t(1)); }); });
return listed({({ const Value t222998[] = {({ const Value t222999[] = {({ const Value t223000[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r4_93292}; call(G.rgb9_3911, undefined, t223000, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_93293 * 0.85))}; call(G.rgb9_3911, undefined, t222999, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_93294) * 0.5))}; call(G.rgb9_3911, undefined, t222998, uint32_t(3)); }), ({ const Value t223001[] = {({ const Value t223002[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r4_93292}; call(G.rgb9_3911, undefined, t223002, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_93293 * 0.8))}; call(G.rgb9_3911, undefined, t223001, uint32_t(3)); })});
}
// lattice2 124096
Value w15634(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93557 = c[0]; Value P15_93558 = c[1]; Value a2_93559 = c[2]; Value b_93560 = c[3]; Value w_93561 = c[4]; Value h4_93562 = c[5]; Value wood5_93563 = c[6]; Value s2_93564 = c[7]; Value t223348 = c[8]; if (t223348.undef()) t223348 = Value(0.16); Value step5_93565 = t223348; 
Value on14_93566 = ({ const Value t223349[] = {K2_93557, ({ const Value t223350[] = {s2_93564, Value(5.0)}; call(G.hash_268, undefined, t223350, uint32_t(2)); }), Value(0.4)}; call(G.windows2_3917, undefined, t223349, uint32_t(3)); });
(void)({ const Value t223351 = P15_93558; ({ const Value t223352[] = {a2_93559, b_93560, w_93561, h4_93562, ({ const Value t223353 = K2_93557; ({ const Value t223354[] = {({ const Value t223355 = K2_93557; ({ const Value t223356[] = {({ const Value t223357 = get(K2_93557, NM(207), SITE(139979)); ({ const Value t223358[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t223357, NM(193), SITE(139980), t223358, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on14_93566)))}; invoke(t223355, NM(556), SITE(139981), t223356, uint32_t(3)); }); })}; invoke(t223353, NM(555), SITE(139982), t223354, uint32_t(1)); }); })}; invoke(t223351, NM(476), SITE(139983), t223352, uint32_t(5)); }); });
Value l_93567 = Value(array()); double n3_93568 = Jmax(4.0, ({ double t223359 = Jround((num(w_93561) / num(step5_93565))); Jmin(t223359, Jround(((num(w_93561) * num(get(P15_93558, NM(302), SITE(139984)))) / 2.6))); }));
{ double e_93569 = 0.0;
for (; (e_93569 <= n3_93568); (e_93569 = (e_93569 + 1.0))) {
(void)({ const Value t223361 = l_93567; ({ const Value t223362[] = {listed({listed({add(a2_93559, Value(((num(w_93561) * e_93569) / n3_93568))), b_93560}), listed({add(a2_93559, Value(((num(w_93561) * e_93569) / n3_93568))), add(b_93560, h4_93562)})})}; invoke(t223361, NM(2), SITE(139985), t223362, uint32_t(1)); }); });
} }
(void)({ const Value t223363 = l_93567; ({ const Value t223364[] = {listed({listed({a2_93559, add(b_93560, Value((num(h4_93562) * 0.6)))}), listed({add(a2_93559, w_93561), add(b_93560, Value((num(h4_93562) * 0.6)))})})}; invoke(t223363, NM(2), SITE(139986), t223364, uint32_t(1)); }); });
(void)({ const Value t223365 = P15_93558; ({ const Value t223366[] = {l_93567, wood5_93563, Value(Jmax(0.7, (0.06 * num(get(P15_93558, NM(302), SITE(139987))))))}; invoke(t223365, NM(210), SITE(139988), t223366, uint32_t(3)); }); });
return undefined;
}
// ring3 126302
Value w15765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94521 = c[0]; Value P15_94522 = c[1]; Value a2_94523 = c[2]; Value b_94524 = c[3]; Value n3_94525 = c[4]; Value t225928 = c[5]; if (t225928.undef()) t225928 = Value(0.3); Value r4_94526 = t225928; 
(void)({ const Value t225929 = P15_94522; ({ const Value t225930[] = {a2_94523, b_94524, r4_94526, ({ const Value t225932 = ({ const Value t225931[] = {K2_94521}; call(G.near6_3183, undefined, t225931, uint32_t(1)); }); ({ const Value t225933[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t225932, undefined, t225933, uint32_t(1)); }); })}; invoke(t225929, NM(349), SITE(141305), t225930, uint32_t(4)); }); });
(void)({ const Value t225934 = P15_94522; ({ const Value t225935[] = {a2_94523, b_94524, Value((num(r4_94526) * 0.76)), ({ const Value t225937 = ({ const Value t225936[] = {K2_94521}; call(G.near6_3183, undefined, t225936, uint32_t(1)); }); ({ const Value t225938[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t225937, undefined, t225938, uint32_t(1)); }); }), Value(false)}; invoke(t225934, NM(349), SITE(141306), t225935, uint32_t(5)); }); });
(void)({ const Value t225939 = P15_94522; ({ const Value t225940[] = {Value(toStr(n3_94525)), a2_94523, Value((num(b_94524) - (num(r4_94526) * 0.36))), Value((num(r4_94526) * 0.98)), ({ const Value t225942 = ({ const Value t225941[] = {K2_94521}; call(G.near6_3183, undefined, t225941, uint32_t(1)); }); ({ const Value t225943[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t225942, undefined, t225943, uint32_t(1)); }); })}; invoke(t225939, NM(39), SITE(141307), t225940, uint32_t(5)); }); });
return undefined;
}
// reach6 128492
Value w15960(const Call& c) { Globals& G = *now_; (void)c;     Value d_95554 = c[0]; 
return Value((less(d_95554, Value(G.PLAIN4_4150), 2) ? 0.0 : ({ double t228599 = G.MEAN_4151; Jmin(t228599, ({ double t228598 = (10.0 * (num(d_95554) - G.PLAIN4_4150)); (t228598 * (1.0 - (0.5 * Jmin(1.0, (num(d_95554) / 300.0))))); })); })));
}
// ease_ 128784
double f15992(double v_95736, Value ramp_95731) { 
return (num(ramp_95731) * (((v_95736 * v_95736) * v_95736) - ((((v_95736 * v_95736) * v_95736) * v_95736) / 2.0)));
}
// tools 128858
Value w16003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95766 = c[0]; Value f3_95767 = c[1]; Value t229117 = c[2]; if (t229117.undef()) t229117 = Value(900.0); Value w_95768 = t229117; Value t229118 = c[3]; if (t229118.undef()) t229118 = Value(3.0); Value scale_95769 = t229118; 
(void)({ const Value t229119 = get(self, NM(256), SITE(143126)); invoke(t229119, NM(35), SITE(143127), nullptr, uint32_t(0)); });
{ Finally fin_229120([&] {
(void)({ const Value t229121 = get(self, NM(256), SITE(143128)); invoke(t229121, NM(40), SITE(143129), nullptr, uint32_t(0)); });
});
{
return ({ const Value t229122 = self; ({ const Value t229123[] = {get(self, NM(256), SITE(143130)), w_95768, Value(300.0), made(SHAPE(2236), {s2_95766, scale_95769}), f3_95767}; invoke(t229122, NM(2041), SITE(143131), t229123, uint32_t(5)); }); });
}
}
}
// size2 128941
Value f16017(double q2_95856, Value most2_95792) { Globals& G = *now_; 
return ({ const Value t229238 = ({ const Value t229236 = G.STEPS4_4170; ({ const Value t229237[] = {Value(function(w16018, "", 1, {Value(q2_95856)}, 2))}; invoke(t229236, NM(208), SITE(143233), t229237, uint32_t(1)); }); }); truthy(t229238) ? t229238 : most2_95792; });
}
// quad2 131673
Value f16198(Value o0_96740, Value h0_96741, Value k0_96742, Value o1_96743, Value h1_96744, Value k1_96745, Value col_96746, double k_96747, Value L5_96707, Value at19_96709, Value a2_96727, Value b_96728, Value o_96717) { if (missing(k_96747)) k_96747 = 3.0; 
return ({ const Value t230638 = L5_96707; ({ const Value t230639[] = {({ const Value t230640[] = {a2_96727, o0_96740, h0_96741}; call(at19_96709, undefined, t230640, uint32_t(3)); }), ({ const Value t230641[] = {b_96728, o1_96743, h1_96744}; call(at19_96709, undefined, t230641, uint32_t(3)); }), ({ const Value t230642[] = {b_96728, element(k1_96745, 0.0), element(k1_96745, 1.0)}; call(at19_96709, undefined, t230642, uint32_t(3)); }), ({ const Value t230643[] = {a2_96727, element(k0_96742, 0.0), element(k0_96742, 1.0)}; call(at19_96709, undefined, t230643, uint32_t(3)); }), col_96746, Value(k_96747), f16197(a2_96727, o_96717), f16197(b_96728, o_96717), f16197(b_96728, o_96717), f16197(a2_96727, o_96717)}; invoke(t230638, NM(1069), SITE(144122), t230639, uint32_t(10)); }); });
}
// lamp8 131826
Value w16223(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim15_96883 = c.fn->held_()[0]; const Value m3_96877 = c.fn->held_()[1]; const Value U2_96875 = c.fn->held_()[2]; const Value V5_96876 = c.fn->held_()[3];  Value u_96930 = c[0]; Value y_96931 = c[1]; 
if (less(dim15_96883, Value(0.05), 1)) {
(void)({ const Value t230817 = get(self, NM(197), SITE(144245)); ({ const Value t230818[] = {listed({f16216(u_96930, y_96931, Value(0.0), m3_96877, U2_96875, V5_96876), (less(u_96930, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_96930, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t230817, NM(2), SITE(144246), t230818, uint32_t(1)); }); });
}
return undefined;
}
// function 134247
Value w16382(const Call& c) { (void)c;   const Value K2_97951 = c.fn->held_()[0]; const Value SHEET4_97959 = c.fn->held_()[1];  Value q2_97998 = c[0]; 
return ({ const Value t233262 = K2_97951; ({ const Value t233263[] = {q2_97998, Value(3.1), element(SHEET4_97959, 3.0)}; invoke(t233262, NM(1676), SITE(145436), t233263, uint32_t(3)); }); });
}
// europe 135692
Value w16444(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98236 = c[0]; 
return (truthy(get(R6_98236, NM(3429), SITE(145767))) ? ({ const Value t233788[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own6_4461, undefined, t233788, uint32_t(2)); }) : (truthy(get(R6_98236, NM(662), SITE(145766))) ? ({ const Value t233789[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own6_4461, undefined, t233789, uint32_t(1)); }) : (truthy(get(R6_98236, NM(661), SITE(145765))) ? ({ const Value t233790[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own6_4461, undefined, t233790, uint32_t(2)); }) : (truthy(get(R6_98236, NM(2926), SITE(145764))) ? ({ const Value t233791[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own6_4461, undefined, t233791, uint32_t(2)); }) : (truthy(get(R6_98236, NM(2927), SITE(145763))) ? ({ const Value t233792[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own6_4461, undefined, t233792, uint32_t(2)); }) : null)))));
}
// share7 136019
Value w16487(const Call& c) { Globals& G = *now_; (void)c;     Value t_98463 = c[0]; Value s2_98464 = c[1]; 
double v_98465 = G.BORE_4483;
for (Walk t234270(get(t_98463, NM(102), SITE(146102))); t234270.next();) { Value h4_98466 = t234270.now();
(void)(v_98465 = ({ double t234276 = v_98465; Jmax(t234276, num(({ const Value t234271[] = {Value(G.BORE_4483), ({ Value t234272 = G.SHARE2_4482; element(t234272, get(h4_98466, NM(83), SITE(146103))); }), Value(({ Value t234275 = ({ const Value t234273[] = {Value((num(s2_98464) - num(get(h4_98466, NM(60), SITE(146104))))), Value((-26.0)), Value(60.0)}; call(G.ease_267, undefined, t234273, uint32_t(3)); }); (num(t234275) * num(({ const Value t234274[] = {Value((num(get(h4_98466, NM(129), SITE(146105))) - num(s2_98464))), Value((-26.0)), Value(60.0)}; call(G.ease_267, undefined, t234274, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t234271, uint32_t(3)); }))); }));
}
return Value(v_98465);
}
// function 136186
Value w16522(const Call& c) { (void)c;     Value i_98631 = c[0]; 
return Value((equal(get(i_98631, NM(83), SITE(146341)), TX(54)) || (equal(get(i_98631, NM(83), SITE(146342)), TX(55)) && ({ Value t234532 = get(i_98631, NM(492), SITE(146343)); !equal(t234532, ({ 0.0; undefined; })); }))));
}
// one11 136535
Value f16605(Value p_99102) { 
double l_99103 = num(({ const Value t235282 = ({ const Value t235280 = global(NM(14), SITE(146660)); ({ Arr* t235281 = array(1); spread(t235281, p_99102); const Value t235281r = invoke(t235280, NM(1882), SITE(146661), t235281->a, uint32_t(t235281->n)); keep(t235281); t235281r; }); }); truthy(t235282) ? t235282 : Value(1.0); }));
return ({ const Value t235283 = p_99102; ({ const Value t235284[] = {Value(function(w16606, "", 1, {Value(l_99103)}, 2))}; invoke(t235283, NM(16), SITE(146662), t235284, uint32_t(1)); }); });
}
// belt 136691
Value w16651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99323 = c[0]; Value h4_99324 = c[1]; Value Q6_99325 = c[2]; Value l_99326 = c[3]; const Value t235533 = c[4]; needObject(t235533); Value z_99327 = get(t235533, NM(493), SITE(146843)); Value H7_99328 = get(t235533, NM(542), SITE(146844)); Value a2_99329 = c[5]; Value b_99330 = c[6]; 
const Value t235534 = k_99323; needObject(t235534); Value L5_99331 = get(t235534, NM(207), SITE(146845)); Value F6_99332 = get(t235534, NM(586), SITE(146846)); Value pt_99333 = get(t235534, NM(3439), SITE(146847)); Value band7_99334 = get(t235534, NM(417), SITE(146848)); Value fine2_99335 = get(t235534, NM(285), SITE(146849)); Value o_99336 = Value(function(w16652, "o", 1, {Q6_99325, z_99327, self}, 2)); Value m3_99337 = ({ const Value t235535 = l_99326; ({ const Value t235536[] = {Value(function(w16653, "", 1, {h4_99324}, 2))}; invoke(t235535, NM(70), SITE(146850), t235536, uint32_t(1)); }); });
if ((!truthy(fine2_99335) || less(lengthOf(m3_99337, SITE(146851)), Value(2.0), 0))) {
return undefined;
}
for (Walk t235537(listed({Value((-0.7)), Value(0.7)})); t235537.next();) { Value e_99340 = t235537.now();
(void)({ const Value t235538[] = {m3_99337, Value(function(w16654, "", 1, {o_99336, e_99340}, 2)), Value((num(H7_99328) - 0.3)), Value(function(w16655, "", 1, {o_99336, e_99340}, 2)), add(H7_99328, Value(0.3)), (((num(e_99340) * num(get(Q6_99325, NM(271), SITE(146852)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3444), SITE(146853))}; call(band7_99334, undefined, t235538, uint32_t(7)); });
}
(void)({ const Value t235539[] = {m3_99337, Value(function(w16656, "", 1, {o_99336}, 2)), add(H7_99328, Value(0.1)), Value(function(w16657, "", 1, {o_99336}, 2)), add(H7_99328, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3444), SITE(146854))}; call(band7_99334, undefined, t235539, uint32_t(7)); });
(void)({ const Value t235540[] = {m3_99337, Value(function(w16658, "", 1, {o_99336}, 2)), Value((num(H7_99328) - 0.3)), Value(function(w16659, "", 1, {o_99336}, 2)), Value((num(H7_99328) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3444), SITE(146855))}; call(band7_99334, undefined, t235540, uint32_t(7)); });
{ double s2_99347 = (std::ceil((num(a2_99329) / 9.0)) * 9.0);
for (; less(Value(s2_99347), b_99330, 0); (void)(s2_99347 = (s2_99347 + 9.0))) {
if ((({ double t235542 = s2_99347; less(Value(t235542), add(get(h4_99324, NM(60), SITE(146856)), Value(20.0)), 1); }) && ({ double t235543 = s2_99347; (t235543 < (num(get(h4_99324, NM(129), SITE(146857))) - 20.0)); }))) {
{
Value f3_99348 = ({ const Value t235544[] = {Value(s2_99347)}; call(F6_99332, undefined, t235544, uint32_t(1)); }); Value g_99349 = ({ const Value t235545[] = {Value((s2_99347 + 1.4))}; call(F6_99332, undefined, t235545, uint32_t(1)); }); Value e_99350 = ({ const Value t235546[] = {Value((s2_99347 - 1.4))}; call(F6_99332, undefined, t235546, uint32_t(1)); }); Value q2_99351 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t235547(listed({g_99349, e_99350})); t235547.next();) { Value x_99352 = t235547.now();
(void)({ const Value t235548 = L5_99331; ({ const Value t235549[] = {({ const Value t235550[] = {x_99352, Value((num(({ const Value t235551[] = {x_99352}; call(o_99336, undefined, t235551, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_99333, undefined, t235550, uint32_t(3)); }), ({ const Value t235552[] = {x_99352, add(({ const Value t235553[] = {x_99352}; call(o_99336, undefined, t235553, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_99333, undefined, t235552, uint32_t(3)); }), ({ const Value t235554[] = {f3_99348, add(({ const Value t235555[] = {f3_99348}; call(o_99336, undefined, t235555, uint32_t(1)); }), Value(0.1)), H7_99328}; call(pt_99333, undefined, t235554, uint32_t(3)); }), ({ const Value t235556[] = {f3_99348, Value((num(({ const Value t235557[] = {f3_99348}; call(o_99336, undefined, t235557, uint32_t(1)); })) - 0.1)), H7_99328}; call(pt_99333, undefined, t235556, uint32_t(3)); }), q2_99351, get(self, NM(3444), SITE(146858))}; invoke(t235548, NM(1069), SITE(146859), t235549, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 136709
Value w16669(const Call& c) { (void)c;   const Value o_99361 = c.fn->held_()[0]; const Value e_99369 = c.fn->held_()[1];  Value f3_99372 = c[0]; 
return add(({ const Value t235597[] = {f3_99372}; call(o_99361, undefined, t235597, uint32_t(1)); }), e_99369);
}
// o 136734
Value w16677(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99404 = c.fn->held_()[0]; const Value z_99406 = c.fn->held_()[1]; const Value e_99411 = c.fn->held_()[2];  Value f3_99413 = c[0]; 
return add(({ const Value t235623 = self; ({ const Value t235624[] = {get(Q6_99404, NM(271), SITE(146902)), f3_99413, z_99406}; invoke(t235623, NM(677), SITE(146903), t235624, uint32_t(3)); }); }), e_99411);
}
// function 137246
Value w16763(const Call& c) { (void)c;     Value q2_99880 = c[0]; 
return listed({element(q2_99880, 1.0), element(q2_99880, 0.0)});
}
// TREE 138644
Value w16813(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_4608);
}
// rnd2 138938
Value w16845(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_4563 = ({ double t236642 = G.seed_4563; double(i32(t236642) ^ i32(double(int32_t(u32(G.seed_4563) << (u32(13.0) & 31))))); }));
(void)(G.seed_4563 = ({ double t236643 = G.seed_4563; double(i32(t236643) ^ i32(double(u32(G.seed_4563) >> (u32(17.0) & 31)))); }));
(void)(G.seed_4563 = ({ double t236644 = G.seed_4563; double(i32(t236644) ^ i32(double(int32_t(u32(G.seed_4563) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_4563) >> (u32(0.0) & 31)) / 4294967296.0));
}
// move 139140
Value w16861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100154 = c[0]; 
Value S44_100155 = get(self, NM(846), SITE(147896)); Value K2_100156 = get(self, NM(1199), SITE(147897)); Value B14_100157 = get(self, NM(365), SITE(147898)); Value Z7_100158 = get(self, NM(867), SITE(147899)); Value wind_100159 = get(self, NM(578), SITE(147900));
{ double i_100160 = 0.0;
for (; ({ double t236767 = i_100160; less(Value(t236767), lengthOf(S44_100155, SITE(147901)), 0); }); (void)(i_100160 = (i_100160 + 9.0))) {
if (less(element(S44_100155, (i_100160 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t236772 = ({ const Value t236768 = S44_100155; const Value t236769 = Value((i_100160 + 5.0)); const Value t236770 = element(t236768, t236769); const Value t236771 = add(t236770, dt_100154); put(t236768, t236769, t236771); t236771; }); less(t236772, element(S44_100155, (i_100160 + 4.0)), 3); })) {
{
(void)({ const double t236773 = 0.0; put(S44_100155, Value((i_100160 + 4.0)), Value(t236773)); t236773; });
continue;
}
}
Value m3_100161 = ({ Value t236774 = G.SM_4567; element(t236774, element(S44_100155, (i_100160 + 6.0))); }); double d_100162 = std::exp(((-num(element(m3_100161, 5.0))) * num(dt_100154)));
(void)({ double t236776 = (i_100160 + 2.0); ({ const Value t236775 = add(wind_100159, Value(((num(element(S44_100155, (i_100160 + 2.0))) - num(wind_100159)) * d_100162))); put(S44_100155, Value(t236776), t236775); t236775; }); });
(void)({ double t236779 = (i_100160 + 3.0); ({ const double t236778 = ({ double t236777 = (num(element(S44_100155, (i_100160 + 3.0))) * d_100162); (t236777 + (num(element(m3_100161, 4.0)) * num(dt_100154))); }); put(S44_100155, Value(t236779), Value(t236778)); t236778; }); });
(void)({ const Value t236780 = S44_100155; const Value t236781 = Value(i_100160); const Value t236782 = element(t236780, t236781); const Value t236783 = add(t236782, Value((num(element(S44_100155, (i_100160 + 2.0))) * num(dt_100154)))); put(t236780, t236781, t236783); t236783; });
(void)({ double t236786 = (i_100160 + 1.0); ({ const double t236785 = Jmax(0.03, num(({ Value t236784 = element(S44_100155, (i_100160 + 1.0)); add(t236784, Value((num(element(S44_100155, (i_100160 + 3.0))) * num(dt_100154)))); }))); put(S44_100155, Value(t236786), Value(t236785)); t236785; }); });
}
}
} }
{ double i_100163 = 0.0;
for (; ({ double t236788 = i_100163; less(Value(t236788), lengthOf(K2_100156, SITE(147902)), 0); }); (void)(i_100163 = (i_100163 + 6.0))) {
if (less(element(K2_100156, (i_100163 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t236789 = K2_100156; const Value t236790 = Value((i_100163 + 4.0)); const Value t236791 = element(t236789, t236790); const double t236792 = (num(t236791) - num(dt_100154)); put(t236789, t236790, Value(t236792)); t236792; });
{
double q2_100164 = std::exp(((-1.6) * num(dt_100154)));
(void)({ const Value t236793 = K2_100156; const Value t236794 = Value((i_100163 + 2.0)); const Value t236795 = element(t236793, t236794); const double t236796 = (num(t236795) * q2_100164); put(t236793, t236794, Value(t236796)); t236796; });
(void)({ double t236799 = (i_100163 + 3.0); ({ const double t236798 = ({ double t236797 = (num(element(K2_100156, (i_100163 + 3.0))) * q2_100164); (t236797 - (G.G14_4560 * num(dt_100154))); }); put(K2_100156, Value(t236799), Value(t236798)); t236798; }); });
}
(void)({ const Value t236800 = K2_100156; const Value t236801 = Value(i_100163); const Value t236802 = element(t236800, t236801); const Value t236803 = add(t236802, Value((num(element(K2_100156, (i_100163 + 2.0))) * num(dt_100154)))); put(t236800, t236801, t236803); t236803; });
(void)({ const Value t236804 = K2_100156; const Value t236805 = Value((i_100163 + 1.0)); const Value t236806 = element(t236804, t236805); const Value t236807 = add(t236806, Value((num(element(K2_100156, (i_100163 + 3.0))) * num(dt_100154)))); put(t236804, t236805, t236807); t236807; });
if (less(element(K2_100156, (i_100163 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t236808 = 0.0; put(K2_100156, Value((i_100163 + 1.0)), Value(t236808)); t236808; });
(void)({ const Value t236809 = K2_100156; const Value t236810 = Value((i_100163 + 3.0)); const Value t236811 = element(t236809, t236810); const double t236812 = (num(t236811) * (-0.35)); put(t236809, t236810, Value(t236812)); t236812; });
(void)({ const Value t236813 = K2_100156; const Value t236814 = Value((i_100163 + 2.0)); const Value t236815 = element(t236813, t236814); const double t236816 = (num(t236815) * 0.7); put(t236813, t236814, Value(t236816)); t236816; });
}
}
}
}
} }
{ double i_100165 = 0.0;
for (; ({ double t236818 = i_100165; less(Value(t236818), lengthOf(B14_100157, SITE(147903)), 0); }); (void)(i_100165 = (i_100165 + 11.0))) {
if ((less(element(B14_100157, (i_100165 + 9.0)), Value(0.0), 1) && less(element(B14_100157, (i_100165 + 9.0)), Value(3.0), 0))) {
{
{
double j_100175 = ((i_100165 / 11.0) * 3.0);
(void)({ const Value t236819 = Z7_100158; const Value t236820 = Value(j_100175); const Value t236821 = element(t236819, t236820); const Value t236822 = add(t236821, Value((num(element(Z7_100158, (j_100175 + 1.0))) * num(dt_100154)))); put(t236819, t236820, t236822); t236822; });
if (equal(element(B14_100157, (i_100165 + 3.0)), Value(0.0))) {
(void)({ const Value t236823 = Z7_100158; const Value t236824 = Value((j_100175 + 1.0)); const Value t236825 = element(t236823, t236824); const double t236826 = (num(t236825) * std::exp(((-num(dt_100154)) * 4.0))); put(t236823, t236824, Value(t236826)); t236826; });
}
}
Value ty_100166 = element(B14_100157, (i_100165 + 8.0)); bool cap5_100167 = ((equal(ty_100166, get(G.BIT_4572, NM(440), SITE(147904))) || equal(ty_100166, get(G.BIT_4572, NM(38), SITE(147905)))) || equal(ty_100166, get(G.BIT_4572, NM(150), SITE(147906)))); bool round14_100168 = (cap5_100167 || equal(ty_100166, get(G.BIT_4572, NM(979), SITE(147907))));
if (equal(element(B14_100157, (i_100165 + 9.0)), Value(2.0))) {
{
(void)({ const Value t236827 = B14_100157; const Value t236828 = Value((i_100165 + 10.0)); const Value t236829 = element(t236827, t236828); const Value t236830 = add(t236829, dt_100154); put(t236827, t236828, t236830); t236830; });
double left_100176 = (2.3 - num(element(B14_100157, (i_100165 + 10.0))));
(void)({ const Value t236831 = B14_100157; const Value t236832 = Value(i_100165); const Value t236833 = element(t236831, t236832); const Value t236834 = add(t236833, Value((num(element(B14_100157, (i_100165 + 2.0))) * num(dt_100154)))); put(t236831, t236832, t236834); t236834; });
(void)({ const Value t236835 = B14_100157; const Value t236836 = Value((i_100165 + 2.0)); const Value t236837 = element(t236835, t236836); const double t236838 = (num(t236837) * std::exp(((-num(dt_100154)) * 2.2))); put(t236835, t236836, Value(t236838)); t236838; });
if ((left_100176 < 0.02)) {
{
(void)({ const double t236839 = 3.0; put(B14_100157, Value((i_100165 + 9.0)), Value(t236839)); t236839; });
(void)({ const double t236840 = 0.03; put(B14_100157, Value((i_100165 + 1.0)), Value(t236840)); t236840; });
}
} else {
(void)({ const Value t236841 = B14_100157; const Value t236842 = Value((i_100165 + 4.0)); const Value t236843 = element(t236841, t236842); const Value t236844 = add(t236843, Value((((5.2 * Jpow((left_100176 / 2.3), (-0.42))) * G.TAU58_4559) * num(dt_100154)))); put(t236841, t236842, t236844); t236844; });
}
continue;
}
}
double air_100169 = (((equal(ty_100166, get(G.BIT_4572, NM(1270), SITE(147908))) || equal(ty_100166, get(G.BIT_4572, NM(3457), SITE(147909)))) || equal(ty_100166, get(G.BIT_4572, NM(390), SITE(147910)))) ? 0.5 : 0.08); double V5_100170 = ({ Value t236845 = element(B14_100157, (i_100165 + 2.0)); Jhypot(num(t236845), num(element(B14_100157, (i_100165 + 3.0)))); }); double dr_100171 = std::exp(((((-air_100169) * V5_100170) * num(dt_100154)) * 0.12));
(void)({ const Value t236846 = B14_100157; const Value t236847 = Value((i_100165 + 2.0)); const Value t236848 = element(t236846, t236847); const double t236849 = (num(t236848) * dr_100171); put(t236846, t236847, Value(t236849)); t236849; });
(void)({ double t236852 = (i_100165 + 3.0); ({ const double t236851 = ({ double t236850 = (num(element(B14_100157, (i_100165 + 3.0))) * dr_100171); (t236850 - (G.G14_4560 * num(dt_100154))); }); put(B14_100157, Value(t236852), Value(t236851)); t236851; }); });
(void)({ const Value t236853 = B14_100157; const Value t236854 = Value(i_100165); const Value t236855 = element(t236853, t236854); const Value t236856 = add(t236855, Value((num(element(B14_100157, (i_100165 + 2.0))) * num(dt_100154)))); put(t236853, t236854, t236856); t236856; });
if (truthy(({ const Value t236860 = ({ const Value t236859 = get(self, NM(1087), SITE(147911)); !truthy(t236859) ? t236859 : Value(({ Value t236858 = element(B14_100157, i_100165); less(t236858, Value((num(({ const Value t236857 = get(self, NM(3458), SITE(147912)); !t236857.none() ? t236857 : Value((num(get(get(self, NM(3459), SITE(147913)), NM(394), SITE(147914))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t236860) ? t236860 : Value(less(element(B14_100157, (i_100165 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t236861 = B14_100157; const Value t236862 = Value((i_100165 + 2.0)); const Value t236863 = element(t236861, t236862); const double t236864 = (num(t236863) * (-0.25)); put(t236861, t236862, Value(t236864)); t236864; });
}
(void)({ const Value t236865 = B14_100157; const Value t236866 = Value((i_100165 + 1.0)); const Value t236867 = element(t236865, t236866); const Value t236868 = add(t236867, Value((num(element(B14_100157, (i_100165 + 3.0))) * num(dt_100154)))); put(t236865, t236866, t236868); t236868; });
(void)({ const Value t236869 = B14_100157; const Value t236870 = Value((i_100165 + 4.0)); const Value t236871 = element(t236869, t236870); const Value t236872 = add(t236871, Value((num(element(B14_100157, (i_100165 + 5.0))) * num(dt_100154)))); put(t236869, t236870, t236872); t236872; });
Value low9_100172 = (round14_100168 ? element(B14_100157, (i_100165 + 6.0)) : Value(Jmax(0.015, ({ double t236874 = (({ double t236873 = std::fabs(std::sin(num(element(B14_100157, (i_100165 + 4.0))))); (t236873 * num(element(B14_100157, (i_100165 + 6.0)))); }) * 0.5); (t236874 + (num(element(B14_100157, (i_100165 + 7.0))) * 0.5)); }))));
if (less(element(B14_100157, (i_100165 + 1.0)), low9_100172, 3)) {
continue;
}
(void)({ const Value t236875 = low9_100172; put(B14_100157, Value((i_100165 + 1.0)), t236875); t236875; });
Value vy_100173 = element(B14_100157, (i_100165 + 3.0));
if (less(vy_100173, Value((-0.35)), 0)) {
{
(void)({ double t236878 = (i_100165 + 3.0); ({ const double t236877 = ({ double t236876 = (-num(vy_100173)); (t236876 * num(element(G.BOUNCE_4573, ty_100166))); }); put(B14_100157, Value(t236878), Value(t236877)); t236877; }); });
(void)({ const Value t236879 = B14_100157; const Value t236880 = Value((i_100165 + 2.0)); const Value t236881 = element(t236879, t236880); const double t236882 = (num(t236881) * (1.0 - (num(element(G.GRIP_4574, ty_100166)) * 0.4))); put(t236879, t236880, Value(t236882)); t236882; });
(void)({ double t236886 = (i_100165 + 5.0); ({ const double t236885 = (round14_100168 ? ({ double t236883 = (-num(element(B14_100157, (i_100165 + 2.0)))); (t236883 / num(element(B14_100157, (i_100165 + 6.0)))); }) : ({ double t236884 = (num(element(B14_100157, (i_100165 + 5.0))) * 0.6); (t236884 + (num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B14_100157, Value(t236886), Value(t236885)); t236885; }); });
continue;
}
}
(void)({ const double t236887 = 0.0; put(B14_100157, Value((i_100165 + 3.0)), Value(t236887)); t236887; });
double f3_100174 = (({ double t236889 = ({ Value t236888 = element(G.GRIP_4574, ty_100166); (num(t236888) * G.G14_4560); }); (t236889 * (cap5_100167 ? 0.35 : (equal(ty_100166, get(G.BIT_4572, NM(979), SITE(147915))) ? 0.4 : 1.0))); }) * num(dt_100154));
(void)({ double t236892 = (i_100165 + 2.0); ({ const double t236891 = ((std::fabs(num(element(B14_100157, (i_100165 + 2.0)))) <= f3_100174) ? 0.0 : ({ Value t236890 = element(B14_100157, (i_100165 + 2.0)); (num(t236890) - (Jsign(num(element(B14_100157, (i_100165 + 2.0)))) * f3_100174)); })); put(B14_100157, Value(t236892), Value(t236891)); t236891; }); });
if (round14_100168) {
(void)({ double t236895 = (i_100165 + 5.0); ({ const double t236894 = ({ double t236893 = (-num(element(B14_100157, (i_100165 + 2.0)))); (t236893 / num(element(B14_100157, (i_100165 + 6.0)))); }); put(B14_100157, Value(t236895), Value(t236894)); t236894; }); });
} else {
{
double flat12_100177 = (Jround((num(element(B14_100157, (i_100165 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t236896 = B14_100157; const Value t236897 = Value((i_100165 + 4.0)); const Value t236898 = element(t236896, t236897); const Value t236899 = add(t236898, Value(({ double t236900 = (flat12_100177 - num(element(B14_100157, (i_100165 + 4.0)))); (t236900 * Jmin(1.0, (num(dt_100154) * 14.0))); }))); put(t236896, t236897, t236899); t236899; });
(void)({ const Value t236901 = B14_100157; const Value t236902 = Value((i_100165 + 5.0)); const Value t236903 = element(t236901, t236902); const double t236904 = (num(t236903) * std::exp(((-num(dt_100154)) * 12.0))); put(t236901, t236902, Value(t236904)); t236904; });
}
}
if (cap5_100167) {
{
if (((!truthy(get(self, NM(2209), SITE(147916))) || less(get(get(self, NM(2209), SITE(147917)), NM(174), SITE(147918)), Value(0.9), 1)) && (std::fabs(num(element(B14_100157, (i_100165 + 2.0)))) < 0.45))) {
{
(void)({ const double t236905 = 2.0; put(B14_100157, Value((i_100165 + 9.0)), Value(t236905)); t236905; });
(void)({ const double t236906 = 0.0; put(B14_100157, Value((i_100165 + 10.0)), Value(t236906)); t236906; });
(void)({ const double t236907 = 0.0; put(B14_100157, Value((i_100165 + 4.0)), Value(t236907)); t236907; });
}
}
}
} else {
if ((equal(element(B14_100157, (i_100165 + 2.0)), Value(0.0)) && (std::fabs(num(element(B14_100157, (i_100165 + 5.0)))) < 0.2))) {
{
(void)({ const double t236908 = 3.0; put(B14_100157, Value((i_100165 + 9.0)), Value(t236908)); t236908; });
if (!round14_100168) {
{
(void)({ double t236910 = (i_100165 + 4.0); ({ const double t236909 = (Jround((num(element(B14_100157, (i_100165 + 4.0))) / M_PI)) * M_PI); put(B14_100157, Value(t236910), Value(t236909)); t236909; }); });
(void)({ double t236912 = (i_100165 + 1.0); ({ const double t236911 = (num(element(B14_100157, (i_100165 + 7.0))) * 0.5); put(B14_100157, Value(t236912), Value(t236911)); t236911; }); });
}
}
}
}
}
}
}
} }
return undefined;
}
// W9 142382
Value f17154(Value X_101591, double k_101592, Value side8_101490) { Globals& G = *now_; 
return listed({({ const Value t239917[] = {X_101591}; call(G.toFro3_4720, undefined, t239917, uint32_t(1)); }), Value((num(side8_101490) * (3.0 + (3.4 * k_101592))))});
}
// function 142559
Value w17182(const Call& c) { (void)c;   const double X_101834 = num(c.fn->held_()[0]);  Value q2_101835 = c[0]; 
return Value((less(Value(X_101834), get(q2_101835, NM(103), SITE(150922)), 1) && less(Value(X_101834), get(q2_101835, NM(101), SITE(150923)), 0)));
}
// back3 143062
Value w17240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102221 = c[0]; Value out10_102222 = c[1]; Value H7_102223 = c[2]; Value solid3_102224 = c[3]; 
Value c2_102225 = get(i_102221, NM(1821), SITE(151969)); Value V5_102226 = Value(array()); Value S44_102227 = Value(array()); Value sg_102228 = get(i_102221, NM(271), SITE(151970)); double lat2_102229 = (num(sg_102228) * (num(get(i_102221, NM(493), SITE(151971))) - 30.0)); Value hs_102230 = construct(global(NM(679), SITE(151972)), nullptr, uint32_t(0)); Value rise_102231 = Value(function(w17241, "rise", 1, {hs_102230, out10_102222, Value(lat2_102229), sg_102228, i_102221, self}, 2)); Value r0_102232 = ({ const Value t241258[] = {get(i_102221, NM(477), SITE(151973))}; call(rise_102231, undefined, t241258, uint32_t(1)); }); Value r12_102233 = ({ const Value t241259[] = {({ Value t241260 = get(i_102221, NM(477), SITE(151974)); add(t241260, get(i_102221, NM(997), SITE(151975))); })}; call(rise_102231, undefined, t241259, uint32_t(1)); }); bool level2_102234 = ((std::fabs((num(r12_102233) - num(r0_102232))) < 0.8) && (std::fabs((num(({ const Value t241261[] = {({ Value t241262 = get(i_102221, NM(477), SITE(151976)); add(t241262, Value((num(get(i_102221, NM(997), SITE(151977))) / 2.0))); })}; call(rise_102231, undefined, t241261, uint32_t(1)); })) - num(r0_102232))) < 0.8)); double n3_102235 = (level2_102234 ? std::ceil((num(get(i_102221, NM(997), SITE(151978))) / 50.0)) : std::ceil((num(get(i_102221, NM(997), SITE(151979))) / 10.0))); Value up6_102236 = (level2_102234 ? Value(function(w17242, "", 0, {r0_102232}, 2)) : rise_102231); double Y0_102237 = (num(H7_102223) - num(get(out10_102222, NM(8), SITE(151980)))); Value u_102238 = Value(function(w17243, "u", 1, {c2_102225}, 2)); Value at19_102239 = Value(function(w17244, "at19", 2, {out10_102222, Value(Y0_102237), up6_102236, self}, 2));
if (!truthy(solid3_102224)) {
{
{ double j_102259 = 0.0;
for (; (j_102259 < n3_102235); (j_102259 = (j_102259 + 1.0))) {
{
double ma_102260 = ({ double t241265 = ((-num(get(i_102221, NM(997), SITE(151981)))) / 2.0); (t241265 + (({ Value t241264 = get(i_102221, NM(997), SITE(151982)); (num(t241264) * j_102259); }) / n3_102235)); }); double mb_102261 = ({ double t241267 = ((-num(get(i_102221, NM(997), SITE(151983)))) / 2.0); (t241267 + (({ Value t241266 = get(i_102221, NM(997), SITE(151984)); (num(t241266) * (j_102259 + 1.0)); }) / n3_102235)); });
(void)({ Value t241274 = ({ const Value t241268[] = {({ Value t241270 = get(i_102221, NM(477), SITE(151985)); add(t241270, Value((({ Value t241269 = get(i_102221, NM(997), SITE(151986)); (num(t241269) * j_102259); }) / n3_102235))); }), Value(lat2_102229)}; call(at19_102239, undefined, t241268, uint32_t(2)); }); Value t241275 = ({ const Value t241271[] = {({ Value t241273 = get(i_102221, NM(477), SITE(151987)); add(t241273, Value((({ Value t241272 = get(i_102221, NM(997), SITE(151988)); (num(t241272) * (j_102259 + 1.0)); }) / n3_102235))); }), Value(lat2_102229)}; call(at19_102239, undefined, t241271, uint32_t(2)); }); Value t241276 = get(c2_102225, NM(368), SITE(151989)); Value t241277 = get(c2_102225, NM(369), SITE(151990)); double t241278 = f17243(Value((less(sg_102228, Value(0.0), 0) ? ma_102260 : (-ma_102260))), c2_102225); f17245(V5_102226, t241274, t241275, t241276, t241277, t241278, f17243(Value((less(sg_102228, Value(0.0), 0) ? mb_102261 : (-mb_102261))), c2_102225), c2_102225); });
}
} }
for (Walk t241279(({ const Value t241281 = get(c2_102225, NM(621), SITE(151991)); truthy(t241281) ? t241281 : Value(array()); })); t241279.next();) { const Value t241280 = listOf(t241279.now()); Value m3_102262 = element(t241280, 0.0); Value h4_102263 = element(t241280, 1.0); Value s2_102264 = element(t241280, 3.0);
{
if ((((num(s2_102264) * (-num(sg_102228))) < 0.0) || less(h4_102263, Value(5.0), 0))) {
continue;
}
double X_102265 = ({ Value t241283 = ({ Value t241282 = get(i_102221, NM(477), SITE(151992)); add(t241282, Value((num(get(i_102221, NM(997), SITE(151993))) / 2.0))); }); (num(t241283) - (num(sg_102228) * num(m3_102262))); }); double deep4_102266 = Jmin(24.0, (6.0 + (num(h4_102263) * 0.4)));
if ((less(Value(X_102265), get(i_102221, NM(477), SITE(151994)), 0) || less(Value(X_102265), ({ Value t241284 = get(i_102221, NM(477), SITE(151995)); add(t241284, get(i_102221, NM(997), SITE(151996))); }), 1))) {
continue;
}
(void)({ Value t241288 = ({ const Value t241285[] = {Value(X_102265), Value(lat2_102229)}; call(at19_102239, undefined, t241285, uint32_t(2)); }); Value t241289 = ({ const Value t241286[] = {Value(X_102265), Value((lat2_102229 + (num(sg_102228) * deep4_102266)))}; call(at19_102239, undefined, t241286, uint32_t(2)); }); double t241290 = Jmax(num(get(c2_102225, NM(368), SITE(151997))), (-3.0)); double t241291 = ({ Value t241287 = get(c2_102225, NM(369), SITE(151998)); Jmin(num(t241287), num(add(h4_102263, Value(0.4)))); }); double t241292 = f17243(add(m3_102262, Value((num(s2_102264) * 0.3))), c2_102225); f17245(S44_102227, t241288, t241289, Value(t241290), Value(t241291), t241292, f17243(add(m3_102262, Value(((num(s2_102264) * deep4_102266) * 0.7))), c2_102225), c2_102225); });
}
}
(void)({ const Value t241296 = ({ const Value t241293 = get(self, NM(522), SITE(151999)); ({ const Value t241294[] = {TX(2617), ({ const Value t241295[] = {V5_102226}; construct(global(NM(205), SITE(152000)), t241295, uint32_t(1)); })}; invoke(t241293, NM(1890), SITE(152001), t241294, uint32_t(2)); }); }); set(i_102221, NM(302), t241296, SITE(152002)); t241296; });
if (truthy(lengthOf(S44_102227, SITE(152003)))) {
(void)({ const Value t241300 = ({ const Value t241297 = get(self, NM(522), SITE(152004)); ({ const Value t241298[] = {TX(2617), ({ const Value t241299[] = {S44_102227}; construct(global(NM(205), SITE(152005)), t241299, uint32_t(1)); })}; invoke(t241297, NM(1890), SITE(152006), t241298, uint32_t(2)); }); }); set(i_102221, NM(568), t241300, SITE(152007)); t241300; });
}
(void)({ const bool t241301 = true; set(i_102221, NM(3525), Value(t241301), SITE(152008)); t241301; });
}
}
if ((less(get(i_102221, NM(493), SITE(152009)), Value(260.0), 0) && !truthy(solid3_102224))) {
(void)({ const Value t241302 = self; ({ const Value t241303[] = {i_102221, Value(function(w17246, "", 2, {at19_102239, i_102221, sg_102228, Value(lat2_102229)}, 2)), Value((num(get(i_102221, NM(997), SITE(152010))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_102238}; invoke(t241302, NM(3526), SITE(152011), t241303, uint32_t(6)); }); });
}
return undefined;
}
// raw 143862
Value f17327(Value c2_102736) { 
return glue({TX(470), ({ const Value t242566 = c2_102736; ({ const Value t242567[] = {Value(function(w17328, "", 1, {}, 2))}; invoke(t242566, NM(16), SITE(153286), t242567, uint32_t(1)); }); }), TX(22)});
}
// constructor 145227
Value w17366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102866 = c[0]; 
(void)({ const Value t242768 = t_102866; set(self, NM(174), t242768, SITE(153399)); t242768; });
(void)({ const Value t242769 = Value(object()); set(self, NM(3562), t242769, SITE(153400)); t242769; });
(void)({ const Value t242770 = Value(array()); set(self, NM(100), t242770, SITE(153401)); t242770; });
Value c2_102867 = get(t_102866, NM(186), SITE(153402)); double w_102868 = std::floor((num(get(t_102866, NM(846), SITE(153403))) / 34.0)); double h4_102869 = std::floor((num(get(t_102866, NM(846), SITE(153404))) * 0.017)); double y_102870 = ((num(get(t_102866, NM(846), SITE(153405))) - h4_102869) - 1.0);
(void)({ const Value t242771 = c2_102867; invoke(t242771, NM(35), SITE(153406), nullptr, uint32_t(0)); });
(void)({ const Value t242772 = c2_102867; ({ const Value t242773[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242772, NM(118), SITE(153407), t242773, uint32_t(6)); }); });
(void)({ const Value t242776 = ({ const Value t242774 = global(NM(50), SITE(153408)); ({ const Value t242775[] = {G.TONES_4763}; invoke(t242774, NM(112), SITE(153409), t242775, uint32_t(1)); }); }); ({ const Value t242777[] = {Value(function(w17367, "", 2, {t_102866, Value(w_102868), c2_102867, Value(y_102870), Value(h4_102869), self}, 2))}; invoke(t242776, NM(21), SITE(153410), t242777, uint32_t(1)); }); });
(void)({ const Value t242778 = c2_102867; invoke(t242778, NM(40), SITE(153411), nullptr, uint32_t(0)); });
return self;
}
// function 145275
Value w17379(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102910 = c.fn->held_()[0];  Value a2_102913 = c[0]; Value p_102914 = c[1]; 
return ({ const Value t242880[] = {a2_102913, p_102914, Value((1.0 / num(m3_102910)))}; call(G.add10_4758, undefined, t242880, uint32_t(3)); });
}
// ring7 145381
Value f17411(double a0_103069, double a1_103070, double b0_103071, double b1_103072, double u_103073, Value d_103062, double C7_103063, double y_103047) { 
return listed({f17410(a0_103069, b0_103071, u_103073, d_103062, C7_103063, y_103047), f17410(a1_103070, b0_103071, u_103073, d_103062, C7_103063, y_103047), f17410(a1_103070, b1_103072, u_103073, d_103062, C7_103063, y_103047), f17410(a0_103069, b1_103072, u_103073, d_103062, C7_103063, y_103047)});
}
// function 146421
Value w17533(const Call& c) { (void)c;   const Value s2_103529 = c.fn->held_()[0];  Value h4_103532 = c[0]; 
return Value((less(s2_103529, get(h4_103532, NM(60), SITE(154732)), 1) && less(s2_103529, Value((num(get(h4_103532, NM(129), SITE(154733))) - 100.0)), 0)));
}
// function 146530
Value w17547(const Call& c) { Globals& G = *now_; (void)c;     Value e_103612 = c[0]; 
return ({ Value t244523 = G.BOARD3_3794; element(t244523, get(e_103612, NM(152), SITE(154928))); });
}
// function 146840
Value w17569(const Call& c) { (void)c;     Value a2_103811 = c[0]; Value b_103812 = c[1]; 
return Value(({ Value t245020 = get(b_103812, NM(57), SITE(155271)); (num(t245020) - num(get(a2_103811, NM(57), SITE(155272)))); }));
}
// pane 151119
Value w17900(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane9_8196;
}
// function 151393
Value w17922(const Call& c) { (void)c;   const double belt2_106080 = num(c.fn->held_()[0]);  Value p_106085 = c[0]; 
return Value(less(element(p_106085, 1.0), Value(belt2_106080), 0));
}
// shrug 151511
Value w17934(const Call& c) { Globals& G = *now_; (void)c;     Value o_106119 = c[0]; Value u_106120 = c[1]; 
double s2_106121 = ({ Value t250851 = ({ const Value t250849[] = {Value((num(u_106120) * 4.0))}; call(G.ease10_5019, undefined, t250849, uint32_t(1)); }); (num(t250851) * (1.0 - num(({ const Value t250850[] = {Value(((num(u_106120) * 4.0) - 4.4))}; call(G.ease10_5019, undefined, t250850, uint32_t(1)); })))); });
(void)({ const Value t250852[] = {o_106119, Value(G.STAND2_5036), Value((-2.0)), Value((6.0 - (10.0 * s2_106121))), TX(2299), TX(2299)}; call(G.pose3_5052, undefined, t250852, uint32_t(6)); });
{ double h4_106122 = 9.0;
for (; (h4_106122 < 13.0); (void)(h4_106122 = (h4_106122 + 2.0))) {
{
(void)({ double t250856 = h4_106122; ({ const Value t250855 = ({ const Value t250854[] = {element(o_106119, h4_106122), element(get(G.SPOTS_5050, NM(143), SITE(160436)), 0.0), Value(s2_106121)}; call(G.mix12_5018, undefined, t250854, uint32_t(3)); }); put(o_106119, Value(t250856), t250855); t250855; }); });
(void)({ double t250859 = (h4_106122 + 1.0); ({ const Value t250858 = ({ const Value t250857[] = {element(o_106119, (h4_106122 + 1.0)), Value((num(element(get(G.SPOTS_5050, NM(143), SITE(160437)), 1.0)) - 0.06)), Value(s2_106121)}; call(G.mix12_5018, undefined, t250857, uint32_t(3)); }); put(o_106119, Value(t250859), t250858); t250858; }); });
}
} }
(void)({ const double t250860 = (1.0 + s2_106121); put(o_106119, Value(13.0), Value(t250860)); t250860; });
return undefined;
}
// function 152588
Value w18016(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_106484 = truthy(c.fn->held_()[0]);   
if (lid6_106484) {
(void)({ const double t252106 = 1.0; set(self, NM(3761), Value(t252106), SITE(161285)); t252106; });
}
(void)({ const double t252107 = Jmax(num(get(self, NM(1124), SITE(161286))), 1.0); set(self, NM(1124), Value(t252107), SITE(161287)); t252107; });
return undefined;
}
// function 153092
Value w18045(const Call& c) { (void)c;     Value h4_106735 = c[0]; 
return h4_106735;
}
// car 154000
Value w18098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107164 = c[0]; 
if (truthy(({ const Value t254249 = ({ const Value t254247 = get(self, NM(186), SITE(163227)); !truthy(t254247) ? t254247 : Value(({ Value t254246 = get(c2_107164, NM(80), SITE(163228)); !equal(t254246, ({ 0.0; undefined; })); })); }); !truthy(t254249) ? t254249 : Value(({ Value t254248 = get(get(self, NM(186), SITE(163229)), NM(80), SITE(163230)); equal(t254248, get(c2_107164, NM(80), SITE(163231))); })); }))) {
return undefined;
}
(void)({ const Value t254250 = c2_107164; set(self, NM(186), t254250, SITE(163232)); t254250; });
(void)({ const Value t254252 = ({ const Value t254251[] = {get(c2_107164, NM(1227), SITE(163233))}; call(G.hex12_5097, undefined, t254251, uint32_t(1)); }); set(self, NM(193), t254252, SITE(163234)); t254252; });
return undefined;
}
// css8 154567
Value w18136(const Call& c) { (void)c;     Value c2_107604 = c[0]; Value t255244 = c[1]; if (t255244.undef()) t255244 = Value(1.0); Value a2_107605 = t255244; 
return glue({TX(218), ({ const Value t255245 = c2_107604; ({ const Value t255246[] = {Value(function(w18137, "", 1, {}, 2))}; invoke(t255245, NM(16), SITE(164134), t255246, uint32_t(1)); }); }), TX(1), a2_107605, TX(22)});
}
// at19 156072
Value w18286(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257314 = get(self, NM(476), SITE(166270)); ({ const Value t257315[] = {TX(14146)}; invoke(t257314, NM(2585), SITE(166271), t257315, uint32_t(1)); }); });
}
// tick 157461
Value w18410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108595 = c[0]; const Value t258534 = c[1]; needObject(t258534); Value v_108596 = get(t258534, NM(296), SITE(167428)); Value t258535 = get(t258534, NM(774), SITE(167429)); if (t258535.undef()) t258535 = Value(0.0); Value ask2_108597 = t258535; Value t258536 = get(t258534, NM(747), SITE(167430)); if (t258536.undef()) t258536 = Value(0.0); Value curve9_108598 = t258536; Value t258537 = get(t258534, NM(2020), SITE(167431)); if (t258537.undef()) t258537 = Value(0.9); Value mu_108599 = t258537; Value t258538 = get(t258534, NM(818), SITE(167432)); if (t258538.undef()) t258538 = Value(1.0); Value load_108600 = t258538; Value t258539 = get(t258534, NM(673), SITE(167433)); if (t258539.undef()) t258539 = listed({Value((-1.0)), Value(1.0)}); Value room9_108601 = t258539; Value t258540 = get(t258534, NM(621), SITE(167434)); if (t258540.undef()) t258540 = null; Value wall6_108602 = t258540; Value t258541 = get(t258534, NM(1534), SITE(167435)); if (t258541.undef()) t258541 = Value(0.5); Value loose3_108603 = t258541; Value t258542 = get(t258534, NM(642), SITE(167436)); if (t258542.undef()) t258542 = Value(0.0); Value along4_108604 = t258542; Value t258543 = get(t258534, NM(2027), SITE(167437)); if (t258543.undef()) t258543 = Value(0.0); Value gas_108605 = t258543; Value t258544 = get(t258534, NM(392), SITE(167438)); if (t258544.undef()) t258544 = Value(0.0); Value brake_108606 = t258544; Value t258545 = get(t258534, NM(110), SITE(167439)); if (t258545.undef()) t258545 = Value(false); Value wild3_108607 = t258545; Value t258546 = get(t258534, NM(620), SITE(167440)); if (t258546.undef()) t258546 = Value(0.0); Value bank7_108608 = t258546; Value t258547 = get(t258534, NM(203), SITE(167441)); if (t258547.undef()) t258547 = null; Value hard_108609 = t258547; 
double a2_108610 = ({ const double t258548 = std::fabs(num(v_108596)); set(self, NM(60), Value(t258548), SITE(167442)); t258548; }); double beyond_108611 = ({ double t258551 = ({ Value t258549 = element(room9_108601, 0.0); (num(t258549) - num(get(self, NM(8), SITE(167443)))); }); Jmax(Jmax(t258551, ({ Value t258550 = get(self, NM(8), SITE(167444)); (num(t258550) - num(element(room9_108601, 1.0))); })), 0.0); }); Value off3_108612 = ({ const Value t258553 = ({ const Value t258552[] = {Value((beyond_108611 / 1.6))}; call(G.clamp25_5242, undefined, t258552, uint32_t(1)); }); set(self, NM(442), t258553, SITE(167445)); t258553; }); double A3_108613 = (({ double t258555 = ({ double t258554 = (num(mu_108599) * num(load_108600)); (t258554 * G.G20_5241); }); (t258555 * (1.0 - (num(off3_108612) * (1.0 - num(loose3_108603))))); }) + 0.000001);
double out10_108614 = ({ double t258556 = ((num(v_108596) * num(v_108596)) * num(curve9_108598)); (t258556 - (G.G20_5241 * std::sin(num(bank7_108608)))); });
{
double o_108629 = ((a2_108610 > 8.0) ? (std::sqrt(({ double t258558 = std::fabs(out10_108614); (t258558 / ({ double t258557 = (num(mu_108599) * num(load_108600)); (t258557 * G.G20_5241); })); })) - 1.0) : 0.0);
if (less(Value(o_108629), get(self, NM(2057), SITE(167446)), 1)) {
{
(void)({ const double t258559 = o_108629; set(self, NM(2057), Value(t258559), SITE(167447)); t258559; });
(void)({ const double t258560 = std::fabs(num(curve9_108598)); set(self, NM(2058), Value(t258560), SITE(167448)); t258560; });
}
} else {
if ((o_108629 < 0.01)) {
(void)({ const Value t258561 = self; const Value t258563 = get(t258561, NM(2057), SITE(167449)); const double t258564 = (num(t258563) * std::exp(((-num(h4_108595)) / 1.2))); set(t258561, NM(2057), Value(t258564), SITE(167450)); t258564; });
}
}
}
(void)({ const Value t258565 = self; const Value t258567 = get(t258565, NM(2054), SITE(167451)); const Value t258568 = add(t258567, h4_108595); set(t258565, NM(2054), t258568, SITE(167452)); t258568; });
if (less(get(self, NM(2055), SITE(167453)), Value(0.0), 1)) {
{
double d_108630 = ({ Value t258569 = get(self, NM(2055), SITE(167454)); Jmin(num(t258569), (70.0 * num(h4_108595))); });
(void)({ const Value t258570 = self; const Value t258572 = get(t258570, NM(2055), SITE(167455)); const double t258573 = (num(t258572) - d_108630); set(t258570, NM(2055), Value(t258573), SITE(167456)); t258573; });
(void)({ const Value t258574 = self; const Value t258576 = get(t258574, NM(2056), SITE(167457)); const double t258577 = (num(t258576) - d_108630); set(t258574, NM(2056), Value(t258577), SITE(167458)); t258577; });
}
}
Value held6_108615 = ({ const Value t258582 = ({ const Value t258578 = get(self, NM(2076), SITE(167459)); !truthy(t258578) ? t258578 : Value(!truthy(get(self, NM(639), SITE(167460)))); }); !truthy(t258582) ? t258582 : Value(({ double t258581 = ({ double t258579 = out10_108614; (t258579 * num(get(self, NM(2076), SITE(167461)))); }); (t258581 > ({ double t258580 = ((0.9 * num(mu_108599)) * num(load_108600)); (t258580 * G.G20_5241); })); })); });
if (truthy(get(self, NM(2076), SITE(167462)))) {
{
if (((a2_108610 < 2.0) || (!truthy(held6_108615) && ((less(get(self, NM(2076), SITE(167465)), Value(0.0), 1) ? ({ Value t258583 = element(room9_108601, 1.0); (num(t258583) - num(get(self, NM(8), SITE(167463)))); }) : ({ Value t258584 = get(self, NM(8), SITE(167464)); (num(t258584) - num(element(room9_108601, 0.0))); })) > 0.4)))) {
(void)({ const double t258585 = 0.0; set(self, NM(2076), Value(t258585), SITE(167466)); t258585; });
} else {
{
(void)(ask2_108597 = Value((truthy(held6_108615) ? 0.0 : ((-0.7) * num(get(self, NM(2076), SITE(167467)))))));
(void)(out10_108614 = 0.0);
}
}
}
}
Value lon_108616 = ({ const Value t258586[] = {Value((std::fabs(num(along4_108604)) / (A3_108613 * 1.1)))}; call(G.clamp25_5242, undefined, t258586, uint32_t(1)); }); double have3_108617 = (A3_108613 * Jmax(0.6, std::sqrt((1.0 - (num(lon_108616) * num(lon_108616))))));
if (truthy(get(self, NM(639), SITE(167468)))) {
return ({ const Value t258587 = self; ({ const Value t258588[] = {h4_108595, Value(a2_108610), Value(A3_108613), Value(out10_108614), wall6_108602}; invoke(t258587, NM(15), SITE(167469), t258588, uint32_t(5)); }); });
}
(void)({ const Value t258589 = self; const Value t258591 = get(t258589, NM(125), SITE(167470)); const Value t258592 = add(t258591, Value(({ double t258596 = ({ Value t258594 = ({ const Value t258593[] = {ask2_108597, Value((-1.0)), Value(1.0)}; call(G.clamp25_5242, undefined, t258593, uint32_t(3)); }); (num(t258594) - num(get(self, NM(125), SITE(167471)))); }); (t258596 * (1.0 - std::exp(({ double t258595 = (-num(h4_108595)); (t258595 / num(get(self, NM(1516), SITE(167472)))); })))); }))); set(t258589, NM(125), t258592, SITE(167473)); t258592; });
double top3_108618 = Jmin((0.26 * a2_108610), (5.4 * std::sqrt(Jmin(1.2, (A3_108613 / G.G20_5241))))); double firm2_108619 = (0.6 * have3_108617); Value want_108620 = ({ const Value t258597[] = {Value(({ double t258599 = ({ double t258598 = (num(get(self, NM(125), SITE(167474))) * top3_108618); (t258598 - num(get(self, NM(850), SITE(167475)))); }); (t258599 / num(get(self, NM(1242), SITE(167476)))); })), Value((-firm2_108619)), Value(firm2_108619)}; call(G.clamp25_5242, undefined, t258597, uint32_t(3)); });
(void)({ const Value t258600 = self; const Value t258602 = get(t258600, NM(268), SITE(167477)); const Value t258603 = add(t258602, Value(({ double t258605 = (num(want_108620) - num(get(self, NM(268), SITE(167478)))); (t258605 * (1.0 - std::exp(({ double t258604 = (-num(h4_108595)); (t258604 / num(get(self, NM(2077), SITE(167479)))); })))); }))); set(t258600, NM(268), t258603, SITE(167480)); t258603; });
double need3_108621 = ({ Value t258606 = get(self, NM(268), SITE(167481)); (num(t258606) - out10_108614); }); double use_108622 = ({ const double t258607 = (std::fabs(need3_108621) / have3_108617); set(self, NM(839), Value(t258607), SITE(167482)); t258607; }); Value over25_108623 = ({ const Value t258608[] = {Value(use_108622), Value(1.0), Value(1.5)}; call(G.ease14_5243, undefined, t258608, uint32_t(3)); }); double all6_108624 = (A3_108613 * (1.0 - (0.07 * num(over25_108623)))); double scrub3_108625 = ((a2_108610 < 1.0) ? 0.0 : Jmin((0.45 * A3_108613), ({ double t258611 = (((have3_108617 * 0.12) * Jpow(Jmin(1.0, use_108622), 2.0)) + ((0.24 * A3_108613) * num(over25_108623))); (t258611 + ({ double t258610 = (num(off3_108612) * 1.5); (t258610 * num(({ const Value t258609[] = {Value(a2_108610), Value(1.0), Value(9.0)}; call(G.ease14_5243, undefined, t258609, uint32_t(3)); }))); })); }))); double got_108626 = ({ const double t258613 = (Jsign(need3_108621) * Jmin((have3_108617 * num(({ const Value t258612[] = {Value(use_108622)}; call(G.give_5253, undefined, t258612, uint32_t(1)); }))), std::sqrt(((all6_108624 * all6_108624) - (scrub3_108625 * scrub3_108625))))); set(self, NM(851), Value(t258613), SITE(167483)); t258613; });
(void)({ const double t258614 = scrub3_108625; set(self, NM(1542), Value(t258614), SITE(167484)); t258614; });
(void)({ const double t258615 = (1.0 - std::sqrt(Jmax(0.0, (1.0 - Jpow((got_108626 / A3_108613), 2.0))))); set(self, NM(2059), Value(t258615), SITE(167485)); t258615; });
(void)({ const Value t258616 = self; const Value t258618 = get(t258616, NM(850), SITE(167486)); const Value t258619 = add(t258618, Value(((got_108626 + out10_108614) * num(h4_108595)))); set(t258616, NM(850), t258619, SITE(167487)); t258619; });
double most2_108627 = (0.5 * a2_108610);
if ((std::fabs(num(get(self, NM(850), SITE(167488)))) > most2_108627)) {
(void)({ const double t258620 = (Jsign(num(get(self, NM(850), SITE(167489)))) * most2_108627); set(self, NM(850), Value(t258620), SITE(167490)); t258620; });
}
(void)({ const Value t258621 = self; const Value t258623 = get(t258621, NM(8), SITE(167491)); const Value t258624 = add(t258623, Value((num(get(self, NM(850), SITE(167492))) * num(h4_108595)))); set(t258621, NM(8), t258624, SITE(167493)); t258624; });
(void)({ const Value t258629 = ((a2_108610 < 4.0) ? Value(0.0) : ({ const Value t258625[] = {Value(({ double t258628 = (0.38 * num(({ const Value t258626[] = {Value(use_108622), Value(0.7), Value(1.06)}; call(G.ease14_5243, undefined, t258626, uint32_t(3)); }))); (t258628 + (0.62 * num(({ const Value t258627[] = {Value((std::fabs(out10_108614) / have3_108617)), Value(0.95), Value(1.4)}; call(G.ease14_5243, undefined, t258627, uint32_t(3)); })))); }))}; call(G.clamp25_5242, undefined, t258625, uint32_t(1)); })); set(self, NM(219), t258629, SITE(167494)); t258629; });
(void)({ const Value t258630 = self; const Value t258632 = get(t258630, NM(394), SITE(167495)); const Value t258633 = add(t258632, Value(({ double t258638 = ({ double t258637 = (truthy(get(self, NM(760), SITE(167496))) ? 0.0 : ({ double t258636 = (((-Jsign(got_108626)) * 0.07) * num(({ const Value t258634[] = {Value(use_108622), Value(0.6), Value(1.3)}; call(G.ease14_5243, undefined, t258634, uint32_t(3)); }))); (t258636 * num(({ const Value t258635[] = {Value(a2_108610), Value(5.0), Value(14.0)}; call(G.ease14_5243, undefined, t258635, uint32_t(3)); }))); })); (t258637 - num(get(self, NM(394), SITE(167497)))); }); (t258638 * (1.0 - std::exp(((-num(h4_108595)) / 0.16)))); }))); set(t258630, NM(394), t258633, SITE(167498)); t258633; });
(void)({ const Value t258640 = ({ double t258639 = ((a2_108610 > 0.5) ? (-std::atan2(num(get(self, NM(850), SITE(167499))), Jmax(4.0, a2_108610))) : 0.0); add(Value(t258639), get(self, NM(394), SITE(167500))); }); set(self, NM(847), t258640, SITE(167501)); t258640; });
Value bad_108628 = ({ const Value t258647 = ({ const Value t258646 = ({ const Value t258642 = ({ const Value t258641 = wild3_108607; !truthy(t258641) ? t258641 : Value(!truthy(get(self, NM(760), SITE(167502)))); }); !truthy(t258642) ? t258642 : Value((a2_108610 > 14.0)); }); !truthy(t258646) ? t258646 : Value(({ double t258645 = std::fabs(out10_108614); (t258645 > ({ double t258644 = ({ double t258643 = ((1.3 * num(mu_108599)) * num(load_108600)); (t258643 * G.G20_5241); }); (t258644 * (1.0 - (0.3 * num(off3_108612)))); })); })); }); !truthy(t258647) ? t258647 : Value((less(gas_108605, Value(0.85), 1) || less(brake_108606, Value(0.9), 1))); });
(void)({ const Value t258649 = (truthy(bad_108628) ? add(get(self, NM(2002), SITE(167503)), h4_108595) : Value(Jmax(0.0, ({ Value t258648 = get(self, NM(2002), SITE(167504)); (num(t258648) - (2.0 * num(h4_108595))); })))); set(self, NM(2002), t258649, SITE(167505)); t258649; });
if (less(get(self, NM(2002), SITE(167506)), Value(0.7), 1)) {
{
(void)({ const double t258650 = 0.0; set(self, NM(2002), Value(t258650), SITE(167507)); t258650; });
(void)({ const Value t258653 = made(SHAPE(2540), {Value(0.0), ({ const Value t258651[] = {Value((a2_108610 / (0.6 * A3_108613))), Value(1.4), Value(7.0)}; call(G.clamp25_5242, undefined, t258651, uint32_t(3)); }), Value(({ const double t258652 = Jsign(num(curve9_108598)); truthy(t258652) ? t258652 : 1.0; })), Value(((2.0 * M_PI) * ((a2_108610 > 36.0) ? 2.0 : 1.0)))}); set(self, NM(639), t258653, SITE(167508)); t258653; });
}
}
if (truthy(held6_108615)) {
{
(void)({ const double t258655 = ({ Value t258654 = get(self, NM(1542), SITE(167509)); Jmax(num(t258654), ((0.5 * A3_108613) + (1.5 * num(off3_108612)))); }); set(self, NM(1542), Value(t258655), SITE(167510)); t258655; });
(void)({ const double t258656 = Jmax(num(get(self, NM(219), SITE(167511))), 0.5); set(self, NM(219), Value(t258656), SITE(167512)); t258656; });
}
}
(void)({ const Value t258657 = self; ({ const Value t258658[] = {wall6_108602, h4_108595, hard_108609, Value((got_108626 + out10_108614)), Value(A3_108613)}; invoke(t258657, NM(1154), SITE(167513), t258658, uint32_t(5)); }); });
return undefined;
}
// constructor 158265
Value w18464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108993 = c[0]; 
(void)({ const Value t259498 = n3_108993; set(self, NM(126), t259498, SITE(168308)); t259498; });
(void)({ const double t259501 = ({ Value t259500 = get(n3_108993, NM(2226), SITE(168309)); (num(t259500) - num(({ const Value t259499 = global(NM(218), SITE(168310)); invoke(t259499, NM(219), SITE(168311), nullptr, uint32_t(0)); }))); }); set(self, NM(442), Value(t259501), SITE(168312)); t259501; });
(void)({ const bool t259502 = false; set(self, NM(484), Value(t259502), SITE(168313)); t259502; });
return self;
}
// function 159540
Value w18591(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top3_109366 = num(c.fn->held_()[0]); const Value many4_109364 = c.fn->held_()[1]; const Value most2_109365 = c.fn->held_()[2]; const Value want_109363 = c.fn->held_()[3]; const Value S44_109367 = c.fn->held_()[4];  Value c3_109374 = c[0]; 
return Value(((((less(get(c3_109374, NM(110), SITE(170052)), Value(top3_109366), 2) && ({ double t261141 = ({ Value t261140 = get(self, NM(617), SITE(170053)); (num(t261140) - num(({ const Value t261139 = ({ Value t261138 = get(self, NM(3180), SITE(170054)); element(t261138, get(c3_109374, NM(80), SITE(170055))); }); !t261139.none() ? t261139 : Value((-99.0)); }))); }); (t261141 > G.AGAIN2_5334); })) && (({ Value t261144 = get(self, NM(174), SITE(170056)); (num(t261144) - num(({ const Value t261143 = ({ Value t261142 = get(self, NM(3994), SITE(170057)); element(t261142, get(c3_109374, NM(80), SITE(170058))); }); !t261143.none() ? t261143 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t261148 = get(c3_109374, NM(1177), SITE(170059)); !truthy(t261148) ? t261148 : Value((({ Value t261147 = get(self, NM(174), SITE(170060)); (num(t261147) - num(({ const Value t261146 = ({ Value t261145 = get(self, NM(2252), SITE(170061)); element(t261145, get(c3_109374, NM(1177), SITE(170062))); }); !t261146.none() ? t261146 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_109364) || ((less(get(c3_109374, NM(111), SITE(170063)), most2_109365, 2) && less(get(c3_109374, NM(111), SITE(170064)), Value((Jmin(num(want_109363), num(S44_109367)) - 2.0)), 3)) && ({ Value t261149 = get(c3_109374, NM(111), SITE(170065)); less(t261149, Value((less(want_109363, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// deal 159655
Value w18616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109441 = c[0]; 
if (truthy(({ const Value t261376 = ({ const bool t261373 = ((!truthy(({ const Value t261370 = self; invoke(t261370, NM(4042), SITE(170316), nullptr, uint32_t(0)); })) || !truthy(({ const Value t261371 = self; invoke(t261371, NM(501), SITE(170317), nullptr, uint32_t(0)); }))) || ({ Value t261372 = get(self, NM(2874), SITE(170318)); equal(t261372, Value(G.RUN5_5321)); })); t261373 ? Value(t261373) : get(self, NM(4044), SITE(170319)); }); truthy(t261376) ? t261376 : Value(less(({ const Value t261375 = add(({ const Value t261374 = get(self, NM(4045), SITE(170320)); truthy(t261374) ? t261374 : Value(0.0); }), dt_109441); set(self, NM(4045), t261375, SITE(170321)); t261375; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t261377 = 0.0; set(self, NM(4045), Value(t261377), SITE(170322)); t261377; });
Value need3_109442 = Value(object());
for (Walk t261378(G.HAND4_5332); t261378.next();) { Value g_109443 = t261378.now();
{
(void)({ const Value t261380 = add(({ const Value t261379 = element(need3_109442, g_109443); truthy(t261379) ? t261379 : Value(0.0); }), Value(1.0)); put(need3_109442, g_109443, t261380); t261380; });
if (((({ Value t261381 = get(self, NM(110), SITE(170323)); less(t261381, element(element(G.KIND14_5327, g_109443), 2.0), 0); }) || !truthy(element(get(self, NM(1630), SITE(170324)), g_109443))) || ({ Value t261383 = lengthOf(({ const Value t261382 = element(get(self, NM(1516), SITE(170325)), g_109443); truthy(t261382) ? t261382 : Value(array()); }), SITE(170326)); less(t261383, element(need3_109442, g_109443), 3); }))) {
continue;
}
Value S44_109444 = get(self, NM(3993), SITE(170327)); double top3_109445 = (0.36 + (0.7 * num(get(self, NM(110), SITE(170328))))); Value L5_109446 = ({ const Value t261384 = element(get(self, NM(1630), SITE(170329)), g_109443); ({ const Value t261385[] = {Value(function(w18617, "", 1, {Value(top3_109445), g_109443, S44_109444, self}, 2))}; invoke(t261384, NM(70), SITE(170330), t261385, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109446, SITE(170331)))) {
continue;
}
Value c2_109447 = element(L5_109446, double(i32(({ Value t261387 = ({ const Value t261386 = self; invoke(t261386, NM(1387), SITE(170332), nullptr, uint32_t(0)); }); (num(t261387) * num(lengthOf(L5_109446, SITE(170333)))); })) | i32(0.0)));
(void)({ const Value t261391 = ({ const Value t261389 = get(self, NM(1516), SITE(170334)); const Value t261390 = g_109443; Value t261388 = element(t261389, t261390); if (!truthy(t261388)) { t261388 = Value(array()); put(t261389, t261390, t261388); } t261388; }); ({ const Value t261392[] = {get(c2_109447, NM(80), SITE(170335))}; invoke(t261391, NM(2), SITE(170336), t261392, uint32_t(1)); }); });
(void)({ const bool t261393 = true; set(self, NM(4044), Value(t261393), SITE(170337)); t261393; });
(void)({ const Value t261396 = ({ const Value t261394 = self; ({ const Value t261395[] = {get(c2_109447, NM(80), SITE(170338))}; invoke(t261394, NM(1325), SITE(170339), t261395, uint32_t(1)); }); }); ({ const Value t261397[] = {Value(function(w18618, "", 0, {self}, 2))}; invoke(t261396, NM(1336), SITE(170340), t261397, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 160035
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value e_109653 = c[0]; 
return Value(({ double t262538 = ({ Value t262535 = ({ const Value t262532[] = {e_109653, TX(2213), TX(2537), TX(622), TX(14461), TX(13662)}; call(G.at16_5343, undefined, t262532, uint32_t(6)); }); (num(t262535) * num(({ const Value t262533 = e_109653; ({ const Value t262534[] = {Value((-5.0)), Value(1.0)}; invoke(t262533, NM(651), SITE(171088), t262534, uint32_t(2)); }); }))); }); (t262538 * num(({ const Value t262536 = e_109653; ({ const Value t262537[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t262536, NM(678), SITE(171089), t262537, uint32_t(3)); }); }))); }));
}
// function 160065
Value w18783(const Call& c) { Globals& G = *now_; (void)c;     Value e_109680 = c[0]; 
return Value((({ Value t262760 = ({ const Value t262757 = e_109680; ({ const Value t262758[] = {TX(492)}; invoke(t262757, NM(81), SITE(171180), t262758, uint32_t(1)); }); }); (num(t262760) * num(({ const Value t262759[] = {e_109680}; call(G.work_5346, undefined, t262759, uint32_t(1)); }))); }) * 0.22));
}
// function 160069
Value w18787(const Call& c) { Globals& G = *now_; (void)c;     Value e_109684 = c[0]; 
return Value(({ Value t262819 = ({ const Value t262816 = e_109684; ({ const Value t262817[] = {TX(14476), Value(1600.0)}; invoke(t262816, NM(2428), SITE(171202), t262817, uint32_t(2)); }); }); (num(t262819) * num(({ const Value t262818[] = {e_109684}; call(G.work_5346, undefined, t262818, uint32_t(1)); }))); }));
}
// function 160094
Value w18811(const Call& c) { (void)c;     Value e_109708 = c[0]; 
return Value(({ double t263004 = ({ double t263003 = ({ Value t263000 = ({ const Value t262998 = e_109708; ({ const Value t262999[] = {TX(2054), TX(179), TX(265)}; invoke(t262998, NM(81), SITE(171282), t262999, uint32_t(3)); }); }); (num(t263000) * num(get(e_109708, NM(607), SITE(171283)))); }); (t263003 * num(({ const Value t263001 = e_109708; ({ const Value t263002[] = {Value(345.0), Value(55.0)}; invoke(t263001, NM(678), SITE(171284), t263002, uint32_t(2)); }); }))); }); (t263004 * double(less(get(e_109708, NM(140), SITE(171285)), Value(1800.0), 0))); }));
}
// function 160233
Value w18891(const Call& c) { (void)c;     Value e_109796 = c[0]; 
return Value((({ double t263382 = ({ double t263379 = ({ bool t263376 = less(get(e_109796, NM(140), SITE(171467)), Value(1500.0), 1); (double(t263376) * num(({ const Value t263374 = e_109796; ({ const Value t263375[] = {TX(14438)}; invoke(t263374, NM(81), SITE(171468), t263375, uint32_t(1)); }); }))); }); (t263379 * num(({ const Value t263377 = e_109796; ({ const Value t263378[] = {Value(4.0), Value(12.0)}; invoke(t263377, NM(651), SITE(171469), t263378, uint32_t(2)); }); }))); }); (t263382 * num(({ const Value t263380 = e_109796; ({ const Value t263381[] = {Value(118.0), Value(272.0)}; invoke(t263380, NM(678), SITE(171470), t263381, uint32_t(2)); }); }))); }) * 1.5));
}
// function 160249
Value w18906(const Call& c) { (void)c;     Value e_109811 = c[0]; 
return Value(({ double t263509 = ({ double t263508 = ({ double t263505 = ({ Value t263504 = ({ const Value t263500 = e_109811; ({ const Value t263501[] = {TX(14439), TX(636)}; invoke(t263500, NM(81), SITE(171540), t263501, uint32_t(2)); }); }); (num(t263504) * num(({ const Value t263502 = e_109811; ({ const Value t263503[] = {Value(0.0), Value(5.0)}; invoke(t263502, NM(651), SITE(171541), t263503, uint32_t(2)); }); }))); }); (t263505 * (equal(get(e_109811, NM(650), SITE(171542)), TX(11894)) ? 1.5 : 0.5)); }); (t263508 * num(add(Value(0.5), ({ const Value t263506 = e_109811; ({ const Value t263507[] = {Value(50.0), Value(210.0)}; invoke(t263506, NM(678), SITE(171543), t263507, uint32_t(2)); }); })))); }); (t263509 * (truthy(get(e_109811, NM(1886), SITE(171544))) ? 0.5 : 1.0)); }));
}
// function 160308
Value w18960(const Call& c) { (void)c;     Value e_109865 = c[0]; 
return Value((({ Value t263841 = ({ const Value t263837 = e_109865; ({ const Value t263838[] = {TX(492), TX(628), TX(2054)}; invoke(t263837, NM(81), SITE(171732), t263838, uint32_t(3)); }); }); (num(t263841) * num(({ const Value t263839 = e_109865; ({ const Value t263840[] = {Value((-2.0)), Value(3.0)}; invoke(t263839, NM(651), SITE(171733), t263840, uint32_t(2)); }); }))); }) * 1.1));
}
// function 161208
Value w19118(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110325 = c[0]; 
return ({ const Value t265799 = self; ({ const Value t265800[] = {k2_110325}; invoke(t265799, NM(3115), SITE(173410), t265800, uint32_t(1)); }); });
}
// function 161442
Value w19137(const Call& c) { (void)c;   const Value H7_110401 = c.fn->held_()[0];  Value k2_110413 = c[0]; 
return element(H7_110401, k2_110413);
}
// function 161444
Value w19139(const Call& c) { (void)c;   const Value H7_110401 = c.fn->held_()[0];  Value k2_110416 = c[0]; 
return element(element(H7_110401, k2_110416), 0.0);
}
// function 161514
Value w19151(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_110450 = c.fn->held_()[0]; const Value c2_110449 = c.fn->held_()[1]; const Value l_110448 = c.fn->held_()[2]; const Value top3_110447 = c.fn->held_()[3]; const Value dB_110446 = c.fn->held_()[4];  Value buf2_110451 = c[0]; 
if (truthy(({ const Value t266240 = ({ const bool t266239 = !truthy(buf2_110451); t266239 ? Value(t266239) : get(b_110450, NM(2372), SITE(173830)); }); truthy(t266240) ? t266240 : Value(!equal(c2_110449, get(self, NM(2219), SITE(173831)))); }))) {
return undefined;
}
Value s2_110452 = ({ const Value t266241 = c2_110449; invoke(t266241, NM(4061), SITE(173832), nullptr, uint32_t(0)); }); Value f3_110453 = ({ const Value t266242 = c2_110449; invoke(t266242, NM(4057), SITE(173833), nullptr, uint32_t(0)); }); Value g_110454 = ({ const Value t266243 = c2_110449; invoke(t266243, NM(4056), SITE(173834), nullptr, uint32_t(0)); }); const Value t266246 = listOf(({ const Value t266245 = get(({ Value t266244 = get(self, NM(3991), SITE(173835)); element(t266244, element(l_110448, 0.0)); }), NM(1148), SITE(173836)); truthy(t266245) ? t266245 : listed({Value(0.0), get(buf2_110451, NM(4065), SITE(173837))}); })); Value u_110455 = element(t266246, 0.0); Value v_110456 = element(t266246, 1.0);
(void)({ const Value t266247 = buf2_110451; set(s2_110452, NM(1785), t266247, SITE(173838)); t266247; });
(void)({ const bool t266248 = true; set(s2_110452, NM(1148), Value(t266248), SITE(173839)); t266248; });
(void)({ const Value t266249 = u_110455; set(s2_110452, NM(4070), t266249, SITE(173840)); t266249; });
(void)({ const Value t266250 = v_110456; set(s2_110452, NM(4071), t266250, SITE(173841)); t266250; });
(void)({ const Value t266251 = TX(14429); set(f3_110453, NM(199), t266251, SITE(173842)); t266251; });
(void)({ const Value t266252 = top3_110447; set(get(f3_110453, NM(4058), SITE(173843)), NM(114), t266252, SITE(173844)); t266252; });
(void)({ const double t266253 = 0.5; set(get(f3_110453, NM(1257), SITE(173845)), NM(114), Value(t266253), SITE(173846)); t266253; });
(void)({ const double t266254 = 0.0; set(get(g_110454, NM(870), SITE(173847)), NM(114), Value(t266254), SITE(173848)); t266254; });
(void)({ const Value t266255 = get(g_110454, NM(870), SITE(173849)); ({ const Value t266256[] = {Value(({ double t266259 = (({ Value t266258 = ({ const Value t266257[] = {add(dB_110446, Value(20.0))}; call(G.db2_5376, undefined, t266257, uint32_t(1)); }); (num(t266258) * num(get(self, NM(500), SITE(173850)))); }) / 0.8); (t266259 * num(get(self, NM(2549), SITE(173851)))); })), get(c2_110449, NM(4038), SITE(173852)), Value(0.5)}; invoke(t266255, NM(4040), SITE(173853), t266256, uint32_t(3)); }); });
(void)({ const Value t266260 = s2_110452; ({ const Value t266261[] = {f3_110453}; invoke(t266260, NM(4048), SITE(173854), t266261, uint32_t(1)); }); });
(void)({ const Value t266262 = f3_110453; ({ const Value t266263[] = {g_110454}; invoke(t266262, NM(4048), SITE(173855), t266263, uint32_t(1)); }); });
(void)({ const Value t266264 = g_110454; ({ const Value t266265[] = {get(c2_110449, NM(4046), SITE(173856))}; invoke(t266264, NM(4048), SITE(173857), t266265, uint32_t(1)); }); });
(void)({ const Value t266266 = Value(function(w19152, "", 0, {s2_110452, f3_110453, g_110454}, 2)); set(s2_110452, NM(4068), t266266, SITE(173858)); t266266; });
(void)({ const Value t266267 = s2_110452; ({ const Value t266268[] = {Value(0.0), u_110455}; invoke(t266267, NM(1143), SITE(173859), t266268, uint32_t(2)); }); });
(void)({ const Value t266269 = s2_110452; set(b_110450, NM(1061), t266269, SITE(173860)); t266269; });
(void)({ const Value t266270 = g_110454; set(b_110450, NM(870), t266270, SITE(173861)); t266270; });
return undefined;
}
// toEar 161716
Value w19174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_110508 = c[0]; Value z_110509 = c[1]; Value who3_110510 = c[2]; 
double d_110511 = Jmax(1.0, Jhypot(num(dx_110508), num(z_110509)));
return Value((!truthy(get(self, NM(149), SITE(174149))) ? (num(dx_110508) / d_110511) : ({ double t266508 = (((-num(get(self, NM(149), SITE(174145)))) * num(z_110509)) / d_110511); (t266508 * num((truthy(who3_110510) ? ({ const Value t266506 = who3_110510; Value t266505 = get(t266506, NM(144), SITE(174146)); if (!truthy(t266505)) { t266505 = Value((less(({ const Value t266507 = self; invoke(t266507, NM(1387), SITE(174148), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t266506, NM(144), t266505, SITE(174147)); } t266505; }) : Value(1.0)))); })));
}
// function 162541
Value w19272(const Call& c) { (void)c;     Value e_110921 = c[0]; 
return ({ const Value t267803 = global(NM(2509), SITE(175289)); ({ const Value t267804[] = {TX(14548), e_110921}; invoke(t267803, NM(32), SITE(175290), t267804, uint32_t(2)); }); });
}
// function 162595
Value w19289(const Call& c) { (void)c;   const double low9_110957 = num(c.fn->held_()[0]);  Value c2_110975 = c[0]; 
return Value(less(get(c2_110975, NM(110), SITE(175354)), Value((low9_110957 + 0.101)), 2));
}
// function 162599
Value w19292(const Call& c) { (void)c;     Value a2_110979 = c[0]; Value b_110980 = c[1]; 
return Value((num(b_110980) - num(a2_110979)));
}
// sc 164458
double f19487(Value d_111945, Value m3_111907) { Globals& G = *now_; 
return ({ double t270834 = (num(m3_111907) * G.Z02_5440); (t270834 / num(add(Value(G.Z02_5440), d_111945))); });
}
Value w19487(const Call& c) { (void)c; const Value m3_111907 = c.fn->held_()[0]; return Value(f19487(c[0], m3_111907)); }
// PY 164458
double f19489(Value y_111948, Value d_111949, Value foot8_111905, double lift6_111919, Value sc_111921, Value m3_111907) { Globals& G = *now_; 
return ({ double t270837 = (num(foot8_111905) - ({ double t270836 = (lift6_111919 * num(d_111949)); (t270836 / num(add(Value(G.Z02_5440), d_111949))); })); (t270837 - (num(y_111948) * f19487(d_111949, m3_111907))); });
}
Value w19489(const Call& c) { (void)c; const Value foot8_111905 = c.fn->held_()[0]; const double lift6_111919 = num(c.fn->held_()[1]); const Value sc_111921 = c.fn->held_()[2]; const Value m3_111907 = c.fn->held_()[3]; return Value(f19489(c[0], c[1], foot8_111905, lift6_111919, sc_111921, m3_111907)); }
// of3 165000
Value w19564(const Call& c) { (void)c;     Value L5_112344 = c[0]; Value k_112345 = c[1]; 
return ({ const Value t271444 = L5_112344; ({ const Value t271445[] = {Value(function(w19565, "", 1, {k_112345}, 2))}; invoke(t271444, NM(208), SITE(178305), t271445, uint32_t(1)); }); });
}
// today 167271
Value w19725(const Call& c) { (void)c;      
Value d_113160 = construct(global(NM(768), SITE(181026)), nullptr, uint32_t(0));
return Value(Jround(((num(d_113160) - num(({ const Value t274184[] = {({ const Value t274185 = d_113160; invoke(t274185, NM(4215), SITE(181027), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(768), SITE(181028)), t274184, uint32_t(3)); }))) / 86400000.0)));
}
// function 168478
Value w19846(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113695 = c[0]; 
return listed({glue({element(q2_113695, 0.0), TX(67), element(q2_113695, 1.0), TX(67), element(q2_113695, 2.0)}), glue({element(q2_113695, 0.0), TX(67), element(q2_113695, 4.0), TX(67), element(q2_113695, 2.0)}), Value(2.0), (({ Value t276518 = element(q2_113695, 3.0); equal(t276518, get(G.C_30, NM(39), SITE(183926))); }) ? Value(0.0) : element(q2_113695, 3.0))});
}
// step 168791
Value w19883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_113806 = c[0]; Value now4_113807 = c[1]; 
Value F6_113808 = get(self, NM(1870), SITE(184064));
double dt_113809 = (truthy(get(self, NM(174), SITE(184066))) ? Jmin(0.2, ((num(now4_113807) - num(get(self, NM(174), SITE(184065)))) / 1000.0)) : 0.0);
(void)({ const Value t276693 = now4_113807; set(self, NM(174), t276693, SITE(184067)); t276693; });

if (equal(get(self, NM(58), SITE(184068)), null)) {
{
(void)({ const double t276694 = f19884(raw_113806); set(self, NM(58), Value(t276694), SITE(184069)); t276694; });
(void)({ const Value t276695 = raw_113806; set(self, NM(296), t276695, SITE(184070)); t276695; });
}
}
(void)({ const Value t276696 = self; const Value t276698 = get(t276696, NM(296), SITE(184071)); const Value t276699 = add(t276698, Value(({ double t276700 = (num(raw_113806) - num(get(self, NM(296), SITE(184072)))); (t276700 * (1.0 - std::exp(((-dt_113809) / num(get(F6_113808, NM(989), SITE(184073))))))); }))); set(t276696, NM(296), t276699, SITE(184074)); t276699; });
double d_113811 = ({ Value t276701 = get(self, NM(296), SITE(184075)); (num(t276701) - num(get(self, NM(58), SITE(184076)))); });
(void)({ const double t276702 = d_113811; set(self, NM(2663), Value(t276702), SITE(184077)); t276702; });
if (less(Value(std::fabs(d_113811)), get(F6_113808, NM(158), SITE(184078)), 0)) {
{
(void)({ const double t276703 = 0.0; set(self, NM(143), Value(t276703), SITE(184079)); t276703; });
if (!truthy(get(self, NM(2654), SITE(184080)))) {
(void)({ const double t276704 = f19884(add(get(self, NM(58), SITE(184081)), Value((d_113811 * (1.0 - std::exp(((-dt_113809) / 6.0))))))); set(self, NM(58), Value(t276704), SITE(184082)); t276704; });
}
}
}
if ((!truthy(get(self, NM(143), SITE(184083))) && less(Value(std::fabs(d_113811)), get(F6_113808, NM(143), SITE(184084)), 1))) {
{
(void)({ const double t276705 = Jsign(d_113811); set(self, NM(143), Value(t276705), SITE(184085)); t276705; });
if (truthy(({ const Value t276706 = self; invoke(t276706, NM(1310), SITE(184086), nullptr, uint32_t(0)); }))) {
(void)({ const Value t276707 = self; ({ const Value t276708[] = {get(self, NM(143), SITE(184087))}; invoke(t276707, NM(2623), SITE(184088), t276708, uint32_t(1)); }); });
}
}
}
return undefined;
}
// lay 169176
Value w19928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_114001 = get(self, NM(81), SITE(184422)); Value on14_114002 = Value(function(w19929, "on14", 1, {a2_114001, self}, 2));
(void)({ const Value t277122 = get(self, NM(4277), SITE(184423)); ({ const Value t277123[] = {Value(function(w19930, "", 2, {on14_114002, a2_114001}, 2))}; invoke(t277122, NM(21), SITE(184424), t277123, uint32_t(1)); }); });
return undefined;
}
// function 169685
Value w19976(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_114224 = c.fn->held_()[0];  Value c2_114229 = c[0]; 
return ({ const Value t277730 = self; ({ const Value t277731[] = {p_114224, c2_114229}; invoke(t277730, NM(1754), SITE(184954), t277731, uint32_t(2)); }); });
}
// on14 169860
bool f19998(Value i_114300, Value p_114290) { Globals& G = *now_; 
return (({ Value t278000 = ({ const Value t277999 = ({ Value t277997; t277997 = ({ const Value t277998 = element(get(p_114290, NM(2694), SITE(185219)), i_114300); if (t277998.none()) goto L277996; get(t277998, NM(114), SITE(185220)); }); L277996: t277997; }); truthy(t277999) ? t277999 : Value(0.0); }); less(t278000, Value(G.ON2_5616), 1); }) || !!truthy(({ Value t278002; t278002 = ({ const Value t278003 = element(get(p_114290, NM(2694), SITE(185221)), i_114300); if (t278003.none()) goto L278001; get(t278003, NM(3036), SITE(185222)); }); L278001: t278002; })));
}
// none 171813
Value w20122(const Call& c) { (void)c;      
return TX(15007);
}
// lines 171943
Value w20163(const Call& c) { (void)c;     Value x_114812 = c[0]; 
return ({ Arr* t279552 = array(9); t279552->push(listed({TX(2), glue({TX(15147), (truthy(get(get(x_114812, NM(116), SITE(186957)), NM(845), SITE(186958))) ? TX(15148) : TX(15149))})})); spread(t279552, (truthy(get(get(x_114812, NM(116), SITE(186959)), NM(845), SITE(186960))) ? listed({listed({TX(248), TX(212)}), listed({TX(2), TX(15150)}), listed({TX(2651), TX(15151), TX(117)}), listed({TX(2), TX(15152)}), listed({TX(2651), TX(15153), TX(117)}), listed({TX(2), TX(15154)}), listed({TX(248), TX(637)})}) : Value(array()))); t279552->push(listed({TX(3247), TX(15155), TX(15156)})); t279552->push(listed({TX(3247), (truthy(({ const Value t279553 = get(get(get(x_114812, NM(103), SITE(186961)), NM(2157), SITE(186962)), NM(2160), SITE(186963)); truthy(t279553) ? t279553 : get(get(get(x_114812, NM(103), SITE(186964)), NM(2157), SITE(186965)), NM(2162), SITE(186966)); })) ? TX(15157) : TX(15158)), TX(15159)})); t279552->push(listed({TX(3051), TX(15160), TX(15159)})); t279552->push(listed({TX(2), TX(15161), TX(15162)})); t279552->push(listed({TX(3051), TX(15163), TX(15159)})); t279552->push(listed({TX(248), TX(15164)})); t279552->push(listed({TX(2), TX(15165)})); Value{t279552}; });
}
// tease 171991
Value w20176(const Call& c) { (void)c;      
return TX(15202);
}
// log 172300
Value w20272(const Call& c) { (void)c;      
return TX(15594);
}
// function 172598
Value w20352(const Call& c) { (void)c;     Value x_114992 = c[0]; 
return Value(equal(get(get(x_114992, NM(116), SITE(187223)), NM(2209), SITE(187224)), TX(3233)));
}
// function 172625
Value w20368(const Call& c) { Globals& G = *now_; (void)c;     Value x_115009 = c[0]; 
return Value(!truthy(({ const Value t279711[] = {x_115009}; call(G.open8_5699, undefined, t279711, uint32_t(1)); })));
}
// hit 173127
Value w20405(const Call& c) { (void)c;     Value s2_115057 = c[0]; Value p_115058 = c[1]; 
return Value(less(Value(f5760(s2_115057)), p_115058, 0));
}
// function 173418
Value w20451(const Call& c) { Globals& G = *now_; (void)c;   const Value part3_115145 = c.fn->held_()[0];  Value m3_115146 = c[0]; Value x_115147 = c[1]; 
return (equal(get(({ Value t279892 = G.FAULTS_5761; element(t279892, get(x_115147, NM(116), SITE(187383))); }), NM(1946), SITE(187384)), part3_115145) ? Value((num(m3_115146) * ({ Value t279891 = get(({ Value t279889 = G.FAULTS_5761; element(t279889, get(x_115147, NM(116), SITE(187380))); }), NM(504), SITE(187381)); Jpow(num(t279891), num(({ const Value t279890 = get(x_115147, NM(127), SITE(187382)); !t279890.none() ? t279890 : Value(1.0); }))); }))) : m3_115146);
}
// coatFor 173435
Value w20456(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_115159 = c[0]; Value i_115160 = c[1]; Value id_115161 = c[2]; 
Value q2_115162 = ({ const Value t279902[] = {seed2_115159, id_115161, Value(1.0)}; call(G.die_5816, undefined, t279902, uint32_t(3)); }); Value r4_115163 = ({ const Value t279903[] = {seed2_115159, id_115161, Value(2.0)}; call(G.die_5816, undefined, t279903, uint32_t(3)); }); Value l_115164 = ({ const Value t279907 = ({ Value t279905; t279905 = ({ const Value t279906 = element(G.PAINTS_371, i_115160); if (t279906.none()) goto L279904; lengthOf(t279906, SITE(187394)); }); L279904: t279905; }); truthy(t279907) ? t279907 : Value(1.0); });
return (less(q2_115162, Value(0.86), 0) ? Value(std::floor(({ double t279908 = (((num(r4_115163) * num(r4_115163)) * 0.55) * num(l_115164)); (t279908 + ((num(r4_115163) * 0.45) * num(l_115164))); }))) : (less(q2_115162, Value(0.97), 0) ? get(({ Value t279909 = G.PLAIN2_376; element(t279909, std::floor((num(r4_115163) * num(lengthOf(G.PLAIN2_376, SITE(187395)))))); }), NM(186), SITE(187396)) : (less(r4_115163, Value(0.7), 0) ? TX(3034) : TX(15922))));
}
// function 173604
Value w20503(const Call& c) { (void)c;     Value h4_115265 = c[0]; 
return ({ const bool t280093 = less(get(h4_115265, NM(126), SITE(187525)), Value(0.0), 1); !t280093 ? Value(t280093) : get(h4_115265, NM(91), SITE(187526)); });
}
// ok 174074
Value w20646(const Call& c) { (void)c;     Value s2_115414 = c[0]; 
return Value(less(get(s2_115414, NM(2120), SITE(187772)), Value(5.0), 3));
}
// mixture 174533
Value w20704(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115581 = c[0]; Value id_115582 = c[1]; Value k_115583 = c[2]; Value who3_115584 = c[3]; 
(void)({ const Value t280990[] = {s2_115581}; call(G.free2_5916, undefined, t280990, uint32_t(1)); });
Value c2_115585 = ({ const Value t280991[] = {s2_115581, id_115582}; call(G.own8_5843, undefined, t280991, uint32_t(2)); }); Value q2_115586 = ({ const Value t280992[] = {s2_115581, c2_115585, who3_115584}; call(G.mixJob_5923, undefined, t280992, uint32_t(3)); });
(void)({ const Value t280993[] = {Value(!truthy(({ Value t280995; t280995 = ({ const Value t280996 = c2_115585; if (t280996.none()) goto L280994; get(t280996, NM(2160), SITE(188189)); }); L280994: t280995; }))), TX(16086)}; call(G.need2_5915, undefined, t280993, uint32_t(2)); });
(void)({ const Value t280997[] = {({ const Value t281008 = ({ const Value t281002 = ({ const Value t280999 = c2_115585; !truthy(t280999) ? t280999 : ({ const Value t280998[] = {s2_115581, c2_115585}; call(G.ready6_5840, undefined, t280998, uint32_t(2)); }); }); !truthy(t281002) ? t281002 : ({ const Value t281000 = listed({TX(15139), TX(14421)}); ({ const Value t281001[] = {k_115583}; invoke(t281000, NM(443), SITE(188190), t281001, uint32_t(1)); }); }); }); !truthy(t281008) ? t281008 : Value(!truthy(({ const Value t281007 = ({ const bool t281006 = equal(({ Value t281004; t281004 = ({ const Value t281005 = get(c2_115585, NM(829), SITE(188191)); if (t281005.none()) goto L281003; get(t281005, NM(152), SITE(188192)); }); L281003: t281004; }), k_115583); !t281006 ? Value(t281006) : get(get(c2_115585, NM(829), SITE(188193)), NM(1332), SITE(188194)); }); !truthy(t281007) ? t281007 : get(get(c2_115585, NM(829), SITE(188195)), NM(2250), SITE(188196)); }))); }), TX(16087)}; call(G.need2_5915, undefined, t280997, uint32_t(2)); });
(void)({ const Value t281009[] = {s2_115581, get(q2_115586, NM(781), SITE(188197))}; call(G.cash_5918, undefined, t281009, uint32_t(2)); });
if (equal(who3_115584, TX(3154))) {
{
(void)({ const Value t281010[] = {s2_115581}; call(G.evening_5917, undefined, t281010, uint32_t(1)); });
(void)({ const Value t281013 = ({ const Value t281011[] = {({ Value t281012 = get(s2_115581, NM(260), SITE(188198)); add(t281012, Value(((100.0 - num(get(s2_115581, NM(260), SITE(188199)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp41_5724, undefined, t281011, uint32_t(3)); }); set(s2_115581, NM(260), t281013, SITE(188200)); t281013; });
}
}
if (truthy(get(q2_115586, NM(781), SITE(188201)))) {
(void)f5772(s2_115581, Value((-num(get(q2_115586, NM(781), SITE(188202))))), TX(3205));
}
(void)({ const Value t281015 = made(SHAPE(2835), {k_115583, Value(!truthy(({ const Value t281014[] = {s2_115581, get(q2_115586, NM(1129), SITE(188203))}; call(G.hit_5735, undefined, t281014, uint32_t(2)); }))), Value((equal(who3_115584, TX(3160)) || !!truthy(get(c2_115585, NM(2065), SITE(188204)))))}); set(c2_115585, NM(829), t281015, SITE(188205)); t281015; });
return undefined;
}
// set 174546
Value w20705(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115587 = c[0]; Value id_115588 = c[1]; Value k_115589 = c[2]; Value v_115590 = c[3]; 
Value e_115591 = get(s2_115587, NM(2254), SITE(188206)); Value c2_115592 = (truthy(e_115591) ? ({ const Value t281016[] = {s2_115587}; call(G.carOf2_5939, undefined, t281016, uint32_t(1)); }) : ({ const Value t281017[] = {s2_115587, id_115588}; call(G.own8_5843, undefined, t281017, uint32_t(2)); }));
(void)({ const Value t281018[] = {({ const Value t281024 = ({ const Value t281020 = ({ const Value t281019 = c2_115592; !truthy(t281019) ? t281019 : Value((!truthy(e_115591) || equal(get(e_115591, NM(1913), SITE(188207)), TX(3637)))); }); !truthy(t281020) ? t281020 : Value(!truthy(get(c2_115592, NM(2181), SITE(188208)))); }); !truthy(t281024) ? t281024 : Value(!truthy(({ Value t281022; t281022 = ({ const Value t281023 = e_115591; if (t281023.none()) goto L281021; get(t281023, NM(233), SITE(188209)); }); L281021: t281022; }))); }), TX(16088)}; call(G.need2_5915, undefined, t281018, uint32_t(2)); });
Value l_115593 = element(({ const Value t281025[] = {c2_115592}; call(G.tuneLimits_5954, undefined, t281025, uint32_t(1)); }), k_115589);
(void)({ const Value t281026[] = {({ const Value t281029 = l_115593; !truthy(t281029) ? t281029 : ({ const Value t281027 = listed({TX(4820), TX(5227)}); ({ const Value t281028[] = {k_115589}; invoke(t281027, NM(443), SITE(188210), t281028, uint32_t(1)); }); }); }), TX(16089)}; call(G.need2_5915, undefined, t281026, uint32_t(2)); });
(void)({ const Value t281033 = ({ Obj* t281030 = object(2); copyInto(t281030, get(c2_115592, NM(76), SITE(188211))); { const Name k_ = nameOf(k_115589); t281030->put(k_, ({ const Value t281031[] = {({ const Value t281032[] = {Value(num(v_115590)), element(l_115593, 0.0), element(l_115593, 1.0)}; call(G.clamp41_5724, undefined, t281032, uint32_t(3)); })}; call(G.r2_5725, undefined, t281031, uint32_t(1)); })); } Value{t281030}; }); set(c2_115592, NM(76), t281033, SITE(188212)); t281033; });
if (truthy(({ Value t281035; t281035 = ({ const Value t281036 = e_115591; if (t281036.none()) goto L281034; get(t281036, NM(2304), SITE(188213)); }); L281034: t281035; }))) {
(void)({ const Value t281040 = ({ const Value t281037[] = {e_115591, ({ const Value t281038[] = {c2_115592, get(e_115591, NM(1454), SITE(188214)), ({ const Value t281039[] = {e_115591}; call(G.groundOf_5829, undefined, t281039, uint32_t(1)); })}; call(G.expected_5836, undefined, t281038, uint32_t(3)); })}; call(G.clampDial_5955, undefined, t281037, uint32_t(2)); }); set(e_115591, NM(2305), t281040, SITE(188215)); t281040; });
}
return undefined;
}
// function 174638
Value w20718(const Call& c) { (void)c;   const Value k_115618 = c.fn->held_()[0];  Value c3_115621 = c[0]; 
return Value(equal(get(c3_115621, NM(152), SITE(188296)), k_115618));
}
// function 175012
Value w20767(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115735 = c.fn->held_()[0];  const Value t281643 = listOf(c[0]); Value k_115736 = element(t281643, 0.0); Value v_115737 = element(t281643, 1.0); 
return (equal(k_115736, TX(3915)) ? glue({TX(16233), get(f5853(s2_115735), NM(2282), SITE(188715)), TX(2817), ({ const Value t281644[] = {({ const Value t281645[] = {s2_115735}; call(G.shiftPay_5841, undefined, t281645, uint32_t(1)); })}; call(G.money_5728, undefined, t281644, uint32_t(1)); })}) : glue({({ const Value t281646[] = {k_115736}; call(G.cap3_5802, undefined, t281646, uint32_t(1)); }), TX(67), ({ const Value t281647[] = {v_115737}; call(G.plus_5807, undefined, t281647, uint32_t(1)); })}));
}
// premiumOf 175063
Value w20780(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115759 = c[0]; Value car3_115760 = c[1]; 
return ({ const Value t281691[] = {Value(Jmax(35.0, ({ double t281692 = (f5776(car3_115760) * 0.006); (t281692 * Jpow(1.45, num(get(s2_115759, NM(2285), SITE(188757))))); })))}; call(G.round52_5729, undefined, t281691, uint32_t(1)); });
}
// function 176014
Value w20811(const Call& c) { Globals& G = *now_; (void)c;     const Value t281834 = listOf(c[0]); Value k_115830 = element(t281834, 0.0); Value x_115831 = element(t281834, 1.0); 
return listed({k_115830, ({ const Value t281835[] = {x_115831}; call(G.renamed_5970, undefined, t281835, uint32_t(1)); })});
}
// restore 176576
Value w21030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t283602 = get(self, NM(3866), SITE(190776)); needObject(t283602); Value S44_116268 = get(t283602, NM(846), SITE(190777)); Value applyCar2_116269 = get(t283602, NM(3962), SITE(190778)); Value host5_116270 = get(t283602, NM(2427), SITE(190779)); Value k_116271 = get(self, NM(1312), SITE(190780));
if (!truthy(k_116271)) {
return undefined;
}
(void)({ const Value t283603 = get(get(host5_116270, NM(219), SITE(190781)), NM(2543), SITE(190782)); set(self, NM(2539), t283603, SITE(190783)); t283603; });
if (truthy(get(k_116271, NM(602), SITE(190784)))) {
{
Value v_116273 = ({ const Value t283604 = get(self, NM(3866), SITE(190785)); invoke(t283604, NM(3859), SITE(190786), nullptr, uint32_t(0)); });
(void)({ const Value t283605 = v_116273; ({ const Value t283606[] = {({ const Value t283611 = ({ Value t283608; t283608 = ({ const Value t283609 = get(self, NM(3866), SITE(190787)); const Value t283610 = get(t283609, NM(1903), SITE(190788)); if (t283610.none()) goto L283607; call(t283610, t283609, nullptr, uint32_t(0)); }); L283607: t283608; }); truthy(t283611) ? t283611 : null; })}; invoke(t283605, NM(1903), SITE(190789), t283606, uint32_t(1)); }); });
(void)({ const bool t283612 = false; set(v_116273, NM(2368), Value(t283612), SITE(190790)); t283612; });
(void)({ const Value t283613 = TX(2); set(v_116273, NM(425), t283613, SITE(190791)); t283613; });
}
}
Value road7_116272 = ({ const Value t283614 = get(self, NM(3866), SITE(190792)); invoke(t283614, NM(3860), SITE(190793), nullptr, uint32_t(0)); });
if (truthy(road7_116272)) {
{
(void)({ const double t283615 = 0.0; set(road7_116272, NM(792), Value(t283615), SITE(190794)); t283615; });
(void)({ Value t283617; t283617 = ({ const Value t283618 = road7_116272; const Value t283619 = get(t283618, NM(2605), SITE(190795)); if (t283619.none()) goto L283616; call(t283619, t283618, nullptr, uint32_t(0)); }); L283616: t283617; });
}
}
(void)({ const Value t283620 = global(NM(50), SITE(190796)); ({ const Value t283621[] = {S44_116268, made(SHAPE(2918), {null, get(k_116271, NM(495), SITE(190797)), (equal(get(k_116271, NM(1225), SITE(190799)), TX(2)) ? TX(52) : get(k_116271, NM(1225), SITE(190798))), get(k_116271, NM(1454), SITE(190800)), get(k_116271, NM(2547), SITE(190801)), get(k_116271, NM(702), SITE(190802)), get(k_116271, NM(1895), SITE(190803)), ({ 0.0; undefined; })})}; invoke(t283620, NM(55), SITE(190804), t283621, uint32_t(2)); }); });
(void)({ const Value t283622 = null; set(self, NM(1312), t283622, SITE(190805)); t283622; });
(void)call(applyCar2_116269, undefined, nullptr, uint32_t(0));
(void)({ const Value t283623 = host5_116270; ({ const Value t283624[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t283623, NM(2538), SITE(190806), t283624, uint32_t(2)); }); });
(void)({ const double t283625 = 0.0; set(get(host5_116270, NM(219), SITE(190807)), NM(2542), Value(t283625), SITE(190808)); t283625; });
return undefined;
}
// function 177343
Value w21084(const Call& c) { (void)c;   const Value c2_116396 = c.fn->held_()[0];  Value p_116397 = c[0]; 
return ({ const Value t283988 = p_116397; ({ const Value t283989[] = {Value(0.37), Value(0.28), Value(function(w21085, "", 1, {}, 2)), ({ Value t283991 = ({ const Value t283990 = get(get(c2_116396, NM(103), SITE(191308)), NM(1232), SITE(191309)); !t283990.none() ? t283990 : Value((-0.02)); }); add(t283991, Value((0.003 * std::sin((num(get(c2_116396, NM(174), SITE(191310))) * 2.2))))); })}; invoke(t283988, NM(664), SITE(191311), t283989, uint32_t(4)); }); });
}
// go 178003
Value w21191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116694 = c[0]; Value t284722 = c[1]; if (t284722.undef()) t284722 = Value(1.15); Value v_116695 = t284722; Value t284723 = c[2]; if (t284723.undef()) t284723 = Value(object()); Value o_116696 = t284723; 
if ((std::fabs((num(x_116694) - num(get(self, NM(7), SITE(192040))))) > 0.03)) {
{
(void)({ const Value t284724 = get(self, NM(152), SITE(192041)); ({ const Value t284725[] = {listed({get(self, NM(174), SITE(192042)), get(self, NM(7), SITE(192043)), TX(500), o_116696})}; invoke(t284724, NM(2), SITE(192044), t284725, uint32_t(1)); }); });
(void)({ const Value t284726 = self; const Value t284728 = get(t284726, NM(174), SITE(192045)); const Value t284729 = add(t284728, Value((std::fabs((num(x_116694) - num(get(self, NM(7), SITE(192046))))) / num(v_116695)))); set(t284726, NM(174), t284729, SITE(192047)); t284729; });
(void)({ const Value t284730 = (truthy(get(o_116696, NM(158), SITE(192050))) ? get(self, NM(370), SITE(192048)) : Value(Jsign((num(x_116694) - num(get(self, NM(7), SITE(192049))))))); set(self, NM(370), t284730, SITE(192051)); t284730; });
(void)({ const Value t284731 = x_116694; set(self, NM(7), t284731, SITE(192052)); t284731; });
}
}
return self;
}
// function 178384
Value w21262(const Call& c) { (void)c;   const Value s2_116793 = c.fn->held_()[0];  Value p2_116796 = c[0]; 
(void)({ const Value t285005 = p2_116796; ({ const Value t285006[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16847)}; invoke(t285005, NM(61), SITE(192203), t285006, uint32_t(5)); }); });
(void)({ const Value t285007 = p2_116796; ({ const Value t285008[] = {get(s2_116793, NM(167), SITE(192204)), Value(0.0), Value((-0.012)), Value(0.045), TX(4604)}; invoke(t285007, NM(174), SITE(192205), t285008, uint32_t(5)); }); });
return undefined;
}
// function 178792
Value w21289(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116881 = c[0]; 
Value d_116882 = ({ const Value t285218[] = {({ const Value t285219 = get(get(c2_116881, NM(103), SITE(192319)), NM(488), SITE(192320)); !t285219.none() ? t285219 : Value(14.0); })}; call(G.dayOf4_6014, undefined, t285218, uint32_t(1)); });
if (truthy(({ const bool t285220 = less(d_116882, Value(0.5), 0); t285220 ? Value(t285220) : get(get(c2_116881, NM(103), SITE(192321)), NM(754), SITE(192322)); }))) {
return undefined;
}
Value x_116883 = get(c2_116881, NM(7), SITE(192323)); Value w_116884 = get(get(get(c2_116881, NM(876), SITE(192324)), NM(81), SITE(192325)), NM(4380), SITE(192326)); Value a2_116885 = ({ const Value t285221 = c2_116881; ({ const Value t285222[] = {add(get(w_116884, NM(7), SITE(192327)), Value(0.1))}; invoke(t285221, NM(477), SITE(192328), t285222, uint32_t(1)); }); }); Value b_116886 = ({ const Value t285223 = c2_116881; ({ const Value t285224[] = {({ Value t285225 = get(w_116884, NM(7), SITE(192329)); add(t285225, get(w_116884, NM(4), SITE(192330))); })}; invoke(t285223, NM(477), SITE(192331), t285224, uint32_t(1)); }); }); double Y_116887 = ({ Value t285228 = get(get(c2_116881, NM(789), SITE(192332)), NM(481), SITE(192333)); (num(t285228) - ({ Value t285227 = ({ Value t285226 = get(w_116884, NM(8), SITE(192334)); add(t285226, get(w_116884, NM(140), SITE(192335))); }); (num(t285227) * num(get(get(c2_116881, NM(789), SITE(192336)), NM(152), SITE(192337)))); })); }); Value k_116888 = get(get(c2_116881, NM(789), SITE(192338)), NM(152), SITE(192339));
(void)({ const Value t285229 = glue({TX(16901), Value((0.12 * num(d_116882))), TX(22)}); set(x_116883, NM(27), t285229, SITE(192340)); t285229; });
(void)({ const Value t285230 = x_116883; invoke(t285230, NM(119), SITE(192341), nullptr, uint32_t(0)); });
(void)({ const Value t285231 = x_116883; ({ const Value t285232[] = {a2_116885, Value(Y_116887)}; invoke(t285231, NM(326), SITE(192342), t285232, uint32_t(2)); }); });
(void)({ const Value t285233 = x_116883; ({ const Value t285234[] = {b_116886, Value(Y_116887)}; invoke(t285233, NM(276), SITE(192343), t285234, uint32_t(2)); }); });
(void)({ const Value t285235 = x_116883; ({ const Value t285236[] = {add(b_116886, Value((1.7 * num(k_116888)))), get(get(c2_116881, NM(789), SITE(192344)), NM(8), SITE(192345))}; invoke(t285235, NM(276), SITE(192346), t285236, uint32_t(2)); }); });
(void)({ const Value t285237 = x_116883; ({ const Value t285238[] = {add(a2_116885, Value((1.2 * num(k_116888)))), get(get(c2_116881, NM(789), SITE(192347)), NM(8), SITE(192348))}; invoke(t285237, NM(276), SITE(192349), t285238, uint32_t(2)); }); });
(void)({ const Value t285239 = x_116883; invoke(t285239, NM(277), SITE(192350), nullptr, uint32_t(0)); });
(void)({ const Value t285240 = x_116883; invoke(t285240, NM(204), SITE(192351), nullptr, uint32_t(0)); });
{ double n3_116889 = 0.0;
for (; (n3_116889 < 18.0); (n3_116889 = (n3_116889 + 1.0))) {
{
const Value t285243 = listOf(({ Value t285242 = get(c2_116881, NM(174), SITE(192352)); f418(t285242, Value(0.02), Value(n3_116889), Value(11.0)); })); Value u_116890 = element(t285243, 0.0); Value r4_116891 = element(t285243, 1.0);
(void)({ const Value t285244 = glue({TX(16763), Value((0.6 * std::sin((num(u_116890) * M_PI)))), TX(22)}); set(x_116883, NM(27), t285244, SITE(192353)); t285244; });
(void)({ const Value t285245 = x_116883; ({ const Value t285246[] = {({ Value t285250 = ({ const Value t285247[] = {a2_116885, add(b_116886, Value((1.3 * num(k_116888)))), ({ const Value t285248[] = {Value(1.0)}; call(r4_116891, undefined, t285248, uint32_t(1)); })}; call(G.mix21_6073, undefined, t285247, uint32_t(3)); }); add(t285250, Value(((std::sin(({ double t285249 = (num(get(c2_116881, NM(174), SITE(192354))) * 0.3); (t285249 + n3_116889); })) * 0.06) * num(k_116888)))); }), ({ const Value t285251[] = {Value(Y_116887), get(get(c2_116881, NM(789), SITE(192355)), NM(8), SITE(192356)), u_116890}; call(G.mix21_6073, undefined, t285251, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t285245, NM(46), SITE(192357), t285246, uint32_t(4)); }); });
}
} }
return undefined;
}
// hand7 178811
Value f21292(double u_116898, double l_116899, double w_116900, Value p_116893) { Globals& G = *now_; 
return ({ const Value t285277 = p_116893; ({ const Value t285278[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_116898 * num(G.TAU73_6071))) * l_116899))), Value((0.51 + (std::cos((u_116898 * num(G.TAU73_6071))) * l_116899)))})}), G.INK11_6075, Value(w_116900)}; invoke(t285277, NM(117), SITE(192376), t285278, uint32_t(3)); }); });
}
// hex13 179311
Value w21443(const Call& c) { (void)c;     Value h4_117160 = c[0]; 
return ({ const Value t285909 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t285910[] = {Value(function(w21444, "", 1, {h4_117160}, 2))}; invoke(t285909, NM(16), SITE(192873), t285910, uint32_t(1)); }); });
}
// function 180474
Value w21546(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117429 = c.fn->held_()[0];  Value p_117430 = c[0]; 
(void)({ const Value t286704[] = {p_117430, made(SHAPE(1035), {TX(17072)})}; call(G.radio_2458, undefined, t286704, uint32_t(2)); });
if (truthy(get(get(c2_117429, NM(103), SITE(193464)), NM(2552), SITE(193465)))) {
{ double n3_117431 = 0.0;
for (; (n3_117431 < 3.0); (n3_117431 = (n3_117431 + 1.0))) {
{
const Value t286707 = listOf(({ Value t286706 = get(c2_117429, NM(174), SITE(193466)); f418(t286706, Value(0.4), Value(n3_117431), Value(9.0)); })); Value f3_117432 = element(t286707, 0.0); Value r4_117433 = element(t286707, 1.0);
(void)({ const Value t286708 = p_117430; ({ const Value t286709[] = {(less(({ const Value t286710[] = {Value(1.0)}; call(r4_117433, undefined, t286710, uint32_t(1)); }), Value(0.5), 0) ? TX(17073) : TX(17074)), Value(({ double t286713 = (0.08 + (num(({ const Value t286711[] = {Value(2.0)}; call(r4_117433, undefined, t286711, uint32_t(1)); })) * 0.16)); (t286713 + (0.05 * std::sin(({ double t286712 = (num(get(c2_117429, NM(174), SITE(193467))) * 2.0); (t286712 + n3_117431); })))); })), Value((0.24 + (num(f3_117432) * 0.4))), Value(0.11), glue({TX(17075), Value((0.8 * std::sin((num(f3_117432) * M_PI)))), TX(22)})}; invoke(t286708, NM(174), SITE(193468), t286709, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// at 180626
Value w21565(const Call& c) { (void)c;   const Value a2_117473 = c.fn->held_()[0];  Value t_117477 = c[0]; 
Value q2_117478 = ({ const Value t286834 = a2_117473; ({ const Value t286835[] = {t_117477}; invoke(t286834, NM(81), SITE(193596), t286835, uint32_t(1)); }); });
for (Walk t286836(({ const Value t286837 = get(q2_117478, NM(2425), SITE(193597)); truthy(t286837) ? t286837 : Value(array()); })); t286836.next();) { Value m3_117479 = t286836.now();
{
if ((equal(get(m3_117479, NM(425), SITE(193598)), TX(3636)) || equal(get(m3_117479, NM(425), SITE(193599)), TX(1399)))) {
(void)({ const Value t286838 = TX(4644); set(m3_117479, NM(425), t286838, SITE(193600)); t286838; });
}
}
}
return q2_117478;
}
// function 181328
Value w21700(const Call& c) { (void)c;   const Value who3_117845 = c.fn->held_()[0];  Value l_117853 = c[0]; Value n3_117854 = c[1]; 
return listed({Value((1.6 + (num(n3_117854) * 3.4))), who3_117845, l_117853});
}
// dead 181441
Value w21728(const Call& c) { Globals& G = *now_; (void)c;     Value d_117899 = c[0]; Value G23_117900 = c[1]; Value t288010 = c[2]; if (t288010.undef()) t288010 = Value(0.0); Value t_117901 = t288010; Value run9_117902 = c[3]; 
return made(SHAPE(2974), {({ const Value t288011[] = {d_117899, G23_117900}; call(G.wrecked_6249, undefined, t288011, uint32_t(2)); }), (equal(get(d_117899, NM(152), SITE(194306)), TX(4699)) ? listed({({ const Value t288012[] = {d_117899, G23_117900, Value(G.UP_6238), Value(0.0), Value(0.0), made(SHAPE(1061), {Value(1.0)})}; call(G.ghost_6239, undefined, t288012, uint32_t(6)); }), Value(function(w21729, "", 1, {G23_117900, t_117901, run9_117902}, 2))}) : listed({({ const Value t288013[] = {d_117899, G23_117900, (equal(get(d_117899, NM(152), SITE(194305)), TX(2747)) ? get(({ const Value t288014[] = {d_117899}; call(G.low7_6236, undefined, t288014, uint32_t(1)); }), NM(380), SITE(194304)) : Value(G.CHIN_6235)), Value(0.0), Value(0.0), made(SHAPE(1068), {Value(0.25)})}; call(G.ghost_6239, undefined, t288013, uint32_t(6)); })}))});
}
// function 181957
Value w21755(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_117982 = c.fn->held_()[0]; const Value col_117985 = c.fn->held_()[1]; const Value to2_117983 = c.fn->held_()[2]; const Value y_117984 = c.fn->held_()[3];  Value p_117986 = c[0]; 
double hx7_117987 = (num(({ Value t288160 = get(m3_117982, NM(7), SITE(194379)); add(t288160, Value(({ Value t288159 = ({ Value t288157 = element(get(get(m3_117982, NM(876), SITE(194380)), NM(329), SITE(194381)), 0.0); add(t288157, Value((std::sin(((num(get(get(m3_117982, NM(876), SITE(194382)), NM(245), SITE(194383))) * 0.6) + 0.04)) * 0.52))); }); (num(t288159) * num(({ const Value t288158 = get(m3_117982, NM(152), SITE(194384)); truthy(t288158) ? t288158 : Value(1.0); }))); }))); })) - 0.02); double hy2_117988 = (num(({ double t288163 = ({ double t288162 = (num(({ const Value t288161 = get(m3_117982, NM(877), SITE(194385)); truthy(t288161) ? t288161 : Value(0.9); })) - 0.02); (t288162 + (std::cos(((num(get(get(m3_117982, NM(876), SITE(194386)), NM(245), SITE(194387))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t288163), element(get(get(m3_117982, NM(876), SITE(194388)), NM(329), SITE(194389)), 1.0)); })) - 0.09); Value X_117989 = get(p_117986, NM(7), SITE(194390));
for (Walk t288164(listed({listed({G.INK4_2413, Value(0.028)}), listed({col_117985, Value(0.016)})})); t288164.next();) { const Value t288165 = listOf(t288164.now()); Value c2_117990 = element(t288165, 0.0); Value w_117991 = element(t288165, 1.0);
{
(void)({ const Value t288166 = c2_117990; set(X_117989, NM(289), t288166, SITE(194391)); t288166; });
(void)({ const Value t288169 = ({ const Value t288167 = p_117986; ({ const Value t288168[] = {w_117991}; invoke(t288167, NM(4), SITE(194392), t288168, uint32_t(1)); }); }); set(X_117989, NM(290), t288169, SITE(194393)); t288169; });
(void)({ const Value t288170 = X_117989; invoke(t288170, NM(119), SITE(194394), nullptr, uint32_t(0)); });
(void)({ const Value t288171 = X_117989; ({ const Value t288172[] = {Value(hx7_117987), Value(hy2_117988)}; invoke(t288171, NM(326), SITE(194395), t288172, uint32_t(2)); }); });
(void)({ const Value t288173 = X_117989; ({ const Value t288174[] = {Value((hx7_117987 - 0.1)), Value(0.25), Value((num(get(m3_117982, NM(7), SITE(194396))) - 0.15)), Value(0.02), Value((num(get(m3_117982, NM(7), SITE(194397))) - 0.7)), Value(0.012)}; invoke(t288173, NM(338), SITE(194398), t288174, uint32_t(6)); }); });
(void)({ const Value t288175 = X_117989; ({ const Value t288176[] = {Value((num(get(m3_117982, NM(7), SITE(194399))) - 1.4)), Value(0.0), add(to2_117983, Value(0.5)), Value(0.02), to2_117983, y_117984}; invoke(t288175, NM(338), SITE(194400), t288176, uint32_t(6)); }); });
(void)({ const Value t288177 = X_117989; invoke(t288177, NM(291), SITE(194401), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// nuts 182116
Value w21759(const Call& c) { Globals& G = *now_; (void)c;     Value p_118000 = c[0]; Value x_118001 = c[1]; Value y_118002 = c[2]; Value t_118003 = c[3]; Value t288181 = c[4]; if (t288181.undef()) t288181 = Value(0.054); Value r4_118004 = t288181; Value one11_118005 = c[5]; 
if (truthy(one11_118005)) {
{
if (less(t_118003, Value(0.8), 0)) {
(void)({ const Value t288182 = p_118000; ({ const Value t288183[] = {x_118001, y_118002, Value(0.02), TX(4068), Value(0.8)}; invoke(t288182, NM(171), SITE(194402), t288183, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_118006 = 0.0;
for (; (n3_118006 < 5.0); (n3_118006 = (n3_118006 + 1.0))) {
if (less(t_118003, Value(({ double t288185 = (n3_118006 + 1.0); (t288185 * G.NUT_6274); })), 0)) {
{
double a2_118007 = ((({ double t288186 = n3_118006; (t288186 * num(G.TAU78_6271)); }) / 5.0) + 0.3);
(void)({ const Value t288187 = p_118000; ({ const Value t288188[] = {add(x_118001, Value((std::cos(a2_118007) * num(r4_118004)))), add(y_118002, Value((std::sin(a2_118007) * num(r4_118004)))), Value(0.012), TX(4068), Value(0.6)}; invoke(t288187, NM(171), SITE(194403), t288188, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 183011
Value w21847(const Call& c) { (void)c;   const Value front7_118228 = c.fn->held_()[0]; const Value gone2_118229 = c.fn->held_()[1];  Value q3_118232 = c[0]; 
return Value((({ Value t288640 = element(q3_118232, 0.0); less(t288640, Value((num(front7_118228) - 0.1)), 0); }) && ({ Value t288641 = element(q3_118232, 0.0); less(t288641, add(gone2_118229, Value(0.3)), 1); })));
}
// function 183110
Value w21876(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_118320 = c.fn->held_()[0]; const double a2_118314 = num(c.fn->held_()[1]);  Value p_118321 = c[0]; 
bool low9_118322 = (equal(get(m3_118320, NM(361), SITE(194978)), TX(1235)) && ({ Value t288902 = get(m3_118320, NM(496), SITE(194979)); equal(t288902, ({ 0.0; undefined; })); })); Value hx7_118323 = ({ Value t288904 = get(m3_118320, NM(7), SITE(194980)); add(t288904, Value(((low9_118322 ? 0.3 : 0.02) * num(({ const Value t288903 = get(m3_118320, NM(370), SITE(194981)); truthy(t288903) ? t288903 : Value(1.0); }))))); }); double hy2_118324 = (low9_118322 ? 0.4 : 0.82);
(void)({ const Value t288905 = p_118321; ({ const Value t288906[] = {listed({listed({Value((a2_118314 + 0.02)), Value(0.34)}), listed({({ const Value t288907[] = {Value(a2_118314), hx7_118323, Value(0.5)}; call(G.mix27_6296, undefined, t288907, uint32_t(3)); }), Value(({ Value t288909 = ({ const Value t288908[] = {Value(0.34), Value(hy2_118324), Value(0.5)}; call(G.mix27_6296, undefined, t288908, uint32_t(3)); }); (num(t288909) - Jmin(0.05, ((num(hx7_118323) - a2_118314) * 0.02))); }))}), listed({hx7_118323, Value(hy2_118324)})}), TX(4220), Value(0.018)}; invoke(t288905, NM(117), SITE(194982), t288906, uint32_t(3)); }); });
(void)({ const Value t288910 = p_118321; ({ const Value t288911[] = {Value((num(hx7_118323) - 0.035)), Value((hy2_118324 - 0.03)), Value(0.07), Value(0.065), TX(2783), Value(1.0), Value(0.01)}; invoke(t288910, NM(61), SITE(194983), t288911, uint32_t(7)); }); });
(void)({ const Value t288912 = p_118321; ({ const Value t288913[] = {Value((a2_118314 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2783)}; invoke(t288912, NM(61), SITE(194984), t288913, uint32_t(5)); }); });
return undefined;
}
// part 183348
Value w21929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118417 = c[0]; 
return ({ const Value t289120 = get(self, NM(1136), SITE(195174)); const Value t289121 = k_118417; Value t289119 = element(t289120, t289121); if (!truthy(t289119)) { t289119 = ({ const Value t289122 = self; ({ const Value t289123[] = {get(self, NM(16), SITE(195175)), element(get(get(self, NM(16), SITE(195176)), NM(798), SITE(195177)), k_118417), k_118417}; invoke(t289122, NM(304), SITE(195178), t289123, uint32_t(3)); }); }); put(t289120, t289121, t289119); } t289119; });
}
// function 183666
Value w21961(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_118500 = c.fn->held_()[0];  Value k_118517 = c[0]; 
return ({ const Value t289454[] = {I2_118500, k_118517}; call(G.takes_6335, undefined, t289454, uint32_t(2)); });
}
// loose2 184570
Value w22099(const Call& c) { (void)c;     Value c2_118952 = c[0]; 
return ({ const Value t291043 = ({ Value t291039; t291039 = lengthOf(({ const Value t291041 = ({ const Value t291040 = c2_118952; if (t291040.none()) goto L291038; get(t291040, NM(2146), SITE(197051)); }); if (t291041.none()) goto L291038; ({ const Value t291042[] = {Value(function(w22100, "", 1, {}, 2))}; invoke(t291041, NM(70), SITE(197052), t291042, uint32_t(1)); }); }), SITE(197053)); L291038: t291039; }); truthy(t291043) ? t291043 : Value(0.0); });
}
// tread 184823
Value w22151(const Call& c) { (void)c;     Value p_119063 = c[0]; Value q2_119064 = c[1]; Value m3_119065 = c[2]; 
Value r4_119066 = get(q2_119064, NM(61), SITE(197440)); double h4_119067 = (1.0 - num(get(m3_119065, NM(900), SITE(197441))));
{ double a2_119068 = 0.2;
for (; (a2_119068 < (M_PI - 0.1)); (void)(a2_119068 = (a2_119068 + 0.11))) {
if ((h4_119067 > 0.08)) {
{
double c2_119069 = std::cos(a2_119068); double s2_119070 = (-std::sin(a2_119068));
(void)({ const Value t291429 = p_119063; ({ const Value t291430[] = {listed({listed({({ Value t291431 = get(q2_119064, NM(7), SITE(197442)); add(t291431, Value((c2_119069 * (num(r4_119066) - 0.006)))); }), add(r4_119066, Value((s2_119070 * (num(r4_119066) - 0.006))))}), listed({({ Value t291432 = get(q2_119064, NM(7), SITE(197443)); add(t291432, Value((c2_119069 * ((num(r4_119066) - 0.012) - (0.024 * h4_119067))))); }), add(r4_119066, Value((s2_119070 * ((num(r4_119066) - 0.012) - (0.024 * h4_119067)))))})}), TX(5594), Value(0.008)}; invoke(t291429, NM(117), SITE(197444), t291430, uint32_t(3)); }); });
}
}
} }
if ((h4_119067 < 0.5)) {
(void)({ const Value t291433 = p_119063; ({ const Value t291434[] = {get(q2_119064, NM(7), SITE(197445)), r4_119066, Value((num(r4_119066) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(17345), Value(0.009)}; invoke(t291433, NM(275), SITE(197446), t291434, uint32_t(7)); }); });
}
return undefined;
}
// function 185039
Value w22193(const Call& c) { (void)c;   const Value d_119169 = c.fn->held_()[0];  Value c2_119170 = c[0]; 
return f6687(c2_119170, d_119169);
}
// function 186503
Value w22396(const Call& c) { (void)c;   const Value t_119864 = c.fn->held_()[0];  const Value t293505 = listOf(c[0]); Value a2_119865 = element(t293505, 0.0); Value d_119866 = element(t293505, 1.0); 
return Value((less(t_119864, a2_119865, 3) && less(t_119864, add(a2_119865, d_119866), 0)));
}
// heap 187021
Value w22444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_120202 = c[0]; 
const Value t294347 = self; needObject(t294347); Value L5_120203 = get(t294347, NM(207), SITE(199653)); Value w_120204 = get(t294347, NM(4), SITE(199654)); Value low9_120205 = get(t294347, NM(433), SITE(199655)); Value k_120206 = get(L5_120203, NM(152), SITE(199656));
if (truthy(low9_120205)) {
return listed({({ Value t294348 = element(get(L5_120203, NM(331), SITE(199657)), 1.0); add(t294348, Value((((num(s2_120202) - 2.0) * 0.168) * num(k_120206)))); }), add(({ Value t294354 = ({ Value t294350 = get(L5_120203, NM(790), SITE(199658)); add(t294350, Value(({ double t294349 = (0.036 * num(k_120206)); (t294349 * G.F5_6471); }))); }); add(t294354, Value((0.5 * ({ double t294353 = ({ Value t294351 = get(L5_120203, NM(13), SITE(199659)); (num(t294351) - num(get(L5_120203, NM(790), SITE(199660)))); }); (t294353 - ({ double t294352 = (0.066 * num(k_120206)); (t294352 * G.F5_6471); })); })))); }), Value(4.0))});
}
bool back6_120207 = less(s2_120202, Value(3.0), 0);
return (back6_120207 ? listed({Value(({ double t294355 = (num(w_120204) * 0.585); (t294355 + (((num(s2_120202) - 1.0) * 0.16) * num(k_120206))); })), add(({ Value t294357 = get(L5_120203, NM(790), SITE(199661)); add(t294357, Value(({ double t294356 = (0.045 * num(k_120206)); (t294356 * G.F5_6471); }))); }), Value(6.0))}) : listed({Value(({ double t294358 = (num(w_120204) * 0.585); (t294358 + (((num(s2_120202) - 3.5) * 0.16) * num(k_120206))); })), ({ Value t294362 = add(({ Value t294360 = get(L5_120203, NM(790), SITE(199662)); add(t294360, Value(({ double t294359 = (0.045 * num(k_120206)); (t294359 * G.F5_6471); }))); }), Value(8.0)); add(t294362, Value(({ double t294361 = (0.078 * num(k_120206)); (t294361 * G.F5_6471); }))); })}));
}
// function 187054
Value w22452(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_120238 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_120235 = c.fn->held_()[1];  Value p2_120243 = c[0]; 
return ({ const Value t294434 = self; ({ const Value t294435[] = {p2_120243, Value((({ Value t294436 = i_120238->v; equal(t294436, Value((num(m3_120235) - 1.0))); }) || ({ Value t294437 = i_120238->v; equal(t294437, Value((num(m3_120235) - 2.0))); })))}; invoke(t294434, NM(742), SITE(199687), t294435, uint32_t(2)); }); });
}
// cell2 187654
Value w22546(const Call& c) { Globals& G = *now_; (void)c;     Value n3_120537 = c[0]; 
const Value t295174 = listOf(G.CAL_6525); Value x_120538 = element(t295174, 0.0); Value w_120539 = element(t295174, 2.0); double W9_120540 = ((0.92 / 4.0) * num(w_120539)); double H7_120541 = ((1.06 / 5.0) * num(w_120539));
return listed({({ Value t295175 = add(x_120538, Value((0.04 * num(w_120539)))); add(t295175, Value(((Jmod(num(n3_120537), 4.0) + 0.5) * W9_120540))); }), Value(({ double t295178 = ({ Value t295177 = ({ Value t295176 = element(G.CAL_6525, 1.0); add(t295176, Value((1.42 * num(w_120539)))); }); (num(t295177) - (0.32 * num(w_120539))); }); (t295178 - ((double(i32((num(n3_120537) / 4.0)) | i32(0.0)) + 0.5) * H7_120541)); })), Value(W9_120540), Value(H7_120541)});
}
// walk4 188014
Value w22588(const Call& c) { Globals& G = *now_; (void)c;     Value p_120750 = c[0]; Value t_120751 = c[1]; Value who3_120752 = c[2]; Value way4_120753 = c[3]; Value t295662 = c[4]; if (t295662.undef()) t295662 = Value(object()); Value o_120754 = t295662; 
double i_120755 = 0.0;
while ((({ double t295663 = i_120755; (t295663 < (num(lengthOf(way4_120753, SITE(200546))) - 2.0)); }) && less(element(element(way4_120753, (i_120755 + 1.0)), 0.0), t_120751, 2))) {
(i_120755 = (i_120755 + 1.0));
}
const Value t295664 = listOf(listed({element(way4_120753, i_120755), element(way4_120753, (i_120755 + 1.0))})); Value a2_120756 = element(t295664, 0.0); Value b_120757 = element(t295664, 1.0); Value u_120758 = ({ const Value t295665[] = {Value(({ double t295667 = (num(t_120751) - num(element(a2_120756, 0.0))); (t295667 / Jmax(0.001, ({ Value t295666 = element(b_120757, 0.0); (num(t295666) - num(element(a2_120756, 0.0))); }))); }))}; call(G.clamp62_6540, undefined, t295665, uint32_t(1)); }); Value x_120759 = ({ const Value t295668[] = {element(a2_120756, 1.0), element(b_120757, 1.0), u_120758}; call(G.mix37_6541, undefined, t295668, uint32_t(3)); }); bool on14_120760 = ((less(u_120758, Value(0.0), 1) && less(u_120758, Value(1.0), 0)) && (std::fabs(({ Value t295669 = element(a2_120756, 1.0); (num(t295669) - num(element(b_120757, 1.0))); })) > 0.05)); Value dir_120761 = ((((std::fabs(({ Value t295672 = element(a2_120756, 1.0); (num(t295672) - num(element(b_120757, 1.0))); })) > 0.05) && (on14_120760 || less(u_120758, Value(1.0), 3))) && !truthy(({ const bool t295673 = less(u_120758, Value(1.0), 3); !t295673 ? Value(t295673) : get(o_120754, NM(370), SITE(200548)); }))) ? Value(Jsign(({ Value t295670 = element(b_120757, 1.0); (num(t295670) - num(element(a2_120756, 1.0))); }))) : ({ const Value t295671 = get(o_120754, NM(370), SITE(200547)); truthy(t295671) ? t295671 : Value(1.0); }));
(void)({ const Value t295674[] = {p_120750, x_120759, who3_120752, ({ Obj* t295675 = object(4); t295675->put(NM(174), t_120751); copyInto(t295675, o_120754); t295675->put(NM(370), dir_120761); copyInto(t295675, (on14_120760 ? made(SHAPE(3078), {Value(((num(x_120759) * 4.8) * num(dir_120761))), Value((truthy(get(o_120754, NM(84), SITE(200549))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t295675}; })}; call(G.man2_6549, undefined, t295674, uint32_t(4)); });
return x_120759;
}
// rain 188027
Value w22592(const Call& c) { Globals& G = *now_; (void)c;     Value p_120770 = c[0]; Value t_120771 = c[1]; Value w_120772 = c[2]; Value h4_120773 = c[3]; Value n3_120774 = c[4]; Value t295690 = c[5]; if (t295690.undef()) t295690 = Value(0.0); Value seed2_120775 = t295690; 
Value x_120776 = get(p_120770, NM(7), SITE(200562));
(void)({ const Value t295691 = TX(17812); set(x_120776, NM(289), t295691, SITE(200563)); t295691; });
(void)({ const Value t295694 = ({ const Value t295692 = p_120770; ({ const Value t295693[] = {Value(0.011)}; invoke(t295692, NM(4), SITE(200564), t295693, uint32_t(1)); }); }); set(x_120776, NM(290), t295694, SITE(200565)); t295694; });
(void)({ const Value t295695 = x_120776; invoke(t295695, NM(119), SITE(200566), nullptr, uint32_t(0)); });
{ double i_120777 = 0.0;
for (; less(Value(i_120777), n3_120774, 0); (i_120777 = (i_120777 + 1.0))) {
{
const Value t295697 = listOf(f418(t_120771, Value(1.5), Value(i_120777), seed2_120775)); Value u_120778 = element(t295697, 0.0); Value r4_120779 = element(t295697, 1.0); double a2_120780 = ({ Value t295699 = ({ const Value t295698[] = {Value(1.0)}; call(r4_120779, undefined, t295698, uint32_t(1)); }); (num(t295699) * num(add(w_120772, Value(0.5)))); }); Value y_120781 = ({ const Value t295700[] = {add(h4_120773, Value(0.2)), Value(((-0.3) * num(({ const Value t295701[] = {Value(2.0)}; call(r4_120779, undefined, t295701, uint32_t(1)); })))), u_120778}; call(G.mix37_6541, undefined, t295700, uint32_t(3)); });
(void)({ const Value t295702 = x_120776; ({ const Value t295703[] = {Value(a2_120780), y_120781}; invoke(t295702, NM(326), SITE(200567), t295703, uint32_t(2)); }); });
(void)({ const Value t295704 = x_120776; ({ const Value t295705[] = {Value((a2_120780 - 0.035)), ({ Value t295707 = add(y_120781, Value(0.17)); add(t295707, Value((0.08 * num(({ const Value t295706[] = {Value(3.0)}; call(r4_120779, undefined, t295706, uint32_t(1)); }))))); })}; invoke(t295704, NM(276), SITE(200568), t295705, uint32_t(2)); }); });
}
} }
(void)({ const Value t295708 = x_120776; invoke(t295708, NM(291), SITE(200569), nullptr, uint32_t(0)); });
return undefined;
}
// lock 188806
Value w22713(const Call& c) { (void)c;     Value q2_121168 = c[0]; 
return made(SHAPE(3111), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4726), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4713), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4721), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4684), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22714, "torch", 1, {}, 2)), Value(function(w22715, "back", 3, {}, 2)), Value(function(w22718, "live", 0, {}, 2))});
}
// ridge9 189700
Value f22828(double n3_121500, double hi_121501, Value c3_121502, double k_121503, Value y_121496, Value w_121495, Value p_121494) { Globals& G = *now_; 
Value l_121504 = listed({listed({Value((-0.2)), Value((num(y_121496) - 0.3))})});
{ double i_121505 = 0.0;
for (; (i_121505 <= n3_121500); (i_121505 = (i_121505 + 1.0))) {
(void)({ const Value t297579 = l_121504; ({ const Value t297580[] = {listed({Value((({ double t297581 = (i_121505 / n3_121500); (t297581 * num(add(w_121495, Value(0.4)))); }) - 0.2)), add(y_121496, Value((hi_121501 * (0.35 + (0.65 * num(({ const Value t297582[] = {Value(k_121503), Value(i_121505)}; call(G.hash_268, undefined, t297582, uint32_t(2)); })))))))})}; invoke(t297579, NM(2), SITE(201387), t297580, uint32_t(1)); }); });
} }
(void)({ const Value t297583 = l_121504; ({ const Value t297584[] = {listed({add(w_121495, Value(0.2)), Value((num(y_121496) - 0.3))})}; invoke(t297583, NM(2), SITE(201388), t297584, uint32_t(1)); }); });
(void)({ const Value t297585 = p_121494; ({ const Value t297586[] = {l_121504, c3_121502, Value(0.0)}; invoke(t297585, NM(124), SITE(201389), t297586, uint32_t(3)); }); });
return undefined;
}
// function 190051
Value w22888(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121739 = c[0]; 
(void)({ const Value t298127 = p2_121739; ({ const Value t298128[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17901), G.INK22_6594, Value(0.01)}; invoke(t298127, NM(61), SITE(201657), t298128, uint32_t(7)); }); });
(void)({ const Value t298129 = p2_121739; ({ const Value t298130[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6494), G.INK22_6594, Value(0.02)}; invoke(t298129, NM(61), SITE(201658), t298130, uint32_t(7)); }); });
(void)({ const Value t298131 = p2_121739; ({ const Value t298132[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(18188), G.INK22_6594, Value(0.02)}; invoke(t298131, NM(61), SITE(201659), t298132, uint32_t(7)); }); });
(void)({ const Value t298133 = p2_121739; ({ const Value t298134[] = {TX(18189), Value(0.25), Value(0.25), Value(0.11), TX(17908), TX(11), Value(600.0)}; invoke(t298133, NM(174), SITE(201660), t298134, uint32_t(7)); }); });
return undefined;
}
// over 190510
Value w22973(const Call& c) { (void)c;     Value p_121927 = c[0]; 
(void)({ const Value t298785 = p_121927; ({ const Value t298786[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t298785, NM(524), SITE(201932), t298786, uint32_t(5)); }); });
(void)({ const Value t298787 = p_121927; ({ const Value t298788[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t298787, NM(524), SITE(201933), t298788, uint32_t(5)); }); });
return undefined;
}
// slipOf 191033
Value w23052(const Call& c) { (void)c;     Value p_122146 = c[0]; Value a2_122147 = c[1]; Value b_122148 = c[2]; Value rot_122149 = c[3]; Value f3_122150 = c[4]; 
return ({ const Value t299418 = p_122146; ({ const Value t299419[] = {a2_122147, b_122148, Value(function(w23053, "", 1, {f3_122150}, 2)), rot_122149}; invoke(t299418, NM(664), SITE(202215), t299419, uint32_t(4)); }); });
}
// live 191099
Value w23074(const Call& c) { Globals& G = *now_; (void)c;     Value p_122209 = c[0]; Value t_122210 = c[1]; Value q3_122211 = c[2]; 
double y_122212 = (num(get(q3_122211, NM(542), SITE(202266))) / 2.0); Value no_122213 = (equal(get(q3_122211, NM(1132), SITE(202267)), TX(3556)) ? ({ const Value t299521[] = {({ const Value t299522[] = {q3_122211, t_122210}; call(G.now3_6644, undefined, t299522, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6496, undefined, t299521, uint32_t(3)); }) : Value(0.0)); Value yes_122214 = (equal(get(q3_122211, NM(1132), SITE(202268)), TX(15434)) ? ({ const Value t299523[] = {({ const Value t299524[] = {q3_122211, t_122210}; call(G.now3_6644, undefined, t299524, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6496, undefined, t299523, uint32_t(3)); }) : Value(0.0)); double d_122215 = (0.012 * num(({ const Value t299525[] = {Value((num(t_122210) * 0.9))}; call(G.sin12_6597, undefined, t299525, uint32_t(1)); }))); double x_122216 = (0.3 - (0.05 * num(no_122213))); double e_122217 = (0.56 + (0.06 * num(yes_122214)));
(void)({ const Value t299526 = p_122209; ({ const Value t299527[] = {listed({listed({Value((x_122216 + 0.07)), Value((y_122212 - 0.055))}), listed({Value(e_122217), Value(((y_122212 - 0.05) + d_122215))}), listed({Value(e_122217), Value(((y_122212 - 0.025) + d_122215))}), listed({Value((x_122216 + 0.07)), Value((y_122212 - 0.03))})}), TX(18225), G.INK22_6594, Value(0.002)}; invoke(t299526, NM(124), SITE(202269), t299527, uint32_t(4)); }); });
{ double i_122218 = 1.0;
for (; (i_122218 < 12.0); (i_122218 = (i_122218 + 1.0))) {
(void)({ const Value t299529 = p_122209; ({ const Value t299530[] = {listed({listed({({ const Value t299531[] = {Value((x_122216 + 0.08)), Value(e_122217), Value((i_122218 / 12.0))}; call(G.mix38_6596, undefined, t299531, uint32_t(3)); }), Value((y_122212 - 0.03))}), listed({({ const Value t299532[] = {Value((x_122216 + 0.08)), Value(e_122217), Value((i_122218 / 12.0))}; call(G.mix38_6596, undefined, t299532, uint32_t(3)); }), Value(((y_122212 - 0.036) - (truthy(Jmod(i_122218, 2.0)) ? 0.0 : 0.006)))})}), TX(5699), Value(0.0014)}; invoke(t299529, NM(117), SITE(202270), t299530, uint32_t(3)); }); });
} }
(void)({ const Value t299533 = p_122209; ({ const Value t299534[] = {Value((e_122217 - 0.004)), Value(((y_122212 - 0.062) + d_122215)), Value(0.008), Value(0.042), TX(1864), G.INK22_6594, Value(0.001), Value(0.0014)}; invoke(t299533, NM(61), SITE(202271), t299534, uint32_t(8)); }); });
(void)({ double t299535 = (0.13 - (0.05 * num(no_122213))); f6784(p_122209, TX(4984), Value(t299535), Value((y_122212 - 0.02)), Value(0.06), 1.15, get(G.CUFF_6647, NM(2229), SITE(202272))); });
(void)({ const Value t299536 = p_122209; ({ const Value t299537[] = {Value(x_122216), Value(y_122212), Value(0.092), TX(18433), G.INK22_6594, Value(0.003)}; invoke(t299536, NM(171), SITE(202273), t299537, uint32_t(6)); }); });
(void)({ const Value t299538 = p_122209; ({ const Value t299539[] = {Value(x_122216), Value(y_122212), Value(0.07), TX(18434), TX(18435), Value(0.002)}; invoke(t299538, NM(171), SITE(202274), t299539, uint32_t(6)); }); });
(void)({ const Value t299540 = p_122209; ({ const Value t299541[] = {Value(x_122216), Value(y_122212), Value(0.02), TX(1864), G.INK22_6594, Value(0.002)}; invoke(t299540, NM(171), SITE(202275), t299541, uint32_t(6)); }); });
(void)({ const Value t299542 = p_122209; ({ const Value t299543[] = {listed({listed({Value(x_122216), Value(y_122212)}), listed({Value((x_122216 + (0.05 * num(({ const Value t299544[] = {Value((num(t_122210) * 0.2))}; call(G.cos11_6598, undefined, t299544, uint32_t(1)); }))))), Value((y_122212 + 0.05))})}), TX(1864), Value(0.009)}; invoke(t299542, NM(570), SITE(202276), t299543, uint32_t(3)); }); });
(void)({ const Value t299545 = p_122209; ({ const Value t299546[] = {TX(18436), Value(x_122216), Value((y_122212 - 0.05)), Value(0.03), TX(18145)}; invoke(t299545, NM(174), SITE(202277), t299546, uint32_t(5)); }); });
(void)({ Value t299549 = (truthy(yes_122214) ? TX(5016) : TX(265)); double t299550 = ({ double t299547 = (0.77 + (0.1 * num(no_122213))); (t299547 - (0.03 * num(yes_122214))); }); double t299551 = (((y_122212 - 0.05) + d_122215) - (0.04 * num(no_122213))); double t299552 = ((-0.05) + (0.1 * num(no_122213))); f6784(p_122209, t299549, Value(t299550), Value(t299551), Value(t299552), 1.05, ({ Obj* t299548 = object(2); copyInto(t299548, get(G.CUFF_6647, NM(2310), SITE(202278))); t299548->put(NM(370), Value((-1.0))); Value{t299548}; })); });
return undefined;
}
// sitdown 191112
Value w23075(const Call& c) { (void)c;     Value q2_122219 = c[0]; 
return made(SHAPE(1194), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(18219), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w23076, "back", 3, {}, 2)), Value(function(w23077, "live", 3, {}, 2)), Value(function(w23079, "over", 1, {}, 2))});
}
// function 191282
Value w23110(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122330 = c[0]; 
(void)({ const Value t299871 = p3_122330; ({ const Value t299872[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK22_6594, Value(0.026)}; invoke(t299871, NM(275), SITE(202424), t299872, uint32_t(7)); }); });
(void)({ const Value t299873 = p3_122330; ({ const Value t299874[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(18152), Value(0.018)}; invoke(t299873, NM(275), SITE(202425), t299874, uint32_t(7)); }); });
(void)({ const Value t299875 = p3_122330; ({ const Value t299876[] = {TX(18499), TX(18152), G.INK22_6594, Value(0.003)}; invoke(t299875, NM(550), SITE(202426), t299876, uint32_t(4)); }); });
(void)({ const Value t299877 = p3_122330; ({ const Value t299878[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(18152), Value(0.026)}; invoke(t299877, NM(570), SITE(202427), t299878, uint32_t(3)); }); });
(void)({ const Value t299879 = p3_122330; ({ const Value t299880[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(18500), G.INK22_6594, Value(0.002)}; invoke(t299879, NM(549), SITE(202428), t299880, uint32_t(7)); }); });
(void)({ const Value t299881 = p3_122330; ({ const Value t299882[] = {Value(0.0), Value(0.17), Value(0.013), TX(18500)}; invoke(t299881, NM(171), SITE(202429), t299882, uint32_t(4)); }); });
return undefined;
}
// over 191449
Value w23149(const Call& c) { (void)c;     Value p_122447 = c[0]; Value t_122448 = c[1]; Value q3_122449 = c[2]; 
return ({ const Value t300136 = p_122447; ({ const Value t300137[] = {Value(0.94), add(get(q3_122449, NM(542), SITE(202552)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t300136, NM(524), SITE(202553), t300137, uint32_t(5)); }); });
}
// function 191971
Value w23250(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_122760 = c.fn->held_()[0]; const Value t_122762 = c.fn->held_()[1];  Value p2_122767 = c[0]; 
return ({ const Value t300916 = E2_122760; ({ const Value t300917[] = {p2_122767, t_122762, self}; invoke(t300916, NM(159), SITE(203027), t300917, uint32_t(3)); }); });
}
// back 192651
Value w23370(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123180 = c.fn->held_()[0]; const Value z_123183 = c.fn->held_()[1]; const Value o_123182 = c.fn->held_()[2];  Value p_123184 = c[0]; Value w_123185 = c[1]; Value h4_123186 = c[2]; 
(void)({ const Value t302045[] = {p_123184, w_123185, h4_123186, q2_123180}; call(G.sky2_6706, undefined, t302045, uint32_t(4)); });
(void)({ const Value t302046 = p_123184; ({ const Value t302047[] = {Value(0.0), Value(({ double t302048 = G.FAR16_6683; (t302048 - (G.FAR16_6683 * num(z_123183))); })), Value(function(w23371, "", 1, {q2_123180, w_123185, z_123183, h4_123186}, 2)), Value(0.0), z_123183}; invoke(t302046, NM(664), SITE(203950), t302047, uint32_t(5)); }); });
(void)({ const Value t302049[] = {p_123184, w_123185, q2_123180}; call(G.road6_6718, undefined, t302049, uint32_t(3)); });
(void)({ Value t302051; t302051 = ({ const Value t302052 = o_123182; const Value t302053 = get(t302052, NM(158), SITE(203951)); if (t302053.none()) goto L302050; ({ const Value t302054[] = {p_123184, w_123185, h4_123186}; call(t302053, t302052, t302054, uint32_t(3)); }); }); L302050: t302051; });
return undefined;
}
// out 192950
Value w23425(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123333 = c[0]; 
Value W9_123334 = ({ const Value t302386[] = {q2_123333, Value(9.6)}; call(G.fit4_6725, undefined, t302386, uint32_t(2)); }); double c2_123335 = (0.9 + (num(({ const Value t302387[] = {get(q2_123333, NM(1062), SITE(204093))}; call(G.long3_6551, undefined, t302387, uint32_t(1)); })) / 2.0)); Value e_123336 = add(Value(0.9), ({ const Value t302388[] = {get(q2_123333, NM(1062), SITE(204094))}; call(G.long3_6551, undefined, t302388, uint32_t(1)); }));
return ({ const Value t302389[] = {q2_123333, W9_123334, made(SHAPE(3246), {Value(7.5), listed({listed({Value(1.4), TX(5030), Value((-9.0)), Value(0.3), Value(0.4)}), listed({Value(4.5), TX(4708), Value((-10.0)), Value(0.6)})}), Value((num(W9_123334) - 1.4)), Value(function(w23426, "back", 1, {W9_123334}, 2)), Value(function(w23427, "live", 2, {W9_123334, q2_123333, Value(c2_123335), e_123336}, 2))})}; call(G.at18_6730, undefined, t302389, uint32_t(3)); });
}
// function 193566
Value w23523(const Call& c) { (void)c;   const Value s2_123510 = c.fn->held_()[0];  Value __123511 = c[0]; Value k_123512 = c[1]; 
return glue({TX(18919), (less(k_123512, get(s2_123510, NM(2187), SITE(204970)), 0) ? TX(2612) : TX(2)), TX(14140)});
}
// function 193585
Value w23544(const Call& c) { (void)c;     Value o_123562 = c[0]; const Value t303376 = listOf(c[1]); Value k_123563 = element(t303376, 0.0); Value v_123564 = element(t303376, 1.0); 
return ({ ({ const Value t303378 = add(({ const Value t303377 = element(o_123562, k_123563); truthy(t303377) ? t303377 : Value(0.0); }), v_123564); put(o_123562, k_123563, t303378); t303378; }); (o_123562); });
}
// function 193730
Value w23611(const Call& c) { (void)c;   const Value b_123707 = c.fn->held_()[0];  const Value t303874 = listOf(c[0]); Value v_123708 = element(t303874, 0.0); Value n3_123709 = element(t303874, 1.0); 
return glue({TX(18704), v_123708, TX(5154), (equal(v_123708, b_123707) ? TX(2612) : TX(2)), TX(2980), Value(equal(v_123708, b_123707)), TX(5097), n3_123709, TX(5148)});
}
// hand7 193796
Value f23654(Value a2_123809) { 
return (equal(element(a2_123809, 0.0), TX(3010)) ? TX(3160) : (truthy(({ const Value t304158 = listed({TX(625), TX(3139)}); ({ const Value t304159[] = {element(a2_123809, 0.0)}; invoke(t304158, NM(443), SITE(205913), t304159, uint32_t(1)); }); })) ? TX(3154) : (truthy(({ const Value t304156 = listed({TX(1076), TX(4836), TX(4837)}); ({ const Value t304157[] = {element(a2_123809, 0.0)}; invoke(t304156, NM(443), SITE(205912), t304157, uint32_t(1)); }); })) ? element(a2_123809, 3.0) : (equal(element(a2_123809, 0.0), TX(2582)) ? element(a2_123809, 2.0) : null))));
}
// rivalData 194324
Value w23732(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6782, NM(2561), SITE(206341));
}
// over24 194796
Value w23759(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_123976 = ({ const Value t304983 = listed({({ const Value t304981[] = {TX(5106)}; call(G.__6755, undefined, t304981, uint32_t(1)); }), ({ const Value t304982[] = {TX(5107)}; call(G.__6755, undefined, t304982, uint32_t(1)); })}); ({ const Value t304984[] = {Value(function(w23760, "", 1, {}, 2))}; invoke(t304983, NM(16), SITE(206679), t304984, uint32_t(1)); }); }); double foot8_123977 = ({ Value t304986 = global(NM(10), SITE(206680)); (num(t304986) - ({ Value t304985 = get(element(q2_123976, 0.0), NM(2095), SITE(206681)); Jmax(num(t304985), num(get(element(q2_123976, 1.0), NM(2095), SITE(206682)))); })); }); double top3_123978 = ({ Value t304988 = global(NM(10), SITE(206683)); (num(t304988) - ({ Value t304987 = get(element(q2_123976, 0.0), NM(13), SITE(206684)); Jmax(num(t304987), num(get(element(q2_123976, 1.0), NM(13), SITE(206685)))); })); });
return (truthy(({ const Value t304990 = ({ const Value t304989 = call(G.unseen_6844, undefined, nullptr, uint32_t(0)); !truthy(t304989) ? t304989 : Value((foot8_123977 > 90.0)); }); !truthy(t304990) ? t304990 : Value(((top3_123978 - foot8_123977) > 30.0)); })) ? made(SHAPE(1506), {Value(foot8_123977), Value(top3_123978)}) : null);
}
// function 194943
Value w23775(const Call& c) { Globals& G = *now_; (void)c;     Value e_124008 = c[0]; 
if (truthy(({ const Value t305072 = ({ const Value t305068 = G.maybe_6857; !truthy(t305068) ? t305068 : Value(({ Value t305067 = get(e_124008, NM(2574), SITE(206763)); equal(t305067, get(get(G.maybe_6857, NM(549), SITE(206764)), NM(2574), SITE(206765))); })); }); !truthy(t305072) ? t305072 : Value((({ double t305071 = ({ Value t305069 = get(e_124008, NM(2569), SITE(206766)); (num(t305069) - num(get(get(G.maybe_6857, NM(549), SITE(206767)), NM(2569), SITE(206768)))); }); Jhypot(t305071, ({ Value t305070 = get(e_124008, NM(2570), SITE(206769)); (num(t305070) - num(get(get(G.maybe_6857, NM(549), SITE(206770)), NM(2570), SITE(206771)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t305073 = e_124008; set(G.maybe_6857, NM(549), t305073, SITE(206772)); t305073; });
(void)call(G.stays_6864, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 196090
Value w24016(const Call& c) { Globals& G = *now_; (void)c;     Value e_124309 = c[0]; 
if ((!truthy(G.tagged_7065) || !truthy(({ const Value t306413 = G.tagged_7065; ({ const Value t306414[] = {get(e_124309, NM(3885), SITE(208009))}; invoke(t306413, NM(2096), SITE(208010), t306414, uint32_t(1)); }); })))) {
return undefined;
}
(void)(G.tagged_7065 = null);
(void)({ const Value t306415 = e_124309; invoke(t306415, NM(2573), SITE(208011), nullptr, uint32_t(0)); });
(void)({ const Value t306416 = e_124309; invoke(t306416, NM(4517), SITE(208012), nullptr, uint32_t(0)); });
return undefined;
}
// put6 196111
Value w24021(const Call& c) { Globals& G = *now_; (void)c;     Value o_124318 = c[0]; 
for (Walk t306443(({ const Value t306445 = global(NM(50), SITE(208030)); ({ const Value t306446[] = {o_124318}; invoke(t306445, NM(71), SITE(208031), t306446, uint32_t(1)); }); })); t306443.next();) { const Value t306444 = listOf(t306443.now()); Value k_124319 = element(t306444, 0.0); Value v_124320 = element(t306444, 1.0);
{
(void)({ const Value t306447 = v_124320; put(G.S43_6782, k_124319, t306447); t306447; });
(void)({ const Value t306448 = G.store4_5148; ({ const Value t306449[] = {k_124319, v_124320}; invoke(t306448, NM(76), SITE(208032), t306449, uint32_t(2)); }); });
}
}
return undefined;
}
// sound 196174
Value w24043(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306538 = ({ const bool t306533 = (equal(get(G.S43_6782, NM(2550), SITE(208092)), Value(0.9)) && !truthy(get(G.S43_6782, NM(2556), SITE(208093)))); !t306533 ? Value(t306533) : ({ const Value t306531 = ({ const Value t306529 = global(NM(50), SITE(208094)); ({ const Value t306530[] = {G.TALKS_6781}; invoke(t306529, NM(112), SITE(208095), t306530, uint32_t(1)); }); }); ({ const Value t306532[] = {Value(function(w24044, "", 1, {}, 2))}; invoke(t306531, NM(597), SITE(208096), t306532, uint32_t(1)); }); }); }); !truthy(t306538) ? t306538 : ({ const Value t306536 = ({ const Value t306534 = global(NM(50), SITE(208097)); ({ const Value t306535[] = {G.MIX3_6778}; invoke(t306534, NM(112), SITE(208098), t306535, uint32_t(1)); }); }); ({ const Value t306537[] = {Value(function(w24045, "", 1, {}, 2))}; invoke(t306536, NM(597), SITE(208099), t306537, uint32_t(1)); }); }); });
}
// function 196336
Value w24066(const Call& c) { Globals& G = *now_; (void)c;     Value code_124360 = c[0]; 
Value m3_124361 = ({ Obj* t306928 = object(1); copyInto(t306928, get(G.pad2_7170, NM(16), SITE(208420))); Value{t306928}; }); Value other2_124362 = ({ const Value t306931 = ({ const Value t306929 = global(NM(50), SITE(208421)); ({ const Value t306930[] = {m3_124361}; invoke(t306929, NM(112), SITE(208422), t306930, uint32_t(1)); }); }); ({ const Value t306932[] = {Value(function(w24067, "", 1, {m3_124361, code_124360}, 2))}; invoke(t306931, NM(208), SITE(208423), t306932, uint32_t(1)); }); });
if (truthy(other2_124362)) {
(void)({ const Value t306939 = ({ const Value t306938 = ({ Arr* t306933 = array(2); spread(t306933, ({ const Value t306935 = ({ const Value t306934[] = {element(m3_124361, other2_124362)}; call(G.codes_5605, undefined, t306934, uint32_t(1)); }); ({ const Value t306936[] = {Value(function(w24068, "", 1, {code_124360}, 2))}; invoke(t306935, NM(70), SITE(208424), t306936, uint32_t(1)); }); })); spread(t306933, ({ const Value t306937[] = {element(m3_124361, G.asking_7045)}; call(G.codes_5605, undefined, t306937, uint32_t(1)); })); Value{t306933}; }); invoke(t306938, NM(17), SITE(208425), nullptr, uint32_t(0)); }); put(m3_124361, other2_124362, t306939); t306939; });
}
(void)({ const Value t306940 = code_124360; put(m3_124361, G.asking_7045, t306940); t306940; });
(void)(G.asking_7045 = null);
(void)({ const Value t306941[] = {made(SHAPE(3293), {m3_124361})}; call(G.padPut_7072, undefined, t306941, uint32_t(1)); });
if (equal(G.sheet9_7007, TX(19379))) {
(void)f6867(G.sheet9_7007, Value(true));
}
return undefined;
}
// key 196709
Value w24101(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307003 = ({ const Value t307002 = get(G.pad2_7170, NM(220), SITE(208501)); !truthy(t307002) ? t307002 : ({ const Value t307000 = G.pad2_7170; ({ const Value t307001[] = {get(get(G.pad2_7170, NM(16), SITE(208502)), NM(710), SITE(208503))}; invoke(t307000, NM(91), SITE(208504), t307001, uint32_t(1)); }); }); }); truthy(t307003) ? t307003 : TX(5329); });
}
// function 197246
Value w24200(const Call& c) { (void)c;     Value e_124509 = c[0]; 
return Value(!truthy(({ const Value t307470 = e_124509; ({ const Value t307471[] = {TX(19787)}; invoke(t307470, NM(2578), SITE(208887), t307471, uint32_t(1)); }); })));
}
// onway 197297
Value w24219(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t307552 = ((!!truthy(G.sheet9_7007) && !equal(G.sheet9_7007, TX(19379))) && !truthy(G.hello_7003)); !t307552 ? Value(t307552) : call(G.rolling_7085, undefined, nullptr, uint32_t(0)); });
}
// function 197323
Value w24238(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_6988, undefined, nullptr, uint32_t(0));
}
// function 197344
Value w24247(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_6981, undefined, nullptr, uint32_t(0));
}
// topped 197689
Value w24278(const Call& c) { Globals& G = *now_; (void)c;     Value t_124583 = c[0]; 
Value now4_124584 = ({ const Value t307806 = global(NM(218), SITE(209146)); invoke(t307806, NM(219), SITE(209147), nullptr, uint32_t(0)); }); Value on14_124585 = ({ const Value t307814 = ({ const Value t307813 = ({ const Value t307811 = ({ const Value t307810 = ({ const Value t307809 = ({ const Value t307808 = ({ const Value t307807 = get(get(G.S43_6782, NM(2547), SITE(209148)), NM(63), SITE(209149)); !truthy(t307807) ? t307807 : Value(!equal(call(G.boxNow_6865, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t307808) ? t307808 : Value(!truthy(get(get(G.S43_6782, NM(1141), SITE(209150)), NM(411), SITE(209151)))); }); !truthy(t307809) ? t307809 : Value(less(get(t_124583, NM(2007), SITE(209152)), Value(0.0), 1)); }); !truthy(t307810) ? t307810 : Value(less(get(G.S43_6782, NM(2027), SITE(209153)), Value(0.5), 1)); }); !truthy(t307811) ? t307811 : Value(less(get(t_124583, NM(38), SITE(209154)), Value(0.0), 1)); }); !truthy(t307813) ? t307813 : Value(({ Value t307812 = get(t_124583, NM(38), SITE(209155)); less(t307812, lengthOf(get(get(G.S43_6782, NM(1141), SITE(209156)), NM(2026), SITE(209157)), SITE(209158)), 0); })); }); !truthy(t307814) ? t307814 : Value(!truthy(get(t_124583, NM(2606), SITE(209159)))); });
if (!truthy(on14_124585)) {
{
if ((((num(now4_124584) - num(G.topAt2_7197)) > 400.0) && !less(get(t_124583, NM(2007), SITE(209160)), Value(0.0), 1))) {
(void)(G.topAt2_7197 = Value(0.0));
}
return Value(false);
}
}
(void)({ Value t307815 = G.topAt2_7197; if (!truthy(t307815)) { t307815 = now4_124584; G.topAt2_7197 = t307815; } t307815; });
return Value(((num(now4_124584) - num(G.topAt2_7197)) > 700.0));
}
// function 197716
Value w24281(const Call& c) { (void)c;   const double left_124594 = num(c.fn->held_()[0]);  Value u_124597 = c[0]; Value i_124598 = c[1]; 
Value w_124599 = add(Value((Jround((Jmax(0.0, Jmin(1.0, (left_124594 - num(i_124598)))) * 20.0)) * 5.0)), TX(5113));
if (!equal(get(get(u_124597, NM(22), SITE(209209)), NM(29), SITE(209210)), w_124599)) {
(void)({ const Value t307862 = w_124599; set(get(u_124597, NM(22), SITE(209211)), NM(29), t307862, SITE(209212)); t307862; });
}
return undefined;
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)f49, "roadshape.js:48 h4"},
{(const void*)w121, "traffic.js:350 function"},
{(const void*)f199, "bones.js:66 bodyMesh"},
{(const void*)w243, "carart.js:1350 go4"},
{(const void*)w467, "mould.js:37 arc"},
{(const void*)w490, "germanykit.js:17 dim"},
{(const void*)f632, "germanyland.js:113 townhouse"},
{(const void*)f737, "road.js:172 lights4"},
{(const void*)f832, "groves.js:24 seen"},
{(const void*)f870, "roadcars.js:138 beacon2"},
{(const void*)w918, "lampmap.js:14 patch2"},
{(const void*)w1012, "figure.js:211 club"},
{(const void*)f1134, "wildkin.js:99 part3"},
{(const void*)w1191, "stationroom.js:15 function"},
{(const void*)f1281, "roadstop.js:197 tint4"}, {(const void*)w1281, "roadstop.js:197 tint4"},
{(const void*)g1351, "stationlocal.js:57 function"}, {(const void*)w1351, "stationlocal.js:57 function"},
{(const void*)g1428, "stationlocal.js:109 function"}, {(const void*)w1428, "stationlocal.js:109 function"},
{(const void*)w1455, "stationlocal.js:124 function"},
{(const void*)g1476, "stationlocal.js:128 function"}, {(const void*)w1476, "stationlocal.js:128 function"},
{(const void*)w1490, "stationlocal.js:139 function"},
{(const void*)g1573, "stationwild.js:25 function"}, {(const void*)w1573, "stationwild.js:25 function"},
{(const void*)w1582, "stationwild.js:30 function"},
{(const void*)g1665, "stationwild.js:61 function"}, {(const void*)w1665, "stationwild.js:61 function"},
{(const void*)g1685, "stationrest.js:10 trip2"}, {(const void*)w1685, "stationrest.js:10 trip2"},
{(const void*)g1750, "stationrest.js:71 function"}, {(const void*)w1750, "stationrest.js:71 function"},
{(const void*)w1842, "stationmoon.js:16 function"},
{(const void*)g1876, "stationmoon.js:30 function"}, {(const void*)w1876, "stationmoon.js:30 function"},
{(const void*)w1959, "africabeasts.js:108 function"},
{(const void*)f2004, "clouds.js:229 wake7"},
{(const void*)w2052, "shopthings.js:72 function"},
{(const void*)w2135, "roadpaint.js:18 function"},
{(const void*)w2140, "roadpaint.js:27 function"},
{(const void*)w2141, "roadpaint.js:27 function"},
{(const void*)f2164, "roadpaint.js:58 marks"},
{(const void*)w2200, "roadpaint.js:78 function"},
{(const void*)w2210, "roadpaint.js:86 function"},
{(const void*)f2271, "lightview.js:36 dazzle"},
{(const void*)f2306, "roadview.js:379 low9"},
{(const void*)f2409, "roadview.js:563 all6"},
{(const void*)w2672, "roadview.js:344 function"},
{(const void*)w2695, "roadview.js:775 function"},
{(const void*)f2919, "nevadaland.js:172 suburbFronts"},
{(const void*)w3082, "africamarket.js:66 function"},
{(const void*)f3124, "asiaview.js:162 path4"},
{(const void*)w3180, "asiaplaces.js:49 function"},
{(const void*)f3205, "asiaplaces.js:101 town2"},
{(const void*)f3231, "africaplaces.js:36 ring7"},
{(const void*)f3237, "africaplaces.js:46 f3"},
{(const void*)f3252, "africaplaces.js:89 coralhouse"}, {(const void*)w3252, "africaplaces.js:89 coralhouse"},
{(const void*)f3600, "mooncity.js:223 overDome"},
{(const void*)f3679, "moonlockview.js:95 at19"},
{(const void*)w3702, "moonrest.js:16 function"},
{(const void*)w3824, "japantokyo.js:58 function"},
{(const void*)w3837, "japantokyo.js:95 function"},
{(const void*)f3998, "japansights.js:90 gasholder"}, {(const void*)w3998, "japansights.js:90 gasholder"},
{(const void*)f4020, "japanroad.js:25 lampfall"},
{(const void*)w4023, "japanroad.js:31 function"},
{(const void*)w4111, "bridges.js:46 function"},
{(const void*)w4144, "earth.js:65 function"},
{(const void*)f4198, "earth.js:100 damp"}, {(const void*)w4198, "earth.js:100 damp"},
{(const void*)w4252, "gorge.js:74 function"},
{(const void*)f4291, "sown.js:37 block5"},
{(const void*)w4331, "craters.js:13 function"},
{(const void*)f4345, "roofs.js:90 g"},
{(const void*)w4366, "steam.js:9 function"},
{(const void*)f4461, "sites.js:317 line10"},
{(const void*)f4498, "mend.js:14 on14"},
{(const void*)w4584, "form3.js:39 function"},
{(const void*)w4632, "form3.js:146 function"},
{(const void*)w4644, "form3.js:158 function"},
{(const void*)w4663, "form3.js:127 function"},
{(const void*)w4664, "form3.js:127 function"},
{(const void*)f4666, "form3.js:132 above2"},
{(const void*)w4675, "form3.js:134 function"},
{(const void*)f4716, "form3.js:201 Y"},
{(const void*)w4765, "houses.js:47 function"},
{(const void*)f4900, "gate.js:25 gates"},
{(const void*)f4903, "gate.js:26 dim15"},
{(const void*)w4952, "tokyo.js:35 function"},
{(const void*)f5070, "solid.js:17 outline4"},
{(const void*)w5131, "solid.js:69 function"},
{(const void*)w5143, "solid.js:73 f3"},
{(const void*)w5214, "solid.js:134 function"},
{(const void*)w5265, "solid.js:163 function"},
{(const void*)w5267, "solid.js:163 function"},
{(const void*)f5345, "fork.js:14 fork2"},
{(const void*)w5454, "rivals.js:47 function"},
{(const void*)f5673, "story.js:529 telling"},
{(const void*)w5696, "story.js:532 function"},
{(const void*)w5803, "career.js:361 function"},
{(const void*)f5901, "career.js:743 k"},
{(const void*)f5939, "career.js:859 story"},
{(const void*)w5981, "career.js:929 function"},
{(const void*)f6028, "shopyard.js:23 rick"},
{(const void*)w6049, "shoprudy.js:33 function"},
{(const void*)w6069, "shoprudy.js:39 function"},
{(const void*)w6223, "shopollie.js:161 view"},
{(const void*)f6236, "shopdrive.js:34 at19"},
{(const void*)w6397, "shopshed.js:166 function"},
{(const void*)w6500, "shopshed.js:280 function"},
{(const void*)w6609, "shopacts.js:91 function"},
{(const void*)w6625, "shopacts.js:121 at"},
{(const void*)w6626, "shopacts.js:123 function"},
{(const void*)w6637, "shopacts.js:147 at"},
{(const void*)w6658, "shoplife.js:72 function"},
{(const void*)w6685, "shopdeal.js:66 at"},
{(const void*)w6744, "shopbig.js:43 function"},
{(const void*)w6763, "shopfilm.js:51 function"},
{(const void*)w6814, "main.js:19 function"},
{(const void*)w6825, "main.js:77 function"},
{(const void*)f6839, "main.js:124 rivalNow"},
{(const void*)w6949, "clocks.js:1 tank"},
{(const void*)w6957, "units.js:22 num"},
{(const void*)w6958, "units.js:23 s"},
{(const void*)w7020, "draw.js:178 lens"},
{(const void*)w7097, "draw.js:277 function"},
{(const void*)w7284, "dials2.js:323 function"},
{(const void*)w7346, "dials2.js:465 back"},
{(const void*)w7388, "dials.js:82 win"},
{(const void*)w7410, "dials.js:117 function"},
{(const void*)w7445, "dials.js:151 fuel"},
{(const void*)w7518, "dials.js:335 back"},
{(const void*)w7572, "dials.js:414 live"},
{(const void*)w7700, "clocks.js:63 on"},
{(const void*)f7706, "clocks.js:95 X"},
{(const void*)f7707, "clocks.js:95 H7"},
{(const void*)w7930, "motion.js:103 whirlOf"},
{(const void*)w8052, "threewheel.js:36 function"},
{(const void*)w8182, "traffic.js:236 back"},
{(const void*)w8258, "traffic.js:363 back"},
{(const void*)w8362, "traffic.js:545 flat2"},
{(const void*)w8418, "traffic.js:645 lid"},
{(const void*)w8467, "eight.js:17 box3"},
{(const void*)w8498, "eight.js:376 draw"},
{(const void*)w8543, "carlines.js:74 soft"},
{(const void*)f8652, "carart.js:1455 f3"},
{(const void*)w8727, "young.js:27 vent2"},
{(const void*)w8841, "bikes.js:496 rear"},
{(const void*)w9006, "cars3.js:14 oct"},
{(const void*)f9040, "cars3.js:291 X"},
{(const void*)w9064, "cars2.js:59 bonnet"},
{(const void*)w9154, "hoods.js:38 draw"},
{(const void*)w9194, "hoods.js:91 draw"},
{(const void*)w9211, "ends.js:4 hex2"},
{(const void*)w9216, "room.js:9 mix5"},
{(const void*)f9222, "room.js:13 tan"},
{(const void*)w9330, "icons.js:66 door"},
{(const void*)w9513, "flow.js:5 frac"},
{(const void*)w9636, "germanyview.js:100 function"},
{(const void*)f9674, "germanydom.js:6 mat5"}, {(const void*)w9674, "germanydom.js:6 mat5"},
{(const void*)f9716, "germanydom.js:67 zu"},
{(const void*)f9894, "alpsview.js:85 top3"},
{(const void*)w9898, "alpsview.js:86 function"},
{(const void*)w9900, "alpsview.js:86 function"},
{(const void*)w9908, "alpsview.js:109 cap"},
{(const void*)w9919, "alpsview.js:136 fountain"},
{(const void*)w9953, "alpsview.js:169 race"},
{(const void*)w9996, "germanysights.js:86 oldskyline"},
{(const void*)w10020, "germanysights.js:123 spa"},
{(const void*)w10086, "germanyland.js:57 function"},
{(const void*)w10109, "germanyland.js:135 function"},
{(const void*)w10122, "germanyland.js:170 wet2"},
{(const void*)w10163, "germanylittles.js:10 bed"},
{(const void*)w10277, "meadow.js:22 thirst"},
{(const void*)w10570, "roadhand.js:72 plan"},
{(const void*)w10685, "traffic.js:80 aside"},
{(const void*)w10839, "roadage.js:148 function"},
{(const void*)w10856, "roadage.js:170 loose"},
{(const void*)w10968, "figure.js:107 downdog"},
{(const void*)w11027, "wildkin.js:8 trace3"},
{(const void*)w11053, "roadbeasts.js:33 reach3"},
{(const void*)w11095, "roadside.js:68 rails"},
{(const void*)w11097, "roadside.js:74 fits"},
{(const void*)w11233, "stationkinds.js:99 function"},
{(const void*)w11387, "stationplays.js:12 P8"},
{(const void*)g11402, "stationplays.js:81 function"}, {(const void*)w11402, "stationplays.js:81 function"},
{(const void*)g11481, "stationplays.js:128 function"}, {(const void*)w11481, "stationplays.js:128 function"},
{(const void*)w11592, "stationlife.js:160 function"},
{(const void*)w11606, "stationlife.js:177 function"},
{(const void*)w11612, "stationlife.js:178 function"},
{(const void*)w11652, "stationlife.js:224 function"},
{(const void*)w11712, "stationlife.js:264 pram"},
{(const void*)w11921, "cloudpaint.js:192 function"},
{(const void*)w11973, "clouds.js:192 show"},
{(const void*)w12041, "wild.js:20 when"},
{(const void*)w12063, "wild.js:69 parasol"},
{(const void*)w12108, "wild.js:144 funnel"},
{(const void*)f12370, "cropforms.js:17 r4"},
{(const void*)w12571, "alpssights.js:37 isola"},
{(const void*)w12665, "alpsvillage.js:80 squares2"},
{(const void*)w12670, "alpsvillage.js:84 regions3"},
{(const void*)w12759, "alpslittles.js:9 Pk"},
{(const void*)w12765, "alpslittles.js:23 boccia"},
{(const void*)w12768, "alpslittles.js:27 chestnuts"},
{(const void*)w12777, "alpslittles.js:43 cheesefire"},
{(const void*)w12818, "alps.js:45 function"},
{(const void*)w13011, "nevadaland.js:6 function"},
{(const void*)w13101, "nevadaregions.js:45 species"},
{(const void*)w13178, "nevadasights.js:49 function"},
{(const void*)w13211, "nevadasights.js:88 marina"},
{(const void*)w13230, "nevadasights.js:112 sternwheeler"},
{(const void*)w13312, "nevadalittles.js:35 streamliner"},
{(const void*)w13313, "nevadalittles.js:36 saltcamp"},
{(const void*)w13314, "nevadalittles.js:38 milepin"},
{(const void*)w13333, "nevadalittles.js:66 cairns"},
{(const void*)w13418, "nevadalittles.js:168 cranes"},
{(const void*)w13615, "africalittles.js:33 each"},
{(const void*)w13646, "africalittles.js:49 oryxes"},
{(const void*)w13806, "stalls.js:14 onStreet"},
{(const void*)w13826, "stalls.js:23 function"},
{(const void*)w13977, "asiaview.js:80 heads"},
{(const void*)w14012, "asiaview.js:278 ruins"},
{(const void*)w14015, "asiaview.js:292 tinhouses"},
{(const void*)w14089, "asiaview.js:450 function"},
{(const void*)w14090, "asiaview.js:450 function"},
{(const void*)w14118, "asiaplaces.js:25 knolls"},
{(const void*)w14229, "africaplaces.js:19 cape"},
{(const void*)w14324, "africaplaces.js:213 function"},
{(const void*)w14433, "asiabazaar.js:25 function"},
{(const void*)w14460, "asiabazaar.js:55 function"},
{(const void*)w14468, "asiabazaar.js:66 phsar"},
{(const void*)w14475, "asiabazaar.js:75 tapthe"},
{(const void*)w14483, "asia.js:5 day12"},
{(const void*)w14485, "asia.js:5 fair"},
{(const void*)w14509, "asia.js:39 snow"},
{(const void*)w14514, "asia.js:54 species"},
{(const void*)w14522, "asia.js:84 species"},
{(const void*)w14566, "floridaview.js:30 palmetto"},
{(const void*)f14594, "floridaview.js:154 q2"},
{(const void*)w14599, "floridaview.js:165 function"},
{(const void*)w14840, "floridaplaces.js:222 canetrain"},
{(const void*)w14874, "floridaplaces.js:251 afloat3"},
{(const void*)w14922, "floridacity.js:23 function"},
{(const void*)w14973, "florida.js:58 species"},
{(const void*)w15043, "moonplace.js:31 airAt"},
{(const void*)f15090, "moonstamp.js:66 W9"},
{(const void*)w15130, "moontown.js:46 garden"},
{(const void*)w15153, "moontown.js:67 shed"},
{(const void*)w15210, "mooncity.js:15 hallPlace"},
{(const void*)w15258, "mooncity.js:183 function"},
{(const void*)w15262, "mooncity.js:239 function"},
{(const void*)w15574, "japankit.js:181 seasonHue"},
{(const void*)w15634, "japantowns.js:7 lattice2"},
{(const void*)w15765, "japanlittles.js:29 ring3"},
{(const void*)w15960, "track.js:9 reach6"},
{(const void*)f15992, "track.js:69 ease_"},
{(const void*)w16003, "stamps.js:17 tools"},
{(const void*)f16017, "stamps.js:27 size2"},
{(const void*)f16198, "rails.js:30 quad2"},
{(const void*)w16223, "rails.js:78 lamp8"},
{(const void*)w16382, "sites.js:228 function"},
{(const void*)w16444, "backs.js:10 europe"},
{(const void*)w16487, "moon.js:19 share7"},
{(const void*)w16522, "moon.js:56 function"},
{(const void*)f16605, "moon.js:130 one11"},
{(const void*)w16651, "moon.js:157 belt"},
{(const void*)w16669, "moon.js:158 function"},
{(const void*)w16677, "moon.js:161 o"},
{(const void*)w16763, "form3.js:9 function"},
{(const void*)w16813, "meet.js:1 TREE"},
{(const void*)w16845, "loose.js:5 rnd2"},
{(const void*)w16861, "loose.js:50 move"},
{(const void*)f17154, "scene.js:305 W9"},
{(const void*)w17182, "scene.js:351 function"},
{(const void*)w17240, "scene.js:434 back3"},
{(const void*)f17327, "pen.js:37 raw"},
{(const void*)w17366, "out.js:10 constructor"},
{(const void*)w17379, "out.js:21 function"},
{(const void*)f17411, "out.js:62 ring7"},
{(const void*)w17533, "moonview.js:51 function"},
{(const void*)w17547, "moonview.js:75 function"},
{(const void*)w17569, "folk.js:30 function"},
{(const void*)w17900, "crash.js:1 pane"},
{(const void*)w17922, "scene.js:87 function"},
{(const void*)w17934, "scene.js:130 shrug"},
{(const void*)w18016, "scene.js:395 function"},
{(const void*)w18045, "scene.js:534 function"},
{(const void*)w18098, "crash.js:13 car"},
{(const void*)w18136, "crash.js:126 css8"},
{(const void*)w18286, "garage.js:31 at19"},
{(const void*)w18410, "wheel.js:38 tick"},
{(const void*)w18464, "eveningroad.js:5 constructor"},
{(const void*)w18591, "crowd.js:230 function"},
{(const void*)w18616, "crowd.js:262 deal"},
{(const void*)w18756, "surroundlife.js:125 function"},
{(const void*)w18783, "surroundlife.js:154 function"},
{(const void*)w18787, "surroundlife.js:158 function"},
{(const void*)w18811, "surroundlife.js:183 function"},
{(const void*)w18891, "surround.js:56 function"},
{(const void*)w18906, "surround.js:72 function"},
{(const void*)w18960, "surround.js:129 function"},
{(const void*)w19118, "station.js:76 function"},
{(const void*)w19137, "station.js:126 function"},
{(const void*)w19139, "station.js:127 function"},
{(const void*)w19151, "station.js:142 function"},
{(const void*)w19174, "station.js:172 toEar"},
{(const void*)w19272, "announcer.js:65 function"},
{(const void*)w19289, "announcer.js:79 function"},
{(const void*)w19292, "announcer.js:82 function"},
{(const void*)f19487, "venue.js:121 sc"}, {(const void*)w19487, "venue.js:121 sc"},
{(const void*)f19489, "venue.js:121 PY"}, {(const void*)w19489, "venue.js:121 PY"},
{(const void*)w19564, "board.js:45 of3"},
{(const void*)w19725, "tour.js:19 today"},
{(const void*)w19846, "tour.js:273 function"},
{(const void*)w19883, "tilt.js:22 step"},
{(const void*)w19928, "hello.js:43 lay"},
{(const void*)w19976, "pad.js:39 function"},
{(const void*)f19998, "pad.js:78 on14"},
{(const void*)w20122, "story.js:70 none"},
{(const void*)w20163, "story.js:141 lines"},
{(const void*)w20176, "story.js:168 tease"},
{(const void*)w20272, "story.js:335 log"},
{(const void*)w20352, "story.js:480 function"},
{(const void*)w20368, "story.js:508 function"},
{(const void*)w20405, "career.js:21 hit"},
{(const void*)w20451, "career.js:204 function"},
{(const void*)w20456, "career.js:212 coatFor"},
{(const void*)w20503, "career.js:300 function"},
{(const void*)w20646, "career.js:505 ok"},
{(const void*)w20704, "career.js:584 mixture"},
{(const void*)w20705, "career.js:585 set"},
{(const void*)w20718, "career.js:597 function"},
{(const void*)w20767, "career.js:652 function"},
{(const void*)w20780, "career.js:676 premiumOf"},
{(const void*)w20811, "career.js:901 function"},
{(const void*)w21030, "careerrun.js:67 restore"},
{(const void*)w21084, "shoprudy.js:61 function"},
{(const void*)w21191, "shopway.js:23 go"},
{(const void*)w21262, "shopollie.js:39 function"},
{(const void*)w21289, "shopollie.js:101 function"},
{(const void*)f21292, "shopollie.js:102 hand7"},
{(const void*)w21443, "shopdrive.js:7 hex13"},
{(const void*)w21546, "shophome.js:95 function"},
{(const void*)w21565, "shophome.js:122 at"},
{(const void*)w21700, "shopshed.js:109 function"},
{(const void*)w21728, "shopshed.js:161 dead"},
{(const void*)w21755, "shoppaint.js:23 function"},
{(const void*)w21759, "shopacts.js:10 nuts"},
{(const void*)w21847, "shoplife.js:35 function"},
{(const void*)w21876, "shoplife.js:44 function"},
{(const void*)w21929, "shopvoice.js:44 part"},
{(const void*)w21961, "shopsound.js:30 function"},
{(const void*)w22099, "shopview.js:13 loose2"},
{(const void*)w22151, "shopdeal.js:34 tread"},
{(const void*)w22193, "shopdeal.js:105 function"},
{(const void*)w22396, "firstevening.js:77 function"},
{(const void*)w22444, "firstevening.js:172 heap"},
{(const void*)w22452, "firstevening.js:176 function"},
{(const void*)w22546, "lastweek.js:10 cell2"},
{(const void*)w22588, "weekcard.js:26 walk4"},
{(const void*)w22592, "weekcard.js:28 rain"},
{(const void*)w22713, "weekcard.js:140 lock"},
{(const void*)f22828, "storyart.js:21 ridge9"},
{(const void*)w22888, "storyart.js:78 function"},
{(const void*)w22973, "storyart.js:122 over"},
{(const void*)w23052, "storyart.js:168 slipOf"},
{(const void*)w23074, "storyart.js:180 live"},
{(const void*)w23075, "storyart.js:181 sitdown"},
{(const void*)w23110, "storyart.js:191 function"},
{(const void*)w23149, "storyart.js:205 over"},
{(const void*)w23250, "storyart.js:268 function"},
{(const void*)w23370, "roadcards.js:59 back"},
{(const void*)w23425, "roadcards.js:102 out"},
{(const void*)w23523, "careerview.js:143 function"},
{(const void*)w23544, "careerview.js:157 function"},
{(const void*)w23611, "careerview.js:226 function"},
{(const void*)f23654, "careerview.js:268 hand7"},
{(const void*)w23732, "main.js:114 rivalData"},
{(const void*)w23759, "main.js:221 over24"},
{(const void*)w23775, "main.js:244 function"},
{(const void*)w24016, "main.js:457 function"},
{(const void*)w24021, "main.js:462 put6"},
{(const void*)w24043, "main.js:473 sound"},
{(const void*)w24066, "main.js:496 function"},
{(const void*)w24101, "main.js:538 key"},
{(const void*)w24200, "main.js:620 function"},
{(const void*)w24219, "main.js:632 onway"},
{(const void*)w24238, "main.js:633 function"},
{(const void*)w24247, "main.js:635 function"},
{(const void*)w24278, "main.js:689 topped"},
{(const void*)w24281, "main.js:692 function"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
