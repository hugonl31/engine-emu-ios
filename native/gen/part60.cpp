#include "game.hpp"
// function 8560
Value w16(const Call& c) { (void)c;   const Value seed2_7127 = c.fn->held_()[0]; const Value id_7128 = c.fn->held_()[1]; const Value top2_7123 = c.fn->held_()[2]; const Value L3_7129 = c.fn->held_()[3]; const Value out10_7131 = c.fn->held_()[4]; const Value land_7124 = c.fn->held_()[5];  Value q2_7134 = c[0]; Value i_7135 = c[1]; 
Value end_7137 = ({ const Value t193 = ({ Value t191; t191 = ({ const Value t192 = element(top2_7123, add(i_7135, Value(1.0))); if (t192.none()) goto L190; get(t192, NM(7), SITE(116)); }); L190: t191; }); !t193.none() ? t193 : L3_7129; });
if (((!equal(get(q2_7134, NM(64), SITE(117)), TX(29)) && !equal(get(q2_7134, NM(64), SITE(118)), TX(30))) && !equal(get(q2_7134, NM(64), SITE(119)), TX(31)))) {
{
(void)({ const Value t194 = out10_7131; ({ const Value t195[] = {q2_7134}; invoke(t194, NM(2), SITE(120), t195, uint32_t(1)); }); });
return undefined;
}
}
Value all6_7138 = (equal(get(q2_7134, NM(64), SITE(126)), TX(30)) ? listed({listed({TX(32), ({ const Value t196 = get(land_7124, NM(68), SITE(121)); !t196.none() ? t196 : Value((equal(get(land_7124, NM(49), SITE(124)), TX(35)) ? 0.6 : (equal(get(land_7124, NM(49), SITE(123)), TX(34)) ? 0.5 : (equal(get(land_7124, NM(49), SITE(122)), TX(33)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_7134, NM(64), SITE(125)), TX(29)) ? listed({listed({TX(36), Value(0.3)})}) : listed({listed({TX(37), Value(0.4)}), listed({TX(38), Value(0.3)}), listed({TX(39), Value(0.3)})})));
Value u_7139 = f17(0.0, seed2_7127, id_7128, i_7135); Value made4_7140 = (equal(get(q2_7134, NM(64), SITE(127)), TX(30)) ? TX(30) : TX(29));
for (Walk t197(all6_7138); t197.next();) { const Value t198 = listOf(t197.now()); Value k_7142 = element(t198, 0.0); Value p_7143 = element(t198, 1.0);
if (less((u_7139 = Value((num(u_7139) - num(p_7143)))), Value(0.0), 0)) {
{
(void)(made4_7140 = k_7142);
break;
}
}
}
(void)({ const Value t199 = out10_7131; ({ const Value t200[] = {({ Obj* t201 = object(3); copyInto(t201, q2_7134); t201->put(NM(66), made4_7140); t201->put(NM(65), ({ Value t202 = get(q2_7134, NM(65), SITE(128)); add(t202, Value((equal(made4_7140, TX(32)) ? 0.15 : (equal(made4_7140, TX(36)) ? (-0.08) : 0.0)))); })); Value{t201}; })}; invoke(t199, NM(2), SITE(129), t200, uint32_t(1)); }); });
if (equal(get(q2_7134, NM(64), SITE(130)), TX(29))) {
{ Value x_7144 = ({ Value t204 = add(get(q2_7134, NM(7), SITE(131)), Value(1200.0)); add(t204, Value((2500.0 * num(f17(1.0, seed2_7127, id_7128, i_7135))))); }); double k_7145 = 0.0;
for (; ({ Value t205 = x_7144; less(t205, Value((num(end_7137) - 900.0)), 0); }); (k_7145 = (k_7145 + 1.0))) {
{
double len2_7146 = (180.0 + (700.0 * num(f17((10.0 + (2.0 * k_7145)), seed2_7127, id_7128, i_7135))));
if (less(f17((11.0 + (2.0 * k_7145)), seed2_7127, id_7128, i_7135), Value(0.45), 0)) {
(void)({ const Value t206 = out10_7131; ({ const Value t207[] = {made(SHAPE(1), {x_7144, TX(29), Value(0.14), TX(36)}), ({ Obj* t208 = object(5); t208->put(NM(7), add(x_7144, Value(len2_7146))); copyInto(t208, q2_7134); t208->put(NM(7), add(x_7144, Value(len2_7146))); t208->put(NM(66), made4_7140); t208->put(NM(65), get(q2_7134, NM(65), SITE(132))); Value{t208}; })}; invoke(t206, NM(2), SITE(133), t207, uint32_t(2)); }); });
}
(void)(x_7144 = ({ Value t209 = x_7144; add(t209, Value(((len2_7146 + 1800.0) + (3500.0 * num(f17((12.0 + (2.0 * k_7145)), seed2_7127, id_7128, i_7135)))))); }));
}
} }
}
return undefined;
}
// arm3 9413
Value f55(double d_7380, double s2_7344, Value o_7338, double fat_7353, double sh3_7347, double sway2_7352, Value L3_7348) { 
double swing3_7381 = ((d_7380 > 0.0) ? (-s2_7344) : s2_7344); Value held5_7382 = ({ const bool t537 = (d_7380 > 0.0); !t537 ? Value(t537) : get(o_7338, NM(148), SITE(433)); }); Value e_7383 = listed({Value(((d_7380 * 0.265) * fat_7353)), Value((sh3_7347 - 0.27))}); Value q2_7384 = (truthy(held5_7382) ? listed({Value((d_7380 * 0.16)), Value((sh3_7347 - 0.06))}) : listed({Value(((d_7380 * (0.25 - (0.03 * std::fabs(swing3_7381)))) * fat_7353)), Value(((sh3_7347 - 0.5) + (0.07 * Jmax(0.0, swing3_7381))))}));
(void)({ Value t538 = listed({listed({Value((((d_7380 * 0.185) * fat_7353) + sway2_7352)), Value((sh3_7347 - 0.04))}), e_7383, q2_7384}); f51(t538, 0.085, (truthy(get(o_7338, NM(140), SITE(436))) ? get(o_7338, NM(133), SITE(434)) : get(o_7338, NM(130), SITE(435))), L3_7348); });
if (truthy(get(o_7338, NM(140), SITE(437)))) {
(void)({ Value t539 = listed({listed({Value((((d_7380 * 0.185) * fat_7353) + sway2_7352)), Value((sh3_7347 - 0.04))}), listed({Value(((d_7380 * 0.235) * fat_7353)), Value((sh3_7347 - 0.18))})}); f51(t539, 0.1, get(o_7338, NM(130), SITE(438)), L3_7348); });
}
(void)({ Value t540 = element(q2_7384, 0.0); Value t541 = element(q2_7384, 1.0); f52(t540, t541, 0.042, 0.042, get(o_7338, NM(133), SITE(439)), L3_7348); });
if (truthy(({ const bool t542 = (d_7380 < 0.0); !t542 ? Value(t542) : get(o_7338, NM(145), SITE(440)); }))) {
{
(void)f51(listed({q2_7384, listed({element(q2_7384, 0.0), Value((num(element(q2_7384, 1.0)) - 0.1))})}), 0.02, TX(83), L3_7348);
(void)({ Value t544 = listed({listed({Value((num(element(q2_7384, 0.0)) - 0.11)), Value((num(element(q2_7384, 1.0)) - 0.1))}), listed({add(element(q2_7384, 0.0), Value(0.11)), Value((num(element(q2_7384, 1.0)) - 0.1))}), listed({add(element(q2_7384, 0.0), Value(0.12)), Value((num(element(q2_7384, 1.0)) - 0.34))}), listed({Value((num(element(q2_7384, 0.0)) - 0.12)), Value((num(element(q2_7384, 1.0)) - 0.34))})}); f53(t544, ({ const Value t543 = get(o_7338, NM(146), SITE(441)); truthy(t543) ? t543 : TX(84); }), L3_7348); });
}
}
return q2_7384;
}
// function 9512
Value w62(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_7420 = num(c.fn->held_()[0]); Box* j_7422 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_7425 = num(c.fn->held_()[2]);  Value e_7426 = c[0]; 
return ({ const Value t564[] = {add(Value(seed2_7420), e_7426), j_7422->v, Value(k_7425)}; call(G.hash_224, undefined, t564, uint32_t(3)); });
}
// beginPath 10268
Value w108(const Call& c) { (void)c; Value self = c.self;  Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_7792 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own8_7788 = c.fn->held_()[3];   
(void)(subs_7790->v = Value(array()));
(void)(cur_7791->v = null);
(void)(told5_7792->v = Value(false));
(void)({ const Value t1074 = get(own8_7788, NM(159), SITE(725)); ({ const Value t1075[] = {self}; invoke(t1074, NM(226), SITE(726), t1075, uint32_t(1)); }); });
return undefined;
}
// function 15133
Value w265(const Call& c) { Globals& G = *now_; (void)c;     Value v_9176 = c[0]; Value i_9177 = c[1]; 
return ({ const Value t3767[] = {v_9176, element(G.GLASS_559, i_9177), Value(0.56)}; call(G.mix3_221, undefined, t3767, uint32_t(3)); });
}
// function 19293
Value w338(const Call& c) { (void)c;   const Value what_9709 = c.fn->held_()[0]; const Value x2_9710 = c.fn->held_()[1];  Value q2_9711 = c[0]; 
return Value((equal(element(q2_9711, 0.0), what_9709) && (std::fabs((num(element(q2_9711, 1.0)) - num(x2_9710))) < 8000.0)));
}
// code 19042
Value f390(Value t_9873) { 
return ({ const Value t5109 = ({ Arr* t5108 = array(1); spread(t5108, t_9873); Value{t5108}; }); ({ const Value t5110[] = {Value(function(w391, "", 2, {}, 2)), Value(7.0)}; invoke(t5109, NM(498), SITE(3230), t5110, uint32_t(2)); }); });
}
// function 19043
Value w395(const Call& c) { (void)c;   const Value key7_9878 = c.fn->held_()[0];  Value q2_9880 = c[0]; 
return Value(equal(f392(element(q2_9880, 0.0)), key7_9878));
}
// stand 20184
Value f472(Value k_10280, Value rear2_10281, Value s2_10282, Value dir_10283, Value H6_10284) { 
const Value t5833 = f470(k_10280, rear2_10281); needObject(t5833); Value parts4_10285 = get(t5833, NM(531), SITE(3762)); Value mid5_10286 = get(t5833, NM(553), SITE(3763)); const Value t5834 = listOf(parts4_10285); Value q2_10288 = element(t5834, 0.0); Value r_10289 = element(t5834, 1.0);
const Value t5835 = listOf(f474(get(q2_10288, NM(4), SITE(3764)), undefined)); Value xa_10292 = element(t5835, 0.0); Value xb_10293 = element(t5835, 1.0); const Value t5841 = listOf(({ Value t5838 = f473(xa_10292, s2_10282, dir_10283, mid5_10286); Value t5839 = ({ const Value t5836[] = {f473(xa_10292, s2_10282, dir_10283, mid5_10286)}; call(H6_10284, undefined, t5836, uint32_t(1)); }); Value t5840 = f473(xb_10293, s2_10282, dir_10283, mid5_10286); f476(t5838, t5839, t5840, ({ const Value t5837[] = {f473(xb_10293, s2_10282, dir_10283, mid5_10286)}; call(H6_10284, undefined, t5837, uint32_t(1)); })); })); Value g_10294 = element(t5841, 0.0); Value y_10295 = element(t5841, 1.0); Value out10_10296 = listed({made(SHAPE(77), {q2_10288, f473(Value(0.0), s2_10282, dir_10283, mid5_10286), ({ const Value t5842[] = {f473(Value(0.0), s2_10282, dir_10283, mid5_10286)}; call(y_10295, undefined, t5842, uint32_t(1)); }), Value(std::atan(num(g_10294)))})});
if (!truthy(r_10289)) {
return out10_10296;
}
Value Xp_10297 = f473(element(get(q2_10288, NM(436), SITE(3765)), 0.0), s2_10282, dir_10283, mid5_10286); Value hp_10298 = ({ const Value t5843[] = {Xp_10297}; call(y_10295, undefined, t5843, uint32_t(1)); }); Value w_10299 = ({ Value t5844 = get(r_10289, NM(4), SITE(3766)); f474(t5844, element(get(q2_10288, NM(436), SITE(3767)), 0.0)); }); Value Xw_10300 = f473(Value((num(({ Value t5845 = element(w_10299, 0.0); add(t5845, element(w_10299, 1.0)); })) / 2.0)), s2_10282, dir_10283, mid5_10286); const Value t5847 = listOf(f476(Xw_10300, ({ const Value t5846[] = {Xw_10300}; call(H6_10284, undefined, t5846, uint32_t(1)); }), Xp_10297, hp_10298)); Value g2_10301 = element(t5847, 0.0);
(void)({ const Value t5848 = out10_10296; ({ const Value t5849[] = {made(SHAPE(77), {r_10289, Xp_10297, hp_10298, Value(std::atan(num(g2_10301)))})}; invoke(t5848, NM(2), SITE(3768), t5849, uint32_t(1)); }); });
return out10_10296;
}
// bar 25876
Value w632(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
return ({ Value t8105 = listed({listed({Value((num(x_10985) - 0.3)), Value((num(y_10986) - 0.12))}), listed({add(x_10985, Value(0.2)), add(y_10986, Value(0.1))})}); f556(t8105, 0.024, ({ const Value t8104[] = {TX(395)}; call(tint4_10977, undefined, t8104, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
}
// crate 25904
Value w642(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value disc_10981 = c.fn->held_()[3]; const Value o_10983 = c.fn->held_()[4]; const Value area5_10980 = c.fn->held_()[5];   
(void)({ Value t8144 = add(element(S37_10982, 0.0), Value(0.1)); double t8145 = (num(y_10986) - 0.04); f555(t8144, Value(t8145), 0.46, 0.28, ({ const Value t8143[] = {TX(429)}; call(tint4_10977, undefined, t8143, uint32_t(1)); }), undefined, area5_10980); });
{ double i_11044 = 0.0;
for (; (i_11044 < 4.0); (i_11044 = (i_11044 + 1.0))) {
(void)({ const Value t8147[] = {({ Value t8148 = add(element(S37_10982, 0.0), Value(0.17)); add(t8148, Value((i_11044 * 0.1))); }), add(y_10986, Value(0.26)), Value(0.055), ({ const Value t8149[] = {({ const Value t8151 = get(o_10983, NM(149), SITE(5362)); truthy(t8151) ? t8151 : ({ Value t8150 = listed({TX(406), TX(430)}); element(t8150, double(i32(i_11044) & i32(1.0))); }); })}; call(tint4_10977, undefined, t8149, uint32_t(1)); }), Value(false)}; call(disc_10981, undefined, t8147, uint32_t(5)); });
} }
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
// function 29873
Value w778(const Call& c) { (void)c;   const Value a2_12196 = c.fn->held_()[0]; const Value H6_12195 = c.fn->held_()[1];  Value __12222 = c[0]; Value e_12223 = c[1]; 
return listed({listed({add(a2_12196, Value((num(add(e_12223, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_12196, Value((num(add(e_12223, Value(1.0))) * 1.4))), H6_12195})});
}
// shopCard 30232
Value f820(Value K_12459, Value i_12460, double shop2_12461, Value level2_12462, Value hush2_12463) { Globals& G = *now_; 
const Value t12870 = K_12459; needObject(t12870); Value css12_12464 = get(t12870, NM(233), SITE(8240)); Value mixc16_12465 = get(t12870, NM(234), SITE(8241)); Value L3_12466 = get(t12870, NM(171), SITE(8242)); Value line8_12467 = get(t12870, NM(48), SITE(8243)); Value c2_12468 = get(t12870, NM(128), SITE(8244)); Value world_12469 = get(t12870, NM(119), SITE(8245)); Value ink_12470 = ({ const Value t12871[] = {({ const Value t12872[] = {line8_12467, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12465, undefined, t12872, uint32_t(3)); }), Value(0.9)}; call(css12_12464, undefined, t12871, uint32_t(2)); }); Value box10_12471 = f807(K_12459, i_12460, ink_12470, level2_12462); Value look7_12472 = ({ const Value t12873 = get(get(world_12469, NM(78), SITE(8246)), NM(522), SITE(8247)); truthy(t12873) ? t12873 : Value(object()); }); Value own8_12473 = ({ const Value t12875 = ({ Value t12874 = G.LOOK3_1071; element(t12874, get(i_12460, NM(91), SITE(8248))); }); truthy(t12875) ? t12875 : get(G.LOOK3_1071, NM(522), SITE(8249)); }); Value T4_12474 = ({ const Value t12876[] = {K_12459, i_12460, look7_12472, ink_12470}; call(G.tint_1056, undefined, t12876, uint32_t(4)); });
(void)({ const Value t12877 = Value(function(w821, "", 1, {world_12469, i_12460, K_12459, T4_12474, box10_12471, hush2_12463}, 2)); set(T4_12474, NM(419), t12877, SITE(8250)); t12877; });
(void)({ const Value t12878 = c2_12468; invoke(t12878, NM(31), SITE(8251), nullptr, uint32_t(0)); });
if (truthy(shop2_12461)) {
(void)({ const Value t12880 = ({ const Value t12879 = get(look7_12472, NM(360), SITE(8252)); truthy(t12879) ? t12879 : get(own8_12473, NM(360), SITE(8253)); }); ({ const Value t12881[] = {K_12459, i_12460, ({ const Value t12882[] = {get(G.AT_1053, NM(360), SITE(8254))}; call(box10_12471, undefined, t12882, uint32_t(1)); }), T4_12474}; call(t12880, undefined, t12881, uint32_t(4)); }); });
} else {
(void)({ const Value t12884 = ({ const Value t12883 = get(look7_12472, NM(477), SITE(8255)); truthy(t12883) ? t12883 : G.price_6043; }); ({ const Value t12885[] = {K_12459, i_12460, ({ const Value t12886[] = {Value(26.3)}; call(box10_12471, undefined, t12886, uint32_t(1)); }), T4_12474, Value((-58.0))}; call(t12884, undefined, t12885, uint32_t(5)); }); });
}
(void)({ const Value t12887 = c2_12468; invoke(t12887, NM(38), SITE(8256), nullptr, uint32_t(0)); });
return undefined;
}
// function 30952
Value w863(const Call& c) { (void)c;   const Value P14_12633 = c.fn->held_()[0]; const Value css12_12624 = c.fn->held_()[1]; const Value mixc16_12625 = c.fn->held_()[2]; const Value n3_12635 = c.fn->held_()[3]; const Value c2_12622 = c.fn->held_()[4]; const Value look7_12632 = c.fn->held_()[5]; const Value K_12620 = c.fn->held_()[6]; const Value box10_12630 = c.fn->held_()[7]; const Value out10_12631 = c.fn->held_()[8];  Value x_12670 = c[0]; Value q2_12671 = c[1]; 
return ({ double t13326 = (num(x_12670) - 1.0); Value t13327 = add(x_12670, Value(1.0)); f851(24.55, t13326, t13327, Value(function(w864, "", 1, {x_12670, P14_12633, q2_12671, css12_12624, mixc16_12625, n3_12635, c2_12622, look7_12632, K_12620}, 2)), box10_12630, out10_12631, c2_12622); });
}
// function 31837
static Sleeper g976(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13015 = c[0]; 
Value a2_13016 = ({ const Value t14859 = S37_13015; ({ const Value t14860[] = {({ const Value t14861 = S37_13015; ({ const Value t14862[] = {TX(672), TX(718), TX(689), TX(39)}; invoke(t14861, NM(919), SITE(9449), t14862, uint32_t(4)); }); })}; invoke(t14859, NM(920), SITE(9450), t14860, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14863 = a2_13016; ({ const Value t14864[] = {get(S37_13015, NM(7), SITE(9451)), get(S37_13015, NM(108), SITE(9452))}; invoke(t14863, NM(918), SITE(9453), t14864, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14865 = a2_13016; ({ const Value t14866[] = {TX(797), Value(4.0), made(SHAPE(104), {(truthy(({ const Value t14867 = S37_13015; ({ const Value t14868[] = {Value(0.4)}; invoke(t14867, NM(221), SITE(9454), t14868, uint32_t(1)); }); })) ? TX(748) : ({ 0.0; undefined; }))})}; invoke(t14865, NM(922), SITE(9455), t14866, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14869 = a2_13016; ({ const Value t14870[] = {TX(682), Value(2.0)}; invoke(t14869, NM(922), SITE(9456), t14870, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14871 = a2_13016; ({ const Value t14872[] = {TX(674), Value(3.0), made(SHAPE(104), {TX(814)})}; invoke(t14871, NM(922), SITE(9457), t14872, uint32_t(3)); }); })});
(void)({ const double t14873 = 0.0; set(a2_13016, NM(143), Value(t14873), SITE(9458)); t14873; });
(void)({ const Value t14874 = S37_13015; ({ const Value t14875[] = {TX(983), Value((-12.0)), a2_13016, Value(0.5)}; invoke(t14874, NM(902), SITE(9459), t14875, uint32_t(4)); }); });
(void)({ const Value t14876 = S37_13015; ({ const Value t14877[] = {TX(57), get(S37_13015, NM(7), SITE(9460)), Value((num(get(S37_13015, NM(108), SITE(9461))) - 0.02)), made(SHAPE(198), {get(a2_13016, NM(114), SITE(9462)), Value(0.5)})}; invoke(t14876, NM(927), SITE(9463), t14877, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14878 = a2_13016; ({ const Value t14879[] = {TX(780), Value(1.0), made(SHAPE(104), {TX(814)})}; invoke(t14878, NM(922), SITE(9464), t14879, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14880 = a2_13016; ({ const Value t14881[] = {TX(708), Value(1.2)}; invoke(t14880, NM(922), SITE(9465), t14881, uint32_t(2)); }); })});
(void)({ const Value t14882 = S37_13015; ({ const Value t14883[] = {TX(995), get(S37_13015, NM(7), SITE(9466)), get(S37_13015, NM(108), SITE(9467)), Value(90.0), made(SHAPE(196), {Value(0.6)})}; invoke(t14882, NM(933), SITE(9468), t14883, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t14884 = a2_13016; ({ const Value t14885[] = {TX(731), Value(2.0)}; invoke(t14884, NM(922), SITE(9469), t14885, uint32_t(2)); }); })});
(void)({ const Value t14886 = S37_13015; ({ const Value t14887[] = {TX(732), Value((-18.0)), a2_13016}; invoke(t14886, NM(902), SITE(9470), t14887, uint32_t(3)); }); });
if (truthy(({ const Value t14888 = S37_13015; ({ const Value t14889[] = {Value(0.35)}; invoke(t14888, NM(221), SITE(9471), t14889, uint32_t(1)); }); }))) {
{
Value b_13017 = ({ const Value t14890 = S37_13015; ({ const Value t14891[] = {TX(684), TX(9)}; invoke(t14890, NM(920), SITE(9472), t14891, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14892 = b_13017; ({ const Value t14893[] = {add(get(S37_13015, NM(7), SITE(9473)), Value(1.2)), get(S37_13015, NM(108), SITE(9474))}; invoke(t14892, NM(918), SITE(9475), t14893, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14894 = b_13017; ({ const Value t14895[] = {TX(731), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t14894, NM(922), SITE(9476), t14895, uint32_t(3)); }); })});
(void)({ const Value t14896 = S37_13015; ({ const Value t14897[] = {TX(57), add(get(S37_13015, NM(7), SITE(9477)), Value(0.3)), Value((num(get(S37_13015, NM(108), SITE(9478))) - 0.02)), made(SHAPE(183), {Value(1.0)})}; invoke(t14896, NM(927), SITE(9479), t14897, uint32_t(4)); }); });
(void)({ const Value t14898 = S37_13015; ({ const Value t14899[] = {TX(983), Value((-12.0)), b_13017}; invoke(t14898, NM(902), SITE(9480), t14899, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14900 = a2_13016; ({ const Value t14901[] = {TX(935), Value(1.0), made(SHAPE(187), {Value(1.0), TX(814)})}; invoke(t14900, NM(922), SITE(9481), t14901, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14902 = b_13017; ({ const Value t14903[] = {TX(926), Value(1.6)}; invoke(t14902, NM(922), SITE(9482), t14903, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14904 = S37_13015; ({ const Value t14905[] = {({ const Value t14906 = a2_13016; ({ const Value t14907[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t14906, NM(924), SITE(9483), t14907, uint32_t(2)); }); }), ({ const Value t14908 = b_13017; ({ const Value t14909[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t14908, NM(924), SITE(9484), t14909, uint32_t(2)); }); })}; invoke(t14904, NM(270), SITE(9485), t14905, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t14910 = a2_13016; invoke(t14910, NM(924), SITE(9486), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w976(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g976(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32286
Value w1046(const Call& c) { (void)c;   const Value S37_13156 = c.fn->held_()[0];  Value a2_13162 = c[0]; Value i_13163 = c[1]; 
return ({ const Value t15825 = a2_13162; ({ const Value t15826[] = {Value(({ Value t15827 = add(get(S37_13156, NM(7), SITE(10140)), Value(1.2)); (num(t15827) - (num(i_13163) * 0.8)); })), get(S37_13156, NM(108), SITE(10141))}; invoke(t15825, NM(918), SITE(10142), t15826, uint32_t(2)); }); });
}
// cuff 32607
static Sleeper g1096(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13270 = c[0]; Value c2_13271 = c[1]; Value r_13272 = c[2]; 
(void)(co_await Each{({ const Value t16488 = c2_13271; ({ const Value t16489[] = {Value(({ Value t16490 = get(r_13272, NM(7), SITE(10569)); (num(t16490) - (num(get(r_13272, NM(114), SITE(10570))) * 0.55)); })), get(r_13272, NM(108), SITE(10571)), made(SHAPE(191), {Value(true)})}; invoke(t16488, NM(918), SITE(10572), t16489, uint32_t(3)); }); })});
(void)({ const double t16492 = (({ Value t16491 = get(r_13272, NM(7), SITE(10573)); less(t16491, get(c2_13271, NM(7), SITE(10574)), 1); }) ? 1.0 : (-1.0)); set(c2_13271, NM(114), Value(t16492), SITE(10575)); t16492; });
(void)({ const Value t16493 = get(c2_13271, NM(114), SITE(10576)); set(r_13272, NM(114), t16493, SITE(10577)); t16493; });
(void)({ const Value t16494 = S37_13270; ({ const Value t16495[] = {TX(1063), Value((-16.0)), r_13272}; invoke(t16494, NM(902), SITE(10578), t16495, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16496 = S37_13270; ({ const Value t16497[] = {({ const Value t16498 = c2_13271; ({ const Value t16499[] = {TX(1064), Value(3.0)}; invoke(t16498, NM(922), SITE(10579), t16499, uint32_t(2)); }); }), ({ const Value t16500 = r_13272; ({ const Value t16501[] = {TX(1065), Value(3.0)}; invoke(t16500, NM(922), SITE(10580), t16501, uint32_t(2)); }); })}; invoke(t16496, NM(270), SITE(10581), t16497, uint32_t(2)); }); })});
(void)({ const Value t16503 = ({ const Value t16502 = TX(1065); set(r_13272, NM(113), t16502, SITE(10582)); t16502; }); set(r_13272, NM(458), t16503, SITE(10583)); t16503; });
(void)({ const double t16504 = 0.0; set(r_13272, NM(662), Value(t16504), SITE(10584)); t16504; });
co_return undefined;
}
Value w1096(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1096(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32969
Value w1140(const Call& c) { (void)c;     Value a2_13378 = c[0]; 
return Value(({ const double t17372 = 0.0; set(a2_13378, NM(458), Value(t17372), SITE(11140)); t17372; }));
}
// function 34105
Value w1268(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13670 = c[0]; Value i_13671 = c[1]; 
return ({ const Value t19612 = a2_13670; ({ const Value t19613[] = {Value(({ double t19614 = G.BOARD_1086; (t19614 + (truthy(i_13671) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t19612, NM(918), SITE(12673), t19613, uint32_t(2)); }); });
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
// moonRest 34588
Value f1325(Value P14_13841) { Globals& G = *now_; 

(void)({ Value t20618 = made(SHAPE(260), {listed({TX(669), TX(678), TX(62)}), Value(1.0)}); f1326(TX(1236), 0.0, t20618, Value(function(w1329, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20619 = made(SHAPE(261), {listed({TX(669), TX(678), TX(662)}), Value(6.0)}); f1326(TX(1237), 0.0, t20619, Value(function(w1330, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20620 = made(SHAPE(261), {listed({TX(669), TX(678), TX(662)}), Value(8.0)}); f1326(TX(1238), 1.0, t20620, Value(function(w1331, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20621 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(4.0)}); f1326(TX(1239), 1.0, t20621, Value(function(w1332, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20623 = made(SHAPE(262), {TX(663)}); f1327(TX(1240), 0.0, t20623, ({ const Value t20622[] = {made(SHAPE(252), {listed({TX(672), TX(886), TX(944), TX(721), TX(718)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(676), TX(1241)}), listed({TX(1009), TX(623), TX(1242)}), listed({TX(1009), TX(814), TX(1243)})})})}; call(G.meal_1115, undefined, t20622, uint32_t(1)); }), P14_13841); });
(void)({ Value t20625 = made(SHAPE(262), {TX(663)}); f1327(TX(1244), 0.0, t20625, ({ const Value t20624[] = {made(SHAPE(263), {listed({TX(39), TX(671), TX(672), TX(886)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1009), TX(814), TX(1245)}), listed({TX(1166), TX(676), TX(408)})})})}; call(G.meal_1115, undefined, t20624, uint32_t(1)); }), P14_13841); });
(void)({ Value t20627 = made(SHAPE(262), {TX(663)}); f1327(TX(1246), 0.0, t20627, ({ const Value t20626[] = {made(SHAPE(263), {listed({TX(679), TX(987), TX(689)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(832), TX(1247)}), listed({TX(1009), TX(694), TX(837)})})})}; call(G.meal_1115, undefined, t20626, uint32_t(1)); }), P14_13841); });
(void)({ Value t20629 = made(SHAPE(262), {TX(663)}); f1327(TX(1248), 1.0, t20629, ({ const Value t20628[] = {made(SHAPE(263), {listed({TX(39), TX(671), TX(672)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1010), TX(693)}), listed({TX(866), TX(693)}), listed({TX(1009), TX(694), TX(1243)})})})}; call(G.meal_1115, undefined, t20628, uint32_t(1)); }), P14_13841); });
(void)({ Value t20630 = made(SHAPE(262), {TX(663)}); f1327(TX(1249), 0.0, t20630, Value(function(w1333, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20631 = made(SHAPE(262), {TX(663)}); f1327(TX(1250), 0.0, t20631, Value(function(w1334, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20632 = made(SHAPE(262), {TX(663)}); f1327(TX(1251), 2.0, t20632, Value(function(w1335, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20633 = made(SHAPE(264), {TX(62), Value(1.0), TX(1253)}); f1327(TX(1252), 1.0, t20633, Value(function(w1336, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20634 = made(SHAPE(265), {get(G.WC_1083, NM(861), SITE(13342)), TX(62), Value(1.0)}); f1327(TX(1254), 0.0, t20634, Value(function(w1337, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20635 = made(SHAPE(265), {Value((num(get(G.WC_1083, NM(861), SITE(13343))) - 2.0)), TX(62), Value(1.0)}); f1327(TX(1255), 0.0, t20635, Value(function(w1338, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20636 = made(SHAPE(265), {get(G.WC_1083, NM(96), SITE(13344)), TX(62), Value(1.0)}); f1327(TX(1256), 0.0, t20636, Value(function(w1342, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20637 = made(SHAPE(265), {Value(G.BOARD_1086), TX(62), Value(1.0)}); f1327(TX(1257), 0.0, t20637, Value(function(w1343, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20638 = made(SHAPE(265), {Value(G.SCOPE_1087), TX(662), Value(1.0)}); f1327(TX(1258), 0.0, t20638, Value(function(w1348, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20639 = made(SHAPE(261), {TX(662), Value(3.0)}); f1327(TX(1259), 0.0, t20639, Value(function(w1349, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20640 = made(SHAPE(261), {listed({TX(62), TX(699), TX(678)}), Value(2.4)}); f1327(TX(1260), 0.0, t20640, Value(function(w1352, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20641 = made(SHAPE(261), {listed({TX(662), TX(669)}), Value(3.4)}); f1327(TX(1261), 0.0, t20641, Value(function(w1353, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20642 = made(SHAPE(261), {TX(662), Value(8.0)}); f1327(TX(1262), 0.0, t20642, Value(function(w1354, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20643 = made(SHAPE(261), {TX(662), Value(4.0)}); f1327(TX(1263), 1.0, t20643, Value(function(w1358, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20644 = made(SHAPE(261), {TX(662), Value(4.6)}); f1327(TX(1264), 1.0, t20644, Value(function(w1363, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20645 = made(SHAPE(261), {TX(662), Value(4.0)}); f1327(TX(1265), 1.0, t20645, Value(function(w1369, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20646 = made(SHAPE(265), {get(G.WC_1083, NM(861), SITE(13345)), TX(62), Value(1.0)}); f1327(TX(1266), 2.0, t20646, Value(function(w1370, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20647 = made(SHAPE(266), {TX(663), Value(true), TX(1268)}); f1327(TX(1267), 3.0, t20647, Value(function(w1371, "", 1, {}, 0)), P14_13841); });
return undefined;
}
// function 34869
static Sleeper g1358(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13943 = c[0]; 
Value l_13944 = ({ const Value t21341[] = {S37_13943, listed({TX(944), TX(721)}), Value(2.0)}; call(G.group3_1121, undefined, t21341, uint32_t(3)); });
(void)(co_await Each{({ const Value t21342 = S37_13943; ({ const Value t21343[] = {({ const Value t21344 = element(l_13944, 0.0); ({ const Value t21345[] = {Value((num(get(S37_13943, NM(7), SITE(13778))) - 0.7)), get(S37_13943, NM(108), SITE(13779)), G.slow2_1119}; invoke(t21344, NM(918), SITE(13780), t21345, uint32_t(3)); }); }), ({ const Value t21346 = element(l_13944, 1.0); ({ const Value t21347[] = {add(get(S37_13943, NM(7), SITE(13781)), Value(0.8)), get(S37_13943, NM(108), SITE(13782)), G.slow2_1119}; invoke(t21346, NM(918), SITE(13783), t21347, uint32_t(3)); }); })}; invoke(t21342, NM(270), SITE(13784), t21343, uint32_t(2)); }); })});
(void)({ const double t21348 = 1.0; set(element(l_13944, 0.0), NM(114), Value(t21348), SITE(13785)); t21348; });
(void)({ const double t21349 = (-1.0); set(element(l_13944, 1.0), NM(114), Value(t21349), SITE(13786)); t21349; });
Value T4_13945 = Value(array());
{ double i_13946 = 0.0;
for (; (i_13946 < 7.0); (i_13946 = (i_13946 + 1.0))) {
{
(void)(co_await Each{({ const Value t21351 = element(l_13944, double(i32(i_13946) & i32(1.0))); ({ const Value t21352[] = {TX(180), Value(1.6)}; invoke(t21351, NM(922), SITE(13787), t21352, uint32_t(2)); }); })});
(void)({ const Value t21353 = T4_13945; ({ const Value t21354[] = {({ const Value t21355 = S37_13943; ({ const Value t21356[] = {TX(89), ({ Value t21359 = get(S37_13943, NM(7), SITE(13788)); add(t21359, ({ const Value t21357 = S37_13943; ({ const Value t21358[] = {Value((-0.03)), Value(0.03)}; invoke(t21357, NM(115), SITE(13789), t21358, uint32_t(2)); }); })); }), Value((num(get(S37_13943, NM(108), SITE(13790))) - 0.05)), made(SHAPE(268), {Value((i_13946 * 0.19)), Value((1.0 - (i_13946 * 0.06))), ({ const Value t21360 = S37_13943; ({ const Value t21361[] = {TX(1281), TX(1282), TX(1283)}; invoke(t21360, NM(919), SITE(13791), t21361, uint32_t(3)); }); })})}; invoke(t21355, NM(927), SITE(13792), t21356, uint32_t(4)); }); })}; invoke(t21353, NM(2), SITE(13793), t21354, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21362 = element(l_13944, double(i32(i_13946) & i32(1.0))); ({ const Value t21363[] = {((i_13946 > 3.0) ? TX(790) : TX(919)), Value(1.2)}; invoke(t21362, NM(922), SITE(13794), t21363, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t21364 = S37_13943; ({ const Value t21365[] = {({ const Value t21366 = element(l_13944, 0.0); ({ const Value t21367[] = {TX(791), Value(2.0)}; invoke(t21366, NM(922), SITE(13795), t21367, uint32_t(2)); }); }), ({ const Value t21368 = element(l_13944, 1.0); ({ const Value t21369[] = {TX(620), Value(2.0), made(SHAPE(104), {TX(624)})}; invoke(t21368, NM(922), SITE(13796), t21369, uint32_t(3)); }); })}; invoke(t21364, NM(270), SITE(13797), t21365, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21370 = element(l_13944, 1.0); ({ const Value t21371[] = {TX(919), Value(1.0)}; invoke(t21370, NM(922), SITE(13798), t21371, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21372 = S37_13943; ({ Arr* t21373 = array(2); t21373->push(({ const Value t21374 = element(l_13944, 0.0); ({ const Value t21375[] = {TX(926), Value(2.6)}; invoke(t21374, NM(922), SITE(13799), t21375, uint32_t(2)); }); })); spread(t21373, ({ const Value t21376 = T4_13945; ({ const Value t21377[] = {Value(function(w1359, "", 2, {S37_13943}, 2))}; invoke(t21376, NM(16), SITE(13800), t21377, uint32_t(1)); }); })); const Value t21373r = invoke(t21372, NM(270), SITE(13801), t21373->a, uint32_t(t21373->n)); keep(t21373); t21373r; }); })});
(void)({ const Value t21378 = S37_13943; ({ const Value t21379[] = {TX(958), Value((-20.0)), element(l_13944, 1.0)}; invoke(t21378, NM(902), SITE(13802), t21379, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21380 = S37_13943; ({ Arr* t21381 = array(1); spread(t21381, ({ const Value t21382 = l_13944; ({ const Value t21383[] = {Value(function(w1360, "", 1, {}, 2))}; invoke(t21382, NM(16), SITE(13803), t21383, uint32_t(1)); }); })); const Value t21381r = invoke(t21380, NM(270), SITE(13804), t21381->a, uint32_t(t21381->n)); keep(t21381); t21381r; }); })});
(void)({ const Value t21384 = T4_13945; ({ const Value t21385[] = {Value(function(w1361, "", 1, {S37_13943}, 2))}; invoke(t21384, NM(21), SITE(13805), t21385, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21386 = S37_13943; ({ Arr* t21387 = array(1); spread(t21387, ({ const Value t21388 = l_13944; ({ const Value t21389[] = {Value(function(w1362, "", 1, {}, 2))}; invoke(t21388, NM(16), SITE(13806), t21389, uint32_t(1)); }); })); const Value t21387r = invoke(t21386, NM(270), SITE(13807), t21387->a, uint32_t(t21387->n)); keep(t21387); t21387r; }); })});
co_return undefined;
}
Value w1358(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1358(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// bound 36333
static Sleeper g1388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14068 = c[0]; Value a2_14069 = c[1]; Value x_14070 = c[2]; Value t22170 = c[3]; if (t22170.undef()) t22170 = Value(0.34); Value high4_14071 = t22170; 
double d_14072 = (less(x_14070, get(a2_14069, NM(7), SITE(14327)), 1) ? 1.0 : (-1.0));
(void)({ const double t22171 = d_14072; set(a2_14069, NM(114), Value(t22171), SITE(14328)); t22171; });
while ((((num(x_14070) - num(get(a2_14069, NM(7), SITE(14329)))) * d_14072) > 0.05)) {
{
{ double n3_14077 = 0.0;
for (; truthy(({ const bool t22176 = (n3_14077 < 600.0); !t22176 ? Value(t22176) : ({ const Value t22173 = get(S37_14068, NM(873), SITE(14330)); ({ const Value t22174[] = {({ Value t22175 = get(a2_14069, NM(7), SITE(14331)); add(t22175, Value((d_14072 * Jmin(1.8, (std::fabs((num(x_14070) - num(get(a2_14069, NM(7), SITE(14332))))) + 0.3))))); }), get(a2_14069, NM(108), SITE(14333)), get(a2_14069, NM(7), SITE(14334)), get(a2_14069, NM(108), SITE(14335))}; invoke(t22173, NM(941), SITE(14336), t22174, uint32_t(4)); }); }); })); (n3_14077 = (n3_14077 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_14073 = 0.0;
Value x02_14074 = get(a2_14069, NM(7), SITE(14337)); double w_14075 = Jmin(1.5, std::fabs((num(x_14070) - num(x02_14074)))); double T4_14076 = (2.0 * std::sqrt(((2.0 * num(high4_14071)) / 1.62)));
(void)({ const Value t22177 = TX(950); set(a2_14069, NM(113), t22177, SITE(14338)); t22177; });
while ((t_14073 < 1.0)) {
{
(void)(t_14073 = Jmin(1.0, ({ double t22178 = t_14073; (t22178 + (num((co_await Rest{undefined})) / T4_14076)); })));
(void)({ const Value t22179 = add(x02_14074, Value(((d_14072 * w_14075) * t_14073))); set(a2_14069, NM(7), t22179, SITE(14339)); t22179; });
(void)({ const double t22182 = ({ double t22181 = ({ double t22180 = (4.0 * num(high4_14071)); (t22180 * t_14073); }); (t22181 * (1.0 - t_14073)); }); set(a2_14069, NM(635), Value(t22182), SITE(14340)); t22182; });
}
}
(void)({ const double t22183 = 0.0; set(a2_14069, NM(635), Value(t22183), SITE(14341)); t22183; });
(void)({ const Value t22184 = TX(61); set(a2_14069, NM(113), t22184, SITE(14342)); t22184; });
(void)(co_await Each{({ const Value t22185 = S37_14068; ({ const Value t22186[] = {Value(0.16)}; invoke(t22185, NM(856), SITE(14343), t22186, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leg3 39355
Value f1498(Value l_14540, Value c2_14489) { 
(void)({ const Value t23820 = c2_14489; invoke(t23820, NM(159), SITE(15559), nullptr, uint32_t(0)); });
for (Walk t23821(l_14540); t23821.next();) { const Value t23822 = listOf(t23821.now()); Value a2_14541 = element(t23822, 0.0); Value b_14542 = element(t23822, 1.0); Value t_14543 = element(t23822, 2.0);
(void)({ const Value t23823 = c2_14489; ({ const Value t23824[] = {Value((num(a2_14541) - (num(t_14543) / 2.0))), b_14542}; invoke(t23823, NM(165), SITE(15560), t23824, uint32_t(2)); }); });
}
{ double i_14544 = (num(lengthOf(l_14540, SITE(15561))) - 1.0);
for (; (i_14544 >= 0.0); (i_14544 = (i_14544 - 1.0))) {
(void)({ const Value t23826 = c2_14489; ({ const Value t23827[] = {({ Value t23828 = element(element(l_14540, i_14544), 0.0); add(t23828, Value((num(element(element(l_14540, i_14544), 2.0)) / 2.0))); }), element(element(l_14540, i_14544), 1.0)}; invoke(t23826, NM(165), SITE(15562), t23827, uint32_t(2)); }); });
} }
(void)({ const Value t23829 = c2_14489; invoke(t23829, NM(164), SITE(15563), nullptr, uint32_t(0)); });
return undefined;
}
// windows 44285
Value f1581(Value p_15258, Value q2_15259, Value spec_15260, Value bare6_15261) { Globals& G = *now_; 
const Value t25340 = listOf(({ const Value t25338 = spec_15260; ({ const Value t25339[] = {TX(488)}; invoke(t25338, NM(20), SITE(16660), t25339, uint32_t(1)); }); })); Value a2_15262 = element(t25340, 0.0); Value b_15263 = element(t25340, 1.0); const Value t25345 = listOf(({ const Value t25343 = ({ const Value t25341 = a2_15262; ({ const Value t25342[] = {TX(1387)}; invoke(t25341, NM(20), SITE(16661), t25342, uint32_t(1)); }); }); ({ const Value t25344[] = {Value(function(w1582, "", 1, {}, 2))}; invoke(t25343, NM(16), SITE(16662), t25344, uint32_t(1)); }); })); Value head6_15264 = element(t25345, 0.0); Value sp_15265 = tail(t25345, 1); const Value t25350 = listOf(({ const Value t25348 = ({ const Value t25346 = head6_15264; ({ const Value t25347[] = {regex(TX(1388), "")}; invoke(t25346, NM(20), SITE(16663), t25347, uint32_t(1)); }); }); ({ const Value t25349[] = {global(NM(1043), SITE(16664))}; invoke(t25348, NM(16), SITE(16665), t25349, uint32_t(1)); }); })); Value n3_15266 = element(t25350, 0.0); Value r0_15267 = element(t25350, 1.0); Value r12_15268 = element(t25350, 2.0); Value t25351 = element(t25350, 3.0); if (t25351.undef()) t25351 = Value(0.0); Value turn5_15269 = t25351; Value S37_15270 = ({ const Value t25352 = sp_15265; ({ const Value t25353[] = {Value(function(w1583, "", 1, {}, 2))}; invoke(t25352, NM(16), SITE(16666), t25353, uint32_t(1)); }); }); Value L3_15271 = Value(array());
{ double i_15287 = 0.0;
for (; less(Value(i_15287), n3_15266, 0); (i_15287 = (i_15287 + 1.0))) {
for (Walk t25355(S37_15270); t25355.next();) { Value s2_15288 = t25355.now();
(void)({ const Value t25356 = L3_15271; ({ const Value t25357[] = {({ Obj* t25358 = object(2); copyInto(t25358, s2_15288); t25358->put(NM(122), Value(({ double t25361 = (({ Value t25360 = ({ double t25359 = i_15287; add(Value(t25359), get(s2_15288, NM(53), SITE(16667))); }); (num(t25360) * G.TAU22_1284); }) / num(n3_15266)); (t25361 + ((num(turn5_15269) * G.TAU22_1284) / 360.0)); }))); Value{t25358}; })}; invoke(t25356, NM(2), SITE(16668), t25357, uint32_t(1)); }); });
}
} }


(void)({ const Value t25362 = L3_15271; ({ const Value t25363[] = {Value(function(w1588, "", 2, {L3_15271, r12_15268, p_15258, q2_15259, r0_15267}, 2))}; invoke(t25362, NM(21), SITE(16669), t25363, uint32_t(1)); }); });
if (truthy(bare6_15261)) {
return undefined;
}
(void)({ const Value t25364 = p_15258; ({ const Value t25365[] = {Value(0.11), Value(0.0)}; invoke(t25364, NM(166), SITE(16670), t25365, uint32_t(2)); }); });
(void)({ const Value t25366 = p_15258; ({ const Value t25367[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU22_1284)}; invoke(t25366, NM(175), SITE(16671), t25367, uint32_t(5)); }); });
Value o_15276 = ({ const Value t25374 = ({ const Value t25372 = ({ const Value t25370 = ({ const Value t25369 = ({ const Value t25368 = b_15263; truthy(t25368) ? t25368 : TX(2); }); invoke(t25369, NM(1056), SITE(16672), nullptr, uint32_t(0)); }); ({ const Value t25371[] = {regex(TX(1388), "")}; invoke(t25370, NM(20), SITE(16673), t25371, uint32_t(1)); }); }); ({ const Value t25373[] = {global(NM(501), SITE(16674))}; invoke(t25372, NM(52), SITE(16675), t25373, uint32_t(1)); }); }); ({ const Value t25375[] = {global(NM(1043), SITE(16676))}; invoke(t25374, NM(16), SITE(16677), t25375, uint32_t(1)); }); });
{ double i_15339 = 0.0;
for (; ({ double t25377 = i_15339; less(Value(t25377), lengthOf(o_15276, SITE(16678)), 0); }); (void)(i_15339 = (i_15339 + 3.0))) {
{ double j_15340 = 0.0;
for (; ({ double t25379 = j_15340; less(Value(t25379), element(o_15276, i_15339), 0); }); (j_15340 = (j_15340 + 1.0))) {
{
double t_15341 = ({ double t25382 = ({ double t25381 = ({ double t25380 = (j_15340 + 0.5); (t25380 * G.TAU22_1284); }); (t25381 / num(element(o_15276, i_15339))); }); (t25382 + ((num(turn5_15269) * G.TAU22_1284) / 360.0)); }); double x_15342 = (num(element(o_15276, (i_15339 + 1.0))) * std::cos(t_15341)); double y_15343 = (num(element(o_15276, (i_15339 + 1.0))) * std::sin(t_15341));
(void)({ const Value t25383 = p_15258; ({ const Value t25384[] = {add(Value(x_15342), element(o_15276, (i_15339 + 2.0))), Value(y_15343)}; invoke(t25383, NM(166), SITE(16679), t25384, uint32_t(2)); }); });
(void)({ const Value t25385 = p_15258; ({ const Value t25386[] = {Value(x_15342), Value(y_15343), element(o_15276, (i_15339 + 2.0)), Value(0.0), Value(G.TAU22_1284)}; invoke(t25385, NM(175), SITE(16680), t25386, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// m3 44627
Value f1614(Value s2_15508, Value ax2_15500) { Globals& G = *now_; 
return ({ const Value t25824[] = {s2_15508, ax2_15500}; call(G.make3_1296, undefined, t25824, uint32_t(2)); });
}
// function 45510
Value w1676(const Call& c) { (void)c;   const Value g_15852 = c.fn->held_()[0]; const Value S37_15850 = c.fn->held_()[1]; const Value tone3_15575 = c.fn->held_()[2];  Value h4_15853 = c[0]; Value n3_15854 = c[1]; 
return ({ const Value t27096 = g_15852; ({ const Value t27097[] = {Value((num(n3_15854) / (num(lengthOf(S37_15850, SITE(17959))) - 1.0))), ({ const Value t27098[] = {h4_15853}; call(tone3_15575, undefined, t27098, uint32_t(1)); })}; invoke(t27096, NM(43), SITE(17960), t27097, uint32_t(2)); }); });
}
// function 46699
Value w1700(const Call& c) { Globals& G = *now_; (void)c;     Value p_15994 = c[0]; 
return ({ const Value t27552[] = {p_15994, Value(72.0)}; call(G.cells_1371, undefined, t27552, uint32_t(2)); });
}
// function 52360
Value w1804(const Call& c) { (void)c;   const Value c2_17126 = c.fn->held_()[0]; Box* e_17201 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_17137 = c.fn->held_()[2]; const Value q2_17124 = c.fn->held_()[3]; const double mid5_17150 = num(c.fn->held_()[4]); const Value dip2_17149 = c.fn->held_()[5]; const Value sd_17147 = c.fn->held_()[6];  Value p_17204 = c[0]; Value i_17205 = c[1]; 
return ({ const Value t29945 = c2_17126; const Value t29946 = element(t29945, (truthy(i_17205) ? TX(102) : TX(103))); ({ const Value t29947[] = {element(p_17204, 0.0), Value(({ Value t29949 = element(p_17204, 1.0); (num(t29949) - (({ Value t29948 = e_17201->v; f1802(t29948, element(p_17204, 3.0), q2_17124, mid5_17150, dip2_17149, sd_17147); }) * num(m3_17137))); }))}; call(t29946, t29945, t29947, uint32_t(2)); }); });
}
// function 53048
Value w1856(const Call& c) { (void)c;   const Value z_17622 = c.fn->held_()[0]; const Value e_17621 = c.fn->held_()[1];  Value X_17623 = c[0]; 
return Value((num(add(({ const Value t30461[] = {X_17623}; call(z_17622, undefined, t30461, uint32_t(1)); }), e_17621)) - 0.3));
}
// kindOf7 53177
Value f1878(Value q2_17788) { Globals& G = *now_; 
return (less(get(q2_17788, NM(505), SITE(20003)), Value(0.5), 1) ? TX(174) : (truthy(({ const Value t30755 = G.TOWN2_1615; ({ const Value t30756[] = {get(q2_17788, NM(49), SITE(20001))}; invoke(t30755, NM(57), SITE(20002), t30756, uint32_t(1)); }); })) ? TX(52) : TX(27)));
}
Value w1878(const Call& c) { (void)c;  return Value(f1878(c[0])); }
// function 56559
Value w2052(const Call& c) { (void)c;   const Value l_19426 = c.fn->held_()[0]; Box* i_19470 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_19479 = 9.0; double b2_19480 = (-9.0); double d2_19481 = 9.0; double e2_19482 = (-9.0);
for (Walk t35044(({ const Value t35045 = get(element(l_19426, i_19470->v), NM(208), SITE(22554)); truthy(t35045) ? t35045 : listed({element(l_19426, i_19470->v)}); })); t35044.next();) { Value p_19483 = t35044.now();
for (Walk t35046(p_19483); t35046.next();) { const Value t35047 = listOf(t35046.now()); Value x_19484 = element(t35047, 0.0); Value y_19485 = element(t35047, 1.0);
{
(void)(a3_19479 = Jmin(a3_19479, num(x_19484)));
(void)(b2_19480 = Jmax(b2_19480, num(x_19484)));
(void)(d2_19481 = Jmin(d2_19481, num(y_19485)));
(void)(e2_19482 = Jmax(e2_19482, num(y_19485)));
}
}
}
return listed({Value(a3_19479), Value(b2_19480), Value(d2_19481), Value(e2_19482)});
}
// function 57745
Value w2311(const Call& c) { (void)c;   const double M7_18703 = num(c.fn->held_()[0]); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18700 = num(c.fn->held_()[2]); const Value A3_18706 = c.fn->held_()[3]; Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_18704 = c.fn->held_()[6]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18568 = c.fn->held_()[10]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_21106 = 0.0;
for (; (i_21106 <= M7_18703); (i_21106 = (i_21106 + 1.0))) {
{
double X_21107 = num(add(X02_18701->v, Value((i_21106 * dX_18700)))); Value z_21108 = add(element(A3_18706, i_21106), Value(4.6)); Value x_21109 = f2216(Value(X_21107), z_21108, carX_18598, s2_18590, f3_18588, dz_18580); double y_21110 = f2217(element(P14_18704, i_21106), z_21108, yh_18600, H0_18597, f3_18588, dz_18580);
if (truthy(i_21106)) { (void)({ const Value t38916 = c2_18567->v; ({ const Value t38917[] = {x_21109, Value(y_21110)}; invoke(t38916, NM(165), SITE(24810), t38917, uint32_t(2)); }); });
 } else { (void)({ const Value t38918 = c2_18567->v; ({ const Value t38919[] = {x_21109, Value(y_21110)}; invoke(t38918, NM(166), SITE(24811), t38919, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t38920 = c2_18567->v; ({ const Value t38921[] = {add(right_18602->v, Value(20.0)), add(bot_18601->v, Value(2.0))}; invoke(t38920, NM(165), SITE(24812), t38921, uint32_t(2)); }); });
(void)({ const Value t38922 = c2_18567->v; ({ const Value t38923[] = {Value((num(get(box10_18568, NM(7), SITE(24813))) - 20.0)), add(bot_18601->v, Value(2.0))}; invoke(t38922, NM(165), SITE(24814), t38923, uint32_t(2)); }); });
(void)({ const Value t38924 = c2_18567->v; invoke(t38924, NM(164), SITE(24815), nullptr, uint32_t(0)); });
return undefined;
}
// at14 59066
Value f2334(double i_21272, Value H6_21236, double i0_21233, double R3_21232) { 
return element(H6_21236, ((i_21272 - i0_21233) + R3_21232));
}
// long5 60676
Value f2376(double a2_21455, double w2_21456, double H6_21457, double R3_21458, Value wall4_21459, Value roof4_21460, Value walls2_21434, Value dim12_21429, Value css12_21423, Value mixc16_21424, Value K_21417, Value o_21421, Value L3_21425, Value c2_21422, Value X_21431, Value Yb_21432, Value x_21418, Value m3_21420, Value y_21419) { 
(void)({ const Value t39654 = walls2_21434; ({ const Value t39655[] = {listed({Value(a2_21455), Value(w2_21456), Value(H6_21457), Value(0.0)})}; invoke(t39654, NM(2), SITE(25385), t39655, uint32_t(1)); }); });
(void)({ Value t39656 = listed({listed({Value(a2_21455), Value(0.0)}), listed({Value(a2_21455), Value(H6_21457)}), listed({Value((a2_21455 + w2_21456)), Value(H6_21457)}), listed({Value((a2_21455 + w2_21456)), Value(0.0)})}); f2374(t39656, f2370(wall4_21459, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425), c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
(void)({ Value t39657 = listed({listed({Value((a2_21455 - 0.6)), Value((H6_21457 - 0.1))}), listed({Value((a2_21455 + 1.4)), Value((H6_21457 + R3_21458))}), listed({Value(((a2_21455 + w2_21456) - 1.4)), Value((H6_21457 + R3_21458))}), listed({Value(((a2_21455 + w2_21456) + 0.6)), Value((H6_21457 - 0.1))})}); f2374(t39657, f2371(roof4_21460, K_21417, dim12_21429, css12_21423, mixc16_21424, o_21421, L3_21425), c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
return undefined;
}
// h4 63601
Value f2437(double n3_21856, Value sd_21850, double b_21851) { Globals& G = *now_; 
return ({ const Value t40447[] = {sd_21850, Value(1902.0), Value(((b_21851 * 40.0) + n3_21856))}; call(G.hash_224, undefined, t40447, uint32_t(3)); });
}
// function 64401
Value w2496(const Call& c) { (void)c;   const Value W8_22279 = c.fn->held_()[0]; const Value H6_22280 = c.fn->held_()[1];  const Value t41371 = listOf(c[0]); Value u_22327 = element(t41371, 0.0); Value h4_22328 = element(t41371, 1.0); 
return listed({Value((num(W8_22279) * num(u_22327))), Value((num(H6_22280) * num(h4_22328)))});
}
// tiles3 64639
Value f2528(double a2_22480, double b_22481, double W8_22482, double h4_22483, double e_22484, Value P14_22467, Value t_22473) { 
(void)({ const Value t41782 = P14_22467; ({ const Value t41783[] = {listed({listed({Value((a2_22480 - 0.5)), Value(b_22481)}), listed({Value((a2_22480 + e_22484)), Value((b_22481 + h4_22483))}), listed({Value(((a2_22480 + W8_22482) - e_22484)), Value((b_22481 + h4_22483))}), listed({Value(((a2_22480 + W8_22482) + 0.5)), Value(b_22481)})}), ({ const Value t41784 = P14_22467; ({ const Value t41785[] = {t_22473}; invoke(t41784, NM(249), SITE(26676), t41785, uint32_t(1)); }); })}; invoke(t41782, NM(245), SITE(26677), t41783, uint32_t(2)); }); });
if ((less(get(P14_22467, NM(235), SITE(26678)), Value(5.0), 1) && !truthy(get(P14_22467, NM(243), SITE(26679))))) {
(void)({ const Value t41786 = P14_22467; ({ const Value t41787[] = {({ const Value t41788 = global(NM(154), SITE(26680)); ({ const Value t41789[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w2529, "", 2, {Value(a2_22480), Value(e_22484), Value(b_22481), Value(h4_22483), Value(W8_22482)}, 2))}; invoke(t41788, NM(100), SITE(26681), t41789, uint32_t(2)); }); }), ({ const Value t41790 = t_22473; ({ const Value t41791[] = {Value(function(w2530, "", 1, {}, 2))}; invoke(t41790, NM(16), SITE(26682), t41791, uint32_t(1)); }); }), Value(0.7)}; invoke(t41786, NM(246), SITE(26683), t41787, uint32_t(3)); }); });
}
return undefined;
}
// function 69265
Value w2579(const Call& c) { Globals& G = *now_; (void)c;   const double H6_22826 = num(c.fn->held_()[0]); const double W8_22824 = num(c.fn->held_()[1]); Box* g_22821 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_22838 = c.fn->held_()[3];  Value K3_22846 = c[0]; Value P15_22847 = c[1]; 
return ({ const Value t42613 = P15_22847; ({ const Value t42614[] = {listed({listed({listed({Value(0.0), Value((H6_22826 * 0.7))}), listed({Value(W8_22824), Value((H6_22826 * 0.7))})})}), ({ const Value t42615 = K3_22846; ({ const Value t42616[] = {({ const Value t42617[] = {K3_22846, Value(double(i32(num(g_22821->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_1973, undefined, t42617, uint32_t(3)); }), Value((0.8 * num(l_22838)))}; invoke(t42615, NM(233), SITE(27202), t42616, uint32_t(2)); }); }), Value(1.2)}; invoke(t42613, NM(246), SITE(27203), t42614, uint32_t(3)); }); });
}
// trail 71957
Value f2661(Value K_23436, Value o_23437, Value x_23438, Value y_23439, Value m3_23440, Value z_23441) { Globals& G = *now_; 
double v_23442 = std::fabs(num(({ const Value t43898 = get(o_23437, NM(167), SITE(27991)); truthy(t43898) ? t43898 : Value(0.0); })));
if ((((v_23442 < 4.0) || less(get(get(K_23436, NM(120), SITE(27992)), NM(488), SITE(27993)), Value(0.3), 1)) || equal(get(o_23437, NM(135), SITE(27994)), TX(1969)))) {
return undefined;
}
if (!equal(get(({ const Value t43899 = get(K_23436, NM(119), SITE(27995)); ({ const Value t43900[] = {get(o_23437, NM(77), SITE(27996)), get(get(K_23436, NM(121), SITE(27997)), NM(122), SITE(27998))}; invoke(t43899, NM(53), SITE(27999), t43900, uint32_t(2)); }); }), NM(483), SITE(28000)), TX(194))) {
return undefined;
}
const Value t43901 = K_23436; needObject(t43901); Value c2_23443 = get(t43901, NM(128), SITE(28001)); Value css12_23444 = get(t43901, NM(233), SITE(28002)); Value mixc16_23445 = get(t43901, NM(234), SITE(28003)); Value L3_23446 = get(t43901, NM(171), SITE(28004)); Value dir_23447 = ({ const Value t43902 = get(o_23437, NM(114), SITE(28005)); truthy(t43902) ? t43902 : Value(1.0); }); Value k_23448 = ({ const Value t43903[] = {Value(((v_23442 - 4.0) / 18.0))}; call(G.clamp4_220, undefined, t43903, uint32_t(1)); }); double rear2_23449 = ({ Value t43905 = get(o_23437, NM(77), SITE(28006)); (num(t43905) - ((num(dir_23447) * num(({ const Value t43904 = get(o_23437, NM(58), SITE(28007)); truthy(t43904) ? t43904 : Value(4.0); }))) * 0.4)); }); double step4_23450 = (0.85 + (0.35 * num(k_23448))); double life_23451 = (1.1 + (1.6 * num(k_23448))); Value H6_23452 = get(get(K_23436, NM(119), SITE(28008)), NM(40), SITE(28009));
Value col_23453 = ({ const Value t43906[] = {({ const Value t43907[] = {get(K_23436, NM(364), SITE(28010)), get(L3_23446, NM(78), SITE(28011)), Value((0.2 * num(get(L3_23446, NM(203), SITE(28012)))))}; call(mixc16_23445, undefined, t43907, uint32_t(3)); }), ({ const Value t43908[] = {get(L3_23446, NM(274), SITE(28013)), listed({Value(255.0), Value(226.0), Value(190.0)}), Value((0.25 * num(get(L3_23446, NM(263), SITE(28014)))))}; call(mixc16_23445, undefined, t43908, uint32_t(3)); }), Value(0.5)}; call(mixc16_23445, undefined, t43906, uint32_t(3)); }); double n3_23454 = Jmin((truthy(get(o_23437, NM(94), SITE(28015))) ? 20.0 : 12.0), std::ceil(((v_23442 * life_23451) / step4_23450))); double base10_23455 = std::floor(((rear2_23449 * num(dir_23447)) / step4_23450)); double wind_23456 = (num(({ const Value t43909 = get(get(K_23436, NM(120), SITE(28016)), NM(273), SITE(28017)); truthy(t43909) ? t43909 : Value(0.0); })) * 0.35);
{ double j_23457 = n3_23454;
for (; (j_23457 >= 0.0); (j_23457 = (j_23457 - 1.0))) {
{
double id_23458 = (base10_23455 - j_23457); double X_23459 = ((id_23458 * step4_23450) * num(dir_23447)); double age2_23460 = (((rear2_23449 - X_23459) * num(dir_23447)) / v_23442); double a2_23461 = (age2_23460 / (((n3_23454 * step4_23450) / v_23442) + 0.01));
if (((age2_23460 < 0.0) || (a2_23461 >= 1.0))) {
continue;
}
Value h4_23462 = ({ const Value t43911[] = {Value(double(i32(num(get(o_23437, NM(49), SITE(28018)))) | i32(0.0))), Value(1840.0), Value(id_23458)}; call(G.hash_224, undefined, t43911, uint32_t(3)); }); double r_23463 = ((0.5 + ({ double t43912 = ((1.0 + (1.5 * num(k_23448))) * std::sqrt(age2_23460)); (t43912 * (0.75 + (0.5 * num(h4_23462)))); })) * num(m3_23440)); Value px3_23464 = ({ const Value t43913 = K_23436; ({ const Value t43914[] = {Value((X_23459 + (wind_23456 * age2_23460))), z_23441}; invoke(t43913, NM(296), SITE(28019), t43914, uint32_t(2)); }); }); double py2_23465 = ({ Value t43918 = ({ const Value t43915 = K_23436; ({ const Value t43916[] = {({ const Value t43917[] = {Value(X_23459)}; call(H6_23452, undefined, t43917, uint32_t(1)); }), z_23441}; invoke(t43915, NM(297), SITE(28020), t43916, uint32_t(2)); }); }); (num(t43918) - (r_23463 * (0.45 + (0.3 * num(h4_23462))))); }); double al_23466 = ({ double t43921 = ({ double t43920 = ((0.1 + (0.26 * num(k_23448))) * (1.0 - a2_23461)); (t43920 * num(({ const Value t43919[] = {Value(a2_23461), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t43919, uint32_t(3)); }))); }); (t43921 * (1.0 - (2.5 * num(get(get(K_23436, NM(120), SITE(28021)), NM(488), SITE(28022)))))); });
if ((less(px3_23464, Value((num(get(get(K_23436, NM(82), SITE(28023)), NM(7), SITE(28024))) - r_23463)), 0) || less(px3_23464, add(get(K_23436, NM(300), SITE(28025)), Value(r_23463)), 1))) {
continue;
}
Value g_23467 = ({ const Value t43922 = c2_23443; ({ const Value t43923[] = {px3_23464, Value(py2_23465), Value(0.0), px3_23464, Value(py2_23465), Value(r_23463)}; invoke(t43922, NM(42), SITE(28026), t43923, uint32_t(6)); }); });
(void)({ const Value t43924 = g_23467; ({ const Value t43925[] = {Value(0.0), ({ const Value t43926[] = {col_23453, Value(al_23466)}; call(css12_23444, undefined, t43926, uint32_t(2)); })}; invoke(t43924, NM(43), SITE(28027), t43925, uint32_t(2)); }); });
(void)({ const Value t43927 = g_23467; ({ const Value t43928[] = {Value(0.55), ({ const Value t43929[] = {col_23453, Value((al_23466 * 0.6))}; call(css12_23444, undefined, t43929, uint32_t(2)); })}; invoke(t43927, NM(43), SITE(28028), t43928, uint32_t(2)); }); });
(void)({ const Value t43930 = g_23467; ({ const Value t43931[] = {Value(1.0), ({ const Value t43932[] = {col_23453, Value(0.0)}; call(css12_23444, undefined, t43932, uint32_t(2)); })}; invoke(t43930, NM(43), SITE(28029), t43931, uint32_t(2)); }); });
(void)({ const Value t43933 = g_23467; set(c2_23443, NM(25), t43933, SITE(28030)); t43933; });
(void)({ const Value t43934 = c2_23443; ({ const Value t43935[] = {Value((num(px3_23464) - r_23463)), Value((py2_23465 - r_23463)), Value((r_23463 * 2.0)), Value((r_23463 * 2.0))}; invoke(t43934, NM(44), SITE(28031), t43935, uint32_t(4)); }); });
}
} }
(void)({ listed({x_23438, y_23439}); undefined; });
return undefined;
}
Value w2661(const Call& c) { (void)c;  return Value(f2661(c[0], c[1], c[2], c[3], c[4], c[5])); }
// backs 72761
Value f2695(Value K_23677, Value zr_23678, Value i0_23679, Value N8_23680, Value dx_23681, Value houses2_23682) { Globals& G = *now_; 
Value at14_23683 = element(made(SHAPE(441), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_23678);
if (!truthy(at14_23683)) {
return undefined;
}
const Value t44340 = listOf(at14_23683); Value z_23684 = element(t44340, 0.0); Value G16_23685 = element(t44340, 1.0); Value n3_23686 = element(t44340, 2.0); const Value t44341 = K_23677; needObject(t44341); Value world_23687 = get(t44341, NM(119), SITE(28271)); double m3_23688 = ({ Value t44342 = get(K_23677, NM(181), SITE(28272)); (num(t44342) / num(add(z_23684, get(K_23677, NM(285), SITE(28273))))); }); Value xl_23689 = ({ const Value t44343 = K_23677; ({ const Value t44344[] = {get(K_23677, NM(77), SITE(28274)), z_23684}; invoke(t44343, NM(296), SITE(28275), t44344, uint32_t(2)); }); }); double a2_23690 = (std::floor((({ Value t44345 = get(K_23677, NM(77), SITE(28276)); (num(t44345) - ((num(xl_23689) - num(get(get(K_23677, NM(82), SITE(28277)), NM(7), SITE(28278)))) / m3_23688)); }) / num(G16_23685))) - 1.0); double b_23691 = (std::ceil((num(({ Value t44346 = get(K_23677, NM(77), SITE(28279)); add(t44346, Value(((num(get(K_23677, NM(300), SITE(28280))) - num(xl_23689)) / m3_23688))); })) / num(G16_23685))) + 1.0); Value mat5_23692 = Value(function(w2696, "mat5", 1, {K_23677, z_23684}, 2)); Value ink_23693 = ({ const Value t44347 = K_23677; ({ const Value t44348[] = {get(K_23677, NM(48), SITE(28281)), Value(0.55)}; invoke(t44347, NM(233), SITE(28282), t44348, uint32_t(2)); }); });
(void)({ const double t44349 = 0.8; set(get(K_23677, NM(128), SITE(28283)), NM(162), Value(t44349), SITE(28284)); t44349; });
(void)({ const Value t44350 = ink_23693; set(get(K_23677, NM(128), SITE(28285)), NM(158), t44350, SITE(28286)); t44350; });
{ Box* i_23695 = box(Value(a2_23690));
for (bool t44351 = false;; t44351 = true) { if (t44351) { i_23695 = box(i_23695->v); (i_23695->v = Value((num(i_23695->v) + 1.0)));
 } if (!less(i_23695->v, Value(b_23691), 2)) break;
{
Value r_23696 = Value(function(w2697, "r", 1, {world_23687, n3_23686, Value(reinterpret_cast<uint64_t>(i_23695), 0)}, 2)); double X_23697 = (num(({ Value t44352 = i_23695->v; add(t44352, Value((0.6 * num(f2697(Value(0.0), world_23687, n3_23686, i_23695))))); })) * num(G16_23685)); Value look7_23698 = ({ Value t44355 = get(K_23677, NM(372), SITE(28287)); element(t44355, get(({ const Value t44353 = world_23687; ({ const Value t44354[] = {Value(X_23697)}; invoke(t44353, NM(87), SITE(28288), t44354, uint32_t(1)); }); }), NM(89), SITE(28289))); });
if (((!truthy(get(look7_23698, NM(1550), SITE(28290))) || !truthy(({ const Value t44356 = listed({TX(1981), TX(1982), ({ 0.0; undefined; })}); ({ const Value t44357[] = {get(look7_23698, NM(91), SITE(28291))}; invoke(t44356, NM(277), SITE(28292), t44357, uint32_t(1)); }); }))) || ({ Value t44358 = f2697(Value(1.0), world_23687, n3_23686, i_23695); less(t44358, Value((truthy(get(look7_23698, NM(91), SITE(28293))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t44365 = (!truthy(({ const Value t44359 = get(K_23677, NM(197), SITE(28294)); ({ const Value t44360[] = {Value(function(w2698, "", 1, {Value(X_23697)}, 2))}; invoke(t44359, NM(55), SITE(28295), t44360, uint32_t(1)); }); })) || !truthy(({ const Value t44361 = K_23677; ({ const Value t44362[] = {Value(X_23697), Value(20.0)}; invoke(t44361, NM(305), SITE(28296), t44362, uint32_t(2)); }); }))); t44365 ? Value(t44365) : ({ const Value t44363 = get(K_23677, NM(197), SITE(28297)); ({ const Value t44364[] = {Value(function(w2699, "", 1, {z_23684, Value(X_23697)}, 2))}; invoke(t44363, NM(55), SITE(28298), t44364, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_23699 = ({ const Value t44366[] = {K_23677, ({ const Value t44367 = K_23677; ({ const Value t44368[] = {Value(X_23697), z_23684}; invoke(t44367, NM(296), SITE(28299), t44368, uint32_t(2)); }); }), add(({ const Value t44369 = K_23677; ({ const Value t44370[] = {({ const Value t44371 = get(K_23677, NM(78), SITE(28300)); ({ const Value t44372[] = {Value((X_23697 + 4.0)), z_23684}; invoke(t44371, NM(53), SITE(28301), t44372, uint32_t(2)); }); }), z_23684}; invoke(t44369, NM(297), SITE(28302), t44370, uint32_t(2)); }); }), Value(2.0)), Value(m3_23688), ink_23693}; call(G.pen4_1889, undefined, t44366, uint32_t(5)); });
(void)({ const Value t44373[] = {K_23677, P14_23699, mat5_23692, get(look7_23698, NM(91), SITE(28303)), add(Value((double(i32(num(i_23695->v)) & i32(1023.0)) * 3.0)), n3_23686), r_23696}; call(houses2_23682, undefined, t44373, uint32_t(6)); });
}
} }
return undefined;
}
// function 72770
Value w2698(const Call& c) { (void)c;   const double X_23697 = num(c.fn->held_()[0]);  Value q2_23701 = c[0]; 
return Value(((equal(get(q2_23701, NM(56), SITE(28314)), TX(52)) && less(Value(X_23697), add(get(q2_23701, NM(77), SITE(28315)), Value(30.0)), 1)) && (X_23697 < (num(get(q2_23701, NM(75), SITE(28316))) - 40.0))));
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
// floor6 88976
Value f3052(Value K_26854, Value Q2_26855, Value z_26856, Value col_26857, double drop3_26858) { Globals& G = *now_; if (missing(drop3_26858)) drop3_26858 = 0.0; 
if (truthy(get(K_26854, NM(1594), SITE(32258)))) {
return undefined;
}
const Value t51252 = listOf(({ const Value t51251[] = {K_26854, z_26856, Value(4.0)}; call(G.span3_2737, undefined, t51251, uint32_t(3)); })); Value x02_26859 = element(t51252, 0.0); Value x12_26860 = element(t51252, 1.0); double a2_26861 = Jmax(num(x02_26859), (num(({ const Value t51253 = Q2_26855; ({ const Value t51254[] = {z_26856}; invoke(t51253, NM(95), SITE(32259), t51254, uint32_t(1)); }); })) - 9.0)); double b_26862 = Jmin(num(x12_26860), num(add(({ const Value t51255 = Q2_26855; ({ const Value t51256[] = {z_26856}; invoke(t51255, NM(96), SITE(32260), t51256, uint32_t(1)); }); }), Value(9.0))));
if ((b_26862 <= a2_26861)) {
return undefined;
}
const Value t51257 = K_26854; needObject(t51257); Value c2_26863 = get(t51257, NM(128), SITE(32261)); double G16_26864 = Jmax(6.0, (num(z_26856) * 0.06));
(void)({ const Value t51258 = c2_26863; invoke(t51258, NM(159), SITE(32262), nullptr, uint32_t(0)); });

(void)({ const Value t51259 = c2_26863; ({ const Value t51260[] = {({ const Value t51261 = K_26854; ({ const Value t51262[] = {Value(a2_26861), z_26856}; invoke(t51261, NM(296), SITE(32263), t51262, uint32_t(2)); }); }), f3053(a2_26861, K_26854, Q2_26855, drop3_26858, z_26856)}; invoke(t51259, NM(166), SITE(32264), t51260, uint32_t(2)); }); });
{ double X_26868 = (std::ceil((a2_26861 / G16_26864)) * G16_26864);
for (; (X_26868 < b_26862); (void)(X_26868 = (X_26868 + G16_26864))) {
(void)({ const Value t51264 = c2_26863; ({ const Value t51265[] = {({ const Value t51266 = K_26854; ({ const Value t51267[] = {Value(X_26868), z_26856}; invoke(t51266, NM(296), SITE(32265), t51267, uint32_t(2)); }); }), f3053(X_26868, K_26854, Q2_26855, drop3_26858, z_26856)}; invoke(t51264, NM(165), SITE(32266), t51265, uint32_t(2)); }); });
} }
(void)({ const Value t51268 = c2_26863; ({ const Value t51269[] = {({ const Value t51270 = K_26854; ({ const Value t51271[] = {Value(b_26862), z_26856}; invoke(t51270, NM(296), SITE(32267), t51271, uint32_t(2)); }); }), f3053(b_26862, K_26854, Q2_26855, drop3_26858, z_26856)}; invoke(t51268, NM(165), SITE(32268), t51269, uint32_t(2)); }); });
double zb_26866 = Jmax(37.0, (num(z_26856) * 0.45));
(void)({ const Value t51272 = c2_26863; ({ const Value t51273[] = {({ Value t51278 = ({ const Value t51274 = K_26854; ({ const Value t51275[] = {Value(Jmin(b_26862, num(({ const Value t51276 = Q2_26855; ({ const Value t51277[] = {Value(zb_26866)}; invoke(t51276, NM(96), SITE(32269), t51277, uint32_t(1)); }); })))), Value(zb_26866)}; invoke(t51274, NM(296), SITE(32270), t51275, uint32_t(2)); }); }); add(t51278, Value((less(Value(b_26862), x12_26860, 0) ? 0.0 : 60.0))); }), add(get(K_26854, NM(294), SITE(32271)), Value(2.0))}; invoke(t51272, NM(165), SITE(32272), t51273, uint32_t(2)); }); });
(void)({ const Value t51279 = c2_26863; ({ const Value t51280[] = {Value(({ Value t51285 = ({ const Value t51281 = K_26854; ({ const Value t51282[] = {Value(Jmax(a2_26861, num(({ const Value t51283 = Q2_26855; ({ const Value t51284[] = {Value(zb_26866)}; invoke(t51283, NM(95), SITE(32273), t51284, uint32_t(1)); }); })))), Value(zb_26866)}; invoke(t51281, NM(296), SITE(32274), t51282, uint32_t(2)); }); }); (num(t51285) - (less(Value(a2_26861), x02_26859, 1) ? 0.0 : 60.0)); })), add(get(K_26854, NM(294), SITE(32275)), Value(2.0))}; invoke(t51279, NM(165), SITE(32276), t51280, uint32_t(2)); }); });
(void)({ const Value t51286 = c2_26863; invoke(t51286, NM(164), SITE(32277), nullptr, uint32_t(0)); });
(void)({ const Value t51289 = (equal(Value(kindOf(col_26857)), TX(100)) ? col_26857 : ({ const Value t51287 = K_26854; ({ const Value t51288[] = {col_26857}; invoke(t51287, NM(233), SITE(32278), t51288, uint32_t(1)); }); })); set(c2_26863, NM(25), t51289, SITE(32279)); t51289; });
(void)({ const Value t51290[] = {Value(function(w3054, "", 0, {c2_26863}, 2))}; call(G.plain_438, undefined, t51290, uint32_t(1)); });
return undefined;
}
// function 89385
Value w3090(const Call& c) { Globals& G = *now_; (void)c;   const double h4_27145 = num(c.fn->held_()[0]); const double sd_27146 = num(c.fn->held_()[1]); const bool rock3_27113 = truthy(c.fn->held_()[2]); const Value i_27142 = c.fn->held_()[3]; const Value Q2_27105 = c.fn->held_()[4];  Value B12_27150 = c[0]; 
return f3076(B12_27150, 14.4, h4_27145, sd_27146, rock3_27113, add(i_27142, Value(std::floor((num(({ const Value t52044[] = {get(Q2_27105, NM(106), SITE(32769)), Value(7450.0)}; call(G.hash_224, undefined, t52044, uint32_t(2)); })) * 22.0)))));
}
// function 89476
Value w3100(const Call& c) { (void)c;   const double X_27192 = num(c.fn->held_()[0]); const Value K_27104 = c.fn->held_()[1]; const Value Q2_27105 = c.fn->held_()[2]; const double z_27194 = num(c.fn->held_()[3]); const Value r_27191 = c.fn->held_()[4]; const Value busy3_27111 = c.fn->held_()[5];   
{ double e_27202 = 0.0;
for (; (e_27202 < 2.0); (e_27202 = (e_27202 + 1.0))) {
{
double x_27203 = ((X_27192 + (e_27202 * 3.0)) - 1.5);
(void)f3119(K_27104, Q2_27105, x_27203, z_27194, less(({ const Value t52082[] = {Value((5.0 + e_27202))}; call(r_27191, undefined, t52082, uint32_t(1)); }), busy3_27111, 0));
}
} }
return undefined;
}
// function 94966
Value w3426(const Call& c) { (void)c;     Value q2_29545 = c[0]; 
return Value((truthy(get(q2_29545, NM(459), SITE(35927))) ? 1.0 : 0.0));
}
// function 95371
Value w3470(const Call& c) { (void)c;     Value v_29879 = c[0]; 
return Value((num(v_29879) * 0.68));
}
// function 95377
Value w3471(const Call& c) { (void)c;     Value v_29880 = c[0]; 
return Value((num(v_29880) * 0.9));
}
// landmark2 95984
Value f3539(Value K_30314) { Globals& G = *now_; 
Value q2_30315 = ({ const Value t59222[] = {K_30314, get(K_30314, NM(77), SITE(36892))}; call(G.lookAt2_3019, undefined, t59222, uint32_t(2)); });
if ((((!truthy(q2_30315) || !equal(get(q2_30315, NM(91), SITE(36893)), TX(314))) || (std::fabs(({ Value t59223 = get(q2_30315, NM(553), SITE(36894)); (num(t59223) - num(get(K_30314, NM(77), SITE(36895)))); })) > 70.0)) || !truthy(G.hall2_3055))) {
return undefined;
}
(void)({ const Value t59224[] = {K_30314, get(q2_30315, NM(553), SITE(36896))}; call(G.hall2_3055, undefined, t59224, uint32_t(2)); });
return undefined;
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
// r 100963
Value f3664(double e_31350, Value sd_31329, Value n3_31342, double j_31344) { Globals& G = *now_; 
return ({ const Value t61992[] = {sd_31329, Value(((1920.0 + (num(n3_31342) * 20.0)) + e_31350)), Value(j_31344)}; call(G.hash_224, undefined, t61992, uint32_t(3)); });
}
// ro 101336
Value f3698(Value p_31651) { 
return add(get(p_31651, NM(1677), SITE(38451)), Value(1.15));
}
Value w3698(const Call& c) { (void)c;  return Value(f3698(c[0])); }
// f3 101924
Value f3729(double t2_31875, Value yy_31876, Value hh_31877, Value a2_31856, Value b_31857, Value side7_31842, Value out10_31732) { 
return ({ Value t62781 = f3726(a2_31856, Value(Jmin(num(yy_31876), num(hh_31877))), MISSING, side7_31842, out10_31732); f3727(t62781, f3726(b_31857, Value(Jmin(num(yy_31876), num(hh_31877))), MISSING, side7_31842, out10_31732), t2_31875); });
}
// wall4 101960
Value f3733(Value p_31925, Value e_31926) { 
return (less(e_31926, Value(0.0), 0) ? Value(((-num(get(p_31925, NM(1664), SITE(38832)))) - 1.0)) : add(get(p_31925, NM(1665), SITE(38833)), Value(1.0)));
}
// P14 102511
Value f3810(double u_32534, double k_32535, double x02_32526, double r_32528, double y02_32527) { 
return listed({Value((x02_32526 - (r_32528 * std::cos((u_32534 * M_PI))))), Value((y02_32527 + ((0.27 * std::sin((u_32534 * M_PI))) * k_32535)))});
}
// function 104738
Value w3841(const Call& c) { (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value out10_32651 = c.fn->held_()[1];  Value i_32751 = c[0]; Value X_32752 = c[1]; Value h4_32753 = c[2]; 
for (Walk t64104(listed({listed({add(L3_32652, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t64104.next();) { const Value t64105 = listOf(t64104.now()); Value o0_32754 = element(t64105, 0.0); Value w0_32755 = element(t64105, 1.0); Value j_32756 = element(t64105, 2.0);
if (less(({ const Value t64106[] = {j_32756}; call(h4_32753, undefined, t64106, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_32757 = (1.0 + (2.1 * num(({ const Value t64107[] = {j_32756, Value(1.0)}; call(h4_32753, undefined, t64107, uint32_t(2)); })))); double l_32758 = (1.3 + (5.2 * Jpow(num(({ const Value t64108[] = {j_32756, Value(2.0)}; call(h4_32753, undefined, t64108, uint32_t(2)); })), 1.5)));
(void)({ Value t64114 = add(X_32752, Value((3.0 * num(({ const Value t64109[] = {j_32756, Value(3.0)}; call(h4_32753, undefined, t64109, uint32_t(2)); }))))); Value t64115 = add(o0_32754, Value(({ double t64111 = (num(w0_32755) - w_32757); (t64111 * num(({ const Value t64110[] = {j_32756, Value(4.0)}; call(h4_32753, undefined, t64110, uint32_t(2)); }))); }))); Value t64116 = ({ Value t64113 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t64113, double(i32((num(({ const Value t64112[] = {j_32756, Value(5.0)}; call(h4_32753, undefined, t64112, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f3836(t64114, l_32758, t64115, w_32757, t64116, Value(function(w3842, "", 0, {h4_32753, j_32756}, 2)), MISSING, out10_32651); });
}
}
}
return undefined;
}
// function 104818
Value w3853(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_32701 = c.fn->held_()[0]; const Value X_32833 = c.fn->held_()[1];  Value k_32836 = c[0]; 
return ({ Value t64198 = element(lime_32701, k_32836); add(t64198, Value(({ double t64197 = ((140.0 - num(element(lime_32701, k_32836))) * 0.5); (t64197 * num(({ const Value t64196[] = {Value((num(X_32833) / 90.0))}; call(G.clamp4_220, undefined, t64196, uint32_t(1)); }))); }))); });
}
// function 104990
Value w3881(const Call& c) { (void)c;   const Value f3_32969 = c.fn->held_()[0];  Value v_32987 = c[0]; Value i_32988 = c[1]; 
return Value(std::sqrt((num(v_32987) * num(element(f3_32969, i_32988)))));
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
// drawn2 107818
double f4039(Value p_33986, Value q2_33987, double near24_33961, double near13_33960) { Globals& G = *now_; 
double n3_33988 = (truthy(({ const Value t66335 = get(p_33986, NM(235), SITE(40937)); !truthy(t66335) ? t66335 : get(q2_33987, NM(235), SITE(40938)); })) ? near24_33961 : near13_33960);
if (less(({ const Value t66336[] = {get(p_33986, NM(7), SITE(40939)), get(q2_33987, NM(7), SITE(40940))}; call(G.apartX_3433, undefined, t66336, uint32_t(2)); }), Value(n3_33988), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t66337 = get(p_33986, NM(77), SITE(40941)); !truthy(t66337) ? t66337 : Value(!truthy(get(q2_33987, NM(77), SITE(40942)))); }))) {
(void)({ const Value t66338 = listed({q2_33987, p_33986}); const Value t66339 = listOf(t66338); p_33986 = element(t66339, 0.0); q2_33987 = element(t66339, 1.0); t66338; });
}
double g_33989 = 1000000000.0;
for (Walk t66340(f4036(p_33986)); t66340.next();) { Value l_33990 = t66340.now();
if (truthy(get(q2_33987, NM(235), SITE(40943)))) {
{
for (Walk t66341(get(get(q2_33987, NM(235), SITE(40944)), NM(183), SITE(40945))); t66341.next();) { Value e_33991 = t66341.now();
(void)(g_33989 = ({ double t66343 = g_33989; Jmin(t66343, num(({ const Value t66342[] = {l_33990, e_33991}; call(G.apartX_3433, undefined, t66342, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t66344(listed({get(get(q2_33987, NM(77), SITE(40946)), NM(221), SITE(40947)), ({ Value t66346; t66346 = ({ const Value t66347 = get(get(q2_33987, NM(77), SITE(40948)), NM(249), SITE(40949)); if (t66347.none()) goto L66345; get(t66347, NM(221), SITE(40950)); }); L66345: t66346; }), ({ Value t66349; t66349 = ({ const Value t66350 = get(get(q2_33987, NM(77), SITE(40951)), NM(1169), SITE(40952)); if (t66350.none()) goto L66348; get(t66350, NM(221), SITE(40953)); }); L66348: t66349; })})); t66344.next();) { Value e_33992 = t66344.now();
if (truthy(e_33992)) {
(void)(g_33989 = ({ double t66352 = g_33989; Jmin(t66352, num(({ const Value t66351[] = {e_33992, l_33990}; call(G.beside3_3432, undefined, t66351, uint32_t(2)); }))); }));
}
}
}
}
return ((g_33989 > n3_33988) ? 9000000000.0 : g_33989);
}
// aside 108598
Value f4123(Value x_34529, double X_34530, Value y_34531, double k_34532, Value H6_34533, Value tint4_34534) { Globals& G = *now_; 
Value P14_34535 = get(H6_34533, NM(633), SITE(41617));
if (!truthy(P14_34535)) {
return undefined;
}
Value f3_34536 = get(H6_34533, NM(181), SITE(41618)); Value w_34537 = get(H6_34533, NM(85), SITE(41619)); double reach7_34538 = (equal(w_34537, TX(1348)) ? (0.16 + (0.26 * (1.0 - (num(get(P14_34535, NM(217), SITE(41620))) / 0.35)))) : (equal(w_34537, TX(678)) ? 0.34 : (equal(w_34537, TX(2447)) ? 0.2 : (equal(w_34537, TX(662)) ? 0.44 : 0.06)))); Value up6_34539 = element(get(P14_34535, NM(182), SITE(41621)), 1.0);
(void)f523(x_34529, Value(X_34530), y_34531, Value(k_34532), made(SHAPE(607), {Value((equal(w_34537, TX(2448)) ? 1.0 : (-1.0))), TX(61), get(H6_34533, NM(122), SITE(41622)), ({ const Value t67173 = get(H6_34533, NM(111), SITE(41623)); truthy(t67173) ? t67173 : ({ 0.0; undefined; }); }), Value(!equal(w_34537, TX(2448))), (equal(w_34537, TX(2448)) ? null : made(SHAPE(608), {listed({Value(reach7_34538), (equal(w_34537, TX(678)) ? Value((0.02 - (0.02 * num(element(get(P14_34535, NM(182), SITE(41624)), 0.0))))) : up6_34539)}), listed({Value((reach7_34538 + (equal(w_34537, TX(678)) ? 0.02 : 0.04))), (equal(w_34537, TX(678)) ? Value(((-0.05) - (num(element(get(P14_34535, NM(182), SITE(41625)), 0.0)) * 0.55))) : add(up6_34539, Value(0.03)))}), Value((equal(w_34537, TX(662)) ? 0.08 : 0.0))})), G.SHIRT2_3453, G.LEGS7_3455, G.SKIN8_3456, TX(1405), G.CAP2_3458, tint4_34534}));
(void)({ f3_34536; undefined; });
(void)({ G.ease6_3443; undefined; });
return undefined;
}
// w 109935
double f4238(double y_35249) { 
return (3.4 - ((2.7 * y_35249) / 30.0));
}
// monowheel 118322
Value f4615(Value P14_37375, double front6_37376) { Globals& G = *now_; 
double r_37377 = 98.0; Value d_37378 = ({ const Value t72207[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_37377)), Value(7.5)}; call(G.bx_3625, undefined, t72207, uint32_t(5)); });
Value b_37379 = ({ const Value t72208[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_3624, undefined, t72208, uint32_t(6)); });
if (!truthy(get(get(P14_37375, NM(112), SITE(44373)), NM(540), SITE(44374)))) {
{
Value c2_37380 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t72209 = P14_37375; ({ const Value t72210[] = {TX(2564), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t72209, NM(1804), SITE(44375), t72210, uint32_t(4)); }); });
(void)({ const Value t72211 = P14_37375; ({ const Value t72212[] = {({ const Value t72213[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx_3625, undefined, t72213, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t72211, NM(96), SITE(44376), t72212, uint32_t(2)); }); });
(void)({ const Value t72214 = P14_37375; ({ const Value t72215[] = {({ const Value t72216[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_3624, undefined, t72216, uint32_t(4)); }), c2_37380}; invoke(t72214, NM(96), SITE(44377), t72215, uint32_t(2)); }); });
(void)({ const Value t72217 = P14_37375; ({ const Value t72218[] = {TX(2565), Value(8.0), c2_37380, Value(1.0)}; invoke(t72217, NM(1804), SITE(44378), t72218, uint32_t(4)); }); });
(void)({ const Value t72219 = P14_37375; ({ const Value t72220[] = {({ const Value t72221[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov_3626, undefined, t72221, uint32_t(3)); }), TX(2510)}; invoke(t72219, NM(96), SITE(44379), t72220, uint32_t(2)); }); });
}
}
(void)({ const Value t72222 = P14_37375; ({ const Value t72223[] = {b_37379, TX(1446)}; invoke(t72222, NM(181), SITE(44380), t72223, uint32_t(2)); }); });
(void)({ const Value t72224 = P14_37375; ({ const Value t72225[] = {b_37379, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3633, Value(0.45)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t72224, NM(236), SITE(44381), t72225, uint32_t(4)); }); });
(void)({ const Value t72226 = P14_37375; ({ const Value t72227[] = {b_37379, Value(0.6), TX(2505), Value(0.7)}; invoke(t72226, NM(183), SITE(44382), t72227, uint32_t(4)); }); });
if (!truthy(get(get(P14_37375, NM(112), SITE(44383)), NM(540), SITE(44384)))) {
{
(void)({ const Value t72228 = P14_37375; ({ const Value t72229[] = {({ const Value t72230[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3626, undefined, t72230, uint32_t(4)); }), TX(2562)}; invoke(t72228, NM(181), SITE(44385), t72229, uint32_t(2)); }); });
if (truthy(front6_37376)) {
(void)({ const Value t72231 = P14_37375; ({ const Value t72232[] = {({ const Value t72233[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov_3626, undefined, t72233, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t72231, NM(181), SITE(44386), t72232, uint32_t(2)); }); });
}
(void)({ const Value t72234 = P14_37375; ({ const Value t72235[] = {({ const Value t72236[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3626, undefined, t72236, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t72234, NM(236), SITE(44387), t72235, uint32_t(4)); }); });
(void)({ const Value t72237 = P14_37375; ({ const Value t72238[] = {({ const Value t72239[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3626, undefined, t72239, uint32_t(4)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t72237, NM(183), SITE(44388), t72238, uint32_t(4)); }); });
}
}
(void)({ const Value t72240 = P14_37375; ({ const Value t72241[] = {d_37378, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t72240, NM(181), SITE(44389), t72241, uint32_t(2)); }); });
(void)({ const Value t72242 = P14_37375; ({ const Value t72243[] = {d_37378, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1575), Value(0.1)}), listed({Value(0.7), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t72242, NM(1803), SITE(44390), t72243, uint32_t(4)); }); });
{ double y_37381 = 8.0;
for (; (y_37381 < 192.0); (void)(y_37381 = (y_37381 + 9.0))) {
(void)({ const Value t72245 = P14_37375; ({ const Value t72246[] = {glue({TX(2566), Value(y_37381), TX(2530), Value((y_37381 + 4.0)), TX(2567), Value(y_37381)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t72245, NM(183), SITE(44391), t72246, uint32_t(4)); }); });
} }
(void)({ const Value t72247 = P14_37375; ({ const Value t72248[] = {d_37378, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t72247, NM(236), SITE(44392), t72248, uint32_t(4)); }); });
(void)({ const Value t72249 = P14_37375; ({ const Value t72250[] = {d_37378, Value(0.7), TX(1424), Value(0.8)}; invoke(t72249, NM(183), SITE(44393), t72250, uint32_t(4)); }); });
(void)({ const Value t72251 = P14_37375; ({ const Value t72252[] = {({ const Value t72253[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx_3625, undefined, t72253, uint32_t(5)); }), TX(1424)}; invoke(t72251, NM(96), SITE(44394), t72252, uint32_t(2)); }); });
if (truthy(front6_37376)) {
(void)({ const Value t72254 = P14_37375; ({ const Value t72255[] = {TX(180), ({ const Value t72256[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3625, undefined, t72256, uint32_t(5)); })}; invoke(t72254, NM(257), SITE(44395), t72255, uint32_t(2)); }); });
} else {
(void)({ const Value t72257 = P14_37375; ({ const Value t72258[] = {TX(46), ({ const Value t72259[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3625, undefined, t72259, uint32_t(5)); })}; invoke(t72257, NM(257), SITE(44396), t72258, uint32_t(2)); }); });
}
(void)({ const Value t72260 = P14_37375; ({ const Value t72261[] = {TX(1857), ({ const Value t72262[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx_3625, undefined, t72262, uint32_t(5)); })}; invoke(t72260, NM(257), SITE(44397), t72261, uint32_t(2)); }); });
return undefined;
}
// most 131790
double f4638(Value l_37526, Value pad3_37527, Value room8_37515) { 
return Jmax(1.0, ({ Value t72517 = lengthOf(l_37526, SITE(44557)); Jmin(num(t72517), std::floor(({ Value t72516 = add(room8_37515, Value(6.0)); (num(t72516) / num(add(add(({ const Value t72512 = global(NM(14), SITE(44558)); ({ Arr* t72513 = array(1); spread(t72513, ({ const Value t72514 = l_37526; ({ const Value t72515[] = {Value(function(w4639, "", 1, {}, 2))}; invoke(t72514, NM(16), SITE(44559), t72515, uint32_t(1)); }); })); const Value t72513r = invoke(t72512, NM(288), SITE(44560), t72513->a, uint32_t(t72513->n)); keep(t72513); t72513r; }); }), pad3_37527), Value(6.0)))); }))); }));
}
// function 153025
Value w4996(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39240 = c.fn->held_()[0];  const Value t76187 = listOf(c[0]); Value id_39243 = element(t76187, 0.0); Value p_39244 = element(t76187, 1.0); 
return made(SHAPE(760), {id_39243, (equal(id_39243, TX(2880)) ? TX(3040) : ({ const Value t76188[] = {s2_39240, id_39243}; call(G.nameOf_4719, undefined, t76188, uint32_t(2)); })), Value(equal(id_39243, TX(2880))), ({ const Value t76189[] = {p_39244}; call(G.total_4722, undefined, t76189, uint32_t(1)); })});
}
// function 153570
Value w5067(const Call& c) { (void)c;   const Value what_39482 = c.fn->held_()[0];  Value x_39492 = c[0]; 
return Value(equal(get(x_39492, NM(181), SITE(48269)), what_39482));
}
// function 155272
Value w5149(const Call& c) { (void)c;     Value x_39811 = c[0]; 
return ({ const Value t78484 = regex(TX(3502), ""); ({ const Value t78485[] = {x_39811}; invoke(t78484, NM(210), SITE(49811), t78485, uint32_t(1)); }); });
}
// function 156553
Value w5251(const Call& c) { (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p3_40166 = c[0]; 
(void)({ const Value t79578 = p3_40166; ({ const Value t79579[] = {Value((-0.21)), Value((truthy(get(s2_40123, NM(2172), SITE(50669))) ? 0.0 : (-0.62))), Value(function(w5252, "", 1, {s2_40123}, 2))}; invoke(t79578, NM(431), SITE(50670), t79579, uint32_t(3)); }); });
return undefined;
}
// function 158106
Value w5400(const Call& c) { (void)c;   const Value z_40640 = c.fn->held_()[0]; const Value t_40634 = c.fn->held_()[1]; const Value d_40635 = c.fn->held_()[2];  Value p3_40646 = c[0]; 
(void)({ const Value t80689 = p3_40646; ({ const Value t80690[] = {TX(4061), Value(0.0), f5395(listed({Value(84.0), Value(64.0), Value(48.0)}), d_40635), Value(0.03)}; invoke(t80689, NM(217), SITE(51315), t80690, uint32_t(4)); }); });
if (!equal(z_40640, TX(4062))) {
for (Walk t80691(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t80691.next();) { const Value t80692 = listOf(t80691.now()); Value a2_40647 = element(t80692, 0.0); Value b_40648 = element(t80692, 1.0); Value r_40649 = element(t80692, 2.0);
(void)({ const Value t80693 = p3_40646; ({ const Value t80694[] = {add(a2_40647, Value((0.005 * std::sin(num(add(t_40634, Value((num(b_40648) * 9.0)))))))), b_40648, r_40649, f5395((equal(z_40640, TX(4063)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_40640, TX(4060)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_40635), Value(0.0)}; invoke(t80693, NM(112), SITE(51316), t80694, uint32_t(5)); }); });
}
}
if ((equal(z_40640, TX(4060)) || equal(z_40640, TX(4064)))) {
{ double n3_40650 = 0.0;
for (; (n3_40650 < 6.0); (n3_40650 = (n3_40650 + 1.0))) {
(void)({ const Value t80696 = p3_40646; ({ const Value t80697[] = {Value(((-0.16) + (n3_40650 * 0.06))), Value((0.44 + (Jmod((n3_40650 * 5.0), 4.0) * 0.045))), Value(0.014), f5395(listed({Value(190.0), Value(52.0), Value(38.0)}), d_40635), Value(0.0)}; invoke(t80696, NM(112), SITE(51317), t80697, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 158362
Value w5414(const Call& c) { (void)c;     Value p2_40697 = c[0]; 
return ({ const Value t80767 = p2_40697; ({ const Value t80768[] = {Value(0.19), Value(0.79), Value(function(w5415, "", 1, {}, 2))}; invoke(t80767, NM(431), SITE(51379), t80768, uint32_t(3)); }); });
}
// hang2 158746
Value f5444(Value id_40841, Value f3_40842, Value p_40806, Value X_40801, Value B12_40805, Value k_40800, Value P14_40798) { 
Value q2_40843 = f5443(id_40841, P14_40798);
if (truthy(q2_40843)) {
(void)({ const Value t81085 = p_40806; ({ const Value t81086[] = {({ const Value t81087[] = {get(q2_40843, NM(7), SITE(51556))}; call(X_40801, undefined, t81087, uint32_t(1)); }), Value((num(B12_40805) - (num(get(q2_40843, NM(8), SITE(51557))) * num(k_40800)))), f3_40842}; invoke(t81085, NM(53), SITE(51558), t81086, uint32_t(3)); }); });
}
return undefined;
}
// function 158929
Value w5468(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40911 = c[0]; 
for (Walk t81425(listed({Value(0.04), Value(2.12)})); t81425.next();) { Value a2_40912 = t81425.now();
(void)({ const Value t81426 = p2_40911; ({ const Value t81427[] = {a2_40912, Value(0.0), Value(0.05), Value(2.05), ({ const Value t81428[] = {TX(1661)}; call(dim12_40810, undefined, t81428, uint32_t(1)); })}; invoke(t81426, NM(126), SITE(51702), t81427, uint32_t(5)); }); });
}
(void)({ const Value t81429 = p2_40911; ({ const Value t81430[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t81431[] = {TX(4162)}; call(dim12_40810, undefined, t81431, uint32_t(1)); })}; invoke(t81429, NM(221), SITE(51703), t81430, uint32_t(2)); }); });
{ double a2_40913 = (-0.1);
for (; (a2_40913 < 2.2); (void)(a2_40913 = (a2_40913 + 0.3))) {
(void)({ const Value t81433 = p2_40911; ({ const Value t81434[] = {listed({listed({Value(a2_40913), Value(1.98)}), listed({Value((a2_40913 + 0.3)), Value(1.98)}), listed({Value((a2_40913 + 0.15)), Value(1.84)})}), ({ const Value t81435[] = {TX(4162)}; call(dim12_40810, undefined, t81435, uint32_t(1)); }), G.INK11_5012, Value(0.008)}; invoke(t81433, NM(221), SITE(51704), t81434, uint32_t(4)); }); });
} }
(void)({ const Value t81436 = p2_40911; ({ const Value t81437[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t81438[] = {TX(4163)}; call(dim12_40810, undefined, t81438, uint32_t(1)); })}; invoke(t81436, NM(126), SITE(51705), t81437, uint32_t(5)); }); });
for (Walk t81439(listed({Value(0.45), Value(1.6)})); t81439.next();) { Value a2_40914 = t81439.now();
(void)({ const Value t81440 = p2_40911; ({ const Value t81441[] = {listed({listed({a2_40914, Value(0.0)}), listed({a2_40914, Value(0.72)})}), ({ const Value t81442[] = {TX(1636)}; call(dim12_40810, undefined, t81442, uint32_t(1)); }), Value(0.03)}; invoke(t81440, NM(183), SITE(51706), t81441, uint32_t(3)); }); });
}
(void)({ const Value t81443 = p2_40911; ({ const Value t81444[] = {Value(1.2), Value(0.77), Value(function(w5469, "", 1, {}, 2))}; invoke(t81443, NM(431), SITE(51707), t81444, uint32_t(3)); }); });
(void)({ const Value t81445 = p2_40911; ({ const Value t81446[] = {Value(0.8), Value(0.77), Value(function(w5470, "", 1, {}, 2))}; invoke(t81445, NM(431), SITE(51708), t81446, uint32_t(3)); }); });
(void)({ const Value t81447 = p2_40911; ({ const Value t81448[] = {Value(1.75), Value(0.31), Value(function(w5471, "", 1, {dim12_40810}, 2))}; invoke(t81447, NM(431), SITE(51709), t81448, uint32_t(3)); }); });
return undefined;
}
// function 159569
Value w5498(const Call& c) { Globals& G = *now_; (void)c;   const Value p_40967 = c.fn->held_()[0]; const Value X_40962 = c.fn->held_()[1]; const Value B12_40966 = c.fn->held_()[2]; const Value k_40961 = c.fn->held_()[3]; const Value P14_40958 = c.fn->held_()[4];  Value n3_41017 = c[0]; Value i_41018 = c[1]; 
return ({ Value t81829 = add(TX(4192), i_41018); f5493(t81829, (truthy(({ const Value t81827 = regex(TX(4243), ""); ({ const Value t81828[] = {n3_41017}; invoke(t81827, NM(210), SITE(51926), t81828, uint32_t(1)); }); })) ? G.shell4_5055 : (truthy(({ const Value t81825 = regex(TX(4242), "i"); ({ const Value t81826[] = {n3_41017}; invoke(t81825, NM(210), SITE(51925), t81826, uint32_t(1)); }); })) ? G.piston_5056 : (truthy(({ const Value t81823 = regex(TX(4241), "i"); ({ const Value t81824[] = {n3_41017}; invoke(t81823, NM(210), SITE(51924), t81824, uint32_t(1)); }); })) ? G.pinion_5057 : G.shaft_5058))), p_40967, X_40962, B12_40966, k_40961, P14_40958); });
}
// function 161017
Value w5650(const Call& c) { (void)c;   const Value h4_41424 = c.fn->held_()[0];  Value p_41427 = c[0]; 
if (equal(get(h4_41424, NM(113), SITE(52493)), TX(919))) {
(void)({ const Value t82831 = p_41427; ({ const Value t82832[] = {Value((num(get(h4_41424, NM(7), SITE(52494))) - 0.34)), Value(1.0), Value(function(w5651, "", 1, {}, 2))}; invoke(t82831, NM(431), SITE(52495), t82832, uint32_t(3)); }); });
}
return undefined;
}
// at 161134
Value w5696(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41550 = c.fn->held_()[0]; const Value G16_41551 = c.fn->held_()[1]; const double hit2_41552 = num(c.fn->held_()[2]); const Value d_41556 = c.fn->held_()[3];  Value t_41560 = c[0]; 
double dx_41561 = f5693(t_41560, hit2_41552); Value a2_41562 = ({ Value t83059 = listed({listed({Value(0.0), add(get(P14_41550, NM(300), SITE(52665)), Value(0.4)), TX(61)}), listed({Value(3.0), add(get(P14_41550, NM(300), SITE(52666)), Value(0.4)), TX(61)}), listed({Value(5.4), add(get(G16_41551, NM(532), SITE(52667)), Value(0.85)), TX(762)}), listed({Value(8.0), add(get(G16_41551, NM(532), SITE(52668)), Value(0.85)), TX(925)})}); f5320(t_41560, TX(2621), t83059, made(SHAPE(183), {Value((-1.0))})); }); Value b_41563 = ({ Value t83060 = listed({listed({Value(0.0), add(get(P14_41550, NM(300), SITE(52669)), Value(1.1)), TX(61)}), listed({Value(3.4), add(get(P14_41550, NM(300), SITE(52670)), Value(1.1)), TX(61)}), listed({Value(6.2), add(get(G16_41551, NM(532), SITE(52671)), Value(1.45)), TX(4364)})}); f5320(t_41560, TX(4419), t83060, made(SHAPE(183), {Value((-1.0))})); }); Value r_41564 = ({ Value t83061 = listed({listed({Value(0.0), Value((num(get(P14_41550, NM(12), SITE(52672))) - 0.6)), TX(61)}), listed({Value(5.8), Value((num(get(P14_41550, NM(12), SITE(52673))) - 0.6)), TX(61)}), listed({Value(7.2), Value((num(get(G16_41551, NM(534), SITE(52674))) - 1.35)), TX(762)})}); f5320(t_41560, TX(2776), t83061, made(SHAPE(183), {Value(1.0)})); }); double q2_41565 = (1.0 - std::exp(((-Jmax(0.0, (num(t_41560) - hit2_41552))) * 2.4)));
Value w_41566 = ({ const Value t83062[] = {Value(((num(t_41560) - hit2_41552) / 0.9))}; call(G.clamp38_5079, undefined, t83062, uint32_t(1)); });
return made(SHAPE(923), {made(SHAPE(929), {Value(dx_41561), Value(({ double t83063 = ((-0.09) * num(w_41566)); (t83063 * (1.0 - num(w_41566))); })), Value((dx_41561 / 0.4)), Value((dx_41561 / 0.4)), Value(0.0), Value(false), Value((less(t_41560, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t83066 = listed({({ const Value t83064 = d_41556; ({ const Value t83065[] = {t_41560}; invoke(t83064, NM(53), SITE(52675), t83065, uint32_t(1)); }); }), a2_41562, b_41563, r_41564}); ({ const Value t83067[] = {Value(function(w5697, "", 1, {P14_41550}, 2))}; invoke(t83066, NM(52), SITE(52676), t83067, uint32_t(1)); }); }), listed({Value(function(w5698, "", 1, {P14_41550, t_41560, Value(hit2_41552)}, 2))}), listed({Value(function(w5699, "", 1, {P14_41550, t_41560, Value(dx_41561), G16_41551, Value(hit2_41552), Value(q2_41565)}, 2))}), Value(function(w5702, "fx", 2, {Value(hit2_41552), t_41560}, 2))});
}
// scene3 161366
Value f5747(Value x_41756, Value V3_41757, Value X_41758, Value w_41759, Value h4_41760, Value t_41761, Value look8_41762, Value G16_41744, double high4_41752, double wx_41751, Value host4_41754) { Globals& G = *now_; 
return ({ const Value t83404[] = {x_41756, V3_41757, X_41758, w_41759, h4_41760, made(SHAPE(957), {G16_41744, Value(high4_41752), Value(wx_41751), host4_41754, t_41761, look8_41762})}; call(G.room5_6899, undefined, t83404, uint32_t(6)); });
}
Value w5747(const Call& c) { (void)c; const Value G16_41744 = c.fn->held_()[0]; const double high4_41752 = num(c.fn->held_()[1]); const double wx_41751 = num(c.fn->held_()[2]); const Value host4_41754 = c.fn->held_()[3]; return Value(f5747(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G16_41744, high4_41752, wx_41751, host4_41754)); }
// service 161557
Value f5779(Value c2_41901) { Globals& G = *now_; 
const Value t83723 = c2_41901; needObject(t83723); Value G16_41902 = get(t83723, NM(425), SITE(53085)); Value d_41903 = ({ const Value t83724[] = {G16_41902}; call(G.side6_5148, undefined, t83724, uint32_t(1)); }); Value mx_41904 = ({ const Value t83725[] = {G16_41902}; call(G.lean4_5149, undefined, t83725, uint32_t(1)); }); Value ex_41905 = ({ const Value t83726[] = {get(G16_41902, NM(1915), SITE(53086)), Value((num(get(G16_41902, NM(128), SITE(53087))) - 1.35)), add(get(G16_41902, NM(128), SITE(53088)), Value(1.35))}; call(G.clamp40_5138, undefined, t83726, uint32_t(3)); }); bool lift6_41906 = equal(get(c2_41901, NM(909), SITE(53089)), TX(2886)); double up6_41907 = (lift6_41906 ? 1.62 : 0.0); double F6_41908 = (lift6_41906 ? 0.0 : (-G.DEEP4_4889)); double cut3_41909 = 2.5; Value wx_41910 = add(ex_41905, Value((less(ex_41905, get(G16_41902, NM(128), SITE(53090)), 1) ? (-0.6) : 0.6))); double dir_41911 = Jsign((num(ex_41905) - num(wx_41910))); double y02_41912 = (up6_41907 + Jmax(0.1, (num(get(G16_41902, NM(528), SITE(53091))) - 0.04))); double mouth2_41913 = (F6_41908 + (lift6_41906 ? 1.12 : 0.1));
return made(SHAPE(852), {TX(3930), Value(function(w5780, "view", 1, {Value(cut3_41909), ex_41905, Value(lift6_41906), mx_41904, d_41903}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_41909)}), listed({listed({Value(1.0), get(c2_41901, NM(909), SITE(53092)), TX(3930)})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.78), TX(4504), Value(0.0), Value(0.5), Value(cut3_41909)}), listed({Value((cut3_41909 + 0.5)), TX(4505), Value(0.0), Value(0.5), Value((cut3_41909 + 1.79))}), listed({Value((cut3_41909 + 2.18)), TX(4506)})}), Value(function(w5781, "at", 1, {Value(cut3_41909), c2_41901, wx_41910, Value(dir_41911), Value(F6_41908), ex_41905, Value(y02_41912), Value(up6_41907), Value(lift6_41906), Value(mouth2_41913), mx_41904, d_41903, G16_41902}, 0))});
}
Value w5779(const Call& c) { (void)c;  return Value(f5779(c[0])); }
// function 161835
Value w5849(const Call& c) { (void)c;   const Value X_42153 = c.fn->held_()[0]; const double u_42167 = num(c.fn->held_()[1]); const double jack2_42168 = num(c.fn->held_()[2]); const double F6_42152 = num(c.fn->held_()[3]); const double y02_42154 = num(c.fn->held_()[4]); const double y12_42155 = num(c.fn->held_()[5]); const Value t_42161 = c.fn->held_()[6]; const Value y_42166 = c.fn->held_()[7]; const bool old3_42162 = truthy(c.fn->held_()[8]); const Value i1_42147 = c.fn->held_()[9]; const Value i2_42148 = c.fn->held_()[10]; const Value c2_42146 = c.fn->held_()[11]; const Value G16_42149 = c.fn->held_()[12];  Value p_42171 = c[0]; 
(void)({ const Value t84151 = p_42171; ({ const Value t84152[] = {add(add(X_42153, Value(u_42167)), Value(jack2_42168)), Value(F6_42152), Value(function(w5850, "", 1, {Value(jack2_42168), Value(y02_42154), Value(y12_42155), t_42161, y_42166, Value(F6_42152)}, 2))}; invoke(t84151, NM(431), SITE(53321), t84152, uint32_t(3)); }); });
(void)({ const Value t84153 = p_42171; ({ const Value t84154[] = {add(X_42153, Value(u_42167)), y_42166, Value(function(w5851, "", 1, {Value(old3_42162), i1_42147, i2_42148, c2_42146, G16_42149}, 2))}; invoke(t84153, NM(431), SITE(53322), t84154, uint32_t(3)); }); });
return undefined;
}
// function 162579
Value w5866(const Call& c) { Globals& G = *now_; (void)c;   const Value room8_42210 = c.fn->held_()[0];  Value k_42223 = c[0]; 
return Value(equal(element(element(G.RARE4_5174, k_42223), 0.0), room8_42210));
}
// function 164564
Value w5961(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42622 = c.fn->held_()[0]; const double B12_42618 = num(c.fn->held_()[1]); const Value d_42611 = c.fn->held_()[2];  Value p3_42643 = c[0]; 
return ({ const Value t84960[] = {p3_42643, Value(0.46), made(SHAPE(1023), {Value(less(t_42622, Value(B12_42618), 1)), Value(toStr(get(d_42611, NM(115), SITE(53922))))})}; call(G.trophy_5257, undefined, t84960, uint32_t(3)); });
}
// function 164817
Value w5971(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42671 = c.fn->held_()[0]; const Value s2_42672 = c.fn->held_()[1]; const Value n3_42673 = c.fn->held_()[2];   
return f5914(a2_42671, s2_42672, n3_42673, G.coatOf_4689);
}
// function 319
Value w6144(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t87644 = self; invoke(t87644, NM(2462), SITE(56744), nullptr, uint32_t(0)); });
}
// draw 854
Value w6220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43537 = c[0]; 
Value x_43538 = ({ const Value t88291 = get(self, NM(77), SITE(57384)); invoke(t88291, NM(1188), SITE(57385), nullptr, uint32_t(0)); });
if ((!truthy(x_43538) || !truthy(get(self, NM(401), SITE(57386))))) {
return undefined;
}
const Value t88292 = get(self, NM(77), SITE(57387)); needObject(t88292); Value w_43539 = get(t88292, NM(4), SITE(57388)); Value h4_43540 = get(t88292, NM(182), SITE(57389)); double lh_43541 = (num(h4_43540) / num(lengthOf(get(self, NM(401), SITE(57390)), SITE(57391)))); double L3_43542 = 0.0; double R3_43543 = ((lh_43541 < 40.0) ? 84.0 : 62.0); double W8_43544 = (num(w_43539) - R3_43543);
(void)({ const Value t88293 = get(self, NM(77), SITE(57392)); ({ const Value t88294[] = {Value(function(w6221, "", 1, {Value(L3_43542), Value(lh_43541), w_43539, Value(R3_43543), Value(W8_43544), h4_43540, self}, 2))}; invoke(t88293, NM(2470), SITE(57393), t88294, uint32_t(1)); }); });
double cnt_43545 = ({ Value t88295 = get(self, NM(110), SITE(57394)); Jmin(num(t88295), num(get(self, NM(115), SITE(57395)))); }); double dx_43546 = (W8_43544 / (num(get(self, NM(115), SITE(57396))) - 1.0));
(void)({ const Value t88296 = get(self, NM(401), SITE(57397)); ({ const Value t88297[] = {Value(function(w6223, "", 2, {Value(lh_43541), x_43538, Value(cnt_43545), Value(W8_43544), Value(dx_43546), t_43537, w_43539, self}, 2))}; invoke(t88296, NM(21), SITE(57398), t88297, uint32_t(1)); }); });
return undefined;
}
// k 951
Value f6233(Value d_43603) { 
return ({ const Value t88456 = get(d_43603, NM(1), SITE(57507)); ({ const Value t88457[] = {Value(function(w6234, "", 2, {d_43603}, 2))}; invoke(t88456, NM(16), SITE(57508), t88457, uint32_t(1)); }); });
}
Value w6233(const Call& c) { (void)c;  return Value(f6233(c[0])); }
// clear2 1121
Value f6264(Value l2_43773, double H6_43756, Value clk2_43684, Value mix40_43685, Value a0_43740, Value a1_43741, double n3_43755, Value x_43736, Value r_43738, Value q2_43746, Value y_43737, Value st4_43745, Value fit3_43750) { 
return ({ const Value t88670 = l2_43773; ({ const Value t88671[] = {Value(function(w6265, "", 2, {l2_43773, Value(H6_43756), clk2_43684, mix40_43685, a0_43740, a1_43741, Value(n3_43755), x_43736, r_43738, q2_43746, y_43737, st4_43745, fit3_43750}, 2))}; invoke(t88670, NM(304), SITE(57687), t88671, uint32_t(1)); }); });
}
// live 1348
Value w6285(const Call& c) { (void)c;   const Value press3_43691 = c.fn->held_()[0]; const Value oilP2_43687 = c.fn->held_()[1]; const Value water5_43689 = c.fn->held_()[2]; const Value fuel2_43690 = c.fn->held_()[3]; const Value clamp52_43686 = c.fn->held_()[4]; const Value TALL9_43699 = c.fn->held_()[5]; const Value num22_43693 = c.fn->held_()[6]; const Value clk2_43684 = c.fn->held_()[7]; const Value TOP13_43706 = c.fn->held_()[8]; const Value bodyOf3_43696 = c.fn->held_()[9]; const Value U2_43695 = c.fn->held_()[10];  Value p_43883 = c[0]; Value S37_43884 = c[1]; Value D9_43885 = c[2]; Value v_43886 = c[3]; 
Value t_43887 = get(v_43886, NM(122), SITE(57881));
(void)({ const Value t89002 = listed({({ const Value t88998[] = {t_43887, D9_43885}; call(press3_43691, undefined, t88998, uint32_t(2)); }), ({ const Value t88999[] = {t_43887}; call(oilP2_43687, undefined, t88999, uint32_t(1)); }), ({ const Value t89000[] = {t_43887}; call(water5_43689, undefined, t89000, uint32_t(1)); }), ({ const Value t89001[] = {t_43887, D9_43885}; call(fuel2_43690, undefined, t89001, uint32_t(2)); })}); ({ const Value t89003[] = {Value(function(w6286, "", 2, {clamp52_43686, p_43883}, 2))}; invoke(t89002, NM(21), SITE(57882), t89003, uint32_t(1)); }); });
(void)({ const Value t89004 = p_43883; ({ const Value t89005[] = {get(v_43886, NM(35), SITE(57883)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t89006 = v_43886; ({ const Value t89007[] = {TX(4528), TX(5274)}; invoke(t89006, NM(239), SITE(57884), t89007, uint32_t(2)); }); }), ({ Obj* t89008 = object(2); copyInto(t89008, TALL9_43699); t89008->put(NM(2462), Value(20.0)); Value{t89008}; })}; invoke(t89004, NM(2507), SITE(57885), t89005, uint32_t(6)); }); });
(void)({ const Value t89009[] = {p_43883, get(v_43886, NM(899), SITE(57886)), Value(68.0), Value(37.0), Value(18.0), TX(4528), Value(40.0)}; call(num22_43693, undefined, t89009, uint32_t(7)); });
for (Walk t89010(listed({listed({Value(68.0), ({ const Value t89012[] = {Value(((-130.0) + (260.0 * num(f6259(v_43886, f6255(D9_43885, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89012, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t89013 = p_43883; ({ const Value t89014[] = {S37_43884, get(v_43886, NM(0), SITE(57887))}; invoke(t89013, NM(1385), SITE(57888), t89014, uint32_t(2)); }); })})})); t89010.next();) { const Value t89011 = listOf(t89010.now()); Value x_43891 = element(t89011, 0.0); Value w_43892 = element(t89011, 1.0);
{
(void)({ const Value t89015 = p_43883; ({ const Value t89016[] = {x_43891, Value((-12.0)), w_43892, TX(5207), Value(56.0), Value(4.0), TX(5275), Value(0.0)}; invoke(t89015, NM(552), SITE(57889), t89016, uint32_t(8)); }); });
(void)({ const Value t89017 = p_43883; ({ const Value t89018[] = {x_43891, Value((-12.0)), Value(10.0), TX(1538)}; invoke(t89017, NM(231), SITE(57890), t89018, uint32_t(4)); }); });
(void)({ const Value t89019 = p_43883; ({ const Value t89020[] = {x_43891, Value((-12.0)), Value(10.0), Value(1.0), TX(1679)}; invoke(t89019, NM(47), SITE(57891), t89020, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2139
Value w6342(const Call& c) { (void)c;      
return Value(10000.0);
}
// bodyOf 3206
Value w6437(const Call& c) { Globals& G = *now_; (void)c;     Value i_44990 = c[0]; 
return (truthy(({ const bool t91795 = less(i_44990, Value((-10.0)), 0); !t91795 ? Value(t91795) : element(G.ROWS_86, i_44990); })) ? element(element(G.ROWS_86, i_44990), 0.0) : i_44990);
}
// z 4042
Value f6469(Value k_45197, double ax2_45198, double ay2_45199, double bx2_45200, double by3_45201, Value lit6_45184, Value x_45177, Value ch2_45187) { 
if (equal(Value(f6468(k_45197, ch2_45187)), lit6_45184)) {
{
(void)({ const Value t92106 = x_45177; ({ const Value t92107[] = {Value(ax2_45198), Value(ay2_45199)}; invoke(t92106, NM(166), SITE(59702), t92107, uint32_t(2)); }); });
(void)({ const Value t92108 = x_45177; ({ const Value t92109[] = {Value(bx2_45200), Value(by3_45201)}; invoke(t92108, NM(165), SITE(59703), t92109, uint32_t(2)); }); });
}
}
return undefined;
}
// lamp 4353
Value w6501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45408 = c[0]; Value py2_45409 = c[1]; Value r_45410 = c[2]; Value c2_45411 = c[3]; Value on13_45412 = c[4]; Value t92492 = c[5]; if (t92492.undef()) t92492 = TX(5778); Box* rim4_45413 = box(t92492); 
Value off3_45414 = (truthy(get(self, NM(326), SITE(59973))) ? TX(5779) : TX(5285));
if (truthy(get(self, NM(326), SITE(59974)))) {
(void)(rim4_45413->v = TX(5160));
}
if (truthy(({ const Value t92493 = on13_45412; !truthy(t92493) ? t92493 : get(self, NM(94), SITE(59975)); }))) {
(void)({ const Value t92494 = get(self, NM(94), SITE(59976)); ({ const Value t92495[] = {Value(function(w6502, "", 0, {px3_45408, py2_45409, r_45410, c2_45411, on13_45412, Value(reinterpret_cast<uint64_t>(rim4_45413), 0), self}, 2))}; invoke(t92494, NM(2), SITE(59977), t92495, uint32_t(1)); }); });
}
if (truthy(on13_45412)) {
{
(void)({ const double t92496 = 0.22; set(get(self, NM(7), SITE(59978)), NM(45), Value(t92496), SITE(59979)); t92496; });
(void)({ const Value t92497 = self; ({ const Value t92498[] = {px3_45408, py2_45409, Value((num(r_45410) * 2.0)), c2_45411}; invoke(t92497, NM(231), SITE(59980), t92498, uint32_t(4)); }); });
(void)({ const double t92499 = 1.0; set(get(self, NM(7), SITE(59981)), NM(45), Value(t92499), SITE(59982)); t92499; });
}
}
(void)({ const Value t92500 = self; ({ const Value t92501[] = {px3_45408, py2_45409, Value((num(r_45410) * 1.18)), rim4_45413->v}; invoke(t92500, NM(231), SITE(59983), t92501, uint32_t(4)); }); });
(void)({ const Value t92502 = self; ({ const Value t92503[] = {px3_45408, py2_45409, r_45410, (truthy(on13_45412) ? c2_45411 : off3_45414)}; invoke(t92502, NM(231), SITE(59984), t92503, uint32_t(4)); }); });
if (truthy(on13_45412)) {
(void)({ const Value t92504 = self; ({ const Value t92505[] = {Value((num(px3_45408) - (num(r_45410) * 0.25))), Value((num(py2_45409) - (num(r_45410) * 0.3))), Value((num(r_45410) * 0.3)), TX(4503)}; invoke(t92504, NM(231), SITE(59985), t92505, uint32_t(4)); }); });
}
return undefined;
}
// live 5762
Value w6638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46080 = c[0]; Value S37_46081 = c[1]; Value D9_46082 = c[2]; Value v_46083 = c[3]; 
Value t_46084 = get(v_46083, NM(122), SITE(61305)); Value q2_46085 = Value(function(w6639, "q2", 2, {p_46080, self}, 2));
(void)({ const Value t94602[] = {Value(0.0), ({ const Value t94603[] = {t_46084}; call(G.oilP_114, undefined, t94603, uint32_t(1)); })}; call(q2_46085, undefined, t94602, uint32_t(2)); });
(void)({ const Value t94604[] = {Value(1.0), ({ const Value t94605[] = {t_46084}; call(G.water_116, undefined, t94605, uint32_t(1)); })}; call(q2_46085, undefined, t94604, uint32_t(2)); });
(void)({ const Value t94606[] = {Value(5.0), ({ const Value t94607[] = {t_46084, D9_46082}; call(G.fuel_117, undefined, t94607, uint32_t(2)); })}; call(q2_46085, undefined, t94606, uint32_t(2)); });
if (truthy(get(v_46083, NM(101), SITE(61306)))) {
(void)({ const Value t94608 = p_46080; ({ const Value t94609[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_46084, NM(2321), SITE(61307))) ? TX(6167) : TX(6160))}; invoke(t94608, NM(231), SITE(61308), t94609, uint32_t(4)); }); });
}
(void)({ const Value t94610 = p_46080; ({ const Value t94611[] = {get(v_46083, NM(35), SITE(61309)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t94612 = v_46083; ({ const Value t94613[] = {TX(6158), TX(5274)}; invoke(t94612, NM(239), SITE(61310), t94613, uint32_t(2)); }); }), ({ Obj* t94614 = object(2); copyInto(t94614, G.SANS_126); t94614->put(NM(2462), Value(28.0)); Value{t94614}; })}; invoke(t94610, NM(2507), SITE(61311), t94611, uint32_t(6)); }); });
(void)({ const Value t94615 = p_46080; ({ const Value t94616[] = {get(v_46083, NM(899), SITE(61312)), Value(102.0), Value(40.0), Value(22.0), TX(6158), ({ Obj* t94617 = object(2); copyInto(t94617, G.SANS_126); t94617->put(NM(2462), Value(54.0)); Value{t94617}; })}; invoke(t94615, NM(2507), SITE(61313), t94616, uint32_t(6)); }); });
(void)({ const Value t94618 = p_46080; ({ const Value t94619[] = {get(v_46083, NM(2516), SITE(61314)), Value(102.0), Value(61.0), Value(8.6), TX(6161), made(SHAPE(1115), {Value(44.0)})}; invoke(t94618, NM(37), SITE(61315), t94619, uint32_t(6)); }); });
(void)({ const Value t94620 = p_46080; ({ const Value t94621[] = {Value((-62.0)), Value(4.0), ({ const Value t94622 = p_46080; ({ const Value t94623[] = {S37_46081, get(v_46083, NM(0), SITE(61316))}; invoke(t94622, NM(1385), SITE(61317), t94623, uint32_t(2)); }); }), TX(5178), Value(67.0), Value(6.0), TX(5623), Value(13.0)}; invoke(t94620, NM(552), SITE(61318), t94621, uint32_t(8)); }); });
(void)({ const Value t94624 = p_46080; ({ const Value t94625[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6168)}; invoke(t94624, NM(231), SITE(61319), t94625, uint32_t(4)); }); });
(void)({ const Value t94626 = p_46080; ({ const Value t94627[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6163)}; invoke(t94626, NM(47), SITE(61320), t94627, uint32_t(5)); }); });
return undefined;
}
// function 6205
Value w6694(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46292 = c.fn->held_()[0]; const Value S37_46290 = c.fn->held_()[1]; const Value p_46289 = c.fn->held_()[2];  Value i_46294 = c[0]; Value f4_46295 = c[1]; 
if (truthy(({ const Value t95270 = v_46292; ({ const Value t95271[] = {Value((num(f4_46295) * num(get(S37_46290, NM(288), SITE(61743)))))}; invoke(t95270, NM(204), SITE(61744), t95271, uint32_t(1)); }); }))) {
(void)({ const Value t95272 = self; ({ const Value t95273[] = {p_46289, f4_46295, (({ double t95274 = (num(f4_46295) * num(get(S37_46290, NM(288), SITE(61745)))); less(Value(t95274), get(S37_46290, NM(1097), SITE(61746)), 3); }) ? TX(6275) : TX(6276))}; invoke(t95272, NM(1601), SITE(61747), t95273, uint32_t(3)); }); });
}
return undefined;
}
// marks 6679
Value w6735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46515 = c[0]; Value D9_46516 = c[1]; Value S37_46517 = c[2]; Value t_46518 = c[3]; Value o_46519 = c[4]; Value rpm_46520 = c[5]; Value on13_46521 = c[6]; Value rim4_46522 = c[7]; 
Value x_46523 = get(p_46515, NM(7), SITE(62360)); double size2_46524 = Jmax(6.4, (5.4 / num(get(p_46515, NM(135), SITE(62361)))));
if (truthy(({ const Value t95920 = ({ const Value t95918 = on13_46521; !truthy(t95918) ? t95918 : Value(({ Value t95917 = get(self, NM(420), SITE(62362)); less(t95917, Value((num(get(S37_46517, NM(1097), SITE(62363))) * 0.08)), 1); })); }); !truthy(t95920) ? t95920 : Value(({ double t95919 = (num(get(self, NM(420), SITE(62364))) - num(rpm_46520)); (t95919 > (num(get(S37_46517, NM(288), SITE(62365))) * 0.004)); })); }))) {
{
Value q2_46531 = f6736(Value(({ Value t95921 = get(self, NM(420), SITE(62366)); Jmin(num(t95921), num(get(S37_46517, NM(288), SITE(62367)))); })), D9_46516, S37_46517, rpm_46520, p_46515, rim4_46522, size2_46524);
if (truthy(q2_46531)) {
{
if (truthy(({ const Value t95922 = get(D9_46516, NM(2157), SITE(62368)); !truthy(t95922) ? t95922 : Value(!truthy(get(D9_46516, NM(1754), SITE(62369)))); }))) {
{
Value a2_46532 = ({ const Value t95923 = p_46515; ({ const Value t95924[] = {S37_46517, get(self, NM(420), SITE(62370))}; invoke(t95923, NM(1385), SITE(62371), t95924, uint32_t(2)); }); });
(void)({ const Value t95925 = p_46515; ({ const Value t95926[] = {get(S37_46517, NM(7), SITE(62372)), get(S37_46517, NM(8), SITE(62373)), a2_46532, TX(934), Value((num(get(S37_46517, NM(126), SITE(62374))) * 0.8)), Value(1.8), get(D9_46516, NM(2157), SITE(62375)), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t95925, NM(552), SITE(62376), t95926, uint32_t(9)); }); });
}
} else {
(void)({ const Value t95927 = p_46515; ({ const Value t95928[] = {({ const Value t95929 = get(D9_46516, NM(420), SITE(62377)); truthy(t95929) ? t95929 : TX(6318); }), Value(2.2), element(q2_46531, 0.0), element(q2_46531, 1.0), ({ Value t95930 = element(q2_46531, 0.0); add(t95930, Value((num(element(q2_46531, 2.0)) * size2_46524))); }), ({ Value t95931 = element(q2_46531, 1.0); add(t95931, Value((num(element(q2_46531, 3.0)) * size2_46524))); })}; invoke(t95927, NM(48), SITE(62378), t95928, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_46519, NM(271), SITE(62379)), Value(false)) && less(get(t_46518, NM(2394), SITE(62380)), Value(0.0), 1)) && ({ Value t95932 = get(t_46518, NM(2394), SITE(62381)); less(t95932, get(S37_46517, NM(288), SITE(62382)), 0); }))) {
{
Value q2_46533 = f6736(get(t_46518, NM(2394), SITE(62383)), D9_46516, S37_46517, rpm_46520, p_46515, rim4_46522, size2_46524);
if (truthy(q2_46533)) {
{
const Value t95933 = listOf(q2_46533); Value a2_46534 = element(t95933, 0.0); Value b_46535 = element(t95933, 1.0); Value c2_46536 = element(t95933, 2.0); Value s2_46537 = element(t95933, 3.0);
(void)({ const Value t95934 = x_46523; invoke(t95934, NM(159), SITE(62384), nullptr, uint32_t(0)); });
(void)({ const Value t95935 = x_46523; ({ const Value t95936[] = {a2_46534, b_46535}; invoke(t95935, NM(166), SITE(62385), t95936, uint32_t(2)); }); });
(void)({ const Value t95937 = x_46523; ({ const Value t95938[] = {Value(({ Value t95939 = add(a2_46534, Value(((num(c2_46536) * size2_46524) * 1.5))); (num(t95939) - ((num(s2_46537) * size2_46524) * 0.85)); })), ({ Value t95940 = add(b_46535, Value(((num(s2_46537) * size2_46524) * 1.5))); add(t95940, Value(((num(c2_46536) * size2_46524) * 0.85))); })}; invoke(t95937, NM(165), SITE(62386), t95938, uint32_t(2)); }); });
(void)({ const Value t95941 = x_46523; ({ const Value t95942[] = {({ Value t95943 = add(a2_46534, Value(((num(c2_46536) * size2_46524) * 1.5))); add(t95943, Value(((num(s2_46537) * size2_46524) * 0.85))); }), Value(({ Value t95944 = add(b_46535, Value(((num(s2_46537) * size2_46524) * 1.5))); (num(t95944) - ((num(c2_46536) * size2_46524) * 0.85)); }))}; invoke(t95941, NM(165), SITE(62387), t95942, uint32_t(2)); }); });
(void)({ const Value t95945 = x_46523; invoke(t95945, NM(164), SITE(62388), nullptr, uint32_t(0)); });
(void)({ const Value t95946 = TX(82); set(x_46523, NM(156), t95946, SITE(62389)); t95946; });
(void)({ const Value t95948 = ({ const Value t95947 = get(D9_46516, NM(266), SITE(62390)); truthy(t95947) ? t95947 : TX(1534); }); set(x_46523, NM(158), t95948, SITE(62391)); t95948; });
(void)({ const double t95949 = 2.6; set(x_46523, NM(162), Value(t95949), SITE(62392)); t95949; });
(void)({ const Value t95950 = x_46523; invoke(t95950, NM(163), SITE(62393), nullptr, uint32_t(0)); });
(void)({ const Value t95952 = ({ const Value t95951 = get(D9_46516, NM(2006), SITE(62394)); truthy(t95951) ? t95951 : TX(6319); }); set(x_46523, NM(25), t95952, SITE(62395)); t95952; });
(void)({ const Value t95953 = x_46523; invoke(t95953, NM(161), SITE(62396), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// bed3 6840
Value w6749(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_46595 = c.fn->held_()[0]; const Value cx_46604 = c.fn->held_()[1]; const Value y_46606 = c.fn->held_()[2];  Value r_46617 = c[0]; Value h4_46618 = c[1]; 
if ((!truthy(get(self, NM(762), SITE(62606))) && !truthy(get(self, NM(276), SITE(62607))))) {
return undefined;
}
(void)({ const Value t96141 = TX(6342); set(x_46595, NM(25), t96141, SITE(62608)); t96141; });
(void)({ const Value t96142 = x_46595; invoke(t96142, NM(159), SITE(62609), nullptr, uint32_t(0)); });
if (truthy(get(x_46595, NM(1507), SITE(62610)))) { (void)({ const Value t96143 = x_46595; ({ const Value t96144[] = {Value((num(cx_46604) - num(r_46617))), Value((num(y_46606) - num(h4_46618))), Value((num(r_46617) * 2.0)), Value((num(h4_46618) * 2.0)), h4_46618}; invoke(t96143, NM(1507), SITE(62611), t96144, uint32_t(5)); }); });
 } else { (void)({ const Value t96145 = x_46595; ({ const Value t96146[] = {Value((num(cx_46604) - num(r_46617))), Value((num(y_46606) - num(h4_46618))), Value((num(r_46617) * 2.0)), Value((num(h4_46618) * 2.0))}; invoke(t96145, NM(214), SITE(62612), t96146, uint32_t(4)); }); });
 }
(void)({ const Value t96147 = x_46595; invoke(t96147, NM(161), SITE(62613), nullptr, uint32_t(0)); });
return undefined;
}
// function 6885
Value w6754(const Call& c) { (void)c;   const Value c2_46635 = c.fn->held_()[0];  Value i_46637 = c[0]; 
return ({ const Value t96158[] = {({ const Value t96159 = c2_46635; ({ const Value t96160[] = {i_46637, add(i_46637, Value(2.0))}; invoke(t96159, NM(211), SITE(62620), t96160, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(62619)), undefined, t96158, uint32_t(2)); });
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
// noise 8425
Value w6957(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_47433 = c[0]; Value k_47434 = c[1]; Value x_47435 = c[2]; 
double i_47436 = std::floor(num(x_47435));
return Value(((num(({ const Value t98096[] = {({ const Value t98097[] = {seed2_47433, k_47434, Value(i_47436)}; call(G.hash_224, undefined, t98097, uint32_t(3)); }), ({ const Value t98098[] = {seed2_47433, k_47434, Value((i_47436 + 1.0))}; call(G.hash_224, undefined, t98098, uint32_t(3)); }), ({ const Value t98099[] = {Value((num(x_47435) - i_47436))}; call(G.S2_222, undefined, t98099, uint32_t(1)); })}; call(G.mix3_221, undefined, t98096, uint32_t(3)); })) * 2.0) - 1.0));
}
// function 8429
Value w6958(const Call& c) { (void)c;      
Value g_47437 = ({ const Value t98100[] = {Value(8192.0)}; construct(global(NM(510), SITE(64424)), t98100, uint32_t(1)); });
double q2_47438 = 1234567.0;
{ double i_47439 = 0.0;
for (; (i_47439 < 8192.0); (i_47439 = (i_47439 + 1.0))) {
{
(void)(q2_47438 = double(i32((Jimul(({ double t98102 = q2_47438; double(i32(t98102) ^ i32(double(u32(q2_47438) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t98105 = i_47439; ({ const double t98104 = (double(u32(({ double t98103 = q2_47438; double(i32(t98103) ^ i32(double(u32(q2_47438) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_47437, Value(t98105), Value(t98104)); t98104; }); });
}
} }
return g_47437;
}
// make 9575
Value w7046(const Call& c) { Globals& G = *now_; (void)c;     Value r_47960 = c[0]; Value g_47961 = c[1]; Value b_47962 = c[2]; Value n3_47963 = c[3]; 
Value cv_47964 = ({ const Value t99047 = global(NM(5), SITE(65212)); ({ const Value t99048[] = {TX(18)}; invoke(t99047, NM(39), SITE(65213), t99048, uint32_t(1)); }); });
(void)({ const double t99050 = ({ const double t99049 = G.S3_339; set(cv_47964, NM(40), Value(t99049), SITE(65214)); t99049; }); set(cv_47964, NM(27), Value(t99050), SITE(65215)); t99050; });
Value c2_47965 = ({ const Value t99051 = cv_47964; ({ const Value t99052[] = {TX(19)}; invoke(t99051, NM(41), SITE(65216), t99052, uint32_t(1)); }); });
if (!truthy(({ Value t99054; t99054 = ({ const Value t99055 = c2_47965; if (t99055.none()) goto L99053; get(t99055, NM(42), SITE(65217)); }); L99053: t99054; }))) {
return null;
}
double turn5_47966 = (num(n3_47963) * 2.1); double q2_47967 = (1.0 + (0.12 * (num(n3_47963) - 1.0)));
for (Walk t99056(({ const Value t99059 = G.LOBES_340; invoke(t99059, NM(51), SITE(65218), nullptr, uint32_t(0)); })); t99056.next();) { const Value t99057 = listOf(t99056.now()); Value i_47968 = element(t99057, 0.0); const Value t99058 = listOf(element(t99057, 1.0)); Value x_47969 = element(t99058, 0.0); Value y_47970 = element(t99058, 1.0); Value w_47971 = element(t99058, 2.0);
{
double X_47972 = ({ double t99062 = (G.S3_339 / 2.0); (t99062 + ((({ double t99061 = ({ double t99060 = (num(x_47969) * std::cos(turn5_47966)); (t99060 - (num(y_47970) * std::sin(turn5_47966))); }); (t99061 * G.S3_339); }) / 2.0) * q2_47967)); }); double Y_47973 = ({ double t99065 = (G.S3_339 / 2.0); (t99065 + (({ double t99064 = ({ double t99063 = (num(x_47969) * std::sin(turn5_47966)); (t99063 + (num(y_47970) * std::cos(turn5_47966))); }); (t99064 * G.S3_339); }) / 2.0)); }); double R3_47974 = ({ double t99067 = ((num(w_47971) * G.S3_339) / 2.0); (t99067 * (1.0 + (0.1 * (Jmod(({ double t99066 = (num(i_47968) * 7.0); (t99066 + (num(n3_47963) * 3.0)); }), 3.0) - 1.0)))); }); Value t_47975 = ({ const Value t99068 = c2_47965; ({ const Value t99069[] = {Value(X_47972), Value(Y_47973), Value(0.0), Value(X_47972), Value(Y_47973), Value(R3_47974)}; invoke(t99068, NM(42), SITE(65219), t99069, uint32_t(6)); }); });
(void)({ const Value t99070 = t_47975; ({ const Value t99071[] = {Value(0.0), glue({TX(85), r_47960, TX(1), g_47961, TX(1), b_47962, TX(6457)})}; invoke(t99070, NM(43), SITE(65220), t99071, uint32_t(2)); }); });
(void)({ const Value t99072 = t_47975; ({ const Value t99073[] = {Value(0.55), glue({TX(85), r_47960, TX(1), g_47961, TX(1), b_47962, TX(1364)})}; invoke(t99072, NM(43), SITE(65221), t99073, uint32_t(2)); }); });
(void)({ const Value t99074 = t_47975; ({ const Value t99075[] = {Value(1.0), glue({TX(85), r_47960, TX(1), g_47961, TX(1), b_47962, TX(254)})}; invoke(t99074, NM(43), SITE(65222), t99075, uint32_t(2)); }); });
(void)({ const Value t99076 = t_47975; set(c2_47965, NM(25), t99076, SITE(65223)); t99076; });
(void)({ const Value t99077 = c2_47965; ({ const Value t99078[] = {Value(0.0), Value(0.0), Value(G.S3_339), Value(G.S3_339)}; invoke(t99077, NM(44), SITE(65224), t99078, uint32_t(4)); }); });
}
}
return cv_47964;
}
// kids 10657
Value w7080(const Call& c) { (void)c;     Value K_48122 = c[0]; Value i_48123 = c[1]; Value o_48124 = c[2]; 
return ({ Obj* t99250 = object(3); copyInto(t99250, ({ const Value t99251 = K_48122; ({ const Value t99252[] = {i_48123}; invoke(t99251, NM(353), SITE(65325), t99252, uint32_t(1)); }); })); t99250->put(NM(135), Value(0.7)); copyInto(t99250, o_48124); Value{t99250}; });
}
// scale 11046
Value w7109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48207 = c[0]; Value b_48208 = c[1]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)(G.kx_414 = Value((num(G.kx_414) * num(a2_48207))));
(void)(G.ky_415 = Value((num(G.ky_415) * num(b_48208))));
(void)({ const Value t99383 = get(G.P2_404, NM(155), SITE(65418)); ({ const Value t99384[] = {self, a2_48207, b_48208}; invoke(t99383, NM(226), SITE(65419), t99384, uint32_t(3)); }); });
return undefined;
}
// r 11955
Value w7180(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48614 = c.fn->held_()[0]; Box* i_48650 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_48654 = c[0]; 
return ({ const Value t100530[] = {get(get(K_48614, NM(119), SITE(66264)), NM(106), SITE(66265)), add(Value(1480.0), e_48654), i_48650->v}; call(G.hash_224, undefined, t100530, uint32_t(3)); });
}
// alphut 13510
Value w7299(const Call& c) { Globals& G = *now_; (void)c;     Value K_49330 = c[0]; Value i_49331 = c[1]; Value T4_49332 = c[2]; 
Value w_49333 = ({ const Value t102093[] = {K_49330, get(T4_49332, NM(83), SITE(67231)), add(get(T4_49332, NM(8), SITE(67232)), Value(1.0)), get(T4_49332, NM(235), SITE(67233)), get(i_49331, NM(106), SITE(67234)), get(T4_49332, NM(240), SITE(67235)), Value(less(({ const Value t102094 = T4_49332; ({ const Value t102095[] = {Value(1.0)}; invoke(t102094, NM(126), SITE(67236), t102095, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_549, undefined, t102093, uint32_t(7)); });
if (less(({ const Value t102096 = T4_49332; ({ const Value t102097[] = {Value(2.0)}; invoke(t102096, NM(126), SITE(67237), t102097, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t102098[] = {K_49330, ({ Value t102100 = get(T4_49332, NM(83), SITE(67238)); add(t102100, Value(({ Value t102099 = add(w_49333, Value(5.0)); (num(t102099) * num(get(T4_49332, NM(235), SITE(67239)))); }))); }), add(get(T4_49332, NM(8), SITE(67240)), Value(1.0)), Value((num(get(T4_49332, NM(235), SITE(67241))) * 0.8)), add(get(i_49331, NM(106), SITE(67242)), Value(3.0)), get(T4_49332, NM(240), SITE(67243)), Value(less(({ const Value t102101 = T4_49332; ({ const Value t102102[] = {Value(1.0)}; invoke(t102101, NM(126), SITE(67244), t102102, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_549, undefined, t102098, uint32_t(7)); });
}
if (less(({ const Value t102103 = T4_49332; ({ const Value t102104[] = {Value(3.0)}; invoke(t102103, NM(126), SITE(67245), t102104, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t102105[] = {K_49330, ({ Value t102107 = get(T4_49332, NM(83), SITE(67246)); add(t102107, Value(({ double t102106 = (num(w_49333) * 0.7); (t102106 * num(get(T4_49332, NM(235), SITE(67247)))); }))); }), Value(({ Value t102108 = get(T4_49332, NM(8), SITE(67248)); (num(t102108) - (4.6 * num(get(T4_49332, NM(235), SITE(67249))))); })), get(T4_49332, NM(235), SITE(67250)), ({ const Value t102109 = T4_49332; ({ const Value t102110[] = {Value(4.0)}; invoke(t102109, NM(126), SITE(67251), t102110, uint32_t(1)); }); })}; call(G.smoke_548, undefined, t102105, uint32_t(5)); });
}
if ((less(({ const Value t102111 = T4_49332; ({ const Value t102112[] = {Value(5.0)}; invoke(t102111, NM(126), SITE(67252), t102112, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T4_49332, NM(235), SITE(67253)), Value(0.8), 1))) {
(void)({ double t102114 = ({ Value t102113 = get(T4_49332, NM(83), SITE(67254)); (num(t102113) - (2.5 * num(get(T4_49332, NM(235), SITE(67255))))); }); Value t102115 = get(T4_49332, NM(8), SITE(67256)); Value t102116 = get(T4_49332, NM(235), SITE(67257)); f230(K_49330, Value(t102114), t102115, t102116, 6.0, get(i_49331, NM(106), SITE(67258))); });
}
return undefined;
}
// function 13676
Value w7315(const Call& c) { (void)c;   const Value K_49426 = c.fn->held_()[0]; const Value i_49427 = c.fn->held_()[1]; const Value P14_49429 = c.fn->held_()[2];  Value q2_49455 = c[0]; 
return Value(({ Value t102488 = element(q2_49455, 1.0); less(t102488, Value((f7312(element(q2_49455, 0.0), K_49426, i_49427, P14_49429) + 24.0)), 1); }));
}
// cap 13970
Value w7344(const Call& c) { (void)c;     Value K_49637 = c[0]; Value P14_49638 = c[1]; Value l_49639 = c[2]; Value down5_49640 = c[3]; 
if (less(lengthOf(l_49639, SITE(67824)), Value(3.0), 0)) {
return undefined;
}
Value low9_49641 = Value(array());
{ double e_49642 = (num(lengthOf(l_49639, SITE(67825))) - 1.0);
for (; (e_49642 >= 0.0); (e_49642 = (e_49642 - 1.0))) {
{
(void)({ const Value t102926 = low9_49641; ({ const Value t102927[] = {listed({element(element(l_49639, e_49642), 0.0), ({ const Value t102928[] = {element(l_49639, e_49642)}; call(down5_49640, undefined, t102928, uint32_t(1)); })})}; invoke(t102926, NM(2), SITE(67826), t102927, uint32_t(1)); }); });
if (truthy(e_49642)) {
{
double a2_49643 = (num(({ Value t102929 = element(element(l_49639, e_49642), 0.0); add(t102929, element(element(l_49639, (e_49642 - 1.0)), 0.0)); })) / 2.0);
double y_49644 = (num(({ Value t102930 = element(element(l_49639, e_49642), 1.0); add(t102930, element(element(l_49639, (e_49642 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t102931 = low9_49641; ({ const Value t102932[] = {listed({Value(a2_49643), Value(Jmin((y_49644 - 3.0), ((num(({ Value t102935 = ({ const Value t102933[] = {element(l_49639, e_49642)}; call(down5_49640, undefined, t102933, uint32_t(1)); }); add(t102935, ({ const Value t102934[] = {element(l_49639, (e_49642 - 1.0))}; call(down5_49640, undefined, t102934, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t102931, NM(2), SITE(67827), t102932, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t102936 = P14_49638; ({ const Value t102937[] = {({ Arr* t102938 = array(2); spread(t102938, l_49639); spread(t102938, low9_49641); Value{t102938}; }), ({ const Value t102939 = K_49637; ({ const Value t102940[] = {({ const Value t102941 = K_49637; ({ const Value t102942[] = {get(get(K_49637, NM(171), SITE(67828)), NM(78), SITE(67829)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_49637, NM(171), SITE(67830)), NM(263), SITE(67831))))))}; invoke(t102941, NM(234), SITE(67832), t102942, uint32_t(3)); }); })}; invoke(t102939, NM(233), SITE(67833), t102940, uint32_t(1)); }); }), Value(false)}; invoke(t102936, NM(245), SITE(67834), t102937, uint32_t(3)); }); });
return undefined;
}
// function 16279
Value w7468(const Call& c) { Globals& G = *now_; (void)c;     Value K_50692 = c[0]; Value i_50693 = c[1]; Value T4_50694 = c[2]; 
Value g_50695 = ({ const Value t106382 = K_50692; ({ const Value t106383[] = {Value(0.5), get(T4_50694, NM(235), SITE(70159))}; invoke(t106382, NM(30), SITE(70160), t106383, uint32_t(2)); }); }); double m3_50696 = (num(get(T4_50694, NM(235), SITE(70161))) * num(g_50695)); double n3_50697 = (9.0 + double(i32((num(({ const Value t106384 = T4_50694; ({ const Value t106385[] = {Value(1.0)}; invoke(t106384, NM(126), SITE(70162), t106385, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_50698 = ({ const Value t106386[] = {K_50692, i_50693}; call(G.regionAt_581, undefined, t106386, uint32_t(2)); }); Value l_50699 = Value(array());
{ double e_50703 = 0.0;
for (; (e_50703 < n3_50697); (e_50703 = (e_50703 + 1.0))) {
{
double back5_50704 = double(i32(e_50703) & i32(1.0)); double a2_50705 = ({ double t106390 = ((e_50703 - (n3_50697 / 2.0)) * 10.5); (t106390 + (4.0 * (num(({ const Value t106388 = T4_50694; ({ const Value t106389[] = {Value(2.0), Value(e_50703)}; invoke(t106388, NM(126), SITE(70163), t106389, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back5_50704) && (a2_50705 > (-14.0))) && (a2_50705 < 24.0))) {
continue;
}
(void)({ const Value t106391 = l_50699; ({ const Value t106392[] = {listed({Value(a2_50705), Value((truthy(back5_50704) ? 3.4 : 0.0)), Value(e_50703)})}; invoke(t106391, NM(2), SITE(70164), t106392, uint32_t(1)); }); });
}
} }
(void)({ const Value t106393 = l_50699; ({ const Value t106394[] = {Value(function(w7469, "", 2, {}, 2))}; invoke(t106393, NM(67), SITE(70165), t106394, uint32_t(1)); }); });
Value P14_50700 = f126(K_50692, T4_50694, made(SHAPE(807), {g_50695})); Value P1_50701 = f126(K_50692, T4_50694, made(SHAPE(1267), {g_50695, Value(1.6)})); Value house7_50702 = Value(function(w7470, "house7", 1, {K_50692, T4_50694, Value(m3_50696), i_50693}, 2));
(void)({ const Value t106395 = P14_50700; ({ const Value t106396[] = {listed({listed({Value((((-n3_50697) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_50697) * 5.6)), Value(3.6)}), listed({Value((n3_50697 * 5.6)), Value(3.6)}), listed({Value(((n3_50697 * 5.6) + 16.0)), Value((-2.0))})}), get(T4_50694, NM(1288), SITE(70166)), Value(false)}; invoke(t106395, NM(245), SITE(70167), t106396, uint32_t(3)); }); });
(void)({ const Value t106397 = P14_50700; ({ const Value t106398[] = {Value((((-n3_50697) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50693, NM(106), SITE(70168))), 5.0))}; invoke(t106397, NM(261), SITE(70169), t106398, uint32_t(5)); }); });
for (Walk t106399(l_50699); t106399.next();) { Value q2_50711 = t106399.now();
if (truthy(element(q2_50711, 1.0))) {
(void)({ const Value t106400[] = {q2_50711}; call(house7_50702, undefined, t106400, uint32_t(1)); });
}
}
{ double e_50712 = 0.0;
for (; (e_50712 < 3.0); (e_50712 = (e_50712 + 1.0))) {
(void)({ const Value t106402 = P14_50700; ({ const Value t106403[] = {Value(({ double t106406 = (((-n3_50697) * 4.0) + ((e_50712 * n3_50697) * 3.7)); (t106406 + (6.0 * num(({ const Value t106404 = T4_50694; ({ const Value t106405[] = {Value(7.0), Value(e_50712)}; invoke(t106404, NM(126), SITE(70170), t106405, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t106407 = T4_50694; ({ const Value t106408[] = {Value(8.0), Value(e_50712)}; invoke(t106407, NM(126), SITE(70171), t106408, uint32_t(2)); }); }))))), TX(82), Value(({ double t106409 = e_50712; (t106409 + Jmod(num(get(i_50693, NM(106), SITE(70172))), 4.0)); }))}; invoke(t106402, NM(261), SITE(70173), t106403, uint32_t(5)); }); });
} }
(void)({ const Value t106410 = P1_50701; ({ const Value t106411[] = {Value((-6.0)), Value(function(w7471, "", 0, {P1_50701, i_50693, type_50698}, 2))}; invoke(t106410, NM(242), SITE(70174), t106411, uint32_t(2)); }); });
for (Walk t106412(l_50699); t106412.next();) { Value q2_50713 = t106412.now();
if (!truthy(element(q2_50713, 1.0))) {
(void)({ const Value t106413[] = {q2_50713}; call(house7_50702, undefined, t106413, uint32_t(1)); });
}
}
(void)({ const Value t106414 = P14_50700; ({ const Value t106415[] = {Value(((n3_50697 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(82), Value(3.0)}; invoke(t106414, NM(261), SITE(70175), t106415, uint32_t(5)); }); });
return undefined;
}
// function 17300
Value w7563(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51249 = c.fn->held_()[0];  Value K_51250 = c[0]; Value i_51251 = c[1]; Value T4_51252 = c[2]; 
if ((!truthy(({ const Value t107658[] = {K_51250}; call(G.dug_628, undefined, t107658, uint32_t(1)); })) || less(({ const Value t107659[] = {K_51250, i_51251}; call(G.inPit_627, undefined, t107659, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t107660 = G.sights2_577; const Value t107661 = element(t107660, k_51249); ({ const Value t107662[] = {K_51250, i_51251, T4_51252}; call(t107661, t107660, t107662, uint32_t(3)); }); });
} else {
if (less(({ const Value t107663[] = {K_51250, i_51251}; call(G.inPit_627, undefined, t107663, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t107664 = G.sights2_577; ({ Arr* t107665 = array(2); t107665->push(K_51250); spread(t107665, ({ const Value t107666[] = {K_51250, i_51251, T4_51252, Value((520.0 + (90.0 * num(({ const Value t107667 = T4_51252; ({ const Value t107668[] = {Value(40.0)}; invoke(t107667, NM(126), SITE(70932), t107668, uint32_t(1)); }); })))))}; call(G.move_625, undefined, t107666, uint32_t(4)); })); const Value t107665r = invoke(t107664, NM(2674), SITE(70933), t107665->a, uint32_t(t107665->n)); keep(t107665); t107665r; }); });
}
}
return undefined;
}
// fleamarket 18264
Value w7635(const Call& c) { Globals& G = *now_; (void)c;     Value K_51585 = c[0]; Value q2_51586 = c[1]; Value T4_51587 = c[2]; 
Value P14_51588 = f126(K_51585, T4_51587, undefined);
{ double e_51589 = 0.0;
for (; (e_51589 < 4.0); (e_51589 = (e_51589 + 1.0))) {
{
double a2_51590 = ((e_51589 - 1.5) * 4.0);
(void)({ const Value t108447[] = {P14_51588, Value((a2_51590 - 1.4)), Value(2.8)}; call(G.table_646, undefined, t108447, uint32_t(3)); });
{ double u_51591 = 0.0;
for (; (u_51591 < 6.0); (u_51591 = (u_51591 + 1.0))) {
(void)({ const Value t108449 = P14_51588; ({ const Value t108450[] = {Value(((a2_51590 - 1.3) + (u_51591 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t108451[] = {get(q2_51586, NM(110), SITE(71430)), Value(e_51589), Value(u_51591)}; call(G.hash_224, undefined, t108451, uint32_t(3)); }))))), ({ Value t108453 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t108453, double(i32((num(({ const Value t108452[] = {get(q2_51586, NM(110), SITE(71431)), Value(u_51591), Value(e_51589)}; call(G.hash_224, undefined, t108452, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t108449, NM(82), SITE(71432), t108450, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_51589) & i32(1.0)))) {
(void)({ const Value t108454[] = {P14_51588, Value(a2_51590), Value(2.6), Value(1.5), ({ Value t108455 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t108455, double(i32(e_51589) >> (u32(1.0) & 31))); })}; call(G.umbrella_645, undefined, t108454, uint32_t(5)); });
}
(void)({ const Value t108456 = P14_51588; ({ const Value t108457[] = {listed({listed({listed({Value((a2_51590 + 1.8)), Value(0.0)}), listed({Value((a2_51590 + 1.8)), Value(1.7)}), listed({Value((a2_51590 + 3.0)), Value(1.7)}), listed({Value((a2_51590 + 3.0)), Value(0.0)})})}), get(P14_51588, NM(239), SITE(71433)), Value(0.9)}; invoke(t108456, NM(246), SITE(71434), t108457, uint32_t(3)); }); });
{ double u_51592 = 0.0;
for (; (u_51592 < 4.0); (u_51592 = (u_51592 + 1.0))) {
(void)({ const Value t108459 = P14_51588; ({ const Value t108460[] = {Value(((a2_51590 + 1.9) + (u_51592 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t108461 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t108461, u_51592); }), Value(false)}; invoke(t108459, NM(82), SITE(71435), t108460, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t108462[] = {K_51585}; call(G.out_640, undefined, t108462, uint32_t(1)); }))) {
{ double e_51593 = 0.0;
for (; (e_51593 < 7.0); (e_51593 = (e_51593 + 1.0))) {
(void)({ const Value t108464[] = {K_51585, q2_51586, Value(((-7.0) + (e_51593 * 2.3))), made(SHAPE(187), {Value((truthy(double(i32(e_51593) & i32(1.0))) ? 1.0 : (-1.0))), ((e_51593 == 3.0) ? TX(72) : ({ 0.0; undefined; }))}), Value(e_51593)}; call(G.one2_642, undefined, t108464, uint32_t(5)); });
} }
}
return undefined;
}
// scots 18609
Value w7669(const Call& c) { (void)c;     Value set7_51793 = c[0]; Value h4_51794 = c[1]; 
return ({ const Value t109070[] = {Value(6.0), Value(function(w7670, "", 1, {h4_51794}, 2))}; call(set7_51793, undefined, t109070, uint32_t(2)); });
}
// honk 20823
Value w7743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_51970 = c[0]; Value how_51971 = c[1]; Value why_51972 = c[2]; 
Value c2_51973 = ({ const Value t109357[] = {o_51970}; call(G.classOf_744, undefined, t109357, uint32_t(1)); });
if (truthy(({ const Value t109358 = G.SILENT_743; ({ const Value t109359[] = {get(o_51970, NM(135), SITE(71972))}; invoke(t109358, NM(57), SITE(71973), t109359, uint32_t(1)); }); }))) {
return Value(false);
}
Value own8_51974 = ({ const Value t109363 = ({ Value t109361; t109361 = ({ const Value t109362 = get(get(self, NM(1154), SITE(71974)), NM(1548), SITE(71975)); if (t109362.none()) goto L109360; element(t109362, c2_51973); }); L109360: t109361; }); truthy(t109363) ? t109363 : element(G.SETS_741, c2_51973); });
Value name_51975 = element(own8_51974, ({ Value t109364 = get(o_51970, NM(49), SITE(71976)); Jmod(num(t109364), num(lengthOf(own8_51974, SITE(71977)))); }));
if (({ Value t109365 = name_51975; equal(t109365, get(self, NM(1271), SITE(71978))); })) {
(void)(name_51975 = element(own8_51974, ({ Value t109366 = add(get(o_51970, NM(49), SITE(71979)), Value(1.0)); Jmod(num(t109366), num(lengthOf(own8_51974, SITE(71980)))); })));
}
if (({ Value t109367 = name_51975; equal(t109367, get(self, NM(1271), SITE(71981))); })) {
return Value(false);
}
if (truthy(({ const Value t109371 = ({ const bool t109370 = (equal(c2_51973, TX(1285)) && equal(how_51971, Value(G.LONG_749))); !t109370 ? Value(t109370) : ({ const Value t109368 = own8_51974; ({ const Value t109369[] = {TX(6652)}; invoke(t109368, NM(277), SITE(71982), t109369, uint32_t(1)); }); }); }); !truthy(t109371) ? t109371 : Value(!equal(get(self, NM(1271), SITE(71983)), TX(6652))); }))) {
(void)(name_51975 = TX(6652));
}
(void)({ const Value t109372 = name_51975; set(self, NM(1271), t109372, SITE(71984)); t109372; });
(void)({ Value t109375 = get(self, NM(2277), SITE(71986)); ({ const Value t109374 = add(({ const Value t109373 = element(get(self, NM(2277), SITE(71985)), why_51972); truthy(t109373) ? t109373 : Value(0.0); }), Value(1.0)); put(t109375, why_51972, t109374); t109374; }); });
(void)({ const Value t109376 = get(self, NM(830), SITE(71987)); ({ const Value t109377[] = {made(SHAPE(1311), {TX(306), ({ Value t109378 = G.number_739; element(t109378, name_51975); }), name_51975, how_51971, Value(({ Value t109379 = get(o_51970, NM(77), SITE(71988)); (num(t109379) - num(get(get(self, NM(830), SITE(71989)), NM(77), SITE(71990)))); })), ({ const Value t109380 = self; ({ const Value t109381[] = {o_51970}; invoke(t109380, NM(84), SITE(71991), t109381, uint32_t(1)); }); }), Value(({ Value t109382 = get(o_51970, NM(167), SITE(71992)); (num(t109382) * num(get(o_51970, NM(114), SITE(71993)))); })), why_51972}), Value(true)}; invoke(t109376, NM(2), SITE(71994), t109377, uint32_t(2)); }); });
return Value(true);
}
// function 20990
Value w7759(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_52055 = c[0]; 
return ({ const Value t109639 = self; ({ const Value t109640[] = {q2_52055, Value(G.TAP_747), TX(6657)}; invoke(t109639, NM(2683), SITE(72278), t109640, uint32_t(3)); }); });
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
// dirt 22475
Value w7898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52743 = c[0]; Value t_52744 = c[1]; Value me_52745 = c[2]; Value W8_52746 = c[3]; Value t111359 = c[4]; if (t111359.undef()) t111359 = ({ const Value t111360 = self; ({ const Value t111361[] = {o_52743, t_52744, me_52745, W8_52746}; invoke(t111360, NM(74), SITE(74084), t111361, uint32_t(4)); }); }); Value list5_52747 = t111359; 
Value E2_52748 = ({ const Value t111362 = self; ({ const Value t111363[] = {o_52743, W8_52746}; invoke(t111362, NM(1305), SITE(74085), t111363, uint32_t(2)); }); }); Value h4_52749 = ({ const Value t111364[] = {o_52743}; call(G.halfOf_798, undefined, t111364, uint32_t(1)); }); Value z0_52750 = ({ const Value t111365 = self; ({ const Value t111366[] = {o_52743}; invoke(t111365, NM(108), SITE(74086), t111366, uint32_t(1)); }); });
Value best2_52751 = null;
for (Walk t111367(listed({Value(1.0), Value((-1.0))})); t111367.next();) { Value side7_52752 = t111367.now();
{
if (truthy(({ const Value t111368 = get(E2_52748, NM(505), SITE(74087)); !truthy(t111368) ? t111368 : Value(!equal(side7_52752, get(o_52743, NM(114), SITE(74088)))); }))) {
continue;
}
Value end_52753 = ({ const Value t111369 = self; ({ const Value t111370[] = {o_52743, side7_52752}; invoke(t111369, NM(187), SITE(74089), t111370, uint32_t(2)); }); });
for (Walk t111371(listed({Value(0.5), Value(0.3), Value(G.TIGHT_800)})); t111371.next();) { Value air_52754 = t111371.now();
{
Value want_52755 = (less(side7_52752, Value(0.0), 1) ? Value(((num(get(me_52745, NM(95), SITE(74090))) - num(h4_52749)) - num(air_52754))) : add(add(get(me_52745, NM(96), SITE(74091)), h4_52749), air_52754)); double z_52756 = (less(side7_52752, Value(0.0), 1) ? Jmin(num(want_52755), num(add(get(E2_52748, NM(1054), SITE(74092)), h4_52749))) : Jmax(num(want_52755), (num(get(E2_52748, NM(624), SITE(74093))) - num(h4_52749))));
if ((less(side7_52752, Value(0.0), 1) ? less(Value(z_52756), end_52753, 0) : less(Value(z_52756), end_52753, 1))) {
continue;
}
Value slack_52757 = ({ const Value t111372 = self; ({ const Value t111373[] = {o_52743, z0_52750, Value(z_52756), h4_52749, list5_52747, Value(Jmin(num(air_52754), G.GAP_799))}; invoke(t111372, NM(210), SITE(74094), t111373, uint32_t(6)); }); });
if (truthy(({ const bool t111376 = equal(slack_52757, null); t111376 ? Value(t111376) : ({ const Value t111374 = self; ({ const Value t111375[] = {o_52743, Value(z_52756), get(E2_52748, NM(553), SITE(74095))}; invoke(t111374, NM(2758), SITE(74096), t111375, uint32_t(3)); }); }); }))) {
continue;
}
Value u_52758 = ({ Value t111379 = ({ const Value t111377 = self; ({ const Value t111378[] = {o_52743, Value((z_52756 - num(z0_52750)))}; invoke(t111377, NM(2520), SITE(74097), t111378, uint32_t(2)); }); }); add(t111379, Value((!equal(side7_52752, get(o_52743, NM(114), SITE(74098))) ? 1.0 : 0.0))); });
if ((!truthy(best2_52751) || less(u_52758, get(best2_52751, NM(853), SITE(74099)), 0))) {
(void)(best2_52751 = made(SHAPE(1342), {Value(z_52756), slack_52757, u_52758, Value(true), Value(!equal(side7_52752, get(o_52743, NM(114), SITE(74100)))), get(self, NM(457), SITE(74101))}));
}
break;
}
}
}
}
return best2_52751;
}
// soon 22874
Value w7940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t111901 = c[0]; if (t111901.undef()) t111901 = get(get(self, NM(830), SITE(74612)), NM(167), SITE(74613)); Value v_52964 = t111901; 
return ({ const Value t111902[] = {Value(((22.0 - std::fabs(num(v_52964))) / 11.0))}; call(G.clamp4_220, undefined, t111902, uint32_t(1)); });
}
// function 23462
Value w7980(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53222 = c[0]; 
return ({ const bool t112821 = !truthy(element(q2_53222, 3.0)); t112821 ? Value(t112821) : ({ const Value t112818 = q2_53222; const Value t112819 = element(t112818, Value(3.0)); ({ const Value t112820[] = {get(self, NM(939), SITE(75608))}; call(t112819, t112818, t112820, uint32_t(1)); }); }); });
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
// drink 24836
Value w8048(const Call& c) { Globals& G = *now_; (void)c;     Value t_53711 = c[0]; 
Value u_53712 = ({ const Value t114517[] = {t_53711, Value(5.0), Value(1.4)}; call(G.tog_855, undefined, t114517, uint32_t(3)); });
return made(SHAPE(1367), {({ const Value t114518[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_53712}; call(G.mid2_856, undefined, t114518, uint32_t(3)); }), G.E_858, Value(((-0.35) * num(u_53712)))});
}
// kerb 29197
Value w8251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54259 = c[0]; Value side7_54260 = c[1]; 
Value w_54261 = get(self, NM(4), SITE(78028)); Value c2_54262 = ({ const Value t115426 = w_54261; ({ const Value t115427[] = {X_54259}; invoke(t115426, NM(87), SITE(78029), t115427, uint32_t(1)); }); });
if (truthy(({ const Value t115431 = ({ const Value t115430 = ({ const Value t115429 = ({ const Value t115428 = get(w_54261, NM(92), SITE(78030)); truthy(t115428) ? t115428 : get(self, NM(325), SITE(78031)); }); truthy(t115429) ? t115429 : Value(!truthy(get(get(c2_54262, NM(90), SITE(78032)), NM(99), SITE(78033)))); }); truthy(t115430) ? t115430 : Value(((num(X_54259) - num(get(c2_54262, NM(98), SITE(78034)))) < 420.0)); }); truthy(t115431) ? t115431 : Value(((num(get(c2_54262, NM(75), SITE(78035))) - num(X_54259)) < 420.0)); }))) {
return Value(false);
}
Value q2_54263 = ({ const Value t115432 = w_54261; ({ const Value t115433[] = {X_54259}; invoke(t115432, NM(116), SITE(78036), t115433, uint32_t(1)); }); });
if (less(get(q2_54263, NM(505), SITE(78037)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t115434(({ const Value t115435 = w_54261; ({ const Value t115436[] = {Value((num(X_54259) - 300.0)), add(X_54259, Value(300.0))}; invoke(t115435, NM(74), SITE(78038), t115436, uint32_t(2)); }); })); t115434.next();) { Value i_54264 = t115434.now();
if (((((equal(get(i_54264, NM(56), SITE(78039)), TX(196)) && (std::fabs((num(get(i_54264, NM(77), SITE(78040))) - num(X_54259))) < 55.0)) || ((equal(get(i_54264, NM(56), SITE(78041)), TX(40)) || equal(get(i_54264, NM(56), SITE(78042)), TX(41))) && ({ double t115437 = std::fabs((num(get(i_54264, NM(77), SITE(78043))) - num(X_54259))); less(Value(t115437), add(get(G.STOP_672, NM(100), SITE(78044)), Value(45.0)), 0); }))) || (((equal(get(i_54264, NM(56), SITE(78045)), TX(56)) || equal(get(i_54264, NM(56), SITE(78046)), TX(47))) && less(X_54259, Value((num(get(i_54264, NM(77), SITE(78047))) - 40.0)), 1)) && less(X_54259, add(get(i_54264, NM(75), SITE(78048)), Value(40.0)), 0))) || (((equal(get(i_54264, NM(56), SITE(78049)), TX(172)) && less(get(i_54264, NM(108), SITE(78050)), Value(62.0), 0)) && less(side7_54260, Value(0.0), 0)) && (std::fabs((num(get(i_54264, NM(77), SITE(78051))) - num(X_54259))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// function 30548
Value w8383(const Call& c) { (void)c;   const Value i_54677 = c.fn->held_()[0];  Value g2_54688 = c[0]; 
return Value((equal(get(g2_54688, NM(519), SITE(79147)), TX(1108)) && (std::fabs(({ Value t116825 = get(g2_54688, NM(77), SITE(79148)); (num(t116825) - num(get(i_54677, NM(77), SITE(79149)))); })) < 60.0)));
}
// function 31368
Value w8442(const Call& c) { (void)c;   const Value S37_54920 = c.fn->held_()[0]; const Value X_54925 = c.fn->held_()[1];  Value a2_54929 = c[0]; Value i_54930 = c[1]; 
return ({ const Value t117845 = a2_54929; ({ const Value t117846[] = {({ Value t117847 = get(S37_54920, NM(7), SITE(80086)); add(t117847, element(X_54925, i_54930)); }), ({ Value t117848 = get(S37_54920, NM(108), SITE(80087)); add(t117848, Value((less(i_54930, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t117845, NM(918), SITE(80088), t117846, uint32_t(2)); }); });
}
// function 32576
static Sleeper g8455(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_54960 = c.fn->held_()[0]; const Value S37_54958 = c.fn->held_()[1]; const Value p_54962 = c.fn->held_()[2]; const Value o_54961 = c.fn->held_()[3];  
while (truthy(({ const Value t117911 = ({ const bool t117910 = less(get(car3_54960, NM(7), SITE(80130)), Value(85.0), 0); !t117910 ? Value(t117910) : ({ const Value t117908 = get(get(get(S37_54958, NM(873), SITE(80131)), NM(1399), SITE(80132)), NM(183), SITE(80133)); ({ const Value t117909[] = {get(car3_54960, NM(236), SITE(80134))}; invoke(t117908, NM(277), SITE(80135), t117909, uint32_t(1)); }); }); }); !truthy(t117911) ? t117911 : Value(!truthy(get(p_54962, NM(928), SITE(80136)))); }))) {
{
(void)({ const Value t117914 = ({ Value t117913 = get(car3_54960, NM(7), SITE(80137)); add(t117913, ({ const Value t117912 = get(o_54961, NM(237), SITE(80138)); truthy(t117912) ? t117912 : Value(0.0); })); }); set(p_54962, NM(7), t117914, SITE(80139)); t117914; });
(void)({ const double t117915 = (num(get(car3_54960, NM(108), SITE(80140))) - 0.1); set(p_54962, NM(108), Value(t117915), SITE(80141)); t117915; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t117916 = true; set(p_54962, NM(928), Value(t117916), SITE(80142)); t117916; });
co_return undefined;
}
Value w8455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36020
static Sleeper g8538(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_55201 = c.fn->held_()[0]; const Value S37_55186 = c.fn->held_()[1];  
{ double i_55202 = 0.0;
for (; (i_55202 < 6.0); (i_55202 = (i_55202 + 1.0))) {
{
(void)(co_await Each{({ const Value t119525 = b_55201; ({ const Value t119526[] = {({ Value t119529 = get(b_55201, NM(7), SITE(81285)); add(t119529, ({ const Value t119527 = S37_55186; ({ const Value t119528[] = {Value((-0.8)), Value(0.8)}; invoke(t119527, NM(115), SITE(81286), t119528, uint32_t(2)); }); })); }), get(b_55201, NM(108), SITE(81287)), made(SHAPE(181), {Value(0.5)})}; invoke(t119525, NM(918), SITE(81288), t119526, uint32_t(3)); }); })});
(void)({ const double t119530 = 1.0; set(b_55201, NM(761), Value(t119530), SITE(81289)); t119530; });
(void)(co_await Each{({ const Value t119531 = S37_55186; ({ const Value t119532[] = {({ const Value t119533 = S37_55186; ({ const Value t119534[] = {Value(0.6), Value(2.0)}; invoke(t119533, NM(115), SITE(81290), t119534, uint32_t(2)); }); })}; invoke(t119531, NM(856), SITE(81291), t119532, uint32_t(1)); }); })});
(void)({ const double t119535 = 0.0; set(b_55201, NM(761), Value(t119535), SITE(81292)); t119535; });
(void)(co_await Each{({ const Value t119536 = S37_55186; ({ const Value t119537[] = {({ const Value t119538 = S37_55186; ({ const Value t119539[] = {Value(0.2), Value(1.0)}; invoke(t119538, NM(115), SITE(81293), t119539, uint32_t(2)); }); })}; invoke(t119536, NM(856), SITE(81294), t119537, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w8538(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8538(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36271
static Sleeper g8567(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55272 = c[0]; 
Value s2_55273 = ({ const Value t120026 = S37_55272; ({ const Value t120027[] = {TX(12), TX(9)}; invoke(t120026, NM(919), SITE(81639), t120027, uint32_t(2)); }); }); Value a2_55274 = ({ const Value t120028 = S37_55272; ({ const Value t120029[] = {TX(907), s2_55273}; invoke(t120028, NM(920), SITE(81640), t120029, uint32_t(2)); }); });
(void)({ const Value t120030 = TX(6748); set(a2_55274, NM(57), t120030, SITE(81641)); t120030; });
(void)({ const Value t120032 = ({ const Value t120031 = TX(919); set(a2_55274, NM(113), t120031, SITE(81642)); t120031; }); set(a2_55274, NM(458), t120032, SITE(81643)); t120032; });
(void)(co_await Each{({ const Value t120033 = a2_55274; ({ const Value t120034[] = {get(S37_55272, NM(7), SITE(81644)), get(S37_55272, NM(108), SITE(81645)), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t120033, NM(918), SITE(81646), t120034, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120035 = a2_55274; ({ const Value t120036[] = {TX(919), Value(3.0)}; invoke(t120035, NM(922), SITE(81647), t120036, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120037 = a2_55274; ({ const Value t120038[] = {TX(919), Value(3.0), made(SHAPE(183), {Value((-num(get(a2_55274, NM(114), SITE(81648)))))})}; invoke(t120037, NM(922), SITE(81649), t120038, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120039 = a2_55274; ({ const Value t120040[] = {Value((equal(s2_55273, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t120039, NM(924), SITE(81650), t120040, uint32_t(2)); }); })});
co_return undefined;
}
Value w8567(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8567(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// x 37452
Value w8630(const Call& c) { (void)c;   const Value g_55499 = c.fn->held_()[0]; const Value L3_55500 = c.fn->held_()[1];   
return Value(({ Value t120773 = get(g_55499, NM(77), SITE(82265)); (num(t120773) - num(get(get(L3_55500, NM(929), SITE(82266)), NM(77), SITE(82267)))); }));
}
// start 37763
Value w8675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R3_55629 = get(self, NM(1269), SITE(82764));
(void)({ const Value t121282 = self; Value t121281 = get(t121282, NM(494), SITE(82765)); if (!truthy(t121281)) { t121281 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R3_55629, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R3_55629, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R3_55629, undefined, nullptr, uint32_t(0))))))}); set(t121282, NM(494), t121281, SITE(82766)); } t121281; });
(void)({ const double t121283 = (5.0 + (12.0 * num(call(R3_55629, undefined, nullptr, uint32_t(0))))); set(self, NM(303), Value(t121283), SITE(82767)); t121283; });
(void)({ const Value t121284 = null; set(self, NM(2041), t121284, SITE(82768)); t121284; });
Value P14_55630 = get(self, NM(929), SITE(82769));
(void)({ const Value t121287 = (equal(get(P14_55630, NM(56), SITE(82771)), TX(41)) ? ({ const Value t121285 = G.TABLES_1080; ({ const Value t121286[] = {Value(function(w8676, "", 1, {}, 2))}; invoke(t121285, NM(16), SITE(82770), t121286, uint32_t(1)); }); }) : Value(array())); set(self, NM(1546), t121287, SITE(82772)); t121287; });
if (truthy(get(P14_55630, NM(419), SITE(82773)))) {
{
(void)({ const Value t121290 = ({ const Value t121288[] = {self, get(P14_55630, NM(419), SITE(82774)), ({ const Value t121289 = get(P14_55630, NM(106), SITE(82775)); truthy(t121289) ? t121289 : Value(1.0); })}; construct(G.Room_1051, t121288, uint32_t(3)); }); set(self, NM(419), t121290, SITE(82776)); t121290; });
Value S37_55633 = ({ const Value t121292 = ({ const Value t121291[] = {self, made(SHAPE(1467), {TX(1136), Value((-1.0)), Value(true)}), made(SHAPE(197), {get(P14_55630, NM(861), SITE(82777)), Value(24.0)})}; construct(G.Scene_1176, t121291, uint32_t(3)); }); set(self, NM(2851), t121292, SITE(82778)); t121292; });
(void)({ const Value t121293 = S37_55633; ({ const Value t121294[] = {({ const Value t121295 = get(self, NM(419), SITE(82779)); ({ const Value t121296[] = {S37_55633}; invoke(t121295, NM(1188), SITE(82780), t121296, uint32_t(1)); }); })}; invoke(t121293, NM(317), SITE(82781), t121294, uint32_t(1)); }); });
}
}
Value E2_55631 = get(self, NM(480), SITE(82782));
if (({ Value t121297 = call(R3_55629, undefined, nullptr, uint32_t(0)); less(t121297, Value((0.5 + (0.45 * num(E2_55631)))), 0); })) {
(void)({ const Value t121298 = self; invoke(t121298, NM(1316), SITE(82783), nullptr, uint32_t(0)); });
}
if (({ Value t121299 = call(R3_55629, undefined, nullptr, uint32_t(0)); less(t121299, Value(((0.4 * num(E2_55631)) - 0.1)), 0); })) {
(void)({ const Value t121300 = self; invoke(t121300, NM(1316), SITE(82784), nullptr, uint32_t(0)); });
}
return undefined;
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
// X 38095
Value f8746(Value v_55871, Value x_55863, Value m3_55865, Value d_55868) { 
return add(x_55863, Value(((num(v_55871) * num(m3_55865)) * num(d_55868))));
}
Value w8746(const Call& c) { (void)c; const Value x_55863 = c.fn->held_()[0]; const Value m3_55865 = c.fn->held_()[1]; const Value d_55868 = c.fn->held_()[2]; return Value(f8746(c[0], x_55863, m3_55865, d_55868)); }
// bench 38263
Value w8772(const Call& c) { Globals& G = *now_; (void)c;     Value K_56050 = c[0]; Value a2_56051 = c[1]; Value x_56052 = c[2]; Value y_56053 = c[3]; Value m3_56054 = c[4]; Value t_56055 = c[5]; Value line8_56056 = c[6]; 
Value P14_56057 = ({ const Value t122112[] = {K_56050, a2_56051, x_56052, y_56053, m3_56054, line8_56056}; call(G.pen2_1184, undefined, t122112, uint32_t(6)); }); Value q2_56058 = ({ const Value t122113[] = {TX(6806)}; call(t_56055, undefined, t122113, uint32_t(1)); });
(void)({ const Value t122114 = P14_56057; ({ const Value t122115[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_56058}; invoke(t122114, NM(82), SITE(83405), t122115, uint32_t(5)); }); });
(void)({ const Value t122116 = P14_56057; ({ const Value t122117[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_56058, Value(0.06)}; invoke(t122116, NM(48), SITE(83406), t122117, uint32_t(3)); }); });
(void)({ const Value t122118 = P14_56057; ({ const Value t122119[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_56058, Value(0.06)}; invoke(t122118, NM(48), SITE(83407), t122119, uint32_t(3)); }); });
return undefined;
}
// paraglider 38727
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56469 = c[0]; Value x_56470 = c[1]; Value y_56471 = c[2]; Value m3_56472 = c[3]; Value d_56473 = c[4]; Value o_56474 = c[5]; 
double k_56475 = Jmax(num(m3_56472), 0.55); double R3_56476 = (5.0 * k_56475);
(void)({ const Value t122846 = ({ const Value t122843 = o_56474; ({ const Value t122844[] = {({ Value t122845 = G.HUES_1191; element(t122845, double(i32((num(get(o_56474, NM(990), SITE(83893))) * 5.0)) | i32(0.0))); })}; invoke(t122843, NM(173), SITE(83894), t122844, uint32_t(1)); }); }); set(c2_56469, NM(25), t122846, SITE(83895)); t122846; });
(void)({ const Value t122847 = get(o_56474, NM(239), SITE(83896)); set(c2_56469, NM(158), t122847, SITE(83897)); t122847; });
(void)({ const double t122848 = 0.6; set(c2_56469, NM(162), Value(t122848), SITE(83898)); t122848; });
(void)({ const Value t122849 = c2_56469; invoke(t122849, NM(159), SITE(83899), nullptr, uint32_t(0)); });
(void)({ const Value t122850 = c2_56469; ({ const Value t122851[] = {Value((num(x_56470) - R3_56476)), Value((num(y_56471) - (5.2 * k_56475)))}; invoke(t122850, NM(166), SITE(83900), t122851, uint32_t(2)); }); });
(void)({ const Value t122852 = c2_56469; ({ const Value t122853[] = {x_56470, Value((num(y_56471) - (10.4 * k_56475))), add(x_56470, Value(R3_56476)), Value((num(y_56471) - (5.2 * k_56475)))}; invoke(t122852, NM(212), SITE(83901), t122853, uint32_t(4)); }); });
(void)({ const Value t122854 = c2_56469; ({ const Value t122855[] = {x_56470, Value((num(y_56471) - (8.4 * k_56475))), Value((num(x_56470) - R3_56476)), Value((num(y_56471) - (5.2 * k_56475)))}; invoke(t122854, NM(212), SITE(83902), t122855, uint32_t(4)); }); });
(void)({ const Value t122856 = c2_56469; invoke(t122856, NM(161), SITE(83903), nullptr, uint32_t(0)); });
(void)({ const Value t122857 = c2_56469; invoke(t122857, NM(159), SITE(83904), nullptr, uint32_t(0)); });
for (Walk t122858(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t122858.next();) { Value e_56477 = t122858.now();
{
(void)({ const Value t122859 = c2_56469; ({ const Value t122860[] = {add(x_56470, Value((num(e_56477) * R3_56476))), Value((num(y_56471) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_56477))))) * k_56475)))}; invoke(t122859, NM(166), SITE(83905), t122860, uint32_t(2)); }); });
(void)({ const Value t122861 = c2_56469; ({ const Value t122862[] = {x_56470, y_56471}; invoke(t122861, NM(165), SITE(83906), t122862, uint32_t(2)); }); });
}
}
(void)({ const double t122863 = 0.5; set(c2_56469, NM(45), Value(t122863), SITE(83907)); t122863; });
(void)({ const Value t122864 = c2_56469; invoke(t122864, NM(163), SITE(83908), nullptr, uint32_t(0)); });
(void)({ const double t122865 = 1.0; set(c2_56469, NM(45), Value(t122865), SITE(83909)); t122865; });
(void)({ const Value t122866 = get(o_56474, NM(239), SITE(83910)); set(c2_56469, NM(25), t122866, SITE(83911)); t122866; });
(void)({ const Value t122867 = c2_56469; invoke(t122867, NM(159), SITE(83912), nullptr, uint32_t(0)); });
(void)({ const Value t122868 = c2_56469; ({ const Value t122869[] = {x_56470, Value((num(y_56471) - (0.3 * k_56475))), Value(Jmax(0.6, (0.17 * k_56475))), Value(0.0), Value(G.TAU20_1190)}; invoke(t122868, NM(175), SITE(83913), t122869, uint32_t(5)); }); });
(void)({ const Value t122870 = c2_56469; ({ const Value t122871[] = {Value((num(x_56470) - ((num(d_56473) * 0.1) * k_56475))), add(y_56471, Value((0.25 * k_56475))), Value(Jmax(0.7, (0.28 * k_56475))), Value(Jmax(1.0, (0.42 * k_56475))), Value(0.0), Value(0.0), Value(G.TAU20_1190)}; invoke(t122870, NM(160), SITE(83914), t122871, uint32_t(7)); }); });
(void)({ const Value t122872 = c2_56469; ({ const Value t122873[] = {x_56470, add(y_56471, Value((0.35 * k_56475))), Value(((num(d_56473) * 0.75) * k_56475)), Value(Jmax(0.6, (0.18 * k_56475)))}; invoke(t122872, NM(214), SITE(83915), t122873, uint32_t(4)); }); });
(void)({ const Value t122874 = c2_56469; invoke(t122874, NM(161), SITE(83916), nullptr, uint32_t(0)); });
return undefined;
}
// draw 39687
Value w8847(const Call& c) { Globals& G = *now_; (void)c;   const Value k_56576 = c.fn->held_()[0];  Value c2_56577 = c[0]; Value x_56578 = c[1]; Value y_56579 = c[2]; Value m3_56580 = c[3]; Value o_56581 = c[4]; 
return f1496(c2_56577, k_56576, x_56578, y_56579, m3_56580, ({ Obj* t123289 = object(2); copyInto(t123289, o_56581); t123289->put(NM(994), ({ const Value t123290[] = {element(G.WILD2_1202, k_56576), get(o_56581, NM(284), SITE(84187)), made(SHAPE(1482), {get(o_56581, NM(48), SITE(84188)), ({ const Value t123292 = get(o_56581, NM(1021), SITE(84189)); !truthy(t123292) ? t123292 : ({ Obj* t123291 = object(2); copyInto(t123291, get(element(G.WILD2_1202, k_56576), NM(173), SITE(84190))); copyInto(t123291, get(o_56581, NM(1021), SITE(84191))); Value{t123291}; }); })})}; call(G.tint2_1206, undefined, t123290, uint32_t(3)); })); Value{t123289}; }));
}
// kindsOf 40032
Value w8875(const Call& c) { Globals& G = *now_; (void)c;     Value i_56719 = c[0]; 
return ({ const Value t123599 = G.kinds3_1221; const Value t123600 = i_56719; Value t123598 = element(t123599, t123600); if (t123598.none()) { t123598 = ({ const Value t123601 = global(NM(50), SITE(84529)); ({ const Value t123602[] = {({ const Value t123608 = ({ const Value t123606 = ({ const Value t123604 = ({ const Value t123603 = element(G.KIND9_1220, i_56719); truthy(t123603) ? t123603 : TX(2); }); ({ const Value t123605[] = {regex(TX(1388), "")}; invoke(t123604, NM(20), SITE(84530), t123605, uint32_t(1)); }); }); ({ const Value t123607[] = {global(NM(501), SITE(84531))}; invoke(t123606, NM(52), SITE(84532), t123607, uint32_t(1)); }); }); ({ const Value t123609[] = {Value(function(w8876, "", 1, {i_56719}, 2))}; invoke(t123608, NM(16), SITE(84533), t123609, uint32_t(1)); }); })}; invoke(t123601, NM(1082), SITE(84534), t123602, uint32_t(1)); }); }); put(t123599, t123600, t123598); } t123598; });
}
// hoistHook 46153
Value w9058(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_1518;
}
// lying 46160
Value w9065(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_1502;
}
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
// calm 46983
Value w9211(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57853 = c[0]; Value y_57854 = c[1]; 
return ({ const Value t125695[] = {y_57854, Value(0.52), Value(0.74)}; call(G.ease_223, undefined, t125695, uint32_t(3)); });
}
// size 47402
Value w9252(const Call& c) { (void)c;     Value q2_58290 = c[0]; 
return Value(({ Value t126222 = get(get(q2_58290, NM(675), SITE(85440)), NM(27), SITE(85441)); (num(t126222) * num(get(get(q2_58290, NM(675), SITE(85442)), NM(40), SITE(85443)))); }));
}
// function 47795
Value w9261(const Call& c) { (void)c;     const Value t126260 = listOf(c[0]); Value z_58311 = element(t126260, 0.0); Value gap3_58312 = element(t126260, 1.0); Value w_58313 = element(t126260, 2.0); 
return made(SHAPE(1533), {TX(6928), z_58311, gap3_58312, w_58313, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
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
// step 49192
Value w9344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58708 = c[0]; Value dt_58709 = c[1]; 
(void)({ const Value t127693 = K_58708; set(self, NM(2917), t127693, SITE(86896)); t127693; });
Value o_58710 = get(K_58708, NM(120), SITE(86897)); Value q2_58711 = ({ const Value t127696 = ({ const Value t127694 = self; ({ const Value t127695[] = {o_58710}; invoke(t127694, NM(520), SITE(86898), t127695, uint32_t(1)); }); }); set(self, NM(554), t127696, SITE(86899)); t127696; }); Value r_58712 = get(self, NM(1269), SITE(86900));
if (less(dt_58709, Value(0.0), 1)) {
for (Keys t127697(G.RATES2_1469); t127697.next();) { Value k_58713 = t127697.now();
{
Value R3_58714 = element(G.RATES2_1469, k_58713); Value on13_58715 = (truthy(get(o_58710, NM(453), SITE(86902))) ? Value(0.0) : ({ const Value t127698 = R3_58714; ({ const Value t127699[] = {q2_58711}; invoke(t127698, NM(907), SITE(86901), t127699, uint32_t(1)); }); }));
if (({ Value t127700 = element(get(self, NM(2710), SITE(86903)), k_58713); equal(t127700, ({ 0.0; undefined; })); })) {
(void)({ Value t127704 = get(self, NM(2710), SITE(86908)); ({ const Value t127703 = (truthy(get(R3_58714, NM(457), SITE(86907))) ? ({ const Value t127701[] = {element(get(R3_58714, NM(457), SITE(86904)), 0.0), element(get(R3_58714, NM(457), SITE(86905)), 1.0), call(r_58712, undefined, nullptr, uint32_t(0))}; call(G.mix3_221, undefined, t127701, uint32_t(3)); }) : Value((({ double t127702 = ((-std::log((1.0 - (0.999 * num(call(r_58712, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t127702 / num(get(R3_58714, NM(182), SITE(86906)))); }) * 0.7))); put(t127704, k_58713, t127703); t127703; }); });
}
if (less(on13_58715, Value(0.02), 0)) {
continue;
}
(void)({ const Value t127705 = get(self, NM(2710), SITE(86909)); const Value t127706 = k_58713; const Value t127707 = element(t127705, t127706); const double t127708 = (num(t127707) - (num(dt_58709) * num(on13_58715))); put(t127705, t127706, Value(t127708)); t127708; });
if (less(element(get(self, NM(2710), SITE(86910)), k_58713), Value(0.0), 2)) {
{
(void)({ Value t127713 = get(self, NM(2710), SITE(86914)); ({ const double t127712 = ({ Value t127711 = get(R3_58714, NM(1549), SITE(86911)); (num(t127711) - ({ double t127710 = std::log((1.0 - (0.999 * num(call(r_58712, undefined, nullptr, uint32_t(0)))))); (t127710 * Jmax(10.0, ({ double t127709 = (3600.0 / num(get(R3_58714, NM(182), SITE(86912)))); (t127709 - num(get(R3_58714, NM(1549), SITE(86913)))); }))); })); }); put(t127713, k_58713, Value(t127712)); t127712; }); });
if (less(lengthOf(get(self, NM(183), SITE(86915)), SITE(86916)), Value(9.0), 0)) {
(void)({ const Value t127714 = self; ({ const Value t127715[] = {K_58708, k_58713}; invoke(t127714, NM(2345), SITE(86917), t127715, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_58716 = lengthOf(get(self, NM(183), SITE(86918)), SITE(86919));
for (; truthy(({ const double t127717 = num(i_58716); i_58716 = Value((t127717 - 1.0)); t127717; })); ) {
{
Value e_58717 = ({ Value t127718 = get(self, NM(183), SITE(86920)); element(t127718, i_58716); });
(void)({ const Value t127719 = e_58717; const Value t127721 = get(t127719, NM(122), SITE(86921)); const Value t127722 = add(t127721, dt_58709); set(t127719, NM(122), t127722, SITE(86922)); t127722; });
(void)({ const Value t127723 = e_58717; const Value t127725 = get(t127723, NM(83), SITE(86923)); const Value t127726 = add(t127725, Value((num(({ Value t127729 = get(e_58717, NM(2918), SITE(86924)); add(t127729, Value(({ double t127728 = (0.16 * num(get(e_58717, NM(2919), SITE(86925)))); (t127728 * num(({ const Value t127727[] = {get(e_58717, NM(49), SITE(86926)), Value(3.0), Value((num(get(e_58717, NM(122), SITE(86927))) * 0.9))}; call(G.noise_225, undefined, t127727, uint32_t(3)); }))); }))); })) * num(dt_58709)))); set(t127723, NM(83), t127726, SITE(86928)); t127726; });
Value x_58718 = ({ const Value t127730 = K_58708; ({ const Value t127731[] = {get(e_58717, NM(83), SITE(86929)), get(e_58717, NM(108), SITE(86930))}; invoke(t127730, NM(296), SITE(86931), t127731, uint32_t(2)); }); }); double pad3_58719 = ({ double t127733 = (5.0 * num(get(K_58708, NM(181), SITE(86932)))); (t127733 / num(({ Value t127732 = get(e_58717, NM(108), SITE(86933)); add(t127732, get(K_58708, NM(285), SITE(86934))); }))); });
if (((less(get(e_58717, NM(122), SITE(86935)), Value(45.0), 1) || (less(get(e_58717, NM(114), SITE(86939)), Value(0.0), 0) ? less(x_58718, Value((num(get(get(K_58708, NM(82), SITE(86936)), NM(7), SITE(86937))) - pad3_58719)), 0) : less(x_58718, add(get(K_58708, NM(300), SITE(86938)), Value(pad3_58719)), 1))) || (less(get(e_58717, NM(114), SITE(86943)), Value(0.0), 0) ? less(x_58718, add(get(K_58708, NM(300), SITE(86940)), Value(900.0)), 1) : less(x_58718, Value((num(get(get(K_58708, NM(82), SITE(86941)), NM(7), SITE(86942))) - 900.0)), 0)))) {
(void)({ const Value t127734 = get(self, NM(183), SITE(86944)); ({ const Value t127735[] = {i_58716, Value(1.0)}; invoke(t127734, NM(318), SITE(86945), t127735, uint32_t(2)); }); });
} else {
if (((equal(get(e_58717, NM(135), SITE(86946)), TX(451)) && !truthy(get(e_58717, NM(2038), SITE(86947)))) && (std::fabs((num(x_58718) - (num(({ Value t127736 = get(get(K_58708, NM(82), SITE(86948)), NM(7), SITE(86949)); add(t127736, get(K_58708, NM(300), SITE(86950))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t127737 = true; set(e_58717, NM(2038), Value(t127737), SITE(86951)); t127737; });
(void)({ const Value t127738 = get(self, NM(1336), SITE(86952)); ({ const Value t127739[] = {made(SHAPE(346), {TX(6959), Value((num(get(e_58717, NM(108), SITE(86953))) * 0.6)), Value(0.0)})}; invoke(t127738, NM(2), SITE(86954), t127739, uint32_t(1)); }); });
}
}
}
}
} }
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
// fires 51317
Value w9520(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60156 = c[0]; 
Value i_60157 = ({ const Value t130916[] = {place9_60156}; call(G.engineOf_88, undefined, t130916, uint32_t(1)); });
if (truthy(element(G.OWN5_1511, i_60157))) {
return element(G.OWN5_1511, i_60157);
}
const Value t130918 = listOf(({ const Value t130917 = element(G.ENGINES_1509, i_60157); truthy(t130917) ? t130917 : listed({Value(4.0), TX(1621)}); })); Value n3_60158 = element(t130918, 0.0); Value k_60159 = element(t130918, 1.0);
return ({ const Value t130920 = ({ Value t130919 = G.FIRES_1510; element(t130919, add(k_60159, n3_60158)); }); truthy(t130920) ? t130920 : TX(2); });
}
// function 52848
Value w9663(const Call& c) { (void)c;     Value v_60656 = c[0]; Value i_60657 = c[1]; 
return Value(Jmin(255.0, (num(v_60656) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_60657)))));
}
// path2 52897
Value w9672(const Call& c) { (void)c;     Value K_60707 = c[0]; Value R3_60708 = c[1]; Value z_60709 = c[2]; Value on13_60710 = c[3]; Value t132334 = c[4]; if (t132334.undef()) t132334 = Value(0.0); Value up6_60711 = t132334; 
const Value t132335 = K_60707; needObject(t132335); Value c2_60712 = get(t132335, NM(128), SITE(90362)); Value PX_60713 = get(t132335, NM(296), SITE(90363)); Value PY_60714 = get(t132335, NM(297), SITE(90364));
bool pen7_60715 = false;
{ double i_60716 = 0.0;
for (; ({ double t132337 = i_60716; less(Value(t132337), get(R3_60708, NM(1302), SITE(90365)), 2); }); (i_60716 = (i_60716 + 1.0))) {
{
if (truthy(({ const Value t132339 = on13_60710; !truthy(t132339) ? t132339 : Value(!truthy(({ const Value t132338[] = {Value(i_60716)}; call(on13_60710, undefined, t132338, uint32_t(1)); }))); }))) {
{
(void)(pen7_60715 = false);
continue;
}
}
Value X_60717 = ({ Value t132341 = get(R3_60708, NM(117), SITE(90366)); add(t132341, Value(({ double t132340 = i_60716; (t132340 * num(get(R3_60708, NM(1299), SITE(90367)))); }))); }); Value q2_60718 = (equal(Value(kindOf(z_60709)), TX(1754)) ? z_60709 : ({ const Value t132342[] = {Value(i_60716)}; call(z_60709, undefined, t132342, uint32_t(1)); })); Value x_60719 = ({ const Value t132343[] = {X_60717, q2_60718}; call(PX_60713, undefined, t132343, uint32_t(2)); }); Value y_60720 = ({ const Value t132344[] = {add(({ Value t132345 = get(R3_60708, NM(633), SITE(90368)); element(t132345, i_60716); }), up6_60711), q2_60718}; call(PY_60714, undefined, t132344, uint32_t(2)); });
if (pen7_60715) { (void)({ const Value t132346 = c2_60712; ({ const Value t132347[] = {x_60719, y_60720}; invoke(t132346, NM(165), SITE(90369), t132347, uint32_t(2)); }); });
 } else { (void)({ const Value t132348 = c2_60712; ({ const Value t132349[] = {x_60719, y_60720}; invoke(t132348, NM(166), SITE(90370), t132349, uint32_t(2)); }); });
 }
(void)(pen7_60715 = true);
}
} }
return undefined;
}
// function 53598
Value w9700(const Call& c) { (void)c;     Value v_60863 = c[0]; 
return Value(std::exp((-Jpow((num(v_60863) / 62.0), 1.9))));
}
// p 60367
Value f9907(double u_62096, Value K_62083, Value i_62084, double d_62086) { 
return listed({({ const Value t135675 = K_62083; ({ const Value t135676[] = {f9905(u_62096, i_62084, d_62086), Value(f9904(u_62096))}; invoke(t135675, NM(296), SITE(92385), t135676, uint32_t(2)); }); }), ({ const Value t135677 = K_62083; ({ const Value t135678[] = {f9906(u_62096, K_62083, i_62084, d_62086), Value(f9904(u_62096))}; invoke(t135677, NM(297), SITE(92386), t135678, uint32_t(2)); }); })});
}
// lago 60502
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62158 = c[0]; Value X_62159 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t135807[] = {sd_62158, Value(1421.0), Value((num(X_62159) / 3400.0))}; call(G.noise_225, undefined, t135807, uint32_t(3)); })))));
}
// has 60657
Value w9956(const Call& c) { (void)c;     Value R3_62334 = c[0]; 
return get(R3_62334, NM(2976), SITE(92620));
}
// paloverde 62250
Value w10122(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137413[] = {Value(5.0), G.paloverde_1901}; call(G.set3_1894, undefined, t137413, uint32_t(2)); });
}
// shoetree 63512
Value w10223(const Call& c) { Globals& G = *now_; (void)c;     Value K_63626 = c[0]; Value q2_63627 = c[1]; Value T4_63628 = c[2]; 
Value P14_63629 = ({ const Value t139454[] = {K_63626, q2_63627, T4_63628}; call(G.straight_1926, undefined, t139454, uint32_t(3)); }); const Value t139455 = K_63626; needObject(t139455); Value c2_63630 = get(t139455, NM(128), SITE(94765)); Value wood4_63631 = ({ const Value t139456 = T4_63628; ({ const Value t139457[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t139456, NM(161), SITE(94766), t139457, uint32_t(1)); }); });
(void)({ const Value t139458 = T4_63628; ({ const Value t139459[] = {get(T4_63628, NM(7), SITE(94767)), get(T4_63628, NM(8), SITE(94768)), Value(3.4)}; invoke(t139458, NM(315), SITE(94769), t139459, uint32_t(3)); }); });
Value B12_63632 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t139460 = TX(82); set(c2_63630, NM(157), t139460, SITE(94770)); t139460; });
(void)({ const Value t139461 = P14_63629; ({ const Value t139462[] = {listed({({ const Value t139463 = element(B12_63632, 0.0); ({ const Value t139464[] = {Value(0.0), Value(3.0)}; invoke(t139463, NM(211), SITE(94771), t139464, uint32_t(2)); }); })}), wood4_63631, Value(Jmax(3.0, (0.5 * num(get(T4_63628, NM(235), SITE(94772))))))}; invoke(t139461, NM(246), SITE(94773), t139462, uint32_t(3)); }); });
(void)({ const Value t139465 = P14_63629; ({ const Value t139466[] = {B12_63632, wood4_63631, Value(Jmax(1.5, (0.16 * num(get(T4_63628, NM(235), SITE(94774))))))}; invoke(t139465, NM(246), SITE(94775), t139466, uint32_t(3)); }); });
(void)({ const Value t139467 = TX(666); set(c2_63630, NM(157), t139467, SITE(94776)); t139467; });
{ double j_63633 = 0.0;
for (; (j_63633 < 34.0); (j_63633 = (j_63633 + 1.0))) {
{
Value b_63634 = element(B12_63632, Jmod(j_63633, 7.0)); double e_63635 = double(i32((1.0 + ({ Value t139471 = ({ const Value t139469 = T4_63628; ({ const Value t139470[] = {Value((10.0 + j_63633))}; invoke(t139469, NM(126), SITE(94777), t139470, uint32_t(1)); }); }); (num(t139471) * (num(lengthOf(b_63634, SITE(94778))) - 1.0)); }))) | i32(0.0)); Value u_63636 = ({ const Value t139472 = T4_63628; ({ const Value t139473[] = {Value((50.0 + j_63633))}; invoke(t139472, NM(126), SITE(94779), t139473, uint32_t(1)); }); }); Value a2_63637 = ({ const Value t139474[] = {element(element(b_63634, (e_63635 - 1.0)), 0.0), element(({ const Value t139475 = element(b_63634, e_63635); truthy(t139475) ? t139475 : element(b_63634, (e_63635 - 1.0)); }), 0.0), u_63636}; call(G.mix3_221, undefined, t139474, uint32_t(3)); }); Value h4_63638 = ({ const Value t139476[] = {element(element(b_63634, (e_63635 - 1.0)), 1.0), element(({ const Value t139477 = element(b_63634, e_63635); truthy(t139477) ? t139477 : element(b_63634, (e_63635 - 1.0)); }), 1.0), u_63636}; call(G.mix3_221, undefined, t139476, uint32_t(3)); }); double l_63639 = (0.25 + (0.5 * num(({ const Value t139478 = T4_63628; ({ const Value t139479[] = {Value((90.0 + j_63633))}; invoke(t139478, NM(126), SITE(94780), t139479, uint32_t(1)); }); }))));
if (less(h4_63638, Value(1.8), 0)) {
continue;
}
double sw_63640 = (0.06 * std::sin(({ double t139480 = (num(get(K_63626, NM(123), SITE(94781))) * 1.3); (t139480 + j_63633); })));
(void)({ const Value t139481 = P14_63629; ({ const Value t139482[] = {listed({listed({listed({a2_63637, h4_63638}), listed({add(a2_63637, Value(sw_63640)), Value((num(h4_63638) - l_63639))})})}), ({ const Value t139483 = K_63626; ({ const Value t139484[] = {G.BLACK8_1884, Value(0.4)}; invoke(t139483, NM(233), SITE(94782), t139484, uint32_t(2)); }); }), Value(0.6)}; invoke(t139481, NM(246), SITE(94783), t139482, uint32_t(3)); }); });
(void)({ const Value t139485 = P14_63629; ({ const Value t139486[] = {listed({listed({Value((num(add(a2_63637, Value(sw_63640))) - 0.07)), Value((num(h4_63638) - l_63639))}), listed({Value((num(add(a2_63637, Value(sw_63640))) - 0.07)), Value(((num(h4_63638) - l_63639) - 0.2))}), listed({add(add(a2_63637, Value(sw_63640)), Value(0.22)), Value(((num(h4_63638) - l_63639) - 0.2))}), listed({add(add(a2_63637, Value(sw_63640)), Value(0.2)), Value(((num(h4_63638) - l_63639) - 0.12))}), listed({add(add(a2_63637, Value(sw_63640)), Value(0.06)), Value((num(h4_63638) - l_63639))})}), ({ const Value t139487 = T4_63628; ({ const Value t139488[] = {({ Value t139491 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t139491, double(i32((num(({ const Value t139489 = T4_63628; ({ const Value t139490[] = {Value((130.0 + j_63633))}; invoke(t139489, NM(126), SITE(94784), t139490, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t139487, NM(161), SITE(94785), t139488, uint32_t(1)); }); }), Value(false)}; invoke(t139485, NM(245), SITE(94786), t139486, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 63533
Value w10225(const Call& c) { (void)c;     const Value t139526 = listOf(c[0]); Value a2_63650 = element(t139526, 0.0); Value b_63651 = element(t139526, 1.0); 
return listed({add(a2_63650, Value((num(b_63651) * 0.2))), b_63651});
}
// sail 65666
Value w10366(const Call& c) { Globals& G = *now_; (void)c;     Value K_64153 = c[0]; Value t_64154 = c[1]; Value v_64155 = c[2]; Value half5_64156 = c[3]; Value R3_64157 = c[4]; Value t140317 = c[5]; if (t140317.undef()) t140317 = Value(0.0); Value x_64158 = t140317; 
return (truthy(({ Value t140320; t140320 = ({ const Value t140321 = get(K_64153, NM(121), SITE(95239)); if (t140321.none()) goto L140319; get(t140321, NM(1342), SITE(95240)); }); L140319: t140320; })) ? listed({x_64158, Value(0.0), Value(1.0)}) : ({ const Value t140318[] = {t_64154, v_64155, half5_64156, R3_64157}; call(G.lap_2033, undefined, t140318, uint32_t(4)); }));
}
// adobe 65914
Value w10404(const Call& c) { Globals& G = *now_; (void)c;     Value K_64377 = c[0]; Value i_64378 = c[1]; Value T4_64379 = c[2]; 
Value P14_64380 = ({ const Value t140774[] = {K_64377, T4_64379, made(SHAPE(183), {Value((less(({ const Value t140775 = T4_64379; ({ const Value t140776[] = {Value(1.0)}; invoke(t140775, NM(126), SITE(95485), t140776, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140774, uint32_t(3)); }); Value q2_64381 = ({ Value t140777 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t140777, Jmod(num(get(i_64378, NM(106), SITE(95486))), 3.0)); });
for (Walk t140778(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t140778.next();) { const Value t140779 = listOf(t140778.now()); Value a2_64382 = element(t140779, 0.0); Value b_64383 = element(t140779, 1.0); Value w_64384 = element(t140779, 2.0); Value h4_64385 = element(t140779, 3.0);
{
(void)({ const Value t140780 = P14_64380; ({ const Value t140781[] = {listed({listed({Value((num(a2_64382) - 0.25)), Value((num(b_64383) - 0.3))}), listed({a2_64382, Value((num(add(b_64383, h4_64385)) - 0.3))}), listed({add(a2_64382, Value(0.5)), add(b_64383, h4_64385)}), listed({Value((num(add(a2_64382, w_64384)) - 0.5)), add(b_64383, h4_64385)}), listed({add(a2_64382, w_64384), Value((num(add(b_64383, h4_64385)) - 0.3))}), listed({add(add(a2_64382, w_64384), Value(0.25)), Value((num(b_64383) - 0.3))})}), q2_64381}; invoke(t140780, NM(245), SITE(95487), t140781, uint32_t(2)); }); });
(void)({ const Value t140782 = P14_64380; ({ const Value t140783[] = {({ const Value t140784 = global(NM(154), SITE(95488)); ({ const Value t140785[] = {made(SHAPE(11), {Value(Jround((num(w_64384) / 1.6)))}), Value(function(w10405, "", 2, {a2_64382, b_64383, h4_64385}, 2))}; invoke(t140784, NM(100), SITE(95489), t140785, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_64380, NM(235), SITE(95490))))))}; invoke(t140782, NM(246), SITE(95491), t140783, uint32_t(3)); }); });
}
}
(void)({ const Value t140786 = P14_64380; ({ const Value t140787[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t140786, NM(82), SITE(95492), t140787, uint32_t(5)); }); });
(void)({ const Value t140788 = P14_64380; ({ const Value t140789[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_64378, NM(106), SITE(95493)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140788, NM(254), SITE(95494), t140789, uint32_t(10)); }); });
(void)({ const Value t140790 = P14_64380; ({ const Value t140791[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_64378, NM(106), SITE(95495)), Value(1.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140790, NM(254), SITE(95496), t140791, uint32_t(10)); }); });
(void)({ const Value t140792 = P14_64380; ({ const Value t140793[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_64378, NM(106), SITE(95497)), Value(2.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140792, NM(254), SITE(95498), t140793, uint32_t(10)); }); });
(void)({ const Value t140794 = P14_64380; ({ const Value t140795[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_64378, NM(106), SITE(95499)), Value(3.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140794, NM(254), SITE(95500), t140795, uint32_t(10)); }); });
(void)({ const Value t140796 = P14_64380; ({ const Value t140797[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t140796, NM(246), SITE(95501), t140797, uint32_t(3)); }); });
(void)({ const Value t140798 = P14_64380; ({ const Value t140799[] = {({ Arr* t140800 = array(3); t140800->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t140800->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t140800, ({ const Value t140801 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t140802[] = {Value(function(w10406, "", 1, {}, 2))}; invoke(t140801, NM(16), SITE(95502), t140802, uint32_t(1)); }); })); Value{t140800}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t140798, NM(246), SITE(95503), t140799, uint32_t(3)); }); });
(void)({ const Value t140803 = P14_64380; ({ const Value t140804[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_64381}; invoke(t140803, NM(245), SITE(95504), t140804, uint32_t(2)); }); });
(void)({ const Value t140805 = P14_64380; ({ const Value t140806[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t140805, NM(231), SITE(95505), t140806, uint32_t(5)); }); });
{ double e_64389 = 0.0;
for (; (e_64389 < 6.0); (e_64389 = (e_64389 + 1.0))) {
(void)({ const Value t140808 = P14_64380; ({ const Value t140809[] = {Value(0.7), Value((2.2 - (e_64389 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t140808, NM(231), SITE(95506), t140809, uint32_t(5)); }); });
} }
(void)({ const Value t140810[] = {K_64377, i_64378, Value((num(get(i_64378, NM(108), SITE(95507))) - 1.0)), listed({listed({Value((-20.0)), TX(1284), ({ Value t140811 = G.PAINT_2049; element(t140811, Jmod(num(get(i_64378, NM(106), SITE(95508))), 7.0)); })})})}; call(G.cars2_2046, undefined, t140810, uint32_t(4)); });
(void)({ const Value t140812[] = {K_64377, i_64378, Value((num(get(i_64378, NM(108), SITE(95509))) - 1.0)), listed({listed({Value((num(get(P14_64380, NM(114), SITE(95510))) * 21.0)), made(SHAPE(4), {TX(625), Value(1.0)})})})}; call(G.people3_2045, undefined, t140812, uint32_t(4)); });
return undefined;
}
// oldlodge 66601
Value w10463(const Call& c) { Globals& G = *now_; (void)c;     Value K_64761 = c[0]; Value i_64762 = c[1]; Value T4_64763 = c[2]; 
Value o_64764 = ({ const Value t141990[] = {K_64761, i_64762, T4_64763, Value(18.0)}; call(G.across_1766, undefined, t141990, uint32_t(4)); });
if (!truthy(o_64764)) {
return undefined;
}
Value P14_64765 = ({ const Value t141991[] = {K_64761, get(o_64764, NM(830), SITE(96264)), made(SHAPE(1274), {Value(Jmax(1.0, (0.9 / num(get(get(o_64764, NM(830), SITE(96265)), NM(235), SITE(96266)))))), Value((less(({ const Value t141992 = T4_64763; ({ const Value t141993[] = {Value(1.0)}; invoke(t141992, NM(126), SITE(96267), t141993, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141991, uint32_t(3)); }); Value wood4_64766 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t141994(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t141994.next();) { const Value t141995 = listOf(t141994.now()); Value a2_64767 = element(t141995, 0.0); Value w_64768 = element(t141995, 1.0); Value h4_64769 = element(t141995, 2.0);
{
(void)({ const Value t141996 = P14_64765; ({ const Value t141997[] = {a2_64767, Value((-1.0)), w_64768, h4_64769, Value(8.0), wood4_64766, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t141996, NM(151), SITE(96268), t141997, uint32_t(9)); }); });
(void)({ const Value t141998 = P14_64765; ({ const Value t141999[] = {add(a2_64767, Value(2.0)), Value(1.4), Value(double(i32((num(w_64768) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_64762, NM(106), SITE(96269)), a2_64767)}; invoke(t141998, NM(254), SITE(96270), t141999, uint32_t(9)); }); });
}
}
for (Walk t142000(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t142000.next();) { Value a2_64770 = t142000.now();
{
(void)({ const Value t142001 = P14_64765; ({ const Value t142002[] = {a2_64770, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t142001, NM(82), SITE(96271), t142002, uint32_t(5)); }); });
if (less(get(get(K_64761, NM(120), SITE(96272)), NM(104), SITE(96273)), Value(8.0), 0)) {
(void)({ const Value t142003 = P14_64765; ({ const Value t142004[] = {add(a2_64770, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t142003, NM(260), SITE(96274), t142004, uint32_t(7)); }); });
}
}
}
(void)({ const Value t142005 = P14_64765; ({ const Value t142006[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t142005, NM(82), SITE(96275), t142006, uint32_t(5)); }); });
{ double e_64771 = 0.0;
for (; (e_64771 < 9.0); (e_64771 = (e_64771 + 1.0))) {
(void)({ const Value t142008 = P14_64765; ({ const Value t142009[] = {Value(((-66.0) + (e_64771 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t142010[] = {get(i_64762, NM(106), SITE(96276)), Value(e_64771)}; call(G.hash_224, undefined, t142010, uint32_t(2)); }))))), TX(105), Value(e_64771)}; invoke(t142008, NM(261), SITE(96277), t142009, uint32_t(5)); }); });
} }
(void)({ const Value t142011 = P14_64765; ({ const Value t142012[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t142011, NM(82), SITE(96278), t142012, uint32_t(5)); }); });
(void)({ const Value t142013[] = {K_64761, P14_64765, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_403, undefined, t142013, uint32_t(6)); });
return undefined;
}
// granitecape 66693
Value w10471(const Call& c) { Globals& G = *now_; (void)c;     Value K_64818 = c[0]; Value i_64819 = c[1]; Value T4_64820 = c[2]; 
Value o_64821 = ({ const Value t142130[] = {K_64818, i_64819, T4_64820, Value(10.0)}; call(G.across_1766, undefined, t142130, uint32_t(4)); });
if (!truthy(o_64821)) {
return undefined;
}
Value P14_64822 = ({ const Value t142131[] = {K_64818, get(o_64821, NM(830), SITE(96355)), made(SHAPE(1274), {Value(Jmax(1.0, (0.85 / num(get(get(o_64821, NM(830), SITE(96356)), NM(235), SITE(96357)))))), Value((less(({ const Value t142132 = T4_64820; ({ const Value t142133[] = {Value(1.0)}; invoke(t142132, NM(126), SITE(96358), t142133, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142131, uint32_t(3)); }); Value s2_64823 = get(i_64819, NM(106), SITE(96359));
(void)({ const Value t142134 = P14_64822; ({ const Value t142135[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t142134, NM(245), SITE(96360), t142135, uint32_t(2)); }); });
{ double e_64824 = 0.0;
for (; (e_64824 < 16.0); (e_64824 = (e_64824 + 1.0))) {
(void)({ const Value t142137[] = {K_64818, P14_64822, Value(({ double t142139 = ((-70.0) + (e_64824 * 9.0)); (t142139 + (4.0 * num(({ const Value t142138[] = {s2_64823, Value(e_64824)}; call(G.hash_224, undefined, t142138, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t142141 = (9.0 * num(({ const Value t142140[] = {s2_64823, Value(e_64824), Value(1.0)}; call(G.hash_224, undefined, t142140, uint32_t(3)); }))); (t142141 * std::sin(((M_PI * e_64824) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t142142[] = {s2_64823, Value(e_64824), Value(2.0)}; call(G.hash_224, undefined, t142142, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t142143[] = {s2_64823, Value(e_64824), Value(3.0)}; call(G.hash_224, undefined, t142143, uint32_t(3)); }))))), add(s2_64823, Value(e_64824)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_2050, undefined, t142137, uint32_t(8)); });
} }
{ double e_64825 = 0.0;
for (; (e_64825 < 8.0); (e_64825 = (e_64825 + 1.0))) {
(void)({ const Value t142145 = P14_64822; ({ const Value t142146[] = {Value(((-40.0) + (e_64825 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_64825 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t142147[] = {s2_64823, Value(e_64825), Value(4.0)}; call(G.hash_224, undefined, t142147, uint32_t(3)); }))))), TX(105), Value(e_64825)}; invoke(t142145, NM(261), SITE(96361), t142146, uint32_t(5)); }); });
} }
(void)({ const Value t142148[] = {K_64818, P14_64822, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_403, undefined, t142148, uint32_t(6)); });
return undefined;
}
// haulroad 66886
Value w10491(const Call& c) { Globals& G = *now_; (void)c;     Value K_64945 = c[0]; Value i_64946 = c[1]; Value T4_64947 = c[2]; 
Value P14_64948 = ({ const Value t142479[] = {K_64945, T4_64947, made(SHAPE(183), {Value((less(({ const Value t142480 = T4_64947; ({ const Value t142481[] = {Value(1.0)}; invoke(t142480, NM(126), SITE(96530), t142481, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142479, uint32_t(3)); });
(void)({ const Value t142482 = P14_64948; ({ const Value t142483[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t142484 = K_64945; ({ const Value t142485[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t142484, NM(281), SITE(96531), t142485, uint32_t(2)); }); })}; invoke(t142482, NM(245), SITE(96532), t142483, uint32_t(2)); }); });
(void)({ const Value t142486 = P14_64948; ({ const Value t142487[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t142488 = K_64945; ({ const Value t142489[] = {({ const Value t142490 = get(K_64945, NM(171), SITE(96533)); ({ const Value t142491[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t142490, NM(267), SITE(96534), t142491, uint32_t(1)); }); }), Value(0.6)}; invoke(t142488, NM(233), SITE(96535), t142489, uint32_t(2)); }); }), Value(1.0)}; invoke(t142486, NM(246), SITE(96536), t142487, uint32_t(3)); }); });
{ double e_64949 = 0.0;
for (; (e_64949 < 2.0); (e_64949 = (e_64949 + 1.0))) {
{
double d_64950 = (truthy(e_64949) ? (-1.0) : 1.0); Value x_64951 = ({ const Value t142493[] = {K_64945, Value(250.0), Value(6.0), ({ const Value t142494 = T4_64947; ({ const Value t142495[] = {Value((3.0 + e_64949))}; invoke(t142494, NM(126), SITE(96537), t142495, uint32_t(1)); }); }), Value(d_64950)}; call(G.run_398, undefined, t142493, uint32_t(5)); });
if ((std::fabs(num(x_64951)) > 82.0)) {
continue;
}
double al_64952 = (1.0 - num(({ const Value t142496[] = {Value(std::fabs(num(x_64951))), Value(66.0), Value(82.0)}; call(G.ease_223, undefined, t142496, uint32_t(3)); })));
(void)({ const Value t142497 = get(K_64945, NM(128), SITE(96538)); const Value t142499 = get(t142497, NM(45), SITE(96539)); const double t142500 = (num(t142499) * al_64952); set(t142497, NM(45), Value(t142500), SITE(96540)); t142500; });
(void)({ double t142501 = (4.6 + (num(x_64951) * 0.012)); f2552(P14_64948, x_64951, t142501, d_64950, !truthy(e_64949)); });
(void)({ const Value t142502 = get(K_64945, NM(128), SITE(96541)); const Value t142504 = get(t142502, NM(45), SITE(96542)); const double t142505 = (num(t142504) / ({ const double t142506 = al_64952; truthy(t142506) ? t142506 : 1.0; })); set(t142502, NM(45), Value(t142505), SITE(96543)); t142505; });
}
} }
(void)({ const Value t142507 = P14_64948; ({ const Value t142508[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t142507, NM(82), SITE(96544), t142508, uint32_t(5)); }); });
(void)({ const Value t142509 = P14_64948; ({ const Value t142510[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t142509, NM(257), SITE(96545), t142510, uint32_t(4)); }); });
return undefined;
}
// gardeners 67690
Value w10587(const Call& c) { Globals& G = *now_; (void)c;     Value K_65483 = c[0]; Value q2_65484 = c[1]; Value T4_65485 = c[2]; 
Value P14_65486 = f126(K_65483, T4_65485, undefined);
(void)({ const Value t143790[] = {K_65483, q2_65484, Value((-5.0)), TX(1284), Value(5.4), TX(6540)}; call(G.lying2_2070, undefined, t143790, uint32_t(6)); });
for (Walk t143791(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t143791.next();) { const Value t143792 = listOf(t143791.now()); Value a2_65487 = element(t143792, 0.0); Value h4_65488 = element(t143792, 1.0);
{ double e_65489 = 0.0;
for (; (e_65489 < 5.0); (e_65489 = (e_65489 + 1.0))) {
(void)({ const Value t143794 = P14_65486; ({ const Value t143795[] = {listed({listed({listed({a2_65487, Value(0.0)}), listed({add(a2_65487, Value(((e_65489 - 2.0) * 0.34))), Value((num(h4_65488) * (1.0 - (std::fabs((e_65489 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t143794, NM(246), SITE(97393), t143795, uint32_t(3)); }); });
} }
}
(void)({ const Value t143796[] = {K_65483, q2_65484, Value(1.2), made(SHAPE(1679), {TX(625), TX(626), Value(1.0), Value(2.0), TX(6624)})}; call(G.one4_2065, undefined, t143796, uint32_t(4)); });
(void)({ const Value t143797[] = {K_65483, q2_65484, Value(6.6), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(6624)}), Value(1.0)}; call(G.one4_2065, undefined, t143797, uint32_t(5)); });
return undefined;
}
// cars3 68423
Value w10674(const Call& c) { (void)c;     Value K_65943 = c[0]; Value i_65944 = c[1]; Value z_65945 = c[2]; Value l_65946 = c[3]; 
for (Walk t144969(l_65946); t144969.next();) { const Value t144970 = listOf(t144969.now()); Value d_65947 = element(t144970, 0.0); Value k_65948 = element(t144970, 1.0); Value paint4_65949 = element(t144970, 2.0); Value t144971 = element(t144970, 3.0); if (t144971.undef()) t144971 = Value(1.0); Value dir_65950 = t144971; Value t144972 = element(t144970, 4.0); if (t144972.undef()) t144972 = Value(4.7); Value len2_65951 = t144972;
(void)({ const Value t144973 = K_65943; ({ const Value t144974[] = {made(SHAPE(434), {k_65948, add(get(i_65944, NM(77), SITE(98122)), d_65947), dir_65950, Value(0.0), len2_65951, paint4_65949, Value(0.0), Value(1.0), Value(true)}), z_65945, Value(function(w10675, "", 1, {z_65945, K_65943}, 2))}; invoke(t144973, NM(1475), SITE(98123), t144974, uint32_t(3)); }); });
}
return undefined;
}
// function 68682
Value w10691(const Call& c) { (void)c;     Value u_66106 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_66106)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_66106))))))});
}
// far3 69744
Value w10759(const Call& c) { (void)c;     Value g_66456 = c[0]; Value l_66457 = c[1]; 
(void)({ const Value t146237 = l_66457; set(g_66456, NM(337), t146237, SITE(98872)); t146237; });
return g_66456;
}
// h4 69860
Value f10778(double n3_66591, Value s2_66587) { Globals& G = *now_; 
return ({ const Value t146413[] = {s2_66587, Value(n3_66591)}; call(G.hash_224, undefined, t146413, uint32_t(2)); });
}
// buffalos 70305
Value w10855(const Call& c) { Globals& G = *now_; (void)c;     Value K_66843 = c[0]; Value q2_66844 = c[1]; Value T4_66845 = c[2]; 
(void)f2607(K_66843, q2_66844, T4_66845, TX(1106), ({ const Value t146742[] = {T4_66845, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2159, undefined, t146742, uint32_t(4)); }), 24.0, undefined);
{ double j_66846 = 0.0;
for (; (j_66846 < 2.0); (j_66846 = (j_66846 + 1.0))) {
(void)({ const Value t146744 = K_66843; ({ const Value t146745[] = {TX(7944), Value(({ double t146746 = (num(get(q2_66844, NM(77), SITE(99046))) - 3.0); (t146746 + (j_66846 * 6.0)); })), Value((num(get(q2_66844, NM(108), SITE(99047))) - 1.5)), made(SHAPE(1715), {Value((truthy(j_66846) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t146744, NM(946), SITE(99048), t146745, uint32_t(4)); }); });
} }
return undefined;
}
// function 70463
Value w10889(const Call& c) { Globals& G = *now_; (void)c;   const Value k_67003 = c.fn->held_()[0]; const Value T4_66997 = c.fn->held_()[1];  Value P14_67004 = c[0]; 
if (less(k_67003, Value(0.3), 0)) {
{
(void)({ const Value t147053[] = {P14_67004, ({ const Value t147054 = T4_66997; ({ const Value t147055[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147054, NM(161), SITE(99243), t147055, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_2164, undefined, t147053, uint32_t(3)); });
(void)({ const Value t147056 = P14_67004; ({ const Value t147057[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t147058 = T4_66997; ({ const Value t147059[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147058, NM(161), SITE(99244), t147059, uint32_t(1)); }); })}; invoke(t147056, NM(82), SITE(99245), t147057, uint32_t(5)); }); });
}
} else {
if (less(k_67003, Value(0.55), 0)) {
{
{ double e_67005 = 0.0;
for (; (e_67005 < 3.0); (e_67005 = (e_67005 + 1.0))) {
(void)({ const Value t147061 = P14_67004; ({ const Value t147062[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_67005 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_67005 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_67005 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_67005 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_67005 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_67005 * 0.2)))})}), ({ const Value t147063 = T4_66997; ({ const Value t147064[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t147063, NM(161), SITE(99246), t147064, uint32_t(1)); }); })}; invoke(t147061, NM(245), SITE(99247), t147062, uint32_t(2)); }); });
} }
}
} else {
if (less(k_67003, Value(0.75), 0)) {
(void)({ const Value t147065 = P14_67004; ({ const Value t147066[] = {({ const Value t147067 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t147068[] = {Value(function(w10890, "", 1, {}, 2))}; invoke(t147067, NM(16), SITE(99248), t147068, uint32_t(1)); }); }), ({ const Value t147069 = T4_66997; ({ const Value t147070[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t147069, NM(161), SITE(99249), t147070, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P14_67004, NM(235), SITE(99250))))))}; invoke(t147065, NM(246), SITE(99251), t147066, uint32_t(3)); }); });
}
}
}
return undefined;
}
// baobab 70935
Value w10948(const Call& c) { Globals& G = *now_; (void)c;     Value K_67323 = c[0]; Value i_67324 = c[1]; Value T4_67325 = c[2]; 
if (!truthy(({ const Value t148056[] = {K_67323, i_67324, Value((-14.0)), Value(14.0)}; call(G.wide2_2179, undefined, t148056, uint32_t(4)); }))) {
return undefined;
}
Value P14_67326 = ({ const Value t148057[] = {K_67323, i_67324, T4_67325}; call(G.at5_2178, undefined, t148057, uint32_t(3)); }); double h4_67327 = (11.0 + (4.0 * num(({ const Value t148058 = T4_67325; ({ const Value t148059[] = {Value(1.0)}; invoke(t148058, NM(126), SITE(99884), t148059, uint32_t(1)); }); })))); double w_67328 = (2.1 + (0.8 * num(({ const Value t148060 = T4_67325; ({ const Value t148061[] = {Value(2.0)}; invoke(t148060, NM(126), SITE(99885), t148061, uint32_t(1)); }); })))); Value bark2_67329 = ({ const Value t148062 = T4_67325; ({ const Value t148063[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t148062, NM(240), SITE(99886), t148063, uint32_t(1)); }); }); Value ends4_67331 = Value(array());
(void)({ Value t148065; t148065 = ({ const Value t148066 = T4_67325; const Value t148067 = get(t148066, NM(315), SITE(99887)); if (t148067.none()) goto L148064; ({ const Value t148068[] = {({ const Value t148069 = P14_67326; ({ const Value t148070[] = {Value(0.0)}; invoke(t148069, NM(83), SITE(99888), t148070, uint32_t(1)); }); }), ({ const Value t148071 = P14_67326; ({ const Value t148072[] = {Value(0.0)}; invoke(t148071, NM(241), SITE(99889), t148072, uint32_t(1)); }); }), Value(4.0)}; call(t148067, t148066, t148068, uint32_t(3)); }); }); L148064: t148065; });
for (Walk t148073(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t148073.next();) { Value a2_67342 = t148073.now();
(void)f10949(((num(a2_67342) * w_67328) * 0.62), (h4_67327 * 0.56), a2_67342, ((h4_67327 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_67342))))), 0.62, 2.0, P14_67326, bark2_67329, T4_67325, ends4_67331);
}
(void)({ const Value t148074 = P14_67326; ({ const Value t148075[] = {listed({listed({Value(((-w_67328) * 1.3)), Value(0.0)}), listed({Value((-w_67328)), Value((h4_67327 * 0.06))}), listed({Value(((-w_67328) * 0.92)), Value((h4_67327 * 0.2))}), listed({Value(((-w_67328) * 0.98)), Value((h4_67327 * 0.36))}), listed({Value(((-w_67328) * 0.8)), Value((h4_67327 * 0.5))}), listed({Value(((-w_67328) * 0.5)), Value((h4_67327 * 0.6))}), listed({Value(((-w_67328) * 0.16)), Value((h4_67327 * 0.57))}), listed({Value((w_67328 * 0.2)), Value((h4_67327 * 0.61))}), listed({Value((w_67328 * 0.58)), Value((h4_67327 * 0.57))}), listed({Value((w_67328 * 0.84)), Value((h4_67327 * 0.48))}), listed({Value((w_67328 * 1.02)), Value((h4_67327 * 0.33))}), listed({Value((w_67328 * 0.94)), Value((h4_67327 * 0.16))}), listed({Value((w_67328 * 1.04)), Value((h4_67327 * 0.05))}), listed({Value((w_67328 * 1.36)), Value(0.0)})}), bark2_67329}; invoke(t148074, NM(245), SITE(99890), t148075, uint32_t(2)); }); });
(void)({ const Value t148076 = P14_67326; ({ const Value t148077[] = {listed({listed({Value((w_67328 * 0.3)), Value(0.0)}), listed({Value((w_67328 * 0.42)), Value((h4_67327 * 0.3))}), listed({Value((w_67328 * 0.34)), Value((h4_67327 * 0.59))}), listed({Value((w_67328 * 0.58)), Value((h4_67327 * 0.57))}), listed({Value((w_67328 * 0.84)), Value((h4_67327 * 0.48))}), listed({Value((w_67328 * 1.02)), Value((h4_67327 * 0.33))}), listed({Value((w_67328 * 0.94)), Value((h4_67327 * 0.16))}), listed({Value((w_67328 * 1.04)), Value((h4_67327 * 0.05))}), listed({Value((w_67328 * 1.36)), Value(0.0)})}), ({ const Value t148078 = K_67323; ({ const Value t148079[] = {G.BLACK9_2148, Value(0.14)}; invoke(t148078, NM(233), SITE(99891), t148079, uint32_t(2)); }); }), Value(false)}; invoke(t148076, NM(245), SITE(99892), t148077, uint32_t(3)); }); });
if (less(get(P14_67326, NM(235), SITE(99893)), Value(3.0), 1)) {
(void)({ const Value t148080 = P14_67326; ({ const Value t148081[] = {({ const Value t148082 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t148083[] = {Value(function(w10950, "", 1, {Value(w_67328), Value(h4_67327)}, 2))}; invoke(t148082, NM(16), SITE(99894), t148083, uint32_t(1)); }); }), ({ const Value t148084 = K_67323; ({ const Value t148085[] = {G.BLACK9_2148, Value(0.2)}; invoke(t148084, NM(233), SITE(99895), t148085, uint32_t(2)); }); }), Value(0.8)}; invoke(t148080, NM(246), SITE(99896), t148081, uint32_t(3)); }); });
}
Value g_67332 = ({ const Value t148086[] = {K_67323}; call(G.green_2188, undefined, t148086, uint32_t(1)); });
if (less(g_67332, Value(0.15), 1)) {
{
for (Walk t148087(ends4_67331); t148087.next();) { const Value t148088 = listOf(t148087.now()); Value a2_67344 = element(t148088, 0.0); Value b_67345 = element(t148088, 1.0);
if (less(b_67345, Value((h4_67327 * 0.74)), 1)) {
{
(void)({ const Value t148089 = P14_67326; ({ const Value t148090[] = {listed({listed({Value((num(a2_67344) - 1.1)), b_67345}), listed({Value((num(a2_67344) - 0.7)), add(b_67345, Value(0.7))}), listed({a2_67344, add(b_67345, Value(0.9))}), listed({add(a2_67344, Value(0.8)), add(b_67345, Value(0.6))}), listed({add(a2_67344, Value(1.1)), b_67345}), listed({a2_67344, Value((num(b_67345) - 0.3))})}), ({ const Value t148091 = T4_67325; ({ const Value t148092[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_67332)))}; invoke(t148091, NM(240), SITE(99897), t148092, uint32_t(2)); }); }), Value(false)}; invoke(t148089, NM(245), SITE(99898), t148090, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t148093 = K_67323; ({ const Value t148094[] = {Value((num(get(i_67324, NM(77), SITE(99899))) - 3.4)), Value((num(get(i_67324, NM(108), SITE(99900))) - 1.0)), ({ Obj* t148095 = object(3); copyInto(t148095, ({ const Value t148096 = K_67323; ({ const Value t148097[] = {Value(Jmod(num(get(i_67324, NM(106), SITE(99901))), 97.0))}; invoke(t148096, NM(353), SITE(99902), t148097, uint32_t(1)); }); })); t148095->put(NM(113), TX(866)); t148095->put(NM(538), TX(1976)); Value{t148095}; })}; invoke(t148093, NM(125), SITE(99903), t148094, uint32_t(3)); }); });
(void)({ const Value t148098 = K_67323; ({ const Value t148099[] = {Value((num(get(i_67324, NM(77), SITE(99904))) - 4.6)), Value((num(get(i_67324, NM(108), SITE(99905))) - 1.0)), ({ Obj* t148100 = object(4); copyInto(t148100, ({ const Value t148101 = K_67323; ({ const Value t148102[] = {Value(Jmod(num(get(i_67324, NM(106), SITE(99906))), 91.0))}; invoke(t148101, NM(353), SITE(99907), t148102, uint32_t(1)); }); })); t148100->put(NM(113), TX(866)); t148100->put(NM(538), TX(1976)); t148100->put(NM(114), Value(1.0)); Value{t148100}; })}; invoke(t148098, NM(125), SITE(99908), t148099, uint32_t(3)); }); });
return undefined;
}
// top2 74958
double f11283(double a2_69322) { 
double u_69323 = ((a2_69322 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_69323) * (1.0 - u_69323)));
}
// function 75227
Value w11291(const Call& c) { (void)c;     Value y_69384 = c[0]; 
return listed({listed({Value(2.1), y_69384}), listed({Value(6.0), y_69384})});
}
// B3 75325
Value w11302(const Call& c) { (void)c;     Value w_69426 = c[0]; Value d_69427 = c[1]; Value h4_69428 = c[2]; Value m3_69429 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_69426, d_69427, h4_69428}), m3_69429});
}
// function 76760
Value w11388(const Call& c) { (void)c;   const Value l_70055 = c.fn->held_()[0];  Value e_70068 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_70055, e_70068), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_70055, e_70068), 0.0), Value(0.3)), add(element(element(l_70055, e_70068), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_70055, e_70068), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_70055, e_70068), 0.0)) - 0.3)), add(element(element(l_70055, e_70068), 1.0), Value(1.2))})})});
}
// function 78095
Value w11482(const Call& c) { (void)c;   const Value K_70762 = c.fn->held_()[0]; const Value i_70763 = c.fn->held_()[1];   
{ double e_70780 = 0.0;
for (; (e_70780 < 4.0); (e_70780 = (e_70780 + 1.0))) {
(void)({ double t158020 = ({ double t158018 = (num(get(i_70763, NM(77), SITE(106118))) - 20.0); (t158018 + (e_70780 * 13.0)); }); double t158021 = (num(get(i_70763, NM(108), SITE(106119))) - 2.0); Value t158022 = ({ Value t158019 = get(i_70763, NM(106), SITE(106120)); add(t158019, Value(e_70780)); }); f2881(K_70762, Value(t158020), Value(t158021), t158022, Value((truthy(double(i32(e_70780) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// function 78249
Value w11498(const Call& c) { (void)c;     Value __70891 = c[0]; Value e_70892 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_70892) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_70892) * 3.44))), Value(14.6)})});
}
// woolstore 78331
Value w11506(const Call& c) { Globals& G = *now_; (void)c;     Value K_70939 = c[0]; Value i_70940 = c[1]; Value T4_70941 = c[2]; 
Value P14_70942 = ({ const Value t158607[] = {K_70939, T4_70941, ({ const Value t158608[] = {T4_70941}; call(G.flip_2350, undefined, t158608, uint32_t(1)); })}; call(G.P02_2347, undefined, t158607, uint32_t(3)); }); const Value t158609 = T4_70941; needObject(t158609); Value r_70943 = get(t158609, NM(126), SITE(106479));
(void)({ const Value t158610 = P14_70942; ({ const Value t158611[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t158612 = T4_70941; ({ const Value t158613[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t158612, NM(240), SITE(106480), t158613, uint32_t(1)); }); })}; invoke(t158610, NM(82), SITE(106481), t158611, uint32_t(5)); }); });
(void)({ const Value t158614 = P14_70942; ({ const Value t158615[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t158616 = T4_70941; ({ const Value t158617[] = {({ Value t158619 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t158619, double(i32((num(({ const Value t158618[] = {Value(1.0)}; call(r_70943, undefined, t158618, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t158616, NM(240), SITE(106482), t158617, uint32_t(1)); }); })}; invoke(t158614, NM(245), SITE(106483), t158615, uint32_t(2)); }); });
(void)({ const Value t158620 = P14_70942; ({ const Value t158621[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t158622[] = {K_70939, Value(0.5)}; call(G.shade6_2349, undefined, t158622, uint32_t(2)); })}; invoke(t158620, NM(82), SITE(106484), t158621, uint32_t(5)); }); });
(void)({ const Value t158623 = P14_70942; ({ const Value t158624[] = {TX(8110), Value(0.0), Value(4.4), Value(1.1), ({ const Value t158625 = K_70939; ({ const Value t158626[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t158625, NM(233), SITE(106485), t158626, uint32_t(2)); }); })}; invoke(t158623, NM(37), SITE(106486), t158624, uint32_t(5)); }); });
(void)({ const Value t158627 = P14_70942; ({ const Value t158628[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t158629[] = {K_70939, Value(0.3)}; call(G.pane3_2237, undefined, t158629, uint32_t(2)); })}; invoke(t158627, NM(82), SITE(106487), t158628, uint32_t(5)); }); });
(void)({ const Value t158630 = P14_70942; ({ const Value t158631[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t158632[] = {K_70939, Value(0.6)}; call(G.pane3_2237, undefined, t158632, uint32_t(2)); })}; invoke(t158630, NM(82), SITE(106488), t158631, uint32_t(5)); }); });
{ double e_70944 = 0.0;
for (; (e_70944 < 7.0); (e_70944 = (e_70944 + 1.0))) {
(void)({ const Value t158634 = P14_70942; ({ const Value t158635[] = {listed({listed({Value(((-15.0) + (Jmod(e_70944, 4.0) * 1.4))), Value((double(i32(e_70944) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_70944, 4.0) * 1.4))), Value((1.0 + double(i32(e_70944) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_70944, 4.0) * 1.4))), Value((1.0 + double(i32(e_70944) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_70944, 4.0) * 1.4))), Value((1.0 + double(i32(e_70944) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_70944, 4.0) * 1.4))), Value((double(i32(e_70944) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t158636 = T4_70941; ({ const Value t158637[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t158636, NM(240), SITE(106489), t158637, uint32_t(1)); }); })}; invoke(t158634, NM(481), SITE(106490), t158635, uint32_t(2)); }); });
} }
(void)({ const Value t158638 = P14_70942; ({ const Value t158639[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t158640 = T4_70941; ({ const Value t158641[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t158640, NM(240), SITE(106491), t158641, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_70941, NM(235), SITE(106492))))))}; invoke(t158638, NM(246), SITE(106493), t158639, uint32_t(3)); }); });
(void)({ const Value t158642[] = {K_70939, ({ const Value t158643[] = {K_70939, get(i_70940, NM(106), SITE(106494))}; call(G.day10_2141, undefined, t158643, uint32_t(2)); }), Value(function(w11507, "", 0, {K_70939, i_70940, P14_70942}, 2))}; call(G.show_2143, undefined, t158642, uint32_t(3)); });
return undefined;
}
// dry 79824
Value w11604(const Call& c) { Globals& G = *now_; (void)c;     Value d_71326 = c[0]; 
return Value(((0.3 * num(({ const Value t159338[] = {d_71326}; call(G.green2_2381, undefined, t159338, uint32_t(1)); }))) - 0.08));
}
// to 79891
Value f11607(Value n3_71334, Value dry6_71335, double u_71336, Value l_71332, Value g_71331) { Globals& G = *now_; if (missing(u_71336)) u_71336 = 1.0; 
if (truthy(element(l_71332, n3_71334))) {
(void)({ const Value t159352 = ({ const Value t159351[] = {element(l_71332, n3_71334), dry6_71335, Value(((1.0 - num(g_71331)) * u_71336))}; call(G.rgb6_2382, undefined, t159351, uint32_t(3)); }); put(l_71332, n3_71334, t159352); t159352; });
}
return undefined;
}
// function 80076
Value w11630(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71392 = c.fn->held_()[0];  Value __71398 = c[0]; Value e_71399 = c[1]; 
return listed({listed({Value((0.95 + (num(e_71399) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_71399) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t159587[] = {get(S37_71392, NM(110), SITE(107069)), e_71399}; call(G.hash_224, undefined, t159587, uint32_t(2)); })))))})});
}
// back 80244
Value w11651(const Call& c) { Globals& G = *now_; (void)c;     Value K_71462 = c[0]; Value z_71463 = c[1]; 
if (!equal(z_71463, Value(95.0))) {
return undefined;
}
(void)({ const Value t159770[] = {K_71462, Value(84.0), Value(6.4), Value(function(w11652, "", 3, {K_71462}, 2))}; call(G.each2_2426, undefined, t159770, uint32_t(4)); });
return undefined;
}
// day12 80435
Value w11681(const Call& c) { (void)c;     Value e_71596 = c[0]; 
return Value(less(get(e_71596, NM(203), SITE(107380)), Value(0.6), 0));
}
// royal 81480
Value w11751(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160485[] = {Value(4.0), ({ const Value t160486[] = {G.royal_2484}; call(G.mid3_2263, undefined, t160486, uint32_t(1)); })}; call(G.set6_2246, undefined, t160485, uint32_t(2)); });
}
// quay2 83717
Value w11928(const Call& c) { (void)c;     Value K_73045 = c[0]; Value P14_73046 = c[1]; Value i_73047 = c[2]; Value a2_73048 = c[3]; Value b_73049 = c[4]; Value mat5_73050 = c[5]; 
double d_73051 = ({ Value t164208 = ({ const Value t164202 = get(K_73045, NM(119), SITE(109894)); ({ const Value t164203[] = {get(i_73047, NM(77), SITE(109895))}; invoke(t164202, NM(40), SITE(109896), t164203, uint32_t(1)); }); }); (num(t164208) - num(({ const Value t164204 = global(NM(14), SITE(109897)); ({ Arr* t164205 = array(1); spread(t164205, ({ const Value t164206 = listed({a2_73048, Value(0.0), b_73049}); ({ const Value t164207[] = {Value(function(w11929, "", 1, {K_73045, i_73047}, 2))}; invoke(t164206, NM(16), SITE(109898), t164207, uint32_t(1)); }); })); const Value t164205r = invoke(t164204, NM(287), SITE(109899), t164205->a, uint32_t(t164205->n)); keep(t164205); t164205r; }); }))); });
if ((d_73051 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t164209 = P14_73046; ({ const Value t164210[] = {a2_73048, Value(((-d_73051) - 1.4)), Value((num(b_73049) - num(a2_73048))), Value((d_73051 + 1.4)), ({ const Value t164211[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_73050, undefined, t164211, uint32_t(1)); })}; invoke(t164209, NM(82), SITE(109900), t164210, uint32_t(5)); }); });
(void)({ const Value t164212 = P14_73046; ({ const Value t164213[] = {a2_73048, Value((-0.5)), Value((num(b_73049) - num(a2_73048))), Value(0.5), ({ const Value t164214[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_73050, undefined, t164214, uint32_t(1)); })}; invoke(t164212, NM(82), SITE(109901), t164213, uint32_t(5)); }); });
return Value(d_73051);
}
// bayway 83755
Value w11936(const Call& c) { Globals& G = *now_; (void)c;     Value X_73098 = c[0]; Value z_73099 = c[1]; Value base10_73100 = c[2]; Value k_73101 = c[3]; Value sd_73102 = c[4]; Value w_73103 = c[5]; Value land_73104 = c[6]; 
Value d_73105 = ({ const Value t164288 = land_73104; ({ const Value t164289[] = {X_73098, z_73099}; invoke(t164288, NM(306), SITE(109943), t164289, uint32_t(2)); }); }); Value n3_73106 = ({ const Value t164290[] = {sd_73102, k_73101, X_73098, z_73099}; call(G.roll3_2551, undefined, t164290, uint32_t(4)); });
(void)({ const Value t164291 = land_73104; ({ const Value t164292[] = {X_73098, Value(1000000000.0), Value(0.0)}; invoke(t164291, NM(342), SITE(109944), t164292, uint32_t(3)); }); });
Value end_73107 = ({ const Value t164293[] = {land_73104, X_73098, Value((46.0 + (34.0 * num(({ const Value t164294[] = {({ const Value t164295[] = {sd_73102, Value(1621.0), Value((num(X_73098) / 520.0))}; call(G.noise_225, undefined, t164295, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_223, undefined, t164294, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2553, undefined, t164293, uint32_t(4)); });
if (less(z_73099, add(end_73107, Value(14.0)), 0)) {
{
Value h4_73108 = ({ const Value t164296[] = {({ Value t164299 = ({ const Value t164297[] = {Value((num(base10_73100) - 0.5)), Value(Jmax(1.3, (num(base10_73100) - 3.2))), ({ const Value t164298[] = {z_73099, Value(40.0), Value(58.0)}; call(G.ease_223, undefined, t164298, uint32_t(3)); })}; call(G.mix3_221, undefined, t164297, uint32_t(3)); }); add(t164299, Value((0.12 * num(n3_73106)))); }), Value((-5.0)), ({ const Value t164300[] = {z_73099, Value((num(end_73107) - 4.0)), add(end_73107, Value(14.0))}; call(G.ease_223, undefined, t164300, uint32_t(3)); })}; call(G.mix3_221, undefined, t164296, uint32_t(3)); });
return (less(d_73105, Value(0.0), 1) ? Value(Jmin(num(h4_73108), (num(base10_73100) - num(d_73105)))) : h4_73108);
}
}
return Value(((less(z_73099, Value(1500.0), 1) && less(({ const Value t164301[] = {sd_73102, add(k_73101, Value(200.0)), Value((num(X_73098) / ((num(z_73099) * 0.3) + 900.0)))}; call(G.noise_225, undefined, t164301, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_73099))) : (-8.0)));
}
// species 86817
Value w12182(const Call& c) { (void)c;     Value r_74462 = c[0]; 
return (less(r_74462, Value(0.7), 0) ? listed({TX(2050), Value(11.0), Value(18.0)}) : (less(r_74462, Value(0.86), 0) ? listed({TX(8400), Value(14.0), Value(22.0)}) : listed({TX(2059), Value(6.0), Value(10.0)})));
}
// lock 87143
Value w12205(const Call& c) { (void)c;     Value id_74508 = c[0]; Value gates_74509 = c[1]; Value side7_74510 = c[2]; Value kind3_74511 = c[3]; Value name_74512 = c[4]; Value t168299 = c[5]; if (t168299.undef()) t168299 = Value(object()); Value o_74513 = t168299; 
return ({ Obj* t168300 = object(9); t168300->put(NM(49), id_74508); t168300->put(NM(95), Value((num(element(gates_74509, 0.0)) - 3.0))); t168300->put(NM(96), add(({ const Value t168301 = gates_74509; ({ const Value t168302[] = {Value((-1.0))}; invoke(t168301, NM(53), SITE(112131), t168302, uint32_t(1)); }); }), Value(3.0))); t168300->put(NM(1584), gates_74509); t168300->put(NM(84), side7_74510); t168300->put(NM(1585), Value((num(lengthOf(gates_74509, SITE(112132))) - 1.0))); t168300->put(NM(56), kind3_74511); t168300->put(NM(64), name_74512); copyInto(t168300, o_74513); Value{t168300}; });
}
// charHall 88037
Value w12299(const Call& c) { Globals& G = *now_; (void)c;     Value w_74978 = c[0]; Value t_74979 = c[1]; Value h4_74980 = c[2]; 
return (equal(get(h4_74980, NM(56), SITE(112586)), TX(156)) ? ({ const Value t169121[] = {w_74978, t_74979}; call(G.charOf_2703, undefined, t169121, uint32_t(2)); }) : (equal(get(h4_74980, NM(56), SITE(112585)), TX(181)) ? (less(({ const Value t169122[] = {get(h4_74980, NM(106), SITE(112583)), Value(7901.0)}; call(G.hash_224, undefined, t169122, uint32_t(2)); }), Value(0.5), 0) ? TX(186) : TX(8454)) : get(h4_74980, NM(56), SITE(112584))));
}
// round7 90665
Value w12470(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75587 = c[0]; Value r_75588 = c[1]; 
(void)({ const Value t170458 = c2_75587; invoke(t170458, NM(159), SITE(113393), nullptr, uint32_t(0)); });
(void)({ const Value t170459 = c2_75587; ({ const Value t170460[] = {Value(0.0), Value(0.0), r_75588, Value(0.0), Value(G.TAU48_2782)}; invoke(t170459, NM(175), SITE(113394), t170460, uint32_t(5)); }); });
return undefined;
}
// panelAt 91238
Value w12498(const Call& c) { Globals& G = *now_; (void)c;     Value q2_75724 = c[0]; Value i_75725 = c[1]; Value j_75726 = c[2]; 
Value u_75727 = ({ const Value t170821[] = {q2_75724, i_75725}; call(G.role_2815, undefined, t170821, uint32_t(2)); }); Value l_75728 = element(G.ORDER_2825, u_75727); double n3_75729 = Jround(({ double t170824 = ({ Value t170823 = ({ Value t170822 = get(q2_75724, NM(1584), SITE(113551)); element(t170822, add(i_75725, Value(1.0))); }); (num(t170823) - num(element(get(q2_75724, NM(1584), SITE(113552)), i_75725))); }); (t170824 / G.P12_2811); })); bool back5_75730 = less(get(q2_75724, NM(84), SITE(113553)), Value(0.0), 0);
Value k_75731 = element(l_75728, ({ Value t170825 = (back5_75730 ? Value(((n3_75729 - 1.0) - num(j_75726))) : j_75726); Jmod(num(t170825), num(lengthOf(l_75728, SITE(113554)))); }));
if ((equal(k_75731, TX(166)) && !equal(get(q2_75724, NM(56), SITE(113555)), TX(1410)))) {
(void)(k_75731 = (truthy(Jmod(num(j_75726), 2.0)) ? TX(2186) : TX(2188)));
}
return k_75731;
}
// nanohana 93945
Value w12685(const Call& c) { Globals& G = *now_; (void)c;     Value d_76761 = c[0]; 
return ({ const Value t173535[] = {d_76761, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_2954, undefined, t173535, uint32_t(5)); });
}
// deckAt 95864
Value w12814(const Call& c) { Globals& G = *now_; (void)c;     Value K_77409 = c[0]; Value X_77410 = c[1]; 
Value q2_77411 = ({ const Value t174593[] = {K_77409, X_77410}; call(G.lookAt2_3019, undefined, t174593, uint32_t(2)); });
return ({ const Value t174598 = ({ const bool t174595 = ((!!truthy(q2_77411) && equal(get(q2_77411, NM(91), SITE(115643)), TX(314))) && (std::fabs((num(X_77410) - num(get(q2_77411, NM(553), SITE(115644))))) > 130.0)); !t174595 ? Value(t174595) : ({ const Value t174594[] = {K_77409, X_77410}; call(G.stretch_3051, undefined, t174594, uint32_t(2)); }); }); !truthy(t174598) ? t174598 : ({ const Value t174596 = K_77409; ({ const Value t174597[] = {X_77410, Value(40.0)}; invoke(t174596, NM(305), SITE(115645), t174597, uint32_t(2)); }); }); });
}
// limitOf 98192
Value w12953(const Call& c) { (void)c;     Value K_78411 = c[0]; Value X_78412 = c[1]; 
Value w_78413 = get(K_78411, NM(119), SITE(116999)); Value t_78414 = ({ const Value t177234 = w_78413; ({ const Value t177235[] = {X_78412}; invoke(t177234, NM(87), SITE(117000), t177235, uint32_t(1)); }); }); Value R3_78415 = get(t_78414, NM(90), SITE(117001));
return ({ const Value t177239 = get(R3_78415, NM(468), SITE(117002)); truthy(t177239) ? t177239 : (truthy(get(R3_78415, NM(99), SITE(117013))) ? get(get(get(w_78413, NM(78), SITE(117003)), NM(468), SITE(117004)), NM(99), SITE(117005)) : (equal(({ Value t177237; t177237 = ({ const Value t177238 = get(R3_78415, NM(412), SITE(117012)); if (t177238.none()) goto L177236; element(t177238, 0.0); }); L177236: t177237; }), TX(174)) ? get(get(get(w_78413, NM(78), SITE(117006)), NM(468), SITE(117007)), NM(469), SITE(117008)) : get(get(get(w_78413, NM(78), SITE(117009)), NM(468), SITE(117010)), NM(471), SITE(117011)))); });
}
// truckshow 98804
Value w13019(const Call& c) { Globals& G = *now_; (void)c;     Value K_78843 = c[0]; Value q2_78844 = c[1]; Value T4_78845 = c[2]; 
Value H6_78846 = get(get(K_78843, NM(119), SITE(117798)), NM(40), SITE(117799)); Value P14_78847 = get(get(get(get(K_78843, NM(119), SITE(117800)), NM(78), SITE(117801)), NM(586), SITE(117802)), NM(267), SITE(117803));
{ double e_78848 = 0.0;
for (; (e_78848 < 1.0); (e_78848 = (e_78848 + 1.0))) {
(void)({ const Value t178613 = K_78843; ({ const Value t178614[] = {made(SHAPE(477), {TX(8672), add(Value(40.0), ({ const Value t178615[] = {get(q2_78844, NM(110), SITE(117804)), Value(60.0)}; call(G.mod2_3016, undefined, t178615, uint32_t(2)); })), ({ Value t178616 = get(q2_78844, NM(77), SITE(117805)); add(t178616, Value((e_78848 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P14_78847, ({ const Value t178617[] = {get(q2_78844, NM(110), SITE(117806)), lengthOf(P14_78847, SITE(117807))}; call(G.mod2_3016, undefined, t178617, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_78844, NM(108), SITE(117808)), H6_78846}; invoke(t178613, NM(1475), SITE(117809), t178614, uint32_t(3)); }); });
} }
return undefined;
}
// ama 98922
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value K_78930 = c[0]; Value q2_78931 = c[1]; Value T4_78932 = c[2]; 
Value P14_78933 = ({ const Value t178863[] = {K_78930, T4_78932}; call(G.at7_3108, undefined, t178863, uint32_t(2)); }); Value f3_78934 = ({ const Value t178864[] = {K_78930}; call(G.near6_2235, undefined, t178864, uint32_t(1)); });
(void)({ const Value t178865 = T4_78932; ({ const Value t178866[] = {get(T4_78932, NM(7), SITE(117981)), get(T4_78932, NM(8), SITE(117982)), Value(2.0)}; invoke(t178865, NM(315), SITE(117983), t178866, uint32_t(3)); }); });
(void)({ const Value t178867[] = {K_78930, P14_78933, Value(0.0), get(q2_78931, NM(110), SITE(117984))}; call(G.fire3_3094, undefined, t178867, uint32_t(4)); });
for (Walk t178868(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t178868.next();) { const Value t178869 = listOf(t178868.now()); Value a2_78935 = element(t178869, 0.0); Value d_78936 = element(t178869, 1.0);
(void)({ const Value t178870 = K_78930; ({ const Value t178871[] = {add(get(q2_78931, NM(77), SITE(117985)), a2_78935), get(q2_78931, NM(108), SITE(117986)), ({ Obj* t178872 = object(7); copyInto(t178872, ({ const Value t178873 = K_78930; ({ const Value t178874[] = {Value(double(i32(num(({ Value t178875 = get(q2_78931, NM(110), SITE(117987)); add(t178875, Value((num(a2_78935) * 10.0))); }))) | i32(0.0)))}; invoke(t178873, NM(353), SITE(117988), t178874, uint32_t(1)); }); })); t178872->put(NM(130), TX(7878)); t178872->put(NM(131), TX(7878)); t178872->put(NM(132), TX(7878)); t178872->put(NM(113), TX(866)); t178872->put(NM(538), TX(928)); t178872->put(NM(114), d_78936); Value{t178872}; })}; invoke(t178870, NM(125), SITE(117989), t178871, uint32_t(3)); }); });
}
(void)({ const Value t178876 = P14_78933; ({ const Value t178877[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t178878[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_78934, undefined, t178878, uint32_t(1)); })}; invoke(t178876, NM(82), SITE(117990), t178877, uint32_t(5)); }); });
(void)({ const Value t178879 = P14_78933; ({ const Value t178880[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t178881[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_78934, undefined, t178881, uint32_t(1)); })}; invoke(t178879, NM(231), SITE(117991), t178880, uint32_t(4)); }); });
(void)({ const Value t178882[] = {K_78930, P14_78933, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_78931, NM(110), SITE(117992)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3011, undefined, t178882, uint32_t(9)); });
return undefined;
}
// catsharbour 98954
Value w13036(const Call& c) { Globals& G = *now_; (void)c;     Value K_78960 = c[0]; Value q2_78961 = c[1]; Value T4_78962 = c[2]; 
(void)({ const Value t178927 = G.littles12_3128; ({ const Value t178928[] = {K_78960, q2_78961, T4_78962}; invoke(t178927, NM(3078), SITE(118010), t178928, uint32_t(3)); }); });
Value P14_78963 = ({ const Value t178929[] = {K_78960, T4_78962}; call(G.at7_3108, undefined, t178929, uint32_t(2)); }); Value f3_78964 = ({ const Value t178930[] = {K_78960}; call(G.near6_2235, undefined, t178930, uint32_t(1)); });
(void)({ const Value t178931 = P14_78963; ({ const Value t178932[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t178933[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_78964, undefined, t178933, uint32_t(1)); })}; invoke(t178931, NM(82), SITE(118011), t178932, uint32_t(5)); }); });
(void)({ const Value t178934 = P14_78963; ({ const Value t178935[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t178936[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_78964, undefined, t178936, uint32_t(1)); }), Value(1.6)}; invoke(t178934, NM(246), SITE(118012), t178935, uint32_t(3)); }); });
{ double e_78965 = 0.0;
for (; (e_78965 < 2.0); (e_78965 = (e_78965 + 1.0))) {
(void)({ const Value t178938 = K_78960; ({ const Value t178939[] = {TX(1270), ({ Value t178940 = add(get(q2_78961, NM(77), SITE(118013)), Value(2.9)); add(t178940, Value((e_78965 * 0.6))); }), get(q2_78961, NM(108), SITE(118014)), made(SHAPE(1625), {Value((-1.0)), ({ Value t178941 = listed({TX(80), TX(8621)}); element(t178941, e_78965); })})}; invoke(t178938, NM(946), SITE(118015), t178939, uint32_t(4)); }); });
} }
return undefined;
}
// mat5 99333
Value f13075(Value q2_79192, Value K_79181, Value T4_79184) { 
return ({ const Value t179574 = K_79181; ({ const Value t179575[] = {({ const Value t179576 = T4_79184; ({ const Value t179577[] = {q2_79192}; invoke(t179576, NM(633), SITE(118337), t179577, uint32_t(1)); }); })}; invoke(t179574, NM(233), SITE(118338), t179575, uint32_t(1)); }); });
}
// species 100078
Value w13129(const Call& c) { (void)c;     Value r_79382 = c[0]; 
return (less(r_79382, Value(0.5), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : (less(r_79382, Value(0.7), 0) ? listed({TX(2293), Value(5.0), Value(8.0)}) : (less(r_79382, Value(0.86), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : listed({TX(2356), Value(3.0), Value(5.0)}))));
}
// species 100262
Value w13136(const Call& c) { (void)c;     Value r_79389 = c[0]; 
return (less(r_79389, Value(0.34), 0) ? listed({TX(2293), Value(5.0), Value(10.0)}) : (less(r_79389, Value(0.66), 0) ? listed({TX(8544), Value(7.0), Value(13.0)}) : (less(r_79389, Value(0.92), 0) ? listed({TX(2330), Value(11.0), Value(20.0)}) : listed({TX(2254), Value(5.0), Value(9.0)}))));
}
// run_ 100549
Value w13167(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at14_79494 = c.fn->held_()[0]; Box* leaf4_79505 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_79504 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_79503 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value draw4_79495 = c.fn->held_()[4]; Box* notes_79502 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_79554 = c[0]; Value W9_79555 = c[1]; Value H7_79556 = c[2]; Value m4_79557 = c[3]; Value ox2_79558 = c[4]; Value oy2_79559 = c[5]; Value k2_79560 = c[6]; Value t180118 = c[7]; if (t180118.undef()) t180118 = k2_79560; Value k22_79561 = t180118; Value see3_79562 = c[8]; 
double f3_79563 = (num(m4_79557) * num(get(at14_79494, NM(108), SITE(118665)))); double low9_79564 = 0.5;
(void)({ const Value t180119 = c3_79554; ({ const Value t180120[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180119, NM(1039), SITE(118666), t180120, uint32_t(6)); }); });
(void)({ const Value t180121 = c3_79554; ({ const Value t180122[] = {Value(0.0), Value(0.0), get(get(c3_79554, NM(1497), SITE(118667)), NM(27), SITE(118668)), get(get(c3_79554, NM(1497), SITE(118669)), NM(40), SITE(118670))}; invoke(t180121, NM(1770), SITE(118671), t180122, uint32_t(4)); }); });
(void)({ const Value t180123 = c3_79554; ({ const Value t180124[] = {k2_79560, Value(0.0), Value(0.0), k22_79561, Value(0.0), Value(0.0)}; invoke(t180123, NM(1039), SITE(118672), t180124, uint32_t(6)); }); });
(void)({ const Value t180125 = self; ({ const Value t180126[] = {c3_79554, Value(4000.0), Value(3000.0), made(SHAPE(1931), {get(at14_79494, NM(77), SITE(118673)), Value((f3_79563 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w13168, "", 1, {at14_79494, c3_79554, k2_79560, k22_79561, ox2_79558, oy2_79559, see3_79562, Value(reinterpret_cast<uint64_t>(leaf4_79505), 0), Value(reinterpret_cast<uint64_t>(hue3_79504), 0), Value(reinterpret_cast<uint64_t>(tone3_79503), 0), draw4_79495, m4_79557, Value(reinterpret_cast<uint64_t>(notes_79502), 0), self}, 2))}; invoke(t180125, NM(2009), SITE(118674), t180126, uint32_t(5)); }); });
return undefined;
}
// function 100865
Value w13195(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z6_79666 = c.fn->held_()[0];  Value K_79668 = c[0]; 
(void)({ const Value t180343 = get(K_79668, NM(78), SITE(118878)); set(self, NM(78), t180343, SITE(118879)); t180343; });
{ double i_79669 = 6.0;
for (; (i_79669 < 12.0); (i_79669 = (i_79669 + 1.0))) {
(void)({ Value t180348 = get(self, NM(3094), SITE(118881)); double t180349 = i_79669; ({ const Value t180347 = ({ const Value t180345 = K_79668; ({ const Value t180346[] = {Value(i_79669), element(Z6_79666, i_79669)}; invoke(t180345, NM(219), SITE(118880), t180346, uint32_t(2)); }); }); put(t180348, Value(t180349), t180347); t180347; }); });
} }
return Value(1.0);
}
// function 101438
Value w13224(const Call& c) { (void)c;   const Value c2_79761 = c.fn->held_()[0];  Value i_79769 = c[0]; 
return ({ const Value t180511 = get(c2_79761, NM(3095), SITE(118990)); ({ const Value t180512[] = {i_79769, Value(4.6)}; invoke(t180511, NM(1492), SITE(118991), t180512, uint32_t(2)); }); });
}
// horns 103348
Value w13348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80600 = c[0]; Value d_80601 = c[1]; Value t181855 = c[2]; if (t181855.undef()) t181855 = Value(4.6); Value h4_80602 = t181855; Value t181856 = c[3]; if (t181856.undef()) t181856 = Value(2.0); Value n3_80603 = t181856; 
(void)({ const Value t181857 = self; ({ const Value t181858[] = {X_80600, d_80601}; invoke(t181857, NM(53), SITE(119722), t181858, uint32_t(2)); }); });
(void)({ const Value t181859 = self; ({ const Value t181860[] = {X_80600, d_80601, Value(0.0), h4_80602, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t181859, NM(460), SITE(119723), t181860, uint32_t(6)); }); });
{ double i_80604 = 0.0;
for (; less(Value(i_80604), n3_80603, 0); (i_80604 = (i_80604 + 1.0))) {
{
double e_80605 = (truthy(double(i32(i_80604) & i32(1.0))) ? 1.0 : (-1.0)); double y_80606 = ({ double t181862 = (num(h4_80602) - 0.35); (t181862 - (i_80604 * 0.42)); });
(void)({ const Value t181863 = self; ({ const Value t181864[] = {listed({listed({X_80600, Value((y_80606 - 0.09)), d_80601}), listed({add(X_80600, Value((e_80605 * 0.75))), Value((y_80606 - 0.34)), Value((num(d_80601) - 0.35))}), listed({add(X_80600, Value((e_80605 * 0.75))), Value((y_80606 + 0.34)), Value((num(d_80601) - 0.35))}), listed({X_80600, Value((y_80606 + 0.09)), d_80601})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t181863, NM(644), SITE(119724), t181864, uint32_t(2)); }); });
(void)({ const Value t181865 = self; ({ const Value t181866[] = {add(X_80600, Value((e_80605 * 0.76))), Value(y_80606), Value(0.35), Value((num(d_80601) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t181865, NM(231), SITE(119725), t181866, uint32_t(5)); }); });
if (truthy(get(self, NM(1700), SITE(119726)))) {
(void)({ const Value t181867 = self; ({ const Value t181868[] = {add(X_80600, Value((e_80605 * 0.77))), Value((num(d_80601) - 0.7)), Value((num(d_80601) - 0.02)), Value((y_80606 - 0.33)), Value((y_80606 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t181867, NM(84), SITE(119727), t181868, uint32_t(6)); }); });
}
(void)({ const Value t181869 = self; ({ const Value t181870[] = {Value((num(add(X_80600, Value((e_80605 * 0.02)))) - 0.1)), add(add(X_80600, Value((e_80605 * 0.02))), Value(0.1)), Value((num(d_80601) - 0.1)), add(d_80601, Value(0.1)), Value((y_80606 - 0.14)), Value((y_80606 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t181869, NM(82), SITE(119728), t181870, uint32_t(7)); }); });
}
} }
return undefined;
}
// bamboo 103620
Value w13383(const Call& c) { (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value bam_80755 = c.fn->held_()[1]; const Value a2_80751 = c.fn->held_()[2]; const Value b_80752 = c.fn->held_()[3]; const Value g_80753 = c.fn->held_()[4]; const Value S37_80756 = c.fn->held_()[5];  Value A3_80833 = c[0]; Value B12_80834 = c[1]; 
return f13370(A3_80833, B12_80834, 2.3, Value(function(w13384, "", 3, {K_80750, bam_80755}, 2)), a2_80751, b_80752, g_80753, S37_80756);
}
// cart 103655
Value w13391(const Call& c) { (void)c;   Box* MAKE_80761 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_80750 = c.fn->held_()[1]; const Value a2_80751 = c.fn->held_()[2]; const Value b_80752 = c.fn->held_()[3]; const Value g_80753 = c.fn->held_()[4]; const Value S37_80756 = c.fn->held_()[5];  Value A3_80870 = c[0]; Value B12_80871 = c[1]; 
(void)({ const Value t182341 = MAKE_80761->v; ({ const Value t182342[] = {A3_80870, B12_80871}; invoke(t182341, NM(1655), SITE(119917), t182342, uint32_t(2)); }); });
(void)f13370(A3_80870, B12_80871, 13.0, Value(function(w13392, "", 3, {B12_80871, K_80750}, 2)), a2_80751, b_80752, g_80753, S37_80756);
return undefined;
}
// field 105965
Value w13558(const Call& c) { (void)c; Value self = c.self;    Value P14_81714 = c[0]; Value top2_81715 = c[1]; Value put6_81716 = c[2]; 
return Value(function(w13559, "RING", 3, {}, 2));
}
// function 106174
Value w13612(const Call& c) { (void)c;     Value f3_82012 = c[0]; 
return add(get(f3_82012, NM(1677), SITE(121515)), Value(0.5));
}
// V3 106278
Value f13631(double i_82145, double j_82146, double nu_82113, double nv_82114, Value d_82097, Value F6_82100, Value pt_82101, Value G16_82112, Value out10_82105) { 
double u_82147 = (((i_82145 / nu_82113) * M_PI) * 2.0); double e_82148 = ((Jpow((j_82146 / nv_82114), 0.86) * M_PI) / 2.0); double r_82149 = std::cos(e_82148); Value X_82150 = ({ Value t185234 = get(d_82097, NM(1058), SITE(121602)); add(t185234, Value(((num(get(d_82097, NM(90), SITE(121603))) * r_82149) * std::cos(u_82147)))); }); Value z_82151 = ({ Value t185235 = get(d_82097, NM(1621), SITE(121604)); add(t185235, Value(((num(get(d_82097, NM(90), SITE(121605))) * r_82149) * std::sin(u_82147)))); }); Value f3_82152 = ({ const Value t185236[] = {X_82150}; call(F6_82100, undefined, t185236, uint32_t(1)); }); Value p_82153 = ({ const Value t185237[] = {f3_82152, Value((30.0 - num(z_82151))), Value(0.0)}; call(pt_82101, undefined, t185237, uint32_t(3)); });
(void)({ const double t185239 = ({ double t185238 = (num(G16_82112) - num(get(out10_82105, NM(8), SITE(121606)))); (t185238 + (num(get(d_82097, NM(428), SITE(121607))) * std::sin(e_82148))); }); put(p_82153, Value(1.0), Value(t185239)); t185239; });
(void)({ const Value t185240 = p_82153; ({ const Value t185241[] = {X_82150, Value((30.0 - num(z_82151)))}; invoke(t185240, NM(2), SITE(121608), t185241, uint32_t(2)); }); });
return p_82153;
}
// function 106456
Value w13696(const Call& c) { (void)c;   const Value o_82417 = c.fn->held_()[0]; const Value e_82425 = c.fn->held_()[1];  Value f3_82426 = c[0]; 
return add(({ const Value t185569[] = {f3_82426}; call(o_82417, undefined, t185569, uint32_t(1)); }), e_82425);
}
// function 106709
Value w13748(const Call& c) { (void)c;     Value d_82673 = c[0]; 
return get(d_82673, NM(82), SITE(122183));
}
// curled 107199
Value w13800(const Call& c) { Globals& G = *now_; (void)c;     Value r_82956 = c[0]; 
if ((((less(lengthOf(get(r_82956, NM(221), SITE(122504)), SITE(122505)), Value(8.0), 0) || ({ Value t186295 = get(r_82956, NM(182), SITE(122506)); less(t186295, Value((0.95 * num(get(r_82956, NM(4), SITE(122507))))), 1); })) || ({ Value t186296 = get(r_82956, NM(182), SITE(122508)); less(t186296, Value((0.22 * num(get(r_82956, NM(4), SITE(122509))))), 0); })) || ({ Value t186297 = get(r_82956, NM(13), SITE(122510)); less(t186297, Value((0.5 * num(get(r_82956, NM(450), SITE(122511))))), 1); }))) {
return Value(false);
}
Value p_82957 = ({ const Value t186298[] = {get(r_82956, NM(221), SITE(122512))}; call(G.ccw_3417, undefined, t186298, uint32_t(1)); }); Value b_82958 = ({ const Value t186299[] = {p_82957, ({ Value t186300 = get(r_82956, NM(224), SITE(122513)); add(t186300, Value((0.03 * num(get(r_82956, NM(182), SITE(122514)))))); })}; call(G.span5_3403, undefined, t186299, uint32_t(2)); });
if ((!truthy(b_82958) || ({ double t186302 = ({ Value t186301 = element(b_82958, 1.0); (num(t186301) - num(element(b_82958, 0.0))); }); (t186302 < (0.93 * num(get(r_82956, NM(4), SITE(122515))))); }))) {
return Value(false);
}
double n3_82959 = 0.0;
{ double i_82960 = 0.0;
for (; ({ double t186304 = i_82960; less(Value(t186304), lengthOf(p_82957, SITE(122516)), 0); }); (i_82960 = (i_82960 + 1.0))) {
{
Value a2_82961 = element(p_82957, i_82960); Value c2_82962 = element(p_82957, ({ double t186305 = (i_82960 + 1.0); Jmod(t186305, num(lengthOf(p_82957, SITE(122517)))); })); Value e_82963 = element(p_82957, ({ double t186306 = (i_82960 + 2.0); Jmod(t186306, num(lengthOf(p_82957, SITE(122518)))); })); Value u_82964 = listed({Value(({ Value t186307 = element(c2_82962, 0.0); (num(t186307) - num(element(a2_82961, 0.0))); })), Value(({ Value t186308 = element(c2_82962, 1.0); (num(t186308) - num(element(a2_82961, 1.0))); }))}); Value v_82965 = listed({Value(({ Value t186309 = element(e_82963, 0.0); (num(t186309) - num(element(c2_82962, 0.0))); })), Value(({ Value t186310 = element(e_82963, 1.0); (num(t186310) - num(element(c2_82962, 1.0))); }))});
if ((({ double t186320 = ({ double t186313 = ({ Value t186311 = element(u_82964, 0.0); (num(t186311) * num(element(v_82965, 1.0))); }); (t186313 - ({ Value t186312 = element(u_82964, 1.0); (num(t186312) * num(element(v_82965, 0.0))); })); }); (t186320 / ({ const double t186319 = ({ Value t186318 = ({ const Value t186314 = global(NM(14), SITE(122519)); ({ Arr* t186315 = array(1); spread(t186315, u_82964); const Value t186315r = invoke(t186314, NM(1724), SITE(122520), t186315->a, uint32_t(t186315->n)); keep(t186315); t186315r; }); }); (num(t186318) * num(({ const Value t186316 = global(NM(14), SITE(122521)); ({ Arr* t186317 = array(1); spread(t186317, v_82965); const Value t186317r = invoke(t186316, NM(1724), SITE(122522), t186317->a, uint32_t(t186317->n)); keep(t186317); t186317r; }); }))); }); truthy(t186319) ? t186319 : 1.0; })); }) < (-0.08))) {
(n3_82959 = (n3_82959 + 1.0));
}
}
} }
return Value((n3_82959 > 1.0));
}
// lean2 107330
Value w13804(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82977 = c[0]; Value y_82978 = c[1]; 
return (equal(get(s2_82977, NM(56), SITE(122563)), TX(631)) ? ({ Value t186342 = get(s2_82977, NM(96), SITE(122545)); add(t186342, Value(({ Value t186341 = ({ const Value t186337[] = {Value(({ double t186338 = (num(y_82978) - num(get(s2_82977, NM(224), SITE(122546)))); (t186338 / num(get(s2_82977, NM(182), SITE(122547)))); }))}; call(G.clamp4_220, undefined, t186337, uint32_t(1)); }); (num(t186341) * num(({ const Value t186339[] = {Value((({ Value t186340 = get(s2_82977, NM(4), SITE(122548)); (num(t186340) - num(get(s2_82977, NM(13), SITE(122549)))); }) / 2.0)), Value(0.0), Value((num(get(s2_82977, NM(862), SITE(122550))) / 2.0))}; call(G.clamp4_220, undefined, t186339, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t186348 = ({ const Value t186347 = get(s2_82977, NM(249), SITE(122558)); !truthy(t186347) ? t186347 : Value(!equal(get(get(s2_82977, NM(249), SITE(122559)), NM(56), SITE(122560)), TX(1857))); }); !truthy(t186348) ? t186348 : Value(less(y_82978, get(get(s2_82977, NM(249), SITE(122561)), NM(224), SITE(122562)), 1)); })) ? ({ Value t186346 = get(s2_82977, NM(96), SITE(122551)); add(t186346, Value((({ Value t186345 = ({ const Value t186343[] = {Value(({ double t186344 = (num(y_82978) - num(get(get(s2_82977, NM(249), SITE(122552)), NM(224), SITE(122553)))); (t186344 / num(get(get(s2_82977, NM(249), SITE(122554)), NM(182), SITE(122555)))); }))}; call(G.clamp4_220, undefined, t186343, uint32_t(1)); }); (num(t186345) * num(get(s2_82977, NM(862), SITE(122556)))); }) / 2.0))); }) : get(s2_82977, NM(96), SITE(122557))));
}
// japan 110157
Value w13915(const Call& c) { (void)c;     Value R3_83328 = c[0]; 
return (truthy(get(R3_83328, NM(1638), SITE(123120))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// function 110167
Value w13924(const Call& c) { (void)c;   const double mid5_83342 = num(c.fn->held_()[0]);  Value K_83345 = c[0]; 
return f3439(K_83345, mid5_83342, 1700.0);
}
// levelAt 110340
Value w13930(const Call& c) { Globals& G = *now_; (void)c;     Value d_83357 = c[0]; 
return Value((less(d_83357, element(element(G.LEVELS2_3567, 1.0), 0.0), 1) ? 0.0 : (less(d_83357, element(element(G.LEVELS2_3567, 2.0), 0.0), 1) ? 1.0 : (less(d_83357, element(element(G.LEVELS2_3567, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// right_ 110522
Value w13953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83433 = c[0]; Value z_83434 = c[1]; 
Value H6_83435 = ({ const Value t187477 = get(self, NM(4), SITE(123386)); ({ const Value t187478[] = {X_83433}; invoke(t187477, NM(40), SITE(123387), t187478, uint32_t(1)); }); }); Value h4_83436 = ({ const Value t187479 = self; ({ const Value t187480[] = {X_83433, z_83434, Value(1.0), (less(z_83434, Value(53.0), 3) ? ({ const Value t187481 = self; ({ const Value t187482[] = {X_83433, z_83434}; invoke(t187481, NM(3175), SITE(123388), t187482, uint32_t(2)); }); }) : (less(z_83434, Value(45.0), 2) ? Value((num(H6_83435) - 0.06)) : ({ const Value t187483[] = {H6_83435, ({ const Value t187484 = self; ({ const Value t187485[] = {X_83433, Value(53.0)}; invoke(t187484, NM(3175), SITE(123389), t187485, uint32_t(2)); }); }), Value(((num(z_83434) - 45.0) / 8.0))}; call(G.mix3_221, undefined, t187483, uint32_t(3)); })))}; invoke(t187479, NM(1290), SITE(123390), t187480, uint32_t(4)); }); });
return (less(z_83434, Value(340.0), 0) ? ({ Value t187486 = get(self, NM(4), SITE(123391)); f3709(t187486, X_83433, Value((num(z_83434) - 35.6)), h4_83436, Value(1.0)); }) : h4_83436);
}
// at14 110627
Value w13968(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value A3_83517 = c.fn->held_()[0]; const Value side7_83509 = c.fn->held_()[1]; const Value B12_83518 = c.fn->held_()[2]; const double n3_83519 = num(c.fn->held_()[3]); const Value u_83520 = c.fn->held_()[4];  Value j2_83533 = c[0]; 
(void)({ const Value t187647 = self; ({ const Value t187648[] = {A3_83517, side7_83509, j2_83533}; invoke(t187647, NM(3181), SITE(123531), t187648, uint32_t(3)); }); });
(void)({ const Value t187649 = self; ({ const Value t187650[] = {B12_83518, side7_83509, j2_83533}; invoke(t187649, NM(3181), SITE(123532), t187650, uint32_t(3)); }); });
return ({ const Value t187651[] = {element(element(get(A3_83517, NM(126), SITE(123533)), n3_83519), j2_83533), element(element(get(B12_83518, NM(126), SITE(123534)), n3_83519), j2_83533), u_83520}; call(G.mix3_221, undefined, t187651, uint32_t(3)); });
}
// signSpot 111040
Value w14061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83936 = c[0]; Value p_83937 = c[1]; Value x02_83938 = c[2]; Value off3_83939 = c[3]; Value out10_83940 = c[4]; 
Value st4_83941 = ({ const bool t188465 = ({ Value t188462 = get(p_83937, NM(1665), SITE(124370)); less(t188462, add(get(p_83937, NM(1677), SITE(124371)), Value(0.3)), 1); }); !t188465 ? Value(t188465) : ({ const Value t188463 = get(out10_83940, NM(74), SITE(124372)); ({ const Value t188464[] = {Value(function(w14062, "", 1, {X_83936}, 2))}; invoke(t188463, NM(355), SITE(124373), t188464, uint32_t(1)); }); }); }); Value a2_83942 = add(get(p_83937, NM(1677), SITE(124374)), Value(0.85)); double b_83943 = (truthy(st4_83941) ? ((({ Value t188467 = ({ const Value t188466[] = {Value((num(X_83936) - num(get(st4_83941, NM(77), SITE(124375)))))}; call(G.slip_677, undefined, t188466, uint32_t(1)); }); (num(t188467) * num(get(G.YARD_1000, NM(771), SITE(124376)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t188468 = st4_83941; !truthy(t188468) ? t188468 : Value(less(Value(b_83943), a2_83942, 1)); })) ? Jmax(num(a2_83942), Jmin(b_83943, (5.1 + Jmax(0.0, ((-num(x02_83938)) - 0.8))))) : (num(add(get(p_83937, NM(1665), SITE(124377)), off3_83939)) - num(x02_83938))));
}
// need3 113854
double f14301(double q2_85382, Value b2_85383, Value h4_85375, Value y02_85377) { 
double a3_85384 = (-9.0);
{ double i_85385 = 3.0;
for (; ({ double t191574 = i_85385; less(Value(t191574), lengthOf(get(h4_85375, NM(404), SITE(127457)), SITE(127458)), 0); }); (i_85385 = (i_85385 + 1.0))) {
(void)(a3_85384 = ({ double t191577 = a3_85384; Jmax(t191577, (num(({ double t191576 = (q2_85382 * num(add(Value((i_85385 * 0.05)), b2_85383))); add(Value(t191576), ({ Value t191575 = get(h4_85375, NM(404), SITE(127459)); element(t191575, i_85385); })); })) - num(y02_85377))); }));
} }
return a3_85384;
}
// nose 114184
Value w14335(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85525 = c[0]; 
Value d_85526 = TX(8830);
(void)f4563(P14_85525, d_85526, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t191805 = P14_85525; ({ const Value t191806[] = {TX(1857), TX(8831)}; invoke(t191805, NM(257), SITE(127522), t191806, uint32_t(2)); }); });
(void)({ const Value t191807[] = {P14_85525, ({ const Value t191808[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan2_3627, undefined, t191808, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_3650, undefined, t191807, uint32_t(4)); });
(void)({ const Value t191809[] = {P14_85525, ({ const Value t191810[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan2_3627, undefined, t191810, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_3650, undefined, t191809, uint32_t(4)); });
(void)({ const Value t191811 = P14_85525; ({ const Value t191812[] = {TX(8832), Value(0.5), TX(2505), Value(0.7)}; invoke(t191811, NM(183), SITE(127523), t191812, uint32_t(4)); }); });
return undefined;
}
// back 114247
Value w14339(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85533 = c[0]; 
(void)({ const Value t191851[] = {P14_85533, TX(8838)}; call(G.line5_3648, undefined, t191851, uint32_t(2)); });
(void)({ const Value t191852 = P14_85533; ({ const Value t191853[] = {({ const Value t191854[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan2_3627, undefined, t191854, uint32_t(5)); }), TX(1416), Value(0.75)}; invoke(t191852, NM(181), SITE(127537), t191853, uint32_t(3)); }); });
(void)({ const Value t191855 = P14_85533; ({ const Value t191856[] = {({ const Value t191857[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan2_3627, undefined, t191857, uint32_t(5)); }), TX(2510)}; invoke(t191855, NM(181), SITE(127538), t191856, uint32_t(2)); }); });
(void)({ const Value t191858 = P14_85533; ({ const Value t191859[] = {({ const Value t191860[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx_3625, undefined, t191860, uint32_t(5)); }), TX(8813)}; invoke(t191858, NM(96), SITE(127539), t191859, uint32_t(2)); }); });
(void)({ const Value t191861[] = {P14_85533, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(8839), Value(true), Value(2.4), TX(8813)}; call(G.lam_6667, undefined, t191861, uint32_t(6)); });
(void)({ const Value t191862 = P14_85533; ({ const Value t191863[] = {TX(1421), ({ const Value t191864[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx_3625, undefined, t191864, uint32_t(5)); })}; invoke(t191862, NM(257), SITE(127540), t191863, uint32_t(2)); }); });
(void)({ const Value t191865 = P14_85533; ({ const Value t191866[] = {({ const Value t191867[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx_3625, undefined, t191867, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t191865, NM(181), SITE(127541), t191866, uint32_t(3)); }); });
return undefined;
}
// nose 114894
Value w14388(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85651 = c[0]; 
(void)({ const Value t192477 = P14_85651; ({ const Value t192478[] = {({ const Value t192479[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx_3625, undefined, t192479, uint32_t(4)); }), TX(1424), Value(0.28)}; invoke(t192477, NM(181), SITE(127718), t192478, uint32_t(3)); }); });
Value c2_85652 = ({ const Value t192480[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3624, undefined, t192480, uint32_t(8)); });
(void)({ const Value t192481 = P14_85651; ({ const Value t192482[] = {c2_85652, TX(1446)}; invoke(t192481, NM(181), SITE(127719), t192482, uint32_t(2)); }); });
(void)({ const Value t192483 = P14_85651; ({ const Value t192484[] = {c2_85652, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_3633, Value(0.5)}), listed({Value(0.3), G.SH_3633, Value(0.0)})})}; invoke(t192483, NM(236), SITE(127720), t192484, uint32_t(4)); }); });
(void)({ const Value t192485 = P14_85651; ({ const Value t192486[] = {c2_85652, Value(0.6), TX(2505), Value(0.6)}; invoke(t192485, NM(183), SITE(127721), t192486, uint32_t(4)); }); });
Value a2_85653 = ({ const Value t192487[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3627, undefined, t192487, uint32_t(7)); });
(void)({ const Value t192488 = P14_85651; ({ const Value t192489[] = {a2_85653, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.14), TX(1446)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t192488, NM(236), SITE(127722), t192489, uint32_t(4)); }); });
(void)({ const Value t192490 = P14_85651; ({ const Value t192491[] = {({ const Value t192492[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan2_3627, undefined, t192492, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(1.0), TX(1424), Value(0.25)})})}; invoke(t192490, NM(236), SITE(127723), t192491, uint32_t(4)); }); });
(void)({ const Value t192493 = P14_85651; ({ const Value t192494[] = {a2_85653, Value(0.5), TX(2505), Value(0.5)}; invoke(t192493, NM(183), SITE(127724), t192494, uint32_t(4)); }); });
(void)({ const Value t192495[] = {P14_85651, ({ const Value t192496[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx_3625, undefined, t192496, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one6_3668, undefined, t192495, uint32_t(5)); });
(void)({ Value t192497 = listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}); f4583(P14_85651, t192497, TX(12), made(SHAPE(2053), {Value(170.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t192498 = P14_85651; ({ const Value t192499[] = {({ const Value t192500[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t192500, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192498, NM(236), SITE(127725), t192499, uint32_t(4)); }); });
(void)({ const Value t192501[] = {P14_85651, Value(90.0)}; call(G.vanface_3678, undefined, t192501, uint32_t(2)); });
(void)({ const Value t192502[] = {P14_85651, ({ const Value t192503[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192503, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3650, undefined, t192502, uint32_t(4)); });
(void)({ const Value t192504[] = {P14_85651, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3649, undefined, t192504, uint32_t(9)); });
(void)({ const Value t192505[] = {P14_85651, Value(38.0), Value(70.0), TX(2510), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6670, undefined, t192505, uint32_t(7)); });
(void)({ const Value t192506[] = {P14_85651, Value(56.0), TX(1830)}; call(G.plate4_6671, undefined, t192506, uint32_t(3)); });
(void)({ const Value t192507 = P14_85651; ({ const Value t192508[] = {({ const Value t192509[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx_3625, undefined, t192509, uint32_t(5)); }), TX(1426)}; invoke(t192507, NM(96), SITE(127726), t192508, uint32_t(2)); }); });
return undefined;
}
// lid 115096
Value w14401(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85693 = c[0]; 
(void)({ const Value t192721 = P14_85693; ({ const Value t192722[] = {({ const Value t192723[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx_3625, undefined, t192723, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t192721, NM(181), SITE(127781), t192722, uint32_t(3)); }); });
return undefined;
}
// back 115424
Value w14426(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85735 = c[0]; 
(void)({ const Value t193111 = P14_85735; ({ const Value t193112[] = {({ const Value t193113[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx_3625, undefined, t193113, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.5)}; invoke(t193111, NM(183), SITE(127885), t193112, uint32_t(4)); }); });
(void)({ const Value t193114[] = {P14_85735, ({ const Value t193115[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx_3625, undefined, t193115, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one6_3668, undefined, t193114, uint32_t(5)); });
(void)({ const Value t193116 = P14_85735; ({ const Value t193117[] = {({ const Value t193118[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx_3625, undefined, t193118, uint32_t(5)); }), TX(1575), Value(0.14)}; invoke(t193116, NM(181), SITE(127886), t193117, uint32_t(3)); }); });
for (Walk t193119(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t193119.next();) { const Value t193120 = listOf(t193119.now()); Value x_85736 = element(t193120, 0.0); Value c2_85737 = element(t193120, 1.0);
{
(void)({ const Value t193121 = P14_85735; ({ const Value t193122[] = {({ const Value t193123[] = {listed({x_85736, Value(112.0), Value(0.0)}), listed({add(x_85736, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_85736) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_3624, undefined, t193123, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t193121, NM(181), SITE(127887), t193122, uint32_t(2)); }); });
(void)({ const Value t193124 = P14_85735; ({ const Value t193125[] = {({ const Value t193126[] = {x_85736, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov_3626, undefined, t193126, uint32_t(4)); }), c2_85737}; invoke(t193124, NM(181), SITE(127888), t193125, uint32_t(2)); }); });
}
}
(void)({ const Value t193127[] = {P14_85735, Value(40.0), Value(58.0), TX(1423), Value(98.0), Value(88.0)}; call(G.bump2_6670, undefined, t193127, uint32_t(6)); });
(void)({ const Value t193128[] = {P14_85735, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(8927), Value(true), Value(1.4), TX(2510)}; call(G.lam_6667, undefined, t193128, uint32_t(6)); });
(void)({ const Value t193129 = P14_85735; ({ const Value t193130[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t193129, NM(573), SITE(127889), t193130, uint32_t(4)); }); });
(void)({ const Value t193131 = P14_85735; ({ const Value t193132[] = {({ const Value t193133[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx_3625, undefined, t193133, uint32_t(5)); }), TX(45)}; invoke(t193131, NM(96), SITE(127890), t193132, uint32_t(2)); }); });
(void)({ const Value t193134 = P14_85735; ({ const Value t193135[] = {({ const Value t193136[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx_3625, undefined, t193136, uint32_t(5)); }), TX(2510)}; invoke(t193134, NM(181), SITE(127891), t193135, uint32_t(2)); }); });
(void)({ const Value t193137[] = {P14_85735, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_3640, undefined, t193137, uint32_t(4)); });
return undefined;
}
// back 115706
Value w14447(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85790 = c[0]; 
(void)({ const Value t193485 = P14_85790; ({ const Value t193486[] = {({ const Value t193487[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx_3625, undefined, t193487, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193485, NM(181), SITE(127995), t193486, uint32_t(2)); }); });
(void)({ const Value t193488 = P14_85790; ({ const Value t193489[] = {({ const Value t193490[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx_3625, undefined, t193490, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t193488, NM(181), SITE(127996), t193489, uint32_t(3)); }); });
(void)({ const Value t193491[] = {P14_85790, ({ const Value t193492[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3625, undefined, t193492, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one6_3668, undefined, t193491, uint32_t(5)); });
(void)({ const Value t193493[] = {P14_85790, ({ const Value t193494[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3625, undefined, t193494, uint32_t(5)); }), Value(function(w14448, "", 0, {P14_85790}, 2))}; call(G.inside9_3632, undefined, t193493, uint32_t(3)); });
(void)({ const Value t193495 = P14_85790; ({ const Value t193496[] = {({ const Value t193497[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx_3625, undefined, t193497, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.6)}; invoke(t193495, NM(183), SITE(127997), t193496, uint32_t(4)); }); });
(void)({ const Value t193498[] = {P14_85790, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents2_3688, undefined, t193498, uint32_t(6)); });
(void)({ const Value t193499 = P14_85790; ({ const Value t193500[] = {({ const Value t193501[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx_3625, undefined, t193501, uint32_t(5)); }), TX(2510)}; invoke(t193499, NM(181), SITE(127998), t193500, uint32_t(2)); }); });
(void)({ const Value t193502[] = {P14_85790, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(8948), Value(false), Value(1.0), TX(2510)}; call(G.lam_6667, undefined, t193502, uint32_t(6)); });
(void)({ const Value t193503 = P14_85790; ({ const Value t193504[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t193503, NM(573), SITE(127999), t193504, uint32_t(4)); }); });
(void)({ const Value t193505 = P14_85790; ({ const Value t193506[] = {({ const Value t193507[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx_3625, undefined, t193507, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t193505, NM(181), SITE(128000), t193506, uint32_t(2)); }); });
(void)({ const Value t193508[] = {P14_85790, Value(38.0), Value(58.0), TX(2510), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_6670, undefined, t193508, uint32_t(7)); });
(void)({ const Value t193509 = P14_85790; ({ const Value t193510[] = {({ const Value t193511[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx_3625, undefined, t193511, uint32_t(5)); }), TX(45)}; invoke(t193509, NM(96), SITE(128001), t193510, uint32_t(2)); }); });
(void)({ const Value t193512 = P14_85790; ({ const Value t193513[] = {TX(1421), ({ const Value t193514[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx_3625, undefined, t193514, uint32_t(5)); })}; invoke(t193512, NM(257), SITE(128002), t193513, uint32_t(2)); }); });
(void)({ const Value t193515[] = {P14_85790, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_3640, undefined, t193515, uint32_t(4)); });
return undefined;
}
// face 115809
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85805 = c[0]; 
(void)({ const Value t193623 = P14_85805; ({ const Value t193624[] = {({ const Value t193625[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3625, undefined, t193625, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193623, NM(181), SITE(128033), t193624, uint32_t(3)); }); });
return undefined;
}
// ustape 116909
Value w14536(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85996 = c[0]; Value x_85997 = c[1]; Value y02_85998 = c[2]; Value y12_85999 = c[3]; 
{ double q2_86000 = 0.0;
for (; ({ double t194625 = q2_86000; (t194625 < (num(x_85997) - 14.0)); }); (void)(q2_86000 = (q2_86000 + 30.0))) {
{
(void)({ const Value t194626 = P14_85996; ({ const Value t194627[] = {({ const Value t194628[] = {Value(({ double t194629 = q2_86000; (t194629 + (truthy(q2_86000) ? 0.0 : 1.0)); })), y02_85998, Value((q2_86000 + 15.0)), add(y02_85998, Value(5.0))}; call(G.bx_3625, undefined, t194628, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t194626, NM(96), SITE(128332), t194627, uint32_t(2)); }); });
(void)({ const Value t194630 = P14_85996; ({ const Value t194631[] = {({ const Value t194632[] = {Value((q2_86000 + 15.0)), y02_85998, Value(Jmin((q2_86000 + 30.0), num(x_85997))), add(y02_85998, Value(5.0))}; call(G.bx_3625, undefined, t194632, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t194630, NM(96), SITE(128333), t194631, uint32_t(2)); }); });
}
} }
(void)({ const Value t194633 = P14_85996; ({ const Value t194634[] = {({ const Value t194635[] = {Value((num(x_85997) - 26.0)), Value((num(y12_85999) - 5.0)), x_85997, y12_85999}; call(G.bx_3625, undefined, t194635, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t194633, NM(96), SITE(128334), t194634, uint32_t(3)); }); });
(void)({ const Value t194636 = P14_85996; ({ const Value t194637[] = {({ const Value t194638[] = {Value((num(x_85997) - 5.0)), Value((num(y12_85999) - 28.0)), x_85997, Value((num(y12_85999) - 5.0))}; call(G.bx_3625, undefined, t194638, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t194636, NM(96), SITE(128335), t194637, uint32_t(3)); }); });
return undefined;
}
// bonnet 119226
Value w14716(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86477 = c[0]; 
Value d_86478 = ({ const Value t197593[] = {TX(9308)}; call(G.s_3754, undefined, t197593, uint32_t(1)); });
(void)({ const Value t197594 = P14_86477; ({ const Value t197595[] = {d_86478}; invoke(t197594, NM(181), SITE(129296), t197595, uint32_t(1)); }); });
(void)({ const Value t197596 = P14_86477; ({ const Value t197597[] = {d_86478, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.52)})})}; invoke(t197596, NM(236), SITE(129297), t197597, uint32_t(4)); }); });
(void)({ const Value t197598 = P14_86477; ({ const Value t197599[] = {({ const Value t197600[] = {TX(9309)}; call(G.s_3754, undefined, t197600, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197598, NM(183), SITE(129298), t197599, uint32_t(4)); }); });
(void)({ const Value t197601 = P14_86477; ({ const Value t197602[] = {({ const Value t197603[] = {TX(9310)}; call(G.s_3754, undefined, t197603, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197601, NM(183), SITE(129299), t197602, uint32_t(4)); }); });
return undefined;
}
// q2 119903
Value f14738(Value t_86648, Value k_86646) { Globals& G = *now_; 
return ({ const Value t199091[] = {({ const Value t199096 = ({ const Value t199094 = ({ const Value t199092 = t_86648; ({ const Value t199093[] = {TX(197)}; invoke(t199092, NM(20), SITE(129804), t199093, uint32_t(1)); }); }); ({ const Value t199095[] = {Value(function(w14739, "", 1, {k_86646}, 2))}; invoke(t199094, NM(16), SITE(129805), t199095, uint32_t(1)); }); }); ({ const Value t199097[] = {TX(197)}; invoke(t199096, NM(17), SITE(129806), t199097, uint32_t(1)); }); })}; call(G.s_3754, undefined, t199091, uint32_t(1)); });
}
// bonnet 122427
Value w14847(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87314 = c[0]; 
(void)({ const Value t204247[] = {P14_87314, get(get(P14_87314, NM(112), SITE(131563)), NM(1056), SITE(131564)), Value(function(w14848, "", 0, {P14_87314}, 2))}; call(G.dress6_3789, undefined, t204247, uint32_t(3)); });
return undefined;
}
// ring6 122812
Value f14861(Value x_87379, double y_87380, double r_87381, Value a2_87382, Value P14_87371) { Globals& G = *now_; 
(void)({ const Value t205073 = P14_87371; ({ const Value t205074[] = {({ const Value t205075[] = {x_87379, Value(y_87380), Value(r_87381)}; call(G.ov2_3783, undefined, t205075, uint32_t(3)); }), TX(1423)}; invoke(t205073, NM(181), SITE(131840), t205074, uint32_t(2)); }); });
(void)({ const Value t205076 = P14_87371; ({ const Value t205077[] = {({ const Value t205078[] = {x_87379, Value(y_87380), Value(r_87381)}; call(G.ov2_3783, undefined, t205078, uint32_t(3)); }), Value((y_87380 - r_87381)), Value((y_87380 + r_87381)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t205076, NM(236), SITE(131841), t205077, uint32_t(4)); }); });
(void)({ const Value t205079 = P14_87371; ({ const Value t205080[] = {({ const Value t205081[] = {x_87379, Value(y_87380), Value((r_87381 * 0.82))}; call(G.ov2_3783, undefined, t205081, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t205079, NM(181), SITE(131842), t205080, uint32_t(2)); }); });
return undefined;
}
// dim12 124903
Value f14948(Value d_87854, double y02_87855, double y12_87856, Value s2_87857, Value b_87858, Value P14_87843) { 
return ({ const Value t208725 = P14_87843; const Value t208726 = element(t208725, (truthy(b_87858) ? TX(10777) : TX(1356))); ({ const Value t208727[] = {d_87854, Value(y02_87855), Value(y12_87856), ({ const Value t208728 = s2_87857; ({ const Value t208729[] = {Value(function(w14949, "", 1, {}, 2))}; invoke(t208728, NM(16), SITE(133232), t208729, uint32_t(1)); }); })}; call(t208726, t208725, t208727, uint32_t(4)); }); });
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
// pump 126814
Value w15035(const Call& c) { (void)c;     Value t_88355 = c[0]; 
return Value(!!truthy(get(t_88355, NM(2521), SITE(134480))));
}
// dark4 126819
Value w15039(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88364 = c[0]; Value list5_88365 = c[1]; 
for (Walk t211961(list5_88365); t211961.next();) { const Value t211962 = listOf(t211961.now()); Value x_88366 = element(t211962, 1.0); Value y_88367 = element(t211962, 2.0); Value w_88368 = element(t211962, 3.0); Value h4_88369 = element(t211962, 4.0); Value c2_88370 = element(t211962, 5.0);
{
Value d_88371 = ({ const Value t211963[] = {x_88366, y_88367, w_88368, h4_88369}; call(G.form_3894, undefined, t211963, uint32_t(4)); });
(void)({ const Value t211964 = P14_88364; ({ const Value t211965[] = {d_88371, element(G.GLASS8_3892, c2_88370)}; invoke(t211964, NM(181), SITE(134482), t211965, uint32_t(2)); }); });
(void)({ const Value t211966 = P14_88364; ({ const Value t211967[] = {d_88371, Value((num(y_88367) - (num(h4_88369) / 2.0))), add(y_88367, Value((num(h4_88369) / 2.0))), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.55), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.13)})})}; invoke(t211966, NM(236), SITE(134483), t211967, uint32_t(4)); }); });
(void)({ const Value t211968 = P14_88364; ({ const Value t211969[] = {d_88371, Value(0.16), TX(1424), Value(0.9)}; invoke(t211968, NM(183), SITE(134484), t211969, uint32_t(4)); }); });
}
}
return undefined;
}
// p 127545
Value f15069(Value r_88597, double t_88598, double c2_88593, double s2_88594) { 
return glue({({ const Value t213221 = Value(((num(r_88597) * c2_88593) - (t_88598 * s2_88594))); ({ const Value t213222[] = {Value(2.0)}; invoke(t213221, NM(174), SITE(134970), t213222, uint32_t(1)); }); }), TX(1), ({ const Value t213223 = Value(((num(r_88597) * s2_88594) + (t_88598 * c2_88593))); ({ const Value t213224[] = {Value(2.0)}; invoke(t213223, NM(174), SITE(134971), t213224, uint32_t(1)); }); })});
}
// draw 127771
Value w15074(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88647 = c[0]; 
(void)({ const Value t213573 = P14_88647; ({ const Value t213574[] = {({ const Value t213575[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t213575, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t213573, NM(183), SITE(135116), t213574, uint32_t(4)); }); });
(void)({ const Value t213576 = P14_88647; ({ const Value t213577[] = {({ const Value t213578[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3832, undefined, t213578, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t213576, NM(183), SITE(135117), t213577, uint32_t(4)); }); });
(void)({ const Value t213579 = P14_88647; ({ const Value t213580[] = {({ const Value t213581[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3832, undefined, t213581, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t213579, NM(183), SITE(135118), t213580, uint32_t(4)); }); });
Value H6_88648 = TX(12449);
(void)({ const Value t213582 = P14_88647; ({ const Value t213583[] = {H6_88648, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t213582, NM(181), SITE(135119), t213583, uint32_t(2)); }); });
(void)({ const Value t213584 = P14_88647; ({ const Value t213585[] = {H6_88648, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t213584, NM(236), SITE(135120), t213585, uint32_t(4)); }); });
(void)({ const Value t213586 = P14_88647; ({ const Value t213587[] = {H6_88648, Value(0.35), TX(1424), Value(0.8)}; invoke(t213586, NM(183), SITE(135121), t213587, uint32_t(4)); }); });
for (Walk t213588(listed({Value((-1.0)), Value(1.0)})); t213588.next();) { Value s2_88649 = t213588.now();
{
(void)({ const Value t213589 = P14_88647; ({ const Value t213590[] = {glue({TX(1643), Value((num(s2_88649) * 9.0)), TX(12450), Value((num(s2_88649) * 9.6)), TX(2614), Value((num(s2_88649) * 10.0)), TX(12451), Value((num(s2_88649) * 9.4)), TX(12452)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t213589, NM(183), SITE(135122), t213590, uint32_t(4)); }); });
}
}
(void)({ const Value t213591 = P14_88647; ({ const Value t213592[] = {({ const Value t213593[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3832, undefined, t213593, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t213591, NM(181), SITE(135123), t213592, uint32_t(2)); }); });
(void)({ const Value t213594 = P14_88647; ({ const Value t213595[] = {({ const Value t213596[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3832, undefined, t213596, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t213594, NM(236), SITE(135124), t213595, uint32_t(4)); }); });
{ double i_88650 = 0.0;
for (; (i_88650 < 6.0); (i_88650 = (i_88650 + 1.0))) {
{
double a2_88651 = (((i_88650 * M_PI) / 3.0) + 0.5);
(void)({ const Value t213598 = P14_88647; ({ const Value t213599[] = {({ const Value t213600[] = {Value((3.7 * std::cos(a2_88651))), Value((3.7 * std::sin(a2_88651))), Value(0.42)}; call(G.ell_3832, undefined, t213600, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t213598, NM(181), SITE(135125), t213599, uint32_t(2)); }); });
}
} }
(void)({ const Value t213601 = P14_88647; ({ const Value t213602[] = {({ const Value t213603[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3832, undefined, t213603, uint32_t(3)); }), TX(1424)}; invoke(t213601, NM(181), SITE(135126), t213602, uint32_t(2)); }); });
(void)({ const Value t213604 = P14_88647; ({ const Value t213605[] = {({ const Value t213606[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3832, undefined, t213606, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t213604, NM(183), SITE(135127), t213605, uint32_t(4)); }); });
(void)({ const Value t213607 = P14_88647; ({ const Value t213608[] = {({ const Value t213609[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box7_3833, undefined, t213609, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t213607, NM(181), SITE(135128), t213608, uint32_t(3)); }); });
return undefined;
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
// N5 130399
Value w15167(const Call& c) { (void)c;     Value v_89287 = c[0]; 
return Value(num(({ const Value t218499 = v_89287; ({ const Value t218500[] = {Value(2.0)}; invoke(t218499, NM(174), SITE(136876), t218500, uint32_t(1)); }); })));
}
// constructor 131527
Value w15341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90065 = c[0]; Value world_90066 = c[1]; Value t220073 = c[2]; if (t220073.undef()) t220073 = Value(object()); const Value t220074 = t220073; needObject(t220074); Value t220075 = get(t220074, NM(3261), SITE(137567)); if (t220075.undef()) t220075 = Value(false); Value local2_90067 = t220075; 
(void)({ const Value t220076 = gl_90065; set(self, NM(312), t220076, SITE(137568)); t220076; });
(void)({ const Value t220077 = world_90066; set(self, NM(4), t220077, SITE(137569)); t220077; });
(void)({ const Value t220078 = construct(global(NM(396), SITE(137570)), nullptr, uint32_t(0)); set(self, NM(112), t220078, SITE(137571)); t220078; });
(void)({ const Value t220079 = Value(array()); set(self, NM(554), t220079, SITE(137572)); t220079; });
(void)({ const Value t220080 = Value(array()); set(self, NM(1644), t220080, SITE(137573)); t220080; });
(void)({ const Value t220081 = construct(global(NM(396), SITE(137574)), nullptr, uint32_t(0)); set(self, NM(1391), t220081, SITE(137575)); t220081; });
(void)({ const Value t220082 = construct(global(NM(396), SITE(137576)), nullptr, uint32_t(0)); set(self, NM(197), t220082, SITE(137577)); t220082; });
(void)({ const Value t220083 = construct(global(NM(396), SITE(137578)), nullptr, uint32_t(0)); set(self, NM(299), t220083, SITE(137579)); t220083; });
(void)({ const Value t220084 = construct(global(NM(396), SITE(137580)), nullptr, uint32_t(0)); set(self, NM(621), t220084, SITE(137581)); t220084; });
(void)({ const Value t220085 = construct(global(NM(396), SITE(137582)), nullptr, uint32_t(0)); set(self, NM(337), t220085, SITE(137583)); t220085; });
(void)({ const double t220086 = 0.0; set(self, NM(2616), Value(t220086), SITE(137584)); t220086; });
(void)({ const Value t220087 = null; set(self, NM(2636), t220087, SITE(137585)); t220087; });
(void)({ const Value t220088 = null; set(self, NM(321), t220088, SITE(137586)); t220088; });
(void)({ const Value t220089 = made(SHAPE(409), {Value(function(w15342, "get", 1, {self}, 2))}); set(self, NM(1321), t220089, SITE(137587)); t220089; });
(void)({ const double t220090 = 0.0; set(self, NM(3262), Value(t220090), SITE(137588)); t220090; });
Value set7_90068 = made(SHAPE(2127), {get(world_90066, NM(106), SITE(137589)), get(get(world_90066, NM(78), SITE(137590)), NM(49), SITE(137591)), get(world_90066, NM(351), SITE(137592)), get(world_90066, NM(395), SITE(137593)), get(world_90066, NM(92), SITE(137594))});
if (((!truthy(local2_90067) && !equal(Value(kindOf(globalOr(NM(3258)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2427)))), TX(0)))) {
{ try {
(void)({ const Value t220092[] = {G.tired_3993}; call(global(NM(1214), SITE(137595)), undefined, t220092, uint32_t(1)); });
(void)({ const Value t220094 = ({ const Value t220093 = G.spare2_3990; truthy(t220093) ? t220093 : call(G.born_3989, undefined, nullptr, uint32_t(0)); }); set(self, NM(135), t220094, SITE(137596)); t220094; });
(void)(G.spare2_3990 = null);
(void)({ const double t220095 = (G.calls_3992 = (G.calls_3992 + 1.0)); set(set7_90068, NM(115), Value(t220095), SITE(137597)); t220095; });
(void)({ const Value t220096[] = {get(self, NM(135), SITE(137598)), get(set7_90068, NM(115), SITE(137599)), get(self, NM(554), SITE(137600))}; call(G.hear_3994, undefined, t220096, uint32_t(3)); });
(void)({ Value t220098 = get(self, NM(135), SITE(137601)); ({ const Value t220097 = Value(function(w15343, "", 1, {self}, 2)); set(t220098, NM(3263), t220097, SITE(137602)); t220097; }); });
(void)({ const Value t220099 = get(self, NM(135), SITE(137603)); ({ const Value t220100[] = {made(SHAPE(1007), {set7_90068})}; invoke(t220099, NM(2585), SITE(137604), t220100, uint32_t(1)); }); });
(void)({ const Value t220102 = ({ const Value t220101 = G.spare22_3991; truthy(t220101) ? t220101 : call(G.born_3989, undefined, nullptr, uint32_t(0)); }); set(self, NM(635), t220102, SITE(137605)); t220102; });
(void)(G.spare22_3991 = null);
(void)({ const Value t220103[] = {get(self, NM(635), SITE(137606)), get(set7_90068, NM(115), SITE(137607)), get(self, NM(554), SITE(137608)), Value(true)}; call(G.hear_3994, undefined, t220103, uint32_t(4)); });
(void)({ Value t220105 = get(self, NM(635), SITE(137609)); ({ const Value t220104 = Value(function(w15344, "", 0, {self}, 2)); set(t220105, NM(3263), t220104, SITE(137610)); t220104; }); });
(void)({ const Value t220106 = get(self, NM(635), SITE(137611)); ({ const Value t220107[] = {made(SHAPE(1007), {({ Obj* t220108 = object(2); copyInto(t220108, set7_90068); t220108->put(NM(321), Value(true)); Value{t220108}; })})}; invoke(t220106, NM(2585), SITE(137612), t220107, uint32_t(1)); }); });
}
 catch (Thrown& t220091) { (void)t220091; 
(void)({ Value t220110; t220110 = ({ const Value t220111 = get(self, NM(635), SITE(137613)); if (t220111.none()) goto L220109; invoke(t220111, NM(3260), SITE(137614), nullptr, uint32_t(0)); }); L220109: t220110; });
(void)({ const Value t220112 = null; set(self, NM(635), t220112, SITE(137615)); t220112; });
if (truthy(({ const Value t220113 = get(self, NM(135), SITE(137616)); !truthy(t220113) ? t220113 : Value(!truthy(get(self, NM(554), SITE(137617)))); }))) {
(void)({ const Value t220114 = null; set(self, NM(135), t220114, SITE(137618)); t220114; });
}
} }
}
if (!truthy(get(self, NM(135), SITE(137619)))) {
(void)({ const Value t220115 = self; invoke(t220115, NM(447), SITE(137620), nullptr, uint32_t(0)); });
}
return self;
}
// function 133038
Value w15477(const Call& c) { (void)c;   const Value e_90869 = c.fn->held_()[0];  Value v_90881 = c[0]; Value i_90882 = c[1]; 
return Value((num(v_90881) - num(element(e_90869, i_90882))));
}
// function 134599
Value w15623(const Call& c) { (void)c;   const Value l_91696 = c.fn->held_()[0]; const Value S37_91698 = c.fn->held_()[1]; const Value T4_91690 = c.fn->held_()[2]; const Value q2_91691 = c.fn->held_()[3];   
double d_91701 = Jmax(0.0, Jmin(100.0, ({ double t224588 = ({ Value t224586 = element(get(l_91696, NM(1676), SITE(141560)), 0.0); (num(t224586) * std::sin(num(get(S37_91698, NM(95), SITE(141561))))); }); (t224588 - ({ Value t224587 = element(get(l_91696, NM(1676), SITE(141562)), 2.0); (num(t224587) * std::cos(num(get(S37_91698, NM(95), SITE(141563))))); })); }))); Value e_91702 = ({ const Value t224589 = T4_91690; ({ const Value t224590[] = {add(get(q2_91691, NM(77), SITE(141564)), Value(d_91701)), Value(object())}; invoke(t224589, NM(53), SITE(141565), t224590, uint32_t(2)); }); }); double n3_91703 = (({ Value t224595 = get(({ const Value t224591 = T4_91690; ({ const Value t224592[] = {add(add(get(q2_91691, NM(77), SITE(141566)), Value(d_91701)), Value(6.0)), Value(object())}; invoke(t224591, NM(53), SITE(141567), t224592, uint32_t(2)); }); }), NM(8), SITE(141568)); (num(t224595) - num(get(({ const Value t224593 = T4_91690; ({ const Value t224594[] = {Value((num(add(get(q2_91691, NM(77), SITE(141569)), Value(d_91701))) - 6.0)), Value(object())}; invoke(t224593, NM(53), SITE(141570), t224594, uint32_t(2)); }); }), NM(8), SITE(141571)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_91702, NM(95), SITE(141572)))) * n3_91703)), Value(((-std::cos(num(get(e_91702, NM(95), SITE(141573))))) * n3_91703))});
}
// function 135032
Value w15696(const Call& c) { (void)c;     Value p_92157 = c[0]; 
return element(p_92157, 0.0);
}
// function 137559
Value w15885(const Call& c) { (void)c;     Value v_92903 = c[0]; 
return Value((num(v_92903) / 100.0));
}
// fx 138035
Value w15930(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93071 = c[0]; Value r_93072 = c[1]; 
return ({ Value t228794 = G.Fx_4249; add(t228794, Value(({ double t228793 = ({ double t228792 = (num(f3_93071) * G.Fc_4252); (t228792 - (num(r_93072) * G.Fs_4253)); }); (t228793 * num(G.Fk_4251)); }))); });
}
// event 138479
Value w15956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_93140 = c[0]; Value t228996 = c[1]; if (t228996.undef()) t228996 = Value(0.0); Value a2_93141 = t228996; Value t228997 = c[2]; if (t228997.undef()) t228997 = Value(0.0); Value b_93142 = t228997; 
if ((!truthy(get(self, NM(422), SITE(144414))) || !truthy(get(self, NM(3158), SITE(144415))))) {
return undefined;
}
Value g_93143 = get(self, NM(3158), SITE(144416)); Value x_93144 = get(self, NM(222), SITE(144417)); Value v_93145 = get(self, NM(167), SITE(144418)); Value t_93146 = get(self, NM(939), SITE(144419)); Value e0_93147 = get(get(self, NM(128), SITE(144420)), NM(1915), SITE(144421));
if (equal(e_93140, Value(15.0))) {
(void)({ const Value t228998 = self; ({ const Value t228999[] = {a2_93141}; invoke(t228998, NM(858), SITE(144422), t228999, uint32_t(1)); }); });
}
if (equal(e_93140, Value(5.0))) {
(void)({ const Value t229000 = self; ({ const Value t229001[] = {({ const Value t229002 = b_93142; truthy(t229002) ? t229002 : Value(1.0); })}; invoke(t229000, NM(3441), SITE(144423), t229001, uint32_t(1)); }); });
}
if (equal(e_93140, Value(6.0))) {
(void)({ const Value t229003 = self; ({ const Value t229004[] = {({ const Value t229005 = b_93142; truthy(t229005) ? t229005 : Value(1.0); })}; invoke(t229003, NM(3442), SITE(144424), t229004, uint32_t(1)); }); });
}
if (equal(e_93140, Value(25.0))) {
(void)({ const double t229006 = 0.0; set(self, NM(3420), Value(t229006), SITE(144425)); t229006; });
}
if (equal(e_93140, Value(23.0))) {
(void)({ const bool t229007 = true; set(self, NM(350), Value(t229007), SITE(144426)); t229007; });
}
if (equal(e_93140, Value(16.0))) {
(void)({ const Value t229008 = b_93142; set(self, NM(3433), t229008, SITE(144427)); t229008; });
}
if (equal(e_93140, Value(101.0))) {
(void)({ const bool t229009 = true; set(self, NM(2006), Value(t229009), SITE(144428)); t229009; });
}
if (equal(e_93140, Value(102.0))) {
(void)({ const bool t229010 = true; set(self, NM(2007), Value(t229010), SITE(144429)); t229010; });
}
if (truthy(({ const Value t229016 = ({ const Value t229014 = ({ const Value t229013 = ({ const Value t229012 = ({ const bool t229011 = less(e_93140, Value(100.0), 1); !t229011 ? Value(t229011) : get(self, NM(2341), SITE(144430)); }); !truthy(t229012) ? t229012 : Value(!truthy(lengthOf(get(self, NM(129), SITE(144431)), SITE(144432)))); }); !truthy(t229013) ? t229013 : Value(!truthy(get(self, NM(1981), SITE(144433)))); }); !truthy(t229014) ? t229014 : get(get(self, NM(2409), SITE(144434)), NM(1102), SITE(144435)); }); !truthy(t229016) ? t229016 : Value(!truthy(({ const Value t229015 = get(self, NM(2857), SITE(144436)); !truthy(t229015) ? t229015 : Value(equal(get(get(self, NM(2857), SITE(144437)), NM(56), SITE(144438)), TX(13724))); }))); }))) {
(void)({ const Value t229017 = made(SHAPE(2196), {Value(0.0), (equal(e_93140, Value(101.0)) ? TX(13724) : TX(959))}); set(self, NM(2857), t229017, SITE(144439)); t229017; });
}
if (equal(e_93140, Value(13.0))) {
(void)({ const Value t229018 = made(SHAPE(2197), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_93143, NM(1772), SITE(144440)), NM(8), SITE(144441)), Value(0.5), Value(1.0)}); set(self, NM(1772), t229018, SITE(144442)); t229018; });
}
if (equal(e_93140, Value(14.0))) {
(void)({ const Value t229019 = made(SHAPE(2198), {Value(0.0), Value(true), Value((num(add(x_93144, get(get(g_93143, NM(1772), SITE(144443)), NM(7), SITE(144444)))) - 3.0)), Value(1.4), Value((num(v_93145) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1772), t229019, SITE(144445)); t229019; });
}
if (equal(e_93140, Value(19.0))) {
(void)({ const double t229020 = 1.0; set(self, NM(202), Value(t229020), SITE(144446)); t229020; });
}
if (truthy(({ const Value t229022 = ({ const bool t229021 = equal(e_93140, Value(7.0)); !t229021 ? Value(t229021) : get(get(self, NM(3418), SITE(144447)), NM(2116), SITE(144448)); }); !truthy(t229022) ? t229022 : Value(less(get(get(get(self, NM(3418), SITE(144449)), NM(2116), SITE(144450)), NM(2050), SITE(144451)), Value(0.0), 1)); }))) {
(void)({ const double t229023 = 1.0; set(self, NM(3428), Value(t229023), SITE(144452)); t229023; });
}
if (equal(e_93140, Value(20.0))) {
{
(void)({ const double t229024 = 1.6; set(self, NM(202), Value(t229024), SITE(144453)); t229024; });
{ double n3_93148 = 0.0;
for (; (n3_93148 < 9.0); (n3_93148 = (n3_93148 + 1.0))) {
(void)({ const Value t229026 = self; ({ const Value t229027[] = {Value(2.0), add(x_93144, e0_93147), Value((num(get(g_93143, NM(428), SITE(144454))) * 0.6)), add(v_93145, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t229026, NM(795), SITE(144455), t229027, uint32_t(7)); }); });
} }
(void)({ const Value t229028 = get(self, NM(2409), SITE(144456)); const Value t229030 = get(t229028, NM(3440), SITE(144457)); const double t229031 = (num(t229030) - 0.5); set(t229028, NM(3440), Value(t229031), SITE(144458)); t229031; });
}
}
if ((equal(e_93140, Value(21.0)) && less(({ const Value t229032 = get(t_93146, NM(2514), SITE(144459)); !t229032.none() ? t229032 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_93149 = 0.0;
for (; (n3_93149 < 5.0); (n3_93149 = (n3_93149 + 1.0))) {
(void)({ const Value t229034 = self; ({ const Value t229035[] = {Value((truthy(get(get(self, NM(3418), SITE(144460)), NM(2021), SITE(144461))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t229034, NM(3444), SITE(144462), t229035, uint32_t(3)); }); });
} }
}
if (equal(e_93140, Value(22.0))) {
(void)({ const Value t229036 = get(self, NM(2409), SITE(144463)); const Value t229038 = get(t229036, NM(3440), SITE(144464)); const Value t229039 = add(t229038, Value(((equal(get(self, NM(1847), SITE(144465)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t229036, NM(3440), t229039, SITE(144466)); t229039; });
}
if ((equal(e_93140, Value(2.0)) || equal(e_93140, Value(3.0)))) {
(void)({ const Value t229040 = get(self, NM(2409), SITE(144467)); const Value t229042 = get(t229040, NM(3440), SITE(144468)); const Value t229043 = add(t229042, Value((0.25 * num(call(G.bi_3465, undefined, nullptr, uint32_t(0)))))); set(t229040, NM(3440), t229043, SITE(144469)); t229043; });
}
if (truthy(({ const bool t229044 = equal(e_93140, Value(24.0)); !t229044 ? Value(t229044) : get(self, NM(872), SITE(144470)); }))) {
{
(void)({ const Value t229045 = made(SHAPE(2199), {Value(0.0), Value((equal(get(self, NM(1847), SITE(144471)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2070), t229045, SITE(144472)); t229045; });
Value wx_93150 = add(x_93144, (truthy(get(get(self, NM(2070), SITE(144475)), NM(53), SITE(144476))) ? get(g_93143, NM(359), SITE(144473)) : get(g_93143, NM(555), SITE(144474)))); double s2_93151 = Jmax(4.0, std::fabs(num(({ const Value t229046 = get(self, NM(3445), SITE(144477)); truthy(t229046) ? t229046 : Value(0.0); }))));
{ double n3_93152 = 0.0;
for (; (n3_93152 < 12.0); (n3_93152 = (n3_93152 + 1.0))) {
(void)({ const Value t229048 = self; ({ const Value t229049[] = {get(G.BIT_3472, NM(1169), SITE(144478)), Value(({ double t229050 = (num(wx_93150) - 0.1); (t229050 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t229052 = ((-s2_93151) * num(({ const Value t229051[] = {Value(0.03), Value(0.24)}; call(G.between3_3466, undefined, t229051, uint32_t(2)); }))); (t229052 + ((n3_93152 > 8.0) ? (s2_93151 * 0.25) : 0.0)); })), ({ const Value t229053[] = {Value(1.0), Value(5.5)}; call(G.between3_3466, undefined, t229053, uint32_t(2)); }), ((n3_93152 < 2.0) ? ({ const Value t229054[] = {Value(0.48), Value(0.66)}; call(G.between3_3466, undefined, t229054, uint32_t(2)); }) : ((n3_93152 < 5.0) ? ({ const Value t229055[] = {Value(0.2), Value(0.32)}; call(G.between3_3466, undefined, t229055, uint32_t(2)); }) : ({ const Value t229056[] = {Value(0.06), Value(0.13)}; call(G.between3_3466, undefined, t229056, uint32_t(2)); }))), Value(((n3_93152 < 5.0) ? 0.05 : 0.04))}; invoke(t229048, NM(3159), SITE(144479), t229049, uint32_t(7)); }); });
} }
{ double n3_93153 = 0.0;
for (; (n3_93153 < 12.0); (n3_93153 = (n3_93153 + 1.0))) {
(void)({ const Value t229058 = self; ({ const Value t229059[] = {Value(0.0), wx_93150, Value(0.2), Value((-num(({ const Value t229060[] = {Value(0.0), Value(3.0)}; call(G.between3_3466, undefined, t229060, uint32_t(2)); })))), Value((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t229058, NM(795), SITE(144480), t229059, uint32_t(6)); }); });
} }
(void)({ const Value t229061 = get(self, NM(2409), SITE(144481)); const Value t229063 = get(t229061, NM(3440), SITE(144482)); const Value t229064 = add(t229063, Value(0.5)); set(t229061, NM(3440), t229064, SITE(144483)); t229064; });
(void)({ const Value t229065 = get(self, NM(2409), SITE(144484)); const Value t229067 = get(t229065, NM(3439), SITE(144485)); const double t229068 = (num(t229067) - 0.4); set(t229065, NM(3439), Value(t229068), SITE(144486)); t229068; });
}
} else {
if (equal(e_93140, Value(24.0))) {
{
(void)({ const Value t229069 = made(SHAPE(2199), {Value(0.0), Value((equal(get(self, NM(1847), SITE(144487)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2070), t229069, SITE(144488)); t229069; });
Value wx_93154 = add(x_93144, (truthy(get(get(self, NM(2070), SITE(144491)), NM(53), SITE(144492))) ? get(g_93143, NM(359), SITE(144489)) : get(g_93143, NM(555), SITE(144490))));
{ double n3_93155 = 0.0;
for (; (n3_93155 < 10.0); (n3_93155 = (n3_93155 + 1.0))) {
(void)({ const Value t229071 = self; ({ const Value t229072[] = {get(G.BIT_3472, NM(1169), SITE(144493)), add(wx_93154, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_93145) * num(({ const Value t229073[] = {Value(0.4), Value(0.95)}; call(G.between3_3466, undefined, t229073, uint32_t(2)); })))), ({ const Value t229074[] = {Value(1.0), Value(5.0)}; call(G.between3_3466, undefined, t229074, uint32_t(2)); }), ((n3_93155 < 2.0) ? ({ const Value t229075[] = {Value(0.45), Value(0.7)}; call(G.between3_3466, undefined, t229075, uint32_t(2)); }) : ((n3_93155 < 5.0) ? ({ const Value t229076[] = {Value(0.18), Value(0.32)}; call(G.between3_3466, undefined, t229076, uint32_t(2)); }) : ({ const Value t229077[] = {Value(0.06), Value(0.13)}; call(G.between3_3466, undefined, t229077, uint32_t(2)); }))), Value(((n3_93155 < 5.0) ? 0.05 : 0.04))}; invoke(t229071, NM(3159), SITE(144494), t229072, uint32_t(7)); }); });
} }
{ double n3_93156 = 0.0;
for (; (n3_93156 < 12.0); (n3_93156 = (n3_93156 + 1.0))) {
(void)({ const Value t229079 = self; ({ const Value t229080[] = {Value(0.0), wx_93154, Value(0.2), Value(({ double t229081 = (num(v_93145) * 0.6); (t229081 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t229079, NM(795), SITE(144495), t229080, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// hole 139593
Value w16016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93705 = c[0]; Value ox_93706 = c[1]; Value y_93707 = c[2]; Value k_93708 = c[3]; 
Value q2_93709 = get(self, NM(851), SITE(146134));
for (Walk t231008(get(q2_93709, NM(183), SITE(146135))); t231008.next();) { Value p_93710 = t231008.now();
(void)({ const Value t231009 = x_93705; ({ const Value t231010[] = {add(ox_93706, Value((num(element(p_93710, 0.0)) * num(k_93708)))), Value((num(y_93707) - (num(element(p_93710, 1.0)) * num(k_93708))))}; invoke(t231009, NM(165), SITE(146136), t231010, uint32_t(2)); }); });
}
{ Value i_93711 = lengthOf(get(q2_93709, NM(126), SITE(146137)), SITE(146138));
for (; truthy(({ const double t231012 = num(i_93711); i_93711 = Value((t231012 - 1.0)); t231012; })); ) {
(void)({ const Value t231013 = x_93705; ({ const Value t231014[] = {add(ox_93706, Value((num(element(({ Value t231015 = get(q2_93709, NM(126), SITE(146139)); element(t231015, i_93711); }), 0.0)) * num(k_93708)))), Value((num(y_93707) - (num(element(({ Value t231016 = get(q2_93709, NM(126), SITE(146140)); element(t231016, i_93711); }), 1.0)) * num(k_93708))))}; invoke(t231013, NM(165), SITE(146141), t231014, uint32_t(2)); }); });
} }
(void)({ const Value t231017 = x_93705; invoke(t231017, NM(164), SITE(146142), nullptr, uint32_t(0)); });
return undefined;
}
// function 139742
Value w16029(const Call& c) { (void)c;   const Value x_93767 = c.fn->held_()[0]; const Value P14_93775 = c.fn->held_()[1]; const Value k_93770 = c.fn->held_()[2]; const Value hx7_93780 = c.fn->held_()[3]; const double C1_93778 = num(c.fn->held_()[4]); const double S110_93779 = num(c.fn->held_()[5]); const double hy2_93781 = num(c.fn->held_()[6]);  Value p_93793 = c[0]; Value i_93794 = c[1]; 
return ({ const Value t231255 = x_93767; ({ Arr* t231256 = array(1); spread(t231256, f16027(p_93793, 0.0, P14_93775, k_93770, hx7_93780, C1_93778, S110_93779, hy2_93781)); const Value t231256r = invoke(t231255, NM(165), SITE(146340), t231256->a, uint32_t(t231256->n)); keep(t231256); t231256r; }); });
}
// X 139781
Value f16037(Value m3_93839, Value ox_93810, Value k_93812) { 
return add(ox_93810, Value((num(m3_93839) * num(k_93812))));
}
// lean 140261
Value w16071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94016 = c[0]; Value a2_94017 = c[1]; Value d_94018 = c[2]; 
(void)({ const Value t231925 = p_94016; const Value t231927 = get(t231925, NM(169), SITE(146911)); const Value t231928 = add(t231927, a2_94017); set(t231925, NM(169), t231928, SITE(146912)); t231928; });
(void)({ const Value t231929 = p_94016; const Value t231931 = get(t231929, NM(635), SITE(146913)); const Value t231932 = add(t231931, Value(((-num(d_94018)) * std::sin(num(a2_94017))))); set(t231929, NM(635), t231932, SITE(146914)); t231932; });
(void)({ const Value t231933 = p_94016; const Value t231935 = get(t231933, NM(366), SITE(146915)); const Value t231936 = add(t231935, Value((num(d_94018) * (1.0 - std::cos(num(a2_94017)))))); set(t231933, NM(366), t231936, SITE(146916)); t231936; });
return undefined;
}
// sh3 140589
Value f16091(Value v_94282, Value k_94283) { 
return ({ const Value t232531 = v_94282; ({ const Value t232532[] = {Value(function(w16092, "", 1, {k_94283}, 2))}; invoke(t232531, NM(16), SITE(147457), t232532, uint32_t(1)); }); });
}
// function 140638
Value w16094(const Call& c) { (void)c;   const double r_94328 = num(c.fn->held_()[0]);  Value k_94330 = c[0]; 
return Value((num(k_94330) * r_94328));
}
// right 141040
Value w16137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t232987; t232987 = ({ const Value t232990 = ({ const Value t232989 = ({ Value t232988 = G.ENDS_3968; element(t232988, get(self, NM(930), SITE(147863))); }); if (t232989.none()) goto L232986; get(t232989, NM(1450), SITE(147864)); }); if (t232990.none()) goto L232986; get(t232990, NM(84), SITE(147865)); }); L232986: t232987; }), TX(9)));
}
// side7 141597
Value f16179(Value n3_94777) { 
return ({ Value t234103; t234103 = ({ const Value t234106 = ({ const Value t234104 = global(NM(5), SITE(149049)); ({ const Value t234105[] = {n3_94777}; invoke(t234104, NM(2370), SITE(149050), t234105, uint32_t(1)); }); }); if (t234106.none()) goto L234102; invoke(t234106, NM(11), SITE(149051), nullptr, uint32_t(0)); }); L234102: t234103; });
}
// headOf 141855
Value w16204(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94868 = c[0]; 
return ({ const Value t234294 = ({ const Value t234293 = ({ Value t234287 = G.OWN8_4320; element(t234287, ({ const Value t234286 = get(c2_94868, NM(1839), SITE(149214)); !t234286.none() ? t234286 : get(c2_94868, NM(110), SITE(149215)); })); }); truthy(t234293) ? t234293 : ({ Value t234289; t234289 = ({ const Value t234292 = ({ const Value t234290 = G.HEADS2_4319; ({ const Value t234291[] = {Value(function(w16205, "", 1, {c2_94868}, 2))}; invoke(t234290, NM(355), SITE(149216), t234291, uint32_t(1)); }); }); if (t234292.none()) goto L234288; element(t234292, 0.0); }); L234288: t234289; }); }); truthy(t234294) ? t234294 : G.FUN_4322; });
}
// paved2 142380
Value w16290(const Call& c) { (void)c;     Value t234968 = c[0]; if (t234968.undef()) t234968 = Value(object()); Value o_95063 = t234968; 
return ({ Obj* t234969 = object(9); t234969->put(NM(1290), Value(0.0)); t234969->put(NM(293), Value(0.0)); t234969->put(NM(3573), Value((-1.0))); t234969->put(NM(1859), Value(1000000000.0)); t234969->put(NM(642), Value(1.0)); t234969->put(NM(1858), Value(0.0)); t234969->put(NM(419), Value(1.0)); t234969->put(NM(193), TX(2)); copyInto(t234969, o_95063); Value{t234969}; });
}
// smile 142697
Value w16312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235102 = G.SMILE_4371; ({ const Value t235103[] = {({ const Value t235104[] = {get(self, NM(930), SITE(150043))}; call(G.bodyOf_87, undefined, t235104, uint32_t(1)); })}; invoke(t235102, NM(57), SITE(150044), t235103, uint32_t(1)); }); });
}
// F6 143437
Value f16391(Value type_95367, double f3_95368, Value c2_95350) { 
Value b2_95369 = ({ const Value t236281 = c2_95350; invoke(t236281, NM(3642), SITE(151154), nullptr, uint32_t(0)); });
(void)({ const Value t236282 = type_95367; set(b2_95369, NM(89), t236282, SITE(151155)); t236282; });
(void)({ const double t236283 = f3_95368; set(get(b2_95369, NM(3643), SITE(151156)), NM(495), Value(t236283), SITE(151157)); t236283; });
return b2_95369;
}
// function 143671
Value w16427(const Call& c) { Globals& G = *now_; (void)c;     Value e_95457 = c[0]; 
return Value(({ double t236663 = (({ Value t236662 = ({ const Value t236659 = get(e_95457, NM(1619), SITE(151471)); truthy(t236659) ? t236659 : ({ const Value t236658[] = {e_95457, TX(2022), TX(6573), TX(166), TX(1875), TX(14002), TX(118)}; call(G.at12_4388, undefined, t236658, uint32_t(7)); }); }); (num(t236662) * num(({ Value t236661 = ({ Value t236660 = get(e_95457, NM(263), SITE(151472)); add(t236660, get(e_95457, NM(3662), SITE(151473))); }); add(t236661, Value((0.25 * num(get(e_95457, NM(326), SITE(151474)))))); }))); }) * 0.7); (t236663 * double(less(get(e_95457, NM(182), SITE(151475)), Value(1500.0), 0))); }));
}
// function 143699
Value w16454(const Call& c) { Globals& G = *now_; (void)c;     Value e_95484 = c[0]; 
return Value((({ double t236882 = ({ Value t236879 = ({ const Value t236876[] = {e_95484, TX(1908), TX(14010)}; call(G.at12_4388, undefined, t236876, uint32_t(3)); }); (num(t236879) * num(({ Value t236878 = ({ Value t236877 = get(e_95484, NM(3662), SITE(151582)); add(t236877, get(e_95484, NM(3661), SITE(151583))); }); add(t236878, Value((0.8 * num(get(e_95484, NM(326), SITE(151584)))))); }))); }); (t236882 * num(({ const Value t236880 = e_95484; ({ const Value t236881[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t236880, NM(395), SITE(151585), t236881, uint32_t(3)); }); }))); }) * 1.5));
}
// function 143708
Value w16463(const Call& c) { Globals& G = *now_; (void)c;     Value e_95493 = c[0]; 
return Value((({ double t236958 = ({ Value t236955 = ({ const Value t236952[] = {e_95493, TX(1909)}; call(G.at12_4388, undefined, t236952, uint32_t(2)); }); (num(t236955) * num(({ const Value t236953 = e_95493; ({ const Value t236954[] = {Value((-1.0)), Value(4.0)}; invoke(t236953, NM(377), SITE(151621), t236954, uint32_t(2)); }); }))); }); (t236958 * num(({ const Value t236956 = e_95493; ({ const Value t236957[] = {Value(100.0), Value(200.0)}; invoke(t236956, NM(395), SITE(151622), t236957, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143725
Value w16478(const Call& c) { Globals& G = *now_; (void)c;     Value e_95508 = c[0]; 
return Value((({ double t237061 = ({ Value t237058 = ({ const Value t237055 = e_95508; ({ const Value t237056[] = {TX(199)}; invoke(t237055, NM(53), SITE(151672), t237056, uint32_t(1)); }); }); (num(t237058) * (truthy(({ const Value t237057[] = {e_95508, TX(2055), TX(54)}; call(G.at12_4388, undefined, t237057, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t237061 * num(({ const Value t237059 = e_95508; ({ const Value t237060[] = {Value((-3.0)), Value(3.0)}; invoke(t237059, NM(377), SITE(151673), t237060, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143758
Value w16508(const Call& c) { (void)c;     Value e_95538 = c[0]; 
return Value(({ Value t237240 = ({ Value t237236 = ({ const Value t237232 = e_95538; ({ const Value t237233[] = {TX(3334), TX(57)}; invoke(t237232, NM(53), SITE(151757), t237233, uint32_t(2)); }); }); add(t237236, Value((0.4 * num(({ const Value t237234 = e_95538; ({ const Value t237235[] = {TX(182)}; invoke(t237234, NM(53), SITE(151758), t237235, uint32_t(1)); }); }))))); }); (num(t237240) * num(({ Value t237239 = ({ Value t237238 = ({ Value t237237 = get(e_95538, NM(3661), SITE(151759)); add(t237237, get(e_95538, NM(3662), SITE(151760))); }); add(t237238, Value((0.35 * num(get(e_95538, NM(326), SITE(151761)))))); }); add(t237239, Value((0.15 * num(get(e_95538, NM(263), SITE(151762)))))); }))); }));
}
// function 143781
Value w16529(const Call& c) { (void)c;     Value e_95559 = c[0]; 
return Value(({ double t237379 = ({ double t237378 = ({ Value t237375 = ({ const Value t237371 = e_95559; ({ const Value t237372[] = {TX(3334), TX(182)}; invoke(t237371, NM(53), SITE(151828), t237372, uint32_t(2)); }); }); (num(t237375) * num(({ const Value t237373 = e_95559; ({ const Value t237374[] = {Value(0.0), Value(5.0)}; invoke(t237373, NM(377), SITE(151829), t237374, uint32_t(2)); }); }))); }); (t237378 * num(add(({ const Value t237376 = e_95559; ({ const Value t237377[] = {Value(262.0), Value(335.0)}; invoke(t237376, NM(395), SITE(151830), t237377, uint32_t(2)); }); }), Value(0.1)))); }); (t237379 * (truthy(get(e_95559, NM(3663), SITE(151831))) ? 1.2 : 0.6)); }));
}
// function 144058
Value w16738(const Call& c) { Globals& G = *now_; (void)c;     Value e_95776 = c[0]; 
return Value((({ Value t238725 = ({ const Value t238716 = e_95776; ({ const Value t238717[] = {TX(182), TX(1854)}; invoke(t238716, NM(53), SITE(152495), t238717, uint32_t(2)); }); }); (num(t238725) * ({ double t238724 = ({ Value t238720 = ({ const Value t238718[] = {get(e_95776, NM(102), SITE(152496)), Value(5.7), Value(5.95)}; call(G.up4_4408, undefined, t238718, uint32_t(3)); }); (num(t238720) * (1.0 - num(({ const Value t238719[] = {get(e_95776, NM(102), SITE(152497)), Value(6.4), Value(6.7)}; call(G.up4_4408, undefined, t238719, uint32_t(3)); })))); }); (t238724 + ({ Value t238723 = ({ const Value t238721[] = {get(e_95776, NM(102), SITE(152498)), Value(17.2), Value(17.5)}; call(G.up4_4408, undefined, t238721, uint32_t(3)); }); (num(t238723) * (1.0 - num(({ const Value t238722[] = {get(e_95776, NM(102), SITE(152499)), Value(18.6), Value(18.9)}; call(G.up4_4408, undefined, t238722, uint32_t(3)); })))); })); })); }) * 2.5));
}
// at 144178
Value w16788(const Call& c) { (void)c;   const Value tags_95835 = c.fn->held_()[0];  Value t_95846 = restArgs(c, 0); 
return Value((truthy(({ const Value t239199 = t_95846; ({ const Value t239200[] = {Value(function(w16789, "", 1, {tags_95835}, 2))}; invoke(t239199, NM(55), SITE(152802), t239200, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// takes 144286
Value w16802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95887 = c[0]; 
return ({ const Value t239367 = get(self, NM(112), SITE(152962)); ({ const Value t239368[] = {({ const Value t239369 = get(element(element(G.VOX_4414, v_95887), 7.0), NM(1042), SITE(152963)); truthy(t239369) ? t239369 : v_95887; })}; invoke(t239367, NM(2808), SITE(152964), t239368, uint32_t(1)); }); });
}
// add10 145554
Value f16949(Value from3_96459, double len2_96460, Value k2_96461, double tau_96462, double rise_96463, Value R3_96451, double n3_96452, Value G16_96453) { 
double q2_96464 = std::exp(((-1.0) / (num(R3_96451) * tau_96462)));
Value v_96465 = k2_96461;
{ double i_96466 = std::ceil((num(from3_96459) * num(R3_96451))); double j_96467 = 0.0; double m3_96468 = Jmin(n3_96452, (i_96466 + len2_96460));
for (; (i_96466 < m3_96468); (i_96466 = (i_96466 + 1.0)), (j_96467 = (j_96467 + 1.0))) {
{
(void)({ const Value t241532 = G16_96453; const Value t241533 = Value(i_96466); const Value t241534 = element(t241532, t241533); const Value t241535 = add(t241534, ((j_96467 < rise_96463) ? Value((({ Value t241536 = v_96465; (num(t241536) * j_96467); }) / rise_96463)) : v_96465)); put(t241532, t241533, t241535); t241535; });
(void)(v_96465 = Value((num(v_96465) * q2_96464)));
}
} }
return undefined;
}
// endBed 145616
Value w16952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96492 = c[0]; Value s2_96493 = c[1]; 
Value b_96494 = element(get(self, NM(289), SITE(155112)), k_96492);
(void)eraseAt(get(self, NM(289), SITE(155113)), k_96492);
if (!truthy(b_96494)) {
return undefined;
}
(void)({ const bool t241576 = true; set(b_96494, NM(2131), Value(t241576), SITE(155114)); t241576; });
if (truthy(get(b_96494, NM(627), SITE(155115)))) {
{ try {
Value a2_96495 = get(get(self, NM(1991), SITE(155116)), NM(3623), SITE(155117));
(void)({ const Value t241578 = get(get(b_96494, NM(627), SITE(155118)), NM(627), SITE(155119)); ({ const Value t241579[] = {Value(0.0), a2_96495, Value((num(s2_96493) / 3.0))}; invoke(t241578, NM(3625), SITE(155120), t241579, uint32_t(3)); }); });
(void)({ const Value t241580 = get(b_96494, NM(845), SITE(155121)); ({ const Value t241581[] = {add(a2_96495, Value((num(s2_96493) * 1.6)))}; invoke(t241580, NM(944), SITE(155122), t241581, uint32_t(1)); }); });
}
 catch (Thrown& t241577) { (void)t241577; 
} }
}
return undefined;
}
// play 146002
static Sleeper g16994(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_96667 = c[0]; 
(void)({ const Value t242118 = self; invoke(t242118, NM(944), SITE(155621), nullptr, uint32_t(0)); });
Value c2_96668 = get(get(self, NM(182), SITE(155622)), NM(1991), SITE(155623)); Value n3_96669 = ({ const Value t242119 = made(SHAPE(2350), {q2_96667, c2_96668}); set(self, NM(939), t242119, SITE(155624)); t242119; });
if (!equal(get(self, NM(1991), SITE(155625)), c2_96668)) {
(void)({ const Value t242120 = self; ({ const Value t242121[] = {c2_96668}; invoke(t242120, NM(449), SITE(155626), t242121, uint32_t(1)); }); });
}
{ bool t242124 = false; Value t242123; try {
Value r_96670 = (co_await Wait{({ const Value t242125[] = {({ const Value t242126[] = {add(TX(14115), get(q2_96667, NM(3753), SITE(155628))), TX(13391)}; construct(global(NM(3257), SITE(155629)), t242126, uint32_t(2)); })}; call(global(NM(1208), SITE(155627)), undefined, t242125, uint32_t(1)); })}); Value b_96671 = (co_await Wait{({ const Value t242127 = r_96670; invoke(t242127, NM(3628), SITE(155630), nullptr, uint32_t(0)); })}); Value buf2_96672 = (co_await Wait{({ const Value t242128[] = {Value(function(w16995, "", 2, {c2_96668, b_96671}, 2))}; construct(global(NM(2949), SITE(155631)), t242128, uint32_t(1)); })});
if (truthy(get(n3_96669, NM(2131), SITE(155632)))) {
co_return undefined;
}
Value a2_96673 = ({ const Value t242129 = self; invoke(t242129, NM(490), SITE(155633), nullptr, uint32_t(0)); });
if ((!equal(get(a2_96673, NM(554), SITE(155634)), q2_96667) || ({ Value t242130 = get(a2_96673, NM(53), SITE(155635)); less(t242130, Value((num(get(buf2_96672, NM(3650), SITE(155636))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line8_96674 = equal(get(q2_96667, NM(22), SITE(155637)), TX(512)); double from3_96675 = ((line8_96674 && ({ Value t242131 = get(a2_96673, NM(53), SITE(155639)); less(t242131, Value(G.LATE4_4440), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_96673, NM(53), SITE(155638)))));
Value s2_96676 = ({ const Value t242132 = c2_96668; invoke(t242132, NM(3646), SITE(155640), nullptr, uint32_t(0)); }); Value g_96677 = ({ const Value t242133 = c2_96668; invoke(t242133, NM(3641), SITE(155641), nullptr, uint32_t(0)); }); Value t_96678 = ({ Value t242134 = add(get(c2_96668, NM(3623), SITE(155642)), Value(0.03)); add(t242134, Value(Jmax(0.0, (-num(get(a2_96673, NM(53), SITE(155643))))))); });
(void)({ const Value t242135 = buf2_96672; set(s2_96676, NM(1661), t242135, SITE(155644)); t242135; });
(void)({ const Value t242136 = get(g_96677, NM(627), SITE(155645)); ({ const Value t242137[] = {Value(0.0), t_96678}; invoke(t242136, NM(3648), SITE(155646), t242137, uint32_t(2)); }); });
(void)({ const Value t242138 = get(g_96677, NM(627), SITE(155647)); ({ const Value t242139[] = {({ const Value t242140[] = {get(q2_96667, NM(903), SITE(155648))}; call(G.db3_4441, undefined, t242140, uint32_t(1)); }), add(t_96678, Value((truthy(from3_96675) ? 0.4 : 0.02)))}; invoke(t242138, NM(3649), SITE(155649), t242139, uint32_t(2)); }); });
(void)({ const Value t242141 = s2_96676; ({ const Value t242142[] = {g_96677}; invoke(t242141, NM(3633), SITE(155650), t242142, uint32_t(1)); }); });
(void)({ const Value t242143 = g_96677; ({ const Value t242144[] = {get(self, NM(431), SITE(155651))}; invoke(t242143, NM(3633), SITE(155652), t242144, uint32_t(1)); }); });
(void)({ const Value t242145 = s2_96676; ({ const Value t242146[] = {t_96678, Value(from3_96675)}; invoke(t242145, NM(932), SITE(155653), t242146, uint32_t(2)); }); });
(void)({ const Value t242147 = s2_96676; set(n3_96669, NM(845), t242147, SITE(155654)); t242147; });
}
 catch (Thrown& t242122) { t242124 = true; t242123 = t242122.v; } if (t242124) { 
if (equal(get(self, NM(939), SITE(155655)), n3_96669)) {
(void)({ const Value t242148 = null; set(self, NM(939), t242148, SITE(155656)); t242148; });
}
(void)({ const Value t242150 = add(({ const Value t242149 = self; invoke(t242149, NM(1998), SITE(155657), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1558), t242150, SITE(155658)); t242150; });
} }
co_return undefined;
}
Value w16994(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16994(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// news 146292
Value w17043(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_96823 = c.fn->held_()[0];  Value q2_96828 = c[0]; 
return Value(({ Value t242608 = ({ const Value t242606 = element(q2_96828, 2.0); ({ const Value t242607[] = {Value(function(w17044, "", 2, {q2_96828, lim9_96823, self}, 2)), Value(0.0)}; invoke(t242606, NM(498), SITE(156015), t242607, uint32_t(2)); }); }); (num(t242608) / num(lengthOf(element(q2_96828, 2.0), SITE(156016)))); }));
}
// function 146447
Value w17098(const Call& c) { (void)c;     Value x_96963 = c[0]; Value y_96964 = c[1]; 
return Value((({ Value t242975 = get(element(x_96963, 1.0), NM(64), SITE(156280)); less(t242975, get(element(y_96964, 1.0), NM(64), SITE(156281)), 0); }) ? (-1.0) : 1.0));
}
// grade 147915
Value w17220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t244931 = (num(({ const Value t244925 = ({ const Value t244923 = global(NM(50), SITE(157940)); ({ const Value t244924[] = {G.GROUNDS_4349}; invoke(t244923, NM(1296), SITE(157941), t244924, uint32_t(1)); }); }); ({ const Value t244926[] = {get(self, NM(364), SITE(157942))}; invoke(t244925, NM(357), SITE(157943), t244926, uint32_t(1)); }); })) * 10000.0); (t244931 + (truthy(get(self, NM(350), SITE(157947))) ? 0.0 : ({ double t244930 = (1.0 + Jround((num(({ const Value t244927 = self; ({ const Value t244928[] = {Value(12.0)}; invoke(t244927, NM(60), SITE(157944), t244928, uint32_t(1)); }); })) * 12.0))); (t244930 + (100.0 * Jround((num(({ const Value t244929 = get(get(self, NM(120), SITE(157945)), NM(273), SITE(157946)); truthy(t244929) ? t244929 : Value(0.0); })) / 3.0)))); }))); }));
}
// slow 147929
Value w17222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_97569 = c[0]; Value i_97570 = c[1]; 
Value h4_97571 = get(self, NM(120), SITE(157953)); Value dry6_97572 = get(self, NM(350), SITE(157954));
return ({ const Value t244942[] = {g_97569, get(self, NM(364), SITE(157955)), made(SHAPE(2384), {i_97570, (truthy(dry6_97572) ? null : Value(function(w17223, "", 1, {self}, 2))), (truthy(dry6_97572) ? Value(0.0) : ({ const Value t244943 = get(h4_97571, NM(273), SITE(157956)); truthy(t244943) ? t244943 : Value(0.0); })), (truthy(dry6_97572) ? Value(0.0) : ({ const Value t244944 = get(h4_97571, NM(1856), SITE(157957)); truthy(t244944) ? t244944 : Value(0.0); }))})}; call(G.slowed_6738, undefined, t244942, uint32_t(3)); });
}
// function 148342
Value w17274(const Call& c) { (void)c;   const double k_97958 = num(c.fn->held_()[0]);  Value v_97969 = c[0]; 
return Value((num(v_97969) * (0.62 + (0.38 * k_97958))));
}
// function 149492
Value w17385(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_98452 = c[0]; 
(void)({ const Value t247220 = global(NM(2280), SITE(160163)); ({ const Value t247221[] = {TX(13779), get(e_98452, NM(2597), SITE(160164))}; invoke(t247220, NM(36), SITE(160165), t247221, uint32_t(2)); }); });
(void)({ const Value t247222 = null; set(self, NM(2696), t247222, SITE(160166)); t247222; });
(void)({ const Value t247223 = TX(13782); set(self, NM(3518), t247223, SITE(160167)); t247223; });
return undefined;
}
// only 151858
Value w17669(const Call& c) { Globals& G = *now_; (void)c;     Value x_99149 = c[0]; 
return ({ const Value t249232 = ({ const Value t249229[] = {x_99149}; call(G.know_4577, undefined, t249229, uint32_t(1)); }); !truthy(t249232) ? t249232 : Value(!truthy(({ const Value t249230 = listed({TX(2453), TX(2451), TX(3166)}); ({ const Value t249231[] = {get(get(x_99149, NM(217), SITE(162384)), NM(3863), SITE(162385))}; invoke(t249230, NM(277), SITE(162386), t249231, uint32_t(1)); }); }))); });
}
// log 151873
Value w17675(const Call& c) { (void)c;     Value x_99154 = c[0]; Value k_99155 = c[1]; 
return (equal(k_99155, TX(2957)) ? TX(14859) : TX(14860));
}
// with 151894
Value w17685(const Call& c) { (void)c;      
return made(SHAPE(2445), {TX(14883)});
}
// act 151996
Value w17713(const Call& c) { (void)c;     Value x_99190 = c[0]; Value k_99191 = c[1]; Value D9_99192 = c[2]; 
(void)({ const Value t249259 = TX(2964); set(get(get(x_99190, NM(77), SITE(162419)), NM(1983), SITE(162420)), NM(75), t249259, SITE(162421)); t249259; });
(void)({ const double t249260 = 1.0; set(get(x_99190, NM(181), SITE(162422)), NM(257), Value(t249260), SITE(162423)); t249260; });
(void)({ const Value t249261 = D9_99192; ({ const Value t249262[] = {get(x_99190, NM(77), SITE(162424))}; invoke(t249261, NM(2503), SITE(162425), t249262, uint32_t(1)); }); });
if (equal(k_99191, TX(205))) {
{
(void)({ const double t249263 = 0.0; set(get(x_99190, NM(181), SITE(162426)), NM(1741), Value(t249263), SITE(162427)); t249263; });
(void)({ const double t249264 = 1.0; set(get(x_99190, NM(181), SITE(162428)), NM(3867), Value(t249264), SITE(162429)); t249264; });
(void)({ const Value t249265 = D9_99192; ({ const Value t249266[] = {get(x_99190, NM(77), SITE(162430)), TX(14406)}; invoke(t249265, NM(3868), SITE(162431), t249266, uint32_t(2)); }); });
}
}
return undefined;
}
// function 152332
Value w17812(const Call& c) { Globals& G = *now_; (void)c;     Value x_99291 = c[0]; 
return ({ const Value t249352 = ({ const Value t249350[] = {x_99291}; call(G.told2_4574, undefined, t249350, uint32_t(1)); }); truthy(t249352) ? t249352 : ({ const Value t249351[] = {x_99291}; call(G.open8_4588, undefined, t249351, uint32_t(1)); }); });
}
// known2 152846
Value w17878(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99408 = c[0]; Value d_99409 = c[1]; 
(void)({ const Value t249518 = ({ const Value t249517[] = {add(get(s2_99408, NM(64), SITE(162721)), d_99409), Value(0.0), Value(100.0)}; call(G.clamp29_4595, undefined, t249517, uint32_t(3)); }); set(s2_99408, NM(64), t249518, SITE(162722)); t249518; });
return undefined;
}
// text 153515
Value w18054(const Call& c) { (void)c;      
return TX(15413);
}
// testdrive 153664
Value w18095(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99711 = c[0]; Value id_99712 = c[1]; 
(void)({ const Value t250080[] = {s2_99711}; call(G.free2_4787, undefined, t250080, uint32_t(1)); });
Value l_99713 = ({ const Value t250081 = get(s2_99711, NM(1729), SITE(163153)); ({ const Value t250082[] = {Value(function(w18096, "", 1, {id_99712}, 2))}; invoke(t250081, NM(355), SITE(163154), t250082, uint32_t(1)); }); });
(void)({ const Value t250083[] = {({ const Value t250084 = l_99713; !truthy(t250084) ? t250084 : Value(!truthy(get(l_99713, NM(2079), SITE(163155)))); }), TX(15429)}; call(G.need2_4786, undefined, t250083, uint32_t(2)); });
(void)({ const Value t250085[] = {s2_99711}; call(G.evening_4788, undefined, t250085, uint32_t(1)); });
(void)({ const Value t250086 = G.A2_4790; ({ const Value t250087[] = {s2_99711, id_99712}; invoke(t250086, NM(1968), SITE(163156), t250087, uint32_t(2)); }); });
(void)({ const bool t250088 = true; set(l_99713, NM(2079), Value(t250088), SITE(163157)); t250088; });
(void)({ const Value t250096 = ({ Arr* t250089 = array(1); spread(t250089, ({ const Value t250090[] = {({ Arr* t250091 = array(2); spread(t250091, get(l_99713, NM(1895), SITE(163158))); spread(t250091, ({ const Value t250094 = ({ const Value t250092 = get(get(l_99713, NM(930), SITE(163159)), NM(1911), SITE(163160)); ({ const Value t250093[] = {Value(function(w18097, "", 1, {}, 2))}; invoke(t250092, NM(52), SITE(163161), t250093, uint32_t(1)); }); }); ({ const Value t250095[] = {Value(function(w18098, "", 1, {}, 2))}; invoke(t250094, NM(16), SITE(163162), t250095, uint32_t(1)); }); })); Value{t250091}; })}; construct(global(NM(454), SITE(163163)), t250090, uint32_t(1)); })); Value{t250089}; }); set(l_99713, NM(1895), t250096, SITE(163164)); t250096; });
return undefined;
}
// winter 154424
Value w18179(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99973 = c[0]; Value k_99974 = c[1]; 
(void)({ const Value t251226[] = {({ const Value t251227 = get(s2_99973, NM(479), SITE(164019)); !truthy(t251227) ? t251227 : Value(!truthy(get(s2_99973, NM(1993), SITE(164020)))); }), TX(15637)}; call(G.need2_4786, undefined, t251226, uint32_t(2)); });
(void)f5158(s2_99973, k_99974);
return undefined;
}
// guard 155565
Value w18261(const Call& c) { (void)c;     Value s2_100137 = c[0]; Value c2_100138 = c[1]; 
if ((((!truthy(get(c2_100138, NM(854), SITE(164311))) && less(get(c2_100138, NM(477), SITE(164312)), Value(0.0), 1)) && !truthy(get(c2_100138, NM(2096), SITE(164313)))) && ({ Value t251533 = get(s2_100137, NM(885), SITE(164314)); less(t251533, get(c2_100138, NM(477), SITE(164315)), 0); }))) {
(void)({ const Value t251534 = TX(3201); set(c2_100138, NM(854), t251534, SITE(164316)); t251534; });
}
if (((!truthy(get(c2_100138, NM(854), SITE(164317))) && less(get(c2_100138, NM(1957), SITE(164318)), Value(0.0), 1)) && ({ Value t251537 = get(s2_100137, NM(1957), SITE(164319)); less(t251537, Value(({ Value t251536 = get(c2_100138, NM(1957), SITE(164320)); Jmin(num(t251536), num(({ const Value t251535 = get(c2_100138, NM(457), SITE(164321)); truthy(t251535) ? t251535 : get(c2_100138, NM(1957), SITE(164322)); }))); })), 0); }))) {
(void)({ const Value t251538 = TX(2925); set(c2_100138, NM(854), t251538, SITE(164323)); t251538; });
}
return c2_100138;
}
// function 155693
Value w18336(const Call& c) { (void)c;   const Value c2_100281 = c.fn->held_()[0]; const Value k_100282 = c.fn->held_()[1];  Value j_100298 = c[0]; 
return Value((((((((!(equal(j_100298, TX(3202)) && (less(get(c2_100281, NM(1839), SITE(165295)), Value(75.0), 1) || less(get(c2_100281, NM(1839), SITE(165296)), Value(0.0), 2))) && !(equal(j_100298, TX(3193)) && less(get(c2_100281, NM(1839), SITE(165297)), Value(90.0), 1))) && !truthy(({ const bool t252530 = equal(j_100298, TX(3192)); !t252530 ? Value(t252530) : ({ const bool t252529 = (less(get(c2_100281, NM(1839), SITE(165298)), Value(45.0), 1) || less(get(k_100282, NM(2015), SITE(165299)), Value(100000.0), 1)); t252529 ? Value(t252529) : get(c2_100281, NM(385), SITE(165300)); }); }))) && !truthy(({ const Value t252533 = get(c2_100281, NM(1960), SITE(165301)); !truthy(t252533) ? t252533 : ({ const Value t252531 = listed({TX(3202), TX(3193)}); ({ const Value t252532[] = {j_100298}; invoke(t252531, NM(277), SITE(165302), t252532, uint32_t(1)); }); }); }))) && !truthy(({ const Value t252536 = get(c2_100281, NM(403), SITE(165303)); !truthy(t252536) ? t252536 : ({ const Value t252534 = listed({TX(3202), TX(3193)}); ({ const Value t252535[] = {j_100298}; invoke(t252534, NM(277), SITE(165304), t252535, uint32_t(1)); }); }); }))) && !(equal(j_100298, TX(51)) && less(get(c2_100281, NM(1846), SITE(165305)), Value(80.0), 1))) && !(equal(j_100298, TX(2728)) && less(get(c2_100281, NM(1918), SITE(165306)), Value(75.0), 1))) && !(equal(j_100298, TX(2726)) && less(get(c2_100281, NM(1920), SITE(165307)), Value(75.0), 1))));
}
// function 155699
Value w18339(const Call& c) { (void)c;     Value x_100303 = c[0]; 
return Value(!truthy(({ const Value t252538 = regex(TX(16016), ""); ({ const Value t252539[] = {get(get(x_100303, NM(554), SITE(165308)), NM(854), SITE(165309))}; invoke(t252538, NM(210), SITE(165310), t252539, uint32_t(1)); }); })));
}
// place 155866
Value w18430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100460 = c[0]; 
Value t_100461 = ({ const Value t252984 = get(self, NM(3524), SITE(165818)); invoke(t252984, NM(3517), SITE(165819), nullptr, uint32_t(0)); }); Value v_100462 = ({ Value t252986; t252986 = ({ const Value t252987 = get(self, NM(3524), SITE(165820)); const Value t252988 = get(t252987, NM(3516), SITE(165821)); if (t252988.none()) goto L252985; call(t252988, t252987, nullptr, uint32_t(0)); }); L252985: t252986; }); Value k_100463 = get(self, NM(1379), SITE(165822));
if (!truthy(v_100462)) {
return undefined;
}
(void)({ const Value t252989 = t_100461; invoke(t252989, NM(371), SITE(165823), nullptr, uint32_t(0)); });
(void)({ const bool t252990 = true; set(k_100463, NM(321), Value(t252990), SITE(165824)); t252990; });
(void)({ const Value t252991 = v_100462; ({ const Value t252992[] = {({ const Value t252996 = ({ Value t252994; t252994 = ({ const Value t252995 = get(run9_100460, NM(929), SITE(165825)); if (t252995.none()) goto L252993; get(t252995, NM(1745), SITE(165826)); }); L252993: t252994; }); truthy(t252996) ? t252996 : null; })}; invoke(t252991, NM(1745), SITE(165827), t252992, uint32_t(1)); }); });
(void)({ const bool t252997 = !!truthy(get(run9_100460, NM(2127), SITE(165828))); set(v_100462, NM(2127), Value(t252997), SITE(165829)); t252997; });
(void)({ const Value t252999 = ({ const Value t252998 = get(run9_100460, NM(909), SITE(165830)); truthy(t252998) ? t252998 : TX(2); }); set(v_100462, NM(909), t252999, SITE(165831)); t252999; });
(void)({ const Value t253000 = t_100461; ({ const Value t253001[] = {({ Obj* t253002 = object(3); copyInto(t253002, get(run9_100460, NM(321), SITE(165832))); t253002->put(NM(4), Value(3.0)); t253002->put(NM(78), ({ const Value t253003 = self; ({ const Value t253004[] = {({ Value t253006; t253006 = ({ const Value t253007 = get(run9_100460, NM(929), SITE(165833)); if (t253007.none()) goto L253005; get(t253007, NM(78), SITE(165834)); }); L253005: t253006; })}; invoke(t253003, NM(504), SITE(165835), t253004, uint32_t(1)); }); })); Value{t253002}; })}; invoke(t253000, NM(2821), SITE(165836), t253001, uint32_t(1)); }); });
if (!truthy(({ Value t253009; t253009 = ({ const Value t253010 = get(run9_100460, NM(321), SITE(165837)); if (t253010.none()) goto L253008; get(t253010, NM(4), SITE(165838)); }); L253008: t253009; }))) {
return undefined;
}
Value warm15_100464 = get(({ const Value t253011 = get(t_100461, NM(119), SITE(165839)); ({ const Value t253012[] = {get(t_100461, NM(1754), SITE(165840)), Value(14.0)}; invoke(t253011, NM(53), SITE(165841), t253012, uint32_t(2)); }); }), NM(104), SITE(165842)); Value w_100465 = ((equal(get(get(run9_100460, NM(321), SITE(165845)), NM(4), SITE(165846)), TX(3225)) && !less(warm15_100464, Value(16.0), 1)) ? TX(3221) : get(get(run9_100460, NM(321), SITE(165843)), NM(4), SITE(165844))); Value n3_100466 = ({ const Value t253013 = G.WEATHERS_1440; ({ const Value t253014[] = {w_100465}; invoke(t253013, NM(357), SITE(165847), t253014, uint32_t(1)); }); });
if (less(n3_100466, Value(0.0), 3)) {
{
(void)({ const Value t253015 = t_100461; ({ const Value t253016[] = {TX(14221), n3_100466}; invoke(t253015, NM(448), SITE(165848), t253016, uint32_t(2)); }); });
(void)({ const Value t253017 = get(t_100461, NM(2241), SITE(165849)); ({ const Value t253018[] = {n3_100466, Value(true)}; invoke(t253017, NM(448), SITE(165850), t253018, uint32_t(2)); }); });
}
}
return undefined;
}
// function 156155
Value w18473(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_100604 = c.fn->held_()[0]; const Value S37_100603 = c.fn->held_()[1]; const Value car3_100600 = c.fn->held_()[2]; const Value broke_100601 = c.fn->held_()[3];   
Value t2_100607 = get(host4_100604, NM(939), SITE(166453));
if ((({ Value t253467 = get(S37_100603, NM(2320), SITE(166454)); equal(t253467, get(car3_100600, NM(110), SITE(166455))); }) && (less(get(t2_100607, NM(1839), SITE(166456)), Value(0.0), 2) || less(get(t2_100607, NM(1846), SITE(166457)), Value(0.0), 2)))) {
{
(void)({ const Value t253468[] = {get(self, NM(193), SITE(166459))}; call(global(NM(2335), SITE(166458)), undefined, t253468, uint32_t(1)); });
(void)({ const Value t253469[] = {Value(function(w18474, "", 0, {S37_100603, broke_100601}, 2)), Value(2600.0)}; call(global(NM(1030), SITE(166460)), undefined, t253469, uint32_t(2)); });
}
}
return undefined;
}
// function 156436
Value w18491(const Call& c) { (void)c;   Box* s2_100617 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_100617->v = Value(Jmod((num(s2_100617->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 156721
Value w18503(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100636 = c[0]; 
Value d_100637 = ({ const Value t253530[] = {({ const Value t253531 = get(get(c2_100636, NM(77), SITE(166515)), NM(102), SITE(166516)); !t253531.none() ? t253531 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t253530, uint32_t(1)); });
if (truthy(({ const bool t253532 = less(d_100637, Value(0.5), 0); t253532 ? Value(t253532) : get(get(c2_100636, NM(77), SITE(166517)), NM(488), SITE(166518)); }))) {
return undefined;
}
Value x_100638 = get(c2_100636, NM(7), SITE(166519)); Value w_100639 = get(get(get(c2_100636, NM(633), SITE(166520)), NM(53), SITE(166521)), NM(2182), SITE(166522)); Value X02_100640 = ({ const Value t253533 = c2_100636; ({ const Value t253534[] = {add(get(w_100639, NM(7), SITE(166523)), Value(0.1))}; invoke(t253533, NM(83), SITE(166524), t253534, uint32_t(1)); }); }); Value X12_100641 = ({ const Value t253535 = c2_100636; ({ const Value t253536[] = {({ Value t253537 = get(w_100639, NM(7), SITE(166525)); add(t253537, get(w_100639, NM(4), SITE(166526))); })}; invoke(t253535, NM(83), SITE(166527), t253536, uint32_t(1)); }); }); double Y_100642 = ({ Value t253540 = get(get(c2_100636, NM(2205), SITE(166528)), NM(88), SITE(166529)); (num(t253540) - ({ Value t253539 = ({ Value t253538 = get(w_100639, NM(8), SITE(166530)); add(t253538, get(w_100639, NM(182), SITE(166531))); }); (num(t253539) * num(get(get(c2_100636, NM(2205), SITE(166532)), NM(135), SITE(166533)))); })); }); Value k_100643 = get(get(c2_100636, NM(2205), SITE(166534)), NM(135), SITE(166535));
(void)({ const Value t253541 = glue({TX(16201), Value((0.1 * num(d_100637))), TX(21)}); set(x_100638, NM(25), t253541, SITE(166536)); t253541; });
(void)({ const Value t253542 = x_100638; invoke(t253542, NM(159), SITE(166537), nullptr, uint32_t(0)); });
(void)({ const Value t253543 = x_100638; ({ const Value t253544[] = {X02_100640, Value(Y_100642)}; invoke(t253543, NM(166), SITE(166538), t253544, uint32_t(2)); }); });
(void)({ const Value t253545 = x_100638; ({ const Value t253546[] = {X12_100641, Value(Y_100642)}; invoke(t253545, NM(165), SITE(166539), t253546, uint32_t(2)); }); });
(void)({ const Value t253547 = x_100638; ({ const Value t253548[] = {add(X12_100641, Value((1.5 * num(k_100643)))), get(get(c2_100636, NM(2205), SITE(166540)), NM(8), SITE(166541))}; invoke(t253547, NM(165), SITE(166542), t253548, uint32_t(2)); }); });
(void)({ const Value t253549 = x_100638; ({ const Value t253550[] = {add(X02_100640, Value((1.1 * num(k_100643)))), get(get(c2_100636, NM(2205), SITE(166543)), NM(8), SITE(166544))}; invoke(t253549, NM(165), SITE(166545), t253550, uint32_t(2)); }); });
(void)({ const Value t253551 = x_100638; invoke(t253551, NM(164), SITE(166546), nullptr, uint32_t(0)); });
(void)({ const Value t253552 = x_100638; invoke(t253552, NM(161), SITE(166547), nullptr, uint32_t(0)); });
{ double n3_100644 = 0.0;
for (; (n3_100644 < 16.0); (n3_100644 = (n3_100644 + 1.0))) {
{
const Value t253555 = listOf(({ Value t253554 = get(c2_100636, NM(122), SITE(166548)); f59(t253554, Value(0.024), Value(n3_100644), Value(13.0)); })); Value u_100645 = element(t253555, 0.0); Value r_100646 = element(t253555, 1.0); Value a2_100647 = ({ Value t253559 = ({ const Value t253556[] = {X02_100640, add(X12_100641, Value((1.2 * num(k_100643)))), ({ const Value t253557[] = {Value(1.0)}; call(r_100646, undefined, t253557, uint32_t(1)); })}; call(G.mix17_4886, undefined, t253556, uint32_t(3)); }); add(t253559, Value(((std::sin(({ double t253558 = (num(get(c2_100636, NM(122), SITE(166549))) * 0.3); (t253558 + n3_100644); })) * 0.06) * num(k_100643)))); });
(void)({ const Value t253560 = glue({TX(16202), Value((0.5 * std::sin((num(u_100645) * M_PI)))), TX(21)}); set(x_100638, NM(25), t253560, SITE(166550)); t253560; });
(void)({ const Value t253561 = x_100638; ({ const Value t253562[] = {a2_100647, ({ const Value t253563[] = {Value(Y_100642), get(get(c2_100636, NM(2205), SITE(166551)), NM(8), SITE(166552)), u_100645}; call(G.mix17_4886, undefined, t253563, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t253561, NM(44), SITE(166553), t253562, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 156844
Value w18541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100705 = c[0]; Value V3_100706 = c[1]; Value t253685 = c[2]; if (t253685.undef()) t253685 = Value(object()); Value s2_100707 = t253685; 
if (truthy(get(s2_100707, NM(2240), SITE(166708)))) {
return ({ const Value t253686 = self; ({ const Value t253687[] = {x_100705, V3_100706, s2_100707}; invoke(t253686, NM(3919), SITE(166709), t253687, uint32_t(3)); }); });
}
Value sc_100708 = get(self, NM(1146), SITE(166710)); Value v_100709 = ({ Obj* t253688 = object(2); copyInto(t253688, V3_100706); t253688->put(NM(8), Value(({ Value t253691 = get(V3_100706, NM(8), SITE(166711)); (num(t253691) - ({ Value t253690 = ({ const Value t253689 = get(s2_100707, NM(635), SITE(166712)); truthy(t253689) ? t253689 : Value(0.0); }); (num(t253690) * num(get(V3_100706, NM(135), SITE(166713)))); })); }))); Value{t253688}; }); Value k_100710 = get(V3_100706, NM(135), SITE(166714)); Value i_100711 = get(self, NM(110), SITE(166715)); Value L3_100712 = get(sc_100708, NM(851), SITE(166716));
(void)({ const Value t253692 = get(get(sc_100708, NM(3158), SITE(166717)), NM(532), SITE(166718)); set(sc_100708, NM(532), t253692, SITE(166719)); t253692; });
(void)({ const Value t253694 = ({ const Value t253693 = get(s2_100707, NM(237), SITE(166720)); truthy(t253693) ? t253693 : Value(0.0); }); set(sc_100708, NM(237), t253694, SITE(166721)); t253694; });
(void)({ const Value t253695 = null; set(sc_100708, NM(2094), t253695, SITE(166722)); t253695; });
(void)({ const Value t253697 = (truthy(get(s2_100707, NM(276), SITE(166724))) ? Value(0.0) : ({ const Value t253696 = get(s2_100707, NM(1279), SITE(166723)); truthy(t253696) ? t253696 : Value(0.0); })); set(sc_100708, NM(1279), t253697, SITE(166725)); t253697; });
(void)({ const Value t253699 = ({ const Value t253698 = get(s2_100707, NM(861), SITE(166726)); truthy(t253698) ? t253698 : Value(0.0); }); set(sc_100708, NM(3426), t253699, SITE(166727)); t253699; });
(void)({ Value t253701 = get(sc_100708, NM(2409), SITE(166729)); ({ const bool t253700 = !!truthy(get(s2_100707, NM(1102), SITE(166728))); set(t253701, NM(1102), Value(t253700), SITE(166730)); t253700; }); });
(void)({ const bool t253702 = equal(get(s2_100707, NM(1102), SITE(166731)), Value(2.0)); set(sc_100708, NM(550), Value(t253702), SITE(166732)); t253702; });
(void)({ Value t253705 = get(sc_100708, NM(2409), SITE(166734)); ({ const Value t253704 = ({ const Value t253703 = get(s2_100707, NM(169), SITE(166733)); truthy(t253703) ? t253703 : Value(0.0); }); set(t253705, NM(169), t253704, SITE(166735)); t253704; }); });
(void)({ Value t253708 = get(sc_100708, NM(2409), SITE(166737)); ({ const Value t253707 = ({ const Value t253706 = get(s2_100707, NM(3414), SITE(166736)); truthy(t253706) ? t253706 : Value(0.0); }); set(t253708, NM(3414), t253707, SITE(166738)); t253707; }); });
(void)({ Value t253711 = get(sc_100708, NM(2409), SITE(166740)); ({ const Value t253710 = ({ const Value t253709 = get(s2_100707, NM(470), SITE(166739)); truthy(t253709) ? t253709 : Value(0.0); }); set(t253711, NM(470), t253710, SITE(166741)); t253710; }); });
(void)({ Value t253714 = get(sc_100708, NM(2409), SITE(166743)); ({ const Value t253713 = ({ const Value t253712 = get(s2_100707, NM(2216), SITE(166742)); truthy(t253712) ? t253712 : Value(0.0); }); set(t253714, NM(2216), t253713, SITE(166744)); t253713; }); });
(void)({ Value t253717 = get(sc_100708, NM(2409), SITE(166746)); ({ const Value t253716 = ({ const Value t253715 = get(s2_100707, NM(544), SITE(166745)); truthy(t253715) ? t253715 : Value(0.0); }); set(t253717, NM(544), t253716, SITE(166747)); t253716; }); });
(void)({ const double t253718 = 1.0; set(sc_100708, NM(422), Value(t253718), SITE(166748)); t253718; });
(void)({ const bool t253719 = !!truthy(get(s2_100707, NM(276), SITE(166749))); set(sc_100708, NM(3482), Value(t253719), SITE(166750)); t253719; });
(void)({ const bool t253720 = !!truthy(get(s2_100707, NM(540), SITE(166751))); set(sc_100708, NM(540), Value(t253720), SITE(166752)); t253720; });
(void)({ const Value t253721 = sc_100708; ({ const Value t253722[] = {x_100705, v_100709, made(SHAPE(2567), {({ const Value t253723[] = {i_100711, get(self, NM(1021), SITE(166753))}; call(G.paintOf2_1261, undefined, t253723, uint32_t(2)); }), get(s2_100707, NM(854), SITE(166754)), get(s2_100707, NM(1116), SITE(166755)), Value(!!truthy(get(s2_100707, NM(72), SITE(166756)))), ({ const Value t253724 = get(s2_100707, NM(1127), SITE(166757)); truthy(t253724) ? t253724 : Value(0.0); }), ({ const Value t253726 = ({ const Value t253725 = get(s2_100707, NM(458), SITE(166758)); !t253725.none() ? t253725 : get(s2_100707, NM(544), SITE(166759)); }); !t253726.none() ? t253726 : Value(0.0); })})}; invoke(t253721, NM(930), SITE(166760), t253722, uint32_t(3)); }); });
(void)({ Value t253730 = get(sc_100708, NM(2305), SITE(166763)); ({ const Value t253729 = ({ Value t253728 = get(sc_100708, NM(2305), SITE(166761)); ({ const Value t253727 = ({ 0.0; undefined; }); set(t253728, NM(1116), t253727, SITE(166762)); t253727; }); }); set(t253730, NM(854), t253729, SITE(166764)); t253729; }); });
if (truthy(({ const Value t253731 = get(s2_100707, NM(276), SITE(166765)); !truthy(t253731) ? t253731 : L3_100712; }))) {
{
Value q2_100713 = (truthy(get(get(self, NM(236), SITE(166768)), NM(555), SITE(166769))) ? get(L3_100712, NM(776), SITE(166766)) : get(L3_100712, NM(1279), SITE(166767)));
if (less(({ Value t253733; t253733 = ({ const Value t253734 = q2_100713; if (t253734.none()) goto L253732; lengthOf(t253734, SITE(166770)); }); L253732: t253733; }), Value(2.0), 1)) {
{
(void)({ const Value t253735 = x_100705; invoke(t253735, NM(31), SITE(166771), nullptr, uint32_t(0)); });
(void)({ const Value t253737 = ({ const Value t253736 = TX(82); set(x_100705, NM(157), t253736, SITE(166772)); t253736; }); set(x_100705, NM(156), t253737, SITE(166773)); t253737; });
(void)({ const Value t253738 = TX(1534); set(x_100705, NM(158), t253738, SITE(166774)); t253738; });
(void)({ const double t253739 = Jmax(2.0, (0.06 * num(k_100710))); set(x_100705, NM(162), Value(t253739), SITE(166775)); t253739; });
(void)({ const Value t253740 = x_100705; invoke(t253740, NM(159), SITE(166776), nullptr, uint32_t(0)); });
(void)({ const Value t253741 = q2_100713; ({ const Value t253742[] = {Value(function(w18542, "", 2, {q2_100713, x_100705, v_100709, sc_100708, k_100710}, 2))}; invoke(t253741, NM(21), SITE(166777), t253742, uint32_t(1)); }); });
(void)({ const Value t253743 = x_100705; invoke(t253743, NM(163), SITE(166778), nullptr, uint32_t(0)); });
(void)({ const Value t253744 = x_100705; invoke(t253744, NM(38), SITE(166779), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t253745 = less(get(s2_100707, NM(314), SITE(166780)), Value(0.01), 1); t253745 ? Value(t253745) : get(s2_100707, NM(576), SITE(166781)); }))) {
(void)({ const Value t253746 = self; ({ const Value t253747[] = {x_100705, v_100709, k_100710, s2_100707}; invoke(t253746, NM(981), SITE(166782), t253747, uint32_t(4)); }); });
}
if (truthy(get(s2_100707, NM(854), SITE(166783)))) {
{
Value p_100716 = ({ const Value t253748[] = {x_100705, k_100710}; construct(G.Pen2_1493, t253748, uint32_t(2)); });
for (Walk t253749(get(s2_100707, NM(854), SITE(166784))); t253749.next();) { Value n3_100717 = t253749.now();
{
Value w_100718 = element(get(element(G.ART_1313, i_100711), NM(583), SITE(166785)), n3_100717);
(void)({ const Value t253750 = p_100716; ({ const Value t253751[] = {({ const Value t253752 = v_100709; ({ const Value t253753[] = {({ Value t253754 = get(w_100718, NM(7), SITE(166786)); add(t253754, get(sc_100708, NM(222), SITE(166787))); })}; invoke(t253752, NM(83), SITE(166788), t253753, uint32_t(1)); }); }), Value(({ Value t253755 = get(v_100709, NM(8), SITE(166789)); (num(t253755) - (num(get(w_100718, NM(8), SITE(166790))) * num(k_100710))); })), Value(function(w18543, "", 1, {w_100718, i_100711, s2_100707, n3_100717, self}, 2))}; invoke(t253750, NM(53), SITE(166791), t253751, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// until 157375
Value w18604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100924 = c[0]; 
if (less(t_100924, get(self, NM(122), SITE(167235)), 1)) {
(void)({ const Value t254244 = self; ({ const Value t254245[] = {TX(61), Value((num(t_100924) - num(get(self, NM(122), SITE(167236)))))}; invoke(t254244, NM(922), SITE(167237), t254245, uint32_t(2)); }); });
}
return self;
}
// still 157423
Value w18637(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_6852;
}
// wood3 157446
Value w18649(const Call& c) { (void)c;     Value p_100949 = c[0]; Value y_100950 = c[1]; 
return ({ const Value t254271 = p_100949; ({ const Value t254272[] = {Value((-0.1)), y_100950, Value(0.14), Value(0.035), TX(4052)}; invoke(t254271, NM(126), SITE(167264), t254272, uint32_t(5)); }); });
}
// soles 157476
Value w18651(const Call& c) { (void)c;     Value x_100956 = c[0]; Value t_100957 = c[1]; Value t254275 = c[2]; if (t254275.undef()) t254275 = Value(0.0); Value pull2_100958 = t254275; 
return Value(function(w18652, "", 1, {x_100956, pull2_100958}, 2));
}
// chest2 159325
Value w18913(const Call& c) { (void)c;     Value p_101548 = c[0]; 
(void)({ const Value t255879 = p_101548; ({ const Value t255880[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t255879, NM(315), SITE(168428), t255880, uint32_t(3)); }); });
for (Walk t255881(listed({Value(0.08), Value(0.6)})); t255881.next();) { Value a2_101549 = t255881.now();
(void)({ const Value t255882 = p_101548; ({ const Value t255883[] = {a2_101549, Value(0.05), Value(0.05), TX(210)}; invoke(t255882, NM(112), SITE(168429), t255883, uint32_t(4)); }); });
}
(void)({ const Value t255884 = p_101548; ({ const Value t255885[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t255886 = p_101548; ({ const Value t255887[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(16455)}), listed({Value(1.0), TX(16456)})}; invoke(t255886, NM(236), SITE(168430), t255887, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t255884, NM(126), SITE(168431), t255885, uint32_t(7)); }); });
(void)({ const Value t255888 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t255889[] = {Value(function(w18914, "", 3, {p_101548}, 2)), Value(0.12)}; invoke(t255888, NM(498), SITE(168432), t255889, uint32_t(2)); }); });
(void)({ const Value t255890 = p_101548; ({ const Value t255891[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4121)}; invoke(t255890, NM(126), SITE(168433), t255891, uint32_t(5)); }); });
return undefined;
}
// mowed 159408
Value w18924(const Call& c) { (void)c;     Value p_101575 = c[0]; Value t_101576 = c[1]; Value run9_101577 = c[2]; 
(void)({ const Value t256023 = p_101575; ({ const Value t256024[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t256023, NM(315), SITE(168502), t256024, uint32_t(3)); }); });
double j_101578 = (truthy(run9_101577) ? (std::sin((num(t_101576) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t256025 = p_101575; ({ const Value t256026[] = {Value(0.0), Value(j_101578), Value(function(w18925, "", 1, {}, 2))}; invoke(t256025, NM(431), SITE(168503), t256026, uint32_t(3)); }); });
return undefined;
}
// function 160006
Value w18980(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101711 = c[0]; 
const Value t256357 = c2_101711; needObject(t256357); Value P14_101712 = get(t256357, NM(633), SITE(168785)); double x_101713 = (num(get(P14_101712, NM(447), SITE(168786))) - 0.9); Value g_101714 = ({ const Value t256358[] = {TX(4339), ({ const Value t256359[] = {P14_101712}; call(G.door3_5074, undefined, t256359, uint32_t(1)); })}; construct(G.Way2_4924, t256358, uint32_t(2)); }); Value h4_101715 = ({ const Value t256360[] = {TX(2880), get(P14_101712, NM(447), SITE(168787))}; construct(G.Way2_4924, t256360, uint32_t(2)); });
(void)({ const Value t256363 = ({ const Value t256361 = g_101714; ({ const Value t256362[] = {Value(Jmax((x_101713 - 0.35), num(add(get(P14_101712, NM(12), SITE(168788)), Value(0.42))))), Value(0.8), made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t256361, NM(918), SITE(168789), t256362, uint32_t(3)); }); }); ({ const Value t256364[] = {Value(1.0)}; invoke(t256363, NM(644), SITE(168790), t256364, uint32_t(1)); }); });
Value t0_101716 = get(g_101714, NM(122), SITE(168791));
(void)({ const Value t256371 = ({ const Value t256369 = ({ const Value t256367 = ({ const Value t256365 = g_101714; ({ const Value t256366[] = {TX(58), Value(3.0)}; invoke(t256365, NM(922), SITE(168792), t256366, uint32_t(2)); }); }); ({ const Value t256368[] = {TX(762), Value(3.4)}; invoke(t256367, NM(922), SITE(168793), t256368, uint32_t(2)); }); }); ({ const Value t256370[] = {TX(662), Value(1.6)}; invoke(t256369, NM(922), SITE(168794), t256370, uint32_t(2)); }); }); ({ const Value t256372[] = {TX(816), Value(1.6)}; invoke(t256371, NM(922), SITE(168795), t256372, uint32_t(2)); }); });
Value t1_101717 = get(g_101714, NM(122), SITE(168796));
(void)({ const Value t256376 = ({ const Value t256373 = g_101714; ({ const Value t256374[] = {({ const Value t256375[] = {P14_101712}; call(G.door3_5074, undefined, t256375, uint32_t(1)); }), Value(1.0), made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t256373, NM(918), SITE(168797), t256374, uint32_t(3)); }); }); ({ const Value t256377[] = {Value(1.0)}; invoke(t256376, NM(75), SITE(168798), t256377, uint32_t(1)); }); });
(void)({ const Value t256390 = ({ const Value t256388 = ({ const Value t256386 = ({ const Value t256384 = ({ const Value t256382 = ({ const Value t256380 = ({ const Value t256378 = h4_101715; ({ const Value t256379[] = {Value((num(t0_101716) - 0.2))}; invoke(t256378, NM(935), SITE(168799), t256379, uint32_t(1)); }); }); ({ const Value t256381[] = {Value((-1.0))}; invoke(t256380, NM(644), SITE(168800), t256381, uint32_t(1)); }); }); ({ const Value t256383[] = {TX(941), Value(3.0)}; invoke(t256382, NM(922), SITE(168801), t256383, uint32_t(2)); }); }); ({ const Value t256385[] = {TX(180), Value(1.6)}; invoke(t256384, NM(922), SITE(168802), t256385, uint32_t(2)); }); }); ({ const Value t256387[] = {TX(927), Value(1.8)}; invoke(t256386, NM(922), SITE(168803), t256387, uint32_t(2)); }); }); ({ const Value t256389[] = {TX(762), Value(2.4)}; invoke(t256388, NM(922), SITE(168804), t256389, uint32_t(2)); }); }); invoke(t256390, NM(75), SITE(168805), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {({ const Value t256391[] = {g_101714, h4_101715}; call(G.longest_4925, undefined, t256391, uint32_t(2)); }), listed({listed({add(t0_101716, Value(0.3)), TX(4339), TX(16531)}), listed({add(t0_101716, Value(6.8)), TX(4339), TX(16532)})}), listed({listed({add(t0_101716, Value(5.9)), TX(16533), Value(0.0), Value(0.2), add(t0_101716, Value(10.0))})}), Value(function(w18981, "at", 1, {g_101714, t0_101716, t1_101717, Value(x_101713), P14_101712, h4_101715}, 0))});
}
// function 160375
Value w19052(const Call& c) { (void)c;     Value p4_101887 = c[0]; 
(void)({ const Value t256963 = p4_101887; ({ const Value t256964[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(16589)}; invoke(t256963, NM(126), SITE(169145), t256964, uint32_t(5)); }); });
for (Walk t256965(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t256965.next();) { const Value t256966 = listOf(t256965.now()); Value a2_101888 = element(t256966, 0.0); Value b_101889 = element(t256966, 1.0);
(void)({ const Value t256967 = p4_101887; ({ const Value t256968[] = {a2_101888, b_101889, Value(0.018), TX(1661)}; invoke(t256967, NM(112), SITE(169146), t256968, uint32_t(4)); }); });
}
(void)({ const Value t256969 = p4_101887; ({ const Value t256970[] = {TX(4445), Value(0.0), Value(0.12), Value(0.04), TX(1710)}; invoke(t256969, NM(122), SITE(169147), t256970, uint32_t(5)); }); });
return undefined;
}
// dead 160800
Value w19139(const Call& c) { Globals& G = *now_; (void)c;     Value d_102125 = c[0]; Value G16_102126 = c[1]; Value t257521 = c[2]; if (t257521.undef()) t257521 = Value(0.0); Value t_102127 = t257521; Value run9_102128 = c[3]; 
return made(SHAPE(2614), {({ const Value t257522[] = {d_102125, G16_102126}; call(G.wrecked_5118, undefined, t257522, uint32_t(2)); }), (equal(get(d_102125, NM(135), SITE(169487)), TX(4394)) ? listed({({ const Value t257523[] = {d_102125, G16_102126, Value(G.UP_5107), Value(0.0), Value(0.0), made(SHAPE(903), {Value(1.0)})}; call(G.ghost_5108, undefined, t257523, uint32_t(6)); }), Value(function(w19140, "", 1, {G16_102126, t_102127, run9_102128}, 2))}) : listed({({ const Value t257524[] = {d_102125, G16_102126, (equal(get(d_102125, NM(135), SITE(169486)), TX(2585)) ? get(({ const Value t257525[] = {d_102125}; call(G.low7_5105, undefined, t257525, uint32_t(1)); }), NM(169), SITE(169485)) : Value(G.CHIN_5104)), Value(0.0), Value(0.0), made(SHAPE(910), {Value(0.25)})}; call(G.ghost_5108, undefined, t257524, uint32_t(6)); })}))});
}
// function 162542
Value w19313(const Call& c) { (void)c;      
return Value(1.0);
}
// function 162967
Value w19359(const Call& c) { (void)c;   const Value I2_102710 = c.fn->held_()[0];  Value q2_102712 = c[0]; 
return element(I2_102710, q2_102712);
}
// function 163047
Value w19378(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_102726 = c.fn->held_()[0];  Value k_102753 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t258993[] = {I2_102726, k_102753}; call(G.takes_5204, undefined, t258993, uint32_t(2)); }), SITE(170668))));
}
// round 164397
Value w19601(const Call& c) { Globals& G = *now_; (void)c;     Value d_103393 = c[0]; 
return made(SHAPE(2610), {TX(16806), listed({({ const Value t261093[] = {d_103393, Value(function(w19602, "", 1, {d_103393}, 2))}; call(G.scene2_5240, undefined, t261093, uint32_t(2)); })})});
}
// flash3 164462
Value w19617(const Call& c) { Globals& G = *now_; (void)c;     Value x_103426 = c[0]; Value V3_103427 = c[1]; Value t_103428 = c[2]; Value at14_103429 = c[3]; 
for (Walk t261137(at14_103429); t261137.next();) { Value a2_103430 = t261137.now();
if (truthy(({ const Value t261138[] = {t_103428, a2_103430, add(a2_103430, Value(0.16))}; call(G.on11_5254, undefined, t261138, uint32_t(3)); }))) {
{
(void)({ const Value t261139 = glue({TX(1530), Value((0.75 * (1.0 - ((num(t_103428) - num(a2_103430)) / 0.16)))), TX(21)}); set(x_103426, NM(25), t261139, SITE(172768)); t261139; });
(void)({ const Value t261140 = x_103426; ({ const Value t261141[] = {Value(0.0), Value(0.0), get(V3_103427, NM(4), SITE(172769)), get(V3_103427, NM(182), SITE(172770))}; invoke(t261140, NM(44), SITE(172771), t261141, uint32_t(4)); }); });
}
}
}
return undefined;
}
// rng7 164848
Value w19672(const Call& c) { (void)c;     Box* s2_103548 = box(c[0]); 
return Value(function(w19673, "", 0, {Value(reinterpret_cast<uint64_t>(s2_103548), 0)}, 2));
}
// function 165047
Value w19701(const Call& c) { Globals& G = *now_; (void)c;   const Value col_103691 = c.fn->held_()[0];  Value p2_103705 = c[0]; 
return ({ const Value t261813 = p2_103705; ({ const Value t261814[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_5314, col_103691), 1.0), Value(0.0)}; invoke(t261813, NM(216), SITE(173211), t261814, uint32_t(6)); }); });
}
// function 165109
Value w19705(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103731 = c[0]; 
return ({ const Value t261947[] = {p2_103731, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4068), TX(3854)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1630)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(16926), TX(16927)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(6999)})})}; call(G.tins_1540, undefined, t261947, uint32_t(2)); });
}
// function 165515
Value w19762(const Call& c) { Globals& G = *now_; (void)c;   const Value r_103980 = c.fn->held_()[0]; const double a2_103978 = num(c.fn->held_()[1]); const Value c2_103975 = c.fn->held_()[2]; const Value w_103976 = c.fn->held_()[3];  Value x_103984 = c[0]; Value k_103985 = c[1]; 
(void)({ const Value t262574 = x_103984; ({ const Value t262575[] = {Value(0.0), Value(((-num(r_103980)) * num(k_103985)))}; invoke(t262574, NM(180), SITE(173644), t262575, uint32_t(2)); }); });
(void)({ const Value t262576 = x_103984; ({ const Value t262577[] = {Value((-a2_103978))}; invoke(t262576, NM(556), SITE(173645), t262577, uint32_t(1)); }); });
(void)({ const Value t262578 = x_103984; ({ const Value t262579[] = {Value(0.0), Value((num(r_103980) * num(k_103985)))}; invoke(t262578, NM(180), SITE(173646), t262579, uint32_t(2)); }); });
Value q2_103986 = ({ const Value t262580[] = {x_103984, k_103985}; construct(G.Pen2_1493, t262580, uint32_t(2)); });
(void)({ const Value t262581 = x_103984; ({ const Value t262582[] = {k_103985, Value((-num(k_103985)))}; invoke(t262581, NM(155), SITE(173647), t262582, uint32_t(2)); }); });
(void)({ const Value t262583 = q2_103986; ({ const Value t262584[] = {get(get(get(c2_103975, NM(217), SITE(173648)), NM(1959), SITE(173649)), NM(110), SITE(173650)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1567), {get(get(get(c2_103975, NM(217), SITE(173651)), NM(1959), SITE(173652)), NM(1021), SITE(173653)), Value(2.0), Value(((-({ Value t262585 = (truthy(get(w_103976, NM(470), SITE(173656))) ? get(w_103976, NM(118), SITE(173654)) : get(w_103976, NM(83), SITE(173655))); (num(t262585) - num(get(w_103976, NM(117), SITE(173657)))); })) / num(r_103980)))})}; invoke(t262583, NM(930), SITE(173658), t262584, uint32_t(5)); }); });
return undefined;
}
// tap 165682
Value w19788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104051 = c[0]; 
if (!truthy(element(get(self, NM(3989), SITE(173787)), id_104051))) {
return undefined;
}
if (!looseEqual(get(self, NM(1313), SITE(173788)), null)) {
return undefined;
}
if (equal(get(self, NM(101), SITE(173789)), id_104051)) {
{
if ((equal(id_104051, TX(3013)) && !truthy(get(self, NM(523), SITE(173790))))) {
{
(void)({ const double t262765 = 0.0; set(self, NM(1313), Value(t262765), SITE(173791)); t262765; });
(void)({ Value t262767; t262767 = ({ const Value t262768 = get(get(self, NM(3524), SITE(173792)), NM(902), SITE(173793)); if (t262768.none()) goto L262766; invoke(t262768, NM(3964), SITE(173794), nullptr, uint32_t(0)); }); L262766: t262767; });
(void)({ const double t262769 = 99.0; set(self, NM(3620), Value(t262769), SITE(173795)); t262769; });
(void)({ Value t262771; t262771 = ({ const Value t262772 = get(get(self, NM(3524), SITE(173796)), NM(902), SITE(173797)); if (t262772.none()) goto L262770; ({ const Value t262773[] = {TX(4520), Value((-7.0)), Value(0.8), Value(function(w19789, "", 0, {}, 2)), null, Value(object())}; invoke(t262772, NM(890), SITE(173798), t262773, uint32_t(6)); }); }); L262770: t262771; });
return undefined;
}
}
(void)({ const Value t262774 = self; ({ const Value t262775[] = {id_104051}; invoke(t262774, NM(2798), SITE(173799), t262775, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t262776 = self; ({ const Value t262777[] = {id_104051}; invoke(t262776, NM(1460), SITE(173800), t262777, uint32_t(1)); }); });
return undefined;
}
// constructor 166609
Value w19900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_104573 = c[0]; Value name_104574 = c[1]; Value heard_104575 = c[2]; 
(void)({ const Value t264090 = app_104573; set(self, NM(3524), t264090, SITE(174929)); t264090; });
(void)({ const Value t264091 = heard_104575; set(self, NM(1895), t264091, SITE(174930)); t264091; });
Value b_104576 = ({ const Value t264094 = ({ const Value t264092 = global(NM(5), SITE(174931)); ({ const Value t264093[] = {TX(13837)}; invoke(t264092, NM(39), SITE(174932), t264093, uint32_t(1)); }); }); set(self, NM(82), t264094, SITE(174933)); t264094; });
(void)({ const Value t264095 = TX(13837); set(b_104576, NM(89), t264095, SITE(174934)); t264095; });
(void)({ const Value t264096 = name_104574; set(b_104576, NM(2348), t264096, SITE(174935)); t264096; });
(void)({ const Value t264097 = TX(17159); set(b_104576, NM(2352), t264097, SITE(174936)); t264097; });
(void)({ const Value t264098 = get(b_104576, NM(3543), SITE(174937)); set(self, NM(128), t264098, SITE(174938)); t264098; });
(void)({ const Value t264101 = ({ const Value t264099 = get(self, NM(128), SITE(174939)); ({ const Value t264100[] = {TX(19)}; invoke(t264099, NM(41), SITE(174940), t264100, uint32_t(1)); }); }); set(self, NM(7), t264101, SITE(174941)); t264101; });
(void)({ const double t264102 = 0.0; set(self, NM(122), Value(t264102), SITE(174942)); t264102; });
(void)({ Value t264104; t264104 = ({ const Value t264106 = ({ const Value t264105 = get(global(NM(1111), SITE(174943)), NM(5), SITE(174944)); if (t264105.none()) goto L264103; get(t264105, NM(3990), SITE(174945)); }); if (t264106.none()) goto L264103; const Value t264107 = get(t264106, NM(2355), SITE(174946)); if (t264107.none()) goto L264103; ({ const Value t264108[] = {TX(16764), Value(function(w19901, "", 0, {self}, 2))}; call(t264107, t264106, t264108, uint32_t(2)); }); }); L264103: t264104; });
return self;
}
// text 166737
Value w19916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104617 = c[0]; Value s2_104618 = c[1]; Value a2_104619 = c[2]; Value b_104620 = c[3]; Value size2_104621 = c[4]; Value w_104622 = c[5]; Value col_104623 = c[6]; Value t264241 = c[7]; if (t264241.undef()) t264241 = Value(600.0); Value bold_104624 = t264241; 
Value x_104625 = get(p_104617, NM(7), SITE(175077));
(void)({ const Value t264242 = glue({bold_104624, TX(6969)}); set(x_104625, NM(24), t264242, SITE(175078)); t264242; });
double wide4_104626 = ((num(get(({ const Value t264243 = x_104625; ({ const Value t264244[] = {s2_104618}; invoke(t264243, NM(26), SITE(175079), t264244, uint32_t(1)); }); }), NM(27), SITE(175080))) / 20.0) * num(size2_104621));
(void)({ const Value t264245 = p_104617; ({ const Value t264246[] = {s2_104618, a2_104619, b_104620, (less(Value(wide4_104626), w_104622, 1) ? Value(((num(size2_104621) * num(w_104622)) / wide4_104626)) : size2_104621), col_104623, TX(11), bold_104624}; invoke(t264245, NM(122), SITE(175081), t264246, uint32_t(7)); }); });
return undefined;
}
// live 167599
Value w20032(const Call& c) { Globals& G = *now_; (void)c;   const double T4_105150 = num(c.fn->held_()[0]); const double C5_105152 = num(c.fn->held_()[1]); const Value q2_105148 = c.fn->held_()[2]; const bool big3_105149 = truthy(c.fn->held_()[3]); const double V3_105151 = num(c.fn->held_()[4]);  Value p_105159 = c[0]; Value t_105160 = c[1]; 
for (Walk t265557(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t265557.next();) { const Value t265558 = listOf(t265557.now()); Value a2_105162 = element(t265558, 0.0); Value b_105163 = element(t265558, 1.0); Value i_105164 = element(t265558, 2.0); Value y_105165 = element(t265558, 3.0);
{
double u_105166 = ((num(t_105160) - num(a2_105162)) / 1.5);
if (((u_105166 > 0.0) && (u_105166 < 1.0))) {
(void)({ const Value t265559 = p_105159; ({ const Value t265560[] = {i_105164, (less(b_105163, Value(0.0), 1) ? ({ const Value t265561[] = {Value((-3.0)), Value(14.0), Value(u_105166)}; call(G.mix38_5410, undefined, t265561, uint32_t(3)); }) : ({ const Value t265562[] = {Value(14.0), Value((-3.0)), Value(u_105166)}; call(G.mix38_5410, undefined, t265562, uint32_t(3)); })), y_105165, Value(0.9), made(SHAPE(2722), {Value(1.0), b_105163, Value(1.0), Value((num(t_105160) * 40.0)), Value(1.0)})}; invoke(t265559, NM(930), SITE(175868), t265560, uint32_t(5)); }); });
}
}
}
(void)({ const Value t265563 = p_105159; ({ const Value t265564[] = {Value(T4_105150), Value(2.4), Value(0.5), Value(0.07)}; invoke(t265563, NM(315), SITE(175869), t265564, uint32_t(4)); }); });
double lean5_105161 = 0.03;
(void)({ const Value t265565 = p_105159; ({ const Value t265566[] = {Value((T4_105150 + 0.3)), Value(0.3), Value(function(w20033, "", 1, {Value(C5_105152), q2_105148}, 2)), Value((-lean5_105161))}; invoke(t265565, NM(431), SITE(175870), t265566, uint32_t(4)); }); });
(void)({ const Value t265567 = p_105159; ({ const Value t265568[] = {Value((T4_105150 + 0.1)), Value(0.0), Value(function(w20034, "", 1, {}, 2))}; invoke(t265567, NM(431), SITE(175871), t265568, uint32_t(3)); }); });
if (big3_105149) {
(void)({ const Value t265569[] = {p_105159, get(q2_105148, NM(3252), SITE(175872)), Value((V3_105151 + (num(({ const Value t265570[] = {get(q2_105148, NM(3252), SITE(175873))}; call(G.long3_5420, undefined, t265570, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_5422, undefined, t265569, uint32_t(4)); });
} else {
{
(void)({ const Value t265571 = p_105159; ({ const Value t265572[] = {Value((V3_105151 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t265571, NM(315), SITE(175874), t265572, uint32_t(4)); }); });
(void)({ const Value t265573 = p_105159; ({ const Value t265574[] = {glue({TX(1643), Value(V3_105151), TX(17323), Value((V3_105151 + 5.0)), TX(17324), Value((V3_105151 + 0.12)), TX(1525), Value(V3_105151), TX(17325), Value(V3_105151), TX(17326)}), ({ const Value t265575 = p_105159; ({ const Value t265576[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17327)}), listed({Value(0.6), TX(16578)}), listed({Value(1.0), TX(17287)})}; invoke(t265575, NM(236), SITE(175875), t265576, uint32_t(7)); }); })}; invoke(t265573, NM(217), SITE(175876), t265574, uint32_t(2)); }); });
(void)({ const Value t265577 = p_105159; ({ const Value t265578[] = {Value(V3_105151), Value(0.34), Value(5.0), Value(0.14), TX(5572)}; invoke(t265577, NM(126), SITE(175877), t265578, uint32_t(5)); }); });
(void)({ const Value t265579 = p_105159; ({ const Value t265580[] = {Value((V3_105151 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17328), G.INK20_5408, Value(0.04)}; invoke(t265579, NM(126), SITE(175878), t265580, uint32_t(7)); }); });
(void)({ const Value t265581 = p_105159; ({ const Value t265582[] = {listed({listed({Value((V3_105151 + 1.7)), Value(0.5)}), listed({Value((V3_105151 + 1.7)), Value(2.1)})}), TX(4111), Value(0.015)}; invoke(t265581, NM(183), SITE(175879), t265582, uint32_t(3)); }); });
(void)({ const Value t265583 = p_105159; ({ const Value t265584[] = {Value((V3_105151 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3823)}; invoke(t265583, NM(126), SITE(175880), t265584, uint32_t(5)); }); });
(void)({ const Value t265585 = p_105159; ({ const Value t265586[] = {Value((V3_105151 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(17329)}; invoke(t265585, NM(126), SITE(175881), t265586, uint32_t(5)); }); });
(void)({ const Value t265587 = p_105159; ({ const Value t265588[] = {Value((V3_105151 + 1.25)), Value(0.33), Value(0.33), TX(5160)}; invoke(t265587, NM(112), SITE(175882), t265588, uint32_t(4)); }); });
(void)({ const Value t265589 = p_105159; ({ const Value t265590[] = {Value((V3_105151 + 1.25)), Value(0.33), Value(0.18), TX(1697)}; invoke(t265589, NM(112), SITE(175883), t265590, uint32_t(4)); }); });
}
}
(void)({ const Value t265591[] = {p_105159, Value((big3_105149 ? 2.75 : 6.35)), get(q2_105148, NM(49), SITE(175884)), ({ Obj* t265592 = object(5); t265592->put(NM(122), t_105160); t265592->put(NM(113), ((less(t_105160, Value(4.1), 1) && less(t_105160, Value(6.2), 0)) ? TX(709) : TX(735))); t265592->put(NM(57), TX(59)); t265592->put(NM(114), Value((-1.0))); copyInto(t265592, ((less(t_105160, Value(4.1), 1) && less(t_105160, Value(6.2), 0)) ? made(SHAPE(2723), {TX(735), made(SHAPE(2724), {Value(({ double t265595 = (0.3 * num(({ const Value t265593[] = {t_105160, Value(4.1), Value(4.6)}; call(G.st3_5365, undefined, t265593, uint32_t(3)); }))); (t265595 * (1.0 - num(({ const Value t265594[] = {t_105160, Value(5.7), Value(6.2)}; call(G.st3_5365, undefined, t265594, uint32_t(3)); })))); })), Value(({ double t265598 = (0.12 * num(({ const Value t265596[] = {t_105160, Value(4.1), Value(4.6)}; call(G.st3_5365, undefined, t265596, uint32_t(3)); }))); (t265598 * (1.0 - num(({ const Value t265597[] = {t_105160, Value(5.7), Value(6.2)}; call(G.st3_5365, undefined, t265597, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t265592}; })}; call(G.man2_5418, undefined, t265591, uint32_t(4)); });
(void)({ const Value t265599[] = {p_105159, t_105160, Value(11.0), Value(26.0)}; call(G.splash_5424, undefined, t265599, uint32_t(4)); });
(void)({ const Value t265600[] = {p_105159, t_105160, Value(11.0), Value(2.8), Value(90.0), get(q2_105148, NM(106), SITE(175885))}; call(G.rain_5423, undefined, t265600, uint32_t(6)); });
return undefined;
}
// function 167697
Value w20042(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105192 = truthy(c.fn->held_()[0]); const double hit2_105194 = num(c.fn->held_()[1]); const Value on13_105193 = c.fn->held_()[2];  Value p2_105195 = c[0]; 
(void)({ const Value t265683 = p2_105195; ({ const Value t265684[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17343)}; invoke(t265683, NM(126), SITE(175911), t265684, uint32_t(5)); }); });
for (Walk t265685(listed({Value(0.1), Value(1.36)})); t265685.next();) { Value a2_105196 = t265685.now();
(void)({ const Value t265686 = p2_105195; ({ const Value t265687[] = {a2_105196, Value(0.0), Value(0.05), Value(0.72), TX(1636)}; invoke(t265686, NM(126), SITE(175912), t265687, uint32_t(5)); }); });
}
(void)({ const Value t265688 = p2_105195; ({ const Value t265689[] = {Value(0.5), Value(0.77), Value(function(w20043, "", 1, {Value(dead2_105192), Value(hit2_105194), on13_105193}, 2))}; invoke(t265688, NM(431), SITE(175913), t265689, uint32_t(3)); }); });
(void)({ const Value t265690 = p2_105195; ({ const Value t265691[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6118), G.INK20_5408, Value(0.006)}; invoke(t265690, NM(126), SITE(175914), t265691, uint32_t(7)); }); });
(void)({ const Value t265692 = p2_105195; ({ const Value t265693[] = {Value(1.28), Value(0.77), Value(function(w20045, "", 1, {}, 2))}; invoke(t265692, NM(431), SITE(175915), t265693, uint32_t(3)); }); });
return undefined;
}
// front6 168654
Value f20206(Value p2_105601, double W8_105584, double H6_105585) { Globals& G = *now_; 
return ({ const Value t266878[] = {p2_105601, Value(W8_105584), Value(H6_105585), Value(1.0), Value(function(w20207, "", 1, {Value(W8_105584), Value(H6_105585)}, 2))}; call(G.page3_5441, undefined, t266878, uint32_t(5)); });
}
Value w20206(const Call& c) { (void)c; const double W8_105584 = num(c.fn->held_()[0]); const double H6_105585 = num(c.fn->held_()[1]); return Value(f20206(c[0], W8_105584, H6_105585)); }
// FLAT2 169448
Value w20304(const Call& c) { (void)c;     Value w_105971 = c[0]; Value low9_105972 = c[1]; Value back5_105973 = c[2]; Value t267672 = c[3]; if (t267672.undef()) t267672 = Value(object()); Value o_105974 = t267672; 
return made(SHAPE(2775), {w_105971, low9_105972, Value(1.0), ({ const Value t267673 = get(o_105974, NM(1144), SITE(176845)); truthy(t267673) ? t267673 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_105974, NM(258), SITE(176846)), get(o_105974, NM(2115), SITE(176847)), back5_105973, ({ const Value t267674 = get(o_105974, NM(790), SITE(176848)); truthy(t267674) ? t267674 : Value(function(w20305, "", 0, {}, 2)); }), get(o_105974, NM(479), SITE(176849))});
}
// function 169541
Value w20326(const Call& c) { Globals& G = *now_; (void)c;     Value p_106015 = c[0]; Value w_106016 = c[1]; Value h4_106017 = c[2]; Value q2_106018 = c[3]; 
(void)({ const Value t267821 = p_106015; ({ const Value t267822[] = {Value((-0.1)), Value((-0.2)), add(w_106016, Value(0.2)), add(h4_106017, Value(0.3)), TX(5691), Value(0.0)}; invoke(t267821, NM(126), SITE(176915), t267822, uint32_t(6)); }); });
{ double i_106019 = 0.0;
for (; (i_106019 < 700.0); (i_106019 = (i_106019 + 1.0))) {
(void)({ const Value t267824 = p_106015; ({ const Value t267825[] = {Value((num(({ const Value t267826[] = {Value(1.0), Value(i_106019)}; call(G.hash_224, undefined, t267826, uint32_t(2)); })) * num(w_106016))), Value(((-0.1) + ({ Value t267828 = ({ const Value t267827[] = {Value(2.0), Value(i_106019)}; call(G.hash_224, undefined, t267827, uint32_t(2)); }); (num(t267828) * num(add(h4_106017, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_106019, 2.0)) ? TX(17663) : TX(17664)), Value(0.0)}; invoke(t267824, NM(126), SITE(176916), t267825, uint32_t(6)); }); });
} }
(void)({ const Value t267829 = p_106015; ({ const Value t267830[] = {Value((-0.1)), Value(0.41), add(w_106016, Value(0.2)), Value(0.1), TX(17665), Value(0.0)}; invoke(t267829, NM(126), SITE(176917), t267830, uint32_t(6)); }); });
{ double i_106020 = 0.0;
for (; (i_106020 < 30.0); (i_106020 = (i_106020 + 1.0))) {
(void)({ const Value t267832 = p_106015; ({ const Value t267833[] = {Value((num(({ const Value t267834[] = {Value(i_106020), Value(3.0)}; call(G.hash_224, undefined, t267834, uint32_t(2)); })) * num(w_106016))), Value((0.41 + (0.1 * num(({ const Value t267835[] = {Value(i_106020), Value(4.0)}; call(G.hash_224, undefined, t267835, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(5691), Value(0.0)}; invoke(t267832, NM(216), SITE(176918), t267833, uint32_t(6)); }); });
} }
if (truthy(({ const Value t267836 = q2_106018; ({ const Value t267837[] = {TX(2970), TX(182)}; invoke(t267836, NM(4014), SITE(176919), t267837, uint32_t(2)); }); }))) {
(void)({ const Value t267838 = p_106015; ({ const Value t267839[] = {Value((-0.1)), Value(0.13), Value(function(w20327, "", 1, {}, 2)), Value(0.012)}; invoke(t267838, NM(431), SITE(176920), t267839, uint32_t(4)); }); });
} else {
(void)({ const Value t267840 = p_106015; ({ const Value t267841[] = {Value((-0.1)), Value(0.13), Value(function(w20328, "", 1, {}, 2)), Value(0.012)}; invoke(t267840, NM(431), SITE(176921), t267841, uint32_t(4)); }); });
}
(void)({ const Value t267842 = p_106015; ({ const Value t267843[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4023), Value(0.016)}; invoke(t267842, NM(183), SITE(176922), t267843, uint32_t(3)); }); });
(void)({ const Value t267844[] = {p_106015, TX(17666), Value(0.8), Value(0.25), Value(0.11), TX(4023), Value(0.06)}; call(G.hand5_5507, undefined, t267844, uint32_t(7)); });
for (Walk t267845(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t267845.next();) { const Value t267846 = listOf(t267845.now()); Value a2_106028 = element(t267846, 0.0); Value b_106029 = element(t267846, 1.0);
{
(void)({ const Value t267847 = p_106015; ({ const Value t267848[] = {a2_106028, b_106029, Value(0.03), TX(17568), G.INK21_5463, Value(0.003)}; invoke(t267847, NM(112), SITE(176923), t267848, uint32_t(6)); }); });
(void)({ const Value t267849 = p_106015; ({ const Value t267850[] = {a2_106028, b_106029, Value(0.02), TX(17569), Value(0.0)}; invoke(t267849, NM(112), SITE(176924), t267850, uint32_t(5)); }); });
}
}
(void)({ const Value t267851 = p_106015; ({ const Value t267852[] = {Value(1.36), Value(0.6), Value(function(w20329, "", 1, {}, 2))}; invoke(t267851, NM(431), SITE(176925), t267852, uint32_t(3)); }); });
return undefined;
}
// bus 169735
Value w20363(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4403), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4403), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4593), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w20364, "back", 3, {}, 2)), Value(function(w20368, "live", 3, {}, 2)), Value(function(w20369, "over", 1, {}, 2))});
}
// village 169920
Value w20394(const Call& c) { (void)c;      
return made(SHAPE(1041), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(17764), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(17765), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(17766), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w20395, "back", 3, {}, 2)), Value(function(w20396, "live", 3, {}, 2))});
}
// holdline 170061
Value w20415(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(4727), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w20416, "back", 3, {}, 2)), Value(function(w20417, "live", 3, {}, 2)), Value(function(w20418, "over", 1, {}, 2))});
}
// function 170537
Value w20499(const Call& c) { Globals& G = *now_; (void)c;     Value p_106476 = c[0]; Value w_106477 = c[1]; Value h4_106478 = c[2]; 
(void)({ const Value t269163[] = {p_106476, w_106477, h4_106478, TX(17714), TX(17899)}; call(G.night10_5427, undefined, t269163, uint32_t(5)); });
(void)({ const Value t269164 = p_106476; ({ const Value t269165[] = {Value((-0.1)), Value((-0.1)), add(w_106477, Value(0.2)), Value((num(h4_106478) * 0.3)), TX(16805), Value(0.0)}; invoke(t269164, NM(126), SITE(177499), t269165, uint32_t(6)); }); });
{ double i_106479 = 0.0;
for (; (i_106479 < 40.0); (i_106479 = (i_106479 + 1.0))) {
(void)({ const Value t269167 = p_106476; ({ const Value t269168[] = {listed({listed({Value((num(({ const Value t269169[] = {Value(1.0), Value(i_106479)}; call(G.hash_224, undefined, t269169, uint32_t(2)); })) * num(w_106477))), Value((-0.02))}), listed({Value(((num(({ const Value t269170[] = {Value(1.0), Value(i_106479)}; call(G.hash_224, undefined, t269170, uint32_t(2)); })) * num(w_106477)) + 0.02)), Value((num(h4_106478) * (0.15 + (0.2 * num(({ const Value t269171[] = {Value(2.0), Value(i_106479)}; call(G.hash_224, undefined, t269171, uint32_t(2)); }))))))})}), (truthy(Jmod(i_106479, 2.0)) ? TX(17900) : TX(17901)), Value(0.005)}; invoke(t269167, NM(183), SITE(177500), t269168, uint32_t(3)); }); });
} }
(void)({ const Value t269172 = p_106476; ({ const Value t269173[] = {Value((-0.1)), Value((num(h4_106478) * 0.24)), add(w_106477, Value(0.2)), Value((num(h4_106478) * 0.56)), ({ const Value t269174 = p_106476; ({ const Value t269175[] = {Value(0.0), Value((num(h4_106478) * 0.24)), Value(0.0), Value((num(h4_106478) * 0.8)), listed({Value(0.0), TX(4725)}), listed({Value(0.3), TX(4724)}), listed({Value(0.5), TX(17902)}), listed({Value(0.7), TX(4724)}), listed({Value(1.0), TX(4723)})}; invoke(t269174, NM(236), SITE(177501), t269175, uint32_t(9)); }); }), G.INK21_5463, Value(0.0), Value(0.003)}; invoke(t269172, NM(126), SITE(177502), t269173, uint32_t(8)); }); });
{ double i_106480 = 0.0;
for (; (i_106480 < 60.0); (i_106480 = (i_106480 + 1.0))) {
(void)({ const Value t269177 = p_106476; ({ const Value t269178[] = {Value((num(({ const Value t269179[] = {Value(i_106480), Value(3.0)}; call(G.hash_224, undefined, t269179, uint32_t(2)); })) * num(w_106477))), Value((num(h4_106478) * (0.27 + (0.5 * num(({ const Value t269180[] = {Value(i_106480), Value(4.0)}; call(G.hash_224, undefined, t269180, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t269181[] = {Value(i_106480), Value(5.0)}; call(G.hash_224, undefined, t269181, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t269182[] = {Value(i_106480), Value(6.0)}; call(G.hash_224, undefined, t269182, uint32_t(2)); }))))), (truthy(Jmod(i_106480, 3.0)) ? TX(17903) : TX(17555)), Value(0.0)}; invoke(t269177, NM(216), SITE(177503), t269178, uint32_t(6)); }); });
} }
(void)({ const Value t269183 = p_106476; ({ const Value t269184[] = {Value(0.47), Value((num(h4_106478) * 0.52)), Value(0.06), Value(0.045), TX(17904), Value(0.0)}; invoke(t269183, NM(216), SITE(177504), t269184, uint32_t(6)); }); });
(void)({ const Value t269185 = p_106476; ({ const Value t269186[] = {listed({listed({Value(0.44), Value(((num(h4_106478) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_106478) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_106478) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_106478) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_106478) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_106478) * 0.52) - 0.016))})}), TX(17905), TX(17906), Value(0.004)}; invoke(t269185, NM(221), SITE(177505), t269186, uint32_t(4)); }); });
return undefined;
}
// function 170547
Value w20501(const Call& c) { Globals& G = *now_; (void)c;   const double x_106486 = num(c.fn->held_()[0]); const double y_106484 = num(c.fn->held_()[1]);  Value p2_106487 = c[0]; 
return f5991(p2_106487, TX(470), Value(x_106486), Value((y_106484 - 0.03)), Value(0.02), 1.05, get(G.CUFF_5515, NM(2003), SITE(177510)));
}
// over 170604
Value w20512(const Call& c) { (void)c;     Value p_106522 = c[0]; 
return ({ const Value t269300 = p_106522; ({ const Value t269301[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t269300, NM(314), SITE(177557), t269301, uint32_t(5)); }); });
}
// what 170744
Value w20544(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106628 = c[0]; Value h4_106629 = c[1]; 
(void)({ const Value t269543 = p2_106628; ({ const Value t269544[] = {add(element(h4_106629, 0.0), Value(0.055)), Value((num(element(h4_106629, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17269), G.INK21_5463, Value(0.012), Value(0.003)}; invoke(t269543, NM(126), SITE(177670), t269544, uint32_t(8)); }); });
(void)({ const Value t269545 = p2_106628; ({ const Value t269546[] = {add(element(h4_106629, 0.0), Value(0.055)), add(element(h4_106629, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1661), G.INK21_5463, Value(0.006), Value(0.003)}; invoke(t269545, NM(126), SITE(177671), t269546, uint32_t(8)); }); });
return undefined;
}
// function 170906
Value w20580(const Call& c) { (void)c;     Value p3_106733 = c[0]; 
(void)({ const Value t269803 = p3_106733; ({ const Value t269804[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(17636), Value(0.006), Value(0.003)}; invoke(t269803, NM(126), SITE(177797), t269804, uint32_t(8)); }); });
(void)({ const Value t269805 = p3_106733; ({ const Value t269806[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(17636), Value(0.004), Value(0.003)}; invoke(t269805, NM(126), SITE(177798), t269806, uint32_t(8)); }); });
(void)({ const Value t269807 = p3_106733; ({ const Value t269808[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(17636), Value(0.003)}; invoke(t269807, NM(183), SITE(177799), t269808, uint32_t(3)); }); });
return undefined;
}
// function 172083
Value w20783(const Call& c) { (void)c;   const Value id_107204 = c.fn->held_()[0];  Value x_107211 = c[0]; 
return Value(equal(get(get(x_107211, NM(2363), SITE(179455)), NM(1828), SITE(179456)), id_107204));
}
// function 172148
Value w20819(const Call& c) { (void)c;     Value c2_107292 = c[0]; 
return get(c2_107292, NM(1961), SITE(179792));
}
// function 172393
Value w20914(const Call& c) { (void)c;      
return Value(array());
}
// function 173367
Value w20993(const Call& c) { Globals& G = *now_; (void)c;     Value e_107622 = c[0]; 
if (truthy(({ const Value t273160 = ({ const Value t273156 = get(e_107622, NM(3546), SITE(181006)); ({ const Value t273157[] = {TX(18466)}; invoke(t273156, NM(3547), SITE(181007), t273157, uint32_t(1)); }); }); truthy(t273160) ? t273160 : Value((({ Value t273159 = ({ const Value t273158 = global(NM(1028), SITE(181008)); invoke(t273158, NM(939), SITE(181009), nullptr, uint32_t(0)); }); (num(t273159) - num(G.tapped_5621)); }) < 50.0)); }))) {
return undefined;
}
Value to_107623 = null; double d_107624 = 26.0;
for (Walk t273161(({ const Value t273162 = global(NM(5), SITE(181010)); ({ const Value t273163[] = {TX(18467)}; invoke(t273162, NM(2373), SITE(181011), t273163, uint32_t(1)); }); })); t273161.next();) { Value c2_107625 = t273161.now();
{
if (truthy(({ const Value t273164 = get(c2_107625, NM(952), SITE(181012)); truthy(t273164) ? t273164 : get(c2_107625, NM(2390), SITE(181013)); }))) {
continue;
}
Value r_107626 = ({ const Value t273165 = c2_107625; invoke(t273165, NM(11), SITE(181014), nullptr, uint32_t(0)); }); double q2_107627 = ({ double t273172 = ({ double t273168 = ({ Value t273166 = get(r_107626, NM(12), SITE(181015)); (num(t273166) - num(get(e_107622, NM(2353), SITE(181016)))); }); Jmax(Jmax(t273168, 0.0), ({ Value t273167 = get(e_107622, NM(2353), SITE(181017)); (num(t273167) - num(get(r_107626, NM(300), SITE(181018)))); })); }); Jhypot(t273172, ({ double t273171 = ({ Value t273169 = get(r_107626, NM(13), SITE(181019)); (num(t273169) - num(get(e_107622, NM(2354), SITE(181020)))); }); Jmax(Jmax(t273171, 0.0), ({ Value t273170 = get(e_107622, NM(2354), SITE(181021)); (num(t273170) - num(get(r_107626, NM(1869), SITE(181022)))); })); })); });
if ((q2_107627 < d_107624)) {
{
(void)(d_107624 = q2_107627);
(void)(to_107623 = c2_107625);
}
}
}
}
if (truthy(to_107623)) {
{
(void)({ const Value t273173 = e_107622; invoke(t273173, NM(2358), SITE(181023), nullptr, uint32_t(0)); });
(void)({ const Value t273174 = to_107623; ({ const Value t273175[] = {({ const Value t273176[] = {TX(4810), made(SHAPE(2895), {get(e_107622, NM(2359), SITE(181024)), get(e_107622, NM(2353), SITE(181025)), get(e_107622, NM(2354), SITE(181026)), get(e_107622, NM(2451), SITE(181027)), Value(true)})}; construct(global(NM(2455), SITE(181028)), t273176, uint32_t(2)); })}; invoke(t273174, NM(2457), SITE(181029), t273175, uint32_t(1)); }); });
}
}
return undefined;
}
// worth2 174266
Value w21210(const Call& c) { (void)c;     Value i_107840 = c[0]; 
return Value((!equal(get(get(i_107840, NM(2363), SITE(182018)), NM(77), SITE(182019)), TX(744)) ? num(get(i_107840, NM(495), SITE(182014))) : (less(get(i_107840, NM(495), SITE(182017)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t274187 = Value(Jpow(2.0, num(get(i_107840, NM(495), SITE(182015))))); ({ const Value t274188[] = {Value(3.0)}; invoke(t274187, NM(174), SITE(182016), t274188, uint32_t(1)); }); })))));
}
// away2 174528
Value w21236(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5579, NM(322), SITE(182235)), TX(192)) || equal(get(G.S36_5579, NM(322), SITE(182236)), TX(4802))));
}
// function 174621
Value w21246(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2906), {get(G.S36_5579, NM(726), SITE(182251))});
}
// changed 174692
Value w21250(const Call& c) { (void)c;      
(void)f6015(Value(false));
return undefined;
}
// hear 174718
Value w21266(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107892 = c[0]; Value broke_107893 = c[1]; 
return ({ const Value t274500 = G.runs4_5831; ({ const Value t274501[] = {car3_107892, broke_107893}; invoke(t274500, NM(1968), SITE(182301), t274501, uint32_t(2)); }); });
}
// anim 174718
Value w21268(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5579, NM(1034), SITE(182303)), NM(2368), SITE(182304));
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)w16, "roadshape.js:70 function"},
{(const void*)f55, "townfolk.js:67 arm3"},
{(const void*)w62, "flow.js:16 function"},
{(const void*)w108, "mould.js:22 beginPath"},
{(const void*)w265, "window.js:20 function"},
{(const void*)w338, "road.js:138 function"},
{(const void*)f390, "road.js:48 code"},
{(const void*)w395, "road.js:49 function"},
{(const void*)f472, "roadcars.js:74 stand"},
{(const void*)w632, "figure.js:214 bar"},
{(const void*)w642, "figure.js:215 crate"},
{(const void*)w685, "fauna.js:199 function"},
{(const void*)w778, "stationroom.js:81 function"},
{(const void*)f820, "roadstop.js:44 shopCard"},
{(const void*)w863, "restplace.js:41 function"},
{(const void*)g976, "stationlocal.js:96 function"}, {(const void*)w976, "stationlocal.js:96 function"},
{(const void*)w1046, "stationlocal.js:137 function"},
{(const void*)g1096, "stationwild.js:11 cuff"}, {(const void*)w1096, "stationwild.js:11 cuff"},
{(const void*)w1140, "stationwild.js:30 function"},
{(const void*)w1268, "stationrest.js:54 function"},
{(const void*)g1306, "stationrest.js:70 function"}, {(const void*)w1306, "stationrest.js:70 function"},
{(const void*)f1325, "stationmoonrest.js:12 moonRest"},
{(const void*)g1358, "stationmoonrest.js:40 function"}, {(const void*)w1358, "stationmoonrest.js:40 function"},
{(const void*)g1386, "stationplays.js:42 rider2"}, {(const void*)w1386, "stationplays.js:42 rider2"},
{(const void*)g1388, "stationmoon.js:9 bound"}, {(const void*)w1388, "stationmoon.js:9 bound"},
{(const void*)f1498, "africabeasts.js:93 leg3"},
{(const void*)f1581, "carart.js:1217 windows"},
{(const void*)f1614, "carart.js:1297 m3"},
{(const void*)w1676, "carart.js:1431 function"},
{(const void*)w1700, "cloudpaint.js:13 function"},
{(const void*)w1804, "roadcut.js:26 function"},
{(const void*)w1856, "roadpaint.js:36 function"},
{(const void*)f1878, "roadpaint.js:62 kindOf7"}, {(const void*)w1878, "roadpaint.js:62 kindOf7"},
{(const void*)w2052, "roadview.js:427 function"},
{(const void*)w2311, "roadview.js:575 function"},
{(const void*)f2334, "roadview.js:783 at14"},
{(const void*)f2376, "alpsland.js:46 long5"},
{(const void*)f2437, "nevadaview.js:308 h4"},
{(const void*)w2496, "nevadaland.js:118 function"},
{(const void*)f2528, "nevadaland.js:169 tiles3"},
{(const void*)w2579, "nevadacity.js:155 function"},
{(const void*)f2661, "africaview.js:149 trail"}, {(const void*)w2661, "africaview.js:149 trail"},
{(const void*)f2695, "africamarket.js:89 backs"},
{(const void*)w2698, "africamarket.js:91 function"},
{(const void*)f2894, "floridaview.js:84 oldbridge"},
{(const void*)f3052, "mooncity.js:42 floor6"},
{(const void*)w3090, "mooncity.js:97 function"},
{(const void*)w3100, "mooncity.js:108 function"},
{(const void*)w3426, "japantokyo.js:51 function"},
{(const void*)w3470, "japantokyo.js:138 function"},
{(const void*)w3471, "japantokyo.js:139 function"},
{(const void*)f3539, "japantokyo.js:234 landmark2"},
{(const void*)f3596, "japansights.js:75 commuter"},
{(const void*)f3664, "coarse.js:42 r"},
{(const void*)f3698, "gallery.js:15 ro"}, {(const void*)w3698, "gallery.js:15 ro"},
{(const void*)f3729, "portal.js:54 f3"},
{(const void*)f3733, "borewall.js:7 wall4"},
{(const void*)f3810, "fans.js:35 P14"},
{(const void*)w3841, "sites.js:320 function"},
{(const void*)w3853, "sites.js:335 function"},
{(const void*)w3881, "mend.js:19 function"},
{(const void*)f3918, "form3.js:15 shape8"},
{(const void*)f4039, "form3.js:169 drawn2"},
{(const void*)f4123, "lineup.js:51 aside"},
{(const void*)f4238, "lines.js:10 w"},
{(const void*)f4615, "traffic.js:623 monowheel"},
{(const void*)f4638, "rows.js:8 most"},
{(const void*)w4996, "career.js:288 function"},
{(const void*)w5067, "career.js:533 function"},
{(const void*)w5149, "career.js:857 function"},
{(const void*)w5251, "shoprudy.js:31 function"},
{(const void*)w5400, "shopollie.js:91 function"},
{(const void*)w5414, "shopollie.js:132 function"},
{(const void*)f5444, "shopdrive.js:34 hang2"},
{(const void*)w5468, "shopdrive.js:48 function"},
{(const void*)w5498, "shophome.js:56 function"},
{(const void*)w5650, "shopshed.js:226 function"},
{(const void*)w5696, "shopshed.js:269 at"},
{(const void*)f5747, "shoppaint.js:43 scene3"}, {(const void*)w5747, "shoppaint.js:43 scene3"},
{(const void*)f5779, "shopacts.js:44 service"}, {(const void*)w5779, "shopacts.js:44 service"},
{(const void*)w5849, "shopacts.js:162 function"},
{(const void*)w5866, "shoplife.js:73 function"},
{(const void*)w5961, "shopbig.js:54 function"},
{(const void*)w5971, "shopfilm.js:51 function"},
{(const void*)w6144, "draw.js:46 function"},
{(const void*)w6220, "draw.js:216 draw"},
{(const void*)f6233, "draw.js:248 k"}, {(const void*)w6233, "draw.js:248 k"},
{(const void*)f6264, "dials2.js:16 clear2"},
{(const void*)w6285, "dials2.js:64 live"},
{(const void*)w6342, "dials2.js:224 max"},
{(const void*)w6437, "swaps.js:8 bodyOf"},
{(const void*)f6469, "dials.js:68 z"},
{(const void*)w6501, "dials.js:122 lamp"},
{(const void*)w6638, "dials.js:390 live"},
{(const void*)w6694, "dials.js:446 function"},
{(const void*)w6735, "dials.js:552 marks"},
{(const void*)w6749, "dials.js:585 bed3"},
{(const void*)w6754, "clocks.js:7 function"},
{(const void*)w6862, "clocks.js:274 dial"},
{(const void*)w6957, "noise.js:7 noise"},
{(const void*)w6958, "noise.js:8 function"},
{(const void*)w7046, "puff.js:3 make"},
{(const void*)w7080, "germanykit.js:44 kids"},
{(const void*)w7109, "form.js:45 scale"},
{(const void*)w7180, "germanyview.js:89 r"},
{(const void*)w7299, "alpsview.js:40 alphut"},
{(const void*)w7315, "alpsview.js:61 function"},
{(const void*)w7344, "alpsview.js:102 cap"},
{(const void*)w7468, "germanysights.js:149 function"},
{(const void*)w7563, "germanyland.js:174 function"},
{(const void*)w7635, "germanylittles.js:87 fleamarket"},
{(const void*)w7669, "europe.js:24 scots"},
{(const void*)w7743, "roadhorn.js:21 honk"},
{(const void*)w7759, "roadhorn.js:69 function"},
{(const void*)w7827, "roadclose.js:34 ahead"},
{(const void*)w7898, "roadroom.js:53 dirt"},
{(const void*)w7940, "roadhand.js:69 soon"},
{(const void*)w7980, "traffic.js:25 function"},
{(const void*)w8023, "traffic.js:199 down"},
{(const void*)w8048, "figure.js:23 drink"},
{(const void*)w8251, "roadside.js:64 kerb"},
{(const void*)w8383, "roadstop.js:135 function"},
{(const void*)w8442, "stationlocal.js:35 function"},
{(const void*)g8455, "stationwild.js:7 function"}, {(const void*)w8455, "stationwild.js:7 function"},
{(const void*)g8538, "stationplays.js:106 function"}, {(const void*)w8538, "stationplays.js:106 function"},
{(const void*)g8567, "stationplays.js:123 function"}, {(const void*)w8567, "stationplays.js:123 function"},
{(const void*)g8584, "stationlife.js:28 go"}, {(const void*)w8584, "stationlife.js:28 go"},
{(const void*)w8630, "stationlife.js:105 x"},
{(const void*)w8675, "stationlife.js:158 start"},
{(const void*)w8718, "stationlife.js:206 way"},
{(const void*)f8746, "stationlife.js:245 X"}, {(const void*)w8746, "stationlife.js:245 X"},
{(const void*)w8772, "stationlife.js:261 bench"},
{(const void*)w8830, "roadsky.js:70 paraglider"},
{(const void*)w8847, "africabeasts.js:123 draw"},
{(const void*)w8875, "carlines.js:66 kindsOf"},
{(const void*)w9058, "shopthings.js:1 hoistHook"},
{(const void*)w9065, "shopthings.js:1 lying"},
{(const void*)w9139, "roadage.js:91 throwN"},
{(const void*)w9211, "cloudpaint.js:94 calm"},
{(const void*)w9252, "leaf.js:5 size"},
{(const void*)w9261, "clouds.js:87 function"},
{(const void*)w9269, "clouds.js:116 begin"},
{(const void*)w9344, "wild.js:33 step"},
{(const void*)w9474, "weatherview.js:151 drops"},
{(const void*)w9520, "shopthings.js:68 fires"},
{(const void*)w9663, "roaddust.js:47 function"},
{(const void*)w9672, "roadpaint.js:8 path2"},
{(const void*)w9700, "light.js:47 function"},
{(const void*)f9907, "alpsvillage.js:67 p"},
{(const void*)w9920, "alpsland.js:5 lago"},
{(const void*)w9956, "alpsland.js:39 has"},
{(const void*)w10122, "nevadaview.js:41 paloverde"},
{(const void*)w10223, "nevadaview.js:294 shoetree"},
{(const void*)w10225, "nevadaview.js:295 function"},
{(const void*)w10366, "lap.js:9 sail"},
{(const void*)w10404, "nevadasights.js:40 adobe"},
{(const void*)w10463, "nevadasights.js:110 oldlodge"},
{(const void*)w10471, "nevadasights.js:119 granitecape"},
{(const void*)w10491, "nevadasights.js:139 haulroad"},
{(const void*)w10587, "nevadalittles.js:94 gardeners"},
{(const void*)w10674, "nevadacity.js:8 cars3"},
{(const void*)w10691, "nevadacity.js:51 function"},
{(const void*)w10759, "africaplants.js:8 far3"},
{(const void*)f10778, "africaplants.js:23 h4"},
{(const void*)w10855, "africalittles.js:37 buffalos"},
{(const void*)w10889, "africalittles.js:60 function"},
{(const void*)w10948, "africaview.js:19 baobab"},
{(const void*)f11283, "asiaview.js:363 top2"},
{(const void*)w11291, "asiaview.js:409 function"},
{(const void*)w11302, "asiaview.js:427 B3"},
{(const void*)w11388, "asiaplaces.js:214 function"},
{(const void*)w11482, "africaplaces.js:164 function"},
{(const void*)w11498, "africaplaces.js:182 function"},
{(const void*)w11506, "africaplaces.js:190 woolstore"},
{(const void*)w11604, "africa.js:169 dry"},
{(const void*)f11607, "africa.js:193 to"},
{(const void*)w11630, "asiabazaar.js:23 function"},
{(const void*)w11651, "asiabazaar.js:52 back"},
{(const void*)w11681, "asia.js:5 day12"},
{(const void*)w11751, "floridaview.js:31 royal"},
{(const void*)w11928, "floridaplaces.js:11 quay2"},
{(const void*)w11936, "floridaplaces.js:25 bayway"},
{(const void*)w12182, "florida.js:88 species"},
{(const void*)w12205, "moonlock.js:13 lock"},
{(const void*)w12299, "moontown.js:11 charHall"},
{(const void*)w12470, "moonsky.js:38 round7"},
{(const void*)w12498, "moonlockview.js:34 panelAt"},
{(const void*)w12685, "japankit.js:15 nanohana"},
{(const void*)w12814, "japantokyo.js:210 deckAt"},
{(const void*)w12953, "japanlittles.js:33 limitOf"},
{(const void*)w13019, "japanlittles.js:106 truckshow"},
{(const void*)w13032, "japanlittles.js:119 ama"},
{(const void*)w13036, "japanlittles.js:123 catsharbour"},
{(const void*)f13075, "japancars.js:35 mat5"},
{(const void*)w13129, "japan.js:80 species"},
{(const void*)w13136, "japan.js:94 species"},
{(const void*)w13167, "stamps.js:22 run_"},
{(const void*)w13195, "stamps.js:75 function"},
{(const void*)w13224, "rails.js:19 function"},
{(const void*)w13348, "sites.js:106 horns"},
{(const void*)w13383, "sites.js:144 bamboo"},
{(const void*)w13391, "sites.js:148 cart"},
{(const void*)w13558, "moon.js:67 field"},
{(const void*)w13612, "moon.js:112 function"},
{(const void*)f13631, "moon.js:130 V3"},
{(const void*)w13696, "moon.js:158 function"},
{(const void*)w13748, "moon.js:196 function"},
{(const void*)w13800, "form3.js:46 curled"},
{(const void*)w13804, "form3.js:73 lean2"},
{(const void*)w13915, "skyline.js:5 japan"},
{(const void*)w13924, "skyline.js:10 function"},
{(const void*)w13930, "scene.js:8 levelAt"},
{(const void*)w13953, "scene.js:45 right_"},
{(const void*)w13968, "scene.js:74 at14"},
{(const void*)w14061, "scene.js:147 signSpot"},
{(const void*)f14301, "solid.js:156 need3"},
{(const void*)w14335, "traffic.js:79 nose"},
{(const void*)w14339, "traffic.js:87 back"},
{(const void*)w14388, "traffic.js:187 nose"},
{(const void*)w14401, "traffic.js:221 lid"},
{(const void*)w14426, "traffic.js:259 back"},
{(const void*)w14447, "traffic.js:284 back"},
{(const void*)w14459, "traffic.js:293 face"},
{(const void*)w14536, "traffic.js:443 ustape"},
{(const void*)w14716, "eight.js:142 bonnet"},
{(const void*)f14738, "eight.js:378 q2"},
{(const void*)w14847, "young.js:475 bonnet"},
{(const void*)f14861, "young.js:592 ring6"},
{(const void*)f14948, "street.js:505 dim12"},
{(const void*)w14992, "icons.js:271 front"},
{(const void*)w15035, "tells.js:5 pump"},
{(const void*)w15039, "tells.js:7 dark4"},
{(const void*)f15069, "cars3.js:216 p"},
{(const void*)w15074, "cars3.js:275 draw"},
{(const void*)w15090, "cars3.js:405 rear"},
{(const void*)w15111, "cars2.js:168 front"},
{(const void*)w15167, "hoods.js:5 N5"},
{(const void*)w15341, "mirror.js:10 constructor"},
{(const void*)w15477, "sunmap.js:23 function"},
{(const void*)w15623, "view.js:107 function"},
{(const void*)w15696, "room.js:68 function"},
{(const void*)w15885, "scene.js:89 function"},
{(const void*)w15930, "scene.js:201 fx"},
{(const void*)w15956, "scene.js:302 event"},
{(const void*)w16016, "scene.js:586 hole"},
{(const void*)w16029, "scene.js:603 function"},
{(const void*)f16037, "scene.js:612 X"},
{(const void*)w16071, "crash.js:29 lean"},
{(const void*)f16091, "crash.js:95 sh3"},
{(const void*)w16094, "crash.js:104 function"},
{(const void*)w16137, "ride.js:55 right"},
{(const void*)f16179, "strip.js:80 side7"},
{(const void*)w16204, "order.js:7 headOf"},
{(const void*)w16290, "ground.js:6 paved2"},
{(const void*)w16312, "crowd.js:56 smile"},
{(const void*)f16391, "crowd.js:271 F6"},
{(const void*)w16427, "surroundlife.js:23 function"},
{(const void*)w16454, "surroundlife.js:51 function"},
{(const void*)w16463, "surroundlife.js:60 function"},
{(const void*)w16478, "surroundlife.js:76 function"},
{(const void*)w16508, "surroundlife.js:108 function"},
{(const void*)w16529, "surroundlife.js:130 function"},
{(const void*)w16738, "surround.js:139 function"},
{(const void*)w16788, "surround.js:186 at"},
{(const void*)w16802, "surround.js:212 takes"},
{(const void*)f16949, "station.js:193 add10"},
{(const void*)w16952, "station.js:204 endBed"},
{(const void*)g16994, "radio.js:47 play"}, {(const void*)w16994, "radio.js:47 play"},
{(const void*)w17043, "announcer.js:69 news"},
{(const void*)w17098, "announcer.js:113 function"},
{(const void*)w17220, "venue.js:66 grade"},
{(const void*)w17222, "venue.js:71 slow"},
{(const void*)w17274, "venue.js:147 function"},
{(const void*)w17385, "tour.js:64 function"},
{(const void*)w17669, "story.js:264 only"},
{(const void*)w17675, "story.js:271 log"},
{(const void*)w17685, "story.js:285 with"},
{(const void*)w17713, "story.js:334 act"},
{(const void*)w17812, "story.js:509 function"},
{(const void*)w17878, "career.js:192 known2"},
{(const void*)w18054, "career.js:498 text"},
{(const void*)w18095, "career.js:553 testdrive"},
{(const void*)w18179, "career.js:635 winter"},
{(const void*)w18261, "career.js:951 guard"},
{(const void*)w18336, "career.js:1011 function"},
{(const void*)w18339, "career.js:1016 function"},
{(const void*)w18430, "careerrun.js:30 place"},
{(const void*)w18473, "careerrun.js:114 function"},
{(const void*)w18491, "shoprudy.js:6 function"},
{(const void*)w18503, "shoprudy.js:64 function"},
{(const void*)w18541, "shopcar.js:8 draw"},
{(const void*)w18604, "shopway.js:24 until"},
{(const void*)w18637, "shopollie.js:1 still"},
{(const void*)w18649, "shopunder.js:10 wood3"},
{(const void*)w18651, "shopunder.js:23 soles"},
{(const void*)w18913, "shophome.js:31 chest2"},
{(const void*)w18924, "shophome.js:39 mowed"},
{(const void*)w18980, "shophome.js:130 function"},
{(const void*)w19052, "shopshed.js:52 function"},
{(const void*)w19139, "shopshed.js:161 dead"},
{(const void*)w19313, "shoplife.js:55 function"},
{(const void*)w19359, "shopsound.js:18 function"},
{(const void*)w19378, "shopsound.js:33 function"},
{(const void*)w19601, "shopdeal.js:104 round"},
{(const void*)w19617, "shopbig.js:21 flash3"},
{(const void*)w19672, "firstplaces.js:7 rng7"},
{(const void*)w19701, "firstplaces.js:57 function"},
{(const void*)w19705, "firstplaces.js:68 function"},
{(const void*)w19762, "firstplaces.js:158 function"},
{(const void*)w19788, "firstevening.js:45 tap"},
{(const void*)w19900, "tin.js:39 constructor"},
{(const void*)w19916, "tin.js:59 text"},
{(const void*)w20032, "weekcard.js:66 live"},
{(const void*)w20042, "weekcard.js:84 function"},
{(const void*)f20206, "weekcard.js:192 front6"}, {(const void*)w20206, "weekcard.js:192 front6"},
{(const void*)w20304, "storyart.js:84 FLAT2"},
{(const void*)w20326, "storyart.js:94 function"},
{(const void*)w20363, "storyart.js:112 bus"},
{(const void*)w20394, "storyart.js:127 village"},
{(const void*)w20415, "storyart.js:136 holdline"},
{(const void*)w20499, "storyart.js:185 function"},
{(const void*)w20501, "storyart.js:185 function"},
{(const void*)w20512, "storyart.js:188 over"},
{(const void*)w20544, "storyart.js:198 what"},
{(const void*)w20580, "storyart.js:211 function"},
{(const void*)w20783, "careerview.js:162 function"},
{(const void*)w20819, "careerview.js:197 function"},
{(const void*)w20914, "main.js:20 function"},
{(const void*)w20993, "main.js:241 function"},
{(const void*)w21210, "main.js:420 worth2"},
{(const void*)w21236, "main.js:450 away2"},
{(const void*)w21246, "main.js:464 function"},
{(const void*)w21250, "main.js:473 changed"},
{(const void*)w21266, "main.js:478 hear"},
{(const void*)w21268, "main.js:478 anim"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
