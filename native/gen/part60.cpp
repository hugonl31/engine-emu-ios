#include "game.hpp"
// h4 8561
Value f17(double e_7141, Value seed2_7127, Value id_7128, Value i_7135) { Globals& G = *now_; 
return ({ const Value t210[] = {seed2_7127, Value((970.0 + e_7141)), id_7128, i_7135}; call(G.hash_224, undefined, t210, uint32_t(4)); });
}
// plant 10241
Value w106(const Call& c) { (void)c;   Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_7786 = c.fn->held_()[1]; const Value out10_7787 = c.fn->held_()[2]; const Value X_7784 = c.fn->held_()[3]; const Value Y_7785 = c.fn->held_()[4];  Value c2_7807 = c[0]; Value a2_7808 = c[1]; Value b_7809 = c[2]; Value d_7810 = c[3]; Value e_7811 = c[4]; 
(void)(M7_7789->v = null);
Value p_7812 = f104(c2_7807, a2_7808, b_7809, M7_7789); Value q2_7813 = f104(c2_7807, d_7810, e_7811, M7_7789);
if ((!truthy(only2_7786) || equal(c2_7807, only2_7786))) {
(void)({ const Value t1046 = ({ const Value t1045 = out10_7787; Value t1044 = get(t1045, NM(219), SITE(711)); if (!truthy(t1044)) { t1044 = Value(array()); set(t1045, NM(219), t1044, SITE(712)); } t1044; }); ({ const Value t1047[] = {listed({({ const Value t1048[] = {element(p_7812, 0.0)}; call(X_7784, undefined, t1048, uint32_t(1)); }), ({ const Value t1049[] = {element(q2_7813, 0.0)}; call(X_7784, undefined, t1049, uint32_t(1)); }), ({ const Value t1050[] = {element(q2_7813, 1.0)}; call(Y_7785, undefined, t1050, uint32_t(1)); }), ({ const Value t1051[] = {element(p_7812, 1.0)}; call(Y_7785, undefined, t1051, uint32_t(1)); })})}; invoke(t1046, NM(2), SITE(713), t1047, uint32_t(1)); }); });
}
return undefined;
}
// crest2 13986
double f244(double u_8958, double H6_8946, Value i_8933) { Globals& G = *now_; 
return ((u_8958 < 1.0) ? (((H6_8946 * Jpow(Jmax(0.0, u_8958), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3382[] = {get(i_8933, NM(106), SITE(2159)), Value(21.0), Value((u_8958 * 5.0))}; call(G.noise_225, undefined, t3382, uint32_t(3)); }))) * Jmin(1.0, (u_8958 * 4.0)))) : (((H6_8946 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_8958 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3383[] = {get(i_8933, NM(106), SITE(2160)), Value(21.0), Value((u_8958 * 5.0))}; call(G.noise_225, undefined, t3383, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_8958 - 1.0) / 1.5))))));
}
// function 19008
Value w372(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_9822 = c.fn->held_()[0]; const Value sum5_9823 = c.fn->held_()[1]; const Value out10_9824 = c.fn->held_()[2]; Box* s2_9825 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_9820 = c.fn->held_()[4];  const Value t5049 = listOf(c[0]); Value type_9830 = element(t5049, 0.0); Value i_9831 = c[1]; 
double L3_9832 = ({ double t5050 = (num(element(raw_9822, i_9831)) / num(sum5_9823)); (t5050 * G.J2_662); });
(void)({ const Value t5051 = out10_9824; ({ const Value t5052[] = {made(SHAPE(64), {type_9830, s2_9825->v, Value(L3_9832), i_9831, j_9820})}; invoke(t5051, NM(2), SITE(3182), t5052, uint32_t(1)); }); });
(void)(s2_9825->v = add(s2_9825->v, Value(L3_9832)));
return undefined;
}
// prev 19020
Value f376(Value c2_9840, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return (truthy(get(c2_9840, NM(110), SITE(3194))) ? ({ Value t5055 = f368(get(c2_9840, NM(356), SITE(3190)), journeys9_9430, JOURNEYS_9424, seed2_9420); element(t5055, (num(get(c2_9840, NM(110), SITE(3191))) - 1.0)); }) : ({ const Value t5056 = f368(Value((num(get(c2_9840, NM(356), SITE(3192))) - 1.0)), journeys9_9430, JOURNEYS_9424, seed2_9420); ({ const Value t5057[] = {Value((-1.0))}; invoke(t5056, NM(53), SITE(3193), t5057, uint32_t(1)); }); }));
}
// regionOf 19502
Value f416(Value s2_9956, Box* REG_9423, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
return element(REG_9423->v, get(f405(s2_9956, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456), NM(89), SITE(3358)));
}
Value w416(const Call& c) { (void)c; Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f416(c[0], REG_9423, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// z 19617
Value w442(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_9467 = c.fn->held_()[0]; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10038 = c[0]; Value at15_10039 = c[1]; Value t5321 = c[2]; if (t5321.undef()) t5321 = Value(1.0); Value dir_10040 = t5321; 
return ({ const Value t5322[] = {f411(s2_10038, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456, land_9422, REG_9423), at15_10039, dir_10040}; call(G.zOf_235, undefined, t5322, uint32_t(3)); });
}
// y 24549
double f512(Value h4_10654, Value K_10609, double g_10626) { 
return ({ Value t6921 = get(K_10609, NM(612), SITE(4727)); (num(t6921) - ((num(h4_10654) - num(get(K_10609, NM(613), SITE(4728)))) * g_10626)); });
}
// disc 25174
Value f540(Value X_10905, Value Y_10906, Value R4_10907, Value col_10908, Value ink_10909, Box* few_10835, Value got_10836, Value c2_10809, bool big3_10822, Value line8_10819, double w_10816) { Globals& G = *now_; if (missing(ink_10909)) ink_10909 = Value(true); 
if (truthy(({ const Value t7375 = few_10835->v; !truthy(t7375) ? t7375 : Value(!truthy(ink_10909)); }))) {
return ({ ({ const Value t7376 = got_10836; ({ const Value t7377[] = {listed({listed({listed({X_10905, Y_10906})}), Value((2.0 * num(R4_10907))), col_10908, Value(false)})}; invoke(t7376, NM(2), SITE(5013), t7377, uint32_t(1)); }); }); undefined; });
}
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
(void)({ const Value t7378 = c2_10809; invoke(t7378, NM(159), SITE(5014), nullptr, uint32_t(0)); });
(void)({ const Value t7379 = c2_10809; ({ const Value t7380[] = {X_10905, Y_10906, R4_10907, Value(0.0), Value(G.TAU15_843)}; invoke(t7379, NM(175), SITE(5015), t7380, uint32_t(5)); }); });
(void)({ const Value t7381 = col_10908; set(c2_10809, NM(25), t7381, SITE(5016)); t7381; });
(void)({ const Value t7382 = c2_10809; invoke(t7382, NM(161), SITE(5017), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7383 = ink_10909; !truthy(t7383) ? t7383 : Value(big3_10822); }))) {
{
(void)({ const Value t7384 = line8_10819; set(c2_10809, NM(158), t7384, SITE(5018)); t7384; });
(void)({ const double t7385 = (0.7 * w_10816); set(c2_10809, NM(162), Value(t7385), SITE(5019)); t7385; });
(void)({ const Value t7386 = c2_10809; invoke(t7386, NM(163), SITE(5020), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w540(const Call& c) { (void)c; Box* few_10835 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10836 = c.fn->held_()[1]; const Value c2_10809 = c.fn->held_()[2]; const bool big3_10822 = truthy(c.fn->held_()[3]); const Value line8_10819 = c.fn->held_()[4]; const double w_10816 = num(c.fn->held_()[5]); return Value(f540(c[0], c[1], c[2], c[3], c[4], few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816)); }
// jerry 25945
Value w650(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value tint4_10977 = c.fn->held_()[1]; const Value area5_10980 = c.fn->held_()[2];   
(void)({ double t8195 = (num(element(S37_10982, 0.0)) - 0.16); Value t8196 = add(element(S37_10982, 1.0), Value(0.33)); f555(Value(t8195), t8196, 0.36, 0.36, ({ const Value t8194[] = {TX(439)}; call(tint4_10977, undefined, t8194, uint32_t(1)); }), undefined, area5_10980); });
return undefined;
}
// function 26734
Value w685(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_11089 = c.fn->held_()[0]; Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11072 = c.fn->held_()[2]; const bool fine_11081 = truthy(c.fn->held_()[3]); const Value suit2_11086 = c.fn->held_()[4]; const Value pat_11090 = c.fn->held_()[5]; const Value other2_11091 = c.fn->held_()[6]; const Value id_11078 = c.fn->held_()[7]; const Value o_11071 = c.fn->held_()[8]; const double drop3_11113 = num(c.fn->held_()[9]); const bool close3_11083 = truthy(c.fn->held_()[10]); const double m3_11075 = num(c.fn->held_()[11]);   
(void)({ const Value t9151 = base10_11089; set(c2_11066->v, NM(25), t9151, SITE(5933)); t9151; });
(void)({ const Value t9152 = c2_11066->v; ({ const Value t9153[] = {get(q2_11072, NM(799), SITE(5934))}; invoke(t9152, NM(161), SITE(5935), t9153, uint32_t(1)); }); });
if (truthy(get(q2_11072, NM(62), SITE(5936)))) {
{
(void)f677(q2_11072, c2_11066);
(void)({ const Value t9154 = c2_11066->v; invoke(t9154, NM(161), SITE(5937), nullptr, uint32_t(0)); });
}
}
if ((fine_11081 && !truthy(suit2_11086))) {
{
Value l_11337 = element(G.PAT_908, pat_11090);
if (truthy(({ const Value t9156 = ({ const Value t9155 = l_11337; truthy(t9155) ? t9155 : get(q2_11072, NM(800), SITE(5938)); }); truthy(t9156) ? t9156 : get(q2_11072, NM(801), SITE(5939)); }))) {
{
(void)({ const Value t9157 = c2_11066->v; invoke(t9157, NM(31), SITE(5940), nullptr, uint32_t(0)); });
(void)({ const Value t9158 = c2_11066->v; ({ const Value t9159[] = {get(q2_11072, NM(799), SITE(5941))}; invoke(t9158, NM(290), SITE(5942), t9159, uint32_t(1)); }); });
if (truthy(l_11337)) {
{
(void)({ Value t9162 = c2_11066->v; ({ const Value t9161 = ((equal(pat_11090, TX(495)) || equal(pat_11090, TX(496))) ? ({ const Value t9160[] = {base10_11089, other2_11091, Value(0.8)}; call(G.blend3_880, undefined, t9160, uint32_t(3)); }) : other2_11091); set(t9162, NM(25), t9161, SITE(5943)); t9161; }); });
if (truthy(get(q2_11072, NM(758), SITE(5944)))) {
(void)({ Value t9166 = c2_11066->v; ({ const Value t9165 = ({ const Value t9163[] = {({ const Value t9164[] = {base10_11089, TX(497), Value(0.3)}; call(G.blend3_880, undefined, t9164, uint32_t(3)); }), other2_11091, Value(0.12)}; call(G.blend3_880, undefined, t9163, uint32_t(3)); }); set(t9166, NM(25), t9165, SITE(5945)); t9165; }); });
}
(void)({ const Value t9167 = c2_11066->v; ({ const Value t9168[] = {element(l_11337, ({ const Value t9169[] = {Value(({ Value t9171 = ({ const Value t9170[] = {id_11078, Value(43.0)}; call(G.hash_224, undefined, t9170, uint32_t(2)); }); (num(t9171) * num(lengthOf(l_11337, SITE(5946)))); }))}; call(G.floor_874, undefined, t9169, uint32_t(1)); }))}; invoke(t9167, NM(161), SITE(5947), t9168, uint32_t(1)); }); });
}
}
if (truthy(get(q2_11072, NM(801), SITE(5948)))) {
{
(void)({ const Value t9172 = TX(498); set(c2_11066->v, NM(25), t9172, SITE(5949)); t9172; });
(void)({ const Value t9173 = c2_11066->v; ({ const Value t9174[] = {element(get(G.PAT_908, NM(801), SITE(5950)), 0.0)}; invoke(t9173, NM(161), SITE(5951), t9174, uint32_t(1)); }); });
}
}
if (truthy(get(q2_11072, NM(800), SITE(5952)))) {
{
(void)({ const Value t9175 = c2_11066->v; invoke(t9175, NM(159), SITE(5953), nullptr, uint32_t(0)); });
(void)({ const Value t9176 = c2_11066->v; ({ const Value t9177[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU16_865)}; invoke(t9176, NM(160), SITE(5954), t9177, uint32_t(7)); }); });
(void)({ Value t9182 = c2_11066->v; ({ const Value t9181 = (truthy(get(o_11071, NM(291), SITE(5958))) ? ({ const Value t9178 = o_11071; ({ const Value t9179[] = {get(q2_11072, NM(800), SITE(5955))}; invoke(t9178, NM(291), SITE(5956), t9179, uint32_t(1)); }); }) : ({ const Value t9180[] = {base10_11089, get(q2_11072, NM(800), SITE(5957)), Value(0.8)}; call(G.blend3_880, undefined, t9180, uint32_t(3)); })); set(t9182, NM(25), t9181, SITE(5959)); t9181; }); });
(void)({ const Value t9183 = c2_11066->v; invoke(t9183, NM(161), SITE(5960), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9184 = c2_11066->v; invoke(t9184, NM(38), SITE(5961), nullptr, uint32_t(0)); });
}
}
}
}
if (fine_11081) {
{
Value G16_11338 = ({ const Value t9185 = c2_11066->v; ({ const Value t9186[] = {Value(0.0), Value((1.05 - drop3_11113)), Value(0.0), Value(0.12)}; invoke(t9185, NM(265), SITE(5962), t9186, uint32_t(4)); }); });
(void)({ const Value t9187 = G16_11338; ({ const Value t9188[] = {Value(0.0), TX(499)}; invoke(t9187, NM(43), SITE(5963), t9188, uint32_t(2)); }); });
(void)({ const Value t9189 = G16_11338; ({ const Value t9190[] = {Value(0.3), TX(500)}; invoke(t9189, NM(43), SITE(5964), t9190, uint32_t(2)); }); });
(void)({ const Value t9191 = G16_11338; ({ const Value t9192[] = {Value(0.42), TX(462)}; invoke(t9191, NM(43), SITE(5965), t9192, uint32_t(2)); }); });
(void)({ const Value t9193 = G16_11338; ({ const Value t9194[] = {Value(1.0), TX(501)}; invoke(t9193, NM(43), SITE(5966), t9194, uint32_t(2)); }); });
(void)({ const Value t9195 = G16_11338; set(c2_11066->v, NM(25), t9195, SITE(5967)); t9195; });
(void)({ const Value t9196 = c2_11066->v; ({ const Value t9197[] = {get(q2_11072, NM(799), SITE(5968))}; invoke(t9196, NM(161), SITE(5969), t9197, uint32_t(1)); }); });
}
}
if (close3_11083) {
{
(void)({ const Value t9198 = TX(502); set(c2_11066->v, NM(158), t9198, SITE(5970)); t9198; });
(void)({ Value t9201 = c2_11066->v; ({ const Value t9200 = ({ const Value t9199[] = {Value(0.011), Value((0.7 / m3_11075))}; call(G.max3_869, undefined, t9199, uint32_t(2)); }); set(t9201, NM(162), t9200, SITE(5971)); t9200; }); });
(void)({ const Value t9202 = c2_11066->v; invoke(t9202, NM(159), SITE(5972), nullptr, uint32_t(0)); });
(void)({ const Value t9203 = c2_11066->v; ({ const Value t9204[] = {add(element(get(q2_11072, NM(548), SITE(5973)), 0.0), Value(0.2)), Value((num(element(get(q2_11072, NM(548), SITE(5974)), 1.0)) - 0.14))}; invoke(t9203, NM(166), SITE(5975), t9204, uint32_t(2)); }); });
(void)({ const Value t9205 = c2_11066->v; ({ const Value t9206[] = {add(element(get(q2_11072, NM(548), SITE(5976)), 0.0), Value(0.2)), add(element(get(q2_11072, NM(548), SITE(5977)), 1.0), Value(0.06)), add(element(get(q2_11072, NM(548), SITE(5978)), 0.0), Value(0.08)), add(element(get(q2_11072, NM(548), SITE(5979)), 1.0), Value(0.12))}; invoke(t9205, NM(212), SITE(5980), t9206, uint32_t(4)); }); });
(void)({ const Value t9207 = c2_11066->v; ({ const Value t9208[] = {Value((num(element(get(q2_11072, NM(767), SITE(5981)), 0.0)) - 0.13)), add(element(get(q2_11072, NM(767), SITE(5982)), 1.0), Value(0.06))}; invoke(t9207, NM(166), SITE(5983), t9208, uint32_t(2)); }); });
(void)({ const Value t9209 = c2_11066->v; ({ const Value t9210[] = {Value((num(element(get(q2_11072, NM(767), SITE(5984)), 0.0)) - 0.1)), add(element(get(q2_11072, NM(767), SITE(5985)), 1.0), Value(0.24)), add(element(get(q2_11072, NM(767), SITE(5986)), 0.0), Value(0.02)), add(element(get(q2_11072, NM(767), SITE(5987)), 1.0), Value(0.34))}; invoke(t9209, NM(212), SITE(5988), t9210, uint32_t(4)); }); });
if (!truthy(get(q2_11072, NM(778), SITE(5989)))) {
{
(void)({ const Value t9211 = c2_11066->v; ({ const Value t9212[] = {Value((num(element(get(q2_11072, NM(767), SITE(5990)), 0.0)) - 0.16)), Value((num(element(get(q2_11072, NM(767), SITE(5991)), 1.0)) - 0.06))}; invoke(t9211, NM(166), SITE(5992), t9212, uint32_t(2)); }); });
(void)({ const Value t9213 = c2_11066->v; ({ const Value t9214[] = {Value(0.0), Value((num(element(get(q2_11072, NM(767), SITE(5993)), 1.0)) - 0.06)), add(element(get(q2_11072, NM(548), SITE(5994)), 0.0), Value(0.26)), add(element(get(q2_11072, NM(767), SITE(5995)), 1.0), Value(0.04))}; invoke(t9213, NM(212), SITE(5996), t9214, uint32_t(4)); }); });
}
}
(void)({ const Value t9215 = c2_11066->v; invoke(t9215, NM(163), SITE(5997), nullptr, uint32_t(0)); });
if (truthy(get(q2_11072, NM(778), SITE(5998)))) {
{
(void)({ const Value t9216 = c2_11066->v; invoke(t9216, NM(159), SITE(5999), nullptr, uint32_t(0)); });
{ double i_11339 = 0.0;
for (; (i_11339 < 26.0); (i_11339 = (i_11339 + 1.0))) {
{
double X_11340 = ((-0.56) + (1.08 * num(({ const Value t9218[] = {Value(9.0), Value(i_11339)}; call(G.hash_224, undefined, t9218, uint32_t(2)); })))); double Y_11341 = (0.5 + (0.5 * num(({ const Value t9219[] = {Value(11.0), Value(i_11339)}; call(G.hash_224, undefined, t9219, uint32_t(2)); })))); double r_11342 = 0.034;
(void)({ const Value t9220 = c2_11066->v; ({ const Value t9221[] = {Value((X_11340 - r_11342)), Value(Y_11341)}; invoke(t9220, NM(166), SITE(6000), t9221, uint32_t(2)); }); });
(void)({ const Value t9222 = c2_11066->v; ({ const Value t9223[] = {Value(X_11340), Value((Y_11341 - (r_11342 * 1.3))), Value((X_11340 + r_11342)), Value(Y_11341)}; invoke(t9222, NM(212), SITE(6001), t9223, uint32_t(4)); }); });
}
} }
(void)({ const Value t9224 = c2_11066->v; invoke(t9224, NM(163), SITE(6002), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11072, NM(802), SITE(6003)))) {
{
(void)({ const Value t9225 = c2_11066->v; invoke(t9225, NM(159), SITE(6004), nullptr, uint32_t(0)); });
{ double i_11343 = 0.0;
for (; (i_11343 < 16.0); (i_11343 = (i_11343 + 1.0))) {
{
double X_11344 = ((-0.75) + (i_11343 * 0.085));
(void)({ const Value t9227 = c2_11066->v; ({ const Value t9228[] = {Value(X_11344), Value((1.0 + (0.02 * num(({ const Value t9229[] = {Value(i_11343), Value(3.0)}; call(G.hash_224, undefined, t9229, uint32_t(2)); })))))}; invoke(t9227, NM(166), SITE(6005), t9228, uint32_t(2)); }); });
(void)({ const Value t9230 = c2_11066->v; ({ const Value t9231[] = {Value((X_11344 - 0.05)), Value((1.06 + ({ double t9233 = (less(get(q2_11072, NM(802), SITE(6006)), Value(1.0), 1) ? 0.07 : 0.0); (t9233 * num(({ const Value t9232[] = {Value(i_11343), Value(4.0)}; call(G.hash_224, undefined, t9232, uint32_t(2)); }))); })))}; invoke(t9230, NM(165), SITE(6007), t9231, uint32_t(2)); }); });
}
} }
(void)({ const Value t9234 = c2_11066->v; invoke(t9234, NM(163), SITE(6008), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 30877
Value w844(const Call& c) { (void)c;   const Value c2_12566 = c.fn->held_()[0];   
return ({ const Value t13222 = c2_12566; invoke(t13222, NM(161), SITE(8510), nullptr, uint32_t(0)); });
}
// stay 30938
Value f853(Value key7_12646, Value z_12647, double x02_12648, Value x12_12649, double up6_12650, Value draw4_12651, double side7_12652, Value box10_12630, Value out10_12631, Value c2_12622, Value K_12620, Value i_12621, Value ink_12629) { if (missing(side7_12652)) side7_12652 = 0.5; 
Value B12_12653 = ({ const Value t13290[] = {z_12647}; call(box10_12630, undefined, t13290, uint32_t(1)); }); double x_12654 = (num(add(Value(x02_12648), x12_12649)) / 2.0); double w_12655 = (((num(x12_12649) - x02_12648) / 2.0) + side7_12652);
if (truthy(({ const Value t13291 = B12_12653; ({ const Value t13292[] = {Value((x02_12648 - side7_12652)), add(x12_12649, Value(side7_12652))}; invoke(t13291, NM(876), SITE(8558), t13292, uint32_t(2)); }); }))) {
(void)({ const Value t13293 = out10_12631; ({ const Value t13294[] = {listed({z_12647, Value(function(w854, "", 0, {c2_12622, K_12620, i_12621, key7_12646, B12_12653, Value(x_12654), Value(w_12655), Value(up6_12650), draw4_12651, ink_12629, z_12647}, 2))})}; invoke(t13293, NM(2), SITE(8559), t13294, uint32_t(1)); }); });
}
return undefined;
}
// function 31686
static Sleeper g945(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12955 = c[0]; 
Value s2_12956 = ({ const Value t14519 = S37_12955; ({ const Value t14520[] = {Value((-1.0)), Value(1.0)}; invoke(t14519, NM(919), SITE(9224), t14520, uint32_t(2)); }); }); Value f3_12957 = ({ const Value t14521 = S37_12955; ({ const Value t14522[] = {TX(459), null, made(SHAPE(194), {(less(s2_12956, Value(0.0), 1) ? Value((num(element(get(S37_12955, NM(322), SITE(9225)), 0.0)) - 1.0)) : add(element(get(S37_12955, NM(322), SITE(9226)), 1.0), Value(1.0))), get(S37_12955, NM(108), SITE(9227)), TX(966)})}; invoke(t14521, NM(921), SITE(9228), t14522, uint32_t(3)); }); }); Value b_12958 = ({ const Value t14523 = S37_12955; ({ const Value t14524[] = {TX(321), get(S37_12955, NM(7), SITE(9229)), get(S37_12955, NM(108), SITE(9230))}; invoke(t14523, NM(927), SITE(9231), t14524, uint32_t(3)); }); });
(void)({ const Value t14525 = s2_12956; set(f3_12957, NM(114), t14525, SITE(9232)); t14525; });
(void)(co_await Each{({ const Value t14526 = f3_12957; ({ const Value t14527[] = {Value(({ Value t14528 = get(S37_12955, NM(7), SITE(9233)); (num(t14528) - (num(s2_12956) * 1.5)); })), get(S37_12955, NM(108), SITE(9234)), made(SHAPE(181), {Value(0.9)})}; invoke(t14526, NM(918), SITE(9235), t14527, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14529 = S37_12955; ({ const Value t14530[] = {Value(2.0)}; invoke(t14529, NM(856), SITE(9236), t14530, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14531 = f3_12957; ({ const Value t14532[] = {Value(({ Value t14533 = get(S37_12955, NM(7), SITE(9237)); (num(t14533) - (num(s2_12956) * 0.4)); })), get(S37_12955, NM(108), SITE(9238)), made(SHAPE(181), {Value(0.4)})}; invoke(t14531, NM(918), SITE(9239), t14532, uint32_t(3)); }); })});
(void)({ const double t14534 = 1.0; set(f3_12957, NM(761), Value(t14534), SITE(9240)); t14534; });
(void)({ const Value t14535 = S37_12955; ({ const Value t14536[] = {TX(967), Value((-26.0)), f3_12957}; invoke(t14535, NM(902), SITE(9241), t14536, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14537 = S37_12955; ({ const Value t14538[] = {({ const Value t14539 = S37_12955; ({ const Value t14540[] = {Value(5.0), Value(10.0)}; invoke(t14539, NM(115), SITE(9242), t14540, uint32_t(2)); }); })}; invoke(t14537, NM(856), SITE(9243), t14538, uint32_t(1)); }); })});
(void)({ const double t14541 = 0.0; set(f3_12957, NM(761), Value(t14541), SITE(9244)); t14541; });
(void)({ const bool t14542 = true; set(b_12958, NM(928), Value(t14542), SITE(9245)); t14542; });
(void)(co_await Each{({ const Value t14543 = f3_12957; ({ const Value t14544[] = {(less(s2_12956, Value(0.0), 1) ? add(element(get(S37_12955, NM(322), SITE(9246)), 1.0), Value(1.0)) : Value((num(element(get(S37_12955, NM(322), SITE(9247)), 0.0)) - 1.0))), get(S37_12955, NM(108), SITE(9248)), made(SHAPE(181), {Value(3.0)})}; invoke(t14543, NM(918), SITE(9249), t14544, uint32_t(3)); }); })});
(void)({ const bool t14545 = true; set(f3_12957, NM(928), Value(t14545), SITE(9250)); t14545; });
co_return undefined;
}
Value w945(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g945(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32478
static Sleeper g1074(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13225 = c[0]; 
Value l_13226 = ({ const Value t16240 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16241[] = {Value(function(w1075, "", 0, {S37_13225}, 2))}; invoke(t16240, NM(16), SITE(10420), t16241, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16242 = S37_13225; ({ Arr* t16243 = array(1); spread(t16243, ({ const Value t16244 = l_13226; ({ const Value t16245[] = {Value(function(w1076, "", 2, {S37_13225}, 2))}; invoke(t16244, NM(16), SITE(10421), t16245, uint32_t(1)); }); })); const Value t16243r = invoke(t16242, NM(270), SITE(10422), t16243->a, uint32_t(t16243->n)); keep(t16243); t16243r; }); })});
for (Walk t16246(l_13226); t16246.next();) { Value a2_13229 = t16246.now();
(void)({ const double t16247 = 1.0; set(a2_13229, NM(114), Value(t16247), SITE(10423)); t16247; });
}
for (Walk t16248(listed({listed({TX(730), Value(6.0)}), listed({TX(788), Value(6.0)}), listed({TX(975), Value(6.0)}), listed({TX(950), Value(4.0)}), listed({TX(730), Value(5.0)})})); t16248.next();) { const Value t16249 = listOf(t16248.now()); Value p_13230 = element(t16249, 0.0); Value d_13231 = element(t16249, 1.0);
(void)(co_await Each{({ const Value t16250 = S37_13225; ({ Arr* t16251 = array(1); spread(t16251, ({ const Value t16252 = l_13226; ({ const Value t16253[] = {Value(function(w1077, "", 2, {S37_13225, p_13230, d_13231}, 2))}; invoke(t16252, NM(16), SITE(10424), t16253, uint32_t(1)); }); })); const Value t16251r = invoke(t16250, NM(270), SITE(10425), t16251->a, uint32_t(t16251->n)); keep(t16251); t16251r; }); })});
}
(void)(co_await Each{({ const Value t16254 = S37_13225; ({ Arr* t16255 = array(1); spread(t16255, ({ const Value t16256 = l_13226; ({ const Value t16257[] = {Value(function(w1079, "", 1, {S37_13225}, 2))}; invoke(t16256, NM(16), SITE(10426), t16257, uint32_t(1)); }); })); const Value t16255r = invoke(t16254, NM(270), SITE(10427), t16255->a, uint32_t(t16255->n)); keep(t16255); t16255r; }); })});
co_return undefined;
}
Value w1074(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1074(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33801
Value w1236(const Call& c) { (void)c;     Value q2_13578 = c[0]; 
return ({ const Value t19090 = q2_13578; ({ const Value t19091[] = {Value(1.0)}; invoke(t19090, NM(924), SITE(12371), t19091, uint32_t(1)); }); });
}
// function 34416
static Sleeper g1306(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13775 = c[0]; 
Value T4_13776 = ({ const Value t20304 = get(S37_13775, NM(873), SITE(13130)); ({ const Value t20305[] = {S37_13775, get(S37_13775, NM(7), SITE(13131))}; invoke(t20304, NM(959), SITE(13132), t20305, uint32_t(2)); }); });
if (!truthy(T4_13776)) {
co_return undefined;
}
Value L3_13777 = get(get(S37_13775, NM(939), SITE(13133)), NM(78), SITE(13134)); Value k_13778 = (equal(L3_13777, TX(53)) ? TX(1149) : (equal(L3_13777, TX(70)) ? TX(1037) : (equal(L3_13777, TX(33)) ? TX(1135) : (equal(L3_13777, TX(34)) ? TX(776) : TX(459))))); const Value t20307 = listOf(({ const Value t20306[] = {T4_13776}; call(G.seats_1113, undefined, t20306, uint32_t(1)); })); Value p_13779 = element(t20307, 0.0); Value q2_13780 = element(t20307, 1.0); Value a2_13781 = ({ const Value t20308 = S37_13775; ({ const Value t20309[] = {({ const Value t20310 = S37_13775; ({ const Value t20311[] = {TX(672), TX(886)}; invoke(t20310, NM(919), SITE(13135), t20311, uint32_t(2)); }); }), TX(12)}; invoke(t20308, NM(920), SITE(13136), t20309, uint32_t(2)); }); }); Value b_13782 = ({ const Value t20312 = S37_13775; ({ const Value t20313[] = {TX(886), TX(12)}; invoke(t20312, NM(920), SITE(13137), t20313, uint32_t(2)); }); });
(void)({ const Value t20314 = b_13782; const Value t20316 = get(t20314, NM(7), SITE(13138)); const double t20317 = (num(t20316) - 0.9); set(t20314, NM(7), Value(t20317), SITE(13139)); t20317; });
(void)(co_await Each{({ const Value t20318 = S37_13775; ({ const Value t20319[] = {({ const Value t20320 = a2_13781; ({ const Value t20321[] = {element(p_13779, 0.0), element(p_13779, 1.0)}; invoke(t20320, NM(918), SITE(13140), t20321, uint32_t(2)); }); }), ({ const Value t20322 = b_13782; ({ const Value t20323[] = {element(q2_13780, 0.0), element(q2_13780, 1.0)}; invoke(t20322, NM(918), SITE(13141), t20323, uint32_t(2)); }); })}; invoke(t20318, NM(270), SITE(13142), t20319, uint32_t(2)); }); })});
(void)({ const Value t20324 = element(p_13779, 2.0); set(a2_13781, NM(114), t20324, SITE(13143)); t20324; });
(void)({ const Value t20325 = element(q2_13780, 2.0); set(b_13782, NM(114), t20325, SITE(13144)); t20325; });
(void)({ const Value t20329 = ({ const Value t20328 = ({ const Value t20327 = ({ const Value t20326 = TX(1166); set(b_13782, NM(113), t20326, SITE(13145)); t20326; }); set(b_13782, NM(458), t20327, SITE(13146)); t20327; }); set(a2_13781, NM(113), t20328, SITE(13147)); t20328; }); set(a2_13781, NM(458), t20329, SITE(13148)); t20329; });
Value f3_13783 = ({ const Value t20330 = S37_13775; ({ const Value t20331[] = {TX(321), get(T4_13776, NM(7), SITE(13149)), Value((G.TZ_1082 - 0.06)), made(SHAPE(205), {Value(0.77), TX(1167)})}; invoke(t20330, NM(927), SITE(13150), t20331, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20332 = S37_13775; ({ const Value t20333[] = {({ const Value t20334 = a2_13781; ({ const Value t20335[] = {TX(1166), Value(9.0), made(SHAPE(107), {TX(676), TX(1167)})}; invoke(t20334, NM(922), SITE(13151), t20335, uint32_t(3)); }); }), ({ const Value t20336 = b_13782; ({ const Value t20337[] = {TX(1010), Value(9.0)}; invoke(t20336, NM(922), SITE(13152), t20337, uint32_t(2)); }); })}; invoke(t20332, NM(270), SITE(13153), t20333, uint32_t(2)); }); })});
Value d_13784 = ({ const Value t20338 = S37_13775; ({ const Value t20339[] = {k_13778, null, made(SHAPE(197), {Value(Jmin(40.0, num(add(element(get(S37_13775, NM(322), SITE(13154)), 1.0), Value(2.0))))), get(G.Z_1125, NM(533), SITE(13155))})}; invoke(t20338, NM(921), SITE(13156), t20339, uint32_t(3)); }); });
(void)({ const double t20340 = (-1.0); set(d_13784, NM(114), Value(t20340), SITE(13157)); t20340; });
(void)(co_await Each{({ const Value t20341 = d_13784; ({ const Value t20342[] = {add(get(T4_13776, NM(7), SITE(13158)), Value(3.0)), get(G.Z_1125, NM(533), SITE(13159)), made(SHAPE(181), {Value(1.2)})}; invoke(t20341, NM(918), SITE(13160), t20342, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20343 = S37_13775; ({ const Value t20344[] = {Value(1.6)}; invoke(t20343, NM(856), SITE(13161), t20344, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20345 = d_13784; ({ const Value t20346[] = {add(get(T4_13776, NM(7), SITE(13162)), Value(0.5)), Value((G.TZ_1082 + 0.35)), made(SHAPE(181), {Value(3.4)})}; invoke(t20345, NM(918), SITE(13163), t20346, uint32_t(3)); }); })});
(void)({ const bool t20347 = true; set(f3_13783, NM(928), Value(t20347), SITE(13164)); t20347; });
(void)({ const double t20348 = 0.4; set(d_13784, NM(761), Value(t20348), SITE(13165)); t20348; });
(void)({ const Value t20349 = S37_13775; ({ const Value t20350[] = {TX(986), Value((-18.0)), b_13782}; invoke(t20349, NM(902), SITE(13166), t20350, uint32_t(3)); }); });
(void)({ const double t20351 = 0.0; set(a2_13781, NM(458), Value(t20351), SITE(13167)); t20351; });
(void)({ const Value t20352 = TX(866); set(b_13782, NM(458), t20352, SITE(13168)); t20352; });
(void)({ const Value t20353 = S37_13775; ({ const Value t20354[] = {({ const Value t20355 = b_13782; ({ const Value t20356[] = {TX(1010), Value(3.0)}; invoke(t20355, NM(922), SITE(13169), t20356, uint32_t(2)); }); })}; invoke(t20353, NM(317), SITE(13170), t20354, uint32_t(1)); }); });
(void)({ const Value t20357 = S37_13775; ({ const Value t20358[] = {({ const Value t20359 = d_13784; ({ const Value t20360[] = {Value(1.0), made(SHAPE(181), {Value(5.0)})}; invoke(t20359, NM(924), SITE(13171), t20360, uint32_t(2)); }); })}; invoke(t20357, NM(317), SITE(13172), t20358, uint32_t(1)); }); });
(void)({ const Value t20361 = a2_13781; ({ const Value t20362[] = {TX(1053), Value((-16.0))}; invoke(t20361, NM(967), SITE(13173), t20362, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20363 = a2_13781; ({ const Value t20364[] = {add(get(T4_13776, NM(7), SITE(13174)), Value(4.0)), Value(24.4), made(SHAPE(191), {Value(true)})}; invoke(t20363, NM(918), SITE(13175), t20364, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20365 = a2_13781; ({ const Value t20366[] = {TX(923), Value(2.0)}; invoke(t20365, NM(922), SITE(13176), t20366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20367 = a2_13781; ({ const Value t20368[] = {TX(762), Value(2.0)}; invoke(t20367, NM(922), SITE(13177), t20368, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20369 = a2_13781; ({ const Value t20370[] = {Value((num(get(T4_13776, NM(7), SITE(13178))) - 1.4)), Value(24.3)}; invoke(t20369, NM(918), SITE(13179), t20370, uint32_t(2)); }); })});
(void)({ const Value t20371 = S37_13775; ({ const Value t20372[] = {TX(1034), Value((-20.0)), b_13782}; invoke(t20371, NM(902), SITE(13180), t20372, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20373 = S37_13775; ({ const Value t20374[] = {({ const Value t20375 = b_13782; ({ const Value t20376[] = {TX(1010), Value(3.0)}; invoke(t20375, NM(922), SITE(13181), t20376, uint32_t(2)); }); }), ({ const Value t20377 = a2_13781; ({ const Value t20378[] = {TX(792), Value(3.0)}; invoke(t20377, NM(922), SITE(13182), t20378, uint32_t(2)); }); })}; invoke(t20373, NM(270), SITE(13183), t20374, uint32_t(2)); }); })});
(void)({ const double t20379 = 0.0; set(b_13782, NM(458), Value(t20379), SITE(13184)); t20379; });
(void)({ const Value t20380 = TX(61); set(b_13782, NM(113), t20380, SITE(13185)); t20380; });
(void)(co_await Each{({ const Value t20381 = S37_13775; ({ const Value t20382[] = {({ const Value t20383 = a2_13781; ({ const Value t20384[] = {Value((-1.0))}; invoke(t20383, NM(924), SITE(13186), t20384, uint32_t(1)); }); }), ({ const Value t20385 = b_13782; ({ const Value t20386[] = {Value((-1.0))}; invoke(t20385, NM(924), SITE(13187), t20386, uint32_t(1)); }); })}; invoke(t20381, NM(270), SITE(13188), t20382, uint32_t(2)); }); })});
co_return undefined;
}
Value w1306(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1306(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34894
Value w1365(const Call& c) { (void)c;   const Value p_13956 = c.fn->held_()[0];  Value a2_13957 = c[0]; Value i_13958 = c[1]; 
return ({ const Value t21426 = a2_13957; ({ const Value t21427[] = {p_13956, Value((3.6 + (num(i_13958) * 0.15))), made(SHAPE(183), {Value(1.0)})}; invoke(t21426, NM(922), SITE(13831), t21427, uint32_t(3)); }); });
}
// function 34897
Value w1367(const Call& c) { (void)c;     Value a2_13960 = c[0]; 
return ({ const Value t21429 = a2_13960; ({ const Value t21430[] = {TX(731), Value(2.0)}; invoke(t21429, NM(922), SITE(13833), t21430, uint32_t(2)); }); });
}
// rider2 35190
static Sleeper g1386(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14039 = c[0]; Value car3_14040 = c[1]; Value i_14041 = c[2]; Value driver3_14042 = c[3]; 
(void)(co_await Each{({ const Value t21899 = S37_14039; ({ const Value t21900[] = {({ Value t21905 = ({ const Value t21901 = S37_14039; ({ const Value t21902[] = {Value(2.0), Value(9.0)}; invoke(t21901, NM(115), SITE(14152), t21902, uint32_t(2)); }); }); add(t21905, Value((num(i_14041) * num(({ const Value t21903 = S37_14039; ({ const Value t21904[] = {Value(4.0), Value(12.0)}; invoke(t21903, NM(115), SITE(14153), t21904, uint32_t(2)); }); }))))); })}; invoke(t21899, NM(856), SITE(14154), t21900, uint32_t(1)); }); })});
Value a2_14043 = ({ const Value t21906 = car3_14040; ({ const Value t21907[] = {({ const Value t21908 = S37_14039; ({ const Value t21909[] = {TX(886), TX(672), TX(718), TX(944), TX(721), TX(944), TX(39), TX(671)}; invoke(t21908, NM(919), SITE(14155), t21909, uint32_t(8)); }); }), Value((0.5 + (num(i_14041) * 0.4)))}; invoke(t21906, NM(924), SITE(14156), t21907, uint32_t(2)); }); }); bool kid3_14044 = less(get(a2_14043, NM(135), SITE(14157)), Value(0.8), 0); Value z_14045 = ({ Value t21914 = get(car3_14040, NM(84), SITE(14158)); add(t21914, (less(get(car3_14040, NM(108), SITE(14161)), Value(18.0), 1) ? Value((-num(({ const Value t21910 = S37_14039; ({ const Value t21911[] = {Value(0.2), Value(0.8)}; invoke(t21910, NM(115), SITE(14159), t21911, uint32_t(2)); }); })))) : ({ const Value t21912 = S37_14039; ({ const Value t21913[] = {Value(0.2), Value(0.8)}; invoke(t21912, NM(115), SITE(14160), t21913, uint32_t(2)); }); }))); });
Value x_14046 = ({ Value t21917 = get(car3_14040, NM(7), SITE(14162)); add(t21917, ({ const Value t21915 = S37_14039; ({ const Value t21916[] = {Value((-3.5)), Value(3.5)}; invoke(t21915, NM(115), SITE(14163), t21916, uint32_t(2)); }); })); }); Value k_14047 = (kid3_14044 ? ({ const Value t21918 = S37_14039; ({ const Value t21919[] = {TX(1136), TX(1292), TX(945), TX(1293), TX(1294), TX(178)}; invoke(t21918, NM(919), SITE(14164), t21919, uint32_t(6)); }); }) : ({ const Value t21920 = S37_14039; ({ const Value t21921[] = {TX(1136), TX(59), TX(730), TX(763), TX(620), TX(1295), TX(1211), TX(675), TX(1293), TX(1296), TX(178)}; invoke(t21920, NM(919), SITE(14165), t21921, uint32_t(11)); }); }));
if (equal(k_14047, TX(1136))) {
{
(void)(co_await Each{({ const Value t21922 = a2_14043; ({ const Value t21923[] = {({ const Value t21924 = S37_14039; ({ const Value t21925[] = {Value(10.0), Value(30.0)}; invoke(t21924, NM(115), SITE(14166), t21925, uint32_t(2)); }); })}; invoke(t21922, NM(360), SITE(14167), t21923, uint32_t(1)); }); })});
const Value t21927 = listOf(({ const Value t21926[] = {S37_14039}; call(G.snack_1131, undefined, t21926, uint32_t(1)); })); Value has9_14048 = element(t21927, 0.0); Value pose3_14049 = element(t21927, 1.0);
(void)({ const Value t21928 = has9_14048; set(a2_14043, NM(57), t21928, SITE(14168)); t21928; });
(void)(co_await Each{({ const Value t21929 = a2_14043; ({ const Value t21930[] = {x_14046, z_14045, Value(object())}; invoke(t21929, NM(918), SITE(14169), t21930, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21931 = a2_14043; ({ const Value t21932[] = {pose3_14049, ({ const Value t21933 = S37_14039; ({ const Value t21934[] = {Value(6.0), Value(18.0)}; invoke(t21933, NM(115), SITE(14170), t21934, uint32_t(2)); }); }), made(SHAPE(189), {({ const Value t21935 = S37_14039; ({ const Value t21936[] = {TX(351), TX(430), TX(408), TX(439)}; invoke(t21935, NM(919), SITE(14171), t21936, uint32_t(4)); }); })})}; invoke(t21931, NM(922), SITE(14172), t21932, uint32_t(3)); }); })});
(void)({ const Value t21937 = ({ 0.0; undefined; }); set(a2_14043, NM(57), t21937, SITE(14173)); t21937; });
}
} else {
if (equal(k_14047, TX(1292))) {
{
(void)(co_await Each{({ const Value t21938 = a2_14043; ({ const Value t21939[] = {x_14046, z_14045}; invoke(t21938, NM(918), SITE(14174), t21939, uint32_t(2)); }); })});
{ double n3_14050 = 0.0;
for (; (n3_14050 < 4.0); (n3_14050 = (n3_14050 + 1.0))) {
{
(void)(co_await Each{({ const Value t21941 = a2_14043; ({ const Value t21942[] = {TX(950), ({ const Value t21943 = S37_14039; ({ const Value t21944[] = {Value(1.5), Value(4.0)}; invoke(t21943, NM(115), SITE(14175), t21944, uint32_t(2)); }); })}; invoke(t21941, NM(922), SITE(14176), t21942, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21945 = a2_14043; ({ const Value t21946[] = {add(x_14046, ({ const Value t21947 = S37_14039; ({ const Value t21948[] = {Value((-1.5)), Value(1.5)}; invoke(t21947, NM(115), SITE(14177), t21948, uint32_t(2)); }); })), z_14045, made(SHAPE(191), {({ const Value t21949 = S37_14039; ({ const Value t21950[] = {Value(0.5)}; invoke(t21949, NM(221), SITE(14178), t21950, uint32_t(1)); }); })})}; invoke(t21945, NM(918), SITE(14179), t21946, uint32_t(3)); }); })});
if (truthy(({ const Value t21951 = S37_14039; ({ const Value t21952[] = {Value(0.2)}; invoke(t21951, NM(221), SITE(14180), t21952, uint32_t(1)); }); }))) {
(void)({ const Value t21953 = S37_14039; ({ const Value t21954[] = {TX(958), Value((-20.0)), a2_14043}; invoke(t21953, NM(902), SITE(14181), t21954, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_14047, TX(945))) {
{
(void)(co_await Each{({ const Value t21955 = a2_14043; ({ const Value t21956[] = {x_14046, z_14045}; invoke(t21955, NM(918), SITE(14182), t21956, uint32_t(2)); }); })});
Value b_14051 = ({ const Value t21957 = S37_14039; ({ const Value t21958[] = {TX(945), add(get(a2_14043, NM(7), SITE(14183)), Value(0.4)), z_14045}; invoke(t21957, NM(927), SITE(14184), t21958, uint32_t(3)); }); });
{ double n3_14052 = 0.0;
for (; (n3_14052 < 5.0); (n3_14052 = (n3_14052 + 1.0))) {
{
(void)({ const double t21960 = 0.0; set(b_14051, NM(635), Value(t21960), SITE(14185)); t21960; });
(void)({ const Value t21961 = S37_14039; ({ const Value t21962[] = {TX(945), Value((-24.0)), b_14051}; invoke(t21961, NM(902), SITE(14186), t21962, uint32_t(3)); }); });
Value to_14053 = ({ Value t21965 = get(a2_14043, NM(7), SITE(14187)); add(t21965, ({ const Value t21963 = S37_14039; ({ const Value t21964[] = {Value((-2.0)), Value(2.0)}; invoke(t21963, NM(115), SITE(14188), t21964, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21966 = a2_14043; ({ const Value t21967[] = {TX(765), Value(0.8)}; invoke(t21966, NM(922), SITE(14189), t21967, uint32_t(2)); }); })});
(void)({ const Value t21968 = to_14053; set(b_14051, NM(7), t21968, SITE(14190)); t21968; });
(void)(co_await Each{({ const Value t21969 = a2_14043; ({ const Value t21970[] = {Value((num(to_14053) - 0.4)), z_14045, made(SHAPE(191), {Value(true)})}; invoke(t21969, NM(918), SITE(14191), t21970, uint32_t(3)); }); })});
}
} }
(void)({ const bool t21971 = true; set(b_14051, NM(928), Value(t21971), SITE(14192)); t21971; });
}
} else {
if (equal(k_14047, TX(1293))) {
{
(void)(co_await Each{({ const Value t21972 = a2_14043; ({ const Value t21973[] = {TX(708), Value(1.2)}; invoke(t21972, NM(922), SITE(14193), t21973, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21974 = a2_14043; ({ const Value t21975[] = {({ const Value t21976 = get(get(S37_14039, NM(929), SITE(14194)), NM(861), SITE(14195)); !t21976.none() ? t21976 : x_14046; }), get(G.Z_1125, NM(341), SITE(14196)), made(SHAPE(191), {Value(true)})}; invoke(t21974, NM(918), SITE(14197), t21975, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21977 = a2_14043; ({ const Value t21978[] = {({ const Value t21979 = S37_14039; ({ const Value t21980[] = {Value(20.0), Value(45.0)}; invoke(t21979, NM(115), SITE(14198), t21980, uint32_t(2)); }); }), made(SHAPE(273), {Value(true)})}; invoke(t21977, NM(360), SITE(14199), t21978, uint32_t(2)); }); })});
}
} else {
if (equal(k_14047, TX(1294))) {
{
(void)(co_await Each{({ const Value t21981 = a2_14043; ({ const Value t21982[] = {x_14046, ((less(get(car3_14040, NM(108), SITE(14202)), Value(18.0), 1) && equal(get(get(S37_14039, NM(929), SITE(14203)), NM(56), SITE(14204)), TX(41))) ? get(G.Z_1125, NM(111), SITE(14200)) : get(G.Z_1125, NM(973), SITE(14201)))}; invoke(t21981, NM(918), SITE(14205), t21982, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21983 = a2_14043; ({ const Value t21984[] = {TX(629), ({ const Value t21985 = S37_14039; ({ const Value t21986[] = {Value(12.0), Value(35.0)}; invoke(t21985, NM(115), SITE(14206), t21986, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t21983, NM(922), SITE(14207), t21984, uint32_t(3)); }); })});
}
} else {
if (equal(k_14047, TX(763))) {
{
(void)(co_await Each{({ const Value t21987 = a2_14043; ({ const Value t21988[] = {add(element(get(S37_14039, NM(322), SITE(14208)), 0.0), Value(2.0)), add(get(G.Z_1125, NM(973), SITE(14209)), Value(0.3))}; invoke(t21987, NM(918), SITE(14210), t21988, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21989[] = {S37_14039, a2_14043, ({ const Value t21990 = S37_14039; ({ const Value t21991[] = {Value(12.0), Value(26.0)}; invoke(t21990, NM(115), SITE(14211), t21991, uint32_t(2)); }); })}; call(G.smoker_6071, undefined, t21989, uint32_t(3)); })});
}
} else {
if (equal(k_14047, TX(620))) {
{
(void)(co_await Each{({ const Value t21992 = a2_14043; ({ const Value t21993[] = {x_14046, z_14045}; invoke(t21992, NM(918), SITE(14212), t21993, uint32_t(2)); }); })});
if (truthy(({ const Value t21996 = ({ const Value t21994 = S37_14039; ({ const Value t21995[] = {Value(0.5)}; invoke(t21994, NM(221), SITE(14213), t21995, uint32_t(1)); }); }); !truthy(t21996) ? t21996 : get(S37_14039, NM(846), SITE(14214)); }))) {
{
(void)(co_await Each{({ const Value t21997 = a2_14043; ({ const Value t21998[] = {({ Value t22001 = get(get(S37_14039, NM(846), SITE(14215)), NM(7), SITE(14216)); add(t22001, ({ const Value t21999 = S37_14039; ({ const Value t22000[] = {Value((-1.0)), Value(1.0)}; invoke(t21999, NM(115), SITE(14217), t22000, uint32_t(2)); }); })); }), Value((num(get(get(S37_14039, NM(846), SITE(14218)), NM(108), SITE(14219))) - 1.8))}; invoke(t21997, NM(918), SITE(14220), t21998, uint32_t(2)); }); })});
(void)({ const double t22004 = (truthy(({ const Value t22002 = S37_14039; ({ const Value t22003[] = {Value(0.5)}; invoke(t22002, NM(221), SITE(14221), t22003, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_14043, NM(114), Value(t22004), SITE(14222)); t22004; });
}
}
(void)(co_await Each{({ const Value t22005 = a2_14043; ({ const Value t22006[] = {TX(620), ({ const Value t22007 = S37_14039; ({ const Value t22008[] = {Value(2.0), Value(4.0)}; invoke(t22007, NM(115), SITE(14223), t22008, uint32_t(2)); }); }), made(SHAPE(104), {TX(624)})}; invoke(t22005, NM(922), SITE(14224), t22006, uint32_t(3)); }); })});
(void)({ const Value t22009 = S37_14039; ({ const Value t22010[] = {TX(1212), Value((-26.0)), a2_14043}; invoke(t22009, NM(902), SITE(14225), t22010, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22011 = a2_14043; ({ const Value t22012[] = {TX(991), ({ const Value t22013 = S37_14039; ({ const Value t22014[] = {Value(2.0), Value(5.0)}; invoke(t22013, NM(115), SITE(14226), t22014, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t22011, NM(922), SITE(14227), t22012, uint32_t(3)); }); })});
}
} else {
if (equal(k_14047, TX(1295))) {
{
(void)(co_await Each{({ const Value t22015 = a2_14043; ({ const Value t22016[] = {Value((num(get(car3_14040, NM(533), SITE(14228))) - 0.5)), get(car3_14040, NM(84), SITE(14229))}; invoke(t22015, NM(918), SITE(14230), t22016, uint32_t(2)); }); })});
(void)({ const double t22017 = 1.0; set(a2_14043, NM(114), Value(t22017), SITE(14231)); t22017; });
(void)(co_await Each{({ const Value t22018 = a2_14043; ({ const Value t22019[] = {TX(180), ({ const Value t22020 = S37_14039; ({ const Value t22021[] = {Value(4.0), Value(9.0)}; invoke(t22020, NM(115), SITE(14232), t22021, uint32_t(2)); }); })}; invoke(t22018, NM(922), SITE(14233), t22019, uint32_t(2)); }); })});
Value c2_14054 = ({ const Value t22022 = S37_14039; ({ const Value t22023[] = {({ const Value t22024 = S37_14039; ({ const Value t22025[] = {TX(151), TX(51), TX(1297), TX(321)}; invoke(t22024, NM(919), SITE(14234), t22025, uint32_t(4)); }); }), Value((num(get(car3_14040, NM(533), SITE(14235))) - 1.0)), Value((num(get(car3_14040, NM(84), SITE(14236))) - 0.1))}; invoke(t22022, NM(927), SITE(14237), t22023, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22026 = a2_14043; ({ const Value t22027[] = {TX(762), Value(2.0)}; invoke(t22026, NM(922), SITE(14238), t22027, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22028 = a2_14043; ({ const Value t22029[] = {TX(788), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t22028, NM(922), SITE(14239), t22029, uint32_t(3)); }); })});
(void)({ const bool t22030 = true; set(c2_14054, NM(928), Value(t22030), SITE(14240)); t22030; });
(void)(co_await Each{({ const Value t22031 = a2_14043; ({ const Value t22032[] = {TX(180), Value(2.5), made(SHAPE(183), {Value(1.0)})}; invoke(t22031, NM(922), SITE(14241), t22032, uint32_t(3)); }); })});
(void)({ const Value t22033 = S37_14039; ({ const Value t22034[] = {TX(1298), Value((-15.0)), a2_14043}; invoke(t22033, NM(902), SITE(14242), t22034, uint32_t(3)); }); });
}
} else {
if (equal(k_14047, TX(1211))) {
{
(void)(co_await Each{({ const Value t22035 = a2_14043; ({ const Value t22036[] = {x_14046, z_14045}; invoke(t22035, NM(918), SITE(14243), t22036, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22037 = a2_14043; ({ const Value t22038[] = {TX(925), ({ const Value t22039 = S37_14039; ({ const Value t22040[] = {Value(6.0), Value(14.0)}; invoke(t22039, NM(115), SITE(14244), t22040, uint32_t(2)); }); }), made(SHAPE(104), {TX(1211)})}; invoke(t22037, NM(922), SITE(14245), t22038, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22041 = a2_14043; ({ const Value t22042[] = {TX(470), Value(2.0)}; invoke(t22041, NM(922), SITE(14246), t22042, uint32_t(2)); }); })});
if (truthy(({ const Value t22043 = S37_14039; ({ const Value t22044[] = {Value(0.4)}; invoke(t22043, NM(221), SITE(14247), t22044, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22045 = a2_14043; ({ const Value t22046[] = {TX(792), Value(2.5)}; invoke(t22045, NM(922), SITE(14248), t22046, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_14047, TX(675))) {
{
(void)(co_await Each{({ const Value t22047 = a2_14043; ({ const Value t22048[] = {x_14046, z_14045}; invoke(t22047, NM(918), SITE(14249), t22048, uint32_t(2)); }); })});
const Value t22050 = listOf(({ const Value t22049[] = {S37_14039}; call(G.snack_1131, undefined, t22049, uint32_t(1)); })); Value has9_14055 = element(t22050, 0.0); Value pose3_14056 = element(t22050, 1.0);
(void)(co_await Each{({ const Value t22051 = a2_14043; ({ const Value t22052[] = {pose3_14056, ({ const Value t22053 = S37_14039; ({ const Value t22054[] = {Value(10.0), Value(25.0)}; invoke(t22053, NM(115), SITE(14250), t22054, uint32_t(2)); }); }), made(SHAPE(104), {has9_14055})}; invoke(t22051, NM(922), SITE(14251), t22052, uint32_t(3)); }); })});
}
} else {
if (equal(k_14047, TX(1296))) {
{
(void)(co_await Each{({ const Value t22055 = a2_14043; ({ const Value t22056[] = {x_14046, z_14045}; invoke(t22055, NM(918), SITE(14252), t22056, uint32_t(2)); }); })});
for (Walk t22057(listed({({ const Value t22058 = S37_14039; ({ const Value t22059[] = {TX(256), TX(1035), TX(1040)}; invoke(t22058, NM(919), SITE(14253), t22059, uint32_t(3)); }); }), TX(730), TX(1054)})); t22057.next();) { Value p_14057 = t22057.now();
(void)(co_await Each{({ const Value t22060 = a2_14043; ({ const Value t22061[] = {p_14057, Value(3.3)}; invoke(t22060, NM(922), SITE(14254), t22061, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t22062 = equal(k_14047, TX(178)); !t22062 ? Value(t22062) : get(S37_14039, NM(846), SITE(14255)); }))) {
{
(void)(co_await Each{({ const Value t22063 = a2_14043; ({ const Value t22064[] = {({ Value t22067 = get(get(S37_14039, NM(846), SITE(14256)), NM(7), SITE(14257)); add(t22067, ({ const Value t22065 = S37_14039; ({ const Value t22066[] = {Value((-1.6)), Value(1.6)}; invoke(t22065, NM(115), SITE(14258), t22066, uint32_t(2)); }); })); }), ({ Value t22070 = get(get(S37_14039, NM(846), SITE(14259)), NM(108), SITE(14260)); add(t22070, Value((truthy(({ const Value t22068 = S37_14039; ({ const Value t22069[] = {Value(0.5)}; invoke(t22068, NM(221), SITE(14261), t22069, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t22063, NM(918), SITE(14262), t22064, uint32_t(2)); }); })});
(void)({ const Value t22071 = a2_14043; ({ const Value t22072[] = {get(S37_14039, NM(846), SITE(14263))}; invoke(t22071, NM(91), SITE(14264), t22072, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22073 = a2_14043; ({ const Value t22074[] = {({ const Value t22075 = S37_14039; ({ const Value t22076[] = {TX(762), TX(470), TX(816), TX(620)}; invoke(t22075, NM(919), SITE(14265), t22076, uint32_t(4)); }); }), ({ const Value t22077 = S37_14039; ({ const Value t22078[] = {Value(2.0), Value(5.0)}; invoke(t22077, NM(115), SITE(14266), t22078, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t22073, NM(922), SITE(14267), t22074, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22079[] = {S37_14039, a2_14043, ({ const Value t22080 = S37_14039; ({ const Value t22081[] = {Value(3.0), Value(9.0)}; invoke(t22080, NM(115), SITE(14268), t22081, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t22079, uint32_t(3)); })});
}
} else {
if (equal(k_14047, TX(730))) {
{
(void)(co_await Each{({ const Value t22082 = a2_14043; ({ const Value t22083[] = {x_14046, z_14045}; invoke(t22082, NM(918), SITE(14269), t22083, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22084 = a2_14043; ({ const Value t22085[] = {TX(730), Value(3.4)}; invoke(t22084, NM(922), SITE(14270), t22085, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22086 = a2_14043; ({ const Value t22087[] = {TX(1054), Value(3.0)}; invoke(t22086, NM(922), SITE(14271), t22087, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22088[] = {S37_14039, a2_14043, ({ const Value t22089 = S37_14039; ({ const Value t22090[] = {Value(6.0), Value(20.0)}; invoke(t22089, NM(115), SITE(14272), t22090, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t22088, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t22091 = a2_14043; ({ const Value t22092[] = {x_14046, z_14045}; invoke(t22091, NM(918), SITE(14273), t22092, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22093[] = {S37_14039, a2_14043, ({ const Value t22094 = S37_14039; ({ const Value t22095[] = {Value(12.0), Value(40.0)}; invoke(t22094, NM(115), SITE(14274), t22095, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t22093, uint32_t(3)); })});
}
}
}
}
}
}
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t22096 = car3_14040; ({ const Value t22097[] = {a2_14043, Value(0.5)}; invoke(t22096, NM(931), SITE(14275), t22097, uint32_t(2)); }); })});
co_return undefined;
}
Value w1386(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1386(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shadow 38046
Value f1485(Value K_14412, Value x_14413, Value y_14414, double w_14415) { Globals& G = *now_; 
if ((less(get(get(K_14412, NM(171), SITE(15182)), NM(262), SITE(15183)), Value(0.05), 1) && !truthy(get(K_14412, NM(872), SITE(15184))))) {
(void)({ Value t23446 = get(K_14412, NM(128), SITE(15185)); Value t23447 = ({ const Value t23445[] = {Value(1.1), Value((w_14415 * 0.09))}; call(G.max8_1161, undefined, t23445, uint32_t(2)); }); Value t23448 = Value(function(w1486, "", 1, {K_14412}, 2)); f71(t23446, x_14413, y_14414, w_14415, t23447, t23448, (0.28 * num(get(get(K_14412, NM(171), SITE(15186)), NM(262), SITE(15187))))); });
}
return undefined;
}
// f3 47329
Value w1711(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_16250 = c.fn->held_()[0]; const Value t1_16251 = c.fn->held_()[1]; const double W8_16234 = num(c.fn->held_()[2]); const Value size2_16253 = c.fn->held_()[3]; const Value q2_16249 = c.fn->held_()[4]; const Value wide4_16252 = c.fn->held_()[5]; const Value seed2_16230 = c.fn->held_()[6]; const Value ends4_16254 = c.fn->held_()[7]; const Value p_16232 = c.fn->held_()[8];  Value x_16255 = c[0]; Value y_16256 = c[1]; 
double t_16257 = Jmax(0.02, num(({ const Value t27926[] = {t0_16250, t1_16251, y_16256}; call(G.mix3_221, undefined, t27926, uint32_t(3)); }))); double Z6_16258 = (1.0 / t_16257); double u_16259 = (((num(x_16255) / W8_16234) * 2.0) - 1.0); Value lod_16260 = ({ const Value t27927[] = {Value((t_16257 * num(size2_16253))), Value(0.05), Value(0.2)}; call(G.ease_223, undefined, t27927, uint32_t(3)); });
(void)({ const Value t27928[] = {Value((((u_16259 * num(wide4_16252)) * Z6_16258) * num(size2_16253))), Value((Z6_16258 * num(size2_16253))), lod_16260}; call(q2_16249, undefined, t27928, uint32_t(3)); });
double U2_16261 = std::fabs(u_16259); double e_16262 = ({ double t27942 = ({ double t27939 = (1.0 - num(({ const Value t27929[] = {Value(({ double t27936 = (U2_16261 + (0.22 * num(({ const Value t27930[] = {Value(({ double t27931 = (num(x_16255) * 0.16); (t27931 + (num(seed2_16230) * 0.137)); })), Value(((num(y_16256) * 0.22) + 0.5))}; call(G.fb_1376, undefined, t27930, uint32_t(2)); })))); (t27936 + ((U2_16261 > 0.3) ? ({ double t27935 = (0.34 * num(({ const Value t27932[] = {Value(U2_16261), Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t27932, uint32_t(3)); }))); (t27935 * num(({ const Value t27933[] = {Value(({ double t27934 = (num(x_16255) * 0.5); (t27934 + (num(seed2_16230) * 0.071)); })), Value(((num(y_16256) * 2.6) + (0.4 * u_16259)))}; call(G.fb_1376, undefined, t27933, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_16254) * 3.0))), Value(0.97)}; call(G.ease_223, undefined, t27929, uint32_t(3)); }))); (t27939 * num(({ const Value t27937[] = {y_16256, Value((-0.02)), ({ const Value t27938 = get(p_16232, NM(450), SITE(18311)); !t27938.none() ? t27938 : Value(0.22); })}; call(G.ease_223, undefined, t27937, uint32_t(3)); }))); }); (t27942 * (1.0 - num(({ const Value t27940[] = {y_16256, ({ const Value t27941 = get(p_16232, NM(428), SITE(18312)); !t27941.none() ? t27941 : Value(0.86); }), Value(1.02)}; call(G.ease_223, undefined, t27940, uint32_t(3)); })))); });
(void)(G.A_1378 = Value((num(({ const Value t27943[] = {Value(({ double t27944 = (num(G.A_1378) * ((1.25 * e_16262) - (0.25 * (1.0 - e_16262)))); (t27944 - ((0.35 * (1.0 - e_16262)) * (1.0 - num(G.A_1378)))); }))}; call(G.clamp4_220, undefined, t27943, uint32_t(1)); })) * Jmin(1.0, (e_16262 * 4.0)))));
return undefined;
}
// function 58849
Value w2206(const Call& c) { Globals& G = *now_; (void)c;   Box* j_20629 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G16_20514 = num(c.fn->held_()[1]);  Value i_20636 = c[0]; 
return Value(({ double t38466 = std::fabs(({ double t38465 = (num(add(j_20629->v, Value(0.5))) * G16_20514); (t38465 - num(get(i_20636, NM(77), SITE(24556)))); })); less(Value(t38466), add(get(G.STOP_672, NM(100), SITE(24557)), Value(G16_20514)), 0); }));
}
// low9 57595
Value f2303(Value i_21048, Value V3_18705, Value N__18707, Value A3_18706, Box* PX_18603, Box* X02_18701, double dX_18700, Box* PY_18604, Value P14_18704, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { 
Value z_21049 = (less(element(V3_18705, i_21048), Value(1.0), 1) ? element(N__18707, i_21048) : Value((num(element(A3_18706, i_21048)) - 1.0)));
return listed({f2216(add(X02_18701->v, Value((num(i_21048) * dX_18700))), z_21049, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(Value(({ Value t38900 = element(P14_18704, i_21048); (num(t38900) - num((less(element(V3_18705, i_21048), Value(1.0), 1) ? element(V3_18705, i_21048) : Value(0.0)))); })), z_21049, yh_18600, H0_18597, f3_18588, dz_18580))});
}
// function 57716
Value w2309(const Call& c) { (void)c;     Value a2_21097 = c[0]; Value b_21098 = c[1]; 
return add(a2_21097, b_21098);
}
// h4 60285
Value f2367(double n3_21404, Value i_21355, Box* j_21392) { Globals& G = *now_; 
return ({ const Value t39580[] = {get(i_21355, NM(106), SITE(25336)), j_21392->v, Value(n3_21404)}; call(G.hash_224, undefined, t39580, uint32_t(3)); });
}
// on 62026
Value f2393(Value K_21529, Value o_21530, Value z_21531, Value H6_21532, double n3_21533, Value draw4_21534) { 
const Value t39793 = K_21529; needObject(t39793); Value c2_21535 = get(t39793, NM(128), SITE(25489)); Value L3_21536 = get(t39793, NM(171), SITE(25490)); Value l_21537 = ({ Value t39795 = get(o_21530, NM(135), SITE(25491)); Value t39796 = ({ const Value t39794 = get(o_21530, NM(555), SITE(25492)); truthy(t39794) ? t39794 : TX(2); }); Value t39797 = get(o_21530, NM(77), SITE(25493)); f472(t39795, t39796, t39797, get(o_21530, NM(114), SITE(25494)), H6_21532); }); Value p_21538 = element(l_21537, n3_21533);
if (!truthy(p_21538)) {
return undefined;
}
double m3_21539 = ({ Value t39798 = get(K_21529, NM(181), SITE(25495)); (num(t39798) / num(add(z_21531, get(K_21529, NM(285), SITE(25496))))); }); Value dim12_21540 = Value(function(w2394, "dim12", 1, {K_21529, L3_21536}, 2));
(void)({ const Value t39799 = c2_21535; invoke(t39799, NM(31), SITE(25497), nullptr, uint32_t(0)); });
(void)({ const Value t39800 = c2_21535; ({ const Value t39801[] = {({ const Value t39802 = K_21529; ({ const Value t39803[] = {get(p_21538, NM(83), SITE(25498)), z_21531}; invoke(t39802, NM(296), SITE(25499), t39803, uint32_t(2)); }); }), ({ const Value t39804 = K_21529; ({ const Value t39805[] = {get(p_21538, NM(182), SITE(25500)), z_21531}; invoke(t39804, NM(297), SITE(25501), t39805, uint32_t(2)); }); })}; invoke(t39800, NM(180), SITE(25502), t39801, uint32_t(2)); }); });
(void)({ const Value t39806 = c2_21535; ({ const Value t39807[] = {Value((-num(get(p_21538, NM(95), SITE(25503)))))}; invoke(t39806, NM(556), SITE(25504), t39807, uint32_t(1)); }); });
(void)({ const Value t39808 = c2_21535; ({ const Value t39809[] = {Value((num(get(o_21530, NM(114), SITE(25505))) * m3_21539)), Value((-m3_21539))}; invoke(t39808, NM(155), SITE(25506), t39809, uint32_t(2)); }); });
(void)({ const Value t39810 = TX(82); set(c2_21535, NM(156), t39810, SITE(25507)); t39810; });
(void)({ const Value t39813 = ({ const Value t39811 = K_21529; ({ const Value t39812[] = {get(K_21529, NM(48), SITE(25508)), Value(0.8)}; invoke(t39811, NM(233), SITE(25509), t39812, uint32_t(2)); }); }); set(c2_21535, NM(158), t39813, SITE(25510)); t39813; });
(void)({ const double t39814 = (0.9 / m3_21539); set(c2_21535, NM(162), Value(t39814), SITE(25511)); t39814; });
(void)({ const Value t39815[] = {c2_21535, dim12_21540, (truthy(n3_21533) ? element(get(get(element(l_21537, 0.0), NM(554), SITE(25512)), NM(436), SITE(25513)), 0.0) : Value(0.0)), get(p_21538, NM(554), SITE(25514))}; call(draw4_21534, undefined, t39815, uint32_t(4)); });
(void)({ const Value t39816 = c2_21535; invoke(t39816, NM(38), SITE(25515), nullptr, uint32_t(0)); });
return undefined;
}
// fill 62569
Value f2424(Value g_21779, Value col_21780, Value line8_21781, Value c2_21754) { 
(void)({ const Value t40277 = c2_21754; invoke(t40277, NM(159), SITE(25812), nullptr, uint32_t(0)); });
for (Walk t40278(g_21779); t40278.next();) { Value l_21782 = t40278.now();
(void)({ const Value t40279 = l_21782; ({ const Value t40280[] = {Value(function(w2425, "", 2, {c2_21754}, 2))}; invoke(t40279, NM(21), SITE(25813), t40280, uint32_t(1)); }); });
}
(void)({ const Value t40281 = col_21780; set(c2_21754, NM(25), t40281, SITE(25814)); t40281; });
(void)({ const Value t40282 = c2_21754; invoke(t40282, NM(161), SITE(25815), nullptr, uint32_t(0)); });
if (truthy(line8_21781)) {
{
(void)({ const Value t40283 = line8_21781; set(c2_21754, NM(158), t40283, SITE(25816)); t40283; });
(void)({ const double t40284 = 0.7; set(c2_21754, NM(162), Value(t40284), SITE(25817)); t40284; });
(void)({ const Value t40285 = c2_21754; invoke(t40285, NM(163), SITE(25818), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ride3 68402
Value f2555(Value K_22684, Value q2_22685, double dx_22686, Value d_22687, double v_22688, Value T4_22689, double e_22690) { if (missing(e_22690)) e_22690 = 0.0; 
Value X_22691 = add(get(q2_22685, NM(77), SITE(26936)), Value(dx_22686)); const Value t42203 = listOf(({ const Value t42201 = T4_22689; ({ const Value t42202[] = {X_22691}; invoke(t42201, NM(53), SITE(26937), t42202, uint32_t(1)); }); })); Value x_22692 = element(t42203, 0.0); Value y_22693 = element(t42203, 1.0); Value P14_22694 = ({ Value t42205 = ({ Obj* t42204 = object(3); copyInto(t42204, T4_22689); t42204->put(NM(7), x_22692); t42204->put(NM(8), y_22693); Value{t42204}; }); f126(K_22684, t42205, made(SHAPE(183), {d_22687})); });
(void)({ const Value t42206 = K_22684; ({ const Value t42207[] = {TX(1942), X_22691, get(q2_22685, NM(108), SITE(26938)), made(SHAPE(428), {d_22687, Value(((num(get(K_22684, NM(123), SITE(26939))) * ((v_22688 > 3.0) ? 8.0 : 3.4)) + e_22690)), ({ Value t42208 = listed({TX(1943), TX(979), TX(1944)}); element(t42208, Jmod(double(i32(num(add(get(q2_22685, NM(110), SITE(26940)), Value(e_22690)))) & i32(3.0)), 3.0)); }), TX(1945)})}; invoke(t42206, NM(946), SITE(26941), t42207, uint32_t(4)); }); });
(void)({ const Value t42209 = P14_22694; ({ const Value t42210[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T4_22689, NM(235), SITE(26942))))))}; invoke(t42209, NM(246), SITE(26943), t42210, uint32_t(3)); }); });
(void)({ const Value t42211 = P14_22694; ({ const Value t42212[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_22690) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T4_22689, NM(235), SITE(26944))))))}; invoke(t42211, NM(246), SITE(26945), t42212, uint32_t(3)); }); });
(void)({ const Value t42213 = P14_22694; ({ const Value t42214[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_22690) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T4_22689, NM(235), SITE(26946))))))}; invoke(t42213, NM(246), SITE(26947), t42214, uint32_t(3)); }); });
(void)({ const Value t42215 = P14_22694; ({ const Value t42216[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t42215, NM(231), SITE(26948), t42216, uint32_t(5)); }); });
(void)({ const Value t42217 = P14_22694; ({ const Value t42218[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_22690) & i32(1.0)))}; invoke(t42217, NM(245), SITE(26949), t42218, uint32_t(2)); }); });
return undefined;
}
// Q2 70821
Value f2619(Value a2_23120, Value K_23110, Value X_23111, Value z_23112) { Globals& G = *now_; 
return ({ const Value t43193[] = {K_23110, add(X_23111, a2_23120), z_23112}; call(G.spot_2152, undefined, t43193, uint32_t(3)); });
}
Value w2619(const Call& c) { (void)c; const Value K_23110 = c.fn->held_()[0]; const Value X_23111 = c.fn->held_()[1]; const Value z_23112 = c.fn->held_()[2]; return Value(f2619(c[0], K_23110, X_23111, z_23112)); }
// function 72702
Value w2692(const Call& c) { (void)c;   const Value w_23632 = c.fn->held_()[0]; const double H6_23670 = num(c.fn->held_()[1]);  Value __23671 = c[0]; Value e_23672 = c[1]; 
return listed({listed({Value((num(w_23632) * (0.04 + (0.185 * num(e_23672))))), Value((H6_23670 + 0.3))}), listed({Value((num(w_23632) * (0.04 + (0.185 * num(e_23672))))), Value((H6_23670 + (truthy(Jmod(num(e_23672), 2.0)) ? 1.9 : 1.6)))})});
}
// path4 73123
Value f2707(double a0_23764, double a1_23765, double v0_23766, double v1_23767, Value c2_23718, Value l1_23747, Value r12_23748, Value l2_23749, Value r22_23750, Value ya_23751, Value yb_23752, Value yc_23753, Value yd_23754) { 
(void)({ const Value t44499 = c2_23718; invoke(t44499, NM(159), SITE(28385), nullptr, uint32_t(0)); });
(void)({ const Value t44500 = c2_23718; ({ Arr* t44501 = array(1); spread(t44501, f2706(a0_23764, v0_23766, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754)); const Value t44501r = invoke(t44500, NM(166), SITE(28386), t44501->a, uint32_t(t44501->n)); keep(t44501); t44501r; }); });
(void)({ const Value t44502 = c2_23718; ({ Arr* t44503 = array(1); spread(t44503, f2706(a1_23765, v0_23766, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754)); const Value t44503r = invoke(t44502, NM(165), SITE(28387), t44503->a, uint32_t(t44503->n)); keep(t44503); t44503r; }); });
(void)({ const Value t44504 = c2_23718; ({ Arr* t44505 = array(1); spread(t44505, f2706(a1_23765, v1_23767, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754)); const Value t44505r = invoke(t44504, NM(165), SITE(28388), t44505->a, uint32_t(t44505->n)); keep(t44505); t44505r; }); });
(void)({ const Value t44506 = c2_23718; ({ Arr* t44507 = array(1); spread(t44507, f2706(a0_23764, v1_23767, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754)); const Value t44507r = invoke(t44506, NM(165), SITE(28389), t44507->a, uint32_t(t44507->n)); keep(t44507); t44507r; }); });
(void)({ const Value t44508 = c2_23718; invoke(t44508, NM(164), SITE(28390), nullptr, uint32_t(0)); });
return undefined;
}
// cables 75235
Value f2778(Value K_24378) { Globals& G = *now_; 
const Value t45880 = K_24378; needObject(t45880); Value c2_24379 = get(t45880, NM(128), SITE(29172)); Value world_24380 = get(t45880, NM(119), SITE(29173)); Value s2_24381 = get(t45880, NM(77), SITE(29174)); Value box10_24382 = get(t45880, NM(82), SITE(29175)); Value right_24383 = get(t45880, NM(300), SITE(29176)); Value PX_24384 = get(t45880, NM(296), SITE(29177)); Value PY_24385 = get(t45880, NM(297), SITE(29178)); Value f3_24386 = get(t45880, NM(181), SITE(29179)); Value dz_24387 = get(t45880, NM(285), SITE(29180)); double z_24388 = 57.5; double m3_24389 = (num(f3_24386) / num(add(Value(z_24388), dz_24387))); double G16_24390 = 27.0; double a2_24391 = (std::floor(((num(s2_24381) - (({ Value t45882 = ({ const Value t45881[] = {s2_24381, Value(z_24388)}; call(PX_24384, undefined, t45881, uint32_t(2)); }); (num(t45882) - num(get(box10_24382, NM(7), SITE(29181)))); }) / m3_24389)) / G16_24390)) - 1.0); double b_24392 = (std::ceil((num(add(s2_24381, Value(((num(right_24383) - num(({ const Value t45883[] = {s2_24381, Value(z_24388)}; call(PX_24384, undefined, t45883, uint32_t(2)); }))) / m3_24389)))) / G16_24390)) + 1.0);
(void)({ const Value t45884 = c2_24379; invoke(t45884, NM(159), SITE(29182), nullptr, uint32_t(0)); });
{ double i_24395 = a2_24391;
for (; (i_24395 < b_24392); (i_24395 = (i_24395 + 1.0))) {
{
double X_24396 = (i_24395 * G16_24390); double X2_24397 = (X_24396 + G16_24390);
if ((!truthy(f2779(X_24396, K_24378)) || !truthy(f2779(X2_24397, K_24378)))) {
continue;
}
Value x_24398 = ({ const Value t45886[] = {Value(X_24396), Value(z_24388)}; call(PX_24384, undefined, t45886, uint32_t(2)); }); Value x2_24399 = ({ const Value t45887[] = {Value(X2_24397), Value(z_24388)}; call(PX_24384, undefined, t45887, uint32_t(2)); }); Value y_24400 = ({ const Value t45888[] = {({ const Value t45889 = world_24380; ({ const Value t45890[] = {Value(X_24396)}; invoke(t45889, NM(40), SITE(29183), t45890, uint32_t(1)); }); }), Value(z_24388)}; call(PY_24385, undefined, t45888, uint32_t(2)); }); Value y2_24401 = ({ const Value t45891[] = {({ const Value t45892 = world_24380; ({ const Value t45893[] = {Value(X2_24397)}; invoke(t45892, NM(40), SITE(29184), t45893, uint32_t(1)); }); }), Value(z_24388)}; call(PY_24385, undefined, t45891, uint32_t(2)); });
{ double e_24402 = 0.0;
for (; (e_24402 < 7.0); (e_24402 = (e_24402 + 1.0))) {
{
double h4_24403 = ((6.9 - (e_24402 * 0.2)) * m3_24389); double sag_24404 = ((1.0 + (1.6 * num(({ const Value t45895[] = {Value(i_24395), Value(e_24402)}; call(G.hash_224, undefined, t45895, uint32_t(2)); })))) * m3_24389);
(void)({ const Value t45896 = c2_24379; ({ const Value t45897[] = {x_24398, Value((num(y_24400) - h4_24403))}; invoke(t45896, NM(166), SITE(29185), t45897, uint32_t(2)); }); });
(void)({ const Value t45898 = c2_24379; ({ const Value t45899[] = {Value((num(add(x_24398, x2_24399)) / 2.0)), Value((((num(add(y_24400, y2_24401)) / 2.0) - h4_24403) + sag_24404)), x2_24399, Value((num(y2_24401) - h4_24403))}; invoke(t45898, NM(212), SITE(29186), t45899, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t45904 = ({ const Value t45900 = K_24378; ({ const Value t45901[] = {({ const Value t45902 = K_24378; ({ const Value t45903[] = {G.BLACK11_2230, get(get(K_24378, NM(171), SITE(29187)), NM(48), SITE(29188)), Value(0.16)}; invoke(t45902, NM(234), SITE(29189), t45903, uint32_t(3)); }); }), Value(0.75)}; invoke(t45900, NM(233), SITE(29190), t45901, uint32_t(2)); }); }); set(c2_24379, NM(158), t45904, SITE(29191)); t45904; });
(void)({ const double t45905 = 0.8; set(c2_24379, NM(162), Value(t45905), SITE(29192)); t45905; });
(void)({ const Value t45906 = c2_24379; invoke(t45906, NM(163), SITE(29193), nullptr, uint32_t(0)); });
(void)({ const Value t45907 = c2_24379; invoke(t45907, NM(159), SITE(29194), nullptr, uint32_t(0)); });
{ double i_24405 = a2_24391;
for (; (i_24405 <= b_24392); (i_24405 = (i_24405 + 1.0))) {
{
double X_24406 = (i_24405 * G16_24390);
if (!truthy(f2779(X_24406, K_24378))) {
continue;
}
Value x_24407 = ({ const Value t45909[] = {Value(X_24406), Value(z_24388)}; call(PX_24384, undefined, t45909, uint32_t(2)); }); Value y_24408 = ({ const Value t45910[] = {({ const Value t45911 = world_24380; ({ const Value t45912[] = {Value(X_24406)}; invoke(t45911, NM(40), SITE(29195), t45912, uint32_t(1)); }); }), Value(z_24388)}; call(PY_24385, undefined, t45910, uint32_t(2)); });
(void)({ const Value t45913 = c2_24379; ({ const Value t45914[] = {Value((num(x_24407) - (0.16 * m3_24389))), Value((num(y_24408) - (8.0 * m3_24389))), Value((0.32 * m3_24389)), Value((8.0 * m3_24389))}; invoke(t45913, NM(214), SITE(29196), t45914, uint32_t(4)); }); });
(void)({ const Value t45915 = c2_24379; ({ const Value t45916[] = {Value((num(x_24407) - (0.8 * m3_24389))), Value((num(y_24408) - (7.2 * m3_24389))), Value((1.6 * m3_24389)), Value((0.16 * m3_24389))}; invoke(t45915, NM(214), SITE(29197), t45916, uint32_t(4)); }); });
(void)({ const Value t45917 = c2_24379; ({ const Value t45918[] = {add(x_24407, Value((0.2 * m3_24389))), Value((num(y_24408) - (6.6 * m3_24389))), Value((0.5 * m3_24389)), Value((0.8 * m3_24389))}; invoke(t45917, NM(214), SITE(29198), t45918, uint32_t(4)); }); });
(void)({ const Value t45919 = c2_24379; ({ const Value t45920[] = {add(x_24407, Value((0.3 * m3_24389))), Value((num(y_24408) - (5.4 * m3_24389)))}; invoke(t45919, NM(166), SITE(29199), t45920, uint32_t(2)); }); });
(void)({ const Value t45921 = c2_24379; ({ const Value t45922[] = {Value((num(x_24407) - (0.1 * m3_24389))), Value((num(y_24408) - (5.4 * m3_24389))), Value((0.42 * m3_24389)), Value(0.0), Value(G.TAU39_2227)}; invoke(t45921, NM(175), SITE(29200), t45922, uint32_t(5)); }); });
}
} }
(void)({ const Value t45929 = ({ const Value t45923 = K_24378; ({ const Value t45924[] = {({ const Value t45925 = K_24378; ({ const Value t45926[] = {({ const Value t45927 = get(K_24378, NM(171), SITE(29201)); ({ const Value t45928[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t45927, NM(267), SITE(29202), t45928, uint32_t(1)); }); }), get(get(K_24378, NM(171), SITE(29203)), NM(78), SITE(29204)), Value(0.15)}; invoke(t45925, NM(234), SITE(29205), t45926, uint32_t(3)); }); })}; invoke(t45923, NM(233), SITE(29206), t45924, uint32_t(1)); }); }); set(c2_24379, NM(25), t45929, SITE(29207)); t45929; });
(void)({ const Value t45930 = c2_24379; invoke(t45930, NM(161), SITE(29208), nullptr, uint32_t(0)); });
(void)({ const Value t45933 = ({ const Value t45931 = K_24378; ({ const Value t45932[] = {get(K_24378, NM(48), SITE(29209)), Value(0.5)}; invoke(t45931, NM(233), SITE(29210), t45932, uint32_t(2)); }); }); set(c2_24379, NM(158), t45933, SITE(29211)); t45933; });
(void)({ const double t45934 = 0.8; set(c2_24379, NM(162), Value(t45934), SITE(29212)); t45934; });
(void)({ const Value t45935 = c2_24379; invoke(t45935, NM(163), SITE(29213), nullptr, uint32_t(0)); });
return undefined;
}
// function 80232
Value w2886(const Call& c) { (void)c;   const double G16_25333 = num(c.fn->held_()[0]);  Value y_25359 = c[0]; 
return listed({listed({Value(0.25), y_25359}), listed({Value((G16_25333 - 0.25)), y_25359})});
}
// oldbridge 81625
Value f2894(Value K_25475) { Globals& G = *now_; 
const Value t48183 = K_25475; needObject(t48183); Value c2_25476 = get(t48183, NM(128), SITE(30412)); Value css12_25477 = get(t48183, NM(233), SITE(30413)); Value mixc16_25478 = get(t48183, NM(234), SITE(30414)); Value L3_25479 = get(t48183, NM(171), SITE(30415)); Value PX_25480 = get(t48183, NM(296), SITE(30416)); Value PY_25481 = get(t48183, NM(297), SITE(30417)); Value f3_25482 = get(t48183, NM(181), SITE(30418)); Value dz_25483 = get(t48183, NM(285), SITE(30419)); Value box10_25484 = get(t48183, NM(82), SITE(30420)); Value right_25485 = get(t48183, NM(300), SITE(30421)); double z_25486 = 104.0; double m3_25487 = (num(f3_25482) / num(add(Value(z_25486), dz_25483))); double deck4_25488 = 4.6; double G16_25489 = 13.0; Value near__25490 = ({ const Value t48184 = get(K_25475, NM(197), SITE(30422)); ({ const Value t48185[] = {Value(function(w2895, "", 1, {}, 2))}; invoke(t48184, NM(52), SITE(30423), t48185, uint32_t(1)); }); });
if (!truthy(lengthOf(near__25490, SITE(30424)))) {
return undefined;
}
for (Walk t48186(near__25490); t48186.next();) { Value b_25492 = t48186.now();
{
double a0_25493 = ({ Value t48190 = add(get(b_25492, NM(77), SITE(30425)), Value(40.0)); Jmax(num(t48190), (num(({ Value t48189 = get(K_25475, NM(77), SITE(30426)); add(t48189, Value((({ Value t48188 = get(box10_25484, NM(7), SITE(30427)); (num(t48188) - num(({ const Value t48187[] = {get(K_25475, NM(77), SITE(30428)), Value(z_25486)}; call(PX_25480, undefined, t48187, uint32_t(2)); }))); }) / m3_25487))); })) - 20.0)); }); double b0_25494 = ({ double t48193 = (num(get(b_25492, NM(75), SITE(30429))) - 40.0); Jmin(t48193, num(add(({ Value t48192 = get(K_25475, NM(77), SITE(30430)); add(t48192, Value(((num(right_25485) - num(({ const Value t48191[] = {get(K_25475, NM(77), SITE(30431)), Value(z_25486)}; call(PX_25480, undefined, t48191, uint32_t(2)); }))) / m3_25487))); }), Value(20.0)))); });
if ((b0_25494 <= a0_25493)) {
continue;
}
Value gone2_25495 = ({ Value t48196 = get(b_25492, NM(77), SITE(30432)); add(t48196, Value(({ Value t48195 = get(b_25492, NM(58), SITE(30433)); (num(t48195) * (0.38 + (0.24 * num(({ const Value t48194[] = {Value(double(i32(num(get(b_25492, NM(77), SITE(30434)))) | i32(0.0))), Value(9.0)}; call(G.hash_224, undefined, t48194, uint32_t(2)); }))))); }))); }); Value col_25497 = ({ const Value t48197 = K_25475; ({ const Value t48198[] = {Value(z_25486), ({ const Value t48199 = L3_25479; ({ const Value t48200[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t48199, NM(267), SITE(30435), t48200, uint32_t(1)); }); })}; invoke(t48197, NM(284), SITE(30436), t48198, uint32_t(2)); }); }); Value y_25498 = ({ const Value t48201[] = {Value(deck4_25488), Value(z_25486)}; call(PY_25481, undefined, t48201, uint32_t(2)); }); Value y02_25499 = ({ const Value t48202[] = {Value(0.0), Value(z_25486)}; call(PY_25481, undefined, t48202, uint32_t(2)); });
(void)({ const Value t48203 = c2_25476; invoke(t48203, NM(159), SITE(30437), nullptr, uint32_t(0)); });
{ double i_25501 = std::floor((a0_25493 / G16_25489));
for (; (i_25501 <= (b0_25494 / G16_25489)); (i_25501 = (i_25501 + 1.0))) {
{
double X_25502 = (i_25501 * G16_25489);
if ((less(Value(X_25502), add(get(b_25492, NM(77), SITE(30438)), Value(40.0)), 0) || (X_25502 > (num(get(b_25492, NM(75), SITE(30439))) - 40.0)))) {
continue;
}
Value x_25503 = ({ const Value t48205[] = {Value(X_25502), Value(z_25486)}; call(PX_25480, undefined, t48205, uint32_t(2)); }); double w_25504 = (1.5 * m3_25487);
if (!f2896(X_25502, gone2_25495, G16_25489)) {
(void)({ const Value t48206 = c2_25476; ({ const Value t48207[] = {Value((num(x_25503) - (w_25504 / 2.0))), add(y_25498, Value((0.9 * m3_25487))), Value(w_25504), Value(((num(y02_25499) - num(y_25498)) - (0.9 * m3_25487)))}; invoke(t48206, NM(214), SITE(30440), t48207, uint32_t(4)); }); });
} else {
(void)({ const Value t48208 = c2_25476; ({ const Value t48209[] = {Value((num(x_25503) - (w_25504 / 2.0))), add(y_25498, Value((2.6 * m3_25487))), Value(w_25504), Value(((num(y02_25499) - num(y_25498)) - (2.6 * m3_25487)))}; invoke(t48208, NM(214), SITE(30441), t48209, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t48212 = ({ const Value t48210[] = {({ const Value t48211[] = {col_25497, G.BLACK14_2467, Value(0.22)}; call(mixc16_25478, undefined, t48211, uint32_t(3)); })}; call(css12_25477, undefined, t48210, uint32_t(1)); }); set(c2_25476, NM(25), t48212, SITE(30442)); t48212; });
(void)({ const Value t48213 = c2_25476; invoke(t48213, NM(161), SITE(30443), nullptr, uint32_t(0)); });
(void)({ const Value t48215 = ({ const Value t48214[] = {get(K_25475, NM(48), SITE(30444)), Value(0.5)}; call(css12_25477, undefined, t48214, uint32_t(2)); }); set(c2_25476, NM(158), t48215, SITE(30445)); t48215; });
(void)({ const double t48216 = 0.8; set(c2_25476, NM(162), Value(t48216), SITE(30446)); t48216; });
(void)({ const Value t48217 = c2_25476; invoke(t48217, NM(163), SITE(30447), nullptr, uint32_t(0)); });
(void)({ const Value t48218 = c2_25476; invoke(t48218, NM(159), SITE(30448), nullptr, uint32_t(0)); });
for (Walk t48219(listed({listed({Value(a0_25493), Value(Jmin(b0_25494, (num(gone2_25495) - (G16_25489 * 1.5))))}), listed({Value(Jmax(a0_25493, num(add(gone2_25495, Value((G16_25489 * 1.5)))))), Value(b0_25494)})})); t48219.next();) { const Value t48220 = listOf(t48219.now()); Value p_25505 = element(t48220, 0.0); Value q2_25506 = element(t48220, 1.0);
if (less(q2_25506, p_25505, 1)) {
(void)({ const Value t48221 = c2_25476; ({ const Value t48222[] = {({ const Value t48223[] = {p_25505, Value(z_25486)}; call(PX_25480, undefined, t48223, uint32_t(2)); }), y_25498, Value(((num(q2_25506) - num(p_25505)) * m3_25487)), Value((1.0 * m3_25487))}; invoke(t48221, NM(214), SITE(30449), t48222, uint32_t(4)); }); });
}
}
(void)({ const Value t48225 = ({ const Value t48224[] = {col_25497}; call(css12_25477, undefined, t48224, uint32_t(1)); }); set(c2_25476, NM(25), t48225, SITE(30450)); t48225; });
(void)({ const Value t48226 = c2_25476; invoke(t48226, NM(161), SITE(30451), nullptr, uint32_t(0)); });
(void)({ const Value t48227 = c2_25476; invoke(t48227, NM(163), SITE(30452), nullptr, uint32_t(0)); });
(void)({ const Value t48228 = c2_25476; invoke(t48228, NM(159), SITE(30453), nullptr, uint32_t(0)); });
{ double i_25507 = std::floor((a0_25493 / 6.5));
for (; (i_25507 <= (b0_25494 / 6.5)); (i_25507 = (i_25507 + 1.0))) {
{
double X_25508 = (i_25507 * 6.5);
if ((((f2896(X_25508, gone2_25495, G16_25489) || f2896((X_25508 + 6.5), gone2_25495, G16_25489)) || less(Value(X_25508), add(get(b_25492, NM(77), SITE(30454)), Value(40.0)), 0)) || (X_25508 > (num(get(b_25492, NM(75), SITE(30455))) - 46.0)))) {
continue;
}
Value x_25509 = ({ const Value t48230[] = {Value(X_25508), Value(z_25486)}; call(PX_25480, undefined, t48230, uint32_t(2)); }); Value x2_25510 = ({ const Value t48231[] = {Value((X_25508 + 6.5)), Value(z_25486)}; call(PX_25480, undefined, t48231, uint32_t(2)); });
(void)({ const Value t48232 = c2_25476; ({ const Value t48233[] = {x_25509, y_25498}; invoke(t48232, NM(166), SITE(30456), t48233, uint32_t(2)); }); });
(void)({ const Value t48234 = c2_25476; ({ const Value t48235[] = {x_25509, Value((num(y_25498) - (1.1 * m3_25487)))}; invoke(t48234, NM(165), SITE(30457), t48235, uint32_t(2)); }); });
(void)({ const Value t48236 = c2_25476; ({ const Value t48237[] = {x_25509, Value((num(y_25498) - (1.0 * m3_25487)))}; invoke(t48236, NM(166), SITE(30458), t48237, uint32_t(2)); }); });
(void)({ const Value t48238 = c2_25476; ({ const Value t48239[] = {x2_25510, Value((num(y_25498) - (1.0 * m3_25487)))}; invoke(t48238, NM(165), SITE(30459), t48239, uint32_t(2)); }); });
(void)({ const Value t48240 = c2_25476; ({ const Value t48241[] = {x_25509, Value((num(y_25498) - (0.55 * m3_25487)))}; invoke(t48240, NM(166), SITE(30460), t48241, uint32_t(2)); }); });
(void)({ const Value t48242 = c2_25476; ({ const Value t48243[] = {x2_25510, Value((num(y_25498) - (0.55 * m3_25487)))}; invoke(t48242, NM(165), SITE(30461), t48243, uint32_t(2)); }); });
}
} }
(void)({ const Value t48248 = ({ const Value t48244[] = {({ const Value t48245[] = {({ const Value t48246 = L3_25479; ({ const Value t48247[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t48246, NM(267), SITE(30462), t48247, uint32_t(1)); }); }), get(L3_25479, NM(48), SITE(30463)), Value(0.3)}; call(mixc16_25478, undefined, t48245, uint32_t(3)); }), Value(0.75)}; call(css12_25477, undefined, t48244, uint32_t(2)); }); set(c2_25476, NM(158), t48248, SITE(30464)); t48248; });
(void)({ const double t48249 = 0.9; set(c2_25476, NM(162), Value(t48249), SITE(30465)); t48249; });
(void)({ const Value t48250 = c2_25476; invoke(t48250, NM(163), SITE(30466), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// run9 83397
Value f2924(double G16_25784, bool kind3_25785, Value draw4_25786, Value s2_25772, Value PX_25768, double z_25776, Value box10_25767, double m3_25777, Value right_25766, Value world_25765, Value K_25764, Value c2_25775, Value ink_25779, Value clearOf_25774, Value around_25773, Value wide4_25781, Value PY_25769, Value mat5_25778) { Globals& G = *now_; 
double a2_25787 = (std::floor(((num(s2_25772) - ((({ Value t48735 = ({ const Value t48734[] = {s2_25772, Value(z_25776)}; call(PX_25768, undefined, t48734, uint32_t(2)); }); (num(t48735) - num(get(box10_25767, NM(7), SITE(30824)))); }) + 60.0) / m3_25777)) / G16_25784)) - 1.0); double b_25788 = std::ceil((num(add(s2_25772, Value((((num(right_25766) - num(({ const Value t48736[] = {s2_25772, Value(z_25776)}; call(PX_25768, undefined, t48736, uint32_t(2)); }))) + 40.0) / m3_25777)))) / G16_25784));
{ Box* i_25789 = box(Value(a2_25787));
for (bool t48737 = false;; t48737 = true) { if (t48737) { i_25789 = box(i_25789->v); (i_25789->v = Value((num(i_25789->v) + 1.0)));
 } if (!less(i_25789->v, Value(b_25788), 2)) break;
{
double X_25790 = (num(i_25789->v) * G16_25784); Value r_25791 = Value(function(w2925, "r", 1, {world_25765, Value(reinterpret_cast<uint64_t>(i_25789), 0)}, 2)); Value t_25792 = ({ const Value t48738[] = {K_25764, Value(X_25790), Value((X_25790 + G16_25784))}; call(G.homeAt_308, undefined, t48738, uint32_t(3)); });
(void)({ const double t48739 = 0.9; set(c2_25775, NM(162), Value(t48739), SITE(30825)); t48739; });
(void)({ const Value t48740 = ink_25779; set(c2_25775, NM(158), t48740, SITE(30826)); t48740; });
if (truthy(({ const bool t48744 = (((!truthy(t_25792) || !(f2923((X_25790 + (G16_25784 / 2.0)), world_25765) == kind3_25785)) || less(f2925(Value(0.0), world_25765, i_25789), Value(0.93), 1)) || !truthy(({ const Value t48741[] = {Value((X_25790 + (G16_25784 / 2.0))), Value(26.0)}; call(clearOf_25774, undefined, t48741, uint32_t(2)); }))); t48744 ? Value(t48744) : ({ const Value t48742 = around_25773; ({ const Value t48743[] = {Value(function(w2926, "", 1, {Value(X_25790), Value(G16_25784), wide4_25781}, 2))}; invoke(t48742, NM(55), SITE(30827), t48743, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t48745[] = {K_25764, ({ const Value t48746[] = {K_25764, ({ const Value t48747[] = {Value(X_25790), Value(z_25776)}; call(PX_25768, undefined, t48747, uint32_t(2)); }), add(({ const Value t48748[] = {({ const Value t48749 = world_25765; ({ const Value t48750[] = {Value((X_25790 + (G16_25784 / 2.0)))}; invoke(t48749, NM(40), SITE(30828), t48750, uint32_t(1)); }); }), Value(z_25776)}; call(PY_25769, undefined, t48748, uint32_t(2)); }), Value(2.0)), Value(m3_25777), ink_25779}; call(G.pen5_2238, undefined, t48746, uint32_t(5)); }), r_25791, mat5_25778, i_25789->v, Value(G16_25784), Value(X_25790)}; call(draw4_25786, undefined, t48745, uint32_t(7)); });
}
} }
return undefined;
}
// function 89475
Value w3099(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27116 = c.fn->held_()[0]; const double X_27192 = num(c.fn->held_()[1]); const double z_27194 = num(c.fn->held_()[2]); const double sd_27195 = num(c.fn->held_()[3]); const Value seen2_27114 = c.fn->held_()[4]; const Value K_27104 = c.fn->held_()[5]; const Value Q2_27105 = c.fn->held_()[6];   
return f3086(TX(2127), Value(X_27192), Value(z_27194), Value(4.0), Value(1.0), Value(double(i32(sd_27195) & i32(7.0))), G.PLANTER_2762, seen2_27114, K_27104, Q2_27105);
}
// table8 89539
Value f3119(Value K_27239, Value Q2_27240, double X_27241, double z_27242, bool taken_27243) { Globals& G = *now_; 
if (truthy(get(K_27239, NM(1594), SITE(32835)))) {
return undefined;
}
double m3_27244 = ({ Value t52165 = get(K_27239, NM(181), SITE(32836)); (num(t52165) / num(add(Value(z_27242), get(K_27239, NM(285), SITE(32837))))); }); Value P14_27245 = ({ const Value t52166[] = {K_27239, ({ const Value t52167 = K_27239; ({ const Value t52168[] = {Value(X_27241), Value(z_27242)}; invoke(t52167, NM(296), SITE(32838), t52168, uint32_t(2)); }); }), ({ const Value t52169 = K_27239; ({ const Value t52170[] = {add(({ const Value t52171 = Q2_27240; ({ const Value t52172[] = {Value(X_27241)}; invoke(t52171, NM(364), SITE(32839), t52172, uint32_t(1)); }); }), Value(0.3)), Value(z_27242)}; invoke(t52169, NM(297), SITE(32840), t52170, uint32_t(2)); }); }), Value(m3_27244), ({ const Value t52173 = K_27239; ({ const Value t52174[] = {get(K_27239, NM(48), SITE(32841)), Value(0.6)}; invoke(t52173, NM(233), SITE(32842), t52174, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t52166, uint32_t(5)); });
(void)({ const double t52175 = 0.8; set(get(K_27239, NM(128), SITE(32843)), NM(162), Value(t52175), SITE(32844)); t52175; });
for (Walk t52176(listed({Value((-1.0)), Value(1.0)})); t52176.next();) { Value s2_27248 = t52176.now();
(void)({ const Value t52177 = P14_27245; ({ const Value t52178[] = {listed({listed({listed({Value((num(s2_27248) * 0.75)), Value(0.0)}), listed({Value((num(s2_27248) * 0.75)), Value(0.46)}), listed({Value((num(s2_27248) * 1.02)), Value(0.46)}), listed({Value((num(s2_27248) * 1.06)), Value(0.95)})})}), f3120(listed({Value(170.0), Value(150.0), Value(120.0)}), K_27239), Value(Jmax(1.0, (0.06 * m3_27244)))}; invoke(t52177, NM(246), SITE(32845), t52178, uint32_t(3)); }); });
}
if (taken_27243) {
{
double id_27249 = std::floor((num(({ const Value t52179[] = {Value(double(i32((X_27241 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t52179, uint32_t(2)); })) * 1000000.0));
(void)f3068(K_27239, Value((X_27241 - 0.8)), Value(z_27242), ({ Obj* t52180 = object(5); copyInto(t52180, f3065(Value(id_27249))); t52180->put(NM(113), element(listed({TX(1009), TX(1010), TX(1166)}), Jmod(id_27249, 3.0))); t52180->put(NM(114), Value(1.0)); t52180->put(NM(145), Value(0.0)); t52180->put(NM(49), Value(id_27249)); Value{t52180}; }), -0.0);
if (truthy(Jmod(id_27249, 4.0))) {
(void)f3068(K_27239, Value((X_27241 + 0.8)), Value(z_27242), ({ Obj* t52181 = object(5); copyInto(t52181, f3065(Value((id_27249 + 3.0)))); t52181->put(NM(113), element(listed({TX(1010), TX(1009)}), Jmod(id_27249, 2.0))); t52181->put(NM(114), Value((-1.0))); t52181->put(NM(145), Value(0.0)); t52181->put(NM(49), Value((id_27249 + 2.0))); Value{t52181}; }), 0.0);
}
}
}
(void)({ const Value t52182 = P14_27245; ({ const Value t52183[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3120(listed({Value(206.0), Value(196.0), Value(176.0)}), K_27239), Value(true)}; invoke(t52182, NM(82), SITE(32846), t52183, uint32_t(6)); }); });
(void)({ const Value t52184 = P14_27245; ({ const Value t52185[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3120(listed({Value(120.0), Value(126.0), Value(130.0)}), K_27239), Value(Jmax(1.0, (0.07 * m3_27244)))}; invoke(t52184, NM(246), SITE(32847), t52185, uint32_t(3)); }); });
return undefined;
}
// function 89780
Value w3147(const Call& c) { Globals& G = *now_; (void)c;   const double z_27405 = num(c.fn->held_()[0]); const double d_27406 = num(c.fn->held_()[1]);  Value k_27413 = c[0]; Value q2_27414 = c[1]; 
return f3146(k_27413, ({ Obj* t52721 = object(2); copyInto(t52721, q2_27414); t52721->put(NM(106), Value(G.LUCKY_2769)); Value{t52721}; }), z_27405, d_27406, 0.0, 1000000000.0);
}
// function 90587
Value w3236(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t54008[] = {Value(0.014)}; call(G.space_2787, undefined, t54008, uint32_t(1)); });
}
// paint 91677
Value w3298(const Call& c) { Globals& G = *now_; (void)c;   const Value k_28567 = c.fn->held_()[0]; const double sd_28569 = num(c.fn->held_()[1]); const Value q2_28559 = c.fn->held_()[2]; Box* i_28561 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_28570 = c[0]; 
(void)({ const Value t55227 = G.PANEL_2824; const Value t55228 = element(t55227, k_28567); ({ const Value t55229[] = {B12_28570, Value(12.0), Value(G.H3_2805), Value(sd_28569)}; call(t55228, t55227, t55229, uint32_t(4)); }); });
if ((equal(k_28567, TX(2187)) || equal(k_28567, TX(2186)))) {
(void)({ const Value t55230[] = {B12_28570, Value(function(w3299, "", 1, {q2_28559, Value(reinterpret_cast<uint64_t>(i_28561), 0), k_28567}, 2))}; call(G.onto3_2834, undefined, t55230, uint32_t(2)); });
}
return undefined;
}
// path4 94498
Value f3388(Value c2_29168, Value l1_29198, Value r12_29199, Value l2_29200, Value r22_29201, Value ya_29202, Value yb_29203, Value yc_29204, Value yd_29205) { 
(void)({ const Value t56647 = c2_29168; invoke(t56647, NM(159), SITE(35582), nullptr, uint32_t(0)); });
(void)({ const Value t56648 = c2_29168; ({ Arr* t56649 = array(1); spread(t56649, f3387(0.0, 0.0, l1_29198, r12_29199, l2_29200, r22_29201, ya_29202, yb_29203, yc_29204, yd_29205)); const Value t56649r = invoke(t56648, NM(166), SITE(35583), t56649->a, uint32_t(t56649->n)); keep(t56649); t56649r; }); });
(void)({ const Value t56650 = c2_29168; ({ Arr* t56651 = array(1); spread(t56651, f3387(1.0, 0.0, l1_29198, r12_29199, l2_29200, r22_29201, ya_29202, yb_29203, yc_29204, yd_29205)); const Value t56651r = invoke(t56650, NM(165), SITE(35584), t56651->a, uint32_t(t56651->n)); keep(t56651); t56651r; }); });
(void)({ const Value t56652 = c2_29168; ({ Arr* t56653 = array(1); spread(t56653, f3387(1.0, 1.0, l1_29198, r12_29199, l2_29200, r22_29201, ya_29202, yb_29203, yc_29204, yd_29205)); const Value t56653r = invoke(t56652, NM(165), SITE(35585), t56653->a, uint32_t(t56653->n)); keep(t56653); t56653r; }); });
(void)({ const Value t56654 = c2_29168; ({ Arr* t56655 = array(1); spread(t56655, f3387(0.0, 1.0, l1_29198, r12_29199, l2_29200, r22_29201, ya_29202, yb_29203, yc_29204, yd_29205)); const Value t56655r = invoke(t56654, NM(165), SITE(35586), t56655->a, uint32_t(t56655->n)); keep(t56655); t56655r; }); });
(void)({ const Value t56656 = c2_29168; invoke(t56656, NM(164), SITE(35587), nullptr, uint32_t(0)); });
return undefined;
}
// function 95363
Value w3467(const Call& c) { (void)c;     Value v_29859 = c[0]; 
return Value((num(v_29859) * 0.8));
}
// function 95524
Value w3481(const Call& c) { (void)c;     Value v_29948 = c[0]; 
return Value((num(v_29948) * 0.74));
}
// pagoda 96097
Value f3546(Value K_30349, Value P14_30350, double x_30351, double H6_30352, double n3_30353, Value o_30354) { Globals& G = *now_; if (missing(H6_30352)) H6_30352 = 32.0; if (missing(n3_30353)) n3_30353 = 5.0; if (missing(o_30354)) o_30354 = Value(object()); 
Value f3_30355 = ({ const Value t59310[] = {K_30349}; call(G.near6_2235, undefined, t59310, uint32_t(1)); }); Value red_30356 = get(o_30354, NM(1097), SITE(36968)); Value s2_30357 = ({ const Value t59311 = get(o_30354, NM(77), SITE(36969)); truthy(t59311) ? t59311 : Value(1.0); }); Value tile_30358 = ({ const Value t59312[] = {({ const Value t59315 = get(o_30354, NM(1651), SITE(36970)); truthy(t59315) ? t59315 : ({ Value t59314 = G.TILE5_3057; element(t59314, ({ const Value t59313[] = {s2_30357, Value(3.0)}; call(G.mod2_3016, undefined, t59313, uint32_t(2)); })); }); })}; call(f3_30355, undefined, t59312, uint32_t(1)); }); double body3_30359 = (H6_30352 * 0.7); double sh3_30360 = (body3_30359 / (n3_30353 + 0.2));
Box* y_30361 = box(Value(1.0));
(void)({ const Value t59316 = P14_30350; ({ const Value t59317[] = {Value((x_30351 - (H6_30352 * 0.15))), Value(0.0), Value((H6_30352 * 0.3)), Value(1.0), ({ const Value t59318[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30355, undefined, t59318, uint32_t(1)); })}; invoke(t59316, NM(82), SITE(36971), t59317, uint32_t(5)); }); });
{ double e_30365 = 0.0;
for (; (e_30365 < n3_30353); (e_30365 = (e_30365 + 1.0))) {
{
double k_30366 = (1.0 - (e_30365 * 0.085)); double w_30367 = ((H6_30352 * 0.19) * k_30366); double h4_30368 = (sh3_30360 * (truthy(e_30365) ? 0.5 : 0.62));
(void)({ const Value t59320 = P14_30350; ({ const Value t59321[] = {Value((x_30351 - (w_30367 / 2.0))), y_30361->v, Value(w_30367), Value(h4_30368), ({ const Value t59322[] = {G.PLASTER3_3059}; call(f3_30355, undefined, t59322, uint32_t(1)); })}; invoke(t59320, NM(82), SITE(36972), t59321, uint32_t(5)); }); });
Value wood4_30369 = ({ const Value t59323[] = {(truthy(red_30356) ? G.VERM_2947 : element(G.WOOD4_3058, 1.0))}; call(f3_30355, undefined, t59323, uint32_t(1)); });
(void)({ const Value t59324 = P14_30350; ({ const Value t59325[] = {({ const Value t59326 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t59327[] = {Value(function(w3547, "", 1, {Value(x_30351), Value(w_30367), Value(reinterpret_cast<uint64_t>(y_30361), 0), Value(h4_30368)}, 2))}; invoke(t59326, NM(16), SITE(36973), t59327, uint32_t(1)); }); }), wood4_30369, Value(Jmax(1.0, (0.3 * num(get(P14_30350, NM(235), SITE(36974))))))}; invoke(t59324, NM(246), SITE(36975), t59325, uint32_t(3)); }); });
(void)({ const Value t59328 = P14_30350; ({ const Value t59329[] = {Value((x_30351 - (w_30367 * 0.16))), y_30361->v, Value((w_30367 * 0.32)), Value((h4_30368 * 0.74)), ({ const Value t59330 = K_30349; ({ const Value t59331[] = {({ const Value t59332 = K_30349; ({ const Value t59333[] = {({ const Value t59334 = get(K_30349, NM(171), SITE(36976)); ({ const Value t59335[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t59334, NM(267), SITE(36977), t59335, uint32_t(1)); }); }), G.WARM22_2943, Value(({ double t59337 = (0.6 * num(({ const Value t59336[] = {K_30349}; call(G.eve3_2962, undefined, t59336, uint32_t(1)); }))); (t59337 * (truthy(e_30365) ? 0.3 : 1.0)); }))}; invoke(t59332, NM(234), SITE(36978), t59333, uint32_t(3)); }); })}; invoke(t59330, NM(233), SITE(36979), t59331, uint32_t(1)); }); }), Value(false)}; invoke(t59328, NM(82), SITE(36980), t59329, uint32_t(6)); }); });
if (truthy(e_30365)) {
{
(void)({ const Value t59338 = P14_30350; ({ const Value t59339[] = {Value((x_30351 - (w_30367 * 0.66))), Value((num(y_30361->v) - 0.1)), Value((w_30367 * 1.32)), Value(0.24), wood4_30369, Value(false)}; invoke(t59338, NM(82), SITE(36981), t59339, uint32_t(6)); }); });
(void)({ const Value t59340 = P14_30350; ({ const Value t59341[] = {listed({listed({listed({Value((x_30351 - (w_30367 * 0.66))), add(y_30361->v, Value(0.8))}), listed({Value((x_30351 + (w_30367 * 0.66))), add(y_30361->v, Value(0.8))})})}), wood4_30369, Value(1.0)}; invoke(t59340, NM(246), SITE(36982), t59341, uint32_t(3)); }); });
}
}
(void)({ const Value t59342[] = {K_30349, P14_30350, Value(x_30351), Value((w_30367 * 1.06)), Value((num(add(y_30361->v, Value(h4_30368))) - 0.1)), Value((sh3_30360 * 0.16)), red_30356}; call(G.brackets_3066, undefined, t59342, uint32_t(7)); });
(void)(y_30361->v = add(y_30361->v, Value((h4_30368 + (sh3_30360 * 0.08)))));
(void)({ const Value t59343[] = {K_30349, P14_30350, Value(x_30351), Value(w_30367), y_30361->v, Value((sh3_30360 * ((e_30365 == (n3_30353 - 1.0)) ? 0.5 : 0.34))), tile_30358, made(SHAPE(544), {TX(163), Value(((H6_30352 * 0.1) * k_30366)), Value((H6_30352 * 0.013)), Value(0.7), (truthy(red_30356) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_2971, undefined, t59343, uint32_t(8)); });
(void)(y_30361->v = ({ Value t59344 = y_30361->v; add(t59344, Value((sh3_30360 * ((e_30365 == (n3_30353 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_30362 = ({ const Value t59345[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_30355, undefined, t59345, uint32_t(1)); }); double top2_30363 = H6_30352; Value l_30364 = Value(array());
(void)({ const Value t59346 = P14_30350; ({ const Value t59347[] = {listed({listed({listed({Value(x_30351), y_30361->v}), listed({Value(x_30351), Value(top2_30363)})})}), q2_30362, Value(Jmax(1.2, (0.22 * num(get(P14_30350, NM(235), SITE(36983))))))}; invoke(t59346, NM(246), SITE(36984), t59347, uint32_t(3)); }); });
{ double e_30371 = 0.0;
for (; (e_30371 < 9.0); (e_30371 = (e_30371 + 1.0))) {
(void)({ const Value t59349 = l_30364; ({ const Value t59350[] = {listed({listed({Value((x_30351 - ((H6_30352 * 0.017) * (1.0 - (e_30371 * 0.05))))), ({ Value t59352 = add(y_30361->v, Value(1.0)); add(t59352, Value((({ double t59351 = ((top2_30363 - num(y_30361->v)) - 3.0); (t59351 * e_30371); }) / 9.0))); })}), listed({Value((x_30351 + ((H6_30352 * 0.017) * (1.0 - (e_30371 * 0.05))))), ({ Value t59354 = add(y_30361->v, Value(1.0)); add(t59354, Value((({ double t59353 = ((top2_30363 - num(y_30361->v)) - 3.0); (t59353 * e_30371); }) / 9.0))); })})})}; invoke(t59349, NM(2), SITE(36985), t59350, uint32_t(1)); }); });
} }
(void)({ const Value t59355 = P14_30350; ({ const Value t59356[] = {l_30364, q2_30362, Value(Jmax(1.0, (0.24 * num(get(P14_30350, NM(235), SITE(36986))))))}; invoke(t59355, NM(246), SITE(36987), t59356, uint32_t(3)); }); });
(void)({ const Value t59357 = P14_30350; ({ const Value t59358[] = {Value(x_30351), Value(top2_30363), Value((H6_30352 * 0.008)), q2_30362, Value(false)}; invoke(t59357, NM(231), SITE(36988), t59358, uint32_t(5)); }); });
return undefined;
}
// function 96367
Value w3568(const Call& c) { (void)c;   const double a2_30502 = num(c.fn->held_()[0]); const double w_30503 = num(c.fn->held_()[1]);  Value __30520 = c[0]; Value e_30521 = c[1]; 
return listed({listed({Value(((a2_30502 + 0.3) + ((num(e_30521) * (w_30503 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_30502 + 0.3) + ((num(e_30521) * (w_30503 - 0.6)) / 8.0))), Value(2.6)})});
}
// commuter 96775
Value f3596(Value K_30787, Value P14_30788, double x_30789, double dir_30790, bool head6_30791, bool tail3_30792, Value k_30793) { Globals& G = *now_; 
Value f3_30794 = ({ const Value t60607[] = {K_30787}; call(G.near6_2235, undefined, t60607, uint32_t(1)); }); Value q2_30795 = ({ Value t60608 = G.LINE2_3081; element(t60608, double(i32(num(k_30793)) & i32(3.0))); }); const Value t60609 = K_30787; needObject(t60609); Value L3_30796 = get(t60609, NM(171), SITE(37500)); double a2_30797 = (x_30789 - 9.9);
if ((({ Value t60612 = ({ const Value t60610 = P14_30788; ({ const Value t60611[] = {Value((a2_30797 + 20.0))}; invoke(t60610, NM(83), SITE(37501), t60611, uint32_t(1)); }); }); less(t60612, Value((num(get(get(K_30787, NM(82), SITE(37502)), NM(7), SITE(37503))) - 5.0)), 0); }) || ({ Value t60615 = ({ const Value t60613 = P14_30788; ({ const Value t60614[] = {Value(a2_30797)}; invoke(t60613, NM(83), SITE(37504), t60614, uint32_t(1)); }); }); less(t60615, add(get(K_30787, NM(300), SITE(37505)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t60616 = P14_30788; ({ const Value t60617[] = {Value(a2_30797), Value(1.0), Value(19.8), Value(2.75), ({ const Value t60618[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_30794, undefined, t60618, uint32_t(1)); })}; invoke(t60616, NM(82), SITE(37506), t60617, uint32_t(5)); }); });
(void)({ const Value t60619 = P14_30788; ({ const Value t60620[] = {Value(a2_30797), Value(3.3), Value(19.8), Value(0.3), ({ const Value t60621[] = {q2_30795}; call(f3_30794, undefined, t60621, uint32_t(1)); }), Value(false)}; invoke(t60619, NM(82), SITE(37507), t60620, uint32_t(6)); }); });
(void)({ const Value t60622 = P14_30788; ({ const Value t60623[] = {Value(a2_30797), Value(1.5), Value(19.8), Value(0.22), ({ const Value t60624[] = {q2_30795}; call(f3_30794, undefined, t60624, uint32_t(1)); }), Value(false)}; invoke(t60622, NM(82), SITE(37508), t60623, uint32_t(6)); }); });
Value l_30798 = ({ const Value t60625 = K_30787; ({ const Value t60626[] = {({ const Value t60627 = K_30787; ({ const Value t60628[] = {({ const Value t60629 = K_30787; ({ const Value t60630[] = {({ const Value t60631 = L3_30796; ({ const Value t60632[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t60631, NM(267), SITE(37509), t60632, uint32_t(1)); }); }), get(L3_30796, NM(274), SITE(37510)), Value(0.25)}; invoke(t60629, NM(234), SITE(37511), t60630, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t60633[] = {K_30787}; call(G.eve3_2962, undefined, t60633, uint32_t(1)); }))))}; invoke(t60627, NM(234), SITE(37512), t60628, uint32_t(3)); }); })}; invoke(t60625, NM(233), SITE(37513), t60626, uint32_t(1)); }); });
{ double e_30799 = 0.0;
for (; (e_30799 < 4.0); (e_30799 = (e_30799 + 1.0))) {
{
(void)({ const Value t60635 = P14_30788; ({ const Value t60636[] = {Value(((a2_30797 + 1.0) + (e_30799 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t60637[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_30794, undefined, t60637, uint32_t(1)); })}; invoke(t60635, NM(82), SITE(37514), t60636, uint32_t(5)); }); });
(void)({ const Value t60638 = P14_30788; ({ const Value t60639[] = {Value(((a2_30797 + 1.15) + (e_30799 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_30798, Value(false)}; invoke(t60638, NM(82), SITE(37515), t60639, uint32_t(6)); }); });
(void)({ const Value t60640 = P14_30788; ({ const Value t60641[] = {Value(((a2_30797 + 2.7) + (e_30799 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_30798, Value(false)}; invoke(t60640, NM(82), SITE(37516), t60641, uint32_t(6)); }); });
}
} }
if ((head6_30791 || tail3_30792)) {
{
double e_30800 = ((((head6_30791 ? 1.0 : (-1.0)) * dir_30790) > 0.0) ? (a2_30797 + 18.9) : (a2_30797 - 0.05));
(void)({ const Value t60642 = P14_30788; ({ const Value t60643[] = {Value(e_30800), Value(2.2), Value(0.95), Value(1.2), ({ const Value t60644[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_30794, undefined, t60644, uint32_t(1)); })}; invoke(t60642, NM(82), SITE(37517), t60643, uint32_t(5)); }); });
if ((less(({ const Value t60645[] = {K_30787}; call(G.eve3_2962, undefined, t60645, uint32_t(1)); }), Value(0.05), 1) || head6_30791)) {
(void)({ const Value t60646[] = {K_30787, ({ const Value t60647 = P14_30788; ({ const Value t60648[] = {Value(((((head6_30791 ? 1.0 : (-1.0)) * dir_30790) > 0.0) ? (a2_30797 + 19.9) : a2_30797))}; invoke(t60647, NM(83), SITE(37518), t60648, uint32_t(1)); }); }), ({ const Value t60649 = P14_30788; ({ const Value t60650[] = {Value(1.6)}; invoke(t60649, NM(241), SITE(37519), t60650, uint32_t(1)); }); }), Value((2.4 * num(get(P14_30788, NM(235), SITE(37520))))), (head6_30791 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED15_2946), Value((0.3 + (0.5 * num(({ const Value t60651[] = {K_30787}; call(G.eve3_2962, undefined, t60651, uint32_t(1)); })))))}; call(G.glow2_2239, undefined, t60646, uint32_t(6)); });
}
}
}
(void)({ const Value t60652 = P14_30788; ({ const Value t60653[] = {Value((a2_30797 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t60654[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_30794, undefined, t60654, uint32_t(1)); })}; invoke(t60652, NM(82), SITE(37521), t60653, uint32_t(5)); }); });
(void)({ const Value t60655 = P14_30788; ({ const Value t60656[] = {Value((a2_30797 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t60657[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_30794, undefined, t60657, uint32_t(1)); })}; invoke(t60655, NM(82), SITE(37522), t60656, uint32_t(5)); }); });
(void)({ const Value t60658 = P14_30788; ({ const Value t60659[] = {listed({listed({listed({Value((a2_30797 + 9.0)), Value(3.75)}), listed({Value((a2_30797 + 9.8)), Value(4.7)}), listed({Value((a2_30797 + 10.6)), Value(3.75)})})}), ({ const Value t60660[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_30794, undefined, t60660, uint32_t(1)); }), Value(1.0)}; invoke(t60658, NM(246), SITE(37523), t60659, uint32_t(3)); }); });
return undefined;
}
// over16 99402
Value f3642(Value K_31175, Value n3_31176, Value z_31177, Value i0_31178, Value N8_31179, Value x02_31180, Value dx_31181, Value SP_31182, Value Y_31183) { Globals& G = *now_; 
Value A3_31184 = ({ Value t61759 = get(K_31175, NM(372), SITE(38128)); element(t61759, get(K_31175, NM(373), SITE(38129))); }); Value B12_31185 = ({ Value t61760 = get(K_31175, NM(372), SITE(38130)); element(t61760, get(K_31175, NM(375), SITE(38131))); });
(void)({ const Value t61761[] = {Value(function(w3644, "", 0, {z_31177, K_31175, n3_31176, i0_31178, N8_31179, x02_31180, dx_31181, SP_31182, Y_31183, A3_31184, B12_31185}, 2))}; call(G.plain_438, undefined, t61761, uint32_t(1)); });
(void)f3540(K_31175, n3_31176, z_31177, i0_31178, N8_31179, x02_31180, dx_31181, SP_31182, Y_31183);
if (truthy(({ const Value t61762 = f3643(TX(1992), A3_31184, B12_31185); !truthy(t61762) ? t61762 : Value(((equal(z_31177, Value(3600.0)) || equal(z_31177, Value(1800.0))) || equal(z_31177, Value(480.0)))); }))) {
(void)f3411(K_31175, n3_31176, z_31177, i0_31178, N8_31179, x02_31180, dx_31181, SP_31182, Y_31183);
}
return undefined;
}
Value w3642(const Call& c) { (void)c;  return Value(f3642(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// glow3 102024
double f3748(double o_32005, double h4_32006, Value s2_32007, Value t_31881, Value rowsOf2_31912) { Globals& G = *now_; 
double ds_32008 = std::fabs(({ double t63303 = ({ double t63302 = ({ double t63301 = ({ double t63300 = (num(s2_32007) - num(get(t_31881, NM(77), SITE(38854)))); Jmod(t63300, G.LAMPS2_297); }); (t63301 + (G.LAMPS2_297 * 1.5)); }); Jmod(t63302, G.LAMPS2_297); }); (t63303 - (G.LAMPS2_297 / 2.0)); }));
double g_32009 = 0.0;
for (Walk t63304(rowsOf2_31912); t63304.next();) { Value r_32010 = t63304.now();
(void)(g_32009 = ({ double t63305 = g_32009; (t63305 + (1.0 / (1.0 + (((Jpow((o_32005 - num(r_32010)), 2.0) + Jpow((h4_32006 - 5.2), 2.0)) + (ds_32008 * ds_32008)) / 3.2)))); }));
}
return g_32009;
}
// band5 102321
Value f3773(Value o0_32285, double y02_32286, Value o1_32287, double y12_32288, Value col_32289, Value R3_32262, Value p_32282, Value q2_32283, Value at__32254, Value L3_32252) { 
return ({ Value t63424 = f3771(p_32282, ({ const Value t63420[] = {p_32282}; call(o0_32285, undefined, t63420, uint32_t(1)); }), Value(y02_32286), at__32254); Value t63425 = f3771(q2_32283, ({ const Value t63421[] = {q2_32283}; call(o0_32285, undefined, t63421, uint32_t(1)); }), Value(y02_32286), at__32254); Value t63426 = f3771(q2_32283, ({ const Value t63422[] = {q2_32283}; call(o1_32287, undefined, t63422, uint32_t(1)); }), Value(y12_32288), at__32254); f3772(t63424, t63425, t63426, f3771(p_32282, ({ const Value t63423[] = {p_32282}; call(o1_32287, undefined, t63423, uint32_t(1)); }), Value(y12_32288), at__32254), col_32289, L3_32252); });
}
// ww 104814
double f3851(Value X_32831) { Globals& G = *now_; 
return ({ double t64186 = (0.15 - (0.0011 * num(({ const Value t64185[] = {X_32831, Value(0.0), Value(86.0)}; call(G.clamp4_220, undefined, t64185, uint32_t(3)); })))); (t64186 + (0.035 * std::sin((num(X_32831) / 2.3)))); });
}
// shape8 107005
Value f3918(Value notes_33386, Value H6_33387) { Globals& G = *now_; if (missing(H6_33387)) H6_33387 = Value(object()); 
Value G16_33388 = get(H6_33387, NM(364), SITE(39618));
Value l_33389 = Value(array()); Value L3_33390 = ({ const Value t65057 = notes_33386; ({ const Value t65058[] = {Value(function(w3919, "", 1, {H6_33387}, 2))}; invoke(t65057, NM(52), SITE(39619), t65058, uint32_t(1)); }); });
for (Walk t65059(L3_33390); t65059.next();) { Value q2_33396 = t65059.now();
{
(void)({ const double t65066 = (truthy(G16_33388) ? ({ Value t65064 = ({ const Value t65060[] = {get(q2_33396, NM(222), SITE(39620))}; call(G16_33388, undefined, t65060, uint32_t(1)); }); Value t65065 = ({ const Value t65061[] = {Value((num(({ Value t65062 = get(q2_33396, NM(222), SITE(39621)); add(t65062, get(q2_33396, NM(223), SITE(39622))); })) / 2.0))}; call(G16_33388, undefined, t65061, uint32_t(1)); }); Jmax(Jmax(num(t65064), num(t65065)), num(({ const Value t65063[] = {get(q2_33396, NM(223), SITE(39623))}; call(G16_33388, undefined, t65063, uint32_t(1)); }))); }) : 0.0); set(q2_33396, NM(236), Value(t65066), SITE(39624)); t65066; });
(void)({ const Value t65077 = ({ const bool t65076 = !truthy(get(H6_33387, NM(71), SITE(39625))); !t65076 ? Value(t65076) : ({ const Value t65075 = ({ const Value t65069 = ({ const Value t65067[] = {get(q2_33396, NM(128), SITE(39626))}; call(G.green3_3408, undefined, t65067, uint32_t(1)); }); !truthy(t65069) ? t65069 : ({ const Value t65068 = get(q2_33396, NM(15), SITE(39627)); truthy(t65068) ? t65068 : Value(less(lengthOf(get(q2_33396, NM(221), SITE(39628)), SITE(39629)), Value(14.0), 1)); }); }); truthy(t65075) ? t65075 : ({ const Value t65074 = ({ const Value t65071 = ({ const Value t65070[] = {get(q2_33396, NM(128), SITE(39630))}; call(G.leafy__3409, undefined, t65070, uint32_t(1)); }); !truthy(t65071) ? t65071 : Value(less(get(q2_33396, NM(4), SITE(39631)), Value(14.0), 0)); }); !truthy(t65074) ? t65074 : ({ const bool t65073 = less(lengthOf(get(q2_33396, NM(221), SITE(39632)), SITE(39633)), Value(5.0), 1); t65073 ? Value(t65073) : ({ const Value t65072 = get(q2_33396, NM(15), SITE(39634)); !truthy(t65072) ? t65072 : Value(less(get(q2_33396, NM(224), SITE(39635)), Value(1.0), 1)); }); }); }); }); }); set(q2_33396, NM(851), t65077, SITE(39636)); t65077; });
(void)({ const Value t65086 = ({ const Value t65085 = ({ const Value t65081 = ({ const Value t65079 = ({ const Value t65078[] = {get(q2_33396, NM(128), SITE(39637))}; call(G.green3_3408, undefined, t65078, uint32_t(1)); }); !truthy(t65079) ? t65079 : Value(less(get(q2_33396, NM(182), SITE(39638)), Value(1.2), 0)); }); !truthy(t65081) ? t65081 : Value(({ Value t65080 = get(q2_33396, NM(224), SITE(39639)); less(t65080, add(get(q2_33396, NM(236), SITE(39640)), Value(0.6)), 0); })); }); truthy(t65085) ? t65085 : Value(((((((({ Value t65082 = get(q2_33396, NM(4), SITE(39641)); less(t65082, Value((5.0 * num(get(q2_33396, NM(182), SITE(39642))))), 1); }) && ({ Value t65083 = get(q2_33396, NM(224), SITE(39643)); less(t65083, add(get(q2_33396, NM(236), SITE(39644)), Value(0.8)), 0); })) && less(get(q2_33396, NM(182), SITE(39645)), Value(5.0), 0)) && less(lengthOf(get(q2_33396, NM(221), SITE(39646)), SITE(39647)), Value(9.0), 0)) && less(get(q2_33396, NM(161), SITE(39648)), Value(0.97), 0)) && ({ Value t65084 = get(q2_33396, NM(225), SITE(39649)); less(t65084, add(get(q2_33396, NM(236), SITE(39650)), Value(5.0)), 0); })) && !truthy(get(H6_33387, NM(450), SITE(39651))))); }); set(q2_33396, NM(1274), t65086, SITE(39652)); t65086; });
Value t_33397 = ({ const Value t65087[] = {get(q2_33396, NM(221), SITE(39653)), ({ Value t65088 = get(q2_33396, NM(224), SITE(39654)); add(t65088, Value((num(get(q2_33396, NM(182), SITE(39655))) * 0.93))); })}; call(G.span5_3403, undefined, t65087, uint32_t(2)); }); Value b_33398 = ({ const Value t65089[] = {get(q2_33396, NM(221), SITE(39656)), ({ Value t65090 = get(q2_33396, NM(224), SITE(39657)); add(t65090, Value((num(get(q2_33396, NM(182), SITE(39658))) * 0.07))); })}; call(G.span5_3403, undefined, t65089, uint32_t(2)); });
(void)({ const double t65092 = (truthy(t_33397) ? ({ Value t65091 = element(t_33397, 1.0); (num(t65091) - num(element(t_33397, 0.0))); }) : 0.0); set(q2_33396, NM(13), Value(t65092), SITE(39659)); t65092; });
(void)({ const Value t65094 = (truthy(b_33398) ? Value(({ Value t65093 = element(b_33398, 1.0); (num(t65093) - num(element(b_33398, 0.0))); })) : get(q2_33396, NM(4), SITE(39660))); set(q2_33396, NM(450), t65094, SITE(39661)); t65094; });
(void)({ const double t65096 = (truthy(t_33397) ? ({ Value t65095 = element(t_33397, 0.0); (num(t65095) - num(get(q2_33396, NM(222), SITE(39662)))); }) : (num(get(q2_33396, NM(4), SITE(39663))) / 2.0)); set(q2_33396, NM(194), Value(t65096), SITE(39664)); t65096; });
(void)({ const double t65098 = (truthy(t_33397) ? ({ Value t65097 = get(q2_33396, NM(223), SITE(39665)); (num(t65097) - num(element(t_33397, 1.0))); }) : (num(get(q2_33396, NM(4), SITE(39666))) / 2.0)); set(q2_33396, NM(1708), Value(t65098), SITE(39667)); t65098; });
}
}

Value roofs_33392 = construct(global(NM(396), SITE(39668)), nullptr, uint32_t(0));
if (!truthy(get(H6_33387, NM(1709), SITE(39669)))) {
(void)({ const Value t65099 = L3_33390; ({ const Value t65100[] = {Value(function(w3921, "", 2, {notes_33386, L3_33390, roofs_33392}, 2))}; invoke(t65099, NM(21), SITE(39670), t65100, uint32_t(1)); }); });
}

for (Walk t65101(L3_33390); t65101.next();) { Value q2_33421 = t65101.now();
{
if (truthy(({ const Value t65103 = ({ const Value t65102 = get(q2_33421, NM(1710), SITE(39671)); truthy(t65102) ? t65102 : get(q2_33421, NM(851), SITE(39672)); }); truthy(t65103) ? t65103 : get(q2_33421, NM(1274), SITE(39673)); }))) {
continue;
}
Value roof4_33422 = ({ const Value t65104 = roofs_33392; ({ const Value t65105[] = {q2_33421}; invoke(t65104, NM(176), SITE(39674), t65105, uint32_t(1)); }); }); double mid5_33423 = (num(({ Value t65106 = get(q2_33421, NM(222), SITE(39675)); add(t65106, get(q2_33421, NM(223), SITE(39676))); })) / 2.0); bool foot8_33424 = (({ Value t65109 = get(q2_33421, NM(224), SITE(39677)); less(t65109, ({ Value t65108 = get(q2_33421, NM(236), SITE(39678)); add(t65108, ({ const Value t65107 = get(H6_33387, NM(188), SITE(39679)); !t65107.none() ? t65107 : Value(1.35); })); }), 0); }) || ((((((({ Value t65110 = get(H6_33387, NM(188), SITE(39680)); equal(t65110, ({ 0.0; undefined; })); }) && ({ Value t65111 = get(q2_33421, NM(224), SITE(39681)); less(t65111, add(get(q2_33421, NM(236), SITE(39682)), Value(3.4)), 0); })) && less(get(q2_33421, NM(182), SITE(39683)), Value(4.0), 1)) && less(get(q2_33421, NM(4), SITE(39684)), Value(4.0), 1)) && !truthy(get(q2_33421, NM(1711), SITE(39685)))) && f3920(q2_33421)) && !truthy(({ const Value t65112 = l_33389; ({ const Value t65113[] = {Value(function(w3925, "", 1, {q2_33421}, 2))}; invoke(t65112, NM(55), SITE(39686), t65113, uint32_t(1)); }); }))));
if (truthy(get(q2_33421, NM(1711), SITE(39687)))) {
{
Value s2_33429 = ({ const Value t65114[] = {q2_33421, null, TX(2414)}; call(G.make4_3413, undefined, t65114, uint32_t(3)); });
(void)({ const bool t65115 = true; set(s2_33429, NM(573), Value(t65115), SITE(39688)); t65115; });
(void)({ const Value t65116 = l_33389; ({ const Value t65117[] = {s2_33429}; invoke(t65116, NM(2), SITE(39689), t65117, uint32_t(1)); }); });
continue;
}
}
Value on13_33425 = ({ const Value t65118 = l_33389; ({ const Value t65119[] = {Value(function(w3926, "", 1, {q2_33421, Value(mid5_33423)}, 2))}; invoke(t65118, NM(1712), SITE(39690), t65119, uint32_t(1)); }); });
if (truthy(({ const Value t65122 = on13_33425; !truthy(t65122) ? t65122 : Value(!truthy(({ const Value t65121 = ({ const Value t65120 = roof4_33422; !truthy(t65120) ? t65120 : Value(foot8_33424); }); !truthy(t65121) ? t65121 : Value(less(get(q2_33421, NM(4), SITE(39691)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_33421, NM(4), SITE(39692)), Value(0.25), 1) && less(get(q2_33421, NM(4), SITE(39693)), Value(4.0), 0)) && less(get(q2_33421, NM(182), SITE(39694)), Value(0.4), 1)) && less(get(q2_33421, NM(182), SITE(39695)), Value(3.4), 0)) && less(lengthOf(get(q2_33421, NM(221), SITE(39696)), SITE(39697)), Value(7.0), 0)) && ({ Value t65123 = get(q2_33421, NM(4), SITE(39698)); less(t65123, Value((num(get(on13_33425, NM(4), SITE(39699))) * 0.6)), 0); })) && less(({ const Value t65124[] = {get(q2_33421, NM(128), SITE(39700)), get(on13_33425, NM(128), SITE(39701))}; call(G.far4_3407, undefined, t65124, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_33421, NM(161), SITE(39702)), Value(0.8), 1)) && !({ Value t65125 = get(q2_33421, NM(224), SITE(39703)); less(t65125, add(get(on13_33425, NM(224), SITE(39704)), Value(0.35)), 0); }))) {
(void)({ const Value t65126 = get(on13_33425, NM(254), SITE(39705)); ({ const Value t65127[] = {q2_33421}; invoke(t65126, NM(2), SITE(39706), t65127, uint32_t(1)); }); });
}
if (((({ Value t65128 = get(q2_33421, NM(4), SITE(39707)); less(t65128, Value((0.8 * num(get(on13_33425, NM(4), SITE(39708))))), 1); }) && ({ Value t65129 = get(q2_33421, NM(182), SITE(39709)); less(t65129, Value((0.4 * num(get(on13_33425, NM(182), SITE(39710))))), 0); })) && less(get(q2_33421, NM(161), SITE(39711)), Value(0.9), 1))) {
(void)({ const Value t65131 = add(({ const Value t65130 = get(on13_33425, NM(838), SITE(39712)); truthy(t65130) ? t65130 : Value(0.0); }), Value(1.0)); set(on13_33425, NM(838), t65131, SITE(39713)); t65131; });
}
({ const Value t65132 = on13_33425; const Value t65134 = get(t65132, NM(1582), SITE(39714)); const double t65135 = (num(t65134) + 1.0); set(t65132, NM(1582), Value(t65135), SITE(39715)); t65135; });
continue;
}
}
if (((less(get(q2_33421, NM(161), SITE(39716)), Value(0.5), 0) && less(lengthOf(get(q2_33421, NM(221), SITE(39717)), SITE(39718)), Value(4.0), 1)) && less(get(q2_33421, NM(4), SITE(39719)), Value(2.0), 1))) {
{
Value s2_33431 = ({ const Value t65136 = l_33389; ({ const Value t65137[] = {Value(function(w3927, "", 1, {q2_33421}, 2))}; invoke(t65136, NM(1712), SITE(39720), t65137, uint32_t(1)); }); });
if (truthy(({ const Value t65138 = s2_33431; !truthy(t65138) ? t65138 : Value(!truthy(get(s2_33431, NM(1169), SITE(39721)))); }))) {
{
(void)({ const Value t65139 = q2_33421; set(s2_33431, NM(1169), t65139, SITE(39722)); t65139; });
continue;
}
}
}
}
if (foot8_33424) {
{
if (!f3920(q2_33421)) {
{
if ((((less(get(q2_33421, NM(4), SITE(39723)), Value(0.9), 1) && less(get(q2_33421, NM(4), SITE(39724)), Value(2.2), 0)) && less(get(q2_33421, NM(182), SITE(39725)), Value(5.0), 1)) && less(get(q2_33421, NM(161), SITE(39726)), Value(0.5), 1))) {
(void)({ const Value t65140 = l_33389; ({ const Value t65141[] = {({ const Value t65142[] = {q2_33421, null, TX(1779)}; call(G.make4_3413, undefined, t65142, uint32_t(3)); })}; invoke(t65140, NM(2), SITE(39727), t65141, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t65143 = l_33389; ({ const Value t65144[] = {({ const Value t65145[] = {q2_33421, roof4_33422, TX(61)}; call(G.make4_3413, undefined, t65145, uint32_t(3)); })}; invoke(t65143, NM(2), SITE(39728), t65144, uint32_t(1)); }); });
continue;
}
}
Value under12_33426 = ({ const Value t65146 = l_33389; ({ const Value t65147[] = {Value(function(w3928, "", 1, {q2_33421}, 2))}; invoke(t65146, NM(1712), SITE(39729), t65147, uint32_t(1)); }); });
const Value t65148 = listOf(f3924(mid5_33423, l_33389)); Value t_33427 = element(t65148, 0.0);
if (truthy(({ const Value t65151 = ({ const Value t65150 = ({ const Value t65149 = under12_33426; !truthy(t65149) ? t65149 : Value(less(get(q2_33421, NM(4), SITE(39730)), Value(0.35), 1)); }); !truthy(t65150) ? t65150 : Value(less(get(q2_33421, NM(182), SITE(39731)), Value(0.5), 1)); }); !truthy(t65151) ? t65151 : Value(less(get(q2_33421, NM(161), SITE(39732)), Value(0.4), 1)); }))) {
{
if ((({ Value t65152 = get(q2_33421, NM(225), SITE(39733)); less(t65152, Value((num(t_33427) - 0.15)), 0); }) && !truthy(({ const Value t65157 = ({ const Value t65155 = ({ const Value t65154 = ({ const Value t65153 = get(under12_33426, NM(249), SITE(39734)); !truthy(t65153) ? t65153 : Value(less(get(q2_33421, NM(4), SITE(39735)), Value(0.8), 1)); }); !truthy(t65154) ? t65154 : Value(less(get(q2_33421, NM(4), SITE(39736)), Value(7.0), 0)); }); !truthy(t65155) ? t65155 : Value(less(get(q2_33421, NM(182), SITE(39737)), Value(0.7), 1)); }); !truthy(t65157) ? t65157 : Value(({ Value t65156 = get(q2_33421, NM(225), SITE(39738)); less(t65156, add(get(under12_33426, NM(225), SITE(39739)), Value(0.3)), 1); })); })))) {
{
({ const Value t65158 = under12_33426; const Value t65160 = get(t65158, NM(1582), SITE(39740)); const double t65161 = (num(t65160) + 1.0); set(t65158, NM(1582), Value(t65161), SITE(39741)); t65161; });
continue;
}
}
if (((((((((!truthy(get(under12_33426, NM(249), SITE(39742))) && equal(lengthOf(get(q2_33421, NM(221), SITE(39743)), SITE(39744)), Value(4.0))) && equal(lengthOf(get(under12_33426, NM(221), SITE(39745)), SITE(39746)), Value(4.0))) && less(get(q2_33421, NM(161), SITE(39747)), Value(0.97), 1)) && less(get(under12_33426, NM(161), SITE(39748)), Value(0.97), 1)) && less(({ const Value t65162[] = {Value(({ Value t65163 = get(q2_33421, NM(222), SITE(39749)); (num(t65163) - num(get(under12_33426, NM(222), SITE(39750)))); }))}; call(G.abs10_3401, undefined, t65162, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t65164[] = {Value(({ Value t65165 = get(q2_33421, NM(223), SITE(39751)); (num(t65165) - num(get(under12_33426, NM(223), SITE(39752)))); }))}; call(G.abs10_3401, undefined, t65164, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t65166[] = {Value(({ Value t65167 = get(q2_33421, NM(224), SITE(39753)); (num(t65167) - num(get(under12_33426, NM(225), SITE(39754)))); }))}; call(G.abs10_3401, undefined, t65166, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t65168[] = {get(q2_33421, NM(128), SITE(39755)), get(under12_33426, NM(128), SITE(39756))}; call(G.far4_3407, undefined, t65168, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t65169 = under12_33426; needObject(t65169); Value x02_33435 = get(t65169, NM(222), SITE(39757)); Value x12_33436 = get(t65169, NM(223), SITE(39758)); Value y02_33437 = get(t65169, NM(224), SITE(39759));
(void)({ const Value t65170 = listed({listed({x02_33435, y02_33437}), listed({x12_33436, y02_33437}), listed({x12_33436, get(q2_33421, NM(225), SITE(39760))}), listed({x02_33435, get(q2_33421, NM(225), SITE(39761))})}); set(under12_33426, NM(221), t65170, SITE(39762)); t65170; });
(void)({ const Value t65171 = get(q2_33421, NM(225), SITE(39763)); set(under12_33426, NM(225), t65171, SITE(39764)); t65171; });
(void)({ const double t65172 = (num(get(q2_33421, NM(225), SITE(39765))) - num(y02_33437)); set(under12_33426, NM(182), Value(t65172), SITE(39766)); t65172; });
(void)({ const double t65174 = ({ Value t65173 = get(under12_33426, NM(4), SITE(39767)); (num(t65173) * num(get(under12_33426, NM(182), SITE(39768)))); }); set(under12_33426, NM(601), Value(t65174), SITE(39769)); t65174; });
(void)({ const Value t65176 = add(({ const Value t65175 = get(under12_33426, NM(838), SITE(39770)); truthy(t65175) ? t65175 : Value(0.0); }), Value(1.0)); set(under12_33426, NM(838), t65176, SITE(39771)); t65176; });
if (truthy(roof4_33422)) {
(void)({ const Value t65177 = roof4_33422; set(under12_33426, NM(249), t65177, SITE(39772)); t65177; });
}
continue;
}
}
Value s2_33434 = ({ const Value t65178[] = {q2_33421, roof4_33422, TX(2415)}; call(G.make4_3413, undefined, t65178, uint32_t(3)); });
(void)({ const Value t65179 = under12_33426; set(s2_33434, NM(1290), t65179, SITE(39773)); t65179; });
(void)({ const Value t65180 = l_33389; ({ const Value t65181[] = {s2_33434}; invoke(t65180, NM(2), SITE(39774), t65181, uint32_t(1)); }); });
continue;
}
}
{
Value s2_33438 = ({ const bool t65184 = (((!truthy(under12_33426) && equal(lengthOf(get(q2_33421, NM(221), SITE(39775)), SITE(39776)), Value(4.0))) && less(get(q2_33421, NM(182), SITE(39777)), Value(2.0), 1)) && less(get(q2_33421, NM(4), SITE(39778)), Value(4.0), 1)); !t65184 ? Value(t65184) : ({ const Value t65182 = l_33389; ({ const Value t65183[] = {Value(function(w3929, "", 1, {q2_33421}, 2))}; invoke(t65182, NM(1712), SITE(39779), t65183, uint32_t(1)); }); }); });
if (truthy(s2_33438)) {
{
(void)({ const Value t65185 = listed({listed({get(q2_33421, NM(222), SITE(39780)), get(s2_33438, NM(225), SITE(39781))}), listed({get(q2_33421, NM(223), SITE(39782)), get(s2_33438, NM(225), SITE(39783))}), listed({get(q2_33421, NM(223), SITE(39784)), get(q2_33421, NM(225), SITE(39785))}), listed({get(q2_33421, NM(222), SITE(39786)), get(q2_33421, NM(225), SITE(39787))})}); set(q2_33421, NM(221), t65185, SITE(39788)); t65185; });
(void)({ const Value t65186 = get(s2_33438, NM(225), SITE(39789)); set(q2_33421, NM(224), t65186, SITE(39790)); t65186; });
(void)({ const double t65188 = ({ Value t65187 = get(q2_33421, NM(225), SITE(39791)); (num(t65187) - num(get(q2_33421, NM(224), SITE(39792)))); }); set(q2_33421, NM(182), Value(t65188), SITE(39793)); t65188; });
Value e_33440 = ({ const Value t65189[] = {q2_33421, null, TX(2415)}; call(G.make4_3413, undefined, t65189, uint32_t(3)); });
(void)({ const Value t65190 = s2_33438; set(e_33440, NM(1290), t65190, SITE(39794)); t65190; });
(void)({ const Value t65191 = l_33389; ({ const Value t65192[] = {e_33440}; invoke(t65191, NM(2), SITE(39795), t65192, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_33421, NM(182), SITE(39796)), Value(2.6), 1) && less(get(q2_33421, NM(4), SITE(39797)), Value(2.4), 1)) && ({ Value t65193 = get(q2_33421, NM(4), SITE(39798)); less(t65193, Value((1.45 * num(get(q2_33421, NM(182), SITE(39799))))), 0); })) && less(get(q2_33421, NM(161), SITE(39800)), Value(0.55), 1)) && !truthy(get(H6_33387, NM(573), SITE(39801))))) {
{
(void)({ const Value t65194 = l_33389; ({ const Value t65195[] = {({ const Value t65196[] = {q2_33421, roof4_33422, TX(2111)}; call(G.make4_3413, undefined, t65196, uint32_t(3)); })}; invoke(t65194, NM(2), SITE(39802), t65195, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t65200 = ((less(get(q2_33421, NM(4), SITE(39803)), Value(1.4), 1) && ({ Value t65197 = get(q2_33421, NM(182), SITE(39804)); less(t65197, Value((truthy(get(H6_33387, NM(573), SITE(39805))) ? 0.3 : 0.8)), 1); })) && ({ Value t65198 = get(q2_33421, NM(161), SITE(39806)); less(t65198, Value((truthy(get(H6_33387, NM(573), SITE(39807))) ? 0.3 : 0.6)), 1); })); !t65200 ? Value(t65200) : ({ const Value t65199 = get(H6_33387, NM(573), SITE(39808)); truthy(t65199) ? t65199 : Value(!truthy(get(q2_33421, NM(15), SITE(39809)))); }); }))) {
{
Value s2_33441 = ({ const Value t65201[] = {q2_33421, null, TX(2414)}; call(G.make4_3413, undefined, t65201, uint32_t(3)); });
(void)({ const bool t65202 = true; set(s2_33441, NM(573), Value(t65202), SITE(39810)); t65202; });
(void)({ const Value t65203 = l_33389; ({ const Value t65204[] = {s2_33441}; invoke(t65203, NM(2), SITE(39811), t65204, uint32_t(1)); }); });
}
}
}
}
if (({ Value t65206 = lengthOf(l_33389, SITE(39812)); less(t65206, ({ const Value t65205 = get(H6_33387, NM(3), SITE(39813)); truthy(t65205) ? t65205 : Value(64.0); }), 1); })) {
{
Value base10_33442 = ({ const Value t65207[] = {({ const Value t65208 = l_33389; ({ const Value t65209[] = {Value(function(w3930, "", 1, {}, 2))}; invoke(t65208, NM(16), SITE(39814), t65209, uint32_t(1)); }); })}; construct(global(NM(454), SITE(39815)), t65207, uint32_t(1)); }); Value k_33443 = ({ const Value t65214 = ({ const Value t65212 = ({ const Value t65210 = l_33389; ({ const Value t65211[] = {Value(function(w3931, "", 1, {base10_33442}, 2))}; invoke(t65210, NM(52), SITE(39816), t65211, uint32_t(1)); }); }); ({ const Value t65213[] = {Value(function(w3932, "", 2, {}, 2))}; invoke(t65212, NM(67), SITE(39817), t65213, uint32_t(1)); }); }); ({ const Value t65215[] = {Value(0.0), Value(({ Value t65217 = lengthOf(l_33389, SITE(39818)); (num(t65217) - num(({ const Value t65216 = get(H6_33387, NM(3), SITE(39819)); truthy(t65216) ? t65216 : Value(64.0); }))); }))}; invoke(t65214, NM(211), SITE(39820), t65215, uint32_t(2)); }); });
Value out10_33444 = ({ const Value t65218[] = {k_33443}; construct(global(NM(454), SITE(39821)), t65218, uint32_t(1)); });
{ Value i_33449 = lengthOf(l_33389, SITE(39822));
for (; truthy(({ const double t65220 = num(i_33449); i_33449 = Value((t65220 - 1.0)); t65220; })); ) {
if (truthy(({ const Value t65221 = out10_33444; ({ const Value t65222[] = {element(l_33389, i_33449)}; invoke(t65221, NM(57), SITE(39823), t65222, uint32_t(1)); }); }))) {
(void)({ const Value t65223 = l_33389; ({ const Value t65224[] = {i_33449, Value(1.0)}; invoke(t65223, NM(318), SITE(39824), t65224, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H6_33387, NM(107), SITE(39825)))) {
{
for (Walk t65225(l_33389); t65225.next();) { Value s2_33450 = t65225.now();
if ((equal(get(s2_33450, NM(1713), SITE(39826)), TX(61)) && less(get(s2_33450, NM(224), SITE(39827)), Value(0.5), 1))) {
{
Value q2_33451 = ({ const Value t65226 = l_33389; ({ const Value t65227[] = {Value(function(w3933, "", 1, {s2_33450}, 2))}; invoke(t65226, NM(355), SITE(39828), t65227, uint32_t(1)); }); });
if (truthy(q2_33451)) {
{
(void)({ const Value t65228 = TX(2415); set(s2_33450, NM(1713), t65228, SITE(39829)); t65228; });
(void)({ const Value t65229 = q2_33451; set(s2_33450, NM(1290), t65229, SITE(39830)); t65229; });
}
}
}
}
}
}
}
for (Walk t65230(l_33389); t65230.next();) { Value s2_33453 = t65230.now();
{
(void)f3934(s2_33453, H6_33387);
(void)({ const Value t65231 = get(H6_33387, NM(107), SITE(39831)); set(s2_33453, NM(107), t65231, SITE(39832)); t65231; });
}
}
if (!truthy(get(H6_33387, NM(862), SITE(39833)))) {
{ Value i_33454 = lengthOf(l_33389, SITE(39834));
for (; truthy(({ const double t65233 = num(i_33454); i_33454 = Value((t65233 - 1.0)); t65233; })); ) {
{
Value s2_33455 = element(l_33389, i_33454); Value u_33456 = get(s2_33455, NM(1290), SITE(39835));
if (truthy(({ const Value t65239 = ({ const Value t65238 = ({ const Value t65236 = ({ const Value t65234 = u_33456; !truthy(t65234) ? t65234 : Value(!truthy(get(u_33456, NM(249), SITE(39836)))); }); !truthy(t65236) ? t65236 : Value(({ Value t65235 = get(s2_33455, NM(862), SITE(39837)); less(t65235, get(u_33456, NM(862), SITE(39838)), 1); })); }); !truthy(t65238) ? t65238 : Value(({ Value t65237 = get(s2_33455, NM(4), SITE(39839)); less(t65237, Value((0.82 * num(get(u_33456, NM(4), SITE(39840))))), 1); })); }); !truthy(t65239) ? t65239 : Value(equal(get(u_33456, NM(56), SITE(39841)), TX(2416))); }))) {
(void)({ const Value t65240 = get(s2_33455, NM(862), SITE(39842)); set(u_33456, NM(862), t65240, SITE(39843)); t65240; });
}
}
} }
}
for (Walk t65241(l_33389); t65241.next();) { Value s2_33457 = t65241.now();
if (equal(get(s2_33457, NM(1713), SITE(39844)), TX(2415))) {
(void)f3946(s2_33457);
}
}
(void)f3947(l_33389);
if (truthy(get(H6_33387, NM(1714), SITE(39845)))) {
{
for (Walk t65242(l_33389); t65242.next();) { Value s2_33458 = t65242.now();
if (equal(get(s2_33458, NM(1713), SITE(39846)), TX(1779))) {
{
(void)({ const Value t65244 = ({ const Value t65243[] = {get(s2_33458, NM(96), SITE(39847)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t65243, uint32_t(3)); }); set(s2_33458, NM(96), t65244, SITE(39848)); t65244; });
(void)({ const double t65246 = ({ Value t65245 = get(H6_33387, NM(1714), SITE(39849)); (num(t65245) - num(get(s2_33458, NM(96), SITE(39850)))); }); set(s2_33458, NM(862), Value(t65246), SITE(39851)); t65246; });
}
}
}
}
}
for (Walk t65247(({ const Value t65248 = l_33389; invoke(t65248, NM(211), SITE(39852), nullptr, uint32_t(0)); })); t65247.next();) { Value s2_33459 = t65247.now();
{
Value a2_33460 = f3935(s2_33459);
if (truthy(a2_33460)) {
(void)({ const Value t65249 = l_33389; ({ const Value t65250[] = {a2_33460}; invoke(t65249, NM(2), SITE(39853), t65250, uint32_t(1)); }); });
}
}
}
(void)f3936(l_33389);
Value f3_33394 = made(SHAPE(597), {l_33389, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t65251(l_33389); t65251.next();) { Value s2_33461 = t65251.now();
{
(void)({ const double t65253 = ({ Value t65252 = get(f3_33394, NM(222), SITE(39854)); Jmin(num(t65252), num(get(s2_33461, NM(222), SITE(39855)))); }); set(f3_33394, NM(222), Value(t65253), SITE(39856)); t65253; });
(void)({ const double t65255 = ({ Value t65254 = get(f3_33394, NM(223), SITE(39857)); Jmax(num(t65254), num(get(s2_33461, NM(223), SITE(39858)))); }); set(f3_33394, NM(223), Value(t65255), SITE(39859)); t65255; });
(void)({ const double t65257 = ({ Value t65256 = get(f3_33394, NM(1715), SITE(39860)); Jmin(num(t65256), num(get(s2_33461, NM(96), SITE(39861)))); }); set(f3_33394, NM(1715), Value(t65257), SITE(39862)); t65257; });
(void)({ const double t65260 = ({ Value t65259 = get(f3_33394, NM(1716), SITE(39863)); Jmax(num(t65259), num(({ Value t65258 = get(s2_33461, NM(96), SITE(39864)); add(t65258, get(s2_33461, NM(862), SITE(39865))); }))); }); set(f3_33394, NM(1716), Value(t65260), SITE(39866)); t65260; });
}
}
return f3_33394;
}
// function 107990
Value w4060(const Call& c) { (void)c;     Value a2_34139 = c[0]; Value b2_34140 = c[1]; 
return Value((num(a2_34139) - num(b2_34140)));
}
// H6 108176
Value f4086(Value x_34302, double b_34303, Value ground5_34279, Value off3_34278, Value sg_34282, Value M7_34283, Value cols_34284, Value sc_34274, Value out10_34276) { 
Value p_34304 = f4084(x_34302, cols_34284, sc_34274, M7_34283, sg_34282, out10_34276);
return ({ const Value t66744[] = {p_34304, ({ Value t66746 = ({ const Value t66745[] = {p_34304}; call(off3_34278, undefined, t66745, uint32_t(1)); }); add(t66746, Value((num(sg_34282) * b_34303))); }), Value((num(M7_34283) - (num(sg_34282) * num(x_34302))))}; call(ground5_34279, undefined, t66744, uint32_t(3)); });
}
// sky 109348
Value w4157(const Call& c) { Globals& G = *now_; (void)c;   const Value w_34732 = c.fn->held_()[0]; const Value a0_34737 = c.fn->held_()[1];  Value t_34743 = c[0]; 
return ({ const Value t67640[] = {({ const Value t67641 = w_34732; ({ const Value t67642[] = {t_34743}; invoke(t67641, NM(321), SITE(41962), t67642, uint32_t(1)); }); }), Value((num(a0_34737) - (M_PI / 2.0)))}; call(G.swing_1676, undefined, t67640, uint32_t(2)); });
}
// O2 110134
double f4267(Value p_35444) { 
return ((-num(get(p_35444, NM(1664), SITE(42701)))) - 3.2);
}
// function 110273
Value w4304(const Call& c) { Globals& G = *now_; (void)c;   const Value k_35655 = c.fn->held_()[0]; const Value mid5_35646 = c.fn->held_()[1]; const double at0_35648 = num(c.fn->held_()[2]); const Value side7_35638 = c.fn->held_()[3]; const double z_35637 = num(c.fn->held_()[4]);  const Value t69149 = listOf(c[0]); Value p_35659 = element(t69149, 0.0); Value u_35660 = element(t69149, 1.0); Value v_35661 = element(t69149, 2.0); 
return listed({(equal(k_35655, Value(1.0)) ? p_35659 : ({ const Value t69150 = p_35659; ({ const Value t69151[] = {Value(function(w4305, "", 2, {mid5_35646, k_35655}, 2))}; invoke(t69150, NM(16), SITE(42849), t69151, uint32_t(1)); }); })), listed({({ const Value t69152[] = {Value(at0_35648), u_35660, k_35655}; call(G.mix3_221, undefined, t69152, uint32_t(3)); }), ({ const Value t69153[] = {Value((num(side7_35638) * z_35637)), v_35661, k_35655}; call(G.mix3_221, undefined, t69153, uint32_t(3)); })})});
}
// dice6 110315
double f4308(double X_35696, Value side7_35691, Value sd_35567, Value n3_35693, Value free4_35565, Value sc_35559, Value z_35692, Value w_35566) { Globals& G = *now_; 
double j_35697 = (std::floor((X_35696 / 260.0)) + (less(side7_35691, Value(0.0), 1) ? G.OTHER2_3557 : 0.0));
return ((((less(({ const Value t69159[] = {sd_35567, add(Value(1773.0), n3_35693), Value(j_35697)}; call(G.hash_224, undefined, t69159, uint32_t(3)); }), Value(0.9), 1) || less(f4293(Value(X_35696), TX(2063), w_35566), Value(0.6), 0)) || !truthy(({ const Value t69160[] = {Value(X_35696), Value(24.0)}; call(free4_35565, undefined, t69160, uint32_t(2)); }))) || less(({ const Value t69161 = get(sc_35559, NM(78), SITE(42850)); ({ const Value t69162[] = {Value(X_35696), z_35692}; invoke(t69161, NM(306), SITE(42851), t69162, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t69158[] = {sd_35567, add(Value(1770.0), n3_35693), Value(j_35697)}; call(G.hash_224, undefined, t69158, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// topH 113251
Value w4413(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_36240 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_36241 = num(c.fn->held_()[1]); const double zH_36123 = num(c.fn->held_()[2]); const Value Ol_36111 = c.fn->held_()[3]; Box* a2_36242 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_36268 = c[0]; 
double v_36269 = (num(z_36268) - num(z0_36240->v));
if (((v_36269 >= n3_36241) || less(z_36268, Value((zH_36123 - 6.0)), 0))) {
return null;
}
if ((v_36269 <= 0.0)) {
return ({ const Value t70623 = Ol_36111; ({ const Value t70624[] = {z_36268}; invoke(t70623, NM(832), SITE(43694), t70624, uint32_t(1)); }); });
}
double i_36270 = std::floor(v_36269);
return ({ const Value t70625[] = {element(a2_36242->v, i_36270), element(a2_36242->v, (i_36270 + 1.0)), Value((v_36269 - i_36270))}; call(G.mix3_221, undefined, t70625, uint32_t(3)); });
}
// on13 113500
Value f4477(Value z_36569, double x_36570, Value n3_36348, Value m3_36349, double M7_36343, Value ring6_36347) { Globals& G = *now_; 
double i_36571 = 0.0;
while ((({ double t70937 = i_36571; (t70937 < (num(n3_36348) - 2.0)); }) && less(f4449(Value((i_36571 + 1.0)), ring6_36347), z_36569, 0))) {
(i_36571 = (i_36571 + 1.0));
}
Value u_36572 = ({ const Value t70938[] = {Value(({ double t70940 = (num(z_36569) - num(f4449(Value(i_36571), ring6_36347))); (t70940 / ({ Value t70939 = f4449(Value((i_36571 + 1.0)), ring6_36347); (num(t70939) - num(f4449(Value(i_36571), ring6_36347))); })); }))}; call(G.clamp4_220, undefined, t70938, uint32_t(1)); });
return add(({ const Value t70941[] = {f4478(element(ring6_36347, i_36571), m3_36349, M7_36343, x_36570), f4478(element(ring6_36347, (i_36571 + 1.0)), m3_36349, M7_36343, x_36570), u_36572}; call(G.mix3_221, undefined, t70941, uint32_t(3)); }), Value(0.5));
}
// lamps3 113837
Value f4540(Value l_37040, double dir_37041, Value V3_36141, Value len2_36103, Value E2_36091) { 
return ({ const Value t71127 = l_37040; ({ const Value t71128[] = {Value(function(w4541, "", 1, {Value(dir_37041), V3_36141, len2_36103, E2_36091}, 2))}; invoke(t71127, NM(16), SITE(43907), t71128, uint32_t(1)); }); });
}
// front 114676
Value w4581(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37177 = c.fn->held_()[0]; const Value low9_37181 = c.fn->held_()[1]; const Value s2_37178 = c.fn->held_()[2];  Value P14_37185 = c[0]; 
for (Walk t71549(({ const Value t71550 = get(q2_37177, NM(1814), SITE(44112)); truthy(t71550) ? t71550 : get(q2_37177, NM(122), SITE(44113)); })); t71549.next();) { Value t_37186 = t71549.now();
(void)({ const Value t71551 = P14_37185; ({ Arr* t71552 = array(1); spread(t71552, t_37186); const Value t71552r = invoke(t71551, NM(539), SITE(44114), t71552->a, uint32_t(t71552->n)); keep(t71552); t71552r; }); });
}
if (truthy(element(({ const Value t71553 = get(q2_37177, NM(1814), SITE(44115)); truthy(t71553) ? t71553 : get(q2_37177, NM(122), SITE(44116)); }), 0.0))) {
(void)({ const Value t71554[] = {P14_37185, Value(({ Value t71557 = element(element(({ const Value t71555 = get(q2_37177, NM(1814), SITE(44117)); truthy(t71555) ? t71555 : get(q2_37177, NM(122), SITE(44118)); }), 0.0), 0.0); (num(t71557) - (num(element(element(({ const Value t71556 = get(q2_37177, NM(1814), SITE(44119)); truthy(t71556) ? t71556 : get(q2_37177, NM(122), SITE(44120)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t71558 = get(q2_37177, NM(423), SITE(44121)); !t71558.none() ? t71558 : Value((num(low9_37181) - 8.0)); }), ({ const Value t71559 = get(q2_37177, NM(1290), SITE(44122)); !t71559.none() ? t71559 : Value(12.0); })}; call(G.below_3639, undefined, t71554, uint32_t(4)); });
}
(void)({ Value t71561; t71561 = ({ const Value t71562 = q2_37177; const Value t71563 = get(t71562, NM(457), SITE(44123)); if (t71563.none()) goto L71560; ({ const Value t71564[] = {P14_37185, Value(0.0)}; call(t71563, t71562, t71564, uint32_t(2)); }); }); L71560: t71561; });
(void)({ const Value t71565 = P14_37185; ({ const Value t71566[] = {({ const Value t71567[] = {s2_37178}; call(G.shell2_3630, undefined, t71567, uint32_t(1)); }), get(q2_37177, NM(173), SITE(44124))}; invoke(t71565, NM(181), SITE(44125), t71566, uint32_t(2)); }); });
(void)({ const Value t71568[] = {P14_37185, ({ const Value t71569[] = {s2_37178}; call(G.shell2_3630, undefined, t71569, uint32_t(1)); }), Value(function(w4582, "", 0, {q2_37177, P14_37185}, 2))}; call(G.inside9_3632, undefined, t71568, uint32_t(3)); });
(void)f4549(P14_37185, s2_37178, ({ const Value t71570 = get(q2_37177, NM(135), SITE(44126)); !t71570.none() ? t71570 : Value(0.35); }));
(void)({ const Value t71571 = q2_37177; ({ const Value t71572[] = {P14_37185}; invoke(t71571, NM(532), SITE(44127), t71572, uint32_t(1)); }); });
if (truthy(get(q2_37177, NM(1667), SITE(44128)))) {
(void)({ Arr* t71573 = array(4); t71573->push(P14_37185); spread(t71573, ({ const Value t71574 = get(q2_37177, NM(1667), SITE(44129)); ({ const Value t71575[] = {Value(0.0), Value(4.0)}; invoke(t71574, NM(211), SITE(44130), t71575, uint32_t(2)); }); })); t71573->push(Value(false)); t71573->push(element(get(q2_37177, NM(1667), SITE(44131)), 4.0)); const Value t71573r = call(G.bigear_3670, undefined, t71573->a, uint32_t(t71573->n)); keep(t71573); t71573r; });
}
if (!equal(get(q2_37177, NM(206), SITE(44132)), Value(0.0))) {
(void)({ const Value t71576 = P14_37185; ({ const Value t71577[] = {({ const Value t71578[] = {s2_37178}; call(G.shell2_3630, undefined, t71578, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t71576, NM(183), SITE(44133), t71577, uint32_t(4)); }); });
}
(void)({ Value t71580; t71580 = ({ const Value t71581 = q2_37177; const Value t71582 = get(t71581, NM(479), SITE(44134)); if (t71582.none()) goto L71579; ({ const Value t71583[] = {P14_37185, Value(0.0)}; call(t71582, t71581, t71583, uint32_t(2)); }); }); L71579: t71580; });
return undefined;
}
// function 131802
Value w4644(const Call& c) { (void)c;   const Value top2_37519 = c.fn->held_()[0]; const Value c2_37537 = c.fn->held_()[1];  Value i_37538 = c[0]; 
return (less(i_37538, lengthOf(top2_37519, SITE(44564)), 0) ? c2_37537 : lengthOf(top2_37519, SITE(44563)));
}
// studio 142002
Value f4755(Value x_38280, Value i_38281, double X_38282, double Y_38283, double k_38284, Value w_38285, double d_38286, Value opt_38287, Value floor9_38288) { Globals& G = *now_; 
Value a2_38289 = element(G.ART_1313, i_38281); double m3_38290 = (X_38282 + ((num(({ Value t74050 = get(a2_38289, NM(532), SITE(45586)); add(t74050, get(a2_38289, NM(534), SITE(45587))); })) / 2.0) * k_38284)); double L3_38291 = (num(lengthOf(a2_38289, SITE(45588))) * k_38284); double H6_38292 = (num(get(a2_38289, NM(40), SITE(45589))) * k_38284);
(void)({ const Value t74051 = x_38280; invoke(t74051, NM(31), SITE(45590), nullptr, uint32_t(0)); });
(void)({ const Value t74052 = x_38280; invoke(t74052, NM(159), SITE(45591), nullptr, uint32_t(0)); });
(void)({ const Value t74053 = x_38280; ({ const Value t74054[] = {Value(0.0), Value(0.0), w_38285, Value((Y_38283 - 5.0))}; invoke(t74053, NM(214), SITE(45592), t74054, uint32_t(4)); }); });
(void)({ const Value t74055 = x_38280; invoke(t74055, NM(290), SITE(45593), nullptr, uint32_t(0)); });
(void)f4756(m3_38290, (Y_38283 - (H6_38292 * 0.62)), (L3_38291 * 0.74), (H6_38292 * 1.25), listed({listed({Value(0.0), TX(2712)}), listed({Value(0.45), TX(2713)}), listed({Value(1.0), TX(2714)})}), x_38280);
(void)({ const Value t74056 = x_38280; invoke(t74056, NM(38), SITE(45594), nullptr, uint32_t(0)); });
(void)({ const Value t74057 = x_38280; invoke(t74057, NM(31), SITE(45595), nullptr, uint32_t(0)); });
(void)({ const Value t74058 = x_38280; invoke(t74058, NM(159), SITE(45596), nullptr, uint32_t(0)); });
(void)({ const Value t74059 = x_38280; ({ const Value t74060[] = {Value(0.0), Value((Y_38283 - 5.0)), w_38285, add(floor9_38288, Value(5.0))}; invoke(t74059, NM(214), SITE(45597), t74060, uint32_t(4)); }); });
(void)({ const Value t74061 = x_38280; invoke(t74061, NM(290), SITE(45598), nullptr, uint32_t(0)); });
(void)({ double t74062 = (num(floor9_38288) * 1.05); f4756(m3_38290, (Y_38283 - 5.0), (L3_38291 * 0.72), t74062, listed({listed({Value(0.0), TX(2715)}), listed({Value(0.5), TX(2716)}), listed({Value(1.0), TX(2714)})}), x_38280); });
(void)({ const Value t74063 = x_38280; invoke(t74063, NM(38), SITE(45599), nullptr, uint32_t(0)); });
Value c2_38294 = ({ const Value t74064 = global(NM(5), SITE(45600)); ({ const Value t74065[] = {TX(18)}; invoke(t74064, NM(39), SITE(45601), t74065, uint32_t(1)); }); });
(void)({ const double t74066 = Jround((num(w_38285) * d_38286)); set(c2_38294, NM(27), Value(t74066), SITE(45602)); t74066; });
(void)({ const double t74067 = Jround((num(floor9_38288) * d_38286)); set(c2_38294, NM(40), Value(t74067), SITE(45603)); t74067; });
Value r_38295 = ({ const Value t74068 = c2_38294; ({ const Value t74069[] = {TX(19)}; invoke(t74068, NM(41), SITE(45604), t74069, uint32_t(1)); }); });
(void)({ const Value t74070 = r_38295; ({ const Value t74071[] = {Value(d_38286), Value(d_38286)}; invoke(t74070, NM(155), SITE(45605), t74071, uint32_t(2)); }); });
(void)({ const Value t74072 = r_38295; invoke(t74072, NM(31), SITE(45606), nullptr, uint32_t(0)); });
(void)({ const Value t74073 = r_38295; ({ const Value t74074[] = {Value(1.0), Value((-1.0))}; invoke(t74073, NM(155), SITE(45607), t74074, uint32_t(2)); }); });
(void)f1633(r_38295, i_38281, Value(X_38282), Value(0.0), Value(k_38284), opt_38287);
(void)({ const Value t74075 = r_38295; invoke(t74075, NM(38), SITE(45608), nullptr, uint32_t(0)); });
(void)({ const Value t74076 = TX(1869); set(r_38295, NM(220), t74076, SITE(45609)); t74076; });
Value g_38296 = ({ const Value t74077 = r_38295; ({ const Value t74078[] = {Value(0.0), Value(0.0), Value(0.0), floor9_38288}; invoke(t74077, NM(265), SITE(45610), t74078, uint32_t(4)); }); });
(void)({ const Value t74079 = g_38296; ({ const Value t74080[] = {Value(0.0), TX(2717)}; invoke(t74079, NM(43), SITE(45611), t74080, uint32_t(2)); }); });
(void)({ const Value t74081 = g_38296; ({ const Value t74082[] = {Value(0.45), TX(2718)}; invoke(t74081, NM(43), SITE(45612), t74082, uint32_t(2)); }); });
(void)({ const Value t74083 = g_38296; ({ const Value t74084[] = {Value(0.85), TX(1443)}; invoke(t74083, NM(43), SITE(45613), t74084, uint32_t(2)); }); });
(void)({ const Value t74085 = g_38296; set(r_38295, NM(25), t74085, SITE(45614)); t74085; });
(void)({ const Value t74086 = r_38295; ({ const Value t74087[] = {Value(0.0), Value(0.0), w_38285, floor9_38288}; invoke(t74086, NM(44), SITE(45615), t74087, uint32_t(4)); }); });
(void)({ const Value t74088 = x_38280; ({ const Value t74089[] = {c2_38294, Value(0.0), Value(Y_38283), w_38285, floor9_38288}; invoke(t74088, NM(46), SITE(45616), t74089, uint32_t(5)); }); });
(void)f4756(m3_38290, (Y_38283 + 0.5), (L3_38291 * 0.52), Jmax(3.0, (k_38284 * 0.1)), listed({listed({Value(0.0), TX(2719)}), listed({Value(0.75), TX(1496)}), listed({Value(1.0), TX(1443)})}), x_38280);
for (Walk t74090(get(a2_38289, NM(583), SITE(45617))); t74090.next();) { Value q2_38305 = t74090.now();
(void)({ double t74091 = (X_38282 + (num(get(q2_38305, NM(7), SITE(45618))) * k_38284)); double t74092 = ((num(get(q2_38305, NM(126), SITE(45619))) * k_38284) * 0.7); f4756(t74091, (Y_38283 + 0.5), t74092, 2.6, listed({listed({Value(0.0), TX(2720)}), listed({Value(1.0), TX(1443)})}), x_38280); });
}
return undefined;
}
// restOf 151229
Value f4903(Value c2_38927, Box* round53_38589, Box* HANDS2_38557) { Globals& G = *now_; 
Value l_38928 = ({ const Value t75439 = get(({ Value t75438 = G.KITS_90; element(t75438, get(get(c2_38927, NM(449), SITE(46832)), NM(135), SITE(46833))); }), NM(626), SITE(46834)); ({ const Value t75440[] = {Value(function(w4904, "", 1, {c2_38927}, 2))}; invoke(t75439, NM(52), SITE(46835), t75440, uint32_t(1)); }); });
return made(SHAPE(730), {({ const Value t75441[] = {({ const Value t75442 = l_38928; ({ const Value t75443[] = {Value(function(w4905, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_38557), 0)}, 2)), Value(0.0)}; invoke(t75442, NM(498), SITE(46836), t75443, uint32_t(2)); }); })}; call(round53_38589->v, undefined, t75441, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t75444 = l_38928; ({ const Value t75445[] = {Value(function(w4906, "", 2, {}, 2)), Value(0.0)}; invoke(t75444, NM(498), SITE(46837), t75445, uint32_t(2)); }); })) / 8.0))))});
}
// ok 151266
Value w4909(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_38935 = c[0]; 
return ({ const Value t75453 = f4911(s2_38935, own8_38569, stamp3_38568); !truthy(t75453) ? t75453 : Value(({ Value t75452 = get(s2_38935, NM(885), SITE(46847)); less(t75452, get(({ Value t75451 = G.DOOMED_91; element(t75451, get(get(get(s2_38935, NM(1925), SITE(46848)), NM(1928), SITE(46849)), NM(135), SITE(46850))); }), NM(477), SITE(46851)), 3); })); });
}
// whoSells 153356
Value f5032(Value s2_39362, Value i_39363, Value mood_39364) { Globals& G = *now_; 
Value all6_39365 = ({ const Value t76651 = ({ const Value t76649 = element(G.SELLER_4766, mood_39364); ({ const Value t76650[] = {Value(function(w5033, "", 1, {i_39363}, 2))}; invoke(t76649, NM(52), SITE(47913), t76650, uint32_t(1)); }); }); ({ const Value t76652[] = {Value(function(w5034, "", 1, {}, 2))}; invoke(t76651, NM(16), SITE(47914), t76652, uint32_t(1)); }); }); Value had_39366 = ({ const Value t76654 = get(s2_39362, NM(1925), SITE(47917)); Value t76653 = get(t76654, NM(2082), SITE(47915)); if (!truthy(t76653)) { t76653 = Value(array()); set(t76654, NM(2082), t76653, SITE(47916)); } t76653; }); Value here3_39367 = ({ const Value t76655 = get(s2_39362, NM(1729), SITE(47918)); ({ const Value t76656[] = {Value(function(w5035, "", 1, {}, 2))}; invoke(t76655, NM(16), SITE(47919), t76656, uint32_t(1)); }); }); Value fresh4_39368 = ({ const Value t76657 = all6_39365; ({ const Value t76658[] = {Value(function(w5036, "", 1, {here3_39367, had_39366}, 2))}; invoke(t76657, NM(52), SITE(47920), t76658, uint32_t(1)); }); }); Value some2_39369 = (truthy(lengthOf(fresh4_39368, SITE(47922))) ? fresh4_39368 : ({ const Value t76659 = all6_39365; ({ const Value t76660[] = {Value(function(w5037, "", 1, {here3_39367, had_39366}, 2))}; invoke(t76659, NM(52), SITE(47921), t76660, uint32_t(1)); }); })); Value from3_39370 = ({ const Value t76661[] = {s2_39362, (truthy(lengthOf(some2_39369, SITE(47923))) ? some2_39369 : all6_39365)}; call(G.pick4_4604, undefined, t76661, uint32_t(2)); });
(void)({ const Value t76662 = had_39366; ({ const Value t76663[] = {from3_39370}; invoke(t76662, NM(2), SITE(47924), t76663, uint32_t(1)); }); });
if (less(lengthOf(had_39366, SITE(47925)), Value(12.0), 1)) {
(void)({ const Value t76664 = had_39366; invoke(t76664, NM(242), SITE(47926), nullptr, uint32_t(0)); });
}
return from3_39370;
}
// situation 153546
Value f5061(Value s2_39451) { Globals& G = *now_; 
Value seen2_39452 = ({ const Value t76914 = get(s2_39451, NM(1925), SITE(48155)); Value t76913 = get(t76914, NM(1018), SITE(48153)); if (!truthy(t76913)) { t76913 = Value(array()); set(t76914, NM(1018), t76913, SITE(48154)); } t76913; }); Value free__39453 = ({ const Value t76917 = ({ const Value t76915 = global(NM(50), SITE(48156)); ({ const Value t76916[] = {G.SITS2_4779}; invoke(t76915, NM(442), SITE(48157), t76916, uint32_t(1)); }); }); ({ const Value t76918[] = {Value(function(w5062, "", 1, {seen2_39452, s2_39451}, 2))}; invoke(t76917, NM(52), SITE(48158), t76918, uint32_t(1)); }); });
if (less(lengthOf(seen2_39452, SITE(48159)), Value(13.0), 1)) {
(void)({ const Value t76919 = seen2_39452; ({ const Value t76920[] = {Value(0.0), Value(8.0)}; invoke(t76919, NM(318), SITE(48160), t76920, uint32_t(2)); }); });
}
Value k_39454 = ({ const Value t76921[] = {s2_39451, free__39453}; call(G.pick4_4604, undefined, t76921, uint32_t(2)); });
if (!truthy(k_39454)) {
return null;
}
(void)({ const Value t76922 = seen2_39452; ({ const Value t76923[] = {k_39454}; invoke(t76922, NM(2), SITE(48161), t76923, uint32_t(1)); }); });
Value q2_39455 = element(G.SITS2_4779, k_39454); Value id_39456 = ({ const Value t76929 = get(q2_39455, NM(49), SITE(48162)); truthy(t76929) ? t76929 : (truthy(get(q2_39455, NM(909), SITE(48166))) ? ({ const Value t76924[] = {s2_39451, ({ const Value t76927 = ({ const Value t76925 = global(NM(50), SITE(48163)); ({ const Value t76926[] = {G.RIVALS_4663}; invoke(t76925, NM(442), SITE(48164), t76926, uint32_t(1)); }); }); ({ const Value t76928[] = {Value(function(w5063, "", 1, {s2_39451}, 2))}; invoke(t76927, NM(52), SITE(48165), t76928, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76924, uint32_t(2)); }) : null); }); Value r_39457 = ({ const Value t76930 = element(G.RIVALS_4663, id_39456); truthy(t76930) ? t76930 : s2_39451; });
return made(SHAPE(783), {k_39454, id_39456, ({ const Value t76931 = q2_39455; ({ const Value t76932[] = {r_39457}; invoke(t76931, NM(1938), SITE(48167), t76932, uint32_t(1)); }); }), ({ const Value t76933 = q2_39455; ({ const Value t76934[] = {r_39457}; invoke(t76933, NM(37), SITE(48168), t76934, uint32_t(1)); }); }), get(q2_39455, NM(95), SITE(48169)), (equal(Value(kindOf(get(q2_39455, NM(96), SITE(48172)))), TX(111)) ? ({ const Value t76935 = q2_39455; ({ const Value t76936[] = {r_39457}; invoke(t76935, NM(96), SITE(48170), t76936, uint32_t(1)); }); }) : get(q2_39455, NM(96), SITE(48171)))});
}
// function 154698
Value w5100(const Call& c) { (void)c;   const Value q2_39558 = c.fn->held_()[0];  Value g_39586 = c[0]; 
return Value(!equal(g_39586, get(q2_39558, NM(236), SITE(48668))));
}
// function 155314
Value w5151(const Call& c) { (void)c;     Value c2_39817 = c[0]; 
return Value(!truthy(get(c2_39817, NM(2086), SITE(49869))));
}
// giveFan 155370
bool f5157(Value s2_39835, Value o_39836) { Globals& G = *now_; 
if (truthy(({ const Value t78618 = ({ const bool t78615 = !truthy(element(G.CARS4_4610, 33.0)); t78615 ? Value(t78615) : get(get(s2_39835, NM(1925), SITE(49944)), NM(2155), SITE(49945)); }); truthy(t78618) ? t78618 : Value(!truthy(({ const Value t78616 = get(o_39836, NM(1938), SITE(49946)); ({ const Value t78617[] = {TX(3581)}; invoke(t78616, NM(277), SITE(49947), t78617, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t78620 = get(s2_39835, NM(1925), SITE(49949)); ({ const Value t78619 = get(s2_39835, NM(395), SITE(49948)); set(t78620, NM(2155), t78619, SITE(49950)); t78619; }); });
Value c2_39837 = f4981(s2_39835, Value(33.0), Value(0.0));
(void)({ const Value t78621 = global(NM(50), SITE(49951)); ({ const Value t78622[] = {c2_39837, made(SHAPE(821), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(753), {TX(3027), Value(95.0)})})}; invoke(t78621, NM(427), SITE(49952), t78622, uint32_t(2)); }); });
(void)({ const Value t78623 = get(s2_39835, NM(1391), SITE(49953)); ({ const Value t78624[] = {c2_39837}; invoke(t78623, NM(2), SITE(49954), t78624, uint32_t(1)); }); });
(void)({ const Value t78625[] = {s2_39835, glue({TX(3595), ({ const Value t78626[] = {Value(33.0)}; call(G.carName_4616, undefined, t78626, uint32_t(1)); }), TX(3596)}), TX(2786)}; call(G.note_4676, undefined, t78625, uint32_t(3)); });
return true;
}
// function 155539
Value w5196(const Call& c) { (void)c;   const Value sat_39879 = c.fn->held_()[0];  Value r_39921 = c[0]; 
return Value(({ Value t78993 = get(get(r_39921, NM(554), SITE(50270)), NM(193), SITE(50271)); equal(t78993, element(get(get(sat_39879, NM(2006), SITE(50272)), NM(504), SITE(50273)), 1.0)); }));
}
// planks 156709
Value f5295(Value p_40247, Value P14_40248, Value open11_40249) { 
const Value t79778 = listOf(get(P14_40248, NM(374), SITE(50772))); Value a2_40250 = element(t79778, 0.0); Value b_40251 = element(t79778, 1.0); double L3_40252 = (num(b_40251) - num(a2_40250)); double n3_40253 = 11.0; double w_40254 = (L3_40252 / n3_40253);
{ double i_40255 = 0.0;
for (; (i_40255 < n3_40253); (i_40255 = (i_40255 + 1.0))) {
if (!truthy(open11_40249)) {
(void)({ const Value t79780 = p_40247; ({ const Value t79781[] = {Value(((i_40255 * w_40254) + 0.006)), Value((-0.055)), Value((w_40254 - 0.012)), Value(0.052), ({ Value t79782 = listed({TX(3886), TX(3835), TX(3887)}); element(t79782, Jmod(i_40255, 3.0)); })}; invoke(t79780, NM(126), SITE(50773), t79781, uint32_t(5)); }); });
}
} }
(void)({ const Value t79783 = p_40247; ({ const Value t79784[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1636)}; invoke(t79783, NM(126), SITE(50774), t79784, uint32_t(5)); }); });
(void)({ const Value t79785 = p_40247; ({ const Value t79786[] = {Value(L3_40252), Value((-0.06)), Value(0.05), Value(0.06), TX(1636)}; invoke(t79785, NM(126), SITE(50775), t79786, uint32_t(5)); }); });
return undefined;
}
Value w5295(const Call& c) { (void)c;  return Value(f5295(c[0], c[1], c[2])); }
// function 158417
Value w5425(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40707 = c.fn->held_()[0]; const double down5_40716 = num(c.fn->held_()[1]);  Value p2_40726 = c[0]; 
return ({ const Value t80824[] = {p2_40726, made(SHAPE(850), {get(G16_40707, NM(116), SITE(51404)), Value((down5_40716 > 0.5))})}; call(G.gearbox_1514, undefined, t80824, uint32_t(2)); });
}
// swap 158451
Value f5429(Value c2_40742) { Globals& G = *now_; 
const Value t80854 = c2_40742; needObject(t80854); Value G16_40743 = get(t80854, NM(425), SITE(51423)); Value i1_40744 = ({ const Value t80855 = get(c2_40742, NM(2196), SITE(51424)); !t80855.none() ? t80855 : get(G16_40743, NM(110), SITE(51425)); }); Value i2_40745 = ({ const Value t80856 = get(c2_40742, NM(2197), SITE(51426)); !t80856.none() ? t80856 : get(G16_40743, NM(110), SITE(51427)); }); Value H1_40746 = element(({ const Value t80857[] = {i1_40744}; call(G.engineSize_1513, undefined, t80857, uint32_t(1)); }), 1.0); Value H22_40747 = element(({ const Value t80858[] = {i2_40745}; call(G.engineSize_1513, undefined, t80858, uint32_t(1)); }), 1.0); Value d_40748 = ({ const Value t80859[] = {G16_40743}; call(G.side5_4997, undefined, t80859, uint32_t(1)); }); double y02_40749 = (0.24 + G.DECK3_4953); Value clear2_40750 = add(({ Value t80860 = get(G16_40743, NM(2180), SITE(51428)); add(t80860, Value(G.DECK3_4953)); }), Value(0.12)); Value far7_40751 = (less(d_40748, Value(0.0), 1) ? get(G16_40743, NM(532), SITE(51429)) : get(G16_40743, NM(534), SITE(51430))); Value mx_40752 = add(far7_40751, Value((num(d_40748) * 0.62))); Value near13_40753 = listed({({ Value t80861 = get(G16_40743, NM(1915), SITE(51431)); add(t80861, Value((num(d_40748) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_40754 = listed({get(G16_40743, NM(128), SITE(51432)), Value(1.25), Value(1.05)});
return made(SHAPE(870), {TX(2742), listed({Value(3.75), Value(8.7)}), Value(function(w5430, "view", 1, {near13_40753, all6_40754}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2885), TX(2742)}), listed({Value(8.7), TX(2885), TX(2750)}), listed({Value(11.3), TX(2885), TX(4084)})}), ({ Arr* t80862 = array(6); spread(t80862, ({ const Value t80863[] = {Value(0.3), Value(2.1)}; call(G.hauled_5000, undefined, t80863, uint32_t(2)); })); t80862->push(listed({Value(2.36), TX(3939), Value((-5.0)), Value(0.5), Value(3.64)})); t80862->push(listed({Value(3.86), TX(3939), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t80862, ({ const Value t80864[] = {Value(5.4), Value(7.0)}; call(G.hauled_5000, undefined, t80864, uint32_t(2)); })); t80862->push(listed({Value(7.58), TX(3939), Value((-5.0)), Value(0.5), Value(8.53)})); t80862->push(listed({Value(11.4), TX(791)})); Value{t80862}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5431, "at", 1, {Value(y02_40749), clear2_40750, far7_40751, d_40748, mx_40752, G16_40743, i1_40744, i2_40745, H1_40746, H22_40747}, 0))});
}
Value w5429(const Call& c) { (void)c;  return Value(f5429(c[0])); }
// function 160225
Value w5559(const Call& c) { (void)c;     Value p2_41152 = c[0]; 
return f1767(p2_41152, Value(15.0), made(SHAPE(331), {Value(0.0), TX(4359)}));
}
// function 160733
Value w5570(const Call& c) { (void)c;   const Value t_41196 = c.fn->held_()[0]; const Value X_41191 = c.fn->held_()[1]; const Value u_41197 = c.fn->held_()[2];  Value p_41201 = c[0]; 
if (less(t_41196, Value(12.9), 1)) {
(void)({ const Value t82374 = p_41201; ({ const Value t82375[] = {add(X_41191, Value(1.35)), Value(0.0), Value(function(w5571, "", 1, {}, 2))}; invoke(t82374, NM(431), SITE(52204), t82375, uint32_t(3)); }); });
} else {
(void)({ const Value t82376 = p_41201; ({ const Value t82377[] = {X_41191, Value(0.122), Value(function(w5572, "", 1, {u_41197, t_41196}, 2))}; invoke(t82376, NM(431), SITE(52205), t82377, uint32_t(3)); }); });
}
return undefined;
}
// slide4 161062
Value f5660(Value t_41466, double x02_41461, Value G16_41458, double t0_41460) { Globals& G = *now_; 
return ({ const Value t82876[] = {Value(x02_41461), Value((num(get(G16_41458, NM(534), SITE(52519))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_41466) - t0_41460))) * 1.8))))}; call(G.mix25_5078, undefined, t82876, uint32_t(3)); });
}
// function 161131
Value w5690(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41543 = c[0]; 
return ({ const Value t83024[] = {p2_41543, Value(0.44)}; call(G.sack_1576, undefined, t83024, uint32_t(2)); });
}
// mostly 161205
Value f5714(Value c2_41612, Value d_41613) { 
const Value t83141 = c2_41612; needObject(t83141); Value P14_41614 = get(t83141, NM(633), SITE(52723)); Value G16_41615 = get(t83141, NM(425), SITE(52724)); bool v_41616 = !equal(get(d_41613, NM(135), SITE(52725)), TX(1285)); Value X_41617 = add(get(P14_41614, NM(126), SITE(52726)), Value(0.15)); double len2_41618 = 11.2;
return made(SHAPE(885), {Value(len2_41618), (v_41616 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w5715, "view", 1, {Value(v_41616), X_41617}, 2)), ({ Arr* t83142 = array(3); t83142->push(listed({Value(0.4), TX(2776), TX(4439)})); spread(t83142, (v_41616 ? listed({listed({Value(4.5), TX(2776), TX(4440)})}) : Value(array()))); t83142->push(listed({Value((v_41616 ? 8.0 : 5.0)), TX(2795), TX(4441)})); Value{t83142}; }), listed({listed({Value(3.6), TX(951), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(951), Value(2.0), Value(0.6)})}), Value(function(w5716, "at", 1, {X_41617, Value(v_41616), d_41613, G16_41615}, 0))});
}
// garage 161351
Value f5738(Value c2_41700, Value from3_41701) { Globals& G = *now_; 
const Value t83348 = c2_41700; needObject(t83348); Value G16_41702 = get(t83348, NM(425), SITE(52868)); Value col_41703 = get(({ const Value t83349[] = {get(G16_41702, NM(110), SITE(52869)), get(c2_41700, NM(1021), SITE(52870))}; call(G.paintOf2_1261, undefined, t83349, uint32_t(2)); }), NM(128), SITE(52871)); double A3_41704 = 1.0; double B12_41705 = 2.28; double C5_41706 = B12_41705; double D9_41707 = 3.56; Value way3_41708 = f5734(G16_41702, (A3_41704 + 0.08), B12_41705, (C5_41706 + 0.04), (D9_41707 - 0.06)); Value mid5_41709 = (truthy(get(G16_41702, NM(861), SITE(52874))) ? add(element(get(G16_41702, NM(861), SITE(52872)), 0.0), Value(0.1)) : Value((num(get(G16_41702, NM(128), SITE(52873))) - 0.1))); Value px3_41710 = (truthy(get(G16_41702, NM(1133), SITE(52876))) ? add(get(G16_41702, NM(1915), SITE(52875)), Value(0.62)) : add(mid5_41709, Value(0.95))); Value drip2_41711 = (truthy(get(G16_41702, NM(1133), SITE(52879))) ? Value((num(get(G16_41702, NM(1915), SITE(52877))) - 0.05)) : add(get(G16_41702, NM(128), SITE(52878)), Value(0.12))); double dy_41712 = (truthy(get(G16_41702, NM(1133), SITE(52882))) ? (num(get(G16_41702, NM(428), SITE(52880))) * 0.74) : Jmin((num(get(G16_41702, NM(428), SITE(52881))) * 0.66), 1.5));
return made(SHAPE(942), {TX(4183), Value(5.0), listed({Value(A3_41704), Value(D9_41707)}), listed({Value(A3_41704), Value(B12_41705), Value(D9_41707)}), Value(function(w5739, "view", 1, {Value(A3_41704), px3_41710, G16_41702, Value(D9_41707), drip2_41711, Value(dy_41712)}, 2)), listed({listed({Value((A3_41704 + 0.3)), TX(2884), TX(4183)}), listed({Value((D9_41707 + 0.35)), TX(2884), TX(4463)})}), listed({listed({Value(0.04), TX(693)}), listed({Value(0.45), TX(2970)}), listed({Value((A3_41704 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((B12_41705 - 0.02))}), listed({Value((C5_41706 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((D9_41707 - 0.04))})}), Value(function(w5740, "at", 1, {G16_41702, Value(D9_41707), Value(A3_41704), px3_41710, from3_41701, way3_41708, Value(B12_41705), Value(C5_41706), col_41703, drip2_41711, Value(dy_41712)}, 0))});
}
// at 161686
Value w5810(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42008 = c.fn->held_()[0]; const Value c2_42007 = c.fn->held_()[1]; const Value mx_42010 = c.fn->held_()[2]; const Value d_42009 = c.fn->held_()[3]; const double gx_42011 = num(c.fn->held_()[4]);  Value t_42012 = c[0]; 
Value out10_42013 = ({ const Value t83890[] = {t_42012, Value(0.75), Value(1.2)}; call(G.S21_5141, undefined, t83890, uint32_t(3)); }); Value away3_42014 = ({ const Value t83891[] = {t_42012, Value(2.0), Value(2.35)}; call(G.S21_5141, undefined, t83891, uint32_t(3)); }); Value put6_42015 = ({ const Value t83892[] = {t_42012, Value(2.75), Value(3.15)}; call(G.S21_5141, undefined, t83892, uint32_t(3)); }); Value y_42016 = get(G16_42008, NM(2180), SITE(53176)); Value m3_42017 = ({ Value t83893 = get(c2_42007, NM(909), SITE(53177)); Value t83894 = listed({listed({Value(0.0), mx_42010, TX(1110)}), listed({Value(0.7), mx_42010, TX(4082)}), listed({Value(2.35), mx_42010, TX(4082)}), listed({Value(3.15), mx_42010, TX(1110)}), listed({Value(4.0), mx_42010, TX(4364)})}); f5320(t_42012, t83893, t83894, made(SHAPE(183), {Value((-num(d_42009)))})); }); Value hy2_42018 = (less(t_42012, Value(2.35), 0) ? ({ const Value t83895[] = {Value((num(y_42016) - 0.1)), Value(1.36), out10_42013}; call(G.mix27_5137, undefined, t83895, uint32_t(3)); }) : ({ const Value t83896[] = {Value(1.36), Value((num(y_42016) - 0.1)), put6_42015}; call(G.mix27_5137, undefined, t83896, uint32_t(3)); })); Value hx7_42019 = ({ const Value t83897[] = {Value((gx_42011 - (num(d_42009) * 0.06))), Value((num(mx_42010) - (num(d_42009) * 0.44))), (less(t_42012, Value(2.35), 0) ? out10_42013 : Value((1.0 - num(put6_42015))))}; call(G.mix27_5137, undefined, t83897, uint32_t(3)); });
if ((less(t_42012, Value(0.7), 1) && less(t_42012, Value(3.15), 0))) {
(void)({ Value t83898 = add(hx7_42019, Value((num(d_42009) * 0.03))); Value t83899 = add(hy2_42018, Value(0.02)); f5321(m3_42017, t83898, t83899, made(SHAPE(856), {Value(1.0)})); });
} else {
{
(void)({ const Value t83900 = made(SHAPE(979), {Value(0.6)}); set(m3_42017, NM(633), t83900, SITE(53178)); t83900; });
(void)f5321(m3_42017, Value(gx_42011), add(y_42016, Value((less(t_42012, Value(4.0), 0) ? (0.035 * num(({ const Value t83901[] = {t_42012, Value((less(t_42012, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_4918, undefined, t83901, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t83902 = TX(3932); set(m3_42017, NM(57), t83902, SITE(53179)); t83902; });
}
}
return made(SHAPE(969), {made(SHAPE(970), {Value(({ Value t83905 = ({ const Value t83903[] = {t_42012, Value(0.08), Value(0.38)}; call(G.S21_5141, undefined, t83903, uint32_t(3)); }); (num(t83905) * (less(t_42012, Value(4.1), 1) ? (1.0 - num(({ const Value t83904[] = {t_42012, Value(4.1), Value(4.45)}; call(G.S21_5141, undefined, t83904, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_42017}), listed({Value(function(w5811, "", 1, {t_42012, hx7_42019, hy2_42018}, 2))})});
}
// function 161707
Value w5816(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42037 = c[0]; 
return ({ const Value t83941[] = {p2_42037}; call(G.silencer_1517, undefined, t83941, uint32_t(1)); });
}
// function 161855
Value w5850(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_42168 = num(c.fn->held_()[0]); const double y02_42154 = num(c.fn->held_()[1]); const double y12_42155 = num(c.fn->held_()[2]); const Value t_42161 = c.fn->held_()[3]; const Value y_42166 = c.fn->held_()[4]; const double F6_42152 = num(c.fn->held_()[5]);  Value p2_42172 = c[0]; 
return ({ const Value t84155[] = {p2_42172, Value((num((truthy(jack2_42168) ? ({ const Value t84156[] = {Value(y02_42154), Value(y12_42155), ({ const Value t84157[] = {t_42161, Value(7.9), Value(8.4)}; call(G.S21_5141, undefined, t84157, uint32_t(3)); })}; call(G.mix27_5137, undefined, t84156, uint32_t(3)); }) : y_42166)) - F6_42152))}; call(G.boxjack_1521, undefined, t84155, uint32_t(2)); });
}
// rulesChanged 174001
Value f6053(Value tuning_43020) { Globals& G = *now_; 
if (truthy(get(G.S36_5579, NM(1783), SITE(55063)))) {
{
(void)({ Value t86141 = get(G.runs4_5831, NM(1379), SITE(55075)); ({ const Value t86140 = ({ Obj* t86135 = object(5); copyInto(t86135, get(get(G.runs4_5831, NM(1379), SITE(55064)), NM(2327), SITE(55065))); t86135->put(NM(82), get(get(G.S36_5579, NM(2327), SITE(55066)), NM(82), SITE(55067))); t86135->put(NM(271), get(get(G.S36_5579, NM(2327), SITE(55068)), NM(271), SITE(55069))); t86135->put(NM(1048), get(get(G.S36_5579, NM(2327), SITE(55070)), NM(1048), SITE(55071))); copyInto(t86135, ({ const Value t86136 = global(NM(50), SITE(55072)); ({ const Value t86137[] = {({ const Value t86138 = G.TASTE_4005; ({ const Value t86139[] = {Value(function(w6054, "", 1, {}, 2))}; invoke(t86138, NM(16), SITE(55073), t86139, uint32_t(1)); }); })}; invoke(t86136, NM(1082), SITE(55074), t86137, uint32_t(1)); }); })); Value{t86135}; }); set(t86141, NM(2327), t86140, SITE(55076)); t86140; }); });
(void)({ const Value t86142 = G.store4_4336; ({ const Value t86143[] = {TX(4828), get(get(G.runs4_5831, NM(1379), SITE(55077)), NM(2327), SITE(55078))}; invoke(t86142, NM(179), SITE(55079), t86143, uint32_t(2)); }); });
(void)f6023();
(void)f6062();
return undefined;
}
}
(void)({ const Value t86144 = G.store4_4336; ({ const Value t86145[] = {TX(2974), get(G.S36_5579, NM(422), SITE(55080))}; invoke(t86144, NM(179), SITE(55081), t86145, uint32_t(2)); }); });
(void)({ const Value t86146 = G.store4_4336; ({ const Value t86147[] = {TX(4828), get(G.S36_5579, NM(2327), SITE(55082))}; invoke(t86146, NM(179), SITE(55083), t86147, uint32_t(2)); }); });
if (truthy(({ const bool t86150 = less(get(get(G.S36_5579, NM(2327), SITE(55084)), NM(2328), SITE(55085)), Value(2.0), 0); !t86150 ? Value(t86150) : lengthOf(({ const Value t86148 = global(NM(50), SITE(55086)); ({ const Value t86149[] = {get(G.S36_5579, NM(543), SITE(55087))}; invoke(t86148, NM(442), SITE(55088), t86149, uint32_t(1)); }); }), SITE(55089)); }))) {
{
(void)({ Value t86152 = G.S36_5579; ({ const Value t86151 = Value(object()); set(t86152, NM(543), t86151, SITE(55090)); t86151; }); });
(void)({ const Value t86153 = G.store4_4336; ({ const Value t86154[] = {TX(4747), Value(object())}; invoke(t86153, NM(179), SITE(55091), t86154, uint32_t(2)); }); });
}
}
(void)f6023();
if (equal(get(G.S36_5579, NM(1019), SITE(55092)), TX(38))) {
{
(void)({ const Value t86155 = G.host3_5560; ({ const Value t86156[] = {TX(4803)}; invoke(t86155, NM(2317), SITE(55093), t86156, uint32_t(1)); }); });
if (less(get(get(G.S36_5579, NM(2327), SITE(55094)), NM(2328), SITE(55095)), Value(2.0), 0)) {
(void)({ const Value t86157 = G.host3_5560; ({ const Value t86158[] = {TX(3193)}; invoke(t86157, NM(2317), SITE(55096), t86158, uint32_t(1)); }); });
}
}
}
(void)f6015(Value(false));
(void)({ const Value t86159 = G.host3_5560; ({ const Value t86160[] = {TX(2732), made(SHAPE(1052), {Value(13.0), ((equal(get(G.S36_5579, NM(1019), SITE(55101)), TX(2787)) && !truthy(get(G.S36_5579, NM(1783), SITE(55102)))) ? get(G.S36_5579, NM(2323), SITE(55097)) : get(get(get(G.S36_5579, NM(930), SITE(55098)), NM(2116), SITE(55099)), NM(441), SITE(55100)))})}; invoke(t86159, NM(2317), SITE(55103), t86160, uint32_t(2)); }); });
if (equal(get(G.S36_5579, NM(322), SITE(55104)), TX(192))) {
(void)({ const Value t86161 = G.garage2_5829; ({ const Value t86162[] = {call(G.mineNow_5596, undefined, nullptr, uint32_t(0))}; invoke(t86161, NM(371), SITE(55105), t86162, uint32_t(1)); }); });
}
return undefined;
}
// function 174552
Value w6063(const Call& c) { Globals& G = *now_; (void)c;     Value b_43036 = c[0]; 
return ({ const Value t86356 = get(b_43036, NM(18), SITE(55300)); ({ const Value t86357[] = {TX(2415), Value(({ Value t86358 = get(get(b_43036, NM(2363), SITE(55301)), NM(918), SITE(55302)); equal(t86358, (truthy(get(G.S36_5579, NM(1783), SITE(55304))) ? TX(4802) : get(G.S36_5579, NM(322), SITE(55303)))); }))}; invoke(t86356, NM(19), SITE(55305), t86357, uint32_t(2)); }); });
}
// s 80
Value w6124(const Call& c) { (void)c; Value self = c.self;    Value kind3_43193 = c[0]; Value v_43194 = c[1]; Value t87411 = c[2]; if (t87411.undef()) t87411 = Value(0.0); Value d_43195 = t87411; 
return glue({({ const Value t87412 = self; ({ const Value t87413[] = {kind3_43193, v_43194, d_43195}; invoke(t87412, NM(2439), SITE(56519), t87413, uint32_t(3)); }); }), (equal(kind3_43193, TX(4965)) ? TX(2) : TX(197)), ({ const Value t87414 = self; ({ const Value t87415[] = {kind3_43193}; invoke(t87414, NM(64), SITE(56520), t87415, uint32_t(1)); }); })});
}
// function 542
Value w6173(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_43345 = c[0]; 
return ({ Value t87894; t87894 = ({ const Value t87895 = get(self, NM(2315), SITE(57004)); if (t87895.none()) goto L87893; ({ const Value t87896[] = {element(get(i_43345, NM(128), SITE(57005)), 0.0)}; invoke(t87895, NM(57), SITE(57006), t87896, uint32_t(1)); }); }); L87893: t87894; });
}
// function 543
Value w6174(const Call& c) { (void)c;   const Value twice_43344 = c.fn->held_()[0];  Value i_43346 = c[0]; 
return Value(!truthy(({ const Value t87897 = twice_43344; ({ const Value t87898[] = {i_43346}; invoke(t87897, NM(277), SITE(57007), t87898, uint32_t(1)); }); })));
}
// function 688
Value w6196(const Call& c) { (void)c;     Value c2_43411 = c[0]; 
return listed({element(c2_43411, 0.0), c2_43411});
}
// k 951
Value f6233(Value d_43603) { 
return ({ const Value t88456 = get(d_43603, NM(1), SITE(57507)); ({ const Value t88457[] = {Value(function(w6234, "", 2, {d_43603}, 2))}; invoke(t88456, NM(16), SITE(57508), t88457, uint32_t(1)); }); });
}
Value w6233(const Call& c) { (void)c;  return Value(f6233(c[0])); }
// plot3 979
Value f6241(Value d_43631, Value ys2_43632, Value c2_43633, double lw_43634, Value dash_43635, Value b_43619, Value X_43613, Value Y_43626) { 
(void)({ const Value t88516 = b_43619; ({ const Value t88517[] = {dash_43635}; invoke(t88516, NM(1124), SITE(57574), t88517, uint32_t(1)); }); });
(void)({ const Value t88518 = c2_43633; set(b_43619, NM(158), t88518, SITE(57575)); t88518; });
(void)({ const double t88519 = lw_43634; set(b_43619, NM(162), Value(t88519), SITE(57576)); t88519; });
(void)({ const Value t88520 = TX(82); set(b_43619, NM(156), t88520, SITE(57577)); t88520; });
(void)({ const Value t88521 = b_43619; invoke(t88521, NM(159), SITE(57578), nullptr, uint32_t(0)); });
(void)({ const Value t88522 = get(d_43631, NM(0), SITE(57579)); ({ const Value t88523[] = {Value(function(w6242, "", 2, {b_43619, X_43613, Y_43626, ys2_43632}, 2))}; invoke(t88522, NM(21), SITE(57580), t88523, uint32_t(1)); }); });
(void)({ const Value t88524 = b_43619; invoke(t88524, NM(163), SITE(57581), nullptr, uint32_t(0)); });
(void)({ const Value t88525 = b_43619; ({ const Value t88526[] = {Value(array())}; invoke(t88525, NM(1124), SITE(57582), t88526, uint32_t(1)); }); });
return undefined;
}
// wood 4474
Value w6528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45527 = c[0]; Value t_45528 = c[1]; Value w_45529 = c[2]; Value h4_45530 = c[3]; 
(void)({ const Value t92687 = get(self, NM(7), SITE(60096)); invoke(t92687, NM(159), SITE(60097), nullptr, uint32_t(0)); });
(void)({ const Value t92688 = get(self, NM(7), SITE(60098)); ({ const Value t92689[] = {l_45527, t_45528, w_45529, h4_45530}; invoke(t92688, NM(214), SITE(60099), t92689, uint32_t(4)); }); });
return undefined;
}
// live 4598
Value w6546(const Call& c) { Globals& G = *now_; (void)c;     Value p_45579 = c[0]; Value S37_45580 = c[1]; Value D9_45581 = c[2]; Value v_45582 = c[3]; 
(void)({ const Value t92857 = p_45579; ({ const Value t92858[] = {Value(0.0), Value((-20.0)), ({ const Value t92859 = p_45579; ({ const Value t92860[] = {S37_45580, get(v_45582, NM(0), SITE(60207))}; invoke(t92859, NM(1385), SITE(60208), t92860, uint32_t(2)); }); }), TX(5178), Value(63.0), Value(6.0), TX(5816), Value(14.0)}; invoke(t92857, NM(552), SITE(60209), t92858, uint32_t(8)); }); });
(void)({ const Value t92861 = p_45579; ({ const Value t92862[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(245)}; invoke(t92861, NM(231), SITE(60210), t92862, uint32_t(4)); }); });
(void)({ const Value t92863 = p_45579; ({ const Value t92864[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3708)}; invoke(t92863, NM(47), SITE(60211), t92864, uint32_t(5)); }); });
(void)({ const Value t92865 = p_45579; ({ const Value t92866[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(5817), get(v_45582, NM(242), SITE(60212)), TX(5499)}; invoke(t92865, NM(257), SITE(60213), t92866, uint32_t(6)); }); });
(void)({ const Value t92867 = p_45579; ({ const Value t92868[] = {get(v_45582, NM(35), SITE(60214)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t92869 = v_45582; ({ const Value t92870[] = {TX(5818), TX(5819)}; invoke(t92869, NM(239), SITE(60215), t92870, uint32_t(2)); }); }), ({ Obj* t92871 = object(2); copyInto(t92871, G.BOLD_130); t92871->put(NM(2462), Value(22.0)); Value{t92871}; })}; invoke(t92867, NM(2507), SITE(60216), t92868, uint32_t(6)); }); });
(void)({ const Value t92872 = p_45579; ({ const Value t92873[] = {get(v_45582, NM(899), SITE(60217)), Value(15.5), Value(69.5), Value(12.5), TX(5818), ({ Obj* t92874 = object(2); copyInto(t92874, G.SANS_126); t92874->put(NM(2462), Value(34.0)); Value{t92874}; })}; invoke(t92872, NM(2507), SITE(60218), t92873, uint32_t(6)); }); });
(void)({ const Value t92875 = p_45579; ({ const Value t92876[] = {get(v_45582, NM(2516), SITE(60219)), Value(15.5), Value(83.0), Value(6.6), TX(5820), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t92875, NM(37), SITE(60220), t92876, uint32_t(6)); }); });
return undefined;
}
// function 4650
Value w6551(const Call& c) { (void)c;   const Value S37_45591 = c.fn->held_()[0];  Value i_45595 = c[0]; Value f3_45596 = c[1]; 
return (less(f3_45596, get(S37_45591, NM(1097), SITE(60260)), 3) ? TX(5842) : TX(1551));
}
// live 5509
Value w6611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45952 = c[0]; Value S37_45953 = c[1]; Value D9_45954 = c[2]; Value v_45955 = c[3]; 
Value f3_45956 = ({ const Value t94231[] = {Value(({ Value t94232 = get(v_45955, NM(0), SITE(61059)); (num(t94232) / num(get(S37_45953, NM(288), SITE(61060)))); }))}; call(G.clamp2_96, undefined, t94231, uint32_t(1)); }); double R3_45957 = ({ Value t94233 = get(S37_45953, NM(1097), SITE(61061)); (num(t94233) / num(get(S37_45953, NM(288), SITE(61062)))); });
for (Walk t94234(listed({Value((-1.0)), Value(1.0)})); t94234.next();) { Value m3_45959 = t94234.now();
{
(void)({ const Value t94235 = self; ({ const Value t94236[] = {p_45952, m3_45959, Value(0.0), Value(Jmin(num(f3_45956), R3_45957)), (({ Value t94237 = get(v_45955, NM(0), SITE(61063)); less(t94237, Value((num(get(S37_45953, NM(1097), SITE(61064))) * 0.92)), 1); }) ? TX(6090) : TX(6091))}; invoke(t94235, NM(581), SITE(61065), t94236, uint32_t(5)); }); });
if (less(f3_45956, Value(R3_45957), 1)) {
(void)({ const Value t94238 = self; ({ const Value t94239[] = {p_45952, m3_45959, Value(R3_45957), f3_45956, TX(5991)}; invoke(t94238, NM(581), SITE(61066), t94239, uint32_t(5)); }); });
}
const Value t94242 = listOf(({ const Value t94240 = self; ({ const Value t94241[] = {f3_45956, m3_45959}; invoke(t94240, NM(53), SITE(61067), t94241, uint32_t(2)); }); })); Value a2_45960 = element(t94242, 0.0); Value b_45961 = element(t94242, 1.0);
(void)({ const Value t94243 = p_45952; ({ const Value t94244[] = {TX(265), Value(2.0), a2_45960, b_45961, add(a2_45960, Value((num(m3_45959) * 5.0))), ({ Value t94245 = add(b_45961, Value(7.0)); add(t94245, Value((num(f3_45956) * 20.0))); })}; invoke(t94243, NM(48), SITE(61068), t94244, uint32_t(6)); }); });
}
}
(void)({ const Value t94246 = p_45952; ({ const Value t94247[] = {get(v_45955, NM(35), SITE(61069)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t94248 = v_45955; ({ const Value t94249[] = {TX(6092), TX(6093)}; invoke(t94248, NM(239), SITE(61070), t94249, uint32_t(2)); }); }), made(SHAPE(1156), {Value(600.0), Value(50.0)})}; invoke(t94246, NM(37), SITE(61071), t94247, uint32_t(6)); }); });
(void)({ const Value t94250[] = {p_45952, get(v_45955, NM(899), SITE(61072)), Value(0.0), Value((-30.0)), Value(46.0), TX(265), Value(72.0)}; call(G.num2_133, undefined, t94250, uint32_t(7)); });
(void)({ const Value t94251 = p_45952; ({ const Value t94252[] = {get(v_45955, NM(2516), SITE(61073)), Value(0.0), Value((-3.0)), Value(9.6), TX(6089)}; invoke(t94251, NM(37), SITE(61074), t94252, uint32_t(5)); }); });
Value t_45958 = get(v_45955, NM(122), SITE(61075));
for (Walk t94253(listed({listed({Value((-1.0)), ({ const Value t94255[] = {t_45958, D9_45954}; call(G.fuel_117, undefined, t94255, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t94256[] = {t_45958}; call(G.water_116, undefined, t94256, uint32_t(1)); }), Value(less(get(t_45958, NM(2514), SITE(61076)), Value(108.0), 1))})})); t94253.next();) { const Value t94254 = listOf(t94253.now()); Value q2_45962 = element(t94254, 0.0); Value a2_45963 = element(t94254, 1.0); Value hot3_45964 = element(t94254, 2.0);
{ double i_45965 = 0.0;
for (; (i_45965 < 6.0); (i_45965 = (i_45965 + 1.0))) {
(void)({ const Value t94258 = p_45952; ({ const Value t94259[] = {Value(({ double t94262 = ({ double t94261 = ((num(q2_45962) * 92.0) - 9.0); (t94261 + ({ double t94260 = (5.0 - i_45965); (t94260 * (less(q2_45962, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t94262 + (less(q2_45962, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_45965 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_45965 / 6.0)), a2_45963, 0) ? (truthy(hot3_45964) ? TX(1449) : TX(6091)) : TX(6094))}; invoke(t94258, NM(214), SITE(61077), t94259, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 5695
Value w6626(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46033 = c.fn->held_()[0]; const Value S37_46034 = c.fn->held_()[1];  Value i_46037 = c[0]; Value f3_46038 = c[1]; 
return ({ const Value t94530 = self; ({ const Value t94531[] = {p_46033, f3_46038, (({ double t94532 = (num(f3_46038) * num(get(S37_46034, NM(288), SITE(61249)))); less(Value(t94532), get(S37_46034, NM(1097), SITE(61250)), 3); }) ? TX(6148) : TX(6149))}; invoke(t94530, NM(1601), SITE(61251), t94531, uint32_t(3)); }); });
}
// back 5831
Value w6643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46104 = c[0]; Value S37_46105 = c[1]; Value D9_46106 = c[2]; 
(void)({ const Value t94697 = p_46104; ({ const Value t94698[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1710), TX(5523), Value(1.2)}; invoke(t94697, NM(82), SITE(61357), t94698, uint32_t(8)); }); });
for (Walk t94699(listed({Value((-1.0)), Value(1.0)})); t94699.next();) { Value m3_46110 = t94699.now();
{
(void)({ const Value t94700 = p_46104; ({ const Value t94701[] = {Value((num(m3_46110) * 78.0)), Value(0.0), Value(81.0), TX(5523)}; invoke(t94700, NM(231), SITE(61358), t94701, uint32_t(4)); }); });
(void)({ const Value t94702 = p_46104; ({ const Value t94703[] = {Value((num(m3_46110) * 78.0)), Value(0.0), Value(79.6), ({ const Value t94704 = p_46104; ({ const Value t94705[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5192), TX(5624), TX(6176)}; invoke(t94704, NM(1062), SITE(61359), t94705, uint32_t(7)); }); })}; invoke(t94702, NM(231), SITE(61360), t94703, uint32_t(4)); }); });
(void)({ const Value t94706 = p_46104; ({ const Value t94707[] = {Value((num(m3_46110) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6177)}; invoke(t94706, NM(47), SITE(61361), t94707, uint32_t(5)); }); });
(void)({ const Value t94708 = p_46104; ({ const Value t94709[] = {Value((num(m3_46110) * 78.0)), Value(0.0), Value(69.0), TX(5158)}; invoke(t94708, NM(231), SITE(61362), t94709, uint32_t(4)); }); });
(void)({ const Value t94710 = p_46104; ({ const Value t94711[] = {Value((num(m3_46110) * 78.0)), Value(0.0), Value(67.0), TX(6178), TX(5157)}; invoke(t94710, NM(683), SITE(61363), t94711, uint32_t(5)); }); });
}
}
(void)({ const Value t94712 = p_46104; ({ const Value t94713[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5158), TX(6179), Value(1.2)}; invoke(t94712, NM(82), SITE(61364), t94713, uint32_t(8)); }); });
(void)({ const Value t94714 = p_46104; ({ const Value t94715[] = {S37_46105, Value(65.0), made(SHAPE(1153), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6180), TX(6180), Value(0.0)}), TX(6174)})}; invoke(t94714, NM(2508), SITE(61365), t94715, uint32_t(3)); }); });
(void)({ const Value t94716 = p_46104; ({ const Value t94717[] = {S37_46105, get(S37_46105, NM(1097), SITE(61366)), get(S37_46105, NM(288), SITE(61367)), Value(64.0), Value(5.0), TX(6174)}; invoke(t94716, NM(901), SITE(61368), t94717, uint32_t(6)); }); });
(void)({ const Value t94718 = p_46104; ({ const Value t94719[] = {S37_46105, Value(44.0), Value(13.0), TX(6180), made(SHAPE(1112), {G.TALL_124, TX(6181)})}; invoke(t94718, NM(2509), SITE(61369), t94719, uint32_t(5)); }); });
(void)({ const Value t94720 = p_46104; ({ const Value t94721[] = {add(TX(5290), get(S37_46105, NM(2510), SITE(61370))), Value((-78.0)), Value(26.0), Value(7.6), TX(6182)}; invoke(t94720, NM(596), SITE(61371), t94721, uint32_t(5)); }); });
double top2_46107 = ({ Value t94722 = get(get(D9_46106, NM(930), SITE(61372)), NM(2310), SITE(61373)); (num(t94722) * num(get(G.U_21, NM(135), SITE(61374)))); }); Value st4_46108 = ({ const Value t94725 = ({ const Value t94723 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t94724[] = {Value(function(w6644, "", 1, {Value(top2_46107)}, 2))}; invoke(t94723, NM(355), SITE(61375), t94724, uint32_t(1)); }); }); truthy(t94725) ? t94725 : Value(200.0); }); Value V3_46109 = made(SHAPE(1178), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top2_46107 / num(st4_46108))) * num(st4_46108))), st4_46108, Value(1.0), Value(1000000000.0)});
(void)({ const Value t94726 = V3_46109; set(self, NM(2205), t94726, SITE(61376)); t94726; });
(void)({ const Value t94727 = p_46104; ({ const Value t94728[] = {V3_46109, Value(65.0), made(SHAPE(1167), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6180), TX(6180), Value(0.0)})})}; invoke(t94727, NM(2508), SITE(61377), t94728, uint32_t(3)); }); });
(void)({ const Value t94729 = p_46104; ({ const Value t94730[] = {V3_46109, Value(45.0), Value(12.0), TX(6180), made(SHAPE(1125), {G.TALL_124})}; invoke(t94729, NM(2509), SITE(61378), t94730, uint32_t(5)); }); });
(void)({ const Value t94731 = p_46104; ({ const Value t94732[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5158), TX(6183)}; invoke(t94731, NM(82), SITE(61379), t94732, uint32_t(7)); }); });
return undefined;
}
// back 6038
Value w6672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46209 = c[0]; Value S37_46210 = c[1]; 
(void)({ const Value t94996 = p_46209; ({ const Value t94997[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5396), TX(6040), Value(1.4)}; invoke(t94996, NM(278), SITE(61563), t94997, uint32_t(5)); }); });
(void)({ const Value t94998 = p_46209; ({ const Value t94999[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6232), TX(6233)}; invoke(t94998, NM(82), SITE(61564), t94999, uint32_t(7)); }); });
(void)({ const Value t95000 = p_46209; ({ const Value t95001[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6232), TX(6233)}; invoke(t95000, NM(82), SITE(61565), t95001, uint32_t(7)); }); });
{ double i_46214 = 0.0;
for (; (i_46214 < 5.0); (i_46214 = (i_46214 + 1.0))) {
(void)({ const Value t95003 = p_46209; ({ const Value t95004[] = {TX(6234), Value(1.0), Value((-134.0)), Value((34.0 - (i_46214 * 24.0))), Value(22.0), Value((34.0 - (i_46214 * 24.0)))}; invoke(t95003, NM(48), SITE(61566), t95004, uint32_t(6)); }); });
} }
(void)({ const Value t95005[] = {Value(36.0), Value(function(w6673, "", 2, {p_46209, S37_46210, self}, 2))}; call(G.rowOf_135, undefined, t95005, uint32_t(2)); });
double n3_46211 = ({ Value t95006 = get(S37_46210, NM(288), SITE(61567)); (num(t95006) / num(get(S37_46210, NM(2534), SITE(61568)))); }); Value e_46212 = ({ const Value t95007 = p_46209; ({ const Value t95008[] = {S37_46210, Value((152.0 / n3_46211)), Value(9.6)}; invoke(t95007, NM(304), SITE(61569), t95008, uint32_t(3)); }); });
{ Value i_46217 = Value(0.0);
for (; less(i_46217, Value(n3_46211), 2); (void)(i_46217 = add(i_46217, e_46212))) {
(void)({ const Value t95010 = p_46209; ({ const Value t95011[] = {Value(({ double t95013 = ({ Value t95012 = i_46217; (num(t95012) * num(get(S37_46210, NM(2534), SITE(61570)))); }); (t95013 / num(get(S37_46210, NM(2510), SITE(61571)))); })), ({ const Value t95014[] = {({ const Value t95015 = self; ({ const Value t95016[] = {Value((num(i_46217) / n3_46211))}; invoke(t95015, NM(83), SITE(61572), t95016, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_96, undefined, t95014, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t95018 = ({ Value t95017 = i_46217; (num(t95017) * num(get(S37_46210, NM(2534), SITE(61573)))); }); less(Value(t95018), get(S37_46210, NM(1097), SITE(61574)), 3); }) ? TX(6235) : TX(6236)), ({ Obj* t95019 = object(2); copyInto(t95019, G.SQUARE_129); t95019->put(NM(122), Value(0.13)); Value{t95019}; })}; invoke(t95010, NM(2507), SITE(61575), t95011, uint32_t(6)); }); });
} }
Value x_46213 = get(p_46209, NM(7), SITE(61576));
(void)({ const Value t95020 = TX(6236); set(x_46213, NM(158), t95020, SITE(61577)); t95020; });
(void)({ const double t95021 = 1.4; set(x_46213, NM(162), Value(t95021), SITE(61578)); t95021; });
(void)({ const Value t95022 = x_46213; invoke(t95022, NM(159), SITE(61579), nullptr, uint32_t(0)); });
{ double i_46218 = 0.0;
for (; (i_46218 <= 40.0); (i_46218 = (i_46218 + 1.0))) {
(void)({ const Value t95024 = x_46213; ({ const Value t95025[] = {({ const Value t95026 = self; ({ const Value t95027[] = {Value((i_46218 / 40.0))}; invoke(t95026, NM(83), SITE(61580), t95027, uint32_t(1)); }); }), Value((num(({ const Value t95028 = self; ({ const Value t95029[] = {Value((i_46218 / 40.0))}; invoke(t95028, NM(830), SITE(61581), t95029, uint32_t(1)); }); })) - 3.0))}; invoke(t95024, NM(165), SITE(61582), t95025, uint32_t(2)); }); });
} }
(void)({ const Value t95030 = x_46213; invoke(t95030, NM(163), SITE(61583), nullptr, uint32_t(0)); });
(void)({ const Value t95031 = p_46209; ({ const Value t95032[] = {add(TX(5421), get(S37_46210, NM(2510), SITE(61584))), Value((-56.0)), Value(64.0), Value(7.8), TX(4163)}; invoke(t95031, NM(596), SITE(61585), t95032, uint32_t(5)); }); });
(void)({ const Value t95033 = p_46209; ({ const Value t95034[] = {TX(5372), Value(90.0), Value(62.0), Value(7.8), TX(4163)}; invoke(t95033, NM(596), SITE(61586), t95034, uint32_t(5)); }); });
(void)({ const Value t95035 = p_46209; ({ const Value t95036[] = {TX(6233), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t95035, NM(48), SITE(61587), t95036, uint32_t(6)); }); });
return undefined;
}
// v 6919
Value w6767(const Call& c) { (void)c;     Value t_46657 = c[0]; 
return ({ const Value t96200 = get(t_46657, NM(0), SITE(62642)); truthy(t96200) ? t96200 : Value(0.0); });
}
// on 7334
Value w6803(const Call& c) { Globals& G = *now_; (void)c;     Value p_46835 = c[0]; Value v_46836 = c[1]; Value t_46837 = c[2]; Value c2_46838 = c[3]; 
Value I2_46839 = TX(6382); Value x_46840 = get(p_46835, NM(7), SITE(62861));
if (truthy(get(c2_46838, NM(533), SITE(62862)))) {
{
(void)({ const Value t96465 = x_46840; invoke(t96465, NM(159), SITE(62863), nullptr, uint32_t(0)); });
(void)({ const Value t96466 = x_46840; ({ const Value t96467[] = {Value((-7.7)), Value(3.6)}; invoke(t96466, NM(166), SITE(62864), t96467, uint32_t(2)); }); });
(void)({ const Value t96468 = x_46840; ({ const Value t96469[] = {Value((-7.7)), Value((-0.4))}; invoke(t96468, NM(165), SITE(62865), t96469, uint32_t(2)); }); });
(void)({ const Value t96470 = x_46840; ({ const Value t96471[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t96470, NM(212), SITE(62866), t96471, uint32_t(4)); }); });
(void)({ const Value t96472 = x_46840; ({ const Value t96473[] = {Value(5.1), Value((-3.2))}; invoke(t96472, NM(165), SITE(62867), t96473, uint32_t(2)); }); });
(void)({ const Value t96474 = x_46840; ({ const Value t96475[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t96474, NM(212), SITE(62868), t96475, uint32_t(4)); }); });
(void)({ const Value t96476 = x_46840; ({ const Value t96477[] = {Value(7.7), Value(3.6)}; invoke(t96476, NM(165), SITE(62869), t96477, uint32_t(2)); }); });
(void)({ const Value t96478 = x_46840; invoke(t96478, NM(164), SITE(62870), nullptr, uint32_t(0)); });
(void)({ const Value t96479 = get(c2_46838, NM(533), SITE(62871)); set(x_46840, NM(25), t96479, SITE(62872)); t96479; });
(void)({ const Value t96480 = x_46840; invoke(t96480, NM(161), SITE(62873), nullptr, uint32_t(0)); });
}
}
Value f3_46841 = ({ const Value t96481[] = {Value(((({ Value t96482 = get(v_46836, NM(0), SITE(62874)); (num(t96482) / num(get(v_46836, NM(1097), SITE(62875)))); }) - 0.72) / 0.26))}; call(G.clamp3_148, undefined, t96481, uint32_t(1)); });
{ double i_46842 = 0.0;
for (; (i_46842 < 9.0); (i_46842 = (i_46842 + 1.0))) {
{
double a2_46843 = (M_PI * (0.12 + (0.095 * i_46842)));
if (({ double t96484 = (num(f3_46841) * 9.0); (t96484 > i_46842); })) {
(void)({ const Value t96485 = p_46835; ({ const Value t96486[] = {Value(((-std::cos(a2_46843)) * 9.0)), Value((1.6 - (std::sin(a2_46843) * 7.6))), Value(0.46), ((i_46842 < 4.0) ? TX(6385) : ((i_46842 < 7.0) ? TX(6386) : TX(5473)))}; invoke(t96485, NM(231), SITE(62876), t96486, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t96487[] = {p_46835, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t96488 = get(v_46836, NM(0), SITE(62877)); (num(t96488) / num(get(v_46836, NM(288), SITE(62878)))); })), I2_46839, TX(6387)}; call(G.bar_174, undefined, t96487, uint32_t(8)); });
(void)({ const Value t96489 = p_46835; ({ const Value t96490[] = {get(v_46836, NM(35), SITE(62879)), Value(0.0), Value(1.0), Value(2.9), I2_46839}; invoke(t96489, NM(2439), SITE(62880), t96490, uint32_t(5)); }); });
(void)({ const Value t96491 = p_46835; ({ const Value t96492[] = {({ const Value t96493 = G.U_21; ({ const Value t96494[] = {TX(4965), get(v_46836, NM(1471), SITE(62881))}; invoke(t96493, NM(2439), SITE(62882), t96494, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_46839}; invoke(t96491, NM(2439), SITE(62883), t96492, uint32_t(5)); }); });
(void)({ const Value t96495 = p_46835; ({ const Value t96496[] = {TX(5135), Value((-4.9)), Value(2.4), Value(0.8), I2_46839}; invoke(t96495, NM(2553), SITE(62884), t96496, uint32_t(5)); }); });
(void)({ const Value t96497 = p_46835; ({ const Value t96498[] = {({ const Value t96499 = G.U_21; ({ const Value t96500[] = {TX(4965), get(v_46836, NM(2322), SITE(62885))}; invoke(t96499, NM(2439), SITE(62886), t96500, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_46839}; invoke(t96497, NM(2439), SITE(62887), t96498, uint32_t(5)); }); });
(void)({ const Value t96501 = p_46835; ({ const Value t96502[] = {TX(3837), Value(4.9), Value(2.4), Value(0.8), I2_46839}; invoke(t96501, NM(2553), SITE(62888), t96502, uint32_t(5)); }); });
return undefined;
}
// dial 7699
Value w6862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47042 = c[0]; Value c2_47043 = c[1]; Value ink_47044 = c[2]; Value on13_47045 = c[3]; 
const Value t96977 = c2_47043; needObject(t96977); Value X_47046 = get(t96977, NM(7), SITE(63362)); Value Y_47047 = get(t96977, NM(241), SITE(63363)); Value r_47048 = get(t96977, NM(126), SITE(63364)); Value hi_47049 = get(t96977, NM(624), SITE(63365)); Value step4_47050 = get(t96977, NM(397), SITE(63366)); Value kc_47051 = get(p_47042, NM(2551), SITE(63367)); Value x_47052 = get(p_47042, NM(7), SITE(63368)); Value I2_47053 = get(c2_47043, NM(2506), SITE(63369)); Value H6_47054 = ({ const Value t96978[] = {get(c2_47043, NM(1275), SITE(63370)), ({ const Value t96979[] = {get(c2_47043, NM(1275), SITE(63371)), c2_47043}; call(G.glowOf_195, undefined, t96979, uint32_t(2)); })}; call(ink_47044, undefined, t96978, uint32_t(2)); }); double ro_47055 = (num(r_47048) * 0.95); Value sub2_47056 = (equal(get(c2_47043, NM(135), SITE(63375)), TX(5104)) ? ({ const Value t96980 = get(c2_47043, NM(1516), SITE(63372)); truthy(t96980) ? t96980 : get(c2_47043, NM(97), SITE(63373)); }) : ({ const Value t96981 = get(c2_47043, NM(1516), SITE(63374)); truthy(t96981) ? t96981 : Value((less(step4_47050, Value(1000.0), 3) ? (((num(r_47048) * num(kc_47051)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half5_47057 = (num(sub2_47056) / 2.0); Value redden_47058 = (less(get(c2_47043, NM(1097), SITE(63377)), hi_47049, 0) ? get(c2_47043, NM(1097), SITE(63376)) : Value(INFINITY));
if (truthy(get(c2_47043, NM(325), SITE(63378)))) {
(void)({ const Value t96982 = p_47042; ({ const Value t96983[] = {X_47046, Y_47047, Value((num(r_47048) * (truthy(get(c2_47043, NM(1133), SITE(63379))) ? 0.42 : 0.52))), ({ const Value t96984[] = {get(c2_47043, NM(325), SITE(63380)), ({ Value t96986; t96986 = ({ const Value t96987 = get(c2_47043, NM(2557), SITE(63381)); if (t96987.none()) goto L96985; element(t96987, 0.0); }); L96985: t96986; })}; call(ink_47044, undefined, t96984, uint32_t(2)); })}; invoke(t96982, NM(231), SITE(63382), t96983, uint32_t(4)); }); });
}
if (truthy(get(c2_47043, NM(47), SITE(63383)))) {
(void)({ const Value t96988 = p_47042; ({ const Value t96989[] = {X_47046, Y_47047, Value((num(r_47048) * num(element(get(c2_47043, NM(47), SITE(63384)), 1.0)))), Value(f6863(Value(0.03), r_47048, kc_47051)), ({ const Value t96990[] = {element(get(c2_47043, NM(47), SITE(63385)), 0.0), TX(5229)}; call(ink_47044, undefined, t96990, uint32_t(2)); })}; invoke(t96988, NM(47), SITE(63386), t96989, uint32_t(5)); }); });
}
if (truthy(get(c2_47043, NM(568), SITE(63387)))) {
(void)({ const Value t96991 = p_47042; ({ const Value t96992[] = {X_47046, Y_47047, Value((num(r_47048) * 0.9)), Value((num(r_47048) * 0.06)), ({ const Value t96993[] = {get(c2_47043, NM(568), SITE(63388)), get(c2_47043, NM(115), SITE(63389))}; call(ink_47044, undefined, t96993, uint32_t(2)); }), ({ const Value t96994 = self; ({ const Value t96995[] = {c2_47043, Value(0.0)}; invoke(t96994, NM(2563), SITE(63390), t96995, uint32_t(2)); }); }), ({ const Value t96996 = self; ({ const Value t96997[] = {c2_47043, hi_47049}; invoke(t96996, NM(2563), SITE(63391), t96997, uint32_t(2)); }); })}; invoke(t96991, NM(47), SITE(63392), t96992, uint32_t(7)); }); });
}
if (truthy(({ const Value t96999 = get(c2_47043, NM(71), SITE(63393)); !truthy(t96999) ? t96999 : Value(({ Value t96998 = element(get(c2_47043, NM(71), SITE(63394)), 1.0); less(t96998, get(c2_47043, NM(1097), SITE(63395)), 0); })); }))) {
(void)({ const Value t97000 = p_47042; ({ const Value t97001[] = {X_47046, Y_47047, Value((num(r_47048) * 0.9)), Value((num(r_47048) * 0.07)), ({ const Value t97002[] = {TX(6404), TX(6404)}; call(ink_47044, undefined, t97002, uint32_t(2)); }), ({ const Value t97003 = self; ({ const Value t97004[] = {c2_47043, element(get(c2_47043, NM(71), SITE(63396)), 0.0)}; invoke(t97003, NM(2563), SITE(63397), t97004, uint32_t(2)); }); }), ({ const Value t97005 = self; ({ const Value t97006[] = {c2_47043, element(get(c2_47043, NM(71), SITE(63398)), 1.0)}; invoke(t97005, NM(2563), SITE(63399), t97006, uint32_t(2)); }); })}; invoke(t97000, NM(47), SITE(63400), t97001, uint32_t(7)); }); });
}
Value kind3_47060 = (equal(get(c2_47043, NM(135), SITE(63402)), TX(5103)) ? ({ const Value t97007 = get(c2_47043, NM(757), SITE(63401)); truthy(t97007) ? t97007 : TX(6405); }) : Value(0.0));
if ((less(redden_47058, hi_47049, 0) && equal(kind3_47060, TX(1606)))) {
(void)({ const Value t97008 = p_47042; ({ const Value t97009[] = {X_47046, Y_47047, Value((num(r_47048) * 0.91)), Value((num(r_47048) * 0.07)), H6_47054, ({ const Value t97010 = self; ({ const Value t97011[] = {c2_47043, redden_47058}; invoke(t97010, NM(2563), SITE(63403), t97011, uint32_t(2)); }); }), ({ const Value t97012 = self; ({ const Value t97013[] = {c2_47043, hi_47049}; invoke(t97012, NM(2563), SITE(63404), t97013, uint32_t(2)); }); })}; invoke(t97008, NM(47), SITE(63405), t97009, uint32_t(7)); }); });
}
if ((less(redden_47058, hi_47049, 0) && equal(kind3_47060, TX(2255)))) {
{
double n4_47076 = Jmax(3.0, Jround(((num(hi_47049) - num(redden_47058)) / 125.0)));
{ double i_47077 = 0.0;
for (; (i_47077 < n4_47076); (i_47077 = (i_47077 + 1.0))) {
{
Value a2_47078 = ({ const Value t97015 = self; ({ const Value t97016[] = {c2_47043, ({ const Value t97017[] = {redden_47058, hi_47049, Value((i_47077 / n4_47076))}; call(G.mix2_149, undefined, t97017, uint32_t(3)); })}; invoke(t97015, NM(2563), SITE(63406), t97016, uint32_t(2)); }); }); Value b_47079 = ({ const Value t97018 = self; ({ const Value t97019[] = {c2_47043, ({ const Value t97020[] = {redden_47058, hi_47049, Value(((i_47077 + 0.6) / n4_47076))}; call(G.mix2_149, undefined, t97020, uint32_t(3)); })}; invoke(t97018, NM(2563), SITE(63407), t97019, uint32_t(2)); }); });
(void)({ const Value t97021 = p_47042; ({ const Value t97022[] = {X_47046, Y_47047, Value((num(r_47048) * 0.9)), Value((num(r_47048) * 0.1)), H6_47054, a2_47078, b_47079}; invoke(t97021, NM(47), SITE(63408), t97022, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t97023 = get(c2_47043, NM(575), SITE(63409)); !truthy(t97023) ? t97023 : Value(less(get(c2_47043, NM(575), SITE(63410)), redden_47058, 0)); }))) {
{
double n4_47080 = Jmax(2.0, Jround(((num(redden_47058) - num(get(c2_47043, NM(575), SITE(63411)))) / 250.0)));
{ double i_47081 = 0.0;
for (; (i_47081 < n4_47080); (i_47081 = (i_47081 + 1.0))) {
(void)({ const Value t97025 = p_47042; ({ const Value t97026[] = {X_47046, Y_47047, Value((num(r_47048) * 0.9)), Value((num(r_47048) * 0.07)), ({ const Value t97027[] = {TX(6406), TX(6406)}; call(ink_47044, undefined, t97027, uint32_t(2)); }), ({ const Value t97028 = self; ({ const Value t97029[] = {c2_47043, ({ const Value t97030[] = {get(c2_47043, NM(575), SITE(63412)), redden_47058, Value((i_47081 / n4_47080))}; call(G.mix2_149, undefined, t97030, uint32_t(3)); })}; invoke(t97028, NM(2563), SITE(63413), t97029, uint32_t(2)); }); }), ({ const Value t97031 = self; ({ const Value t97032[] = {c2_47043, ({ const Value t97033[] = {get(c2_47043, NM(575), SITE(63414)), redden_47058, Value(((i_47081 + 0.6) / n4_47080))}; call(G.mix2_149, undefined, t97033, uint32_t(3)); })}; invoke(t97031, NM(2563), SITE(63415), t97032, uint32_t(2)); }); })}; invoke(t97025, NM(47), SITE(63416), t97026, uint32_t(7)); }); });
} }
}
}
double st4_47061 = (num(step4_47050) / num(sub2_47056));
double gap3_47062 = ((std::fabs(({ Value t97038 = ({ const Value t97034 = self; ({ const Value t97035[] = {c2_47043, Value(st4_47061)}; invoke(t97034, NM(2563), SITE(63417), t97035, uint32_t(2)); }); }); (num(t97038) - num(({ const Value t97036 = self; ({ const Value t97037[] = {c2_47043, Value(0.0)}; invoke(t97036, NM(2563), SITE(63418), t97037, uint32_t(2)); }); }))); })) * ro_47055) * num(kc_47051));
Value skip_47063 = ((gap3_47062 < 2.6) ? (truthy(Jmod(num(sub2_47056), 2.0)) ? sub2_47056 : Value(2.0)) : Value(1.0));
(void)(st4_47061 = (st4_47061 * num(skip_47063)));
double n3_47064 = Jround((num(hi_47049) / st4_47061));
{ double i_47082 = 0.0;
for (; (i_47082 <= n3_47064); (i_47082 = (i_47082 + 1.0))) {
{
double v_47083 = ({ double t97040 = i_47082; (t97040 * st4_47061); }); double b_47084 = ((std::fabs(({ double t97042 = (v_47083 / num(step4_47050)); (t97042 - Jround((v_47083 / num(step4_47050)))); })) < 0.000001) ? 0.0 : (((Jmod(half5_47057, 1.0) == 0.0) && (std::fabs(({ double t97041 = ((v_47083 / num(step4_47050)) * 2.0); (t97041 - Jround(((v_47083 / num(step4_47050)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_47085 = ({ const Value t97043 = self; ({ const Value t97044[] = {c2_47043, Value(v_47083)}; invoke(t97043, NM(2563), SITE(63419), t97044, uint32_t(2)); }); }); double C5_47086 = std::cos(num(a2_47085)); double s2_47087 = std::sin(num(a2_47085)); double l_47088 = (num(element(listed({Value((truthy(get(c2_47043, NM(2556), SITE(63420))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_47084)) * num(r_47048));
(void)({ const Value t97045 = p_47042; ({ const Value t97046[] = {((v_47083 >= (num(redden_47058) - 1.0)) ? H6_47054 : I2_47053), Value(f6863(element(listed({Value((truthy(get(c2_47043, NM(2556), SITE(63421))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_47084), r_47048, kc_47051)), add(X_47046, Value((C5_47086 * ro_47055))), add(Y_47047, Value((s2_47087 * ro_47055))), add(X_47046, Value((C5_47086 * (ro_47055 - l_47088)))), add(Y_47047, Value((s2_47087 * (ro_47055 - l_47088))))}; invoke(t97045, NM(48), SITE(63422), t97046, uint32_t(6)); }); });
}
} }
Box* h4_47065 = box(Value(0.0));
double full_47066 = ({ double t97048 = (num(r_47048) * num(({ const Value t97047 = get(c2_47043, NM(2564), SITE(63423)); truthy(t97047) ? t97047 : Value((truthy(get(c2_47043, NM(1133), SITE(63424))) ? 0.145 : 0.165)); }))); Jmax(t97048, (G.LEAST2_157 / num(kc_47051))); }); double least_47067 = (G.LEAST2_157 / num(kc_47051)); Value far7_47068 = ({ Value t97051 = ({ const Value t97049 = get(get(c2_47043, NM(121), SITE(63425)), NM(4), SITE(63426)); truthy(t97049) ? t97049 : Value(0.6); }); add(t97051, ({ const Value t97050 = get(get(c2_47043, NM(121), SITE(63427)), NM(303), SITE(63428)); !t97050.none() ? t97050 : Value(0.24); })); }); Value at14_47070 = Value(function(w6865, "at14", 1, {c2_47043, Value(reinterpret_cast<uint64_t>(h4_47065), 0), Value(ro_47055), r_47048, X_47046, Y_47047, far7_47068, self}, 2));
Value from3_47071 = ({ const Value t97052 = get(c2_47043, NM(100), SITE(63429)); truthy(t97052) ? t97052 : Value(0.0); });
Box* list5_47072 = box(Value(array()));
for (Walk t97053(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t97053.next();) { Value every_47098 = t97053.now();
for (Walk t97054(listed({Value(1.0), Value(0.88), Value(0.77)})); t97054.next();) { Value f3_47099 = t97054.now();
{
(void)(h4_47065->v = Value(Jmax((full_47066 * num(f3_47099)), least_47067)));
(void)(list5_47072->v = Value(array()));
{ Value v_47100 = from3_47071;
for (; ({ Value t97057 = v_47100; less(t97057, add(hi_47049, Value(1.0)), 2); }); (void)(v_47100 = ({ Value t97055 = v_47100; add(t97055, Value((num(step4_47050) * num(every_47098)))); }))) {
(void)({ const Value t97058 = list5_47072->v; ({ const Value t97059[] = {({ const Value t97060[] = {v_47100}; call(at14_47070, undefined, t97060, uint32_t(1)); })}; invoke(t97058, NM(2), SITE(63430), t97059, uint32_t(1)); }); });
} }
if (truthy(({ const Value t97061 = list5_47072->v; ({ const Value t97062[] = {Value(function(w6866, "", 2, {Value(reinterpret_cast<uint64_t>(list5_47072), 0), Value(reinterpret_cast<uint64_t>(h4_47065), 0)}, 2))}; invoke(t97061, NM(304), SITE(63431), t97062, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_47065->v, Value(least_47067), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t97063 = get(c2_47043, NM(135), SITE(63432)); set(self, NM(53), t97063, SITE(63433)); t97063; });
for (Walk t97064(list5_47072->v); t97064.next();) { const Value t97065 = listOf(t97064.now()); Value s2_47103 = element(t97065, 0.0); Value a2_47104 = element(t97065, 1.0); Value b_47105 = element(t97065, 2.0); Value v_47106 = element(t97065, 4.0);
(void)({ const Value t97066 = self; ({ const Value t97067[] = {p_47042, s2_47103, a2_47104, b_47105, h4_47065->v, ((less(v_47106, Value((num(redden_47058) - 1.0)), 3) && !equal(kind3_47060, TX(6407))) ? H6_47054 : I2_47053), get(c2_47043, NM(121), SITE(63434))}; invoke(t97066, NM(1743), SITE(63435), t97067, uint32_t(7)); }); });
}
double small11_47073 = Jmax((num(r_47048) * 0.115), least_47067); Value dim12_47074 = ({ const Value t97068[] = {get(c2_47043, NM(239), SITE(63436)), get(c2_47043, NM(115), SITE(63437)), Value(0.8)}; call(ink_47044, undefined, t97068, uint32_t(3)); });
if ((small11_47073 < (num(r_47048) * 0.2))) {
{
if (equal(get(c2_47043, NM(135), SITE(63438)), TX(5104))) {
{
Value y_47107 = ({ const Value t97070 = get(c2_47043, NM(2565), SITE(63439)); !t97070.none() ? t97070 : Value((truthy(({ const bool t97069 = less(get(c2_47043, NM(744), SITE(63441)), Value(0.0), 1); t97069 ? Value(t97069) : get(c2_47043, NM(2536), SITE(63442)); })) ? (-0.34) : (equal(get(c2_47043, NM(188), SITE(63440)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t97071 = p_47042; ({ const Value t97072[] = {get(G.U_21, NM(115), SITE(63443)), X_47046, add(Y_47047, Value((num(r_47048) * num(y_47107)))), Value(small11_47073), (truthy(({ const Value t97074 = get(c2_47043, NM(325), SITE(63444)); !truthy(t97074) ? t97074 : get(c2_47043, NM(203), SITE(63445)); })) ? ({ const Value t97073[] = {TX(6408)}; call(ink_47044, undefined, t97073, uint32_t(1)); }) : dim12_47074), TX(11), Value(500.0)}; invoke(t97071, NM(2553), SITE(63446), t97072, uint32_t(7)); }); });
}
} else {
for (Walk t97075(({ const Value t97077 = get(c2_47043, NM(596), SITE(63447)); truthy(t97077) ? t97077 : Value(array()); })); t97075.next();) { const Value t97076 = listOf(t97075.now()); Value s2_47108 = element(t97076, 0.0); Value a2_47109 = element(t97076, 1.0); Value b_47110 = element(t97076, 2.0);
if (((num(r_47048) * num(kc_47051)) > 34.0)) {
(void)({ const Value t97078 = p_47042; ({ const Value t97079[] = {s2_47108, add(X_47046, Value((num(a2_47109) * num(r_47048)))), add(Y_47047, Value((num(b_47110) * num(r_47048)))), Value(Jmin(small11_47073, (num(r_47048) * 0.125))), dim12_47074, TX(11), Value(500.0), Value(0.9)}; invoke(t97078, NM(2553), SITE(63448), t97079, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_47043, NM(188), SITE(63449)), Value(1.0))) {
{
(void)({ const Value t97080 = p_47042; ({ const Value t97081[] = {listed({Value((num(X_47046) - (num(r_47048) * 0.4))), add(Y_47047, Value((num(r_47048) * 0.5))), add(X_47046, Value((num(r_47048) * 0.4))), add(Y_47047, Value((num(r_47048) * 0.5))), add(X_47046, Value((num(r_47048) * 0.52))), add(Y_47047, Value((num(r_47048) * 0.97))), Value((num(X_47046) - (num(r_47048) * 0.52))), add(Y_47047, Value((num(r_47048) * 0.97)))}), Value(0.3), ({ const Value t97082[] = {TX(5549)}; call(ink_47044, undefined, t97082, uint32_t(1)); }), ({ const Value t97083[] = {TX(5778)}; call(ink_47044, undefined, t97083, uint32_t(1)); }), Value(0.14)}; invoke(t97080, NM(278), SITE(63450), t97081, uint32_t(5)); }); });
}
}
if (truthy(get(c2_47043, NM(2536), SITE(63451)))) {
{
double h1_47111 = Jmax((num(r_47048) * 0.15), least_47067);
(void)({ const Value t97084 = made(SHAPE(1202), {X_47046, add(Y_47047, Value((num(r_47048) * 0.52))), Value(Jmax((h1_47111 * 4.6), (num(r_47048) * 0.62))), Value((h1_47111 * 1.55)), get(c2_47043, NM(2536), SITE(63452)), (truthy(get(c2_47043, NM(2567), SITE(63453))) ? TX(6409) : TX(6410)), TX(6411), TX(6412), get(c2_47043, NM(2567), SITE(63454)), get(c2_47043, NM(121), SITE(63455))}); set(c2_47043, NM(269), t97084, SITE(63456)); t97084; });
(void)({ const Value t97085 = self; ({ const Value t97086[] = {p_47042, get(c2_47043, NM(269), SITE(63457)), ink_47044, on13_47045}; invoke(t97085, NM(2536), SITE(63458), t97086, uint32_t(4)); }); });
}
}
if (truthy(get(c2_47043, NM(744), SITE(63459)))) {
{
double h1_47112 = Jmax((num(r_47048) * 0.125), least_47067);
(void)({ const Value t97087 = made(SHAPE(1203), {add(Y_47047, Value((num(r_47048) * num(get(c2_47043, NM(744), SITE(63460)))))), Value(h1_47112)}); set(c2_47043, NM(2562), t97087, SITE(63461)); t97087; });
(void)({ Value t97093 = get(c2_47043, NM(2562), SITE(63463)); ({ const Value t97092 = listed({({ const Value t97088[] = {TX(5339)}; call(ink_47044, undefined, t97088, uint32_t(1)); }), ({ const Value t97089[] = {TX(6413), ({ const Value t97090 = get(c2_47043, NM(115), SITE(63462)); truthy(t97090) ? t97090 : TX(6414); })}; call(ink_47044, undefined, t97089, uint32_t(2)); }), ({ const Value t97091[] = {TX(6415)}; call(ink_47044, undefined, t97091, uint32_t(1)); })}); set(t97093, NM(173), t97092, SITE(63464)); t97092; }); });
}
}
return undefined;
}
// size2 7728
double f6864(Value s2_47089, Value far7_47068, Value c2_47043, Box* h4_47065) { 
return ({ double t97097 = (({ double t97096 = (num(lengthOf(s2_47089, SITE(63465))) * num(far7_47068)); (t97096 - num(({ const Value t97095 = get(get(c2_47043, NM(121), SITE(63466)), NM(303), SITE(63467)); !t97095.none() ? t97095 : Value(0.24); }))); }) + 0.1); (t97097 * num(h4_47065->v)); });
}
// function 7985
Value w6887(const Call& c) { (void)c;     Value p_47258 = c[0]; Value q2_47259 = c[1]; 
return Value((num(p_47258) - num(q2_47259)));
}
// function 8035
Value w6895(const Call& c) { (void)c;     Value q2_47269 = c[0]; 
return ({ const Value t97577 = ({ const Value t97574 = ({ Value t97569; t97569 = ({ const Value t97570 = q2_47269; if (t97570.none()) goto L97568; get(t97570, NM(1491), SITE(63954)); }); L97568: t97569; }); truthy(t97574) ? t97574 : ({ Value t97572; t97572 = ({ const Value t97573 = q2_47269; if (t97573.none()) goto L97571; get(t97573, NM(2597), SITE(63955)); }); L97571: t97572; }); }); truthy(t97577) ? t97577 : (equal(Value(kindOf(q2_47269)), TX(98)) ? ({ const Value t97575 = global(NM(2598), SITE(63956)); ({ const Value t97576[] = {q2_47269}; invoke(t97575, NM(2599), SITE(63957), t97576, uint32_t(1)); }); }) : Value(toStr(q2_47269))); });
}
// function 8050
Value w6902(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t97601 = self; invoke(t97601, NM(48), SITE(63978), nullptr, uint32_t(0)); });
(void)({ const Value t97602 = self; ({ const Value t97603[] = {Value(true)}; invoke(t97602, NM(2317), SITE(63979), t97603, uint32_t(1)); }); });
return undefined;
}
// function 8063
Value w6904(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_47277 = c[0]; 
return ({ const Value t97605 = self; ({ const Value t97606[] = {TX(6446), v_47277}; invoke(t97605, NM(2034), SITE(63981), t97606, uint32_t(2)); }); });
}
// rgb2 8365
Value w6948(const Call& c) { (void)c;     Value c2_47397 = c[0]; Value a2_47398 = c[1]; 
return glue({TX(85), Value(double(i32(num(element(c2_47397, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_47397, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_47397, 2.0))) | i32(0.0))), TX(1), a2_47398, TX(21)});
}
// blend2 8459
Value w6960(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47449 = c[0]; Value b_47450 = c[1]; Value t_47451 = c[2]; 
if ((equal(a2_47449, b_47450) || less(t_47451, Value(0.0), 2))) {
return a2_47449;
}
if (less(t_47451, Value(1.0), 3)) {
return b_47450;
}
Value o_47452 = made(SHAPE(1218), {(less(t_47451, Value(0.5), 0) ? get(a2_47449, NM(49), SITE(64425)) : get(b_47450, NM(49), SITE(64426))), get(a2_47449, NM(49), SITE(64427)), get(b_47450, NM(49), SITE(64428)), t_47451});
for (Walk t98106(G.FIELDS_232); t98106.next();) { Value k_47453 = t98106.now();
(void)({ const Value t98108 = ({ const Value t98107[] = {element(a2_47449, k_47453), element(b_47450, k_47453), t_47451}; call(G.mix3_221, undefined, t98107, uint32_t(3)); }); put(o_47452, k_47453, t98108); t98108; });
}
return o_47452;
}
// both 8791
Value w6989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_47563 = c[0]; Value k_47564 = c[1]; Value w_47565 = c[2]; Value at14_47566 = c[3]; Value len2_47567 = c[4]; Value dt_47568 = c[5]; 
double need3_47569 = ((equal(gap3_47563, null) || !truthy(get(self, NM(101), SITE(64666)))) ? 1.0 : (less(gap3_47563, Value(0.0), 1) ? ({ double t98431 = ((num(w_47565) * (1.0 - num(at14_47566))) - 14.0); (t98431 / Jmax(1.0, (num(gap3_47563) * num(k_47564)))); }) : ({ double t98432 = ((num(w_47565) * num(at14_47566)) - 14.0); (t98432 / Jmax(1.0, ((num(len2_47567) - num(gap3_47563)) * num(k_47564)))); }))); Value R3_47570 = ({ const Value t98434 = self; Value t98433 = get(t98434, NM(90), SITE(64667)); if (!truthy(t98433)) { t98433 = made(SHAPE(1220), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t98434, NM(90), t98433, SITE(64668)); } t98433; });
if ((need3_47569 < 0.5)) {
(void)({ const bool t98435 = false; set(R3_47570, NM(1443), Value(t98435), SITE(64669)); t98435; });
} else {
if ((need3_47569 > 0.66)) {
(void)({ const bool t98436 = true; set(R3_47570, NM(1443), Value(t98436), SITE(64670)); t98436; });
}
}
double goal_47571 = (((need3_47569 >= 1.0) || !truthy(get(R3_47570, NM(1443), SITE(64671)))) ? 1.0 : Jmax(0.62, need3_47569));
if (((less(Value(goal_47571), get(R3_47570, NM(504), SITE(64672)), 0) || less(Value(goal_47571), add(get(R3_47570, NM(504), SITE(64673)), Value(0.1)), 1)) || ((goal_47571 == 1.0) && ((need3_47569 > 1.12) || !truthy(get(R3_47570, NM(1443), SITE(64674))))))) {
(void)({ const double t98437 = goal_47571; set(R3_47570, NM(504), Value(t98437), SITE(64675)); t98437; });
}
Value to_47572 = get(R3_47570, NM(504), SITE(64676));
if (!truthy(get(self, NM(101), SITE(64677)))) {
{
(void)({ const double t98438 = 1.0; set(get(self, NM(90), SITE(64678)), NM(7), Value(t98438), SITE(64679)); t98438; });
(void)({ const double t98439 = 0.0; set(get(self, NM(90), SITE(64680)), NM(167), Value(t98439), SITE(64681)); t98439; });
}
} else {
(void)({ const Value t98440[] = {get(self, NM(90), SITE(64682)), to_47572, Value(1.8), ({ const Value t98441[] = {dt_47568, Value(0.0), Value(0.1)}; call(G.clamp4_220, undefined, t98441, uint32_t(3)); })}; call(G.spring_275, undefined, t98440, uint32_t(4)); });
}
return get(get(self, NM(90), SITE(64683)), NM(7), SITE(64684));
}
// function 9934
Value w7063(const Call& c) { (void)c;   const Value X_48047 = c.fn->held_()[0];  Value q2_48048 = c[0]; 
return Value(((equal(get(q2_48048, NM(56), SITE(65277)), TX(52)) && less(X_48047, get(q2_48048, NM(77), SITE(65278)), 1)) && less(X_48047, get(q2_48048, NM(75), SITE(65279)), 0)));
}
// translate 11005
Value w7102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48197 = c[0]; Value y_48198 = c[1]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99365 = get(G.P2_404, NM(180), SITE(65400)); ({ const Value t99366[] = {self, x_48197, y_48198}; invoke(t99365, NM(226), SITE(65401), t99366, uint32_t(3)); }); });
return undefined;
}
// draw 12310
Value w7209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48812 = c[0]; Value r_48813 = c[1]; Value s2_48814 = c[2]; 
Value q2_48815 = (less(({ const Value t100776[] = {Value(1.0)}; call(r_48813, undefined, t100776, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_479 : G.GREY_487); Value R3_48816 = (less(({ const Value t100777[] = {Value(2.0)}; call(r_48813, undefined, t100777, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_485 : G.TILE2_486);
(void)({ const Value t100778[] = {P14_48812, Value(43.0), Value(15.0), Value(18.0), q2_48815, R3_48816, add(s2_48814, Value(5.0))}; call(G.apse_492, undefined, t100778, uint32_t(7)); });
(void)({ const Value t100779 = P14_48812; ({ const Value t100780[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_48815}; invoke(t100779, NM(82), SITE(66415), t100780, uint32_t(5)); }); });
(void)({ const Value t100781 = P14_48812; ({ const Value t100782[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t100783 = P14_48812; ({ const Value t100784[] = {R3_48816}; invoke(t100783, NM(249), SITE(66416), t100784, uint32_t(1)); }); })}; invoke(t100781, NM(245), SITE(66417), t100782, uint32_t(2)); }); });
(void)({ const Value t100785[] = {P14_48812, ({ const Value t100786 = global(NM(154), SITE(66418)); ({ const Value t100787[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w7210, "", 2, {}, 2))}; invoke(t100786, NM(100), SITE(66419), t100787, uint32_t(2)); }); }), G.DARK2_495}; call(G.gothic_494, undefined, t100785, uint32_t(3)); });
(void)({ const Value t100788[] = {P14_48812, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_48814, Value(0.3)}; call(G.win_489, undefined, t100788, uint32_t(9)); });
{ double e_48819 = 0.0;
for (; (e_48819 < 8.0); (e_48819 = (e_48819 + 1.0))) {
{
(void)({ const Value t100790 = P14_48812; ({ const Value t100791[] = {Value((12.0 + (e_48819 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_48815}; invoke(t100790, NM(82), SITE(66420), t100791, uint32_t(5)); }); });
(void)({ const Value t100792[] = {P14_48812, Value((12.0 + (e_48819 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_48815, Value(0.1)}; call(G.tri_488, undefined, t100792, uint32_t(7)); });
}
} }
(void)({ const Value t100793 = P14_48812; ({ const Value t100794[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_48815}; invoke(t100793, NM(82), SITE(66421), t100794, uint32_t(5)); }); });
(void)({ const Value t100795[] = {P14_48812, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK2_495}; call(G.gothic_494, undefined, t100795, uint32_t(3)); });
(void)({ const Value t100796[] = {P14_48812, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_491, undefined, t100796, uint32_t(4)); });
for (Walk t100797(listed({Value(0.0), Value(10.0)})); t100797.next();) { Value a2_48820 = t100797.now();
{
(void)({ const Value t100798 = P14_48812; ({ const Value t100799[] = {a2_48820, Value((-2.0)), Value(1.4), Value(44.0), q2_48815}; invoke(t100798, NM(82), SITE(66422), t100799, uint32_t(5)); }); });
(void)({ const Value t100800[] = {P14_48812, a2_48820, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_485, Value(0.1)}; call(G.tri_488, undefined, t100800, uint32_t(7)); });
}
}
(void)({ const Value t100801 = P14_48812; ({ const Value t100802[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t100803 = P14_48812; ({ const Value t100804[] = {(less(({ const Value t100805[] = {Value(3.0)}; call(r_48813, undefined, t100805, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_484 : G.SLATE2_485)}; invoke(t100803, NM(249), SITE(66423), t100804, uint32_t(1)); }); })}; invoke(t100801, NM(245), SITE(66424), t100802, uint32_t(2)); }); });
(void)({ const Value t100806[] = {P14_48812, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_490, undefined, t100806, uint32_t(4)); });
return undefined;
}
// spikes 12546
Value w7232(const Call& c) { (void)c;     Value P14_48927 = c[0]; Value l_48928 = c[1]; Value q2_48929 = c[2]; 
const Value t101121 = P14_48927; needObject(t101121); Value c2_48930 = get(t101121, NM(128), SITE(66574));
(void)({ const Value t101122 = c2_48930; invoke(t101122, NM(159), SITE(66575), nullptr, uint32_t(0)); });
for (Walk t101123(l_48928); t101123.next();) { const Value t101124 = listOf(t101123.now()); Value a2_48931 = element(t101124, 0.0); Value b_48932 = element(t101124, 1.0); Value w_48933 = element(t101124, 2.0); Value h4_48934 = element(t101124, 3.0);
{
(void)({ const Value t101125 = c2_48930; ({ const Value t101126[] = {({ const Value t101127 = P14_48927; ({ const Value t101128[] = {Value((num(a2_48931) - (num(w_48933) / 2.0)))}; invoke(t101127, NM(83), SITE(66576), t101128, uint32_t(1)); }); }), ({ const Value t101129 = P14_48927; ({ const Value t101130[] = {b_48932}; invoke(t101129, NM(241), SITE(66577), t101130, uint32_t(1)); }); })}; invoke(t101125, NM(166), SITE(66578), t101126, uint32_t(2)); }); });
(void)({ const Value t101131 = c2_48930; ({ const Value t101132[] = {({ const Value t101133 = P14_48927; ({ const Value t101134[] = {Value((num(a2_48931) - (num(w_48933) * 0.4)))}; invoke(t101133, NM(83), SITE(66579), t101134, uint32_t(1)); }); }), ({ const Value t101135 = P14_48927; ({ const Value t101136[] = {add(b_48932, Value((num(h4_48934) * 0.34)))}; invoke(t101135, NM(241), SITE(66580), t101136, uint32_t(1)); }); })}; invoke(t101131, NM(165), SITE(66581), t101132, uint32_t(2)); }); });
(void)({ const Value t101137 = c2_48930; ({ const Value t101138[] = {({ const Value t101139 = P14_48927; ({ const Value t101140[] = {Value((num(a2_48931) - (num(w_48933) * 0.62)))}; invoke(t101139, NM(83), SITE(66582), t101140, uint32_t(1)); }); }), ({ const Value t101141 = P14_48927; ({ const Value t101142[] = {add(b_48932, Value((num(h4_48934) * 0.36)))}; invoke(t101141, NM(241), SITE(66583), t101142, uint32_t(1)); }); })}; invoke(t101137, NM(165), SITE(66584), t101138, uint32_t(2)); }); });
(void)({ const Value t101143 = c2_48930; ({ const Value t101144[] = {({ const Value t101145 = P14_48927; ({ const Value t101146[] = {a2_48931}; invoke(t101145, NM(83), SITE(66585), t101146, uint32_t(1)); }); }), ({ const Value t101147 = P14_48927; ({ const Value t101148[] = {add(b_48932, h4_48934)}; invoke(t101147, NM(241), SITE(66586), t101148, uint32_t(1)); }); })}; invoke(t101143, NM(165), SITE(66587), t101144, uint32_t(2)); }); });
(void)({ const Value t101149 = c2_48930; ({ const Value t101150[] = {({ const Value t101151 = P14_48927; ({ const Value t101152[] = {add(a2_48931, Value((num(w_48933) * 0.62)))}; invoke(t101151, NM(83), SITE(66588), t101152, uint32_t(1)); }); }), ({ const Value t101153 = P14_48927; ({ const Value t101154[] = {add(b_48932, Value((num(h4_48934) * 0.36)))}; invoke(t101153, NM(241), SITE(66589), t101154, uint32_t(1)); }); })}; invoke(t101149, NM(165), SITE(66590), t101150, uint32_t(2)); }); });
(void)({ const Value t101155 = c2_48930; ({ const Value t101156[] = {({ const Value t101157 = P14_48927; ({ const Value t101158[] = {add(a2_48931, Value((num(w_48933) * 0.4)))}; invoke(t101157, NM(83), SITE(66591), t101158, uint32_t(1)); }); }), ({ const Value t101159 = P14_48927; ({ const Value t101160[] = {add(b_48932, Value((num(h4_48934) * 0.34)))}; invoke(t101159, NM(241), SITE(66592), t101160, uint32_t(1)); }); })}; invoke(t101155, NM(165), SITE(66593), t101156, uint32_t(2)); }); });
(void)({ const Value t101161 = c2_48930; ({ const Value t101162[] = {({ const Value t101163 = P14_48927; ({ const Value t101164[] = {add(a2_48931, Value((num(w_48933) / 2.0)))}; invoke(t101163, NM(83), SITE(66594), t101164, uint32_t(1)); }); }), ({ const Value t101165 = P14_48927; ({ const Value t101166[] = {b_48932}; invoke(t101165, NM(241), SITE(66595), t101166, uint32_t(1)); }); })}; invoke(t101161, NM(165), SITE(66596), t101162, uint32_t(2)); }); });
(void)({ const Value t101167 = c2_48930; invoke(t101167, NM(164), SITE(66597), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101170 = ({ const Value t101168 = P14_48927; ({ const Value t101169[] = {q2_48929}; invoke(t101168, NM(173), SITE(66598), t101169, uint32_t(1)); }); }); set(c2_48930, NM(25), t101170, SITE(66599)); t101170; });
(void)({ const Value t101171 = c2_48930; invoke(t101171, NM(161), SITE(66600), nullptr, uint32_t(0)); });
if (less(get(P14_48927, NM(235), SITE(66601)), Value(1.2), 1)) {
{
(void)({ const Value t101172 = get(P14_48927, NM(358), SITE(66602)); set(c2_48930, NM(158), t101172, SITE(66603)); t101172; });
(void)({ const double t101173 = 0.7; set(c2_48930, NM(162), Value(t101173), SITE(66604)); t101173; });
(void)({ const Value t101174 = c2_48930; invoke(t101174, NM(163), SITE(66605), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// before 12798
Value w7255(const Call& c) { Globals& G = *now_; (void)c;     Value K_49020 = c[0]; Value i_49021 = c[1]; Value z_49022 = c[2]; Value wide4_49023 = c[3]; Value more7_49024 = c[4]; 
double m3_49025 = ({ Value t101314 = get(K_49020, NM(181), SITE(66731)); (num(t101314) / num(add(z_49022, get(K_49020, NM(285), SITE(66732))))); }); Value mat5_49026 = ({ const Value t101315[] = {K_49020, z_49022}; call(G.matAt_511, undefined, t101315, uint32_t(2)); }); Value sd_49027 = get(i_49021, NM(106), SITE(66733));
{ Box* e_49028 = box(Value(0.0));
for (bool t101316 = false;; t101316 = true) { if (t101316) { e_49028 = box(e_49028->v); (e_49028->v = Value((num(e_49028->v) + 1.0)));
 } if (!({ Value t101317 = e_49028->v; less(t101317, Value((num(wide4_49023) / 13.0)), 0); })) break;
{
double X_49029 = ({ double t101321 = ({ double t101319 = ({ Value t101318 = get(i_49021, NM(77), SITE(66734)); (num(t101318) - (num(wide4_49023) / 2.0)); }); (t101319 + (num(add(e_49028->v, Value(0.5))) * 13.0)); }); (t101321 + (3.0 * num(({ const Value t101320[] = {sd_49027, e_49028->v, Value(41.0)}; call(G.hash_224, undefined, t101320, uint32_t(3)); })))); });
if (less(({ const Value t101322[] = {sd_49027, e_49028->v, Value(42.0)}; call(G.hash_224, undefined, t101322, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P14_49030 = f126(K_49020, made(SHAPE(33), {({ const Value t101323 = K_49020; ({ const Value t101324[] = {Value(X_49029), z_49022}; invoke(t101323, NM(296), SITE(66735), t101324, uint32_t(2)); }); }), add(({ const Value t101325 = K_49020; ({ const Value t101326[] = {({ const Value t101327 = get(K_49020, NM(78), SITE(66736)); ({ const Value t101328[] = {Value(X_49029), z_49022}; invoke(t101327, NM(53), SITE(66737), t101328, uint32_t(2)); }); }), z_49022}; invoke(t101325, NM(297), SITE(66738), t101326, uint32_t(2)); }); }), Value(1.0)), Value(m3_49025), mat5_49026, ({ const Value t101329 = K_49020; ({ const Value t101330[] = {get(K_49020, NM(48), SITE(66739)), Value(0.5)}; invoke(t101329, NM(233), SITE(66740), t101330, uint32_t(2)); }); }), Value(function(w7256, "r", 1, {sd_49027, Value(reinterpret_cast<uint64_t>(e_49028), 0)}, 2))}), undefined);
if ((({ Value t101333 = ({ const Value t101331 = P14_49030; ({ const Value t101332[] = {Value(0.0)}; invoke(t101331, NM(83), SITE(66741), t101332, uint32_t(1)); }); }); less(t101333, Value((num(get(get(K_49020, NM(82), SITE(66742)), NM(7), SITE(66743))) - 50.0)), 0); }) || ({ Value t101336 = ({ const Value t101334 = P14_49030; ({ const Value t101335[] = {Value(0.0)}; invoke(t101334, NM(83), SITE(66744), t101335, uint32_t(1)); }); }); less(t101336, add(get(K_49020, NM(300), SITE(66745)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t101337[] = {sd_49027, e_49028->v, Value(43.0)}; call(G.hash_224, undefined, t101337, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t101338 = P14_49030; ({ const Value t101339[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t101340[] = {sd_49027, e_49028->v, Value(44.0)}; call(G.hash_224, undefined, t101340, uint32_t(3)); }))))), TX(82), Value(double(i32(num(e_49028->v)) & i32(7.0)))}; invoke(t101338, NM(261), SITE(66746), t101339, uint32_t(5)); }); });
} else {
{
(void)({ const Value t101341 = P14_49030; ({ const Value t101342[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t101341, NM(246), SITE(66747), t101342, uint32_t(3)); }); });
(void)({ const Value t101343 = P14_49030; ({ const Value t101344[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t101343, NM(82), SITE(66748), t101344, uint32_t(5)); }); });
(void)({ const Value t101345 = P14_49030; ({ const Value t101346[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_392, Value(1.0), Value(0.4)}; invoke(t101345, NM(257), SITE(66749), t101346, uint32_t(6)); }); });
(void)({ const Value t101347 = P14_49030; ({ const Value t101348[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_392, Value(0.3), Value(0.4)}; invoke(t101347, NM(259), SITE(66750), t101348, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_49020, NM(171), SITE(66751)), NM(352), SITE(66752)), Value((-16.0)), 1) || less(get(K_49020, NM(102), SITE(66753)), Value(17.0), 1))) {
{ double e_49032 = 0.0;
for (; ({ double t101350 = e_49032; (t101350 < (num(wide4_49023) / 9.0)); }); (e_49032 = (e_49032 + 1.0))) {
{
Value v_49033 = ({ const Value t101351[] = {K_49020, Value((14.0 + (8.0 * num(({ const Value t101352[] = {sd_49027, Value(e_49032), Value(45.0)}; call(G.hash_224, undefined, t101352, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t101353[] = {sd_49027, Value(e_49032), Value(46.0)}; call(G.hash_224, undefined, t101353, uint32_t(3)); })) * 2.0))}; call(G.toFro_399, undefined, t101351, uint32_t(4)); }); double go4_49034 = Jmod(e_49032, 3.0); Value X_49035 = ({ double t101356 = ({ double t101355 = ({ Value t101354 = get(i_49021, NM(77), SITE(66754)); (num(t101354) - (num(wide4_49023) / 2.0)); }); (t101355 + ((e_49032 + 0.5) * 9.0)); }); add(Value(t101356), (truthy(go4_49034) ? get(v_49033, NM(7), SITE(66755)) : Value(0.0))); });
(void)({ const Value t101357 = K_49020; ({ const Value t101358[] = {X_49035, Value(({ double t101360 = (num(z_49022) - 2.0); (t101360 - (2.0 * num(({ const Value t101359[] = {sd_49027, Value(e_49032), Value(47.0)}; call(G.hash_224, undefined, t101359, uint32_t(3)); })))); })), ({ Obj* t101361 = object(4); copyInto(t101361, ({ const Value t101362 = K_49020; ({ const Value t101363[] = {Value(double(i32(num(add(sd_49027, Value((e_49032 * 7.0))))) & i32(4095.0)))}; invoke(t101362, NM(353), SITE(66756), t101363, uint32_t(1)); }); })); t101361->put(NM(114), get(v_49033, NM(114), SITE(66757))); t101361->put(NM(111), (truthy(go4_49034) ? get(v_49033, NM(80), SITE(66758)) : ({ 0.0; undefined; }))); t101361->put(NM(57), ({ const Value t101365 = ({ Value t101364 = listed({Value(0.0), TX(321), TX(2098), Value(0.0), TX(623)}); element(t101364, Jmod(e_49032, 5.0)); }); truthy(t101365) ? t101365 : ({ 0.0; undefined; }); })); Value{t101361}; })}; invoke(t101357, NM(125), SITE(66759), t101358, uint32_t(3)); }); });
}
} }
}
(void)({ Value t101367; t101367 = ({ const Value t101368 = more7_49024; if (t101368.none()) goto L101366; ({ const Value t101369[] = {Value((num(z_49022) - 5.0))}; call(t101368, undefined, t101369, uint32_t(1)); }); }); L101366: t101367; });
return undefined;
}
// function 12819
Value w7258(const Call& c) { (void)c;   const Value K_49036 = c.fn->held_()[0]; const Value z_49038 = c.fn->held_()[1];  Value X12_49041 = c[0]; 
return ({ const Value t101375 = get(K_49036, NM(78), SITE(66761)); ({ const Value t101376[] = {X12_49041, z_49038}; invoke(t101375, NM(53), SITE(66762), t101376, uint32_t(2)); }); });
}
// function 15907
Value w7446(const Call& c) { (void)c;   const double a2_50499 = num(c.fn->held_()[0]); const double w_50501 = num(c.fn->held_()[1]); const double h4_50500 = num(c.fn->held_()[2]);  Value q2_50505 = c[0]; 
return listed({listed({Value((a2_50499 - (w_50501 * 0.42))), Value(((h4_50500 * num(q2_50505)) / 6.0))}), listed({Value((a2_50499 + (w_50501 * 0.36))), Value((((h4_50500 * num(q2_50505)) / 6.0) + 1.0))})});
}
// mat5 16779
Value f7521(Value q2_51069, Value a2_51070, Value css12_51064, Value mixc16_51065, Value K_51062, Value z_51063, Value L3_51066, double dark5_51067) { if (missing(a2_51070)) a2_51070 = Value(1.0); 
return ({ const Value t107299[] = {({ const Value t107300[] = {({ const Value t107301 = K_51062; ({ const Value t107302[] = {z_51063, ({ const Value t107303 = L3_51066; ({ const Value t107304[] = {q2_51069}; invoke(t107303, NM(267), SITE(70686), t107304, uint32_t(1)); }); })}; invoke(t107301, NM(284), SITE(70687), t107302, uint32_t(2)); }); }), get(L3_51066, NM(78), SITE(70688)), Value(dark5_51067)}; call(mixc16_51065, undefined, t107300, uint32_t(3)); }), a2_51070}; call(css12_51064, undefined, t107299, uint32_t(2)); });
}
Value w7521(const Call& c) { (void)c; const Value css12_51064 = c.fn->held_()[0]; const Value mixc16_51065 = c.fn->held_()[1]; const Value K_51062 = c.fn->held_()[2]; const Value z_51063 = c.fn->held_()[3]; const Value L3_51066 = c.fn->held_()[4]; const double dark5_51067 = num(c.fn->held_()[5]); return Value(f7521(c[0], c[1], css12_51064, mixc16_51065, K_51062, z_51063, L3_51066, dark5_51067)); }
// wet2 17257
Value w7554(const Call& c) { (void)c;     Value K_51212 = c[0]; Value i_51213 = c[1]; Value z_51214 = c[2]; 
Value R3_51215 = ({ const Value t107590 = get(({ Value t107588 = get(K_51212, NM(372), SITE(70869)); element(t107588, get(K_51212, NM(373), SITE(70870))); }), NM(421), SITE(70871)); truthy(t107590) ? t107590 : get(({ Value t107589 = get(K_51212, NM(372), SITE(70872)); element(t107589, get(K_51212, NM(375), SITE(70873))); }), NM(421), SITE(70874)); });
return ({ const Value t107594 = R3_51215; !truthy(t107594) ? t107594 : Value(({ Value t107593 = ({ const Value t107591 = get(K_51212, NM(78), SITE(70875)); ({ const Value t107592[] = {get(i_51213, NM(77), SITE(70876)), z_51214}; invoke(t107591, NM(53), SITE(70877), t107592, uint32_t(2)); }); }); less(t107593, Value((num(get(R3_51215, NM(422), SITE(70878))) - 0.5)), 0); })); });
}
// dockAt 19662
Value w7693(const Call& c) { Globals& G = *now_; (void)c;     Value i_51842 = c[0]; Value n3_51843 = c[1]; 
return ({ Value t109107 = get(i_51842, NM(77), SITE(71824)); add(t109107, Value(({ double t109106 = (num(n3_51843) - ((num(get(G.STOP_672, NM(875), SITE(71825))) - 1.0) / 2.0)); (t109106 * num(get(G.STOP_672, NM(303), SITE(71826)))); }))); });
}
// line2 19712
Value w7697(const Call& c) { (void)c;     Value c2_51854 = c[0]; Value p_51855 = c[1]; 
(void)({ const Value t109119 = c2_51854; invoke(t109119, NM(159), SITE(71833), nullptr, uint32_t(0)); });
(void)({ const Value t109120 = p_51855; ({ const Value t109121[] = {Value(function(w7698, "", 2, {c2_51854}, 2))}; invoke(t109120, NM(21), SITE(71834), t109121, uint32_t(1)); }); });
return undefined;
}
// side 20812
Value w7741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_51967 = c[0]; 
Value T4_51968 = get(self, NM(830), SITE(71955));
if (({ Value t109347 = get(o_51967, NM(108), SITE(71956)); !equal(t109347, ({ 0.0; undefined; })); })) {
return ({ double t109348 = (num(get(o_51967, NM(108), SITE(71957))) - 30.0); add(Value(t109348), get(T4_51968, NM(242), SITE(71958))); });
}
return Value(({ Value t109354 = ({ double t109351 = (num(({ const Value t109349 = get(T4_51968, NM(4), SITE(71959)); ({ const Value t109350[] = {get(o_51967, NM(77), SITE(71960)), get(o_51967, NM(53), SITE(71961)), get(o_51967, NM(114), SITE(71962))}; invoke(t109349, NM(108), SITE(71963), t109350, uint32_t(3)); }); })) - 30.0); add(Value(t109351), get(T4_51968, NM(242), SITE(71964))); }); (num(t109354) - (less(get(T4_51968, NM(924), SITE(71968)), Value(0.0), 1) ? (3.7 * num(({ const Value t109352 = T4_51968; ({ const Value t109353[] = {get(T4_51968, NM(924), SITE(71965))}; invoke(t109352, NM(479), SITE(71966), t109353, uint32_t(1)); }); }))) : (2.4 * num(get(T4_51968, NM(924), SITE(71967)))))); }));
}
// function 21289
Value w7779(const Call& c) { (void)c;   const Value art2_52100 = c.fn->held_()[0];  Value e_52102 = c[0]; 
return ({ const bool t109778 = less(element(e_52102, 1.0), Value(0.0), 1); !t109778 ? Value(t109778) : ({ const bool t109777 = (!equal(Value(kindOf(element(e_52102, 0.0))), TX(1754)) || !truthy(art2_52100)); t109777 ? Value(t109777) : element(art2_52100, element(e_52102, 0.0)); }); });
}
// function 21551
Value w7807(const Call& c) { (void)c;     Value q2_52261 = c[0]; 
return get(q2_52261, NM(49), SITE(72921));
}
// ahead 21722
Value w7827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52343 = c[0]; Value s2_52344 = c[1]; Value v_52345 = c[2]; Value st4_52346 = c[3]; Value open11_52347 = c[4]; Value time_52348 = c[5]; 
Value T4_52349 = get(self, NM(830), SITE(73167)); Value l_52350 = get(T4_52349, NM(183), SITE(73168));
Value hit2_52351 = null; double gap3_52352 = 0.0; double half5_52353 = 0.0;
for (Walk t110465(l_52350); t110465.next();) { Value o_52357 = t110465.now();
if ((((less(get(o_52357, NM(114), SITE(73169)), Value(0.0), 1) && !truthy(get(o_52357, NM(523), SITE(73170)))) && less(get(o_52357, NM(53), SITE(73171)), Value(0.7), 0)) && less(v_52345, add(get(o_52357, NM(167), SITE(73172)), Value(0.6)), 1))) {
{
double h4_52358 = (num(({ Value t110466 = get(o_52357, NM(58), SITE(73173)); add(t110466, get(T4_52349, NM(58), SITE(73174))); })) / 2.0); double g_52359 = ((num(get(o_52357, NM(77), SITE(73175))) - num(s2_52344)) - h4_52358);
if ((((g_52359 > ((-2.0) * h4_52358)) && (g_52359 < Jmax(16.0, ((num(v_52345) - num(get(o_52357, NM(167), SITE(73176)))) * 4.0)))) && (!truthy(hit2_52351) || (g_52359 < gap3_52352)))) {
{
(void)(hit2_52351 = o_52357);
(void)(gap3_52352 = g_52359);
(void)(half5_52353 = h4_52358);
}
}
}
}
}
if (truthy(get(self, NM(1146), SITE(73177)))) {
{
Value c2_52360 = get(self, NM(1146), SITE(73178)); Value o_52361 = get(c2_52360, NM(112), SITE(73179));
if (truthy(({ const bool t110473 = ((!truthy(({ const Value t110467 = l_52350; ({ const Value t110468[] = {o_52361}; invoke(t110467, NM(277), SITE(73180), t110468, uint32_t(1)); }); })) || ({ Value t110469 = get(o_52361, NM(77), SITE(73181)); less(t110469, Value((num(s2_52344) - 25.0)), 0); })) || less(time_52348, add(get(c2_52360, NM(1138), SITE(73182)), Value(3.0)), 1)); t110473 ? Value(t110473) : ({ const Value t110472 = get(c2_52360, NM(858), SITE(73183)); !truthy(t110472) ? t110472 : Value(!truthy(({ const Value t110470 = l_52350; ({ const Value t110471[] = {get(c2_52360, NM(858), SITE(73184))}; invoke(t110470, NM(277), SITE(73185), t110471, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t110474 = null; set(self, NM(1146), t110474, SITE(73186)); t110474; });
(void)({ const Value t110475 = ({ 0.0; undefined; }); set(o_52361, NM(2736), t110475, SITE(73187)); t110475; });
if (truthy(get(c2_52360, NM(2522), SITE(73188)))) {
(void)({ const double t110476 = 0.0; set(get(c2_52360, NM(2522), SITE(73189)), NM(2737), Value(t110476), SITE(73190)); t110476; });
}
}
} else {
{
double r_52362 = (num(get(c2_52360, NM(1138), SITE(73191))) - num(time_52348)); double d_52363 = ({ double t110478 = (num(get(o_52361, NM(77), SITE(73192))) - num(s2_52344)); (t110478 - (num(({ Value t110477 = get(o_52361, NM(58), SITE(73193)); add(t110477, get(T4_52349, NM(58), SITE(73194))); })) / 2.0)); });
if ((r_52362 > 0.8)) {
{
(void)({ const Value t110481 = ({ const Value t110479[] = {Value(((d_52363 / r_52362) - num(v_52345))), Value((num(get(c2_52360, NM(167), SITE(73195))) * 0.72)), Value(({ Value t110480 = get(c2_52360, NM(13), SITE(73196)); Jmin(num(t110480), (num(get(c2_52360, NM(167), SITE(73197))) * 1.25)); }))}; call(G.clamp4_220, undefined, t110479, uint32_t(3)); }); set(o_52361, NM(2736), t110481, SITE(73198)); t110481; });
if (truthy(get(c2_52360, NM(2522), SITE(73199)))) {
(void)({ Value t110484 = get(c2_52360, NM(2522), SITE(73202)); ({ const Value t110483 = ({ Value t110482 = get(o_52361, NM(2736), SITE(73200)); add(t110482, get(c2_52360, NM(2738), SITE(73201))); }); set(t110484, NM(2736), t110483, SITE(73203)); t110483; }); });
}
}
}
}
}
if (truthy(get(self, NM(1146), SITE(73204)))) {
return undefined;
}
}
}
double rel_52354 = (truthy(hit2_52351) ? (num(v_52345) - num(get(hit2_52351, NM(167), SITE(73205)))) : 0.0); Value tail3_52355 = (truthy(hit2_52351) ? ({ const Value t110485 = self; ({ const Value t110486[] = {Value(gap3_52352), Value(half5_52353), Value(rel_52354)}; invoke(t110485, NM(534), SITE(73206), t110486, uint32_t(3)); }); }) : Value(0.0)); Value busy3_52356 = ({ const Value t110487 = hit2_52351; !truthy(t110487) ? t110487 : Value(((gap3_52352 < (rel_52354 * 3.6)) || less(get(T4_52349, NM(924), SITE(73207)), Value(0.1), 1))); });
if (truthy(busy3_52356)) {
{
Value due2_52364 = ({ const Value t110493 = ({ const Value t110492 = ({ const Value t110491 = ({ const Value t110490 = ({ const Value t110489 = ({ const Value t110488 = open11_52347; !truthy(t110488) ? t110488 : Value(less(get(self, NM(494), SITE(73208)), Value(0.0), 0)); }); !truthy(t110489) ? t110489 : Value(equal(get(T4_52349, NM(1462), SITE(73209)), Value(1.0))); }); !truthy(t110490) ? t110490 : Value(less(get(T4_52349, NM(924), SITE(73210)), Value(0.6), 0)); }); !truthy(t110491) ? t110491 : Value((rel_52354 > 2.5)); }); !truthy(t110492) ? t110492 : Value(less(tail3_52355, Value(9.0), 0)); }); !truthy(t110493) ? t110493 : Value(less(tail3_52355, Value(1.0), 1)); });
if (truthy(due2_52364)) {
{
Value p_52365 = ({ const Value t110494 = get(T4_52349, NM(80), SITE(73211)); ({ const Value t110495[] = {add(s2_52344, Value(60.0))}; invoke(t110494, NM(53), SITE(73212), t110495, uint32_t(1)); }); }); bool three_52366 = less(({ const Value t110496 = self; invoke(t110496, NM(1269), SITE(73213), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t110497 = self; ({ const Value t110498[] = {s2_52344, v_52345, st4_52346, hit2_52351, tail3_52355, Value(three_52366)}; invoke(t110497, NM(1492), SITE(73214), t110498, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_52365; undefined; });
}
}
{ double i_52367 = (num(lengthOf(l_52350, SITE(73215))) - 1.0);
for (; (i_52367 >= 0.0); (i_52367 = (i_52367 - 1.0))) {
{
Value o_52368 = element(l_52350, i_52367); double d_52369 = (num(get(o_52368, NM(77), SITE(73216))) - num(s2_52344));
if ((((((less(get(o_52368, NM(114), SITE(73217)), Value(0.0), 0) && !truthy(get(o_52368, NM(523), SITE(73218)))) && !truthy(get(o_52368, NM(147), SITE(73219)))) && !truthy(get(o_52368, NM(578), SITE(73220)))) && (d_52369 > ({ double t110500 = G.FAR_775; (t110500 + (num(v_52345) * 0.3)); }))) && ({ double t110501 = (d_52369 / num(add(v_52345, get(o_52368, NM(167), SITE(73221))))); less(Value(t110501), add(tail3_52355, Value(1.6)), 0); }))) {
(void)({ const Value t110502 = l_52350; ({ const Value t110503[] = {Value(i_52367), Value(1.0)}; invoke(t110502, NM(318), SITE(73222), t110503, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t110509 = ({ const Value t110506 = ({ const Value t110505 = ({ const Value t110504 = open11_52347; !truthy(t110504) ? t110504 : Value(less(get(self, NM(1430), SITE(73223)), Value(0.0), 0)); }); !truthy(t110505) ? t110505 : Value(less(get(T4_52349, NM(924), SITE(73224)), Value(0.1), 0)); }); !truthy(t110506) ? t110506 : Value(less(get(T4_52349, NM(924), SITE(73225)), Value((-0.1)), 1)); }); !truthy(t110509) ? t110509 : Value(!truthy(({ const Value t110507 = l_52350; ({ const Value t110508[] = {Value(function(w7828, "", 1, {s2_52344, v_52345}, 2))}; invoke(t110507, NM(55), SITE(73226), t110508, uint32_t(1)); }); }))); }))) {
(void)({ const Value t110510 = self; ({ const Value t110511[] = {s2_52344, v_52345, st4_52346}; invoke(t110510, NM(2739), SITE(73227), t110511, uint32_t(3)); }); });
}
}
return undefined;
}
// rate 22332
Value w7880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52627 = c[0]; 
return Value(({ double t111172 = ({ double t111170 = (1.25 * num(get(self, NM(642), SITE(73926)))); (t111170 * (truthy(get(o_52627, NM(593), SITE(73927))) ? 0.78 : 1.0)); }); Jmin(t111172, num(({ const Value t111171[] = {o_52627}; call(G.slide_804, undefined, t111171, uint32_t(1)); }))); }));
}
// over 23629
Value w7999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_53326 = c[0]; 
return (truthy(({ const Value t113111 = get(self, NM(467), SITE(75898)); !truthy(t113111) ? t113111 : Value(less(out10_53326, Value(0.0), 1)); })) ? Value((num(({ const Value t113110[] = {get(self, NM(467), SITE(75897)), out10_53326}; call(G.oursAt_236, undefined, t113110, uint32_t(2)); })) / 3.7)) : out10_53326);
}
// down 24387
Value w8023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53622 = c[0]; Value dt_53623 = c[1]; Value s2_53624 = c[2]; Value v_53625 = c[3]; const Value t114328 = c[4]; needObject(t114328); Value want_53626 = get(t114328, NM(2313), SITE(77464)); Value odd3_53627 = get(t114328, NM(2688), SITE(77465)); Value idler_53628 = get(t114328, NM(2689), SITE(77466)); Value inLane2_53629 = get(t114328, NM(2806), SITE(77467)); Value m3_53630 = get(t114328, NM(235), SITE(77468)); Value me_53631 = get(t114328, NM(846), SITE(77469)); Value q2_53632 = get(t114328, NM(554), SITE(77470)); 
if ((less(get(o_53622, NM(2803), SITE(77471)), Value(0.0), 1) && ({ Value t114330 = get(o_53622, NM(77), SITE(77472)); less(t114330, add(({ Value t114329 = add(s2_53624, me_53631); add(t114329, Value((num(get(o_53622, NM(58), SITE(77473))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t114334 = m3_53630; !truthy(t114334) ? t114334 : Value((std::fabs(({ Value t114333 = get(o_53622, NM(53), SITE(77474)); (num(t114333) - num(({ const Value t114331 = self; ({ const Value t114332[] = {o_53622, get(o_53622, NM(519), SITE(77475)), q2_53632}; invoke(t114331, NM(447), SITE(77476), t114332, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_53633 = less(get(o_53622, NM(114), SITE(77477)), Value(0.0), 1); Value B12_53634 = ({ const Value t114335 = self; ({ const Value t114336[] = {o_53622, (truthy(m3_53630) ? ({ const Value t114337 = self; ({ const Value t114338[] = {o_53622, Value((num(get(o_53622, NM(519), SITE(77478))) - 1.0)), q2_53632}; invoke(t114337, NM(447), SITE(77479), t114338, uint32_t(3)); }); }) : Value(0.0)), G.F2_827}; invoke(t114335, NM(91), SITE(77480), t114336, uint32_t(3)); }); });
bool clear2_53635 = (((({ Value t114341 = get(B12_53634, NM(359), SITE(77481)); less(t114341, Value(({ double t114340 = (9.0 + (0.35 * num(get(o_53622, NM(167), SITE(77482))))); (t114340 + (Jmax(0.0, ({ Value t114339 = get(o_53622, NM(167), SITE(77483)); (num(t114339) - num(get(B12_53634, NM(2795), SITE(77484)))); })) * 6.0)); })), 1); }) && ({ Value t114344 = get(B12_53634, NM(533), SITE(77485)); less(t114344, Value(({ double t114343 = (4.0 + (0.16 * num(get(o_53622, NM(167), SITE(77486))))); (t114343 + (Jmax(0.0, ({ Value t114342 = get(B12_53634, NM(2794), SITE(77487)); (num(t114342) - num(get(o_53622, NM(167), SITE(77488)))); })) * 3.0)); })), 1); })) && less(get(o_53622, NM(2302), SITE(77489)), Value(1.2), 1)) && ((!truthy(m3_53630) || less(want_53626, add(get(B12_53634, NM(2795), SITE(77490)), Value(1.5)), 0)) || ({ Value t114348 = get(B12_53634, NM(359), SITE(77491)); less(t114348, Value(({ double t114347 = (34.0 + (({ Value t114345 = get(o_53622, NM(167), SITE(77492)); (num(t114345) * num(get(o_53622, NM(303), SITE(77493)))); }) * 1.35)); (t114347 + (Jmax(0.0, ({ Value t114346 = get(o_53622, NM(167), SITE(77494)); (num(t114346) - num(get(B12_53634, NM(2795), SITE(77495)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t114351 = ({ const Value t114350 = ({ const bool t114349 = !clear2_53635; !t114349 ? Value(t114349) : m3_53630; }); !truthy(t114350) ? t114350 : Value(less(get(o_53622, NM(2302), SITE(77496)), Value(0.6), 1)); }); !truthy(t114351) ? t114351 : Value(!truthy(get(o_53622, NM(578), SITE(77497)))); }))) {
{
Value C5_53636 = ({ const Value t114352 = self; ({ const Value t114353[] = {o_53622, ({ const Value t114354 = self; ({ const Value t114355[] = {o_53622, get(o_53622, NM(519), SITE(77498)), q2_53632}; invoke(t114354, NM(447), SITE(77499), t114355, uint32_t(3)); }); }), G.F1_826}; invoke(t114352, NM(91), SITE(77500), t114353, uint32_t(3)); }); }); double behind6_53637 = (truthy(({ const Value t114359 = ({ const bool t114358 = ours3_53633; !t114358 ? Value(t114358) : inLane2_53629; }); !truthy(t114359) ? t114359 : Value(less(s2_53624, get(o_53622, NM(77), SITE(77504)), 0)); })) ? ({ double t114357 = ({ double t114356 = ((num(get(o_53622, NM(77), SITE(77501))) - num(s2_53624)) - num(me_53631)); (t114356 - (num(get(o_53622, NM(58), SITE(77502))) / 2.0)); }); (t114357 / Jmax(0.1, (num(v_53625) - num(get(o_53622, NM(167), SITE(77503)))))); }) : 99.0);
if (((((({ Value t114360 = get(C5_53636, NM(533), SITE(77505)); less(t114360, get(C5_53636, NM(846), SITE(77506)), 0); }) && (({ Value t114362 = get(C5_53636, NM(533), SITE(77507)); (num(t114362) / Jmax(0.1, ({ Value t114361 = get(C5_53636, NM(2794), SITE(77508)); (num(t114361) - num(get(o_53622, NM(167), SITE(77509)))); }))); }) < 6.0)) && ({ Value t114363 = get(C5_53636, NM(2794), SITE(77510)); less(t114363, add(get(o_53622, NM(167), SITE(77511)), Value(1.0)), 1); })) || ((behind6_53637 > 0.0) && less(Value(behind6_53637), (truthy(get(get(self, NM(552), SITE(77514)), NM(101), SITE(77515))) ? ({ const Value t114364 = get(self, NM(552), SITE(77512)); ({ const Value t114365[] = {o_53622}; invoke(t114364, NM(1644), SITE(77513), t114365, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_53622, NM(2700), SITE(77516)), Value(0.0), 1))) {
(void)(clear2_53635 = (({ Value t114368 = get(B12_53634, NM(359), SITE(77517)); less(t114368, Value(({ double t114367 = (6.0 + (0.22 * num(get(o_53622, NM(167), SITE(77518))))); (t114367 + (Jmax(0.0, ({ Value t114366 = get(o_53622, NM(167), SITE(77519)); (num(t114366) - num(get(B12_53634, NM(2795), SITE(77520)))); })) * 1.8)); })), 1); }) && ({ Value t114371 = get(B12_53634, NM(533), SITE(77521)); less(t114371, Value(({ double t114370 = (3.0 + (0.1 * num(get(o_53622, NM(167), SITE(77522))))); (t114370 + (Jmax(0.0, ({ Value t114369 = get(B12_53634, NM(2794), SITE(77523)); (num(t114369) - num(get(o_53622, NM(167), SITE(77524)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t114384 = ({ const Value t114379 = ({ const Value t114377 = ({ const Value t114376 = ({ const Value t114375 = ({ const Value t114374 = ({ const Value t114373 = ({ const bool t114372 = clear2_53635; !t114372 ? Value(t114372) : get(get(self, NM(552), SITE(77525)), NM(101), SITE(77526)); }); !truthy(t114373) ? t114373 : m3_53630; }); !truthy(t114374) ? t114374 : Value(ours3_53633); }); !truthy(t114375) ? t114375 : inLane2_53629; }); !truthy(t114376) ? t114376 : Value(less(s2_53624, get(o_53622, NM(77), SITE(77527)), 0)); }); !truthy(t114377) ? t114377 : Value(less(v_53625, get(o_53622, NM(167), SITE(77528)), 1)); }); !truthy(t114379) ? t114379 : Value((std::fabs(({ Value t114378 = get(get(self, NM(552), SITE(77529)), NM(519), SITE(77530)); (num(t114378) - num(get(o_53622, NM(519), SITE(77531)))); })) < 0.6)); }); !truthy(t114384) ? t114384 : ({ const Value t114380 = get(self, NM(552), SITE(77532)); ({ const Value t114381[] = {o_53622, Value(({ double t114383 = ({ double t114382 = ((num(get(o_53622, NM(77), SITE(77533))) - num(s2_53624)) - num(me_53631)); (t114382 - (num(get(o_53622, NM(58), SITE(77534))) / 2.0)); }); (t114383 / (num(v_53625) - num(get(o_53622, NM(167), SITE(77535))))); }))}; invoke(t114380, NM(1587), SITE(77536), t114381, uint32_t(2)); }); }); }))) {
(void)(clear2_53635 = false);
}
if (({ Value t114385 = get(B12_53634, NM(846), SITE(77537)); less(t114385, Value((3.0 + (Jmax(0.0, (num(v_53625) - num(get(o_53622, NM(167), SITE(77538))))) * 2.0))), 0); })) {
(void)(clear2_53635 = false);
}
if (truthy(({ const Value t114389 = ({ const Value t114388 = odd3_53627; !truthy(t114388) ? t114388 : Value(({ Value t114387 = get(o_53622, NM(77), SITE(77539)); less(t114387, ({ Value t114386 = add(s2_53624, Value(9.0)); add(t114386, Value((num(get(o_53622, NM(58), SITE(77540))) / 2.0))); }), 0); })); }); !truthy(t114389) ? t114389 : Value(((num(s2_53624) - num(get(o_53622, NM(77), SITE(77541)))) < 90.0)); }))) {
(void)(clear2_53635 = false);
}
if (truthy(({ const Value t114393 = ({ const Value t114391 = ({ const Value t114390 = idler_53628; !truthy(t114390) ? t114390 : Value(!truthy(odd3_53627)); }); !truthy(t114391) ? t114391 : Value(ours3_53633); }); !truthy(t114393) ? t114393 : Value(({ double t114392 = std::fabs((num(get(o_53622, NM(77), SITE(77542))) - num(s2_53624))); (t114392 < (14.0 + (num(get(o_53622, NM(58), SITE(77543))) / 2.0))); })); }))) {
(void)(clear2_53635 = false);
}
if (truthy(({ const Value t114394 = get(o_53622, NM(914), SITE(77544)); truthy(t114394) ? t114394 : Value(less(get(o_53622, NM(2701), SITE(77545)), Value(0.0), 1)); }))) {
(void)(clear2_53635 = false);
}
(void)({ const Value t114395 = o_53622; const Value t114397 = get(t114395, NM(2701), SITE(77546)); const double t114398 = (num(t114397) - num(dt_53623)); set(t114395, NM(2701), Value(t114398), SITE(77547)); t114398; });
if (clear2_53635) {
{
({ const Value t114399 = o_53622; const Value t114401 = get(t114399, NM(519), SITE(77548)); const double t114402 = (num(t114401) - 1.0); set(t114399, NM(519), Value(t114402), SITE(77549)); t114402; });
(void)({ const double t114403 = 0.0; set(o_53622, NM(2302), Value(t114403), SITE(77550)); t114403; });
}
}
}
return undefined;
}
// point 24833
Value w8045(const Call& c) { Globals& G = *now_; (void)c;     Value t_53708 = c[0]; 
return made(SHAPE(85), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t114514[] = {Value((num(t_53708) * 3.0))}; call(G.sin2_844, undefined, t114514, uint32_t(1)); })))))}), G.E_858});
}
// steady 25038
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value t_53847 = c[0]; 
return made(SHAPE(1405), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t114742[] = {Value((num(t_53847) * 3.0))}; call(G.sin2_844, undefined, t114742, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// listen 25044
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value t_53851 = c[0]; 
return made(SHAPE(1372), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t114744[] = {Value((num(t_53851) * 2.0))}; call(G.sin2_844, undefined, t114744, uint32_t(1)); })))))});
}
// build 26191
Value w8186(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53966 = c[0]; 
if (truthy(get(q2_53966, NM(1215), SITE(77733)))) {
return q2_53966;
}
(void)({ const Value t114938 = ({ const Value t114936[] = {({ const Value t114937[] = {get(q2_53966, NM(6), SITE(77734)), Value(0.55)}; call(G.smooth_881, undefined, t114937, uint32_t(2)); })}; call(G.P5_882, undefined, t114936, uint32_t(1)); }); set(q2_53966, NM(799), t114938, SITE(77735)); t114938; });
if (truthy(get(q2_53966, NM(778), SITE(77736)))) {
{
Value l_53967 = Value(array()); Value n3_53968 = lengthOf(get(q2_53966, NM(6), SITE(77737)), SITE(77738));
{ double i_53970 = 0.0;
for (; less(Value(i_53970), n3_53968, 0); (i_53970 = (i_53970 + 1.0))) {
{
Value a2_53971 = ({ Value t114940 = get(q2_53966, NM(6), SITE(77739)); element(t114940, i_53970); }); Value b_53972 = ({ Value t114941 = get(q2_53966, NM(6), SITE(77740)); element(t114941, Jmod((i_53970 + 1.0), num(n3_53968))); }); Value d_53973 = ({ const Value t114942[] = {Value(({ Value t114943 = element(b_53972, 0.0); (num(t114943) - num(element(a2_53971, 0.0))); })), Value(({ Value t114944 = element(b_53972, 1.0); (num(t114944) - num(element(a2_53971, 1.0))); }))}; call(G.hypot3_873, undefined, t114942, uint32_t(2)); }); Value k_53974 = ({ const Value t114945[] = {Value(1.0), Value(Jround((num(d_53973) / (0.115 / (less(get(q2_53966, NM(778), SITE(77741)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_869, undefined, t114945, uint32_t(2)); });
{ double e_53975 = 0.0;
for (; less(Value(e_53975), k_53974, 0); (e_53975 = (e_53975 + 1.0))) {
(void)({ const Value t114947 = l_53967; ({ const Value t114948[] = {listed({({ const Value t114949[] = {element(a2_53971, 0.0), element(b_53972, 0.0), Value((e_53975 / num(k_53974)))}; call(G.mix3_221, undefined, t114949, uint32_t(3)); }), ({ const Value t114950[] = {element(a2_53971, 1.0), element(b_53972, 1.0), Value((e_53975 / num(k_53974)))}; call(G.mix3_221, undefined, t114950, uint32_t(3)); })})}; invoke(t114947, NM(2), SITE(77742), t114948, uint32_t(1)); }); });
} }
}
} }
Value s2_53969 = glue({TX(1643), ({ const Value t114951 = element(element(l_53967, 0.0), 0.0); ({ const Value t114952[] = {Value(3.0)}; invoke(t114951, NM(174), SITE(77743), t114952, uint32_t(1)); }); }), TX(197), ({ const Value t114953 = element(element(l_53967, 0.0), 1.0); ({ const Value t114954[] = {Value(3.0)}; invoke(t114953, NM(174), SITE(77744), t114954, uint32_t(1)); }); })});
{ double i_53976 = 0.0;
for (; ({ double t114956 = i_53976; less(Value(t114956), lengthOf(l_53967, SITE(77745)), 0); }); (i_53976 = (i_53976 + 1.0))) {
{
Value a2_53977 = element(l_53967, i_53976); Value b_53978 = element(l_53967, ({ double t114957 = (i_53976 + 1.0); Jmod(t114957, num(lengthOf(l_53967, SITE(77746)))); })); double r_53979 = (num(({ const Value t114958[] = {Value(({ Value t114959 = element(b_53978, 0.0); (num(t114959) - num(element(a2_53977, 0.0))); })), Value(({ Value t114960 = element(b_53978, 1.0); (num(t114960) - num(element(a2_53977, 1.0))); }))}; call(G.hypot3_873, undefined, t114958, uint32_t(2)); })) * 0.62);
(void)(s2_53969 = ({ Value t114969 = s2_53969; add(t114969, glue({TX(6695), ({ const Value t114961 = Value(r_53979); ({ const Value t114962[] = {Value(3.0)}; invoke(t114961, NM(174), SITE(77747), t114962, uint32_t(1)); }); }), TX(197), ({ const Value t114963 = Value(r_53979); ({ const Value t114964[] = {Value(3.0)}; invoke(t114963, NM(174), SITE(77748), t114964, uint32_t(1)); }); }), TX(6696), ({ const Value t114965 = element(b_53978, 0.0); ({ const Value t114966[] = {Value(3.0)}; invoke(t114965, NM(174), SITE(77749), t114966, uint32_t(1)); }); }), TX(197), ({ const Value t114967 = element(b_53978, 1.0); ({ const Value t114968[] = {Value(3.0)}; invoke(t114967, NM(174), SITE(77750), t114968, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t114971 = ({ const Value t114970[] = {add(s2_53969, TX(3696))}; call(G.P5_882, undefined, t114970, uint32_t(1)); }); set(q2_53966, NM(799), t114971, SITE(77751)); t114971; });
}
}
(void)({ const Value t114974 = ({ const Value t114972[] = {({ const Value t114973[] = {get(q2_53966, NM(183), SITE(77752)), Value(0.55)}; call(G.smooth_881, undefined, t114973, uint32_t(2)); })}; call(G.P5_882, undefined, t114972, uint32_t(1)); }); set(q2_53966, NM(200), t114974, SITE(77753)); t114974; });
return ({ ({ const bool t114975 = true; set(q2_53966, NM(1215), Value(t114975), SITE(77754)); t114975; }); (q2_53966); });
}
// berth 30530
Value w8369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_54645 = c[0]; Value len2_54646 = c[1]; Value t116690 = c[2]; if (t116690.undef()) t116690 = Value(less(({ const Value t116691 = self; invoke(t116691, NM(126), SITE(79026), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_54647 = t116690; Value t116692 = c[3]; if (t116692.undef()) t116692 = null; Value but_54648 = t116692; 
Value i_54649 = get(self, NM(110), SITE(79027)); bool rest5_54650 = equal(get(i_54649, NM(56), SITE(79028)), TX(41)); Value us_54651 = (less(get(self, NM(883), SITE(79030)), Value(0.0), 3) ? get(self, NM(883), SITE(79029)) : Value(2.0)); Value l_54652 = ({ const Value t116695 = ({ const Value t116693 = get(self, NM(183), SITE(79031)); ({ const Value t116694[] = {Value(function(w8370, "", 1, {but_54648, lane3_54645}, 2))}; invoke(t116693, NM(52), SITE(79032), t116694, uint32_t(1)); }); }); ({ const Value t116696[] = {Value(function(w8371, "", 1, {lane3_54645, self}, 2))}; invoke(t116695, NM(16), SITE(79033), t116696, uint32_t(1)); }); });
if (truthy(({ const Value t116698 = ({ const Value t116697 = get(self, NM(846), SITE(79034)); !truthy(t116697) ? t116697 : Value(equal(lane3_54645, TX(6695))); }); !truthy(t116698) ? t116698 : Value(less(get(get(self, NM(846), SITE(79035)), NM(854), SITE(79036)), Value(4.0), 1)); }))) {
(void)({ const Value t116699 = l_54652; ({ const Value t116700[] = {listed({get(get(self, NM(846), SITE(79037)), NM(77), SITE(79038)), get(get(self, NM(846), SITE(79039)), NM(58), SITE(79040))})}; invoke(t116699, NM(2), SITE(79041), t116700, uint32_t(1)); }); });
}
if (rest5_54650) {
{
for (Walk t116701(get(self, NM(183), SITE(79042))); t116701.next();) { Value g_54660 = t116701.now();
if (truthy(get(g_54660, NM(2823), SITE(79043)))) {
(void)({ const Value t116702 = l_54652; ({ const Value t116703[] = {listed({get(g_54660, NM(77), SITE(79044)), Value((num(get(g_54660, NM(58), SITE(79045))) - 4.0))})}; invoke(t116702, NM(2), SITE(79046), t116703, uint32_t(1)); }); });
}
}
}
}
Value docks_54654 = (rest5_54650 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t116708 = ({ const Value t116707 = ({ Arr* t116704 = array(1); spread(t116704, ({ const Value t116706 = ({ const Value t116705[] = {get(G.STOP_672, NM(875), SITE(79048))}; call(global(NM(154), SITE(79047)), undefined, t116705, uint32_t(1)); }); invoke(t116706, NM(442), SITE(79049), nullptr, uint32_t(0)); })); Value{t116704}; }); invoke(t116707, NM(201), SITE(79050), nullptr, uint32_t(0)); }); ({ const Value t116709[] = {Value(function(w8375, "", 1, {lane3_54645, us_54651, ahead3_54647}, 2))}; invoke(t116708, NM(52), SITE(79051), t116709, uint32_t(1)); }); })); Value beside5_54656 = Value(function(w8377, "beside5", 1, {len2_54646, l_54652, self}, 2));
for (Walk t116710(docks_54654); t116710.next();) { Value q2_54670 = t116710.now();
{
Box* x_54671 = box(f8376(q2_54670, i_54649));
for (Walk t116711(l_54652); t116711.next();) { const Value t116712 = listOf(t116711.now()); Value s2_54672 = element(t116712, 0.0); Value n3_54673 = element(t116712, 1.0); Value t116713 = element(t116712, 2.0); if (t116713.undef()) t116713 = Value(0.0); Value in__54674 = t116713;
if (less(s2_54672, x_54671->v, 1)) {
(void)(x_54671->v = Value(({ Value t116717 = x_54671->v; Jmin(num(t116717), ({ double t116716 = (num(s2_54672) - (num(add(n3_54673, len2_54646)) / 2.0)); (t116716 - ({ double t116715 = G.KEEP3_1002; Jmax(Jmax(t116715, num(add(({ const Value t116714[] = {len2_54646}; call(G.need_1023, undefined, t116714, uint32_t(1)); }), Value(0.15)))), num(in__54674)); })); })); })));
}
}
if (truthy(({ const Value t116729 = ({ const Value t116724 = ({ const Value t116721 = ({ const bool t116719 = (({ Value t116718 = f8376(q2_54670, i_54649); (num(t116718) - num(x_54671->v)); }) < 1.6); !t116719 ? Value(t116719) : f8373(x_54671->v, l_54652, len2_54646, lane3_54645, rest5_54650); }); !truthy(t116721) ? t116721 : Value(((!equal(lane3_54645, TX(1108)) || rest5_54650) || !truthy(({ const Value t116720[] = {x_54671->v}; call(beside5_54656, undefined, t116720, uint32_t(1)); })))); }); !truthy(t116724) ? t116724 : ({ const bool t116723 = (!equal(lane3_54645, TX(6695)) || rest5_54650); t116723 ? Value(t116723) : ({ const Value t116722[] = {x_54671->v, len2_54646, get(i_54649, NM(77), SITE(79052)), get(self, NM(756), SITE(79053))}; call(G.opens_1024, undefined, t116722, uint32_t(4)); }); }); }); !truthy(t116729) ? t116729 : ({ const Value t116728 = ({ const Value t116725 = ahead3_54647; truthy(t116725) ? t116725 : Value(rest5_54650); }); truthy(t116728) ? t116728 : Value(!truthy(({ const Value t116726 = l_54652; ({ const Value t116727[] = {Value(function(w8380, "", 1, {Value(reinterpret_cast<uint64_t>(x_54671), 0)}, 2))}; invoke(t116726, NM(55), SITE(79054), t116727, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1426), {q2_54670, x_54671->v});
}
}
}
return null;
}
// function 35510
Value w8493(const Call& c) { (void)c;   const Value q2_55067 = c.fn->held_()[0];   
return get(q2_55067, NM(860), SITE(80568));
}
// function 35549
static Sleeper g8496(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55077 = c[0]; 
Value o_55078 = ({ const Value t118549 = S37_55077; ({ const Value t118550[] = {TX(684)}; invoke(t118549, NM(920), SITE(80608), t118550, uint32_t(1)); }); }); Value d_55079 = ({ const Value t118551 = S37_55077; ({ const Value t118552[] = {({ const Value t118553[] = {S37_55077}; call(G.breed_1128, undefined, t118553, uint32_t(1)); }), o_55078}; invoke(t118551, NM(921), SITE(80609), t118552, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118554 = o_55078; ({ const Value t118555[] = {get(S37_55077, NM(7), SITE(80610)), get(S37_55077, NM(108), SITE(80611))}; invoke(t118554, NM(918), SITE(80612), t118555, uint32_t(2)); }); })});
Value b_55080 = ({ const Value t118556 = S37_55077; ({ const Value t118557[] = {TX(832), add(get(S37_55077, NM(7), SITE(80613)), Value(0.8)), Value((num(get(S37_55077, NM(108), SITE(80614))) - 0.05))}; invoke(t118556, NM(927), SITE(80615), t118557, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118558 = o_55078; ({ const Value t118559[] = {TX(789), Value(1.6), made(SHAPE(210), {TX(814), Value(1.0)})}; invoke(t118558, NM(922), SITE(80616), t118559, uint32_t(3)); }); })});
(void)({ const bool t118560 = true; set(d_55079, NM(923), Value(t118560), SITE(80617)); t118560; });
(void)(co_await Each{({ const Value t118561 = d_55079; ({ const Value t118562[] = {add(get(S37_55077, NM(7), SITE(80618)), Value(0.35)), Value((num(get(S37_55077, NM(108), SITE(80619))) - 0.06))}; invoke(t118561, NM(918), SITE(80620), t118562, uint32_t(2)); }); })});
(void)({ const double t118563 = 1.0; set(d_55079, NM(114), Value(t118563), SITE(80621)); t118563; });
(void)({ const double t118564 = 0.9; set(d_55079, NM(761), Value(t118564), SITE(80622)); t118564; });
(void)({ const Value t118565 = S37_55077; ({ const Value t118566[] = {TX(913), Value((-24.0)), d_55079}; invoke(t118565, NM(902), SITE(80623), t118566, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118567 = o_55078; ({ const Value t118568[] = {TX(762), ({ const Value t118569 = S37_55077; ({ const Value t118570[] = {Value(5.0), Value(9.0)}; invoke(t118569, NM(115), SITE(80624), t118570, uint32_t(2)); }); })}; invoke(t118567, NM(922), SITE(80625), t118568, uint32_t(2)); }); })});
(void)({ const double t118571 = 0.0; set(d_55079, NM(761), Value(t118571), SITE(80626)); t118571; });
(void)(co_await Each{({ const Value t118572 = o_55078; ({ const Value t118573[] = {TX(788), Value(1.4)}; invoke(t118572, NM(922), SITE(80627), t118573, uint32_t(2)); }); })});
(void)({ const bool t118574 = true; set(b_55080, NM(928), Value(t118574), SITE(80628)); t118574; });
(void)({ const bool t118575 = false; set(d_55079, NM(923), Value(t118575), SITE(80629)); t118575; });
(void)(co_await Each{({ const Value t118576 = o_55078; invoke(t118576, NM(924), SITE(80630), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8496(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8496(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35566
static Sleeper g8497(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55081 = c[0]; 
Value o_55082 = ({ const Value t118577 = S37_55081; ({ const Value t118578[] = {TX(684)}; invoke(t118577, NM(920), SITE(80631), t118578, uint32_t(1)); }); }); Value d_55083 = ({ const Value t118579 = S37_55081; ({ const Value t118580[] = {({ const Value t118581 = S37_55081; ({ const Value t118582[] = {TX(956), TX(513), TX(1134), TX(1269)}; invoke(t118581, NM(919), SITE(80632), t118582, uint32_t(4)); }); }), o_55082, made(SHAPE(184), {Value(false)})}; invoke(t118579, NM(921), SITE(80633), t118580, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118583 = o_55082; ({ const Value t118584[] = {Value((num(get(S37_55081, NM(7), SITE(80634))) - 2.5)), get(S37_55081, NM(108), SITE(80635))}; invoke(t118583, NM(918), SITE(80636), t118584, uint32_t(2)); }); })});
(void)({ const double t118585 = 1.0; set(o_55082, NM(114), Value(t118585), SITE(80637)); t118585; });
Value b_55084 = ({ const Value t118586 = S37_55081; ({ const Value t118587[] = {TX(945), get(o_55082, NM(7), SITE(80638)), get(S37_55081, NM(108), SITE(80639))}; invoke(t118586, NM(927), SITE(80640), t118587, uint32_t(3)); }); });
{ double i_55085 = 0.0;
for (; ({ double t118591 = i_55085; less(Value(t118591), ({ const Value t118589 = S37_55081; ({ const Value t118590[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t118589, NM(919), SITE(80641), t118590, uint32_t(3)); }); }), 0); }); (i_55085 = (i_55085 + 1.0))) {
{
(void)({ const bool t118592 = true; set(b_55084, NM(952), Value(t118592), SITE(80642)); t118592; });
(void)({ const bool t118593 = true; set(d_55083, NM(923), Value(t118593), SITE(80643)); t118593; });
(void)(co_await Each{({ const Value t118594 = o_55082; ({ const Value t118595[] = {TX(935), Value(1.2), made(SHAPE(107), {TX(945), TX(6734)})}; invoke(t118594, NM(922), SITE(80644), t118595, uint32_t(3)); }); })});
(void)({ const bool t118596 = false; set(b_55084, NM(952), Value(t118596), SITE(80645)); t118596; });
Value X_55086 = ({ Value t118599 = get(S37_55081, NM(7), SITE(80646)); add(t118599, ({ const Value t118597 = S37_55081; ({ const Value t118598[] = {Value(1.0), Value(3.0)}; invoke(t118597, NM(115), SITE(80647), t118598, uint32_t(2)); }); })); }); Value x02_55087 = get(o_55082, NM(7), SITE(80648));
(void)({ const Value t118600 = S37_55081; ({ const Value t118601[] = {({ const Value t118602 = Value(function(w8498, "", 0, {x02_55087, X_55086, b_55084}, 0)); call(t118602, undefined, nullptr, uint32_t(0)); })}; invoke(t118600, NM(317), SITE(80649), t118601, uint32_t(1)); }); });
(void)({ const Value t118603 = TX(762); set(o_55082, NM(113), t118603, SITE(80650)); t118603; });
(void)(co_await Each{({ const Value t118604 = d_55083; ({ const Value t118605[] = {X_55086, Value((num(get(S37_55081, NM(108), SITE(80651))) - 0.05)), made(SHAPE(181), {Value(4.2)})}; invoke(t118604, NM(918), SITE(80652), t118605, uint32_t(3)); }); })});
if (truthy(({ const Value t118606 = S37_55081; ({ const Value t118607[] = {Value(0.2)}; invoke(t118606, NM(221), SITE(80653), t118607, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118608[] = {S37_55081, d_55083, Value(2.0)}; call(G.sniff_6067, undefined, t118608, uint32_t(3)); })});
}
}
(void)({ const bool t118609 = true; set(b_55084, NM(952), Value(t118609), SITE(80654)); t118609; });
(void)(co_await Each{({ const Value t118610 = d_55083; ({ const Value t118611[] = {add(get(o_55082, NM(7), SITE(80655)), Value(0.8)), Value((num(get(S37_55081, NM(108), SITE(80656))) - 0.05)), made(SHAPE(181), {Value(3.0)})}; invoke(t118610, NM(918), SITE(80657), t118611, uint32_t(3)); }); })});
if (truthy(({ const Value t118612 = S37_55081; ({ const Value t118613[] = {Value(0.4)}; invoke(t118612, NM(221), SITE(80658), t118613, uint32_t(1)); }); }))) {
(void)({ const Value t118614[] = {S37_55081, d_55083, Value((-20.0))}; call(G.bark_1129, undefined, t118614, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t118615 = S37_55081; ({ const Value t118616[] = {Value(0.8)}; invoke(t118615, NM(856), SITE(80659), t118616, uint32_t(1)); }); })});
}
} }
(void)({ const bool t118617 = true; set(b_55084, NM(928), Value(t118617), SITE(80660)); t118617; });
(void)({ const bool t118618 = false; set(d_55083, NM(923), Value(t118618), SITE(80661)); t118618; });
(void)(co_await Each{({ const Value t118619 = o_55082; invoke(t118619, NM(924), SITE(80662), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36014
static Sleeper g8536(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_55186 = c.fn->held_()[0]; const Value i_55199 = c.fn->held_()[1]; const Value n3_55190 = c.fn->held_()[2]; const bool walks2_55189 = truthy(c.fn->held_()[3]); const Value b_55198 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t119513 = S37_55186; ({ const Value t119514[] = {Value((num(i_55199) * 0.22))}; invoke(t119513, NM(856), SITE(81279), t119514, uint32_t(1)); }); })});
Value X_55200 = ({ Value t119518 = ({ Value t119515 = get(S37_55186, NM(7), SITE(81280)); add(t119515, Value(((num(i_55199) - ((num(n3_55190) - 1.0) / 2.0)) * 0.8))); }); add(t119518, ({ const Value t119516 = S37_55186; ({ const Value t119517[] = {Value((-0.15)), Value(0.15)}; invoke(t119516, NM(115), SITE(81281), t119517, uint32_t(2)); }); })); });
if (walks2_55189) {
(void)(co_await Each{({ const Value t119519 = b_55198; ({ const Value t119520[] = {X_55200, get(b_55198, NM(108), SITE(81282)), made(SHAPE(181), {Value(0.8)})}; invoke(t119519, NM(918), SITE(81283), t119520, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t119521 = b_55198; ({ const Value t119522[] = {X_55200, Value(0.0), made(SHAPE(255), {Value(true)})}; invoke(t119521, NM(940), SITE(81284), t119522, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w8536(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8536(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// go 37010
static Sleeper g8584(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_55328 = c[0]; Value z_55329 = c[1]; Value t120181 = c[2]; if (t120181.undef()) t120181 = Value(object()); Value o_55330 = t120181; 
if (({ Value t120182 = z_55329; equal(t120182, ({ 0.0; undefined; })); })) {
{
(void)(z_55329 = get(self, NM(108), SITE(81760)));
if (truthy(({ const Value t120184 = get(self, NM(431), SITE(81761)); !truthy(t120184) ? t120184 : Value(({ Value t120183 = get(o_55330, NM(431), SITE(81762)); equal(t120183, ({ 0.0; undefined; })); })); }))) {
(void)(o_55330 = ({ Obj* t120185 = object(2); copyInto(t120185, o_55330); t120185->put(NM(431), Value(true)); Value{t120185}; }));
}
}
}
double v_55331 = ({ Value t120189 = ({ const Value t120187 = get(o_55330, NM(899), SITE(81763)); truthy(t120187) ? t120187 : (truthy(get(o_55330, NM(336), SITE(81765))) ? Value(3.6) : ({ const Value t120186 = get(self, NM(948), SITE(81764)); truthy(t120186) ? t120186 : Value(1.25); })); }); (num(t120189) * (truthy(({ const Value t120188 = get(self, NM(135), SITE(81766)); !truthy(t120188) ? t120188 : Value(less(get(self, NM(135), SITE(81767)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_55330, NM(638), SITE(81768)))) {
(void)({ const bool t120190 = true; set(self, NM(638), Value(t120190), SITE(81769)); t120190; });
}
Value mine5_55332 = ({ const Value t120191 = Value(object()); set(self, NM(2736), t120191, SITE(81770)); t120191; });
(void)({ const Value t120192 = listed({x_55328, z_55329}); set(self, NM(1462), t120192, SITE(81771)); t120192; });
Value L3_55333 = get(get(self, NM(601), SITE(81772)), NM(873), SITE(81773));
if (((({ Value t120193 = get(self, NM(80), SITE(81774)); equal(t120193, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(431), SITE(81775)))) && !truthy(get(self, NM(936), SITE(81776))))) {
{
if ((({ Value t120194 = get(self, NM(7), SITE(81777)); less(t120194, Value((num(element(get(L3_55333, NM(322), SITE(81778)), 0.0)) - 0.5)), 0); }) || ({ Value t120195 = get(self, NM(7), SITE(81779)); less(t120195, add(element(get(L3_55333, NM(322), SITE(81780)), 1.0), Value(0.5)), 1); }))) {
{ double n3_55336 = 0.0;
for (; truthy(({ const bool t120201 = (n3_55336 < 12.0); !t120201 ? Value(t120201) : ({ const Value t120200 = ({ const Value t120197 = get(get(self, NM(601), SITE(81781)), NM(183), SITE(81782)); ({ const Value t120198[] = {Value(function(w8585, "", 1, {self}, 2))}; invoke(t120197, NM(55), SITE(81783), t120198, uint32_t(1)); }); }); truthy(t120200) ? t120200 : ({ const Value t120199[] = {L3_55333, self, get(self, NM(7), SITE(81784)), get(self, NM(108), SITE(81785)), made(SHAPE(1439), {Value(false)})}; call(G.touch_6086, undefined, t120199, uint32_t(5)); }); }); })); (n3_55336 = (n3_55336 + 1.0))) {
(void)({ const Value t120202 = self; const Value t120204 = get(t120202, NM(7), SITE(81786)); const Value t120205 = add(t120204, Value(((({ Value t120206 = get(self, NM(7), SITE(81787)); less(t120206, element(get(L3_55333, NM(322), SITE(81788)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t120202, NM(7), t120205, SITE(81789)); t120205; });
} }
}
}
}
Value W8_55334 = ({ const Value t120207 = L3_55333; ({ const Value t120208[] = {get(self, NM(7), SITE(81790)), get(self, NM(108), SITE(81791)), x_55328, z_55329, self, get(o_55330, NM(431), SITE(81792))}; invoke(t120207, NM(80), SITE(81793), t120208, uint32_t(6)); }); }); double last4_55335 = (num(lengthOf(W8_55334, SITE(81794))) - 1.0);
{ double n3_55338 = 0.0;
for (; (n3_55338 <= last4_55335); (n3_55338 = (n3_55338 + 1.0))) {
{
const Value t120210 = listOf(element(W8_55334, n3_55338)); Value X_55339 = element(t120210, 0.0); Value Y_55340 = element(t120210, 1.0); Value into2_55341 = element(t120210, 2.0); bool seen2_55342 = false; Value best2_55343 = Value(1000000000.0); Value slow5_55344 = Value(0.0); double free4_55345 = 0.0; double tries_55346 = 0.0;
if (truthy(({ const bool t120212 = ({ bool t120211 = !!truthy(into2_55341); !(t120211 == !!truthy(get(self, NM(431), SITE(81795)))); }); !t120212 ? Value(t120212) : get(get(self, NM(873), SITE(81796)), NM(917), SITE(81797)); }))) {
{
(void)(co_await Each{({ const Value t120213 = self; ({ const Value t120214[] = {Value(!!truthy(into2_55341))}; invoke(t120213, NM(1857), SITE(81798), t120214, uint32_t(1)); }); })});
if (!equal(get(self, NM(2736), SITE(81799)), mine5_55332)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2736), SITE(81800)), mine5_55332)) {
co_return undefined;
}
double dx_55347 = ({ Value t120216 = X_55339; (num(t120216) - num(get(self, NM(7), SITE(81801)))); }); double dz_55348 = ({ Value t120217 = Y_55340; (num(t120217) - num(get(self, NM(108), SITE(81802)))); }); Value d_55349 = ({ const Value t120218[] = {Value(dx_55347), Value(dz_55348)}; call(G.hypot5_1163, undefined, t120218, uint32_t(2)); });
if ((((((((n3_55338 == last4_55335) && !truthy(into2_55341)) && !truthy(get(self, NM(431), SITE(81803)))) && !seen2_55342) && less(d_55349, Value(1.6), 0)) && !truthy(get(o_55330, NM(2834), SITE(81804)))) && !equal(get(self, NM(56), SITE(81805)), TX(633)))) {
{
(void)(seen2_55342 = true);
(void)({ const Value t120219 = ({ Value t120221 = X_55339; f1476(L3_55333, self, t120221, Y_55340, undefined); }); const Value t120220 = listOf(t120219); X_55339 = element(t120220, 0.0); Y_55340 = element(t120220, 1.0); t120219; });
continue;
}
}
if (less(d_55349, Value((((((n3_55338 < last4_55335) && !truthy(into2_55341)) && !truthy(get(self, NM(431), SITE(81806)))) && !truthy(element(element(W8_55334, (n3_55338 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t120222 = !!truthy(into2_55341); set(self, NM(431), Value(t120222), SITE(81807)); t120222; });
break;
}
}
Value dt_55350 = (co_await Rest{undefined}); Value q2_55351 = ({ const Value t120223[] = {d_55349, Value((v_55331 * num(dt_55350)))}; call(G.min8_1160, undefined, t120223, uint32_t(2)); });
if (less(get(self, NM(2700), SITE(81808)), Value(0.0), 1)) {
{
(void)({ const Value t120224 = self; const Value t120226 = get(t120224, NM(2700), SITE(81809)); const double t120227 = (num(t120226) - num(dt_55350)); set(t120224, NM(2700), Value(t120227), SITE(81810)); t120227; });
continue;
}
}
Value ux_55352 = Value((dx_55347 / num(d_55349))); Value uz_55353 = Value((dz_55348 / num(d_55349)));
if ((!truthy(get(self, NM(431), SITE(81811))) && !truthy(into2_55341))) {
{
if (less(d_55349, Value((num(best2_55343) - 0.25)), 0)) {
{
(void)(best2_55343 = d_55349);
(void)(slow5_55344 = Value(0.0));
}
} else {
(void)(slow5_55344 = add(slow5_55344, dt_55350));
}
if (less(slow5_55344, Value(11.0), 1)) {
{
(void)(free4_55345 = 1.6);
(void)(slow5_55344 = Value(0.0));
(tries_55346 = (tries_55346 + 1.0));
}
}
(void)(free4_55345 = ({ double t120228 = free4_55345; (t120228 - (num(dt_55350) * v_55331)); }));
Value to_55354 = (truthy(get(L3_55333, NM(403), SITE(81812))) ? listed({ux_55352, uz_55353}) : ((free4_55345 > 0.0) ? ({ const Value t120231 = ({ const bool t120230 = (tries_55346 < 3.0); !t120230 ? Value(t120230) : ({ const Value t120229[] = {L3_55333, self, X_55339, Y_55340, made(SHAPE(61), {Value(v_55331)}), made(SHAPE(1440), {Value(true)})}; call(G.ahead_6088, undefined, t120229, uint32_t(6)); }); }); truthy(t120231) ? t120231 : listed({ux_55352, uz_55353}); }) : ({ const Value t120232[] = {L3_55333, self, X_55339, Y_55340, made(SHAPE(61), {Value(v_55331)}), made(SHAPE(1441), {Value((less(slow5_55344, Value(9.0), 1) ? 0.3 : (less(slow5_55344, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_6088, undefined, t120232, uint32_t(6)); })));
if (!truthy(to_55354)) {
{
(void)({ const Value t120233 = self; invoke(t120233, NM(523), SITE(81813), nullptr, uint32_t(0)); });
(void)({ const Value t120234 = null; set(self, NM(983), t120234, SITE(81814)); t120234; });
continue;
}
}
(void)({ const Value t120235 = to_55354; const Value t120236 = listOf(t120235); ux_55352 = element(t120236, 0.0); uz_55353 = element(t120236, 1.0); t120235; });
Value nx_55355 = ({ Value t120238 = get(self, NM(7), SITE(81815)); add(t120238, Value(({ Value t120237 = ux_55352; (num(t120237) * num(add(q2_55351, Value(0.15)))); }))); }); Value nz_55356 = ({ Value t120240 = get(self, NM(108), SITE(81816)); add(t120240, Value(({ Value t120239 = uz_55353; (num(t120239) * num(add(q2_55351, Value(0.15)))); }))); }); Value g_55357 = ({ const Value t120250 = ({ const Value t120241 = L3_55333; ({ const Value t120242[] = {nx_55355, nz_55356, get(self, NM(7), SITE(81817)), get(self, NM(108), SITE(81818))}; invoke(t120241, NM(941), SITE(81819), t120242, uint32_t(4)); }); }); truthy(t120250) ? t120250 : ({ const bool t120249 = (!truthy(({ const Value t120243 = L3_55333; ({ const Value t120244[] = {x_55328, z_55329}; invoke(t120243, NM(981), SITE(81820), t120244, uint32_t(2)); }); })) && !truthy(({ const Value t120245 = L3_55333; ({ const Value t120246[] = {get(self, NM(7), SITE(81821)), get(self, NM(108), SITE(81822))}; invoke(t120245, NM(981), SITE(81823), t120246, uint32_t(2)); }); }))); !t120249 ? Value(t120249) : ({ const Value t120247 = L3_55333; ({ const Value t120248[] = {nx_55355, nz_55356}; invoke(t120247, NM(981), SITE(81824), t120248, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t120256 = g_55357; !truthy(t120256) ? t120256 : Value(({ Value t120255 = ({ const Value t120252 = add(({ const Value t120251 = get(self, NM(1443), SITE(81825)); truthy(t120251) ? t120251 : Value(0.0); }), dt_55350); set(self, NM(1443), t120252, SITE(81826)); t120252; }); less(t120255, Value((truthy(({ const Value t120254 = get(g_55357, NM(58), SITE(81827)); !truthy(t120254) ? t120254 : ({ const Value t120253 = get(g_55357, NM(928), SITE(81828)); truthy(t120253) ? t120253 : Value(less(get(g_55357, NM(122), SITE(81829)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t120257 = self; invoke(t120257, NM(523), SITE(81830), nullptr, uint32_t(0)); });
(void)(slow5_55344 = Value(0.0));
if (truthy(({ const bool t120262 = less(get(g_55357, NM(167), SITE(81831)), Value(0.1), 1); t120262 ? Value(t120262) : ({ const Value t120261 = ({ const Value t120259 = get(g_55357, NM(58), SITE(81832)); !truthy(t120259) ? t120259 : ({ const Value t120258 = get(g_55357, NM(928), SITE(81833)); truthy(t120258) ? t120258 : Value(less(get(g_55357, NM(122), SITE(81834)), Value(0.0), 0)); }); }); !truthy(t120261) ? t120261 : Value(less(({ const Value t120260 = get(self, NM(1636), SITE(81835)); truthy(t120260) ? t120260 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t120264 = add(({ const Value t120263 = get(self, NM(1636), SITE(81836)); truthy(t120263) ? t120263 : Value(0.0); }), Value(1.0)); set(self, NM(1636), t120264, SITE(81837)); t120264; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t120265 = self; ({ const Value t120266[] = {x_55328, z_55329, o_55330}; invoke(t120265, NM(918), SITE(81838), t120266, uint32_t(3)); }); })});
(void)({ const double t120267 = 0.0; set(self, NM(1636), Value(t120267), SITE(81839)); t120267; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t120271 = ({ const Value t120268[] = {Value(0.0), Value(({ Value t120270 = ({ const Value t120269 = get(self, NM(1443), SITE(81840)); truthy(t120269) ? t120269 : Value(0.0); }); (num(t120270) - (num(dt_55350) * 0.5)); }))}; call(G.max8_1161, undefined, t120268, uint32_t(2)); }); set(self, NM(1443), t120271, SITE(81841)); t120271; });
(void)({ const Value t120272 = self; const Value t120274 = get(t120272, NM(7), SITE(81842)); const Value t120275 = add(t120274, Value((num(ux_55352) * num(q2_55351)))); set(t120272, NM(7), t120275, SITE(81843)); t120275; });
(void)({ const Value t120276 = self; const Value t120278 = get(t120276, NM(108), SITE(81844)); const Value t120279 = add(t120278, Value((num(uz_55353) * num(q2_55351)))); set(t120276, NM(108), t120279, SITE(81845)); t120279; });
if ((less(({ const Value t120280[] = {ux_55352}; call(G.abs7_1162, undefined, t120280, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t120281[] = {Value(dx_55347)}; call(G.abs7_1162, undefined, t120281, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t120282 = (less(ux_55352, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(114), Value(t120282), SITE(81846)); t120282; });
}
(void)({ const Value t120283 = listed({Value((num(ux_55352) * v_55331)), Value((num(uz_55353) * v_55331))}); set(self, NM(983), t120283, SITE(81847)); t120283; });
(void)({ const Value t120284 = self; ({ const Value t120285[] = {q2_55351, Value(v_55331)}; invoke(t120284, NM(1721), SITE(81848), t120285, uint32_t(2)); }); });
if (truthy(({ Value t120287; t120287 = ({ const Value t120288 = o_55330; const Value t120289 = get(t120288, NM(944), SITE(81849)); if (t120289.none()) goto L120286; call(t120289, t120288, nullptr, uint32_t(0)); }); L120286: t120287; }))) {
{
(void)({ const Value t120290 = self; invoke(t120290, NM(523), SITE(81850), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t120291 = self; invoke(t120291, NM(523), SITE(81851), nullptr, uint32_t(0)); });
(void)({ const bool t120292 = false; set(self, NM(638), Value(t120292), SITE(81852)); t120292; });
co_return undefined;
}
Value w8584(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8584(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 37399
Value w8618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55475 = c[0]; Value x_55476 = c[1]; Value z_55477 = c[2]; Value t120722 = c[3]; if (t120722.undef()) t120722 = Value(60.0); Value secs_55478 = t120722; Value t120723 = c[4]; if (t120723.undef()) t120723 = Value(object()); Value o_55479 = t120723; 
Value a2_55480 = ({ const Value t120724[] = {self, ({ Obj* t120725 = object(3); t120725->put(NM(936), kind3_55475); t120725->put(NM(935), add(get(get(self, NM(873), SITE(82215)), NM(122), SITE(82216)), secs_55478)); copyInto(t120725, o_55479); Value{t120725}; }), x_55476, z_55477}; construct(G.Actor_1175, t120724, uint32_t(4)); });
(void)({ const Value t120726 = get(get(self, NM(873), SITE(82217)), NM(12), SITE(82218)); ({ const Value t120727[] = {a2_55480}; invoke(t120726, NM(2), SITE(82219), t120727, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(873), SITE(82220)), NM(12), SITE(82221)), SITE(82222)), Value(14.0), 1)) {
(void)({ const Value t120728 = get(get(self, NM(873), SITE(82223)), NM(12), SITE(82224)); invoke(t120728, NM(242), SITE(82225), nullptr, uint32_t(0)); });
}
if ((equal(kind3_55475, TX(28)) && !equal(({ Value t120730; t120730 = ({ const Value t120731 = get(get(self, NM(873), SITE(82226)), NM(929), SITE(82227)); if (t120731.none()) goto L120729; get(t120731, NM(78), SITE(82228)); }); L120729: t120730; }), TX(55)))) {
(void)({ const Value t120732 = self; ({ const Value t120733[] = {TX(6772), Value((-30.0)), a2_55480, ({ const Value t120734 = self; ({ const Value t120735[] = {Value(4.0), Value(9.0)}; invoke(t120734, NM(115), SITE(82229), t120735, uint32_t(2)); }); })}; invoke(t120732, NM(902), SITE(82230), t120733, uint32_t(4)); }); });
}
return a2_55480;
}
// function 37432
Value w8624(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_55495 = c[0]; 
return ({ const Value t120756 = self; ({ const Value t120757[] = {g_55495}; invoke(t120756, NM(317), SITE(82247), t120757, uint32_t(1)); }); });
}
// cap 37795
Value w8678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_55639 = get(self, NM(2041), SITE(82802));
return (!truthy(M7_55639) ? Value(1.0) : (truthy(get(M7_55639, NM(760), SITE(82804))) ? Value(1.0) : get(M7_55639, NM(3), SITE(82803))));
}
// way 37956
Value w8718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_55779 = box(c[0]); Box* z0_55780 = box(c[1]); Value x12_55781 = c[2]; Value z1_55782 = c[3]; Value a2_55783 = c[4]; Value into2_55784 = c[5]; 
Value R3_55785 = get(self, NM(419), SITE(83121));
if (truthy(({ const Value t121637 = R3_55785; !truthy(t121637) ? t121637 : ({ const Value t121636 = ({ Value t121634; t121634 = ({ const Value t121635 = a2_55783; if (t121635.none()) goto L121633; get(t121635, NM(431), SITE(83122)); }); L121633: t121634; }); truthy(t121636) ? t121636 : into2_55784; }); }))) {
{
Value D9_55793 = get(get(self, NM(929), SITE(83123)), NM(861), SITE(83124));
if (truthy(({ const Value t121638 = get(a2_55783, NM(431), SITE(83125)); !truthy(t121638) ? t121638 : into2_55784; }))) {
return ({ const Value t121639 = R3_55785; ({ const Value t121640[] = {x02_55779->v, z0_55780->v, x12_55781, z1_55782}; invoke(t121639, NM(244), SITE(83126), t121640, uint32_t(4)); }); });
}
if (truthy(get(a2_55783, NM(431), SITE(83127)))) {
return ({ Arr* t121641 = array(3); spread(t121641, ({ const Value t121642 = R3_55785; ({ const Value t121643[] = {x02_55779->v, z0_55780->v, D9_55793, get(G.IN_1049, NM(359), SITE(83128))}; invoke(t121642, NM(244), SITE(83129), t121643, uint32_t(4)); }); })); t121641->push(listed({D9_55793, Value(24.35)})); spread(t121641, ({ const Value t121644 = self; ({ const Value t121645[] = {D9_55793, Value(24.35), x12_55781, z1_55782}; invoke(t121644, NM(80), SITE(83130), t121645, uint32_t(4)); }); })); Value{t121641}; });
}
return ({ Arr* t121646 = array(3); spread(t121646, ({ const Value t121647 = self; ({ const Value t121648[] = {x02_55779->v, z0_55780->v, D9_55793, Value(24.35)}; invoke(t121647, NM(80), SITE(83131), t121648, uint32_t(4)); }); })); t121646->push(listed({D9_55793, get(G.IN_1049, NM(359), SITE(83132)), Value(true)})); spread(t121646, ({ const Value t121649 = R3_55785; ({ const Value t121650[] = {D9_55793, get(G.IN_1049, NM(359), SITE(83133)), x12_55781, z1_55782}; invoke(t121649, NM(244), SITE(83134), t121650, uint32_t(4)); }); })); Value{t121646}; });
}
}
Value B12_55786 = Value(array());
if (truthy(get(self, NM(846), SITE(83135)))) {
(void)({ const Value t121651 = B12_55786; ({ const Value t121652[] = {listed({get(get(self, NM(846), SITE(83136)), NM(108), SITE(83137)), Value((({ Value t121653 = get(get(self, NM(846), SITE(83138)), NM(7), SITE(83139)); (num(t121653) - (num(get(get(self, NM(846), SITE(83140)), NM(58), SITE(83141))) / 2.0)); }) - 0.5)), add(({ Value t121654 = get(get(self, NM(846), SITE(83142)), NM(7), SITE(83143)); add(t121654, Value((num(get(get(self, NM(846), SITE(83144)), NM(58), SITE(83145))) / 2.0))); }), Value(0.5))})}; invoke(t121651, NM(2), SITE(83146), t121652, uint32_t(1)); }); });
}
for (Walk t121655(get(get(self, NM(1399), SITE(83147)), NM(183), SITE(83148))); t121655.next();) { Value g_55794 = t121655.now();
if (((less(get(g_55794, NM(122), SITE(83149)), Value(0.0), 3) && !truthy(get(g_55794, NM(928), SITE(83150)))) || less(get(g_55794, NM(167), SITE(83151)), Value(0.1), 0))) {
(void)({ const Value t121656 = B12_55786; ({ const Value t121657[] = {listed({Value((30.0 - num(get(g_55794, NM(854), SITE(83152))))), Value((({ double t121659 = ({ Value t121658 = get(g_55794, NM(77), SITE(83153)); (num(t121658) - num(get(get(self, NM(929), SITE(83154)), NM(77), SITE(83155)))); }); (t121659 - (num(get(g_55794, NM(58), SITE(83156))) / 2.0)); }) - 0.45)), Value((({ double t121661 = ({ Value t121660 = get(g_55794, NM(77), SITE(83157)); (num(t121660) - num(get(get(self, NM(929), SITE(83158)), NM(77), SITE(83159)))); }); (t121661 + (num(get(g_55794, NM(58), SITE(83160))) / 2.0)); }) + 0.45)), ({ const Value t121662[] = {Value(1.28), Value(((num(({ const Value t121663[] = {g_55794}; call(G.width_1011, undefined, t121663, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_1161, undefined, t121662, uint32_t(2)); })})}; invoke(t121656, NM(2), SITE(83161), t121657, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(929), SITE(83162)), NM(341), SITE(83163)))) {
(void)({ const Value t121664 = B12_55786; ({ const Value t121665[] = {get(get(self, NM(929), SITE(83164)), NM(341), SITE(83165))}; invoke(t121664, NM(2), SITE(83166), t121665, uint32_t(1)); }); });
}
{ double i_55795 = 0.0;
for (; ({ double t121667 = i_55795; less(Value(t121667), lengthOf(B12_55786, SITE(83167)), 0); }); (i_55795 = (i_55795 + 1.0))) {
{ double j_55796 = 0.0;
for (; ({ double t121669 = j_55796; less(Value(t121669), lengthOf(B12_55786, SITE(83168)), 0); }); (j_55796 = (j_55796 + 1.0))) {
{
Value p_55797 = element(B12_55786, i_55795); Value q2_55798 = element(B12_55786, j_55796);
if (((((({ double t121670 = i_55795; !(t121670 == j_55796); }) && less(({ const Value t121671[] = {Value(({ Value t121672 = element(p_55797, 0.0); (num(t121672) - num(element(q2_55798, 0.0))); }))}; call(G.abs7_1162, undefined, t121671, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t121673 = element(p_55797, 1.0); less(t121673, add(element(q2_55798, 2.0), Value(0.1)), 0); })) && ({ Value t121674 = element(q2_55798, 1.0); less(t121674, add(element(p_55797, 2.0), Value(0.1)), 0); })) && (({ Value t121675 = element(p_55797, 1.0); !equal(t121675, element(q2_55798, 1.0)); }) || ({ Value t121676 = element(p_55797, 2.0); !equal(t121676, element(q2_55798, 2.0)); })))) {
{
(void)({ double t121683 = i_55795; ({ const Value t121682 = listed({element(p_55797, 0.0), ({ const Value t121677[] = {element(p_55797, 1.0), element(q2_55798, 1.0)}; call(G.min8_1160, undefined, t121677, uint32_t(2)); }), ({ const Value t121678[] = {element(p_55797, 2.0), element(q2_55798, 2.0)}; call(G.max8_1161, undefined, t121678, uint32_t(2)); }), ({ const Value t121679[] = {({ const Value t121680 = element(p_55797, 3.0); truthy(t121680) ? t121680 : Value(1.28); }), ({ const Value t121681 = element(q2_55798, 3.0); truthy(t121681) ? t121681 : Value(1.28); })}; call(G.max8_1161, undefined, t121679, uint32_t(2)); })}); put(B12_55786, Value(t121683), t121682); t121682; }); });
(void)({ double t121685 = j_55796; ({ const Value t121684 = listed({element(q2_55798, 0.0), element(element(B12_55786, i_55795), 1.0), element(element(B12_55786, i_55795), 2.0), element(element(B12_55786, i_55795), 3.0)}); put(B12_55786, Value(t121685), t121684); t121684; }); });
(void)(i_55795 = (-1.0));
break;
}
}
}
} }
} }
Value out10_55787 = Value(array()); Value beside5_55788 = ({ const Value t121686 = B12_55786; ({ const Value t121687[] = {Value(function(w8719, "", 1, {Value(reinterpret_cast<uint64_t>(z0_55780), 0), Value(reinterpret_cast<uint64_t>(x02_55779), 0)}, 2))}; invoke(t121686, NM(355), SITE(83169), t121687, uint32_t(1)); }); }); Value nose_55789 = (truthy(beside5_55788) ? null : ({ const Value t121688 = B12_55786; ({ const Value t121689[] = {Value(function(w8720, "", 1, {Value(reinterpret_cast<uint64_t>(z0_55780), 0), Value(reinterpret_cast<uint64_t>(x02_55779), 0), x12_55781}, 2))}; invoke(t121688, NM(355), SITE(83170), t121689, uint32_t(1)); }); }));
if (truthy(beside5_55788)) {
{
(void)(z0_55780->v = ({ Value t121694 = element(beside5_55788, 0.0); add(t121694, Value(({ double t121693 = ({ const double t121691 = Jsign(({ Value t121690 = z0_55780->v; (num(t121690) - num(element(beside5_55788, 0.0))); })); truthy(t121691) ? t121691 : 1.0; }); (t121693 * num(add(({ const Value t121692 = element(beside5_55788, 3.0); truthy(t121692) ? t121692 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t121695 = out10_55787; ({ const Value t121696[] = {listed({x02_55779->v, z0_55780->v})}; invoke(t121695, NM(2), SITE(83171), t121696, uint32_t(1)); }); });
}
}
if (truthy(nose_55789)) {
{
const Value t121697 = listOf(nose_55789); Value zb_55805 = element(t121697, 0.0); Value a3_55806 = element(t121697, 1.0); Value b_55807 = element(t121697, 2.0); Value t121698 = element(t121697, 3.0); if (t121698.undef()) t121698 = Value(1.28); Value h4_55808 = t121698; Value e_55809 = (less(x02_55779->v, a3_55806, 2) ? ({ const Value t121699[] = {x02_55779->v, a3_55806}; call(G.min8_1160, undefined, t121699, uint32_t(2)); }) : ({ const Value t121700[] = {x02_55779->v, b_55807}; call(G.max8_1161, undefined, t121700, uint32_t(2)); })); double sg_55810 = ({ const double t121701 = Jsign((num(z1_55782) - num(zb_55805))); truthy(t121701) ? t121701 : 1.0; });
(void)({ const Value t121702 = out10_55787; ({ const Value t121703[] = {listed({e_55809, add(zb_55805, Value((sg_55810 * num(h4_55808))))})}; invoke(t121702, NM(2), SITE(83172), t121703, uint32_t(1)); }); });
(void)(x02_55779->v = e_55809);
(void)(z0_55780->v = add(zb_55805, Value((sg_55810 * num(h4_55808)))));
}
}
Value cross5_55790 = ({ const Value t121706 = ({ const Value t121704 = B12_55786; ({ const Value t121705[] = {Value(function(w8721, "", 1, {Value(reinterpret_cast<uint64_t>(z0_55780), 0), z1_55782}, 2))}; invoke(t121704, NM(52), SITE(83173), t121705, uint32_t(1)); }); }); ({ const Value t121707[] = {Value(function(w8722, "", 2, {Value(reinterpret_cast<uint64_t>(z0_55780), 0)}, 2))}; invoke(t121706, NM(67), SITE(83174), t121707, uint32_t(1)); }); });
Box* x_55791 = box(x02_55779->v); Box* z_55792 = box(z0_55780->v);
for (Walk t121708(cross5_55790); t121708.next();) { const Value t121709 = listOf(t121708.now()); Value zb_55814 = element(t121709, 0.0); Value a3_55815 = element(t121709, 1.0); Value b_55816 = element(t121709, 2.0); Value t121710 = element(t121709, 3.0); if (t121710.undef()) t121710 = Value(1.28); Value h4_55817 = t121710;
{
Value U2_55819 = f8723(Value((num(zb_55814) - 0.65)), x_55791, x12_55781, z_55792, z1_55782); Value V3_55820 = f8723(add(zb_55814, Value(0.65)), x_55791, x12_55781, z_55792, z1_55782);
if ((less(({ const Value t121711[] = {U2_55819, V3_55820}; call(G.max8_1161, undefined, t121711, uint32_t(2)); }), a3_55815, 1) && less(({ const Value t121712[] = {U2_55819, V3_55820}; call(G.min8_1160, undefined, t121712, uint32_t(2)); }), b_55816, 0))) {
{
Value e_55822 = (({ Value t121719 = ({ Value t121715 = ({ const Value t121713[] = {Value((num(x_55791->v) - num(a3_55815)))}; call(G.abs7_1162, undefined, t121713, uint32_t(1)); }); add(t121715, ({ const Value t121714[] = {Value((num(x12_55781) - num(a3_55815)))}; call(G.abs7_1162, undefined, t121714, uint32_t(1)); })); }); less(t121719, ({ Value t121718 = ({ const Value t121716[] = {Value((num(x_55791->v) - num(b_55816)))}; call(G.abs7_1162, undefined, t121716, uint32_t(1)); }); add(t121718, ({ const Value t121717[] = {Value((num(x12_55781) - num(b_55816)))}; call(G.abs7_1162, undefined, t121717, uint32_t(1)); })); }), 0); }) ? a3_55815 : b_55816); double sg_55823 = Jsign((num(z1_55782) - num(z0_55780->v)));
(void)({ const Value t121720 = out10_55787; ({ const Value t121721[] = {listed({e_55822, Value((num(zb_55814) - (sg_55823 * num(h4_55817))))}), listed({e_55822, add(zb_55814, Value((sg_55823 * num(h4_55817))))})}; invoke(t121720, NM(2), SITE(83175), t121721, uint32_t(2)); }); });
(void)(x_55791->v = e_55822);
(void)(z_55792->v = add(zb_55814, Value((sg_55823 * num(h4_55817)))));
}
}
}
}
(void)({ const Value t121722 = out10_55787; ({ const Value t121723[] = {listed({x12_55781, z1_55782})}; invoke(t121722, NM(2), SITE(83176), t121723, uint32_t(1)); }); });
return ((equal(get(get(self, NM(929), SITE(83177)), NM(56), SITE(83178)), TX(41)) && !truthy(get(self, NM(403), SITE(83179)))) ? ({ Value t121724 = x02_55779->v; f1467(t121724, z0_55780->v, out10_55787); }) : out10_55787);
}
// poly 38112
Value w8749(const Call& c) { (void)c;   const Value c2_55867 = c.fn->held_()[0]; const Value X_55869 = c.fn->held_()[1]; const Value Y_55870 = c.fn->held_()[2]; const Value line8_55866 = c.fn->held_()[3]; const Value x_55863 = c.fn->held_()[4]; const Value m3_55865 = c.fn->held_()[5]; const Value d_55868 = c.fn->held_()[6]; const Value y_55864 = c.fn->held_()[7];  Value p_55879 = c[0]; Value col_55880 = c[1]; Value t121874 = c[2]; if (t121874.undef()) t121874 = Value(true); Value ink_55881 = t121874; 
(void)({ const Value t121875 = c2_55867; invoke(t121875, NM(159), SITE(83298), nullptr, uint32_t(0)); });
(void)({ const Value t121876 = p_55879; ({ const Value t121877[] = {Value(function(w8750, "", 2, {c2_55867, X_55869, Y_55870, x_55863, m3_55865, d_55868, y_55864}, 2))}; invoke(t121876, NM(21), SITE(83299), t121877, uint32_t(1)); }); });
(void)({ const Value t121878 = c2_55867; invoke(t121878, NM(164), SITE(83300), nullptr, uint32_t(0)); });
if (truthy(col_55880)) {
{
(void)({ const Value t121879 = col_55880; set(c2_55867, NM(25), t121879, SITE(83301)); t121879; });
(void)({ const Value t121880 = c2_55867; invoke(t121880, NM(161), SITE(83302), nullptr, uint32_t(0)); });
}
}
if (truthy(ink_55881)) {
{
(void)({ const Value t121881 = line8_55866; set(c2_55867, NM(158), t121881, SITE(83303)); t121881; });
(void)({ const double t121882 = 0.8; set(c2_55867, NM(162), Value(t121882), SITE(83304)); t121882; });
(void)({ const Value t121883 = c2_55867; invoke(t121883, NM(163), SITE(83305), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ease4 40778
Value w8888(const Call& c) { (void)c;     Value v_56766 = c[0]; 
(void)(v_56766 = (less(v_56766, Value(0.0), 0) ? Value(0.0) : (less(v_56766, Value(1.0), 1) ? Value(1.0) : v_56766)));
return Value(({ double t123681 = ({ Value t123680 = v_56766; (num(t123680) * num(v_56766)); }); (t123681 * (3.0 - (2.0 * num(v_56766)))); }));
}
// knobs 44608
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57085 = c[0]; Value R3_57086 = c[1]; 
double n3_57087 = Jround(((G.TAU22_1284 * num(R3_57086)) / 4.6)); double b_57088 = (num(R3_57086) - 1.5);
Box* l_57089 = box(element(G.TREAD_1310, R3_57086));
if (!truthy(l_57089->v)) {
{
(void)(l_57089->v = ({ Value t124276 = G.TREAD_1310; ({ const Value t124275 = Value(array()); put(t124276, R3_57086, t124275); t124275; }); }));
{ double i_57090 = 0.0;
for (; (i_57090 < n3_57087); (i_57090 = (i_57090 + 1.0))) {
{
double t_57091 = (({ double t124278 = i_57090; (t124278 * G.TAU22_1284); }) / n3_57087);
(void)f8958(Value(b_57088), (-1.45), l_57089, t_57091, R3_57086);
(void)f8958(R3_57086, (-1.15), l_57089, t_57091, R3_57086);
(void)f8958(R3_57086, 1.15, l_57089, t_57091, R3_57086);
(void)f8958(Value(b_57088), 1.45, l_57089, t_57091, R3_57086);
}
} }
}
}
(void)({ const Value t124279 = l_57089->v; ({ const Value t124280[] = {Value(function(w8959, "", 2, {c2_57085}, 2))}; invoke(t124279, NM(21), SITE(84837), t124280, uint32_t(1)); }); });
(void)({ const Value t124281 = c2_57085; invoke(t124281, NM(164), SITE(84838), nullptr, uint32_t(0)); });
return undefined;
}
// net 46107
Value w9017(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_1577;
}
// compressor 46140
Value w9045(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_1522;
}
// function 46626
Value w9182(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_57662 = c.fn->held_()[0]; const Value k_57663 = c.fn->held_()[1];   
Value out10_57664 = Value(array()); double S03_57665 = (num(j_57662) * G.CELL7_1338);
Value from3_57666 = null;
{ double s2_57667 = S03_57665;
for (; ({ double t125430 = s2_57667; (t125430 <= ((S03_57665 + G.CELL7_1338) + 0.01)); }); (void)(s2_57667 = (s2_57667 + 0.5))) {
{
bool gone2_57668 = (({ double t125431 = s2_57667; (t125431 < (S03_57665 + G.CELL7_1338)); }) && ({ Value t125436 = ({ const Value t125432[] = {Value(s2_57667), k_57663}; call(G.worn2_1356, undefined, t125432, uint32_t(2)); }); less(t125436, Value((1.0 - num(({ const Value t125433[] = {get(({ const Value t125434 = self; ({ const Value t125435[] = {Value(s2_57667)}; invoke(t125434, NM(91), SITE(85391), t125435, uint32_t(1)); }); }), NM(267), SITE(85392))}; call(G.lost_1357, undefined, t125433, uint32_t(1)); })))), 1); }));
if ((gone2_57668 && equal(from3_57666, null))) {
(void)(from3_57666 = Value(s2_57667));
}
if ((!gone2_57668 && !equal(from3_57666, null))) {
{
(void)({ const Value t125437 = out10_57664; ({ const Value t125438[] = {listed({from3_57666, Value(s2_57667)})}; invoke(t125437, NM(2), SITE(85393), t125438, uint32_t(1)); }); });
(void)(from3_57666 = null);
}
}
}
} }
return out10_57664;
}
// function 47183
Value w9230(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_58090 = c.fn->held_()[0]; const Value s2_58088 = c.fn->held_()[1]; const Value ph_58086 = c.fn->held_()[2]; const Value s22_58089 = c.fn->held_()[3]; const Value W8_58084 = c.fn->held_()[4];  Value x_58091 = c[0]; Value y_58092 = c[1]; 
double X_58093 = (num(x_58091) - (num(lean5_58090) * (num(y_58092) - 0.5))); Value m3_58094 = ({ const Value t126003[] = {add(Value((X_58093 * 0.55)), s2_58088), Value(({ double t126004 = (num(y_58092) * 0.8); (t126004 + (num(ph_58086) * 0.05)); }))}; call(G.fb_1376, undefined, t126003, uint32_t(2)); }); Value f3_58095 = ({ const Value t126005[] = {add(Value((X_58093 * 1.6)), s22_58089), Value(({ double t126006 = (num(y_58092) * 2.6); (t126006 + (num(ph_58086) * 0.08)); }))}; call(G.fb_1376, undefined, t126005, uint32_t(2)); }); Value g_58096 = ({ const Value t126007[] = {add(Value((X_58093 * 4.2)), s2_58088), Value((num(y_58092) * 5.5))}; call(G.fb_1376, undefined, t126007, uint32_t(2)); }); double u_58097 = (((num(x_58091) / num(W8_58084)) - 0.5) * 2.0); double v_58098 = ((num(y_58092) - 0.48) * 2.0);
(void)(G.A_1378 = ({ const Value t126008[] = {Value(({ double t126010 = ({ double t126009 = (((0.62 - ((0.62 * u_58097) * u_58097)) - ((0.95 * v_58098) * v_58098)) + (1.05 * num(m3_58094))); (t126009 + (0.55 * num(f3_58095))); }); (t126010 + (0.22 * num(g_58096))); })), Value(0.16), Value(0.95)}; call(G.ease_223, undefined, t126008, uint32_t(3)); }));
(void)(G.H2_1379 = Value(({ double t126011 = (0.1 * num(m3_58094)); (t126011 + (0.05 * num(f3_58095))); })));
(void)(G.O_1380 = Value(((0.42 - (0.25 * v_58098)) + (0.3 * num(f3_58095)))));
return undefined;
}
// begin 47878
Value w9269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58331 = c[0]; 
Value dt_58332 = (equal(get(self, NM(123), SITE(85517)), null) ? Value(0.0) : ({ const Value t126295[] = {Value(({ Value t126296 = get(K_58331, NM(123), SITE(85515)); (num(t126296) - num(get(self, NM(123), SITE(85516)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_220, undefined, t126295, uint32_t(3)); }));
if (((!equal(get(self, NM(123), SITE(85518)), null) && !truthy(get(get(K_58331, NM(121), SITE(85519)), NM(914), SITE(85520)))) && (({ Value t126297 = get(K_58331, NM(123), SITE(85521)); (num(t126297) - num(get(self, NM(123), SITE(85522)))); }) > 0.4))) {
(void)({ const Value t126298 = add(get(self, NM(115), SITE(85523)), Value(24.0)); set(self, NM(2605), t126298, SITE(85524)); t126298; });
}
(void)({ const Value t126299 = get(K_58331, NM(123), SITE(85525)); set(self, NM(123), t126299, SITE(85526)); t126299; });
({ const Value t126300 = self; const Value t126302 = get(t126300, NM(115), SITE(85527)); const double t126303 = (num(t126302) + 1.0); set(t126300, NM(115), Value(t126303), SITE(85528)); t126303; });
const Value t126304 = K_58331; needObject(t126304); Value here3_58333 = get(t126304, NM(120), SITE(85529)); Value world_58334 = get(t126304, NM(119), SITE(85530)); Value s2_58335 = get(t126304, NM(77), SITE(85531)); Value st4_58336 = get(t126304, NM(121), SITE(85532)); Value sky2_58337 = get(t126304, NM(321), SITE(85533)); Value wind_58338 = ({ const Value t126305 = get(here3_58333, NM(319), SITE(85534)); !t126305.none() ? t126305 : Value(4.0); }); Value stay_58339 = get(st4_58336, NM(914), SITE(85535));
if (truthy(stay_58339)) {
{
Value go4_58342 = ({ const Value t126306[] = {Value(({ Value t126308 = get(stay_58339, NM(939), SITE(85536)); (num(t126308) - num(({ const Value t126307 = get(self, NM(939), SITE(85537)); !t126307.none() ? t126307 : get(stay_58339, NM(939), SITE(85538)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_220, undefined, t126306, uint32_t(3)); });
(void)({ const Value t126309 = get(stay_58339, NM(939), SITE(85539)); set(self, NM(939), t126309, SITE(85540)); t126309; });
(void)({ const Value t126314 = listed({Value(({ Value t126311 = ({ const Value t126310[] = {Value((3.0 + (num(wind_58338) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_220, undefined, t126310, uint32_t(3)); }); (num(t126311) * (truthy(double(i32(num(get(self, NM(106), SITE(85541)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t126312[] = {Value((num(({ const Value t126313 = get(here3_58333, NM(273), SITE(85542)); truthy(t126313) ? t126313 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_220, undefined, t126312, uint32_t(3)); })}); set(self, NM(1256), t126314, SITE(85543)); t126314; });
(void)({ const Value t126315 = get(self, NM(1192), SITE(85544)); const Value t126316 = Value(0.0); const Value t126317 = element(t126315, t126316); const Value t126318 = add(t126317, Value((num(go4_58342) * num(element(get(self, NM(1256), SITE(85545)), 0.0))))); put(t126315, t126316, t126318); t126318; });
(void)({ const Value t126319 = get(self, NM(1192), SITE(85546)); const Value t126320 = Value(1.0); const Value t126321 = element(t126319, t126320); const Value t126322 = add(t126321, Value((num(go4_58342) * num(({ const Value t126323[] = {Value((9.0 + (num(wind_58338) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_220, undefined, t126323, uint32_t(3)); }))))); put(t126319, t126320, t126322); t126322; });
(void)({ const Value t126324 = get(self, NM(1192), SITE(85547)); const Value t126325 = Value(2.0); const Value t126326 = element(t126324, t126325); const Value t126327 = add(t126326, Value((num(go4_58342) * num(({ const Value t126328[] = {Value((num(({ const Value t126329 = get(here3_58333, NM(273), SITE(85548)); truthy(t126329) ? t126329 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_220, undefined, t126328, uint32_t(3)); }))))); put(t126324, t126325, t126327); t126327; });
}
} else {
(void)({ const Value t126330 = get(self, NM(1192), SITE(85549)); const Value t126331 = Value(0.0); const Value t126332 = element(t126330, t126331); const Value t126333 = add(t126332, Value((num(dt_58332) * num(({ const Value t126334[] = {Value((num(({ const Value t126335 = get(here3_58333, NM(273), SITE(85550)); truthy(t126335) ? t126335 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_220, undefined, t126334, uint32_t(3)); }))))); put(t126330, t126331, t126333); t126333; });
}
if (!truthy(stay_58339)) {
(void)({ const Value t126336 = get(self, NM(1192), SITE(85551)); const Value t126337 = Value(1.0); const Value t126338 = element(t126336, t126337); const Value t126339 = add(t126338, Value((num(dt_58332) * num(({ const Value t126340[] = {Value((9.0 + (num(wind_58338) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_220, undefined, t126340, uint32_t(3)); }))))); put(t126336, t126337, t126339); t126339; });
}
Value W8_58340 = get(world_58334, NM(410), SITE(85552)); Value kind3_58341 = ({ const Value t126344 = ({ Value t126342; t126342 = ({ const Value t126343 = W8_58340; if (t126343.none()) goto L126341; get(t126343, NM(56), SITE(85553)); }); L126341: t126342; }); truthy(t126344) ? t126344 : TX(2); });
(void)({ const Value t126348 = ({ Value t126347 = made(SHAPE(1536), {get(get(world_58334, NM(78), SITE(85554)), NM(49), SITE(85555)), made(SHAPE(1537), {Value(function(w9270, "blend_", 1, {world_58334, s2_58335}, 2))}), get(world_58334, NM(106), SITE(85556)), s2_58335, get(st4_58336, NM(122), SITE(85557)), get(world_58334, NM(351), SITE(85558)), get(world_58334, NM(394), SITE(85559)), Value(({ Value t126345 = get(get(sky2_58337, NM(262), SITE(85560)), NM(324), SITE(85561)); (num(t126345) / G.RAD4_1413); }))}); f1720(here3_58333, t126347, ({ const Value t126346 = get(self, NM(90), SITE(85562)); truthy(t126346) ? t126346 : Value(object()); })); }); set(self, NM(90), t126348, SITE(85563)); t126348; });
(void)({ const Value t126349 = self; ({ const Value t126350[] = {kind3_58341, W8_58340, dt_58332, here3_58333}; invoke(t126349, NM(2873), SITE(85564), t126350, uint32_t(4)); }); });
if (truthy(get(st4_58336, NM(2874), SITE(85565)))) {
{
for (Keys t126351(get(get(self, NM(90), SITE(85566)), NM(95), SITE(85567))); t126351.next();) { Value k_58345 = t126351.now();
(void)({ const double t126352 = 0.0; put(get(get(self, NM(90), SITE(85568)), NM(95), SITE(85569)), k_58345, Value(t126352)); t126352; });
}
(void)({ Value t126357 = get(self, NM(90), SITE(85574)); ({ const double t126356 = ({ Value t126355 = get(self, NM(90), SITE(85572)); ({ const double t126354 = ({ const double t126353 = 0.0; set(get(self, NM(90), SITE(85570)), NM(1184), Value(t126353), SITE(85571)); t126353; }); set(t126355, NM(306), Value(t126354), SITE(85573)); t126354; }); }); set(t126357, NM(1147), Value(t126356), SITE(85575)); t126356; }); });
for (Keys t126358(get(st4_58336, NM(2874), SITE(85576))); t126358.next();) { Value k_58346 = t126358.now();
if (isIn(k_58346, get(self, NM(90), SITE(85577)))) {
(void)({ Value t126360 = get(self, NM(90), SITE(85579)); ({ const Value t126359 = element(get(st4_58336, NM(2874), SITE(85578)), k_58346); put(t126360, k_58346, t126359); t126359; }); });
} else {
(void)({ Value t126362 = get(get(self, NM(90), SITE(85581)), NM(95), SITE(85582)); ({ const Value t126361 = element(get(st4_58336, NM(2874), SITE(85580)), k_58346); put(t126362, k_58346, t126361); t126361; }); });
}
}
}
}
return undefined;
}
// seeing 48520
Value w9288(const Call& c) { Globals& G = *now_; (void)c;     Value base10_58465 = c[0]; Value rain2_58466 = c[1]; Value snowy7_58467 = c[2]; Value fog_58468 = c[3]; Value sand3_58469 = c[4]; 
Value i_58470 = ({ const Value t126748[] = {rain2_58466}; call(G.mmh_1456, undefined, t126748, uint32_t(1)); });
double k_58471 = ({ double t126750 = ({ double t126749 = (3.912 / num(base10_58465)); (t126749 + (((1.0 - num(snowy7_58467)) * 0.00036) * Jpow(num(i_58470), 0.63))); }); (t126750 + ((num(snowy7_58467) * 0.009) * Jpow(num(rain2_58466), 1.5))); });
if (less(fog_58468, Value(0.0), 1)) {
(void)(k_58471 = ({ double t126754 = k_58471; (t126754 + ({ double t126753 = (num(({ const Value t126751[] = {fog_58468, Value(0.0), Value(0.12)}; call(G.ease_223, undefined, t126751, uint32_t(3)); })) * 3.912); (t126753 / std::exp(num(({ const Value t126752[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_58468), 0.55))}; call(G.mix3_221, undefined, t126752, uint32_t(3)); })))); })); }));
}
if (less(sand3_58469, Value(0.0), 1)) {
(void)(k_58471 = ({ double t126758 = k_58471; (t126758 + ({ double t126757 = (num(({ const Value t126755[] = {sand3_58469, Value(0.0), Value(0.12)}; call(G.ease_223, undefined, t126755, uint32_t(3)); })) * 3.912); (t126757 / std::exp(num(({ const Value t126756[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_58469), 0.6))}; call(G.mix3_221, undefined, t126756, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_58471));
}
// sign 50658
Value w9462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59563 = c[0]; Value X_59564 = c[1]; 
const Value t129949 = K_59563; needObject(t129949); Value c2_59565 = get(t129949, NM(128), SITE(88744)); Value css12_59566 = get(t129949, NM(233), SITE(88745)); Value PX_59567 = get(t129949, NM(296), SITE(88746)); Value PY_59568 = get(t129949, NM(297), SITE(88747)); Value world_59569 = get(t129949, NM(119), SITE(88748)); Value f3_59570 = get(t129949, NM(181), SITE(88749)); Value dz_59571 = get(t129949, NM(285), SITE(88750)); Value L3_59572 = get(t129949, NM(171), SITE(88751)); Value WHITE32_59573 = get(t129949, NM(1023), SITE(88752)); Value BLACK22_59574 = get(t129949, NM(1024), SITE(88753)); double z_59575 = 26.6; double m3_59576 = (num(f3_59570) / num(add(Value(z_59575), dz_59571))); Value x_59577 = ({ const Value t129950[] = {X_59564, Value(z_59575)}; call(PX_59567, undefined, t129950, uint32_t(2)); }); Value y_59578 = ({ const Value t129951[] = {({ const Value t129952 = world_59569; ({ const Value t129953[] = {X_59564}; invoke(t129952, NM(40), SITE(88754), t129953, uint32_t(1)); }); }), Value(z_59575)}; call(PY_59568, undefined, t129951, uint32_t(2)); });
if ((less(x_59577, Value((num(get(get(K_59563, NM(82), SITE(88755)), NM(7), SITE(88756))) - 30.0)), 0) || less(x_59577, add(get(K_59563, NM(300), SITE(88757)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t129955 = ({ const Value t129954[] = {get(K_59563, NM(48), SITE(88758)), Value(0.9)}; call(css12_59566, undefined, t129954, uint32_t(2)); }); set(c2_59565, NM(158), t129955, SITE(88759)); t129955; });
(void)({ const double t129956 = 1.5; set(c2_59565, NM(162), Value(t129956), SITE(88760)); t129956; });
(void)({ const Value t129957 = c2_59565; invoke(t129957, NM(159), SITE(88761), nullptr, uint32_t(0)); });
(void)({ const Value t129958 = c2_59565; ({ const Value t129959[] = {x_59577, y_59578}; invoke(t129958, NM(166), SITE(88762), t129959, uint32_t(2)); }); });
(void)({ const Value t129960 = c2_59565; ({ const Value t129961[] = {x_59577, Value((num(y_59578) - (1.3 * m3_59576)))}; invoke(t129960, NM(165), SITE(88763), t129961, uint32_t(2)); }); });
(void)({ const Value t129962 = c2_59565; invoke(t129962, NM(163), SITE(88764), nullptr, uint32_t(0)); });
double r_59579 = (0.62 * m3_59576); double Y_59580 = (num(y_59578) - (1.75 * m3_59576)); double lum2_59581 = (0.45 + (0.55 * ({ Value t129963 = get(L3_59572, NM(263), SITE(88765)); Jmax(num(t129963), (truthy(get(K_59563, NM(258), SITE(88766))) ? 0.7 : 0.0)); })));
(void)({ const Value t129964 = TX(82); set(c2_59565, NM(156), t129964, SITE(88767)); t129964; });
(void)({ const Value t129965 = c2_59565; invoke(t129965, NM(159), SITE(88768), nullptr, uint32_t(0)); });
{ double i_59582 = 0.0;
for (; (i_59582 < 3.0); (i_59582 = (i_59582 + 1.0))) {
{
double a2_59583 = (((-M_PI) / 2.0) + (({ double t129967 = i_59582; (t129967 * G.TAU27_1477); }) / 3.0));
(void)({ const Value t129968 = c2_59565; const Value t129969 = element(t129968, (truthy(i_59582) ? TX(102) : TX(103))); ({ const Value t129970[] = {add(x_59577, Value((std::cos(a2_59583) * r_59579))), Value((Y_59580 + (std::sin(a2_59583) * r_59579)))}; call(t129969, t129968, t129970, uint32_t(2)); }); });
}
} }
(void)({ const Value t129971 = c2_59565; invoke(t129971, NM(164), SITE(88769), nullptr, uint32_t(0)); });
(void)({ const Value t129973 = ({ const Value t129972[] = {listed({Value((238.0 * lum2_59581)), Value((238.0 * lum2_59581)), Value((232.0 * lum2_59581))})}; call(css12_59566, undefined, t129972, uint32_t(1)); }); set(c2_59565, NM(25), t129973, SITE(88770)); t129973; });
(void)({ const Value t129974 = c2_59565; invoke(t129974, NM(161), SITE(88771), nullptr, uint32_t(0)); });
(void)({ const Value t129976 = ({ const Value t129975[] = {listed({Value((206.0 * lum2_59581)), Value((44.0 * lum2_59581)), Value((38.0 * lum2_59581))})}; call(css12_59566, undefined, t129975, uint32_t(1)); }); set(c2_59565, NM(158), t129976, SITE(88772)); t129976; });
(void)({ const double t129977 = (0.15 * m3_59576); set(c2_59565, NM(162), Value(t129977), SITE(88773)); t129977; });
(void)({ const Value t129978 = c2_59565; invoke(t129978, NM(163), SITE(88774), nullptr, uint32_t(0)); });
(void)({ const Value t129980 = ({ const Value t129979[] = {BLACK22_59574, Value(0.9)}; call(css12_59566, undefined, t129979, uint32_t(2)); }); set(c2_59565, NM(158), t129980, SITE(88775)); t129980; });
(void)({ const double t129981 = Jmax(1.0, (0.07 * m3_59576)); set(c2_59565, NM(162), Value(t129981), SITE(88776)); t129981; });
(void)({ const Value t129982 = c2_59565; invoke(t129982, NM(159), SITE(88777), nullptr, uint32_t(0)); });
for (Walk t129983(listed({Value(0.02), Value(0.2)})); t129983.next();) { Value e_59584 = t129983.now();
{
(void)({ const Value t129984 = c2_59565; ({ const Value t129985[] = {Value((num(x_59577) - (r_59579 * 0.42))), Value((Y_59580 + (r_59579 * num(e_59584))))}; invoke(t129984, NM(166), SITE(88778), t129985, uint32_t(2)); }); });
(void)({ const Value t129986 = c2_59565; ({ const Value t129987[] = {Value((num(x_59577) - (r_59579 * 0.2))), Value((Y_59580 + (r_59579 * (num(e_59584) - 0.14)))), x_59577, Value((Y_59580 + (r_59579 * num(e_59584))))}; invoke(t129986, NM(212), SITE(88779), t129987, uint32_t(4)); }); });
(void)({ const Value t129988 = c2_59565; ({ const Value t129989[] = {add(x_59577, Value((r_59579 * 0.2))), Value((Y_59580 + (r_59579 * num(add(e_59584, Value(0.14)))))), add(x_59577, Value((r_59579 * 0.42))), Value((Y_59580 + (r_59579 * num(e_59584))))}; invoke(t129988, NM(212), SITE(88780), t129989, uint32_t(4)); }); });
}
}
(void)({ const Value t129990 = c2_59565; invoke(t129990, NM(163), SITE(88781), nullptr, uint32_t(0)); });
return undefined;
}
// drops 50806
Value w9474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59717 = c[0]; Value A3_59718 = c[1]; 
const Value t130203 = K_59717; needObject(t130203); Value c2_59719 = get(t130203, NM(128), SITE(88998)); Value box10_59720 = get(t130203, NM(82), SITE(88999)); Value t130204 = get(t130203, NM(4), SITE(89000)); if (t130204.undef()) t130204 = get(box10_59720, NM(4), SITE(89001)); Value w_59721 = t130204; Value css12_59722 = get(t130203, NM(233), SITE(89002)); Value mixc16_59723 = get(t130203, NM(234), SITE(89003)); Value L3_59724 = get(t130203, NM(171), SITE(89004)); Value here3_59725 = get(t130203, NM(120), SITE(89005)); Value f3_59726 = get(t130203, NM(181), SITE(89006)); Value dz_59727 = get(t130203, NM(285), SITE(89007)); Value vel_59728 = get(t130203, NM(1402), SITE(89008)); Value WHITE32_59729 = get(t130203, NM(1023), SITE(89009)); Value LAMP7_59730 = get(t130203, NM(1330), SITE(89010)); Value PX_59731 = get(t130203, NM(296), SITE(89011)); Value PY_59732 = get(t130203, NM(297), SITE(89012)); Value world_59733 = get(t130203, NM(119), SITE(89013)); Value time_59734 = get(t130203, NM(123), SITE(89014)); Value v_59735 = get(t130203, NM(167), SITE(89015)); Value r_59736 = get(here3_59725, NM(103), SITE(89016)); Value q2_59737 = get(here3_59725, NM(889), SITE(89017)); Value W_2_59738 = get(box10_59720, NM(4), SITE(89018)); Value H6_59739 = get(box10_59720, NM(182), SITE(89019)); double big3_59740 = ({ double t130205 = std::sqrt(((num(W_2_59738) * num(H6_59739)) / 100000.0)); (t130205 * num(get(self, NM(895), SITE(89020)))); });
(void)({ w_59721; undefined; });
(void)({ v_59735; undefined; });
Value own8_59741 = ({ const Value t130206 = get(get(K_59717, NM(121), SITE(89021)), NM(167), SITE(89022)); truthy(t130206) ? t130206 : Value(0.0); }); Value speed_59742 = ({ Value t130209 = ({ const Value t130207 = self; ({ const Value t130208[] = {own8_59741}; invoke(t130207, NM(1125), SITE(89023), t130208, uint32_t(1)); }); }); add(t130209, get(here3_59725, NM(273), SITE(89024))); }); double climb_59743 = (num(own8_59741) * num(({ const Value t130210 = get(here3_59725, NM(391), SITE(89025)); truthy(t130210) ? t130210 : Value(0.0); }))); Value sky2_59744 = ({ const Value t130211 = self; ({ const Value t130212[] = {K_59717}; invoke(t130211, NM(2944), SITE(89026), t130212, uint32_t(1)); }); });
(void)({ vel_59728; undefined; });
(void)({ W_2_59738; undefined; });
if (less(q2_59737, Value(0.97), 0)) {
{
double a2_59748 = (num(r_59736) * (1.0 - num(q2_59737))); double fall3_59749 = 8.5; Value expo_59750 = ({ const Value t130215 = ({ const Value t130213[] = {Value((1.15 * num(({ const Value t130214 = get(self, NM(958), SITE(89027)); truthy(t130214) ? t130214 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_220, undefined, t130213, uint32_t(3)); }); set(self, NM(2945), t130215, SITE(89028)); t130215; });
for (Walk t130216(listed({listed({Value(((40.0 + (200.0 * a2_59748)) * big3_59740)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_59748)) * big3_59740) * num(({ const Value t130218[] = {Value(a2_59748), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t130218, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_59748))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_59748)) * big3_59740) * num(({ const Value t130219[] = {Value(a2_59748), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t130219, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_59748))), Value(1.3)})})); t130216.next();) { const Value t130217 = listOf(t130216.now()); Value n4_59753 = element(t130217, 0.0); Value z0_59754 = element(t130217, 1.0); Value z1_59755 = element(t130217, 2.0); Value al_59756 = element(t130217, 3.0); Value lw_59757 = element(t130217, 4.0);
{
(void)({ const Value t130220 = c2_59719; invoke(t130220, NM(159), SITE(89029), nullptr, uint32_t(0)); });
double N8_59758 = Jround((num(n4_59753) * num(({ const Value t130221 = sky2_59744; ({ const Value t130222[] = {Value((num(add(z0_59754, z1_59755)) / 2.0))}; invoke(t130221, NM(1614), SITE(89030), t130222, uint32_t(1)); }); }))));
{ double i_59759 = 0.0;
for (; (i_59759 < N8_59758); (i_59759 = (i_59759 + 1.0))) {
{
double k_59760 = (0.78 + (0.44 * num(({ const Value t130224[] = {Value(14.0), Value(i_59759), z0_59754}; call(G.hash_224, undefined, t130224, uint32_t(3)); })))); Value p_59761 = ({ const Value t130225 = sky2_59744; ({ const Value t130226[] = {add(z0_59754, Value(({ double t130228 = (num(z1_59755) - num(z0_59754)); (t130228 * num(({ const Value t130227[] = {Value(12.0), Value(i_59759), z0_59754}; call(G.hash_224, undefined, t130227, uint32_t(3)); }))); }))), ({ const Value t130229[] = {Value(13.0), Value(i_59759), z0_59754}; call(G.hash_224, undefined, t130229, uint32_t(3)); }), add(Value((i_59759 * 200.0)), z0_59754), Value(k_59760), Value(0.0), Value(0.0)}; invoke(t130225, NM(53), SITE(89031), t130226, uint32_t(6)); }); });
if (!truthy(p_59761)) {
continue;
}
double dx_59762 = ({ double t130230 = (num(speed_59742) * num(expo_59750)); (t130230 * num(get(p_59761, NM(235), SITE(89032)))); }); double dy_59763 = ({ double t130231 = (((fall3_59749 * k_59760) + climb_59743) * num(expo_59750)); (t130231 * num(get(p_59761, NM(235), SITE(89033)))); }); Value q3_59764 = ({ const Value t130232[] = {Value(dx_59762), Value(dy_59763), Value(84.0)}; call(G.cut_1476, undefined, t130232, uint32_t(3)); });
(void)({ const Value t130233 = c2_59719; ({ const Value t130234[] = {get(p_59761, NM(7), SITE(89034)), get(p_59761, NM(8), SITE(89035))}; invoke(t130233, NM(166), SITE(89036), t130234, uint32_t(2)); }); });
(void)({ const Value t130235 = c2_59719; ({ const Value t130236[] = {({ Value t130237 = get(p_59761, NM(7), SITE(89037)); add(t130237, Value((dx_59762 * num(q3_59764)))); }), Value(({ Value t130238 = get(p_59761, NM(8), SITE(89038)); (num(t130238) - (dy_59763 * num(q3_59764))); }))}; invoke(t130235, NM(165), SITE(89039), t130236, uint32_t(2)); }); });
}
} }
(void)({ const Value t130241 = ({ const Value t130239[] = {({ const Value t130240[] = {get(L3_59724, NM(48), SITE(89040)), WHITE32_59729, Value(0.4)}; call(mixc16_59723, undefined, t130240, uint32_t(3)); }), Value((num(al_59756) * (0.65 + (0.5 * a2_59748))))}; call(css12_59722, undefined, t130239, uint32_t(2)); }); set(c2_59719, NM(158), t130241, SITE(89041)); t130241; });
(void)({ const Value t130242 = lw_59757; set(c2_59719, NM(162), t130242, SITE(89042)); t130242; });
(void)({ const Value t130243 = c2_59719; invoke(t130243, NM(163), SITE(89043), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_59718, NM(258), SITE(89044)), Value(0.02), 1) && less(get(L3_59724, NM(203), SITE(89045)), Value(0.02), 1))) {
{
double n4_59765 = Jround((230.0 * a2_59748)); Value X_59766 = ({ Value t130244 = get(K_59717, NM(846), SITE(89046)); add(t130244, Value((num(get(A3_59718, NM(58), SITE(89047))) * 0.5))); }); double G16_59767 = 22.0; double U2_59768 = 3.2;
(void)({ const Value t130245 = c2_59719; invoke(t130245, NM(159), SITE(89048), nullptr, uint32_t(0)); });
{ double i_59769 = 0.0;
for (; (i_59769 < n4_59765); (i_59769 = (i_59769 + 1.0))) {
{
const Value t130249 = listOf(({ const Value t130247[] = {({ const Value t130248[] = {Value(15.0), Value(i_59769)}; call(G.hash_224, undefined, t130248, uint32_t(2)); }), Value(G16_59767), add(get(self, NM(1192), SITE(89049)), X_59766)}; call(G.pass_1474, undefined, t130247, uint32_t(3)); })); Value d_59770 = element(t130249, 0.0); Value j_59771 = element(t130249, 1.0); double k_59772 = (0.78 + (0.44 * num(({ const Value t130250[] = {Value(16.0), Value(i_59769)}; call(G.hash_224, undefined, t130250, uint32_t(2)); })))); const Value t130253 = listOf(({ const Value t130251[] = {({ const Value t130252[] = {Value(17.0), Value(i_59769), j_59771}; call(G.hash_224, undefined, t130252, uint32_t(3)); }), Value(U2_59768), Value((num(get(self, NM(1929), SITE(89050))) * k_59772))}; call(G.pass_1474, undefined, t130251, uint32_t(3)); })); Value u_59773 = element(t130253, 0.0);
if (((less(d_59770, Value(0.3), 0) || ({ Value t130256 = ({ const Value t130254[] = {Value(19.0), Value(i_59769)}; call(G.hash_224, undefined, t130254, uint32_t(2)); }); less(t130256, ({ const Value t130255[] = {d_59770, Value(5.0), Value(G16_59767)}; call(G.ease_223, undefined, t130255, uint32_t(3)); }), 0); })) || less(u_59773, Value((0.7 + (0.1 * num(d_59770)))), 1))) {
continue;
}
Value z_59774 = ({ Value t130258 = get(A3_59718, NM(1401), SITE(89051)); add(t130258, Value((3.0 * (num(({ const Value t130257[] = {Value(18.0), Value(i_59769)}; call(G.hash_224, undefined, t130257, uint32_t(2)); })) - 0.5)))); }); double m3_59775 = (num(f3_59726) / num(add(z_59774, dz_59727))); Value x_59776 = ({ const Value t130259[] = {add(X_59766, d_59770), z_59774}; call(PX_59731, undefined, t130259, uint32_t(2)); }); Value y_59777 = ({ const Value t130260[] = {add(({ const Value t130261 = world_59733; ({ const Value t130262[] = {add(X_59766, d_59770)}; invoke(t130261, NM(40), SITE(89052), t130262, uint32_t(1)); }); }), u_59773), z_59774}; call(PY_59732, undefined, t130260, uint32_t(2)); }); double dx_59778 = ((num(speed_59742) * 0.014) * m3_59775); double dy_59779 = (((fall3_59749 * k_59772) * 0.014) * m3_59775); Value q3_59780 = ({ const Value t130263[] = {Value(dx_59778), Value(dy_59779), Value(15.0)}; call(G.cut_1476, undefined, t130263, uint32_t(3)); });
(void)({ const Value t130264 = c2_59719; ({ const Value t130265[] = {x_59776, y_59777}; invoke(t130264, NM(166), SITE(89053), t130265, uint32_t(2)); }); });
(void)({ const Value t130266 = c2_59719; ({ const Value t130267[] = {add(x_59776, Value((dx_59778 * num(q3_59780)))), Value((num(y_59777) - (dy_59779 * num(q3_59780))))}; invoke(t130266, NM(165), SITE(89054), t130267, uint32_t(2)); }); });
}
} }
(void)({ const Value t130270 = ({ const Value t130268[] = {LAMP7_59730, Value(({ double t130269 = (0.5 * num(get(L3_59724, NM(203), SITE(89055)))); (t130269 * Jmin(1.0, num(get(A3_59718, NM(258), SITE(89056))))); }))}; call(css12_59722, undefined, t130268, uint32_t(2)); }); set(c2_59719, NM(158), t130270, SITE(89057)); t130270; });
(void)({ const double t130271 = 1.0; set(c2_59719, NM(162), Value(t130271), SITE(89058)); t130271; });
(void)({ const Value t130272 = c2_59719; invoke(t130272, NM(163), SITE(89059), nullptr, uint32_t(0)); });
}
}
double P14_59751 = (((num(w_59721) * 62.0) / num(f3_59726)) + 6.0); double n3_59752 = Jround((((74.0 * a2_59748) * big3_59740) * Jmax(1.0, (P14_59751 / ({ Value t130273 = get(K_59717, NM(118), SITE(89060)); (num(t130273) - num(get(K_59717, NM(117), SITE(89061)))); })))));
if ((n3_59752 > 2.0)) {
{
(void)({ const Value t130274 = c2_59719; invoke(t130274, NM(159), SITE(89062), nullptr, uint32_t(0)); });
{ double i_59781 = 0.0;
for (; (i_59781 < n3_59752); (i_59781 = (i_59781 + 1.0))) {
{
Value u_59782 = ({ double t130277 = (num(time_59734) * 7.0); add(Value(t130277), ({ const Value t130276[] = {Value(18.0), Value(i_59781)}; call(G.hash_224, undefined, t130276, uint32_t(2)); })); }); double j_59783 = std::floor(num(u_59782)); double e_59784 = (num(u_59782) - j_59783); double z_59785 = (27.0 + (8.4 * num(({ const Value t130278[] = {Value(19.0), Value(i_59781), Value(j_59783)}; call(G.hash_224, undefined, t130278, uint32_t(3)); })))); Value X_59786 = ({ Value t130281 = get(K_59717, NM(117), SITE(89063)); add(t130281, Value(Jmod((Jmod(({ double t130280 = (num(({ const Value t130279[] = {Value(20.0), Value(i_59781), Value(j_59783)}; call(G.hash_224, undefined, t130279, uint32_t(3)); })) * P14_59751); (t130280 - num(get(K_59717, NM(117), SITE(89064)))); }), P14_59751) + P14_59751), P14_59751))); }); Value x_59787 = ({ const Value t130282[] = {X_59786, Value(z_59785)}; call(PX_59731, undefined, t130282, uint32_t(2)); }); Value y_59788 = (truthy(get(K_59717, NM(423), SITE(89068))) ? ({ const Value t130283[] = {element(get(K_59717, NM(423), SITE(89065)), 1.0), element(get(K_59717, NM(423), SITE(89066)), 0.0), Value(((z_59785 - 27.0) / 8.4))}; call(G.mix3_221, undefined, t130283, uint32_t(3)); }) : ({ const Value t130284[] = {({ const Value t130285 = world_59733; ({ const Value t130286[] = {X_59786}; invoke(t130285, NM(40), SITE(89067), t130286, uint32_t(1)); }); }), Value(z_59785)}; call(PY_59732, undefined, t130284, uint32_t(2)); }));
(void)({ const Value t130287 = c2_59719; ({ const Value t130288[] = {Value((num(x_59787) - (1.6 * e_59784))), Value((num(y_59788) - (1.8 * e_59784)))}; invoke(t130287, NM(166), SITE(89069), t130288, uint32_t(2)); }); });
(void)({ const Value t130289 = c2_59719; ({ const Value t130290[] = {Value((num(x_59787) - 0.4)), y_59788}; invoke(t130289, NM(165), SITE(89070), t130290, uint32_t(2)); }); });
(void)({ const Value t130291 = c2_59719; ({ const Value t130292[] = {add(x_59787, Value((1.6 * e_59784))), Value((num(y_59788) - (1.8 * e_59784)))}; invoke(t130291, NM(165), SITE(89071), t130292, uint32_t(2)); }); });
}
} }
(void)({ const Value t130295 = ({ const Value t130293[] = {({ const Value t130294[] = {get(L3_59724, NM(48), SITE(89072)), WHITE32_59729, Value(0.5)}; call(mixc16_59723, undefined, t130294, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_59748))))}; call(css12_59722, undefined, t130293, uint32_t(2)); }); set(c2_59719, NM(158), t130295, SITE(89073)); t130295; });
(void)({ const double t130296 = 0.7; set(c2_59719, NM(162), Value(t130296), SITE(89074)); t130296; });
(void)({ const Value t130297 = c2_59719; invoke(t130297, NM(163), SITE(89075), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_59737, Value(0.03), 1)) {
{
double a2_59789 = (num(r_59736) * num(q2_59737)); Value st4_59790 = get(here3_59725, NM(1181), SITE(89076)); Value expo_59791 = ({ const Value t130300 = ({ const Value t130298[] = {Value((1.05 * num(({ const Value t130299 = get(self, NM(958), SITE(89077)); truthy(t130299) ? t130299 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_59790)))), Value(0.036)}; call(G.clamp4_220, undefined, t130298, uint32_t(3)); }); set(self, NM(2945), t130300, SITE(89078)); t130300; }); double fall3_59792 = (less(q2_59737, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_59737)) * num(st4_59790))) : 8.5);
Value snow2_59793 = ({ const Value t130301[] = {({ const Value t130302[] = {get(L3_59724, NM(274), SITE(89079)), WHITE32_59729, Value(0.5)}; call(mixc16_59723, undefined, t130302, uint32_t(3)); }), WHITE32_59729, Value((0.3 + (0.5 * num(get(L3_59724, NM(263), SITE(89080))))))}; call(mixc16_59723, undefined, t130301, uint32_t(3)); }); double lit6_59794 = (0.55 + (0.45 * Jmax(num(get(L3_59724, NM(263), SITE(89081))), 0.4)));
(void)({ const Value t130303 = TX(82); set(c2_59719, NM(157), t130303, SITE(89082)); t130303; });
for (Walk t130304(listed({listed({Value(((60.0 + (270.0 * a2_59789)) * big3_59740)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_59789)) * big3_59740)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_59789)) * big3_59740)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t130304.next();) { const Value t130305 = listOf(t130304.now()); Value n3_59795 = element(t130305, 0.0); Value z0_59796 = element(t130305, 1.0); Value z1_59797 = element(t130305, 2.0); Value size2_59798 = element(t130305, 3.0); Value al_59799 = element(t130305, 4.0);
{
double N8_59800 = Jround((num(n3_59795) * num(({ const Value t130306 = sky2_59744; ({ const Value t130307[] = {Value((num(add(z0_59796, z1_59797)) / 2.0))}; invoke(t130306, NM(1614), SITE(89083), t130307, uint32_t(1)); }); })))); double len2_59801 = ({ double t130308 = ((Jhypot(num(speed_59742), (fall3_59792 + climb_59743)) * num(expo_59791)) * num(f3_59726)); (t130308 / num(add(Value((num(add(z0_59796, z1_59797)) / 2.0)), dz_59727))); });
{ double e_59802 = 0.0;
for (; (e_59802 < 3.0); (e_59802 = (e_59802 + 1.0))) {
{
double w2_59803 = (num(size2_59798) * num(({ Value t130310 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t130310, e_59802); })));
(void)({ const Value t130311 = c2_59719; invoke(t130311, NM(159), SITE(89084), nullptr, uint32_t(0)); });
{ double i_59804 = e_59802;
for (; (i_59804 < N8_59800); (void)(i_59804 = (i_59804 + 3.0))) {
{
Value k_59805 = ({ Value t130315 = ({ Value t130313 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t130313, e_59802); }); add(t130315, Value((0.2 * (num(({ const Value t130314[] = {Value(35.0), Value(i_59804)}; call(G.hash_224, undefined, t130314, uint32_t(2)); })) - 0.5)))); }); Value p_59806 = ({ const Value t130316 = sky2_59744; ({ const Value t130317[] = {add(z0_59796, Value(({ double t130319 = (num(z1_59797) - num(z0_59796)); (t130319 * num(({ const Value t130318[] = {Value(32.0), Value(i_59804), z0_59796}; call(G.hash_224, undefined, t130318, uint32_t(3)); }))); }))), ({ const Value t130320[] = {Value(33.0), Value(i_59804), z0_59796}; call(G.hash_224, undefined, t130320, uint32_t(3)); }), add(add(Value((i_59804 * 200.0)), z0_59796), Value(7.0)), k_59805, Value((std::sin(({ double t130322 = (num(time_59734) * (0.8 + (0.6 * num(({ const Value t130321[] = {Value(36.0), Value(i_59804)}; call(G.hash_224, undefined, t130321, uint32_t(2)); }))))); (t130322 + i_59804); })) * 0.5)), Value((std::sin(({ double t130324 = (num(time_59734) * (0.7 + (0.5 * num(({ const Value t130323[] = {Value(37.0), Value(i_59804)}; call(G.hash_224, undefined, t130323, uint32_t(2)); }))))); (t130324 + (i_59804 * 1.7)); })) * 0.3))}; invoke(t130316, NM(53), SITE(89085), t130317, uint32_t(6)); }); });
if (!truthy(p_59806)) {
continue;
}
double dx_59807 = ({ double t130325 = (num(speed_59742) * num(expo_59791)); (t130325 * num(get(p_59806, NM(235), SITE(89086)))); }); double dy_59808 = ({ double t130326 = (((fall3_59792 * num(k_59805)) + climb_59743) * num(expo_59791)); (t130326 * num(get(p_59806, NM(235), SITE(89087)))); }); Value l_59809 = ({ const Value t130327[] = {Value(dx_59807), Value(dy_59808), Value(42.0)}; call(G.cut_1476, undefined, t130327, uint32_t(3)); });
(void)({ const Value t130328 = c2_59719; ({ const Value t130329[] = {Value((num(get(p_59806, NM(7), SITE(89088))) - 0.01)), get(p_59806, NM(8), SITE(89089))}; invoke(t130328, NM(166), SITE(89090), t130329, uint32_t(2)); }); });
(void)({ const Value t130330 = c2_59719; ({ const Value t130331[] = {({ Value t130332 = get(p_59806, NM(7), SITE(89091)); add(t130332, Value((dx_59807 * num(l_59809)))); }), Value(({ Value t130333 = get(p_59806, NM(8), SITE(89092)); (num(t130333) - (dy_59808 * num(l_59809))); }))}; invoke(t130330, NM(165), SITE(89093), t130331, uint32_t(2)); }); });
}
} }
(void)({ const Value t130336 = ({ const Value t130334[] = {snow2_59793, Value(({ double t130335 = (num(al_59799) * lit6_59794); (t130335 * f9475(w2_59803, len2_59801)); }))}; call(css12_59722, undefined, t130334, uint32_t(2)); }); set(c2_59719, NM(158), t130336, SITE(89094)); t130336; });
(void)({ const double t130337 = w2_59803; set(c2_59719, NM(162), Value(t130337), SITE(89095)); t130337; });
(void)({ const Value t130338 = c2_59719; invoke(t130338, NM(163), SITE(89096), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t130339 = TX(666); set(c2_59719, NM(157), t130339, SITE(89097)); t130339; });
if ((less(get(A3_59718, NM(258), SITE(89098)), Value(0.02), 1) && less(get(L3_59724, NM(203), SITE(89099)), Value(0.02), 1))) {
{
double n3_59810 = Jround((260.0 * a2_59789)); Value X02_59811 = ({ Value t130340 = get(K_59717, NM(846), SITE(89100)); add(t130340, Value((num(get(A3_59718, NM(58), SITE(89101))) * 0.5))); }); double G16_59812 = 26.0; double U2_59813 = 3.4; double trail3_59814 = ({ double t130341 = (num(speed_59742) * num(expo_59791)); (t130341 * num(get(A3_59718, NM(846), SITE(89102)))); });
(void)({ const Value t130342 = TX(82); set(c2_59719, NM(157), t130342, SITE(89103)); t130342; });
for (Walk t130343(listed({Value(0.0), Value(1.0)})); t130343.next();) { Value far7_59815 = t130343.now();
{
(void)({ const Value t130344 = c2_59719; invoke(t130344, NM(159), SITE(89104), nullptr, uint32_t(0)); });
{ double i_59817 = 0.0;
for (; (i_59817 < n3_59810); (i_59817 = (i_59817 + 1.0))) {
{
const Value t130350 = listOf(({ const Value t130346[] = {({ const Value t130347[] = {Value(15.0), Value(i_59817)}; call(G.hash_224, undefined, t130347, uint32_t(2)); }), Value(G16_59812), add(Value(({ Value t130349 = get(self, NM(1192), SITE(89105)); (num(t130349) - (std::sin(({ double t130348 = (num(time_59734) * 1.1); (t130348 + i_59817); })) * 0.3)); })), X02_59811)}; call(G.pass_1474, undefined, t130346, uint32_t(3)); })); Value d_59818 = element(t130350, 0.0); Value j_59819 = element(t130350, 1.0);
if ((({ bool t130351 = less(d_59818, Value(11.0), 1); !(t130351 == !!truthy(far7_59815)); }) || less(d_59818, Value(0.3), 0))) {
continue;
}
if (({ Value t130354 = ({ const Value t130352[] = {Value(19.0), Value(i_59817)}; call(G.hash_224, undefined, t130352, uint32_t(2)); }); less(t130354, Value((0.5 * num(({ const Value t130353[] = {d_59818, Value(3.0), Value(24.0)}; call(G.ease_223, undefined, t130353, uint32_t(3)); })))), 0); })) {
continue;
}
double k_59820 = (0.8 + (0.4 * num(({ const Value t130355[] = {Value(18.0), Value(i_59817)}; call(G.hash_224, undefined, t130355, uint32_t(2)); })))); const Value t130358 = listOf(({ const Value t130356[] = {({ const Value t130357[] = {Value(17.0), Value(i_59817), j_59819}; call(G.hash_224, undefined, t130357, uint32_t(3)); }), Value(U2_59813), Value((num(get(self, NM(1929), SITE(89106))) * k_59820))}; call(G.pass_1474, undefined, t130356, uint32_t(3)); })); Value u_59821 = element(t130358, 0.0);
if (less(u_59821, Value((0.75 + (0.1 * num(d_59818)))), 1)) {
continue;
}
Value z_59822 = ({ Value t130360 = get(A3_59718, NM(1401), SITE(89107)); add(t130360, Value((3.0 * (num(({ const Value t130359[] = {Value(16.0), Value(i_59817)}; call(G.hash_224, undefined, t130359, uint32_t(2)); })) - 0.5)))); }); double m3_59823 = (num(f3_59726) / num(add(z_59822, dz_59727))); Value x_59824 = ({ const Value t130361[] = {add(X02_59811, d_59818), z_59822}; call(PX_59731, undefined, t130361, uint32_t(2)); }); Value y_59825 = ({ const Value t130362[] = {add(({ const Value t130363 = world_59733; ({ const Value t130364[] = {add(X02_59811, d_59818)}; invoke(t130363, NM(40), SITE(89108), t130364, uint32_t(1)); }); }), u_59821), z_59822}; call(PY_59732, undefined, t130362, uint32_t(2)); });
double dx_59826 = ((num(speed_59742) * num(expo_59791)) * m3_59823); double dy_59827 = (((fall3_59792 * k_59820) * num(expo_59791)) * m3_59823); Value l_59828 = ({ const Value t130365[] = {Value(dx_59826), Value(dy_59827), Value(26.0)}; call(G.cut_1476, undefined, t130365, uint32_t(3)); });
(void)({ const Value t130366 = c2_59719; ({ const Value t130367[] = {Value((num(x_59824) - 0.01)), y_59825}; invoke(t130366, NM(166), SITE(89109), t130367, uint32_t(2)); }); });
(void)({ const Value t130368 = c2_59719; ({ const Value t130369[] = {add(x_59824, Value((dx_59826 * num(l_59828)))), Value((num(y_59825) - (dy_59827 * num(l_59828))))}; invoke(t130368, NM(165), SITE(89110), t130369, uint32_t(2)); }); });
}
} }
double w2_59816 = (truthy(far7_59815) ? 0.8 : 1.15);
(void)({ const Value t130375 = ({ const Value t130370[] = {({ const Value t130371[] = {LAMP7_59730, WHITE32_59729, Value(0.35)}; call(mixc16_59723, undefined, t130371, uint32_t(3)); }), Value(({ double t130374 = ({ double t130373 = ({ double t130372 = (truthy(far7_59815) ? 0.55 : 0.95); (t130372 * num(get(L3_59724, NM(203), SITE(89111)))); }); (t130373 * Jmin(1.0, num(get(A3_59718, NM(258), SITE(89112))))); }); (t130374 * f9475(w2_59816, trail3_59814)); }))}; call(css12_59722, undefined, t130370, uint32_t(2)); }); set(c2_59719, NM(158), t130375, SITE(89113)); t130375; });
(void)({ const double t130376 = w2_59816; set(c2_59719, NM(162), Value(t130376), SITE(89114)); t130376; });
(void)({ const Value t130377 = c2_59719; invoke(t130377, NM(163), SITE(89115), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130378 = TX(666); set(c2_59719, NM(157), t130378, SITE(89116)); t130378; });
}
}
if (less(st4_59790, Value(0.25), 1)) {
{
Value col_59829 = ({ const Value t130379[] = {get(L3_59724, NM(274), SITE(89117)), WHITE32_59729, Value((0.35 * num(get(L3_59724, NM(263), SITE(89118)))))}; call(mixc16_59723, undefined, t130379, uint32_t(3)); }); double a22_59830 = (a2_59789 * num(({ const Value t130380[] = {st4_59790, Value(0.25), Value(0.8)}; call(G.ease_223, undefined, t130380, uint32_t(3)); })));
{ double i_59831 = 0.0;
for (; (i_59831 < 6.0); (i_59831 = (i_59831 + 1.0))) {
{
double G16_59832 = (70.0 + (40.0 * num(({ const Value t130382[] = {Value(43.0), Value(i_59831)}; call(G.hash_224, undefined, t130382, uint32_t(2)); })))); const Value t130386 = listOf(({ const Value t130383[] = {({ const Value t130384[] = {Value(42.0), Value(i_59831)}; call(G.hash_224, undefined, t130384, uint32_t(2)); }), Value(G16_59832), ({ Value t130385 = get(self, NM(77), SITE(89119)); add(t130385, get(self, NM(1192), SITE(89120))); })}; call(G.pass_1474, undefined, t130383, uint32_t(3)); })); Value d_59833 = element(t130386, 0.0); Value j_59834 = element(t130386, 1.0); double X_59835 = (num(d_59833) - (G16_59832 * 0.4)); double z_59836 = (24.0 + (18.0 * num(({ const Value t130387[] = {Value(41.0), Value(i_59831), j_59834}; call(G.hash_224, undefined, t130387, uint32_t(3)); })))); double m3_59837 = (num(f3_59726) / num(add(Value(z_59836), dz_59727))); Value q3_59838 = ({ const Value t130388[] = {Value(44.0), Value(i_59831), j_59834}; call(G.hash_224, undefined, t130388, uint32_t(3)); });
(void)({ Value t130392 = add(get(A3_59718, NM(1187), SITE(89121)), Value((X_59835 * m3_59837))); Value t130393 = ({ const Value t130389[] = {({ Value t130390 = add(get(here3_59725, NM(40), SITE(89122)), Value(0.3)); add(t130390, Value((0.5 * num(q3_59838)))); }), Value(z_59836)}; call(PY_59732, undefined, t130389, uint32_t(2)); }); double t130394 = ((7.0 + (11.0 * num(q3_59838))) * m3_59837); f1760(c2_59719, t130392, t130393, Value(t130394), Value(((0.6 + (0.8 * num(({ const Value t130391[] = {Value(45.0), Value(i_59831), j_59834}; call(G.hash_224, undefined, t130391, uint32_t(3)); })))) * m3_59837)), col_59829, Value((0.5 * a22_59830))); });
}
} }
}
}
}
}
return undefined;
}
// constructor 51062
Value w9485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59999 = c[0]; Value k_60000 = c[1]; 
(void)({ const Value t130614 = x_59999; set(self, NM(7), t130614, SITE(89284)); t130614; });
(void)({ const Value t130615 = k_60000; set(self, NM(135), t130615, SITE(89285)); t130615; });
(void)({ const bool t130616 = less(k_60000, Value(74.0), 1); set(self, NM(832), Value(t130616), SITE(89286)); t130616; });
return self;
}
// shade 51197
Value w9503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60091 = c[0]; Value l_60092 = c[1]; Value t130756 = c[2]; if (t130756.undef()) t130756 = Value(0.45); Value al_60093 = t130756; Value t130757 = c[3]; if (t130757.undef()) t130757 = Value(0.035); Value b_60094 = t130757; 
(void)({ Value t130758 = get(self, NM(7), SITE(89390)); double t130759 = Jmax(num(b_60094), (2.0 / num(get(self, NM(135), SITE(89391))))); f1760(t130758, a2_60091, Value(0.0), l_60092, Value(t130759), listed({Value(5.0), Value(7.0), Value(9.0)}), al_60093); });
return undefined;
}
// function 51277
Value w9515(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_60142 = c.fn->held_()[0]; const Value R3_60140 = c.fn->held_()[1]; const Value s2_60139 = c.fn->held_()[2];   
(void)({ const Value t130863 = p2_60142; ({ const Value t130864[] = {Value(0.0), Value(0.0), R3_60140, (truthy(get(s2_60139, NM(1273), SITE(89466))) ? ({ const Value t130865 = p2_60142; ({ const Value t130866[] = {Value((-num(R3_60140))), R3_60140, R3_60140, Value((-num(R3_60140))), listed({Value(0.0), TX(6980)}), listed({Value(0.45), TX(4044)}), listed({Value(1.0), TX(6981)})}; invoke(t130865, NM(236), SITE(89464), t130866, uint32_t(7)); }); }) : ({ const Value t130867 = p2_60142; ({ const Value t130868[] = {Value((-num(R3_60140))), R3_60140, R3_60140, Value((-num(R3_60140))), listed({Value(0.0), TX(6982)}), listed({Value(0.5), TX(6983)}), listed({Value(1.0), TX(6984)})}; invoke(t130867, NM(236), SITE(89465), t130868, uint32_t(7)); }); }))}; invoke(t130863, NM(112), SITE(89467), t130864, uint32_t(4)); }); });
(void)({ const Value t130869 = p2_60142; ({ const Value t130870[] = {Value(0.0), Value(0.0), Value((num(R3_60140) * 0.62)), TX(1636)}; invoke(t130869, NM(112), SITE(89468), t130870, uint32_t(4)); }); });
if (!truthy(get(s2_60139, NM(1273), SITE(89469)))) {
for (Walk t130871(listed({Value(0.72), Value(0.8), Value(0.9)})); t130871.next();) { Value q2_60143 = t130871.now();
(void)({ const Value t130872 = p2_60142; ({ const Value t130873[] = {Value(0.0), Value(0.0), Value((num(R3_60140) * num(q2_60143))), Value(0.0), Value(G.TAU28_1485), TX(6985), Value(0.003)}; invoke(t130872, NM(175), SITE(89470), t130873, uint32_t(7)); }); });
}
} else {
{ double n3_60144 = 0.0;
for (; (n3_60144 < 10.0); (n3_60144 = (n3_60144 + 1.0))) {
(void)({ const Value t130875 = p2_60142; ({ const Value t130876[] = {Value(((std::cos(((({ double t130877 = n3_60144; (t130877 * G.TAU28_1485); }) / 10.0) + 0.3)) * num(R3_60140)) * 0.82)), Value(((std::sin(((({ double t130878 = n3_60144; (t130878 * G.TAU28_1485); }) / 10.0) + 0.3)) * num(R3_60140)) * 0.82)), Value(0.006), TX(6986), Value(0.0)}; invoke(t130875, NM(112), SITE(89471), t130876, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 51515
Value w9533(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60209 = c[0]; 
{ double n3_60210 = 0.0;
for (; (n3_60210 < 4.0); (n3_60210 = (n3_60210 + 1.0))) {
(void)({ const Value t131091 = p3_60209; ({ const Value t131092[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t131093 = n3_60210; (t131093 * G.TAU28_1485); }) / 4.0)) * 0.11)), Value((std::sin((({ double t131094 = n3_60210; (t131094 * G.TAU28_1485); }) / 4.0)) * 0.11))})}), TX(1628), Value(0.02)}; invoke(t131091, NM(183), SITE(89577), t131092, uint32_t(3)); }); });
} }
return undefined;
}
// function 51721
Value w9557(const Call& c) { (void)c;   const Value p_60290 = c.fn->held_()[0]; const Value l_60293 = c.fn->held_()[1];  Value q2_60294 = c[0]; Value n3_60295 = c[1]; 
return ({ const Value t131427 = p_60290; ({ const Value t131428[] = {q2_60294, Value(0.21), Value(({ double t131429 = (less(lengthOf(l_60293, SITE(89755)), Value(1.0), 1) ? 0.135 : 0.09); (t131429 - (num(n3_60295) * 0.085)); })), Value(((less(lengthOf(l_60293, SITE(89756)), Value(1.0), 1) || less(lengthOf(q2_60294, SITE(89757)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4000)}; invoke(t131427, NM(122), SITE(89758), t131428, uint32_t(5)); }); });
}
// tins 51723
Value w9558(const Call& c) { (void)c;     Value p_60296 = c[0]; Value l_60297 = c[1]; 
return ({ const Value t131430 = l_60297; ({ const Value t131431[] = {Value(function(w9559, "", 1, {p_60296}, 2))}; invoke(t131430, NM(21), SITE(89759), t131431, uint32_t(1)); }); });
}
// leaf 51898
Value w9597(const Call& c) { (void)c;     Value p_60391 = c[0]; Value h4_60392 = c[1]; 
(void)({ const Value t131697 = p_60391; ({ const Value t131698[] = {glue({TX(1715), Value((num(h4_60392) * 0.1)), TX(197), Value((num(h4_60392) * 0.5)), TX(197), Value(((-num(h4_60392)) * 0.08)), TX(197), h4_60392}), Value(0.0), TX(7138), Value(0.012)}; invoke(t131697, NM(217), SITE(89904), t131698, uint32_t(4)); }); });
for (Walk t131699(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t131699.next();) { const Value t131700 = listOf(t131699.now()); Value y_60393 = element(t131700, 0.0); Value d_60394 = element(t131700, 1.0);
(void)({ const Value t131701 = p_60391; ({ const Value t131702[] = {glue({TX(4058), Value((num(h4_60392) * num(y_60393))), TX(7139), Value(((num(d_60394) * num(h4_60392)) * 0.16)), TX(197), Value((num(h4_60392) * 0.16)), TX(197), Value(((num(d_60394) * num(h4_60392)) * 0.34)), TX(197), Value((num(h4_60392) * 0.04)), TX(7139), Value((((-num(d_60394)) * num(h4_60392)) * 0.14)), TX(197), Value(((-num(h4_60392)) * 0.16)), TX(197), Value((((-num(d_60394)) * num(h4_60392)) * 0.34)), TX(197), Value(((-num(h4_60392)) * 0.04)), TX(3696)}), TX(4355), TX(7140), Value(0.005)}; invoke(t131701, NM(217), SITE(89905), t131702, uint32_t(4)); }); });
}
return undefined;
}
// r 60114
Value w9870(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_61941 = c.fn->held_()[0];  Value n3_61942 = c[0]; 
return ({ const Value t135207[] = {seed2_61941, n3_61942}; call(G.hash_224, undefined, t135207, uint32_t(2)); });
}
// function 60134
Value w9877(const Call& c) { Globals& G = *now_; (void)c;   const Value X_61965 = c.fn->held_()[0]; const Value wide4_61966 = c.fn->held_()[1];  Value q2_61967 = c[0]; 
return ({ const Value t135236 = ({ const bool t135233 = equal(get(q2_61967, NM(56), SITE(92119)), TX(172)); !t135233 ? Value(t135233) : ({ Value t135232 = G.AIR5_1791; element(t135232, get(q2_61967, NM(85), SITE(92120))); }); }); !truthy(t135236) ? t135236 : Value(({ double t135235 = std::fabs((num(X_61965) - num(get(q2_61967, NM(77), SITE(92121))))); less(Value(t135235), add(({ Value t135234 = G.AIR5_1791; element(t135234, get(q2_61967, NM(85), SITE(92122))); }), wide4_61966), 0); })); });
}
// overlift 60361
Value w9902(const Call& c) { Globals& G = *now_; (void)c;     Value K_62081 = c[0]; Value i_62082 = c[1]; 
(void)({ const Value t135593[] = {K_62081, i_62082, Value(100.0), Value(940.0)}; call(G.lift_1796, undefined, t135593, uint32_t(4)); });
return undefined;
}
// headframe 62814
Value w10147(const Call& c) { Globals& G = *now_; (void)c;     Value K_63132 = c[0]; Value i_63133 = c[1]; Value T4_63134 = c[2]; 
const Value t137774 = T4_63134; needObject(t137774); Value r_63135 = get(t137774, NM(126), SITE(93633)); Value P14_63136 = ({ const Value t137775[] = {K_63132, get(T4_63134, NM(83), SITE(93634)), add(get(T4_63134, NM(8), SITE(93635)), Value(1.0)), get(T4_63134, NM(235), SITE(93636)), get(T4_63134, NM(48), SITE(93637)), Value((less(({ const Value t137776[] = {Value(1.0)}; call(r_63135, undefined, t137776, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1889, undefined, t137775, uint32_t(6)); }); Value wood4_63137 = ({ const Value t137777 = T4_63134; ({ const Value t137778[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t137777, NM(240), SITE(93638), t137778, uint32_t(1)); }); }); Value rust2_63138 = ({ const Value t137779 = T4_63134; ({ const Value t137780[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t137779, NM(240), SITE(93639), t137780, uint32_t(1)); }); });
(void)({ const double t137781 = 0.9; set(get(K_63132, NM(128), SITE(93640)), NM(162), Value(t137781), SITE(93641)); t137781; });
for (Walk t137782(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t137782.next();) { const Value t137783 = listOf(t137782.now()); Value a2_63139 = element(t137783, 0.0); Value w_63140 = element(t137783, 1.0); Value h4_63141 = element(t137783, 2.0);
(void)({ const Value t137784 = P14_63136; ({ const Value t137785[] = {listed({listed({Value((num(a2_63139) - (num(w_63140) / 2.0))), Value((-1.0))}), listed({Value((num(a2_63139) - (num(w_63140) * 0.1))), h4_63141}), listed({add(a2_63139, Value((num(w_63140) * 0.12))), Value((num(h4_63141) * 0.96))}), listed({add(a2_63139, Value((num(w_63140) / 2.0))), Value((-1.0))})}), ({ const Value t137786 = T4_63134; ({ const Value t137787[] = {(less(({ const Value t137788[] = {Value(2.0)}; call(r_63135, undefined, t137788, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t137786, NM(240), SITE(93642), t137787, uint32_t(1)); }); })}; invoke(t137784, NM(245), SITE(93643), t137785, uint32_t(2)); }); });
}
(void)({ const Value t137789 = P14_63136; ({ const Value t137790[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t137791 = T4_63134; ({ const Value t137792[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t137791, NM(240), SITE(93644), t137792, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T4_63134, NM(235), SITE(93645))))))}; invoke(t137789, NM(246), SITE(93646), t137790, uint32_t(3)); }); });
(void)({ const Value t137793 = P14_63136; ({ const Value t137794[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t137793, NM(231), SITE(93647), t137794, uint32_t(5)); }); });
(void)({ const Value t137795 = P14_63136; ({ const Value t137796[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t137795, NM(246), SITE(93648), t137796, uint32_t(1)); }); });
(void)({ const Value t137797 = P14_63136; ({ const Value t137798[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_63137}; invoke(t137797, NM(82), SITE(93649), t137798, uint32_t(5)); }); });
(void)({ const Value t137799 = P14_63136; ({ const Value t137800[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_63138}; invoke(t137799, NM(245), SITE(93650), t137800, uint32_t(2)); }); });
(void)({ const Value t137801 = P14_63136; ({ const Value t137802[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t137801, NM(246), SITE(93651), t137802, uint32_t(1)); }); });
(void)({ const Value t137803 = P14_63136; ({ const Value t137804[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_63138}; invoke(t137803, NM(82), SITE(93652), t137804, uint32_t(5)); }); });
(void)({ const Value t137805 = P14_63136; ({ const Value t137806[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t137807 = T4_63134; ({ const Value t137808[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t137807, NM(240), SITE(93653), t137808, uint32_t(1)); }); })}; invoke(t137805, NM(245), SITE(93654), t137806, uint32_t(2)); }); });
(void)({ const Value t137809 = P14_63136; ({ const Value t137810[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t137811 = T4_63134; ({ const Value t137812[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t137811, NM(240), SITE(93655), t137812, uint32_t(1)); }); })}; invoke(t137809, NM(82), SITE(93656), t137810, uint32_t(5)); }); });
(void)({ const Value t137813 = T4_63134; ({ const Value t137814[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t137813, NM(1097), SITE(93657), t137814, uint32_t(3)); }); });
return undefined;
}
// function 63076
Value w10161(const Call& c) { (void)c;   const Value K_63269 = c.fn->held_()[0]; const Value i_63270 = c.fn->held_()[1];  Value X_63291 = c[0]; 
return ({ const Value t138400 = get(K_63269, NM(78), SITE(94007)); ({ const Value t138401[] = {X_63291, Value((num(get(i_63270, NM(108), SITE(94008))) - 9.0))}; invoke(t138400, NM(53), SITE(94009), t138401, uint32_t(2)); }); });
}
// function 63535
Value w10226(const Call& c) { (void)c;     const Value t139527 = listOf(c[0]); Value a2_63652 = element(t139527, 0.0); Value b_63653 = element(t139527, 1.0); 
return listed({add(a2_63652, Value((num(b_63653) * 0.2))), b_63653});
}
// function 63768
Value w10235(const Call& c) { (void)c;     const Value t139633 = listOf(c[0]); Value k_63704 = element(t139633, 0.0); Value g_63705 = element(t139633, 1.0); 
return listed({k_63704, Value(function(w10236, "", 3, {g_63705}, 2))});
}
// function 64517
Value w10308(const Call& c) { (void)c;   const double X_64017 = num(c.fn->held_()[0]); const Value G16_64007 = c.fn->held_()[1];  Value q2_64023 = c[0]; 
return Value((((equal(get(q2_64023, NM(56), SITE(95144)), TX(172)) && less(get(q2_64023, NM(108), SITE(95145)), Value(135.0), 0)) && ({ Value t140144 = add(Value(X_64017), G16_64007); less(t140144, Value((num(get(q2_64023, NM(77), SITE(95146))) - 34.0)), 1); })) && less(Value(X_64017), add(get(q2_64023, NM(77), SITE(95147)), Value(40.0)), 0)));
}
// function 64707
Value w10317(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_64036 = c.fn->held_()[0];  Value K_64037 = c[0]; Value i_64038 = c[1]; Value T4_64039 = c[2]; 
if (!truthy(({ const Value t140171[] = {K_64037, i_64038}; call(G.wet3_1833, undefined, t140171, uint32_t(2)); }))) {
return ({ const Value t140172[] = {K_64037, i_64038, T4_64039}; call(f3_64036, undefined, t140172, uint32_t(3)); });
}
Value z_64040 = add(({ const Value t140173[] = {get(K_64037, NM(119), SITE(95162)), get(i_64038, NM(77), SITE(95163))}; call(G.far2_475, undefined, t140173, uint32_t(2)); }), Value(24.0));
if (less(z_64040, Value(200.0), 0)) {
return undefined;
}
double m3_64041 = ({ Value t140174 = get(K_64037, NM(181), SITE(95164)); (num(t140174) / num(add(z_64040, get(K_64037, NM(285), SITE(95165))))); });
(void)({ const Value t140175[] = {K_64037, ({ Obj* t140176 = object(2); copyInto(t140176, i_64038); t140176->put(NM(108), z_64040); Value{t140176}; }), ({ Obj* t140177 = object(5); copyInto(t140177, T4_64039); t140177->put(NM(83), ({ const Value t140178 = K_64037; ({ const Value t140179[] = {get(i_64038, NM(77), SITE(95166)), z_64040}; invoke(t140178, NM(296), SITE(95167), t140179, uint32_t(2)); }); })); t140177->put(NM(8), add(({ const Value t140180 = K_64037; ({ const Value t140181[] = {({ const Value t140182 = get(K_64037, NM(78), SITE(95168)); ({ const Value t140183[] = {get(i_64038, NM(77), SITE(95169)), z_64040}; invoke(t140182, NM(53), SITE(95170), t140183, uint32_t(2)); }); }), z_64040}; invoke(t140180, NM(297), SITE(95171), t140181, uint32_t(2)); }); }), Value(1.0))); t140177->put(NM(235), Value(m3_64041)); t140177->put(NM(240), ({ const Value t140184[] = {K_64037, z_64040}; call(G.near23_1820, undefined, t140184, uint32_t(2)); })); Value{t140177}; })}; call(f3_64036, undefined, t140175, uint32_t(3)); });
return undefined;
}
// function 66952
Value w10496(const Call& c) { (void)c;     Value a2_64992 = c[0]; 
return listed({listed({a2_64992, Value(0.0)}), listed({a2_64992, Value(7.0)})});
}
// condor 67501
Value w10569(const Call& c) { Globals& G = *now_; (void)c;     Value K_65375 = c[0]; Value q2_65376 = c[1]; Value T4_65377 = c[2]; 
Value P14_65378 = f126(K_65375, T4_65377, undefined); Value t_65379 = ({ double t143534 = (num(get(K_65375, NM(123), SITE(97222))) * 0.16); add(Value(t143534), get(q2_65376, NM(110), SITE(97223))); }); double x_65380 = (13.0 * std::cos(num(t_65379))); double b_65381 = (15.0 + (2.5 * std::sin((num(t_65379) * 0.7)))); double d_65382 = (((-std::sin(num(t_65379))) > 0.0) ? 1.0 : (-1.0)); double w_65383 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_65379))))));
(void)({ const Value t143535 = P14_65378; ({ const Value t143536[] = {listed({listed({Value((x_65380 - w_65383)), Value((b_65381 + 0.32))}), listed({Value((x_65380 - (w_65383 * 0.5))), Value((b_65381 + 0.4))}), listed({Value(x_65380), Value((b_65381 + 0.1))}), listed({Value((x_65380 + (w_65383 * 0.5))), Value((b_65381 + 0.4))}), listed({Value((x_65380 + w_65383)), Value((b_65381 + 0.32))}), listed({Value((x_65380 + (w_65383 * 0.5))), Value((b_65381 + 0.08))}), listed({Value(x_65380), Value((b_65381 - 0.16))}), listed({Value((x_65380 - (w_65383 * 0.5))), Value((b_65381 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t143535, NM(245), SITE(97224), t143536, uint32_t(2)); }); });
(void)({ const Value t143537 = P14_65378; ({ const Value t143538[] = {listed({listed({listed({Value((x_65380 - (w_65383 * 0.75))), Value((b_65381 + 0.27))}), listed({Value((x_65380 - (w_65383 * 0.2))), Value((b_65381 + 0.16))})}), listed({listed({Value((x_65380 + (w_65383 * 0.2))), Value((b_65381 + 0.16))}), listed({Value((x_65380 + (w_65383 * 0.75))), Value((b_65381 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_65377, NM(235), SITE(97225))))))}; invoke(t143537, NM(246), SITE(97226), t143538, uint32_t(3)); }); });
(void)({ const Value t143539 = P14_65378; ({ const Value t143540[] = {Value((x_65380 + (0.22 * d_65382))), Value((b_65381 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t143539, NM(231), SITE(97227), t143540, uint32_t(5)); }); });
if (truthy(({ const Value t143541[] = {K_65375}; call(G.out5_2062, undefined, t143541, uint32_t(1)); }))) {
{
(void)({ const Value t143542[] = {K_65375, q2_65376, Value((-1.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2065, undefined, t143542, uint32_t(4)); });
(void)({ const Value t143543[] = {K_65375, q2_65376, Value(0.6), made(SHAPE(4), {TX(959), Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t143543, uint32_t(5)); });
}
}
return undefined;
}
// orecarts 68069
Value w10632(const Call& c) { (void)c;     Value K_65711 = c[0]; Value q2_65712 = c[1]; Value T4_65713 = c[2]; 
Value P14_65714 = f126(K_65711, T4_65713, undefined);
(void)({ const Value t144370 = P14_65714; ({ const Value t144371[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t144370, NM(246), SITE(97727), t144371, uint32_t(3)); }); });
{ double e_65715 = 0.0;
for (; (e_65715 < 3.0); (e_65715 = (e_65715 + 1.0))) {
{
double a2_65716 = ((-2.8) + (e_65715 * 2.3));
(void)({ const Value t144373 = P14_65714; ({ const Value t144374[] = {listed({listed({Value((a2_65716 - 0.9)), Value(0.5)}), listed({Value((a2_65716 - 1.0)), Value(1.4)}), listed({Value((a2_65716 + 1.0)), Value(1.4)}), listed({Value((a2_65716 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t144373, NM(245), SITE(97728), t144374, uint32_t(2)); }); });
(void)({ const Value t144375 = P14_65714; ({ const Value t144376[] = {listed({listed({Value((a2_65716 - 0.9)), Value(1.4)}), listed({Value((a2_65716 - 0.3)), Value(1.8)}), listed({Value((a2_65716 + 0.5)), Value(1.7)}), listed({Value((a2_65716 + 0.9)), Value(1.4)})}), ({ Value t144377 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t144377, e_65715); })}; invoke(t144375, NM(245), SITE(97729), t144376, uint32_t(2)); }); });
for (Walk t144378(listed({Value((-0.5)), Value(0.5)})); t144378.next();) { Value b_65717 = t144378.now();
(void)({ const Value t144379 = P14_65714; ({ const Value t144380[] = {add(Value(a2_65716), b_65717), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t144379, NM(231), SITE(97730), t144380, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// reed 69876
Value w10780(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66606 = c[0]; 
Value L3_66607 = Value(array());
{ double i_66608 = 0.0;
for (; (i_66608 < 13.0); (i_66608 = (i_66608 + 1.0))) {
{
double x_66609 = ({ double t146425 = ((i_66608 - 6.0) * 0.1); (t146425 + (0.05 * num(({ const Value t146424[] = {s2_66606, Value(i_66608)}; call(G.hash_224, undefined, t146424, uint32_t(2)); })))); }); double t_66610 = (0.7 + (0.3 * num(({ const Value t146426[] = {s2_66606, Value(i_66608), Value(2.0)}; call(G.hash_224, undefined, t146426, uint32_t(3)); })))); double d_66611 = (0.16 * (num(({ const Value t146427[] = {s2_66606, Value(i_66608), Value(3.0)}; call(G.hash_224, undefined, t146427, uint32_t(3)); })) - 0.4));
(void)({ const Value t146428 = L3_66607; ({ const Value t146429[] = {({ const Value t146430[] = {Value(x_66609), Value(0.0), Value((x_66609 + d_66611)), Value(t_66610), Value(0.013), Value(0.005)}; call(G.stick2_2116, undefined, t146430, uint32_t(6)); })}; invoke(t146428, NM(2), SITE(98910), t146429, uint32_t(1)); }); });
if ((Jmod(i_66608, 3.0) == 0.0)) {
(void)({ const Value t146431 = L3_66607; ({ const Value t146432[] = {listed({listed({Value(((x_66609 + d_66611) - 0.02)), Value((t_66610 - 0.14))}), listed({Value(((x_66609 + d_66611) - 0.035)), Value(t_66610)}), listed({Value((x_66609 + d_66611)), Value((t_66610 + 0.06))}), listed({Value(((x_66609 + d_66611) + 0.035)), Value(t_66610)}), listed({Value(((x_66609 + d_66611) + 0.02)), Value((t_66610 - 0.14))})})}; invoke(t146431, NM(2), SITE(98911), t146432, uint32_t(1)); }); });
}
}
} }
return ({ const Value t146433[] = {({ const Value t146434[] = {L3_66607}; call(G.many2_2115, undefined, t146434, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_2119, undefined, t146433, uint32_t(2)); });
}
// function 72273
Value w11066(const Call& c) { (void)c;   const Value S37_67918 = c.fn->held_()[0];  Value x_67920 = c[0]; Value e_67921 = c[1]; 
if (less(({ const Value t149944 = S37_67918; ({ const Value t149945[] = {add(Value(80.0), e_67921)}; invoke(t149944, NM(126), SITE(101171), t149945, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_67922 = (less(({ const Value t149946 = S37_67918; ({ const Value t149947[] = {add(Value(84.0), e_67921)}; invoke(t149946, NM(126), SITE(101172), t149947, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_67923 = ({ const Value t149948 = S37_67918; ({ const Value t149949[] = {add(Value(88.0), e_67921)}; invoke(t149948, NM(126), SITE(101173), t149949, uint32_t(1)); }); });
if (less(w_67923, Value(0.5), 0)) {
(void)({ Value t149951 = get(S37_67918, NM(988), SITE(101174)); Value t149952 = add(get(S37_67918, NM(83), SITE(101175)), x_67920); double t149953 = ({ double t149950 = (num(get(S37_67918, NM(108), SITE(101176))) - 1.0); (t149950 - (0.3 * num(e_67921))); }); Value t149954 = add(Value((num(get(S37_67918, NM(110), SITE(101177))) * 5.0)), e_67921); f2610(t149951, t149952, Value(t149953), t149954, made(SHAPE(4), {TX(61), Value(d_67922)})); });
} else {
(void)({ const Value t149955 = S37_67918; ({ const Value t149956[] = {x_67920, made(SHAPE(1762), {Value((1.0 + (0.3 * num(e_67921)))), Value(d_67922), Value((less(w_67923, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_67923, Value(0.8), 1) ? TX(59) : TX(61))}), add(Value(9.0), e_67921)}; invoke(t149955, NM(125), SITE(101178), t149956, uint32_t(3)); }); });
}
return undefined;
}
// hens 72389
Value w11085(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67980 = c[0]; 
const Value t150111 = S37_67980; needObject(t150111); Value P14_67981 = get(t150111, NM(633), SITE(101260)); Value mat5_67982 = get(t150111, NM(240), SITE(101261)); Value K_67983 = get(t150111, NM(988), SITE(101262)); Value cane2_67984 = ({ const Value t150112[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_67982, undefined, t150112, uint32_t(1)); });
(void)({ const Value t150113[] = {S37_67980, Value(0.2), ({ const Value t150114 = S37_67980; ({ const Value t150115[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150114, NM(919), SITE(101263), t150115, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150113, uint32_t(3)); });
(void)({ const Value t150116 = S37_67980; ({ const Value t150117[] = {Value(function(w11086, "", 0, {P14_67981, K_67983, S37_67980, cane2_67984, mat5_67982}, 2))}; invoke(t150116, NM(1034), SITE(101264), t150117, uint32_t(1)); }); });
(void)({ const Value t150118[] = {S37_67980, Value(0.6)}; call(G.seller_2215, undefined, t150118, uint32_t(2)); });
(void)({ const Value t150119[] = {S37_67980, listed({Value((-2.4))})}; call(G.buyers_2216, undefined, t150119, uint32_t(2)); });
return undefined;
}
// function 74414
Value w11238(const Call& c) { (void)c;   const double a2_68905 = num(c.fn->held_()[0]); const double h4_68906 = num(c.fn->held_()[1]);  Value __68908 = c[0]; Value e_68909 = c[1]; 
return listed({listed({Value((a2_68905 - 12.0)), Value(((h4_68906 * num(e_68909)) / 7.0))}), listed({Value((a2_68905 + 12.0)), Value(((h4_68906 * num(e_68909)) / 7.0))})});
}
// petrol 74572
Value w11252(const Call& c) { Globals& G = *now_; (void)c;     Value K_69017 = c[0]; Value q2_69018 = c[1]; Value T4_69019 = c[2]; 
const Value t153057 = T4_69019; needObject(t153057); Value m3_69020 = get(t153057, NM(235), SITE(103073)); Value r_69021 = get(t153057, NM(126), SITE(103074)); Value P14_69022 = ({ const Value t153058[] = {K_69017, get(T4_69019, NM(7), SITE(103075)), get(T4_69019, NM(8), SITE(103076)), m3_69020, get(T4_69019, NM(239), SITE(103077))}; call(G.pen5_2238, undefined, t153058, uint32_t(5)); }); Value f3_69023 = get(T4_69019, NM(161), SITE(103078));
(void)({ const Value t153059 = T4_69019; ({ const Value t153060[] = {get(T4_69019, NM(7), SITE(103079)), get(T4_69019, NM(8), SITE(103080)), Value(1.0)}; invoke(t153059, NM(315), SITE(103081), t153060, uint32_t(3)); }); });
(void)({ const double t153061 = 0.9; set(get(K_69017, NM(128), SITE(103082)), NM(162), Value(t153061), SITE(103083)); t153061; });
(void)({ const Value t153062 = P14_69022; ({ const Value t153063[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t153064[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_69023, undefined, t153064, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_69020))))}; invoke(t153062, NM(246), SITE(103084), t153063, uint32_t(3)); }); });
{ double e_69024 = 0.0;
for (; (e_69024 < 8.0); (e_69024 = (e_69024 + 1.0))) {
{
double a2_69025 = ((-0.86) + (Jmod(e_69024, 4.0) * 0.4)); double b_69026 = ((e_69024 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t153066 = P14_69022; ({ const Value t153067[] = {Value(a2_69025), Value(b_69026), Value(0.22), Value(0.3), ({ const Value t153068[] = {(truthy(Jmod(e_69024, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_69023, undefined, t153068, uint32_t(1)); })}; invoke(t153066, NM(82), SITE(103085), t153067, uint32_t(5)); }); });
(void)({ const Value t153069 = P14_69022; ({ const Value t153070[] = {Value((a2_69025 + 0.07)), Value((b_69026 + 0.3)), Value(0.08), Value(0.12), ({ const Value t153071[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_69023, undefined, t153071, uint32_t(1)); }), Value(false)}; invoke(t153069, NM(82), SITE(103086), t153070, uint32_t(6)); }); });
}
} }
(void)({ const Value t153072 = P14_69022; ({ const Value t153073[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t153074[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_69023, undefined, t153074, uint32_t(1)); })}; invoke(t153072, NM(82), SITE(103087), t153073, uint32_t(5)); }); });
(void)({ const Value t153075 = P14_69022; ({ const Value t153076[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t153075, NM(246), SITE(103088), t153076, uint32_t(1)); }); });
(void)({ const Value t153077 = P14_69022; ({ const Value t153078[] = {TX(8046), Value(1.75), Value(0.74), Value(0.38), ({ const Value t153079 = K_69017; ({ const Value t153080[] = {({ const Value t153081 = get(K_69017, NM(171), SITE(103089)); ({ const Value t153082[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t153081, NM(267), SITE(103090), t153082, uint32_t(1)); }); })}; invoke(t153079, NM(233), SITE(103091), t153080, uint32_t(1)); }); })}; invoke(t153077, NM(37), SITE(103092), t153078, uint32_t(5)); }); });
if (less(({ const Value t153083[] = {Value(1.0)}; call(r_69021, undefined, t153083, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t153084[] = {P14_69022, Value((-2.0)), ({ const Value t153085[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_69023, undefined, t153085, uint32_t(1)); })}; call(G.stool_2294, undefined, t153084, uint32_t(3)); });
(void)({ const Value t153086 = K_69017; ({ const Value t153087[] = {Value((num(get(q2_69018, NM(77), SITE(103093))) - 2.0)), get(q2_69018, NM(108), SITE(103094)), ({ Obj* t153088 = object(2); copyInto(t153088, ({ const Value t153089 = K_69017; ({ const Value t153090[] = {get(q2_69018, NM(110), SITE(103095))}; invoke(t153089, NM(353), SITE(103096), t153090, uint32_t(1)); }); })); t153088->put(NM(113), TX(866)); Value{t153088}; })}; invoke(t153086, NM(125), SITE(103097), t153087, uint32_t(3)); }); });
}
}
if (less(({ const Value t153091[] = {Value(2.0)}; call(r_69021, undefined, t153091, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153092[] = {K_69017, add(get(q2_69018, NM(77), SITE(103098)), Value(4.0)), get(q2_69018, NM(108), SITE(103099)), add(get(q2_69018, NM(110), SITE(103100)), Value(2.0))}; call(G.scoot_2296, undefined, t153092, uint32_t(4)); });
}
return undefined;
}
// berrystall 76916
Value w11397(const Call& c) { Globals& G = *now_; (void)c;     Value K_70173 = c[0]; Value q2_70174 = c[1]; Value T4_70175 = c[2]; 
Value P14_70176 = ({ const Value t156357[] = {K_70173, get(T4_70175, NM(7), SITE(105168)), get(T4_70175, NM(8), SITE(105169)), get(T4_70175, NM(235), SITE(105170)), get(T4_70175, NM(239), SITE(105171))}; call(G.pen5_2238, undefined, t156357, uint32_t(5)); }); Value f3_70177 = get(T4_70175, NM(161), SITE(105172)); const Value t156358 = K_70173; needObject(t156358); Value L3_70178 = get(t156358, NM(171), SITE(105173));
(void)({ const Value t156359 = T4_70175; ({ const Value t156360[] = {get(T4_70175, NM(7), SITE(105174)), get(T4_70175, NM(8), SITE(105175)), Value(2.4)}; invoke(t156359, NM(315), SITE(105176), t156360, uint32_t(3)); }); });
(void)({ const double t156361 = 0.9; set(get(K_70173, NM(128), SITE(105177)), NM(162), Value(t156361), SITE(105178)); t156361; });
(void)({ const Value t156362 = P14_70176; ({ const Value t156363[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t156364[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_70177, undefined, t156364, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_70175, NM(235), SITE(105179))))))}; invoke(t156362, NM(246), SITE(105180), t156363, uint32_t(3)); }); });
{ double e_70179 = 0.0;
for (; (e_70179 < 8.0); (e_70179 = (e_70179 + 1.0))) {
(void)({ const Value t156366 = P14_70176; ({ const Value t156367[] = {listed({listed({Value(((-2.6) + (e_70179 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_70179 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_70179 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_70179 * 0.65))), Value(2.3)})}), ({ const Value t156368[] = {(truthy(double(i32(e_70179) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_70177, undefined, t156368, uint32_t(1)); }), Value(false)}; invoke(t156366, NM(245), SITE(105181), t156367, uint32_t(3)); }); });
} }
(void)({ const Value t156369 = P14_70176; ({ const Value t156370[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t156369, NM(246), SITE(105182), t156370, uint32_t(1)); }); });
(void)({ const Value t156371 = K_70173; ({ const Value t156372[] = {add(get(q2_70174, NM(77), SITE(105183)), Value(0.5)), add(get(q2_70174, NM(108), SITE(105184)), Value(0.4)), ({ Obj* t156373 = object(4); copyInto(t156373, ({ const Value t156374 = K_70173; ({ const Value t156375[] = {get(q2_70174, NM(110), SITE(105185))}; invoke(t156374, NM(353), SITE(105186), t156375, uint32_t(1)); }); })); t156373->put(NM(114), Value((-1.0))); t156373->put(NM(143), Value(3.0)); t156373->put(NM(113), TX(61)); Value{t156373}; })}; invoke(t156371, NM(125), SITE(105187), t156372, uint32_t(3)); }); });
(void)({ const Value t156376 = P14_70176; ({ const Value t156377[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t156378[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_70177, undefined, t156378, uint32_t(1)); })}; invoke(t156376, NM(82), SITE(105188), t156377, uint32_t(5)); }); });
{ double j_70180 = 0.0;
for (; (j_70180 < 4.0); (j_70180 = (j_70180 + 1.0))) {
{
(void)({ const Value t156380 = P14_70176; ({ const Value t156381[] = {Value(((-1.9) + j_70180)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t156382[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_70177, undefined, t156382, uint32_t(1)); })}; invoke(t156380, NM(82), SITE(105189), t156381, uint32_t(5)); }); });
{ double e_70181 = 0.0;
for (; (e_70181 < 5.0); (e_70181 = (e_70181 + 1.0))) {
(void)({ const Value t156384 = P14_70176; ({ const Value t156385[] = {Value(({ double t156386 = ((-1.76) + j_70180); (t156386 + (e_70181 * 0.13)); })), Value((1.02 + (double(i32(e_70181) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t156387[] = {((j_70180 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_70180 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_70177, undefined, t156387, uint32_t(1)); }), Value(false)}; invoke(t156384, NM(231), SITE(105190), t156385, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t156388 = T4_70175; ({ const Value t156389[] = {Value(1.0)}; invoke(t156388, NM(126), SITE(105191), t156389, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156390 = K_70173; ({ const Value t156391[] = {Value((num(get(q2_70174, NM(77), SITE(105192))) - 3.0)), get(q2_70174, NM(108), SITE(105193)), ({ Obj* t156392 = object(3); copyInto(t156392, ({ const Value t156393 = K_70173; ({ const Value t156394[] = {add(get(q2_70174, NM(110), SITE(105194)), Value(2.0))}; invoke(t156393, NM(353), SITE(105195), t156394, uint32_t(1)); }); })); t156392->put(NM(114), Value(1.0)); t156392->put(NM(57), TX(623)); Value{t156392}; })}; invoke(t156390, NM(125), SITE(105196), t156391, uint32_t(3)); }); });
}
if (less(get(L3_70178, NM(203), SITE(105197)), Value(0.01), 1)) {
(void)({ const Value t156395[] = {K_70173, P14_70176, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM13_2306, Value(1.0), Value(1.8)}; call(G.lampRow_2289, undefined, t156395, uint32_t(6)); });
}
return undefined;
}
// bowl 77832
Value w11455(const Call& c) { Globals& G = *now_; (void)c;     Value K_70565 = c[0]; Value i_70566 = c[1]; Value T4_70567 = c[2]; 
Value P14_70568 = ({ const Value t157345[] = {K_70565, T4_70567}; call(G.P02_2347, undefined, t157345, uint32_t(2)); }); const Value t157346 = K_70565; needObject(t157346); Value L3_70569 = get(t157346, NM(171), SITE(105760)); const Value t157347 = T4_70567; needObject(t157347); Value r_70570 = get(t157347, NM(126), SITE(105761));
(void)({ const Value t157348 = P14_70568; ({ const Value t157349[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t157350 = T4_70567; ({ const Value t157351[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t157350, NM(240), SITE(105762), t157351, uint32_t(1)); }); })}; invoke(t157348, NM(481), SITE(105763), t157349, uint32_t(2)); }); });
{ double y_70571 = 0.0;
for (; (y_70571 < 6.0); (y_70571 = (y_70571 + 1.0))) {
{ double e_70572 = 0.0;
for (; (e_70572 < 26.0); (e_70572 = (e_70572 + 1.0))) {
{
double x_70573 = ((-74.0) + (e_70572 * 5.8)); Value k_70574 = ({ const Value t157354[] = {get(i_70566, NM(106), SITE(105764)), Value(y_70571), Value(e_70572)}; call(G.hash_224, undefined, t157354, uint32_t(3)); });
if ((std::fabs((x_70573 + 2.8)) > (62.0 + (y_70571 * 3.0)))) {
continue;
}
(void)({ const Value t157355 = P14_70568; ({ const Value t157356[] = {Value(x_70573), Value((3.0 + (y_70571 * 5.0))), Value(5.2), Value(4.4), ({ const Value t157357 = T4_70567; ({ const Value t157358[] = {({ Value t157359 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t157359, double(i32((num(k_70574) * 5.0)) | i32(0.0))); })}; invoke(t157357, NM(240), SITE(105765), t157358, uint32_t(1)); }); }), Value(false)}; invoke(t157355, NM(82), SITE(105766), t157356, uint32_t(6)); }); });
if (less(k_70574, Value(0.86), 1)) {
(void)({ const Value t157360 = P14_70568; ({ const Value t157361[] = {Value((x_70573 + 0.6)), Value((4.0 + (y_70571 * 5.0))), Value(4.0), Value(2.4), ({ const Value t157362[] = {K_70565, Value(Jmod((num(k_70574) * 7.0), 1.0))}; call(G.pane3_2237, undefined, t157362, uint32_t(2)); }), Value(false)}; invoke(t157360, NM(82), SITE(105767), t157361, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t157363 = P14_70568; ({ const Value t157364[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t157365 = T4_70567; ({ const Value t157366[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t157365, NM(240), SITE(105768), t157366, uint32_t(1)); }); })}; invoke(t157363, NM(245), SITE(105769), t157364, uint32_t(2)); }); });
for (Walk t157367(listed({Value((-12.0)), Value(12.0)})); t157367.next();) { Value a2_70575 = t157367.now();
(void)({ const Value t157368 = P14_70568; ({ const Value t157369[] = {Value((num(a2_70575) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t157370[] = {K_70565, Value(0.5)}; call(G.shade6_2349, undefined, t157370, uint32_t(2)); })}; invoke(t157368, NM(82), SITE(105770), t157369, uint32_t(5)); }); });
}
if (less(get(L3_70569, NM(203), SITE(105771)), Value(0.01), 1)) {
(void)({ const Value t157371[] = {K_70565, ({ const Value t157372 = P14_70568; ({ const Value t157373[] = {Value(0.0)}; invoke(t157372, NM(83), SITE(105772), t157373, uint32_t(1)); }); }), ({ const Value t157374 = P14_70568; ({ const Value t157375[] = {Value(38.0)}; invoke(t157374, NM(241), SITE(105773), t157375, uint32_t(1)); }); }), Value((80.0 * num(get(T4_70567, NM(235), SITE(105774))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L3_70569, NM(203), SITE(105775)))))}; call(G.glow2_2239, undefined, t157371, uint32_t(6)); });
}
(void)({ r_70570; undefined; });
return undefined;
}
// bread 80085
Value w11631(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71400 = c[0]; 
const Value t159588 = S37_71400; needObject(t159588); Value P14_71401 = get(t159588, NM(633), SITE(107070)); Value mat5_71402 = get(t159588, NM(240), SITE(107071)); Value K_71403 = get(t159588, NM(988), SITE(107072)); Value q2_71404 = ({ Value t159589 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t159589, Jmod(num(get(S37_71400, NM(110), SITE(107073))), 3.0)); });
(void)({ const Value t159590[] = {S37_71400, Value(0.0), Value(1.7), q2_71404}; call(G.cart_2418, undefined, t159590, uint32_t(4)); });
(void)({ const Value t159591 = P14_71401; ({ const Value t159592[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t159593 = K_71403; ({ const Value t159594[] = {({ const Value t159595 = K_71403; ({ const Value t159596[] = {({ const Value t159597 = get(K_71403, NM(171), SITE(107074)); ({ const Value t159598[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t159597, NM(267), SITE(107075), t159598, uint32_t(1)); }); }), G.WARM11_2197, Value(({ double t159599 = (0.75 * num(get(S37_71400, NM(204), SITE(107076)))); (t159599 * num(get(S37_71400, NM(924), SITE(107077)))); }))}; invoke(t159595, NM(234), SITE(107078), t159596, uint32_t(3)); }); }), Value(0.75)}; invoke(t159593, NM(233), SITE(107079), t159594, uint32_t(2)); }); })}; invoke(t159591, NM(82), SITE(107080), t159592, uint32_t(5)); }); });
(void)({ const Value t159600 = P14_71401; ({ const Value t159601[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t159602[] = {q2_71404}; call(mat5_71402, undefined, t159602, uint32_t(1)); })}; invoke(t159600, NM(82), SITE(107081), t159601, uint32_t(5)); }); });
(void)({ const Value t159603 = P14_71401; ({ const Value t159604[] = {(truthy(get(S37_71400, NM(3030), SITE(107082))) ? TX(8129) : TX(8130)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t159605 = K_71403; ({ const Value t159606[] = {G.WHITE11_2198, Value(0.95)}; invoke(t159605, NM(233), SITE(107083), t159606, uint32_t(2)); }); })}; invoke(t159603, NM(37), SITE(107084), t159604, uint32_t(5)); }); });
(void)({ const Value t159607 = S37_71400; ({ const Value t159608[] = {Value(function(w11632, "", 0, {P14_71401, mat5_71402, S37_71400}, 2))}; invoke(t159607, NM(1034), SITE(107085), t159608, uint32_t(1)); }); });
(void)({ const Value t159609[] = {S37_71400, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2416, undefined, t159609, uint32_t(2)); });
(void)({ const Value t159610 = S37_71400; ({ const Value t159611[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t159610, NM(1547), SITE(107086), t159611, uint32_t(3)); }); });
return undefined;
}
// function 83291
Value w11905(const Call& c) { (void)c;   const double k_72959 = num(c.fn->held_()[0]);  Value v_72964 = c[0]; 
return Value((num(v_72964) * k_72959));
}
// function 87426
Value w12221(const Call& c) { (void)c;     Value k_74562 = c[0]; 
return Value(!equal(k_74562, TX(156)));
}
// remember 88888
Value w12400(const Call& c) { Globals& G = *now_; (void)c;     Value w_75431 = c[0]; Value k_75432 = c[1]; Value make6_75433 = c[2]; 
Value m3_75434 = ({ const Value t170197 = G.places_2742; ({ const Value t170198[] = {w_75431}; invoke(t170197, NM(176), SITE(113173), t170198, uint32_t(1)); }); });
if (!truthy(m3_75434)) {
(void)({ const Value t170199 = G.places_2742; ({ const Value t170200[] = {w_75431, (m3_75434 = construct(global(NM(396), SITE(113174)), nullptr, uint32_t(0)))}; invoke(t170199, NM(179), SITE(113175), t170200, uint32_t(2)); }); });
}
Value q2_75435 = ({ const Value t170201 = m3_75434; ({ const Value t170202[] = {k_75432}; invoke(t170201, NM(176), SITE(113176), t170202, uint32_t(1)); }); });
if (!truthy(q2_75435)) {
{
if (less(get(m3_75434, NM(177), SITE(113177)), Value(24.0), 1)) {
(void)({ const Value t170203 = m3_75434; ({ const Value t170204[] = {get(({ const Value t170206 = ({ const Value t170205 = m3_75434; invoke(t170205, NM(442), SITE(113178), nullptr, uint32_t(0)); }); invoke(t170206, NM(494), SITE(113179), nullptr, uint32_t(0)); }), NM(495), SITE(113180))}; invoke(t170203, NM(496), SITE(113181), t170204, uint32_t(1)); }); });
}
(void)({ const Value t170207 = m3_75434; ({ const Value t170208[] = {k_75432, (q2_75435 = call(make6_75433, undefined, nullptr, uint32_t(0)))}; invoke(t170207, NM(179), SITE(113182), t170208, uint32_t(2)); }); });
}
}
return q2_75435;
}
// place32 90521
Value w12452(const Call& c) { Globals& G = *now_; (void)c;     Value w_75561 = c[0]; Value q2_75562 = c[1]; Value side7_75563 = c[2]; 
return ({ const Value t170425[] = {w_75561, ({ Value t170427 = (less(side7_75563, Value(0.0), 1) ? TX(16) : TX(1894)); add(t170427, Value(Jround(num(({ const Value t170426 = get(q2_75562, NM(95), SITE(113355)); !t170426.none() ? t170426 : get(q2_75562, NM(77), SITE(113356)); }))))); }), Value(function(w12453, "", 0, {q2_75562, w_75561, side7_75563}, 2))}; call(G.remember_2743, undefined, t170425, uint32_t(3)); });
}
// standing 91721
Value w12526(const Call& c) { Globals& G = *now_; (void)c;     Value K_75807 = c[0]; Value X_75808 = c[1]; Value z_75809 = c[2]; Value o_75810 = c[3]; 
return ({ const Value t170933[] = {K_75807, X_75808, z_75809, o_75810}; call(G.who_2907, undefined, t170933, uint32_t(4)); });
}
// icecart 92073
Value w12550(const Call& c) { Globals& G = *now_; (void)c;     Value K_76010 = c[0]; Value q2_76011 = c[1]; Value T4_76012 = c[2]; 
double u_76013 = (std::sin(num(({ double t171589 = (num(get(K_76010, NM(123), SITE(114037))) * 0.08); add(Value(t171589), get(q2_76011, NM(110), SITE(114038))); }))) * 9.0); double d_76014 = ((std::cos(num(({ double t171590 = (num(get(K_76010, NM(123), SITE(114039))) * 0.08); add(Value(t171590), get(q2_76011, NM(110), SITE(114040))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_76015 = ({ const Value t171591 = K_76010; ({ const Value t171592[] = {add(get(q2_76011, NM(77), SITE(114041)), Value(u_76013)), get(q2_76011, NM(108), SITE(114042))}; invoke(t171591, NM(296), SITE(114043), t171592, uint32_t(2)); }); }); Value P14_76016 = ({ const Value t171593[] = {K_76010, x_76015, add(({ const Value t171594 = K_76010; ({ const Value t171595[] = {({ const Value t171596 = get(K_76010, NM(78), SITE(114044)); ({ const Value t171597[] = {add(get(q2_76011, NM(77), SITE(114045)), Value(u_76013)), get(q2_76011, NM(108), SITE(114046))}; invoke(t171596, NM(53), SITE(114047), t171597, uint32_t(2)); }); }), get(q2_76011, NM(108), SITE(114048))}; invoke(t171594, NM(297), SITE(114049), t171595, uint32_t(2)); }); }), Value(1.0)), get(T4_76012, NM(235), SITE(114050)), get(T4_76012, NM(239), SITE(114051)), Value(d_76014)}; call(G.pen5_2238, undefined, t171593, uint32_t(6)); }); Value f3_76017 = get(T4_76012, NM(161), SITE(114052));
(void)({ const double t171598 = 0.9; set(get(K_76010, NM(128), SITE(114053)), NM(162), Value(t171598), SITE(114054)); t171598; });
(void)({ const Value t171599 = T4_76012; ({ const Value t171600[] = {x_76015, ({ const Value t171601 = P14_76016; ({ const Value t171602[] = {Value(0.0)}; invoke(t171601, NM(241), SITE(114055), t171602, uint32_t(1)); }); }), Value(2.6)}; invoke(t171599, NM(315), SITE(114056), t171600, uint32_t(3)); }); });
(void)({ const Value t171603 = P14_76016; ({ const Value t171604[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t171605[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_76017, undefined, t171605, uint32_t(1)); })}; invoke(t171603, NM(82), SITE(114057), t171604, uint32_t(5)); }); });
{ double e_76018 = 0.0;
for (; (e_76018 < 3.0); (e_76018 = (e_76018 + 1.0))) {
(void)({ const Value t171607 = P14_76016; ({ const Value t171608[] = {Value(((-2.9) + (e_76018 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t171609[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_76017, undefined, t171609, uint32_t(1)); })}; invoke(t171607, NM(82), SITE(114058), t171608, uint32_t(5)); }); });
} }
(void)({ const Value t171610 = P14_76016; ({ const Value t171611[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t171612[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_76017, undefined, t171612, uint32_t(1)); })}; invoke(t171610, NM(82), SITE(114059), t171611, uint32_t(5)); }); });
(void)({ const Value t171613 = P14_76016; ({ const Value t171614[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t171613, NM(246), SITE(114060), t171614, uint32_t(3)); }); });
for (Walk t171615(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t171615.next();) { Value X_76019 = t171615.now();
(void)({ const Value t171616 = P14_76016; ({ const Value t171617[] = {X_76019, Value(0.36), Value(0.36), ({ const Value t171618[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_76017, undefined, t171618, uint32_t(1)); }), Value(true)}; invoke(t171616, NM(231), SITE(114061), t171617, uint32_t(5)); }); });
}
return undefined;
}
// N33 93661
Value w12662(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76675 = c[0]; Value k_76676 = c[1]; Value X_76677 = c[2]; Value a2_76678 = c[3]; Value b_76679 = c[4]; Value c2_76680 = c[5]; 
return Value(({ double t173423 = ({ double t173421 = (num(({ const Value t173419[] = {sd_76675, k_76676, Value((num(X_76677) / num(a2_76678)))}; call(G.noise_225, undefined, t173419, uint32_t(3)); })) * 0.6); (t173421 + (num(({ const Value t173420[] = {sd_76675, add(k_76676, Value(40.0)), Value((num(X_76677) / num(b_76679)))}; call(G.noise_225, undefined, t173420, uint32_t(3)); })) * 0.27)); }); (t173423 + (num(({ const Value t173422[] = {sd_76675, add(k_76676, Value(80.0)), Value((num(X_76677) / num(c2_76680)))}; call(G.noise_225, undefined, t173422, uint32_t(3)); })) * 0.13)); }));
}
// meadow 93966
Value w12702(const Call& c) { (void)c;     Value t173551 = c[0]; if (t173551.undef()) t173551 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_76783 = t173551; Value t173552 = c[1]; if (t173552.undef()) t173552 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_76784 = t173552; 
return Value(function(w12703, "", 1, {g_76783, w_76784}, 2));
}
// quarter 95483
Value w12801(const Call& c) { Globals& G = *now_; (void)c;     Value K_77372 = c[0]; Value P14_77373 = c[1]; Value r_77374 = c[2]; Value i_77375 = c[3]; Value G16_77376 = c[4]; Value X_77377 = c[5]; 
Value u_77378 = ({ const Value t174561[] = {Value(1.0)}; call(r_77374, undefined, t174561, uint32_t(1)); }); double n3_77379 = ((std::fabs(num(i_77375)) * 4.0) + 3.0);
if (less(u_77378, Value(0.07), 0)) {
{
(void)({ const Value t174562[] = {K_77372, P14_77373, r_77374, i_77375, G16_77376, X_77377}; call(G.cornershrineOr_3046, undefined, t174562, uint32_t(6)); });
return undefined;
}
}
if (less(u_77378, Value(0.62), 0)) {
{
(void)({ const Value t174563[] = {K_77372, P14_77373, Value(0.0), Value((num(G16_77376) * 0.5)), Value(n3_77379), X_77377}; call(G.oldshop_3043, undefined, t174563, uint32_t(6)); });
(void)({ const Value t174564[] = {K_77372, P14_77373, Value((num(G16_77376) * 0.5)), Value((num(G16_77376) * 0.5)), Value((n3_77379 + 1.0)), X_77377}; call(G.oldshop_3043, undefined, t174564, uint32_t(6)); });
}
} else {
if (less(u_77378, Value(0.82), 0)) {
{
(void)({ const Value t174565[] = {K_77372, P14_77373, Value(0.0), Value((num(G16_77376) * 0.46)), Value(n3_77379), X_77377, made(SHAPE(1902), {Value((2.0 + double(i32((num(({ const Value t174566[] = {Value(2.0)}; call(r_77374, undefined, t174566, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t174567[] = {Value(3.0)}; call(r_77374, undefined, t174567, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3040, undefined, t174565, uint32_t(7)); });
(void)({ const Value t174568[] = {K_77372, P14_77373, Value((num(G16_77376) * 0.46)), Value((num(G16_77376) * 0.54)), Value((n3_77379 + 1.0)), X_77377}; call(G.oldshop_3043, undefined, t174568, uint32_t(6)); });
}
} else {
(void)({ const Value t174569[] = {K_77372, P14_77373, Value(0.0), G16_77376, Value(n3_77379), X_77377, Value((4.0 + double(i32((num(({ const Value t174570[] = {Value(4.0)}; call(r_77374, undefined, t174570, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3041, undefined, t174569, uint32_t(7)); });
}
}
return undefined;
}
// function 97256
Value w12867(const Call& c) { (void)c;     Value __77786 = c[0]; Value e_77787 = c[1]; 
return listed({Value(((-46.0) + (num(e_77787) * 11.4))), Value(5.0), TX(2261)});
}
// g 97816
double f12919(double x_78206) { 
return (((66.0 * std::exp((-Jpow(((x_78206 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_78206 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// rail 98204
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value t_78426 = c[0]; 
return Value(Jmin(1.0, ({ double t177260 = ({ double t177258 = (0.06 + (0.7 * num(({ const Value t177256[] = {t_78426, Value(8.2), Value(1.2)}; call(G.bump_3125, undefined, t177256, uint32_t(3)); })))); (t177258 + (0.4 * num(({ const Value t177257[] = {t_78426, Value(13.0), Value(3.0)}; call(G.bump_3125, undefined, t177257, uint32_t(3)); })))); }); (t177260 + (0.9 * num(({ const Value t177259[] = {t_78426, Value(19.6), Value(2.0)}; call(G.bump_3125, undefined, t177259, uint32_t(3)); })))); })));
}
// vendrow 98605
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value K_78704 = c[0]; Value q2_78705 = c[1]; Value T4_78706 = c[2]; 
Value P14_78707 = ({ const Value t178129[] = {K_78704, T4_78706}; call(G.at7_3108, undefined, t178129, uint32_t(2)); }); double n3_78708 = (3.0 + double(i32((num(({ const Value t178130 = T4_78706; ({ const Value t178131[] = {Value(1.0)}; invoke(t178130, NM(126), SITE(117521), t178131, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t178132 = T4_78706; ({ const Value t178133[] = {get(T4_78706, NM(7), SITE(117522)), get(T4_78706, NM(8), SITE(117523)), Value((n3_78708 * 0.55))}; invoke(t178132, NM(315), SITE(117524), t178133, uint32_t(3)); }); });
{ double e_78709 = 0.0;
for (; (e_78709 < n3_78708); (e_78709 = (e_78709 + 1.0))) {
(void)({ double t178136 = ((e_78709 - (n3_78708 / 2.0)) * 1.08); f3452(K_78704, P14_78707, Value(t178136), ({ Value t178135 = get(q2_78705, NM(110), SITE(117525)); add(t178135, Value((e_78709 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t178137 = T4_78706; ({ const Value t178138[] = {Value(2.0)}; invoke(t178137, NM(126), SITE(117526), t178138, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t178139 = K_78704; ({ const Value t178140[] = {get(q2_78705, NM(77), SITE(117527)), Value((num(get(q2_78705, NM(108), SITE(117528))) - 0.3)), ({ Obj* t178141 = object(3); copyInto(t178141, ({ const Value t178142 = K_78704; ({ const Value t178143[] = {get(q2_78705, NM(110), SITE(117529))}; invoke(t178142, NM(353), SITE(117530), t178143, uint32_t(1)); }); })); t178141->put(NM(113), TX(657)); t178141->put(NM(114), Value(1.0)); Value{t178141}; })}; invoke(t178139, NM(125), SITE(117531), t178140, uint32_t(3)); }); });
}
return undefined;
}
// logs 99043
Value w13047(const Call& c) { Globals& G = *now_; (void)c;     Value K_79025 = c[0]; Value q2_79026 = c[1]; Value T4_79027 = c[2]; 
Value P14_79028 = ({ const Value t179120[] = {K_79025, T4_79027}; call(G.at7_3108, undefined, t179120, uint32_t(2)); }); Value f3_79029 = ({ const Value t179121[] = {K_79025}; call(G.near6_2235, undefined, t179121, uint32_t(1)); });
(void)({ const Value t179122 = T4_79027; ({ const Value t179123[] = {get(T4_79027, NM(7), SITE(118098)), get(T4_79027, NM(8), SITE(118099)), Value(2.4)}; invoke(t179122, NM(315), SITE(118100), t179123, uint32_t(3)); }); });
{ double y_79030 = 0.0;
for (; (y_79030 < 3.0); (y_79030 = (y_79030 + 1.0))) {
{ double e_79031 = 0.0;
for (; ({ double t179126 = e_79031; (t179126 < (5.0 - y_79030)); }); (e_79031 = (e_79031 + 1.0))) {
(void)({ const Value t179127 = P14_79028; ({ const Value t179128[] = {Value(({ double t179129 = ((-1.8) + (e_79031 * 0.82)); (t179129 + (y_79030 * 0.41)); })), Value((0.4 + (y_79030 * 0.7))), Value(0.4), ({ const Value t179130[] = {({ const Value t179131[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t179132[] = {get(q2_79026, NM(110), SITE(118101)), Value(e_79031), Value(y_79030)}; call(G.hash_224, undefined, t179132, uint32_t(3)); })}; call(G.rgb7_2957, undefined, t179131, uint32_t(3)); })}; call(f3_79029, undefined, t179130, uint32_t(1)); })}; invoke(t179127, NM(231), SITE(118102), t179128, uint32_t(4)); }); });
} }
} }
(void)({ const Value t179133 = P14_79028; ({ const Value t179134[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t179135[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_79029, undefined, t179135, uint32_t(1)); }), Value(1.8)}; invoke(t179133, NM(246), SITE(118103), t179134, uint32_t(3)); }); });
return undefined;
}
// spot 100437
Value w13148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79444 = c[0]; Value o_79445 = c[1]; Value t179981 = c[2]; if (t179981.undef()) t179981 = Value(0.0); Value u_79446 = t179981; Value H6_79447 = c[3]; 
Value p_79448 = ({ const Value t179982 = self; ({ const Value t179983[] = {s2_79444, G.P11_3189}; invoke(t179982, NM(53), SITE(118548), t179983, uint32_t(2)); }); });
return listed({({ Value t179984 = get(p_79448, NM(7), SITE(118549)); add(t179984, Value((std::cos(num(get(p_79448, NM(95), SITE(118550)))) * num(o_79445)))); }), add(({ const Value t179985 = H6_79447; !t179985.none() ? t179985 : get(p_79448, NM(8), SITE(118551)); }), u_79446), ({ Value t179986 = get(p_79448, NM(108), SITE(118552)); add(t179986, Value((std::sin(num(get(p_79448, NM(95), SITE(118553)))) * num(o_79445)))); })});
}
// function 100764
Value w13192(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_79644 = c.fn->held_()[0]; const double n3_79646 = num(c.fn->held_()[1]); const double z_79645 = num(c.fn->held_()[2]); const Value q2_79643 = c.fn->held_()[3]; const double high4_79648 = num(c.fn->held_()[4]); const double k_79649 = num(c.fn->held_()[5]);  Value K_79652 = c[0]; 
(void)eraseName(c2_79644, NM(290));
Value land_79653 = get(K_79652, NM(78), SITE(118850)); Value keep4_79654 = get(land_79653, NM(898), SITE(118851)); Value slot_79655 = element(get(K_79652, NM(1368), SITE(118852)), n3_79646); double i0_79656 = Jround((num(get(K_79652, NM(77), SITE(118853))) / num(slot_79655))); Value id_79657 = ({ const Value t180312[] = {Value(512.0)}; construct(global(NM(1286), SITE(118854)), t180312, uint32_t(1)); }); Value v_79658 = ({ const Value t180314 = ({ const Value t180313[] = {Value(512.0)}; construct(global(NM(154), SITE(118855)), t180313, uint32_t(1)); }); ({ const Value t180315[] = {null}; invoke(t180314, NM(161), SITE(118856), t180315, uint32_t(1)); }); });
{ double i_79662 = (i0_79656 - 256.0);
for (; (i_79662 < (i0_79656 + 256.0)); (i_79662 = (i_79662 + 1.0))) {
(void)({ double t180318 = double(i32(i_79662) & i32(511.0)); ({ const double t180317 = i_79662; put(id_79657, Value(t180318), Value(t180317)); t180317; }); });
} }
Value H6_79659 = ({ const Value t180319 = land_79653; ({ const Value t180320[] = {get(K_79652, NM(77), SITE(118857)), Value(z_79645)}; invoke(t180319, NM(53), SITE(118858), t180320, uint32_t(2)); }); });
(void)({ const Value t180321 = made(SHAPE(1936), {get(K_79652, NM(77), SITE(118859)), H6_79659, get(q2_79643, NM(64), SITE(118860)), Value(high4_79648), Value((num(add(get(q2_79643, NM(919), SITE(118861)), Value(0.5))) / 4.0)), get(q2_79643, NM(356), SITE(118862))}); put(v_79658, Value(double(i32(i0_79656) & i32(511.0))), t180321); t180321; });
(void)({ const Value t180324 = ({ const Value t180322 = get(K_79652, NM(623), SITE(118863)); ({ const Value t180323[] = {Value(function(w13193, "", 0, {id_79657, v_79658}, 2))}; invoke(t180322, NM(16), SITE(118864), t180323, uint32_t(1)); }); }); set(land_79653, NM(898), t180324, SITE(118865)); t180324; });
Value x_79660 = ({ const Value t180325 = K_79652; ({ const Value t180326[] = {get(K_79652, NM(77), SITE(118866)), Value(z_79645)}; invoke(t180325, NM(296), SITE(118867), t180326, uint32_t(2)); }); }); Value y_79661 = add(({ const Value t180327 = K_79652; ({ const Value t180328[] = {H6_79659, Value(z_79645)}; invoke(t180327, NM(297), SITE(118868), t180328, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t180329 = c2_79644; ({ const Value t180330[] = {Value(k_79649), Value(0.0), Value(0.0), Value(k_79649), Value(({ double t180331 = (G.TREE_3193 / 2.0); (t180331 - (num(x_79660) * k_79649)); })), Value(({ double t180332 = (G.TREE_3193 * 0.97); (t180332 - (num(y_79661) * k_79649)); }))}; invoke(t180329, NM(1039), SITE(118869), t180330, uint32_t(6)); }); });
{ Finally fin_180333([&] {
(void)({ const Value t180334 = keep4_79654; set(land_79653, NM(898), t180334, SITE(118870)); t180334; });
});
{
(void)({ const Value t180335 = K_79652; ({ const Value t180336[] = {Value(n3_79646), Value(z_79645)}; invoke(t180335, NM(219), SITE(118871), t180336, uint32_t(2)); }); });
}
}
return Value(1.0);
}
// function 100885
Value w13200(const Call& c) { (void)c;   const Value a2_79675 = c.fn->held_()[0]; const Value b_79676 = c.fn->held_()[1];  Value q2_79680 = c[0]; 
return Value((less(get(q2_79680, NM(77), SITE(118890)), a2_79675, 3) && less(get(q2_79680, NM(77), SITE(118891)), b_79676, 0)));
}
// quad2 101467
Value f13235(Value o0_79820, Value h0_79821, Value k0_79822, Value o1_79823, Value h1_79824, Value k1_79825, Value col_79826, double k_79827, Value L3_79787, Value at14_79789, Value a2_79807, Value b_79808, Value o_79797) { if (missing(k_79827)) k_79827 = 3.0; 
return ({ const Value t180665 = L3_79787; ({ const Value t180666[] = {({ const Value t180667[] = {a2_79807, o0_79820, h0_79821}; call(at14_79789, undefined, t180667, uint32_t(3)); }), ({ const Value t180668[] = {b_79808, o1_79823, h1_79824}; call(at14_79789, undefined, t180668, uint32_t(3)); }), ({ const Value t180669[] = {b_79808, element(k1_79825, 0.0), element(k1_79825, 1.0)}; call(at14_79789, undefined, t180669, uint32_t(3)); }), ({ const Value t180670[] = {a2_79807, element(k0_79822, 0.0), element(k0_79822, 1.0)}; call(at14_79789, undefined, t180670, uint32_t(3)); }), col_79826, Value(k_79827), f13234(a2_79807, o_79797), f13234(b_79808, o_79797), f13234(b_79808, o_79797), f13234(a2_79807, o_79797)}; invoke(t180665, NM(1625), SITE(119089), t180666, uint32_t(10)); }); });
}
// function 101603
Value w13251(const Call& c) { (void)c;   const double len2_79954 = num(c.fn->held_()[0]);  Value v_79977 = c[0]; 
return Value((num(v_79977) / len2_79954));
}
// panes5 101613
Value f13259(double a2_80002, double z_80003, double y02_80004, double y12_80005, double w2_80006, double every_80007, double wide4_80008, Value far7_79950, Value glass3_79967, double gk_79968, Value L3_79952, double near13_79960, Value m3_79957, Value U2_79955, Value V3_79956) { Globals& G = *now_; 
if ((std::fabs(num(far7_79950)) > 700.0)) {
{
(void)f13256(Value(a2_80002), Value(z_80003), y02_80004, y12_80005, w2_80006, ({ const Value t180845[] = {glass3_79967, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_3241, undefined, t180845, uint32_t(3)); }), gk_79968, 0.02, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
return undefined;
}
}
{ double u_80009 = a2_80002;
for (; ((u_80009 + wide4_80008) <= (z_80003 + 0.01)); (void)(u_80009 = (u_80009 + every_80007))) {
(void)({ double t180847 = u_80009; f13256(Value(t180847), Value((u_80009 + wide4_80008)), y02_80004, y12_80005, w2_80006, glass3_79967, gk_79968, 0.02, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956); });
} }
return undefined;
}
// constructor 102760
Value w13285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_80120 = c[0]; Value s2_80121 = c[1]; Value site_80122 = c[2]; 
(void)({ const Value t180928 = n3_80120; set(self, NM(115), t180928, SITE(119277)); t180928; });
(void)({ const Value t180929 = s2_80121; set(self, NM(77), t180929, SITE(119278)); t180929; });
(void)({ const Value t180930 = site_80122; set(self, NM(1745), t180930, SITE(119279)); t180930; });
(void)({ const double t180931 = ((num(n3_80120) * G.G10_3303) + 4.0); set(self, NM(83), Value(t180931), SITE(119280)); t180931; });
(void)({ const Value t180932 = Value(array()); set(self, NM(181), t180932, SITE(119281)); t180932; });
(void)({ const Value t180933 = Value(array()); set(self, NM(125), t180933, SITE(119282)); t180933; });
(void)({ const Value t180934 = Value(array()); set(self, NM(258), t180934, SITE(119283)); t180934; });
(void)({ const Value t180935 = Value(array()); set(self, NM(1762), t180935, SITE(119284)); t180935; });
(void)({ const double t180936 = 0.0; set(self, NM(110), Value(t180936), SITE(119285)); t180936; });
(void)({ const Value t180937 = listed({add(get(self, NM(83), SITE(119286)), Value(12.0)), Value(0.0)}); set(self, NM(236), t180937, SITE(119287)); t180937; });
return self;
}
// plastic 103518
Value w13364(const Call& c) { Globals& G = *now_; (void)c;     Value K_80723 = c[0]; Value a2_80724 = c[1]; Value b_80725 = c[2]; 
{ double X_80726 = (std::ceil((num(a2_80724) / 2.0)) * 2.0);
for (; less(Value(X_80726), b_80725, 0); (void)(X_80726 = (X_80726 + 2.0))) {
{
Value c2_80727 = (truthy(double(i32(Jround((X_80726 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t182117 = K_80723; ({ const Value t182118[] = {listed({listed({Value((X_80726 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_80726 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_80726 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_80726 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t182119[] = {c2_80727, Value(0.92)}; call(G.dim6_3304, undefined, t182119, uint32_t(2)); })}; invoke(t182117, NM(644), SITE(119840), t182118, uint32_t(2)); }); });
(void)({ const Value t182120 = K_80723; ({ const Value t182121[] = {Value((X_80726 + 0.35)), Value((X_80726 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t182122[] = {c2_80727, Value(0.78)}; call(G.dim6_3304, undefined, t182122, uint32_t(2)); })}; invoke(t182120, NM(341), SITE(119841), t182121, uint32_t(6)); }); });
(void)({ const Value t182123 = K_80723; ({ const Value t182124[] = {Value((X_80726 + 0.1)), Value((X_80726 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t182125[] = {c2_80727, Value(1.06)}; call(G.dim6_3304, undefined, t182125, uint32_t(2)); })}; invoke(t182123, NM(418), SITE(119842), t182124, uint32_t(7)); }); });
}
} }
return undefined;
}
// each4 103559
Value f13370(Value A3_80762, Value B12_80763, double w_80764, Value fn_80765, Value a2_80751, Value b_80752, Value g_80753, Value S37_80756) { 
{ double i_80766 = Jmax(0.0, std::ceil((((num(a2_80751) - num(A3_80762)) / w_80764) - 0.000001)));
for (; (less(add(A3_80762, Value((i_80766 * w_80764))), Value((Jmin(num(b_80752), num(B12_80763)) - 0.000001)), 0) && less(add(add(A3_80762, Value((i_80766 * w_80764))), Value((w_80764 * 0.7))), B12_80763, 0)); (i_80766 = (i_80766 + 1.0))) {
{
Value X_80767 = add(A3_80762, Value((i_80766 * w_80764)));
if (truthy(({ const Value t182190 = ({ const Value t182189 = g_80753; !truthy(t182189) ? t182189 : Value(({ Value t182188 = add(X_80767, Value(w_80764)); less(t182188, add(element(g_80753, 0.0), Value(0.2)), 1); })); }); !truthy(t182190) ? t182190 : Value(less(X_80767, Value((num(element(g_80753, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t182191[] = {X_80767, Value(i_80766), Value(function(w13371, "", 0, {X_80767, S37_80756}, 2))}; call(fn_80765, undefined, t182191, uint32_t(3)); });
}
} }
return undefined;
}
// up 103836
Value w13405(const Call& c) { (void)c;      
return TX(2405);
}
// a2 105159
Value f13463(Value s2_81269, Value o_81270, Value h4_81271, Value sc_81262, Value out10_81265, Value at14_81264) { 
Value p_81272 = ({ const Value t183783 = sc_81262; ({ const Value t183784[] = {s2_81269, out10_81265}; invoke(t183783, NM(173), SITE(120714), t183784, uint32_t(2)); }); });
return ({ const Value t183785[] = {p_81272, o_81270, add(get(p_81272, NM(200), SITE(120715)), h4_81271)}; call(at14_81264, undefined, t183785, uint32_t(3)); });
}
Value w13463(const Call& c) { (void)c; const Value sc_81262 = c.fn->held_()[0]; const Value out10_81265 = c.fn->held_()[1]; const Value at14_81264 = c.fn->held_()[2]; return Value(f13463(c[0], c[1], c[2], sc_81262, out10_81265, at14_81264)); }
// function 106074
Value w13588(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_81844 = c.fn->held_()[0]; const Value h4_81826 = c.fn->held_()[1]; const Value F6_81831 = c.fn->held_()[2]; const Value side7_81852 = c.fn->held_()[3];  Value s2_81855 = c[0]; 
return ({ const Value t184921 = lats_81844; ({ const Value t184922[] = {Value(function(w13589, "", 1, {h4_81826, F6_81831, s2_81855, side7_81852, self}, 2))}; invoke(t184921, NM(16), SITE(121450), t184922, uint32_t(1)); }); });
}
// function 106428
Value w13678(const Call& c) { (void)c;   const Value o_82357 = c.fn->held_()[0]; const double e_82361 = num(c.fn->held_()[1]);  Value f3_82371 = c[0]; 
return Value((num(({ const Value t185505[] = {f3_82371}; call(o_82357, undefined, t185505, uint32_t(1)); })) - e_82361));
}
// doors 108348
Value w13847(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors2_6643;
}
// function 110027
Value w13914(const Call& c) { (void)c;   const Value sc_83321 = c.fn->held_()[0]; const Value out10_83322 = c.fn->held_()[1];  Value X_83327 = c[0]; 
return ({ const Value t187191 = sc_83321; ({ const Value t187192[] = {X_83327, out10_83322}; invoke(t187191, NM(173), SITE(123119), t187192, uint32_t(2)); }); });
}
// function 110692
Value w13979(const Call& c) { (void)c;     Value q2_83616 = c[0]; 
return ({ const Value t187767 = get(q2_83616, NM(898), SITE(123633)); truthy(t187767) ? t187767 : Value(0.0); });
}
// dim12 111060
Value f14068(Value c2_83973, double k_83974) { 
return listed({Value((num(element(c2_83973, 0.0)) * k_83974)), Value((num(element(c2_83973, 1.0)) * k_83974)), Value((num(element(c2_83973, 2.0)) * k_83974))});
}
// function 111147
Value w14083(const Call& c) { (void)c;   Box* X_84073 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84079 = c[0]; 
return Value((({ Value t188776 = X_84073->v; less(t188776, Value((num(get(i_84079, NM(77), SITE(124565))) - 5.0)), 1); }) && ({ Value t188777 = X_84073->v; less(t188777, add(get(i_84079, NM(75), SITE(124566)), Value(5.0)), 0); })));
}
// u 111883
double f14194(Value m3_84818, Value c2_84798) { 
return ({ double t190262 = (num(m3_84818) - num(get(c2_84798, NM(222), SITE(126207)))); (t190262 / ({ Value t190261 = get(c2_84798, NM(223), SITE(126208)); (num(t190261) - num(get(c2_84798, NM(222), SITE(126209)))); })); });
}
Value w14194(const Call& c) { (void)c; const Value c2_84798 = c.fn->held_()[0]; return Value(f14194(c[0], c2_84798)); }
// function 112038
Value w14217(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85018 = c[0]; 
return ({ const Value t190533 = self; ({ const Value t190534[] = {k_85018, Value(G.PIECE_3560), Value(10.0), G.NEARD_3570, Value(true)}; invoke(t190533, NM(3205), SITE(126450), t190534, uint32_t(5)); }); });
}
// N4 113873
Value w14305(const Call& c) { (void)c;     Value v_85405 = c[0]; 
return Value(num(({ const Value t191588 = v_85405; ({ const Value t191589[] = {Value(2.0)}; invoke(t191588, NM(174), SITE(127463), t191589, uint32_t(1)); }); })));
}
// function 113915
Value w14318(const Call& c) { (void)c;     const Value t191700 = listOf(c[0]); Value x_85466 = element(t191700, 0.0); Value y_85467 = element(t191700, 1.0); 
return listed({Value((-num(x_85466))), y_85467});
}
// back 114215
Value w14337(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85528 = c[0]; 
Value d_85529 = ({ const Value t191817[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t191817, uint32_t(7)); });
(void)({ const Value t191818 = P14_85528; ({ const Value t191819[] = {d_85529, Value(0.6), TX(2505), Value(0.8)}; invoke(t191818, NM(183), SITE(127526), t191819, uint32_t(4)); }); });
for (Walk t191820(listed({Value(80.0), Value(84.0), Value(88.0)})); t191820.next();) { Value y_85530 = t191820.now();
for (Walk t191821(listed({Value(6.0), Value(13.5), Value(21.0)})); t191821.next();) { Value x_85531 = t191821.now();
(void)({ const Value t191822 = P14_85528; ({ const Value t191823[] = {({ const Value t191824[] = {Value((num(x_85531) - 2.8)), y_85530, add(x_85531, Value(2.8)), add(y_85530, Value(1.5)), Value(0.7)}; call(G.bx_3625, undefined, t191824, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t191822, NM(96), SITE(127527), t191823, uint32_t(3)); }); });
}
}
(void)({ const Value t191825 = P14_85528; ({ const Value t191826[] = {({ const Value t191827[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx_3625, undefined, t191827, uint32_t(5)); }), TX(1423)}; invoke(t191825, NM(181), SITE(127528), t191826, uint32_t(2)); }); });
(void)({ const Value t191828[] = {P14_85528, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(8835), Value(true), Value(3.6), TX(1423)}; call(G.lam_6667, undefined, t191828, uint32_t(6)); });
(void)({ const Value t191829 = P14_85528; ({ const Value t191830[] = {({ const Value t191831[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3625, undefined, t191831, uint32_t(5)); }), TX(1423)}; invoke(t191829, NM(96), SITE(127529), t191830, uint32_t(2)); }); });
return undefined;
}
// nose 114256
Value w14340(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85534 = c[0]; 
(void)f4563(P14_85534, TX(8840), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t191868 = P14_85534; ({ const Value t191869[] = {({ const Value t191870[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov_3626, undefined, t191870, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.8)}; invoke(t191868, NM(1804), SITE(127542), t191869, uint32_t(4)); }); });
(void)({ const Value t191871 = P14_85534; ({ const Value t191872[] = {TX(1857), TX(8841)}; invoke(t191871, NM(257), SITE(127543), t191872, uint32_t(2)); }); });
Value d_85535 = ({ const Value t191873[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan2_3627, undefined, t191873, uint32_t(7)); });
(void)({ const Value t191874[] = {P14_85534, d_85535, Value(55.0), Value(65.0)}; call(G.hole2_3650, undefined, t191874, uint32_t(4)); });
(void)({ const Value t191875[] = {P14_85534, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_3649, undefined, t191875, uint32_t(6)); });
(void)({ const Value t191876[] = {P14_85534, ({ const Value t191877[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan2_3627, undefined, t191877, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_3650, undefined, t191876, uint32_t(4)); });
(void)({ const Value t191878 = P14_85534; ({ const Value t191879[] = {({ const Value t191880[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov_3626, undefined, t191880, uint32_t(4)); }), TX(1424)}; invoke(t191878, NM(96), SITE(127544), t191879, uint32_t(2)); }); });
(void)f4575(P14_85534, 66.0, 32.0, 3.5);
return undefined;
}
// livery 114442
Value w14352(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85552 = c[0]; Value s2_85553 = c[1]; Value t192031 = c[2]; if (t192031.undef()) t192031 = get(get(P14_85552, NM(112), SITE(127587)), NM(564), SITE(127588)); Value k_85554 = t192031; 
return ({ const Value t192032[] = {P14_85552, ({ const Value t192033[] = {s2_85553}; call(G.shell2_3630, undefined, t192033, uint32_t(1)); }), Value(function(w14353, "", 0, {k_85554, P14_85552}, 2))}; call(G.inside9_3632, undefined, t192032, uint32_t(3)); });
}
// back 116522
Value w14510(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85912 = c[0]; 
Value l_85913 = ({ const Value t194190[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx_3625, undefined, t194190, uint32_t(5)); });
(void)f4586(P14_85912, 104.0, 198.0, 312.0, made(SHAPE(2057), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t194191 = P14_85912; ({ const Value t194192[] = {l_85913, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t194191, NM(181), SITE(128187), t194192, uint32_t(2)); }); });
(void)({ const Value t194193 = P14_85912; ({ const Value t194194[] = {l_85913, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t194193, NM(236), SITE(128188), t194194, uint32_t(4)); }); });
{ double x_85914 = 8.0;
for (; (x_85914 < 104.0); (void)(x_85914 = (x_85914 + 12.0))) {
(void)({ const Value t194196 = P14_85912; ({ const Value t194197[] = {glue({TX(1643), Value(x_85914), TX(8982), Value(x_85914), TX(8983)}), Value(0.8), TX(1424), Value(0.22)}; invoke(t194196, NM(1804), SITE(128189), t194197, uint32_t(4)); }); });
} }
(void)({ const Value t194198 = P14_85912; ({ const Value t194199[] = {l_85913, Value(0.9), TX(1424), Value(0.7)}; invoke(t194198, NM(183), SITE(128190), t194199, uint32_t(4)); }); });
(void)({ const Value t194200 = P14_85912; ({ const Value t194201[] = {({ const Value t194202[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx_3625, undefined, t194202, uint32_t(5)); }), TX(2510)}; invoke(t194200, NM(96), SITE(128191), t194201, uint32_t(2)); }); });
(void)({ const Value t194203 = P14_85912; ({ const Value t194204[] = {TX(8984), Value(3.0), TX(2549), Value(0.9)}; invoke(t194203, NM(1804), SITE(128192), t194204, uint32_t(4)); }); });
(void)f4600(P14_85912, 92.0, made(SHAPE(1127), {Value(104.0)}));
(void)({ const Value t194205[] = {P14_85912, Value(100.0), Value(312.0)}; call(G.tops_3704, undefined, t194205, uint32_t(3)); });
(void)({ const Value t194206 = P14_85912; ({ const Value t194207[] = {({ const Value t194208[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_3624, undefined, t194208, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t194206, NM(96), SITE(128193), t194207, uint32_t(2)); }); });
return undefined;
}
// wire2 118021
Value w14614(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86221 = c[0]; Value x_86222 = c[1]; Value r_86223 = c[2]; Value w_86224 = c[3]; 
Value d_86225 = ({ const Value t196078[] = {Value((num(x_86222) - (num(w_86224) / 2.0))), Value(0.0), add(x_86222, Value((num(w_86224) / 2.0))), Value((2.0 * num(r_86223))), Value((num(w_86224) * 0.3))}; call(G.bx_3625, undefined, t196078, uint32_t(5)); });
(void)({ const Value t196079 = P14_86221; ({ const Value t196080[] = {d_86225, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196079, NM(96), SITE(128817), t196080, uint32_t(2)); }); });
(void)({ const Value t196081 = P14_86221; ({ const Value t196082[] = {d_86225, Value(0.0), Value((2.0 * num(r_86223))), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196081, NM(1805), SITE(128818), t196082, uint32_t(4)); }); });
{ double i_86226 = 0.0;
for (; (i_86226 < 9.0); (i_86226 = (i_86226 + 1.0))) {
{
Value y_86227 = ({ const Value t196084[] = {Value(2.0), Value(((2.0 * num(r_86223)) - 6.0)), Value((i_86226 / 8.0))}; call(G.I_3623, undefined, t196084, uint32_t(3)); });
(void)({ const Value t196085 = P14_86221; ({ const Value t196086[] = {glue({TX(1643), Value(((num(x_86222) - (num(w_86224) / 2.0)) + 1.0)), TX(1), ({ const Value t196087[] = {y_86227}; call(G.N4_3622, undefined, t196087, uint32_t(1)); }), TX(2502), x_86222, TX(1), ({ const Value t196088[] = {add(y_86227, Value(5.0))}; call(G.N4_3622, undefined, t196088, uint32_t(1)); }), TX(2502), Value((num(add(x_86222, Value((num(w_86224) / 2.0)))) - 1.0)), TX(1), ({ const Value t196089[] = {y_86227}; call(G.N4_3622, undefined, t196089, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t196085, NM(1804), SITE(128819), t196086, uint32_t(4)); }); });
}
} }
(void)({ const Value t196090 = P14_86221; ({ const Value t196091[] = {d_86225, Value(0.7), TX(1424), Value(0.8)}; invoke(t196090, NM(1804), SITE(128820), t196091, uint32_t(4)); }); });
return undefined;
}
// function 121189
Value w14804(const Call& c) { (void)c;     Value p_87089 = c[0]; 
return element(p_87089, 1.0);
}
// draw 122996
Value w14868(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87414 = c[0]; 
(void)({ const Value t205401 = P14_87414; ({ const Value t205402[] = {TX(10782), Value(1.0), TX(1423), Value(1.0)}; invoke(t205401, NM(1804), SITE(131945), t205402, uint32_t(4)); }); });
(void)({ const Value t205403 = P14_87414; ({ const Value t205404[] = {({ const Value t205405[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3783, undefined, t205405, uint32_t(4)); }), TX(1423)}; invoke(t205403, NM(96), SITE(131946), t205404, uint32_t(2)); }); });
(void)({ const Value t205406 = P14_87414; ({ const Value t205407[] = {({ const Value t205408[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov2_3783, undefined, t205408, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t205406, NM(555), SITE(131947), t205407, uint32_t(4)); }); });
(void)({ const Value t205409 = P14_87414; ({ const Value t205410[] = {({ const Value t205411[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3783, undefined, t205411, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205409, NM(1804), SITE(131948), t205410, uint32_t(4)); }); });
(void)({ const Value t205412[] = {P14_87414, ({ const Value t205413[] = {TX(10783)}; call(G.run4_3782, undefined, t205413, uint32_t(1)); }), Value(2.8), TX(1423), Value(0.7)}; call(G.tube6_3805, undefined, t205412, uint32_t(5)); });
(void)({ const Value t205414[] = {P14_87414, ({ const Value t205415[] = {TX(10784)}; call(G.run4_3782, undefined, t205415, uint32_t(1)); }), Value(1.1), TX(1423), Value(0.5)}; call(G.tube6_3805, undefined, t205414, uint32_t(5)); });
(void)({ const Value t205416 = P14_87414; ({ const Value t205417[] = {({ const Value t205418[] = {TX(10785)}; call(G.shut_3781, undefined, t205418, uint32_t(1)); }), TX(1423)}; invoke(t205416, NM(96), SITE(131949), t205417, uint32_t(2)); }); });
(void)({ const Value t205419 = P14_87414; ({ const Value t205420[] = {({ const Value t205421[] = {TX(10785)}; call(G.shut_3781, undefined, t205421, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205419, NM(1804), SITE(131950), t205420, uint32_t(4)); }); });
(void)({ const Value t205422[] = {P14_87414, TX(10786), Value(5.4), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205422, uint32_t(5)); });
(void)({ const Value t205423[] = {P14_87414, TX(10787), Value(5.6), TX(1423), Value(0.5)}; call(G.tube6_3805, undefined, t205423, uint32_t(5)); });
return undefined;
}
// bonnet 123421
Value w14881(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87487 = c[0]; 
Value f3_87488 = ({ const Value t206187[] = {TX(10932)}; call(G.half2_3779, undefined, t206187, uint32_t(1)); });
(void)({ const Value t206188 = P14_87487; ({ const Value t206189[] = {f3_87488, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t206188, NM(181), SITE(132206), t206189, uint32_t(2)); }); });
(void)({ const Value t206190 = P14_87487; ({ const Value t206191[] = {f3_87488, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t206190, NM(236), SITE(132207), t206191, uint32_t(4)); }); });
(void)({ const Value t206192 = P14_87487; ({ const Value t206193[] = {({ const Value t206194[] = {TX(10933)}; call(G.arch2_3780, undefined, t206194, uint32_t(1)); }), Value(1.0), TX(1446), Value(1.0)}; invoke(t206192, NM(183), SITE(132208), t206193, uint32_t(4)); }); });
(void)({ const Value t206195 = P14_87487; ({ const Value t206196[] = {({ const Value t206197[] = {TX(10934)}; call(G.arch2_3780, undefined, t206197, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t206195, NM(183), SITE(132209), t206196, uint32_t(4)); }); });
return undefined;
}
// pane6 123512
Value w14894(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87550 = c[0]; Value frame5_87551 = c[1]; Value glass3_87552 = c[2]; Value y02_87553 = c[3]; Value y12_87554 = c[4]; Value t206313 = c[5]; if (t206313.undef()) t206313 = Value(array()); Value heads2_87555 = t206313; 
(void)({ const Value t206314 = P14_87550; ({ const Value t206315[] = {frame5_87551, TX(1424)}; invoke(t206314, NM(181), SITE(132253), t206315, uint32_t(2)); }); });
(void)({ const Value t206316 = P14_87550; ({ const Value t206317[] = {glass3_87552, y02_87553, y12_87554, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t206316, NM(236), SITE(132254), t206317, uint32_t(4)); }); });
for (Walk t206318(heads2_87555); t206318.next();) { const Value t206319 = listOf(t206318.now()); Value x_87556 = element(t206319, 0.0); Value y_87557 = element(t206319, 1.0); Value w_87558 = element(t206319, 2.0); Value h4_87559 = element(t206319, 3.0);
(void)({ const Value t206320 = P14_87550; ({ const Value t206321[] = {({ const Value t206322[] = {x_87556, y_87557, w_87558, h4_87559, Value((Jmin(num(w_87558), num(h4_87559)) * 0.3))}; call(G.box7_3833, undefined, t206322, uint32_t(5)); }), TX(1424), Value(0.34)}; invoke(t206320, NM(96), SITE(132255), t206321, uint32_t(3)); }); });
}
return undefined;
}
// slats2 123553
Value w14898(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87581 = c[0]; Value x_87582 = c[1]; Value y_87583 = c[2]; Value w_87584 = c[3]; Value h4_87585 = c[4]; Value t206357 = c[5]; if (t206357.undef()) t206357 = Value(4.0); Value n3_87586 = t206357; Value t206358 = c[6]; if (t206358.undef()) t206358 = TX(2510); Value rim4_87587 = t206358; 
Value b_87588 = ({ const Value t206359[] = {x_87582, y_87583, w_87584, h4_87585, Value(1.0)}; call(G.box7_3833, undefined, t206359, uint32_t(5)); });
(void)({ const Value t206360 = P14_87581; ({ const Value t206361[] = {b_87588, TX(1424)}; invoke(t206360, NM(181), SITE(132264), t206361, uint32_t(2)); }); });
{ double i_87589 = 1.0;
for (; less(Value(i_87589), n3_87586, 2); (i_87589 = (i_87589 + 1.0))) {
(void)({ const Value t206363 = P14_87581; ({ const Value t206364[] = {glue({TX(1643), Value(((num(x_87582) - (num(w_87584) / 2.0)) + 1.0)), TX(1), Value(({ double t206366 = (num(y_87583) - (num(h4_87585) / 2.0)); (t206366 + ({ double t206365 = (i_87589 * num(h4_87585)); (t206365 / num(add(n3_87586, Value(1.0)))); })); })), TX(2506), Value((num(w_87584) - 2.0))}), Value(0.5), TX(2532), Value(0.5)}; invoke(t206363, NM(183), SITE(132265), t206364, uint32_t(4)); }); });
} }
(void)({ const Value t206367 = P14_87581; ({ const Value t206368[] = {glue({TX(1643), x_87582, TX(1), Value(((num(y_87583) - (num(h4_87585) / 2.0)) + 1.0)), TX(2507), Value((num(h4_87585) - 2.0))}), Value(0.5), TX(2532), Value(0.55)}; invoke(t206367, NM(183), SITE(132266), t206368, uint32_t(4)); }); });
(void)({ const Value t206369 = P14_87581; ({ const Value t206370[] = {b_87588, Value(0.6), rim4_87587, Value(0.9)}; invoke(t206369, NM(183), SITE(132267), t206370, uint32_t(4)); }); });
return undefined;
}
// p 124375
Value f14927(Value r_87734, double t_87735, double c2_87730, double s2_87731) { 
return glue({({ const Value t207749 = Value(((num(r_87734) * c2_87730) - (t_87735 * s2_87731))); ({ const Value t207750[] = {Value(2.0)}; invoke(t207749, NM(174), SITE(132827), t207750, uint32_t(1)); }); }), TX(1), ({ const Value t207751 = Value(((num(r_87734) * s2_87731) + (t_87735 * c2_87730))); ({ const Value t207752[] = {Value(2.0)}; invoke(t207751, NM(174), SITE(132828), t207752, uint32_t(1)); }); })});
}
// front 125643
Value w14992(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88082 = c[0]; 
(void)({ const Value t209958 = P14_88082; ({ const Value t209959[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t209958, NM(539), SITE(133696), t209959, uint32_t(3)); }); });
(void)({ const Value t209960 = P14_88082; ({ const Value t209961[] = {TX(11713), TX(1424)}; invoke(t209960, NM(181), SITE(133697), t209961, uint32_t(2)); }); });
Value O2_88083 = ({ const Value t209962[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_3862, undefined, t209962, uint32_t(1)); });
(void)({ const Value t209963[] = {P14_88082, O2_88083, Value(80.0), Value(121.0), made(SHAPE(663), {Value(0.4)})}; call(G.shell3_3866, undefined, t209963, uint32_t(5)); });
(void)({ const Value t209964[] = {P14_88082, ({ const Value t209965[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_3862, undefined, t209965, uint32_t(1)); }), ({ const Value t209966[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_3862, undefined, t209966, uint32_t(1)); }), Value(84.0), Value(114.0), listed({listed({Value(17.0), Value(84.0), Value(19.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t209964, uint32_t(6)); });
(void)({ const Value t209967 = P14_88082; ({ const Value t209968[] = {TX(11714), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t209967, NM(96), SITE(133698), t209968, uint32_t(2)); }); });
(void)({ const Value t209969 = P14_88082; ({ const Value t209970[] = {TX(11715), Value(0.8), TX(1423), Value(0.85)}; invoke(t209969, NM(1804), SITE(133699), t209970, uint32_t(4)); }); });
(void)({ const Value t209971 = P14_88082; ({ const Value t209972[] = {TX(11716), Value(0.8), TX(1423), Value(0.7)}; invoke(t209971, NM(183), SITE(133700), t209972, uint32_t(4)); }); });
(void)({ const Value t209973 = P14_88082; ({ const Value t209974[] = {TX(11717), TX(1424)}; invoke(t209973, NM(96), SITE(133701), t209974, uint32_t(2)); }); });
(void)({ const Value t209975 = P14_88082; ({ const Value t209976[] = {TX(11718), Value(0.7), TX(2531)}; invoke(t209975, NM(183), SITE(133702), t209976, uint32_t(3)); }); });
(void)({ const Value t209977 = P14_88082; ({ const Value t209978[] = {TX(11719), Value(0.7), TX(2531)}; invoke(t209977, NM(183), SITE(133703), t209978, uint32_t(3)); }); });
(void)({ const Value t209979 = P14_88082; ({ const Value t209980[] = {({ const Value t209981[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_3862, undefined, t209981, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209979, NM(236), SITE(133704), t209980, uint32_t(4)); }); });
(void)({ const Value t209982[] = {P14_88082, TX(11720), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(0.45), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.2)})})}; call(G.side4_3870, undefined, t209982, uint32_t(5)); });
(void)({ const Value t209983 = P14_88082; ({ const Value t209984[] = {TX(11721), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209983, NM(1805), SITE(133705), t209984, uint32_t(4)); }); });
(void)({ const Value t209985 = P14_88082; ({ const Value t209986[] = {TX(11722), Value(0.4), TX(2505), Value(0.7)}; invoke(t209985, NM(183), SITE(133706), t209986, uint32_t(4)); }); });
(void)({ const Value t209987 = P14_88082; ({ const Value t209988[] = {TX(11723), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t209987, NM(236), SITE(133707), t209988, uint32_t(4)); }); });
(void)({ const Value t209989 = P14_88082; ({ const Value t209990[] = {TX(11723), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(0.14), TX(1766), Value(0.4)}), listed({Value(0.4), TX(1766), Value(0.0)}), listed({Value(0.6), TX(1766), Value(0.0)}), listed({Value(0.86), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t209989, NM(1803), SITE(133708), t209990, uint32_t(4)); }); });
(void)({ const Value t209991 = P14_88082; ({ const Value t209992[] = {({ const Value t209993[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_3865, undefined, t209993, uint32_t(4)); }), TX(1423)}; invoke(t209991, NM(96), SITE(133709), t209992, uint32_t(2)); }); });
(void)({ const Value t209994 = P14_88082; ({ const Value t209995[] = {TX(11724), Value(0.5), TX(1423), Value(0.9)}; invoke(t209994, NM(1804), SITE(133710), t209995, uint32_t(4)); }); });
for (Walk t209996(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t209996.next();) { const Value t209997 = listOf(t209996.now()); Value x_88084 = element(t209997, 0.0); Value y_88085 = element(t209997, 1.0);
{
(void)({ const Value t209998 = P14_88082; ({ const Value t209999[] = {glue({TX(1643), Value((num(x_88084) - 9.0)), TX(1), add(y_88085, Value(2.6)), TX(2502), add(x_88084, Value(9.0)), TX(1), add(y_88085, Value(2.6)), TX(2526), add(x_88084, Value(9.0)), TX(1), Value((num(y_88085) - 3.6)), TX(197), Value((num(x_88084) - 9.0)), TX(1), Value((num(y_88085) - 3.6)), TX(197), Value((num(x_88084) - 9.0)), TX(1), add(y_88085, Value(2.6))}), Value(0.35), TX(2505), Value(0.65)}; invoke(t209998, NM(183), SITE(133711), t209999, uint32_t(4)); }); });
(void)({ const Value t210000 = P14_88082; ({ const Value t210001[] = {({ const Value t210002[] = {x_88084, Value((num(y_88085) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_3865, undefined, t210002, uint32_t(4)); }), TX(1423)}; invoke(t210000, NM(181), SITE(133712), t210001, uint32_t(2)); }); });
}
}
(void)({ const Value t210003 = P14_88082; ({ const Value t210004[] = {TX(11725), Value(0.35), TX(2505), Value(0.6)}; invoke(t210003, NM(183), SITE(133713), t210004, uint32_t(4)); }); });
(void)({ const Value t210005 = P14_88082; ({ const Value t210006[] = {({ const Value t210007[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_3865, undefined, t210007, uint32_t(4)); }), TX(1423)}; invoke(t210005, NM(181), SITE(133714), t210006, uint32_t(2)); }); });
(void)({ const Value t210008 = P14_88082; ({ const Value t210009[] = {({ const Value t210010[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_3865, undefined, t210010, uint32_t(4)); }), TX(1424), Value(0.9)}; invoke(t210008, NM(96), SITE(133715), t210009, uint32_t(3)); }); });
(void)({ const Value t210011 = P14_88082; ({ const Value t210012[] = {({ const Value t210013[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3865, undefined, t210013, uint32_t(4)); }), TX(1423)}; invoke(t210011, NM(96), SITE(133716), t210012, uint32_t(2)); }); });
(void)({ const Value t210014 = P14_88082; ({ const Value t210015[] = {({ const Value t210016[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3865, undefined, t210016, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2531), Value(0.9)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210014, NM(1805), SITE(133717), t210015, uint32_t(4)); }); });
(void)({ const Value t210017 = P14_88082; ({ const Value t210018[] = {({ const Value t210019[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3865, undefined, t210019, uint32_t(4)); }), TX(1416)}; invoke(t210017, NM(96), SITE(133718), t210018, uint32_t(2)); }); });
(void)({ const Value t210020 = P14_88082; ({ const Value t210021[] = {({ const Value t210022[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3865, undefined, t210022, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(1355), Value(0.25)}), listed({Value(0.35), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t210020, NM(1805), SITE(133719), t210021, uint32_t(4)); }); });
(void)({ const Value t210023[] = {P14_88082, Value(61.2), Value(58.8), Value(8.2), TX(180)}; call(G.glassRound_3872, undefined, t210023, uint32_t(5)); });
(void)({ const Value t210024 = P14_88082; ({ const Value t210025[] = {TX(11726), TX(1575), Value(0.4)}; invoke(t210024, NM(96), SITE(133720), t210025, uint32_t(3)); }); });
(void)({ const Value t210026 = P14_88082; ({ const Value t210027[] = {({ const Value t210028[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3865, undefined, t210028, uint32_t(4)); }), TX(1423)}; invoke(t210026, NM(181), SITE(133721), t210027, uint32_t(2)); }); });
(void)({ const Value t210029 = P14_88082; ({ const Value t210030[] = {({ const Value t210031[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3865, undefined, t210031, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210029, NM(236), SITE(133722), t210030, uint32_t(4)); }); });
(void)({ const Value t210032 = P14_88082; ({ const Value t210033[] = {({ const Value t210034[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_3865, undefined, t210034, uint32_t(4)); }), TX(1424)}; invoke(t210032, NM(181), SITE(133723), t210033, uint32_t(2)); }); });
{ double x_88086 = (-23.6);
for (; (x_88086 < 25.0); (void)(x_88086 = (x_88086 + 1.9))) {
{
double h4_88087 = ((6.0 * std::sqrt((1.0 - Jpow((x_88086 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t210036 = P14_88082; ({ const Value t210037[] = {glue({TX(1643), Value(x_88086), TX(1), Value((39.8 - h4_88087)), TX(2502), Value(x_88086), TX(1), Value((39.8 + h4_88087))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t210036, NM(183), SITE(133724), t210037, uint32_t(4)); }); });
}
} }
for (Walk t210038(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t210038.next();) { Value y_88088 = t210038.now();
{
double h4_88089 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_88088) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t210039 = P14_88082; ({ const Value t210040[] = {glue({TX(1643), Value((-h4_88089)), TX(1), y_88088, TX(2502), Value(h4_88089), TX(1), y_88088}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t210039, NM(183), SITE(133725), t210040, uint32_t(4)); }); });
}
}
(void)({ const Value t210041 = P14_88082; ({ const Value t210042[] = {({ const Value t210043[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_3864, undefined, t210043, uint32_t(5)); }), TX(1424)}; invoke(t210041, NM(96), SITE(133726), t210042, uint32_t(2)); }); });
(void)({ const Value t210044 = P14_88082; ({ const Value t210045[] = {({ const Value t210046[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_3864, undefined, t210046, uint32_t(5)); }), TX(1423)}; invoke(t210044, NM(96), SITE(133727), t210045, uint32_t(2)); }); });
(void)({ const Value t210047 = P14_88082; ({ const Value t210048[] = {({ const Value t210049[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_3864, undefined, t210049, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t210047, NM(96), SITE(133728), t210048, uint32_t(2)); }); });
{ double x_88090 = 37.4;
for (; (x_88090 < 48.6); (void)(x_88090 = (x_88090 + 1.5))) {
(void)({ const Value t210051 = P14_88082; ({ const Value t210052[] = {glue({TX(1643), Value(x_88090), TX(11727), Value(x_88090), TX(11728)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t210051, NM(1804), SITE(133729), t210052, uint32_t(4)); }); });
} }
(void)({ const Value t210053 = P14_88082; ({ const Value t210054[] = {({ const Value t210055[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_3865, undefined, t210055, uint32_t(3)); }), TX(1424)}; invoke(t210053, NM(96), SITE(133730), t210054, uint32_t(2)); }); });
(void)({ const Value t210056 = P14_88082; ({ const Value t210057[] = {TX(11729), Value(0.4), TX(1355), Value(0.5)}; invoke(t210056, NM(1804), SITE(133731), t210057, uint32_t(4)); }); });
(void)({ const Value t210058 = P14_88082; ({ const Value t210059[] = {({ const Value t210060[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_3865, undefined, t210060, uint32_t(3)); }), TX(1424)}; invoke(t210058, NM(96), SITE(133732), t210059, uint32_t(2)); }); });
(void)({ const Value t210061 = P14_88082; ({ const Value t210062[] = {({ const Value t210063[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_3865, undefined, t210063, uint32_t(3)); }), TX(1423)}; invoke(t210061, NM(96), SITE(133733), t210062, uint32_t(2)); }); });
(void)({ const Value t210064 = P14_88082; ({ const Value t210065[] = {TX(1857), ({ const Value t210066[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_3865, undefined, t210066, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t210064, NM(257), SITE(133734), t210065, uint32_t(3)); }); });
(void)({ const Value t210067 = P14_88082; ({ const Value t210068[] = {TX(11730), TX(1424)}; invoke(t210067, NM(181), SITE(133735), t210068, uint32_t(2)); }); });
(void)({ const Value t210069 = P14_88082; ({ const Value t210070[] = {TX(11731), TX(1424), Value(0.85)}; invoke(t210069, NM(181), SITE(133736), t210070, uint32_t(3)); }); });
return undefined;
}
// function 126464
Value w15023(const Call& c) { (void)c;   Box* x_88282 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_88283 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t211444 = listOf(c[0]); Value a3_88285 = element(t211444, 0.0); Value b_88286 = element(t211444, 1.0); 
return glue({({ const Value t211445 = add(x_88282->v, a3_88285); ({ const Value t211446[] = {Value(1.0)}; invoke(t211445, NM(174), SITE(134275), t211446, uint32_t(1)); }); }), TX(1), ({ const Value t211447 = add(y_88283->v, b_88286); ({ const Value t211448[] = {Value(1.0)}; invoke(t211447, NM(174), SITE(134276), t211448, uint32_t(1)); }); })});
}
// rear 128249
Value w15090(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88796 = c[0]; 
Value D9_88797 = ({ const Value t214410[] = {G.B43_3914}; call(G.sym_3830, undefined, t214410, uint32_t(1)); });
(void)({ const Value t214411 = P14_88796; ({ const Value t214412[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t214411, NM(539), SITE(135441), t214412, uint32_t(3)); }); });
(void)({ const Value t214413[] = {P14_88796, Value(128.0), Value(13.0), Value(34.0)}; call(G.under7_3836, undefined, t214413, uint32_t(4)); });
(void)({ const Value t214414 = P14_88796; ({ const Value t214415[] = {D9_88797}; invoke(t214414, NM(181), SITE(135442), t214415, uint32_t(1)); }); });
(void)({ const Value t214416[] = {P14_88796, D9_88797, Value(94.7), Value(16.0), Value(121.8)}; call(G.round11_3834, undefined, t214416, uint32_t(5)); });
(void)({ const Value t214417 = P14_88796; ({ const Value t214418[] = {TX(12587), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t214417, NM(96), SITE(135443), t214418, uint32_t(2)); }); });
(void)({ const Value t214419 = P14_88796; ({ const Value t214420[] = {TX(12588), Value(0.5), TX(2505), Value(0.5)}; invoke(t214419, NM(1804), SITE(135444), t214420, uint32_t(4)); }); });
Value W8_88798 = TX(12589);
(void)({ const Value t214421[] = {P14_88796, W8_88798, TX(12590), Value(97.0), Value(117.0), listed({listed({Value((-30.0)), Value(98.0), Value(19.0), Value(10.0)}), listed({Value(30.0), Value(98.0), Value(19.0), Value(10.0)})})}; call(G.pane6_3837, undefined, t214421, uint32_t(6)); });
(void)({ const Value t214422 = P14_88796; ({ const Value t214423[] = {W8_88798, Value(0.5), TX(2510), Value(0.85)}; invoke(t214422, NM(183), SITE(135445), t214423, uint32_t(4)); }); });
{ double y_88805 = 99.4;
for (; (y_88805 < 115.0); (void)(y_88805 = (y_88805 + 2.4))) {
(void)({ const Value t214425 = P14_88796; ({ const Value t214426[] = {glue({TX(1643), Value((-(54.0 - ((y_88805 - 97.0) * 0.7)))), TX(1), Value(y_88805), TX(2528), Value((y_88805 + 1.4)), TX(197), Value((54.0 - ((y_88805 - 97.0) * 0.7))), TX(1), Value(y_88805)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t214425, NM(183), SITE(135446), t214426, uint32_t(4)); }); });
} }
(void)({ const Value t214427 = P14_88796; ({ const Value t214428[] = {TX(12591), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214427, NM(236), SITE(135447), t214428, uint32_t(4)); }); });
(void)({ const Value t214429 = P14_88796; ({ const Value t214430[] = {TX(12592), Value(0.9), TX(1424), Value(0.85)}; invoke(t214429, NM(183), SITE(135448), t214430, uint32_t(4)); }); });
(void)({ const Value t214431 = P14_88796; ({ const Value t214432[] = {TX(12593), Value(0.5), TX(2505), Value(0.7)}; invoke(t214431, NM(1804), SITE(135449), t214432, uint32_t(4)); }); });
(void)({ const Value t214433 = P14_88796; ({ const Value t214434[] = {TX(1421), TX(12594), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t214433, NM(257), SITE(135450), t214434, uint32_t(3)); }); });
(void)({ const Value t214435 = P14_88796; ({ const Value t214436[] = {TX(12595), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t214435, NM(1805), SITE(135451), t214436, uint32_t(4)); }); });
(void)({ const Value t214437 = P14_88796; ({ const Value t214438[] = {TX(12596), Value(0.5), TX(2505), Value(0.6)}; invoke(t214437, NM(1804), SITE(135452), t214438, uint32_t(4)); }); });
(void)({ const Value t214439 = P14_88796; ({ const Value t214440[] = {({ const Value t214441[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3832, undefined, t214441, uint32_t(4)); }), TX(1423)}; invoke(t214439, NM(181), SITE(135453), t214440, uint32_t(2)); }); });
(void)({ const Value t214442 = P14_88796; ({ const Value t214443[] = {({ const Value t214444[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_3832, undefined, t214444, uint32_t(4)); }), TX(1446)}; invoke(t214442, NM(181), SITE(135454), t214443, uint32_t(2)); }); });
(void)({ const Value t214445 = P14_88796; ({ const Value t214446[] = {({ const Value t214447[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3832, undefined, t214447, uint32_t(4)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t214445, NM(183), SITE(135455), t214446, uint32_t(4)); }); });
(void)({ const Value t214448 = P14_88796; ({ const Value t214449[] = {({ const Value t214450[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_3832, undefined, t214450, uint32_t(4)); }), TX(1423)}; invoke(t214448, NM(181), SITE(135456), t214449, uint32_t(2)); }); });
Value R3_88799 = TX(12597);
(void)({ const Value t214451 = P14_88796; ({ const Value t214452[] = {R3_88799, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.7), TX(1416), Value(0.14)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t214451, NM(236), SITE(135457), t214452, uint32_t(4)); }); });
(void)({ const Value t214453 = P14_88796; ({ const Value t214454[] = {R3_88799, Value(0.4), TX(2505), Value(0.45)}; invoke(t214453, NM(183), SITE(135458), t214454, uint32_t(4)); }); });
(void)({ const Value t214455 = P14_88796; ({ const Value t214456[] = {({ const Value t214457[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box7_3833, undefined, t214457, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t214455, NM(181), SITE(135459), t214456, uint32_t(3)); }); });
(void)({ const Value t214458 = P14_88796; ({ const Value t214459[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t214458, NM(573), SITE(135460), t214459, uint32_t(4)); }); });
(void)({ const Value t214460 = P14_88796; ({ const Value t214461[] = {TX(12598), Value(0.4), TX(2505), Value(0.5)}; invoke(t214460, NM(183), SITE(135461), t214461, uint32_t(4)); }); });
(void)({ const Value t214462 = P14_88796; ({ const Value t214463[] = {TX(12599), Value(0.35), TX(2505), Value(0.4)}; invoke(t214462, NM(1804), SITE(135462), t214463, uint32_t(4)); }); });
Value L3_88800 = TX(12600);
(void)({ const Value t214464 = P14_88796; ({ const Value t214465[] = {L3_88800, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t214464, NM(96), SITE(135463), t214465, uint32_t(2)); }); });
(void)({ const Value t214466 = P14_88796; ({ const Value t214467[] = {TX(46), TX(12601), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t214466, NM(257), SITE(135464), t214467, uint32_t(3)); }); });
(void)({ const Value t214468 = P14_88796; ({ const Value t214469[] = {TX(46), TX(12602), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t214468, NM(257), SITE(135465), t214469, uint32_t(3)); }); });
(void)({ const Value t214470 = P14_88796; ({ const Value t214471[] = {TX(1857), TX(12603), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t214470, NM(257), SITE(135466), t214471, uint32_t(3)); }); });
{ double x_88806 = 57.0;
for (; (x_88806 < 80.0); (void)(x_88806 = (x_88806 + 2.2))) {
(void)({ const Value t214473 = P14_88796; ({ const Value t214474[] = {glue({TX(1643), Value(x_88806), TX(12604), Value((x_88806 - 0.6)), TX(12605)}), Value(0.22), TX(1424), Value(0.4)}; invoke(t214473, NM(1804), SITE(135467), t214474, uint32_t(4)); }); });
} }
(void)({ const Value t214475 = P14_88796; ({ const Value t214476[] = {L3_88800, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.55), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t214475, NM(1805), SITE(135468), t214476, uint32_t(4)); }); });
(void)({ const Value t214477 = P14_88796; ({ const Value t214478[] = {L3_88800, Value(0.5), TX(2505), Value(0.85)}; invoke(t214477, NM(1804), SITE(135469), t214478, uint32_t(4)); }); });
Value M7_88801 = TX(12606);
(void)({ const Value t214479 = P14_88796; ({ const Value t214480[] = {M7_88801, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t214479, NM(96), SITE(135470), t214480, uint32_t(2)); }); });
for (Walk t214481(listed({M7_88801})); t214481.next();) { Value q2_88807 = t214481.now();
{
(void)({ const Value t214482[] = {P14_88796, q2_88807, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3916, undefined, t214482, uint32_t(10)); });
}
}
if (truthy(({ const bool t214483 = !truthy(get(get(P14_88796, NM(112), SITE(135471)), NM(978), SITE(135472))); t214483 ? Value(t214483) : Value(1.0); }))) {
{
Value N8_88808 = TX(12607);
(void)({ const Value t214484[] = {P14_88796, N8_88808, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3916, undefined, t214484, uint32_t(10)); });
}
}
(void)({ const Value t214485 = P14_88796; ({ const Value t214486[] = {TX(12608), TX(1424)}; invoke(t214485, NM(96), SITE(135473), t214486, uint32_t(2)); }); });
(void)({ const Value t214487 = P14_88796; ({ const Value t214488[] = {TX(12608), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t214487, NM(1804), SITE(135474), t214488, uint32_t(4)); }); });
(void)({ const Value t214489 = P14_88796; ({ const Value t214490[] = {M7_88801, Value(0.55), TX(2505), Value(0.85)}; invoke(t214489, NM(1804), SITE(135475), t214490, uint32_t(4)); }); });
Value U2_88802 = ({ const Value t214491[] = {TX(12609)}; call(G.sym_3830, undefined, t214491, uint32_t(1)); });
(void)({ const Value t214492 = P14_88796; ({ const Value t214493[] = {U2_88802, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t214492, NM(181), SITE(135476), t214493, uint32_t(2)); }); });
(void)({ const Value t214494[] = {P14_88796, U2_88802, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_3916, undefined, t214494, uint32_t(10)); });
(void)({ const Value t214495 = P14_88796; ({ const Value t214496[] = {U2_88802, Value(0.5), TX(2505), Value(0.8)}; invoke(t214495, NM(183), SITE(135477), t214496, uint32_t(4)); }); });
Value T4_88803 = ({ const Value t214497[] = {TX(12610)}; call(G.sym_3830, undefined, t214497, uint32_t(1)); });
(void)({ const Value t214498 = P14_88796; ({ const Value t214499[] = {T4_88803, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214498, NM(181), SITE(135478), t214499, uint32_t(2)); }); });
(void)({ const Value t214500 = P14_88796; ({ const Value t214501[] = {T4_88803, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t214500, NM(236), SITE(135479), t214501, uint32_t(4)); }); });
(void)({ const Value t214502 = P14_88796; ({ const Value t214503[] = {T4_88803, Value(0.35), TX(1424), Value(0.9)}; invoke(t214502, NM(183), SITE(135480), t214503, uint32_t(4)); }); });
(void)({ const Value t214504 = P14_88796; ({ const Value t214505[] = {TX(2524), TX(12611), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t214504, NM(257), SITE(135481), t214505, uint32_t(3)); }); });
(void)({ const Value t214506 = P14_88796; ({ const Value t214507[] = {TX(12611), Value(0.35), TX(1424), Value(0.9)}; invoke(t214506, NM(1804), SITE(135482), t214507, uint32_t(4)); }); });
Value Q2_88804 = TX(12612);
(void)({ const Value t214508 = P14_88796; ({ const Value t214509[] = {Q2_88804, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214508, NM(181), SITE(135483), t214509, uint32_t(2)); }); });
(void)({ const Value t214510 = P14_88796; ({ const Value t214511[] = {Q2_88804, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t214510, NM(236), SITE(135484), t214511, uint32_t(4)); }); });
(void)({ const Value t214512 = P14_88796; ({ const Value t214513[] = {Q2_88804, Value(0.4), TX(1424), Value(0.9)}; invoke(t214512, NM(183), SITE(135485), t214513, uint32_t(4)); }); });
for (Walk t214514(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t214514.next();) { const Value t214515 = listOf(t214514.now()); Value x_88809 = element(t214515, 0.0); Value y_88810 = element(t214515, 1.0);
(void)({ const Value t214516 = P14_88796; ({ const Value t214517[] = {x_88809, y_88810, Value(4.7), Value(4.7), Value(false)}; invoke(t214516, NM(743), SITE(135486), t214517, uint32_t(5)); }); });
}
(void)({ const Value t214518 = P14_88796; ({ const Value t214519[] = {TX(12613), Value(0.4), TX(2505), Value(0.26)}; invoke(t214518, NM(1804), SITE(135487), t214519, uint32_t(4)); }); });
return undefined;
}
// front 128900
Value w15111(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88927 = c[0]; 
(void)({ const Value t215616 = P14_88927; ({ const Value t215617[] = {({ const Value t215618[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3784, undefined, t215618, uint32_t(4)); }), TX(1424)}; invoke(t215616, NM(181), SITE(135869), t215617, uint32_t(2)); }); });
(void)({ const Value t215619 = P14_88927; ({ const Value t215620[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t215619, NM(539), SITE(135870), t215620, uint32_t(3)); }); });
(void)({ const Value t215621 = P14_88927; ({ const Value t215622[] = {({ const Value t215623[] = {G.E55f_3924}; call(G.half2_3779, undefined, t215623, uint32_t(1)); })}; invoke(t215621, NM(181), SITE(135871), t215622, uint32_t(1)); }); });
(void)({ const Value t215624 = P14_88927; ({ const Value t215625[] = {({ const Value t215626[] = {G.E55f_3924}; call(G.half2_3779, undefined, t215626, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(1.0), TX(1766), Value(0.08)})})}; invoke(t215624, NM(236), SITE(135872), t215625, uint32_t(4)); }); });
(void)({ const Value t215627[] = {P14_88927, get(get(P14_88927, NM(112), SITE(135873)), NM(1056), SITE(135874)), Value(function(w15112, "", 0, {P14_88927}, 2))}; call(G.dress6_3789, undefined, t215627, uint32_t(3)); });
if (truthy(({ const Value t215628[] = {P14_88927}; call(G.LIT4_3794, undefined, t215628, uint32_t(1)); }))) {
{
(void)({ const Value t215629 = P14_88927; ({ const Value t215630[] = {({ const Value t215631[] = {TX(12834)}; call(G.shut_3781, undefined, t215631, uint32_t(1)); }), TX(1424)}; invoke(t215629, NM(96), SITE(135875), t215630, uint32_t(2)); }); });
(void)({ const Value t215632[] = {P14_88927, get(get(P14_88927, NM(112), SITE(135876)), NM(1056), SITE(135877)), Value(function(w15113, "", 0, {P14_88927}, 2))}; call(G.dress6_3789, undefined, t215632, uint32_t(3)); });
(void)({ const Value t215633 = P14_88927; ({ const Value t215634[] = {TX(180), ({ const Value t215635[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_3784, undefined, t215635, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t215633, NM(257), SITE(135878), t215634, uint32_t(3)); }); });
(void)({ const Value t215636 = P14_88927; ({ const Value t215637[] = {({ const Value t215638[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_3784, undefined, t215638, uint32_t(5)); }), Value(0.8), TX(2532), Value(0.9)}; invoke(t215636, NM(1804), SITE(135879), t215637, uint32_t(4)); }); });
}
} else {
(void)({ Value t215640; t215640 = ({ const Value t215641 = get(get(P14_88927, NM(112), SITE(135880)), NM(476), SITE(135881)); if (t215641.none()) goto L215639; ({ const Value t215642[] = {made(SHAPE(2051), {TX(180), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t215641, NM(2), SITE(135882), t215642, uint32_t(1)); }); }); L215639: t215640; });
}
(void)({ const Value t215643 = P14_88927; ({ const Value t215644[] = {({ const Value t215645[] = {TX(12835)}; call(G.half2_3779, undefined, t215645, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t215643, NM(181), SITE(135883), t215644, uint32_t(2)); }); });
for (Walk t215646(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t215646.next();) { Value y_88928 = t215646.now();
(void)({ const Value t215647 = P14_88927; ({ const Value t215648[] = {glue({TX(12836), y_88928, TX(12837)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t215647, NM(183), SITE(135884), t215648, uint32_t(4)); }); });
}
(void)({ const Value t215649[] = {P14_88927, get(get(P14_88927, NM(112), SITE(135885)), NM(1056), SITE(135886)), Value(function(w15114, "", 0, {P14_88927}, 2))}; call(G.dress6_3789, undefined, t215649, uint32_t(3)); });
(void)({ const Value t215650 = P14_88927; ({ const Value t215651[] = {TX(1857), ({ const Value t215652[] = {TX(12838)}; call(G.shut_3781, undefined, t215652, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t215650, NM(257), SITE(135887), t215651, uint32_t(3)); }); });
(void)({ const Value t215653 = P14_88927; ({ const Value t215654[] = {({ const Value t215655[] = {TX(12838)}; call(G.shut_3781, undefined, t215655, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t215653, NM(1805), SITE(135888), t215654, uint32_t(4)); }); });
(void)({ const Value t215656 = P14_88927; ({ const Value t215657[] = {({ const Value t215658[] = {TX(12839)}; call(G.run4_3782, undefined, t215658, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t215656, NM(1804), SITE(135889), t215657, uint32_t(4)); }); });
(void)({ const Value t215659 = P14_88927; ({ const Value t215660[] = {({ const Value t215661[] = {TX(12840)}; call(G.half2_3779, undefined, t215661, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215659, NM(236), SITE(135890), t215660, uint32_t(4)); }); });
(void)({ const Value t215662[] = {P14_88927, get(get(P14_88927, NM(112), SITE(135891)), NM(1056), SITE(135892)), Value(function(w15115, "", 0, {P14_88927}, 2))}; call(G.dress6_3789, undefined, t215662, uint32_t(3)); });
(void)({ const Value t215663 = P14_88927; ({ const Value t215664[] = {({ const Value t215665[] = {TX(12841)}; call(G.half2_3779, undefined, t215665, uint32_t(1)); }), TX(1424)}; invoke(t215663, NM(181), SITE(135893), t215664, uint32_t(2)); }); });
for (Walk t215666(listed({Value(47.2), Value(49.8), Value(52.4)})); t215666.next();) { Value y_88931 = t215666.now();
(void)({ const Value t215667 = P14_88927; ({ const Value t215668[] = {glue({TX(11102), y_88931, TX(12842)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t215667, NM(183), SITE(135894), t215668, uint32_t(4)); }); });
}
(void)({ const Value t215669 = P14_88927; ({ const Value t215670[] = {TX(1857), ({ const Value t215671[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_3784, undefined, t215671, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t215669, NM(257), SITE(135895), t215670, uint32_t(3)); }); });
(void)({ const Value t215672 = P14_88927; ({ const Value t215673[] = {({ const Value t215674[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_3784, undefined, t215674, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t215672, NM(1805), SITE(135896), t215673, uint32_t(4)); }); });
(void)({ const Value t215675 = P14_88927; ({ const Value t215676[] = {({ const Value t215677[] = {TX(12841)}; call(G.half2_3779, undefined, t215677, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t215675, NM(183), SITE(135897), t215676, uint32_t(4)); }); });
(void)({ const Value t215678 = P14_88927; ({ const Value t215679[] = {({ const Value t215680[] = {TX(12843)}; call(G.half2_3779, undefined, t215680, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.7), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.24)})})}; invoke(t215678, NM(236), SITE(135898), t215679, uint32_t(4)); }); });
(void)({ const Value t215681 = P14_88927; ({ const Value t215682[] = {({ const Value t215683[] = {TX(12844)}; call(G.half2_3779, undefined, t215683, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t215681, NM(181), SITE(135899), t215682, uint32_t(3)); }); });
for (Walk t215684(listed({Value((-43.0)), Value(43.0)})); t215684.next();) { Value x_88932 = t215684.now();
{
(void)({ const Value t215685 = P14_88927; ({ const Value t215686[] = {({ const Value t215687[] = {Value((num(x_88932) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_3784, undefined, t215687, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t215685, NM(181), SITE(135900), t215686, uint32_t(2)); }); });
(void)({ const Value t215688 = P14_88927; ({ const Value t215689[] = {({ const Value t215690[] = {Value((num(x_88932) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_3784, undefined, t215690, uint32_t(5)); }), Value(0.4), TX(2532), Value(0.5)}; invoke(t215688, NM(183), SITE(135901), t215689, uint32_t(4)); }); });
}
}
(void)({ const Value t215691 = P14_88927; ({ const Value t215692[] = {({ const Value t215693[] = {TX(12845)}; call(G.half2_3779, undefined, t215693, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t215691, NM(236), SITE(135902), t215692, uint32_t(4)); }); });
(void)({ const Value t215694 = P14_88927; ({ const Value t215695[] = {({ const Value t215696[] = {TX(12846)}; call(G.arch2_3780, undefined, t215696, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t215694, NM(183), SITE(135903), t215695, uint32_t(4)); }); });
(void)({ const Value t215697 = P14_88927; ({ const Value t215698[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t215697, NM(573), SITE(135904), t215698, uint32_t(4)); }); });
(void)({ const Value t215699 = P14_88927; ({ const Value t215700[] = {({ const Value t215701[] = {TX(12847)}; call(G.run4_3782, undefined, t215701, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215699, NM(1804), SITE(135905), t215700, uint32_t(4)); }); });
return undefined;
}
// draw 130561
Value w15196(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89456 = c[0]; Value L3_89457 = c[1]; Value X_89458 = c[2]; 
(void)({ const Value t218831[] = {P14_89456, L3_89457, X_89458, made(SHAPE(2092), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_3965, undefined, t218831, uint32_t(4)); });
return undefined;
}
// face4 132093
Value f15411(Value y_90374, Value z_90375, Value w0_90376, Value w1_90377, Value c2_90378, Value q2_90379, double o_90380, Value L3_90337, double g_90359, double back5_90347, Value C5_90342, Value U2_90340, Value V3_90341) { if (missing(o_90380)) o_90380 = 0.0; 
return ({ const Value t220857 = L3_90337; ({ const Value t220858[] = {f15409((g_90359 + (back5_90347 * o_90380)), y_90374, Value((-num(w0_90376))), C5_90342, U2_90340, V3_90341), f15409((g_90359 + (back5_90347 * o_90380)), y_90374, w0_90376, C5_90342, U2_90340, V3_90341), f15409((g_90359 + (back5_90347 * o_90380)), z_90375, w1_90377, C5_90342, U2_90340, V3_90341), f15409((g_90359 + (back5_90347 * o_90380)), z_90375, Value((-num(w1_90377))), C5_90342, U2_90340, V3_90341), c2_90378, q2_90379}; invoke(t220857, NM(1625), SITE(138274), t220858, uint32_t(6)); }); });
}
// light 132192
Value w15422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_90410 = c[0]; Value K_90411 = c[1]; Value st4_90412 = c[2]; Value s2_90413 = c[3]; 
Value t_90414 = ({ const Value t220925 = ({ const Value t220923 = self; ({ const Value t220924[] = {s2_90413}; invoke(t220923, NM(453), SITE(138335), t220924, uint32_t(1)); }); }); set(self, NM(122), t220925, SITE(138336)); t220925; }); Value day17_90415 = ({ const Value t220926[] = {Value(Jmod((Jmod(num(get(st4_90412, NM(122), SITE(138337))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2738, undefined, t220926, uint32_t(1)); });
if (!truthy(t_90414)) {
return undefined;
}
(void)({ const Value t220929 = ({ const Value t220927 = self; ({ const Value t220928[] = {t_90414, st4_90412}; invoke(t220927, NM(1290), SITE(138338), t220928, uint32_t(2)); }); }); set(sh3_90410, NM(3269), t220929, SITE(138339)); t220929; });
(void)({ const Value t220930 = day17_90415; set(sh3_90410, NM(3270), t220930, SITE(138340)); t220930; });
Value inn_90416 = ({ const Value t220931[] = {get(self, NM(4), SITE(138341)), s2_90413}; call(G.underAt_2662, undefined, t220931, uint32_t(2)); });
if (!truthy(inn_90416)) {
return undefined;
}
Value H6_90417 = get(t_90414, NM(76), SITE(138342));
Value a2_90418 = element(H6_90417, 0.0); Value b_90419 = element(H6_90417, 0.0); Value k_90420 = Value(0.0);
{ double i_90423 = 0.0;
for (; ({ double t220933 = i_90423; less(Value(t220933), lengthOf(H6_90417, SITE(138343)), 0); }); (i_90423 = (i_90423 + 1.0))) {
{
if (less(s2_90413, get(element(H6_90417, i_90423), NM(95), SITE(138344)), 3)) {
{
(void)(a2_90418 = (b_90419 = element(H6_90417, i_90423)));
(void)(k_90420 = Value(0.0));
if (truthy(({ const bool t220934 = less(s2_90413, get(element(H6_90417, i_90423), NM(96), SITE(138345)), 1); !t220934 ? Value(t220934) : element(H6_90417, (i_90423 + 1.0)); }))) {
{
(void)(b_90419 = element(H6_90417, (i_90423 + 1.0)));
(void)(k_90420 = ({ const Value t220935[] = {s2_90413, get(element(H6_90417, i_90423), NM(96), SITE(138346)), Value((num(get(element(H6_90417, (i_90423 + 1.0)), NM(95), SITE(138347))) - 60.0))}; call(G.ease_223, undefined, t220935, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_90421 = ({ const Value t220939 = ({ const Value t220936[] = {({ const Value t220937[] = {get(a2_90418, NM(56), SITE(138348)), day17_90415}; call(G.fogAt_3388, undefined, t220937, uint32_t(2)); }), ({ const Value t220938[] = {get(b_90419, NM(56), SITE(138349)), day17_90415}; call(G.fogAt_3388, undefined, t220938, uint32_t(2)); }), k_90420}; call(G.mixc12_4020, undefined, t220936, uint32_t(3)); }); ({ const Value t220940[] = {Value(function(w15423, "", 1, {}, 2))}; invoke(t220939, NM(16), SITE(138350), t220940, uint32_t(1)); }); }); double thick_90422 = ({ Value t220943 = ({ const Value t220941[] = {s2_90413, get(t_90414, NM(77), SITE(138351)), add(get(t_90414, NM(77), SITE(138352)), Value(30.0))}; call(G.ease_223, undefined, t220941, uint32_t(3)); }); (num(t220943) * num(({ const Value t220942[] = {Value((num(get(t_90414, NM(75), SITE(138353))) - num(s2_90413))), Value(0.0), Value(120.0)}; call(G.ease_223, undefined, t220942, uint32_t(3)); }))); });
(void)({ const Value t220945 = ({ Arr* t220944 = array(2); spread(t220944, f3_90421); t220944->push(Value((5600.0 / Jmax(0.02, thick_90422)))); Value{t220944}; }); set(sh3_90410, NM(365), t220945, SITE(138354)); t220945; });
(void)({ const Value t220947 = ({ Arr* t220946 = array(2); spread(t220946, f3_90421); t220946->push(Value(0.0)); Value{t220946}; }); set(sh3_90410, NM(3271), t220947, SITE(138355)); t220947; });
(void)({ const Value t220948 = f3_90421; set(sh3_90410, NM(321), t220948, SITE(138356)); t220948; });
(void)({ const Value t220949 = listed({element(get(sh3_90410, NM(314), SITE(138357)), 0.0), element(get(sh3_90410, NM(314), SITE(138358)), 1.0), Value(0.0), Value(0.0)}); set(sh3_90410, NM(314), t220949, SITE(138359)); t220949; });
return undefined;
}
// twice 134322
Value f15593(Value f4_91573, bool glowing_91523, Value g_91461) { 
if (!glowing_91523) {
{
(void)({ const Value t224224[] = {Value(0.0)}; call(f4_91573, undefined, t224224, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t224225[] = {Value(1.0)}; call(f4_91573, undefined, t224225, uint32_t(1)); });
(void)({ const Value t224226 = g_91461; ({ const Value t224227[] = {Value(false)}; invoke(t224226, NM(1674), SITE(141213), t224227, uint32_t(1)); }); });
(void)({ const Value t224228[] = {Value(2.0)}; call(f4_91573, undefined, t224228, uint32_t(1)); });
(void)({ const Value t224229 = g_91461; ({ const Value t224230[] = {Value(true)}; invoke(t224229, NM(1674), SITE(141214), t224230, uint32_t(1)); }); });
return undefined;
}
// function 134729
Value w15631(const Call& c) { (void)c;     Value q2_91801 = c[0]; 
return ({ const Value t224790 = ({ const Value t224788 = ({ const Value t224787 = ({ const bool t224786 = equal(get(q2_91801, NM(115), SITE(141721)), Value(0.0)); !t224786 ? Value(t224786) : get(q2_91801, NM(112), SITE(141722)); }); !truthy(t224787) ? t224787 : Value(!truthy(get(get(q2_91801, NM(112), SITE(141723)), NM(523), SITE(141724)))); }); !truthy(t224788) ? t224788 : Value(less(get(q2_91801, NM(217), SITE(141725)), Value(0.0), 1)); }); !truthy(t224790) ? t224790 : Value(({ Value t224789 = get(q2_91801, NM(217), SITE(141726)); less(t224789, Value((less(get(get(q2_91801, NM(112), SITE(141727)), NM(114), SITE(141728)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// curve3 134867
Value w15650(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91916 = c[0]; Value shut3_91917 = c[1]; 
Value n3_91918 = lengthOf(a2_91916, SITE(141919));

Value d_91922 = glue({TX(1643), ({ const Value t225026[] = {element(element(a2_91916, 0.0), 0.0)}; call(G.R2_4120, undefined, t225026, uint32_t(1)); }), TX(1), ({ const Value t225027[] = {element(element(a2_91916, 0.0), 1.0)}; call(G.R2_4120, undefined, t225027, uint32_t(1)); })});
{ double i_91931 = 0.0;
for (; ({ double t225029 = i_91931; less(Value(t225029), (truthy(shut3_91917) ? n3_91918 : Value((num(n3_91918) - 1.0))), 0); }); (i_91931 = (i_91931 + 1.0))) {
{
Value p_91932 = f15651(i_91931, shut3_91917, a2_91916, n3_91918); Value q2_91933 = f15651((i_91931 + 1.0), shut3_91917, a2_91916, n3_91918); double l_91934 = (f15652(p_91932, q2_91933) / 3.0); Value s2_91935 = f15653(i_91931, shut3_91917, n3_91918, a2_91916); Value t_91936 = f15653((truthy(shut3_91917) ? Jmod((i_91931 + 1.0), num(n3_91918)) : (i_91931 + 1.0)), shut3_91917, n3_91918, a2_91916);
if ((!truthy(s2_91935) && !truthy(t_91936))) {
{
(void)(d_91922 = ({ Value t225032 = d_91922; add(t225032, glue({TX(2502), ({ const Value t225030[] = {element(q2_91933, 0.0)}; call(G.R2_4120, undefined, t225030, uint32_t(1)); }), TX(1), ({ const Value t225031[] = {element(q2_91933, 1.0)}; call(G.R2_4120, undefined, t225031, uint32_t(1)); })})); }));
continue;
}
}
Value c2_91937 = (truthy(s2_91935) ? listed({({ Value t225033 = element(p_91932, 0.0); add(t225033, Value((num(element(s2_91935, 0.0)) * l_91934))); }), ({ Value t225034 = element(p_91932, 1.0); add(t225034, Value((num(element(s2_91935, 1.0)) * l_91934))); })}) : listed({({ const Value t225035[] = {element(p_91932, 0.0), element(q2_91933, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4122, undefined, t225035, uint32_t(3)); }), ({ const Value t225036[] = {element(p_91932, 1.0), element(q2_91933, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4122, undefined, t225036, uint32_t(3)); })})); Value e_91938 = (truthy(t_91936) ? listed({Value(({ Value t225037 = element(q2_91933, 0.0); (num(t225037) - (num(element(t_91936, 0.0)) * l_91934)); })), Value(({ Value t225038 = element(q2_91933, 1.0); (num(t225038) - (num(element(t_91936, 1.0)) * l_91934)); }))}) : listed({({ const Value t225039[] = {element(q2_91933, 0.0), element(p_91932, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4122, undefined, t225039, uint32_t(3)); }), ({ const Value t225040[] = {element(q2_91933, 1.0), element(p_91932, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4122, undefined, t225040, uint32_t(3)); })}));
(void)(d_91922 = ({ Value t225047 = d_91922; add(t225047, glue({TX(2526), ({ const Value t225041[] = {element(c2_91937, 0.0)}; call(G.R2_4120, undefined, t225041, uint32_t(1)); }), TX(1), ({ const Value t225042[] = {element(c2_91937, 1.0)}; call(G.R2_4120, undefined, t225042, uint32_t(1)); }), TX(197), ({ const Value t225043[] = {element(e_91938, 0.0)}; call(G.R2_4120, undefined, t225043, uint32_t(1)); }), TX(1), ({ const Value t225044[] = {element(e_91938, 1.0)}; call(G.R2_4120, undefined, t225044, uint32_t(1)); }), TX(197), ({ const Value t225045[] = {element(q2_91933, 0.0)}; call(G.R2_4120, undefined, t225045, uint32_t(1)); }), TX(1), ({ const Value t225046[] = {element(q2_91933, 1.0)}; call(G.R2_4120, undefined, t225046, uint32_t(1)); })})); }));
}
} }
return ({ Value t225048 = d_91922; add(t225048, (truthy(shut3_91917) ? TX(2503) : TX(2))); });
}
// function 137006
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value v_92687 = c[0]; 
return ({ const Value t227945[] = {Value(Jround(num(v_92687))), Value(0.0), Value(255.0)}; call(G.clamp15_4170, undefined, t227945, uint32_t(3)); });
}
// grab 137738
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value o_92970 = c[0]; Value u_92971 = c[1]; Value d_92972 = c[2]; 
double s2_92973 = std::sin((num(({ const Value t228477[] = {Value((num(u_92971) / num(d_92972)))}; call(G.clamp18_4203, undefined, t228477, uint32_t(1)); })) * M_PI));
(void)({ const Value t228478[] = {o_92970, Value(G.STAND2_4225), Value((4.0 * s2_92973)), Value(4.0), TX(2111), TX(2111)}; call(G.pose2_4241, undefined, t228478, uint32_t(6)); });
(void)({ const Value t228480 = ({ const Value t228479[] = {Value(0.03), Value(0.42), Value(s2_92973)}; call(G.mix13_4204, undefined, t228479, uint32_t(3)); }); put(o_92970, Value(11.0), t228480); t228480; });
(void)({ const Value t228482 = ({ const Value t228481[] = {Value((-0.6)), Value(0.1), Value(s2_92973)}; call(G.mix13_4204, undefined, t228481, uint32_t(3)); }); put(o_92970, Value(12.0), t228482); t228482; });
return undefined;
}
// spray 137807
Value w15917(const Call& c) { Globals& G = *now_; (void)c;     Value o_93001 = c[0]; Value u_93002 = c[1]; 
(void)({ const Value t228549[] = {o_93001, Value((G.STAND2_4225 - 0.1)), Value(9.0), Value(8.0), TX(919), TX(680)}; call(G.pose2_4241, undefined, t228549, uint32_t(6)); });
(void)({ const double t228550 = 0.24; put(o_93001, Value(3.0), Value(t228550)); t228550; });
(void)({ const double t228551 = (-0.26); put(o_93001, Value(6.0), Value(t228551)); t228551; });
(void)({ const double t228552 = ((-18.0) * G.D5_4199); put(o_93001, Value(8.0), Value(t228552)); t228552; });
(void)({ const double t228553 = (G.AN_4221 + 0.05); put(o_93001, Value(7.0), Value(t228553)); t228553; });
(void)({ const Value t228554 = o_93001; const Value t228555 = Value(11.0); const Value t228556 = element(t228554, t228555); const Value t228557 = add(t228556, Value((0.05 * std::sin((num(u_93002) * 2.7))))); put(t228554, t228555, t228557); t228557; });
(void)({ const Value t228558 = o_93001; const Value t228559 = Value(12.0); const Value t228560 = element(t228558, t228559); const Value t228561 = add(t228560, Value((0.06 * std::sin((num(u_93002) * 3.9))))); put(t228558, t228559, t228561); t228561; });
return undefined;
}
// event 138498
Value w15957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_93149 = c[0]; Value t229022 = c[1]; if (t229022.undef()) t229022 = Value(0.0); Value a2_93150 = t229022; Value t229023 = c[2]; if (t229023.undef()) t229023 = Value(0.0); Value b_93151 = t229023; 
if ((!truthy(get(self, NM(422), SITE(144438))) || !truthy(get(self, NM(3158), SITE(144439))))) {
return undefined;
}
Value g_93152 = get(self, NM(3158), SITE(144440)); Value x_93153 = get(self, NM(222), SITE(144441)); Value v_93154 = get(self, NM(167), SITE(144442)); Value t_93155 = get(self, NM(939), SITE(144443)); Value e0_93156 = get(get(self, NM(128), SITE(144444)), NM(1915), SITE(144445));
if (equal(e_93149, Value(15.0))) {
(void)({ const Value t229024 = self; ({ const Value t229025[] = {a2_93150}; invoke(t229024, NM(858), SITE(144446), t229025, uint32_t(1)); }); });
}
if (equal(e_93149, Value(5.0))) {
(void)({ const Value t229026 = self; ({ const Value t229027[] = {({ const Value t229028 = b_93151; truthy(t229028) ? t229028 : Value(1.0); })}; invoke(t229026, NM(3443), SITE(144447), t229027, uint32_t(1)); }); });
}
if (equal(e_93149, Value(6.0))) {
(void)({ const Value t229029 = self; ({ const Value t229030[] = {({ const Value t229031 = b_93151; truthy(t229031) ? t229031 : Value(1.0); })}; invoke(t229029, NM(3444), SITE(144448), t229030, uint32_t(1)); }); });
}
if (equal(e_93149, Value(25.0))) {
(void)({ const double t229032 = 0.0; set(self, NM(3422), Value(t229032), SITE(144449)); t229032; });
}
if (equal(e_93149, Value(23.0))) {
(void)({ const bool t229033 = true; set(self, NM(350), Value(t229033), SITE(144450)); t229033; });
}
if (equal(e_93149, Value(16.0))) {
(void)({ const Value t229034 = b_93151; set(self, NM(3435), t229034, SITE(144451)); t229034; });
}
if (equal(e_93149, Value(101.0))) {
(void)({ const bool t229035 = true; set(self, NM(2006), Value(t229035), SITE(144452)); t229035; });
}
if (equal(e_93149, Value(102.0))) {
(void)({ const bool t229036 = true; set(self, NM(2007), Value(t229036), SITE(144453)); t229036; });
}
if (truthy(({ const Value t229042 = ({ const Value t229040 = ({ const Value t229039 = ({ const Value t229038 = ({ const bool t229037 = less(e_93149, Value(100.0), 1); !t229037 ? Value(t229037) : get(self, NM(2341), SITE(144454)); }); !truthy(t229038) ? t229038 : Value(!truthy(lengthOf(get(self, NM(129), SITE(144455)), SITE(144456)))); }); !truthy(t229039) ? t229039 : Value(!truthy(get(self, NM(1981), SITE(144457)))); }); !truthy(t229040) ? t229040 : get(get(self, NM(2409), SITE(144458)), NM(1102), SITE(144459)); }); !truthy(t229042) ? t229042 : Value(!truthy(({ const Value t229041 = get(self, NM(2857), SITE(144460)); !truthy(t229041) ? t229041 : Value(equal(get(get(self, NM(2857), SITE(144461)), NM(56), SITE(144462)), TX(13724))); }))); }))) {
(void)({ const Value t229043 = made(SHAPE(2197), {Value(0.0), (equal(e_93149, Value(101.0)) ? TX(13724) : TX(959))}); set(self, NM(2857), t229043, SITE(144463)); t229043; });
}
if (equal(e_93149, Value(13.0))) {
(void)({ const Value t229044 = made(SHAPE(2198), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_93152, NM(1772), SITE(144464)), NM(8), SITE(144465)), Value(0.5), Value(1.0)}); set(self, NM(1772), t229044, SITE(144466)); t229044; });
}
if (equal(e_93149, Value(14.0))) {
(void)({ const Value t229045 = made(SHAPE(2199), {Value(0.0), Value(true), Value((num(add(x_93153, get(get(g_93152, NM(1772), SITE(144467)), NM(7), SITE(144468)))) - 3.0)), Value(1.4), Value((num(v_93154) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1772), t229045, SITE(144469)); t229045; });
}
if (equal(e_93149, Value(19.0))) {
(void)({ const double t229046 = 1.0; set(self, NM(202), Value(t229046), SITE(144470)); t229046; });
}
if (truthy(({ const Value t229048 = ({ const bool t229047 = equal(e_93149, Value(7.0)); !t229047 ? Value(t229047) : get(get(self, NM(3420), SITE(144471)), NM(2116), SITE(144472)); }); !truthy(t229048) ? t229048 : Value(less(get(get(get(self, NM(3420), SITE(144473)), NM(2116), SITE(144474)), NM(2050), SITE(144475)), Value(0.0), 1)); }))) {
(void)({ const double t229049 = 1.0; set(self, NM(3430), Value(t229049), SITE(144476)); t229049; });
}
if (equal(e_93149, Value(20.0))) {
{
(void)({ const double t229050 = 1.6; set(self, NM(202), Value(t229050), SITE(144477)); t229050; });
{ double n3_93157 = 0.0;
for (; (n3_93157 < 9.0); (n3_93157 = (n3_93157 + 1.0))) {
(void)({ const Value t229052 = self; ({ const Value t229053[] = {Value(2.0), add(x_93153, e0_93156), Value((num(get(g_93152, NM(428), SITE(144478))) * 0.6)), add(v_93154, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t229052, NM(795), SITE(144479), t229053, uint32_t(7)); }); });
} }
(void)({ const Value t229054 = get(self, NM(2409), SITE(144480)); const Value t229056 = get(t229054, NM(3442), SITE(144481)); const double t229057 = (num(t229056) - 0.5); set(t229054, NM(3442), Value(t229057), SITE(144482)); t229057; });
}
}
if ((equal(e_93149, Value(21.0)) && less(({ const Value t229058 = get(t_93155, NM(2514), SITE(144483)); !t229058.none() ? t229058 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_93158 = 0.0;
for (; (n3_93158 < 5.0); (n3_93158 = (n3_93158 + 1.0))) {
(void)({ const Value t229060 = self; ({ const Value t229061[] = {Value((truthy(get(get(self, NM(3420), SITE(144484)), NM(2021), SITE(144485))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t229060, NM(3446), SITE(144486), t229061, uint32_t(3)); }); });
} }
}
if (equal(e_93149, Value(22.0))) {
(void)({ const Value t229062 = get(self, NM(2409), SITE(144487)); const Value t229064 = get(t229062, NM(3442), SITE(144488)); const Value t229065 = add(t229064, Value(((equal(get(self, NM(1847), SITE(144489)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t229062, NM(3442), t229065, SITE(144490)); t229065; });
}
if ((equal(e_93149, Value(2.0)) || equal(e_93149, Value(3.0)))) {
(void)({ const Value t229066 = get(self, NM(2409), SITE(144491)); const Value t229068 = get(t229066, NM(3442), SITE(144492)); const Value t229069 = add(t229068, Value((0.25 * num(call(G.bi_3465, undefined, nullptr, uint32_t(0)))))); set(t229066, NM(3442), t229069, SITE(144493)); t229069; });
}
if (truthy(({ const bool t229070 = equal(e_93149, Value(24.0)); !t229070 ? Value(t229070) : get(self, NM(872), SITE(144494)); }))) {
{
(void)({ const Value t229071 = made(SHAPE(2200), {Value(0.0), Value((equal(get(self, NM(1847), SITE(144495)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2070), t229071, SITE(144496)); t229071; });
Value wx_93159 = add(x_93153, (truthy(get(get(self, NM(2070), SITE(144499)), NM(53), SITE(144500))) ? get(g_93152, NM(359), SITE(144497)) : get(g_93152, NM(555), SITE(144498)))); double s2_93160 = Jmax(4.0, std::fabs(num(({ const Value t229072 = get(self, NM(3447), SITE(144501)); truthy(t229072) ? t229072 : Value(0.0); }))));
{ double n3_93161 = 0.0;
for (; (n3_93161 < 12.0); (n3_93161 = (n3_93161 + 1.0))) {
(void)({ const Value t229074 = self; ({ const Value t229075[] = {get(G.BIT_3472, NM(1169), SITE(144502)), Value(({ double t229076 = (num(wx_93159) - 0.1); (t229076 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t229078 = ((-s2_93160) * num(({ const Value t229077[] = {Value(0.03), Value(0.24)}; call(G.between3_3466, undefined, t229077, uint32_t(2)); }))); (t229078 + ((n3_93161 > 8.0) ? (s2_93160 * 0.25) : 0.0)); })), ({ const Value t229079[] = {Value(1.0), Value(5.5)}; call(G.between3_3466, undefined, t229079, uint32_t(2)); }), ((n3_93161 < 2.0) ? ({ const Value t229080[] = {Value(0.48), Value(0.66)}; call(G.between3_3466, undefined, t229080, uint32_t(2)); }) : ((n3_93161 < 5.0) ? ({ const Value t229081[] = {Value(0.2), Value(0.32)}; call(G.between3_3466, undefined, t229081, uint32_t(2)); }) : ({ const Value t229082[] = {Value(0.06), Value(0.13)}; call(G.between3_3466, undefined, t229082, uint32_t(2)); }))), Value(((n3_93161 < 5.0) ? 0.05 : 0.04))}; invoke(t229074, NM(3159), SITE(144503), t229075, uint32_t(7)); }); });
} }
{ double n3_93162 = 0.0;
for (; (n3_93162 < 12.0); (n3_93162 = (n3_93162 + 1.0))) {
(void)({ const Value t229084 = self; ({ const Value t229085[] = {Value(0.0), wx_93159, Value(0.2), Value((-num(({ const Value t229086[] = {Value(0.0), Value(3.0)}; call(G.between3_3466, undefined, t229086, uint32_t(2)); })))), Value((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t229084, NM(795), SITE(144504), t229085, uint32_t(6)); }); });
} }
(void)({ const Value t229087 = get(self, NM(2409), SITE(144505)); const Value t229089 = get(t229087, NM(3442), SITE(144506)); const Value t229090 = add(t229089, Value(0.5)); set(t229087, NM(3442), t229090, SITE(144507)); t229090; });
(void)({ const Value t229091 = get(self, NM(2409), SITE(144508)); const Value t229093 = get(t229091, NM(3441), SITE(144509)); const double t229094 = (num(t229093) - 0.4); set(t229091, NM(3441), Value(t229094), SITE(144510)); t229094; });
}
} else {
if (equal(e_93149, Value(24.0))) {
{
(void)({ const Value t229095 = made(SHAPE(2200), {Value(0.0), Value((equal(get(self, NM(1847), SITE(144511)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2070), t229095, SITE(144512)); t229095; });
Value wx_93163 = add(x_93153, (truthy(get(get(self, NM(2070), SITE(144515)), NM(53), SITE(144516))) ? get(g_93152, NM(359), SITE(144513)) : get(g_93152, NM(555), SITE(144514))));
{ double n3_93164 = 0.0;
for (; (n3_93164 < 10.0); (n3_93164 = (n3_93164 + 1.0))) {
(void)({ const Value t229097 = self; ({ const Value t229098[] = {get(G.BIT_3472, NM(1169), SITE(144517)), add(wx_93163, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_93154) * num(({ const Value t229099[] = {Value(0.4), Value(0.95)}; call(G.between3_3466, undefined, t229099, uint32_t(2)); })))), ({ const Value t229100[] = {Value(1.0), Value(5.0)}; call(G.between3_3466, undefined, t229100, uint32_t(2)); }), ((n3_93164 < 2.0) ? ({ const Value t229101[] = {Value(0.45), Value(0.7)}; call(G.between3_3466, undefined, t229101, uint32_t(2)); }) : ((n3_93164 < 5.0) ? ({ const Value t229102[] = {Value(0.18), Value(0.32)}; call(G.between3_3466, undefined, t229102, uint32_t(2)); }) : ({ const Value t229103[] = {Value(0.06), Value(0.13)}; call(G.between3_3466, undefined, t229103, uint32_t(2)); }))), Value(((n3_93164 < 5.0) ? 0.05 : 0.04))}; invoke(t229097, NM(3159), SITE(144518), t229098, uint32_t(7)); }); });
} }
{ double n3_93165 = 0.0;
for (; (n3_93165 < 12.0); (n3_93165 = (n3_93165 + 1.0))) {
(void)({ const Value t229105 = self; ({ const Value t229106[] = {Value(0.0), wx_93163, Value(0.2), Value(({ double t229107 = (num(v_93154) * 0.6); (t229107 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t229105, NM(795), SITE(144519), t229106, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// function 138773
Value w15981(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t229675 = 0.0; set(self, NM(3426), Value(t229675), SITE(144854)); t229675; });
(void)({ const double t229676 = Jmin(num(get(self, NM(1279), SITE(144855))), 0.45); set(self, NM(1279), Value(t229676), SITE(144856)); t229676; });
return undefined;
}
// arms 139789
Value w16034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_93815 = get(self, NM(110), SITE(146374)); Value k_93816 = get(self, NM(56), SITE(146375));
return ((equal(k_93816, TX(1226)) || equal(k_93816, TX(3888))) ? TX(1351) : (truthy(({ const Value t231298 = ({ const Value t231297 = ({ const Value t231295 = G.NOARM_4210; ({ const Value t231296[] = {i_93815}; invoke(t231295, NM(57), SITE(146377), t231296, uint32_t(1)); }); }); truthy(t231297) ? t231297 : Value(equal(k_93816, TX(8795))); }); truthy(t231298) ? t231298 : Value(equal(get(get(self, NM(128), SITE(146378)), NM(924), SITE(146379)), TX(2492))); })) ? TX(2) : (truthy(({ Value t231293; t231293 = ({ const Value t231294 = element(G.ART_1313, i_93815); if (t231294.none()) goto L231292; get(t231294, NM(371), SITE(146376)); }); L231292: t231293; })) ? TX(1332) : TX(678))));
}
// pen7 139835
Value w16042(const Call& c) { (void)c;   const Value k_93821 = c.fn->held_()[0]; const double more7_93855 = num(c.fn->held_()[1]); const Value x_93818 = c.fn->held_()[2]; const Value col_93856 = c.fn->held_()[3]; const Value at14_93845 = c.fn->held_()[4];  Value r_93858 = c[0]; Value l2_93859 = restArgs(c, 1); 
(void)({ const double t231361 = ((num(r_93858) * num(k_93821)) + more7_93855); set(x_93818, NM(162), Value(t231361), SITE(146421)); t231361; });
(void)({ const Value t231362 = col_93856; set(x_93818, NM(158), t231362, SITE(146422)); t231362; });
(void)({ const Value t231363 = x_93818; invoke(t231363, NM(159), SITE(146423), nullptr, uint32_t(0)); });
(void)({ const Value t231364 = l2_93859; ({ const Value t231365[] = {Value(function(w16043, "", 2, {x_93818, at14_93845}, 2))}; invoke(t231364, NM(21), SITE(146424), t231365, uint32_t(1)); }); });
(void)({ const Value t231366 = x_93818; invoke(t231366, NM(163), SITE(146425), nullptr, uint32_t(0)); });
return undefined;
}
// speed 140334
Value w16077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_94043 = get(self, NM(235), SITE(147013));
return Value((truthy(m3_94043) ? ({ Value t232021 = get(m3_94043, NM(2648), SITE(147014)); Jhypot(num(t232021), num(get(m3_94043, NM(3492), SITE(147015)))); }) : 0.0));
}
// paint 141105
Value w16141(const Call& c) { (void)c;     Value v_94550 = c[0]; 
return ({ const Value t233252 = v_94550; ({ const Value t233253[] = {Value(function(w16142, "", 2, {}, 2))}; invoke(t233252, NM(16), SITE(148177), t233253, uint32_t(1)); }); });
}
// function 141247
Value w16162(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_94595 = c.fn->held_()[0];  Value o_94605 = c[0]; 
Value h4_94606 = get(ve_94595, NM(120), SITE(148289));
if (truthy(h4_94606)) {
{
for (Keys t233348(h4_94606); t233348.next();) { Value k_94607 = t233348.now();
if (!truthy(({ const Value t233349 = G.PLACE2_4306; ({ const Value t233350[] = {k_94607}; invoke(t233349, NM(57), SITE(148290), t233350, uint32_t(1)); }); }))) {
(void)({ const Value t233351 = element(h4_94606, k_94607); put(o_94605, k_94607, t233351); t233351; });
}
}
}
}
return o_94605;
}
// frame 141611
Value w16179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_94776 = get(self, NM(77), SITE(149016));
if ((({ Value t234084 = get(self, NM(1669), SITE(149017)); equal(t234084, get(q2_94776, NM(4), SITE(149018))); }) && ({ Value t234085 = get(self, NM(2564), SITE(149019)); equal(t234085, get(q2_94776, NM(182), SITE(149020))); }))) {
return get(self, NM(3532), SITE(149021));
}
(void)({ const Value t234086 = get(q2_94776, NM(4), SITE(149022)); set(self, NM(1669), t234086, SITE(149023)); t234086; });
(void)({ const Value t234087 = get(q2_94776, NM(182), SITE(149024)); set(self, NM(2564), t234087, SITE(149025)); t234087; });
Value r_94777 = ({ const Value t234088 = get(q2_94776, NM(324), SITE(149026)); invoke(t234088, NM(11), SITE(149027), nullptr, uint32_t(0)); }); bool full_94778 = ({ Value t234089 = get(r_94777, NM(27), SITE(149028)); less(t234089, Value((num(global(NM(9), SITE(149029))) - 2.0)), 3); }); bool wide4_94779 = (full_94778 && less(global(NM(10), SITE(149030)), Value(520.0), 2)); Value hands2_94781 = ({ const Value t234095 = ({ const Value t234090 = get(get(global(NM(5), SITE(149031)), NM(6), SITE(149032)), NM(18), SITE(149033)); ({ const Value t234091[] = {TX(4754)}; invoke(t234090, NM(2346), SITE(149034), t234091, uint32_t(1)); }); }); truthy(t234095) ? t234095 : ({ const bool t234094 = !wide4_94779; !t234094 ? Value(t234094) : ({ const Value t234092 = get(get(global(NM(5), SITE(149035)), NM(6), SITE(149036)), NM(18), SITE(149037)); ({ const Value t234093[] = {TX(1743)}; invoke(t234092, NM(2346), SITE(149038), t234093, uint32_t(1)); }); }); }); });
Value open11_94782 = ({ const bool t234096 = wide4_94779; !t234096 ? Value(t234096) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); }); Value L3_94783 = (wide4_94779 ? f16180(TX(4806)) : null); Value R3_94784 = (wide4_94779 ? f16180(TX(4807)) : null); Value both_94785 = (truthy(({ const Value t234099 = L3_94783; !truthy(t234099) ? t234099 : Value(!truthy(hands2_94781)); })) ? listed({Value(({ Value t234097 = get(L3_94783, NM(300), SITE(149039)); Jmin(num(t234097), num(get(R3_94784, NM(300), SITE(149040)))); })), Value(({ Value t234098 = get(L3_94783, NM(12), SITE(149041)); Jmax(num(t234098), num(get(R3_94784, NM(12), SITE(149042)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(149043))) - 6.0))}));
return ({ const Value t234127 = made(SHAPE(2252), {get(r_94777, NM(12), SITE(149044)), get(r_94777, NM(13), SITE(149045)), Value(wide4_94779), hands2_94781, Value(full_94778), Value((truthy(({ const bool t234103 = !wide4_94779; !t234103 ? Value(t234103) : ({ const Value t234101 = get(get(global(NM(5), SITE(149048)), NM(6), SITE(149049)), NM(18), SITE(149050)); ({ const Value t234102[] = {TX(1743)}; invoke(t234101, NM(2346), SITE(149051), t234102, uint32_t(1)); }); }); })) ? ({ Value t234100 = get(f16180(TX(4806)), NM(13), SITE(149046)); (num(t234100) - num(get(r_94777, NM(13), SITE(149047)))); }) : 0.0)), (truthy(({ const bool t234105 = wide4_94779; !t234105 ? Value(t234105) : hands2_94781; })) ? get(f16180(TX(13798)), NM(12), SITE(149052)) : ({ Value t234104 = element(both_94785, 0.0); add(t234104, Value(((wide4_94779 && !truthy(hands2_94781)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t234109 = wide4_94779; !t234109 ? Value(t234109) : hands2_94781; })) ? ({ Value t234106 = global(NM(9), SITE(149053)); (num(t234106) - num(get(f16180(TX(13798)), NM(300), SITE(149054)))); }) : ({ double t234108 = ({ Value t234107 = global(NM(9), SITE(149055)); (num(t234107) - num(element(both_94785, 1.0))); }); (t234108 + ((wide4_94779 && !truthy(hands2_94781)) ? 8.0 : 0.0)); }))), (wide4_94779 ? add(get(f16180(TX(13799)), NM(12), SITE(149056)), Value(2.0)) : Value((full_94778 ? 14.0 : 6.0))), Value((wide4_94779 ? (({ Value t234110 = global(NM(9), SITE(149057)); (num(t234110) - num(get(f16180(TX(13799)), NM(300), SITE(149058)))); }) + 2.0) : (full_94778 ? 14.0 : 6.0))), (wide4_94779 ? get(f16180(TX(13798)), NM(1869), SITE(149059)) : Value(((full_94778 && less(global(NM(9), SITE(149062)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t234111 = get(f16180(TX(13798)), NM(1869), SITE(149060)); (num(t234111) - num(get(r_94777, NM(13), SITE(149061)))); })) : 0.0))), ({ const Value t234115 = ({ Value t234113; t234113 = ({ const Value t234114 = f16180(TX(13798)); if (t234114.none()) goto L234112; get(t234114, NM(40), SITE(149063)); }); L234112: t234113; }); truthy(t234115) ? t234115 : Value(0.0); }), ({ const Value t234120 = ({ const bool t234119 = wide4_94779; !t234119 ? Value(t234119) : ({ Value t234117; t234117 = ({ const Value t234118 = f16180(TX(13800)); if (t234118.none()) goto L234116; get(t234118, NM(300), SITE(149064)); }); L234116: t234117; }); }); truthy(t234120) ? t234120 : global(NM(9), SITE(149065)); }), Value(0.597), (truthy(open11_94782) ? add(({ Value t234121 = get(f16180(TX(13801)), NM(12), SITE(149066)); add(t234121, call(G.block_68, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_94779 ? ({ double t234124 = ({ Value t234122 = global(NM(10), SITE(149067)); (num(t234122) - num(get(f16180(TX(13799)), NM(1869), SITE(149068)))); }); (t234124 + (truthy(({ const Value t234123 = open11_94782; !truthy(t234123) ? t234123 : hands2_94781; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_94779 ? ({ Value t234126 = global(NM(10), SITE(149069)); (num(t234126) - num((truthy(({ const Value t234125 = open11_94782; !truthy(t234125) ? t234125 : hands2_94781; })) ? add(get(f16180(TX(13799)), NM(1869), SITE(149070)), Value(5.0)) : Value((num(get(f16180(TX(13802)), NM(13), SITE(149071))) - 5.0))))); }) : 0.0))}); set(self, NM(3532), t234127, SITE(149072)); t234127; });
}
// hear 141686
Value w16187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_94832 = c[0]; Value bulb2_94833 = c[1]; 
Value Z6_94834 = (truthy(get(f3_94832, NM(299), SITE(149140))) ? null : get(self, NM(2299), SITE(149139))); Value cab3_94835 = ({ const Value t234221 = get(get(global(NM(5), SITE(149141)), NM(6), SITE(149142)), NM(18), SITE(149143)); ({ const Value t234222[] = {TX(4824)}; invoke(t234221, NM(2346), SITE(149144), t234222, uint32_t(1)); }); }); double y_94836 = (truthy(Z6_94834) ? Jround(num(({ Value t234226 = ({ Value t234223 = get(f3_94832, NM(8), SITE(149145)); add(t234223, element(Z6_94834, 1.0)); }); add(t234226, Value((truthy(cab3_94835) ? (-49.0) : (truthy(({ const Value t234225 = get(f3_94832, NM(1971), SITE(149146)); !truthy(t234225) ? t234225 : ({ const Value t234224 = get(self, NM(1700), SITE(149147)); truthy(t234224) ? t234224 : Value(!truthy(get(f3_94832, NM(479), SITE(149148)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r_94837 = (truthy(Z6_94834) ? Jround((num(({ Value t234227 = get(f3_94832, NM(7), SITE(149149)); add(t234227, element(Z6_94834, 0.0)); })) - 12.0)) : 0.0); Value at14_94838 = add(add(add(Value(y_94836), TX(488)), Value(r_94837)), cab3_94835);
if ((!equal(get(self, NM(3533), SITE(149150)), at14_94838) || !truthy(call(G.speaks_4300, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t234228 = 0.0; set(self, NM(1290), Value(t234228), SITE(149151)); t234228; });
}
(void)({ const Value t234229 = at14_94838; set(self, NM(3533), t234229, SITE(149152)); t234229; });
double low9_94839 = 0.0;
if (truthy(({ const Value t234231 = ({ const Value t234230 = Z6_94834; !truthy(t234230) ? t234230 : bulb2_94833; }); !truthy(t234231) ? t234231 : call(G.speaks_4300, undefined, nullptr, uint32_t(0)); }))) {
{
double H6_94843 = 50.0; Value t_94844 = ({ const Value t234232 = get(self, NM(1290), SITE(149153)); truthy(t234232) ? t234232 : Value(y_94836); }); Value end_94845 = (truthy(cab3_94835) ? ({ const Value t234233 = get(self, NM(1474), SITE(149154)); ({ const Value t234234[] = {Value(0.0), Value(r_94837)}; invoke(t234233, NM(2286), SITE(149155), t234234, uint32_t(2)); }); }) : (truthy(get(f3_94832, NM(479), SITE(149158))) ? ({ Value t234235 = get(f3_94832, NM(8), SITE(149156)); add(t234235, get(f3_94832, NM(479), SITE(149157))); }) : Value(1000000000.0)));
if ((less(t_94844, add(({ Value t234236 = get(f3_94832, NM(8), SITE(149159)); add(t234236, element(bulb2_94833, 1.0)); }), Value(3.0)), 0) && ({ Value t234238 = add(t_94844, Value(H6_94843)); less(t234238, Value((num(({ Value t234237 = get(f3_94832, NM(8), SITE(149160)); add(t234237, element(bulb2_94833, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_94839 = ({ double t234242 = Jround(num(add(({ Value t234239 = get(f3_94832, NM(8), SITE(149161)); add(t234239, element(bulb2_94833, 1.0)); }), Value(6.0)))); Jmax(t234242, (truthy(cab3_94835) ? Jround(num(({ Value t234241 = ({ Value t234240 = get(f3_94832, NM(8), SITE(149162)); add(t234240, element(Z6_94834, 1.0)); }); add(t234241, Value((truthy(get(f3_94832, NM(1971), SITE(149163))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t234244 = low9_94839; !truthy(t234244) ? Value(t234244) : Value(({ double t234243 = (low9_94839 + H6_94843); (t234243 > (num(end_94845) - 4.0)); })); }))) {
(void)(low9_94839 = 0.0);
}
}
}
if (truthy(low9_94839)) {
(void)({ const double t234245 = low9_94839; set(self, NM(1290), Value(t234245), SITE(149164)); t234245; });
}
Value now4_94840 = ({ Value t234247 = add(at14_94838, TX(488)); add(t234247, ({ const Value t234246 = get(self, NM(1290), SITE(149165)); truthy(t234246) ? t234246 : Value(0.0); })); });
if (equal(get(self, NM(3534), SITE(149166)), now4_94840)) {
return undefined;
}
(void)({ const Value t234248 = now4_94840; set(self, NM(3534), t234248, SITE(149167)); t234248; });
Value s2_94841 = get(({ const Value t234249 = global(NM(5), SITE(149168)); ({ const Value t234250[] = {TX(13781)}; invoke(t234249, NM(2370), SITE(149169), t234250, uint32_t(1)); }); }), NM(22), SITE(149170)); Value whole3_94842 = ({ const Value t234251 = cab3_94835; !truthy(t234251) ? t234251 : Value(!truthy(get(self, NM(1290), SITE(149171)))); });
(void)({ const Value t234253 = (truthy(Z6_94834) ? add(({ const Value t234252 = get(self, NM(1290), SITE(149172)); truthy(t234252) ? t234252 : Value(y_94836); }), TX(8)) : TX(2)); set(s2_94841, NM(13), t234253, SITE(149173)); t234253; });
(void)({ const Value t234255 = (truthy(({ const Value t234254 = Z6_94834; !truthy(t234254) ? t234254 : Value(!truthy(whole3_94842)); })) ? add(Value(Jround(((r_94837 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_94841, NM(12), t234255, SITE(149174)); t234255; });
(void)({ const Value t234256 = (truthy(Z6_94834) ? (truthy(whole3_94842) ? TX(13810) : add(Value((r_94837 - 12.0)), TX(8))) : TX(2)); set(s2_94841, NM(3535), t234256, SITE(149175)); t234256; });
(void)({ const Value t234258 = (truthy(({ const Value t234257 = Z6_94834; !truthy(t234257) ? t234257 : whole3_94842; })) ? TX(13811) : TX(2)); set(s2_94841, NM(3536), t234258, SITE(149176)); t234258; });
return undefined;
}
// n3 142329
Value f16282(Value m3_95052, bool ft_95045) { 
return (ft_95045 ? add(({ const Value t234919 = Value((num(m3_95052) * 3.2808)); ({ const Value t234920[] = {Value(1.0)}; invoke(t234919, NM(174), SITE(149836), t234920, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t234921 = m3_95052; ({ const Value t234922[] = {Value(2.0)}; invoke(t234921, NM(174), SITE(149837), t234922, uint32_t(1)); }); }), TX(1759)));
}
// function 143682
Value w16420(const Call& c) { (void)c;     Value e_95458 = c[0]; 
return Value(({ double t236615 = (({ double t236614 = ({ Value t236611 = ({ const Value t236607 = e_95458; ({ const Value t236608[] = {TX(1854), TX(1799), TX(14000), TX(52)}; invoke(t236607, NM(53), SITE(151462), t236608, uint32_t(4)); }); }); (num(t236611) * num(({ const Value t236609 = e_95458; ({ const Value t236610[] = {Value((-3.0)), Value(3.0)}; invoke(t236609, NM(377), SITE(151463), t236610, uint32_t(2)); }); }))); }); (t236614 * num(({ const Value t236612 = e_95458; ({ const Value t236613[] = {Value(94.0), Value(202.0)}; invoke(t236612, NM(395), SITE(151464), t236613, uint32_t(2)); }); }))); }) * 0.8); (t236615 * double(less(get(e_95458, NM(182), SITE(151465)), Value(1500.0), 0))); }));
}
// function 143685
Value w16423(const Call& c) { (void)c;     Value e_95461 = c[0]; 
return Value((({ double t236641 = ({ Value t236638 = ({ const Value t236634 = e_95461; ({ const Value t236635[] = {TX(1799), TX(14000), TX(1854)}; invoke(t236634, NM(53), SITE(151474), t236635, uint32_t(3)); }); }); (num(t236638) * num(({ const Value t236636 = e_95461; ({ const Value t236637[] = {Value(0.0), Value(5.0)}; invoke(t236636, NM(377), SITE(151475), t236637, uint32_t(2)); }); }))); }); (t236641 * num(add(Value(0.1), ({ const Value t236639 = e_95461; ({ const Value t236640[] = {Value(55.0), Value(165.0)}; invoke(t236639, NM(395), SITE(151476), t236640, uint32_t(2)); }); })))); }) * 0.6));
}
// function 143999
Value w16667(const Call& c) { (void)c;     Value e_95713 = c[0]; 
return Value((({ double t238268 = ({ double t238265 = ({ double t238262 = ({ double t238261 = (equal(get(e_95713, NM(78), SITE(152246)), TX(42)) ? 1.0 : double(equal(get(e_95713, NM(376), SITE(152245)), TX(175)))); (t238261 * num(({ const Value t238259 = e_95713; ({ const Value t238260[] = {TX(14006), TX(1799)}; invoke(t238259, NM(53), SITE(152247), t238260, uint32_t(2)); }); }))); }); (t238262 * double(less(get(e_95713, NM(182), SITE(152248)), Value(2350.0), 0))); }); (t238265 * num(({ const Value t238263 = e_95713; ({ const Value t238264[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t238263, NM(395), SITE(152249), t238264, uint32_t(3)); }); }))); }); (t238268 * num(add(({ const Value t238266 = e_95713; ({ const Value t238267[] = {Value((-6.0)), Value(0.0)}; invoke(t238266, NM(377), SITE(152250), t238267, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 144074
Value w16736(const Call& c) { (void)c;     Value e_95782 = c[0]; 
return Value(({ double t238722 = ({ Value t238719 = ({ const Value t238716 = e_95782; ({ const Value t238717[] = {TX(1854), TX(3334), TX(1761)}; invoke(t238716, NM(53), SITE(152504), t238717, uint32_t(3)); }); }); (num(t238719) * num(({ Value t238718 = get(e_95782, NM(326), SITE(152505)); add(t238718, Value((0.6 * num(get(e_95782, NM(3664), SITE(152506)))))); }))); }); (t238722 * num(({ const Value t238720 = e_95782; ({ const Value t238721[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t238720, NM(395), SITE(152507), t238721, uint32_t(3)); }); }))); }));
}
// function 144100
Value w16765(const Call& c) { Globals& G = *now_; (void)c;     Value e_95811 = c[0]; 
return Value(({ double t238952 = ({ double t238949 = ({ Value t238946 = ({ const Value t238943[] = {get(e_95811, NM(104), SITE(152626)), Value(25.0), Value(31.0)}; call(G.up4_4408, undefined, t238943, uint32_t(3)); }); (num(t238946) * num(({ const Value t238944 = e_95811; ({ const Value t238945[] = {Value(15.0), Value(28.0)}; invoke(t238944, NM(377), SITE(152627), t238945, uint32_t(2)); }); }))); }); (t238949 * num(({ const Value t238947 = e_95811; ({ const Value t238948[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t238947, NM(395), SITE(152628), t238948, uint32_t(3)); }); }))); }); (t238952 * num(({ const Value t238950 = e_95811; ({ const Value t238951[] = {TX(88), TX(1903), TX(1854)}; invoke(t238950, NM(53), SITE(152629), t238951, uint32_t(3)); }); }))); }));
}
// function 144836
Value w16868(const Call& c) { (void)c;     Value v_96161 = c[0]; 
return ({ const Value t240320 = get(get(v_96161, NM(221), SITE(153887)), NM(53), SITE(153888)); !truthy(t240320) ? t240320 : Value(!truthy(({ Value t240317; t240317 = ({ const Value t240318 = get(get(v_96161, NM(221), SITE(153889)), NM(167), SITE(153890)); if (t240318.none()) goto L240316; ({ const Value t240319[] = {TX(1395)}; invoke(t240318, NM(1059), SITE(153891), t240319, uint32_t(1)); }); }); L240316: t240317; }))); });
}
// dim12 145305
Value f16924(Value v2_96372) { 
return ({ Value t241116; t241116 = ({ const Value t241117 = get(v2_96372, NM(167), SITE(154633)); if (t241117.none()) goto L241115; ({ const Value t241118[] = {TX(1395)}; invoke(t241117, NM(1059), SITE(154634), t241118, uint32_t(1)); }); }); L241115: t241116; });
}
// function 147730
Value w17187(const Call& c) { (void)c;     Value h4_97498 = c[0]; 
return ({ const Value t244630 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t244631[] = {Value(function(w17188, "", 1, {h4_97498}, 2))}; invoke(t244630, NM(16), SITE(157681), t244631, uint32_t(1)); }); });
}
// function 148420
Value w17287(const Call& c) { (void)c;   const Value f3_98034 = c.fn->held_()[0];  Value v_98037 = c[0]; Value i_98038 = c[1]; 
return Value(Jmin(250.0, (num(v_98037) * num(element(f3_98034, i_98038)))));
}
// function 148592
Value w17307(const Call& c) { (void)c;     Value v_98163 = c[0]; 
return Value((num(v_98163) * 255.0));
}
// function 150028
Value w17438(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  Box* wedge2_98672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value inside12_98666 = c.fn->held_()[1]; Box* X_98738 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value y2_98731 = c.fn->held_()[3]; const Value W8_98735 = c.fn->held_()[4]; const Value soft9_98662 = c.fn->held_()[5]; const Value x_98639 = c.fn->held_()[6]; const double n3_98737 = num(c.fn->held_()[7]); const double e_98664 = num(c.fn->held_()[8]); Box* pour_98678 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* fuel2_98679 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* level2_98681 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const double free4_98736 = num(c.fn->held_()[12]);  const Value t248325 = listOf(c[0]); Value s2_98745 = element(t248325, 0.0); Value bright3_98746 = element(t248325, 2.0); Value sign4_98747 = element(t248325, 3.0); Value k_98748 = c[1]; 
if (truthy(({ const Value t248330 = ({ const bool t248326 = equal(sign4_98747, wedge2_98672->v); !t248326 ? Value(t248326) : inside12_98666; }); !truthy(t248330) ? t248330 : ({ const Value t248327 = get(self, NM(1474), SITE(161606)); ({ const Value t248328[] = {X_98738->v, Value((num(y2_98731) - 10.0)), ({ Value t248329 = X_98738->v; add(t248329, element(W8_98735, k_98748)); }), add(y2_98731, Value(1.0))}; invoke(t248327, NM(1290), SITE(161607), t248328, uint32_t(4)); }); }); }))) {
(void)(s2_98745 = TX(2));
}
(void)({ const Value t248331 = (equal(Value(kindOf(bright3_98746)), TX(100)) ? bright3_98746 : (truthy(bright3_98746) ? get(G.C_30, NM(37), SITE(161608)) : soft9_98662)); set(x_98639, NM(25), t248331, SITE(161609)); t248331; });
if (equal(k_98748, Value(n3_98737))) {
{
(void)({ const Value t248332 = TX(9); set(x_98639, NM(28), t248332, SITE(161610)); t248332; });
(void)({ const Value t248333 = x_98639; ({ const Value t248334[] = {s2_98745, Value(e_98664), y2_98731}; invoke(t248333, NM(29), SITE(161611), t248334, uint32_t(3)); }); });
(void)({ const Value t248335 = TX(12); set(x_98639, NM(28), t248335, SITE(161612)); t248335; });
}
} else {
{
if (truthy(({ const Value t248336 = sign4_98747; !truthy(t248336) ? t248336 : s2_98745; }))) {
(void)({ const Value t248337[] = {X_98738->v, y2_98731}; call(sign4_98747, undefined, t248337, uint32_t(2)); });
}
if (truthy(({ const Value t248338 = pour_98678->v; !truthy(t248338) ? t248338 : Value(equal(s2_98745, fuel2_98679->v)); }))) {
{
(void)({ const Value t248339[] = {X_98738->v, y2_98731}; call(level2_98681->v, undefined, t248339, uint32_t(2)); });
(void)({ const Value t248340 = TX(14302); set(x_98639, NM(25), t248340, SITE(161613)); t248340; });
}
}
(void)({ const Value t248341 = x_98639; ({ const Value t248342[] = {s2_98745, ({ Value t248343 = X_98738->v; add(t248343, Value((truthy(sign4_98747) ? 16.0 : 0.0))); }), y2_98731}; invoke(t248341, NM(29), SITE(161614), t248342, uint32_t(3)); }); });
}
}
(void)(X_98738->v = ({ Value t248344 = X_98738->v; add(t248344, add(element(W8_98735, k_98748), Value((free4_98736 / n3_98737)))); }));
return undefined;
}
// crooked 150294
double f17469(Value v_98840) { Globals& G = *now_; 
return ({ double t248538 = (-G.SLANT_4536); Jmax(t248538, Jmin(G.SLANT_4536, num(v_98840))); });
}
// step 150801
Value w17527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99010 = c[0]; Value dt_99011 = c[1]; Value t249104 = c[2]; if (t249104.undef()) t249104 = Value(object()); const Value t249105 = t249104; needObject(t249105); Value t249106 = get(t249105, NM(101), SITE(162224)); if (t249106.undef()) t249106 = Value(true); Value on13_99012 = t249106; Value t249107 = get(t249105, NM(412), SITE(162225)); if (t249107.undef()) t249107 = null; Value road6_99013 = t249107; 
(void)({ const Value t249108 = self; const Value t249110 = get(t249108, NM(830), SITE(162226)); const Value t249111 = add(t249110, dt_99011); set(t249108, NM(830), t249111, SITE(162227)); t249111; });
if ((!truthy(get(get(self, NM(739), SITE(162228)), NM(101), SITE(162229))) || !truthy(get(self, NM(1394), SITE(162230))))) {
{
(void)({ const Value t249112 = null; set(self, NM(35), t249112, SITE(162231)); t249112; });
return ({ const Value t249113 = self; ({ const Value t249114[] = {Value(0.0), Value(0.0)}; invoke(t249113, NM(2317), SITE(162232), t249114, uint32_t(2)); }); });
}
}
Value s2_99014 = Value(0.0); Value w_99015 = Value(0.0);
if (truthy(({ const Value t249115 = on13_99012; !truthy(t249115) ? t249115 : t_99010; }))) {
{
double g_99016 = Jround(num(({ const Value t249116 = get(t_99010, NM(35), SITE(162233)); truthy(t249116) ? t249116 : Value(0.0); })));
if ((((!equal(get(self, NM(35), SITE(162234)), null) && !equal(Value(g_99016), get(self, NM(35), SITE(162235)))) && !(g_99016 == 0.0)) && less(get(t_99010, NM(2321), SITE(162236)), Value(0.0), 1))) {
{
double hard_99019 = ({ Value t249123 = ({ const Value t249117[] = {Value(({ Value t249120 = ({ const Value t249118 = get(t_99010, NM(0), SITE(162237)); truthy(t249118) ? t249118 : Value(0.0); }); (num(t249120) / num(({ const Value t249119 = get(t_99010, NM(1844), SITE(162238)); truthy(t249119) ? t249119 : Value(7000.0); }))); }))}; call(G.clamp28_4557, undefined, t249117, uint32_t(1)); }); (num(t249123) * (0.4 + (0.6 * num(({ const Value t249121[] = {({ const Value t249122 = get(t_99010, NM(547), SITE(162239)); truthy(t249122) ? t249122 : Value(0.0); })}; call(G.clamp28_4557, undefined, t249121, uint32_t(1)); }))))); });
(void)({ const Value t249124 = self; ({ const Value t249125[] = {Value((55.0 + (40.0 * hard_99019))), Value((0.22 + (0.5 * hard_99019))), Value((0.15 + (0.3 * hard_99019)))}; invoke(t249124, NM(858), SITE(162240), t249125, uint32_t(3)); }); });
}
}
(void)({ const double t249126 = g_99016; set(self, NM(35), Value(t249126), SITE(162241)); t249126; });
bool go4_99017 = (equal(get(t_99010, NM(1755), SITE(162242)), Value(2.0)) && !equal(get(self, NM(1755), SITE(162243)), Value(2.0)));
(void)({ const Value t249127 = get(t_99010, NM(1755), SITE(162244)); set(self, NM(1755), t249127, SITE(162245)); t249127; });
if (go4_99017) {
(void)({ const Value t249128 = self; ({ const Value t249129[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t249128, NM(858), SITE(162246), t249129, uint32_t(3)); }); });
}
(void)({ const Value t249130 = ({ const Value t249132 = self; ({ const Value t249133[] = {t_99010, dt_99011, road6_99013}; invoke(t249132, NM(3863), SITE(162247), t249133, uint32_t(3)); }); }); const Value t249131 = listOf(t249130); s2_99014 = element(t249131, 0.0); w_99015 = element(t249131, 1.0); t249130; });
(void)({ const Value t249136 = (less(({ Value t249135 = s2_99014; add(t249135, w_99015); }), Value(0.1), 1) ? add(get(self, NM(151), SITE(162248)), dt_99011) : Value(Jmax(0.0, ({ Value t249134 = get(self, NM(151), SITE(162249)); (num(t249134) - (num(dt_99011) * 2.0)); })))); set(self, NM(151), t249136, SITE(162250)); t249136; });
double k_99018 = (1.0 - (0.45 * num(({ const Value t249137[] = {Value(((num(get(self, NM(151), SITE(162251))) - 1.5) / 3.0))}; call(G.clamp28_4557, undefined, t249137, uint32_t(1)); }))));
(void)(s2_99014 = Value((num(s2_99014) * k_99018)));
(void)(w_99015 = Value((num(w_99015) * k_99018)));
}
} else {
(void)({ const Value t249138 = null; set(self, NM(35), t249138, SITE(162252)); t249138; });
}
(void)({ const Value t249141 = ({ const Value t249139 = get(self, NM(2779), SITE(162253)); ({ const Value t249140[] = {Value(function(w17528, "", 1, {self}, 2))}; invoke(t249139, NM(52), SITE(162254), t249140, uint32_t(1)); }); }); set(self, NM(2779), t249141, SITE(162255)); t249141; });
for (Walk t249142(get(self, NM(2779), SITE(162256))); t249142.next();) { Value h4_99021 = t249142.now();
if (({ Value t249143 = get(h4_99021, NM(95), SITE(162257)); less(t249143, get(self, NM(830), SITE(162258)), 2); })) {
{
(void)(s2_99014 = Value(({ Value t249144 = s2_99014; Jmax(num(t249144), num(get(h4_99021, NM(77), SITE(162259)))); })));
(void)(w_99015 = Value(({ Value t249145 = w_99015; Jmax(num(t249145), num(get(h4_99021, NM(4), SITE(162260)))); })));
}
}
}
(void)({ const Value t249146 = self; ({ const Value t249147[] = {({ const Value t249148[] = {Value(({ Value t249149 = s2_99014; (num(t249149) * num(get(self, NM(1394), SITE(162261)))); }))}; call(G.clamp28_4557, undefined, t249148, uint32_t(1)); }), ({ const Value t249150[] = {Value(({ Value t249151 = w_99015; (num(t249151) * num(get(self, NM(1394), SITE(162262)))); }))}; call(G.clamp28_4557, undefined, t249150, uint32_t(1)); })}; invoke(t249146, NM(2317), SITE(162263), t249147, uint32_t(2)); }); });
return undefined;
}
// function 150849
Value w17530(const Call& c) { (void)c;      
return undefined;
}
// moved 151459
Value w17543(const Call& c) { (void)c;     Value x_99045 = c[0]; 
return Value(!!truthy(get(get(get(x_99045, NM(77), SITE(162297)), NM(1983), SITE(162298)), NM(48), SITE(162299))));
}
// then 151483
Value w17549(const Call& c) { (void)c;     Value x_99048 = c[0]; Value k_99049 = c[1]; 
return (equal(k_99049, TX(9)) ? listed({listed({TX(1392), TX(14372)}), listed({TX(2), TX(14373)})}) : listed({listed({TX(1392), TX(14372)}), listed({TX(2), TX(14374)})}));
}
// log 151537
Value w17564(const Call& c) { (void)c;     Value x_99066 = c[0]; Value k_99067 = c[1]; 
return glue({TX(14436), (equal(k_99067, TX(14425)) ? TX(14437) : TX(14438))});
}
// then 151903
Value w17682(const Call& c) { (void)c;     Value x_99166 = c[0]; Value k_99167 = c[1]; 
return (equal(k_99167, TX(14867)) ? listed({listed({TX(1392), TX(14871)}), listed({TX(2), TX(14872)}), listed({TX(2), TX(14873)}), listed({TX(2453), TX(14874), TX(14536)}), listed({TX(1392), TX(14875)}), listed({TX(2), TX(14876)}), listed({TX(2453), TX(14718), TX(14536)})}) : listed({listed({TX(2453), TX(14600), TX(162)}), listed({TX(1392), TX(14877)}), listed({TX(2), TX(14878)})}));
}
// none 151908
Value w17685(const Call& c) { (void)c;      
return TX(14882);
}
// tease 152181
Value w17751(const Call& c) { (void)c;      
return TX(15178);
}
// log 152202
Value w17756(const Call& c) { (void)c;     Value x_99254 = c[0]; Value k_99255 = c[1]; 
return glue({TX(15219), (equal(k_99255, TX(14369)) ? TX(15220) : TX(15221)), TX(15222)});
}
// function 152327
Value w17798(const Call& c) { (void)c;     Value x_99284 = c[0]; 
return get(get(x_99284, NM(181), SITE(162614)), NM(2001), SITE(162615));
}
// hornsFor 153077
Value w17939(const Call& c) { Globals& G = *now_; (void)c;     Value i_99547 = c[0]; 
return (truthy(({ const Value t249761[] = {i_99547}; call(G.roadable_4686, undefined, t249761, uint32_t(1)); })) ? ({ const Value t249759 = G.HORNS2_4723; ({ const Value t249760[] = {Value(function(w17940, "", 1, {i_99547}, 2))}; invoke(t249759, NM(52), SITE(162903), t249760, uint32_t(1)); }); }) : Value(array()));
}
// labour 153090
Value w17945(const Call& c) { (void)c;     Value car3_99554 = c[0]; 
return Value((less(({ const Value t249790 = get(car3_99554, NM(1972), SITE(162921)); truthy(t249790) ? t249790 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t249789 = get(car3_99554, NM(1972), SITE(162920)); truthy(t249789) ? t249789 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// function 153349
Value w17983(const Call& c) { (void)c;     Value q2_99606 = c[0]; 
return Value(equal(get(q2_99606, NM(135), SITE(163003)), TX(1285)));
}
// net3 154471
Value w18198(const Call& c) { (void)c;     Value v_100013 = c[0]; 
return (less(v_100013, Value(0.0), 0) ? made(SHAPE(2480), {Value((-num(v_100013))), Value(true)}) : made(SHAPE(2481), {v_100013}));
}
// function 155525
Value w18255(const Call& c) { (void)c;     Value __100132 = c[0]; Value k_100133 = c[1]; 
return add(TX(15699), k_100133);
}
// line 155673
Value w18296(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100230 = c[0]; 
Value r_100231 = f5121(s2_100230);
return made(SHAPE(2515), {TX(512), (truthy(get(r_100231, NM(1982), SITE(164884))) ? glue({get(get(r_100231, NM(1982), SITE(164882)), NM(64), SITE(164883))}) : TX(15881)), (truthy(get(r_100231, NM(2053), SITE(164898))) ? glue({TX(15882), ({ const Value t252056[] = {get(r_100231, NM(2053), SITE(164885))}; call(G.sec5_4601, undefined, t252056, uint32_t(1)); }), TX(15883), ({ const Value t252057[] = {get(get(r_100231, NM(1982), SITE(164886)), NM(2053), SITE(164887))}; call(G.sec5_4601, undefined, t252057, uint32_t(1)); }), TX(2762), (({ Value t252060 = get(get(r_100231, NM(856), SITE(164894)), NM(2058), SITE(164895)); less(t252060, get(get(r_100231, NM(856), SITE(164896)), NM(1982), SITE(164897)), 1); }) ? glue({TX(15884), ({ const Value t252058[] = {get(get(r_100231, NM(856), SITE(164888)), NM(2058), SITE(164889))}; call(G.sec5_4601, undefined, t252058, uint32_t(1)); }), TX(15885)}) : (truthy(get(get(r_100231, NM(856), SITE(164892)), NM(1982), SITE(164893))) ? glue({TX(15886), ({ const Value t252059[] = {get(get(r_100231, NM(856), SITE(164890)), NM(1982), SITE(164891))}; call(G.sec5_4601, undefined, t252059, uint32_t(1)); }), TX(15851)}) : TX(15887)))}) : TX(2)), Value(array()), Value(array()), r_100231});
}
// function 155730
Value w18353(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100290 = c.fn->held_()[0]; const Value f3_100331 = c.fn->held_()[1]; const Value gone2_100294 = c.fn->held_()[2];  Value h4_100332 = c[0]; 
return ({ const Value t252593[] = {({ Value t252595 = ({ const Value t252594[] = {get(c2_100290, NM(110), SITE(165384)), f3_100331}; call(G.finalName_4795, undefined, t252594, uint32_t(2)); }); add(t252595, (equal(h4_100332, TX(2880)) ? TX(2) : TX(16025))); }), listed({TX(4532), get(c2_100290, NM(49), SITE(165385)), f3_100331, h4_100332}), made(SHAPE(716), {({ const Value t252596[] = {get(c2_100290, NM(110), SITE(165386)), h4_100332}; call(G.finalPrice_4793, undefined, t252596, uint32_t(2)); }), Value((equal(h4_100332, TX(2880)) ? 1.0 : 0.0)), ({ const Value t252597[] = {c2_100290, f3_100331, h4_100332}; call(G.finalNote_4796, undefined, t252597, uint32_t(3)); }), gone2_100294})}; call(G.ch_4856, undefined, t252593, uint32_t(3)); });
}
// function 155736
Value w18358(const Call& c) { (void)c;   const Value c2_100290 = c.fn->held_()[0];  Value x_100338 = c[0]; 
return Value(!truthy(element(get(c2_100290, NM(2047), SITE(165409)), x_100338)));
}
// f 155840
Value w18420(const Call& c) { (void)c;     Value v_100444 = c[0]; Value t252950 = c[1]; if (t252950.undef()) t252950 = Value(3.0); Value d_100445 = t252950; 
return (looseEqual(v_100444, null) ? TX(3421) : ({ const Value t252951 = v_100444; ({ const Value t252952[] = {d_100445}; invoke(t252951, NM(174), SITE(165763), t252952, uint32_t(1)); }); }));
}
// function 155853
Value w18426(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t252966 = self; invoke(t252966, NM(2411), SITE(165776), nullptr, uint32_t(0)); });
}
// result 156132
Value w18466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100586 = c[0]; 
const Value t253387 = get(self, NM(3526), SITE(166342)); needObject(t253387); Value S37_100587 = get(t253387, NM(601), SITE(166343)); Value r_100588 = get(S37_100587, NM(336), SITE(166344)); bool left_100589 = ((!looseEqual(get(r_100588, NM(2051), SITE(166345)), null) || less(lengthOf(get(r_100588, NM(2339), SITE(166346)), SITE(166347)), Value(0.0), 1)) || less(get(t_100586, NM(1754), SITE(166348)), Value(0.4), 1));
return made(SHAPE(2562), {({ const Value t253388 = get(r_100588, NM(2051), SITE(166349)); !t253388.none() ? t253388 : null; }), ({ const Value t253389 = get(r_100588, NM(1861), SITE(166350)); !t253389.none() ? t253389 : null; }), ((left_100589 || less(get(t_100586, NM(1753), SITE(166352)), Value(0.0), 1)) ? get(t_100586, NM(1470), SITE(166351)) : Value(0.0)), get(t_100586, NM(1839), SITE(166353)), get(t_100586, NM(1846), SITE(166354)), get(t_100586, NM(1695), SITE(166355)), Value((less(get(t_100586, NM(1920), SITE(166356)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_100586, NM(2070), SITE(166357)), Value(0.0), 1)), ({ const Value t253390 = get(r_100588, NM(1981), SITE(166358)); truthy(t253390) ? t253390 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_100586, NM(676), SITE(166359))) / 100.0)))), get(get(S37_100587, NM(1783), SITE(166360)), NM(2069), SITE(166361)), get(get(S37_100587, NM(1783), SITE(166362)), NM(3902), SITE(166363)), ({ const Value t253391 = get(self, NM(3526), SITE(166364)); invoke(t253391, NM(3911), SITE(166365), nullptr, uint32_t(0)); })});
}
// LOW 156203
Value w18481(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW9_4891);
}
// draw 156863
Value w18542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100714 = c[0]; Value V3_100715 = c[1]; Value t253711 = c[2]; if (t253711.undef()) t253711 = Value(object()); Value s2_100716 = t253711; 
if (truthy(get(s2_100716, NM(2240), SITE(166732)))) {
return ({ const Value t253712 = self; ({ const Value t253713[] = {x_100714, V3_100715, s2_100716}; invoke(t253712, NM(3921), SITE(166733), t253713, uint32_t(3)); }); });
}
Value sc_100717 = get(self, NM(1146), SITE(166734)); Value v_100718 = ({ Obj* t253714 = object(2); copyInto(t253714, V3_100715); t253714->put(NM(8), Value(({ Value t253717 = get(V3_100715, NM(8), SITE(166735)); (num(t253717) - ({ Value t253716 = ({ const Value t253715 = get(s2_100716, NM(635), SITE(166736)); truthy(t253715) ? t253715 : Value(0.0); }); (num(t253716) * num(get(V3_100715, NM(135), SITE(166737)))); })); }))); Value{t253714}; }); Value k_100719 = get(V3_100715, NM(135), SITE(166738)); Value i_100720 = get(self, NM(110), SITE(166739)); Value L3_100721 = get(sc_100717, NM(851), SITE(166740));
(void)({ const Value t253718 = get(get(sc_100717, NM(3158), SITE(166741)), NM(532), SITE(166742)); set(sc_100717, NM(532), t253718, SITE(166743)); t253718; });
(void)({ const Value t253720 = ({ const Value t253719 = get(s2_100716, NM(237), SITE(166744)); truthy(t253719) ? t253719 : Value(0.0); }); set(sc_100717, NM(237), t253720, SITE(166745)); t253720; });
(void)({ const Value t253721 = null; set(sc_100717, NM(2094), t253721, SITE(166746)); t253721; });
(void)({ const Value t253723 = (truthy(get(s2_100716, NM(276), SITE(166748))) ? Value(0.0) : ({ const Value t253722 = get(s2_100716, NM(1279), SITE(166747)); truthy(t253722) ? t253722 : Value(0.0); })); set(sc_100717, NM(1279), t253723, SITE(166749)); t253723; });
(void)({ const Value t253725 = ({ const Value t253724 = get(s2_100716, NM(861), SITE(166750)); truthy(t253724) ? t253724 : Value(0.0); }); set(sc_100717, NM(3428), t253725, SITE(166751)); t253725; });
(void)({ Value t253727 = get(sc_100717, NM(2409), SITE(166753)); ({ const bool t253726 = !!truthy(get(s2_100716, NM(1102), SITE(166752))); set(t253727, NM(1102), Value(t253726), SITE(166754)); t253726; }); });
(void)({ const bool t253728 = equal(get(s2_100716, NM(1102), SITE(166755)), Value(2.0)); set(sc_100717, NM(550), Value(t253728), SITE(166756)); t253728; });
(void)({ Value t253731 = get(sc_100717, NM(2409), SITE(166758)); ({ const Value t253730 = ({ const Value t253729 = get(s2_100716, NM(169), SITE(166757)); truthy(t253729) ? t253729 : Value(0.0); }); set(t253731, NM(169), t253730, SITE(166759)); t253730; }); });
(void)({ Value t253734 = get(sc_100717, NM(2409), SITE(166761)); ({ const Value t253733 = ({ const Value t253732 = get(s2_100716, NM(3416), SITE(166760)); truthy(t253732) ? t253732 : Value(0.0); }); set(t253734, NM(3416), t253733, SITE(166762)); t253733; }); });
(void)({ Value t253737 = get(sc_100717, NM(2409), SITE(166764)); ({ const Value t253736 = ({ const Value t253735 = get(s2_100716, NM(470), SITE(166763)); truthy(t253735) ? t253735 : Value(0.0); }); set(t253737, NM(470), t253736, SITE(166765)); t253736; }); });
(void)({ Value t253740 = get(sc_100717, NM(2409), SITE(166767)); ({ const Value t253739 = ({ const Value t253738 = get(s2_100716, NM(2216), SITE(166766)); truthy(t253738) ? t253738 : Value(0.0); }); set(t253740, NM(2216), t253739, SITE(166768)); t253739; }); });
(void)({ Value t253743 = get(sc_100717, NM(2409), SITE(166770)); ({ const Value t253742 = ({ const Value t253741 = get(s2_100716, NM(544), SITE(166769)); truthy(t253741) ? t253741 : Value(0.0); }); set(t253743, NM(544), t253742, SITE(166771)); t253742; }); });
(void)({ const double t253744 = 1.0; set(sc_100717, NM(422), Value(t253744), SITE(166772)); t253744; });
(void)({ const bool t253745 = !!truthy(get(s2_100716, NM(276), SITE(166773))); set(sc_100717, NM(3484), Value(t253745), SITE(166774)); t253745; });
(void)({ const bool t253746 = !!truthy(get(s2_100716, NM(540), SITE(166775))); set(sc_100717, NM(540), Value(t253746), SITE(166776)); t253746; });
(void)({ const Value t253747 = sc_100717; ({ const Value t253748[] = {x_100714, v_100718, made(SHAPE(2568), {({ const Value t253749[] = {i_100720, get(self, NM(1021), SITE(166777))}; call(G.paintOf2_1261, undefined, t253749, uint32_t(2)); }), get(s2_100716, NM(854), SITE(166778)), get(s2_100716, NM(1116), SITE(166779)), Value(!!truthy(get(s2_100716, NM(72), SITE(166780)))), ({ const Value t253750 = get(s2_100716, NM(1127), SITE(166781)); truthy(t253750) ? t253750 : Value(0.0); }), ({ const Value t253752 = ({ const Value t253751 = get(s2_100716, NM(458), SITE(166782)); !t253751.none() ? t253751 : get(s2_100716, NM(544), SITE(166783)); }); !t253752.none() ? t253752 : Value(0.0); })})}; invoke(t253747, NM(930), SITE(166784), t253748, uint32_t(3)); }); });
(void)({ Value t253756 = get(sc_100717, NM(2305), SITE(166787)); ({ const Value t253755 = ({ Value t253754 = get(sc_100717, NM(2305), SITE(166785)); ({ const Value t253753 = ({ 0.0; undefined; }); set(t253754, NM(1116), t253753, SITE(166786)); t253753; }); }); set(t253756, NM(854), t253755, SITE(166788)); t253755; }); });
if (truthy(({ const Value t253757 = get(s2_100716, NM(276), SITE(166789)); !truthy(t253757) ? t253757 : L3_100721; }))) {
{
Value q2_100722 = (truthy(get(get(self, NM(236), SITE(166792)), NM(555), SITE(166793))) ? get(L3_100721, NM(776), SITE(166790)) : get(L3_100721, NM(1279), SITE(166791)));
if (less(({ Value t253759; t253759 = ({ const Value t253760 = q2_100722; if (t253760.none()) goto L253758; lengthOf(t253760, SITE(166794)); }); L253758: t253759; }), Value(2.0), 1)) {
{
(void)({ const Value t253761 = x_100714; invoke(t253761, NM(31), SITE(166795), nullptr, uint32_t(0)); });
(void)({ const Value t253763 = ({ const Value t253762 = TX(82); set(x_100714, NM(157), t253762, SITE(166796)); t253762; }); set(x_100714, NM(156), t253763, SITE(166797)); t253763; });
(void)({ const Value t253764 = TX(1534); set(x_100714, NM(158), t253764, SITE(166798)); t253764; });
(void)({ const double t253765 = Jmax(2.0, (0.06 * num(k_100719))); set(x_100714, NM(162), Value(t253765), SITE(166799)); t253765; });
(void)({ const Value t253766 = x_100714; invoke(t253766, NM(159), SITE(166800), nullptr, uint32_t(0)); });
(void)({ const Value t253767 = q2_100722; ({ const Value t253768[] = {Value(function(w18543, "", 2, {q2_100722, x_100714, v_100718, sc_100717, k_100719}, 2))}; invoke(t253767, NM(21), SITE(166801), t253768, uint32_t(1)); }); });
(void)({ const Value t253769 = x_100714; invoke(t253769, NM(163), SITE(166802), nullptr, uint32_t(0)); });
(void)({ const Value t253770 = x_100714; invoke(t253770, NM(38), SITE(166803), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t253771 = less(get(s2_100716, NM(314), SITE(166804)), Value(0.01), 1); t253771 ? Value(t253771) : get(s2_100716, NM(576), SITE(166805)); }))) {
(void)({ const Value t253772 = self; ({ const Value t253773[] = {x_100714, v_100718, k_100719, s2_100716}; invoke(t253772, NM(981), SITE(166806), t253773, uint32_t(4)); }); });
}
if (truthy(get(s2_100716, NM(854), SITE(166807)))) {
{
Value p_100725 = ({ const Value t253774[] = {x_100714, k_100719}; construct(G.Pen2_1493, t253774, uint32_t(2)); });
for (Walk t253775(get(s2_100716, NM(854), SITE(166808))); t253775.next();) { Value n3_100726 = t253775.now();
{
Value w_100727 = element(get(element(G.ART_1313, i_100720), NM(583), SITE(166809)), n3_100726);
(void)({ const Value t253776 = p_100725; ({ const Value t253777[] = {({ const Value t253778 = v_100718; ({ const Value t253779[] = {({ Value t253780 = get(w_100727, NM(7), SITE(166810)); add(t253780, get(sc_100717, NM(222), SITE(166811))); })}; invoke(t253778, NM(83), SITE(166812), t253779, uint32_t(1)); }); }), Value(({ Value t253781 = get(v_100718, NM(8), SITE(166813)); (num(t253781) - (num(get(w_100727, NM(8), SITE(166814))) * num(k_100719))); })), Value(function(w18544, "", 1, {w_100727, i_100720, s2_100716, n3_100726, self}, 2))}; invoke(t253776, NM(53), SITE(166815), t253777, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// face 157390
Value w18604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_100932 = c[0]; 
(void)({ const Value t254269 = d_100932; set(self, NM(114), t254269, SITE(167258)); t254269; });
return self;
}
// block5 158286
Value w18732(const Call& c) { Globals& G = *now_; (void)c;     Value p_101191 = c[0]; Value c2_101192 = c[1]; Value x_101193 = c[2]; Value hook_101194 = c[3]; Value t254949 = c[4]; if (t254949.undef()) t254949 = Value(0.0); Value a2_101195 = t254949; Value t254950 = c[5]; if (t254950.undef()) t254950 = Value(0.0); Value t_101196 = t254950; Value t254951 = c[6]; if (t254951.undef()) t254951 = Value(0.0); Value pull2_101197 = t254951; Value t254952 = c[7]; if (t254952.undef()) t254952 = Value(1.0); Value side7_101198 = t254952; 
return ({ const Value t254953 = p_101191; ({ const Value t254954[] = {({ const Value t254955 = c2_101192; ({ const Value t254956[] = {x_101193}; invoke(t254955, NM(83), SITE(167720), t254956, uint32_t(1)); }); }), Value(({ Value t254958 = get(get(c2_101192, NM(2205), SITE(167721)), NM(8), SITE(167722)); (num(t254958) - ({ double t254957 = G.BEAM2_4954; (t254957 * num(get(get(c2_101192, NM(2205), SITE(167723)), NM(135), SITE(167724)))); })); })), Value(function(w18733, "", 1, {hook_101194, a2_101195, t_101196, pull2_101197, side7_101198}, 2))}; invoke(t254953, NM(53), SITE(167725), t254954, uint32_t(3)); }); });
}
// at 158608
Value w18798(const Call& c) { (void)c;   const Value w_101376 = c.fn->held_()[0];  Value t_101377 = c[0]; 
return made(SHAPE(2584), {({ const Value t255418 = w_101376; ({ const Value t255419[] = {t_101377}; invoke(t255418, NM(53), SITE(168051), t255419, uint32_t(1)); }); })});
}
// function 159837
Value w18947(const Call& c) { (void)c;     Value c2_101652 = c[0]; 
return ({ const Value t256209 = c2_101652; ({ const Value t256210[] = {TX(4185), Value(function(w18948, "", 1, {c2_101652}, 2))}; invoke(t256209, NM(2211), SITE(168630), t256210, uint32_t(2)); }); });
}
// door3 160023
Value w18980(const Call& c) { (void)c;     Value P14_101719 = c[0]; 
return Value((num(get(P14_101719, NM(12), SITE(168808))) - 0.5));
}
// function 160081
Value w18996(const Call& c) { (void)c;     Value p2_101765 = c[0]; 
return ({ const Value t256533 = p2_101765; ({ const Value t256534[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4177), Value(0.012)}; invoke(t256533, NM(175), SITE(168905), t256534, uint32_t(7)); }); });
}
// function 160687
Value w19103(const Call& c) { (void)c;     Value a3_102065 = c[0]; Value b_102066 = c[1]; 
return (({ Value t257428 = element(b_102066, 0.0); less(t257428, element(a3_102065, 0.0), 1); }) ? b_102066 : a3_102065);
}
// function 162413
Value w19264(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102470 = c.fn->held_()[0]; const Value x_102484 = c.fn->held_()[1]; const Value r_102471 = c.fn->held_()[2]; const Value c2_102468 = c.fn->held_()[3];  Value p2_102486 = c[0]; 
return ({ const Value t258237[] = {p2_102486, get(G16_102470, NM(110), SITE(170023)), get(G16_102470, NM(539), SITE(170024)), Value(((-num(x_102484)) / num(r_102471))), get(c2_102468, NM(1021), SITE(170025))}; call(G.wheel3_1501, undefined, t258237, uint32_t(5)); });
}
// room 162822
Value w19350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_102702 = box(c[0]); 
Value x_102703 = get(self, NM(1991), SITE(170499));
if (!truthy(get(self, NM(924), SITE(170500)))) {
{
(void)({ const Value t258813 = ({ const Value t258812 = x_102703; invoke(t258812, NM(3643), SITE(170501), nullptr, uint32_t(0)); }); set(self, NM(924), t258813, SITE(170502)); t258813; });
(void)({ Value t258816 = get(get(self, NM(924), SITE(170504)), NM(627), SITE(170505)); ({ const Value t258815 = ({ const Value t258814 = self; invoke(t258814, NM(627), SITE(170503), nullptr, uint32_t(0)); }); set(t258816, NM(495), t258815, SITE(170506)); t258815; }); });
(void)({ const Value t258817 = get(self, NM(924), SITE(170507)); ({ const Value t258818[] = {get(x_102703, NM(3633), SITE(170508))}; invoke(t258817, NM(3635), SITE(170509), t258818, uint32_t(1)); }); });
(void)({ const Value t258819 = get(self, NM(924), SITE(170510)); set(self, NM(588), t258819, SITE(170511)); t258819; });
if (truthy(get(x_102703, NM(3636), SITE(170512)))) {
{
Value m3_102704 = ({ const Value t258821 = ({ const Value t258820 = x_102703; invoke(t258820, NM(3636), SITE(170513), nullptr, uint32_t(0)); }); set(self, NM(588), t258821, SITE(170514)); t258821; });
(void)({ const double t258822 = (-14.0); set(get(m3_102704, NM(3637), SITE(170515)), NM(495), Value(t258822), SITE(170516)); t258822; });
(void)({ const double t258823 = 8.0; set(get(m3_102704, NM(658), SITE(170517)), NM(495), Value(t258823), SITE(170518)); t258823; });
(void)({ const double t258824 = 2.5; set(get(m3_102704, NM(1864), SITE(170519)), NM(495), Value(t258824), SITE(170520)); t258824; });
(void)({ const double t258825 = 0.004; set(get(m3_102704, NM(3638), SITE(170521)), NM(495), Value(t258825), SITE(170522)); t258825; });
(void)({ const double t258826 = 0.16; set(get(m3_102704, NM(3639), SITE(170523)), NM(495), Value(t258826), SITE(170524)); t258826; });
(void)({ const Value t258827 = m3_102704; ({ const Value t258828[] = {get(self, NM(924), SITE(170525))}; invoke(t258827, NM(3635), SITE(170526), t258828, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_102702->v = ({ const Value t258829[] = {kind3_102702->v}; call(G.echoOf_5186, undefined, t258829, uint32_t(1)); }));
return ({ const Value t258831 = get(self, NM(1585), SITE(170527)); const Value t258832 = kind3_102702->v; Value t258830 = element(t258831, t258832); if (!truthy(t258830)) { t258830 = ({ const Value t258833 = Value(function(w19351, "", 0, {x_102703, Value(reinterpret_cast<uint64_t>(kind3_102702), 0), self}, 2)); call(t258833, undefined, nullptr, uint32_t(0)); }); put(t258831, t258832, t258830); } t258830; });
}
// go4 163379
Value w19413(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_102874 = c.fn->held_()[0];   
(void)({ const Value t259486 = null; set(self, NM(336), t259486, SITE(171169)); t259486; });
(void)({ const Value t259487 = null; set(self, NM(504), t259487, SITE(171170)); t259487; });
(void)({ Value t259489; t259489 = ({ const Value t259490 = o_102874; const Value t259491 = get(t259490, NM(860), SITE(171171)); if (t259491.none()) goto L259488; call(t259491, t259490, nullptr, uint32_t(0)); }); L259488: t259489; });
return undefined;
}
// function 163397
Value w19416(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_102886 = c[0]; 
return Value(({ Value t259497 = element(l_102886, 1.0); !equal(t259497, ({ const Value t259496[] = {get(self, NM(419), SITE(171177))}; call(G.HOST_5214, undefined, t259496, uint32_t(1)); })); }));
}
// things 163549
Value w19441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V3_102936 = get(self, NM(2205), SITE(171451));
if (!truthy(V3_102936)) {
return Value(array());
}
Value l_102937 = ({ const Value t259779 = ({ const Value t259777 = get(get(self, NM(445), SITE(171452)), NM(440), SITE(171453)); ({ const Value t259778[] = {Value(function(w19442, "", 1, {}, 2))}; invoke(t259777, NM(52), SITE(171454), t259778, uint32_t(1)); }); }); ({ const Value t259780[] = {Value(function(w19443, "", 1, {V3_102936}, 2))}; invoke(t259779, NM(16), SITE(171455), t259780, uint32_t(1)); }); });
if (truthy(({ Value t259782; t259782 = ({ const Value t259784 = ({ Value t259783 = G.PLACE5_5124; element(t259783, get(self, NM(419), SITE(171456))); }); if (t259784.none()) goto L259781; get(t259784, NM(1361), SITE(171457)); }); L259781: t259782; }))) {
(void)({ const Value t259785 = l_102937; ({ Arr* t259786 = array(1); spread(t259786, ({ const Value t259788 = ({ Value t259787 = G.PLACE5_5124; element(t259787, get(self, NM(419), SITE(171458))); }); ({ const Value t259789[] = {self}; invoke(t259788, NM(1361), SITE(171459), t259789, uint32_t(1)); }); })); const Value t259786r = invoke(t259785, NM(2), SITE(171460), t259786->a, uint32_t(t259786->n)); keep(t259786); t259786r; }); });
}
if (equal(get(self, NM(419), SITE(171461)), TX(2884))) {
{
const Value t259794 = listOf(({ const Value t259793 = ({ Value t259791; t259791 = ({ const Value t259792 = get(self, NM(179), SITE(171462)); if (t259792.none()) goto L259790; get(t259792, NM(3919), SITE(171463)); }); L259790: t259791; }); truthy(t259793) ? t259793 : listed({get(get(self, NM(445), SITE(171464)), NM(1547), SITE(171465)), Value(2.0)}); })); Value a2_102940 = element(t259794, 0.0); Value b_102941 = element(t259794, 1.0);
(void)({ const Value t259795 = l_102937; ({ const Value t259796[] = {made(SHAPE(2578), {TX(16726), Value(({ Value t259799 = ({ const Value t259797 = V3_102936; ({ const Value t259798[] = {a2_102940}; invoke(t259797, NM(83), SITE(171466), t259798, uint32_t(1)); }); }); (num(t259799) - (0.12 * num(get(V3_102936, NM(135), SITE(171467))))); })), Value(({ Value t259801 = get(V3_102936, NM(88), SITE(171468)); (num(t259801) - ({ Value t259800 = add(b_102941, Value(0.12)); (num(t259800) * num(get(V3_102936, NM(135), SITE(171469)))); })); })), Value((0.24 * num(get(V3_102936, NM(135), SITE(171470))))), Value((0.3 * num(get(V3_102936, NM(135), SITE(171471)))))}), made(SHAPE(2578), {TX(629), ({ const Value t259802 = V3_102936; ({ const Value t259803[] = {add(element(get(get(self, NM(445), SITE(171472)), NM(374), SITE(171473)), 1.0), Value(0.2))}; invoke(t259802, NM(83), SITE(171474), t259803, uint32_t(1)); }); }), ({ Value t259804 = get(V3_102936, NM(8), SITE(171475)); add(t259804, Value((0.3 * num(get(V3_102936, NM(135), SITE(171476)))))); }), Value((1.3 * num(get(V3_102936, NM(135), SITE(171477))))), Value((1.1 * num(get(V3_102936, NM(135), SITE(171478)))))}), made(SHAPE(2578), {TX(6580), ({ const Value t259805 = V3_102936; ({ const Value t259806[] = {element(get(get(self, NM(445), SITE(171479)), NM(374), SITE(171480)), 0.0)}; invoke(t259805, NM(83), SITE(171481), t259806, uint32_t(1)); }); }), ({ Value t259807 = get(V3_102936, NM(8), SITE(171482)); add(t259807, Value((0.1 * num(get(V3_102936, NM(135), SITE(171483)))))); }), Value((3.3 * num(get(V3_102936, NM(135), SITE(171484))))), Value((1.4 * num(get(V3_102936, NM(135), SITE(171485)))))})}; invoke(t259795, NM(2), SITE(171486), t259796, uint32_t(3)); }); });
(void)({ const Value t259808 = get(get(self, NM(445), SITE(171487)), NM(258), SITE(171488)); ({ const Value t259809[] = {Value(function(w19444, "", 2, {l_102937, V3_102936}, 2))}; invoke(t259808, NM(21), SITE(171489), t259809, uint32_t(1)); }); });
}
}
return ({ const Value t259810 = l_102937; ({ const Value t259811[] = {Value(function(w19445, "", 1, {V3_102936}, 2))}; invoke(t259810, NM(52), SITE(171490), t259811, uint32_t(1)); }); });
}
// function 163557
Value w19444(const Call& c) { Globals& G = *now_; (void)c;   const Value l_102937 = c.fn->held_()[0]; const Value V3_102936 = c.fn->held_()[1];  Value m3_102942 = c[0]; Value n3_102943 = c[1]; 
return ({ const Value t259821 = l_102937; ({ const Value t259822[] = {made(SHAPE(2578), {add(TX(2114), n3_102943), ({ const Value t259823 = V3_102936; ({ const Value t259824[] = {Value((num(m3_102942) - 0.6))}; invoke(t259823, NM(83), SITE(171504), t259824, uint32_t(1)); }); }), Value(({ Value t259826 = get(V3_102936, NM(88), SITE(171505)); (num(t259826) - ({ double t259825 = (G.HIGH5_4890 - 0.25); (t259825 * num(get(V3_102936, NM(135), SITE(171506)))); })); })), Value((1.2 * num(get(V3_102936, NM(135), SITE(171507))))), Value((0.25 * num(get(V3_102936, NM(135), SITE(171508)))))})}; invoke(t259821, NM(2), SITE(171509), t259822, uint32_t(1)); }); });
}
// touch2 163644
Value w19460(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_102990 = c.fn->held_()[0];  Value id_102993 = c[0]; 
Value u_102994 = element(get(self, NM(1326), SITE(171729)), id_102993);
return Value((truthy(u_102994) ? (num(t_102990) - num(get(u_102994, NM(53), SITE(171730)))) : 99.0));
}
// function 164621
Value w19629(const Call& c) { Globals& G = *now_; (void)c;   const Value play_103472 = c.fn->held_()[0]; const Value d_103471 = c.fn->held_()[1];  Value c2_103473 = c[0]; 
Value a2_103474 = ({ const Value t261250[] = {c2_103473, d_103471}; call(play_103472, undefined, t261250, uint32_t(2)); }); Value b_103475 = ({ const Value t261251[] = {get(d_103471, NM(110), SITE(172835))}; call(G.bodyOf_87, undefined, t261251, uint32_t(1)); }); Value q2_103476 = ({ const Value t261252[] = {b_103475, get(({ const Value t261253[] = {get(d_103471, NM(110), SITE(172836)), get(d_103471, NM(1021), SITE(172837))}; call(G.paintOf2_1261, undefined, t261253, uint32_t(2)); }), NM(128), SITE(172838))}; call(G.dress_1332, undefined, t261252, uint32_t(2)); }); Value own8_103477 = ({ Obj* t261254 = object(5); t261254->put(NM(130), get(q2_103476, NM(161), SITE(172839))); t261254->put(NM(131), get(q2_103476, NM(161), SITE(172840))); t261254->put(NM(134), TX(3779)); copyInto(t261254, (truthy(get(q2_103476, NM(48), SITE(172842))) ? made(SHAPE(1957), {get(q2_103476, NM(48), SITE(172841))}) : Value(0.0))); t261254->put(NM(670), ({ const Value t261255 = get(q2_103476, NM(143), SITE(172843)); truthy(t261255) ? t261255 : (truthy(get(element(G.ART_1313, b_103475), NM(371), SITE(172844))) ? TX(340) : TX(1565)); })); Value{t261254}; }); Value was_103478 = get(a2_103474, NM(53), SITE(172845));
return ({ Obj* t261256 = object(2); copyInto(t261256, a2_103474); t261256->put(NM(53), Value(function(w19630, "at", 1, {was_103478, own8_103477}, 2))); Value{t261256}; });
}
// function 164773
Value w19658(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_103534 = c[0]; 
return ({ const Value t261470 = G.Film_5272; ({ const Value t261471[] = {q2_103534, ({ const Value t261472 = self; ({ const Value t261473[] = {q2_103534}; invoke(t261472, NM(930), SITE(173028), t261473, uint32_t(1)); }); })}; invoke(t261470, NM(2898), SITE(173029), t261471, uint32_t(2)); }); });
}
// function 165362
Value w19747(const Call& c) { (void)c;   const double o_103922 = num(c.fn->held_()[0]);  Value h4_103924 = c[0]; 
return ({ const Value t262338 = add(TX(10), ({ const Value t262336 = Value(double(i32((num(({ const Value t262335[] = {h4_103924, Value(16.0)}; call(global(NM(1106), SITE(173497)), undefined, t262335, uint32_t(2)); })) * o_103922)) | i32(0.0))); ({ const Value t262337[] = {Value(16.0)}; invoke(t262336, NM(986), SITE(173498), t262337, uint32_t(1)); }); })); ({ const Value t262339[] = {Value((-2.0))}; invoke(t262338, NM(211), SITE(173499), t262339, uint32_t(1)); }); });
}
// wake 165725
Value w19792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104062 = c[0]; 
(void)({ const Value t262813 = self; invoke(t262813, NM(2102), SITE(173830), nullptr, uint32_t(0)); });
(void)({ const Value t262815 = ({ const Value t262814 = id_104062; set(self, NM(1271), t262814, SITE(173831)); t262814; }); set(self, NM(101), t262815, SITE(173832)); t262815; });
(void)({ const Value t262821 = (truthy(get(self, NM(523), SITE(173835))) ? element(G.END_5345, id_104062) : (equal(({ const Value t262820 = ({ Value t262817; t262817 = ({ const Value t262818 = get(self, NM(3526), SITE(173833)); const Value t262819 = get(t262818, NM(2368), SITE(173834)); if (t262819.none()) goto L262816; call(t262819, t262818, nullptr, uint32_t(0)); }); L262816: t262817; }); !t262820.none() ? t262820 : Value(2.0); }), Value(1.0)) ? element(G.SHORT6_5346, id_104062) : Value(0.0))); set(self, NM(122), t262821, SITE(173836)); t262821; });
(void)({ const Value t262824 = ({ const Value t262822 = element(G.CUES_5350, id_104062); ({ const Value t262823[] = {Value(function(w19793, "", 1, {self}, 2))}; invoke(t262822, NM(500), SITE(173837), t262823, uint32_t(1)); }); }); set(self, NM(3622), t262824, SITE(173838)); t262824; });
if (less(get(self, NM(3622), SITE(173839)), Value(0.0), 0)) {
(void)({ const double t262825 = 99.0; set(self, NM(3622), Value(t262825), SITE(173840)); t262825; });
}
(void)({ const Value t262827 = ({ const Value t262826 = get(self, NM(523), SITE(173841)); !truthy(t262826) ? t262826 : Value(equal(id_104062, TX(3014))); }); set(self, NM(336), t262827, SITE(173842)); t262827; });
(void)({ const Value t262828 = (truthy(get(self, NM(336), SITE(173843))) ? Value((G.START4_5307 + 0.4)) : null); set(self, NM(3999), t262828, SITE(173844)); t262828; });
(void)({ const double t262829 = (truthy(get(self, NM(336), SITE(173845))) ? 9.0 : 0.0); set(self, NM(2135), Value(t262829), SITE(173846)); t262829; });
(void)({ const double t262830 = 0.0; set(self, NM(1443), Value(t262830), SITE(173847)); t262830; });
(void)({ const bool t262831 = true; set(self, NM(1273), Value(t262831), SITE(173848)); t262831; });
if (equal(id_104062, TX(3014))) {
{
(void)({ const Value t262836 = (truthy(({ Value t262833; t262833 = ({ const Value t262834 = get(get(self, NM(3526), SITE(173849)), NM(932), SITE(173850)); if (t262834.none()) goto L262832; ({ const Value t262835[] = {get(get(get(self, NM(217), SITE(173851)), NM(2022), SITE(173852)), NM(2281), SITE(173853))}; invoke(t262834, NM(371), SITE(173854), t262835, uint32_t(1)); }); }); L262832: t262833; })) ? made(SHAPE(528), {Value(false)}) : null); set(self, NM(1915), t262836, SITE(173855)); t262836; });
}
}
(void)({ const Value t262837 = self; ({ const Value t262838[] = {id_104062}; invoke(t262837, NM(1034), SITE(173856), t262838, uint32_t(1)); }); });
(void)({ const Value t262839 = self; invoke(t262839, NM(1953), SITE(173857), nullptr, uint32_t(0)); });
return undefined;
}
// function 166392
Value w19855(const Call& c) { Globals& G = *now_; (void)c;     Value p2_104430 = c[0]; 
(void)({ const Value t263866 = p2_104430; ({ const Value t263867[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t263868 = p2_104430; ({ const Value t263869[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5674)}), listed({Value(0.5), TX(17119)}), listed({Value(1.0), TX(1633)})}; invoke(t263868, NM(236), SITE(174842), t263869, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t263866, NM(221), SITE(174843), t263867, uint32_t(4)); }); });
{ double i_104431 = 0.0;
for (; (i_104431 < 5.0); (i_104431 = (i_104431 + 1.0))) {
(void)({ const Value t263871 = p2_104430; ({ const Value t263872[] = {listed({listed({Value((0.036 + (i_104431 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_104431 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_104431, 2.0))))}), listed({Value((0.041 + (i_104431 * 0.0075))), Value((-0.0048))})}), TX(7017), Value(0.0)}; invoke(t263871, NM(221), SITE(174844), t263872, uint32_t(3)); }); });
} }
(void)({ const Value t263873 = p2_104430; ({ const Value t263874[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1698), Value(0.0014)}; invoke(t263873, NM(183), SITE(174845), t263874, uint32_t(3)); }); });
(void)({ const Value t263875 = p2_104430; ({ const Value t263876[] = {TX(17120), TX(210)}; invoke(t263875, NM(217), SITE(174846), t263876, uint32_t(2)); }); });
(void)({ const Value t263877 = p2_104430; ({ const Value t263878[] = {Value(0.002), Value(0.0), Value(0.0042), TX(7017), G.INK17_5335, Value(0.001)}; invoke(t263877, NM(112), SITE(174847), t263878, uint32_t(6)); }); });
(void)({ const Value t263879 = p2_104430; ({ const Value t263880[] = {TX(17121), TX(5865), Value(0.0)}; invoke(t263879, NM(217), SITE(174848), t263880, uint32_t(3)); }); });
(void)({ const Value t263881 = p2_104430; ({ const Value t263882[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17122), Value(0.0014)}; invoke(t263881, NM(183), SITE(174849), t263882, uint32_t(3)); }); });
return undefined;
}
// reach 166762
Value w19918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104636 = c[0]; Value a2_104637 = c[1]; 
const Value t264275 = listOf(({ const Value t264274 = ({ Value t264273 = G.SLEEVE_5377; element(t264273, get(a2_104637, NM(909), SITE(175106))); }); truthy(t264274) ? t264274 : G.YOU_5378; })); Value cloth4_104638 = element(t264275, 0.0); Value cuff2_104639 = element(t264275, 1.0); Value skin3_104640 = (equal(get(a2_104637, NM(909), SITE(175107)), TX(3568)) ? TX(6923) : TX(4142)); bool oil3_104641 = equal(cloth4_104638, TX(17156));
if (equal(get(a2_104637, NM(499), SITE(175108)), TX(72))) {
(void)({ const Value t264276 = self; ({ const Value t264277[] = {p_104636, Value((num(get(a2_104637, NM(7), SITE(175109))) - 0.03)), Value((num(get(a2_104637, NM(8), SITE(175110))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t264276, NM(147), SITE(175111), t264277, uint32_t(5)); }); });
}
if (equal(get(a2_104637, NM(499), SITE(175112)), TX(2020))) {
(void)({ const Value t264278 = self; ({ const Value t264279[] = {p_104636, Value((num(get(a2_104637, NM(7), SITE(175113))) - 0.03)), Value((num(get(a2_104637, NM(8), SITE(175114))) - 0.06))}; invoke(t264278, NM(941), SITE(175115), t264279, uint32_t(3)); }); });
}
if (equal(get(a2_104637, NM(499), SITE(175116)), TX(4622))) {
{
(void)({ const Value t264280 = p_104636; ({ const Value t264281[] = {Value((num(get(a2_104637, NM(7), SITE(175117))) - 0.004)), Value((num(get(a2_104637, NM(8), SITE(175118))) - 0.008)), Value(0.0125), TX(4282)}; invoke(t264280, NM(112), SITE(175119), t264281, uint32_t(4)); }); });
(void)({ const Value t264282 = p_104636; ({ const Value t264283[] = {Value((num(get(a2_104637, NM(7), SITE(175120))) - 0.004)), Value((num(get(a2_104637, NM(8), SITE(175121))) - 0.008)), Value(0.0085), Value(0.0), TX(17167), Value(0.0014)}; invoke(t264282, NM(112), SITE(175122), t264283, uint32_t(6)); }); });
}
}
(void)({ const Value t264284 = p_104636; ({ const Value t264285[] = {get(a2_104637, NM(7), SITE(175123)), get(a2_104637, NM(8), SITE(175124)), Value(function(w19919, "", 1, {skin3_104640, Value(oil3_104641), cloth4_104638, cuff2_104639, a2_104637}, 2)), Value(0.3)}; invoke(t264284, NM(431), SITE(175125), t264285, uint32_t(4)); }); });
return undefined;
}
// live 167618
Value w20033(const Call& c) { Globals& G = *now_; (void)c;   const double T4_105159 = num(c.fn->held_()[0]); const double C5_105161 = num(c.fn->held_()[1]); const Value q2_105157 = c.fn->held_()[2]; const bool big3_105158 = truthy(c.fn->held_()[3]); const double V3_105160 = num(c.fn->held_()[4]);  Value p_105168 = c[0]; Value t_105169 = c[1]; 
for (Walk t265583(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t265583.next();) { const Value t265584 = listOf(t265583.now()); Value a2_105171 = element(t265584, 0.0); Value b_105172 = element(t265584, 1.0); Value i_105173 = element(t265584, 2.0); Value y_105174 = element(t265584, 3.0);
{
double u_105175 = ((num(t_105169) - num(a2_105171)) / 1.5);
if (((u_105175 > 0.0) && (u_105175 < 1.0))) {
(void)({ const Value t265585 = p_105168; ({ const Value t265586[] = {i_105173, (less(b_105172, Value(0.0), 1) ? ({ const Value t265587[] = {Value((-3.0)), Value(14.0), Value(u_105175)}; call(G.mix38_5410, undefined, t265587, uint32_t(3)); }) : ({ const Value t265588[] = {Value(14.0), Value((-3.0)), Value(u_105175)}; call(G.mix38_5410, undefined, t265588, uint32_t(3)); })), y_105174, Value(0.9), made(SHAPE(2723), {Value(1.0), b_105172, Value(1.0), Value((num(t_105169) * 40.0)), Value(1.0)})}; invoke(t265585, NM(930), SITE(175892), t265586, uint32_t(5)); }); });
}
}
}
(void)({ const Value t265589 = p_105168; ({ const Value t265590[] = {Value(T4_105159), Value(2.4), Value(0.5), Value(0.07)}; invoke(t265589, NM(315), SITE(175893), t265590, uint32_t(4)); }); });
double lean5_105170 = 0.03;
(void)({ const Value t265591 = p_105168; ({ const Value t265592[] = {Value((T4_105159 + 0.3)), Value(0.3), Value(function(w20034, "", 1, {Value(C5_105161), q2_105157}, 2)), Value((-lean5_105170))}; invoke(t265591, NM(431), SITE(175894), t265592, uint32_t(4)); }); });
(void)({ const Value t265593 = p_105168; ({ const Value t265594[] = {Value((T4_105159 + 0.1)), Value(0.0), Value(function(w20035, "", 1, {}, 2))}; invoke(t265593, NM(431), SITE(175895), t265594, uint32_t(3)); }); });
if (big3_105158) {
(void)({ const Value t265595[] = {p_105168, get(q2_105157, NM(3252), SITE(175896)), Value((V3_105160 + (num(({ const Value t265596[] = {get(q2_105157, NM(3252), SITE(175897))}; call(G.long3_5420, undefined, t265596, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_5422, undefined, t265595, uint32_t(4)); });
} else {
{
(void)({ const Value t265597 = p_105168; ({ const Value t265598[] = {Value((V3_105160 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t265597, NM(315), SITE(175898), t265598, uint32_t(4)); }); });
(void)({ const Value t265599 = p_105168; ({ const Value t265600[] = {glue({TX(1643), Value(V3_105160), TX(17323), Value((V3_105160 + 5.0)), TX(17324), Value((V3_105160 + 0.12)), TX(1525), Value(V3_105160), TX(17325), Value(V3_105160), TX(17326)}), ({ const Value t265601 = p_105168; ({ const Value t265602[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17327)}), listed({Value(0.6), TX(16578)}), listed({Value(1.0), TX(17287)})}; invoke(t265601, NM(236), SITE(175899), t265602, uint32_t(7)); }); })}; invoke(t265599, NM(217), SITE(175900), t265600, uint32_t(2)); }); });
(void)({ const Value t265603 = p_105168; ({ const Value t265604[] = {Value(V3_105160), Value(0.34), Value(5.0), Value(0.14), TX(5572)}; invoke(t265603, NM(126), SITE(175901), t265604, uint32_t(5)); }); });
(void)({ const Value t265605 = p_105168; ({ const Value t265606[] = {Value((V3_105160 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17328), G.INK20_5408, Value(0.04)}; invoke(t265605, NM(126), SITE(175902), t265606, uint32_t(7)); }); });
(void)({ const Value t265607 = p_105168; ({ const Value t265608[] = {listed({listed({Value((V3_105160 + 1.7)), Value(0.5)}), listed({Value((V3_105160 + 1.7)), Value(2.1)})}), TX(4111), Value(0.015)}; invoke(t265607, NM(183), SITE(175903), t265608, uint32_t(3)); }); });
(void)({ const Value t265609 = p_105168; ({ const Value t265610[] = {Value((V3_105160 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3823)}; invoke(t265609, NM(126), SITE(175904), t265610, uint32_t(5)); }); });
(void)({ const Value t265611 = p_105168; ({ const Value t265612[] = {Value((V3_105160 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(17329)}; invoke(t265611, NM(126), SITE(175905), t265612, uint32_t(5)); }); });
(void)({ const Value t265613 = p_105168; ({ const Value t265614[] = {Value((V3_105160 + 1.25)), Value(0.33), Value(0.33), TX(5160)}; invoke(t265613, NM(112), SITE(175906), t265614, uint32_t(4)); }); });
(void)({ const Value t265615 = p_105168; ({ const Value t265616[] = {Value((V3_105160 + 1.25)), Value(0.33), Value(0.18), TX(1697)}; invoke(t265615, NM(112), SITE(175907), t265616, uint32_t(4)); }); });
}
}
(void)({ const Value t265617[] = {p_105168, Value((big3_105158 ? 2.75 : 6.35)), get(q2_105157, NM(49), SITE(175908)), ({ Obj* t265618 = object(5); t265618->put(NM(122), t_105169); t265618->put(NM(113), ((less(t_105169, Value(4.1), 1) && less(t_105169, Value(6.2), 0)) ? TX(709) : TX(735))); t265618->put(NM(57), TX(59)); t265618->put(NM(114), Value((-1.0))); copyInto(t265618, ((less(t_105169, Value(4.1), 1) && less(t_105169, Value(6.2), 0)) ? made(SHAPE(2724), {TX(735), made(SHAPE(2725), {Value(({ double t265621 = (0.3 * num(({ const Value t265619[] = {t_105169, Value(4.1), Value(4.6)}; call(G.st3_5365, undefined, t265619, uint32_t(3)); }))); (t265621 * (1.0 - num(({ const Value t265620[] = {t_105169, Value(5.7), Value(6.2)}; call(G.st3_5365, undefined, t265620, uint32_t(3)); })))); })), Value(({ double t265624 = (0.12 * num(({ const Value t265622[] = {t_105169, Value(4.1), Value(4.6)}; call(G.st3_5365, undefined, t265622, uint32_t(3)); }))); (t265624 * (1.0 - num(({ const Value t265623[] = {t_105169, Value(5.7), Value(6.2)}; call(G.st3_5365, undefined, t265623, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t265618}; })}; call(G.man2_5418, undefined, t265617, uint32_t(4)); });
(void)({ const Value t265625[] = {p_105168, t_105169, Value(11.0), Value(26.0)}; call(G.splash_5424, undefined, t265625, uint32_t(4)); });
(void)({ const Value t265626[] = {p_105168, t_105169, Value(11.0), Value(2.8), Value(90.0), get(q2_105157, NM(106), SITE(175909))}; call(G.rain_5423, undefined, t265626, uint32_t(6)); });
return undefined;
}
// pcar 168005
Value w20096(const Call& c) { (void)c;     Value q2_105325 = c[0]; 
return made(SHAPE(2740), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4421), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(468), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(468), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(468), Value((-6.0)), Value(0.4)})}), Value(function(w20097, "back", 3, {}, 2)), Value(function(w20098, "live", 2, {q2_105325}, 0))});
}
// function 168045
Value w20099(const Call& c) { (void)c;   const Value c2_105338 = c.fn->held_()[0];  Value x_105341 = c[0]; Value k_105342 = c[1]; 
return ({ const Value t266074 = x_105341; ({ const Value t266075[] = {c2_105338, Value(((-num(get(c2_105338, NM(27), SITE(176110)))) / 2.0)), Value(({ double t266076 = (-num(get(c2_105338, NM(40), SITE(176111)))); (t266076 + (0.06 * num(k_105342))); }))}; invoke(t266074, NM(46), SITE(176112), t266075, uint32_t(3)); }); });
}
// function 168366
Value w20157(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105465 = c.fn->held_()[0];  Value p2_105473 = c[0]; 
(void)({ const Value t266483 = p2_105473; ({ const Value t266484[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t266483, NM(315), SITE(176247), t266484, uint32_t(3)); }); });
(void)({ const Value t266485 = p2_105473; ({ const Value t266486[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1636), G.INK20_5408, Value(0.03)}; invoke(t266485, NM(126), SITE(176248), t266486, uint32_t(7)); }); });
(void)({ const Value t266487 = p2_105473; ({ const Value t266488[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1635)}; invoke(t266487, NM(126), SITE(176249), t266488, uint32_t(5)); }); });
(void)({ const Value t266489 = p2_105473; ({ const Value t266490[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1635), Value(0.03)}; invoke(t266489, NM(175), SITE(176250), t266490, uint32_t(7)); }); });
(void)({ const Value t266491 = p2_105473; ({ const Value t266492[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_105465, Value(2.3), 1) ? TX(17337) : TX(4068)), Value(0.0)}; invoke(t266491, NM(112), SITE(176251), t266492, uint32_t(5)); }); });
(void)({ const Value t266493 = p2_105473; ({ const Value t266494[] = {TX(17437), Value(0.0), TX(5180), Value(0.03)}; invoke(t266493, NM(217), SITE(176252), t266494, uint32_t(4)); }); });
return undefined;
}
// hills4 169081
Value w20239(const Call& c) { (void)c;     Value p_105724 = c[0]; Value w_105725 = c[1]; Value y_105726 = c[2]; Value t267112 = c[3]; if (t267112.undef()) t267112 = TX(17547); Value c1_105727 = t267112; Value t267113 = c[4]; if (t267113.undef()) t267113 = TX(17548); Value c2_105728 = t267113; 

(void)f20240(9.0, 0.62, c1_105727, 3.0, y_105726, w_105725, p_105724);
(void)f20240(22.0, 0.3, c2_105728, 4.0, y_105726, w_105725, p_105724);
return undefined;
}
// inside11 169219
Value w20267(const Call& c) { Globals& G = *now_; (void)c;     Value p_105869 = c[0]; Value q2_105870 = c[1]; Value a2_105871 = c[2]; Value dir_105872 = c[3]; Value seats2_105873 = c[4]; Value t267347 = c[5]; if (t267347.undef()) t267347 = Value(object()); Value o_105874 = t267347; 
(void)({ const Value t267348[] = {p_105869, q2_105870, a2_105871, dir_105872, ({ Obj* t267349 = object(2); t267349->put(NM(1085), Value(2.0)); copyInto(t267349, o_105874); Value{t267349}; })}; call(G.auto_5422, undefined, t267348, uint32_t(5)); });
Value P14_105875 = ({ const Value t267350[] = {get(q2_105870, NM(110), SITE(176678))}; call(G.panes2_1315, undefined, t267350, uint32_t(1)); });
if (!truthy(P14_105875)) {
return undefined;
}
double x02_105876 = (num(a2_105871) - ((num(dir_105872) * num(({ Value t267353 = get(({ Value t267351 = G.ART_1313; element(t267351, get(q2_105870, NM(110), SITE(176679))); }), NM(534), SITE(176680)); add(t267353, get(({ Value t267352 = G.ART_1313; element(t267352, get(q2_105870, NM(110), SITE(176681))); }), NM(532), SITE(176682))); }))) / 2.0)); Value x_105877 = get(p_105869, NM(7), SITE(176683));
(void)({ const Value t267354 = x_105877; invoke(t267354, NM(31), SITE(176684), nullptr, uint32_t(0)); });
(void)({ const Value t267355 = x_105877; ({ const Value t267356[] = {Value(x02_105876), Value(0.0)}; invoke(t267355, NM(180), SITE(176685), t267356, uint32_t(2)); }); });
(void)({ const Value t267357 = x_105877; ({ const Value t267358[] = {Value((num(dir_105872) * 0.01)), Value(0.01)}; invoke(t267357, NM(155), SITE(176686), t267358, uint32_t(2)); }); });
(void)({ const Value t267359 = x_105877; ({ const Value t267360[] = {get(P14_105875, NM(244), SITE(176687))}; invoke(t267359, NM(290), SITE(176688), t267360, uint32_t(1)); }); });
(void)({ const Value t267361 = x_105877; ({ const Value t267362[] = {Value((num(dir_105872) * 100.0)), Value(100.0)}; invoke(t267361, NM(155), SITE(176689), t267362, uint32_t(2)); }); });
(void)({ const Value t267363 = p_105869; ({ const Value t267364[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_105874, NM(764), SITE(176690))) ? TX(17574) : TX(17575)), Value(0.0)}; invoke(t267363, NM(126), SITE(176691), t267364, uint32_t(6)); }); });
for (Walk t267365(seats2_105873); t267365.next();) { const Value t267366 = listOf(t267365.now()); Value s2_105878 = element(t267366, 0.0); Value who4_105879 = element(t267366, 1.0); Value m3_105880 = element(t267366, 2.0);
(void)({ const Value t267367[] = {p_105869, Value((num(dir_105872) * num(s2_105878))), who4_105879, ({ Obj* t267368 = object(6); copyInto(t267368, ({ const Value t267369[] = {who4_105879}; call(G.LOOK7_5470, undefined, t267369, uint32_t(1)); })); t267368->put(NM(114), dir_105872); t267368->put(NM(315), Value(0.0)); t267368->put(NM(113), TX(866)); copyInto(t267368, m3_105880); t267368->put(NM(135), Value(0.86)); Value{t267368}; }), ({ const Value t267373 = ({ Value t267371; t267371 = ({ const Value t267372 = m3_105880; if (t267372.none()) goto L267370; get(t267372, NM(8), SITE(176692)); }); L267370: t267371; }); !t267373.none() ? t267373 : Value(0.13); })}; call(G.man2_5418, undefined, t267367, uint32_t(5)); });
}
if (!truthy(get(o_105874, NM(764), SITE(176693)))) {
(void)({ const Value t267374 = p_105869; ({ const Value t267375[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(17576), Value(0.0)}; invoke(t267374, NM(126), SITE(176694), t267375, uint32_t(6)); }); });
}
(void)({ const Value t267376 = x_105877; invoke(t267376, NM(38), SITE(176695), nullptr, uint32_t(0)); });
return undefined;
}
// shed3 169288
Value w20277(const Call& c) { Globals& G = *now_; (void)c;     Value p_105906 = c[0]; Value w_105907 = c[1]; Value h4_105908 = c[2]; Value wet7_105909 = c[3]; 
(void)({ const Value t267469[] = {p_105906, Value((-0.1)), add(w_105907, Value(0.2)), add(h4_105908, Value(0.2)), TX(17596), Value(0.26)}; call(G.planks3_5439, undefined, t267469, uint32_t(6)); });
(void)({ const Value t267470 = p_105906; ({ const Value t267471[] = {Value((-0.1)), Value((-2.0)), add(w_105907, Value(0.2)), Value(2.0), ({ const Value t267472 = p_105906; ({ const Value t267473[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17597)}), listed({Value(1.0), TX(17598)})}; invoke(t267472, NM(236), SITE(176737), t267473, uint32_t(6)); }); }), Value(0.0)}; invoke(t267470, NM(126), SITE(176738), t267471, uint32_t(6)); }); });
{ double i_105910 = 0.0;
for (; (i_105910 < 6.0); (i_105910 = (i_105910 + 1.0))) {
(void)({ const Value t267475 = p_105906; ({ const Value t267476[] = {Value((num(({ const Value t267477[] = {Value(i_105910), Value(1.0)}; call(G.hash_224, undefined, t267477, uint32_t(2)); })) * num(w_105907))), Value(((-0.1) - (0.25 * num(({ const Value t267478[] = {Value(i_105910), Value(2.0)}; call(G.hash_224, undefined, t267478, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(17599), Value(0.0)}; invoke(t267475, NM(216), SITE(176739), t267476, uint32_t(6)); }); });
} }
(void)({ const Value t267479 = p_105906; ({ const Value t267480[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_105909) ? ({ const Value t267481 = p_105906; ({ const Value t267482[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17600)}), listed({Value(1.0), TX(17601)})}; invoke(t267481, NM(236), SITE(176740), t267482, uint32_t(6)); }); }) : ({ const Value t267483 = p_105906; ({ const Value t267484[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17602)}), listed({Value(0.4), TX(17603)}), listed({Value(1.0), TX(17604)})}; invoke(t267483, NM(236), SITE(176741), t267484, uint32_t(7)); }); })), TX(7017), Value(0.0), Value(0.07)}; invoke(t267479, NM(126), SITE(176742), t267480, uint32_t(8)); }); });
(void)({ const Value t267485 = p_105906; ({ const Value t267486[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_105909) ? TX(17605) : TX(17606)), Value(0.0)}; invoke(t267485, NM(126), SITE(176743), t267486, uint32_t(6)); }); });
(void)({ const Value t267487 = p_105906; ({ const Value t267488[] = {Value(2.15), Value(1.3), Value(function(w20278, "", 1, {}, 2))}; invoke(t267487, NM(431), SITE(176744), t267488, uint32_t(3)); }); });
(void)({ const Value t267489 = p_105906; ({ const Value t267490[] = {Value(2.0), Value(0.0), Value(function(w20279, "", 1, {}, 2))}; invoke(t267489, NM(431), SITE(176745), t267490, uint32_t(3)); }); });
(void)({ const Value t267491 = p_105906; ({ const Value t267492[] = {Value(4.05), Value(0.0), Value(function(w20280, "", 1, {}, 2))}; invoke(t267491, NM(431), SITE(176746), t267492, uint32_t(3)); }); });
(void)({ const Value t267493 = p_105906; ({ const Value t267494[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(17607)}; invoke(t267493, NM(126), SITE(176747), t267494, uint32_t(5)); }); });
(void)({ const Value t267495 = p_105906; ({ const Value t267496[] = {TX(3837), Value(4.78), Value(2.36), Value(0.16), TX(3823)}; invoke(t267495, NM(122), SITE(176748), t267496, uint32_t(5)); }); });
(void)({ const Value t267497 = p_105906; ({ const Value t267498[] = {TX(17608), Value(4.78), Value(2.14), Value(0.11), TX(17174)}; invoke(t267497, NM(122), SITE(176749), t267498, uint32_t(5)); }); });
(void)({ const Value t267499 = p_105906; ({ const Value t267500[] = {TX(17609), Value(4.78), Value(1.98), Value(0.11), TX(17174)}; invoke(t267499, NM(122), SITE(176750), t267500, uint32_t(5)); }); });
return undefined;
}
// back 169588
Value w20332(const Call& c) { Globals& G = *now_; (void)c;     Value p_106040 = c[0]; Value w_106041 = c[1]; Value h4_106042 = c[2]; 
(void)({ const Value t267905[] = {p_106040, w_106041, h4_106042, made(SHAPE(2781), {listed({TX(4729), TX(17670)}), listed({TX(17671), TX(17672)}), TX(17673), TX(17674), Value(0.7), Value(0.2)})}; call(G.strip3_5500, undefined, t267905, uint32_t(4)); });
(void)({ const Value t267906[] = {p_106040, Value(4.5), Value(0.42)}; call(G.eye3_5477, undefined, t267906, uint32_t(3)); });
(void)({ const Value t267907[] = {p_106040, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_5478, undefined, t267907, uint32_t(4)); });
(void)({ const Value t267908[] = {p_106040, w_106041, Value((-0.42)), TX(17622), TX(17623), Value(30.0)}; call(G.grass2_5471, undefined, t267908, uint32_t(6)); });
return undefined;
}
// back 169681
Value w20349(const Call& c) { Globals& G = *now_; (void)c;     Value p_106076 = c[0]; Value w_106077 = c[1]; Value h4_106078 = c[2]; 
(void)({ const Value t268023[] = {p_106076, w_106077, h4_106078, TX(17618), TX(17696)}; call(G.night10_5427, undefined, t268023, uint32_t(5)); });
(void)({ const Value t268024[] = {p_106076, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_5474, undefined, t268024, uint32_t(4)); });
(void)({ const Value t268025[] = {p_106076, w_106077, Value(0.7)}; call(G.hills4_5472, undefined, t268025, uint32_t(3)); });
(void)({ const Value t268026[] = {p_106076, w_106077, Value(0.6)}; call(G.trees2_5473, undefined, t268026, uint32_t(3)); });
(void)({ const Value t268027 = p_106076; ({ const Value t268028[] = {Value((-0.1)), Value(0.2), add(w_106077, Value(0.2)), Value(0.46), TX(17279), Value(0.0)}; invoke(t268027, NM(126), SITE(177010), t268028, uint32_t(6)); }); });
(void)({ const Value t268029[] = {p_106076, w_106077, Value(0.22), TX(17697), TX(17698), Value(50.0)}; call(G.grass2_5471, undefined, t268029, uint32_t(6)); });
(void)({ const Value t268030[] = {p_106076, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(861), {Value(1.0)})}; call(G.tower5_5483, undefined, t268030, uint32_t(5)); });
(void)({ const Value t268031 = p_106076; ({ const Value t268032[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1636), Value(0.07)}; invoke(t268031, NM(255), SITE(177011), t268032, uint32_t(3)); }); });
(void)({ const Value t268033 = p_106076; ({ const Value t268034[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1636), Value(0.07)}; invoke(t268033, NM(255), SITE(177012), t268034, uint32_t(3)); }); });
(void)({ const Value t268035 = p_106076; ({ const Value t268036[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(234), G.INK21_5463, Value(0.04)}; invoke(t268035, NM(126), SITE(177013), t268036, uint32_t(7)); }); });
(void)({ const Value t268037 = p_106076; ({ const Value t268038[] = {TX(17699), Value(3.5), Value(2.66), Value(0.12), TX(4163), TX(12), Value(600.0)}; invoke(t268037, NM(122), SITE(177014), t268038, uint32_t(7)); }); });
(void)({ const Value t268039 = p_106076; ({ const Value t268040[] = {TX(17700), Value(4.25), Value(2.1), Value(0.52), TX(17701), TX(11), Value(600.0)}; invoke(t268039, NM(122), SITE(177015), t268040, uint32_t(7)); }); });
return undefined;
}
// back 169740
Value w20360(const Call& c) { Globals& G = *now_; (void)c;     Value p_106095 = c[0]; Value w_106096 = c[1]; Value h4_106097 = c[2]; 
(void)({ const Value t268102[] = {p_106095, w_106096, h4_106097, made(SHAPE(2792), {listed({TX(17714), TX(17715)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_5500, undefined, t268102, uint32_t(4)); });
(void)({ const Value t268103[] = {p_106095, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5476, undefined, t268103, uint32_t(5)); });
(void)({ const Value t268104[] = {p_106095, w_106096, Value(0.02), TX(17716), TX(17717), Value(90.0)}; call(G.grass2_5471, undefined, t268104, uint32_t(6)); });
return undefined;
}
// function 169794
Value w20367(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106112 = c.fn->held_()[0];  Value p2_106113 = c[0]; 
return ({ const Value t268190[] = {p2_106113, made(SHAPE(570), {(less(a2_106112, Value(1.5), 0) ? TX(3856) : TX(17271))})}; call(G.mug_1529, undefined, t268190, uint32_t(2)); });
}
// home 169986
Value w20401(const Call& c) { (void)c;      
return made(SHAPE(2769), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4408), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(17783), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w20402, "back", 4, {}, 2)), Value(function(w20405, "live", 3, {}, 2)), Value(function(w20407, "over", 1, {}, 2))});
}
// dusk 170125
Value w20426(const Call& c) { (void)c;     Value q2_106252 = c[0]; 
Value e_106253 = ({ Value t268621; t268621 = ({ const Value t268624 = ({ const Value t268623 = ({ const Value t268622 = get(q2_106252, NM(302), SITE(177254)); if (t268622.none()) goto L268620; get(t268622, NM(77), SITE(177255)); }); if (t268623.none()) goto L268620; get(t268623, NM(1983), SITE(177256)); }); if (t268624.none()) goto L268620; get(t268624, NM(75), SITE(177257)); }); L268620: t268621; });
return made(SHAPE(2817), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4593), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(4726), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(17804), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w20427, "back", 3, {e_106253}, 2)), Value(function(w20428, "live", 3, {e_106253}, 2)), Value(function(w20430, "over", 1, {}, 2))});
}
// function 170443
Value w20473(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106406 = c[0]; 
(void)({ const Value t268997[] = {p2_106406, Value(0.35), Value(0.0)}; call(G.eye3_5477, undefined, t268997, uint32_t(3)); });
return undefined;
}
// function 170456
Value w20478(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106416 = c.fn->held_()[0];  Value p_106417 = c[0]; Value w_106418 = c[1]; Value h4_106419 = c[2]; 
(void)({ const Value t269023[] = {p_106417, w_106418, h4_106419, ({ Obj* t269024 = object(3); t269024->put(NM(8), Value(0.3)); t269024->put(NM(135), Value(0.34)); copyInto(t269024, (equal(get(q2_106416, NM(919), SITE(177442)), TX(2957)) ? made(SHAPE(2828), {listed({TX(17852), TX(17853)}), TX(17854)}) : made(SHAPE(2829), {listed({TX(17855), TX(17856)}), listed({TX(17857), TX(17858)}), TX(17859), TX(17860), TX(17861), listed({Value(0.86), Value(0.1)})}))); Value{t269024}; })}; call(G.FAR13_5514, undefined, t269023, uint32_t(4)); });
return undefined;
}
// nilsnear 170696
Value w20526(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106573 = c[0]; 
return ({ const Value t269461[] = {Value(1.7), Value(0.0), Value(function(w20527, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(6954), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1760), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w20528, "live", 3, {}, 2)), Value(function(w20530, "over", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269461, uint32_t(4)); });
}
// from3 171439
Value f20669(Value lines4_107019, Value at14_107020, Value name_107014, Value l_107017) { 
for (Walk t270573(lines4_107019); t270573.next();) { Value q2_107021 = t270573.now();
if (equal(element(q2_107021, 0.0), TX(1392))) {
(void)(at14_107020 = element(q2_107021, 1.0));
} else {
if (truthy(({ const Value t270574 = element(q2_107021, 0.0); !truthy(t270574) ? t270574 : Value(equal(at14_107020, name_107014)); }))) {
(void)({ const Value t270575 = l_107017; ({ const Value t270576[] = {element(q2_107021, 0.0)}; invoke(t270575, NM(232), SITE(178334), t270576, uint32_t(1)); }); });
}
}
}
return undefined;
}
// pic 171595
Value w20692(const Call& c) { Globals& G = *now_; (void)c;     Value g_107057 = c[0]; 
return glue({TX(18092), get(g_107057, NM(110), SITE(178608)), TX(13923), (truthy(get(g_107057, NM(1505), SITE(178611))) ? glue({TX(18093), ({ const Value t270795[] = {get(g_107057, NM(1505), SITE(178609))}; call(G.idOf_1267, undefined, t270795, uint32_t(1)); }), TX(18094)}) : glue({TX(18095), ({ const Value t270796 = get(g_107057, NM(1021), SITE(178610)); !t270796.none() ? t270796 : Value(0.0); }), TX(18094)})), TX(18096)});
}
// function 171606
Value w20703(const Call& c) { (void)c;     Value c2_107072 = c[0]; 
return glue({TX(13830), ({ const Value t270824 = c2_107072; ({ const Value t270825[] = {Value(0.0)}; invoke(t270824, NM(150), SITE(178633), t270825, uint32_t(1)); }); }), TX(1387)});
}
// lands 171743
Value w20725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_107098 = get(G.Runs_4876, NM(939), SITE(178774));
if (truthy(r_107098)) {
(void)({ const Value t270974[] = {get(r_107098, NM(900), SITE(178775)), get(r_107098, NM(78), SITE(178776))}; call(G.useLands_4772, undefined, t270974, uint32_t(2)); });
}
return undefined;
}
// function 171824
Value w20735(const Call& c) { (void)c;     Value d_107114 = c[0]; 
return get(d_107114, NM(122), SITE(178901));
}
// function 172177
Value w20824(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_107308 = c[0]; 
return glue({TX(18214), Value((num(({ const Value t271934 = get(self, NM(74), SITE(179818)); ({ const Value t271935[] = {c2_107308}; invoke(t271934, NM(2), SITE(179819), t271935, uint32_t(1)); }); })) - 1.0)), TX(13923), (truthy(get(c2_107308, NM(854), SITE(179820))) ? TX(13924) : TX(2)), TX(13930), ({ const Value t271936[] = {get(c2_107308, NM(1953), SITE(179821))}; call(G.h3_5539, undefined, t271936, uint32_t(1)); }), (truthy(({ const Value t271938[] = {c2_107308}; call(G.sum4_5542, undefined, t271938, uint32_t(1)); })) ? glue({TX(18089), ({ const Value t271937[] = {c2_107308}; call(G.sum4_5542, undefined, t271937, uint32_t(1)); }), TX(18075)}) : TX(2)), TX(4841)});
}
// function 172294
Value w20886(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more7_107437 = c.fn->held_()[0];   
return ({ const Value t272284 = ({ const Value t272282 = more7_107437; ({ const Value t272283[] = {Value(function(w20887, "", 1, {self}, 2))}; invoke(t272282, NM(16), SITE(180184), t272283, uint32_t(1)); }); }); ({ const Value t272285[] = {TX(2)}; invoke(t272284, NM(17), SITE(180185), t272285, uint32_t(1)); }); });
}
// side 172359
Value w20902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107474 = c[0]; 
double h4_107475 = 5.0;
for (Walk t272446(who4_107474); t272446.next();) { Value c2_107476 = t272446.now();
(void)(h4_107475 = double(u32(num(({ double t272449 = (h4_107475 * 31.0); add(Value(t272449), ({ const Value t272447 = c2_107476; ({ const Value t272448[] = {Value(0.0)}; invoke(t272447, NM(150), SITE(180336), t272448, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_107475, 7.0) - 3.0) / 9.0));
}
// helped 173170
Value w20973(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107593 = c[0]; 
if ((!truthy(a2_107593) && !truthy(G.aided_5623))) {
return undefined;
}
Value was_107594 = G.aided_5623;
(void)(G.aided_5623 = (truthy(({ Value t273017; t273017 = ({ const Value t273018 = a2_107593; if (t273018.none()) goto L273016; get(t273018, NM(97), SITE(180866)); }); L273016: t273017; })) ? a2_107593 : null));
if (truthy(({ const Value t273019 = G.aided_5623; truthy(t273019) ? t273019 : was_107594; }))) {
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
}
for (Walk t273020(({ const Value t273024 = ({ Value t273022; t273022 = ({ const Value t273023 = a2_107593; if (t273023.none()) goto L273021; get(t273023, NM(1976), SITE(180867)); }); L273021: t273022; }); truthy(t273024) ? t273024 : Value(array()); })); t273020.next();) { Value k_107595 = t273020.now();
if (equal(k_107595, TX(8376))) { if (!truthy(G.handOn_5667)) { (void)(G.handSelf_5670 = true);
(void)({ const Value t273025[] = {Value(true)}; call(G.hand6_5671, undefined, t273025, uint32_t(1)); });
 }
 } else { if (((equal(k_107595, TX(2868)) || equal(k_107595, TX(4894))) || equal(k_107595, TX(4737)))) { (void)({ const Value t273026 = G.host3_5560; ({ const Value t273027[] = {TX(4894), made(SHAPE(61), {(equal(k_107595, TX(2868)) ? Value(Jmax(50.0, num(get(get(G.host3_5560, NM(939), SITE(180868)), NM(1829), SITE(180869))))) : ({ const Value t273028 = get(a2_107593, NM(1829), SITE(180870)); truthy(t273028) ? t273028 : Value(0.0); }))})}; invoke(t273026, NM(2317), SITE(180871), t273027, uint32_t(2)); }); });
 } else { (void)({ const Value t273029 = G.host3_5560; ({ const Value t273030[] = {TX(4889), made(SHAPE(61), {Value((equal(k_107595, TX(2724)) ? (-1.0) : 0.0))})}; invoke(t273029, NM(2317), SITE(180872), t273030, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// function 173804
Value w21073(const Call& c) { Globals& G = *now_; (void)c;      
return f6059(({ const Value t273499 = G.sheet9_5774; truthy(t273499) ? t273499 : G.last5_5775; }), undefined);
}
// worth2 174285
Value w21211(const Call& c) { (void)c;     Value i_107849 = c[0]; 
return Value((!equal(get(get(i_107849, NM(2363), SITE(182042)), NM(77), SITE(182043)), TX(744)) ? num(get(i_107849, NM(495), SITE(182038))) : (less(get(i_107849, NM(495), SITE(182041)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t274213 = Value(Jpow(2.0, num(get(i_107849, NM(495), SITE(182039))))); ({ const Value t274214[] = {Value(3.0)}; invoke(t274213, NM(174), SITE(182040), t274214, uint32_t(1)); }); })))));
}
// gauges 174637
Value w21244(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_5579;
}
// first2 174838
Value w21292(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107919 = call(G.things19_5837, undefined, nullptr, uint32_t(0));
return ({ const Value t274642 = ({ const Value t274640 = l_107919; ({ const Value t274641[] = {Value(function(w21293, "", 1, {}, 2))}; invoke(t274640, NM(355), SITE(182402), t274641, uint32_t(1)); }); }); truthy(t274642) ? t274642 : element(l_107919, 0.0); });
}
// function 174913
Value w21337(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t274713 = !equal(get(G.S36_5579, NM(1019), SITE(182454)), TX(38)); !t274713 ? Value(t274713) : call(G.togDemo_5764, undefined, nullptr, uint32_t(0)); });
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f17, "roadshape.js:70 h4"},
{(const void*)w106, "mould.js:19 plant"},
{(const void*)f244, "alpsview.js:108 crest2"},
{(const void*)w372, "road.js:28 function"},
{(const void*)f376, "road.js:32 prev"},
{(const void*)f416, "road.js:182 regionOf"}, {(const void*)w416, "road.js:182 regionOf"},
{(const void*)w442, "road.js:211 z"},
{(const void*)f512, "massif.js:22 y"},
{(const void*)f540, "figure.js:159 disc"}, {(const void*)w540, "figure.js:159 disc"},
{(const void*)w650, "figure.js:215 jerry"},
{(const void*)w685, "fauna.js:199 function"},
{(const void*)w844, "restplace.js:21 function"},
{(const void*)f853, "restplace.js:38 stay"},
{(const void*)g945, "stationlocal.js:75 function"}, {(const void*)w945, "stationlocal.js:75 function"},
{(const void*)g1074, "stationlocal.js:159 function"}, {(const void*)w1074, "stationlocal.js:159 function"},
{(const void*)w1236, "stationwild.js:64 function"},
{(const void*)g1306, "stationrest.js:70 function"}, {(const void*)w1306, "stationrest.js:70 function"},
{(const void*)w1365, "stationmoonrest.js:41 function"},
{(const void*)w1367, "stationmoonrest.js:41 function"},
{(const void*)g1386, "stationplays.js:42 rider2"}, {(const void*)w1386, "stationplays.js:42 rider2"},
{(const void*)f1485, "stationlife.js:233 shadow"},
{(const void*)w1711, "cloudpaint.js:191 f3"},
{(const void*)w2206, "roadview.js:739 function"},
{(const void*)f2303, "roadview.js:550 low9"},
{(const void*)w2309, "roadview.js:566 function"},
{(const void*)f2367, "alpsvillage.js:42 h4"},
{(const void*)f2393, "tow.js:13 on"},
{(const void*)f2424, "nevadaview.js:126 fill"},
{(const void*)f2555, "nevadalittles.js:192 ride3"},
{(const void*)f2619, "africalittles.js:106 Q2"}, {(const void*)w2619, "africalittles.js:106 Q2"},
{(const void*)w2692, "africamarket.js:68 function"},
{(const void*)f2707, "asiaview.js:85 path4"},
{(const void*)f2778, "asiaview.js:411 cables"},
{(const void*)w2886, "asiabazaar.js:47 function"},
{(const void*)f2894, "floridaview.js:84 oldbridge"},
{(const void*)f2924, "floridaview.js:317 run9"},
{(const void*)w3099, "mooncity.js:108 function"},
{(const void*)f3119, "mooncity.js:116 table8"},
{(const void*)w3147, "mooncity.js:143 function"},
{(const void*)w3236, "moonsky.js:16 function"},
{(const void*)w3298, "moonlockview.js:121 paint"},
{(const void*)f3388, "japankit.js:144 path4"},
{(const void*)w3467, "japantokyo.js:135 function"},
{(const void*)w3481, "japantokyo.js:161 function"},
{(const void*)f3546, "japantowns.js:19 pagoda"},
{(const void*)w3568, "japansights.js:20 function"},
{(const void*)f3596, "japansights.js:75 commuter"},
{(const void*)f3642, "japanview.js:9 over16"}, {(const void*)w3642, "japanview.js:9 over16"},
{(const void*)f3748, "borewall.js:30 glow3"},
{(const void*)f3773, "bridges.js:15 band5"},
{(const void*)f3851, "sites.js:335 ww"},
{(const void*)f3918, "form3.js:15 shape8"},
{(const void*)w4060, "form3.js:196 function"},
{(const void*)f4086, "houses.js:32 H6"},
{(const void*)w4157, "meet.js:10 sky"},
{(const void*)f4267, "tokyo.js:41 O2"},
{(const void*)w4304, "wetland.js:17 function"},
{(const void*)f4308, "wetland.js:26 dice6"},
{(const void*)w4413, "solid.js:50 topH"},
{(const void*)f4477, "solid.js:82 on13"},
{(const void*)f4540, "solid.js:149 lamps3"},
{(const void*)w4581, "traffic.js:153 front"},
{(const void*)w4644, "rows.js:11 function"},
{(const void*)f4755, "garage.js:4 studio"},
{(const void*)f4903, "builder.js:59 restOf"},
{(const void*)w4909, "builder.js:69 ok"},
{(const void*)f5032, "career.js:412 whoSells"},
{(const void*)f5061, "career.js:505 situation"},
{(const void*)w5100, "career.js:719 function"},
{(const void*)w5151, "career.js:866 function"},
{(const void*)f5157, "career.js:880 giveFan"},
{(const void*)w5196, "career.js:927 function"},
{(const void*)f5295, "shoprudy.js:56 planks"}, {(const void*)w5295, "shoprudy.js:56 planks"},
{(const void*)w5425, "shopollie.js:144 function"},
{(const void*)f5429, "shopollie.js:159 swap"}, {(const void*)w5429, "shopollie.js:159 swap"},
{(const void*)w5559, "shopshed.js:23 function"},
{(const void*)w5570, "shopshed.js:123 function"},
{(const void*)f5660, "shopshed.js:237 slide4"},
{(const void*)w5690, "shopshed.js:263 function"},
{(const void*)f5714, "shopshed.js:283 mostly"},
{(const void*)f5738, "shoppaint.js:29 garage"},
{(const void*)w5810, "shopacts.js:82 at"},
{(const void*)w5816, "shopacts.js:91 function"},
{(const void*)w5850, "shopacts.js:162 function"},
{(const void*)f6053, "main.js:327 rulesChanged"},
{(const void*)w6063, "main.js:452 function"},
{(const void*)w6124, "units.js:23 s"},
{(const void*)w6173, "draw.js:123 function"},
{(const void*)w6174, "draw.js:123 function"},
{(const void*)w6196, "draw.js:183 function"},
{(const void*)f6233, "draw.js:248 k"}, {(const void*)w6233, "draw.js:248 k"},
{(const void*)f6241, "draw.js:258 plot3"},
{(const void*)w6528, "dials.js:148 wood"},
{(const void*)w6546, "dials.js:179 live"},
{(const void*)w6551, "dials.js:191 function"},
{(const void*)w6611, "dials.js:340 live"},
{(const void*)w6626, "dials.js:379 function"},
{(const void*)w6643, "dials.js:398 back"},
{(const void*)w6672, "dials.js:424 back"},
{(const void*)w6767, "clocks.js:23 v"},
{(const void*)w6803, "clocks.js:181 on"},
{(const void*)w6862, "clocks.js:274 dial"},
{(const void*)f6864, "clocks.js:283 size2"},
{(const void*)w6887, "report.js:7 function"},
{(const void*)w6895, "report.js:16 function"},
{(const void*)w6902, "report.js:18 function"},
{(const void*)w6904, "report.js:20 function"},
{(const void*)w6948, "ready.js:25 rgb2"},
{(const void*)w6960, "roadshape.js:16 blend2"},
{(const void*)w6989, "motion.js:72 both"},
{(const void*)w7063, "many.js:27 function"},
{(const void*)w7102, "form.js:43 translate"},
{(const void*)w7209, "germanchurches.js:23 draw"},
{(const void*)w7232, "germanydom.js:11 spikes"},
{(const void*)w7255, "germanydom.js:54 before"},
{(const void*)w7258, "germanydom.js:56 function"},
{(const void*)w7446, "germanysights.js:104 function"},
{(const void*)f7521, "germanyland.js:57 mat5"}, {(const void*)w7521, "germanyland.js:57 mat5"},
{(const void*)w7554, "germanyland.js:166 wet2"},
{(const void*)w7693, "road.js:249 dockAt"},
{(const void*)w7697, "roadfine.js:6 line2"},
{(const void*)w7741, "roadhorn.js:18 side"},
{(const void*)w7779, "roadfast.js:24 function"},
{(const void*)w7807, "roadfast.js:77 function"},
{(const void*)w7827, "roadclose.js:34 ahead"},
{(const void*)w7880, "roadroom.js:16 rate"},
{(const void*)w7999, "traffic.js:64 over"},
{(const void*)w8023, "traffic.js:199 down"},
{(const void*)w8045, "figure.js:20 point"},
{(const void*)w8158, "figure.js:135 steady"},
{(const void*)w8161, "figure.js:138 listen"},
{(const void*)w8186, "fauna.js:122 build"},
{(const void*)w8369, "roadstop.js:126 berth"},
{(const void*)w8493, "stationplays.js:80 function"},
{(const void*)g8496, "stationplays.js:82 function"}, {(const void*)w8496, "stationplays.js:82 function"},
{(const void*)g8497, "stationplays.js:83 function"}, {(const void*)w8497, "stationplays.js:83 function"},
{(const void*)g8536, "stationplays.js:106 function"}, {(const void*)w8536, "stationplays.js:106 function"},
{(const void*)g8584, "stationlife.js:28 go"}, {(const void*)w8584, "stationlife.js:28 go"},
{(const void*)w8618, "stationlife.js:94 leave"},
{(const void*)w8624, "stationlife.js:101 function"},
{(const void*)w8678, "stationlife.js:164 cap"},
{(const void*)w8718, "stationlife.js:206 way"},
{(const void*)w8749, "stationlife.js:246 poly"},
{(const void*)w8888, "carforms.js:381 ease4"},
{(const void*)w8957, "carart.js:1294 knobs"},
{(const void*)w9017, "shopwrecks.js:1 net"},
{(const void*)w9045, "shopthings.js:1 compressor"},
{(const void*)w9182, "roadage.js:155 function"},
{(const void*)w9230, "cloudpaint.js:155 function"},
{(const void*)w9269, "clouds.js:116 begin"},
{(const void*)w9288, "weather.js:47 seeing"},
{(const void*)w9462, "weatherview.js:115 sign"},
{(const void*)w9474, "weatherview.js:151 drops"},
{(const void*)w9485, "shopthings.js:19 constructor"},
{(const void*)w9503, "shopthings.js:35 shade"},
{(const void*)w9515, "shopthings.js:54 function"},
{(const void*)w9533, "shopthings.js:95 function"},
{(const void*)w9557, "shopthings.js:118 function"},
{(const void*)w9558, "shopthings.js:119 tins"},
{(const void*)w9597, "shopwrecks.js:10 leaf"},
{(const void*)w9870, "alpsvillage.js:6 r"},
{(const void*)w9877, "alpsvillage.js:13 function"},
{(const void*)w9902, "alpsvillage.js:65 overlift"},
{(const void*)w10147, "nevadaview.js:183 headframe"},
{(const void*)w10161, "nevadaview.js:218 function"},
{(const void*)w10226, "nevadaview.js:295 function"},
{(const void*)w10235, "nevadaview.js:338 function"},
{(const void*)w10308, "nevadaland.js:148 function"},
{(const void*)w10317, "nevadaland.js:182 function"},
{(const void*)w10496, "nevadasights.js:146 function"},
{(const void*)w10569, "nevadalittles.js:70 condor"},
{(const void*)w10632, "nevadalittles.js:142 orecarts"},
{(const void*)w10780, "africaplants.js:25 reed"},
{(const void*)w11066, "africamarket.js:6 function"},
{(const void*)w11085, "africamarket.js:23 hens"},
{(const void*)w11238, "asiaview.js:291 function"},
{(const void*)w11252, "asiaview.js:313 petrol"},
{(const void*)w11397, "asiaplaces.js:233 berrystall"},
{(const void*)w11455, "africaplaces.js:136 bowl"},
{(const void*)w11631, "asiabazaar.js:25 bread"},
{(const void*)w11905, "floridaview.js:293 function"},
{(const void*)w12221, "moonplace.js:11 function"},
{(const void*)w12400, "mooncity.js:14 remember"},
{(const void*)w12452, "mooncity.js:239 place32"},
{(const void*)w12526, "moonsights.js:5 standing"},
{(const void*)w12550, "moonsights.js:60 icecart"},
{(const void*)w12662, "dream.js:6 N33"},
{(const void*)w12702, "japankit.js:21 meadow"},
{(const void*)w12801, "japantokyo.js:155 quarter"},
{(const void*)w12867, "japanplaces.js:37 function"},
{(const void*)f12919, "japanplaces.js:85 g"},
{(const void*)w12958, "japanlittles.js:40 rail"},
{(const void*)w12997, "japanlittles.js:85 vendrow"},
{(const void*)w13047, "japanlittles.js:134 logs"},
{(const void*)w13148, "track.js:30 spot"},
{(const void*)w13192, "stamps.js:56 function"},
{(const void*)w13200, "stamps.js:77 function"},
{(const void*)f13235, "rails.js:30 quad2"},
{(const void*)w13251, "rails.js:74 function"},
{(const void*)f13259, "rails.js:77 panes5"},
{(const void*)w13285, "sites.js:19 constructor"},
{(const void*)w13364, "sites.js:130 plastic"},
{(const void*)f13370, "sites.js:137 each4"},
{(const void*)w13405, "sites.js:184 up"},
{(const void*)f13463, "stop.js:12 a2"}, {(const void*)w13463, "stop.js:12 a2"},
{(const void*)w13588, "moon.js:91 function"},
{(const void*)w13678, "moon.js:155 function"},
{(const void*)w13847, "meet.js:1 doors"},
{(const void*)w13914, "tokyo.js:12 function"},
{(const void*)w13979, "scene.js:94 function"},
{(const void*)f14068, "scene.js:152 dim12"},
{(const void*)w14083, "scene.js:166 function"},
{(const void*)f14194, "scene.js:303 u"}, {(const void*)w14194, "scene.js:303 u"},
{(const void*)w14217, "scene.js:337 function"},
{(const void*)w14305, "traffic.js:6 N4"},
{(const void*)w14318, "traffic.js:15 function"},
{(const void*)w14337, "traffic.js:83 back"},
{(const void*)w14340, "traffic.js:88 nose"},
{(const void*)w14352, "traffic.js:113 livery"},
{(const void*)w14510, "traffic.js:405 back"},
{(const void*)w14614, "traffic.js:586 wire2"},
{(const void*)w14804, "young.js:33 function"},
{(const void*)w14868, "young.js:644 draw"},
{(const void*)w14881, "young.js:754 bonnet"},
{(const void*)w14894, "street.js:15 pane6"},
{(const void*)w14898, "street.js:49 slats2"},
{(const void*)f14927, "street.js:318 p"},
{(const void*)w14992, "icons.js:271 front"},
{(const void*)w15023, "icons.js:597 function"},
{(const void*)w15090, "cars3.js:405 rear"},
{(const void*)w15111, "cars2.js:168 front"},
{(const void*)w15196, "hoods.js:47 draw"},
{(const void*)f15411, "moonview.js:23 face4"},
{(const void*)w15422, "moonview.js:53 light"},
{(const void*)f15593, "view.js:69 twice"},
{(const void*)w15631, "view.js:139 function"},
{(const void*)w15650, "room.js:11 curve3"},
{(const void*)w15840, "glass.js:3 function"},
{(const void*)w15906, "scene.js:140 grab"},
{(const void*)w15917, "scene.js:151 spray"},
{(const void*)w15957, "scene.js:302 event"},
{(const void*)w15981, "scene.js:398 function"},
{(const void*)w16034, "scene.js:609 arms"},
{(const void*)w16042, "scene.js:622 pen7"},
{(const void*)w16077, "crash.js:43 speed"},
{(const void*)w16141, "ride.js:65 paint"},
{(const void*)w16162, "strip.js:24 function"},
{(const void*)w16179, "strip.js:79 frame"},
{(const void*)w16187, "strip.js:98 hear"},
{(const void*)f16282, "garage.js:75 n3"},
{(const void*)w16420, "surroundlife.js:15 function"},
{(const void*)w16423, "surroundlife.js:18 function"},
{(const void*)w16667, "surround.js:63 function"},
{(const void*)w16736, "surround.js:136 function"},
{(const void*)w16765, "surround.js:163 function"},
{(const void*)w16868, "station.js:37 function"},
{(const void*)f16924, "station.js:145 dim12"},
{(const void*)w17187, "venue.js:7 function"},
{(const void*)w17287, "venue.js:158 function"},
{(const void*)w17307, "venue.js:178 function"},
{(const void*)w17438, "tour.js:196 function"},
{(const void*)f17469, "tilt.js:18 crooked"},
{(const void*)w17527, "rumble.js:28 step"},
{(const void*)w17530, "rumble.js:41 function"},
{(const void*)w17543, "story.js:24 moved"},
{(const void*)w17549, "story.js:38 then"},
{(const void*)w17564, "story.js:69 log"},
{(const void*)w17682, "story.js:278 then"},
{(const void*)w17685, "story.js:281 none"},
{(const void*)w17751, "story.js:391 tease"},
{(const void*)w17756, "story.js:404 log"},
{(const void*)w17798, "story.js:484 function"},
{(const void*)w17939, "career.js:300 hornsFor"},
{(const void*)w17945, "career.js:313 labour"},
{(const void*)w17983, "career.js:408 function"},
{(const void*)w18198, "career.js:647 net3"},
{(const void*)w18255, "career.js:920 function"},
{(const void*)w18296, "career.js:996 line"},
{(const void*)w18353, "career.js:1020 function"},
{(const void*)w18358, "career.js:1023 function"},
{(const void*)w18420, "careerrun.js:7 f"},
{(const void*)w18426, "careerrun.js:18 function"},
{(const void*)w18466, "careerrun.js:102 result"},
{(const void*)w18481, "shoprudy.js:1 LOW"},
{(const void*)w18542, "shopcar.js:8 draw"},
{(const void*)w18604, "shopway.js:24 face"},
{(const void*)w18732, "shopollie.js:115 block5"},
{(const void*)w18798, "shopollie.js:187 at"},
{(const void*)w18947, "shophome.js:91 function"},
{(const void*)w18980, "shophome.js:128 door3"},
{(const void*)w18996, "shophome.js:134 function"},
{(const void*)w19103, "shopshed.js:101 function"},
{(const void*)w19264, "shoplife.js:36 function"},
{(const void*)w19350, "shopvoice.js:66 room"},
{(const void*)w19413, "shop.js:29 go4"},
{(const void*)w19416, "shop.js:30 function"},
{(const void*)w19441, "shop.js:57 things"},
{(const void*)w19444, "shop.js:57 function"},
{(const void*)w19460, "shop.js:72 touch2"},
{(const void*)w19629, "shopbig.js:60 function"},
{(const void*)w19658, "shopfilm.js:41 function"},
{(const void*)w19747, "firstplaces.js:124 function"},
{(const void*)w19792, "firstevening.js:47 wake"},
{(const void*)w19855, "firstevening.js:169 function"},
{(const void*)w19918, "tin.js:60 reach"},
{(const void*)w20033, "weekcard.js:66 live"},
{(const void*)w20096, "weekcard.js:121 pcar"},
{(const void*)w20099, "weekcard.js:123 function"},
{(const void*)w20157, "weekcard.js:160 function"},
{(const void*)w20239, "storyart.js:21 hills4"},
{(const void*)w20267, "storyart.js:45 inside11"},
{(const void*)w20277, "storyart.js:59 shed3"},
{(const void*)w20332, "storyart.js:95 back"},
{(const void*)w20349, "storyart.js:103 back"},
{(const void*)w20360, "storyart.js:110 back"},
{(const void*)w20367, "storyart.js:115 function"},
{(const void*)w20401, "storyart.js:131 home"},
{(const void*)w20426, "storyart.js:140 dusk"},
{(const void*)w20473, "storyart.js:173 function"},
{(const void*)w20478, "storyart.js:175 function"},
{(const void*)w20526, "storyart.js:194 nilsnear"},
{(const void*)f20669, "storyview.js:32 from3"},
{(const void*)w20692, "careerview.js:8 pic"},
{(const void*)w20703, "careerview.js:14 function"},
{(const void*)w20725, "careerview.js:77 lands"},
{(const void*)w20735, "careerview.js:96 function"},
{(const void*)w20824, "careerview.js:198 function"},
{(const void*)w20886, "careerview.js:259 function"},
{(const void*)w20902, "storyvoice.js:19 side"},
{(const void*)w20973, "main.js:202 helped"},
{(const void*)w21073, "main.js:299 function"},
{(const void*)w21211, "main.js:420 worth2"},
{(const void*)w21244, "main.js:464 gauges"},
{(const void*)w21292, "main.js:493 first2"},
{(const void*)w21337, "main.js:502 function"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
