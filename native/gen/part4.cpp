#include "game.hpp"
// disc 8027
Value f50(Value X_6464, Value Y_6465, Value R4_6466, Value col_6467, Value ink_6468, Box* few_6394, Value got_6395, Value c2_6368, bool big3_6381, Value line8_6378, double w_6375) { Globals& G = *now_; if (missing(ink_6468)) ink_6468 = Value(true); 
if (truthy(({ const Value t569 = few_6394->v; !truthy(t569) ? t569 : Value(!truthy(ink_6468)); }))) {
return ({ ({ const Value t570 = got_6395; ({ const Value t571[] = {listed({listed({listed({X_6464, Y_6465})}), Value((2.0 * num(R4_6466))), col_6467, Value(false)})}; invoke(t570, NM(5), SITE(397), t571, uint32_t(1)); }); }); undefined; });
}
(void)f37(got_6395, c2_6368, big3_6381, w_6375, line8_6378);
(void)({ const Value t572 = c2_6368; invoke(t572, NM(148), SITE(398), nullptr, uint32_t(0)); });
(void)({ const Value t573 = c2_6368; ({ const Value t574[] = {X_6464, Y_6465, R4_6466, Value(0.0), Value(G.TAU4_237)}; invoke(t573, NM(162), SITE(399), t574, uint32_t(5)); }); });
(void)({ const Value t575 = col_6467; set(c2_6368, NM(49), t575, SITE(400)); t575; });
(void)({ const Value t576 = c2_6368; invoke(t576, NM(74), SITE(401), nullptr, uint32_t(0)); });
if (truthy(({ const Value t577 = ink_6468; !truthy(t577) ? t577 : Value(big3_6381); }))) {
{
(void)({ const Value t578 = line8_6378; set(c2_6368, NM(146), t578, SITE(402)); t578; });
(void)({ const double t579 = (0.7 * w_6375); set(c2_6368, NM(147), Value(t579), SITE(403)); t579; });
(void)({ const Value t580 = c2_6368; invoke(t580, NM(150), SITE(404), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w50(const Call& c) { (void)c; Box* few_6394 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_6395 = c.fn->held_()[1]; const Value c2_6368 = c.fn->held_()[2]; const bool big3_6381 = truthy(c.fn->held_()[3]); const Value line8_6378 = c.fn->held_()[4]; const double w_6375 = num(c.fn->held_()[5]); return Value(f50(c[0], c[1], c[2], c[3], c[4], few_6394, got_6395, c2_6368, big3_6381, line8_6378, w_6375)); }
// drum 8634
Value w144(const Call& c) { (void)c;   const Value area5_6523 = c.fn->held_()[0]; const Value tint4_6520 = c.fn->held_()[1];   
return ({ const Value t1209[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t1210[] = {TX(162)}; call(tint4_6520, undefined, t1210, uint32_t(1)); })}; call(area5_6523, undefined, t1209, uint32_t(2)); });
}
// function 9009
Value w168(const Call& c) { (void)c;     Value p_6685 = c[0]; Value q2_6686 = c[1]; 
return Value(({ const double t1570 = ({ Value t1568 = get(p_6685, NM(300), SITE(879)); (num(t1568) - num(get(q2_6686, NM(300), SITE(880)))); }); truthy(t1570) ? t1570 : ({ Value t1569 = get(p_6685, NM(302), SITE(881)); (num(t1569) - num(get(q2_6686, NM(302), SITE(882)))); }); }));
}
// light 9456
Value f199(Value cast2_6914, Value most_6915) { 
double k_6916 = Jmin(1.0, (num(most_6915) / num(get(cast2_6914, NM(11), SITE(1120))))); double x_6917 = (num(get(cast2_6914, NM(0), SITE(1121))) * k_6916); double z_6918 = (num(get(cast2_6914, NM(298), SITE(1122))) * k_6916); double l_6919 = ({ const double t1840 = Jhypot(x_6917, z_6918); truthy(t1840) ? t1840 : 1.0; });
return made(SHAPE(17), {Value(x_6917), Value(z_6918), Value(l_6919), Value(((-z_6918) / l_6919)), Value((x_6917 / l_6919)), Value(((Jround((std::atan2(x_6917, z_6918) * 20.0)) * 1000.0) + Jround((l_6919 * 4.0))))});
}
// disc 9867
Value w238(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7195 = c.fn->held_()[0]; const Value X_7206 = c.fn->held_()[1]; const Value Y_7207 = c.fn->held_()[2]; const double m3_7200 = num(c.fn->held_()[3]); const Value col_7211 = c.fn->held_()[4]; const bool edge5_7209 = truthy(c.fn->held_()[5]); const Value ink_7204 = c.fn->held_()[6]; const double w0_7208 = num(c.fn->held_()[7]); const Value x_7202 = c.fn->held_()[8]; Box* ox_7212 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7201 = c.fn->held_()[10]; const double y_7203 = num(c.fn->held_()[11]); const Value mat5_7205 = c.fn->held_()[12];  Value a2_7244 = c[0]; Value b_7245 = c[1]; Value r_7246 = c[2]; Value q2_7247 = c[3]; Value t2228 = c[4]; if (t2228.undef()) t2228 = Value(true); Value s2_7248 = t2228; 
(void)({ const Value t2229 = c2_7195; invoke(t2229, NM(148), SITE(1326), nullptr, uint32_t(0)); });
(void)({ const Value t2230 = c2_7195; ({ const Value t2231[] = {f229(a2_7244, x_7202, ox_7212, m3_7200, dir_7201), Value(f230(b_7245, y_7203, m3_7200)), Value(Jmax(0.6, (num(r_7246) * m3_7200))), Value(0.0), Value(G.TAU8_338)}; invoke(t2230, NM(162), SITE(1327), t2231, uint32_t(5)); }); });
if (truthy(q2_7247)) {
{
(void)({ const Value t2232 = f231(q2_7247, mat5_7205); set(c2_7195, NM(49), t2232, SITE(1328)); t2232; });
(void)({ const Value t2233 = c2_7195; invoke(t2233, NM(74), SITE(1329), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t2234 = s2_7248; !truthy(t2234) ? t2234 : Value((edge5_7209 || !truthy(q2_7247))); }))) {
{
(void)({ const Value t2235 = ink_7204; set(c2_7195, NM(146), t2235, SITE(1330)); t2235; });
(void)({ const double t2236 = w0_7208; set(c2_7195, NM(147), Value(t2236), SITE(1331)); t2236; });
(void)({ const Value t2237 = c2_7195; invoke(t2237, NM(150), SITE(1332), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ruffle 10479
Value f274(Value K_7605, double a2_7606) { Globals& G = *now_; if (missing(a2_7606)) a2_7606 = 1.0; 
const Value t2911 = K_7605; needObject(t2911); Value c2_7607 = get(t2911, NM(127), SITE(1745)); Value css11_7608 = get(t2911, NM(359), SITE(1746)); Value mixc12_7609 = get(t2911, NM(360), SITE(1747)); Value L2_7610 = get(t2911, NM(97), SITE(1748)); Value here3_7611 = get(t2911, NM(309), SITE(1749)); Value r_7612 = ({ const Value t2912[] = {K_7605}; call(G.roughOf_366, undefined, t2912, uint32_t(1)); });
if (less(r_7612, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t2916 = ({ const Value t2913[] = {({ const Value t2914[] = {({ const Value t2915[] = {get(L2_7610, NM(38), SITE(1750)), get(L2_7610, NM(399), SITE(1751)), Value((0.55 * num(get(here3_7611, NM(333), SITE(1752)))))}; call(mixc12_7609, undefined, t2915, uint32_t(3)); }), get(L2_7610, NM(287), SITE(1753)), Value(0.22)}; call(mixc12_7609, undefined, t2914, uint32_t(3)); }), Value(((0.42 * num(r_7612)) * a2_7606))}; call(css11_7608, undefined, t2913, uint32_t(2)); }); set(c2_7607, NM(49), t2916, SITE(1754)); t2916; });
(void)({ const Value t2917 = c2_7607; invoke(t2917, NM(74), SITE(1755), nullptr, uint32_t(0)); });
return undefined;
}
// function 11110
Value w294(const Call& c) { (void)c;     Value p_7834 = c[0]; 
return element(p_7834, 4.0);
}
// has8 17858
Value f443(Value c2_8919, Value k_8920, Box* REG_8544) { 
return element(element(REG_8544->v, get(c2_8919, NM(291), SITE(3512))), k_8920);
}
// r 22607
Value f584(double k_9665, Value sd_9657, Value n3_9658, Value i_9659) { Globals& G = *now_; 
return ({ const Value t7198[] = {sd_9657, Value(((1200.0 + (num(n3_9658) * 16.0)) + k_9665)), i_9659}; call(G.hash_28, undefined, t7198, uint32_t(3)); });
}
// ear 23302
Value f606(Value e_10039, bool far6_10040, Value sg_10041, Value base10_10042, Value hcol_9924, double flick22_9934, double flick3_9933, Value face4_9972, Value ha_9966, bool step3_9912, double ph_9938, Value eat_9937, Box* c2_9898, bool near11_9914, Value al_9936, Value line8_9917, double lw_9916, double hs_9963) { Globals& G = *now_; if (missing(sg_10041)) sg_10041 = Value(1.0); if (missing(base10_10042)) base10_10042 = hcol_9924; 
const Value t8112 = listOf(e_10039); Value X_10043 = element(t8112, 0.0); Value Y_10044 = element(t8112, 1.0); Value l_10045 = element(t8112, 2.0); Value w_10046 = element(t8112, 3.0); Value a2_10047 = element(t8112, 4.0); Value t_10048 = element(t8112, 5.0);
(void)(a2_10047 = ({ Value t8117 = a2_10047; add(t8117, Value(({ double t8116 = ({ double t8115 = (((far6_10040 ? (-0.22) : 0.0) + ((far6_10040 ? flick22_9934 : flick3_9933) * 0.5)) - (((!equal(t_10048, TX(482)) && !equal(t_10048, TX(483))) && !truthy(face4_9972)) ? (num(ha_9966) * 0.8) : 0.0)); (t8115 + ((equal(t_10048, TX(482)) && !truthy(face4_9972)) ? ({ double t8114 = (-num(ha_9966)); (t8114 + (step3_9912 ? (0.22 * num(({ const Value t8113[] = {Value(((ph_9938 * G.TAU16_710) * 2.0))}; call(G.sin3_711, undefined, t8113, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t8116 + (truthy(eat_9937) ? 0.0 : 0.0)); }))); }));
double dx_10049 = (num(({ const Value t8118[] = {a2_10047}; call(G.cos3_712, undefined, t8118, uint32_t(1)); })) * num(sg_10041)); Value dy_10050 = ({ const Value t8119[] = {a2_10047}; call(G.sin3_711, undefined, t8119, uint32_t(1)); }); double nx_10051 = ((-num(dy_10050)) * num(w_10046)); double ny_10052 = (dx_10049 * num(w_10046));
(void)(X_10043 = ({ Value t8120 = X_10043; add(t8120, Value(((far6_10040 && !truthy(face4_9972)) ? 0.035 : 0.0))); }));
(void)({ const Value t8121 = c2_9898->v; invoke(t8121, NM(148), SITE(5277), nullptr, uint32_t(0)); });
if (equal(t_10048, TX(483))) {
{
(void)({ const Value t8122 = c2_9898->v; ({ const Value t8123[] = {({ Value t8124 = X_10043; add(t8124, Value(((dx_10049 * num(l_10045)) * 0.5))); }), add(Y_10044, Value(((num(dy_10050) * num(l_10045)) * 0.5))), w_10046, Value((num(l_10045) * 0.62)), Value((std::atan2(num(dy_10050), dx_10049) - (num(G.PI4_720) / 2.0))), Value(0.0), Value(G.TAU16_710)}; invoke(t8122, NM(170), SITE(5278), t8123, uint32_t(7)); }); });
}
} else {
if (equal(t_10048, TX(51))) {
(void)({ const Value t8125 = c2_9898->v; ({ const Value t8126[] = {({ Value t8127 = X_10043; add(t8127, Value(((dx_10049 * num(l_10045)) * 0.35))); }), add(Y_10044, Value(((num(dy_10050) * num(l_10045)) * 0.35))), Value((num(l_10045) * 0.62)), Value(0.0), Value(G.TAU16_710)}; invoke(t8125, NM(162), SITE(5279), t8126, uint32_t(5)); }); });
} else {
{
(void)({ const Value t8128 = c2_9898->v; ({ const Value t8129[] = {Value((num(X_10043) - (nx_10051 * 0.7))), Value((num(Y_10044) - (ny_10052 * 0.7)))}; invoke(t8128, NM(149), SITE(5280), t8129, uint32_t(2)); }); });
(void)({ const Value t8130 = c2_9898->v; ({ const Value t8131[] = {Value(({ Value t8133 = ({ Value t8132 = X_10043; add(t8132, Value(((dx_10049 * num(l_10045)) * 0.5))); }); (num(t8133) - (nx_10051 * (equal(t_10048, TX(484)) ? 0.9 : 1.25))); })), Value(({ Value t8134 = add(Y_10044, Value(((num(dy_10050) * num(l_10045)) * 0.5))); (num(t8134) - (ny_10052 * (equal(t_10048, TX(484)) ? 0.9 : 1.25))); })), ({ Value t8135 = X_10043; add(t8135, Value((dx_10049 * num(l_10045)))); }), add(Y_10044, Value((num(dy_10050) * num(l_10045))))}; invoke(t8130, NM(157), SITE(5281), t8131, uint32_t(4)); }); });
(void)({ const Value t8136 = c2_9898->v; ({ const Value t8137[] = {({ Value t8139 = ({ Value t8138 = X_10043; add(t8138, Value(((dx_10049 * num(l_10045)) * 0.5))); }); add(t8139, Value((nx_10051 * (equal(t_10048, TX(484)) ? 0.9 : 1.25)))); }), ({ Value t8140 = add(Y_10044, Value(((num(dy_10050) * num(l_10045)) * 0.5))); add(t8140, Value((ny_10052 * (equal(t_10048, TX(484)) ? 0.9 : 1.25)))); }), add(X_10043, Value((nx_10051 * 0.7))), add(Y_10044, Value((ny_10052 * 0.7)))}; invoke(t8136, NM(157), SITE(5282), t8137, uint32_t(4)); }); });
(void)({ const Value t8141 = c2_9898->v; invoke(t8141, NM(158), SITE(5283), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t8144 = c2_9898->v; ({ const Value t8143 = (far6_10040 ? ({ const Value t8142[] = {base10_10042, TX(485), Value(0.28)}; call(G.blend2_725, undefined, t8142, uint32_t(3)); }) : base10_10042); set(t8144, NM(49), t8143, SITE(5284)); t8143; }); });
(void)({ const Value t8145 = c2_9898->v; invoke(t8145, NM(74), SITE(5285), nullptr, uint32_t(0)); });
if (near11_9914) {
{
(void)({ Value t8147 = c2_9898->v; ({ const double t8146 = (num(al_9936) * 0.5); set(t8147, NM(72), Value(t8146), SITE(5286)); t8146; }); });
(void)({ const Value t8148 = line8_9917; set(c2_9898->v, NM(146), t8148, SITE(5287)); t8148; });
(void)({ const double t8149 = (lw_9916 / hs_9963); set(c2_9898->v, NM(147), Value(t8149), SITE(5288)); t8149; });
(void)({ const Value t8150 = c2_9898->v; invoke(t8150, NM(150), SITE(5289), nullptr, uint32_t(0)); });
(void)({ const Value t8151 = al_9936; set(c2_9898->v, NM(72), t8151, SITE(5290)); t8151; });
}
}
if (((near11_9914 && !far6_10040) && (equal(t_10048, TX(238)) || equal(t_10048, TX(484))))) {
{
(void)({ const Value t8152 = c2_9898->v; invoke(t8152, NM(148), SITE(5291), nullptr, uint32_t(0)); });
(void)({ const Value t8153 = c2_9898->v; ({ const Value t8154[] = {({ Value t8155 = X_10043; add(t8155, Value(((dx_10049 * num(l_10045)) * 0.18))); }), add(Y_10044, Value(((num(dy_10050) * num(l_10045)) * 0.18)))}; invoke(t8153, NM(149), SITE(5292), t8154, uint32_t(2)); }); });
(void)({ const Value t8156 = c2_9898->v; ({ const Value t8157[] = {add(({ Value t8158 = X_10043; add(t8158, Value(((dx_10049 * num(l_10045)) * 0.5))); }), Value((nx_10051 * 0.55))), add(add(Y_10044, Value(((num(dy_10050) * num(l_10045)) * 0.5))), Value((ny_10052 * 0.55))), ({ Value t8159 = X_10043; add(t8159, Value(((dx_10049 * num(l_10045)) * 0.84))); }), add(Y_10044, Value(((num(dy_10050) * num(l_10045)) * 0.84)))}; invoke(t8156, NM(157), SITE(5293), t8157, uint32_t(4)); }); });
(void)({ const Value t8160 = c2_9898->v; ({ const Value t8161[] = {Value((num(({ Value t8162 = X_10043; add(t8162, Value(((dx_10049 * num(l_10045)) * 0.5))); })) - (nx_10051 * 0.4))), Value((num(add(Y_10044, Value(((num(dy_10050) * num(l_10045)) * 0.5)))) - (ny_10052 * 0.4))), ({ Value t8163 = X_10043; add(t8163, Value(((dx_10049 * num(l_10045)) * 0.18))); }), add(Y_10044, Value(((num(dy_10050) * num(l_10045)) * 0.18)))}; invoke(t8160, NM(157), SITE(5294), t8161, uint32_t(4)); }); });
(void)({ Value t8166 = c2_9898->v; ({ const Value t8165 = ({ const Value t8164[] = {base10_10042, TX(486), Value(0.45)}; call(G.blend2_725, undefined, t8164, uint32_t(3)); }); set(t8166, NM(49), t8165, SITE(5295)); t8165; }); });
(void)({ const Value t8167 = c2_9898->v; invoke(t8167, NM(74), SITE(5296), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 23635
Value w622(const Call& c) { (void)c;   const Value face4_9972 = c.fn->held_()[0]; const Value q2_9904 = c.fn->held_()[1]; const Value hcol_9924 = c.fn->held_()[2]; const double flick22_9934 = num(c.fn->held_()[3]); const double flick3_9933 = num(c.fn->held_()[4]); const Value ha_9966 = c.fn->held_()[5]; const bool step3_9912 = truthy(c.fn->held_()[6]); const double ph_9938 = num(c.fn->held_()[7]); const Value eat_9937 = c.fn->held_()[8]; Box* c2_9898 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near11_9914 = truthy(c.fn->held_()[10]); const Value al_9936 = c.fn->held_()[11]; const Value line8_9917 = c.fn->held_()[12]; const double lw_9916 = num(c.fn->held_()[13]); const double hs_9963 = num(c.fn->held_()[14]); const bool young_9909 = truthy(c.fn->held_()[15]); const Value o_9903 = c.fn->held_()[16]; const double m3_9907 = num(c.fn->held_()[17]); const bool close3_9915 = truthy(c.fn->held_()[18]); const Value id_9910 = c.fn->held_()[19];   
if (truthy(face4_9972)) {
return undefined;
}
if (truthy(get(q2_9904, NM(773), SITE(5543)))) {
(void)f606(get(q2_9904, NM(773), SITE(5544)), true, undefined, undefined, hcol_9924, flick22_9934, flick3_9933, face4_9972, ha_9966, step3_9912, ph_9938, eat_9937, c2_9898, near11_9914, al_9936, line8_9917, lw_9916, hs_9963);
}
(void)f607(true, q2_9904, young_9909, o_9903, near11_9914, m3_9907, c2_9898, close3_9915, face4_9972, id_9910);
return undefined;
}
// function 24541
Value w649(const Call& c) { (void)c;   const Value q2_10264 = c.fn->held_()[0];   
return get(q2_10264, NM(304), SITE(6410));
}
// function 27025
Value w740(const Call& c) { (void)c;   const Value far6_11140 = c.fn->held_()[0]; const Value i_11123 = c.fn->held_()[1];  Value X_11161 = c[0]; 
return Value((num(f736(X_11161, i_11123)) - 0.2));
}
// trace3 27746
Value f780(Value z_11382, Value back4_11383, double n3_11365, Value XS_11364, Value c2_11352, Value PX_11357, Value PY_11358, Value world_11353) { 
{ double q2_11384 = 0.0;
for (; (q2_11384 <= n3_11365); (q2_11384 = (q2_11384 + 1.0))) {
{
Value X_11385 = element(XS_11364, (truthy(back4_11383) ? (n3_11365 - q2_11384) : q2_11384));
(void)({ const Value t12576 = c2_11352; ({ Arr* t12577 = array(1); spread(t12577, f779(X_11385, ({ const Value t12578[] = {X_11385}; call(z_11382, undefined, t12578, uint32_t(1)); }), PX_11357, PY_11358, world_11353)); const Value t12577r = invoke(t12576, NM(62), SITE(8119), t12577->a, uint32_t(t12577->n)); keep(t12577); t12577r; }); });
}
} }
return undefined;
}
// function 28568
static Sleeper g881(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11731 = c[0]; 
Value L2_11732 = listed({listed({TX(764), TX(764)}), listed({TX(637), TX(637)}), listed({TX(979), TX(979)})}); Value l_11733 = ({ const Value t13885[] = {S37_11731, Value(function(w882, "", 1, {}, 2)), Value(3.0)}; call(G.group_943, undefined, t13885, uint32_t(3)); });
(void)({ const Value t13886 = l_11733; ({ const Value t13887[] = {Value(function(w883, "", 2, {L2_11732}, 2))}; invoke(t13886, NM(12), SITE(8845), t13887, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13888 = S37_11731; ({ Arr* t13889 = array(1); spread(t13889, ({ const Value t13890 = l_11733; ({ const Value t13891[] = {Value(function(w884, "", 2, {S37_11731}, 2))}; invoke(t13890, NM(41), SITE(8846), t13891, uint32_t(1)); }); })); const Value t13889r = invoke(t13888, NM(396), SITE(8847), t13889->a, uint32_t(t13889->n)); keep(t13889); t13889r; }); })});
(void)({ const Value t13892 = l_11733; ({ const Value t13893[] = {Value(function(w885, "", 2, {L2_11732}, 2))}; invoke(t13892, NM(12), SITE(8848), t13893, uint32_t(1)); }); });
Value o_11734 = ({ const Value t13894 = S37_11731; ({ const Value t13895[] = {TX(980), element(l_11733, 1.0), Value((-12.0))}; invoke(t13894, NM(914), SITE(8849), t13895, uint32_t(3)); }); }); Value c2_11735 = Value(array());
{ Box* i_11743 = box(Value(0.0));
for (bool t13896 = false;; t13896 = true) { if (t13896) { i_11743 = box(i_11743->v); (i_11743->v = Value((num(i_11743->v) + 1.0)));
 } if (!less(i_11743->v, Value(4.0), 0)) break;
(void)({ const Value t13897 = c2_11735; ({ const Value t13898[] = {({ const Value t13899 = S37_11731; ({ const Value t13900[] = {({ const Value t13901 = Value(function(w886, "", 0, {S37_11731, Value(reinterpret_cast<uint64_t>(i_11743), 0)}, 0)); call(t13901, undefined, nullptr, uint32_t(0)); })}; invoke(t13899, NM(86), SITE(8850), t13900, uint32_t(1)); }); })}; invoke(t13897, NM(5), SITE(8851), t13898, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t13902 = S37_11731; ({ const Value t13903[] = {({ const Value t13904 = S37_11731; ({ const Value t13905[] = {Value(40.0), Value(55.0)}; invoke(t13904, NM(304), SITE(8852), t13905, uint32_t(2)); }); })}; invoke(t13902, NM(831), SITE(8853), t13903, uint32_t(1)); }); })});
(void)call(o_11734, undefined, nullptr, uint32_t(0));
(void)({ const Value t13906 = S37_11731; ({ const Value t13907[] = {TX(802), Value((-14.0)), element(l_11733, 0.0)}; invoke(t13906, NM(879), SITE(8854), t13907, uint32_t(3)); }); });
(void)({ const Value t13908 = l_11733; ({ const Value t13909[] = {Value(function(w887, "", 1, {}, 2))}; invoke(t13908, NM(12), SITE(8855), t13909, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13910 = S37_11731; ({ Arr* t13911 = array(1); spread(t13911, ({ const Value t13912 = l_11733; ({ const Value t13913[] = {Value(function(w888, "", 1, {}, 2))}; invoke(t13912, NM(41), SITE(8856), t13913, uint32_t(1)); }); })); const Value t13911r = invoke(t13910, NM(396), SITE(8857), t13911->a, uint32_t(t13911->n)); keep(t13911); t13911r; }); })});
(void)(co_await Each{({ const Value t13914 = S37_11731; ({ const Value t13915[] = {Value(function(w889, "", 0, {c2_11735}, 2)), Value(40.0)}; invoke(t13914, NM(912), SITE(8858), t13915, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13916 = S37_11731; ({ Arr* t13917 = array(1); spread(t13917, ({ const Value t13918 = l_11733; ({ const Value t13919[] = {Value(function(w891, "", 1, {}, 2))}; invoke(t13918, NM(41), SITE(8859), t13919, uint32_t(1)); }); })); const Value t13917r = invoke(t13916, NM(396), SITE(8860), t13917->a, uint32_t(t13917->n)); keep(t13917); t13917r; }); })});
co_return undefined;
}
Value w881(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g881(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28957
Value w946(const Call& c) { (void)c;   const Value S37_11858 = c.fn->held_()[0]; const Value T4_11860 = c.fn->held_()[1];  Value i_11864 = c[0]; 
return ({ const Value t14746 = S37_11858; ({ const Value t14747[] = {element(T4_11860, 0.0), null, made(SHAPE(187), {({ Value t14748 = add(get(S37_11858, NM(0), SITE(9444)), Value(1.2)); add(t14748, Value((num(i_11864) * 0.3))); }), Value((num(get(S37_11858, NM(298), SITE(9445))) - 0.06))})}; invoke(t14746, NM(898), SITE(9446), t14747, uint32_t(3)); }); });
}
// function 29049
static Sleeper g967(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11901 = c[0]; 
Value c2_11902 = ({ const Value t14911 = S37_11901; ({ const Value t14912[] = {TX(1017), get(S37_11901, NM(0), SITE(9561)), add(get(S37_11901, NM(298), SITE(9562)), Value(0.04)), made(SHAPE(179), {TX(840)})}; invoke(t14911, NM(904), SITE(9563), t14912, uint32_t(4)); }); }); Value a2_11903 = ({ const Value t14913 = S37_11901; ({ const Value t14914[] = {TX(918), TX(698)}; invoke(t14913, NM(897), SITE(9564), t14914, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14915 = a2_11903; ({ const Value t14916[] = {get(S37_11901, NM(0), SITE(9565)), get(S37_11901, NM(298), SITE(9566))}; invoke(t14915, NM(895), SITE(9567), t14916, uint32_t(2)); }); })});
(void)({ const double t14917 = 1.0; set(a2_11903, NM(121), Value(t14917), SITE(9568)); t14917; });
(void)({ const Value t14918 = TX(1022); set(a2_11903, NM(574), t14918, SITE(9569)); t14918; });
(void)({ const Value t14919 = S37_11901; ({ const Value t14920[] = {TX(1018), Value((-24.0)), a2_11903}; invoke(t14919, NM(879), SITE(9570), t14920, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14921 = a2_11903; ({ const Value t14922[] = {TX(1022), ({ const Value t14923 = S37_11901; ({ const Value t14924[] = {Value(15.0), Value(30.0)}; invoke(t14923, NM(304), SITE(9571), t14924, uint32_t(2)); }); })}; invoke(t14921, NM(899), SITE(9572), t14922, uint32_t(2)); }); })});
if (truthy(({ const Value t14927 = get(get(S37_11901, NM(916), SITE(9573)), NM(763), SITE(9574)); truthy(t14927) ? t14927 : ({ const Value t14925 = S37_11901; ({ const Value t14926[] = {Value(0.4)}; invoke(t14925, NM(702), SITE(9575), t14926, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t14928 = S37_11901; ({ const Value t14929[] = {TX(997), Value((-22.0)), a2_11903}; invoke(t14928, NM(879), SITE(9576), t14929, uint32_t(3)); }); });
(void)({ const double t14930 = 0.0; set(a2_11903, NM(574), Value(t14930), SITE(9577)); t14930; });
(void)(co_await Each{({ const Value t14931 = a2_11903; ({ const Value t14932[] = {TX(961), Value(1.0)}; invoke(t14931, NM(899), SITE(9578), t14932, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14933 = a2_11903; ({ const Value t14934[] = {TX(1036), Value(2.0)}; invoke(t14933, NM(899), SITE(9579), t14934, uint32_t(2)); }); })});
}
}
(void)({ const double t14935 = 0.0; set(a2_11903, NM(574), Value(t14935), SITE(9580)); t14935; });
(void)(co_await Each{({ const Value t14936 = a2_11903; ({ const Value t14937[] = {TX(741), Value(3.0)}; invoke(t14936, NM(899), SITE(9581), t14937, uint32_t(2)); }); })});
(void)({ const bool t14938 = true; set(c2_11902, NM(905), Value(t14938), SITE(9582)); t14938; });
(void)(co_await Each{({ const Value t14939 = a2_11903; invoke(t14939, NM(562), SITE(9583), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w967(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g967(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29182
static Sleeper g986(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11944 = c[0]; 
Value c2_11945 = listed({({ const Value t15208 = S37_11944; ({ const Value t15209[] = {TX(939), Value((num(get(S37_11944, NM(0), SITE(9766))) - 0.4)), get(S37_11944, NM(298), SITE(9767))}; invoke(t15208, NM(904), SITE(9768), t15209, uint32_t(3)); }); }), ({ const Value t15210 = S37_11944; ({ const Value t15211[] = {TX(939), add(get(S37_11944, NM(0), SITE(9769)), Value(0.5)), get(S37_11944, NM(298), SITE(9770)), made(SHAPE(179), {TX(140)})}; invoke(t15210, NM(904), SITE(9771), t15211, uint32_t(4)); }); }), ({ const Value t15212 = S37_11944; ({ const Value t15213[] = {TX(1057), get(S37_11944, NM(0), SITE(9772)), add(get(S37_11944, NM(298), SITE(9773)), Value(0.1)), made(SHAPE(179), {({ const Value t15214 = S37_11944; ({ const Value t15215[] = {TX(849), TX(846), TX(848)}; invoke(t15214, NM(896), SITE(9774), t15215, uint32_t(3)); }); })})}; invoke(t15212, NM(904), SITE(9775), t15213, uint32_t(4)); }); })}); Value a2_11946 = ({ const Value t15216 = S37_11944; ({ const Value t15217[] = {TX(897), TX(35)}; invoke(t15216, NM(897), SITE(9776), t15217, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15218 = a2_11946; ({ const Value t15219[] = {Value((num(get(S37_11944, NM(0), SITE(9777))) - 1.0)), get(S37_11944, NM(298), SITE(9778))}; invoke(t15218, NM(895), SITE(9779), t15219, uint32_t(2)); }); })});
(void)({ const double t15220 = 1.0; set(a2_11946, NM(121), Value(t15220), SITE(9780)); t15220; });
(void)({ const Value t15221 = TX(877); set(a2_11946, NM(574), t15221, SITE(9781)); t15221; });
Value st4_11947 = ({ const Value t15222 = S37_11944; ({ const Value t15223[] = {TX(1055), Value((num(get(S37_11944, NM(0), SITE(9782))) - 1.0)), add(get(S37_11944, NM(298), SITE(9783)), Value(0.02)), made(SHAPE(179), {TX(116)})}; invoke(t15222, NM(904), SITE(9784), t15223, uint32_t(4)); }); });
{ double i_11948 = 0.0;
for (; (i_11948 < 3.0); (i_11948 = (i_11948 + 1.0))) {
{
Value b_11949 = ({ const Value t15225 = S37_11944; ({ const Value t15226[] = {TX(695), TX(32)}; invoke(t15225, NM(897), SITE(9785), t15226, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15227 = S37_11944; ({ const Value t15228[] = {({ const Value t15229 = b_11949; ({ const Value t15230[] = {add(get(S37_11944, NM(0), SITE(9786)), Value(1.2)), get(S37_11944, NM(298), SITE(9787))}; invoke(t15229, NM(895), SITE(9788), t15230, uint32_t(2)); }); }), ({ const Value t15231 = a2_11946; ({ const Value t15232[] = {({ const Value t15233 = S37_11944; ({ const Value t15234[] = {TX(877), TX(1021), TX(1022)}; invoke(t15233, NM(896), SITE(9789), t15234, uint32_t(3)); }); }), Value(7.0)}; invoke(t15231, NM(899), SITE(9790), t15232, uint32_t(2)); }); })}; invoke(t15227, NM(396), SITE(9791), t15228, uint32_t(2)); }); })});
(void)({ const double t15235 = (-1.0); set(b_11949, NM(121), Value(t15235), SITE(9792)); t15235; });
(void)(co_await Each{({ const Value t15236 = b_11949; ({ const Value t15237[] = {TX(484), Value(1.5)}; invoke(t15236, NM(899), SITE(9793), t15237, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15238 = b_11949; ({ const Value t15239[] = {TX(318), Value(1.5)}; invoke(t15238, NM(899), SITE(9794), t15239, uint32_t(2)); }); })});
(void)({ const Value t15240 = S37_11944; ({ const Value t15241[] = {TX(962), Value((-24.0)), b_11949}; invoke(t15240, NM(879), SITE(9795), t15241, uint32_t(3)); }); });
(void)({ const Value t15242 = TX(851); set(b_11949, NM(10), t15242, SITE(9796)); t15242; });
(void)({ const Value t15243 = TX(1058); set(b_11949, NM(159), t15243, SITE(9797)); t15243; });
(void)(co_await Each{({ const Value t15244 = b_11949; ({ const Value t15245[] = {TX(687), ({ const Value t15246 = S37_11944; ({ const Value t15247[] = {Value(4.0), Value(8.0)}; invoke(t15246, NM(304), SITE(9798), t15247, uint32_t(2)); }); })}; invoke(t15244, NM(899), SITE(9799), t15245, uint32_t(2)); }); })});
(void)({ const Value t15248 = S37_11944; ({ const Value t15249[] = {({ const Value t15250 = b_11949; ({ const Value t15251[] = {Value(1.0)}; invoke(t15250, NM(901), SITE(9800), t15251, uint32_t(1)); }); })}; invoke(t15248, NM(86), SITE(9801), t15249, uint32_t(1)); }); });
}
} }
(void)({ const double t15252 = 0.0; set(a2_11946, NM(574), Value(t15252), SITE(9802)); t15252; });
(void)(co_await Each{({ const Value t15253 = a2_11946; ({ const Value t15254[] = {TX(741), Value(3.0)}; invoke(t15253, NM(899), SITE(9803), t15254, uint32_t(2)); }); })});
(void)({ const Value t15255 = c2_11945; ({ const Value t15256[] = {Value(function(w987, "", 1, {}, 2))}; invoke(t15255, NM(12), SITE(9804), t15256, uint32_t(1)); }); });
(void)({ const bool t15257 = true; set(st4_11947, NM(905), Value(t15257), SITE(9805)); t15257; });
(void)(co_await Each{({ const Value t15258 = a2_11946; ({ const Value t15259[] = {Value((-1.0))}; invoke(t15258, NM(901), SITE(9806), t15259, uint32_t(1)); }); })});
co_return undefined;
}
Value w986(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g986(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30922
static Sleeper g1197(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12427 = c.fn->held_()[0]; const Value i_12428 = c.fn->held_()[1]; const Value l_12423 = c.fn->held_()[2]; const Value S37_12421 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18838 = a2_12427; ({ const Value t18839[] = {Value(({ double t18840 = (num(get(G.WC_921, NM(835), SITE(12194))) - 1.1); (t18840 - (num(i_12428) * 0.75)); })), get(G.Z_961, NM(454), SITE(12195))}; invoke(t18838, NM(895), SITE(12196), t18839, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_12429 = lengthOf(({ const Value t18842 = l_12423; ({ const Value t18843[] = {Value(function(w1198, "", 1, {a2_12427}, 2))}; invoke(t18842, NM(4), SITE(12197), t18843, uint32_t(1)); }); }), SITE(12198));
if (!truthy(k_12429)) {
break;
}
(void)(co_await Each{({ const Value t18844 = a2_12427; ({ const Value t18845[] = {({ const Value t18846 = S37_12421; ({ const Value t18847[] = {TX(217), TX(719), TX(216), TX(952)}; invoke(t18846, NM(896), SITE(12199), t18847, uint32_t(4)); }); }), ({ const Value t18848 = S37_12421; ({ const Value t18849[] = {Value(2.0), Value(4.0)}; invoke(t18848, NM(304), SITE(12200), t18849, uint32_t(2)); }); })}; invoke(t18844, NM(899), SITE(12201), t18845, uint32_t(2)); }); })});
double to_12430 = (({ double t18850 = (num(get(G.WC_921, NM(835), SITE(12202))) - 1.1); (t18850 - (num(k_12429) * 0.75)); }) + 0.75);
if (((to_12430 - num(get(a2_12427, NM(0), SITE(12203)))) > 0.3)) {
(void)(co_await Each{({ const Value t18851 = a2_12427; ({ const Value t18852[] = {Value(to_12430), get(G.Z_961, NM(454), SITE(12204))}; invoke(t18851, NM(895), SITE(12205), t18852, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t18853[] = {S37_12421, a2_12427, ({ const Value t18854 = S37_12421; ({ const Value t18855[] = {Value(9.0), Value(18.0)}; invoke(t18854, NM(304), SITE(12206), t18855, uint32_t(2)); }); })}; call(G.toilet_5333, undefined, t18853, uint32_t(3)); })});
(void)({ const bool t18856 = true; set(a2_12427, NM(834), Value(t18856), SITE(12207)); t18856; });
(void)({ const Value t18857 = a2_12427; const Value t18859 = get(t18857, NM(0), SITE(12208)); const Value t18860 = add(t18859, Value(0.1)); set(t18857, NM(0), t18860, SITE(12209)); t18860; });
(void)(co_await Each{({ const Value t18861 = a2_12427; ({ const Value t18862[] = {add(get(a2_12427, NM(0), SITE(12210)), Value(0.8)), get(G.Z_961, NM(93), SITE(12211))}; invoke(t18861, NM(895), SITE(12212), t18862, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18863 = a2_12427; ({ const Value t18864[] = {Value(1.0)}; invoke(t18863, NM(901), SITE(12213), t18864, uint32_t(1)); }); })});
co_return undefined;
}
Value w1197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30971
Value w1204(const Call& c) { (void)c;     Value a2_12444 = c[0]; Value i_12445 = c[1]; 
return Value(({ const double t18954 = (truthy(i_12445) ? (-1.0) : 1.0); set(a2_12444, NM(121), Value(t18954), SITE(12268)); t18954; }));
}
// O2 31454
Value f1261(Value id_12617, double r_12618, Value o_12619, Value f3_12620, Value P14_12613) { 
return ({ const Value t19987[] = {id_12617, Value(r_12618), ({ Obj* t19988 = object(5); t19988->put(NM(877), listed({TX(210)})); t19988->put(NM(436), Value(1.0)); t19988->put(NM(894), Value(1.0)); t19988->put(NM(603), Value(true)); copyInto(t19988, o_12619); Value{t19988}; }), f3_12620}; call(P14_12613, undefined, t19987, uint32_t(4)); });
}
// function 33366
static Sleeper g1353(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12919 = c.fn->held_()[0]; const Value c2_12922 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21958 = S37_12919; ({ const Value t21959[] = {Value(3.0)}; invoke(t21958, NM(831), SITE(14203), t21959, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21960 = c2_12922; ({ const Value t21961[] = {TX(952), Value(3.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t21960, NM(899), SITE(14204), t21961, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21962 = c2_12922; ({ const Value t21963[] = {TX(971), Value(4.0)}; invoke(t21962, NM(899), SITE(14205), t21963, uint32_t(2)); }); })});
co_return undefined;
}
Value w1353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33591
Value w1395(const Call& c) { (void)c;   const Value S37_13012 = c.fn->held_()[0];  Value a2_13020 = c[0]; 
return ({ const Value t22499 = a2_13020; ({ const Value t22500[] = {({ const Value t22501 = S37_13012; ({ const Value t22502[] = {TX(803), TX(216), TX(215)}; invoke(t22501, NM(896), SITE(14562), t22502, uint32_t(3)); }); }), Value(5.0), made(SHAPE(94), {({ 0.0; undefined; })})}; invoke(t22499, NM(899), SITE(14563), t22500, uint32_t(3)); }); });
}
// some2 44187
Value f1721(Value f3_15422, bool uniform_15345, Value Q_15336, Value M6_15337) { 
return (uniform_15345 ? ({ const Value t27957[] = {element(Q_15336, 0.0)}; call(f3_15422, undefined, t27957, uint32_t(1)); }) : ({ const Value t27958 = Q_15336; ({ const Value t27959[] = {Value(function(w1722, "", 2, {M6_15337, f3_15422}, 2))}; invoke(t27958, NM(8), SITE(18507), t27959, uint32_t(1)); }); }));
}
// function 51081
Value w1914(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t32826 = c2_17167->v; invoke(t32826, NM(74), SITE(21328), nullptr, uint32_t(0)); });
}
// dry6 50166
Value f2121(Value q2_19171, Value world_17169, Box* bare6_17211) { Globals& G = *now_; 
return (truthy(get(get(world_17169, NM(287), SITE(23682)), NM(1316), SITE(23683))) ? q2_19171 : ({ const Value t36942[] = {q2_19171, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_17211->v) * 0.3))}; call(G.mixc_1336, undefined, t36942, uint32_t(3)); }));
}
Value w2121(const Call& c) { (void)c; const Value world_17169 = c.fn->held_()[0]; Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2121(c[0], world_17169, bare6_17211)); }
// fade 50168
double f2123(Value z_19173, Box* airy2_17258, Box* L2_17220, Value st4_17170, Box* here3_17191) { Globals& G = *now_; 
return ({ double t36947 = (f2122(z_19173, st4_17170, here3_17191) * 0.92); (t36947 + ({ double t36946 = ({ double t36945 = (0.2 * num(get(L2_17220->v, NM(389), SITE(23686)))); (t36945 * num(({ const Value t36944[] = {z_19173, Value(200.0), Value(9000.0)}; call(G.ease_27, undefined, t36944, uint32_t(3)); }))); }); (t36946 * (1.0 - f2122(z_19173, st4_17170, here3_17191))); })); });
}
// function 50696
Value w2160(const Call& c) { (void)c;   Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19328 = c[0]; 
return ({ const Value t37191 = get(element(RG_17181->v, q2_19328), NM(575), SITE(23845)); !truthy(t37191) ? t37191 : get(element(RG_17181->v, q2_19328), NM(536), SITE(23846)); });
}
// X 53947
Value f2216(Value s2_19660, Value x_19619, double a2_19624, Value b_19625, Value w_19621) { 
return add(x_19619, Value((({ double t37618 = (num(s2_19660) - a2_19624); (t37618 / (num(b_19625) - a2_19624)); }) * num(w_19621))));
}
// fillRect 54198
Value w2242(const Call& c) { (void)c; Value self = c.self;  const Value own8_19701 = c.fn->held_()[0]; Box* M6_19702 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_19697 = c.fn->held_()[2]; const Value Y_19698 = c.fn->held_()[3]; const Value out7_19700 = c.fn->held_()[4]; Box* n3_19706 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_19789 = c[0]; Value y_19790 = c[1]; Value w_19791 = c[2]; Value h4_19792 = c[3]; 
(void)({ const Value t37765 = get(own8_19701, NM(73), SITE(24286)); ({ const Value t37766[] = {self, x_19789, y_19790, w_19791, h4_19792}; invoke(t37765, NM(63), SITE(24287), t37766, uint32_t(5)); }); });
(void)f2228(listed({f2226(self, x_19789, y_19790, M6_19702), f2226(self, add(x_19789, w_19791), y_19790, M6_19702), ({ Value t37767 = add(x_19789, w_19791); f2226(self, t37767, add(y_19790, h4_19792), M6_19702); }), f2226(self, x_19789, add(y_19790, h4_19792), M6_19702)}), self, X_19697, Y_19698, out7_19700, n3_19706);
return undefined;
}
// function 56453
Value w2336(const Call& c) { (void)c;     Value q2_20580 = c[0]; 
return ({ const Value t39218 = get(q2_20580, NM(870), SITE(25017)); truthy(t39218) ? t39218 : Value(0.0); });
}
// function 59074
Value w2398(const Call& c) { (void)c;   const Value c2_21116 = c.fn->held_()[0]; const Value x02_21112 = c.fn->held_()[1]; const Value SP_21114 = c.fn->held_()[2]; const Value Y_21115 = c.fn->held_()[3]; const Value H22_21128 = c.fn->held_()[4]; const Value css11_21118 = c.fn->held_()[5]; const Value col_21132 = c.fn->held_()[6];  Value l_21146 = c[0]; 
(void)({ const Value t40447 = c2_21116; invoke(t40447, NM(148), SITE(25751), nullptr, uint32_t(0)); });
(void)({ const Value t40448 = l_21146; ({ const Value t40449[] = {Value(function(w2399, "", 2, {c2_21116, x02_21112, SP_21114, Y_21115}, 2))}; invoke(t40448, NM(12), SITE(25752), t40449, uint32_t(1)); }); });
{ double e_21149 = (num(lengthOf(l_21146, SITE(25753))) - 1.0);
for (; (e_21149 >= 0.0); (e_21149 = (e_21149 - 1.0))) {
(void)({ const Value t40451 = c2_21116; ({ const Value t40452[] = {add(x02_21112, Value((num(element(l_21146, e_21149)) * num(SP_21114)))), add(element(H22_21128, element(l_21146, e_21149)), Value(1.0))}; invoke(t40451, NM(62), SITE(25754), t40452, uint32_t(2)); }); });
} }
(void)({ const Value t40453 = c2_21116; invoke(t40453, NM(158), SITE(25755), nullptr, uint32_t(0)); });
(void)({ const Value t40455 = ({ const Value t40454[] = {col_21132}; call(css11_21118, undefined, t40454, uint32_t(1)); }); set(c2_21116, NM(49), t40455, SITE(25756)); t40455; });
(void)({ const Value t40456 = c2_21116; invoke(t40456, NM(74), SITE(25757), nullptr, uint32_t(0)); });
return undefined;
}
// there2 59149
Value f2415(double i_21247, double q2_21248, double a2_21198, double b_21199, Value TH2_21207, Value all6_21206, Value sd_21196, Value n3_21178, Value top2_21204) { Globals& G = *now_; 
Value o_21249 = ({ const Value t40692[] = {Value((i_21247 - a2_21198)), Value(0.0), Value((b_21199 - a2_21198))}; call(G.clamp_24, undefined, t40692, uint32_t(3)); }); double at11_21250 = ((((q2_21248 * ((b_21199 - a2_21198) + 3.0)) + i_21247) - a2_21198) + 1.0);
if (({ Value t40693 = element(TH2_21207, at11_21250); !equal(t40693, ({ 0.0; undefined; })); })) {
return element(TH2_21207, at11_21250);
}
Value D9_21251 = element(all6_21206, o_21249); Value way2_21252 = (((i_21247 < a2_21198) || (i_21247 > b_21199)) ? ({ const Value t40694[] = {sd_21196, add(Value(3587.0), n3_21178), Value(((i_21247 * 0.09) + (q2_21248 * 1.3)))}; call(G.noise_29, undefined, t40694, uint32_t(3)); }) : ({ const Value t40696 = get(D9_21251, NM(1212), SITE(25891)); const Value t40697 = Value(q2_21248); Value t40695 = element(t40696, t40697); if (t40695.none()) { t40695 = ({ const Value t40698[] = {sd_21196, add(Value(3587.0), n3_21178), Value(((i_21247 * 0.09) + (q2_21248 * 1.3)))}; call(G.noise_29, undefined, t40698, uint32_t(3)); }); put(t40696, t40697, t40695); } t40695; }));
return Value(({ const double t40705 = ({ double t40704 = ({ Value t40700 = element(top2_21204, o_21249); Jmin(num(t40700), num(element(top2_21204, ({ const Value t40699[] = {add(o_21249, Value(Jround((11.0 * num(way2_21252))))), Value(0.0), Value((b_21199 - a2_21198))}; call(G.clamp_24, undefined, t40699, uint32_t(3)); })))); }); (t40704 * (truthy(q2_21248) ? 1.0 : ({ double t40703 = (0.55 + (0.45 * num(({ const Value t40701 = element(top2_21204, Jmax(0.0, (num(o_21249) - 2.0))); truthy(t40701) ? t40701 : Value(0.0); })))); Jmin(Jmin(1.0, t40703), (0.55 + (0.45 * num(({ const Value t40702 = element(top2_21204, Jmin((b_21199 - a2_21198), num(add(o_21249, Value(2.0))))); truthy(t40702) ? t40702 : Value(0.0); }))))); }))); }); put(TH2_21207, Value(at11_21250), Value(t40705)); t40705; }));
}
// villa_ 60022
Value f2487(Value K_21815, Value P14_21816, Value a2_21817, Value w_21818, Value s2_21819, Value X_21820) { Globals& G = *now_; 
const Value t42011 = K_21815; needObject(t42011); Value L2_21821 = get(t42011, NM(97), SITE(26550)); Value f3_21822 = ({ const Value t42012[] = {K_21815}; call(G.near6_1563, undefined, t42012, uint32_t(1)); }); double b_21824 = (num(w_21818) * 0.62); Value ti_21825 = ({ Value t42013 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t42013, double(i32((num(f2488(1.0, s2_21819)) * 4.0)) | i32(0.0))); }); Value tile_21826 = ({ const Value t42014[] = {({ Value t42015 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t42015, double(i32((num(f2488(2.0, s2_21819)) * 4.0)) | i32(0.0))); })}; call(f3_21822, undefined, t42014, uint32_t(1)); }); Value x_21827 = ({ Value t42017 = add(a2_21817, Value(0.5)); add(t42017, Value(({ double t42016 = ((num(w_21818) - b_21824) - 1.0); (t42016 * (less(f2488(3.0, s2_21819), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_21828 = 2.9;
(void)({ const Value t42018[] = {K_21815, P14_21816, X_21820, x_21827, Value(b_21824), Value(5.7), Value(G.FZ_1705), Value(8.0), ({ const Value t42019[] = {({ const Value t42020 = ti_21825; ({ const Value t42021[] = {Value(function(w2489, "", 1, {}, 2))}; invoke(t42020, NM(41), SITE(26551), t42021, uint32_t(1)); }); })}; call(f3_21822, undefined, t42019, uint32_t(1)); })}; call(G.flank2_1713, undefined, t42018, uint32_t(9)); });
(void)({ const Value t42022 = P14_21816; ({ const Value t42023[] = {x_21827, Value(0.0), Value(b_21824), Value(5.7), ({ const Value t42024[] = {ti_21825}; call(f3_21822, undefined, t42024, uint32_t(1)); })}; invoke(t42022, NM(259), SITE(26552), t42023, uint32_t(5)); }); });
(void)({ const Value t42025 = P14_21816; ({ const Value t42026[] = {Value((num(x_21827) - 0.6)), Value((y_21828 - 0.1)), Value((b_21824 + 1.2)), Value(0.2), ({ const Value t42027[] = {({ const Value t42028 = ti_21825; ({ const Value t42029[] = {Value(function(w2490, "", 1, {}, 2))}; invoke(t42028, NM(41), SITE(26553), t42029, uint32_t(1)); }); })}; call(f3_21822, undefined, t42027, uint32_t(1)); })}; invoke(t42025, NM(259), SITE(26554), t42026, uint32_t(5)); }); });
(void)({ const Value t42030 = P14_21816; ({ const Value t42031[] = {listed({listed({Value((num(x_21827) - 0.8)), Value(y_21828)}), listed({Value((num(x_21827) - 0.1)), Value((y_21828 + 0.7))}), listed({add(add(x_21827, Value(b_21824)), Value(0.1)), Value((y_21828 + 0.7))}), listed({add(add(x_21827, Value(b_21824)), Value(0.8)), Value(y_21828)})}), tile_21826}; invoke(t42030, NM(129), SITE(26555), t42031, uint32_t(2)); }); });
(void)({ const Value t42032[] = {K_21815, P14_21816, add(x_21827, Value(0.5)), Value(0.2), Value((b_21824 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_21819, made(SHAPE(423), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes3_1659, undefined, t42032, uint32_t(10)); });
(void)({ const Value t42033[] = {K_21815, P14_21816, add(x_21827, Value(0.5)), Value(3.4), Value((b_21824 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_21819, Value(1.0)), made(SHAPE(423), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes3_1659, undefined, t42033, uint32_t(10)); });
(void)({ const Value t42034 = P14_21816; ({ const Value t42035[] = {add(x_21827, Value((b_21824 * 0.3))), Value((y_21828 + 0.7)), Value((b_21824 * 0.6)), Value(0.8), ({ const Value t42036[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_21822, undefined, t42036, uint32_t(1)); })}; invoke(t42034, NM(259), SITE(26556), t42035, uint32_t(5)); }); });
if (((less(get(get(K_21815, NM(309), SITE(26557)), NM(293), SITE(26558)), Value(0.05), 0) && less(get(L2_21821, NM(389), SITE(26559)), Value(0.4), 1)) && less(f2488(4.0, s2_21819), Value(0.6), 0))) {
{
(void)({ const Value t42037 = P14_21816; ({ const Value t42038[] = {add(x_21827, Value((b_21824 * 0.36))), Value((y_21828 + 0.8)), Value(1.4), Value(1.0), ({ const Value t42039[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_21822, undefined, t42039, uint32_t(1)); }), Value(false)}; invoke(t42037, NM(259), SITE(26560), t42038, uint32_t(6)); }); });
(void)({ const Value t42040 = P14_21816; ({ const Value t42041[] = {add(add(x_21827, Value((b_21824 * 0.36))), Value(1.6)), Value((y_21828 + 0.8)), Value(1.4), Value(1.0), ({ const Value t42042[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_21822, undefined, t42042, uint32_t(1)); }), Value(false)}; invoke(t42040, NM(259), SITE(26561), t42041, uint32_t(6)); }); });
}
}
(void)({ const Value t42043[] = {K_21815, P14_21816, add(x_21827, Value((b_21824 / 2.0))), Value(b_21824), Value(5.6), Value(2.1), tile_21826, made(SHAPE(429), {(less(f2488(5.0, s2_21819), Value(0.6), 0) ? TX(297) : TX(292)), Value(0.8), Value(0.5)})}; call(G.roof_1661, undefined, t42043, uint32_t(8)); });
Value cx_21829 = (less(f2488(3.0, s2_21819), Value(0.5), 0) ? add(a2_21817, Value(((num(w_21818) - b_21824) / 2.0))) : add(({ Value t42044 = add(a2_21817, Value(b_21824)); add(t42044, Value(((num(w_21818) - b_21824) / 2.0))); }), Value(0.3)));
if (less(f2488(6.0, s2_21819), Value(0.6), 0)) {
{
(void)({ const Value t42045 = K_21815; ({ const Value t42046[] = {made(SHAPE(432), {(less(f2488(7.0, s2_21819), Value(0.5), 0) ? TX(1831) : TX(1832)), s2_21819, add(X_21820, cx_21829), Value((less(f2488(8.0, s2_21819), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t42047 = get(get(get(get(K_21815, NM(308), SITE(26562)), NM(287), SITE(26563)), NM(686), SITE(26564)), NM(393), SITE(26565)); element(t42047, double(i32((num(f2488(9.0, s2_21819)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_1705 - 0.4)), Value(function(w2491, "", 1, {K_21815}, 2))}; invoke(t42045, NM(1450), SITE(26566), t42046, uint32_t(3)); }); });
(void)({ const Value t42048 = P14_21816; ({ const Value t42049[] = {listed({listed({listed({Value((num(cx_21829) - 1.7)), Value(0.0)}), listed({Value((num(cx_21829) - 1.7)), Value(2.3)}), listed({add(cx_21829, Value(1.9)), Value(2.5)})})}), ({ const Value t42050[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_21822, undefined, t42050, uint32_t(1)); }), Value(1.6)}; invoke(t42048, NM(372), SITE(26567), t42049, uint32_t(3)); }); });
}
} else {
(void)({ const Value t42051[] = {K_21815, P14_21816, cx_21829, Value(4.6), TX(1833), ({ const Value t42052[] = {s2_21819, Value(6.0)}; call(G.mod2_1706, undefined, t42052, uint32_t(2)); })}; call(G.grow2_1693, undefined, t42051, uint32_t(6)); });
}
Value l_21830 = ({ const Value t42053[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_21822, undefined, t42053, uint32_t(1)); });
(void)({ const Value t42054 = P14_21816; ({ const Value t42055[] = {Value((num(a2_21817) - 0.2)), Value(0.0), Value((num(w_21818) * 0.4)), Value(1.2), l_21830}; invoke(t42054, NM(259), SITE(26568), t42055, uint32_t(5)); }); });
(void)({ const Value t42056 = P14_21816; ({ const Value t42057[] = {listed({listed({listed({Value((num(a2_21817) - 0.2)), Value(0.4)}), listed({Value(({ double t42058 = (num(a2_21817) - 0.2); (t42058 + (num(w_21818) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_21817) - 0.2)), Value(0.8)}), listed({Value(({ double t42059 = (num(a2_21817) - 0.2); (t42059 + (num(w_21818) * 0.4)); })), Value(0.8)})})}), ({ const Value t42060[] = {K_21815, Value(0.16)}; call(G.shade3_1660, undefined, t42060, uint32_t(2)); }), Value(0.6)}; invoke(t42056, NM(372), SITE(26569), t42057, uint32_t(3)); }); });
{ double e_21835 = 0.0;
for (; (e_21835 < 3.0); (e_21835 = (e_21835 + 1.0))) {
(void)({ const Value t42062 = P14_21816; ({ const Value t42063[] = {({ const Value t42064[] = {Value(({ double t42065 = (num(s2_21819) * 5.0); (t42065 + e_21835); })), ({ Value t42066 = add(a2_21817, Value(0.5)); add(t42066, Value((e_21835 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob_1580, undefined, t42064, uint32_t(7)); }), ({ const Value t42067[] = {listed({Value(74.0), Value(108.0), Value(58.0)})}; call(f3_21822, undefined, t42067, uint32_t(1)); }), Value(false)}; invoke(t42062, NM(129), SITE(26570), t42063, uint32_t(3)); }); });
} }
return undefined;
}
Value w2487(const Call& c) { (void)c;  return Value(f2487(c[0], c[1], c[2], c[3], c[4], c[5])); }
// col 62413
Value f2573(Value q2_22448, Value K_22433) { 
double n3_22449 = (0.5 * num(get(get(K_22433, NM(97), SITE(27512)), NM(79), SITE(27513))));
return ({ const Value t43541 = K_22433; ({ const Value t43542[] = {({ const Value t43543 = K_22433; ({ const Value t43544[] = {({ const Value t43545 = get(K_22433, NM(97), SITE(27514)); ({ const Value t43546[] = {q2_22448}; invoke(t43545, NM(393), SITE(27515), t43546, uint32_t(1)); }); }), ({ const Value t43547 = q2_22448; ({ const Value t43548[] = {Value(function(w2574, "", 1, {}, 2))}; invoke(t43547, NM(41), SITE(27516), t43548, uint32_t(1)); }); }), Value(n3_22449)}; invoke(t43543, NM(360), SITE(27517), t43544, uint32_t(3)); }); })}; invoke(t43541, NM(359), SITE(27518), t43542, uint32_t(1)); }); });
}
Value w2573(const Call& c) { (void)c; const Value K_22433 = c.fn->held_()[0]; return Value(f2573(c[0], K_22433)); }
// r 62608
Value f2595(double n3_22594, Value Q_22582, double z_22583, Box* i_22589) { Globals& G = *now_; 
return ({ const Value t43825[] = {get(Q_22582, NM(296), SITE(27714)), Value((7140.0 + n3_22594)), Value(double(i32(z_22583) | i32(0.0))), i_22589->v}; call(G.hash_28, undefined, t43825, uint32_t(4)); });
}
// works 63264
Value f2673(Value K_23035, Value Q_23036, Value U2_23037) { 
const Value t44887 = K_23035; needObject(t44887); Value time_23038 = get(t44887, NM(90), SITE(28376)); Value out7_23039 = Value(array());
(void)({ const Value t44888 = U2_23037; ({ const Value t44889[] = {Value(56.0), Value(26.0), Value(function(w2674, "", 2, {U2_23037, out7_23039, K_23035, Q_23036}, 2))}; invoke(t44888, NM(1555), SITE(28377), t44889, uint32_t(3)); }); });
(void)({ const Value t44890 = U2_23037; ({ const Value t44891[] = {Value(58.0), Value(34.0), Value(function(w2678, "", 2, {U2_23037, out7_23039, K_23035, Q_23036}, 2))}; invoke(t44890, NM(1555), SITE(28378), t44891, uint32_t(3)); }); });
(void)({ const Value t44892 = out7_23039; ({ const Value t44893[] = {listed({Value(58.2), Value(function(w2680, "", 0, {K_23035, Q_23036, U2_23037}, 2))}), listed({Value(48.0), Value(function(w2681, "", 0, {K_23035, Q_23036}, 2))}), listed({Value(51.4), Value(function(w2682, "", 0, {K_23035, Q_23036}, 2))})}; invoke(t44892, NM(5), SITE(28379), t44893, uint32_t(3)); }); });
return out7_23039;
}
Value w2673(const Call& c) { (void)c;  return Value(f2673(c[0], c[1], c[2])); }
// t 63388
Value f2691(Value q2_23147, Value K_23131, Value U2_23133) { 
return ({ const Value t45229 = K_23131; ({ const Value t45230[] = {({ const Value t45231 = U2_23133; ({ const Value t45232[] = {q2_23147}; invoke(t45231, NM(99), SITE(28535), t45232, uint32_t(1)); }); })}; invoke(t45229, NM(359), SITE(28536), t45230, uint32_t(1)); }); });
}
// y 63812
Value f2725(Value X_23418, Value K_23404, Value Q_23405, double z_23406) { 
return ({ const Value t45960 = K_23404; ({ const Value t45961[] = {add(({ const Value t45962 = Q_23405; ({ const Value t45963[] = {X_23418}; invoke(t45962, NM(479), SITE(28969), t45963, uint32_t(1)); }); }), Value(0.4)), Value(z_23406)}; invoke(t45960, NM(420), SITE(28970), t45961, uint32_t(2)); }); });
}
// side7 63858
Value f2731(Value X_23458, double d_23459, double u_23460, Value l_23453, Value h4_23450, Value world_23443) { Globals& G = *now_; 
(void)({ const Value t46024 = l_23453; ({ const Value t46025[] = {listed({X_23458, Value((num(f2730(X_23458, world_23443)) - 2.0))})}; invoke(t46024, NM(5), SITE(29020), t46025, uint32_t(1)); }); });
(void)({ const Value t46026 = l_23453; ({ const Value t46027[] = {listed({X_23458, add(f2730(X_23458, world_23443), Value(6.2))})}; invoke(t46026, NM(5), SITE(29021), t46027, uint32_t(1)); }); });
{ double e_23461 = 0.0;
for (; (e_23461 <= 12.0); (e_23461 = (e_23461 + 1.0))) {
{
double H5_23462 = (6.2 + (e_23461 * 2.4));
(void)({ const Value t46029 = l_23453; ({ const Value t46030[] = {listed({add(X_23458, Value((d_23459 * ({ double t46032 = ((0.4 + (H5_23462 * 0.16)) + (1.3 * num(({ const Value t46031[] = {get(h4_23450, NM(296), SITE(29022)), Value((7700.0 + u_23460)), Value((H5_23462 / 5.0))}; call(G.noise_29, undefined, t46031, uint32_t(3)); })))); (t46032 - (truthy(e_23461) ? 0.0 : 0.4)); })))), add(f2730(X_23458, world_23443), Value(H5_23462))})}; invoke(t46029, NM(5), SITE(29023), t46030, uint32_t(1)); }); });
}
} }
return undefined;
}
// locks 67138
Value f2898(Value K_24707) { Globals& G = *now_; 
Value out7_24708 = Value(array()); const Value t48649 = K_24707; needObject(t48649); Value X02_24709 = get(t48649, NM(306), SITE(30725)); Value X12_24710 = get(t48649, NM(307), SITE(30726));
for (Walk t48650(({ const Value t48651[] = {K_24707}; call(G.seen_2035, undefined, t48651, uint32_t(1)); })); t48650.next();) { Value q2_24711 = t48650.now();
{
Value S37_24712 = ({ const Value t48652[] = {get(K_24707, NM(308), SITE(30727)), q2_24711}; call(G.lockState_1775, undefined, t48652, uint32_t(2)); });
{ Box* k_24713 = box(Value(0.0));
for (bool t48653 = false;; t48653 = true) { if (t48653) { k_24713 = box(k_24713->v); (k_24713->v = Value((num(k_24713->v) + 1.0)));
 } if (!({ Value t48654 = k_24713->v; less(t48654, lengthOf(get(q2_24711, NM(1530), SITE(30728)), SITE(30729)), 0); })) break;
{
Value X_24714 = ({ Value t48655 = get(q2_24711, NM(1530), SITE(30730)); element(t48655, k_24713->v); });
if ((less(X_24714, Value((num(X02_24709) - 4.0)), 0) || less(X_24714, add(X12_24710, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t48656 = out7_24708; ({ const Value t48657[] = {listed({Value(99.0), Value(function(w2899, "", 0, {K_24707, q2_24711, X_24714}, 2))})}; invoke(t48656, NM(5), SITE(30731), t48657, uint32_t(1)); }); });
if (less(({ Value t48658 = get(S37_24712, NM(133), SITE(30732)); element(t48658, k_24713->v); }), Value(0.999), 0)) {
(void)({ const Value t48659 = out7_24708; ({ const Value t48660[] = {listed({Value((({ Value t48665 = ({ const Value t48661 = K_24707; ({ const Value t48662[] = {X_24714, Value(33.0)}; invoke(t48661, NM(419), SITE(30733), t48662, uint32_t(2)); }); }); less(t48665, ({ const Value t48663 = K_24707; ({ const Value t48664[] = {get(K_24707, NM(824), SITE(30734)), Value(33.0)}; invoke(t48663, NM(419), SITE(30735), t48664, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w2900, "", 0, {K_24707, q2_24711, S37_24712, Value(reinterpret_cast<uint64_t>(k_24713), 0)}, 2))})}; invoke(t48659, NM(5), SITE(30736), t48660, uint32_t(1)); }); });
}
if (less(({ Value t48666 = get(S37_24712, NM(133), SITE(30737)); element(t48666, k_24713->v); }), Value(0.999), 0)) {
(void)({ const Value t48667 = out7_24708; ({ const Value t48668[] = {listed({add(G.Z0_2021, Value(0.1)), Value(function(w2901, "", 0, {K_24707, q2_24711, S37_24712, Value(reinterpret_cast<uint64_t>(k_24713), 0)}, 2))})}; invoke(t48667, NM(5), SITE(30738), t48668, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t48669 = out7_24708; ({ const Value t48670[] = {listed({Value(99.0), Value(function(w2902, "", 0, {K_24707, q2_24711}, 2))})}; invoke(t48669, NM(5), SITE(30739), t48670, uint32_t(1)); }); });
{ double i_24715 = 0.0;
for (; ({ double t48672 = i_24715; less(Value(t48672), get(q2_24711, NM(1531), SITE(30740)), 0); }); (i_24715 = (i_24715 + 1.0))) {
for (Walk t48673(f2912(q2_24711, i_24715)); t48673.next();) { Value w_24716 = t48673.now();
if ((({ Value t48674 = get(w_24716, NM(300), SITE(30741)); less(t48674, Value((num(X02_24709) - 2.0)), 1); }) && ({ Value t48675 = get(w_24716, NM(300), SITE(30742)); less(t48675, add(X12_24710, Value(2.0)), 0); }))) {
(void)({ const Value t48676 = out7_24708; ({ const Value t48677[] = {listed({get(w_24716, NM(298), SITE(30743)), Value(function(w2903, "", 0, {K_24707, w_24716}, 2))})}; invoke(t48676, NM(5), SITE(30744), t48677, uint32_t(1)); }); });
}
}
} }
}
}
return out7_24708;
}
// kerb 67175
Value f2906(Value K_24730, Value q2_24731) { Globals& G = *now_; 
const Value t48720 = K_24730; needObject(t48720); Value c2_24732 = get(t48720, NM(127), SITE(30756)); Value PX_24733 = get(t48720, NM(419), SITE(30757)); Value PY_24734 = get(t48720, NM(420), SITE(30758)); Value f3_24735 = get(t48720, NM(101), SITE(30759)); Value dz_24736 = get(t48720, NM(409), SITE(30760)); double a2_24738 = ({ Value t48721 = get(q2_24731, NM(80), SITE(30761)); Jmax(num(t48721), (num(get(K_24730, NM(306), SITE(30762))) - 3.0)); }); double b_24739 = ({ Value t48722 = get(q2_24731, NM(343), SITE(30763)); Jmin(num(t48722), num(add(get(K_24730, NM(307), SITE(30764)), Value(3.0)))); });
if ((b_24739 <= a2_24738)) {
return undefined;
}
(void)({ double t48725 = (num(G.Z0_2021) - 0.1); f2908(t48725, 0.0, Value(26.9), 0.0, ({ const Value t48723[] = {K_24730, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t48724[] = {K_24730}; call(G.soft5_2030, undefined, t48724, uint32_t(1)); }))))}; call(G.lit4_2031, undefined, t48723, uint32_t(3)); }), c2_24732, PX_24733, a2_24738, PY_24734, b_24739, K_24730); });
(void)f2908(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t48726[] = {K_24730, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit4_2031, undefined, t48726, uint32_t(3)); }), c2_24732, PX_24733, a2_24738, PY_24734, b_24739, K_24730);
(void)({ const Value t48727 = c2_24732; invoke(t48727, NM(148), SITE(30765), nullptr, uint32_t(0)); });
{ double X_24749 = std::ceil(a2_24738);
for (; (X_24749 < b_24739); (void)(X_24749 = (X_24749 + 1.0))) {
{
(void)({ const Value t48729 = c2_24732; ({ const Value t48730[] = {({ const Value t48731[] = {Value(X_24749), Value(28.0)}; call(PX_24733, undefined, t48731, uint32_t(2)); }), ({ const Value t48732[] = {f2907(X_24749, K_24730), Value(28.0)}; call(PY_24734, undefined, t48732, uint32_t(2)); })}; invoke(t48729, NM(149), SITE(30766), t48730, uint32_t(2)); }); });
(void)({ const Value t48733 = c2_24732; ({ const Value t48734[] = {({ const Value t48735[] = {Value((X_24749 + 0.6)), Value(27.0)}; call(PX_24733, undefined, t48735, uint32_t(2)); }), ({ const Value t48736[] = {f2907(X_24749, K_24730), Value(27.0)}; call(PY_24734, undefined, t48736, uint32_t(2)); })}; invoke(t48733, NM(62), SITE(30767), t48734, uint32_t(2)); }); });
}
} }
(void)({ const Value t48740 = ({ const Value t48737 = K_24730; ({ const Value t48738[] = {G.BLACK12_2026, Value((0.35 * (1.0 - (0.8 * num(({ const Value t48739[] = {get(K_24730, NM(486), SITE(30768))}; call(G.clamp_24, undefined, t48739, uint32_t(1)); }))))))}; invoke(t48737, NM(359), SITE(30769), t48738, uint32_t(2)); }); }); set(c2_24732, NM(146), t48740, SITE(30770)); t48740; });
(void)({ const double t48741 = 1.0; set(c2_24732, NM(147), Value(t48741), SITE(30771)); t48741; });
(void)({ const Value t48742 = c2_24732; invoke(t48742, NM(150), SITE(30772), nullptr, uint32_t(0)); });
(void)({ Value t48745 = G.Z1_2022; f2908(36.3, 0.22, t48745, 0.22, ({ const Value t48743[] = {K_24730, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t48744[] = {K_24730}; call(G.soft5_2030, undefined, t48744, uint32_t(1)); }))))}; call(G.lit4_2031, undefined, t48743, uint32_t(3)); }), c2_24732, PX_24733, a2_24738, PY_24734, b_24739, K_24730); });
(void)f2908(36.3, 0.0, Value(36.3), 0.22, ({ const Value t48746[] = {K_24730, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t48747[] = {K_24730}; call(G.soft5_2030, undefined, t48747, uint32_t(1)); }))))}; call(G.lit4_2031, undefined, t48746, uint32_t(3)); }), c2_24732, PX_24733, a2_24738, PY_24734, b_24739, K_24730);
double m3_24741 = (num(f3_24735) / num(add(Value(36.4), dz_24736))); double calm2_24742 = (1.0 - (0.8 * num(({ const Value t48748[] = {get(K_24730, NM(486), SITE(30773))}; call(G.clamp_24, undefined, t48748, uint32_t(1)); }))));
(void)({ const Value t48749 = c2_24732; invoke(t48749, NM(148), SITE(30774), nullptr, uint32_t(0)); });
for (Walk t48750(listed({Value(0.8), Value(1.25)})); t48750.next();) { Value h4_24750 = t48750.now();
{
(void)({ const Value t48751 = c2_24732; ({ const Value t48752[] = {({ const Value t48753[] = {Value(a2_24738), Value(36.4)}; call(PX_24733, undefined, t48753, uint32_t(2)); }), ({ const Value t48754[] = {add(f2907(a2_24738, K_24730), h4_24750), Value(36.4)}; call(PY_24734, undefined, t48754, uint32_t(2)); })}; invoke(t48751, NM(149), SITE(30775), t48752, uint32_t(2)); }); });
(void)({ const Value t48755 = c2_24732; ({ const Value t48756[] = {({ const Value t48757[] = {Value(b_24739), Value(36.4)}; call(PX_24733, undefined, t48757, uint32_t(2)); }), ({ const Value t48758[] = {add(f2907(b_24739, K_24730), h4_24750), Value(36.4)}; call(PY_24734, undefined, t48758, uint32_t(2)); })}; invoke(t48755, NM(62), SITE(30776), t48756, uint32_t(2)); }); });
}
}
{ double X_24751 = (std::ceil((a2_24738 / 2.4)) * 2.4);
for (; (X_24751 < b_24739); (void)(X_24751 = (X_24751 + 2.4))) {
{
(void)({ const Value t48760 = c2_24732; ({ const Value t48761[] = {({ const Value t48762[] = {Value(X_24751), Value(36.4)}; call(PX_24733, undefined, t48762, uint32_t(2)); }), ({ const Value t48763[] = {add(f2907(X_24751, K_24730), Value(0.2)), Value(36.4)}; call(PY_24734, undefined, t48763, uint32_t(2)); })}; invoke(t48760, NM(149), SITE(30777), t48761, uint32_t(2)); }); });
(void)({ const Value t48764 = c2_24732; ({ const Value t48765[] = {({ const Value t48766[] = {Value(X_24751), Value(36.4)}; call(PX_24733, undefined, t48766, uint32_t(2)); }), ({ const Value t48767[] = {add(f2907(X_24751, K_24730), Value(1.25)), Value(36.4)}; call(PY_24734, undefined, t48767, uint32_t(2)); })}; invoke(t48764, NM(62), SITE(30778), t48765, uint32_t(2)); }); });
}
} }
(void)({ const Value t48770 = ({ const Value t48768[] = {K_24730, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t48769[] = {K_24730}; call(G.soft5_2030, undefined, t48769, uint32_t(1)); })))), null, Value((0.8 * calm2_24742))}; call(G.lit4_2031, undefined, t48768, uint32_t(5)); }); set(c2_24732, NM(146), t48770, SITE(30779)); t48770; });
(void)({ const double t48771 = Jmax(1.0, (0.05 * m3_24741)); set(c2_24732, NM(147), Value(t48771), SITE(30780)); t48771; });
(void)({ const Value t48772 = c2_24732; invoke(t48772, NM(150), SITE(30781), nullptr, uint32_t(0)); });
return undefined;
}
// function 69179
Value w3011(const Call& c) { (void)c;   const Value ys_25281 = c.fn->held_()[0];  Value y_25292 = c[0]; Value i_25293 = c[1]; 
return Value((!truthy(i_25293) || ((num(y_25292) - num(element(ys_25281, (num(i_25293) - 1.0)))) > 1.6)));
}
// x 69798
Value f3110(double t_25862, Value a2_25853, Value b_25854) { 
return ({ Value t50727 = element(a2_25853, 0.0); add(t50727, Value((({ Value t50726 = element(b_25854, 0.0); (num(t50726) - num(element(a2_25853, 0.0))); }) * t_25862))); });
}
// on13 70466
Value f3156(Value e_26174, double i_26175, Value c2_26176, Value A3_26157, double X_26162) { 
Value p_26177 = f3155(e_26174, i_26175, A3_26157, X_26162);
(void)({ const Value t51215 = A3_26157; ({ const Value t51216[] = {p_26177, Value(0.38), c2_26176, Value(0.95)}; invoke(t51215, NM(803), SITE(32771), t51216, uint32_t(4)); }); });
(void)({ const Value t51217 = A3_26157; ({ const Value t51218[] = {p_26177, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t51217, NM(803), SITE(32772), t51218, uint32_t(4)); }); });
return undefined;
}
// line8 70562
Value f3164(Value p_26232, Value X_26220, Value k_26224, Value b_26221, Value e_26219) { 
double d_26233 = 0.006; Value w_26234 = listed({Value((num(element(X_26220, 0.0)) * d_26233)), Value(0.0), Value((num(element(X_26220, 2.0)) * d_26233))});
for (Walk t51363(listed({listed({element(k_26224, 0.0), Value((-1.0))}), listed({element(k_26224, 0.0), Value(1.0)}), listed({p_26232, Value(1.0)}), listed({element(k_26224, 0.0), Value((-1.0))}), listed({p_26232, Value(1.0)}), listed({p_26232, Value((-1.0))})})); t51363.next();) { const Value t51364 = listOf(t51363.now()); Value o_26238 = element(t51364, 0.0); Value g_26239 = element(t51364, 1.0);
(void)f3162(f3165(o_26238, g_26239, w_26234), 0.012, 0.012, b_26221, e_26219);
}
return undefined;
}
// function 71904
Value w3170(const Call& c) { Globals& G = *now_; (void)c;   const Value w_26245 = c.fn->held_()[0];  Value d_26256 = c[0]; 
return listed({add(get(d_26256, NM(283), SITE(32901)), Value(40.0)), Value((num(get(d_26256, NM(85), SITE(32902))) - 40.0)), Value(3.2), get(({ const Value t51408[] = {w_26245, d_26256, Value((-1.0))}; call(G.linesOf_2075, undefined, t51408, uint32_t(3)); }), NM(1556), SITE(32903))});
}
// function 73729
Value w3191(const Call& c) { (void)c;   const Value R3_26341 = c.fn->held_()[0]; Box* u_26361 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_26338 = c.fn->held_()[2]; const Value K_26335 = c.fn->held_()[3];  Value z_26362 = c[0]; Value n3_26363 = c[1]; 
Value X_26364 = ({ Value t51686 = ({ const Value t51681 = R3_26341; ({ const Value t51682[] = {z_26362}; invoke(t51681, NM(300), SITE(33063), t51682, uint32_t(1)); }); }); add(t51686, Value((({ Value t51685 = u_26361->v; (num(t51685) * num(({ const Value t51683 = R3_26341; ({ const Value t51684[] = {z_26362}; invoke(t51683, NM(32), SITE(33064), t51684, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t51687 = c2_26338; const Value t51688 = element(t51687, (truthy(n3_26363) ? TX(56) : TX(57))); ({ const Value t51689[] = {({ const Value t51690 = K_26335; ({ const Value t51691[] = {X_26364, z_26362}; invoke(t51690, NM(419), SITE(33065), t51691, uint32_t(2)); }); }), ({ const Value t51692 = K_26335; ({ const Value t51693[] = {({ const Value t51694 = get(K_26335, NM(287), SITE(33066)); ({ const Value t51695[] = {X_26364, z_26362}; invoke(t51694, NM(6), SITE(33067), t51695, uint32_t(2)); }); }), z_26362}; invoke(t51692, NM(420), SITE(33068), t51693, uint32_t(2)); }); })}; call(t51688, t51687, t51689, uint32_t(2)); }); });
return undefined;
}
// at11 75964
Value f3243(double e_26727, Value Y_26715, Value K_26707, Value i0_26710, Value dx_26713, Value z_26709, Value n3_26708) { 
return ({ const Value t52345 = element(Y_26715, e_26727); !t52345.none() ? t52345 : ({ const Value t52341 = K_26707; ({ const Value t52342[] = {element(({ const Value t52343 = get(K_26707, NM(287), SITE(33500)); ({ const Value t52344[] = {Value((num(add(i0_26710, Value(e_26727))) * num(dx_26713))), z_26709, add(Value(700.0), n3_26708)}; invoke(t52343, NM(481), SITE(33501), t52344, uint32_t(3)); }); }), 0.0), z_26709}; invoke(t52341, NM(420), SITE(33502), t52342, uint32_t(2)); }); }); });
}
// tinhouse 83312
Value w3410(const Call& c) { Globals& G = *now_; (void)c;     Value K_27845 = c[0]; Value P14_27846 = c[1]; Value mat5_27847 = c[2]; Value s2_27848 = c[3]; Value t54752 = c[4]; if (t54752.undef()) t54752 = Value(object()); const Value t54753 = t54752; needObject(t54753); Value t54754 = get(t54753, NM(0), SITE(34949)); if (t54754.undef()) t54754 = Value(0.0); Value x_27849 = t54754; Value t54755 = get(t54753, NM(32), SITE(34950)); if (t54755.undef()) t54755 = Value(7.0); Value w_27850 = t54755; Value t54756 = get(t54753, NM(103), SITE(34951)); if (t54756.undef()) t54756 = Value(2.6); Value h4_27851 = t54756; Value t54757 = get(t54753, NM(454), SITE(34952)); if (t54757.undef()) t54757 = ({ Value t54759 = G.STRONG_2621; element(t54759, double(i32((num(({ const Value t54758[] = {s2_27848, Value(1.0)}; call(G.hash_28, undefined, t54758, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall4_27852 = t54757; Value roof4_27853 = get(t54753, NM(375), SITE(34953)); Value t54760 = get(t54753, NM(351), SITE(34954)); if (t54760.undef()) t54760 = Value(0.0); Value lit6_27854 = t54760; Value t54761 = get(t54753, NM(1660), SITE(34955)); if (t54761.undef()) t54761 = Value(less(({ const Value t54762[] = {s2_27848, Value(2.0)}; call(G.hash_28, undefined, t54762, uint32_t(2)); }), Value(0.5), 0)); Value veranda_27855 = t54761; 
Value rc_27857 = ({ const Value t54764 = roof4_27853; truthy(t54764) ? t54764 : ({ Value t54763 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t54763, double(i32((num(f3411(3.0, s2_27848)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t54765 = P14_27846; ({ const Value t54766[] = {x_27849, Value(0.0), w_27850, h4_27851, ({ const Value t54767[] = {wall4_27852}; call(mat5_27847, undefined, t54767, uint32_t(1)); })}; invoke(t54765, NM(259), SITE(34956), t54766, uint32_t(5)); }); });
if (truthy(({ const Value t54768[] = {P14_27846}; call(G.all3_2625, undefined, t54768, uint32_t(1)); }))) {
(void)({ const Value t54769 = P14_27846; ({ const Value t54770[] = {x_27849, Value(0.0), w_27850, Value(0.45), ({ const Value t54771 = K_27845; ({ const Value t54772[] = {G.BLACK14_2620, Value(0.16)}; invoke(t54771, NM(359), SITE(34957), t54772, uint32_t(2)); }); }), Value(false)}; invoke(t54769, NM(259), SITE(34958), t54770, uint32_t(6)); }); });
}
(void)f3412((num(w_27850) * 0.12), 11.0, K_27845, P14_27846, x_27849, mat5_27847, s2_27848, lit6_27854);
if (less(w_27850, Value(6.0), 1)) {
(void)f3412((num(w_27850) * 0.72), 12.0, K_27845, P14_27846, x_27849, mat5_27847, s2_27848, lit6_27854);
}
(void)({ const Value t54773 = P14_27846; ({ const Value t54774[] = {add(x_27849, Value((num(w_27850) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t54775[] = {({ Value t54776 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t54776, double(i32((num(f3411(5.0, s2_27848)) * 3.0)) | i32(0.0))); })}; call(mat5_27847, undefined, t54775, uint32_t(1)); })}; invoke(t54773, NM(259), SITE(34959), t54774, uint32_t(5)); }); });
(void)({ const Value t54777 = P14_27846; ({ const Value t54778[] = {listed({listed({Value((num(x_27849) - 0.4)), Value((num(h4_27851) - 0.05))}), listed({add(x_27849, Value(0.5)), add(h4_27851, Value(1.15))}), listed({Value((num(add(x_27849, w_27850)) - 0.5)), add(h4_27851, Value(1.15))}), listed({add(add(x_27849, w_27850), Value(0.4)), Value((num(h4_27851) - 0.05))})}), ({ const Value t54779[] = {rc_27857}; call(mat5_27847, undefined, t54779, uint32_t(1)); })}; invoke(t54777, NM(129), SITE(34960), t54778, uint32_t(2)); }); });
if (truthy(({ const Value t54780[] = {P14_27846}; call(G.all3_2625, undefined, t54780, uint32_t(1)); }))) {
{
Value l_27862 = Value(array());
{ double a2_27863 = 1.0;
for (; less(Value(a2_27863), w_27850, 0); (void)(a2_27863 = (a2_27863 + 0.7))) {
(void)({ const Value t54782 = l_27862; ({ const Value t54783[] = {listed({listed({add(x_27849, Value(a2_27863)), h4_27851}), listed({add(x_27849, ({ const Value t54784[] = {Value(0.5), Value((num(w_27850) - 0.5)), Value((a2_27863 / num(w_27850)))}; call(G.mix_25, undefined, t54784, uint32_t(3)); })), add(h4_27851, Value(1.1))})})}; invoke(t54782, NM(5), SITE(34961), t54783, uint32_t(1)); }); });
} }
(void)({ const Value t54785 = P14_27846; ({ const Value t54786[] = {l_27862, ({ const Value t54787 = K_27845; ({ const Value t54788[] = {G.BLACK14_2620, Value(0.17)}; invoke(t54787, NM(359), SITE(34962), t54788, uint32_t(2)); }); }), Value(0.6)}; invoke(t54785, NM(372), SITE(34963), t54786, uint32_t(3)); }); });
if (less(f3411(6.0, s2_27848), Value(0.5), 0)) {
(void)({ const Value t54789 = P14_27846; ({ const Value t54790[] = {listed({listed({add(x_27849, Value((num(w_27850) * 0.3))), add(h4_27851, Value(0.5))}), listed({add(x_27849, Value((num(w_27850) * 0.34))), add(h4_27851, Value(0.85))}), listed({add(x_27849, Value((num(w_27850) * 0.46))), add(h4_27851, Value(0.8))}), listed({add(x_27849, Value((num(w_27850) * 0.42))), add(h4_27851, Value(0.45))})}), ({ const Value t54791 = K_27845; ({ const Value t54792[] = {G.BLACK14_2620, Value(0.14)}; invoke(t54791, NM(359), SITE(34964), t54792, uint32_t(2)); }); }), Value(false)}; invoke(t54789, NM(129), SITE(34965), t54790, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_27855)) {
{
(void)({ const Value t54793 = P14_27846; ({ const Value t54794[] = {listed({listed({Value((num(x_27849) - 0.3)), Value((num(h4_27851) - 0.3))}), listed({add(x_27849, Value(0.1)), add(h4_27851, Value(0.15))}), listed({Value((num(add(x_27849, w_27850)) - 0.1)), add(h4_27851, Value(0.15))}), listed({add(add(x_27849, w_27850), Value(0.3)), Value((num(h4_27851) - 0.3))})}), ({ const Value t54795[] = {rc_27857}; call(mat5_27847, undefined, t54795, uint32_t(1)); })}; invoke(t54793, NM(129), SITE(34966), t54794, uint32_t(2)); }); });
(void)({ const Value t54796 = P14_27846; ({ const Value t54797[] = {({ const Value t54798 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t54799[] = {Value(function(w3413, "", 1, {x_27849, w_27850, h4_27851}, 2))}; invoke(t54798, NM(41), SITE(34967), t54799, uint32_t(1)); }); }), ({ const Value t54800[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_27847, undefined, t54800, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_27846, NM(361), SITE(34968))))))}; invoke(t54796, NM(372), SITE(34969), t54797, uint32_t(3)); }); });
}
}
return undefined;
}
// tank 83334
Value f3414(Value K_27865, Value P14_27866, Value mat5_27867, double x_27868, double up6_27869) { Globals& G = *now_; if (missing(up6_27869)) up6_27869 = 1.6; 
(void)({ const Value t54810 = P14_27866; ({ const Value t54811[] = {listed({listed({listed({Value((x_27868 - 0.7)), Value(0.0)}), listed({Value((x_27868 - 0.6)), Value(up6_27869)})}), listed({listed({Value((x_27868 + 0.7)), Value(0.0)}), listed({Value((x_27868 + 0.6)), Value(up6_27869)})}), listed({listed({Value((x_27868 - 0.7)), Value(0.1)}), listed({Value((x_27868 + 0.6)), Value(up6_27869)})})}), ({ const Value t54812[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_27867, undefined, t54812, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P14_27866, NM(361), SITE(34972))))))}; invoke(t54810, NM(372), SITE(34973), t54811, uint32_t(3)); }); });
(void)({ const Value t54813 = P14_27866; ({ const Value t54814[] = {listed({listed({Value((x_27868 - 0.8)), Value(up6_27869)}), listed({Value((x_27868 - 0.8)), Value((up6_27869 + 1.5))}), listed({Value((x_27868 - 0.5)), Value((up6_27869 + 1.8))}), listed({Value((x_27868 + 0.5)), Value((up6_27869 + 1.8))}), listed({Value((x_27868 + 0.8)), Value((up6_27869 + 1.5))}), listed({Value((x_27868 + 0.8)), Value(up6_27869)})}), ({ const Value t54815[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_27867, undefined, t54815, uint32_t(1)); })}; invoke(t54813, NM(129), SITE(34974), t54814, uint32_t(2)); }); });
if (truthy(({ const Value t54816[] = {P14_27866}; call(G.all3_2625, undefined, t54816, uint32_t(1)); }))) {
(void)({ const Value t54817 = P14_27866; ({ const Value t54818[] = {listed({listed({listed({Value((x_27868 - 0.8)), Value((up6_27869 + 0.5))}), listed({Value((x_27868 + 0.8)), Value((up6_27869 + 0.5))})}), listed({listed({Value((x_27868 - 0.8)), Value((up6_27869 + 1.0))}), listed({Value((x_27868 + 0.8)), Value((up6_27869 + 1.0))})})}), ({ const Value t54819 = K_27865; ({ const Value t54820[] = {G.BLACK14_2620, Value(0.2)}; invoke(t54819, NM(359), SITE(34975), t54820, uint32_t(2)); }); }), Value(0.7)}; invoke(t54817, NM(372), SITE(34976), t54818, uint32_t(3)); }); });
}
return undefined;
}
// function 85543
Value w3490(const Call& c) { (void)c;   const double X_28503 = num(c.fn->held_()[0]);  Value q2_28514 = c[0]; 
return Value(((equal(get(q2_28514, NM(9), SITE(35800)), TX(253)) && less(Value(X_28503), add(get(q2_28514, NM(283), SITE(35801)), Value(70.0)), 1)) && (X_28503 < (num(get(q2_28514, NM(85), SITE(35802))) - 90.0))));
}
// shrine2 98111
Value f3735(Value K_30662, Value P14_30663, double x_30664, double w_30665, Value o_30666) { Globals& G = *now_; if (missing(o_30666)) o_30666 = Value(object()); 
Value f3_30667 = ({ const Value t60777[] = {K_30662}; call(G.near6_1563, undefined, t60777, uint32_t(1)); }); Value s2_30668 = ({ const Value t60778 = get(o_30666, NM(283), SITE(38360)); truthy(t60778) ? t60778 : Value(1.0); }); Value red_30669 = get(o_30666, NM(278), SITE(38361)); Value wood4_30670 = ({ const Value t60779[] = {(truthy(red_30669) ? G.VERM_1637 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_30667, undefined, t60779, uint32_t(1)); }); Value top2_30671 = ({ const Value t60780[] = {({ const Value t60783 = get(o_30666, NM(375), SITE(38362)); truthy(t60783) ? t60783 : ({ Value t60782 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_3044, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t60782, ({ const Value t60781[] = {s2_30668, Value(3.0)}; call(G.mod2_1706, undefined, t60781, uint32_t(2)); })); }); })}; call(f3_30667, undefined, t60780, uint32_t(1)); }); double h4_30672 = (w_30665 * 0.3);
(void)({ const Value t60784 = P14_30663; ({ const Value t60785[] = {Value(((x_30664 - (w_30665 / 2.0)) - 0.6)), Value(0.0), Value((w_30665 + 1.2)), Value(0.8), ({ const Value t60786[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30667, undefined, t60786, uint32_t(1)); })}; invoke(t60784, NM(259), SITE(38363), t60785, uint32_t(5)); }); });
(void)({ const Value t60787 = P14_30663; ({ const Value t60788[] = {listed({listed({Value((x_30664 - (w_30665 * 0.18))), Value(0.0)}), listed({Value((x_30664 - (w_30665 * 0.16))), Value(0.8)}), listed({Value((x_30664 + (w_30665 * 0.16))), Value(0.8)}), listed({Value((x_30664 + (w_30665 * 0.18))), Value(0.0)})}), ({ const Value t60789[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_30667, undefined, t60789, uint32_t(1)); })}; invoke(t60787, NM(129), SITE(38364), t60788, uint32_t(2)); }); });
(void)({ const Value t60790[] = {K_30662, P14_30663, Value(x_30664), Value(w_30665), Value(0.8), Value(h4_30672), Value(5.0), red_30669, s2_30668}; call(G.bays_3049, undefined, t60790, uint32_t(9)); });
(void)({ const Value t60791[] = {K_30662, P14_30663, Value(x_30664), Value(w_30665), Value((h4_30672 + 0.8)), Value((w_30665 * 0.32)), top2_30671, made(SHAPE(555), {TX(292), Value((w_30665 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof_1661, undefined, t60791, uint32_t(8)); });
(void)({ const Value t60792[] = {K_30662, P14_30663, Value(x_30664), Value((w_30665 * 0.52)), Value(((h4_30672 + 0.8) + (w_30665 * 0.32))), wood4_30670, Value((w_30665 * 0.07))}; call(G.chigi_1662, undefined, t60792, uint32_t(7)); });
(void)({ const Value t60793 = P14_30663; ({ const Value t60794[] = {listed({listed({Value((x_30664 - (w_30665 * 0.24))), Value((h4_30672 + 1.0))}), listed({Value((x_30664 - (w_30665 * 0.02))), Value(((h4_30672 + 1.0) + (w_30665 * 0.12)))}), listed({Value(x_30664), Value(((h4_30672 + 1.1) + (w_30665 * 0.13)))}), listed({Value((x_30664 + (w_30665 * 0.02))), Value(((h4_30672 + 1.0) + (w_30665 * 0.12)))}), listed({Value((x_30664 + (w_30665 * 0.24))), Value((h4_30672 + 1.0))})}), top2_30671}; invoke(t60793, NM(129), SITE(38365), t60794, uint32_t(2)); }); });
(void)({ const Value t60795[] = {K_30662, P14_30663, Value((x_30664 - (w_30665 * 0.2))), Value((x_30664 + (w_30665 * 0.2))), Value((h4_30672 + 0.9)), Value(0.5)}; call(G.rope_1664, undefined, t60795, uint32_t(6)); });
(void)({ const Value t60796 = P14_30663; ({ const Value t60797[] = {Value((x_30664 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t60798[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_30667, undefined, t60798, uint32_t(1)); })}; invoke(t60796, NM(259), SITE(38366), t60797, uint32_t(5)); }); });
(void)({ const Value t60799 = P14_30663; ({ const Value t60800[] = {listed({listed({listed({Value(x_30664), Value((h4_30672 + 0.8))}), listed({Value((x_30664 + (0.04 * std::sin(num(get(K_30662, NM(90), SITE(38367))))))), Value(1.8)})})}), ({ const Value t60801[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_30667, undefined, t60801, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_30663, NM(361), SITE(38368))))))}; invoke(t60799, NM(372), SITE(38369), t60800, uint32_t(3)); }); });
if (!equal(get(o_30666, NM(1549), SITE(38370)), Value(false))) {
{
(void)({ const Value t60802[] = {K_30662, P14_30663, Value((x_30664 - (w_30665 * 0.62))), Value(1.0)}; call(G.komainu_3048, undefined, t60802, uint32_t(4)); });
(void)({ const Value t60803[] = {K_30662, P14_30663, Value((x_30664 + (w_30665 * 0.62))), Value((-1.0))}; call(G.komainu_3048, undefined, t60803, uint32_t(4)); });
}
}
return undefined;
}
// sx 102858
Value f3846(Value z_31553, Value A3_31522) { 
return ({ Value t63391 = get(A3_31522, NM(0), SITE(39610)); add(t63391, Value((num(z_31553) * num(get(A3_31522, NM(88), SITE(39611)))))); });
}
// function 102895
Value w3857(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_31596 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_31591 = c.fn->held_()[1]; const Value l_31589 = c.fn->held_()[2]; const Value e_31595 = c.fn->held_()[3];  Value v_31597 = c[0]; Value i_31598 = c[1]; 
while ((({ Value t63427 = h4_31596->v; less(t63427, Value((num(lengthOf(have2_31591, SITE(39620))) - 1.0)), 0); }) && less(element(have2_31591, add(h4_31596->v, Value(1.0))), i_31598, 2))) {
(h4_31596->v = Value((num(h4_31596->v) + 1.0)));
}
Value a2_31599 = element(have2_31591, h4_31596->v); Value b_31600 = element(have2_31591, ({ double t63428 = (num(lengthOf(have2_31591, SITE(39621))) - 1.0); Jmin(t63428, num(add(h4_31596->v, Value(1.0)))); }));
return ((less(i_31598, a2_31599, 2) || equal(a2_31599, b_31600)) ? element(element(l_31589, a2_31599), e_31595) : ({ const Value t63429[] = {element(element(l_31589, a2_31599), e_31595), element(element(l_31589, b_31600), e_31595), Value(({ double t63430 = (num(i_31598) - num(a2_31599)); (t63430 / (num(b_31600) - num(a2_31599))); }))}; call(G.mix_25, undefined, t63429, uint32_t(3)); }));
}
// X 103189
double f3911(Value v_31904, double x_31896, double tw_31852, double kE_31854) { 
return ((x_31896 + (tw_31852 / 2.0)) + (num(v_31904) * kE_31854));
}
// function 103320
Value w3931(const Call& c) { (void)c;   const Value P05_31995 = c.fn->held_()[0];  Value a2_32006 = c[0]; Value i_32007 = c[1]; 
return Value(std::fabs((num(a2_32006) - num(element(P05_31995, i_32007)))));
}
// rim4 103702
Value w4020(const Call& c) { (void)c;   const double N8_32505 = num(c.fn->held_()[0]); const Value M__32504 = c.fn->held_()[1];  Value f3_32512 = c[0]; Value dz_32513 = c[1]; Value t_32514 = c[2]; 
double a2_32515 = (((num(t_32514) / N8_32505) * 2.0) * M_PI); double c__32516 = std::cos(a2_32515); double i_32517 = std::sin(a2_32515);
return listed({({ Value t64672 = get(M__32504, NM(0), SITE(40268)); add(t64672, Value(((({ double t64671 = f4021(c__32516); (t64671 * num(get(M__32504, NM(32), SITE(40269)))); }) / 2.0) * num(f3_32512)))); }), ({ Value t64674 = get(M__32504, NM(33), SITE(40270)); add(t64674, Value(((({ double t64673 = f4021(i_32517); (t64673 * num(get(M__32504, NM(103), SITE(40271)))); }) / 2.0) * num(f3_32512)))); }), add(get(M__32504, NM(298), SITE(40272)), dz_32513)});
}
// function 103972
Value w4062(const Call& c) { (void)c;   const Value q2_32669 = c.fn->held_()[0]; const Value P14_32685 = c.fn->held_()[1];   
return ({ Value t65005; t65005 = ({ const Value t65006 = q2_32669; const Value t65007 = get(t65006, NM(117), SITE(40432)); if (t65007.none()) goto L65004; ({ const Value t65008[] = {P14_32685}; call(t65007, t65006, t65008, uint32_t(1)); }); }); L65004: t65005; });
}
// portrait 131664
Value f4207(Value el2_33619, Value i_33620, Value o_33621) { Globals& G = *now_; if (missing(o_33621)) o_33621 = Value(object()); 
Value out7_33622 = element(G.OUT3_3935, i_33620);
if (truthy(({ const Value t67407 = out7_33622; !truthy(t67407) ? t67407 : Value(!truthy(G.WRECKS2_3936)); }))) {
(void)({ const Value t67410 = ({ const Value t67408 = global(NM(1742), SITE(41670)); ({ const Value t67409[] = {G.shopwrecks_exports_3692}; invoke(t67408, NM(1743), SITE(41671), t67409, uint32_t(1)); }); }); ({ const Value t67411[] = {Value(function(w4208, "", 1, {el2_33619, o_33621, i_33620}, 2))}; invoke(t67410, NM(1232), SITE(41672), t67411, uint32_t(1)); }); });
}
Value r_33623 = ({ const Value t67412 = el2_33619; invoke(t67412, NM(36), SITE(41673), nullptr, uint32_t(0)); }); double d_33624 = Jmin(3.0, num(({ const Value t67413 = global(NM(1089), SITE(41674)); truthy(t67413) ? t67413 : Value(1.0); }))); Value w_33625 = get(r_33623, NM(51), SITE(41675)); Value h4_33626 = get(r_33623, NM(481), SITE(41676));
if ((!truthy(w_33625) || !truthy(h4_33626))) {
return undefined;
}
(void)({ const double t67414 = Jround((num(w_33625) * d_33624)); set(el2_33619, NM(51), Value(t67414), SITE(41677)); t67414; });
(void)({ const double t67415 = Jround((num(h4_33626) * d_33624)); set(el2_33619, NM(481), Value(t67415), SITE(41678)); t67415; });
Value x_33627 = ({ const Value t67416 = el2_33619; ({ const Value t67417[] = {TX(454)}; invoke(t67416, NM(722), SITE(41679), t67417, uint32_t(1)); }); }); Value a2_33628 = element(G.ART_1142, i_33620); Value q2_33629 = ({ Value t67423 = ({ const Value t67418 = get(a2_33628, NM(1740), SITE(41680)); !t67418.none() ? t67418 : get(a2_33628, NM(646), SITE(41681)); }); add(t67423, ({ const Value t67422 = ({ Value t67420; t67420 = ({ const Value t67421 = out7_33622; if (t67421.none()) goto L67419; element(t67421, 2.0); }); L67419: t67420; }); truthy(t67422) ? t67422 : Value(0.0); })); }); double l_33630 = ({ Value t67433 = ({ const Value t67424 = global(NM(39), SITE(41682)); ({ Arr* t67425 = array(2); t67425->push(({ const Value t67426 = get(a2_33628, NM(1744), SITE(41683)); !t67426.none() ? t67426 : get(a2_33628, NM(171), SITE(41684)); })); spread(t67425, ({ const Value t67427 = get(a2_33628, NM(1027), SITE(41685)); ({ const Value t67428[] = {Value(function(w4210, "", 1, {}, 2))}; invoke(t67427, NM(41), SITE(41686), t67428, uint32_t(1)); }); })); const Value t67425r = invoke(t67424, NM(411), SITE(41687), t67425->a, uint32_t(t67425->n)); keep(t67425); t67425r; }); }); (num(t67433) - num(({ const Value t67432 = ({ Value t67430; t67430 = ({ const Value t67431 = out7_33622; if (t67431.none()) goto L67429; element(t67431, 1.0); }); L67429: t67430; }); truthy(t67432) ? t67432 : Value(0.0); }))); }); double tall_33631 = ({ double t67440 = ({ Value t67435 = get(a2_33628, NM(481), SITE(41688)); (num(t67435) * (({ Value t67434 = get(a2_33628, NM(38), SITE(41689)); less(t67434, get(a2_33628, NM(481), SITE(41690)), 1); }) ? 1.1 : 1.03)); }); Jmax(t67440, (truthy(get(a2_33628, NM(904), SITE(41699))) ? ({ double t67439 = ({ double t67438 = ({ Value t67436 = get(get(a2_33628, NM(904), SITE(41691)), NM(33), SITE(41692)); (num(t67436) * std::cos(num(get(a2_33628, NM(745), SITE(41693))))); }); (t67438 + ({ Value t67437 = get(get(a2_33628, NM(904), SITE(41694)), NM(0), SITE(41695)); (num(t67437) * std::sin(num(get(a2_33628, NM(745), SITE(41696))))); })); }); (t67439 + (num(get(get(a2_33628, NM(904), SITE(41697)), NM(313), SITE(41698))) * 1.02)); }) : 0.0)); }); double k_33632 = ({ Value t67445 = ({ const Value t67441 = get(o_33621, NM(88), SITE(41700)); truthy(t67441) ? t67441 : Value(1000000000.0); }); double t67446 = ({ double t67442 = (truthy(get(o_33621, NM(1012), SITE(41701))) ? (num(w_33625) * 0.95) : (num(w_33625) - 4.0)); (t67442 / (num(q2_33629) - l_33630)); }); Jmin(Jmin(num(t67445), t67446), (({ double t67444 = (num(h4_33626) - 1.5); (t67444 - num(({ const Value t67443 = get(o_33621, NM(538), SITE(41702)); truthy(t67443) ? t67443 : Value(1.5); }))); }) / tall_33631)); });
(void)({ const Value t67447 = x_33627; ({ const Value t67448[] = {Value(d_33624), Value(d_33624)}; invoke(t67447, NM(122), SITE(41703), t67448, uint32_t(2)); }); });
double X_33633 = (((num(w_33625) - ((num(q2_33629) - l_33630) * k_33632)) / 2.0) - (l_33630 * k_33632)); double Y_33634 = (num(h4_33626) - num(({ const Value t67449 = get(o_33621, NM(538), SITE(41704)); truthy(t67449) ? t67449 : Value(1.5); }))); Value opt_33635 = made(SHAPE(608), {get(o_33621, NM(92), SITE(41705)), get(o_33621, NM(1065), SITE(41706)), Value(false), ({ const Value t67451 = get(o_33621, NM(393), SITE(41707)); truthy(t67451) ? t67451 : ({ const Value t67450[] = {i_33620}; call(G.worn_1101, undefined, t67450, uint32_t(1)); }); }), Value(!!truthy(get(o_33621, NM(1012), SITE(41708)))), Value(less(({ const Value t67452 = get(o_33621, NM(88), SITE(41709)); truthy(t67452) ? t67452 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t67453 = get(o_33621, NM(88), SITE(41710)); truthy(t67453) ? t67453 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_33621, NM(1012), SITE(41711)))) {
(void)f4205(x_33627, i_33620, X_33633, Y_33634, k_33632, w_33625, d_33624, opt_33635, get(o_33621, NM(538), SITE(41712)));
}
if (truthy(({ const Value t67454 = out7_33622; !truthy(t67454) ? t67454 : G.WRECKS2_3936; }))) {
(void)({ const Value t67457 = ({ const Value t67455 = G.WRECKS2_3936; ({ const Value t67456[] = {x_33627, Value(k_33632)}; invoke(t67455, NM(1745), SITE(41713), t67456, uint32_t(2)); }); }); ({ const Value t67458[] = {Value(X_33633), Value(Y_33634), Value(function(w4211, "", 1, {out7_33622, a2_33628}, 2))}; invoke(t67457, NM(6), SITE(41714), t67458, uint32_t(3)); }); });
}
(void)f1568(x_33627, i_33620, Value(X_33633), Value(Y_33634), Value(k_33632), opt_33635);
return made(SHAPE(609), {x_33627, Value(k_33632), w_33625, h4_33626, a2_33628, q2_33629, Value(l_33630)});
}
// function 141441
Value w4480(const Call& c) { (void)c;     Value x_34641 = c[0]; 
return get(x_34641, NM(304), SITE(44261));
}
// wearRun 141707
Value f4511(Value s2_34741, Value e_34742, Value car3_34743, Value res_34744, Value start3_34745, Value notes_34746) { Globals& G = *now_; 
Value c2_34747 = ({ const Value t70598 = ({ Value t70597 = G.CARS3_4135; element(t70597, get(car3_34743, NM(302), SITE(44707))); }); truthy(t70598) ? t70598 : made(SHAPE(722), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_34748 = ({ double t70607 = ({ double t70606 = ({ double t70604 = Jpow(({ Value t70602 = ({ Value t70600 = get(({ Value t70599 = G.T3_4140; element(t70599, get(car3_34743, NM(302), SITE(44708))); }), NM(1774), SITE(44709)); element(t70600, get(e_34742, NM(1308), SITE(44710))); }); (num(t70602) / num(element(get(({ Value t70601 = G.T3_4140; element(t70601, get(car3_34743, NM(302), SITE(44711))); }), NM(1774), SITE(44712)), 2.0))); }), 0.7); (t70604 * num(({ Value t70603 = G.LEVELWEAR_4165; element(t70603, get(s2_34741, NM(537), SITE(44713))); }))); }); (t70606 * num(({ const Value t70605[] = {car3_34743}; call(G.spare3_4239, undefined, t70605, uint32_t(1)); }))); }); (t70607 * (truthy(get(e_34742, NM(1915), SITE(44714))) ? 0.8 : 1.0)); }); Value ty_34749 = ({ Value t70608 = G.TYRES2_4149; element(t70608, get(get(car3_34743, NM(1824), SITE(44715)), NM(9), SITE(44716))); }); Value out7_34751 = made(SHAPE(723), {Value(false), TX(26)}); double newEng_34752 = (less(get(car3_34743, NM(1470), SITE(44717)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_34753 = f4512(TX(1121), get(res_34744, NM(1780), SITE(44718)), start3_34745); double dB_34754 = f4512(TX(2547), get(res_34744, NM(1800), SITE(44719)), start3_34745); double dT_34755 = f4512(TX(2863), get(res_34744, NM(1824), SITE(44720)), start3_34745);
(void)({ const double t70618 = Jmax(0.0, ({ double t70617 = (num(get(car3_34743, NM(1780), SITE(44721))) - dE_34753); (t70617 - ({ double t70616 = (({ double t70614 = ({ double t70612 = ({ double t70610 = (num(get(c2_34747, NM(1880), SITE(44722))) * k_34748); (t70610 * num(({ const Value t70609[] = {car3_34743, TX(2571)}; call(G.wearOf_4197, undefined, t70609, uint32_t(2)); }))); }); (t70612 * num(({ const Value t70611[] = {car3_34743}; call(G.mixWear_4210, undefined, t70611, uint32_t(1)); }))); }); (t70614 * num(({ const Value t70613 = get(car3_34743, NM(1809), SITE(44723)); truthy(t70613) ? t70613 : Value(1.0); }))); }) * newEng_34752); (t70616 * (truthy(({ const Value t70615 = get(e_34742, NM(1294), SITE(44724)); !truthy(t70615) ? t70615 : Value(!truthy(get(e_34742, NM(1979), SITE(44725)))); })) ? 1.5 : 1.0)); })); })); set(car3_34743, NM(1780), Value(t70618), SITE(44726)); t70618; });
(void)({ const double t70622 = Jmax(0.0, ({ double t70621 = (num(get(car3_34743, NM(1800), SITE(44727))) - dB_34754); (t70621 - ({ double t70620 = ((0.38 * k_34748) * num(get(ty_34749, NM(1999), SITE(44728)))); (t70620 * num(({ const Value t70619[] = {car3_34743, TX(387)}; call(G.wearOf_4197, undefined, t70619, uint32_t(2)); }))); })); })); set(car3_34743, NM(1800), Value(t70622), SITE(44729)); t70622; });
(void)({ const double t70624 = Jmax(0.0, ({ Value t70623 = get(car3_34743, NM(1808), SITE(44730)); (num(t70623) - ((0.85 * k_34748) * num(get(ty_34749, NM(1999), SITE(44731))))); })); set(car3_34743, NM(1808), Value(t70624), SITE(44732)); t70624; });
if (truthy(get(c2_34747, NM(1807), SITE(44733)))) {
(void)({ const double t70625 = Jmax(0.0, (num(get(car3_34743, NM(1810), SITE(44734))) - (0.35 * k_34748))); set(car3_34743, NM(1810), Value(t70625), SITE(44735)); t70625; });
}
if (truthy(get(res_34744, NM(1810), SITE(44736)))) {
(void)({ const double t70626 = 0.0; set(car3_34743, NM(1810), Value(t70626), SITE(44737)); t70626; });
}
(void)({ Value t70629 = get(car3_34743, NM(1824), SITE(44742)); ({ const double t70628 = (truthy(get(res_34744, NM(1939), SITE(44741))) ? 0.0 : Jmax(0.0, ({ Value t70627 = get(get(car3_34743, NM(1824), SITE(44738)), NM(37), SITE(44739)); (num(t70627) - Jmax((dT_34755 * 0.5), (100.0 / num(get(ty_34749, NM(848), SITE(44740)))))); }))); set(t70629, NM(37), Value(t70628), SITE(44743)); t70628; }); });
if (less(get(res_34744, NM(1918), SITE(44744)), Value(0.0), 1)) {
{
(void)({ const double t70633 = Jmax(0.0, num(({ const Value t70630[] = {Value(({ Value t70632 = ({ const Value t70631 = get(car3_34743, NM(189), SITE(44745)); truthy(t70631) ? t70631 : Value(0.0); }); (num(t70632) - (num(get(res_34744, NM(1918), SITE(44746))) / 0.3)); }))}; call(G.r2_4121, undefined, t70630, uint32_t(1)); }))); set(car3_34743, NM(189), Value(t70633), SITE(44747)); t70633; });
(void)({ const bool t70634 = true; set(e_34742, NM(2000), Value(t70634), SITE(44748)); t70634; });
}
}
if (less(get(car3_34743, NM(1470), SITE(44749)), Value(800.0), 0)) {
(void)({ const bool t70635 = true; set(car3_34743, NM(2001), Value(t70635), SITE(44750)); t70635; });
}
if (((dE_34753 > 4.0) && !truthy(get(car3_34743, NM(1818), SITE(44751))))) {
{
(void)({ const Value t70636 = notes_34746; ({ const Value t70637[] = {TX(3088)}; invoke(t70636, NM(5), SITE(44752), t70637, uint32_t(1)); }); });
}
}
if (((dB_34754 > 4.0) && !truthy(get(car3_34743, NM(1818), SITE(44753))))) {
(void)({ const Value t70638 = notes_34746; ({ const Value t70639[] = {TX(3089)}; invoke(t70638, NM(5), SITE(44754), t70639, uint32_t(1)); }); });
}
if (truthy(({ const bool t70641 = (less(get(car3_34743, NM(1780), SITE(44755)), Value(0.0), 1) && less(get(car3_34743, NM(1780), SITE(44756)), Value(22.0), 0)); !t70641 ? Value(t70641) : ({ const Value t70640[] = {s2_34741, Value(((22.0 - num(get(car3_34743, NM(1780), SITE(44757)))) / 130.0))}; call(G.hit_4131, undefined, t70640, uint32_t(2)); }); }))) {
(void)({ const double t70642 = 0.0; set(car3_34743, NM(1780), Value(t70642), SITE(44758)); t70642; });
}
if (truthy(get(car3_34743, NM(1818), SITE(44759)))) {
{
Value t_34758 = ({ const Value t70643 = G.W5_4340; ({ const Value t70644[] = {s2_34741, car3_34743, TX(15)}; invoke(t70643, NM(1792), SITE(44760), t70644, uint32_t(3)); }); });
(void)({ const Value t70648 = glue({TX(3065), ({ const Value t70647 = get(({ Value t70645 = G.DOOMED_159; element(t70645, get(car3_34743, NM(1818), SITE(44761))); }), NM(1694), SITE(44762)); truthy(t70647) ? t70647 : get(({ Value t70646 = G.DOOMED_159; element(t70646, get(car3_34743, NM(1818), SITE(44763))); }), NM(617), SITE(44764)); }), TX(3090)}); set(out7_34751, NM(1993), t70648, SITE(44765)); t70648; });
(void)({ const bool t70649 = true; set(out7_34751, NM(881), Value(t70649), SITE(44766)); t70649; });
(void)({ const Value t70650 = notes_34746; ({ const Value t70651[] = {t_34758}; invoke(t70650, NM(5), SITE(44767), t70651, uint32_t(1)); }); });
return out7_34751;
}
}
{
Value t_34759 = ({ const Value t70652 = G.W5_4340; ({ const Value t70653[] = {s2_34741, car3_34743}; invoke(t70652, NM(1102), SITE(44768), t70653, uint32_t(2)); }); });
if (truthy(t_34759)) {
(void)({ const Value t70654 = notes_34746; ({ const Value t70655[] = {t_34759}; invoke(t70654, NM(5), SITE(44769), t70655, uint32_t(1)); }); });
}
}
for (Walk t70656(listed({listed({TX(1121), TX(1121), listed({TX(3091), TX(3092), TX(3093)})}), listed({TX(2547), TX(2547), listed({TX(3094), TX(3095)})}), listed({TX(2548), TX(2548), listed({TX(3096), TX(3097)})})})); t70656.next();) { const Value t70657 = listOf(t70656.now()); Value f3_34760 = element(t70657, 0.0); Value name_34761 = element(t70657, 1.0); Value what_34762 = element(t70657, 2.0);
if ((less(element(car3_34743, f3_34760), Value(0.0), 2) && !truthy(get(out7_34751, NM(1993), SITE(44770))))) {
{
(void)({ const Value t70658 = glue({TX(3065), name_34761, TX(3090)}); set(out7_34751, NM(1993), t70658, SITE(44771)); t70658; });
(void)({ const bool t70659 = true; set(out7_34751, NM(881), Value(t70659), SITE(44772)); t70659; });
(void)({ const Value t70660 = notes_34746; ({ const Value t70661[] = {({ const Value t70662[] = {s2_34741, add(TX(3098), f3_34760), what_34762}; call(G.say2_4133, undefined, t70662, uint32_t(3)); })}; invoke(t70660, NM(5), SITE(44773), t70661, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_34743, NM(1780), SITE(44774)), Value(0.0), 1) && less(get(car3_34743, NM(1780), SITE(44775)), Value(15.0), 0)) && !truthy(get(car3_34743, NM(1382), SITE(44776))))) {
{
(void)({ const bool t70663 = true; set(car3_34743, NM(1382), Value(t70663), SITE(44777)); t70663; });
(void)({ const Value t70664 = notes_34746; ({ const Value t70665[] = {TX(3099)}; invoke(t70664, NM(5), SITE(44778), t70665, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t70667 = ({ const bool t70666 = less(get(car3_34743, NM(1810), SITE(44779)), Value(0.0), 2); !t70666 ? Value(t70666) : get(c2_34747, NM(1807), SITE(44780)); }); !truthy(t70667) ? t70667 : Value(!truthy(get(car3_34743, NM(2002), SITE(44781)))); }))) {
{
(void)({ const bool t70668 = true; set(car3_34743, NM(2002), Value(t70668), SITE(44782)); t70668; });
(void)({ const Value t70669 = notes_34746; ({ const Value t70670[] = {TX(3100)}; invoke(t70669, NM(5), SITE(44783), t70670, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t70671 = get(c2_34747, NM(1807), SITE(44784)); !truthy(t70671) ? t70671 : Value(less(get(car3_34743, NM(1810), SITE(44785)), Value(0.0), 1)); }))) {
(void)({ const bool t70672 = false; set(car3_34743, NM(2002), Value(t70672), SITE(44786)); t70672; });
}
if (less(get(car3_34743, NM(1780), SITE(44787)), Value(30.0), 1)) {
(void)({ const bool t70673 = false; set(car3_34743, NM(1382), Value(t70673), SITE(44788)); t70673; });
}
if (less(get(res_34744, NM(2003), SITE(44789)), Value(0.0), 1)) {
{
(void)({ const bool t70674 = true; set(out7_34751, NM(881), Value(t70674), SITE(44790)); t70674; });
(void)f4513(s2_34741, e_34742, car3_34743, num(get(res_34744, NM(2003), SITE(44791))), notes_34746, out7_34751);
}
}
return out7_34751;
}
// function 143053
Value w4615(const Call& c) { (void)c;     Value __35126 = c[0]; Value q2_35127 = c[1]; 
return q2_35127;
}
// function 143136
Value w4620(const Call& c) { (void)c;   const Value w_35154 = c.fn->held_()[0]; const Value k_35151 = c.fn->held_()[1]; const double top2_35159 = num(c.fn->held_()[2]); const Value X_35152 = c.fn->held_()[3]; const Value P14_35149 = c.fn->held_()[4];  Value p2_35176 = c[0]; 
double L2_35177 = (num(w_35154) / num(k_35151)); double up6_35178 = (top2_35159 / num(k_35151));
{ double a2_35179 = (Jmod((num(({ const Value t72101[] = {get(P14_35149, NM(127), SITE(46024))}; call(X_35152, undefined, t72101, uint32_t(1)); })) / num(k_35151)), 1.4) - 1.4);
for (; (a2_35179 < L2_35177); (void)(a2_35179 = (a2_35179 + 1.4))) {
{
(void)({ const Value t72102 = p2_35176; ({ const Value t72103[] = {Value(a2_35179), Value(0.0), Value(0.1), Value(up6_35178), TX(3527), Value(0.0)}; invoke(t72102, NM(313), SITE(46025), t72103, uint32_t(6)); }); });
if ((up6_35178 > 0.5)) {
(void)({ const Value t72104 = p2_35176; ({ const Value t72105[] = {listed({listed({Value((a2_35179 + 0.05)), Value(0.0)}), listed({Value((a2_35179 + 0.75)), Value(Jmin(up6_35178, 0.75))}), listed({Value((a2_35179 + 1.45)), Value(0.0)})}), TX(3528), Value(0.05)}; invoke(t72104, NM(330), SITE(46026), t72105, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t72106 = p2_35176; ({ const Value t72107[] = {Value(0.0), Value(0.0), Value(L2_35177), Value(0.1), TX(3529)}; invoke(t72106, NM(313), SITE(46027), t72107, uint32_t(5)); }); });
return undefined;
}
// function 143240
Value w4654(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35225 = c[0]; 
return ({ const Value t72207[] = {p3_35225}; call(G.can4_3739, undefined, t72207, uint32_t(1)); });
}
// function 143278
Value w4666(const Call& c) { (void)c;     Value p2_35260 = c[0]; 
(void)({ const Value t72288 = p2_35260; ({ const Value t72289[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3531), Value(0.02)}; invoke(t72288, NM(133), SITE(46126), t72289, uint32_t(6)); }); });
(void)({ const Value t72290 = p2_35260; ({ const Value t72291[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3531)}; invoke(t72290, NM(702), SITE(46127), t72291, uint32_t(2)); }); });
(void)({ const Value t72292 = p2_35260; ({ const Value t72293[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3531), Value(0.026)}; invoke(t72292, NM(133), SITE(46128), t72293, uint32_t(6)); }); });
return undefined;
}
// plan4 143736
Value f4678(Value i_35325, Value V3_35326, Value stage2_35327) { Globals& G = *now_; 
Value A3_35328 = element(G.ART_1142, i_35325); double left_35329 = ({ double t72428 = (-num(get(V3_35326, NM(1036), SITE(46244)))); (t72428 / num(get(V3_35326, NM(88), SITE(46245)))); }); Value n3_35331 = get(A3_35328, NM(646), SITE(46246)); Value W6_35332 = Value(array()); double cx_35334 = ({ double t72430 = ({ Value t72429 = element(get(stage2_35327, NM(2041), SITE(46247)), 0.0); (num(t72429) - num(get(V3_35326, NM(1036), SITE(46248)))); }); (t72430 / num(get(V3_35326, NM(88), SITE(46249)))); }); Value S37_35335 = made(SHAPE(755), {TX(1931)});
(void)f4680(TX(3610), Value(cx_35334), 0.0, TX(3488), ({ Obj* t72431 = object(2); t72431->put(NM(326), listed({Value(0.98), Value(1.6)})); copyInto(t72431, S37_35335); Value{t72431}; }), W6_35332);
(void)f4680(TX(652), Value((cx_35334 + 0.05)), 1.6, TX(3610), ({ Obj* t72432 = object(2); t72432->put(NM(326), listed({Value(0.29), Value(0.34)})); copyInto(t72432, S37_35335); Value{t72432}; }), W6_35332);
(void)f4680(TX(3611), Value((cx_35334 + 0.385)), 1.6, TX(3610), ({ Obj* t72433 = object(2); t72433->put(NM(326), listed({Value(0.29), Value(0.095)})); copyInto(t72433, S37_35335); Value{t72433}; }), W6_35332);
(void)f4680(TX(3491), Value((cx_35334 + 0.69)), 1.6, TX(3610), ({ Obj* t72434 = object(2); t72434->put(NM(326), listed({Value(0.27), Value(0.17)})); copyInto(t72434, S37_35335); Value{t72434}; }), W6_35332);
(void)f4680(TX(208), Value((cx_35334 + 1.1)), 0.0, TX(3488), made(SHAPE(186), {listed({Value(0.98), Value(1.2)})}), W6_35332);
double wl_35336 = ({ double t72436 = ({ Value t72435 = element(get(stage2_35327, NM(454), SITE(46250)), 0.0); (num(t72435) - num(get(V3_35326, NM(1036), SITE(46251)))); }); (t72436 / num(get(V3_35326, NM(88), SITE(46252)))); }); double wr_35337 = ({ double t72439 = ({ Value t72438 = ({ Value t72437 = element(get(stage2_35327, NM(454), SITE(46253)), 0.0); add(t72437, element(get(stage2_35327, NM(454), SITE(46254)), 2.0)); }); (num(t72438) - num(get(V3_35326, NM(1036), SITE(46255)))); }); (t72439 / num(get(V3_35326, NM(88), SITE(46256)))); }); double wx_35338 = (cx_35334 + 1.12); double room7_35339 = Jmax(0.42, Jmin(1.5, ((wl_35336 - 0.12) - wx_35338)));
(void)f4680(TX(3495), Value(wx_35338), 1.92, TX(1089), made(SHAPE(186), {listed({Value(room7_35339), Value(0.92)})}), W6_35332);
(void)f4680(TX(3612), Value(wx_35338), 1.87, TX(1089), made(SHAPE(186), {listed({Value(room7_35339), Value(0.05)})}), W6_35332);
(void)f4680(TX(921), Value(((wx_35338 + (room7_35339 * 0.5)) - 0.18)), 1.92, TX(3612), made(SHAPE(186), {listed({Value(0.36), Value(0.32)})}), W6_35332);
(void)({ double t72446 = ({ double t72442 = ({ double t72441 = ({ Value t72440 = get(V3_35326, NM(808), SITE(46257)); (num(t72440) - num(element(get(stage2_35327, NM(454), SITE(46258)), 1.0))); }); (t72441 - num(element(get(stage2_35327, NM(454), SITE(46259)), 3.0))); }); (t72442 / num(get(V3_35326, NM(88), SITE(46260)))); }); f4680(TX(1530), Value(wl_35336), t72446, TX(1089), ({ Obj* t72443 = object(2); t72443->put(NM(326), listed({Value(({ Value t72444 = element(get(stage2_35327, NM(454), SITE(46261)), 2.0); (num(t72444) / num(get(V3_35326, NM(88), SITE(46262)))); })), Value(({ Value t72445 = element(get(stage2_35327, NM(454), SITE(46263)), 3.0); (num(t72445) / num(get(V3_35326, NM(88), SITE(46264)))); }))})); copyInto(t72443, S37_35335); Value{t72443}; }), W6_35332); });
(void)({ double t72447 = Jmax((wr_35337 + 0.1), num(add(n3_35331, Value(0.28)))); f4680(TX(3613), Value(t72447), 2.3, TX(1089), made(SHAPE(186), {listed({Value(0.62), Value(0.42)})}), W6_35332); });
(void)({ double t72448 = (Jmax((wr_35337 + 0.1), num(add(n3_35331, Value(0.28)))) + 0.1); f4680(TX(3614), Value(t72448), 1.86, TX(1089), made(SHAPE(186), {listed({Value(0.3), Value(0.32)})}), W6_35332); });
(void)({ Value t72449 = add(n3_35331, Value(0.3)); f4680(TX(3615), t72449, 0.0, TX(3488), made(SHAPE(186), {listed({Value(0.34), Value(0.8)})}), W6_35332); });
(void)({ Value t72451 = add(n3_35331, Value(0.7)); f4680(TX(808), t72451, 0.0, TX(3488), ({ Obj* t72450 = object(3); t72450->put(NM(326), listed({Value(0.62), Value(1.13)})); t72450->put(NM(1353), Value(1.0)); copyInto(t72450, S37_35335); Value{t72450}; }), W6_35332); });
(void)({ Value t72453 = add(n3_35331, Value(1.52)); f4680(TX(1242), t72453, 1.64, TX(1089), ({ Obj* t72452 = object(2); t72452->put(NM(326), listed({Value(0.34), Value(0.34)})); copyInto(t72452, S37_35335); Value{t72452}; }), W6_35332); });
(void)({ Value t72455 = add(n3_35331, Value(1.62)); f4680(TX(3616), t72455, 0.0, TX(3488), ({ Obj* t72454 = object(3); t72454->put(NM(326), listed({Value(0.64), Value(1.4)})); t72454->put(NM(1353), Value(1.0)); copyInto(t72454, S37_35335); Value{t72454}; }), W6_35332); });
(void)({ Value t72456 = add(n3_35331, Value(1.98)); f4680(TX(3617), t72456, 1.72, TX(1089), made(SHAPE(186), {listed({Value(0.42), Value(0.3)})}), W6_35332); });
(void)({ Value t72458 = add(n3_35331, Value(2.86)); f4680(TX(3509), t72458, 0.7, TX(1089), ({ Obj* t72457 = object(1); copyInto(t72457, S37_35335); Value{t72457}; }), W6_35332); });
(void)f4680(TX(1161), Value((cx_35334 + 1.2)), 1.0, TX(341), made(SHAPE(186), {listed({Value(0.0), Value(0.0)})}), W6_35332);
return made(SHAPE(756), {({ const Value t72459 = W6_35332; ({ const Value t72460[] = {Value(function(w4681, "", 1, {}, 2))}; invoke(t72459, NM(4), SITE(46265), t72460, uint32_t(1)); }); }), ({ const Value t72461 = global(NM(2), SITE(46266)); ({ const Value t72462[] = {({ const Value t72463 = W6_35332; ({ const Value t72464[] = {Value(function(w4682, "", 1, {}, 2))}; invoke(t72463, NM(41), SITE(46267), t72464, uint32_t(1)); }); })}; invoke(t72461, NM(1062), SITE(46268), t72462, uint32_t(1)); }); }), Value((num(get(A3_35328, NM(171), SITE(46269))) - 0.3)), add(n3_35331, Value(0.3)), Value((num(({ Value t72465 = get(A3_35328, NM(171), SITE(46270)); add(t72465, get(A3_35328, NM(646), SITE(46271))); })) / 2.0)), Value(left_35329), Value((left_35329 + ({ Value t72466 = get(V3_35326, NM(32), SITE(46272)); (num(t72466) / num(get(V3_35326, NM(88), SITE(46273)))); }))), add(n3_35331, Value(2.64)), Value(cx_35334)});
}
Value w4678(const Call& c) { (void)c;  return Value(f4678(c[0], c[1], c[2])); }
// function 144543
Value w4756(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35550 = c.fn->held_()[0];  Value p2_35626 = c[0]; 
(void)({ const Value t73036 = p2_35626; ({ const Value t73037[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(3698)}; invoke(t73036, NM(313), SITE(46601), t73037, uint32_t(5)); }); });
(void)({ const Value t73038 = p2_35626; ({ const Value t73039[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(3725)}; invoke(t73038, NM(313), SITE(46602), t73039, uint32_t(5)); }); });
(void)({ const Value t73040 = p2_35626; ({ const Value t73041[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(3726), Value(0.0)}; invoke(t73040, NM(284), SITE(46603), t73041, uint32_t(6)); }); });
Value C3_35627 = TX(3727); Value q3_35628 = ({ const Value t73044 = ({ Value t73043 = G.SAID_4447; element(t73043, ({ const Value t73042 = get(s2_35550, NM(2063), SITE(46604)); !t73042.none() ? t73042 : Value(0.0); })); }); ({ const Value t73045[] = {TX(502)}; invoke(t73044, NM(45), SITE(46605), t73045, uint32_t(1)); }); });
(void)({ const Value t73046 = p2_35626; ({ const Value t73047[] = {element(q3_35628, 0.0), Value(0.43), Value(0.45), Value(0.095), C3_35627}; invoke(t73046, NM(89), SITE(46606), t73047, uint32_t(5)); }); });
(void)({ const Value t73048 = p2_35626; ({ const Value t73049[] = {element(q3_35628, 1.0), Value(0.43), Value(0.33), Value(0.095), C3_35627}; invoke(t73048, NM(89), SITE(46607), t73049, uint32_t(5)); }); });
(void)({ const Value t73050 = p2_35626; ({ const Value t73051[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(3728), Value(0.008)}; invoke(t73050, NM(330), SITE(46608), t73051, uint32_t(3)); }); });
(void)({ const Value t73052 = p2_35626; ({ const Value t73053[] = {TX(3729), Value(0.2), Value(0.17), Value(0.06), TX(3730)}; invoke(t73052, NM(89), SITE(46609), t73053, uint32_t(5)); }); });
(void)({ const Value t73054 = p2_35626; ({ const Value t73055[] = {TX(3731), Value(0.2), Value(0.1), Value(0.06), TX(3730)}; invoke(t73054, NM(89), SITE(46610), t73055, uint32_t(5)); }); });
(void)({ const Value t73056 = p2_35626; ({ const Value t73057[] = {TX(3732), Value(0.2), Value(0.03), Value(0.06), TX(3730)}; invoke(t73056, NM(89), SITE(46611), t73057, uint32_t(5)); }); });
{ double n3_35629 = 0.0;
for (; ({ double t73060 = n3_35629; less(Value(t73060), ({ const Value t73059 = get(s2_35550, NM(2064), SITE(46612)); truthy(t73059) ? t73059 : Value(1.0); }), 0); }); (n3_35629 = (n3_35629 + 1.0))) {
{
double a2_35630 = ({ double t73061 = (0.46 + (n3_35629 * 0.035)); (t73061 + (double(i32((n3_35629 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_35629, 5.0) == 4.0)) {
(void)({ const Value t73062 = p2_35626; ({ const Value t73063[] = {listed({listed({Value((a2_35630 - 0.13)), Value(0.07)}), listed({Value((a2_35630 - 0.02)), Value(0.15)})}), C3_35627, Value(0.008)}; invoke(t73062, NM(330), SITE(46613), t73063, uint32_t(3)); }); });
} else {
(void)({ const Value t73064 = p2_35626; ({ const Value t73065[] = {listed({listed({Value(a2_35630), Value(0.06)}), listed({Value((a2_35630 + 0.004)), Value(0.16)})}), C3_35627, Value(0.008)}; invoke(t73064, NM(330), SITE(46614), t73065, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t73066 = p2_35626; ({ const Value t73067[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(3733)}; invoke(t73066, NM(313), SITE(46615), t73067, uint32_t(5)); }); });
(void)({ const Value t73068 = p2_35626; ({ const Value t73069[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(3734)}; invoke(t73068, NM(313), SITE(46616), t73069, uint32_t(5)); }); });
return undefined;
}
// function 144731
Value w4777(const Call& c) { (void)c;   const Value z_35667 = c.fn->held_()[0]; const Value t_35661 = c.fn->held_()[1]; const Value d_35662 = c.fn->held_()[2];  Value p3_35673 = c[0]; 
(void)({ const Value t73238 = p3_35673; ({ const Value t73239[] = {TX(3771), Value(0.0), f4772(listed({Value(84.0), Value(64.0), Value(48.0)}), d_35662), Value(0.03)}; invoke(t73238, NM(285), SITE(46686), t73239, uint32_t(4)); }); });
if (!equal(z_35667, TX(3772))) {
for (Walk t73240(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t73240.next();) { const Value t73241 = listOf(t73240.now()); Value a2_35674 = element(t73241, 0.0); Value b_35675 = element(t73241, 1.0); Value r_35676 = element(t73241, 2.0);
(void)({ const Value t73242 = p3_35673; ({ const Value t73243[] = {add(a2_35674, Value((0.005 * std::sin(num(add(t_35661, Value((num(b_35675) * 9.0)))))))), b_35675, r_35676, f4772((equal(z_35667, TX(3773)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_35667, TX(3770)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_35662), Value(0.0)}; invoke(t73242, NM(133), SITE(46687), t73243, uint32_t(5)); }); });
}
}
if ((equal(z_35667, TX(3770)) || equal(z_35667, TX(3774)))) {
{ double n3_35677 = 0.0;
for (; (n3_35677 < 6.0); (n3_35677 = (n3_35677 + 1.0))) {
(void)({ const Value t73245 = p3_35673; ({ const Value t73246[] = {Value(((-0.16) + (n3_35677 * 0.06))), Value((0.44 + (Jmod((n3_35677 * 5.0), 4.0) * 0.045))), Value(0.014), f4772(listed({Value(190.0), Value(52.0), Value(38.0)}), d_35662), Value(0.0)}; invoke(t73245, NM(133), SITE(46688), t73246, uint32_t(5)); }); });
} }
}
return undefined;
}
// at 145085
Value w4810(const Call& c) { (void)c;   const Value a2_35802 = c.fn->held_()[0]; const double h4_35801 = num(c.fn->held_()[1]);  Value t_35803 = c[0]; 
Value q2_35804 = ({ const Value t73470 = a2_35802; ({ const Value t73471[] = {t_35803}; invoke(t73470, NM(6), SITE(46816), t73471, uint32_t(1)); }); });
return ({ Obj* t73472 = object(2); copyInto(t73472, q2_35804); t73472->put(NM(907), ({ Obj* t73473 = object(2); copyInto(t73473, get(q2_35804, NM(907), SITE(46817))); t73473->put(NM(104), Value(h4_35801)); Value{t73473}; })); Value{t73472}; });
}
// function 146600
Value w4925(const Call& c) { (void)c;   const Value t_36122 = c.fn->held_()[0];  Value p2_36141 = c[0]; 
double a2_36142 = (0.16 * std::sin((num(t_36122) * 0.5)));
(void)({ const Value t74702 = p2_36141; ({ const Value t74703[] = {Value(a2_36142), Value(0.0), Value(function(w4926, "", 1, {t_36122}, 2)), Value(0.0), Value(((std::cos((num(t_36122) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t74702, NM(546), SITE(47478), t74703, uint32_t(6)); }); });
return undefined;
}
// function 147625
Value w5018(const Call& c) { (void)c;   const Value G14_36413 = c.fn->held_()[0];  Value p_36431 = c[0]; 
return ({ const Value t75353 = p_36431; ({ const Value t75354[] = {add(get(G14_36413, NM(646), SITE(47842)), Value(0.1)), Value(1.36), Value(function(w5019, "", 1, {}, 2))}; invoke(t75353, NM(546), SITE(47843), t75354, uint32_t(3)); }); });
}
// passes 147905
Value f5111(Value G14_36694, double a2_36695, double b_36696, double c2_36697, double d_36698) { 
Value x02_36699 = get(G14_36694, NM(171), SITE(48202)); Value x12_36700 = get(G14_36694, NM(646), SITE(48203)); double go4_36701 = Jmin((num(get(G14_36694, NM(11), SITE(48204))) * 0.74), (2.35 * (b_36696 - a2_36695))); double top2_36702 = Jmin(({ Value t75878 = get(G14_36694, NM(543), SITE(48205)); (num(t75878) - (truthy(get(G14_36694, NM(1148), SITE(48206))) ? 0.3 : 0.2)); }), 1.72); double low9_36703 = Jmax(num(add(get(G14_36694, NM(642), SITE(48207)), Value(0.16))), 0.5); double m3_36704 = ((top2_36702 + low9_36703) / 2.0); Value tall_36705 = (less(get(G14_36694, NM(543), SITE(48209)), Value(2.1), 1) ? Value(2.0) : add(get(G14_36694, NM(543), SITE(48208)), Value(0.3))); Value from3_36706 = add(x02_36699, Value((equal(get(G14_36694, NM(9), SITE(48212)), TX(1298)) ? (num(get(G14_36694, NM(11), SITE(48210))) * 0.29) : ((num(get(G14_36694, NM(11), SITE(48211))) - go4_36701) * 0.1)))); double back4_36707 = (num(x12_36700) - (go4_36701 * 0.98));
return made(SHAPE(849), {Value(top2_36702), Value(low9_36703), Value(function(w5112, "at", 1, {Value(b_36696), Value(a2_36695), from3_36706, Value(go4_36701), Value(top2_36702), G14_36694, x02_36699, x12_36700, tall_36705, Value(m3_36704), Value(c2_36697), Value(d_36698), Value(back4_36707), Value(low9_36703)}, 0))});
}
// function 148032
Value w5132(const Call& c) { (void)c;   const double l_36829 = num(c.fn->held_()[0]); const double W6_36831 = num(c.fn->held_()[1]); const Value high4_36821 = c.fn->held_()[2]; const double r_36830 = num(c.fn->held_()[3]); const Value V3_36816 = c.fn->held_()[4]; const Value G14_36820 = c.fn->held_()[5]; const Value k_36826 = c.fn->held_()[6]; const Value wx_36822 = c.fn->held_()[7];  Value p2_36832 = c[0]; 
(void)({ const Value t76054 = p2_36832; ({ const Value t76055[] = {Value(l_36829), Value(0.42), Value(W6_36831), Value((num(high4_36821) - 0.42)), ({ const Value t76056 = p2_36832; ({ const Value t76057[] = {Value(0.0), Value(0.42), Value(0.0), high4_36821, listed({Value(0.0), TX(2429)}), listed({Value(0.5), TX(2424)}), listed({Value(1.0), TX(1562)})}; invoke(t76056, NM(362), SITE(48350), t76057, uint32_t(7)); }); }), Value(0.0)}; invoke(t76054, NM(313), SITE(48351), t76055, uint32_t(6)); }); });
{ double a2_36836 = (std::ceil((l_36829 / 1.15)) * 1.15);
for (; (a2_36836 < r_36830); (void)(a2_36836 = (a2_36836 + 1.15))) {
{
(void)({ const Value t76059 = p2_36832; ({ const Value t76060[] = {listed({listed({Value(a2_36836), Value(0.42)}), listed({Value(a2_36836), high4_36821})}), TX(4195), Value(0.012)}; invoke(t76059, NM(330), SITE(48352), t76060, uint32_t(3)); }); });
(void)({ const Value t76061 = p2_36832; ({ const Value t76062[] = {listed({listed({Value((a2_36836 + 0.014)), Value(0.42)}), listed({Value((a2_36836 + 0.014)), high4_36821})}), TX(2416), Value(0.008)}; invoke(t76061, NM(330), SITE(48353), t76062, uint32_t(3)); }); });
}
} }
(void)({ const Value t76063 = p2_36832; ({ const Value t76064[] = {Value(l_36829), Value(0.0), Value(W6_36831), Value(0.42), ({ const Value t76065 = p2_36832; ({ const Value t76066[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4196)}), listed({Value(1.0), TX(4197)})}; invoke(t76065, NM(362), SITE(48354), t76066, uint32_t(6)); }); }), Value(0.0)}; invoke(t76063, NM(313), SITE(48355), t76064, uint32_t(6)); }); });
(void)({ const Value t76067 = p2_36832; ({ const Value t76068[] = {listed({listed({Value(l_36829), Value(0.42)}), listed({Value(r_36830), Value(0.42)})}), TX(3988), Value(0.014)}; invoke(t76067, NM(330), SITE(48356), t76068, uint32_t(3)); }); });
double u_36833 = 2.3;
{ double a2_36837 = (std::floor((l_36829 / u_36833)) * u_36833);
for (; (a2_36837 < r_36830); (void)(a2_36837 = (a2_36837 + u_36833))) {
{
(void)({ const Value t76070 = p2_36832; ({ const Value t76071[] = {Value((a2_36837 + 0.08)), Value((num(high4_36821) - 0.62)), Value((u_36833 - 0.16)), Value(0.44), TX(4198), Value(1.0), Value(0.02)}; invoke(t76070, NM(313), SITE(48357), t76071, uint32_t(7)); }); });
for (Walk t76072(listed({Value(0.1), Value(0.2), Value(0.3)})); t76072.next();) { Value q2_36838 = t76072.now();
(void)({ const Value t76073 = p2_36832; ({ const Value t76074[] = {Value((a2_36837 + 0.16)), add(add(Value((num(high4_36821) - 0.62)), q2_36838), Value(0.01)), Value((u_36833 - 0.32)), Value(0.035), TX(403), Value(0.0), Value(0.017)}; invoke(t76073, NM(313), SITE(48358), t76074, uint32_t(7)); }); });
}
(void)({ const Value t76075 = p2_36832; ({ const Value t76076[] = {Value((a2_36837 + 0.08)), Value((num(high4_36821) - 0.62)), Value((u_36833 - 0.16)), Value(0.44), null, TX(4199), Value(0.02), Value(0.02)}; invoke(t76075, NM(313), SITE(48359), t76076, uint32_t(8)); }); });
}
} }
(void)({ const Value t76077 = p2_36832; ({ const Value t76078[] = {Value(l_36829), Value((num(high4_36821) - 0.12)), Value(W6_36831), Value(0.12), TX(4200), Value(1.0)}; invoke(t76077, NM(313), SITE(48360), t76078, uint32_t(6)); }); });
{ double a2_36839 = (std::floor((l_36829 / 0.6)) * 0.6);
for (; (a2_36839 < r_36830); (void)(a2_36839 = (a2_36839 + 0.6))) {
(void)({ const Value t76080 = p2_36832; ({ const Value t76081[] = {listed({listed({Value(a2_36839), Value((num(high4_36821) - 0.12))}), listed({Value(a2_36839), high4_36821})}), TX(4201), Value(0.012)}; invoke(t76080, NM(330), SITE(48361), t76081, uint32_t(3)); }); });
} }
(void)({ const Value t76082 = p2_36832; ({ const Value t76083[] = {Value(l_36829), high4_36821, Value(W6_36831), Value(3.0), TX(2397), Value(1.0)}; invoke(t76082, NM(313), SITE(48362), t76083, uint32_t(6)); }); });
(void)({ const Value t76084 = p2_36832; ({ const Value t76085[] = {Value(l_36829), add(high4_36821, Value(0.16)), Value(W6_36831), Value(0.03), TX(100), Value(0.0)}; invoke(t76084, NM(313), SITE(48363), t76085, uint32_t(6)); }); });
Value mid6_36834 = (({ Value t76086 = get(V3_36816, NM(1036), SITE(48365)); equal(t76086, ({ 0.0; undefined; })); }) ? get(G14_36820, NM(127), SITE(48364)) : Value((l_36829 + (W6_36831 / 2.0)))); double s2_36835 = 0.3;
if (({ Value t76087 = add(high4_36821, Value(0.95)); less(t76087, Value(((num(get(V3_36816, NM(33), SITE(48366))) / num(k_36826)) + 0.1)), 0); })) {
{
(void)({ const Value t76088 = p2_36832; ({ const Value t76089[] = {Value((num(mid6_36834) - 1.35)), add(high4_36821, Value(0.3)), Value(2.7), Value(0.46), TX(3869), Value(1.0), Value(0.02)}; invoke(t76088, NM(313), SITE(48367), t76089, uint32_t(7)); }); });
(void)({ const Value t76090 = p2_36832; ({ const Value t76091[] = {TX(4202), mid6_36834, add(high4_36821, Value(0.43)), Value(s2_36835), TX(3392)}; invoke(t76090, NM(89), SITE(48368), t76091, uint32_t(5)); }); });
}
}
(void)({ const Value t76092 = p2_36832; ({ const Value t76093[] = {Value((num(wx_36822) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(2404), Value(1.0), Value(0.03)}; invoke(t76092, NM(313), SITE(48369), t76093, uint32_t(7)); }); });
(void)({ const Value t76094 = p2_36832; ({ const Value t76095[] = {wx_36822, Value(1.12), Value(0.8), Value(0.82), TX(4203), Value(0.0)}; invoke(t76094, NM(313), SITE(48370), t76095, uint32_t(6)); }); });
(void)({ const Value t76096 = p2_36832; ({ const Value t76097[] = {wx_36822, Value(1.12), Value(0.8), Value(0.82), Value(function(w5133, "", 1, {wx_36822}, 2))}; invoke(t76096, NM(414), SITE(48371), t76097, uint32_t(5)); }); });
return undefined;
}
// function 149496
Value w5253(const Call& c) { (void)c;   const Value st4_37314 = c.fn->held_()[0]; const Value q2_37316 = c.fn->held_()[1]; const Value id_37315 = c.fn->held_()[2];   
return ({ const bool t76906 = equal(get(st4_37314, NM(1904), SITE(48814)), q2_37316); !t76906 ? Value(t76906) : f5252(0.0, id_37315, st4_37314, q2_37316); });
}
// home 151092
Value f5309(Value c2_37552, Value d_37553) { Globals& G = *now_; 
const Value t77372 = c2_37552; needObject(t77372); Value P14_37554 = get(t77372, NM(99), SITE(49213)); Value G14_37555 = get(t77372, NM(540), SITE(49214)); bool first3_37556 = equal(get(d_37553, NM(9), SITE(49215)), TX(4306)); Value a2_37557 = ({ const Value t77373[] = {P14_37554, Value(1.7)}; call(G.spot5_4732, undefined, t77373, uint32_t(2)); }); double stop2_37558 = 3.2; double len_37559 = 6.6; Value small9_37561 = ({ const Value t77374 = get(G14_37555, NM(1148), SITE(49216)); truthy(t77374) ? t77374 : Value(equal(get(G14_37555, NM(9), SITE(49217)), TX(1239))); }); Value who4_37562 = (first3_37556 ? listed({listed({TX(2705), Value(0.0)})}) : G.crew2_4731);
return made(SHAPE(826), {Value(len_37559), listed({Value(0.62)}), Value(4.1), Value(function(w5311, "view", 1, {G14_37555, a2_37557}, 2)), Value(array()), (first3_37556 ? listed({listed({Value(1.0), TX(976), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4307), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4307), Value((-1.0)), Value(0.3)})})), Value(function(w5312, "at", 1, {G14_37555, small9_37561, who4_37562, a2_37557, d_37553, Value(first3_37556), Value(stop2_37558)}, 0))});
}
// rivalNow 156297
Value f5383(Value t_37829) { Globals& G = *now_; 
Value r_37830 = get(G.S36_4958, NM(2204), SITE(49854));
return ({ const Value t78010 = r_37830; !truthy(t78010) ? t78010 : made(SHAPE(959), {get(r_37830, NM(18), SITE(49855)), ({ const Value t78007[] = {get(r_37830, NM(1621), SITE(49856)), Value((Jmax(0.0, ({ Value t78009 = get(t_37829, NM(25), SITE(49857)); (num(t78009) - num(({ const Value t78008 = get(r_37830, NM(831), SITE(49858)); truthy(t78008) ? t78008 : Value(0.0); }))); })) * 10.0))}; call(G.along2_3942, undefined, t78007, uint32_t(2)); }), get(r_37830, NM(9), SITE(49859)), get(r_37830, NM(1820), SITE(49860))}); });
}
// function 157099
Value w5401(const Call& c) { Globals& G = *now_; (void)c;     Value k_37898 = c[0]; 
return listed({k_37898, element(get(G.S36_4958, NM(2184), SITE(50119)), k_37898)});
}
// placeOn 157715
Value f5417() { Globals& G = *now_; 
if (truthy(({ const bool t78522 = equal(get(G.S36_4958, NM(433), SITE(50370)), TX(2607)); !t78522 ? Value(t78522) : get(G.tour_5121, NM(901), SITE(50371)); }))) {
{
(void)({ const Value t78523 = get(G.tour_5121, NM(848), SITE(50372)); invoke(t78523, NM(562), SITE(50373), nullptr, uint32_t(0)); });
return ({ const Value t78524[] = {Value(10.0)}; call(G.buzz_4986, undefined, t78524, uint32_t(1)); });
}
}
if (truthy(({ const bool t78525 = equal(get(G.S36_4958, NM(433), SITE(50374)), TX(2607)); !t78525 ? Value(t78525) : get(G.tour_5121, NM(2245), SITE(50375)); }))) {
{
(void)({ const Value t78526[] = {G.holdOut_5123}; call(global(NM(1227), SITE(50376)), undefined, t78526, uint32_t(1)); });
(void)(G.holdOut_5123 = ({ const Value t78527[] = {Value(function(w5418, "", 0, {}, 2)), Value(450.0)}; call(global(NM(1008), SITE(50377)), undefined, t78527, uint32_t(2)); }));
return undefined;
}
}
(void)f5415();
return undefined;
}
// tick 299
Value w5496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_38122 = c[0]; 
if (((equal(get(self, NM(89), SITE(51665)), null) || ((num(ts_38122) - num(get(self, NM(1284), SITE(51666)))) > 250.0)) || less(ts_38122, get(self, NM(1284), SITE(51667)), 0))) {
{
(void)({ const double t79685 = ((equal(get(self, NM(89), SITE(51669)), null) || less(ts_38122, get(self, NM(1284), SITE(51670)), 0)) ? 0.0 : (num(ts_38122) - num(get(self, NM(1284), SITE(51668))))); set(self, NM(2272), Value(t79685), SITE(51671)); t79685; });
(void)({ const Value t79687 = ({ const Value t79686 = ts_38122; set(self, NM(1284), t79686, SITE(51672)); t79686; }); set(self, NM(89), t79687, SITE(51673)); t79687; });
return get(self, NM(89), SITE(51674));
}
}
double d_38123 = (num(ts_38122) - num(get(self, NM(1284), SITE(51675))));
(void)({ const Value t79688 = ts_38122; set(self, NM(1284), t79688, SITE(51676)); t79688; });
Value P14_38124 = get(self, NM(99), SITE(51677));
if (!truthy(P14_38124)) {
{
(void)(P14_38124 = ({ const Value t79691 = ({ const Value t79689 = self; ({ const Value t79690[] = {Value(d_38123)}; invoke(t79689, NM(1764), SITE(51678), t79690, uint32_t(1)); }); }); set(self, NM(99), t79691, SITE(51679)); t79691; }));
if (!truthy(P14_38124)) {
{
(void)({ const double t79692 = (num(ts_38122) - num(get(self, NM(89), SITE(51680)))); set(self, NM(2272), Value(t79692), SITE(51681)); t79692; });
return ({ const Value t79693 = ts_38122; set(self, NM(89), t79693, SITE(51682)); t79693; });
}
}
}
}
double n3_38125 = Jround((d_38123 / num(P14_38124)));
if (((n3_38125 < 1.0) || ({ double t79695 = std::fabs((d_38123 - ({ double t79694 = n3_38125; (t79694 * num(P14_38124)); }))); (t79695 > ((0.22 * num(P14_38124)) + 0.6)); }))) {
{
({ const Value t79696 = self; const Value t79698 = get(t79696, NM(872), SITE(51683)); const double t79699 = (num(t79698) + 1.0); set(t79696, NM(872), Value(t79699), SITE(51684)); t79699; });
if (less(get(self, NM(872), SITE(51685)), Value(6.0), 1)) {
{
(void)({ const double t79700 = 0.0; set(self, NM(99), Value(t79700), SITE(51686)); t79700; });
(void)({ const Value t79701 = Value(array()); set(self, NM(572), t79701, SITE(51687)); t79701; });
(void)({ const double t79702 = 0.0; set(self, NM(872), Value(t79702), SITE(51688)); t79702; });
}
}
(void)(n3_38125 = Jmax(1.0, n3_38125));
}
} else {
{
(void)({ const double t79703 = Jmax(0.0, (num(get(self, NM(872), SITE(51689))) - 0.5)); set(self, NM(872), Value(t79703), SITE(51690)); t79703; });
(void)({ const Value t79704 = self; const Value t79706 = get(t79704, NM(99), SITE(51691)); const Value t79707 = add(t79706, Value(({ double t79709 = (({ double t79708 = (d_38123 / n3_38125); (t79708 - num(P14_38124)); }) * 0.03); (t79709 / n3_38125); }))); set(t79704, NM(99), t79707, SITE(51692)); t79707; });
}
}
Value to_38126 = ({ Value t79711 = get(self, NM(89), SITE(51693)); add(t79711, Value(({ double t79710 = n3_38125; (t79710 * num(P14_38124)); }))); }); double e_38127 = (num(ts_38122) - num(to_38126));
if ((std::fabs(e_38127) > Jmax(6.0, (0.8 * num(P14_38124))))) {
(void)(to_38126 = ts_38122);
} else {
(void)(to_38126 = add(to_38126, Value((e_38127 * 0.06))));
}
(void)({ const double t79713 = Jmax(0.0, ({ Value t79712 = to_38126; (num(t79712) - num(get(self, NM(89), SITE(51694)))); })); set(self, NM(2272), Value(t79713), SITE(51695)); t79713; });
return ({ const Value t79714 = to_38126; set(self, NM(89), t79714, SITE(51696)); t79714; });
}
// soft 921
Value w5558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_38429 = c[0]; 
double v_38430 = std::fabs(num(get(self, NM(321), SITE(52178))));
return Value((truthy(get(self, NM(1435), SITE(52179))) ? ({ double t80333 = ((v_38430 * 0.017) * num(m3_38429)); (t80333 * num(({ const Value t80332[] = {Value(v_38430), Value(24.0), Value(60.0)}; call(G.ease_27, undefined, t80332, uint32_t(3)); }))); }) : 0.0));
}
// k 1928
Value f5669(Value d_39018) { 
return ({ const Value t81640 = get(d_39018, NM(29), SITE(53352)); ({ const Value t81641[] = {Value(function(w5670, "", 2, {d_39018}, 2))}; invoke(t81640, NM(41), SITE(53353), t81641, uint32_t(1)); }); });
}
Value w5669(const Call& c) { (void)c;  return Value(f5669(c[0])); }
// live 2364
Value w5724(const Call& c) { (void)c;   const Value fuel2_39107 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value clamp50_39103 = c.fn->held_()[2]; const Value volt2_39109 = c.fn->held_()[3]; const Value SOFT7_39118 = c.fn->held_()[4];  Value p_39298 = c[0]; Value S37_39299 = c[1]; Value D9_39300 = c[2]; Value v_39301 = c[3]; 
Value t_39302 = get(v_39301, NM(89), SITE(53772));
double y_39303 = (12.0 - (76.0 * num(({ const Value t82276[] = {t_39302, D9_39300}; call(fuel2_39107, undefined, t82276, uint32_t(2)); }))));
(void)({ const Value t82277 = p_39298; ({ const Value t82278[] = {Value(81.0), Value((y_39303 - 1.4)), Value(12.0), Value(2.8), TX(4934)}; invoke(t82277, NM(391), SITE(53773), t82278, uint32_t(5)); }); });
(void)({ const Value t82279 = p_39298; ({ const Value t82280[] = {Value(114.0), Value((-34.0)), ({ const Value t82281[] = {Value(((-44.0) + (88.0 * num(({ const Value t82282[] = {({ const Value t82283[] = {t_39302}; call(volt2_39109, undefined, t82283, uint32_t(1)); })}; call(clamp50_39103, undefined, t82282, uint32_t(1)); })))))}; call(clk2_39101, undefined, t82281, uint32_t(1)); }), TX(945), Value(25.0), Value(1.8), TX(4928), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82279, NM(657), SITE(53774), t82280, uint32_t(9)); }); });
(void)({ const Value t82284 = p_39298; ({ const Value t82285[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(4935), ({ const Value t82286 = get(v_39301, NM(84), SITE(53775)); !truthy(t82286) ? t82286 : Value(!truthy(get(t_39302, NM(2178), SITE(53776)))); }), TX(4924)}; invoke(t82284, NM(383), SITE(53777), t82285, uint32_t(6)); }); });
(void)f5691(p_39298, get(v_39301, NM(876), SITE(53778)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(4928), TX(4936), SOFT7_39118);
(void)({ const Value t82287 = p_39298; ({ const Value t82288[] = {get(v_39301, NM(2438), SITE(53779)), Value((-34.0)), Value(50.4), Value(7.0), TX(4933), made(SHAPE(1026), {Value(1.0), Value(40.0)})}; invoke(t82287, NM(60), SITE(53780), t82288, uint32_t(6)); }); });
(void)({ const Value t82289 = p_39298; ({ const Value t82290[] = {get(v_39301, NM(57), SITE(53781)), Value(37.0), Value(47.0), Value(14.0), ({ const Value t82291 = v_39301; ({ const Value t82292[] = {TX(4926), TX(4937)}; invoke(t82291, NM(365), SITE(53782), t82292, uint32_t(2)); }); }), ({ Obj* t82293 = object(2); copyInto(t82293, SOFT7_39118); t82293->put(NM(2399), Value(18.0)); Value{t82293}; })}; invoke(t82289, NM(2429), SITE(53783), t82290, uint32_t(6)); }); });
(void)({ const Value t82294 = p_39298; ({ const Value t82295[] = {Value((-34.0)), Value((-14.0)), ({ const Value t82296 = p_39298; ({ const Value t82297[] = {S37_39299, get(v_39301, NM(28), SITE(53784))}; invoke(t82296, NM(1361), SITE(53785), t82297, uint32_t(2)); }); }), TX(945), Value(62.0), Value(2.8), TX(4938), Value(12.0)}; invoke(t82294, NM(657), SITE(53786), t82295, uint32_t(8)); }); });
(void)({ const Value t82298 = p_39298; ({ const Value t82299[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(4932)}; invoke(t82298, NM(130), SITE(53787), t82299, uint32_t(4)); }); });
return undefined;
}
// function 2531
Value w5734(const Call& c) { (void)c;   const Value p_39378 = c.fn->held_()[0]; const Value dim6_39384 = c.fn->held_()[1]; const Value W6_39383 = c.fn->held_()[2]; const Value clamp50_39103 = c.fn->held_()[3];  const Value t82528 = listOf(c[0]); Value n3_39385 = element(t82528, 0.0); Value s2_39386 = element(t82528, 1.0); Value f3_39387 = element(t82528, 2.0); Value i_39388 = c[1]; 
double y_39389 = ((-35.0) + (num(i_39388) * 34.0));
(void)({ const Value t82529 = p_39378; ({ const Value t82530[] = {n3_39385, Value((-131.0)), Value(y_39389), Value(7.0), dim6_39384, made(SHAPE(1040), {TX(35), Value(30.0), Value(9.0)})}; invoke(t82529, NM(696), SITE(53919), t82530, uint32_t(6)); }); });
(void)({ const Value t82531 = p_39378; ({ const Value t82532[] = {s2_39386, Value((-131.0)), Value((y_39389 + 9.5)), Value(10.0), W6_39383, made(SHAPE(1041), {TX(35), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t82531, NM(60), SITE(53920), t82532, uint32_t(6)); }); });
(void)({ const Value t82533 = p_39378; ({ const Value t82534[] = {Value((-131.0)), Value((y_39389 + 16.5)), Value(32.0), Value(2.2), TX(4997)}; invoke(t82533, NM(391), SITE(53921), t82534, uint32_t(5)); }); });
(void)({ const Value t82535 = p_39378; ({ const Value t82536[] = {Value((-131.0)), Value((y_39389 + 16.5)), Value((32.0 * num(({ const Value t82537[] = {f3_39387}; call(clamp50_39103, undefined, t82537, uint32_t(1)); })))), Value(2.2), ((equal(n3_39385, TX(4751)) ? less(f3_39387, Value(0.12), 0) : less(f3_39387, Value(0.92), 1)) ? TX(4989) : W6_39383)}; invoke(t82535, NM(391), SITE(53922), t82536, uint32_t(5)); }); });
return undefined;
}
// max 2734
Value w5744(const Call& c) { (void)c;     Value r_39474 = c[0]; 
return Value((std::ceil(((num(r_39474) * 1.05) / 1000.0)) * 1000.0));
}
// max 3154
Value w5781(const Call& c) { (void)c;      
return Value(10000.0);
}
// live 3471
Value w5807(const Call& c) { (void)c;   const Value clk2_39101 = c.fn->held_()[0]; const Value clamp50_39103 = c.fn->held_()[1];  Value p_39937 = c[0]; Value S37_39938 = c[1]; Value D9_39939 = c[2]; Value v_39940 = c[3]; 
Value t_39941 = get(v_39940, NM(89), SITE(54718)); Value I2_39942 = TX(5258); Value off3_39943 = TX(5259); Value on13_39944 = listed({({ const Value t83915 = get(v_39940, NM(84), SITE(54719)); !truthy(t83915) ? t83915 : Value((less(({ const Value t83913 = get(t_39941, NM(2436), SITE(54720)); !t83913.none() ? t83913 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t83914 = get(t_39941, NM(2418), SITE(54721)); truthy(t83914) ? t83914 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_39941, NM(2444), SITE(54722))))});
(void)({ const Value t83916 = listed({listed({Value(43.0), Value((-86.0)), TX(5260)}), listed({Value(149.0), Value((-86.0)), TX(4760)})}); ({ const Value t83917[] = {Value(function(w5808, "", 2, {p_39937, v_39940, on13_39944}, 2))}; invoke(t83916, NM(12), SITE(54723), t83917, uint32_t(1)); }); });
(void)({ const Value t83918 = p_39937; ({ const Value t83919[] = {get(v_39940, NM(876), SITE(54724)), Value(74.0), Value(56.0), Value(22.0), I2_39942, off3_39943, made(SHAPE(1053), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t83918, NM(2437), SITE(54725), t83919, uint32_t(7)); }); });
(void)({ const Value t83920 = p_39937; ({ const Value t83921[] = {get(v_39940, NM(57), SITE(54726)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t83922 = v_39940; ({ const Value t83923[] = {I2_39942, TX(5261)}; invoke(t83922, NM(365), SITE(54727), t83923, uint32_t(2)); }); }), off3_39943, made(SHAPE(1054), {Value(20.0), Value(0.08)})}; invoke(t83920, NM(2437), SITE(54728), t83921, uint32_t(7)); }); });
(void)({ const Value t83924 = p_39937; ({ const Value t83925[] = {Value(98.0), Value((-22.0)), ({ const Value t83926[] = {Value(((-120.0) + (240.0 * num(({ const Value t83927[] = {Value((num((truthy(get(v_39940, NM(84), SITE(54730))) ? ({ const Value t83928 = get(t_39941, NM(1803), SITE(54729)); truthy(t83928) ? t83928 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp50_39103, undefined, t83927, uint32_t(3)); })))))}; call(clk2_39101, undefined, t83926, uint32_t(1)); }), TX(4797), Value(43.0), Value(4.0), TX(5262), Value(10.0)}; invoke(t83924, NM(657), SITE(54731), t83925, uint32_t(8)); }); });
(void)({ const Value t83929 = p_39937; ({ const Value t83930[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t83931 = p_39937; ({ const Value t83932[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5263), TX(4241)}; invoke(t83931, NM(1040), SITE(54732), t83932, uint32_t(6)); }); })}; invoke(t83929, NM(130), SITE(54733), t83930, uint32_t(4)); }); });
(void)({ const Value t83933 = p_39937; ({ const Value t83934[] = {Value((-66.0)), Value((-2.0)), ({ const Value t83935 = p_39937; ({ const Value t83936[] = {S37_39938, get(v_39940, NM(28), SITE(54734))}; invoke(t83935, NM(1361), SITE(54735), t83936, uint32_t(2)); }); }), TX(4797), Value(76.0), Value(5.4), TX(5262), Value(17.0)}; invoke(t83933, NM(657), SITE(54736), t83934, uint32_t(8)); }); });
(void)({ const Value t83937 = p_39937; ({ const Value t83938[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t83939 = p_39937; ({ const Value t83940[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5264), TX(4241)}; invoke(t83939, NM(1040), SITE(54737), t83940, uint32_t(6)); }); })}; invoke(t83937, NM(130), SITE(54738), t83938, uint32_t(4)); }); });
(void)({ const Value t83941 = p_39937; ({ const Value t83942[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5193)}; invoke(t83941, NM(450), SITE(54739), t83942, uint32_t(5)); }); });
return undefined;
}
// ticks 5057
Value w5915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40673 = c[0]; Value r_40674 = c[1]; Value t85398 = c[2]; if (t85398.undef()) t85398 = Value(object()); const Value t85399 = t85398; needObject(t85399); Value t85400 = get(t85399, NM(2440), SITE(55612)); if (t85400.undef()) t85400 = Value(10.0); Value div_40675 = t85400; Value t85401 = get(t85399, NM(658), SITE(55613)); if (t85401.undef()) t85401 = Value(5.0); Value mid6_40676 = t85401; Value t85402 = get(t85399, NM(97), SITE(55614)); if (t85402.undef()) t85402 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L2_40677 = t85402; Value t85403 = get(t85399, NM(746), SITE(55615)); if (t85403.undef()) t85403 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W6_40678 = t85403; Value t85404 = get(t85399, NM(127), SITE(55616)); if (t85404.undef()) t85404 = listed({TX(190), TX(190), TX(5394)}); Value c2_40679 = t85404; Value red_40680 = get(t85399, NM(278), SITE(55617)); Value dots2_40681 = get(t85399, NM(800), SITE(55618)); Value t85405 = get(t85399, NM(320), SITE(55619)); if (t85405.undef()) t85405 = Value(0.0); Value from3_40682 = t85405; 
Value x_40683 = get(self, NM(0), SITE(55620)); double st4_40684 = (num(get(S37_40673, NM(2451), SITE(55621))) / num(div_40675));
{ double i_40685 = 0.0;
for (; ({ double t85407 = (i_40685 * st4_40684); less(Value(t85407), add(get(S37_40673, NM(412), SITE(55622)), Value(1.0)), 2); }); (i_40685 = (i_40685 + 1.0))) {
{
double v_40686 = (i_40685 * st4_40684); double b_40687 = ((Jmod(i_40685, num(div_40675)) == 0.0) ? 0.0 : ((Jmod(i_40685, num(mid6_40676)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L2_40677, b_40687)) || less(Value(v_40686), from3_40682, 0))) {
continue;
}
Value a2_40688 = ({ const Value t85408 = self; ({ const Value t85409[] = {S37_40673, Value(v_40686)}; invoke(t85408, NM(1361), SITE(55623), t85409, uint32_t(2)); }); }); double C1_40689 = std::cos(num(a2_40688)); double S110_40690 = std::sin(num(a2_40688)); Value col_40691 = (truthy(({ const Value t85410 = red_40680; !truthy(t85410) ? t85410 : Value((v_40686 >= (num(get(S37_40673, NM(278), SITE(55624))) - 1.0))); })) ? red_40680 : element(c2_40679, b_40687));
if (truthy(({ const Value t85411 = dots2_40681; !truthy(t85411) ? t85411 : Value(b_40687); }))) {
(void)({ const Value t85412 = self; ({ const Value t85413[] = {({ Value t85414 = get(S37_40673, NM(0), SITE(55625)); add(t85414, Value((C1_40689 * num(r_40674)))); }), ({ Value t85415 = get(S37_40673, NM(33), SITE(55626)); add(t85415, Value((S110_40690 * num(r_40674)))); }), element(W6_40678, b_40687), col_40691}; invoke(t85412, NM(130), SITE(55627), t85413, uint32_t(4)); }); });
} else {
{
(void)({ const Value t85416 = col_40691; set(x_40683, NM(146), t85416, SITE(55628)); t85416; });
(void)({ const Value t85417 = element(W6_40678, b_40687); set(x_40683, NM(147), t85417, SITE(55629)); t85417; });
(void)({ const Value t85418 = x_40683; invoke(t85418, NM(148), SITE(55630), nullptr, uint32_t(0)); });
(void)({ const Value t85419 = x_40683; ({ const Value t85420[] = {({ Value t85421 = get(S37_40673, NM(0), SITE(55631)); add(t85421, Value((C1_40689 * (num(r_40674) - num(element(L2_40677, b_40687)))))); }), ({ Value t85422 = get(S37_40673, NM(33), SITE(55632)); add(t85422, Value((S110_40690 * (num(r_40674) - num(element(L2_40677, b_40687)))))); })}; invoke(t85419, NM(149), SITE(55633), t85420, uint32_t(2)); }); });
(void)({ const Value t85423 = x_40683; ({ const Value t85424[] = {({ Value t85425 = get(S37_40673, NM(0), SITE(55634)); add(t85425, Value((C1_40689 * num(r_40674)))); }), ({ Value t85426 = get(S37_40673, NM(33), SITE(55635)); add(t85426, Value((S110_40690 * num(r_40674)))); })}; invoke(t85423, NM(62), SITE(55636), t85424, uint32_t(2)); }); });
(void)({ const Value t85427 = x_40683; invoke(t85427, NM(150), SITE(55637), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// back 5215
Value w5936(const Call& c) { Globals& G = *now_; (void)c;     Value p_40795 = c[0]; Value S37_40796 = c[1]; 
Value x_40797 = get(p_40795, NM(0), SITE(55786));
(void)({ const Value t85645 = p_40795; ({ const Value t85646[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t85647 = p_40795; ({ const Value t85648[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(4787), TX(5424), TX(4844), TX(4864)}; invoke(t85647, NM(1040), SITE(55787), t85648, uint32_t(8)); }); })}; invoke(t85645, NM(259), SITE(55788), t85646, uint32_t(6)); }); });
(void)({ const Value t85649 = p_40795; ({ const Value t85650[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t85651 = p_40795; ({ const Value t85652[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(1547), TX(5425), TX(4946)}; invoke(t85651, NM(1040), SITE(55789), t85652, uint32_t(7)); }); }), TX(4844)}; invoke(t85649, NM(259), SITE(55790), t85650, uint32_t(7)); }); });
(void)({ const Value t85653 = p_40795; ({ const Value t85654[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t85653, NM(2445), SITE(55791), t85654, uint32_t(4)); }); });
(void)({ const Value t85655 = p_40795; ({ const Value t85656[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t85655, NM(2445), SITE(55792), t85656, uint32_t(4)); }); });
(void)({ const Value t85657 = p_40795; ({ const Value t85658[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t85659 = p_40795; ({ const Value t85660[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t85659, NM(1025), SITE(55793), t85660, uint32_t(3)); }); })}; invoke(t85657, NM(130), SITE(55794), t85658, uint32_t(4)); }); });
(void)({ const Value t85661 = p_40795; ({ const Value t85662[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(2458)}; invoke(t85661, NM(450), SITE(55795), t85662, uint32_t(5)); }); });
(void)({ const Value t85663 = p_40795; ({ const Value t85664[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5049)}; invoke(t85663, NM(130), SITE(55796), t85664, uint32_t(4)); }); });
(void)({ const Value t85665 = p_40795; ({ const Value t85666[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5426)}; invoke(t85665, NM(130), SITE(55797), t85666, uint32_t(4)); }); });
(void)({ const Value t85667 = p_40795; ({ const Value t85668[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5427), ({ const Value t85669 = p_40795; ({ const Value t85670[] = {S37_40796, Value(0.0)}; invoke(t85669, NM(1361), SITE(55798), t85670, uint32_t(2)); }); }), ({ const Value t85671 = p_40795; ({ const Value t85672[] = {S37_40796, get(S37_40796, NM(412), SITE(55799))}; invoke(t85671, NM(1361), SITE(55800), t85672, uint32_t(2)); }); })}; invoke(t85667, NM(450), SITE(55801), t85668, uint32_t(7)); }); });
(void)({ const Value t85673 = p_40795; ({ const Value t85674[] = {S37_40796, Value(62.0), made(SHAPE(1060), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(190), TX(190), TX(5428)}), TX(4951)})}; invoke(t85673, NM(2430), SITE(55802), t85674, uint32_t(3)); }); });
(void)({ const Value t85675 = p_40795; ({ const Value t85676[] = {S37_40796, get(S37_40796, NM(278), SITE(55803)), get(S37_40796, NM(412), SITE(55804)), Value(65.0), Value(5.0), TX(4951)}; invoke(t85675, NM(878), SITE(55805), t85676, uint32_t(6)); }); });
(void)({ const Value t85677 = p_40795; ({ const Value t85678[] = {S37_40796, Value(41.0), Value(16.5), TX(403), made(SHAPE(1021), {({ Obj* t85679 = object(3); copyInto(t85679, G.BOLD_190); t85679->put(NM(32), Value(0.56)); t85679->put(NM(89), Value(0.19)); Value{t85679}; }), TX(5429)})}; invoke(t85677, NM(2431), SITE(55806), t85678, uint32_t(5)); }); });
(void)({ const Value t85680 = p_40795; ({ const Value t85681[] = {add(TX(5041), get(S37_40796, NM(2432), SITE(55807))), Value(0.0), Value(29.0), Value(8.0), TX(5396), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t85680, NM(696), SITE(55808), t85681, uint32_t(6)); }); });
(void)({ const Value t85682 = p_40795; ({ const Value t85683[] = {listed({Value(48.0), Value((-72.0)), Value(60.0), Value((-84.0)), Value(78.0), Value((-76.0)), Value(72.0), Value((-62.0))}), Value(3.0), ({ const Value t85684 = p_40795; ({ const Value t85685[] = {Value(64.0), Value((-72.0)), Value(12.0)}; invoke(t85684, NM(2442), SITE(55809), t85685, uint32_t(3)); }); }), TX(4844)}; invoke(t85682, NM(402), SITE(55810), t85683, uint32_t(4)); }); });
(void)({ const Value t85686 = p_40795; ({ const Value t85687[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(4787), TX(1542)}; invoke(t85686, NM(259), SITE(55811), t85687, uint32_t(7)); }); });
(void)({ const Value t85688 = p_40795; ({ const Value t85689[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(4787), TX(1542)}; invoke(t85688, NM(259), SITE(55812), t85689, uint32_t(7)); }); });
return undefined;
}
// back 6057
Value w5996(const Call& c) { Globals& G = *now_; (void)c;     Value p_41125 = c[0]; Value S37_41126 = c[1]; 
(void)({ const Value t86935 = p_41125; ({ const Value t86936[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5091), TX(5682), Value(1.4)}; invoke(t86935, NM(402), SITE(56581), t86936, uint32_t(5)); }); });
(void)({ const Value t86937 = p_41125; ({ const Value t86938[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5268)}; invoke(t86937, NM(402), SITE(56582), t86938, uint32_t(3)); }); });
(void)({ const Value t86939 = p_41125; ({ const Value t86940[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(5683)}; invoke(t86939, NM(130), SITE(56583), t86940, uint32_t(4)); }); });
(void)({ const Value t86941 = p_41125; ({ const Value t86942[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(5684), TX(5685)}; invoke(t86941, NM(196), SITE(56584), t86942, uint32_t(5)); }); });
(void)({ const Value t86943 = p_41125; ({ const Value t86944[] = {S37_41126, Value(85.0), made(SHAPE(1060), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(5686), TX(5686), TX(5687)}), TX(5688)})}; invoke(t86943, NM(2430), SITE(56585), t86944, uint32_t(3)); }); });
(void)({ const Value t86945 = p_41125; ({ const Value t86946[] = {S37_41126, get(S37_41126, NM(278), SITE(56586)), get(S37_41126, NM(412), SITE(56587)), Value(86.0), Value(2.4), TX(5688)}; invoke(t86945, NM(878), SITE(56588), t86946, uint32_t(6)); }); });
(void)({ const Value t86947 = p_41125; ({ const Value t86948[] = {S37_41126, Value(62.0), Value(13.5), TX(5686), made(SHAPE(1021), {({ Obj* t86949 = object(2); copyInto(t86949, G.SANS_186); t86949->put(NM(89), Value(0.14)); Value{t86949}; }), TX(5689)})}; invoke(t86947, NM(2431), SITE(56589), t86948, uint32_t(5)); }); });
(void)({ const Value t86950 = p_41125; ({ const Value t86951[] = {add(TX(4843), get(S37_41126, NM(2432), SITE(56590))), Value((-42.0)), Value(38.0), Value(8.0), TX(5690)}; invoke(t86950, NM(696), SITE(56591), t86951, uint32_t(5)); }); });
for (Walk t86952(listed({listed({Value(55.0), TX(943)}), listed({Value(105.0), TX(2391)})})); t86952.next();) { const Value t86953 = listOf(t86952.now()); Value px3_41127 = element(t86953, 0.0); Value a2_41128 = element(t86953, 1.0);
{
double y_41129 = (equal(px3_41127, Value(55.0)) ? (-57.0) : (-40.0)); double r_41130 = 24.0;
(void)({ const Value t86954 = p_41125; ({ const Value t86955[] = {px3_41127, Value(y_41129), Value(r_41130), TX(5683)}; invoke(t86954, NM(130), SITE(56592), t86955, uint32_t(4)); }); });
(void)({ const Value t86956 = p_41125; ({ const Value t86957[] = {px3_41127, Value(y_41129), Value((r_41130 - 1.2)), TX(5684), TX(5685)}; invoke(t86956, NM(196), SITE(56593), t86957, uint32_t(5)); }); });
{ double i_41131 = 0.0;
for (; (i_41131 <= 4.0); (i_41131 = (i_41131 + 1.0))) {
{
Value q2_41132 = ({ const Value t86959[] = {Value(((-70.0) + (i_41131 * 35.0)))}; call(G.clk_165, undefined, t86959, uint32_t(1)); }); double c2_41133 = std::cos(num(q2_41132)); double s2_41134 = std::sin(num(q2_41132));
(void)({ const Value t86960 = p_41125; ({ const Value t86961[] = {(equal(px3_41127, Value(55.0)) ? ((i_41131 == 4.0) ? TX(5688) : TX(5686)) : (truthy(i_41131) ? TX(5686) : TX(5688))), Value((truthy(Jmod(i_41131, 2.0)) ? 1.2 : 2.2)), add(px3_41127, Value((c2_41133 * 20.6))), Value(((y_41129 + 5.0) + (s2_41134 * 20.6))), add(px3_41127, Value((c2_41133 * 15.0))), Value(((y_41129 + 5.0) + (s2_41134 * 15.0)))}; invoke(t86960, NM(92), SITE(56594), t86961, uint32_t(6)); }); });
}
} }
(void)({ const Value t86962 = p_41125; ({ const Value t86963[] = {(equal(px3_41127, Value(55.0)) ? TX(4754) : TX(4751)), px3_41127, Value((y_41129 + 15.0)), Value(7.6), TX(5686), made(SHAPE(98), {Value(6.4)})}; invoke(t86962, NM(696), SITE(56595), t86963, uint32_t(6)); }); });
}
}
(void)({ const Value t86964 = p_41125; ({ const Value t86965[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(5691), TX(5692), Value(1.4)}; invoke(t86964, NM(259), SITE(56596), t86965, uint32_t(8)); }); });
(void)({ const Value t86966 = p_41125; ({ const Value t86967[] = {TX(5601), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t86966, NM(92), SITE(56597), t86967, uint32_t(6)); }); });
return undefined;
}
// scale 7559
Value w6148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41790 = c[0]; Value b_41791 = c[1]; 
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)(G.has_217 = false);
(void)(G.kx_212 = Value((num(G.kx_212) * num(a2_41790))));
(void)(G.ky_213 = Value((num(G.ky_213) * num(b_41791))));
(void)({ const Value t88790 = get(G.P_202, NM(122), SITE(57965)); ({ const Value t88791[] = {self, a2_41790, b_41791}; invoke(t88790, NM(63), SITE(57966), t88791, uint32_t(3)); }); });
return undefined;
}
// fillRect 7566
Value w6149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41792 = c[0]; Value y_41793 = c[1]; Value w_41794 = c[2]; Value h4_41795 = c[3]; 
(void)({ const Value t88792 = get(G.P_202, NM(73), SITE(57967)); ({ const Value t88793[] = {self, x_41792, y_41793, w_41794, h4_41795}; invoke(t88792, NM(63), SITE(57968), t88793, uint32_t(5)); }); });
if (truthy(({ const double t88794 = G.off_210; truthy(t88794) ? Value(t88794) : Value((((num(h4_41795) * num(G.ky_213)) < 6.0) && ((num(h4_41795) * num(G.ky_213)) > (-6.0)))); }))) {
return undefined;
}
Value a2_41796 = G.x0_205; Value b_41797 = G.y0_206; Value d_41798 = G.x1_207; Value e_41799 = G.y1_208;
(void)(G.x0_205 = Value(Jmin(num(x_41792), num(add(x_41792, w_41794)))));
(void)(G.y0_206 = Value(Jmin(num(y_41793), num(add(y_41793, h4_41795)))));
(void)(G.x1_207 = add(G.x0_205, Value(std::fabs(num(w_41794)))));
(void)(G.y1_208 = add(G.y0_206, Value(std::fabs(num(h4_41795)))));
(void)f28(true);
(void)(G.x0_205 = a2_41796);
(void)(G.y0_206 = b_41797);
(void)(G.x1_207 = d_41798);
(void)(G.y1_208 = e_41799);
return undefined;
}
// low 7828
Value w6230(const Call& c) { Globals& G = *now_; (void)c;     Value t_41918 = c[0]; 
return made(SHAPE(1127), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t88988[] = {Value((num(t_41918) * 4.0))}; call(G.sin_238, undefined, t88988, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// ease3 8693
Value w6286(const Call& c) { Globals& G = *now_; (void)c;     Value x_41996 = c[0]; 
(void)(x_41996 = ({ const Value t89099[] = {x_41996}; call(G.clamp4_257, undefined, t89099, uint32_t(1)); }));
return Value(({ double t89101 = ({ Value t89100 = x_41996; (num(t89100) * num(x_41996)); }); (t89101 * (3.0 - (2.0 * num(x_41996)))); }));
}
// Y 10653
double f6379(Value b_42336, Value y_42328, Value m3_42329) { 
return (num(y_42328) - (num(b_42336) * num(m3_42329)));
}
Value w6379(const Call& c) { (void)c; const Value y_42328 = c.fn->held_()[0]; const Value m3_42329 = c.fn->held_()[1]; return Value(f6379(c[0], y_42328, m3_42329)); }
// mat5 11669
Value f6469(Value q2_42911, Value a2_42912, Value base9_42908, Value made4_42909, Value mixc12_42906, Value K_42901, Value T4_42902, Value L2_42904, Value css11_42905, Value v_42907, Value c2_42903) { Globals& G = *now_; 
if (!truthy(get(q2_42911, NM(867), SITE(59319)))) {
return ({ const Value t91161[] = {q2_42911, a2_42912}; call(base9_42908, undefined, t91161, uint32_t(2)); });
}
Value key7_42913 = ({ const Value t91162 = q2_42911; invoke(t91162, NM(42), SITE(59320), nullptr, uint32_t(0)); });
Box* g_42914 = box(({ const Value t91163 = made4_42909; ({ const Value t91164[] = {key7_42913}; invoke(t91163, NM(325), SITE(59321), t91164, uint32_t(1)); }); }));
if (!truthy(g_42914->v)) {
{
double k_42915 = ({ Value t91165 = element(q2_42911, 0.0); (num(t91165) / num(element(G.STONE_422, 0.0))); }); Value b_42916 = ({ const Value t91166[] = {({ const Value t91167 = K_42901; ({ const Value t91168[] = {get(T4_42902, NM(298), SITE(59322)), ({ const Value t91169 = L2_42904; ({ const Value t91170[] = {q2_42911}; invoke(t91169, NM(393), SITE(59323), t91170, uint32_t(1)); }); })}; invoke(t91167, NM(408), SITE(59324), t91168, uint32_t(2)); }); }), get(L2_42904, NM(287), SITE(59325)), Value((0.5 * (1.0 - num(get(L2_42904, NM(389), SITE(59326))))))}; call(mixc12_42906, undefined, t91166, uint32_t(3)); });
(void)(g_42914->v = ({ const Value t91171 = c2_42903; ({ const Value t91172[] = {Value(0.0), get(T4_42902, NM(33), SITE(59327)), Value(0.0), Value(({ Value t91173 = get(T4_42902, NM(33), SITE(59328)); (num(t91173) - (160.0 * num(get(T4_42902, NM(361), SITE(59329))))); }))}; invoke(t91171, NM(66), SITE(59330), t91172, uint32_t(4)); }); }));
(void)f6470(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_42914, css11_42905, mixc12_42906, b_42916, k_42915, v_42907);
(void)f6470(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_42914, css11_42905, mixc12_42906, b_42916, k_42915, v_42907);
(void)f6470(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_42914, css11_42905, mixc12_42906, b_42916, k_42915, v_42907);
(void)f6470(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_42914, css11_42905, mixc12_42906, b_42916, k_42915, v_42907);
(void)f6470(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_42914, css11_42905, mixc12_42906, b_42916, k_42915, v_42907);
(void)f6470(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_42914, css11_42905, mixc12_42906, b_42916, k_42915, v_42907);
(void)({ const Value t91174 = made4_42909; ({ const Value t91175[] = {key7_42913, g_42914->v}; invoke(t91174, NM(328), SITE(59331), t91175, uint32_t(2)); }); });
}
}
return g_42914->v;
}
Value w6469(const Call& c) { (void)c; const Value base9_42908 = c.fn->held_()[0]; const Value made4_42909 = c.fn->held_()[1]; const Value mixc12_42906 = c.fn->held_()[2]; const Value K_42901 = c.fn->held_()[3]; const Value T4_42902 = c.fn->held_()[4]; const Value L2_42904 = c.fn->held_()[5]; const Value css11_42905 = c.fn->held_()[6]; const Value v_42907 = c.fn->held_()[7]; const Value c2_42903 = c.fn->held_()[8]; return Value(f6469(c[0], c[1], base9_42908, made4_42909, mixc12_42906, K_42901, T4_42902, L2_42904, css11_42905, v_42907, c2_42903)); }
// h4 11777
Value f6475(double q2_42935, Value T4_42927, Box* e_42932) { Globals& G = *now_; 
return ({ const Value t91216[] = {get(T4_42927, NM(362), SITE(59354)), e_42932->v, Value((q2_42935 + 60.0))}; call(G.hash_28, undefined, t91216, uint32_t(3)); });
}
// digger 14715
Value w6668(const Call& c) { Globals& G = *now_; (void)c;     Value K_44382 = c[0]; Value i_44383 = c[1]; Value T4_44384 = c[2]; 
Value P14_44385 = f228(K_44382, T4_44384, made(SHAPE(173), {Value((less(({ const Value t95473 = T4_44384; ({ const Value t95474[] = {Value(1.0)}; invoke(t95473, NM(313), SITE(62316), t95474, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_44386 = ({ Value t95477 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t95477, double(i32((num(({ const Value t95475 = T4_44384; ({ const Value t95476[] = {Value(2.0)}; invoke(t95475, NM(313), SITE(62317), t95476, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_44387 = Jmax(1.7, (3.0 * num(get(T4_44384, NM(361), SITE(62318))))); double sw_44388 = (5.0 * std::sin(num(({ double t95478 = (num(get(K_44382, NM(90), SITE(62319))) * 0.03); add(Value(t95478), get(i_44383, NM(296), SITE(62320))); })))); double t_44389 = (num(get(K_44382, NM(90), SITE(62321))) * 0.3);
for (Walk t95479(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t95479.next();) { Value a3_44393 = t95479.now();
(void)({ const Value t95480 = P14_44385; ({ const Value t95481[] = {a3_44393, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t95480, NM(259), SITE(62322), t95481, uint32_t(5)); }); });
}
(void)({ const Value t95482 = P14_44385; ({ const Value t95483[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_44386}; invoke(t95482, NM(259), SITE(62323), t95483, uint32_t(5)); }); });
(void)({ const Value t95484 = P14_44385; ({ const Value t95485[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_44386}; invoke(t95484, NM(259), SITE(62324), t95485, uint32_t(5)); }); });
(void)({ const Value t95486 = P14_44385; ({ const Value t95487[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_44383, NM(296), SITE(62325)), made(SHAPE(435), {Value(1.0)})}; invoke(t95486, NM(380), SITE(62326), t95487, uint32_t(10)); }); });
(void)({ const Value t95488 = P14_44385; ({ const Value t95489[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_44388))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_44388 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_44386, Value(Jmax(1.0, (1.1 * num(get(T4_44384, NM(361), SITE(62327))))))}; invoke(t95488, NM(372), SITE(62328), t95489, uint32_t(3)); }); });
(void)({ const Value t95490 = P14_44385; ({ const Value t95491[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_44388))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_44388))})}), Value(14.0), q2_44386, Value((w_44387 * 0.5))}; invoke(t95490, NM(382), SITE(62329), t95491, uint32_t(5)); }); });
(void)({ const Value t95492 = P14_44385; ({ const Value t95493[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_44388)), Value(2.6), q2_44386}; invoke(t95492, NM(373), SITE(62330), t95493, uint32_t(6)); }); });
(void)({ const Value t95494 = P14_44385; ({ const Value t95495[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_44386, Value((w_44387 * 0.5))}; invoke(t95494, NM(382), SITE(62331), t95495, uint32_t(5)); }); });
(void)({ const Value t95496 = P14_44385; ({ const Value t95497[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t95496, NM(259), SITE(62332), t95497, uint32_t(5)); }); });
(void)({ const Value t95498 = P14_44385; ({ const Value t95499[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_44386}; invoke(t95498, NM(373), SITE(62333), t95499, uint32_t(6)); }); });
(void)({ const Value t95500 = P14_44385; ({ const Value t95501[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_44386, Value((w_44387 * 0.4))}; invoke(t95500, NM(382), SITE(62334), t95501, uint32_t(5)); }); });
double a2_44390 = (-96.0); double b_44391 = (14.0 + sw_44388);
(void)({ const Value t95502 = P14_44385; ({ const Value t95503[] = {Value(a2_44390), Value(b_44391), Value(10.5), null}; invoke(t95502, NM(130), SITE(62335), t95503, uint32_t(4)); }); });
(void)({ const Value t95504 = P14_44385; ({ const Value t95505[] = {Value(a2_44390), Value(b_44391), Value(7.6), q2_44386}; invoke(t95504, NM(130), SITE(62336), t95505, uint32_t(4)); }); });
Value l_44392 = Value(array());
{ double e_44394 = 0.0;
for (; (e_44394 < 14.0); (e_44394 = (e_44394 + 1.0))) {
{
double u_44395 = (t_44389 + (({ double t95507 = e_44394; (t95507 * G.TAU8_338); }) / 14.0));
(void)({ const Value t95508 = l_44392; ({ const Value t95509[] = {listed({listed({Value((a2_44390 + (std::cos(u_44395) * 7.6))), Value((b_44391 + (std::sin(u_44395) * 7.6)))}), listed({Value((a2_44390 + (std::cos(u_44395) * 11.4))), Value((b_44391 + (std::sin(u_44395) * 11.4)))}), listed({Value((a2_44390 + (std::cos((u_44395 + 0.2)) * 11.2))), Value((b_44391 + (std::sin((u_44395 + 0.2)) * 11.2)))})})}; invoke(t95508, NM(5), SITE(62337), t95509, uint32_t(1)); }); });
}
} }
(void)({ const Value t95510 = P14_44385; ({ const Value t95511[] = {l_44392, q2_44386, Value(Jmax(1.0, (1.1 * num(get(T4_44384, NM(361), SITE(62338))))))}; invoke(t95510, NM(372), SITE(62339), t95511, uint32_t(3)); }); });
(void)({ const Value t95512 = P14_44385; ({ const Value t95513[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95512, NM(383), SITE(62340), t95513, uint32_t(4)); }); });
for (Walk t95514(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t95514.next();) { const Value t95515 = listOf(t95514.now()); Value u_44396 = element(t95515, 0.0); Value v_44397 = element(t95515, 1.0);
(void)({ const Value t95516 = P14_44385; ({ const Value t95517[] = {u_44396, v_44397, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t95516, NM(383), SITE(62341), t95517, uint32_t(5)); }); });
}
(void)({ const Value t95518 = P14_44385; ({ const Value t95519[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t95518, NM(385), SITE(62342), t95519, uint32_t(5)); }); });
(void)({ const Value t95520 = P14_44385; ({ const Value t95521[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_44383, NM(296), SITE(62343)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t95520, NM(129), SITE(62344), t95521, uint32_t(2)); }); });
if (less(get(get(K_44382, NM(309), SITE(62345)), NM(603), SITE(62346)), Value(0.3), 0)) {
{ double e_44398 = 0.0;
for (; (e_44398 < 4.0); (e_44398 = (e_44398 + 1.0))) {
(void)({ const Value t95523 = P14_44385; ({ const Value t95524[] = {Value(((a2_44390 - 4.0) + (e_44398 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t95523, NM(386), SITE(62347), t95524, uint32_t(8)); }); });
} }
}
return undefined;
}
// solarfield 14765
Value w6672(const Call& c) { Globals& G = *now_; (void)c;     Value K_44417 = c[0]; Value i_44418 = c[1]; Value T4_44419 = c[2]; 
double n3_44420 = 5.0;
{ double e_44422 = (n3_44420 - 1.0);
for (; (e_44422 >= 0.0); (e_44422 = (e_44422 - 1.0))) {
{
Value z_44423 = ({ Value t95561 = get(i_44418, NM(298), SITE(62364)); add(t95561, Value((e_44422 * 9.0))); }); double m3_44424 = ({ Value t95562 = get(K_44417, NM(101), SITE(62365)); (num(t95562) / num(add(z_44423, get(K_44417, NM(409), SITE(62366))))); }); Value y_44425 = ({ const Value t95563 = K_44417; ({ const Value t95564[] = {({ const Value t95565 = get(K_44417, NM(287), SITE(62367)); ({ const Value t95566[] = {get(i_44418, NM(283), SITE(62368)), z_44423}; invoke(t95565, NM(6), SITE(62369), t95566, uint32_t(2)); }); }), z_44423}; invoke(t95563, NM(420), SITE(62370), t95564, uint32_t(2)); }); }); Value P15_44426 = f228(K_44417, ({ Obj* t95567 = object(4); copyInto(t95567, T4_44419); t95567->put(NM(361), Value(m3_44424)); t95567->put(NM(300), ({ const Value t95568 = K_44417; ({ const Value t95569[] = {get(i_44418, NM(283), SITE(62371)), z_44423}; invoke(t95568, NM(419), SITE(62372), t95569, uint32_t(2)); }); })); t95567->put(NM(33), y_44425); Value{t95567}; }), undefined); double W6_44427 = (66.0 + (12.0 * num(({ const Value t95570 = T4_44419; ({ const Value t95571[] = {Value(1.0)}; invoke(t95570, NM(313), SITE(62373), t95571, uint32_t(1)); }); }))));
(void)({ const Value t95572 = P15_44426; ({ const Value t95573[] = {({ const Value t95574 = global(NM(319), SITE(62374)); ({ const Value t95575[] = {made(SHAPE(14), {Value(23.0)}), Value(function(w6673, "", 2, {Value(W6_44427)}, 2))}; invoke(t95574, NM(320), SITE(62375), t95575, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t95572, NM(372), SITE(62376), t95573, uint32_t(3)); }); });
Value g_44428 = ({ const Value t95576 = K_44417; ({ const Value t95577[] = {({ const Value t95578 = K_44417; ({ const Value t95579[] = {({ const Value t95580 = K_44417; ({ const Value t95581[] = {({ const Value t95582 = get(K_44417, NM(97), SITE(62377)); ({ const Value t95583[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t95582, NM(393), SITE(62378), t95583, uint32_t(1)); }); }), get(get(K_44417, NM(97), SITE(62379)), NM(399), SITE(62380)), Value((0.22 + (0.3 * num(get(get(K_44417, NM(97), SITE(62381)), NM(406), SITE(62382))))))}; invoke(t95580, NM(360), SITE(62383), t95581, uint32_t(3)); }); }), get(get(K_44417, NM(97), SITE(62384)), NM(287), SITE(62385)), Value((0.4 * num(get(get(K_44417, NM(97), SITE(62386)), NM(79), SITE(62387)))))}; invoke(t95578, NM(360), SITE(62388), t95579, uint32_t(3)); }); })}; invoke(t95576, NM(359), SITE(62389), t95577, uint32_t(1)); }); });
(void)({ const Value t95584 = P15_44426; ({ const Value t95585[] = {listed({listed({Value((-W6_44427)), Value(0.7)}), listed({Value(((-W6_44427) + 0.8)), Value(2.7)}), listed({Value((W6_44427 + 0.8)), Value(2.7)}), listed({Value(W6_44427), Value(0.7)})}), (less(get(K_44417, NM(445), SITE(62390)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_44428)}; invoke(t95584, NM(129), SITE(62391), t95585, uint32_t(2)); }); });
if ((m3_44424 > 1.2)) {
(void)({ const Value t95586 = P15_44426; ({ const Value t95587[] = {({ Arr* t95588 = array(2); spread(t95588, ({ const Value t95589 = global(NM(319), SITE(62392)); ({ const Value t95590[] = {made(SHAPE(14), {Value(32.0)}), Value(function(w6674, "", 2, {Value(W6_44427)}, 2))}; invoke(t95589, NM(320), SITE(62393), t95590, uint32_t(2)); }); })); t95588->push(listed({listed({Value(((-W6_44427) + 0.4)), Value(1.7)}), listed({Value((W6_44427 + 0.4)), Value(1.7)})})); Value{t95588}; }), ({ const Value t95591 = K_44417; ({ const Value t95592[] = {G.WHITE2_339, Value(0.28)}; invoke(t95591, NM(359), SITE(62394), t95592, uint32_t(2)); }); }), Value(0.6)}; invoke(t95586, NM(372), SITE(62395), t95587, uint32_t(3)); }); });
}
}
} }
Value P14_44421 = f228(K_44417, T4_44419, undefined);
(void)({ const Value t95593 = P14_44421; ({ const Value t95594[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t95593, NM(259), SITE(62396), t95594, uint32_t(5)); }); });
return undefined;
}
// rhine 15379
Value w6723(const Call& c) { Globals& G = *now_; (void)c;     Value X_44796 = c[0]; Value z_44797 = c[1]; Value base9_44798 = c[2]; Value k_44799 = c[3]; Value sd_44800 = c[4]; Value w_44801 = c[5]; 
Value V3_44802 = get(G.LEVEL2_486, NM(2478), SITE(63058)); Value B8_44803 = ({ const Value t96765[] = {w_44801, X_44796}; call(G.far2_388, undefined, t96765, uint32_t(2)); }); Value R3_44804 = ({ const Value t96766[] = {sd_44800, add(Value(1430.0), k_44799), Value((num(X_44796) / ((num(z_44797) * 0.9) + 300.0)))}; call(G.noise_29, undefined, t96766, uint32_t(3)); }); Value q2_44805 = ({ const Value t96767[] = {sd_44800, add(Value(1440.0), k_44799), Value((num(X_44796) / ((num(z_44797) * 0.2) + 80.0)))}; call(G.noise_29, undefined, t96767, uint32_t(3)); });
if (less(z_44797, Value(62.0), 0)) {
return Value(({ double t96769 = ({ Value t96768 = add(V3_44802, Value(2.0)); Jmax(num(t96768), (num(base9_44798) - 6.5)); }); (t96769 + (0.5 * num(q2_44805))); }));
}
if (less(z_44797, Value(80.0), 0)) {
return ({ Value t96770 = add(V3_44802, Value(2.0)); add(t96770, Value((0.5 * num(q2_44805)))); });
}
if ((less(z_44797, Value(262.0), 0) && less(z_44797, B8_44803, 0))) {
return Value((num(V3_44802) - 4.0));
}
if (less(z_44797, Value(400.0), 0)) {
return ({ Value t96771 = add(V3_44802, Value(4.0)); add(t96771, Value((1.5 * num(q2_44805)))); });
}
if (less(z_44797, Value(700.0), 0)) {
return ({ Value t96772 = add(V3_44802, Value(9.0)); add(t96772, Value((2.0 * num(q2_44805)))); });
}
Value hill_44806 = ({ const Value t96773[] = {sd_44800, Value(1462.0), Value((num(X_44796) / 1500.0))}; call(G.noise_29, undefined, t96773, uint32_t(3)); });
if (less(z_44797, Value(1200.0), 0)) {
return ({ Value t96775 = ({ Value t96774 = add(V3_44802, Value(118.0)); add(t96774, Value((46.0 * num(add(R3_44804, Value((num(hill_44806) * 0.6))))))); }); add(t96775, Value((14.0 * num(q2_44805)))); });
}
if (less(z_44797, Value(2400.0), 0)) {
return ({ Value t96777 = ({ Value t96776 = add(V3_44802, Value(206.0)); add(t96776, Value((34.0 * num(R3_44804)))); }); add(t96777, Value((9.0 * num(q2_44805)))); });
}
return ({ Value t96779 = ({ Value t96778 = add(V3_44802, Value(300.0)); add(t96778, Value((40.0 * num(R3_44804)))); }); add(t96779, Value((9.0 * num(q2_44805)))); });
}
// warm 16184
Value w6797(const Call& c) { (void)c;     Value e_45201 = c[0]; 
return Value(((less(get(e_45201, NM(445), SITE(63609)), Value(0.3), 0) && less(get(e_45201, NM(446), SITE(63610)), Value(84.0), 1)) && less(get(e_45201, NM(446), SITE(63611)), Value(304.0), 0)));
}
// hexOf 19408
Value w6955(const Call& c) { (void)c;     Value h4_45889 = c[0]; 
return ({ const Value t99244 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t99245[] = {Value(function(w6956, "", 1, {h4_45889}, 2))}; invoke(t99244, NM(41), SITE(64593), t99245, uint32_t(1)); }); });
}
// function 20604
Value w7054(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46283 = c.fn->held_()[0]; const Value v_46284 = c.fn->held_()[1];  Value o_46309 = c[0]; 
return Value((((!truthy(get(o_46309, NM(636), SITE(65885))) && ({ Value t100436 = get(o_46309, NM(283), SITE(65886)); less(t100436, Value((num(s2_46283) - 30.0)), 1); })) && ({ double t100438 = (num(get(o_46309, NM(283), SITE(65887))) - num(s2_46283)); (t100438 < ({ double t100437 = G.FAR_668; (t100437 + (num(v_46284) * 9.0)); })); })) && (less(get(o_46309, NM(121), SITE(65890)), Value(0.0), 1) ? ({ double t100439 = (num(get(o_46309, NM(283), SITE(65888))) - num(s2_46283)); (t100439 < (num(v_46284) * 9.0)); }) : ((num(get(o_46309, NM(283), SITE(65889))) - num(s2_46283)) > 0.0))));
}
// function 20652
Value w7063(const Call& c) { (void)c;     Value i_46354 = c[0]; 
return Value((((equal(get(i_46354, NM(9), SITE(66005)), TX(17)) || equal(get(i_46354, NM(9), SITE(66006)), TX(18))) || equal(get(i_46354, NM(9), SITE(66007)), TX(312))) || equal(get(i_46354, NM(9), SITE(66008)), TX(211))));
}
// most 21072
Value w7100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46566 = c[0]; Value to_46567 = c[1]; 
Value z0_46568 = ({ const Value t101001 = self; ({ const Value t101002[] = {o_46566}; invoke(t101001, NM(298), SITE(66457), t101002, uint32_t(1)); }); }); Value h4_46569 = ({ const Value t101003[] = {o_46566}; call(G.halfOf_678, undefined, t101003, uint32_t(1)); });
for (Walk t101004(({ const Value t101005 = self; ({ const Value t101006[] = {o_46566, Value(1.0)}; invoke(t101005, NM(956), SITE(66458), t101006, uint32_t(2)); }); })); t101004.next();) { Value e_46570 = t101004.now();
if (less(get(e_46570, NM(1153), SITE(66459)), Value(1.0), 0)) {
{
if ((less(to_46567, z0_46568, 1) && ({ Value t101007 = get(e_46570, NM(80), SITE(66460)); less(t101007, Value((num(z0_46568) - 0.3)), 1); }))) {
(void)(to_46567 = Value(Jmax(num(z0_46568), ({ Value t101009 = to_46567; Jmin(num(t101009), ({ double t101008 = (num(get(e_46570, NM(80), SITE(66461))) - num(h4_46569)); (t101008 - G.TIGHT_680); })); }))));
} else {
if ((less(to_46567, z0_46568, 0) && ({ Value t101010 = get(e_46570, NM(343), SITE(66462)); less(t101010, add(z0_46568, Value(0.3)), 0); }))) {
(void)(to_46567 = Value(Jmin(num(z0_46568), ({ Value t101012 = to_46567; Jmax(num(t101012), num(({ Value t101011 = add(get(e_46570, NM(343), SITE(66463)), h4_46569); add(t101011, Value(G.TIGHT_680)); }))); }))));
}
}
}
}
}
return to_46567;
}
// tell 21408
Value w7133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46742 = c[0]; Value how_46743 = c[1]; Value why_46744 = c[2]; Value t101459 = c[3]; if (t101459.undef()) t101459 = Value(0.1); Value wait_46745 = t101459; 
Value H5_46746 = get(get(self, NM(807), SITE(66895)), NM(1304), SITE(66896));
(void)({ const double t101461 = Jmax(num(({ const Value t101460 = get(o_46742, NM(351), SITE(66897)); truthy(t101460) ? t101460 : Value(0.0); })), 0.9); set(o_46742, NM(351), Value(t101461), SITE(66898)); t101461; });
(void)({ const Value t101462 = get(H5_46746, NM(1837), SITE(66899)); ({ const Value t101463[] = {made(SHAPE(1234), {o_46742, add(wait_46745, Value((0.25 * num(({ const Value t101464 = get(self, NM(807), SITE(66900)); invoke(t101464, NM(1282), SITE(66901), nullptr, uint32_t(0)); }))))), Value(function(w7134, "do", 1, {H5_46746, how_46743, why_46744}, 2))})}; invoke(t101462, NM(5), SITE(66902), t101463, uint32_t(1)); }); });
return undefined;
}
// tick 22154
Value w7182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_47065 = c[0]; Value s2_47066 = c[1]; Value v_47067 = c[2]; Value here3_47068 = c[3]; Value moto2_47069 = c[4]; Value flow2_47070 = c[5]; Value R3_47071 = c[6]; Value back4_47072 = c[7]; Value st4_47073 = c[8]; Value calm2_47074 = c[9]; 
(void)({ const Value t102527 = s2_47066; set(self, NM(283), t102527, SITE(68174)); t102527; });
(void)({ const Value t102528 = v_47067; set(self, NM(321), t102528, SITE(68175)); t102528; });
(void)({ const Value t102529 = dt_47065; set(self, NM(2600), t102529, SITE(68176)); t102529; });
Value w_47075 = get(self, NM(32), SITE(68177)); Value W6_47076 = get(self, NM(1212), SITE(68178)); Value u0_47077 = ({ const Value t102530 = self; ({ const Value t102531[] = {here3_47068}; invoke(t102530, NM(1834), SITE(68179), t102531, uint32_t(1)); }); }); bool idler_47078 = (!truthy(get(st4_47073, NM(829), SITE(68180))) && less(v_47067, Value(3.0), 0)); Value hold4_47079 = ({ const Value t102533 = get(here3_47068, NM(569), SITE(68181)); truthy(t102533) ? t102533 : get(({ Value t102532 = get(get(w_47075, NM(287), SITE(68182)), NM(507), SITE(68183)); element(t102532, get(here3_47068, NM(491), SITE(68184))); }), NM(532), SITE(68185)); }); double me_47080 = (num(get(self, NM(11), SITE(68186))) / 2.0); Value l_47081 = get(self, NM(330), SITE(68187));
(void)({ const Value t102534 = ((!truthy(get(st4_47073, NM(829), SITE(68188))) && ((less(get(self, NM(901), SITE(68189)), Value((-0.6)), 1) || less(get(self, NM(1440), SITE(68190)), Value(0.0), 3)) || less(v_47067, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2595), t102534, SITE(68191)); t102534; });
(void)({ const bool t102537 = (less(get(self, NM(901), SITE(68192)), Value(((std::fabs(num(v_47067)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t102535 = get(self, NM(638), SITE(68193)); ({ const Value t102536[] = {s2_47066}; invoke(t102535, NM(2599), SITE(68194), t102536, uint32_t(1)); }); }))); set(self, NM(1533), Value(t102537), SITE(68195)); t102537; });
bool inLane2_47082 = (!truthy(get(st4_47073, NM(829), SITE(68196))) && less(get(self, NM(901), SITE(68197)), Value((-0.6)), 1));
(void)({ const Value t102544 = ({ const Value t102543 = ({ Value t102539; t102539 = ({ const Value t102540 = w_47075; const Value t102541 = get(t102540, NM(2544), SITE(68198)); if (t102541.none()) goto L102538; ({ const Value t102542[] = {Value(((num(s2_47066) - num(back4_47072)) - 300.0)), add(add(s2_47066, R3_47071), Value(300.0))}; call(t102541, t102540, t102542, uint32_t(2)); }); }); L102538: t102539; }); truthy(t102543) ? t102543 : Value(array()); }); set(self, NM(2544), t102544, SITE(68199)); t102544; });
{
Value shut3_47090 = ({ Value t102546; t102546 = ({ const Value t102547 = get(w_47075, NM(287), SITE(68200)); const Value t102548 = get(t102547, NM(2547), SITE(68201)); if (t102548.none()) goto L102545; ({ const Value t102549[] = {w_47075, dt_47065, made(SHAPE(1272), {s2_47066, v_47067, get(self, NM(11), SITE(68202))}), l_47081}; call(t102548, t102547, t102549, uint32_t(4)); }); }); L102545: t102546; });
if (truthy(({ Value t102551; t102551 = ({ const Value t102552 = shut3_47090; if (t102552.none()) goto L102550; lengthOf(t102552, SITE(68203)); }); L102550: t102551; }))) {
(void)({ const Value t102554 = ({ Arr* t102553 = array(2); spread(t102553, get(self, NM(2544), SITE(68204))); spread(t102553, shut3_47090); Value{t102553}; }); set(self, NM(2544), t102554, SITE(68205)); t102554; });
}
Value red_47091 = ({ const Value t102555 = get(self, NM(26), SITE(68206)); ({ const Value t102556[] = {s2_47066, back4_47072, add(R3_47071, Value(120.0)), get(self, NM(90), SITE(68207))}; invoke(t102555, NM(2547), SITE(68208), t102556, uint32_t(4)); }); });
if (truthy(lengthOf(red_47091, SITE(68209)))) {
(void)({ const Value t102558 = ({ Arr* t102557 = array(2); spread(t102557, get(self, NM(2544), SITE(68210))); spread(t102557, red_47091); Value{t102557}; }); set(self, NM(2544), t102558, SITE(68211)); t102558; });
}
}
bool pass2_47083 = false;
for (Walk t102559(l_47081); t102559.next();) { Value o_47092 = t102559.now();
if (((((less(get(o_47092, NM(121), SITE(68212)), Value(0.0), 1) && !truthy(get(o_47092, NM(636), SITE(68213)))) && ({ Value t102560 = get(o_47092, NM(283), SITE(68214)); less(t102560, Value((num(s2_47066) - 8.0)), 1); })) && less(v_47067, add(get(o_47092, NM(321), SITE(68215)), Value(0.5)), 1)) && (({ double t102561 = (num(get(o_47092, NM(283), SITE(68216))) - num(s2_47066)); (t102561 / (num(v_47067) - num(get(o_47092, NM(321), SITE(68217))))); }) < 9.0))) {
(void)(pass2_47083 = true);
}
}
Value cross3_47084 = ({ const Value t102564 = ({ const Value t102562 = w_47075; ({ const Value t102563[] = {s2_47066}; invoke(t102562, NM(305), SITE(68218), t102563, uint32_t(1)); }); }); set(self, NM(583), t102564, SITE(68219)); t102564; }); Value N1_47085 = ({ const Value t102566 = ({ const Value t102565[] = {cross3_47084, Value(1.0)}; call(G.lanesOf_43, undefined, t102565, uint32_t(2)); }); set(self, NM(1372), t102566, SITE(68220)); t102566; }); bool multi_47086 = (Jmin(num(N1_47085), num(get(({ const Value t102567 = W6_47076; ({ const Value t102568[] = {add(add(s2_47066, Value(60.0)), Value((Jmax(0.0, num(v_47067)) * 4.0)))}; invoke(t102567, NM(6), SITE(68221), t102568, uint32_t(1)); }); }), NM(304), SITE(68222)))) > 1.0); Value near11_47087 = ({ const bool t102569 = (!truthy(get(get(self, NM(657), SITE(68223)), NM(84), SITE(68224))) && ((less(get(self, NM(901), SITE(68225)), Value(0.05), 1) && less(N1_47085, Value(2.0), 0)) || (pass2_47083 && less(N1_47085, Value(2.0), 0)))); t102569 ? Value(t102569) : get(get(self, NM(638), SITE(68226)), NM(2529), SITE(68227)); });
(void)({ moto2_47069; undefined; });
if (less(flow2_47070, Value(0.0), 1)) {
{
if (((({ Value t102572 = ({ const Value t102570 = self; invoke(t102570, NM(1282), SITE(68228), nullptr, uint32_t(0)); }); less(t102572, Value((({ double t102571 = (num(flow2_47070) / num(u0_47077)); (t102571 * Jmax(4.0, num(add(u0_47077, v_47067)))); }) * num(dt_47065))), 0); }) && !truthy(near11_47087)) && !truthy(get(get(self, NM(638), SITE(68229)), NM(2242), SITE(68230))))) {
(void)({ const Value t102573 = self; ({ const Value t102574[] = {add(s2_47066, R3_47071), Value((-1.0)), ({ const Value t102575 = w_47075; ({ const Value t102576[] = {add(s2_47066, R3_47071), Value(0.0)}; invoke(t102575, NM(6), SITE(68231), t102576, uint32_t(2)); }); }), Value(0.0), get(st4_47073, NM(1373), SITE(68232))}; invoke(t102573, NM(573), SITE(68233), t102574, uint32_t(5)); }); });
}
if (({ Value t102578 = ({ const Value t102577 = self; invoke(t102577, NM(1282), SITE(68234), nullptr, uint32_t(0)); }); less(t102578, Value((((num(flow2_47070) / num(u0_47077)) * 45.0) * num(dt_47065))), 0); })) {
{
Value who4_47093 = ({ const Value t102579 = self; ({ const Value t102580[] = {here3_47068}; invoke(t102579, NM(896), SITE(68235), t102580, uint32_t(1)); }); }); Value was_47094 = lengthOf(l_47081, SITE(68236)); bool ahead2_47095 = (less(v_47067, Value(1.0), 1) && less(({ const Value t102581 = self; invoke(t102581, NM(1282), SITE(68237), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at11_47096 = (ahead2_47095 ? add(s2_47066, R3_47071) : Value(((num(s2_47066) - num(back4_47072)) + 20.0))); Value p_47097 = (ahead2_47095 ? ({ const Value t102582 = w_47075; ({ const Value t102583[] = {at11_47096, Value(0.0)}; invoke(t102582, NM(6), SITE(68238), t102583, uint32_t(2)); }); }) : here3_47068);
if ((!ahead2_47095 || !truthy(lengthOf(({ const Value t102584 = w_47075; ({ const Value t102585[] = {Value((num(at11_47096) - 200.0)), add(at11_47096, Value(200.0)), TX(17)}; invoke(t102584, NM(303), SITE(68239), t102585, uint32_t(3)); }); }), SITE(68240))))) {
{
Value o_47098 = ({ const Value t102586 = self; ({ const Value t102587[] = {at11_47096, Value(1.0), p_47097, Value(0.0), get(st4_47073, NM(1373), SITE(68241)), who4_47093}; invoke(t102586, NM(573), SITE(68242), t102587, uint32_t(6)); }); });
if (truthy(o_47098)) {
{
double d_47099 = (num(get(o_47098, NM(321), SITE(68243))) - num(v_47067)); double soft9_47100 = ((d_47099 < 0.0) ? (truthy(get(get(self, NM(638), SITE(68244)), NM(2528), SITE(68245))) ? 0.0 : (14.0 * (1.0 - std::exp((d_47099 / 14.0))))) : Jmin(45.0, d_47099));
if (truthy(({ const bool t102594 = (!(ahead2_47095 == (d_47099 < 0.0)) || ({ Value t102591 = ({ const Value t102588 = self; invoke(t102588, NM(1282), SITE(68246), nullptr, uint32_t(0)); }); less(t102591, Value(({ double t102590 = ({ double t102589 = ((soft9_47100 / 45.0) * num(u0_47077)); (t102589 / Jmax(3.0, num(get(o_47098, NM(321), SITE(68247))))); }); (t102590 * (less(v_47067, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t102594 ? Value(t102594) : ({ const Value t102592 = get(self, NM(1763), SITE(68248)); ({ const Value t102593[] = {Value(ahead2_47095)}; invoke(t102592, NM(837), SITE(68249), t102593, uint32_t(1)); }); }); }))) {
(void)({ const Value t102595 = was_47094; set(l_47081, NM(7), t102595, SITE(68250)); t102595; });
} else {
if ((d_47099 > 14.0)) {
{
(void)({ const Value t102596 = was_47094; set(l_47081, NM(7), t102596, SITE(68251)); t102596; });
(void)({ const double t102597 = (num(s2_47066) - (40.0 + (d_47099 * 9.0))); set(o_47098, NM(283), Value(t102597), SITE(68252)); t102597; });
(void)({ const double t102598 = (90.0 + (d_47099 * 9.0)); set(o_47098, NM(449), Value(t102598), SITE(68253)); t102598; });
if (truthy(({ const Value t102599 = self; ({ const Value t102600[] = {o_47098}; invoke(t102599, NM(2566), SITE(68254), t102600, uint32_t(1)); }); }))) {
(void)({ const Value t102601 = l_47081; ({ const Value t102602[] = {o_47098}; invoke(t102601, NM(5), SITE(68255), t102602, uint32_t(1)); }); });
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
if (!truthy(calm2_47074)) {
(void)({ const Value t102603 = get(self, NM(638), SITE(68256)); ({ const Value t102604[] = {dt_47065, s2_47066, v_47067, here3_47068, st4_47073}; invoke(t102603, NM(512), SITE(68257), t102604, uint32_t(5)); }); });
}
{ double i_47101 = (num(lengthOf(l_47081, SITE(68258))) - 1.0);
for (; (i_47101 >= 0.0); (i_47101 = (i_47101 - 1.0))) {
{
Value o_47102 = element(l_47081, i_47101); double d_47103 = (num(get(o_47102, NM(283), SITE(68259))) - num(s2_47066));
if (truthy(get(o_47102, NM(636), SITE(68260)))) {
{
if ((std::fabs(d_47103) > 1100.0)) {
(void)({ const Value t102606 = l_47081; ({ const Value t102607[] = {Value(i_47101), Value(1.0)}; invoke(t102606, NM(87), SITE(68261), t102607, uint32_t(2)); }); });
}
continue;
}
}
if (((d_47103 > ({ Value t102609 = add(R3_47071, Value(60.0)); Jmax(num(t102609), num(({ const Value t102608 = get(o_47102, NM(449), SITE(68262)); truthy(t102608) ? t102608 : Value(0.0); }))); })) || (d_47103 < (-Jmax(num(back4_47072), num(({ const Value t102610 = get(o_47102, NM(449), SITE(68263)); truthy(t102610) ? t102610 : Value(0.0); }))))))) {
{
(void)({ const Value t102611 = l_47081; ({ const Value t102612[] = {Value(i_47101), Value(1.0)}; invoke(t102611, NM(87), SITE(68264), t102612, uint32_t(2)); }); });
if (!truthy(calm2_47074)) {
(void)({ const Value t102613 = get(self, NM(1763), SITE(68265)); ({ const Value t102614[] = {o_47102}; invoke(t102613, NM(108), SITE(68266), t102614, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_47102, NM(1949), SITE(68267))) && (std::fabs(d_47103) < G.MET_676))) {
(void)({ const bool t102615 = true; set(o_47102, NM(1949), Value(t102615), SITE(68268)); t102615; });
}
Value p_47104 = ({ const Value t102616 = W6_47076; ({ const Value t102617[] = {get(o_47102, NM(283), SITE(68269))}; invoke(t102616, NM(6), SITE(68270), t102617, uint32_t(1)); }); }); Value q2_47105 = ({ const Value t102618 = w_47075; ({ const Value t102619[] = {get(o_47102, NM(283), SITE(68271))}; invoke(t102618, NM(305), SITE(68272), t102619, uint32_t(1)); }); }); double dm_47106 = ({ Value t102620 = get(get(o_47102, NM(659), SITE(68273)), NM(361), SITE(68274)); (num(t102620) - num(get(q2_47105, NM(361), SITE(68275)))); }); Value N8_47107 = ({ const Value t102621[] = {q2_47105, get(o_47102, NM(121), SITE(68276))}; call(G.lanesOf_43, undefined, t102621, uint32_t(2)); }); bool m3_47108 = less(N8_47107, Value(1.0), 1);
if (truthy(({ const double t102622 = dm_47106; !truthy(t102622) ? Value(t102622) : Value(less(get(o_47102, NM(121), SITE(68277)), Value(0.0), 0)); }))) {
{
(void)({ const Value t102623 = o_47102; const Value t102625 = get(t102623, NM(6), SITE(68278)); const Value t102626 = add(t102625, Value(dm_47106)); set(t102623, NM(6), t102626, SITE(68279)); t102626; });
if (truthy(({ const Value t102628 = ({ const Value t102627 = get(o_47102, NM(632), SITE(68280)); !truthy(t102627) ? t102627 : Value(!truthy(get(o_47102, NM(2553), SITE(68281)))); }); !truthy(t102628) ? t102628 : Value(less(get(o_47102, NM(6), SITE(68282)), Value((-1.0)), 1)); }))) {
(void)({ const double t102629 = Jmax((-1.0), (num(get(o_47102, NM(6), SITE(68283))) - dm_47106)); set(o_47102, NM(6), Value(t102629), SITE(68284)); t102629; });
}
if (({ Value t102630 = get(o_47102, NM(618), SITE(68285)); !equal(t102630, ({ 0.0; undefined; })); })) {
(void)({ const Value t102631 = o_47102; const Value t102633 = get(t102631, NM(618), SITE(68286)); const Value t102634 = add(t102633, Value(dm_47106)); set(t102631, NM(618), t102634, SITE(68287)); t102634; });
}
}
}
(void)({ const Value t102635 = q2_47105; set(o_47102, NM(659), t102635, SITE(68288)); t102635; });
(void)({ const Value t102636 = o_47102; const Value t102638 = get(t102636, NM(1151), SITE(68289)); const Value t102639 = add(t102638, dt_47065); set(t102636, NM(1151), t102639, SITE(68290)); t102639; });
(void)({ const Value t102640 = o_47102; const Value t102642 = get(t102640, NM(2560), SITE(68291)); const Value t102643 = add(t102642, dt_47065); set(t102640, NM(2560), t102643, SITE(68292)); t102643; });
if ((({ const Value t102644 = o_47102; const Value t102646 = get(t102644, NM(2270), SITE(68293)); const double t102647 = (num(t102646) - num(dt_47065)); set(t102644, NM(2270), Value(t102647), SITE(68294)); t102647; }) <= 0.0)) {
{
(void)({ const Value t102648 = o_47102; const Value t102650 = get(t102648, NM(2270), SITE(68295)); const Value t102651 = add(t102650, Value(0.3)); set(t102648, NM(2270), t102651, SITE(68296)); t102651; });
(void)({ const Value t102654 = ({ const Value t102652 = self; ({ const Value t102653[] = {o_47102, p_47104}; invoke(t102652, NM(2538), SITE(68297), t102653, uint32_t(2)); }); }); set(o_47102, NM(2169), t102654, SITE(68298)); t102654; });
if (truthy(({ const Value t102660 = ({ const Value t102659 = ({ const Value t102658 = ({ const Value t102657 = ({ const Value t102656 = ({ const bool t102655 = less(get(o_47102, NM(1151), SITE(68299)), Value(0.2), 0); !t102655 ? Value(t102655) : get(p_47104, NM(584), SITE(68300)); }); !truthy(t102656) ? t102656 : Value(less(get(o_47102, NM(121), SITE(68301)), Value(0.0), 1)); }); !truthy(t102657) ? t102657 : Value(less(get(o_47102, NM(283), SITE(68302)), s2_47066, 0)); }); !truthy(t102658) ? t102658 : Value(!truthy(get(o_47102, NM(638), SITE(68303)))); }); !truthy(t102659) ? t102659 : Value(!truthy(get(o_47102, NM(679), SITE(68304)))); }); !truthy(t102660) ? t102660 : Value(!truthy(get(o_47102, NM(2511), SITE(68305)))); }))) {
(void)({ const double t102662 = ({ Value t102661 = get(o_47102, NM(321), SITE(68306)); Jmin(num(t102661), num(get(o_47102, NM(2169), SITE(68307)))); }); set(o_47102, NM(321), Value(t102662), SITE(68308)); t102662; });
}
(void)({ const double t102663 = G.FAR2_691; set(o_47102, NM(2540), Value(t102663), SITE(68309)); t102663; });
Value b_47133 = get(o_47102, NM(700), SITE(68310)); double far6_47134 = (({ double t102666 = ({ double t102665 = ({ Value t102664 = get(o_47102, NM(321), SITE(68311)); (num(t102664) * num(get(o_47102, NM(321), SITE(68312)))); }); (t102665 / (2.0 * num(b_47133))); }); (t102666 + (num(get(o_47102, NM(321), SITE(68313))) * 2.0)); }) + 40.0); double n3_47135 = Jmin(90.0, std::ceil((far6_47134 / G.STEP_660)));
Value best2_47136 = add(get(o_47102, NM(321), SITE(68314)), Value(9.0));
{ double k_47137 = 1.0;
for (; (k_47137 <= n3_47135); (k_47137 = (k_47137 + 1.0))) {
{
Value q3_47138 = ({ const Value t102668 = W6_47076; ({ const Value t102669[] = {Value(({ Value t102672 = add(({ Value t102671 = get(p_47104, NM(88), SITE(68315)); add(t102671, Value(({ double t102670 = k_47137; (t102670 * num(get(o_47102, NM(121), SITE(68316)))); }))); }), Value(0.5)); (num(t102672) * G.STEP_660); }))}; invoke(t102668, NM(6), SITE(68317), t102669, uint32_t(1)); }); }); Value x_47139 = ({ const Value t102673 = self; ({ const Value t102674[] = {o_47102, q3_47138}; invoke(t102673, NM(2538), SITE(68318), t102674, uint32_t(2)); }); });
if (less(x_47139, Value((num(get(o_47102, NM(2169), SITE(68319))) - 0.2)), 0)) {
{
double dist_47140 = Jmax(0.0, (({ double t102680 = ({ double t102675 = (k_47137 - 0.5); (t102675 * G.STEP_660); }); (t102680 - ({ double t102679 = ({ Value t102676 = get(o_47102, NM(283), SITE(68320)); (num(t102676) * num(get(o_47102, NM(121), SITE(68321)))); }); (t102679 - ({ double t102678 = ({ Value t102677 = add(get(p_47104, NM(88), SITE(68322)), Value(0.5)); (num(t102677) * G.STEP_660); }); (t102678 * num(get(o_47102, NM(121), SITE(68323)))); })); })); }) - 14.0)); double va_47141 = std::sqrt(({ double t102681 = (num(x_47139) * num(x_47139)); (t102681 + ((2.0 * num(b_47133)) * dist_47140)); }));
if (less(Value(va_47141), best2_47136, 0)) {
{
(void)(best2_47136 = Value(va_47141));
(void)({ const Value t102682 = x_47139; set(o_47102, NM(2540), t102682, SITE(68324)); t102682; });
(void)({ const Value t102684 = ({ Value t102683 = get(o_47102, NM(283), SITE(68325)); add(t102683, Value((num(get(o_47102, NM(121), SITE(68326))) * dist_47140))); }); set(o_47102, NM(2541), t102684, SITE(68327)); t102684; });
}
}
}
}
}
} }
{
Value E2_47142 = N8_47107;
if (m3_47108) {
for (Walk t102685(listed({Value(60.0), Value((150.0 + (num(get(o_47102, NM(321), SITE(68328))) * 2.0))), Value((170.0 + (num(get(o_47102, NM(321), SITE(68329))) * 7.0)))})); t102685.next();) { Value a3_47143 = t102685.now();
{
Value c2_47144 = ({ const Value t102686 = W6_47076; ({ const Value t102687[] = {({ Value t102688 = get(o_47102, NM(283), SITE(68330)); add(t102688, Value((num(get(o_47102, NM(121), SITE(68331))) * num(a3_47143)))); })}; invoke(t102686, NM(6), SITE(68332), t102687, uint32_t(1)); }); });
(void)(E2_47142 = Value(({ Value t102689 = E2_47142; Jmin(num(t102689), num((less(get(o_47102, NM(121), SITE(68335)), Value(0.0), 1) ? get(c2_47144, NM(304), SITE(68333)) : get(c2_47144, NM(2514), SITE(68334))))); })));
}
}
}
(void)({ const double t102690 = (num(E2_47142) - 1.0); set(o_47102, NM(1284), Value(t102690), SITE(68336)); t102690; });
(void)({ const bool t102691 = less(E2_47142, N8_47107, 0); set(o_47102, NM(617), Value(t102691), SITE(68337)); t102691; });
}
}
}
Value want2_47109 = get(o_47102, NM(2169), SITE(68338));
Value A3_47110 = ({ const Value t102692 = self; ({ const Value t102693[] = {o_47102, get(o_47102, NM(6), SITE(68339)), G.F1_693}; invoke(t102692, NM(494), SITE(68340), t102693, uint32_t(3)); }); });
Value lead_47111 = get(A3_47110, NM(473), SITE(68341)); Value lv_47112 = get(A3_47110, NM(2594), SITE(68342)); Value whoLead_47113 = get(A3_47110, NM(886), SITE(68343));
if ((std::fabs(({ Value t102694 = get(o_47102, NM(618), SITE(68344)); (num(t102694) - num(get(o_47102, NM(6), SITE(68345)))); })) > 0.3)) {
{
Value B8_47145 = ({ const Value t102695 = self; ({ const Value t102696[] = {o_47102, get(o_47102, NM(618), SITE(68346)), G.F2_694}; invoke(t102695, NM(494), SITE(68347), t102696, uint32_t(3)); }); });
if (({ Value t102697 = get(B8_47145, NM(473), SITE(68348)); less(t102697, lead_47111, 0); })) {
{
(void)(lead_47111 = get(B8_47145, NM(473), SITE(68349)));
(void)(lv_47112 = get(B8_47145, NM(2594), SITE(68350)));
(void)(whoLead_47113 = get(B8_47145, NM(886), SITE(68351)));
}
}
}
}
if (truthy(get(o_47102, NM(617), SITE(68352)))) {
{
Value B8_47146 = ({ const Value t102698 = self; ({ const Value t102699[] = {o_47102, ({ const Value t102700 = self; ({ const Value t102701[] = {o_47102, Value((({ Value t102703 = get(o_47102, NM(632), SITE(68355)); less(t102703, get(o_47102, NM(1284), SITE(68356)), 1); }) ? (num(get(o_47102, NM(632), SITE(68353))) - 1.0) : ({ double t102702 = (num(N8_47107) - 1.0); Jmin(t102702, num(add(get(o_47102, NM(632), SITE(68354)), Value(1.0)))); }))), q2_47105}; invoke(t102700, NM(562), SITE(68357), t102701, uint32_t(3)); }); }), G.F2_694}; invoke(t102698, NM(494), SITE(68358), t102699, uint32_t(3)); }); });
if (({ Value t102704 = get(B8_47146, NM(473), SITE(68359)); less(t102704, lead_47111, 0); })) {
{
(void)(lead_47111 = Value(Jmax(1.0, num(get(B8_47146, NM(473), SITE(68360))))));
(void)(lv_47112 = get(B8_47146, NM(2594), SITE(68361)));
}
}
}
}
bool odd3_47114 = (!truthy(get(st4_47073, NM(829), SITE(68362))) && (less(v_47067, Value((-0.3)), 0) || (less(v_47067, Value(0.4), 0) && inLane2_47082))); double gap3_47115 = (({ double t102705 = (num(s2_47066) - num(get(o_47102, NM(283), SITE(68363)))); (t102705 - (num(get(o_47102, NM(11), SITE(68364))) / 2.0)); }) - me_47080);
if ((((odd3_47114 && less(get(o_47102, NM(121), SITE(68365)), Value(0.0), 1)) && (gap3_47115 > ((-num(get(o_47102, NM(11), SITE(68366)))) - 6.0))) && (gap3_47115 < 95.0))) {
(void)(want2_47109 = Value(Jmin(num(want2_47109), (7.0 + (Jmax(0.0, gap3_47115) * 0.22)))));
} else {
if ((((((idler_47078 && !truthy(get(here3_47068, NM(290), SITE(68367)))) && less(get(o_47102, NM(121), SITE(68368)), Value(0.0), 1)) && (gap3_47115 > (-num(get(o_47102, NM(11), SITE(68369)))))) && (gap3_47115 < 130.0)) && !truthy(get(o_47102, NM(679), SITE(68370))))) {
(void)(want2_47109 = Value((num(want2_47109) * 0.8)));
}
}
if ((((((idler_47078 && !truthy(calm2_47074)) && ((gap3_47115 * num(get(o_47102, NM(121), SITE(68371)))) > 0.0)) && ({ Value t102706 = get(o_47102, NM(2507), SITE(68372)); equal(t102706, ({ 0.0; undefined; })); })) && !truthy(get(o_47102, NM(679), SITE(68373)))) && less(Value(std::fabs(d_47103)), ({ const Value t102708 = o_47102; Value t102707 = get(t102708, NM(2603), SITE(68374)); if (!truthy(t102707)) { t102707 = Value(({ double t102711 = Jmax(9.0, ({ Value t102710 = get(o_47102, NM(321), SITE(68376)); (num(t102710) * (0.45 + (1.5 * num(({ const Value t102709 = self; invoke(t102709, NM(1282), SITE(68377), nullptr, uint32_t(0)); }))))); })); (t102711 + (num(get(o_47102, NM(11), SITE(68378))) / 2.0)); })); set(t102708, NM(2603), t102707, SITE(68375)); } t102707; }), 0))) {
(void)({ const Value t102712 = get(self, NM(1304), SITE(68379)); ({ const Value t102713[] = {o_47102, Value(odd3_47114), Value(less(v_47067, Value((-0.3)), 0)), get(here3_47068, NM(290), SITE(68380))}; invoke(t102712, NM(2507), SITE(68381), t102713, uint32_t(4)); }); });
}
if (((((((odd3_47114 && less(get(o_47102, NM(121), SITE(68382)), Value(0.0), 1)) && less(get(o_47102, NM(321), SITE(68383)), Value(0.6), 0)) && (gap3_47115 > (-1.0))) && (gap3_47115 < 12.0)) && ({ Value t102714 = get(o_47102, NM(2507), SITE(68384)); !equal(t102714, ({ 0.0; undefined; })); })) && (({ const double t102719 = (num(({ const Value t102718 = get(o_47102, NM(831), SITE(68385)); !t102718.none() ? t102718 : Value((truthy(({ const Value t102717 = get(self, NM(2505), SITE(68388)); truthy(t102717) ? t102717 : get(self, NM(1993), SITE(68389)); })) ? (3.0 + (8.0 * num(({ const Value t102715 = self; invoke(t102715, NM(1282), SITE(68386), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t102716 = self; invoke(t102716, NM(1282), SITE(68387), nullptr, uint32_t(0)); })))))); })) - num(dt_47065)); set(o_47102, NM(831), Value(t102719), SITE(68390)); t102719; }) < 0.0))) {
{
(void)({ const Value t102720 = ({ 0.0; undefined; }); set(o_47102, NM(831), t102720, SITE(68391)); t102720; });
(void)({ const Value t102721 = ({ 0.0; undefined; }); set(o_47102, NM(2507), t102721, SITE(68392)); t102721; });
}
}
if ((((((((equal(whoLead_47113, self) && inLane2_47082) && less(get(self, NM(901), SITE(68393)), Value(0.7), 1)) && less(v_47067, Value(20.0), 1)) && ({ Value t102722 = want2_47109; less(t102722, add(v_47067, Value(3.0)), 1); })) && less(lead_47111, Value(45.0), 0)) && !truthy(get(o_47102, NM(679), SITE(68394)))) && !truthy(get(o_47102, NM(693), SITE(68395))))) {
{
(void)({ const Value t102724 = add(({ const Value t102723 = get(o_47102, NM(1424), SITE(68396)); truthy(t102723) ? t102723 : Value(0.0); }), dt_47065); set(o_47102, NM(1424), t102724, SITE(68397)); t102724; });
if ((less(get(o_47102, NM(1424), SITE(68398)), Value(5.0), 1) && !less(get(o_47102, NM(1854), SITE(68399)), Value(1.0), 1))) {
{
(void)({ const Value t102726 = add(({ const Value t102725 = get(o_47102, NM(1854), SITE(68400)); truthy(t102725) ? t102725 : Value(0.0); }), Value(1.0)); set(o_47102, NM(1854), t102726, SITE(68401)); t102726; });
(void)({ const double t102727 = (-22.0); set(o_47102, NM(1424), Value(t102727), SITE(68402)); t102727; });
(void)({ const double t102728 = 0.42; set(o_47102, NM(351), Value(t102728), SITE(68403)); t102728; });
}
}
}
} else {
if (less(get(o_47102, NM(1424), SITE(68404)), Value(0.0), 1)) {
(void)({ const double t102729 = 0.0; set(o_47102, NM(1424), Value(t102729), SITE(68405)); t102729; });
}
}
if (less(get(o_47102, NM(656), SITE(68406)), Value(0.0), 1)) {
(void)({ const Value t102730 = o_47102; const Value t102732 = get(t102730, NM(656), SITE(68407)); const double t102733 = (num(t102732) - num(dt_47065)); set(t102730, NM(656), Value(t102733), SITE(68408)); t102733; });
}
if (less(get(o_47102, NM(2512), SITE(68409)), Value(0.0), 1)) {
{
(void)({ const Value t102734 = o_47102; const Value t102736 = get(t102734, NM(2512), SITE(68410)); const double t102737 = (num(t102736) - num(dt_47065)); set(t102734, NM(2512), Value(t102737), SITE(68411)); t102737; });
if ((!m3_47108 || equal(get(o_47102, NM(632), SITE(68412)), Value(0.0)))) {
(void)(want2_47109 = Value((num(want2_47109) * 0.88)));
}
}
}
if (less(get(o_47102, NM(2096), SITE(68413)), Value(0.0), 1)) {
(void)({ const Value t102738 = o_47102; const Value t102740 = get(t102738, NM(2096), SITE(68414)); const double t102741 = (num(t102740) - num(dt_47065)); set(t102738, NM(2096), Value(t102741), SITE(68415)); t102741; });
}
if (({ Value t102742 = get(o_47102, NM(2551), SITE(68416)); !equal(t102742, ({ 0.0; undefined; })); })) {
(void)(want2_47109 = get(o_47102, NM(2551), SITE(68417)));
} else {
if (truthy(get(o_47102, NM(5), SITE(68418)))) {
(void)(want2_47109 = Value(Jmax(1.0, ({ Value t102745 = (truthy(get(p_47104, NM(584), SITE(68425))) ? Value(({ Value t102744 = want2_47109; Jmax(num(t102744), ({ double t102743 = (num(get(p_47104, NM(584), SITE(68419))) / 3.6); (t102743 * num(element((truthy(get(o_47102, NM(693), SITE(68424))) ? get(get(self, NM(807), SITE(68420)), NM(693), SITE(68421)) : get(get(self, NM(807), SITE(68422)), NM(277), SITE(68423))), 2.0))); })); })) : add(want2_47109, Value(6.0))); Value t102746 = get(o_47102, NM(696), SITE(68426)); Jmin(Jmin(num(t102745), num(t102746)), num(add(v_47067, get(o_47102, NM(5), SITE(68427))))); }))));
}
}
{
Value c2_47147 = get(get(self, NM(638), SITE(68428)), NM(2527), SITE(68429)); Value i2_47148 = (truthy(c2_47147) ? ({ const Value t102747 = get(c2_47147, NM(330), SITE(68430)); ({ const Value t102748[] = {o_47102}; invoke(t102747, NM(471), SITE(68431), t102748, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_47148, Value(0.0), 1)) {
{
Value q3_47149 = ({ Value t102749 = get(c2_47147, NM(330), SITE(68432)); element(t102749, (num(i2_47148) - 1.0)); }); double g_47150 = ({ double t102753 = ({ double t102751 = ({ Value t102750 = get(q3_47149, NM(283), SITE(68433)); (num(t102750) - num(get(o_47102, NM(283), SITE(68434)))); }); (t102751 * num(get(o_47102, NM(121), SITE(68435)))); }); (t102753 - (num(({ Value t102752 = get(q3_47149, NM(11), SITE(68436)); add(t102752, get(o_47102, NM(11), SITE(68437))); })) / 2.0)); });
(void)(want2_47109 = Value(({ Value t102754 = want2_47109; Jmin(num(t102754), Jmax(0.0, num(add(get(q3_47149, NM(321), SITE(68438)), Value(((g_47150 - 9.0) * 0.5)))))); })));
}
}
}
double full_47116 = ({ Value t102758 = ({ const Value t102755[] = {o_47102}; call(G.drive_659, undefined, t102755, uint32_t(1)); }); (num(t102758) - ({ double t102757 = ({ double t102756 = G.G2_690; (t102756 * num(get(p_47104, NM(506), SITE(68439)))); }); (t102757 * num(get(o_47102, NM(121), SITE(68440)))); })); }); Value soft9_47117 = (truthy(get(o_47102, NM(2534), SITE(68442))) ? Value(0.95) : get(o_47102, NM(699), SITE(68441)));
Value a2_47118 = Value((({ Value t102765 = get(o_47102, NM(321), SITE(68448)); less(t102765, want2_47109, 0); }) ? ({ double t102762 = ({ Value t102761 = ({ const Value t102759 = get(o_47102, NM(2534), SITE(68443)); truthy(t102759) ? t102759 : get(o_47102, NM(698), SITE(68444)); }); (num(t102761) * (1.0 - Jpow(({ Value t102760 = get(o_47102, NM(321), SITE(68445)); (num(t102760) / Jmax(2.0, num(want2_47109))); }), 4.0))); }); Jmin(t102762, ((full_47116 > 0.0) ? (num(soft9_47117) * full_47116) : full_47116)); }) : (-({ double t102764 = (num(get(o_47102, NM(700), SITE(68446))) * 1.6); Jmin(t102764, (({ Value t102763 = get(o_47102, NM(321), SITE(68447)); (num(t102763) - num(want2_47109)); }) * 0.9)); }))));
if ((({ Value t102766 = get(o_47102, NM(321), SITE(68449)); less(t102766, want2_47109, 3); }) && less(Value(full_47116), a2_47118, 0))) {
(void)(a2_47118 = Value(full_47116));
}
if (({ Value t102767 = get(o_47102, NM(2540), SITE(68450)); less(t102767, Value(G.FAR2_691), 0); })) {
{
double x_47151 = ({ double t102769 = ({ Value t102768 = get(o_47102, NM(2541), SITE(68451)); (num(t102768) - num(get(o_47102, NM(283), SITE(68452)))); }); (t102769 * num(get(o_47102, NM(121), SITE(68453)))); }); double va_47152 = std::sqrt(({ double t102771 = ({ Value t102770 = get(o_47102, NM(2540), SITE(68454)); (num(t102770) * num(get(o_47102, NM(2540), SITE(68455)))); }); (t102771 + ((2.0 * num(get(o_47102, NM(700), SITE(68456)))) * Jmax(0.0, x_47151))); }));
if (less(Value(va_47152), add(want2_47109, Value(4.0)), 0)) {
(void)(a2_47118 = Value(({ Value t102774 = a2_47118; Jmin(num(t102774), num(({ const Value t102772[] = {Value(({ double t102773 = ((x_47151 > 0.0) ? (-num(get(o_47102, NM(700), SITE(68457)))) : 0.0); (t102773 + ((va_47152 - num(get(o_47102, NM(321), SITE(68458)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp_24, undefined, t102772, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t102775 = false; set(o_47102, NM(1427), Value(t102775), SITE(68459)); t102775; });
double bar3_47119 = 99.0;
for (Walk t102776(get(self, NM(2544), SITE(68460))); t102776.next();) { Value h4_47153 = t102776.now();
if (truthy(({ const Value t102781 = (less(get(o_47102, NM(121), SITE(68463)), Value(0.0), 1) ? get(h4_47153, NM(295), SITE(68461)) : get(h4_47153, NM(1528), SITE(68462))); !truthy(t102781) ? t102781 : Value(!truthy(({ Value t102778; t102778 = ({ const Value t102779 = get(h4_47153, NM(586), SITE(68464)); if (t102779.none()) goto L102777; ({ const Value t102780[] = {o_47102}; invoke(t102779, NM(10), SITE(68465), t102780, uint32_t(1)); }); }); L102777: t102778; }))); }))) {
{
double x_47154 = ({ double t102785 = ({ double t102784 = ({ double t102783 = ({ Value t102782 = get(h4_47153, NM(283), SITE(68466)); (num(t102782) - num(get(o_47102, NM(283), SITE(68467)))); }); (t102783 * num(get(o_47102, NM(121), SITE(68468)))); }); (t102784 - num(get(h4_47153, NM(458), SITE(68469)))); }); (t102785 - (num(get(o_47102, NM(11), SITE(68470))) / 2.0)); });
if (((x_47154 > 1.0) && (x_47154 < 250.0))) {
{
(void)(bar3_47119 = Jmin(bar3_47119, x_47154));
double b_47155 = 1.5; double va_47156 = std::sqrt(((2.0 * b_47155) * Jmax(0.0, (x_47154 - 8.0))));
(void)({ const bool t102786 = true; set(o_47102, NM(1427), Value(t102786), SITE(68471)); t102786; });
if (less(Value(va_47156), add(get(o_47102, NM(321), SITE(68472)), Value(5.0)), 0)) {
(void)(a2_47118 = Value(({ Value t102789 = a2_47118; Jmin(num(t102789), num(({ const Value t102787[] = {Value(({ double t102788 = ((x_47154 > 8.0) ? ((-b_47155) * (less(get(o_47102, NM(321), SITE(68473)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t102788 + ((va_47156 - num(get(o_47102, NM(321), SITE(68474)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp_24, undefined, t102787, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t102790 = get(o_47102, NM(454), SITE(68475)); less(t102790, get(self, NM(90), SITE(68476)), 1); })) {
(void)(a2_47118 = Value(({ Value t102793 = a2_47118; Jmin(num(t102793), (less(get(o_47102, NM(321), SITE(68480)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t102792 = ({ Value t102791 = get(o_47102, NM(321), SITE(68477)); (num(t102791) * num(get(o_47102, NM(321), SITE(68478)))); }); (t102792 / (2.0 * Jmax(0.4, (((std::fabs(d_47103) - me_47080) - (num(get(o_47102, NM(11), SITE(68479))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_47102, NM(1809), SITE(68481)), Value(0.0), 1)) {
{
(void)({ const Value t102794 = o_47102; const Value t102796 = get(t102794, NM(1809), SITE(68482)); const double t102797 = (num(t102796) - num(dt_47065)); set(t102794, NM(1809), Value(t102797), SITE(68483)); t102797; });
(void)(a2_47118 = Value(({ Value t102799 = a2_47118; Jmin(num(t102799), (truthy(({ const Value t102798 = get(o_47102, NM(632), SITE(68484)); !truthy(t102798) ? t102798 : get(o_47102, NM(2553), SITE(68485)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t102800 = get(o_47102, NM(2405), SITE(68486)); !equal(t102800, ({ 0.0; undefined; })); })) {
(void)(a2_47118 = ({ const Value t102801[] = {get(o_47102, NM(2405), SITE(68487)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_47116)))}; call(G.clamp_24, undefined, t102801, uint32_t(3)); }));
}
double safe2_47120 = ({ double t102809 = (3.0 + (({ Value t102802 = get(o_47102, NM(321), SITE(68488)); (num(t102802) * num(get(o_47102, NM(425), SITE(68489)))); }) * 0.75)); (t102809 + (({ Value t102808 = get(o_47102, NM(321), SITE(68495)); less(t102808, lv_47112, 1); }) ? ({ double t102805 = ({ Value t102804 = get(o_47102, NM(321), SITE(68490)); (num(t102804) * ({ Value t102803 = get(o_47102, NM(321), SITE(68491)); (num(t102803) - num(lv_47112)); })); }); (t102805 / (truthy(get(o_47102, NM(2534), SITE(68492))) ? 9.0 : 6.0)); }) : (({ Value t102807 = get(o_47102, NM(321), SITE(68493)); (num(t102807) * ({ Value t102806 = get(o_47102, NM(321), SITE(68494)); (num(t102806) - num(lv_47112)); })); }) / 7.0))); });
if ((less(lead_47111, Value((safe2_47120 * 2.2)), 0) && (safe2_47120 > 0.0))) {
(void)(a2_47118 = Value(({ Value t102810 = a2_47118; (num(t102810) - (2.2 * Jpow((safe2_47120 / Jmax(1.5, num(lead_47111))), 2.0))); })));
}
if (((((((((((((less(get(o_47102, NM(121), SITE(68496)), Value(0.0), 1) && !truthy(get(o_47102, NM(1427), SITE(68497)))) && inLane2_47082) && less(s2_47066, get(o_47102, NM(283), SITE(68498)), 0)) && !odd3_47114) && (std::fabs(({ Value t102811 = get(self, NM(901), SITE(68499)); (num(t102811) - num(get(o_47102, NM(6), SITE(68500)))); })) < 0.5)) && less(v_47067, add(get(o_47102, NM(321), SITE(68501)), Value(0.2)), 1)) && ((num(v_47067) - num(get(o_47102, NM(321), SITE(68502)))) < 12.0)) && !truthy(get(o_47102, NM(2533), SITE(68503)))) && less(lead_47111, Value((safe2_47120 * 0.9)), 1)) && ({ Value t102812 = get(o_47102, NM(2540), SITE(68504)); less(t102812, Value(G.FAR2_691), 3); })) && ({ Value t102813 = get(o_47102, NM(321), SITE(68505)); less(t102813, add(get(o_47102, NM(2169), SITE(68506)), Value(3.0)), 0); })) && (!truthy(get(p_47104, NM(584), SITE(68507))) || ({ Value t102816 = get(o_47102, NM(321), SITE(68508)); less(t102816, Value(({ double t102815 = (num(get(p_47104, NM(584), SITE(68509))) / 3.6); (t102815 * num(({ Value t102814 = get(get(self, NM(807), SITE(68510)), NM(277), SITE(68511)); element(t102814, (truthy(get(o_47102, NM(693), SITE(68512))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_47157 = ({ double t102818 = Jpow((num(v_47067) - num(get(o_47102, NM(321), SITE(68513)))), 2.0); (t102818 / (2.0 * Jmax(0.6, (({ double t102817 = ((-gap3_47115) - num(get(o_47102, NM(11), SITE(68514)))); (t102817 - num(get(self, NM(11), SITE(68515)))); }) - 1.0)))); });
if ((b_47157 > 0.8)) {
(void)(a2_47118 = Value(Jmax(num(a2_47118), Jmin(5.0, (b_47157 * 1.3)))));
}
}
}
if (truthy(get(o_47102, NM(905), SITE(68516)))) {
(void)(a2_47118 = Value(Jmin(num(a2_47118), (-3.0))));
}
(void)(a2_47118 = ({ const Value t102819[] = {a2_47118, Value((truthy(({ const Value t102823 = get(o_47102, NM(617), SITE(68520)); !truthy(t102823) ? t102823 : Value(less(lead_47111, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_47102, NM(693), SITE(68517))) && ({ Value t102820 = get(o_47102, NM(321), SITE(68518)); less(t102820, lv_47112, 1); })) && ({ Value t102822 = lead_47111; less(t102822, Value((4.0 + (Jpow(({ Value t102821 = get(o_47102, NM(321), SITE(68519)); (num(t102821) - num(lv_47112)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp_24, undefined, t102819, uint32_t(3)); }));
(void)({ const Value t102824 = a2_47118; set(o_47102, NM(80), t102824, SITE(68521)); t102824; });
Value v0_47121 = get(o_47102, NM(321), SITE(68522));
(void)({ const double t102826 = Jmax(0.0, num(({ Value t102825 = get(o_47102, NM(321), SITE(68523)); add(t102825, Value((num(a2_47118) * num(dt_47065)))); }))); set(o_47102, NM(321), Value(t102826), SITE(68524)); t102826; });
if (truthy(({ const Value t102834 = ({ const Value t102833 = ({ const Value t102832 = ({ const Value t102829 = ({ const bool t102828 = ({ Value t102827 = get(o_47102, NM(1900), SITE(68525)); !equal(t102827, ({ 0.0; undefined; })); }); !t102828 ? Value(t102828) : get(o_47102, NM(45), SITE(68526)); }); !truthy(t102829) ? t102829 : Value(less(get(o_47102, NM(321), SITE(68527)), Value(0.7), 0)); }); !truthy(t102832) ? t102832 : Value((std::fabs(({ Value t102831 = get(o_47102, NM(1900), SITE(68528)); (num(t102831) - num((less(get(o_47102, NM(121), SITE(68532)), Value(0.0), 1) ? get(o_47102, NM(6), SITE(68529)) : ({ Value t102830 = get(o_47102, NM(6), SITE(68530)); add(t102830, get(q2_47105, NM(361), SITE(68531))); })))); })) > 0.06)); }); !truthy(t102833) ? t102833 : Value(less(lead_47111, Value(2.2), 1)); }); !truthy(t102834) ? t102834 : Value((bar3_47119 > 6.0)); }))) {
(void)({ const double t102836 = ({ Value t102835 = get(o_47102, NM(321), SITE(68533)); Jmax(num(t102835), Jmin(0.7, num(add(v0_47121, Value((1.5 * num(dt_47065))))))); }); set(o_47102, NM(321), Value(t102836), SITE(68534)); t102836; });
}
if (truthy(({ const bool t102840 = ({ Value t102837 = a2_47118; less(t102837, Value((truthy(get(o_47102, NM(693), SITE(68535))) ? (-0.6) : (-0.8))), 0); }); t102840 ? Value(t102840) : ({ const bool t102839 = less(get(o_47102, NM(321), SITE(68536)), Value(0.4), 0); !t102839 ? Value(t102839) : ({ const bool t102838 = less(lead_47111, Value(9.0), 0); t102838 ? Value(t102838) : get(o_47102, NM(1427), SITE(68537)); }); }); }))) {
{
(void)({ const Value t102842 = (less(get(o_47102, NM(321), SITE(68538)), Value(0.4), 0) ? Value(0.5) : ({ const Value t102841[] = {Value((0.35 + (((-num(a2_47118)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp_24, undefined, t102841, uint32_t(3)); })); set(o_47102, NM(647), t102842, SITE(68539)); t102842; });
(void)({ const double t102843 = 0.35; set(o_47102, NM(98), Value(t102843), SITE(68540)); t102843; });
}
} else {
if ((({ const Value t102844 = o_47102; const Value t102846 = get(t102844, NM(98), SITE(68541)); const double t102847 = (num(t102846) - num(dt_47065)); set(t102844, NM(98), Value(t102847), SITE(68542)); t102847; }) <= 0.0)) {
(void)({ const double t102848 = 0.0; set(o_47102, NM(647), Value(t102848), SITE(68543)); t102848; });
}
}
double ds_47122 = (({ Value t102849 = get(o_47102, NM(321), SITE(68544)); (num(t102849) * num(get(o_47102, NM(121), SITE(68545)))); }) * num(dt_47065));
if (equal(whoLead_47113, self)) {
{
if ((((gap3_47115 < 0.6) && (gap3_47115 > (-3.0))) && (std::fabs(({ double t102850 = Jmax(0.0, num(get(self, NM(901), SITE(68546)))); (t102850 - num(get(o_47102, NM(6), SITE(68547)))); })) < 0.47))) {
(void)(ds_47122 = ({ double t102851 = ds_47122; Jmin(t102851, Jmax((gap3_47115 - 0.6), ((num(v_47067) - 2.5) * num(dt_47065)))); }));
}
}
} else {
if ((((less(lead_47111, Value(0.8), 0) && less(lead_47111, Value((-2.5)), 1)) && !truthy(get(o_47102, NM(617), SITE(68548)))) && (std::fabs(({ Value t102852 = get(whoLead_47113, NM(6), SITE(68549)); (num(t102852) - num(get(o_47102, NM(6), SITE(68550)))); })) < 0.5))) {
{
double m__47158 = Jmax(0.0, ({ double t102853 = (num(lv_47112) * num(dt_47065)); (t102853 + ((num(lead_47111) - 0.8) * 0.2)); }));
if ((std::fabs(ds_47122) > m__47158)) {
{
(void)(ds_47122 = (m__47158 * num(get(o_47102, NM(121), SITE(68551)))));
(void)({ const double t102857 = ({ Value t102856 = get(o_47102, NM(321), SITE(68552)); Jmin(num(t102856), ({ Value t102855 = lv_47112; Jmax(num(t102855), ({ Value t102854 = get(o_47102, NM(321), SITE(68553)); (num(t102854) - (9.0 * num(dt_47065))); })); })); }); set(o_47102, NM(321), Value(t102857), SITE(68554)); t102857; });
}
}
}
}
}
(void)({ const Value t102858 = o_47102; const Value t102860 = get(t102858, NM(283), SITE(68555)); const Value t102861 = add(t102860, Value(ds_47122)); set(t102858, NM(283), t102861, SITE(68556)); t102861; });
(void)({ const Value t102862 = o_47102; const Value t102864 = get(t102862, NM(652), SITE(68557)); const Value t102865 = add(t102864, Value(({ double t102866 = ds_47122; (t102866 * num(get(o_47102, NM(121), SITE(68558)))); }))); set(t102862, NM(652), t102865, SITE(68559)); t102865; });
(void)({ const Value t102867 = self; ({ const Value t102868[] = {o_47102, dt_47065, s2_47066, v_47067, made(SHAPE(1273), {want2_47109, lead_47111, lv_47112, Value(odd3_47114), Value(gap3_47115), Value(idler_47078), Value(inLane2_47082), hold4_47079, Value(me_47080), Value(m3_47108), q2_47105, N8_47107})}; invoke(t102867, NM(516), SITE(68560), t102868, uint32_t(5)); }); });
bool dodge_47123 = ((less(get(o_47102, NM(121), SITE(68561)), Value(0.0), 0) && less(get(q2_47105, NM(304), SITE(68562)), Value(1.5), 0)) && ((((less(get(self, NM(901), SITE(68563)), Value(0.3), 1) && less(N1_47085, Value(2.0), 0)) || (equal(get(self, NM(1440), SITE(68564)), Value(1.0)) && less(N1_47085, Value(2.0), 0))) && ({ Value t102870 = get(o_47102, NM(283), SITE(68565)); less(t102870, Value((({ double t102869 = (num(s2_47066) - me_47080); (t102869 - (num(get(o_47102, NM(11), SITE(68566))) / 2.0)); }) - 4.0)), 1); })) && ({ double t102871 = (num(get(o_47102, NM(283), SITE(68567))) - num(s2_47066)); (t102871 < (90.0 + (num(add(Value(Jmax(0.0, num(v_47067))), get(o_47102, NM(321), SITE(68568)))) * 3.0))); })));
(void)({ const double t102872 = Jmax(0.0, (num(get(o_47102, NM(351), SITE(68569))) - num(dt_47065))); set(o_47102, NM(351), Value(t102872), SITE(68570)); t102872; });
(void)({ const double t102879 = ({ Value t102878 = get(o_47102, NM(351), SITE(68571)); Jmax(num(t102878), (truthy(({ const bool t102877 = (dodge_47123 && less(get(o_47102, NM(283), SITE(68572)), s2_47066, 1)); !t102877 ? Value(t102877) : ({ const Value t102873 = self; ({ const Value t102874[] = {o_47102, Value(({ double t102876 = ({ double t102875 = ((num(get(o_47102, NM(283), SITE(68573))) - num(s2_47066)) - me_47080); (t102875 - (num(get(o_47102, NM(11), SITE(68574))) / 2.0)); }); (t102876 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_47067))), get(o_47102, NM(321), SITE(68575)))))); }))}; invoke(t102873, NM(2557), SITE(68576), t102874, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_47102, NM(677), Value(t102879), SITE(68577)); t102879; });
bool wide3_47124 = (((((idler_47078 && !odd3_47114) && less(get(o_47102, NM(121), SITE(68578)), Value(0.0), 1)) && equal(get(o_47102, NM(632), SITE(68579)), Value(0.0))) && (gap3_47115 > ((-num(get(o_47102, NM(11), SITE(68580)))) - 8.0))) && (gap3_47115 < (m3_47108 ? 130.0 : 90.0)));
if (((less(get(o_47102, NM(2096), SITE(68581)), Value(0.0), 1) && equal(get(o_47102, NM(632), SITE(68582)), Value(1.0))) && less(get(o_47102, NM(6), SITE(68583)), Value(0.3), 0))) {
{
(void)({ const double t102880 = 0.0; set(o_47102, NM(632), Value(t102880), SITE(68584)); t102880; });
(void)({ const double t102881 = 0.0; set(o_47102, NM(2560), Value(t102881), SITE(68585)); t102881; });
}
}
if ((((((wide3_47124 && m3_47108) && !truthy(get(o_47102, NM(617), SITE(68586)))) && less(lead_47111, Value(20.0), 1)) && less(get(({ const Value t102882 = self; ({ const Value t102883[] = {o_47102, Value(1.0), G.F2_694}; invoke(t102882, NM(494), SITE(68587), t102883, uint32_t(3)); }); }), NM(473), SITE(68588)), Value(15.0), 1)) && ({ Value t102888 = get(G.F2_694, NM(107), SITE(68589)); less(t102888, Value((20.0 + (({ Value t102887 = get(G.F2_694, NM(2593), SITE(68594)); less(t102887, get(o_47102, NM(321), SITE(68595)), 1); }) ? ({ double t102886 = (({ Value t102884 = get(G.F2_694, NM(2593), SITE(68590)); (num(t102884) - num(get(o_47102, NM(321), SITE(68591)))); }) * 1.4); (t102886 + (Jpow(({ Value t102885 = get(G.F2_694, NM(2593), SITE(68592)); (num(t102885) - num(get(o_47102, NM(321), SITE(68593)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t102889 = 1.0; set(o_47102, NM(632), Value(t102889), SITE(68596)); t102889; });
(void)({ const double t102890 = 0.0; set(o_47102, NM(2560), Value(t102890), SITE(68597)); t102890; });
}
}
if ((((((m3_47108 && less(get(o_47102, NM(121), SITE(68598)), Value(0.0), 1)) && ({ Value t102891 = get(o_47102, NM(632), SITE(68599)); less(t102891, Value((num(get(o_47102, NM(6), SITE(68600))) - 0.35)), 0); })) && inLane2_47082) && less(s2_47066, get(o_47102, NM(283), SITE(68601)), 0)) && (std::fabs(({ Value t102892 = get(self, NM(901), SITE(68602)); (num(t102892) - num(get(o_47102, NM(632), SITE(68603)))); })) < 0.7))) {
{
double g_47159 = ({ double t102894 = (num(get(o_47102, NM(283), SITE(68604))) - num(s2_47066)); (t102894 - (num(({ Value t102893 = get(o_47102, NM(11), SITE(68605)); add(t102893, get(self, NM(11), SITE(68606))); })) / 2.0)); }); double dv2_47160 = (num(v_47067) - num(get(o_47102, NM(321), SITE(68607))));
if ((g_47159 < (3.0 + (Jmax(0.0, dv2_47160) * 1.9)))) {
{
(void)({ const double t102896 = ({ double t102895 = (num(N8_47107) - 1.0); Jmin(t102895, std::ceil((num(get(o_47102, NM(6), SITE(68608))) - 0.3))); }); set(o_47102, NM(632), Value(t102896), SITE(68609)); t102896; });
(void)({ const double t102897 = 0.0; set(o_47102, NM(2560), Value(t102897), SITE(68610)); t102897; });
(void)({ const double t102898 = 1.2; set(o_47102, NM(796), Value(t102898), SITE(68611)); t102898; });
}
}
}
}
bool slip3_47125 = ({ Value t102899 = get(o_47102, NM(1900), SITE(68612)); !equal(t102899, ({ 0.0; undefined; })); }); Value base9_47126 = ({ const Value t102900 = self; ({ const Value t102901[] = {o_47102, get(o_47102, NM(632), SITE(68613)), q2_47105}; invoke(t102900, NM(562), SITE(68614), t102901, uint32_t(3)); }); }); Value stays_47127 = ({ const bool t102905 = ((!slip3_47125 && !odd3_47114) && less((less(get(o_47102, NM(121), SITE(68618)), Value(0.0), 1) ? get(o_47102, NM(6), SITE(68615)) : ({ Value t102902 = get(o_47102, NM(6), SITE(68616)); add(t102902, get(q2_47105, NM(361), SITE(68617))); })), Value((-0.25)), 0)); !t102905 ? Value(t102905) : ({ const Value t102903 = l_47081; ({ const Value t102904[] = {Value(function(w7183, "", 1, {o_47102, q2_47105}, 2))}; invoke(t102903, NM(8), SITE(68619), t102904, uint32_t(1)); }); }); }); Value side7_47128 = (truthy(stays_47127) ? get(o_47102, NM(6), SITE(68620)) : (slip3_47125 ? (less(get(o_47102, NM(121), SITE(68624)), Value(0.0), 1) ? get(o_47102, NM(1900), SITE(68621)) : Value(({ Value t102906 = get(o_47102, NM(1900), SITE(68622)); (num(t102906) - num(get(q2_47105, NM(361), SITE(68623)))); }))) : (less(get(o_47102, NM(121), SITE(68636)), Value(0.0), 0) ? ((dodge_47123 && !equal(get(o_47102, NM(88), SITE(68626)), TX(1884))) ? Value((num(base9_47126) - Jmin(0.24, (Jmax(0.0, ({ Value t102908 = add(Value(1.9), get(q2_47105, NM(449), SITE(68625))); (num(t102908) - num(({ const Value t102907[] = {o_47102}; call(G.halfOf_678, undefined, t102907, uint32_t(1)); }))); })) / 3.7)))) : base9_47126) : ((less(get(o_47102, NM(2096), SITE(68634)), Value(0.0), 1) && equal(get(o_47102, NM(632), SITE(68635)), Value(0.0))) ? Value((less(get(q2_47105, NM(1135), SITE(68627)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide3_47124 && !m3_47108) || (((less(base9_47126, Value(0.0), 0) && less(get(self, NM(901), SITE(68632)), Value((-0.2)), 0)) && (gap3_47115 > ((-num(get(o_47102, NM(11), SITE(68633)))) - 12.0))) && (gap3_47115 < 70.0))) ? Value((truthy(({ const Value t102909 = self; ({ const Value t102910[] = {o_47102}; invoke(t102909, NM(586), SITE(68629), t102910, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_47105, NM(1136), SITE(68628)))))) : 0.1)) : ((less(get(o_47102, NM(2512), SITE(68630)), Value(0.0), 1) && equal(get(o_47102, NM(632), SITE(68631)), Value(0.0))) ? Value((-0.3)) : base9_47126)))))); Value to_47129 = ({ const Value t102914 = (less(side7_47128, Value((num(base9_47126) - (equal(get(o_47102, NM(88), SITE(68640)), TX(1884)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_47128), Jmin(num(base9_47126), ({ Value t102913 = ({ const Value t102911 = self; ({ const Value t102912[] = {o_47102}; invoke(t102911, NM(534), SITE(68637), t102912, uint32_t(1)); }); }); (num(t102913) - num((less(get(o_47102, NM(121), SITE(68639)), Value(0.0), 1) ? Value(0.0) : get(q2_47105, NM(361), SITE(68638))))); })))) : side7_47128); set(o_47102, NM(618), t102914, SITE(68641)); t102914; }); Value rate_47130 = ((({ Value t102919 = get(o_47102, NM(2545), SITE(68654)); !equal(t102919, ({ 0.0; undefined; })); }) && slip3_47125) ? ({ const Value t102915 = get(get(self, NM(657), SITE(68642)), NM(131), SITE(68643)); ({ const Value t102916[] = {o_47102}; invoke(t102915, NM(1535), SITE(68644), t102916, uint32_t(1)); }); }) : Value((slip3_47125 ? ({ double t102917 = (truthy(get(o_47102, NM(1000), SITE(68645))) ? 1.25 : 0.8); Jmin(t102917, (truthy(get(o_47102, NM(1000), SITE(68648))) ? (0.1 + (num(get(o_47102, NM(321), SITE(68646))) * 0.14)) : (0.32 + (num(get(o_47102, NM(321), SITE(68647))) * 0.1)))); }) : ({ double t102918 = (odd3_47114 ? 1.3 : (less(get(o_47102, NM(2096), SITE(68650)), Value(0.0), 1) ? 1.1 : (truthy(get(o_47102, NM(2534), SITE(68649))) ? 0.85 : 0.7))); Jmin(t102918, ((dodge_47123 && less(get(o_47102, NM(321), SITE(68653)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_47102, NM(321), SITE(68651))) * 0.14))) : (0.05 + (num(get(o_47102, NM(321), SITE(68652))) * 0.14)))); })))); double turn4_47131 = (((((!slip3_47125 && !dodge_47123) && (less(get(o_47102, NM(121), SITE(68656)), Value(0.0), 1) || m3_47108)) && !((less(get(o_47102, NM(6), SITE(68657)), Value((-0.12)), 0) && less(get(o_47102, NM(121), SITE(68658)), Value(0.0), 1)) && less(to_47129, get(o_47102, NM(6), SITE(68659)), 1))) && (std::fabs((num(to_47129) - num(get(o_47102, NM(6), SITE(68660))))) > 0.1)) ? (less(to_47129, get(o_47102, NM(6), SITE(68655)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_47125) {
(void)({ const bool t102920 = false; set(o_47102, NM(45), Value(t102920), SITE(68661)); t102920; });
}
(void)({ const Value t102922 = (truthy(({ const double t102921 = turn4_47131; !truthy(t102921) ? Value(t102921) : Value(equal(Value(turn4_47131), get(o_47102, NM(496), SITE(68663)))); })) ? add(get(o_47102, NM(2567), SITE(68662)), dt_47065) : Value(0.0)); set(o_47102, NM(2567), t102922, SITE(68664)); t102922; });
(void)({ const double t102927 = (truthy(({ const Value t102926 = ({ const Value t102925 = ({ const double t102923 = turn4_47131; !truthy(t102923) ? Value(t102923) : Value(!equal(Value(turn4_47131), get(o_47102, NM(496), SITE(68665)))); }); !truthy(t102925) ? t102925 : Value((std::fabs(num(({ const Value t102924 = get(o_47102, NM(2596), SITE(68666)); truthy(t102924) ? t102924 : Value(0.0); }))) > 0.03)); }); !truthy(t102926) ? t102926 : Value(!less(get(o_47102, NM(2096), SITE(68667)), Value(0.0), 1)); })) ? 0.0 : turn4_47131); set(o_47102, NM(496), Value(t102927), SITE(68668)); t102927; });
if (truthy(({ const Value t102934 = ({ const Value t102933 = ({ const Value t102932 = ({ const Value t102931 = ({ const Value t102930 = ({ const Value t102929 = ({ const double t102928 = turn4_47131; !truthy(t102928) ? Value(t102928) : Value(less(get(o_47102, NM(2567), SITE(68669)), Value(1.0), 0)); }); !truthy(t102929) ? t102929 : Value(less(get(o_47102, NM(121), SITE(68670)), Value(0.0), 1)); }); !truthy(t102930) ? t102930 : Value((m3_47108 || (turn4_47131 > 0.0))); }); !truthy(t102931) ? t102931 : Value(!odd3_47114); }); !truthy(t102932) ? t102932 : Value(!truthy(get(o_47102, NM(617), SITE(68671)))); }); !truthy(t102933) ? t102933 : Value((std::fabs((num(to_47129) - num(get(o_47102, NM(6), SITE(68672))))) > 0.6)); }); !truthy(t102934) ? t102934 : Value((std::fabs((num(to_47129) - num(get(o_47102, NM(632), SITE(68673))))) < 0.1)); }))) {
{
Value B8_47163 = ({ const Value t102935 = self; ({ const Value t102936[] = {o_47102, to_47129, G.F2_694}; invoke(t102935, NM(494), SITE(68674), t102936, uint32_t(3)); }); });
if ((({ Value t102938 = get(B8_47163, NM(107), SITE(68675)); less(t102938, Value((2.0 + (Jmax(0.0, ({ Value t102937 = get(B8_47163, NM(2593), SITE(68676)); (num(t102937) - num(get(o_47102, NM(321), SITE(68677)))); })) * 2.4))), 0); }) || less(get(B8_47163, NM(473), SITE(68678)), Value(1.0), 0))) {
{
(void)({ const double t102940 = Jmax(0.0, ({ double t102939 = (num(N8_47107) - 1.0); Jmin(t102939, Jround(num(get(o_47102, NM(6), SITE(68679))))); })); set(o_47102, NM(632), Value(t102940), SITE(68680)); t102940; });
(void)({ const double t102941 = 0.0; set(o_47102, NM(2560), Value(t102941), SITE(68681)); t102941; });
(void)({ const double t102942 = 0.0; set(o_47102, NM(2567), Value(t102942), SITE(68682)); t102942; });
}
}
}
}
Value at0_47132 = get(o_47102, NM(6), SITE(68683));
if (less(get(o_47102, NM(796), SITE(68684)), Value(0.0), 1)) {
(void)({ const Value t102943 = o_47102; const Value t102945 = get(t102943, NM(796), SITE(68685)); const double t102946 = (num(t102945) - num(dt_47065)); set(t102943, NM(796), Value(t102946), SITE(68686)); t102946; });
}
(void)({ const Value t102947 = self; ({ const Value t102948[] = {o_47102, to_47129, Value((truthy(({ const Value t102951 = ({ const Value t102950 = ({ const bool t102949 = (((((!truthy(turn4_47131) || less(get(o_47102, NM(796), SITE(68687)), Value(0.0), 1)) || (less(to_47129, Value(0.2), 1) && less(to_47129, Value(0.4), 0))) || less(get(o_47102, NM(2567), SITE(68688)), Value(1.0), 3)) || less(get(o_47102, NM(2096), SITE(68689)), Value(0.0), 1)) || odd3_47114); t102949 ? Value(t102949) : get(o_47102, NM(679), SITE(68690)); }); truthy(t102950) ? t102950 : get(o_47102, NM(2511), SITE(68691)); }); truthy(t102951) ? t102951 : Value(equal(get(o_47102, NM(88), SITE(68692)), TX(1884))); })) ? 1.0 : 0.0)), dt_47065, rate_47130, (truthy(({ const bool t102954 = slip3_47125; !t102954 ? Value(t102954) : ({ const bool t102953 = ({ Value t102952 = get(o_47102, NM(2545), SITE(68695)); !equal(t102952, ({ 0.0; undefined; })); }); t102953 ? Value(t102953) : get(o_47102, NM(1000), SITE(68696)); }); })) ? Value(2.0) : Value(((((slip3_47125 || dodge_47123) || odd3_47114) || less(get(o_47102, NM(2096), SITE(68693)), Value(0.0), 1)) || less(get(o_47102, NM(796), SITE(68694)), Value(0.0), 1))))}; invoke(t102947, NM(2605), SITE(68697), t102948, uint32_t(6)); }); });
if (!equal(get(o_47102, NM(6), SITE(68698)), at0_47132)) {
{
for (Walk t102955(l_47081); t102955.next();) { Value q3_47164 = t102955.now();
if ((((!equal(q3_47164, o_47102) && ({ Value t102956 = get(q3_47164, NM(121), SITE(68699)); equal(t102956, get(o_47102, NM(121), SITE(68700))); })) && !truthy(get(q3_47164, NM(636), SITE(68701)))) && ({ double t102959 = std::fabs(({ Value t102957 = get(q3_47164, NM(283), SITE(68702)); (num(t102957) - num(get(o_47102, NM(283), SITE(68703)))); })); (t102959 < ((num(({ Value t102958 = get(q3_47164, NM(11), SITE(68704)); add(t102958, get(o_47102, NM(11), SITE(68705))); })) / 2.0) + 0.4)); }))) {
{
double n3_47165 = std::fabs(({ Value t102960 = get(o_47102, NM(6), SITE(68706)); (num(t102960) - num(get(q3_47164, NM(6), SITE(68707)))); }));
if (((n3_47165 < Jmax(0.5, (num(add(({ Value t102963 = ({ const Value t102961[] = {o_47102}; call(G.halfOf_678, undefined, t102961, uint32_t(1)); }); add(t102963, ({ const Value t102962[] = {q3_47164}; call(G.halfOf_678, undefined, t102962, uint32_t(1)); })); }), Value(0.05))) / 3.7))) && (n3_47165 < std::fabs((num(at0_47132) - num(get(q3_47164, NM(6), SITE(68708)))))))) {
{
(void)({ const Value t102964 = at0_47132; set(o_47102, NM(6), t102964, SITE(68709)); t102964; });
(void)({ const double t102965 = 0.0; set(o_47102, NM(2596), Value(t102965), SITE(68710)); t102965; });
break;
}
}
}
}
}
}
}
if (less(dt_47065, Value(0.0), 1)) {
(void)({ const Value t102971 = ({ Value t102970 = ({ const Value t102966 = get(o_47102, NM(1205), SITE(68711)); truthy(t102966) ? t102966 : Value(0.0); }); add(t102970, Value(({ double t102969 = ({ double t102968 = (((num(get(o_47102, NM(6), SITE(68712))) - num(at0_47132)) / num(dt_47065)) * 3.7); (t102968 - num(({ const Value t102967 = get(o_47102, NM(1205), SITE(68713)); truthy(t102967) ? t102967 : Value(0.0); }))); }); (t102969 * Jmin(1.0, (num(dt_47065) * 8.0))); }))); }); set(o_47102, NM(1205), t102971, SITE(68714)); t102971; });
}
(void)({ const Value t102972 = (((slip3_47125 && less(get(o_47102, NM(1900), SITE(68718)), Value((-0.4)), 0)) && !truthy(get(o_47102, NM(45), SITE(68719)))) ? TX(6183) : (less(get(o_47102, NM(2096), SITE(68717)), Value(0.0), 1) ? TX(6184) : (((((dodge_47123 || slip3_47125) || less(get(o_47102, NM(2512), SITE(68716)), Value(0.0), 1)) || (less(to_47129, Value(0.2), 1) && less(to_47129, Value(0.4), 0))) || (less(base9_47126, Value(0.0), 0) && less(to_47129, base9_47126, 1))) ? TX(6185) : (truthy(get(o_47102, NM(632), SITE(68715))) ? TX(6186) : TX(26))))); set(o_47102, NM(1922), t102972, SITE(68720)); t102972; });
}
} }
(void)({ const double t102974 = Jmax(0.0, (num(({ const Value t102973 = get(self, NM(895), SITE(68721)); truthy(t102973) ? t102973 : Value(0.0); })) - num(dt_47065))); set(self, NM(895), Value(t102974), SITE(68722)); t102974; });
(void)({ const double t102976 = Jmax(0.0, (num(({ const Value t102975 = get(self, NM(891), SITE(68723)); truthy(t102975) ? t102975 : Value(0.0); })) - num(dt_47065))); set(self, NM(891), Value(t102976), SITE(68724)); t102976; });
if (!truthy(calm2_47074)) {
(void)({ const Value t102977 = get(self, NM(1304), SITE(68725)); ({ const Value t102978[] = {dt_47065, s2_47066, v_47067, here3_47068, made(SHAPE(1274), {get(st4_47073, NM(829), SITE(68726)), get(st4_47073, NM(1375), SITE(68727)), Value(idler_47078)})}; invoke(t102977, NM(512), SITE(68728), t102978, uint32_t(5)); }); });
}
(void)({ const Value t102981 = ({ const Value t102979 = self; ({ const Value t102980[] = {s2_47066, v_47067, st4_47073, (multi_47086 ? N1_47085 : Value(1.0))}; invoke(t102979, NM(2169), SITE(68729), t102980, uint32_t(4)); }); }); set(self, NM(1440), t102981, SITE(68730)); t102981; });
if (((less(get(self, NM(901), SITE(68731)), Value(1.2), 1) && less(get(self, NM(1440), SITE(68732)), Value(1.5), 0)) && !truthy(get(get(self, NM(657), SITE(68733)), NM(84), SITE(68734))))) {
{
for (Walk t102982(l_47081); t102982.next();) { Value q2_47166 = t102982.now();
if ((((less(get(q2_47166, NM(121), SITE(68735)), Value(0.0), 1) && !truthy(get(q2_47166, NM(636), SITE(68736)))) && less(get(q2_47166, NM(6), SITE(68737)), Value(0.45), 1)) && less(get(q2_47166, NM(6), SITE(68738)), Value(1.55), 0))) {
{
double d_47167 = (num(get(q2_47166, NM(283), SITE(68739))) - num(s2_47066)); double g_47168 = (std::fabs(d_47167) - (num(({ Value t102983 = get(q2_47166, NM(11), SITE(68740)); add(t102983, get(self, NM(11), SITE(68741))); })) / 2.0)); double dv2_47169 = ((d_47167 > 0.0) ? (num(v_47067) - num(get(q2_47166, NM(321), SITE(68742)))) : (num(get(q2_47166, NM(321), SITE(68743))) - num(v_47067)));
if ((g_47168 < (3.0 + (Jmax(0.0, dv2_47169) * 1.6)))) {
{
(void)({ const double t102984 = 2.0; set(self, NM(1440), Value(t102984), SITE(68744)); t102984; });
break;
}
}
}
}
}
}
}
(void)({ const Value t102985 = get(self, NM(811), SITE(68745)); ({ const Value t102986[] = {dt_47065, s2_47066, v_47067, cross3_47084, (multi_47086 ? N1_47085 : Value(1.0)), st4_47073, here3_47068}; invoke(t102985, NM(512), SITE(68746), t102986, uint32_t(7)); }); });
Value F6_47088 = (truthy(({ const Value t102990 = get(get(self, NM(657), SITE(68749)), NM(84), SITE(68750)); !truthy(t102990) ? t102990 : Value(less(({ Value t102988; t102988 = ({ const Value t102989 = get(get(self, NM(811), SITE(68751)), NM(2542), SITE(68752)); if (t102989.none()) goto L102987; get(t102989, NM(6), SITE(68753)); }); L102987: t102988; }), Value(0.0), 0)); })) ? null : get(get(self, NM(811), SITE(68747)), NM(2542), SITE(68748)));
Value want_47089 = get(self, NM(1440), SITE(68754));
if (truthy(F6_47088)) {
(void)(want_47089 = ((less(get(F6_47088, NM(6), SITE(68760)), Value(0.0), 0) || equal(get(F6_47088, NM(6), SITE(68761)), Value(0.0))) ? get(F6_47088, NM(6), SITE(68755)) : ((less(get(self, NM(1440), SITE(68758)), Value(0.3), 1) || less(get(self, NM(901), SITE(68759)), Value(0.3), 1)) ? get(F6_47088, NM(6), SITE(68756)) : get(self, NM(1440), SITE(68757)))));
}
if (truthy(({ const Value t102991 = F6_47088; !truthy(t102991) ? t102991 : Value(less(get(F6_47088, NM(6), SITE(68762)), Value(0.0), 3)); }))) {
(void)({ const Value t102992 = want_47089; set(self, NM(1440), t102992, SITE(68763)); t102992; });
}
{
Value fast_47170 = ({ const Value t102996 = ({ Value t102994; t102994 = ({ const Value t102995 = F6_47088; if (t102995.none()) goto L102993; get(t102995, NM(1000), SITE(68764)); }); L102993: t102994; }); truthy(t102996) ? t102996 : get(self, NM(925), SITE(68765)); }); double top2_47171 = Jmin((truthy(fast_47170) ? 1.55 : 0.95), (std::fabs(num(v_47067)) * 0.11)); double acc_47172 = ((less(want_47089, Value((-0.9)), 0) && (std::fabs(num(v_47067)) < 9.0)) ? 5.0 : (truthy(fast_47170) ? 2.6 : 1.05)); double d_47173 = ({ Value t102997 = want_47089; (num(t102997) - num(get(self, NM(901), SITE(68766)))); }); Value u_47174 = ({ const Value t102998[] = {Value((Jsign(d_47173) * Jmin((4.5 * std::fabs(d_47173)), std::sqrt(((1.7 * acc_47172) * std::fabs(d_47173)))))), Value((-top2_47171)), Value(top2_47171)}; call(G.clamp_24, undefined, t102998, uint32_t(3)); }); Value was_47175 = get(self, NM(1439), SITE(68767));
{
double a2_47176 = (((std::fabs(num(u_47174)) < std::fabs(num(get(self, NM(1439), SITE(68768))))) || ((num(u_47174) * num(get(self, NM(1439), SITE(68769)))) < 0.0)) ? Jmax(acc_47172, 2.2) : acc_47172);
(void)({ const Value t102999 = self; const Value t103001 = get(t102999, NM(1439), SITE(68770)); const Value t103002 = add(t103001, ({ const Value t103003[] = {Value((num(u_47174) - num(get(self, NM(1439), SITE(68771))))), Value(((-a2_47176) * num(dt_47065))), Value((a2_47176 * num(dt_47065)))}; call(G.clamp_24, undefined, t103003, uint32_t(3)); })); set(t102999, NM(1439), t103002, SITE(68772)); t103002; });
}
if ((std::fabs(num(get(self, NM(1439), SITE(68773)))) > top2_47171)) {
(void)({ const double t103004 = (Jsign(num(get(self, NM(1439), SITE(68774)))) * top2_47171); set(self, NM(1439), Value(t103004), SITE(68775)); t103004; });
}
(void)({ const Value t103005 = self; const Value t103007 = get(t103005, NM(901), SITE(68776)); const Value t103008 = add(t103007, Value((num(get(self, NM(1439), SITE(68777))) * num(dt_47065)))); set(t103005, NM(901), t103008, SITE(68778)); t103008; });
if (((std::fabs(({ Value t103009 = want_47089; (num(t103009) - num(get(self, NM(901), SITE(68779)))); })) < 0.004) && (std::fabs(num(get(self, NM(1439), SITE(68780)))) < 0.03))) {
{
(void)({ const Value t103010 = want_47089; set(self, NM(901), t103010, SITE(68781)); t103010; });
(void)({ const double t103011 = 0.0; set(self, NM(1439), Value(t103011), SITE(68782)); t103011; });
}
}
(void)({ const Value t103012 = self; const Value t103014 = get(t103012, NM(2590), SITE(68783)); const Value t103015 = add(t103014, Value(({ double t103017 = ({ double t103016 = (less(dt_47065, Value(0.0), 1) ? (((num(get(self, NM(1439), SITE(68784))) - num(was_47175)) / num(dt_47065)) * 3.7) : 0.0); (t103016 - num(get(self, NM(2590), SITE(68785)))); }); (t103017 * Jmin(1.0, (num(dt_47065) * 9.0))); }))); set(t103012, NM(2590), t103015, SITE(68786)); t103015; });
}
(void)({ const Value t103018 = self; ({ const Value t103019[] = {s2_47066, v_47067}; invoke(t103018, NM(327), SITE(68787), t103019, uint32_t(2)); }); });
return undefined;
}
// lanes 22436
Value w7185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47179 = c[0]; Value dt_47180 = c[1]; Value s2_47181 = c[2]; Value v_47182 = c[3]; const Value t103035 = c[4]; needObject(t103035); Value want_47183 = get(t103035, NM(2169), SITE(68809)); Value lead_47184 = get(t103035, NM(903), SITE(68810)); Value lv_47185 = get(t103035, NM(1092), SITE(68811)); Value odd3_47186 = get(t103035, NM(2499), SITE(68812)); Value idler_47187 = get(t103035, NM(2500), SITE(68813)); Value inLane2_47188 = get(t103035, NM(2604), SITE(68814)); Value hold4_47189 = get(t103035, NM(98), SITE(68815)); Value m3_47190 = get(t103035, NM(361), SITE(68816)); Value me_47191 = get(t103035, NM(824), SITE(68817)); Value q2_47192 = get(t103035, NM(659), SITE(68818)); Value N8_47193 = get(t103035, NM(441), SITE(68819)); 
if (truthy(get(o_47179, NM(2553), SITE(68820)))) {
{
if (({ Value t103036 = get(o_47179, NM(1900), SITE(68821)); !equal(t103036, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_47196 = ({ const Value t103037 = self; ({ const Value t103038[] = {o_47179, Value((-num(get(q2_47192, NM(361), SITE(68822))))), G.F2_694}; invoke(t103037, NM(494), SITE(68823), t103038, uint32_t(3)); }); });
if ((less(get(S37_47196, NM(473), SITE(68824)), Value(45.0), 1) && less(get(S37_47196, NM(107), SITE(68825)), Value(4.0), 1))) {
{
(void)({ const double t103039 = 0.0; set(o_47179, NM(2553), Value(t103039), SITE(68826)); t103039; });
(void)({ const double t103040 = 0.0; set(o_47179, NM(632), Value(t103040), SITE(68827)); t103040; });
(void)({ const Value t103041 = ({ 0.0; undefined; }); set(o_47179, NM(2551), t103041, SITE(68828)); t103041; });
}
}
return undefined;
}
}
if ((less(get(o_47179, NM(121), SITE(68829)), Value(0.0), 0) && !truthy(m3_47190))) {
{
(void)({ const double t103042 = 0.0; set(o_47179, NM(632), Value(t103042), SITE(68830)); t103042; });
return undefined;
}
}
if (!equal(get(o_47179, NM(2565), SITE(68831)), N8_47193)) {
{
(void)({ const Value t103043 = N8_47193; set(o_47179, NM(2565), t103043, SITE(68832)); t103043; });
if (({ Value t103044 = get(o_47179, NM(632), SITE(68833)); less(t103044, Value((num(N8_47193) - 1.0)), 1); })) {
{
(void)({ const double t103045 = Jmax(0.0, (num(N8_47193) - 1.0)); set(o_47179, NM(632), Value(t103045), SITE(68834)); t103045; });
(void)({ const double t103046 = 0.0; set(o_47179, NM(2560), Value(t103046), SITE(68835)); t103046; });
}
}
}
}
if (truthy(get(o_47179, NM(617), SITE(68836)))) {
{
if (((({ Value t103047 = get(o_47179, NM(632), SITE(68837)); less(t103047, get(o_47179, NM(1284), SITE(68838)), 1); }) && ({ Value t103053 = get(({ const Value t103048 = self; ({ const Value t103049[] = {o_47179, ({ const Value t103050 = self; ({ const Value t103051[] = {o_47179, Value((num(get(o_47179, NM(632), SITE(68839))) - 1.0)), q2_47192}; invoke(t103050, NM(562), SITE(68840), t103051, uint32_t(3)); }); }), G.F2_694}; invoke(t103048, NM(494), SITE(68841), t103049, uint32_t(3)); }); }), NM(473), SITE(68842)); less(t103053, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t103052 = get(o_47179, NM(321), SITE(68843)); (num(t103052) - num(get(G.F2_694, NM(2594), SITE(68844)))); })), 2.0) / 5.0))), 1); })) && ({ Value t103055 = get(G.F2_694, NM(107), SITE(68845)); less(t103055, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t103054 = get(G.F2_694, NM(2593), SITE(68846)); (num(t103054) - num(get(o_47179, NM(321), SITE(68847)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t103056 = o_47179; const Value t103058 = get(t103056, NM(632), SITE(68848)); const double t103059 = (num(t103058) - 1.0); set(t103056, NM(632), Value(t103059), SITE(68849)); t103059; });
(void)({ const double t103060 = 0.0; set(o_47179, NM(2560), Value(t103060), SITE(68850)); t103060; });
}
}
if (({ Value t103061 = get(o_47179, NM(632), SITE(68851)); less(t103061, get(o_47179, NM(1284), SITE(68852)), 3); })) {
return undefined;
}
}
}
if (({ Value t103062 = get(o_47179, NM(2545), SITE(68853)); !equal(t103062, ({ 0.0; undefined; })); })) {
return undefined;
}
double dv2_47194 = (num(get(o_47179, NM(321), SITE(68854))) - num(lv_47185)); bool ours3_47195 = less(get(o_47179, NM(121), SITE(68855)), Value(0.0), 1);
if (truthy(({ const Value t103070 = ({ const Value t103068 = ({ const Value t103067 = ({ const bool t103063 = !ours3_47195; !t103063 ? Value(t103063) : m3_47190; }); !truthy(t103067) ? t103067 : Value(({ Value t103066 = ({ const Value t103064 = self; ({ const Value t103065[] = {get(self, NM(901), SITE(68856))}; invoke(t103064, NM(277), SITE(68857), t103065, uint32_t(1)); }); }); less(t103066, Value((num(get(q2_47192, NM(304), SITE(68858))) - 0.6)), 1); })); }); !truthy(t103068) ? t103068 : Value(less(get(o_47179, NM(283), SITE(68859)), s2_47181, 1)); }); !truthy(t103070) ? t103070 : Value(({ double t103069 = (num(get(o_47179, NM(283), SITE(68860))) - num(s2_47181)); (t103069 < (60.0 + (num(add(get(o_47179, NM(321), SITE(68861)), Value(Jmax(0.0, num(v_47182))))) * 6.0))); })); }))) {
return undefined;
}
if (((({ Value t103071 = get(o_47179, NM(632), SITE(68862)); less(t103071, Value((num(N8_47193) - 1.0)), 0); }) && (equal(get(o_47179, NM(632), SITE(68863)), Value(0.0)) || ((equal(get(o_47179, NM(632), SITE(68864)), Value(1.0)) && !truthy(get(o_47179, NM(693), SITE(68865)))) && less(get(o_47179, NM(2560), SITE(68866)), Value(2.0), 1)))) || (!truthy(m3_47190) && equal(get(o_47179, NM(632), SITE(68867)), Value(0.0))))) {
{
Value L2_47197 = add(get(o_47179, NM(632), SITE(68868)), Value(1.0));
if (truthy(({ const Value t103074 = lengthOf(get(self, NM(2544), SITE(68869)), SITE(68870)); !truthy(t103074) ? t103074 : ({ const Value t103072 = get(self, NM(2544), SITE(68871)); ({ const Value t103073[] = {Value(function(w7186, "", 1, {m3_47190, o_47179}, 2))}; invoke(t103072, NM(8), SITE(68872), t103073, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t103081 = ({ const Value t103080 = ({ const bool t103079 = (!truthy(({ const bool t103075 = less(want_47183, add(lv_47185, Value(1.5)), 1); t103075 ? Value(t103075) : odd3_47186; })) || less(lead_47184, Value(((24.0 + (({ Value t103076 = get(o_47179, NM(321), SITE(68873)); (num(t103076) * num(get(o_47179, NM(425), SITE(68874)))); }) * 1.35)) + (Jmax(0.0, dv2_47194) * 7.0))), 1)); t103079 ? Value(t103079) : ({ const Value t103078 = ({ const Value t103077 = hold4_47189; !truthy(t103077) ? t103077 : Value(!truthy(odd3_47186)); }); !truthy(t103078) ? t103078 : Value(!truthy(get(o_47179, NM(2533), SITE(68875)))); }); }); truthy(t103080) ? t103080 : Value(less(get(o_47179, NM(2560), SITE(68876)), Value(1.5), 0)); }); truthy(t103081) ? t103081 : Value((less(get(o_47179, NM(2512), SITE(68877)), Value(0.0), 1) && !truthy(odd3_47186))); }))) {
{
if (less(L2_47197, Value(1.0), 1)) {
(void)({ const Value t103082 = self; ({ const Value t103083[] = {o_47179, dt_47180, s2_47181, v_47182, made(SHAPE(1275), {want_47183, odd3_47186, idler_47187, inLane2_47188, m3_47190, me_47191, q2_47192})}; invoke(t103082, NM(740), SITE(68878), t103083, uint32_t(5)); }); });
}
return undefined;
}
}
Value B8_47198 = ({ const Value t103084 = self; ({ const Value t103085[] = {o_47179, (truthy(m3_47190) ? ({ const Value t103086 = self; ({ const Value t103087[] = {o_47179, L2_47197, q2_47192}; invoke(t103086, NM(562), SITE(68879), t103087, uint32_t(3)); }); }) : Value(1.0)), G.F2_694}; invoke(t103084, NM(494), SITE(68880), t103085, uint32_t(3)); }); }); double dl_47199 = Jmax(1.5, (num(want_47183) - num(lv_47185))); double td_47200 = ((num(add(add(Value(Jmin(num(lead_47184), 60.0)), get(o_47179, NM(11), SITE(68881))), Value(25.0))) / dl_47199) + 3.0);
if (truthy(({ const Value t103089 = ({ const bool t103088 = ours3_47195; !t103088 ? Value(t103088) : inLane2_47188; }); !truthy(t103089) ? t103089 : Value(!truthy(odd3_47186)); }))) {
{
double ds_47202 = ({ double t103090 = ((num(get(o_47179, NM(283), SITE(68882))) - num(s2_47181)) - num(me_47191)); (t103090 - (num(get(o_47179, NM(11), SITE(68883))) / 2.0)); });
if ((((ds_47202 > (-2.0)) && less(v_47182, add(get(o_47179, NM(321), SITE(68884)), Value(0.5)), 1)) && ((ds_47202 / (num(v_47182) - num(get(o_47179, NM(321), SITE(68885))))) < (td_47200 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_47190)) {
{
if (truthy(({ const bool t103095 = ((!ours3_47195 && less(get(q2_47192, NM(304), SITE(68886)), Value(2.0), 0)) && less(({ const Value t103091 = self; ({ const Value t103092[] = {o_47179, L2_47197, q2_47192}; invoke(t103091, NM(562), SITE(68887), t103092, uint32_t(3)); }); }), Value((-1.5)), 1)); !t103095 ? Value(t103095) : ({ const Value t103093 = get(self, NM(330), SITE(68888)); ({ const Value t103094[] = {Value(function(w7187, "", 1, {o_47179}, 2))}; invoke(t103093, NM(8), SITE(68889), t103094, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t103098 = get(B8_47198, NM(473), SITE(68890)); less(t103098, Value(({ double t103097 = (6.0 + (0.3 * num(get(o_47179, NM(321), SITE(68891))))); (t103097 + (Jmax(0.0, ({ Value t103096 = get(o_47179, NM(321), SITE(68892)); (num(t103096) - num(get(B8_47198, NM(2594), SITE(68893)))); })) * 5.0)); })), 0); }) || (({ Value t103099 = get(B8_47198, NM(2594), SITE(68894)); less(t103099, add(lv_47185, Value(0.8)), 0); }) && ({ Value t103100 = get(B8_47198, NM(473), SITE(68895)); less(t103100, add(lead_47184, Value(60.0)), 0); }))) || ({ Value t103106 = get(B8_47198, NM(107), SITE(68896)); less(t103106, Value(({ double t103105 = (5.0 + (0.25 * num(get(o_47179, NM(321), SITE(68897))))); (t103105 + (({ Value t103104 = get(B8_47198, NM(2593), SITE(68902)); less(t103104, get(o_47179, NM(321), SITE(68903)), 1); }) ? ({ double t103103 = (({ Value t103101 = get(B8_47198, NM(2593), SITE(68898)); (num(t103101) - num(get(o_47179, NM(321), SITE(68899)))); }) * 1.4); (t103103 + (Jpow(({ Value t103102 = get(B8_47198, NM(2593), SITE(68900)); (num(t103102) - num(get(o_47179, NM(321), SITE(68901)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L2_47197, Value(1.0), 1)) {
(void)({ const Value t103107 = self; ({ const Value t103108[] = {o_47179, dt_47180, s2_47181, v_47182, made(SHAPE(1275), {want_47183, odd3_47186, idler_47187, inLane2_47188, m3_47190, me_47191, q2_47192})}; invoke(t103107, NM(740), SITE(68904), t103108, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t103110 = (!ours3_47195 || less(get(self, NM(901), SITE(68905)), Value(0.3), 1)); t103110 ? Value(t103110) : ({ const Value t103109 = get(get(self, NM(638), SITE(68906)), NM(2529), SITE(68907)); !truthy(t103109) ? t103109 : Value(!truthy(get(o_47179, NM(2533), SITE(68908)))); }); }))) {
return undefined;
}
double need3_47204 = (truthy(odd3_47186) ? (60.0 + (num(add(get(o_47179, NM(321), SITE(68909)), Value(25.0))) * 4.0)) : (truthy(get(o_47179, NM(2533), SITE(68911))) ? 90.0 : ((num(add(add(get(o_47179, NM(321), SITE(68910)), Value(dl_47199)), Value(25.0))) * Jmin(12.0, td_47200)) + 40.0)));
for (Walk t103111(get(self, NM(330), SITE(68912))); t103111.next();) { Value q3_47206 = t103111.now();
if (((!equal(q3_47206, o_47179) && !truthy(get(q3_47206, NM(636), SITE(68913)))) && (less(get(q3_47206, NM(121), SITE(68923)), Value(0.0), 0) ? (({ Value t103112 = get(q3_47206, NM(283), SITE(68914)); less(t103112, Value((num(get(o_47179, NM(283), SITE(68915))) - 8.0)), 1); }) && (({ Value t103113 = get(q3_47206, NM(283), SITE(68916)); (num(t103113) - num(get(o_47179, NM(283), SITE(68917)))); }) < need3_47204)) : ((less(get(q3_47206, NM(6), SITE(68918)), Value(0.3), 1) && (std::fabs(({ Value t103114 = get(q3_47206, NM(283), SITE(68919)); (num(t103114) - num(get(o_47179, NM(283), SITE(68920)))); })) < 40.0)) && !truthy(({ const Value t103115 = get(o_47179, NM(2533), SITE(68921)); !truthy(t103115) ? t103115 : get(q3_47206, NM(2533), SITE(68922)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_47186) && less(get(o_47179, NM(283), SITE(68924)), s2_47181, 0)) && ((num(s2_47181) - num(get(o_47179, NM(283), SITE(68925)))) > (60.0 + (dv2_47194 * 9.0))))) {
return undefined;
}
Value c2_47205 = ({ const Value t103116 = get(self, NM(1212), SITE(68926)); ({ const Value t103117[] = {add(get(o_47179, NM(283), SITE(68927)), Value(120.0))}; invoke(t103116, NM(6), SITE(68928), t103117, uint32_t(1)); }); });
if (truthy(({ const bool t103122 = (!truthy(odd3_47186) && !truthy(get(o_47179, NM(2533), SITE(68929)))); !t103122 ? Value(t103122) : ({ const Value t103121 = ({ const Value t103120 = ({ const Value t103119 = ({ const bool t103118 = less(get(c2_47205, NM(596), SITE(68930)), Value((1.0 / 350.0)), 1); t103118 ? Value(t103118) : get(c2_47205, NM(518), SITE(68931)); }); truthy(t103119) ? t103119 : get(c2_47205, NM(569), SITE(68932)); }); truthy(t103120) ? t103120 : get(c2_47205, NM(290), SITE(68933)); }); truthy(t103121) ? t103121 : Value(less(get(c2_47205, NM(2514), SITE(68934)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t103123 = L2_47197; set(o_47179, NM(632), t103123, SITE(68935)); t103123; });
(void)({ const double t103124 = 0.0; set(o_47179, NM(2560), Value(t103124), SITE(68936)); t103124; });
(void)({ const double t103130 = (truthy(({ const Value t103129 = ({ const Value t103127 = ({ const Value t103126 = m3_47190; !truthy(t103126) ? t103126 : Value(!truthy(get(o_47179, NM(693), SITE(68938)))); }); !truthy(t103127) ? t103127 : Value(!truthy(get(o_47179, NM(638), SITE(68939)))); }); !truthy(t103129) ? t103129 : Value(less(({ const Value t103128 = self; invoke(t103128, NM(1282), SITE(68940), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t103125 = self; invoke(t103125, NM(1282), SITE(68937), nullptr, uint32_t(0)); })))) : 0.0); set(o_47179, NM(2513), Value(t103130), SITE(68941)); t103130; });
}
} else {
if (truthy(get(o_47179, NM(632), SITE(68942)))) {
(void)({ const Value t103131 = self; ({ const Value t103132[] = {o_47179, dt_47180, s2_47181, v_47182, made(SHAPE(1275), {want_47183, odd3_47186, idler_47187, inLane2_47188, m3_47190, me_47191, q2_47192})}; invoke(t103131, NM(740), SITE(68943), t103132, uint32_t(5)); }); });
}
}
return undefined;
}
// at 22628
Value w7194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_47243 = c[0]; 
double q2_47244 = double(i32(num(i_47243)) & i32(1023.0));
if (equal(element(get(self, NM(302), SITE(69115)), q2_47244), i_47243)) {
return element(get(self, NM(103), SITE(69116)), q2_47244);
}
const Value t103265 = self; needObject(t103265); Value R3_47245 = get(t103265, NM(96), SITE(69117)); Value dx_47246 = get(t103265, NM(363), SITE(69118)); Value sd_47247 = get(t103265, NM(1543), SITE(69119)); Value n3_47248 = get(t103265, NM(304), SITE(69120)); double X_47249 = (num(i_47243) * num(dx_47246)); double c2_47250 = std::floor((X_47249 / num(get(R3_47245, NM(425), SITE(69121)))));
double h4_47251 = (-1000000000.0);
{ double e_47256 = (c2_47250 - 2.0);
for (; (e_47256 <= (c2_47250 + 2.0)); (e_47256 = (e_47256 + 1.0))) {
{
Value p_47257 = ({ const Value t103267 = self; ({ const Value t103268[] = {Value(e_47256)}; invoke(t103267, NM(535), SITE(69122), t103268, uint32_t(1)); }); }); double d_47258 = (X_47249 - num(get(p_47257, NM(300), SITE(69123)))); Value w_47259 = ((d_47258 < 0.0) ? get(p_47257, NM(330), SITE(69124)) : get(p_47257, NM(313), SITE(69125)));
double u_47260 = (std::fabs(d_47258) / num(w_47259)); double y_47261 = ({ Value t103271 = get(p_47257, NM(103), SITE(69126)); (num(t103271) - ({ double t103270 = ({ Value t103269 = get(p_47257, NM(103), SITE(69127)); (num(t103269) - num(get(R3_47245, NM(335), SITE(69128)))); }); (t103270 * Jpow(Jmin(1.6, u_47260), num(get(p_47257, NM(702), SITE(69129))))); })); });
if ((equal(get(p_47257, NM(9), SITE(69130)), TX(451)) && (std::fabs(d_47258) < (num(get(R3_47245, NM(425), SITE(69131))) * 0.3)))) {
{
double t_47262 = std::floor((((d_47258 / num(get(R3_47245, NM(425), SITE(69132)))) + 0.3) / 0.12)); double f3_47263 = Jmod((((d_47258 / num(get(R3_47245, NM(425), SITE(69133)))) + 0.3) / 0.12), 1.0);
(void)(y_47261 = ({ double t103274 = y_47261; Jmax(t103274, (({ double t103273 = (num(get(p_47257, NM(103), SITE(69134))) - 90.0); (t103273 - (260.0 * num(({ const Value t103272[] = {sd_47247, add(Value(1290.0), get(p_47257, NM(302), SITE(69135))), Value(t_47262)}; call(G.hash_28, undefined, t103272, uint32_t(3)); })))); }) - ((f3_47263 > 0.74) ? 420.0 : ((f3_47263 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_47263 - 0.4))))))); }));
}
}
(void)(h4_47251 = ({ double t103275 = h4_47251; Jmax(t103275, y_47261); }));
}
} }
double s2_47252 = (num(get(R3_47245, NM(425), SITE(69136))) / 9.0); double r12_47253 = (1.0 - std::fabs(num(({ const Value t103276[] = {sd_47247, add(Value(1240.0), n3_47248), Value((X_47249 / s2_47252))}; call(G.noise_29, undefined, t103276, uint32_t(3)); })))); double r22_47254 = (1.0 - std::fabs(num(({ const Value t103277[] = {sd_47247, add(Value(1260.0), n3_47248), Value((X_47249 / (s2_47252 * 0.36)))}; call(G.noise_29, undefined, t103277, uint32_t(3)); })))); double k_47255 = ({ double t103279 = ({ Value t103278 = get(R3_47245, NM(543), SITE(69137)); (num(t103278) - num(get(R3_47245, NM(335), SITE(69138)))); }); (t103279 * (truthy(get(R3_47245, NM(40), SITE(69139))) ? 0.05 : 0.1)); });
(void)(h4_47251 = (h4_47251 + ((k_47255 * ((r12_47253 * r12_47253) - 0.5)) + ((k_47255 * 0.55) * (r22_47254 - 0.6)))));
(void)({ const Value t103280 = i_47243; put(get(self, NM(302), SITE(69140)), Value(q2_47244), t103280); t103280; });
(void)({ Value t103282 = get(self, NM(103), SITE(69141)); ({ const double t103281 = h4_47251; put(t103282, Value(q2_47244), Value(t103281)); t103281; }); });
return Value(h4_47251);
}
// build 23151
Value w7218(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47368 = c[0]; 
if (truthy(get(q2_47368, NM(1228), SITE(69226)))) {
return q2_47368;
}
(void)({ const Value t103457 = ({ const Value t103455[] = {({ const Value t103456[] = {get(q2_47368, NM(31), SITE(69227)), Value(0.55)}; call(G.smooth_726, undefined, t103456, uint32_t(2)); })}; call(G.P4_727, undefined, t103455, uint32_t(1)); }); set(q2_47368, NM(775), t103457, SITE(69228)); t103457; });
if (truthy(get(q2_47368, NM(754), SITE(69229)))) {
{
Value l_47369 = Value(array()); Value n3_47370 = lengthOf(get(q2_47368, NM(31), SITE(69230)), SITE(69231));
{ double i_47372 = 0.0;
for (; less(Value(i_47372), n3_47370, 0); (i_47372 = (i_47372 + 1.0))) {
{
Value a2_47373 = ({ Value t103459 = get(q2_47368, NM(31), SITE(69232)); element(t103459, i_47372); }); Value b_47374 = ({ Value t103460 = get(q2_47368, NM(31), SITE(69233)); element(t103460, Jmod((i_47372 + 1.0), num(n3_47370))); }); Value d_47375 = ({ const Value t103461[] = {Value(({ Value t103462 = element(b_47374, 0.0); (num(t103462) - num(element(a2_47373, 0.0))); })), Value(({ Value t103463 = element(b_47374, 1.0); (num(t103463) - num(element(a2_47373, 1.0))); }))}; call(G.hypot3_718, undefined, t103461, uint32_t(2)); }); Value k_47376 = ({ const Value t103464[] = {Value(1.0), Value(Jround((num(d_47375) / (0.115 / (less(get(q2_47368, NM(754), SITE(69234)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_714, undefined, t103464, uint32_t(2)); });
{ double e_47377 = 0.0;
for (; less(Value(e_47377), k_47376, 0); (e_47377 = (e_47377 + 1.0))) {
(void)({ const Value t103466 = l_47369; ({ const Value t103467[] = {listed({({ const Value t103468[] = {element(a2_47373, 0.0), element(b_47374, 0.0), Value((e_47377 / num(k_47376)))}; call(G.mix_25, undefined, t103468, uint32_t(3)); }), ({ const Value t103469[] = {element(a2_47373, 1.0), element(b_47374, 1.0), Value((e_47377 / num(k_47376)))}; call(G.mix_25, undefined, t103469, uint32_t(3)); })})}; invoke(t103466, NM(5), SITE(69235), t103467, uint32_t(1)); }); });
} }
}
} }
Value s2_47371 = glue({TX(2295), ({ const Value t103470 = element(element(l_47369, 0.0), 0.0); ({ const Value t103471[] = {Value(3.0)}; invoke(t103470, NM(81), SITE(69236), t103471, uint32_t(1)); }); }), TX(335), ({ const Value t103472 = element(element(l_47369, 0.0), 1.0); ({ const Value t103473[] = {Value(3.0)}; invoke(t103472, NM(81), SITE(69237), t103473, uint32_t(1)); }); })});
{ double i_47378 = 0.0;
for (; ({ double t103475 = i_47378; less(Value(t103475), lengthOf(l_47369, SITE(69238)), 0); }); (i_47378 = (i_47378 + 1.0))) {
{
Value a2_47379 = element(l_47369, i_47378); Value b_47380 = element(l_47369, ({ double t103476 = (i_47378 + 1.0); Jmod(t103476, num(lengthOf(l_47369, SITE(69239)))); })); double r_47381 = (num(({ const Value t103477[] = {Value(({ Value t103478 = element(b_47380, 0.0); (num(t103478) - num(element(a2_47379, 0.0))); })), Value(({ Value t103479 = element(b_47380, 1.0); (num(t103479) - num(element(a2_47379, 1.0))); }))}; call(G.hypot3_718, undefined, t103477, uint32_t(2)); })) * 0.62);
(void)(s2_47371 = ({ Value t103488 = s2_47371; add(t103488, glue({TX(6196), ({ const Value t103480 = Value(r_47381); ({ const Value t103481[] = {Value(3.0)}; invoke(t103480, NM(81), SITE(69240), t103481, uint32_t(1)); }); }), TX(335), ({ const Value t103482 = Value(r_47381); ({ const Value t103483[] = {Value(3.0)}; invoke(t103482, NM(81), SITE(69241), t103483, uint32_t(1)); }); }), TX(6197), ({ const Value t103484 = element(b_47380, 0.0); ({ const Value t103485[] = {Value(3.0)}; invoke(t103484, NM(81), SITE(69242), t103485, uint32_t(1)); }); }), TX(335), ({ const Value t103486 = element(b_47380, 1.0); ({ const Value t103487[] = {Value(3.0)}; invoke(t103486, NM(81), SITE(69243), t103487, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t103490 = ({ const Value t103489[] = {add(s2_47371, TX(3404))}; call(G.P4_727, undefined, t103489, uint32_t(1)); }); set(q2_47368, NM(775), t103490, SITE(69244)); t103490; });
}
}
(void)({ const Value t103493 = ({ const Value t103491[] = {({ const Value t103492[] = {get(q2_47368, NM(330), SITE(69245)), Value(0.55)}; call(G.smooth_726, undefined, t103492, uint32_t(2)); })}; call(G.P4_727, undefined, t103491, uint32_t(1)); }); set(q2_47368, NM(349), t103493, SITE(69246)); t103493; });
return ({ ({ const bool t103494 = true; set(q2_47368, NM(1228), Value(t103494), SITE(69247)); t103494; }); (q2_47368); });
}
// eye 25685
Value w7251(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47517 = c[0]; Value e_47518 = c[1]; Value m3_47519 = c[2]; Value o_47520 = c[3]; 
const Value t103712 = listOf(e_47518); Value X_47521 = element(t103712, 0.0); Value Y_47522 = element(t103712, 1.0); Value r_47523 = element(t103712, 2.0); Value T4_47524 = ({ Value t103715 = ({ const Value t103713 = get(o_47520, NM(90), SITE(69362)); truthy(t103713) ? t103713 : Value(0.0); }); add(t103715, Value((num(({ const Value t103714 = get(o_47520, NM(1), SITE(69363)); truthy(t103714) ? t103714 : Value(0.0); })) * 1.7))); }); double R3_47525 = Jmax(num(r_47523), (0.55 / num(m3_47519)));
(void)({ const Value t103716 = c2_47517; invoke(t103716, NM(148), SITE(69364), nullptr, uint32_t(0)); });
if ((Jmod(num(T4_47524), 4.3) < 0.13)) {
{
(void)({ const Value t103717 = c2_47517; ({ const Value t103718[] = {Value((num(X_47521) - R3_47525)), Y_47522}; invoke(t103717, NM(149), SITE(69365), t103718, uint32_t(2)); }); });
(void)({ const Value t103719 = c2_47517; ({ const Value t103720[] = {add(X_47521, Value(R3_47525)), Y_47522}; invoke(t103719, NM(62), SITE(69366), t103720, uint32_t(2)); }); });
(void)({ const Value t103721 = TX(6207); set(c2_47517, NM(146), t103721, SITE(69367)); t103721; });
(void)({ const double t103722 = (R3_47525 * 0.6); set(c2_47517, NM(147), Value(t103722), SITE(69368)); t103722; });
(void)({ const Value t103723 = c2_47517; invoke(t103723, NM(150), SITE(69369), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t103724 = c2_47517; ({ const Value t103725[] = {X_47521, Y_47522, Value(R3_47525), Value(0.0), Value(G.TAU18_792)}; invoke(t103724, NM(162), SITE(69370), t103725, uint32_t(5)); }); });
(void)({ const Value t103726 = TX(6207); set(c2_47517, NM(49), t103726, SITE(69371)); t103726; });
(void)({ const Value t103727 = c2_47517; invoke(t103727, NM(74), SITE(69372), nullptr, uint32_t(0)); });
if (((num(r_47523) * num(m3_47519)) > 1.1)) {
{
(void)({ const Value t103728 = c2_47517; invoke(t103728, NM(148), SITE(69373), nullptr, uint32_t(0)); });
(void)({ const Value t103729 = c2_47517; ({ const Value t103730[] = {add(X_47521, Value((num(r_47523) * 0.3))), add(Y_47522, Value((num(r_47523) * 0.35))), Value((num(r_47523) * 0.3)), Value(0.0), Value(G.TAU18_792)}; invoke(t103729, NM(162), SITE(69374), t103730, uint32_t(5)); }); });
(void)({ const Value t103731 = TX(542); set(c2_47517, NM(49), t103731, SITE(69375)); t103731; });
(void)({ const Value t103732 = c2_47517; invoke(t103732, NM(74), SITE(69376), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26189
Value w7296(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_47726 = c.fn->held_()[0]; const Value side7_47727 = c.fn->held_()[1];   
return ({ const Value t104127 = self; ({ const Value t104128[] = {Value(((std::floor((num(s2_47726) / 10.0)) * 10.0) + 5.0)), side7_47727}; invoke(t104127, NM(2611), SITE(69665), t104128, uint32_t(2)); }); });
}
// step 26499
Value w7338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_47842 = c[0]; 
Value D9_47843 = get(get(self, NM(702), SITE(69846)), NM(836), SITE(69847)); Value near11_47844 = (truthy(get(get(self, NM(848), SITE(69854)), NM(894), SITE(69855))) ? ({ const Value t104361 = ({ const Value t104360 = get(self, NM(848), SITE(69848)); invoke(t104360, NM(396), SITE(69849), nullptr, uint32_t(0)); }); ({ const Value t104362[] = {Value(function(w7339, "", 1, {}, 2))}; invoke(t104361, NM(8), SITE(69850), t104362, uint32_t(1)); }); }) : ({ const Value t104364 = ({ const Value t104363 = get(self, NM(848), SITE(69851)); invoke(t104363, NM(396), SITE(69852), nullptr, uint32_t(0)); }); ({ const Value t104365[] = {Value(function(w7340, "", 1, {D9_47843}, 2))}; invoke(t104364, NM(8), SITE(69853), t104365, uint32_t(1)); }); }));
(void)({ const Value t104368 = ({ const Value t104366[] = {({ Value t104367 = get(self, NM(567), SITE(69856)); add(t104367, Value((truthy(near11_47844) ? (num(dt_47842) / 0.45) : ((-num(dt_47842)) / 0.7)))); })}; call(G.clamp5_886, undefined, t104366, uint32_t(1)); }); set(self, NM(567), t104368, SITE(69857)); t104368; });
(void)({ const Value t104371 = ({ const Value t104369 = get(self, NM(659), SITE(69858)); ({ const Value t104370[] = {Value(function(w7341, "", 1, {}, 2))}; invoke(t104369, NM(4), SITE(69859), t104370, uint32_t(1)); }); }); set(self, NM(659), t104371, SITE(69860)); t104371; });
if (truthy(({ Value t104373; t104373 = ({ const Value t104374 = get(self, NM(2613), SITE(69861)); if (t104374.none()) goto L104372; get(t104374, NM(905), SITE(69862)); }); L104372: t104373; }))) {
(void)({ const Value t104375 = null; set(self, NM(2613), t104375, SITE(69863)); t104375; });
}
(void)({ const Value t104378 = ({ const Value t104376 = get(self, NM(935), SITE(69864)); ({ const Value t104377[] = {Value(function(w7342, "", 1, {}, 2))}; invoke(t104376, NM(41), SITE(69865), t104377, uint32_t(1)); }); }); set(self, NM(935), t104378, SITE(69866)); t104378; });
(void)({ const Value t104381 = ({ const Value t104379[] = {Value(0.0), Value((num(({ const Value t104380 = get(self, NM(2614), SITE(69867)); truthy(t104380) ? t104380 : Value(0.0); })) - num(dt_47842)))}; call(G.max6_880, undefined, t104379, uint32_t(2)); }); set(self, NM(2614), t104381, SITE(69868)); t104381; });
return undefined;
}
// scare 26602
Value w7351(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs_47882 = c[0]; 
(void)({ const Value t104535 = secs_47882; set(self, NM(2614), t104535, SITE(70030)); t104535; });
return undefined;
}
// most 26612
double f7353(bool wide3_47887, Value S37_47883) { 
return (f7354(S37_47883) ? 1.0 : (wide3_47887 ? 3.0 : 2.0));
}
// group3 31417
Value w7494(const Call& c) { (void)c;     Value S37_48368 = c[0]; Value who4_48369 = c[1]; Value n3_48370 = c[2]; Value t106536 = c[3]; if (t106536.undef()) t106536 = TX(35); Value from3_48371 = t106536; Value t106537 = c[4]; if (t106537.undef()) t106537 = Value(1.0); Value gap3_48372 = t106537; 
return ({ const Value t106538 = global(NM(319), SITE(71723)); ({ const Value t106539[] = {made(SHAPE(14), {n3_48370}), Value(function(w7495, "", 2, {S37_48368, who4_48369, from3_48371, gap3_48372}, 2))}; invoke(t106538, NM(320), SITE(71724), t106539, uint32_t(2)); }); });
}
// function 33065
static Sleeper g7580(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_48624 = c.fn->held_()[0]; const Value S37_48623 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t108365 = c2_48624; ({ const Value t108366[] = {add(element(get(S37_48623, NM(433), SITE(73021)), 1.0), Value(1.0)), get(G.Z_961, NM(454), SITE(73022)), made(SHAPE(171), {Value(1.4)})}; invoke(t108365, NM(895), SITE(73023), t108366, uint32_t(3)); }); })});
(void)({ const bool t108367 = true; set(c2_48624, NM(905), Value(t108367), SITE(73024)); t108367; });
co_return undefined;
}
Value w7580(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7580(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// until 34285
static Sleeper g7644(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_48863 = c[0]; Value t109227 = c[1]; if (t109227.undef()) t109227 = Value(60.0); Value most_48864 = t109227; 
Value t_48865 = Value(0.0);
while ((!truthy(call(f3_48863, undefined, nullptr, uint32_t(0))) && less(t_48865, most_48864, 0))) {
(void)(t_48865 = ({ Value t109228 = t_48865; add(t109228, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w7644(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7644(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34691
Value w7719(const Call& c) { (void)c;   const Value late_49036 = c.fn->held_()[0];  Value q2_49051 = c[0]; 
return Value(!truthy(({ const Value t109889 = late_49036; ({ const Value t109890[] = {q2_49051}; invoke(t109889, NM(10), SITE(74360), t109890, uint32_t(1)); }); })));
}
// dirt 35066
Value w7787(const Call& c) { Globals& G = *now_; (void)c;     Value K_49354 = c[0]; Value a2_49355 = c[1]; Value x_49356 = c[2]; Value y_49357 = c[3]; Value m3_49358 = c[4]; Value t_49359 = c[5]; Value line8_49360 = c[6]; 
Value P14_49361 = ({ const Value t110458[] = {K_49354, a2_49355, x_49356, y_49357, m3_49358, line8_49360}; call(G.pen2_1020, undefined, t110458, uint32_t(6)); }); Value k_49362 = ({ const Value t110459 = get(a2_49355, NM(326), SITE(74791)); truthy(t110459) ? t110459 : Value(1.0); });
(void)({ const Value t110460 = P14_49361; ({ const Value t110461[] = {Value(0.0), Value((0.02 * num(k_49362))), Value((0.09 * num(k_49362))), Value((0.035 * num(k_49362))), ({ const Value t110462[] = {TX(6299)}; call(t_49359, undefined, t110462, uint32_t(1)); })}; invoke(t110460, NM(374), SITE(74792), t110461, uint32_t(5)); }); });
(void)({ const Value t110463 = P14_49361; ({ const Value t110464[] = {Value(0.01), Value((0.06 * num(k_49362))), Value((0.06 * num(k_49362))), Value((0.03 * num(k_49362))), ({ const Value t110465[] = {TX(6300)}; call(t_49359, undefined, t110465, uint32_t(1)); })}; invoke(t110463, NM(374), SITE(74793), t110464, uint32_t(5)); }); });
(void)({ const Value t110466 = P14_49361; ({ const Value t110467[] = {Value(0.0), Value((0.095 * num(k_49362))), Value((0.03 * num(k_49362))), Value((0.025 * num(k_49362))), ({ const Value t110468[] = {TX(6301)}; call(t_49359, undefined, t110468, uint32_t(1)); })}; invoke(t110466, NM(374), SITE(74794), t110467, uint32_t(5)); }); });
return undefined;
}
// draw 35484
Value w7849(const Call& c) { (void)c;   const Value K_49820 = c.fn->held_()[0]; const Value g_49821 = c.fn->held_()[1];   
return f1428(K_49820, g_49821);
}
// function 36577
Value w7872(const Call& c) { (void)c;   const Value w_49946 = c.fn->held_()[0]; const double s2_49952 = num(c.fn->held_()[1]);  Value d_49955 = c[0]; 
Value q3_49956 = ({ const Value t111748 = w_49946; ({ const Value t111749[] = {add(Value(s2_49952), d_49955)}; invoke(t111748, NM(305), SITE(75641), t111749, uint32_t(1)); }); });
return Value(((equal(get(q3_49956, NM(304), SITE(75642)), Value(1.0)) && equal(get(q3_49956, NM(361), SITE(75643)), Value(1.0))) && less(get(q3_49956, NM(1136), SITE(75644)), Value(0.1), 0)));
}
// h4 43546
Value w8052(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_50726 = c.fn->held_()[0];  Value e_50732 = c[0]; 
return ({ const Value t113317 = self; ({ const Value t113318[] = {add(Value(40.0), e_50732), get(k_50726, NM(302), SITE(76755))}; invoke(t113317, NM(103), SITE(76756), t113318, uint32_t(2)); }); });
}
// function 43725
Value w8093(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50767 = num(c.fn->held_()[0]); const Value on13_50790 = c.fn->held_()[1]; const Value near11_50776 = c.fn->held_()[2]; const Value far6_50777 = c.fn->held_()[3]; const Value j_50763 = c.fn->held_()[4]; const Value area5_50773 = c.fn->held_()[5]; const Value dusty2_50925 = c.fn->held_()[6]; const Value free4_50775 = c.fn->held_()[7]; const Value N8_50768 = c.fn->held_()[8]; const Value out7_50764 = c.fn->held_()[9];  Value h4_50928 = c[0]; 
double X_50929 = (S03_50767 + ({ Value t113686 = ({ const Value t113685[] = {Value(0.0)}; call(h4_50928, undefined, t113685, uint32_t(1)); }); (num(t113686) * G.CELL7_1168); })); double l_50930 = (6.0 + (20.0 * Jpow(num(({ const Value t113687[] = {Value(1.0)}; call(h4_50928, undefined, t113687, uint32_t(1)); })), 1.4))); double side7_50931 = (less(({ const Value t113688[] = {Value(2.0)}; call(h4_50928, undefined, t113688, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(f8079(Value(X_50929), Value((X_50929 + l_50930)), free4_50775, N8_50768))) {
(void)({ const Value t113689 = self; ({ const Value t113690[] = {Value(X_50929), Value(l_50930), Value((0.25 + (0.6 * num(({ const Value t113691[] = {Value(3.0)}; call(h4_50928, undefined, t113691, uint32_t(1)); }))))), Value(side7_50931), near11_50776, far6_50777, j_50763, ({ const Value t113692[] = {Value(4.0)}; call(h4_50928, undefined, t113692, uint32_t(1)); }), Value(function(w8094, "", 1, {area5_50773, dusty2_50925, out7_50764}, 2))}; invoke(t113689, NM(2660), SITE(76887), t113690, uint32_t(9)); }); });
}
return undefined;
}
// function 43807
Value w8105(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_51000 = c.fn->held_()[0]; const Value near11_51005 = c.fn->held_()[1]; const Value far6_51006 = c.fn->held_()[2]; const Value dirt2_51007 = c.fn->held_()[3]; const Value area5_51003 = c.fn->held_()[4]; const Value j_50999 = c.fn->held_()[5];  Value h4_51021 = c[0]; Value i_51022 = c[1]; 
Value X_51023 = add(S03_51000, Value(({ Value t113832 = ({ const Value t113831[] = {Value(0.0)}; call(h4_51021, undefined, t113831, uint32_t(1)); }); (num(t113832) * G.CELL7_1168); }))); Value o_51024 = ({ Value t113836 = listed({add(({ const Value t113833[] = {X_51023}; call(near11_51005, undefined, t113833, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t113834[] = {X_51023}; call(far6_51006, undefined, t113834, uint32_t(1)); })) - 0.6))}); element(t113836, double(i32((num(({ const Value t113835[] = {Value(1.0)}; call(h4_51021, undefined, t113835, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t113837[] = {X_51023}; call(dirt2_51007, undefined, t113837, uint32_t(1)); }))) {
{ double e_51025 = 0.0;
for (; (e_51025 < 3.0); (e_51025 = (e_51025 + 1.0))) {
(void)({ const Value t113839[] = {({ const Value t113840 = self; ({ const Value t113841[] = {add(X_51023, Value(({ double t113843 = (e_51025 - 1.0); (t113843 * (0.5 + (1.2 * num(({ const Value t113842[] = {Value(2.0)}; call(h4_51021, undefined, t113842, uint32_t(1)); }))))); }))), add(o_51024, Value(((num(({ const Value t113844 = self; ({ const Value t113845[] = {Value(210.0), add(Value((num(j_50999) * 8.0)), i_51022), Value(e_51025)}; invoke(t113844, NM(103), SITE(76916), t113845, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t113846 = self; ({ const Value t113847[] = {Value(211.0), add(Value((num(j_50999) * 8.0)), i_51022), Value(e_51025)}; invoke(t113846, NM(103), SITE(76917), t113847, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t113849 = ({ double t113848 = (num(j_50999) * 64.0); (t113848 + (num(i_51022) * 4.0)); }); (t113849 + e_51025); }))}; invoke(t113840, NM(1702), SITE(76918), t113841, uint32_t(5)); }); }), Value((truthy(double(i32(e_51025) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(186), {Value(0.3)})}; call(area5_51003, undefined, t113839, uint32_t(3)); });
} }
}
return undefined;
}
// function 43825
Value w8108(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_51032 = c.fn->held_()[0]; const Value on13_51039 = c.fn->held_()[1]; const Value area5_51035 = c.fn->held_()[2];  Value h4_51046 = c[0]; 
double X_51047 = (8.0 * num(({ const Value t113889[] = {Value((num(add(S03_51032, Value(({ Value t113891 = ({ const Value t113890[] = {Value(0.0)}; call(h4_51046, undefined, t113890, uint32_t(1)); }); (num(t113891) * G.CELL7_1168); })))) / 8.0))}; call(G.floor4_1172, undefined, t113889, uint32_t(1)); }))); Value o_51048 = (less(({ const Value t113894[] = {Value(1.0)}; call(h4_51046, undefined, t113894, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t113892 = self; ({ const Value t113893[] = {Value(X_51047), Value((-1.0)), Value(0.0)}; invoke(t113892, NM(632), SITE(76937), t113893, uint32_t(3)); }); }));
if ((equal(o_51048, null) || !truthy(({ const Value t113895[] = {Value(X_51047), Value((X_51047 + 8.0))}; call(on13_51039, undefined, t113895, uint32_t(2)); })))) {
return undefined;
}
double f3_51049 = (less(({ const Value t113898[] = {Value(2.0)}; call(h4_51046, undefined, t113898, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t113896[] = {Value(3.0)}; call(h4_51046, undefined, t113896, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t113897[] = {Value(3.0)}; call(h4_51046, undefined, t113897, uint32_t(1)); }))))); double n3_51050 = (less(({ const Value t113899[] = {Value(4.0)}; call(h4_51046, undefined, t113899, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t113900[] = {listed({listed({Value(X_51047), Value((num(o_51048) - 1.8))}), listed({Value((X_51047 + (8.0 * n3_51050))), Value((num(o_51048) - 1.8))}), listed({Value((X_51047 + (8.0 * n3_51050))), add(o_51048, Value(1.8))}), listed({Value(X_51047), add(o_51048, Value(1.8))})}), Value(f3_51049), made(SHAPE(1382), {Value(0.35)})}; call(area5_51035, undefined, t113900, uint32_t(3)); });
return undefined;
}
// function 44525
Value w8142(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_51203 = c.fn->held_()[0]; const Value k_51204 = c.fn->held_()[1]; Box* n3_51205 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t114070 = c[0]; if (t114070.undef()) t114070 = Value(0.0); Value a2_51206 = t114070; Value t114071 = c[1]; if (t114071.undef()) t114071 = Value(1.0); Value b_51207 = t114071; 
return add(a2_51206, Value(({ double t114073 = (num(b_51207) - num(a2_51206)); (t114073 * num(({ const Value t114072[] = {seed2_51203, k_51204, (n3_51205->v = Value((num(n3_51205->v) + 1.0)))}; call(G.hash_28, undefined, t114072, uint32_t(3)); }))); })));
}
// function 47696
Value w8343(const Call& c) { (void)c;   const double d_52514 = num(c.fn->held_()[0]); const double k_52515 = num(c.fn->held_()[1]); const double m3_52487 = num(c.fn->held_()[2]); const Value K_52477 = c.fn->held_()[3]; const Value q2_52478 = c.fn->held_()[4]; const Value time_52484 = c.fn->held_()[5]; const Value z_52486 = c.fn->held_()[6]; const double slim2_52493 = num(c.fn->held_()[7]); const double H5_52489 = num(c.fn->held_()[8]); const double tip2_52492 = num(c.fn->held_()[9]); const Value G14_52488 = c.fn->held_()[10];  Value h4_52516 = c[0]; 
return listed({({ Value t117516 = f8338(h4_52516, K_52477, q2_52478, time_52484, z_52486); add(t117516, Value((((d_52514 * k_52515) * f8340(h4_52516, q2_52478, slim2_52493, H5_52489, time_52484, tip2_52492)) * m3_52487))); }), f8339(h4_52516, K_52477, G14_52488, z_52486)});
}
// function 48298
Value w8392(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_52932 = c.fn->held_()[0]; const double X_52969 = num(c.fn->held_()[1]);   
const Value t118354 = K_52932; needObject(t118354); Value c3_52970 = get(t118354, NM(127), SITE(80207)); Value was_52971 = get(c3_52970, NM(72), SITE(80208));
(void)({ const double t118356 = (num(was_52971) * num(({ const Value t118355[] = {get(get(get(self, NM(746), SITE(80209)), NM(479), SITE(80210)), NM(378), SITE(80211)), Value(3.0), Value(7.0)}; call(G.ease_27, undefined, t118355, uint32_t(3)); }))); set(c3_52970, NM(72), Value(t118356), SITE(80212)); t118356; });
(void)({ const Value t118357 = self; ({ const Value t118358[] = {K_52932, Value(X_52969)}; invoke(t118357, NM(496), SITE(80213), t118358, uint32_t(2)); }); });
(void)({ const Value t118359 = was_52971; set(c3_52970, NM(72), t118359, SITE(80214)); t118359; });
return undefined;
}
// draw 49317
Value w8461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_53592 = c[0]; Value key7_53593 = c[1]; Value x_53594 = c[2]; Value y_53595 = c[3]; Value m3_53596 = c[4]; Value box10_53597 = c[5]; Value turn4_53598 = c[6]; Value paint4_53599 = c[7]; Value again3_53600 = c[8]; Value t119381 = c[9]; if (t119381.undef()) t119381 = Value(1000000000.0); Value high4_53601 = t119381; 
if (truthy(({ const Value t119384 = ({ const Value t119382 = get(self, NM(1914), SITE(80916)); ({ const Value t119383[] = {key7_53593}; invoke(t119382, NM(10), SITE(80917), t119383, uint32_t(1)); }); }); truthy(t119384) ? t119384 : Value(equal(Value(kindOf(globalOr(NM(30)))), TX(24))); }))) {
return call(paint4_53599, undefined, nullptr, uint32_t(0));
}
Value e_53602 = ({ const Value t119385 = get(self, NM(361), SITE(80918)); ({ const Value t119386[] = {key7_53593}; invoke(t119385, NM(325), SITE(80919), t119386, uint32_t(1)); }); });
if (truthy(({ const Value t119388 = e_53602; !truthy(t119388) ? t119388 : Value(({ Value t119387 = get(get(e_53602, NM(435), SITE(80920)), NM(407), SITE(80921)); !equal(t119387, (equal(get(c2_53592, NM(75), SITE(80923)), Value(true)) ? get(c2_53592, NM(407), SITE(80922)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t119389 = self; ({ const Value t119390[] = {key7_53593, e_53602}; invoke(t119389, NM(890), SITE(80924), t119390, uint32_t(2)); }); });
(void)(e_53602 = null);
}
}
if (truthy(e_53602)) {
{
(void)({ Value t119392 = e_53602; ({ const Value t119391 = get(self, NM(304), SITE(80925)); set(t119392, NM(2675), t119391, SITE(80926)); t119391; }); });
(void)({ const Value t119393 = m3_53596; set(e_53602, NM(2743), t119393, SITE(80927)); t119393; });
if ((({ Value t119394 = get(e_53602, NM(104), SITE(80928)); less(t119394, element(box10_53597, 1.0), 0); }) && less(get(e_53602, NM(104), SITE(80929)), high4_53601, 0))) {
{
(void)({ const Value t119395 = self; ({ const Value t119396[] = {key7_53593, e_53602}; invoke(t119395, NM(890), SITE(80930), t119396, uint32_t(2)); }); });
(void)(e_53602 = null);
}
}
}
}
if (!truthy(e_53602)) {
{
Value d_53604 = get(self, NM(285), SITE(80931)); double up6_53605 = ({ Value t119397 = element(box10_53597, 1.0); Jmin(num(t119397), num(add(high4_53601, Value((60.0 / num(m3_53596)))))); }); double ox_53606 = (std::ceil((((-num(element(box10_53597, 0.0))) * num(m3_53596)) * num(d_53604))) + 3.0); double oy_53607 = (std::ceil(((up6_53605 * num(m3_53596)) * num(d_53604))) + 3.0); double W6_53608 = ((ox_53606 + std::ceil(((num(element(box10_53597, 2.0)) * num(m3_53596)) * num(d_53604)))) + 3.0); double H5_53609 = ((oy_53607 + std::ceil(((num(element(box10_53597, 3.0)) * num(m3_53596)) * num(d_53604)))) + 3.0);
if ((((!((W6_53608 > 0.0) && (H5_53609 > 0.0)) || ((W6_53608 * H5_53609) > G.BIG3_1393)) || less(get(self, NM(37), SITE(80932)), Value(0.0), 2)) || ({ Value t119398 = add(get(self, NM(2741), SITE(80933)), Value(((W6_53608 * H5_53609) * 4.0))); less(t119398, Value(G.MOST7_1392), 1); }))) {
return call(paint4_53599, undefined, nullptr, uint32_t(0));
}
Value el2_53610 = (equal(get(c2_53592, NM(75), SITE(80938)), Value(true)) ? ({ const Value t119399 = get(c2_53592, NM(407), SITE(80934)); ({ const Value t119400[] = {Value(W6_53608), Value(H5_53609)}; invoke(t119399, NM(1180), SITE(80935), t119400, uint32_t(2)); }); }) : ({ const Value t119401 = global(NM(30), SITE(80936)); ({ const Value t119402[] = {TX(453)}; invoke(t119401, NM(721), SITE(80937), t119402, uint32_t(1)); }); }));
(void)({ const double t119403 = W6_53608; set(el2_53610, NM(51), Value(t119403), SITE(80939)); t119403; });
(void)({ const double t119404 = H5_53609; set(el2_53610, NM(481), Value(t119404), SITE(80940)); t119404; });
Value X_53611 = ({ const Value t119405 = el2_53610; ({ const Value t119406[] = {TX(454)}; invoke(t119405, NM(722), SITE(80941), t119406, uint32_t(1)); }); });
if (!truthy(X_53611)) {
return call(paint4_53599, undefined, nullptr, uint32_t(0));
}
(void)(e_53602 = made(SHAPE(1432), {el2_53610, X_53611, Value(up6_53605), Value(W6_53608), Value(H5_53609), Value(ox_53606), Value(oy_53607), m3_53596, m3_53596, null, null, get(self, NM(304), SITE(80942))}));
if (truthy(({ const Value t119407 = self; ({ const Value t119408[] = {e_53602, x_53594, y_53595, turn4_53598, paint4_53599}; invoke(t119407, NM(74), SITE(80943), t119408, uint32_t(5)); }); }))) {
{
(void)({ const Value t119409 = get(self, NM(1914), SITE(80944)); ({ const Value t119410[] = {key7_53593}; invoke(t119409, NM(573), SITE(80945), t119410, uint32_t(1)); }); });
(void)({ const double t119412 = ({ const double t119411 = 0.0; set(el2_53610, NM(481), Value(t119411), SITE(80946)); t119411; }); set(el2_53610, NM(51), Value(t119412), SITE(80947)); t119412; });
return call(paint4_53599, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t119413 = get(self, NM(361), SITE(80948)); ({ const Value t119414[] = {key7_53593, e_53602}; invoke(t119413, NM(328), SITE(80949), t119414, uint32_t(2)); }); });
(void)({ const Value t119415 = self; const Value t119417 = get(t119415, NM(2741), SITE(80950)); const Value t119418 = add(t119417, Value(((W6_53608 * H5_53609) * 4.0))); set(t119415, NM(2741), t119418, SITE(80951)); t119418; });
}
} else {
if (truthy(({ const bool t119422 = (less(get(self, NM(37), SITE(80952)), Value(0.0), 1) && ({ Value t119419 = get(e_53602, NM(6), SITE(80953)); !equal(t119419, get(self, NM(304), SITE(80954))); })); !t119422 ? Value(t119422) : ({ const Value t119420 = self; ({ const Value t119421[] = {e_53602}; invoke(t119420, NM(502), SITE(80955), t119421, uint32_t(1)); }); }); }))) {
{
double q3_53612 = (num(m3_53596) / num(get(e_53602, NM(361), SITE(80956))));
if (((q3_53612 > 1.03) || (q3_53612 < 0.97))) {
{
(void)({ const Value t119423 = self; ({ const Value t119424[] = {key7_53593, e_53602}; invoke(t119423, NM(890), SITE(80957), t119424, uint32_t(2)); }); });
return ({ const Value t119425 = self; ({ const Value t119426[] = {c2_53592, key7_53593, x_53594, y_53595, m3_53596, box10_53597, turn4_53598, paint4_53599, again3_53600, high4_53601}; invoke(t119425, NM(429), SITE(80958), t119426, uint32_t(10)); }); });
}
}
(void)({ const Value t119427 = m3_53596; set(e_53602, NM(361), t119427, SITE(80959)); t119427; });
(void)({ const Value t119428 = get(e_53602, NM(300), SITE(80960)); ({ const Value t119429[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t119428, NM(1017), SITE(80961), t119429, uint32_t(6)); }); });
(void)({ const Value t119430 = get(e_53602, NM(300), SITE(80962)); ({ const Value t119431[] = {Value(0.0), Value(0.0), get(e_53602, NM(746), SITE(80963)), get(e_53602, NM(349), SITE(80964))}; invoke(t119430, NM(1628), SITE(80965), t119431, uint32_t(4)); }); });
(void)({ const Value t119432 = self; ({ const Value t119433[] = {e_53602, x_53594, y_53595, turn4_53598, paint4_53599}; invoke(t119432, NM(74), SITE(80966), t119433, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_53602, NM(98), SITE(80967)), NM(1116), SITE(80968)), SITE(80969)))) {
(void)({ const Value t119434[] = {get(get(e_53602, NM(98), SITE(80970)), NM(1116), SITE(80971))}; call(again3_53600, undefined, t119434, uint32_t(1)); });
}
double q2_53603 = ({ double t119435 = (num(m3_53596) / num(get(e_53602, NM(361), SITE(80972)))); (t119435 / num(get(self, NM(285), SITE(80973)))); });
(void)({ const Value t119436 = c2_53592; ({ const Value t119437[] = {get(e_53602, NM(435), SITE(80974)), Value((num(x_53594) - (num(get(e_53602, NM(2744), SITE(80975))) * q2_53603))), Value((num(y_53595) - (num(get(e_53602, NM(2745), SITE(80976))) * q2_53603))), Value((num(get(e_53602, NM(746), SITE(80977))) * q2_53603)), Value((num(get(e_53602, NM(349), SITE(80978))) * q2_53603))}; invoke(t119436, NM(329), SITE(80979), t119437, uint32_t(5)); }); });
({ const Value t119438 = self; const Value t119440 = get(t119438, NM(440), SITE(80980)); const double t119441 = (num(t119440) + 1.0); set(t119438, NM(440), Value(t119441), SITE(80981)); t119441; });
if (truthy(lengthOf(get(e_53602, NM(98), SITE(80982)), SITE(80983)))) {
(void)({ const Value t119442[] = {get(e_53602, NM(98), SITE(80984))}; call(again3_53600, undefined, t119442, uint32_t(1)); });
}
return undefined;
}
// spiky 49929
Value w8497(const Call& c) { Globals& G = *now_; (void)c;     Value x_53849 = c[0]; Value y_53850 = c[1]; Value r_53851 = c[2]; Value s2_53852 = c[3]; Value t119912 = c[4]; if (t119912.undef()) t119912 = Value(9.0); Value n3_53853 = t119912; 
Value l_53854 = Value(array());
{ double i_53855 = 0.0;
for (; ({ double t119914 = i_53855; (t119914 < (num(n3_53853) * 2.0)); }); (i_53855 = (i_53855 + 1.0))) {
{
double a2_53856 = ((i_53855 / num(n3_53853)) * M_PI); double q2_53857 = (truthy(double(i32(i_53855) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t119915[] = {s2_53852, Value(i_53855)}; call(G.hash_28, undefined, t119915, uint32_t(2)); })))));
(void)({ const Value t119916 = l_53854; ({ const Value t119917[] = {listed({add(x_53849, Value(((std::cos(a2_53856) * num(r_53851)) * q2_53857))), add(y_53850, Value(((std::sin(a2_53856) * num(r_53851)) * q2_53857)))})}; invoke(t119916, NM(5), SITE(81312), t119917, uint32_t(1)); }); });
}
} }
return l_53854;
}
// landOf 50028
Value w8516(const Call& c) { Globals& G = *now_; (void)c;     Value w_53940 = c[0]; 
Box* l_53941 = box(({ const Value t120039 = G.lands_1442; ({ const Value t120040[] = {w_53940}; invoke(t120039, NM(325), SITE(81360), t120040, uint32_t(1)); }); }));
if (!truthy(l_53941->v)) {
{
(void)({ const Value t120041 = G.lands_1442; ({ const Value t120042[] = {w_53940, (l_53941->v = ({ const Value t120043[] = {w_53940}; construct(G.Land_1418, t120043, uint32_t(1)); }))}; invoke(t120041, NM(328), SITE(81361), t120042, uint32_t(2)); }); });
(void)({ Value t120046 = l_53941->v; ({ const Value t120045 = ({ const Value t120044[] = {w_53940}; construct(G.Traffic_692, t120044, uint32_t(1)); }); set(t120046, NM(686), t120045, SITE(81362)); t120045; }); });
(void)({ Value t120052 = l_53941->v; ({ const Value t120051 = ({ Value t120050 = get(l_53941->v, NM(686), SITE(81364)); ({ const Value t120049 = ({ const Value t120048 = ({ const Value t120047[] = {w_53940, l_53941->v}; construct(G.Roadside_830, t120047, uint32_t(2)); }); set(w_53940, NM(413), t120048, SITE(81363)); t120048; }); set(t120050, NM(413), t120049, SITE(81365)); t120049; }); }); set(t120052, NM(301), t120051, SITE(81366)); t120051; }); });
(void)({ Value t120055 = l_53941->v; ({ const Value t120054 = ({ const Value t120053[] = {w_53940}; construct(G.Guests_916, t120053, uint32_t(1)); }); set(t120055, NM(1378), t120054, SITE(81367)); t120054; }); });
(void)({ Value t120057 = get(l_53941->v, NM(1378), SITE(81369)); ({ const Value t120056 = get(l_53941->v, NM(686), SITE(81368)); set(t120057, NM(527), t120056, SITE(81370)); t120056; }); });
(void)({ Value t120059 = get(l_53941->v, NM(1378), SITE(81371)); ({ const Value t120058 = Value(function(w8517, "", 2, {Value(reinterpret_cast<uint64_t>(l_53941), 0)}, 2)); set(t120059, NM(763), t120058, SITE(81372)); t120058; }); });
(void)({ Value t120062 = l_53941->v; ({ const Value t120061 = ({ const Value t120060[] = {w_53940, get(l_53941->v, NM(1378), SITE(81373))}; construct(G.Life_1015, t120060, uint32_t(2)); }); set(t120062, NM(848), t120061, SITE(81374)); t120061; }); });
(void)({ Value t120065 = l_53941->v; ({ const Value t120064 = ({ const Value t120063[] = {w_53940}; construct(G.Air_1025, t120063, uint32_t(1)); }); set(t120065, NM(605), t120064, SITE(81375)); t120064; }); });
(void)({ const Value t120067 = ({ const Value t120066[] = {w_53940}; construct(G.Herds_1054, t120066, uint32_t(1)); }); set(w_53940, NM(1370), t120067, SITE(81376)); t120067; });
(void)({ Value t120069 = get(w_53940, NM(1370), SITE(81377)); ({ const Value t120068 = Value(function(w8518, "", 2, {Value(reinterpret_cast<uint64_t>(l_53941), 0)}, 2)); set(t120069, NM(454), t120068, SITE(81378)); t120068; }); });
(void)({ const Value t120070 = Value(function(w8519, "", 2, {w_53940}, 2)); set(w_53940, NM(2544), t120070, SITE(81379)); t120070; });
(void)({ Value t120072 = l_53941->v; ({ const Value t120071 = Value(array()); set(t120072, NM(1307), t120071, SITE(81380)); t120071; }); });
(void)({ Value t120074 = l_53941->v; ({ const Value t120073 = construct(global(NM(511), SITE(81381)), nullptr, uint32_t(0)); set(t120074, NM(1330), t120073, SITE(81382)); t120073; }); });
(void)({ Value t120076 = l_53941->v; ({ const Value t120075 = construct(G.Lamp_1384, nullptr, uint32_t(0)); set(t120076, NM(383), t120075, SITE(81383)); t120075; }); });
(void)({ Value t120078 = l_53941->v; ({ const Value t120077 = construct(G.Eye_1379, nullptr, uint32_t(0)); set(t120078, NM(781), t120077, SITE(81384)); t120077; }); });
Value a2_53942 = get(w_53940, NM(287), SITE(81385));
(void)({ Value t120081 = l_53941->v; ({ const Value t120080 = ({ Obj* t120079 = object(2); copyInto(t120079, G.LEAF_1415); copyInto(t120079, get(a2_53942, NM(850), SITE(81386))); Value{t120079}; }); set(t120081, NM(850), t120080, SITE(81387)); t120080; }); });
if (!truthy(get(a2_53942, NM(1316), SITE(81388)))) {
(void)({ const Value t120083 = ({ Obj* t120082 = object(2); copyInto(t120082, G.STEM_1426); copyInto(t120082, get(a2_53942, NM(874), SITE(81389))); Value{t120082}; }); set(a2_53942, NM(874), t120083, SITE(81390)); t120083; });
}
(void)({ Value t120086 = l_53941->v; ({ const Value t120085 = ({ Obj* t120084 = object(2); copyInto(t120084, G.GOLD2_1416); copyInto(t120084, get(a2_53942, NM(873), SITE(81391))); Value{t120084}; }); set(t120086, NM(873), t120085, SITE(81392)); t120085; }); });
(void)({ Value t120089 = l_53941->v; ({ const Value t120088 = ({ Obj* t120087 = object(2); copyInto(t120087, G.MAT_1413); copyInto(t120087, get(a2_53942, NM(366), SITE(81393))); Value{t120087}; }); set(t120089, NM(366), t120088, SITE(81394)); t120088; }); });
if (truthy(get(a2_53942, NM(2755), SITE(81395)))) {
for (Keys t120090(get(a2_53942, NM(2755), SITE(81396))); t120090.next();) { Value k_53949 = t120090.now();
(void)({ const Value t120092 = G.SHAPES2_1438; const Value t120093 = k_53949; Value t120091 = element(t120092, t120093); if (!truthy(t120091)) { t120091 = ({ const Value t120094[] = {({ const Value t120095 = get(a2_53942, NM(2755), SITE(81397)); const Value t120096 = element(t120095, k_53949); ({ const Value t120097[] = {G.set2_1437, G.hash_28, G.SHAPES2_1438}; call(t120096, t120095, t120097, uint32_t(3)); }); })}; call(G.alike_1434, undefined, t120094, uint32_t(1)); }); put(t120092, t120093, t120091); } t120091; });
}
}
if (truthy(({ Value t120099; t120099 = ({ const Value t120100 = get(a2_53942, NM(1414), SITE(81398)); if (t120100.none()) goto L120098; get(t120100, NM(2755), SITE(81399)); }); L120098: t120099; }))) {
(void)({ const Value t120101[] = {get(get(a2_53942, NM(1414), SITE(81400)), NM(2755), SITE(81401))}; call(G.things3_700, undefined, t120101, uint32_t(1)); });
}
}
}
return l_53941->v;
}
// spot 54847
Value w8592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54286 = c[0]; Value o_54287 = c[1]; Value t120885 = c[2]; if (t120885.undef()) t120885 = Value(0.0); Value u_54288 = t120885; Value H5_54289 = c[3]; 
Value p_54290 = ({ const Value t120886 = self; ({ const Value t120887[] = {s2_54286, G.P11_1485}; invoke(t120886, NM(6), SITE(82079), t120887, uint32_t(2)); }); });
return listed({({ Value t120888 = get(p_54290, NM(0), SITE(82080)); add(t120888, Value((std::cos(num(get(p_54290, NM(80), SITE(82081)))) * num(o_54287)))); }), add(({ const Value t120889 = H5_54289; !t120889.none() ? t120889 : get(p_54290, NM(33), SITE(82082)); }), u_54288), ({ Value t120890 = get(p_54290, NM(298), SITE(82083)); add(t120890, Value((std::sin(num(get(p_54290, NM(80), SITE(82084)))) * num(o_54287)))); })});
}
// near6 55806
Value w8668(const Call& c) { (void)c;     Value K_54730 = c[0]; 
return Value(function(w8669, "", 1, {K_54730}, 2));
}
// set3 55925
Value w8688(const Call& c) { (void)c;     Value n3_54818 = c[0]; Value f3_54819 = c[1]; 
return ({ const Value t121613 = global(NM(319), SITE(82579)); ({ const Value t121614[] = {made(SHAPE(14), {n3_54818}), Value(function(w8689, "", 2, {f3_54819}, 2))}; invoke(t121613, NM(320), SITE(82580), t121614, uint32_t(2)); }); });
}
// petrol 57589
Value w8786(const Call& c) { Globals& G = *now_; (void)c;     Value K_55611 = c[0]; Value q2_55612 = c[1]; Value T4_55613 = c[2]; 
const Value t123837 = T4_55613; needObject(t123837); Value m3_55614 = get(t123837, NM(361), SITE(83936)); Value r_55615 = get(t123837, NM(313), SITE(83937)); Value P14_55616 = ({ const Value t123838[] = {K_55611, get(T4_55613, NM(0), SITE(83938)), get(T4_55613, NM(33), SITE(83939)), m3_55614, get(T4_55613, NM(365), SITE(83940))}; call(G.pen3_1566, undefined, t123838, uint32_t(5)); }); Value f3_55617 = get(T4_55613, NM(74), SITE(83941));
(void)({ const Value t123839 = T4_55613; ({ const Value t123840[] = {get(T4_55613, NM(0), SITE(83942)), get(T4_55613, NM(33), SITE(83943)), Value(1.0)}; invoke(t123839, NM(82), SITE(83944), t123840, uint32_t(3)); }); });
(void)({ const double t123841 = 0.9; set(get(K_55611, NM(127), SITE(83945)), NM(147), Value(t123841), SITE(83946)); t123841; });
(void)({ const Value t123842 = P14_55616; ({ const Value t123843[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t123844[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_55617, undefined, t123844, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_55614))))}; invoke(t123842, NM(372), SITE(83947), t123843, uint32_t(3)); }); });
{ double e_55618 = 0.0;
for (; (e_55618 < 8.0); (e_55618 = (e_55618 + 1.0))) {
{
double a2_55619 = ((-0.86) + (Jmod(e_55618, 4.0) * 0.4)); double b_55620 = ((e_55618 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t123846 = P14_55616; ({ const Value t123847[] = {Value(a2_55619), Value(b_55620), Value(0.22), Value(0.3), ({ const Value t123848[] = {(truthy(Jmod(e_55618, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_55617, undefined, t123848, uint32_t(1)); })}; invoke(t123846, NM(259), SITE(83948), t123847, uint32_t(5)); }); });
(void)({ const Value t123849 = P14_55616; ({ const Value t123850[] = {Value((a2_55619 + 0.07)), Value((b_55620 + 0.3)), Value(0.08), Value(0.12), ({ const Value t123851[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_55617, undefined, t123851, uint32_t(1)); }), Value(false)}; invoke(t123849, NM(259), SITE(83949), t123850, uint32_t(6)); }); });
}
} }
(void)({ const Value t123852 = P14_55616; ({ const Value t123853[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t123854[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_55617, undefined, t123854, uint32_t(1)); })}; invoke(t123852, NM(259), SITE(83950), t123853, uint32_t(5)); }); });
(void)({ const Value t123855 = P14_55616; ({ const Value t123856[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t123855, NM(372), SITE(83951), t123856, uint32_t(1)); }); });
(void)({ const Value t123857 = P14_55616; ({ const Value t123858[] = {TX(6489), Value(1.75), Value(0.74), Value(0.38), ({ const Value t123859 = K_55611; ({ const Value t123860[] = {({ const Value t123861 = get(K_55611, NM(97), SITE(83952)); ({ const Value t123862[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t123861, NM(393), SITE(83953), t123862, uint32_t(1)); }); })}; invoke(t123859, NM(359), SITE(83954), t123860, uint32_t(1)); }); })}; invoke(t123857, NM(60), SITE(83955), t123858, uint32_t(5)); }); });
if (less(({ const Value t123863[] = {Value(1.0)}; call(r_55615, undefined, t123863, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t123864[] = {P14_55616, Value((-2.0)), ({ const Value t123865[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_55617, undefined, t123865, uint32_t(1)); })}; call(G.stool_1621, undefined, t123864, uint32_t(3)); });
(void)({ const Value t123866 = K_55611; ({ const Value t123867[] = {Value((num(get(q2_55612, NM(283), SITE(83956))) - 2.0)), get(q2_55612, NM(298), SITE(83957)), ({ Obj* t123868 = object(2); copyInto(t123868, ({ const Value t123869 = K_55611; ({ const Value t123870[] = {get(q2_55612, NM(302), SITE(83958))}; invoke(t123869, NM(466), SITE(83959), t123870, uint32_t(1)); }); })); t123868->put(NM(94), TX(877)); Value{t123868}; })}; invoke(t123866, NM(312), SITE(83960), t123867, uint32_t(3)); }); });
}
}
if (less(({ const Value t123871[] = {Value(2.0)}; call(r_55615, undefined, t123871, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t123872[] = {K_55611, add(get(q2_55612, NM(283), SITE(83961)), Value(4.0)), get(q2_55612, NM(298), SITE(83962)), add(get(q2_55612, NM(302), SITE(83963)), Value(2.0))}; call(G.scoot_1623, undefined, t123872, uint32_t(4)); });
}
return undefined;
}
// waterlights 57858
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value K_55825 = c[0]; Value q2_55826 = c[1]; Value T4_55827 = c[2]; 
const Value t124420 = K_55825; needObject(t124420); Value c2_55828 = get(t124420, NM(127), SITE(84365)); Value css11_55829 = get(t124420, NM(359), SITE(84366)); Value L2_55830 = get(t124420, NM(97), SITE(84367)); Value lev_55831 = ({ const Value t124421[] = {K_55825}; call(G.level_1615, undefined, t124421, uint32_t(1)); }); double full_55832 = (less(get(get(get(K_55825, NM(432), SITE(84368)), NM(436), SITE(84369)), NM(351), SITE(84370)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_55833 = 0.0;
for (; (j_55833 < 44.0); (j_55833 = (j_55833 + 1.0))) {
{
double z_55834 = (82.0 + (90.0 * num(({ const Value t124423[] = {get(q2_55826, NM(302), SITE(84371)), Value(j_55833)}; call(G.hash_28, undefined, t124423, uint32_t(2)); })))); double X_55835 = (num(({ Value t124426 = get(q2_55826, NM(283), SITE(84372)); add(t124426, Value(Jmod(({ double t124425 = (num(({ const Value t124424[] = {get(q2_55826, NM(302), SITE(84373)), Value(j_55833), Value(1.0)}; call(G.hash_28, undefined, t124424, uint32_t(3)); })) * 150.0); (t124425 + (num(get(K_55825, NM(90), SITE(84374))) * 0.5)); }), 150.0))); })) - 75.0); Value x_55836 = ({ const Value t124427 = K_55825; ({ const Value t124428[] = {Value(X_55835), Value(z_55834)}; invoke(t124427, NM(419), SITE(84375), t124428, uint32_t(2)); }); }); Value y_55837 = ({ const Value t124429 = K_55825; ({ const Value t124430[] = {lev_55831, Value(z_55834)}; invoke(t124429, NM(420), SITE(84376), t124430, uint32_t(2)); }); }); double w_55838 = (1.4 + (100.0 / z_55834));
if (((less(x_55836, get(get(K_55825, NM(259), SITE(84377)), NM(0), SITE(84378)), 0) || less(x_55836, get(K_55825, NM(422), SITE(84379)), 1)) || less(({ const Value t124431[] = {get(q2_55826, NM(302), SITE(84380)), Value(j_55833), Value(2.0)}; call(G.hash_28, undefined, t124431, uint32_t(3)); }), Value(full_55832), 1))) {
continue;
}
double p_55839 = (0.75 + (0.25 * std::sin(({ double t124432 = (num(get(K_55825, NM(90), SITE(84381))) * 5.0); (t124432 + (j_55833 * 3.0)); })))); Value col_55840 = ({ Value t124433 = listed({G.WARM7_1557, get(G.NEON2_1561, NM(784), SITE(84382)), get(G.NEON2_1561, NM(873), SITE(84383)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t124433, double(i32(j_55833) & i32(3.0))); });
(void)({ const Value t124435 = ({ const Value t124434[] = {col_55840, Value(((0.16 * num(get(L2_55830, NM(79), SITE(84384)))) * p_55839))}; call(css11_55829, undefined, t124434, uint32_t(2)); }); set(c2_55828, NM(49), t124435, SITE(84385)); t124435; });
(void)({ const Value t124436 = c2_55828; ({ const Value t124437[] = {Value((num(x_55836) - (w_55838 * 1.7))), Value((num(y_55837) - (w_55838 * 1.6))), Value((w_55838 * 3.4)), Value((w_55838 * 2.6))}; invoke(t124436, NM(73), SITE(84386), t124437, uint32_t(4)); }); });
(void)({ const Value t124441 = ({ const Value t124438[] = {({ const Value t124439 = K_55825; ({ const Value t124440[] = {col_55840, G.WHITE11_1556, Value(0.3)}; invoke(t124439, NM(360), SITE(84387), t124440, uint32_t(3)); }); }), Value(((0.95 * num(get(L2_55830, NM(79), SITE(84388)))) * p_55839))}; call(css11_55829, undefined, t124438, uint32_t(2)); }); set(c2_55828, NM(49), t124441, SITE(84389)); t124441; });
(void)({ const Value t124442 = c2_55828; ({ const Value t124443[] = {Value((num(x_55836) - (w_55838 / 2.0))), Value((num(y_55837) - w_55838)), Value(w_55838), Value(w_55838)}; invoke(t124442, NM(73), SITE(84390), t124443, uint32_t(4)); }); });
(void)({ const Value t124445 = ({ const Value t124444[] = {col_55840, Value((0.3 * num(get(L2_55830, NM(79), SITE(84391)))))}; call(css11_55829, undefined, t124444, uint32_t(2)); }); set(c2_55828, NM(49), t124445, SITE(84392)); t124445; });
(void)({ const Value t124446 = c2_55828; ({ const Value t124447[] = {Value((num(x_55836) - (w_55838 * 0.3))), add(y_55837, Value(0.8)), Value((w_55838 * 0.6)), Value((w_55838 * 2.4))}; invoke(t124446, NM(73), SITE(84393), t124447, uint32_t(4)); }); });
}
} }
(void)({ T4_55827; undefined; });
return undefined;
}
// function 58722
Value w8899(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_56331 = c.fn->held_()[0]; const Value wide3_56329 = c.fn->held_()[1]; const Value low9_56330 = c.fn->held_()[2];  Value s2_56332 = c[0]; 
Value m3_56333 = Value(array());

(void)f8900(0.0, 0.0, (0.06 * (num(({ const Value t125532[] = {s2_56332, Value(1.0)}; call(G.hash_28, undefined, t125532, uint32_t(2)); })) - 0.5)), low9_56330, 0.026, 4.0, m3_56333, rise_56331, wide3_56329, s2_56332);
Value g_56335 = ({ const Value t125533[] = {m3_56333}; call(G.many_1576, undefined, t125533, uint32_t(1)); });
(void)({ const double t125534 = 0.0; set(g_56335, NM(1400), Value(t125534), SITE(85059)); t125534; });
return g_56335;
}
// cell 60549
Value w8990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_56732 = c[0]; Value pick7_56733 = c[1]; Value draw4_56734 = c[2]; Value t126150 = c[3]; if (t126150.undef()) t126150 = Value(1.0); Value wide3_56735 = t126150; 
Value key7_56736 = add(name_56732, pick7_56733);
Value q2_56737 = ({ const Value t126151 = get(self, NM(1555), SITE(85366)); ({ const Value t126152[] = {key7_56736}; invoke(t126151, NM(325), SITE(85367), t126152, uint32_t(1)); }); });
if (truthy(q2_56737)) {
return q2_56737;
}
Value n3_56738 = get(get(self, NM(1555), SITE(85368)), NM(326), SITE(85369));
if (less(n3_56738, Value(({ double t126153 = G.ROW3_1752; (t126153 * G.ROW3_1752); })), 3)) {
return get(({ const Value t126155 = ({ const Value t126154 = get(self, NM(1555), SITE(85370)); invoke(t126154, NM(1122), SITE(85371), nullptr, uint32_t(0)); }); invoke(t126155, NM(609), SITE(85372), nullptr, uint32_t(0)); }), NM(610), SITE(85373));
}
Value c2_56739 = get(self, NM(127), SITE(85374)); double k_56740 = ((G.CELL9_1751 / Jmax(num(wide3_56735), 1.02)) * 0.97);
(void)({ const Value t126156 = c2_56739; ({ const Value t126157[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t126156, NM(1017), SITE(85375), t126157, uint32_t(6)); }); });
(void)({ const Value t126158 = c2_56739; ({ const Value t126159[] = {Value(0.0), Value(0.0), Value(G.CELL9_1751), Value(G.CELL9_1751)}; invoke(t126158, NM(1628), SITE(85376), t126159, uint32_t(4)); }); });
(void)({ const Value t126160 = c2_56739; ({ const Value t126161[] = {Value(k_56740), Value(0.0), Value(0.0), Value((-k_56740)), Value((G.CELL9_1751 / 2.0)), Value((G.CELL9_1751 - 1.0))}; invoke(t126160, NM(1017), SITE(85377), t126161, uint32_t(6)); }); });
(void)({ const Value t126163 = ({ const Value t126162 = TX(51); set(c2_56739, NM(126), t126162, SITE(85378)); t126162; }); set(c2_56739, NM(125), t126163, SITE(85379)); t126163; });
(void)({ const Value t126164[] = {c2_56739, pick7_56733}; call(draw4_56734, undefined, t126164, uint32_t(2)); });
(void)(q2_56737 = made(SHAPE(1482), {Value(({ double t126165 = Jmod(num(n3_56738), G.ROW3_1752); (t126165 / G.ROW3_1752); })), Value(({ double t126166 = double(i32((num(n3_56738) / G.ROW3_1752)) | i32(0.0)); (t126166 / G.ROW3_1752); })), Value((G.CELL9_1751 / k_56740)), Value((G.CELL9_1751 / k_56740))}));
(void)({ const Value t126167 = get(self, NM(1555), SITE(85380)); ({ const Value t126168[] = {key7_56736, q2_56737}; invoke(t126167, NM(328), SITE(85381), t126168, uint32_t(2)); }); });
(void)({ const Value t126169 = get(self, NM(75), SITE(85382)); ({ const Value t126170[] = {get(self, NM(1291), SITE(85383)), get(c2_56739, NM(1468), SITE(85384)), Value(({ double t126171 = Jmod(num(n3_56738), G.ROW3_1752); (t126171 * G.CELL9_1751); })), Value(({ double t126172 = double(i32((num(n3_56738) / G.ROW3_1752)) | i32(0.0)); (t126172 * G.CELL9_1751); })), Value(false)}; invoke(t126169, NM(74), SITE(85385), t126170, uint32_t(5)); }); });
(void)({ const bool t126173 = true; set(self, NM(1325), Value(t126173), SITE(85386)); t126173; });
return q2_56737;
}
// function 62402
Value w9203(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_57787 = c.fn->held_()[0]; const double k_57791 = num(c.fn->held_()[1]); const Value seed2_57788 = c.fn->held_()[2]; const double b_57790 = num(c.fn->held_()[3]);  Value e_57792 = c[0]; Value j_57793 = c[1]; 
return ({ const Value t128339 = ({ const Value t128335 = get(sq_57787, NM(555), SITE(86628)); ({ const Value t128336[] = {Value(function(w9204, "", 1, {e_57792}, 2))}; invoke(t128335, NM(8), SITE(86629), t128336, uint32_t(1)); }); }); !truthy(t128339) ? t128339 : Value((k_57791 == ({ double t128338 = ((num(j_57793) * 20.0) + 5.0); (t128338 + (2.0 * std::floor((5.0 * num(({ const Value t128337[] = {seed2_57788, add(Value(7460.0), j_57793), Value(b_57790)}; call(G.hash_28, undefined, t128337, uint32_t(3)); })))))); }))); });
}
// more 63227
Value w9249(const Call& c) { (void)c;     Value K_57922 = c[0]; Value Q_57923 = c[1]; Value U2_57924 = c[2]; 
return f2671(K_57922, Q_57923, 52.0, U2_57924);
}
// b 63260
Value w9261(const Call& c) { (void)c;      
return Value(100000000.0);
}
// function 64240
Value w9290(const Call& c) { (void)c;   const Value k_58004 = c.fn->held_()[0]; const Value dx_58002 = c.fn->held_()[1]; const Value n3_58006 = c.fn->held_()[2];  Value v_58007 = c[0]; Value i_58008 = c[1]; 
if (((equal(k_58004, TX(2001)) || (equal(k_58004, TX(6196)) && (Jmod(num(i_58008), 7.0) == 5.0))) || (((equal(k_58004, TX(2295)) || equal(k_58004, TX(2004))) || equal(k_58004, TX(1528))) && !truthy(double(i32(num(i_58008)) & i32(1.0)))))) {
(void)({ const double t128665 = num(({ const Value t128663 = add(v_58007, dx_58002); ({ const Value t128664[] = {Value(3.0)}; invoke(t128663, NM(81), SITE(86887), t128664, uint32_t(1)); }); })); put(n3_58006, i_58008, Value(t128665)); t128665; });
}
return undefined;
}
// function 64829
Value w9307(const Call& c) { (void)c;     Value x_58097 = c[0]; 
return listed({listed({x_58097, Value(11.0)}), listed({add(x_58097, Value(3.0)), Value(9.8)})});
}
// iceworks 64879
Value w9310(const Call& c) { Globals& G = *now_; (void)c;     Value K_58129 = c[0]; Value i_58130 = c[1]; Value T4_58131 = c[2]; 
Value P14_58132 = ({ const Value t128968[] = {K_58129, i_58130, T4_58131}; call(G.begin_1992, undefined, t128968, uint32_t(3)); }); Value mat5_58133 = ({ const Value t128969[] = {K_58129, T4_58131}; call(G.matOf_2009, undefined, t128969, uint32_t(2)); }); const Value t128970 = K_58129; needObject(t128970); Value L2_58134 = get(t128970, NM(97), SITE(87080)); Value c2_58135 = get(t128970, NM(127), SITE(87081)); Value time_58136 = get(t128970, NM(90), SITE(87082));
{ double e_58137 = 0.0;
for (; (e_58137 < 4.0); (e_58137 = (e_58137 + 1.0))) {
{
double x_58138 = ((-26.0) + (e_58137 * 9.0)); double R3_58139 = 3.8;
(void)({ const Value t128972 = P14_58132; ({ const Value t128973[] = {Value(x_58138), Value(5.2), Value(R3_58139), ({ const Value t128974[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_58133, undefined, t128974, uint32_t(1)); }), Value(true)}; invoke(t128972, NM(130), SITE(87083), t128973, uint32_t(5)); }); });
(void)({ const Value t128975 = P14_58132; ({ const Value t128976[] = {listed({listed({listed({Value((x_58138 - 3.0)), Value(0.0)}), listed({Value((x_58138 - 2.0)), Value(2.4)})}), listed({listed({Value((x_58138 + 3.0)), Value(0.0)}), listed({Value((x_58138 + 2.0)), Value(2.4)})}), listed({listed({Value((x_58138 - R3_58139)), Value(5.2)}), listed({Value((x_58138 + R3_58139)), Value(5.2)})})}), null, Value(1.0)}; invoke(t128975, NM(372), SITE(87084), t128976, uint32_t(3)); }); });
}
} }
(void)({ const Value t128977 = P14_58132; ({ const Value t128978[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t128979[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_58133, undefined, t128979, uint32_t(1)); })}; invoke(t128977, NM(259), SITE(87085), t128978, uint32_t(5)); }); });
(void)({ const Value t128980 = P14_58132; ({ const Value t128981[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t128982 = K_58129; ({ const Value t128983[] = {({ const Value t128984 = K_58129; ({ const Value t128985[] = {({ const Value t128986 = mat5_58133; ({ const Value t128987[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t128986, NM(1574), SITE(87086), t128987, uint32_t(1)); }); }), G.WARM9_1802, Value((0.8 * num(get(L2_58134, NM(79), SITE(87087)))))}; invoke(t128984, NM(360), SITE(87088), t128985, uint32_t(3)); }); })}; invoke(t128982, NM(359), SITE(87089), t128983, uint32_t(1)); }); })}; invoke(t128980, NM(259), SITE(87090), t128981, uint32_t(5)); }); });
(void)({ const Value t128988 = P14_58132; ({ const Value t128989[] = {f2862(P14_58132, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t128988, NM(372), SITE(87091), t128989, uint32_t(3)); }); });
(void)({ const Value t128990 = P14_58132; ({ const Value t128991[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t128992[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_58133, undefined, t128992, uint32_t(1)); }), Value(1.8)}; invoke(t128990, NM(372), SITE(87092), t128991, uint32_t(3)); }); });
(void)({ const Value t128993 = P14_58132; ({ const Value t128994[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t128995[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_58133, undefined, t128995, uint32_t(1)); })}; invoke(t128993, NM(596), SITE(87093), t128994, uint32_t(2)); }); });
{ double e_58140 = 0.0;
for (; (e_58140 < 6.0); (e_58140 = (e_58140 + 1.0))) {
{
double u_58141 = Jmod(({ double t128997 = (num(time_58136) * 0.12); (t128997 + (e_58140 / 6.0)); }), 1.0);
(void)({ const Value t128998 = P14_58132; ({ const Value t128999[] = {({ const Value t129000[] = {Value((-40.0)), Value(12.0), Value(u_58141)}; call(G.mix_25, undefined, t129000, uint32_t(3)); }), ({ const Value t129001[] = {Value(3.4), Value(8.8), Value(u_58141)}; call(G.mix_25, undefined, t129001, uint32_t(3)); }), Value(0.5), ({ const Value t129002[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_58133, undefined, t129002, uint32_t(1)); }), Value(false)}; invoke(t128998, NM(130), SITE(87094), t128999, uint32_t(5)); }); });
}
} }
(void)({ const Value t129003[] = {K_58129, P14_58132, Value(32.0), Value(25.6)}; call(G.blinker_2010, undefined, t129003, uint32_t(4)); });
if (less(get(L2_58134, NM(79), SITE(87095)), Value(0.02), 1)) {
for (Walk t129004(listed({Value((-10.0)), Value(20.0)})); t129004.next();) { Value x_58142 = t129004.now();
(void)({ const Value t129005[] = {K_58129, ({ const Value t129006 = P14_58132; ({ const Value t129007[] = {x_58142}; invoke(t129006, NM(300), SITE(87096), t129007, uint32_t(1)); }); }), ({ const Value t129008 = P14_58132; ({ const Value t129009[] = {Value(6.0)}; invoke(t129008, NM(367), SITE(87097), t129009, uint32_t(1)); }); }), Value((18.0 * num(get(P14_58132, NM(361), SITE(87098))))), G.COOL2_1803, Value((0.3 * num(get(L2_58134, NM(79), SITE(87099)))))}; call(G.glow_1567, undefined, t129005, uint32_t(6)); });
}
}
(void)({ const double t129010 = 1.0; set(c2_58135, NM(72), Value(t129010), SITE(87100)); t129010; });
return undefined;
}
// kindOf2 65220
Value w9327(const Call& c) { (void)c;     Value i_58255 = c[0]; 
return ({ const Value t129416 = get(i_58255, NM(277), SITE(87360)); truthy(t129416) ? t129416 : TX(343); });
}
// vine 65243
Value w9330(const Call& c) { Globals& G = *now_; (void)c;     Value K_58274 = c[0]; Value P14_58275 = c[1]; Value x_58276 = c[2]; Value y_58277 = c[3]; Value l_58278 = c[4]; Value sd_58279 = c[5]; Value mat5_58280 = c[6]; 
const Value t129453 = K_58274; needObject(t129453); Value c2_58281 = get(t129453, NM(127), SITE(87375));
(void)({ const Value t129456 = ({ const Value t129454[] = {({ Value t129455 = G.LEAF2_1955; element(t129455, Jmod(num(sd_58279), 3.0)); })}; call(mat5_58280, undefined, t129454, uint32_t(1)); }); set(c2_58281, NM(49), t129456, SITE(87376)); t129456; });
(void)({ const Value t129457 = c2_58281; invoke(t129457, NM(148), SITE(87377), nullptr, uint32_t(0)); });
{ double e_58282 = 0.0;
for (; ({ double t129459 = e_58282; (t129459 < (num(l_58278) / 0.24)); }); (e_58282 = (e_58282 + 1.0))) {
{
Value u_58283 = add(x_58276, Value((0.12 * std::sin(num(add(Value((e_58282 * 1.3)), sd_58279)))))); double v_58284 = (num(y_58277) - (e_58282 * 0.24)); double r_58285 = (0.15 - (0.02 * double(i32(e_58282) & i32(1.0))));
(void)({ const Value t129460 = c2_58281; ({ const Value t129461[] = {({ Value t129464 = ({ const Value t129462 = P14_58275; ({ const Value t129463[] = {u_58283}; invoke(t129462, NM(300), SITE(87378), t129463, uint32_t(1)); }); }); add(t129464, Value((r_58285 * num(get(P14_58275, NM(361), SITE(87379)))))); }), ({ const Value t129465 = P14_58275; ({ const Value t129466[] = {Value(v_58284)}; invoke(t129465, NM(367), SITE(87380), t129466, uint32_t(1)); }); })}; invoke(t129460, NM(149), SITE(87381), t129461, uint32_t(2)); }); });
(void)({ const Value t129467 = c2_58281; ({ const Value t129468[] = {({ const Value t129469 = P14_58275; ({ const Value t129470[] = {u_58283}; invoke(t129469, NM(300), SITE(87382), t129470, uint32_t(1)); }); }), ({ const Value t129471 = P14_58275; ({ const Value t129472[] = {Value(v_58284)}; invoke(t129471, NM(367), SITE(87383), t129472, uint32_t(1)); }); }), Value((r_58285 * num(get(P14_58275, NM(361), SITE(87384))))), Value(0.0), Value(G.TAU41_1947)}; invoke(t129467, NM(162), SITE(87385), t129468, uint32_t(5)); }); });
}
} }
(void)({ const Value t129473 = c2_58281; invoke(t129473, NM(74), SITE(87386), nullptr, uint32_t(0)); });
return undefined;
}
// roof 65497
Value w9349(const Call& c) { Globals& G = *now_; (void)c;     Value K_58426 = c[0]; Value i_58427 = c[1]; Value B8_58428 = c[2]; Value T4_58429 = c[3]; Value box10_58430 = c[4]; 
Value P14_58431 = ({ const Value t130021[] = {K_58426, ({ const Value t130022 = B8_58428; ({ const Value t130023[] = {Value(0.0)}; invoke(t130022, NM(300), SITE(87669), t130023, uint32_t(1)); }); }), ({ const Value t130024 = B8_58428; ({ const Value t130025[] = {Value(0.0)}; invoke(t130024, NM(367), SITE(87670), t130025, uint32_t(1)); }); }), get(B8_58428, NM(361), SITE(87671)), get(T4_58429, NM(365), SITE(87672))}; call(G.pen3_1566, undefined, t130021, uint32_t(5)); }); Value mat5_58432 = Value(function(w9350, "mat5", 1, {K_58426, T4_58429}, 2));
(void)({ const Value t130026 = Value(function(w9351, "", 1, {T4_58429}, 2)); set(mat5_58432, NM(1574), t130026, SITE(87673)); t130026; });
(void)({ const Value t130027 = G.ROOF3_1965; const Value t130028 = element(t130027, ({ const Value t130029[] = {i_58427}; call(G.kindOf2_1957, undefined, t130029, uint32_t(1)); })); ({ const Value t130030[] = {K_58426, i_58427, B8_58428, T4_58429, P14_58431, mat5_58432, ({ const Value t130031[] = {Value(22.0)}; call(box10_58430, undefined, t130031, uint32_t(1)); })}; call(t130028, t130027, t130030, uint32_t(7)); }); });
return undefined;
}
// robot 66441
Value w9418(const Call& c) { Globals& G = *now_; (void)c;     Value K_58820 = c[0]; Value q2_58821 = c[1]; Value T4_58822 = c[2]; 
const Value t130969 = listOf(({ const Value t130965[] = {({ Value t130968 = get(K_58820, NM(90), SITE(88257)); add(t130968, Value((200.0 * num(({ const Value t130966 = q2_58821; ({ const Value t130967[] = {Value(1.0)}; invoke(t130966, NM(313), SITE(88258), t130967, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn_1995, undefined, t130965, uint32_t(3)); })); Value u_58823 = element(t130969, 0.0); Value dir_58824 = element(t130969, 1.0); Value X_58825 = add(get(q2_58821, NM(283), SITE(88259)), u_58823); Value m3_58826 = get(T4_58822, NM(361), SITE(88260)); Value x_58827 = ({ const Value t130970 = K_58820; ({ const Value t130971[] = {X_58825, get(q2_58821, NM(298), SITE(88261))}; invoke(t130970, NM(419), SITE(88262), t130971, uint32_t(2)); }); }); Value y_58828 = add(({ const Value t130972 = K_58820; ({ const Value t130973[] = {(less(get(q2_58821, NM(298), SITE(88268)), Value(52.0), 0) ? ({ const Value t130974 = get(K_58820, NM(308), SITE(88263)); ({ const Value t130975[] = {X_58825}; invoke(t130974, NM(481), SITE(88264), t130975, uint32_t(1)); }); }) : ({ const Value t130976 = get(K_58820, NM(287), SITE(88265)); ({ const Value t130977[] = {X_58825, get(q2_58821, NM(298), SITE(88266))}; invoke(t130976, NM(6), SITE(88267), t130977, uint32_t(2)); }); })), get(q2_58821, NM(298), SITE(88269))}; invoke(t130972, NM(420), SITE(88270), t130973, uint32_t(2)); }); }), Value(1.0)); Value P14_58829 = ({ const Value t130978[] = {K_58820, x_58827, y_58828, m3_58826, get(T4_58822, NM(365), SITE(88271)), dir_58824}; call(G.pen3_1566, undefined, t130978, uint32_t(6)); }); Value f3_58830 = get(T4_58822, NM(74), SITE(88272)); bool hi_58831 = (std::fabs((num(X_58825) - num(get(K_58820, NM(283), SITE(88273))))) < 16.0); Value t_58832 = get(K_58820, NM(90), SITE(88274));
(void)({ const double t130979 = 0.9; set(get(K_58820, NM(127), SITE(88275)), NM(147), Value(t130979), SITE(88276)); t130979; });
(void)({ const Value t130980 = T4_58822; ({ const Value t130981[] = {x_58827, y_58828, Value(0.8)}; invoke(t130980, NM(82), SITE(88277), t130981, uint32_t(3)); }); });
for (Walk t130982(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t130982.next();) { Value e_58834 = t130982.now();
(void)({ const Value t130983 = P14_58829; ({ const Value t130984[] = {e_58834, Value(0.17), Value(0.17), ({ const Value t130985[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_58830, undefined, t130985, uint32_t(1)); }), Value(true)}; invoke(t130983, NM(130), SITE(88278), t130984, uint32_t(5)); }); });
}
(void)({ const Value t130986 = P14_58829; ({ const Value t130987[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t130988[] = {({ Value t130989 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t130989, Jmod(num(get(q2_58821, NM(302), SITE(88279))), 3.0)); })}; call(f3_58830, undefined, t130988, uint32_t(1)); })}; invoke(t130986, NM(596), SITE(88280), t130987, uint32_t(2)); }); });
(void)({ const Value t130990 = P14_58829; ({ const Value t130991[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t130990, NM(372), SITE(88281), t130991, uint32_t(3)); }); });
(void)({ const Value t130992 = P14_58829; ({ const Value t130993[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t130994[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_58830, undefined, t130994, uint32_t(1)); })}; invoke(t130992, NM(259), SITE(88282), t130993, uint32_t(5)); }); });
double w_58833 = (std::sin(num(({ double t130995 = (num(t_58832) * 0.7); add(Value(t130995), get(q2_58821, NM(302), SITE(88283))); }))) * 0.06);
(void)({ const Value t130996 = P14_58829; ({ const Value t130997[] = {Value((0.1 + w_58833)), Value(1.63), Value(0.08), ({ const Value t130998 = K_58820; ({ const Value t130999[] = {G.CYAN2_1984, Value(0.95)}; invoke(t130998, NM(359), SITE(88284), t130999, uint32_t(2)); }); }), Value(false)}; invoke(t130996, NM(130), SITE(88285), t130997, uint32_t(5)); }); });
(void)({ const Value t131000 = P14_58829; ({ const Value t131001[] = {Value((0.3 + w_58833)), Value(1.63), Value(0.08), ({ const Value t131002 = K_58820; ({ const Value t131003[] = {G.CYAN2_1984, Value(0.95)}; invoke(t131002, NM(359), SITE(88286), t131003, uint32_t(2)); }); }), Value(false)}; invoke(t131000, NM(130), SITE(88287), t131001, uint32_t(5)); }); });
(void)({ const Value t131004 = P14_58829; ({ const Value t131005[] = {listed({(hi_58831 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_58832) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t131004, NM(372), SITE(88288), t131005, uint32_t(3)); }); });
return undefined;
}
// sheet 67487
Value w9510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_59187 = c[0]; 
Value id_59188 = (truthy(get(q2_59187, NM(1530), SITE(88770))) ? add(TX(2004), get(q2_59187, NM(1), SITE(88766))) : ({ double t131790 = Jround(num(({ const Value t131788 = get(q2_59187, NM(80), SITE(88767)); !t131788.none() ? t131788 : get(q2_59187, NM(283), SITE(88768)); }))); add(Value(t131790), (({ Value t131789 = get(q2_59187, NM(80), SITE(88769)); !equal(t131789, ({ 0.0; undefined; })); }) ? TX(536) : TX(5382))); }));
Value A3_59189 = ({ const Value t131791 = get(self, NM(2290), SITE(88771)); ({ const Value t131792[] = {id_59188}; invoke(t131791, NM(325), SITE(88772), t131792, uint32_t(1)); }); });
if (!truthy(A3_59189)) {
(void)({ const Value t131793 = get(self, NM(2290), SITE(88773)); ({ const Value t131794[] = {id_59188, (A3_59189 = (truthy(get(q2_59187, NM(1530), SITE(88774))) ? ({ const Value t131795[] = {self, id_59188, q2_59187}; construct(G.LockSheet_2080, t131795, uint32_t(3)); }) : ({ const Value t131796[] = {self, id_59188, q2_59187}; construct(G.Sheet_2079, t131796, uint32_t(3)); })))}; invoke(t131793, NM(328), SITE(88775), t131794, uint32_t(2)); }); });
}
return A3_59189;
}
// function 67824
Value w9601(const Call& c) { (void)c;     Value q3_59665 = c[0]; 
return listed({Value((num(get(q3_59665, NM(80), SITE(89141))) - 0.3)), get(q3_59665, NM(80), SITE(89142)), get(q3_59665, NM(343), SITE(89143)), add(get(q3_59665, NM(343), SITE(89144)), Value(0.3))});
}
// function 67931
Value w9630(const Call& c) { (void)c;     Value v_59817 = c[0]; 
return Value((num(v_59817) / 255.0));
}
// function 67960
Value w9642(const Call& c) { (void)c;   const Value o_59844 = c.fn->held_()[0];  Value f3_59860 = c[0]; 
return add(({ const Value t132767[] = {f3_59860}; call(o_59844, undefined, t132767, uint32_t(1)); }), Value(2.2));
}
// STRIP 69710
Value w9805(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP_2161;
}
// o 71074
Value f9938(Value q2_61165, Value e_61163) { 
return (less(e_61163, Value(0.0), 0) ? Value(((-num(get(q2_61165, NM(1482), SITE(91297)))) - 1.0)) : add(get(q2_61165, NM(1601), SITE(91298)), Value(1.0)));
}
// dim6 71180
Value f9953(Value c2_61240, double k_61241) { 
return ({ const Value t135365 = c2_61240; ({ const Value t135366[] = {Value(function(w9954, "", 1, {Value(k_61241)}, 2))}; invoke(t135365, NM(41), SITE(91415), t135366, uint32_t(1)); }); });
}
// function 71271
Value w9968(const Call& c) { (void)c;   const Value X_61353 = c.fn->held_()[0];  Value q3_61376 = c[0]; 
return Value((less(X_61353, Value((num(get(q3_61376, NM(283), SITE(91528))) - 14.0)), 1) && less(X_61353, add(get(q3_61376, NM(85), SITE(91529)), Value(14.0)), 0)));
}
// function 71347
Value w9982(const Call& c) { Globals& G = *now_; (void)c;   Box* X_61447 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value W6_61443 = c.fn->held_()[1];  Value e_61448 = c[0]; 
return Value(({ double t135675 = std::fabs(({ double t135673 = ({ Value t135672 = get(e_61448, NM(283), SITE(91696)); (num(t135672) - num(X_61447->v)); }); (t135673 - (num(W6_61443) / 2.0)); })); less(Value(t135675), ({ Value t135674 = get(G.STOP_570, NM(320), SITE(91697)); add(t135674, Value((num(W6_61443) / 2.0))); }), 0); }));
}
// function 71469
Value w10005(const Call& c) { (void)c;     Value p2_61548 = c[0]; 
return get(p2_61548, NM(349), SITE(92197));
}
// waits 71969
Value w10077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62062 = c[0]; Value ms_62063 = c[1]; 
if (less(ms_62063, Value(40.0), 0)) {
(void)({ const bool t136798 = false; set(self, NM(1943), Value(t136798), SITE(92912)); t136798; });
}
if (truthy(({ const bool t136799 = less(ms_62063, Value(3000.0), 1); t136799 ? Value(t136799) : get(self, NM(1943), SITE(92913)); }))) {
return Value(false);
}
Value t_62064 = get(({ const Value t136800 = get(self, NM(32), SITE(92914)); ({ const Value t136801[] = {s2_62062}; invoke(t136800, NM(289), SITE(92915), t136801, uint32_t(1)); }); }), NM(1116), SITE(92916));
if ((!truthy(({ const Value t136802[] = {get(self, NM(32), SITE(92917)), s2_62062}; call(G.domeAt_1785, undefined, t136802, uint32_t(2)); })) && !truthy(({ Value t136804; t136804 = ({ const Value t136806 = ({ const Value t136805 = t_62064; if (t136805.none()) goto L136803; get(t136805, NM(1356), SITE(92918)); }); ({ const Value t136807[] = {Value(function(w10078, "", 1, {s2_62062}, 2))}; invoke(t136806, NM(8), SITE(92919), t136807, uint32_t(1)); }); }); L136803: t136804; })))) {
return Value(false);
}
for (Walk t136808(({ const Value t136809 = get(get(get(self, NM(1361), SITE(92920)), NM(1699), SITE(92921)), NM(346), SITE(92922)); invoke(t136809, NM(1122), SITE(92923), nullptr, uint32_t(0)); })); t136808.next();) { Value q2_62066 = t136808.now();
if (truthy(({ const bool t136813 = (less(add(get(q2_62066, NM(283), SITE(92924)), Value(100.0)), s2_62062, 1) && ({ Value t136810 = get(q2_62066, NM(283), SITE(92925)); less(t136810, add(s2_62062, Value(300.0)), 0); })); !t136813 ? Value(t136813) : ({ const Value t136811 = get(q2_62066, NM(555), SITE(92926)); ({ const Value t136812[] = {Value(function(w10079, "", 1, {}, 2))}; invoke(t136811, NM(8), SITE(92927), t136812, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t136814 = true; set(self, NM(1943), Value(t136814), SITE(92928)); t136814; });
return Value(false);
}
}
}
return Value(true);
}
// afloat2 72737
Value w10127(const Call& c) { Globals& G = *now_; (void)c;     Value K_62454 = c[0]; Value i_62455 = c[1]; Value T4_62456 = c[2]; Value v_62457 = c[3]; Value way2_62458 = c[4]; Value t137749 = c[5]; if (t137749.undef()) t137749 = get(i_62455, NM(298), SITE(93672)); Value z_62459 = t137749; 
Value R3_62460 = ({ const Value t137750[] = {K_62454}; call(G.river3_2247, undefined, t137750, uint32_t(1)); });
if (!truthy(R3_62460)) {
return null;
}
double dir_62461 = (less(({ const Value t137751 = T4_62456; ({ const Value t137752[] = {Value(2.0)}; invoke(t137751, NM(313), SITE(93673), t137752, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62462 = ({ Value t137756 = get(i_62455, NM(283), SITE(93674)); add(t137756, (truthy(v_62457) ? ({ const Value t137753[] = {K_62454, way2_62458, v_62457, ({ const Value t137754 = T4_62456; ({ const Value t137755[] = {Value(3.0)}; invoke(t137754, NM(313), SITE(93675), t137755, uint32_t(1)); }); }), Value(dir_62461)}; call(G.run_346, undefined, t137753, uint32_t(5)); }) : Value(0.0))); }); Value deep4_62463 = ({ const Value t137757[] = {Value(({ Value t137760 = get(R3_62460, NM(537), SITE(93676)); (num(t137760) - num(({ const Value t137758 = get(K_62454, NM(287), SITE(93677)); ({ const Value t137759[] = {x_62462, z_62459}; invoke(t137758, NM(6), SITE(93678), t137759, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_27, undefined, t137757, uint32_t(3)); }); double m3_62464 = ({ Value t137761 = get(K_62454, NM(101), SITE(93679)); (num(t137761) / num(add(z_62459, get(K_62454, NM(409), SITE(93680))))); }); Value X_62465 = ({ const Value t137762 = K_62454; ({ const Value t137763[] = {x_62462, z_62459}; invoke(t137762, NM(419), SITE(93681), t137763, uint32_t(2)); }); });
if (less(deep4_62463, Value(0.03), 0)) {
return null;
}
(void)({ const Value t137764 = get(K_62454, NM(127), SITE(93682)); const Value t137766 = get(t137764, NM(72), SITE(93683)); const double t137767 = (num(t137766) * num(deep4_62463)); set(t137764, NM(72), Value(t137767), SITE(93684)); t137767; });
return made(SHAPE(1613), {Value(dir_62461), X_62465, Value(m3_62464), ({ Obj* t137768 = object(4); copyInto(t137768, T4_62456); t137768->put(NM(300), X_62465); t137768->put(NM(33), ({ const Value t137769 = K_62454; ({ const Value t137770[] = {get(R3_62460, NM(537), SITE(93685)), z_62459}; invoke(t137769, NM(420), SITE(93686), t137770, uint32_t(2)); }); })); t137768->put(NM(361), Value(m3_62464)); Value{t137768}; })});
}
// function 72908
Value w10143(const Call& c) { (void)c;     Value __62610 = c[0]; Value e_62611 = c[1]; 
return listed({add(Value(6.0), e_62611), Value((8.0 - (double(i32(num(e_62611)) & i32(1.0)) * 0.5)))});
}
// matAt2 73582
Value w10192(const Call& c) { (void)c;     Value K_63016 = c[0]; Value z_63017 = c[1]; 
const Value t139309 = K_63016; needObject(t139309); Value css11_63018 = get(t139309, NM(359), SITE(94603)); Value mixc12_63019 = get(t139309, NM(360), SITE(94604)); Value L2_63020 = get(t139309, NM(97), SITE(94605)); double dark4_63021 = (0.5 * (1.0 - num(get(L2_63020, NM(389), SITE(94606))))); Value mat5_63022 = Value(function(w10193, "mat5", 1, {css11_63018, mixc12_63019, K_63016, z_63017, L2_63020, Value(dark4_63021)}, 2));
(void)({ const Value t139310 = Value(function(w10194, "", 1, {K_63016, mat5_63022, css11_63018, mixc12_63019, z_63017, L2_63020, Value(dark4_63021)}, 2)); set(mat5_63022, NM(388), t139310, SITE(94607)); t139310; });
return mat5_63022;
}
// function 76970
Value w10542(const Call& c) { (void)c;   const Value a2_64720 = c.fn->held_()[0];  Value e_64721 = c[0]; 
return listed({listed({Value((num(a2_64720) - (std::cos((num(e_64721) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_64721) * 0.785)) * 0.6)))}), listed({add(a2_64720, Value((std::cos((num(e_64721) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_64721) * 0.785)) * 0.6)))})});
}
// BANK4 78649
Value w10666(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65158 = c[0]; Value X_65159 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t144333[] = {sd_65158, Value(1988.0), Value((num(X_65159) / 700.0))}; call(G.noise_29, undefined, t144333, uint32_t(3)); })))));
}
// function 79275
Value w10714(const Call& c) { (void)c;   const double a2_65397 = num(c.fn->held_()[0]); const double b_65398 = num(c.fn->held_()[1]);  Value __65399 = c[0]; Value q2_65400 = c[1]; 
return listed({listed({Value(((a2_65397 + 1.0) + (num(q2_65400) * 1.4))), Value((b_65398 - 1.0))}), listed({Value(((a2_65397 + 1.0) + (num(q2_65400) * 1.4))), Value(((b_65398 + 5.4) + (num(q2_65400) * 0.34)))})});
}
// function 80291
Value w10803(const Call& c) { (void)c;   const Value K_65987 = c.fn->held_()[0]; const Value i_65988 = c.fn->held_()[1];  Value X_65995 = c[0]; 
return ({ const Value t146631 = get(K_65987, NM(287), SITE(99093)); ({ const Value t146632[] = {X_65995, Value((num(get(i_65988, NM(298), SITE(99094))) - 1.0))}; invoke(t146631, NM(6), SITE(99095), t146632, uint32_t(2)); }); });
}
// function 81168
Value w10907(const Call& c) { (void)c;     Value a2_66563 = c[0]; 
return listed({listed({a2_66563, Value(0.0)}), listed({Value((num(a2_66563) - 0.1)), Value(1.3)})});
}
// muledeer 81176
Value w10909(const Call& c) { Globals& G = *now_; (void)c;     Value K_66567 = c[0]; Value q2_66568 = c[1]; Value T4_66569 = c[2]; 
(void)({ const Value t148032[] = {K_66567, q2_66568, (less(({ const Value t148033 = T4_66569; ({ const Value t148034[] = {Value(2.0)}; invoke(t148033, NM(313), SITE(100002), t148034, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1710) : TX(1709)), Value((2.0 + double(i32((num(({ const Value t148035 = T4_66569; ({ const Value t148036[] = {Value(1.0)}; invoke(t148035, NM(313), SITE(100003), t148036, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1709), {TX(1709), listed({TX(7264), TX(7293)}), Value(0.86)})}; call(G.flock_2547, undefined, t148032, uint32_t(6)); });
return undefined;
}
// species 82719
Value w11048(const Call& c) { (void)c;     Value r_67408 = c[0]; 
return (less(r_67408, Value(0.8), 0) ? listed({TX(1711), Value(0.5), Value(1.3)}) : (less(r_67408, Value(0.94), 0) ? listed({TX(1692), Value(0.6), Value(1.6)}) : listed({TX(7185), Value(2.4), Value(5.0)})));
}
// function 85692
Value w11393(const Call& c) { (void)c;   const double x_68988 = num(c.fn->held_()[0]);  Value __68989 = c[0]; Value k_68990 = c[1]; 
return listed({listed({Value(((x_68988 - 0.46) + (num(k_68990) * 0.23))), Value(0.0)}), listed({Value(((x_68988 - 0.3) + (num(k_68990) * 0.15))), Value(0.66)})});
}
// function 85767
Value w11404(const Call& c) { (void)c;   const Value P14_69018 = c.fn->held_()[0]; const Value S37_69017 = c.fn->held_()[1]; const Value K_69020 = c.fn->held_()[2];   
(void)({ const Value t154292 = P14_69018; ({ const Value t154293[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_69017, NM(714), SITE(103867))}; invoke(t154292, NM(259), SITE(103868), t154293, uint32_t(5)); }); });
{ double e_69021 = 0.0;
for (; (e_69021 < 3.0); (e_69021 = (e_69021 + 1.0))) {
(void)({ const Value t154295 = K_69020; ({ const Value t154296[] = {({ Value t154297 = add(get(S37_69017, NM(300), SITE(103869)), Value(0.5)); add(t154297, Value((e_69021 * 0.62))); }), Value((num(get(S37_69017, NM(298), SITE(103870))) - 0.1)), ({ Obj* t154298 = object(5); copyInto(t154298, ({ const Value t154299 = K_69020; ({ const Value t154300[] = {Value(double(i32(num(({ Value t154301 = get(S37_69017, NM(302), SITE(103871)); add(t154301, Value(e_69021)); }))) & i32(1023.0)))}; invoke(t154299, NM(466), SITE(103872), t154300, uint32_t(1)); }); })); t154298->put(NM(94), TX(877)); t154298->put(NM(649), TX(939)); t154298->put(NM(121), Value((truthy(double(i32(e_69021) & i32(1.0))) ? 1.0 : (-1.0)))); t154298->put(NM(10), (truthy(e_69021) ? TX(638) : ({ 0.0; undefined; }))); Value{t154298}; })}; invoke(t154295, NM(312), SITE(103873), t154296, uint32_t(3)); }); });
} }
(void)({ const Value t154302 = S37_69017; ({ const Value t154303[] = {Value((-1.3)), made(SHAPE(1789), {Value((-0.2)), TX(640), Value(1.0)}), Value(5.0)}; invoke(t154302, NM(312), SITE(103874), t154303, uint32_t(3)); }); });
return undefined;
}
// function 85885
Value w11419(const Call& c) { (void)c;   const Value P14_69068 = c.fn->held_()[0]; const Value mat5_69069 = c.fn->held_()[1]; const Value S37_69067 = c.fn->held_()[2];   
{ double e_69075 = 0.0;
for (; (e_69075 < 8.0); (e_69075 = (e_69075 + 1.0))) {
(void)({ const Value t154467 = P14_69068; ({ const Value t154468[] = {listed({listed({Value(((-1.7) + (e_69075 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_69075 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_69075 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_69075 * 0.45))), Value(0.5)})}), ({ const Value t154469[] = {({ Value t154471 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t154471, Jmod(num(({ double t154470 = e_69075; add(Value(t154470), get(S37_69067, NM(302), SITE(103958))); })), 4.0)); })}; call(mat5_69069, undefined, t154469, uint32_t(1)); })}; invoke(t154467, NM(129), SITE(103959), t154468, uint32_t(2)); }); });
} }
return undefined;
}
// function 86852
Value w11467(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_69296 = c.fn->held_()[0]; const Value K_69292 = c.fn->held_()[1]; const Value T4_69294 = c.fn->held_()[2];  const Value t155110 = listOf(c[0]); Value a2_69325 = element(t155110, 0.0); Value b_69326 = element(t155110, 1.0); Value e_69327 = c[1]; 
return ({ const Value t155116 = e_69327; !truthy(t155116) ? t155116 : ({ const Value t155111 = P14_69296; ({ const Value t155112[] = {listed({listed({Value((num(a2_69325) - 0.3)), b_69326}), listed({add(a2_69325, Value(0.3)), b_69326}), listed({add(a2_69325, Value((0.04 * std::sin(num(add(Value((num(get(K_69292, NM(90), SITE(104325))) * 3.0)), e_69327)))))), Value((num(b_69326) - 0.6))})}), ({ const Value t155113 = T4_69294; ({ const Value t155114[] = {({ Value t155115 = G.FRUIT2_1618; element(t155115, Jmod(num(e_69327), 5.0)); })}; invoke(t155113, NM(366), SITE(104326), t155114, uint32_t(1)); }); }), Value(false)}; invoke(t155111, NM(129), SITE(104327), t155112, uint32_t(3)); }); }); });
}
// P02 87851
Value w11550(const Call& c) { Globals& G = *now_; (void)c;     Value K_70036 = c[0]; Value T4_70037 = c[1]; Value t157270 = c[2]; if (t157270.undef()) t157270 = Value(1.0); Value dir_70038 = t157270; Value t157271 = c[3]; if (t157271.undef()) t157271 = Value(1.0); Value up6_70039 = t157271; 
(void)({ const double t157272 = 0.9; set(get(K_70036, NM(127), SITE(105634)), NM(147), Value(t157272), SITE(105635)); t157272; });
return ({ const Value t157273[] = {K_70036, get(T4_70037, NM(300), SITE(105636)), add(get(T4_70037, NM(33), SITE(105637)), up6_70039), get(T4_70037, NM(361), SITE(105638)), get(T4_70037, NM(92), SITE(105639)), dir_70038}; call(G.pen3_1566, undefined, t157273, uint32_t(6)); });
}
// roll2 89269
Value w11684(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70879 = c[0]; Value k_70880 = c[1]; Value X_70881 = c[2]; Value z_70882 = c[3]; 
return Value(({ double t159626 = ({ double t159624 = (num(({ const Value t159622[] = {sd_70879, k_70880, Value((num(X_70881) / ((num(z_70882) * 0.42) + 230.0)))}; call(G.noise_29, undefined, t159622, uint32_t(3)); })) * 0.6); (t159624 + (num(({ const Value t159623[] = {sd_70879, add(k_70880, Value(40.0)), Value((num(X_70881) / ((num(z_70882) * 0.15) + 70.0)))}; call(G.noise_29, undefined, t159623, uint32_t(3)); })) * 0.28)); }); (t159626 + (num(({ const Value t159625[] = {sd_70879, add(k_70880, Value(80.0)), Value((num(X_70881) / ((num(z_70882) * 0.05) + 22.0)))}; call(G.noise_29, undefined, t159625, uint32_t(3)); })) * 0.12)); }));
}
// species 90218
Value w11730(const Call& c) { (void)c;     Value r_71015 = c[0]; 
return (less(r_71015, Value(0.7), 0) ? listed({TX(7518), Value(8.0), Value(14.0)}) : listed({TX(2083), Value(4.0), Value(7.0)}));
}
// P03 90922
Value w11799(const Call& c) { Globals& G = *now_; (void)c;     Value K_71207 = c[0]; Value T4_71208 = c[1]; Value i_71209 = c[2]; 
(void)({ const double t160287 = 0.9; set(get(K_71207, NM(127), SITE(107371)), NM(147), Value(t160287), SITE(107372)); t160287; });
return ({ const Value t160288[] = {K_71207, get(T4_71208, NM(300), SITE(107373)), add(({ const Value t160289 = K_71207; ({ const Value t160290[] = {({ const Value t160291 = get(K_71207, NM(308), SITE(107374)); ({ const Value t160292[] = {get(i_71209, NM(283), SITE(107375))}; invoke(t160291, NM(481), SITE(107376), t160292, uint32_t(1)); }); }), get(i_71209, NM(298), SITE(107377))}; invoke(t160289, NM(420), SITE(107378), t160290, uint32_t(2)); }); }), Value(1.0)), get(T4_71208, NM(361), SITE(107379)), get(T4_71208, NM(92), SITE(107380))}; call(G.pen3_1566, undefined, t160288, uint32_t(5)); });
}
// day12 91061
Value w11815(const Call& c) { (void)c;     Value e_71293 = c[0]; 
return Value(less(get(e_71293, NM(79), SITE(107507)), Value(0.6), 0));
}
// function 91092
Value w11828(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71344 = c.fn->held_()[0]; const Value X_71340 = c.fn->held_()[1];  Value q2_71352 = c[0]; 
return ({ const Value t160611[] = {({ const Value t160612[] = {sd_71344, Value(610.0), Value((num(add(X_71340, q2_71352)) / 1700.0))}; call(G.noise_29, undefined, t160612, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_27, undefined, t160611, uint32_t(3)); });
}
// function 93015
Value w11949(const Call& c) { (void)c;     Value x_71975 = c[0]; 
return listed({listed({x_71975, Value(19.6)}), listed({x_71975, Value(22.0)})});
}
// lev_ 93975
Value w12045(const Call& c) { (void)c;     Value K_72692 = c[0]; Value X_72693 = c[1]; 
return ({ Value t164478 = ({ const Value t164475 = ({ const Value t164474 = ({ Value t164467; t164467 = ({ const Value t164469 = get(({ Value t164468 = get(K_72692, NM(487), SITE(109916)); element(t164468, get(K_72692, NM(488), SITE(109917))); }), NM(536), SITE(109918)); if (t164469.none()) goto L164466; get(t164469, NM(537), SITE(109919)); }); L164466: t164467; }); truthy(t164474) ? t164474 : ({ Value t164471; t164471 = ({ const Value t164473 = get(({ Value t164472 = get(K_72692, NM(487), SITE(109920)); element(t164472, get(K_72692, NM(490), SITE(109921))); }), NM(536), SITE(109922)); if (t164473.none()) goto L164470; get(t164473, NM(537), SITE(109923)); }); L164470: t164471; }); }); truthy(t164475) ? t164475 : Value(0.0); }); add(t164478, Value(Jmax(0.0, (num(({ const Value t164476 = get(K_72692, NM(308), SITE(109924)); ({ const Value t164477[] = {X_72693}; invoke(t164476, NM(481), SITE(109925), t164477, uint32_t(1)); }); })) - 5.5)))); });
}
// B5 94225
Value w12055(const Call& c) { (void)c;     Value w_72723 = c[0]; Value d_72724 = c[1]; Value h4_72725 = c[2]; Value m3_72726 = restArgs(c, 3); 
return made(SHAPE(1475), {listed({w_72723, d_72724, h4_72725}), m3_72726});
}
// yellowbridge 95663
Value w12150(const Call& c) { Globals& G = *now_; (void)c;     Value K_73367 = c[0]; Value i_73368 = c[1]; Value T4_73369 = c[2]; 
Value z_73370 = get(i_73368, NM(298), SITE(110957)); double m3_73371 = ({ Value t166419 = get(K_73367, NM(101), SITE(110958)); (num(t166419) / num(add(z_73370, get(K_73367, NM(409), SITE(110959))))); }); Value P14_73372 = ({ const Value t166420[] = {K_73367, ({ const Value t166421 = K_73367; ({ const Value t166422[] = {get(i_73368, NM(283), SITE(110960)), z_73370}; invoke(t166421, NM(419), SITE(110961), t166422, uint32_t(2)); }); }), ({ const Value t166423 = K_73367; ({ const Value t166424[] = {Value(0.0), z_73370}; invoke(t166423, NM(420), SITE(110962), t166424, uint32_t(2)); }); }), Value(m3_73371), get(T4_73369, NM(92), SITE(110963))}; call(G.pen3_1566, undefined, t166420, uint32_t(5)); }); const Value t166425 = T4_73369; needObject(t166425); Value mat5_73373 = get(t166425, NM(366), SITE(110964)); Value con_73374 = ({ const Value t166426[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_73373, undefined, t166426, uint32_t(1)); }); double E2_73376 = 3400.0; double x02_73377 = Jmax((-E2_73376), ((({ Value t166429 = get(get(K_73367, NM(259), SITE(110965)), NM(0), SITE(110966)); (num(t166429) - num(({ const Value t166427 = P14_73372; ({ const Value t166428[] = {Value(0.0)}; invoke(t166427, NM(300), SITE(110967), t166428, uint32_t(1)); }); }))); }) / m3_73371) - 60.0)); double x12_73378 = Jmin(E2_73376, ((({ Value t166432 = get(K_73367, NM(422), SITE(110968)); (num(t166432) - num(({ const Value t166430 = P14_73372; ({ const Value t166431[] = {Value(0.0)}; invoke(t166430, NM(300), SITE(110969), t166431, uint32_t(1)); }); }))); }) / m3_73371) + 60.0));
if ((x12_73378 <= x02_73377)) {
return undefined;
}
(void)({ const double t166433 = 0.7; set(get(K_73367, NM(127), SITE(110970)), NM(147), Value(t166433), SITE(110971)); t166433; });
Value l_73379 = Value(array());
{ double e_73382 = 0.0;
for (; (e_73382 <= 60.0); (e_73382 = (e_73382 + 1.0))) {
{
Value x_73383 = ({ const Value t166435[] = {Value(x02_73377), Value(x12_73378), Value((e_73382 / 60.0))}; call(G.mix_25, undefined, t166435, uint32_t(3)); });
(void)({ const Value t166436 = l_73379; ({ const Value t166437[] = {listed({x_73383, Value(f12151(x_73383))})}; invoke(t166436, NM(5), SITE(110972), t166437, uint32_t(1)); }); });
}
} }
(void)({ const Value t166438 = P14_73372; ({ const Value t166439[] = {({ const Value t166444 = ({ const Value t166442 = ({ const Value t166440 = global(NM(319), SITE(110973)); ({ const Value t166441[] = {made(SHAPE(14), {Value((std::floor(((x12_73378 - x02_73377) / 42.0)) + 1.0))}), Value(function(w12152, "", 2, {Value(x02_73377)}, 2))}; invoke(t166440, NM(320), SITE(110974), t166441, uint32_t(2)); }); }); ({ const Value t166443[] = {Value(function(w12153, "", 1, {Value(x12_73378)}, 2))}; invoke(t166442, NM(4), SITE(110975), t166443, uint32_t(1)); }); }); ({ const Value t166445[] = {Value(function(w12154, "", 1, {}, 2))}; invoke(t166444, NM(41), SITE(110976), t166445, uint32_t(1)); }); }), con_73374, Value(Jmax(1.0, (4.0 * m3_73371)))}; invoke(t166438, NM(372), SITE(110977), t166439, uint32_t(3)); }); });
(void)({ const Value t166446 = P14_73372; ({ const Value t166447[] = {({ Arr* t166448 = array(2); spread(t166448, ({ const Value t166449 = l_73379; ({ const Value t166450[] = {Value(function(w12155, "", 1, {}, 2))}; invoke(t166449, NM(41), SITE(110978), t166450, uint32_t(1)); }); })); spread(t166448, ({ const Value t166453 = ({ const Value t166452 = ({ const Value t166451 = l_73379; invoke(t166451, NM(358), SITE(110979), nullptr, uint32_t(0)); }); invoke(t166452, NM(160), SITE(110980), nullptr, uint32_t(0)); }); ({ const Value t166454[] = {Value(function(w12156, "", 1, {}, 2))}; invoke(t166453, NM(41), SITE(110981), t166454, uint32_t(1)); }); })); Value{t166448}; }), con_73374, Value(false)}; invoke(t166446, NM(129), SITE(110982), t166447, uint32_t(3)); }); });
(void)({ const Value t166455 = P14_73372; ({ const Value t166456[] = {listed({({ const Value t166457 = l_73379; ({ const Value t166458[] = {Value(function(w12157, "", 1, {}, 2))}; invoke(t166457, NM(41), SITE(110983), t166458, uint32_t(1)); }); })}), ({ const Value t166459[] = {K_73367, Value(0.25)}; call(G.dark3_2937, undefined, t166459, uint32_t(2)); }), Value(1.0)}; invoke(t166455, NM(372), SITE(110984), t166456, uint32_t(3)); }); });
for (Walk t166460(listed({Value((-1.0)), Value(1.0)})); t166460.next();) { Value d_73394 = t166460.now();
{
double x_73395 = (num(d_73394) * 183.0);
(void)({ const Value t166461 = P14_73372; ({ const Value t166462[] = {Value((x_73395 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_73374, Value(false)}; invoke(t166461, NM(259), SITE(110985), t166462, uint32_t(6)); }); });
(void)({ const Value t166463 = P14_73372; ({ const Value t166464[] = {listed({listed({Value((x_73395 - 3.6)), Value(0.0)}), listed({Value((x_73395 - 2.0)), Value(131.0)}), listed({Value((x_73395 + 2.0)), Value(131.0)}), listed({Value((x_73395 + 3.6)), Value(0.0)})}), con_73374, Value((m3_73371 > 0.5))}; invoke(t166463, NM(129), SITE(110986), t166464, uint32_t(3)); }); });
Value f3_73396 = Value(array());
{ double e_73397 = 1.0;
for (; (e_73397 <= 21.0); (e_73397 = (e_73397 + 1.0))) {
(void)({ const Value t166466 = f3_73396; ({ const Value t166467[] = {listed({listed({Value(x_73395), Value((76.0 + (e_73397 * 2.3)))}), listed({Value((x_73395 - (e_73397 * 8.2))), Value(59.0)})}), listed({listed({Value(x_73395), Value((76.0 + (e_73397 * 2.3)))}), listed({Value((x_73395 + (e_73397 * 8.2))), Value(59.0)})})}; invoke(t166466, NM(5), SITE(110987), t166467, uint32_t(2)); }); });
} }
(void)({ const Value t166468 = P14_73372; ({ const Value t166469[] = {f3_73396, ({ const Value t166470 = K_73367; ({ const Value t166471[] = {({ const Value t166472 = K_73367; ({ const Value t166473[] = {({ const Value t166474 = K_73367; ({ const Value t166475[] = {({ const Value t166476 = K_73367; ({ const Value t166477[] = {z_73370, ({ const Value t166478 = get(K_73367, NM(97), SITE(110988)); ({ const Value t166479[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t166478, NM(393), SITE(110989), t166479, uint32_t(1)); }); })}; invoke(t166476, NM(408), SITE(110990), t166477, uint32_t(2)); }); }), get(get(K_73367, NM(97), SITE(110991)), NM(287), SITE(110992)), Value((0.4 * (1.0 - num(get(get(K_73367, NM(97), SITE(110993)), NM(389), SITE(110994))))))}; invoke(t166474, NM(360), SITE(110995), t166475, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_73367, NM(97), SITE(110996)), NM(79), SITE(110997)))))}; invoke(t166472, NM(360), SITE(110998), t166473, uint32_t(3)); }); })}; invoke(t166470, NM(359), SITE(110999), t166471, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_73371)))}; invoke(t166468, NM(372), SITE(111000), t166469, uint32_t(3)); }); });
if (less(get(get(K_73367, NM(97), SITE(111001)), NM(79), SITE(111002)), Value(0.01), 1)) {
(void)({ const Value t166480[] = {K_73367, ({ const Value t166481 = P14_73372; ({ const Value t166482[] = {Value(x_73395)}; invoke(t166481, NM(300), SITE(111003), t166482, uint32_t(1)); }); }), ({ const Value t166483 = P14_73372; ({ const Value t166484[] = {Value(96.0)}; invoke(t166483, NM(367), SITE(111004), t166484, uint32_t(1)); }); }), Value((60.0 * m3_73371)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_73367, NM(97), SITE(111005)), NM(79), SITE(111006)))))}; call(G.glow_1567, undefined, t166480, uint32_t(6)); });
}
for (Walk t166485(listed({Value((-34.0)), Value(34.0)})); t166485.next();) { Value e_73398 = t166485.now();
(void)({ const Value t166486 = P14_73372; ({ const Value t166487[] = {Value((num(add(Value(x_73395), e_73398)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_73374, Value(false)}; invoke(t166486, NM(259), SITE(111007), t166487, uint32_t(6)); }); });
}
}
}
(void)({ const Value t166488[] = {K_73367, P14_73372, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED13_2930}; call(G.lampRow_1616, undefined, t166488, uint32_t(4)); });
(void)({ const Value t166489[] = {K_73367, P14_73372, ({ const Value t166492 = ({ const Value t166490 = global(NM(319), SITE(111008)); ({ const Value t166491[] = {made(SHAPE(14), {Value(Jmin(90.0, std::floor(((x12_73378 - x02_73377) / 45.0))))}), Value(function(w12158, "", 2, {Value(x02_73377)}, 2))}; invoke(t166490, NM(320), SITE(111009), t166491, uint32_t(2)); }); }); ({ const Value t166493[] = {Value(function(w12159, "", 1, {}, 2))}; invoke(t166492, NM(41), SITE(111010), t166493, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_1616, undefined, t166489, uint32_t(6)); });
{ double e_73402 = 0.0;
for (; (e_73402 < 7.0); (e_73402 = (e_73402 + 1.0))) {
{
double u_73403 = (Jmod((Jmod(({ double t166496 = ({ Value t166495 = get(K_73367, NM(90), SITE(111011)); (num(t166495) * (truthy(double(i32(e_73402) & i32(1.0))) ? 26.0 : (-26.0))); }); (t166496 + (e_73402 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_73403 > x02_73377) && (u_73403 < x12_73378))) {
{
(void)({ Value t166502 = get(K_73367, NM(127), SITE(111015)); ({ const Value t166501 = (less(get(get(K_73367, NM(97), SITE(111013)), NM(79), SITE(111014)), Value(0.4), 1) ? ({ const Value t166497 = K_73367; ({ const Value t166498[] = {(truthy(double(i32(e_73402) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t166497, NM(359), SITE(111012), t166498, uint32_t(2)); }); }) : ({ const Value t166499[] = {({ Value t166500 = G.SHADE_2867; element(t166500, Jmod(e_73402, 6.0)); })}; call(mat5_73373, undefined, t166499, uint32_t(1)); })); set(t166502, NM(49), t166501, SITE(111016)); t166501; }); });
(void)({ const Value t166503 = get(K_73367, NM(127), SITE(111017)); ({ const Value t166504[] = {({ const Value t166505 = P14_73372; ({ const Value t166506[] = {Value(u_73403)}; invoke(t166505, NM(300), SITE(111018), t166506, uint32_t(1)); }); }), ({ const Value t166507 = P14_73372; ({ const Value t166508[] = {Value((f12151(Value(u_73403)) + 4.6))}; invoke(t166507, NM(367), SITE(111019), t166508, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_73371))), Value(Jmax(1.2, (2.4 * m3_73371)))}; invoke(t166503, NM(73), SITE(111020), t166504, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// minigolf 96046
Value w12194(const Call& c) { Globals& G = *now_; (void)c;     Value K_73652 = c[0]; Value i_73653 = c[1]; Value T4_73654 = c[2]; 
Value P14_73655 = ({ const Value t167384[] = {K_73652, T4_73654}; call(G.P04_2935, undefined, t167384, uint32_t(2)); }); const Value t167385 = T4_73654; needObject(t167385); Value mat5_73656 = get(t167385, NM(366), SITE(111466)); Value r_73657 = get(t167385, NM(313), SITE(111467)); Value rock2_73658 = ({ const Value t167386[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_73656, undefined, t167386, uint32_t(1)); }); double up6_73659 = Jmod(num(({ Value t167387 = get(K_73652, NM(90), SITE(111468)); add(t167387, Value(Jmod(num(get(i_73653, NM(296), SITE(111469))), 20.0))); })), 20.0);
(void)({ const Value t167388 = P14_73655; ({ const Value t167389[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock2_73658}; invoke(t167388, NM(129), SITE(111470), t167389, uint32_t(2)); }); });
(void)({ const Value t167390 = P14_73655; ({ const Value t167391[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t167392[] = {K_73652, Value(0.12)}; call(G.dark3_2937, undefined, t167392, uint32_t(2)); }), Value(false)}; invoke(t167390, NM(129), SITE(111471), t167391, uint32_t(3)); }); });
Value wtr_73660 = ({ const Value t167393[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_73656, undefined, t167393, uint32_t(1)); });
(void)({ const Value t167394 = P14_73655; ({ const Value t167395[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_73660, Value(false)}; invoke(t167394, NM(129), SITE(111472), t167395, uint32_t(3)); }); });
(void)({ const Value t167396 = P14_73655; ({ const Value t167397[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t167398 = K_73652; ({ const Value t167399[] = {({ const Value t167400 = K_73652; ({ const Value t167401[] = {get(get(K_73652, NM(97), SITE(111473)), NM(399), SITE(111474)), G.WHITE27_2927, Value(0.6)}; invoke(t167400, NM(360), SITE(111475), t167401, uint32_t(3)); }); }), Value(0.7)}; invoke(t167398, NM(359), SITE(111476), t167399, uint32_t(2)); }); }), Value(1.0)}; invoke(t167396, NM(372), SITE(111477), t167397, uint32_t(3)); }); });
if ((up6_73659 < 4.0)) {
{
{ double e_73663 = 0.0;
for (; (e_73663 < 7.0); (e_73663 = (e_73663 + 1.0))) {
{
Value u_73664 = ({ Value t167403 = get(K_73652, NM(90), SITE(111478)); f22(t167403, 1.2, e_73663, Value(7.0), undefined); });
(void)({ Value t167414 = get(K_73652, NM(127), SITE(111479)); Value t167415 = ({ const Value t167404 = P14_73655; ({ const Value t167405[] = {Value(((-4.7) + (((e_73663 - 3.0) * num(u_73664)) * 1.2)))}; invoke(t167404, NM(300), SITE(111480), t167405, uint32_t(1)); }); }); Value t167416 = ({ const Value t167406 = P14_73655; ({ const Value t167407[] = {Value(({ double t167408 = (13.0 + (7.0 * num(u_73664))); (t167408 - ((5.0 * num(u_73664)) * num(u_73664))); }))}; invoke(t167406, NM(367), SITE(111481), t167407, uint32_t(1)); }); }); double t167417 = ({ double t167409 = (0.5 + (1.3 * num(u_73664))); (t167409 * num(get(P14_73655, NM(361), SITE(111482)))); }); Value t167418 = ({ const Value t167410 = K_73652; ({ const Value t167411[] = {get(get(K_73652, NM(97), SITE(111483)), NM(399), SITE(111484)), G.WHITE27_2927, Value(0.7)}; invoke(t167410, NM(360), SITE(111485), t167411, uint32_t(3)); }); }); double t167419 = ({ double t167413 = (0.5 * (1.0 - num(u_73664))); (t167413 * num(({ const Value t167412[] = {Value(Jmin(up6_73659, (4.0 - up6_73659))), Value(0.0), Value(0.8)}; call(G.ease_27, undefined, t167412, uint32_t(3)); }))); }); f191(t167414, t167415, t167416, t167417, t167418, Value(t167419), Value(e_73663)); });
}
} }
}
}
(void)({ const Value t167420 = P14_73655; ({ const Value t167421[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t167422[] = {listed({Value(92.0), Value(158.0), Value(88.0)})}; call(mat5_73656, undefined, t167422, uint32_t(1)); })}; invoke(t167420, NM(259), SITE(111486), t167421, uint32_t(5)); }); });
for (Walk t167423(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t167423.next();) { const Value t167424 = listOf(t167423.now()); Value x_73665 = element(t167424, 0.0); Value q2_73666 = element(t167424, 1.0);
{
(void)({ const Value t167425 = P14_73655; ({ const Value t167426[] = {listed({listed({listed({x_73665, Value(0.4)}), listed({x_73665, Value(2.6)})})}), ({ const Value t167427[] = {G.CREAM3_2934}; call(mat5_73656, undefined, t167427, uint32_t(1)); }), Value(1.2)}; invoke(t167425, NM(372), SITE(111487), t167426, uint32_t(3)); }); });
(void)({ const Value t167428 = P14_73655; ({ const Value t167429[] = {listed({listed({x_73665, Value(2.6)}), listed({add(x_73665, Value(1.1)), Value(2.2)}), listed({x_73665, Value(1.8)})}), ({ const Value t167430[] = {q2_73666}; call(mat5_73656, undefined, t167430, uint32_t(1)); })}; invoke(t167428, NM(129), SITE(111488), t167429, uint32_t(2)); }); });
}
}
Value h4_73661 = ({ const Value t167431[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_73656, undefined, t167431, uint32_t(1)); });
(void)({ const Value t167432 = P14_73655; ({ const Value t167433[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_73661}; invoke(t167432, NM(596), SITE(111489), t167433, uint32_t(2)); }); });
(void)({ const Value t167434 = P14_73655; ({ const Value t167435[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_73661, Value(Jmax(1.4, (0.34 * num(get(P14_73655, NM(361), SITE(111490))))))}; invoke(t167434, NM(372), SITE(111491), t167435, uint32_t(3)); }); });
(void)({ const Value t167436 = P14_73655; ({ const Value t167437[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t167438[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_73656, undefined, t167438, uint32_t(1)); })}; invoke(t167436, NM(129), SITE(111492), t167437, uint32_t(2)); }); });
Value b_73662 = ({ const Value t167439[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_73656, undefined, t167439, uint32_t(1)); });
(void)({ const Value t167440 = P14_73655; ({ const Value t167441[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_73662}; invoke(t167440, NM(596), SITE(111493), t167441, uint32_t(2)); }); });
(void)({ const Value t167442 = P14_73655; ({ const Value t167443[] = {Value((-12.0)), Value(4.4), Value(0.8), b_73662}; invoke(t167442, NM(130), SITE(111494), t167443, uint32_t(4)); }); });
(void)({ const Value t167444 = P14_73655; ({ const Value t167445[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t167446[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_73656, undefined, t167446, uint32_t(1)); }), Value(false)}; invoke(t167444, NM(596), SITE(111495), t167445, uint32_t(3)); }); });
(void)({ const Value t167447 = P14_73655; ({ const Value t167448[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_73662, Value(Jmax(1.8, (0.5 * num(get(P14_73655, NM(361), SITE(111496))))))}; invoke(t167447, NM(372), SITE(111497), t167448, uint32_t(3)); }); });
(void)({ const Value t167449 = P14_73655; ({ const Value t167450[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t167451[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73656, undefined, t167451, uint32_t(1)); }), Value(1.5)}; invoke(t167449, NM(372), SITE(111498), t167450, uint32_t(3)); }); });
(void)({ const Value t167452 = P14_73655; ({ const Value t167453[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t167454[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_73656, undefined, t167454, uint32_t(1)); })}; invoke(t167452, NM(259), SITE(111499), t167453, uint32_t(5)); }); });
(void)({ const Value t167455 = P14_73655; ({ const Value t167456[] = {({ Value t167457 = listed({TX(7779), TX(7780), TX(7781)}); element(t167457, Jmod(num(get(i_73653, NM(296), SITE(111500))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t167458[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_73656, undefined, t167458, uint32_t(1)); })}; invoke(t167455, NM(60), SITE(111501), t167456, uint32_t(5)); }); });
(void)({ const Value t167459[] = {K_73652, P14_73655, ({ Value t167460 = listed({TX(7779), TX(7780), TX(7781)}); element(t167460, Jmod(num(get(i_73653, NM(296), SITE(111502))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON2_1561, NM(278), SITE(111503)), Value((less(get(get(K_73652, NM(97), SITE(111504)), NM(79), SITE(111505)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText_1569, undefined, t167459, uint32_t(8)); });
if (less(get(get(K_73652, NM(310), SITE(111506)), NM(89), SITE(111507)), Value(9.0), 1)) {
{ double e_73667 = 0.0;
for (; (e_73667 < 4.0); (e_73667 = (e_73667 + 1.0))) {
(void)({ const Value t167462 = K_73652; ({ const Value t167463[] = {Value(({ double t167464 = (num(get(i_73653, NM(283), SITE(111508))) - 24.0); (t167464 + (e_73667 * 13.0)); })), Value((num(get(i_73653, NM(298), SITE(111509))) - 1.0)), ({ Obj* t167465 = object(4); copyInto(t167465, ({ const Value t167466 = K_73652; ({ const Value t167467[] = {({ Value t167468 = get(i_73653, NM(296), SITE(111510)); add(t167468, Value(e_73667)); })}; invoke(t167466, NM(466), SITE(111511), t167467, uint32_t(1)); }); })); t167465->put(NM(94), (truthy(double(i32(e_73667) & i32(1.0))) ? TX(640) : TX(208))); t167465->put(NM(121), Value((truthy(double(i32(e_73667) & i32(1.0))) ? 1.0 : (-1.0)))); t167465->put(NM(88), Value(((e_73667 == 2.0) ? 0.7 : 1.0))); Value{t167465}; })}; invoke(t167462, NM(312), SITE(111512), t167463, uint32_t(3)); }); });
} }
}
for (Walk t167469(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t167469.next();) { Value x_73668 = t167469.now();
(void)({ double t167472 = (7.0 + (3.0 * num(({ const Value t167470[] = {add(x_73668, Value(30.0))}; call(r_73657, undefined, t167470, uint32_t(1)); })))); double t167473 = double(i32(num(add(get(i_73653, NM(296), SITE(111513)), x_73668))) & i32(1023.0)); f3641(K_73652, P14_73655, x_73668, Value(t167472), Value(t167473), ({ const Value t167471[] = {G.LEAF3_2931}; call(mat5_73656, undefined, t167471, uint32_t(1)); }), undefined); });
}
(void)({ const Value t167474[] = {K_73652, P14_73655, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_2928, Value(1.0), Value(3.0)}; call(G.lampRow_1616, undefined, t167474, uint32_t(6)); });
if (less(get(get(K_73652, NM(97), SITE(111514)), NM(79), SITE(111515)), Value(0.01), 1)) {
(void)({ const Value t167475[] = {K_73652, ({ const Value t167476 = P14_73655; ({ const Value t167477[] = {Value((-5.0))}; invoke(t167476, NM(300), SITE(111516), t167477, uint32_t(1)); }); }), ({ const Value t167478 = P14_73655; ({ const Value t167479[] = {Value(7.0)}; invoke(t167478, NM(367), SITE(111517), t167479, uint32_t(1)); }); }), Value((11.0 * num(get(P14_73655, NM(361), SITE(111518))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_73652, NM(97), SITE(111519)), NM(79), SITE(111520)))))}; call(G.glow_1567, undefined, t167475, uint32_t(6)); });
}
return undefined;
}
// launchcrowd 96391
Value w12230(const Call& c) { Globals& G = *now_; (void)c;     Value K_73903 = c[0]; Value q2_73904 = c[1]; Value T4_73905 = c[2]; 
Value P14_73906 = ({ const Value t168152[] = {K_73903, T4_73905}; call(G.S0_2977, undefined, t168152, uint32_t(2)); }); Value f3_73907 = get(T4_73905, NM(74), SITE(111899));
{ double e_73909 = 0.0;
for (; (e_73909 < 5.0); (e_73909 = (e_73909 + 1.0))) {
{
double a2_73910 = ((-4.5) + (e_73909 * 2.1));
(void)({ const Value t168154 = P14_73906; ({ const Value t168155[] = {listed({listed({listed({Value((a2_73910 - 0.3)), Value(0.0)}), listed({Value((a2_73910 + 0.2)), Value(0.5)}), listed({Value((a2_73910 - 0.3)), Value(0.5)}), listed({Value((a2_73910 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_73910 - 0.3)), Value(0.5)}), listed({Value((a2_73910 - 0.42)), Value(1.05)})})}), ({ const Value t168156[] = {({ Value t168158 = G.SHADE_2867; element(t168158, Jmod(double(i32(num(({ double t168157 = e_73909; add(Value(t168157), get(q2_73904, NM(302), SITE(111900))); }))) & i32(1023.0)), 6.0)); })}; call(f3_73907, undefined, t168156, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T4_73905, NM(361), SITE(111901))))))}; invoke(t168154, NM(372), SITE(111902), t168155, uint32_t(3)); }); });
(void)({ const Value t168159 = K_73903; ({ const Value t168160[] = {add(get(q2_73904, NM(283), SITE(111903)), Value(a2_73910)), get(q2_73904, NM(298), SITE(111904)), ({ Obj* t168161 = object(6); copyInto(t168161, ({ const Value t168162 = K_73903; ({ const Value t168163[] = {({ Value t168164 = get(q2_73904, NM(302), SITE(111905)); add(t168164, Value(e_73909)); })}; invoke(t168162, NM(466), SITE(111906), t168163, uint32_t(1)); }); })); t168161->put(NM(94), ((e_73909 == 2.0) ? TX(208) : TX(877))); t168161->put(NM(649), TX(1055)); t168161->put(NM(121), Value(1.0)); t168161->put(NM(10), ((e_73909 == 2.0) ? TX(639) : ((e_73909 == 3.0) ? TX(638) : ({ 0.0; undefined; })))); t168161->put(NM(88), Value(((e_73909 == 4.0) ? 0.7 : 1.0))); Value{t168161}; })}; invoke(t168159, NM(312), SITE(111907), t168160, uint32_t(3)); }); });
}
} }
(void)({ const Value t168165 = P14_73906; ({ const Value t168166[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t168167[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_73907, undefined, t168167, uint32_t(1)); })}; invoke(t168165, NM(259), SITE(111908), t168166, uint32_t(5)); }); });
(void)({ const Value t168168 = P14_73906; ({ const Value t168169[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t168170[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_73907, undefined, t168170, uint32_t(1)); }), Value(1.2)}; invoke(t168168, NM(372), SITE(111909), t168169, uint32_t(3)); }); });
(void)({ const Value t168171 = P14_73906; ({ const Value t168172[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t168173[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_73907, undefined, t168173, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T4_73905, NM(361), SITE(111910))))))}; invoke(t168171, NM(372), SITE(111911), t168172, uint32_t(3)); }); });
(void)({ const Value t168174 = P14_73906; ({ const Value t168175[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t168176[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_73907, undefined, t168176, uint32_t(1)); }), Value(1.3)}; invoke(t168174, NM(372), SITE(111912), t168175, uint32_t(3)); }); });
double s2_73908 = (0.1 * std::sin((num(get(K_73903, NM(90), SITE(111913))) * 2.6)));
(void)({ const Value t168177 = P14_73906; ({ const Value t168178[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_73908))}), listed({Value((-5.0)), Value((2.0 + s2_73908))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t168179[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_73907, undefined, t168179, uint32_t(1)); })}; invoke(t168177, NM(129), SITE(111914), t168178, uint32_t(2)); }); });
return undefined;
}
// function 96435
Value w12234(const Call& c) { (void)c;   const Value a2_73934 = c.fn->held_()[0]; const double d_73936 = num(c.fn->held_()[1]); const double b_73935 = num(c.fn->held_()[2]);  Value u_73940 = c[0]; 
return listed({listed({Value((num(a2_73934) - (num(u_73940) * d_73936))), Value(((b_73935 + 0.11) + ((num(u_73940) - 0.3) * 0.15)))}), listed({Value((num(a2_73934) - (num(add(u_73940, Value(0.05))) * d_73936))), Value(((b_73935 + 0.12) + ((num(u_73940) - 0.3) * 0.15)))})});
}
// function 96564
Value w12246(const Call& c) { Globals& G = *now_; (void)c;   const Value X_73984 = c.fn->held_()[0]; const Value w_73985 = c.fn->held_()[1];  Value q2_73986 = c[0]; 
return ({ const Value t168350 = ({ const bool t168347 = equal(get(q2_73986, NM(9), SITE(112000)), TX(311)); !t168347 ? Value(t168347) : ({ Value t168346 = G.ROOM10_2995; element(t168346, get(q2_73986, NM(286), SITE(112001))); }); }); !truthy(t168350) ? t168350 : Value(({ double t168349 = std::fabs((num(X_73984) - num(get(q2_73986, NM(283), SITE(112002))))); less(Value(t168349), add(({ Value t168348 = G.ROOM10_2995; element(t168348, get(q2_73986, NM(286), SITE(112003))); }), w_73985), 0); })); });
}
// function 97043
Value w12293(const Call& c) { Globals& G = *now_; (void)c;     Value e_74138 = c[0]; 
return ({ const Value t168659 = ({ const Value t168658[] = {e_74138}; call(G.day15_3010, undefined, t168658, uint32_t(1)); }); !truthy(t168659) ? t168659 : Value(less(get(get(e_74138, NM(309), SITE(112186)), NM(294), SITE(112187)), Value(14.0), 1)); });
}
// trawlers 99555
Value w12427(const Call& c) { Globals& G = *now_; (void)c;     Value K_74876 = c[0]; Value i_74877 = c[1]; Value T4_74878 = c[2]; 
{ double e_74879 = 0.0;
for (; (e_74879 < 3.0); (e_74879 = (e_74879 + 1.0))) {
{
const Value t170471 = listOf(({ const Value t170466[] = {({ Value t170470 = ({ Value t170467 = get(K_74876, NM(90), SITE(113135)); add(t170467, Value((260.0 * e_74879))); }); add(t170470, Value((300.0 * num(({ const Value t170468 = T4_74878; ({ const Value t170469[] = {Value(e_74879)}; invoke(t170468, NM(313), SITE(113136), t170469, uint32_t(1)); }); }))))); }), Value((3.0 + e_74879)), Value(600.0), Value(60.0)}; call(G.lap_1551, undefined, t170466, uint32_t(4)); })); Value u_74880 = element(t170471, 0.0); Value off3_74881 = element(t170471, 1.0); Value h4_74882 = element(t170471, 2.0); Value z_74883 = add(({ Value t170472 = get(i_74877, NM(298), SITE(113137)); add(t170472, Value((60.0 * e_74879))); }), off3_74881); Value P14_74884 = ({ const Value t170473[] = {K_74876, ({ const Value t170474 = K_74876; ({ const Value t170475[] = {add(get(i_74877, NM(283), SITE(113138)), u_74880), z_74883}; invoke(t170474, NM(419), SITE(113139), t170475, uint32_t(2)); }); }), Value(({ Value t170480 = ({ const Value t170476 = K_74876; ({ const Value t170477[] = {Value(0.0), z_74883}; invoke(t170476, NM(420), SITE(113140), t170477, uint32_t(2)); }); }); (num(t170480) - ({ double t170479 = (0.3 * std::sin(({ double t170478 = (num(get(K_74876, NM(90), SITE(113141))) * 0.7); (t170478 + e_74879); }))); (t170479 * num(get(T4_74878, NM(361), SITE(113142)))); })); })), Value((({ Value t170481 = get(K_74876, NM(101), SITE(113143)); (num(t170481) / num(add(z_74883, get(K_74876, NM(409), SITE(113144))))); }) * 1.5)), get(T4_74878, NM(92), SITE(113145)), ({ const Value t170482[] = {h4_74882, Value(0.3)}; call(G.broad_1552, undefined, t170482, uint32_t(2)); })}; call(G.pen4_1643, undefined, t170473, uint32_t(6)); });
(void)({ const Value t170483[] = {K_74876, P14_74884, ({ double t170484 = e_74879; add(Value(t170484), get(i_74877, NM(296), SITE(113146))); }), get(T4_74878, NM(366), SITE(113147))}; call(G.boat3_3073, undefined, t170483, uint32_t(4)); });
}
} }
return undefined;
}
// garden 99624
Value w12432(const Call& c) { Globals& G = *now_; (void)c;     Value K_74920 = c[0]; Value i_74921 = c[1]; Value T4_74922 = c[2]; 
Value P14_74923 = ({ const Value t170627[] = {K_74920, T4_74922}; call(G.at6_3053, undefined, t170627, uint32_t(2)); }); Value f3_74924 = ({ const Value t170628[] = {K_74920}; call(G.near6_1563, undefined, t170628, uint32_t(1)); }); Value s2_74925 = get(i_74921, NM(296), SITE(113214));
(void)({ const Value t170629 = P14_74923; ({ const Value t170630[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t170631 = K_74920; ({ const Value t170632[] = {({ const Value t170633 = K_74920; ({ const Value t170634[] = {get(get(K_74920, NM(97), SITE(113215)), NM(399), SITE(113216)), ({ const Value t170635 = get(K_74920, NM(97), SITE(113217)); ({ const Value t170636[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t170635, NM(393), SITE(113218), t170636, uint32_t(1)); }); }), Value(0.45)}; invoke(t170633, NM(360), SITE(113219), t170634, uint32_t(3)); }); })}; invoke(t170631, NM(359), SITE(113220), t170632, uint32_t(1)); }); }), Value(false)}; invoke(t170629, NM(129), SITE(113221), t170630, uint32_t(3)); }); });
(void)({ const Value t170637 = P14_74923; ({ const Value t170638[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t170639 = K_74920; ({ const Value t170640[] = {({ const Value t170641 = K_74920; ({ const Value t170642[] = {get(get(K_74920, NM(97), SITE(113222)), NM(399), SITE(113223)), G.WHITE12_1632, Value(0.4)}; invoke(t170641, NM(360), SITE(113224), t170642, uint32_t(3)); }); }), Value(0.6)}; invoke(t170639, NM(359), SITE(113225), t170640, uint32_t(2)); }); }), Value(1.0)}; invoke(t170637, NM(372), SITE(113226), t170638, uint32_t(3)); }); });
(void)({ const Value t170643[] = {K_74920, P14_74923, listed({listed({Value((-17.0)), Value(7.0), TX(1833)}), listed({Value(15.0), Value(8.0), TX(2207)}), listed({Value((-11.0)), Value(5.0), TX(2207)}), listed({Value(19.0), Value(6.0), TX(1833)})}), s2_74925}; call(G.trees_3058, undefined, t170643, uint32_t(4)); });
(void)({ const Value t170644 = P14_74923; ({ const Value t170645[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t170646[] = {G.VERM_1637}; call(f3_74924, undefined, t170646, uint32_t(1)); })}; invoke(t170644, NM(596), SITE(113227), t170645, uint32_t(2)); }); });
(void)({ const Value t170647 = P14_74923; ({ const Value t170648[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t170649[] = {G.VERM_1637}; call(f3_74924, undefined, t170649, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P14_74923, NM(361), SITE(113228))))))}; invoke(t170647, NM(372), SITE(113229), t170648, uint32_t(3)); }); });
(void)({ const Value t170650[] = {K_74920, P14_74923, Value(9.6), Value(2.0)}; call(G.lantern_3047, undefined, t170650, uint32_t(4)); });
for (Walk t170651(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t170651.next();) { const Value t170652 = listOf(t170651.now()); Value a2_74926 = element(t170652, 0.0); Value r_74927 = element(t170652, 1.0);
(void)({ const Value t170653 = P14_74923; ({ const Value t170654[] = {({ const Value t170655[] = {add(s2_74925, a2_74926), a2_74926, Value(0.2), Value((num(r_74927) * 1.3)), r_74927, Value(9.0), Value(0.3)}; call(G.blob_1580, undefined, t170655, uint32_t(7)); }), ({ const Value t170656[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_74924, undefined, t170656, uint32_t(1)); })}; invoke(t170653, NM(129), SITE(113230), t170654, uint32_t(2)); }); });
}
{ double e_74928 = 0.0;
for (; (e_74928 < 7.0); (e_74928 = (e_74928 + 1.0))) {
(void)({ const Value t170658 = P14_74923; ({ const Value t170659[] = {({ const Value t170660[] = {add(s2_74925, Value((e_74928 * 5.0))), Value(((-18.0) + (e_74928 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob_1580, undefined, t170660, uint32_t(7)); }), ({ const Value t170661[] = {(less(({ const Value t170662 = G.WHEN_1645; ({ const Value t170663[] = {Value((num(({ const Value t170664[] = {K_74920}; call(G.dayOf2_1640, undefined, t170664, uint32_t(1)); })) - 30.0))}; invoke(t170662, NM(2785), SITE(113231), t170663, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_74924, undefined, t170661, uint32_t(1)); }), Value(false)}; invoke(t170658, NM(129), SITE(113232), t170659, uint32_t(3)); }); });
} }
{ double e_74929 = 0.0;
for (; (e_74929 < 4.0); (e_74929 = (e_74929 + 1.0))) {
{
double u_74930 = ({ double t170666 = (num(get(K_74920, NM(90), SITE(113233))) * 0.18); (t170666 + (e_74929 * 1.7)); });
(void)({ const Value t170667 = P14_74923; ({ const Value t170668[] = {({ const Value t170669[] = {Value(e_74929), Value((((-7.0) + (14.0 * num(({ const Value t170670 = T4_74922; ({ const Value t170671[] = {Value(e_74929)}; invoke(t170670, NM(313), SITE(113234), t170671, uint32_t(1)); }); })))) + (2.4 * std::sin(u_74930)))), Value(((-0.5) + (0.2 * std::cos((u_74930 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob_1580, undefined, t170669, uint32_t(7)); }), ({ const Value t170672[] = {({ Value t170673 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t170673, Jmod(e_74929, 3.0)); })}; call(f3_74924, undefined, t170672, uint32_t(1)); }), Value(false)}; invoke(t170667, NM(129), SITE(113235), t170668, uint32_t(3)); }); });
}
} }
(void)({ const Value t170674 = K_74920; ({ const Value t170675[] = {Value(({ double t170676 = (num(get(i_74921, NM(283), SITE(113236))) - 1.0); (t170676 + (2.0 * std::sin((num(get(K_74920, NM(90), SITE(113237))) * 0.1)))); })), Value((num(get(i_74921, NM(298), SITE(113238))) - 0.1)), ({ Obj* t170677 = object(3); copyInto(t170677, ({ const Value t170678 = K_74920; ({ const Value t170679[] = {s2_74925}; invoke(t170678, NM(466), SITE(113239), t170679, uint32_t(1)); }); })); t170677->put(NM(116), TX(7910)); t170677->put(NM(115), TX(7910)); Value{t170677}; })}; invoke(t170674, NM(312), SITE(113240), t170675, uint32_t(3)); }); });
return undefined;
}
// lanternrow 101071
Value w12587(const Call& c) { Globals& G = *now_; (void)c;     Value K_75919 = c[0]; Value q2_75920 = c[1]; Value T4_75921 = c[2]; 
Value P14_75922 = ({ const Value t173458[] = {K_75919, T4_75921}; call(G.at7_3092, undefined, t173458, uint32_t(2)); }); double n3_75923 = 7.0; Value w_75924 = ({ const Value t173459[] = {listed({TX(2198), TX(1827), TX(2190), TX(26)}), ({ const Value t173460 = T4_75921; ({ const Value t173461[] = {Value(1.0)}; invoke(t173460, NM(313), SITE(114782), t173461, uint32_t(1)); }); })}; call(G.pickOf_1707, undefined, t173459, uint32_t(2)); });
(void)({ const Value t173462 = P14_75922; ({ const Value t173463[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t173464 = global(NM(319), SITE(114783)); ({ const Value t173465[] = {made(SHAPE(14), {Value(13.0)}), Value(function(w12588, "", 2, {}, 2))}; invoke(t173464, NM(320), SITE(114784), t173465, uint32_t(2)); }); })}), ({ const Value t173467 = ({ const Value t173466[] = {K_75919}; call(G.near6_1563, undefined, t173466, uint32_t(1)); }); ({ const Value t173468[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t173467, undefined, t173468, uint32_t(1)); }); }), Value(1.1)}; invoke(t173462, NM(372), SITE(114785), t173463, uint32_t(3)); }); });
{ double e_75927 = 0.0;
for (; (e_75927 < n3_75923); (e_75927 = (e_75927 + 1.0))) {
{
double a2_75928 = ((-5.2) + ((e_75927 * 10.4) / (n3_75923 - 1.0))); double y_75929 = (3.3 - (0.5 * std::sin((((a2_75928 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t173470[] = {K_75919, P14_75922, Value(a2_75928), Value((y_75929 - 0.5)), Value(0.55), Value(0.8), w_75924, (less(({ const Value t173471 = T4_75921; ({ const Value t173472[] = {Value(2.0)}; invoke(t173471, NM(313), SITE(114786), t173472, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t173473 = T4_75921; ({ const Value t173474[] = {Value(2.0)}; invoke(t173473, NM(313), SITE(114787), t173474, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_1665, undefined, t173470, uint32_t(9)); });
}
} }
return undefined;
}
// function 101306
Value w12607(const Call& c) { (void)c;   const Value K_76019 = c.fn->held_()[0];  Value __76032 = c[0]; Value e_76033 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_76019, NM(90), SITE(114964)), e_76033)))))), Value((0.3 + (num(e_76033) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_76033) * 0.28)))})});
}
// species 101943
Value w12658(const Call& c) { (void)c;     Value r_76218 = c[0]; 
return (less(r_76218, Value(0.3), 0) ? listed({TX(2207), Value(4.0), Value(8.0)}) : (less(r_76218, Value(0.56), 0) ? listed({TX(1833), Value(6.0), Value(12.0)}) : (less(r_76218, Value(0.78), 0) ? listed({TX(2227), Value(5.0), Value(8.0)}) : (less(r_76218, Value(0.9), 0) ? listed({TX(6529), Value(6.0), Value(11.0)}) : listed({TX(2244), Value(10.0), Value(16.0)})))));
}
// species 102038
Value w12660(const Call& c) { (void)c;     Value r_76220 = c[0]; 
return (less(r_76220, Value(0.5), 0) ? listed({TX(2244), Value(12.0), Value(22.0)}) : (less(r_76220, Value(0.7), 0) ? listed({TX(2207), Value(5.0), Value(8.0)}) : (less(r_76220, Value(0.86), 0) ? listed({TX(2227), Value(5.0), Value(8.0)}) : listed({TX(2270), Value(3.0), Value(5.0)}))));
}
// l 102719
Value w12711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_76423 = c[0]; Value t174596 = c[1]; if (t174596.undef()) t174596 = Value(0.5); Value w_76424 = t174596; Value t174597 = c[2]; if (t174597.undef()) t174597 = TX(2299); Value col_76425 = t174597; Value t174598 = c[3]; if (t174598.undef()) t174598 = Value(0.8); Value a2_76426 = t174598; 
(void)({ const Value t174599 = self; ({ const Value t174600[] = {element(({ const Value t174601[] = {d_76423}; call(G.path3_3184, undefined, t174601, uint32_t(1)); }), 0.0), w_76424, col_76425, a2_76426}; invoke(t174599, NM(92), SITE(115658), t174600, uint32_t(4)); }); });
return undefined;
}
// drv 103849
Value w12761(const Call& c) { (void)c;     Value P14_76626 = c[0]; Value q2_76627 = c[1]; 
return Value((equal(({ const Value t174924 = ({ const Value t174923 = get(get(P14_76626, NM(133), SITE(115791)), NM(301), SITE(115792)); truthy(t174923) ? t174923 : get(q2_76627, NM(301), SITE(115793)); }); truthy(t174924) ? t174924 : TX(35); }), TX(35)) ? (-1.0) : 1.0));
}
// spare 104608
Value w12814(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76768 = c[0]; Value x_76769 = c[1]; Value y_76770 = c[2]; Value r_76771 = c[3]; Value t175480 = c[4]; if (t175480.undef()) t175480 = TX(2336); Value hub2_76772 = t175480; 
(void)({ const Value t175481 = P14_76768; ({ const Value t175482[] = {({ const Value t175483[] = {x_76769, y_76770, r_76771}; call(G.ov_3205, undefined, t175483, uint32_t(3)); }), TX(2338)}; invoke(t175481, NM(101), SITE(115960), t175482, uint32_t(2)); }); });
(void)({ const Value t175484 = P14_76768; ({ const Value t175485[] = {({ const Value t175486[] = {x_76769, y_76770, Value((num(r_76771) * 0.97))}; call(G.ov_3205, undefined, t175486, uint32_t(3)); }), Value(0.8), TX(1435), Value(0.8)}; invoke(t175484, NM(330), SITE(115961), t175485, uint32_t(4)); }); });
(void)({ const Value t175487 = P14_76768; ({ const Value t175488[] = {({ const Value t175489[] = {x_76769, y_76770, Value((num(r_76771) * 0.8))}; call(G.ov_3205, undefined, t175489, uint32_t(3)); }), Value(0.7), TX(1435), Value(0.7)}; invoke(t175487, NM(330), SITE(115962), t175488, uint32_t(4)); }); });
(void)({ const Value t175490 = P14_76768; ({ const Value t175491[] = {({ const Value t175492[] = {x_76769, y_76770, Value((num(r_76771) * 0.6))}; call(G.ov_3205, undefined, t175492, uint32_t(3)); }), hub2_76772}; invoke(t175490, NM(101), SITE(115963), t175491, uint32_t(2)); }); });
(void)({ const Value t175493 = P14_76768; ({ const Value t175494[] = {({ const Value t175495[] = {x_76769, y_76770, Value((num(r_76771) * 0.6))}; call(G.ov_3205, undefined, t175495, uint32_t(3)); }), Value((num(y_76770) - (num(r_76771) * 0.6))), add(y_76770, Value((num(r_76771) * 0.6))), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(1.0), TX(1435), Value(0.05)})})}; invoke(t175493, NM(362), SITE(115964), t175494, uint32_t(4)); }); });
(void)({ const Value t175496 = P14_76768; ({ const Value t175497[] = {({ const Value t175498[] = {x_76769, y_76770, Value((num(r_76771) * 0.2))}; call(G.ov_3205, undefined, t175498, uint32_t(3)); }), TX(2304)}; invoke(t175496, NM(101), SITE(115965), t175497, uint32_t(2)); }); });
{ double i_76773 = 0.0;
for (; (i_76773 < 5.0); (i_76773 = (i_76773 + 1.0))) {
{
double a2_76774 = ((i_76773 * 1.2566) + 0.3);
(void)({ const Value t175500 = P14_76768; ({ const Value t175501[] = {({ const Value t175502[] = {add(x_76769, Value(((std::cos(a2_76774) * num(r_76771)) * 0.34))), add(y_76770, Value(((std::sin(a2_76774) * num(r_76771)) * 0.34))), Value((num(r_76771) * 0.055))}; call(G.ov_3205, undefined, t175502, uint32_t(3)); }), TX(1435), Value(0.8)}; invoke(t175500, NM(101), SITE(115966), t175501, uint32_t(3)); }); });
}
} }
return undefined;
}
// face 108308
Value w13087(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77448 = c[0]; 
(void)({ const Value t179646 = P14_77448; ({ const Value t179647[] = {({ const Value t179648[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3204, undefined, t179648, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t179646, NM(101), SITE(117225), t179647, uint32_t(3)); }); });
return undefined;
}
// back 108621
Value w13116(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77504 = c[0]; 
(void)({ const Value t180007 = P14_77504; ({ const Value t180008[] = {({ const Value t180009[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx_3204, undefined, t180009, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.6)}; invoke(t180007, NM(330), SITE(117328), t180008, uint32_t(4)); }); });
(void)({ const Value t180010[] = {P14_77504, ({ const Value t180011[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx_3204, undefined, t180011, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one5_3247, undefined, t180010, uint32_t(5)); });
(void)({ const Value t180012 = P14_77504; ({ const Value t180013[] = {({ const Value t180014[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx_3204, undefined, t180014, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t180012, NM(101), SITE(117329), t180013, uint32_t(2)); }); });
(void)({ const Value t180015 = P14_77504; ({ const Value t180016[] = {({ const Value t180017[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3205, undefined, t180017, uint32_t(4)); }), TX(2318)}; invoke(t180015, NM(101), SITE(117330), t180016, uint32_t(2)); }); });
(void)({ const Value t180018 = P14_77504; ({ const Value t180019[] = {({ const Value t180020[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3205, undefined, t180020, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t180018, NM(362), SITE(117331), t180019, uint32_t(4)); }); });
(void)({ const Value t180021 = P14_77504; ({ const Value t180022[] = {({ const Value t180023[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx_3204, undefined, t180023, uint32_t(4)); }), TX(1435)}; invoke(t180021, NM(101), SITE(117332), t180022, uint32_t(2)); }); });
(void)({ const Value t180024[] = {P14_77504, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_3267, undefined, t180024, uint32_t(6)); });
(void)({ const Value t180025[] = {P14_77504, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_3267, undefined, t180025, uint32_t(6)); });
(void)({ const Value t180026[] = {P14_77504, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_3326, undefined, t180026, uint32_t(5)); });
(void)({ const Value t180027[] = {P14_77504, Value(108.0), Value(82.0)}; call(G.moontail_3324, undefined, t180027, uint32_t(3)); });
return undefined;
}
// back 108698
Value w13124(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77516 = c[0]; 
Value d_77517 = ({ const Value t180078[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx_3204, undefined, t180078, uint32_t(5)); });
(void)({ const Value t180079 = P14_77516; ({ const Value t180080[] = {d_77517, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t180079, NM(101), SITE(117348), t180080, uint32_t(2)); }); });
(void)({ const Value t180081 = P14_77516; ({ const Value t180082[] = {d_77517, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t180081, NM(362), SITE(117349), t180082, uint32_t(4)); }); });
{ double x_77518 = 12.0;
for (; (x_77518 < 120.0); (void)(x_77518 = (x_77518 + 18.0))) {
(void)({ const Value t180084 = P14_77516; ({ const Value t180085[] = {glue({TX(2295), Value(x_77518), TX(8353), Value(x_77518), TX(8354)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t180084, NM(1710), SITE(117350), t180085, uint32_t(4)); }); });
} }
for (Walk t180086(listed({Value(186.0), Value(250.0)})); t180086.next();) { Value y_77519 = t180086.now();
(void)({ const Value t180087 = P14_77516; ({ const Value t180088[] = {({ const Value t180089[] = {Value((-120.0)), y_77519, Value(120.0), add(y_77519, Value(9.0))}; call(G.bx_3204, undefined, t180089, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t180087, NM(101), SITE(117351), t180088, uint32_t(2)); }); });
}
(void)({ const Value t180090 = P14_77516; ({ const Value t180091[] = {d_77517, Value(0.9), TX(1435), Value(0.8)}; invoke(t180090, NM(330), SITE(117352), t180091, uint32_t(4)); }); });
(void)({ const Value t180092 = P14_77516; ({ const Value t180093[] = {({ const Value t180094[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx_3204, undefined, t180094, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t180092, NM(101), SITE(117353), t180093, uint32_t(2)); }); });
(void)({ const Value t180095 = P14_77516; ({ const Value t180096[] = {({ const Value t180097[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov_3205, undefined, t180097, uint32_t(4)); }), TX(2318)}; invoke(t180095, NM(101), SITE(117354), t180096, uint32_t(2)); }); });
(void)({ const Value t180098 = P14_77516; ({ const Value t180099[] = {({ const Value t180100[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx_3204, undefined, t180100, uint32_t(4)); }), TX(1435)}; invoke(t180098, NM(101), SITE(117355), t180099, uint32_t(2)); }); });
(void)({ const Value t180101[] = {P14_77516, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_3326, undefined, t180101, uint32_t(5)); });
(void)({ const Value t180102[] = {P14_77516, Value(120.0), Value(92.0)}; call(G.moontail_3324, undefined, t180102, uint32_t(3)); });
return undefined;
}
// function 108816
Value w13142(const Call& c) { (void)c;     const Value t180187 = listOf(c[0]); Value x_77546 = element(t180187, 0.0); Value y_77547 = element(t180187, 1.0); 
return glue({x_77546, TX(25), y_77547});
}
// t 111038
Value f13227(Value m3_78157, Value n3_78158, Value o_78159, Value c2_78160, Value q2_78147, Value p_78146, double l_78151) { 
return (truthy(c2_78160) ? listed({Value(({ Value t184766 = element(q2_78147, 0.0); (num(t184766) - num(element(p_78146, 0.0))); })), Value(({ Value t184767 = element(q2_78147, 1.0); (num(t184767) - num(element(p_78146, 1.0))); }))}) : listed({Value((({ double t184770 = ({ Value t184768 = element(o_78159, 0.0); (num(t184768) - num(element(m3_78157, 0.0))); }); (t184770 / ({ double t184769 = f13226(m3_78157, n3_78158); (t184769 + f13226(n3_78158, o_78159)); })); }) * l_78151)), Value((({ double t184773 = ({ Value t184771 = element(o_78159, 1.0); (num(t184771) - num(element(m3_78157, 1.0))); }); (t184773 / ({ double t184772 = f13226(m3_78157, n3_78158); (t184772 + f13226(n3_78158, o_78159)); })); }) * l_78151))}));
}
// hat2 111124
Value w13247(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78257 = c[0]; Value y_78258 = c[1]; Value front5_78259 = c[2]; Value peak3_78260 = c[3]; 
if (truthy(get(get(P14_78257, NM(133), SITE(119014)), NM(155), SITE(119015)))) {
return undefined;
}
Value c2_78261 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_78262 = ({ const Value t184927[] = {glue({TX(8634), Value((num(y_78258) - 13.4)), TX(9277), Value((num(y_78258) - 13.0)), TX(9278), Value((num(y_78258) - 10.0)), TX(9279), Value((num(y_78258) - 3.0)), TX(9280), add(y_78258, Value(4.0)), TX(2347), add(y_78258, Value(11.0)), TX(9281), add(y_78258, Value(14.0)), TX(2344), add(y_78258, Value(14.8))})}; call(G.half2_3358, undefined, t184927, uint32_t(1)); });
(void)({ const Value t184928 = P14_78257; ({ const Value t184929[] = {d_78262, c2_78261}; invoke(t184928, NM(101), SITE(119016), t184929, uint32_t(2)); }); });
(void)({ const Value t184930 = P14_78257; ({ const Value t184931[] = {d_78262, Value((num(y_78258) - 13.0)), add(y_78258, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.4)})})}; invoke(t184930, NM(362), SITE(119017), t184931, uint32_t(4)); }); });
(void)({ const Value t184932 = P14_78257; ({ const Value t184933[] = {d_78262, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t184932, NM(1709), SITE(119018), t184933, uint32_t(4)); }); });
(void)({ const Value t184934 = P14_78257; ({ const Value t184935[] = {d_78262, Value(0.4), TX(1435), Value(0.6)}; invoke(t184934, NM(330), SITE(119019), t184935, uint32_t(4)); }); });
if (!truthy(front5_78259)) {
{
(void)({ const Value t184936 = P14_78257; ({ const Value t184937[] = {({ const Value t184938[] = {glue({TX(8634), Value((num(y_78258) - 13.6)), TX(9277), Value((num(y_78258) - 13.2)), TX(9278), Value((num(y_78258) - 10.2)), TX(9282), Value((num(y_78258) - 10.6)), TX(2344), Value((num(y_78258) - 11.6))})}; call(G.half2_3358, undefined, t184938, uint32_t(1)); }), TX(1435), Value(0.85)}; invoke(t184936, NM(101), SITE(119020), t184937, uint32_t(3)); }); });
return undefined;
}
}
Value v_78263 = ({ const Value t184939[] = {glue({TX(8634), Value((num(y_78258) - 5.4)), TX(9283), Value((num(y_78258) - 5.0)), TX(9284), Value((num(y_78258) - 3.0)), TX(9285), add(y_78258, Value(1.0)), TX(9284), add(y_78258, Value(5.4)), TX(9283), add(y_78258, Value(7.0)), TX(2344), add(y_78258, Value(7.4))})}; call(G.half2_3358, undefined, t184939, uint32_t(1)); });
(void)({ const Value t184940 = P14_78257; ({ const Value t184941[] = {v_78263, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t184940, NM(101), SITE(119021), t184941, uint32_t(2)); }); });
(void)({ const Value t184942 = P14_78257; ({ const Value t184943[] = {v_78263, Value((num(y_78258) - 5.0)), add(y_78258, Value(7.4)), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t184942, NM(362), SITE(119022), t184943, uint32_t(4)); }); });
(void)({ const Value t184944 = P14_78257; ({ const Value t184945[] = {v_78263, Value(0.5), TX(1435), Value(0.7)}; invoke(t184944, NM(330), SITE(119023), t184945, uint32_t(4)); }); });
(void)({ const Value t184946 = P14_78257; ({ const Value t184947[] = {({ const Value t184948[] = {glue({TX(8634), Value((num(y_78258) - 10.4)), TX(9286), Value((num(y_78258) - 10.2)), TX(9287), Value((num(y_78258) - 8.8)), TX(2344), Value((num(y_78258) - 8.6))})}; call(G.half2_3358, undefined, t184948, uint32_t(1)); }), TX(1435), Value(0.7)}; invoke(t184946, NM(101), SITE(119024), t184947, uint32_t(3)); }); });
if (truthy(peak3_78260)) {
{
Value q2_78264 = ({ const Value t184949[] = {glue({TX(8634), add(y_78258, Value(5.4)), TX(9288), add(y_78258, Value(4.4)), TX(9289), add(y_78258, Value(5.6)), TX(9290), add(y_78258, Value(9.0)), TX(9291), add(y_78258, Value(12.0)), TX(2344), add(y_78258, Value(13.0))})}; call(G.half2_3358, undefined, t184949, uint32_t(1)); });
(void)({ const Value t184950 = P14_78257; ({ const Value t184951[] = {q2_78264, c2_78261}; invoke(t184950, NM(101), SITE(119025), t184951, uint32_t(2)); }); });
(void)({ const Value t184952 = P14_78257; ({ const Value t184953[] = {q2_78264, add(y_78258, Value(4.0)), add(y_78258, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t184952, NM(362), SITE(119026), t184953, uint32_t(4)); }); });
(void)({ const Value t184954 = P14_78257; ({ const Value t184955[] = {q2_78264, Value(0.4), TX(1435), Value(0.6)}; invoke(t184954, NM(330), SITE(119027), t184955, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 112086
Value w13278(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78439 = c[0]; 
Value c2_78440 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_78441 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t186972[] = {P14_78439, Value(4.0)}; call(G.stalks_3372, undefined, t186972, uint32_t(2)); });
for (Walk t186973(listed({Value((-1.0)), Value(1.0)})); t186973.next();) { Value k_78444 = t186973.now();
{
(void)({ const Value t186974[] = {P14_78439, listed({listed({Value((num(k_78444) * 5.0)), Value((-1.2))}), listed({Value((num(k_78444) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_78440}; call(G.spoke2_3370, undefined, t186974, uint32_t(5)); });
(void)({ const Value t186975[] = {P14_78439, listed({listed({Value((num(k_78444) * 9.4)), Value((-3.6))}), listed({Value((num(k_78444) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_78441}; call(G.spoke2_3370, undefined, t186975, uint32_t(5)); });
}
}
(void)({ const Value t186976[] = {P14_78439, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_78440}; call(G.spoke2_3370, undefined, t186976, uint32_t(5)); });
(void)({ const Value t186977[] = {P14_78439, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_78441}; call(G.spoke2_3370, undefined, t186977, uint32_t(5)); });
(void)({ const Value t186978[] = {P14_78439, Value(18.6), Value(3.2), c2_78440}; call(G.rim2_3369, undefined, t186978, uint32_t(4)); });
Value h4_78442 = ({ const Value t186979[] = {TX(9693)}; call(G.shut_3360, undefined, t186979, uint32_t(1)); });
(void)({ const Value t186980 = P14_78439; ({ const Value t186981[] = {h4_78442, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t186980, NM(362), SITE(119698), t186981, uint32_t(4)); }); });
(void)({ const Value t186982 = P14_78439; ({ const Value t186983[] = {h4_78442, Value(0.4), TX(1435), Value(0.7)}; invoke(t186982, NM(330), SITE(119699), t186983, uint32_t(4)); }); });
Value q2_78443 = ({ const Value t186984[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box5_3363, undefined, t186984, uint32_t(5)); });
(void)({ const Value t186985 = P14_78439; ({ const Value t186986[] = {q2_78443, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t186985, NM(101), SITE(119700), t186986, uint32_t(2)); }); });
(void)({ const Value t186987 = P14_78439; ({ const Value t186988[] = {q2_78443, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t186987, NM(330), SITE(119701), t186988, uint32_t(4)); }); });
return undefined;
}
// bonnet 113352
Value w13322(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78649 = c[0]; 
Value f3_78650 = ({ const Value t189485[] = {TX(10152)}; call(G.half2_3358, undefined, t189485, uint32_t(1)); });
(void)({ const Value t189486 = P14_78649; ({ const Value t189487[] = {f3_78650, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t189486, NM(101), SITE(120526), t189487, uint32_t(2)); }); });
(void)({ const Value t189488 = P14_78649; ({ const Value t189489[] = {f3_78650, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t189488, NM(362), SITE(120527), t189489, uint32_t(4)); }); });
(void)({ const Value t189490 = P14_78649; ({ const Value t189491[] = {({ const Value t189492[] = {TX(10153)}; call(G.arch_3359, undefined, t189492, uint32_t(1)); }), Value(1.0), TX(1457), Value(1.0)}; invoke(t189490, NM(330), SITE(120528), t189491, uint32_t(4)); }); });
(void)({ const Value t189493 = P14_78649; ({ const Value t189494[] = {({ const Value t189495[] = {TX(10154)}; call(G.arch_3359, undefined, t189495, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t189493, NM(330), SITE(120529), t189494, uint32_t(4)); }); });
return undefined;
}
// bonnet 113934
Value w13353(const Call& c) { (void)c;     Value P14_78825 = c[0]; 
(void)({ const Value t190373 = P14_78825; ({ const Value t190374[] = {TX(10339), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.6), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t190373, NM(362), SITE(120882), t190374, uint32_t(4)); }); });
(void)({ const Value t190375 = P14_78825; ({ const Value t190376[] = {TX(10340), Value(0.4), TX(2299), Value(0.6)}; invoke(t190375, NM(330), SITE(120883), t190376, uint32_t(4)); }); });
(void)({ const Value t190377 = P14_78825; ({ const Value t190378[] = {TX(10341), Value(0.9), TX(1435), Value(1.0)}; invoke(t190377, NM(330), SITE(120884), t190378, uint32_t(4)); }); });
(void)({ const Value t190379 = P14_78825; ({ const Value t190380[] = {TX(10342), Value(0.9), TX(1435), Value(1.0)}; invoke(t190379, NM(330), SITE(120885), t190380, uint32_t(4)); }); });
return undefined;
}
// seg 114974
Value w13394(const Call& c) { (void)c;     Value p_79058 = c[0]; 
Value s2_79059 = TX(26);
{ double i_79060 = 0.0;
for (; ({ double t192160 = (i_79060 + 1.0); less(Value(t192160), lengthOf(p_79058, SITE(121605)), 0); }); (i_79060 = (i_79060 + 1.0))) {
{
Value b_79061 = element(p_79058, i_79060); Value c2_79062 = element(p_79058, (i_79060 + 1.0)); Value a2_79063 = (truthy(element(b_79061, 2.0)) ? null : element(p_79058, (i_79060 - 1.0))); Value d_79064 = (truthy(element(c2_79062, 2.0)) ? null : element(p_79058, (i_79060 + 2.0))); double L2_79065 = ({ double t192163 = ({ Value t192161 = element(c2_79062, 0.0); (num(t192161) - num(element(b_79061, 0.0))); }); Jhypot(t192163, ({ Value t192162 = element(c2_79062, 1.0); (num(t192162) - num(element(b_79061, 1.0))); })); }); Value u_79067 = f13395(a2_79063, b_79061, c2_79062, L2_79065); Value v_79068 = f13395(b_79061, c2_79062, d_79064, L2_79065);
(void)(s2_79059 = ({ Value t192172 = s2_79059; add(t192172, glue({TX(943), ({ const Value t192170 = ({ const Value t192168 = listed({({ Value t192164 = element(b_79061, 0.0); add(t192164, element(u_79067, 0.0)); }), ({ Value t192165 = element(b_79061, 1.0); add(t192165, element(u_79067, 1.0)); }), Value(({ Value t192166 = element(c2_79062, 0.0); (num(t192166) - num(element(v_79068, 0.0))); })), Value(({ Value t192167 = element(c2_79062, 1.0); (num(t192167) - num(element(v_79068, 1.0))); })), element(c2_79062, 0.0), element(c2_79062, 1.0)}); ({ const Value t192169[] = {Value(function(w13396, "", 1, {}, 2))}; invoke(t192168, NM(41), SITE(121606), t192169, uint32_t(1)); }); }); ({ const Value t192171[] = {TX(25)}; invoke(t192170, NM(42), SITE(121607), t192171, uint32_t(1)); }); })})); }));
}
} }
return s2_79059;
}
// function 114987
Value w13398(const Call& c) { (void)c;     const Value t192194 = listOf(c[0]); Value x_79081 = element(t192194, 0.0); Value y_79082 = element(t192194, 1.0); Value c2_79083 = element(t192194, 2.0); 
return listed({Value((-num(x_79081))), y_79082, c2_79083});
}
// front 115268
Value w13425(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79215 = c[0]; 
(void)({ const Value t192680 = P14_79215; ({ const Value t192681[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t192680, NM(650), SITE(121801), t192681, uint32_t(3)); }); });
(void)({ const Value t192682 = P14_79215; ({ const Value t192683[] = {TX(10824), TX(1435)}; invoke(t192682, NM(101), SITE(121802), t192683, uint32_t(2)); }); });
Value O2_79216 = ({ const Value t192684[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_3442, undefined, t192684, uint32_t(1)); });
(void)({ const Value t192685[] = {P14_79215, O2_79216, Value(85.0), Value(141.5), made(SHAPE(1896), {Value(0.34)})}; call(G.shell3_3446, undefined, t192685, uint32_t(5)); });
(void)({ const Value t192686[] = {P14_79215, ({ const Value t192687[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_3442, undefined, t192687, uint32_t(1)); }), ({ const Value t192688[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_3442, undefined, t192688, uint32_t(1)); }), Value(94.0), Value(135.0), listed({listed({Value(18.0), Value(95.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3447, undefined, t192686, uint32_t(6)); });
(void)({ const Value t192689 = P14_79215; ({ const Value t192690[] = {TX(10825), Value(1.0), TX(1435)}; invoke(t192689, NM(330), SITE(121803), t192690, uint32_t(3)); }); });
(void)({ const Value t192691 = P14_79215; ({ const Value t192692[] = {TX(10826), Value(1.0), TX(1435)}; invoke(t192691, NM(330), SITE(121804), t192692, uint32_t(3)); }); });
(void)({ const Value t192693 = P14_79215; ({ const Value t192694[] = {({ const Value t192695[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_3442, undefined, t192695, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(1368), Value(0.55)}), listed({Value(0.4), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.15)})})}; invoke(t192693, NM(362), SITE(121805), t192694, uint32_t(4)); }); });
(void)({ const Value t192696 = P14_79215; ({ const Value t192697[] = {TX(10827), Value(0.55), TX(2299), Value(0.8)}; invoke(t192696, NM(1710), SITE(121806), t192697, uint32_t(4)); }); });
(void)({ const Value t192698 = P14_79215; ({ const Value t192699[] = {TX(10828), Value(0.5), TX(2299), Value(0.4)}; invoke(t192698, NM(1710), SITE(121807), t192699, uint32_t(4)); }); });
(void)({ const Value t192700 = P14_79215; ({ const Value t192701[] = {TX(10829), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(1368), Value(0.15)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t192700, NM(1711), SITE(121808), t192701, uint32_t(4)); }); });
(void)({ const Value t192702 = P14_79215; ({ const Value t192703[] = {({ const Value t192704[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_3444, undefined, t192704, uint32_t(5)); }), TX(1435), Value(0.55)}; invoke(t192702, NM(101), SITE(121809), t192703, uint32_t(3)); }); });
(void)({ const Value t192705 = P14_79215; ({ const Value t192706[] = {({ const Value t192707[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_3444, undefined, t192707, uint32_t(5)); }), TX(1435), Value(0.55)}; invoke(t192705, NM(101), SITE(121810), t192706, uint32_t(3)); }); });
(void)({ const Value t192708 = P14_79215; ({ const Value t192709[] = {({ const Value t192710[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_3442, undefined, t192710, uint32_t(1)); }), TX(1435)}; invoke(t192708, NM(101), SITE(121811), t192709, uint32_t(2)); }); });
{ double y_79217 = 55.8;
for (; (y_79217 < 73.6); (void)(y_79217 = (y_79217 + 2.0))) {
(void)({ const Value t192712 = P14_79215; ({ const Value t192713[] = {glue({TX(10778), Value(y_79217), TX(2296), Value((((y_79217 > 57.0) && (y_79217 < 72.0)) ? 74.6 : 73.0)), TX(25), Value(y_79217)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t192712, NM(1710), SITE(121812), t192713, uint32_t(4)); }); });
} }
(void)({ const Value t192714[] = {P14_79215, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_3452, undefined, t192714, uint32_t(4)); });
(void)({ const Value t192715[] = {P14_79215, Value(62.0), Value(63.0), Value(8.3), TX(318)}; call(G.glassRound_3452, undefined, t192715, uint32_t(5)); });
(void)({ const Value t192716 = P14_79215; ({ const Value t192717[] = {({ const Value t192718[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3444, undefined, t192718, uint32_t(5)); }), TX(1434)}; invoke(t192716, NM(343), SITE(121813), t192717, uint32_t(2)); }); });
(void)({ const Value t192719 = P14_79215; ({ const Value t192720[] = {({ const Value t192721[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3444, undefined, t192721, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.5), TX(1434), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.5)})})}; invoke(t192719, NM(1711), SITE(121814), t192720, uint32_t(4)); }); });
(void)({ const Value t192722 = P14_79215; ({ const Value t192723[] = {({ const Value t192724[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_3444, undefined, t192724, uint32_t(5)); }), TX(1435)}; invoke(t192722, NM(343), SITE(121815), t192723, uint32_t(2)); }); });
for (Walk t192725(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t192725.next();) { Value x_79218 = t192725.now();
(void)({ const Value t192726 = P14_79215; ({ const Value t192727[] = {glue({TX(2295), x_79218, TX(10830), x_79218, TX(10831)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t192726, NM(1710), SITE(121816), t192727, uint32_t(4)); }); });
}
(void)({ const Value t192728 = P14_79215; ({ const Value t192729[] = {({ const Value t192730[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_3442, undefined, t192730, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t192728, NM(362), SITE(121817), t192729, uint32_t(4)); }); });
(void)({ const Value t192731 = P14_79215; ({ const Value t192732[] = {TX(10832), Value(0.5), TX(1435), Value(0.8)}; invoke(t192731, NM(1710), SITE(121818), t192732, uint32_t(4)); }); });
(void)({ const Value t192733 = P14_79215; ({ const Value t192734[] = {({ const Value t192735[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_3442, undefined, t192735, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1648), Value(0.0)}), listed({Value(1.0), TX(1648), Value(0.7)})})}; invoke(t192733, NM(362), SITE(121819), t192734, uint32_t(4)); }); });
(void)({ const Value t192736 = P14_79215; ({ const Value t192737[] = {TX(10833), TX(1435)}; invoke(t192736, NM(343), SITE(121820), t192737, uint32_t(2)); }); });
(void)({ const Value t192738 = P14_79215; ({ const Value t192739[] = {TX(1738), TX(10834)}; invoke(t192738, NM(383), SITE(121821), t192739, uint32_t(2)); }); });
for (Walk t192740(listed({Value(36.8), Value(38.5), Value(40.2)})); t192740.next();) { Value y_79219 = t192740.now();
(void)({ const Value t192741 = P14_79215; ({ const Value t192742[] = {glue({TX(10835), y_79219, TX(9152), y_79219}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t192741, NM(1710), SITE(121822), t192742, uint32_t(4)); }); });
}
(void)({ const Value t192743 = P14_79215; ({ const Value t192744[] = {({ const Value t192745[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_3444, undefined, t192745, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t192743, NM(343), SITE(121823), t192744, uint32_t(2)); }); });
{ double x_79220 = 41.0;
for (; (x_79220 < 54.0); (void)(x_79220 = (x_79220 + 1.8))) {
(void)({ const Value t192747 = P14_79215; ({ const Value t192748[] = {glue({TX(2295), Value(x_79220), TX(10836), Value(x_79220), TX(10837)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t192747, NM(1710), SITE(121824), t192748, uint32_t(4)); }); });
} }
(void)({ const Value t192749 = P14_79215; ({ const Value t192750[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t192749, NM(676), SITE(121825), t192750, uint32_t(4)); }); });
(void)({ const Value t192751 = P14_79215; ({ const Value t192752[] = {({ const Value t192753[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_3442, undefined, t192753, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t192751, NM(362), SITE(121826), t192752, uint32_t(4)); }); });
(void)({ const Value t192754 = P14_79215; ({ const Value t192755[] = {({ const Value t192756[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_3444, undefined, t192756, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t192754, NM(343), SITE(121827), t192755, uint32_t(3)); }); });
(void)({ const Value t192757 = P14_79215; ({ const Value t192758[] = {({ const Value t192759[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_3444, undefined, t192759, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t192757, NM(101), SITE(121828), t192758, uint32_t(3)); }); });
for (Walk t192760(listed({Value(24.4), Value(26.0)})); t192760.next();) { Value y_79221 = t192760.now();
(void)({ const Value t192761 = P14_79215; ({ const Value t192762[] = {glue({TX(10838), y_79221, TX(10839), y_79221}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t192761, NM(330), SITE(121829), t192762, uint32_t(4)); }); });
}
return undefined;
}
// front 118663
Value w13539(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80064 = c[0]; 
(void)({ const Value t198623 = P14_80064; ({ const Value t198624[] = {({ const Value t198625[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box5_3363, undefined, t198625, uint32_t(4)); }), TX(1435)}; invoke(t198623, NM(101), SITE(124083), t198624, uint32_t(2)); }); });
(void)({ const Value t198626 = P14_80064; ({ const Value t198627[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t198626, NM(650), SITE(124084), t198627, uint32_t(3)); }); });
(void)({ const Value t198628[] = {P14_80064, ({ const Value t198629[] = {G.E47f_3495}; call(G.half2_3358, undefined, t198629, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_3365, undefined, t198628, uint32_t(6)); });
(void)({ const Value t198630 = P14_80064; ({ const Value t198631[] = {({ const Value t198632[] = {TX(11999)}; call(G.half2_3358, undefined, t198632, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t198630, NM(362), SITE(124085), t198631, uint32_t(4)); }); });
(void)({ const Value t198633[] = {P14_80064, ({ const Value t198634[] = {TX(12000)}; call(G.half2_3358, undefined, t198634, uint32_t(1)); }), ({ const Value t198635[] = {TX(12001)}; call(G.half2_3358, undefined, t198635, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane5_3367, undefined, t198633, uint32_t(5)); });
(void)({ const Value t198636 = P14_80064; ({ const Value t198637[] = {({ const Value t198638[] = {TX(12002)}; call(G.run4_3361, undefined, t198638, uint32_t(1)); }), Value(0.8), TX(1434), Value(0.85)}; invoke(t198636, NM(1710), SITE(124086), t198637, uint32_t(4)); }); });
(void)({ const Value t198639 = P14_80064; ({ const Value t198640[] = {({ const Value t198641[] = {TX(12003)}; call(G.shut_3360, undefined, t198641, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t198639, NM(343), SITE(124087), t198640, uint32_t(3)); }); });
(void)({ const Value t198642 = P14_80064; ({ const Value t198643[] = {({ const Value t198644[] = {Value((-9.6)), Value(106.0), Value(19.2), Value(5.6), Value(1.8)}; call(G.box5_3363, undefined, t198644, uint32_t(5)); }), TX(1435), Value(0.85)}; invoke(t198642, NM(101), SITE(124088), t198643, uint32_t(3)); }); });
(void)({ const Value t198645 = P14_80064; ({ const Value t198646[] = {({ const Value t198647[] = {TX(12004)}; call(G.run4_3361, undefined, t198647, uint32_t(1)); }), Value(0.9), TX(1435), Value(0.9)}; invoke(t198645, NM(330), SITE(124089), t198646, uint32_t(4)); }); });
(void)({ const Value t198648 = P14_80064; ({ const Value t198649[] = {({ const Value t198650[] = {TX(12005)}; call(G.run4_3361, undefined, t198650, uint32_t(1)); }), Value(0.9), TX(1435), Value(0.9)}; invoke(t198648, NM(330), SITE(124090), t198649, uint32_t(4)); }); });
(void)({ const Value t198651 = P14_80064; ({ const Value t198652[] = {({ const Value t198653[] = {TX(12006)}; call(G.half2_3358, undefined, t198653, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(1368), Value(0.42)}), listed({Value(0.5), TX(1368), Value(0.24)}), listed({Value(1.0), TX(1427), Value(0.08)})})}; invoke(t198651, NM(362), SITE(124091), t198652, uint32_t(4)); }); });
(void)({ const Value t198654 = P14_80064; ({ const Value t198655[] = {({ const Value t198656[] = {TX(12007)}; call(G.run4_3361, undefined, t198656, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t198654, NM(1710), SITE(124092), t198655, uint32_t(4)); }); });
(void)({ const Value t198657 = P14_80064; ({ const Value t198658[] = {({ const Value t198659[] = {TX(12008)}; call(G.shut_3360, undefined, t198659, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1368), Value(0.02)}), listed({Value(1.0), TX(1368), Value(0.34)})})}; invoke(t198657, NM(1711), SITE(124093), t198658, uint32_t(4)); }); });
if (truthy(({ const Value t198660[] = {P14_80064}; call(G.LIT4_3373, undefined, t198660, uint32_t(1)); }))) {
{
(void)({ const Value t198661 = P14_80064; ({ const Value t198662[] = {({ const Value t198663[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box5_3363, undefined, t198663, uint32_t(5)); }), TX(1435)}; invoke(t198661, NM(343), SITE(124094), t198662, uint32_t(2)); }); });
(void)({ const Value t198664 = P14_80064; ({ const Value t198665[] = {({ const Value t198666[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box5_3363, undefined, t198666, uint32_t(5)); }), TX(1457)}; invoke(t198664, NM(343), SITE(124095), t198665, uint32_t(2)); }); });
(void)({ const Value t198667 = P14_80064; ({ const Value t198668[] = {TX(318), ({ const Value t198669[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov2_3362, undefined, t198669, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t198667, NM(383), SITE(124096), t198668, uint32_t(3)); }); });
(void)({ const Value t198670 = P14_80064; ({ const Value t198671[] = {({ const Value t198672[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov2_3362, undefined, t198672, uint32_t(3)); }), Value(0.9), TX(1434), Value(0.9)}; invoke(t198670, NM(1710), SITE(124097), t198671, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t198673 = P14_80064; ({ const Value t198674[] = {({ const Value t198675[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box5_3363, undefined, t198675, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(1368), Value(0.16)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t198673, NM(1711), SITE(124098), t198674, uint32_t(4)); }); });
(void)({ const Value t198676 = P14_80064; ({ const Value t198677[] = {({ const Value t198678[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box5_3363, undefined, t198678, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t198676, NM(1710), SITE(124099), t198677, uint32_t(4)); }); });
}
}
(void)({ const Value t198679 = P14_80064; ({ const Value t198680[] = {({ const Value t198681[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov2_3362, undefined, t198681, uint32_t(4)); }), TX(1435), Value(0.9)}; invoke(t198679, NM(343), SITE(124100), t198680, uint32_t(3)); }); });
(void)({ const Value t198682 = P14_80064; ({ const Value t198683[] = {TX(1738), TX(12009), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t198682, NM(383), SITE(124101), t198683, uint32_t(3)); }); });
(void)({ const Value t198684 = P14_80064; ({ const Value t198685[] = {TX(8019), TX(12010), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t198684, NM(383), SITE(124102), t198685, uint32_t(3)); }); });
(void)({ const Value t198686 = P14_80064; ({ const Value t198687[] = {TX(12011), Value(0.4), TX(1578), Value(0.25)}; invoke(t198686, NM(1710), SITE(124103), t198687, uint32_t(4)); }); });
(void)({ const Value t198688 = P14_80064; ({ const Value t198689[] = {({ const Value t198690[] = {TX(12012)}; call(G.half2_3358, undefined, t198690, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1434)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t198688, NM(362), SITE(124104), t198689, uint32_t(4)); }); });
(void)({ const Value t198691 = P14_80064; ({ const Value t198692[] = {({ const Value t198693[] = {TX(12013)}; call(G.half2_3358, undefined, t198693, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t198691, NM(362), SITE(124105), t198692, uint32_t(4)); }); });
(void)({ const Value t198694 = P14_80064; ({ const Value t198695[] = {({ const Value t198696[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box5_3363, undefined, t198696, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t198694, NM(343), SITE(124106), t198695, uint32_t(2)); }); });
for (Walk t198697(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t198697.next();) { Value y_80065 = t198697.now();
(void)({ const Value t198698 = P14_80064; ({ const Value t198699[] = {glue({TX(12014), y_80065, TX(9456)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t198698, NM(1710), SITE(124107), t198699, uint32_t(4)); }); });
}
(void)({ const Value t198700 = P14_80064; ({ const Value t198701[] = {({ const Value t198702[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov2_3362, undefined, t198702, uint32_t(3)); }), TX(1435)}; invoke(t198700, NM(343), SITE(124108), t198701, uint32_t(2)); }); });
(void)({ const Value t198703 = P14_80064; ({ const Value t198704[] = {({ const Value t198705[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3362, undefined, t198705, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t198703, NM(343), SITE(124109), t198704, uint32_t(2)); }); });
(void)({ const Value t198706 = P14_80064; ({ const Value t198707[] = {({ const Value t198708[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3362, undefined, t198708, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t198706, NM(1711), SITE(124110), t198707, uint32_t(4)); }); });
(void)({ const Value t198709 = P14_80064; ({ const Value t198710[] = {({ const Value t198711[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3362, undefined, t198711, uint32_t(3)); }), Value(0.4), TX(1434), Value(0.8)}; invoke(t198709, NM(1710), SITE(124111), t198710, uint32_t(4)); }); });
(void)({ const Value t198712 = P14_80064; ({ const Value t198713[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t198712, NM(676), SITE(124112), t198713, uint32_t(4)); }); });
(void)({ const Value t198714 = P14_80064; ({ const Value t198715[] = {({ const Value t198716[] = {TX(12015)}; call(G.half2_3358, undefined, t198716, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t198714, NM(362), SITE(124113), t198715, uint32_t(4)); }); });
(void)({ const Value t198717 = P14_80064; ({ const Value t198718[] = {({ const Value t198719[] = {TX(12016)}; call(G.arch_3359, undefined, t198719, uint32_t(1)); }), Value(0.45), TX(1435), Value(0.7)}; invoke(t198717, NM(330), SITE(124114), t198718, uint32_t(4)); }); });
(void)({ const Value t198720 = P14_80064; ({ const Value t198721[] = {({ const Value t198722[] = {TX(12017)}; call(G.run4_3361, undefined, t198722, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t198720, NM(1710), SITE(124115), t198721, uint32_t(4)); }); });
return undefined;
}
// function 121216
Value w13709(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t203152; t203152 = ({ const Value t203153 = get(self, NM(104), SITE(125766)); if (t203153.none()) goto L203151; invoke(t203153, NM(3033), SITE(125767), nullptr, uint32_t(0)); }); L203151: t203152; });
(void)({ const Value t203154 = null; set(self, NM(104), t203154, SITE(125768)); t203154; });
Value s2_80959 = get(self, NM(432), SITE(125769));
if (truthy(s2_80959)) {
(void)({ const double t203155 = 0.0; set(s2_80959, NM(2523), Value(t203155), SITE(125770)); t203155; });
}
return undefined;
}
// full 121422
Value w13726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81018 = c[0]; Value t203415 = c[1]; if (t203415.undef()) t203415 = Value(1500.0); Value far6_81019 = t203415; 
{ double k_81020 = std::floor(((num(s2_81018) - 30.0) / 100.0));
for (; ({ double t203417 = k_81020; (t203417 < std::floor((num(add(s2_81018, far6_81019)) / 100.0))); }); (k_81020 = (k_81020 + 1.0))) {
if (!truthy(({ const Value t203418 = get(self, NM(346), SITE(126023)); ({ const Value t203419[] = {Value(k_81020)}; invoke(t203418, NM(10), SITE(126024), t203419, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_81021 = std::floor(((num(s2_81018) - 30.0) / 200.0));
for (; ({ double t203421 = k_81021; (t203421 < std::floor((num(add(s2_81018, far6_81019)) / 200.0))); }); (k_81021 = (k_81021 + 1.0))) {
if (!truthy(({ const Value t203422 = get(self, NM(714), SITE(126025)); ({ const Value t203423[] = {Value(k_81021)}; invoke(t203422, NM(10), SITE(126026), t203423, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t203425; t203425 = element(({ const Value t203426 = get(self, NM(432), SITE(126027)); if (t203426.none()) goto L203424; get(t203426, NM(88), SITE(126028)); }), 0.0); L203424: t203425; })));
}
// function 121816
Value w13766(const Call& c) { (void)c;   const Value f3_81276 = c.fn->held_()[0]; const Value p_81278 = c.fn->held_()[1]; Box* i_81277 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t204195 = listOf(c[0]); Value u_81279 = element(t204195, 0.0); Value v_81280 = element(t204195, 1.0); Value k_81281 = c[1]; 
return ({ const Value t204196 = f3_81276; ({ const Value t204197[] = {({ Arr* t204198 = array(3); spread(t204198, p_81278); t204198->push(u_81279); t204198->push(v_81280); Value{t204198}; }), Value((num(add(Value((num(i_81277->v) * 6.0)), k_81281)) * 5.0))}; invoke(t204196, NM(328), SITE(126780), t204197, uint32_t(2)); }); });
}
// matrix 122003
Value w13788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_81403 = c[0]; 
Value z_81404 = ({ const Value t204476 = L2_81403; ({ const Value t204477[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t204476, NM(393), SITE(126998), t204477, uint32_t(1)); }); }); Value m3_81405 = ({ const Value t204479 = self; Value t204478 = get(t204479, NM(351), SITE(126999)); if (!truthy(t204478)) { t204478 = ({ const Value t204480[] = {Value(16.0)}; construct(global(NM(624), SITE(127001)), t204480, uint32_t(1)); }); set(t204479, NM(351), t204478, SITE(127000)); } t204478; });
(void)({ const Value t204481 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t204482[] = {Value(function(w13789, "", 2, {L2_81403, z_81404, m3_81405}, 2))}; invoke(t204481, NM(12), SITE(127002), t204482, uint32_t(1)); }); });
{ double k_81410 = 0.0;
for (; (k_81410 < 3.0); (k_81410 = (k_81410 + 1.0))) {
(void)({ double t204485 = (12.0 + k_81410); ({ const double t204484 = (num(element(z_81404, k_81410)) / 255.0); put(m3_81405, Value(t204485), Value(t204484)); t204484; }); });
} }
(void)({ const double t204486 = 1.0; put(m3_81405, Value(15.0), Value(t204486)); t204486; });
return m3_81405;
}
// lit5 123728
Value w13961(const Call& c) { (void)c;     Value t_82406 = c[0]; 
return Value((({ Value t207016 = get(t_82406, NM(1374), SITE(129351)); equal(t207016, ({ 0.0; undefined; })); }) || less(get(t_82406, NM(1374), SITE(129352)), Value(0.0), 1)));
}
// constructor 123763
Value w13971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P14_82441 = c[0]; Value O2_82442 = c[1]; Value s2_82443 = c[2]; Value q2_82444 = c[3]; 
(void)({ const Value t207068 = P14_82441; set(self, NM(99), t207068, SITE(129368)); t207068; });
(void)({ const Value t207069 = O2_82442; set(self, NM(3140), t207069, SITE(129369)); t207069; });
(void)({ const Value t207070 = s2_82443; set(self, NM(283), t207070, SITE(129370)); t207070; });
(void)({ const Value t207071 = q2_82444; set(self, NM(659), t207071, SITE(129371)); t207071; });
const Value t207072 = listOf(get(q2_82444, NM(85), SITE(129372))); Value ue_82445 = element(t207072, 0.0); Value ve_82446 = element(t207072, 1.0); const Value t207073 = listOf(get(q2_82444, NM(335), SITE(129373))); Value uf_82447 = element(t207073, 0.0); Value vf_82448 = element(t207073, 1.0);
(void)({ const Value t207074 = ue_82445; set(self, NM(3141), t207074, SITE(129374)); t207074; });
(void)({ const Value t207076 = ({ const Value t207075 = get(q2_82444, NM(1428), SITE(129375)); truthy(t207075) ? t207075 : Value(84.0); }); set(self, NM(32), t207076, SITE(129376)); t207076; });
(void)({ const double t207078 = (({ double t207077 = G.F4_3631; (t207077 * num(get(self, NM(32), SITE(129377)))); }) / num(ue_82445)); set(self, NM(298), Value(t207078), SITE(129378)); t207078; });
(void)({ const Value t207080 = listed({listed({uf_82447, vf_82448}), listed({ue_82445, ve_82446}), listed({({ const Value t207079 = get(q2_82444, NM(334), SITE(129379)); truthy(t207079) ? t207079 : Value(88.0); }), get(q2_82444, NM(152), SITE(129380))})}); set(self, NM(92), t207080, SITE(129381)); t207080; });
(void)({ const double t207083 = ({ Value t207082 = get(self, NM(298), SITE(129382)); (num(t207082) - (({ double t207081 = G.F4_3631; (t207081 * num(get(self, NM(32), SITE(129383)))); }) / 92.0)); }); set(self, NM(449), Value(t207083), SITE(129384)); t207083; });
(void)({ const Value t207085 = ({ const Value t207084 = get(q2_82444, NM(740), SITE(129385)); truthy(t207084) ? t207084 : glue({ue_82445, TX(25), ve_82446, TX(8410), add(ue_82445, Value(0.8)), TX(25), Value((num(ve_82446) - 2.4)), TX(335), add(ue_82445, Value(0.4)), TX(25), Value((num(ve_82446) - 11.0)), TX(335), Value((num(ue_82445) - 3.0)), TX(25), Value((num(ve_82446) - 20.0)), TX(335), Value((num(ue_82445) - 5.0)), TX(12741)}); }); set(self, NM(740), t207085, SITE(129386)); t207085; });
return self;
}
// function 123860
Value w13995(const Call& c) { (void)c;     const Value t207269 = listOf(c[0]); Value u_82554 = element(t207269, 0.0); Value v_82555 = element(t207269, 1.0); Value c2_82556 = element(t207269, 2.0); 
return listed({Value((num(u_82554) - 4.6)), v_82555, c2_82556});
}
// door 124421
Value w14042(const Call& c) { (void)c;     Value D9_82736 = c[0]; 
(void)({ const Value t208014 = D9_82736; ({ const Value t208015[] = {TX(12826), Value(0.4), TX(1435), Value(0.8)}; invoke(t208014, NM(330), SITE(129853), t208015, uint32_t(4)); }); });
{ double b_82737 = 3.0;
for (; (b_82737 < 60.0); (void)(b_82737 = (b_82737 + 6.0))) {
(void)({ const Value t208017 = D9_82736; ({ const Value t208018[] = {({ const Value t208019 = D9_82736; ({ const Value t208020[] = {Value(b_82737), Value(1.7), Value(0.5)}; invoke(t208019, NM(40), SITE(129854), t208020, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t208017, NM(101), SITE(129855), t208018, uint32_t(2)); }); });
} }
(void)({ const Value t208021 = D9_82736; ({ const Value t208022[] = {({ const Value t208023 = D9_82736; ({ const Value t208024[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t208023, NM(259), SITE(129856), t208024, uint32_t(5)); }); }), TX(1435)}; invoke(t208021, NM(101), SITE(129857), t208022, uint32_t(2)); }); });
(void)({ const Value t208025 = D9_82736; ({ const Value t208026[] = {TX(12827), Value(1.2), TX(22), Value(0.9), Value(2.0)}; invoke(t208025, NM(330), SITE(129858), t208026, uint32_t(5)); }); });
(void)({ const Value t208027 = D9_82736; ({ const Value t208028[] = {TX(12828), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t208027, NM(450), SITE(129859), t208028, uint32_t(4)); }); });
{ double i_82738 = 0.0;
for (; (i_82738 < 9.0); (i_82738 = (i_82738 + 1.0))) {
(void)({ const Value t208030 = D9_82736; ({ const Value t208031[] = {listed({listed({Value((8.0 + (i_82738 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_82738 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t208030, NM(330), SITE(129860), t208031, uint32_t(4)); }); });
} }
return undefined;
}
// function 125769
Value w14149(const Call& c) { Globals& G = *now_; (void)c;   const Value x_83116 = c.fn->held_()[0];  Value a2_83134 = c[0]; Value b_83135 = c[1]; Value r_83136 = c[2]; Value s2_83137 = c[3]; 
(void)({ const Value t209771 = x_83116; ({ const Value t209772[] = {add(a2_83134, r_83136), b_83135}; invoke(t209771, NM(149), SITE(130933), t209772, uint32_t(2)); }); });
(void)({ const Value t209773 = x_83116; ({ const Value t209774[] = {a2_83134, b_83135, r_83136, s2_83137, Value(0.0), Value(0.0), Value(G.TAU56_3682)}; invoke(t209773, NM(170), SITE(130934), t209774, uint32_t(7)); }); });
return undefined;
}
// gearbox 126022
Value w14203(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_3723;
}
// stand 126045
Value w14226(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand5_3715;
}
// fade 126267
Value w14261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83288 = c[0]; Value f3_83289 = c[1]; 
if (less(a2_83288, Value(0.005), 0)) {
return undefined;
}
Value x_83290 = get(self, NM(0), SITE(131069)); Value was_83291 = get(x_83290, NM(72), SITE(131070));
(void)({ const double t209966 = (num(was_83291) * Jmin(1.0, num(a2_83288))); set(x_83290, NM(72), Value(t209966), SITE(131071)); t209966; });
(void)({ const Value t209967[] = {self}; call(f3_83289, undefined, t209967, uint32_t(1)); });
(void)({ const Value t209968 = was_83291; set(x_83290, NM(72), t209968, SITE(131072)); t209968; });
return undefined;
}
// function 127234
Value w14383(const Call& c) { (void)c;     Value p3_83664 = c[0]; 
(void)({ const Value t211093 = p3_83664; ({ const Value t211094[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5419), Value(0.05)}; invoke(t211093, NM(330), SITE(131693), t211094, uint32_t(3)); }); });
(void)({ const Value t211095 = p3_83664; ({ const Value t211096[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(2404)}; invoke(t211095, NM(313), SITE(131694), t211096, uint32_t(5)); }); });
(void)({ const Value t211097 = p3_83664; ({ const Value t211098[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t211097, NM(78), SITE(131695), t211098, uint32_t(5)); }); });
return undefined;
}
// extras 129501
Value w14542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84584 = c[0]; Value v_84585 = c[1]; Value ox_84586 = c[2]; Value y_84587 = c[3]; Value k_84588 = c[4]; 
Value g_84589 = get(self, NM(2849), SITE(133859)); Value p_84590 = get(self, NM(2268), SITE(133860)); Value c2_84591 = get(self, NM(2003), SITE(133861)); Value d_84592 = get(self, NM(835), SITE(133862)); Value t_84593 = get(self, NM(916), SITE(133863)); Value kind3_84594 = get(self, NM(9), SITE(133864));
(void)({ const Value t213865 = ({ const Value t213864 = TX(51); set(x_84584, NM(126), t213864, SITE(133865)); t213864; }); set(x_84584, NM(125), t213865, SITE(133866)); t213865; });
if (truthy(({ const bool t213866 = less(get(self, NM(3186), SITE(133867)), Value(0.02), 1); !t213866 ? Value(t213866) : get(self, NM(850), SITE(133868)); }))) {
(void)({ const Value t213867 = self; ({ const Value t213868[] = {x_84584, ox_84586, y_84587, k_84588}; invoke(t213867, NM(3242), SITE(133869), t213868, uint32_t(4)); }); });
}
if (truthy(({ const bool t213869 = less(get(self, NM(1697), SITE(133870)), Value(0.02), 1); !t213869 ? Value(t213869) : get(self, NM(850), SITE(133871)); }))) {
(void)({ const Value t213870 = self; ({ const Value t213871[] = {x_84584, ox_84586, y_84587, k_84588}; invoke(t213870, NM(1704), SITE(133872), t213871, uint32_t(4)); }); });
}
if (truthy(({ const Value t213875 = ({ const Value t213874 = ({ const Value t213873 = ({ const Value t213872 = c2_84591; !truthy(t213872) ? t213872 : Value(less(get(c2_84591, NM(1739), SITE(133873)), Value(45.0), 1)); }); !truthy(t213873) ? t213873 : get(c2_84591, NM(2653), SITE(133874)); }); !truthy(t213874) ? t213874 : d_84592; }); !truthy(t213875) ? t213875 : Value(!equal(kind3_84594, TX(6681))); }))) {
{
Value s2_84597 = get(c2_84591, NM(296), SITE(133875)); Value X_84598 = add(ox_84586, Value(((num(element(d_84592, 1.0)) - 0.02) * num(k_84588)))); double Y_84599 = (num(y_84587) - ((num(get(g_84589, NM(543), SITE(133876))) * 0.8) * num(k_84588))); double r_84600 = (0.3 * num(k_84588));
(void)({ const Value t213876 = get(G.C_112, NM(59), SITE(133877)); set(x_84584, NM(146), t213876, SITE(133878)); t213876; });
(void)({ const double t213877 = 0.7; set(x_84584, NM(72), Value(t213877), SITE(133879)); t213877; });
(void)({ const double t213878 = 0.7; set(x_84584, NM(147), Value(t213878), SITE(133880)); t213878; });
(void)({ const Value t213879 = x_84584; invoke(t213879, NM(148), SITE(133881), nullptr, uint32_t(0)); });
{ double i_84601 = 0.0;
for (; (i_84601 < 6.0); (i_84601 = (i_84601 + 1.0))) {
{
double a2_84602 = ({ double t213881 = (i_84601 * 1.05); (t213881 + (num(element(s2_84597, i_84601)) * 0.4)); }); double q2_84603 = (r_84600 * (0.55 + (0.45 * std::fabs(num(element(s2_84597, Jmod((i_84601 + 2.0), 6.0)))))));
(void)({ const Value t213882 = x_84584; ({ const Value t213883[] = {X_84598, Value(Y_84599)}; invoke(t213882, NM(149), SITE(133882), t213883, uint32_t(2)); }); });
(void)({ const Value t213884 = x_84584; ({ const Value t213885[] = {add(X_84598, Value(((std::cos(a2_84602) * q2_84603) * 0.5))), Value((Y_84599 + ((std::sin(a2_84602) * q2_84603) * 0.32)))}; invoke(t213884, NM(62), SITE(133883), t213885, uint32_t(2)); }); });
(void)({ const Value t213886 = x_84584; ({ const Value t213887[] = {add(X_84598, Value((std::cos((a2_84602 + 0.25)) * q2_84603))), Value((Y_84599 + ((std::sin((a2_84602 + 0.25)) * q2_84603) * 0.55)))}; invoke(t213886, NM(62), SITE(133884), t213887, uint32_t(2)); }); });
}
} }
(void)({ const Value t213888 = x_84584; invoke(t213888, NM(150), SITE(133885), nullptr, uint32_t(0)); });
(void)({ const double t213889 = 1.0; set(x_84584, NM(72), Value(t213889), SITE(133886)); t213889; });
}
}
if (truthy(({ const Value t213891 = ({ const Value t213890 = get(self, NM(259), SITE(133887)); !truthy(t213890) ? t213890 : Value(equal(get(get(self, NM(259), SITE(133888)), NM(997), SITE(133889)), Value(2.0))); }); !truthy(t213891) ? t213891 : Value(!truthy(get(get(self, NM(259), SITE(133890)), NM(3207), SITE(133891)))); }))) {
{
Value b_84604 = get(self, NM(259), SITE(133892)); Value drop2_84605 = ({ const Value t213892[] = {Value((num(get(b_84604, NM(89), SITE(133893))) / 0.15))}; call(G.clamp18_3804, undefined, t213892, uint32_t(1)); }); double a0_84606 = ({ Value t213893 = get(self, NM(1095), SITE(133894)); (num(t213893) * (equal(get(self, NM(1962), SITE(133895)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_84607 = add(ox_84586, Value(((num(get(self, NM(1095), SITE(133896))) * 0.12) * num(k_84588)))); double y12_84608 = (num(y_84587) - (0.28 * num(k_84588))); Value x2_84609 = add(ox_84586, Value(((a0_84606 - 0.15) * num(k_84588)))); double y2_84610 = (num(y_84587) - (num(({ const Value t213894[] = {Value(0.3), get(b_84604, NM(33), SITE(133897)), drop2_84605}; call(G.mix13_3805, undefined, t213894, uint32_t(3)); })) * num(k_84588)));
(void)({ const Value t213895 = TX(678); set(x_84584, NM(126), t213895, SITE(133898)); t213895; });
for (Walk t213896(listed({listed({TX(13251), Value(0.1)}), listed({TX(13252), Value(0.07)})})); t213896.next();) { const Value t213897 = listOf(t213896.now()); Value col_84611 = element(t213897, 0.0); Value w_84612 = element(t213897, 1.0);
{
(void)({ const Value t213898 = col_84611; set(x_84584, NM(146), t213898, SITE(133899)); t213898; });
(void)({ const double t213900 = ({ double t213899 = (less(w_84612, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t213899, (num(w_84612) * num(k_84588))); }); set(x_84584, NM(147), Value(t213900), SITE(133900)); t213900; });
(void)({ const Value t213901 = x_84584; invoke(t213901, NM(148), SITE(133901), nullptr, uint32_t(0)); });
(void)({ const Value t213902 = x_84584; ({ const Value t213903[] = {x12_84607, Value(y12_84608)}; invoke(t213902, NM(149), SITE(133902), t213903, uint32_t(2)); }); });
(void)({ const Value t213904 = x_84584; ({ const Value t213905[] = {x2_84609, Value(y2_84610)}; invoke(t213904, NM(62), SITE(133903), t213905, uint32_t(2)); }); });
(void)({ const Value t213906 = x_84584; invoke(t213906, NM(150), SITE(133904), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t213907 = TX(13253); set(x_84584, NM(146), t213907, SITE(133905)); t213907; });
(void)({ const double t213908 = Jmax(1.0, (0.02 * num(k_84588))); set(x_84584, NM(147), Value(t213908), SITE(133906)); t213908; });
(void)({ const Value t213909 = x_84584; invoke(t213909, NM(148), SITE(133907), nullptr, uint32_t(0)); });
(void)({ const Value t213910 = x_84584; ({ const Value t213911[] = {x12_84607, Value((y12_84608 - (0.015 * num(k_84588))))}; invoke(t213910, NM(149), SITE(133908), t213911, uint32_t(2)); }); });
(void)({ const Value t213912 = x_84584; ({ const Value t213913[] = {x2_84609, Value((y2_84610 - (0.015 * num(k_84588))))}; invoke(t213912, NM(62), SITE(133909), t213913, uint32_t(2)); }); });
(void)({ const Value t213914 = x_84584; invoke(t213914, NM(150), SITE(133910), nullptr, uint32_t(0)); });
(void)({ const Value t213915 = TX(6245); set(x_84584, NM(49), t213915, SITE(133911)); t213915; });
(void)({ const Value t213916 = x_84584; invoke(t213916, NM(148), SITE(133912), nullptr, uint32_t(0)); });
(void)({ const Value t213917 = x_84584; ({ const Value t213918[] = {x2_84609, Value(y2_84610), Value(Jmax(1.6, (0.06 * num(k_84588)))), Value(0.0), Value(G.TAU60_3798)}; invoke(t213917, NM(162), SITE(133913), t213918, uint32_t(5)); }); });
(void)({ const Value t213919 = x_84584; invoke(t213919, NM(74), SITE(133914), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t213925 = ({ const Value t213922 = ({ const bool t213920 = ((less(get(self, NM(537), SITE(133915)), Value(1.0), 1) && !truthy(c2_84591)) && !equal(kind3_84594, TX(6681))); !t213920 ? Value(t213920) : get(self, NM(85), SITE(133916)); }); !truthy(t213922) ? t213922 : Value(less(({ const Value t213921 = get(t_84593, NM(1622), SITE(133917)); truthy(t213921) ? t213921 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t213925) ? t213925 : Value(less(({ Value t213924 = get(self, NM(321), SITE(133918)); add(t213924, Value(std::fabs(num(({ const Value t213923 = get(t_84593, NM(362), SITE(133919)); truthy(t213923) ? t213923 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_84613 = ({ const Value t213926[] = {Value(({ double t213931 = ({ Value t213930 = ({ const Value t213927 = get(t_84593, NM(362), SITE(133920)); truthy(t213927) ? t213927 : Value(0.0); }); (num(t213930) * num(({ const Value t213929 = ({ const Value t213928 = get(get(self, NM(127), SITE(133921)), NM(3231), SITE(133922)); truthy(t213928) ? t213928 : element(G.CG_3876, kind3_84594); }); truthy(t213929) ? t213929 : Value(0.52); }))); }); (t213931 / num(get(self, NM(1095), SITE(133923)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp18_3804, undefined, t213926, uint32_t(3)); }); double st4_84614 = (truthy(get(get(self, NM(127), SITE(133930)), NM(343), SITE(133931))) ? (1.0 - ({ Value t213932 = get(get(self, NM(127), SITE(133924)), NM(343), SITE(133925)); (num(t213932) / num(get(self, NM(1095), SITE(133926)))); })) : (equal(kind3_84594, TX(6682)) ? 0.64 : (equal(get(self, NM(1962), SITE(133929)), Value(1.0)) ? 0.39 : (truthy(({ const Value t213933 = G.REAR_3814; ({ const Value t213934[] = {get(self, NM(302), SITE(133927))}; invoke(t213933, NM(10), SITE(133928), t213934, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R3_84615 = ({ const Value t213935[] = {add(Value(st4_84614), move3_84613)}; call(G.clamp18_3804, undefined, t213935, uint32_t(1)); });
(void)({ const double t213936 = 2.0; set(x_84584, NM(147), Value(t213936), SITE(133932)); t213936; });
(void)({ const Value t213937 = TX(678); set(x_84584, NM(126), t213937, SITE(133933)); t213937; });
{ double i_84616 = 0.0;
for (; (i_84616 < 2.0); (i_84616 = (i_84616 + 1.0))) {
{
Value q2_84617 = (truthy(i_84616) ? Value((1.0 - num(R3_84615))) : R3_84615); Value s2_84618 = ({ Value t213939 = get(self, NM(699), SITE(133934)); element(t213939, i_84616); }); Value m3_84619 = add(ox_84586, Value((num((truthy(i_84616) ? get(g_84589, NM(473), SITE(133935)) : get(g_84589, NM(660), SITE(133936)))) * num(k_84588)))); double L2_84620 = ((num(q2_84617) * 0.8) * Jmax(num(k_84588), 11.0));
if (less(q2_84617, Value(0.02), 0)) {
continue;
}
(void)({ const Value t213940 = (equal(s2_84618, Value(2.0)) ? get(G.C_112, NM(278), SITE(133937)) : (equal(s2_84618, Value(1.0)) ? get(G.C_112, NM(58), SITE(133938)) : TX(13254))); set(x_84584, NM(146), t213940, SITE(133939)); t213940; });
(void)({ const Value t213941 = x_84584; invoke(t213941, NM(148), SITE(133940), nullptr, uint32_t(0)); });
(void)({ const Value t213942 = x_84584; ({ const Value t213943[] = {Value((num(m3_84619) - (L2_84620 * 0.5))), add(y_84587, Value(1.0))}; invoke(t213942, NM(149), SITE(133941), t213943, uint32_t(2)); }); });
(void)({ const Value t213944 = x_84584; ({ const Value t213945[] = {add(m3_84619, Value((L2_84620 * 0.5))), add(y_84587, Value(1.0))}; invoke(t213944, NM(62), SITE(133942), t213945, uint32_t(2)); }); });
(void)({ const Value t213946 = x_84584; invoke(t213946, NM(150), SITE(133943), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t213947 = TX(51); set(x_84584, NM(126), t213947, SITE(133944)); t213947; });
}
}
double f3_84595 = ({ Value t213948 = get(self, NM(350), SITE(133945)); Jmax(num(t213948), num(get(self, NM(3189), SITE(133946)))); }); Value n3_84596 = (less(get(t_84593, NM(1918), SITE(133948)), Value(0.05), 1) ? get(t_84593, NM(1918), SITE(133947)) : Value(0.0));
if (truthy(({ const bool t213949 = (f3_84595 > 0.05); t213949 ? Value(t213949) : n3_84596; }))) {
{ double j_84621 = 0.0;
for (; ({ double t213951 = j_84621; less(Value(t213951), lengthOf(get(g_84589, NM(1593), SITE(133949)), SITE(133950)), 0); }); (j_84621 = (j_84621 + 1.0))) {
{
if ((less(lengthOf(get(g_84589, NM(1593), SITE(133951)), SITE(133952)), Value(4.0), 1) && less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_84622 = ({ Value t213952 = get(g_84589, NM(1593), SITE(133953)); element(t213952, j_84621); }); double L2_84623 = ({ double t213954 = (({ double t213953 = ((f3_84595 * 0.55) + (num(n3_84596) * 0.7)); (t213953 * (0.7 + (0.5 * num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_84588), 12.0)); (t213954 * (less(lengthOf(get(g_84589, NM(1593), SITE(133954)), SITE(133955)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W6_84624 = Jmax(1.2, (0.05 * num(k_84588)));
(void)({ const Value t213955 = x_84584; invoke(t213955, NM(54), SITE(133956), nullptr, uint32_t(0)); });
(void)({ const Value t213956 = self; ({ const Value t213957[] = {get(q2_84622, NM(0), SITE(133957)), get(q2_84622, NM(33), SITE(133958))}; invoke(t213956, NM(906), SITE(133959), t213957, uint32_t(2)); }); });
(void)({ const Value t213958 = x_84584; ({ const Value t213959[] = {add(ox_84586, Value((num(get(self, NM(1724), SITE(133960))) * num(k_84588)))), Value((num(y_84587) - (num(get(self, NM(3162), SITE(133961))) * num(k_84588))))}; invoke(t213958, NM(120), SITE(133962), t213959, uint32_t(2)); }); });
if (equal(kind3_84594, TX(1298))) {
(void)({ const Value t213960 = x_84584; ({ const Value t213961[] = {Value((M_PI / 2.0))}; invoke(t213960, NM(124), SITE(133963), t213961, uint32_t(1)); }); });
}
{ double i_84625 = 0.0;
for (; (i_84625 < 2.0); (i_84625 = (i_84625 + 1.0))) {
{
double l_84626 = (L2_84623 * (truthy(i_84625) ? 0.55 : 1.0));
(void)({ const Value t213963 = (truthy(n3_84596) ? (truthy(i_84625) ? TX(13255) : get(G.C_112, NM(876), SITE(133964))) : (truthy(i_84625) ? TX(1472) : ((f3_84595 > 0.6) ? get(G.C_112, NM(1475), SITE(133965)) : get(G.C_112, NM(58), SITE(133966))))); set(x_84584, NM(146), t213963, SITE(133967)); t213963; });
(void)({ const double t213964 = (truthy(i_84625) ? 1.0 : 1.3); set(x_84584, NM(147), Value(t213964), SITE(133968)); t213964; });
(void)({ const Value t213965 = x_84584; invoke(t213965, NM(148), SITE(133969), nullptr, uint32_t(0)); });
(void)({ const Value t213966 = x_84584; ({ const Value t213967[] = {Value((-1.0)), Value((-W6_84624))}; invoke(t213966, NM(149), SITE(133970), t213967, uint32_t(2)); }); });
(void)({ const Value t213968 = x_84584; ({ const Value t213969[] = {Value(((-l_84626) * 0.55)), Value(((-W6_84624) * 1.8)), Value((-l_84626)), Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * W6_84624))}; invoke(t213968, NM(157), SITE(133971), t213969, uint32_t(4)); }); });
(void)({ const Value t213970 = x_84584; ({ const Value t213971[] = {Value(((-l_84626) * 0.55)), Value((W6_84624 * 1.8)), Value((-1.0)), Value(W6_84624)}; invoke(t213970, NM(157), SITE(133972), t213971, uint32_t(4)); }); });
(void)({ const Value t213972 = x_84584; invoke(t213972, NM(150), SITE(133973), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t213973 = x_84584; invoke(t213973, NM(61), SITE(133974), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(537), SITE(133975)), Value(1.0), 1) && !truthy(c2_84591)) && !truthy(get(self, NM(847), SITE(133976))))) {
(void)({ const Value t213974 = self; ({ const Value t213975[] = {x_84584, ox_84586, y_84587, k_84588}; invoke(t213974, NM(622), SITE(133977), t213975, uint32_t(4)); }); });
}
if (truthy(get(self, NM(3179), SITE(133978)))) {
(void)({ const Value t213976 = self; ({ const Value t213977[] = {x_84584, ox_84586, y_84587, k_84588}; invoke(t213976, NM(976), SITE(133979), t213977, uint32_t(4)); }); });
}
return undefined;
}
// follow 130142
Value w14588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_84879 = c[0]; Value along3_84880 = c[1]; Value dt_84881 = c[2]; 
Value c2_84882 = get(f3_84879, NM(2003), SITE(134621)); Value p_84883 = get(self, NM(702), SITE(134622)); Value C3_84884 = get(self, NM(127), SITE(134623)); Value ps_84885 = get(f3_84879, NM(2268), SITE(134624)); bool bike_84886 = equal(get(C3_84884, NM(9), SITE(134625)), TX(1239));
(void)({ const Value t214756 = f3_84879; set(self, NM(623), t214756, SITE(134626)); t214756; });
(void)({ const Value t214758 = ({ const Value t214757 = get(f3_84879, NM(1219), SITE(134627)); truthy(t214757) ? t214757 : Value(0.0); }); set(self, NM(1219), t214758, SITE(134628)); t214758; });
(void)({ const Value t214759 = global(NM(2), SITE(134629)); ({ const Value t214760[] = {p_84883, G.REST2_3890}; invoke(t214759, NM(542), SITE(134630), t214760, uint32_t(2)); }); });
if (truthy(c2_84882)) {
{
if (!equal(get(self, NM(9), SITE(134631)), TX(2523))) {
{
(void)({ const Value t214761 = TX(2523); set(self, NM(9), t214761, SITE(134632)); t214761; });
(void)({ const Value t214762 = get(c2_84882, NM(296), SITE(134633)); set(self, NM(296), t214762, SITE(134634)); t214762; });
(void)({ const double t214763 = (less(get(f3_84879, NM(1099), SITE(134636)), Value(0.0), 1) ? (less(element(get(c2_84882, NM(296), SITE(134635)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1099), Value(t214763), SITE(134637)); t214763; });
}
}
if ((less(get(f3_84879, NM(1099), SITE(134638)), Value(0.0), 1) && !truthy(get(self, NM(1099), SITE(134639))))) {
(void)({ const double t214764 = (less(element(get(c2_84882, NM(296), SITE(134640)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1099), Value(t214764), SITE(134641)); t214764; });
}
(void)({ const Value t214765 = get(c2_84882, NM(89), SITE(134642)); set(self, NM(89), t214765, SITE(134643)); t214765; });
(void)({ const Value t214766 = get(c2_84882, NM(1135), SITE(134644)); set(self, NM(1135), t214766, SITE(134645)); t214766; });
(void)({ const Value t214767 = c2_84882; set(self, NM(1060), t214767, SITE(134646)); t214767; });
(void)({ const Value t214768 = along3_84880; set(p_84883, NM(482), t214768, SITE(134647)); t214768; });
(void)({ const Value t214770 = ({ const Value t214769 = get(c2_84882, NM(101), SITE(134648)); truthy(t214769) ? t214769 : Value(0.0); }); set(p_84883, NM(1738), t214770, SITE(134649)); t214770; });
(void)({ const Value t214771 = self; ({ const Value t214772[] = {p_84883, get(c2_84882, NM(89), SITE(134650)), get(c2_84882, NM(1135), SITE(134651)), Value((-num(get(ps_84885, NM(123), SITE(134652))))), ({ const Value t214773 = get(ps_84885, NM(3173), SITE(134653)); truthy(t214773) ? t214773 : Value(0.0); }), ({ const Value t214774 = get(c2_84882, NM(2692), SITE(134654)); truthy(t214774) ? t214774 : Value(0.0); })}; invoke(t214771, NM(95), SITE(134655), t214772, uint32_t(6)); }); });
(void)({ const bool t214776 = (truthy(({ const bool t214775 = bike_84886; !t214775 ? Value(t214775) : get(c2_84882, NM(1838), SITE(134660)); })) ? less(get(c2_84882, NM(89), SITE(134656)), Value(1.5), 1) : (less(lengthOf(get(f3_84879, NM(315), SITE(134657)), SITE(134658)), Value(0.0), 1) || less(get(c2_84882, NM(89), SITE(134659)), Value(3.2), 1))); set(self, NM(277), Value(t214776), SITE(134661)); t214776; });
return undefined;
}
}
(void)({ const Value t214777 = null; set(self, NM(1060), t214777, SITE(134662)); t214777; });
Value w_84887 = ({ const Value t214778 = get(ps_84885, NM(1067), SITE(134663)); truthy(t214778) ? t214778 : Value(0.0); });
if (less(w_84887, Value(0.003), 1)) {
(void)({ const Value t214779 = self; ({ const Value t214780[] = {p_84883, w_84887, get(C3_84884, NM(660), SITE(134664))}; invoke(t214779, NM(109), SITE(134665), t214780, uint32_t(3)); }); });
}
if (truthy(({ const Value t214781 = get(f3_84879, NM(1939), SITE(134666)); !truthy(t214781) ? t214781 : Value(less(get(f3_84879, NM(321), SITE(134667)), Value(2.0), 1)); }))) {
{
Value b_84889 = get(f3_84879, NM(1939), SITE(134668)); double a2_84890 = ({ double t214783 = (0.055 * num(({ const Value t214782[] = {Value((num(get(f3_84879, NM(321), SITE(134669))) / 28.0))}; call(G.clamp19_3882, undefined, t214782, uint32_t(1)); }))); (t214783 * std::exp(((-num(get(b_84889, NM(89), SITE(134670)))) * 1.0))); }); double q2_84891 = (({ Value t214784 = get(b_84889, NM(89), SITE(134671)); (num(t214784) * G.TAU61_3885); }) * 1.05);
(void)({ const double t214785 = (a2_84890 * std::sin(q2_84891)); set(p_84883, NM(828), Value(t214785), SITE(134672)); t214785; });
(void)({ const double t214786 = ((((-1.9) * a2_84890) * std::sin((q2_84891 - 0.9))) - (((1.9 * a2_84890) * std::sin(0.9)) * std::exp(((-num(get(b_84889, NM(89), SITE(134673)))) * 3.0)))); set(p_84883, NM(301), Value(t214786), SITE(134674)); t214786; });
(void)({ const double t214788 = ((num(({ const Value t214787 = get(ps_84885, NM(3174), SITE(134675)); truthy(t214787) ? t214787 : Value(0.0); })) * 0.5) + ((a2_84890 * 0.5) * std::sin((q2_84891 + 0.6)))); set(p_84883, NM(652), Value(t214788), SITE(134676)); t214788; });
(void)({ const Value t214789 = p_84883; const Value t214791 = get(t214789, NM(104), SITE(134677)); const double t214792 = (num(t214791) - (num(({ const Value t214793 = get(ps_84885, NM(3174), SITE(134678)); truthy(t214793) ? t214793 : Value(0.0); })) * 0.5)); set(t214789, NM(104), Value(t214792), SITE(134679)); t214792; });
(void)({ const Value t214794 = TX(6246); set(self, NM(9), t214794, SITE(134680)); t214794; });
(void)({ const Value t214795 = get(b_84889, NM(89), SITE(134681)); set(self, NM(89), t214795, SITE(134682)); t214795; });
}
} else {
{
(void)({ const Value t214796 = (truthy(get(f3_84879, NM(1884), SITE(134684))) ? TX(1121) : (truthy(get(f3_84879, NM(259), SITE(134683))) ? TX(13275) : TX(26))); set(self, NM(9), t214796, SITE(134685)); t214796; });
(void)({ const Value t214797 = (truthy(get(f3_84879, NM(1884), SITE(134691))) ? get(get(f3_84879, NM(1884), SITE(134686)), NM(89), SITE(134687)) : (truthy(get(f3_84879, NM(259), SITE(134690))) ? get(get(f3_84879, NM(259), SITE(134688)), NM(89), SITE(134689)) : Value((-1.0)))); set(self, NM(89), t214797, SITE(134692)); t214797; });
}
}
Value M6_84888 = ({ const Value t214799 = self; Value t214798 = get(t214799, NM(1559), SITE(134693)); if (!truthy(t214798)) { t214798 = construct(G.Loose_2156, nullptr, uint32_t(0)); set(t214799, NM(1559), t214798, SITE(134694)); } t214798; });
if (truthy(({ const Value t214803 = ({ const Value t214802 = ({ const Value t214801 = ({ const Value t214800 = get(f3_84879, NM(259), SITE(134695)); !truthy(t214800) ? t214800 : Value(equal(get(get(f3_84879, NM(259), SITE(134696)), NM(997), SITE(134697)), Value(2.0))); }); !truthy(t214801) ? t214801 : Value(!truthy(get(get(f3_84879, NM(259), SITE(134698)), NM(3207), SITE(134699)))); }); !truthy(t214802) ? t214802 : Value(less(get(get(f3_84879, NM(259), SITE(134700)), NM(89), SITE(134701)), Value(3.0), 0)); }); !truthy(t214803) ? t214803 : Value(less(get(f3_84879, NM(321), SITE(134702)), Value(1.5), 1)); }))) {
{ Value i_84892 = ({ const Value t214805 = M6_84888; ({ const Value t214806[] = {Value(0.0), Value((60.0 * num(({ const Value t214807[] = {Value((num(get(f3_84879, NM(321), SITE(134703))) / 20.0))}; call(G.clamp19_3882, undefined, t214807, uint32_t(1)); })))), dt_84881}; invoke(t214805, NM(2597), SITE(134704), t214806, uint32_t(3)); }); });
for (; truthy(({ const double t214808 = num(i_84892); i_84892 = Value((t214808 - 1.0)); t214808; })); ) {
(void)({ const Value t214809 = M6_84888; ({ const Value t214810[] = {Value(({ double t214813 = (num(get(f3_84879, NM(442), SITE(134705))) - 0.2); (t214813 - (num(({ const Value t214811[] = {({ Value t214812 = get(M6_84888, NM(2845), SITE(134706)); add(t214812, i_84892); })}; call(G.rand_3888, undefined, t214811, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t214816 = get(f3_84879, NM(321), SITE(134707)); (num(t214816) * (0.55 + (0.4 * num(({ const Value t214814[] = {({ double t214815 = (num(get(M6_84888, NM(2845), SITE(134708))) * 3.0); add(Value(t214815), i_84892); })}; call(G.rand_3888, undefined, t214814, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t214817[] = {({ double t214818 = (num(get(M6_84888, NM(2845), SITE(134709))) * 7.0); add(Value(t214818), i_84892); })}; call(G.rand_3888, undefined, t214817, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t214819[] = {({ double t214820 = (num(get(M6_84888, NM(2845), SITE(134710))) * 5.0); add(Value(t214820), i_84892); })}; call(G.rand_3888, undefined, t214819, uint32_t(1)); })))))}; invoke(t214809, NM(2854), SITE(134711), t214810, uint32_t(5)); }); });
} }
}
(void)({ const double t214821 = 0.0; set(M6_84888, NM(398), Value(t214821), SITE(134712)); t214821; });
(void)({ const Value t214822 = get(f3_84879, NM(2849), SITE(134713)); set(M6_84888, NM(2849), t214822, SITE(134714)); t214822; });
(void)({ const Value t214823 = M6_84888; ({ const Value t214824[] = {dt_84881}; invoke(t214823, NM(2424), SITE(134715), t214824, uint32_t(1)); }); });
(void)({ const double t214825 = 0.0; set(self, NM(1135), Value(t214825), SITE(134716)); t214825; });
(void)({ const bool t214826 = false; set(self, NM(277), Value(t214826), SITE(134717)); t214826; });
return undefined;
}
// lost 130868
Value w14634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_85329 = c[0]; 
(void)({ const Value t215775 = ({ const Value t215773 = ({ const Value t215772 = get(self, NM(1792), SITE(135541)); truthy(t215772) ? t215772 : Value(array()); }); ({ const Value t215774[] = {Value(function(w14635, "", 1, {now3_85329}, 2))}; invoke(t215773, NM(4), SITE(135542), t215774, uint32_t(1)); }); }); set(self, NM(1792), t215775, SITE(135543)); t215775; });
(void)({ const Value t215776 = get(self, NM(1792), SITE(135544)); ({ const Value t215777[] = {now3_85329}; invoke(t215776, NM(5), SITE(135545), t215777, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1792), SITE(135546)), SITE(135547)), Value(2.0), 1)) {
(void)({ const Value t215778 = TX(13277); set(self, NM(1993), t215778, SITE(135548)); t215778; });
}
return undefined;
}
// up 130877
Value w14637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_85331 = c[0]; Value box10_85332 = c[1]; 
Value cv_85333 = get(get(self, NM(1361), SITE(135554)), NM(726), SITE(135555)); Value key7_85334 = glue({get(box10_85332, NM(0), SITE(135556)), TX(25), get(box10_85332, NM(33), SITE(135557)), TX(25), get(box10_85332, NM(32), SITE(135558)), TX(25), get(box10_85332, NM(103), SITE(135559)), TX(25), global(NM(34), SITE(135560)), TX(25), global(NM(35), SITE(135561)), TX(25), get(get(self, NM(1361), SITE(135562)), NM(37), SITE(135563))});
if (!equal(get(cv_85333, NM(3263), SITE(135564)), el2_85331)) {
{
(void)({ const Value t215784 = el2_85331; ({ const Value t215785[] = {cv_85333}; invoke(t215784, NM(1286), SITE(135565), t215785, uint32_t(1)); }); });
(void)({ const Value t215786 = cv_85333; set(self, NM(2155), t215786, SITE(135566)); t215786; });
(void)({ const Value t215787 = TX(26); set(self, NM(2692), t215787, SITE(135567)); t215787; });
}
}
if (truthy(({ const bool t215792 = equal(key7_85334, get(self, NM(2692), SITE(135568))); !t215792 ? Value(t215792) : Value(Jmod(({ const Value t215788 = self; const Value t215790 = get(t215788, NM(3264), SITE(135569)); const double t215791 = (num(t215790) + 1.0); set(t215788, NM(3264), Value(t215791), SITE(135570)); t215791; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t215793 = key7_85334; set(self, NM(2692), t215793, SITE(135571)); t215793; });
(void)({ const double t215794 = 0.0; set(self, NM(3264), Value(t215794), SITE(135572)); t215794; });
Value S37_85335 = get(cv_85333, NM(46), SITE(135573)); Value set7_85336 = Value(function(w14638, "set7", 2, {S37_85335, self}, 2)); Value c2_85337 = ({ const Value t215795[] = {el2_85331}; call(global(NM(2276), SITE(135574)), undefined, t215795, uint32_t(1)); }); bool stay_85338 = equal(get(c2_85337, NM(3265), SITE(135575)), TX(13278)); Value r_85339 = ({ const bool t215797 = stay_85338; !t215797 ? Value(t215797) : ({ const Value t215796 = el2_85331; invoke(t215796, NM(36), SITE(135576), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t215799; t215799 = ({ const Value t215800 = get(self, NM(2960), SITE(135577)); if (t215800.none()) goto L215798; get(t215800, NM(726), SITE(135578)); }); L215798: t215799; }), cv_85333)) {
(void)({ const Value t215801 = made(SHAPE(2023), {cv_85333}); set(self, NM(2960), t215801, SITE(135579)); t215801; });
}
(void)({ Value t215803 = get(cv_85333, NM(2224), SITE(135581)); ({ const Value t215802 = get(el2_85331, NM(1), SITE(135580)); set(t215803, NM(84), t215802, SITE(135582)); t215802; }); });
if ((equal(get(c2_85337, NM(3265), SITE(135583)), TX(13279)) && !equal(get(get(el2_85331, NM(46), SITE(135584)), NM(3266), SITE(135585)), TX(33)))) {
{
(void)({ const Value t215804 = TX(33); set(get(el2_85331, NM(46), SITE(135586)), NM(3266), t215804, SITE(135587)); t215804; });
(void)({ const Value t215805 = el2_85331; set(self, NM(277), t215805, SITE(135588)); t215805; });
}
}
(void)({ const Value t215806[] = {TX(13280), (stay_85338 ? TX(13278) : TX(13281))}; call(set7_85336, undefined, t215806, uint32_t(2)); });
(void)({ const Value t215807[] = {TX(13282), get(c2_85337, NM(3266), SITE(135589))}; call(set7_85336, undefined, t215807, uint32_t(2)); });
(void)({ const Value t215808[] = {TX(13283), TX(341)}; call(set7_85336, undefined, t215808, uint32_t(2)); });
(void)({ const Value t215809[] = {TX(35), add(({ Value t215810 = (stay_85338 ? get(r_85339, NM(37), SITE(135590)) : get(el2_85331, NM(3267), SITE(135591))); add(t215810, get(box10_85332, NM(0), SITE(135592))); }), TX(31))}; call(set7_85336, undefined, t215809, uint32_t(2)); });
(void)({ const Value t215811[] = {TX(4732), add(({ Value t215812 = (stay_85338 ? get(r_85339, NM(38), SITE(135593)) : get(el2_85331, NM(3268), SITE(135594))); add(t215812, get(box10_85332, NM(33), SITE(135595))); }), TX(31))}; call(set7_85336, undefined, t215811, uint32_t(2)); });
(void)({ const Value t215813[] = {TX(4654), add(get(box10_85332, NM(32), SITE(135596)), TX(31))}; call(set7_85336, undefined, t215813, uint32_t(2)); });
(void)({ const Value t215814[] = {TX(4655), add(get(box10_85332, NM(103), SITE(135597)), TX(31))}; call(set7_85336, undefined, t215814, uint32_t(2)); });
(void)({ const Value t215815[] = {TX(13284), (truthy(get(get(self, NM(1361), SITE(135598)), NM(37), SITE(135599))) ? TX(13285) : TX(341))}; call(set7_85336, undefined, t215815, uint32_t(2)); });
return undefined;
}
// busy 131078
Value w14658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2108), SITE(135947)), NM(900), SITE(135948));
}
// mood 131163
Value w14668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85469 = c[0]; Value dt_85470 = c[1]; 
double u_85471 = Jmin(1.0, ({ Value t216245 = ({ const Value t216240 = get(t_85469, NM(1621), SITE(136087)); truthy(t216240) ? t216240 : Value(0.0); }); (num(t216245) / num(({ const Value t216244 = ({ Value t216242; t216242 = ({ const Value t216243 = get(self, NM(1413), SITE(136088)); if (t216243.none()) goto L216241; get(t216243, NM(1609), SITE(136089)); }); L216241: t216242; }); truthy(t216244) ? t216244 : Value(402.0); }))); })); double to_85472 = ((less(get(t_85469, NM(1622), SITE(136092)), Value(4.0), 3) || equal(get(t_85469, NM(1622), SITE(136093)), Value(3.0))) ? 0.95 : (equal(get(t_85469, NM(1622), SITE(136091)), Value(2.0)) ? (0.45 + (0.4 * u_85471)) : (equal(get(t_85469, NM(1622), SITE(136090)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t216252 = ({ Value t216251 = ({ const Value t216246 = get(self, NM(2149), SITE(136094)); !t216246.none() ? t216246 : Value(0.16); }); add(t216251, Value(({ double t216250 = (to_85472 - num(({ const Value t216247 = get(self, NM(2149), SITE(136095)); !t216247.none() ? t216247 : Value(0.16); }))); (t216250 * (1.0 - std::exp(({ double t216249 = (-num(dt_85470)); (t216249 * (less(Value(to_85472), ({ const Value t216248 = get(self, NM(2149), SITE(136096)); !t216248.none() ? t216248 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(2149), t216252, SITE(136097)); t216252; });
return get(self, NM(2149), SITE(136098));
}
// show3 131739
Value w14738(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_85707 = c.fn->held_()[0]; const Value at11_85706 = c.fn->held_()[1]; const Value beside4_85708 = c.fn->held_()[2];  Value d_85716 = c[0]; 
if (truthy(element(side7_85707, d_85716))) {
return undefined;
}
Value c2_85717 = ({ const Value t217027 = global(NM(30), SITE(136905)); ({ const Value t217028[] = {TX(453)}; invoke(t217027, NM(721), SITE(136906), t217028, uint32_t(1)); }); });
(void)({ Value t217030 = get(c2_85717, NM(46), SITE(136907)); ({ const Value t217029 = add(Value((num(d_85716) * 108.0)), TX(4424)); set(t217030, NM(37), t217029, SITE(136908)); t217029; }); });
(void)({ const Value t217031 = call(at11_85706, undefined, nullptr, uint32_t(0)); ({ const Value t217032[] = {c2_85717}; invoke(t217031, NM(2208), SITE(136909), t217032, uint32_t(1)); }); });
const Value t217033 = get(self, NM(3282), SITE(136910)); needObject(t217033); Value cars6_85718 = get(t217033, NM(1371), SITE(136911)); Value i_85719 = ({ const Value t217034[] = {d_85716}; call(beside4_85708, undefined, t217034, uint32_t(1)); });
(void)({ const Value t217035 = G.U_106; ({ const Value t217036[] = {null, element(cars6_85718, i_85719)}; invoke(t217035, NM(328), SITE(136912), t217036, uint32_t(2)); }); });
(void)({ const Value t217037 = self; ({ const Value t217038[] = {c2_85717, i_85719}; invoke(t217037, NM(301), SITE(136913), t217038, uint32_t(2)); }); });
(void)({ const Value t217039 = G.U_106; ({ const Value t217040[] = {null, element(cars6_85718, get(self, NM(302), SITE(136914)))}; invoke(t217039, NM(328), SITE(136915), t217040, uint32_t(2)); }); });
(void)({ const Value t217041 = c2_85717; put(side7_85707, d_85716, t217041); t217041; });
return undefined;
}
// end 131770
Value w14742(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_85696 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_85702 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way2_85704 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_85699 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W6_85703 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_85700 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside4_85708 = c.fn->held_()[6]; const Value settle3_85712 = c.fn->held_()[7]; Box* land_85705 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at11_85706 = c.fn->held_()[9]; const Value side7_85707 = c.fn->held_()[10];  Value keep4_85726 = c[0]; 
(void)(id_85696->v = null);
if (!truthy(on13_85702->v)) {
return undefined;
}
(void)(on13_85702->v = Value(false));
double d_85727 = num((truthy(({ const Value t217053 = ({ const Value t217050 = keep4_85726; !truthy(t217050) ? t217050 : way2_85704->v; }); !truthy(t217053) ? t217053 : Value((({ double t217051 = std::fabs(num(dx_85699->v)); (t217051 > (num(W6_85703->v) * 0.28)); }) || ((std::fabs(num(vx_85700->v)) > 0.35) && (({ Value t217052 = vx_85700->v; (num(t217052) * num(dx_85699->v)); }) > 0.0)))); })) ? way2_85704->v : Value(0.0))); Value to_85728 = (truthy(d_85727) ? ({ const Value t217054[] = {Value(d_85727)}; call(beside4_85708, undefined, t217054, uint32_t(1)); }) : Value((-1.0))); double ms_85729 = (equal(({ Value t217056; t217056 = ({ const Value t217057 = get(self, NM(3282), SITE(136925)); const Value t217058 = get(t217057, NM(2230), SITE(136926)); if (t217058.none()) goto L217055; call(t217058, t217057, nullptr, uint32_t(0)); }); L217055: t217056; }), Value(false)) ? 0.0 : 200.0);
(void)f14739((((-d_85727) * num(W6_85703->v)) * 1.08), ms_85729, at11_85706);
Value f3_85730 = Value(function(w14743, "f3", 0, {Value(d_85727), to_85728, side7_85707, at11_85706, self}, 2));
(void)(land_85705->v = made(SHAPE(2057), {f3_85730, ({ const Value t217059[] = {settle3_85712, Value(ms_85729)}; call(global(NM(1008), SITE(136927)), undefined, t217059, uint32_t(2)); })}));
return undefined;
}
// function 133253
Value w14933(const Call& c) { Globals& G = *now_; (void)c;     Value e_86230 = c[0]; 
return Value(({ double t219314 = ({ Value t219311 = ({ const Value t219309[] = {e_86230, TX(7369)}; call(G.at9_3969, undefined, t219309, uint32_t(2)); }); (num(t219311) * num(({ Value t219310 = get(e_86230, NM(437), SITE(139021)); add(t219310, Value((0.5 * num(get(e_86230, NM(3414), SITE(139022)))))); }))); }); (t219314 * num(({ const Value t219312 = e_86230; ({ const Value t219313[] = {Value(95.0), Value(215.0)}; invoke(t219312, NM(510), SITE(139023), t219313, uint32_t(2)); }); }))); }));
}
// function 133373
Value w15044(const Call& c) { Globals& G = *now_; (void)c;     Value e_86341 = c[0]; 
return Value((({ double t220123 = ({ Value t220121 = ({ const Value t220118 = e_86341; ({ const Value t220119[] = {Value(800.0)}; invoke(t220118, NM(346), SITE(139391), t220119, uint32_t(1)); }); }); (num(t220121) * num(({ Value t220120 = get(e_86341, NM(389), SITE(139392)); add(t220120, get(e_86341, NM(3414), SITE(139393))); }))); }); (t220123 * (truthy(({ const Value t220122[] = {e_86341, TX(15), TX(2144), TX(13505)}; call(G.at9_3969, undefined, t220122, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 133626
Value w15230(const Call& c) { (void)c;     Value e_86535 = c[0]; 
return Value((({ Value t221236 = ({ const Value t221232 = e_86535; ({ const Value t221233[] = {TX(337), TX(13503), TX(253)}; invoke(t221232, NM(6), SITE(139975), t221233, uint32_t(3)); }); }); (num(t221236) * num(({ const Value t221234 = e_86535; ({ const Value t221235[] = {Value(0.0), Value(5.0)}; invoke(t221234, NM(493), SITE(139976), t221235, uint32_t(2)); }); }))); }) * 0.7));
}
// gem 134107
Value w15330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86811 = c[0]; 
Value t_86812 = get(self, NM(89), SITE(140943)); Value e_86813 = get(self, NM(284), SITE(140944));
if (truthy(({ const Value t222381 = ({ const bool t222380 = less(get(self, NM(636), SITE(140945)), Value(1.0), 0); t222380 ? Value(t222380) : get(o_86811, NM(2178), SITE(140946)); }); truthy(t222381) ? t222381 : get(e_86813, NM(569), SITE(140947)); }))) {
{
(void)({ const Value t222382 = null; set(self, NM(3423), t222382, SITE(140948)); t222382; });
return undefined;
}
}
if (equal(get(self, NM(3423), SITE(140949)), null)) {
(void)({ const Value t222386 = ({ Value t222385 = add(add(t_86812, Value(Jmax(0.0, (num(add(({ const Value t222383 = get(self, NM(3446), SITE(140950)); !t222383.none() ? t222383 : Value((-1000000000.0)); }), Value(420.0))) - num(t_86812))))), Value(280.0)); add(t222385, Value((300.0 * num(({ const Value t222384 = self; invoke(t222384, NM(1282), SITE(140951), nullptr, uint32_t(0)); }))))); }); set(self, NM(3423), t222386, SITE(140952)); t222386; });
}
if (less(t_86812, get(self, NM(3423), SITE(140953)), 0)) {
return undefined;
}
Value W6_86814 = Value(array());
Value sum5_86815 = Value(0.0);
for (Keys t222387(G.VOX_3995); t222387.next();) { Value v_86817 = t222387.now();
if (truthy(({ const Value t222391 = get(element(element(G.VOX_3995, v_86817), 7.0), NM(3435), SITE(140954)); !truthy(t222391) ? t222391 : Value(((num(t_86812) - num(({ const Value t222390 = ({ const Value t222388 = get(self, NM(37), SITE(140955)); ({ const Value t222389[] = {v_86817}; invoke(t222388, NM(325), SITE(140956), t222389, uint32_t(1)); }); }); !t222390.none() ? t222390 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_86818 = ({ const Value t222392 = self; ({ const Value t222393[] = {v_86817}; invoke(t222392, NM(1776), SITE(140957), t222393, uint32_t(1)); }); });
if (less(w_86818, Value(0.1), 1)) {
{
(void)({ const Value t222394 = W6_86814; ({ const Value t222395[] = {listed({v_86817, w_86818})}; invoke(t222394, NM(5), SITE(140958), t222395, uint32_t(1)); }); });
(void)(sum5_86815 = add(sum5_86815, w_86818));
}
}
}
}
}
(void)({ const Value t222397 = add(t_86812, Value((truthy(lengthOf(W6_86814, SITE(140960))) ? (420.0 + (480.0 * num(({ const Value t222396 = self; invoke(t222396, NM(1282), SITE(140959), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3423), t222397, SITE(140961)); t222397; });
if (!truthy(lengthOf(W6_86814, SITE(140962)))) {
return undefined;
}
double q2_86816 = ({ Value t222399 = ({ const Value t222398 = self; invoke(t222398, NM(1282), SITE(140963), nullptr, uint32_t(0)); }); (num(t222399) * num(sum5_86815)); });
for (Walk t222400(W6_86814); t222400.next();) { const Value t222401 = listOf(t222400.now()); Value v_86819 = element(t222401, 0.0); Value w_86820 = element(t222401, 1.0);
if (((q2_86816 = (q2_86816 - num(w_86820))) <= 0.0)) {
{
(void)({ const Value t222402 = get(self, NM(37), SITE(140964)); ({ const Value t222403[] = {v_86819, t_86812}; invoke(t222402, NM(328), SITE(140965), t222403, uint32_t(2)); }); });
(void)({ const Value t222404 = t_86812; set(self, NM(3446), t222404, SITE(140966)); t222404; });
(void)({ const Value t222405 = self; ({ const Value t222406[] = {v_86819, Value(1.0)}; invoke(t222405, NM(42), SITE(140967), t222406, uint32_t(2)); }); });
(void)({ Value t222408; t222408 = ({ const Value t222409 = self; const Value t222410 = get(t222409, NM(1802), SITE(140968)); if (t222410.none()) goto L222407; ({ const Value t222411[] = {made(SHAPE(2099), {t_86812, v_86819})}; call(t222410, t222409, t222411, uint32_t(1)); }); }); L222407: t222408; });
break;
}
}
}
return undefined;
}
// warm 134376
Value w15355(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L2_86908 = c[0]; 
return ({ const Value t222761 = self; ({ const Value t222762[] = {L2_86908}; invoke(t222761, NM(622), SITE(141325), t222762, uint32_t(1)); }); });
}
// function 134507
Value w15371(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_86972 = c.fn->held_()[0]; const Value what_86966 = c.fn->held_()[1];  Value k2_86978 = c[0]; 
return Value((less(lengthOf(all6_86972, SITE(141582)), Value(2.0), 0) || !equal(k2_86978, ({ Value t223061; t223061 = ({ const Value t223062 = get(self, NM(1784), SITE(141583)); if (t223062.none()) goto L223060; element(t223062, what_86966); }); L223060: t223061; }))));
}
// function 134838
Value w15405(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_87102 = c.fn->held_()[0];   
(void)({ const bool t223533 = true; set(b_87102, NM(1993), Value(t223533), SITE(142034)); t223533; });
(void)({ const Value t223534 = self; ({ const Value t223535[] = {b_87102, Value(0.5)}; invoke(t223534, NM(3469), SITE(142035), t223535, uint32_t(2)); }); });
return undefined;
}
// function 135724
Value w15498(const Call& c) { (void)c;   const Value d_87494 = c.fn->held_()[0]; const Value more7_87471 = c.fn->held_()[1]; const Value who4_87491 = c.fn->held_()[2]; const Value all6_87496 = c.fn->held_()[3];  Value f3_87502 = c[0]; Value n3_87503 = c[1]; 
return ({ const Value t224797 = ({ const Value t224792 = ({ const Value t224791 = get(d_87494, NM(2831), SITE(143260)); truthy(t224791) ? t224791 : Value(array()); }); ({ const Value t224793[] = {add(n3_87503, Value(1.0))}; invoke(t224792, NM(401), SITE(143261), t224793, uint32_t(1)); }); }); truthy(t224797) ? t224797 : ({ const Value t224794 = more7_87471; ({ const Value t224795[] = {listed({who4_87491, f3_87502, f15495(add(n3_87503, Value(1.0)), all6_87496), ({ const Value t224796 = get(d_87494, NM(1535), SITE(143262)); truthy(t224796) ? t224796 : Value(24000.0); })})}; invoke(t224794, NM(5), SITE(143263), t224795, uint32_t(1)); }); }); });
}
// function 135780
Value w15514(const Call& c) { (void)c;     Value w_87555 = c[0]; 
return Value(equal(Value(kindOf(w_87555)), TX(40)));
}
// put 137860
Value w15685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88507 = c[0]; Value v_88508 = c[1]; 
if (truthy(({ const bool t227660 = (equal(k_88507, TX(1978)) && !equal(v_88508, get(get(self, NM(328), SITE(145822)), NM(287), SITE(145823)))); !t227660 ? Value(t227660) : get(self, NM(308), SITE(145824)); }))) {
(void)({ const Value t227661 = self; ({ const Value t227662[] = {Value(true)}; invoke(t227661, NM(54), SITE(145825), t227662, uint32_t(1)); }); });
}
(void)({ const Value t227663 = v_88508; put(get(self, NM(328), SITE(145826)), k_88507, t227663); t227663; });
(void)({ const Value t227664 = get(get(self, NM(3282), SITE(145827)), NM(1642), SITE(145828)); ({ const Value t227665[] = {TX(13690), get(self, NM(328), SITE(145829))}; invoke(t227664, NM(328), SITE(145830), t227665, uint32_t(2)); }); });
if (equal(k_88507, TX(13691))) {
(void)({ const Value t227666 = null; set(self, NM(292), t227666, SITE(145831)); t227666; });
}
if (equal(k_88507, TX(13692))) {
{
(void)({ Value t227668; t227668 = ({ const Value t227669 = get(self, NM(2107), SITE(145832)); if (t227669.none()) goto L227667; ({ const Value t227670[] = {v_88508}; invoke(t227669, NM(563), SITE(145833), t227670, uint32_t(1)); }); }); L227667: t227668; });
(void)({ const Value t227671 = self; invoke(t227671, NM(1231), SITE(145834), nullptr, uint32_t(0)); });
if ((equal(v_88508, Value(G.LIVE_1284)) && !truthy(get(get(self, NM(328), SITE(145835)), NM(292), SITE(145836))))) {
(void)({ const Value t227672 = null; set(self, NM(292), t227672, SITE(145837)); t227672; });
}
}
}
if (isIn(k_88507, G.OWN4_1287)) {
(void)({ Value t227674; t227674 = ({ const Value t227675 = get(self, NM(2107), SITE(145838)); if (t227675.none()) goto L227673; ({ const Value t227676[] = {get(self, NM(328), SITE(145839))}; invoke(t227675, NM(271), SITE(145840), t227676, uint32_t(1)); }); }); L227673: t227674; });
}
if (equal(k_88507, TX(13693))) {
(void)({ const Value t227677 = null; set(self, NM(308), t227677, SITE(145841)); t227677; });
}
if (equal(k_88507, TX(1978))) {
{
if (!truthy(element(G.LANDS2_3168, v_88508))) {
(void)({ const double t227678 = 0.0; set(get(self, NM(328), SITE(145842)), NM(287), Value(t227678), SITE(145843)); t227678; });
}
(void)({ const Value t227681 = ({ const Value t227680 = ({ Value t227679 = get(self, NM(1352), SITE(145844)); element(t227679, get(self, NM(1), SITE(145845))); }); truthy(t227680) ? t227680 : Value(object()); }); set(self, NM(108), t227681, SITE(145846)); t227681; });
(void)({ const Value t227683 = ({ const Value t227682 = get(get(self, NM(108), SITE(145847)), NM(283), SITE(145848)); !t227682.none() ? t227682 : Value(1200.0); }); set(self, NM(1621), t227683, SITE(145849)); t227683; });
(void)({ const Value t227685 = ({ const Value t227684 = get(get(self, NM(108), SITE(145850)), NM(3139), SITE(145851)); !t227684.none() ? t227684 : Value(0.0); }); set(self, NM(3139), t227685, SITE(145852)); t227685; });
(void)({ const Value t227686 = null; set(self, NM(308), t227686, SITE(145853)); t227686; });
(void)({ const Value t227687 = null; set(self, NM(292), t227687, SITE(145854)); t227687; });
(void)({ const Value t227688 = self; ({ const Value t227689[] = {Value(true)}; invoke(t227688, NM(54), SITE(145855), t227689, uint32_t(1)); }); });
}
}
return undefined;
}
// function 138488
Value w15757(const Call& c) { (void)c;   const Value x_88689 = c.fn->held_()[0];  Value s2_88785 = c[0]; Value a2_88786 = c[1]; 
return add(({ Value t228654 = add(s2_88785, Value((truthy(element(a2_88786, 2.0)) ? 16.0 : 0.0))); add(t228654, get(({ const Value t228652 = x_88689; ({ const Value t228653[] = {element(a2_88786, 1.0)}; invoke(t228652, NM(50), SITE(147146), t228653, uint32_t(1)); }); }), NM(51), SITE(147147))); }), Value(9.0));
}
// function 138646
Value w15781(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_88820 = c[0]; 
return ({ const Value t228788 = self; ({ const Value t228789[] = {c2_88820}; invoke(t228788, NM(18), SITE(147270), t228789, uint32_t(1)); }); });
}
// learn 138672
Value w15785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_88834 = c[0]; 
(void)({ const Value t228823 = done2_88834; set(self, NM(831), t228823, SITE(147292)); t228823; });
(void)({ const Value t228824 = null; set(self, NM(808), t228824, SITE(147293)); t228824; });
return undefined;
}
// shownPace 140262
Value w15943(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89158 = c[0]; Value i_89159 = c[1]; Value dist_89160 = c[2]; 
Value t_89161 = element(get(s2_89158, NM(440), SITE(147868)), i_89159);
return (truthy(t_89161) ? Value(({ double t229546 = (num(t_89161) * num(element(get(element(G.T3_4140, i_89159), NM(1774), SITE(147869)), dist_89160))); (t229546 / num(element(get(element(G.T3_4140, i_89159), NM(1774), SITE(147870)), 2.0))); })) : null);
}
// ok 140383
Value w16029(const Call& c) { (void)c;      
return Value(true);
}
// dial 141192
Value w16116(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89483 = c[0]; Value v_89484 = c[1]; 
Value e_89485 = get(s2_89483, NM(1899), SITE(148754));
(void)({ const Value t230728[] = {({ const Value t230730 = ({ const Value t230729 = e_89485; !truthy(t230729) ? t230729 : Value(equal(get(e_89485, NM(1622), SITE(148755)), TX(3061))); }); !truthy(t230730) ? t230730 : get(e_89485, NM(1920), SITE(148756)); }), TX(14070)}; call(G.need2_4281, undefined, t230728, uint32_t(2)); });
(void)(v_89484 = ({ const Value t230731[] = {Value(num(v_89484))}; call(G.r2_4121, undefined, t230731, uint32_t(1)); }));
Value c2_89486 = ({ Value t230732 = G.CLASSES_4161; element(t230732, get(e_89485, NM(1925), SITE(148757))); });
if (truthy(({ const Value t230733 = c2_89486; !truthy(t230733) ? t230733 : Value(equal(get(e_89485, NM(1308), SITE(148758)), Value(2.0))); }))) {
(void)(v_89484 = ({ const Value t230734[] = {v_89484, get(c2_89486, NM(1032), SITE(148759)), get(c2_89486, NM(717), SITE(148760))}; call(G.clamp28_4120, undefined, t230734, uint32_t(3)); }));
}
(void)({ const Value t230735 = v_89484; set(e_89485, NM(1921), t230735, SITE(148761)); t230735; });
return undefined;
}
// function 142475
Value w16308(const Call& c) { (void)c;     Value x_89864 = c[0]; 
return element(x_89864, 1.0);
}
// drive 142545
Value w16335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_89906 = c[0]; const Value t232257 = c[1]; needObject(t232257); Value done2_89907 = get(t232257, NM(834), SITE(150387)); Value home2_89908 = get(t232257, NM(562), SITE(150388)); Value t232258 = get(t232257, NM(1559), SITE(150389)); if (t232258.undef()) t232258 = Value(object()); Value more7_89909 = t232258; 
const Value t232259 = get(self, NM(3282), SITE(150390)); needObject(t232259); Value S37_89910 = get(t232259, NM(131), SITE(150391)); Value go4_89911 = get(t232259, NM(895), SITE(150392));
(void)({ const Value t232260 = self; ({ const Value t232261[] = {made(SHAPE(2313), {Value(true), car3_89906, done2_89907, home2_89908, more7_89909, construct(global(NM(161), SITE(150393)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t232260, NM(567), SITE(150394), t232261, uint32_t(1)); }); });
(void)({ const Value t232263 = ({ Obj* t232262 = object(3); copyInto(t232262, get(S37_89910, NM(2184), SITE(150395))); t232262->put(NM(2185), Value(2.0)); t232262->put(NM(556), Value(1.0)); Value{t232262}; }); set(S37_89910, NM(2184), t232263, SITE(150396)); t232263; });
(void)({ const Value t232264 = TX(26); set(S37_89910, NM(997), t232264, SITE(150397)); t232264; });
Value t_89912 = ({ const Value t232265 = get(self, NM(3282), SITE(150398)); invoke(t232265, NM(3274), SITE(150399), nullptr, uint32_t(0)); });
(void)({ Value t232267 = get(self, NM(1352), SITE(150403)); ({ const Value t232266 = made(SHAPE(2314), {get(t_89912, NM(1621), SITE(150400)), get(t_89912, NM(3139), SITE(150401)), get(t_89912, NM(292), SITE(150402))}); set(t232267, NM(527), t232266, SITE(150404)); t232266; }); });
if (truthy(({ const Value t232270 = ({ const Value t232268 = get(more7_89909, NM(287), SITE(150405)); !truthy(t232268) ? t232268 : Value(less(lengthOf(G.LANDS5_4342, SITE(150406)), Value(1.0), 1)); }); !truthy(t232270) ? t232270 : Value(({ Value t232269 = get(self, NM(287), SITE(150407)); !equal(t232269, get(more7_89909, NM(287), SITE(150408))); })); }))) {
{
Value k_89913 = ({ const Value t232271 = G.LANDS5_4342; ({ const Value t232272[] = {Value(function(w16336, "", 1, {more7_89909}, 2))}; invoke(t232271, NM(614), SITE(150409), t232272, uint32_t(1)); }); }); Value was_89914 = get(get(t_89912, NM(328), SITE(150410)), NM(287), SITE(150411));
if (less(k_89913, Value(0.0), 3)) {
{
(void)({ Value t232274 = get(self, NM(1352), SITE(150412)); ({ const Value t232273 = made(SHAPE(59), {was_89914}); set(t232274, NM(287), t232273, SITE(150413)); t232273; }); });
(void)({ const Value t232275 = self; ({ const Value t232276[] = {(equal(Value(kindOf(was_89914)), TX(1608)) ? k_89913 : get(element(G.LANDS5_4342, k_89913), NM(1), SITE(150414)))}; invoke(t232275, NM(3637), SITE(150415), t232276, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t232277[] = {TX(2607)}; call(go4_89911, undefined, t232277, uint32_t(1)); });
(void)({ const Value t232278 = global(NM(2), SITE(150416)); ({ const Value t232279[] = {get(S37_89910, NM(2158), SITE(150417)), made(SHAPE(2315), {get(t_89912, NM(3139), SITE(150418)), Value(true)})}; invoke(t232278, NM(542), SITE(150419), t232279, uint32_t(2)); }); });
return undefined;
}
// draw 143472
Value w16439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90132 = c[0]; Value V3_90133 = c[1]; Value t232856 = c[2]; if (t232856.undef()) t232856 = Value(object()); Value s2_90134 = t232856; 
if (truthy(get(s2_90134, NM(2106), SITE(151188)))) {
return ({ const Value t232857 = self; ({ const Value t232858[] = {x_90132, V3_90133, s2_90134}; invoke(t232857, NM(3655), SITE(151189), t232858, uint32_t(3)); }); });
}
Value sc_90135 = get(self, NM(1161), SITE(151190)); Value v_90136 = ({ Obj* t232859 = object(2); copyInto(t232859, V3_90133); t232859->put(NM(33), Value(({ Value t232862 = get(V3_90133, NM(33), SITE(151191)); (num(t232862) - ({ Value t232861 = ({ const Value t232860 = get(s2_90134, NM(104), SITE(151192)); truthy(t232860) ? t232860 : Value(0.0); }); (num(t232861) * num(get(V3_90133, NM(88), SITE(151193)))); })); }))); Value{t232859}; }); Value k_90137 = get(V3_90133, NM(88), SITE(151194)); Value i_90138 = get(self, NM(302), SITE(151195)); Value L2_90139 = get(sc_90135, NM(850), SITE(151196));
(void)({ const Value t232863 = get(get(sc_90135, NM(2849), SITE(151197)), NM(646), SITE(151198)); set(sc_90135, NM(646), t232863, SITE(151199)); t232863; });
(void)({ const Value t232865 = ({ const Value t232864 = get(s2_90134, NM(363), SITE(151200)); truthy(t232864) ? t232864 : Value(0.0); }); set(sc_90135, NM(363), t232865, SITE(151201)); t232865; });
(void)({ const Value t232866 = null; set(sc_90135, NM(1961), t232866, SITE(151202)); t232866; });
(void)({ const Value t232868 = (truthy(get(s2_90134, NM(136), SITE(151204))) ? Value(0.0) : ({ const Value t232867 = get(s2_90134, NM(1697), SITE(151203)); truthy(t232867) ? t232867 : Value(0.0); })); set(sc_90135, NM(1697), t232868, SITE(151205)); t232868; });
(void)({ const Value t232870 = ({ const Value t232869 = get(s2_90134, NM(835), SITE(151206)); truthy(t232869) ? t232869 : Value(0.0); }); set(sc_90135, NM(3186), t232870, SITE(151207)); t232870; });
(void)({ Value t232872 = get(sc_90135, NM(2268), SITE(151209)); ({ const bool t232871 = !!truthy(get(s2_90134, NM(1080), SITE(151208))); set(t232872, NM(1080), Value(t232871), SITE(151210)); t232871; }); });
(void)({ Value t232875 = get(sc_90135, NM(2268), SITE(151212)); ({ const Value t232874 = ({ const Value t232873 = get(s2_90134, NM(323), SITE(151211)); truthy(t232873) ? t232873 : Value(0.0); }); set(t232875, NM(323), t232874, SITE(151213)); t232874; }); });
(void)({ Value t232878 = get(sc_90135, NM(2268), SITE(151215)); ({ const Value t232877 = ({ const Value t232876 = get(s2_90134, NM(3173), SITE(151214)); truthy(t232876) ? t232876 : Value(0.0); }); set(t232878, NM(3173), t232877, SITE(151216)); t232877; }); });
(void)({ Value t232881 = get(sc_90135, NM(2268), SITE(151218)); ({ const Value t232880 = ({ const Value t232879 = get(s2_90134, NM(586), SITE(151217)); truthy(t232879) ? t232879 : Value(0.0); }); set(t232881, NM(586), t232880, SITE(151219)); t232880; }); });
(void)({ Value t232884 = get(sc_90135, NM(2268), SITE(151221)); ({ const Value t232883 = ({ const Value t232882 = get(s2_90134, NM(2078), SITE(151220)); truthy(t232882) ? t232882 : Value(0.0); }); set(t232884, NM(2078), t232883, SITE(151222)); t232883; }); });
(void)({ Value t232887 = get(sc_90135, NM(2268), SITE(151224)); ({ const Value t232886 = ({ const Value t232885 = get(s2_90134, NM(652), SITE(151223)); truthy(t232885) ? t232885 : Value(0.0); }); set(t232887, NM(652), t232886, SITE(151225)); t232886; }); });
(void)({ const double t232888 = 1.0; set(sc_90135, NM(537), Value(t232888), SITE(151226)); t232888; });
(void)({ const Value t232889 = sc_90135; ({ const Value t232890[] = {x_90132, v_90136, made(SHAPE(2329), {({ const Value t232891[] = {i_90138, get(self, NM(999), SITE(151227))}; call(G.paintOf2_1096, undefined, t232891, uint32_t(2)); }), get(s2_90134, NM(829), SITE(151228)), get(s2_90134, NM(1093), SITE(151229)), Value(!!truthy(get(s2_90134, NM(26), SITE(151230)))), ({ const Value t232892 = get(s2_90134, NM(1104), SITE(151231)); truthy(t232892) ? t232892 : Value(0.0); }), ({ const Value t232894 = ({ const Value t232893 = get(s2_90134, NM(574), SITE(151232)); !t232893.none() ? t232893 : get(s2_90134, NM(652), SITE(151233)); }); !t232894.none() ? t232894 : Value(0.0); })})}; invoke(t232889, NM(907), SITE(151234), t232890, uint32_t(3)); }); });
(void)({ Value t232898 = get(sc_90135, NM(2159), SITE(151237)); ({ const Value t232897 = ({ Value t232896 = get(sc_90135, NM(2159), SITE(151235)); ({ const Value t232895 = ({ 0.0; undefined; }); set(t232896, NM(1093), t232895, SITE(151236)); t232895; }); }); set(t232898, NM(829), t232897, SITE(151238)); t232897; }); });
if (truthy(({ const Value t232899 = get(s2_90134, NM(136), SITE(151239)); !truthy(t232899) ? t232899 : L2_90139; }))) {
{
Value q2_90140 = (truthy(get(get(self, NM(362), SITE(151242)), NM(660), SITE(151243))) ? get(L2_90139, NM(752), SITE(151240)) : get(L2_90139, NM(1697), SITE(151241)));
if (less(({ Value t232901; t232901 = ({ const Value t232902 = q2_90140; if (t232902.none()) goto L232900; lengthOf(t232902, SITE(151244)); }); L232900: t232901; }), Value(2.0), 1)) {
{
(void)({ const Value t232903 = x_90132; invoke(t232903, NM(54), SITE(151245), nullptr, uint32_t(0)); });
(void)({ const Value t232905 = ({ const Value t232904 = TX(51); set(x_90132, NM(126), t232904, SITE(151246)); t232904; }); set(x_90132, NM(125), t232905, SITE(151247)); t232905; });
(void)({ const Value t232906 = TX(1537); set(x_90132, NM(146), t232906, SITE(151248)); t232906; });
(void)({ const double t232907 = Jmax(2.0, (0.06 * num(k_90137))); set(x_90132, NM(147), Value(t232907), SITE(151249)); t232907; });
(void)({ const Value t232908 = x_90132; invoke(t232908, NM(148), SITE(151250), nullptr, uint32_t(0)); });
(void)({ const Value t232909 = q2_90140; ({ const Value t232910[] = {Value(function(w16440, "", 2, {q2_90140, x_90132, v_90136, sc_90135, k_90137}, 2))}; invoke(t232909, NM(12), SITE(151251), t232910, uint32_t(1)); }); });
(void)({ const Value t232911 = x_90132; invoke(t232911, NM(150), SITE(151252), nullptr, uint32_t(0)); });
(void)({ const Value t232912 = x_90132; invoke(t232912, NM(61), SITE(151253), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t232913 = less(get(s2_90134, NM(78), SITE(151254)), Value(0.01), 1); t232913 ? Value(t232913) : get(s2_90134, NM(251), SITE(151255)); }))) {
(void)({ const Value t232914 = self; ({ const Value t232915[] = {x_90132, v_90136, k_90137, s2_90134}; invoke(t232914, NM(958), SITE(151256), t232915, uint32_t(4)); }); });
}
if (truthy(get(s2_90134, NM(829), SITE(151257)))) {
{
Value p_90143 = ({ const Value t232916[] = {x_90132, k_90137}; construct(G.Pen4_3702, t232916, uint32_t(2)); });
for (Walk t232917(get(s2_90134, NM(829), SITE(151258))); t232917.next();) { Value n3_90144 = t232917.now();
{
Value w_90145 = element(get(element(G.ART_1142, i_90138), NM(683), SITE(151259)), n3_90144);
(void)({ const Value t232918 = p_90143; ({ const Value t232919[] = {({ const Value t232920 = v_90136; ({ const Value t232921[] = {({ Value t232922 = get(w_90145, NM(0), SITE(151260)); add(t232922, get(sc_90135, NM(442), SITE(151261))); })}; invoke(t232920, NM(300), SITE(151262), t232921, uint32_t(1)); }); }), Value(({ Value t232923 = get(v_90136, NM(33), SITE(151263)); (num(t232923) - (num(get(w_90145, NM(33), SITE(151264))) * num(k_90137))); })), Value(function(w16441, "", 1, {w_90145, i_90138, s2_90134, n3_90144, self}, 2))}; invoke(t232918, NM(6), SITE(151265), t232919, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 143609
Value w16449(const Call& c) { (void)c;   const Value tape2_90177 = c.fn->held_()[0];  Value p2_90207 = c[0]; 
return ({ const Value t233092 = p2_90207; ({ const Value t233093[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_90177, Value(0.0)}; invoke(t233092, NM(313), SITE(151394), t233093, uint32_t(6)); }); });
}
// line8 143657
Value f16456(Value P14_90235, Value u2_90236, Value dk_90228, Value x_90217) { Globals& G = *now_; 
if (less(u2_90236, Value(0.0), 2)) {
return undefined;
}
for (Walk t233183(listed({listed({({ const Value t233185 = dk_90228; truthy(t233185) ? t233185 : TX(348); }), Value(6.4)}), listed({({ const Value t233186 = dk_90228; truthy(t233186) ? t233186 : TX(14592); }), Value(4.0)})})); t233183.next();) { const Value t233184 = listOf(t233183.now()); Value c2_90237 = element(t233184, 0.0); Value w_90238 = element(t233184, 1.0);
{
(void)({ const Value t233187 = c2_90237; set(x_90217, NM(146), t233187, SITE(151466)); t233187; });
(void)({ const Value t233188 = w_90238; set(x_90217, NM(147), t233188, SITE(151467)); t233188; });
(void)({ const Value t233189 = x_90217; invoke(t233189, NM(148), SITE(151468), nullptr, uint32_t(0)); });
(void)({ const Value t233190 = x_90217; ({ Arr* t233191 = array(1); spread(t233191, element(P14_90235, 0.0)); const Value t233191r = invoke(t233190, NM(149), SITE(151469), t233191->a, uint32_t(t233191->n)); keep(t233191); t233191r; }); });
(void)({ const Value t233192 = x_90217; ({ const Value t233193[] = {({ const Value t233194[] = {element(element(P14_90235, 0.0), 0.0), element(element(P14_90235, 1.0), 0.0), u2_90236}; call(G.mix17_4371, undefined, t233194, uint32_t(3)); }), ({ const Value t233195[] = {element(element(P14_90235, 0.0), 1.0), element(element(P14_90235, 1.0), 1.0), u2_90236}; call(G.mix17_4371, undefined, t233195, uint32_t(3)); })}; invoke(t233192, NM(62), SITE(151470), t233193, uint32_t(2)); }); });
(void)({ const Value t233196 = x_90217; invoke(t233196, NM(150), SITE(151471), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 143820
Value w16461(const Call& c) { (void)c;   const Value c2_90258 = c.fn->held_()[0];  Value p_90259 = c[0]; 
return ({ Value t233220 = get(get(get(get(c2_90258, NM(99), SITE(151486)), NM(6), SITE(151487)), NM(2043), SITE(151488)), NM(32), SITE(151489)); Value t233221 = get(get(get(get(c2_90258, NM(99), SITE(151490)), NM(6), SITE(151491)), NM(2043), SITE(151492)), NM(103), SITE(151493)); Value t233222 = get(c2_90258, NM(283), SITE(151494)); f4605(p_90259, t233220, t233221, t233222, get(c2_90258, NM(89), SITE(151495)), TX(14593)); });
}
// cat 144033
Value w16520(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_4445;
}
// function 144856
Value w16624(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90593 = c.fn->held_()[0];  Value p_90594 = c[0]; 
Value d_90595 = ({ const Value t234043 = get(get(c2_90593, NM(283), SITE(152121)), NM(2087), SITE(152122)); truthy(t234043) ? t234043 : construct(global(NM(625), SITE(152123)), nullptr, uint32_t(0)); }); Value lit6_90596 = ({ const Value t234048 = ({ const Value t234047 = ({ const Value t234045 = get(get(c2_90593, NM(283), SITE(152124)), NM(3665), SITE(152125)); truthy(t234045) ? t234045 : Value(less(({ const Value t234044 = d_90595; invoke(t234044, NM(1280), SITE(152126), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t234047) ? t234047 : Value(less(({ const Value t234046 = d_90595; invoke(t234046, NM(1280), SITE(152127), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t234048) ? t234048 : Value((Jmod(num(get(c2_90593, NM(89), SITE(152128))), 40.0) < 26.0)); });
if (truthy(lit6_90596)) {
(void)({ const Value t234049 = p_90594; ({ const Value t234050[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t234049, NM(78), SITE(152129), t234050, uint32_t(6)); }); });
}
(void)({ const Value t234051 = p_90594; ({ const Value t234052[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(201), Value(0.0)}; invoke(t234051, NM(313), SITE(152130), t234052, uint32_t(6)); }); });
if (truthy(lit6_90596)) {
(void)({ const Value t234053 = p_90594; ({ const Value t234054[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_90593, NM(89), SITE(152131))) * 14.0))))), TX(14711), Value(0.0)}; invoke(t234053, NM(284), SITE(152132), t234054, uint32_t(6)); }); });
}
(void)({ const Value t234055 = p_90594; ({ const Value t234056[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_4430}; invoke(t234055, NM(133), SITE(152133), t234056, uint32_t(4)); }); });
(void)({ const Value t234057 = p_90594; ({ const Value t234058[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(3974), Value(0.0)}; invoke(t234057, NM(133), SITE(152134), t234058, uint32_t(5)); }); });
double h4_90597 = ({ double t234061 = Jmod(num(({ const Value t234059 = d_90595; invoke(t234059, NM(1280), SITE(152135), nullptr, uint32_t(0)); })), 12.0); (t234061 + (num(({ const Value t234060 = d_90595; invoke(t234060, NM(1281), SITE(152136), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_90598 = (num(({ const Value t234062 = d_90595; invoke(t234062, NM(1281), SITE(152137), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t234063 = p_90594; ({ const Value t234064[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_90597 / 12.0) * num(G.TAU68_4413))) * 0.018))), Value((0.2 + (std::cos(((h4_90597 / 12.0) * num(G.TAU68_4413))) * 0.018)))})}), G.INK11_4417, Value(0.006)}; invoke(t234063, NM(330), SITE(152138), t234064, uint32_t(3)); }); });
(void)({ const Value t234065 = p_90594; ({ const Value t234066[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_90598 * num(G.TAU68_4413))) * 0.029))), Value((0.2 + (std::cos((m3_90598 * num(G.TAU68_4413))) * 0.029)))})}), G.INK11_4417, Value(0.004)}; invoke(t234065, NM(330), SITE(152139), t234066, uint32_t(3)); }); });
if (truthy(get(get(c2_90593, NM(283), SITE(152140)), NM(3666), SITE(152141)))) {
return undefined;
}
if (truthy(lit6_90596)) {
(void)({ const Value t234067 = p_90594; ({ const Value t234068[] = {Value(0.04), Value(0.0), Value(function(w16625, "", 1, {c2_90593}, 2))}; invoke(t234067, NM(546), SITE(152142), t234068, uint32_t(3)); }); });
} else {
{
(void)({ const Value t234069 = p_90594; ({ const Value t234070[] = {TX(14712), TX(13145), Value(0.0)}; invoke(t234069, NM(285), SITE(152143), t234070, uint32_t(3)); }); });
(void)({ const Value t234071 = p_90594; ({ const Value t234072[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(14713), Value(0.0)}; invoke(t234071, NM(313), SITE(152144), t234072, uint32_t(6)); }); });
}
}
return undefined;
}
// function 144867
Value w16625(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90593 = c.fn->held_()[0];  Value p2_90599 = c[0]; 
(void)({ const Value t234073[] = {p2_90599, made(SHAPE(687), {get(c2_90593, NM(89), SITE(152145))})}; call(G.mouse_3754, undefined, t234073, uint32_t(2)); });
(void)({ const Value t234074 = p2_90599; ({ const Value t234075[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(3974), TX(3697), Value(0.003)}; invoke(t234074, NM(313), SITE(152146), t234075, uint32_t(7)); }); });
return undefined;
}
// side5 145010
Value w16644(const Call& c) { (void)c;     Value G14_90677 = c[0]; 
return Value((truthy(get(G14_90677, NM(660), SITE(152277))) ? (-1.0) : 1.0));
}
// function 145131
Value w16668(const Call& c) { (void)c;   const Value P14_90728 = c.fn->held_()[0];  Value p_90732 = c[0]; 
return ({ const Value t234344 = p_90732; ({ const Value t234345[] = {Value((num(get(P14_90728, NM(562), SITE(152354))) - 0.3)), Value(1.2), Value(function(w16669, "", 1, {}, 2))}; invoke(t234344, NM(546), SITE(152355), t234345, uint32_t(3)); }); });
}
// function 145144
Value w16672(const Call& c) { (void)c;   const Value P14_90735 = c.fn->held_()[0]; const double u_90740 = num(c.fn->held_()[1]);  Value p_90741 = c[0]; 
return ({ const Value t234370 = p_90741; ({ const Value t234371[] = {add(get(get(get(P14_90735, NM(6), SITE(152374)), NM(3674), SITE(152375)), NM(0), SITE(152376)), Value(0.16)), Value(0.26), Value(function(w16673, "", 1, {Value(u_90740)}, 2))}; invoke(t234370, NM(546), SITE(152377), t234371, uint32_t(3)); }); });
}
// function 145954
Value w16812(const Call& c) { (void)c;   const Value p_90974 = c.fn->held_()[0];  Value y_90976 = c[0]; Value z_90977 = c[1]; Value n3_90978 = c[2]; 
(void)({ const Value t235058 = p_90974; ({ const Value t235059[] = {Value(0.03), y_90976, Value(0.62), Value((num(z_90977) - 0.02)), TX(3889), TX(1508), Value(0.006)}; invoke(t235058, NM(313), SITE(152906), t235059, uint32_t(7)); }); });
(void)({ const Value t235060 = p_90974; ({ const Value t235061[] = {Value(0.06), Value((num(add(y_90976, z_90977)) - 0.05)), Value(0.56), Value(0.014), TX(2428), Value(0.0)}; invoke(t235060, NM(313), SITE(152907), t235061, uint32_t(6)); }); });
(void)({ const Value t235062 = p_90974; ({ const Value t235063[] = {({ Value t235064 = listed({TX(14818), TX(14819), TX(14820), TX(14821), TX(14822)}); element(t235064, (4.0 - num(n3_90978))); }), Value(0.34), add(y_90976, Value(0.02)), Value(0.034), TX(14823)}; invoke(t235062, NM(89), SITE(152908), t235063, uint32_t(5)); }); });
return add(y_90976, z_90977);
}
// function 145971
Value w16815(const Call& c) { (void)c;     Value p2_90983 = c[0]; 
(void)({ const Value t235092 = p2_90983; ({ const Value t235093[] = {TX(14830), TX(14831)}; invoke(t235092, NM(285), SITE(152922), t235093, uint32_t(2)); }); });
(void)({ const Value t235094 = p2_90983; ({ const Value t235095[] = {TX(14830), Value(0.0), TX(14832), Value(0.003)}; invoke(t235094, NM(285), SITE(152923), t235095, uint32_t(4)); }); });
return undefined;
}
// at 146721
Value w16904(const Call& c) { (void)c;   const Value w_91208 = c.fn->held_()[0];  Value t_91210 = c[0]; 
return made(SHAPE(2345), {({ const Value t235752 = w_91208; ({ const Value t235753[] = {t_91210}; invoke(t235752, NM(6), SITE(153413), t235753, uint32_t(1)); }); })});
}
// function 146979
Value w16946(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91307 = c[0]; 
for (Walk t236080(listed({Value(0.0), Value(0.42)})); t236080.next();) { Value a2_91308 = t236080.now();
{
(void)({ const Value t236081 = p3_91307; ({ const Value t236082[] = {a2_91308, Value((0.62 - (num(a2_91308) * 0.5))), Value(0.33), Value(0.0), TX(2404), Value(0.02)}; invoke(t236081, NM(133), SITE(153590), t236082, uint32_t(6)); }); });
{ double n3_91309 = 0.0;
for (; (n3_91309 < 9.0); (n3_91309 = (n3_91309 + 1.0))) {
(void)({ const Value t236084 = p3_91307; ({ const Value t236085[] = {listed({listed({a2_91308, Value((0.62 - (num(a2_91308) * 0.5)))}), listed({add(a2_91308, Value((std::cos((({ double t236086 = n3_91309; (t236086 * num(G.TAU71_4554)); }) / 9.0)) * 0.33))), Value(({ double t236088 = (0.62 - (num(a2_91308) * 0.5)); (t236088 + (std::sin((({ double t236087 = n3_91309; (t236087 * num(G.TAU71_4554)); }) / 9.0)) * 0.33)); }))})}), TX(14938), Value(0.005)}; invoke(t236084, NM(330), SITE(153591), t236085, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// play 147321
Value w17019(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91518 = c.fn->held_()[0];  Value c2_91519 = c[0]; 
return ({ const Value t236639 = made(SHAPE(802), {G.seizes_6062, G.folds2_6063, G.cooks_6066, G.leaves3_6068}); const Value t236640 = element(t236639, get(d_91518, NM(88), SITE(153924))); ({ const Value t236641[] = {c2_91519, d_91518}; call(t236640, t236639, t236641, uint32_t(2)); }); });
}
// play 147321
Value w17021(const Call& c) { (void)c;   const Value d_91518 = c.fn->held_()[0];  Value c2_91521 = c[0]; 
return f5008(c2_91521, d_91518);
}
// function 147421
Value w17036(const Call& c) { Globals& G = *now_; (void)c;   const Value o_91548 = c.fn->held_()[0];  Value p2_91550 = c[0]; 
return ({ const Value t236686[] = {p2_91550, o_91548}; call(G.hung2_3778, undefined, t236686, uint32_t(2)); });
}
// function 148893
Value w17126(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91792 = c[0]; 
const Value t237084 = c2_91792; needObject(t237084); Value P14_91793 = get(t237084, NM(99), SITE(154227)); Value near11_91794 = add(get(P14_91793, NM(562), SITE(154228)), Value(1.0)); Value w_91795 = ({ const Value t237085[] = {get(c2_91792, NM(887), SITE(154229)), Value((num(get(P14_91793, NM(37), SITE(154230))) - 0.4))}; construct(G.Way2_4397, t237085, uint32_t(2)); }); Value h4_91796 = ({ const Value t237086[] = {TX(2705), get(P14_91793, NM(562), SITE(154231))}; construct(G.Way2_4397, t237086, uint32_t(2)); });
(void)({ const Value t237089 = ({ const Value t237087 = w_91795; ({ const Value t237088[] = {Value((num(get(P14_91793, NM(562), SITE(154232))) - 0.78)), Value(1.3)}; invoke(t237087, NM(895), SITE(154233), t237088, uint32_t(2)); }); }); ({ const Value t237090[] = {Value(1.0)}; invoke(t237089, NM(117), SITE(154234), t237090, uint32_t(1)); }); });
Value t_91797 = get(w_91795, NM(89), SITE(154235));
(void)({ const Value t237099 = ({ const Value t237097 = ({ const Value t237095 = ({ const Value t237093 = ({ const Value t237091 = w_91795; ({ const Value t237092[] = {TX(215), Value(3.2)}; invoke(t237091, NM(899), SITE(154236), t237092, uint32_t(2)); }); }); ({ const Value t237094[] = {TX(758), Value(3.0)}; invoke(t237093, NM(899), SITE(154237), t237094, uint32_t(2)); }); }); ({ const Value t237096[] = {TX(803), Value(1.6)}; invoke(t237095, NM(899), SITE(154238), t237096, uint32_t(2)); }); }); ({ const Value t237098[] = {Value((num(get(P14_91793, NM(37), SITE(154239))) - 0.5)), Value(1.3)}; invoke(t237097, NM(895), SITE(154240), t237098, uint32_t(2)); }); }); ({ const Value t237100[] = {Value(1.0)}; invoke(t237099, NM(85), SITE(154241), t237100, uint32_t(1)); }); });
(void)({ const Value t237109 = ({ const Value t237107 = ({ const Value t237105 = ({ const Value t237103 = ({ const Value t237101 = h4_91796; ({ const Value t237102[] = {Value((num(t_91797) - 0.4))}; invoke(t237101, NM(912), SITE(154242), t237102, uint32_t(1)); }); }); ({ const Value t237104[] = {Value((-1.0))}; invoke(t237103, NM(117), SITE(154243), t237104, uint32_t(1)); }); }); ({ const Value t237106[] = {TX(952), Value(6.0)}; invoke(t237105, NM(899), SITE(154244), t237106, uint32_t(2)); }); }); ({ const Value t237108[] = {TX(999), Value(2.0)}; invoke(t237107, NM(899), SITE(154245), t237108, uint32_t(2)); }); }); invoke(t237109, NM(85), SITE(154246), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {add(({ const Value t237110[] = {w_91795, h4_91796}; call(G.long_4644, undefined, t237110, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_91797, Value(0.2)), TX(3060), TX(15041)}), listed({add(t_91797, Value(4.2)), TX(2705), TX(15041)})}), Value(array()), Value(function(w17127, "at", 1, {h4_91796, w_91795}, 2))});
}
// at 148918
Value w17132(const Call& c) { (void)c;   const double stop2_91810 = num(c.fn->held_()[0]); const Value P14_91804 = c.fn->held_()[1]; const Value w_91809 = c.fn->held_()[2]; const Value r_91806 = c.fn->held_()[3]; const Value G14_91805 = c.fn->held_()[4]; const Value a2_91807 = c.fn->held_()[5]; const Value c2_91803 = c.fn->held_()[6]; const double v_91808 = num(c.fn->held_()[7]);  Value t_91814 = c[0]; 
double back4_91815 = ((({ double t237143 = Jmin((stop2_91810 - 0.5), (num(get(P14_91804, NM(422), SITE(154278))) - 0.9)); (t237143 - num(get(P14_91804, NM(562), SITE(154279)))); }) / 1.9) + 1.9); Value m3_91816 = ({ const Value t237144 = w_91809; ({ const Value t237145[] = {t_91814}; invoke(t237144, NM(6), SITE(154280), t237145, uint32_t(1)); }); }); double x_91817 = (less(t_91814, Value(back4_91815), 0) ? Jmin(num(f17131(t_91814, a2_91807, v_91808)), stop2_91810) : Jmin(stop2_91810, ((num(get(m3_91816, NM(0), SITE(154281))) - 0.1) - num(r_91806)))); bool gone2_91818 = less(t_91814, Value((num(get(w_91809, NM(89), SITE(154282))) - 0.1)), 1);
if ((({ Value t237146 = get(m3_91816, NM(93), SITE(154283)); !equal(t237146, ({ 0.0; undefined; })); }) && less(t_91814, Value(back4_91815), 1))) {
{
(void)({ const double t237147 = (-1.0); set(m3_91816, NM(121), Value(t237147), SITE(154284)); t237147; });
(void)({ const double t237148 = 1.0; set(m3_91816, NM(108), Value(t237148), SITE(154285)); t237148; });
(void)({ const Value t237149 = made(SHAPE(6), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_91816, NM(99), t237149, SITE(154286)); t237149; });
}
}
return made(SHAPE(2350), {m3_91816, (gone2_91818 ? Value(array()) : listed({Value(function(w17133, "", 1, {Value(x_91817), r_91806, G14_91805, a2_91807, c2_91803}, 2))}))});
}
// function 148948
Value w17143(const Call& c) { (void)c;   const Value t0_91842 = c.fn->held_()[0];  Value q2_91843 = c[0]; 
return listed({Value((num(add(t0_91842, q2_91843)) - 0.02)), TX(641), Value(0.0), Value(0.2)});
}
// carton 150818
Value w17464(const Call& c) { (void)c;     Value p_92728 = c[0]; Value x_92729 = c[1]; Value y_92730 = c[2]; Value w_92731 = c[3]; Value h4_92732 = c[4]; Value s2_92733 = c[5]; 
return ({ const Value t240110 = p_92728; ({ const Value t240111[] = {x_92729, y_92730, Value(function(w17465, "", 1, {w_92731, h4_92732, s2_92733}, 2))}; invoke(t240110, NM(546), SITE(157091), t240111, uint32_t(3)); }); });
}
// function 151022
Value w17502(const Call& c) { (void)c;   const Value d_92817 = c.fn->held_()[0];  Value c2_92818 = c[0]; 
return f5271(c2_92818, d_92817);
}
// function 151154
Value w17519(const Call& c) { (void)c;     Value p3_92864 = c[0]; 
(void)({ const Value t240340 = p3_92864; ({ const Value t240341[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(349), Value(0.022)}; invoke(t240340, NM(381), SITE(157254), t240341, uint32_t(3)); }); });
(void)({ const Value t240342 = p3_92864; ({ const Value t240343[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3561), Value(0.0)}; invoke(t240342, NM(702), SITE(157255), t240343, uint32_t(3)); }); });
return undefined;
}
// begin 151288
Value w17538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t240411 = ({ const Value t240410 = get(self, NM(100), SITE(157307)); truthy(t240410) ? t240410 : Value(!truthy(get(self, NM(659), SITE(157308)))); }); truthy(t240411) ? t240411 : get(self, NM(834), SITE(157309)); }))) {
return Value(!!truthy(get(self, NM(100), SITE(157310))));
}
if (!truthy(get(self, NM(560), SITE(157311)))) {
{
if (!truthy(get(self, NM(32), SITE(157312)))) {
{
(void)({ Value t240413; t240413 = ({ const Value t240414 = get(self, NM(283), SITE(157313)); if (t240414.none()) goto L240412; invoke(t240414, NM(1201), SITE(157314), nullptr, uint32_t(0)); }); L240412: t240413; });
}
}
if (!truthy(get(self, NM(32), SITE(157315)))) {
return Value(false);
}
(void)({ const Value t240415 = self; ({ const Value t240416[] = {get(self, NM(32), SITE(157316)), get(self, NM(103), SITE(157317))}; invoke(t240415, NM(3576), SITE(157318), t240416, uint32_t(2)); }); });
}
}
Value a2_92907 = ({ const Value t240417 = get(self, NM(659), SITE(157319)); ({ const Value t240418[] = {({ Obj* t240419 = object(3); copyInto(t240419, ({ const Value t240420 = self; invoke(t240420, NM(3374), SITE(157320), nullptr, uint32_t(0)); })); t240419->put(NM(534), get(self, NM(534), SITE(157321))); t240419->put(NM(659), get(self, NM(659), SITE(157322))); Value{t240419}; })}; invoke(t240417, NM(866), SITE(157323), t240418, uint32_t(1)); }); });
(void)({ const Value t240422 = ({ Obj* t240421 = object(10); t240421->put(NM(492), Value(1.0)); t240421->put(NM(1603), listed({Value(0.0), get(a2_92907, NM(11), SITE(157324))})); t240421->put(NM(372), Value(array())); t240421->put(NM(2049), Value(array())); copyInto(t240421, a2_92907); t240421->put(NM(320), Value(0.0)); t240421->put(NM(618), get(a2_92907, NM(11), SITE(157325))); t240421->put(NM(827), Value(0.0)); t240421->put(NM(133), made(SHAPE(714), {Value(function(w17539, "engine", 1, {self}, 2))})); t240421->put(NM(895), Value(function(w17540, "go", 0, {self}, 2))); Value{t240421}; }); set(self, NM(100), t240422, SITE(157326)); t240422; });
if (truthy(get(a2_92907, NM(433), SITE(157327)))) {
(void)({ const Value t240423 = global(NM(2), SITE(157328)); ({ const Value t240424[] = {get(self, NM(1313), SITE(157329)), ({ const Value t240425 = self; ({ const Value t240426[] = {get(self, NM(433), SITE(157330))}; invoke(t240425, NM(394), SITE(157331), t240426, uint32_t(1)); }); }), made(SHAPE(268), {Value(true)})}; invoke(t240423, NM(542), SITE(157332), t240424, uint32_t(3)); }); });
}
return Value(true);
}
// hold 151344
Value w17548(const Call& c) { (void)c;   const Value snd_92926 = c.fn->held_()[0];  Value q2_92929 = restArgs(c, 0); 
return ({ Value t240505; t240505 = ({ const Value t240506 = snd_92926; if (t240506.none()) goto L240504; ({ Arr* t240507 = array(1); spread(t240507, q2_92929); const Value t240507r = invoke(t240506, NM(98), SITE(157391), t240507->a, uint32_t(t240507->n)); keep(t240507); t240507r; }); }); L240504: t240505; });
}
// rng7 151459
Value w17568(const Call& c) { (void)c;     Box* s2_92959 = box(c[0]); 
return Value(function(w17569, "", 0, {Value(reinterpret_cast<uint64_t>(s2_92959), 0)}, 2));
}
// function 151658
Value w17597(const Call& c) { Globals& G = *now_; (void)c;   const Value col_93102 = c.fn->held_()[0];  Value p2_93116 = c[0]; 
return ({ const Value t240945 = p2_93116; ({ const Value t240946[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_4785, col_93102), 1.0), Value(0.0)}; invoke(t240945, NM(284), SITE(157646), t240946, uint32_t(6)); }); });
}
// function 151939
Value w17639(const Call& c) { (void)c;   const Value a2_93308 = c.fn->held_()[0];  Value p2_93312 = c[0]; 
for (Walk t241435(listed({Value((-0.6)), Value(0.6)})); t241435.next();) { Value s2_93313 = t241435.now();
(void)({ const Value t241436 = p2_93312; ({ const Value t241437[] = {add(a2_93308, s2_93313), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t241436, NM(78), SITE(157906), t241437, uint32_t(6)); }); });
}
return undefined;
}
// function 152478
Value w17703(const Call& c) { (void)c;   const bool low9_93506 = truthy(c.fn->held_()[0]); const double col_93508 = num(c.fn->held_()[1]); const bool big3_93507 = truthy(c.fn->held_()[2]);  Value i_93513 = c[0]; 
return Value((low9_93506 ? ((num(add(i_93513, Value(0.27))) * col_93508) + (big3_93507 ? 0.0 : 4.0)) : ({ double t242195 = (num(add(i_93513, Value(0.5))) * col_93508); (t242195 + (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_93513)) * col_93508)); })));
}
// function 152959
Value w17744(const Call& c) { (void)c;   const Value e_93826 = c.fn->held_()[0]; const Value q2_93824 = c.fn->held_()[1];  Value p_93827 = c[0]; 
return ({ const Value t242947 = p_93827; ({ const Value t242948[] = {Value((-0.078)), Value((-0.045)), Value(function(w17745, "", 1, {e_93826}, 2)), Value((0.1 - (0.05 * num(q2_93824)))), Value(0.0262)}; invoke(t242947, NM(546), SITE(159234), t242948, uint32_t(5)); }); });
}
// function 153794
Value w17873(const Call& c) { (void)c;   const Value t_94260 = c.fn->held_()[0]; const Value P14_94261 = c.fn->held_()[1];  Value q2_94298 = c[0]; 
return listed({Value(({ double t244159 = (num(t_94260) - num(get(P14_94261, NM(1219), SITE(160035)))); (t244159 - num(element(q2_94298, 0.0))); })), q2_94298});
}
// back 154427
Value w17964(const Call& c) { Globals& G = *now_; (void)c;     Value p_94651 = c[0]; Value w_94652 = c[1]; Value h4_94653 = c[2]; 
return ({ const Value t244940[] = {p_94651, w_94652, h4_94653, made(SHAPE(2504), {listed({listed({Value(2.0), Value(2.9)})})})}; call(G.fore_4902, undefined, t244940, uint32_t(4)); });
}
// him2 154445
Value f17969(bool back4_94668, Value p_94662, Value t_94663, double r_94667, double l_94666) { Globals& G = *now_; 
if (back4_94668) {
(void)({ const Value t244962 = p_94662; ({ const Value t244963[] = {Value(0.0), Value(0.12), Value(function(w17970, "", 1, {t_94663, Value(r_94667), Value(l_94666)}, 2))}; invoke(t244962, NM(546), SITE(160402), t244963, uint32_t(3)); }); });
} else {
(void)({ const Value t244964[] = {p_94662, t_94663, TX(4289), listed({listed({Value(0.0), Value(l_94666)}), listed({Value(2.6), Value(r_94667)}), listed({Value(2.7), Value(r_94667)})}), Value(object())}; call(G.walk3_4889, undefined, t244964, uint32_t(5)); });
}
return undefined;
}
// function 155147
Value w18086(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94970 = c[0]; 
(void)({ const Value t245864 = p3_94970; ({ const Value t245865[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3561), Value(0.01)}; invoke(t245864, NM(133), SITE(160731), t245865, uint32_t(6)); }); });
(void)({ const Value t245866 = p3_94970; ({ const Value t245867[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(2428), G.INK21_4878, Value(0.0), Value(0.005)}; invoke(t245866, NM(313), SITE(160732), t245867, uint32_t(8)); }); });
(void)({ const Value t245868 = p3_94970; ({ const Value t245869[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4193), G.INK21_4878, Value(0.015), Value(0.005)}; invoke(t245868, NM(313), SITE(160733), t245869, uint32_t(8)); }); });
(void)({ const Value t245870 = p3_94970; ({ const Value t245871[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(3783), G.INK21_4878, Value(0.008), Value(0.005)}; invoke(t245870, NM(313), SITE(160734), t245871, uint32_t(8)); }); });
return undefined;
}
// lamp 155288
Value w18113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95038 = c[0]; Value more7_95039 = c[1]; 
Value E2_95040 = get(self, NM(541), SITE(160880)); Value y_95041 = ({ const Value t246044 = l_95038; ({ const Value t246045[] = {TX(454)}; invoke(t246044, NM(722), SITE(160881), t246045, uint32_t(1)); }); }); Value M6_95042 = get(self, NM(1130), SITE(160882));
(void)({ const Value t246046 = TX(41); set(y_95041, NM(65), t246046, SITE(160883)); t246046; });
(void)({ const Value t246047 = glue({TX(1967), get(E2_95040, NM(1159), SITE(160884)), TX(43)}); set(y_95041, NM(49), t246047, SITE(160885)); t246047; });
(void)({ const Value t246048 = y_95041; ({ const Value t246049[] = {Value(0.0), Value(0.0), get(l_95038, NM(51), SITE(160886)), get(l_95038, NM(481), SITE(160887))}; invoke(t246048, NM(73), SITE(160888), t246049, uint32_t(4)); }); });
(void)({ const Value t246050 = TX(434); set(y_95041, NM(65), t246050, SITE(160889)); t246050; });
for (Walk t246051(({ Arr* t246053 = array(2); spread(t246053, ({ const Value t246054 = get(E2_95040, NM(384), SITE(160890)); truthy(t246054) ? t246054 : Value(array()); })); spread(t246053, more7_95039); Value{t246053}; })); t246051.next();) { const Value t246052 = listOf(t246051.now()); Value a2_95043 = element(t246052, 0.0); Value b_95044 = element(t246052, 1.0); Value r_95045 = element(t246052, 2.0); Value q2_95046 = element(t246052, 3.0); Value c2_95047 = element(t246052, 4.0); Value al_95048 = element(t246052, 5.0);
(void)({ double t246056 = (num(a2_95043) * num(M6_95042)); double t246057 = ({ Value t246055 = get(self, NM(728), SITE(160891)); (num(t246055) - (num(b_95044) * num(M6_95042))); }); double t246058 = (num(r_95045) * num(M6_95042)); f1835(y_95041, Value(t246056), Value(t246057), Value(t246058), Value((num(q2_95046) * num(M6_95042))), c2_95047, al_95048); });
}
return undefined;
}
// function 155742
Value w18181(const Call& c) { (void)c;   const Value s2_95156 = c.fn->held_()[0];  Value __95157 = c[0]; Value k_95158 = c[1]; 
return glue({TX(15937), (less(k_95158, get(s2_95156, NM(1849), SITE(161545)), 0) ? TX(1957) : TX(26)), TX(13327)});
}
// aDown 156861
Value w18382(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_5037 = (truthy(call(G.off2_5035, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_4958, NM(997), SITE(162847)), TX(15)) && equal(call(G.phase_5050, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_5037 == 4.0)) {
(void)({ const Value t247988[] = {Value(!less(get(get(G.host3_4939, NM(916), SITE(162848)), NM(1374), SITE(162849)), Value(0.0), 1))}; call(G.power_5036, undefined, t247988, uint32_t(1)); });
}
if ((G.holdA_5037 == 1.0)) {
{
if ((equal(get(get(G.host3_4939, NM(916), SITE(162850)), NM(57), SITE(162851)), Value(0.0)) && less(call(G.boxNow_5001, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t247989 = G.host3_4939; ({ const Value t247990[] = {TX(4526), made(SHAPE(59), {Value(1.0)})}; invoke(t247989, NM(2174), SITE(162852), t247990, uint32_t(2)); }); });
}
(void)({ const Value t247991 = G.host3_4939; ({ const Value t247992[] = {TX(2552), made(SHAPE(946), {Value(6.0), Value(1.0)})}; invoke(t247991, NM(2174), SITE(162853), t247992, uint32_t(2)); }); });
(void)({ const Value t247993 = G.pa_4940; ({ const Value t247994[] = {Value(0.0), Value(0.8), TX(13475)}; invoke(t247993, NM(944), SITE(162854), t247994, uint32_t(3)); }); });
}
}
if (((G.holdA_5037 == 3.0) && less(get(get(G.host3_4939, NM(916), SITE(162855)), NM(1739), SITE(162856)), Value(4.0), 1))) {
{
(void)(G.holdA_5037 = 5.0);
(void)call(G.handDown_5014, undefined, nullptr, uint32_t(0));
}
} else {
if (((G.holdA_5037 == 3.0) && !equal(get(G.S36_4958, NM(997), SITE(162857)), TX(15)))) {
(void)({ const Value t247995[] = {Value(false)}; call(G.power_5036, undefined, t247995, uint32_t(1)); });
}
}
return undefined;
}
// sound 157244
Value w18474(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248395[] = {TX(1005), TX(16228), ({ const Value t248396[] = {Value(1.0)}; call(G.ears3_5055, undefined, t248396, uint32_t(1)); }), get(G.S36_4958, NM(239), SITE(163275))}; call(G.ask_5090, undefined, t248395, uint32_t(4)); }), ({ const Value t248397[] = {TX(4683), TX(16381), get(G.S36_4958, NM(2189), SITE(163276)), Value(1.4)}; call(G.slide2_5093, undefined, t248397, uint32_t(4)); }), ({ const Value t248400 = ({ const Value t248398 = listed({listed({TX(1364), TX(16382)}), listed({TX(16270), TX(16271)}), listed({TX(2607), TX(16383)}), listed({TX(2863), TX(16384)}), listed({TX(2520), TX(16385)}), listed({TX(808), TX(16386)}), listed({TX(2622), TX(4395)}), listed({TX(16387), TX(16388)}), listed({TX(4307), TX(16389)}), listed({TX(13477), TX(16390)}), listed({TX(314), TX(16391)}), listed({TX(452), TX(16392)}), listed({TX(755), TX(16393)}), listed({TX(3491), TX(16394)}), listed({TX(16395), TX(16396)}), listed({TX(1147), TX(16397)})}); ({ const Value t248399[] = {Value(function(w18475, "", 1, {}, 2))}; invoke(t248398, NM(41), SITE(163277), t248399, uint32_t(1)); }); }); ({ const Value t248401[] = {TX(26)}; invoke(t248400, NM(42), SITE(163278), t248401, uint32_t(1)); }); }), ({ const Value t248402[] = {TX(16398), TX(16399), listed({TX(16287), TX(16288)}), get(G.S36_4958, NM(2197), SITE(163279)), TX(16400)}; call(G.ask_5090, undefined, t248402, uint32_t(5)); }), call(G.talks_5091, undefined, nullptr, uint32_t(0))});
}
// function 157616
Value w18554(const Call& c) { (void)c;     Value e_95690 = c[0]; 
if (truthy(get(get(get(e_95690, NM(3298), SITE(163732)), NM(2224), SITE(163733)), NM(895), SITE(163734)))) {
(void)f5414(get(get(get(e_95690, NM(3298), SITE(163735)), NM(2224), SITE(163736)), NM(895), SITE(163737)));
}
return undefined;
}
// function 157877
Value w18607(const Call& c) { (void)c;     Value e_95729 = c[0]; 
return ({ const Value t249083 = e_95729; ({ const Value t249084[] = {TX(16643)}; invoke(t249083, NM(2223), SITE(163874), t249084, uint32_t(1)); }); });
}
// function 157945
Value w18644(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.micT_5139 = Value(0.0));
(void)call(G.nextMuch_5064, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f50, "figure.js:154 disc"}, {(const void*)w50, "figure.js:154 disc"},
{(const void*)w144, "figure.js:200 drum"},
{(const void*)w168, "townfolk.js:24 function"},
{(const void*)f199, "shadows.js:21 light"},
{(const void*)w238, "germanykit.js:14 disc"},
{(const void*)f274, "waterface.js:25 ruffle"},
{(const void*)w294, "germanyview.js:107 function"},
{(const void*)f443, "road.js:19 has8"},
{(const void*)f584, "massif.js:7 r"},
{(const void*)f606, "fauna.js:157 ear"},
{(const void*)w622, "fauna.js:193 function"},
{(const void*)w649, "fauna.js:294 function"},
{(const void*)w740, "roadstop.js:20 function"},
{(const void*)f780, "restplace.js:20 trace3"},
{(const void*)g881, "stationlocal.js:80 function"}, {(const void*)w881, "stationlocal.js:80 function"},
{(const void*)w946, "stationlocal.js:121 function"},
{(const void*)g967, "stationlocal.js:126 function"}, {(const void*)w967, "stationlocal.js:126 function"},
{(const void*)g986, "stationlocal.js:139 function"}, {(const void*)w986, "stationlocal.js:139 function"},
{(const void*)g1197, "stationrest.js:51 function"}, {(const void*)w1197, "stationrest.js:51 function"},
{(const void*)w1204, "stationrest.js:54 function"},
{(const void*)f1261, "stationmoonrest.js:13 O2"},
{(const void*)g1353, "stationmoon.js:21 function"}, {(const void*)w1353, "stationmoon.js:21 function"},
{(const void*)w1395, "stationmoon.js:35 function"},
{(const void*)f1721, "roadpaint.js:64 some2"},
{(const void*)w1914, "roadview.js:321 function"},
{(const void*)f2121, "roadview.js:160 dry6"}, {(const void*)w2121, "roadview.js:160 dry6"},
{(const void*)f2123, "roadview.js:162 fade"},
{(const void*)w2160, "roadview.js:260 function"},
{(const void*)f2216, "roadview.js:729 X"},
{(const void*)w2242, "mould.js:21 fillRect"},
{(const void*)w2336, "asiaview.js:135 function"},
{(const void*)w2398, "japankit.js:155 function"},
{(const void*)f2415, "japankit.js:174 there2"},
{(const void*)f2487, "japantokyo.js:163 villa_"}, {(const void*)w2487, "japantokyo.js:163 villa_"},
{(const void*)f2573, "moontown.js:138 col"}, {(const void*)w2573, "moontown.js:138 col"},
{(const void*)f2595, "mooncity.js:38 r"},
{(const void*)f2673, "mooncity.js:128 works"}, {(const void*)w2673, "mooncity.js:128 works"},
{(const void*)f2691, "mooncity.js:142 t"},
{(const void*)f2725, "mooncity.js:186 y"},
{(const void*)f2731, "mooncity.js:193 side7"},
{(const void*)f2898, "moonlockview.js:88 locks"},
{(const void*)f2906, "moonlockview.js:95 kerb"},
{(const void*)w3011, "form3.js:114 function"},
{(const void*)f3110, "fans.js:19 x"},
{(const void*)f3156, "meet.js:66 on13"},
{(const void*)f3164, "meet.js:81 line8"},
{(const void*)w3170, "moonview.js:28 function"},
{(const void*)w3191, "alpsvillage.js:37 function"},
{(const void*)f3243, "nevadaview.js:122 at11"},
{(const void*)w3410, "africahouses.js:23 tinhouse"},
{(const void*)f3414, "africahouses.js:29 tank"},
{(const void*)w3490, "stalls.js:51 function"},
{(const void*)f3735, "japantowns.js:25 shrine2"},
{(const void*)f3846, "skin.js:18 sx"},
{(const void*)w3857, "skin.js:22 function"},
{(const void*)f3911, "solid.js:34 X"},
{(const void*)w3931, "solid.js:49 function"},
{(const void*)w4020, "solid.js:114 rim4"},
{(const void*)w4062, "traffic.js:57 function"},
{(const void*)f4207, "garage.js:14 portrait"},
{(const void*)w4480, "career.js:652 function"},
{(const void*)f4511, "career.js:716 wearRun"},
{(const void*)w4615, "shopyard.js:29 function"},
{(const void*)w4620, "shoprudy.js:25 function"},
{(const void*)w4654, "shoprudy.js:39 function"},
{(const void*)w4666, "shoprudy.js:49 function"},
{(const void*)f4678, "shopmarta.js:9 plan4"}, {(const void*)w4678, "shopmarta.js:9 plan4"},
{(const void*)w4756, "shopollie.js:67 function"},
{(const void*)w4777, "shopollie.js:91 function"},
{(const void*)w4810, "shopollie.js:171 at"},
{(const void*)w4925, "shophome.js:116 function"},
{(const void*)w5018, "shopshed.js:219 function"},
{(const void*)f5111, "shoppaint.js:10 passes"},
{(const void*)w5132, "shoppaint.js:58 function"},
{(const void*)w5253, "shopvoice.js:79 function"},
{(const void*)f5309, "shopbig.js:22 home"},
{(const void*)f5383, "main.js:113 rivalNow"},
{(const void*)w5401, "main.js:263 function"},
{(const void*)f5417, "main.js:397 placeOn"},
{(const void*)w5496, "beat.js:9 tick"},
{(const void*)w5558, "motion.js:104 soft"},
{(const void*)f5669, "draw.js:222 k"}, {(const void*)w5669, "draw.js:222 k"},
{(const void*)w5724, "dials2.js:72 live"},
{(const void*)w5734, "dials2.js:103 function"},
{(const void*)w5744, "dials2.js:143 max"},
{(const void*)w5781, "dials2.js:235 max"},
{(const void*)w5807, "dials2.js:307 live"},
{(const void*)w5915, "dials.js:95 ticks"},
{(const void*)w5936, "dials.js:135 back"},
{(const void*)w5996, "dials.js:286 back"},
{(const void*)w6148, "form.js:45 scale"},
{(const void*)w6149, "form.js:46 fillRect"},
{(const void*)w6230, "figure.js:84 low"},
{(const void*)w6286, "lineup.js:5 ease3"},
{(const void*)f6379, "germanyview.js:6 Y"}, {(const void*)w6379, "germanyview.js:6 Y"},
{(const void*)f6469, "germanydom.js:20 mat5"}, {(const void*)w6469, "germanydom.js:20 mat5"},
{(const void*)f6475, "germanydom.js:36 h4"},
{(const void*)w6668, "germanysights.js:95 digger"},
{(const void*)w6672, "germanysights.js:99 solarfield"},
{(const void*)w6723, "germanyland.js:13 rhine"},
{(const void*)w6797, "germanyregions.js:7 warm"},
{(const void*)w6955, "roadcars.js:132 hexOf"},
{(const void*)w7054, "roadclose.js:41 function"},
{(const void*)w7063, "roadclose.js:53 function"},
{(const void*)w7100, "roadroom.js:48 most"},
{(const void*)w7133, "roadhand.js:59 tell"},
{(const void*)w7182, "traffic.js:92 tick"},
{(const void*)w7185, "traffic.js:142 lanes"},
{(const void*)w7194, "massif.js:11 at"},
{(const void*)w7218, "fauna.js:122 build"},
{(const void*)w7251, "roadbeasts.js:41 eye"},
{(const void*)w7296, "roadside.js:95 function"},
{(const void*)w7338, "stationroom.js:24 step"},
{(const void*)w7351, "stationroom.js:42 scare"},
{(const void*)f7353, "stationroom.js:46 most"},
{(const void*)w7494, "stationmoonrest.js:7 group3"},
{(const void*)g7580, "stationplays.js:117 function"}, {(const void*)w7580, "stationplays.js:117 function"},
{(const void*)g7644, "stationlife.js:99 until"}, {(const void*)w7644, "stationlife.js:99 until"},
{(const void*)w7719, "stationlife.js:175 function"},
{(const void*)w7787, "stationlife.js:253 dirt"},
{(const void*)w7849, "roadsky.js:51 draw"},
{(const void*)w7872, "roadherd.js:17 function"},
{(const void*)w8052, "roadage.js:74 h4"},
{(const void*)w8093, "roadage.js:122 function"},
{(const void*)w8105, "roadage.js:142 function"},
{(const void*)w8108, "roadage.js:148 function"},
{(const void*)w8142, "cloudpaint.js:24 function"},
{(const void*)w8343, "wild.js:146 function"},
{(const void*)w8392, "weatherview.js:111 function"},
{(const void*)w8461, "stills.js:24 draw"},
{(const void*)w8497, "roadview.js:106 spiky"},
{(const void*)w8516, "roadview.js:124 landOf"},
{(const void*)w8592, "track.js:22 spot"},
{(const void*)w8668, "asiaview.js:9 near6"},
{(const void*)w8688, "asiaview.js:33 set3"},
{(const void*)w8786, "asiaview.js:311 petrol"},
{(const void*)w8808, "asiaview.js:346 waterlights"},
{(const void*)w8899, "japankit.js:96 function"},
{(const void*)w8990, "close.js:9 cell"},
{(const void*)w9203, "moontown.js:133 function"},
{(const void*)w9249, "mooncity.js:123 more"},
{(const void*)w9261, "mooncity.js:127 b"},
{(const void*)w9290, "tow.js:6 function"},
{(const void*)w9307, "moonsights.js:16 function"},
{(const void*)w9310, "moonsights.js:22 iceworks"},
{(const void*)w9327, "moonstation.js:6 kindOf2"},
{(const void*)w9330, "moonstation.js:16 vine"},
{(const void*)w9349, "moonstation.js:72 roof"},
{(const void*)w9418, "dreamview.js:152 robot"},
{(const void*)w9510, "moon.js:39 sheet"},
{(const void*)w9601, "moon.js:115 function"},
{(const void*)w9630, "moon.js:134 function"},
{(const void*)w9642, "moon.js:140 function"},
{(const void*)w9805, "meet.js:1 STRIP"},
{(const void*)f9938, "scene.js:106 o"},
{(const void*)f9953, "scene.js:125 dim6"},
{(const void*)w9968, "scene.js:144 function"},
{(const void*)w9982, "scene.js:161 function"},
{(const void*)w10005, "scene.js:178 function"},
{(const void*)w10077, "moonview.js:51 waits"},
{(const void*)w10127, "alpssights.js:7 afloat2"},
{(const void*)w10143, "alpssights.js:33 function"},
{(const void*)w10192, "alpsvillage.js:5 matAt2"},
{(const void*)w10542, "nevadaview.js:295 function"},
{(const void*)w10666, "nevadacanyon.js:28 BANK4"},
{(const void*)w10714, "nevadasights.js:42 function"},
{(const void*)w10803, "nevadasights.js:146 function"},
{(const void*)w10907, "nevadalittles.js:109 function"},
{(const void*)w10909, "nevadalittles.js:112 muledeer"},
{(const void*)w11048, "nevada.js:27 species"},
{(const void*)w11393, "africamarket.js:23 function"},
{(const void*)w11404, "africamarket.js:31 function"},
{(const void*)w11419, "africamarket.js:43 function"},
{(const void*)w11467, "asiaplaces.js:161 function"},
{(const void*)w11550, "africaplaces.js:7 P02"},
{(const void*)w11684, "africa.js:12 roll2"},
{(const void*)w11730, "africa.js:142 species"},
{(const void*)w11799, "asiabazaar.js:63 P03"},
{(const void*)w11815, "asia.js:5 day12"},
{(const void*)w11828, "asia.js:18 function"},
{(const void*)w11949, "floridaview.js:186 function"},
{(const void*)w12045, "floridaview.js:297 lev_"},
{(const void*)w12055, "floridaview.js:356 B5"},
{(const void*)w12150, "floridaplaces.js:209 yellowbridge"},
{(const void*)w12194, "floridaplaces.js:242 minigolf"},
{(const void*)w12230, "floridaplaces.js:288 launchcrowd"},
{(const void*)w12234, "floridaplaces.js:292 function"},
{(const void*)w12246, "floridacity.js:9 function"},
{(const void*)w12293, "florida.js:46 function"},
{(const void*)w12427, "japanplaces.js:65 trawlers"},
{(const void*)w12432, "japanplaces.js:72 garden"},
{(const void*)w12587, "japanlittles.js:144 lanternrow"},
{(const void*)w12607, "japancars.js:37 function"},
{(const void*)w12658, "japan.js:73 species"},
{(const void*)w12660, "japan.js:80 species"},
{(const void*)w12711, "pen.js:23 l"},
{(const void*)w12761, "traffic.js:24 drv"},
{(const void*)w12814, "traffic.js:161 spare"},
{(const void*)w13087, "traffic.js:637 face"},
{(const void*)w13116, "traffic.js:667 back"},
{(const void*)w13124, "traffic.js:673 back"},
{(const void*)w13142, "eight.js:15 function"},
{(const void*)f13227, "young.js:16 t"},
{(const void*)w13247, "young.js:37 hat2"},
{(const void*)w13278, "young.js:377 draw"},
{(const void*)w13322, "young.js:758 bonnet"},
{(const void*)w13353, "street.js:197 bonnet"},
{(const void*)w13394, "icons.js:3 seg"},
{(const void*)w13398, "icons.js:4 function"},
{(const void*)w13425, "icons.js:141 front"},
{(const void*)w13539, "cars2.js:104 front"},
{(const void*)w13709, "mirror.js:12 function"},
{(const void*)w13726, "mirror.js:42 full"},
{(const void*)w13766, "fall.js:8 function"},
{(const void*)w13788, "view.js:11 matrix"},
{(const void*)w13961, "clocks.js:324 lit5"},
{(const void*)w13971, "room.js:17 constructor"},
{(const void*)w13995, "room.js:45 function"},
{(const void*)w14042, "street.js:62 door"},
{(const void*)w14149, "glass.js:21 function"},
{(const void*)w14203, "shopthings.js:1 gearbox"},
{(const void*)w14226, "shopthings.js:1 stand"},
{(const void*)w14261, "shopthings.js:39 fade"},
{(const void*)w14383, "shopwrecks.js:99 function"},
{(const void*)w14542, "scene.js:568 extras"},
{(const void*)w14588, "crash.js:18 follow"},
{(const void*)w14634, "ride.js:16 lost"},
{(const void*)w14637, "ride.js:19 up"},
{(const void*)w14658, "strip.js:16 busy"},
{(const void*)w14668, "strip.js:33 mood"},
{(const void*)w14738, "garage.js:35 show3"},
{(const void*)w14742, "garage.js:38 end"},
{(const void*)w14933, "surroundlife.js:46 function"},
{(const void*)w15044, "surroundlife.js:163 function"},
{(const void*)w15230, "surround.js:148 function"},
{(const void*)w15330, "surround.js:266 gem"},
{(const void*)w15355, "station.js:37 warm"},
{(const void*)w15371, "station.js:76 function"},
{(const void*)w15405, "station.js:142 function"},
{(const void*)w15498, "announcer.js:36 function"},
{(const void*)w15514, "announcer.js:55 function"},
{(const void*)w15685, "tour.js:29 put"},
{(const void*)w15757, "tour.js:181 function"},
{(const void*)w15781, "pad.js:23 function"},
{(const void*)w15785, "pad.js:30 learn"},
{(const void*)w15943, "career.js:394 shownPace"},
{(const void*)w16029, "career.js:464 ok"},
{(const void*)w16116, "career.js:584 dial"},
{(const void*)w16308, "career.js:951 function"},
{(const void*)w16335, "careerrun.js:35 drive"},
{(const void*)w16439, "shopcar.js:8 draw"},
{(const void*)w16449, "shopcar.js:34 function"},
{(const void*)f16456, "shopcar.js:41 line8"},
{(const void*)w16461, "shopmarta.js:32 function"},
{(const void*)w16520, "shopollie.js:1 cat"},
{(const void*)w16624, "shopollie.js:110 function"},
{(const void*)w16625, "shopollie.js:110 function"},
{(const void*)w16644, "shopollie.js:138 side5"},
{(const void*)w16668, "shopollie.js:180 function"},
{(const void*)w16672, "shopollie.js:181 function"},
{(const void*)w16812, "shophome.js:31 function"},
{(const void*)w16815, "shophome.js:33 function"},
{(const void*)w16904, "shophome.js:137 at"},
{(const void*)w16946, "shopshed.js:51 function"},
{(const void*)w17019, "shopshed.js:114 play"},
{(const void*)w17021, "shopshed.js:114 play"},
{(const void*)w17036, "shopshed.js:160 function"},
{(const void*)w17126, "shoplife.js:26 function"},
{(const void*)w17132, "shoplife.js:28 at"},
{(const void*)w17143, "shoplife.js:31 function"},
{(const void*)w17464, "shopdeal.js:39 carton"},
{(const void*)w17502, "shopdeal.js:105 function"},
{(const void*)w17519, "shopbig.js:48 function"},
{(const void*)w17538, "shopfilm.js:26 begin"},
{(const void*)w17548, "shopfilm.js:37 hold"},
{(const void*)w17568, "firstplaces.js:7 rng7"},
{(const void*)w17597, "firstplaces.js:57 function"},
{(const void*)w17639, "firstplaces.js:121 function"},
{(const void*)w17703, "firstevening.js:79 function"},
{(const void*)w17744, "firstevening.js:166 function"},
{(const void*)w17873, "lastweek.js:66 function"},
{(const void*)w17964, "weekcard.js:101 back"},
{(const void*)f17969, "weekcard.js:104 him2"},
{(const void*)w18086, "weekcard.js:179 function"},
{(const void*)w18113, "weekcard.js:205 lamp"},
{(const void*)w18181, "careerview.js:135 function"},
{(const void*)w18382, "main.js:230 aDown"},
{(const void*)w18474, "main.js:305 sound"},
{(const void*)w18554, "main.js:378 function"},
{(const void*)w18607, "main.js:422 function"},
{(const void*)w18644, "main.js:430 function"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
