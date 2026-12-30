#include "game.hpp"
// put6 9190
Value f27(Value every_7194, double from3_7195, Value sides3_7196, Value what_7197, double a2_7188, Value t_7187, double len2_7192, double b_7189, Value l_7191) { 
if (!truthy(every_7194)) {
return undefined;
}
{ double n3_7198 = Jmax(0.0, std::floor((((a2_7188 - num(get(t_7187, NM(77), SITE(172)))) - from3_7195) / num(every_7194))));
for (; ((from3_7195 + (n3_7198 * num(every_7194))) < (len2_7192 - 14.0)); (n3_7198 = (n3_7198 + 1.0))) {
{
Value X_7199 = ({ Value t265 = add(get(t_7187, NM(77), SITE(173)), Value(from3_7195)); add(t265, Value((n3_7198 * num(every_7194)))); });
if (less(X_7199, Value(b_7189), 3)) {
break;
}
if ((less(X_7199, Value(a2_7188), 0) || less(X_7199, add(get(t_7187, NM(77), SITE(174)), Value(14.0)), 0))) {
continue;
}
for (Walk t266(sides3_7196); t266.next();) { Value side7_7200 = t266.now();
if (!truthy(({ const Value t267 = l_7191; ({ const Value t268[] = {Value(function(w28, "", 1, {side7_7200, X_7199}, 2))}; invoke(t267, NM(55), SITE(175), t268, uint32_t(1)); }); }))) {
(void)({ const Value t269 = l_7191; ({ const Value t270[] = {made(SHAPE(2), {X_7199, side7_7200, what_7197})}; invoke(t269, NM(2), SITE(176), t270, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 9310
Value w33(const Call& c) { (void)c;     Value p_7240 = c[0]; Value q2_7241 = c[1]; 
return Value(({ const double t362 = ({ Value t360 = get(p_7240, NM(83), SITE(269)); (num(t360) - num(get(q2_7241, NM(83), SITE(270)))); }); truthy(t362) ? t362 : ({ Value t361 = get(p_7240, NM(110), SITE(271)); (num(t361) - num(get(q2_7241, NM(110), SITE(272)))); }); }));
}
// stream 9530
Value f58(Value time_7408, double rate_7409, double j_7410, Value n3_7411, Value off3_7412) { Globals& G = *now_; if (missing(off3_7412)) off3_7412 = Value(0.0); 
double p_7413 = (num(time_7408) * rate_7409); double A3_7414 = Jmin((0.42 / num(n3_7411)), 0.15); double q2_7415 = ((j_7410 * 1.71) + (num(off3_7412) * 5.3));
return ({ const Value t550[] = {add(add(Value((p_7413 + (j_7410 / num(n3_7411)))), off3_7412), Value((A3_7414 * ((0.6 * std::sin(((p_7413 * 3.9) + (q2_7415 * 2.3)))) + (0.4 * std::sin((((p_7413 * 2.3) + (q2_7415 * 4.1)) + 1.0)))))))}; call(G.frac_334, undefined, t550, uint32_t(1)); });
}
// function 19424
Value w357(const Call& c) { (void)c;   const Value c2_9494 = c.fn->held_()[0]; const Value put6_9539 = c.fn->held_()[1]; const Value items_9536 = c.fn->held_()[2]; Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_9775 = c[0]; Value i_9776 = c[1]; 
if (truthy(({ const Value t4952 = i_9776; truthy(t4952) ? t4952 : Value(({ Value t4951 = get(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), NM(89), SITE(3091)); !equal(t4951, get(c2_9494, NM(89), SITE(3092))); })); }))) {
(void)({ Value t4954 = ({ Value t4953 = get(l_9775, NM(7), SITE(3093)); add(t4953, Value((truthy(i_9776) ? 0.0 : 20.0))); }); f323(TX(195), t4954, made(SHAPE(61), {get(l_9775, NM(167), SITE(3094))}), c2_9494, items_9536); });
}
return undefined;
}
// function 19035
Value w371(const Call& c) { (void)c;     Value a2_9834 = c[0]; Value b_9835 = c[1]; 
return add(a2_9834, b_9835);
}
// function 19514
Value w414(const Call& c) { (void)c;   Box* c2_9949 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_9952 = Value(array());
Value e_9954 = f410(f375(c2_9949->v, journeys9_9436, JOURNEYS_9430, seed2_9426), land_9428, REG_9429, seed2_9426);
{ double i_9960 = 1.0;
for (; ({ double t5214 = i_9960; less(Value(t5214), lengthOf(get(c2_9949->v, NM(467), SITE(3332)), SITE(3333)), 0); }); (i_9960 = (i_9960 + 1.0))) {
(void)({ Value t5219 = ({ Value t5216 = get(c2_9949->v, NM(98), SITE(3334)); add(t5216, get(({ Value t5215 = get(c2_9949->v, NM(467), SITE(3335)); element(t5215, i_9960); }), NM(7), SITE(3336))); }); Value t5220 = get(({ Value t5217 = get(c2_9949->v, NM(467), SITE(3337)); element(t5217, (i_9960 - 1.0)); }), NM(49), SITE(3338)); f415(t5219, t5220, get(({ Value t5218 = get(c2_9949->v, NM(467), SITE(3339)); element(t5218, i_9960); }), NM(49), SITE(3340)), r_9952); });
} }
if (!equal(e_9954, get(({ const Value t5221 = get(c2_9949->v, NM(467), SITE(3341)); ({ const Value t5222[] = {Value((-1.0))}; invoke(t5221, NM(53), SITE(3342), t5222, uint32_t(1)); }); }), NM(49), SITE(3343)))) {
(void)({ Value t5225 = get(c2_9949->v, NM(75), SITE(3344)); f415(t5225, get(({ const Value t5223 = get(c2_9949->v, NM(467), SITE(3345)); ({ const Value t5224[] = {Value((-1.0))}; invoke(t5223, NM(53), SITE(3346), t5224, uint32_t(1)); }); }), NM(49), SITE(3347)), e_9954, r_9952); });
}
return r_9952;
}
// function 25256
Value w544(const Call& c) { (void)c;     Value q2_10932 = c[0]; 
return element(q2_10932, 0.0);
}
// gongs 25921
Value w637(const Call& c) { (void)c;   const Value tint4_10983 = c.fn->held_()[0]; const Value disc_10987 = c.fn->held_()[1]; const Value line8_10984 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value w_10981 = c.fn->held_()[4]; const Value area5_10986 = c.fn->held_()[5];   
(void)({ Value t8125 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f556(t8125, 0.03, ({ const Value t8124[] = {TX(424)}; call(tint4_10983, undefined, t8124, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8127 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f556(t8127, 0.03, ({ const Value t8126[] = {TX(424)}; call(tint4_10983, undefined, t8126, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)f555(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t8128[] = {TX(425)}; call(tint4_10983, undefined, t8128, uint32_t(1)); }), undefined, area5_10986);
{ double i_11049 = 0.0;
for (; (i_11049 < 4.0); (i_11049 = (i_11049 + 1.0))) {
(void)({ const Value t8130[] = {Value((0.2 + (i_11049 * 0.15))), Value(0.6), Value(0.065), ({ const Value t8131[] = {TX(426)}; call(tint4_10983, undefined, t8131, uint32_t(1)); })}; call(disc_10987, undefined, t8130, uint32_t(4)); });
} }
return undefined;
}
// function 26761
Value w685(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_11095 = c.fn->held_()[0]; Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11078 = c.fn->held_()[2]; const bool fine_11087 = truthy(c.fn->held_()[3]); const Value suit2_11092 = c.fn->held_()[4]; const Value pat_11096 = c.fn->held_()[5]; const Value other2_11097 = c.fn->held_()[6]; const Value id_11084 = c.fn->held_()[7]; const Value o_11077 = c.fn->held_()[8]; const double drop3_11119 = num(c.fn->held_()[9]); const bool close3_11089 = truthy(c.fn->held_()[10]); const double m3_11081 = num(c.fn->held_()[11]);   
(void)({ const Value t9151 = base10_11095; set(c2_11072->v, NM(25), t9151, SITE(5933)); t9151; });
(void)({ const Value t9152 = c2_11072->v; ({ const Value t9153[] = {get(q2_11078, NM(799), SITE(5934))}; invoke(t9152, NM(161), SITE(5935), t9153, uint32_t(1)); }); });
if (truthy(get(q2_11078, NM(62), SITE(5936)))) {
{
(void)f677(q2_11078, c2_11072);
(void)({ const Value t9154 = c2_11072->v; invoke(t9154, NM(161), SITE(5937), nullptr, uint32_t(0)); });
}
}
if ((fine_11087 && !truthy(suit2_11092))) {
{
Value l_11343 = element(G.PAT_910, pat_11096);
if (truthy(({ const Value t9156 = ({ const Value t9155 = l_11343; truthy(t9155) ? t9155 : get(q2_11078, NM(800), SITE(5938)); }); truthy(t9156) ? t9156 : get(q2_11078, NM(801), SITE(5939)); }))) {
{
(void)({ const Value t9157 = c2_11072->v; invoke(t9157, NM(31), SITE(5940), nullptr, uint32_t(0)); });
(void)({ const Value t9158 = c2_11072->v; ({ const Value t9159[] = {get(q2_11078, NM(799), SITE(5941))}; invoke(t9158, NM(290), SITE(5942), t9159, uint32_t(1)); }); });
if (truthy(l_11343)) {
{
(void)({ Value t9162 = c2_11072->v; ({ const Value t9161 = ((equal(pat_11096, TX(495)) || equal(pat_11096, TX(496))) ? ({ const Value t9160[] = {base10_11095, other2_11097, Value(0.8)}; call(G.blend3_882, undefined, t9160, uint32_t(3)); }) : other2_11097); set(t9162, NM(25), t9161, SITE(5943)); t9161; }); });
if (truthy(get(q2_11078, NM(758), SITE(5944)))) {
(void)({ Value t9166 = c2_11072->v; ({ const Value t9165 = ({ const Value t9163[] = {({ const Value t9164[] = {base10_11095, TX(497), Value(0.3)}; call(G.blend3_882, undefined, t9164, uint32_t(3)); }), other2_11097, Value(0.12)}; call(G.blend3_882, undefined, t9163, uint32_t(3)); }); set(t9166, NM(25), t9165, SITE(5945)); t9165; }); });
}
(void)({ const Value t9167 = c2_11072->v; ({ const Value t9168[] = {element(l_11343, ({ const Value t9169[] = {Value(({ Value t9171 = ({ const Value t9170[] = {id_11084, Value(43.0)}; call(G.hash_226, undefined, t9170, uint32_t(2)); }); (num(t9171) * num(lengthOf(l_11343, SITE(5946)))); }))}; call(G.floor_876, undefined, t9169, uint32_t(1)); }))}; invoke(t9167, NM(161), SITE(5947), t9168, uint32_t(1)); }); });
}
}
if (truthy(get(q2_11078, NM(801), SITE(5948)))) {
{
(void)({ const Value t9172 = TX(498); set(c2_11072->v, NM(25), t9172, SITE(5949)); t9172; });
(void)({ const Value t9173 = c2_11072->v; ({ const Value t9174[] = {element(get(G.PAT_910, NM(801), SITE(5950)), 0.0)}; invoke(t9173, NM(161), SITE(5951), t9174, uint32_t(1)); }); });
}
}
if (truthy(get(q2_11078, NM(800), SITE(5952)))) {
{
(void)({ const Value t9175 = c2_11072->v; invoke(t9175, NM(159), SITE(5953), nullptr, uint32_t(0)); });
(void)({ const Value t9176 = c2_11072->v; ({ const Value t9177[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU16_867)}; invoke(t9176, NM(160), SITE(5954), t9177, uint32_t(7)); }); });
(void)({ Value t9182 = c2_11072->v; ({ const Value t9181 = (truthy(get(o_11077, NM(291), SITE(5958))) ? ({ const Value t9178 = o_11077; ({ const Value t9179[] = {get(q2_11078, NM(800), SITE(5955))}; invoke(t9178, NM(291), SITE(5956), t9179, uint32_t(1)); }); }) : ({ const Value t9180[] = {base10_11095, get(q2_11078, NM(800), SITE(5957)), Value(0.8)}; call(G.blend3_882, undefined, t9180, uint32_t(3)); })); set(t9182, NM(25), t9181, SITE(5959)); t9181; }); });
(void)({ const Value t9183 = c2_11072->v; invoke(t9183, NM(161), SITE(5960), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9184 = c2_11072->v; invoke(t9184, NM(38), SITE(5961), nullptr, uint32_t(0)); });
}
}
}
}
if (fine_11087) {
{
Value G16_11344 = ({ const Value t9185 = c2_11072->v; ({ const Value t9186[] = {Value(0.0), Value((1.05 - drop3_11119)), Value(0.0), Value(0.12)}; invoke(t9185, NM(265), SITE(5962), t9186, uint32_t(4)); }); });
(void)({ const Value t9187 = G16_11344; ({ const Value t9188[] = {Value(0.0), TX(499)}; invoke(t9187, NM(43), SITE(5963), t9188, uint32_t(2)); }); });
(void)({ const Value t9189 = G16_11344; ({ const Value t9190[] = {Value(0.3), TX(500)}; invoke(t9189, NM(43), SITE(5964), t9190, uint32_t(2)); }); });
(void)({ const Value t9191 = G16_11344; ({ const Value t9192[] = {Value(0.42), TX(462)}; invoke(t9191, NM(43), SITE(5965), t9192, uint32_t(2)); }); });
(void)({ const Value t9193 = G16_11344; ({ const Value t9194[] = {Value(1.0), TX(501)}; invoke(t9193, NM(43), SITE(5966), t9194, uint32_t(2)); }); });
(void)({ const Value t9195 = G16_11344; set(c2_11072->v, NM(25), t9195, SITE(5967)); t9195; });
(void)({ const Value t9196 = c2_11072->v; ({ const Value t9197[] = {get(q2_11078, NM(799), SITE(5968))}; invoke(t9196, NM(161), SITE(5969), t9197, uint32_t(1)); }); });
}
}
if (close3_11089) {
{
(void)({ const Value t9198 = TX(502); set(c2_11072->v, NM(158), t9198, SITE(5970)); t9198; });
(void)({ Value t9201 = c2_11072->v; ({ const Value t9200 = ({ const Value t9199[] = {Value(0.011), Value((0.7 / m3_11081))}; call(G.max3_871, undefined, t9199, uint32_t(2)); }); set(t9201, NM(162), t9200, SITE(5971)); t9200; }); });
(void)({ const Value t9202 = c2_11072->v; invoke(t9202, NM(159), SITE(5972), nullptr, uint32_t(0)); });
(void)({ const Value t9203 = c2_11072->v; ({ const Value t9204[] = {add(element(get(q2_11078, NM(548), SITE(5973)), 0.0), Value(0.2)), Value((num(element(get(q2_11078, NM(548), SITE(5974)), 1.0)) - 0.14))}; invoke(t9203, NM(166), SITE(5975), t9204, uint32_t(2)); }); });
(void)({ const Value t9205 = c2_11072->v; ({ const Value t9206[] = {add(element(get(q2_11078, NM(548), SITE(5976)), 0.0), Value(0.2)), add(element(get(q2_11078, NM(548), SITE(5977)), 1.0), Value(0.06)), add(element(get(q2_11078, NM(548), SITE(5978)), 0.0), Value(0.08)), add(element(get(q2_11078, NM(548), SITE(5979)), 1.0), Value(0.12))}; invoke(t9205, NM(212), SITE(5980), t9206, uint32_t(4)); }); });
(void)({ const Value t9207 = c2_11072->v; ({ const Value t9208[] = {Value((num(element(get(q2_11078, NM(767), SITE(5981)), 0.0)) - 0.13)), add(element(get(q2_11078, NM(767), SITE(5982)), 1.0), Value(0.06))}; invoke(t9207, NM(166), SITE(5983), t9208, uint32_t(2)); }); });
(void)({ const Value t9209 = c2_11072->v; ({ const Value t9210[] = {Value((num(element(get(q2_11078, NM(767), SITE(5984)), 0.0)) - 0.1)), add(element(get(q2_11078, NM(767), SITE(5985)), 1.0), Value(0.24)), add(element(get(q2_11078, NM(767), SITE(5986)), 0.0), Value(0.02)), add(element(get(q2_11078, NM(767), SITE(5987)), 1.0), Value(0.34))}; invoke(t9209, NM(212), SITE(5988), t9210, uint32_t(4)); }); });
if (!truthy(get(q2_11078, NM(778), SITE(5989)))) {
{
(void)({ const Value t9211 = c2_11072->v; ({ const Value t9212[] = {Value((num(element(get(q2_11078, NM(767), SITE(5990)), 0.0)) - 0.16)), Value((num(element(get(q2_11078, NM(767), SITE(5991)), 1.0)) - 0.06))}; invoke(t9211, NM(166), SITE(5992), t9212, uint32_t(2)); }); });
(void)({ const Value t9213 = c2_11072->v; ({ const Value t9214[] = {Value(0.0), Value((num(element(get(q2_11078, NM(767), SITE(5993)), 1.0)) - 0.06)), add(element(get(q2_11078, NM(548), SITE(5994)), 0.0), Value(0.26)), add(element(get(q2_11078, NM(767), SITE(5995)), 1.0), Value(0.04))}; invoke(t9213, NM(212), SITE(5996), t9214, uint32_t(4)); }); });
}
}
(void)({ const Value t9215 = c2_11072->v; invoke(t9215, NM(163), SITE(5997), nullptr, uint32_t(0)); });
if (truthy(get(q2_11078, NM(778), SITE(5998)))) {
{
(void)({ const Value t9216 = c2_11072->v; invoke(t9216, NM(159), SITE(5999), nullptr, uint32_t(0)); });
{ double i_11345 = 0.0;
for (; (i_11345 < 26.0); (i_11345 = (i_11345 + 1.0))) {
{
double X_11346 = ((-0.56) + (1.08 * num(({ const Value t9218[] = {Value(9.0), Value(i_11345)}; call(G.hash_226, undefined, t9218, uint32_t(2)); })))); double Y_11347 = (0.5 + (0.5 * num(({ const Value t9219[] = {Value(11.0), Value(i_11345)}; call(G.hash_226, undefined, t9219, uint32_t(2)); })))); double r_11348 = 0.034;
(void)({ const Value t9220 = c2_11072->v; ({ const Value t9221[] = {Value((X_11346 - r_11348)), Value(Y_11347)}; invoke(t9220, NM(166), SITE(6000), t9221, uint32_t(2)); }); });
(void)({ const Value t9222 = c2_11072->v; ({ const Value t9223[] = {Value(X_11346), Value((Y_11347 - (r_11348 * 1.3))), Value((X_11346 + r_11348)), Value(Y_11347)}; invoke(t9222, NM(212), SITE(6001), t9223, uint32_t(4)); }); });
}
} }
(void)({ const Value t9224 = c2_11072->v; invoke(t9224, NM(163), SITE(6002), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11078, NM(802), SITE(6003)))) {
{
(void)({ const Value t9225 = c2_11072->v; invoke(t9225, NM(159), SITE(6004), nullptr, uint32_t(0)); });
{ double i_11349 = 0.0;
for (; (i_11349 < 16.0); (i_11349 = (i_11349 + 1.0))) {
{
double X_11350 = ((-0.75) + (i_11349 * 0.085));
(void)({ const Value t9227 = c2_11072->v; ({ const Value t9228[] = {Value(X_11350), Value((1.0 + (0.02 * num(({ const Value t9229[] = {Value(i_11349), Value(3.0)}; call(G.hash_226, undefined, t9229, uint32_t(2)); })))))}; invoke(t9227, NM(166), SITE(6005), t9228, uint32_t(2)); }); });
(void)({ const Value t9230 = c2_11072->v; ({ const Value t9231[] = {Value((X_11350 - 0.05)), Value((1.06 + ({ double t9233 = (less(get(q2_11078, NM(802), SITE(6006)), Value(1.0), 1) ? 0.07 : 0.0); (t9233 * num(({ const Value t9232[] = {Value(i_11349), Value(4.0)}; call(G.hash_226, undefined, t9232, uint32_t(2)); }))); })))}; invoke(t9230, NM(165), SITE(6007), t9231, uint32_t(2)); }); });
}
} }
(void)({ const Value t9234 = c2_11072->v; invoke(t9234, NM(163), SITE(6008), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// ring 27939
Value w708(const Call& c) { (void)c;   const bool fine_11624 = truthy(c.fn->held_()[0]); const Value al_11621 = c.fn->held_()[1]; const double edge5_11625 = num(c.fn->held_()[2]); Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_11615 = c.fn->held_()[4]; const double lw_11622 = num(c.fn->held_()[5]);   
if (!fine_11624) {
return undefined;
}
(void)({ Value t10544 = c2_11611->v; ({ const double t10543 = (num(al_11621) * edge5_11625); set(t10544, NM(45), Value(t10543), SITE(6801)); t10543; }); });
(void)({ Value t10547 = c2_11611->v; ({ const Value t10546 = ({ const Value t10545 = get(o_11615, NM(48), SITE(6802)); truthy(t10545) ? t10545 : TX(565); }); set(t10547, NM(158), t10546, SITE(6803)); t10546; }); });
(void)({ const double t10548 = (lw_11622 * 2.0); set(c2_11611->v, NM(162), Value(t10548), SITE(6804)); t10548; });
(void)({ const Value t10549 = c2_11611->v; invoke(t10549, NM(163), SITE(6805), nullptr, uint32_t(0)); });
(void)({ const Value t10550 = al_11621; set(c2_11611->v, NM(45), t10550, SITE(6806)); t10550; });
return undefined;
}
// function 29902
Value w779(const Call& c) { (void)c;   const Value r_12177 = c.fn->held_()[0]; Box* e_12231 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_12232 = c[0]; 
return Value((num(v_12232) * (0.78 + (0.34 * num(({ const Value t12575[] = {Value(70.0), e_12231->v}; call(r_12177, undefined, t12575, uint32_t(2)); }))))));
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
// function 30979
Value w863(const Call& c) { (void)c;   const Value P14_12639 = c.fn->held_()[0]; const Value css12_12630 = c.fn->held_()[1]; const Value mixc16_12631 = c.fn->held_()[2]; const Value n3_12641 = c.fn->held_()[3]; const Value c2_12628 = c.fn->held_()[4]; const Value look7_12638 = c.fn->held_()[5]; const Value K_12626 = c.fn->held_()[6]; const Value box10_12636 = c.fn->held_()[7]; const Value out10_12637 = c.fn->held_()[8];  Value x_12676 = c[0]; Value q2_12677 = c[1]; 
return ({ double t13326 = (num(x_12676) - 1.0); Value t13327 = add(x_12676, Value(1.0)); f851(24.55, t13326, t13327, Value(function(w864, "", 1, {x_12676, P14_12639, q2_12677, css12_12630, mixc16_12631, n3_12641, c2_12628, look7_12638, K_12626}, 2)), box10_12636, out10_12637, c2_12628); });
}
// function 31687
Value w938(const Call& c) { (void)c;   const Value S37_12947 = c.fn->held_()[0];  Value a2_12950 = c[0]; Value i_12951 = c[1]; 
return ({ const Value t14476 = a2_12950; ({ const Value t14477[] = {add(get(S37_12947, NM(7), SITE(9196)), i_12951), get(S37_12947, NM(108), SITE(9197))}; invoke(t14476, NM(918), SITE(9198), t14477, uint32_t(2)); }); });
}
// function 32344
static Sleeper g1051(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13178 = c[0]; 
Value c2_13179 = listed({({ const Value t15869 = S37_13178; ({ const Value t15870[] = {TX(928), Value((num(get(S37_13178, NM(7), SITE(10172))) - 0.4)), get(S37_13178, NM(108), SITE(10173))}; invoke(t15869, NM(927), SITE(10174), t15870, uint32_t(3)); }); }), ({ const Value t15871 = S37_13178; ({ const Value t15872[] = {TX(928), add(get(S37_13178, NM(7), SITE(10175)), Value(0.5)), get(S37_13178, NM(108), SITE(10176)), made(SHAPE(189), {TX(406)})}; invoke(t15871, NM(927), SITE(10177), t15872, uint32_t(4)); }); }), ({ const Value t15873 = S37_13178; ({ const Value t15874[] = {TX(1046), get(S37_13178, NM(7), SITE(10178)), add(get(S37_13178, NM(108), SITE(10179)), Value(0.1)), made(SHAPE(189), {({ const Value t15875 = S37_13178; ({ const Value t15876[] = {TX(838), TX(835), TX(837)}; invoke(t15875, NM(919), SITE(10180), t15876, uint32_t(3)); }); })})}; invoke(t15873, NM(927), SITE(10181), t15874, uint32_t(4)); }); })}); Value a2_13180 = ({ const Value t15877 = S37_13178; ({ const Value t15878[] = {TX(886), TX(12)}; invoke(t15877, NM(920), SITE(10182), t15878, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15879 = a2_13180; ({ const Value t15880[] = {Value((num(get(S37_13178, NM(7), SITE(10183))) - 1.0)), get(S37_13178, NM(108), SITE(10184))}; invoke(t15879, NM(918), SITE(10185), t15880, uint32_t(2)); }); })});
(void)({ const double t15881 = 1.0; set(a2_13180, NM(114), Value(t15881), SITE(10186)); t15881; });
(void)({ const Value t15882 = TX(866); set(a2_13180, NM(458), t15882, SITE(10187)); t15882; });
Value st4_13181 = ({ const Value t15883 = S37_13178; ({ const Value t15884[] = {TX(1044), Value((num(get(S37_13178, NM(7), SITE(10188))) - 1.0)), add(get(S37_13178, NM(108), SITE(10189)), Value(0.02)), made(SHAPE(189), {TX(382)})}; invoke(t15883, NM(927), SITE(10190), t15884, uint32_t(4)); }); });
{ double i_13182 = 0.0;
for (; (i_13182 < 3.0); (i_13182 = (i_13182 + 1.0))) {
{
Value b_13183 = ({ const Value t15886 = S37_13178; ({ const Value t15887[] = {TX(684), TX(9)}; invoke(t15886, NM(920), SITE(10191), t15887, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15888 = S37_13178; ({ const Value t15889[] = {({ const Value t15890 = b_13183; ({ const Value t15891[] = {add(get(S37_13178, NM(7), SITE(10192)), Value(1.2)), get(S37_13178, NM(108), SITE(10193))}; invoke(t15890, NM(918), SITE(10194), t15891, uint32_t(2)); }); }), ({ const Value t15892 = a2_13180; ({ const Value t15893[] = {({ const Value t15894 = S37_13178; ({ const Value t15895[] = {TX(866), TX(1010), TX(1011)}; invoke(t15894, NM(919), SITE(10195), t15895, uint32_t(3)); }); }), Value(7.0)}; invoke(t15892, NM(922), SITE(10196), t15893, uint32_t(2)); }); })}; invoke(t15888, NM(270), SITE(10197), t15889, uint32_t(2)); }); })});
(void)({ const double t15896 = (-1.0); set(b_13183, NM(114), Value(t15896), SITE(10198)); t15896; });
(void)(co_await Each{({ const Value t15897 = b_13183; ({ const Value t15898[] = {TX(470), Value(1.5)}; invoke(t15897, NM(922), SITE(10199), t15898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15899 = b_13183; ({ const Value t15900[] = {TX(180), Value(1.5)}; invoke(t15899, NM(922), SITE(10200), t15900, uint32_t(2)); }); })});
(void)({ const Value t15901 = S37_13178; ({ const Value t15902[] = {TX(951), Value((-24.0)), b_13183}; invoke(t15901, NM(902), SITE(10201), t15902, uint32_t(3)); }); });
(void)({ const Value t15903 = TX(840); set(b_13183, NM(57), t15903, SITE(10202)); t15903; });
(void)({ const Value t15904 = TX(1047); set(b_13183, NM(149), t15904, SITE(10203)); t15904; });
(void)(co_await Each{({ const Value t15905 = b_13183; ({ const Value t15906[] = {TX(675), ({ const Value t15907 = S37_13178; ({ const Value t15908[] = {Value(4.0), Value(8.0)}; invoke(t15907, NM(115), SITE(10204), t15908, uint32_t(2)); }); })}; invoke(t15905, NM(922), SITE(10205), t15906, uint32_t(2)); }); })});
(void)({ const Value t15909 = S37_13178; ({ const Value t15910[] = {({ const Value t15911 = b_13183; ({ const Value t15912[] = {Value(1.0)}; invoke(t15911, NM(924), SITE(10206), t15912, uint32_t(1)); }); })}; invoke(t15909, NM(317), SITE(10207), t15910, uint32_t(1)); }); });
}
} }
(void)({ const double t15913 = 0.0; set(a2_13180, NM(458), Value(t15913), SITE(10208)); t15913; });
(void)(co_await Each{({ const Value t15914 = a2_13180; ({ const Value t15915[] = {TX(730), Value(3.0)}; invoke(t15914, NM(922), SITE(10209), t15915, uint32_t(2)); }); })});
(void)({ const Value t15916 = c2_13179; ({ const Value t15917[] = {Value(function(w1052, "", 1, {}, 2))}; invoke(t15916, NM(21), SITE(10210), t15917, uint32_t(1)); }); });
(void)({ const bool t15918 = true; set(st4_13181, NM(928), Value(t15918), SITE(10211)); t15918; });
(void)(co_await Each{({ const Value t15919 = a2_13180; ({ const Value t15920[] = {Value((-1.0))}; invoke(t15919, NM(924), SITE(10212), t15920, uint32_t(1)); }); })});
co_return undefined;
}
Value w1051(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1051(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33990
Value w1250(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13623 = c.fn->held_()[0]; const Value k_13626 = c.fn->held_()[1]; const Value T4_13625 = c.fn->held_()[2];  Value i_13628 = c[0]; 
return ({ const Value t19321 = S37_13623; ({ const Value t19322[] = {k_13626, null, made(SHAPE(185), {({ Value t19323 = add(get(T4_13625, NM(7), SITE(12490)), Value(2.4)); add(t19323, Value((num(i_13628) * 0.5))); }), Value(({ double t19324 = (G.TZ_1084 - 0.5); (t19324 + (num(i_13628) * 0.12)); })), Value((equal(k_13626, TX(997)) ? 0.8 : 0.85))})}; invoke(t19321, NM(921), SITE(12491), t19322, uint32_t(3)); }); });
}
// function 34296
Value w1294(const Call& c) { (void)c;   const Value S37_13733 = c.fn->held_()[0];  Value a2_13743 = c[0]; Value i_13744 = c[1]; 
return ({ const Value t20018 = a2_13743; ({ const Value t20019[] = {Value(({ double t20020 = (num(get(S37_13733, NM(7), SITE(12928))) - 0.9); (t20020 + (num(i_13744) * 1.8)); })), get(S37_13733, NM(108), SITE(12929))}; invoke(t20018, NM(918), SITE(12930), t20019, uint32_t(2)); }); });
}
// function 34825
Value w1346(const Call& c) { (void)c;   const Value S37_13914 = c.fn->held_()[0];  Value a2_13921 = c[0]; Value k_13922 = c[1]; 
return ({ const Value t21124 = a2_13921; ({ const Value t21125[] = {({ const Value t21126 = S37_13914; ({ const Value t21127[] = {TX(682), TX(470), TX(762), TX(925)}; invoke(t21126, NM(919), SITE(13651), t21127, uint32_t(4)); }); }), ({ const Value t21128 = S37_13914; ({ const Value t21129[] = {Value(3.0), Value(6.0)}; invoke(t21128, NM(115), SITE(13652), t21129, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(k_13922) ? ({ 0.0; undefined; }) : ({ const Value t21130 = S37_13914; ({ const Value t21131[] = {({ 0.0; undefined; }), TX(1211)}; invoke(t21130, NM(919), SITE(13653), t21131, uint32_t(2)); }); }))})}; invoke(t21124, NM(922), SITE(13654), t21125, uint32_t(3)); }); });
}
// function 34886
Value w1356(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13939 = c.fn->held_()[0]; const Value at14_13945 = c.fn->held_()[1];  Value a2_13946 = c[0]; Value i_13947 = c[1]; 
return ({ const Value t21336[] = {S37_13939, a2_13946, add(at14_13945, Value(((num(i_13947) - 1.0) * 0.9))), ({ const Value t21337 = S37_13939; ({ const Value t21338[] = {Value(0.3), Value(0.6)}; invoke(t21337, NM(115), SITE(13776), t21338, uint32_t(2)); }); })}; call(G.leap_6071, undefined, t21336, uint32_t(4)); });
}
// function 36563
Value w1424(const Call& c) { (void)c;   const Value S37_14162 = c.fn->held_()[0]; const Value p_14168 = c.fn->held_()[1];  Value a2_14169 = c[0]; Value i_14170 = c[1]; 
return ({ const Value t22694 = Value(function(w1425, "", 0, {S37_14162, i_14170, a2_14169, p_14168}, 0)); call(t22694, undefined, nullptr, uint32_t(0)); });
}
// board2 39964
Value f1517(Value K_14625, double X_14626, Value g_14627) { Globals& G = *now_; 
const Value t24133 = K_14625; needObject(t24133); Value c2_14628 = get(t24133, NM(128), SITE(15926)); Value css12_14629 = get(t24133, NM(233), SITE(15927)); Value mixc16_14630 = get(t24133, NM(234), SITE(15928)); Value L3_14631 = get(t24133, NM(171), SITE(15929)); Value f3_14632 = get(t24133, NM(181), SITE(15930)); Value dz_14633 = get(t24133, NM(285), SITE(15931)); Value WHITE32_14634 = get(t24133, NM(1023), SITE(15932)); Value BLACK22_14635 = get(t24133, NM(1024), SITE(15933)); Value land_14636 = get(t24133, NM(78), SITE(15934)); Value world_14637 = get(t24133, NM(119), SITE(15935)); double z_14638 = 36.9; double m3_14639 = (num(f3_14632) / num(add(Value(z_14638), dz_14633))); Value x_14640 = ({ const Value t24134 = K_14625; ({ const Value t24135[] = {Value(X_14626), Value(z_14638)}; invoke(t24134, NM(296), SITE(15936), t24135, uint32_t(2)); }); }); Value y_14641 = ({ const Value t24136 = K_14625; ({ const Value t24137[] = {({ const Value t24138 = world_14637; ({ const Value t24139[] = {Value(X_14626)}; invoke(t24138, NM(40), SITE(15937), t24139, uint32_t(1)); }); }), Value(z_14638)}; invoke(t24136, NM(297), SITE(15938), t24137, uint32_t(2)); }); }); double up6_14642 = (2.5 * m3_14639); double R3_14643 = 12.5; double lit6_14644 = (0.5 + (0.5 * (1.0 - num(get(L3_14631, NM(326), SITE(15939)))))); bool usa_14645 = equal(({ Value t24141; t24141 = ({ const Value t24142 = get(get(world_14637, NM(78), SITE(15940)), NM(586), SITE(15941)); if (t24142.none()) goto L24140; get(t24142, NM(587), SITE(15942)); }); L24140: t24141; }), TX(1350));
if ((less(x_14640, Value((num(get(get(K_14625, NM(82), SITE(15943)), NM(7), SITE(15944))) - 30.0)), 0) || less(x_14640, add(get(K_14625, NM(300), SITE(15945)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land_14636; undefined; });
(void)({ const Value t24144 = ({ const Value t24143[] = {get(L3_14631, NM(48), SITE(15946)), Value(0.9)}; call(css12_14629, undefined, t24143, uint32_t(2)); }); set(c2_14628, NM(158), t24144, SITE(15947)); t24144; });
(void)({ const double t24145 = 1.2; set(c2_14628, NM(162), Value(t24145), SITE(15948)); t24145; });
(void)({ const Value t24146 = c2_14628; invoke(t24146, NM(159), SITE(15949), nullptr, uint32_t(0)); });
(void)({ const Value t24147 = c2_14628; ({ const Value t24148[] = {x_14640, y_14641}; invoke(t24147, NM(166), SITE(15950), t24148, uint32_t(2)); }); });
(void)({ const Value t24149 = c2_14628; ({ const Value t24150[] = {x_14640, Value(((num(y_14641) - up6_14642) + (R3_14643 * 0.6)))}; invoke(t24149, NM(165), SITE(15951), t24150, uint32_t(2)); }); });
(void)({ const Value t24151 = c2_14628; invoke(t24151, NM(163), SITE(15952), nullptr, uint32_t(0)); });
(void)({ const Value t24152 = c2_14628; invoke(t24152, NM(159), SITE(15953), nullptr, uint32_t(0)); });
if (usa_14645) {
{
(void)({ const Value t24153 = c2_14628; ({ const Value t24154[] = {x_14640, Value(((num(y_14641) - up6_14642) - R3_14643))}; invoke(t24153, NM(166), SITE(15954), t24154, uint32_t(2)); }); });
(void)({ const Value t24155 = c2_14628; ({ const Value t24156[] = {add(x_14640, Value(R3_14643)), Value((num(y_14641) - up6_14642))}; invoke(t24155, NM(165), SITE(15955), t24156, uint32_t(2)); }); });
(void)({ const Value t24157 = c2_14628; ({ const Value t24158[] = {x_14640, Value(((num(y_14641) - up6_14642) + R3_14643))}; invoke(t24157, NM(165), SITE(15956), t24158, uint32_t(2)); }); });
(void)({ const Value t24159 = c2_14628; ({ const Value t24160[] = {Value((num(x_14640) - R3_14643)), Value((num(y_14641) - up6_14642))}; invoke(t24159, NM(165), SITE(15957), t24160, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24161 = c2_14628; ({ const Value t24162[] = {x_14640, Value(((num(y_14641) - up6_14642) - (R3_14643 * 1.05)))}; invoke(t24161, NM(166), SITE(15958), t24162, uint32_t(2)); }); });
(void)({ const Value t24163 = c2_14628; ({ const Value t24164[] = {add(x_14640, Value((R3_14643 * 1.1))), Value(((num(y_14641) - up6_14642) + (R3_14643 * 0.8)))}; invoke(t24163, NM(165), SITE(15959), t24164, uint32_t(2)); }); });
(void)({ const Value t24165 = c2_14628; ({ const Value t24166[] = {Value((num(x_14640) - (R3_14643 * 1.1))), Value(((num(y_14641) - up6_14642) + (R3_14643 * 0.8)))}; invoke(t24165, NM(165), SITE(15960), t24166, uint32_t(2)); }); });
}
}
(void)({ const Value t24167 = c2_14628; invoke(t24167, NM(164), SITE(15961), nullptr, uint32_t(0)); });
(void)({ const Value t24170 = ({ const Value t24168[] = {({ const Value t24169[] = {get(L3_14631, NM(78), SITE(15962)), (usa_14645 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE32_14634), Value((0.85 * lit6_14644))}; call(mixc16_14630, undefined, t24169, uint32_t(3)); })}; call(css12_14629, undefined, t24168, uint32_t(1)); }); set(c2_14628, NM(25), t24170, SITE(15963)); t24170; });
(void)({ const Value t24171 = c2_14628; invoke(t24171, NM(161), SITE(15964), nullptr, uint32_t(0)); });
(void)({ const Value t24172 = TX(82); set(c2_14628, NM(156), t24172, SITE(15965)); t24172; });
(void)({ const Value t24175 = (usa_14645 ? TX(336) : ({ const Value t24173[] = {({ const Value t24174[] = {get(L3_14631, NM(78), SITE(15966)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit6_14644)}; call(mixc16_14630, undefined, t24174, uint32_t(3)); })}; call(css12_14629, undefined, t24173, uint32_t(1)); })); set(c2_14628, NM(158), t24175, SITE(15967)); t24175; });
(void)({ const double t24176 = (usa_14645 ? 1.2 : 2.4); set(c2_14628, NM(162), Value(t24176), SITE(15968)); t24176; });
(void)({ const Value t24177 = c2_14628; invoke(t24177, NM(163), SITE(15969), nullptr, uint32_t(0)); });
Value B12_14646 = ({ const Value t24182 = ({ Value t24179; t24179 = ({ const Value t24180 = get(get(get(K_14625, NM(119), SITE(15970)), NM(78), SITE(15971)), NM(1016), SITE(15972)); if (t24180.none()) goto L24178; element(t24180, get(g_14627, NM(135), SITE(15973))); }); L24178: t24179; }); truthy(t24182) ? t24182 : ({ Value t24181 = G.BEASTS_952; element(t24181, get(g_14627, NM(135), SITE(15974))); }); });
if (!truthy(B12_14646)) {
return undefined;
}
Value dark5_14647 = TX(336); Value tall2_14648 = ({ const Value t24183 = get(B12_14646, NM(1001), SITE(15975)); truthy(t24183) ? t24183 : get(B12_14646, NM(428), SITE(15976)); }); double k_14649 = (({ double t24184 = (10.5 / num(tall2_14648)); Jmin(t24184, (14.0 / (truthy(get(B12_14646, NM(299), SITE(15979))) ? (num(get(B12_14646, NM(299), SITE(15977))) * 2.0) : (num(get(B12_14646, NM(428), SITE(15978))) * 1.9)))); }) * (usa_14645 ? 1.05 : 0.82)); double yy_14650 = ({ double t24185 = (num(y_14641) - up6_14642); (t24185 + (usa_14645 ? ((num(tall2_14648) * k_14649) / 2.0) : (R3_14643 * 0.56))); });
(void)({ const Value t24186 = c2_14628; invoke(t24186, NM(31), SITE(15980), nullptr, uint32_t(0)); });
if (truthy(get(B12_14646, NM(307), SITE(15981)))) {
(void)({ const Value t24187 = B12_14646; ({ const Value t24188[] = {c2_14628, x_14640, Value(yy_14650), Value(k_14649), made(SHAPE(286), {Value(1.0), Value(0.0), Value(function(w1518, "tone", 0, {dark5_14647}, 2)), dark5_14647, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t24187, NM(307), SITE(15982), t24188, uint32_t(5)); }); });
} else {
(void)({ Value t24190; t24190 = ({ const Value t24191 = K_14625; const Value t24192 = get(t24191, NM(379), SITE(15983)); if (t24192.none()) goto L24189; ({ const Value t24193[] = {get(g_14627, NM(135), SITE(15984)), x_14640, Value(yy_14650), Value(k_14649), dark5_14647}; call(t24192, t24191, t24193, uint32_t(5)); }); }); L24189: t24190; });
}
(void)({ const Value t24194 = c2_14628; invoke(t24194, NM(38), SITE(15985), nullptr, uint32_t(0)); });
return undefined;
}
// trace2 44180
Value f1570(Value p_15162, Value str_15163, Value ax2_15164, Value voids_15165) { Globals& G = *now_; 
for (Walk t25159(({ const Value t25160 = str_15163; ({ const Value t25161[] = {TX(1387)}; invoke(t25160, NM(20), SITE(16502), t25161, uint32_t(1)); }); })); t25159.next();) { Value part_15166 = t25159.now();
{
Value w_15167 = ({ const Value t25163 = ({ const Value t25162 = part_15166; invoke(t25162, NM(1056), SITE(16503), nullptr, uint32_t(0)); }); ({ const Value t25164[] = {regex(TX(1388), "")}; invoke(t25163, NM(20), SITE(16504), t25164, uint32_t(1)); }); });
if (!truthy(element(w_15167, 0.0))) {
continue;
}
if (equal(element(w_15167, 0.0), TX(1389))) {
{
{ double i_15174 = 1.0;
for (; ({ double t25166 = i_15174; less(Value(t25166), lengthOf(w_15167, SITE(16505)), 0); }); (i_15174 = (i_15174 + 1.0))) {
{
if (equal(element(w_15167, i_15174), TX(1389))) {
continue;
}
const Value t25168 = listOf(({ const Value t25167[] = {element(w_15167, i_15174)}; call(G.num3_1295, undefined, t25167, uint32_t(1)); })); Value x_15175 = element(t25168, 0.0); Value y_15176 = element(t25168, 1.0); Value r_15177 = element(t25168, 2.0);
(void)({ const Value t25169 = p_15162; ({ const Value t25170[] = {add(x_15175, r_15177), y_15176}; invoke(t25169, NM(166), SITE(16506), t25170, uint32_t(2)); }); });
(void)({ const Value t25171 = p_15162; ({ const Value t25172[] = {x_15175, y_15176, r_15177, Value(0.0), Value(G.TAU22_1286)}; invoke(t25171, NM(175), SITE(16507), t25172, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_15167, 0.0), TX(1390))) {
{
{ double i_15178 = 1.0;
for (; ({ double t25174 = i_15178; less(Value(t25174), lengthOf(w_15167, SITE(16508)), 0); }); (i_15178 = (i_15178 + 1.0))) {
{
const Value t25176 = listOf(({ const Value t25175[] = {element(w_15167, i_15178)}; call(G.num3_1295, undefined, t25175, uint32_t(1)); })); Value x_15179 = element(t25176, 0.0); Value y_15180 = element(t25176, 1.0); Value W8_15181 = element(t25176, 2.0); Value H6_15182 = element(t25176, 3.0); Value t25177 = element(t25176, 4.0); if (t25177.undef()) t25177 = Value(0.0); Value R3_15183 = t25177; Value t25178 = element(t25176, 5.0); if (t25178.undef()) t25178 = Value(0.0); Value deg_15184 = t25178; double a2_15185 = ((num(deg_15184) * G.TAU22_1286) / 360.0); double c2_15186 = std::cos(a2_15185); double d_15187 = std::sin(a2_15185); double q2_15188 = ({ double t25179 = (num(W8_15181) / 2.0); Jmin(Jmin(num(R3_15183), t25179), (num(H6_15182) / 2.0)); });
for (Walk t25180(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t25180.next();) { const Value t25181 = listOf(t25180.now()); Value k_15192 = element(t25181, 0.0); Value sx_15193 = element(t25181, 1.0); Value sy_15194 = element(t25181, 2.0);
{
double u_15195 = (num(sx_15193) * ((num(W8_15181) / 2.0) - q2_15188)); double v_15196 = (num(sy_15194) * ((num(H6_15182) / 2.0) - q2_15188)); const Value t25182 = listOf(f1571(u_15195, v_15196, x_15179, c2_15186, d_15187, y_15180)); Value X_15197 = element(t25182, 0.0); Value Y_15198 = element(t25182, 1.0); double b_15199 = (a2_15185 + (({ double t25183 = (num(k_15192) - 1.0); (t25183 * G.TAU22_1286); }) / 4.0));
if (!truthy(k_15192)) {
(void)({ const Value t25184 = p_15162; ({ const Value t25185[] = {add(X_15197, Value((q2_15188 * std::cos(b_15199)))), add(Y_15198, Value((q2_15188 * std::sin(b_15199))))}; invoke(t25184, NM(166), SITE(16509), t25185, uint32_t(2)); }); });
}
if (truthy(q2_15188)) {
(void)({ const Value t25186 = p_15162; ({ const Value t25187[] = {X_15197, Y_15198, Value(q2_15188), Value(b_15199), Value((b_15199 + (G.TAU22_1286 / 4.0)))}; invoke(t25186, NM(175), SITE(16510), t25187, uint32_t(5)); }); });
} else {
(void)({ const Value t25188 = p_15162; ({ const Value t25189[] = {X_15197, Y_15198}; invoke(t25188, NM(165), SITE(16511), t25189, uint32_t(2)); }); });
}
}
}
(void)({ const Value t25190 = p_15162; invoke(t25190, NM(164), SITE(16512), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_15168 = Value(array()); Box* open11_15169 = box(Value(false));
bool close3_15170 = equal(element(w_15167, (num(lengthOf(w_15167, SITE(16513))) - 1.0)), TX(1391));
if (close3_15170) {
(void)({ const Value t25191 = w_15167; invoke(t25191, NM(202), SITE(16514), nullptr, uint32_t(0)); });
}
Value items_15171 = ({ const Value t25192 = w_15167; ({ const Value t25193[] = {Value(function(w1572, "", 1, {ax2_15164}, 2))}; invoke(t25192, NM(16), SITE(16515), t25193, uint32_t(1)); }); });
(void)({ const Value t25194 = items_15171; ({ const Value t25195[] = {Value(function(w1573, "", 2, {items_15171}, 2))}; invoke(t25194, NM(21), SITE(16516), t25195, uint32_t(1)); }); });
Value go4_15172 = Value(function(w1574, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_15169), 0), p_15162}, 2));

if (!truthy(({ const Value t25196 = items_15171; ({ const Value t25197[] = {Value(function(w1579, "", 1, {}, 2))}; invoke(t25196, NM(55), SITE(16517), t25197, uint32_t(1)); }); }))) {
{
(void)f1575(items_15171, Value(close3_15170), go4_15172, p_15162);
if (close3_15170) {
(void)({ const Value t25198 = p_15162; invoke(t25198, NM(164), SITE(16518), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t25199(items_15171); t25199.next();) { Value t_15253 = t25199.now();
if (truthy(get(t_15253, NM(1025), SITE(16519)))) {
{
double s2_15254 = std::sqrt(({ double t25202 = ({ Value t25200 = get(t_15253, NM(90), SITE(16520)); (num(t25200) * num(get(t_15253, NM(90), SITE(16521)))); }); (t25202 - Jpow(({ Value t25201 = get(t_15253, NM(95), SITE(16522)); (num(t25201) - num(get(t_15253, NM(1057), SITE(16523)))); }), 2.0)); })); double e_15255 = std::sqrt(({ double t25205 = ({ Value t25203 = get(t_15253, NM(90), SITE(16524)); (num(t25203) * num(get(t_15253, NM(90), SITE(16525)))); }); (t25205 - Jpow(({ Value t25204 = get(t_15253, NM(96), SITE(16526)); (num(t25204) - num(get(t_15253, NM(1057), SITE(16527)))); }), 2.0)); })); double a0_15256 = std::atan2(({ Value t25206 = get(t_15253, NM(95), SITE(16528)); (num(t25206) - num(get(t_15253, NM(1057), SITE(16529)))); }), s2_15254); double a1_15257 = ({ double t25209 = std::atan2(({ Value t25207 = get(t_15253, NM(96), SITE(16530)); (num(t25207) - num(get(t_15253, NM(1057), SITE(16531)))); }), (-e_15255)); (t25209 + (({ Value t25208 = get(t_15253, NM(96), SITE(16532)); less(t25208, get(t_15253, NM(1057), SITE(16533)), 0); }) ? G.TAU22_1286 : 0.0)); });
(void)({ const Value t25210 = run9_15168; ({ const Value t25211[] = {made(SHAPE(296), {add(get(t_15253, NM(1058), SITE(16534)), Value(s2_15254)), get(t_15253, NM(95), SITE(16535)), Value(1.0)})}; invoke(t25210, NM(2), SITE(16536), t25211, uint32_t(1)); }); });
(void)f1575(run9_15168, undefined, go4_15172, p_15162);
(void)({ const Value t25212 = p_15162; ({ const Value t25213[] = {get(t_15253, NM(1058), SITE(16537)), get(t_15253, NM(1057), SITE(16538)), get(t_15253, NM(90), SITE(16539)), Value(a0_15256), Value(a1_15257), Value(false)}; invoke(t25212, NM(175), SITE(16540), t25213, uint32_t(6)); }); });
(void)(run9_15168 = listed({made(SHAPE(296), {Value((num(get(t_15253, NM(1058), SITE(16541))) - e_15255)), get(t_15253, NM(96), SITE(16542)), Value(1.0)})}));
if (truthy(voids_15165)) {
{
Value j_15258 = ({ const Value t25214 = items_15171; ({ const Value t25215[] = {t_15253}; invoke(t25214, NM(357), SITE(16543), t25215, uint32_t(1)); }); }); Value f3_15259 = ({ const Value t25217 = element(items_15171, (num(j_15258) - 1.0)); truthy(t25217) ? t25217 : ({ const bool t25216 = close3_15170; !t25216 ? Value(t25216) : element(items_15171, (num(lengthOf(items_15171, SITE(16544))) - 1.0)); }); }); Value g_15260 = ({ const Value t25219 = element(items_15171, add(j_15258, Value(1.0))); truthy(t25219) ? t25219 : ({ const bool t25218 = close3_15170; !t25218 ? Value(t25218) : element(items_15171, 0.0); }); });
if (truthy(f1580(f3_15259, add(get(t_15253, NM(1058), SITE(16545)), Value(s2_15254))))) {
{
(void)({ const Value t25220 = voids_15165; ({ const Value t25221[] = {get(f3_15259, NM(7), SITE(16546)), get(f3_15259, NM(8), SITE(16547))}; invoke(t25220, NM(166), SITE(16548), t25221, uint32_t(2)); }); });
(void)({ const Value t25222 = voids_15165; ({ const Value t25223[] = {add(get(t_15253, NM(1058), SITE(16549)), Value(s2_15254)), get(t_15253, NM(95), SITE(16550))}; invoke(t25222, NM(165), SITE(16551), t25223, uint32_t(2)); }); });
}
} else {
(void)({ const Value t25224 = voids_15165; ({ const Value t25225[] = {add(get(t_15253, NM(1058), SITE(16552)), Value(s2_15254)), get(t_15253, NM(95), SITE(16553))}; invoke(t25224, NM(166), SITE(16554), t25225, uint32_t(2)); }); });
}
(void)({ const Value t25226 = voids_15165; ({ const Value t25227[] = {get(t_15253, NM(1058), SITE(16555)), get(t_15253, NM(1057), SITE(16556)), get(t_15253, NM(90), SITE(16557)), Value(a0_15256), Value(a1_15257), Value(false)}; invoke(t25226, NM(175), SITE(16558), t25227, uint32_t(6)); }); });
if (truthy(f1580(g_15260, Value((num(get(t_15253, NM(1058), SITE(16559))) - e_15255))))) {
(void)({ const Value t25228 = voids_15165; ({ const Value t25229[] = {get(g_15260, NM(7), SITE(16560)), get(g_15260, NM(8), SITE(16561))}; invoke(t25228, NM(165), SITE(16562), t25229, uint32_t(2)); }); });
}
(void)({ const Value t25230 = voids_15165; invoke(t25230, NM(164), SITE(16563), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t25231 = run9_15168; ({ const Value t25232[] = {t_15253}; invoke(t25231, NM(2), SITE(16564), t25232, uint32_t(1)); }); });
}
}
(void)f1575(run9_15168, undefined, go4_15172, p_15162);
if (close3_15170) {
(void)({ const Value t25233 = p_15162; invoke(t25233, NM(164), SITE(16565), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// disc 45644
Value f1681(double R3_15879, Value S37_15880, Value ctx_15563, double turn5_15874, Value tone3_15581) { Globals& G = *now_; 
(void)({ const Value t27173 = ctx_15563; invoke(t27173, NM(31), SITE(18017), nullptr, uint32_t(0)); });
(void)({ const Value t27174 = ctx_15563; ({ const Value t27175[] = {Value(turn5_15874)}; invoke(t27174, NM(556), SITE(18018), t27175, uint32_t(1)); }); });
Value g_15881 = ({ const Value t27176 = ctx_15563; ({ const Value t27177[] = {Value(0.0), Value(R3_15879), Value(0.0), Value((-R3_15879))}; invoke(t27176, NM(265), SITE(18019), t27177, uint32_t(4)); }); });
(void)({ const Value t27178 = S37_15880; ({ const Value t27179[] = {Value(function(w1682, "", 2, {g_15881, S37_15880, tone3_15581}, 2))}; invoke(t27178, NM(21), SITE(18020), t27179, uint32_t(1)); }); });
(void)({ const Value t27180 = ctx_15563; invoke(t27180, NM(159), SITE(18021), nullptr, uint32_t(0)); });
(void)({ const Value t27181 = ctx_15563; ({ const Value t27182[] = {Value(0.0), Value(0.0), Value(R3_15879), Value(0.0), Value(G.TAU22_1286)}; invoke(t27181, NM(175), SITE(18022), t27182, uint32_t(5)); }); });
(void)({ const Value t27183 = g_15881; set(ctx_15563, NM(25), t27183, SITE(18023)); t27183; });
(void)({ const Value t27184 = ctx_15563; invoke(t27184, NM(161), SITE(18024), nullptr, uint32_t(0)); });
(void)({ const Value t27185 = ctx_15563; invoke(t27185, NM(163), SITE(18025), nullptr, uint32_t(0)); });
(void)({ const Value t27186 = ctx_15563; invoke(t27186, NM(38), SITE(18026), nullptr, uint32_t(0)); });
return undefined;
}
// function 52960
Value w1844(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_17540 = c.fn->held_()[0]; const Value world_17525 = c.fn->held_()[1];  Value X_17556 = c[0]; 
return Value(({ Value t30420 = f1839(X_17556, world_17525); (num(t30420) - G.OURS_230); }));
}
// mine5 53233
bool f1897(Value q2_17843, Value K0_17840, Value S37_17740) { 
return ((equal(f1879(q2_17843, S37_17740), K0_17840) && less(get(q2_17843, NM(553), SITE(20041)), Value(0.4), 1)) && less(get(q2_17843, NM(505), SITE(20042)), Value(0.4), 0));
}
// function 53327
Value w1922(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17901 = c.fn->held_()[0];  Value i_17910 = c[0]; 
return ({ const Value t30857[] = {element(get(R3_17901, NM(1154), SITE(20075)), i_17910)}; call(G.nearOf_239, undefined, t30857, uint32_t(1)); });
}
// arrows 53335
Value f1923(Value K_17913, Value R3_17914, Value col_17915, Value at14_17916) { Globals& G = *now_; 
const Value t30858 = K_17913; needObject(t30858); Value c2_17917 = get(t30858, NM(128), SITE(20076)); Value PX_17918 = get(t30858, NM(296), SITE(20077)); Value PY_17919 = get(t30858, NM(297), SITE(20078)); Value world_17920 = get(t30858, NM(119), SITE(20079)); Value css12_17921 = get(t30858, NM(233), SITE(20080)); Value smear_17922 = get(t30858, NM(370), SITE(20081)); Value H6_17923 = get(world_17920, NM(40), SITE(20082));
if (less(smear_17922, Value(6.0), 1)) {
return undefined;
}
for (Walk t30859(({ const Value t30860 = world_17920; ({ const Value t30861[] = {Value((num(get(R3_17914, NM(117), SITE(20083))) - 200.0)), add(get(R3_17914, NM(118), SITE(20084)), Value(60.0))}; invoke(t30860, NM(405), SITE(20085), t30861, uint32_t(2)); }); })); t30859.next();) { Value e_17924 = t30859.now();
{
if ((less(get(e_17924, NM(114), SITE(20086)), Value(0.0), 0) || !({ Value t30862 = get(e_17924, NM(504), SITE(20087)); less(t30862, get(e_17924, NM(100), SITE(20088)), 0); }))) {
continue;
}
for (Walk t30863(listed({Value(150.0), Value(100.0), Value(55.0)})); t30863.next();) { Value d_17925 = t30863.now();
{
double X_17926 = (num(get(e_17924, NM(77), SITE(20089))) - num(d_17925));
if (((X_17926 < (num(get(R3_17914, NM(117), SITE(20090))) - 8.0)) || less(Value(X_17926), add(get(R3_17914, NM(118), SITE(20091)), Value(2.0)), 1))) {
continue;
}
double z_17927 = ({ double t30865 = G.OURS_230; (t30865 + ({ double t30864 = G.LANE_229; (t30864 * (num(get(e_17924, NM(100), SITE(20092))) - 1.0)); })); }); Value p_17928 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at14_17916; undefined; });
(void)({ const Value t30866 = c2_17917; invoke(t30866, NM(159), SITE(20093), nullptr, uint32_t(0)); });
(void)({ const Value t30867 = p_17928; ({ const Value t30868[] = {Value(function(w1924, "", 2, {c2_17917, PX_17918, Value(X_17926), Value(z_17927), PY_17919, H6_17923}, 2))}; invoke(t30867, NM(21), SITE(20094), t30868, uint32_t(1)); }); });
(void)({ const Value t30869 = c2_17917; invoke(t30869, NM(164), SITE(20095), nullptr, uint32_t(0)); });
(void)({ const Value t30871 = ({ const Value t30870[] = {col_17915, Value((0.8 / (1.0 + (num(smear_17922) * 0.4))))}; call(css12_17921, undefined, t30870, uint32_t(2)); }); set(c2_17917, NM(25), t30871, SITE(20096)); t30871; });
(void)({ const Value t30872 = c2_17917; invoke(t30872, NM(161), SITE(20097), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// sea 55419
bool f1987(Box* w_18578, Box* f3_18594, Value seaAt_18685, Box* s2_18596, Value world_18575, Box* L3_18630, Box* here3_18601, Box* c2_18573, Box* yh_18606, Box* bot_18607, Value box10_18574, Box* sunEl_18613, Box* right_18608, Box* k_18593, Box* pale2_18667, Box* view10_18611, Value st4_18576, Box* sky2_18612, Box* PX_18609, Box* PY_18610, Box* dz_18586, Box* time_18588, Box* WX_18631, Box* H0_18603, Box* carX_18604) { 
double wide4_18961 = (((num(w_18578->v) * 0.5) * 2400.0) / num(f3_18594->v)); Value own__18962 = seaAt_18685; Value mid5_18964 = ({ const Value t33696[] = {s2_18596->v}; call(own__18962, undefined, t33696, uint32_t(1)); }); Value R3_18965 = f1988(1.0, own__18962, s2_18596, wide4_18961); Value Q2_18966 = f1988((-1.0), own__18962, s2_18596, wide4_18961);
if (((!truthy(mid5_18964) && equal(R3_18965, null)) && equal(Q2_18966, null))) {
return false;
}
return f1989(world_18575, s2_18596, L3_18630, here3_18601, c2_18573, yh_18606, bot_18607, box10_18574, w_18578, sunEl_18613, right_18608, k_18593, pale2_18667, view10_18611, f3_18594, st4_18576, sky2_18612, PX_18609, PY_18610, dz_18586, time_18588, WX_18631, H0_18603, carX_18604);
}
// trees3 56359
Value f2033(Value n3_19334, Value z_19335, Box* f3_18594, Box* dz_18586, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* right_18608, Box* smear_18673, Box* WX_18631, Box* land_18591, Value world_18575, Box* RG_18587, Box* blocked_18721, Value st4_18576, Box* PX_18609, Box* PY_18610, Box* bot_18607, Box* bare6_18621, Box* GOLDS_18658, Box* L3_18630, Box* SUN2_18632, Box* SOFT8_18633, Box* onGround_18636, Box* seaNow_18697, Box* CASTS_18634, Box* LEAFS2_18657, Box* autumn2_18620, Box* c2_18573, Box* tone3_18672, Box* frost_18662, Box* ground5_18665, Box* mo_18580, Box* airy2_18670, Box* sunD_18614, Box* white2_18624, Box* line8_18668, Box* yh_18606, Box* H0_18603, Box* ROW6_18635, Box* snowy7_18661, Box* here3_18601, Box* tunnels_18717, Box* stations_18718, Box* sunX_18615, Box* w_18578) { Globals& G = *now_; 
Value slot_19336 = element(G.SLOT_1735, n3_19334); double m3_19337 = (num(f3_18594->v) / num(add(z_19335, dz_18586->v))); double a2_19338 = std::floor(({ double t34671 = ((num(s2_18596->v) - (((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(22324)))) + 40.0) / m3_19337)) / num(slot_19336)); (t34671 - (14.0 / num(slot_19336))); })); double b_19339 = std::ceil(({ double t34672 = (num(add(s2_18596->v, Value((((num(right_18608->v) - num(carX_18604->v)) + 40.0) / m3_19337)))) / num(slot_19336)); (t34672 + (14.0 / num(slot_19336))); })); double blur3_19340 = (num(smear_18673->v) * m3_19337); bool close3_19341 = less(z_19335, Value(100.0), 0); Value sets2_19342 = ({ const Value t34674 = G.drawRoad_6189; Value t34673 = get(t34674, NM(1416), SITE(22325)); if (!truthy(t34673)) { t34673 = construct(global(NM(396), SITE(22327)), nullptr, uint32_t(0)); set(t34674, NM(1416), t34673, SITE(22326)); } t34673; }); Value strip5_19343 = (truthy(WX_18631->v) ? get(WX_18631->v, NM(1169), SITE(22328)) : Value(0.0)); Value bald_19344 = ({ const Value t34676 = G.drawRoad_6189; Value t34675 = get(t34676, NM(666), SITE(22329)); if (!truthy(t34675)) { t34675 = construct(global(NM(396), SITE(22331)), nullptr, uint32_t(0)); set(t34676, NM(666), t34675, SITE(22330)); } t34675; });
for (Walk t34677(({ const Value t34678 = sets2_19342; invoke(t34678, NM(1296), SITE(22332), nullptr, uint32_t(0)); })); t34677.next();) { Value q2_19349 = t34677.now();
(void)({ const double t34679 = 0.0; set(q2_19349, NM(54), Value(t34679), SITE(22333)); t34679; });
}
for (Walk t34680(({ const Value t34681 = bald_19344; invoke(t34681, NM(1296), SITE(22334), nullptr, uint32_t(0)); })); t34680.next();) { Value q2_19350 = t34680.now();
(void)({ const double t34682 = 0.0; set(q2_19350, NM(54), Value(t34682), SITE(22335)); t34682; });
}
bool any2_19345 = false;
Value wood4_19346 = element(({ const Value t34684 = land_18591->v; Value t34683 = get(t34684, NM(898), SITE(22336)); if (!truthy(t34683)) { t34683 = ({ const Value t34685 = G.Z3_1696; ({ const Value t34686[] = {Value(function(w2034, "", 0, {}, 2))}; invoke(t34685, NM(16), SITE(22338), t34686, uint32_t(1)); }); }); set(t34684, NM(898), t34683, SITE(22337)); } t34683; }), n3_19334); Value grow3_19347 = Value(function(w2035, "grow3", 1, {world_18575, n3_19334, slot_19336, Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(close3_19341), z_19335, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(blocked_18721), 0), Value(reinterpret_cast<uint64_t>(tunnels_18717), 0), Value(reinterpret_cast<uint64_t>(stations_18718), 0)}, 2));
if (truthy(get(st4_18576, NM(1417), SITE(22339)))) {
return grow3_19347;
}
{ double i_19367 = a2_19338;
for (; (i_19367 <= b_19339); (i_19367 = (i_19367 + 1.0))) {
{
double at14_19368 = double(i32(i_19367) & i32(511.0));
if (({ Value t34688 = element(get(wood4_19346, NM(110), SITE(22340)), at14_19368); !equal(t34688, Value(i_19367)); })) {
{
(void)({ Value t34690 = get(wood4_19346, NM(110), SITE(22341)); ({ const double t34689 = i_19367; put(t34690, Value(at14_19368), Value(t34689)); t34689; }); });
(void)({ Value t34692 = get(wood4_19346, NM(167), SITE(22342)); ({ const Value t34691 = f2035(Value(i_19367), world_18575, n3_19334, slot_19336, RG_18587, close3_19341, z_19335, land_18591, blocked_18721, tunnels_18717, stations_18718); put(t34692, Value(at14_19368), t34691); t34691; }); });
}
}
Value o_19369 = element(get(wood4_19346, NM(167), SITE(22343)), at14_19368);
if (!truthy(o_19369)) {
continue;
}
if (!equal(get(o_19369, NM(181), SITE(22344)), f3_18594->v)) {
{
(void)({ const Value t34693 = f3_18594->v; set(o_19369, NM(181), t34693, SITE(22345)); t34693; });
(void)({ const double t34698 = ({ Value t34697 = get(o_19369, NM(200), SITE(22346)); Jmin(num(t34697), num(({ const Value t34694 = land_18591->v; ({ const Value t34695[] = {n3_19334, f3_18594->v, Value(({ double t34696 = (num(get(o_19369, NM(83), SITE(22347))) * num(f3_18594->v)); (t34696 / (G.STEP7_1697 * num(z_19335))); }))}; invoke(t34694, NM(1377), SITE(22348), t34695, uint32_t(3)); }); }))); }); set(o_19369, NM(188), Value(t34698), SITE(22349)); t34698; });
}
}
const Value t34699 = o_19369; needObject(t34699); Value X_19370 = get(t34699, NM(83), SITE(22350)); Value name_19371 = get(t34699, NM(64), SITE(22351)); Value j_19372 = get(t34699, NM(356), SITE(22352)); Value H6_19373 = get(o_19369, NM(188), SITE(22353)); double tall2_19374 = (num(get(o_19369, NM(428), SITE(22354))) * m3_19337); Value l_19375 = ({ const Value t34702 = ({ const bool t34701 = (tall2_19374 > 40.0); !t34701 ? Value(t34701) : ({ Value t34700 = G.SHAPES2_1732; element(t34700, add(name_19371, TX(104))); }); }); truthy(t34702) ? t34702 : element(G.SHAPES2_1732, name_19371); }); Value sh3_19376 = element(l_19375, std::floor(({ Value t34703 = get(o_19369, NM(919), SITE(22355)); (num(t34703) * num(lengthOf(l_19375, SITE(22356)))); }))); Value px3_19377 = f2216(X_19370, z_19335, carX_18604, s2_18596, f3_18594, dz_18586); double py2_19378 = (f2217(H6_19373, z_19335, yh_18606, H0_18603, f3_18594, dz_18586) + 1.5);
if (((less(Value((py2_19378 - tall2_19374)), bot_18607->v, 1) || less(px3_19377, Value((num(get(box10_18574, NM(7), SITE(22357))) - tall2_19374)), 0)) || less(px3_19377, add(right_18608->v, Value(tall2_19374)), 1))) {
continue;
}
Value lost2_19379 = (truthy(({ const Value t34707 = ({ const bool t34706 = (less(strip5_19343, Value(0.0), 1) && less(bare6_18621->v, Value(0.5), 2)); !t34706 ? Value(t34706) : element(GOLDS_18658->v, name_19371); }); !truthy(t34707) ? t34707 : Value(!equal(name_19371, TX(88))); })) ? ({ const Value t34704[] = {Value(((num(strip5_19343) - (0.8 * num(({ const Value t34705[] = {get(world_18575, NM(106), SITE(22358)), Value(598.0), Value(i_19367)}; call(G.hash_226, undefined, t34705, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_222, undefined, t34704, uint32_t(1)); }) : Value(0.0)); double b2_19380 = (less(lost2_19379, Value(0.0), 1) ? Jround((num(lost2_19379) * 10.0)) : 0.0);
(void)(any2_19345 = true);
if (truthy(({ const double t34708 = b2_19380; !truthy(t34708) ? Value(t34708) : Value(less(z_19335, Value(500.0), 0)); }))) {
{
Value q3_19383 = ({ const Value t34709 = bald_19344; ({ const Value t34710[] = {name_19371}; invoke(t34709, NM(176), SITE(22359), t34710, uint32_t(1)); }); });
if (!truthy(q3_19383)) {
(void)({ const Value t34711 = bald_19344; ({ const Value t34712[] = {name_19371, (q3_19383 = Value(array()))}; invoke(t34711, NM(179), SITE(22360), t34712, uint32_t(2)); }); });
}
(void)({ const Value t34713 = q3_19383; ({ const Value t34714[] = {sh3_19376, px3_19377, Value(py2_19378), Value(tall2_19374), Value(i_19367)}; invoke(t34713, NM(2), SITE(22361), t34714, uint32_t(5)); }); });
}
}
if (((b2_19380 > 9.0) && less(z_19335, Value(500.0), 0))) {
continue;
}
Value key7_19381 = add(name_19371, ({ const Value t34715 = global(NM(1418), SITE(22362)); ({ const Value t34716[] = {add(add(Value(48.0), j_19372), Value((3.0 * b2_19380)))}; invoke(t34715, NM(1419), SITE(22363), t34716, uint32_t(1)); }); }));
Value q2_19382 = ({ const Value t34717 = sets2_19342; ({ const Value t34718[] = {key7_19381}; invoke(t34717, NM(176), SITE(22364), t34718, uint32_t(1)); }); });
if (!truthy(q2_19382)) {
(void)({ const Value t34719 = sets2_19342; ({ const Value t34720[] = {key7_19381, (q2_19382 = Value(array()))}; invoke(t34719, NM(179), SITE(22365), t34720, uint32_t(2)); }); });
}
(void)({ const Value t34721 = q2_19382; ({ const Value t34722[] = {({ const Value t34727 = ({ const Value t34726 = ({ const bool t34724 = less(Value(tall2_19374), ({ const Value t34723 = get(sh3_19376, NM(1420), SITE(22366)); truthy(t34723) ? t34723 : Value(11.0); }), 0); !t34724 ? Value(t34724) : get(sh3_19376, NM(337), SITE(22367)); }); truthy(t34726) ? t34726 : ({ const bool t34725 = (tall2_19374 < 62.0); !t34725 ? Value(t34725) : get(sh3_19376, NM(553), SITE(22368)); }); }); truthy(t34727) ? t34727 : sh3_19376; }), px3_19377, Value(py2_19378), Value(tall2_19374), Value(i_19367)}; invoke(t34721, NM(2), SITE(22369), t34722, uint32_t(5)); }); });
}
} }
if (!any2_19345) {
return f2030(n3_19334, z_19335, CASTS_18634, c2_18573, ROW6_18635, L3_18630, SUN2_18632, SOFT8_18633, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
Value stems_19348 = get(get(world_18575, NM(78), SITE(22370)), NM(897), SITE(22371));
if (((less(get(L3_18630->v, NM(262), SITE(22372)), Value(0.02), 1) && less(z_19335, Value(700.0), 0)) && !truthy(get(st4_18576, NM(1342), SITE(22373))))) {
for (Walk t34728(({ const Value t34729 = sets2_19342; invoke(t34729, NM(1296), SITE(22374), nullptr, uint32_t(0)); })); t34728.next();) { Value l_19384 = t34728.now();
{ double i_19385 = 0.0;
for (; ({ double t34731 = i_19385; less(Value(t34731), lengthOf(l_19384, SITE(22375)), 0); }); (void)(i_19385 = (i_19385 + 5.0))) {
{
Value T5_19386 = element(l_19384, (i_19385 + 3.0)); Value o_19387 = ({ Value t34732 = get(wood4_19346, NM(167), SITE(22376)); element(t34732, double(i32(num(element(l_19384, (i_19385 + 4.0)))) & i32(511.0))); });
if (less(T5_19386, Value(3.0), 1)) {
{
Value k2_19388 = ({ Value t34736 = f72(element(l_19384, i_19385)); double t34737 = (7.0 - num(dz_18586->v)); double t34738 = (truthy(({ const Value t34733 = seaNow_18697->v; !truthy(t34733) ? t34733 : Value(less(z_19335, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f78(SUN2_18632->v, SOFT8_18633->v, o_19387, onGround_18636->v, z_19335, T5_19386, m3_19337, t34736, t34737, t34738, (truthy(({ const Value t34735 = ({ const bool t34734 = less(bare6_18621->v, Value(0.5), 1); !t34734 ? Value(t34734) : element(GOLDS_18658->v, get(o_19387, NM(64), SITE(22377))); }); !truthy(t34735) ? t34735 : Value(!equal(get(o_19387, NM(64), SITE(22378)), TX(88))); })) ? 0.55 : 1.0)); });
(void)({ const Value t34739 = CASTS_18634->v; ({ const Value t34740[] = {made(SHAPE(16), {get(k2_19388, NM(199), SITE(22379)), get(k2_19388, NM(75), SITE(22380))})}; invoke(t34739, NM(2), SITE(22381), t34740, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2030(n3_19334, z_19335, CASTS_18634, c2_18573, ROW6_18635, L3_18630, SUN2_18632, SOFT8_18633, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
for (Walk t34741(bald_19344); t34741.next();) { const Value t34742 = listOf(t34741.now()); Value name_19389 = element(t34742, 0.0); Value l_19390 = element(t34742, 1.0);
if (truthy(lengthOf(l_19390, SITE(22382)))) {
(void)f2058(l_19390, name_19389, z_19335, blur3_19340, tone3_18672, L3_18630, c2_18573, WX_18631, frost_18662, ground5_18665, snowy7_18661, white2_18624, airy2_18670, st4_18576, here3_18601);
}
}
for (Walk t34743(sets2_19342); t34743.next();) { const Value t34744 = listOf(t34743.now()); Value key7_19391 = element(t34744, 0.0); Value l_19392 = element(t34744, 1.0);
{
if (!truthy(lengthOf(l_19392, SITE(22383)))) {
continue;
}
Value name_19393 = ({ const Value t34745 = key7_19391; ({ const Value t34746[] = {Value(0.0), Value((-1.0))}; invoke(t34745, NM(211), SITE(22384), t34746, uint32_t(2)); }); }); double code_19394 = (num(({ const Value t34747 = key7_19391; ({ const Value t34748[] = {Value((num(lengthOf(key7_19391, SITE(22385))) - 1.0))}; invoke(t34747, NM(150), SITE(22386), t34748, uint32_t(1)); }); })) - 48.0); double j_19395 = Jmod(code_19394, 3.0); double thin2_19396 = (1.0 - (double(i32((code_19394 / 3.0)) | i32(0.0)) * (less(z_19335, Value(500.0), 0) ? 0.1 : 0.07))); Value g_19397 = element(GOLDS_18658->v, name_19393); Value base10_19398 = ({ const Value t34749 = element(LEAFS2_18657->v, name_19393); truthy(t34749) ? t34749 : get(LEAFS2_18657->v, NM(15), SITE(22387)); }); Value naked_19399 = ({ const Value t34758 = ({ const Value t34757 = g_19397; !truthy(t34757) ? t34757 : ({ const bool t34756 = less(bare6_18621->v, Value(0.5), 1); t34756 ? Value(t34756) : ({ const Value t34755 = get(get(world_18575, NM(78), SITE(22388)), NM(1344), SITE(22389)); !truthy(t34755) ? t34755 : Value((({ Value t34754 = ({ const Value t34750 = global(NM(14), SITE(22390)); ({ Arr* t34751 = array(1); spread(t34751, base10_19398); const Value t34751r = invoke(t34750, NM(288), SITE(22391), t34751->a, uint32_t(t34751->n)); keep(t34751); t34751r; }); }); (num(t34754) - num(({ const Value t34752 = global(NM(14), SITE(22392)); ({ Arr* t34753 = array(1); spread(t34753, base10_19398); const Value t34753r = invoke(t34752, NM(287), SITE(22393), t34753->a, uint32_t(t34753->n)); keep(t34753); t34753r; }); }))); }) < 32.0)); }); }); }); !truthy(t34758) ? t34758 : Value(!equal(name_19393, TX(88))); }); Value leaf4_19400 = (truthy(g_19397) ? ({ const Value t34759[] = {({ const Value t34760[] = {base10_19398, g_19397, Value((num(autumn2_18620->v) * (0.35 + (0.32 * j_19395))))}; call(G.mixc2_1629, undefined, t34760, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_18621->v) * 0.8))}; call(G.mixc2_1629, undefined, t34759, uint32_t(3)); }) : base10_19398); double u_19401 = (0.86 + (0.14 * j_19395)); Value day17_19402 = ({ const Value t34761 = L3_18630->v; ({ const Value t34762[] = {listed({Value((num(element(leaf4_19400, 0.0)) * u_19401)), Value((num(element(leaf4_19400, 1.0)) * u_19401)), Value((num(element(leaf4_19400, 2.0)) * u_19401))})}; invoke(t34761, NM(267), SITE(22394), t34762, uint32_t(1)); }); });
if (truthy(({ const Value t34763 = naked_19399; !truthy(t34763) ? t34763 : Value(less(z_19335, Value(500.0), 0)); }))) {
{
(void)f2058(l_19392, name_19393, z_19335, blur3_19340, tone3_18672, L3_18630, c2_18573, WX_18631, frost_18662, ground5_18665, snowy7_18661, white2_18624, airy2_18670, st4_18576, here3_18601);
continue;
}
}
(void)({ const double t34764 = thin2_19396; set(c2_18573->v, NM(45), Value(t34764), SITE(22395)); t34764; });
Value paint4_19403 = ({ const Value t34765[] = {f2236(z_19335, f2232((truthy(naked_19399) ? ({ const Value t34766[] = {day17_19402, ground5_18665->v, Value(0.35)}; call(G.mixc2_1629, undefined, t34766, uint32_t(3)); }) : day17_19402), Value(0.45), snowy7_18661, white2_18624), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22396)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22397))))))}; call(G.mixc2_1629, undefined, t34765, uint32_t(3)); }); Value soft9_19404 = (truthy(({ const Value t34769 = mo_18580->v; !truthy(t34769) ? t34769 : Value(less(z_19335, Value(200.0), 0)); })) ? ({ const Value t34767 = mo_18580->v; ({ const Value t34768[] = {Value(m3_19337)}; invoke(t34767, NM(857), SITE(22398), t34768, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_19404, Value(1.5), 1)) {
{
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34770 = WX_18631->v; ({ const Value t34771[] = {carX_18604->v, Value(0.0), name_19393}; invoke(t34770, NM(438), SITE(22399), t34771, uint32_t(3)); }); }));
}
(void)({ const Value t34772[] = {c2_18573->v, G.css2_1628, G.poly_1742, l_19392, soft9_19404, paint4_19403, name_19393}; call(G.soften_282, undefined, t34772, uint32_t(7)); });
}
} else {
{
double tk_19405 = ((less(z_19335, Value(1200.0), 0) && (blur3_19340 < 12.0)) ? ({ double t34773 = (num(get(L3_18630->v, NM(1326), SITE(22400))) * (1.0 - (blur3_19340 / 12.0))); (t34773 * (1.0 - (0.6 * f2234(z_19335, st4_18576, here3_18601)))); }) : 0.0); bool own9_19406 = less(z_19335, Value(1200.0), 0);
if ((tk_19405 > 0.02)) {
{
(void)f2036(0.0, undefined, c2_18573, l_19392, tk_19405, WX_18631, name_19393, blur3_19340, sunX_18615, w_18578);
(void)({ Value t34780 = c2_18573->v; ({ const Value t34779 = ({ const Value t34774[] = {({ const Value t34775[] = {paint4_19403, ({ const Value t34776[] = {({ const Value t34777 = L3_18630->v; ({ const Value t34778[] = {leaf4_19400}; invoke(t34777, NM(204), SITE(22401), t34778, uint32_t(1)); }); }), get(L3_18630->v, NM(231), SITE(22402)), Value(0.68)}; call(G.mixc2_1629, undefined, t34776, uint32_t(3)); }), Value((0.25 + (0.72 * tk_19405)))}; call(G.mixc2_1629, undefined, t34775, uint32_t(3)); })}; call(G.css2_1628, undefined, t34774, uint32_t(1)); }); set(t34780, NM(25), t34779, SITE(22403)); t34779; }); });
(void)({ const Value t34781[] = {Value(function(w2037, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.plain_440, undefined, t34781, uint32_t(1)); });
}
}
(void)({ Value t34786 = c2_18573->v; ({ const Value t34785 = ({ const Value t34782[] = {((tk_19405 > 0.002) ? ({ const Value t34783[] = {paint4_19403, get(L3_18630->v, NM(78), SITE(22404)), Value(((0.5 * tk_19405) * (1.0 - num(({ const Value t34784[] = {Value(std::fabs(num(sunD_18614->v))), Value(0.5), Value(1.4)}; call(G.ease_225, undefined, t34784, uint32_t(3)); })))))}; call(G.mixc2_1629, undefined, t34783, uint32_t(3)); }) : paint4_19403)}; call(G.css2_1628, undefined, t34782, uint32_t(1)); }); set(t34786, NM(25), t34785, SITE(22405)); t34785; }); });
(void)f2036(1.0, Value(!own9_19406), c2_18573, l_19392, tk_19405, WX_18631, name_19393, blur3_19340, sunX_18615, w_18578);
(void)({ const Value t34787[] = {Value(function(w2038, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.plain_440, undefined, t34787, uint32_t(1)); });
if (own9_19406) {
{
(void)f2036(2.0, undefined, c2_18573, l_19392, tk_19405, WX_18631, name_19393, blur3_19340, sunX_18615, w_18578);
if (((less(z_19335, Value(700.0), 0) && !truthy(({ const Value t34788 = get(element(l_19392, 0.0), NM(621), SITE(22406)); !truthy(t34788) ? t34788 : Value(less(soft9_19404, Value(1.5), 2)); }))) && !truthy(({ Value t34790; t34790 = ({ const Value t34791 = stems_19348; if (t34791.none()) goto L34789; element(t34791, name_19393); }); L34789: t34790; })))) {
(void)f2036(1.0, undefined, c2_18573, l_19392, tk_19405, WX_18631, name_19393, blur3_19340, sunX_18615, w_18578);
}
}
}
}
}
if (truthy(({ const bool t34792 = ((less(white2_18624->v, Value(0.2), 1) && less(z_19335, Value(300.0), 0)) && (blur3_19340 < 14.0)); !t34792 ? Value(t34792) : get(element(l_19392, 0.0), NM(243), SITE(22407)); }))) {
{
(void)({ Value t34797 = c2_18573->v; ({ const Value t34796 = ({ const Value t34793[] = {({ const Value t34794[] = {get(L3_18630->v, NM(78), SITE(22408)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t34795 = (0.2 + (0.16 * num(get(L3_18630->v, NM(325), SITE(22409))))); (t34795 + (0.64 * num(get(L3_18630->v, NM(263), SITE(22410))))); }))}; call(G.mixc2_1629, undefined, t34794, uint32_t(3)); }), Value((0.85 * num(white2_18624->v)))}; call(G.css2_1628, undefined, t34793, uint32_t(2)); }); set(t34797, NM(25), t34796, SITE(22411)); t34796; }); });
(void)f2042(l_19392, Value(function(w2039, "", 1, {l_19392, Value(reinterpret_cast<uint64_t>(WX_18631), 0), name_19393, Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2)), undefined, c2_18573);
}
}
if (truthy(({ const Value t34799 = ({ const Value t34798 = get(element(l_19392, 0.0), NM(621), SITE(22412)); !truthy(t34798) ? t34798 : Value(less(z_19335, Value(900.0), 0)); }); !truthy(t34799) ? t34799 : Value(less(soft9_19404, Value(1.5), 2)); }))) {
{
(void)({ Value t34810 = c2_18573->v; ({ const Value t34809 = ({ const Value t34800[] = {({ const Value t34801[] = {f2236(z_19335, ({ const Value t34802 = L3_18630->v; ({ const Value t34803[] = {({ const Value t34807 = ({ Value t34805; t34805 = ({ const Value t34806 = get(get(world_18575, NM(78), SITE(22413)), NM(898), SITE(22414)); if (t34806.none()) goto L34804; element(t34806, name_19393); }); L34804: t34805; }); truthy(t34807) ? t34807 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t34802, NM(267), SITE(22415), t34803, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22416)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22417))))))}; call(G.mixc2_1629, undefined, t34801, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t34808[] = {Value((blur3_19340 / 20.0))}; call(G.clamp4_222, undefined, t34808, uint32_t(1)); })))))}; call(G.css2_1628, undefined, t34800, uint32_t(2)); }); set(t34810, NM(25), t34809, SITE(22418)); t34809; }); });
(void)({ Value t34814 = Value(function(w2040, "", 1, {l_19392, Value(reinterpret_cast<uint64_t>(WX_18631), 0), name_19393, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(blur3_19340)}, 2)); f2042(l_19392, t34814, Value((less(z_19335, Value(700.0), 0) && !truthy(({ Value t34812; t34812 = ({ const Value t34813 = stems_19348; if (t34813.none()) goto L34811; element(t34813, name_19393); }); L34811: t34812; })))), c2_18573); });
}
}
if (truthy(({ const Value t34819 = ({ const Value t34818 = ({ Value t34816; t34816 = ({ const Value t34817 = stems_19348; if (t34817.none()) goto L34815; element(t34817, name_19393); }); L34815: t34816; }); !truthy(t34818) ? t34818 : Value(less(z_19335, Value(500.0), 0)); }); !truthy(t34819) ? t34819 : Value(less((less(soft9_19404, Value(1.5), 1) ? soft9_19404 : Value(blur3_19340)), Value(14.0), 0)); }))) {
{
(void)({ Value t34825 = c2_18573->v; ({ const Value t34824 = ({ const Value t34820[] = {({ const Value t34821[] = {f2236(z_19335, f2232(({ const Value t34822 = L3_18630->v; ({ const Value t34823[] = {element(stems_19348, name_19393)}; invoke(t34822, NM(267), SITE(22419), t34823, uint32_t(1)); }); }), Value(0.3), snowy7_18661, white2_18624), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22420)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22421))))))}; call(G.mixc2_1629, undefined, t34821, uint32_t(3)); })}; call(G.css2_1628, undefined, t34820, uint32_t(1)); }); set(t34825, NM(25), t34824, SITE(22422)); t34824; }); });
(void)f2042(l_19392, Value(function(w2041, "", 1, {l_19392, name_19393, Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2)), Value(1.0), c2_18573);
}
}
if (less(z_19335, Value(700.0), 0)) {
{
(void)({ Value t34831 = c2_18573->v; ({ const Value t34830 = ({ const Value t34826[] = {({ const Value t34827[] = {line8_18668->v, day17_19402, Value((0.3 * num(get(L3_18630->v, NM(263), SITE(22423)))))}; call(G.mixc2_1629, undefined, t34827, uint32_t(3)); }), Value(({ double t34829 = ((close3_19341 ? 0.42 : 0.3) * (1.0 - num(({ const Value t34828[] = {Value(((less(soft9_19404, Value(1.5), 1) ? (num(soft9_19404) * 1.6) : blur3_19340) / 16.0))}; call(G.clamp4_222, undefined, t34828, uint32_t(1)); })))); (t34829 * (1.0 - f2234(z_19335, st4_18576, here3_18601))); }))}; call(G.css2_1628, undefined, t34826, uint32_t(2)); }); set(t34831, NM(158), t34830, SITE(22424)); t34830; }); });
(void)({ const double t34832 = 0.8; set(c2_18573->v, NM(162), Value(t34832), SITE(22425)); t34832; });
(void)({ const Value t34833 = c2_18573->v; invoke(t34833, NM(163), SITE(22426), nullptr, uint32_t(0)); });
}
}
if (((less(z_19335, Value(480.0), 0) && less(soft9_19404, Value(1.5), 2)) && (blur3_19340 < 20.0))) {
(void)f2045(l_19392, name_19393, paint4_19403, leaf4_19400, z_19335, (1.0 - num(({ const Value t34834[] = {Value(((blur3_19340 - 5.0) / 15.0))}; call(G.clamp4_222, undefined, t34834, uint32_t(1)); }))), c2_18573, L3_18630, airy2_18670, WX_18631, st4_18576, here3_18601);
}
if ((((less(z_19335, Value(100.0), 0) && less(({ Value t34835 = get(L3_18630->v, NM(282), SITE(22427)); add(t34835, get(L3_18630->v, NM(262), SITE(22428))); }), Value(0.02), 1)) && (blur3_19340 < 9.0)) && (((equal(name_19393, TX(82)) || equal(name_19393, TX(1773))) || equal(name_19393, TX(88))) || equal(name_19393, TX(110))))) {
{
(void)({ const Value t34836 = c2_18573->v; invoke(t34836, NM(159), SITE(22429), nullptr, uint32_t(0)); });
{ double i_19423 = 0.0;
for (; ({ double t34838 = i_19423; less(Value(t34838), lengthOf(l_19392, SITE(22430)), 0); }); (void)(i_19423 = (i_19423 + 5.0))) {
{
Value T5_19424 = element(l_19392, (i_19423 + 3.0));
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34839 = WX_18631->v; ({ const Value t34840[] = {element(l_19392, (i_19423 + 1.0)), element(l_19392, (i_19423 + 4.0)), name_19393}; invoke(t34839, NM(438), SITE(22431), t34840, uint32_t(3)); }); }));
}
(void)({ const Value t34841[] = {c2_18573->v, element(l_19392, i_19423), ({ Value t34843 = element(l_19392, (i_19423 + 1.0)); add(t34843, Value(({ double t34842 = (num(T5_19424) * 0.055); (t34842 * num(get(L3_18630->v, NM(84), SITE(22432)))); }))); }), Value(({ Value t34844 = element(l_19392, (i_19423 + 2.0)); (num(t34844) - (num(T5_19424) * 0.27)); })), Value((num(T5_19424) * 0.66)), Value(0.92)}; call(G.poly_1742, undefined, t34841, uint32_t(6)); });
}
} }
(void)({ Value t34851 = c2_18573->v; ({ const Value t34850 = ({ const Value t34845[] = {({ const Value t34846[] = {({ const Value t34847 = L3_18630->v; ({ const Value t34848[] = {leaf4_19400}; invoke(t34847, NM(204), SITE(22433), t34848, uint32_t(1)); }); }), get(L3_18630->v, NM(231), SITE(22434)), Value(0.16)}; call(G.mixc2_1629, undefined, t34846, uint32_t(3)); }), Value(((0.4 * ({ Value t34849 = get(L3_18630->v, NM(262), SITE(22435)); Jmax(num(t34849), (0.6 * num(get(L3_18630->v, NM(282), SITE(22436))))); })) * (1.0 - (blur3_19340 / 9.0))))}; call(G.css2_1628, undefined, t34845, uint32_t(2)); }); set(t34851, NM(25), t34850, SITE(22437)); t34850; }); });
(void)({ const Value t34852 = c2_18573->v; invoke(t34852, NM(161), SITE(22438), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_1741 = Value(0.0));
(void)({ const double t34853 = 1.0; set(c2_18573->v, NM(45), Value(t34853), SITE(22439)); t34853; });
return undefined;
}
Value w2033(const Call& c) { (void)c; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18574 = c.fn->held_()[4]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_18575 = c.fn->held_()[9]; Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_18721 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_18576 = c.fn->held_()[12]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_18658 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_18632 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_18636 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_18634 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_18657 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_18614 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_18635 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_18661 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_18717 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_18718 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f2033(c[0], c[1], f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, WX_18631, land_18591, world_18575, RG_18587, blocked_18721, st4_18576, PX_18609, PY_18610, bot_18607, bare6_18621, GOLDS_18658, L3_18630, SUN2_18632, SOFT8_18633, onGround_18636, seaNow_18697, CASTS_18634, LEAFS2_18657, autumn2_18620, c2_18573, tone3_18672, frost_18662, ground5_18665, mo_18580, airy2_18670, sunD_18614, white2_18624, line8_18668, yh_18606, H0_18603, ROW6_18635, snowy7_18661, here3_18601, tunnels_18717, stations_18718, sunX_18615, w_18578)); }
// high4 57910
double f2140(Value X_20113, Value up__20101, Value tip2_20103) { 
return (num(up__20101) * num((truthy(tip2_20103) ? ({ const Value t36927[] = {X_20113}; call(tip2_20103, undefined, t36927, uint32_t(1)); }) : Value(1.0))));
}
// function 57946
Value w2142(const Call& c) { (void)c;     Value t_20123 = c[0]; 
return Value(!truthy(get(t_20123, NM(76), SITE(23650))));
}
// tone 58491
Value w2185(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20417 = num(c.fn->held_()[0]); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20413 = c.fn->held_()[2]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20412 = c.fn->held_()[4]; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18576 = c.fn->held_()[7]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q3_20442 = c[0]; 
return ({ const Value t37883[] = {f2181(q3_20442, kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601)}; call(G.hexOf2_1690, undefined, t37883, uint32_t(1)); });
}
// function 55554
Value w2276(const Call& c) { (void)c;   const Value st4_18576 = c.fn->held_()[0]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_18574 = c.fn->held_()[9]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_18575 = c.fn->held_()[11]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_20905 = c[0]; 
return made(SHAPE(360), {Value((num(get(b_20905, NM(197), SITE(24766))) * 0.985)), Value(function(w2277, "draw", 0, {b_20905, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))});
}
// season 63963
Value f2454(Value l_21973, Value d_21974) { Globals& G = *now_; 
double k_21975 = Jround(num(d_21974));
if ((equal(get(G.season_6208, NM(135), SITE(26071)), Value(k_21975)) && equal(get(G.season_6208, NM(100), SITE(26072)), l_21973))) {
return get(G.season_6208, NM(183), SITE(26073));
}
double bare6_21976 = ({ Value t40764 = ({ const Value t40762[] = {d_21974, Value(296.0), Value(312.0)}; call(G.ease_225, undefined, t40762, uint32_t(3)); }); Jmax(num(t40764), (1.0 - num(({ const Value t40763[] = {d_21974, Value(120.0), Value(142.0)}; call(G.ease_225, undefined, t40763, uint32_t(3)); })))); });
(void)({ const double t40765 = k_21975; set(G.season_6208, NM(135), Value(t40765), SITE(26074)); t40765; });
(void)({ const Value t40766 = l_21973; set(G.season_6208, NM(100), t40766, SITE(26075)); t40766; });
return ({ const Value t40776 = ({ Obj* t40767 = object(5); copyInto(t40767, l_21973); t40767->put(NM(1521), ({ Value t40769 = ({ const Value t40768[] = {d_21974}; call(G.ASPEN_1969, undefined, t40768, uint32_t(1)); }); f2455(t40769, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_21976); })); t40767->put(NM(1522), ({ Value t40771 = ({ const Value t40770[] = {Value((less(add(d_21974, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_21974) - 14.0))))}; call(G.COTTON_1970, undefined, t40770, uint32_t(1)); }); f2455(t40771, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_21976); })); t40767->put(NM(1523), ({ Value t40773 = ({ const Value t40772[] = {Value(Jmax(1.0, (num(d_21974) - 10.0)))}; call(G.POPLAR_1971, undefined, t40772, uint32_t(1)); }); f2455(t40773, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_21976); })); t40767->put(NM(15), ({ Value t40775 = ({ const Value t40774[] = {Value(Jmax(1.0, (num(d_21974) - 14.0)))}; call(G.COTTON_1970, undefined, t40774, uint32_t(1)); }); f2455(t40775, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_21976); })); Value{t40767}; }); set(G.season_6208, NM(183), t40776, SITE(26076)); t40776; });
}
Value w2454(const Call& c) { (void)c;  return Value(f2454(c[0], c[1])); }
// function 64129
Value w2476(const Call& c) { (void)c;     Value p_22164 = c[0]; Value q2_22165 = c[1]; 
return Value(({ Value t41081 = element(p_22164, 1.0); (num(t41081) - num(element(q2_22165, 1.0))); }));
}
// has 64647
Value w2527(const Call& c) { (void)c;     Value R3_22475 = c[0]; 
return get(R3_22475, NM(577), SITE(26669));
}
// function 64654
Value w2531(const Call& c) { (void)c;   const double a2_22489 = num(c.fn->held_()[0]); const double e_22493 = num(c.fn->held_()[1]); const double b_22490 = num(c.fn->held_()[2]); const double h4_22492 = num(c.fn->held_()[3]); const double W8_22491 = num(c.fn->held_()[4]);  Value __22494 = c[0]; Value k_22495 = c[1]; 
return listed({listed({Value(((a2_22489 - 0.4) + ((e_22493 * num(add(k_22495, Value(1.0)))) / 5.0))), Value((b_22490 + ((h4_22492 * num(add(k_22495, Value(1.0)))) / 5.0)))}), listed({Value((((a2_22489 + W8_22491) + 0.4) - ((e_22493 * num(add(k_22495, Value(1.0)))) / 5.0))), Value((b_22490 + ((h4_22492 * num(add(k_22495, Value(1.0)))) / 5.0)))})});
}
// leg3 69951
Value f2594(double e_22907, Value q2_22908, double roll4_22902, Value P14_22901, Value tint4_22904) { 
double a2_22909 = (((-roll4_22902) / 0.9) + e_22907); Value f3_22910 = listed({Value((0.05 + (0.17 * std::cos(a2_22909)))), Value((0.36 + (0.17 * std::sin(a2_22909))))}); Value h4_22911 = listed({Value((-0.2)), Value(0.98)}); double d_22912 = ({ double t42729 = ({ Value t42727 = element(f3_22910, 0.0); (num(t42727) - num(element(h4_22911, 0.0))); }); Jhypot(t42729, ({ Value t42728 = element(f3_22910, 1.0); (num(t42728) - num(element(h4_22911, 1.0))); })); }); double u_22913 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_22912 * d_22912) / 4.0)))) / d_22912); Value k_22914 = listed({Value(({ double t42732 = (num(({ Value t42730 = element(h4_22911, 0.0); add(t42730, element(f3_22910, 0.0)); })) / 2.0); (t42732 - (({ Value t42731 = element(f3_22910, 1.0); (num(t42731) - num(element(h4_22911, 1.0))); }) * u_22913)); })), Value(({ double t42735 = (num(({ Value t42733 = element(h4_22911, 1.0); add(t42733, element(f3_22910, 1.0)); })) / 2.0); (t42735 + (({ Value t42734 = element(f3_22910, 0.0); (num(t42734) - num(element(h4_22911, 0.0))); }) * u_22913)); }))});
(void)({ const Value t42736 = P14_22901; ({ const Value t42737[] = {listed({listed({h4_22911, k_22914, f3_22910})}), q2_22908, Value((0.13 * num(get(P14_22901, NM(235), SITE(27297)))))}; invoke(t42736, NM(246), SITE(27298), t42737, uint32_t(3)); }); });
(void)({ const Value t42738 = P14_22901; ({ const Value t42739[] = {listed({listed({listed({Value((num(element(f3_22910, 0.0)) - 0.06)), element(f3_22910, 1.0)}), listed({add(element(f3_22910, 0.0), Value(0.14)), element(f3_22910, 1.0)})})}), ({ const Value t42740[] = {TX(1968)}; call(tint4_22904, undefined, t42740, uint32_t(1)); }), Value((0.08 * num(get(P14_22901, NM(235), SITE(27299)))))}; invoke(t42738, NM(246), SITE(27300), t42739, uint32_t(3)); }); });
return undefined;
}
// sloughs 83840
Value f2946(Value K_25922, Value water5_25923, Value weed_25924) { Globals& G = *now_; 
const Value t49044 = K_25922; needObject(t49044); Value c2_25925 = get(t49044, NM(128), SITE(30953)); Value css12_25926 = get(t49044, NM(233), SITE(30954)); Value mixc16_25927 = get(t49044, NM(234), SITE(30955)); Value L3_25928 = get(t49044, NM(171), SITE(30956)); Value world_25929 = get(t49044, NM(119), SITE(30957)); Value PX_25930 = get(t49044, NM(296), SITE(30958)); Value PY_25931 = get(t49044, NM(297), SITE(30959)); Value box10_25932 = get(t49044, NM(82), SITE(30960)); Value right_25933 = get(t49044, NM(300), SITE(30961)); Value f3_25934 = get(t49044, NM(181), SITE(30962)); Value dz_25935 = get(t49044, NM(285), SITE(30963)); double m3_25936 = (num(f3_25934) / num(add(Value(68.0), dz_25935))); double a2_25937 = (std::floor(({ double t49048 = ({ Value t49047 = get(K_25922, NM(77), SITE(30964)); (num(t49047) - (({ Value t49046 = ({ const Value t49045[] = {get(K_25922, NM(77), SITE(30965)), Value(68.0)}; call(PX_25930, undefined, t49045, uint32_t(2)); }); (num(t49046) - num(get(box10_25932, NM(7), SITE(30966)))); }) / m3_25936)); }); (t49048 / G.POOL2_2566); })) - 1.0); double b_25938 = (std::ceil(({ Value t49051 = ({ Value t49050 = get(K_25922, NM(77), SITE(30967)); add(t49050, Value(((num(right_25933) - num(({ const Value t49049[] = {get(K_25922, NM(77), SITE(30968)), Value(68.0)}; call(PX_25930, undefined, t49049, uint32_t(2)); }))) / m3_25936))); }); (num(t49051) / G.POOL2_2566); })) + 1.0);
{ Box* i_25939 = box(Value(a2_25937));
for (bool t49052 = false;; t49052 = true) { if (t49052) { i_25939 = box(i_25939->v); (i_25939->v = Value((num(i_25939->v) + 1.0)));
 } if (!less(i_25939->v, Value(b_25938), 2)) break;
{
Value q2_25940 = ({ const Value t49053[] = {get(world_25929, NM(106), SITE(30969)), i_25939->v}; call(G.pool3_2567, undefined, t49053, uint32_t(2)); });
if ((!truthy(q2_25940) || less(({ const Value t49054[] = {K_25922, element(q2_25940, 0.0), TX(2060)}; call(G.share4_2573, undefined, t49054, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H6_25941 = ({ const Value t49055[] = {K_25922, element(q2_25940, 0.0)}; call(G.levOf_2572, undefined, t49055, uint32_t(2)); });
(void)({ const Value t49057 = ({ const Value t49056[] = {weed_25924}; call(css12_25926, undefined, t49056, uint32_t(1)); }); set(c2_25925, NM(25), t49057, SITE(30970)); t49057; });
(void)f2947(1.06, c2_25925, i_25939, PX_25930, q2_25940, PY_25931, H6_25941);
(void)({ const Value t49058 = c2_25925; invoke(t49058, NM(161), SITE(30971), nullptr, uint32_t(0)); });
(void)({ const Value t49060 = ({ const Value t49059[] = {water5_25923}; call(css12_25926, undefined, t49059, uint32_t(1)); }); set(c2_25925, NM(25), t49060, SITE(30972)); t49060; });
(void)f2947(1.0, c2_25925, i_25939, PX_25930, q2_25940, PY_25931, H6_25941);
(void)({ const Value t49061 = c2_25925; invoke(t49061, NM(161), SITE(30973), nullptr, uint32_t(0)); });
if (less(get(L3_25928, NM(263), SITE(30974)), Value(0.05), 1)) {
{
(void)({ const Value t49064 = ({ const Value t49062[] = {({ const Value t49063[] = {get(L3_25928, NM(274), SITE(30975)), G.WHITE16_2535, Value(0.3)}; call(mixc16_25927, undefined, t49063, uint32_t(3)); }), Value((0.26 * num(get(L3_25928, NM(263), SITE(30976)))))}; call(css12_25926, undefined, t49062, uint32_t(2)); }); set(c2_25925, NM(25), t49064, SITE(30977)); t49064; });
(void)({ const Value t49065 = c2_25925; invoke(t49065, NM(159), SITE(30978), nullptr, uint32_t(0)); });
{ double e_25948 = 0.0;
for (; (e_25948 < 5.0); (e_25948 = (e_25948 + 1.0))) {
{
double z_25949 = (60.0 + (6.0 * num(({ const Value t49067[] = {i_25939->v, Value(e_25948), Value(7.0)}; call(G.hash_226, undefined, t49067, uint32_t(3)); }))));
(void)({ const Value t49068 = c2_25925; ({ const Value t49069[] = {({ const Value t49070[] = {({ Value t49073 = element(q2_25940, 0.0); add(t49073, Value(({ double t49072 = (num(element(q2_25940, 1.0)) * 1.3); (t49072 * (num(({ const Value t49071[] = {i_25939->v, Value(e_25948), Value(8.0)}; call(G.hash_226, undefined, t49071, uint32_t(3)); })) - 0.5)); }))); }), Value(z_25949)}; call(PX_25930, undefined, t49070, uint32_t(2)); }), ({ const Value t49074[] = {H6_25941, Value(z_25949)}; call(PY_25931, undefined, t49074, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t49075[] = {i_25939->v, Value(e_25948), Value(9.0)}; call(G.hash_226, undefined, t49075, uint32_t(3)); })))) * m3_25936)), Value(0.9)}; invoke(t49068, NM(214), SITE(30979), t49069, uint32_t(4)); }); });
}
} }
(void)({ const Value t49076 = c2_25925; invoke(t49076, NM(161), SITE(30980), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49081 = ({ const Value t49077[] = {({ const Value t49078[] = {weed_25924, ({ const Value t49079 = L3_25928; ({ const Value t49080[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t49079, NM(267), SITE(30981), t49080, uint32_t(1)); }); }), Value(0.4)}; call(mixc16_25927, undefined, t49078, uint32_t(3)); })}; call(css12_25926, undefined, t49077, uint32_t(1)); }); set(c2_25925, NM(25), t49081, SITE(30982)); t49081; });
(void)({ const Value t49082 = c2_25925; invoke(t49082, NM(159), SITE(30983), nullptr, uint32_t(0)); });
{ double e_25950 = 0.0;
for (; (e_25950 < 9.0); (e_25950 = (e_25950 + 1.0))) {
{
double z_25951 = (59.5 + (7.0 * num(({ const Value t49084[] = {i_25939->v, Value(e_25950), Value(10.0)}; call(G.hash_226, undefined, t49084, uint32_t(3)); })))); Value x_25952 = ({ const Value t49085[] = {({ Value t49088 = element(q2_25940, 0.0); add(t49088, Value(({ double t49087 = (num(element(q2_25940, 1.0)) * 1.5); (t49087 * (num(({ const Value t49086[] = {i_25939->v, Value(e_25950), Value(11.0)}; call(G.hash_226, undefined, t49086, uint32_t(3)); })) - 0.5)); }))); }), Value(z_25951)}; call(PX_25930, undefined, t49085, uint32_t(2)); }); double w_25953 = ((0.3 + (0.4 * num(({ const Value t49089[] = {i_25939->v, Value(e_25950), Value(12.0)}; call(G.hash_226, undefined, t49089, uint32_t(3)); })))) * m3_25936);
(void)({ const Value t49090 = c2_25925; ({ const Value t49091[] = {add(x_25952, Value(w_25953)), ({ const Value t49092[] = {H6_25941, Value(z_25951)}; call(PY_25931, undefined, t49092, uint32_t(2)); })}; invoke(t49090, NM(166), SITE(30984), t49091, uint32_t(2)); }); });
(void)({ const Value t49093 = c2_25925; ({ const Value t49094[] = {x_25952, ({ const Value t49095[] = {H6_25941, Value(z_25951)}; call(PY_25931, undefined, t49095, uint32_t(2)); }), Value(w_25953), Value(Jmax(0.6, (w_25953 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t49093, NM(160), SITE(30985), t49094, uint32_t(7)); }); });
}
} }
(void)({ const Value t49096 = c2_25925; invoke(t49096, NM(161), SITE(30986), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ground5 84036
Value f2962(double X_26118, Value PY_26110, Value K_26092, Value z_26094) { 
return add(({ const Value t49408[] = {({ const Value t49409 = get(K_26092, NM(78), SITE(31173)); ({ const Value t49410[] = {Value(X_26118), z_26094}; invoke(t49409, NM(53), SITE(31174), t49410, uint32_t(2)); }); }), z_26094}; call(PY_26110, undefined, t49408, uint32_t(2)); }), Value(1.0));
}
// rooster 84274
Value f2978(Value P14_26287, Value mat5_26288, Value a2_26289, double h4_26290, Value i_26291) { Globals& G = *now_; 
double k_26292 = (h4_26290 / 1.9); Value q2_26293 = ({ Value t49907 = G.LOUD_2577; element(t49907, Jmod(double(i32(num(i_26291)) & i32(1023.0)), 8.0)); });
(void)({ const Value t49908 = P14_26287; ({ const Value t49909[] = {Value((num(a2_26289) - (0.4 * k_26292))), Value(0.0), Value((0.8 * k_26292)), Value((0.25 * k_26292)), ({ const Value t49910[] = {G.CREAM3_2542}; call(mat5_26288, undefined, t49910, uint32_t(1)); })}; invoke(t49908, NM(82), SITE(31336), t49909, uint32_t(5)); }); });
(void)({ const Value t49911 = P14_26287; ({ const Value t49912[] = {listed({listed({f2979((-0.1), 0.25, a2_26289, k_26292), f2979((-0.05), 0.7, a2_26289, k_26292)}), listed({f2979(0.12, 0.25, a2_26289, k_26292), f2979(0.05, 0.7, a2_26289, k_26292)})}), ({ const Value t49913[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_26288, undefined, t49913, uint32_t(1)); }), Value(1.6)}; invoke(t49911, NM(246), SITE(31337), t49912, uint32_t(3)); }); });
(void)({ const Value t49914 = P14_26287; ({ const Value t49915[] = {listed({f2979(0.3, 1.25, a2_26289, k_26292), f2979(0.1, 0.6, a2_26289, k_26292), ({ Arr* t49916 = array(2); spread(t49916, f2979((-0.4), 0.55, a2_26289, k_26292)); spread(t49916, f2979((-0.45), 1.0, a2_26289, k_26292)); Value{t49916}; }), ({ Arr* t49917 = array(2); spread(t49917, f2979((-0.9), 1.1, a2_26289, k_26292)); spread(t49917, f2979((-0.8), 1.7, a2_26289, k_26292)); Value{t49917}; }), ({ Arr* t49918 = array(2); spread(t49918, f2979((-0.4), 1.5, a2_26289, k_26292)); spread(t49918, f2979((-0.3), 1.15, a2_26289, k_26292)); Value{t49918}; }), ({ Arr* t49919 = array(2); spread(t49919, f2979(0.0, 1.1, a2_26289, k_26292)); spread(t49919, f2979(0.1, 1.65, a2_26289, k_26292)); Value{t49919}; }), f2979(0.4, 1.7, a2_26289, k_26292)}), ({ const Value t49920[] = {q2_26293}; call(mat5_26288, undefined, t49920, uint32_t(1)); })}; invoke(t49914, NM(481), SITE(31338), t49915, uint32_t(2)); }); });
(void)({ const Value t49921 = P14_26287; ({ const Value t49922[] = {add(a2_26289, Value((0.24 * k_26292))), Value((1.68 * k_26292)), Value((0.17 * k_26292)), ({ const Value t49923[] = {q2_26293}; call(mat5_26288, undefined, t49923, uint32_t(1)); })}; invoke(t49921, NM(231), SITE(31339), t49922, uint32_t(4)); }); });
(void)({ const Value t49924 = P14_26287; ({ const Value t49925[] = {listed({f2979(0.12, 1.82, a2_26289, k_26292), f2979(0.16, 2.0, a2_26289, k_26292), f2979(0.24, 1.86, a2_26289, k_26292), f2979(0.32, 2.0, a2_26289, k_26292), f2979(0.38, 1.8, a2_26289, k_26292)}), ({ const Value t49926[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_26288, undefined, t49926, uint32_t(1)); })}; invoke(t49924, NM(245), SITE(31340), t49925, uint32_t(2)); }); });
(void)({ const Value t49927 = P14_26287; ({ const Value t49928[] = {listed({f2979(0.38, 1.72, a2_26289, k_26292), f2979(0.56, 1.64, a2_26289, k_26292), f2979(0.38, 1.6, a2_26289, k_26292)}), ({ const Value t49929[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_26288, undefined, t49929, uint32_t(1)); })}; invoke(t49927, NM(245), SITE(31341), t49928, uint32_t(2)); }); });
return undefined;
}
// tower4 85954
Value f2988(Value K_26372, Value P14_26373, double i_26374, double w_26375, double fl_26376) { Globals& G = *now_; 
const Value t50085 = K_26372; needObject(t50085); Value c2_26377 = get(t50085, NM(128), SITE(31443)); Value L3_26378 = get(t50085, NM(171), SITE(31444)); Value mat5_26380 = ({ const Value t50086[] = {K_26372}; call(G.near6_2238, undefined, t50086, uint32_t(1)); }); double F6_26381 = 3.25; double form2_26382 = double(i32((num(f2989(1.0, i_26374)) * 4.0)) | i32(0.0)); double y02_26383 = 8.0; double H6_26384 = (y02_26383 + (fl_26376 * F6_26381)); Value wall4_26385 = ({ const Value t50087[] = {((form2_26382 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t50088 = G.PASTEL_2472; element(t50088, double(i32((num(f2989(2.0, i_26374)) * 8.0)) | i32(0.0))); }))}; call(mat5_26380, undefined, t50087, uint32_t(1)); }); Value pale2_26386 = ({ const Value t50089[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_26380, undefined, t50089, uint32_t(1)); }); Value glassy_26387 = ({ const Value t50090 = K_26372; ({ const Value t50091[] = {({ const Value t50092 = K_26372; ({ const Value t50093[] = {({ const Value t50094 = K_26372; ({ const Value t50095[] = {({ const Value t50096 = L3_26378; ({ const Value t50097[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t50096, NM(267), SITE(31445), t50097, uint32_t(1)); }); }), get(L3_26378, NM(274), SITE(31446)), Value(0.28)}; invoke(t50094, NM(234), SITE(31447), t50095, uint32_t(3)); }); }), get(L3_26378, NM(78), SITE(31448)), Value(0.1)}; invoke(t50092, NM(234), SITE(31449), t50093, uint32_t(3)); }); })}; invoke(t50090, NM(233), SITE(31450), t50091, uint32_t(1)); }); }); Value col_26388 = ({ Value t50099 = G.NEON3_2236; element(t50099, ({ Value t50098 = listed({TX(2065), TX(2067), TX(2066), TX(2068)}); element(t50098, double(i32((num(f2989(3.0, i_26374)) * 4.0)) | i32(0.0))); })); }); bool big3_26389 = less(get(P14_26373, NM(235), SITE(31451)), Value(2.4), 1);
(void)({ const Value t50100 = P14_26373; ({ const Value t50101[] = {Value((-1.6)), Value((-1.5)), Value((w_26375 + 3.2)), Value((y02_26383 + 1.5)), ({ const Value t50102[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_26380, undefined, t50102, uint32_t(1)); })}; invoke(t50100, NM(82), SITE(31452), t50101, uint32_t(5)); }); });
(void)({ const Value t50103 = P14_26373; ({ const Value t50104[] = {Value(0.6), Value(0.4), Value((w_26375 - 1.2)), Value(4.0), ({ const Value t50105 = K_26372; ({ const Value t50106[] = {({ const Value t50107 = K_26372; ({ const Value t50108[] = {({ const Value t50109 = L3_26378; ({ const Value t50110[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t50109, NM(267), SITE(31453), t50110, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t50111 = L3_26378; ({ const Value t50112[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50111, NM(101), SITE(31454), t50112, uint32_t(4)); }); }))))}; invoke(t50107, NM(234), SITE(31455), t50108, uint32_t(3)); }); })}; invoke(t50105, NM(233), SITE(31456), t50106, uint32_t(1)); }); })}; invoke(t50103, NM(82), SITE(31457), t50104, uint32_t(5)); }); });
(void)f263(K_26372, P14_26373, Value(0.6), 0.4, (w_26375 - 1.2), 4.0, Value(i_26374), ({ const Value t50113 = L3_26378; ({ const Value t50114[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50113, NM(101), SITE(31458), t50114, uint32_t(4)); }); }));
(void)({ const Value t50115 = P14_26373; ({ const Value t50116[] = {Value((-2.0)), Value((y02_26383 - 0.7)), Value((w_26375 + 4.0)), Value(0.9), pale2_26386}; invoke(t50115, NM(82), SITE(31459), t50116, uint32_t(5)); }); });
for (Walk t50117(listed({Value(0.06), Value(0.5), Value(0.94)})); t50117.next();) { Value e_26391 = t50117.now();
(void)({ Value t50124 = ({ const Value t50118[] = {K_26372, ({ const Value t50119 = P14_26373; ({ const Value t50120[] = {Value(0.0)}; invoke(t50119, NM(83), SITE(31460), t50120, uint32_t(1)); }); }), ({ const Value t50121 = P14_26373; ({ const Value t50122[] = {Value(y02_26383)}; invoke(t50121, NM(241), SITE(31461), t50122, uint32_t(1)); }); }), get(P14_26373, NM(235), SITE(31462)), get(P14_26373, NM(239), SITE(31463))}; call(G.pen5_2241, undefined, t50118, uint32_t(5)); }); double t50125 = (w_26375 * num(e_26391)); double t50126 = double(i32((i_26374 + (num(e_26391) * 9.0))) | i32(0.0)); f2912(K_26372, t50124, Value(t50125), Value(5.4), Value(t50126), ({ const Value t50123[] = {G.LEAF3_2595}; call(mat5_26380, undefined, t50123, uint32_t(1)); }), undefined); });
}
(void)({ const Value t50127 = P14_26373; ({ const Value t50128[] = {Value(0.0), Value(y02_26383), Value(w_26375), Value((H6_26384 - y02_26383)), wall4_26385}; invoke(t50127, NM(82), SITE(31464), t50128, uint32_t(5)); }); });
(void)({ const Value t50129 = P14_26373; ({ const Value t50130[] = {Value((w_26375 * 0.04)), Value(y02_26383), Value((w_26375 * 0.92)), Value((H6_26384 - y02_26383)), glassy_26387, Value(false)}; invoke(t50129, NM(82), SITE(31465), t50130, uint32_t(6)); }); });
if (less(get(L3_26378, NM(203), SITE(31466)), Value(0.01), 1)) {
{ double g_26392 = 0.0;
for (; (g_26392 < 7.0); (g_26392 = (g_26392 + 1.0))) {
{
Value on13_26393 = ({ const Value t50132 = L3_26378; ({ const Value t50133[] = {({ const Value t50134[] = {Value(i_26374), Value(g_26392), Value(5.0)}; call(G.hash_226, undefined, t50134, uint32_t(3)); }), ({ const Value t50135[] = {Value(i_26374), Value(g_26392), Value(6.0)}; call(G.hash_226, undefined, t50135, uint32_t(3)); })}; invoke(t50132, NM(269), SITE(31467), t50133, uint32_t(2)); }); });
if (less(on13_26393, Value(0.03), 0)) {
continue;
}
(void)({ const Value t50136 = c2_26377; invoke(t50136, NM(159), SITE(31468), nullptr, uint32_t(0)); });
double n3_26394 = 6.0;
{ double f3_26395 = 0.0;
for (; (f3_26395 < fl_26376); (f3_26395 = (f3_26395 + 1.0))) {
{ double e_26396 = 0.0;
for (; (e_26396 < n3_26394); (e_26396 = (e_26396 + 1.0))) {
if (({ double t50140 = double(i32((num(({ const Value t50139[] = {Value(i_26374), Value(f3_26395), Value(e_26396)}; call(G.hash_226, undefined, t50139, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t50140 == g_26392); })) {
(void)({ const Value t50141 = c2_26377; ({ const Value t50142[] = {({ const Value t50143 = P14_26373; ({ const Value t50144[] = {Value((w_26375 * (0.06 + ((e_26396 * 0.9) / n3_26394))))}; invoke(t50143, NM(83), SITE(31469), t50144, uint32_t(1)); }); }), ({ const Value t50145 = P14_26373; ({ const Value t50146[] = {Value(((y02_26383 + (f3_26395 * F6_26381)) + 2.7))}; invoke(t50145, NM(241), SITE(31470), t50146, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_26375 * 0.11) * num(get(P14_26373, NM(235), SITE(31471)))))), Value(Jmax(1.1, (2.0 * num(get(P14_26373, NM(235), SITE(31472))))))}; invoke(t50141, NM(214), SITE(31473), t50142, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t50149 = ({ const Value t50147 = K_26372; ({ const Value t50148[] = {((g_26392 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM17_2594), Value((0.84 * num(on13_26393)))}; invoke(t50147, NM(233), SITE(31474), t50148, uint32_t(2)); }); }); set(c2_26377, NM(25), t50149, SITE(31475)); t50149; });
(void)({ const Value t50150 = c2_26377; invoke(t50150, NM(161), SITE(31476), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t50151 = c2_26377; invoke(t50151, NM(159), SITE(31477), nullptr, uint32_t(0)); });
{ double f3_26397 = 0.0;
for (; (f3_26397 <= fl_26376); (f3_26397 = (f3_26397 + 1.0))) {
{
Value y_26398 = ({ const Value t50153 = P14_26373; ({ const Value t50154[] = {Value((y02_26383 + (f3_26397 * F6_26381)))}; invoke(t50153, NM(241), SITE(31478), t50154, uint32_t(1)); }); }); double q2_26399 = ({ double t50155 = (f3_26397 * 0.42); (t50155 + (num(f2989(4.0, i_26374)) * 6.0)); }); double a2_26400 = ((form2_26382 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_26399))))) : ((form2_26382 == 1.0) ? (-0.3) : ((form2_26382 == 2.0) ? (truthy(Jmod(double(i32(f3_26397) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_26401 = ((form2_26382 == 0.0) ? ((w_26375 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_26399 + 2.4)))))) : ((form2_26382 == 1.0) ? (w_26375 + 0.3) : ((form2_26382 == 2.0) ? (truthy(Jmod(double(i32(f3_26397) >> (u32(2.0) & 31)), 2.0)) ? (w_26375 + 0.2) : (w_26375 + 1.6)) : (w_26375 + 1.2))));
(void)({ const Value t50156 = c2_26377; ({ const Value t50157[] = {({ const Value t50158 = P14_26373; ({ const Value t50159[] = {Value(a2_26400)}; invoke(t50158, NM(83), SITE(31479), t50159, uint32_t(1)); }); }), y_26398}; invoke(t50156, NM(166), SITE(31480), t50157, uint32_t(2)); }); });
(void)({ const Value t50160 = c2_26377; ({ const Value t50161[] = {({ const Value t50162 = P14_26373; ({ const Value t50163[] = {Value(b_26401)}; invoke(t50162, NM(83), SITE(31481), t50163, uint32_t(1)); }); }), y_26398}; invoke(t50160, NM(165), SITE(31482), t50161, uint32_t(2)); }); });
}
} }
(void)({ const Value t50164 = pale2_26386; set(c2_26377, NM(158), t50164, SITE(31483)); t50164; });
(void)({ const double t50165 = Jmax(1.1, (0.5 * num(get(P14_26373, NM(235), SITE(31484))))); set(c2_26377, NM(162), Value(t50165), SITE(31485)); t50165; });
(void)({ const Value t50166 = c2_26377; invoke(t50166, NM(163), SITE(31486), nullptr, uint32_t(0)); });
if (big3_26389) {
{
(void)({ const double t50167 = 0.7; set(c2_26377, NM(162), Value(t50167), SITE(31487)); t50167; });
(void)({ const Value t50170 = ({ const Value t50168 = K_26372; ({ const Value t50169[] = {get(K_26372, NM(48), SITE(31488)), Value(0.3)}; invoke(t50168, NM(233), SITE(31489), t50169, uint32_t(2)); }); }); set(c2_26377, NM(158), t50170, SITE(31490)); t50170; });
(void)({ const Value t50171 = c2_26377; invoke(t50171, NM(159), SITE(31491), nullptr, uint32_t(0)); });
{ double f3_26402 = 0.0;
for (; (f3_26402 < fl_26376); (f3_26402 = (f3_26402 + 1.0))) {
{
Value y_26403 = ({ const Value t50173 = P14_26373; ({ const Value t50174[] = {Value(((y02_26383 + (f3_26402 * F6_26381)) + 1.15))}; invoke(t50173, NM(241), SITE(31492), t50174, uint32_t(1)); }); });
(void)({ const Value t50175 = c2_26377; ({ const Value t50176[] = {({ const Value t50177 = P14_26373; ({ const Value t50178[] = {Value((-0.2))}; invoke(t50177, NM(83), SITE(31493), t50178, uint32_t(1)); }); }), y_26403}; invoke(t50175, NM(166), SITE(31494), t50176, uint32_t(2)); }); });
(void)({ const Value t50179 = c2_26377; ({ const Value t50180[] = {({ const Value t50181 = P14_26373; ({ const Value t50182[] = {Value((w_26375 * 0.3))}; invoke(t50181, NM(83), SITE(31495), t50182, uint32_t(1)); }); }), y_26403}; invoke(t50179, NM(165), SITE(31496), t50180, uint32_t(2)); }); });
(void)({ const Value t50183 = c2_26377; ({ const Value t50184[] = {({ const Value t50185 = P14_26373; ({ const Value t50186[] = {Value((w_26375 * 0.68))}; invoke(t50185, NM(83), SITE(31497), t50186, uint32_t(1)); }); }), y_26403}; invoke(t50183, NM(166), SITE(31498), t50184, uint32_t(2)); }); });
(void)({ const Value t50187 = c2_26377; ({ const Value t50188[] = {({ const Value t50189 = P14_26373; ({ const Value t50190[] = {Value((w_26375 + 0.2))}; invoke(t50189, NM(83), SITE(31499), t50190, uint32_t(1)); }); }), y_26403}; invoke(t50187, NM(165), SITE(31500), t50188, uint32_t(2)); }); });
}
} }
(void)({ const Value t50191 = c2_26377; invoke(t50191, NM(163), SITE(31501), nullptr, uint32_t(0)); });
}
}
if (!(form2_26382 == 1.0)) {
(void)({ const Value t50192 = P14_26373; ({ const Value t50193[] = {Value((w_26375 * 0.44)), Value(y02_26383), Value((w_26375 * 0.1)), Value(((H6_26384 - y02_26383) + 2.0)), wall4_26385}; invoke(t50192, NM(82), SITE(31502), t50193, uint32_t(5)); }); });
}
if ((form2_26382 == 1.0)) {
{
(void)({ const Value t50194 = P14_26373; ({ const Value t50195[] = {listed({listed({Value(0.0), Value(H6_26384)}), listed({Value((w_26375 * 0.2)), Value((H6_26384 + 3.4))}), listed({Value(w_26375), Value((H6_26384 + 6.4))}), listed({Value(w_26375), Value(H6_26384)})}), wall4_26385}; invoke(t50194, NM(245), SITE(31503), t50195, uint32_t(2)); }); });
(void)({ const Value t50196 = P14_26373; ({ const Value t50197[] = {listed({listed({Value((w_26375 * 0.08)), Value((H6_26384 + 0.5))}), listed({Value((w_26375 * 0.22)), Value((H6_26384 + 2.8))}), listed({Value((w_26375 * 0.94)), Value((H6_26384 + 5.4))}), listed({Value((w_26375 * 0.94)), Value((H6_26384 + 0.5))})}), glassy_26387}; invoke(t50196, NM(245), SITE(31504), t50197, uint32_t(2)); }); });
}
} else {
if ((form2_26382 == 3.0)) {
{ double e_26404 = 0.0;
for (; (e_26404 < 3.0); (e_26404 = (e_26404 + 1.0))) {
(void)({ const Value t50199 = P14_26373; ({ const Value t50200[] = {Value((w_26375 * (0.12 + (0.1 * e_26404)))), Value((H6_26384 + (e_26404 * 3.0))), Value((w_26375 * (0.76 - (0.2 * e_26404)))), Value(3.0), (truthy(double(i32(e_26404) & i32(1.0))) ? pale2_26386 : wall4_26385)}; invoke(t50199, NM(82), SITE(31505), t50200, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t50201 = P14_26373; ({ const Value t50202[] = {Value((w_26375 * 0.2)), Value(H6_26384), Value((w_26375 * 0.6)), Value(4.4), pale2_26386}; invoke(t50201, NM(82), SITE(31506), t50202, uint32_t(5)); }); });
}
}
if (less(get(L3_26378, NM(203), SITE(31507)), Value(0.01), 1)) {
{
(void)({ const Value t50203[] = {K_26372, P14_26373, ((form2_26382 == 1.0) ? listed({listed({listed({Value(0.0), Value((H6_26384 + 0.3))}), listed({Value((w_26375 * 0.2)), Value((H6_26384 + 3.7))}), listed({Value(w_26375), Value((H6_26384 + 6.7))})})}) : listed({listed({listed({Value((w_26375 * 0.1)), Value((H6_26384 + 0.4))}), listed({Value((w_26375 * 0.9)), Value((H6_26384 + 0.4))})}), listed({listed({Value((w_26375 * 0.44)), Value(y02_26383)}), listed({Value((w_26375 * 0.44)), Value(H6_26384)})})})), col_26388, Value(1.3), ({ const Value t50204 = L3_26378; ({ const Value t50205[] = {f2989(7.0, i_26374), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50204, NM(101), SITE(31508), t50205, uint32_t(4)); }); })}; call(G.tube4_2243, undefined, t50203, uint32_t(6)); });
(void)({ const Value t50206 = P14_26373; ({ const Value t50207[] = {Value((w_26375 * 0.5)), Value((H6_26384 + ((form2_26382 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t50208 = K_26372; ({ const Value t50209[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_26378, NM(203), SITE(31509))}; invoke(t50208, NM(233), SITE(31510), t50209, uint32_t(2)); }); }), Value(false)}; invoke(t50206, NM(231), SITE(31511), t50207, uint32_t(5)); }); });
}
}
return undefined;
}
// y 89105
Value f3063(double X_26963, double h4_26964, Value K_26945, Value Q2_26946, double H6_26948, double z_26947) { 
return ({ const Value t51519 = K_26945; ({ const Value t51520[] = {add(add(({ const Value t51521 = Q2_26946; ({ const Value t51522[] = {Value(X_26963)}; invoke(t51521, NM(364), SITE(32429), t51522, uint32_t(1)); }); }), Value(H6_26948)), Value(h4_26964)), Value(z_26947)}; invoke(t51519, NM(297), SITE(32430), t51520, uint32_t(2)); }); });
}
// bridge 90020
Value f3169(Value K_27560, Value Q2_27561, double z_27562) { Globals& G = *now_; 
if (truthy(get(K_27560, NM(1595), SITE(33266)))) {
{
(void)({ const Value t52987 = K_27560; ({ const Value t52988[] = {TX(56), made(SHAPE(474), {Value(z_27562)})}; invoke(t52987, NM(1595), SITE(33267), t52988, uint32_t(2)); }); });
return undefined;
}
}
const Value t52989 = K_27560; needObject(t52989); Value c2_27563 = get(t52989, NM(128), SITE(33268)); Value f3_27564 = get(t52989, NM(181), SITE(33269)); Value dz_27565 = get(t52989, NM(285), SITE(33270)); Value time_27566 = get(t52989, NM(123), SITE(33271)); double m3_27567 = (num(f3_27564) / num(add(Value(z_27562), dz_27565))); const Value t52991 = listOf(({ const Value t52990[] = {K_27560, Value(z_27562), Value(90.0)}; call(G.span3_2740, undefined, t52990, uint32_t(3)); })); Value x02_27568 = element(t52991, 0.0); Value x12_27569 = element(t52991, 1.0); double a2_27570 = Jmax(num(x02_27568), num(({ const Value t52992 = Q2_27561; ({ const Value t52993[] = {Value(z_27562)}; invoke(t52992, NM(95), SITE(33272), t52993, uint32_t(1)); }); }))); double b_27571 = Jmin(num(x12_27569), num(({ const Value t52994 = Q2_27561; ({ const Value t52995[] = {Value(z_27562)}; invoke(t52994, NM(96), SITE(33273), t52995, uint32_t(1)); }); })));
if ((b_27571 <= a2_27570)) {
return undefined;
}
double S37_27572 = 150.0; double H6_27573 = 13.0; Value st4_27575 = ({ const Value t52996 = K_27560; ({ const Value t52997[] = {({ const Value t52998 = K_27560; ({ const Value t52999[] = {({ const Value t53000 = get(K_27560, NM(171), SITE(33274)); ({ const Value t53001[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t53000, NM(267), SITE(33275), t53001, uint32_t(1)); }); }), get(get(K_27560, NM(171), SITE(33276)), NM(78), SITE(33277)), Value(0.12)}; invoke(t52998, NM(234), SITE(33278), t52999, uint32_t(3)); }); })}; invoke(t52996, NM(233), SITE(33279), t52997, uint32_t(1)); }); }); Value ln_27576 = ({ const Value t53002 = K_27560; ({ const Value t53003[] = {get(K_27560, NM(48), SITE(33280)), Value(0.6)}; invoke(t53002, NM(233), SITE(33281), t53003, uint32_t(2)); }); });
(void)({ const Value t53004 = c2_27563; invoke(t53004, NM(159), SITE(33282), nullptr, uint32_t(0)); });
{ double i_27579 = std::floor((a2_27570 / S37_27572));
for (; (i_27579 <= std::ceil((b_27571 / S37_27572))); (i_27579 = (i_27579 + 1.0))) {
{
double X_27580 = (i_27579 * S37_27572);
if ((less(Value(X_27580), ({ const Value t53006 = Q2_27561; ({ const Value t53007[] = {Value(z_27562)}; invoke(t53006, NM(95), SITE(33283), t53007, uint32_t(1)); }); }), 0) || less(Value(X_27580), ({ const Value t53008 = Q2_27561; ({ const Value t53009[] = {Value(z_27562)}; invoke(t53008, NM(96), SITE(33284), t53009, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t53010 = c2_27563; ({ const Value t53011[] = {Value((num(({ const Value t53012 = K_27560; ({ const Value t53013[] = {Value(X_27580), Value(z_27562)}; invoke(t53012, NM(296), SITE(33285), t53013, uint32_t(2)); }); })) - (2.0 * m3_27567))), f3170(Value(X_27580), (-G.DEEP2_2776), K_27560, Q2_27561, z_27562)}; invoke(t53010, NM(166), SITE(33286), t53011, uint32_t(2)); }); });
(void)({ const Value t53014 = c2_27563; ({ const Value t53015[] = {Value((num(({ const Value t53016 = K_27560; ({ const Value t53017[] = {Value(X_27580), Value(z_27562)}; invoke(t53016, NM(296), SITE(33287), t53017, uint32_t(2)); }); })) - (0.8 * m3_27567))), f3170(Value(X_27580), 46.0, K_27560, Q2_27561, z_27562)}; invoke(t53014, NM(165), SITE(33288), t53015, uint32_t(2)); }); });
(void)({ const Value t53018 = c2_27563; ({ const Value t53019[] = {add(({ const Value t53020 = K_27560; ({ const Value t53021[] = {Value(X_27580), Value(z_27562)}; invoke(t53020, NM(296), SITE(33289), t53021, uint32_t(2)); }); }), Value((0.8 * m3_27567))), f3170(Value(X_27580), 46.0, K_27560, Q2_27561, z_27562)}; invoke(t53018, NM(165), SITE(33290), t53019, uint32_t(2)); }); });
(void)({ const Value t53022 = c2_27563; ({ const Value t53023[] = {add(({ const Value t53024 = K_27560; ({ const Value t53025[] = {Value(X_27580), Value(z_27562)}; invoke(t53024, NM(296), SITE(33291), t53025, uint32_t(2)); }); }), Value((2.0 * m3_27567))), f3170(Value(X_27580), (-G.DEEP2_2776), K_27560, Q2_27561, z_27562)}; invoke(t53022, NM(165), SITE(33292), t53023, uint32_t(2)); }); });
}
} }
(void)({ const Value t53026 = st4_27575; set(c2_27563, NM(25), t53026, SITE(33293)); t53026; });
(void)({ const Value t53027 = c2_27563; invoke(t53027, NM(161), SITE(33294), nullptr, uint32_t(0)); });
(void)({ const Value t53028 = ln_27576; set(c2_27563, NM(158), t53028, SITE(33295)); t53028; });
(void)({ const double t53029 = 0.8; set(c2_27563, NM(162), Value(t53029), SITE(33296)); t53029; });
(void)({ const Value t53030 = c2_27563; invoke(t53030, NM(163), SITE(33297), nullptr, uint32_t(0)); });
(void)({ const Value t53031 = c2_27563; invoke(t53031, NM(159), SITE(33298), nullptr, uint32_t(0)); });
{ double i_27581 = std::floor((a2_27570 / S37_27572));
for (; (i_27581 <= std::ceil((b_27571 / S37_27572))); (i_27581 = (i_27581 + 1.0))) {
{
double X_27582 = (i_27581 * S37_27572);
if ((less(Value(X_27582), ({ const Value t53033 = Q2_27561; ({ const Value t53034[] = {Value(z_27562)}; invoke(t53033, NM(95), SITE(33299), t53034, uint32_t(1)); }); }), 0) || less(Value(X_27582), ({ const Value t53035 = Q2_27561; ({ const Value t53036[] = {Value(z_27562)}; invoke(t53035, NM(96), SITE(33300), t53036, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_27583 = 1.0;
for (; (e_27583 < 8.0); (e_27583 = (e_27583 + 1.0))) {
for (Walk t53038(listed({Value((-1.0)), Value(1.0)})); t53038.next();) { Value s2_27584 = t53038.now();
{
Value p_27585 = ({ const Value t53039[] = {Value((X_27582 + (((num(s2_27584) * e_27583) * S37_27572) * 0.062))), ({ const Value t53040 = Q2_27561; ({ const Value t53041[] = {Value(z_27562)}; invoke(t53040, NM(95), SITE(33301), t53041, uint32_t(1)); }); }), ({ const Value t53042 = Q2_27561; ({ const Value t53043[] = {Value(z_27562)}; invoke(t53042, NM(96), SITE(33302), t53043, uint32_t(1)); }); })}; call(G.clamp4_222, undefined, t53039, uint32_t(3)); });
(void)({ const Value t53044 = c2_27563; ({ const Value t53045[] = {({ const Value t53046 = K_27560; ({ const Value t53047[] = {Value(X_27582), Value(z_27562)}; invoke(t53046, NM(296), SITE(33303), t53047, uint32_t(2)); }); }), f3170(Value(X_27582), (45.0 - (e_27583 * 3.0)), K_27560, Q2_27561, z_27562)}; invoke(t53044, NM(166), SITE(33304), t53045, uint32_t(2)); }); });
(void)({ const Value t53048 = c2_27563; ({ const Value t53049[] = {({ const Value t53050 = K_27560; ({ const Value t53051[] = {p_27585, Value(z_27562)}; invoke(t53050, NM(296), SITE(33305), t53051, uint32_t(2)); }); }), f3170(p_27585, H6_27573, K_27560, Q2_27561, z_27562)}; invoke(t53048, NM(165), SITE(33306), t53049, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t53054 = ({ const Value t53052 = K_27560; ({ const Value t53053[] = {get(K_27560, NM(48), SITE(33307)), Value(0.45)}; invoke(t53052, NM(233), SITE(33308), t53053, uint32_t(2)); }); }); set(c2_27563, NM(158), t53054, SITE(33309)); t53054; });
(void)({ const Value t53055 = c2_27563; invoke(t53055, NM(163), SITE(33310), nullptr, uint32_t(0)); });
(void)({ const Value t53056 = c2_27563; invoke(t53056, NM(159), SITE(33311), nullptr, uint32_t(0)); });
(void)({ const Value t53057 = c2_27563; ({ const Value t53058[] = {({ const Value t53059 = K_27560; ({ const Value t53060[] = {Value(a2_27570), Value(z_27562)}; invoke(t53059, NM(296), SITE(33312), t53060, uint32_t(2)); }); }), f3170(Value(a2_27570), H6_27573, K_27560, Q2_27561, z_27562)}; invoke(t53057, NM(166), SITE(33313), t53058, uint32_t(2)); }); });
(void)({ const Value t53061 = c2_27563; ({ const Value t53062[] = {({ const Value t53063 = K_27560; ({ const Value t53064[] = {Value(b_27571), Value(z_27562)}; invoke(t53063, NM(296), SITE(33314), t53064, uint32_t(2)); }); }), f3170(Value(b_27571), H6_27573, K_27560, Q2_27561, z_27562)}; invoke(t53061, NM(165), SITE(33315), t53062, uint32_t(2)); }); });
(void)({ const Value t53065 = c2_27563; ({ const Value t53066[] = {({ const Value t53067 = K_27560; ({ const Value t53068[] = {Value(b_27571), Value(z_27562)}; invoke(t53067, NM(296), SITE(33316), t53068, uint32_t(2)); }); }), f3170(Value(b_27571), (H6_27573 - 2.0), K_27560, Q2_27561, z_27562)}; invoke(t53065, NM(165), SITE(33317), t53066, uint32_t(2)); }); });
(void)({ const Value t53069 = c2_27563; ({ const Value t53070[] = {({ const Value t53071 = K_27560; ({ const Value t53072[] = {Value(a2_27570), Value(z_27562)}; invoke(t53071, NM(296), SITE(33318), t53072, uint32_t(2)); }); }), f3170(Value(a2_27570), (H6_27573 - 2.0), K_27560, Q2_27561, z_27562)}; invoke(t53069, NM(165), SITE(33319), t53070, uint32_t(2)); }); });
(void)({ const Value t53073 = st4_27575; set(c2_27563, NM(25), t53073, SITE(33320)); t53073; });
(void)({ const Value t53074 = c2_27563; invoke(t53074, NM(161), SITE(33321), nullptr, uint32_t(0)); });
(void)({ const Value t53075 = ln_27576; set(c2_27563, NM(158), t53075, SITE(33322)); t53075; });
(void)({ const Value t53076 = c2_27563; invoke(t53076, NM(163), SITE(33323), nullptr, uint32_t(0)); });
(void)({ const Value t53079 = ({ const Value t53077 = K_27560; ({ const Value t53078[] = {G.WARM18_2683, Value(0.95)}; invoke(t53077, NM(233), SITE(33324), t53078, uint32_t(2)); }); }); set(c2_27563, NM(25), t53079, SITE(33325)); t53079; });
{ double X_27586 = (std::ceil((a2_27570 / 18.0)) * 18.0);
for (; (X_27586 < b_27571); (void)(X_27586 = (X_27586 + 18.0))) {
(void)({ const Value t53081 = c2_27563; ({ const Value t53082[] = {Value((num(({ const Value t53083 = K_27560; ({ const Value t53084[] = {Value(X_27586), Value(z_27562)}; invoke(t53083, NM(296), SITE(33326), t53084, uint32_t(2)); }); })) - 0.8)), f3170(Value(X_27586), (H6_27573 + 3.0), K_27560, Q2_27561, z_27562), Value(1.6), Value(1.6)}; invoke(t53081, NM(44), SITE(33327), t53082, uint32_t(4)); }); });
} }
for (Walk t53085(listed({Value(1.0), Value((-1.0))})); t53085.next();) { Value d_27587 = t53085.now();
{
(void)({ const Value t53088 = ({ const Value t53086 = K_27560; ({ const Value t53087[] = {(less(d_27587, Value(0.0), 1) ? G.WHITE18_2737 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t53086, NM(233), SITE(33328), t53087, uint32_t(2)); }); }); set(c2_27563, NM(25), t53088, SITE(33329)); t53088; });
double off3_27588 = ((num(d_27587) * 13.0) * num(time_27566));
{ double i_27589 = std::floor(((a2_27570 - off3_27588) / 37.0));
for (; (i_27589 <= std::ceil(((b_27571 - off3_27588) / 37.0))); (i_27589 = (i_27589 + 1.0))) {
if (less(({ const Value t53090[] = {get(Q2_27561, NM(106), SITE(33330)), add(Value(7640.0), d_27587), Value(i_27589)}; call(G.hash_226, undefined, t53090, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t53091 = c2_27563; ({ const Value t53092[] = {({ const Value t53093 = K_27560; ({ const Value t53094[] = {Value(((i_27589 * 37.0) + off3_27588)), Value(z_27562)}; invoke(t53093, NM(296), SITE(33331), t53094, uint32_t(2)); }); }), f3170(get(K_27560, NM(77), SITE(33332)), (H6_27573 + 0.6), K_27560, Q2_27561, z_27562), Value(2.2), Value(1.4)}; invoke(t53091, NM(44), SITE(33333), t53092, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 94399
Value w3378(const Call& c) { (void)c;     Value q2_29134 = c[0]; 
return Value((truthy(get(q2_29134, NM(1633), SITE(35479))) ? 1.0 : 0.0));
}
// pencil_ 95296
Value f3455(Value K_29783, Value P14_29784, Value a2_29785, Value w_29786, Value s2_29787, Value X_29788, Value o_29789) { Globals& G = *now_; if (missing(o_29789)) o_29789 = Value(object()); 
const Value t57883 = K_29783; needObject(t57883); Value L3_29790 = get(t57883, NM(171), SITE(36270)); Value f3_29791 = ({ const Value t57884[] = {K_29783}; call(G.near6_2238, undefined, t57884, uint32_t(1)); }); Value neon_29793 = ({ const Value t57885 = get(o_29789, NM(577), SITE(36271)); !t57885.none() ? t57885 : Value(1.0); }); Value fl_29794 = ({ const Value t57886 = get(o_29789, NM(264), SITE(36272)); truthy(t57886) ? t57886 : Value((5.0 + double(i32((num(f3456(1.0, s2_29787)) * 6.0)) | i32(0.0)))); }); double h4_29795 = 3.25; double g_29796 = 3.7; double top2_29797 = (g_29796 + (num(fl_29794) * h4_29795)); Value ti_29798 = ({ Value t57887 = G.TILE4_3042; element(t57887, double(i32((num(f3456(2.0, s2_29787)) * 8.0)) | i32(0.0))); }); Value wall4_29799 = ({ const Value t57888[] = {ti_29798}; call(f3_29791, undefined, t57888, uint32_t(1)); }); Value kind3_29800 = f3456(3.0, s2_29787); Value on13_29801 = ({ const Value t57889[] = {K_29783}; call(G.signOn_3021, undefined, t57889, uint32_t(1)); }); bool big3_29802 = less(get(P14_29784, NM(235), SITE(36273)), Value(5.0), 1); Value Z6_29803 = ({ const Value t57890 = get(o_29789, NM(623), SITE(36274)); truthy(t57890) ? t57890 : Value(G.FZ_3018); });
(void)({ const Value t57891[] = {K_29783, P14_29784, X_29788, a2_29785, w_29786, Value(top2_29797), Z6_29803, Value(11.0), ({ const Value t57892[] = {({ const Value t57893 = ti_29798; ({ const Value t57894[] = {Value(function(w3457, "", 1, {}, 2))}; invoke(t57893, NM(16), SITE(36275), t57894, uint32_t(1)); }); })}; call(f3_29791, undefined, t57892, uint32_t(1)); })}; call(G.flank2_3026, undefined, t57891, uint32_t(9)); });
(void)({ const Value t57895 = P14_29784; ({ const Value t57896[] = {a2_29785, Value(0.0), w_29786, Value(top2_29797), wall4_29799}; invoke(t57895, NM(82), SITE(36276), t57896, uint32_t(5)); }); });
bool left_29804 = less(f3456(4.0, s2_29787), Value(0.5), 0); double SW_29805 = (truthy(neon_29793) ? (1.15 + (0.35 * num(f3456(5.0, s2_29787)))) : 0.0); Value wa_29806 = add(a2_29785, Value((left_29804 ? (SW_29805 + 0.15) : 0.3))); double ww_29807 = ((num(w_29786) - SW_29805) - 0.5);
if (less(kind3_29800, Value(0.38), 0)) {
(void)({ const Value t57897[] = {K_29783, P14_29784, wa_29806, Value(g_29796), Value(ww_29807), Value((num(fl_29794) * h4_29795)), Value(Jmax(2.0, double(i32((ww_29807 / 1.7)) | i32(0.0)))), fl_29794, s2_29787, made(SHAPE(531), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_2972, undefined, t57897, uint32_t(10)); });
} else {
if (less(kind3_29800, Value(0.7), 0)) {
{
(void)({ const Value t57898[] = {K_29783, P14_29784, wa_29806, Value(g_29796), Value(ww_29807), Value((num(fl_29794) * h4_29795)), Value(Jmax(2.0, double(i32((ww_29807 / 1.4)) | i32(0.0)))), fl_29794, s2_29787, made(SHAPE(531), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_2972, undefined, t57898, uint32_t(10)); });
{ double e_29811 = 0.0;
for (; less(Value(e_29811), fl_29794, 0); (e_29811 = (e_29811 + 1.0))) {
if (({ Value t57901 = ({ const Value t57900[] = {s2_29787, Value(e_29811), Value(40.0)}; call(G.hash_226, undefined, t57900, uint32_t(3)); }); less(t57901, Value((0.3 + (0.6 * num(neon_29793)))), 0); })) {
{
Value q2_29812 = ({ Value t57903 = G.BAND_2952; element(t57903, double(i32((num(({ const Value t57902[] = {s2_29787, Value(e_29811), Value(41.0)}; call(G.hash_226, undefined, t57902, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t57904[] = {K_29783, P14_29784, wa_29806, Value(((g_29796 + (e_29811 * h4_29795)) + 2.12)), Value(ww_29807), Value(0.92), ({ const Value t57905[] = {get(G.WORD_2962, NM(423), SITE(36277)), ({ const Value t57906[] = {s2_29787, Value(e_29811), Value(42.0)}; call(G.hash_226, undefined, t57906, uint32_t(3)); })}; call(G.pickOf2_3020, undefined, t57905, uint32_t(2)); }), q2_29812, made(SHAPE(532), {Value((num(on13_29801) * (0.6 + (0.4 * num(({ const Value t57907[] = {s2_29787, Value(e_29811), Value(43.0)}; call(G.hash_226, undefined, t57907, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate3_2971, undefined, t57904, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_29800, Value(0.86), 0)) {
{
(void)({ const Value t57908 = P14_29784; ({ const Value t57909[] = {wa_29806, Value(g_29796), Value(ww_29807), Value(((num(fl_29794) * h4_29795) - 0.4)), ({ const Value t57910 = K_29783; ({ const Value t57911[] = {({ const Value t57912 = K_29783; ({ const Value t57913[] = {({ const Value t57914 = K_29783; ({ const Value t57915[] = {({ const Value t57916 = L3_29790; ({ const Value t57917[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t57916, NM(267), SITE(36278), t57917, uint32_t(1)); }); }), get(L3_29790, NM(274), SITE(36279)), Value(0.34)}; invoke(t57914, NM(234), SITE(36280), t57915, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t57918[] = {K_29783}; call(G.eve3_2965, undefined, t57918, uint32_t(1)); }))))}; invoke(t57912, NM(234), SITE(36281), t57913, uint32_t(3)); }); })}; invoke(t57910, NM(233), SITE(36282), t57911, uint32_t(1)); }); })}; invoke(t57908, NM(82), SITE(36283), t57909, uint32_t(5)); }); });
(void)({ const Value t57919[] = {K_29783, P14_29784, wa_29806, Value(g_29796), Value(ww_29807), Value((num(fl_29794) * h4_29795)), Value(Jmax(3.0, double(i32((ww_29807 / 1.2)) | i32(0.0)))), fl_29794, s2_29787, made(SHAPE(533), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_2972, undefined, t57919, uint32_t(10)); });
}
} else {
{
(void)({ const Value t57920[] = {K_29783, P14_29784, wa_29806, Value(g_29796), Value((ww_29807 * 0.55)), Value((num(fl_29794) * h4_29795)), Value(2.0), fl_29794, s2_29787, made(SHAPE(534), {Value(0.6), Value(0.46)})}; call(G.panes4_2972, undefined, t57920, uint32_t(10)); });
Value l_29813 = Value(array());
{ double e_29814 = 0.0;
for (; less(Value(e_29814), fl_29794, 0); (e_29814 = (e_29814 + 1.0))) {
{
Value x02_29815 = add(wa_29806, Value((ww_29807 * 0.62))); Value x12_29816 = add(wa_29806, Value(ww_29807)); double y_29817 = (g_29796 + (e_29814 * h4_29795));
(void)({ const Value t57922 = l_29813; ({ const Value t57923[] = {listed({listed({(truthy(double(i32(e_29814) & i32(1.0))) ? x12_29816 : x02_29815), Value(y_29817)}), listed({(truthy(double(i32(e_29814) & i32(1.0))) ? x02_29815 : x12_29816), Value((y_29817 + h4_29795))})}), listed({listed({x02_29815, Value(y_29817)}), listed({x12_29816, Value(y_29817)})})}; invoke(t57922, NM(2), SITE(36284), t57923, uint32_t(2)); }); });
}
} }
(void)({ const Value t57924 = P14_29784; ({ const Value t57925[] = {l_29813, ({ const Value t57926[] = {({ const Value t57927 = ti_29798; ({ const Value t57928[] = {Value(function(w3458, "", 1, {}, 2))}; invoke(t57927, NM(16), SITE(36285), t57928, uint32_t(1)); }); })}; call(f3_29791, undefined, t57926, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_29784, NM(235), SITE(36286))))))}; invoke(t57924, NM(246), SITE(36287), t57925, uint32_t(3)); }); });
}
}
}
}
if ((big3_29802 && less(f3456(6.0, s2_29787), Value(0.6), 0))) {
{
Value l_29819 = Value(array());
{ double e_29820 = 1.0;
for (; less(Value(e_29820), fl_29794, 0); (e_29820 = (e_29820 + 1.0))) {
if (less(({ const Value t57930[] = {s2_29787, Value(e_29820), Value(50.0)}; call(G.hash_226, undefined, t57930, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t57931 = l_29819; ({ const Value t57932[] = {listed({add(wa_29806, Value((ww_29807 * 0.86))), Value(((g_29796 + (e_29820 * h4_29795)) + 0.12))})}; invoke(t57931, NM(2), SITE(36288), t57932, uint32_t(1)); }); });
}
} }
for (Walk t57933(l_29819); t57933.next();) { const Value t57934 = listOf(t57933.now()); Value x_29821 = element(t57934, 0.0); Value y_29822 = element(t57934, 1.0);
(void)({ const Value t57935 = P14_29784; ({ const Value t57936[] = {x_29821, y_29822, Value(0.8), Value(0.56), ({ const Value t57937[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_29791, undefined, t57937, uint32_t(1)); }), Value(false)}; invoke(t57935, NM(82), SITE(36289), t57936, uint32_t(6)); }); });
}
}
}
if (less(Z6_29803, Value(60.0), 0)) {
(void)({ Value t57938 = add(a2_29785, Value(0.1)); f3446(K_29783, P14_29784, t57938, (num(w_29786) - 0.2), g_29796, s2_29787, X_29788, undefined); });
}
(void)({ const Value t57939 = P14_29784; ({ const Value t57940[] = {Value((num(a2_29785) - 0.05)), Value((top2_29797 - 0.12)), add(w_29786, Value(0.1)), Value(0.5), ({ const Value t57941[] = {({ const Value t57942 = ti_29798; ({ const Value t57943[] = {Value(function(w3459, "", 1, {}, 2))}; invoke(t57942, NM(16), SITE(36290), t57943, uint32_t(1)); }); })}; call(f3_29791, undefined, t57941, uint32_t(1)); })}; invoke(t57939, NM(82), SITE(36291), t57940, uint32_t(5)); }); });
if (truthy(neon_29793)) {
{
double x_29824 = (left_29804 ? (num(a2_29785) - 0.1) : ((num(add(a2_29785, w_29786)) - SW_29805) + 0.1)); double n3_29825 = Jmin(num(fl_29794), (3.0 + double(i32((num(f3456(7.0, s2_29787)) * 7.0)) | i32(0.0)))); double hh_29826 = (((num(fl_29794) * h4_29795) / Jmax(n3_29825, 3.0)) * 0.97); bool whole3_29827 = less(f3456(8.0, s2_29787), Value(0.2), 0);
if (whole3_29827) {
{
Value q2_29828 = ({ Value t57944 = G.BAND_2952; element(t57944, double(i32((num(f3456(9.0, s2_29787)) * 8.0)) | i32(0.0))); });
(void)({ const Value t57945[] = {K_29783, P14_29784, Value(x_29824), Value((g_29796 + 0.4)), Value(SW_29805), Value(((num(fl_29794) * h4_29795) * 0.8)), ({ const Value t57946[] = {get(G.WORD_2962, NM(1001), SITE(36292)), f3456(10.0, s2_29787)}; call(G.pickOf2_3020, undefined, t57946, uint32_t(2)); }), q2_29828, made(SHAPE(535), {Value(true), on13_29801})}; call(G.plate3_2971, undefined, t57945, uint32_t(9)); });
}
} else {
{ Box* e_29829 = box(Value(0.0));
for (bool t57947 = false;; t57947 = true) { if (t57947) { e_29829 = box(e_29829->v); (e_29829->v = Value((num(e_29829->v) + 1.0)));
 } if (!less(e_29829->v, Value(Jmax(n3_29825, 3.0)), 0)) break;
{
if (less(({ const Value t57948[] = {s2_29787, e_29829->v, Value(60.0)}; call(G.hash_226, undefined, t57948, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_29830 = less(({ const Value t57949[] = {s2_29787, e_29829->v, Value(61.0)}; call(G.hash_226, undefined, t57949, uint32_t(3)); }), Value(0.3), 0); Value q2_29831 = ({ Value t57951 = G.BAND_2952; element(t57951, double(i32((num(({ const Value t57950[] = {s2_29787, e_29829->v, Value(62.0)}; call(G.hash_226, undefined, t57950, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_29832 = less(({ const Value t57952[] = {s2_29787, e_29829->v, Value(64.0)}; call(G.hash_226, undefined, t57952, uint32_t(3)); }), Value(0.06), 0); Value put6_29833 = Value(function(w3460, "put6", 2, {Value(x_29824), Value(g_29796), Value(reinterpret_cast<uint64_t>(e_29829), 0), Value(hh_29826), Value(SW_29805), s2_29787, Value(white2_29830), q2_29831, on13_29801, Value(tired2_29832)}, 2));
if (tired2_29832) {
(void)({ const Value t57953[] = {K_29783, P14_29784, put6_29833}; call(G.alive_1682, undefined, t57953, uint32_t(3)); });
} else {
(void)f3460(K_29783, P14_29784, x_29824, g_29796, e_29829, hh_29826, SW_29805, s2_29787, white2_29830, q2_29831, on13_29801, tired2_29832);
}
}
} }
}
(void)({ const Value t57954 = P14_29784; ({ const Value t57955[] = {listed({listed({listed({Value((x_29824 + (SW_29805 / 2.0))), Value((g_29796 + 0.1))}), listed({Value((x_29824 + (SW_29805 / 2.0))), Value((g_29796 + 0.3))})})}), get(K_29783, NM(239), SITE(36293)), Value(1.0)}; invoke(t57954, NM(246), SITE(36294), t57955, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t57958 = ({ const Value t57956 = neon_29793; !truthy(t57956) ? t57956 : Value(less(Z6_29803, Value(60.0), 0)); }); !truthy(t57958) ? t57958 : Value(less(({ const Value t57957[] = {K_29783}; call(G.eve3_2965, undefined, t57957, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t57959[] = {K_29783, ({ Value t57960 = add(X_29788, a2_29785); add(t57960, Value((left_29804 ? 0.5 : (num(w_29786) - 0.5)))); }), ({ Value t57962 = G.BAND_2952; element(t57962, double(i32((num(({ const Value t57961[] = {s2_29787, Value(1.0), Value(62.0)}; call(G.hash_226, undefined, t57961, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine2_3057, undefined, t57959, uint32_t(4)); });
}
Value u_29808 = f3456(11.0, s2_29787);
if (less(u_29808, Value(((0.42 * num(neon_29793)) + 0.1)), 0)) {
{
Value q2_29836 = ({ Value t57963 = G.BAND_2952; element(t57963, double(i32((num(f3456(12.0, s2_29787)) * 8.0)) | i32(0.0))); }); double H6_29837 = (3.4 + (2.0 * num(f3456(13.0, s2_29787))));
(void)({ const Value t57964 = P14_29784; ({ const Value t57965[] = {({ const Value t57966 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t57967[] = {Value(function(w3461, "", 1, {a2_29785, w_29786, Value(top2_29797)}, 2))}; invoke(t57966, NM(16), SITE(36295), t57967, uint32_t(1)); }); }), ({ const Value t57968[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_29791, undefined, t57968, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P14_29784, NM(235), SITE(36296))))))}; invoke(t57964, NM(246), SITE(36297), t57965, uint32_t(3)); }); });
(void)({ const Value t57969[] = {K_29783, P14_29784, add(a2_29785, Value(0.2)), Value((top2_29797 + 1.2)), Value((num(w_29786) - 0.4)), Value(H6_29837), ({ const Value t57970[] = {({ Arr* t57971 = array(6); spread(t57971, get(G.WORD_2962, NM(1643), SITE(36298))); t57971->push(TX(2214)); t57971->push(TX(2215)); t57971->push(TX(2243)); t57971->push(TX(2244)); t57971->push(TX(2245)); Value{t57971}; }), f3456(14.0, s2_29787)}; call(G.pickOf2_3020, undefined, t57970, uint32_t(2)); }), (less(f3456(15.0, s2_29787), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_29836), made(SHAPE(529), {on13_29801, (less(f3456(15.0, s2_29787), Value(0.4), 0) ? q2_29836 : null)})}; call(G.plate3_2971, undefined, t57969, uint32_t(9)); });
if ((less(({ const Value t57972[] = {K_29783}; call(G.eve3_2965, undefined, t57972, uint32_t(1)); }), Value(0.1), 1) && less(f3456(16.0, s2_29787), Value(0.5), 0))) {
(void)({ const Value t57973[] = {K_29783, P14_29784, listed({listed({listed({add(a2_29785, Value(0.2)), Value((top2_29797 + 1.2))}), listed({Value((num(add(a2_29785, w_29786)) - 0.2)), Value((top2_29797 + 1.2))}), listed({Value((num(add(a2_29785, w_29786)) - 0.2)), Value(((top2_29797 + 1.2) + H6_29837))}), listed({add(a2_29785, Value(0.2)), Value(((top2_29797 + 1.2) + H6_29837))}), listed({add(a2_29785, Value(0.2)), Value((top2_29797 + 1.2))})})}), ({ Value t57974 = G.BAND_2952; element(t57974, double(i32((num(f3456(17.0, s2_29787)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_29801}; call(G.tube4_2243, undefined, t57973, uint32_t(6)); });
}
}
} else {
if (less(u_29808, Value(0.8), 0)) {
{
(void)({ const Value t57975 = P14_29784; ({ const Value t57976[] = {add(a2_29785, Value((num(w_29786) * 0.2))), Value((top2_29797 + 0.3)), Value((num(w_29786) * 0.34)), Value(2.4), ({ const Value t57977[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_29791, undefined, t57977, uint32_t(1)); })}; invoke(t57975, NM(82), SITE(36299), t57976, uint32_t(5)); }); });
(void)({ const Value t57978 = P14_29784; ({ const Value t57979[] = {add(a2_29785, Value((num(w_29786) * 0.62))), Value((top2_29797 + 0.3)), Value((num(w_29786) * 0.24)), Value(1.1), ({ const Value t57980[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_29791, undefined, t57980, uint32_t(1)); })}; invoke(t57978, NM(82), SITE(36300), t57979, uint32_t(5)); }); });
if (big3_29802) {
(void)({ const Value t57981 = P14_29784; ({ const Value t57982[] = {listed({listed({listed({add(a2_29785, Value((num(w_29786) * 0.37))), Value((top2_29797 + 2.7))}), listed({add(a2_29785, Value((num(w_29786) * 0.37))), Value((top2_29797 + 6.0))})})}), ({ const Value t57983[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_29791, undefined, t57983, uint32_t(1)); }), Value(1.0)}; invoke(t57981, NM(246), SITE(36301), t57982, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3455(const Call& c) { (void)c;  return Value(f3455(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r 95536
Value f3482(double n3_29956, Value s2_29945) { Globals& G = *now_; 
return ({ const Value t58356[] = {s2_29945, Value(n3_29956), Value(39.0)}; call(G.hash_226, undefined, t58356, uint32_t(3)); });
}
// skip 95977
Value w3537(const Call& c) { (void)c;     Value X_30317 = c[0]; Value q2_30318 = c[1]; 
return Value((std::fabs((num(X_30317) - num(get(q2_30318, NM(553), SITE(36888))))) < 40.0));
}
// pagodas 96608
Value f3584(Value K_30645, Value i_30646, Value T4_30647) { Globals& G = *now_; 
Value P14_30648 = ({ const Value t60209[] = {K_30645, T4_30647}; call(G.at6_3072, undefined, t60209, uint32_t(2)); }); Value s2_30649 = get(i_30646, NM(106), SITE(37336)); double n3_30650 = (truthy(Jmod(num(s2_30649), 3.0)) ? 5.0 : 3.0); double H6_30651 = ((n3_30650 == 5.0) ? (34.0 + (14.0 * num(({ const Value t60210 = T4_30647; ({ const Value t60211[] = {Value(1.0)}; invoke(t60210, NM(126), SITE(37337), t60211, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t60212[] = {K_30645, P14_30648, listed({listed({Value((-14.0)), Value(10.0), TX(2293)}), listed({Value(15.0), Value(12.0), TX(2313)}), listed({Value((-20.0)), Value(14.0), TX(2261)}), listed({Value(21.0), Value(9.0), TX(2254)})}), s2_30649}; call(G.trees_3077, undefined, t60212, uint32_t(4)); });
(void)f3548(K_30645, P14_30648, 0.0, H6_30651, n3_30650, made(SHAPE(555), {Value(less(({ const Value t60213 = T4_30647; ({ const Value t60214[] = {Value(2.0)}; invoke(t60213, NM(126), SITE(37338), t60214, uint32_t(1)); }); }), Value(0.5), 0)), s2_30649}));
if ((less(({ const Value t60215[] = {K_30645}; call(G.eve3_2965, undefined, t60215, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t60216 = T4_30647; ({ const Value t60217[] = {Value(3.0)}; invoke(t60216, NM(126), SITE(37339), t60217, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t60218[] = {K_30645, P14_30648, Value(((-H6_30651) * 0.16)), Value(0.0), Value((H6_30651 * 0.32)), Value((H6_30651 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_2970, undefined, t60218, uint32_t(8)); });
}
}
return undefined;
}
Value w3584(const Call& c) { (void)c;  return Value(f3584(c[0], c[1], c[2])); }
// function 96763
Value w3597(const Call& c) { (void)c;     Value a2_30783 = c[0]; 
return listed({listed({a2_30783, Value(0.0)}), listed({a2_30783, Value(6.6)})});
}
// function 102082
Value w3751(const Call& c) { (void)c;     Value u_32052 = c[0]; 
return u_32052;
}
// band5 102334
Value f3775(Value o0_32294, double y02_32295, Value o1_32296, double y12_32297, Value col_32298, Value R3_32271, Value p_32291, Value q2_32292, Value at__32263, Value L3_32261) { 
return ({ Value t63430 = f3773(p_32291, ({ const Value t63426[] = {p_32291}; call(o0_32294, undefined, t63426, uint32_t(1)); }), Value(y02_32295), at__32263); Value t63431 = f3773(q2_32292, ({ const Value t63427[] = {q2_32292}; call(o0_32294, undefined, t63427, uint32_t(1)); }), Value(y02_32295), at__32263); Value t63432 = f3773(q2_32292, ({ const Value t63428[] = {q2_32292}; call(o1_32296, undefined, t63428, uint32_t(1)); }), Value(y12_32297), at__32263); f3774(t63430, t63431, t63432, f3773(p_32291, ({ const Value t63429[] = {p_32291}; call(o1_32296, undefined, t63429, uint32_t(1)); }), Value(y12_32297), at__32263), col_32298, L3_32261); });
}
// function 102414
Value w3791(const Call& c) { (void)c;     Value t_32416 = c[0]; 
return get(t_32416, NM(182), SITE(39013));
}
// function 107692
Value w4010(const Call& c) { (void)c;   const Value xs_33831 = c.fn->held_()[0];  Value x_33845 = c[0]; Value i_33846 = c[1]; 
return Value((truthy(i_33846) ? (num(x_33845) - num(element(xs_33831, (num(i_33846) - 1.0)))) : 0.0));
}
// r4 107746
Value f4022(double k_33911, Value s2_33588, Value sx_33901) { Globals& G = *now_; 
return ({ const Value t66189[] = {add(get(s2_33588, NM(115), SITE(40805)), Value(k_33911)), Value(({ double t66190 = Jround((num(get(s2_33588, NM(4), SITE(40806))) * 9.0)); (t66190 + (less(sx_33901, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_226, undefined, t66189, uint32_t(2)); });
}
// function 110323
Value w4292(const Call& c) { Globals& G = *now_; (void)c;   const double M7_35591 = num(c.fn->held_()[0]); const Value k_35598 = c.fn->held_()[1]; const Value seed2_35590 = c.fn->held_()[2]; const double X_35585 = num(c.fn->held_()[3]); const double wide4_35588 = num(c.fn->held_()[4]); const double z_35586 = num(c.fn->held_()[5]); const double deep4_35592 = num(c.fn->held_()[6]); const Value side7_35587 = c.fn->held_()[7]; const Value c0_35594 = c.fn->held_()[8]; const Value u_35597 = c.fn->held_()[9]; const double H6_35589 = num(c.fn->held_()[10]); const Value e_35599 = c.fn->held_()[11]; const Value sc_35568 = c.fn->held_()[12]; const Value out10_35572 = c.fn->held_()[13];  Value __35600 = c[0]; Value i_35601 = c[1]; 
double g_35602 = ((num(i_35601) / M7_35591) * 6.2832); double b_35603 = (num(k_35598) * (0.86 + (0.28 * num(({ const Value t69118[] = {seed2_35590, Value(5.0), i_35601}; call(G.hash_226, undefined, t69118, uint32_t(3)); }))))); Value s2_35604 = f4298((X_35585 + ((wide4_35588 * b_35603) * std::cos(g_35602))), Value((z_35586 + ((deep4_35592 * b_35603) * std::sin(g_35602)))), side7_35587, sc_35568, out10_35572);
return ({ const Value t69119 = s2_35604; ({ const Value t69120[] = {({ Value t69124 = ({ const Value t69121[] = {Value((num(get(s2_35604, NM(182), SITE(42831))) - 0.4)), get(c0_35594, NM(182), SITE(42832)), u_35597}; call(G.mix3_223, undefined, t69121, uint32_t(3)); }); add(t69124, Value(({ double t69123 = (H6_35589 * num(u_35597)); (t69123 * (truthy(e_35599) ? (0.86 + (0.28 * num(({ const Value t69122[] = {seed2_35590, e_35599, i_35601}; call(G.hash_226, undefined, t69122, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t69119, NM(216), SITE(42833), t69120, uint32_t(1)); }); });
}
// function 113949
Value w4552(const Call& c) { (void)c;     Value p_37075 = c[0]; 
return element(p_37075, 0.0);
}
// lam 113966
Value w4555(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37086 = c[0]; const Value t71181 = listOf(c[1]); Value a2_37087 = element(t71181, 0.0); Value b_37088 = element(t71181, 1.0); Value c2_37089 = element(t71181, 2.0); Value d_37090 = element(t71181, 3.0); Value parts4_37091 = c[2]; Value t71182 = c[3]; if (t71182.undef()) t71182 = Value(false); Value up6_37092 = t71182; Value t71183 = c[4]; if (t71183.undef()) t71183 = Value(1.2); Value r_37093 = t71183; Value t71184 = c[5]; if (t71184.undef()) t71184 = TX(1424); Value house7_37094 = t71184; 
(void)({ const Value t71185 = P14_37086; ({ const Value t71186[] = {({ Arr* t71187 = array(1); spread(t71187, ({ const Value t71188 = listed({a2_37087, b_37088, c2_37089, d_37090}); ({ const Value t71189[] = {Value(function(w4556, "", 1, {r_37093}, 2))}; invoke(t71188, NM(16), SITE(43944), t71189, uint32_t(1)); }); })); const Value t71187r = call(G.pp_3627, undefined, t71187->a, uint32_t(t71187->n)); keep(t71187); t71187r; }), house7_37094}; invoke(t71185, NM(96), SITE(43945), t71186, uint32_t(2)); }); });
(void)({ const Value t71190 = P14_37086; ({ const Value t71191[] = {({ Arr* t71192 = array(1); spread(t71192, ({ const Value t71193 = listed({a2_37087, b_37088, c2_37089, d_37090}); ({ const Value t71194[] = {Value(function(w4557, "", 1, {r_37093}, 2))}; invoke(t71193, NM(16), SITE(43946), t71194, uint32_t(1)); }); })); const Value t71192r = call(G.pp_3627, undefined, t71192->a, uint32_t(t71192->n)); keep(t71192); t71192r; }), Value(1.7), house7_37094, Value(1.0)}; invoke(t71190, NM(1805), SITE(43947), t71191, uint32_t(4)); }); });
Value l_37095 = ({ const Value t71197 = ({ const Value t71195 = parts4_37091; ({ const Value t71196[] = {TX(197)}; invoke(t71195, NM(20), SITE(43948), t71196, uint32_t(1)); }); }); ({ const Value t71198[] = {Value(function(w4558, "", 1, {}, 2))}; invoke(t71197, NM(16), SITE(43949), t71198, uint32_t(1)); }); }); Value all6_37096 = ({ const Value t71199 = l_37095; ({ const Value t71200[] = {Value(function(w4559, "", 2, {}, 2)), Value(0.0)}; invoke(t71199, NM(498), SITE(43950), t71200, uint32_t(2)); }); });
double t_37098 = 0.0;
for (Walk t71201(l_37095); t71201.next();) { const Value t71202 = listOf(t71201.now()); Value k_37106 = element(t71202, 0.0); Value n3_37107 = element(t71202, 1.0);
{
double t0_37108 = ({ double t71203 = t_37098; (t71203 + (truthy(t_37098) ? 0.012 : 0.0)); }); double t1_37109 = (t_37098 = ({ double t71204 = t_37098; (t71204 + (num(n3_37107) / num(all6_37096))); })); Value q2_37110 = (truthy(up6_37092) ? listed({f4560(0.0, t0_37108, a2_37087, b_37088, d_37090, c2_37089), f4560(1.0, t0_37108, a2_37087, b_37088, d_37090, c2_37089), f4560(1.0, t1_37109, a2_37087, b_37088, d_37090, c2_37089), f4560(0.0, t1_37109, a2_37087, b_37088, d_37090, c2_37089)}) : listed({f4560(t0_37108, 0.0, a2_37087, b_37088, d_37090, c2_37089), f4560(t1_37109, 0.0, a2_37087, b_37088, d_37090, c2_37089), f4560(t1_37109, 1.0, a2_37087, b_37088, d_37090, c2_37089), f4560(t0_37108, 1.0, a2_37087, b_37088, d_37090, c2_37089)})); Value e_37111 = ({ Arr* t71205 = array(1); spread(t71205, ({ const Value t71206 = q2_37110; ({ const Value t71207[] = {Value(function(w4561, "", 1, {r_37093}, 2))}; invoke(t71206, NM(16), SITE(43951), t71207, uint32_t(1)); }); })); const Value t71205r = call(G.pp_3627, undefined, t71205->a, uint32_t(t71205->n)); keep(t71205); t71205r; });
if (equal(k_37106, TX(1372))) {
continue;
}
(void)({ const Value t71208 = P14_37086; ({ const Value t71209[] = {k_37106, e_37111}; invoke(t71208, NM(257), SITE(43952), t71209, uint32_t(2)); }); });
if (truthy(({ const Value t71210[] = {P14_37086}; call(G.dim9_3637, undefined, t71210, uint32_t(1)); }))) {
{
double y02_37113 = num(({ const Value t71211 = global(NM(14), SITE(43953)); ({ Arr* t71212 = array(1); spread(t71212, ({ const Value t71213 = q2_37110; ({ const Value t71214[] = {Value(function(w4562, "", 1, {}, 2))}; invoke(t71213, NM(16), SITE(43954), t71214, uint32_t(1)); }); })); const Value t71212r = invoke(t71211, NM(287), SITE(43955), t71212->a, uint32_t(t71212->n)); keep(t71212); t71212r; }); })); double y12_37114 = num(({ const Value t71215 = global(NM(14), SITE(43956)); ({ Arr* t71216 = array(1); spread(t71216, ({ const Value t71217 = q2_37110; ({ const Value t71218[] = {Value(function(w4563, "", 1, {}, 2))}; invoke(t71217, NM(16), SITE(43957), t71218, uint32_t(1)); }); })); const Value t71216r = invoke(t71215, NM(288), SITE(43958), t71216->a, uint32_t(t71216->n)); keep(t71216); t71216r; }); }));
(void)({ const Value t71219 = P14_37086; ({ const Value t71220[] = {e_37111, Value(y02_37113), Value(y12_37114), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t71219, NM(1806), SITE(43959), t71220, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// brush 118886
Value f4619(Value P14_37394) { Globals& G = *now_; 
double x_37395 = 82.0;
{ double i_37396 = 0.0;
for (; (i_37396 < 15.0); (i_37396 = (i_37396 + 1.0))) {
{
double a2_37397 = (((i_37396 / 14.0) - 0.5) * 2.0);
(void)({ const Value t72278 = P14_37394; ({ const Value t72279[] = {glue({TX(1643), ({ const Value t72280[] = {Value((x_37395 + (a2_37397 * 9.0)))}; call(G.N4_3625, undefined, t72280, uint32_t(1)); }), TX(2571), ({ const Value t72281[] = {Value((x_37395 + (a2_37397 * 22.0)))}; call(G.N4_3625, undefined, t72281, uint32_t(1)); }), TX(1), ({ const Value t72282[] = {Value((2.0 + ((2.0 * a2_37397) * a2_37397)))}; call(G.N4_3625, undefined, t72282, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_37396) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t72278, NM(1805), SITE(44405), t72279, uint32_t(4)); }); });
}
} }
(void)({ const Value t72283 = P14_37394; ({ const Value t72284[] = {({ const Value t72285[] = {Value(x_37395), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3629, undefined, t72285, uint32_t(4)); }), TX(2532)}; invoke(t72283, NM(96), SITE(44406), t72284, uint32_t(2)); }); });
(void)({ const Value t72286 = P14_37394; ({ const Value t72287[] = {({ const Value t72288[] = {Value(x_37395), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3629, undefined, t72288, uint32_t(4)); }), Value(0.6), TX(1424), Value(0.7)}; invoke(t72286, NM(1805), SITE(44407), t72287, uint32_t(4)); }); });
return undefined;
}
// line6 118918
Value f4621(Value p_37401, Value shut3_37402) { Globals& G = *now_; 
Value n3_37403 = lengthOf(p_37401, SITE(44410));

Value o_37407 = glue({TX(1643), ({ const Value t72296[] = {get(element(p_37401, 0.0), NM(7), SITE(44411))}; call(G.n2_3755, undefined, t72296, uint32_t(1)); }), TX(1), ({ const Value t72297[] = {get(element(p_37401, 0.0), NM(8), SITE(44412))}; call(G.n2_3755, undefined, t72297, uint32_t(1)); })});
{ double i_37420 = 0.0;
for (; ({ double t72299 = i_37420; less(Value(t72299), (truthy(shut3_37402) ? n3_37403 : Value((num(n3_37403) - 1.0))), 0); }); (i_37420 = (i_37420 + 1.0))) {
{
Value a2_37421 = f4622(i_37420, shut3_37402, p_37401, n3_37403); Value b_37422 = f4622((i_37420 + 1.0), shut3_37402, p_37401, n3_37403); double l_37423 = (f4623(a2_37421, b_37422) / 3.0); Value g_37424 = f4624(i_37420, undefined, shut3_37402, p_37401, n3_37403); Value h4_37425 = f4624((i_37420 + 1.0), undefined, shut3_37402, p_37401, n3_37403);
(void)(o_37407 = ({ Value t72320 = o_37407; add(t72320, ((!truthy(g_37424) && !truthy(h4_37425)) ? glue({TX(2502), ({ const Value t72300[] = {get(b_37422, NM(7), SITE(44413))}; call(G.n2_3755, undefined, t72300, uint32_t(1)); }), TX(1), ({ const Value t72301[] = {get(b_37422, NM(8), SITE(44414))}; call(G.n2_3755, undefined, t72301, uint32_t(1)); })}) : glue({TX(2526), ({ const Value t72302[] = {(truthy(g_37424) ? ({ Value t72303 = get(a2_37421, NM(7), SITE(44415)); add(t72303, Value((num(element(g_37424, 0.0)) * l_37423))); }) : ({ Value t72305 = get(a2_37421, NM(7), SITE(44416)); add(t72305, Value((({ Value t72304 = get(b_37422, NM(7), SITE(44417)); (num(t72304) - num(get(a2_37421, NM(7), SITE(44418)))); }) / 3.0))); }))}; call(G.n2_3755, undefined, t72302, uint32_t(1)); }), TX(1), ({ const Value t72306[] = {(truthy(g_37424) ? ({ Value t72307 = get(a2_37421, NM(8), SITE(44419)); add(t72307, Value((num(element(g_37424, 1.0)) * l_37423))); }) : ({ Value t72309 = get(a2_37421, NM(8), SITE(44420)); add(t72309, Value((({ Value t72308 = get(b_37422, NM(8), SITE(44421)); (num(t72308) - num(get(a2_37421, NM(8), SITE(44422)))); }) / 3.0))); }))}; call(G.n2_3755, undefined, t72306, uint32_t(1)); }), TX(197), ({ const Value t72310[] = {Value((truthy(h4_37425) ? ({ Value t72311 = get(b_37422, NM(7), SITE(44423)); (num(t72311) - (num(element(h4_37425, 0.0)) * l_37423)); }) : ({ Value t72313 = get(b_37422, NM(7), SITE(44424)); (num(t72313) - (({ Value t72312 = get(b_37422, NM(7), SITE(44425)); (num(t72312) - num(get(a2_37421, NM(7), SITE(44426)))); }) / 3.0)); })))}; call(G.n2_3755, undefined, t72310, uint32_t(1)); }), TX(1), ({ const Value t72314[] = {Value((truthy(h4_37425) ? ({ Value t72315 = get(b_37422, NM(8), SITE(44427)); (num(t72315) - (num(element(h4_37425, 1.0)) * l_37423)); }) : ({ Value t72317 = get(b_37422, NM(8), SITE(44428)); (num(t72317) - (({ Value t72316 = get(b_37422, NM(8), SITE(44429)); (num(t72316) - num(get(a2_37421, NM(8), SITE(44430)))); }) / 3.0)); })))}; call(G.n2_3755, undefined, t72314, uint32_t(1)); }), TX(197), ({ const Value t72318[] = {get(b_37422, NM(7), SITE(44431))}; call(G.n2_3755, undefined, t72318, uint32_t(1)); }), TX(1), ({ const Value t72319[] = {get(b_37422, NM(8), SITE(44432))}; call(G.n2_3755, undefined, t72319, uint32_t(1)); })}))); }));
}
} }
return ({ Value t72321 = o_37407; add(t72321, (truthy(shut3_37402) ? TX(2503) : TX(2))); });
}
// put6 132134
Value f4653(double X2_37585, double z2_37586, Value o_37587, Value side7_37565, Value w_37548, Value out10_37553, double id_37581, double dir_37577) { Globals& G = *now_; 
double near13_37588 = (less(side7_37565, Value(0.0), 0) ? (z2_37586 - 30.0) : (((30.0 - num(({ const Value t72570[] = {({ const Value t72571 = w_37548; ({ const Value t72572[] = {Value(X2_37585)}; invoke(t72571, NM(116), SITE(44592), t72572, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t72570, uint32_t(1)); }))) + z2_37586) - 35.6));
(void)({ const Value t72573 = out10_37553; ({ const Value t72574[] = {({ Obj* t72575 = object(7); t72575->put(NM(83), Value(X2_37585)); t72575->put(NM(84), side7_37565); t72575->put(NM(108), Value(z2_37586)); t72575->put(NM(112), Value((num(side7_37565) * near13_37588))); t72575->put(NM(110), Value(id_37581)); t72575->put(NM(114), Value(dir_37577)); copyInto(t72575, o_37587); Value{t72575}; })}; invoke(t72573, NM(2), SITE(44593), t72574, uint32_t(1)); }); });
return undefined;
}
// function 142598
Value w4779(const Call& c) { (void)c;   const Value finish2_38416 = c.fn->held_()[0];  Value p2_38423 = c[0]; 
return Value(less(p2_38423, finish2_38416, 3));
}
// worthOf 151070
Value f4873(Value e_38845, Box* round53_38598) { Globals& G = *now_; 
return ({ const Value t75134[] = {Value((({ double t75138 = ({ double t75137 = ({ double t75136 = G.SHARE4_4570; (t75136 * num(get(get(get(({ Value t75135 = G.KITS_92; element(t75135, get(e_38845, NM(135), SITE(46588))); }), NM(100), SITE(46589)), NM(1415), SITE(46590)), NM(477), SITE(46591)))); }); (t75137 * (truthy(get(e_38845, NM(1735), SITE(46592))) ? 0.6 : 1.0)); }); (t75138 * num(get(e_38845, NM(1917), SITE(46593)))); }) / 100.0))}; call(round53_38598->v, undefined, t75134, uint32_t(1)); });
}
// function 153125
Value w4999(const Call& c) { (void)c;     Value x_39254 = c[0]; Value y_39255 = c[1]; 
return Value(({ const double t76198 = ({ Value t76196 = get(y_39255, NM(2031), SITE(47536)); (num(t76196) - num(get(x_39254, NM(2031), SITE(47537)))); }); truthy(t76198) ? t76198 : ({ Value t76197 = get(y_39255, NM(2059), SITE(47538)); (num(t76197) - num(get(x_39254, NM(2059), SITE(47539)))); }); }));
}
// function 153550
Value w5057(const Call& c) { (void)c;   const Value s2_39434 = c.fn->held_()[0];  Value n3_39440 = c[0]; 
return Value((!truthy(({ Value t76854 = get(s2_39434, NM(1926), SITE(48092)); element(t76854, add(TX(2783), n3_39440)); })) && !truthy(({ const Value t76855 = get(s2_39434, NM(1928), SITE(48093)); ({ const Value t76856[] = {Value(function(w5058, "", 1, {n3_39440}, 2))}; invoke(t76855, NM(55), SITE(48094), t76856, uint32_t(1)); }); }))));
}
// settleIn 154926
Value f5125(Value s2_39672, Value res_39673) { Globals& G = *now_; 
Value e_39674 = get(s2_39672, NM(2035), SITE(48980));
(void)({ const Value t77720[] = {({ const Value t77721 = e_39674; !truthy(t77721) ? t77721 : Value(equal(get(e_39674, NM(1756), SITE(48981)), TX(512))); }), TX(3337)}; call(G.need2_4791, undefined, t77720, uint32_t(2)); });
(void)({ const Value t77722 = Value(array()); set(s2_39672, NM(2047), t77722, SITE(48982)); t77722; });
(void)({ const Value t77723 = null; set(e_39674, NM(1982), t77723, SITE(48983)); t77723; });
Value car3_39675 = ({ const Value t77724[] = {s2_39672}; call(G.carOf_4815, undefined, t77724, uint32_t(1)); }); Value start3_39676 = f5114(s2_39672, car3_39675); Value notes_39677 = ({ const Value t77725 = Value(array()); set(e_39674, NM(1727), t77725, SITE(48984)); t77725; }); Value me_39678 = made(SHAPE(759), {Value(({ const double t77726 = num(get(res_39673, NM(1471), SITE(48985))); truthy(t77726) ? t77726 : 0.0; })), (looseEqual(get(res_39673, NM(2052), SITE(48987)), null) ? null : Value(num(get(res_39673, NM(2052), SITE(48986))))), get(e_39674, NM(2054), SITE(48988))});
(void)({ const double t77727 = 0.0; set(e_39674, NM(1271), Value(t77727), SITE(48989)); t77727; });
(void)({ const Value t77728 = get(e_39674, NM(1913), SITE(48990)); ({ const Value t77729[] = {({ Obj* t77730 = object(3); copyInto(t77730, me_39678); t77730->put(NM(1862), ({ const Value t77731 = get(res_39673, NM(1862), SITE(48991)); !t77731.none() ? t77731 : null; })); t77730->put(NM(1019), get(e_39674, NM(1019), SITE(48992))); Value{t77730}; })}; invoke(t77728, NM(2), SITE(48993), t77729, uint32_t(1)); }); });
({ const Value t77732 = get(s2_39672, NM(1913), SITE(48994)); const Value t77734 = get(t77732, NM(1450), SITE(48995)); const double t77735 = (num(t77734) + 1.0); set(t77732, NM(1450), Value(t77735), SITE(48996)); t77735; });
({ const Value t77736 = car3_39675; const Value t77738 = get(t77736, NM(1450), SITE(48997)); const double t77739 = (num(t77738) + 1.0); set(t77736, NM(1450), Value(t77739), SITE(48998)); t77739; });
(void)({ const Value t77740[] = {car3_39675, Value(0.005)}; call(G.learn_4737, undefined, t77740, uint32_t(2)); });
if (truthy(get(car3_39675, NM(1933), SITE(48999)))) {
({ const Value t77741 = car3_39675; const Value t77743 = get(t77741, NM(1933), SITE(49000)); const double t77744 = (num(t77743) + 1.0); set(t77741, NM(1933), Value(t77744), SITE(49001)); t77744; });
}
bool race_39679 = equal(get(e_39674, NM(1019), SITE(49002)), TX(3025));
if (race_39679) {
(void)({ const bool t77745 = (!equal(get(e_39674, NM(1919), SITE(49003)), Value(false)) && equal(get(res_39673, NM(82), SITE(49004)), Value(2.0))); set(e_39674, NM(1919), Value(t77745), SITE(49005)); t77745; });
}
Value hurt_39680 = f5126(s2_39672, e_39674, car3_39675, res_39673, start3_39676, notes_39677);
if (!looseEqual(get(me_39678, NM(2052), SITE(49006)), null)) {
{
(void)({ const Value t77746 = get(car3_39675, NM(1913), SITE(49007)); ({ const Value t77747[] = {({ Obj* t77748 = object(7); t77748->put(NM(217), get(e_39674, NM(1337), SITE(49008))); t77748->put(NM(2052), ({ const Value t77749[] = {get(me_39678, NM(2052), SITE(49009))}; call(G.r3_4602, undefined, t77749, uint32_t(1)); })); t77748->put(NM(1471), ({ const Value t77750[] = {get(me_39678, NM(1471), SITE(49010))}; call(G.r3_4602, undefined, t77750, uint32_t(1)); })); t77748->put(NM(4), ({ const Value t77751[] = {s2_39672}; call(G.stamp2_4718, undefined, t77751, uint32_t(1)); })); t77748->put(NM(115), Value((truthy(get(hurt_39680, NM(904), SITE(49011))) ? 1.0 : 0.0))); t77748->put(NM(77), get(start3_39676, NM(193), SITE(49012))); copyInto(t77748, (truthy(({ const Value t77753[] = {e_39674}; call(G.groundOf_4705, undefined, t77753, uint32_t(1)); })) ? made(SHAPE(807), {({ const Value t77752[] = {e_39674}; call(G.groundOf_4705, undefined, t77752, uint32_t(1)); })}) : Value(object()))); Value{t77748}; })}; invoke(t77746, NM(2), SITE(49013), t77747, uint32_t(1)); }); });
if (less(lengthOf(get(car3_39675, NM(1913), SITE(49014)), SITE(49015)), Value(14.0), 1)) {
(void)({ const Value t77754 = get(car3_39675, NM(1913), SITE(49016)); invoke(t77754, NM(242), SITE(49017), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t77757 = (((!truthy(get(e_39674, NM(2103), SITE(49018))) && equal(get(e_39674, NM(1337), SITE(49019)), Value(2.0))) && !truthy(get(e_39674, NM(910), SITE(49020)))) && !truthy(({ const Value t77755[] = {e_39674}; call(G.groundOf_4705, undefined, t77755, uint32_t(1)); }))); !t77757 ? Value(t77757) : ({ const Value t77756[] = {e_39674}; call(G.atHome_4708, undefined, t77756, uint32_t(1)); }); }))) {
(void)({ Value t77762 = get(s2_39672, NM(329), SITE(49024)); Value t77763 = get(car3_39675, NM(110), SITE(49025)); ({ const double t77761 = ({ Value t77760 = ({ const Value t77759 = ({ Value t77758 = get(s2_39672, NM(329), SITE(49021)); element(t77758, get(car3_39675, NM(110), SITE(49022))); }); !t77759.none() ? t77759 : Value(99.0); }); Jmin(num(t77760), num(get(me_39678, NM(2052), SITE(49023)))); }); put(t77762, t77763, Value(t77761)); t77761; }); });
}
if (equal(get(e_39674, NM(1337), SITE(49026)), Value(2.0))) {
{
Value at14_39684 = (truthy(({ const Value t77766[] = {e_39674}; call(G.atHome_4708, undefined, t77766, uint32_t(1)); })) ? get(get(s2_39672, NM(1913), SITE(49027)), NM(2007), SITE(49028)) : (!truthy(get(e_39674, NM(364), SITE(49032))) ? ({ const Value t77765 = get(s2_39672, NM(1913), SITE(49031)); Value t77764 = get(t77765, NM(337), SITE(49029)); if (!truthy(t77764)) { t77764 = Value(object()); set(t77765, NM(337), t77764, SITE(49030)); } t77764; }) : null)); Value b_39685 = ({ Value t77768; t77768 = ({ const Value t77769 = at14_39684; if (t77769.none()) goto L77767; element(t77769, get(car3_39675, NM(110), SITE(49033))); }); L77767: t77768; });
if (truthy(({ const Value t77770 = at14_39684; !truthy(t77770) ? t77770 : Value((!truthy(b_39685) || less(get(me_39678, NM(2052), SITE(49034)), b_39685, 0))); }))) {
(void)({ Value t77773 = get(car3_39675, NM(110), SITE(49036)); ({ const Value t77772 = ({ const Value t77771[] = {get(me_39678, NM(2052), SITE(49035))}; call(G.r3_4602, undefined, t77771, uint32_t(1)); }); put(at14_39684, t77773, t77772); t77772; }); });
}
(void)f5060(s2_39672, TX(3177), made(SHAPE(808), {get(car3_39675, NM(110), SITE(49037)), get(me_39678, NM(2052), SITE(49038))}));
}
}
}
}
if (truthy(({ const bool t77774 = less(get(e_39674, NM(1337), SITE(49039)), Value(0.0), 1); t77774 ? Value(t77774) : get(e_39674, NM(1324), SITE(49040)); }))) {
{
for (Walk t77775(get(car3_39675, NM(1912), SITE(49041))); t77775.next();) { Value x_39686 = t77775.now();
if (truthy(({ const Value t77785 = ({ const Value t77783 = ({ const bool t77781 = !truthy(get(x_39686, NM(1896), SITE(49042))); !t77781 ? Value(t77781) : ({ const bool t77780 = less(({ const Value t77776 = get(x_39686, NM(236), SITE(49043)); !t77776.none() ? t77776 : Value(1.0); }), Value(0.6), 3); t77780 ? Value(t77780) : ({ const bool t77779 = less(({ const Value t77777 = get(car3_39675, NM(1973), SITE(49044)); truthy(t77777) ? t77777 : Value(0.0); }), Value(20.0), 3); !t77779 ? Value(t77779) : ({ const Value t77778[] = {car3_39675, x_39686}; call(G.plain10_4746, undefined, t77778, uint32_t(2)); }); }); }); }); !truthy(t77783) ? t77783 : Value(equal(get(({ Value t77782 = G.FAULTS_4637; element(t77782, get(x_39686, NM(181), SITE(49045))); }), NM(1714), SITE(49046)), TX(2201))); }); !truthy(t77785) ? t77785 : ({ const Value t77784[] = {s2_39672, Value(0.5)}; call(G.hit_4611, undefined, t77784, uint32_t(2)); }); }))) {
{
(void)({ const bool t77786 = true; set(x_39686, NM(1896), Value(t77786), SITE(49047)); t77786; });
if (!truthy(get(hurt_39680, NM(2131), SITE(49048)))) {
(void)({ const Value t77787 = notes_39677; ({ const Value t77788[] = {get(({ const Value t77789[] = {get(x_39686, NM(181), SITE(49049)), get(car3_39675, NM(110), SITE(49050))}; call(G.faultOf_4647, undefined, t77789, uint32_t(2)); }), NM(128), SITE(49051))}; invoke(t77787, NM(2), SITE(49052), t77788, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_39674, NM(910), SITE(49053)))) {
(void)f5002(s2_39672, car3_39675, 1.0);
}
if (equal(get(e_39674, NM(56), SITE(49054)), TX(3228))) {
(void)({ Value t77792 = get(s2_39672, NM(1926), SITE(49055)); ({ const Value t77791 = ({ const Value t77790[] = {s2_39672}; call(G.stamp2_4718, undefined, t77790, uint32_t(1)); }); set(t77792, NM(1125), t77791, SITE(49056)); t77791; }); });
}
Value dead2_39681 = get(hurt_39680, NM(2132), SITE(49057));
if (equal(get(e_39674, NM(1019), SITE(49058)), TX(3338))) {
{
({ const Value t77793 = e_39674; const Value t77795 = get(t77793, NM(2091), SITE(49059)); const double t77796 = (num(t77795) - 1.0); set(t77793, NM(2091), Value(t77796), SITE(49060)); t77796; });
(void)({ const Value t77797 = TX(3316); set(e_39674, NM(1756), t77797, SITE(49061)); t77797; });
(void)({ const Value t77801 = (looseEqual(get(me_39678, NM(2052), SITE(49067)), null) ? TX(3339) : glue({({ const Value t77798[] = {get(me_39678, NM(2052), SITE(49062)), Value(3.0)}; call(G.sec5_4606, undefined, t77798, uint32_t(2)); }), (truthy(get(res_39673, NM(1862), SITE(49063))) ? TX(2) : TX(2)), TX(3340), (less(get(me_39678, NM(1471), SITE(49066)), Value(0.0), 0) ? add(TX(3341), ({ const Value t77799[] = {Value((-num(get(me_39678, NM(1471), SITE(49064))))), Value(3.0)}; call(G.sec5_4606, undefined, t77799, uint32_t(2)); })) : ({ const Value t77800[] = {get(me_39678, NM(1471), SITE(49065)), Value(3.0)}; call(G.sec5_4606, undefined, t77800, uint32_t(2)); })), TX(2801)})); set(e_39674, NM(2133), t77801, SITE(49068)); t77801; });
if (truthy(({ const Value t77802 = get(e_39674, NM(2053), SITE(49069)); !truthy(t77802) ? t77802 : Value(!looseEqual(get(me_39678, NM(2052), SITE(49070)), null)); }))) {
(void)({ const Value t77806 = ({ const Value t77803[] = {e_39674, ({ const Value t77804[] = {car3_39675, get(e_39674, NM(1337), SITE(49071)), ({ const Value t77805[] = {e_39674}; call(G.groundOf_4705, undefined, t77805, uint32_t(1)); })}; call(G.expected_4712, undefined, t77804, uint32_t(3)); })}; call(G.clampDial_4831, undefined, t77803, uint32_t(2)); }); set(e_39674, NM(2054), t77806, SITE(49072)); t77806; });
}
if (truthy(dead2_39681)) {
{
(void)({ const Value t77807 = get(e_39674, NM(2039), SITE(49073)); ({ const Value t77808[] = {dead2_39681}; invoke(t77807, NM(2), SITE(49074), t77808, uint32_t(1)); }); });
(void)({ const Value t77809 = TX(3342); set(e_39674, NM(1756), t77809, SITE(49075)); t77809; });
(void)({ const bool t77810 = false; set(e_39674, NM(2134), Value(t77810), SITE(49076)); t77810; });
(void)({ const bool t77811 = true; set(e_39674, NM(1931), Value(t77811), SITE(49077)); t77811; });
}
} else {
if ((equal(get(e_39674, NM(56), SITE(49078)), TX(3228)) && less(get(e_39674, NM(2091), SITE(49079)), Value(0.0), 2))) {
(void)f5136(s2_39672);
}
}
return undefined;
}
}
if (equal(get(e_39674, NM(56), SITE(49080)), TX(3226))) {
{
(void)f5135(s2_39672, e_39674, car3_39675, me_39678, dead2_39681);
return undefined;
}
}
Value o_39682 = ({ const Value t77812[] = {me_39678, get(e_39674, NM(1983), SITE(49081)), made(SHAPE(809), {get(e_39674, NM(2053), SITE(49082)), get(e_39674, NM(926), SITE(49083)), get(e_39674, NM(857), SITE(49084))})}; call(G.decide_6773, undefined, t77812, uint32_t(3)); });
if (truthy(({ const Value t77814 = ({ const Value t77813 = get(e_39674, NM(756), SITE(49085)); !truthy(t77813) ? t77813 : Value(equal(get(e_39674, NM(2100), SITE(49086)), TX(3322))); }); !truthy(t77814) ? t77814 : get(o_39682, NM(269), SITE(49087)); }))) {
{
(void)({ const bool t77815 = true; set(e_39674, NM(2135), Value(t77815), SITE(49088)); t77815; });
}
}
({ const Value t77816 = get(s2_39672, NM(1913), SITE(49089)); const Value t77818 = get(t77816, NM(962), SITE(49090)); const double t77819 = (num(t77818) + 1.0); set(t77816, NM(962), Value(t77819), SITE(49091)); t77819; });
if (less(get(me_39678, NM(1471), SITE(49092)), Value(0.0), 0)) {
({ const Value t77820 = get(s2_39672, NM(1913), SITE(49093)); const Value t77822 = get(t77820, NM(2040), SITE(49094)); const double t77823 = (num(t77822) + 1.0); set(t77820, NM(2040), Value(t77823), SITE(49095)); t77823; });
}
if ((!truthy(get(o_39682, NM(269), SITE(49096))) && (equal(get(o_39682, NM(2055), SITE(49097)), TX(3039)) || equal(get(o_39682, NM(2055), SITE(49098)), TX(3038))))) {
({ const Value t77824 = get(s2_39672, NM(1913), SITE(49099)); const Value t77826 = get(t77824, NM(2041), SITE(49100)); const double t77827 = (num(t77826) + 1.0); set(t77824, NM(2041), Value(t77827), SITE(49101)); t77827; });
}
(void)f5060(s2_39672, ((less(get(me_39678, NM(1471), SITE(49102)), Value(0.0), 0) || (!truthy(get(o_39682, NM(269), SITE(49103))) && equal(get(o_39682, NM(2055), SITE(49104)), TX(3039)))) ? TX(3178) : TX(3173)), undefined);
if (equal(get(e_39674, NM(56), SITE(49105)), TX(528))) {
{
(void)({ Value t77829 = get(s2_39672, NM(1926), SITE(49107)); ({ const Value t77828 = get(e_39674, NM(2058), SITE(49106)); set(t77829, NM(2121), t77828, SITE(49108)); t77828; }); });
(void)({ Value t77837 = get(s2_39672, NM(1926), SITE(49115)); ({ const double t77836 = ({ Value t77835 = ({ const Value t77830 = get(get(s2_39672, NM(1926), SITE(49109)), NM(2122), SITE(49110)); !t77830.none() ? t77830 : Value(0.0); }); Jmax(num(t77835), num(({ const Value t77833 = ({ const Value t77831 = global(NM(50), SITE(49111)); ({ const Value t77832[] = {G.CLASSES_4651}; invoke(t77831, NM(442), SITE(49112), t77832, uint32_t(1)); }); }); ({ const Value t77834[] = {get(e_39674, NM(2058), SITE(49113))}; invoke(t77833, NM(357), SITE(49114), t77834, uint32_t(1)); }); }))); }); set(t77837, NM(2122), Value(t77836), SITE(49116)); t77836; }); });
}
}
if (truthy(({ const Value t77838[] = {get(e_39674, NM(2100), SITE(49117))}; call(G.isRival_4722, undefined, t77838, uint32_t(1)); }))) {
(void)({ Value t77839 = get(e_39674, NM(2100), SITE(49118)); f5132(s2_39672, t77839, get(o_39682, NM(269), SITE(49119)), car3_39675, e_39674); });
}
(void)({ const Value t77840 = o_39682; set(e_39674, NM(1201), t77840, SITE(49120)); t77840; });
(void)({ const Value t77841 = get(e_39674, NM(15), SITE(49121)); set(e_39674, NM(2136), t77841, SITE(49122)); t77841; });
(void)({ const Value t77842 = f5133(s2_39672, e_39674, me_39678, o_39682); set(e_39674, NM(2133), t77842, SITE(49123)); t77842; });
(void)({ const Value t77848 = (truthy(({ const Value t77847 = ({ const Value t77846[] = {get(e_39674, NM(2100), SITE(49129))}; call(G.isRival_4722, undefined, t77846, uint32_t(1)); }); !truthy(t77847) ? t77847 : Value(!truthy(get(e_39674, NM(2108), SITE(49130)))); })) ? ({ const Value t77843 = G.TALE_4871; ({ const Value t77844[] = {s2_39672, get(e_39674, NM(2100), SITE(49124)), (truthy(get(o_39682, NM(269), SITE(49125))) ? TX(2100) : TX(3343)), ({ Value t77845 = get(s2_39672, NM(1951), SITE(49126)); element(t77845, get(e_39674, NM(2100), SITE(49127))); })}; invoke(t77843, NM(207), SITE(49128), t77844, uint32_t(4)); }); }) : TX(2)); set(e_39674, NM(2114), t77848, SITE(49131)); t77848; });
if (truthy(get(o_39682, NM(269), SITE(49132)))) {
{
({ const Value t77849 = get(s2_39672, NM(1913), SITE(49133)); const Value t77851 = get(t77849, NM(2008), SITE(49134)); const double t77852 = (num(t77851) + 1.0); set(t77849, NM(2008), Value(t77852), SITE(49135)); t77852; });
({ const Value t77853 = e_39674; const Value t77855 = get(t77853, NM(2008), SITE(49136)); const double t77856 = (num(t77855) + 1.0); set(t77853, NM(2008), Value(t77856), SITE(49137)); t77856; });
(void)({ const Value t77857 = get(e_39674, NM(820), SITE(49138)); ({ const Value t77858[] = {get(e_39674, NM(2100), SITE(49139))}; invoke(t77857, NM(2), SITE(49140), t77858, uint32_t(1)); }); });
(void)f5060(s2_39672, TX(3175), undefined);
if (truthy(({ const Value t77859[] = {get(e_39674, NM(2100), SITE(49141))}; call(G.isRival_4722, undefined, t77859, uint32_t(1)); }))) {
(void)f5060(s2_39672, TX(3176), made(SHAPE(810), {get(e_39674, NM(2100), SITE(49142))}));
}
(void)({ const Value t77860[] = {s2_39672, Value((less(get(s2_39672, NM(64), SITE(49143)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known2_4685, undefined, t77860, uint32_t(2)); });
if (equal(get(e_39674, NM(56), SITE(49144)), TX(528))) {
(void)({ const Value t77861[] = {s2_39672, e_39674, TX(2880), Value(10.0)}; call(G.gain_4828, undefined, t77861, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t77862 = get(o_39682, NM(2055), SITE(49145)); set(e_39674, NM(1714), t77862, SITE(49146)); t77862; });
if (equal(get(e_39674, NM(56), SITE(49147)), TX(528))) {
(void)({ const Value t77863[] = {s2_39672, e_39674, get(e_39674, NM(2100), SITE(49148)), Value(10.0)}; call(G.gain_4828, undefined, t77863, uint32_t(4)); });
}
}
}
if (truthy(dead2_39681)) {
{
(void)({ const Value t77864 = get(e_39674, NM(2039), SITE(49149)); ({ const Value t77865[] = {dead2_39681}; invoke(t77864, NM(2), SITE(49150), t77865, uint32_t(1)); }); });
(void)({ const bool t77866 = true; set(e_39674, NM(1931), Value(t77866), SITE(49151)); t77866; });
}
}
bool last4_39683 = ({ Value t77867 = get(e_39674, NM(15), SITE(49152)); less(t77867, get(e_39674, NM(962), SITE(49153)), 3); });
if (truthy(({ const Value t77869 = ({ const Value t77868 = get(o_39682, NM(269), SITE(49154)); !truthy(t77868) ? t77868 : Value(!last4_39683); }); !truthy(t77869) ? t77869 : Value(!truthy(dead2_39681)); }))) {
{
(void)({ const Value t77870 = TX(3333); set(e_39674, NM(1756), t77870, SITE(49155)); t77870; });
return undefined;
}
}
if (truthy(({ const Value t77871 = get(o_39682, NM(269), SITE(49156)); !truthy(t77871) ? t77871 : Value(last4_39683); }))) {
{
(void)({ const bool t77872 = true; set(e_39674, NM(2123), Value(t77872), SITE(49157)); t77872; });
(void)({ const Value t77873 = TX(3344); set(e_39674, NM(1756), t77873, SITE(49158)); t77873; });
}
} else {
if (truthy(get(o_39682, NM(269), SITE(49159)))) {
{
(void)({ const Value t77874 = TX(3344); set(e_39674, NM(1756), t77874, SITE(49160)); t77874; });
(void)({ const Value t77875 = get(e_39674, NM(2039), SITE(49161)); ({ const Value t77876[] = {TX(3345)}; invoke(t77875, NM(2), SITE(49162), t77876, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t77877 = TX(3342); set(e_39674, NM(1756), t77877, SITE(49163)); t77877; });
(void)({ const bool t77879 = ((((!!truthy(get(e_39674, NM(2092), SITE(49164))) && equal(get(e_39674, NM(15), SITE(49165)), Value(1.0))) && !truthy(get(e_39674, NM(2120), SITE(49166)))) && !truthy(dead2_39681)) && ({ Value t77878 = get(s2_39672, NM(885), SITE(49167)); less(t77878, get(e_39674, NM(2092), SITE(49168)), 3); })); set(e_39674, NM(2134), Value(t77879), SITE(49169)); t77879; });
if (last4_39683) {
(void)({ const bool t77880 = true; set(e_39674, NM(2137), Value(t77880), SITE(49170)); t77880; });
}
}
}
}
if ((equal(get(e_39674, NM(1756), SITE(49171)), TX(3344)) || !truthy(get(e_39674, NM(2134), SITE(49172))))) {
(void)({ const bool t77881 = false; set(e_39674, NM(2134), Value(t77881), SITE(49173)); t77881; });
}
return undefined;
}
// function 156677
Value w5264(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40192 = c[0]; 
return ({ const Value t79617 = p2_40192; ({ const Value t79618[] = {Value(0.26), Value(0.06), G.jacket_1540, Value(0.0), Value(0.88)}; invoke(t79617, NM(431), SITE(50695), t79618, uint32_t(5)); }); });
}
// function 157968
Value w5370(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40579 = c[0]; 
for (Walk t80424(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t80424.next();) { const Value t80425 = listOf(t80424.now()); Value a2_40580 = element(t80425, 0.0); Value b_40581 = element(t80425, 1.0); Value r_40582 = element(t80425, 2.0); Value n3_40583 = element(t80425, 3.0);
{
{ double q3_40584 = 0.0;
for (; less(Value(q3_40584), n3_40583, 0); (q3_40584 = (q3_40584 + 1.0))) {
(void)({ const Value t80427 = p2_40579; ({ const Value t80428[] = {a2_40580, b_40581, Value(function(w5371, "", 1, {r_40582}, 2)), Value((({ double t80429 = q3_40584; (t80429 * num(G.TAU71_4945)); }) / num(n3_40583)))}; invoke(t80427, NM(431), SITE(51200), t80428, uint32_t(4)); }); });
} }
(void)({ const Value t80430 = p2_40579; ({ const Value t80431[] = {a2_40580, b_40581, r_40582, TX(3984), TX(3874), Value(0.006)}; invoke(t80430, NM(112), SITE(51201), t80431, uint32_t(6)); }); });
(void)({ const Value t80432 = p2_40579; ({ const Value t80433[] = {a2_40580, b_40581, Value((num(r_40582) * 0.3)), TX(3985), Value(0.0)}; invoke(t80432, NM(112), SITE(51202), t80433, uint32_t(5)); }); });
}
}
return undefined;
}
// function 157990
Value w5377(const Call& c) { Globals& G = *now_; (void)c;     Value __40593 = c[0]; Value n3_40594 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t80457 = add(n3_40594, Value(0.5)); (num(t80457) * num(G.TAU71_4945)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t80458 = add(n3_40594, Value(0.5)); (num(t80458) * num(G.TAU71_4945)); }) / 8.0)) * 0.225)))});
}
// function 158201
Value w5401(const Call& c) { Globals& G = *now_; (void)c;   const double w_40640 = num(c.fn->held_()[0]); const double h4_40641 = num(c.fn->held_()[1]); const Value lo_40648 = c.fn->held_()[2]; const Value up6_40647 = c.fn->held_()[3]; const Value wet7_40645 = c.fn->held_()[4]; const Value z_40649 = c.fn->held_()[5]; const Value t_40643 = c.fn->held_()[6]; const Value s2_40642 = c.fn->held_()[7]; const Value d_40644 = c.fn->held_()[8];  Value p2_40654 = c[0]; 
(void)({ const Value t80652 = p2_40654; ({ const Value t80653[] = {Value(0.0), Value(0.0), Value(w_40640), Value(h4_40641), ({ const Value t80654 = p2_40654; ({ const Value t80655[] = {Value(0.0), Value((h4_40641 * 0.3)), Value(0.0), Value(h4_40641), listed({Value(0.0), ({ const Value t80656[] = {lo_40648}; call(G.css10_4990, undefined, t80656, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t80657[] = {up6_40647}; call(G.css10_4990, undefined, t80657, uint32_t(1)); })})}; invoke(t80654, NM(236), SITE(51303), t80655, uint32_t(6)); }); }), Value(0.0)}; invoke(t80652, NM(126), SITE(51304), t80653, uint32_t(6)); }); });
(void)({ const Value t80658 = p2_40654; ({ const Value t80659[] = {glue({TX(4058), Value((h4_40641 * 0.34)), TX(1525), Value((w_40640 * 0.4)), TX(197), Value((h4_40641 * 0.52)), TX(197), Value(w_40640), TX(197), Value((h4_40641 * 0.36)), TX(4059)}), f5397((equal(wet7_40645, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_40644), Value(0.0)}; invoke(t80658, NM(217), SITE(51305), t80659, uint32_t(3)); }); });
(void)({ const Value t80660 = p2_40654; ({ const Value t80661[] = {glue({TX(4058), Value((h4_40641 * 0.25)), TX(1525), Value((w_40640 * 0.6)), TX(197), Value((h4_40641 * 0.33)), TX(197), Value(w_40640), TX(197), Value((h4_40641 * 0.22)), TX(4059)}), f5397((equal(wet7_40645, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_40649, TX(4060)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_40644), Value(0.0)}; invoke(t80660, NM(217), SITE(51306), t80661, uint32_t(3)); }); });
(void)({ const Value t80662 = p2_40654; ({ const Value t80663[] = {Value((w_40640 * 0.72)), Value((h4_40641 * 0.2)), Value(function(w5402, "", 1, {z_40649, t_40643, d_40644}, 2))}; invoke(t80662, NM(431), SITE(51307), t80663, uint32_t(3)); }); });
(void)({ const Value t80664 = p2_40654; ({ const Value t80665[] = {listed({listed({Value(0.0), Value((h4_40641 * 0.47))}), listed({Value((w_40640 * 0.62)), Value((h4_40641 * 0.46))})}), f5397(listed({Value(200.0), Value(200.0), Value(196.0)}), d_40644), Value(0.006)}; invoke(t80664, NM(183), SITE(51308), t80665, uint32_t(3)); }); });
if (!truthy(wet7_40645)) {
(void)({ const Value t80666 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t80667[] = {Value(function(w5403, "", 2, {p2_40654, Value(h4_40641), t_40643, d_40644}, 2))}; invoke(t80666, NM(21), SITE(51309), t80667, uint32_t(1)); }); });
}
(void)({ const Value t80668 = p2_40654; ({ const Value t80669[] = {({ const Value t80670[] = {Value((w_40640 * 0.1)), Value((w_40640 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_40643) * 0.11)))))}; call(G.mix22_4947, undefined, t80670, uint32_t(3)); }), Value((h4_40641 * 0.1)), Value(function(w5405, "", 1, {t_40643, d_40644}, 2)), Value(0.0), Value(((std::cos((num(t_40643) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t80668, NM(431), SITE(51310), t80669, uint32_t(6)); }); });
if (({ Value t80671 = get(s2_40642, NM(2204), SITE(51311)); !equal(t80671, ({ 0.0; undefined; })); })) {
{
double u_40667 = (Jmod(num(t_40643), 26.0) / 9.0);
if ((u_40667 < 1.0)) {
(void)({ const Value t80672 = p2_40654; ({ const Value t80673[] = {({ const Value t80674[] = {Value((-0.2)), Value((w_40640 + 0.2)), Value(u_40667)}; call(G.mix22_4947, undefined, t80674, uint32_t(3)); }), Value(((h4_40641 * 0.8) + (0.03 * std::sin((num(t_40643) * 1.3))))), Value(function(w5406, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_40643) * 3.0))))}; invoke(t80672, NM(431), SITE(51312), t80673, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t80675 = get(s2_40642, NM(2205), SITE(51313)); !truthy(t80675) ? t80675 : Value(!equal(wet7_40645, Value(1.0))); }))) {
(void)({ const Value t80676 = p2_40654; ({ const Value t80677[] = {Value((w_40640 * 0.3)), Value((h4_40641 * 0.15)), Value(function(w5407, "", 1, {}, 2))}; invoke(t80676, NM(431), SITE(51314), t80677, uint32_t(3)); }); });
}
if ((less(d_40644, Value(0.35), 0) && !truthy(wet7_40645))) {
{ double n3_40672 = 0.0;
for (; (n3_40672 < 8.0); (n3_40672 = (n3_40672 + 1.0))) {
(void)({ const Value t80679 = p2_40654; ({ const Value t80680[] = {Value(((Jmod((n3_40672 * 37.0), 100.0) / 100.0) * w_40640)), Value((h4_40641 * (0.6 + (Jmod((n3_40672 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3773), Value(((0.35 - num(d_40644)) * 2.0)), TX(21)}), Value(0.0)}; invoke(t80679, NM(126), SITE(51315), t80680, uint32_t(6)); }); });
} }
}
if (equal(wet7_40645, Value(1.0))) {
{ double n3_40673 = 0.0;
for (; (n3_40673 < 30.0); (n3_40673 = (n3_40673 + 1.0))) {
{
double a2_40674 = ((Jmod((n3_40673 * 61.0), 100.0) / 100.0) * w_40640); double b_40675 = (h4_40641 - Jmod(({ double t80682 = ((Jmod((n3_40673 * 37.0), 100.0) / 100.0) * h4_40641); (t80682 + (num(t_40643) * 2.6)); }), h4_40641));
(void)({ const Value t80683 = p2_40654; ({ const Value t80684[] = {listed({listed({Value(a2_40674), Value(b_40675)}), listed({Value((a2_40674 - 0.008)), Value((b_40675 - 0.05))})}), TX(3775), Value(0.004)}; invoke(t80683, NM(183), SITE(51316), t80684, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_40645, Value(2.0))) {
{ double n3_40676 = 0.0;
for (; (n3_40676 < 30.0); (n3_40676 = (n3_40676 + 1.0))) {
(void)({ const Value t80686 = p2_40654; ({ const Value t80687[] = {Value(Jmod(({ double t80689 = ((Jmod((n3_40676 * 61.0), 100.0) / 100.0) * w_40640); (t80689 + (0.03 * std::sin(({ double t80688 = (num(t_40643) * 0.8); (t80688 + n3_40676); })))); }), w_40640)), Value((h4_40641 - Jmod(({ double t80690 = ((Jmod((n3_40676 * 37.0), 100.0) / 100.0) * h4_40641); (t80690 + (num(t_40643) * 0.22)); }), h4_40641))), Value(0.012), Value(0.012), TX(3776), Value(0.0)}; invoke(t80686, NM(126), SITE(51317), t80687, uint32_t(6)); }); });
} }
}
if (equal(wet7_40645, Value(3.0))) {
(void)({ const Value t80691 = p2_40654; ({ const Value t80692[] = {Value(0.0), Value(0.0), Value(w_40640), Value(h4_40641), ({ const Value t80693[] = {({ const Value t80694[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_40644}; call(G.mixc14_4989, undefined, t80694, uint32_t(3)); }), Value(0.6)}; call(G.css10_4990, undefined, t80693, uint32_t(2)); }), Value(0.0)}; invoke(t80691, NM(126), SITE(51318), t80692, uint32_t(6)); }); });
}
return undefined;
}
// function 159069
Value w5478(const Call& c) { Globals& G = *now_; (void)c;   const double L3_40822 = num(c.fn->held_()[0]); const Value X_40810 = c.fn->held_()[1]; const Value P14_40807 = c.fn->held_()[2]; const Value k_40809 = c.fn->held_()[3]; const Value dim12_40819 = c.fn->held_()[4]; const Value D9_40817 = c.fn->held_()[5]; const bool sn_40823 = truthy(c.fn->held_()[6]); const Value d_40818 = c.fn->held_()[7];  Value p2_40931 = c[0]; 
double e_40932 = Jmax(0.4, ((L3_40822 - (num(({ const Value t81512[] = {get(P14_40807, NM(2094), SITE(51737))}; call(X_40810, undefined, t81512, uint32_t(1)); })) / num(k_40809))) + 0.3));
(void)({ const Value t81513 = p2_40931; ({ const Value t81514[] = {Value(0.0), Value(0.0), Value(e_40932), Value(2.3), ({ const Value t81515[] = {({ const Value t81516[] = {({ const Value t81517[] = {get(D9_40817, NM(341), SITE(51738))}; call(G.hex12_5025, undefined, t81517, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc15_5023, undefined, t81516, uint32_t(3)); })}; call(dim12_40819, undefined, t81515, uint32_t(1)); })}; invoke(t81513, NM(126), SITE(51739), t81514, uint32_t(5)); }); });
{ double y_40933 = 0.2;
for (; (y_40933 < 2.2); (void)(y_40933 = (y_40933 + 0.2))) {
(void)({ const Value t81519 = p2_40931; ({ const Value t81520[] = {listed({listed({Value(0.0), Value(y_40933)}), listed({Value(e_40932), Value(y_40933)})}), TX(4178), Value(0.008)}; invoke(t81519, NM(183), SITE(51740), t81520, uint32_t(3)); }); });
} }
(void)({ const Value t81521 = p2_40931; ({ const Value t81522[] = {Value((-0.12)), Value(2.28), Value((e_40932 + 0.2)), Value(0.13), ({ const Value t81523[] = {(sn_40823 ? TX(4071) : TX(4179))}; call(dim12_40819, undefined, t81523, uint32_t(1)); })}; invoke(t81521, NM(126), SITE(51741), t81522, uint32_t(5)); }); });
(void)({ const Value t81524 = p2_40931; ({ const Value t81525[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t81526[] = {get(D9_40817, NM(861), SITE(51742))}; call(dim12_40819, undefined, t81526, uint32_t(1)); })}; invoke(t81524, NM(126), SITE(51743), t81525, uint32_t(5)); }); });
if ((e_40932 > 0.75)) {
{
(void)({ const Value t81527 = p2_40931; ({ const Value t81528[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t81529[] = {get(D9_40817, NM(1056), SITE(51744))}; call(dim12_40819, undefined, t81529, uint32_t(1)); })}; invoke(t81527, NM(126), SITE(51745), t81528, uint32_t(5)); }); });
(void)({ const Value t81530 = p2_40931; ({ const Value t81531[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_40818, Value(0.4), 0) ? TX(4180) : ({ const Value t81532[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim12_40819, undefined, t81532, uint32_t(1)); }))}; invoke(t81530, NM(126), SITE(51746), t81531, uint32_t(5)); }); });
}
}
return undefined;
}
// function 159332
Value w5483(const Call& c) { (void)c;     Value q3_40964 = c[0]; 
return listed({get(q3_40964, NM(49), SITE(51772)), q3_40964});
}
// function 159683
Value w5506(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41034 = c[0]; 
return ({ const Value t81855[] = {p2_41034}; call(G.helmet_5064, undefined, t81855, uint32_t(1)); });
}
// tells 161156
Value f5668(Value c2_41486, Value d_41487) { Globals& G = *now_; 
const Value t82902 = c2_41486; needObject(t82902); Value P14_41488 = get(t82902, NM(633), SITE(52545)); Value G16_41489 = get(t82902, NM(425), SITE(52546)); bool v_41490 = equal(get(d_41487, NM(135), SITE(52547)), TX(4380)); Value X_41491 = add(get(P14_41488, NM(126), SITE(52548)), Value(0.15)); Value r_41492 = ({ const Value t82903[] = {TX(2776), add(get(P14_41488, NM(300), SITE(52549)), Value(0.4))}; construct(G.Way2_4929, t82903, uint32_t(2)); }); Value z_41493 = ({ const Value t82904[] = {TX(2795), add(get(P14_41488, NM(300), SITE(52550)), Value(1.0))}; construct(G.Way2_4929, t82904, uint32_t(2)); });
(void)({ const Value t82913 = ({ const Value t82911 = ({ const Value t82909 = ({ const Value t82907 = ({ const Value t82905 = r_41492; ({ const Value t82906[] = {add(X_41491, Value(0.95)), Value(1.2)}; invoke(t82905, NM(918), SITE(52551), t82906, uint32_t(2)); }); }); ({ const Value t82908[] = {Value((-1.0))}; invoke(t82907, NM(644), SITE(52552), t82908, uint32_t(1)); }); }); ({ const Value t82910[] = {TX(61), Value(2.0), made(SHAPE(883), {made(SHAPE(907), {Value(0.2)})})}; invoke(t82909, NM(922), SITE(52553), t82910, uint32_t(3)); }); }); ({ const Value t82912[] = {TX(58), Value(9.0)}; invoke(t82911, NM(922), SITE(52554), t82912, uint32_t(2)); }); }); invoke(t82913, NM(75), SITE(52555), nullptr, uint32_t(0)); });
(void)({ const Value t82920 = ({ const Value t82918 = ({ const Value t82916 = ({ const Value t82914 = z_41493; ({ const Value t82915[] = {add(X_41491, Value(1.6)), Value(1.2)}; invoke(t82914, NM(918), SITE(52556), t82915, uint32_t(2)); }); }); ({ const Value t82917[] = {Value((-1.0))}; invoke(t82916, NM(644), SITE(52557), t82917, uint32_t(1)); }); }); ({ const Value t82919[] = {TX(61), Value(20.0), made(SHAPE(883), {made(SHAPE(907), {Value(0.3)})})}; invoke(t82918, NM(922), SITE(52558), t82919, uint32_t(3)); }); }); invoke(t82920, NM(75), SITE(52559), nullptr, uint32_t(0)); });
return made(SHAPE(920), {Value(6.2), listed({add(X_41491, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2776), (truthy(({ const Value t82921[] = {d_41487}; call(G.eased_5124, undefined, t82921, uint32_t(1)); })) ? TX(4412) : TX(4413))})}), listed({listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w5669, "at", 1, {r_41492, Value(v_41490), d_41487, G16_41489, z_41493, X_41491}, 2))});
}
// function 161294
Value w5720(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41625 = truthy(c.fn->held_()[0]);  Value p2_41634 = c[0]; 
if (v_41625) {
{
(void)({ const Value t83163 = p2_41634; ({ const Value t83164[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4442), G.INK13_5087, Value(0.02)}; invoke(t83163, NM(126), SITE(52736), t83164, uint32_t(7)); }); });
(void)({ const Value t83165 = p2_41634; ({ const Value t83166[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4443)}; invoke(t83165, NM(126), SITE(52737), t83166, uint32_t(5)); }); });
(void)({ const Value t83167 = p2_41634; ({ const Value t83168[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1661)}; invoke(t83167, NM(112), SITE(52738), t83168, uint32_t(4)); }); });
(void)({ const Value t83169 = p2_41634; ({ const Value t83170[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1660), G.INK13_5087, Value(0.004)}; invoke(t83169, NM(126), SITE(52739), t83170, uint32_t(7)); }); });
(void)({ const Value t83171 = p2_41634; ({ const Value t83172[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1625), G.INK13_5087, Value(0.004)}; invoke(t83171, NM(221), SITE(52740), t83172, uint32_t(4)); }); });
(void)({ const Value t83173 = p2_41634; ({ const Value t83174[] = {TX(4444), Value(0.0), TX(1636), Value(0.009)}; invoke(t83173, NM(217), SITE(52741), t83174, uint32_t(4)); }); });
(void)({ const Value t83175 = p2_41634; ({ const Value t83176[] = {TX(4445), Value(0.0), Value(0.115), Value(0.026), TX(1710)}; invoke(t83175, NM(122), SITE(52742), t83176, uint32_t(5)); }); });
}
} else {
for (Walk t83177(listed({Value((-0.04)), Value(0.03)})); t83177.next();) { Value a2_41635 = t83177.now();
{
(void)({ const Value t83178 = p2_41634; ({ const Value t83179[] = {a2_41635, Value(0.0), Value(0.02), Value(0.09), TX(1697), G.INK13_5087, Value(0.004)}; invoke(t83178, NM(126), SITE(52743), t83179, uint32_t(7)); }); });
(void)({ const Value t83180 = p2_41634; ({ const Value t83181[] = {Value((num(a2_41635) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1661), G.INK13_5087, Value(0.004)}; invoke(t83180, NM(126), SITE(52744), t83181, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 161774
Value w5813(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42021 = c.fn->held_()[0]; const Value hx7_42028 = c.fn->held_()[1]; const Value hy2_42027 = c.fn->held_()[2];  Value p_42029 = c[0]; 
if (truthy(({ const Value t83912[] = {t_42021, Value(0.75), Value(3.12)}; call(G.on8_5147, undefined, t83912, uint32_t(3)); }))) {
(void)({ const Value t83913 = p_42029; ({ const Value t83914[] = {Value((num(hx7_42028) - 0.02)), Value((num(hy2_42027) - 0.05)), Value(function(w5814, "", 1, {t_42021}, 2)), Value((less(t_42021, Value(2.1), 0) ? ({ double t83916 = (0.14 * std::sin((num(t_42021) * 16.0))); (t83916 * num(({ const Value t83915[] = {t_42021, Value(1.2), Value(1.4)}; call(G.S21_5146, undefined, t83915, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t83917[] = {t_42021, Value(2.05), Value(2.3)}; call(G.on8_5147, undefined, t83917, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_42021) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t83913, NM(431), SITE(53184), t83914, uint32_t(6)); }); });
}
return undefined;
}
// function 161789
Value w5820(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42048 = c[0]; 
return ({ const Value t83948[] = {p2_42048}; call(G.silencer_1520, undefined, t83948, uint32_t(1)); });
}
// function 162674
Value w5867(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_42221 = c.fn->held_()[0]; const Value told5_42223 = c.fn->held_()[1]; const Value q2_42220 = c.fn->held_()[2];  Value k_42230 = c[0]; 
return ({ const bool t84294 = ((num(n3_42221) - num(({ const Value t84289 = element(told5_42223, k_42230); !t84289.none() ? t84289 : Value((-99.0)); }))) > 5.0); !t84294 ? Value(t84294) : ({ const bool t84293 = !truthy(element(element(G.STORIES3_5177, k_42230), 2.0)); t84293 ? Value(t84293) : ({ const Value t84290 = element(G.STORIES3_5177, k_42230); const Value t84291 = element(t84290, Value(2.0)); ({ const Value t84292[] = {q2_42220}; call(t84291, t84290, t84292, uint32_t(1)); }); }); }); });
}
// back 170397
Value w6006(const Call& c) { Globals& G = *now_; (void)c;     Value p_42853 = c[0]; Value w_42854 = c[1]; Value h4_42855 = c[2]; 
(void)({ const Value t85472[] = {p_42853, w_42854, h4_42855, made(SHAPE(1042), {listed({TX(4729), TX(4730)}), listed({TX(4731), TX(4732)}), TX(4733), TX(4734), Value(1.0), Value(0.34), TX(4735)})}; call(G.strip3_5505, undefined, t85472, uint32_t(4)); });
(void)({ const Value t85473 = p_42853; ({ const Value t85474[] = {Value((-0.1)), Value(0.36), add(w_42854, Value(0.2)), Value(0.16), TX(4736), Value(0.0)}; invoke(t85473, NM(126), SITE(54338), t85474, uint32_t(6)); }); });
return undefined;
}
// sitIn 174787
Value f6074() { Globals& G = *now_; 
if (!G.shut2_5599) {
return undefined;
}
(void)({ const Value t86444 = G.tour_5829; invoke(t86444, NM(97), SITE(55389), nullptr, uint32_t(0)); });
(void)(G.shut2_5599 = truthy((G.inD_5833 = Value(false))));
(void)({ const Value t86445 = get(G.body2_5558, NM(18), SITE(55390)); ({ const Value t86446[] = {TX(62)}; invoke(t86445, NM(2375), SITE(55391), t86446, uint32_t(1)); }); });
return undefined;
}
// function 175136
Value w6080(const Call& c) { (void)c;   const Value base10_43077 = c.fn->held_()[0];  const Value t86558 = listOf(c[0]); Value a2_43079 = element(t86558, 0.0); Value q2_43080 = element(t86558, 1.0); 
return ({ const Value t86559 = q2_43080; !truthy(t86559) ? t86559 : Value(!equal(q2_43080, element(base10_43077, a2_43079))); });
}
// berth 656
Value w6191(const Call& c) { Globals& G = *now_; (void)c;     Value w_43401 = c[0]; 
return ((!truthy(get(G.low_60, NM(2365), SITE(57123))) || !truthy(call(G.there_61, undefined, nullptr, uint32_t(0)))) ? ({ const Value t88002[] = {w_43401}; call(G.flanks_72, undefined, t88002, uint32_t(1)); }) : (truthy(call(G.eights_70, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_69 + 3.0)), Value((({ double t88003 = (num(w_43401) - num(call(G.eights_70, undefined, nullptr, uint32_t(0)))); (t88003 + G.COL_69); }) + 3.0))}) : (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t88004 = !truthy(get(G.EYE_75, NM(1784), SITE(57121))); !t88004 ? Value(t88004) : get(G.HUD_63, NM(218), SITE(57122)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_67, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_67, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_75, NM(1784), SITE(57120))) ? Value(14.0) : add(call(G.slim_67, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t88005[] = {Value((num(w_43401) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t88005, uint32_t(3)); }), Value(0.0)}))));
}
// still 679
Value w6194(const Call& c) { Globals& G = *now_; (void)c;     Value c2_43410 = c[0]; 
return Value((equal(c2_43410, get(G.C_30, NM(857), SITE(57140))) ? (1.0 - ({ Value t88021 = get(G.EYE_75, NM(101), SITE(57138)); (num(t88021) * (truthy(get(G.low_60, NM(2365), SITE(57139))) ? 1.0 : 0.72)); })) : 1.0));
}
// function 715
Value w6206(const Call& c) { (void)c;   const double dot3_43442 = num(c.fn->held_()[0]); const double minus_43443 = num(c.fn->held_()[1]); const double n3_43441 = num(c.fn->held_()[2]); const double fs_43439 = num(c.fn->held_()[3]); const Value cw_43435 = c.fn->held_()[4]; const Value x_43430 = c.fn->held_()[5];  const Value t88102 = listOf(c[0]); Value unit3_43444 = element(t88102, 2.0); Value dec_43445 = element(t88102, 3.0); Value top2_43446 = element(t88102, 4.0); Value t88103 = element(t88102, 7.0); if (t88103.undef()) t88103 = Value(0.0); Value low9_43447 = t88103; 

return Value(Jmin(fs_43439, ({ double t88107 = ((num(cw_43435) - num(get(({ const Value t88104 = x_43430; ({ const Value t88105[] = {unit3_43444}; invoke(t88104, NM(26), SITE(57222), t88105, uint32_t(1)); }); }), NM(27), SITE(57223)))) - 11.0); (t88107 / ({ Value t88106 = f6207(top2_43446, dec_43445, dot3_43442, minus_43443, n3_43441); Jmax(num(t88106), num(f6207(low9_43447, dec_43445, dot3_43442, minus_43443, n3_43441))); })); })));
}
// back 1823
Value w6316(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44107 = c[0]; Value S37_44108 = c[1]; Value D9_44109 = c[2]; 
Value W8_44110 = TX(5429); Value st4_44111 = made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t89682 = p_44107; ({ const Value t89683[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t89684 = p_44107; ({ const Value t89685[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5430), TX(5431), TX(5432)}; invoke(t89684, NM(1062), SITE(58292), t89685, uint32_t(7)); }); }), TX(5433), Value(1.4)}; invoke(t89682, NM(278), SITE(58293), t89683, uint32_t(5)); }); });
for (Walk t89686(listed({Value((-96.0)), Value(40.0)})); t89686.next();) { Value X_44118 = t89686.now();
{
(void)({ const Value t89687 = p_44107; ({ const Value t89688[] = {f6317(X_44118, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5434)}; invoke(t89687, NM(278), SITE(58294), t89688, uint32_t(3)); }); });
(void)({ const Value t89689 = p_44107; ({ const Value t89690[] = {f6317(X_44118, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t89691 = p_44107; ({ const Value t89692[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1710), TX(5341)}; invoke(t89691, NM(1062), SITE(58295), t89692, uint32_t(6)); }); }), TX(5160), Value(1.0)}; invoke(t89689, NM(278), SITE(58296), t89690, uint32_t(5)); }); });
}
}
(void)({ const Value t89693 = p_44107; ({ const Value t89694[] = {f6317(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5434)}; invoke(t89693, NM(278), SITE(58297), t89694, uint32_t(3)); }); });
(void)({ const Value t89695 = p_44107; ({ const Value t89696[] = {f6317(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t89697 = p_44107; ({ const Value t89698[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1710), TX(5341)}; invoke(t89697, NM(1062), SITE(58298), t89698, uint32_t(6)); }); }), TX(5160), Value(1.0)}; invoke(t89695, NM(278), SITE(58299), t89696, uint32_t(5)); }); });
(void)({ const Value t89699[] = {p_44107, Value((-96.0)), Value((-6.0)), Value(57.0), f6258(D9_44109, TOP13_43720, bodyOf3_43710), made(SHAPE(1134), {Value((-132.0)), Value(132.0), Value(8.4), st4_44111, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_43728, undefined, t89699, uint32_t(6)); });
(void)({ const Value t89700 = p_44107; ({ const Value t89701[] = {get(U2_43709, NM(115), SITE(58300)), Value((-96.0)), Value((-26.0)), Value(7.4), W8_44110}; invoke(t89700, NM(596), SITE(58301), t89701, uint32_t(5)); }); });
(void)({ const Value t89702 = p_44107; ({ const Value t89703[] = {S37_44108, Value(57.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W8_44110, W8_44110, W8_44110}), TX(5435)})}; invoke(t89702, NM(2509), SITE(58302), t89703, uint32_t(3)); }); });
(void)({ const Value t89704 = p_44107; ({ const Value t89705[] = {S37_44108, get(S37_44108, NM(1097), SITE(58303)), get(S37_44108, NM(288), SITE(58304)), Value(58.4), Value(3.0), TX(5436)}; invoke(t89704, NM(901), SITE(58305), t89705, uint32_t(6)); }); });
(void)({ const Value t89706 = p_44107; ({ const Value t89707[] = {S37_44108, Value(41.0), Value(10.4), W8_44110, made(SHAPE(1112), {st4_44111, TX(5437)})}; invoke(t89706, NM(2510), SITE(58306), t89707, uint32_t(5)); }); });
(void)({ const Value t89708 = p_44107; ({ const Value t89709[] = {add(TX(5438), get(S37_44108, NM(2511), SITE(58307))), Value(40.0), Value((-26.0)), Value(7.0), W8_44110, made(SHAPE(1115), {Value(48.0)})}; invoke(t89708, NM(596), SITE(58308), t89709, uint32_t(6)); }); });
(void)({ const Value t89710 = get(self, NM(1154), SITE(58309)); ({ const Value t89711[] = {Value(function(w6318, "", 2, {clk2_43698, p_44107, W8_44110}, 2))}; invoke(t89710, NM(21), SITE(58310), t89711, uint32_t(1)); }); });
{ double i_44127 = 0.0;
for (; (i_44127 < 4.0); (i_44127 = (i_44127 + 1.0))) {
{
(void)({ const Value t89713 = p_44107; ({ const Value t89714[] = {Value(((-158.0) + (i_44127 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_44127 < 2.0) ? TX(5439) : TX(5440)), TX(5441), Value(0.8)}; invoke(t89713, NM(82), SITE(58311), t89714, uint32_t(8)); }); });
if ((i_44127 < 2.0)) {
(void)({ const Value t89715 = p_44107; ({ const Value t89716[] = {Value(((-155.4) + (i_44127 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_44127) ? TX(210) : TX(5442))}; invoke(t89715, NM(82), SITE(58312), t89716, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 5572
Value w6617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45994 = c[0]; Value S37_45995 = c[1]; Value D9_45996 = c[2]; Value v_45997 = c[3]; 
Value t_45998 = get(v_45997, NM(122), SITE(61138)); Value V3_45999 = ({ const Value t94341 = self; ({ const Value t94342[] = {D9_45996}; invoke(t94341, NM(2206), SITE(61139), t94342, uint32_t(1)); }); }); Value R3_46000 = TX(6105);
for (Walk t94343(listed({listed({Value((-74.0)), ({ const Value t94345[] = {t_45998}; call(G.water_118, undefined, t94345, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t94346[] = {t_45998, D9_45996}; call(G.fuel_119, undefined, t94346, uint32_t(2)); })})})); t94343.next();) { const Value t94344 = listOf(t94343.now()); Value m3_46001 = element(t94344, 0.0); Value f3_46002 = element(t94344, 1.0);
{
Value w_46003 = ({ const Value t94347[] = {Value((212.0 - (64.0 * num(({ const Value t94348[] = {f3_46002, Value((-0.02)), Value(1.02)}; call(G.clamp2_98, undefined, t94348, uint32_t(3)); })))))}; call(G.clk_99, undefined, t94347, uint32_t(1)); }); double c2_46004 = std::cos(num(w_46003)); double s2_46005 = std::sin(num(w_46003));
(void)({ const Value t94349 = p_45994; ({ const Value t94350[] = {R3_46000, Value(2.0), add(m3_46001, Value((c2_46004 * 59.0))), Value((s2_46005 * 59.0)), add(m3_46001, Value((c2_46004 * 51.0))), Value((s2_46005 * 51.0))}; invoke(t94349, NM(48), SITE(61140), t94350, uint32_t(6)); }); });
}
}
(void)({ const Value t94351 = p_45994; ({ const Value t94352[] = {get(v_45997, NM(35), SITE(61141)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t94353 = v_45997; ({ const Value t94354[] = {TX(6097), TX(1566)}; invoke(t94353, NM(239), SITE(61142), t94354, uint32_t(2)); }); }), made(SHAPE(1156), {Value(600.0), Value(26.0)})}; invoke(t94351, NM(37), SITE(61143), t94352, uint32_t(6)); }); });
(void)({ const Value t94355[] = {p_45994, get(v_45997, NM(899), SITE(61144)), Value(74.0), Value(27.0), Value(17.0), TX(6097), Value(34.0)}; call(G.num2_135, undefined, t94355, uint32_t(7)); });
(void)({ const Value t94361 = listed({listed({TX(5475), ({ const Value t94356 = get(v_45997, NM(101), SITE(61145)); !truthy(t94356) ? t94356 : Value(!truthy(get(t_45998, NM(2322), SITE(61146)))); })}), listed({TX(5475), ({ const Value t94359 = ({ const Value t94357 = get(v_45997, NM(101), SITE(61147)); !truthy(t94357) ? t94357 : get(t_45998, NM(2322), SITE(61148)); }); !truthy(t94359) ? t94359 : Value(less(({ const Value t94358 = get(t_45998, NM(2481), SITE(61149)); truthy(t94358) ? t94358 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5200), ({ const Value t94360 = get(v_45997, NM(101), SITE(61150)); !truthy(t94360) ? t94360 : Value(!!truthy(get(t_45998, NM(2522), SITE(61151)))); })})}); ({ const Value t94362[] = {Value(function(w6618, "", 2, {p_45994}, 2))}; invoke(t94361, NM(21), SITE(61152), t94362, uint32_t(1)); }); });
for (Walk t94363(listed({listed({Value((-74.0)), ({ const Value t94365 = p_45994; ({ const Value t94366[] = {S37_45995, get(v_45997, NM(0), SITE(61153))}; invoke(t94365, NM(1385), SITE(61154), t94366, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t94367 = p_45994; ({ const Value t94368[] = {V3_45999, Value(({ Value t94369 = get(v_45997, NM(1830), SITE(61155)); (num(t94369) * num(get(G.U_21, NM(135), SITE(61156)))); }))}; invoke(t94367, NM(1385), SITE(61157), t94368, uint32_t(2)); }); })})})); t94363.next();) { const Value t94364 = listOf(t94363.now()); Value m3_46009 = element(t94364, 0.0); Value w_46010 = element(t94364, 1.0);
{
(void)({ const Value t94370 = p_45994; ({ const Value t94371[] = {m3_46009, Value(0.0), w_46010, TX(5180), Value(55.0), Value(3.6), R3_46000, Value(0.0)}; invoke(t94370, NM(552), SITE(61158), t94371, uint32_t(8)); }); });
(void)({ const Value t94372 = p_45994; ({ const Value t94373[] = {m3_46009, Value(0.0), Value(10.0), TX(5211)}; invoke(t94372, NM(231), SITE(61159), t94373, uint32_t(4)); }); });
(void)({ const Value t94374 = p_45994; ({ const Value t94375[] = {m3_46009, Value(0.0), Value(10.0), Value(0.9), TX(6106)}; invoke(t94374, NM(47), SITE(61160), t94375, uint32_t(5)); }); });
}
}
return undefined;
}
// function 5739
Value w6637(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46076 = c.fn->held_()[0]; const Value S37_46074 = c.fn->held_()[1]; const Value p_46073 = c.fn->held_()[2];  Value i_46078 = c[0]; Value f3_46079 = c[1]; 
if (truthy(({ const Value t94598 = v_46076; ({ const Value t94599[] = {Value((num(f3_46079) * num(get(S37_46074, NM(288), SITE(61316)))))}; invoke(t94598, NM(204), SITE(61317), t94599, uint32_t(1)); }); }))) {
(void)({ const Value t94600 = self; ({ const Value t94601[] = {p_46073, f3_46079, (({ double t94602 = (num(f3_46079) * num(get(S37_46074, NM(288), SITE(61318)))); less(Value(t94602), get(S37_46074, NM(1097), SITE(61319)), 3); }) ? TX(5848) : TX(5904))}; invoke(t94600, NM(1602), SITE(61320), t94601, uint32_t(3)); }); });
}
return undefined;
}
// back 5801
Value w6643(const Call& c) { Globals& G = *now_; (void)c;     Value p_46102 = c[0]; Value S37_46103 = c[1]; Value D9_46104 = c[2]; 
(void)({ const Value t94661 = p_46102; ({ const Value t94662[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6171)}; invoke(t94661, NM(47), SITE(61357), t94662, uint32_t(5)); }); });
(void)({ const Value t94663 = p_46102; ({ const Value t94664[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6172)}; invoke(t94663, NM(47), SITE(61358), t94664, uint32_t(5)); }); });
(void)({ const Value t94665 = p_46102; ({ const Value t94666[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6173)}; invoke(t94665, NM(47), SITE(61359), t94666, uint32_t(5)); }); });
{ double i_46105 = 0.0;
for (; (i_46105 < 40.0); (i_46105 = (i_46105 + 1.0))) {
{
double a2_46106 = (({ double t94668 = i_46105; (t94668 * G.TAU2_97); }) / 40.0);
(void)({ const Value t94669 = p_46102; ({ const Value t94670[] = {TX(6174), Value(1.0), Value((std::cos(a2_46106) * 89.0)), Value((std::sin(a2_46106) * 89.0)), Value((std::cos(a2_46106) * 99.0)), Value((std::sin(a2_46106) * 99.0))}; invoke(t94669, NM(48), SITE(61360), t94670, uint32_t(6)); }); });
}
} }
for (Walk t94671(listed({Value((-1.0)), Value(1.0)})); t94671.next();) { Value m3_46107 = t94671.now();
(void)({ const Value t94672 = p_46102; ({ const Value t94673[] = {listed({Value((num(m3_46107) * 70.0)), Value((-9.0)), Value((num(m3_46107) * 90.0)), Value((-7.0)), Value((num(m3_46107) * 90.0)), Value(7.0), Value((num(m3_46107) * 70.0)), Value(9.0)}), Value(0.0), TX(6175)}; invoke(t94672, NM(278), SITE(61361), t94673, uint32_t(3)); }); });
}
(void)({ const Value t94674 = p_46102; ({ const Value t94675[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t94676 = p_46102; ({ const Value t94677[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t94676, NM(1699), SITE(61362), t94677, uint32_t(3)); }); })}; invoke(t94674, NM(231), SITE(61363), t94675, uint32_t(4)); }); });
(void)({ const Value t94678 = p_46102; ({ const Value t94679[] = {Value(0.0), Value(0.0), Value(82.5), TX(1710)}; invoke(t94678, NM(231), SITE(61364), t94679, uint32_t(4)); }); });
(void)({ const Value t94680 = p_46102; ({ const Value t94681[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t94682 = p_46102; ({ const Value t94683[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t94682, NM(1047), SITE(61365), t94683, uint32_t(3)); }); })}; invoke(t94680, NM(231), SITE(61366), t94681, uint32_t(4)); }); });
(void)({ const Value t94684 = p_46102; ({ const Value t94685[] = {Value(0.0), Value(4.0), Value(52.0), TX(5187)}; invoke(t94684, NM(231), SITE(61367), t94685, uint32_t(4)); }); });
(void)({ const Value t94686 = p_46102; ({ const Value t94687[] = {S37_46103, Value(51.0), made(SHAPE(1153), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5658), TX(5658), Value(0.0)}), TX(6176)})}; invoke(t94686, NM(2509), SITE(61368), t94687, uint32_t(3)); }); });
(void)({ const Value t94688 = p_46102; ({ const Value t94689[] = {S37_46103, get(S37_46103, NM(1097), SITE(61369)), get(S37_46103, NM(288), SITE(61370)), Value(50.6), Value(2.0), TX(6176)}; invoke(t94688, NM(901), SITE(61371), t94689, uint32_t(6)); }); });
(void)({ const Value t94690 = p_46102; ({ const Value t94691[] = {S37_46103, Value(35.0), Value(11.5), TX(5658), made(SHAPE(1112), {G.SANS_128, TX(6177)})}; invoke(t94690, NM(2510), SITE(61372), t94691, uint32_t(5)); }); });
{ double i_46108 = 0.0;
for (; (i_46108 < 5.0); (i_46108 = (i_46108 + 1.0))) {
{
Value a2_46109 = ({ const Value t94693[] = {Value(((-76.0) + (i_46108 * 38.0)))}; call(G.clk_99, undefined, t94693, uint32_t(1)); });
(void)({ const Value t94694 = p_46102; ({ const Value t94695[] = {Value((std::cos(num(a2_46109)) * 68.0)), Value((4.0 + (std::sin(num(a2_46109)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1181), {Value(4.0), TX(5376), Value(1.0)})}; invoke(t94694, NM(1133), SITE(61373), t94695, uint32_t(6)); }); });
}
} }
(void)({ const Value t94696 = p_46102; ({ const Value t94697[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5160), TX(5975)}; invoke(t94696, NM(82), SITE(61374), t94697, uint32_t(7)); }); });
(void)({ const Value t94698 = p_46102; ({ const Value t94699[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5160), TX(5975)}; invoke(t94698, NM(82), SITE(61375), t94699, uint32_t(7)); }); });
return undefined;
}
// function 6084
Value w6682(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46245 = c.fn->held_()[0]; const Value S37_46243 = c.fn->held_()[1]; const Value p_46242 = c.fn->held_()[2];  Value i_46246 = c[0]; Value f3_46247 = c[1]; 
if (truthy(({ const Value t95093 = v_46245; ({ const Value t95094[] = {Value((num(f3_46247) * num(get(S37_46243, NM(288), SITE(61639)))))}; invoke(t95093, NM(204), SITE(61640), t95094, uint32_t(1)); }); }))) {
(void)({ const Value t95095 = self; ({ const Value t95096[] = {p_46242, f3_46247, (({ double t95098 = (num(f3_46247) * num(get(S37_46243, NM(288), SITE(61643)))); less(Value(t95098), get(S37_46243, NM(1097), SITE(61644)), 3); }) ? TX(6246) : (({ double t95097 = (num(f3_46247) * num(get(S37_46243, NM(288), SITE(61641)))); (t95097 > (num(get(S37_46243, NM(1097), SITE(61642))) * 0.78)); }) ? TX(6241) : TX(6244)))}; invoke(t95095, NM(1602), SITE(61645), t95096, uint32_t(3)); }); });
}
return undefined;
}
// live 6160
Value w6690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46277 = c[0]; Value S37_46278 = c[1]; Value D9_46279 = c[2]; Value v_46280 = c[3]; 
Value x_46281 = get(p_46277, NM(7), SITE(61708));
(void)({ const Value t95199 = x_46281; invoke(t95199, NM(31), SITE(61709), nullptr, uint32_t(0)); });
(void)({ const Value t95200 = x_46281; invoke(t95200, NM(159), SITE(61710), nullptr, uint32_t(0)); });
(void)({ const Value t95201 = x_46281; ({ const Value t95202[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t95201, NM(214), SITE(61711), t95202, uint32_t(4)); }); });
(void)({ const Value t95203 = x_46281; invoke(t95203, NM(290), SITE(61712), nullptr, uint32_t(0)); });
(void)({ const Value t95204 = p_46277; ({ const Value t95205[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t95206 = p_46277; ({ const Value t95207[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6262), TX(5509), TX(6263), TX(5509), TX(6262)}; invoke(t95206, NM(1062), SITE(61713), t95207, uint32_t(9)); }); })}; invoke(t95204, NM(214), SITE(61714), t95205, uint32_t(5)); }); });
{ double q2_46282 = 0.0;
for (; ({ double t95210 = q2_46282; less(Value(t95210), add(get(S37_46278, NM(288), SITE(61716)), Value(1.0)), 2); }); (void)(q2_46282 = ({ double t95208 = q2_46282; (t95208 + (num(get(S37_46278, NM(2534), SITE(61715))) / 5.0)); }))) {
{
const Value t95213 = listOf(({ const Value t95211 = self; ({ const Value t95212[] = {S37_46278, Value(q2_46282), get(v_46280, NM(0), SITE(61717))}; invoke(t95211, NM(241), SITE(61718), t95212, uint32_t(3)); }); })); Value a2_46283 = element(t95213, 0.0); Value y_46284 = element(t95213, 1.0);
if ((std::fabs(num(a2_46283)) > 1.4)) {
continue;
}
double c2_46285 = std::cos(num(a2_46283)); bool b_46286 = (Jmod(Jround(({ double t95214 = q2_46282; (t95214 / (num(get(S37_46278, NM(2534), SITE(61719))) / 5.0)); })), 5.0) == 0.0); bool red_46287 = ({ double t95215 = q2_46282; (t95215 >= (num(get(S37_46278, NM(1097), SITE(61720))) - 1.0)); });
(void)({ const double t95216 = (0.25 + (0.75 * c2_46285)); set(x_46281, NM(45), Value(t95216), SITE(61721)); t95216; });
(void)({ const Value t95217 = p_46277; ({ const Value t95218[] = {Value((-83.0)), Value((num(y_46284) - (1.4 * c2_46285))), Value((b_46286 ? 22.0 : 11.0)), Value((2.8 * c2_46285)), (red_46287 ? TX(5499) : TX(6260))}; invoke(t95217, NM(214), SITE(61722), t95218, uint32_t(5)); }); });
if ((b_46286 && (((c2_46285 * 34.0) * num(get(p_46277, NM(135), SITE(61723)))) > 9.0))) {
{
(void)({ const Value t95219 = x_46281; invoke(t95219, NM(31), SITE(61724), nullptr, uint32_t(0)); });
(void)({ const Value t95220 = x_46281; ({ const Value t95221[] = {Value((-16.0)), y_46284}; invoke(t95220, NM(180), SITE(61725), t95221, uint32_t(2)); }); });
(void)({ const Value t95222 = x_46281; ({ const Value t95223[] = {Value(1.0), Value(c2_46285)}; invoke(t95222, NM(155), SITE(61726), t95223, uint32_t(2)); }); });
(void)({ const Value t95224 = p_46277; ({ const Value t95225[] = {Value(({ double t95226 = q2_46282; (t95226 / num(get(S37_46278, NM(2511), SITE(61727)))); })), Value(0.0), Value(0.0), Value(34.0), (red_46287 ? TX(6261) : TX(6260)), ({ Obj* t95227 = object(2); copyInto(t95227, G.SANS_128); t95227->put(NM(2461), Value(46.0)); Value{t95227}; })}; invoke(t95224, NM(2508), SITE(61728), t95225, uint32_t(6)); }); });
(void)({ const Value t95228 = x_46281; invoke(t95228, NM(38), SITE(61729), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t95229 = 1.0; set(x_46281, NM(45), Value(t95229), SITE(61730)); t95229; });
(void)({ const Value t95230 = x_46281; invoke(t95230, NM(38), SITE(61731), nullptr, uint32_t(0)); });
(void)({ const Value t95231 = p_46277; ({ const Value t95232[] = {TX(5387), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t95231, NM(48), SITE(61732), t95232, uint32_t(6)); }); });
(void)({ const Value t95233 = p_46277; ({ const Value t95234[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5387)}; invoke(t95233, NM(278), SITE(61733), t95234, uint32_t(3)); }); });
(void)({ const Value t95235 = p_46277; ({ const Value t95236[] = {get(v_46280, NM(35), SITE(61734)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t95237 = v_46280; ({ const Value t95238[] = {TX(6260), TX(6259)}; invoke(t95237, NM(239), SITE(61735), t95238, uint32_t(2)); }); }), ({ Obj* t95239 = object(2); copyInto(t95239, G.SANS_128); t95239->put(NM(2461), Value(40.0)); Value{t95239}; })}; invoke(t95235, NM(2508), SITE(61736), t95236, uint32_t(6)); }); });
(void)({ const Value t95240 = p_46277; ({ const Value t95241[] = {get(v_46280, NM(899), SITE(61737)), Value(73.0), Value((-2.0)), Value(20.0), TX(6260), ({ Obj* t95242 = object(2); copyInto(t95242, G.SANS_128); t95242->put(NM(2461), Value(52.0)); Value{t95242}; })}; invoke(t95240, NM(2508), SITE(61738), t95241, uint32_t(6)); }); });
(void)({ const Value t95243 = p_46277; ({ const Value t95244[] = {get(v_46280, NM(2517), SITE(61739)), Value(73.0), Value(18.0), Value(8.6), TX(5770), made(SHAPE(1115), {Value(50.0)})}; invoke(t95243, NM(37), SITE(61740), t95244, uint32_t(6)); }); });
return undefined;
}
// v 6930
Value w6765(const Call& c) { (void)c;     Value t_46668 = c[0]; 
return ({ const Value t96229 = get(t_46668, NM(2323), SITE(62676)); !t96229.none() ? t96229 : Value(20.0); });
}
// function 7416
Value w6811(const Call& c) { (void)c;     Value c2_46868 = c[0]; 
return ({ Arr* t96553 = array(4); t96553->push(get(c2_46868, NM(7), SITE(62940))); t96553->push(get(c2_46868, NM(8), SITE(62941))); t96553->push((truthy(get(c2_46868, NM(876), SITE(62943))) ? Value(1.4) : get(c2_46868, NM(126), SITE(62942)))); spread(t96553, (truthy(get(c2_46868, NM(876), SITE(62945))) ? listed({Value(0.0), Value(360.0)}) : get(c2_46868, NM(95), SITE(62944)))); Value{t96553}; });
}
// stop 8141
Value w6915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(64088)))) {
return undefined;
}
Value t_47311 = call(G.now_200, undefined, nullptr, uint32_t(0)); double own8_47312 = (num(t_47311) - num(get(self, NM(1138), SITE(64089))));
(void)({ const Value t97707 = get(self, NM(94), SITE(64090)); ({ const Value t97708[] = {Value(own8_47312)}; invoke(t97707, NM(2), SITE(64091), t97708, uint32_t(1)); }); });
for (Keys t97709(get(self, NM(221), SITE(64092))); t97709.next();) { Value k_47315 = t97709.now();
{
Value e_47316 = ({ const Value t97711 = get(self, NM(531), SITE(64093)); const Value t97712 = k_47315; Value t97710 = element(t97711, t97712); if (!truthy(t97710)) { t97710 = listed({Value(0.0), Value(0.0)}); put(t97711, t97712, t97710); } t97710; });
(void)({ const Value t97713 = e_47316; const Value t97714 = Value(0.0); const Value t97715 = element(t97713, t97714); const Value t97716 = add(t97715, element(get(self, NM(221), SITE(64094)), k_47315)); put(t97713, t97714, t97716); t97716; });
(void)({ const double t97718 = ({ Value t97717 = element(e_47316, 1.0); Jmax(num(t97717), num(element(get(self, NM(221), SITE(64095)), k_47315))); }); put(e_47316, Value(1.0), Value(t97718)); t97718; });
}
}
double up6_47313 = 0.0; Value sh3_47314 = Value(0.0);
{ try {
const Value t97721 = ({ const Value t97720 = self; invoke(t97720, NM(2584), SITE(64096), nullptr, uint32_t(0)); }); needObject(t97721); Value F6_47317 = get(t97721, NM(283), SITE(64097)); Value A3_47318 = get(t97721, NM(1385), SITE(64098)); Value ride5_47319 = get(t97721, NM(1475), SITE(64099)); Value chip3_47320 = (truthy(({ const Value t97728 = ({ Value t97726; t97726 = ({ const Value t97727 = ride5_47319; if (t97727.none()) goto L97725; get(t97727, NM(2404), SITE(64102)); }); L97725: t97726; }); !truthy(t97728) ? t97728 : A3_47318; })) ? get(A3_47318, NM(312), SITE(64100)) : (truthy(({ Value t97723; t97723 = ({ const Value t97724 = F6_47317; if (t97724.none()) goto L97722; get(t97724, NM(2192), SITE(64101)); }); L97722: t97723; })) ? F6_47317 : null));
if (truthy(F6_47317)) {
{
(void)(up6_47313 = ({ Value t97730 = get(get(F6_47317, NM(2613), SITE(64103)), NM(635), SITE(64104)); (num(t97730) - num(({ const Value t97729 = get(self, NM(2614), SITE(64105)); truthy(t97729) ? t97729 : Value(0.0); }))); }));
(void)({ const Value t97731 = get(get(F6_47317, NM(2613), SITE(64106)), NM(635), SITE(64107)); set(self, NM(2614), t97731, SITE(64108)); t97731; });
(void)(sh3_47314 = ({ const Value t97735 = ({ Value t97733; t97733 = ({ const Value t97734 = get(F6_47317, NM(2192), SITE(64109)); if (t97734.none()) goto L97732; get(t97734, NM(2615), SITE(64110)); }); L97732: t97733; }); truthy(t97735) ? t97735 : Value(0.0); }));
}
}
if (truthy(({ const Value t97737 = ({ const Value t97736 = ride5_47319; !truthy(t97736) ? t97736 : Value(less(get(ride5_47319, NM(135), SITE(64111)), Value(1.0), 3)); }); !truthy(t97737) ? t97737 : Value(!truthy(get(ride5_47319, NM(2016), SITE(64112)))); }))) {
{
if ((({ const Value t97738 = self; const Value t97740 = get(t97738, NM(1444), SITE(64113)); const double t97741 = (num(t97740) + 1.0); set(t97738, NM(1444), Value(t97741), SITE(64114)); t97741; }) == 4.0)) {
(void)({ const Value t97742 = self; ({ const Value t97743[] = {TX(2958), made(SHAPE(1208), {(truthy(({ Value t97745; t97745 = ({ const Value t97746 = A3_47318; if (t97746.none()) goto L97744; get(t97746, NM(1668), SITE(64126)); }); L97744: t97745; })) ? listed({get(get(get(A3_47318, NM(1668), SITE(64115)), NM(197), SITE(64116)), NM(177), SITE(64117)), get(get(get(A3_47318, NM(1668), SITE(64118)), NM(621), SITE(64119)), NM(177), SITE(64120)), lengthOf(get(get(A3_47318, NM(1668), SITE(64121)), NM(554), SITE(64122)), SITE(64123)), get(get(A3_47318, NM(1668), SITE(64124)), NM(2616), SITE(64125))}) : Value(0.0)), get(ride5_47319, NM(2132), SITE(64127))})}; invoke(t97742, NM(2035), SITE(64128), t97743, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1444), SITE(64129)))) {
{
if (less(get(self, NM(1444), SITE(64130)), Value(3.0), 1)) {
(void)({ const Value t97747 = self; ({ const Value t97748[] = {TX(662), made(SHAPE(1209), {get(self, NM(1444), SITE(64131))})}; invoke(t97747, NM(2035), SITE(64132), t97748, uint32_t(2)); }); });
}
(void)({ const double t97749 = 0.0; set(self, NM(1444), Value(t97749), SITE(64133)); t97749; });
}
}
}
Value g_47321 = ({ Value t97751; t97751 = ({ const Value t97752 = chip3_47320; if (t97752.none()) goto L97750; get(t97752, NM(236), SITE(64134)); }); L97750: t97751; });
if (truthy(({ const Value t97757 = ({ Value t97754; t97754 = ({ const Value t97755 = g_47321; if (t97755.none()) goto L97753; get(t97755, NM(2618), SITE(64135)); }); L97753: t97754; }); !truthy(t97757) ? t97757 : Value(!truthy(({ const Value t97756 = g_47321; invoke(t97756, NM(2619), SITE(64136), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_47322 = ({ const Value t97758 = g_47321; ({ const Value t97759[] = {get(g_47321, NM(2620), SITE(64137)), Value(0.0)}; invoke(t97758, NM(2618), SITE(64138), t97759, uint32_t(2)); }); });
(void)({ const Value t97760 = g_47321; invoke(t97760, NM(2621), SITE(64139), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(738), SITE(64140))) && ((num(t_47311) - num(({ const Value t97761 = get(self, NM(2622), SITE(64141)); truthy(t97761) ? t97761 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_47323 = box();
(void)({ const bool t97762 = true; set(self, NM(738), Value(t97762), SITE(64142)); t97762; });
(void)({ const Value t97763 = t_47311; set(self, NM(2622), t97763, SITE(64143)); t97763; });
look7_47323->v = Value(function(w6916, "look7", 0, {g_47321, s2_47322, t_47311, Value(reinterpret_cast<uint64_t>(look7_47323), 0), self}, 2));
(void)({ const Value t97764[] = {look7_47323->v, Value(1.0)}; call(global(NM(1030), SITE(64144)), undefined, t97764, uint32_t(2)); });
}
} else {
(void)({ const Value t97765 = made(SHAPE(1210), {g_47321, s2_47322}); set(self, NM(2607), t97765, SITE(64145)); t97765; });
}
}
}
}
 catch (Thrown& t97719) { (void)t97719; 
} }
(void)({ const Value t97766 = self; const Value t97768 = get(t97766, NM(635), SITE(64146)); const Value t97769 = add(t97768, Value(up6_47313)); set(t97766, NM(635), t97769, SITE(64147)); t97769; });
(void)({ const Value t97770 = self; const Value t97772 = get(t97770, NM(2576), SITE(64148)); const Value t97773 = add(t97772, sh3_47314); set(t97770, NM(2576), t97773, SITE(64149)); t97773; });
(void)({ const Value t97786 = ({ const Value t97784 = ({ Arr* t97774 = array(4); t97774->push(Value(Jround(own8_47312))); spread(t97774, ({ const Value t97781 = ({ const Value t97779 = ({ const Value t97777 = ({ const Value t97775 = global(NM(50), SITE(64150)); ({ const Value t97776[] = {get(self, NM(221), SITE(64151))}; invoke(t97775, NM(51), SITE(64152), t97776, uint32_t(1)); }); }); ({ const Value t97778[] = {Value(function(w6917, "", 2, {}, 2))}; invoke(t97777, NM(67), SITE(64153), t97778, uint32_t(1)); }); }); ({ const Value t97780[] = {Value(0.0), Value(2.0)}; invoke(t97779, NM(211), SITE(64154), t97780, uint32_t(2)); }); }); ({ const Value t97782[] = {Value(function(w6918, "", 1, {}, 2))}; invoke(t97781, NM(16), SITE(64155), t97782, uint32_t(1)); }); })); t97774->push(((up6_47313 > 0.0) ? add(TX(790), ({ const Value t97783[] = {Value((up6_47313 / 1000000.0))}; call(G.r1_202, undefined, t97783, uint32_t(1)); })) : TX(2))); t97774->push((truthy(sh3_47314) ? add(TX(6450), sh3_47314) : TX(2))); Value{t97774}; }); ({ const Value t97785[] = {Value(function(w6919, "", 1, {}, 2))}; invoke(t97784, NM(52), SITE(64156), t97785, uint32_t(1)); }); }); set(self, NM(1200), t97786, SITE(64157)); t97786; });
if (({ double t97787 = (num(t_47311) - num(get(self, NM(100), SITE(64158)))); (t97787 > G.EVERY_198); })) {
{
(void)({ const Value t97788 = self; invoke(t97788, NM(48), SITE(64159), nullptr, uint32_t(0)); });
(void)({ const Value t97789 = self; invoke(t97789, NM(2318), SITE(64160), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2605), SITE(64161)))) {
(void)({ const Value t97790 = self; invoke(t97790, NM(2318), SITE(64162), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// learn 8263
Value w6934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_47359 = c[0]; 
Value f3_47360 = get(self, NM(457), SITE(64292));
(void)({ const Value t97908 = f3_47360; ({ const Value t97909[] = {d_47359}; invoke(t97908, NM(2), SITE(64293), t97909, uint32_t(1)); }); });
if (less(lengthOf(f3_47360, SITE(64294)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_47361 = ({ const Value t97911 = ({ const Value t97910 = f3_47360; invoke(t97910, NM(211), SITE(64295), nullptr, uint32_t(0)); }); ({ const Value t97912[] = {Value(function(w6935, "", 2, {}, 2))}; invoke(t97911, NM(67), SITE(64296), t97912, uint32_t(1)); }); });
if (({ Value t97913 = lengthOf(f3_47360, SITE(64297)); less(t97913, Value(G.N_207), 1); })) {
(void)({ const Value t97914 = f3_47360; invoke(t97914, NM(242), SITE(64298), nullptr, uint32_t(0)); });
}
return element(l_47361, 1.0);
}
// function 8267
Value w6935(const Call& c) { (void)c;     Value a2_47362 = c[0]; Value b_47363 = c[1]; 
return Value((num(a2_47362) - num(b_47363)));
}
// function 9330
Value w7038(const Call& c) { (void)c;     Value i_47977 = c[0]; 
return Value(equal(get(i_47977, NM(56), SITE(65234)), TX(52)));
}
// inside2 9986
Value w7071(const Call& c) { (void)c;     Value l_48094 = c[0]; Value x_48095 = c[1]; Value y_48096 = c[2]; 
bool q2_48097 = false;
{ double i_48098 = 0.0; double j_48099 = (num(lengthOf(l_48094, SITE(65336))) - 1.0);
for (; ({ double t99243 = i_48098; less(Value(t99243), lengthOf(l_48094, SITE(65337)), 0); }); (void)(j_48099 = ({ const double t99241 = i_48098; i_48098 = (t99241 + 1.0); t99241; }))) {
if ((({ bool t99244 = less(element(element(l_48094, i_48098), 1.0), y_48096, 1); !(t99244 == less(element(element(l_48094, j_48099), 1.0), y_48096, 1)); }) && less(x_48095, ({ double t99249 = ({ double t99248 = ({ double t99246 = ({ Value t99245 = element(element(l_48094, j_48099), 0.0); (num(t99245) - num(element(element(l_48094, i_48098), 0.0))); }); (t99246 * (num(y_48096) - num(element(element(l_48094, i_48098), 1.0)))); }); (t99248 / ({ Value t99247 = element(element(l_48094, j_48099), 1.0); (num(t99247) - num(element(element(l_48094, i_48098), 1.0))); })); }); add(Value(t99249), element(element(l_48094, i_48098), 0.0)); }), 0))) {
(void)(q2_48097 = !q2_48097);
}
} }
return Value(q2_48097);
}
// function 11983
Value w7184(const Call& c) { (void)c;   const double X_48685 = num(c.fn->held_()[0]);  Value q2_48687 = c[0]; 
return Value(((equal(get(q2_48687, NM(56), SITE(66313)), TX(52)) && (X_48685 > (num(get(q2_48687, NM(77), SITE(66314))) - 40.0))) && less(Value(X_48685), add(get(q2_48687, NM(75), SITE(66315)), Value(40.0)), 0)));
}
// onion 12281
Value w7207(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48816 = c[0]; Value a2_48817 = c[1]; Value b_48818 = c[2]; Value w_48819 = c[3]; Value q2_48820 = c[4]; 
Value u_48821 = add(a2_48817, Value((num(w_48819) / 2.0))); Value l_48822 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_48823 = (num(w_48819) / 8.0);
(void)({ const Value t100723 = P14_48816; ({ const Value t100724[] = {({ Arr* t100725 = array(2); spread(t100725, ({ const Value t100726 = l_48822; ({ const Value t100727[] = {Value(function(w7208, "", 1, {u_48821, w_48819, b_48818, Value(k_48823)}, 2))}; invoke(t100726, NM(16), SITE(66414), t100727, uint32_t(1)); }); })); spread(t100725, ({ const Value t100730 = ({ const Value t100728 = l_48822; ({ const Value t100729[] = {Value(function(w7209, "", 1, {u_48821, w_48819, b_48818, Value(k_48823)}, 2))}; invoke(t100728, NM(16), SITE(66415), t100729, uint32_t(1)); }); }); invoke(t100730, NM(201), SITE(66416), nullptr, uint32_t(0)); })); Value{t100725}; }), ({ const Value t100731 = P14_48816; ({ const Value t100732[] = {q2_48820}; invoke(t100731, NM(249), SITE(66417), t100732, uint32_t(1)); }); })}; invoke(t100723, NM(245), SITE(66418), t100724, uint32_t(2)); }); });
(void)({ const Value t100733[] = {P14_48816, u_48821, add(b_48818, Value(((7.4 * k_48823) * 1.5))), Value(2.6)}; call(G.cross_492, undefined, t100733, uint32_t(4)); });
return undefined;
}
// over2 12809
Value w7252(const Call& c) { (void)c;     Value first3_49029 = c[0]; 
return Value(function(w7253, "", 9, {first3_49029}, 2));
}
// warm2 13149
Value w7283(const Call& c) { (void)c;     Value e_49280 = c[0]; 
return Value(less(get(e_49280, NM(1359), SITE(67178)), Value(0.4), 1));
}
// function 13578
Value w7310(const Call& c) { (void)c;   const Value c2_49388 = c.fn->held_()[0]; const Value X_49392 = c.fn->held_()[1]; const Value m3_49391 = c.fn->held_()[2]; const Value y_49393 = c.fn->held_()[3];  const Value t102316 = listOf(c[0]); Value a2_49405 = element(t102316, 0.0); Value b_49406 = element(t102316, 1.0); Value e_49407 = c[1]; 
return ({ const Value t102317 = c2_49388; const Value t102318 = element(t102317, (truthy(e_49407) ? TX(102) : TX(103))); ({ const Value t102319[] = {add(X_49392, Value((num(a2_49405) * num(m3_49391)))), Value((num(y_49393) - (num(b_49406) * num(m3_49391))))}; call(t102318, t102317, t102319, uint32_t(2)); }); });
}
// foot8 13800
double f7337(Value a2_49585, Value i_49559, Value K_49558, double w_49569) { Globals& G = *now_; 
return (({ double t102832 = f7336(a2_49585, K_49558, i_49559, w_49569); (t102832 + (1.5 * num(({ const Value t102831[] = {get(i_49559, NM(106), SITE(67763)), Value(7.0), Value((num(a2_49585) * 6.0))}; call(G.noise_227, undefined, t102831, uint32_t(3)); })))); }) - 1.0);
}
Value w7337(const Call& c) { (void)c; const Value i_49559 = c.fn->held_()[0]; const Value K_49558 = c.fn->held_()[1]; const double w_49569 = num(c.fn->held_()[2]); return Value(f7337(c[0], i_49559, K_49558, w_49569)); }
// ibex 14141
Value w7355(const Call& c) { (void)c;     Value K_49690 = c[0]; Value q2_49691 = c[1]; 
(void)({ const Value t103026 = K_49690; ({ const Value t103027[] = {q2_49691, TX(479), made(SHAPE(236), {Value(10.0)})}; invoke(t103026, NM(1447), SITE(67896), t103027, uint32_t(3)); }); });
return undefined;
}
// snowpoles 14803
Value w7389(const Call& c) { (void)c;     Value K_49986 = c[0]; Value q2_49987 = c[1]; Value T4_49988 = c[2]; 
const Value t104179 = K_49986; needObject(t104179); Value c2_49989 = get(t104179, NM(128), SITE(68791)); const Value t104180 = T4_49988; needObject(t104180); Value m3_49990 = get(t104180, NM(235), SITE(68792));
{ double j_49991 = 0.0;
for (; (j_49991 < 12.0); (j_49991 = (j_49991 + 1.0))) {
{
const Value t104185 = listOf(({ const Value t104182 = T4_49988; ({ const Value t104183[] = {({ Value t104184 = get(q2_49987, NM(77), SITE(68793)); add(t104184, Value(((j_49991 - 6.0) * 12.0))); })}; invoke(t104182, NM(53), SITE(68794), t104183, uint32_t(1)); }); })); Value x_49992 = element(t104185, 0.0); Value y_49993 = element(t104185, 1.0);
(void)({ const double t104186 = Jmax(1.2, (0.09 * num(m3_49990))); set(c2_49989, NM(162), Value(t104186), SITE(68795)); t104186; });
{ double e_49994 = 0.0;
for (; (e_49994 < 5.0); (e_49994 = (e_49994 + 1.0))) {
{
(void)({ const Value t104190 = ({ const Value t104188 = T4_49988; ({ const Value t104189[] = {(truthy(double(i32(e_49994) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t104188, NM(161), SITE(68796), t104189, uint32_t(1)); }); }); set(c2_49989, NM(158), t104190, SITE(68797)); t104190; });
(void)({ const Value t104191 = c2_49989; invoke(t104191, NM(159), SITE(68798), nullptr, uint32_t(0)); });
(void)({ const Value t104192 = c2_49989; ({ const Value t104193[] = {x_49992, Value((num(y_49993) - ((e_49994 * 0.6) * num(m3_49990))))}; invoke(t104192, NM(166), SITE(68799), t104193, uint32_t(2)); }); });
(void)({ const Value t104194 = c2_49989; ({ const Value t104195[] = {x_49992, Value((num(y_49993) - (((e_49994 + 1.0) * 0.6) * num(m3_49990))))}; invoke(t104194, NM(165), SITE(68800), t104195, uint32_t(2)); }); });
(void)({ const Value t104196 = c2_49989; invoke(t104196, NM(163), SITE(68801), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// brickchurch 16051
Value w7458(const Call& c) { Globals& G = *now_; (void)c;     Value K_50597 = c[0]; Value i_50598 = c[1]; Value T4_50599 = c[2]; 
Value P14_50600 = f126(K_50597, T4_50599, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106002 = T4_50599; ({ const Value t106003[] = {Value(1.0)}; invoke(t106002, NM(126), SITE(69930), t106003, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_50601 = ({ Value t106006 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t106006, double(i32((num(({ const Value t106004 = T4_50599; ({ const Value t106005[] = {Value(2.0)}; invoke(t106004, NM(126), SITE(69931), t106005, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_50602 = (34.0 + (14.0 * num(({ const Value t106007 = T4_50599; ({ const Value t106008[] = {Value(3.0)}; invoke(t106007, NM(126), SITE(69932), t106008, uint32_t(1)); }); }))));
(void)({ const Value t106009 = P14_50600; ({ const Value t106010[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_50601, G.TILE_398, Value(0.0)}; invoke(t106009, NM(151), SITE(69933), t106010, uint32_t(8)); }); });
{ double e_50603 = 0.0;
for (; (e_50603 < 7.0); (e_50603 = (e_50603 + 1.0))) {
(void)({ const Value t106012 = P14_50600; ({ const Value t106013[] = {Value((10.0 + (e_50603 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T4_50599, NM(235), SITE(69934)), Value(1.0), 1))}; invoke(t106012, NM(82), SITE(69935), t106013, uint32_t(6)); }); });
} }
(void)({ const Value t106014 = P14_50600; ({ const Value t106015[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_50598, NM(106), SITE(69936)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t106014, NM(254), SITE(69937), t106015, uint32_t(10)); }); });
(void)({ const Value t106016 = P14_50600; ({ const Value t106017[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_50602), b_50601}; invoke(t106016, NM(82), SITE(69938), t106017, uint32_t(5)); }); });
for (Walk t106018(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t106018.next();) { const Value t106019 = listOf(t106018.now()); Value u_50604 = element(t106019, 0.0); Value n3_50605 = element(t106019, 1.0); Value d_50606 = element(t106019, 2.0); Value w_50607 = element(t106019, 3.0); Value hh_50608 = element(t106019, 4.0);
(void)({ const Value t106020 = P14_50600; ({ const Value t106021[] = {Value((-0.6)), Value((h4_50602 * num(u_50604))), n3_50605, Value(1.0), d_50606, Value(0.0), w_50607, hh_50608, add(get(i_50598, NM(106), SITE(69939)), Value(3.0)), made(SHAPE(1276), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t106020, NM(254), SITE(69940), t106021, uint32_t(10)); }); });
}
if (less(({ const Value t106022 = T4_50599; ({ const Value t106023[] = {Value(4.0)}; invoke(t106022, NM(126), SITE(69941), t106023, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t106024 = P14_50600; ({ const Value t106025[] = {listed({listed({Value((-3.6)), Value(h4_50602)}), listed({Value(3.5), Value((h4_50602 + 34.0))}), listed({Value(10.6), Value(h4_50602)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t106024, NM(245), SITE(69942), t106025, uint32_t(2)); }); });
} else {
{
(void)({ const Value t106026 = P14_50600; ({ const Value t106027[] = {listed({listed({Value((-3.0)), Value(h4_50602)}), listed({Value((-3.0)), Value((h4_50602 + 3.0))}), listed({Value((-0.6)), Value((h4_50602 + 3.0))}), listed({Value((-0.6)), Value((h4_50602 + 6.0))}), listed({Value(1.6), Value((h4_50602 + 6.0))}), listed({Value(1.6), Value((h4_50602 + 9.0))}), listed({Value(5.4), Value((h4_50602 + 9.0))}), listed({Value(5.4), Value((h4_50602 + 6.0))}), listed({Value(7.6), Value((h4_50602 + 6.0))}), listed({Value(7.6), Value((h4_50602 + 3.0))}), listed({Value(10.0), Value((h4_50602 + 3.0))}), listed({Value(10.0), Value(h4_50602)})}), b_50601}; invoke(t106026, NM(245), SITE(69943), t106027, uint32_t(2)); }); });
(void)({ const Value t106028 = P14_50600; ({ const Value t106029[] = {Value(0.4), Value((h4_50602 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1276), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t106028, NM(254), SITE(69944), t106029, uint32_t(10)); }); });
}
}
(void)({ const Value t106030 = P14_50600; ({ const Value t106031[] = {Value(3.5), Value((h4_50602 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t106030, NM(231), SITE(69945), t106031, uint32_t(5)); }); });
(void)({ const Value t106032 = P14_50600; ({ const Value t106033[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_50602)}), listed({Value(10.0), Value(h4_50602)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t106032, NM(252), SITE(69946), t106033, uint32_t(3)); }); });
(void)({ const Value t106034 = P14_50600; ({ const Value t106035[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(82), Value(3.0)}; invoke(t106034, NM(261), SITE(69947), t106035, uint32_t(5)); }); });
(void)({ const Value t106036 = P14_50600; ({ const Value t106037[] = {Value(56.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t106036, NM(261), SITE(69948), t106037, uint32_t(5)); }); });
return undefined;
}
// function 16835
Value w7540(const Call& c) { (void)c;     Value R3_51145 = c[0]; 
return Value((truthy(get(R3_51145, NM(374), SITE(70813))) ? 1.0 : 0.0));
}
// species 17618
Value w7587(const Call& c) { (void)c;     Value r_51305 = c[0]; 
return (less(r_51305, Value(0.5), 0) ? listed({TX(82), Value(9.0), Value(18.0)}) : (less(r_51305, Value(0.72), 0) ? listed({TX(107), Value(11.0), Value(19.0)}) : (less(r_51305, Value(0.86), 0) ? listed({TX(6578), Value(9.0), Value(15.0)}) : listed({TX(88), Value(1.5), Value(3.5)}))));
}
// tram 18197
Value w7634(const Call& c) { Globals& G = *now_; (void)c;     Value K_51568 = c[0]; Value q2_51569 = c[1]; Value T4_51570 = c[2]; 
Value g_51571 = ({ const Value t108365[] = {K_51568, Value(190.0), Value(8.5), Value((num(({ const Value t108366 = T4_51570; ({ const Value t108367[] = {Value(1.0)}; invoke(t108366, NM(126), SITE(71375), t108367, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108365, uint32_t(4)); }); Value X_51572 = ({ Value t108368 = get(q2_51569, NM(77), SITE(71376)); add(t108368, get(g_51571, NM(7), SITE(71377))); }); Value q1_51573 = ({ Value t108369 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t108369, Jmod(std::fabs(num(get(q2_51569, NM(110), SITE(71378)))), 3.0)); }); const Value t108370 = K_51568; needObject(t108370); Value c2_51574 = get(t108370, NM(128), SITE(71379)); double n3_51575 = 3.0; Value hold4_51576 = get(g_51571, NM(114), SITE(71380));
{ double e_51581 = 0.0;
for (; (e_51581 < n3_51575); (e_51581 = (e_51581 + 1.0))) {
{
double Xm_51582 = (num(X_51572) - ((e_51581 - 1.0) * 9.6)); const Value t108374 = listOf(({ const Value t108372 = T4_51570; ({ const Value t108373[] = {Value(Xm_51582)}; invoke(t108372, NM(53), SITE(71381), t108373, uint32_t(1)); }); })); Value x_51583 = element(t108374, 0.0); Value y_51584 = element(t108374, 1.0);
if ((less(x_51583, Value((num(get(get(K_51568, NM(82), SITE(71382)), NM(7), SITE(71383))) - 60.0)), 0) || less(x_51583, add(get(K_51568, NM(300), SITE(71384)), Value(60.0)), 1))) {
continue;
}
Value P14_51585 = ({ Value t108376 = ({ Obj* t108375 = object(3); copyInto(t108375, T4_51570); t108375->put(NM(7), x_51583); t108375->put(NM(8), y_51584); Value{t108375}; }); f126(K_51568, t108376, made(SHAPE(183), {hold4_51576})); }); bool front6_51586 = (e_51581 == 0.0);
(void)({ const Value t108377 = P14_51585; ({ const Value t108378[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front6_51586 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front6_51586 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front6_51586 ? 4.7 : 4.6)), Value(0.35)})}), q1_51573}; invoke(t108377, NM(245), SITE(71385), t108378, uint32_t(2)); }); });
(void)({ const Value t108379 = P14_51585; ({ const Value t108380[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t108379, NM(82), SITE(71386), t108380, uint32_t(6)); }); });
(void)({ const Value t108381 = P14_51585; ({ const Value t108382[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(427), {Value(1.0)})}; invoke(t108381, NM(254), SITE(71387), t108382, uint32_t(10)); }); });
if (front6_51586) {
{
(void)({ const Value t108383 = P14_51585; ({ const Value t108384[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t108383, NM(245), SITE(71388), t108384, uint32_t(2)); }); });
(void)({ const Value t108385 = P14_51585; ({ const Value t108386[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t108385, NM(257), SITE(71389), t108386, uint32_t(6)); }); });
}
}
if ((e_51581 == 1.0)) {
(void)({ const Value t108387 = P14_51585; ({ const Value t108388[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P14_51585, NM(239), SITE(71390)), Value(1.0)}; invoke(t108387, NM(246), SITE(71391), t108388, uint32_t(3)); }); });
}
}
} }
(void)({ c2_51574; undefined; });
const Value t108391 = listOf(({ const Value t108389 = T4_51570; ({ const Value t108390[] = {Value((num(get(q2_51569, NM(77), SITE(71392))) - 40.0))}; invoke(t108389, NM(53), SITE(71393), t108390, uint32_t(1)); }); })); Value a2_51577 = element(t108391, 0.0); Value y02_51578 = element(t108391, 1.0); const Value t108394 = listOf(({ const Value t108392 = T4_51570; ({ const Value t108393[] = {add(get(q2_51569, NM(77), SITE(71394)), Value(40.0))}; invoke(t108392, NM(53), SITE(71395), t108393, uint32_t(1)); }); })); Value b_51579 = element(t108394, 0.0); Value y12_51580 = element(t108394, 1.0);
(void)({ const Value t108395 = c2_51574; invoke(t108395, NM(159), SITE(71396), nullptr, uint32_t(0)); });
(void)({ const Value t108396 = c2_51574; ({ const Value t108397[] = {a2_51577, add(y02_51578, Value(0.5))}; invoke(t108396, NM(166), SITE(71397), t108397, uint32_t(2)); }); });
(void)({ const Value t108398 = c2_51574; ({ const Value t108399[] = {b_51579, add(y12_51580, Value(0.5))}; invoke(t108398, NM(165), SITE(71398), t108399, uint32_t(2)); }); });
(void)({ const Value t108402 = ({ const Value t108400 = T4_51570; ({ const Value t108401[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t108400, NM(161), SITE(71399), t108401, uint32_t(1)); }); }); set(c2_51574, NM(158), t108402, SITE(71400)); t108402; });
(void)({ const double t108403 = 1.0; set(c2_51574, NM(162), Value(t108403), SITE(71401)); t108403; });
(void)({ const Value t108404 = c2_51574; invoke(t108404, NM(163), SITE(71402), nullptr, uint32_t(0)); });
return undefined;
}
// function 18621
Value w7671(const Call& c) { (void)c;   const Value h4_51811 = c.fn->held_()[0];  Value s2_51812 = c[0]; 
Value l_51813 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_51814 = (0.13 + (0.07 * num(({ const Value t109112[] = {s2_51812, Value(1.0)}; call(h4_51811, undefined, t109112, uint32_t(2)); }))));
{ double i_51815 = 1.0;
for (; (i_51815 < 7.0); (i_51815 = (i_51815 + 1.0))) {
(void)({ const Value t109114 = l_51813; ({ const Value t109115[] = {listed({Value(({ double t109117 = ((-w_51814) * std::sin((M_PI * (0.16 + ((0.84 * i_51815) / 7.0))))); (t109117 * (0.8 + (0.4 * num(({ const Value t109116[] = {s2_51812, Value(i_51815)}; call(h4_51811, undefined, t109116, uint32_t(2)); }))))); })), Value((i_51815 / 7.0))})}; invoke(t109114, NM(2), SITE(71852), t109115, uint32_t(1)); }); });
} }
(void)({ const Value t109118 = l_51813; ({ const Value t109119[] = {listed({Value(0.02), Value(1.0)})}; invoke(t109118, NM(2), SITE(71853), t109119, uint32_t(1)); }); });
{ double i_51816 = 6.0;
for (; (i_51816 > 0.0); (i_51816 = (i_51816 - 1.0))) {
(void)({ const Value t109121 = l_51813; ({ const Value t109122[] = {listed({Value(({ double t109124 = (w_51814 * std::sin((M_PI * (0.16 + ((0.84 * i_51816) / 7.0))))); (t109124 * (0.8 + (0.4 * num(({ const Value t109123[] = {s2_51812, Value(i_51816), Value(2.0)}; call(h4_51811, undefined, t109123, uint32_t(3)); }))))); })), Value((i_51816 / 7.0))})}; invoke(t109121, NM(2), SITE(71854), t109122, uint32_t(1)); }); });
} }
(void)({ const Value t109125 = l_51813; ({ const Value t109126[] = {listed({Value(0.06), Value(0.0)})}; invoke(t109125, NM(2), SITE(71855), t109126, uint32_t(1)); }); });
return l_51813;
}
// species 18681
Value w7676(const Call& c) { (void)c;     Value r_51840 = c[0]; 
return (less(r_51840, Value(0.62), 0) ? listed({TX(82), Value(9.0), Value(16.0)}) : (less(r_51840, Value(0.78), 0) ? listed({TX(1773), Value(16.0), Value(25.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// lorry 20199
Value w7721(const Call& c) { Globals& G = *now_; (void)c;     Value r_51937 = c[0]; 
return listed({G.CAB_716, element(G.TRAILER_723, r_51937)});
}
// farm 20199
Value w7722(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_725, NM(2680), SITE(71921)), get(G.TOW_726, NM(2681), SITE(71922))});
}
// rnd 20835
Value w7744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t109410 = get(self, NM(830), SITE(72001)); invoke(t109410, NM(1269), SITE(72002), nullptr, uint32_t(0)); });
}
// lag 22373
Value w7889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52680 = c[0]; Value dz_52681 = c[1]; Value a2_52682 = c[2]; 
double u_52683 = (({ Value t111254 = ({ const Value t111253 = get(o_52680, NM(2751), SITE(73973)); truthy(t111253) ? t111253 : Value(0.0); }); (num(t111254) * num(get(o_52680, NM(114), SITE(73974)))); }) * Jsign(num(dz_52681)));
return Value(((u_52683 < (-0.05)) ? (((-2.0) * u_52683) / num(a2_52682)) : 0.0));
}
// rail 22623
Value w7924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52852 = c[0]; Value far7_52853 = c[1]; 
Value w_52854 = get(get(self, NM(830), SITE(74277)), NM(4), SITE(74278));
{ double i_52855 = std::floor(({ double t111601 = (num(s2_52852) - 4.0); (t111601 / G.CELL4_810); })); double e_52856 = std::floor(({ Value t111602 = add(s2_52852, far7_52853); (num(t111602) / G.CELL4_810); }));
for (; (i_52855 <= e_52856); (i_52855 = (i_52855 + 1.0))) {
{
Value r_52857 = ({ const Value t111603 = get(self, NM(1699), SITE(74279)); ({ const Value t111604[] = {Value(i_52855)}; invoke(t111603, NM(176), SITE(74280), t111604, uint32_t(1)); }); });
if (({ Value t111605 = r_52857; equal(t111605, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1699), SITE(74281)), NM(177), SITE(74282)), Value(900.0), 1)) {
(void)({ const Value t111606 = get(self, NM(1699), SITE(74283)); invoke(t111606, NM(178), SITE(74284), nullptr, uint32_t(0)); });
}
(void)(r_52857 = Value((less(get(({ const Value t111607 = w_52854; ({ const Value t111608[] = {Value(({ double t111609 = i_52855; (t111609 * G.CELL4_810); }))}; invoke(t111607, NM(116), SITE(74285), t111608, uint32_t(1)); }); }), NM(505), SITE(74286)), Value(0.02), 1) || less(get(({ const Value t111610 = w_52854; ({ const Value t111611[] = {Value((({ double t111613 = ({ double t111612 = i_52855; (t111612 * G.CELL4_810); }); (t111613 + G.CELL4_810); }) - 1.0))}; invoke(t111610, NM(116), SITE(74287), t111611, uint32_t(1)); }); }), NM(505), SITE(74288)), Value(0.02), 1))));
(void)({ const Value t111614 = get(self, NM(1699), SITE(74289)); ({ const Value t111615[] = {Value(i_52855), r_52857}; invoke(t111614, NM(179), SITE(74290), t111615, uint32_t(2)); }); });
}
}
if (truthy(r_52857)) {
return Value(Jmax(0.0, (({ double t111616 = i_52855; (t111616 * G.CELL4_810); }) - num(s2_52852))));
}
}
} }
return null;
}
// way 22998
Value w7953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53049 = c[0]; Value t_53050 = c[1]; Value me_53051 = c[2]; Value W8_53052 = c[3]; Value t112121 = c[4]; if (t112121.undef()) t112121 = Value(false); Value ask2_53053 = t112121; 
Value S37_53054 = get(self, NM(601), SITE(74847));
(void)({ const Value t112122 = (less(get(o_53049, NM(114), SITE(74848)), Value(0.0), 1) ? o_53049 : null); set(S37_53054, NM(295), t112122, SITE(74849)); t112122; });
Value r_53055 = ({ const Value t112123 = self; ({ const Value t112124[] = {o_53049, t_53050, me_53051, W8_53052, ask2_53053}; invoke(t112123, NM(2775), SITE(74850), t112124, uint32_t(5)); }); });
(void)({ const Value t112125 = null; set(S37_53054, NM(295), t112125, SITE(74851)); t112125; });
return r_53055;
}
// fresh 23278
Value w7966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t112564 = null; set(self, NM(909), t112564, SITE(75318)); t112564; });
(void)({ const bool t112565 = false; set(self, NM(1645), Value(t112565), SITE(75319)); t112565; });
(void)({ const Value t112566 = made(SHAPE(1351), {Value(0.0), Value(0.0)}); set(self, NM(2278), t112566, SITE(75320)); t112566; });
return undefined;
}
// pick 23487
Value w7985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53258 = c[0]; 
Value e_53259 = ({ const Value t112863 = self; ({ const Value t112864[] = {p_53258}; invoke(t112863, NM(2791), SITE(75641), t112864, uint32_t(1)); }); });
if (truthy(({ const bool t112865 = equal(element(e_53259, 0.0), TX(312)); !t112865 ? Value(t112865) : get(get(self, NM(830), SITE(75642)), NM(589), SITE(75643)); }))) {
(void)(e_53259 = ({ Arr* t112866 = array(2); t112866->push(element(({ const Value t112867[] = {({ const Value t112868 = get(get(get(self, NM(830), SITE(75644)), NM(589), SITE(75645)), NM(1391), SITE(75646)); ({ const Value t112869[] = {Value(function(w7986, "", 1, {self}, 2))}; invoke(t112868, NM(52), SITE(75647), t112869, uint32_t(1)); }); }), ({ const Value t112870 = self; invoke(t112870, NM(1269), SITE(75648), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t112867, uint32_t(2)); }), 0.0)); spread(t112866, ({ const Value t112871 = e_53259; ({ const Value t112872[] = {Value(1.0)}; invoke(t112871, NM(211), SITE(75649), t112872, uint32_t(1)); }); })); Value{t112866}; }));
}
return (truthy(({ const bool t112879 = equal(Value(kindOf(element(e_53259, 0.0))), TX(1754)); t112879 ? Value(t112879) : ({ const Value t112878[] = {element(e_53259, 0.0)}; call(G.isCar_729, undefined, t112878, uint32_t(1)); }); })) ? e_53259 : ({ Arr* t112873 = array(2); t112873->push(({ const Value t112875 = ({ Value t112874 = G.STAND_763; element(t112874, element(e_53259, 0.0)); }); truthy(t112875) ? t112875 : TX(1959); })); spread(t112873, ({ const Value t112876 = e_53259; ({ const Value t112877[] = {Value(1.0)}; invoke(t112876, NM(211), SITE(75650), t112877, uint32_t(1)); }); })); Value{t112873}; }));
}
// function 24392
Value w8028(const Call& c) { (void)c;   const Value o_53613 = c.fn->held_()[0];  Value x_53652 = c[0]; 
return Value(((((less(get(x_53652, NM(114), SITE(77498)), Value(0.0), 1) && !truthy(get(x_53652, NM(523), SITE(77499)))) && less(get(x_53652, NM(53), SITE(77500)), Value(0.4), 1)) && (({ Value t114386 = get(o_53613, NM(77), SITE(77501)); (num(t114386) - num(get(x_53652, NM(77), SITE(77502)))); }) > (-8.0))) && ({ double t114389 = ({ Value t114387 = get(o_53613, NM(77), SITE(77503)); (num(t114387) - num(get(x_53652, NM(77), SITE(77504)))); }); (t114389 < (60.0 + (num(({ Value t114388 = get(o_53613, NM(167), SITE(77505)); add(t114388, get(x_53652, NM(167), SITE(77506))); })) * 5.0))); })));
}
// function 29505
Value w8296(const Call& c) { (void)c;   const double mid5_54436 = num(c.fn->held_()[0]);  Value t_54452 = c[0]; 
return ({ Obj* t115853 = object(2); copyInto(t115853, t_54452); t115853->put(NM(82), ({ Obj* t115854 = object(3); copyInto(t115854, get(t_54452, NM(82), SITE(78351))); t115854->put(NM(7), Value(((2.0 * mid5_54436) - num(get(get(t_54452, NM(82), SITE(78352)), NM(7), SITE(78353)))))); t115854->put(NM(77), Value((-num(get(get(t_54452, NM(82), SITE(78354)), NM(77), SITE(78355)))))); Value{t115854}; })); Value{t115853}; });
}
// function 29750
Value w8337(const Call& c) { (void)c;   const Value k_54541 = c.fn->held_()[0];  Value a2_54546 = c[0]; 
return Value((!equal(a2_54546, k_54541) && !truthy(get(a2_54546, NM(928), SITE(78635)))));
}
// park 30544
Value w8374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_54671 = get(self, NM(110), SITE(79036)); Value land_54672 = get(get(get(self, NM(4), SITE(79037)), NM(78), SITE(79038)), NM(586), SITE(79039)); Value R3_54673 = ({ const Value t116723 = ({ Value t116722 = G.PARKED_1075; element(t116722, get(get(get(self, NM(4), SITE(79040)), NM(78), SITE(79041)), NM(49), SITE(79042))); }); truthy(t116723) ? t116723 : get(G.PARKED_1075, NM(536), SITE(79043)); }); Value c2_54674 = get(land_54672, NM(267), SITE(79044));
(void)({ const Value t116725 = self; Value t116724 = get(t116725, NM(939), SITE(79045)); if (!truthy(t116724)) { t116724 = made(SHAPE(396), {Value(0.0)}); set(t116725, NM(939), t116724, SITE(79046)); } t116724; });
for (Walk t116726(listed({listed({element(R3_54673, 0.0), Value(23.0), Value(0.8)}), listed({element(R3_54673, 1.0), Value((-26.0)), Value(0.55)})})); t116726.next();) { const Value t116727 = listOf(t116726.now()); Value l_54675 = element(t116727, 0.0); Value at14_54676 = element(t116727, 1.0); Value odds_54677 = element(t116727, 2.0);
{
if (less(({ const Value t116728 = self; invoke(t116728, NM(126), SITE(79047), nullptr, uint32_t(0)); }), odds_54677, 1)) {
continue;
}
Value k_54678 = element(l_54675, double(i32(({ Value t116730 = ({ const Value t116729 = self; invoke(t116729, NM(126), SITE(79048), nullptr, uint32_t(0)); }); (num(t116730) * num(lengthOf(l_54675, SITE(79049)))); })) | i32(0.0))); Value rear2_54679 = (equal(k_54678, TX(2572)) ? ({ Value t116733 = G.HAULS_1076; element(t116733, double(i32(({ Value t116732 = ({ const Value t116731 = self; invoke(t116731, NM(126), SITE(79050), nullptr, uint32_t(0)); }); (num(t116732) * num(lengthOf(G.HAULS_1076, SITE(79051)))); })) | i32(0.0))); }) : TX(2)); Value len2_54680 = get(f470(k_54678, rear2_54679), NM(58), SITE(79052)); Value g_54681 = made(SHAPE(1425), {TX(1526), get(G.YARD_1002, NM(830), SITE(79053)), Value(0.0), Value((-2.0)), k_54678, rear2_54679, Value(1.0), len2_54680, ({ Value t116734 = add(get(i_54671, NM(77), SITE(79054)), at14_54676); add(t116734, Value((less(at14_54676, Value(0.0), 1) ? ((num(len2_54680) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_54674, double(i32(({ Value t116736 = ({ const Value t116735 = self; invoke(t116735, NM(126), SITE(79055), nullptr, uint32_t(0)); }); (num(t116736) * num(lengthOf(c2_54674, SITE(79056)))); })) | i32(0.0))), TX(2413), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t116737 = self; invoke(t116737, NM(126), SITE(79057), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t116738 = get(g_54681, NM(914), SITE(79058)); set(g_54681, NM(77), t116738, SITE(79059)); t116738; });
Value L3_54682 = (equal(Value(kindOf(get(land_54672, NM(1437), SITE(79063)))), TX(111)) ? ({ const Value t116739 = land_54672; ({ const Value t116740[] = {k_54678, get(self, NM(939), SITE(79060))}; invoke(t116739, NM(1437), SITE(79061), t116740, uint32_t(2)); }); }) : ({ Value t116742; t116742 = ({ const Value t116743 = get(land_54672, NM(1437), SITE(79062)); if (t116743.none()) goto L116741; element(t116743, k_54678); }); L116741: t116742; }));
if (truthy(({ const Value t116746 = L3_54682; !truthy(t116746) ? t116746 : Value(({ Value t116745 = ({ const Value t116744 = self; invoke(t116744, NM(126), SITE(79064), nullptr, uint32_t(0)); }); less(t116745, element(L3_54682, 1.0), 0); })); }))) {
(void)({ const Value t116749 = element(({ const Value t116747[] = {element(L3_54682, 0.0), ({ const Value t116748 = self; invoke(t116748, NM(126), SITE(79065), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t116747, uint32_t(2)); }), 0.0); set(g_54681, NM(570), t116749, SITE(79066)); t116749; });
}
(void)({ const Value t116750 = get(self, NM(183), SITE(79067)); ({ const Value t116751[] = {g_54681}; invoke(t116750, NM(2), SITE(79068), t116751, uint32_t(1)); }); });
}
}
return undefined;
}
// function 33927
Value w8468(const Call& c) { (void)c;     Value a2_55017 = c[0]; 
(void)({ const Value t118092 = ({ const Value t118091 = TX(1166); set(a2_55017, NM(113), t118091, SITE(80262)); t118091; }); set(a2_55017, NM(458), t118092, SITE(80263)); t118092; });
return undefined;
}
// function 33955
Value w8471(const Call& c) { (void)c;     Value a2_55024 = c[0]; 
(void)({ const double t118105 = 0.0; set(a2_55024, NM(458), Value(t118105), SITE(80270)); t118105; });
(void)({ const Value t118106 = TX(61); set(a2_55024, NM(113), t118106, SITE(80271)); t118106; });
return undefined;
}
// function 36011
static Sleeper g8538(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55217 = c[0]; 
Value s2_55218 = ({ const Value t119487 = S37_55217; ({ const Value t119488[] = {TX(12), TX(9)}; invoke(t119487, NM(919), SITE(81264), t119488, uint32_t(2)); }); }); Value a2_55219 = ({ const Value t119489 = S37_55217; ({ const Value t119490[] = {TX(684), s2_55218}; invoke(t119489, NM(920), SITE(81265), t119490, uint32_t(2)); }); });
(void)({ const Value t119493 = ({ const Value t119491 = S37_55217; ({ const Value t119492[] = {TX(6741), TX(6742), TX(74)}; invoke(t119491, NM(919), SITE(81266), t119492, uint32_t(3)); }); }); set(a2_55219, NM(147), t119493, SITE(81267)); t119493; });
(void)({ const double t119494 = 2.0; set(a2_55219, NM(143), Value(t119494), SITE(81268)); t119494; });
(void)({ const Value t119495 = TX(924); set(a2_55219, NM(144), t119495, SITE(81269)); t119495; });
(void)({ const Value t119496 = TX(934); set(a2_55219, NM(57), t119496, SITE(81270)); t119496; });
(void)(co_await Each{({ const Value t119497 = a2_55219; ({ const Value t119498[] = {get(S37_55217, NM(7), SITE(81271)), get(S37_55217, NM(108), SITE(81272))}; invoke(t119497, NM(918), SITE(81273), t119498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119499 = a2_55219; ({ const Value t119500[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t119499, NM(922), SITE(81274), t119500, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119501 = a2_55219; ({ const Value t119502[] = {TX(925), Value(5.0), made(SHAPE(104), {TX(1211)})}; invoke(t119501, NM(922), SITE(81275), t119502, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119503 = a2_55219; ({ const Value t119504[] = {TX(470), Value(1.6)}; invoke(t119503, NM(922), SITE(81276), t119504, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119505 = a2_55219; ({ const Value t119506[] = {Value((equal(s2_55218, TX(12)) ? 1.0 : (-1.0)))}; invoke(t119505, NM(924), SITE(81277), t119506, uint32_t(1)); }); })});
co_return undefined;
}
Value w8538(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8538(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36060
static Sleeper g8549(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_55224 = c.fn->held_()[0]; const Value i_55245 = c.fn->held_()[1]; const Value b_55244 = c.fn->held_()[2]; const bool walks2_55227 = truthy(c.fn->held_()[3]); const Value to_55234 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t119609 = S37_55224; ({ const Value t119610[] = {Value((num(i_55245) * num(({ const Value t119611 = S37_55224; ({ const Value t119612[] = {Value(0.05), Value(0.3)}; invoke(t119611, NM(115), SITE(81345), t119612, uint32_t(2)); }); }))))}; invoke(t119609, NM(856), SITE(81346), t119610, uint32_t(1)); }); })});
(void)({ const double t119613 = 1.0; set(b_55244, NM(923), Value(t119613), SITE(81347)); t119613; });
if (walks2_55227) {
(void)(co_await Each{({ const Value t119614 = b_55244; ({ const Value t119615[] = {to_55234, made(SHAPE(181), {Value(1.6)})}; invoke(t119614, NM(924), SITE(81348), t119615, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t119616 = b_55244; ({ const Value t119617[] = {({ Value t119620 = get(b_55244, NM(7), SITE(81349)); add(t119620, Value((num(to_55234) * num(({ const Value t119618 = S37_55224; ({ const Value t119619[] = {Value(12.0), Value(16.0)}; invoke(t119618, NM(115), SITE(81350), t119619, uint32_t(2)); }); }))))); }), ({ const Value t119621 = S37_55224; ({ const Value t119622[] = {Value(6.0), Value(9.0)}; invoke(t119621, NM(115), SITE(81351), t119622, uint32_t(2)); }); }), made(SHAPE(256), {Value(false)})}; invoke(t119616, NM(940), SITE(81352), t119617, uint32_t(3)); }); })});
}
(void)({ const bool t119623 = true; set(b_55244, NM(928), Value(t119623), SITE(81353)); t119623; });
co_return undefined;
}
Value w8549(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8549(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36113
static Sleeper g8553(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55256 = c[0]; 
Value a2_55257 = ({ const Value t119698 = S37_55256; ({ const Value t119699[] = {TX(684)}; invoke(t119698, NM(920), SITE(81414), t119699, uint32_t(1)); }); }); Value b_55258 = ({ const Value t119700 = S37_55256; ({ const Value t119701[] = {TX(684)}; invoke(t119700, NM(920), SITE(81415), t119701, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119702 = S37_55256; ({ const Value t119703[] = {({ const Value t119704 = a2_55257; ({ const Value t119705[] = {Value((num(get(S37_55256, NM(7), SITE(81416))) - 0.5)), get(S37_55256, NM(108), SITE(81417))}; invoke(t119704, NM(918), SITE(81418), t119705, uint32_t(2)); }); }), ({ const Value t119706 = b_55258; ({ const Value t119707[] = {add(get(S37_55256, NM(7), SITE(81419)), Value(0.5)), get(S37_55256, NM(108), SITE(81420))}; invoke(t119706, NM(918), SITE(81421), t119707, uint32_t(2)); }); })}; invoke(t119702, NM(270), SITE(81422), t119703, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119708 = S37_55256; ({ const Value t119709[] = {({ const Value t119710 = a2_55257; ({ const Value t119711[] = {TX(790), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t119710, NM(922), SITE(81423), t119711, uint32_t(3)); }); }), ({ const Value t119712 = b_55258; ({ const Value t119713[] = {TX(792), Value(2.0)}; invoke(t119712, NM(922), SITE(81424), t119713, uint32_t(2)); }); })}; invoke(t119708, NM(270), SITE(81425), t119709, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119714[] = {S37_55256, a2_55257, b_55258, ({ const Value t119715 = S37_55256; ({ const Value t119716[] = {Value(14.0), Value(30.0)}; invoke(t119715, NM(115), SITE(81426), t119716, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t119714, uint32_t(4)); })});
(void)(co_await Each{({ const Value t119717 = S37_55256; ({ const Value t119718[] = {({ const Value t119719 = a2_55257; ({ const Value t119720[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t119719, NM(924), SITE(81427), t119720, uint32_t(2)); }); }), ({ const Value t119721 = b_55258; ({ const Value t119722[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t119721, NM(924), SITE(81428), t119722, uint32_t(2)); }); })}; invoke(t119717, NM(270), SITE(81429), t119718, uint32_t(2)); }); })});
co_return undefined;
}
Value w8553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36189
Value w8560(const Call& c) { (void)c;     Value q2_55281 = c[0]; 
return Value(({ const bool t119877 = true; set(q2_55281, NM(928), Value(t119877), SITE(81535)); t119877; }));
}
// function 36233
static Sleeper g8564(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55289 = c[0]; 
Value s2_55290 = ({ const Value t119949 = S37_55289; ({ const Value t119950[] = {TX(12), TX(9)}; invoke(t119949, NM(919), SITE(81594), t119950, uint32_t(2)); }); }); Value a2_55291 = ({ const Value t119951 = S37_55289; ({ const Value t119952[] = {({ const Value t119953 = S37_55289; ({ const Value t119954[] = {TX(39), TX(672), TX(907)}; invoke(t119953, NM(919), SITE(81595), t119954, uint32_t(3)); }); }), s2_55290}; invoke(t119951, NM(920), SITE(81596), t119952, uint32_t(2)); }); });
(void)({ const Value t119955 = S37_55289; ({ const Value t119956[] = {TX(1220), Value((-20.0)), a2_55291}; invoke(t119955, NM(902), SITE(81597), t119956, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119957 = a2_55291; ({ const Value t119958[] = {get(S37_55289, NM(7), SITE(81598)), get(S37_55289, NM(108), SITE(81599)), made(SHAPE(181), {Value(0.9)})}; invoke(t119957, NM(918), SITE(81600), t119958, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119959 = a2_55291; ({ const Value t119960[] = {TX(941), Value(4.0)}; invoke(t119959, NM(922), SITE(81601), t119960, uint32_t(2)); }); })});
(void)({ const Value t119961 = S37_55289; ({ const Value t119962[] = {TX(1220), Value((-20.0)), a2_55291}; invoke(t119961, NM(902), SITE(81602), t119962, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119963 = a2_55291; ({ const Value t119964[] = {Value((equal(s2_55290, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {Value(0.9)})}; invoke(t119963, NM(924), SITE(81603), t119964, uint32_t(2)); }); })});
co_return undefined;
}
Value w8564(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8564(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// go 37037
static Sleeper g8590(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_55366 = c[0]; Value z_55367 = c[1]; Value t120243 = c[2]; if (t120243.undef()) t120243 = Value(object()); Value o_55368 = t120243; 
if (({ Value t120244 = z_55367; equal(t120244, ({ 0.0; undefined; })); })) {
{
(void)(z_55367 = get(self, NM(108), SITE(81803)));
if (truthy(({ const Value t120246 = get(self, NM(431), SITE(81804)); !truthy(t120246) ? t120246 : Value(({ Value t120245 = get(o_55368, NM(431), SITE(81805)); equal(t120245, ({ 0.0; undefined; })); })); }))) {
(void)(o_55368 = ({ Obj* t120247 = object(2); copyInto(t120247, o_55368); t120247->put(NM(431), Value(true)); Value{t120247}; }));
}
}
}
double v_55369 = ({ Value t120251 = ({ const Value t120249 = get(o_55368, NM(899), SITE(81806)); truthy(t120249) ? t120249 : (truthy(get(o_55368, NM(336), SITE(81808))) ? Value(3.6) : ({ const Value t120248 = get(self, NM(948), SITE(81807)); truthy(t120248) ? t120248 : Value(1.25); })); }); (num(t120251) * (truthy(({ const Value t120250 = get(self, NM(135), SITE(81809)); !truthy(t120250) ? t120250 : Value(less(get(self, NM(135), SITE(81810)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_55368, NM(638), SITE(81811)))) {
(void)({ const bool t120252 = true; set(self, NM(638), Value(t120252), SITE(81812)); t120252; });
}
Value mine5_55370 = ({ const Value t120253 = Value(object()); set(self, NM(2736), t120253, SITE(81813)); t120253; });
(void)({ const Value t120254 = listed({x_55366, z_55367}); set(self, NM(1463), t120254, SITE(81814)); t120254; });
Value L3_55371 = get(get(self, NM(601), SITE(81815)), NM(873), SITE(81816));
if (((({ Value t120255 = get(self, NM(80), SITE(81817)); equal(t120255, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(431), SITE(81818)))) && !truthy(get(self, NM(936), SITE(81819))))) {
{
if ((({ Value t120256 = get(self, NM(7), SITE(81820)); less(t120256, Value((num(element(get(L3_55371, NM(322), SITE(81821)), 0.0)) - 0.5)), 0); }) || ({ Value t120257 = get(self, NM(7), SITE(81822)); less(t120257, add(element(get(L3_55371, NM(322), SITE(81823)), 1.0), Value(0.5)), 1); }))) {
{ double n3_55374 = 0.0;
for (; truthy(({ const bool t120263 = (n3_55374 < 12.0); !t120263 ? Value(t120263) : ({ const Value t120262 = ({ const Value t120259 = get(get(self, NM(601), SITE(81824)), NM(183), SITE(81825)); ({ const Value t120260[] = {Value(function(w8591, "", 1, {self}, 2))}; invoke(t120259, NM(55), SITE(81826), t120260, uint32_t(1)); }); }); truthy(t120262) ? t120262 : ({ const Value t120261[] = {L3_55371, self, get(self, NM(7), SITE(81827)), get(self, NM(108), SITE(81828)), made(SHAPE(1439), {Value(false)})}; call(G.touch_6092, undefined, t120261, uint32_t(5)); }); }); })); (n3_55374 = (n3_55374 + 1.0))) {
(void)({ const Value t120264 = self; const Value t120266 = get(t120264, NM(7), SITE(81829)); const Value t120267 = add(t120266, Value(((({ Value t120268 = get(self, NM(7), SITE(81830)); less(t120268, element(get(L3_55371, NM(322), SITE(81831)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t120264, NM(7), t120267, SITE(81832)); t120267; });
} }
}
}
}
Value W8_55372 = ({ const Value t120269 = L3_55371; ({ const Value t120270[] = {get(self, NM(7), SITE(81833)), get(self, NM(108), SITE(81834)), x_55366, z_55367, self, get(o_55368, NM(431), SITE(81835))}; invoke(t120269, NM(80), SITE(81836), t120270, uint32_t(6)); }); }); double last4_55373 = (num(lengthOf(W8_55372, SITE(81837))) - 1.0);
{ double n3_55376 = 0.0;
for (; (n3_55376 <= last4_55373); (n3_55376 = (n3_55376 + 1.0))) {
{
const Value t120272 = listOf(element(W8_55372, n3_55376)); Value X_55377 = element(t120272, 0.0); Value Y_55378 = element(t120272, 1.0); Value into2_55379 = element(t120272, 2.0); bool seen2_55380 = false; Value best2_55381 = Value(1000000000.0); Value slow5_55382 = Value(0.0); double free4_55383 = 0.0; double tries_55384 = 0.0;
if (truthy(({ const bool t120274 = ({ bool t120273 = !!truthy(into2_55379); !(t120273 == !!truthy(get(self, NM(431), SITE(81838)))); }); !t120274 ? Value(t120274) : get(get(self, NM(873), SITE(81839)), NM(917), SITE(81840)); }))) {
{
(void)(co_await Each{({ const Value t120275 = self; ({ const Value t120276[] = {Value(!!truthy(into2_55379))}; invoke(t120275, NM(1858), SITE(81841), t120276, uint32_t(1)); }); })});
if (!equal(get(self, NM(2736), SITE(81842)), mine5_55370)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2736), SITE(81843)), mine5_55370)) {
co_return undefined;
}
double dx_55385 = ({ Value t120278 = X_55377; (num(t120278) - num(get(self, NM(7), SITE(81844)))); }); double dz_55386 = ({ Value t120279 = Y_55378; (num(t120279) - num(get(self, NM(108), SITE(81845)))); }); Value d_55387 = ({ const Value t120280[] = {Value(dx_55385), Value(dz_55386)}; call(G.hypot5_1165, undefined, t120280, uint32_t(2)); });
if ((((((((n3_55376 == last4_55373) && !truthy(into2_55379)) && !truthy(get(self, NM(431), SITE(81846)))) && !seen2_55380) && less(d_55387, Value(1.6), 0)) && !truthy(get(o_55368, NM(2834), SITE(81847)))) && !equal(get(self, NM(56), SITE(81848)), TX(633)))) {
{
(void)(seen2_55380 = true);
(void)({ const Value t120281 = ({ Value t120283 = X_55377; f1476(L3_55371, self, t120283, Y_55378, undefined); }); const Value t120282 = listOf(t120281); X_55377 = element(t120282, 0.0); Y_55378 = element(t120282, 1.0); t120281; });
continue;
}
}
if (less(d_55387, Value((((((n3_55376 < last4_55373) && !truthy(into2_55379)) && !truthy(get(self, NM(431), SITE(81849)))) && !truthy(element(element(W8_55372, (n3_55376 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t120284 = !!truthy(into2_55379); set(self, NM(431), Value(t120284), SITE(81850)); t120284; });
break;
}
}
Value dt_55388 = (co_await Rest{undefined}); Value q2_55389 = ({ const Value t120285[] = {d_55387, Value((v_55369 * num(dt_55388)))}; call(G.min8_1162, undefined, t120285, uint32_t(2)); });
if (less(get(self, NM(2700), SITE(81851)), Value(0.0), 1)) {
{
(void)({ const Value t120286 = self; const Value t120288 = get(t120286, NM(2700), SITE(81852)); const double t120289 = (num(t120288) - num(dt_55388)); set(t120286, NM(2700), Value(t120289), SITE(81853)); t120289; });
continue;
}
}
Value ux_55390 = Value((dx_55385 / num(d_55387))); Value uz_55391 = Value((dz_55386 / num(d_55387)));
if ((!truthy(get(self, NM(431), SITE(81854))) && !truthy(into2_55379))) {
{
if (less(d_55387, Value((num(best2_55381) - 0.25)), 0)) {
{
(void)(best2_55381 = d_55387);
(void)(slow5_55382 = Value(0.0));
}
} else {
(void)(slow5_55382 = add(slow5_55382, dt_55388));
}
if (less(slow5_55382, Value(11.0), 1)) {
{
(void)(free4_55383 = 1.6);
(void)(slow5_55382 = Value(0.0));
(tries_55384 = (tries_55384 + 1.0));
}
}
(void)(free4_55383 = ({ double t120290 = free4_55383; (t120290 - (num(dt_55388) * v_55369)); }));
Value to_55392 = (truthy(get(L3_55371, NM(403), SITE(81855))) ? listed({ux_55390, uz_55391}) : ((free4_55383 > 0.0) ? ({ const Value t120293 = ({ const bool t120292 = (tries_55384 < 3.0); !t120292 ? Value(t120292) : ({ const Value t120291[] = {L3_55371, self, X_55377, Y_55378, made(SHAPE(61), {Value(v_55369)}), made(SHAPE(1440), {Value(true)})}; call(G.ahead_6094, undefined, t120291, uint32_t(6)); }); }); truthy(t120293) ? t120293 : listed({ux_55390, uz_55391}); }) : ({ const Value t120294[] = {L3_55371, self, X_55377, Y_55378, made(SHAPE(61), {Value(v_55369)}), made(SHAPE(1441), {Value((less(slow5_55382, Value(9.0), 1) ? 0.3 : (less(slow5_55382, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_6094, undefined, t120294, uint32_t(6)); })));
if (!truthy(to_55392)) {
{
(void)({ const Value t120295 = self; invoke(t120295, NM(523), SITE(81856), nullptr, uint32_t(0)); });
(void)({ const Value t120296 = null; set(self, NM(983), t120296, SITE(81857)); t120296; });
continue;
}
}
(void)({ const Value t120297 = to_55392; const Value t120298 = listOf(t120297); ux_55390 = element(t120298, 0.0); uz_55391 = element(t120298, 1.0); t120297; });
Value nx_55393 = ({ Value t120300 = get(self, NM(7), SITE(81858)); add(t120300, Value(({ Value t120299 = ux_55390; (num(t120299) * num(add(q2_55389, Value(0.15)))); }))); }); Value nz_55394 = ({ Value t120302 = get(self, NM(108), SITE(81859)); add(t120302, Value(({ Value t120301 = uz_55391; (num(t120301) * num(add(q2_55389, Value(0.15)))); }))); }); Value g_55395 = ({ const Value t120312 = ({ const Value t120303 = L3_55371; ({ const Value t120304[] = {nx_55393, nz_55394, get(self, NM(7), SITE(81860)), get(self, NM(108), SITE(81861))}; invoke(t120303, NM(941), SITE(81862), t120304, uint32_t(4)); }); }); truthy(t120312) ? t120312 : ({ const bool t120311 = (!truthy(({ const Value t120305 = L3_55371; ({ const Value t120306[] = {x_55366, z_55367}; invoke(t120305, NM(981), SITE(81863), t120306, uint32_t(2)); }); })) && !truthy(({ const Value t120307 = L3_55371; ({ const Value t120308[] = {get(self, NM(7), SITE(81864)), get(self, NM(108), SITE(81865))}; invoke(t120307, NM(981), SITE(81866), t120308, uint32_t(2)); }); }))); !t120311 ? Value(t120311) : ({ const Value t120309 = L3_55371; ({ const Value t120310[] = {nx_55393, nz_55394}; invoke(t120309, NM(981), SITE(81867), t120310, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t120318 = g_55395; !truthy(t120318) ? t120318 : Value(({ Value t120317 = ({ const Value t120314 = add(({ const Value t120313 = get(self, NM(1444), SITE(81868)); truthy(t120313) ? t120313 : Value(0.0); }), dt_55388); set(self, NM(1444), t120314, SITE(81869)); t120314; }); less(t120317, Value((truthy(({ const Value t120316 = get(g_55395, NM(58), SITE(81870)); !truthy(t120316) ? t120316 : ({ const Value t120315 = get(g_55395, NM(928), SITE(81871)); truthy(t120315) ? t120315 : Value(less(get(g_55395, NM(122), SITE(81872)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t120319 = self; invoke(t120319, NM(523), SITE(81873), nullptr, uint32_t(0)); });
(void)(slow5_55382 = Value(0.0));
if (truthy(({ const bool t120324 = less(get(g_55395, NM(167), SITE(81874)), Value(0.1), 1); t120324 ? Value(t120324) : ({ const Value t120323 = ({ const Value t120321 = get(g_55395, NM(58), SITE(81875)); !truthy(t120321) ? t120321 : ({ const Value t120320 = get(g_55395, NM(928), SITE(81876)); truthy(t120320) ? t120320 : Value(less(get(g_55395, NM(122), SITE(81877)), Value(0.0), 0)); }); }); !truthy(t120323) ? t120323 : Value(less(({ const Value t120322 = get(self, NM(1637), SITE(81878)); truthy(t120322) ? t120322 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t120326 = add(({ const Value t120325 = get(self, NM(1637), SITE(81879)); truthy(t120325) ? t120325 : Value(0.0); }), Value(1.0)); set(self, NM(1637), t120326, SITE(81880)); t120326; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t120327 = self; ({ const Value t120328[] = {x_55366, z_55367, o_55368}; invoke(t120327, NM(918), SITE(81881), t120328, uint32_t(3)); }); })});
(void)({ const double t120329 = 0.0; set(self, NM(1637), Value(t120329), SITE(81882)); t120329; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t120333 = ({ const Value t120330[] = {Value(0.0), Value(({ Value t120332 = ({ const Value t120331 = get(self, NM(1444), SITE(81883)); truthy(t120331) ? t120331 : Value(0.0); }); (num(t120332) - (num(dt_55388) * 0.5)); }))}; call(G.max8_1163, undefined, t120330, uint32_t(2)); }); set(self, NM(1444), t120333, SITE(81884)); t120333; });
(void)({ const Value t120334 = self; const Value t120336 = get(t120334, NM(7), SITE(81885)); const Value t120337 = add(t120336, Value((num(ux_55390) * num(q2_55389)))); set(t120334, NM(7), t120337, SITE(81886)); t120337; });
(void)({ const Value t120338 = self; const Value t120340 = get(t120338, NM(108), SITE(81887)); const Value t120341 = add(t120340, Value((num(uz_55391) * num(q2_55389)))); set(t120338, NM(108), t120341, SITE(81888)); t120341; });
if ((less(({ const Value t120342[] = {ux_55390}; call(G.abs7_1164, undefined, t120342, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t120343[] = {Value(dx_55385)}; call(G.abs7_1164, undefined, t120343, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t120344 = (less(ux_55390, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(114), Value(t120344), SITE(81889)); t120344; });
}
(void)({ const Value t120345 = listed({Value((num(ux_55390) * v_55369)), Value((num(uz_55391) * v_55369))}); set(self, NM(983), t120345, SITE(81890)); t120345; });
(void)({ const Value t120346 = self; ({ const Value t120347[] = {q2_55389, Value(v_55369)}; invoke(t120346, NM(1722), SITE(81891), t120347, uint32_t(2)); }); });
if (truthy(({ Value t120349; t120349 = ({ const Value t120350 = o_55368; const Value t120351 = get(t120350, NM(944), SITE(81892)); if (t120351.none()) goto L120348; call(t120351, t120350, nullptr, uint32_t(0)); }); L120348: t120349; }))) {
{
(void)({ const Value t120352 = self; invoke(t120352, NM(523), SITE(81893), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t120353 = self; invoke(t120353, NM(523), SITE(81894), nullptr, uint32_t(0)); });
(void)({ const bool t120354 = false; set(self, NM(638), Value(t120354), SITE(81895)); t120354; });
co_return undefined;
}
Value w8590(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8590(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37459
Value w8630(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_55533 = c[0]; 
return ({ const Value t120818 = self; ({ const Value t120819[] = {g_55533}; invoke(t120818, NM(317), SITE(82290), t120819, uint32_t(1)); }); });
}
// case 38317
Value w8784(const Call& c) { Globals& G = *now_; (void)c;     Value K_56136 = c[0]; Value a2_56137 = c[1]; Value x_56138 = c[2]; Value y_56139 = c[3]; Value m3_56140 = c[4]; Value t_56141 = c[5]; Value line8_56142 = c[6]; 
return ({ const Value t122219 = ({ const Value t122218[] = {K_56136, a2_56137, x_56138, y_56139, m3_56140, line8_56142}; call(G.pen2_1186, undefined, t122218, uint32_t(6)); }); ({ const Value t122220[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t122221[] = {({ const Value t122222 = get(a2_56137, NM(149), SITE(83466)); truthy(t122222) ? t122222 : TX(6810); })}; call(t_56141, undefined, t122221, uint32_t(1)); })}; invoke(t122219, NM(82), SITE(83467), t122220, uint32_t(5)); }); });
}
// startle 38665
Value w8831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t122846 = get(self, NM(123), SITE(83886)); equal(t122846, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(183), SITE(83887)), SITE(83888)), Value(4.0), 1))) {
return undefined;
}
Value k_56492 = (less(({ const Value t122847 = self; invoke(t122847, NM(1269), SITE(83889), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6503) : TX(6501)); Value K_56493 = element(G.KIND7_1190, k_56492); Value z_56494 = ({ const Value t122848[] = {Value(60.0), Value(130.0), ({ const Value t122849 = self; invoke(t122849, NM(1269), SITE(83890), nullptr, uint32_t(0)); })}; call(G.mix3_223, undefined, t122848, uint32_t(3)); }); double dir_56495 = (less(({ const Value t122850 = self; invoke(t122850, NM(1269), SITE(83891), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_56496 = double(i32((4.0 + (6.0 * num(({ const Value t122851 = self; invoke(t122851, NM(1269), SITE(83892), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t122852 = get(self, NM(183), SITE(83893)); ({ const Value t122853[] = {made(SHAPE(1479), {k_56492, K_56493, z_56494, ({ Arr* t122854 = array(2); spread(t122854, get(K_56493, NM(167), SITE(83894))); t122854->push(({ const Value t122855 = self; invoke(t122855, NM(1269), SITE(83895), nullptr, uint32_t(0)); })); const Value t122854r = call(G.mix3_223, undefined, t122854->a, uint32_t(t122854->n)); keep(t122854); t122854r; }), Value(n3_56496), add(get(K_56493, NM(456), SITE(83896)), Value(8.0)), Value(dir_56495), ({ Value t122858 = get(self, NM(77), SITE(83897)); add(t122858, ({ const Value t122856[] = {Value(6.0), Value(40.0), ({ const Value t122857 = self; invoke(t122857, NM(1269), SITE(83898), nullptr, uint32_t(0)); })}; call(G.mix3_223, undefined, t122856, uint32_t(3)); })); }), add(({ const Value t122859 = get(self, NM(4), SITE(83899)); ({ const Value t122860[] = {get(self, NM(77), SITE(83900))}; invoke(t122859, NM(40), SITE(83901), t122860, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t122861 = self; invoke(t122861, NM(1269), SITE(83902), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(115), SITE(83903)), Value(2.6)})}; invoke(t122852, NM(2), SITE(83904), t122853, uint32_t(1)); }); });
(void)({ const Value t122862 = get(self, NM(1336), SITE(83905)); ({ const Value t122863[] = {made(SHAPE(346), {TX(6827), z_56494, Value(0.2)})}; invoke(t122862, NM(2), SITE(83906), t122863, uint32_t(1)); }); });
return undefined;
}
// ready3 39344
Value w8848(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56593 = c[0]; 
if (truthy(get(q2_56593, NM(1215), SITE(84199)))) {
return q2_56593;
}
if (equal(Value(kindOf(get(q2_56593, NM(787), SITE(84200)))), TX(100))) {
(void)({ const Value t123331 = ({ const Value t123329 = ({ const Value t123327 = ({ const Value t123325 = get(q2_56593, NM(787), SITE(84201)); ({ const Value t123326[] = {regex(TX(6828), "g")}; invoke(t123325, NM(1045), SITE(84202), t123326, uint32_t(1)); }); }); ({ const Value t123328[] = {Value(0.0), Value(2.0)}; invoke(t123327, NM(211), SITE(84203), t123328, uint32_t(2)); }); }); ({ const Value t123330[] = {global(NM(1043), SITE(84204))}; invoke(t123329, NM(16), SITE(84205), t123330, uint32_t(1)); }); }); set(q2_56593, NM(1004), t123331, SITE(84206)); t123331; });
}
for (Walk t123332(listed({TX(572), TX(522), TX(6829), TX(6830), TX(315), TX(6701), TX(6831), TX(6832), TX(6833), TX(1755), TX(6834), TX(6835)})); t123332.next();) { Value k_56594 = t123332.now();
if (equal(Value(kindOf(element(q2_56593, k_56594))), TX(100))) {
(void)({ const Value t123334 = ({ const Value t123333[] = {element(q2_56593, k_56594)}; call(G.P9_1198, undefined, t123333, uint32_t(1)); }); put(q2_56593, k_56594, t123334); t123334; });
}
}
if (truthy(get(q2_56593, NM(780), SITE(84207)))) {
(void)({ const Value t123336 = listed({({ const Value t123335[] = {element(get(q2_56593, NM(780), SITE(84208)), 0.0)}; call(G.P9_1198, undefined, t123335, uint32_t(1)); }), element(get(q2_56593, NM(780), SITE(84209)), 1.0)}); set(q2_56593, NM(780), t123336, SITE(84210)); t123336; });
}
if (truthy(get(q2_56593, NM(1012), SITE(84211)))) {
(void)({ const Value t123339 = ({ const Value t123337 = get(q2_56593, NM(1012), SITE(84212)); ({ const Value t123338[] = {Value(function(w8849, "", 1, {}, 2))}; invoke(t123337, NM(16), SITE(84213), t123338, uint32_t(1)); }); }); set(q2_56593, NM(1012), t123339, SITE(84214)); t123339; });
}
(void)({ const bool t123340 = true; set(q2_56593, NM(1215), Value(t123340), SITE(84215)); t123340; });
return q2_56593;
}
// function 39769
Value w8858(const Call& c) { Globals& G = *now_; (void)c;   const double s2_56629 = num(c.fn->held_()[0]);  Value q3_56634 = c[0]; 
return Value((((!equal(get(q3_56634, NM(56), SITE(84277)), TX(172)) && !equal(get(q3_56634, NM(56), SITE(84278)), TX(195))) && !equal(get(q3_56634, NM(56), SITE(84279)), TX(176))) || (equal(get(q3_56634, NM(56), SITE(84280)), TX(195)) && (std::fabs(({ double t123401 = (num(get(q3_56634, NM(77), SITE(84281))) - s2_56629); (t123401 + G.SIGN2_1214); })) < 40.0))));
}
// step 39798
Value w8865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t123437 = c[0]; needObject(t123437); Value s2_56662 = get(t123437, NM(77), SITE(84314)); Value v_56663 = get(t123437, NM(167), SITE(84315)); Value time_56664 = get(t123437, NM(123), SITE(84316)); Value t123438 = get(t123437, NM(58), SITE(84317)); if (t123438.undef()) t123438 = Value(4.6); Value len2_56665 = t123438; Value t123439 = get(t123437, NM(203), SITE(84318)); if (t123439.undef()) t123439 = Value(0.0); Value dark5_56666 = t123439; Value here3_56667 = get(t123437, NM(120), SITE(84319)); Value doy_56668 = get(t123437, NM(333), SITE(84320)); Value t123440 = get(t123437, NM(1391), SITE(84321)); if (t123440.undef()) t123440 = Value(array()); Value cars6_56669 = t123440; Value t123441 = get(t123437, NM(1334), SITE(84322)); if (t123441.undef()) t123441 = Value((-99.0)); Value alarm_56670 = t123441; Value t123442 = get(t123437, NM(479), SITE(84323)); if (t123442.undef()) t123442 = Value(false); Value over21_56671 = t123442; 
(void)({ const Value t123443 = over21_56671; set(self, NM(479), t123443, SITE(84324)); t123443; });
Value dt_56672 = (looseEqual(get(self, NM(122), SITE(84326)), null) ? Value(0.0) : ({ const Value t123444[] = {Value((num(time_56664) - num(get(self, NM(122), SITE(84325))))), Value(0.0), Value(0.25)}; call(G.clamp4_222, undefined, t123444, uint32_t(3)); })); bool jump_56673 = (looseEqual(get(self, NM(122), SITE(84327)), null) || (std::fabs((num(s2_56662) - num(get(self, NM(77), SITE(84328))))) > 400.0));
(void)({ const Value t123445 = time_56664; set(self, NM(122), t123445, SITE(84329)); t123445; });
(void)({ const Value t123446 = s2_56662; set(self, NM(77), t123446, SITE(84330)); t123446; });
(void)({ const Value t123447 = v_56663; set(self, NM(167), t123447, SITE(84331)); t123447; });
(void)({ const Value t123448 = dark5_56666; set(self, NM(203), t123448, SITE(84332)); t123448; });
(void)({ const Value t123449 = here3_56667; set(self, NM(120), t123449, SITE(84333)); t123449; });
(void)({ const Value t123450 = doy_56668; set(self, NM(333), t123450, SITE(84334)); t123450; });
if (!truthy(get(get(get(self, NM(4), SITE(84335)), NM(78), SITE(84336)), NM(2729), SITE(84337)))) {
return undefined;
}
Value R3_56674 = get(self, NM(198), SITE(84338)); double a2_56675 = std::floor(({ double t123451 = (num(s2_56662) - 900.0); (t123451 / G.CELL6_1211); })); double b_56676 = std::floor(({ Value t123452 = add(s2_56662, R3_56674); (num(t123452) / G.CELL6_1211); }));
{ double n3_56677 = a2_56675;
for (; (n3_56677 <= b_56676); (n3_56677 = (n3_56677 + 1.0))) {
{
Value p_56678 = ({ const Value t123454 = self; ({ const Value t123455[] = {Value(n3_56677)}; invoke(t123454, NM(826), SITE(84339), t123455, uint32_t(1)); }); });
if (truthy(({ const Value t123461 = ({ const bool t123458 = !truthy(p_56678); t123458 ? Value(t123458) : ({ const Value t123456 = get(self, NM(790), SITE(84340)); ({ const Value t123457[] = {Value(n3_56677)}; invoke(t123456, NM(57), SITE(84341), t123457, uint32_t(1)); }); }); }); truthy(t123461) ? t123461 : ({ const Value t123459 = get(self, NM(860), SITE(84342)); ({ const Value t123460[] = {Value(n3_56677)}; invoke(t123459, NM(57), SITE(84343), t123460, uint32_t(1)); }); }); }))) {
continue;
}
double d_56679 = (num(get(p_56678, NM(77), SITE(84344))) - num(s2_56662));
if ((less(Value(d_56679), R3_56674, 1) || ((d_56679 < (-60.0)) && !jump_56673))) {
continue;
}
if ((d_56679 < Jmin(400.0, (num(R3_56674) * 0.6)))) {
{
(void)({ const Value t123462 = get(self, NM(860), SITE(84345)); ({ const Value t123463[] = {Value(n3_56677), Value(1.0)}; invoke(t123462, NM(179), SITE(84346), t123463, uint32_t(2)); }); });
continue;
}
}
Value g_56680 = ({ const Value t123464 = self; ({ const Value t123465[] = {p_56678}; invoke(t123464, NM(1188), SITE(84347), t123465, uint32_t(1)); }); });
if (truthy(g_56680)) {
(void)({ const Value t123466 = get(self, NM(790), SITE(84348)); ({ const Value t123467[] = {Value(n3_56677), g_56680}; invoke(t123466, NM(179), SITE(84349), t123467, uint32_t(2)); }); });
} else {
(void)({ const Value t123468 = get(self, NM(860), SITE(84350)); ({ const Value t123469[] = {Value(n3_56677), Value(1.0)}; invoke(t123468, NM(179), SITE(84351), t123469, uint32_t(2)); }); });
}
}
} }
for (Walk t123470(({ const Value t123471 = get(self, NM(860), SITE(84352)); invoke(t123471, NM(442), SITE(84353), nullptr, uint32_t(0)); })); t123470.next();) { Value n3_56681 = t123470.now();
if (({ double t123473 = std::fabs((({ Value t123472 = add(n3_56681, Value(0.5)); (num(t123472) * G.CELL6_1211); }) - num(s2_56662))); (t123473 > (G.CELL6_1211 * 1.5)); })) {
(void)({ const Value t123474 = get(self, NM(860), SITE(84354)); ({ const Value t123475[] = {n3_56681}; invoke(t123474, NM(496), SITE(84355), t123475, uint32_t(1)); }); });
}
}
for (Walk t123476(get(self, NM(790), SITE(84356))); t123476.next();) { const Value t123477 = listOf(t123476.now()); Value n3_56682 = element(t123477, 0.0); Value g_56683 = element(t123477, 1.0);
{
if (({ double t123478 = std::fabs((num(get(g_56683, NM(77), SITE(84357))) - num(s2_56662))); less(Value(t123478), add(R3_56674, Value(900.0)), 1); })) {
{
(void)({ const Value t123479 = get(self, NM(790), SITE(84358)); ({ const Value t123480[] = {n3_56682}; invoke(t123479, NM(496), SITE(84359), t123480, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t123481 = self; ({ const Value t123482[] = {g_56683, dt_56672, s2_56662, v_56663, len2_56665, cars6_56669, Value(((num(time_56664) - num(alarm_56670)) < 4.0))}; invoke(t123481, NM(1447), SITE(84360), t123482, uint32_t(7)); }); });
}
}
return undefined;
}
// room 40929
Value w8900(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_56828 = 0.0;
for (Walk t123769(({ const Value t123770 = G.kept3_1241; invoke(t123770, NM(1296), SITE(84620), nullptr, uint32_t(0)); })); t123769.next();) { Value m3_56829 = t123769.now();
(void)(sum5_56828 = ({ double t123772 = sum5_56828; (t123772 + (truthy(m3_56829) ? (({ Value t123771 = get(get(m3_56829, NM(271), SITE(84621)), NM(27), SITE(84622)); (num(t123771) * num(get(get(m3_56829, NM(271), SITE(84623)), NM(40), SITE(84624)))); }) * 8.0) : 0.0)); }));
}
for (Walk t123773(G.kept3_1241); t123773.next();) { const Value t123774 = listOf(t123773.now()); Value k_56830 = element(t123774, 0.0); Value m3_56831 = element(t123774, 1.0);
{
if (({ double t123775 = sum5_56828; (t123775 <= G.ROOM2_1243); })) {
break;
}
if (truthy(({ const Value t123776 = m3_56831; !truthy(t123776) ? t123776 : Value(less(get(G.kept3_1241, NM(177), SITE(84625)), Value(1.0), 1)); }))) {
{
(void)(sum5_56828 = ({ double t123778 = sum5_56828; (t123778 - (({ Value t123777 = get(get(m3_56831, NM(271), SITE(84626)), NM(27), SITE(84627)); (num(t123777) * num(get(get(m3_56831, NM(271), SITE(84628)), NM(40), SITE(84629)))); }) * 8.0)); }));
(void)({ Value t123781 = get(m3_56831, NM(271), SITE(84632)); ({ const double t123780 = ({ const double t123779 = 0.0; set(get(m3_56831, NM(315), SITE(84630)), NM(27), Value(t123779), SITE(84631)); t123779; }); set(t123781, NM(27), Value(t123780), SITE(84633)); t123780; }); });
if (truthy(get(m3_56831, NM(1026), SITE(84634)))) {
(void)({ const double t123782 = 0.0; set(get(m3_56831, NM(1026), SITE(84635)), NM(27), Value(t123782), SITE(84636)); t123782; });
}
(void)({ const Value t123783 = G.kept3_1241; ({ const Value t123784[] = {k_56830}; invoke(t123783, NM(496), SITE(84637), t123784, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// starSide 46143
Value w9032(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_6158;
}
// fires 46176
Value w9060(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_1515;
}
// function 47832
Value w9270(const Call& c) { (void)c;     Value r_58360 = c[0]; Value i_58361 = c[1]; 
(void)({ const Value t126325 = i_58361; set(r_58360, NM(1186), t126325, SITE(85524)); t126325; });
return undefined;
}
// draw 49560
Value w9375(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_58883 = c.fn->held_()[0]; const Value y_58888 = c.fn->held_()[1]; const Value x_58889 = c.fn->held_()[2]; const double m3_58890 = num(c.fn->held_()[3]);   
return ({ const Value t128310 = self; ({ const Value t128311[] = {K_58883, y_58888, x_58889, Value(m3_58890)}; invoke(t128310, NM(2924), SITE(87372), t128311, uint32_t(4)); }); });
}
// function 49651
Value w9383(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_58903 = c.fn->held_()[0]; const Value h4_58902 = c.fn->held_()[1]; const Value X_58933 = c.fn->held_()[2]; const Value c2_58895 = c.fn->held_()[3]; const double side7_58913 = num(c.fn->held_()[4]); const Value P14_58900 = c.fn->held_()[5];   
Value f3_58934 = ({ const Value t128456[] = {st4_58903, Value((0.24 + (0.08 * num(({ const Value t128457[] = {add(Value(30.0), X_58933)}; call(h4_58902, undefined, t128457, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t128458[] = {add(Value(30.0), X_58933)}; call(h4_58902, undefined, t128458, uint32_t(1)); })))))}; call(G.ease_225, undefined, t128456, uint32_t(3)); });
(void)({ const Value t128459 = c2_58895; ({ const Value t128460[] = {Value(((side7_58913 * num(f3_58934)) * 1.5))}; invoke(t128459, NM(556), SITE(87462), t128460, uint32_t(1)); }); });
(void)({ const Value t128461 = c2_58895; ({ const Value t128462[] = {Value(0.0), Value((num(f3_58934) * 0.2))}; invoke(t128461, NM(180), SITE(87463), t128462, uint32_t(2)); }); });
(void)({ const Value t128463 = c2_58895; ({ const Value t128464[] = {Value((less(X_58933, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t128463, NM(155), SITE(87464), t128464, uint32_t(2)); }); });
(void)({ const Value t128465 = self; ({ const Value t128466[] = {c2_58895, ({ const Value t128467[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P14_58900, undefined, t128467, uint32_t(1)); }), Value(0.0)}; invoke(t128465, NM(538), SITE(87465), t128466, uint32_t(3)); }); });
return undefined;
}
// function 49726
Value w9387(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_58895 = c.fn->held_()[0]; const double side7_58913 = num(c.fn->held_()[1]); const Value st4_58903 = c.fn->held_()[2]; const Value P14_58900 = c.fn->held_()[3]; const bool white2_58910 = truthy(c.fn->held_()[4]); const Value snow2_58911 = c.fn->held_()[5];   
(void)({ const Value t128555 = c2_58895; ({ const Value t128556[] = {Value(((side7_58913 * num(({ const Value t128557[] = {st4_58903, Value(0.3), Value(0.42)}; call(G.ease_225, undefined, t128557, uint32_t(3)); }))) * 1.45))}; invoke(t128555, NM(556), SITE(87518), t128556, uint32_t(1)); }); });
(void)({ const Value t128558 = self; ({ const Value t128559[] = {c2_58895, ({ const Value t128560[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P14_58900, undefined, t128560, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t128558, NM(2922), SITE(87519), t128559, uint32_t(4)); }); });
if (white2_58910) {
{
(void)({ const Value t128561 = snow2_58911; set(c2_58895, NM(25), t128561, SITE(87520)); t128561; });
(void)({ const Value t128562 = c2_58895; ({ const Value t128563[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t128562, NM(44), SITE(87521), t128563, uint32_t(4)); }); });
}
}
return undefined;
}
// bend 50236
Value w9429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59190 = c[0]; Value i_59191 = c[1]; Value name_59192 = c[2]; 
Value b_59193 = get(self, NM(2268), SITE(88121));
if ((less(b_59193, Value(0.035), 0) && less(b_59193, Value((-0.035)), 1))) {
return Value(0.0);
}
Value t_59194 = get(self, NM(123), SITE(88122)); double wave_59195 = ({ double t129272 = (0.72 + (0.38 * std::sin(num(({ double t129270 = ({ double t129269 = (num(x_59190) * 0.013); (t129269 + (num(t_59194) * (less(b_59193, Value(0.0), 0) ? 1.7 : (-1.7)))); }); add(Value(t129270), get(get(self, NM(770), SITE(88123)), NM(236), SITE(88124))); }))))); (t129272 + (0.14 * std::sin(({ double t129271 = (num(t_59194) * 5.1); (t129271 + (num(i_59191) * 2.3)); })))); });
return Value(({ double t129274 = ((num(b_59193) * 0.62) * wave_59195); (t129274 * num(({ const Value t129273 = element(G.STIFF_1483, name_59192); !t129273.none() ? t129273 : Value(0.8); }))); }));
}
// sack 52192
Value w9634(const Call& c) { Globals& G = *now_; (void)c;     Value p_60519 = c[0]; Value t131938 = c[1]; if (t131938.undef()) t131938 = Value(0.55); Value h4_60520 = t131938; 
(void)({ const Value t131939 = p_60519; ({ const Value t131940[] = {glue({TX(1643), Value(((-num(h4_60520)) * 0.36)), TX(7207), Value(((-num(h4_60520)) * 0.46)), TX(197), Value((num(h4_60520) * 0.5)), TX(197), Value(((-num(h4_60520)) * 0.22)), TX(197), Value((num(h4_60520) * 0.82)), TX(1894), Value(((-num(h4_60520)) * 0.28)), TX(197), h4_60520, TX(1891), Value((num(h4_60520) * 0.28)), TX(1894), Value((num(h4_60520) * 0.22)), TX(197), Value((num(h4_60520) * 0.82)), TX(1525), Value((num(h4_60520) * 0.46)), TX(197), Value((num(h4_60520) * 0.5)), TX(197), Value((num(h4_60520) * 0.36)), TX(6694)}), TX(7208), G.INK4_1561, Value(0.01)}; invoke(t131939, NM(217), SITE(90052), t131940, uint32_t(4)); }); });
{ double n3_60521 = 0.0;
for (; (n3_60521 < 5.0); (n3_60521 = (n3_60521 + 1.0))) {
(void)({ const Value t131942 = p_60519; ({ const Value t131943[] = {listed({listed({Value(((-num(h4_60520)) * 0.34)), Value((num(h4_60520) * (0.12 + (n3_60521 * 0.15))))}), listed({Value((num(h4_60520) * 0.34)), Value((num(h4_60520) * (0.1 + (n3_60521 * 0.15))))})}), TX(7209), Value(0.007)}; invoke(t131942, NM(183), SITE(90053), t131943, uint32_t(3)); }); });
} }
(void)({ const Value t131944 = p_60519; ({ const Value t131945[] = {TX(7210), Value(0.0), Value((num(h4_60520) * 0.34)), Value((num(h4_60520) * 0.18)), TX(7211)}; invoke(t131944, NM(122), SITE(90054), t131945, uint32_t(5)); }); });
for (Walk t131946(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t131946.next();) { const Value t131947 = listOf(t131946.now()); Value a2_60522 = element(t131947, 0.0); Value b_60523 = element(t131947, 1.0);
(void)({ const Value t131948 = p_60519; ({ const Value t131949[] = {Value((num(a2_60522) * num(h4_60520))), Value((num(b_60523) * num(h4_60520))), Value(function(w9635, "", 1, {h4_60520}, 2))}; invoke(t131948, NM(431), SITE(90055), t131949, uint32_t(3)); }); });
}
return undefined;
}
// mesh 52256
Value w9644(const Call& c) { Globals& G = *now_; (void)c;     Value p_60551 = c[0]; Value x_60552 = c[1]; Value push_60553 = c[2]; Value near13_60554 = c[3]; 
double y12_60555 = 2.0;
for (Walk t132026((truthy(near13_60554) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t132026.next();) { Value q2_60558 = t132026.now();
{
Value l_60559 = Value(array());
{ double y_60560 = 0.0;
for (; (y_60560 <= (y12_60555 + 0.01)); (void)(y_60560 = (y_60560 + 0.1))) {
(void)({ const Value t132028 = l_60559; ({ const Value t132029[] = {listed({({ Value t132030 = f9645(y_60560, x_60552, push_60553, y12_60555, near13_60554); add(t132030, Value((num(q2_60558) * (1.0 - (0.25 * num(push_60553)))))); }), Value(y_60560)})}; invoke(t132028, NM(2), SITE(90104), t132029, uint32_t(1)); }); });
} }
(void)({ const Value t132031 = p_60551; ({ const Value t132032[] = {l_60559, TX(7226), Value(0.04)}; invoke(t132031, NM(183), SITE(90105), t132032, uint32_t(3)); }); });
(void)({ const Value t132033 = p_60551; ({ const Value t132034[] = {l_60559, TX(1719), Value(0.026)}; invoke(t132033, NM(183), SITE(90106), t132034, uint32_t(3)); }); });
}
}
{ double y_60561 = 0.12;
for (; (y_60561 < y12_60555); (void)(y_60561 = (y_60561 + 0.22))) {
(void)({ const Value t132036 = p_60551; ({ const Value t132037[] = {listed({listed({f9645(y_60561, x_60552, push_60553, y12_60555, near13_60554), Value(y_60561)}), listed({({ Value t132039 = f9645(y_60561, x_60552, push_60553, y12_60555, near13_60554); add(t132039, Value(({ double t132038 = (truthy(near13_60554) ? 0.52 : 0.4); (t132038 * (1.0 - (0.25 * num(push_60553)))); }))); }), Value((y_60561 + 0.02))})}), TX(1720), Value(0.02)}; invoke(t132036, NM(183), SITE(90107), t132037, uint32_t(3)); }); });
} }
if (truthy(near13_60554)) {
{
(void)({ const Value t132040 = p_60551; ({ const Value t132041[] = {add(x_60552, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1734), G.INK4_1561, Value(0.02)}; invoke(t132040, NM(126), SITE(90108), t132041, uint32_t(7)); }); });
{ double y_60562 = 0.2;
for (; (y_60562 < 2.1); (void)(y_60562 = (y_60562 + 0.4))) {
(void)({ const Value t132043 = p_60551; ({ const Value t132044[] = {add(x_60552, Value(0.56)), Value(y_60562), Value(0.1), Value(0.16), TX(1710), Value(0.0)}; invoke(t132043, NM(126), SITE(90109), t132044, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// palm 59306
Value w9811(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61429 = c[0]; Value a2_61430 = c[1]; Value b_61431 = c[2]; Value h4_61432 = c[3]; Value t133738 = c[4]; if (t133738.undef()) t133738 = Value(0.0); Value n3_61433 = t133738; 
double lean5_61434 = ((num(({ const Value t133739[] = {n3_61433, Value(71.0)}; call(G.hash_226, undefined, t133739, uint32_t(2)); })) - 0.5) * 0.5); Value X_61435 = add(a2_61430, Value(lean5_61434)); Value Y_61436 = add(b_61431, h4_61432); bool near13_61437 = less(get(P14_61429, NM(235), SITE(91212)), Value(3.0), 1); Value bark2_61438 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t133740 = P14_61429; ({ const Value t133741[] = {listed({listed({Value((num(a2_61430) - 0.27)), b_61431}), listed({Value((num(add(a2_61430, Value((lean5_61434 * 0.5)))) - 0.19)), add(b_61431, Value((num(h4_61432) * 0.5)))}), listed({Value((num(X_61435) - 0.17)), Y_61436}), listed({add(X_61435, Value(0.17)), Y_61436}), listed({add(add(a2_61430, Value((lean5_61434 * 0.5))), Value(0.19)), add(b_61431, Value((num(h4_61432) * 0.5)))}), listed({add(a2_61430, Value(0.27)), b_61431})}), bark2_61438, Value(near13_61437)}; invoke(t133740, NM(245), SITE(91213), t133741, uint32_t(3)); }); });
if (less(get(P14_61429, NM(235), SITE(91214)), Value(9.0), 1)) {
(void)({ const Value t133742 = P14_61429; ({ const Value t133743[] = {({ const Value t133744 = global(NM(154), SITE(91215)); ({ const Value t133745[] = {made(SHAPE(11), {Value(double(i32((num(h4_61432) * 2.2)) | i32(0.0)))}), Value(function(w9812, "", 2, {h4_61432, a2_61430, Value(lean5_61434), b_61431}, 2))}; invoke(t133744, NM(100), SITE(91216), t133745, uint32_t(2)); }); }), ({ const Value t133746 = get(P14_61429, NM(988), SITE(91217)); ({ const Value t133747[] = {G.BLACK2_395, Value(0.28)}; invoke(t133746, NM(233), SITE(91218), t133747, uint32_t(2)); }); }), Value(0.8)}; invoke(t133742, NM(246), SITE(91219), t133743, uint32_t(3)); }); });
}

{ double e_61456 = 0.0;
for (; (e_61456 < 8.0); (e_61456 = (e_61456 + 1.0))) {
(void)({ double t133752 = ((-0.2) + ((1.4 * ({ double t133750 = e_61456; (t133750 + (0.5 * num(({ const Value t133749[] = {n3_61433, Value(e_61456), Value(3.0)}; call(G.hash_226, undefined, t133749, uint32_t(3)); })))); })) / 7.5)); double t133753 = (1.7 + (0.35 * num(({ const Value t133751[] = {n3_61433, Value(e_61456)}; call(G.hash_226, undefined, t133751, uint32_t(2)); })))); f9813(t133752, t133753, listed({Value(58.0), Value(84.0), Value(50.0)}), X_61435, Y_61436, P14_61429); });
} }
(void)({ const Value t133754 = P14_61429; ({ const Value t133755[] = {listed({listed({Value((num(X_61435) - 0.18)), Value((num(Y_61436) - 1.05))}), listed({Value((num(X_61435) - 0.42)), Value((num(Y_61436) - 0.3))}), listed({Value((num(X_61435) - 0.3)), add(Y_61436, Value(0.12))}), listed({add(X_61435, Value(0.3)), add(Y_61436, Value(0.12))}), listed({add(X_61435, Value(0.42)), Value((num(Y_61436) - 0.3))}), listed({add(X_61435, Value(0.18)), Value((num(Y_61436) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near13_61437)}; invoke(t133754, NM(245), SITE(91220), t133755, uint32_t(3)); }); });
{ double e_61457 = 0.0;
for (; (e_61457 < 9.0); (e_61457 = (e_61457 + 1.0))) {
(void)({ double t133760 = ((-0.12) + ((1.24 * ({ double t133758 = e_61457; (t133758 + (0.5 * num(({ const Value t133757[] = {n3_61433, Value(e_61457), Value(4.0)}; call(G.hash_226, undefined, t133757, uint32_t(3)); })))); })) / 8.5)); double t133761 = (1.9 + (0.4 * num(({ const Value t133759[] = {n3_61433, Value(e_61457), Value(1.0)}; call(G.hash_226, undefined, t133759, uint32_t(3)); })))); f9813(t133760, t133761, listed({Value(78.0), Value(108.0), Value(62.0)}), X_61435, Y_61436, P14_61429); });
} }
return undefined;
}
// r 60127
Value w9876(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_61969 = c.fn->held_()[0];  Value n3_61970 = c[0]; 
return ({ const Value t135263[] = {seed2_61969, n3_61970}; call(G.hash_226, undefined, t135263, uint32_t(2)); });
}
// r 60751
Value f9966(Value n3_62391, Value o_62380) { Globals& G = *now_; 
return ({ const Value t136226[] = {get(o_62380, NM(106), SITE(92719)), n3_62391}; call(G.hash_226, undefined, t136226, uint32_t(2)); });
}
Value w9966(const Call& c) { (void)c; const Value o_62380 = c.fn->held_()[0]; return Value(f9966(c[0], o_62380)); }
// boccia 61234
Value w10018(const Call& c) { Globals& G = *now_; (void)c;     Value K_62541 = c[0]; Value q2_62542 = c[1]; Value T4_62543 = c[2]; 
Value P14_62544 = f126(K_62541, T4_62543, undefined);
(void)({ const Value t136422 = P14_62544; ({ const Value t136423[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t136422, NM(82), SITE(92876), t136423, uint32_t(5)); }); });
(void)({ const Value t136424 = P14_62544; ({ const Value t136425[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t136424, NM(246), SITE(92877), t136425, uint32_t(3)); }); });
for (Walk t136426(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t136426.next();) { const Value t136427 = listOf(t136426.now()); Value a2_62546 = element(t136427, 0.0); Value c2_62547 = element(t136427, 1.0);
(void)({ const Value t136428 = P14_62544; ({ const Value t136429[] = {a2_62546, Value(0.22), Value(0.11), c2_62547}; invoke(t136428, NM(231), SITE(92878), t136429, uint32_t(4)); }); });
}
(void)({ const Value t136430 = P14_62544; ({ const Value t136431[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_393}; invoke(t136430, NM(231), SITE(92879), t136431, uint32_t(4)); }); });
if (!truthy(({ const Value t136432[] = {K_62541}; call(G.out4_1856, undefined, t136432, uint32_t(1)); }))) {
return undefined;
}
double u_62545 = Jmod(num(get(K_62541, NM(123), SITE(92880))), 7.0);
(void)({ const Value t136433[] = {K_62541, q2_62542, Value((-7.4)), made(SHAPE(1291), {((u_62545 < 1.2) ? TX(959) : TX(61)), Value(1.0), Value(2.0), TX(7361)})}; call(G.one3_1859, undefined, t136433, uint32_t(4)); });
if (((u_62545 > 0.9) && (u_62545 < 3.0))) {
(void)({ const Value t136434 = P14_62544; ({ const Value t136435[] = {Value(((-6.6) + (9.6 * num(({ const Value t136436[] = {Value(u_62545), Value(0.9), Value(3.0)}; call(G.ease_225, undefined, t136436, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t136434, NM(231), SITE(92881), t136435, uint32_t(4)); }); });
}
{ double e_62548 = 0.0;
for (; (e_62548 < 3.0); (e_62548 = (e_62548 + 1.0))) {
(void)({ const Value t136438[] = {K_62541, q2_62542, Value((6.4 + (e_62548 * 1.1))), made(SHAPE(1598), {Value((-1.0)), Value((truthy(double(i32(e_62548) & i32(1.0))) ? 2.0 : 0.0)), TX(7362), ((e_62548 == 2.0) ? TX(934) : ({ 0.0; undefined; }))}), Value((e_62548 + 1.0))}; call(G.one3_1859, undefined, t136438, uint32_t(5)); });
} }
return undefined;
}
// ready5 62027
Value w10089(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62865 = c[0]; 
for (Walk t137192(G.KEYS2_1881); t137192.next();) { Value k_62866 = t137192.now();
if (equal(Value(kindOf(element(q2_62865, k_62866))), TX(100))) {
(void)({ const Value t137194 = ({ const Value t137193[] = {element(q2_62865, k_62866)}; call(G.P23_1879, undefined, t137193, uint32_t(1)); }); put(q2_62865, k_62866, t137194); t137194; });
}
}
return q2_62865;
}
// function 63839
Value w10255(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63777 = c[0]; Value i_63778 = c[1]; 
return ({ const Value t139844[] = {q2_63777, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_63778), Value(0.6)}; call(G.mix3_223, undefined, t139844, uint32_t(3)); });
}
// ponderosa 63957
Value w10282(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139974[] = {Value(6.0), G.jeffrey_1962}; call(G.set4_1957, undefined, t139974, uint32_t(2)); });
}
// function 64739
Value w10334(const Call& c) { (void)c;   const Value k_64088 = c.fn->held_()[0];  Value q2_64089 = c[0]; 
return ({ const Value t140272 = k_64088; ({ const Value t140273[] = {element(q2_64089, 0.0)}; invoke(t140272, NM(277), SITE(95246), t140273, uint32_t(1)); }); });
}
// dip 65254
Value w10353(const Call& c) { Globals& G = *now_; (void)c;     Value z_64117 = c[0]; 
return Value((232.0 * num(({ const Value t140292[] = {z_64117, Value(5000.0), Value(14500.0)}; call(G.ease_225, undefined, t140292, uint32_t(3)); }))));
}
// lap 65666
Value w10371(const Call& c) { Globals& G = *now_; (void)c;     Value t_64174 = c[0]; Value v_64175 = c[1]; Value half5_64176 = c[2]; Value R3_64177 = c[3]; 
Value d_64178 = ({ const Value t140364[] = {Value((num(t_64174) * num(v_64175))), Value(({ double t140365 = (4.0 * num(half5_64176)); (t140365 + (G.TAU35_2034 * num(R3_64177))); }))}; call(G.mod_2035, undefined, t140364, uint32_t(2)); });
if (({ Value t140366 = d_64178; less(t140366, Value((2.0 * num(half5_64176))), 0); })) {
return listed({Value((num(d_64178) - num(half5_64176))), Value(0.0), Value(1.0)});
}
(void)(d_64178 = Value(({ Value t140367 = d_64178; (num(t140367) - (2.0 * num(half5_64176))); })));
if (({ Value t140368 = d_64178; less(t140368, Value((M_PI * num(R3_64177))), 0); })) {
{
double a3_64180 = (num(d_64178) / num(R3_64177));
return listed({add(half5_64176, Value((num(R3_64177) * std::sin(a3_64180)))), Value((num(R3_64177) * (1.0 - std::cos(a3_64180)))), Value(std::cos(a3_64180))});
}
}
(void)(d_64178 = Value(({ Value t140369 = d_64178; (num(t140369) - (M_PI * num(R3_64177))); })));
if (({ Value t140370 = d_64178; less(t140370, Value((2.0 * num(half5_64176))), 0); })) {
return listed({Value((num(half5_64176) - num(d_64178))), Value((2.0 * num(R3_64177))), Value((-1.0))});
}
double a2_64179 = (({ Value t140371 = d_64178; (num(t140371) - (2.0 * num(half5_64176))); }) / num(R3_64177));
return listed({Value(({ double t140372 = (-num(half5_64176)); (t140372 - (num(R3_64177) * std::sin(a2_64179))); })), Value((num(R3_64177) * (1.0 + std::cos(a2_64179)))), Value((-std::cos(a2_64179)))});
}
// function 65898
Value w10406(const Call& c) { (void)c;     Value q2_64380 = c[0]; 
return Value(({ double t140779 = std::fabs((num(element(q2_64380, 0.0)) - 1.0)); (t140779 < ((num(element(q2_64380, 2.0)) * 0.4) + 1.0)); }));
}
// shorehouses 66691
Value w10476(const Call& c) { Globals& G = *now_; (void)c;     Value K_64836 = c[0]; Value i_64837 = c[1]; Value T4_64838 = c[2]; 
Value o_64839 = ({ const Value t142155[] = {K_64836, i_64837, T4_64838, Value(16.0)}; call(G.across_1769, undefined, t142155, uint32_t(4)); });
if (!truthy(o_64839)) {
return undefined;
}
Value P14_64840 = ({ const Value t142156[] = {K_64836, get(o_64839, NM(830), SITE(96371)), made(SHAPE(807), {Value(Jmax(1.0, (0.9 / num(get(get(o_64839, NM(830), SITE(96372)), NM(235), SITE(96373))))))})}; call(G.kit3_2042, undefined, t142156, uint32_t(3)); });
{ double e_64841 = 0.0;
for (; (e_64841 < 13.0); (e_64841 = (e_64841 + 1.0))) {
(void)({ const Value t142158 = P14_64840; ({ const Value t142159[] = {Value(((-70.0) + (e_64841 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t142160[] = {get(i_64837, NM(106), SITE(96374)), Value(e_64841), Value(8.0)}; call(G.hash_226, undefined, t142160, uint32_t(3)); }))))), TX(105), Value(e_64841)}; invoke(t142158, NM(261), SITE(96375), t142159, uint32_t(5)); }); });
} }
{ double e_64842 = 0.0;
for (; (e_64842 < 4.0); (e_64842 = (e_64842 + 1.0))) {
{
double a2_64843 = ({ double t142163 = ((-58.0) + (e_64842 * 32.0)); (t142163 + (8.0 * num(({ const Value t142162[] = {get(i_64837, NM(106), SITE(96376)), Value(e_64842)}; call(G.hash_226, undefined, t142162, uint32_t(2)); })))); }); double w_64844 = (13.0 + (6.0 * num(({ const Value t142164[] = {get(i_64837, NM(106), SITE(96377)), Value(e_64842), Value(1.0)}; call(G.hash_226, undefined, t142164, uint32_t(3)); })))); Value q2_64845 = ({ Value t142166 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t142166, Jmod(num(({ double t142165 = e_64842; add(Value(t142165), get(i_64837, NM(106), SITE(96378))); })), 4.0)); });
(void)({ const Value t142167 = P14_64840; ({ const Value t142168[] = {Value(a2_64843), Value((-1.0)), Value(w_64844), Value(6.4), Value((w_64844 * 0.36)), q2_64845, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t142167, NM(253), SITE(96379), t142168, uint32_t(8)); }); });
(void)({ const Value t142169 = P14_64840; ({ const Value t142170[] = {listed({listed({Value((a2_64843 + (w_64844 * 0.3))), Value(0.0)}), listed({Value((a2_64843 + (w_64844 * 0.3))), Value(6.0)}), listed({Value((a2_64843 + (w_64844 / 2.0))), Value((6.0 + (w_64844 * 0.2)))}), listed({Value((a2_64843 + (w_64844 * 0.7))), Value(6.0)}), listed({Value((a2_64843 + (w_64844 * 0.7))), Value(0.0)})}), ({ const Value t142171 = K_64836; ({ const Value t142172[] = {({ const Value t142173 = K_64836; ({ const Value t142174[] = {({ const Value t142175 = get(K_64836, NM(171), SITE(96380)); ({ const Value t142176[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t142175, NM(267), SITE(96381), t142176, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t142177 = get(K_64836, NM(171), SITE(96382)); ({ const Value t142178[] = {({ const Value t142179[] = {get(i_64837, NM(106), SITE(96383)), Value(e_64842), Value(5.0)}; call(G.hash_226, undefined, t142179, uint32_t(3)); }), ({ const Value t142180[] = {get(i_64837, NM(106), SITE(96384)), Value(e_64842), Value(6.0)}; call(G.hash_226, undefined, t142180, uint32_t(3)); })}; invoke(t142177, NM(269), SITE(96385), t142178, uint32_t(2)); }); }))))}; invoke(t142173, NM(234), SITE(96386), t142174, uint32_t(3)); }); })}; invoke(t142171, NM(233), SITE(96387), t142172, uint32_t(1)); }); })}; invoke(t142169, NM(245), SITE(96388), t142170, uint32_t(2)); }); });
(void)({ const Value t142181 = P14_64840; ({ const Value t142182[] = {Value((a2_64843 + (w_64844 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t142181, NM(82), SITE(96389), t142182, uint32_t(5)); }); });
(void)({ const Value t142183 = P14_64840; ({ const Value t142184[] = {Value(((a2_64843 + (w_64844 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t142183, NM(82), SITE(96390), t142184, uint32_t(5)); }); });
}
} }
(void)({ const Value t142185[] = {K_64836, P14_64840, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_405, undefined, t142185, uint32_t(6)); });
return undefined;
}
// function 66965
Value w10502(const Call& c) { (void)c;     Value a2_65020 = c[0]; 
return listed({listed({a2_65020, Value(0.0)}), listed({a2_65020, Value(7.0)})});
}
// function 67231
Value w10537(const Call& c) { (void)c;   const Value q2_65200 = c.fn->held_()[0]; const Value K_65199 = c.fn->held_()[1];  Value X_65207 = c[0]; 
return (less(get(q2_65200, NM(108), SITE(96972)), Value(52.0), 0) ? ({ const Value t143158 = get(K_65199, NM(119), SITE(96967)); ({ const Value t143159[] = {X_65207}; invoke(t143158, NM(40), SITE(96968), t143159, uint32_t(1)); }); }) : ({ const Value t143160 = get(K_65199, NM(78), SITE(96969)); ({ const Value t143161[] = {X_65207, get(q2_65200, NM(108), SITE(96970))}; invoke(t143160, NM(53), SITE(96971), t143161, uint32_t(2)); }); }));
}
// streamliner 67309
Value w10552(const Call& c) { Globals& G = *now_; (void)c;     Value K_65283 = c[0]; Value q2_65284 = c[1]; Value T4_65285 = c[2]; 
Value P14_65286 = f126(K_65283, T4_65285, undefined); Value c2_65287 = ({ Value t143304 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t143304, Jmod(std::fabs(num(get(q2_65284, NM(110), SITE(97067)))), 3.0)); });
(void)({ const Value t143305 = T4_65285; ({ const Value t143306[] = {get(T4_65285, NM(7), SITE(97068)), get(T4_65285, NM(8), SITE(97069)), Value(4.0)}; invoke(t143305, NM(315), SITE(97070), t143306, uint32_t(3)); }); });
(void)({ const Value t143307 = P14_65286; ({ const Value t143308[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_65287}; invoke(t143307, NM(245), SITE(97071), t143308, uint32_t(2)); }); });
(void)({ const Value t143309 = P14_65286; ({ const Value t143310[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t143309, NM(245), SITE(97072), t143310, uint32_t(2)); }); });
(void)({ const Value t143311 = P14_65286; ({ const Value t143312[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t143311, NM(245), SITE(97073), t143312, uint32_t(2)); }); });
(void)({ const Value t143313 = P14_65286; ({ const Value t143314[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_65284, NM(110), SITE(97074)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t143313, NM(37), SITE(97075), t143314, uint32_t(5)); }); });
for (Walk t143315(listed({Value((-3.2)), Value(2.6)})); t143315.next();) { Value a2_65288 = t143315.now();
(void)({ const Value t143316 = P14_65286; ({ const Value t143317[] = {a2_65288, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143316, NM(231), SITE(97076), t143317, uint32_t(4)); }); });
}
if (!truthy(({ const Value t143318[] = {K_65283}; call(G.out5_2065, undefined, t143318, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t143319[] = {K_65283, q2_65284, Value((-6.0)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.one4_2068, undefined, t143319, uint32_t(4)); });
(void)({ const Value t143320[] = {K_65283, q2_65284, Value(1.6), made(SHAPE(1641), {TX(625), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t143320, uint32_t(5)); });
(void)({ const Value t143321[] = {K_65283, q2_65284, Value(6.6), made(SHAPE(1655), {Value((-1.0)), TX(623), TX(6807)}), Value(2.0)}; call(G.one4_2068, undefined, t143321, uint32_t(5)); });
return undefined;
}
// gardeners 67703
Value w10593(const Call& c) { Globals& G = *now_; (void)c;     Value K_65511 = c[0]; Value q2_65512 = c[1]; Value T4_65513 = c[2]; 
Value P14_65514 = f126(K_65511, T4_65513, undefined);
(void)({ const Value t143846[] = {K_65511, q2_65512, Value((-5.0)), TX(1284), Value(5.4), TX(6543)}; call(G.lying2_2073, undefined, t143846, uint32_t(6)); });
for (Walk t143847(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t143847.next();) { const Value t143848 = listOf(t143847.now()); Value a2_65515 = element(t143848, 0.0); Value h4_65516 = element(t143848, 1.0);
{ double e_65517 = 0.0;
for (; (e_65517 < 5.0); (e_65517 = (e_65517 + 1.0))) {
(void)({ const Value t143850 = P14_65514; ({ const Value t143851[] = {listed({listed({listed({a2_65515, Value(0.0)}), listed({add(a2_65515, Value(((e_65517 - 2.0) * 0.34))), Value((num(h4_65516) * (1.0 - (std::fabs((e_65517 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t143850, NM(246), SITE(97429), t143851, uint32_t(3)); }); });
} }
}
(void)({ const Value t143852[] = {K_65511, q2_65512, Value(1.2), made(SHAPE(1679), {TX(625), TX(626), Value(1.0), Value(2.0), TX(6627)})}; call(G.one4_2068, undefined, t143852, uint32_t(4)); });
(void)({ const Value t143853[] = {K_65511, q2_65512, Value(6.6), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(6627)}), Value(1.0)}; call(G.one4_2068, undefined, t143853, uint32_t(5)); });
return undefined;
}
// lions 70382
Value w10875(const Call& c) { Globals& G = *now_; (void)c;     Value K_66933 = c[0]; Value q2_66934 = c[1]; Value T4_66935 = c[2]; 
(void)({ double t146914 = (num(get(q2_66934, NM(77), SITE(99151))) - 1.5); Value t146915 = add(get(q2_66934, NM(108), SITE(99152)), Value(1.5)); Value t146916 = get(q2_66934, NM(110), SITE(99153)); f2608(K_66933, TX(2037), Value(t146914), t146915, Value(5.4), t146916, Value(function(w10876, "", 1, {T4_66935}, 2)), undefined, undefined); });
Value n3_66936 = ({ const Value t146917[] = {T4_66935, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2162, undefined, t146917, uint32_t(4)); });
{ double j_66938 = 0.0;
for (; less(Value(j_66938), n3_66936, 0); (j_66938 = (j_66938 + 1.0))) {
(void)({ const Value t146919 = K_66933; ({ const Value t146920[] = {TX(7952), Value(({ double t146921 = (num(get(q2_66934, NM(77), SITE(99154))) - 3.0); (t146921 + (j_66938 * 2.4)); })), Value(({ Value t146922 = get(q2_66934, NM(108), SITE(99155)); (num(t146922) - (0.6 * double(i32(j_66938) & i32(1.0)))); })), made(SHAPE(1729), {Value((truthy(double(i32(j_66938) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_66938 == 0.0)), Value(({ double t146923 = (num(get(K_66933, NM(123), SITE(99156))) * 0.8); (t146923 + (j_66938 * 2.0)); })), Value(((std::sin(({ double t146924 = (num(get(K_66933, NM(123), SITE(99157))) * 0.3); (t146924 + (j_66938 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t146919, NM(946), SITE(99158), t146920, uint32_t(4)); }); });
} }
if (less(({ const Value t146925 = T4_66935; ({ const Value t146926[] = {Value(5.0)}; invoke(t146925, NM(126), SITE(99159), t146926, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146927 = K_66933; ({ const Value t146928[] = {TX(7953), add(get(q2_66934, NM(77), SITE(99160)), Value(4.6)), get(q2_66934, NM(108), SITE(99161)), made(SHAPE(1730), {Value((-1.0)), Value((num(get(K_66933, NM(123), SITE(99162))) * 0.8))})}; invoke(t146927, NM(946), SITE(99163), t146928, uint32_t(4)); }); });
}
return undefined;
}
// rocks2 70892
Value w10947(const Call& c) { Globals& G = *now_; (void)c;     Value K_67299 = c[0]; Value P14_67300 = c[1]; Value mat5_67301 = c[2]; Value l_67302 = c[3]; Value s2_67303 = c[4]; Value t148004 = c[5]; if (t148004.undef()) t148004 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_67304 = t148004; 
for (Walk t148005(l_67302); t148005.next();) { const Value t148006 = listOf(t148005.now()); Value x_67305 = element(t148006, 0.0); Value y_67306 = element(t148006, 1.0); Value r_67307 = element(t148006, 2.0); Value t148007 = element(t148006, 3.0); if (t148007.undef()) t148007 = Value(0.8); Value k_67308 = t148007;
{
double n3_67309 = 11.0; Value g_67310 = Value(array());
{ double e_67311 = 0.0;
for (; (e_67311 < n3_67309); (e_67311 = (e_67311 + 1.0))) {
{
double a2_67312 = ({ double t148009 = (e_67311 / n3_67309); (t148009 * G.TAU37_2148); }); double q2_67313 = (num(r_67307) * (0.9 + (0.2 * num(({ const Value t148010[] = {s2_67303, Value(e_67311), Value(Jround(({ double t148011 = (num(x_67305) * 7.0); (t148011 + (num(y_67306) * 13.0)); })))}; call(G.hash_226, undefined, t148010, uint32_t(3)); })))));
(void)({ const Value t148012 = g_67310; ({ const Value t148013[] = {listed({add(x_67305, Value((std::cos(a2_67312) * q2_67313))), Value(Jmax((-0.2), num(add(y_67306, Value(((std::sin(a2_67312) * q2_67313) * num(k_67308)))))))})}; invoke(t148012, NM(2), SITE(99857), t148013, uint32_t(1)); }); });
}
} }
(void)({ const Value t148014 = P14_67300; ({ const Value t148015[] = {g_67310, ({ const Value t148016[] = {({ const Value t148017 = K_67299; ({ const Value t148018[] = {col_67304, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t148019[] = {s2_67303, Value(Jround(({ double t148020 = (num(x_67305) * 5.0); (t148020 + (num(r_67307) * 9.0)); })))}; call(G.hash_226, undefined, t148019, uint32_t(2)); }))))}; invoke(t148017, NM(234), SITE(99858), t148018, uint32_t(3)); }); })}; call(mat5_67301, undefined, t148016, uint32_t(1)); })}; invoke(t148014, NM(245), SITE(99859), t148015, uint32_t(2)); }); });
(void)({ const Value t148021 = P14_67300; ({ const Value t148022[] = {listed({listed({add(x_67305, Value((num(r_67307) * 0.15))), add(y_67306, Value(((num(r_67307) * 0.75) * num(k_67308))))}), listed({add(x_67305, Value((num(r_67307) * 0.7))), add(y_67306, Value(((num(r_67307) * 0.55) * num(k_67308))))}), listed({add(x_67305, Value((num(r_67307) * 0.95))), y_67306}), listed({add(x_67305, Value((num(r_67307) * 0.7))), Value(Jmax((-0.2), (num(y_67306) - ((num(r_67307) * 0.6) * num(k_67308)))))}), listed({add(x_67305, Value((num(r_67307) * 0.1))), Value(Jmax((-0.2), (num(y_67306) - ((num(r_67307) * 0.8) * num(k_67308)))))}), listed({add(x_67305, Value((num(r_67307) * 0.45))), y_67306})}), ({ const Value t148023 = K_67299; ({ const Value t148024[] = {G.BLACK9_2151, Value(0.15)}; invoke(t148023, NM(233), SITE(99860), t148024, uint32_t(2)); }); }), Value(false)}; invoke(t148021, NM(245), SITE(99861), t148022, uint32_t(3)); }); });
}
}
return undefined;
}
// pitch 71315
Value w10999(const Call& c) { Globals& G = *now_; (void)c;     Value K_67586 = c[0]; Value i_67587 = c[1]; Value T4_67588 = c[2]; 
if (!truthy(({ const Value t148941[] = {K_67586, i_67587, Value((-38.0)), Value(38.0)}; call(G.wide2_2182, undefined, t148941, uint32_t(4)); }))) {
return undefined;
}
const Value t148942 = K_67586; needObject(t148942); Value c2_67589 = get(t148942, NM(128), SITE(100515)); Value PX_67590 = get(t148942, NM(296), SITE(100516)); Value PY_67591 = get(t148942, NM(297), SITE(100517)); Value y_67592 = ({ const Value t148943 = get(K_67586, NM(78), SITE(100518)); ({ const Value t148944[] = {get(i_67587, NM(77), SITE(100519)), get(i_67587, NM(108), SITE(100520))}; invoke(t148943, NM(53), SITE(100521), t148944, uint32_t(2)); }); }); Value wood4_67594 = ({ const Value t148945 = T4_67588; ({ const Value t148946[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t148945, NM(240), SITE(100522), t148946, uint32_t(1)); }); });
(void)({ const Value t148947 = c2_67589; invoke(t148947, NM(159), SITE(100523), nullptr, uint32_t(0)); });
(void)({ const Value t148948 = c2_67589; ({ const Value t148949[] = {({ const Value t148950[] = {Value((num(get(i_67587, NM(77), SITE(100524))) - 33.0)), Value((num(get(i_67587, NM(108), SITE(100525))) - 6.0))}; call(PX_67590, undefined, t148950, uint32_t(2)); }), f11000(Value((num(get(i_67587, NM(108), SITE(100526))) - 6.0)), PY_67591, y_67592)}; invoke(t148948, NM(166), SITE(100527), t148949, uint32_t(2)); }); });
(void)({ const Value t148951 = c2_67589; ({ const Value t148952[] = {({ const Value t148953[] = {add(get(i_67587, NM(77), SITE(100528)), Value(33.0)), Value((num(get(i_67587, NM(108), SITE(100529))) - 6.0))}; call(PX_67590, undefined, t148953, uint32_t(2)); }), f11000(Value((num(get(i_67587, NM(108), SITE(100530))) - 6.0)), PY_67591, y_67592)}; invoke(t148951, NM(165), SITE(100531), t148952, uint32_t(2)); }); });
(void)({ const Value t148954 = c2_67589; ({ const Value t148955[] = {({ const Value t148956[] = {add(get(i_67587, NM(77), SITE(100532)), Value(33.0)), add(get(i_67587, NM(108), SITE(100533)), Value(13.0))}; call(PX_67590, undefined, t148956, uint32_t(2)); }), f11000(add(get(i_67587, NM(108), SITE(100534)), Value(13.0)), PY_67591, y_67592)}; invoke(t148954, NM(165), SITE(100535), t148955, uint32_t(2)); }); });
(void)({ const Value t148957 = c2_67589; ({ const Value t148958[] = {({ const Value t148959[] = {Value((num(get(i_67587, NM(77), SITE(100536))) - 33.0)), add(get(i_67587, NM(108), SITE(100537)), Value(13.0))}; call(PX_67590, undefined, t148959, uint32_t(2)); }), f11000(add(get(i_67587, NM(108), SITE(100538)), Value(13.0)), PY_67591, y_67592)}; invoke(t148957, NM(165), SITE(100539), t148958, uint32_t(2)); }); });
(void)({ const Value t148960 = c2_67589; invoke(t148960, NM(164), SITE(100540), nullptr, uint32_t(0)); });
(void)({ const Value t148967 = ({ const Value t148961 = K_67586; ({ const Value t148962[] = {({ const Value t148963 = K_67586; ({ const Value t148964[] = {get(i_67587, NM(108), SITE(100541)), ({ const Value t148965 = get(K_67586, NM(171), SITE(100542)); ({ const Value t148966[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t148965, NM(267), SITE(100543), t148966, uint32_t(1)); }); })}; invoke(t148963, NM(284), SITE(100544), t148964, uint32_t(2)); }); }), Value(0.8)}; invoke(t148961, NM(233), SITE(100545), t148962, uint32_t(2)); }); }); set(c2_67589, NM(25), t148967, SITE(100546)); t148967; });
(void)({ const Value t148968 = c2_67589; invoke(t148968, NM(161), SITE(100547), nullptr, uint32_t(0)); });
for (Walk t148969(listed({Value((-32.0)), Value(32.0)})); t148969.next();) { Value a2_67596 = t148969.now();
{
Value P14_67597 = ({ const Value t148970[] = {K_67586, i_67587, T4_67588, a2_67596}; call(G.at5_2181, undefined, t148970, uint32_t(4)); });
(void)({ const Value t148971 = P14_67597; ({ const Value t148972[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_67594, Value(Jmax(1.4, (0.12 * num(get(P14_67597, NM(235), SITE(100548))))))}; invoke(t148971, NM(246), SITE(100549), t148972, uint32_t(3)); }); });
}
}
(void)({ const Value t148973[] = {K_67586, ({ const Value t148974[] = {K_67586, get(i_67587, NM(106), SITE(100550)), Value(0.0)}; call(G.day10_2144, undefined, t148974, uint32_t(3)); }), Value(function(w11001, "", 0, {K_67586, i_67587, T4_67588}, 2))}; call(G.show_2146, undefined, t148973, uint32_t(3)); });
return undefined;
}
// function 71535
Value w11016(const Call& c) { (void)c;   const Value K_67716 = c.fn->held_()[0]; const Value i_67717 = c.fn->held_()[1];   
(void)({ const Value t149401 = K_67716; ({ const Value t149402[] = {TX(7957), add(get(i_67717, NM(77), SITE(100823)), Value(4.0)), Value((num(get(i_67717, NM(108), SITE(100824))) - 2.0)), made(SHAPE(1730), {Value((-1.0)), get(K_67716, NM(123), SITE(100825))})}; invoke(t149401, NM(946), SITE(100826), t149402, uint32_t(4)); }); });
return undefined;
}
// function 72128
Value w11052(const Call& c) { (void)c;   const Value K_67870 = c.fn->held_()[0]; const Value i_67871 = c.fn->held_()[1];  Value o_67896 = c[0]; Value z_67897 = c[1]; Value H6_67898 = c[2]; 
return ({ const Value t149892 = K_67870; ({ const Value t149893[] = {o_67896, z_67897, (less(z_67897, Value(52.0), 0) ? H6_67898 : Value(function(w11053, "", 0, {K_67870, i_67871}, 2)))}; invoke(t149892, NM(1476), SITE(101150), t149893, uint32_t(3)); }); });
}
// onPavement 72135
Value w11054(const Call& c) { (void)c;     Value K_67899 = c[0]; 
Value Q2_67900 = ({ const Value t149896 = global(NM(50), SITE(101154)); ({ const Value t149897[] = {K_67899}; invoke(t149896, NM(1488), SITE(101155), t149897, uint32_t(1)); }); });
(void)({ const Value t149898 = Value(function(w11056, "", 3, {K_67899}, 2)); set(Q2_67900, NM(125), t149898, SITE(101156)); t149898; });
(void)({ const Value t149899 = Value(function(w11059, "", 4, {K_67899}, 2)); set(Q2_67900, NM(946), t149899, SITE(101157)); t149899; });
if (truthy(get(K_67899, NM(638), SITE(101158)))) {
(void)({ const Value t149900 = Value(function(w11062, "", 7, {K_67899}, 2)); set(Q2_67900, NM(638), t149900, SITE(101159)); t149900; });
}
return Q2_67900;
}
// function 72286
Value w11071(const Call& c) { (void)c;   const Value l_67947 = c.fn->held_()[0]; const Value S37_67946 = c.fn->held_()[1];   
return ({ const Value t149998 = l_67947; ({ const Value t149999[] = {Value(function(w11072, "", 2, {S37_67946}, 2))}; invoke(t149998, NM(21), SITE(101206), t149999, uint32_t(1)); }); });
}
// curve 72832
Value w11148(const Call& c) { (void)c;   const Value c2_68174 = c.fn->held_()[0]; const Value X_68175 = c.fn->held_()[1]; const Value Y_68176 = c.fn->held_()[2]; const Value ink_68172 = c.fn->held_()[3]; const Value x_68169 = c.fn->held_()[4]; const Value m3_68171 = c.fn->held_()[5]; const Value dir_68173 = c.fn->held_()[6]; const Value y_68170 = c.fn->held_()[7];  Value l_68189 = c[0]; Value f3_68190 = c[1]; Value t150761 = c[2]; if (t150761.undef()) t150761 = Value(true); Value s2_68191 = t150761; 
(void)({ const Value t150762 = c2_68174; invoke(t150762, NM(159), SITE(101661), nullptr, uint32_t(0)); });
(void)({ const Value t150763 = c2_68174; ({ const Value t150764[] = {f11144(element(element(l_68189, 0.0), 0.0), x_68169, m3_68171, dir_68173), Value(f11145(element(element(l_68189, 0.0), 1.0), y_68170, m3_68171))}; invoke(t150763, NM(166), SITE(101662), t150764, uint32_t(2)); }); });
{ double i_68192 = 1.0;
for (; ({ double t150766 = i_68192; less(Value(t150766), lengthOf(l_68189, SITE(101663)), 0); }); (i_68192 = (i_68192 + 1.0))) {
{
Value q2_68193 = element(l_68189, i_68192);
if (less(lengthOf(q2_68193, SITE(101664)), Value(2.0), 1)) { (void)({ const Value t150767 = c2_68174; ({ const Value t150768[] = {f11144(element(q2_68193, 0.0), x_68169, m3_68171, dir_68173), Value(f11145(element(q2_68193, 1.0), y_68170, m3_68171)), f11144(element(q2_68193, 2.0), x_68169, m3_68171, dir_68173), Value(f11145(element(q2_68193, 3.0), y_68170, m3_68171))}; invoke(t150767, NM(212), SITE(101665), t150768, uint32_t(4)); }); });
 } else { (void)({ const Value t150769 = c2_68174; ({ const Value t150770[] = {f11144(element(q2_68193, 0.0), x_68169, m3_68171, dir_68173), Value(f11145(element(q2_68193, 1.0), y_68170, m3_68171))}; invoke(t150769, NM(165), SITE(101666), t150770, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_68190)) {
{
(void)({ const Value t150771 = c2_68174; invoke(t150771, NM(164), SITE(101667), nullptr, uint32_t(0)); });
(void)({ const Value t150772 = f3_68190; set(c2_68174, NM(25), t150772, SITE(101668)); t150772; });
(void)({ const Value t150773 = c2_68174; invoke(t150773, NM(161), SITE(101669), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68191)) {
{
(void)({ const Value t150774 = (equal(s2_68191, Value(true)) ? ink_68172 : s2_68191); set(c2_68174, NM(158), t150774, SITE(101670)); t150774; });
(void)({ const Value t150775 = c2_68174; invoke(t150775, NM(163), SITE(101671), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// banana2 72988
Value w11170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68328 = c[0]; 
Value m3_68329 = Value(array()); double n3_68330 = (2.0 + double(i32((num(({ const Value t150974[] = {s2_68328, Value(1.0)}; call(G.hash_226, undefined, t150974, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_68332 = 0.0;
for (; (q2_68332 < n3_68330); (q2_68332 = (q2_68332 + 1.0))) {
{
double x_68333 = ((q2_68332 - ((n3_68330 - 1.0) / 2.0)) * 0.3); double h4_68334 = (0.42 + (0.16 * num(({ const Value t150976[] = {s2_68328, Value(q2_68332), Value(2.0)}; call(G.hash_226, undefined, t150976, uint32_t(3)); }))));
(void)({ const Value t150977 = m3_68329; ({ const Value t150978[] = {({ const Value t150979[] = {Value((x_68333 * 0.7)), Value(0.0), Value(x_68333), Value(h4_68334), Value(0.05), Value(0.035)}; call(G.stick3_2252, undefined, t150979, uint32_t(6)); })}; invoke(t150977, NM(2), SITE(101769), t150978, uint32_t(1)); }); });
{ double i_68335 = 0.0;
for (; (i_68335 < 6.0); (i_68335 = (i_68335 + 1.0))) {
{
Value a2_68336 = ({ Value t150983 = ({ const Value t150981[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_68335 / 5.0))}; call(G.mix3_223, undefined, t150981, uint32_t(3)); }); add(t150983, Value((0.2 * (num(({ const Value t150982[] = {s2_68328, Value(q2_68332), Value(i_68335)}; call(G.hash_226, undefined, t150982, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t150984 = m3_68329; ({ const Value t150985[] = {({ const Value t150986[] = {Value(x_68333), Value(h4_68334), a2_68336, Value((0.42 + (0.12 * num(({ const Value t150987[] = {s2_68328, Value(i_68335), Value((q2_68332 + 5.0))}; call(G.hash_226, undefined, t150987, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_68336)))))), Value(0.1), Value(0.0)}; call(G.frond_2256, undefined, t150986, uint32_t(7)); })}; invoke(t150984, NM(2), SITE(101770), t150985, uint32_t(1)); }); });
}
} }
}
} }
Value g_68331 = ({ const Value t150988[] = {m3_68329}; call(G.many3_2251, undefined, t150988, uint32_t(1)); });
(void)({ const Value t150989 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_68331, NM(337), t150989, SITE(101771)); t150989; });
return g_68331;
}
// ricedry 74774
Value w11273(const Call& c) { Globals& G = *now_; (void)c;     Value K_69196 = c[0]; Value q2_69197 = c[1]; Value T4_69198 = c[2]; 
double z_69199 = (num(get(K_69196, NM(1473), SITE(103407))) - 0.2); const Value t153528 = K_69196; needObject(t153528); Value c2_69200 = get(t153528, NM(128), SITE(103408)); Value css12_69201 = get(t153528, NM(233), SITE(103409)); double w_69202 = (7.0 + (5.0 * num(({ const Value t153529 = T4_69198; ({ const Value t153530[] = {Value(1.0)}; invoke(t153529, NM(126), SITE(103410), t153530, uint32_t(1)); }); })))); double a2_69203 = (num(get(q2_69197, NM(77), SITE(103411))) - w_69202); Value b_69204 = add(get(q2_69197, NM(77), SITE(103412)), Value(w_69202));
(void)({ const Value t153531 = c2_69200; invoke(t153531, NM(159), SITE(103413), nullptr, uint32_t(0)); });
{ double e_69207 = 0.0;
for (; (e_69207 <= 10.0); (e_69207 = (e_69207 + 1.0))) {
{
Value X_69208 = ({ const Value t153533[] = {Value(a2_69203), b_69204, Value((e_69207 / 10.0))}; call(G.mix3_223, undefined, t153533, uint32_t(3)); });
(void)({ const Value t153534 = c2_69200; ({ const Value t153535[] = {({ const Value t153536 = K_69196; ({ const Value t153537[] = {X_69208, Value((z_69199 + 2.2))}; invoke(t153536, NM(296), SITE(103414), t153537, uint32_t(2)); }); }), ({ const Value t153538 = K_69196; ({ const Value t153539[] = {f11274(X_69208, K_69196), Value((z_69199 + 2.2))}; invoke(t153538, NM(297), SITE(103415), t153539, uint32_t(2)); }); })}; invoke(t153534, NM(165), SITE(103416), t153535, uint32_t(2)); }); });
}
} }
{ double e_69209 = 10.0;
for (; (e_69209 >= 0.0); (e_69209 = (e_69209 - 1.0))) {
{
Value X_69210 = ({ const Value t153541[] = {Value(a2_69203), b_69204, Value((e_69209 / 10.0))}; call(G.mix3_223, undefined, t153541, uint32_t(3)); });
(void)({ const Value t153542 = c2_69200; ({ const Value t153543[] = {({ const Value t153544 = K_69196; ({ const Value t153545[] = {X_69210, Value(z_69199)}; invoke(t153544, NM(296), SITE(103417), t153545, uint32_t(2)); }); }), ({ const Value t153546 = K_69196; ({ const Value t153547[] = {f11274(X_69210, K_69196), Value(z_69199)}; invoke(t153546, NM(297), SITE(103418), t153547, uint32_t(2)); }); })}; invoke(t153542, NM(165), SITE(103419), t153543, uint32_t(2)); }); });
}
} }
(void)({ const Value t153548 = c2_69200; invoke(t153548, NM(164), SITE(103420), nullptr, uint32_t(0)); });
(void)({ const Value t153554 = ({ const Value t153549[] = {({ const Value t153550 = K_69196; ({ const Value t153551[] = {({ const Value t153552 = get(K_69196, NM(171), SITE(103421)); ({ const Value t153553[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t153552, NM(267), SITE(103422), t153553, uint32_t(1)); }); }), get(get(K_69196, NM(171), SITE(103423)), NM(78), SITE(103424)), Value(0.08)}; invoke(t153550, NM(234), SITE(103425), t153551, uint32_t(3)); }); })}; call(css12_69201, undefined, t153549, uint32_t(1)); }); set(c2_69200, NM(25), t153554, SITE(103426)); t153554; });
(void)({ const Value t153555 = c2_69200; invoke(t153555, NM(161), SITE(103427), nullptr, uint32_t(0)); });
(void)({ const Value t153557 = ({ const Value t153556[] = {get(K_69196, NM(48), SITE(103428)), Value(0.4)}; call(css12_69201, undefined, t153556, uint32_t(2)); }); set(c2_69200, NM(158), t153557, SITE(103429)); t153557; });
(void)({ const double t153558 = 0.8; set(c2_69200, NM(162), Value(t153558), SITE(103430)); t153558; });
(void)({ const Value t153559 = c2_69200; invoke(t153559, NM(163), SITE(103431), nullptr, uint32_t(0)); });
(void)({ const Value t153560 = c2_69200; invoke(t153560, NM(159), SITE(103432), nullptr, uint32_t(0)); });
{ double e_69211 = 1.0;
for (; (e_69211 < 6.0); (e_69211 = (e_69211 + 1.0))) {
{
double zz_69212 = (z_69199 + ((2.2 * e_69211) / 6.0));
(void)({ const Value t153562 = c2_69200; ({ const Value t153563[] = {({ const Value t153564 = K_69196; ({ const Value t153565[] = {Value((a2_69203 + 0.4)), Value(zz_69212)}; invoke(t153564, NM(296), SITE(103433), t153565, uint32_t(2)); }); }), ({ const Value t153566 = K_69196; ({ const Value t153567[] = {f11274(Value(a2_69203), K_69196), Value(zz_69212)}; invoke(t153566, NM(297), SITE(103434), t153567, uint32_t(2)); }); })}; invoke(t153562, NM(166), SITE(103435), t153563, uint32_t(2)); }); });
(void)({ const Value t153568 = c2_69200; ({ const Value t153569[] = {({ const Value t153570 = K_69196; ({ const Value t153571[] = {Value((num(b_69204) - 0.4)), Value(zz_69212)}; invoke(t153570, NM(296), SITE(103436), t153571, uint32_t(2)); }); }), ({ const Value t153572 = K_69196; ({ const Value t153573[] = {f11274(b_69204, K_69196), Value(zz_69212)}; invoke(t153572, NM(297), SITE(103437), t153573, uint32_t(2)); }); })}; invoke(t153568, NM(165), SITE(103438), t153569, uint32_t(2)); }); });
}
} }
(void)({ const Value t153577 = ({ const Value t153574[] = {({ const Value t153575 = get(K_69196, NM(171), SITE(103439)); ({ const Value t153576[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t153575, NM(267), SITE(103440), t153576, uint32_t(1)); }); }), Value(0.5)}; call(css12_69201, undefined, t153574, uint32_t(2)); }); set(c2_69200, NM(158), t153577, SITE(103441)); t153577; });
(void)({ const double t153578 = 0.7; set(c2_69200, NM(162), Value(t153578), SITE(103442)); t153578; });
(void)({ const Value t153579 = c2_69200; invoke(t153579, NM(163), SITE(103443), nullptr, uint32_t(0)); });
(void)({ const Value t153580[] = {K_69196, ({ Value t153581 = get(q2_69197, NM(77), SITE(103444)); add(t153581, Value(((w_69202 - 1.0) * std::sin((num(get(K_69196, NM(123), SITE(103445))) * 0.08))))); }), Value((z_69199 + 1.4)), get(q2_69197, NM(110), SITE(103446)), made(SHAPE(1777), {Value((num(get(K_69196, NM(123), SITE(103447))) * 1.8)), Value(((std::cos((num(get(K_69196, NM(123), SITE(103448))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(626)})}; call(G.farmer_2285, undefined, t153580, uint32_t(5)); });
return undefined;
}
// function 75035
Value w11294(const Call& c) { (void)c;   const double hop2_69395 = num(c.fn->held_()[0]);  Value e_69400 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_69400) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_69400) * 0.55))), Value((1.55 + ((hop2_69395 * 0.2) * num(e_69400))))})});
}
// coneAt 75471
Value w11323(const Call& c) { (void)c;     Value d_69504 = c[0]; Value h4_69505 = c[1]; Value n3_69506 = c[2]; 
return Value(({ double t154359 = (num(h4_69505) * (less(d_69504, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_69504)))) : ({ double t154358 = std::exp(((-(num(d_69504) - 300.0)) / 1750.0)); (t154358 * (1.0 - (0.05 * num(n3_69506)))); }))); (t154359 - (num(h4_69505) * 0.05)); }));
}
// lakes 77231
Value w11436(const Call& c) { (void)c;     Value sd_70418 = c[0]; Value X_70419 = c[1]; 
double G16_70420 = 8600.0; double i_70421 = std::floor((num(X_70419) / G16_70420));
return ({ const Value t156968 = ({ const Value t156966 = listed({Value((i_70421 - 1.0)), Value(i_70421), Value((i_70421 + 1.0))}); ({ const Value t156967[] = {Value(function(w11437, "", 1, {sd_70418}, 2))}; invoke(t156966, NM(52), SITE(105574), t156967, uint32_t(1)); }); }); ({ const Value t156969[] = {Value(function(w11438, "", 1, {sd_70418, Value(G16_70420)}, 2))}; invoke(t156968, NM(16), SITE(105575), t156969, uint32_t(1)); }); });
}
// pace2 78393
Value w11517(const Call& c) { Globals& G = *now_; (void)c;     Value K_70990 = c[0]; Value T4_70991 = c[1]; Value v_70992 = c[2]; Value far7_70993 = c[3]; Value t158739 = c[4]; if (t158739.undef()) t158739 = Value(3.0); Value n3_70994 = t158739; 
double u_70995 = (({ double t158746 = ({ double t158745 = ({ double t158744 = ({ double t158743 = (num(get(K_70990, NM(123), SITE(106574))) * num(v_70992)); (t158743 + ({ double t158742 = (num(far7_70993) * 2.0); (t158742 * num(({ const Value t158740 = T4_70991; ({ const Value t158741[] = {n3_70994}; invoke(t158740, NM(126), SITE(106575), t158741, uint32_t(1)); }); }))); })); }); Jmod(t158744, (num(far7_70993) * 2.0)); }); (t158745 + (num(far7_70993) * 2.0)); }); Jmod(t158746, (num(far7_70993) * 2.0)); }) - num(far7_70993));
return listed({Value(u_70995), ({ const Value t158747[] = {Value(std::fabs(u_70995)), far7_70993, Value((num(far7_70993) * 0.85))}; call(G.ease_225, undefined, t158747, uint32_t(3)); })});
}
// woolmules 78607
Value w11542(const Call& c) { Globals& G = *now_; (void)c;     Value K_71163 = c[0]; Value q2_71164 = c[1]; Value T4_71165 = c[2]; 
double dir_71166 = (less(({ const Value t159180 = T4_71165; ({ const Value t159181[] = {Value(1.0)}; invoke(t159180, NM(126), SITE(106893), t159181, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t159183 = listOf(({ const Value t159182[] = {K_71163, T4_71165, Value(0.9), Value(36.0)}; call(G.pace2_2378, undefined, t159182, uint32_t(4)); })); Value u_71167 = element(t159183, 0.0); Value a2_71168 = element(t159183, 1.0); Value f3_71169 = get(T4_71165, NM(161), SITE(106894));
(void)({ const Value t159184[] = {K_71163, a2_71168, Value(function(w11543, "", 0, {K_71163, q2_71164, Value(dir_71166), u_71167, T4_71165, f3_71169}, 2))}; call(G.faded_2379, undefined, t159184, uint32_t(3)); });
return undefined;
}
// function 80067
Value w11632(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71416 = c.fn->held_()[0]; const Value K_71418 = c.fn->held_()[1]; const Value S37_71415 = c.fn->held_()[2]; const Value mat5_71417 = c.fn->held_()[3];   
(void)({ const Value t159598 = P14_71416; ({ const Value t159599[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t159600 = K_71418; ({ const Value t159601[] = {({ const Value t159602 = K_71418; ({ const Value t159603[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t159604 = (num(get(K_71418, NM(123), SITE(107079))) * 5.0); add(Value(t159604), get(S37_71415, NM(110), SITE(107080))); }))))))}; invoke(t159602, NM(234), SITE(107081), t159603, uint32_t(3)); }); }), Value(0.9)}; invoke(t159600, NM(233), SITE(107082), t159601, uint32_t(2)); }); }), Value(false)}; invoke(t159598, NM(82), SITE(107083), t159599, uint32_t(6)); }); });
{ double e_71419 = 0.0;
for (; (e_71419 < 7.0); (e_71419 = (e_71419 + 1.0))) {
(void)({ const Value t159606 = P14_71416; ({ const Value t159607[] = {listed({listed({listed({Value(((-0.7) + (e_71419 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_71419 * 0.22))), Value(1.5)})})}), ({ const Value t159608[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_71417, undefined, t159608, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_71415, NM(235), SITE(107084))))))}; invoke(t159606, NM(246), SITE(107085), t159607, uint32_t(3)); }); });
} }
(void)({ const Value t159609 = S37_71415; ({ const Value t159610[] = {Value(1.6), made(SHAPE(1765), {Value(0.1), TX(625), Value((-1.0))})}; invoke(t159609, NM(125), SITE(107086), t159610, uint32_t(2)); }); });
(void)({ const Value t159611[] = {S37_71415, Value((-1.9)), Value(3.0), made(SHAPE(183), {Value(1.0)})}; call(G.sit_2417, undefined, t159611, uint32_t(4)); });
return undefined;
}
// function 80088
Value w11635(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71421 = c.fn->held_()[0]; const Value S37_71420 = c.fn->held_()[1]; const Value mat5_71422 = c.fn->held_()[2];   
(void)({ const Value t159632 = P14_71421; ({ const Value t159633[] = {({ const Value t159634 = global(NM(154), SITE(107099)); ({ const Value t159635[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11636, "", 2, {S37_71420}, 2))}; invoke(t159634, NM(100), SITE(107100), t159635, uint32_t(2)); }); }), ({ const Value t159636[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_71422, undefined, t159636, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_71420, NM(235), SITE(107101))))))}; invoke(t159632, NM(246), SITE(107102), t159633, uint32_t(3)); }); });
(void)({ const Value t159637 = P14_71421; ({ const Value t159638[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t159639[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_71422, undefined, t159639, uint32_t(1)); })}; invoke(t159637, NM(82), SITE(107103), t159638, uint32_t(5)); }); });
(void)({ const Value t159640 = S37_71420; ({ const Value t159641[] = {Value((-1.3)), made(SHAPE(1765), {Value(0.1), TX(625), Value(1.0)})}; invoke(t159640, NM(125), SITE(107104), t159641, uint32_t(2)); }); });
(void)({ const Value t159642[] = {S37_71420, Value(2.6), Value(2.0), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.sit_2417, undefined, t159642, uint32_t(4)); });
return undefined;
}
// function 80259
Value w11658(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71490 = c.fn->held_()[0];  Value i_71492 = c[0]; Value X_71493 = c[1]; Value m3_71494 = c[2]; 

if (((!equal(({ const Value t159827[] = {K_71490, X_71493}; call(G.kind2_2426, undefined, t159827, uint32_t(2)); }), TX(1981)) || !truthy(({ const Value t159828[] = {K_71490, X_71493, Value(80.0)}; call(G.isTown_2425, undefined, t159828, uint32_t(3)); }))) || less(f11659(0.0, K_71490, i_71492), Value(0.8), 1))) {
return undefined;
}
Value P14_71496 = ({ const Value t159829[] = {K_71490, ({ const Value t159830 = K_71490; ({ const Value t159831[] = {X_71493, Value(84.0)}; invoke(t159830, NM(296), SITE(107231), t159831, uint32_t(2)); }); }), add(({ const Value t159832 = K_71490; ({ const Value t159833[] = {({ const Value t159834 = get(K_71490, NM(78), SITE(107232)); ({ const Value t159835[] = {X_71493, Value(84.0)}; invoke(t159834, NM(53), SITE(107233), t159835, uint32_t(2)); }); }), Value(84.0)}; invoke(t159832, NM(297), SITE(107234), t159833, uint32_t(2)); }); }), Value(1.0)), m3_71494, ({ const Value t159836 = K_71490; ({ const Value t159837[] = {({ const Value t159838 = K_71490; ({ const Value t159839[] = {get(K_71490, NM(48), SITE(107235)), get(get(K_71490, NM(171), SITE(107236)), NM(274), SITE(107237)), Value(0.15)}; invoke(t159838, NM(234), SITE(107238), t159839, uint32_t(3)); }); }), Value(0.6)}; invoke(t159836, NM(233), SITE(107239), t159837, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t159829, uint32_t(5)); }); double fl_71497 = (4.0 + double(i32((Jpow(num(f11659(1.0, K_71490, i_71492)), 1.6) * 7.0)) | i32(0.0))); double H6_71498 = ((fl_71497 * 3.1) + 1.0); double w_71499 = (4.4 + (1.8 * num(f11659(2.0, K_71490, i_71492)))); Value mat5_71500 = ({ const Value t159840[] = {K_71490}; call(G.near6_2238, undefined, t159840, uint32_t(1)); }); Value wall4_71501 = ({ const Value t159841[] = {({ Value t159842 = G.WASH_2281; element(t159842, double(i32((num(f11659(3.0, K_71490, i_71492)) * 8.0)) | i32(0.0))); })}; call(mat5_71500, undefined, t159841, uint32_t(1)); });
(void)({ const Value t159843 = P14_71496; ({ const Value t159844[] = {Value(0.0), Value(0.0), Value(w_71499), Value(H6_71498), wall4_71501}; invoke(t159843, NM(82), SITE(107240), t159844, uint32_t(5)); }); });
(void)({ const Value t159845 = P14_71496; ({ const Value t159846[] = {Value((-0.1)), Value((H6_71498 - 0.1)), Value((w_71499 + 0.2)), Value(0.5), ({ const Value t159847[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_71500, undefined, t159847, uint32_t(1)); })}; invoke(t159845, NM(82), SITE(107241), t159846, uint32_t(5)); }); });
{ double f3_71503 = 3.0;
for (; (f3_71503 < fl_71497); (f3_71503 = (f3_71503 + 1.0))) {
{
double n3_71504 = ((w_71499 > 5.2) ? 3.0 : 2.0); double g_71505 = ((w_71499 - 1.0) / n3_71504);
{ double e_71506 = 0.0;
for (; (e_71506 < n3_71504); (e_71506 = (e_71506 + 1.0))) {
(void)({ const Value t159850 = P14_71496; ({ const Value t159851[] = {Value((0.6 + (e_71506 * g_71505))), Value(((f3_71503 * 3.1) + 0.5)), Value((g_71505 - 0.22)), Value(1.7), ({ const Value t159852[] = {K_71490, ({ const Value t159853[] = {i_71492, Value(({ double t159854 = (f3_71503 * 5.0); (t159854 + e_71506); })), Value(11.0)}; call(G.hash_226, undefined, t159853, uint32_t(3)); })}; call(G.pane3_2240, undefined, t159852, uint32_t(2)); }), Value(false)}; invoke(t159850, NM(82), SITE(107242), t159851, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t159855 = P14_71496; ({ const Value t159856[] = {({ const Value t159857 = global(NM(154), SITE(107243)); ({ const Value t159858[] = {made(SHAPE(11), {Value(Jmax(0.0, (fl_71497 - 3.0)))}), Value(function(w11660, "", 2, {Value(w_71499)}, 2))}; invoke(t159857, NM(100), SITE(107244), t159858, uint32_t(2)); }); }), ({ const Value t159859[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_71500, undefined, t159859, uint32_t(1)); }), Value((0.22 * num(m3_71494)))}; invoke(t159855, NM(246), SITE(107245), t159856, uint32_t(3)); }); });
if (less(f11659(4.0, K_71490, i_71492), Value(0.6), 0)) {
{
(void)({ const Value t159860 = P14_71496; ({ const Value t159861[] = {Value((w_71499 * 0.5)), Value((H6_71498 + 0.4)), Value(1.6), Value(1.1), ({ const Value t159862[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71500, undefined, t159862, uint32_t(1)); })}; invoke(t159860, NM(82), SITE(107246), t159861, uint32_t(5)); }); });
}
} else {
(void)({ const Value t159863 = P14_71496; ({ const Value t159864[] = {listed({listed({listed({Value(1.0), Value(H6_71498)}), listed({Value(1.0), Value((H6_71498 + 3.6))})}), listed({listed({Value(0.4), Value((H6_71498 + 3.2))}), listed({Value(1.6), Value((H6_71498 + 3.2))})})}), get(P14_71496, NM(239), SITE(107247)), Value(1.0)}; invoke(t159863, NM(246), SITE(107248), t159864, uint32_t(3)); }); });
}
if (less(f11659(5.0, K_71490, i_71492), Value(0.3), 0)) {
{
(void)({ const Value t159865 = P14_71496; ({ const Value t159866[] = {listed({listed({Value(0.0), Value((H6_71498 + 0.4))}), listed({Value(0.0), Value((H6_71498 + 2.3))}), listed({Value(w_71499), Value((H6_71498 + 2.6))}), listed({Value(w_71499), Value((H6_71498 + 0.4))})}), ({ const Value t159867[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_71500, undefined, t159867, uint32_t(1)); })}; invoke(t159865, NM(245), SITE(107249), t159866, uint32_t(2)); }); });
(void)({ const Value t159868 = P14_71496; ({ const Value t159869[] = {listed({listed({Value((-0.3)), Value((H6_71498 + 2.2))}), listed({Value((-0.3)), Value((H6_71498 + 2.5))}), listed({Value((w_71499 + 0.3)), Value((H6_71498 + 2.9))}), listed({Value((w_71499 + 0.3)), Value((H6_71498 + 2.6))})}), ({ const Value t159870[] = {({ Value t159871 = G.TIN2_2279; element(t159871, double(i32((num(f11659(6.0, K_71490, i_71492)) * 5.0)) | i32(0.0))); })}; call(mat5_71500, undefined, t159870, uint32_t(1)); })}; invoke(t159868, NM(245), SITE(107250), t159869, uint32_t(2)); }); });
}
}
return undefined;
}
// levOf 83837
Value w11954(const Call& c) { (void)c;     Value K_73198 = c[0]; Value X_73199 = c[1]; 
return ({ Value t164456 = ({ const Value t164453 = ({ const Value t164452 = ({ Value t164445; t164445 = ({ const Value t164447 = get(({ Value t164446 = get(K_73198, NM(372), SITE(109997)); element(t164446, get(K_73198, NM(373), SITE(109998))); }), NM(421), SITE(109999)); if (t164447.none()) goto L164444; get(t164447, NM(422), SITE(110000)); }); L164444: t164445; }); truthy(t164452) ? t164452 : ({ Value t164449; t164449 = ({ const Value t164451 = get(({ Value t164450 = get(K_73198, NM(372), SITE(110001)); element(t164450, get(K_73198, NM(375), SITE(110002))); }), NM(421), SITE(110003)); if (t164451.none()) goto L164448; get(t164451, NM(422), SITE(110004)); }); L164448: t164449; }); }); truthy(t164453) ? t164453 : Value(0.0); }); add(t164456, Value(Jmax(0.0, (num(({ const Value t164454 = get(K_73198, NM(119), SITE(110005)); ({ const Value t164455[] = {X_73199}; invoke(t164454, NM(40), SITE(110006), t164455, uint32_t(1)); }); })) - 5.5)))); });
}
// share4 83838
Value w11955(const Call& c) { (void)c;     Value K_73200 = c[0]; Value X_73201 = c[1]; Value k_73202 = c[2]; 
return ({ const Value t164457 = get(K_73200, NM(119), SITE(110007)); ({ const Value t164458[] = {X_73201, Value(function(w11956, "", 1, {k_73202}, 2))}; invoke(t164457, NM(302), SITE(110008), t164458, uint32_t(2)); }); });
}
// person2 84077
Value w11957(const Call& c) { (void)c;     Value K_73204 = c[0]; Value X_73205 = c[1]; Value seed2_73206 = c[2]; Value t164459 = c[3]; if (t164459.undef()) t164459 = Value(object()); Value o_73207 = t164459; 
return ({ const Value t164460 = K_73204; ({ const Value t164461[] = {X_73205, Value(59.4), ({ Obj* t164462 = object(2); copyInto(t164462, ({ const Value t164463 = K_73204; ({ const Value t164464[] = {seed2_73206}; invoke(t164463, NM(353), SITE(110009), t164464, uint32_t(1)); }); })); copyInto(t164462, o_73207); Value{t164462}; })}; invoke(t164460, NM(125), SITE(110010), t164461, uint32_t(3)); }); });
}
// function 84574
Value w11979(const Call& c) { (void)c;     Value x_73370 = c[0]; 
return listed({x_73370, Value(3.6)});
}
// function 85006
Value w12013(const Call& c) { (void)c;     Value __73661 = c[0]; Value k_73662 = c[1]; 
return listed({Value(((-7.6) + (num(k_73662) * 0.66))), Value((truthy(double(i32(num(k_73662)) & i32(1.0))) ? 2.66 : 2.9))});
}
// lockState 87205
Value w12224(const Call& c) { Globals& G = *now_; (void)c;     Value w_74568 = c[0]; Value q2_74569 = c[1]; 
return ({ const Value t168409 = ({ const Value t168407[] = {w_74568, q2_74569}; call(G.stateOf_2655, undefined, t168407, uint32_t(2)); }); truthy(t168409) ? t168409 : ({ const Value t168408[] = {q2_74569}; call(G.fresh2_2654, undefined, t168408, uint32_t(1)); }); });
}
// chess 88330
Value w12337(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75194 = c[0]; 
(void)({ const Value t169595 = B12_75194; ({ const Value t169596[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2690, 2.0)}; invoke(t169595, NM(82), SITE(112784), t169596, uint32_t(5)); }); });
(void)({ const Value t169597 = B12_75194; ({ const Value t169598[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2690, 1.0)}; invoke(t169597, NM(82), SITE(112785), t169598, uint32_t(5)); }); });
{ double i_75195 = 0.0;
for (; (i_75195 < 6.0); (i_75195 = (i_75195 + 1.0))) {
(void)({ const Value t169600 = B12_75194; ({ const Value t169601[] = {Value(((-0.38) + (i_75195 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_75195, 3.0)))), ((i_75195 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t169600, NM(82), SITE(112786), t169601, uint32_t(6)); }); });
} }
for (Walk t169602(listed({Value((-1.0)), Value(1.0)})); t169602.next();) { Value s2_75196 = t169602.now();
(void)({ const Value t169603 = B12_75194; ({ const Value t169604[] = {Value(((num(s2_75196) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2690, 1.0)}; invoke(t169603, NM(82), SITE(112787), t169604, uint32_t(5)); }); });
}
return undefined;
}
// function 90534
Value w12459(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_75590 = c.fn->held_()[0]; const Value w_75589 = c.fn->held_()[1]; const Value side7_75591 = c.fn->held_()[2];   
bool hall5_75592 = ({ Value t170484 = get(q2_75590, NM(95), SITE(113393)); !equal(t170484, ({ 0.0; undefined; })); }); Value L3_75593 = (hall5_75592 ? ({ const Value t170485[] = {w_75589, q2_75590}; call(G.hallPlace_2747, undefined, t170485, uint32_t(2)); }) : ({ const Value t170486[] = {w_75589, q2_75590}; call(G.domePlace_2748, undefined, t170486, uint32_t(2)); }));
if (less(side7_75591, Value(0.0), 0)) {
return ({ const Value t170487 = global(NM(50), SITE(113394)); ({ const Value t170488[] = {({ const Value t170489 = global(NM(50), SITE(113395)); ({ const Value t170490[] = {L3_75593}; invoke(t170489, NM(1488), SITE(113396), t170490, uint32_t(1)); }); }), made(SHAPE(1873), {Value(function(w12460, "s", 1, {}, 2)), side7_75591, (hall5_75592 ? get(q2_75590, NM(127), SITE(113397)) : ({ Value t170491 = get(q2_75590, NM(1622), SITE(113398)); add(t170491, get(q2_75590, NM(90), SITE(113399))); }))})}; invoke(t170487, NM(427), SITE(113400), t170488, uint32_t(2)); }); });
}
Value sum5_75594 = (hall5_75592 ? ({ Value t170492 = get(q2_75590, NM(95), SITE(113401)); add(t170492, get(q2_75590, NM(96), SITE(113402))); }) : Value((2.0 * num(get(q2_75590, NM(1058), SITE(113403)))))); Value s2_75595 = Value(function(w12461, "s2", 1, {sum5_75594}, 2)); Value seed2_75596 = add(get(L3_75593, NM(106), SITE(113404)), Value(7.0));
if (hall5_75592) {
{
Value h4_75600 = ({ Obj* t170493 = object(2); copyInto(t170493, q2_75590); t170493->put(NM(106), seed2_75596); Value{t170493}; });
return ({ Obj* t170494 = object(11); copyInto(t170494, ({ const Value t170495[] = {w_75589, q2_75590}; call(G.hallPlace_2747, undefined, t170495, uint32_t(2)); })); t170494->put(NM(182), h4_75600); t170494->put(NM(49), add(TX(1891), seed2_75596)); t170494->put(NM(106), seed2_75596); t170494->put(NM(1601), get(L3_75593, NM(106), SITE(113405))); t170494->put(NM(84), side7_75591); t170494->put(NM(77), s2_75595); t170494->put(NM(337), get(q2_75590, NM(127), SITE(113406))); t170494->put(NM(364), Value(function(w12462, "ground", 1, {w_75589, s2_75595, q2_75590, sum5_75594}, 2))); t170494->put(NM(249), Value(function(w12463, "roof", 2, {h4_75600, w_75589}, 2))); t170494->put(NM(1598), Value(function(w12464, "may", 2, {h4_75600, w_75589}, 2))); Value{t170494}; });
}
}

return made(SHAPE(1874), {q2_75590, add(TX(1524), seed2_75596), seed2_75596, get(L3_75593, NM(106), SITE(113407)), TX(1410), side7_75591, s2_75595, ({ double t170496 = (60.0 - num(get(q2_75590, NM(1622), SITE(113408)))); add(Value(t170496), get(q2_75590, NM(90), SITE(113409))); }), Value(function(w12466, "a", 1, {q2_75590}, 2)), Value(function(w12467, "b", 1, {q2_75590}, 2)), Value(function(w12468, "ground", 1, {w_75589, s2_75595, q2_75590, sum5_75594}, 2)), Value(function(w12469, "may", 2, {q2_75590}, 2))});
}
// s 90536
Value w12460(const Call& c) { (void)c;     Value X_75598 = c[0]; 
return X_75598;
}
// function 90545
Value w12470(const Call& c) { (void)c;      
return undefined;
}
// lit4 91032
Value w12481(const Call& c) { Globals& G = *now_; (void)c;     Value K_75637 = c[0]; Value q2_75638 = c[1]; Value t170543 = c[2]; if (t170543.undef()) t170543 = Value(0.8); Value k_75639 = t170543; Value t170544 = c[3]; if (t170544.undef()) t170544 = null; Value tint4_75640 = t170544; Value t170545 = c[4]; if (t170545.undef()) t170545 = Value(1.0); Value a2_75641 = t170545; 
return ({ const Value t170546 = K_75637; ({ const Value t170547[] = {({ const Value t170548 = K_75637; ({ const Value t170549[] = {G.BLACK17_2811, (truthy(tint4_75640) ? ({ const Value t170550 = q2_75638; ({ const Value t170551[] = {Value(function(w12482, "", 2, {tint4_75640}, 2))}; invoke(t170550, NM(16), SITE(113447), t170551, uint32_t(1)); }); }) : q2_75638), k_75639}; invoke(t170548, NM(234), SITE(113448), t170549, uint32_t(3)); }); }), a2_75641}; invoke(t170546, NM(233), SITE(113449), t170547, uint32_t(2)); }); });
}
// brushes 91238
Value w12503(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75745 = c[0]; Value w_75746 = c[1]; Value h4_75747 = c[2]; Value sd_75748 = c[3]; 
(void)({ const Value t170861[] = {B12_75745, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_2822, undefined, t170861, uint32_t(3)); });
for (Walk t170862(listed({Value((-3.6)), Value(3.6)})); t170862.next();) { Value x_75749 = t170862.now();
{
(void)({ const Value t170863 = B12_75745; ({ const Value t170864[] = {Value((num(x_75749) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t170863, NM(82), SITE(113582), t170864, uint32_t(6)); }); });
{ double y_75750 = 0.3;
for (; (y_75750 < 5.4); (void)(y_75750 = (y_75750 + 0.3))) {
(void)({ const Value t170866 = B12_75745; ({ const Value t170867[] = {Value((num(x_75749) - 0.8)), Value(y_75750), Value(1.6), Value(0.16), ({ Value t170868 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t170868, double(i32(std::floor((y_75750 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t170866, NM(82), SITE(113583), t170867, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t170869 = B12_75745; ({ const Value t170870[] = {TX(8524), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t170869, NM(37), SITE(113584), t170870, uint32_t(5)); }); });
(void)({ const Value t170871 = B12_75745; ({ const Value t170872[] = {(truthy(Jmod(num(sd_75748), 2.0)) ? TX(8525) : TX(8526)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t170871, NM(37), SITE(113585), t170872, uint32_t(5)); }); });
{ double e_75751 = 0.0;
for (; (e_75751 < 6.0); (e_75751 = (e_75751 + 1.0))) {
(void)({ const Value t170874 = B12_75745; ({ const Value t170875[] = {Value(((-1.7) + (e_75751 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t170874, NM(231), SITE(113586), t170875, uint32_t(5)); }); });
} }
(void)({ const Value t170876[] = {B12_75745, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_2821, undefined, t170876, uint32_t(2)); });
return undefined;
}
// function 92491
Value w12581(const Call& c) { (void)c;   const Value T4_76221 = c.fn->held_()[0];  Value q2_76225 = c[0]; 
return ({ const Value t172303 = T4_76221; ({ const Value t172304[] = {q2_76225}; invoke(t172303, NM(633), SITE(114409), t172304, uint32_t(1)); }); });
}
// habitat 93195
Value w12627(const Call& c) { Globals& G = *now_; (void)c;     Value K_76429 = c[0]; Value i_76430 = c[1]; Value T4_76431 = c[2]; 
Value P14_76432 = ({ const Value t172786[] = {K_76429, i_76430, T4_76431}; call(G.begin2_2900, undefined, t172786, uint32_t(3)); }); Value mat5_76433 = ({ const Value t172787[] = {K_76429, T4_76431}; call(G.matOf_2917, undefined, t172787, uint32_t(2)); }); const Value t172788 = K_76429; needObject(t172788); Value L3_76434 = get(t172788, NM(171), SITE(114723)); bool red_76435 = false; Value wall4_76436 = ({ const Value t172789[] = {({ Value t172790 = G.HULL4_2897; element(t172790, Jmod(num(get(i_76430, NM(106), SITE(114724))), 3.0)); })}; call(mat5_76433, undefined, t172789, uint32_t(1)); }); double n3_76437 = (2.0 + Jmod(num(get(i_76430, NM(106), SITE(114725))), 2.0));
{ double e_76439 = 0.0;
for (; (e_76439 < n3_76437); (e_76439 = (e_76439 + 1.0))) {
{
double x2_76440 = ((-15.0) + (e_76439 * 12.0));
(void)({ const Value t172792 = P14_76432; ({ const Value t172793[] = {listed({listed({Value((x2_76440 - 5.4)), Value(1.2)}), listed({Value((x2_76440 - 5.4)), Value(4.6)}), listed({Value((x2_76440 - 5.0)), Value(6.4), Value(x2_76440), Value(6.4)}), listed({Value((x2_76440 + 5.0)), Value(6.4), Value((x2_76440 + 5.4)), Value(4.6)}), listed({Value((x2_76440 + 5.4)), Value(1.2)})}), wall4_76436}; invoke(t172792, NM(481), SITE(114726), t172793, uint32_t(2)); }); });
(void)({ const Value t172794 = P14_76432; ({ const Value t172795[] = {listed({listed({listed({Value((x2_76440 - 5.4)), Value(3.6)}), listed({Value((x2_76440 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_76440 - 2.6)), Value(1.2)}), listed({Value((x2_76440 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_76440 + 2.6)), Value(1.2)}), listed({Value((x2_76440 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t172794, NM(246), SITE(114727), t172795, uint32_t(3)); }); });
(void)({ const Value t172796 = P14_76432; ({ const Value t172797[] = {Value(x2_76440), Value(4.6), Value(0.8), ({ const Value t172798[] = {K_76429, ({ const Value t172799[] = {get(i_76430, NM(106), SITE(114728)), Value(e_76439)}; call(G.hash_226, undefined, t172799, uint32_t(2)); })}; call(G.pane3_2240, undefined, t172798, uint32_t(2)); }), Value(true)}; invoke(t172796, NM(231), SITE(114729), t172797, uint32_t(5)); }); });
if (truthy(e_76439)) {
(void)({ const Value t172800 = P14_76432; ({ const Value t172801[] = {Value((x2_76440 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t172802[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_76433, undefined, t172802, uint32_t(1)); })}; invoke(t172800, NM(82), SITE(114730), t172801, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t172803 = P14_76432; ({ const Value t172804[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t172805[] = {(red_76435 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_76433, undefined, t172805, uint32_t(1)); })}; invoke(t172803, NM(481), SITE(114731), t172804, uint32_t(2)); }); });
double x_76438 = (((-15.0) + (n3_76437 * 12.0)) - 3.0);
(void)({ const Value t172806 = P14_76432; ({ const Value t172807[] = {Value(x_76438), Value(0.0), Value(4.4), Value(3.6), ({ const Value t172808[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_76433, undefined, t172808, uint32_t(1)); })}; invoke(t172806, NM(82), SITE(114732), t172807, uint32_t(5)); }); });
(void)({ const Value t172809 = P14_76432; ({ const Value t172810[] = {Value((x_76438 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t172811 = K_76429; ({ const Value t172812[] = {({ const Value t172813 = K_76429; ({ const Value t172814[] = {({ const Value t172815 = mat5_76433; ({ const Value t172816[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t172815, NM(1631), SITE(114733), t172816, uint32_t(1)); }); }), G.WARM21_2889, Value((0.8 * num(get(L3_76434, NM(203), SITE(114734)))))}; invoke(t172813, NM(234), SITE(114735), t172814, uint32_t(3)); }); })}; invoke(t172811, NM(233), SITE(114736), t172812, uint32_t(1)); }); })}; invoke(t172809, NM(82), SITE(114737), t172810, uint32_t(5)); }); });
if (less(get(L3_76434, NM(203), SITE(114738)), Value(0.02), 1)) {
(void)({ const Value t172817[] = {K_76429, ({ const Value t172818 = P14_76432; ({ const Value t172819[] = {Value((x_76438 + 2.2))}; invoke(t172818, NM(83), SITE(114739), t172819, uint32_t(1)); }); }), ({ const Value t172820 = P14_76432; ({ const Value t172821[] = {Value(2.0)}; invoke(t172820, NM(241), SITE(114740), t172821, uint32_t(1)); }); }), Value((3.4 * num(get(P14_76432, NM(235), SITE(114741))))), G.WARM21_2889, Value((0.6 * num(get(L3_76434, NM(203), SITE(114742)))))}; call(G.glow2_2242, undefined, t172817, uint32_t(6)); });
}
(void)({ Value t172824 = ({ const Value t172822[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76433, undefined, t172822, uint32_t(1)); }); f3353(K_76429, P14_76432, (-24.0), Value(6.0), Value(2.2), Value(0.7), t172824, ({ const Value t172823[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_76433, undefined, t172823, uint32_t(1)); })); });
(void)({ const Value t172825 = P14_76432; ({ const Value t172826[] = {listed({listed({listed({Value((x_76438 + 7.0)), Value(0.0)}), listed({Value((x_76438 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t172825, NM(246), SITE(114743), t172826, uint32_t(3)); }); });
(void)({ const Value t172827[] = {K_76429, P14_76432, Value((x_76438 + 7.0)), Value(9.2)}; call(G.blinker_2918, undefined, t172827, uint32_t(4)); });
(void)({ const Value t172828[] = {K_76429, add(add(get(i_76430, NM(77), SITE(114744)), Value(x_76438)), Value(9.0)), Value((num(get(i_76430, NM(108), SITE(114745))) - 2.0)), ({ Obj* t172829 = object(2); t172829->put(NM(114), Value((-1.0))); copyInto(t172829, ({ const Value t172830[] = {K_76429, get(i_76430, NM(77), SITE(114746)), Value(Jmod(num(get(i_76430, NM(106), SITE(114747))), 5.0))}; call(G.leap2_2911, undefined, t172830, uint32_t(3)); })); Value{t172829}; })}; call(G.who_2910, undefined, t172828, uint32_t(4)); });
return undefined;
}
// hourOf 93937
Value w12682(const Call& c) { (void)c;     Value K_76762 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_76762, NM(121), SITE(115187)), NM(122), SITE(115188))), 24.0) + 24.0), 24.0));
}
// post2 94131
Value f12728(double d_76968, Value P210_76966, Value x_76955, double s2_76962, double w_76963, double y_76965, Value col_76960) { 
return ({ const Value t173922 = P210_76966; ({ const Value t173923[] = {listed({listed({Value((num(add(x_76955, Value((d_76968 * s2_76962)))) - w_76963)), Value(0.0)}), listed({Value((num(add(x_76955, Value(((d_76968 * s2_76962) * 0.95)))) - (w_76963 * 0.84))), Value(y_76965)}), listed({add(add(x_76955, Value(((d_76968 * s2_76962) * 0.95))), Value((w_76963 * 0.84))), Value(y_76965)}), listed({add(add(x_76955, Value((d_76968 * s2_76962))), Value(w_76963)), Value(0.0)})}), col_76960}; invoke(t173922, NM(245), SITE(115372), t173923, uint32_t(2)); }); });
}
// chaRow 94262
Value w12747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77092 = c[0]; 
Value l_77093 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_77094 = (5.0 + Jmod(num(s2_77092), 3.0)); double p_77095 = (3.0 * num(({ const Value t174120[] = {s2_77092, Value(7.0)}; call(G.hash_226, undefined, t174120, uint32_t(2)); })));
{ double i_77096 = 0.0;
for (; (i_77096 <= 44.0); (i_77096 = (i_77096 + 1.0))) {
{
double a2_77097 = (M_PI * (1.0 - (i_77096 / 44.0))); double k_77098 = ({ double t174123 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_77094 * a2_77097) + p_77095))))) + (0.035 * (num(({ const Value t174122[] = {s2_77092, Value(i_77096)}; call(G.hash_226, undefined, t174122, uint32_t(2)); })) - 0.5))); (t174123 + (truthy(double(i32(i_77096) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_77099 = std::cos(a2_77097);
(void)({ const Value t174124 = l_77093; ({ const Value t174125[] = {listed({Value((((Jsign(q2_77099) * Jpow(std::fabs(q2_77099), 0.85)) * 0.72) * k_77098)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_77097), 0.72)) * k_77098)))})}; invoke(t174124, NM(2), SITE(115439), t174125, uint32_t(1)); }); });
}
} }
(void)({ const Value t174126 = l_77093; ({ const Value t174127[] = {listed({Value(0.54), Value(0.0)})}; invoke(t174126, NM(2), SITE(115440), t174127, uint32_t(1)); }); });
return l_77093;
}
// susuki 94271
Value w12748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77100 = c[0]; 
Value m3_77101 = Value(array());
{ double i_77102 = 0.0;
for (; (i_77102 < 9.0); (i_77102 = (i_77102 + 1.0))) {
{
double a2_77103 = ({ double t174130 = ((-0.5) + (i_77102 / 8.0)); (t174130 + (0.1 * (num(({ const Value t174129[] = {s2_77100, Value(i_77102)}; call(G.hash_226, undefined, t174129, uint32_t(2)); })) - 0.5))); }); double L3_77104 = (0.7 + (0.3 * num(({ const Value t174131[] = {s2_77100, Value(i_77102), Value(2.0)}; call(G.hash_226, undefined, t174131, uint32_t(3)); })))); double x_77105 = ((std::sin(a2_77103) * L3_77104) * 0.8); double y_77106 = (std::cos(a2_77103) * L3_77104);
(void)({ const Value t174132 = m3_77101; ({ const Value t174133[] = {listed({listed({Value(((a2_77103 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_77105 * 0.5)), Value((y_77106 * 0.7))}), listed({Value(x_77105), Value(y_77106)}), listed({Value(((x_77105 * 0.5) + 0.02)), Value((y_77106 * 0.68))}), listed({Value(((a2_77103 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t174132, NM(2), SITE(115441), t174133, uint32_t(1)); }); });
if (truthy(double(i32(i_77102) & i32(1.0)))) {
(void)({ const Value t174134 = m3_77101; ({ const Value t174135[] = {({ const Value t174136[] = {add(s2_77100, Value(i_77102)), Value((x_77105 * 1.06)), Value((y_77106 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_2255, undefined, t174136, uint32_t(7)); })}; invoke(t174134, NM(2), SITE(115442), t174135, uint32_t(1)); }); });
}
}
} }
return ({ const Value t174137[] = {m3_77101}; call(G.many3_2251, undefined, t174137, uint32_t(1)); });
}
// season3 94315
Value w12756(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_77133 = c[0]; Value d_77134 = c[1]; 
double k_77135 = Jround((num(d_77134) * 2.0));
if ((!equal(get(G.season3_3005, NM(135), SITE(115446)), Value(k_77135)) || !equal(get(G.season3_3005, NM(183), SITE(115447)), leaf4_77133))) {
{
(void)({ const double t174174 = k_77135; set(G.season3_3005, NM(135), Value(t174174), SITE(115448)); t174174; });
(void)({ const Value t174175 = leaf4_77133; set(G.season3_3005, NM(183), t174175, SITE(115449)); t174175; });
Value l2_77137 = ({ Value t174178 = G.season3_3005; ({ const Value t174177 = ({ Obj* t174176 = object(1); copyInto(t174176, leaf4_77133); Value{t174176}; }); set(t174178, NM(167), t174177, SITE(115450)); t174177; }); }); Value spring2_77139 = ({ const Value t174179[] = {d_77134, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_2957, undefined, t174179, uint32_t(5)); });
for (Walk t174180(listed({TX(2293), TX(2260), TX(2246), TX(2356), TX(8547), TX(2313)})); t174180.next();) { Value n3_77143 = t174180.now();
(void)({ Value t174181 = listed({Value(152.0), Value(173.0), Value(108.0)}); f12757(n3_77143, t174181, Value((0.5 * num(spring2_77139))), l2_77137); });
}
(void)({ Value t174183 = listed({Value(155.0), Value(159.0), Value(98.0)}); f12757(TX(8548), t174183, Value((0.4 * num(({ const Value t174182[] = {d_77134, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_2957, undefined, t174182, uint32_t(5)); })))), l2_77137); });
(void)({ Value t174185 = listed({Value(150.0), Value(159.0), Value(98.0)}); f12757(TX(2261), t174185, Value((0.45 * num(({ const Value t174184[] = {d_77134, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_2957, undefined, t174184, uint32_t(5)); })))), l2_77137); });
(void)({ Value t174187 = listed({Value(186.0), Value(96.0), Value(60.0)}); f12757(TX(2313), t174187, Value((0.8 * num(({ const Value t174186[] = {d_77134, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_2957, undefined, t174186, uint32_t(5)); })))), l2_77137); });
(void)({ Value t174190 = listed({Value(238.0), Value(206.0), Value(212.0)}); f12757(TX(2313), t174190, ({ const Value t174188 = G.WHEN_2958; ({ const Value t174189[] = {d_77134}; invoke(t174188, NM(3057), SITE(115451), t174189, uint32_t(1)); }); }), l2_77137); });
(void)({ Value t174193 = listed({Value(204.0), Value(62.0), Value(38.0)}); f12757(TX(2293), t174193, Value((0.94 * num(({ const Value t174191 = G.WHEN_2958; ({ const Value t174192[] = {d_77134}; invoke(t174191, NM(3058), SITE(115452), t174192, uint32_t(1)); }); })))), l2_77137); });
(void)({ Value t174196 = listed({Value(186.0), Value(112.0), Value(56.0)}); f12757(TX(2260), t174196, ({ const Value t174194 = G.WHEN_2958; ({ const Value t174195[] = {d_77134}; invoke(t174194, NM(621), SITE(115453), t174195, uint32_t(1)); }); }), l2_77137); });
(void)({ Value t174199 = listed({Value(180.0), Value(122.0), Value(58.0)}); f12757(TX(8547), t174199, Value((0.9 * num(({ const Value t174197 = G.WHEN_2958; ({ const Value t174198[] = {d_77134}; invoke(t174197, NM(621), SITE(115454), t174198, uint32_t(1)); }); })))), l2_77137); });
(void)({ Value t174202 = listed({Value(230.0), Value(186.0), Value(52.0)}); f12757(TX(2246), t174202, ({ const Value t174200 = G.WHEN_2958; ({ const Value t174201[] = {d_77134}; invoke(t174200, NM(3059), SITE(115455), t174201, uint32_t(1)); }); }), l2_77137); });
(void)({ Value t174204 = listed({Value(196.0), Value(104.0), Value(50.0)}); f12757(TX(2356), t174204, Value((0.8 * num(({ const Value t174203[] = {d_77134, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_2957, undefined, t174203, uint32_t(5)); })))), l2_77137); });
(void)({ Value t174207 = listed({Value(212.0), Value(196.0), Value(154.0)}); f12757(TX(8549), t174207, ({ const Value t174205 = G.WHEN_2958; ({ const Value t174206[] = {d_77134}; invoke(t174205, NM(3060), SITE(115456), t174206, uint32_t(1)); }); }), l2_77137); });
(void)({ Value t174210 = listed({Value(176.0), Value(158.0), Value(112.0)}); f12757(TX(8549), t174210, ({ const Value t174208 = G.WHEN_2958; ({ const Value t174209[] = {d_77134}; invoke(t174208, NM(276), SITE(115457), t174209, uint32_t(1)); }); }), l2_77137); });
(void)({ Value t174212 = listed({Value(144.0), Value(168.0), Value(102.0)}); f12757(TX(91), t174212, Value((0.8 * num(({ const Value t174211[] = {d_77134, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_2957, undefined, t174211, uint32_t(5)); })))), l2_77137); });
(void)({ Value t174215 = listed({Value(206.0), Value(44.0), Value(40.0)}); f12757(TX(8550), t174215, ({ const Value t174213 = G.WHEN_2958; ({ const Value t174214[] = {d_77134}; invoke(t174213, NM(3061), SITE(115458), t174214, uint32_t(1)); }); }), l2_77137); });
(void)({ Value t174218 = listed({Value(112.0), Value(128.0), Value(190.0)}); f12757(TX(8551), t174218, Value((0.8 * num(({ const Value t174216 = G.WHEN_2958; ({ const Value t174217[] = {d_77134}; invoke(t174216, NM(3062), SITE(115459), t174217, uint32_t(1)); }); })))), l2_77137); });
for (Keys t174219(G.HELD_2998); t174219.next();) { Value n3_77144 = t174219.now();
{
bool off3_77145 = (equal(n3_77144, TX(2313)) ? (less(d_77134, Value(80.0), 0) || less(d_77134, Value(344.0), 1)) : (equal(n3_77144, TX(2293)) ? (less(d_77134, Value(90.0), 0) || less(d_77134, Value(353.0), 1)) : (equal(n3_77144, TX(2246)) ? (less(d_77134, Value(96.0), 0) || less(d_77134, Value(346.0), 1)) : (less(d_77134, Value(94.0), 0) || less(d_77134, Value(341.0), 1)))));
if (off3_77145) {
(void)({ const Value t174220 = G.BARE_3004; put(l2_77137, n3_77144, t174220); t174220; });
}
}
}
}
}
Value l_77136 = get(G.season3_3005, NM(167), SITE(115460));
if (truthy(G.POOL3_2999)) {
for (Keys t174221(G.HELD_2998); t174221.next();) { Value n3_77146 = t174221.now();
(void)({ Value t174225 = G.POOL3_2999; ({ const Value t174224 = ({ Value t174223 = element(G.HELD_2998, n3_77146); element(t174223, (({ Value t174222 = element(l_77136, n3_77146); equal(t174222, G.BARE_3004); }) ? 1.0 : 0.0)); }); put(t174225, n3_77146, t174224); t174224; }); });
}
}
return l_77136;
}
// function 96356
Value w12843(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77576 = c.fn->held_()[0]; const Value P14_77577 = c.fn->held_()[1]; const Value seed2_77579 = c.fn->held_()[2];  const Value t174887 = listOf(c[0]); Value a2_77580 = element(t174887, 0.0); Value h4_77581 = element(t174887, 1.0); Value n3_77582 = element(t174887, 2.0); Value e_77583 = c[1]; 
return ({ const Value t174888[] = {K_77576, P14_77577, a2_77580, h4_77581, n3_77582, ({ const Value t174889[] = {add(seed2_77579, e_77583), Value(6.0)}; call(G.mod2_3019, undefined, t174889, uint32_t(2)); })}; call(G.grow2_3006, undefined, t174888, uint32_t(6)); });
}
// shinkansen 97100
Value w12855(const Call& c) { Globals& G = *now_; (void)c;     Value K_77687 = c[0]; Value i_77688 = c[1]; Value T4_77689 = c[2]; 
Value w_77690 = ({ const Value t175146 = G.SLOPES_3089; ({ const Value t175147[] = {get(K_77687, NM(119), SITE(115920))}; invoke(t175146, NM(176), SITE(115921), t175147, uint32_t(1)); }); });
if (!truthy(w_77690)) {
(void)({ const Value t175148 = G.SLOPES_3089; ({ const Value t175149[] = {get(K_77687, NM(119), SITE(115922)), (w_77690 = construct(global(NM(396), SITE(115923)), nullptr, uint32_t(0)))}; invoke(t175148, NM(179), SITE(115924), t175149, uint32_t(2)); }); });
}
Box* l_77691 = box(({ const Value t175150 = w_77690; ({ const Value t175151[] = {get(i_77688, NM(77), SITE(115925))}; invoke(t175150, NM(176), SITE(115926), t175151, uint32_t(1)); }); }));
if (!truthy(l_77691->v)) {
{
Value g_77694 = Value(array());
{ double e_77696 = (-15.0);
for (; (e_77696 <= 15.0); (e_77696 = (e_77696 + 1.0))) {
(void)({ const Value t175153 = g_77694; ({ const Value t175154[] = {Value(({ Value t175160 = ({ const Value t175155 = get(K_77687, NM(78), SITE(115927)); ({ const Value t175156[] = {({ Value t175157 = get(i_77688, NM(77), SITE(115928)); add(t175157, Value((e_77696 * 100.0))); }), get(i_77688, NM(108), SITE(115929))}; invoke(t175155, NM(53), SITE(115930), t175156, uint32_t(2)); }); }); (num(t175160) - num(({ const Value t175158 = get(K_77687, NM(78), SITE(115931)); ({ const Value t175159[] = {get(i_77688, NM(77), SITE(115932)), get(i_77688, NM(108), SITE(115933))}; invoke(t175158, NM(53), SITE(115934), t175159, uint32_t(2)); }); }))); }))}; invoke(t175153, NM(2), SITE(115935), t175154, uint32_t(1)); }); });
} }
Value k_77695 = ({ const Value t175161[] = {Value((({ Value t175162 = element(g_77694, 30.0); (num(t175162) - num(element(g_77694, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_222, undefined, t175161, uint32_t(3)); });
(void)({ const Value t175163 = w_77690; ({ const Value t175164[] = {get(i_77688, NM(77), SITE(115936)), (l_77691->v = made(SHAPE(1906), {g_77694, k_77695, ({ const Value t175165 = global(NM(14), SITE(115937)); ({ Arr* t175166 = array(2); t175166->push(Value(0.0)); spread(t175166, ({ const Value t175167 = g_77694; ({ const Value t175168[] = {Value(function(w12856, "", 2, {k_77695}, 2))}; invoke(t175167, NM(16), SITE(115938), t175168, uint32_t(1)); }); })); const Value t175166r = invoke(t175165, NM(288), SITE(115939), t175166->a, uint32_t(t175166->n)); keep(t175166); t175166r; }); })}))}; invoke(t175163, NM(179), SITE(115940), t175164, uint32_t(2)); }); });
}
}
Value low9_77692 = Value(function(w12857, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_77691), 0)}, 2)); Value c0_77693 = get(K_77687, NM(128), SITE(115941));
(void)({ const Value t175169 = c0_77693; invoke(t175169, NM(31), SITE(115942), nullptr, uint32_t(0)); });
(void)({ const Value t175170 = c0_77693; ({ const Value t175171[] = {Value(1.0), Value((-num(get(l_77691->v, NM(135), SITE(115943))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t175174 = ({ Value t175172 = get(l_77691->v, NM(135), SITE(115944)); (num(t175172) * num(get(T4_77689, NM(83), SITE(115945)))); }); (t175174 - ({ Value t175173 = get(l_77691->v, NM(635), SITE(115946)); (num(t175173) * num(get(T4_77689, NM(235), SITE(115947)))); })); }))}; invoke(t175170, NM(1499), SITE(115948), t175171, uint32_t(6)); }); });
(void)({ const Value t175175[] = {K_77687, i_77688, T4_77689, low9_77692}; call(G.line3_3090, undefined, t175175, uint32_t(4)); });
(void)({ const Value t175176 = c0_77693; invoke(t175176, NM(38), SITE(115949), nullptr, uint32_t(0)); });
return undefined;
}
// pilgrims 98576
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value K_78692 = c[0]; Value q2_78693 = c[1]; Value T4_78694 = c[2]; 
(void)({ const Value t178091[] = {K_78692, q2_78693, T4_78694, Value((2.0 + double(i32((num(({ const Value t178092 = T4_78694; ({ const Value t178093[] = {Value(3.0)}; invoke(t178092, NM(126), SITE(117502), t178093, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w12998, "", 4, {K_78692, q2_78693, T4_78694}, 2))}; call(G.walkers3_3115, undefined, t178091, uint32_t(7)); });
return undefined;
}
// postbox 98702
Value w13014(const Call& c) { Globals& G = *now_; (void)c;     Value K_78797 = c[0]; Value q2_78798 = c[1]; Value T4_78799 = c[2]; 
Value P14_78800 = ({ const Value t178411[] = {K_78797, T4_78799}; call(G.at7_3111, undefined, t178411, uint32_t(2)); }); Value f3_78801 = ({ const Value t178412[] = {K_78797}; call(G.near6_2238, undefined, t178412, uint32_t(1)); }); Value old3_78802 = ({ const bool t178419 = less(({ const Value t178413 = T4_78799; ({ const Value t178414[] = {Value(1.0)}; invoke(t178413, NM(126), SITE(117689), t178414, uint32_t(1)); }); }), Value(0.4), 0); t178419 ? Value(t178419) : ({ const Value t178415 = listed({TX(1333), TX(157), TX(2292)}); ({ const Value t178416[] = {get(get(({ const Value t178417 = get(K_78797, NM(119), SITE(117690)); ({ const Value t178418[] = {get(q2_78798, NM(77), SITE(117691))}; invoke(t178417, NM(87), SITE(117692), t178418, uint32_t(1)); }); }), NM(90), SITE(117693)), NM(91), SITE(117694))}; invoke(t178415, NM(277), SITE(117695), t178416, uint32_t(1)); }); }); });
(void)({ const Value t178420 = T4_78799; ({ const Value t178421[] = {get(T4_78799, NM(7), SITE(117696)), get(T4_78799, NM(8), SITE(117697)), Value(0.4)}; invoke(t178420, NM(315), SITE(117698), t178421, uint32_t(3)); }); });
if (truthy(old3_78802)) {
{
(void)({ const Value t178422 = P14_78800; ({ const Value t178423[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t178424[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_78801, undefined, t178424, uint32_t(1)); })}; invoke(t178422, NM(82), SITE(117699), t178423, uint32_t(5)); }); });
(void)({ const Value t178425 = P14_78800; ({ const Value t178426[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t178427[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_78801, undefined, t178427, uint32_t(1)); })}; invoke(t178425, NM(82), SITE(117700), t178426, uint32_t(5)); }); });
(void)({ const Value t178428 = P14_78800; ({ const Value t178429[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t178430[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_78801, undefined, t178430, uint32_t(1)); })}; invoke(t178428, NM(481), SITE(117701), t178429, uint32_t(2)); }); });
(void)({ const Value t178431 = P14_78800; ({ const Value t178432[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t178433[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_78801, undefined, t178433, uint32_t(1)); }), Value(false)}; invoke(t178431, NM(82), SITE(117702), t178432, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t178434 = P14_78800; ({ const Value t178435[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t178436[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_78801, undefined, t178436, uint32_t(1)); })}; invoke(t178434, NM(82), SITE(117703), t178435, uint32_t(5)); }); });
(void)({ const Value t178437 = P14_78800; ({ const Value t178438[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t178439[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_78801, undefined, t178439, uint32_t(1)); })}; invoke(t178437, NM(82), SITE(117704), t178438, uint32_t(5)); }); });
(void)({ const Value t178440 = P14_78800; ({ const Value t178441[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t178442[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_78801, undefined, t178442, uint32_t(1)); }), Value(false)}; invoke(t178440, NM(82), SITE(117705), t178441, uint32_t(6)); }); });
}
}
(void)({ const Value t178443 = P14_78800; ({ const Value t178444[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t178445[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_78801, undefined, t178445, uint32_t(1)); }), Value(1.0)}; invoke(t178443, NM(246), SITE(117706), t178444, uint32_t(3)); }); });
return undefined;
}
// deckbox 99005
Value w13046(const Call& c) { Globals& G = *now_; (void)c;     Value K_79016 = c[0]; Value q2_79017 = c[1]; Value T4_79018 = c[2]; 
Value P14_79019 = ({ const Value t179065[] = {K_79016, T4_79018}; call(G.at7_3111, undefined, t179065, uint32_t(2)); }); Value f3_79020 = ({ const Value t179066[] = {K_79016}; call(G.near6_2238, undefined, t179066, uint32_t(1)); }); Value k_79021 = ({ const Value t179067[] = {get(q2_79017, NM(110), SITE(118078)), Value(3.0)}; call(G.mod2_3019, undefined, t179067, uint32_t(2)); });
if (equal(k_79021, Value(0.0))) {
{
(void)({ const Value t179068 = P14_79019; ({ const Value t179069[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t179070[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_79020, undefined, t179070, uint32_t(1)); })}; invoke(t179068, NM(82), SITE(118079), t179069, uint32_t(5)); }); });
(void)({ const Value t179071 = P14_79019; ({ const Value t179072[] = {TX(8688), Value(0.0), Value(0.36), Value(0.5), ({ const Value t179073[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_79020, undefined, t179073, uint32_t(1)); })}; invoke(t179071, NM(37), SITE(118080), t179072, uint32_t(5)); }); });
(void)({ const Value t179074 = P14_79019; ({ const Value t179075[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t179076 = K_79016; ({ const Value t179077[] = {({ const Value t179078 = K_79016; ({ const Value t179079[] = {({ const Value t179080 = get(K_79016, NM(171), SITE(118081)); ({ const Value t179081[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t179080, NM(267), SITE(118082), t179081, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t179082[] = {K_79016}; call(G.eve3_2965, undefined, t179082, uint32_t(1)); })}; invoke(t179078, NM(234), SITE(118083), t179079, uint32_t(3)); }); })}; invoke(t179076, NM(233), SITE(118084), t179077, uint32_t(1)); }); })}; invoke(t179074, NM(82), SITE(118085), t179075, uint32_t(5)); }); });
(void)({ const Value t179083 = P14_79019; ({ const Value t179084[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t179085[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_79020, undefined, t179085, uint32_t(1)); }), Value(false)}; invoke(t179083, NM(245), SITE(118086), t179084, uint32_t(3)); }); });
}
} else {
if (equal(k_79021, Value(1.0))) {
{
(void)({ const Value t179086 = P14_79019; ({ const Value t179087[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t179088[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_79020, undefined, t179088, uint32_t(1)); })}; invoke(t179086, NM(82), SITE(118087), t179087, uint32_t(5)); }); });
(void)({ const Value t179089 = P14_79019; ({ const Value t179090[] = {TX(8689), Value(0.0), Value(1.3), Value(0.34), ({ const Value t179091[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_79020, undefined, t179091, uint32_t(1)); })}; invoke(t179089, NM(37), SITE(118088), t179090, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t179092[] = {K_79016, P14_79019, Value(0.0), Value(3.2)}; call(G.mast3_3120, undefined, t179092, uint32_t(4)); });
(void)({ const Value t179093[] = {K_79016, P14_79019, Value(0.0), Value(3.0), ({ const Value t179094[] = {K_79016, get(q2_79017, NM(77), SITE(118089))}; call(G.limitOf_3123, undefined, t179094, uint32_t(2)); }), Value(0.46)}; call(G.ring2_3119, undefined, t179093, uint32_t(6)); });
}
}
}
return undefined;
}
// fair4 99614
Value w13099(const Call& c) { Globals& G = *now_; (void)c;     Value e_79281 = c[0]; 
return ({ const Value t179745 = ({ const Value t179744[] = {e_79281}; call(G.day16_3152, undefined, t179744, uint32_t(1)); }); !truthy(t179745) ? t179745 : Value(less(get(get(e_79281, NM(120), SITE(118444)), NM(103), SITE(118445)), Value(0.15), 0)); });
}
// species 100225
Value w13138(const Call& c) { (void)c;     Value r_79413 = c[0]; 
return (less(r_79413, Value(0.56), 0) ? listed({TX(2330), Value(13.0), Value(26.0)}) : (less(r_79413, Value(0.8), 0) ? listed({TX(8547), Value(7.0), Value(13.0)}) : (less(r_79413, Value(0.9), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : listed({TX(2356), Value(3.0), Value(5.0)}))));
}
// function 100898
Value w13206(const Call& c) { (void)c;   const Value a2_79703 = c.fn->held_()[0]; const Value b_79704 = c.fn->held_()[1];  Value q2_79708 = c[0]; 
return Value((less(get(q2_79708, NM(77), SITE(118926)), a2_79703, 3) && less(get(q2_79708, NM(77), SITE(118927)), b_79704, 0)));
}
// constructor 101553
Value w13249(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_79917 = c[0]; 
(void)({ const Value t180739 = ({ const Value t180738[] = {Value(9000.0)}; construct(Heap2_79917, t180738, uint32_t(1)); }); set(self, NM(171), t180739, SITE(119135)); t180739; });
return self;
}
// bulbs 102856
Value w13307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80238 = c[0]; Value X12_80239 = c[1]; Value d_80240 = c[2]; Value y_80241 = c[3]; Value n3_80242 = c[4]; Value t181090 = c[5]; if (t181090.undef()) t181090 = Value(0.4); Value sag_80243 = t181090; Value t181091 = c[6]; if (t181091.undef()) t181091 = get(G.C2_3308, NM(257), SITE(119372)); Value c2_80244 = t181091; 
{ double i_80245 = 0.0;
for (; less(Value(i_80245), n3_80242, 0); (i_80245 = (i_80245 + 1.0))) {
{
double u_80246 = ((i_80245 + 0.5) / num(n3_80242)); Value X_80247 = add(X02_80238, Value(((num(X12_80239) - num(X02_80238)) * u_80246))); double Y_80248 = (num(y_80241) - (((num(sag_80243) * 4.0) * u_80246) * (1.0 - u_80246)));
{
double e_80249 = (truthy(get(get(self, NM(1746), SITE(119373)), NM(552), SITE(119374))) ? 0.045 : 0.07);
(void)({ const Value t181093 = self; ({ const Value t181094[] = {Value((num(X_80247) - e_80249)), add(X_80247, Value(e_80249)), Value((Y_80248 - (e_80249 * 1.3))), Value((Y_80248 + e_80249)), d_80240, c2_80244, Value(2.0)}; invoke(t181093, NM(341), SITE(119375), t181094, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1746), SITE(119376)), NM(552), SITE(119377)))) {
{
double u1_80250 = ((i_80245 + 1.5) / num(n3_80242)); double Z6_80251 = ((u1_80250 > 1.0) ? 0.0 : 1.0);
if (truthy(Z6_80251)) {
(void)({ const Value t181095 = self; ({ const Value t181096[] = {X_80247, Value((Y_80248 + e_80249)), d_80240, add(X02_80238, Value(((num(X12_80239) - num(X02_80238)) * u1_80250))), Value(((num(y_80241) - (((num(sag_80243) * 4.0) * u1_80250) * (1.0 - u1_80250))) + e_80249)), d_80240, Value(0.018), get(G.C2_3308, NM(203), SITE(119378))}; invoke(t181095, NM(576), SITE(119379), t181096, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t181097 = get(self, NM(258), SITE(119380)); ({ const Value t181098[] = {made(SHAPE(611), {Value((num(add(X02_80238, X12_80239)) / 2.0)), d_80240, Value((num(y_80241) - num(sag_80243))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t181097, NM(2), SITE(119381), t181098, uint32_t(1)); }); });
return undefined;
}
// sock 103023
Value w13322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80356 = c[0]; Value d_80357 = c[1]; 
(void)({ const Value t181382 = self; ({ const Value t181383[] = {X_80356, d_80357}; invoke(t181382, NM(53), SITE(119530), t181383, uint32_t(2)); }); });
(void)({ const Value t181384 = self; ({ const Value t181385[] = {X_80356, d_80357, Value(0.0), Value(6.0), Value(0.1), get(G.C2_3308, NM(332), SITE(119531))}; invoke(t181384, NM(460), SITE(119532), t181385, uint32_t(6)); }); });
{ double i_80358 = 0.0;
for (; (i_80358 < 5.0); (i_80358 = (i_80358 + 1.0))) {
{
Value a2_80359 = add(X_80356, Value((i_80358 * 0.62))); Value b_80360 = add(a2_80359, Value(0.62)); double r0_80361 = (0.42 - (i_80358 * 0.05)); double r12_80362 = (r0_80361 - 0.05); double y_80363 = (5.75 - (i_80358 * 0.1));
(void)({ const Value t181387 = self; ({ const Value t181388[] = {listed({listed({a2_80359, Value((y_80363 - r0_80361)), d_80357}), listed({b_80360, Value(((y_80363 - 0.1) - r12_80362)), d_80357}), listed({b_80360, Value(((y_80363 - 0.1) + r12_80362)), d_80357}), listed({a2_80359, Value((y_80363 + r0_80361)), d_80357})}), (truthy(double(i32(i_80358) & i32(1.0))) ? get(G.C2_3308, NM(332), SITE(119533)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t181387, NM(644), SITE(119534), t181388, uint32_t(2)); }); });
}
} }
return undefined;
}
// tank 103240
Value w13345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80546 = c[0]; Value d_80547 = c[1]; Value t181712 = c[2]; if (t181712.undef()) t181712 = Value(13.0); Value h4_80548 = t181712; Value t181713 = c[3]; if (t181713.undef()) t181713 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_80549 = t181713; 
(void)({ const Value t181714 = self; ({ const Value t181715[] = {X_80546, d_80547}; invoke(t181714, NM(53), SITE(119673), t181715, uint32_t(2)); }); });
double r_80550 = 2.6;
for (Walk t181716(listed({Value((-1.7)), Value(1.7)})); t181716.next();) { Value a2_80551 = t181716.now();
for (Walk t181717(listed({Value((-1.7)), Value(1.7)})); t181717.next();) { Value e_80552 = t181717.now();
(void)({ const Value t181718 = self; ({ const Value t181719[] = {Value((num(add(X_80546, a2_80551)) - 0.2)), add(add(X_80546, a2_80551), Value(0.2)), Value((num(add(d_80547, e_80552)) - 0.2)), add(add(d_80547, e_80552), Value(0.2)), Value(0.0), h4_80548, ({ const Value t181720[] = {c2_80549, Value(0.84)}; call(G.dim6_3307, undefined, t181720, uint32_t(2)); })}; invoke(t181718, NM(82), SITE(119674), t181719, uint32_t(7)); }); });
}
}
for (Walk t181721(listed({Value((num(h4_80548) * 0.33)), Value((num(h4_80548) * 0.66))})); t181721.next();) { Value y_80553 = t181721.now();
(void)({ const Value t181722 = self; ({ const Value t181723[] = {Value((num(X_80546) - 1.8)), add(X_80546, Value(1.8)), Value((num(d_80547) - 1.8)), add(d_80547, Value(1.8)), y_80553, add(y_80553, Value(0.25)), ({ const Value t181724[] = {c2_80549, Value(0.78)}; call(G.dim6_3307, undefined, t181724, uint32_t(2)); })}; invoke(t181722, NM(82), SITE(119675), t181723, uint32_t(7)); }); });
}
{ double i_80554 = 0.0;
for (; (i_80554 < 8.0); (i_80554 = (i_80554 + 1.0))) {
{
double a2_80555 = ((((i_80554 + 0.5) / 8.0) * M_PI) * 2.0); double b_80556 = (a2_80555 + (M_PI / 4.0)); double f3_80558 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_80555 + 0.4))))));
if ((!truthy(get(self, NM(1701), SITE(119676))) && (std::sin(((a2_80555 + b_80556) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t181726 = self; ({ const Value t181727[] = {listed({f13346(a2_80555, r_80550, h4_80548, X_80546, d_80547), f13346(b_80556, r_80550, h4_80548, X_80546, d_80547), f13346(b_80556, r_80550, add(h4_80548, Value(3.0)), X_80546, d_80547), f13346(a2_80555, r_80550, add(h4_80548, Value(3.0)), X_80546, d_80547)}), ({ const Value t181728[] = {c2_80549, Value(f3_80558)}; call(G.dim6_3307, undefined, t181728, uint32_t(2)); })}; invoke(t181726, NM(644), SITE(119677), t181727, uint32_t(2)); }); });
(void)({ const Value t181729 = self; ({ const Value t181730[] = {listed({f13346(a2_80555, (r_80550 + 0.02), add(h4_80548, Value(2.2)), X_80546, d_80547), f13346(b_80556, (r_80550 + 0.02), add(h4_80548, Value(2.2)), X_80546, d_80547), f13346(b_80556, (r_80550 + 0.02), add(h4_80548, Value(2.7)), X_80546, d_80547), f13346(a2_80555, (r_80550 + 0.02), add(h4_80548, Value(2.7)), X_80546, d_80547)}), ({ const Value t181731[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_80558)}; call(G.dim6_3307, undefined, t181731, uint32_t(2)); })}; invoke(t181729, NM(644), SITE(119678), t181730, uint32_t(2)); }); });
(void)({ const Value t181732 = self; ({ const Value t181733[] = {listed({f13346(a2_80555, r_80550, add(h4_80548, Value(3.0)), X_80546, d_80547), f13346(b_80556, r_80550, add(h4_80548, Value(3.0)), X_80546, d_80547), f13346(b_80556, 0.2, add(h4_80548, Value(4.0)), X_80546, d_80547), f13346(a2_80555, 0.2, add(h4_80548, Value(4.0)), X_80546, d_80547)}), ({ const Value t181734[] = {c2_80549, Value((f3_80558 * 1.05))}; call(G.dim6_3307, undefined, t181734, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181732, NM(644), SITE(119679), t181733, uint32_t(4)); }); });
}
} }
for (Walk t181735(listed({Value((-0.2)), Value(0.2)})); t181735.next();) { Value e_80562 = t181735.now();
(void)({ const Value t181736 = self; ({ const Value t181737[] = {add(add(X_80546, Value(1.95)), e_80562), Value((num(d_80547) - 1.95)), Value(0.0), h4_80548, Value(0.05), get(G.C2_3308, NM(1699), SITE(119680))}; invoke(t181736, NM(460), SITE(119681), t181737, uint32_t(6)); }); });
}
{ double i_80563 = 0.0;
for (; ({ double t181739 = i_80563; (t181739 < (num(h4_80548) / 0.8)); }); (i_80563 = (i_80563 + 1.0))) {
(void)({ const Value t181740 = self; ({ const Value t181741[] = {add(X_80546, Value(1.75)), add(X_80546, Value(2.15)), Value((0.4 + (i_80563 * 0.8))), Value((0.45 + (i_80563 * 0.8))), Value((num(d_80547) - 1.95)), get(G.C2_3308, NM(1699), SITE(119682))}; invoke(t181740, NM(341), SITE(119683), t181741, uint32_t(6)); }); });
} }
return undefined;
}
// straw 103592
Value w13381(const Call& c) { (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value a2_80779 = c.fn->held_()[1]; const Value b_80780 = c.fn->held_()[2]; const Value g_80781 = c.fn->held_()[3]; const Value S37_80784 = c.fn->held_()[4];  Value A3_80819 = c[0]; Value B12_80820 = c[1]; 
return f13376(A3_80819, B12_80820, 1.12, Value(function(w13382, "", 3, {K_80778}, 2)), a2_80779, b_80780, g_80781, S37_80784);
}
// function 106152
Value w13607(const Call& c) { (void)c;   const Value pt_81860 = c.fn->held_()[0]; const Value q2_81988 = c.fn->held_()[1]; const Value o_81977 = c.fn->held_()[2]; const double R3_81978 = num(c.fn->held_()[3]);  Value e_81989 = c[0]; Value u_81990 = c[1]; 
return ({ const Value t185021[] = {q2_81988, add(({ const Value t185022[] = {q2_81988}; call(o_81977, undefined, t185022, uint32_t(1)); }), e_81989), add(Value(R3_81978), u_81990)}; call(pt_81860, undefined, t185021, uint32_t(3)); });
}
// ro 106207
Value f13623(Value f3_82061) { 
return add(get(f3_82061, NM(1678), SITE(121553)), Value(1.55));
}
Value w13623(const Call& c) { (void)c;  return Value(f13623(c[0])); }
// function 106500
Value w13715(const Call& c) { (void)c;   const Value o_82496 = c.fn->held_()[0];  Value f3_82500 = c[0]; 
return Value((num(({ const Value t185657[] = {f3_82500}; call(o_82496, undefined, t185657, uint32_t(1)); })) - 1.15));
}
// constructor 106913
Value w13776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_82840 = c[0]; Value id_82841 = c[1]; Value q2_82842 = c[2]; 
(void)({ const Value t186201[] = {M7_82840, id_82841, q2_82842}; superCall(self, c.fn, t186201, uint32_t(3), fresh); });
(void)({ const double t186202 = (G.SHEET_3382 / 2.0); set(self, NM(3148), Value(t186202), SITE(122429)); t186202; });
return self;
}
// beside3 107811
Value w13827(const Call& c) { Globals& G = *now_; (void)c;     Value p_83066 = c[0]; Value l_83067 = c[1]; 
double g_83068 = 1000000000.0; double y02_83069 = 1000000000.0; double y12_83070 = (-1000000000.0);
for (Walk t186523(p_83066); t186523.next();) { Value q2_83071 = t186523.now();
{
(void)(y02_83069 = ({ double t186524 = y02_83069; Jmin(t186524, num(element(q2_83071, 1.0))); }));
(void)(y12_83070 = ({ double t186525 = y12_83070; Jmax(t186525, num(element(q2_83071, 1.0))); }));
}
}
{ double e_83072 = 0.0;
for (; (e_83072 < 4.0); (e_83072 = (e_83072 + 1.0))) {
{
Value s2_83073 = ({ const Value t186527[] = {p_83066, ({ const Value t186528[] = {({ const Value t186529[] = {element(l_83067, 1.0), element(l_83067, 3.0), Value((e_83072 / 3.0))}; call(G.mix3_223, undefined, t186529, uint32_t(3)); }), Value((y02_83069 + 0.01)), Value((y12_83070 - 0.01))}; call(G.clamp4_222, undefined, t186528, uint32_t(3)); })}; call(G.span5_3406, undefined, t186527, uint32_t(2)); });
if (truthy(s2_83073)) {
(void)(g_83068 = ({ double t186537 = g_83068; Jmin(t186537, ({ double t186536 = ({ double t186532 = ({ Value t186530 = element(s2_83073, 0.0); (num(t186530) - num(element(l_83067, 2.0))); }); Jmax(Jmax(0.0, t186532), ({ Value t186531 = element(l_83067, 0.0); (num(t186531) - num(element(s2_83073, 1.0))); })); }); Jhypot(t186536, ({ double t186535 = ({ double t186533 = y02_83069; (t186533 - num(element(l_83067, 3.0))); }); Jmax(Jmax(0.0, t186535), ({ Value t186534 = element(l_83067, 1.0); (num(t186534) - y12_83070); })); })); })); }));
}
}
} }
return Value(g_83068);
}
// function 110839
Value w14012(const Call& c) { Globals& G = *now_; (void)c;   const Value sm_83765 = c.fn->held_()[0];  Value q3_83805 = c[0]; 
return Value(({ double t188356 = std::fabs((num(sm_83765) - num(get(q3_83805, NM(77), SITE(124202))))); less(Value(t188356), add(get(G.STOP_674, NM(100), SITE(124203)), Value(40.0)), 0); }));
}
// function 111038
Value w14064(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S37_83953 = c.fn->held_()[0]; const Value p_83952 = c.fn->held_()[1]; const Value at14_83944 = c.fn->held_()[2]; const Value b_83949 = c.fn->held_()[3]; const Value S03_83946 = c.fn->held_()[4];  Value u_83955 = c[0]; 
Value z_83956 = ({ const Value t188502[] = {element(S37_83953, 0.0), element(S37_83953, 1.0), u_83955}; call(G.mix3_223, undefined, t188502, uint32_t(3)); }); Value g_83957 = ({ const Value t188503 = self; ({ const Value t188504[] = {p_83952, Value((-1.0)), Value((num(z_83956) - 30.0)), get(p_83952, NM(77), SITE(124392))}; invoke(t188503, NM(1166), SITE(124393), t188504, uint32_t(4)); }); });
return made(SHAPE(2009), {({ const Value t188505[] = {p_83952, Value((30.0 - num(z_83956))), Value(({ Value t188506 = get(b_83949, NM(171), SITE(124394)); Jmax(num(t188506), num(add(g_83957, Value(0.14)))); }))}; call(at14_83944, undefined, t188505, uint32_t(3)); }), g_83957, z_83956, Value(({ double t188507 = (num(get(p_83952, NM(77), SITE(124395))) - num(S03_83946)); (t188507 + Jmod(num(S03_83946), 4000.0)); }))});
}
// function 111226
Value w14103(const Call& c) { (void)c;   const Value s2_84163 = c.fn->held_()[0]; const Value f3_84165 = c.fn->held_()[1];  Value o_84168 = c[0]; 
return Value(((equal(get(o_84168, NM(56), SITE(124744)), TX(47)) && less(get(o_84168, NM(77), SITE(124745)), Value((Jmax(num(s2_84163), num(f3_84165)) + 6.0)), 0)) && less(get(o_84168, NM(75), SITE(124746)), Value((Jmin(num(s2_84163), num(f3_84165)) - 6.0)), 1)));
}
// things 111398
Value w14137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84422 = c[0]; Value P14_84423 = c[1]; const Value t189300 = c[2]; needObject(t189300); Value tun_84424 = get(t189300, NM(1781), SITE(125011)); Value bri_84425 = get(t189300, NM(2858), SITE(125012)); Value town2_84426 = get(t189300, NM(99), SITE(125013)); Value stops2_84427 = get(t189300, NM(2799), SITE(125014)); 
Value w_84428 = get(self, NM(4), SITE(125015)); Value st4_84429 = get(self, NM(121), SITE(125016)); Value w2_84430 = get(st4_84429, NM(4), SITE(125017)); Value a2_84431 = get(out10_84422, NM(77), SITE(125018)); Value b_84432 = add(a2_84431, get(out10_84422, NM(58), SITE(125019))); Value ch2_84433 = ({ const Value t189301 = w2_84430; ({ const Value t189302[] = {add(a2_84431, Value(50.0))}; invoke(t189301, NM(87), SITE(125020), t189302, uint32_t(1)); }); }); Value free4_84435 = Value(function(w14139, "free4", 2, {w_84428, tun_84424, bri_84425, self}, 2));
for (Walk t189303(get(out10_84422, NM(74), SITE(125021))); t189303.next();) { Value i_84445 = t189303.now();
{
Value sg_84446 = Value(function(w14142, "sg", 1, {a2_84431, b_84432, i_84445, out10_84422, self}, 2));
if ((((equal(get(i_84445, NM(56), SITE(125022)), TX(195)) || equal(get(i_84445, NM(56), SITE(125023)), TX(175))) || equal(get(i_84445, NM(56), SITE(125024)), TX(52))) || equal(get(i_84445, NM(56), SITE(125025)), TX(173)))) {
(void)({ const Value t189304[] = {get(i_84445, NM(77), SITE(125026))}; call(sg_84446, undefined, t189304, uint32_t(1)); });
}
if (equal(get(i_84445, NM(56), SITE(125027)), TX(56))) {
(void)({ const Value t189305[] = {Value((num(get(i_84445, NM(77), SITE(125028))) - 45.0))}; call(sg_84446, undefined, t189305, uint32_t(1)); });
}
if (equal(get(i_84445, NM(56), SITE(125029)), TX(47))) {
(void)({ const Value t189306[] = {Value((num(get(i_84445, NM(77), SITE(125030))) - 130.0))}; call(sg_84446, undefined, t189306, uint32_t(1)); });
}
if ((equal(get(i_84445, NM(56), SITE(125031)), TX(176)) && !truthy(get(get(({ const Value t189307 = w_84428; ({ const Value t189308[] = {get(i_84445, NM(77), SITE(125032))}; invoke(t189307, NM(87), SITE(125033), t189308, uint32_t(1)); }); }), NM(90), SITE(125034)), NM(127), SITE(125035))))) {
(void)({ const Value t189309[] = {Value((num(get(i_84445, NM(77), SITE(125036))) - 20.0))}; call(sg_84446, undefined, t189309, uint32_t(1)); });
}
}
}
if (!truthy(get(w_84428, NM(92), SITE(125037)))) {
{
for (Walk t189310(({ const Value t189311 = w_84428; ({ const Value t189312[] = {Value((num(a2_84431) - 10.0)), add(b_84432, Value(460.0))}; invoke(t189311, NM(405), SITE(125038), t189312, uint32_t(2)); }); })); t189310.next();) { Value e_84448 = t189310.now();
if (less(get(e_84448, NM(114), SITE(125039)), Value(0.0), 1)) {
for (Walk t189313((({ Value t189314 = get(e_84448, NM(504), SITE(125040)); less(t189314, get(e_84448, NM(100), SITE(125041)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t189313.next();) { Value d_84449 = t189313.now();
{
double X_84450 = (num(get(e_84448, NM(77), SITE(125042))) - num(d_84449));
if (((less(Value(X_84450), a2_84431, 3) && less(Value(X_84450), b_84432, 0)) && !truthy(({ const Value t189315 = tun_84424; ({ const Value t189316[] = {Value(function(w14143, "", 1, {Value(X_84450)}, 2))}; invoke(t189315, NM(55), SITE(125043), t189316, uint32_t(1)); }); })))) {
(void)f14138(made(SHAPE(2016), {TX(1229), e_84448, Value(1.0), Value(X_84450), Value(1.0)}), out10_84422);
}
}
}
}
}
}
}
for (Walk t189317(({ const Value t189318 = w_84428; ({ const Value t189319[] = {b_84432, add(b_84432, Value(2400.0))}; invoke(t189318, NM(74), SITE(125044), t189319, uint32_t(2)); }); })); t189317.next();) { Value i_84452 = t189317.now();
if (equal(get(i_84452, NM(56), SITE(125045)), TX(40))) {
{
for (Walk t189320(({ const Value t189321[] = {get(w_84428, NM(78), SITE(125046))}; call(G.boardsOf_678, undefined, t189321, uint32_t(1)); })); t189320.next();) { Value d_84453 = t189320.now();
{
double X_84454 = (({ Value t189322 = get(i_84452, NM(77), SITE(125047)); (num(t189322) - num(get(G.STOP_674, NM(100), SITE(125048)))); }) - num(d_84453));
if (((less(Value(X_84454), a2_84431, 3) && less(Value(X_84454), b_84432, 0)) && !truthy(({ const Value t189325 = get(self, NM(325), SITE(125049)); !truthy(t189325) ? t189325 : ({ const Value t189323 = get(self, NM(325), SITE(125050)); ({ const Value t189324[] = {Value(X_84454)}; invoke(t189323, NM(3193), SITE(125051), t189324, uint32_t(1)); }); }); })))) {
(void)f14138(made(SHAPE(594), {TX(1229), i_84452, Value(X_84454), Value(1.0)}), out10_84422);
}
}
}
}
} else {
if (equal(get(i_84452, NM(56), SITE(125052)), TX(41))) {
for (Walk t189326(listed({Value(1000.0), Value(300.0)})); t189326.next();) { Value d_84455 = t189326.now();
{
double X_84456 = (({ Value t189327 = get(i_84452, NM(77), SITE(125053)); (num(t189327) - num(get(G.STOP_674, NM(100), SITE(125054)))); }) - num(d_84455));
if ((less(Value(X_84456), a2_84431, 3) && less(Value(X_84456), b_84432, 0))) {
(void)f14138(made(SHAPE(594), {TX(1229), i_84452, Value(X_84456), Value(1.0)}), out10_84422);
}
}
}
}
}
}
for (Walk t189328(({ const Value t189329 = w2_84430; ({ const Value t189330[] = {a2_84431, b_84432, TX(172)}; invoke(t189329, NM(74), SITE(125055), t189330, uint32_t(3)); }); })); t189328.next();) { Value i_84457 = t189328.now();
{
Value g_84458 = ({ const Value t189331 = self; ({ const Value t189332[] = {i_84457}; invoke(t189331, NM(929), SITE(125056), t189332, uint32_t(1)); }); });
if (truthy(({ const Value t189342 = ({ const bool t189338 = (((less(get(g_84458, NM(77), SITE(125057)), a2_84431, 0) || less(get(g_84458, NM(77), SITE(125058)), b_84432, 3)) || ({ Value t189335 = get(g_84458, NM(108), SITE(125059)); less(t189335, Value((truthy(({ const Value t189333 = G.ALONG_3584; ({ const Value t189334[] = {get(g_84458, NM(85), SITE(125060))}; invoke(t189333, NM(57), SITE(125061), t189334, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_84458, NM(85), SITE(125062)), TX(181))); t189338 ? Value(t189338) : ({ const Value t189337 = get(self, NM(1067), SITE(125063)); !truthy(t189337) ? t189337 : ({ const Value t189336[] = {g_84458}; call(G.isTrain_337, undefined, t189336, uint32_t(1)); }); }); }); truthy(t189342) ? t189342 : ({ const Value t189341 = ({ const Value t189339 = get(w_84428, NM(92), SITE(125064)); !truthy(t189339) ? t189339 : Value(less(get(g_84458, NM(108), SITE(125065)), Value(120.0), 0)); }); !truthy(t189341) ? t189341 : ({ const Value t189340[] = {w_84428, get(g_84458, NM(77), SITE(125066))}; call(G.near11_3519, undefined, t189340, uint32_t(2)); }); }); }))) {
continue;
}
Value z_84459 = ({ const Value t189343 = self; ({ const Value t189344[] = {g_84458, w2_84430}; invoke(t189343, NM(3194), SITE(125067), t189344, uint32_t(2)); }); });
if (truthy(z_84459)) {
(void)f14138(made(SHAPE(2017), {TX(4192), (equal(z_84459, get(g_84458, NM(108), SITE(125068))) ? g_84458 : ({ Obj* t189345 = object(2); copyInto(t189345, g_84458); t189345->put(NM(108), z_84459); Value{t189345}; })), get(g_84458, NM(77), SITE(125069)), z_84459, Value((-1.0))}), out10_84422);
}
}
}
for (Walk t189346(({ const Value t189347 = st4_84429; ({ const Value t189348[] = {a2_84431, b_84432}; invoke(t189347, NM(3189), SITE(125070), t189348, uint32_t(2)); }); })); t189346.next();) { Value q2_84460 = t189346.now();
{
if (truthy(({ const bool t189352 = (less(get(q2_84460, NM(108), SITE(125071)), Value(420.0), 1) || less(get(q2_84460, NM(108), SITE(125072)), Value(30.0), 0)); t189352 ? Value(t189352) : ({ const Value t189351 = ({ const Value t189349 = get(w_84428, NM(92), SITE(125073)); !truthy(t189349) ? t189349 : Value(less(get(q2_84460, NM(108), SITE(125074)), Value(80.0), 0)); }); !truthy(t189351) ? t189351 : ({ const Value t189350[] = {w_84428, get(q2_84460, NM(77), SITE(125075))}; call(G.near11_3519, undefined, t189350, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t189353[] = {get(q2_84460, NM(77), SITE(125076)), Value(12.0)}; call(free4_84435, undefined, t189353, uint32_t(2)); }))) {
continue;
}
if (!truthy(get(q2_84460, NM(1384), SITE(125077)))) {
(void)f14138(made(SHAPE(2017), {TX(8811), q2_84460, get(q2_84460, NM(77), SITE(125078)), get(q2_84460, NM(108), SITE(125079)), Value((-1.0))}), out10_84422);
}
}
}
if (!truthy(get(w_84428, NM(92), SITE(125080)))) {
for (Walk t189354(listed({Value((-1.0)), Value(1.0)})); t189354.next();) { Value side7_84461 = t189354.now();
for (Walk t189355(({ const Value t189356 = st4_84429; ({ const Value t189357[] = {a2_84431, b_84432, side7_84461}; invoke(t189356, NM(1362), SITE(125081), t189357, uint32_t(3)); }); })); t189355.next();) { Value q2_84462 = t189355.now();
{
(void)f14138(made(SHAPE(2017), {TX(8811), q2_84462, get(q2_84462, NM(77), SITE(125082)), get(q2_84462, NM(108), SITE(125083)), side7_84461}), out10_84422);
if (truthy(({ const Value t189358 = G.PROPS_3582; ({ const Value t189359[] = {get(q2_84462, NM(64), SITE(125084))}; invoke(t189358, NM(57), SITE(125085), t189359, uint32_t(1)); }); }))) {
(void)f14138(made(SHAPE(2018), {TX(8811), q2_84462, get(q2_84462, NM(77), SITE(125086)), get(q2_84462, NM(108), SITE(125087)), side7_84461, Value(1.0)}), out10_84422);
}
}
}
}
}
if (truthy(get(w_84428, NM(92), SITE(125088)))) {
for (Walk t189360(({ const Value t189362[] = {get(w_84428, NM(92), SITE(125089)), a2_84431, b_84432}; call(G.boards9_3528, undefined, t189362, uint32_t(3)); })); t189360.next();) { const Value t189361 = listOf(t189360.now()); Value X_84463 = element(t189361, 0.0); Value text2_84464 = element(t189361, 1.0); Value warn_84465 = element(t189361, 2.0);
for (Walk t189363(listed({Value((-1.0)), Value(1.0)})); t189363.next();) { Value side7_84466 = t189363.now();
(void)f14138(made(SHAPE(2019), {TX(661), add(get(get(w_84428, NM(92), SITE(125090)), NM(77), SITE(125091)), X_84463), text2_84464, warn_84465, side7_84466, Value(1.0)}), out10_84422);
}
}
}
double ma_84436 = (num(({ Value t189364 = get(ch2_84433, NM(98), SITE(125092)); add(t189364, get(ch2_84433, NM(75), SITE(125093))); })) - num(b_84432)); double mb_84437 = (num(({ Value t189365 = get(ch2_84433, NM(98), SITE(125094)); add(t189365, get(ch2_84433, NM(75), SITE(125095))); })) - num(a2_84431));
if ((((std::fabs((((ma_84436 + mb_84437) / 2.0) - num(add(a2_84431, Value(50.0))))) > 1600.0) && less(Value(ma_84436), get(ch2_84433, NM(98), SITE(125096)), 1)) && less(Value(mb_84437), get(ch2_84433, NM(75), SITE(125097)), 0))) {
{

for (Walk t189366(({ const Value t189367 = st4_84429; ({ const Value t189368[] = {Value(ma_84436), Value(mb_84437)}; invoke(t189367, NM(3189), SITE(125098), t189368, uint32_t(2)); }); })); t189366.next();) { Value q2_84469 = t189366.now();
if (truthy(({ const Value t189391 = ({ const Value t189388 = ({ const Value t189386 = ({ const Value t189382 = ({ const Value t189381 = ({ const Value t189380 = ({ const bool t189374 = !truthy(get(q2_84469, NM(1384), SITE(125099))); !t189374 ? Value(t189374) : ({ const bool t189373 = !truthy(({ const Value t189369 = get(self, NM(84), SITE(125100)); ({ const Value t189370[] = {get(q2_84469, NM(64), SITE(125101))}; invoke(t189369, NM(1389), SITE(125102), t189370, uint32_t(1)); }); })); t189373 ? Value(t189373) : ({ const Value t189371 = get(self, NM(84), SITE(125103)); ({ const Value t189372[] = {Value(f14144(q2_84469, ch2_84433)), get(q2_84469, NM(108), SITE(125104)), Value(1.0)}; invoke(t189371, NM(1433), SITE(125105), t189372, uint32_t(3)); }); }); }); }); !truthy(t189380) ? t189380 : ({ const bool t189379 = !truthy(({ const Value t189375 = G.ASTRIDE_988; ({ const Value t189376[] = {get(q2_84469, NM(64), SITE(125106))}; invoke(t189375, NM(57), SITE(125107), t189376, uint32_t(1)); }); })); t189379 ? Value(t189379) : ({ const Value t189377 = get(self, NM(84), SITE(125108)); ({ const Value t189378[] = {Value(f14144(q2_84469, ch2_84433)), Value(1.0)}; invoke(t189377, NM(371), SITE(125109), t189378, uint32_t(2)); }); }); }); }); !truthy(t189381) ? t189381 : Value(less(get(q2_84469, NM(108), SITE(125110)), Value(36.0), 1)); }); !truthy(t189382) ? t189382 : Value(less(get(q2_84469, NM(108), SITE(125111)), Value(420.0), 0)); }); !truthy(t189386) ? t189386 : Value(!truthy(({ const Value t189385 = ({ const Value t189383 = get(w_84428, NM(92), SITE(125112)); !truthy(t189383) ? t189383 : Value(less(get(q2_84469, NM(108), SITE(125113)), Value(80.0), 0)); }); !truthy(t189385) ? t189385 : ({ const Value t189384[] = {w_84428, Value(f14144(q2_84469, ch2_84433))}; call(G.near11_3519, undefined, t189384, uint32_t(2)); }); }))); }); !truthy(t189388) ? t189388 : ({ const Value t189387[] = {Value(f14144(q2_84469, ch2_84433)), Value(14.0)}; call(free4_84435, undefined, t189387, uint32_t(2)); }); }); !truthy(t189391) ? t189391 : Value(!truthy(({ const Value t189389 = stops2_84427; ({ const Value t189390[] = {Value(function(w14145, "", 1, {q2_84469, ch2_84433}, 2))}; invoke(t189389, NM(55), SITE(125114), t189390, uint32_t(1)); }); }))); }))) {
(void)f14138(made(SHAPE(2017), {TX(8811), q2_84469, Value(f14144(q2_84469, ch2_84433)), get(q2_84469, NM(108), SITE(125115)), Value(1.0)}), out10_84422);
}
}
for (Walk t189392(({ const Value t189393 = w2_84430; ({ const Value t189394[] = {Value(ma_84436), Value(mb_84437), TX(172)}; invoke(t189393, NM(74), SITE(125116), t189394, uint32_t(3)); }); })); t189392.next();) { Value i_84471 = t189392.now();
{
if (truthy(({ const bool t189398 = !truthy(({ const Value t189395 = G.MANY3_365; ({ const Value t189396[] = {get(i_84471, NM(85), SITE(125117))}; invoke(t189395, NM(57), SITE(125118), t189396, uint32_t(1)); }); })); t189398 ? Value(t189398) : ({ const Value t189397[] = {i_84471}; call(G.isTrain_337, undefined, t189397, uint32_t(1)); }); }))) {
continue;
}
Value g_84472 = ({ const Value t189399 = self; ({ const Value t189400[] = {i_84471}; invoke(t189399, NM(929), SITE(125119), t189400, uint32_t(1)); }); });
if (truthy(({ const Value t189409 = ({ const Value t189406 = ({ const bool t189404 = (less(get(g_84472, NM(108), SITE(125120)), Value(420.0), 1) || equal(get(g_84472, NM(85), SITE(125121)), TX(181))); t189404 ? Value(t189404) : ({ const Value t189403 = ({ const Value t189401 = get(w_84428, NM(92), SITE(125122)); !truthy(t189401) ? t189401 : Value(less(get(g_84472, NM(108), SITE(125123)), Value(120.0), 0)); }); !truthy(t189403) ? t189403 : ({ const Value t189402[] = {w_84428, Value(f14144(g_84472, ch2_84433))}; call(G.near11_3519, undefined, t189402, uint32_t(2)); }); }); }); truthy(t189406) ? t189406 : Value(!truthy(({ const Value t189405[] = {Value(f14144(g_84472, ch2_84433)), Value(40.0)}; call(free4_84435, undefined, t189405, uint32_t(2)); }))); }); truthy(t189409) ? t189409 : ({ const Value t189407 = stops2_84427; ({ const Value t189408[] = {Value(function(w14146, "", 1, {g_84472, ch2_84433}, 2))}; invoke(t189407, NM(55), SITE(125124), t189408, uint32_t(1)); }); }); }))) {
continue;
}
(void)f14138(made(SHAPE(2017), {TX(4192), g_84472, Value(f14144(g_84472, ch2_84433)), get(g_84472, NM(108), SITE(125125)), Value(1.0)}), out10_84422);
}
}
}
}
Value G16_84438 = get(get(get(get(self, NM(121), SITE(125126)), NM(4), SITE(125127)), NM(78), SITE(125128)), NM(2989), SITE(125129));
if (truthy(G16_84438)) {
{
for (Walk t189410(({ const Value t189411 = w2_84430; ({ const Value t189412[] = {a2_84431, b_84432, TX(52)}; invoke(t189411, NM(74), SITE(125130), t189412, uint32_t(3)); }); })); t189410.next();) { Value t_84474 = t189410.now();
for (Walk t189413(({ const Value t189414[] = {w2_84430, t_84474}; call(G16_84438, undefined, t189414, uint32_t(2)); })); t189413.next();) { Value q2_84475 = t189413.now();
if ((less(get(q2_84475, NM(77), SITE(125131)), a2_84431, 3) && less(get(q2_84475, NM(77), SITE(125132)), b_84432, 0))) {
(void)f14138(made(SHAPE(2017), {TX(4192), q2_84475, get(q2_84475, NM(77), SITE(125133)), get(q2_84475, NM(108), SITE(125134)), Value((-1.0))}), out10_84422);
}
}
}
}
}
Value seen2_84439 = construct(global(NM(454), SITE(125135)), nullptr, uint32_t(0));
for (Walk t189415(listed({a2_84431, Value((num(b_84432) - 0.1)), add(b_84432, Value(100.0)), add(b_84432, Value(200.0)), add(b_84432, Value(400.0))})); t189415.next();) { Value X_84476 = t189415.now();
{
Value c2_84477 = ({ const Value t189416 = w2_84430; ({ const Value t189417[] = {X_84476}; invoke(t189416, NM(87), SITE(125136), t189417, uint32_t(1)); }); });
if (truthy(({ const Value t189418 = seen2_84439; ({ const Value t189419[] = {get(c2_84477, NM(98), SITE(125137))}; invoke(t189418, NM(57), SITE(125138), t189419, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t189420 = seen2_84439; ({ const Value t189421[] = {get(c2_84477, NM(98), SITE(125139))}; invoke(t189420, NM(232), SITE(125140), t189421, uint32_t(1)); }); });
for (Walk t189422(({ const Value t189424[] = {get(w_84428, NM(78), SITE(125141)), ({ const Value t189425 = get(c2_84477, NM(90), SITE(125142)); truthy(t189425) ? t189425 : Value(object()); })}; call(G.backsOf_3372, undefined, t189424, uint32_t(2)); })); t189422.next();) { const Value t189423 = listOf(t189422.now()); Value zr_84478 = element(t189423, 0.0); Value z_84479 = element(t189423, 1.0); Value W8_84480 = element(t189423, 2.0); Value high4_84481 = element(t189423, 3.0); Value only2_84482 = element(t189423, 4.0);
for (Walk t189426(listed({Value((-1.0)), Value(1.0)})); t189426.next();) { Value side7_84483 = t189426.now();
{ Value X2_84484 = Value((std::ceil((num(a2_84431) / num(W8_84480))) * num(W8_84480)));
for (; less(X2_84484, b_84432, 0); (void)(X2_84484 = add(X2_84484, W8_84480))) {
{
Value m3_84485 = ({ Value t189428 = X2_84484; add(t189428, Value((num(W8_84480) / 2.0))); });
if (truthy(({ const bool t189433 = ((less(m3_84485, get(c2_84477, NM(98), SITE(125143)), 0) || less(m3_84485, get(c2_84477, NM(75), SITE(125144)), 3)) || (less(z_84479, Value(240.0), 0) && !truthy(({ const Value t189429[] = {m3_84485, Value((num(W8_84480) / 2.0))}; call(free4_84435, undefined, t189429, uint32_t(2)); })))); t189433 ? Value(t189433) : ({ const bool t189432 = (less(side7_84483, Value(0.0), 1) && less(z_84479, Value(140.0), 0)); !t189432 ? Value(t189432) : ({ const Value t189430 = stops2_84427; ({ const Value t189431[] = {Value(function(w14147, "", 1, {m3_84485, W8_84480}, 2))}; invoke(t189430, NM(55), SITE(125145), t189431, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f14138(made(SHAPE(2020), {TX(662), zr_84478, z_84479, W8_84480, high4_84481, only2_84482, X2_84484, ({ Value t189436 = (less(side7_84483, Value(0.0), 0) ? X2_84484 : Value((({ Value t189435 = ({ Value t189434 = get(c2_84477, NM(98), SITE(125146)); add(t189434, get(c2_84477, NM(75), SITE(125147))); }); (num(t189435) - num(X2_84484)); }) - num(W8_84480)))); add(t189436, Value((num(W8_84480) / 2.0))); }), side7_84483}), out10_84422);
}
} }
}
}
}
}
for (Walk t189437(f30(w_84428, a2_84431, b_84432)); t189437.next();) { Value t_84487 = t189437.now();
for (Walk t189438(listed({Value((-1.0)), Value(1.0)})); t189438.next();) { Value side7_84488 = t189438.now();
{ Box* X_84489 = box(Value((std::ceil((num(a2_84431) / 50.0)) * 50.0)));
for (bool t189439 = false;; t189439 = true) { if (t189439) { X_84489 = box(X_84489->v); (void)(X_84489->v = add(X_84489->v, Value(50.0)));
 } if (!less(X_84489->v, b_84432, 0)) break;
{
double p_84490 = ({ double t189441 = ({ Value t189440 = get(t_84487, NM(95), SITE(125148)); (num(t189440) - (truthy(element(get(t_84487, NM(97), SITE(125149)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t189441, num(X_84489->v)); }); double q2_84491 = ({ Value t189443 = ({ Value t189442 = get(t_84487, NM(96), SITE(125150)); add(t189442, Value((truthy(element(get(t_84487, NM(97), SITE(125151)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t189443), num(add(X_84489->v, Value(50.0)))); });
if (truthy(({ const bool t189448 = (((q2_84491 - p_84490) < 2.0) || !truthy(({ const Value t189444[] = {add(X_84489->v, Value(25.0)), Value(40.0)}; call(free4_84435, undefined, t189444, uint32_t(2)); }))); t189448 ? Value(t189448) : ({ const bool t189447 = less(side7_84488, Value(0.0), 1); !t189447 ? Value(t189447) : ({ const Value t189445 = stops2_84427; ({ const Value t189446[] = {Value(function(w14148, "", 1, {Value(reinterpret_cast<uint64_t>(X_84489), 0)}, 2))}; invoke(t189445, NM(55), SITE(125152), t189446, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_84492 = (less(side7_84488, Value(0.0), 0) ? X_84489->v : ({ const Value t189449[] = {t_84487, X_84489->v, Value(50.0)}; call(G.mirrored_311, undefined, t189449, uint32_t(3)); })); double M7_84493 = num(add(X_84489->v, Value(25.0))); Value e0_84494 = ({ const Value t189451 = element(get(t_84487, NM(97), SITE(125153)), 0.0); !truthy(t189451) ? t189451 : Value(({ Value t189450 = get(t_84487, NM(95), SITE(125154)); less(t189450, X_84489->v, 3); })); }); Value e1_84495 = ({ const Value t189453 = element(get(t_84487, NM(97), SITE(125155)), 1.0); !truthy(t189453) ? t189453 : Value(({ Value t189452 = get(t_84487, NM(96), SITE(125156)); less(t189452, add(X_84489->v, Value(50.0)), 2); })); }); Value cut3_84496 = (truthy(({ const Value t189454 = e0_84494; truthy(t189454) ? t189454 : e1_84495; })) ? (less(side7_84488, Value(0.0), 0) ? listed({Value((p_84490 - M7_84493)), Value((q2_84491 - M7_84493)), e0_84494, e1_84495}) : listed({Value((M7_84493 - q2_84491)), Value((M7_84493 - p_84490)), e1_84495, e0_84494})) : null);
(void)f14138(({ Obj* t189455 = object(7); t189455->put(NM(56), TX(1966)); t189455->put(NM(83), X_84489->v); t189455->put(NM(1777), X2_84492); t189455->put(NM(84), side7_84488); t189455->put(NM(97), cut3_84496); t189455->put(NM(197), Value(1.0)); copyInto(t189455, ((less(side7_84488, Value(0.0), 0) && equal(get(t_84487, NM(91), SITE(125157)), TX(2207))) ? made(SHAPE(787), {Value(G.BEHIND_3552)}) : Value(object()))); Value{t189455}; }), out10_84422);
Value G17_84497 = ({ const Value t189456[] = {w_84428, add(X2_84492, Value(25.0))}; call(G.stalls2_3585, undefined, t189456, uint32_t(2)); });
if (truthy(G17_84497)) {
(void)f14138(made(SHAPE(2021), {TX(3634), X_84489->v, X2_84492, side7_84488, G17_84497, Value(1.0)}), out10_84422);
}
}
} }
}
}
if (truthy(get(get(w_84428, NM(78), SITE(125158)), NM(93), SITE(125159)))) {
{
for (Walk t189457(f30(w_84428, a2_84431, b_84432)); t189457.next();) { Value t_84499 = t189457.now();
if (equal(get(t_84499, NM(91), SITE(125160)), TX(314))) {
{
Value c2_84500 = ({ const Value t189458 = w2_84430; ({ const Value t189459[] = {Value((num(({ Value t189460 = get(t_84499, NM(95), SITE(125161)); add(t189460, get(t_84499, NM(96), SITE(125162))); })) / 2.0))}; invoke(t189458, NM(87), SITE(125163), t189459, uint32_t(1)); }); }); double X_84501 = (num(({ Value t189461 = get(c2_84500, NM(98), SITE(125164)); add(t189461, get(c2_84500, NM(75), SITE(125165))); })) / 2.0);
if ((less(Value(X_84501), a2_84431, 3) && less(Value(X_84501), b_84432, 0))) {
(void)f14138(made(SHAPE(2017), {TX(4192), made(SHAPE(2022), {TX(172), TX(8812), Value(X_84501), Value(62.0), Value(4.0)}), Value(X_84501), Value(62.0), Value((-1.0))}), out10_84422);
}
}
}
}
}
}
return undefined;
}
// function 111550
Value w14162(const Call& c) { (void)c;      
return Value(0.0);
}
// lid 116192
Value w14493(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85901 = c[0]; 
(void)({ const Value t193997 = P14_85901; ({ const Value t193998[] = {({ const Value t193999[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3628, undefined, t193999, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t193997, NM(181), SITE(128151), t193998, uint32_t(2)); }); });
return undefined;
}
// first 116221
Value w14496(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85906 = c[0]; 
(void)({ const Value t194019 = P14_85906; ({ const Value t194020[] = {TX(8970), Value(2.6), TX(2549), Value(1.0)}; invoke(t194019, NM(183), SITE(128156), t194020, uint32_t(4)); }); });
(void)({ const Value t194021 = P14_85906; ({ const Value t194022[] = {TX(8971), Value(1.6), TX(2549), Value(1.0)}; invoke(t194021, NM(183), SITE(128157), t194022, uint32_t(4)); }); });
(void)({ const Value t194023 = P14_85906; ({ const Value t194024[] = {({ const Value t194025[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx_3628, undefined, t194025, uint32_t(4)); }), TX(2510)}; invoke(t194023, NM(96), SITE(128158), t194024, uint32_t(2)); }); });
return undefined;
}
// lid 116733
Value w14529(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85988 = c[0]; 
(void)({ const Value t194476 = P14_85988; ({ const Value t194477[] = {({ const Value t194478[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx_3628, undefined, t194478, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t194476, NM(181), SITE(128302), t194477, uint32_t(3)); }); });
return undefined;
}
// back 118587
Value w14668(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86359 = c[0]; 
Value d_86360 = ({ const Value t196682[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t196682, uint32_t(7)); });
(void)({ const Value t196683 = P14_86359; ({ const Value t196684[] = {d_86360, Value(0.8), TX(2505), Value(0.8)}; invoke(t196683, NM(183), SITE(129021), t196684, uint32_t(4)); }); });
(void)({ const Value t196685 = P14_86359; ({ const Value t196686[] = {d_86360, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196685, NM(236), SITE(129022), t196686, uint32_t(4)); }); });
for (Walk t196687(listed({Value(100.0), Value(136.0)})); t196687.next();) { Value y_86362 = t196687.now();
(void)({ const Value t196688 = P14_86359; ({ const Value t196689[] = {glue({TX(9140), y_86362, TX(9141), y_86362}), Value(1.2), TX(2505), Value(0.7)}; invoke(t196688, NM(183), SITE(129023), t196689, uint32_t(4)); }); });
}
(void)({ const Value t196690 = P14_86359; ({ const Value t196691[] = {({ const Value t196692[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx_3628, undefined, t196692, uint32_t(5)); }), TX(2510)}; invoke(t196690, NM(181), SITE(129024), t196691, uint32_t(2)); }); });
(void)({ const Value t196693 = P14_86359; ({ const Value t196694[] = {({ const Value t196695[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx_3628, undefined, t196695, uint32_t(5)); }), TX(2562)}; invoke(t196693, NM(96), SITE(129025), t196694, uint32_t(2)); }); });
Value h4_86361 = TX(9142);
(void)({ const Value t196696 = P14_86359; ({ const Value t196697[] = {h4_86361, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t196696, NM(183), SITE(129026), t196697, uint32_t(4)); }); });
(void)({ const Value t196698 = P14_86359; ({ const Value t196699[] = {h4_86361, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t196698, NM(183), SITE(129027), t196699, uint32_t(4)); }); });
(void)({ const Value t196700[] = {P14_86359, TX(46), ({ const Value t196701[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx_3628, undefined, t196701, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196700, uint32_t(3)); });
(void)({ const Value t196702[] = {P14_86359, TX(1857), ({ const Value t196703[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx_3628, undefined, t196703, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196702, uint32_t(3)); });
(void)({ const Value t196704[] = {P14_86359, ({ const Value t196705[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx_3628, undefined, t196705, uint32_t(4)); }), Value(function(w14669, "", 0, {P14_86359}, 2))}; call(G.inside9_3635, undefined, t196704, uint32_t(3)); });
(void)({ const Value t196706 = P14_86359; ({ const Value t196707[] = {({ const Value t196708[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan2_3630, undefined, t196708, uint32_t(5)); }), TX(2510)}; invoke(t196706, NM(181), SITE(129028), t196707, uint32_t(2)); }); });
(void)({ const Value t196709[] = {P14_86359, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents2_3691, undefined, t196709, uint32_t(6)); });
(void)f4619(P14_86359);
return undefined;
}
// function 121196
Value w14808(const Call& c) { (void)c;   const Value a2_87101 = c.fn->held_()[0]; const Value n3_87108 = c.fn->held_()[1];  Value p_87114 = c[0]; Value i_87115 = c[1]; 
Value q2_87116 = element(a2_87101, Jmax(0.0, (num(i_87115) - 1.0))); Value v_87117 = element(a2_87101, ({ double t201679 = (num(n3_87108) - 1.0); Jmin(t201679, num(add(i_87115, Value(1.0)))); })); double l_87118 = ({ const double t201683 = ({ double t201682 = ({ Value t201680 = element(v_87117, 0.0); (num(t201680) - num(element(q2_87116, 0.0))); }); Jhypot(t201682, ({ Value t201681 = element(v_87117, 1.0); (num(t201681) - num(element(q2_87116, 1.0))); })); }); truthy(t201683) ? t201683 : 1.0; });
return listed({Value((({ Value t201684 = element(v_87117, 0.0); (num(t201684) - num(element(q2_87116, 0.0))); }) / l_87118)), Value((({ Value t201685 = element(v_87117, 1.0); (num(t201685) - num(element(q2_87116, 1.0))); }) / l_87118))});
}
// draw 121513
Value w14823(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87208 = c[0]; 
Value c2_87209 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_87210 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t202273[] = {P14_87208, Value(3.6)}; call(G.stalks_3796, undefined, t202273, uint32_t(2)); });
for (Walk t202274(listed({Value((-1.0)), Value(1.0)})); t202274.next();) { Value k_87211 = t202274.now();
{
(void)({ const Value t202275[] = {P14_87208, listed({listed({Value((num(k_87211) * 5.0)), Value(0.2)}), listed({Value((num(k_87211) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_87209}; call(G.spoke2_3794, undefined, t202275, uint32_t(5)); });
(void)({ const Value t202276 = P14_87208; ({ const Value t202277[] = {({ const Value t202278[] = {glue({Value((num(k_87211) * 8.4)), TX(10173), Value((num(k_87211) * 13.6)), TX(10174), Value((num(k_87211) * 13.4)), TX(10175), Value((num(k_87211) * 9.2)), TX(10176)})}; call(G.shut_3784, undefined, t202278, uint32_t(1)); }), e_87210}; invoke(t202276, NM(181), SITE(130936), t202277, uint32_t(2)); }); });
}
}
(void)({ const Value t202279[] = {P14_87208, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_87209}; call(G.spoke2_3794, undefined, t202279, uint32_t(5)); });
(void)({ const Value t202280 = P14_87208; ({ const Value t202281[] = {({ const Value t202282[] = {TX(10177)}; call(G.shut_3784, undefined, t202282, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t202280, NM(181), SITE(130937), t202281, uint32_t(3)); }); });
(void)({ const Value t202283[] = {P14_87208, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_3793, undefined, t202283, uint32_t(4)); });
(void)({ const Value t202284 = P14_87208; ({ const Value t202285[] = {TX(10178), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t202284, NM(183), SITE(130938), t202285, uint32_t(4)); }); });
(void)({ const Value t202286 = P14_87208; ({ const Value t202287[] = {({ const Value t202288[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3786, undefined, t202288, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t202286, NM(181), SITE(130939), t202287, uint32_t(2)); }); });
(void)({ const Value t202289 = P14_87208; ({ const Value t202290[] = {({ const Value t202291[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3786, undefined, t202291, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t202289, NM(236), SITE(130940), t202290, uint32_t(4)); }); });
(void)({ const Value t202292 = P14_87208; ({ const Value t202293[] = {({ const Value t202294[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov2_3786, undefined, t202294, uint32_t(3)); }), Value(0.9), TX(2549), Value(0.95)}; invoke(t202292, NM(183), SITE(130941), t202293, uint32_t(4)); }); });
(void)({ const Value t202295 = P14_87208; ({ const Value t202296[] = {({ const Value t202297[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3786, undefined, t202297, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t202295, NM(183), SITE(130942), t202296, uint32_t(4)); }); });
(void)({ const Value t202298 = P14_87208; ({ const Value t202299[] = {({ const Value t202300[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3786, undefined, t202300, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t202298, NM(181), SITE(130943), t202299, uint32_t(2)); }); });
(void)({ const Value t202301 = P14_87208; ({ const Value t202302[] = {({ const Value t202303[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3786, undefined, t202303, uint32_t(3)); }), Value(0.4), TX(2549), Value(0.7)}; invoke(t202301, NM(183), SITE(130944), t202302, uint32_t(4)); }); });
return undefined;
}
// mir 125090
Value w14971(const Call& c) { (void)c;     Value d_87987 = c[0]; 
return ({ const Value t208987 = d_87987; ({ const Value t208988[] = {regex(TX(4556), "g"), Value(function(w14972, "", 3, {}, 2))}; invoke(t208987, NM(1537), SITE(133347), t208988, uint32_t(2)); }); });
}
// front 126538
Value w15030(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88330 = c[0]; 
(void)({ const Value t211510 = P14_88330; ({ const Value t211511[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t211510, NM(539), SITE(134318), t211511, uint32_t(3)); }); });
(void)({ const Value t211512 = P14_88330; ({ const Value t211513[] = {TX(12010), TX(1424)}; invoke(t211512, NM(181), SITE(134319), t211513, uint32_t(2)); }); });
Value w_88331 = TX(12011);
(void)({ const Value t211514 = P14_88330; ({ const Value t211515[] = {w_88331, TX(1446)}; invoke(t211514, NM(96), SITE(134320), t211515, uint32_t(2)); }); });
(void)({ const Value t211516[] = {P14_88330, w_88331, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.4), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; call(G.side4_3873, undefined, t211516, uint32_t(5)); });
(void)({ const Value t211517 = P14_88330; ({ const Value t211518[] = {w_88331, Value(0.45), TX(2505), Value(0.6)}; invoke(t211517, NM(1805), SITE(134321), t211518, uint32_t(4)); }); });
Value O2_88332 = ({ const Value t211519[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_3865, undefined, t211519, uint32_t(1)); });
(void)({ const Value t211520[] = {P14_88330, O2_88332, Value(92.5), Value(115.0), made(SHAPE(2079), {Value(0.45), Value(0.25)})}; call(G.shell3_3869, undefined, t211520, uint32_t(5)); });
(void)({ const Value t211521 = P14_88330; ({ const Value t211522[] = {O2_88332, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.25), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.5)}), listed({Value(0.8), TX(1355), Value(0.7)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t211521, NM(236), SITE(134322), t211522, uint32_t(4)); }); });
(void)({ const Value t211523[] = {P14_88330, ({ const Value t211524[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_3865, undefined, t211524, uint32_t(1)); }), ({ const Value t211525[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_3865, undefined, t211525, uint32_t(1)); }), Value(71.0), Value(110.0), listed({listed({Value((-10.0)), Value(72.0), Value(20.0), Value(21.0)}), listed({Value(30.0), Value(72.0), Value(17.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t211523, uint32_t(6)); });
(void)({ const Value t211526 = P14_88330; ({ const Value t211527[] = {({ const Value t211528[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_3865, undefined, t211528, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211526, NM(181), SITE(134323), t211527, uint32_t(2)); }); });
(void)({ const Value t211529 = P14_88330; ({ const Value t211530[] = {({ const Value t211531[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3865, undefined, t211531, uint32_t(1)); }), TX(1446)}; invoke(t211529, NM(181), SITE(134324), t211530, uint32_t(2)); }); });
(void)({ const Value t211532 = P14_88330; ({ const Value t211533[] = {({ const Value t211534[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3865, undefined, t211534, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.8)}; invoke(t211532, NM(183), SITE(134325), t211533, uint32_t(4)); }); });
(void)({ const Value t211535 = P14_88330; ({ const Value t211536[] = {TX(12012), TX(1424)}; invoke(t211535, NM(181), SITE(134326), t211536, uint32_t(2)); }); });
(void)({ const Value t211537 = P14_88330; ({ const Value t211538[] = {TX(12013), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t211537, NM(183), SITE(134327), t211538, uint32_t(4)); }); });
(void)({ const Value t211539 = P14_88330; ({ const Value t211540[] = {TX(12014), Value(0.45), TX(2505), Value(0.7)}; invoke(t211539, NM(183), SITE(134328), t211540, uint32_t(4)); }); });
(void)({ const Value t211541 = P14_88330; ({ const Value t211542[] = {TX(12015), Value(0.5), TX(1416), Value(0.3)}; invoke(t211541, NM(1805), SITE(134329), t211542, uint32_t(4)); }); });
Value L3_88333 = TX(12016);
(void)({ const Value t211543 = P14_88330; ({ const Value t211544[] = {L3_88333, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t211543, NM(96), SITE(134330), t211544, uint32_t(2)); }); });
(void)({ const Value t211545 = P14_88330; ({ const Value t211546[] = {L3_88333, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t211545, NM(1806), SITE(134331), t211546, uint32_t(4)); }); });
(void)({ const Value t211547 = P14_88330; ({ const Value t211548[] = {TX(12017), Value(1.3), TX(1424), Value(0.9)}; invoke(t211547, NM(1805), SITE(134332), t211548, uint32_t(4)); }); });
(void)({ const Value t211549 = P14_88330; ({ const Value t211550[] = {({ const Value t211551[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_3868, undefined, t211551, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t211549, NM(96), SITE(134333), t211550, uint32_t(2)); }); });
(void)({ const Value t211552 = P14_88330; ({ const Value t211553[] = {TX(180), ({ const Value t211554[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_3868, undefined, t211554, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t211552, NM(257), SITE(134334), t211553, uint32_t(3)); }); });
(void)({ const Value t211555 = P14_88330; ({ const Value t211556[] = {({ const Value t211557[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_3868, undefined, t211557, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t211555, NM(96), SITE(134335), t211556, uint32_t(2)); }); });
(void)({ const Value t211558 = P14_88330; ({ const Value t211559[] = {({ const Value t211560[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_3867, undefined, t211560, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t211558, NM(96), SITE(134336), t211559, uint32_t(2)); }); });
for (Walk t211561(listed({Value(65.6), Value(68.0)})); t211561.next();) { Value x_88336 = t211561.now();
for (Walk t211562(listed({Value(58.0), Value(60.8)})); t211562.next();) { Value y_88337 = t211562.now();
(void)({ const Value t211563 = P14_88330; ({ const Value t211564[] = {({ const Value t211565[] = {x_88336, y_88337, Value(0.8)}; call(G.el_3868, undefined, t211565, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t211563, NM(96), SITE(134337), t211564, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t211566[] = {P14_88330, TX(180)}; call(G.on2_3871, undefined, t211566, uint32_t(2)); }))) {
{
(void)({ const Value t211567 = P14_88330; ({ const Value t211568[] = {({ const Value t211569[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_3868, undefined, t211569, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t211567, NM(96), SITE(134338), t211568, uint32_t(3)); }); });
(void)({ const Value t211570 = P14_88330; ({ const Value t211571[] = {({ const Value t211572[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_3868, undefined, t211572, uint32_t(3)); }), TX(1575), Value(0.7)}; invoke(t211570, NM(96), SITE(134339), t211571, uint32_t(3)); }); });
}
}
(void)({ const Value t211573 = P14_88330; ({ const Value t211574[] = {TX(8818), ({ const Value t211575[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_3882, undefined, t211575, uint32_t(6)); })}; invoke(t211573, NM(257), SITE(134340), t211574, uint32_t(2)); }); });
(void)({ const Value t211576 = P14_88330; ({ const Value t211577[] = {TX(8818), ({ const Value t211578[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_3882, undefined, t211578, uint32_t(6)); })}; invoke(t211576, NM(257), SITE(134341), t211577, uint32_t(2)); }); });
(void)({ const Value t211579 = P14_88330; ({ const Value t211580[] = {TX(1857), ({ const Value t211581[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_3882, undefined, t211581, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t211579, NM(257), SITE(134342), t211580, uint32_t(3)); }); });
(void)({ const Value t211582 = P14_88330; ({ const Value t211583[] = {TX(1857), ({ const Value t211584[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_3882, undefined, t211584, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t211582, NM(257), SITE(134343), t211583, uint32_t(3)); }); });
(void)({ const Value t211585 = P14_88330; ({ const Value t211586[] = {TX(12018), TX(1575), Value(0.2)}; invoke(t211585, NM(96), SITE(134344), t211586, uint32_t(3)); }); });
(void)({ const Value t211587 = P14_88330; ({ const Value t211588[] = {L3_88333, Value(0.45), TX(1424), Value(0.8)}; invoke(t211587, NM(1805), SITE(134345), t211588, uint32_t(4)); }); });
(void)({ const Value t211589 = P14_88330; ({ const Value t211590[] = {TX(12019), TX(1416), Value(0.7)}; invoke(t211589, NM(96), SITE(134346), t211590, uint32_t(3)); }); });
Value m3_88334 = TX(12020);
(void)({ const Value t211591 = P14_88330; ({ const Value t211592[] = {m3_88334, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211591, NM(181), SITE(134347), t211592, uint32_t(2)); }); });
(void)({ const Value t211593 = P14_88330; ({ const Value t211594[] = {m3_88334, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t211593, NM(236), SITE(134348), t211594, uint32_t(4)); }); });
Value d_88335 = TX(12021);
(void)({ const Value t211595 = P14_88330; ({ const Value t211596[] = {d_88335, TX(1424)}; invoke(t211595, NM(96), SITE(134349), t211596, uint32_t(2)); }); });
{ double x_88338 = 46.0;
for (; (x_88338 < 74.0); (void)(x_88338 = (x_88338 + 1.3))) {
(void)({ const Value t211598 = P14_88330; ({ const Value t211599[] = {glue({TX(1643), Value(x_88338), TX(12022), Value(x_88338), TX(12023)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t211598, NM(1805), SITE(134350), t211599, uint32_t(4)); }); });
} }
(void)({ const Value t211600 = P14_88330; ({ const Value t211601[] = {TX(12024), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t211600, NM(1805), SITE(134351), t211601, uint32_t(4)); }); });
(void)({ const Value t211602 = P14_88330; ({ const Value t211603[] = {m3_88334, Value(0.5), TX(2505), Value(0.8)}; invoke(t211602, NM(183), SITE(134352), t211603, uint32_t(4)); }); });
(void)({ const Value t211604 = P14_88330; ({ const Value t211605[] = {TX(12025), TX(1416), Value(0.5)}; invoke(t211604, NM(96), SITE(134353), t211605, uint32_t(3)); }); });
(void)({ const Value t211606 = P14_88330; ({ const Value t211607[] = {TX(12026), Value(0.4), TX(2505), Value(0.7)}; invoke(t211606, NM(1805), SITE(134354), t211607, uint32_t(4)); }); });
return undefined;
}
// p 127120
Value f15062(Value r_88510, double t_88511, double c2_88506, double s2_88507) { 
return glue({({ const Value t212450 = Value(((num(r_88510) * c2_88506) - (t_88511 * s2_88507))); ({ const Value t212451[] = {Value(2.0)}; invoke(t212450, NM(174), SITE(134686), t212451, uint32_t(1)); }); }), TX(1), ({ const Value t212452 = Value(((num(r_88510) * s2_88507) + (t_88511 * c2_88506))); ({ const Value t212453[] = {Value(2.0)}; invoke(t212452, NM(174), SITE(134687), t212453, uint32_t(1)); }); })});
}
// bonnet 129529
Value w15138(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89090 = c[0]; 
Value d_89091 = ({ const Value t216934[] = {TX(13070)}; call(G.shut_3784, undefined, t216934, uint32_t(1)); });
(void)({ const Value t216935 = P14_89090; ({ const Value t216936[] = {d_89091}; invoke(t216935, NM(181), SITE(136333), t216936, uint32_t(1)); }); });
(void)({ const Value t216937 = P14_89090; ({ const Value t216938[] = {d_89091, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216937, NM(236), SITE(136334), t216938, uint32_t(4)); }); });
(void)({ const Value t216939 = P14_89090; ({ const Value t216940[] = {({ const Value t216941[] = {TX(13071)}; call(G.run4_3785, undefined, t216941, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216939, NM(183), SITE(136335), t216940, uint32_t(4)); }); });
(void)({ const Value t216942 = P14_89090; ({ const Value t216943[] = {({ const Value t216944[] = {TX(13072)}; call(G.run4_3785, undefined, t216944, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216942, NM(183), SITE(136336), t216943, uint32_t(4)); }); });
return undefined;
}
// between4 130497
Value w15192(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89434 = c[0]; Value y02_89435 = c[1]; Value x12_89436 = c[2]; Value y12_89437 = c[3]; Value t218764 = c[4]; if (t218764.undef()) t218764 = Value(0.0); Value b_89438 = t218764; 
return get((G.lane2_3966 = made(SHAPE(2084), {x02_89434, x12_89436, y02_89435, y12_89437, b_89438, glue({({ const Value t218765[] = {x02_89434, y02_89435, x12_89436, y12_89437, b_89438}; call(G.two5_3965, undefined, t218765, uint32_t(5)); }), TX(2502), ({ const Value t218766[] = {Value((-num(x12_89436)))}; call(G.N5_3952, undefined, t218766, uint32_t(1)); }), TX(1), ({ const Value t218767[] = {y12_89437}; call(G.N5_3952, undefined, t218767, uint32_t(1)); }), TX(8820), ({ const Value t218768[] = {Value((((-num(add(x02_89434, x12_89436))) / 2.0) - num(b_89438)))}; call(G.N5_3952, undefined, t218768, uint32_t(1)); }), TX(1), ({ const Value t218769[] = {Value((num(add(y02_89435, y12_89437)) / 2.0))}; call(G.N5_3952, undefined, t218769, uint32_t(1)); }), TX(197), ({ const Value t218770[] = {Value((-num(x02_89434)))}; call(G.N5_3952, undefined, t218770, uint32_t(1)); }), TX(1), ({ const Value t218771[] = {y02_89435}; call(G.N5_3952, undefined, t218771, uint32_t(1)); }), TX(2503)})})), NM(217), SITE(136991));
}
// draw 130627
Value w15209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89524 = c[0]; Value L3_89525 = c[1]; Value X_89526 = c[2]; 
const Value t218973 = listOf(({ const Value t218972[] = {P14_89524, L3_89525, X_89526, made(SHAPE(2086), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_3956, undefined, t218972, uint32_t(4)); })); Value x_89527 = element(t218973, 0.0); Value y_89528 = element(t218973, 1.0);
for (Walk t218974(listed({Value(0.24)})); t218974.next();) { Value s2_89529 = t218974.now();
{
(void)({ const Value t218975[] = {P14_89524, Value((num(x_89527) * num(add(s2_89529, Value(0.32))))), Value((num(x_89527) * num(add(s2_89529, Value(0.26))))), Value((num(y_89528) * 0.22)), Value((num(y_89528) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(2097), {Value(8.0)})}; call(G.swell_3953, undefined, t218975, uint32_t(8)); });
(void)({ const Value t218976[] = {P14_89524, Value((num(x_89527) * num(s2_89529))), Value((num(x_89527) * num(add(s2_89529, Value(0.02))))), Value((num(y_89528) * 0.22)), Value((num(y_89528) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(2097), {Value(8.0)})}; call(G.swell_3953, undefined, t218976, uint32_t(8)); });
if (!truthy(get(get(P14_89524, NM(112), SITE(137018)), NM(381), SITE(137019)))) {
(void)({ const Value t218977 = P14_89524; ({ const Value t218978[] = {glue({TX(1643), ({ const Value t218979[] = {Value((num(x_89527) * num(s2_89529)))}; call(G.N5_3952, undefined, t218979, uint32_t(1)); }), TX(1), ({ const Value t218980[] = {Value((num(y_89528) * 0.22))}; call(G.N5_3952, undefined, t218980, uint32_t(1)); }), TX(2502), ({ const Value t218981[] = {Value((num(x_89527) * num(add(s2_89529, Value(0.32)))))}; call(G.N5_3952, undefined, t218981, uint32_t(1)); }), TX(1), ({ const Value t218982[] = {Value((num(y_89528) * 0.22))}; call(G.N5_3952, undefined, t218982, uint32_t(1)); }), TX(2502), ({ const Value t218983[] = {Value((num(x_89527) * num(add(s2_89529, Value(0.26)))))}; call(G.N5_3952, undefined, t218983, uint32_t(1)); }), TX(1), ({ const Value t218984[] = {Value((num(y_89528) - 10.0))}; call(G.N5_3952, undefined, t218984, uint32_t(1)); }), TX(2502), ({ const Value t218985[] = {Value((num(x_89527) * num(add(s2_89529, Value(0.02)))))}; call(G.N5_3952, undefined, t218985, uint32_t(1)); }), TX(1), ({ const Value t218986[] = {Value((num(y_89528) - 10.0))}; call(G.N5_3952, undefined, t218986, uint32_t(1)); }), TX(2503)}), TX(1424), Value(0.16)}; invoke(t218977, NM(96), SITE(137020), t218978, uint32_t(3)); }); });
}
(void)({ const Value t218987[] = {P14_89524, glue({TX(1643), ({ const Value t218988[] = {Value((num(x_89527) * num(add(s2_89529, Value(0.32)))))}; call(G.N5_3952, undefined, t218988, uint32_t(1)); }), TX(1), ({ const Value t218989[] = {Value((num(y_89528) * 0.22))}; call(G.N5_3952, undefined, t218989, uint32_t(1)); }), TX(2502), ({ const Value t218990[] = {Value((num(x_89527) * num(add(s2_89529, Value(0.26)))))}; call(G.N5_3952, undefined, t218990, uint32_t(1)); }), TX(1), ({ const Value t218991[] = {Value((num(y_89528) - 10.0))}; call(G.N5_3952, undefined, t218991, uint32_t(1)); })}), Value(0.3)}; call(G.fold_3958, undefined, t218987, uint32_t(3)); });
}
}
(void)({ const Value t218992[] = {P14_89524, Value(0.0), Value(0.0), Value(0.0), add(L3_89525, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_3954, undefined, t218992, uint32_t(7)); });
if (!truthy(get(get(P14_89524, NM(112), SITE(137021)), NM(381), SITE(137022)))) {
(void)({ const Value t218993 = P14_89524; ({ const Value t218994[] = {glue({TX(13364), ({ const Value t218995[] = {add(y_89528, Value(4.0))}; call(G.N5_3952, undefined, t218995, uint32_t(1)); })}), Value(1.6), TX(1575), Value(0.28)}; invoke(t218993, NM(183), SITE(137023), t218994, uint32_t(4)); }); });
}
return undefined;
}
// draw 130874
Value w15242(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89699 = c[0]; Value L3_89700 = c[1]; Value X_89701 = c[2]; 
Value q2_89702 = ({ const Value t219397[] = {Value((num(L3_89700) * 0.5))}; call(X_89701, undefined, t219397, uint32_t(1)); });
(void)({ const Value t219398 = P14_89699; ({ const Value t219399[] = {({ const Value t219400[] = {Value(((-num(q2_89702)) * 0.05)), Value((num(L3_89700) * 0.36)), Value((num(q2_89702) * 0.05)), Value((num(L3_89700) * 0.56)), Value(3.0)}; call(G.box8_3962, undefined, t219400, uint32_t(5)); }), Value((num(L3_89700) * 0.34)), Value((num(L3_89700) * 0.56)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t219398, NM(236), SITE(137073), t219399, uint32_t(4)); }); });
(void)({ const Value t219401 = P14_89699; ({ const Value t219402[] = {glue({TX(1643), ({ const Value t219403[] = {Value(((-num(q2_89702)) * 0.5))}; call(G.N5_3952, undefined, t219403, uint32_t(1)); }), TX(1), ({ const Value t219404[] = {Value((num(L3_89700) * 0.3))}; call(G.N5_3952, undefined, t219404, uint32_t(1)); }), TX(2502), ({ const Value t219405[] = {Value((num(q2_89702) * 0.5))}; call(G.N5_3952, undefined, t219405, uint32_t(1)); }), TX(1), ({ const Value t219406[] = {Value((num(L3_89700) * 0.3))}; call(G.N5_3952, undefined, t219406, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.5)}; invoke(t219401, NM(183), SITE(137074), t219402, uint32_t(4)); }); });
for (Walk t219407(listed({Value((-1.0)), Value(1.0)})); t219407.next();) { Value s2_89703 = t219407.now();
{
(void)({ const Value t219408 = P14_89699; ({ const Value t219409[] = {({ const Value t219410[] = {Value((less(s2_89703, Value(0.0), 1) ? (num(q2_89702) * 0.6) : ((-num(q2_89702)) * 0.98))), Value(0.0), Value((less(s2_89703, Value(0.0), 1) ? (num(q2_89702) * 0.98) : ((-num(q2_89702)) * 0.6))), Value((num(L3_89700) * 0.84)), Value(9.0)}; call(G.box8_3962, undefined, t219410, uint32_t(5)); }), Value(0.0), Value((num(L3_89700) * 0.84)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.5), TX(1575), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.04)})})}; invoke(t219408, NM(236), SITE(137075), t219409, uint32_t(4)); }); });
(void)({ const Value t219411 = P14_89699; ({ const Value t219412[] = {glue({TX(1643), ({ const Value t219413[] = {Value(((num(s2_89703) * num(q2_89702)) * 0.56))}; call(G.N5_3952, undefined, t219413, uint32_t(1)); }), TX(1), ({ const Value t219414[] = {Value((num(L3_89700) * 0.06))}; call(G.N5_3952, undefined, t219414, uint32_t(1)); }), TX(8820), ({ const Value t219415[] = {Value(((num(s2_89703) * num(q2_89702)) * 0.52))}; call(G.N5_3952, undefined, t219415, uint32_t(1)); }), TX(1), ({ const Value t219416[] = {Value((num(L3_89700) * 0.5))}; call(G.N5_3952, undefined, t219416, uint32_t(1)); }), TX(197), ({ const Value t219417[] = {Value(((num(s2_89703) * num(q2_89702)) * 0.44))}; call(G.N5_3952, undefined, t219417, uint32_t(1)); }), TX(1), ({ const Value t219418[] = {Value((num(L3_89700) * 0.86))}; call(G.N5_3952, undefined, t219418, uint32_t(1)); })}), Value(3.4), TX(1424), Value(0.12)}; invoke(t219411, NM(183), SITE(137076), t219412, uint32_t(4)); }); });
}
}
return undefined;
}
// constructor 131353
Value w15326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set7_90038 = c[0]; Value say5_90039 = c[1]; 
(void)({ const Value t219913 = ({ const Value t219912[] = {say5_90039}; construct(G.Pen4_3990, t219912, uint32_t(1)); }); set(self, NM(312), t219913, SITE(137316)); t219913; });
(void)({ const Value t219914 = say5_90039; set(self, NM(967), t219914, SITE(137317)); t219914; });
Value land_90040 = ({ const Value t219920 = ({ Value t219916; t219916 = ({ const Value t219917 = get(set7_90038, NM(119), SITE(137318)); if (t219917.none()) goto L219915; get(t219917, NM(78), SITE(137319)); }); L219915: t219916; }); truthy(t219920) ? t219920 : ({ const Value t219918 = G.LANDS_3187; ({ const Value t219919[] = {Value(function(w15327, "", 1, {set7_90038}, 2))}; invoke(t219918, NM(355), SITE(137320), t219919, uint32_t(1)); }); }); });
(void)({ const Value t219923 = ({ const Value t219922 = get(set7_90038, NM(119), SITE(137321)); truthy(t219922) ? t219922 : ({ Value t219921 = get(set7_90038, NM(106), SITE(137322)); f303(t219921, made(SHAPE(2117), {land_90040, get(set7_90038, NM(263), SITE(137323)), get(set7_90038, NM(395), SITE(137324))})); }); }); set(self, NM(4), t219923, SITE(137325)); t219923; });
if (truthy(({ const Value t219924 = get(set7_90038, NM(92), SITE(137326)); !truthy(t219924) ? t219924 : Value(!truthy(get(set7_90038, NM(119), SITE(137327)))); }))) {
(void)({ const Value t219926 = ({ Value t219925 = get(self, NM(4), SITE(137328)); f4155(t219925, get(set7_90038, NM(92), SITE(137329))); }); set(self, NM(4), t219926, SITE(137330)); t219926; });
}
if (!truthy(get(set7_90038, NM(119), SITE(137331)))) {
(void)({ const Value t219927 = self; ({ const Value t219928[] = {set7_90038}; invoke(t219927, NM(490), SITE(137332), t219928, uint32_t(1)); }); });
}
(void)({ const Value t219930 = ({ const Value t219929[] = {get(self, NM(4), SITE(137333))}; construct(G.Track_3191, t219929, uint32_t(1)); }); set(self, NM(1433), t219930, SITE(137334)); t219930; });
(void)({ const double t219931 = 0.0; set(self, NM(2616), Value(t219931), SITE(137335)); t219931; });
(void)({ const Value t219933 = ({ const Value t219932[] = {get(self, NM(312), SITE(137336)), get(self, NM(4), SITE(137337))}; construct(G.SkyPaint_3600, t219932, uint32_t(2)); }); set(self, NM(321), t219933, SITE(137338)); t219933; });
if (!truthy(get(set7_90038, NM(321), SITE(137339)))) {
{
(void)({ const Value t219935 = ({ const Value t219934[] = {get(self, NM(312), SITE(137340)), get(self, NM(4), SITE(137341))}; construct(G.Stamps_3201, t219934, uint32_t(2)); }); set(self, NM(3251), t219935, SITE(137342)); t219935; });
(void)({ const Value t219936[] = {TX(13385), get(get(get(self, NM(3251), SITE(137343)), NM(2636), SITE(137344)), NM(49), SITE(137345))}; call(say5_90039, undefined, t219936, uint32_t(2)); });
}
}
(void)({ const Value t219937 = null; set(self, NM(1989), t219937, SITE(137346)); t219937; });
(void)({ const Value t219938 = null; set(self, NM(1200), t219938, SITE(137347)); t219938; });
(void)({ const Value t219939 = construct(global(NM(396), SITE(137348)), nullptr, uint32_t(0)); set(self, NM(2340), t219939, SITE(137349)); t219939; });
(void)({ const double t219940 = 0.0; set(self, NM(115), Value(t219940), SITE(137350)); t219940; });
return self;
}
// shows 133151
Value w15490(const Call& c) { (void)c;     Value q2_90942 = c[0]; Value A3_90943 = c[1]; 
Value o_90944 = get(q2_90942, NM(112), SITE(139442)); Value e_90945 = get(A3_90943, NM(805), SITE(139443)); Value a2_90946 = get(q2_90942, NM(95), SITE(139444)); double back5_90947 = ({ double t222254 = (({ Value t222252 = element(e_90945, 0.0); (num(t222252) - num(get(q2_90942, NM(7), SITE(139445)))); }) * (-std::sin(num(a2_90946)))); (t222254 + (({ Value t222253 = element(e_90945, 2.0); (num(t222253) - num(get(q2_90942, NM(108), SITE(139446)))); }) * std::cos(num(a2_90946)))); });
return Value(((back5_90947 > (((-num(get(get(q2_90942, NM(221), SITE(139447)), NM(58), SITE(139448)))) / 2.0) - 0.5)) && (!truthy(o_90944) || ({ Value t222262 = get(q2_90942, NM(115), SITE(139449)); equal(t222262, Value((num(({ const Value t222261 = ({ Value t222256; t222256 = ({ const Value t222260 = ({ const Value t222259 = ({ const Value t222257 = get(get(A3_90943, NM(1668), SITE(139450)), NM(1391), SITE(139451)); ({ const Value t222258[] = {element(get(o_90944, NM(3304), SITE(139452)), 0.0)}; invoke(t222257, NM(176), SITE(139453), t222258, uint32_t(1)); }); }); if (t222259.none()) goto L222255; get(t222259, NM(531), SITE(139454)); }); if (t222260.none()) goto L222255; lengthOf(t222260, SITE(139455)); }); L222255: t222256; }); truthy(t222261) ? t222261 : Value(1.0); })) - 1.0))); }))));
}
// bare6 133565
Value f15536(double X_91269, Value shut3_91261) { 
return ({ const Value t223123 = shut3_91261; ({ const Value t223124[] = {Value(function(w15537, "", 1, {Value(X_91269)}, 2))}; invoke(t223123, NM(55), SITE(140230), t223124, uint32_t(1)); }); });
}
// function 134281
Value w15591(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_91490 = c.fn->held_()[0]; const Value s2_91493 = c.fn->held_()[1]; const Value time_91498 = c.fn->held_()[2];   
return ({ const Value t224267 = get(self, NM(325), SITE(141238)); ({ const Value t224268[] = {st4_91490, s2_91493, time_91498}; invoke(t224267, NM(2047), SITE(141239), t224268, uint32_t(3)); }); });
}
// function 134747
Value w15637(const Call& c) { (void)c;     Value q2_91835 = c[0]; 
return ({ const Value t224851 = ({ const Value t224849 = ({ const Value t224848 = ({ const bool t224847 = equal(get(q2_91835, NM(115), SITE(141762)), Value(0.0)); !t224847 ? Value(t224847) : get(q2_91835, NM(112), SITE(141763)); }); !truthy(t224848) ? t224848 : Value(!truthy(get(get(q2_91835, NM(112), SITE(141764)), NM(523), SITE(141765)))); }); !truthy(t224849) ? t224849 : Value(less(get(q2_91835, NM(217), SITE(141766)), Value(0.0), 1)); }); !truthy(t224851) ? t224851 : Value(({ Value t224850 = get(q2_91835, NM(217), SITE(141767)); less(t224850, Value((less(get(get(q2_91835, NM(112), SITE(141768)), NM(114), SITE(141769)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// door 136071
Value w15765(const Call& c) { (void)c;     Value D9_92394 = c[0]; 
(void)({ const Value t226737 = D9_92394; ({ const Value t226738[] = {TX(13622), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t226737, NM(181), SITE(142775), t226738, uint32_t(2)); }); });
(void)({ const Value t226739 = D9_92394; ({ const Value t226740[] = {TX(13623), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t226739, NM(183), SITE(142776), t226740, uint32_t(4)); }); });
(void)({ const Value t226741 = D9_92394; ({ const Value t226742[] = {TX(13622), Value(0.35), TX(1424), Value(0.8)}; invoke(t226741, NM(47), SITE(142777), t226742, uint32_t(4)); }); });
(void)({ const Value t226743 = D9_92394; ({ const Value t226744[] = {({ const Value t226745 = D9_92394; ({ const Value t226746[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t226745, NM(82), SITE(142778), t226746, uint32_t(5)); }); }), TX(1424)}; invoke(t226743, NM(181), SITE(142779), t226744, uint32_t(2)); }); });
(void)({ const Value t226747 = D9_92394; ({ const Value t226748[] = {TX(13624), TX(1423), Value(0.85), Value(1.6)}; invoke(t226747, NM(181), SITE(142780), t226748, uint32_t(4)); }); });
(void)({ const Value t226749 = D9_92394; ({ const Value t226750[] = {TX(13625), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t226749, NM(181), SITE(142781), t226750, uint32_t(4)); }); });
(void)({ const Value t226751 = D9_92394; ({ const Value t226752[] = {TX(13626), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t226751, NM(183), SITE(142782), t226752, uint32_t(5)); }); });
(void)({ const Value t226753 = D9_92394; ({ const Value t226754[] = {TX(13627), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t226753, NM(181), SITE(142783), t226754, uint32_t(4)); }); });
(void)({ const Value t226755 = D9_92394; ({ const Value t226756[] = {TX(13628), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t226755, NM(183), SITE(142784), t226756, uint32_t(5)); }); });
return undefined;
}
// constructor 136657
Value w15801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t227425[] = {call(G.sheet6_4152, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t227425, uint32_t(1), fresh); });
(void)({ Value t227427 = get(self, NM(77), SITE(143119)); ({ const Value t227426 = Value(function(w15802, "", 0, {}, 2)); set(t227427, NM(2461), t227426, SITE(143120)); t227426; }); });
return self;
}
// ease7 137012
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value x_92711 = c[0]; Value a2_92712 = c[1]; Value b_92713 = c[2]; 
(void)(x_92711 = ({ const Value t227998[] = {Value(({ double t227999 = (num(x_92711) - num(a2_92712)); (t227999 / (num(b_92713) - num(a2_92712))); }))}; call(G.clamp15_4173, undefined, t227998, uint32_t(1)); }));
return Value(({ double t228001 = ({ Value t228000 = x_92711; (num(t228000) * num(x_92711)); }); (t228001 * (3.0 - (2.0 * num(x_92711)))); }));
}
// mix12 137023
Value w15843(const Call& c) { (void)c;     Value a2_92714 = c[0]; Value b_92715 = c[1]; Value t_92716 = c[2]; 
return ({ const Value t228002 = a2_92714; ({ const Value t228003[] = {Value(function(w15844, "", 2, {b_92715, t_92716}, 2))}; invoke(t228002, NM(16), SITE(143743), t228003, uint32_t(1)); }); });
}
// draw 137098
Value w15850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92754 = c[0]; Value box10_92755 = c[1]; Value q2_92756 = c[2]; 
if (({ Value t228101 = get(self, NM(84), SITE(143797)); !equal(t228101, get(q2_92756, NM(84), SITE(143798))); })) {
{
(void)({ const Value t228102 = get(q2_92756, NM(84), SITE(143799)); set(self, NM(84), t228102, SITE(143800)); t228102; });
(void)({ const Value t228103 = get(self, NM(862), SITE(143801)); ({ const Value t228104[] = {Value(0.0)}; invoke(t228103, NM(161), SITE(143802), t228104, uint32_t(1)); }); });
(void)({ const double t228107 = ({ const double t228106 = ({ const double t228105 = 0.0; set(self, NM(918), Value(t228105), SITE(143803)); t228105; }); set(self, NM(122), Value(t228106), SITE(143804)); t228106; }); set(self, NM(53), Value(t228107), SITE(143805)); t228107; });
}
}
(void)({ const Value t228108 = self; ({ const Value t228109[] = {q2_92756}; invoke(t228108, NM(397), SITE(143806), t228109, uint32_t(1)); }); });
Value D9_92757 = get(self, NM(862), SITE(143807)); Value k_92758 = get(q2_92756, NM(135), SITE(143808)); Value cx_92759 = ({ Value t228111 = get(box10_92755, NM(7), SITE(143809)); add(t228111, ({ const Value t228110 = get(q2_92756, NM(553), SITE(143810)); !t228110.none() ? t228110 : Value((num(get(box10_92755, NM(4), SITE(143811))) / 2.0)); })); }); Value cy_92760 = ({ Value t228112 = get(box10_92755, NM(8), SITE(143812)); add(t228112, get(q2_92756, NM(607), SITE(143813))); }); Value L3_92761 = get(q2_92756, NM(271), SITE(143814)); Value sky2_92762 = ({ const Value t228113[] = {get(L3_92761, NM(274), SITE(143815)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L3_92761, NM(263), SITE(143816)))))}; call(G.mix12_4182, undefined, t228113, uint32_t(3)); }); Value lamp8_92763 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_92764 = ({ const Value t228114 = sky2_92762; ({ const Value t228115[] = {Value(function(w15851, "", 2, {lamp8_92763, q2_92756}, 2))}; invoke(t228114, NM(16), SITE(143817), t228115, uint32_t(1)); }); }); Value low9_92765 = ({ const Value t228116 = L3_92761; ({ const Value t228117[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t228116, NM(267), SITE(143818), t228117, uint32_t(1)); }); });
(void)({ const Value t228118 = x_92754; invoke(t228118, NM(31), SITE(143819), nullptr, uint32_t(0)); });
(void)({ const Value t228119 = x_92754; invoke(t228119, NM(159), SITE(143820), nullptr, uint32_t(0)); });
(void)({ const Value t228120 = x_92754; ({ const Value t228121[] = {get(box10_92755, NM(7), SITE(143821)), get(box10_92755, NM(8), SITE(143822)), get(box10_92755, NM(4), SITE(143823)), get(box10_92755, NM(182), SITE(143824))}; invoke(t228120, NM(214), SITE(143825), t228121, uint32_t(4)); }); });
(void)({ const Value t228122 = x_92754; invoke(t228122, NM(290), SITE(143826), nullptr, uint32_t(0)); });

(void)f15852(Value(function(w15853, "", 4, {x_92754}, 2)), x_92754, D9_92757, cx_92759, k_92758, cy_92760);
(void)({ const Value t228124 = ({ const Value t228123[] = {low9_92765, Value(0.26)}; call(G.css7_4183, undefined, t228123, uint32_t(2)); }); set(x_92754, NM(25), t228124, SITE(143827)); t228124; });
(void)({ const Value t228125 = x_92754; invoke(t228125, NM(161), SITE(143828), nullptr, uint32_t(0)); });
(void)f15852(Value(function(w15854, "", 4, {x_92754}, 2)), x_92754, D9_92757, cx_92759, k_92758, cy_92760);
(void)({ const Value t228127 = ({ const Value t228126[] = {hi_92764, Value(0.56)}; call(G.css7_4183, undefined, t228126, uint32_t(2)); }); set(x_92754, NM(25), t228127, SITE(143829)); t228127; });
(void)({ const Value t228128 = x_92754; invoke(t228128, NM(161), SITE(143830), nullptr, uint32_t(0)); });
(void)f15852(Value(function(w15855, "", 4, {x_92754}, 2)), x_92754, D9_92757, cx_92759, k_92758, cy_92760);
(void)({ const Value t228132 = ({ const Value t228129[] = {({ const Value t228130 = low9_92765; ({ const Value t228131[] = {Value(function(w15856, "", 1, {}, 2))}; invoke(t228130, NM(16), SITE(143831), t228131, uint32_t(1)); }); }), Value(0.42)}; call(G.css7_4183, undefined, t228129, uint32_t(2)); }); set(x_92754, NM(158), t228132, SITE(143832)); t228132; });
(void)({ const double t228133 = 0.7; set(x_92754, NM(162), Value(t228133), SITE(143833)); t228133; });
(void)({ const Value t228134 = x_92754; invoke(t228134, NM(163), SITE(143834), nullptr, uint32_t(0)); });
if (truthy(({ const Value t228135 = get(self, NM(918), SITE(143835)); truthy(t228135) ? t228135 : Value(less(get(self, NM(488), SITE(143836)), Value(0.02), 1)); }))) {
for (Walk t228136(({ const Value t228138 = self; ({ const Value t228139[] = {get(q2_92756, NM(84), SITE(143837))}; invoke(t228138, NM(1105), SITE(143838), t228139, uint32_t(1)); }); })); t228136.next();) { const Value t228137 = listOf(t228136.now()); Value fx2_92785 = element(t228137, 0.0); Value fy2_92786 = element(t228137, 1.0); Value r0_92787 = element(t228137, 2.0); Value r12_92788 = element(t228137, 3.0); Value dir_92789 = element(t228137, 4.0); Value u0_92790 = element(t228137, 5.0); Value u1_92791 = element(t228137, 6.0);
{
double w_92792 = ({ Value t228141 = add(u0_92790, Value(({ double t228140 = (num(u1_92791) - num(u0_92790)); (t228140 * num(get(self, NM(53), SITE(143839)))); }))); (num(t228141) * G.RAD9_4181); });
(void)({ const Value t228142 = TX(82); set(x_92754, NM(157), t228142, SITE(143840)); t228142; });
(void)({ const Value t228143 = TX(13718); set(x_92754, NM(158), t228143, SITE(143841)); t228143; });
(void)({ const double t228144 = Jmax(1.2, (0.95 * num(k_92758))); set(x_92754, NM(162), Value(t228144), SITE(143842)); t228144; });
(void)({ const Value t228145 = x_92754; invoke(t228145, NM(159), SITE(143843), nullptr, uint32_t(0)); });
(void)({ const Value t228146 = x_92754; ({ const Value t228147[] = {f15857(r0_92787, cx_92759, fx2_92785, w_92792, dir_92789, k_92758), Value(f15858(r0_92787, cy_92760, fy2_92786, w_92792, k_92758))}; invoke(t228146, NM(166), SITE(143844), t228147, uint32_t(2)); }); });
(void)({ const Value t228148 = x_92754; ({ const Value t228149[] = {f15857(r12_92788, cx_92759, fx2_92785, w_92792, dir_92789, k_92758), Value(f15858(r12_92788, cy_92760, fy2_92786, w_92792, k_92758))}; invoke(t228148, NM(165), SITE(143845), t228149, uint32_t(2)); }); });
(void)({ const Value t228150 = x_92754; invoke(t228150, NM(163), SITE(143846), nullptr, uint32_t(0)); });
(void)({ const double t228151 = Jmax(1.6, (1.5 * num(k_92758))); set(x_92754, NM(162), Value(t228151), SITE(143847)); t228151; });
(void)({ const Value t228152 = x_92754; invoke(t228152, NM(159), SITE(143848), nullptr, uint32_t(0)); });
(void)({ const Value t228153 = x_92754; ({ const Value t228154[] = {f15857(Value(0.0), cx_92759, fx2_92785, w_92792, dir_92789, k_92758), Value(f15858(Value(0.0), cy_92760, fy2_92786, w_92792, k_92758))}; invoke(t228153, NM(166), SITE(143849), t228154, uint32_t(2)); }); });
(void)({ const Value t228155 = x_92754; ({ const Value t228156[] = {f15857(Value((num(add(r0_92787, r12_92788)) / 2.0)), cx_92759, fx2_92785, w_92792, dir_92789, k_92758), Value(f15858(Value((num(add(r0_92787, r12_92788)) / 2.0)), cy_92760, fy2_92786, w_92792, k_92758))}; invoke(t228155, NM(165), SITE(143850), t228156, uint32_t(2)); }); });
(void)({ const Value t228157 = x_92754; invoke(t228157, NM(163), SITE(143851), nullptr, uint32_t(0)); });
(void)({ const Value t228159 = ({ const Value t228158[] = {hi_92764, Value(0.16)}; call(G.css7_4183, undefined, t228158, uint32_t(2)); }); set(x_92754, NM(158), t228159, SITE(143852)); t228159; });
(void)({ const double t228160 = 0.7; set(x_92754, NM(162), Value(t228160), SITE(143853)); t228160; });
(void)({ const Value t228161 = x_92754; invoke(t228161, NM(159), SITE(143854), nullptr, uint32_t(0)); });
(void)({ const Value t228162 = x_92754; ({ const Value t228163[] = {f15857(Value(2.0), cx_92759, fx2_92785, w_92792, dir_92789, k_92758), Value(({ double t228164 = f15858(Value(2.0), cy_92760, fy2_92786, w_92792, k_92758); (t228164 - (0.45 * num(k_92758))); }))}; invoke(t228162, NM(166), SITE(143855), t228163, uint32_t(2)); }); });
(void)({ const Value t228165 = x_92754; ({ const Value t228166[] = {f15857(Value((num(add(r0_92787, r12_92788)) / 2.0)), cx_92759, fx2_92785, w_92792, dir_92789, k_92758), Value(({ double t228167 = f15858(Value((num(add(r0_92787, r12_92788)) / 2.0)), cy_92760, fy2_92786, w_92792, k_92758); (t228167 - (0.45 * num(k_92758))); }))}; invoke(t228165, NM(165), SITE(143856), t228166, uint32_t(2)); }); });
(void)({ const Value t228168 = x_92754; invoke(t228168, NM(163), SITE(143857), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t228169 = x_92754; invoke(t228169, NM(38), SITE(143858), nullptr, uint32_t(0)); });
return undefined;
}
// sit 137858
Value w15927(const Call& c) { Globals& G = *now_; (void)c;     Value o_93049 = c[0]; Value u_93050 = c[1]; 
(void)({ const Value t228663[] = {o_93049, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t228664 = (9.0 * std::sin((num(u_93050) * 3.4))); (t228664 * ((less(u_93050, Value(0.5), 1) && less(u_93050, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13724), TX(13724)}; call(G.pose2_4244, undefined, t228663, uint32_t(6)); });
(void)({ const double t228665 = 0.62; put(o_93049, Value(3.0), Value(t228665)); t228665; });
(void)({ const double t228666 = G.AN_4224; put(o_93049, Value(4.0), Value(t228666)); t228666; });
(void)({ const double t228667 = (34.0 * G.D5_4202); put(o_93049, Value(5.0), Value(t228667)); t228667; });
(void)({ const double t228668 = 0.44; put(o_93049, Value(6.0), Value(t228668)); t228668; });
(void)({ const double t228669 = G.AN_4224; put(o_93049, Value(7.0), Value(t228669)); t228669; });
(void)({ const double t228670 = (6.0 * G.D5_4202); put(o_93049, Value(8.0), Value(t228670)); t228670; });
return undefined;
}
// function 138801
Value w15989(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_93352 = c[0]; 
return ({ const Value t229746 = self; ({ const Value t229747[] = {s2_93352}; invoke(t229746, NM(3465), SITE(144904), t229747, uint32_t(1)); }); });
}
// lid 139789
Value w16034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93827 = c[0]; Value ox_93828 = c[1]; Value y_93829 = c[2]; Value k_93830 = c[3]; 
Value q2_93831 = get(self, NM(851), SITE(146373)); bool back5_93832 = ({ Value t231311 = get(get(self, NM(128), SITE(146374)), NM(1916), SITE(146375)); less(t231311, Value((num(get(self, NM(1118), SITE(146376))) * 0.45)), 0); }); Value L3_93833 = (back5_93832 ? get(q2_93831, NM(776), SITE(146377)) : get(q2_93831, NM(1279), SITE(146378)));
if ((!truthy(L3_93833) || less(lengthOf(L3_93833, SITE(146379)), Value(3.0), 0))) {
return undefined;
}
Value nose_93834 = (back5_93832 ? get(q2_93831, NM(534), SITE(146380)) : get(q2_93831, NM(532), SITE(146381))); Value P14_93835 = (truthy(nose_93834) ? ({ const Value t231313 = ({ Arr* t231312 = array(1); spread(t231312, L3_93833); Value{t231312}; }); invoke(t231313, NM(201), SITE(146382), nullptr, uint32_t(0)); }) : L3_93833); double dir_93836 = Jsign(({ Value t231316 = element(({ const Value t231314 = P14_93835; ({ const Value t231315[] = {Value((-1.0))}; invoke(t231314, NM(53), SITE(146383), t231315, uint32_t(1)); }); }), 0.0); (num(t231316) - num(element(element(P14_93835, 0.0), 0.0))); })); double a2_93837 = (({ double t231318 = ({ double t231317 = (-num(get(self, NM(1279), SITE(146384)))); (t231317 * (truthy(nose_93834) ? 42.0 : 47.0)); }); (t231318 * G.D5_4202); }) * dir_93836); double C1_93838 = std::cos(a2_93837); double S110_93839 = std::sin(a2_93837); Value hx7_93840 = add(ox_93828, Value((num(element(element(P14_93835, 0.0), 0.0)) * num(k_93830)))); double hy2_93841 = (num(y_93829) - (num(element(element(P14_93835, 0.0), 1.0)) * num(k_93830))); Value n3_93843 = lengthOf(P14_93835, SITE(146385));
(void)({ const Value t231319 = x_93827; invoke(t231319, NM(31), SITE(146386), nullptr, uint32_t(0)); });
(void)({ const Value t231321 = ({ const Value t231320 = TX(82); set(x_93827, NM(157), t231320, SITE(146387)); t231320; }); set(x_93827, NM(156), t231321, SITE(146388)); t231321; });
{
Value f3_93850 = element(P14_93835, Jround(((num(n3_93843) - 1.0) * 0.72))); Value b_93851 = listed({add(ox_93828, Value((num(({ const Value t231322[] = {element(element(P14_93835, 0.0), 0.0), element(({ const Value t231323 = P14_93835; ({ const Value t231324[] = {Value((-1.0))}; invoke(t231323, NM(53), SITE(146389), t231324, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_4207, undefined, t231322, uint32_t(3)); })) * num(k_93830)))), Value((num(y_93829) - ((num(element(f3_93850, 1.0)) - 0.06) * num(k_93830))))}); Value t_93852 = f16035(f3_93850, 0.05, P14_93835, k_93830, hx7_93840, C1_93838, S110_93839, hy2_93841);
(void)({ const Value t231325 = TX(4011); set(x_93827, NM(158), t231325, SITE(146390)); t231325; });
(void)({ const double t231326 = Jmax(1.0, (0.022 * num(k_93830))); set(x_93827, NM(162), Value(t231326), SITE(146391)); t231326; });
(void)({ const Value t231327 = x_93827; invoke(t231327, NM(159), SITE(146392), nullptr, uint32_t(0)); });
(void)({ const Value t231328 = x_93827; ({ Arr* t231329 = array(1); spread(t231329, b_93851); const Value t231329r = invoke(t231328, NM(166), SITE(146393), t231329->a, uint32_t(t231329->n)); keep(t231329); t231329r; }); });
(void)({ const Value t231330 = x_93827; ({ Arr* t231331 = array(1); spread(t231331, t_93852); const Value t231331r = invoke(t231330, NM(165), SITE(146394), t231331->a, uint32_t(t231331->n)); keep(t231331); t231331r; }); });
(void)({ const Value t231332 = x_93827; invoke(t231332, NM(163), SITE(146395), nullptr, uint32_t(0)); });
}
(void)({ const Value t231333 = x_93827; invoke(t231333, NM(159), SITE(146396), nullptr, uint32_t(0)); });
(void)({ const Value t231334 = P14_93835; ({ const Value t231335[] = {Value(function(w16037, "", 2, {x_93827, P14_93835, k_93830, hx7_93840, Value(C1_93838), Value(S110_93839), Value(hy2_93841)}, 2))}; invoke(t231334, NM(21), SITE(146397), t231335, uint32_t(1)); }); });
{ Value i_93855 = n3_93843;
for (; truthy(({ const double t231337 = num(i_93855); i_93855 = Value((t231337 - 1.0)); t231337; })); ) {
(void)({ const Value t231338 = x_93827; ({ Arr* t231339 = array(1); spread(t231339, ({ Value t231340 = element(P14_93835, i_93855); f16035(t231340, f16036(i_93855, n3_93843), P14_93835, k_93830, hx7_93840, C1_93838, S110_93839, hy2_93841); })); const Value t231339r = invoke(t231338, NM(165), SITE(146398), t231339->a, uint32_t(t231339->n)); keep(t231339); t231339r; }); });
} }
(void)({ const Value t231341 = x_93827; invoke(t231341, NM(164), SITE(146399), nullptr, uint32_t(0)); });
(void)({ const Value t231343 = ({ const Value t231342 = get(self, NM(1021), SITE(146400)); truthy(t231342) ? t231342 : G.FILL2_4204; }); set(x_93827, NM(25), t231343, SITE(146401)); t231343; });
(void)({ const Value t231344 = x_93827; invoke(t231344, NM(161), SITE(146402), nullptr, uint32_t(0)); });
(void)({ const Value t231345 = TX(13756); set(x_93827, NM(25), t231345, SITE(146403)); t231345; });
(void)({ const Value t231346 = x_93827; invoke(t231346, NM(161), SITE(146404), nullptr, uint32_t(0)); });
(void)({ const Value t231348 = ({ const Value t231347 = self; invoke(t231347, NM(484), SITE(146405), nullptr, uint32_t(0)); }); set(x_93827, NM(158), t231348, SITE(146406)); t231348; });
(void)({ const double t231349 = 1.1; set(x_93827, NM(162), Value(t231349), SITE(146407)); t231349; });
(void)({ const Value t231350 = x_93827; invoke(t231350, NM(163), SITE(146408), nullptr, uint32_t(0)); });
(void)({ const Value t231351 = TX(1649); set(x_93827, NM(158), t231351, SITE(146409)); t231351; });
(void)({ const double t231352 = 0.8; set(x_93827, NM(162), Value(t231352), SITE(146410)); t231352; });
(void)({ const Value t231353 = x_93827; invoke(t231353, NM(159), SITE(146411), nullptr, uint32_t(0)); });
(void)({ const Value t231356 = ({ const Value t231354 = P14_93835; ({ const Value t231355[] = {Value(1.0), Value((-1.0))}; invoke(t231354, NM(211), SITE(146412), t231355, uint32_t(2)); }); }); ({ const Value t231357[] = {Value(function(w16038, "", 1, {x_93827, P14_93835, k_93830, hx7_93840, Value(C1_93838), Value(S110_93839), Value(hy2_93841)}, 2))}; invoke(t231356, NM(21), SITE(146413), t231357, uint32_t(1)); }); });
(void)({ const Value t231358 = x_93827; invoke(t231358, NM(163), SITE(146414), nullptr, uint32_t(0)); });
(void)({ const Value t231359 = TX(252); set(x_93827, NM(158), t231359, SITE(146415)); t231359; });
(void)({ const double t231360 = Jmax(1.5, (0.035 * num(k_93830))); set(x_93827, NM(162), Value(t231360), SITE(146416)); t231360; });
(void)({ const Value t231361 = x_93827; invoke(t231361, NM(159), SITE(146417), nullptr, uint32_t(0)); });
(void)({ const Value t231362 = P14_93835; ({ const Value t231363[] = {Value(function(w16039, "", 2, {n3_93843, x_93827, ox_93828, k_93830, y_93829}, 2))}; invoke(t231362, NM(21), SITE(146418), t231363, uint32_t(1)); }); });
(void)({ const Value t231364 = x_93827; invoke(t231364, NM(163), SITE(146419), nullptr, uint32_t(0)); });
(void)({ const Value t231365 = x_93827; invoke(t231365, NM(38), SITE(146420), nullptr, uint32_t(0)); });
return undefined;
}
// slide 140427
Value w16086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_94110 = c[0]; Value L3_94111 = c[1]; Value k_94112 = c[2]; 
Value m3_94113 = get(self, NM(235), SITE(147160)); Value C5_94114 = get(self, NM(128), SITE(147161)); double mu_94115 = (0.72 * G.G14_4287); double ca_94116 = std::cos(num(get(m3_94113, NM(95), SITE(147162)))); double sa_94117 = std::sin(num(get(m3_94113, NM(95), SITE(147163)))); double I2_94118 = (({ double t232190 = Jpow(num(get(C5_94114, NM(58), SITE(147164))), 2.0); (t232190 + Jpow(num(get(C5_94114, NM(4), SITE(147165))), 2.0)); }) / 12.0); bool free4_94119 = ((((equal(k_94112, TX(1078)) && less(get(self, NM(899), SITE(147166)), Value(3.0), 1)) || equal(k_94112, TX(6748))) || equal(k_94112, TX(1110))) || equal(k_94112, TX(13770)));
double fx2_94120 = 0.0; double fz_94121 = 0.0; double tq_94122 = 0.0;
for (Walk t232191(listed({get(C5_94114, NM(359), SITE(147167)), get(C5_94114, NM(555), SITE(147168))})); t232191.next();) { Value d_94123 = t232191.now();
{
double rx_94124 = (num(d_94123) * ca_94116); double rz_94125 = (num(d_94123) * sa_94117); double vx_94126 = ({ Value t232192 = get(m3_94113, NM(2648), SITE(147169)); (num(t232192) - (num(get(m3_94113, NM(4), SITE(147170))) * rz_94125)); }); Value vz_94127 = ({ Value t232193 = get(m3_94113, NM(3492), SITE(147171)); add(t232193, Value((num(get(m3_94113, NM(4), SITE(147172))) * rx_94124))); }); double lon_94128 = ((vx_94126 * ca_94116) + (num(vz_94127) * sa_94117)); double lat2_94129 = (((-vx_94126) * sa_94117) + (num(vz_94127) * ca_94116)); double s2_94130 = ({ const double t232194 = Jhypot(lon_94128, lat2_94129); truthy(t232194) ? t232194 : 1.0; });
double a2_94131 = ((((-mu_94115) / 2.0) * lon_94128) / Jmax(s2_94130, 0.6)); Value b_94132 = Value(((((-mu_94115) / 2.0) * lat2_94129) / Jmax(s2_94130, 0.6)));
if (free4_94119) {
{
(void)(a2_94131 = (((-0.7) * Jsign(lon_94128)) * num(({ const Value t232195[] = {Value(std::fabs(lon_94128))}; call(G.clamp19_4282, undefined, t232195, uint32_t(1)); }))));
(void)(b_94132 = ({ const Value t232196[] = {Value(((-lat2_94129) * 14.0)), Value(((-mu_94115) / 2.0)), Value((mu_94115 / 2.0))}; call(G.clamp19_4282, undefined, t232196, uint32_t(3)); }));
}
}
double X_94133 = ({ double t232197 = (a2_94131 * ca_94116); (t232197 - (num(b_94132) * sa_94117)); }); double Z6_94134 = ({ double t232198 = (a2_94131 * sa_94117); (t232198 + (num(b_94132) * ca_94116)); });
(void)(fx2_94120 = (fx2_94120 + X_94133));
(void)(fz_94121 = (fz_94121 + Z6_94134));
(void)(tq_94122 = (tq_94122 + ((rx_94124 * Z6_94134) - (rz_94125 * X_94133))));
}
}
(void)({ const Value t232199 = m3_94113; const Value t232201 = get(t232199, NM(2648), SITE(147173)); const Value t232202 = add(t232201, Value((fx2_94120 * num(h4_94110)))); set(t232199, NM(2648), t232202, SITE(147174)); t232202; });
(void)({ const Value t232203 = m3_94113; const Value t232205 = get(t232203, NM(3492), SITE(147175)); const Value t232206 = add(t232205, Value((fz_94121 * num(h4_94110)))); set(t232203, NM(3492), t232206, SITE(147176)); t232206; });
(void)({ const Value t232207 = m3_94113; const Value t232209 = get(t232207, NM(4), SITE(147177)); const Value t232210 = add(t232209, Value(((tq_94122 / I2_94118) * num(h4_94110)))); set(t232207, NM(4), t232210, SITE(147178)); t232210; });
(void)({ const double t232212 = ({ double t232211 = ((-fx2_94120) * sa_94117); (t232211 + (fz_94121 * ca_94116)); }); set(self, NM(394), Value(t232212), SITE(147179)); t232212; });
(void)({ const Value t232213 = m3_94113; const Value t232215 = get(t232213, NM(7), SITE(147180)); const Value t232216 = add(t232215, Value((num(get(m3_94113, NM(2648), SITE(147181))) * num(h4_94110)))); set(t232213, NM(7), t232216, SITE(147182)); t232216; });
(void)({ const Value t232217 = m3_94113; const Value t232219 = get(t232217, NM(108), SITE(147183)); const Value t232220 = add(t232219, Value((num(get(m3_94113, NM(3492), SITE(147184))) * num(h4_94110)))); set(t232217, NM(108), t232220, SITE(147185)); t232220; });
(void)({ const Value t232221 = m3_94113; const Value t232223 = get(t232221, NM(95), SITE(147186)); const Value t232224 = add(t232223, Value((num(get(m3_94113, NM(4), SITE(147187))) * num(h4_94110)))); set(t232221, NM(95), t232224, SITE(147188)); t232224; });
(void)({ const double t232225 = 0.0; set(self, NM(3495), Value(t232225), SITE(147189)); t232225; });
for (Walk t232226(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t232226.next();) { const Value t232227 = listOf(t232226.now()); Value e_94135 = element(t232227, 0.0); Value s2_94136 = element(t232227, 1.0);
{
double X_94137 = ((num(e_94135) * num(get(C5_94114, NM(58), SITE(147190)))) / 2.0); double Z6_94138 = ((num(s2_94136) * num(get(C5_94114, NM(4), SITE(147191)))) / 2.0); double rx_94139 = ((X_94137 * ca_94116) - (Z6_94138 * sa_94117)); double rz_94140 = ((X_94137 * sa_94117) + (Z6_94138 * ca_94116)); Value z_94141 = add(get(m3_94113, NM(108), SITE(147192)), Value(rz_94140)); Value x_94142 = add(get(m3_94113, NM(7), SITE(147193)), Value(rx_94139)); Value q2_94143 = get(self, NM(554), SITE(147194));
for (Walk t232228(listed({listed({Value((num(z_94141) - num(get(q2_94143, NM(300), SITE(147195))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_94143, NM(12), SITE(147196)))) - num(z_94141))), Value(0.0), Value(1.0)}), listed({Value(({ double t232230 = (num(x_94142) - num(get(q2_94143, NM(398), SITE(147197)))); (t232230 - (num(get(C5_94114, NM(58), SITE(147198))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t232228.next();) { const Value t232229 = listOf(t232228.now()); Value deep4_94144 = element(t232229, 0.0); Value nx_94145 = element(t232229, 1.0); Value nz_94146 = element(t232229, 2.0);
{
if (less(deep4_94144, Value(0.0), 2)) {
continue;
}
double vx_94147 = ({ Value t232231 = get(m3_94113, NM(2648), SITE(147199)); (num(t232231) - (num(get(m3_94113, NM(4), SITE(147200))) * rz_94140)); }); Value vz_94148 = ({ Value t232232 = get(m3_94113, NM(3492), SITE(147201)); add(t232232, Value((num(get(m3_94113, NM(4), SITE(147202))) * rx_94139))); }); double vn_94149 = ({ double t232233 = (vx_94147 * num(nx_94145)); (t232233 + (num(vz_94148) * num(nz_94146))); });
(void)({ const Value t232234 = m3_94113; const Value t232236 = get(t232234, NM(7), SITE(147203)); const Value t232237 = add(t232236, Value((num(nx_94145) * num(deep4_94144)))); set(t232234, NM(7), t232237, SITE(147204)); t232237; });
(void)({ const Value t232238 = m3_94113; const Value t232240 = get(t232238, NM(108), SITE(147205)); const Value t232241 = add(t232240, Value((num(nz_94146) * num(deep4_94144)))); set(t232238, NM(108), t232241, SITE(147206)); t232241; });
if ((vn_94149 >= 0.0)) {
continue;
}
double tx_94150 = (-num(nz_94146)); Value tz_94151 = nx_94145; double vt_94152 = ((vx_94147 * tx_94150) + (num(vz_94148) * num(tz_94151))); double rn_94153 = ({ double t232242 = (rx_94139 * num(nz_94146)); (t232242 - (rz_94140 * num(nx_94145))); }); double rt_94154 = ((rx_94139 * num(tz_94151)) - (rz_94140 * tx_94150)); double J4_94155 = (((-(1.0 + 0.22)) * vn_94149) / (1.0 + ((rn_94153 * rn_94153) / I2_94118))); double F6_94156 = ((-num(({ const Value t232243[] = {Value(vt_94152), Value((-1.0)), Value(1.0)}; call(G.clamp19_4282, undefined, t232243, uint32_t(3)); }))) * Jmin((0.34 * J4_94155), (std::fabs(vt_94152) / (1.0 + ((rt_94154 * rt_94154) / I2_94118)))));
(void)({ const Value t232244 = m3_94113; const Value t232246 = get(t232244, NM(2648), SITE(147207)); const Value t232247 = add(t232246, Value(((J4_94155 * num(nx_94145)) + (F6_94156 * tx_94150)))); set(t232244, NM(2648), t232247, SITE(147208)); t232247; });
(void)({ const Value t232248 = m3_94113; const Value t232250 = get(t232248, NM(3492), SITE(147209)); const Value t232251 = add(t232250, Value(({ double t232252 = (J4_94155 * num(nz_94146)); (t232252 + (F6_94156 * num(tz_94151))); }))); set(t232248, NM(3492), t232251, SITE(147210)); t232251; });
(void)({ const Value t232253 = m3_94113; const Value t232255 = get(t232253, NM(4), SITE(147211)); const Value t232256 = add(t232255, Value((((rn_94153 * J4_94155) + (rt_94154 * F6_94156)) / I2_94118))); set(t232253, NM(4), t232256, SITE(147212)); t232256; });
if ((less(e_94135, Value(0.0), 1) && ((-vn_94149) > 1.5))) {
(void)({ const double t232257 = Jmin(0.55, num(add(get(m3_94113, NM(1829), SITE(147213)), Value((((-vn_94149) - 1.5) * 0.05))))); set(m3_94113, NM(1829), Value(t232257), SITE(147214)); t232257; });
}
(void)({ const Value t232258 = listed({x_94142, z_94141, Value((-vn_94149)), Value(vt_94152)}); set(self, NM(1326), t232258, SITE(147215)); t232258; });
(void)({ const double t232259 = 1.0; set(self, NM(3495), Value(t232259), SITE(147216)); t232259; });
if (((-vn_94149) > 1.2)) {
{ double i_94157 = 0.0;
for (; (i_94157 < Jmin(9.0, (3.0 - vn_94149))); (i_94157 = (i_94157 + 1.0))) {
{
(void)({ const Value t232261 = L3_94111; ({ const Value t232262[] = {x_94142, Value((0.2 + (0.5 * num(({ const Value t232263[] = {add(Value(i_94157), x_94142)}; call(G.rand_4288, undefined, t232263, uint32_t(1)); }))))), Value(({ Value t232265 = get(m3_94113, NM(2648), SITE(147217)); (num(t232265) * (0.4 + (0.5 * num(({ const Value t232264[] = {add(Value((i_94157 * 3.0)), x_94142)}; call(G.rand_4288, undefined, t232264, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t232266[] = {add(Value((i_94157 * 7.0)), x_94142)}; call(G.rand_4288, undefined, t232266, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t232267[] = {Value(i_94157)}; call(G.rand_4288, undefined, t232267, uint32_t(1)); })))))}; invoke(t232261, NM(3163), SITE(147218), t232262, uint32_t(5)); }); });
if (((i_94157 < 4.0) && ((-vn_94149) > 2.5))) {
{
double b_94158 = ((num(({ const Value t232268 = L3_94111; ({ const Value t232269[] = {get(G.BIT_3475, NM(3156), SITE(147219)), x_94142, Value((0.4 + (0.3 * num(({ const Value t232270[] = {Value(i_94157)}; call(G.rand_4288, undefined, t232270, uint32_t(1)); }))))), Value(({ Value t232272 = get(m3_94113, NM(2648), SITE(147220)); (num(t232272) * (0.3 + (0.4 * num(({ const Value t232271[] = {Value((i_94157 + 2.0))}; call(G.rand_4288, undefined, t232271, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t232273[] = {Value((i_94157 + 4.0))}; call(G.rand_4288, undefined, t232273, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t232274[] = {Value((i_94157 + 6.0))}; call(G.rand_4288, undefined, t232274, uint32_t(1)); }))))), Value(0.06)}; invoke(t232268, NM(3159), SITE(147221), t232269, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t232276 = get(L3_94111, NM(623), SITE(147222)); ({ const Value t232275 = add(z_94141, Value((num(nz_94146) * 0.1))); put(t232276, Value(b_94158), t232275); t232275; }); });
(void)({ Value t232279 = get(L3_94111, NM(623), SITE(147223)); ({ const double t232278 = (num(nz_94146) * (1.0 + (2.0 * num(({ const Value t232277[] = {Value((i_94157 + 8.0))}; call(G.rand_4288, undefined, t232277, uint32_t(1)); }))))); put(t232279, Value((b_94158 + 1.0)), Value(t232278)); t232278; }); });
}
}
if ((i_94157 < 5.0)) {
(void)({ const Value t232280 = L3_94111; ({ const Value t232281[] = {Value(5.0), x_94142, Value(0.4), Value((num(get(m3_94113, NM(2648), SITE(147224))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t232280, NM(795), SITE(147225), t232281, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// sh3 140655
Value f16099(Value v_94342, Value k_94343) { 
return ({ const Value t232645 = v_94342; ({ const Value t232646[] = {Value(function(w16100, "", 1, {k_94343}, 2))}; invoke(t232645, NM(16), SITE(147538), t232646, uint32_t(1)); }); });
}
// function 140655
Value w16100(const Call& c) { (void)c;   const Value k_94343 = c.fn->held_()[0];  Value n3_94344 = c[0]; 
return Value((num(n3_94344) * num(k_94343)));
}
// function 142257
Value w16267(const Call& c) { (void)c;   const Value by3_95033 = c.fn->held_()[0];  const Value t234829 = listOf(c[0]); Value k_95042 = element(t234829, 0.0); Value n3_95043 = element(t234829, 1.0); 
return glue({TX(13907), k_95042, TX(13908), Value(equal(k_95042, by3_95033)), TX(4840), (equal(k_95042, by3_95033) ? TX(2415) : TX(2)), TX(4798), n3_95043, TX(4841)});
}
// done2 142354
Value w16284(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over21_95080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_95076 = c.fn->held_()[1]; const Value f3_95079 = c.fn->held_()[2];  Value keep4_95082 = c[0]; 
if (truthy(over21_95080->v)) {
return undefined;
}
(void)(over21_95080->v = Value(true));
if (truthy(keep4_95082)) {
(void)f4756(c2_95076, get(f3_95079, NM(495), SITE(149830)));
}
(void)({ const Value t234950 = f3_95079; invoke(t234950, NM(1282), SITE(149831), nullptr, uint32_t(0)); });
(void)({ const Value t234951 = self; ({ const Value t234952[] = {get(self, NM(110), SITE(149832))}; invoke(t234951, NM(371), SITE(149833), t234952, uint32_t(1)); }); });
(void)({ Value t234954; t234954 = ({ const Value t234955 = get(self, NM(3526), SITE(149834)); const Value t234956 = get(t234955, NM(2072), SITE(149835)); if (t234956.none()) goto L234953; call(t234956, t234955, nullptr, uint32_t(0)); }); L234953: t234954; });
return undefined;
}
// lim2 142686
Value w16310(const Call& c) { (void)c;     Value x_95163 = c[0]; Value t235129 = c[1]; if (t235129.undef()) t235129 = Value(0.0); Value a2_95164 = t235129; Value t235130 = c[2]; if (t235130.undef()) t235130 = Value(1.0); Value b_95165 = t235130; 
return (less(x_95163, a2_95164, 0) ? a2_95164 : (less(x_95163, b_95165, 1) ? b_95165 : x_95163));
}
// chatter 143252
Value w16350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95267 = c[0]; 
Value n3_95268 = get(self, NM(939), SITE(150688)); Value W8_95269 = get(self, NM(1041), SITE(150689)); Value S37_95270 = get(self, NM(3579), SITE(150690));
if (truthy(({ const Value t235841 = ({ const Value t235840 = ({ const Value t235839 = ({ const bool t235838 = less(get(t_95267, NM(2286), SITE(150691)), Value(0.0), 1); t235838 ? Value(t235838) : lengthOf(get(self, NM(1358), SITE(150692)), SITE(150693)); }); truthy(t235839) ? t235839 : lengthOf(get(self, NM(445), SITE(150694)), SITE(150695)); }); truthy(t235840) ? t235840 : Value(less(get(self, NM(3583), SITE(150696)), Value(0.2), 1)); }); truthy(t235841) ? t235841 : get(self, NM(2138), SITE(150697)); }))) {
{
(void)({ const Value t235842 = add(get(self, NM(122), SITE(150698)), Value(2.0)); set(self, NM(3589), t235842, SITE(150699)); t235842; });
return undefined;
}
}
double step4_95271 = ({ double t235845 = ({ double t235844 = (9.0 + (16.0 * num(({ const Value t235843 = self; invoke(t235843, NM(1269), SITE(150700), nullptr, uint32_t(0)); })))); (t235844 / num(add(Value(0.35), get(self, NM(3578), SITE(150701))))); }); (t235845 * (1.0 + (num(get(n3_95268, NM(3590), SITE(150702))) * 0.55))); });
(void)({ const Value t235846 = add(get(self, NM(122), SITE(150703)), Value(step4_95271)); set(self, NM(3589), t235846, SITE(150704)); t235846; });
if (({ Value t235847 = get(n3_95268, NM(3590), SITE(150705)); less(t235847, Value((2.0 + (5.0 * num(get(self, NM(3578), SITE(150706)))))), 1); })) {
return undefined;
}
if (((((less(W8_95269, Value(0.5), 3) && (({ Value t235848 = get(self, NM(122), SITE(150707)); (num(t235848) - num(get(n3_95268, NM(3591), SITE(150708)))); }) > 55.0)) && !truthy(get(get(n3_95268, NM(2340), SITE(150709)), NM(948), SITE(150710)))) && (({ Value t235849 = get(self, NM(336), SITE(150711)); (num(t235849) - num(get(get(self, NM(2757), SITE(150712)), NM(3588), SITE(150713)))); }) > 3.0)) && less(S37_95270, Value(1.0), 1))) {
{
(void)({ const double t235850 = 1.0; set(get(n3_95268, NM(2340), SITE(150714)), NM(948), Value(t235850), SITE(150715)); t235850; });
(void)({ Value t235852 = get(self, NM(2757), SITE(150717)); ({ const Value t235851 = get(self, NM(336), SITE(150716)); set(t235852, NM(3588), t235851, SITE(150718)); t235851; }); });
({ const Value t235853 = n3_95268; const Value t235855 = get(t235853, NM(3590), SITE(150719)); const double t235856 = (num(t235855) + 1.0); set(t235853, NM(3590), Value(t235856), SITE(150720)); t235856; });
return ({ const Value t235857 = self; ({ const Value t235858[] = {Value(0.0), TX(13987), made(SHAPE(2265), {Value(0.3)})}; invoke(t235857, NM(890), SITE(150721), t235858, uint32_t(3)); }); });
}
}
Value bag2_95272 = listed({TX(13979), TX(13979), TX(731), TX(731), TX(13994), TX(944), TX(513), TX(974)});
if (less(W8_95269, Value(0.3), 1)) {
(void)({ const Value t235859 = bag2_95272; ({ const Value t235860[] = {TX(1220), TX(13976), TX(791)}; invoke(t235859, NM(2), SITE(150722), t235860, uint32_t(3)); }); });
}
if (less(W8_95269, Value(0.6), 1)) {
(void)({ const Value t235861 = bag2_95272; ({ const Value t235862[] = {TX(315), TX(13989), TX(1220)}; invoke(t235861, NM(2), SITE(150723), t235862, uint32_t(3)); }); });
}
({ const Value t235863 = n3_95268; const Value t235865 = get(t235863, NM(3590), SITE(150724)); const double t235866 = (num(t235865) + 1.0); set(t235863, NM(3590), Value(t235866), SITE(150725)); t235866; });
(void)({ const Value t235867 = self; ({ const Value t235868[] = {Value(0.0), element(bag2_95272, double(i32(({ Value t235870 = ({ const Value t235869 = self; invoke(t235869, NM(1269), SITE(150726), nullptr, uint32_t(0)); }); (num(t235870) * num(lengthOf(bag2_95272, SITE(150727)))); })) | i32(0.0))), made(SHAPE(2275), {Value(0.0), Value(true)})}; invoke(t235867, NM(890), SITE(150728), t235868, uint32_t(3)); }); });
return undefined;
}
// function 143772
Value w16469(const Call& c) { (void)c;     Value e_95551 = c[0]; 
return Value((({ double t237062 = ({ Value t237059 = ({ Value t237056 = ({ const Value t237052 = e_95551; ({ const Value t237053[] = {TX(52)}; invoke(t237052, NM(53), SITE(151696), t237053, uint32_t(1)); }); }); add(t237056, Value((0.4 * num(({ const Value t237054 = e_95551; ({ const Value t237055[] = {Value(600.0)}; invoke(t237054, NM(197), SITE(151697), t237055, uint32_t(1)); }); }))))); }); (num(t237059) * num(({ const Value t237057 = e_95551; ({ const Value t237058[] = {Value((-1.0)), Value(4.0)}; invoke(t237057, NM(377), SITE(151698), t237058, uint32_t(2)); }); }))); }); (t237062 * num(add(Value(0.35), ({ const Value t237060 = e_95551; ({ const Value t237061[] = {Value(45.0), Value(215.0)}; invoke(t237060, NM(395), SITE(151699), t237061, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143782
Value w16477(const Call& c) { Globals& G = *now_; (void)c;     Value e_95559 = c[0]; 
return Value((({ Value t237117 = ({ const Value t237114[] = {e_95559, TX(7715), TX(14018), TX(6716), TX(14021), TX(8430)}; call(G.at12_4391, undefined, t237114, uint32_t(6)); }); (num(t237117) * num(({ Value t237116 = ({ Value t237115 = get(e_95559, NM(3663), SITE(151729)); add(t237115, Value((0.6 * num(get(e_95559, NM(263), SITE(151730)))))); }); add(t237116, Value((0.7 * num(get(e_95559, NM(3664), SITE(151731)))))); }))); }) * 0.8));
}
// function 143858
Value w16547(const Call& c) { Globals& G = *now_; (void)c;     Value e_95629 = c[0]; 
return Value((({ Value t237577 = (equal(get(e_95629, NM(78), SITE(151946)), TX(35)) ? Value(({ Value t237568 = ({ const Value t237564 = e_95629; ({ const Value t237565[] = {TX(205), TX(1799)}; invoke(t237564, NM(53), SITE(151940), t237565, uint32_t(2)); }); }); (num(t237568) * num(({ const Value t237566 = e_95629; ({ const Value t237567[] = {Value(140.0), Value(225.0)}; invoke(t237566, NM(395), SITE(151941), t237567, uint32_t(2)); }); }))); })) : (equal(get(e_95629, NM(78), SITE(151945)), TX(653)) ? Value(({ Value t237573 = ({ const Value t237569 = e_95629; ({ const Value t237570[] = {TX(3334)}; invoke(t237569, NM(53), SITE(151942), t237570, uint32_t(1)); }); }); (num(t237573) * num(({ const Value t237571 = e_95629; ({ const Value t237572[] = {Value(170.0), Value(280.0)}; invoke(t237571, NM(395), SITE(151943), t237572, uint32_t(2)); }); }))); })) : (equal(get(e_95629, NM(78), SITE(151944)), TX(53)) ? ({ const Value t237574[] = {e_95629, TX(14025), TX(14026), TX(14032)}; call(G.at12_4391, undefined, t237574, uint32_t(4)); }) : ({ const Value t237575[] = {e_95629, TX(810), TX(1909), TX(7715), TX(6716)}; call(G.at12_4391, undefined, t237575, uint32_t(5)); })))); (num(t237577) * num(({ const Value t237576[] = {e_95629, Value(1.8), Value(4.0)}; call(G.airy_4396, undefined, t237576, uint32_t(3)); }))); }) * 0.7));
}
// function 143875
Value w16563(const Call& c) { Globals& G = *now_; (void)c;     Value e_95645 = c[0]; 
return Value(({ Value t237730 = ({ const Value t237727 = e_95645; ({ const Value t237728[] = {TX(14055), Value(1600.0)}; invoke(t237727, NM(2193), SITE(152003), t237728, uint32_t(2)); }); }); (num(t237730) * num(({ const Value t237729[] = {e_95645}; call(G.work_4394, undefined, t237729, uint32_t(1)); }))); }));
}
// function 143961
Value w16637(const Call& c) { (void)c;     Value e_95722 = c[0]; 
return Value(1.0);
}
// function 144063
Value w16690(const Call& c) { (void)c;     Value e_95780 = c[0]; 
return Value((({ Value t238480 = ({ Value t238477 = ({ const Value t238473 = e_95780; ({ const Value t238474[] = {TX(1829), TX(191), TX(1761), TX(14010)}; invoke(t238473, NM(53), SITE(152369), t238474, uint32_t(4)); }); }); add(t238477, Value((0.3 * num(({ const Value t238475 = e_95780; ({ const Value t238476[] = {TX(2047)}; invoke(t238475, NM(53), SITE(152370), t238476, uint32_t(1)); }); }))))); }); (num(t238480) * num(({ const Value t238478 = e_95780; ({ const Value t238479[] = {Value(12.0), Value(22.0)}; invoke(t238478, NM(377), SITE(152371), t238479, uint32_t(2)); }); }))); }) * 0.5));
}
// function 144120
Value w16742(const Call& c) { (void)c;     Value e_95832 = c[0]; 
return Value((({ double t238803 = ({ Value t238800 = ({ const Value t238797 = e_95832; ({ const Value t238798[] = {TX(1854), TX(182), TX(57)}; invoke(t238797, NM(53), SITE(152557), t238798, uint32_t(3)); }); }); (num(t238800) * num(({ Value t238799 = get(e_95832, NM(326), SITE(152558)); add(t238799, Value((0.6 * num(get(e_95832, NM(3664), SITE(152559)))))); }))); }); (t238803 * num(({ const Value t238801 = e_95832; ({ const Value t238802[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t238801, NM(395), SITE(152560), t238802, uint32_t(3)); }); }))); }) * 1.2));
}
// do 144560
Value w16847(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_96086 = c.fn->held_()[0]; const Value C5_96068 = c.fn->held_()[1]; const Value L3_96089 = c.fn->held_()[2]; const Value rate_96088 = c.fn->held_()[3];   
return ({ const Value t239955 = get(self, NM(112), SITE(153494)); ({ const Value t239956[] = {made(SHAPE(2297), {k_96086, TX(13989), get(C5_96068, NM(77), SITE(153495)), get(C5_96068, NM(108), SITE(153496)), Value(25.0), Value(({ Value t239960 = ({ const Value t239957 = self; ({ const Value t239958[] = {L3_96089, get(C5_96068, NM(77), SITE(153497)), get(C5_96068, NM(108), SITE(153498)), Value(25.0)}; invoke(t239957, NM(3691), SITE(153499), t239958, uint32_t(4)); }); }); (num(t239960) - (0.8 * num(({ const Value t239959 = self; invoke(t239959, NM(1269), SITE(153500), nullptr, uint32_t(0)); })))); })), rate_96088})}; invoke(t239955, NM(890), SITE(153501), t239956, uint32_t(1)); }); });
}
// load 144898
static Sleeper g16883(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land_96227 = c[0]; Value t240435 = c[1]; if (t240435.undef()) t240435 = null; Value index_96228 = t240435; 
(void)(land_96227 = ({ const Value t240436[] = {land_96227}; call(G.landOf2_4430, undefined, t240436, uint32_t(1)); }));
if (({ Value t240437 = get(self, NM(78), SITE(153971)); !equal(t240437, land_96227); })) {
{
(void)({ const Value t240438 = self; ({ const Value t240439[] = {Value(0.4)}; invoke(t240438, NM(3712), SITE(153972), t240439, uint32_t(1)); }); });
for (Walk t240440(({ Arr* t240441 = array(1); spread(t240441, get(self, NM(1358), SITE(153973))); Value{t240441}; })); t240440.next();) { Value v_96229 = t240440.now();
(void)({ const Value t240442 = self; ({ const Value t240443[] = {v_96229, Value(0.4)}; invoke(t240442, NM(913), SITE(153974), t240443, uint32_t(2)); }); });
}
(void)({ const Value t240444 = Value(array()); set(self, NM(445), t240444, SITE(153975)); t240444; });
(void)({ const Value t240445 = get(self, NM(1391), SITE(153976)); invoke(t240445, NM(178), SITE(153977), nullptr, uint32_t(0)); });
(void)({ const Value t240446 = null; set(self, NM(3709), t240446, SITE(153978)); t240446; });
(void)({ const Value t240447 = get(self, NM(2955), SITE(153979)); invoke(t240447, NM(178), SITE(153980), nullptr, uint32_t(0)); });
(void)({ const Value t240448 = get(self, NM(3710), SITE(153981)); invoke(t240448, NM(178), SITE(153982), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t240449 = land_96227; set(self, NM(78), t240449, SITE(153983)); t240449; });
if (truthy(get(self, NM(1879), SITE(153984)))) {
co_return undefined;
}
{ bool t240452 = false; Value t240451; try {
Value d_96230 = ({ const Value t240459 = index_96228; truthy(t240459) ? t240459 : (co_await Wait{({ const Value t240454 = self; Value t240453 = get(t240454, NM(1964), SITE(153985)); if (!truthy(t240453)) { t240453 = ({ const Value t240457 = ({ const Value t240455[] = {({ const Value t240456[] = {TX(14104), TX(13394)}; construct(global(NM(3257), SITE(153988)), t240456, uint32_t(2)); })}; call(global(NM(1208), SITE(153987)), undefined, t240455, uint32_t(1)); }); ({ const Value t240458[] = {Value(function(w16884, "", 1, {}, 2))}; invoke(t240457, NM(1219), SITE(153989), t240458, uint32_t(1)); }); }); set(t240454, NM(1964), t240453, SITE(153986)); } t240453; })}); });
(void)({ const Value t240460 = get(d_96230, NM(3577), SITE(153990)); set(self, NM(3577), t240460, SITE(153991)); t240460; });
(void)({ const Value t240461 = get(self, NM(3710), SITE(153992)); invoke(t240461, NM(178), SITE(153993), nullptr, uint32_t(0)); });
(void)({ const Value t240462 = get(d_96230, NM(2331), SITE(153994)); set(self, NM(3707), t240462, SITE(153995)); t240462; });
(void)({ const bool t240463 = true; set(self, NM(1879), Value(t240463), SITE(153996)); t240463; });
}
 catch (Thrown& t240450) { t240452 = true; t240451 = t240450.v; } if (t240452) { Value e_96232 = t240451;
(void)({ const Value t240464 = null; set(self, NM(1964), t240464, SITE(153997)); t240464; });
(void)({ const Value t240465 = global(NM(2281), SITE(153998)); ({ const Value t240466[] = {TX(14105), e_96232}; invoke(t240465, NM(36), SITE(153999), t240466, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w16883(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16883(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clock6 145985
Value w16988(const Call& c) { (void)c;      
return Value((num(({ const Value t242129 = global(NM(511), SITE(155589)); invoke(t242129, NM(939), SITE(155590), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 146514
Value w17107(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t243090 = listOf(c[0]); Value w_97025 = element(t243090, 0.0); Value c2_97026 = element(t243090, 1.0); 
return Value((({ Value t243092 = get(c2_97026, NM(1041), SITE(156363)); less(t243092, add(({ Value t243091 = G.LIMIT_4456; element(t243091, get(get(self, NM(179), SITE(156364)), NM(1041), SITE(156365))); }), Value(0.001)), 1); }) || !truthy(({ const Value t243093 = self; ({ const Value t243094[] = {({ Value t243095 = add(w_97025, TX(197)); add(t243095, get(c2_97026, NM(64), SITE(156366))); })}; invoke(t243093, NM(2749), SITE(156367), t243094, uint32_t(1)); }); }))));
}
// lie 147922
Value w17213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97596 = c[0]; Value pos_97597 = c[1]; 
if (truthy(get(self, NM(3775), SITE(157945)))) {
(void)({ const Value t244960 = get(self, NM(3775), SITE(157946)); set(w_97596, NM(1746), t244960, SITE(157947)); t244960; });
} else {
(void)eraseName(w_97596, NM(1746));
}
(void)({ const Value t244963 = (truthy(get(self, NM(3774), SITE(157949))) ? ({ const Value t244961 = self; ({ const Value t244962[] = {w_97596}; invoke(t244961, NM(2475), SITE(157948), t244962, uint32_t(1)); }); }) : null); set(w_97596, NM(981), t244963, SITE(157950)); t244963; });
Value id_97598 = ({ const Value t244964 = get(self, NM(3775), SITE(157951)); truthy(t244964) ? t244964 : TX(2); });
return Value((Jround((num(({ Value t244966 = f3866(w_97596, pos_97597, ({ const Value t244965[] = {w_97596}; call(G.siteOf_3331, undefined, t244965, uint32_t(1)); })); add(t244966, Value((equal(id_97598, TX(3335)) ? 300.0 : (equal(id_97598, TX(3334)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// function 147997
Value w17231(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_97633 = c[0]; 
return ({ const Value t245059 = self; ({ const Value t245060[] = {v_97633}; invoke(t245059, NM(60), SITE(158039), t245060, uint32_t(1)); }); });
}
// function 149338
Value w17367(const Call& c) { (void)c;   const Value type_98470 = c.fn->held_()[0];  Value g2_98479 = c[0]; 
return Value(equal(element(g2_98479, 0.0), type_98470));
}
// m3 149880
Value f17425(Value q2_98656) { Globals& G = *now_; 
return (less(get(G.U_21, NM(135), SITE(161043)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_98656)) * 3.2808)))), TX(1840)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_98656))))), TX(1759)));
}
// X 150008
Value w17438(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_98772 = c.fn->held_()[0]; const double half5_98777 = num(c.fn->held_()[1]); const Value k_98774 = c.fn->held_()[2];  Value m4_98782 = c[0]; 
return add(px3_98772, Value((({ Value t248462 = add(Value(half5_98777), m4_98782); (num(t248462) - num(get(self, NM(1755), SITE(161723)))); }) * num(k_98774))));
}
// only 151696
Value w17602(const Call& c) { (void)c;     Value x_99165 = c[0]; 
return get(x_99165, NM(269), SITE(162484));
}
// lines 151748
Value w17620(const Call& c) { (void)c;     Value x_99180 = c[0]; 
return ({ Arr* t249400 = array(9); t249400->push(listed({TX(2), glue({TX(14585), (truthy(get(get(x_99180, NM(181), SITE(162500)), NM(1194), SITE(162501))) ? TX(14586) : TX(14587))})})); spread(t249400, (truthy(get(get(x_99180, NM(181), SITE(162502)), NM(1194), SITE(162503))) ? listed({listed({TX(1392), TX(1358)}), listed({TX(2), TX(14588)}), listed({TX(2453), TX(14589), TX(180)}), listed({TX(2), TX(14590)}), listed({TX(2453), TX(14591), TX(180)}), listed({TX(2), TX(14592)}), listed({TX(1392), TX(192)})}) : Value(array()))); t249400->push(listed({TX(2973), TX(14593), TX(14594)})); t249400->push(listed({TX(2973), (truthy(({ const Value t249401 = get(get(get(x_99180, NM(77), SITE(162504)), NM(1926), SITE(162505)), NM(1929), SITE(162506)); truthy(t249401) ? t249401 : get(get(get(x_99180, NM(77), SITE(162507)), NM(1926), SITE(162508)), NM(1932), SITE(162509)); })) ? TX(14595) : TX(14596)), TX(14597)})); t249400->push(listed({TX(2776), TX(14598), TX(14597)})); t249400->push(listed({TX(2), TX(14599), TX(14600)})); t249400->push(listed({TX(2776), TX(14601), TX(14597)})); t249400->push(listed({TX(1392), TX(14602)})); t249400->push(listed({TX(2), TX(14603)})); Value{t249400}; });
}
// row5 152691
Value w17854(const Call& c) { (void)c;     Value good_99425 = c[0]; Value tired2_99426 = c[1]; Value eng_99427 = c[2]; Value box10_99428 = c[3]; Value clu_99429 = c[4]; Value tur_99430 = c[5]; Value tyre2_99431 = c[6]; Value tier2_99432 = c[7]; Value year_99433 = c[8]; Value kind3_99434 = c[9]; Value own8_99435 = c[10]; Value wear4_99436 = c[11]; Value fd_99437 = c[12]; Value gain2_99438 = c[13]; 
return made(SHAPE(2454), {good_99425, tired2_99426, eng_99427, box10_99428, clu_99429, tur_99430, tyre2_99431, tier2_99432, year_99433, kind3_99434, own8_99435, wear4_99436, fd_99437, gain2_99438});
}
// asked4 153222
Value w17978(const Call& c) { (void)c;     Value s2_99665 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t250056 = get(s2_99665, NM(2076), SITE(163125)); truthy(t250056) ? t250056 : Value(0.0); }))))));
}
// function 153535
Value w18011(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_99710 = c.fn->held_()[0];  Value id2_99713 = c[0]; 
return ({ const Value t250129 = get(element(G.RIVALS_4668, id2_99713), NM(2058), SITE(163198)); ({ const Value t250130[] = {cls_99710}; invoke(t250129, NM(277), SITE(163199), t250130, uint32_t(1)); }); });
}
// text 153599
Value w18026(const Call& c) { (void)c;      
return TX(15388);
}
// title 153607
Value w18043(const Call& c) { (void)c;      
return TX(15402);
}
// ok 153610
Value w18052(const Call& c) { (void)c;     Value s2_99746 = c[0]; 
return Value(less(get(s2_99746, NM(1901), SITE(163248)), Value(2.0), 1));
}
// function 153788
Value w18117(const Call& c) { (void)c;   const Value id_99815 = c.fn->held_()[0];  Value x_99823 = c[0]; 
return Value(({ Value t250378 = get(x_99823, NM(49), SITE(163401)); equal(t250378, Value(num(id_99815))); }));
}
// ask 154416
Value w18183(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100027 = c[0]; Value k_100028 = c[1]; Value what_100029 = c[2]; 
(void)({ const Value t251304[] = {s2_100027}; call(G.free2_4792, undefined, t251304, uint32_t(1)); });
Value g_100030 = ({ Value t251305 = get(s2_100027, NM(1935), SITE(164075)); element(t251305, num(k_100028)); });
(void)({ const Value t251306[] = {g_100030, TX(15608)}; call(G.need2_4791, undefined, t251306, uint32_t(2)); });
Value r_100031 = ({ Value t251307 = G.RIVALS_4668; element(t251307, get(g_100030, NM(1757), SITE(164076))); }); Value m3_100032 = ({ Value t251308 = get(s2_100027, NM(1951), SITE(164077)); element(t251308, get(g_100030, NM(1757), SITE(164078))); });
(void)({ const Value t251309[] = {Value(less(get(g_100030, NM(1964), SITE(164079)), Value(2.0), 0)), TX(15609)}; call(G.need2_4791, undefined, t251309, uint32_t(2)); });
({ const Value t251310 = g_100030; const Value t251312 = get(t251310, NM(1964), SITE(164080)); const double t251313 = (num(t251312) + 1.0); set(t251310, NM(1964), Value(t251313), SITE(164081)); t251313; });
if (equal(what_100029, TX(2750))) {
{
if (truthy(({ const Value t251314[] = {s2_100027, Value((less(get(m3_100032, NM(2042), SITE(164082)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_4611, undefined, t251314, uint32_t(2)); }))) {
(void)({ const Value t251316 = ({ const Value t251315[] = {add(get(g_100030, NM(932), SITE(164083)), Value(0.1))}; call(G.r2_4601, undefined, t251315, uint32_t(1)); }); set(g_100030, NM(932), t251316, SITE(164084)); t251316; });
} else {
if (truthy(({ const Value t251317[] = {s2_100027, Value(0.4)}; call(G.hit_4611, undefined, t251317, uint32_t(2)); }))) {
{
(void)({ const Value t251318 = get(s2_100027, NM(1935), SITE(164085)); ({ const Value t251319[] = {Value(num(k_100028)), Value(1.0)}; invoke(t251318, NM(318), SITE(164086), t251319, uint32_t(2)); }); });
(void)({ const Value t251320[] = {s2_100027, ({ const Value t251321[] = {s2_100027, TX(15610), listed({glue({TX(15611), get(r_100031, NM(115), SITE(164087)), TX(15612), ({ const Value t251322[] = {({ const Value t251323[] = {r_100031}; call(G.he_4676, undefined, t251323, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251322, uint32_t(1)); }), TX(15613), ({ const Value t251324[] = {r_100031}; call(G.he_4676, undefined, t251324, uint32_t(1)); }), TX(15614)}), glue({TX(15611), get(r_100031, NM(115), SITE(164088)), TX(15612), ({ const Value t251325[] = {({ const Value t251326[] = {r_100031}; call(G.he_4676, undefined, t251326, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251325, uint32_t(1)); }), TX(15615), ({ const Value t251327[] = {r_100031}; call(G.he_4676, undefined, t251327, uint32_t(1)); }), TX(15616)}), glue({get(r_100031, NM(115), SITE(164089)), TX(15617)}), glue({TX(15618), get(r_100031, NM(115), SITE(164090)), TX(15619)}), glue({get(r_100031, NM(115), SITE(164091)), TX(15620)}), glue({TX(15621), get(r_100031, NM(115), SITE(164092)), TX(15622), ({ const Value t251328[] = {r_100031}; call(G.he_4676, undefined, t251328, uint32_t(1)); }), TX(15623)}), glue({get(r_100031, NM(115), SITE(164093)), TX(15624)})})}; call(G.say2_4613, undefined, t251321, uint32_t(3)); })}; call(G.note_4681, undefined, t251320, uint32_t(2)); });
}
} else {
(void)({ const Value t251329 = TX(15625); set(g_100030, NM(1186), t251329, SITE(164094)); t251329; });
}
}
}
} else {
{
(void)({ const Value t251330[] = {Value(({ double t251331 = (num(get(g_100030, NM(2067), SITE(164095))) * 2.0); less(Value(t251331), get(m3_100032, NM(2019), SITE(164096)), 2); })), TX(15626)}; call(G.need2_4791, undefined, t251330, uint32_t(2)); });
if (truthy(({ const Value t251332[] = {s2_100027, Value((less(get(m3_100032, NM(2042), SITE(164097)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_4611, undefined, t251332, uint32_t(2)); }))) {
{
(void)({ const Value t251333 = g_100030; const Value t251335 = get(t251333, NM(2067), SITE(164098)); const double t251336 = (num(t251335) * 2.0); set(t251333, NM(2067), Value(t251336), SITE(164099)); t251336; });
}
} else {
(void)({ const Value t251337 = TX(15627); set(g_100030, NM(1186), t251337, SITE(164100)); t251337; });
}
}
}
return undefined;
}
// level 154527
Value w18195(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100063 = c[0]; Value v_100064 = c[1]; 
(void)({ const Value t251438[] = {s2_100063}; call(G.free2_4792, undefined, t251438, uint32_t(1)); });
(void)({ const Value t251440 = ({ const Value t251439[] = {Value(num(v_100064)), Value(0.0), Value(4.0)}; call(G.clamp29_4600, undefined, t251439, uint32_t(3)); }); set(s2_100063, NM(422), t251440, SITE(164201)); t251440; });
return undefined;
}
// weekSum 154546
Value w18208(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100086 = c[0]; 
Value n3_100087 = get(f5062(s2_100086), NM(2024), SITE(164230));
return ({ const Value t251476 = listed({listed({TX(3603), Value((num(n3_100087) * num(({ const Value t251473[] = {s2_100086}; call(G.shiftPay_4717, undefined, t251473, uint32_t(1)); }))))}), listed({TX(3023), Value((truthy(get(s2_100086, NM(1960), SITE(164234))) ? (-Jround(({ Value t251475 = get(get(s2_100086, NM(1960), SITE(164231)), NM(12), SITE(164232)); Jmin(num(t251475), num(({ const Value t251474[] = {get(s2_100086, NM(1960), SITE(164233))}; call(G.weekly_4806, undefined, t251474, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3568), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_100086, NM(1391), SITE(164235)), SITE(164236))) - 1.0))))})}); ({ const Value t251477[] = {Value(function(w18209, "", 1, {}, 2))}; invoke(t251476, NM(52), SITE(164237), t251477, uint32_t(1)); }); });
}
// clampDial 155028
Value w18241(const Call& c) { Globals& G = *now_; (void)c;     Value e_100150 = c[0]; Value v_100151 = c[1]; 
Value c2_100152 = ({ Value t251601 = G.CLASSES_4651; element(t251601, get(e_100150, NM(2058), SITE(164338))); });
return ({ const Value t251602[] = {(truthy(({ const Value t251604 = c2_100152; !truthy(t251604) ? t251604 : Value(equal(get(e_100150, NM(1337), SITE(164341)), Value(2.0))); })) ? ({ const Value t251603[] = {v_100151, get(c2_100152, NM(1054), SITE(164339)), get(c2_100152, NM(624), SITE(164340))}; call(G.clamp29_4600, undefined, t251603, uint32_t(3)); }) : v_100151)}; call(G.r2_4601, undefined, t251602, uint32_t(1)); });
}
// function 155605
Value w18268(const Call& c) { (void)c;     Value c2_100210 = c[0]; 
return get(c2_100210, NM(49), SITE(164465));
}
// function 155721
Value w18303(const Call& c) { (void)c;     Value x_100285 = c[0]; Value y_100286 = c[1]; 
return Value(({ Value t252040 = ({ const Value t252038 = get(y_100286, NM(3899), SITE(164861)); !t252038.none() ? t252038 : Value(1000000000.0); }); (num(t252040) - num(({ const Value t252039 = get(x_100285, NM(3899), SITE(164862)); !t252039.none() ? t252039 : Value(1000000000.0); }))); }));
}
// function 156869
Value w18536(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100758 = c.fn->held_()[0];  Value p_100759 = c[0]; 
(void)({ const Value t253823[] = {p_100759, (truthy(get(get(c2_100758, NM(77), SITE(166784)), NM(379), SITE(166785))) ? made(SHAPE(1413), {Value(1.0)}) : made(SHAPE(1189), {listed({TX(16211), TX(16212)})}))}; call(G.basket_1545, undefined, t253823, uint32_t(2)); });
if (!truthy(get(get(c2_100758, NM(77), SITE(166786)), NM(3916), SITE(166787)))) {
(void)({ const Value t253824 = p_100759; ({ const Value t253825[] = {Value(0.02), Value(0.1), Value(function(w18537, "", 1, {c2_100758}, 2))}; invoke(t253824, NM(431), SITE(166788), t253825, uint32_t(3)); }); });
}
(void)({ const Value t253826 = p_100759; ({ const Value t253827[] = {TX(16213), TX(16214)}; invoke(t253826, NM(217), SITE(166789), t253827, uint32_t(2)); }); });
if (truthy(get(get(c2_100758, NM(77), SITE(166790)), NM(479), SITE(166791)))) {
{ Box* n3_100761 = box(Value(0.0));
for (bool t253828 = false;; t253828 = true) { if (t253828) { n3_100761 = box(n3_100761->v); (n3_100761->v = Value((num(n3_100761->v) + 1.0)));
 } if (!less(n3_100761->v, Value(34.0), 0)) break;
{
double q2_100762 = Jmod((num(n3_100761->v) * 0.618), 1.0); double u_100763 = Jmod(((num(n3_100761->v) * 0.377) + 0.1), 1.0); double e_100764 = (0.2 + ((0.5 * q2_100762) * q2_100762));
(void)({ const Value t253829 = p_100759; ({ const Value t253830[] = {Value((0.5 + (0.4 * u_100763))), Value(function(w18538, "", 1, {Value(e_100764), Value(u_100763), Value(q2_100762), Value(reinterpret_cast<uint64_t>(n3_100761), 0), c2_100758}, 2))}; invoke(t253829, NM(984), SITE(166792), t253830, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_100758, NM(77), SITE(166793)), NM(3916), SITE(166794))) && !truthy(get(get(c2_100758, NM(77), SITE(166795)), NM(3917), SITE(166796))))) {
{
double f3_100766 = Jmod((num(get(c2_100758, NM(122), SITE(166797))) * 0.45), 1.0);
if ((Jmod(num(get(c2_100758, NM(122), SITE(166798))), 14.0) < 11.0)) {
(void)({ const Value t253831 = p_100759; ({ const Value t253832[] = {TX(1391), Value((0.74 + (f3_100766 * 0.1))), Value((0.24 + (f3_100766 * 0.25))), Value((0.09 + (f3_100766 * 0.05))), glue({TX(16215), Value((0.8 * (1.0 - f3_100766))), TX(21)})}; invoke(t253831, NM(122), SITE(166799), t253832, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 157086
Value w18567(const Call& c) { (void)c;   const Value n3_100832 = c.fn->held_()[0]; const Value p_100839 = c.fn->held_()[1]; const Value paper2_100833 = c.fn->held_()[2];  Value w_100869 = c[0]; Value i_100870 = c[1]; 
if (less(n3_100832, Value((0.5 + (0.2 * num(i_100870)))), 0)) {
return undefined;
}
Value r_100871 = add(get(w_100869, NM(126), SITE(167101)), Value(0.025));
(void)({ const Value t254136 = p_100839; ({ const Value t254137[] = {get(w_100869, NM(7), SITE(167102)), get(w_100869, NM(126), SITE(167103)), Value(function(w18568, "", 1, {r_100871, i_100870, w_100869, paper2_100833}, 2))}; invoke(t254136, NM(431), SITE(167104), t254137, uint32_t(3)); }); });
return undefined;
}
// function 158281
Value w18721(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101217 = c.fn->held_()[0];  Value m3_101218 = c[0]; Value n3_101219 = c[1]; 
Value o_101220 = ({ const Value t255007 = ({ Value t255006 = get(c2_101217, NM(77), SITE(167743)); element(t255006, add(TX(1334), n3_101219)); }); !t255007.none() ? t255007 : Value(1.0); }); double a2_101221 = ({ double t255012 = (0.012 * std::sin(({ double t255008 = (num(get(c2_101217, NM(122), SITE(167744))) * 0.9); (t255008 + (num(n3_101219) * 2.0)); }))); (t255012 + (({ Value t255011 = ({ const Value t255010 = ({ Value t255009 = get(c2_101217, NM(77), SITE(167745)); element(t255009, add(TX(3026), n3_101219)); }); truthy(t255010) ? t255010 : Value(0.0); }); (num(t255011) * std::sin((num(get(c2_101217, NM(122), SITE(167746))) * 5.0))); }) * 0.3)); });
(void)({ const Value t255013 = get(c2_101217, NM(221), SITE(167747)); ({ const Value t255014[] = {({ const Value t255015 = c2_101217; ({ const Value t255016[] = {m3_101218}; invoke(t255015, NM(83), SITE(167748), t255016, uint32_t(1)); }); }), Value(({ Value t255018 = get(get(c2_101217, NM(2206), SITE(167749)), NM(88), SITE(167750)); (num(t255018) - ({ double t255017 = (G.HIGH6_4954 - 0.1); (t255017 * num(get(get(c2_101217, NM(2206), SITE(167751)), NM(135), SITE(167752)))); })); })), Value(function(w18722, "", 1, {o_101220, Value(a2_101221)}, 2))}; invoke(t255013, NM(53), SITE(167753), t255014, uint32_t(3)); }); });
return undefined;
}
// function 158366
Value w18747(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_101273 = c.fn->held_()[0]; const Value a2_101274 = c.fn->held_()[1]; const Value t_101275 = c.fn->held_()[2]; const Value pull2_101276 = c.fn->held_()[3]; const Value side7_101277 = c.fn->held_()[4];  Value p2_101278 = c[0]; 
return ({ const Value t255143[] = {p2_101278, hook_101273, a2_101274, t_101275, pull2_101276, side7_101277}; call(G.blockAt_4993, undefined, t255143, uint32_t(6)); });
}
// function 159829
Value w18945(const Call& c) { (void)c;   const Value d_101676 = c.fn->held_()[0];  Value q2_101682 = c[0]; 
return Value((num(q2_101682) * (0.2 + (0.8 * num(d_101676)))));
}
// wrecked 161154
Value w19169(const Call& c) { Globals& G = *now_; (void)c;     Value d_102262 = c[0]; Value G16_102263 = c[1]; 
return (equal(get(d_102262, NM(135), SITE(169709)), TX(4380)) ? made(SHAPE(970), {Value(1.0)}) : ({ const Value t257831[] = {d_102262}; call(G.lying4_5111, undefined, t257831, uint32_t(1)); }));
}
// mist4 161397
Value w19177(const Call& c) { (void)c;     Value q2_102277 = c[0]; Value col_102278 = c[1]; Value down5_102279 = c[2]; 
return Value(function(w19178, "", 3, {col_102278, q2_102277, down5_102279}, 2));
}
// nutAt 161572
Value w19184(const Call& c) { Globals& G = *now_; (void)c;     Value n3_102312 = c[0]; Value t257901 = c[1]; if (t257901.undef()) t257901 = Value(0.054); Value r_102313 = t257901; 
return listed({Value((std::cos((((num(n3_102312) * num(G.TAU76_5145)) / 5.0) + 0.3)) * num(r_102313))), Value((std::sin((((num(n3_102312) * num(G.TAU76_5145)) / 5.0) + 0.3)) * num(r_102313)))});
}
// nuts 161574
Value w19185(const Call& c) { Globals& G = *now_; (void)c;     Value p_102314 = c[0]; Value x_102315 = c[1]; Value y_102316 = c[2]; Value t_102317 = c[3]; Value t257902 = c[4]; if (t257902.undef()) t257902 = Value(0.054); Value r_102318 = t257902; Value one8_102319 = c[5]; 
if (truthy(one8_102319)) {
{
if (less(t_102317, Value(0.8), 0)) {
(void)({ const Value t257903 = p_102314; ({ const Value t257904[] = {x_102315, y_102316, Value(0.02), TX(3758), Value(0.8)}; invoke(t257903, NM(112), SITE(169763), t257904, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_102320 = 0.0;
for (; (n3_102320 < 5.0); (n3_102320 = (n3_102320 + 1.0))) {
if (less(t_102317, Value(({ double t257906 = (n3_102320 + 1.0); (t257906 * G.NUT_5148); })), 0)) {
{
double a2_102321 = ((({ double t257907 = n3_102320; (t257907 * num(G.TAU76_5145)); }) / 5.0) + 0.3);
(void)({ const Value t257908 = p_102314; ({ const Value t257909[] = {add(x_102315, Value((std::cos(a2_102321) * num(r_102318)))), add(y_102316, Value((std::sin(a2_102321) * num(r_102318)))), Value(0.012), TX(3758), Value(0.6)}; invoke(t257908, NM(112), SITE(169764), t257909, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// standBack 161940
Value w19190(const Call& c) { (void)c;     Value t_102341 = c[0]; Value c2_102342 = c[1]; Value far7_102343 = c[2]; Value d_102344 = c[3]; 
Value from3_102345 = add(far7_102343, Value((num(d_102344) * 0.55))); Value to_102346 = add(far7_102343, Value((num(d_102344) * 1.35)));
return ({ Value t257930 = get(c2_102342, NM(909), SITE(169789)); Value t257931 = listed({listed({Value(8.7), from3_102345, TX(4082)}), listed({Value(9.0), from3_102345, TX(662), made(SHAPE(871), {Value(1.0)})}), listed({Value(9.7), to_102346, TX(662)}), listed({Value(10.7), to_102346, TX(662)}), listed({Value(11.4), to_102346, (equal(get(c2_102342, NM(909), SITE(169790)), TX(2884)) ? TX(791) : TX(941))})}); f5322(t_102341, t257930, t257931, made(SHAPE(183), {Value((-num(d_102344)))})); });
}
// onlooker 161944
Value w19191(const Call& c) { (void)c;     Value t_102347 = c[0]; Value c2_102348 = c[1]; Value d_102349 = c[2]; Value t257932 = c[3]; if (t257932.undef()) t257932 = Value(({ Value t257933 = get(get(c2_102348, NM(425), SITE(169791)), NM(128), SITE(169792)); (num(t257933) - (num(d_102349) * 0.9)); })); Value x_102350 = t257932; 
return ({ Value t257934 = (equal(get(c2_102348, NM(909), SITE(169793)), TX(2886)) ? TX(944) : TX(3315)); Value t257935 = (less(t_102347, Value(7.1), 0) ? listed({listed({Value(0.0), x_102350, TX(941)})}) : listed({listed({Value(7.1), x_102350, TX(941)}), listed({Value(8.9), x_102350, TX(61), Value(object())}), listed({Value(9.6), Value((num(x_102350) - (num(d_102349) * 0.6))), TX(662)}), listed({Value(11.3), Value((num(x_102350) - (num(d_102349) * 0.6))), TX(974)})})); f5322(t_102347, t257934, t257935, made(SHAPE(872), {d_102349, Value(1.0)})); });
}
// at 161948
Value w19201(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102351 = c.fn->held_()[0];  Value t_102365 = c[0]; 
return ({ const Value t257960 = a2_102351; ({ const Value t257961[] = {Value(({ double t257962 = G.HALF8_5161; Jmax(t257962, num(add(t_102365, Value(G.HALF8_5161)))); }))}; invoke(t257960, NM(53), SITE(169810), t257961, uint32_t(1)); }); });
}
// where 163576
Value w19440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102992 = c[0]; 
return (truthy(({ Value t259857; t259857 = ({ const Value t259858 = get(self, NM(167), SITE(171510)); if (t259858.none()) goto L259856; get(t259858, NM(2173), SITE(171511)); }); L259856: t259857; })) ? Value((1.0 - num(({ const Value t259854 = q2_102992; !t259854.none() ? t259854 : Value(0.5); })))) : ({ const Value t259855 = q2_102992; !t259855.none() ? t259855 : Value(0.5); }));
}
// load 164040
Value w19528(const Call& c) { (void)c;   const Value app_103268 = c.fn->held_()[0];   
return ({ const Value t260796 = get(app_103268, NM(1519), SITE(172443)); ({ const Value t260797[] = {TX(1136), Value(object())}; invoke(t260796, NM(176), SITE(172444), t260797, uint32_t(2)); }); });
}
// engineOf 164040
Value w19530(const Call& c) { Globals& G = *now_; (void)c;     Value k_103272 = c[0]; 
return ({ Value t260801; t260801 = ({ const Value t260802 = element(G.KITS_92, k_103272); if (t260802.none()) goto L260800; get(t260802, NM(1840), SITE(172447)); }); L260800: t260801; });
}
// function 164044
Value w19535(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_103268 = c.fn->held_()[0];  Value id_103276 = c[0]; 
Value l_103277 = element(G.BY_5167, id_103276);
if (truthy(l_103277)) {
(void)({ Value t260812 = get(self, NM(2088), SITE(172453)); ({ const Value t260811 = element(l_103277, 3.0); set(t260812, NM(2317), t260811, SITE(172454)); t260811; }); });
}
(void)({ Value t260814; t260814 = ({ const Value t260815 = app_103268; const Value t260816 = get(t260815, NM(2286), SITE(172455)); if (t260816.none()) goto L260813; ({ const Value t260817[] = {get(self, NM(360), SITE(172456)), id_103276}; call(t260816, t260815, t260817, uint32_t(2)); }); }); L260813: t260814; });
return undefined;
}
// function 164867
Value w19674(const Call& c) { (void)c;   const Value q2_103614 = c.fn->held_()[0];  Value c2_103615 = c[0]; 
return Value(({ Value t261665 = get(c2_103615, NM(110), SITE(173192)); equal(t261665, get(q2_103614, NM(110), SITE(173193))); }));
}
// function 164963
Value w19695(const Call& c) { (void)c;   const Value r_103657 = c.fn->held_()[0]; const Value col_103658 = c.fn->held_()[1]; const Value al_103659 = c.fn->held_()[2]; const Value n3_103660 = c.fn->held_()[3];  Value x_103661 = c[0]; Value k_103662 = c[1]; 
return f66(x_103661, Value(0.0), Value(0.0), (num(r_103657) * num(k_103662)), col_103658, al_103659, n3_103660);
}
// base 165031
Value w19707(const Call& c) { Globals& G = *now_; (void)c;     Value p_103720 = c[0]; Value b_103721 = c[1]; 
Value R3_103722 = ({ const Value t261870[] = {Value(23.0)}; call(G.rng7_5289, undefined, t261870, uint32_t(1)); });
(void)({ const Value t261871[] = {p_103720, b_103721}; call(G.sky_5300, undefined, t261871, uint32_t(2)); });
for (Walk t261872(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(16869), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(16870), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(16871), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(16872), Value(1.6)})})); t261872.next();) { const Value t261873 = listOf(t261872.now()); Value a2_103723 = element(t261873, 0.0); Value w_103724 = element(t261873, 1.0); Value h4_103725 = element(t261873, 2.0); Value c2_103726 = element(t261873, 3.0); Value r_103727 = element(t261873, 4.0);
{
(void)({ const Value t261874 = p_103720; ({ const Value t261875[] = {a2_103723, Value(0.0), w_103724, h4_103725, c2_103726, Value(0.0)}; invoke(t261874, NM(126), SITE(173336), t261875, uint32_t(6)); }); });
(void)({ const Value t261876 = p_103720; ({ const Value t261877[] = {listed({listed({Value((num(a2_103723) - 0.25)), Value((num(h4_103725) - 0.05))}), listed({add(a2_103723, Value((num(w_103724) * 0.5))), add(h4_103725, r_103727)}), listed({add(add(a2_103723, w_103724), Value(0.25)), Value((num(h4_103725) - 0.05))})}), TX(16873), Value(0.0)}; invoke(t261876, NM(221), SITE(173337), t261877, uint32_t(3)); }); });
(void)({ const Value t261878 = p_103720; ({ const Value t261879[] = {add(a2_103723, Value((num(w_103724) * 0.68))), add(h4_103725, Value((num(r_103727) * 0.35))), Value(0.34), Value((num(r_103727) * 0.75)), TX(16874), Value(0.0)}; invoke(t261878, NM(126), SITE(173338), t261879, uint32_t(6)); }); });
for (Walk t261880(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t261880.next();) { const Value t261881 = listOf(t261880.now()); Value u_103728 = element(t261881, 0.0); Value y_103729 = element(t261881, 1.0);
(void)({ const Value t261882 = p_103720; ({ const Value t261883[] = {add(a2_103723, Value((num(w_103724) * num(u_103728)))), Value((num(h4_103725) * 0.32)), Value(0.62), Value((num(y_103729) * 0.8)), TX(16875), Value(0.0)}; invoke(t261882, NM(126), SITE(173339), t261883, uint32_t(6)); }); });
}
}
}
(void)({ const Value t261884 = p_103720; ({ const Value t261885[] = {element(b_103721, 0.0), Value(0.0), Value(({ Value t261886 = element(b_103721, 1.0); (num(t261886) - num(element(b_103721, 0.0))); })), Value(1.0), TX(16876), Value(0.0)}; invoke(t261884, NM(126), SITE(173340), t261885, uint32_t(6)); }); });
{ Value a2_103730 = element(b_103721, 0.0);
for (; ({ Value t261888 = a2_103730; less(t261888, element(b_103721, 1.0), 0); }); (void)(a2_103730 = add(a2_103730, Value(0.2)))) {
{
(void)({ const Value t261889 = p_103720; ({ const Value t261890[] = {a2_103730, Value(({ double t261891 = (1.0 + (0.07 * std::sin((num(a2_103730) * 3.0)))); (t261891 + (0.06 * num(call(R3_103722, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t261892 = listed({TX(16876), TX(16877), TX(16878)}); element(t261892, double(i32((num(call(R3_103722, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t261889, NM(112), SITE(173341), t261890, uint32_t(5)); }); });
}
} }
{ double i_103731 = 0.0;
for (; ({ double t261895 = i_103731; (t261895 < (({ Value t261894 = element(b_103721, 1.0); (num(t261894) - num(element(b_103721, 0.0))); }) * 14.0)); }); (i_103731 = (i_103731 + 1.0))) {
(void)({ const Value t261896 = p_103720; ({ const Value t261897[] = {({ const Value t261898[] = {element(b_103721, 0.0), element(b_103721, 1.0), call(R3_103722, undefined, nullptr, uint32_t(0))}; call(G.mix34_5286, undefined, t261898, uint32_t(3)); }), Value((0.1 + (num(call(R3_103722, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R3_103722, undefined, nullptr, uint32_t(0)))))), (less(call(R3_103722, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16879) : TX(16880)), Value(0.0)}; invoke(t261896, NM(112), SITE(173342), t261897, uint32_t(5)); }); });
} }
(void)({ const Value t261899[] = {p_103720, b_103721, Value(0.12), TX(16881), TX(16882), R3_103722, Value(16.0)}; call(G.wet6_5301, undefined, t261899, uint32_t(7)); });
(void)({ const Value t261900[] = {p_103720, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools3_5302, undefined, t261900, uint32_t(2)); });
(void)({ const Value t261901[] = {p_103720, Value((-1.55)), Value(0.0), Value(6.2), R3_103722}; call(G.tree4_5303, undefined, t261901, uint32_t(5)); });
if (less(element(b_103721, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t261902[] = {p_103720, Value((-7.9)), Value(0.0), Value(5.0), R3_103722}; call(G.tree4_5303, undefined, t261902, uint32_t(5)); });
}
(void)({ const Value t261903 = p_103720; ({ const Value t261904[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1636), Value(0.09)}; invoke(t261903, NM(255), SITE(173343), t261904, uint32_t(3)); }); });
(void)({ const Value t261905 = p_103720; ({ const Value t261906[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1636), Value(0.06)}; invoke(t261905, NM(255), SITE(173344), t261906, uint32_t(3)); }); });
(void)({ const Value t261907 = p_103720; ({ const Value t261908[] = {TX(16883), TX(16884)}; invoke(t261907, NM(217), SITE(173345), t261908, uint32_t(2)); }); });
for (Walk t261909(listed({Value(0.55), Value(1.05)})); t261909.next();) { Value y_103732 = t261909.now();
(void)({ const Value t261910 = p_103720; ({ const Value t261911[] = {listed({listed({element(b_103721, 0.0), Value((num(y_103732) - 0.15))}), listed({element(b_103721, 1.0), Value((num(y_103732) - 0.15))})}), TX(16885), Value(0.05)}; invoke(t261910, NM(183), SITE(173346), t261911, uint32_t(3)); }); });
}
{ double a2_103733 = std::ceil(num(element(b_103721, 0.0)));
for (; ({ double t261913 = a2_103733; less(Value(t261913), element(b_103721, 1.0), 0); }); (void)(a2_103733 = (a2_103733 + 1.5))) {
(void)({ const Value t261914 = p_103720; ({ const Value t261915[] = {Value(a2_103733), Value((-0.1)), Value(0.1), Value(1.15), TX(16885), Value(1.0)}; invoke(t261914, NM(126), SITE(173347), t261915, uint32_t(6)); }); });
} }
return undefined;
}
// way 165602
Value w19771(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104048 = c[0]; 
Value t_104049 = get(c2_104048, NM(122), SITE(173783)); Value A3_104050 = ({ Value t262742 = G.ART_1315; element(t262742, get(get(get(c2_104048, NM(217), SITE(173784)), NM(1960), SITE(173785)), NM(110), SITE(173786))); }); double wb_104051 = ({ Value t262743 = get(element(get(A3_104050, NM(583), SITE(173787)), 1.0), NM(7), SITE(173788)); (num(t262743) - num(get(element(get(A3_104050, NM(583), SITE(173789)), 0.0), NM(7), SITE(173790)))); }); double X12_104052 = ({ Value t262746 = ({ Value t262744 = add(get(G.TRUCK2_5332, NM(999), SITE(173791)), Value(wb_104051)); add(t262744, get(element(get(A3_104050, NM(583), SITE(173792)), 0.0), NM(7), SITE(173793))); }); (num(t262746) - (num(({ Value t262745 = get(A3_104050, NM(534), SITE(173794)); add(t262745, get(A3_104050, NM(532), SITE(173795))); })) / 2.0)); }); double X02_104053 = ((X12_104052 - (num(get(c2_104048, NM(167), SITE(173796))) / 2.0)) - 9.0); Value u_104054 = ({ const Value t262747[] = {Value(({ double t262749 = (num(t_104049) - G.COME_5327); (t262749 / ({ double t262748 = G.STOP2_5328; (t262748 - G.COME_5327); })); }))}; call(G.clamp46_5285, undefined, t262747, uint32_t(1)); }); Value v_104055 = ({ const Value t262750[] = {Value(({ double t262752 = (num(t_104049) - G.GO4_5330); (t262752 / ({ double t262751 = G.OFF2_5331; (t262751 - G.GO4_5330); })); }))}; call(G.clamp46_5285, undefined, t262750, uint32_t(1)); }); Value X_104056 = (less(t_104049, Value(G.GO4_5330), 0) ? ({ const Value t262753[] = {Value(X02_104053), Value(X12_104052), Value((1.0 - Jpow((1.0 - num(u_104054)), 2.3)))}; call(G.mix34_5286, undefined, t262753, uint32_t(3)); }) : Value((X12_104052 + ({ double t262754 = ((num(get(c2_104048, NM(167), SITE(173797))) / 2.0) + 6.0); (t262754 * Jpow(num(v_104055), 2.1)); })))); double lift6_104057 = ((0.34 * (1.0 - num(({ const Value t262755[] = {t_104049, Value((G.STOP2_5328 + 0.35)), Value(G.DOWN2_5329)}; call(G.st_5288, undefined, t262755, uint32_t(3)); })))) + 0.09); double arm3_104058 = ({ double t262757 = (lift6_104057 * (less(t_104049, Value(G.DOWN2_5329), 0) ? 1.0 : 1.0)); (t262757 + (0.12 * num(({ const Value t262756[] = {t_104049, Value((G.GO4_5330 - 0.5)), Value((G.GO4_5330 + 0.3))}; call(G.st_5288, undefined, t262756, uint32_t(3)); })))); });
return made(SHAPE(2704), {A3_104050, Value(wb_104051), X_104056, Value(X12_104052), Value(X02_104053), Value(arm3_104058), Value(Jmax(0.0, (lift6_104057 - 0.09))), Value(less(t_104049, Value(G.DOWN2_5329), 1)), Value((less(t_104049, Value(G.COME_5327), 1) && less(t_104049, Value((G.OFF2_5331 + 0.2)), 0)))});
}
// function 166467
Value w19867(const Call& c) { Globals& G = *now_; (void)c;     Value p_104507 = c[0]; 
(void)({ const Value t264042 = p_104507; ({ const Value t264043[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5339, G.INK17_5340, Value(0.0052)}; invoke(t264042, NM(175), SITE(174994), t264043, uint32_t(7)); }); });
(void)({ const Value t264044 = p_104507; ({ const Value t264045[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5339, TX(2625), Value(0.003)}; invoke(t264044, NM(175), SITE(174995), t264045, uint32_t(7)); }); });
(void)({ const Value t264046 = p_104507; ({ const Value t264047[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(7002), Value(0.005)}; invoke(t264046, NM(183), SITE(174996), t264047, uint32_t(3)); }); });
return undefined;
}
// M7 166579
Value f19898(Value a3_104627, Value b2_104628, Value up6_104600) { 
return ({ const Value t264259 = a3_104627; ({ const Value t264260[] = {Value(function(w19899, "", 2, {b2_104628, up6_104600}, 2))}; invoke(t264259, NM(16), SITE(175090), t264260, uint32_t(1)); }); });
}
// function 168799
Value w20229(const Call& c) { (void)c;     const Value t267140 = listOf(c[0]); Value t_105704 = element(t267140, 0.0); Value n3_105705 = element(t267140, 1.0); Value v_105706 = element(t267140, 2.0); Value s2_105707 = element(t267140, 3.0); Value b_105708 = element(t267140, 4.0); Value till2_105709 = element(t267140, 5.0); 
return listed({t_105704, n3_105705, Value((num(v_105706) - 3.0)), s2_105707, b_105708, till2_105709});
}
// bike 169545
Value w20318(const Call& c) { Globals& G = *now_; (void)c;     Value p_106055 = c[0]; Value a2_106056 = c[1]; Value dir_106057 = c[2]; Value t267879 = c[3]; if (t267879.undef()) t267879 = Value(object()); Value o_106058 = t267879; 
return ({ const Value t267880[] = {p_106055, made(SHAPE(1043), {Value(14.0), Value(1.0)}), a2_106056, dir_106057, ({ Obj* t267881 = object(2); t267881->put(NM(1102), Value(false)); copyInto(t267881, o_106058); Value{t267881}; })}; call(G.auto_5427, undefined, t267880, uint32_t(5)); });
}
// function 169645
Value w20342(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106109 = c[0]; 
{ double i_106110 = 0.0;
for (; (i_106110 < 30.0); (i_106110 = (i_106110 + 1.0))) {
{
(void)({ const Value t268064 = p2_106109; ({ const Value t268065[] = {listed({listed({Value((i_106110 * 0.075)), Value(0.025)}), listed({Value(((i_106110 * 0.075) + 0.055)), Value(0.025)})}), TX(4044), Value(0.009)}; invoke(t268064, NM(255), SITE(177106), t268065, uint32_t(3)); }); });
(void)({ const Value t268066 = p2_106109; ({ const Value t268067[] = {Value(((i_106110 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1636), Value(0.005)}; invoke(t268066, NM(112), SITE(177107), t268067, uint32_t(6)); }); });
}
} }
for (Walk t268068(listed({Value(0.42), Value(1.17), Value(1.92)})); t268068.next();) { Value x_106111 = t268068.now();
(void)({ const Value t268069 = p2_106109; ({ const Value t268070[] = {listed({listed({x_106111, Value(0.02)}), listed({add(x_106111, Value(0.03)), Value((-0.03))}), listed({x_106111, Value((-0.045))}), listed({Value((num(x_106111) - 0.03)), Value((-0.03))})}), TX(17600), G.INK21_5468, Value(0.002)}; invoke(t268069, NM(221), SITE(177108), t268070, uint32_t(4)); }); });
}
return undefined;
}
// mickrain 169784
Value w20368(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268234[] = {Value(true)}; call(G.SHED_5500, undefined, t268234, uint32_t(1)); });
}
// live 169815
Value w20372(const Call& c) { (void)c;     Value p_106171 = c[0]; Value t_106172 = c[1]; Value q2_106173 = c[2]; 
(void)({ const Value t268282 = q2_106173; ({ const Value t268283[] = {p_106171, t_106172, TX(2776), Value(1.75), made(SHAPE(551), {TX(60)})}; invoke(t268282, NM(1977), SITE(177196), t268283, uint32_t(5)); }); });
(void)({ const Value t268284 = q2_106173; ({ const Value t268285[] = {p_106171, t_106172, TX(2886), Value(3.35), made(SHAPE(1288), {Value((-1.0)), TX(941)})}; invoke(t268284, NM(1977), SITE(177197), t268285, uint32_t(5)); }); });
return undefined;
}
// back 169840
Value w20379(const Call& c) { Globals& G = *now_; (void)c;     Value p_106182 = c[0]; Value w_106183 = c[1]; Value h4_106184 = c[2]; 
(void)({ const Value t268301 = p_106182; ({ const Value t268302[] = {Value((-0.1)), Value(0.0), add(w_106183, Value(0.2)), add(h4_106184, Value(0.2)), ({ const Value t268303 = p_106182; ({ const Value t268304[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(17724)}), listed({Value(1.0), TX(17725)})}; invoke(t268303, NM(236), SITE(177201), t268304, uint32_t(6)); }); }), Value(0.0)}; invoke(t268301, NM(126), SITE(177202), t268302, uint32_t(6)); }); });
(void)({ const Value t268305 = p_106182; ({ const Value t268306[] = {Value((-0.1)), Value(0.0), add(w_106183, Value(0.2)), Value(0.82), TX(17726), Value(0.0)}; invoke(t268305, NM(126), SITE(177203), t268306, uint32_t(6)); }); });
(void)({ const Value t268307 = p_106182; ({ const Value t268308[] = {Value((-0.1)), Value(0.8), add(w_106183, Value(0.2)), Value(0.05), TX(17727)}; invoke(t268307, NM(126), SITE(177204), t268308, uint32_t(5)); }); });
(void)({ const Value t268309 = p_106182; ({ const Value t268310[] = {glue({TX(17728), Value((num(w_106183) / 2.0)), TX(17729), add(w_106183, Value(0.1)), TX(17730)}), TX(16702)}; invoke(t268309, NM(217), SITE(177205), t268310, uint32_t(2)); }); });
for (Walk t268311(listed({Value(0.18), Value(1.42), Value(2.66)})); t268311.next();) { Value a2_106185 = t268311.now();
{
(void)({ const Value t268312 = p_106182; ({ const Value t268313[] = {a2_106185, Value(1.12), Value(1.08), Value(0.78), ({ const Value t268314 = p_106182; ({ const Value t268315[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(17731)}), listed({Value(0.35), TX(17732)}), listed({Value(1.0), TX(17733)})}; invoke(t268314, NM(236), SITE(177206), t268315, uint32_t(7)); }); }), TX(17727), Value(0.08), Value(0.05)}; invoke(t268312, NM(126), SITE(177207), t268313, uint32_t(8)); }); });
(void)({ const Value t268316 = p_106182; ({ const Value t268317[] = {listed({listed({a2_106185, Value(1.9)}), listed({add(a2_106185, Value(0.22)), Value(1.9)}), listed({add(a2_106185, Value(0.1)), Value(1.12)}), listed({a2_106185, Value(1.12)})}), TX(17734)}; invoke(t268316, NM(221), SITE(177208), t268317, uint32_t(2)); }); });
}
}
(void)({ const Value t268318 = p_106182; ({ const Value t268319[] = {Value((-0.1)), Value((-2.0)), add(w_106183, Value(0.2)), Value(2.02), ({ const Value t268320 = p_106182; ({ const Value t268321[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(17735)}), listed({Value(1.0), TX(17736)})}; invoke(t268320, NM(236), SITE(177209), t268321, uint32_t(6)); }); }), Value(0.0)}; invoke(t268318, NM(126), SITE(177210), t268319, uint32_t(6)); }); });
(void)({ const Value t268322 = p_106182; ({ const Value t268323[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(16884), G.INK21_5468, Value(0.03)}; invoke(t268322, NM(126), SITE(177211), t268323, uint32_t(7)); }); });
(void)({ const Value t268324 = p_106182; ({ const Value t268325[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(17737), G.INK21_5468, Value(0.02)}; invoke(t268324, NM(126), SITE(177212), t268325, uint32_t(7)); }); });
(void)({ const Value t268326 = p_106182; ({ const Value t268327[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6207), Value(0.0)}; invoke(t268326, NM(126), SITE(177213), t268327, uint32_t(6)); }); });
(void)({ const Value t268328 = p_106182; ({ const Value t268329[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5574), Value(0.09)}; invoke(t268328, NM(255), SITE(177214), t268329, uint32_t(3)); }); });
(void)({ const Value t268330 = p_106182; ({ const Value t268331[] = {Value(3.82), Value(0.86), Value(function(w20380, "", 1, {}, 2))}; invoke(t268330, NM(431), SITE(177215), t268331, uint32_t(3)); }); });
(void)({ const Value t268332 = p_106182; ({ const Value t268333[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(17593)}; invoke(t268332, NM(126), SITE(177216), t268333, uint32_t(5)); }); });
(void)({ const Value t268334 = p_106182; ({ const Value t268335[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(17738), Value(0.0)}; invoke(t268334, NM(126), SITE(177217), t268335, uint32_t(6)); }); });
{ double r_106187 = 0.0;
for (; (r_106187 < 2.0); (r_106187 = (r_106187 + 1.0))) {
{ double i_106188 = 0.0;
for (; (i_106188 < 6.0); (i_106188 = (i_106188 + 1.0))) {
{
(void)({ const Value t268338 = p_106182; ({ const Value t268339[] = {Value((0.4 + (i_106188 * 0.068))), Value((2.13 + (r_106187 * 0.06))), Value((0.018 + (truthy(({ const double t268340 = r_106187; !truthy(t268340) ? Value(t268340) : Value((i_106188 == 3.0)); })) ? 0.006 : 0.0))), TX(16408), Value(0.0)}; invoke(t268338, NM(112), SITE(177218), t268339, uint32_t(5)); }); });
(void)({ const Value t268341 = p_106182; ({ const Value t268342[] = {Value((0.38 + (i_106188 * 0.068))), Value((2.05 + (r_106187 * 0.06))), Value(0.04), Value(0.065), ({ Value t268344 = listed({TX(17280), TX(17739), TX(17740), TX(17600)}); element(t268344, Jmod(({ double t268343 = i_106188; (t268343 + r_106187); }), 4.0)); }), Value(0.0)}; invoke(t268341, NM(126), SITE(177219), t268342, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t268345 = p_106182; ({ const Value t268346[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(3722), Value(0.006)}; invoke(t268345, NM(183), SITE(177220), t268346, uint32_t(3)); }); });
(void)({ const Value t268347 = p_106182; ({ const Value t268348[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(3722), Value(0.005)}; invoke(t268347, NM(112), SITE(177221), t268348, uint32_t(6)); }); });
(void)({ const Value t268349 = p_106182; ({ const Value t268350[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17305)}; invoke(t268349, NM(126), SITE(177222), t268350, uint32_t(5)); }); });
{ double i_106189 = 0.0;
for (; (i_106189 < 26.0); (i_106189 = (i_106189 + 1.0))) {
(void)({ const Value t268352 = p_106182; ({ const Value t268353[] = {Value((1.0 + (i_106189 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t268354[] = {Value(i_106189), Value(2.0)}; call(G.hash_226, undefined, t268354, uint32_t(2)); }))))), ({ Value t268356 = listed({TX(4162), TX(17280), TX(16819), TX(17716)}); element(t268356, double(i32((num(({ const Value t268355[] = {Value(i_106189), Value(5.0)}; call(G.hash_226, undefined, t268355, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK21_5468, Value(0.004)}; invoke(t268352, NM(126), SITE(177223), t268353, uint32_t(7)); }); });
} }
for (Walk t268357(listed({Value(0.75), Value(2.6)})); t268357.next();) { Value a2_106190 = t268357.now();
{
(void)({ const Value t268358 = p_106182; ({ const Value t268359[] = {Value((num(a2_106190) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17280), G.INK21_5468, Value(0.03)}; invoke(t268358, NM(126), SITE(177224), t268359, uint32_t(7)); }); });
(void)({ const Value t268360 = p_106182; ({ const Value t268361[] = {add(a2_106190, Value((less(a2_106190, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17280), G.INK21_5468, Value(0.04)}; invoke(t268360, NM(126), SITE(177225), t268361, uint32_t(7)); }); });
}
}
(void)({ const Value t268362[] = {p_106182, Value(1.22), Value(0.92), Value(0.72), TX(1636)}; call(G.table9_5494, undefined, t268362, uint32_t(5)); });
for (Walk t268363(listed({Value(1.42), Value(1.98)})); t268363.next();) { Value a2_106191 = t268363.now();
(void)({ const Value t268364 = p_106182; ({ const Value t268365[] = {a2_106191, Value(0.72), Value(function(w20381, "", 1, {a2_106191}, 2))}; invoke(t268364, NM(431), SITE(177226), t268365, uint32_t(3)); }); });
}
(void)({ const Value t268366 = p_106182; ({ const Value t268367[] = {Value(1.7), Value(0.72), Value(function(w20382, "", 1, {}, 2))}; invoke(t268366, NM(431), SITE(177227), t268367, uint32_t(3)); }); });
return undefined;
}
// waltnear 170889
Value w20568(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106739 = c[0]; 
return ({ const Value t269811[] = {Value(1.8), Value(0.0), Value(function(w20569, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4404), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(3937), Value((-20.0)), Value(0.5)})}), Value(function(w20570, "live", 3, {}, 2)), Value(function(w20575, "over", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269811, uint32_t(4)); });
}
// laughnear 171163
Value w20626(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106917 = c[0]; 
return ({ const Value t270236[] = {Value(1.7), Value(0.0), Value(function(w20627, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4727), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w20628, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270236, uint32_t(4)); });
}
// h3 171686
Value w20716(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107150 = c[0]; 
return ({ const Value t271006 = ({ const Value t271003[] = {({ const Value t271004[] = {Value(toStr(({ const Value t271005 = s2_107150; !t271005.none() ? t271005 : TX(2); })))}; call(G.inUnits_5542, undefined, t271004, uint32_t(1)); })}; call(G.perGal_5543, undefined, t271003, uint32_t(1)); }); ({ const Value t271007[] = {regex(TX(13832), "g"), Value(function(w20717, "", 1, {}, 2))}; invoke(t271006, NM(1537), SITE(178788), t271007, uint32_t(2)); }); });
}
// tell 171830
Value w20741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_107178 = c[0]; 
Value g_107179 = f5119(was_107178, get(self, NM(77), SITE(178937)));
if (truthy(g_107179)) {
(void)({ Value t271162; t271162 = ({ const Value t271163 = get(self, NM(3526), SITE(178938)); const Value t271164 = get(t271163, NM(2112), SITE(178939)); if (t271164.none()) goto L271161; ({ const Value t271165[] = {g_107179}; call(t271164, t271163, t271165, uint32_t(1)); }); }); L271161: t271162; });
}
return undefined;
}
// look7 172144
Value f20780(Value c2_107261) { Globals& G = *now_; 
return made(SHAPE(1043), {get(c2_107261, NM(110), SITE(179532)), ({ const Value t271655[] = {c2_107261}; call(G.coatOf_4694, undefined, t271655, uint32_t(1)); })});
}
// function 172151
Value w20786(const Call& c) { (void)c;     Value o_107273 = c[0]; const Value t271693 = listOf(c[1]); Value k_107274 = element(t271693, 0.0); Value v_107275 = element(t271693, 1.0); 
return ({ ({ const Value t271695 = add(({ const Value t271694 = element(o_107273, k_107274); truthy(t271694) ? t271694 : Value(0.0); }), v_107275); put(o_107273, k_107274, t271695); t271695; }); (o_107273); });
}
// row 172166
Value w20792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107283 = c[0]; 
double n3_107284 = (num(({ const Value t271708 = get(self, NM(74), SITE(179573)); ({ const Value t271709[] = {c2_107283}; invoke(t271708, NM(2), SITE(179574), t271709, uint32_t(1)); }); })) - 1.0); Value sure3_107285 = ({ const Value t271713 = get(c2_107283, NM(922), SITE(179575)); !truthy(t271713) ? t271713 : Value(({ Value t271712 = get(self, NM(301), SITE(179576)); equal(t271712, ({ const Value t271710 = global(NM(2598), SITE(179577)); ({ const Value t271711[] = {get(c2_107283, NM(922), SITE(179578))}; invoke(t271710, NM(2599), SITE(179579), t271711, uint32_t(1)); }); })); })); }); Value t_107286 = ({ const Value t271715 = listed({({ const Value t271714[] = {c2_107283}; call(G.sum4_5547, undefined, t271714, uint32_t(1)); }), (truthy(get(c2_107283, NM(1958), SITE(179582))) ? glue({get(c2_107283, NM(1958), SITE(179580)), TX(2948), (less(get(c2_107283, NM(1958), SITE(179581)), Value(1.0), 1) ? TX(494) : TX(2))}) : TX(2))}); ({ const Value t271716[] = {global(NM(501), SITE(179583))}; invoke(t271715, NM(52), SITE(179584), t271716, uint32_t(1)); }); });
if (!looseEqual(get(c2_107283, NM(787), SITE(179585)), null)) {
return glue({TX(18162), ({ const Value t271717 = self; ({ const Value t271718[] = {({ Obj* t271719 = object(2); copyInto(t271719, c2_107283); t271719->put(NM(787), null); Value{t271719}; })}; invoke(t271717, NM(1380), SITE(179586), t271718, uint32_t(1)); }); }), TX(18163), get(c2_107283, NM(787), SITE(179587)), TX(18164)});
}
return glue({TX(18165), (truthy(sure3_107285) ? TX(14477) : TX(2)), TX(18166), Value(n3_107284), TX(13926), (truthy(get(c2_107283, NM(854), SITE(179588))) ? TX(13927) : TX(2)), TX(18167), (truthy(sure3_107285) ? TX(18168) : ({ const Value t271720[] = {get(c2_107283, NM(1954), SITE(179589))}; call(G.h3_5544, undefined, t271720, uint32_t(1)); })), TX(17043), (truthy(element(t_107286, 0.0)) ? ({ const Value t271721[] = {element(t_107286, 0.0)}; call(G.h3_5544, undefined, t271721, uint32_t(1)); }) : TX(2)), (truthy(element(t_107286, 1.0)) ? glue({TX(4779), element(t_107286, 1.0), TX(18169)}) : TX(2)), (truthy(get(c2_107283, NM(504), SITE(179590))) ? TX(18170) : TX(2)), TX(17044), (truthy(({ const Value t271724 = get(c2_107283, NM(854), SITE(179593)); truthy(t271724) ? t271724 : get(c2_107283, NM(476), SITE(179594)); })) ? glue({TX(18094), ({ const Value t271722[] = {({ const Value t271723 = get(c2_107283, NM(854), SITE(179591)); truthy(t271723) ? t271723 : get(c2_107283, NM(476), SITE(179592)); })}; call(G.h3_5544, undefined, t271722, uint32_t(1)); }), TX(18080)}) : TX(2)), TX(4841)});
}
// w 172285
Value f20849(Value x_107415, Value y_107416, double lead_107405) { 
return (less(x_107415, y_107416, 1) ? TX(18259) : (less(x_107415, y_107416, 0) ? glue({TX(18260), ({ const Value t272166 = Value(std::fabs(lead_107405)); ({ const Value t272167[] = {Value(2.0)}; invoke(t272166, NM(174), SITE(180031), t272167, uint32_t(1)); }); }), TX(16177)}) : TX(18261)));
}
// function 172351
Value w20882(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_107496 = c[0]; 
return ({ const Value t272356 = self; ({ const Value t272357[] = {add(TX(18347), get(g_107496, NM(1939), SITE(180234))), get(g_107496, NM(1939), SITE(180235)), Value(toStr(lengthOf(get(g_107496, NM(74), SITE(180236)), SITE(180237)))), TX(2), Value(function(w20883, "", 0, {g_107496}, 2))}; invoke(t272356, NM(4042), SITE(180238), t272357, uint32_t(5)); }); });
}
// track2 172581
Value w20938(const Call& c) { Globals& G = *now_; (void)c;     Value i_107594 = c[0]; 
Value c2_107595 = element(G.cars5_5562, i_107594); Value d_107596 = ({ Value t272725 = get(c2_107595, NM(1337), SITE(180564)); element(t272725, get(G.S36_5584, NM(1337), SITE(180565))); });
Value finish2_107597 = ({ const Value t272731 = ({ Value t272727; t272727 = ({ const Value t272729 = ({ const Value t272728 = get(G.S36_5584, NM(1784), SITE(180566)); if (t272728.none()) goto L272726; get(t272728, NM(336), SITE(180567)); }); if (t272729.none()) goto L272726; get(t272729, NM(1704), SITE(180568)); }); L272726: t272727; }); !t272731.none() ? t272731 : get(({ Value t272730 = G.DIST2_24; element(t272730, get(G.S36_5584, NM(1337), SITE(180569))); }), NM(235), SITE(180570)); });
return made(SHAPE(2892), {finish2_107597, Value((num(({ double t272751 = ({ double t272749 = ({ Value t272746 = ({ const Value t272732 = global(NM(14), SITE(180571)); ({ Arr* t272733 = array(2); t272733->push(get(d_107596, NM(1863), SITE(180572))); spread(t272733, (truthy(({ const Value t272740 = ({ Value t272737; t272737 = ({ const Value t272739 = ({ const Value t272738 = get(G.S36_5584, NM(1784), SITE(180581)); if (t272738.none()) goto L272736; get(t272738, NM(336), SITE(180582)); }); if (t272739.none()) goto L272736; get(t272739, NM(1983), SITE(180583)); }); L272736: t272737; }); !truthy(t272740) ? t272740 : get(get(G.S36_5584, NM(1784), SITE(180584)), NM(930), SITE(180585)); })) ? ({ const Value t272734 = listed({get(get(get(G.S36_5584, NM(1784), SITE(180573)), NM(930), SITE(180574)), NM(110), SITE(180575)), get(get(get(get(G.S36_5584, NM(1784), SITE(180576)), NM(336), SITE(180577)), NM(1983), SITE(180578)), NM(110), SITE(180579))}); ({ const Value t272735[] = {Value(function(w20939, "", 1, {}, 2))}; invoke(t272734, NM(16), SITE(180580), t272735, uint32_t(1)); }); }) : Value(array()))); const Value t272733r = invoke(t272732, NM(288), SITE(180586), t272733->a, uint32_t(t272733->n)); keep(t272733); t272733r; }); }); (num(t272746) * num(({ const Value t272745 = ({ const bool t272744 = equal(get(G.S36_5584, NM(1019), SITE(180587)), TX(38)); !t272744 ? Value(t272744) : ({ Value t272742; t272742 = get(({ const Value t272743 = G.place8_5587; if (t272743.none()) goto L272741; get(t272743, NM(364), SITE(180588)); }), NM(419), SITE(180589)); L272741: t272742; }); }); truthy(t272745) ? t272745 : Value(1.0); }))); }); (t272749 * num(({ const Value t272748 = ({ const bool t272747 = equal(get(G.S36_5584, NM(1019), SITE(180590)), TX(38)); !t272747 ? Value(t272747) : get(G.S36_5584, NM(419), SITE(180591)); }); truthy(t272748) ? t272748 : Value(1.0); }))); }); add(Value(t272751), get(({ Value t272750 = G.DIST2_24; element(t272750, get(G.S36_5584, NM(1337), SITE(180592))); }), NM(235), SITE(180593))); })) - num(finish2_107597))), get(d_107596, NM(1861), SITE(180594)), get(d_107596, NM(1862), SITE(180595)), get(d_107596, NM(1318), SITE(180596)), get(c2_107595, NM(2390), SITE(180597)), get(c2_107595, NM(4047), SITE(180598)), get(c2_107595, NM(2400), SITE(180599))});
}
// pedals 173238
Value w20987(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_5630 = ({ const Value t273143 = global(NM(1028), SITE(180957)); invoke(t273143, NM(939), SITE(180958), nullptr, uint32_t(0)); }));
(void)({ const Value t273144 = G.host3_5565; ({ const Value t273145[] = {TX(4748), made(SHAPE(1058), {(truthy(G.reined_5631) ? Value(0.0) : (truthy(({ Value t273147; t273147 = ({ const Value t273148 = G.aided_5629; if (t273148.none()) goto L273146; get(t273148, NM(97), SITE(180961)); }); L273146: t273147; })) ? get(G.aided_5629, NM(1866), SITE(180959)) : get(G.S36_5584, NM(1866), SITE(180960)))), Value(({ Value t273153 = get(G.S36_5584, NM(535), SITE(180962)); Value t273154 = ({ const Value t273152 = ({ Value t273150; t273150 = ({ const Value t273151 = G.aided_5629; if (t273151.none()) goto L273149; get(t273151, NM(535), SITE(180963)); }); L273149: t273150; }); truthy(t273152) ? t273152 : Value(0.0); }); Jmax(Jmax(num(t273153), num(t273154)), num(G.reined_5631)); })), get(G.S36_5584, NM(1919), SITE(180964))})}; invoke(t273144, NM(2318), SITE(180965), t273145, uint32_t(2)); }); });
return undefined;
}
// function 173737
Value w21050(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5713 = Value(0.0));
(void)({ const Value t273558[] = {Value(true)}; call(G.crank6_5727, undefined, t273558, uint32_t(1)); });
return undefined;
}
// function 174040
Value w21109(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_5760, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5750, undefined, nullptr, uint32_t(0));
return undefined;
}
// level 174228
Value w21148(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18585), ({ const Value t273957 = ({ const Value t273955 = G.LEVELS3_4009; ({ const Value t273956[] = {Value(function(w21149, "", 2, {}, 2))}; invoke(t273955, NM(16), SITE(181796), t273956, uint32_t(1)); }); }); ({ const Value t273958[] = {TX(2)}; invoke(t273957, NM(17), SITE(181797), t273958, uint32_t(1)); }); }), TX(2694), (truthy(lengthOf(({ const Value t273960[] = {get(G.S36_5584, NM(422), SITE(181801)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.changed_4010, undefined, t273960, uint32_t(2)); }), SITE(181802))) ? glue({TX(18586), get(G.S36_5584, NM(422), SITE(181798)), TX(18587), get(({ Value t273959 = G.LEVELS3_4009; element(t273959, get(G.S36_5584, NM(422), SITE(181799))); }), NM(64), SITE(181800)), TX(18588)}) : TX(2)), TX(18589)});
}
// function 174287
Value w21188(const Call& c) { (void)c;     Value q2_107892 = c[0]; 
return element(q2_107892, 1.0);
}
// rules 174364
Value w21212(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107920 = get(({ Value t274349 = G.LEVELS3_4009; element(t274349, get(G.S36_5584, NM(422), SITE(182137))); }), NM(179), SITE(182138));
return ({ const Value t274352 = ({ const Value t274350 = global(NM(50), SITE(182139)); ({ const Value t274351[] = {l_107920}; invoke(t274350, NM(442), SITE(182140), t274351, uint32_t(1)); }); }); ({ const Value t274353[] = {Value(function(w21213, "", 1, {l_107920}, 2))}; invoke(t274352, NM(304), SITE(182141), t274353, uint32_t(1)); }); });
}
// drive 174835
Value w21282(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107980 = c[0]; Value o_107981 = c[1]; 
return ({ const Value t274724 = G.runs4_5837; ({ const Value t274725[] = {car3_107980, o_107981}; invoke(t274724, NM(1848), SITE(182498), t274725, uint32_t(2)); }); });
}
// again2 174950
Value w21314(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t274867 = get(G.body2_5558, NM(18), SITE(182594)); ({ const Value t274868[] = {TX(4929)}; invoke(t274867, NM(2345), SITE(182595), t274868, uint32_t(1)); }); }))) {
(void)({ const Value t274870 = ({ const Value t274869[] = {TX(4908)}; call(G.__5557, undefined, t274869, uint32_t(1)); }); invoke(t274870, NM(4029), SITE(182596), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_5584, NM(1019), SITE(182597)), TX(38))) {
(void)f6044();
}
}
return undefined;
}
// function 175904
Value w21398(const Call& c) { (void)c;     Value w_108083 = c[0]; 
Value f3_108084 = ({ const Value t275165[] = {TX(18972), glue({TX(18973), ({ const Value t275166[] = {add(add(TX(18974), w_108083), TX(18975)), TX(13394)}; construct(global(NM(3257), SITE(182922)), t275166, uint32_t(2)); }), TX(21)}), made(SHAPE(2915), {w_108083})}; construct(global(NM(4080), SITE(182923)), t275165, uint32_t(3)); });
(void)({ const Value t275167 = get(global(NM(4079), SITE(182924)), NM(3993), SITE(182925)); ({ const Value t275168[] = {f3_108084}; invoke(t275167, NM(232), SITE(182926), t275168, uint32_t(1)); }); });
return ({ const Value t275169 = f3_108084; invoke(t275169, NM(570), SITE(182927), nullptr, uint32_t(0)); });
}
// onmessage 175929
static Sleeper g21399(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_108086 = c[0]; 
Value d_108087 = get(e_108086, NM(629), SITE(182928)); double id_108088 = (G.job2_5899 = (G.job2_5899 + 1.0)); Value rpm_108089 = ({ const Value t275170[] = {get(d_108087, NM(1864), SITE(182929)), get(d_108087, NM(1845), SITE(182930)), get(get(d_108087, NM(2117), SITE(182931)), NM(1846), SITE(182932))}; call(G.dynoGrid_23, undefined, t275170, uint32_t(3)); });
(void)({ const Value t275171[] = {get(d_108087, NM(110), SITE(182934)), get(get(d_108087, NM(2117), SITE(182935)), NM(1914), SITE(182936)), get(get(d_108087, NM(2117), SITE(182937)), NM(1846), SITE(182938))}; call(global(NM(4083), SITE(182933)), undefined, t275171, uint32_t(3)); });
Value out10_108090 = made(SHAPE(2916), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_108091 = 0.0;
for (; ({ double t275173 = k_108091; less(Value(t275173), lengthOf(rpm_108089, SITE(182939)), 0); }); (k_108091 = (k_108091 + 1.0))) {
{
Value p_108092 = ({ const Value t275174[] = {element(rpm_108089, k_108091), Value((truthy(k_108091) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4084), SITE(182940)), undefined, t275174, uint32_t(3)); });
(void)({ const Value t275175 = get(out10_108090, NM(0), SITE(182941)); ({ const Value t275176[] = {Value(Jround(num(element(rpm_108089, k_108091))))}; invoke(t275175, NM(2), SITE(182942), t275176, uint32_t(1)); }); });
(void)({ const Value t275177 = get(out10_108090, NM(1), SITE(182943)); ({ const Value t275178[] = {element(p_108092, 0.0)}; invoke(t275177, NM(2), SITE(182944), t275178, uint32_t(1)); }); });
(void)({ const Value t275179 = get(out10_108090, NM(1914), SITE(182945)); ({ const Value t275180[] = {element(p_108092, 1.0)}; invoke(t275179, NM(2), SITE(182946), t275180, uint32_t(1)); }); });
(void)({ const Value t275181 = get(out10_108090, NM(2310), SITE(182947)); ({ const Value t275182[] = {element(p_108092, 2.0)}; invoke(t275181, NM(2), SITE(182948), t275182, uint32_t(1)); }); });
(void)({ const Value t275183[] = {made(SHAPE(2917), {get(d_108087, NM(193), SITE(182950)), get(d_108087, NM(110), SITE(182951)), out10_108090, Value(({ double t275184 = k_108091; (t275184 == (num(lengthOf(rpm_108089, SITE(182952))) - 1.0)); }))})}; call(global(NM(2585), SITE(182949)), undefined, t275183, uint32_t(1)); });
(void)(co_await Wait{({ const Value t275185[] = {Value(function(w21400, "", 1, {}, 2))}; construct(global(NM(2949), SITE(182953)), t275185, uint32_t(1)); })});
if (!(id_108088 == G.job2_5899)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w21399(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21399(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f27, "tunnelwall.js:21 put6"},
{(const void*)w33, "townfolk.js:25 function"},
{(const void*)f58, "flow.js:8 stream"},
{(const void*)w357, "road.js:157 function"},
{(const void*)w371, "road.js:27 function"},
{(const void*)w414, "road.js:181 function"},
{(const void*)w544, "figure.js:168 function"},
{(const void*)w637, "figure.js:215 gongs"},
{(const void*)w685, "fauna.js:199 function"},
{(const void*)w708, "wildkin.js:17 ring"},
{(const void*)w779, "stationroom.js:81 function"},
{(const void*)f823, "roadstop.js:49 shopFront"},
{(const void*)w863, "restplace.js:41 function"},
{(const void*)w938, "stationlocal.js:70 function"},
{(const void*)g1051, "stationlocal.js:139 function"}, {(const void*)w1051, "stationlocal.js:139 function"},
{(const void*)w1250, "stationrest.js:45 function"},
{(const void*)w1294, "stationrest.js:63 function"},
{(const void*)w1346, "stationmoonrest.js:32 function"},
{(const void*)w1356, "stationmoonrest.js:38 function"},
{(const void*)w1424, "stationmoon.js:25 function"},
{(const void*)f1517, "roadherd.js:73 board2"},
{(const void*)f1570, "carart.js:1178 trace2"},
{(const void*)f1681, "carart.js:1439 disc"},
{(const void*)w1844, "roadpaint.js:18 function"},
{(const void*)f1897, "roadpaint.js:73 mine5"},
{(const void*)w1922, "roadpaint.js:90 function"},
{(const void*)f1923, "roadpaint.js:92 arrows"},
{(const void*)f1987, "roadview.js:241 sea"},
{(const void*)f2033, "roadview.js:391 trees3"}, {(const void*)w2033, "roadview.js:391 trees3"},
{(const void*)f2140, "roadview.js:602 high4"},
{(const void*)w2142, "roadview.js:605 function"},
{(const void*)w2185, "roadview.js:681 tone"},
{(const void*)w2276, "roadview.js:272 function"},
{(const void*)f2454, "nevadaland.js:35 season"}, {(const void*)w2454, "nevadaland.js:35 season"},
{(const void*)w2476, "nevadaland.js:64 function"},
{(const void*)w2527, "nevadaland.js:165 has"},
{(const void*)w2531, "nevadaland.js:169 function"},
{(const void*)f2594, "rider.js:4 leg3"},
{(const void*)f2946, "floridaplaces.js:48 sloughs"},
{(const void*)f2962, "floridaplaces.js:79 ground5"},
{(const void*)f2978, "floridaplaces.js:122 rooster"},
{(const void*)f2988, "floridacity.js:12 tower4"},
{(const void*)f3063, "mooncity.js:52 y"},
{(const void*)f3169, "mooncity.js:179 bridge"},
{(const void*)w3378, "japankit.js:124 function"},
{(const void*)f3455, "japantokyo.js:118 pencil_"}, {(const void*)w3455, "japantokyo.js:118 pencil_"},
{(const void*)f3482, "japantokyo.js:161 r"},
{(const void*)w3537, "japantokyo.js:231 skip"},
{(const void*)f3584, "japansights.js:51 pagodas"}, {(const void*)w3584, "japansights.js:51 pagodas"},
{(const void*)w3597, "japansights.js:72 function"},
{(const void*)w3751, "borewall.js:36 function"},
{(const void*)f3775, "bridges.js:15 band5"},
{(const void*)w3791, "bridges.js:42 function"},
{(const void*)w4010, "form3.js:122 function"},
{(const void*)f4022, "form3.js:129 r4"},
{(const void*)w4292, "wetland.js:24 function"},
{(const void*)w4552, "traffic.js:19 function"},
{(const void*)w4555, "traffic.js:26 lam"},
{(const void*)f4619, "traffic.js:678 brush"},
{(const void*)f4621, "eight.js:5 line6"},
{(const void*)f4653, "moonview.js:32 put6"},
{(const void*)w4779, "rival.js:23 function"},
{(const void*)f4873, "builder.js:18 worthOf"},
{(const void*)w4999, "career.js:288 function"},
{(const void*)w5057, "career.js:466 function"},
{(const void*)f5125, "career.js:768 settleIn"},
{(const void*)w5264, "shoprudy.js:35 function"},
{(const void*)w5370, "shopollie.js:62 function"},
{(const void*)w5377, "shopollie.js:65 function"},
{(const void*)w5401, "shopollie.js:89 function"},
{(const void*)w5478, "shopdrive.js:51 function"},
{(const void*)w5483, "shophome.js:22 function"},
{(const void*)w5506, "shophome.js:57 function"},
{(const void*)f5668, "shopshed.js:245 tells"},
{(const void*)w5720, "shopshed.js:287 function"},
{(const void*)w5813, "shopacts.js:84 function"},
{(const void*)w5820, "shopacts.js:91 function"},
{(const void*)w5867, "shoplife.js:72 function"},
{(const void*)w6006, "storyart.js:153 back"},
{(const void*)f6074, "main.js:470 sitIn"},
{(const void*)w6080, "main.js:518 function"},
{(const void*)w6191, "draw.js:170 berth"},
{(const void*)w6194, "draw.js:177 still"},
{(const void*)w6206, "draw.js:188 function"},
{(const void*)w6316, "dials2.js:151 back"},
{(const void*)w6617, "dials.js:351 live"},
{(const void*)w6637, "dials.js:383 function"},
{(const void*)w6643, "dials.js:392 back"},
{(const void*)w6682, "dials.js:428 function"},
{(const void*)w6690, "dials.js:439 live"},
{(const void*)w6765, "clocks.js:18 v"},
{(const void*)w6811, "clocks.js:203 function"},
{(const void*)w6915, "report.js:32 stop"},
{(const void*)w6934, "beat.js:11 learn"},
{(const void*)w6935, "beat.js:11 function"},
{(const void*)w7038, "townfolk.js:30 function"},
{(const void*)w7071, "leafwork.js:11 inside2"},
{(const void*)w7184, "germanyview.js:89 function"},
{(const void*)w7207, "germanchurches.js:11 onion"},
{(const void*)w7252, "germanydom.js:43 over2"},
{(const void*)w7283, "germanydom.js:101 warm2"},
{(const void*)w7310, "alpsview.js:44 function"},
{(const void*)f7337, "alpsview.js:78 foot8"}, {(const void*)w7337, "alpsview.js:78 foot8"},
{(const void*)w7355, "alpsview.js:124 ibex"},
{(const void*)w7389, "alpsview.js:157 snowpoles"},
{(const void*)w7458, "germanysights.js:116 brickchurch"},
{(const void*)w7540, "germanyland.js:70 function"},
{(const void*)w7587, "germanyregions.js:43 species"},
{(const void*)w7634, "germanylittles.js:74 tram"},
{(const void*)w7671, "europe.js:23 function"},
{(const void*)w7676, "europe.js:29 species"},
{(const void*)w7721, "roadcars.js:68 lorry"},
{(const void*)w7722, "roadcars.js:68 farm"},
{(const void*)w7744, "roadhorn.js:16 rnd"},
{(const void*)w7889, "roadroom.js:21 lag"},
{(const void*)w7924, "roadhand.js:19 rail"},
{(const void*)w7953, "roadhand.js:94 way"},
{(const void*)w7966, "roadround.js:8 fresh"},
{(const void*)w7985, "traffic.js:25 pick"},
{(const void*)w8028, "traffic.js:190 function"},
{(const void*)w8296, "roadyard.js:64 function"},
{(const void*)w8337, "stationroom.js:47 function"},
{(const void*)w8374, "roadstop.js:124 park"},
{(const void*)w8468, "stationrest.js:30 function"},
{(const void*)w8471, "stationrest.js:32 function"},
{(const void*)g8538, "stationplays.js:103 function"}, {(const void*)w8538, "stationplays.js:103 function"},
{(const void*)g8549, "stationplays.js:106 function"}, {(const void*)w8549, "stationplays.js:106 function"},
{(const void*)g8553, "stationplays.js:110 function"}, {(const void*)w8553, "stationplays.js:110 function"},
{(const void*)w8560, "stationplays.js:115 function"},
{(const void*)g8564, "stationplays.js:118 function"}, {(const void*)w8564, "stationplays.js:118 function"},
{(const void*)g8590, "stationlife.js:28 go"}, {(const void*)w8590, "stationlife.js:28 go"},
{(const void*)w8630, "stationlife.js:101 function"},
{(const void*)w8784, "stationlife.js:262 case"},
{(const void*)w8831, "roadsky.js:47 startle"},
{(const void*)w8848, "africabeasts.js:78 ready3"},
{(const void*)w8858, "roadherd.js:17 function"},
{(const void*)w8865, "roadherd.js:29 step"},
{(const void*)w8900, "bodylight.js:12 room"},
{(const void*)w9032, "shopwrecks.js:1 starSide"},
{(const void*)w9060, "shopthings.js:1 fires"},
{(const void*)w9270, "clouds.js:95 function"},
{(const void*)w9375, "wild.js:80 draw"},
{(const void*)w9383, "wild.js:90 function"},
{(const void*)w9387, "wild.js:94 function"},
{(const void*)w9429, "weatherview.js:39 bend"},
{(const void*)w9634, "shopwrecks.js:102 sack"},
{(const void*)w9644, "shopwrecks.js:116 mesh"},
{(const void*)w9811, "alpssights.js:12 palm"},
{(const void*)w9876, "alpsvillage.js:6 r"},
{(const void*)f9966, "alpsland.js:65 r"}, {(const void*)w9966, "alpsland.js:65 r"},
{(const void*)w10018, "alpslittles.js:23 boccia"},
{(const void*)w10089, "tow.js:7 ready5"},
{(const void*)w10255, "nevadaland.js:6 function"},
{(const void*)w10282, "nevadaland.js:31 ponderosa"},
{(const void*)w10334, "nevadaregions.js:8 function"},
{(const void*)w10353, "nevadacanyon.js:10 dip"},
{(const void*)w10371, "lap.js:4 lap"},
{(const void*)w10406, "nevadasights.js:36 function"},
{(const void*)w10476, "nevadasights.js:117 shorehouses"},
{(const void*)w10502, "nevadasights.js:146 function"},
{(const void*)w10537, "nevadalittles.js:19 function"},
{(const void*)w10552, "nevadalittles.js:35 streamliner"},
{(const void*)w10593, "nevadalittles.js:94 gardeners"},
{(const void*)w10875, "africalittles.js:46 lions"},
{(const void*)w10947, "africaview.js:11 rocks2"},
{(const void*)w10999, "africaview.js:59 pitch"},
{(const void*)w11016, "africaview.js:72 function"},
{(const void*)w11052, "stalls.js:18 function"},
{(const void*)w11054, "stalls.js:22 onPavement"},
{(const void*)w11071, "africamarket.js:6 function"},
{(const void*)w11148, "asiaview.js:14 curve"},
{(const void*)w11170, "asiaview.js:44 banana2"},
{(const void*)w11273, "asiaview.js:338 ricedry"},
{(const void*)w11294, "asiaview.js:371 function"},
{(const void*)w11323, "asiaplaces.js:24 coneAt"},
{(const void*)w11436, "africaplaces.js:24 lakes"},
{(const void*)w11517, "africaplaces.js:200 pace2"},
{(const void*)w11542, "africaplaces.js:233 woolmules"},
{(const void*)w11632, "asiabazaar.js:21 function"},
{(const void*)w11635, "asiabazaar.js:23 function"},
{(const void*)w11658, "asiabazaar.js:52 function"},
{(const void*)w11954, "floridaplaces.js:42 levOf"},
{(const void*)w11955, "floridaplaces.js:45 share4"},
{(const void*)w11957, "floridaplaces.js:89 person2"},
{(const void*)w11979, "floridaplaces.js:161 function"},
{(const void*)w12013, "floridaplaces.js:202 function"},
{(const void*)w12224, "moonlock.js:30 lockState"},
{(const void*)w12337, "moontown.js:54 chess"},
{(const void*)w12459, "mooncity.js:239 function"},
{(const void*)w12460, "mooncity.js:240 s"},
{(const void*)w12470, "mooncity.js:244 function"},
{(const void*)w12481, "moonlockview.js:9 lit4"},
{(const void*)w12503, "moonlockview.js:31 brushes"},
{(const void*)w12581, "moonstation.js:71 function"},
{(const void*)w12627, "dreamview.js:116 habitat"},
{(const void*)w12682, "japankit.js:7 hourOf"},
{(const void*)f12728, "japankit.js:74 post2"},
{(const void*)w12747, "japankit.js:98 chaRow"},
{(const void*)w12748, "japankit.js:99 susuki"},
{(const void*)w12756, "japankit.js:110 season3"},
{(const void*)w12843, "japansights.js:12 function"},
{(const void*)w12855, "japanplaces.js:20 shinkansen"},
{(const void*)w12997, "japanlittles.js:80 pilgrims"},
{(const void*)w13014, "japanlittles.js:93 postbox"},
{(const void*)w13046, "japanlittles.js:127 deckbox"},
{(const void*)w13099, "japan.js:4 fair4"},
{(const void*)w13138, "japan.js:90 species"},
{(const void*)w13206, "stamps.js:77 function"},
{(const void*)w13249, "rails.js:55 constructor"},
{(const void*)w13307, "sites.js:38 bulbs"},
{(const void*)w13322, "sites.js:60 sock"},
{(const void*)w13345, "sites.js:92 tank"},
{(const void*)w13381, "sites.js:140 straw"},
{(const void*)w13607, "moon.js:101 function"},
{(const void*)f13623, "moon.js:115 ro"}, {(const void*)w13623, "moon.js:115 ro"},
{(const void*)w13715, "moon.js:161 function"},
{(const void*)w13776, "moon.js:232 constructor"},
{(const void*)w13827, "form3.js:162 beside3"},
{(const void*)w14012, "scene.js:114 function"},
{(const void*)w14064, "scene.js:142 function"},
{(const void*)w14103, "scene.js:179 function"},
{(const void*)w14137, "scene.js:220 things"},
{(const void*)w14162, "scene.js:245 function"},
{(const void*)w14493, "traffic.js:355 lid"},
{(const void*)w14496, "traffic.js:360 first"},
{(const void*)w14529, "traffic.js:424 lid"},
{(const void*)w14668, "traffic.js:653 back"},
{(const void*)w14808, "young.js:32 function"},
{(const void*)w14823, "young.js:134 draw"},
{(const void*)w14971, "icons.js:15 mir"},
{(const void*)w15030, "icons.js:615 front"},
{(const void*)f15062, "cars3.js:99 p"},
{(const void*)w15138, "cars2.js:373 bonnet"},
{(const void*)w15192, "hoods.js:29 between4"},
{(const void*)w15209, "hoods.js:59 draw"},
{(const void*)w15242, "hoods.js:99 draw"},
{(const void*)w15326, "maker.js:14 constructor"},
{(const void*)w15490, "others.js:17 shows"},
{(const void*)f15536, "rear.js:13 bare6"},
{(const void*)w15591, "view.js:56 function"},
{(const void*)w15637, "view.js:139 function"},
{(const void*)w15765, "icons.js:54 door"},
{(const void*)w15801, "cab.js:23 constructor"},
{(const void*)w15842, "glass.js:3 ease7"},
{(const void*)w15843, "glass.js:3 mix12"},
{(const void*)w15850, "glass.js:17 draw"},
{(const void*)w15927, "scene.js:155 sit"},
{(const void*)w15989, "scene.js:399 function"},
{(const void*)w16034, "scene.js:605 lid"},
{(const void*)w16086, "crash.js:52 slide"},
{(const void*)f16099, "crash.js:95 sh3"},
{(const void*)w16100, "crash.js:95 function"},
{(const void*)w16267, "garage.js:46 function"},
{(const void*)w16284, "garage.js:71 done2"},
{(const void*)w16310, "crowd.js:24 lim2"},
{(const void*)w16350, "crowd.js:195 chatter"},
{(const void*)w16469, "surroundlife.js:58 function"},
{(const void*)w16477, "surroundlife.js:67 function"},
{(const void*)w16547, "surroundlife.js:141 function"},
{(const void*)w16563, "surroundlife.js:158 function"},
{(const void*)w16637, "surroundlife.js:211 function"},
{(const void*)w16690, "surround.js:80 function"},
{(const void*)w16742, "surround.js:135 function"},
{(const void*)w16847, "surround.js:253 do"},
{(const void*)g16883, "station.js:42 load"}, {(const void*)w16883, "station.js:42 load"},
{(const void*)w16988, "radio.js:28 clock6"},
{(const void*)w17107, "announcer.js:114 function"},
{(const void*)w17213, "venue.js:47 lie"},
{(const void*)w17231, "venue.js:71 function"},
{(const void*)w17367, "tour.js:25 function"},
{(const void*)f17425, "tour.js:135 m3"},
{(const void*)w17438, "tour.js:181 X"},
{(const void*)w17602, "story.js:115 only"},
{(const void*)w17620, "story.js:141 lines"},
{(const void*)w17854, "career.js:28 row5"},
{(const void*)w17978, "career.js:348 asked4"},
{(const void*)w18011, "career.js:461 function"},
{(const void*)w18026, "career.js:486 text"},
{(const void*)w18043, "career.js:491 title"},
{(const void*)w18052, "career.js:494 ok"},
{(const void*)w18117, "career.js:555 function"},
{(const void*)w18183, "career.js:623 ask"},
{(const void*)w18195, "career.js:636 level"},
{(const void*)w18208, "career.js:647 weekSum"},
{(const void*)w18241, "career.js:780 clampDial"},
{(const void*)w18268, "career.js:920 function"},
{(const void*)w18303, "career.js:979 function"},
{(const void*)w18536, "shoprudy.js:71 function"},
{(const void*)w18567, "shopcar.js:35 function"},
{(const void*)w18721, "shopollie.js:103 function"},
{(const void*)w18747, "shopollie.js:115 function"},
{(const void*)w18945, "shophome.js:77 function"},
{(const void*)w19169, "shopshed.js:244 wrecked"},
{(const void*)w19177, "shoppaint.js:22 mist4"},
{(const void*)w19184, "shopacts.js:9 nutAt"},
{(const void*)w19185, "shopacts.js:10 nuts"},
{(const void*)w19190, "shopacts.js:166 standBack"},
{(const void*)w19191, "shopacts.js:167 onlooker"},
{(const void*)w19201, "shopacts.js:169 at"},
{(const void*)w19440, "shop.js:45 where"},
{(const void*)w19528, "shopview.js:18 load"},
{(const void*)w19530, "shopview.js:18 engineOf"},
{(const void*)w19535, "shopview.js:18 function"},
{(const void*)w19674, "shopfilm.js:43 function"},
{(const void*)w19695, "firstplaces.js:13 function"},
{(const void*)w19707, "firstplaces.js:30 base"},
{(const void*)w19771, "firstplaces.js:154 way"},
{(const void*)w19867, "firstevening.js:169 function"},
{(const void*)f19898, "firstevening.js:189 M7"},
{(const void*)w20229, "weekcard.js:200 function"},
{(const void*)w20318, "storyart.js:81 bike"},
{(const void*)w20342, "storyart.js:94 function"},
{(const void*)w20368, "storyart.js:105 mickrain"},
{(const void*)w20372, "storyart.js:109 live"},
{(const void*)w20379, "storyart.js:113 back"},
{(const void*)w20568, "storyart.js:204 waltnear"},
{(const void*)w20626, "storyart.js:223 laughnear"},
{(const void*)w20716, "careerview.js:14 h3"},
{(const void*)w20741, "careerview.js:79 tell"},
{(const void*)f20780, "careerview.js:140 look7"},
{(const void*)w20786, "careerview.js:146 function"},
{(const void*)w20792, "careerview.js:152 row"},
{(const void*)f20849, "careerview.js:209 w"},
{(const void*)w20882, "careerview.js:251 function"},
{(const void*)w20938, "main.js:39 track2"},
{(const void*)w20987, "main.js:200 pedals"},
{(const void*)w21050, "main.js:281 function"},
{(const void*)w21109, "main.js:320 function"},
{(const void*)w21148, "main.js:365 level"},
{(const void*)w21188, "main.js:392 function"},
{(const void*)w21212, "main.js:412 rules"},
{(const void*)w21282, "main.js:479 drive"},
{(const void*)w21314, "main.js:498 again2"},
{(const void*)w21398, "makerwork.js:6 function"},
{(const void*)g21399, "dyno.worker.js:4 onmessage"}, {(const void*)w21399, "dyno.worker.js:4 onmessage"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
