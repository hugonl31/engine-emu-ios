#include "game.hpp"
// function 8589
Value w16(const Call& c) { (void)c;   const Value seed2_7133 = c.fn->held_()[0]; const Value id_7134 = c.fn->held_()[1]; const Value top2_7129 = c.fn->held_()[2]; const Value L3_7135 = c.fn->held_()[3]; const Value out10_7137 = c.fn->held_()[4]; const Value land_7130 = c.fn->held_()[5];  Value q2_7140 = c[0]; Value i_7141 = c[1]; 
Value end_7143 = ({ const Value t193 = ({ Value t191; t191 = ({ const Value t192 = element(top2_7129, add(i_7141, Value(1.0))); if (t192.none()) goto L190; get(t192, NM(7), SITE(116)); }); L190: t191; }); !t193.none() ? t193 : L3_7135; });
if (((!equal(get(q2_7140, NM(64), SITE(117)), TX(29)) && !equal(get(q2_7140, NM(64), SITE(118)), TX(30))) && !equal(get(q2_7140, NM(64), SITE(119)), TX(31)))) {
{
(void)({ const Value t194 = out10_7137; ({ const Value t195[] = {q2_7140}; invoke(t194, NM(2), SITE(120), t195, uint32_t(1)); }); });
return undefined;
}
}
Value all6_7144 = (equal(get(q2_7140, NM(64), SITE(126)), TX(30)) ? listed({listed({TX(32), ({ const Value t196 = get(land_7130, NM(68), SITE(121)); !t196.none() ? t196 : Value((equal(get(land_7130, NM(49), SITE(124)), TX(35)) ? 0.6 : (equal(get(land_7130, NM(49), SITE(123)), TX(34)) ? 0.5 : (equal(get(land_7130, NM(49), SITE(122)), TX(33)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_7140, NM(64), SITE(125)), TX(29)) ? listed({listed({TX(36), Value(0.3)})}) : listed({listed({TX(37), Value(0.4)}), listed({TX(38), Value(0.3)}), listed({TX(39), Value(0.3)})})));
Value u_7145 = f17(0.0, seed2_7133, id_7134, i_7141); Value made4_7146 = (equal(get(q2_7140, NM(64), SITE(127)), TX(30)) ? TX(30) : TX(29));
for (Walk t197(all6_7144); t197.next();) { const Value t198 = listOf(t197.now()); Value k_7148 = element(t198, 0.0); Value p_7149 = element(t198, 1.0);
if (less((u_7145 = Value((num(u_7145) - num(p_7149)))), Value(0.0), 0)) {
{
(void)(made4_7146 = k_7148);
break;
}
}
}
(void)({ const Value t199 = out10_7137; ({ const Value t200[] = {({ Obj* t201 = object(3); copyInto(t201, q2_7140); t201->put(NM(66), made4_7146); t201->put(NM(65), ({ Value t202 = get(q2_7140, NM(65), SITE(128)); add(t202, Value((equal(made4_7146, TX(32)) ? 0.15 : (equal(made4_7146, TX(36)) ? (-0.08) : 0.0)))); })); Value{t201}; })}; invoke(t199, NM(2), SITE(129), t200, uint32_t(1)); }); });
if (equal(get(q2_7140, NM(64), SITE(130)), TX(29))) {
{ Value x_7150 = ({ Value t204 = add(get(q2_7140, NM(7), SITE(131)), Value(1200.0)); add(t204, Value((2500.0 * num(f17(1.0, seed2_7133, id_7134, i_7141))))); }); double k_7151 = 0.0;
for (; ({ Value t205 = x_7150; less(t205, Value((num(end_7143) - 900.0)), 0); }); (k_7151 = (k_7151 + 1.0))) {
{
double len2_7152 = (180.0 + (700.0 * num(f17((10.0 + (2.0 * k_7151)), seed2_7133, id_7134, i_7141))));
if (less(f17((11.0 + (2.0 * k_7151)), seed2_7133, id_7134, i_7141), Value(0.45), 0)) {
(void)({ const Value t206 = out10_7137; ({ const Value t207[] = {made(SHAPE(1), {x_7150, TX(29), Value(0.14), TX(36)}), ({ Obj* t208 = object(5); t208->put(NM(7), add(x_7150, Value(len2_7152))); copyInto(t208, q2_7140); t208->put(NM(7), add(x_7150, Value(len2_7152))); t208->put(NM(66), made4_7146); t208->put(NM(65), get(q2_7140, NM(65), SITE(132))); Value{t208}; })}; invoke(t206, NM(2), SITE(133), t207, uint32_t(2)); }); });
}
(void)(x_7150 = ({ Value t209 = x_7150; add(t209, Value(((len2_7152 + 1800.0) + (3500.0 * num(f17((12.0 + (2.0 * k_7151)), seed2_7133, id_7134, i_7141)))))); }));
}
} }
}
return undefined;
}
// limb6 9435
Value f51(Value p_7368, double w_7369, Value col_7370, Value L3_7354) { 
return ({ const Value t526 = L3_7354; ({ const Value t527[] = {listed({Value(0.0), p_7368, Value(w_7369), col_7370})}; invoke(t526, NM(2), SITE(423), t527, uint32_t(1)); }); });
}
// box10 15074
Value f261(double x_9125, double y_9126, Value u_9127, double v_9128, Value q2_9129, double up6_9130, Value P14_9096, Value a2_9097, Value b_9098, Value K_9095, Value L3_9104, double on13_9106) { 
if ((less(u_9127, Value(0.02), 1) && (v_9128 > 0.02))) {
(void)({ const Value t3686 = P14_9096; ({ const Value t3687[] = {add(a2_9097, Value(x_9125)), add(b_9098, Value(y_9126)), u_9127, Value(v_9128), f258(q2_9129, up6_9130, K_9095, L3_9104, on13_9106), Value(false)}; invoke(t3686, NM(82), SITE(2328), t3687, uint32_t(6)); }); });
}
return undefined;
}
// function 16883
Value w271(const Call& c) { (void)c;     Value R3_9224 = c[0]; 
return Value((truthy(get(R3_9224, NM(374), SITE(2430))) ? 1.0 : 0.0));
}
// function 19263
Value w324(const Call& c) { (void)c;   const Value r_9496 = c.fn->held_()[0]; const Value L3_9498 = c.fn->held_()[1];  Value __9672 = c[0]; Value i_9673 = c[1]; Value l_9674 = c[2]; 
return Value((({ Value t4867 = ({ Value t4866 = add(i_9673, Value(0.5)); add(t4866, ({ const Value t4864 = r_9496; ({ const Value t4865[] = {Value((-0.14)), Value(0.14)}; invoke(t4864, NM(431), SITE(3031), t4865, uint32_t(2)); }); })); }); (num(t4867) / num(lengthOf(l_9674, SITE(3032)))); }) * num(L3_9498)));
}
// next3 19049
Value f375(Value c2_9845, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return (({ Value t5054 = add(get(c2_9845, NM(110), SITE(3187)), Value(1.0)); less(t5054, lengthOf(f368(get(c2_9845, NM(356), SITE(3188)), journeys9_9436, JOURNEYS_9430, seed2_9426), SITE(3189)), 0); }) ? ({ Value t5053 = f368(get(c2_9845, NM(356), SITE(3184)), journeys9_9436, JOURNEYS_9430, seed2_9426); element(t5053, add(get(c2_9845, NM(110), SITE(3185)), Value(1.0))); }) : element(f368(add(get(c2_9845, NM(356), SITE(3186)), Value(1.0)), journeys9_9436, JOURNEYS_9430, seed2_9426), 0.0));
}
// function 19057
Value w383(const Call& c) { (void)c;   Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9864 = c[0]; 
return f362(q2_9864, TX(188), REG_9429);
}
// lid 25607
Value w559(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value c2_10980 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5]; const Value line8_10984 = c.fn->held_()[6]; const Value area5_10986 = c.fn->held_()[7];   
Value X_11013 = add(x_10991, Value(0.02)); double Y_11014 = (num(y_10992) - 0.15); Value q2_11015 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f556(listed({listed({X_11013, Value((Y_11014 + 0.06))}), listed({x_10991, y_10992})}), 0.014, undefined, line8_10984, c2_10980, w_10981);
(void)({ const Value t7751 = c2_10980; invoke(t7751, NM(159), SITE(5297), nullptr, uint32_t(0)); });
(void)({ const Value t7752 = q2_11015; ({ const Value t7753[] = {Value(function(w560, "", 2, {q2_11015, c2_10980, X_11013, Value(Y_11014)}, 2))}; invoke(t7752, NM(21), SITE(5298), t7753, uint32_t(1)); }); });
(void)({ const Value t7754 = c2_10980; ({ const Value t7755[] = {add(X_11013, element(element(q2_11015, 0.0), 0.0)), add(Value(Y_11014), element(element(q2_11015, 0.0), 1.0)), add(X_11013, Value((num(({ Value t7756 = element(element(q2_11015, 0.0), 0.0); add(t7756, element(element(q2_11015, 1.0), 0.0)); })) / 2.0))), Value((Y_11014 + (num(({ Value t7757 = element(element(q2_11015, 0.0), 1.0); add(t7757, element(element(q2_11015, 1.0), 1.0)); })) / 2.0)))}; invoke(t7754, NM(212), SITE(5299), t7755, uint32_t(4)); }); });
(void)({ const Value t7760 = ({ const Value t7758[] = {({ const Value t7759 = get(o_10989, NM(670), SITE(5300)); truthy(t7759) ? t7759 : TX(340); })}; call(tint4_10983, undefined, t7758, uint32_t(1)); }); set(c2_10980, NM(25), t7760, SITE(5301)); t7760; });
(void)({ const Value t7761 = c2_10980; invoke(t7761, NM(161), SITE(5302), nullptr, uint32_t(0)); });
if (less(w_10981, Value(0.12), 0)) {
{
(void)({ const Value t7762 = line8_10984; set(c2_10980, NM(158), t7762, SITE(5303)); t7762; });
(void)({ const double t7763 = (0.7 * num(w_10981)); set(c2_10980, NM(162), Value(t7763), SITE(5304)); t7763; });
(void)({ const Value t7764 = c2_10980; invoke(t7764, NM(163), SITE(5305), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7765[] = {listed({listed({add(X_11013, Value(0.04)), Value((Y_11014 + 0.06))}), listed({add(X_11013, Value(0.115)), Value((Y_11014 + 0.068))}), listed({add(X_11013, Value(0.142)), Value((Y_11014 - 0.03))}), listed({add(X_11013, Value(0.05)), Value((Y_11014 - 0.03))})}), ({ const Value t7766[] = {TX(341)}; call(tint4_10983, undefined, t7766, uint32_t(1)); }), Value(false)}; call(area5_10986, undefined, t7765, uint32_t(3)); });
return undefined;
}
// st5 26404
Value f662(Value l_11235, double w_11236, double w2_11237, bool near13_11088, double m3_11081, Box* c2_11072, bool close3_11089, Value q2_11078, Value rings4_11231) { Globals& G = *now_; if (missing(w2_11237)) w2_11237 = (w_11236 * 0.35); 
double n3_11238 = (near13_11088 ? 7.0 : 4.0); Value pts3_11240 = Value(array()); Value ws_11241 = Value(array());
{ double i_11244 = 0.0;
for (; (i_11244 <= n3_11238); (i_11244 = (i_11244 + 1.0))) {
{
(void)({ const Value t8783 = pts3_11240; ({ const Value t8784[] = {f663((i_11244 / n3_11238), l_11235)}; invoke(t8783, NM(2), SITE(5688), t8784, uint32_t(1)); }); });
(void)({ const Value t8785 = ws_11241; ({ const Value t8786[] = {Value((num(({ const Value t8787[] = {({ const Value t8788[] = {Value(w_11236), Value(w2_11237), Value((i_11244 / n3_11238))}; call(G.mix3_223, undefined, t8788, uint32_t(3)); }), Value((0.9 / m3_11081))}; call(G.max3_871, undefined, t8787, uint32_t(2)); })) / 2.0))}; invoke(t8785, NM(2), SITE(5689), t8786, uint32_t(1)); }); });
}
} }
(void)f652(c2_11072->v, pts3_11240, ws_11241);
if ((((close3_11089 && !truthy(get(q2_11078, NM(758), SITE(5690)))) && !equal(get(q2_11078, NM(787), SITE(5691)), TX(482))) && !equal(get(q2_11078, NM(787), SITE(5692)), TX(451)))) {
{ double i_11245 = 1.0;
for (; (i_11245 < 8.0); (i_11245 = (i_11245 + 1.0))) {
{
double t_11246 = (i_11245 / 9.0); Value p_11247 = f663(t_11246, l_11235); double r_11248 = (num(({ const Value t8790[] = {Value(w_11236), Value(w2_11237), Value(t_11246)}; call(G.mix3_223, undefined, t8790, uint32_t(3)); })) * 0.42);
(void)({ const Value t8791 = rings4_11231; ({ const Value t8792[] = {listed({Value((num(element(p_11247, 0.0)) - r_11248)), Value((num(element(p_11247, 1.0)) - (r_11248 * 0.4))), add(element(p_11247, 0.0), Value(r_11248)), add(element(p_11247, 1.0), Value((r_11248 * 0.4)))})}; invoke(t8791, NM(2), SITE(5693), t8792, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// function 26594
Value w667(const Call& c) { (void)c;     Value l_11290 = c[0]; 
return get(l_11290, NM(337), SITE(5838));
}
// hump2 26707
Value f677(Value q2_11078, Box* c2_11072) { 
if ((!truthy(get(q2_11078, NM(62), SITE(5907))) && !truthy(get(q2_11078, NM(798), SITE(5908))))) {
return undefined;
}
(void)({ const Value t9122 = c2_11072->v; invoke(t9122, NM(159), SITE(5909), nullptr, uint32_t(0)); });
if (truthy(get(q2_11078, NM(62), SITE(5910)))) {
{
(void)({ const Value t9123 = c2_11072->v; ({ const Value t9124[] = {Value(0.16), Value(0.94)}; invoke(t9123, NM(166), SITE(5911), t9124, uint32_t(2)); }); });
(void)({ const Value t9125 = c2_11072->v; ({ const Value t9126[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t9125, NM(212), SITE(5912), t9126, uint32_t(4)); }); });
(void)({ const Value t9127 = c2_11072->v; ({ const Value t9128[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t9127, NM(212), SITE(5913), t9128, uint32_t(4)); }); });
(void)({ const Value t9129 = c2_11072->v; invoke(t9129, NM(164), SITE(5914), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11078, NM(798), SITE(5915)))) {
{
(void)({ const Value t9130 = c2_11072->v; ({ const Value t9131[] = {Value(0.4), Value(0.62)}; invoke(t9130, NM(166), SITE(5916), t9131, uint32_t(2)); }); });
(void)({ const Value t9132 = c2_11072->v; ({ const Value t9133[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t9132, NM(212), SITE(5917), t9133, uint32_t(4)); }); });
(void)({ const Value t9134 = c2_11072->v; invoke(t9134, NM(164), SITE(5918), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bird 28983
Value f741(Value c2_11949, Value x_11950, Value y_11951, Value r_11952, Value f3_11953, Value up6_11954, Value bank7_11955, Value kind3_11956, Value way3_11957, Value neck_11958) { if (missing(up6_11954)) up6_11954 = Value(1.0); if (missing(bank7_11955)) bank7_11955 = Value(0.0); if (missing(kind3_11956)) kind3_11956 = Value(0.0); if (missing(way3_11957)) way3_11957 = Value(0.0); if (missing(neck_11958)) neck_11958 = Value(0.42); 
if (truthy(({ const Value t11725 = way3_11957; !truthy(t11725) ? t11725 : Value(less(r_11952, Value(1.6), 1)); }))) {
{
double q2_11961 = std::fabs(num(way3_11957)); double g_11962 = Jsign(num(way3_11957)); double d_11963 = ((g_11962 * num(r_11952)) * (0.35 + (0.65 * q2_11961))); double a3_11964 = (({ double t11726 = ((std::sin(num(f3_11953)) * 0.8) * num(up6_11954)); (t11726 - (0.26 * (1.0 - num(up6_11954)))); }) * num(r_11952)); double t2_11965 = ((num(bank7_11955) * num(r_11952)) * 0.3); double open11_11966 = (num(r_11952) * (0.95 - (0.75 * q2_11961))); double root_11967 = (num(r_11952) * 0.17); double bow4_11968 = ((-num(r_11952)) * 0.16);
for (Walk t11727(listed({Value((-1.0)), Value(1.0)})); t11727.next();) { Value e_11972 = t11727.now();
{
double k2_11973 = (less(e_11972, Value(0.0), 1) ? 0.86 : 1.0); double tx_11974 = ({ double t11729 = ({ Value t11728 = add(x_11950, Value((num(e_11972) * open11_11966))); (num(t11728) - (((g_11962 * num(r_11952)) * 0.3) * q2_11961)); }); (t11729 + (less(e_11972, Value(0.0), 1) ? (((g_11962 * num(r_11952)) * 0.26) * q2_11961) : 0.0)); }); Value ty_11975 = ({ Value t11730 = add(y_11951, Value((a3_11964 * k2_11973))); add(t11730, Value((num(e_11972) * (-t2_11965)))); });
(void)({ const Value t11731 = c2_11949; ({ const Value t11732[] = {add(x_11950, Value(((g_11962 * root_11967) * 1.2))), y_11951}; invoke(t11731, NM(166), SITE(7543), t11732, uint32_t(2)); }); });
(void)({ const Value t11733 = c2_11949; ({ const Value t11734[] = {Value(({ double t11735 = (num(add(add(x_11950, Value((g_11962 * root_11967))), Value(tx_11974))) / 2.0); (t11735 + ((g_11962 * num(r_11952)) * 0.1)); })), Value(((num(add(y_11951, ty_11975)) / 2.0) + bow4_11968)), Value(tx_11974), ty_11975}; invoke(t11733, NM(212), SITE(7544), t11734, uint32_t(4)); }); });
if (less(r_11952, Value(3.0), 1)) {
(void)({ const Value t11736 = c2_11949; ({ const Value t11737[] = {Value(({ double t11738 = (((num(x_11950) - (g_11962 * root_11967)) + tx_11974) / 2.0); (t11738 - ((g_11962 * num(r_11952)) * 0.04)); })), Value(((num(add(y_11951, ty_11975)) / 2.0) + (bow4_11968 * 0.3))), Value((num(x_11950) - ((g_11962 * root_11967) * 1.3))), y_11951}; invoke(t11736, NM(212), SITE(7545), t11737, uint32_t(4)); }); });
}
}
}
double n3_11969 = (d_11963 * num(neck_11958)); double l_11970 = (d_11963 * 0.5); double k_11971 = (num(r_11952) * 0.1);
(void)({ const Value t11739 = c2_11949; ({ const Value t11740[] = {Value((num(x_11950) - l_11970)), add(y_11951, Value((num(r_11952) * 0.04)))}; invoke(t11739, NM(166), SITE(7546), t11740, uint32_t(2)); }); });
(void)({ const Value t11741 = c2_11949; ({ const Value t11742[] = {x_11950, Value((num(y_11951) - (k_11971 * 0.6))), add(x_11950, Value(n3_11969)), Value((num(y_11951) - (num(r_11952) * 0.05)))}; invoke(t11741, NM(212), SITE(7547), t11742, uint32_t(4)); }); });
if (less(r_11952, Value(3.0), 1)) {
(void)({ const Value t11743 = c2_11949; ({ const Value t11744[] = {add(x_11950, Value((d_11963 * 0.05))), add(y_11951, Value((k_11971 * 1.5))), Value((num(x_11950) - l_11970)), add(y_11951, Value((num(r_11952) * 0.04)))}; invoke(t11743, NM(212), SITE(7548), t11744, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_11959 = ({ double t11746 = (((std::sin(num(f3_11953)) * num(r_11952)) * 0.6) * num(up6_11954)); (t11746 - ({ double t11745 = (num(r_11952) * (equal(kind3_11956, Value(2.0)) ? 0.16 : 0.22)); (t11745 * (1.0 - num(up6_11954))); })); }); double t_11960 = ((num(bank7_11955) * num(r_11952)) * 0.3);
(void)({ const Value t11747 = c2_11949; ({ const Value t11748[] = {Value((num(x_11950) - num(r_11952))), add(add(y_11951, Value(a2_11959)), Value(t_11960))}; invoke(t11747, NM(166), SITE(7549), t11748, uint32_t(2)); }); });
(void)({ const Value t11749 = c2_11949; ({ const Value t11750[] = {Value((num(x_11950) - (num(r_11952) * 0.45))), Value((({ double t11751 = (num(y_11951) - (num(r_11952) * 0.3)); (t11751 - (truthy(up6_11954) ? ((std::sin(num(f3_11953)) * num(r_11952)) * 0.12) : 0.0)); }) + (t_11960 * 0.4))), x_11950, y_11951}; invoke(t11749, NM(212), SITE(7550), t11750, uint32_t(4)); }); });
(void)({ const Value t11752 = c2_11949; ({ const Value t11753[] = {add(x_11950, Value((num(r_11952) * 0.45))), Value((({ double t11754 = (num(y_11951) - (num(r_11952) * 0.3)); (t11754 - (truthy(up6_11954) ? ((std::sin(num(f3_11953)) * num(r_11952)) * 0.12) : 0.0)); }) - (t_11960 * 0.4))), add(x_11950, r_11952), Value((num(add(y_11951, Value(a2_11959))) - t_11960))}; invoke(t11752, NM(212), SITE(7551), t11753, uint32_t(4)); }); });
if ((equal(kind3_11956, Value(2.0)) && less(r_11952, Value(4.0), 1))) {
{
(void)({ const Value t11755 = c2_11949; ({ const Value t11756[] = {x_11950, Value((num(y_11951) - (num(r_11952) * 0.05)))}; invoke(t11755, NM(166), SITE(7552), t11756, uint32_t(2)); }); });
(void)({ const Value t11757 = c2_11949; ({ const Value t11758[] = {add(x_11950, Value((num(r_11952) * 0.02))), add(y_11951, Value((num(r_11952) * 0.2)))}; invoke(t11757, NM(165), SITE(7553), t11758, uint32_t(2)); }); });
(void)({ const Value t11759 = c2_11949; ({ const Value t11760[] = {Value((num(x_11950) - num(r_11952))), add(add(y_11951, Value(a2_11959)), Value(t_11960))}; invoke(t11759, NM(166), SITE(7554), t11760, uint32_t(2)); }); });
(void)({ const Value t11761 = c2_11949; ({ const Value t11762[] = {Value((num(x_11950) - (num(r_11952) * 1.08))), Value(({ Value t11763 = add(add(y_11951, Value(a2_11959)), Value(t_11960)); (num(t11763) - (num(r_11952) * 0.1)); }))}; invoke(t11761, NM(165), SITE(7555), t11762, uint32_t(2)); }); });
(void)({ const Value t11764 = c2_11949; ({ const Value t11765[] = {add(x_11950, r_11952), Value((num(add(y_11951, Value(a2_11959))) - t_11960))}; invoke(t11764, NM(166), SITE(7556), t11765, uint32_t(2)); }); });
(void)({ const Value t11766 = c2_11949; ({ const Value t11767[] = {add(x_11950, Value((num(r_11952) * 1.08))), Value(({ double t11768 = (num(add(y_11951, Value(a2_11959))) - t_11960); (t11768 - (num(r_11952) * 0.1)); }))}; invoke(t11766, NM(165), SITE(7557), t11767, uint32_t(2)); }); });
}
}
return undefined;
}
Value w741(const Call& c) { (void)c;  return Value(f741(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// side7 29586
Value f762(double s3_12137, Value R3_12117, Value D9_12121) { Globals& G = *now_; 
Value e_12138 = Value(0.0);
for (Walk t12099(get(R3_12117, NM(269), SITE(7776))); t12099.next();) { const Value t12100 = listOf(t12099.now()); Value x2_12139 = element(t12100, 0.0); Value w_12140 = element(t12100, 2.0);
if (((s3_12137 < 0.0) ? less(x2_12139, D9_12121, 0) : less(add(x2_12139, w_12140), D9_12121, 1))) {
(void)(e_12138 = ({ const Value t12101[] = {e_12138, Value(((s3_12137 < 0.0) ? (num(D9_12121) - num(x2_12139)) : (num(add(x2_12139, w_12140)) - num(D9_12121))))}; call(G.max6_1043, undefined, t12101, uint32_t(2)); }));
}
}
return e_12138;
}
// function 29899
Value w777(const Call& c) { (void)c;     Value v_12227 = c[0]; 
return Value((num(v_12227) * 0.8));
}
// dark5 31048
Value f879(Value q2_12751, Value mixc16_12730, Value L3_12731) { 
return ({ const Value t13516[] = {q2_12751, get(L3_12731, NM(78), SITE(8698)), Value((0.5 * (1.0 - num(get(L3_12731, NM(263), SITE(8699))))))}; call(mixc16_12730, undefined, t13516, uint32_t(3)); });
}
// function 31514
Value w904(const Call& c) { (void)c;   const Value S37_12866 = c.fn->held_()[0];  Value a2_12879 = c[0]; Value i_12880 = c[1]; 
return ({ const Value t14069 = Value(function(w905, "", 0, {S37_12866, i_12880, a2_12879}, 0)); call(t14069, undefined, nullptr, uint32_t(0)); });
}
// function 32229
static Sleeper g1033(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13138 = c[0]; 
const Value t15602 = listOf(({ const Value t15601[] = {S37_13138, listed({TX(718), TX(672), TX(679)}), Value(2.0)}; call(G.group_1109, undefined, t15601, uint32_t(3)); })); Value a2_13139 = element(t15602, 0.0); Value b_13140 = element(t15602, 1.0);
(void)(co_await Each{({ const Value t15603 = S37_13138; ({ const Value t15604[] = {({ const Value t15605 = a2_13139; ({ const Value t15606[] = {add(get(S37_13138, NM(7), SITE(9990)), Value(1.5)), get(S37_13138, NM(108), SITE(9991))}; invoke(t15605, NM(918), SITE(9992), t15606, uint32_t(2)); }); }), ({ const Value t15607 = b_13140; ({ const Value t15608[] = {Value((num(get(S37_13138, NM(7), SITE(9993))) - 1.5)), get(S37_13138, NM(108), SITE(9994))}; invoke(t15607, NM(918), SITE(9995), t15608, uint32_t(2)); }); })}; invoke(t15603, NM(270), SITE(9996), t15604, uint32_t(2)); }); })});
(void)({ const double t15609 = (-1.0); set(a2_13139, NM(114), Value(t15609), SITE(9997)); t15609; });
(void)({ const double t15610 = 1.0; set(b_13140, NM(114), Value(t15610), SITE(9998)); t15610; });
Value o_13141 = ({ const Value t15611 = S37_13138; ({ const Value t15612[] = {TX(945), get(S37_13138, NM(7), SITE(9999)), get(S37_13138, NM(108), SITE(10000)), made(SHAPE(189), {TX(1039)})}; invoke(t15611, NM(927), SITE(10001), t15612, uint32_t(4)); }); });
{ double i_13142 = 0.0;
for (; (i_13142 < 10.0); (i_13142 = (i_13142 + 1.0))) {
{
const Value t15614 = listOf((truthy(double(i32(i_13142) & i32(1.0))) ? listed({a2_13139, b_13140}) : listed({b_13140, a2_13139}))); Value p_13143 = element(t15614, 0.0); Value q2_13144 = element(t15614, 1.0);
(void)({ const Value t15615 = S37_13138; ({ const Value t15616[] = {TX(945), Value((-24.0)), p_13143}; invoke(t15615, NM(902), SITE(10002), t15616, uint32_t(3)); }); });
(void)({ const Value t15617 = S37_13138; ({ const Value t15618[] = {({ const Value t15619 = p_13143; ({ const Value t15620[] = {({ const Value t15621 = S37_13138; ({ const Value t15622[] = {TX(765), TX(950), TX(1040)}; invoke(t15621, NM(919), SITE(10003), t15622, uint32_t(3)); }); }), Value(0.8)}; invoke(t15619, NM(922), SITE(10004), t15620, uint32_t(2)); }); })}; invoke(t15617, NM(317), SITE(10005), t15618, uint32_t(1)); }); });
double t_13145 = 0.0;
while ((t_13145 < 1.0)) {
{
(void)(t_13145 = ({ double t15623 = t_13145; (t15623 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t15627 = ({ Value t15626 = get(p_13143, NM(7), SITE(10006)); add(t15626, Value(({ double t15625 = ({ Value t15624 = get(q2_13144, NM(7), SITE(10007)); (num(t15624) - num(get(p_13143, NM(7), SITE(10008)))); }); (t15625 * t_13145); }))); }); set(o_13141, NM(7), t15627, SITE(10009)); t15627; });
(void)({ const double t15629 = (0.7 + ({ double t15628 = (7.0 * t_13145); (t15628 * (1.0 - t_13145)); })); set(o_13141, NM(635), Value(t15629), SITE(10010)); t15629; });
}
}
}
} }
(void)({ const double t15630 = 0.0; set(o_13141, NM(635), Value(t15630), SITE(10011)); t15630; });
(void)(co_await Each{({ const Value t15631 = S37_13138; ({ const Value t15632[] = {({ const Value t15633 = a2_13139; ({ const Value t15634[] = {TX(731), Value(2.0)}; invoke(t15633, NM(922), SITE(10012), t15634, uint32_t(2)); }); }), ({ const Value t15635 = b_13140; ({ const Value t15636[] = {TX(926), Value(2.0)}; invoke(t15635, NM(922), SITE(10013), t15636, uint32_t(2)); }); })}; invoke(t15631, NM(270), SITE(10014), t15632, uint32_t(2)); }); })});
(void)({ const bool t15637 = true; set(o_13141, NM(928), Value(t15637), SITE(10015)); t15637; });
(void)(co_await Each{({ const Value t15638 = S37_13138; ({ const Value t15639[] = {({ const Value t15640 = a2_13139; ({ const Value t15641[] = {Value(1.0)}; invoke(t15640, NM(924), SITE(10016), t15641, uint32_t(1)); }); }), ({ const Value t15642 = b_13140; ({ const Value t15643[] = {Value((-1.0))}; invoke(t15642, NM(924), SITE(10017), t15643, uint32_t(1)); }); })}; invoke(t15638, NM(270), SITE(10018), t15639, uint32_t(2)); }); })});
co_return undefined;
}
Value w1033(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1033(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32324
Value w1048(const Call& c) { (void)c;     Value a2_13172 = c[0]; 
return ({ const Value t15830 = a2_13172; ({ const Value t15831[] = {TX(731), Value(2.0)}; invoke(t15830, NM(922), SITE(10144), t15831, uint32_t(2)); }); });
}
// function 32853
static Sleeper g1130(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13349 = c[0]; 
Value l_13350 = ({ const Value t17069 = S37_13349; ({ const Value t17070[] = {TX(1125), get(S37_13349, NM(7), SITE(10928)), get(S37_13349, NM(108), SITE(10929))}; invoke(t17069, NM(927), SITE(10930), t17070, uint32_t(3)); }); }); Value a2_13351 = ({ const Value t17071 = S37_13349; ({ const Value t17072[] = {({ Obj* t17073 = object(6); copyInto(t17073, ({ const Value t17074 = S37_13349; ({ const Value t17075[] = {TX(679)}; invoke(t17074, NM(909), SITE(10931), t17075, uint32_t(1)); }); })); t17073->put(NM(653), Value(0.0)); t17073->put(NM(143), Value(1.0)); t17073->put(NM(144), TX(80)); t17073->put(NM(130), TX(80)); t17073->put(NM(131), TX(80)); Value{t17073}; }), TX(12)}; invoke(t17071, NM(920), SITE(10932), t17072, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17076 = a2_13351; ({ const Value t17077[] = {Value((num(get(S37_13349, NM(7), SITE(10933))) - 0.3)), get(S37_13349, NM(108), SITE(10934))}; invoke(t17076, NM(918), SITE(10935), t17077, uint32_t(2)); }); })});
double t_13352 = 0.0;
while ((t_13352 < 1.0)) {
{
(void)(t_13352 = ({ double t17078 = t_13352; (t17078 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t17079 = (1.6 * t_13352); set(a2_13351, NM(635), Value(t17079), SITE(10936)); t17079; });
(void)({ const Value t17080 = TX(919); set(a2_13351, NM(113), t17080, SITE(10937)); t17080; });
}
}
(void)({ const Value t17081 = TX(626); set(a2_13351, NM(57), t17081, SITE(10938)); t17081; });
{ double i_13353 = 0.0;
for (; (i_13353 < 4.0); (i_13353 = (i_13353 + 1.0))) {
(void)(co_await Each{({ const Value t17083 = a2_13351; ({ const Value t17084[] = {TX(692), ({ const Value t17085 = S37_13349; ({ const Value t17086[] = {Value(4.0), Value(7.0)}; invoke(t17085, NM(115), SITE(10939), t17086, uint32_t(2)); }); }), made(SHAPE(234), {Value(1.0), Value(true)})}; invoke(t17083, NM(922), SITE(10940), t17084, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t17087 = S37_13349; ({ const Value t17088[] = {Value(0.5)}; invoke(t17087, NM(221), SITE(10941), t17088, uint32_t(1)); }); }))) {
{
Value b_13354 = ({ const Value t17089 = S37_13349; ({ const Value t17090[] = {TX(982), add(get(S37_13349, NM(7), SITE(10942)), Value(0.6)), Value((num(get(S37_13349, NM(108), SITE(10943))) - 0.1))}; invoke(t17089, NM(927), SITE(10944), t17090, uint32_t(3)); }); });
(void)({ const Value t17091 = S37_13349; ({ const Value t17092[] = {TX(967), Value((-12.0)), b_13354}; invoke(t17091, NM(902), SITE(10945), t17092, uint32_t(3)); }); });
(void)({ const Value t17093 = S37_13349; ({ const Value t17094[] = {TX(995), add(get(S37_13349, NM(7), SITE(10946)), Value(0.8)), Value((num(get(S37_13349, NM(108), SITE(10947))) - 0.1)), Value(120.0), made(SHAPE(196), {Value(0.7)})}; invoke(t17093, NM(933), SITE(10948), t17094, uint32_t(5)); }); });
(void)({ const Value t17095 = ({ 0.0; undefined; }); set(a2_13351, NM(57), t17095, SITE(10949)); t17095; });
(void)(co_await Each{({ const Value t17096 = a2_13351; ({ const Value t17097[] = {TX(926), Value(2.4), made(SHAPE(235), {Value(true)})}; invoke(t17096, NM(922), SITE(10950), t17097, uint32_t(3)); }); })});
(void)({ const bool t17098 = true; set(b_13354, NM(928), Value(t17098), SITE(10951)); t17098; });
}
}
(void)({ const Value t17099 = ({ 0.0; undefined; }); set(a2_13351, NM(57), t17099, SITE(10952)); t17099; });
while ((t_13352 > 0.0)) {
{
(void)(t_13352 = ({ double t17100 = t_13352; (t17100 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t17101 = Jmax(0.0, (1.6 * t_13352)); set(a2_13351, NM(635), Value(t17101), SITE(10953)); t17101; });
}
}
(void)({ const double t17102 = 0.0; set(a2_13351, NM(635), Value(t17102), SITE(10954)); t17102; });
(void)(co_await Each{({ const Value t17103 = a2_13351; ({ const Value t17104[] = {TX(762), Value(3.0)}; invoke(t17103, NM(922), SITE(10955), t17104, uint32_t(2)); }); })});
(void)({ const bool t17105 = true; set(l_13350, NM(928), Value(t17105), SITE(10956)); t17105; });
(void)(co_await Each{({ const Value t17106 = a2_13351; ({ const Value t17107[] = {Value((-1.0))}; invoke(t17106, NM(924), SITE(10957), t17107, uint32_t(1)); }); })});
co_return undefined;
}
Value w1130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33088
Value w1157(const Call& c) { (void)c;     Value a2_13424 = c[0]; Value i_13425 = c[1]; 
return ({ const Value t17710 = a2_13424; ({ const Value t17711[] = {(truthy(i_13425) ? TX(941) : TX(60)), Value(2.0), made(SHAPE(183), {Value((truthy(i_13425) ? (-1.0) : 1.0))})}; invoke(t17710, NM(922), SITE(11373), t17711, uint32_t(3)); }); });
}
// function 33254
static Sleeper g1177(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13455 = c[0]; 
Value a2_13456 = ({ const Value t17858 = S37_13455; ({ const Value t17859[] = {TX(684), TX(12)}; invoke(t17858, NM(920), SITE(11495), t17859, uint32_t(2)); }); }); Value b_13457 = ({ const Value t17860 = S37_13455; ({ const Value t17861[] = {TX(684), TX(9)}; invoke(t17860, NM(920), SITE(11496), t17861, uint32_t(2)); }); }); Value d_13458 = ({ const Value t17862 = S37_13455; ({ const Value t17863[] = {({ const Value t17864 = S37_13455; ({ const Value t17865[] = {TX(1134), TX(956), TX(513)}; invoke(t17864, NM(919), SITE(11497), t17865, uint32_t(3)); }); }), a2_13456}; invoke(t17862, NM(921), SITE(11498), t17863, uint32_t(2)); }); }); Value e_13459 = ({ const Value t17866 = S37_13455; ({ const Value t17867[] = {({ const Value t17868[] = {S37_13455}; call(G.breed_1130, undefined, t17868, uint32_t(1)); }), b_13457}; invoke(t17866, NM(921), SITE(11499), t17867, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17869 = S37_13455; ({ const Value t17870[] = {({ const Value t17871 = a2_13456; ({ const Value t17872[] = {Value((num(get(S37_13455, NM(7), SITE(11500))) - 1.8)), get(S37_13455, NM(108), SITE(11501))}; invoke(t17871, NM(918), SITE(11502), t17872, uint32_t(2)); }); }), ({ const Value t17873 = b_13457; ({ const Value t17874[] = {add(get(S37_13455, NM(7), SITE(11503)), Value(1.8)), get(S37_13455, NM(108), SITE(11504))}; invoke(t17873, NM(918), SITE(11505), t17874, uint32_t(2)); }); })}; invoke(t17869, NM(270), SITE(11506), t17870, uint32_t(2)); }); })});
(void)({ const bool t17876 = ({ const bool t17875 = true; set(e_13459, NM(923), Value(t17875), SITE(11507)); t17875; }); set(d_13458, NM(923), Value(t17876), SITE(11508)); t17876; });
(void)({ const Value t17877 = S37_13455; ({ const Value t17878[] = {TX(1145), Value((-10.0)), d_13458}; invoke(t17877, NM(902), SITE(11509), t17878, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17879 = S37_13455; ({ const Value t17880[] = {Value(1.6)}; invoke(t17879, NM(856), SITE(11510), t17880, uint32_t(1)); }); })});
(void)({ const Value t17881[] = {S37_13455, e_13459, Value((-10.0))}; call(G.bark_1131, undefined, t17881, uint32_t(3)); });
(void)({ const bool t17882 = false; set(d_13458, NM(926), Value(t17882), SITE(11511)); t17882; });
(void)({ const bool t17883 = true; set(d_13458, NM(470), Value(t17883), SITE(11512)); t17883; });
(void)(co_await Each{({ const Value t17884 = d_13458; ({ const Value t17885[] = {Value((num(get(e_13459, NM(7), SITE(11513))) - 0.4)), Value((num(get(S37_13455, NM(108), SITE(11514))) - 0.1)), made(SHAPE(181), {Value(5.0)})}; invoke(t17884, NM(918), SITE(11515), t17885, uint32_t(3)); }); })});
(void)({ const Value t17886 = S37_13455; ({ const Value t17887[] = {TX(1090), Value((-6.0)), d_13458}; invoke(t17886, NM(902), SITE(11516), t17887, uint32_t(3)); }); });
Value f3_13460 = ({ const Value t17888 = S37_13455; ({ const Value t17889[] = {TX(1133), get(e_13459, NM(7), SITE(11517)), Value((num(get(S37_13455, NM(108), SITE(11518))) - 0.15))}; invoke(t17888, NM(927), SITE(11519), t17889, uint32_t(3)); }); }); Value x02_13461 = get(e_13459, NM(7), SITE(11520));
(void)({ const bool t17890 = false; set(e_13459, NM(926), Value(t17890), SITE(11521)); t17890; });
(void)({ const bool t17891 = true; set(e_13459, NM(470), Value(t17891), SITE(11522)); t17891; });
(void)({ const Value t17892 = S37_13455; ({ const Value t17893[] = {({ const Value t17894 = a2_13456; ({ const Value t17895[] = {Value((num(x02_13461) - 1.0)), get(S37_13455, NM(108), SITE(11523)), made(SHAPE(191), {Value(true)})}; invoke(t17894, NM(918), SITE(11524), t17895, uint32_t(3)); }); })}; invoke(t17892, NM(317), SITE(11525), t17893, uint32_t(1)); }); });
Value t_13462 = Value(0.0);
while (less(t_13462, Value(3.2), 0)) {
{
(void)(t_13462 = ({ Value t17896 = t_13462; add(t17896, (co_await Rest{undefined})); }));
(void)({ const double t17898 = ({ double t17897 = (num(x02_13461) - 0.25); (t17897 + (0.25 * std::sin((num(t_13462) * 13.0)))); }); set(d_13458, NM(7), Value(t17898), SITE(11526)); t17898; });
(void)({ const Value t17900 = ({ Value t17899 = add(x02_13461, Value(0.25)); add(t17899, Value((0.22 * std::sin(((num(t_13462) * 11.0) + 1.0))))); }); set(e_13459, NM(7), t17900, SITE(11527)); t17900; });
(void)({ const double t17901 = Jmax(0.0, (0.15 * std::sin((num(t_13462) * 19.0)))); set(d_13458, NM(635), Value(t17901), SITE(11528)); t17901; });
(void)({ const double t17902 = ((std::sin((num(t_13462) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_13458, NM(114), Value(t17902), SITE(11529)); t17902; });
(void)({ const double t17903 = (-num(get(d_13458, NM(114), SITE(11530)))); set(e_13459, NM(114), Value(t17903), SITE(11531)); t17903; });
if (less(t_13462, Value(1.0), 1)) {
{
(void)({ const Value t17905 = ({ const Value t17904 = TX(927); set(b_13457, NM(113), t17904, SITE(11532)); t17904; }); set(a2_13456, NM(113), t17905, SITE(11533)); t17905; });
}
}
}
}
(void)({ const double t17906 = 0.0; set(d_13458, NM(635), Value(t17906), SITE(11534)); t17906; });
(void)({ const bool t17907 = true; set(f3_13460, NM(928), Value(t17907), SITE(11535)); t17907; });
(void)({ const Value t17908 = S37_13455; ({ const Value t17909[] = {TX(1146), Value((-14.0)), e_13459}; invoke(t17908, NM(902), SITE(11536), t17909, uint32_t(3)); }); });
(void)({ const Value t17910 = S37_13455; ({ const Value t17911[] = {({ const Value t17912 = d_13458; ({ const Value t17913[] = {Value((num(x02_13461) - 2.0)), Value((num(get(S37_13455, NM(108), SITE(11537))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t17912, NM(918), SITE(11538), t17913, uint32_t(3)); }); })}; invoke(t17910, NM(317), SITE(11539), t17911, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17914 = e_13459; ({ const Value t17915[] = {add(x02_13461, Value(1.6)), Value((num(get(S37_13455, NM(108), SITE(11540))) - 0.1)), made(SHAPE(181), {Value(3.0)})}; invoke(t17914, NM(918), SITE(11541), t17915, uint32_t(3)); }); })});
(void)({ const Value t17916 = S37_13455; ({ const Value t17917[] = {TX(1053), Value((-12.0)), b_13457}; invoke(t17916, NM(902), SITE(11542), t17917, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17918 = S37_13455; ({ const Value t17919[] = {({ const Value t17920 = a2_13456; ({ const Value t17921[] = {TX(927), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17920, NM(922), SITE(11543), t17921, uint32_t(3)); }); }), ({ const Value t17922 = b_13457; ({ const Value t17923[] = {TX(789), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17922, NM(922), SITE(11544), t17923, uint32_t(3)); }); })}; invoke(t17918, NM(270), SITE(11545), t17919, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17924 = S37_13455; ({ const Value t17925[] = {({ const Value t17926 = a2_13456; ({ const Value t17927[] = {TX(792), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17926, NM(922), SITE(11546), t17927, uint32_t(3)); }); }), ({ const Value t17928 = b_13457; ({ const Value t17929[] = {TX(923), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17928, NM(922), SITE(11547), t17929, uint32_t(3)); }); })}; invoke(t17924, NM(270), SITE(11548), t17925, uint32_t(2)); }); })});
(void)({ const bool t17933 = ({ const bool t17932 = ({ const bool t17931 = ({ const bool t17930 = false; set(e_13459, NM(923), Value(t17930), SITE(11549)); t17930; }); set(d_13458, NM(923), Value(t17931), SITE(11550)); t17931; }); set(e_13459, NM(470), Value(t17932), SITE(11551)); t17932; }); set(d_13458, NM(470), Value(t17933), SITE(11552)); t17933; });
(void)({ const bool t17935 = ({ const bool t17934 = true; set(e_13459, NM(926), Value(t17934), SITE(11553)); t17934; }); set(d_13458, NM(926), Value(t17935), SITE(11554)); t17935; });
(void)(co_await Each{({ const Value t17936 = S37_13455; ({ const Value t17937[] = {({ const Value t17938 = a2_13456; ({ const Value t17939[] = {Value((-1.0)), made(SHAPE(181), {Value(1.8)})}; invoke(t17938, NM(924), SITE(11555), t17939, uint32_t(2)); }); }), ({ const Value t17940 = b_13457; ({ const Value t17941[] = {Value(1.0)}; invoke(t17940, NM(924), SITE(11556), t17941, uint32_t(1)); }); })}; invoke(t17936, NM(270), SITE(11557), t17937, uint32_t(2)); }); })});
co_return undefined;
}
Value w1177(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1177(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33678
Value w1215(const Call& c) { (void)c;   const Value S37_13538 = c.fn->held_()[0];  Value a2_13543 = c[0]; Value i_13544 = c[1]; 
return ({ const Value t18826 = a2_13543; ({ const Value t18827[] = {add(add(get(S37_13538, NM(7), SITE(12192)), Value(2.0)), i_13544), get(S37_13538, NM(108), SITE(12193))}; invoke(t18826, NM(918), SITE(12194), t18827, uint32_t(2)); }); });
}
// function 33874
Value w1245(const Call& c) { (void)c;   const Value S37_13594 = c.fn->held_()[0]; const Value t0_13609 = c.fn->held_()[1]; const Value secs_13607 = c.fn->held_()[2];   
return ({ const Value t19207 = get(S37_13594, NM(533), SITE(12459)); truthy(t19207) ? t19207 : Value(less(Value((num(get(S37_13594, NM(122), SITE(12460))) - num(t0_13609))), secs_13607, 1)); });
}
// function 34477
static Sleeper g1307(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13791 = c[0]; 
Value l_13792 = ({ const Value t20387 = global(NM(154), SITE(13189)); ({ const Value t20388[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w1308, "", 2, {S37_13791}, 2))}; invoke(t20387, NM(100), SITE(13190), t20388, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20389 = S37_13791; ({ Arr* t20390 = array(1); spread(t20390, ({ const Value t20391 = l_13792; ({ const Value t20392[] = {Value(function(w1309, "", 1, {S37_13791}, 2))}; invoke(t20391, NM(16), SITE(13191), t20392, uint32_t(1)); }); })); const Value t20390r = invoke(t20389, NM(270), SITE(13192), t20390->a, uint32_t(t20390->n)); keep(t20390); t20390r; }); })});
Value c2_13793 = ({ const Value t20393 = S37_13791; ({ const Value t20394[] = {TX(912), TX(9)}; invoke(t20393, NM(920), SITE(13193), t20394, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20395 = c2_13793; ({ const Value t20396[] = {add(get(S37_13791, NM(7), SITE(13194)), Value(3.2)), get(S37_13791, NM(108), SITE(13195))}; invoke(t20395, NM(918), SITE(13196), t20396, uint32_t(2)); }); })});
(void)({ const double t20397 = (-1.0); set(c2_13793, NM(114), Value(t20397), SITE(13197)); t20397; });
(void)({ const Value t20398 = TX(743); set(element(l_13792, 2.0), NM(57), t20398, SITE(13198)); t20398; });
Value off3_13794 = ({ const Value t20399 = S37_13791; ({ const Value t20400[] = {TX(743), element(l_13792, 2.0), Value((-16.0))}; invoke(t20399, NM(937), SITE(13199), t20400, uint32_t(3)); }); });
(void)({ const Value t20401 = l_13792; ({ const Value t20402[] = {Value(function(w1310, "", 2, {}, 2))}; invoke(t20401, NM(21), SITE(13200), t20402, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20403 = c2_13793; ({ const Value t20404[] = {TX(58), ({ const Value t20405 = S37_13791; ({ const Value t20406[] = {Value(18.0), Value(30.0)}; invoke(t20405, NM(115), SITE(13201), t20406, uint32_t(2)); }); })}; invoke(t20403, NM(922), SITE(13202), t20404, uint32_t(2)); }); })});
(void)call(off3_13794, undefined, nullptr, uint32_t(0));
(void)({ const Value t20407 = l_13792; ({ const Value t20408[] = {Value(function(w1311, "", 1, {}, 2))}; invoke(t20407, NM(21), SITE(13203), t20408, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20409 = S37_13791; ({ Arr* t20410 = array(2); t20410->push(({ const Value t20411 = c2_13793; ({ const Value t20412[] = {TX(974), Value(3.0)}; invoke(t20411, NM(922), SITE(13204), t20412, uint32_t(2)); }); })); spread(t20410, ({ const Value t20413 = l_13792; ({ const Value t20414[] = {Value(function(w1312, "", 1, {}, 2))}; invoke(t20413, NM(16), SITE(13205), t20414, uint32_t(1)); }); })); const Value t20410r = invoke(t20409, NM(270), SITE(13206), t20410->a, uint32_t(t20410->n)); keep(t20410); t20410r; }); })});
(void)(co_await Each{({ const Value t20415 = S37_13791; ({ Arr* t20416 = array(2); t20416->push(({ const Value t20417 = c2_13793; ({ const Value t20418[] = {Value(1.0)}; invoke(t20417, NM(924), SITE(13207), t20418, uint32_t(1)); }); })); spread(t20416, ({ const Value t20419 = l_13792; ({ const Value t20420[] = {Value(function(w1313, "", 1, {}, 2))}; invoke(t20419, NM(16), SITE(13208), t20420, uint32_t(1)); }); })); const Value t20416r = invoke(t20415, NM(270), SITE(13209), t20416->a, uint32_t(t20416->n)); keep(t20416); t20416r; }); })});
co_return undefined;
}
Value w1307(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1307(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34633
static Sleeper g1330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13864 = c[0]; 
Value a2_13865 = ({ const Value t20691 = S37_13864; ({ const Value t20692[] = {({ const Value t20693 = S37_13864; ({ const Value t20694[] = {TX(886), TX(672)}; invoke(t20693, NM(919), SITE(13372), t20694, uint32_t(2)); }); }), TX(12)}; invoke(t20691, NM(920), SITE(13373), t20692, uint32_t(2)); }); }); Value b_13866 = ({ const Value t20695 = S37_13864; ({ const Value t20696[] = {({ const Value t20697 = S37_13864; ({ const Value t20698[] = {TX(39), TX(671), TX(718)}; invoke(t20697, NM(919), SITE(13374), t20698, uint32_t(3)); }); }), TX(9)}; invoke(t20695, NM(920), SITE(13375), t20696, uint32_t(2)); }); }); Value p_13867 = ({ const Value t20699 = S37_13864; ({ const Value t20700[] = {({ const Value t20701 = S37_13864; ({ const Value t20702[] = {G.DOGS_1122}; invoke(t20701, NM(919), SITE(13376), t20702, uint32_t(1)); }); }), a2_13865}; invoke(t20699, NM(921), SITE(13377), t20700, uint32_t(2)); }); }); Value q2_13868 = ({ const Value t20703 = S37_13864; ({ const Value t20704[] = {({ const Value t20705 = S37_13864; ({ const Value t20706[] = {G.DOGS_1122}; invoke(t20705, NM(919), SITE(13378), t20706, uint32_t(1)); }); }), b_13866}; invoke(t20703, NM(921), SITE(13379), t20704, uint32_t(2)); }); });
(void)({ const Value t20708 = ({ const Value t20707 = ({ 0.0; undefined; }); set(b_13866, NM(57), t20707, SITE(13380)); t20707; }); set(a2_13865, NM(57), t20708, SITE(13381)); t20708; });
(void)(co_await Each{({ const Value t20709 = S37_13864; ({ const Value t20710[] = {({ const Value t20711 = a2_13865; ({ const Value t20712[] = {Value((num(get(S37_13864, NM(7), SITE(13382))) - 1.2)), get(S37_13864, NM(108), SITE(13383)), G.slow2_1121}; invoke(t20711, NM(918), SITE(13384), t20712, uint32_t(3)); }); }), ({ const Value t20713 = b_13866; ({ const Value t20714[] = {add(get(S37_13864, NM(7), SITE(13385)), Value(1.2)), get(S37_13864, NM(108), SITE(13386)), G.slow2_1121}; invoke(t20713, NM(918), SITE(13387), t20714, uint32_t(3)); }); })}; invoke(t20709, NM(270), SITE(13388), t20710, uint32_t(2)); }); })});
(void)({ const bool t20716 = ({ const bool t20715 = true; set(q2_13868, NM(923), Value(t20715), SITE(13389)); t20715; }); set(p_13867, NM(923), Value(t20716), SITE(13390)); t20716; });
(void)(co_await Each{({ const Value t20717 = S37_13864; ({ const Value t20718[] = {({ const Value t20719 = p_13867; ({ const Value t20720[] = {Value((num(get(S37_13864, NM(7), SITE(13391))) - 0.45)), Value((num(get(S37_13864, NM(108), SITE(13392))) - 0.1)), made(SHAPE(181), {Value(0.7)})}; invoke(t20719, NM(918), SITE(13393), t20720, uint32_t(3)); }); }), ({ const Value t20721 = q2_13868; ({ const Value t20722[] = {add(get(S37_13864, NM(7), SITE(13394)), Value(0.45)), Value((num(get(S37_13864, NM(108), SITE(13395))) - 0.1)), made(SHAPE(181), {Value(0.7)})}; invoke(t20721, NM(918), SITE(13396), t20722, uint32_t(3)); }); })}; invoke(t20717, NM(270), SITE(13397), t20718, uint32_t(2)); }); })});
(void)({ const double t20723 = 1.0; set(p_13867, NM(114), Value(t20723), SITE(13398)); t20723; });
(void)({ const double t20724 = (-1.0); set(q2_13868, NM(114), Value(t20724), SITE(13399)); t20724; });
(void)({ const double t20726 = ({ const double t20725 = 9.0; set(q2_13868, NM(754), Value(t20725), SITE(13400)); t20725; }); set(p_13867, NM(754), Value(t20726), SITE(13401)); t20726; });
(void)(co_await Each{({ const Value t20727[] = {S37_13864, a2_13865, b_13866, ({ const Value t20728 = S37_13864; ({ const Value t20729[] = {Value(9.0), Value(18.0)}; invoke(t20728, NM(115), SITE(13402), t20729, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t20727, uint32_t(4)); })});
(void)({ const bool t20731 = ({ const bool t20730 = false; set(q2_13868, NM(923), Value(t20730), SITE(13403)); t20730; }); set(p_13867, NM(923), Value(t20731), SITE(13404)); t20731; });
(void)({ const double t20733 = ({ const double t20732 = 5.0; set(q2_13868, NM(754), Value(t20732), SITE(13405)); t20732; }); set(p_13867, NM(754), Value(t20733), SITE(13406)); t20733; });
(void)(co_await Each{({ const Value t20734 = S37_13864; ({ const Value t20735[] = {({ const Value t20736 = a2_13865; ({ const Value t20737[] = {Value(1.0), G.slow2_1121}; invoke(t20736, NM(924), SITE(13407), t20737, uint32_t(2)); }); }), ({ const Value t20738 = b_13866; ({ const Value t20739[] = {Value((-1.0)), G.slow2_1121}; invoke(t20738, NM(924), SITE(13408), t20739, uint32_t(2)); }); })}; invoke(t20734, NM(270), SITE(13409), t20735, uint32_t(2)); }); })});
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34763
static Sleeper g1336(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13901 = c[0]; 
Value r_13902 = ({ const Value t20986 = S37_13901; ({ const Value t20987[] = {TX(1277), Value((num(element(get(S37_13901, NM(322), SITE(13571)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(267), {Value(1.0), TX(1278)})}; invoke(t20986, NM(927), SITE(13572), t20987, uint32_t(4)); }); });
for (Walk t20988(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t20988.next();) { Value x_13903 = t20988.now();
{
if ((less(x_13903, element(get(S37_13901, NM(322), SITE(13573)), 0.0), 0) || less(x_13903, element(get(S37_13901, NM(322), SITE(13574)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t20989 = S37_13901; ({ const Value t20990[] = {r_13902, Value((num(x_13903) - 0.3)), Value(0.9)}; invoke(t20989, NM(969), SITE(13575), t20990, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20991 = S37_13901; ({ const Value t20992[] = {Value(1.4)}; invoke(t20991, NM(856), SITE(13576), t20992, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20993 = S37_13901; ({ const Value t20994[] = {r_13902, add(x_13903, Value(0.3)), Value(0.4)}; invoke(t20993, NM(969), SITE(13577), t20994, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20995 = S37_13901; ({ const Value t20996[] = {Value(2.2)}; invoke(t20995, NM(856), SITE(13578), t20996, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t20997 = S37_13901; ({ const Value t20998[] = {r_13902, Value((G.BIN_1087 + 0.2)), Value(0.9)}; invoke(t20997, NM(969), SITE(13579), t20998, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20999 = S37_13901; ({ const Value t21000[] = {Value(2.6)}; invoke(t20999, NM(856), SITE(13580), t21000, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21001 = S37_13901; ({ const Value t21002[] = {r_13902, add(element(get(S37_13901, NM(322), SITE(13581)), 1.0), Value(2.0)), Value(1.2)}; invoke(t21001, NM(969), SITE(13582), t21002, uint32_t(3)); }); })});
(void)({ const bool t21003 = true; set(r_13902, NM(928), Value(t21003), SITE(13583)); t21003; });
co_return undefined;
}
Value w1336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36746
Value w1456(const Call& c) { (void)c;   const Value S37_14246 = c.fn->held_()[0];  Value a2_14248 = c[0]; Value i_14249 = c[1]; 
return ({ const Value t23152 = a2_14248; ({ const Value t23153[] = {Value(({ double t23154 = (num(get(S37_14246, NM(7), SITE(14969))) - 2.0); (t23154 + (num(i_14249) * 1.3)); })), get(S37_14246, NM(108), SITE(14970))}; invoke(t23152, NM(918), SITE(14971), t23153, uint32_t(2)); }); });
}
// solids 36802
Value f1463(Value P14_14260, Value land_14261) { Globals& G = *now_; 
Value l_14262 = Value(array());
if (equal(get(P14_14260, NM(56), SITE(14988)), TX(41))) {
{
bool shade8_14270 = (!equal(get(land_14261, NM(49), SITE(14989)), TX(35)) && !equal(get(land_14261, NM(49), SITE(14990)), TX(42)));
for (Walk t23174(G.TABLES_1082); t23174.next();) { Value x_14272 = t23174.now();
{
(void)f1464(TX(663), x_14272, Value(G.TZ_1084), 0.6, 0.4, undefined, l_14262);
for (Walk t23175(listed({Value((-1.0)), Value(1.0)})); t23175.next();) { Value q2_14273 = t23175.now();
{
(void)({ Value t23176 = add(x_14272, Value((num(q2_14273) * 1.05))); f1464(TX(1332), t23176, Value(G.TZ_1084), 0.45, 0.3, undefined, l_14262); });
if (shade8_14270) {
{
(void)({ Value t23177 = add(x_14272, Value((num(q2_14273) * 1.75))); f1464(TX(1333), t23177, Value((G.TZ_1084 - 0.8)), 0.06, 0.06, undefined, l_14262); });
(void)({ Value t23178 = add(x_14272, Value((num(q2_14273) * 1.6))); f1464(TX(1333), t23178, Value((G.TZ_1084 + 0.9)), 0.06, 0.06, undefined, l_14262); });
}
}
}
}
}
}
for (Walk t23179(G.LAMPS3_1086); t23179.next();) { Value x_14274 = t23179.now();
(void)f1464(TX(1334), x_14274, Value(24.55), 0.1, 0.1, undefined, l_14262);
}
(void)f1464(TX(930), Value((G.BIN_1087 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_14262);
(void)({ double t23182 = (num(({ Value t23180 = get(G.WC_1085, NM(95), SITE(14991)); add(t23180, get(G.WC_1085, NM(96), SITE(14992))); })) / 2.0); Value t23183 = add(get(G.WC_1085, NM(108), SITE(14993)), Value(1.6)); f1464(TX(660), Value(t23182), t23183, ((({ Value t23181 = get(G.WC_1085, NM(96), SITE(14994)); (num(t23181) - num(get(G.WC_1085, NM(95), SITE(14995)))); }) / 2.0) + 0.1), 1.55, undefined, l_14262); });
(void)({ Value t23184 = add(get(G.WC_1085, NM(96), SITE(14996)), Value(0.35)); f1464(TX(1335), t23184, get(G.WC_1085, NM(108), SITE(14997)), 0.28, 0.22, undefined, l_14262); });
(void)f1464(TX(661), Value(G.BOARD_1088), Value(25.4), 1.0, 0.1, undefined, l_14262);
(void)f1464(TX(1336), Value(G.SCOPE_1089), Value(27.4), 0.15, 0.15, undefined, l_14262);
if (((equal(get(land_14261, NM(49), SITE(14998)), TX(35)) || equal(get(land_14261, NM(49), SITE(14999)), TX(42))) || equal(get(land_14261, NM(49), SITE(15000)), TX(33)))) {
{
(void)f1464(TX(1337), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_14262);
(void)f1464(TX(643), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_14262);
}
}

(void)({ const Value t23185 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t23186[] = {Value(function(w1466, "", 2, {P14_14260, l_14262}, 2))}; invoke(t23185, NM(21), SITE(15001), t23186, uint32_t(1)); }); });
}
} else {
{
{ double q2_14279 = (-2.0);
for (; (q2_14279 < 3.0); (q2_14279 = (q2_14279 + 1.0))) {
(void)f1464(TX(204), Value((q2_14279 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_14262);
} }
Value S37_14278 = ({ const Value t23188 = get(land_14261, NM(522), SITE(15002)); truthy(t23188) ? t23188 : Value(object()); });
if (!truthy(get(S37_14278, NM(276), SITE(15003)))) {
for (Walk t23189(({ const Value t23190 = get(S37_14278, NM(881), SITE(15004)); truthy(t23190) ? t23190 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t23189.next();) { Value x_14280 = t23189.now();
(void)f1464(TX(1333), Value(({ double t23191 = (num(x_14280) * 0.99); (t23191 + (equal(x_14280, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_14262);
}
}
for (Walk t23192((equal(get(land_14261, NM(49), SITE(15006)), TX(55)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land_14261, NM(49), SITE(15005)), TX(35)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t23192.next();) { Value x_14281 = t23192.now();
(void)f1464(TX(1333), x_14281, Value(14.3), 0.3, 0.2, undefined, l_14262);
}
}
}
return l_14262;
}
// function 36842
Value w1469(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_14294 = c.fn->held_()[0];  Value t_14296 = c[0]; 
return Value(less(({ const Value t23242[] = {Value((num(x2_14294) - num(t_14296)))}; call(G.abs6_1144, undefined, t23242, uint32_t(1)); }), Value(1.6), 0));
}
// leg3 39382
Value f1498(Value l_14546, Value c2_14495) { 
(void)({ const Value t23820 = c2_14495; invoke(t23820, NM(159), SITE(15559), nullptr, uint32_t(0)); });
for (Walk t23821(l_14546); t23821.next();) { const Value t23822 = listOf(t23821.now()); Value a2_14547 = element(t23822, 0.0); Value b_14548 = element(t23822, 1.0); Value t_14549 = element(t23822, 2.0);
(void)({ const Value t23823 = c2_14495; ({ const Value t23824[] = {Value((num(a2_14547) - (num(t_14549) / 2.0))), b_14548}; invoke(t23823, NM(165), SITE(15560), t23824, uint32_t(2)); }); });
}
{ double i_14550 = (num(lengthOf(l_14546, SITE(15561))) - 1.0);
for (; (i_14550 >= 0.0); (i_14550 = (i_14550 - 1.0))) {
(void)({ const Value t23826 = c2_14495; ({ const Value t23827[] = {({ Value t23828 = element(element(l_14546, i_14550), 0.0); add(t23828, Value((num(element(element(l_14546, i_14550), 2.0)) / 2.0))); }), element(element(l_14546, i_14550), 1.0)}; invoke(t23826, NM(165), SITE(15562), t23827, uint32_t(2)); }); });
} }
(void)({ const Value t23829 = c2_14495; invoke(t23829, NM(164), SITE(15563), nullptr, uint32_t(0)); });
return undefined;
}
// function 44313
Value w1582(const Call& c) { (void)c;     Value t_15283 = c[0]; 
return ({ const Value t25387 = t_15283; invoke(t25387, NM(1056), SITE(16681), nullptr, uint32_t(0)); });
}
// ray 44419
Value f1604(Value P14_15413, double t_15414, double r0_15415, Value w0_15416, Value r12_15417, Value w1_15418) { 
double c2_15419 = std::cos(t_15414); double s2_15420 = std::sin(t_15414);
(void)({ const Value t25661 = P14_15413; ({ Arr* t25662 = array(1); spread(t25662, f1605(Value(r0_15415), w0_15416, c2_15419, s2_15420)); const Value t25662r = invoke(t25661, NM(166), SITE(16805), t25662->a, uint32_t(t25662->n)); keep(t25662); t25662r; }); });
(void)({ const Value t25663 = P14_15413; ({ Arr* t25664 = array(1); spread(t25664, f1605(r12_15417, w1_15418, c2_15419, s2_15420)); const Value t25664r = invoke(t25663, NM(165), SITE(16806), t25664->a, uint32_t(t25664->n)); keep(t25664); t25664r; }); });
return undefined;
}
// function 44617
Value w1610(const Call& c) { (void)c;   const Value b_15488 = c.fn->held_()[0]; const Value c2_15489 = c.fn->held_()[1]; const Value a2_15487 = c.fn->held_()[2]; const double t_15486 = num(c.fn->held_()[3]); const Value d_15490 = c.fn->held_()[4];  Value j_15491 = c[0]; 
return Value((0.5 * ({ double t25749 = ({ double t25745 = ({ double t25741 = (2.0 * num(element(b_15488, j_15491))); (t25741 + (({ Value t25740 = element(c2_15489, j_15491); (num(t25740) - num(element(a2_15487, j_15491))); }) * t_15486)); }); (t25745 + ((({ double t25744 = ({ double t25743 = ({ double t25742 = (2.0 * num(element(a2_15487, j_15491))); (t25742 - (5.0 * num(element(b_15488, j_15491)))); }); (t25743 + (4.0 * num(element(c2_15489, j_15491)))); }); (t25744 - num(element(d_15490, j_15491))); }) * t_15486) * t_15486)); }); (t25749 + (num(({ double t25748 = ({ double t25747 = ({ double t25746 = (3.0 * num(element(b_15488, j_15491))); (t25746 - num(element(a2_15487, j_15491))); }); (t25747 - (3.0 * num(element(c2_15489, j_15491)))); }); add(Value(t25748), element(d_15490, j_15491)); })) * Jpow(t_15486, 3.0))); })));
}
// laced 45239
Value f1665(Value sp_15771, Value m3_15772, double l_15773, Value blur3_15774, Value ctx_15563, Value tone3_15581, Value base10_15591, Value o_15568, Value roll4_15590, Value dir_15572) { Globals& G = *now_; 
double q2_15775 = (num(get(sp_15771, NM(1070), SITE(17681))) - 0.03);
(void)({ const Value t26674 = base10_15591; set(ctx_15563, NM(45), t26674, SITE(17682)); t26674; });
(void)f1666(0.0, 1.0, ({ const Value t26675[] = {TX(1532)}; call(tone3_15581, undefined, t26675, uint32_t(1)); }), ctx_15563);
(void)f1666(0.0, 0.5, ({ const Value t26676[] = {TX(1533)}; call(tone3_15581, undefined, t26676, uint32_t(1)); }), ctx_15563);
if (less(blur3_15774, Value(1.0), 0)) {
for (Walk t26677(listed({listed({Value(0.034), TX(1534), Value(0.7)}), listed({Value(0.021), ({ const Value t26679[] = {m3_15772, TX(1492), Value(0.3)}; call(G.mix5_1318, undefined, t26679, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t26680[] = {m3_15772, TX(265), Value(0.5)}; call(G.mix5_1318, undefined, t26680, uint32_t(3)); }), Value(1.0)})})); t26677.next();) { const Value t26678 = listOf(t26677.now()); Value w_15787 = element(t26678, 0.0); Value h4_15788 = element(t26678, 1.0); Value v_15789 = element(t26678, 2.0);
{
(void)({ const double t26681 = Jmax(num(w_15787), (less(w_15787, Value(0.03), 1) ? 0.0 : (0.5 * l_15773))); set(ctx_15563, NM(162), Value(t26681), SITE(17683)); t26681; });
(void)({ const Value t26683 = ({ const Value t26682[] = {h4_15788}; call(tone3_15581, undefined, t26682, uint32_t(1)); }); set(ctx_15563, NM(158), t26683, SITE(17684)); t26683; });
(void)({ const double t26685 = ({ double t26684 = (num(base10_15591) * num(v_15789)); (t26684 * (1.0 - (0.85 * num(blur3_15774)))); }); set(ctx_15563, NM(45), Value(t26685), SITE(17685)); t26685; });
(void)({ const Value t26686 = ctx_15563; ({ const Value t26687[] = {element(sp_15771, 0.0)}; invoke(t26686, NM(163), SITE(17686), t26687, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_15774)) {
{
(void)({ const double t26688 = ((num(base10_15591) * 0.34) * num(blur3_15774)); set(ctx_15563, NM(45), Value(t26688), SITE(17687)); t26688; });
(void)f1666(0.16, q2_15775, ({ const Value t26689[] = {m3_15772}; call(tone3_15581, undefined, t26689, uint32_t(1)); }), ctx_15563);
}
}
(void)({ const Value t26690 = base10_15591; set(ctx_15563, NM(45), t26690, SITE(17688)); t26690; });
(void)f1666(q2_15775, 1.0, f1667(q2_15775, 1.0, listed({listed({Value(0.0), ({ const Value t26691[] = {m3_15772, TX(1492), Value(0.6)}; call(G.mix5_1318, undefined, t26691, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t26692[] = {m3_15772, TX(1492), Value(0.25)}; call(G.mix5_1318, undefined, t26692, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t26693[] = {m3_15772, TX(265), Value(0.12)}; call(G.mix5_1318, undefined, t26693, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t26694[] = {m3_15772, TX(1492), Value(0.34)}; call(G.mix5_1318, undefined, t26694, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t26695[] = {m3_15772, TX(265), Value(0.6)}; call(G.mix5_1318, undefined, t26695, uint32_t(3)); })}), listed({Value(0.9), m3_15772}), listed({Value(1.0), ({ const Value t26696[] = {m3_15772, TX(1492), Value(0.55)}; call(G.mix5_1318, undefined, t26696, uint32_t(3)); })})}), ctx_15563, tone3_15581), ctx_15563);
if (truthy(({ const Value t26697 = get(o_15568, NM(1034), SITE(17689)); !truthy(t26697) ? t26697 : get(ctx_15563, NM(1119), SITE(17690)); }))) {
(void)f1666(q2_15775, 1.0, f1664((num(roll4_15590) * num(dir_15572)), 0.7, ctx_15563), ctx_15563);
}
(void)f1666(0.0, 0.17, f1667(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t26698[] = {m3_15772, TX(265), Value(0.4)}; call(G.mix5_1318, undefined, t26698, uint32_t(3)); })}), listed({Value(0.6), m3_15772}), listed({Value(1.0), ({ const Value t26699[] = {m3_15772, TX(1492), Value(0.55)}; call(G.mix5_1318, undefined, t26699, uint32_t(3)); })})}), ctx_15563, tone3_15581), ctx_15563);
(void)({ const Value t26700 = ctx_15563; invoke(t26700, NM(159), SITE(17691), nullptr, uint32_t(0)); });
for (Walk t26701(listed({Value(1.0), Value((-1.0))})); t26701.next();) { Value s2_15790 = t26701.now();
{
(void)({ const Value t26702 = ctx_15563; ({ const Value t26703[] = {Value(0.0), Value((0.085 * num(s2_15790)))}; invoke(t26702, NM(166), SITE(17692), t26703, uint32_t(2)); }); });
(void)({ const Value t26704 = ctx_15563; ({ const Value t26705[] = {Value((0.2 * num(s2_15790))), Value((0.1 * num(s2_15790))), Value((0.33 * num(s2_15790))), Value((0.055 * num(s2_15790)))}; invoke(t26704, NM(212), SITE(17693), t26705, uint32_t(4)); }); });
(void)({ const Value t26706 = ctx_15563; ({ const Value t26707[] = {Value((0.36 * num(s2_15790))), Value(0.0), Value((0.3 * num(s2_15790))), Value(((-0.03) * num(s2_15790)))}; invoke(t26706, NM(212), SITE(17694), t26707, uint32_t(4)); }); });
(void)({ const Value t26708 = ctx_15563; ({ const Value t26709[] = {Value((0.16 * num(s2_15790))), Value(((-0.02) * num(s2_15790))), Value(0.0), Value(((-0.085) * num(s2_15790)))}; invoke(t26708, NM(212), SITE(17695), t26709, uint32_t(4)); }); });
}
}
(void)({ const Value t26712 = ({ const Value t26710[] = {({ const Value t26711[] = {m3_15772, TX(265), Value(0.35)}; call(G.mix5_1318, undefined, t26711, uint32_t(3)); })}; call(tone3_15581, undefined, t26710, uint32_t(1)); }); set(ctx_15563, NM(25), t26712, SITE(17696)); t26712; });
(void)({ const double t26713 = (num(base10_15591) * (1.0 - (0.8 * num(blur3_15774)))); set(ctx_15563, NM(45), Value(t26713), SITE(17697)); t26713; });
(void)({ const Value t26714 = ctx_15563; invoke(t26714, NM(161), SITE(17698), nullptr, uint32_t(0)); });
(void)({ const double t26715 = (0.7 * l_15773); set(ctx_15563, NM(162), Value(t26715), SITE(17699)); t26715; });
(void)({ const Value t26716 = TX(1535); set(ctx_15563, NM(158), t26716, SITE(17700)); t26716; });
(void)({ const Value t26717 = ctx_15563; invoke(t26717, NM(163), SITE(17701), nullptr, uint32_t(0)); });
(void)({ const Value t26718 = base10_15591; set(ctx_15563, NM(45), t26718, SITE(17702)); t26718; });
(void)f1666(0.0, 0.08, f1667(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t26719[] = {m3_15772, TX(265), Value(0.7)}; call(G.mix5_1318, undefined, t26719, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t26720[] = {m3_15772, TX(1492), Value(0.2)}; call(G.mix5_1318, undefined, t26720, uint32_t(3)); })})}), ctx_15563, tone3_15581), ctx_15563);
return undefined;
}
// find2 49124
Value f1755(double a2_16951, double b_16952, Value world_16945, double day17_16946, double el2_16947) { 
if ((({ double t29100 = f1754(a2_16951, world_16945, day17_16946, el2_16947); (t29100 * f1754(b_16952, world_16945, day17_16946, el2_16947)); }) > 0.0)) {
return null;
}
bool up6_16953 = (f1754(b_16952, world_16945, day17_16946, el2_16947) > 0.0);
{ double i_16954 = 0.0;
for (; (i_16954 < 24.0); (i_16954 = (i_16954 + 1.0))) {
{
double m3_16955 = (({ double t29102 = a2_16951; (t29102 + b_16952); }) / 2.0);
if (((f1754(m3_16955, world_16945, day17_16946, el2_16947) > 0.0) == up6_16953)) {
(void)(b_16952 = m3_16955);
} else {
(void)(a2_16951 = m3_16955);
}
}
} }
return Value((({ double t29103 = a2_16951; (t29103 + b_16952); }) / 2.0));
}
// engine 51339
Value f1767(Value p_17008, Value place9_17009, Value s2_17010) { Globals& G = *now_; if (missing(s2_17010)) s2_17010 = Value(object()); 
Value i_17011 = ({ const Value t29188[] = {place9_17009}; call(G.engineOf_90, undefined, t29188, uint32_t(1)); });
const Value t29190 = listOf(({ const Value t29189 = element(G.ENGINES_1512, i_17011); truthy(t29189) ? t29189 : listed({Value(4.0), TX(1621)}); })); Value n3_17012 = element(t29190, 0.0); Value kind3_17013 = element(t29190, 1.0); Value across2_17014 = element(t29190, 2.0); Value blower2_17015 = element(t29190, 3.0); const Value t29192 = listOf(({ const Value t29191[] = {i_17011}; call(G.engineSize_1516, undefined, t29191, uint32_t(1)); })); Value W8_17016 = element(t29192, 0.0); Value H6_17017 = element(t29192, 1.0); Value bank7_17018 = ((equal(kind3_17013, TX(1622)) || equal(kind3_17013, TX(1623))) ? Value((num(n3_17012) / 2.0)) : n3_17012); Value C5_17019 = (truthy(get(s2_17010, NM(1272), SITE(19098))) ? TX(1624) : ({ Value t29193 = listed({TX(1625), TX(1626), TX(1627)}); element(t29193, Jmod(num(i_17011), 3.0)); })); Value cover3_17020 = ({ const Value t29195 = get(s2_17010, NM(847), SITE(19099)); truthy(t29195) ? t29195 : ({ Value t29194 = listed({TX(1628), TX(1629), TX(1630), TX(1631), TX(1629)}); element(t29194, Jmod(num(i_17011), 5.0)); }); }); double a2_17021 = ((-num(W8_17016)) / 2.0); double b_17022 = (num(W8_17016) / 2.0); Value G16_17023 = ({ const Value t29196 = p_17008; ({ const Value t29197[] = {Value(0.0), Value(0.0), Value(0.0), H6_17017, listed({Value(0.0), TX(250)}), listed({Value(0.5), C5_17019}), listed({Value(1.0), TX(1632)})}; invoke(t29196, NM(236), SITE(19100), t29197, uint32_t(7)); }); });
if (!equal(get(s2_17010, NM(315), SITE(19101)), Value(0.0))) {
(void)({ const Value t29198 = p_17008; ({ const Value t29199[] = {Value(0.0), Value((num(W8_17016) * 0.62)), Value(0.5)}; invoke(t29198, NM(315), SITE(19102), t29199, uint32_t(3)); }); });
}
if (equal(kind3_17013, TX(16))) {
{
(void)({ const Value t29200 = p_17008; ({ const Value t29201[] = {Value(0.0), Value((num(H6_17017) / 2.0)), Value(0.2), G16_17023}; invoke(t29200, NM(112), SITE(19103), t29201, uint32_t(4)); }); });
{ double q2_17024 = 0.0;
for (; (q2_17024 < 9.0); (q2_17024 = (q2_17024 + 1.0))) {
(void)({ const Value t29203 = p_17008; ({ const Value t29204[] = {Value(0.0), Value((num(H6_17017) / 2.0)), Value(function(w1768, "", 1, {C5_17019}, 2)), Value((({ double t29205 = q2_17024; (t29205 * G.TAU28_1488); }) / 9.0))}; invoke(t29203, NM(431), SITE(19104), t29204, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t29206 = across2_17014; !truthy(t29206) ? t29206 : Value(equal(kind3_17013, TX(1621))); }))) {
{
(void)({ const Value t29207 = p_17008; ({ const Value t29208[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1629)}; invoke(t29207, NM(221), SITE(19105), t29208, uint32_t(2)); }); });
(void)({ const Value t29209 = p_17008; ({ const Value t29210[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G16_17023}; invoke(t29209, NM(221), SITE(19106), t29210, uint32_t(2)); }); });
(void)({ const Value t29211 = p_17008; ({ const Value t29212[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1633)}; invoke(t29211, NM(221), SITE(19107), t29212, uint32_t(2)); }); });
(void)({ const Value t29213 = p_17008; ({ const Value t29214[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_17020, Value(1.0), Value(0.025)}; invoke(t29213, NM(126), SITE(19108), t29214, uint32_t(7)); }); });
(void)({ const Value t29215 = p_17008; ({ const Value t29216[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK5_1502}; invoke(t29215, NM(112), SITE(19109), t29216, uint32_t(4)); }); });
(void)({ const Value t29217 = p_17008; ({ const Value t29218[] = {TX(1634), TX(1635)}; invoke(t29217, NM(217), SITE(19110), t29218, uint32_t(2)); }); });
for (Walk t29219(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t29219.next();) { const Value t29220 = listOf(t29219.now()); Value u_17027 = element(t29220, 0.0); Value v_17028 = element(t29220, 1.0); Value r_17029 = element(t29220, 2.0);
{
(void)({ const Value t29221 = p_17008; ({ const Value t29222[] = {u_17027, v_17028, r_17029, TX(1636)}; invoke(t29221, NM(112), SITE(19111), t29222, uint32_t(4)); }); });
(void)({ const Value t29223 = p_17008; ({ const Value t29224[] = {u_17027, v_17028, Value((num(r_17029) * 0.35)), G.BLACK5_1502, Value(0.0)}; invoke(t29223, NM(112), SITE(19112), t29224, uint32_t(5)); }); });
}
}
(void)({ const Value t29225 = get(p_17008, NM(7), SITE(19113)); invoke(t29225, NM(159), SITE(19114), nullptr, uint32_t(0)); });
(void)({ const Value t29226 = get(p_17008, NM(7), SITE(19115)); ({ const Value t29227[] = {Value((-0.07)), Value(0.12)}; invoke(t29226, NM(166), SITE(19116), t29227, uint32_t(2)); }); });
(void)({ const Value t29228 = get(p_17008, NM(7), SITE(19117)); ({ const Value t29229[] = {Value((-0.155)), Value(0.25)}; invoke(t29228, NM(165), SITE(19118), t29229, uint32_t(2)); }); });
(void)({ const Value t29230 = get(p_17008, NM(7), SITE(19119)); ({ const Value t29231[] = {Value(0.05), Value(0.32)}; invoke(t29230, NM(165), SITE(19120), t29231, uint32_t(2)); }); });
(void)({ const Value t29232 = get(p_17008, NM(7), SITE(19121)); ({ const Value t29233[] = {Value(0.175), Value(0.29)}; invoke(t29232, NM(165), SITE(19122), t29233, uint32_t(2)); }); });
(void)({ const Value t29234 = get(p_17008, NM(7), SITE(19123)); ({ const Value t29235[] = {Value(0.07), Value(0.12)}; invoke(t29234, NM(165), SITE(19124), t29235, uint32_t(2)); }); });
(void)({ const Value t29236 = p_17008; ({ const Value t29237[] = {TX(1637), Value(0.012)}; invoke(t29236, NM(239), SITE(19125), t29237, uint32_t(2)); }); });
(void)({ const Value t29238 = p_17008; ({ const Value t29239[] = {TX(1638), (truthy(get(s2_17010, NM(1273), SITE(19126))) ? TX(1639) : G.RUST_1498)}; invoke(t29238, NM(217), SITE(19127), t29239, uint32_t(2)); }); });
(void)({ const Value t29240 = p_17008; ({ const Value t29241[] = {TX(1640), TX(1632)}; invoke(t29240, NM(217), SITE(19128), t29241, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t29242 = p_17008; ({ const Value t29243[] = {listed({listed({Value((a2_17021 + 0.1)), Value(0.0)}), listed({Value((b_17022 - 0.08)), Value(0.0)}), listed({Value((b_17022 - 0.03)), Value(0.1)}), listed({Value((a2_17021 + 0.03)), Value(0.1)})}), TX(1629)}; invoke(t29242, NM(221), SITE(19129), t29243, uint32_t(2)); }); });
if (equal(kind3_17013, TX(1641))) {
{
{ double q2_17030 = 0.0;
for (; less(Value(q2_17030), n3_17012, 0); (q2_17030 = (q2_17030 + 1.0))) {
{
double X_17031 = ((a2_17021 + 0.07) + (({ double t29245 = q2_17030; (t29245 * (num(W8_17016) - 0.14)); }) / num(n3_17012)));
(void)({ const Value t29246 = p_17008; ({ const Value t29247[] = {Value(X_17031), Value(0.1), Value((((num(W8_17016) - 0.14) / num(n3_17012)) - 0.012)), Value(0.32), G16_17023, Value(1.0), Value(0.04)}; invoke(t29246, NM(126), SITE(19130), t29247, uint32_t(7)); }); });
(void)({ const Value t29248 = p_17008; ({ const Value t29249[] = {Value((X_17031 + (((num(W8_17016) - 0.14) / num(n3_17012)) / 2.0))), Value(0.26), Value(0.035), TX(1642)}; invoke(t29248, NM(112), SITE(19131), t29249, uint32_t(4)); }); });
}
} }
(void)({ const Value t29250 = p_17008; ({ const Value t29251[] = {Value(a2_17021), Value(0.13), Value(0.07), Value(0.26), C5_17019}; invoke(t29250, NM(126), SITE(19132), t29251, uint32_t(5)); }); });
(void)({ const Value t29252 = p_17008; ({ const Value t29253[] = {Value((a2_17021 + 0.06)), Value(0.42), Value((num(W8_17016) - 0.16)), Value(0.04), TX(1632)}; invoke(t29252, NM(126), SITE(19133), t29253, uint32_t(5)); }); });
}
} else {
if (equal(kind3_17013, TX(1623))) {
{
(void)({ const Value t29254 = p_17008; ({ const Value t29255[] = {Value(a2_17021), Value(0.1), W8_17016, Value(0.13), G16_17023, Value(1.0), Value(0.02)}; invoke(t29254, NM(126), SITE(19134), t29255, uint32_t(7)); }); });
{ double q2_17032 = 0.0;
for (; less(Value(q2_17032), bank7_17018, 0); (q2_17032 = (q2_17032 + 1.0))) {
(void)({ const Value t29257 = p_17008; ({ const Value t29258[] = {Value(((a2_17021 + 0.03) + (({ double t29259 = q2_17032; (t29259 * (num(W8_17016) - 0.06)); }) / num(bank7_17018)))), Value(0.12), Value((((num(W8_17016) - 0.06) / num(bank7_17018)) - 0.02)), Value(0.09), cover3_17020, Value(1.0), Value(0.015)}; invoke(t29257, NM(126), SITE(19135), t29258, uint32_t(7)); }); });
} }
(void)({ const Value t29260 = p_17008; ({ const Value t29261[] = {Value((a2_17021 + 0.02)), Value(0.23), Value((num(W8_17016) - 0.06)), Value(0.06), TX(1636)}; invoke(t29260, NM(126), SITE(19136), t29261, uint32_t(5)); }); });
(void)({ const Value t29262 = p_17008; ({ const Value t29263[] = {glue({TX(1643), Value((a2_17021 + 0.05)), TX(1644), Value((b_17022 - 0.07)), TX(1645)}), TX(1632)}; invoke(t29262, NM(217), SITE(19137), t29263, uint32_t(2)); }); });
if (((equal(n3_17012, Value(6.0)) || equal(i_17011, Value(22.0))) || equal(i_17011, Value(30.0)))) {
{
(void)({ const Value t29264 = p_17008; ({ const Value t29265[] = {Value((b_17022 - 0.06)), Value(0.32), Value(0.1), TX(1631)}; invoke(t29264, NM(112), SITE(19138), t29265, uint32_t(4)); }); });
{ double e_17033 = 0.0;
for (; (e_17033 < 7.0); (e_17033 = (e_17033 + 1.0))) {
(void)({ const Value t29267 = p_17008; ({ const Value t29268[] = {listed({listed({Value((b_17022 - 0.06)), Value(0.32)}), listed({Value(((b_17022 - 0.06) + (std::cos((({ double t29269 = e_17033; (t29269 * G.TAU28_1488); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t29270 = e_17033; (t29270 * G.TAU28_1488); }) / 7.0)) * 0.09)))})}), G.BLACK5_1502, Value(0.01)}; invoke(t29267, NM(183), SITE(19139), t29268, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_17013, TX(1622))) {
{
(void)({ const Value t29271 = p_17008; ({ const Value t29272[] = {Value((a2_17021 + 0.02)), Value(0.1), Value((num(W8_17016) - 0.05)), Value(0.17), G16_17023}; invoke(t29271, NM(126), SITE(19140), t29272, uint32_t(5)); }); });
(void)({ const Value t29273 = p_17008; ({ const Value t29274[] = {listed({listed({Value((a2_17021 + 0.03)), Value(0.27)}), listed({Value((b_17022 - 0.05)), Value(0.27)}), listed({Value((b_17022 - 0.03)), Value(0.42)}), listed({Value((a2_17021 + 0.02)), Value(0.42)})}), C5_17019}; invoke(t29273, NM(221), SITE(19141), t29274, uint32_t(2)); }); });
{ double q2_17034 = 0.0;
for (; less(Value(q2_17034), bank7_17018, 0); (q2_17034 = (q2_17034 + 1.0))) {
{
double X_17035 = ((a2_17021 + 0.07) + (({ double t29276 = q2_17034; (t29276 * (num(W8_17016) - 0.15)); }) / num(bank7_17018)));
(void)({ const Value t29277 = p_17008; ({ const Value t29278[] = {glue({TX(1643), Value(X_17035), TX(1646), Value((X_17035 + 0.02)), TX(1647), Value((X_17035 + 0.05)), TX(1648)}), Value(0.0), G.RUST_1498, Value(0.035)}; invoke(t29277, NM(217), SITE(19142), t29278, uint32_t(4)); }); });
}
} }
(void)({ const Value t29279 = p_17008; ({ const Value t29280[] = {Value((a2_17021 + 0.02)), Value(0.42), Value((num(W8_17016) - 0.07)), Value(0.065), cover3_17020, Value(1.0), Value(0.02)}; invoke(t29279, NM(126), SITE(19143), t29280, uint32_t(7)); }); });
(void)({ const Value t29281 = p_17008; ({ const Value t29282[] = {listed({listed({Value((a2_17021 + 0.06)), Value(0.465)}), listed({Value((b_17022 - 0.09)), Value(0.465)})}), TX(1649), Value(0.01)}; invoke(t29281, NM(183), SITE(19144), t29282, uint32_t(3)); }); });
if (less(n3_17012, Value(8.0), 1)) {
{
{ double q2_17036 = 0.0;
for (; less(Value(q2_17036), bank7_17018, 0); (q2_17036 = (q2_17036 + 1.0))) {
(void)({ const Value t29284 = p_17008; ({ const Value t29285[] = {glue({TX(1643), Value(((a2_17021 + 0.06) + (({ double t29286 = q2_17036; (t29286 * (num(W8_17016) - 0.16)); }) / num(bank7_17018)))), TX(1650), Value(((a2_17021 + 0.06) + (({ double t29287 = q2_17036; (t29287 * (num(W8_17016) - 0.16)); }) / num(bank7_17018)))), TX(1651), Value(((a2_17021 + 0.1) + (({ double t29288 = q2_17036; (t29288 * (num(W8_17016) - 0.16)); }) / num(bank7_17018)))), TX(1652)}), Value(0.0), TX(1631), Value(0.035)}; invoke(t29284, NM(217), SITE(19145), t29285, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t29289 = p_17008; ({ const Value t29290[] = {Value((a2_17021 + 0.1)), Value(0.485), Value((num(W8_17016) - 0.24)), Value(0.035), TX(1632)}; invoke(t29289, NM(126), SITE(19146), t29290, uint32_t(5)); }); });
(void)({ const Value t29291 = p_17008; ({ const Value t29292[] = {Value((a2_17021 + (num(W8_17016) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_17011, Value(0.0)) ? TX(1629) : TX(1631))}; invoke(t29291, NM(216), SITE(19147), t29292, uint32_t(5)); }); });
}
}
if (truthy(blower2_17015)) {
{
(void)({ const Value t29293 = p_17008; ({ const Value t29294[] = {Value((a2_17021 + 0.05)), Value(0.5), Value((num(W8_17016) - 0.18)), Value(0.17), TX(1631), Value(1.0), Value(0.02)}; invoke(t29293, NM(126), SITE(19148), t29294, uint32_t(7)); }); });
{ double e_17037 = 0.0;
for (; (e_17037 < 6.0); (e_17037 = (e_17037 + 1.0))) {
(void)({ const Value t29296 = p_17008; ({ const Value t29297[] = {listed({listed({Value(((a2_17021 + 0.08) + (e_17037 * 0.06))), Value(0.51)}), listed({Value(((a2_17021 + 0.08) + (e_17037 * 0.06))), Value(0.66)})}), TX(1626), Value(0.008)}; invoke(t29296, NM(183), SITE(19149), t29297, uint32_t(3)); }); });
} }
(void)({ const Value t29298 = p_17008; ({ const Value t29299[] = {Value((a2_17021 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED6_1503}; invoke(t29298, NM(126), SITE(19150), t29299, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t29300 = p_17008; ({ const Value t29301[] = {Value((a2_17021 + 0.02)), Value(0.1), Value((num(W8_17016) - 0.05)), Value(0.28), G16_17023}; invoke(t29300, NM(126), SITE(19151), t29301, uint32_t(5)); }); });
{ double q2_17038 = 0.0;
for (; (q2_17038 < Jmax(1.0, num(bank7_17018))); (q2_17038 = (q2_17038 + 1.0))) {
{
double X_17039 = ((a2_17021 + 0.05) + (({ double t29303 = q2_17038; (t29303 * (num(W8_17016) - 0.12)); }) / num(bank7_17018)));
(void)({ const Value t29304 = p_17008; ({ const Value t29305[] = {glue({TX(1643), Value((X_17039 + 0.02)), TX(1653), Value((X_17039 + 0.03)), TX(1654), Value(((X_17039 + 0.05) + (less(bank7_17018, Value(2.0), 1) ? 0.03 : 0.0))), TX(1655)}), Value(0.0), (truthy(get(s2_17010, NM(1273), SITE(19152))) ? TX(1639) : G.RUST_1498), Value(0.035)}; invoke(t29304, NM(217), SITE(19153), t29305, uint32_t(4)); }); });
}
} }
(void)({ const Value t29306 = p_17008; ({ const Value t29307[] = {Value((a2_17021 + 0.02)), Value(0.38), Value((num(W8_17016) - 0.05)), Value(0.11), TX(1633)}; invoke(t29306, NM(126), SITE(19154), t29307, uint32_t(5)); }); });
(void)({ const Value t29308 = p_17008; ({ const Value t29309[] = {Value((a2_17021 + 0.03)), Value(0.49), Value((num(W8_17016) - 0.08)), Value(0.075), cover3_17020, Value(1.0), Value(0.025)}; invoke(t29308, NM(126), SITE(19155), t29309, uint32_t(7)); }); });
(void)({ const Value t29310 = p_17008; ({ const Value t29311[] = {listed({listed({Value((a2_17021 + 0.08)), Value(0.545)}), listed({Value((b_17022 - 0.12)), Value(0.545)})}), TX(1649), Value(0.01)}; invoke(t29310, NM(183), SITE(19156), t29311, uint32_t(3)); }); });
{ double q2_17040 = 0.0;
for (; less(Value(q2_17040), bank7_17018, 0); (q2_17040 = (q2_17040 + 1.0))) {
(void)({ const Value t29313 = p_17008; ({ const Value t29314[] = {Value(((a2_17021 + 0.06) + (({ double t29315 = q2_17040; (t29315 * (num(W8_17016) - 0.12)); }) / num(bank7_17018)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK5_1502, Value(0.0)}; invoke(t29313, NM(126), SITE(19157), t29314, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t29316 = p_17008; ({ const Value t29317[] = {Value(a2_17021), Value(0.12), Value(0.035), Value(0.26), TX(1632)}; invoke(t29316, NM(126), SITE(19158), t29317, uint32_t(5)); }); });
(void)({ const Value t29318 = p_17008; ({ const Value t29319[] = {Value((b_17022 - 0.005)), Value(0.17), Value(0.065), TX(1636)}; invoke(t29318, NM(112), SITE(19159), t29319, uint32_t(4)); }); });
(void)({ const Value t29320 = p_17008; ({ const Value t29321[] = {Value((b_17022 - 0.005)), Value(0.17), Value(0.02), G.BLACK5_1502, Value(0.0)}; invoke(t29320, NM(112), SITE(19160), t29321, uint32_t(5)); }); });
if ((!equal(kind3_17013, TX(1623)) && !equal(kind3_17013, TX(1641)))) {
{
(void)({ const Value t29322 = p_17008; ({ const Value t29323[] = {Value(b_17022), Value(0.34), Value(0.035), TX(1636)}; invoke(t29322, NM(112), SITE(19161), t29323, uint32_t(4)); }); });
(void)({ const Value t29324 = p_17008; ({ const Value t29325[] = {listed({listed({Value((b_17022 + 0.05)), Value(0.16)}), listed({Value((b_17022 + 0.03)), Value(0.35)})}), TX(1637), Value(0.014)}; invoke(t29324, NM(183), SITE(19162), t29325, uint32_t(3)); }); });
}
}
return undefined;
}
Value w1767(const Call& c) { (void)c;  return Value(f1767(c[0], c[1], c[2])); }
// function 52527
Value w1816(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0]; const Value c2_17132 = c.fn->held_()[1]; const Value m3_17143 = c.fn->held_()[2]; const Value PX_17136 = c.fn->held_()[3]; const Value z_17142 = c.fn->held_()[4]; const Value PY_17137 = c.fn->held_()[5]; const Value world_17138 = c.fn->held_()[6];  Value X_17329 = c[0]; Value t_17330 = c[1]; Value i_17331 = c[2]; 
double v_17332 = ({ double t30025 = (num(t_17330) - 0.8); (t30025 * Jpow(num(({ const Value t30024[] = {sd_17153, Value(1062.0), i_17331}; call(G.hash_226, undefined, t30024, uint32_t(3)); })), 1.6)); }); double r_17333 = (0.14 + (0.26 * num(({ const Value t30026[] = {sd_17153, Value(1063.0), i_17331}; call(G.hash_226, undefined, t30026, uint32_t(3)); })))); const Value t30027 = listOf(f1808(X_17329, Value(v_17332), PX_17136, z_17142, m3_17143, PY_17137, world_17138)); Value x_17334 = element(t30027, 0.0); Value y_17335 = element(t30027, 1.0);
{ double e_17336 = (-2.0);
for (; (e_17336 <= 2.0); (e_17336 = (e_17336 + 1.0))) {
{
(void)({ const Value t30029 = c2_17132; ({ const Value t30030[] = {add(x_17334, Value(((((e_17336 * 0.35) - 0.1) * r_17333) * num(m3_17143)))), y_17335}; invoke(t30029, NM(166), SITE(19462), t30030, uint32_t(2)); }); });
(void)({ const Value t30031 = c2_17132; ({ const Value t30032[] = {add(x_17334, Value((((e_17336 * 0.62) * r_17333) * num(m3_17143)))), Value((num(y_17335) - (((1.1 - ({ double t30033 = (0.16 * e_17336); (t30033 * e_17336); })) * r_17333) * num(m3_17143))))}; invoke(t30031, NM(165), SITE(19463), t30032, uint32_t(2)); }); });
(void)({ const Value t30034 = c2_17132; ({ const Value t30035[] = {add(x_17334, Value(((((e_17336 * 0.35) + 0.1) * r_17333) * num(m3_17143)))), y_17335}; invoke(t30034, NM(165), SITE(19464), t30035, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 53060
Value w1857(const Call& c) { (void)c;   const Value z_17628 = c.fn->held_()[0]; const Value e_17627 = c.fn->held_()[1];  Value X_17630 = c[0]; 
return add(add(({ const Value t30462[] = {X_17630}; call(z_17628, undefined, t30462, uint32_t(1)); }), e_17627), Value(0.3));
}
// function 53228
Value w1892(const Call& c) { Globals& G = *now_; (void)c;   Box* l_17833 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17834 = c[0]; 
return ({ Value t30805 = ({ const Value t30803[] = {q2_17834}; call(G.base_236, undefined, t30803, uint32_t(1)); }); add(t30805, Value(({ double t30804 = G.LANE_229; (t30804 * (num(l_17833->v) - 0.5)); }))); });
}
// in2 53253
double f1905(Value q2_17867) { Globals& G = *now_; 
return (num(({ const Value t30816[] = {q2_17867}; call(G.base_236, undefined, t30816, uint32_t(1)); })) - 2.0);
}
// light2 53622
Value f1933(Value q2_18039) { Globals& G = *now_; 
double D9_18040 = (M_PI / 180.0); Value angle_18041 = (truthy(get(q2_18039, NM(15), SITE(20250))) ? Value(function(w1934, "", 1, {}, 2)) : get(global(NM(14), SITE(20248)), NM(1315), SITE(20249))); Value bend3_18042 = get(q2_18039, NM(438), SITE(20251));
if (truthy(({ Value t31077; t31077 = ({ const Value t31078 = bend3_18042; if (t31078.none()) goto L31076; get(t31078, NM(1316), SITE(20252)); }); L31076: t31077; }))) {
(void)(q2_18039 = ({ const Value t31082 = ({ const Value t31079 = bend3_18042; ({ const Value t31080[] = {({ Obj* t31081 = object(1); copyInto(t31081, q2_18039); Value{t31081}; })}; invoke(t31079, NM(1316), SITE(20253), t31080, uint32_t(1)); }); }); truthy(t31082) ? t31082 : q2_18039; }));
}
Value el2_18043 = ({ const Value t31083[] = {get(q2_18039, NM(324), SITE(20254)), Value((-18.0)), Value(65.0)}; call(G.clamp4_222, undefined, t31083, uint32_t(3)); }); Value half5_18044 = ({ const Value t31084 = get(q2_18039, NM(345), SITE(20255)); !t31084.none() ? t31084 : Value(1.0); }); Value t_18045 = ({ const Value t31085 = get(q2_18039, NM(122), SITE(20256)); !t31085.none() ? t31085 : Value(0.0); }); Value seed2_18046 = ({ const Value t31086 = get(q2_18039, NM(106), SITE(20257)); !t31086.none() ? t31086 : Value(1.0); }); Value az_18047 = ({ const Value t31087 = get(q2_18039, NM(327), SITE(20258)); !t31087.none() ? t31087 : Value(1.4); }); Value cloud2_18048 = ({ const Value t31088[] = {({ const Value t31089 = get(q2_18039, NM(186), SITE(20259)); !t31089.none() ? t31089 : Value(0.0); })}; call(G.clamp4_222, undefined, t31088, uint32_t(1)); }); Value rain2_18049 = ({ const Value t31090[] = {({ const Value t31091 = get(q2_18039, NM(103), SITE(20260)); !t31091.none() ? t31091 : Value(0.0); })}; call(G.clamp4_222, undefined, t31090, uint32_t(1)); }); Value sand3_18050 = ({ const Value t31092[] = {({ const Value t31093 = get(q2_18039, NM(189), SITE(20261)); !t31093.none() ? t31093 : Value(0.0); })}; call(G.clamp4_222, undefined, t31092, uint32_t(1)); }); Value wet7_18051 = ({ const Value t31094[] = {({ const Value t31095 = get(q2_18039, NM(488), SITE(20262)); !t31095.none() ? t31095 : Value(0.0); })}; call(G.clamp4_222, undefined, t31094, uint32_t(1)); }); Value white2_18052 = ({ const Value t31096[] = {({ const Value t31097 = get(q2_18039, NM(332), SITE(20263)); !t31097.none() ? t31097 : Value(0.0); })}; call(G.clamp4_222, undefined, t31096, uint32_t(1)); }); Value city4_18053 = ({ const Value t31098[] = {({ const Value t31099 = get(q2_18039, NM(389), SITE(20264)); !t31099.none() ? t31099 : Value(0.0); })}; call(G.clamp4_222, undefined, t31098, uint32_t(1)); }); Value arid_18054 = ({ const Value t31100[] = {({ const Value t31101 = get(q2_18039, NM(478), SITE(20265)); !t31101.none() ? t31101 : Value(0.0); })}; call(G.clamp4_222, undefined, t31100, uint32_t(1)); }); Value seen2_18055 = ({ const Value t31102 = get(q2_18039, NM(184), SITE(20266)); !t31102.none() ? t31102 : Value(30000.0); }); Value dim12_18056 = ({ const Value t31103[] = {({ const Value t31104 = get(q2_18039, NM(250), SITE(20267)); !t31104.none() ? t31104 : Value(0.0); })}; call(G.clamp4_222, undefined, t31103, uint32_t(1)); }); Value hail_18057 = ({ const Value t31105[] = {({ const Value t31106 = get(q2_18039, NM(1255), SITE(20268)); !t31106.none() ? t31106 : Value(0.0); })}; call(G.clamp4_222, undefined, t31105, uint32_t(1)); }); double snowy7_18058 = (num(rain2_18049) * num(({ const Value t31107[] = {({ const Value t31108 = get(q2_18039, NM(889), SITE(20269)); !t31108.none() ? t31108 : Value(0.0); })}; call(G.clamp4_222, undefined, t31107, uint32_t(1)); })));
double fog_18059 = ({ Value t31112 = ({ const Value t31109[] = {Value((1.0 - num(({ const Value t31110[] = {Value(std::log(Jmax(30.0, num(seen2_18055)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_225, undefined, t31110, uint32_t(3)); }))))}; call(G.clamp4_222, undefined, t31109, uint32_t(1)); }); (num(t31112) * (1.0 - (0.75 * num(({ const Value t31111[] = {sand3_18050, Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t31111, uint32_t(3)); }))))); }); double low9_18060 = ({ Value t31115 = ({ const Value t31113[] = {el2_18043, Value((-14.0)), Value((-8.0))}; call(G.ease_225, undefined, t31113, uint32_t(3)); }); (num(t31115) * (1.0 - num(({ const Value t31114[] = {el2_18043, Value(9.0), Value(22.0)}; call(G.ease_225, undefined, t31114, uint32_t(3)); })))); });
Value high4_18062 = ({ const Value t31116[] = {({ const Value t31122 = get(q2_18039, NM(428), SITE(20270)); !t31122.none() ? t31122 : Value(({ double t31121 = ({ Value t31119 = ({ const Value t31117[] = {f1935(1.0, seed2_18046, t_18045), Value((-0.45)), Value(0.85)}; call(G.ease_225, undefined, t31117, uint32_t(3)); }); (num(t31119) * num(({ const Value t31118[] = {cloud2_18048, Value(0.0), Value(0.22)}; call(G.ease_225, undefined, t31118, uint32_t(3)); }))); }); (t31121 * (1.0 - num(({ const Value t31120[] = {cloud2_18048, Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t31120, uint32_t(3)); })))); })); })}; call(G.clamp4_222, undefined, t31116, uint32_t(1)); }); Value gap3_18063 = ({ const Value t31123[] = {({ const Value t31125 = get(q2_18039, NM(303), SITE(20271)); !t31125.none() ? t31125 : ({ const Value t31124[] = {f1935(2.0, seed2_18046, t_18045), Value((-0.35)), Value(0.75)}; call(G.ease_225, undefined, t31124, uint32_t(3)); }); })}; call(G.clamp4_222, undefined, t31123, uint32_t(1)); }); double purple_18064 = (({ Value t31127 = ({ const Value t31126[] = {f1935(3.0, seed2_18046, t_18045), Value(0.1), Value(0.9)}; call(G.ease_225, undefined, t31126, uint32_t(3)); }); (num(t31127) * (1.0 - num(cloud2_18048))); }) * (1.0 - fog_18059));
Value h4_18065 = ({ const Value t31128[] = {Value(({ double t31133 = ({ double t31131 = (0.16 + (0.85 * num(({ const Value t31129 = get(q2_18039, NM(365), SITE(20272)); !t31129.none() ? t31129 : Value(0.2); })))); (t31131 + (({ double t31130 = (0.13 * num(half5_18044)); (t31130 + (0.2 * num(f1935(4.0, seed2_18046, t_18045)))); }) * low9_18060)); }); (t31133 - ({ double t31132 = (0.22 * num(wet7_18051)); (t31132 * (1.0 - num(rain2_18049))); })); }))}; call(G.clamp4_222, undefined, t31128, uint32_t(1)); }); Value d_18066 = ({ const Value t31134[] = {Value(({ double t31135 = (num(sand3_18050) * 1.6); (t31135 + ((num(arid_18054) * (0.16 + (0.16 * num(half5_18044)))) * low9_18060)); }))}; call(G.clamp4_222, undefined, t31134, uint32_t(1)); }); Value wa_18067 = listed({Value(({ double t31136 = (1.0 - num(h4_18065)); (t31136 * (1.0 - num(d_18066))); })), Value((num(h4_18065) * (1.0 - num(d_18066)))), d_18066});
{
Value at14_18157 = ({ const Value t31137[] = {G.SE_1620, el2_18043, G.W4_1643}; call(G.near4_1642, undefined, t31137, uint32_t(3)); }); Value w_18158 = listed({element(G.W4_1643, 0.0), element(G.W4_1643, 1.0), element(G.W4_1643, 2.0), element(G.W4_1643, 3.0)});
(void)({ const Value t31138 = G.SL_1661; ({ const Value t31139[] = {Value(0.0)}; invoke(t31138, NM(161), SITE(20273), t31139, uint32_t(1)); }); });
{ double a2_18159 = 0.0;
for (; (a2_18159 < 3.0); (a2_18159 = (a2_18159 + 1.0))) {
if (less(element(wa_18067, a2_18159), Value(0.001), 1)) {
{ double k_18160 = 0.0;
for (; (k_18160 < 4.0); (k_18160 = (k_18160 + 1.0))) {
{
double g_18161 = ({ Value t31142 = element(w_18158, k_18160); (num(t31142) * num(element(wa_18067, a2_18159))); }); double o_18162 = ({ double t31145 = ({ double t31144 = (num(add(Value(({ double t31143 = a2_18159; (t31143 * num(G.NS_1632)); })), at14_18157)) - 1.0); (t31144 + k_18160); }); (t31145 * G.ROW2_1635); });
if (truthy(g_18161)) {
{ double i_18163 = 0.0;
for (; ({ double t31147 = i_18163; (t31147 < G.ROW2_1635); }); (i_18163 = (i_18163 + 1.0))) {
(void)({ const Value t31148 = G.SL_1661; const Value t31149 = Value(i_18163); const Value t31150 = element(t31148, t31149); const Value t31151 = add(t31150, Value((g_18161 * num(({ Value t31152 = G.SKY_1624; element(t31152, (o_18162 + i_18163)); }))))); put(t31148, t31149, t31151); t31151; });
} }
}
}
} }
}
} }
}
Value sunG_18069 = f1936(G.SUN_1625, 4.0, 0.0, el2_18043, wa_18067); Value sun2_18070 = f1936(G.SUN_1625, 4.0, 1.0, el2_18043, wa_18067); Value sun9_18071 = f1936(G.SUN_1625, 4.0, 3.0, el2_18043, wa_18067); Value skyG_18072 = f1936(G.LUX_1626, 1.0, 0.0, el2_18043, wa_18067);
double through_18073 = ({ double t31154 = (({ double t31153 = ((1.0 - (0.75 * Jpow(num(cloud2_18048), 3.4))) * (1.0 - (0.45 * num(rain2_18049)))); (t31153 * (1.0 - (0.6 * num(sand3_18050)))); }) * (1.0 - (0.3 * fog_18059))); (t31154 * (1.0 - (0.5 * num(dim12_18056)))); }); Value moon3_18074 = ({ const Value t31155[] = {({ const Value t31156 = get(q2_18039, NM(325), SITE(20274)); !t31156.none() ? t31156 : Value(0.0); })}; call(G.clamp4_222, undefined, t31155, uint32_t(1)); }); double sunLux_18075 = ({ double t31159 = ({ double t31157 = Jpow(10.0, num(element(sunG_18069, 0.0))); (t31157 * Jmax(0.0, std::sin((num(el2_18043) * D9_18040)))); }); (t31159 * (1.0 - num(({ const Value t31158[] = {cloud2_18048, Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t31158, uint32_t(3)); })))); }); double skyLux_18076 = Jpow(10.0, num(element(skyG_18072, 0.0))); double lux_18077 = ({ double t31163 = (({ double t31162 = ((({ double t31160 = Jpow(10.0, num(element(sunG_18069, 0.0))); (t31160 * Jmax(0.0, std::sin((num(el2_18043) * D9_18040)))); }) + skyLux_18076) * through_18073); (t31162 + ({ double t31161 = (0.25 * num(moon3_18074)); (t31161 * (1.0 - (0.8 * num(cloud2_18048)))); })); }) + 0.002); (t31163 + (0.03 * num(city4_18053))); }); Value eel_18078 = ({ const Value t31164[] = {Value(std::log10(lux_18077))}; call(G.sunFor_1649, undefined, t31164, uint32_t(1)); });
Value L3_18079 = made(SHAPE(340), {el2_18043, Value(lux_18077), eel_18078, Value(fog_18059), high4_18062, gap3_18063, Value((1.0 - num(({ const Value t31165[] = {el2_18043, Value((-8.5)), Value((-1.0))}; call(G.ease_225, undefined, t31165, uint32_t(3)); })))), Value((1.0 - num(({ const Value t31166[] = {eel_18078, Value((-4.4)), Value(4.2)}; call(G.ease_225, undefined, t31166, uint32_t(3)); })))), ({ const Value t31167[] = {el2_18043, Value((-7.5)), Value(9.0)}; call(G.ease_225, undefined, t31167, uint32_t(3)); }), Value(0.0), Value(0.0), half5_18044, cloud2_18048});
(void)({ const double t31170 = ({ double t31169 = (num(moon3_18074) * (1.0 - num(({ const Value t31168[] = {el2_18043, Value((-7.0)), Value((-1.0))}; call(G.ease_225, undefined, t31168, uint32_t(3)); })))); (t31169 * (1.0 - (0.8 * num(cloud2_18048)))); }); set(L3_18079, NM(325), Value(t31170), SITE(20275)); t31170; });
(void)({ const double t31171 = (1.0 / (1.0 + (lux_18077 / 16.0))); set(L3_18079, NM(247), Value(t31171), SITE(20276)); t31171; });
(void)({ const double t31176 = ({ double t31175 = (({ Value t31174 = ({ const Value t31172[] = {el2_18043, Value((-0.6)), Value(9.0)}; call(G.ease_225, undefined, t31172, uint32_t(3)); }); (num(t31174) * (1.0 - (0.85 * num(({ const Value t31173[] = {cloud2_18048, Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t31173, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_18059))); (t31175 * (1.0 - (0.8 * num(sand3_18050)))); }); set(L3_18079, NM(262), Value(t31176), SITE(20277)); t31176; });
(void)({ const double t31177 = (num(white2_18052) * num(get(L3_18079, NM(263), SITE(20278)))); set(L3_18079, NM(243), Value(t31177), SITE(20279)); t31177; });
double eve6_18080 = ({ double t31182 = ({ Value t31180 = ({ const Value t31178[] = {el2_18043, Value((-10.5)), Value((-7.5))}; call(G.ease_225, undefined, t31178, uint32_t(3)); }); (num(t31180) * (1.0 - num(({ const Value t31179[] = {el2_18043, Value(6.0), Value(13.0)}; call(G.ease_225, undefined, t31179, uint32_t(3)); })))); }); (t31182 * (1.0 - num(({ const Value t31181[] = {rain2_18049, Value(0.05), Value(0.4)}; call(G.ease_225, undefined, t31181, uint32_t(3)); })))); }); Value deck4_18081 = ({ const Value t31183[] = {({ const Value t31184[] = {cloud2_18048, Value(0.45), Value(0.97)}; call(G.ease_225, undefined, t31184, uint32_t(3)); }), Value((0.88 * num(({ const Value t31185[] = {cloud2_18048, Value(0.66), Value(1.0)}; call(G.ease_225, undefined, t31185, uint32_t(3)); })))), Value(eve6_18080)}; call(G.mix3_223, undefined, t31183, uint32_t(3)); }); double gapE_18082 = Jmax(num(gap3_18063), ((0.55 * eve6_18080) * (1.0 - num(({ const Value t31186[] = {cloud2_18048, Value(0.88), Value(1.0)}; call(G.ease_225, undefined, t31186, uint32_t(3)); }))))); double slot_18083 = ({ double t31192 = ({ double t31190 = ({ double t31188 = (num(deck4_18081) * gapE_18082); (t31188 * (1.0 - (num(({ const Value t31187[] = {cloud2_18048, Value(0.93), Value(1.0)}; call(G.ease_225, undefined, t31187, uint32_t(3)); })) * 0.7))); }); (t31190 * num(({ const Value t31189[] = {el2_18043, Value((-7.0)), Value((-1.5))}; call(G.ease_225, undefined, t31189, uint32_t(3)); }))); }); (t31192 * (1.0 - num(({ const Value t31191[] = {el2_18043, Value(6.0), Value(13.0)}; call(G.ease_225, undefined, t31191, uint32_t(3)); })))); }); double glowOn_18084 = ({ Value t31195 = ({ const Value t31193[] = {el2_18043, Value((-4.5)), Value((-1.0))}; call(G.ease_225, undefined, t31193, uint32_t(3)); }); (num(t31195) * (1.0 - num(({ const Value t31194[] = {el2_18043, Value(3.0), Value(8.0)}; call(G.ease_225, undefined, t31194, uint32_t(3)); })))); }); double nightly2_18085 = (1.0 - num(({ const Value t31196[] = {el2_18043, Value((-10.0)), Value((-4.0))}; call(G.ease_225, undefined, t31196, uint32_t(3)); })));
double lowW_18086 = ({ Value t31199 = ({ const Value t31197[] = {el2_18043, Value((-10.5)), Value((-7.5))}; call(G.ease_225, undefined, t31197, uint32_t(3)); }); (num(t31199) * (1.0 - num(({ const Value t31198[] = {el2_18043, Value(6.0), Value(13.0)}; call(G.ease_225, undefined, t31198, uint32_t(3)); })))); }); Value LT_18087 = ((lowW_18086 > 0.0) ? ({ const Value t31200[] = {G.LOWE_1653, G.LOWC_1654, el2_18043}; call(G.curve_1644, undefined, t31200, uint32_t(3)); }) : null); Value mood_18088 = f1935(5.0, seed2_18046, t_18045); double hot3_18089 = ({ double t31202 = (0.94 + (0.2 * num(f1935(6.0, seed2_18046, t_18045)))); (t31202 - (0.07 * num(({ const Value t31201[] = {Value((-num(half5_18044))), Value((-0.4)), Value(0.4)}; call(G.ease_225, undefined, t31201, uint32_t(3)); })))); }); double rot_18090 = ((({ double t31207 = ({ double t31204 = (9.0 * num(mood_18088)); (t31204 - (13.0 * num(({ const Value t31203[] = {Value((-num(half5_18044))), Value((-0.4)), Value(0.4)}; call(G.ease_225, undefined, t31203, uint32_t(3)); })))); }); (t31207 - (5.0 * num(({ const Value t31205[] = {({ const Value t31206 = get(q2_18039, NM(365), SITE(20280)); !t31206.none() ? t31206 : Value(0.2); })}; call(G.clamp4_222, undefined, t31205, uint32_t(1)); })))); }) + 2.0) * D9_18040); double cr_18091 = std::cos(rot_18090); double sr_18092 = std::sin(rot_18090); double pure_18093 = ({ double t31223 = ({ double t31221 = ({ double t31219 = ({ double t31216 = ({ double t31214 = ({ Value t31212 = ({ const Value t31208[] = {({ const Value t31210 = get(q2_18039, NM(1320), SITE(20281)); !t31210.none() ? t31210 : ({ const Value t31209[] = {f1935(7.0, seed2_18046, t_18045), Value((-0.3)), Value(0.35)}; call(G.ease_225, undefined, t31209, uint32_t(3)); }); })}; call(G.clamp4_222, undefined, t31208, uint32_t(1)); }); (num(t31212) * num(({ const Value t31211[] = {el2_18043, Value((-11.0)), Value((-8.5))}; call(G.ease_225, undefined, t31211, uint32_t(3)); }))); }); (t31214 * (1.0 - num(({ const Value t31213[] = {el2_18043, Value((-0.8)), Value(1.4)}; call(G.ease_225, undefined, t31213, uint32_t(3)); })))); }); (t31216 * (1.0 - num(({ const Value t31215[] = {cloud2_18048, Value(0.35), Value(0.8)}; call(G.ease_225, undefined, t31215, uint32_t(3)); })))); }); (t31219 * (1.0 - num(({ const Value t31217[] = {({ const Value t31218 = get(q2_18039, NM(365), SITE(20282)); !t31218.none() ? t31218 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_225, undefined, t31217, uint32_t(3)); })))); }); (t31221 * (1.0 - num(({ const Value t31220[] = {Value(fog_18059), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t31220, uint32_t(3)); })))); }); (t31223 * (1.0 - num(({ const Value t31222[] = {rain2_18049, Value(0.02), Value(0.2)}; call(G.ease_225, undefined, t31222, uint32_t(3)); })))); }); Value PT4_18094 = (truthy(({ const bool t31226 = (pure_18093 > 0.01); !t31226 ? Value(t31226) : LT_18087; })) ? ({ const Value t31224[] = {G.PUREE_1657, G.PUREC_1658, ({ const Value t31225[] = {el2_18043, Value((-9.5)), Value(1.5)}; call(G.clamp4_222, undefined, t31225, uint32_t(3)); })}; call(G.curve_1644, undefined, t31224, uint32_t(3)); }) : null);
double cityL_18095 = ({ double t31228 = ({ double t31227 = (num(city4_18053) * nightly2_18085); (t31227 * (0.05 + (0.085 * num(cloud2_18048)))); }); (t31228 * (1.0 - (0.4 * num(get(L3_18079, NM(325), SITE(20283)))))); }); double fogL_18096 = (0.5 * num(({ Value t31231 = ({ Value t31230 = G.SL_1661; element(t31230, ((({ double t31229 = (num(G.NV_1633) - 2.0); (t31229 * num(G.NA_1634)); }) * 3.0) + (5.0 * 3.0))); }); add(t31231, element(G.SL_1661, (5.0 * 3.0))); }))); Value sandL_18097 = ({ const Value t31232[] = {Value(fogL_18096), element(G.SL_1661, (5.0 * 3.0)), get(L3_18079, NM(263), SITE(20284))}; call(G.mix3_223, undefined, t31232, uint32_t(3)); });
double fresh4_18098 = ({ double t31243 = ({ double t31242 = ({ double t31240 = ({ double t31238 = ({ Value t31236 = ({ const Value t31233[] = {el2_18043, Value(5.0), Value(20.0)}; call(G.ease_225, undefined, t31233, uint32_t(3)); }); (num(t31236) * (1.0 - (0.8 * num(({ const Value t31234[] = {Value(((num(({ const Value t31235 = get(q2_18039, NM(365), SITE(20285)); !t31235.none() ? t31235 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_222, undefined, t31234, uint32_t(1)); }))))); }); (t31238 * (1.0 - num(({ const Value t31237[] = {Value(fog_18059), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t31237, uint32_t(3)); })))); }); (t31240 * (1.0 - num(({ const Value t31239[] = {sand3_18050, Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t31239, uint32_t(3)); })))); }); (t31242 * (1.0 - num(({ const Value t31241[] = {rain2_18049, Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t31241, uint32_t(3)); })))); }); (t31243 * (truthy(bend3_18042) ? 0.0 : 1.0)); });
{ double v_18173 = 0.0;
for (; ({ double t31245 = v_18173; less(Value(t31245), G.NV_1633, 0); }); (v_18173 = (v_18173 + 1.0))) {
{ double a2_18174 = 0.0;
for (; ({ double t31247 = a2_18174; less(Value(t31247), G.NA_1634, 0); }); (a2_18174 = (a2_18174 + 1.0))) {
{
double i_18175 = (({ double t31249 = ({ double t31248 = v_18173; (t31248 * num(G.NA_1634)); }); (t31249 + a2_18174); }) * 3.0); Value ve_18176 = ({ Value t31250 = G.VE_1621; element(t31250, v_18173); }); Value va_18177 = ({ Value t31251 = G.VA_1622; element(t31251, a2_18174); }); double near13_18178 = std::exp((-Jpow((num(va_18177) / 62.0), 2.0)));
Value l_18179 = element(G.SL_1661, i_18175); Value A3_18180 = element(G.SL_1661, (i_18175 + 1.0)); Value B12_18181 = element(G.SL_1661, (i_18175 + 2.0));
if ((purple_18064 > 0.01)) {
{
double p_18182 = ({ double t31256 = ({ double t31255 = ({ double t31254 = (purple_18064 * num(({ const Value t31252[] = {el2_18043, Value((-7.0)), Value((-4.6))}; call(G.ease_225, undefined, t31252, uint32_t(3)); }))); (t31254 * (1.0 - num(({ const Value t31253[] = {el2_18043, Value((-4.2)), Value((-2.0))}; call(G.ease_225, undefined, t31253, uint32_t(3)); })))); }); (t31255 * std::exp((-Jpow((num(va_18177) / 55.0), 2.0)))); }); (t31256 * std::exp((-Jpow(((num(ve_18176) - 15.0) / 11.0), 2.0)))); });
(void)(A3_18180 = add(A3_18180, Value((0.034 * p_18182))));
(void)(B12_18181 = Value((num(B12_18181) - (0.006 * p_18182))));
(void)(l_18179 = add(l_18179, Value((0.02 * p_18182))));
}
}
{
double p_18183 = (1.0 - (({ double t31259 = (0.4 * (1.0 - num(({ const Value t31257[] = {el2_18043, Value((-7.0)), Value((-1.0))}; call(G.ease_225, undefined, t31257, uint32_t(3)); })))); (t31259 + (0.22 * (1.0 - num(({ const Value t31258[] = {el2_18043, Value((-12.0)), Value((-7.0))}; call(G.ease_225, undefined, t31258, uint32_t(3)); }))))); }) * near13_18178));
(void)(A3_18180 = Value((num(A3_18180) * p_18183)));
(void)(B12_18181 = Value((num(B12_18181) * p_18183)));
}
if ((fresh4_18098 > 0.01)) {
{
double p_18184 = ({ double t31264 = ({ double t31262 = (fresh4_18098 * (1.0 + ({ double t31260 = (0.55 * num(cloud2_18048)); (t31260 * (1.0 - num(deck4_18081))); }))); (t31262 * (0.55 + (0.45 * num(({ const Value t31261[] = {ve_18176, Value(0.0), Value(9.0)}; call(G.ease_225, undefined, t31261, uint32_t(3)); }))))); }); (t31264 * (1.0 - ((0.45 * near13_18178) * num(({ const Value t31263[] = {Value((20.0 - num(ve_18176))), Value(0.0), Value(16.0)}; call(G.ease_225, undefined, t31263, uint32_t(3)); }))))); });
(void)(B12_18181 = Value((num(B12_18181) - (0.034 * p_18184))));
(void)(A3_18180 = Value((num(A3_18180) - (0.004 * p_18184))));
(void)(l_18179 = add(l_18179, Value((0.014 * p_18184))));
}
}
{
double p_18185 = ({ double t31265 = ((num(half5_18044) * low9_18060) * (0.35 + (0.65 * near13_18178))); (t31265 * std::exp(((-num(ve_18176)) / 16.0))); });
(void)(B12_18181 = add(B12_18181, Value((0.013 * p_18185))));
(void)(A3_18180 = add(A3_18180, Value((0.005 * p_18185))));
}
{
double p_18186 = ({ double t31269 = (({ Value t31268 = ({ const Value t31266[] = {el2_18043, Value((-10.5)), Value((-6.5))}; call(G.ease_225, undefined, t31266, uint32_t(3)); }); (num(t31268) * (1.0 - num(({ const Value t31267[] = {el2_18043, Value((-4.5)), Value((-1.5))}; call(G.ease_225, undefined, t31267, uint32_t(3)); })))); }) * (1.0 - (0.85 * near13_18178))); (t31269 * (1.0 - (0.7 * num(cloud2_18048)))); });
(void)(B12_18181 = Value((num(B12_18181) - (0.015 * p_18186))));
(void)(A3_18180 = Value(({ Value t31270 = A3_18180; (num(t31270) - ((0.008 * p_18186) * (0.4 + (0.6 * num(get(L3_18079, NM(326), SITE(20286))))))); })));
(void)(l_18179 = add(l_18179, Value((0.016 * p_18186))));
(void)(B12_18181 = Value(({ Value t31275 = B12_18181; (num(t31275) - ({ double t31274 = ({ double t31273 = (0.007 * num(({ const Value t31271[] = {el2_18043, Value((-15.0)), Value((-11.0))}; call(G.ease_225, undefined, t31271, uint32_t(3)); }))); (t31273 * (1.0 - num(({ const Value t31272[] = {el2_18043, Value((-10.0)), Value((-7.0))}; call(G.ease_225, undefined, t31272, uint32_t(3)); })))); }); (t31274 * (1.0 - num(deck4_18081))); })); })));
}
if (truthy(LT_18087)) {
{
Value n3_18187 = ({ Value t31276 = G.NEAR3_1655; element(t31276, a2_18174); }); double i0_18188 = (v_18173 * 3.0); double j0_18189 = (num(({ Value t31277 = G.NV_1633; add(t31277, Value(v_18173)); })) * 3.0); double a0_18191 = (num(f1937(1.0, LT_18087, j0_18189, i0_18188, n3_18187)) * hot3_18089); double b02_18192 = (num(f1937(2.0, LT_18087, j0_18189, i0_18188, n3_18187)) * hot3_18089); Value wm_18193 = ({ const Value t31278[] = {Value((0.5 + (9.0 * b02_18192)))}; call(G.clamp4_222, undefined, t31278, uint32_t(1)); }); double a1_18194 = ((a0_18191 * cr_18091) - (b02_18192 * sr_18092)); double b1_18195 = ((a0_18191 * sr_18092) + (b02_18192 * cr_18091));
(void)(l_18179 = ({ const Value t31279[] = {l_18179, f1937(0.0, LT_18087, j0_18189, i0_18188, n3_18187), Value(lowW_18086)}; call(G.mix3_223, undefined, t31279, uint32_t(3)); }));
(void)(A3_18180 = ({ const Value t31280[] = {A3_18180, ({ const Value t31281[] = {Value(a0_18191), Value(a1_18194), wm_18193}; call(G.mix3_223, undefined, t31281, uint32_t(3)); }), Value(lowW_18086)}; call(G.mix3_223, undefined, t31280, uint32_t(3)); }));
(void)(B12_18181 = ({ const Value t31282[] = {B12_18181, ({ const Value t31283[] = {Value(b02_18192), Value(b1_18195), wm_18193}; call(G.mix3_223, undefined, t31283, uint32_t(3)); }), Value(lowW_18086)}; call(G.mix3_223, undefined, t31282, uint32_t(3)); }));
if (truthy(PT4_18094)) {
{
double p_18197 = (pure_18093 * num(n3_18187));
(void)(l_18179 = ({ const Value t31284[] = {l_18179, element(PT4_18094, i0_18188), Value(p_18197)}; call(G.mix3_223, undefined, t31284, uint32_t(3)); }));
(void)(A3_18180 = ({ const Value t31285[] = {A3_18180, element(PT4_18094, (i0_18188 + 1.0)), Value(p_18197)}; call(G.mix3_223, undefined, t31285, uint32_t(3)); }));
(void)(B12_18181 = ({ const Value t31286[] = {B12_18181, element(PT4_18094, (i0_18188 + 2.0)), Value(p_18197)}; call(G.mix3_223, undefined, t31286, uint32_t(3)); }));
}
}
}
}
if (less(high4_18062, Value(0.01), 1)) {
{
double p_18198 = (num(high4_18062) * 0.35);
(void)(A3_18180 = Value((num(A3_18180) * (1.0 - (0.3 * p_18198)))));
(void)(B12_18181 = Value((num(B12_18181) * (1.0 - (0.5 * p_18198)))));
(void)(l_18179 = ({ Value t31287 = l_18179; add(t31287, Value(((0.03 * p_18198) * num(get(L3_18079, NM(263), SITE(20287)))))); }));
}
}
if (less(cloud2_18048, Value(0.02), 1)) {
{
double open11_18199 = ({ double t31289 = (slot_18083 * std::exp((-Jpow(((num(va_18177) - 0.0) / 75.0), 2.0)))); (t31289 * (1.0 - num(({ const Value t31288[] = {ve_18176, Value(1.2), Value(7.5)}; call(G.ease_225, undefined, t31288, uint32_t(3)); })))); }); double g_18200 = (1.0 - (({ double t31291 = (0.82 * num(deck4_18081)); (t31291 + ({ double t31290 = (0.28 * num(cloud2_18048)); (t31290 * (1.0 - num(deck4_18081))); })); }) * (1.0 - open11_18199))); Value lt_18201 = ({ Value t31294 = G.SL_1661; element(t31294, (({ double t31293 = ({ double t31292 = (num(G.NV_1633) - 2.0); (t31292 * num(G.NA_1634)); }); (t31293 + a2_18174); }) * 3.0)); }); Value lh_18202 = ({ Value t31295 = G.SL_1661; element(t31295, (a2_18174 * 3.0)); }); Value flat10_18203 = add(lt_18201, Value(({ double t31299 = (num(lh_18202) - num(lt_18201)); (t31299 * ({ double t31298 = (0.3 * num(cloud2_18048)); (t31298 + ({ double t31297 = ({ double t31296 = (num(l_18179) - num(lt_18201)); (t31296 / Jmax(0.02, (num(lh_18202) - num(lt_18201)))); }); (t31297 * (1.0 - (0.45 * num(cloud2_18048)))); })); })); })));
(void)(A3_18180 = Value((num(A3_18180) * g_18200)));
(void)(B12_18181 = Value(({ double t31301 = (num(B12_18181) * g_18200); (t31301 - ({ double t31300 = ((0.012 * num(deck4_18081)) * (1.0 - open11_18199)); (t31300 * num(get(L3_18079, NM(263), SITE(20288)))); })); })));
(void)(l_18179 = ({ const Value t31302[] = {l_18179, Value((num(flat10_18203) * (1.0 - (0.045 * num(deck4_18081))))), Value((1.0 - open11_18199))}; call(G.mix3_223, undefined, t31302, uint32_t(3)); }));
double under12_18204 = ({ double t31304 = (((((1.25 * num(deck4_18081)) * (1.0 - open11_18199)) * gapE_18082) * glowOn_18084) * (0.25 + (0.75 * near13_18178))); (t31304 * num(({ const Value t31303[] = {ve_18176, Value(2.0), Value(9.0)}; call(G.ease_225, undefined, t31303, uint32_t(3)); }))); });
(void)(A3_18180 = add(A3_18180, Value((0.026 * under12_18204))));
(void)(B12_18181 = add(B12_18181, Value((0.022 * under12_18204))));
(void)(l_18179 = ({ Value t31309 = l_18179; add(t31309, Value(((0.02 * under12_18204) - ({ double t31308 = ({ double t31306 = ((0.028 * num(deck4_18081)) * (1.0 - open11_18199)); (t31306 * num(({ const Value t31305[] = {el2_18043, Value((-5.0)), Value(2.0)}; call(G.ease_225, undefined, t31305, uint32_t(3)); }))); }); (t31308 * (1.0 - num(({ const Value t31307[] = {el2_18043, Value(6.0), Value(16.0)}; call(G.ease_225, undefined, t31307, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_18049, Value(0.02), 1)) {
(void)(l_18179 = Value(({ Value t31313 = l_18179; (num(t31313) - ({ double t31312 = ({ double t31311 = (0.05 * (num(rain2_18049) - snowy7_18058)); (t31311 * num(({ const Value t31310[] = {ve_18176, Value(3.0), Value(20.0)}; call(G.ease_225, undefined, t31310, uint32_t(3)); }))); }); (t31312 * num(get(L3_18079, NM(263), SITE(20289)))); })); })));
}
if (less(white2_18052, Value(0.02), 1)) {
{
double p_18205 = ({ double t31315 = ({ double t31314 = (num(white2_18052) * num(deck4_18081)); (t31314 * num(get(L3_18079, NM(263), SITE(20290)))); }); (t31315 * (1.0 - (0.5 * num(rain2_18049)))); });
(void)(l_18179 = ({ Value t31316 = l_18179; add(t31316, Value((((0.86 - num(l_18179)) * 0.52) * p_18205))); }));
(void)(A3_18180 = add(A3_18180, Value((0.004 * p_18205))));
(void)(B12_18181 = Value((num(B12_18181) - (0.006 * p_18205))));
}
}
if ((snowy7_18058 > 0.005)) {
{
(void)(l_18179 = ({ Value t31319 = l_18179; add(t31319, Value(({ double t31318 = ((0.035 * snowy7_18058) * num(get(L3_18079, NM(263), SITE(20291)))); (t31318 * num(({ const Value t31317[] = {ve_18176, Value(2.0), Value(20.0)}; call(G.ease_225, undefined, t31317, uint32_t(3)); }))); }))); }));
(void)(A3_18180 = Value((num(A3_18180) * (1.0 - (0.5 * snowy7_18058)))));
(void)(B12_18181 = Value((num(B12_18181) * (1.0 - (0.4 * snowy7_18058)))));
}
}
if ((cityL_18095 > 0.002)) {
{
double c2_18206 = (cityL_18095 * std::exp(({ double t31320 = (-num(ve_18176)); (t31320 / (5.0 + (13.0 * num(cloud2_18048)))); })));
(void)(l_18179 = add(l_18179, Value(c2_18206)));
(void)(A3_18180 = add(A3_18180, Value((0.13 * c2_18206))));
(void)(B12_18181 = add(B12_18181, Value((0.36 * c2_18206))));
}
}
if ((fog_18059 > 0.01)) {
{
Value pale2_18207 = ({ const Value t31321[] = {el2_18043, Value((-6.0)), Value(1.0)}; call(G.ease_225, undefined, t31321, uint32_t(3)); }); double sunny_18208 = ({ double t31322 = (std::exp((-Jpow((num(va_18177) / 60.0), 2.0))) * num(pale2_18207)); (t31322 * (1.0 - (0.8 * num(deck4_18081)))); }); double F6_18209 = ({ Value t31327 = ({ const Value t31323[] = {Value(fog_18059), Value(0.0), Value(0.55)}; call(G.ease_225, undefined, t31323, uint32_t(3)); }); (num(t31327) * (1.0 - ({ double t31326 = (0.32 * num(({ const Value t31324[] = {ve_18176, Value(3.0), Value(30.0)}; call(G.ease_225, undefined, t31324, uint32_t(3)); }))); (t31326 * (1.0 - num(({ const Value t31325[] = {Value(fog_18059), Value(0.55), Value(1.0)}; call(G.ease_225, undefined, t31325, uint32_t(3)); })))); }))); });
(void)(l_18179 = ({ const Value t31328[] = {l_18179, Value(({ double t31331 = ((fogL_18096 + (0.055 * sunny_18208)) + (0.02 * num(get(L3_18079, NM(263), SITE(20292))))); (t31331 + ({ double t31330 = (0.03 * num(({ const Value t31329[] = {ve_18176, Value(5.0), Value(40.0)}; call(G.ease_225, undefined, t31329, uint32_t(3)); }))); (t31330 * num(get(L3_18079, NM(263), SITE(20293)))); })); })), Value(F6_18209)}; call(G.mix3_223, undefined, t31328, uint32_t(3)); }));
(void)(A3_18180 = ({ const Value t31332[] = {A3_18180, Value(((num(element(G.SL_1661, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_18208) * low9_18060))), Value(F6_18209)}; call(G.mix3_223, undefined, t31332, uint32_t(3)); }));
(void)(B12_18181 = ({ const Value t31333[] = {B12_18181, Value((((-0.012) * (1.0 - sunny_18208)) + ((0.017 * sunny_18208) * low9_18060))), Value(F6_18209)}; call(G.mix3_223, undefined, t31333, uint32_t(3)); }));
}
}
if (less(sand3_18050, Value(0.02), 1)) {
{
Value F6_18210 = ({ const Value t31334[] = {sand3_18050, Value(0.0), Value(0.6)}; call(G.ease_225, undefined, t31334, uint32_t(3)); });
(void)(l_18179 = ({ const Value t31335[] = {l_18179, Value(({ double t31339 = (num(sandL_18097) * num(({ const Value t31336[] = {Value(0.86), Value(0.93), get(L3_18079, NM(263), SITE(20294))}; call(G.mix3_223, undefined, t31336, uint32_t(3)); }))); (t31339 - ({ double t31338 = (0.05 * num(({ const Value t31337[] = {ve_18176, Value(2.0), Value(30.0)}; call(G.ease_225, undefined, t31337, uint32_t(3)); }))); (t31338 * num(get(L3_18079, NM(263), SITE(20295)))); })); })), F6_18210}; call(G.mix3_223, undefined, t31335, uint32_t(3)); }));
Value dl_18211 = ({ const Value t31340[] = {el2_18043, Value((-5.0)), Value(7.0)}; call(G.ease_225, undefined, t31340, uint32_t(3)); }); double sn_18212 = (std::exp((-Jpow((num(va_18177) / 50.0), 2.0))) * num(dl_18211));
(void)(l_18179 = ({ Value t31341 = l_18179; add(t31341, Value(((0.055 * sn_18212) * num(F6_18210)))); }));
(void)(A3_18180 = ({ const Value t31342[] = {A3_18180, Value(((0.006 + (0.013 * num(dl_18211))) + (0.004 * sn_18212))), F6_18210}; call(G.mix3_223, undefined, t31342, uint32_t(3)); }));
(void)(B12_18181 = ({ const Value t31343[] = {B12_18181, Value(((0.018 + (0.034 * num(dl_18211))) + (0.012 * sn_18212))), F6_18210}; call(G.mix3_223, undefined, t31343, uint32_t(3)); }));
}
}
if (less(dim12_18056, Value(0.005), 1)) {
{
(void)(l_18179 = Value(({ Value t31346 = l_18179; (num(t31346) * (1.0 - ({ double t31345 = (num(dim12_18056) * (0.13 + (0.13 * num(({ const Value t31344[] = {ve_18176, Value(1.5), Value(24.0)}; call(G.ease_225, undefined, t31344, uint32_t(3)); }))))); (t31345 * (0.25 + (0.75 * num(get(L3_18079, NM(263), SITE(20296)))))); }))); })));
(void)(A3_18180 = Value(({ Value t31348 = A3_18180; (num(t31348) - ({ double t31347 = (0.006 * num(dim12_18056)); (t31347 * num(get(L3_18079, NM(263), SITE(20297)))); })); })));
}
}
if (less(hail_18057, Value(0.005), 1)) {
{
(void)(A3_18180 = Value(({ Value t31350 = A3_18180; (num(t31350) - ({ double t31349 = (0.016 * num(hail_18057)); (t31349 * num(get(L3_18079, NM(263), SITE(20298)))); })); })));
(void)(B12_18181 = ({ Value t31352 = B12_18181; add(t31352, Value(({ double t31351 = (0.008 * num(hail_18057)); (t31351 * num(get(L3_18079, NM(263), SITE(20299)))); }))); }));
}
}
if (less(white2_18052, Value(0.02), 1)) {
{
double s2_18213 = ({ double t31355 = ({ double t31354 = (num(white2_18052) * low9_18060); (t31354 * (1.0 - num(({ const Value t31353[] = {ve_18176, Value(2.0), Value(16.0)}; call(G.ease_225, undefined, t31353, uint32_t(3)); })))); }); (t31355 * (1.0 - num(deck4_18081))); });
(void)(A3_18180 = add(A3_18180, Value((0.006 * s2_18213))));
(void)(l_18179 = ({ Value t31357 = l_18179; add(t31357, Value((({ double t31356 = (0.012 * num(white2_18052)); (t31356 * (1.0 - num(get(L3_18079, NM(263), SITE(20300))))); }) * num(cloud2_18048)))); }));
}
}
if (less(get(L3_18079, NM(325), SITE(20301)), Value(0.01), 1)) {
{
double m3_18214 = (0.5 * num(get(L3_18079, NM(325), SITE(20302))));
(void)(l_18179 = ({ const Value t31358[] = {l_18179, Value(({ Value t31360 = l_18179; Jmax(num(t31360), (0.215 + (0.09 * (1.0 - num(({ const Value t31359[] = {ve_18176, Value(0.3), Value(21.0)}; call(G.ease_225, undefined, t31359, uint32_t(3)); })))))); })), Value(m3_18214)}; call(G.mix3_223, undefined, t31358, uint32_t(3)); }));
(void)(A3_18180 = ({ const Value t31361[] = {A3_18180, Value((-0.006)), Value(m3_18214)}; call(G.mix3_223, undefined, t31361, uint32_t(3)); }));
(void)(B12_18181 = ({ const Value t31362[] = {B12_18181, Value((-0.027)), Value(m3_18214)}; call(G.mix3_223, undefined, t31362, uint32_t(3)); }));
}
}
(void)({ Value t31364 = G.SL_1661; ({ const Value t31363 = l_18179; put(t31364, Value(i_18175), t31363); t31363; }); });
(void)({ Value t31366 = G.SL_1661; ({ const Value t31365 = A3_18180; put(t31366, Value((i_18175 + 1.0)), t31365); t31365; }); });
(void)({ Value t31368 = G.SL_1661; ({ const Value t31367 = B12_18181; put(t31368, Value((i_18175 + 2.0)), t31367); t31367; }); });
}
} }
} }
Value round__18099 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_18215 = 0.0;
{ double v_18216 = 0.0;
for (; ({ double t31370 = v_18216; less(Value(t31370), G.NV_1633, 0); }); (v_18216 = (v_18216 + 1.0))) {
{
double u_18217 = Jmin(30.0, ({ Value t31374 = ({ Value t31372 = G.VE_1621; element(t31372, ({ double t31371 = (num(G.NV_1633) - 1.0); Jmin(t31371, (v_18216 + 1.0)); })); }); (num(t31374) - num(({ Value t31373 = G.VE_1621; element(t31373, Jmax(0.0, (v_18216 - 1.0))); }))); }));
{ double a2_18218 = 0.0;
for (; ({ double t31376 = a2_18218; less(Value(t31376), G.NA_1634, 0); }); (a2_18218 = (a2_18218 + 1.0))) {
{
double w_18219 = (u_18217 * ({ Value t31380 = ({ Value t31378 = G.VA_1622; element(t31378, ({ double t31377 = (num(G.NA_1634) - 1.0); Jmin(t31377, (a2_18218 + 1.0)); })); }); (num(t31380) - num(({ Value t31379 = G.VA_1622; element(t31379, Jmax(0.0, (a2_18218 - 1.0))); }))); })); double i_18220 = (({ double t31382 = ({ double t31381 = v_18216; (t31381 * num(G.NA_1634)); }); (t31382 + a2_18218); }) * 3.0);
(void)(n3_18215 = (n3_18215 + w_18219));
{ double e_18221 = 0.0;
for (; (e_18221 < 3.0); (e_18221 = (e_18221 + 1.0))) {
(void)({ const Value t31384 = round__18099; const Value t31385 = Value(e_18221); const Value t31386 = element(t31384, t31385); const Value t31387 = add(t31386, Value((w_18219 * num(({ Value t31388 = G.SL_1661; element(t31388, (i_18220 + e_18221)); }))))); put(t31384, t31385, t31387); t31387; });
} }
}
} }
}
} }
{ double e_18222 = 0.0;
for (; (e_18222 < 3.0); (e_18222 = (e_18222 + 1.0))) {
(void)({ const Value t31390 = round__18099; const Value t31391 = Value(e_18222); const Value t31392 = element(t31390, t31391); const double t31393 = (num(t31392) / n3_18215); put(t31390, t31391, Value(t31393)); t31393; });
} }
}
Value wide4_18100 = ({ const Value t31394 = get(q2_18039, NM(299), SITE(20303)); !t31394.none() ? t31394 : Value(1.0); }); Value lift6_18101 = ({ const Value t31395 = get(q2_18039, NM(645), SITE(20304)); !t31395.none() ? t31395 : Value(0.48); }); Value tex2_18102 = ({ const Value t31399 = ({ const Value t31398 = get(q2_18039, NM(1321), SITE(20305)); truthy(t31398) ? t31398 : ({ const Value t31396[] = {Value((({ double t31397 = G.TX_1659; (t31397 * G.TY_1660); }) * 4.0))}; construct(global(NM(510), SITE(20306)), t31396, uint32_t(1)); }); }); set(L3_18079, NM(1321), t31399, SITE(20307)); t31399; });
(void)({ const double t31400 = G.TX_1659; set(L3_18079, NM(1322), Value(t31400), SITE(20308)); t31400; });
(void)({ const double t31401 = G.TY_1660; set(L3_18079, NM(1323), Value(t31401), SITE(20309)); t31401; });

{ double x_18236 = 0.0;
for (; ({ double t31403 = x_18236; (t31403 < G.TX_1659); }); (x_18236 = (x_18236 + 1.0))) {
(void)({ double t31406 = (((({ double t31404 = x_18236; (t31404 / (G.TX_1659 - 1.0)); }) * 2.0) - 1.0) * num(wide4_18100)); Value t31407 = G.CO_1662; f1938(Value(t31406), t31407, (({ double t31405 = x_18236; (t31405 * num(G.NV_1633)); }) * 3.0), undefined, az_18047, angle_18041, D9_18040); });
} }

if (!truthy(get(q2_18039, NM(1324), SITE(20310)))) {
{ double y_18247 = 0.0;
for (; ({ double t31409 = y_18247; (t31409 < G.TY_1660); }); (y_18247 = (y_18247 + 1.0))) {
{
double ve_18248 = (std::atan(((1.0 - ({ double t31410 = y_18247; (t31410 / (G.TY_1660 - 1.0)); })) * num(lift6_18101))) / D9_18040); Value i_18249 = ({ const Value t31411[] = {G.VE_1621, Value(ve_18248), G.W4_1643}; call(G.near4_1642, undefined, t31411, uint32_t(3)); }); Value w0_18250 = element(G.W4_1643, 0.0); Value w1_18251 = element(G.W4_1643, 1.0); Value w2_18252 = element(G.W4_1643, 2.0); Value w3_18253 = element(G.W4_1643, 3.0);
{ double x_18254 = 0.0;
for (; ({ double t31413 = x_18254; (t31413 < G.TX_1659); }); (x_18254 = (x_18254 + 1.0))) {
{
double o_18255 = ({ double t31415 = (({ double t31414 = x_18254; (t31414 * num(G.NV_1633)); }) * 3.0); (t31415 + (num(i_18249) * 3.0)); }); double a2_18256 = (truthy(w0_18250) ? (o_18255 - 3.0) : o_18255); double z_18257 = (truthy(w3_18253) ? (o_18255 + 6.0) : o_18255); Value c2_18258 = ({ const Value t31416[] = {Value(({ double t31419 = ({ double t31418 = ({ double t31417 = (num(w0_18250) * num(element(G.CO_1662, a2_18256))); (t31417 + (num(w1_18251) * num(element(G.CO_1662, o_18255)))); }); (t31418 + (num(w2_18252) * num(element(G.CO_1662, (o_18255 + 3.0))))); }); (t31419 + (num(w3_18253) * num(element(G.CO_1662, z_18257)))); })), Value(({ double t31422 = ({ double t31421 = ({ double t31420 = (num(w0_18250) * num(element(G.CO_1662, (a2_18256 + 1.0)))); (t31420 + (num(w1_18251) * num(element(G.CO_1662, (o_18255 + 1.0))))); }); (t31421 + (num(w2_18252) * num(element(G.CO_1662, (o_18255 + 4.0))))); }); (t31422 + (num(w3_18253) * num(element(G.CO_1662, (z_18257 + 1.0))))); })), Value(({ double t31425 = ({ double t31424 = ({ double t31423 = (num(w0_18250) * num(element(G.CO_1662, (a2_18256 + 2.0)))); (t31423 + (num(w1_18251) * num(element(G.CO_1662, (o_18255 + 2.0))))); }); (t31424 + (num(w2_18252) * num(element(G.CO_1662, (o_18255 + 5.0))))); }); (t31425 + (num(w3_18253) * num(element(G.CO_1662, (z_18257 + 2.0))))); }))}; call(G.rgb5_1640, undefined, t31416, uint32_t(3)); }); double p_18259 = (({ double t31427 = ({ double t31426 = y_18247; (t31426 * G.TX_1659); }); (t31427 + x_18254); }) * 4.0);
(void)({ const Value t31428 = element(c2_18258, 0.0); put(tex2_18102, Value(p_18259), t31428); t31428; });
(void)({ const Value t31429 = element(c2_18258, 1.0); put(tex2_18102, Value((p_18259 + 1.0)), t31429); t31429; });
(void)({ const Value t31430 = element(c2_18258, 2.0); put(tex2_18102, Value((p_18259 + 2.0)), t31430); t31430; });
}
} }
}
} }
}

Value H_2_18106 = f1940(0.3); Value T_2_18107 = f1940(20.5);
(void)({ const Value t31432 = ({ Arr* t31431 = array(1); spread(t31431, H_2_18106); const Value t31431r = call(G.rgb5_1640, undefined, t31431->a, uint32_t(t31431->n)); keep(t31431); t31431r; }); set(L3_18079, NM(274), t31432, SITE(20311)); t31432; });
(void)({ const Value t31434 = ({ Arr* t31433 = array(1); spread(t31433, T_2_18107); const Value t31433r = call(G.rgb5_1640, undefined, t31433->a, uint32_t(t31433->n)); keep(t31433); t31433r; }); set(L3_18079, NM(13), t31434, SITE(20312)); t31434; });
(void)({ const Value t31436 = ({ Arr* t31435 = array(1); spread(t31435, f1940(45.0)); const Value t31435r = call(G.rgb5_1640, undefined, t31435->a, uint32_t(t31435->n)); keep(t31435); t31435r; }); set(L3_18079, NM(479), t31436, SITE(20313)); t31436; });
Value own__18108 = ({ const Value t31437 = G.SL_1661; invoke(t31437, NM(211), SITE(20314), nullptr, uint32_t(0)); }); Value co__18109 = ({ const Value t31438 = G.CO_1662; invoke(t31438, NM(211), SITE(20315), nullptr, uint32_t(0)); });
(void)({ const Value t31439 = Value(function(w1941, "", 1, {co__18109}, 2)); set(L3_18079, NM(348), t31439, SITE(20316)); t31439; });
Value one8_18110 = ({ const Value t31440[] = {Value((num(G.NV_1633) * 3.0))}; construct(global(NM(510), SITE(20317)), t31440, uint32_t(1)); });
(void)({ const Value t31441 = Value(function(w1942, "", 2, {one8_18110, own__18108, az_18047, angle_18041, Value(D9_18040)}, 2)); set(L3_18079, NM(321), t31441, SITE(20318)); t31441; });
Value own8_18111 = ({ const Value t31442[] = {G.OE_1646, G.OL_1647, el2_18043}; call(G.curve_1644, undefined, t31442, uint32_t(3)); });
double town__18112 = ({ double t31443 = (num(city4_18053) * nightly2_18085); (t31443 * (0.3 + (0.7 * num(cloud2_18048)))); });
double cw_18113 = ({ const double t31448 = ({ double t31447 = ({ double t31445 = ((lowW_18086 * (1.0 - (0.75 * num(deck4_18081)))) * (1.0 - (0.8 * fog_18059))); (t31445 * (1.0 - num(({ const Value t31444[] = {sand3_18050, Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t31444, uint32_t(3)); })))); }); (t31447 * (1.0 - num(({ const Value t31446[] = {rain2_18049, Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t31446, uint32_t(3)); })))); }); set(L3_18079, NM(619), Value(t31448), SITE(20319)); t31448; }); double cl_18114 = ({ double t31451 = (cw_18113 * (1.0 - (0.8 * num(arid_18054)))); (t31451 * (1.0 - ({ double t31450 = (0.7 * num(({ const Value t31449[] = {el2_18043, Value(0.5), Value(7.0)}; call(G.ease_225, undefined, t31449, uint32_t(3)); }))); (t31450 * (1.0 - num(deck4_18081))); }))); });
(void)({ const Value t31455 = ({ const Value t31452[] = {add(({ Value t31454 = element(own8_18111, 0.0); add(t31454, Value(({ double t31453 = (0.012 * num(white2_18052)); (t31453 * num(get(L3_18079, NM(326), SITE(20320)))); }))); }), Value((0.022 * town__18112))), Value((num(add(element(own8_18111, 1.0), Value((0.003 * town__18112)))) - (0.002 * cl_18114))), Value((num(add(element(own8_18111, 2.0), Value((0.008 * town__18112)))) - (0.015 * cl_18114)))}; call(G.rgb5_1640, undefined, t31452, uint32_t(3)); }); set(L3_18079, NM(78), t31455, SITE(20321)); t31455; });
{
double b_18269 = (cl_18114 * 0.62);
(void)({ const Value t31456 = f1943(H_2_18106, f1940(13.0), b_18269); set(L3_18079, NM(337), t31456, SITE(20322)); t31456; });
(void)({ const Value t31457 = Value(function(w1944, "", 1, {Value(b_18269)}, 2)); set(L3_18079, NM(1325), t31457, SITE(20323)); t31457; });
}
(void)({ const Value t31462 = ({ const Value t31458[] = {Value(({ Value t31459 = element(own8_18111, 3.0); (num(t31459) * (1.0 - (0.03 * num(cloud2_18048)))); })), Value(({ Value t31460 = element(own8_18111, 4.0); (num(t31460) * (1.0 - (0.5 * num(deck4_18081)))); })), Value(({ Value t31461 = element(own8_18111, 5.0); (num(t31461) * (1.0 - (0.5 * num(deck4_18081)))); }))}; call(G.rgb5_1640, undefined, t31458, uint32_t(3)); }); set(L3_18079, NM(48), t31462, SITE(20324)); t31462; });
if (less(get(L3_18079, NM(325), SITE(20325)), Value(0.01), 1)) {
(void)({ const Value t31464 = ({ const Value t31463[] = {get(L3_18079, NM(48), SITE(20326)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L3_18079, NM(325), SITE(20327)))))}; call(G.mixc2_1629, undefined, t31463, uint32_t(3)); }); set(L3_18079, NM(48), t31464, SITE(20328)); t31464; });
}
(void)({ const Value t31466 = ({ const Value t31465[] = {get(L3_18079, NM(48), SITE(20329)), get(L3_18079, NM(78), SITE(20330)), Value((0.3 * num(get(L3_18079, NM(326), SITE(20331)))))}; call(G.mixc2_1629, undefined, t31465, uint32_t(3)); }); set(L3_18079, NM(48), t31466, SITE(20332)); t31466; });
double spot6_18115 = ({ Value t31470 = ({ const Value t31467[] = {({ const Value t31468 = get(q2_18039, NM(826), SITE(20333)); !t31468.none() ? t31468 : Value(0.0); })}; call(G.clamp4_222, undefined, t31467, uint32_t(1)); }); (num(t31470) * (1.0 - num(({ const Value t31469[] = {rain2_18049, Value(0.05), Value(0.3)}; call(G.ease_225, undefined, t31469, uint32_t(3)); })))); }); double cloudL_18116 = (num(cloud2_18048) * (1.0 - (0.92 * spot6_18115))); double clearSun_18117 = ({ double t31472 = ((1.0 - (num(deck4_18081) * (1.0 - (0.95 * spot6_18115)))) * (1.0 - fog_18059)); (t31472 * (1.0 - (0.85 * num(({ const Value t31471[] = {Value(cloudL_18116), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t31471, uint32_t(3)); }))))); }); double direct_18118 = (Jpow(10.0, num(element(sunG_18069, 0.0))) * clearSun_18117); double sL_18119 = Jmax(0.001, skyLux_18076); Value kSun_18121 = ({ const Value t31473[] = {Value(({ Value t31474 = element(sunG_18069, 1.0); (num(t31474) - num(element(G.T0_1651, 2.0))); })), Value(({ Value t31475 = element(sunG_18069, 2.0); (num(t31475) - num(element(G.T0_1651, 3.0))); })), Value((0.62 + (0.16 * cw_18113)))}; call(G.tintOf_1641, undefined, t31473, uint32_t(3)); }); Value sG_18122 = ({ const Value t31476[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t31477 = element(skyG_18072, 1.0); (num(t31477) - num(element(G.T0_1651, 0.0))); })), Value(({ Value t31478 = element(skyG_18072, 2.0); (num(t31478) - num(element(G.T0_1651, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_18081))) * (1.0 - fog_18059)))}; call(G.lerp3_1663, undefined, t31476, uint32_t(3)); }); double blue2_18123 = (({ double t31482 = ({ Value t31481 = ({ const Value t31479[] = {el2_18043, Value(2.5), Value(12.0)}; call(G.ease_225, undefined, t31479, uint32_t(3)); }); (num(t31481) * (1.0 - num(({ const Value t31480[] = {sand3_18050, Value(0.05), Value(0.5)}; call(G.ease_225, undefined, t31480, uint32_t(3)); })))); }); (t31482 * (1.0 - (0.56 * num(deck4_18081)))); }) * (1.0 - (0.5 * fog_18059))); Value kSky0_18124 = ({ const Value t31483[] = {({ const Value t31484[] = {Value((num(element(sG_18122, 0.0)) - (0.009 * blue2_18123))), Value((num(element(sG_18122, 1.0)) - (0.046 * blue2_18123))), Value(0.8)}; call(G.tintOf_1641, undefined, t31484, uint32_t(3)); }), ({ const Value t31485[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1641, undefined, t31485, uint32_t(3)); }), Value((0.8 * cl_18114))}; call(G.lerp3_1663, undefined, t31483, uint32_t(3)); });
double damp_18125 = ({ double t31486 = (((1.0 - (0.2 * cloudL_18116)) * (1.0 + (0.1 * spot6_18115))) * (1.0 - (0.12 * num(rain2_18049)))); (t31486 * (1.0 - (0.2 * num(dim12_18056)))); }); double b0_18126 = (num(({ const Value t31487[] = {Value(0.34), Value(0.92), ({ const Value t31488[] = {el2_18043, Value((-7.0)), Value(24.0)}; call(G.ease_225, undefined, t31488, uint32_t(3)); })}; call(G.mix3_223, undefined, t31487, uint32_t(3)); })) * damp_18125); double grey_18127 = ((0.1 + (0.15 * cloudL_18116)) - (0.06 * spot6_18115)); double share0_18128 = ({ double t31490 = (num(get(L3_18079, NM(263), SITE(20334))) * 0.95); (t31490 + ({ double t31489 = (0.15 + (0.16 * num(get(L3_18079, NM(325), SITE(20335))))); (t31489 * (1.0 - num(get(L3_18079, NM(263), SITE(20336))))); })); }); Value dusty2_18129 = ({ const Value t31491[] = {sand3_18050, Value(0.0), Value(0.7)}; call(G.ease_225, undefined, t31491, uint32_t(3)); });
double REF_18130 = 103.5; double G__18131 = ({ double t31493 = ((0.82 + (0.18 * num(({ const Value t31492[] = {Value((-num(el2_18043))), Value(0.0), Value(7.0)}; call(G.ease_225, undefined, t31492, uint32_t(3)); })))) * Jcbrt(damp_18125)); (t31493 * num(element(round__18099, 0.0))); }); Value landL_18132 = ({ const Value t31494[] = {get(L3_18079, NM(78), SITE(20337))}; call(G.lab_1639, undefined, t31494, uint32_t(1)); }); Value land0_18134 = element(({ const Value t31495[] = {element(landL_18132, 0.0), Value(0.0), Value(0.0)}; call(G.rgb5_1640, undefined, t31495, uint32_t(3)); }), 0.0); double dusk__18135 = ({ const double t31503 = ({ ({ const Value t31496 = round__18099; set(L3_18079, NM(15), t31496, SITE(20338)); t31496; }); (({ double t31502 = ({ Value t31499 = ({ const Value t31497[] = {el2_18043, Value((-11.0)), Value((-6.5))}; call(G.ease_225, undefined, t31497, uint32_t(3)); }); (num(t31499) * (1.0 - num(({ const Value t31498[] = {el2_18043, Value(2.0), Value(13.0)}; call(G.ease_225, undefined, t31498, uint32_t(3)); })))); }); (t31502 * num(({ const Value t31500[] = {Value((G__18131 / num(f1946(({ const Value t31501[] = {land0_18134, Value((REF_18130 * b0_18126)), Value(share0_18128)}; call(G.mix3_223, undefined, t31501, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_225, undefined, t31500, uint32_t(3)); }))); })); }); set(L3_18079, NM(635), Value(t31503), SITE(20339)); t31503; });
if ((dusk__18135 > 0.0)) {
(void)({ const Value t31506 = ({ const Value t31504[] = {({ const Value t31505[] = {element(landL_18132, 0.0), Value(Jmax(num(element(landL_18132, 0.0)), (0.8 * G__18131))), Value(dusk__18135)}; call(G.mix3_223, undefined, t31505, uint32_t(3)); }), element(landL_18132, 1.0), element(landL_18132, 2.0)}; call(G.rgb5_1640, undefined, t31504, uint32_t(3)); }); set(L3_18079, NM(78), t31506, SITE(20340)); t31506; });
}
Value share__18136 = ({ const Value t31507[] = {Value(share0_18128), Value(0.95), Value(dusk__18135)}; call(G.mix3_223, undefined, t31507, uint32_t(3)); }); Value land1_18137 = ({ const Value t31508[] = {land0_18134, element(({ const Value t31509[] = {Value(Jmax(num(element(landL_18132, 0.0)), (0.8 * G__18131))), Value(0.0), Value(0.0)}; call(G.rgb5_1640, undefined, t31509, uint32_t(3)); }), 0.0), Value(dusk__18135)}; call(G.mix3_223, undefined, t31508, uint32_t(3)); }); Value b__18138 = ({ const Value t31510[] = {Value(b0_18126), Value(Jmax(0.05, ({ double t31513 = ({ Value t31512 = element(({ const Value t31511[] = {Value(G__18131), Value(0.0), Value(0.0)}; call(G.rgb5_1640, undefined, t31511, uint32_t(3)); }), 0.0); (num(t31512) - ((1.0 - num(share__18136)) * num(land1_18137))); }); (t31513 / (num(share__18136) * REF_18130)); }))), Value(dusk__18135)}; call(G.mix3_223, undefined, t31510, uint32_t(3)); }); Value kSky_18139 = ((dusk__18135 > 0.0) ? ({ const Value t31514[] = {kSky0_18124, ({ const Value t31515[] = {Value((0.38 * num(element(round__18099, 1.0)))), Value((0.38 * num(element(round__18099, 2.0)))), Value(1.0)}; call(G.tintOf_1641, undefined, t31515, uint32_t(3)); }), Value((0.8 * dusk__18135))}; call(G.lerp3_1663, undefined, t31514, uint32_t(3)); }) : kSky0_18124);
double f0_18140 = f1945((direct_18118 * Jmax(0.0, std::sin((num(el2_18043) * D9_18040)))), sL_18119); double f1_18141 = f1945((direct_18118 * 0.8), (sL_18119 * 0.5)); Value warm15_18142 = ({ const Value t31516[] = {kSky_18139, kSun_18121, Value(Jmax((f0_18140 * 0.85), (((0.6 * num(({ const Value t31517[] = {el2_18043, Value((-0.5)), Value(6.0)}; call(G.ease_225, undefined, t31517, uint32_t(3)); }))) * cw_18113) * clearSun_18117)))}; call(G.lerp3_1663, undefined, t31516, uint32_t(3)); }); Value lit6_18143 = ({ const Value t31518[] = {kSky_18139, kSun_18121, Value(f1_18141)}; call(G.lerp3_1663, undefined, t31518, uint32_t(3)); }); Value cool_18144 = kSky_18139;
double lowly_18145 = (1.0 - num(({ const Value t31519[] = {el2_18043, Value(14.0), Value(30.0)}; call(G.ease_225, undefined, t31519, uint32_t(3)); }))); Value bare6_18146 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_18148 = f1947(warm15_18142, 1.0, b__18138, bare6_18146); Value M1_18149 = f1947(lit6_18143, (1.0 + ((0.22 * f1_18141) * lowly_18145)), b__18138, bare6_18146); Value M22_18150 = f1947(cool_18144, (1.0 - ((0.16 * f1_18141) * lowly_18145)), b__18138, bare6_18146); Value land_18151 = get(L3_18079, NM(78), SITE(20341));

(void)({ const Value t31520 = Value(function(w1949, "", 1, {M0_18148, Value(grey_18127), land_18151, dusty2_18129, share__18136}, 2)); set(L3_18079, NM(267), t31520, SITE(20342)); t31520; });
(void)({ const Value t31521 = Value(function(w1950, "", 1, {M1_18149, Value(grey_18127), land_18151, dusty2_18129, share__18136}, 2)); set(L3_18079, NM(204), t31521, SITE(20343)); t31521; });
(void)({ const Value t31522 = Value(function(w1951, "", 1, {M22_18150, Value(grey_18127), land_18151, dusty2_18129, share__18136}, 2)); set(L3_18079, NM(315), t31522, SITE(20344)); t31522; });
(void)({ const double t31526 = ({ double t31525 = ((clearSun_18117 * lowW_18086) * num(({ const Value t31523[] = {el2_18043, Value((-1.6)), Value(2.2)}; call(G.ease_225, undefined, t31523, uint32_t(3)); }))); (t31525 * (1.0 - num(({ const Value t31524[] = {el2_18043, Value(8.0), Value(20.0)}; call(G.ease_225, undefined, t31524, uint32_t(3)); })))); }); set(L3_18079, NM(1326), Value(t31526), SITE(20345)); t31526; });
(void)({ const Value t31527 = Value(function(w1952, "", 1, {L3_18079}, 2)); set(L3_18079, NM(377), t31527, SITE(20346)); t31527; });
Value S03_18153 = listed({({ const Value t31528[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t31529[] = {el2_18043, Value((-1.0)), Value(7.0)}; call(G.ease_225, undefined, t31529, uint32_t(3)); }))))}; call(G.mix3_223, undefined, t31528, uint32_t(3)); }), Value((num(({ const Value t31530[] = {element(sunG_18069, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_222, undefined, t31530, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t31531[] = {element(sunG_18069, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_222, undefined, t31531, uint32_t(3)); })) * 0.95))});
{
double w_18290 = ({ double t31536 = ({ Value t31534 = ({ const Value t31532[] = {el2_18043, Value((-10.0)), Value((-7.0))}; call(G.ease_225, undefined, t31532, uint32_t(3)); }); (num(t31534) * (1.0 - num(({ const Value t31533[] = {el2_18043, Value(6.0), Value(12.0)}; call(G.ease_225, undefined, t31533, uint32_t(3)); })))); }); (t31536 * (1.0 - num(({ const Value t31535[] = {sand3_18050, Value(0.05), Value(0.4)}; call(G.ease_225, undefined, t31535, uint32_t(3)); })))); }); Value u_18291 = ({ const Value t31537[] = {el2_18043, Value((-2.6)), Value(7.0)}; call(G.ease_225, undefined, t31537, uint32_t(3)); }); double hu_18292 = (num(({ const Value t31538[] = {Value(36.0), Value(84.0), u_18291}; call(G.mix3_223, undefined, t31538, uint32_t(3)); })) * D9_18040); Value C5_18293 = ({ const Value t31539[] = {Value(0.185), Value(0.105), u_18291}; call(G.mix3_223, undefined, t31539, uint32_t(3)); });
(void)({ const Value t31545 = ({ const Value t31540[] = {Value((num(({ const Value t31541[] = {element(S03_18153, 0.0), ({ const Value t31542[] = {Value(0.7), Value(0.92), u_18291}; call(G.mix3_223, undefined, t31542, uint32_t(3)); }), Value(w_18290)}; call(G.mix3_223, undefined, t31541, uint32_t(3)); })) - (0.1 * fog_18059))), Value((num(({ const Value t31543[] = {element(S03_18153, 1.0), Value((num(C5_18293) * std::cos(hu_18292))), Value(w_18290)}; call(G.mix3_223, undefined, t31543, uint32_t(3)); })) * (1.0 - (0.7 * fog_18059)))), Value((num(({ const Value t31544[] = {element(S03_18153, 2.0), Value((num(C5_18293) * std::sin(hu_18292))), Value(w_18290)}; call(G.mix3_223, undefined, t31544, uint32_t(3)); })) * (1.0 - (0.7 * fog_18059))))}; call(G.rgb5_1640, undefined, t31540, uint32_t(3)); }); set(L3_18079, NM(231), t31545, SITE(20347)); t31545; });
}
(void)({ const Value t31549 = ({ const Value t31546 = L3_18079; ({ const Value t31547[] = {Value(std::tan(num(({ const Value t31548[] = {az_18047, Value((-1.2)), Value(1.2)}; call(G.clamp4_222, undefined, t31548, uint32_t(3)); })))), Value(1.2)}; invoke(t31546, NM(321), SITE(20348), t31547, uint32_t(2)); }); }); set(L3_18079, NM(314), t31549, SITE(20349)); t31549; });
(void)({ const double t31550 = ((low9_18060 * (1.0 - (0.8 * num(deck4_18081)))) * (1.0 - (0.6 * fog_18059))); set(L3_18079, NM(1318), Value(t31550), SITE(20350)); t31550; });
double free4_18154 = (1.0 - (num(({ const Value t31551[] = {cloud2_18048, Value(0.55), Value(0.98)}; call(G.ease_225, undefined, t31551, uint32_t(3)); })) * (1.0 - (0.9 * gapE_18082))));
(void)({ const Value t31558 = listed({Value((({ Value t31554 = ({ const Value t31552[] = {el2_18043, Value((-3.8)), Value((-0.4))}; call(G.ease_225, undefined, t31552, uint32_t(3)); }); (num(t31554) * (1.0 - num(({ const Value t31553[] = {el2_18043, Value(2.5), Value(8.0)}; call(G.ease_225, undefined, t31553, uint32_t(3)); })))); }) * free4_18154)), Value((({ Value t31557 = ({ const Value t31555[] = {el2_18043, Value((-4.6)), Value((-2.2))}; call(G.ease_225, undefined, t31555, uint32_t(3)); }); (num(t31557) * (1.0 - num(({ const Value t31556[] = {el2_18043, Value(3.0), Value(9.0)}; call(G.ease_225, undefined, t31556, uint32_t(3)); })))); }) * free4_18154))}); set(L3_18079, NM(1206), t31558, SITE(20351)); t31558; });
(void)({ const Value t31559 = Value(function(w1953, "", 3, {one8_18110, own__18108, sun9_18071, sun2_18070, L3_18079, az_18047, angle_18041, el2_18043, Value(fog_18059), deck4_18081, rain2_18049, Value(low9_18060), Value(cw_18113), mood_18088, half5_18044, Value(D9_18040)}, 2)); set(L3_18079, NM(186), t31559, SITE(20352)); t31559; });
{
double hu_18315 = (num(({ Value t31562 = ({ const Value t31560[] = {Value(4.0), Value(58.0), ({ const Value t31561[] = {el2_18043, Value((-3.0)), Value(7.0)}; call(G.ease_225, undefined, t31561, uint32_t(3)); })}; call(G.mix3_223, undefined, t31560, uint32_t(3)); }); add(t31562, Value((6.0 * num(mood_18088)))); })) * D9_18040); double C5_18316 = (0.085 + (0.02 * num(({ const Value t31563[] = {el2_18043, Value((-3.0)), Value(0.0)}; call(G.ease_225, undefined, t31563, uint32_t(3)); }))));
(void)({ const Value t31566 = ({ const Value t31564[] = {Value((0.74 - (0.06 * num(({ const Value t31565[] = {Value((-num(el2_18043))), Value((-1.0)), Value(3.0)}; call(G.ease_225, undefined, t31565, uint32_t(3)); }))))), Value((C5_18316 * std::cos(hu_18315))), Value((C5_18316 * std::sin(hu_18315)))}; call(G.rgb5_1640, undefined, t31564, uint32_t(3)); }); set(L3_18079, NM(616), t31566, SITE(20353)); t31566; });
(void)({ const double t31572 = (({ double t31571 = ({ Value t31569 = ({ const Value t31567[] = {el2_18043, Value((-3.6)), Value((-0.8))}; call(G.ease_225, undefined, t31567, uint32_t(3)); }); (num(t31569) * (1.0 - num(({ const Value t31568[] = {el2_18043, Value(6.0), Value(12.0)}; call(G.ease_225, undefined, t31568, uint32_t(3)); })))); }); (t31571 * (1.0 - (num(({ const Value t31570[] = {cloud2_18048, Value(0.55), Value(0.95)}; call(G.ease_225, undefined, t31570, uint32_t(3)); })) * (1.0 - (0.8 * gapE_18082))))); }) * (1.0 - fog_18059)); set(L3_18079, NM(615), Value(t31572), SITE(20354)); t31572; });
}
{
double e_18317 = (Jmax(num(el2_18043), 1.2) * D9_18040); double len2_18318 = Jmin(16.0, (1.0 / std::tan(e_18317)));
(void)({ const Value t31574 = made(SHAPE(341), {Value(((-std::sin(num(az_18047))) * len2_18318)), Value(((-std::cos(num(az_18047))) * len2_18318)), Value(len2_18318), ({ const Value t31573[] = {Value((0.35 + (0.03 * num(el2_18043))))}; call(G.clamp4_222, undefined, t31573, uint32_t(1)); })}); set(L3_18079, NM(1035), t31574, SITE(20355)); t31574; });
(void)({ const double t31576 = (((clearSun_18117 * low9_18060) * num(({ const Value t31575[] = {el2_18043, Value((-1.2)), Value(1.5)}; call(G.ease_225, undefined, t31575, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_18047)))))); set(L3_18079, NM(206), Value(t31576), SITE(20356)); t31576; });
(void)({ const double t31577 = std::sin(num(az_18047)); set(L3_18079, NM(84), Value(t31577), SITE(20357)); t31577; });
(void)({ const double t31579 = (clearSun_18117 * num(({ const Value t31578[] = {el2_18043, Value((-0.8)), Value(3.0)}; call(G.ease_225, undefined, t31578, uint32_t(3)); }))); set(L3_18079, NM(282), Value(t31579), SITE(20358)); t31579; });
}
(void)({ const double t31580 = f1_18141; set(L3_18079, NM(1327), Value(t31580), SITE(20359)); t31580; });
(void)({ const double t31581 = Jmod((Jmod(num(t_18045), 24.0) + 24.0), 24.0); set(L3_18079, NM(102), Value(t31581), SITE(20360)); t31581; });
(void)({ const Value t31582 = Value(function(w1954, "", 2, {L3_18079}, 2)); set(L3_18079, NM(269), t31582, SITE(20361)); t31582; });
(void)({ const Value t31583 = Value(function(w1955, "", 1, {L3_18079}, 2)); set(L3_18079, NM(101), t31583, SITE(20362)); t31583; });
(void)({ const Value t31584 = Value(function(w1956, "", 1, {L3_18079}, 2)); set(L3_18079, NM(264), t31584, SITE(20363)); t31584; });
if (truthy(({ Value t31586; t31586 = ({ const Value t31587 = bend3_18042; if (t31587.none()) goto L31585; get(t31587, NM(1328), SITE(20364)); }); L31585: t31586; }))) {
(void)({ const Value t31588 = bend3_18042; ({ const Value t31589[] = {L3_18079, q2_18039}; invoke(t31588, NM(1328), SITE(20365), t31589, uint32_t(2)); }); });
}
return L3_18079;
}
// function 56470
Value w2040(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19392 = c.fn->held_()[0]; Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_19393 = c.fn->held_()[2]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_19340 = num(c.fn->held_()[4]);  Value i_19416 = c[0]; 
if (truthy(get(element(l_19392, i_19416), NM(621), SITE(22500)))) {
{
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34941 = WX_18631->v; ({ const Value t34942[] = {element(l_19392, add(i_19416, Value(1.0))), element(l_19392, add(i_19416, Value(4.0))), name_19393}; invoke(t34941, NM(438), SITE(22501), t34942, uint32_t(3)); }); }));
}
for (Walk t34943(get(element(l_19392, i_19416), NM(621), SITE(22502))); t34943.next();) { Value q2_19417 = t34943.now();
(void)({ const Value t34944[] = {c2_18573->v, q2_19417, element(l_19392, add(i_19416, Value(1.0))), element(l_19392, add(i_19416, Value(2.0))), element(l_19392, add(i_19416, Value(3.0))), Value((1.0 + (blur3_19340 / ((num(element(l_19392, add(i_19416, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_1742, undefined, t34944, uint32_t(6)); });
}
}
}
return undefined;
}
// box_ 56684
Value f2070(Value x_19591, Value yy_19592, Value ww_19593, Value hh_19594, Box* c2_18573, Box* X_19569, double m3_19568, Box* y_19570) { 
return ({ const Value t35812 = c2_18573->v; ({ const Value t35813[] = {({ Value t35814 = X_19569->v; add(t35814, Value((num(x_19591) * m3_19568))); }), Value(({ Value t35815 = y_19570->v; (num(t35815) - (num(add(yy_19592, hh_19594)) * m3_19568)); })), Value((num(ww_19593) * m3_19568)), Value((num(hh_19594) * m3_19568))}; invoke(t35812, NM(214), SITE(23001), t35813, uint32_t(4)); }); });
}
Value w2070(const Call& c) { (void)c; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_19569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_19568 = num(c.fn->held_()[2]); Box* y_19570 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2070(c[0], c[1], c[2], c[3], c2_18573, X_19569, m3_19568, y_19570)); }
// sag 57057
Value f2075(Value A4_19697, Value B13_19698, double d_19699, double u_19700, double m3_19568) { 
double q2_19701 = (1.0 - u_19700); double e_19702 = ((num(({ Value t35843 = element(A4_19697, 1.0); add(t35843, element(B13_19698, 1.0)); })) / 2.0) + (d_19699 * m3_19568));
return listed({({ Value t35845 = element(A4_19697, 0.0); add(t35845, Value((({ Value t35844 = element(B13_19698, 0.0); (num(t35844) - num(element(A4_19697, 0.0))); }) * u_19700))); }), Value(({ double t35846 = (((q2_19701 * q2_19701) * num(element(A4_19697, 1.0))) + (((2.0 * q2_19701) * u_19700) * e_19702)); (t35846 + ((u_19700 * u_19700) * num(element(B13_19698, 1.0)))); }))});
}
// bays2 57890
Value f2134(Box* inTunnel_18689, Box* land_18591, Box* X02_18707, Box* X12_18708, Box* along3_18784, Box* c2_18573, Box* PX_18609, Box* PY_18610, Value world_18575, Box* frost_18662, Value asphalt_18786, Box* L3_18630, Box* ground5_18665, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* snowy7_18661, Box* white2_18624) { Globals& G = *now_; 
if (truthy(inTunnel_18689->v)) {
return undefined;
}
for (Walk t36833(({ const Value t36834 = get(land_18591->v, NM(84), SITE(23582)); ({ const Value t36835[] = {Value((num(X02_18707->v) - 10.0)), add(X12_18708->v, Value(10.0)), Value((-1.0))}; invoke(t36834, NM(1430), SITE(23583), t36835, uint32_t(3)); }); })); t36833.next();) { Value q2_20087 = t36833.now();
{
if (truthy(get(q2_20087, NM(99), SITE(23584)))) {
continue;
}
Value XS_20088 = ({ Value t36836 = get(q2_20087, NM(95), SITE(23585)); f2108(t36836, get(q2_20087, NM(96), SITE(23586)), Value(3.0)); });
(void)({ const Value t36837 = c2_18573->v; invoke(t36837, NM(159), SITE(23587), nullptr, uint32_t(0)); });
(void)({ const Value t36838 = XS_20088; ({ const Value t36839[] = {Value(function(w2137, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t36838, NM(21), SITE(23588), t36839, uint32_t(1)); }); });
{ double i_20095 = (num(lengthOf(XS_20088, SITE(23589))) - 1.0);
for (; (i_20095 >= 0.0); (i_20095 = (i_20095 - 1.0))) {
{
Value X_20096 = element(XS_20088, i_20095); double e_20097 = ({ double t36841 = f2135(X_20096, world_18575); (t36841 + f2136(X_20096, q2_20087)); });
(void)({ const Value t36842 = c2_18573->v; ({ const Value t36843[] = {f2216(X_20096, Value(e_20097), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t36844 = world_18575; ({ const Value t36845[] = {X_20096}; invoke(t36844, NM(40), SITE(23590), t36845, uint32_t(1)); }); }), Value(e_20097), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t36842, NM(165), SITE(23591), t36843, uint32_t(2)); }); });
}
} }
(void)({ const Value t36846 = c2_18573->v; invoke(t36846, NM(164), SITE(23592), nullptr, uint32_t(0)); });
(void)({ Value t36852 = c2_18573->v; ({ const Value t36851 = ({ const Value t36847[] = {f2232((truthy(get(q2_20087, NM(1387), SITE(23594))) ? asphalt_18786 : ({ const Value t36848[] = {({ const Value t36849 = L3_18630->v; ({ const Value t36850[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t36849, NM(267), SITE(23593), t36850, uint32_t(1)); }); }), ground5_18665->v, Value(0.3)}; call(G.mixc2_1629, undefined, t36848, uint32_t(3)); })), Value(0.9), snowy7_18661, white2_18624)}; call(G.css2_1628, undefined, t36847, uint32_t(1)); }); set(t36852, NM(25), t36851, SITE(23595)); t36851; }); });
(void)({ const Value t36853 = c2_18573->v; invoke(t36853, NM(161), SITE(23596), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// course 58904
Value f2212(double u_20677, Value col_20678, double al_20679, double w2_20680, Box* c2_18573, Value XS_20667, Value world_18575, Value q2_20504, Value A4_20654, Value B13_20655, Box* PX_18609, double z_20521, Box* PY_18610, double m3_20522, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
(void)({ const Value t38492 = c2_18573->v; invoke(t38492, NM(159), SITE(24568), nullptr, uint32_t(0)); });
bool on13_20681 = false;
for (Walk t38493(XS_20667); t38493.next();) { Value X_20682 = t38493.now();
{
if ((f2210(X_20682, world_18575, q2_20504, A4_20654, B13_20655) > (u_20677 + 0.07))) {
{
(void)({ const Value t38494 = c2_18573->v; const Value t38495 = element(t38494, (on13_20681 ? TX(102) : TX(103))); ({ Arr* t38496 = array(1); spread(t38496, f2211(X_20682, Value(u_20677), PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603)); const Value t38496r = call(t38495, t38494, t38496->a, uint32_t(t38496->n)); keep(t38496); t38496r; }); });
(void)(on13_20681 = true);
}
} else {
(void)(on13_20681 = false);
}
}
}
(void)({ Value t38499 = c2_18573->v; ({ const Value t38498 = ({ const Value t38497[] = {col_20678, Value(al_20679)}; call(G.css2_1628, undefined, t38497, uint32_t(2)); }); set(t38499, NM(158), t38498, SITE(24569)); t38498; }); });
(void)({ const double t38500 = w2_20680; set(c2_18573->v, NM(162), Value(t38500), SITE(24570)); t38500; });
(void)({ const Value t38501 = c2_18573->v; invoke(t38501, NM(163), SITE(24571), nullptr, uint32_t(0)); });
return undefined;
}
// function 55016
Value w2222(const Call& c) { Globals& G = *now_; (void)c;     Value d_20726 = c[0]; 
return Value((num(d_20726) - ({ double t38520 = G.TAU33_1691; (t38520 * Jround((num(d_20726) / G.TAU33_1691))); })));
}
// function 55551
Value w2274(const Call& c) { (void)c;   Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18575 = c.fn->held_()[1]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18574 = c.fn->held_()[4]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_20901 = c[0]; 
Value X_20902 = ({ Value t38794 = get(i_20901, NM(77), SITE(24753)); f2216(t38794, get(i_20901, NM(108), SITE(24754)), carX_18604, s2_18596, f3_18594, dz_18586); }); double far7_20903 = Jmax(260.0, ({ double t38799 = (num(add(Value(150.0), ({ const Value t38798 = ({ Value t38796; t38796 = ({ const Value t38797 = get(get(world_18575, NM(78), SITE(24755)), NM(1494), SITE(24756)); if (t38797.none()) goto L38795; element(t38797, get(i_20901, NM(85), SITE(24757))); }); L38795: t38796; }); truthy(t38798) ? t38798 : Value(0.0); }))) * num(f3_18594->v)); (t38799 / num(add(get(i_20901, NM(108), SITE(24758)), dz_18586->v))); }));
return Value(((less(X_20902, Value((num(get(box10_18574, NM(7), SITE(24759))) - far7_20903)), 1) && less(X_20902, add(right_18608->v, Value(far7_20903)), 0)) || ({ double t38804 = std::fabs((num(get(i_20901, NM(77), SITE(24760))) - num(s2_18596->v))); less(Value(t38804), (equal(get(i_20901, NM(85), SITE(24764)), TX(1782)) ? Value(3200.0) : ({ const Value t38803 = ({ Value t38801; t38801 = ({ const Value t38802 = get(get(world_18575, NM(78), SITE(24761)), NM(1494), SITE(24762)); if (t38802.none()) goto L38800; element(t38802, get(i_20901, NM(85), SITE(24763))); }); L38800: t38801; }); truthy(t38803) ? t38803 : Value(0.0); })), 0); })));
}
// function 57715
Value w2307(const Call& c) { (void)c;   const double X_21101 = num(c.fn->held_()[0]);  Value q2_21102 = c[0]; 
return Value(((equal(get(q2_21102, NM(66), SITE(24809)), TX(28)) && less(Value(X_21101), get(q2_21102, NM(95), SITE(24810)), 1)) && less(Value(X_21101), get(q2_21102, NM(96), SITE(24811)), 0)));
}
// function 59092
Value w2342(const Call& c) { (void)c;   const Value c2_21229 = c.fn->held_()[0]; const Value x_21233 = c.fn->held_()[1]; const double a2_21238 = num(c.fn->held_()[2]); const Value b_21239 = c.fn->held_()[3]; const Value w_21235 = c.fn->held_()[4]; const double base10_21254 = num(c.fn->held_()[5]); Box* lo_21249 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_21253 = num(c.fn->held_()[7]); const Value h4_21236 = c.fn->held_()[8]; const Value air_21251 = c.fn->held_()[9];  Value q2_21290 = c[0]; Value i_21291 = c[1]; 
return ({ const Value t39329 = c2_21229; const Value t39330 = element(t39329, (truthy(i_21291) ? TX(102) : TX(103))); ({ const Value t39331[] = {f2338(element(q2_21290, 0.0), x_21233, a2_21238, b_21239, w_21235), Value(f2339(element(q2_21290, 1.0), base10_21254, lo_21249, span7_21253, h4_21236, air_21251))}; call(t39330, t39329, t39331, uint32_t(2)); }); });
}
// at14 62514
Value f2418(Value x_21739, Value Y_21717, Value x02_21714, Value SP_21716, Value N8_21713) { Globals& G = *now_; 
return element(Y_21717, ({ const Value t40238[] = {Value(Jround(((num(x_21739) - num(x02_21714)) / num(SP_21716)))), Value(0.0), Value((num(N8_21713) - 1.0))}; call(G.clamp4_222, undefined, t40238, uint32_t(3)); }));
}
// fronts5 64519
Value f2516(Value K_22420) { Globals& G = *now_; 
Value kinds4_22421 = ({ const Value t41544[] = {({ const Value t41547 = ({ const Value t41545 = get(K_22420, NM(197), SITE(26566)); ({ const Value t41546[] = {Value(function(w2517, "", 1, {}, 2))}; invoke(t41545, NM(52), SITE(26567), t41546, uint32_t(1)); }); }); ({ const Value t41548[] = {Value(function(w2518, "", 1, {K_22420}, 2))}; invoke(t41547, NM(16), SITE(26568), t41548, uint32_t(1)); }); })}; construct(global(NM(454), SITE(26569)), t41544, uint32_t(1)); });
if (truthy(({ const Value t41549 = kinds4_22421; ({ const Value t41550[] = {TX(38)}; invoke(t41549, NM(57), SITE(26570), t41550, uint32_t(1)); }); }))) {
(void)f2519(K_22420);
}
if (truthy(({ const Value t41551 = kinds4_22421; ({ const Value t41552[] = {TX(1922)}; invoke(t41551, NM(57), SITE(26571), t41552, uint32_t(1)); }); }))) {
(void)({ const Value t41553 = get(get(K_22420, NM(119), SITE(26572)), NM(78), SITE(26573)); ({ const Value t41554[] = {K_22420, G.cells2_1988}; invoke(t41553, NM(1535), SITE(26574), t41554, uint32_t(2)); }); });
}
if (truthy(({ const Value t41555 = kinds4_22421; ({ const Value t41556[] = {TX(1906)}; invoke(t41555, NM(57), SITE(26575), t41556, uint32_t(1)); }); }))) {
(void)f2534(K_22420);
}
if (truthy(({ const Value t41557 = kinds4_22421; ({ const Value t41558[] = {TX(52)}; invoke(t41557, NM(57), SITE(26576), t41558, uint32_t(1)); }); }))) {
(void)({ const Value t41559 = G.view3_1944; ({ const Value t41560[] = {K_22420}; invoke(t41559, NM(1367), SITE(26577), t41560, uint32_t(1)); }); });
}
return undefined;
}
Value w2516(const Call& c) { (void)c;  return Value(f2516(c[0])); }
// function 69276
Value w2580(const Call& c) { Globals& G = *now_; (void)c;   Box* g_22830 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H6_22835 = num(c.fn->held_()[1]); const double W8_22833 = num(c.fn->held_()[2]);  Value K3_22852 = c[0]; Value P15_22853 = c[1]; 
return f2579(K3_22852, P15_22853, ({ const Value t42618[] = {K3_22852, Value(double(i32(num(g_22830->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_1976, undefined, t42618, uint32_t(3)); }), H6_22835, W8_22833);
}
// function 73286
Value w2722(const Call& c) { (void)c;     Value a2_23860 = c[0]; Value b_23861 = c[1]; 
return Value(({ Value t44672 = element(b_23861, 2.0); (num(t44672) - num(element(a2_23860, 2.0))); }));
}
// water3 73390
Value f2732(Value K_23943) { Globals& G = *now_; 
const Value t44820 = K_23943; needObject(t44820); Value c2_23944 = get(t44820, NM(128), SITE(28565)); Value L3_23945 = get(t44820, NM(171), SITE(28566)); Value world_23946 = get(t44820, NM(119), SITE(28567)); Value PX_23947 = get(t44820, NM(296), SITE(28568)); Value PY_23948 = get(t44820, NM(297), SITE(28569)); Value css12_23949 = get(t44820, NM(233), SITE(28570)); Value mixc16_23950 = get(t44820, NM(234), SITE(28571)); Value tone3_23951 = get(t44820, NM(284), SITE(28572)); Value box10_23952 = get(t44820, NM(82), SITE(28573)); Value right_23953 = get(t44820, NM(300), SITE(28574)); Value f3_23954 = get(t44820, NM(181), SITE(28575)); Value dz_23955 = get(t44820, NM(285), SITE(28576)); Value R3_23956 = get((less(({ Value t44824; t44824 = ({ const Value t44826 = get(({ Value t44825 = get(K_23943, NM(372), SITE(28581)); element(t44825, get(K_23943, NM(373), SITE(28582))); }), NM(421), SITE(28583)); if (t44826.none()) goto L44823; get(t44826, NM(422), SITE(28584)); }); L44823: t44824; }), Value(1.0), 1) ? ({ Value t44821 = get(K_23943, NM(372), SITE(28577)); element(t44821, get(K_23943, NM(373), SITE(28578))); }) : ({ Value t44822 = get(K_23943, NM(372), SITE(28579)); element(t44822, get(K_23943, NM(375), SITE(28580))); })), NM(421), SITE(28585)); Value top2_23957 = Value(array()); double step4_23958 = 8.0;
bool any2_23959 = false;
{ double i_23968 = std::floor((num(({ Value t44831 = get(K_23943, NM(77), SITE(28586)); add(t44831, Value((({ double t44830 = ({ double t44829 = (num(get(box10_23952, NM(7), SITE(28587))) - 20.0); (t44829 - num(({ const Value t44828[] = {get(K_23943, NM(77), SITE(28588)), Value(300.0)}; call(PX_23947, undefined, t44828, uint32_t(2)); }))); }); (t44830 * num(add(Value(300.0), dz_23955))); }) / num(f3_23954)))); })) / step4_23958)); Value x_23969 = Value((-9000000000.0));
for (; ({ Value t44832 = x_23969; less(t44832, add(right_23953, Value(20.0)), 2); }); (i_23968 = (i_23968 + 1.0))) {
{
(void)(x_23969 = ({ const Value t44833[] = {Value((i_23968 * step4_23958)), Value(300.0)}; call(PX_23947, undefined, t44833, uint32_t(2)); }));
Value zf_23970 = Value(300.0);
{ double e_23971 = 0.0;
for (; (e_23971 < 2.0); (e_23971 = (e_23971 + 1.0))) {
(void)(zf_23970 = ({ const Value t44835[] = {world_23946, ({ Value t44839 = get(K_23943, NM(77), SITE(28589)); add(t44839, Value((({ double t44838 = ({ Value t44837 = x_23969; (num(t44837) - num(({ const Value t44836[] = {get(K_23943, NM(77), SITE(28590)), Value(30.0)}; call(PX_23947, undefined, t44836, uint32_t(2)); }))); }); (t44838 * num(add(zf_23970, dz_23955))); }) / num(f3_23954)))); })}; call(G.far2_477, undefined, t44835, uint32_t(2)); }));
} }
if (less(({ const Value t44840 = world_23946; ({ const Value t44841[] = {({ Value t44845 = get(K_23943, NM(77), SITE(28591)); add(t44845, Value((({ double t44844 = ({ Value t44843 = x_23969; (num(t44843) - num(({ const Value t44842[] = {get(K_23943, NM(77), SITE(28592)), Value(30.0)}; call(PX_23947, undefined, t44842, uint32_t(2)); }))); }); (t44844 * num(add(Value(120.0), dz_23955))); }) / num(f3_23954)))); })}; invoke(t44840, NM(40), SITE(28593), t44841, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_23970 = Value(78.0));
}
if (less(zf_23970, Value(84.0), 1)) {
(void)(any2_23959 = true);
}
(void)({ const Value t44846 = top2_23957; ({ const Value t44847[] = {listed({x_23969, ({ const Value t44848[] = {get(R3_23956, NM(422), SITE(28594)), zf_23970}; call(PY_23948, undefined, t44848, uint32_t(2)); })})}; invoke(t44846, NM(2), SITE(28595), t44847, uint32_t(1)); }); });
}
} }
if (!any2_23959) {
return undefined;
}
Value y12_23960 = ({ const Value t44849[] = {get(R3_23956, NM(422), SITE(28596)), Value(78.0)}; call(PY_23948, undefined, t44849, uint32_t(2)); }); double y02_23961 = num(({ const Value t44850 = global(NM(14), SITE(28597)); ({ Arr* t44851 = array(1); spread(t44851, ({ const Value t44852 = top2_23957; ({ const Value t44853[] = {Value(function(w2733, "", 1, {}, 2))}; invoke(t44852, NM(16), SITE(28598), t44853, uint32_t(1)); }); })); const Value t44851r = invoke(t44850, NM(287), SITE(28599), t44851->a, uint32_t(t44851->n)); keep(t44851); t44851r; }); })); Value g_23962 = ({ const Value t44854 = c2_23944; ({ const Value t44855[] = {Value(0.0), Value(y02_23961), Value(0.0), Value(Jmax(num(y12_23960), (y02_23961 + 4.0)))}; invoke(t44854, NM(265), SITE(28600), t44855, uint32_t(4)); }); }); Value wood4_23963 = ({ const Value t44856[] = {({ const Value t44857[] = {Value(500.0), ({ const Value t44858 = L3_23945; ({ const Value t44859[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t44858, NM(267), SITE(28601), t44859, uint32_t(1)); }); })}; call(tone3_23951, undefined, t44857, uint32_t(2)); }), get(L3_23945, NM(78), SITE(28602)), Value(0.3)}; call(mixc16_23950, undefined, t44856, uint32_t(3)); }); Value sky2_23964 = ({ const Value t44860[] = {get(L3_23945, NM(13), SITE(28603)), get(L3_23945, NM(274), SITE(28604)), Value(0.7)}; call(mixc16_23950, undefined, t44860, uint32_t(3)); }); Value deep4_23965 = ({ const Value t44861[] = {sky2_23964, ({ const Value t44862 = L3_23945; ({ const Value t44863[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t44862, NM(267), SITE(28605), t44863, uint32_t(1)); }); }), Value(0.42)}; call(mixc16_23950, undefined, t44861, uint32_t(3)); });
(void)({ const Value t44864 = g_23962; ({ const Value t44865[] = {Value(0.0), ({ const Value t44866[] = {({ const Value t44867[] = {wood4_23963, deep4_23965, Value(0.3)}; call(mixc16_23950, undefined, t44867, uint32_t(3)); })}; call(css12_23949, undefined, t44866, uint32_t(1)); })}; invoke(t44864, NM(43), SITE(28606), t44865, uint32_t(2)); }); });
(void)({ const Value t44868 = g_23962; ({ const Value t44869[] = {Value(0.28), ({ const Value t44870[] = {({ const Value t44871[] = {wood4_23963, deep4_23965, Value(0.75)}; call(mixc16_23950, undefined, t44871, uint32_t(3)); })}; call(css12_23949, undefined, t44870, uint32_t(1)); })}; invoke(t44868, NM(43), SITE(28607), t44869, uint32_t(2)); }); });
(void)({ const Value t44872 = g_23962; ({ const Value t44873[] = {Value(0.7), ({ const Value t44874[] = {deep4_23965}; call(css12_23949, undefined, t44874, uint32_t(1)); })}; invoke(t44872, NM(43), SITE(28608), t44873, uint32_t(2)); }); });
(void)({ const Value t44875 = g_23962; ({ const Value t44876[] = {Value(1.0), ({ const Value t44877[] = {({ const Value t44878[] = {deep4_23965, get(L3_23945, NM(78), SITE(28609)), Value(0.3)}; call(mixc16_23950, undefined, t44878, uint32_t(3)); })}; call(css12_23949, undefined, t44877, uint32_t(1)); })}; invoke(t44875, NM(43), SITE(28610), t44876, uint32_t(2)); }); });
(void)f2734(c2_23944, top2_23957, y12_23960);
(void)({ const Value t44879 = g_23962; set(c2_23944, NM(25), t44879, SITE(28611)); t44879; });
(void)({ const Value t44880 = c2_23944; invoke(t44880, NM(161), SITE(28612), nullptr, uint32_t(0)); });
(void)f178(K_23943, 0.7);
(void)({ const Value t44881 = c2_23944; invoke(t44881, NM(159), SITE(28613), nullptr, uint32_t(0)); });
(void)({ const Value t44882 = top2_23957; ({ const Value t44883[] = {Value(function(w2735, "", 2, {c2_23944}, 2))}; invoke(t44882, NM(21), SITE(28614), t44883, uint32_t(1)); }); });
(void)({ const Value t44886 = ({ const Value t44884[] = {({ const Value t44885[] = {get(K_23943, NM(48), SITE(28615)), wood4_23963, Value(0.3)}; call(mixc16_23950, undefined, t44885, uint32_t(3)); }), Value(0.6)}; call(css12_23949, undefined, t44884, uint32_t(2)); }); set(c2_23944, NM(158), t44886, SITE(28616)); t44886; });
(void)({ const double t44887 = 0.9; set(c2_23944, NM(162), Value(t44887), SITE(28617)); t44887; });
(void)({ const Value t44888 = c2_23944; invoke(t44888, NM(163), SITE(28618), nullptr, uint32_t(0)); });
(void)({ const Value t44889 = c2_23944; invoke(t44889, NM(31), SITE(28619), nullptr, uint32_t(0)); });
(void)f2734(c2_23944, top2_23957, y12_23960);
(void)({ const Value t44890 = c2_23944; invoke(t44890, NM(290), SITE(28620), nullptr, uint32_t(0)); });
(void)({ const Value t44891[] = {K_23943, made(SHAPE(438), {get(R3_23956, NM(422), SITE(28621)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_5950, undefined, t44891, uint32_t(2)); });
(void)({ const Value t44892 = c2_23944; invoke(t44892, NM(159), SITE(28622), nullptr, uint32_t(0)); });
double T4_23967 = (num(get(K_23943, NM(123), SITE(28623))) * 0.5);
for (Walk t44893(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t44893.next();) { Value zz_23978 = t44893.now();
{
double G16_23979 = (46.0 + (num(zz_23978) * 0.2)); double m3_23980 = (num(f3_23954) / num(add(zz_23978, dz_23955))); Value y_23981 = ({ const Value t44894[] = {get(R3_23956, NM(422), SITE(28624)), zz_23978}; call(PY_23948, undefined, t44894, uint32_t(2)); });
{ double i_23982 = (std::floor(((({ Value t44896 = get(K_23943, NM(77), SITE(28625)); (num(t44896) - ((40.0 * num(zz_23978)) / 30.0)); }) - T4_23967) / G16_23979)) - 1.0);
for (; ({ double t44898 = i_23982; (t44898 <= (std::ceil(((num(({ Value t44897 = get(K_23943, NM(77), SITE(28626)); add(t44897, Value(((60.0 * num(zz_23978)) / 30.0))); })) - T4_23967) / G16_23979)) + 1.0)); }); (i_23982 = (i_23982 + 1.0))) {
{
if (less(({ const Value t44899[] = {get(world_23946, NM(106), SITE(28627)), Value(1460.0), Value(i_23982), zz_23978}; call(G.hash_226, undefined, t44899, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_23983 = ((num(({ double t44901 = i_23982; add(Value(t44901), ({ const Value t44900[] = {get(world_23946, NM(106), SITE(28628)), Value(1461.0), Value(i_23982), zz_23978}; call(G.hash_226, undefined, t44900, uint32_t(4)); })); })) * G16_23979) + T4_23967); Value x_23984 = ({ const Value t44902[] = {Value(X_23983), zz_23978}; call(PX_23947, undefined, t44902, uint32_t(2)); }); double w_23985 = ((1.6 + (5.0 * num(({ const Value t44903[] = {get(world_23946, NM(106), SITE(28629)), Value(1462.0), Value(i_23982), zz_23978}; call(G.hash_226, undefined, t44903, uint32_t(4)); })))) * m3_23980);
if ((less(x_23984, Value((num(get(box10_23952, NM(7), SITE(28630))) - 60.0)), 0) || less(x_23984, add(right_23953, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t44904 = c2_23944; ({ const Value t44905[] = {add(x_23984, Value(w_23985)), y_23981}; invoke(t44904, NM(166), SITE(28631), t44905, uint32_t(2)); }); });
(void)({ const Value t44906 = c2_23944; ({ const Value t44907[] = {x_23984, y_23981, Value(w_23985), Value(Jmax(0.9, (0.2 * m3_23980))), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t44906, NM(160), SITE(28632), t44907, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t44912 = ({ const Value t44908[] = {({ const Value t44909[] = {({ const Value t44910 = L3_23945; ({ const Value t44911[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t44910, NM(267), SITE(28633), t44911, uint32_t(1)); }); }), get(L3_23945, NM(78), SITE(28634)), Value(0.25)}; call(mixc16_23950, undefined, t44909, uint32_t(3)); }), Value(0.9)}; call(css12_23949, undefined, t44908, uint32_t(2)); }); set(c2_23944, NM(25), t44912, SITE(28635)); t44912; });
(void)({ const Value t44913 = c2_23944; invoke(t44913, NM(161), SITE(28636), nullptr, uint32_t(0)); });
(void)({ const Value t44914 = c2_23944; invoke(t44914, NM(38), SITE(28637), nullptr, uint32_t(0)); });
return undefined;
}
// function 83538
Value w2945(const Call& c) { (void)c;   const Value G16_25890 = c.fn->held_()[0];  Value __25918 = c[0]; Value e_25919 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_25919) * (num(G16_25890) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_25919) * (num(G16_25890) - 0.2)) / 24.0))), Value(0.95)})});
}
// P14 87209
Value f3000(Value i2_26491, Value lo_26486, Value q2_26484, Value hi_26487, Value S37_26485) { 
return (less(i2_26491, Value(0.0), 0) ? lo_26486 : (less(i2_26491, get(q2_26484, NM(1586), SITE(31642)), 3) ? hi_26487 : element(get(S37_26485, NM(221), SITE(31641)), i2_26491)));
}
// function 89793
Value w3149(const Call& c) { Globals& G = *now_; (void)c;   const double z_27414 = num(c.fn->held_()[0]); const double d_27415 = num(c.fn->held_()[1]);  Value k_27422 = c[0]; Value q2_27423 = c[1]; 
return f3148(k_27422, ({ Obj* t52727 = object(2); copyInto(t52727, q2_27423); t52727->put(NM(106), Value(G.LUCKY_2772)); Value{t52727}; }), z_27414, d_27415, 0.0, 1000000000.0);
}
// function 90947
Value w3262(const Call& c) { (void)c;   const Value c2_28177 = c.fn->held_()[0];  Value p_28226 = c[0]; Value i_28227 = c[1]; 
return ({ const Value t54433 = c2_28177; const Value t54434 = element(t54433, (truthy(i_28227) ? TX(102) : TX(103))); ({ const Value t54435[] = {element(p_28226, 0.0), element(p_28226, 1.0)}; call(t54434, t54433, t54435, uint32_t(2)); }); });
}
// function 92641
Value w3322(const Call& c) { (void)c;   Box* q2_28709 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __28710 = c[0]; Value e_28711 = c[1]; 
return listed({Value(((-24.6) + (num(e_28711) * 0.54))), Value(({ double t55612 = (0.02 + (num(q2_28709->v) * 0.035)); (t55612 + (0.012 * std::sin(num(({ double t55611 = (num(e_28711) * 0.9); add(Value(t55611), q2_28709->v); }))))); }))});
}
// e 92758
Value f3331(double q2_28800, double X_28792, double m3_28787, Value Y_28748, Value N8_28744, Value dx_28746, Value i0_28743) { 
return add(f3329((X_28792 + (q2_28800 / m3_28787)), Y_28748, N8_28744, dx_28746, i0_28743), Value(0.5));
}
// tea 94564
Value f3391(Value K_29234, Value n3_29235, Value z_29236, Value i0_29237, Value N8_29238, Value x02_29239, Value dx_29240, Value SP_29241, Value Y_29242) { Globals& G = *now_; 
const Value t56663 = K_29234; needObject(t56663); Value c2_29243 = get(t56663, NM(128), SITE(35592)); Value L3_29244 = get(t56663, NM(171), SITE(35593)); Value css12_29245 = get(t56663, NM(233), SITE(35594)); Value mixc16_29246 = get(t56663, NM(234), SITE(35595)); Value world_29247 = get(t56663, NM(119), SITE(35596)); Value land_29248 = get(t56663, NM(78), SITE(35597)); Value PY_29249 = get(t56663, NM(297), SITE(35598)); Value tone3_29250 = get(t56663, NM(284), SITE(35599)); Value z2_29251 = ({ Value t56664 = G.ROWS5_2951; element(t56664, add(n3_29235, Value(1.0))); }); Value sd_29252 = get(world_29247, NM(106), SITE(35600)); double dx2_29253 = ({ double t56665 = (num(get(K_29234, NM(1469), SITE(35601))) * num(z2_29251)); (t56665 / num(get(K_29234, NM(181), SITE(35602)))); }); Value flush2_29254 = ({ const Value t56666[] = {({ const Value t56667[] = {K_29234}; call(G.dayOf2_2953, undefined, t56667, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_2957, undefined, t56666, uint32_t(5)); }); Value H22_29255 = Value(array()); Value ok2_29256 = Value(array()); Value here3_29257 = Value(array());
bool any2_29258 = false;
{ double i_29266 = 0.0;
for (; less(Value(i_29266), N8_29238, 0); (i_29266 = (i_29266 + 1.0))) {
{
double X_29267 = (num(add(i0_29237, Value(i_29266))) * num(dx_29240)); Value x_29268 = add(x02_29239, Value((i_29266 * num(SP_29241)))); Value X2_29269 = ({ Value t56673 = get(K_29234, NM(77), SITE(35603)); add(t56673, Value(({ double t56672 = ({ double t56671 = (num(x_29268) - num(({ const Value t56669 = K_29234; ({ const Value t56670[] = {get(K_29234, NM(77), SITE(35604)), z2_29251}; invoke(t56669, NM(296), SITE(35605), t56670, uint32_t(2)); }); }))); (t56671 * num(add(z2_29251, get(K_29234, NM(285), SITE(35606))))); }); (t56672 / num(get(K_29234, NM(181), SITE(35607)))); }))); });
(void)({ double t56678 = i_29266; ({ const Value t56677 = ({ const Value t56674[] = {({ const Value t56675 = land_29248; ({ const Value t56676[] = {add(n3_29235, Value(1.0)), get(K_29234, NM(181), SITE(35608)), Value((num(X2_29269) / dx2_29253))}; invoke(t56675, NM(1377), SITE(35609), t56676, uint32_t(3)); }); }), z2_29251}; call(PY_29249, undefined, t56674, uint32_t(2)); }); put(H22_29255, Value(t56678), t56677); t56677; }); });
Value a2_29270 = ({ const Value t56679 = world_29247; ({ const Value t56680[] = {Value(X_29267), Value(function(w3392, "", 1, {}, 2))}; invoke(t56679, NM(302), SITE(35610), t56680, uint32_t(2)); }); });
(void)({ double t56685 = i_29266; ({ const Value t56684 = (less(a2_29270, Value(0.5), 1) ? ({ const Value t56681[] = {({ Value t56683 = ({ const Value t56682[] = {sd_29252, add(Value(3500.0), n3_29235), Value((X_29267 / (90.0 + (num(z_29236) * 0.5))))}; call(G.noise_227, undefined, t56682, uint32_t(3)); }); add(t56683, Value((num(a2_29270) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_225, undefined, t56681, uint32_t(3)); }) : Value(0.0)); put(here3_29257, Value(t56685), t56684); t56684; }); });
(void)({ double t56688 = i_29266; ({ const Value t56687 = (({ Value t56686 = element(H22_29255, i_29266); less(t56686, add(element(Y_29242, i_29266), Value(2.5)), 1); }) ? element(here3_29257, i_29266) : Value(0.0)); put(ok2_29256, Value(t56688), t56687); t56687; }); });
if (less(element(ok2_29256, i_29266), Value(0.0), 1)) {
(void)(any2_29258 = true);
}
}
} }
if (!any2_29258) {
return undefined;
}
Value col_29260 = ({ const Value t56689[] = {z_29236, ({ const Value t56690 = K_29234; ({ const Value t56691[] = {({ const Value t56692 = L3_29244; ({ const Value t56693[] = {({ const Value t56694[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_29254)))}; call(G.rgb7_2960, undefined, t56694, uint32_t(3)); })}; invoke(t56692, NM(267), SITE(35611), t56693, uint32_t(1)); }); }), Value(1.0)}; invoke(t56690, NM(281), SITE(35612), t56691, uint32_t(2)); }); })}; call(tone3_29250, undefined, t56689, uint32_t(2)); }); Value dk_29261 = ({ const Value t56695[] = {({ const Value t56696[] = {({ const Value t56697[] = {z_29236, ({ const Value t56698 = L3_29244; ({ const Value t56699[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t56698, NM(267), SITE(35613), t56699, uint32_t(1)); }); })}; call(tone3_29250, undefined, t56697, uint32_t(2)); }), get(L3_29244, NM(78), SITE(35614)), Value(0.2)}; call(mixc16_29246, undefined, t56696, uint32_t(3)); })}; call(css12_29245, undefined, t56695, uint32_t(1)); }); Value top2_29262 = ({ const Value t56700[] = {({ const Value t56701[] = {col_29260, ({ const Value t56702 = L3_29244; ({ const Value t56703[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t56702, NM(204), SITE(35615), t56703, uint32_t(1)); }); }), Value((0.28 * num(get(L3_29244, NM(263), SITE(35616)))))}; call(mixc16_29246, undefined, t56701, uint32_t(3)); })}; call(css12_29245, undefined, t56700, uint32_t(1)); });

(void)f3393(Value(function(w3395, "", 1, {N8_29238, c2_29243, x02_29239, SP_29241, Y_29242, H22_29255, css12_29245, col_29260, here3_29257}, 2)), N8_29238, ok2_29256);
Value G16_29264 = ({ const Value t56704[] = {Value(Jround((({ double t56705 = (less(z2_29251, Value(60.0), 0) ? 9.0 : 7.0); (t56705 * ((num(z_29236) / num(z2_29251)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_222, undefined, t56704, uint32_t(3)); });
for (Walk t56706(listed({listed({Value(0.0), dk_29261, Value(1.0)}), listed({Value((-0.32)), top2_29262, Value(0.55)})})); t56706.next();) { const Value t56707 = listOf(t56706.now()); Value o_29289 = element(t56707, 0.0); Value st4_29290 = element(t56707, 1.0); Value w_29291 = element(t56707, 2.0);
{
(void)({ const Value t56708 = c2_29243; invoke(t56708, NM(159), SITE(35617), nullptr, uint32_t(0)); });
(void)f3393(Value(function(w3397, "", 1, {G16_29264, o_29289, H22_29255, Y_29242, c2_29243, x02_29239, SP_29241, sd_29252, n3_29235, i0_29237, dx_29240, z_29236, here3_29257}, 2)), N8_29238, ok2_29256);
(void)({ const Value t56709 = st4_29290; set(c2_29243, NM(158), t56709, SITE(35618)); t56709; });
(void)({ const double t56710 = (truthy(o_29289) ? 0.5 : 0.75); set(c2_29243, NM(45), Value(t56710), SITE(35619)); t56710; });
(void)({ const double t56714 = (num(({ const Value t56711[] = {Value((({ double t56713 = ({ double t56712 = (truthy(o_29289) ? 0.34 : 0.5); (t56712 * num(get(K_29234, NM(181), SITE(35620)))); }); (t56713 / num(add(z2_29251, get(K_29234, NM(285), SITE(35621))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_222, undefined, t56711, uint32_t(3)); })) * num(w_29291)); set(c2_29243, NM(162), Value(t56714), SITE(35622)); t56714; });
(void)({ const Value t56715 = c2_29243; invoke(t56715, NM(163), SITE(35623), nullptr, uint32_t(0)); });
(void)({ const double t56716 = 1.0; set(c2_29243, NM(45), Value(t56716), SITE(35624)); t56716; });
}
}
if (less(z_29236, Value(480.0), 2)) {
{
double m3_29302 = ({ Value t56717 = get(K_29234, NM(181), SITE(35625)); (num(t56717) / num(add(z_29236, get(K_29234, NM(285), SITE(35626))))); }); double Q2_29303 = 46.0;
{ double j_29304 = std::floor(((num(i0_29237) * num(dx_29240)) / Q2_29303));
for (; ({ double t56719 = j_29304; (t56719 <= (((num(add(i0_29237, N8_29238)) * num(dx_29240)) / Q2_29303) + 1.0)); }); (j_29304 = (j_29304 + 1.0))) {
{
double X_29305 = (({ double t56721 = j_29304; (t56721 + (0.6 * num(({ const Value t56720[] = {sd_29252, add(Value(3520.0), n3_29235), Value(j_29304)}; call(G.hash_226, undefined, t56720, uint32_t(3)); })))); }) * Q2_29303); double i_29306 = (Jround((X_29305 / num(dx_29240))) - num(i0_29237));
if ((((i_29306 < 1.0) || (i_29306 >= (num(N8_29238) - 1.0))) || less(element(ok2_29256, i_29306), Value(0.5), 0))) {
continue;
}
Value P14_29307 = ({ const Value t56722[] = {K_29234, add(x02_29239, Value((i_29306 * num(SP_29241)))), add(element(Y_29242, i_29306), Value(2.0)), Value((m3_29302 * num(({ const Value t56723[] = {Value(((({ Value t56724 = element(H22_29255, i_29306); (num(t56724) - num(element(Y_29242, i_29306))); }) - 2.5) / 3.0))}; call(G.clamp4_222, undefined, t56723, uint32_t(1)); })))), ({ const Value t56725[] = {get(K_29234, NM(48), SITE(35627)), Value(0.5)}; call(css12_29245, undefined, t56725, uint32_t(2)); })}; call(G.pen6_2956, undefined, t56722, uint32_t(5)); }); Value q2_29308 = ({ const Value t56726[] = {({ const Value t56727[] = {z_29236, ({ const Value t56728 = L3_29244; ({ const Value t56729[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t56728, NM(267), SITE(35628), t56729, uint32_t(1)); }); })}; call(tone3_29250, undefined, t56727, uint32_t(2)); })}; call(css12_29245, undefined, t56726, uint32_t(1)); }); Value a2_29309 = ({ const Value t56730 = K_29234; ({ const Value t56731[] = {add(add(add(TX(1985), Value(j_29304)), TX(115)), n3_29235), Value((1.4 * (less(get(get(K_29234, NM(120), SITE(35629)), NM(104), SITE(35630)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t56730, NM(363), SITE(35631), t56731, uint32_t(2)); }); });
(void)({ const Value t56732 = P14_29307; ({ const Value t56733[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_29308, Value(Jmax(1.0, (0.16 * m3_29302)))}; invoke(t56732, NM(246), SITE(35632), t56733, uint32_t(3)); }); });
if ((m3_29302 > 1.2)) {
(void)({ const Value t56734 = P14_29307; ({ const Value t56735[] = {({ const Value t56736 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56737[] = {Value(function(w3398, "", 1, {a2_29309}, 2))}; invoke(t56736, NM(16), SITE(35633), t56737, uint32_t(1)); }); }), q2_29308, Value(Jmax(0.8, (0.1 * m3_29302)))}; invoke(t56734, NM(246), SITE(35634), t56735, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// wob 94606
double f3396(Value i_29288, Value sd_29252, Value n3_29235, Value i0_29237, Value dx_29240, Value z_29236) { Globals& G = *now_; 
return (0.35 * num(({ const Value t56771[] = {sd_29252, add(Value(3510.0), n3_29235), Value(({ double t56772 = (num(add(i0_29237, i_29288)) * num(dx_29240)); (t56772 / (30.0 + (num(z_29236) * 0.1))); }))}; call(G.noise_227, undefined, t56771, uint32_t(3)); })));
}
// vend 95280
Value f3454(Value K_29772, Value P14_29773, Value a2_29774, Value s2_29775, double w_29776) { Globals& G = *now_; if (missing(w_29776)) w_29776 = 1.02; 
const Value t57844 = K_29772; needObject(t57844); Value L3_29777 = get(t57844, NM(171), SITE(36255)); Value f3_29778 = ({ const Value t57845[] = {K_29772}; call(G.near6_2238, undefined, t57845, uint32_t(1)); }); Value q2_29779 = ({ Value t57847 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t57847, ({ const Value t57846[] = {s2_29775, Value(5.0)}; call(G.mod2_3019, undefined, t57846, uint32_t(2)); })); }); Value n3_29780 = ({ const Value t57848[] = {K_29772}; call(G.eve3_2965, undefined, t57848, uint32_t(1)); });
if (less(n3_29780, Value(0.03), 1)) {
{
(void)({ const Value t57849[] = {K_29772, ({ const Value t57850 = P14_29773; ({ const Value t57851[] = {add(a2_29774, Value((w_29776 / 2.0)))}; invoke(t57850, NM(83), SITE(36256), t57851, uint32_t(1)); }); }), ({ const Value t57852 = P14_29773; ({ const Value t57853[] = {Value(1.1)}; invoke(t57852, NM(241), SITE(36257), t57853, uint32_t(1)); }); }), Value((2.2 * num(get(P14_29773, NM(235), SITE(36258))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_29780)))}; call(G.glow2_2242, undefined, t57849, uint32_t(6)); });
}
}
(void)({ const Value t57854 = P14_29773; ({ const Value t57855[] = {a2_29774, Value(0.06), Value(w_29776), Value(1.78), ({ const Value t57856[] = {q2_29779}; call(f3_29778, undefined, t57856, uint32_t(1)); })}; invoke(t57854, NM(82), SITE(36259), t57855, uint32_t(5)); }); });
(void)({ const Value t57857 = P14_29773; ({ const Value t57858[] = {add(a2_29774, Value(0.07)), Value(0.84), Value((w_29776 - 0.14)), Value(0.9), ({ const Value t57859 = K_29772; ({ const Value t57860[] = {({ const Value t57861 = K_29772; ({ const Value t57862[] = {({ const Value t57863 = L3_29777; ({ const Value t57864[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t57863, NM(267), SITE(36260), t57864, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_29780}; invoke(t57861, NM(234), SITE(36261), t57862, uint32_t(3)); }); })}; invoke(t57859, NM(233), SITE(36262), t57860, uint32_t(1)); }); })}; invoke(t57857, NM(82), SITE(36263), t57858, uint32_t(5)); }); });
if (less(get(P14_29773, NM(235), SITE(36264)), Value(5.0), 1)) {
{
{ double j_29781 = 0.0;
for (; (j_29781 < 3.0); (j_29781 = (j_29781 + 1.0))) {
{ double e_29782 = 0.0;
for (; (e_29782 < 7.0); (e_29782 = (e_29782 + 1.0))) {
(void)({ const Value t57867 = P14_29773; ({ const Value t57868[] = {({ Value t57869 = add(a2_29774, Value(0.1)); add(t57869, Value(((e_29782 * (w_29776 - 0.2)) / 7.0))); }), Value((0.9 + (j_29781 * 0.28))), Value((((w_29776 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t57870[] = {({ Value t57872 = G.BAND_2952; element(t57872, Jmod(double(i32(num(add(Value(({ double t57871 = (e_29782 * 3.0); (t57871 + (j_29781 * 5.0)); })), s2_29775))) & i32(255.0)), 9.0)); })}; call(f3_29778, undefined, t57870, uint32_t(1)); }), Value(false)}; invoke(t57867, NM(82), SITE(36265), t57868, uint32_t(6)); }); });
} }
} }
(void)({ const Value t57873 = P14_29773; ({ const Value t57874[] = {listed({listed({listed({add(a2_29774, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_29774, Value(w_29776))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_29774, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_29774, Value(w_29776))) - 0.07)), Value(1.44)})})}), ({ const Value t57875 = K_29772; ({ const Value t57876[] = {G.BLACK20_2948, Value(0.3)}; invoke(t57875, NM(233), SITE(36266), t57876, uint32_t(2)); }); }), Value(0.6)}; invoke(t57873, NM(246), SITE(36267), t57874, uint32_t(3)); }); });
(void)({ const Value t57877 = P14_29773; ({ const Value t57878[] = {add(a2_29774, Value(0.14)), Value(0.2), Value((w_29776 * 0.56)), Value(0.24), ({ const Value t57879[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_29778, undefined, t57879, uint32_t(1)); }), Value(false)}; invoke(t57877, NM(82), SITE(36268), t57878, uint32_t(6)); }); });
(void)({ const Value t57880 = P14_29773; ({ const Value t57881[] = {add(a2_29774, Value((w_29776 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t57882[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_29778, undefined, t57882, uint32_t(1)); }), Value(false)}; invoke(t57880, NM(82), SITE(36269), t57881, uint32_t(6)); }); });
}
}
return undefined;
}
// signal 96492
Value f3573(Value K_30558, Value P14_30559, double a2_30560, double kind3_30561, Value s2_30562) { Globals& G = *now_; 
Value f3_30563 = ({ const Value t59926[] = {K_30558}; call(G.near6_2238, undefined, t59926, uint32_t(1)); }); Value st4_30564 = ({ const Value t59932 = ({ Value t59928; t59928 = ({ const Value t59929 = get(K_30558, NM(119), SITE(37207)); const Value t59930 = get(t59929, NM(1655), SITE(37208)); if (t59930.none()) goto L59927; ({ const Value t59931[] = {get(K_30558, NM(77), SITE(37209)), s2_30562}; call(t59930, t59929, t59931, uint32_t(2)); }); }); L59927: t59928; }); !t59932.none() ? t59932 : Value(0.0); });
if (!truthy(kind3_30561)) {
{
(void)({ const Value t59933 = P14_30559; ({ const Value t59934[] = {listed({listed({listed({Value(a2_30560), Value(0.0)}), listed({Value(a2_30560), Value(5.7)})}), listed({listed({Value(a2_30560), Value(5.5)}), listed({Value((a2_30560 + 2.6)), Value(5.7)})})}), ({ const Value t59935[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_30563, undefined, t59935, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P14_30559, NM(235), SITE(37210))))))}; invoke(t59933, NM(246), SITE(37211), t59934, uint32_t(3)); }); });
(void)({ const Value t59936 = P14_30559; ({ const Value t59937[] = {Value((a2_30560 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t59938[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_30563, undefined, t59938, uint32_t(1)); })}; invoke(t59936, NM(82), SITE(37212), t59937, uint32_t(5)); }); });
(void)({ const Value t59939 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t59940[] = {Value(function(w3574, "", 2, {Value(a2_30560), st4_30564, P14_30559, K_30558, f3_30563}, 2))}; invoke(t59939, NM(21), SITE(37213), t59940, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t59941 = P14_30559; ({ const Value t59942[] = {listed({listed({listed({Value(a2_30560), Value(0.0)}), listed({Value(a2_30560), Value(3.3)})})}), ({ const Value t59943[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_30563, undefined, t59943, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_30559, NM(235), SITE(37214))))))}; invoke(t59941, NM(246), SITE(37215), t59942, uint32_t(3)); }); });
(void)({ const Value t59944 = P14_30559; ({ const Value t59945[] = {Value((a2_30560 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t59946[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_30563, undefined, t59946, uint32_t(1)); })}; invoke(t59944, NM(82), SITE(37216), t59945, uint32_t(5)); }); });
bool go4_30569 = equal(st4_30564, Value(0.0));
(void)({ const Value t59947 = P14_30559; ({ const Value t59948[] = {Value((a2_30560 - 0.15)), Value((go4_30569 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t59949 = K_30558; ({ const Value t59950[] = {(go4_30569 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t59949, NM(233), SITE(37217), t59950, uint32_t(1)); }); }), Value(false)}; invoke(t59947, NM(82), SITE(37218), t59948, uint32_t(6)); }); });
(void)({ const Value t59951[] = {K_30558, ({ const Value t59952 = P14_30559; ({ const Value t59953[] = {Value(a2_30560)}; invoke(t59952, NM(83), SITE(37219), t59953, uint32_t(1)); }); }), ({ const Value t59954 = P14_30559; ({ const Value t59955[] = {Value((go4_30569 ? 2.7 : 3.1))}; invoke(t59954, NM(241), SITE(37220), t59955, uint32_t(1)); }); }), Value((1.1 * num(get(P14_30559, NM(235), SITE(37221))))), (go4_30569 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t59956[] = {K_30558}; call(G.eve3_2965, undefined, t59956, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t59951, uint32_t(6)); });
}
}
return undefined;
}
// r 97004
Value f3616(double n3_30952, Value s2_30945) { Globals& G = *now_; 
return ({ const Value t61194[] = {s2_30945, Value(n3_30952), Value(85.0)}; call(G.hash_226, undefined, t61194, uint32_t(3)); });
}
// bank5 101321
Value f3695(Value w_31621, Value X_31622, Value z_31623, Value h4_31624) { Globals& G = *now_; 
for (Walk t62352(({ const Value t62353[] = {w_31621, X_31622}; call(G.near8_3230, undefined, t62353, uint32_t(2)); })); t62352.next();) { Value g_31625 = t62352.now();
{
if ((less(X_31622, Value(({ Value t62354 = get(g_31625, NM(77), SITE(38408)); (num(t62354) - G.REACH3_3222); })), 0) || less(X_31622, ({ Value t62355 = get(g_31625, NM(75), SITE(38409)); add(t62355, Value(G.REACH3_3222)); }), 1))) {
continue;
}
double d_31626 = (num(z_31623) - num(({ const Value t62356[] = {({ const Value t62357 = w_31621; ({ const Value t62358[] = {X_31622}; invoke(t62357, NM(116), SITE(38410), t62358, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t62356, uint32_t(1)); })));
if (((d_31626 <= 0.6) || (d_31626 > 170.0))) {
continue;
}
bool inn_31627 = (less(X_31622, get(g_31625, NM(77), SITE(38411)), 3) && less(X_31622, get(g_31625, NM(75), SITE(38412)), 2)); Value H6_31628 = ({ const Value t62359 = w_31621; ({ const Value t62360[] = {X_31622}; invoke(t62359, NM(40), SITE(38413), t62360, uint32_t(1)); }); }); double n3_31629 = ({ double t62363 = (1.6 * num(({ const Value t62361[] = {get(w_31621, NM(106), SITE(38414)), Value(850.0), Value((num(X_31622) / 60.0))}; call(G.noise_227, undefined, t62361, uint32_t(3)); }))); (t62363 + (0.7 * num(({ const Value t62362[] = {get(w_31621, NM(106), SITE(38415)), Value(851.0), Value((num(X_31622) / 13.0))}; call(G.noise_227, undefined, t62362, uint32_t(3)); })))); }); double up6_31630 = ((17.0 * (1.0 - std::exp(((-d_31626) / 24.0)))) + (n3_31629 * num(({ const Value t62364[] = {Value(d_31626), Value(3.0), Value(14.0)}; call(G.ease_225, undefined, t62364, uint32_t(3)); }))));
Value y_31631 = undefined;
if (inn_31627) {
(void)(y_31631 = Value(((num(add(H6_31628, Value(G.TOP4_3224))) - 0.1) + up6_31630)));
} else {
{
Value k_31632 = (less(X_31622, get(g_31625, NM(77), SITE(38420)), 0) ? ({ const Value t62365[] = {X_31622, Value(({ Value t62366 = get(g_31625, NM(77), SITE(38416)); (num(t62366) - G.REACH3_3222); })), get(g_31625, NM(77), SITE(38417))}; call(G.ease_225, undefined, t62365, uint32_t(3)); }) : Value((1.0 - num(({ const Value t62367[] = {X_31622, get(g_31625, NM(75), SITE(38418)), ({ Value t62368 = get(g_31625, NM(75), SITE(38419)); add(t62368, Value(G.REACH3_3222)); })}; call(G.ease_225, undefined, t62367, uint32_t(3)); })))));
(void)(y_31631 = add(H6_31628, Value((num(k_31632) * (({ double t62370 = G.TOP4_3224; (t62370 * num(({ const Value t62369[] = {Value(d_31626), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_31632)))))}; call(G.ease_225, undefined, t62369, uint32_t(3)); }))); }) + up6_31630)))));
if (less(k_31632, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_31624 = Value(({ Value t62374 = h4_31624; Jmax(num(t62374), num(({ const Value t62371[] = {y_31631, Value(({ Value t62372 = y_31631; Jmin(num(t62372), num(h4_31624)); })), ({ const Value t62373[] = {Value(d_31626), Value(55.0), Value(160.0)}; call(G.ease_225, undefined, t62373, uint32_t(3)); })}; call(G.mix3_223, undefined, t62371, uint32_t(3)); }))); })));
}
}
return h4_31624;
}
// F6 101840
Value f3716(Value e_31774, Value C5_31747, Value sc_31739, Value m3_31743, Value dir_31744, Value out10_31741) { 
Value p_31775 = ({ const Value t62669 = C5_31747; ({ const Value t62670[] = {e_31774}; invoke(t62669, NM(176), SITE(38555), t62670, uint32_t(1)); }); });
if (!truthy(p_31775)) {
{
(void)(p_31775 = ({ const Value t62671 = sc_31739; ({ const Value t62672[] = {add(m3_31743, Value((num(dir_31744) * num(e_31774)))), out10_31741}; invoke(t62671, NM(173), SITE(38556), t62672, uint32_t(2)); }); }));
(void)({ const Value t62673 = C5_31747; ({ const Value t62674[] = {e_31774, p_31775}; invoke(t62673, NM(179), SITE(38557), t62674, uint32_t(2)); }); });
}
}
return p_31775;
}
// fields 104547
Value w3819(const Call& c) { Globals& G = *now_; (void)c;     Value K_32609 = c[0]; Value X_32610 = c[1]; Value near13_32611 = c[2]; Value s2_32612 = c[3]; const Value t63781 = c[4]; needObject(t63781); Value t63782 = get(t63781, NM(963), SITE(39131)); if (t63782.undef()) t63782 = Value(1.0); Value food_32613 = t63782; Value t63783 = get(t63781, NM(1688), SITE(39132)); if (t63783.undef()) t63783 = Value(0.0); Value alps2_32614 = t63783; 
(void)({ const Value t63784 = K_32609; ({ const Value t63785[] = {add(X_32610, Value(12.0)), Value(1.0)}; invoke(t63784, NM(53), SITE(39133), t63785, uint32_t(2)); }); });
(void)({ const double t63786 = (0.25 + (0.75 * num(near13_32611))); set(K_32609, NM(524), Value(t63786), SITE(39134)); t63786; });
if (less(near13_32611, Value(0.06), 1)) {
(void)({ const Value t63787 = K_32609; ({ const Value t63788[] = {X_32610, add(X_32610, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near13_32611)))))}; invoke(t63787, NM(1689), SITE(39135), t63788, uint32_t(4)); }); });
}
(void)({ const double t63789 = 1.0; set(K_32609, NM(524), Value(t63789), SITE(39136)); t63789; });
Value x_32615 = X_32610;
Value n3_32616 = get(K_32609, NM(115), SITE(39137));
if ((equal(n3_32616, Value(0.0)) || (equal(n3_32616, Value(1.0)) && less(s2_32612, Value(0.0), 1)))) {
{
(void)({ const Value t63790 = K_32609; ({ const Value t63791[] = {add(X_32610, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t63790, NM(626), SITE(39138), t63791, uint32_t(4)); }); });
(void)(x_32615 = add(X_32610, Value(26.0)));
}
}
if (truthy(({ const Value t63792 = food_32613; !truthy(t63792) ? t63792 : Value(equal(n3_32616, Value((less(s2_32612, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t63793 = K_32609; ({ const Value t63794[] = {x_32615, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t63793, NM(1690), SITE(39139), t63794, uint32_t(3)); }); });
(void)(x_32615 = add(x_32615, Value(7.4)));
(void)({ const Value t63795 = K_32609; ({ const Value t63796[] = {x_32615, Value(5.0), Value(3.2), get(G.C2_3308, NM(1097), SITE(39140)), made(SHAPE(579), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t63795, NM(1691), SITE(39141), t63796, uint32_t(5)); }); });
(void)(x_32615 = add(x_32615, Value(4.4)));
(void)({ const Value t63797 = K_32609; ({ const Value t63798[] = {add(x_32615, Value(1.5)), Value(6.0), get(G.C2_3308, NM(1692), SITE(39142))}; invoke(t63797, NM(1693), SITE(39143), t63798, uint32_t(3)); }); });
(void)({ const Value t63799 = K_32609; ({ const Value t63800[] = {add(x_32615, Value(4.6)), Value(6.5), get(G.C2_3308, NM(1498), SITE(39144))}; invoke(t63799, NM(1693), SITE(39145), t63800, uint32_t(3)); }); });
(void)(x_32615 = add(x_32615, Value(6.0)));
}
}
while (({ Value t63801 = x_32615; less(t63801, add(X_32610, Value(23.0)), 0); })) {
{
Value q2_32617 = ({ const Value t63802 = K_32609; invoke(t63802, NM(126), SITE(39146), nullptr, uint32_t(0)); }); double d_32618 = (7.0 + (4.0 * num(({ const Value t63803 = K_32609; invoke(t63803, NM(126), SITE(39147), nullptr, uint32_t(0)); }))));
if (({ Value t63805 = ({ const Value t63804 = K_32609; invoke(t63804, NM(126), SITE(39148), nullptr, uint32_t(0)); }); less(t63805, Value((0.15 + (0.85 * num(near13_32611)))), 1); })) {
{
(void)(x_32615 = add(x_32615, Value(7.0)));
continue;
}
}
if (less(q2_32617, Value(0.26), 0)) {
{
(void)({ const Value t63806 = K_32609; ({ const Value t63807[] = {x_32615, Value(d_32618), ({ const Value t63808 = K_32609; ({ const Value t63809[] = {G.CARS2_3311}; invoke(t63808, NM(919), SITE(39149), t63809, uint32_t(1)); }); })}; invoke(t63806, NM(1694), SITE(39150), t63807, uint32_t(3)); }); });
(void)(x_32615 = add(x_32615, Value(6.4)));
}
} else {
if (less(q2_32617, Value(0.44), 0)) {
{
(void)({ const Value t63810 = K_32609; ({ const Value t63811[] = {x_32615, Value(d_32618), ({ const Value t63812 = K_32609; ({ const Value t63813[] = {G.CARS2_3311}; invoke(t63812, NM(919), SITE(39151), t63813, uint32_t(1)); }); }), Value(less(({ const Value t63814 = K_32609; invoke(t63814, NM(126), SITE(39152), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t63810, NM(930), SITE(39153), t63811, uint32_t(4)); }); });
(void)(x_32615 = add(x_32615, Value(5.2)));
}
} else {
if (less(q2_32617, Value(0.64), 0)) {
{
Value c2_32619 = ({ const Value t63815 = K_32609; ({ const Value t63816[] = {G.TENTS_3309}; invoke(t63815, NM(919), SITE(39154), t63816, uint32_t(1)); }); });
(void)({ const Value t63817 = K_32609; ({ const Value t63818[] = {x_32615, Value((d_32618 - 1.0)), Value(3.6), c2_32619}; invoke(t63817, NM(1695), SITE(39155), t63818, uint32_t(4)); }); });
(void)({ const Value t63819 = K_32609; ({ const Value t63820[] = {Value((num(x_32615) - 0.4)), Value((d_32618 - 0.6)), ({ const Value t63821 = K_32609; ({ const Value t63822[] = {G.CARS2_3311}; invoke(t63821, NM(919), SITE(39156), t63822, uint32_t(1)); }); })}; invoke(t63819, NM(930), SITE(39157), t63820, uint32_t(3)); }); });
(void)({ const Value t63823 = K_32609; ({ const Value t63824[] = {add(x_32615, Value(4.2)), Value((d_32618 - 1.2))}; invoke(t63823, NM(1696), SITE(39158), t63824, uint32_t(2)); }); });
(void)(x_32615 = add(x_32615, Value(6.0)));
}
} else {
if (less(q2_32617, Value(0.78), 0)) {
{
(void)({ const Value t63825 = K_32609; ({ const Value t63826[] = {x_32615, Value((d_32618 + 1.0))}; invoke(t63825, NM(1697), SITE(39159), t63826, uint32_t(2)); }); });
(void)(x_32615 = add(x_32615, Value(7.6)));
}
} else {
if (truthy(alps2_32614)) {
{
(void)({ const Value t63827 = K_32609; ({ const Value t63828[] = {x_32615, Value(d_32618)}; invoke(t63827, NM(53), SITE(39160), t63828, uint32_t(2)); }); });
(void)({ const Value t63829 = K_32609; ({ const Value t63830[] = {x_32615, add(x_32615, Value(2.6)), Value(d_32618), Value((d_32618 + 1.1)), Value(0.68), Value(0.76), get(G.C2_3308, NM(621), SITE(39161))}; invoke(t63829, NM(82), SITE(39162), t63830, uint32_t(7)); }); });
(void)({ const Value t63831 = K_32609; ({ const Value t63832[] = {add(x_32615, Value(0.4)), Value((d_32618 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3308, NM(621), SITE(39163))}; invoke(t63831, NM(460), SITE(39164), t63832, uint32_t(6)); }); });
(void)({ const Value t63833 = K_32609; ({ const Value t63834[] = {add(x_32615, Value(2.2)), Value((d_32618 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3308, NM(621), SITE(39165))}; invoke(t63833, NM(460), SITE(39166), t63834, uint32_t(6)); }); });
(void)({ const Value t63835 = K_32609; ({ const Value t63836[] = {add(x_32615, Value(0.7)), Value((d_32618 + 1.3)), Value(0.45), Value(1.0)}; invoke(t63835, NM(1659), SITE(39167), t63836, uint32_t(4)); }); });
(void)({ const Value t63837 = K_32609; ({ const Value t63838[] = {add(x_32615, Value(1.8)), Value((d_32618 + 1.3)), Value(0.45), Value(1.0)}; invoke(t63837, NM(1659), SITE(39168), t63838, uint32_t(4)); }); });
(void)(x_32615 = add(x_32615, Value(4.0)));
}
} else {
{
(void)({ const Value t63839 = K_32609; ({ const Value t63840[] = {x_32615, Value(d_32618), ({ const Value t63841 = K_32609; ({ const Value t63842[] = {G.CARS2_3311}; invoke(t63841, NM(919), SITE(39169), t63842, uint32_t(1)); }); }), Value(3.0)}; invoke(t63839, NM(1698), SITE(39170), t63840, uint32_t(4)); }); });
(void)(x_32615 = add(x_32615, Value(6.2)));
}
}
}
}
}
}
}
}
return undefined;
}
// function 104736
Value w3840(const Call& c) { (void)c;   const Value X_32731 = c.fn->held_()[0]; const double n3_32739 = num(c.fn->held_()[1]); const double e_32741 = num(c.fn->held_()[2]); const Value o_32733 = c.fn->held_()[3]; const bool whole3_32738 = truthy(c.fn->held_()[4]); const Value h4_32736 = c.fn->held_()[5]; const double w_32734 = num(c.fn->held_()[6]);  Value u_32749 = c[0]; Value k_32750 = c[1]; 
return listed({({ Value t64103 = add(X_32731, u_32749); add(t64103, Value((equal(k_32750, Value(n3_32739)) ? e_32741 : (truthy(k_32750) ? 0.0 : ((-e_32741) * 0.5))))); }), add(o_32733, Value(f3839(k_32750, 0.0, whole3_32738, h4_32736, w_32734)))});
}
// function 107164
Value w3933(const Call& c) { (void)c;   const Value base10_33451 = c.fn->held_()[0];  Value s2_33455 = c[0]; 
return Value(!truthy(({ const Value t65386 = base10_33451; ({ const Value t65387[] = {s2_33455}; invoke(t65386, NM(57), SITE(40072), t65387, uint32_t(1)); }); })));
}
// function 107692
Value w4002(const Call& c) { (void)c;     Value q2_33834 = c[0]; 
return get(q2_33834, NM(4), SITE(40774));
}
// at 108269
Value w4101(const Call& c) { (void)c;   const Value at14_34350 = c.fn->held_()[0]; const double y02_34378 = num(c.fn->held_()[1]); const Value off3_34343 = c.fn->held_()[2]; const Value cols_34348 = c.fn->held_()[3]; const Value sc_34339 = c.fn->held_()[4]; const Value mid5_34342 = c.fn->held_()[5]; const double sg_34344 = num(c.fn->held_()[6]); const Value out10_34341 = c.fn->held_()[7];  Value x_34379 = c[0]; Value y_34380 = c[1]; Value b_34381 = c[2]; 
Value q2_34382 = f4097(x_34379, b_34381, off3_34343, cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341);
return listed({element(q2_34382, 0.0), add(Value(y02_34378), y_34380), element(q2_34382, 1.0)});
}
// made 109372
Value w4165(const Call& c) { (void)c;      
return TX(38);
}
// q2 109936
Value f4237(Value v_35247, Value K_35244, Value L3_35245) { 
return ({ const Value t68613 = K_35244; ({ const Value t68614[] = {({ const Value t68615 = K_35244; ({ const Value t68616[] = {({ const Value t68617 = L3_35245; ({ const Value t68618[] = {v_35247}; invoke(t68617, NM(267), SITE(42509), t68618, uint32_t(1)); }); }), get(L3_35245, NM(78), SITE(42510)), Value((0.5 * (1.0 - num(get(L3_35245, NM(263), SITE(42511))))))}; invoke(t68615, NM(234), SITE(42512), t68616, uint32_t(3)); }); })}; invoke(t68613, NM(233), SITE(42513), t68614, uint32_t(1)); }); });
}
// sx 112763
Value f4330(Value z_35809, Value A3_35777) { 
return ({ Value t69443 = get(A3_35777, NM(7), SITE(43001)); add(t69443, Value((num(z_35809) * num(get(A3_35777, NM(135), SITE(43002)))))); });
}
// function 112827
Value w4345(const Call& c) { (void)c;     Value v_35877 = c[0]; 
return v_35877;
}
// thin2 113278
double f4416(double z_36290, Value E2_36100) { 
return (truthy(({ const Value t70632 = get(E2_36100, NM(871), SITE(43699)); !truthy(t70632) ? t70632 : Value(less(Value(z_36290), get(E2_36100, NM(871), SITE(43700)), 1)); })) ? 0.5 : 1.0);
}
// function 113367
Value w4435(const Call& c) { Globals& G = *now_; (void)c;   const Value ring6_36356 = c.fn->held_()[0]; const Value i_36417 = c.fn->held_()[1]; const Value n3_36357 = c.fn->held_()[2]; const Value l_36416 = c.fn->held_()[3]; const Value m3_36358 = c.fn->held_()[4]; const double M7_36352 = num(c.fn->held_()[5]);  Value p_36418 = c[0]; Value j_36419 = c[1]; 
Value a2_36420 = element(element(ring6_36356, Jmax(0.0, (num(i_36417) - 1.0))), j_36419); Value b_36421 = element(element(ring6_36356, ({ double t70711 = (num(n3_36357) - 1.0); Jmin(t70711, num(add(i_36417, Value(1.0)))); })), j_36419); Value q2_36422 = element(l_36416, Jmax(0.0, (num(j_36419) - 1.0))); Value r_36423 = element(l_36416, ({ double t70712 = (num(m3_36358) - 1.0); Jmin(t70712, num(add(j_36419, Value(1.0)))); })); Value e_36424 = listed({Value(({ Value t70713 = element(b_36421, 0.0); (num(t70713) - num(element(a2_36420, 0.0))); })), Value(({ Value t70714 = element(b_36421, 1.0); (num(t70714) - num(element(a2_36420, 1.0))); })), Value(({ Value t70715 = element(b_36421, 2.0); (num(t70715) - num(element(a2_36420, 2.0))); }))}); Value f3_36425 = listed({Value(({ Value t70716 = element(r_36423, 0.0); (num(t70716) - num(element(q2_36422, 0.0))); })), Value(({ Value t70717 = element(r_36423, 1.0); (num(t70717) - num(element(q2_36422, 1.0))); })), Value(({ Value t70718 = element(r_36423, 2.0); (num(t70718) - num(element(q2_36422, 2.0))); }))});
Value v_36426 = listed({Value(({ double t70721 = ({ Value t70719 = element(e_36424, 1.0); (num(t70719) * num(element(f3_36425, 2.0))); }); (t70721 - ({ Value t70720 = element(e_36424, 2.0); (num(t70720) * num(element(f3_36425, 1.0))); })); })), Value(({ double t70724 = ({ Value t70722 = element(e_36424, 2.0); (num(t70722) * num(element(f3_36425, 0.0))); }); (t70724 - ({ Value t70723 = element(e_36424, 0.0); (num(t70723) * num(element(f3_36425, 2.0))); })); })), Value(({ double t70727 = ({ Value t70725 = element(e_36424, 0.0); (num(t70725) * num(element(f3_36425, 1.0))); }); (t70727 - ({ Value t70726 = element(e_36424, 1.0); (num(t70726) * num(element(f3_36425, 0.0))); })); }))});
double g_36427 = num(({ const Value t70730 = ({ const Value t70728 = global(NM(14), SITE(43741)); ({ Arr* t70729 = array(1); spread(t70729, v_36426); const Value t70729r = invoke(t70728, NM(1725), SITE(43742), t70729->a, uint32_t(t70729->n)); keep(t70729); t70729r; }); }); truthy(t70730) ? t70730 : Value(1.0); }));
(void)(v_36426 = ({ const Value t70731 = v_36426; ({ const Value t70732[] = {Value(function(w4436, "", 1, {Value(g_36427)}, 2))}; invoke(t70731, NM(16), SITE(43743), t70732, uint32_t(1)); }); }));
if ((({ double t70734 = ({ Value t70733 = element(v_36426, 0.0); (num(t70733) * num(element(p_36418, 0.0))); }); (t70734 + (less(j_36419, Value(M7_36352), 1) ? (num(element(v_36426, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_36426 = ({ const Value t70735 = v_36426; ({ const Value t70736[] = {Value(function(w4437, "", 1, {}, 2))}; invoke(t70735, NM(16), SITE(43744), t70736, uint32_t(1)); }); }));
}
if (equal(i_36417, Value(0.0))) {
(void)(v_36426 = ({ const Value t70737[] = {listed({element(v_36426, 0.0), element(v_36426, 1.0), Value((-0.9))})}; call(G.norm2_3622, undefined, t70737, uint32_t(1)); }));
}
if (equal(i_36417, Value((num(n3_36357) - 1.0)))) {
(void)(v_36426 = ({ const Value t70738[] = {listed({element(v_36426, 0.0), element(v_36426, 1.0), Value(0.9)})}; call(G.norm2_3622, undefined, t70738, uint32_t(1)); }));
}
if (equal(j_36419, Value((num(m3_36358) - 1.0)))) {
(void)(v_36426 = ({ const Value t70739[] = {listed({Value(0.0), element(v_36426, 1.0), element(v_36426, 2.0)})}; call(G.norm2_3622, undefined, t70739, uint32_t(1)); }));
}
return v_36426;
}
// wallfront 116144
Value f4590(Value P14_37222, Value s2_37223, Value unit3_37224) { Globals& G = *now_; 
Value w_37225 = element(element(s2_37223, 1.0), 0.0); Value h4_37226 = element(element(s2_37223, (num(lengthOf(s2_37223, SITE(44181))) - 1.0)), 1.0);
(void)({ const Value t71709 = P14_37222; ({ const Value t71710[] = {({ const Value t71711[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3628, undefined, t71711, uint32_t(4)); }), TX(2510)}; invoke(t71709, NM(96), SITE(44182), t71710, uint32_t(2)); }); });
for (Walk t71712(listed({Value(40.0), Value(80.0)})); t71712.next();) { Value x_37227 = t71712.now();
(void)({ const Value t71713 = P14_37222; ({ const Value t71714[] = {glue({TX(1643), x_37227, TX(2534), x_37227, TX(1), Value((num(h4_37226) - 12.0))}), Value(0.8), TX(2505), Value(0.4)}; invoke(t71713, NM(1805), SITE(44183), t71714, uint32_t(4)); }); });
}
(void)({ const Value t71715[] = {P14_37222, Value((num(w_37225) - 12.0)), Value((num(h4_37226) - 9.0)), TX(1596)}; call(G.tops_3707, undefined, t71715, uint32_t(4)); });
if (truthy(unit3_37224)) {
{
Value d_37228 = ({ const Value t71716[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t71716, uint32_t(7)); });
(void)({ const Value t71717 = P14_37222; ({ const Value t71718[] = {d_37228, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t71717, NM(181), SITE(44184), t71718, uint32_t(2)); }); });
(void)({ const Value t71719 = P14_37222; ({ const Value t71720[] = {d_37228, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t71719, NM(236), SITE(44185), t71720, uint32_t(4)); }); });
(void)({ const Value t71721 = P14_37222; ({ const Value t71722[] = {d_37228, Value(0.7), TX(1424), Value(0.7)}; invoke(t71721, NM(183), SITE(44186), t71722, uint32_t(4)); }); });
(void)({ const Value t71723[] = {P14_37222, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents2_3691, undefined, t71723, uint32_t(6)); });
(void)({ const Value t71724[] = {P14_37222, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents2_3691, undefined, t71724, uint32_t(6)); });
}
}
return undefined;
}
// lit6 133635
Value f4668(Value v_37679, Value k_37677) { 
return ({ const Value t72768 = v_37679; ({ const Value t72769[] = {Value(function(w4669, "", 2, {k_37677}, 2))}; invoke(t72768, NM(16), SITE(44745), t72769, uint32_t(1)); }); });
}
// roof3 136589
Value f4692(Value P14_37824, Value i_37825, double room8_37826, Value side7_37827) { 
double e_37828 = 47.4; double s2_37829 = (equal(side7_37827, TX(9)) ? 1.0 : (-1.0)); double y_37830 = (e_37828 + 2.6);
if ((room8_37826 < (e_37828 - 1.0))) {
return undefined;
}

(void)({ const Value t73080 = P14_37824; ({ const Value t73081[] = {glue({TX(2604), Value((e_37828 - 0.5)), TX(2605), Value((e_37828 + 0.4)), TX(2606), Value((e_37828 + 0.6)), TX(2607), Value((e_37828 + 0.6)), TX(2608), Value((e_37828 + 0.6)), TX(2609), Value((e_37828 + 0.4)), TX(2610), Value((e_37828 - 0.5)), TX(2503)}), Value((e_37828 - 1.0)), Value((e_37828 + 34.0)), listed({listed({Value(0.0), TX(2510)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t73080, NM(236), SITE(44981), t73081, uint32_t(4)); }); });
for (Walk t73082(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t73082.next();) { const Value t73083 = listOf(t73082.now()); Value a2_37834 = element(t73083, 0.0); Value b_37835 = element(t73083, 1.0);
{
Value v_37836 = f4693(a2_37834, b_37835, s2_37829, y_37830);
(void)({ const Value t73084 = P14_37824; ({ const Value t73085[] = {v_37836, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t73084, NM(181), SITE(44982), t73085, uint32_t(2)); }); });
(void)({ const Value t73086 = P14_37824; ({ const Value t73087[] = {v_37836, Value(y_37830), Value((y_37830 + 14.0)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.16), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t73086, NM(236), SITE(44983), t73087, uint32_t(4)); }); });
(void)({ const Value t73088 = P14_37824; ({ const Value t73089[] = {v_37836, Value(0.5), TX(1424), Value(0.75)}; invoke(t73088, NM(183), SITE(44984), t73089, uint32_t(4)); }); });
(void)({ const Value t73090 = P14_37824; ({ const Value t73091[] = {glue({TX(1643), Value(((num(a2_37834) - 3.0) * s2_37829)), TX(1), Value((y_37830 + 1.5)), TX(2502), Value((num(add(b_37835, Value(3.0))) * s2_37829)), TX(1), Value((y_37830 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t73090, NM(183), SITE(44985), t73091, uint32_t(4)); }); });
(void)({ const Value t73092 = P14_37824; ({ const Value t73093[] = {glue({TX(1643), Value(((num(a2_37834) - 6.0) * s2_37829)), TX(1), Value((y_37830 + 13.4)), TX(2502), Value((num(add(b_37835, Value(6.0))) * s2_37829)), TX(1), Value((y_37830 + 13.4))}), Value(0.9), TX(1424), Value(0.6)}; invoke(t73092, NM(183), SITE(44986), t73093, uint32_t(4)); }); });
}
}
return undefined;
}
// function 141923
Value w4746(const Call& c) { (void)c;   const Value fun_38265 = c.fn->held_()[0];  Value c2_38270 = c[0]; 
return Value(!f4745(c2_38270));
}
// speed 142613
double f4781(double k_38438, Value pos_38427) { Globals& G = *now_; 
return (({ double t74359 = ({ Value t74358 = ({ const Value t74356[] = {pos_38427, Value(((k_38438 / 2.0) + 1.2))}; call(G.at11_4363, undefined, t74356, uint32_t(2)); }); (num(t74358) - num(({ const Value t74357[] = {pos_38427, Value(((k_38438 / 2.0) - 1.2))}; call(G.at11_4363, undefined, t74357, uint32_t(2)); }))); }); (t74359 / (Jmin(((k_38438 / 2.0) + 1.2), (num(lengthOf(pos_38427, SITE(45753))) - 1.0)) - Jmax(((k_38438 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// function 145979
Value w4792(const Call& c) { (void)c;   const double far7_38467 = num(c.fn->held_()[0]); const Value near13_38486 = c.fn->held_()[1];  Value k_38491 = c[0]; 
return Value((!truthy(far7_38467) || !truthy(({ const Value t74428 = near13_38486; ({ const Value t74429[] = {k_38491}; invoke(t74428, NM(277), SITE(45798), t74429, uint32_t(1)); }); }))));
}
// function 153437
Value w5038(const Call& c) { (void)c;   const Value here3_39376 = c.fn->held_()[0]; const Value had_39375 = c.fn->held_()[1];  Value t_39383 = c[0]; 
return Value((!truthy(({ const Value t76672 = here3_39376; ({ const Value t76673[] = {t_39383}; invoke(t76672, NM(277), SITE(47932), t76673, uint32_t(1)); }); })) && !truthy(({ const Value t76674 = had_39375; ({ const Value t76675[] = {t_39383}; invoke(t76674, NM(277), SITE(47933), t76675, uint32_t(1)); }); }))));
}
// function 155607
Value w5178(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39882 = c.fn->held_()[0];  Value c2_39900 = c[0]; 
return ({ const Value t78935[] = {s2_39882, c2_39900}; call(G.ready6_4716, undefined, t78935, uint32_t(2)); });
}
// function 156660
Value w5259(const Call& c) { (void)c;   const Value u_40182 = c.fn->held_()[0]; const Value v_40183 = c.fn->held_()[1]; const Value n3_40185 = c.fn->held_()[2]; const Value s2_40132 = c.fn->held_()[3];  Value p3_40186 = c[0]; 
(void)({ const Value t79597 = p3_40186; ({ const Value t79598[] = {Value(0.0), Value(0.0), u_40182, v_40183, TX(3830)}; invoke(t79597, NM(126), SITE(50683), t79598, uint32_t(5)); }); });
(void)({ const Value t79599 = p3_40186; ({ const Value t79600[] = {Value(0.01), Value(0.014), Value((num(u_40182) - 0.02)), Value((num(v_40183) - 0.024)), element(listed({TX(3831), TX(3832), TX(3705)}), n3_40185), Value(0.0)}; invoke(t79599, NM(126), SITE(50684), t79600, uint32_t(6)); }); });
(void)({ const Value t79601 = p3_40186; ({ const Value t79602[] = {((equal(n3_40185, Value(0.0)) && !looseEqual(get(s2_40132, NM(2175), SITE(50686)), null)) ? get(s2_40132, NM(2175), SITE(50685)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_40185)), Value(0.05), Value(0.03), Value((truthy(n3_40185) ? 0.024 : 0.032)), made(SHAPE(829), {Value(1.0), Value(0.0)})}; invoke(t79601, NM(930), SITE(50687), t79602, uint32_t(5)); }); });
if ((!truthy(n3_40185) && !looseEqual(get(s2_40132, NM(2175), SITE(50688)), null))) {
{
(void)({ const Value t79603 = p3_40186; ({ const Value t79604[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3833), Value(0.016)}; invoke(t79603, NM(183), SITE(50689), t79604, uint32_t(3)); }); });
(void)({ const Value t79605 = p3_40186; ({ const Value t79606[] = {Value(0.035), Value(0.088), Value(0.011), TX(3834), Value(0.0)}; invoke(t79605, NM(112), SITE(50690), t79606, uint32_t(5)); }); });
}
}
return undefined;
}
// function 157247
Value w5311(const Call& c) { (void)c;   const Value P14_40334 = c.fn->held_()[0];  Value p2_40347 = c[0]; 
const Value t79955 = listOf(listed({get(get(get(P14_40334, NM(53), SITE(50931)), NM(2183), SITE(50932)), NM(4), SITE(50933)), get(get(get(P14_40334, NM(53), SITE(50934)), NM(2183), SITE(50935)), NM(182), SITE(50936))})); Value w_40348 = element(t79955, 0.0); Value h4_40349 = element(t79955, 1.0);
(void)({ const Value t79956 = p2_40347; ({ const Value t79957[] = {Value((-0.04)), Value((-0.04)), add(w_40348, Value(0.08)), add(h4_40349, Value(0.08)), TX(1629)}; invoke(t79956, NM(126), SITE(50937), t79957, uint32_t(5)); }); });
return undefined;
}
// aim 157423
Value f5323(Value m3_40384, Value X_40385, Value Y_40386, Value o_40387) { Globals& G = *now_; if (missing(o_40387)) o_40387 = Value(object()); 
Value P14_40388 = ({ const Value t80055 = ({ const Value t80054 = ({ Value t80053 = G.POSES_861; element(t80053, get(m3_40384, NM(113), SITE(50994))); }); truthy(t80054) ? t80054 : get(G.POSES_861, NM(632), SITE(50995)); }); ({ const Value t80056[] = {({ const Value t80057 = get(m3_40384, NM(122), SITE(50996)); truthy(t80057) ? t80057 : Value(0.0); }), m3_40384}; call(t80055, undefined, t80056, uint32_t(2)); }); }); Value h4_40389 = ({ const Value t80058 = get(P14_40388, NM(182), SITE(50997)); !t80058.none() ? t80058 : Value(0.9); }); Value a2_40390 = ({ const Value t80059 = get(P14_40388, NM(639), SITE(50998)); truthy(t80059) ? t80059 : Value(0.0); }); double k_40391 = (equal(get(m3_40384, NM(909), SITE(50999)), TX(2886)) ? 0.98 : 1.0); Value sx_40392 = add(({ const Value t80060 = get(P14_40388, NM(7), SITE(51000)); truthy(t80060) ? t80060 : Value(0.0); }), Value((std::sin(num(a2_40390)) * 0.52))); Value sy_40393 = add(h4_40389, Value((std::cos(num(a2_40390)) * 0.52))); Value R3_40394 = listed({Value(((({ double t80062 = (num(X_40385) - num(get(m3_40384, NM(7), SITE(51001)))); (t80062 * num(({ const Value t80061 = get(m3_40384, NM(114), SITE(51002)); truthy(t80061) ? t80061 : Value(1.0); }))); }) / k_40391) - num(sx_40392))), Value((((num(Y_40386) - num(({ const Value t80063 = get(m3_40384, NM(8), SITE(51003)); truthy(t80063) ? t80063 : Value(0.0); }))) / k_40391) - num(sy_40393)))});
(void)({ const Value t80067 = ({ Obj* t80064 = object(3); copyInto(t80064, get(m3_40384, NM(633), SITE(51004))); t80064->put(NM(90), R3_40394); copyInto(t80064, (truthy(get(o_40387, NM(73), SITE(51006))) ? made(SHAPE(847), {listed({Value((num(element(R3_40394, 0.0)) - 0.05)), ({ Value t80066 = element(R3_40394, 1.0); add(t80066, ({ const Value t80065 = get(o_40387, NM(2188), SITE(51005)); !t80065.none() ? t80065 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t80064}; }); set(m3_40384, NM(633), t80067, SITE(51007)); t80067; });
return m3_40384;
}
// function 157903
Value w5364(const Call& c) { (void)c;   const Value w_40536 = c.fn->held_()[0]; const Value k_40533 = c.fn->held_()[1]; const double top2_40541 = num(c.fn->held_()[2]); const Value X_40534 = c.fn->held_()[3]; const Value P14_40531 = c.fn->held_()[4];  Value p2_40554 = c[0]; 
double L3_40555 = (num(w_40536) / num(k_40533)); double up6_40556 = (top2_40541 / num(k_40533));
{ double a2_40557 = (Jmod((num(({ const Value t80382[] = {get(P14_40531, NM(128), SITE(51179))}; call(X_40534, undefined, t80382, uint32_t(1)); })) / num(k_40533)), 1.5) - 1.5);
for (; (a2_40557 < L3_40555); (void)(a2_40557 = (a2_40557 + 1.5))) {
{
(void)({ const Value t80383 = p2_40554; ({ const Value t80384[] = {Value(a2_40557), Value(0.0), Value(0.12), Value(up6_40556), TX(3969), Value(0.0)}; invoke(t80383, NM(126), SITE(51180), t80384, uint32_t(6)); }); });
if ((up6_40556 > 0.5)) {
(void)({ const Value t80385 = p2_40554; ({ const Value t80386[] = {listed({listed({Value((a2_40557 + 0.06)), Value(0.0)}), listed({Value((a2_40557 + 0.8)), Value(Jmin(up6_40556, 0.8))}), listed({Value((a2_40557 + 1.56)), Value(0.0)})}), TX(3970), Value(0.06)}; invoke(t80385, NM(183), SITE(51181), t80386, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// f3 158874
double f5450(double a2_40868, Value u_40866, double W8_40831) { 
return (truthy(u_40866) ? (W8_40831 - a2_40868) : a2_40868);
}
// function 158975
Value w5466(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40905 = c[0]; 
(void)({ const Value t81327 = p2_40905; ({ const Value t81328[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t81327, NM(315), SITE(51671), t81328, uint32_t(3)); }); });
for (Walk t81329(listed({Value(0.12), Value(0.66)})); t81329.next();) { Value a2_40906 = t81329.now();
(void)({ const Value t81330 = p2_40905; ({ const Value t81331[] = {a2_40906, Value(0.06), Value(0.055), TX(210)}; invoke(t81330, NM(112), SITE(51672), t81331, uint32_t(4)); }); });
}
(void)({ const Value t81332 = p2_40905; ({ const Value t81333[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t81334[] = {TX(1697)}; call(dim12_40819, undefined, t81334, uint32_t(1)); }), Value(0.02)}; invoke(t81332, NM(183), SITE(51673), t81333, uint32_t(3)); }); });
(void)({ const Value t81335 = p2_40905; ({ const Value t81336[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t81337[] = {TX(1697)}; call(dim12_40819, undefined, t81337, uint32_t(1)); }), Value(0.02)}; invoke(t81335, NM(183), SITE(51674), t81336, uint32_t(3)); }); });
(void)({ const Value t81338 = p2_40905; ({ const Value t81339[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t81340[] = {TX(1697)}; call(dim12_40819, undefined, t81340, uint32_t(1)); }), Value(0.016)}; invoke(t81338, NM(221), SITE(51675), t81339, uint32_t(4)); }); });
{ double n3_40907 = 1.0;
for (; (n3_40907 < 7.0); (n3_40907 = (n3_40907 + 1.0))) {
(void)({ const Value t81342 = p2_40905; ({ const Value t81343[] = {listed({listed({Value((0.04 + (n3_40907 * 0.1))), Value((0.91 - (n3_40907 * 0.017)))}), listed({Value((0.12 + (n3_40907 * 0.075))), Value(0.48)})}), ({ const Value t81344[] = {TX(1697)}; call(dim12_40819, undefined, t81344, uint32_t(1)); }), Value(0.007)}; invoke(t81342, NM(183), SITE(51676), t81343, uint32_t(3)); }); });
} }
(void)({ const Value t81345 = p2_40905; ({ const Value t81346[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t81347[] = {TX(4068)}; call(dim12_40819, undefined, t81347, uint32_t(1)); }), Value(0.026)}; invoke(t81345, NM(183), SITE(51677), t81346, uint32_t(3)); }); });
(void)({ const Value t81348 = p2_40905; ({ const Value t81349[] = {Value(0.3), Value(0.5), Value(function(w5467, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t81348, NM(431), SITE(51678), t81349, uint32_t(5)); }); });
return undefined;
}
// function 159727
Value w5514(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41047 = c[0]; 
(void)({ const Value t81915 = p2_41047; ({ const Value t81916[] = {TX(4274), TX(4263)}; invoke(t81915, NM(217), SITE(51971), t81916, uint32_t(2)); }); });
(void)({ const Value t81917 = p2_41047; ({ const Value t81918[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK12_5038, Value(0.005)}; invoke(t81917, NM(183), SITE(51972), t81918, uint32_t(3)); }); });
(void)({ const Value t81919 = p2_41047; ({ const Value t81920[] = {TX(4275), Value(0.15), Value(0.003), Value(0.017), TX(4245)}; invoke(t81919, NM(122), SITE(51973), t81920, uint32_t(5)); }); });
return undefined;
}
// function 159746
Value w5521(const Call& c) { (void)c;     Value p3_41058 = c[0]; 
(void)({ const Value t81966 = p3_41058; ({ const Value t81967[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4045), Value(1.0), Value(0.008)}; invoke(t81966, NM(126), SITE(51993), t81967, uint32_t(7)); }); });
(void)({ const Value t81968 = p3_41058; ({ const Value t81969[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t81968, NM(126), SITE(51994), t81969, uint32_t(7)); }); });
return undefined;
}
// v10 160259
Value f5554(Value p_41134, Value s2_41135) { Globals& G = *now_; if (missing(s2_41135)) s2_41135 = Value(object()); 
(void)f1767(p_41134, Value(5.0), made(SHAPE(331), {Value(0.0), TX(217)}));
double a2_41136 = (-0.4175);
(void)({ const Value t82179 = p_41134; ({ const Value t82180[] = {Value((a2_41136 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4340), Value(0.0)}; invoke(t82179, NM(126), SITE(52122), t82180, uint32_t(6)); }); });
for (Walk t82181(listed({Value(1.0), Value(0.0)})); t82181.next();) { Value far7_41140 = t82181.now();
{ double q2_41141 = 0.0;
for (; (q2_41141 < 5.0); (q2_41141 = (q2_41141 + 1.0))) {
{
double x_41142 = ({ double t82183 = f5555(q2_41141, a2_41136); (t82183 + (truthy(far7_41140) ? 0.05 : 0.0)); }); double y_41143 = (truthy(far7_41140) ? 0.515 : 0.49); Value c2_41144 = (truthy(far7_41140) ? TX(4341) : TX(1661)); double h4_41145 = 0.115;
(void)({ const Value t82184 = p_41134; ({ const Value t82185[] = {glue({TX(1643), Value((x_41142 - 0.02)), TX(197), Value(y_41143), TX(1525), Value((x_41142 - 0.02)), TX(197), Value((y_41143 + (h4_41145 * 0.6))), TX(197), Value((x_41142 - 0.036)), TX(197), Value((y_41143 + h4_41145)), TX(1891), Value((x_41142 + 0.036)), TX(1525), Value((x_41142 + 0.02)), TX(197), Value((y_41143 + (h4_41145 * 0.6))), TX(197), Value((x_41142 + 0.02)), TX(197), Value(y_41143), TX(3696)}), ({ const Value t82186 = p_41134; ({ const Value t82187[] = {Value((x_41142 - 0.036)), Value(0.0), Value((x_41142 + 0.036)), Value(0.0), listed({Value(0.0), TX(1658)}), listed({Value(0.45), c2_41144}), listed({Value(1.0), TX(1679)})}; invoke(t82186, NM(236), SITE(52123), t82187, uint32_t(7)); }); }), G.INK13_5087, Value(0.005)}; invoke(t82184, NM(217), SITE(52124), t82185, uint32_t(4)); }); });
(void)({ const Value t82188 = p_41134; ({ const Value t82189[] = {Value(x_41142), Value((y_41143 + h4_41145)), Value(0.036), Value(0.009), TX(1691), G.INK13_5087, Value(0.004)}; invoke(t82188, NM(216), SITE(52125), t82189, uint32_t(7)); }); });
if ((!truthy(far7_41140) && ((q2_41141 == 1.0) || (q2_41141 == 3.0)))) {
{
(void)({ const Value t82190 = p_41134; ({ const Value t82191[] = {glue({TX(1643), Value((x_41142 - 0.031)), TX(197), Value((y_41143 + h4_41145)), TX(1525), Value((x_41142 - 0.02)), TX(197), Value(((y_41143 + h4_41145) + 0.02)), TX(197), Value((x_41142 - 0.006)), TX(197), Value(((y_41143 + h4_41145) + 0.012)), TX(1525), Value((x_41142 + 0.008)), TX(197), Value(((y_41143 + h4_41145) + 0.026)), TX(197), Value((x_41142 + 0.031)), TX(197), Value((y_41143 + h4_41145)), TX(1525), Value(x_41142), TX(197), Value(((y_41143 + h4_41145) - 0.012)), TX(197), Value((x_41142 - 0.031)), TX(197), Value((y_41143 + h4_41145)), TX(3696)}), TX(4342), Value(0.0)}; invoke(t82190, NM(217), SITE(52126), t82191, uint32_t(3)); }); });
(void)({ const Value t82192 = p_41134; ({ const Value t82193[] = {Value((x_41142 + 0.01)), Value(((y_41143 + h4_41145) + 0.008)), Value(0.005), TX(4343), Value(0.0)}; invoke(t82192, NM(112), SITE(52127), t82193, uint32_t(5)); }); });
if ((q2_41141 == 3.0)) {
{
(void)({ const Value t82194 = p_41134; ({ const Value t82195[] = {glue({TX(1643), Value(x_41142), TX(197), Value(((y_41143 + h4_41145) + 0.012)), TX(1525), Value((x_41142 - 0.006)), TX(197), Value(((y_41143 + h4_41145) + 0.05)), TX(197), Value((x_41142 - 0.024)), TX(197), Value(((y_41143 + h4_41145) + 0.062)), TX(1643), Value(x_41142), TX(197), Value(((y_41143 + h4_41145) + 0.012)), TX(1525), Value((x_41142 + 0.004)), TX(197), Value(((y_41143 + h4_41145) + 0.04)), TX(197), Value((x_41142 + 0.02)), TX(197), Value(((y_41143 + h4_41145) + 0.046))}), Value(0.0), TX(4344), Value(0.005)}; invoke(t82194, NM(217), SITE(52128), t82195, uint32_t(4)); }); });
}
}
(void)({ const Value t82196 = p_41134; ({ const Value t82197[] = {glue({TX(1643), Value((x_41142 - 0.024)), TX(197), Value(((y_41143 + h4_41145) - 0.02)), TX(4345)}), Value(0.0), TX(4342), Value(0.006)}; invoke(t82196, NM(217), SITE(52129), t82197, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t82198 = p_41134; ({ const Value t82199[] = {Value((a2_41136 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1676), Value(0.0)}; invoke(t82198, NM(126), SITE(52130), t82199, uint32_t(6)); }); });
Value R3_41138 = ({ const Value t82200[] = {Value(5.0)}; call(G.rng6_5090, undefined, t82200, uint32_t(1)); });
{ double n3_41146 = 0.0;
for (; (n3_41146 < 16.0); (n3_41146 = (n3_41146 + 1.0))) {
{
double x_41147 = ((a2_41136 + 0.06) + (num(call(R3_41138, undefined, nullptr, uint32_t(0))) * 0.66)); double y_41148 = (0.274 + (num(call(R3_41138, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t82202 = p_41134; ({ const Value t82203[] = {listed({listed({Value(x_41147), Value(y_41148)}), listed({Value(((x_41147 + 0.02) + (num(call(R3_41138, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_41148 + ((num(call(R3_41138, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1712), Value(0.0025)}; invoke(t82202, NM(183), SITE(52131), t82203, uint32_t(3)); }); });
}
} }
for (Walk t82204(listed({listed({Value(0.0), Value((a2_41136 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_41136 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_41136 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_41136 + 0.15)), Value(0.135)})})); t82204.next();) { const Value t82205 = listOf(t82204.now()); Value n3_41149 = element(t82205, 0.0); Value x_41150 = element(t82205, 1.0); Value y_41151 = element(t82205, 2.0);
(void)({ const Value t82206 = p_41134; ({ const Value t82207[] = {x_41150, y_41151, Value(function(w5556, "", 1, {n3_41149}, 2))}; invoke(t82206, NM(431), SITE(52132), t82207, uint32_t(3)); }); });
}
(void)({ const Value t82208 = p_41134; ({ const Value t82209[] = {Value((a2_41136 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1665), Value(0.0), Value(0.008)}; invoke(t82208, NM(126), SITE(52133), t82209, uint32_t(7)); }); });
(void)({ const Value t82210 = p_41134; ({ const Value t82211[] = {Value((a2_41136 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4057), Value(0.0)}; invoke(t82210, NM(126), SITE(52134), t82211, uint32_t(6)); }); });
(void)({ const Value t82212 = p_41134; ({ const Value t82213[] = {glue({TX(1643), Value((a2_41136 + 0.31)), TX(4346), Value((a2_41136 + 0.42)), TX(4347)}), Value(0.0), TX(1665), Value(0.007)}; invoke(t82212, NM(217), SITE(52135), t82213, uint32_t(4)); }); });
if ((({ Value t82214 = get(p_41134, NM(135), SITE(52136)); (num(t82214) * num(get(G.Pen2_1496, NM(108), SITE(52137)))); }) > 190.0)) {
(void)({ const Value t82215 = p_41134; ({ const Value t82216[] = {TX(4348), Value((a2_41136 + 0.37)), Value(0.172), Value(0.034), TX(1668), TX(11), Value(600.0)}; invoke(t82215, NM(122), SITE(52138), t82216, uint32_t(7)); }); });
}
return undefined;
}
Value w5554(const Call& c) { (void)c;  return Value(f5554(c[0], c[1])); }
// seizes 161005
Value f5613(Value c2_41303, Value d_41304) { 
const Value t82677 = c2_41303; needObject(t82677); Value P14_41305 = get(t82677, NM(633), SITE(52377)); Value G16_41306 = get(t82677, NM(425), SITE(52378)); Value X_41307 = add(get(G16_41306, NM(532), SITE(52379)), Value(0.42)); double dead2_41308 = 5.4; double x02_41309 = (num(get(G16_41306, NM(1916), SITE(52380))) - 0.52); double len2_41310 = 14.0; double mid5_41311 = (num(add(add(get(G16_41306, NM(534), SITE(52381)), X_41307), Value(1.05))) / 2.0);
return made(SHAPE(894), {Value(len2_41310), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_41308), Value(function(w5614, "view", 1, {Value(x02_41309), Value(mid5_41311)}, 2)), listed({listed({Value(1.5), TX(2795), TX(4397)}), listed({Value(11.2), TX(2795), TX(4398)})}), listed({listed({Value(dead2_41308), TX(1406), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4399), Value(0.0), Value(0.5), Value(len2_41310)})}), Value(function(w5615, "at", 1, {Value(dead2_41308), X_41307, G16_41306, d_41304, Value(x02_41309)}, 0))});
}
Value w5613(const Call& c) { (void)c;  return Value(f5613(c[0], c[1])); }
// caught 161230
Value f5694(Value c2_41558) { Globals& G = *now_; 
const Value t83049 = c2_41558; needObject(t83049); Value P14_41559 = get(t83049, NM(633), SITE(52657)); Value G16_41560 = get(t83049, NM(425), SITE(52658)); double hit2_41561 = 1.3; double len2_41564 = 13.6; Value d_41565 = ({ const Value t83050[] = {TX(4414), Value((num(get(G16_41560, NM(128), SITE(52659))) - 0.25)), made(SHAPE(922), {Value(4.0), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t83050, uint32_t(3)); });
(void)({ const Value t83059 = ({ const Value t83057 = ({ const Value t83055 = ({ const Value t83053 = ({ const Value t83051 = d_41565; ({ const Value t83052[] = {Value((num(get(G16_41560, NM(534), SITE(52660))) - 0.45)), Value(0.9)}; invoke(t83051, NM(918), SITE(52661), t83052, uint32_t(2)); }); }); ({ const Value t83054[] = {Value(1.0)}; invoke(t83053, NM(644), SITE(52662), t83054, uint32_t(1)); }); }); ({ const Value t83056[] = {TX(61), Value(0.8)}; invoke(t83055, NM(922), SITE(52663), t83056, uint32_t(2)); }); }); ({ const Value t83058[] = {TX(674), Value(40.0), made(SHAPE(104), {TX(623)})}; invoke(t83057, NM(922), SITE(52664), t83058, uint32_t(3)); }); }); invoke(t83059, NM(75), SITE(52665), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(len2_41564), listed({Value(9.6)}), Value(function(w5697, "view", 1, {P14_41559, G16_41560}, 2)), Value(array()), listed({listed({Value(0.0), TX(4416), Value(0.0), Value(0.6), Value((hit2_41561 + 1.26))}), listed({Value((hit2_41561 + 0.02)), TX(4404), Value(5.0), Value(0.1), Value((hit2_41561 + 0.88))}), listed({Value((hit2_41561 + 0.02)), TX(4417), Value(4.0), Value(0.15)}), listed({Value((hit2_41561 + 0.9)), TX(3937), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(965), Value(3.0)})}), Value(function(w5698, "at", 1, {P14_41559, G16_41560, Value(hit2_41561), d_41565}, 0))});
}
Value w5694(const Call& c) { (void)c;  return Value(f5694(c[0])); }
// pipe4 161779
Value f5815(Value c2_42031) { Globals& G = *now_; 
const Value t83919 = c2_42031; needObject(t83919); Value G16_42032 = get(t83919, NM(425), SITE(53185)); bool lift6_42033 = equal(get(c2_42031, NM(909), SITE(53186)), TX(2886)); double up6_42034 = (lift6_42033 ? 1.55 : 0.0); double F6_42035 = (lift6_42033 ? 0.0 : (-G.DEEP5_4894)); double X_42036 = (lift6_42033 ? (({ Value t83920 = get(get(G16_42032, NM(533), SITE(53187)), NM(7), SITE(53188)); (num(t83920) - num(get(get(G16_42032, NM(533), SITE(53189)), NM(126), SITE(53190)))); }) - 0.02) : (num(get(G16_42032, NM(128), SITE(53191))) - 1.25)); double y02_42037 = (num(add(Value(up6_42034), get(G16_42032, NM(528), SITE(53192)))) - 0.08); double mx_42038 = (X_42036 + 0.75); Value HITS_42039 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(848), {TX(3931), listed({Value((X_42036 + 0.3)), Value((lift6_42033 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_42031, NM(909), SITE(53193)), TX(3931)})}), ({ Arr* t83921 = array(3); spread(t83921, ({ const Value t83922[] = {HITS_42039, TX(3936)}; call(G.cue_4928, undefined, t83922, uint32_t(2)); })); t83921->push(listed({Value(1.28), TX(3937)})); spread(t83921, ({ const Value t83923[] = {({ const Value t83924[] = {Value(2.82), Value(4.6)}; call(G.backs2_4924, undefined, t83924, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83923, uint32_t(2)); })); Value{t83921}; }), Value(function(w5816, "at", 1, {c2_42031, Value(mx_42038), Value(F6_42035), Value(y02_42037), Value(X_42036), HITS_42039, Value(up6_42034), Value(lift6_42033)}, 0))});
}
Value w5815(const Call& c) { (void)c;  return Value(f5815(c[0])); }
// function 164489
Value w5911(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42484 = c[0]; 
(void)({ const Value t84733 = p2_42484; ({ const Value t84734[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4582), G.INK14_5231, Value(0.02)}; invoke(t84733, NM(126), SITE(53766), t84734, uint32_t(7)); }); });
(void)({ const Value t84735 = p2_42484; ({ const Value t84736[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4583), G.INK14_5231, Value(0.01)}; invoke(t84735, NM(126), SITE(53767), t84736, uint32_t(7)); }); });
return undefined;
}
// start2 164544
Value f5926(Value c2_42508, Value d_42509) { Globals& G = *now_; 
Value a2_42510 = f5854(TX(2742), ({ Obj* t84803 = object(8); copyInto(t84803, c2_42508); t84803->put(NM(909), ({ const Value t84804[] = {get(d_42509, NM(419), SITE(53821))}; call(G.HOST_5219, undefined, t84804, uint32_t(1)); })); t84803->put(NM(419), get(d_42509, NM(419), SITE(53822))); t84803->put(NM(1021), get(d_42509, NM(1021), SITE(53823))); t84803->put(NM(2197), get(d_42509, NM(2197), SITE(53824))); t84803->put(NM(2198), get(d_42509, NM(2198), SITE(53825))); t84803->put(NM(345), Value(1.0)); t84803->put(NM(552), get(d_42509, NM(552), SITE(53826))); Value{t84803}; })); Value said_42511 = Value(object());
return ({ Obj* t84805 = object(4); copyInto(t84805, a2_42510); t84805->put(NM(552), get(d_42509, NM(552), SITE(53827))); t84805->put(NM(246), ({ const Value t84808 = ({ const Value t84806 = get(a2_42510, NM(246), SITE(53828)); ({ const Value t84807[] = {Value(function(w5927, "", 1, {said_42511, d_42509}, 2))}; invoke(t84806, NM(16), SITE(53829), t84807, uint32_t(1)); }); }); ({ const Value t84809[] = {Value(function(w5929, "", 1, {d_42509}, 2))}; invoke(t84808, NM(52), SITE(53830), t84809, uint32_t(1)); }); })); t84805->put(NM(944), Value((num(get(a2_42510, NM(58), SITE(53831))) - 0.05))); Value{t84805}; });
}
// function 164546
Value w5927(const Call& c) { (void)c;   const Value said_42511 = c.fn->held_()[0]; const Value d_42509 = c.fn->held_()[1];  const Value t84810 = listOf(c[0]); Value t_42512 = element(t84810, 0.0); Value w_42513 = element(t84810, 1.0); Value when_42514 = element(t84810, 2.0); 
return listed({t_42512, w_42513, ({ Value t84811 = get(d_42509, NM(1342), SITE(53832)); f5862(said_42511, w_42513, when_42514, t84811, Value(function(w5928, "", 0, {}, 2))); })});
}
// function 164585
Value w5945(const Call& c) { Globals& G = *now_; (void)c;   const double h4_42558 = num(c.fn->held_()[0]);  Value p2_42587 = c[0]; 
return ({ const Value t84890[] = {p2_42587, Value(h4_42558)}; call(G.lid5_5261, undefined, t84890, uint32_t(2)); });
}
// function 164643
Value w5959(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42621 = c.fn->held_()[0]; const Value t_42631 = c.fn->held_()[1];  Value p_42638 = c[0]; 
Value x02_42640 = add(element(get(P14_42621, NM(444), SITE(53910)), 0.0), Value(0.1)); Value x12_42641 = get(P14_42621, NM(2094), SITE(53911));
for (Walk t84934(listed({listed({x02_42640, add(get(P14_42621, NM(128), SITE(53912)), Value(0.3))}), listed({add(get(P14_42621, NM(128), SITE(53913)), Value(0.3)), x12_42641})})); t84934.next();) { const Value t84935 = listOf(t84934.now()); Value f3_42643 = element(t84935, 0.0); Value g_42644 = element(t84935, 1.0);
{
Value q2_42645 = null;
{ double n3_42646 = 0.0;
for (; (n3_42646 <= 14.0); (n3_42646 = (n3_42646 + 1.0))) {
{
Value s2_42647 = listed({({ const Value t84937[] = {f3_42643, g_42644, Value((n3_42646 / 14.0))}; call(G.mix31_5255, undefined, t84937, uint32_t(3)); }), Value(f5960((n3_42646 / 14.0)))});
if (truthy(q2_42645)) {
(void)({ const Value t84938 = p_42638; ({ const Value t84939[] = {listed({q2_42645, s2_42647}), TX(210), Value(0.012)}; invoke(t84938, NM(183), SITE(53914), t84939, uint32_t(3)); }); });
}
(void)(q2_42645 = s2_42647);
if (truthy(Jmod(n3_42646, 2.0))) {
{
(void)({ const Value t84940 = p_42638; ({ const Value t84941[] = {element(s2_42647, 0.0), Value((num(element(s2_42647, 1.0)) - 0.05)), Value(0.035), ({ Value t84942 = listed({TX(4607), TX(4608), TX(4609), TX(4610)}); element(t84942, Jmod(double(i32(n3_42646) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t84940, NM(112), SITE(53915), t84941, uint32_t(5)); }); });
(void)({ const Value t84943 = p_42638; ({ const Value t84944[] = {element(s2_42647, 0.0), Value((num(element(s2_42647, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t84945 = (num(t_42631) * 3.0); (t84945 + n3_42646); })))))}; invoke(t84943, NM(314), SITE(53916), t84944, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// function 173189
Value w6042(const Call& c) { Globals& G = *now_; (void)c;   const Value r_42960 = c.fn->held_()[0]; const Value old3_42973 = c.fn->held_()[1];  const Value t85974 = listOf(c[0]); Value n3_42978 = element(t85974, 0.0); Value k_42979 = c[1]; 
Value s2_42980 = element(get(r_42960, NM(2339), SITE(54902)), k_42979); Value o_42981 = element(old3_42973, k_42979);
Value d_42982 = (truthy(({ const Value t85976 = s2_42980; !truthy(t85976) ? t85976 : o_42981; })) ? Value(({ Value t85975 = element(s2_42980, 0.0); (num(t85975) - num(element(o_42981, 0.0))); })) : null);
return glue({TX(2700), n3_42978, TX(4793), (truthy(s2_42980) ? ({ const Value t85977[] = {element(s2_42980, 0.0)}; call(G.f2_5623, undefined, t85977, uint32_t(1)); }) : TX(3421)), TX(4794), (truthy(s2_42980) ? ({ const Value t85978 = G.U_21; ({ const Value t85979[] = {element(s2_42980, 1.0), Value(1.0)}; invoke(t85978, NM(167), SITE(54903), t85979, uint32_t(2)); }); }) : TX(2)), TX(2701), (looseEqual(d_42982, null) ? TX(2) : ({ Value t85981 = (less(d_42982, Value(0.0), 1) ? TX(4795) : TX(4796)); add(t85981, ({ const Value t85980[] = {Value(std::fabs(num(d_42982)))}; call(G.f2_5623, undefined, t85980, uint32_t(1)); })); })), TX(2702)});
}
// function 173292
Value w6049(const Call& c) { (void)c;   Box* id_43001 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_42999 = c.fn->held_()[1]; Box* box10_43002 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value key7_43000 = c.fn->held_()[3]; const Value set7_43003 = c.fn->held_()[4];  Value e_43011 = c[0]; 
(void)({ const Value t86058 = e_43011; invoke(t86058, NM(2357), SITE(54987), nullptr, uint32_t(0)); });
(void)(id_43001->v = get(e_43011, NM(2358), SITE(54988)));
(void)(box10_43002->v = Value(({ Value t86060 = get(e_43011, NM(2353), SITE(54989)); less(t86060, get(({ const Value t86059 = el2_42999; invoke(t86059, NM(11), SITE(54990), nullptr, uint32_t(0)); }), NM(1870), SITE(54991)), 0); })));
{ try {
(void)({ const Value t86062 = el2_42999; ({ const Value t86063[] = {id_43001->v}; invoke(t86062, NM(2359), SITE(54992), t86063, uint32_t(1)); }); });
}
 catch (Thrown& t86061) { (void)t86061; 
} }
(void)f6048(e_43011, el2_42999, key7_43000, box10_43002, set7_43003);
return undefined;
}
// function 174651
Value w6066(const Call& c) { Globals& G = *now_; (void)c;     Value b_43046 = c[0]; 
return ({ const bool t86367 = !equal(b_43046, G.body2_5558); !t86367 ? Value(t86367) : ({ const Value t86364 = get(b_43046, NM(18), SITE(55308)); ({ const Value t86365[] = {TX(2415), Value(({ Value t86366 = get(get(b_43046, NM(2362), SITE(55309)), NM(2371), SITE(55310)); equal(t86366, get(G.S36_5584, NM(2371), SITE(55311))); }))}; invoke(t86364, NM(19), SITE(55312), t86365, uint32_t(2)); }); }); });
}
// set 58
Value w6120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_43188 = c[0]; Value car3_43189 = c[1]; 
if (!looseEqual(mode_43188, null)) {
(void)({ const double t87395 = num(mode_43188); set(self, NM(1019), Value(t87395), SITE(56503)); t87395; });
}
(void)({ const Value t87398 = (equal(get(self, NM(1019), SITE(56507)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t87397 = equal(get(self, NM(1019), SITE(56506)), Value(2.0)); !t87397 ? Value(t87397) : car3_43189; })) ? ({ const Value t87396[] = {get(car3_43189, NM(471), SITE(56504)), get(car3_43189, NM(395), SITE(56505))}; call(G.own_20, undefined, t87396, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(554), t87398, SITE(56508)); t87398; });
(void)({ const Value t87399 = get(get(self, NM(554), SITE(56511)), NM(899), SITE(56512)); const Value t87400 = listOf(t87399); ({ const Value t87401 = element(t87400, 0.0); set(self, NM(135), t87401, SITE(56509)); t87401; }); ({ const Value t87402 = element(t87400, 1.0); set(self, NM(115), t87402, SITE(56510)); t87402; }); t87399; });
return undefined;
}
// dec 73
Value w6124(const Call& c) { (void)c; Value self = c.self;    Value kind3_43197 = c[0]; Value t87408 = c[1]; if (t87408.undef()) t87408 = Value(0.0); Value d_43198 = t87408; 
return Value(Jmax(0.0, num(add(d_43198, ({ const Value t87409 = element(element(get(self, NM(554), SITE(56517)), kind3_43197), 3.0); truthy(t87409) ? t87409 : Value(0.0); })))));
}
// at 447
Value w6159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_43291 = c[0]; Value v_43292 = c[1]; Value span7_43293 = c[2]; Value dec_43294 = c[3]; Value t87771 = c[4]; if (t87771.undef()) t87771 = ({ const Value t87772 = global(NM(1028), SITE(56895)); invoke(t87772, NM(939), SITE(56896), nullptr, uint32_t(0)); }); Value now4_43295 = t87771; 
double unit3_43296 = Jpow(10.0, (-num(dec_43294)));
Value o_43297 = element(get(self, NM(235), SITE(56897)), k_43291);
if (((!truthy(o_43297) || ((num(now4_43295) - num(get(o_43297, NM(122), SITE(56898)))) > 400.0)) || less(now4_43295, get(o_43297, NM(122), SITE(56899)), 0))) {
(void)(o_43297 = ({ Value t87776 = get(self, NM(235), SITE(56901)); ({ const Value t87775 = made(SHAPE(1082), {v_43292, Value(0.0), Value(0.0), v_43292, now4_43295, Value(num(({ const Value t87773 = v_43292; ({ const Value t87774[] = {dec_43294}; invoke(t87773, NM(174), SITE(56900), t87774, uint32_t(1)); }); }))), Value(0.0)}); put(t87776, k_43291, t87775); t87775; }); }));
}
double dt_43298 = ((num(now4_43295) - num(get(o_43297, NM(122), SITE(56902)))) / 1000.0);
if ((dt_43298 > 0.0)) {
{
double step4_43300 = (num(v_43292) - num(get(o_43297, NM(1631), SITE(56903))));
(void)({ const Value t87777 = o_43297; const Value t87779 = get(t87777, NM(217), SITE(56904)); const Value t87780 = add(t87779, Value(({ double t87781 = ((step4_43300 / dt_43298) - num(get(o_43297, NM(217), SITE(56905)))); (t87781 * f6160(Value(2.2), dt_43298)); }))); set(t87777, NM(217), t87780, SITE(56906)); t87780; });
(void)({ const Value t87782 = o_43297; const Value t87784 = get(t87782, NM(115), SITE(56907)); const Value t87785 = add(t87784, Value(({ double t87788 = ({ double t87787 = ({ double t87786 = std::fabs((step4_43300 - (num(get(o_43297, NM(217), SITE(56908))) * dt_43298))); Jmin(t87786, (num(span7_43293) * 0.1)); }); (t87787 - num(get(o_43297, NM(115), SITE(56909)))); }); (t87788 * f6160(Value(0.6), dt_43298)); }))); set(t87782, NM(115), t87785, SITE(56910)); t87785; });
double real3_43301 = Jmax(0.0, ({ double t87789 = std::fabs(num(get(o_43297, NM(217), SITE(56911)))); (t87789 - ((num(get(o_43297, NM(115), SITE(56912))) * 0.25) / dt_43298)); }));
double go4_43302 = ((Jsign(num(get(o_43297, NM(217), SITE(56913)))) * real3_43301) * dt_43298); double left_43303 = (num(v_43292) - num(get(o_43297, NM(7), SITE(56914))));
if (((go4_43302 * left_43303) > 0.0)) {
(void)({ const Value t87790 = o_43297; const Value t87792 = get(t87790, NM(7), SITE(56915)); const Value t87793 = add(t87792, Value(((std::fabs(go4_43302) < std::fabs(left_43303)) ? go4_43302 : left_43303))); set(t87790, NM(7), t87793, SITE(56916)); t87793; });
}
(void)({ const Value t87794 = o_43297; const Value t87796 = get(t87794, NM(7), SITE(56917)); const Value t87797 = add(t87796, Value(({ double t87799 = (num(v_43292) - num(get(o_43297, NM(7), SITE(56918)))); (t87799 * f6160(({ Value t87798 = get(self, NM(2466), SITE(56919)); add(t87798, Value(((num(get(self, NM(2467), SITE(56920))) * real3_43301) / num(span7_43293)))); }), dt_43298)); }))); set(t87794, NM(7), t87797, SITE(56921)); t87797; });
(void)({ const Value t87800 = v_43292; set(o_43297, NM(1631), t87800, SITE(56922)); t87800; });
(void)({ const Value t87801 = now4_43295; set(o_43297, NM(122), t87801, SITE(56923)); t87801; });
}
}
if ((less(now4_43295, get(o_43297, NM(494), SITE(56924)), 3) && ({ double t87803 = std::fabs(({ Value t87802 = get(o_43297, NM(7), SITE(56925)); (num(t87802) - num(get(o_43297, NM(329), SITE(56926)))); })); (t87803 > Jmax((unit3_43296 * 0.7), (num(get(o_43297, NM(115), SITE(56927))) * 0.8))); }))) {
{
(void)({ Value t87807 = o_43297; ({ const double t87806 = num(({ const Value t87804 = get(o_43297, NM(7), SITE(56928)); ({ const Value t87805[] = {dec_43294}; invoke(t87804, NM(174), SITE(56929), t87805, uint32_t(1)); }); })); set(t87807, NM(329), Value(t87806), SITE(56930)); t87806; }); });
(void)({ Value t87809 = o_43297; ({ const Value t87808 = add(now4_43295, get(self, NM(304), SITE(56931))); set(t87809, NM(494), t87808, SITE(56932)); t87808; }); });
}
}
return get(o_43297, NM(329), SITE(56933));
}
// live 2813
Value w6400(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_43701 = c.fn->held_()[0]; const Value volt2_43706 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value SANS3_43712 = c.fn->held_()[6]; const Value SOFT8_43716 = c.fn->held_()[7]; const Value TOP13_43720 = c.fn->held_()[8]; const Value bodyOf3_43710 = c.fn->held_()[9]; const Value U2_43709 = c.fn->held_()[10];  Value p_44736 = c[0]; Value S37_44737 = c[1]; Value D9_44738 = c[2]; Value v_44739 = c[3]; 
Value t_44740 = get(v_44739, NM(122), SITE(59159)); Value N8_44741 = TX(5275); Value hub2_44742 = TX(5685);
(void)({ const Value t91201 = listed({({ const Value t91197[] = {t_44740}; call(oilP2_43701, undefined, t91197, uint32_t(1)); }), ({ const Value t91198[] = {t_44740}; call(volt2_43706, undefined, t91198, uint32_t(1)); }), ({ const Value t91199[] = {t_44740}; call(water5_43703, undefined, t91199, uint32_t(1)); }), ({ const Value t91200[] = {t_44740, D9_44738}; call(fuel2_43704, undefined, t91200, uint32_t(2)); })}); ({ const Value t91202[] = {Value(function(w6401, "", 2, {p_44736, clk2_43698, clamp52_43700, N8_44741, hub2_44742, self}, 2))}; invoke(t91201, NM(21), SITE(59160), t91202, uint32_t(1)); }); });
(void)({ const Value t91208 = listed({listed({TX(5473), ({ const Value t91203 = get(v_44739, NM(101), SITE(59161)); !truthy(t91203) ? t91203 : Value(!truthy(get(t_44740, NM(2322), SITE(59162)))); })}), listed({TX(5473), ({ const Value t91206 = ({ const Value t91204 = get(v_44739, NM(101), SITE(59163)); !truthy(t91204) ? t91204 : get(t_44740, NM(2322), SITE(59164)); }); !truthy(t91206) ? t91206 : Value(less(({ const Value t91205 = get(t_44740, NM(2481), SITE(59165)); truthy(t91205) ? t91205 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91207 = get(v_44739, NM(101), SITE(59166)); !truthy(t91207) ? t91207 : Value(!!truthy(get(t_44740, NM(2522), SITE(59167)))); })}), listed({TX(5473), Value(!!truthy(get(t_44740, NM(552), SITE(59168))))})}); ({ const Value t91209[] = {Value(function(w6402, "", 2, {p_44736}, 2))}; invoke(t91208, NM(21), SITE(59169), t91209, uint32_t(1)); }); });
(void)f6257(p_44736, get(v_44739, NM(899), SITE(59170)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91210 = p_44736; ({ const Value t91211[] = {get(v_44739, NM(35), SITE(59171)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t91212 = v_44739; ({ const Value t91213[] = {TX(5682), TX(5597)}; invoke(t91212, NM(239), SITE(59172), t91213, uint32_t(2)); }); }), ({ Obj* t91214 = object(2); copyInto(t91214, SANS3_43712); t91214->put(NM(2461), Value(16.0)); Value{t91214}; })}; invoke(t91210, NM(2508), SITE(59173), t91211, uint32_t(6)); }); });
for (Walk t91215(listed({listed({Value(58.0), ({ const Value t91217[] = {Value(((-140.0) + (268.0 * num(f6262(v_44739, f6258(D9_44738, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91217, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t91218 = p_44736; ({ const Value t91219[] = {S37_44737, get(v_44739, NM(0), SITE(59174))}; invoke(t91218, NM(1385), SITE(59175), t91219, uint32_t(2)); }); })})})); t91215.next();) { const Value t91216 = listOf(t91215.now()); Value X_44750 = element(t91216, 0.0); Value w_44751 = element(t91216, 1.0);
{
(void)({ const Value t91220 = p_44736; ({ const Value t91221[] = {X_44750, Value(6.0), w_44751, TX(5178), Value(52.0), Value(3.2), N8_44741, Value(0.0)}; invoke(t91220, NM(552), SITE(59176), t91221, uint32_t(8)); }); });
(void)({ const Value t91222 = p_44736; ({ const Value t91223[] = {X_44750, Value(6.0), Value(10.6), hub2_44742}; invoke(t91222, NM(231), SITE(59177), t91223, uint32_t(4)); }); });
(void)({ const Value t91224 = p_44736; ({ const Value t91225[] = {X_44750, Value(6.0), Value(10.6), Value(0.9), TX(5596)}; invoke(t91224, NM(47), SITE(59178), t91225, uint32_t(5)); }); });
}
}
return undefined;
}
// clamp2 3812
Value w6447(const Call& c) { (void)c;     Value x_45012 = c[0]; Value t91842 = c[1]; if (t91842.undef()) t91842 = Value(0.0); Value a2_45013 = t91842; Value t91843 = c[2]; if (t91843.undef()) t91843 = Value(1.0); Value b_45014 = t91843; 
return (less(x_45012, a2_45013, 0) ? a2_45013 : (less(x_45012, b_45014, 1) ? b_45014 : x_45012));
}
// amp 3882
Value w6455(const Call& c) { (void)c;     Value p_45057 = c[0]; Value x_45058 = c[1]; Value y_45059 = c[2]; Value h4_45060 = c[3]; Value c2_45061 = c[4]; Value w_45062 = c[5]; 
double q2_45063 = (num(h4_45060) / 2.0);
(void)({ const Value t91895 = p_45057; ({ const Value t91896[] = {c2_45061, w_45062, Value((num(x_45058) - (q2_45063 * 0.62))), add(y_45059, Value((q2_45063 * 0.85))), x_45058, Value((num(y_45059) - (q2_45063 * 0.85))), add(x_45058, Value((q2_45063 * 0.62))), add(y_45059, Value((q2_45063 * 0.85)))}; invoke(t91895, NM(48), SITE(59568), t91896, uint32_t(8)); }); });
(void)({ const Value t91897 = p_45057; ({ const Value t91898[] = {c2_45061, w_45062, Value((num(x_45058) - (q2_45063 * 0.38))), add(y_45059, Value((q2_45063 * 0.2))), add(x_45058, Value((q2_45063 * 0.38))), add(y_45059, Value((q2_45063 * 0.2)))}; invoke(t91897, NM(48), SITE(59569), t91898, uint32_t(6)); }); });
return undefined;
}
// box 4446
Value w6523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_45505 = c[0]; Value t_45506 = c[1]; Value w_45507 = c[2]; Value h4_45508 = c[3]; Value r_45509 = c[4]; Value c2_45510 = c[5]; Value e_45511 = c[6]; Value ew_45512 = c[7]; 
if (truthy(({ const Value t92651 = get(self, NM(32), SITE(60082)); !truthy(t92651) ? t92651 : ({ const Value t92649 = self; ({ const Value t92650[] = {add(l_45505, Value((num(w_45507) / 2.0))), add(t_45506, Value((num(h4_45508) / 2.0)))}; invoke(t92649, NM(479), SITE(60083), t92650, uint32_t(2)); }); }); }))) {
(void)({ const Value t92652[] = {l_45505, t_45506, w_45507, h4_45508, r_45509, c2_45510, e_45511, ew_45512}; call(superGet(HOMECLASS, NM(82), false, self), self, t92652, uint32_t(8)); });
} else {
if (truthy(({ const Value t92653 = c2_45510; !truthy(t92653) ? t92653 : Value(equal(get(self, NM(700), SITE(60084)), c2_45510)); }))) {
(void)({ const Value t92654[] = {l_45505, t_45506, w_45507, h4_45508, r_45509, ({ const Value t92658 = get(self, NM(181), SITE(60085)); truthy(t92658) ? t92658 : ({ const Value t92655[] = {({ const Value t92656[] = {TX(5397), ({ const Value t92657 = get(self, NM(115), SITE(60086)); truthy(t92657) ? t92657 : TX(5782); }), Value(0.5)}; call(G.toward_114, undefined, t92656, uint32_t(3)); }), TX(1492), Value(0.25)}; call(G.toward_114, undefined, t92655, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(82), false, self), self, t92654, uint32_t(6)); });
} else {
if (truthy(({ const Value t92666 = ({ const Value t92659 = c2_45510; !truthy(t92659) ? t92659 : Value(equal(get(self, NM(2536), SITE(60087)), c2_45510)); }); truthy(t92666) ? t92666 : ({ const bool t92665 = equal(Value(kindOf(c2_45510)), TX(100)); !t92665 ? Value(t92665) : ({ const Value t92664 = ({ const Value t92660 = self; ({ const Value t92661[] = {c2_45510}; invoke(t92660, NM(1621), SITE(60088), t92661, uint32_t(1)); }); }); truthy(t92664) ? t92664 : Value((less(get(({ const Value t92662[] = {c2_45510}; call(G.hue_111, undefined, t92662, uint32_t(1)); }), NM(77), SITE(60089)), Value(0.6), 1) && less(get(({ const Value t92663[] = {c2_45510}; call(G.hue_111, undefined, t92663, uint32_t(1)); }), NM(183), SITE(60090)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t92667[] = {l_45505, t_45506, w_45507, h4_45508, r_45509, c2_45510}; call(superGet(HOMECLASS, NM(82), false, self), self, t92667, uint32_t(6)); });
} else {
{
(void)({ const Value t92668 = get(self, NM(7), SITE(60091)); invoke(t92668, NM(159), SITE(60092), nullptr, uint32_t(0)); });
(void)({ const Value t92669 = get(self, NM(7), SITE(60093)); ({ const Value t92670[] = {l_45505, t_45506, w_45507, h4_45508}; invoke(t92669, NM(214), SITE(60094), t92670, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// live 5866
Value w6648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46126 = c[0]; Value S37_46127 = c[1]; Value D9_46128 = c[2]; Value v_46129 = c[3]; 
(void)({ const Value t94764 = p_46126; ({ const Value t94765[] = {get(v_46129, NM(899), SITE(61411)), Value(78.0), Value(30.5), Value(13.0), TX(6180), ({ Obj* t94766 = object(2); copyInto(t94766, G.SANS_128); t94766->put(NM(2461), Value(37.0)); Value{t94766}; })}; invoke(t94764, NM(2508), SITE(61412), t94765, uint32_t(6)); }); });
(void)({ const Value t94767 = p_46126; ({ const Value t94768[] = {get(v_46129, NM(2517), SITE(61413)), Value(78.0), Value(48.0), Value(7.6), TX(6182), made(SHAPE(1115), {Value(30.0)})}; invoke(t94767, NM(37), SITE(61414), t94768, uint32_t(6)); }); });
(void)({ const Value t94769 = p_46126; ({ const Value t94770[] = {get(v_46129, NM(35), SITE(61415)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t94771 = v_46129; ({ const Value t94772[] = {TX(6180), TX(6184)}; invoke(t94771, NM(239), SITE(61416), t94772, uint32_t(2)); }); }), ({ Obj* t94773 = object(2); copyInto(t94773, G.SANS_128); t94773->put(NM(2461), Value(24.0)); Value{t94773}; })}; invoke(t94769, NM(2508), SITE(61417), t94770, uint32_t(6)); }); });
(void)({ const Value t94774 = p_46126; ({ const Value t94775[] = {Value(78.0), Value(0.0), ({ const Value t94776 = p_46126; ({ const Value t94777[] = {get(self, NM(2206), SITE(61418)), Value(({ Value t94778 = get(v_46129, NM(1830), SITE(61419)); (num(t94778) * num(get(G.U_21, NM(135), SITE(61420)))); }))}; invoke(t94776, NM(1385), SITE(61421), t94777, uint32_t(2)); }); }), TX(5178), Value(61.0), Value(5.0), TX(5203), Value(10.0)}; invoke(t94774, NM(552), SITE(61422), t94775, uint32_t(8)); }); });
(void)({ const Value t94779 = p_46126; ({ const Value t94780[] = {Value(78.0), Value(0.0), Value(11.0), TX(5218)}; invoke(t94779, NM(231), SITE(61423), t94780, uint32_t(4)); }); });
(void)({ const Value t94781 = p_46126; ({ const Value t94782[] = {Value((-78.0)), Value(0.0), ({ const Value t94783 = p_46126; ({ const Value t94784[] = {S37_46127, get(v_46129, NM(0), SITE(61424))}; invoke(t94783, NM(1385), SITE(61425), t94784, uint32_t(2)); }); }), TX(5178), Value(61.0), Value(5.0), TX(5203), Value(10.0)}; invoke(t94781, NM(552), SITE(61426), t94782, uint32_t(8)); }); });
(void)({ const Value t94785 = p_46126; ({ const Value t94786[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5218)}; invoke(t94785, NM(231), SITE(61427), t94786, uint32_t(4)); }); });
return undefined;
}
// bare 6460
Value w6718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t95600 = ({ const Value t95599 = get(G.EYE_75, NM(1784), SITE(61983)); !truthy(t95599) ? t95599 : Value(!truthy(get(self, NM(30), SITE(61984)))); }); !truthy(t95600) ? t95600 : Value(less(global(NM(10), SITE(61985)), Value(520.0), 2)); });
}
// health 6768
Value w6744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46575 = c[0]; Value px3_46576 = c[1]; Value top2_46577 = c[2]; Value name_46578 = c[3]; Value v_46579 = c[4]; Value right_46580 = c[5]; 
Value c2_46581 = (less(v_46579, Value(60.0), 1) ? get(G.C_30, NM(857), SITE(62494)) : (less(v_46579, Value(25.0), 1) ? get(G.C_30, NM(36), SITE(62495)) : get(G.C_30, NM(1097), SITE(62496)))); double w_46582 = 44.0; Value l_46583 = (truthy(right_46580) ? Value((num(px3_46576) - w_46582)) : px3_46576);
(void)({ const Value t96042 = ({ const Value t96041[] = {Value(10.5)}; call(G.F_31, undefined, t96041, uint32_t(1)); }); set(x_46575, NM(24), t96042, SITE(62497)); t96042; });
(void)({ const Value t96043 = get(G.C_30, NM(250), SITE(62498)); set(x_46575, NM(25), t96043, SITE(62499)); t96043; });
(void)({ const Value t96044 = TX(12); set(x_46575, NM(28), t96044, SITE(62500)); t96044; });
(void)({ const Value t96045 = TX(2431); set(x_46575, NM(1739), t96045, SITE(62501)); t96045; });
(void)({ const Value t96046 = x_46575; invoke(t96046, NM(31), SITE(62502), nullptr, uint32_t(0)); });
(void)({ const Value t96047 = TX(6320); set(x_46575, NM(33), t96047, SITE(62503)); t96047; });
(void)({ const double t96048 = (4.0 * num(get(get(self, NM(77), SITE(62504)), NM(217), SITE(62505)))); set(x_46575, NM(34), Value(t96048), SITE(62506)); t96048; });
(void)({ const Value t96049 = TX(6321); set(x_46575, NM(158), t96049, SITE(62507)); t96049; });
(void)({ const double t96050 = 2.4; set(x_46575, NM(162), Value(t96050), SITE(62508)); t96050; });
(void)({ const Value t96051 = TX(82); set(x_46575, NM(156), t96051, SITE(62509)); t96051; });
(void)({ const Value t96052 = x_46575; ({ const Value t96053[] = {name_46578, l_46583, add(top2_46577, Value(9.5))}; invoke(t96052, NM(1740), SITE(62510), t96053, uint32_t(3)); }); });
(void)({ const Value t96054 = get(G.C_30, NM(857), SITE(62511)); set(x_46575, NM(25), t96054, SITE(62512)); t96054; });
(void)({ const Value t96055 = x_46575; ({ const Value t96056[] = {name_46578, l_46583, add(top2_46577, Value(9.5))}; invoke(t96055, NM(29), SITE(62513), t96056, uint32_t(3)); }); });
(void)({ Value t96058 = add(l_46583, Value(w_46582)); Value t96059 = add(top2_46577, Value(9.5)); f4(x_46575, Value(std::ceil(num(v_46579))), t96058, t96059, ({ const Value t96057[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t96057, uint32_t(2)); }), c2_46581, undefined); });
(void)({ const Value t96060 = get(G.C_30, NM(1502), SITE(62514)); set(x_46575, NM(25), t96060, SITE(62515)); t96060; });
(void)({ const Value t96061 = x_46575; ({ const Value t96062[] = {l_46583, add(top2_46577, Value(12.5)), Value(w_46582), Value(2.5)}; invoke(t96061, NM(44), SITE(62516), t96062, uint32_t(4)); }); });
(void)({ const Value t96063 = c2_46581; set(x_46575, NM(25), t96063, SITE(62517)); t96063; });
(void)({ const Value t96064 = x_46575; ({ const Value t96065[] = {l_46583, add(top2_46577, Value(12.5)), Value((w_46582 * num(({ const Value t96066[] = {Value((num(v_46579) / 100.0))}; call(G.clamp2_98, undefined, t96066, uint32_t(1)); })))), Value(2.5)}; invoke(t96064, NM(44), SITE(62518), t96065, uint32_t(4)); }); });
(void)({ const Value t96067 = x_46575; invoke(t96067, NM(38), SITE(62519), nullptr, uint32_t(0)); });
return undefined;
}
// v 6935
Value w6770(const Call& c) { (void)c;     Value t_46673 = c[0]; 
return ({ const Value t96235 = get(t_46673, NM(0), SITE(62682)); truthy(t96235) ? t96235 : Value(0.0); });
}
// to 9550
Value w7041(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47979 = c[0]; 
double d_47980 = (num(t_47979) - num(({ const Value t99087 = get(self, NM(122), SITE(65240)); !t99087.none() ? t99087 : t_47979; })));
(void)({ const Value t99088 = t_47979; set(self, NM(122), t99088, SITE(65241)); t99088; });
(void)({ const double t99089 = (((d_47980 > 0.0) && (d_47980 < 0.3)) ? d_47980 : 0.0); set(self, NM(2413), Value(t99089), SITE(65242)); t99089; });
({ const Value t99090 = self; const Value t99092 = get(t99090, NM(115), SITE(65243)); const double t99093 = (num(t99092) + 1.0); set(t99090, NM(115), Value(t99093), SITE(65244)); t99093; });
if (less(get(get(self, NM(235), SITE(65245)), NM(177), SITE(65246)), Value(400.0), 1)) {
(void)({ const Value t99094 = get(self, NM(235), SITE(65247)); invoke(t99094, NM(178), SITE(65248), nullptr, uint32_t(0)); });
}
return self;
}
// function 12006
Value w7192(const Call& c) { (void)c;   const Value c2_48658 = c.fn->held_()[0];   
return ({ const Value t100621 = c2_48658; invoke(t100621, NM(161), SITE(66332), nullptr, uint32_t(0)); });
}
// dep 13004
double f7278(Value e_49204) { 
return (1.0 - (1.0 / (1.0 + (num(e_49204) * 0.34))));
}
// rim4 13800
Value f7338(Value q2_49586, double d_49587, double n3_49573, Value c2_49561, Value X_49565, double w_49569, Value m3_49564, Value y_49566) { 
{ double e_49588 = 0.0;
for (; (e_49588 <= n3_49573); (e_49588 = (e_49588 + 1.0))) {
{
double u_49589 = (((((d_49587 > 0.0) ? e_49588 : (n3_49573 - e_49588)) / n3_49573) * 2.0) - 1.0);
(void)({ const Value t102836 = c2_49561; ({ const Value t102837[] = {add(X_49565, Value(((u_49589 * w_49569) * num(m3_49564)))), Value((num(y_49566) - (num(({ const Value t102838[] = {Value(u_49589)}; call(q2_49586, undefined, t102838, uint32_t(1)); })) * num(m3_49564))))}; invoke(t102836, NM(165), SITE(67765), t102837, uint32_t(2)); }); });
}
} }
return undefined;
}
// tablefort 15976
Value w7453(const Call& c) { Globals& G = *now_; (void)c;     Value K_50551 = c[0]; Value i_50552 = c[1]; Value T4_50553 = c[2]; 
Value g_50554 = ({ const Value t105846 = K_50551; ({ const Value t105847[] = {Value(0.34), get(T4_50553, NM(235), SITE(69838))}; invoke(t105846, NM(30), SITE(69839), t105847, uint32_t(2)); }); }); Value P14_50555 = f126(K_50551, T4_50553, made(SHAPE(807), {g_50554}));
(void)({ const Value t105848 = P14_50555; ({ const Value t105849[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t105850 = K_50551; ({ const Value t105851[] = {({ const Value t105852 = K_50551; ({ const Value t105853[] = {get(i_50552, NM(108), SITE(69840)), ({ const Value t105854 = K_50551; ({ const Value t105855[] = {({ const Value t105856 = get(K_50551, NM(171), SITE(69841)); ({ const Value t105857[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t105856, NM(267), SITE(69842), t105857, uint32_t(1)); }); })}; invoke(t105854, NM(281), SITE(69843), t105855, uint32_t(1)); }); })}; invoke(t105852, NM(284), SITE(69844), t105853, uint32_t(2)); }); })}; invoke(t105850, NM(233), SITE(69845), t105851, uint32_t(1)); }); })}; invoke(t105848, NM(245), SITE(69846), t105849, uint32_t(2)); }); });
(void)({ const Value t105858 = P14_50555; ({ const Value t105859[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t105858, NM(245), SITE(69847), t105859, uint32_t(2)); }); });
Value l_50556 = Value(array());
{ double e_50557 = 0.0;
for (; (e_50557 < 17.0); (e_50557 = (e_50557 + 1.0))) {
{
double a2_50558 = ({ double t105863 = ((-158.0) + (e_50557 * 19.0)); (t105863 + (8.0 * num(({ const Value t105861 = T4_50553; ({ const Value t105862[] = {Value(1.0), Value(e_50557)}; invoke(t105861, NM(126), SITE(69848), t105862, uint32_t(2)); }); })))); });
(void)({ const Value t105864 = l_50556; ({ const Value t105865[] = {listed({listed({Value(a2_50558), Value(166.0)}), listed({Value((a2_50558 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t105866 = T4_50553; ({ const Value t105867[] = {Value(2.0), Value(e_50557)}; invoke(t105866, NM(126), SITE(69849), t105867, uint32_t(2)); }); })))))})})}; invoke(t105864, NM(2), SITE(69850), t105865, uint32_t(1)); }); });
}
} }
(void)({ const Value t105868 = P14_50555; ({ const Value t105869[] = {l_50556, ({ const Value t105870 = K_50551; ({ const Value t105871[] = {G.BLACK2_395, Value(0.28)}; invoke(t105870, NM(233), SITE(69851), t105871, uint32_t(2)); }); }), Value(0.8)}; invoke(t105868, NM(246), SITE(69852), t105869, uint32_t(3)); }); });
(void)({ const Value t105872 = P14_50555; ({ const Value t105873[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t105872, NM(82), SITE(69853), t105873, uint32_t(5)); }); });
for (Walk t105874(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t105874.next();) { const Value t105875 = listOf(t105874.now()); Value a2_50559 = element(t105875, 0.0); Value w_50560 = element(t105875, 1.0); Value h4_50561 = element(t105875, 2.0);
{
(void)({ const Value t105876 = P14_50555; ({ const Value t105877[] = {a2_50559, Value(176.0), w_50560, h4_50561, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t105876, NM(82), SITE(69854), t105877, uint32_t(5)); }); });
(void)({ const Value t105878 = P14_50555; ({ const Value t105879[] = {listed({listed({Value((num(a2_50559) - 1.0)), add(Value(176.0), h4_50561)}), listed({add(a2_50559, Value(4.0)), add(Value(184.0), h4_50561)}), listed({Value((num(add(a2_50559, w_50560)) - 4.0)), add(Value(184.0), h4_50561)}), listed({add(add(a2_50559, w_50560), Value(1.0)), add(Value(176.0), h4_50561)})}), ({ const Value t105880 = P14_50555; ({ const Value t105881[] = {G.TILE_398}; invoke(t105880, NM(249), SITE(69855), t105881, uint32_t(1)); }); })}; invoke(t105878, NM(245), SITE(69856), t105879, uint32_t(2)); }); });
}
}
(void)({ const Value t105882 = P14_50555; ({ const Value t105883[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t105882, NM(82), SITE(69857), t105883, uint32_t(5)); }); });
(void)({ const Value t105884 = P14_50555; ({ const Value t105885[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t105886 = P14_50555; ({ const Value t105887[] = {G.SLATE_397}; invoke(t105886, NM(249), SITE(69858), t105887, uint32_t(1)); }); })}; invoke(t105884, NM(245), SITE(69859), t105885, uint32_t(2)); }); });
(void)({ const Value t105888 = P14_50555; ({ const Value t105889[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t105888, NM(252), SITE(69860), t105889, uint32_t(3)); }); });
return undefined;
}
// viewtower 16225
Value w7468(const Call& c) { (void)c;     Value K_50688 = c[0]; Value i_50689 = c[1]; Value T4_50690 = c[2]; 
Value P14_50691 = f126(K_50688, T4_50690, made(SHAPE(1240), {Value(0.2)})); double h4_50692 = (30.0 + (12.0 * num(({ const Value t106309 = T4_50690; ({ const Value t106310[] = {Value(1.0)}; invoke(t106309, NM(126), SITE(70115), t106310, uint32_t(1)); }); })))); Value q2_50693 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t106311 = P14_50691; ({ const Value t106312[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_50692)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_50692)})}), Value(8.0), q2_50693, Value(Jmax(1.0, (0.3 * num(get(T4_50690, NM(235), SITE(70116))))))}; invoke(t106311, NM(256), SITE(70117), t106312, uint32_t(5)); }); });
(void)({ const Value t106313 = P14_50691; ({ const Value t106314[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_50692)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_50692)})})}), q2_50693, Value(Jmax(1.2, (0.5 * num(get(T4_50690, NM(235), SITE(70118))))))}; invoke(t106313, NM(246), SITE(70119), t106314, uint32_t(3)); }); });
Value l_50694 = Value(array());
{ double e_50695 = 0.0;
for (; (e_50695 < 9.0); (e_50695 = (e_50695 + 1.0))) {
(void)({ const Value t106316 = l_50694; ({ const Value t106317[] = {listed({listed({Value(((-3.0) + (double(i32(e_50695) & i32(1.0)) * 6.0))), Value(((h4_50692 * e_50695) / 9.0))}), listed({Value((3.0 - (double(i32(e_50695) & i32(1.0)) * 6.0))), Value(((h4_50692 * (e_50695 + 1.0)) / 9.0))})})}; invoke(t106316, NM(2), SITE(70120), t106317, uint32_t(1)); }); });
} }
(void)({ const Value t106318 = P14_50691; ({ const Value t106319[] = {l_50694, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t106318, NM(246), SITE(70121), t106319, uint32_t(3)); }); });
(void)({ const Value t106320 = P14_50691; ({ const Value t106321[] = {Value((-3.6)), Value(h4_50692), Value(7.2), Value(1.2), q2_50693}; invoke(t106320, NM(82), SITE(70122), t106321, uint32_t(5)); }); });
(void)({ const Value t106322 = P14_50691; ({ const Value t106323[] = {listed({listed({Value((-4.4)), Value((h4_50692 + 3.8))}), listed({Value(0.0), Value((h4_50692 + 6.4))}), listed({Value(4.4), Value((h4_50692 + 3.8))})}), ({ const Value t106324 = P14_50691; ({ const Value t106325[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t106324, NM(249), SITE(70123), t106325, uint32_t(1)); }); })}; invoke(t106322, NM(245), SITE(70124), t106323, uint32_t(2)); }); });
(void)({ const Value t106326 = P14_50691; ({ const Value t106327[] = {listed({listed({listed({Value((-3.2)), Value((h4_50692 + 1.0))}), listed({Value((-3.2)), Value((h4_50692 + 3.8))})}), listed({listed({Value(3.2), Value((h4_50692 + 1.0))}), listed({Value(3.2), Value((h4_50692 + 3.8))})})}), q2_50693, Value(1.0)}; invoke(t106326, NM(246), SITE(70125), t106327, uint32_t(3)); }); });
if (less(get(get(K_50688, NM(171), SITE(70126)), NM(352), SITE(70127)), Value((-2.0)), 1)) {
for (Walk t106328(listed({Value((-1.6)), Value(0.8)})); t106328.next();) { Value a2_50696 = t106328.now();
(void)({ const Value t106329 = P14_50691; ({ const Value t106330[] = {a2_50696, Value((h4_50692 + 0.6)), Value(0.6), Value(1.5), ({ Value t106331 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t106331, (less(a2_50696, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t106329, NM(82), SITE(70128), t106330, uint32_t(6)); }); });
}
}
return undefined;
}
// sandstone 16464
Value w7489(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50828 = c[0]; Value X_50829 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t106823[] = {sd_50828, Value(1424.0), Value((num(X_50829) / 1800.0))}; call(G.noise_227, undefined, t106823, uint32_t(3)); })))));
}
// has 16831
Value w7536(const Call& c) { (void)c;   const Value k_51133 = c.fn->held_()[0];  Value R3_51139 = c[0]; 
return element(R3_51139, k_51133);
}
// r 17245
Value w7555(const Call& c) { (void)c;   const Value h4_51228 = c.fn->held_()[0];   
return h4_51228;
}
// function 20794
Value w7737(const Call& c) { (void)c;     Value q2_51988 = c[0]; Value e_51989 = c[1]; 
return add(q2_51988, element(e_51989, 1.0));
}
// good 21301
Value w7782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52127 = c[0]; Value v_52128 = c[1]; Value here3_52129 = c[2]; Value k_52130 = c[3]; 
if (truthy(({ const Value t109820 = ({ const Value t109819 = ({ const Value t109818 = ({ const Value t109817 = get(here3_52129, NM(99), SITE(72450)); truthy(t109817) ? t109817 : get(here3_52129, NM(453), SITE(72451)); }); truthy(t109818) ? t109818 : Value(equal(get(here3_52129, NM(412), SITE(72452)), TX(52))); }); truthy(t109819) ? t109819 : Value(((!equal(k_52130, TX(307)) && !equal(k_52130, TX(309))) && equal(get(here3_52129, NM(412), SITE(72453)), TX(175)))); }); truthy(t109820) ? t109820 : Value(((equal(k_52130, TX(307)) || equal(k_52130, TX(309))) && !truthy(get(get(self, NM(830), SITE(72454)), NM(1071), SITE(72455))))); }))) {
return Value(false);
}
for (Walk t109821(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t109821.next();) { Value a2_52131 = t109821.now();
{
Value c2_52132 = ({ const Value t109822 = get(get(self, NM(830), SITE(72456)), NM(80), SITE(72457)); ({ const Value t109823[] = {add(s2_52127, a2_52131)}; invoke(t109822, NM(53), SITE(72458), t109823, uint32_t(1)); }); });
if (truthy(({ const Value t109826 = ({ const Value t109824 = get(c2_52132, NM(99), SITE(72459)); truthy(t109824) ? t109824 : Value((equal(get(c2_52132, NM(412), SITE(72460)), TX(175)) && equal(k_52130, TX(311)))); }); truthy(t109826) ? t109826 : ({ const Value t109825 = get(c2_52132, NM(453), SITE(72461)); !truthy(t109825) ? t109825 : Value(equal(k_52130, TX(311))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// function 21602
Value w7821(const Call& c) { (void)c;   const Value T4_52310 = c.fn->held_()[0];  Value a2_52321 = c[0]; Value b_52322 = c[1]; 
return Value(({ double t110376 = f7818(a2_52321, T4_52310); (t110376 - f7818(b_52322, T4_52310)); }));
}
// m3 22559
Value w7913(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_52832 = c.fn->held_()[0]; const Value o_52822 = c.fn->held_()[1]; const Value h4_52834 = c.fn->held_()[2];  Value k_52841 = c[0]; 
return made(SHAPE(1343), {Value(({ double t111534 = (num(get(r_52832, NM(108), SITE(74215))) - num(k_52841)); Jmin(t111534, (num(({ const Value t111532 = self; ({ const Value t111533[] = {o_52822}; invoke(t111532, NM(108), SITE(74216), t111533, uint32_t(1)); }); })) - num(h4_52834))); })), Value(({ Value t111537 = add(get(r_52832, NM(108), SITE(74217)), k_52841); Jmax(num(t111537), num(add(({ const Value t111535 = self; ({ const Value t111536[] = {o_52822}; invoke(t111535, NM(108), SITE(74218), t111536, uint32_t(1)); }); }), h4_52834))); }))});
}
// smoke 24873
Value w8058(const Call& c) { Globals& G = *now_; (void)c;     Value t_53755 = c[0]; 
Value u_53756 = ({ const Value t114591[] = {t_53755, Value(6.5), Value(0.9)}; call(G.tog_857, undefined, t114591, uint32_t(3)); });
return made(SHAPE(608), {({ const Value t114592[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_53756}; call(G.mid2_858, undefined, t114592, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// knees 25028
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value t_53857 = c[0]; 
return made(SHAPE(1398), {Value((0.74 + (0.1 * num(({ const Value t114762[] = {Value((num(t_53857) * 2.4))}; call(G.sin2_846, undefined, t114762, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// swat 25036
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value t_53863 = c[0]; 
return made(SHAPE(1368), {listed({Value((0.3 + (0.16 * num(({ const Value t114770[] = {Value((num(t_53863) * 11.0))}; call(G.sin2_846, undefined, t114770, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t114771[] = {Value((num(t_53863) * 9.0))}; call(G.cos2_847, undefined, t114771, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t114772[] = {Value((num(t_53863) * 8.0))}; call(G.sin2_846, undefined, t114772, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t114773[] = {Value((num(t_53863) * 4.0))}; call(G.sin2_846, undefined, t114773, uint32_t(1)); })))), Value((0.05 * num(({ const Value t114774[] = {Value((num(t_53863) * 6.0))}; call(G.sin2_846, undefined, t114774, uint32_t(1)); }))))});
}
// weld 25058
Value w8160(const Call& c) { Globals& G = *now_; (void)c;     Value t_53880 = c[0]; 
return made(SHAPE(1374), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t114803[] = {Value((num(t_53880) * 21.0))}; call(G.sin2_846, undefined, t114803, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// knee 29022
Value w8230(const Call& c) { (void)c;     Value r_54172 = c[0]; Value k_54173 = c[1]; Value s2_54174 = c[2]; 
return (less(r_54172, k_54173, 2) ? r_54172 : add(k_54173, Value(((num(r_54172) - num(k_54173)) * num(s2_54174)))));
}
// constructor 29114
Value w8238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_54190 = c[0]; Value land_54191 = c[1]; 
(void)({ const Value t115308 = w_54190; set(self, NM(4), t115308, SITE(77944)); t115308; });
(void)({ const Value t115309 = land_54191; set(self, NM(78), t115309, SITE(77945)); t115309; });
(void)({ const bool t115310 = (equal(get(get(w_54190, NM(78), SITE(77946)), NM(49), SITE(77947)), TX(55)) && !truthy(get(w_54190, NM(92), SITE(77948)))); set(self, NM(325), Value(t115310), SITE(77949)); t115310; });
(void)({ const Value t115311 = listed({construct(global(NM(396), SITE(77950)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77951)), nullptr, uint32_t(0))}); set(self, NM(90), t115311, SITE(77952)); t115311; });
(void)({ const Value t115312 = listed({construct(global(NM(396), SITE(77953)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77954)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77955)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77956)), nullptr, uint32_t(0))}); set(self, NM(799), t115312, SITE(77957)); t115312; });
(void)({ const Value t115313 = (truthy(get(self, NM(325), SITE(77959))) ? construct(global(NM(454), SITE(77958)), nullptr, uint32_t(0)) : G.WHEELS_987); set(self, NM(1432), t115313, SITE(77960)); t115313; });
return self;
}
// function 29178
Value w8247(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_54236 = c.fn->held_()[0]; const Value n3_54235 = c.fn->held_()[1]; const double m3_54237 = num(c.fn->held_()[2]);  Value __54244 = c[0]; Value i_54245 = c[1]; 
return ({ const Value t115409 = self; ({ const Value t115410[] = {Value(f8246(i_54245, n3_54235, m3_54237)), side7_54236}; invoke(t115409, NM(2314), SITE(78039), t115410, uint32_t(2)); }); });
}
// function 29646
Value w8325(const Call& c) { (void)c;     Value u_54508 = c[0]; 
return Value((!equal(get(u_54508, NM(135), SITE(78466)), TX(638)) && !equal(get(u_54508, NM(135), SITE(78467)), TX(642))));
}
// function 29648
Value w8328(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_54511 = c.fn->held_()[0];  Value a2_54512 = c[0]; 
return ({ const Value t115980 = ({ const Value t115977 = ({ const Value t115974 = get(a2_54512, NM(431), SITE(78475)); !truthy(t115974) ? t115974 : Value(!truthy(get(a2_54512, NM(928), SITE(78476)))); }); !truthy(t115977) ? t115977 : Value(less(({ const Value t115975[] = {Value(({ Value t115976 = get(a2_54512, NM(7), SITE(78477)); (num(t115976) - num(get(q2_54511, NM(7), SITE(78478)))); }))}; call(G.abs5_1044, undefined, t115975, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t115980) ? t115980 : Value(less(({ const Value t115978[] = {Value(({ Value t115979 = get(a2_54512, NM(108), SITE(78479)); (num(t115979) - num(get(q2_54511, NM(108), SITE(78480)))); }))}; call(G.abs5_1044, undefined, t115978, uint32_t(1)); }), Value(0.5), 0)); });
}
// function 29787
Value w8341(const Call& c) { (void)c;   const Value busy3_54553 = c.fn->held_()[0]; const Value S37_54549 = c.fn->held_()[1]; const Value T4_54555 = c.fn->held_()[2];   
return ({ const Value t116205 = call(busy3_54553, undefined, nullptr, uint32_t(0)); truthy(t116205) ? t116205 : Value(less(get(S37_54549, NM(122), SITE(78680)), T4_54555, 1)); });
}
// put 30783
Value w8401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54805 = c[0]; Value U2_54806 = c[1]; Value go4_54807 = c[2]; Value v_54808 = c[3]; Value i_54809 = c[4]; Value things20_54810 = c[5]; Value dt_54811 = c[6]; 
double m3_54812 = (less(get(g_54805, NM(855), SITE(79630)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_54813 = made(SHAPE(1430), {get(g_54805, NM(77), SITE(79631)), get(g_54805, NM(854), SITE(79632)), get(g_54805, NM(602), SITE(79633)), ({ 0.0; undefined; }), get(g_54805, NM(58), SITE(79634)), ({ const Value t117264[] = {g_54805}; call(G.width_1013, undefined, t117264, uint32_t(1)); })});
(void)({ Value t117268 = get(g_54805, NM(58), SITE(79635)); Value t117269 = ({ 0.0; undefined; }); f756(o_54813, U2_54806, go4_54807, v_54808, t117268, t117269, ({ Value t117266; t117266 = ({ const Value t117267 = get(g_54805, NM(363), SITE(79636)); if (t117267.none()) goto L117265; get(t117267, NM(2518), SITE(79637)); }); L117265: t117266; })); });
Value b_54814 = ({ const Value t117270[] = {o_54813, get(i_54809, NM(77), SITE(79638))}; call(G.bodyOf2_1027, undefined, t117270, uint32_t(2)); });
for (Walk t117271(things20_54810); t117271.next();) { Value t_54815 = t117271.now();
for (Walk t117272((truthy(get(t_54815, NM(857), SITE(79639))) ? listed({Value(m3_54812), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t117272.next();) { Value e_54816 = t117272.now();
if ((f755(b_54814, get(t_54815, NM(82), SITE(79640)), e_54816, undefined) && !({ Value t117273 = get(g_54805, NM(82), SITE(79641)); f755(t117273, get(t_54815, NM(82), SITE(79642)), e_54816, undefined); }))) {
{
if (truthy(get(t_54815, NM(95), SITE(79643)))) {
(void)({ Value t117275; t117275 = ({ const Value t117276 = self; const Value t117277 = get(t117276, NM(2233), SITE(79644)); if (t117277.none()) goto L117274; ({ const Value t117278[] = {get(t_54815, NM(95), SITE(79645)), Value((30.0 - num(({ const Value t117279[] = {Value(({ Value t117280 = get(g_54805, NM(77), SITE(79646)); (num(t117280) - num(get(i_54809, NM(77), SITE(79647)))); })), get(g_54805, NM(854), SITE(79648))}; call(G.lat_1007, undefined, t117279, uint32_t(2)); })))), dt_54811, Value(true)}; call(t117277, t117276, t117278, uint32_t(4)); }); }); L117274: t117275; });
}
return Value(false);
}
}
}
}
(void)({ const Value t117281 = get(o_54813, NM(77), SITE(79649)); set(g_54805, NM(77), t117281, SITE(79650)); t117281; });
(void)({ const Value t117282 = get(o_54813, NM(853), SITE(79651)); set(g_54805, NM(854), t117282, SITE(79652)); t117282; });
(void)({ const Value t117283 = get(o_54813, NM(602), SITE(79653)); set(g_54805, NM(602), t117283, SITE(79654)); t117283; });
(void)({ const Value t117284 = g_54805; const Value t117286 = get(t117284, NM(544), SITE(79655)); const Value t117287 = add(t117286, go4_54807); set(t117284, NM(544), t117287, SITE(79656)); t117287; });
(void)({ const Value t117288 = b_54814; set(g_54805, NM(82), t117288, SITE(79657)); t117288; });
return Value(true);
}
// function 35800
static Sleeper g8516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55160 = c[0]; 
Value a2_55161 = ({ const Value t119043 = S37_55160; ({ const Value t119044[] = {({ const Value t119045 = S37_55160; ({ const Value t119046[] = {TX(689), TX(679), TX(718)}; invoke(t119045, NM(919), SITE(80965), t119046, uint32_t(3)); }); }), ({ const Value t119047 = S37_55160; ({ const Value t119048[] = {TX(12), TX(9)}; invoke(t119047, NM(919), SITE(80966), t119048, uint32_t(2)); }); })}; invoke(t119043, NM(920), SITE(80967), t119044, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119049 = a2_55161; ({ const Value t119050[] = {get(S37_55160, NM(7), SITE(80968)), get(S37_55160, NM(108), SITE(80969))}; invoke(t119049, NM(918), SITE(80970), t119050, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119051 = a2_55161; ({ const Value t119052[] = {TX(1217), Value(3.2)}; invoke(t119051, NM(922), SITE(80971), t119052, uint32_t(2)); }); })});
(void)({ const Value t119053 = a2_55161; ({ const Value t119054[] = {TX(1217), Value((-22.0))}; invoke(t119053, NM(967), SITE(80972), t119054, uint32_t(2)); }); });
(void)({ const Value t119055 = TX(1216); set(a2_55161, NM(458), t119055, SITE(80973)); t119055; });
(void)(co_await Each{({ const Value t119056 = a2_55161; ({ const Value t119057[] = {TX(629), Value(2.0)}; invoke(t119056, NM(922), SITE(80974), t119057, uint32_t(2)); }); })});
(void)({ const Value t119058 = a2_55161; ({ const Value t119059[] = {TX(1007), Value((-24.0))}; invoke(t119058, NM(967), SITE(80975), t119059, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119060 = a2_55161; ({ const Value t119061[] = {TX(1216), ({ const Value t119062 = S37_55160; ({ const Value t119063[] = {Value(20.0), Value(45.0)}; invoke(t119062, NM(115), SITE(80976), t119063, uint32_t(2)); }); })}; invoke(t119060, NM(922), SITE(80977), t119061, uint32_t(2)); }); })});
if (truthy(({ const Value t119064 = S37_55160; ({ const Value t119065[] = {Value(0.5)}; invoke(t119064, NM(221), SITE(80978), t119065, uint32_t(1)); }); }))) {
{
Value f3_55162 = ({ const Value t119066 = S37_55160; ({ const Value t119067[] = {TX(944)}; invoke(t119066, NM(920), SITE(80979), t119067, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119068 = f3_55162; ({ const Value t119069[] = {add(get(S37_55160, NM(7), SITE(80980)), Value(0.8)), get(S37_55160, NM(108), SITE(80981))}; invoke(t119068, NM(918), SITE(80982), t119069, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119070 = f3_55162; ({ const Value t119071[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t119070, NM(922), SITE(80983), t119071, uint32_t(3)); }); })});
(void)({ const Value t119072 = S37_55160; ({ const Value t119073[] = {TX(958), Value((-20.0)), f3_55162}; invoke(t119072, NM(902), SITE(80984), t119073, uint32_t(3)); }); });
(void)({ const Value t119074 = S37_55160; ({ const Value t119075[] = {({ const Value t119076 = f3_55162; ({ const Value t119077[] = {Value(0.0), made(SHAPE(191), {Value(true)})}; invoke(t119076, NM(924), SITE(80985), t119077, uint32_t(2)); }); })}; invoke(t119074, NM(317), SITE(80986), t119075, uint32_t(1)); }); });
(void)({ const double t119078 = 0.0; set(a2_55161, NM(458), Value(t119078), SITE(80987)); t119078; });
(void)(co_await Each{({ const Value t119079 = a2_55161; ({ const Value t119080[] = {TX(629), Value(2.0)}; invoke(t119079, NM(922), SITE(80988), t119080, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119081 = a2_55161; ({ const Value t119082[] = {TX(988), Value(2.0)}; invoke(t119081, NM(922), SITE(80989), t119082, uint32_t(2)); }); })});
}
}
(void)({ const double t119083 = 0.0; set(a2_55161, NM(458), Value(t119083), SITE(80990)); t119083; });
(void)({ const Value t119084 = TX(61); set(a2_55161, NM(113), t119084, SITE(80991)); t119084; });
(void)(co_await Each{({ const Value t119085 = a2_55161; ({ const Value t119086[] = {TX(730), Value(3.0)}; invoke(t119085, NM(922), SITE(80992), t119086, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119087 = a2_55161; invoke(t119087, NM(924), SITE(80993), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 37481
Value w8637(const Call& c) { (void)c;   const Value g_55537 = c.fn->held_()[0];   
return Value(f8635(g_55537));
}
// clear 37775
Value w8678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t121319(({ Arr* t121320 = array(1); spread(t121320, get(self, NM(2849), SITE(82791))); Value{t121320}; })); t121319.next();) { Value S37_55656 = t121319.now();
(void)({ const Value t121321 = self; ({ const Value t121322[] = {S37_55656}; invoke(t121321, NM(75), SITE(82792), t121322, uint32_t(1)); }); });
}
(void)({ const Value t121324 = ({ const Value t121323 = null; set(self, NM(419), t121323, SITE(82793)); t121323; }); set(self, NM(2852), t121324, SITE(82794)); t121324; });
(void)({ const Value t121325 = Value(array()); set(self, NM(12), t121325, SITE(82795)); t121325; });
(void)({ const Value t121326 = get(self, NM(2846), SITE(82796)); invoke(t121326, NM(178), SITE(82797), nullptr, uint32_t(0)); });
(void)({ const double t121327 = 0.0; set(get(self, NM(924), SITE(82798)), NM(54), Value(t121327), SITE(82799)); t121327; });
return undefined;
}
// function 38166
Value w8759(const Call& c) { (void)c;   const Value c2_55905 = c.fn->held_()[0]; const Value X_55907 = c.fn->held_()[1]; const Value Y_55908 = c.fn->held_()[2]; const Value x_55901 = c.fn->held_()[3]; const Value m3_55903 = c.fn->held_()[4]; const Value d_55906 = c.fn->held_()[5]; const Value y_55902 = c.fn->held_()[6];  const Value t121970 = listOf(c[0]); Value u_55931 = element(t121970, 0.0); Value v_55932 = element(t121970, 1.0); Value i_55933 = c[1]; 
return ({ const Value t121971 = c2_55905; const Value t121972 = element(t121971, (truthy(i_55933) ? TX(102) : TX(103))); ({ const Value t121973[] = {f8752(u_55931, x_55901, m3_55903, d_55906), Value(f8753(v_55932, y_55902, m3_55903))}; call(t121972, t121971, t121973, uint32_t(2)); }); });
}
// herd 39831
Value w8866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_56684 = c[0]; Value dt_56685 = c[1]; Value s2_56686 = c[2]; Value v_56687 = c[3]; Value len2_56688 = c[4]; Value cars6_56689 = c[5]; Value honk_56690 = c[6]; 
(void)({ const Value t123485 = g_56684; const Value t123487 = get(t123485, NM(122), SITE(84362)); const Value t123488 = add(t123487, dt_56685); set(t123485, NM(122), t123488, SITE(84363)); t123488; });
const Value t123489 = g_56684; needObject(t123489); Value K_56691 = get(t123489, NM(988), SITE(84364)); double d_56692 = ({ double t123491 = ({ Value t123490 = get(g_56684, NM(77), SITE(84365)); (num(t123490) - num(get(g_56684, NM(345), SITE(84366)))); }); (t123491 - num(add(s2_56686, Value((num(len2_56688) / 2.0))))); });
if ((((std::fabs(d_56692) < 60.0) && (std::fabs(num(v_56687)) < 4.0)) || less(get(g_56684, NM(122), SITE(84367)), Value(150.0), 1))) {
(void)({ const bool t123492 = true; set(g_56684, NM(1998), Value(t123492), SITE(84368)); t123492; });
}
if (truthy(({ const Value t123493 = honk_56690; !truthy(t123493) ? t123493 : Value((std::fabs((num(get(g_56684, NM(77), SITE(84369))) - num(s2_56686))) < 160.0)); }))) {
(void)({ const bool t123495 = ({ const bool t123494 = true; set(g_56684, NM(1022), Value(t123494), SITE(84370)); t123494; }); set(g_56684, NM(1998), Value(t123495), SITE(84371)); t123495; });
}
if (truthy(get(g_56684, NM(1998), SITE(84372)))) {
(void)({ const Value t123496 = g_56684; const Value t123498 = get(t123496, NM(1999), SITE(84373)); const Value t123499 = add(t123498, Value((num(dt_56685) * (truthy(({ const Value t123500 = get(g_56684, NM(1022), SITE(84375)); !truthy(t123500) ? t123500 : honk_56690; })) ? 3.0 : (truthy(get(g_56684, NM(1022), SITE(84374))) ? 1.6 : 1.0))))); set(t123496, NM(1999), t123499, SITE(84376)); t123499; });
}
Value soon2_56693 = Value(function(w8867, "soon2", 2, {s2_56686, v_56687, len2_56688, cars6_56689, self}, 2));
double left_56694 = 0.0; bool ours3_56695 = false; bool other2_56696 = false;
Value all6_56697 = get(g_56684, NM(183), SITE(84377));
for (Walk t123501(all6_56697); t123501.next();) { Value q2_56707 = t123501.now();
{
Value want_56708 = (equal(get(q2_56707, NM(1019), SITE(84383)), TX(6678)) ? get(q2_56707, NM(108), SITE(84378)) : ((equal(get(q2_56707, NM(1019), SITE(84381)), TX(2743)) || equal(get(q2_56707, NM(1019), SITE(84382)), TX(3235))) ? get(q2_56707, NM(924), SITE(84379)) : get(q2_56707, NM(882), SITE(84380)))); double lane3_56709 = (({ double t123505 = std::fabs(({ Value t123504 = get(q2_56707, NM(108), SITE(84385)); (num(t123504) - G.OURS2_1212); })); (t123505 < G.CLEAR_1215); }) ? 1.0 : (({ double t123503 = std::fabs(({ Value t123502 = get(q2_56707, NM(108), SITE(84384)); (num(t123502) - G.THEIRS_1213); })); (t123503 < G.CLEAR_1215); }) ? 2.0 : 0.0));
Value fast_56710 = Value(({ Value t123507 = get(K_56691, NM(111), SITE(84386)); (num(t123507) * (truthy(({ const bool t123506 = equal(get(q2_56707, NM(1019), SITE(84387)), TX(2743)); !t123506 ? Value(t123506) : get(g_56684, NM(1022), SITE(84388)); })) ? 2.1 : 1.0)); })); Value goal_56711 = want_56708;
if (((equal(get(q2_56707, NM(1019), SITE(84389)), TX(6678)) && ({ Value t123508 = get(g_56684, NM(122), SITE(84390)); less(t123508, get(q2_56707, NM(53), SITE(84391)), 1); })) && !truthy(get(g_56684, NM(1998), SITE(84392))))) {
(void)({ const Value t123509 = TX(1348); set(q2_56707, NM(1019), t123509, SITE(84393)); t123509; });
}
if ((equal(get(q2_56707, NM(1019), SITE(84394)), TX(1348)) && (std::fabs(({ Value t123510 = get(q2_56707, NM(108), SITE(84395)); (num(t123510) - num(get(q2_56707, NM(882), SITE(84396)))); })) < 0.15))) {
(void)({ const Value t123511 = TX(61); set(q2_56707, NM(1019), t123511, SITE(84397)); t123511; });
}
if (((({ Value t123512 = get(g_56684, NM(1999), SITE(84398)); less(t123512, get(q2_56707, NM(918), SITE(84399)), 1); }) && !equal(get(q2_56707, NM(1019), SITE(84400)), TX(3235))) && (!equal(get(q2_56707, NM(1019), SITE(84401)), TX(6678)) || less(get(g_56684, NM(100), SITE(84402)), Value(0.0), 0)))) {
(void)({ const Value t123513 = TX(2743); set(q2_56707, NM(1019), t123513, SITE(84403)); t123513; });
}
if ((equal(get(q2_56707, NM(1019), SITE(84404)), TX(2743)) && (std::fabs(({ Value t123514 = get(q2_56707, NM(108), SITE(84405)); (num(t123514) - num(get(q2_56707, NM(924), SITE(84406)))); })) < 0.2))) {
(void)({ const Value t123515 = TX(3235); set(q2_56707, NM(1019), t123515, SITE(84407)); t123515; });
}
Value a2_56712 = (({ double t123518 = std::fabs(({ Value t123517 = get(q2_56707, NM(108), SITE(84409)); (num(t123517) - G.OURS2_1212); })); (t123518 < (G.CLEAR_1215 + 1.2)); }) ? ({ const Value t123516[] = {get(q2_56707, NM(83), SITE(84408)), Value(true)}; call(soon2_56693, undefined, t123516, uint32_t(2)); }) : Value(99.0)); Value b_56713 = (({ double t123521 = std::fabs(({ Value t123520 = get(q2_56707, NM(108), SITE(84411)); (num(t123520) - G.THEIRS_1213); })); (t123521 < (G.CLEAR_1215 + 1.2)); }) ? ({ const Value t123519[] = {get(q2_56707, NM(83), SITE(84410)), Value(false)}; call(soon2_56693, undefined, t123519, uint32_t(2)); }) : Value(99.0));
(void)({ const double t123522 = 0.0; set(q2_56707, NM(2775), Value(t123522), SITE(84412)); t123522; });
if (truthy(({ const bool t123524 = (Jmin(num(a2_56712), num(b_56713)) < 2.4); !t123524 ? Value(t123524) : ({ const double t123523 = lane3_56709; truthy(t123523) ? Value(t123523) : get(q2_56707, NM(1017), SITE(84413)); }); }))) {
{
(void)({ const double t123525 = 1.0; set(q2_56707, NM(2775), Value(t123525), SITE(84414)); t123525; });
(void)(fast_56710 = get(K_56691, NM(336), SITE(84415)));
if (!truthy(get(q2_56707, NM(1017), SITE(84416)))) {
{
double T4_56718 = Jmin(num(a2_56712), num(b_56713));
(void)({ const Value t123530 = element(({ const Value t123528 = listed({Value((({ double t123526 = G.OURS2_1212; (t123526 - G.CLEAR_1215); }) - 0.6)), Value(G.MID_1216), Value((({ double t123527 = G.THEIRS_1213; (t123527 + G.CLEAR_1215); }) + 0.5))}); ({ const Value t123529[] = {Value(function(w8870, "", 2, {q2_56707, a2_56712, b_56713, K_56691, Value(T4_56718)}, 2))}; invoke(t123528, NM(67), SITE(84417), t123529, uint32_t(1)); }); }), 0.0); set(q2_56707, NM(504), t123530, SITE(84418)); t123530; });
}
}
(void)(goal_56711 = get(q2_56707, NM(504), SITE(84419)));
(void)({ const double t123531 = 1.6; set(q2_56707, NM(1017), Value(t123531), SITE(84420)); t123531; });
}
} else {
if (truthy(get(q2_56707, NM(1017), SITE(84421)))) {
(void)(goal_56711 = get(q2_56707, NM(108), SITE(84422)));
} else {
if (({ Value t123532 = goal_56711; !equal(t123532, get(q2_56707, NM(108), SITE(84423))); })) {
{
double into2_56723 = (({ Value t123533 = goal_56711; less(t123533, get(q2_56707, NM(108), SITE(84424)), 1); }) ? 1.0 : (-1.0)); double stop1_56724 = ({ double t123534 = G.OURS2_1212; (t123534 - (into2_56723 * (G.CLEAR_1215 + 0.4))); }); double stop2_56725 = ({ double t123535 = G.THEIRS_1213; (t123535 - (into2_56723 * (G.CLEAR_1215 + 0.1))); });
if (!truthy(lane3_56709)) {
{
if (((((((num(get(q2_56707, NM(108), SITE(84425))) - stop1_56724) * into2_56723) <= 0.05) && (((num(goal_56711) - stop1_56724) * into2_56723) > 0.0)) && (std::fabs((num(get(q2_56707, NM(108), SITE(84426))) - stop1_56724)) < 0.5)) && less(({ const Value t123536[] = {get(q2_56707, NM(83), SITE(84427)), Value(true)}; call(soon2_56693, undefined, t123536, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_56711 = get(q2_56707, NM(108), SITE(84428)));
}
if ((((into2_56723 < 0.0) && (std::fabs((num(get(q2_56707, NM(108), SITE(84429))) - stop2_56725)) < 0.5)) && less(({ const Value t123537[] = {get(q2_56707, NM(83), SITE(84430)), Value(false)}; call(soon2_56693, undefined, t123537, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_56711 = get(q2_56707, NM(108), SITE(84431)));
}
}
}
}
}
}
}
(void)({ const double t123539 = Jmax(0.0, (num(({ const Value t123538 = get(q2_56707, NM(1017), SITE(84432)); truthy(t123538) ? t123538 : Value(0.0); })) - num(dt_56685))); set(q2_56707, NM(1017), Value(t123539), SITE(84433)); t123539; });
double dz_56714 = ({ Value t123540 = goal_56711; (num(t123540) - num(get(q2_56707, NM(108), SITE(84434)))); }); double st4_56715 = Jmin(std::fabs(dz_56714), (({ Value t123541 = fast_56710; (num(t123541) * (truthy(get(q2_56707, NM(2775), SITE(84435))) ? 1.0 : 0.72)); }) * num(dt_56685)));
(void)({ const Value t123542 = q2_56707; const Value t123544 = get(t123542, NM(108), SITE(84436)); const Value t123545 = add(t123544, Value((Jsign(dz_56714) * st4_56715))); set(t123542, NM(108), t123545, SITE(84437)); t123545; });
bool on13_56716 = (st4_56715 > 0.00001);
if (on13_56716) {
{
double x_56726 = (truthy(get(q2_56707, NM(2775), SITE(84438))) ? (0.35 * st4_56715) : (0.9 * st4_56715));
(void)({ const Value t123546 = q2_56707; const Value t123548 = get(t123546, NM(83), SITE(84439)); const Value t123549 = add(t123548, Value((num(get(q2_56707, NM(114), SITE(84440))) * x_56726))); set(t123546, NM(83), t123549, SITE(84441)); t123549; });
(void)({ const Value t123550 = q2_56707; const Value t123552 = get(t123550, NM(235), SITE(84442)); const Value t123553 = add(t123552, Value((st4_56715 + x_56726))); set(t123550, NM(235), t123553, SITE(84443)); t123553; });
(void)({ const Value t123556 = ({ const Value t123555 = get(q2_56707, NM(2775), SITE(84444)); truthy(t123555) ? t123555 : ({ const Value t123554 = get(g_56684, NM(1022), SITE(84445)); !truthy(t123554) ? t123554 : get(K_56691, NM(1020), SITE(84446)); }); }); set(q2_56707, NM(336), t123556, SITE(84447)); t123556; });
}
}
(void)({ const double t123558 = (truthy(({ const bool t123557 = on13_56716; !t123557 ? Value(t123557) : dt_56685; })) ? (st4_56715 / num(dt_56685)) : 0.0); set(q2_56707, NM(167), Value(t123558), SITE(84448)); t123558; });
(void)({ const bool t123559 = on13_56716; set(q2_56707, NM(101), Value(t123559), SITE(84449)); t123559; });
(void)({ const double t123562 = (truthy(get(q2_56707, NM(2775), SITE(84452))) ? Jmin(1.0, num(({ Value t123560 = get(q2_56707, NM(635), SITE(84450)); add(t123560, Value((num(dt_56685) * 7.0))); }))) : Jmax(0.0, ({ Value t123561 = get(q2_56707, NM(635), SITE(84451)); (num(t123561) - (num(dt_56685) * 4.0)); }))); set(q2_56707, NM(635), Value(t123562), SITE(84453)); t123562; });
if (!equal(get(q2_56707, NM(1019), SITE(84454)), TX(3235))) {
(left_56694 = (left_56694 + 1.0));
}

if (f8871(G.OURS2_1212, q2_56707)) {
(void)(ours3_56695 = true);
}
if (f8871(G.THEIRS_1213, q2_56707)) {
(void)(other2_56696 = true);
}
}
}
if (truthy(get(g_56684, NM(1659), SITE(84455)))) {
{
Value m3_56728 = get(g_56684, NM(1659), SITE(84456)); double last4_56729 = (num(({ const Value t123563 = global(NM(14), SITE(84457)); ({ Arr* t123564 = array(1); spread(t123564, ({ const Value t123565 = all6_56697; ({ const Value t123566[] = {Value(function(w8872, "", 1, {}, 2))}; invoke(t123565, NM(16), SITE(84458), t123566, uint32_t(1)); }); })); const Value t123564r = invoke(t123563, NM(287), SITE(84459), t123564->a, uint32_t(t123564->n)); keep(t123564); t123564r; }); })) - 1.6); Value z_56730 = (truthy(get(g_56684, NM(1998), SITE(84464))) ? ({ const Value t123567[] = {Value((num(({ const Value t123568 = global(NM(14), SITE(84460)); ({ Arr* t123569 = array(1); spread(t123569, ({ const Value t123570 = all6_56697; ({ const Value t123571[] = {Value(function(w8873, "", 1, {}, 2))}; invoke(t123570, NM(16), SITE(84461), t123571, uint32_t(1)); }); })); const Value t123569r = invoke(t123568, NM(287), SITE(84462), t123569->a, uint32_t(t123569->n)); keep(t123569); t123569r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_222, undefined, t123567, uint32_t(3)); }) : get(m3_56728, NM(108), SITE(84463))); Value zz_56731 = ((({ double t123572 = std::fabs((num(z_56730) - G.OURS2_1212)); (t123572 < G.CLEAR_1215); }) && less(({ const Value t123573[] = {Value(last4_56729), Value(true)}; call(soon2_56693, undefined, t123573, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_56730); Value dz_56732 = ({ const Value t123574[] = {Value((num(zz_56731) - num(get(m3_56728, NM(108), SITE(84465))))), Value(((-3.0) * num(dt_56685))), Value((3.0 * num(dt_56685)))}; call(G.clamp4_222, undefined, t123574, uint32_t(3)); }); Value dx_56733 = ({ const Value t123575[] = {Value((last4_56729 - num(get(m3_56728, NM(83), SITE(84466))))), Value(((-1.4) * num(dt_56685))), Value((1.4 * num(dt_56685)))}; call(G.clamp4_222, undefined, t123575, uint32_t(3)); });
(void)({ const Value t123576 = m3_56728; const Value t123578 = get(t123576, NM(108), SITE(84467)); const Value t123579 = add(t123578, dz_56732); set(t123576, NM(108), t123579, SITE(84468)); t123579; });
(void)({ const Value t123580 = m3_56728; const Value t123582 = get(t123580, NM(83), SITE(84469)); const Value t123583 = add(t123582, dx_56733); set(t123580, NM(83), t123583, SITE(84470)); t123583; });
(void)({ const Value t123584 = m3_56728; const Value t123586 = get(t123584, NM(235), SITE(84471)); const Value t123587 = add(t123586, Value((std::fabs(num(dz_56732)) + std::fabs(num(dx_56733))))); set(t123584, NM(235), t123587, SITE(84472)); t123587; });
(void)({ const bool t123588 = ((std::fabs(num(dz_56732)) + std::fabs(num(dx_56733))) > (0.2 * num(dt_56685))); set(m3_56728, NM(101), Value(t123588), SITE(84473)); t123588; });
if ((std::fabs(({ Value t123589 = get(m3_56728, NM(108), SITE(84474)); (num(t123589) - G.OURS2_1212); })) < 1.8)) {
(void)(ours3_56695 = true);
}
}
}
(void)({ const double t123590 = left_56694; set(g_56684, NM(12), Value(t123590), SITE(84475)); t123590; });
(void)({ const bool t123591 = ours3_56695; set(g_56684, NM(105), Value(t123591), SITE(84476)); t123591; });
(void)({ const bool t123592 = other2_56696; set(g_56684, NM(1594), Value(t123592), SITE(84477)); t123592; });
if (!truthy(left_56694)) {
(void)({ const bool t123593 = true; set(g_56684, NM(470), Value(t123593), SITE(84478)); t123593; });
}
return undefined;
}
// kindsOf 40059
Value w8881(const Call& c) { Globals& G = *now_; (void)c;     Value i_56757 = c[0]; 
return ({ const Value t123663 = G.kinds3_1223; const Value t123664 = i_56757; Value t123662 = element(t123663, t123664); if (t123662.none()) { t123662 = ({ const Value t123665 = global(NM(50), SITE(84573)); ({ const Value t123666[] = {({ const Value t123672 = ({ const Value t123670 = ({ const Value t123668 = ({ const Value t123667 = element(G.KIND9_1222, i_56757); truthy(t123667) ? t123667 : TX(2); }); ({ const Value t123669[] = {regex(TX(1388), "")}; invoke(t123668, NM(20), SITE(84574), t123669, uint32_t(1)); }); }); ({ const Value t123671[] = {global(NM(501), SITE(84575))}; invoke(t123670, NM(52), SITE(84576), t123671, uint32_t(1)); }); }); ({ const Value t123673[] = {Value(function(w8882, "", 1, {i_56757}, 2))}; invoke(t123672, NM(16), SITE(84577), t123673, uint32_t(1)); }); })}; invoke(t123665, NM(1082), SITE(84578), t123666, uint32_t(1)); }); }); put(t123663, t123664, t123662); } t123662; });
}
// lying 46187
Value w9071(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_1505;
}
// pegboard 46192
Value w9076(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_1531;
}
// bumps 46668
Value w9189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57707 = c[0]; Value b_57708 = c[1]; 
Value out10_57709 = Value(array());
{ Box* j_57710 = box(({ const Value t125504[] = {Value((num(a2_57707) / G.CELL7_1340))}; call(G.floor4_1344, undefined, t125504, uint32_t(1)); }));
for (bool t125503 = false;; t125503 = true) { if (t125503) { j_57710 = box(j_57710->v); (j_57710->v = Value((num(j_57710->v) + 1.0)));
 } if (!less(Value(({ Value t125505 = j_57710->v; (num(t125505) * G.CELL7_1340); })), b_57708, 0)) break;
for (Walk t125506(({ const Value t125507 = self; ({ const Value t125508[] = {get(self, NM(799), SITE(85438)), j_57710->v, Value(function(w9190, "", 0, {Value(reinterpret_cast<uint64_t>(j_57710), 0), self}, 2)), Value(200.0)}; invoke(t125507, NM(638), SITE(85439), t125508, uint32_t(4)); }); })); t125506.next();) { Value s2_57718 = t125506.now();
if (((less(s2_57718, a2_57707, 3) && less(s2_57718, b_57708, 0)) && (!truthy(lengthOf(out10_57709, SITE(85440))) || ((num(s2_57718) - num(({ const Value t125509 = out10_57709; ({ const Value t125510[] = {Value((-1.0))}; invoke(t125509, NM(53), SITE(85441), t125510, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t125511 = out10_57709; ({ const Value t125512[] = {s2_57718}; invoke(t125511, NM(2), SITE(85442), t125512, uint32_t(1)); }); });
}
}
} }
return out10_57709;
}
// function 48679
Value w9308(const Call& c) { (void)c;     Value e_58546 = c[0]; 
return Value(less(element(e_58546, 1.0), Value(0.0), 1));
}
// garment 49347
Value w9361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58811 = c[0]; Value P14_58812 = c[1]; Value k_58813 = c[2]; Value t127986 = c[3]; if (t127986.undef()) t127986 = Value(0.0); Value f3_58814 = t127986; Value t127987 = c[4]; if (t127987.undef()) t127987 = Value(0.0); Value g_58815 = t127987; 
(void)({ const Value t127989 = ({ const Value t127988[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_58813)}; call(P14_58812, undefined, t127988, uint32_t(1)); }); set(c2_58811, NM(25), t127989, SITE(87146)); t127989; });
(void)({ const Value t127990 = c2_58811; invoke(t127990, NM(159), SITE(87147), nullptr, uint32_t(0)); });
if ((equal(k_58813, Value(0.0)) || equal(k_58813, Value(4.0)))) {
{
double W8_58816 = (truthy(k_58813) ? 0.35 : 0.8); double H6_58817 = (truthy(k_58813) ? 0.9 : 1.3);
(void)({ const Value t127991 = c2_58811; ({ const Value t127992[] = {Value((-W8_58816)), Value(0.0)}; invoke(t127991, NM(166), SITE(87148), t127992, uint32_t(2)); }); });
(void)({ const Value t127993 = c2_58811; ({ const Value t127994[] = {Value(0.0), Value((0.06 * num(g_58815))), Value(W8_58816), Value(0.0)}; invoke(t127993, NM(212), SITE(87149), t127994, uint32_t(4)); }); });
(void)({ const Value t127995 = c2_58811; ({ const Value t127996[] = {Value((W8_58816 + (0.25 * num(f3_58814)))), Value(((-H6_58817) * 0.5)), Value((W8_58816 + (0.3 * num(g_58815)))), Value((-H6_58817))}; invoke(t127995, NM(212), SITE(87150), t127996, uint32_t(4)); }); });
(void)({ const Value t127997 = c2_58811; ({ const Value t127998[] = {Value(0.0), Value(((-H6_58817) + (0.2 * num(f3_58814)))), Value(((-W8_58816) + (0.3 * num(g_58815)))), Value(((-H6_58817) + (0.1 * num(f3_58814))))}; invoke(t127997, NM(212), SITE(87151), t127998, uint32_t(4)); }); });
(void)({ const Value t127999 = c2_58811; ({ const Value t128000[] = {Value(((-W8_58816) + (0.25 * num(f3_58814)))), Value(((-H6_58817) * 0.5)), Value((-W8_58816)), Value(0.0)}; invoke(t127999, NM(212), SITE(87152), t128000, uint32_t(4)); }); });
}
} else {
if (equal(k_58813, Value(1.0))) {
{
(void)({ const Value t128001 = c2_58811; ({ const Value t128002[] = {Value((-0.24)), Value(0.0)}; invoke(t128001, NM(166), SITE(87153), t128002, uint32_t(2)); }); });
(void)({ const Value t128003 = c2_58811; ({ const Value t128004[] = {Value(0.24), Value(0.0)}; invoke(t128003, NM(165), SITE(87154), t128004, uint32_t(2)); }); });
(void)({ const Value t128005 = c2_58811; ({ const Value t128006[] = {Value((0.62 + (0.1 * num(g_58815)))), Value(((-0.3) + (0.25 * num(f3_58814))))}; invoke(t128005, NM(165), SITE(87155), t128006, uint32_t(2)); }); });
(void)({ const Value t128007 = c2_58811; ({ const Value t128008[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_58814))))}; invoke(t128007, NM(165), SITE(87156), t128008, uint32_t(2)); }); });
(void)({ const Value t128009 = c2_58811; ({ const Value t128010[] = {Value(0.26), Value((-0.24))}; invoke(t128009, NM(165), SITE(87157), t128010, uint32_t(2)); }); });
(void)({ const Value t128011 = c2_58811; ({ const Value t128012[] = {Value((0.3 + (0.1 * num(f3_58814)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_58814)))), Value((-0.78))}; invoke(t128011, NM(212), SITE(87158), t128012, uint32_t(4)); }); });
(void)({ const Value t128013 = c2_58811; ({ const Value t128014[] = {Value(((-0.24) + (0.2 * num(f3_58814)))), Value((-0.76))}; invoke(t128013, NM(165), SITE(87159), t128014, uint32_t(2)); }); });
(void)({ const Value t128015 = c2_58811; ({ const Value t128016[] = {Value(((-0.28) + (0.1 * num(f3_58814)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t128015, NM(212), SITE(87160), t128016, uint32_t(4)); }); });
(void)({ const Value t128017 = c2_58811; ({ const Value t128018[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_58814))))}; invoke(t128017, NM(165), SITE(87161), t128018, uint32_t(2)); }); });
(void)({ const Value t128019 = c2_58811; ({ const Value t128020[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_58814))))}; invoke(t128019, NM(165), SITE(87162), t128020, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t128021 = c2_58811; ({ const Value t128022[] = {Value((-0.22)), Value(0.0)}; invoke(t128021, NM(166), SITE(87163), t128022, uint32_t(2)); }); });
(void)({ const Value t128023 = c2_58811; ({ const Value t128024[] = {Value(0.22), Value(0.0)}; invoke(t128023, NM(165), SITE(87164), t128024, uint32_t(2)); }); });
(void)({ const Value t128025 = c2_58811; ({ const Value t128026[] = {Value((0.3 + (0.15 * num(f3_58814)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_58814)))), Value((-1.02))}; invoke(t128025, NM(212), SITE(87165), t128026, uint32_t(4)); }); });
(void)({ const Value t128027 = c2_58811; ({ const Value t128028[] = {Value((0.07 + (0.35 * num(f3_58814)))), Value((-1.02))}; invoke(t128027, NM(165), SITE(87166), t128028, uint32_t(2)); }); });
(void)({ const Value t128029 = c2_58811; ({ const Value t128030[] = {Value(0.0), Value((-0.34))}; invoke(t128029, NM(165), SITE(87167), t128030, uint32_t(2)); }); });
(void)({ const Value t128031 = c2_58811; ({ const Value t128032[] = {Value(((-0.09) + (0.35 * num(g_58815)))), Value((-1.0))}; invoke(t128031, NM(165), SITE(87168), t128032, uint32_t(2)); }); });
(void)({ const Value t128033 = c2_58811; ({ const Value t128034[] = {Value(((-0.26) + (0.35 * num(g_58815)))), Value((-0.98))}; invoke(t128033, NM(165), SITE(87169), t128034, uint32_t(2)); }); });
(void)({ const Value t128035 = c2_58811; ({ const Value t128036[] = {Value(((-0.26) + (0.1 * num(g_58815)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t128035, NM(212), SITE(87170), t128036, uint32_t(4)); }); });
}
}
}
(void)({ const Value t128037 = c2_58811; invoke(t128037, NM(164), SITE(87171), nullptr, uint32_t(0)); });
(void)({ const Value t128038 = c2_58811; invoke(t128038, NM(161), SITE(87172), nullptr, uint32_t(0)); });
(void)({ const Value t128039 = c2_58811; invoke(t128039, NM(163), SITE(87173), nullptr, uint32_t(0)); });
return undefined;
}
// hitch 49978
Value w9407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59049 = c[0]; Value out10_59050 = c[1]; 
const Value t128935 = K_59049; needObject(t128935); Value here3_59051 = get(t128935, NM(120), SITE(87863));
if (truthy(({ const bool t128936 = !less(get(here3_59051, NM(2896), SITE(87864)), Value(1.4), 1); t128936 ? Value(t128936) : get(K_59049, NM(414), SITE(87865)); }))) {
return undefined;
}
double G16_59052 = 5200.0; Value S37_59053 = get(get(self, NM(4), SITE(87866)), NM(106), SITE(87867));
{ Box* i_59054 = box(Value(std::floor(((num(get(K_59049, NM(117), SITE(87868))) - 5.0) / G16_59052))));
for (bool t128937 = false;; t128937 = true) { if (t128937) { i_59054 = box(i_59054->v); (i_59054->v = Value((num(i_59054->v) + 1.0)));
 } if (!({ Value t128938 = i_59054->v; less(t128938, Value(std::floor((num(add(get(K_59049, NM(118), SITE(87869)), Value(5.0))) / G16_59052))), 2); })) break;
{
double X_59055 = (num(({ Value t128940 = add(i_59054->v, Value(0.2)); add(t128940, Value((0.6 * num(({ const Value t128939[] = {S37_59053, Value(1340.0), i_59054->v}; call(G.hash_226, undefined, t128939, uint32_t(3)); }))))); })) * G16_59052);
if (((((X_59055 < (num(get(K_59049, NM(117), SITE(87870))) - 3.0)) || less(Value(X_59055), add(get(K_59049, NM(118), SITE(87871)), Value(3.0)), 1)) || less(({ const Value t128941[] = {S37_59053, Value(1341.0), i_59054->v}; call(G.hash_226, undefined, t128941, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t128942 = K_59049; ({ const Value t128943[] = {Value(X_59055), Value(40.0)}; invoke(t128942, NM(305), SITE(87872), t128943, uint32_t(2)); }); })))) {
continue;
}
Value z_59056 = add(get(K_59049, NM(1473), SITE(87873)), Value(1.6));
(void)({ const Value t128944 = out10_59050; ({ const Value t128945[] = {listed({z_59056, Value(function(w9408, "", 0, {K_59049, z_59056, here3_59051, Value(X_59055), S37_59053, Value(reinterpret_cast<uint64_t>(i_59054), 0), self}, 2))})}; invoke(t128944, NM(2), SITE(87874), t128945, uint32_t(1)); }); });
}
} }
return undefined;
}
// spanner 51566
Value w9543(const Call& c) { (void)c;     Value p_60249 = c[0]; Value L3_60250 = c[1]; Value t131209 = c[2]; if (t131209.undef()) t131209 = TX(4044); Value c2_60251 = t131209; 
(void)({ const Value t131210 = p_60249; ({ const Value t131211[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L3_60250) - 0.02))})}), c2_60251, Value(0.016)}; invoke(t131210, NM(183), SITE(89640), t131211, uint32_t(3)); }); });
(void)({ const Value t131212 = p_60249; ({ const Value t131213[] = {Value(0.0), Value((num(L3_60250) - 0.012)), Value(0.02), Value(0.0), c2_60251, Value(0.012)}; invoke(t131212, NM(112), SITE(89641), t131213, uint32_t(6)); }); });
(void)({ const Value t131214 = p_60249; ({ const Value t131215[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_60251, Value(0.013)}; invoke(t131214, NM(175), SITE(89642), t131215, uint32_t(7)); }); });
return undefined;
}
// brick 51875
Value w9590(const Call& c) { (void)c;     Value p_60399 = c[0]; Value t131718 = c[1]; if (t131718.undef()) t131718 = TX(3778); Value c2_60400 = t131718; 
(void)({ const Value t131719 = p_60399; ({ const Value t131720[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_60400}; invoke(t131719, NM(126), SITE(89926), t131720, uint32_t(5)); }); });
(void)({ const Value t131721 = p_60399; ({ const Value t131722[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5404), Value(0.008)}; invoke(t131721, NM(183), SITE(89927), t131722, uint32_t(3)); }); });
return undefined;
}
// function 54506
Value w9748(const Call& c) { (void)c;     Value i_61048 = c[0]; 
return Value(equal(get(i_61048, NM(85), SITE(90771)), TX(181)));
}
// over5 60150
Value w9884(const Call& c) { (void)c;     Value first3_61996 = c[0]; 
return Value(function(w9885, "", 9, {first3_61996}, 2));
}
// rider3 60223
Value w9900(const Call& c) { Globals& G = *now_; (void)c;     Value K_62071 = c[0]; Value x_62072 = c[1]; Value y_62073 = c[2]; Value h4_62074 = c[3]; Value lean5_62075 = c[4]; Value col_62076 = c[5]; Value board9_62077 = c[6]; 
const Value t135458 = K_62071; needObject(t135458); Value c2_62078 = get(t135458, NM(128), SITE(92257));
(void)({ const Value t135459 = c2_62078; invoke(t135459, NM(31), SITE(92258), nullptr, uint32_t(0)); });
(void)({ const Value t135460 = c2_62078; ({ const Value t135461[] = {x_62072, y_62073}; invoke(t135460, NM(180), SITE(92259), t135461, uint32_t(2)); }); });
(void)({ const Value t135462 = c2_62078; ({ const Value t135463[] = {Value((num(lean5_62075) * 0.34))}; invoke(t135462, NM(556), SITE(92260), t135463, uint32_t(1)); }); });
(void)({ const Value t135466 = ({ const Value t135464 = K_62071; ({ const Value t135465[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t135464, NM(233), SITE(92261), t135465, uint32_t(2)); }); }); set(c2_62078, NM(158), t135466, SITE(92262)); t135466; });
(void)({ const double t135467 = Jmax(0.8, (num(h4_62074) * 0.055)); set(c2_62078, NM(162), Value(t135467), SITE(92263)); t135467; });
(void)({ const Value t135468 = c2_62078; invoke(t135468, NM(159), SITE(92264), nullptr, uint32_t(0)); });
if (truthy(board9_62077)) {
{
(void)({ const Value t135469 = c2_62078; ({ const Value t135470[] = {Value(((-num(h4_62074)) * 0.42)), Value(0.0)}; invoke(t135469, NM(166), SITE(92265), t135470, uint32_t(2)); }); });
(void)({ const Value t135471 = c2_62078; ({ const Value t135472[] = {Value((num(h4_62074) * 0.42)), Value(0.0)}; invoke(t135471, NM(165), SITE(92266), t135472, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t135473 = c2_62078; ({ const Value t135474[] = {Value(((-num(h4_62074)) * 0.46)), Value(((-num(h4_62074)) * 0.02))}; invoke(t135473, NM(166), SITE(92267), t135474, uint32_t(2)); }); });
(void)({ const Value t135475 = c2_62078; ({ const Value t135476[] = {Value((num(h4_62074) * 0.5)), Value(((-num(h4_62074)) * 0.02))}; invoke(t135475, NM(165), SITE(92268), t135476, uint32_t(2)); }); });
(void)({ const Value t135477 = c2_62078; ({ const Value t135478[] = {Value(((-num(h4_62074)) * 0.34)), Value((num(h4_62074) * 0.05))}; invoke(t135477, NM(166), SITE(92269), t135478, uint32_t(2)); }); });
(void)({ const Value t135479 = c2_62078; ({ const Value t135480[] = {Value((num(h4_62074) * 0.56)), Value((num(h4_62074) * 0.05))}; invoke(t135479, NM(165), SITE(92270), t135480, uint32_t(2)); }); });
}
}
(void)({ const Value t135481 = c2_62078; invoke(t135481, NM(163), SITE(92271), nullptr, uint32_t(0)); });
(void)({ const Value t135486 = ({ const Value t135482 = K_62071; ({ const Value t135483[] = {({ const Value t135484 = get(K_62071, NM(171), SITE(92272)); ({ const Value t135485[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t135484, NM(267), SITE(92273), t135485, uint32_t(1)); }); })}; invoke(t135482, NM(233), SITE(92274), t135483, uint32_t(1)); }); }); set(c2_62078, NM(25), t135486, SITE(92275)); t135486; });
(void)({ const Value t135487 = c2_62078; ({ const Value t135488[] = {Value(((-num(h4_62074)) * 0.1)), Value(((-num(h4_62074)) * 0.45)), Value((num(h4_62074) * 0.2)), Value((num(h4_62074) * 0.45))}; invoke(t135487, NM(44), SITE(92276), t135488, uint32_t(4)); }); });
(void)({ const Value t135489 = col_62076; set(c2_62078, NM(25), t135489, SITE(92277)); t135489; });
(void)({ const Value t135490 = c2_62078; invoke(t135490, NM(159), SITE(92278), nullptr, uint32_t(0)); });
(void)({ const Value t135491 = c2_62078; ({ const Value t135492[] = {Value(0.0), Value(((-num(h4_62074)) * 0.6)), Value((num(h4_62074) * 0.15)), Value((num(h4_62074) * 0.23)), Value((num(lean5_62075) * 0.3)), Value(0.0), Value(G.TAU7_392)}; invoke(t135491, NM(160), SITE(92279), t135492, uint32_t(7)); }); });
(void)({ const Value t135493 = c2_62078; invoke(t135493, NM(161), SITE(92280), nullptr, uint32_t(0)); });
(void)({ const Value t135494 = c2_62078; invoke(t135494, NM(159), SITE(92281), nullptr, uint32_t(0)); });
(void)({ const Value t135495 = c2_62078; ({ const Value t135496[] = {Value(((num(h4_62074) * 0.03) * num(lean5_62075))), Value(((-num(h4_62074)) * 0.9)), Value((num(h4_62074) * 0.1)), Value(0.0), Value(G.TAU7_392)}; invoke(t135495, NM(175), SITE(92282), t135496, uint32_t(5)); }); });
(void)({ const Value t135502 = ({ const Value t135497 = K_62071; ({ const Value t135498[] = {({ const Value t135499 = get(K_62071, NM(171), SITE(92283)); ({ const Value t135500[] = {({ Value t135501 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t135501, double(i32(Jmod((num(h4_62074) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t135499, NM(267), SITE(92284), t135500, uint32_t(1)); }); })}; invoke(t135497, NM(233), SITE(92285), t135498, uint32_t(1)); }); }); set(c2_62078, NM(25), t135502, SITE(92286)); t135502; });
(void)({ const Value t135503 = c2_62078; invoke(t135503, NM(161), SITE(92287), nullptr, uint32_t(0)); });
(void)({ const Value t135504 = c2_62078; invoke(t135504, NM(38), SITE(92288), nullptr, uint32_t(0)); });
return undefined;
}
// ashore 60864
Value w9973(const Call& c) { (void)c;     Value f3_62420 = c[0]; 
return ({ const Value t136257 = global(NM(50), SITE(92748)); ({ const Value t136258[] = {Value(function(w9974, "", 3, {f3_62420}, 2)), made(SHAPE(845), {f3_62420})}; invoke(t136257, NM(427), SITE(92749), t136258, uint32_t(2)); }); });
}
// tube3 62126
Value w10105(const Call& c) { Globals& G = *now_; (void)c;     Value K_62921 = c[0]; Value P14_62922 = c[1]; Value l_62923 = c[2]; Value col_62924 = c[3]; Value t137283 = c[4]; if (t137283.undef()) t137283 = Value(1.3); Value w_62925 = t137283; Value t137284 = c[5]; if (t137284.undef()) t137284 = Value(1.0); Value on13_62926 = t137284; 
double n3_62927 = (num(get(get(K_62921, NM(171), SITE(93393)), NM(203), SITE(93394))) * num(on13_62926)); Value b_62928 = ({ const Value t137285[] = {Value(n3_62927), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t137285, uint32_t(3)); });
if ((n3_62927 > 0.02)) {
(void)({ const Value t137286 = P14_62922; ({ const Value t137287[] = {l_62923, ({ const Value t137288 = K_62921; ({ const Value t137289[] = {col_62924, Value((0.26 * n3_62927))}; invoke(t137288, NM(233), SITE(93395), t137289, uint32_t(2)); }); }), Value((num(w_62925) * 3.4))}; invoke(t137286, NM(246), SITE(93396), t137287, uint32_t(3)); }); });
}
(void)({ const Value t137290 = P14_62922; ({ const Value t137291[] = {l_62923, ({ const Value t137292 = K_62921; ({ const Value t137293[] = {({ const Value t137294 = K_62921; ({ const Value t137295[] = {({ const Value t137296 = K_62921; ({ const Value t137297[] = {({ const Value t137298 = get(K_62921, NM(171), SITE(93397)); ({ const Value t137299[] = {col_62924}; invoke(t137298, NM(267), SITE(93398), t137299, uint32_t(1)); }); }), get(get(K_62921, NM(171), SITE(93399)), NM(78), SITE(93400)), Value(0.28)}; invoke(t137296, NM(234), SITE(93401), t137297, uint32_t(3)); }); }), ({ const Value t137300 = K_62921; ({ const Value t137301[] = {col_62924, G.WHITE9_1885, Value(0.35)}; invoke(t137300, NM(234), SITE(93402), t137301, uint32_t(3)); }); }), b_62928}; invoke(t137294, NM(234), SITE(93403), t137295, uint32_t(3)); }); }), Value((1.0 - ((num(b_62928) * 0.65) * (1.0 - n3_62927))))}; invoke(t137292, NM(233), SITE(93404), t137293, uint32_t(2)); }); }), w_62925}; invoke(t137290, NM(246), SITE(93405), t137291, uint32_t(3)); }); });
return undefined;
}
// function 62152
Value w10109(const Call& c) { (void)c;   const Value f3_62946 = c.fn->held_()[0];  Value __62947 = c[0]; Value i_62948 = c[1]; 
return ({ const Value t137347[] = {add(i_62948, Value(1.0))}; call(f3_62946, undefined, t137347, uint32_t(1)); });
}
// cars 62640
Value w10139(const Call& c) { (void)c;     Value K_63070 = c[0]; Value i_63071 = c[1]; Value z_63072 = c[2]; Value list5_63073 = c[3]; 
for (Walk t137505(list5_63073); t137505.next();) { const Value t137506 = listOf(t137505.now()); Value x_63074 = element(t137506, 0.0); Value k_63075 = element(t137506, 1.0); Value col_63076 = element(t137506, 2.0); Value dir_63077 = element(t137506, 3.0);
(void)({ const Value t137507 = K_63070; ({ const Value t137508[] = {made(SHAPE(434), {k_63075, add(get(i_63071, NM(77), SITE(93478)), x_63074), ({ const Value t137509 = dir_63077; truthy(t137509) ? t137509 : Value(1.0); }), Value(0.0), Value(5.0), col_63076, Value(0.0), Value(1.0), Value(true)}), z_63072, Value(function(w10140, "", 1, {K_63070, z_63072}, 2))}; invoke(t137507, NM(1476), SITE(93479), t137508, uint32_t(3)); }); });
}
return undefined;
}
// highland 63880
Value w10265(const Call& c) { Globals& G = *now_; (void)c;     Value X_63838 = c[0]; Value z_63839 = c[1]; Value base10_63840 = c[2]; Value k_63841 = c[3]; Value sd_63842 = c[4]; 
double off3_63843 = Jmax(0.0, (num(z_63839) - 36.0)); Value R3_63844 = ({ const Value t139896[] = {sd_63842, add(Value(1430.0), k_63841), Value((num(X_63838) / ((num(z_63839) * 0.9) + 320.0)))}; call(G.noise_227, undefined, t139896, uint32_t(3)); }); Value q2_63845 = ({ const Value t139897[] = {sd_63842, add(Value(1440.0), k_63841), Value((num(X_63838) / ((num(z_63839) * 0.2) + 60.0)))}; call(G.noise_227, undefined, t139897, uint32_t(3)); });
if (less(z_63839, Value(1200.0), 0)) {
return Value(({ Value t139900 = ({ Value t139898 = add(base10_63840, Value((off3_63843 * (0.03 + (0.06 * num(R3_63844)))))); add(t139898, Value(((1.0 + (off3_63843 * 0.01)) * num(q2_63845)))); }); (num(t139900) - (2.0 * num(({ const Value t139899[] = {Value(off3_63843), Value(0.0), Value(30.0)}; call(G.ease_225, undefined, t139899, uint32_t(3)); })))); }));
}
return ({ Value t139901 = add(base10_63840, Value((less(z_63839, Value(2500.0), 0) ? (120.0 + (90.0 * num(R3_63844))) : (less(z_63839, Value(5000.0), 0) ? (270.0 + (170.0 * num(R3_63844))) : (420.0 + (330.0 * num(R3_63844))))))); add(t139901, Value((16.0 * num(q2_63845)))); });
}
// species 65587
Value w10368(const Call& c) { (void)c;     Value r_64168 = c[0]; Value d_64169 = c[1]; Value H6_64170 = c[2]; 
return (less(H6_64170, Value(1990.0), 0) ? listed({TX(1829), Value(0.5), Value(1.4)}) : (less(r_64168, Value(0.34), 0) ? listed({TX(7744), Value(11.0), Value(24.0)}) : (less(r_64168, Value(0.62), 0) ? listed({TX(7718), Value(3.0), Value(6.4)}) : (less(r_64168, Value(0.8), 0) ? listed({TX(109), Value(2.4), Value(5.4)}) : (less(r_64168, Value(0.92), 0) ? listed({TX(1829), Value(0.4), Value(1.0)}) : listed({TX(110), Value(0.5), Value(1.6)}))))));
}
// h0 66153
double f10432(double k_64550, double on13_64545, Value t_64544) { 
return (on13_64545 * (7.0 + ({ double t141279 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_64544) * 0.8) + (k_64550 * 0.42)))))); (t141279 * (0.5 + (0.5 * std::sin(((num(t_64544) * 0.27) + (k_64550 * 0.13)))))); })));
}
// function 66344
Value w10448(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64646 = c.fn->held_()[0];  Value __64651 = c[0]; Value e_64652 = c[1]; 
return listed({Value(((-30.0) + (num(e_64652) * 12.0))), ({ Value t141599 = listed({TX(2056), TX(1959), TX(2058)}); element(t141599, Jmod(num(e_64652), 3.0)); }), ({ Value t141600 = G.PAINT_2052; element(t141600, Jmod(num(add(e_64652, get(i_64646, NM(106), SITE(96003)))), 7.0)); }), Value((truthy(double(i32(num(e_64652)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// h4 67549
Value f10578(double j_65433, Value q2_65418, Box* e_65424) { Globals& G = *now_; 
return ({ const Value t143660[] = {get(q2_65418, NM(110), SITE(97296)), e_65424->v, Value((j_65433 + 80.0))}; call(G.hash_226, undefined, t143660, uint32_t(3)); });
}
// swimmers 67829
Value w10605(const Call& c) { Globals& G = *now_; (void)c;     Value K_65580 = c[0]; Value q2_65581 = c[1]; Value T4_65582 = c[2]; 
if (!truthy(({ const Value t144047[] = {K_65580, q2_65581}; call(G.byWater_2063, undefined, t144047, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t144048[] = {K_65580}; call(G.out5_2065, undefined, t144048, uint32_t(1)); }))) {
return undefined;
}
Value P14_65583 = f126(K_65580, T4_65582, undefined);
{ double e_65584 = 0.0;
for (; (e_65584 < 3.0); (e_65584 = (e_65584 + 1.0))) {
{
(void)({ const Value t144050 = P14_65583; ({ const Value t144051[] = {Value(((-4.0) + (e_65584 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t144052 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t144052, e_65584); }), Value(false)}; invoke(t144050, NM(82), SITE(97535), t144051, uint32_t(6)); }); });
(void)({ const Value t144053[] = {K_65580, q2_65581, Value(((-3.0) + (e_65584 * 2.7))), made(SHAPE(1683), {((e_65584 == 1.0) ? TX(959) : TX(866)), TX(7823), Value((truthy(double(i32(e_65584) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_65584)}; call(G.one4_2068, undefined, t144053, uint32_t(5)); });
}
} }
(void)({ const Value t144054 = K_65580; ({ const Value t144055[] = {add(get(q2_65581, NM(77), SITE(97536)), Value(5.0)), get(q2_65581, NM(108), SITE(97537)), ({ const Value t144056[] = {K_65580, get(q2_65581, NM(110), SITE(97538)), made(SHAPE(1684), {Value(1.0), TX(7824), TX(959)})}; call(G.kids_403, undefined, t144056, uint32_t(3)); })}; invoke(t144054, NM(125), SITE(97539), t144055, uint32_t(3)); }); });
(void)({ const Value t144057 = P14_65583; ({ const Value t144058[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t144057, NM(231), SITE(97540), t144058, uint32_t(4)); }); });
(void)({ const Value t144059 = P14_65583; ({ const Value t144060[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t144059, NM(231), SITE(97541), t144060, uint32_t(5)); }); });
return undefined;
}
// leafpeepers 67864
Value w10611(const Call& c) { Globals& G = *now_; (void)c;     Value K_65602 = c[0]; Value q2_65603 = c[1]; Value T4_65604 = c[2]; 
(void)({ const Value t144105[] = {K_65602, q2_65603, Value((-4.0)), TX(2058), Value(4.8), ({ Value t144106 = G.PAINT2_2072; element(t144106, Jmod(std::fabs(num(get(q2_65603, NM(110), SITE(97567)))), 7.0)); })}; call(G.lying2_2073, undefined, t144105, uint32_t(6)); });
(void)({ const Value t144107[] = {K_65602, q2_65603, Value(0.4), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2068, undefined, t144107, uint32_t(4)); });
(void)({ const Value t144108[] = {K_65602, q2_65603, Value(2.0), made(SHAPE(4), {TX(959), Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t144108, uint32_t(5)); });
(void)({ const Value t144109[] = {K_65602, q2_65603, Value(3.4), made(SHAPE(1688), {Value((-1.0)), TX(623), Value(3.0)}), Value(2.0)}; call(G.one4_2068, undefined, t144109, uint32_t(5)); });
return undefined;
}
// function 67985
Value w10625(const Call& c) { (void)c;   const Value P14_65682 = c.fn->held_()[0]; const double h4_65683 = num(c.fn->held_()[1]); const Value T4_65679 = c.fn->held_()[2]; const double up6_65684 = num(c.fn->held_()[3]);   
(void)({ const Value t144289 = P14_65682; ({ const Value t144290[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_65683))}), listed({Value((-0.2)), Value((0.15 + h4_65683))}), listed({Value((-0.19)), Value((0.27 + h4_65683))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T4_65679, NM(235), SITE(97678))))))}; invoke(t144289, NM(246), SITE(97679), t144290, uint32_t(3)); }); });
(void)({ const Value t144291 = P14_65682; ({ const Value t144292[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_65683))}), listed({Value((-0.15)), Value((0.09 + h4_65683))}), listed({Value((-0.06)), Value((0.15 + h4_65683))}), listed({Value(0.05), Value(((0.15 + h4_65683) + up6_65684))}), listed({Value(0.1), Value((0.1 + h4_65683))}), listed({Value(0.09), Value((0.01 + h4_65683))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t144291, NM(245), SITE(97680), t144292, uint32_t(2)); }); });
(void)({ const Value t144293 = P14_65682; ({ const Value t144294[] = {listed({listed({Value(0.03), Value(((0.12 + h4_65683) + up6_65684))}), listed({Value(0.05), Value(((0.2 + h4_65683) + up6_65684))}), listed({Value(0.11), Value(((0.2 + h4_65683) + up6_65684))}), listed({Value(0.18), Value(((0.13 + h4_65683) + up6_65684))}), listed({Value(0.1), Value(((0.09 + h4_65683) + up6_65684))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t144293, NM(245), SITE(97681), t144294, uint32_t(2)); }); });
(void)({ const Value t144295 = P14_65682; ({ const Value t144296[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_65683))}), listed({Value(0.04), Value(((0.13 + h4_65683) + up6_65684))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t144295, NM(246), SITE(97682), t144296, uint32_t(3)); }); });
return undefined;
}
// rapids 68993
Value w10727(const Call& c) { Globals& G = *now_; (void)c;     Value K_66332 = c[0]; Value i_66333 = c[1]; Value T4_66334 = c[2]; 
Value c2_66335 = get(K_66332, NM(128), SITE(98745)); Value R3_66336 = ({ const Value t146058 = get(({ Value t146056 = get(K_66332, NM(372), SITE(98746)); element(t146056, get(K_66332, NM(373), SITE(98747))); }), NM(421), SITE(98748)); truthy(t146058) ? t146058 : get(({ Value t146057 = get(K_66332, NM(372), SITE(98749)); element(t146057, get(K_66332, NM(375), SITE(98750))); }), NM(421), SITE(98751)); });
if (!truthy(R3_66336)) {
return undefined;
}
Value day_2_66337 = get(get(K_66332, NM(171), SITE(98752)), NM(263), SITE(98753)); Value foam_66338 = ({ const Value t146059 = K_66332; ({ const Value t146060[] = {get(get(K_66332, NM(171), SITE(98754)), NM(78), SITE(98755)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_66337))))}; invoke(t146059, NM(234), SITE(98756), t146060, uint32_t(3)); }); });
for (Walk t146061(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t146061.next();) { const Value t146062 = listOf(t146061.now()); Value z_66339 = element(t146062, 0.0); Value n3_66340 = element(t146062, 1.0); Value w_66341 = element(t146062, 2.0);
{
double m3_66342 = ({ Value t146063 = get(K_66332, NM(181), SITE(98757)); (num(t146063) / num(add(z_66339, get(K_66332, NM(285), SITE(98758))))); }); Value y_66343 = ({ const Value t146064 = K_66332; ({ const Value t146065[] = {get(R3_66336, NM(422), SITE(98759)), z_66339}; invoke(t146064, NM(297), SITE(98760), t146065, uint32_t(2)); }); });
(void)({ const Value t146066 = c2_66335; invoke(t146066, NM(159), SITE(98761), nullptr, uint32_t(0)); });
{ Box* e_66344 = box(Value(0.0));
for (bool t146067 = false;; t146067 = true) { if (t146067) { e_66344 = box(e_66344->v); (e_66344->v = Value((num(e_66344->v) + 1.0)));
 } if (!less(e_66344->v, n3_66340, 0)) break;
{
double a2_66346 = ((num(f10728(1.0, i_66333, e_66344, z_66339)) - 0.5) * 92.0); double b_66347 = Jmax(0.0, (1.0 - (std::fabs(a2_66346) / 50.0))); double u_66348 = (0.6 + (0.4 * std::sin(({ double t146069 = ({ Value t146068 = get(K_66332, NM(123), SITE(98762)); (num(t146068) * num(add(Value(2.2), f10728(2.0, i_66333, e_66344, z_66339)))); }); (t146069 + (num(f10728(3.0, i_66333, e_66344, z_66339)) * 9.0)); })))); double H6_66349 = ((((0.5 + (1.1 * num(f10728(4.0, i_66333, e_66344, z_66339)))) * num(w_66341)) * u_66348) * b_66347); double W8_66350 = ((2.0 + (4.0 * num(f10728(5.0, i_66333, e_66344, z_66339)))) * b_66347); Value x_66351 = ({ const Value t146070 = K_66332; ({ const Value t146071[] = {add(get(i_66333, NM(77), SITE(98763)), Value(a2_66346)), z_66339}; invoke(t146070, NM(296), SITE(98764), t146071, uint32_t(2)); }); });
(void)({ const Value t146072 = c2_66335; ({ const Value t146073[] = {Value((num(x_66351) - (W8_66350 * m3_66342))), add(y_66343, Value(0.8))}; invoke(t146072, NM(166), SITE(98765), t146073, uint32_t(2)); }); });
(void)({ const Value t146074 = c2_66335; ({ const Value t146075[] = {Value((num(x_66351) - ((W8_66350 * 0.3) * m3_66342))), Value((num(y_66343) - ((H6_66349 * m3_66342) * 0.5))), x_66351, Value((num(y_66343) - (H6_66349 * m3_66342)))}; invoke(t146074, NM(212), SITE(98766), t146075, uint32_t(4)); }); });
(void)({ const Value t146076 = c2_66335; ({ const Value t146077[] = {add(x_66351, Value(((W8_66350 * 0.24) * m3_66342))), Value((num(y_66343) - ((H6_66349 * m3_66342) * 0.4))), add(x_66351, Value((W8_66350 * m3_66342))), add(y_66343, Value(0.8))}; invoke(t146076, NM(212), SITE(98767), t146077, uint32_t(4)); }); });
}
} }
(void)({ const Value t146080 = ({ const Value t146078 = K_66332; ({ const Value t146079[] = {foam_66338, Value(0.8)}; invoke(t146078, NM(233), SITE(98768), t146079, uint32_t(2)); }); }); set(c2_66335, NM(25), t146080, SITE(98769)); t146080; });
(void)({ const Value t146081 = c2_66335; invoke(t146081, NM(161), SITE(98770), nullptr, uint32_t(0)); });
if (less(z_66339, Value(100.0), 1)) {
{ Box* e_66353 = box(Value(0.0));
for (bool t146082 = false;; t146082 = true) { if (t146082) { e_66353 = box(e_66353->v); (e_66353->v = Value((num(e_66353->v) + 1.0)));
 } if (!less(e_66353->v, Value(5.0), 0)) break;
{
Value x_66355 = ({ const Value t146083 = K_66332; ({ const Value t146084[] = {({ Value t146085 = get(i_66333, NM(77), SITE(98771)); add(t146085, Value(((num(f10729(1.0, i_66333, e_66353, z_66339)) - 0.5) * 80.0))); }), z_66339}; invoke(t146083, NM(296), SITE(98772), t146084, uint32_t(2)); }); }); double r_66356 = ((0.8 + (1.6 * num(f10729(2.0, i_66333, e_66353, z_66339)))) * m3_66342);
(void)({ const Value t146086 = c2_66335; invoke(t146086, NM(159), SITE(98773), nullptr, uint32_t(0)); });
(void)({ const Value t146087 = c2_66335; ({ const Value t146088[] = {Value((num(x_66355) - (r_66356 * 1.4))), add(y_66343, Value(1.0))}; invoke(t146087, NM(166), SITE(98774), t146088, uint32_t(2)); }); });
(void)({ const Value t146089 = c2_66335; ({ const Value t146090[] = {Value((num(x_66355) - r_66356)), Value((num(y_66343) - (r_66356 * 0.7)))}; invoke(t146089, NM(165), SITE(98775), t146090, uint32_t(2)); }); });
(void)({ const Value t146091 = c2_66335; ({ const Value t146092[] = {add(x_66355, Value((r_66356 * 0.2))), Value((num(y_66343) - r_66356))}; invoke(t146091, NM(165), SITE(98776), t146092, uint32_t(2)); }); });
(void)({ const Value t146093 = c2_66335; ({ const Value t146094[] = {add(x_66355, Value((r_66356 * 1.2))), Value((num(y_66343) - (r_66356 * 0.5)))}; invoke(t146093, NM(165), SITE(98777), t146094, uint32_t(2)); }); });
(void)({ const Value t146095 = c2_66335; ({ const Value t146096[] = {add(x_66355, Value((r_66356 * 1.5))), add(y_66343, Value(1.0))}; invoke(t146095, NM(165), SITE(98778), t146096, uint32_t(2)); }); });
(void)({ const Value t146097 = c2_66335; invoke(t146097, NM(164), SITE(98779), nullptr, uint32_t(0)); });
(void)({ const Value t146104 = ({ const Value t146098 = K_66332; ({ const Value t146099[] = {({ const Value t146100 = K_66332; ({ const Value t146101[] = {z_66339, ({ const Value t146102 = get(K_66332, NM(171), SITE(98780)); ({ const Value t146103[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t146102, NM(267), SITE(98781), t146103, uint32_t(1)); }); })}; invoke(t146100, NM(284), SITE(98782), t146101, uint32_t(2)); }); })}; invoke(t146098, NM(233), SITE(98783), t146099, uint32_t(1)); }); }); set(c2_66335, NM(25), t146104, SITE(98784)); t146104; });
(void)({ const Value t146105 = c2_66335; invoke(t146105, NM(161), SITE(98785), nullptr, uint32_t(0)); });
}
} }
}
{ double e_66358 = 0.0;
for (; (e_66358 < 4.0); (e_66358 = (e_66358 + 1.0))) {
{
Value u_66359 = ({ Value t146107 = get(K_66332, NM(123), SITE(98786)); f58(t146107, 0.5, e_66358, Value(4.0), undefined); }); Value h4_66360 = ({ const Value t146108[] = {get(i_66333, NM(106), SITE(98787)), Value(e_66358), z_66339}; call(G.hash_226, undefined, t146108, uint32_t(3)); });
(void)({ Value t146113 = ({ const Value t146109 = K_66332; ({ const Value t146110[] = {({ Value t146112 = ({ Value t146111 = get(i_66333, NM(77), SITE(98788)); add(t146111, Value(((num(h4_66360) - 0.5) * 60.0))); }); add(t146112, Value((num(u_66359) * 4.0))); }), z_66339}; invoke(t146109, NM(296), SITE(98789), t146110, uint32_t(2)); }); }); double t146114 = (num(y_66343) - ((1.0 + (num(u_66359) * 1.6)) * m3_66342)); double t146115 = ((0.6 + (1.2 * num(u_66359))) * m3_66342); double t146116 = (0.22 * (1.0 - num(u_66359))); f66(c2_66335, t146113, Value(t146114), t146115, foam_66338, Value(t146116), Value(e_66358)); });
}
} }
}
}
return undefined;
}
// walkOf 70255
Value w10842(const Call& c) { (void)c;     Value K_66799 = c[0]; Value q2_66800 = c[1]; Value T4_66801 = c[2]; Value reach7_66802 = c[3]; Value v_66803 = c[4]; 
double F6_66804 = ((num(reach7_66802) * 2.0) / num(v_66803)); double u_66805 = Jmod(num(({ double t146726 = (num(get(K_66799, NM(123), SITE(99038))) / F6_66804); add(Value(t146726), ({ const Value t146724 = T4_66801; ({ const Value t146725[] = {Value(1.0)}; invoke(t146724, NM(126), SITE(99039), t146725, uint32_t(1)); }); })); })), 2.0); double go4_66806 = ((u_66805 < 1.0) ? u_66805 : (2.0 - u_66805));
return listed({({ Value t146727 = get(q2_66800, NM(77), SITE(99040)); add(t146727, Value((((go4_66806 - 0.5) * 2.0) * num(reach7_66802)))); }), Value(((u_66805 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_66806 * num(reach7_66802)) * 2.0) / 0.72) * M_PI))});
}
// lampOn2 70857
Value w10940(const Call& c) { (void)c;      
return Value(1.0);
}
// waterhole 71009
Value w10962(const Call& c) { Globals& G = *now_; (void)c;     Value K_67396 = c[0]; Value i_67397 = c[1]; Value T4_67398 = c[2]; 
if (!truthy(({ const Value t148251[] = {K_67396, i_67397, Value((-50.0)), Value(50.0)}; call(G.wide2_2182, undefined, t148251, uint32_t(4)); }))) {
return undefined;
}
const Value t148252 = K_67396; needObject(t148252); Value c2_67399 = get(t148252, NM(128), SITE(100004)); Value y_67400 = add(({ const Value t148253 = get(K_67396, NM(78), SITE(100005)); ({ const Value t148254[] = {get(i_67397, NM(77), SITE(100006)), get(i_67397, NM(108), SITE(100007))}; invoke(t148253, NM(53), SITE(100008), t148254, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t148255 = c2_67399; invoke(t148255, NM(159), SITE(100009), nullptr, uint32_t(0)); });
(void)({ const Value t148256 = c2_67399; ({ const Value t148257[] = {get(T4_67398, NM(83), SITE(100010)), ({ const Value t148258 = K_67396; ({ const Value t148259[] = {y_67400, get(i_67397, NM(108), SITE(100011))}; invoke(t148258, NM(297), SITE(100012), t148259, uint32_t(2)); }); }), Value((40.0 * num(get(T4_67398, NM(235), SITE(100013))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t148256, NM(160), SITE(100014), t148257, uint32_t(7)); }); });
(void)({ const Value t148266 = ({ const Value t148260 = K_67396; ({ const Value t148261[] = {({ const Value t148262 = K_67396; ({ const Value t148263[] = {get(i_67397, NM(108), SITE(100015)), ({ const Value t148264 = get(K_67396, NM(171), SITE(100016)); ({ const Value t148265[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t148264, NM(267), SITE(100017), t148265, uint32_t(1)); }); })}; invoke(t148262, NM(284), SITE(100018), t148263, uint32_t(2)); }); }), Value(0.75)}; invoke(t148260, NM(233), SITE(100019), t148261, uint32_t(2)); }); }); set(c2_67399, NM(25), t148266, SITE(100020)); t148266; });
(void)({ const Value t148267 = c2_67399; invoke(t148267, NM(161), SITE(100021), nullptr, uint32_t(0)); });
(void)({ const Value t148268[] = {K_67396, i_67397, Value((-26.0)), Value(26.0), Value((num(get(i_67397, NM(108), SITE(100022))) - 6.0)), add(get(i_67397, NM(108), SITE(100023)), Value(9.0)), y_67400}; call(G.flatWater_2187, undefined, t148268, uint32_t(7)); });
(void)({ const Value t148269[] = {K_67396, Value(({ Value t148270 = get(T4_67398, NM(83), SITE(100024)); (num(t148270) - (14.0 * num(get(T4_67398, NM(235), SITE(100025))))); })), ({ const Value t148271 = K_67396; ({ const Value t148272[] = {y_67400, get(i_67397, NM(108), SITE(100026))}; invoke(t148271, NM(297), SITE(100027), t148272, uint32_t(2)); }); }), Value((3.0 * num(get(T4_67398, NM(235), SITE(100028)))))}; call(G.ripple_2188, undefined, t148269, uint32_t(4)); });
Value late3_67401 = ({ const Value t148273 = get(K_67396, NM(171), SITE(100029)); ({ const Value t148274[] = {({ const Value t148275 = T4_67398; ({ const Value t148276[] = {Value(7.0)}; invoke(t148275, NM(126), SITE(100030), t148276, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t148273, NM(101), SITE(100031), t148274, uint32_t(4)); }); });
(void)({ const Value t148277[] = {K_67396, late3_67401, Value(function(w10965, "", 0, {T4_67398, K_67396, i_67397}, 2))}; call(G.show_2146, undefined, t148277, uint32_t(3)); });
(void)({ const Value t148278[] = {K_67396, Value((1.0 - num(late3_67401))), Value(function(w10966, "", 0, {T4_67398, K_67396, i_67397}, 2))}; call(G.show_2146, undefined, t148278, uint32_t(3)); });
return undefined;
}
// function 72426
Value w11095(const Call& c) { (void)c;   const Value K_68022 = c.fn->held_()[0]; const Value S37_68019 = c.fn->held_()[1]; const Value P14_68020 = c.fn->held_()[2]; const Value mat5_68021 = c.fn->held_()[3];   
(void)({ const Value t150215 = K_68022; ({ const Value t150216[] = {made(SHAPE(1584), {Value((num(get(S37_68019, NM(83), SITE(101329))) - 0.2)), get(S37_68019, NM(108), SITE(101330)), Value(double(i32(num(get(S37_68019, NM(110), SITE(101331)))) & i32(4095.0))), get(S37_68019, NM(126), SITE(101332))}), TX(696), made(SHAPE(1253), {Value(4.0), Value(4.4)})}; invoke(t150215, NM(1447), SITE(101333), t150216, uint32_t(3)); }); });
(void)f2674(S37_68019, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t150217 = P14_68020; ({ const Value t150218[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t150219[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_68021, undefined, t150219, uint32_t(1)); })}; invoke(t150217, NM(245), SITE(101334), t150218, uint32_t(2)); }); });
(void)({ const Value t150220 = P14_68020; ({ const Value t150221[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t150222 = K_68022; ({ const Value t150223[] = {({ const Value t150224 = K_68022; ({ const Value t150225[] = {get(get(K_68022, NM(171), SITE(101335)), NM(274), SITE(101336)), get(get(K_68022, NM(171), SITE(101337)), NM(13), SITE(101338)), Value(0.4)}; invoke(t150224, NM(234), SITE(101339), t150225, uint32_t(3)); }); })}; invoke(t150222, NM(233), SITE(101340), t150223, uint32_t(1)); }); }), Value(false)}; invoke(t150220, NM(82), SITE(101341), t150221, uint32_t(6)); }); });
(void)({ const Value t150226 = K_68022; ({ const Value t150227[] = {add(get(S37_68019, NM(83), SITE(101342)), Value(3.0)), Value((num(get(S37_68019, NM(108), SITE(101343))) - 0.4)), ({ Obj* t150228 = object(5); copyInto(t150228, ({ const Value t150229 = K_68022; ({ const Value t150230[] = {Value(double(i32(num(get(S37_68019, NM(110), SITE(101344)))) & i32(1023.0)))}; invoke(t150229, NM(353), SITE(101345), t150230, uint32_t(1)); }); })); t150228->put(NM(57), TX(934)); t150228->put(NM(114), Value((-1.0))); t150228->put(NM(143), Value(2.0)); t150228->put(NM(144), TX(1977)); Value{t150228}; })}; invoke(t150226, NM(125), SITE(101346), t150227, uint32_t(3)); }); });
return undefined;
}
// function 72760
Value w11137(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_68152 = c.fn->held_()[0]; const Value mat5_68151 = c.fn->held_()[1]; const Value K_68147 = c.fn->held_()[2]; const Value i_68148 = c.fn->held_()[3]; const Value z_68150 = c.fn->held_()[4];   
{ double e_68155 = 0.0;
for (; (e_68155 < 4.0); (e_68155 = (e_68155 + 1.0))) {
{
double x_68156 = ((-3.6) + (e_68155 * 1.1));
(void)({ const Value t150699 = P14_68152; ({ const Value t150700[] = {listed({listed({Value((x_68156 - 0.7)), Value(0.0)}), listed({Value((x_68156 - 0.5)), Value(0.8)}), listed({Value(x_68156), Value(1.1)}), listed({Value((x_68156 + 0.5)), Value(0.8)}), listed({Value((x_68156 + 0.7)), Value(0.0)})}), ({ const Value t150701[] = {listed({Value((112.0 + (8.0 * e_68155))), Value(146.0), Value(70.0)})}; call(mat5_68151, undefined, t150701, uint32_t(1)); })}; invoke(t150699, NM(245), SITE(101618), t150700, uint32_t(2)); }); });
}
} }
{ double e_68157 = 0.0;
for (; (e_68157 < 7.0); (e_68157 = (e_68157 + 1.0))) {
{
double u_68158 = Jmod(({ double t150705 = (num(get(K_68147, NM(123), SITE(101619))) * 0.05); (t150705 + (({ double t150704 = e_68157; (t150704 + (0.7 * num(({ const Value t150703[] = {get(i_68148, NM(106), SITE(101620)), Value(e_68157), Value(41.0)}; call(G.hash_226, undefined, t150703, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back5_68159 = (u_68158 > 0.5); double x_68160 = ((-14.0) + (15.0 * (back5_68159 ? (2.0 - (2.0 * u_68158)) : (2.0 * u_68158))));
(void)({ const Value t150706 = K_68147; ({ const Value t150707[] = {add(get(i_68148, NM(77), SITE(101621)), Value(x_68160)), Value(({ double t150708 = (num(z_68150) - 1.8); (t150708 - (0.3 * double(i32(e_68157) & i32(1.0)))); })), ({ Obj* t150709 = object(3); copyInto(t150709, ({ const Value t150710 = K_68147; ({ const Value t150711[] = {Value(double(i32(num(({ Value t150712 = get(i_68148, NM(106), SITE(101622)); add(t150712, Value(e_68157)); }))) & i32(1023.0)))}; invoke(t150710, NM(353), SITE(101623), t150711, uint32_t(1)); }); })); t150709->put(NM(114), Value((back5_68159 ? (-1.0) : 1.0))); t150709->put(NM(111), Value(({ double t150713 = (num(get(K_68147, NM(123), SITE(101624))) * 5.0); (t150713 + e_68157); }))); Value{t150709}; })}; invoke(t150706, NM(125), SITE(101625), t150707, uint32_t(3)); }); });
if (!back5_68159) {
(void)({ const Value t150714 = P14_68152; ({ const Value t150715[] = {listed({listed({Value((x_68160 - 0.36)), Value(1.7)}), listed({Value((x_68160 - 0.3)), Value(2.1)}), listed({Value((x_68160 + 0.3)), Value(2.1)}), listed({Value((x_68160 + 0.36)), Value(1.7)})}), ({ const Value t150716[] = {(truthy(double(i32(e_68157) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_68151, undefined, t150716, uint32_t(1)); })}; invoke(t150714, NM(245), SITE(101626), t150715, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// areca 72977
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68322 = c[0]; 
Value m3_68323 = listed({({ const Value t150964[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_2252, undefined, t150964, uint32_t(6)); })});
{ double i_68325 = 0.0;
for (; (i_68325 < 7.0); (i_68325 = (i_68325 + 1.0))) {
{
double u_68326 = (i_68325 / 6.0); Value a2_68327 = ({ const Value t150966[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_68326)}; call(G.mix3_223, undefined, t150966, uint32_t(3)); });
(void)({ const Value t150967 = m3_68323; ({ const Value t150968[] = {({ const Value t150969[] = {Value(0.0), Value(0.8), a2_68327, Value((0.17 + (0.03 * num(({ const Value t150970[] = {s2_68322, Value(i_68325)}; call(G.hash_226, undefined, t150970, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_2256, undefined, t150969, uint32_t(6)); })}; invoke(t150967, NM(2), SITE(101767), t150968, uint32_t(1)); }); });
}
} }
(void)({ const Value t150971 = m3_68323; ({ const Value t150972[] = {({ const Value t150973[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_2252, undefined, t150973, uint32_t(5)); })}; invoke(t150971, NM(2), SITE(101768), t150972, uint32_t(1)); }); });
Value g_68324 = ({ const Value t150974[] = {m3_68323}; call(G.many3_2251, undefined, t150974, uint32_t(1)); });
(void)({ const Value t150975 = element(m3_68323, 0.0); set(g_68324, NM(209), t150975, SITE(101769)); t150975; });
return g_68324;
}
// function 73846
Value w11207(const Call& c) { (void)c;   const Value r_68500 = c.fn->held_()[0];  Value q2_68524 = c[0]; Value e_68525 = c[1]; 
return add(q2_68524, Value((2.0 * (num(({ const Value t151419[] = {add(Value(5.0), e_68525)}; call(r_68500, undefined, t151419, uint32_t(1)); })) - 0.5))));
}
// function 73985
Value w11216(const Call& c) { (void)c;   const double a2_68620 = num(c.fn->held_()[0]);  Value y_68621 = c[0]; 
return listed({listed({Value(((a2_68620 - 4.1) + (num(y_68621) * 0.12))), y_68621}), listed({Value(a2_68620), Value((num(y_68621) - 0.4))}), listed({Value(((a2_68620 + 4.1) - (num(y_68621) * 0.12))), y_68621})});
}
// spirit 74605
Value w11259(const Call& c) { Globals& G = *now_; (void)c;     Value K_69055 = c[0]; Value q2_69056 = c[1]; Value T4_69057 = c[2]; 
const Value t153151 = T4_69057; needObject(t153151); Value m3_69058 = get(t153151, NM(235), SITE(103138)); Value P14_69059 = ({ const Value t153152[] = {K_69055, get(T4_69057, NM(7), SITE(103139)), get(T4_69057, NM(8), SITE(103140)), m3_69058, get(T4_69057, NM(239), SITE(103141))}; call(G.pen5_2241, undefined, t153152, uint32_t(5)); }); Value f3_69060 = get(T4_69057, NM(161), SITE(103142)); const Value t153153 = K_69055; needObject(t153153); Value c2_69061 = get(t153153, NM(128), SITE(103143)); Value time_69062 = get(t153153, NM(123), SITE(103144));
(void)({ const Value t153154 = T4_69057; ({ const Value t153155[] = {get(T4_69057, NM(7), SITE(103145)), get(T4_69057, NM(8), SITE(103146)), Value(0.7)}; invoke(t153154, NM(315), SITE(103147), t153155, uint32_t(3)); }); });
(void)({ const double t153156 = 0.9; set(c2_69061, NM(162), Value(t153156), SITE(103148)); t153156; });
(void)({ const Value t153157 = P14_69059; ({ const Value t153158[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t153159[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_69060, undefined, t153159, uint32_t(1)); })}; invoke(t153157, NM(82), SITE(103149), t153158, uint32_t(5)); }); });
(void)({ const Value t153160 = P14_69059; ({ const Value t153161[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t153162[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_69060, undefined, t153162, uint32_t(1)); })}; invoke(t153160, NM(82), SITE(103150), t153161, uint32_t(5)); }); });
(void)({ const Value t153163 = P14_69059; ({ const Value t153164[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t153165[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_69060, undefined, t153165, uint32_t(1)); })}; invoke(t153163, NM(82), SITE(103151), t153164, uint32_t(5)); }); });
(void)({ const Value t153166 = P14_69059; ({ const Value t153167[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t153168 = K_69055; ({ const Value t153169[] = {({ const Value t153170 = K_69055; ({ const Value t153171[] = {({ const Value t153172 = get(K_69055, NM(171), SITE(103152)); ({ const Value t153173[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t153172, NM(267), SITE(103153), t153173, uint32_t(1)); }); }), G.WARM12_2232, Value((0.8 * num(get(get(K_69055, NM(171), SITE(103154)), NM(203), SITE(103155)))))}; invoke(t153170, NM(234), SITE(103156), t153171, uint32_t(3)); }); })}; invoke(t153168, NM(233), SITE(103157), t153169, uint32_t(1)); }); })}; invoke(t153166, NM(82), SITE(103158), t153167, uint32_t(5)); }); });
(void)({ const Value t153174 = P14_69059; ({ const Value t153175[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t153176[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_69060, undefined, t153176, uint32_t(1)); })}; invoke(t153174, NM(481), SITE(103159), t153175, uint32_t(2)); }); });
(void)({ const Value t153177 = P14_69059; ({ const Value t153178[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t153179[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_69060, undefined, t153179, uint32_t(1)); })}; invoke(t153177, NM(481), SITE(103160), t153178, uint32_t(3)); }); });
(void)({ const Value t153180 = P14_69059; ({ const Value t153181[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t153182[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_69060, undefined, t153182, uint32_t(1)); }), Value(false)}; invoke(t153180, NM(231), SITE(103161), t153181, uint32_t(5)); }); });
if (less(get(get(K_69055, NM(171), SITE(103162)), NM(203), SITE(103163)), Value(0.01), 1)) {
(void)({ const Value t153183[] = {K_69055, ({ const Value t153184 = P14_69059; ({ const Value t153185[] = {Value(0.0)}; invoke(t153184, NM(83), SITE(103164), t153185, uint32_t(1)); }); }), ({ const Value t153186 = P14_69059; ({ const Value t153187[] = {Value(1.6)}; invoke(t153186, NM(241), SITE(103165), t153187, uint32_t(1)); }); }), Value((1.6 * num(m3_69058))), G.WARM12_2232, Value((0.4 * num(get(get(K_69055, NM(171), SITE(103166)), NM(203), SITE(103167)))))}; call(G.glow2_2242, undefined, t153183, uint32_t(6)); });
}
{ double e_69063 = 0.0;
for (; (e_69063 < 3.0); (e_69063 = (e_69063 + 1.0))) {
{
Value u_69064 = f58(time_69062, 0.2, e_69063, Value(3.0), undefined);
(void)({ Value t153196 = ({ const Value t153189 = P14_69059; ({ const Value t153190[] = {Value((0.55 + (std::sin(({ double t153191 = (num(u_69064) * 6.0); (t153191 + e_69063); })) * 0.1)))}; invoke(t153189, NM(83), SITE(103168), t153190, uint32_t(1)); }); }); Value t153197 = ({ const Value t153192 = P14_69059; ({ const Value t153193[] = {Value((1.4 + (num(u_69064) * 1.5)))}; invoke(t153192, NM(241), SITE(103169), t153193, uint32_t(1)); }); }); double t153198 = ((0.05 + (num(u_69064) * 0.18)) * num(m3_69058)); Value t153199 = ({ const Value t153194 = K_69055; ({ const Value t153195[] = {get(get(K_69055, NM(171), SITE(103170)), NM(274), SITE(103171)), G.WHITE12_2231, Value(0.3)}; invoke(t153194, NM(234), SITE(103172), t153195, uint32_t(3)); }); }); double t153200 = (0.3 * (1.0 - num(u_69064))); f66(c2_69061, t153196, t153197, t153198, t153199, Value(t153200), Value(e_69063)); });
}
} }
return undefined;
}
// function 75288
Value w11299(const Call& c) { (void)c;   const Value g_69418 = c.fn->held_()[0];   
return call(g_69418, undefined, nullptr, uint32_t(0));
}
// PT 75422
Value w11312(const Call& c) { Globals& G = *now_; (void)c;     Value K_69469 = c[0]; Value i_69470 = c[1]; Value T4_69471 = c[2]; 
(void)({ const double t154302 = 0.9; set(get(K_69469, NM(128), SITE(103991)), NM(162), Value(t154302), SITE(103992)); t154302; });
return ({ const Value t154303[] = {K_69469, get(T4_69471, NM(83), SITE(103993)), add(({ const Value t154304 = K_69469; ({ const Value t154305[] = {({ const Value t154306 = get(K_69469, NM(119), SITE(103994)); ({ const Value t154307[] = {get(i_69470, NM(77), SITE(103995))}; invoke(t154306, NM(40), SITE(103996), t154307, uint32_t(1)); }); }), get(i_69470, NM(108), SITE(103997))}; invoke(t154304, NM(297), SITE(103998), t154305, uint32_t(2)); }); }), Value(2.0)), get(T4_69471, NM(235), SITE(103999)), get(T4_69471, NM(48), SITE(104000))}; call(G.pen5_2241, undefined, t154303, uint32_t(5)); });
}
// snowline 79587
Value w11602(const Call& c) { Globals& G = *now_; (void)c;     Value d_71346 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t159393[] = {Value(std::fabs((Jmod(num(add(d_71346, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_225, undefined, t159393, uint32_t(3)); })))));
}
// species 79700
Value w11606(const Call& c) { (void)c;     Value r_71350 = c[0]; 
return (less(r_71350, Value(0.34), 0) ? listed({TX(2037), Value(3.0), Value(6.0)}) : (less(r_71350, Value(0.48), 0) ? listed({TX(73), Value(5.0), Value(9.0)}) : (less(r_71350, Value(0.62), 0) ? listed({TX(7991), Value(5.0), Value(9.0)}) : (less(r_71350, Value(0.7), 0) ? listed({TX(8103), Value(7.0), Value(12.0)}) : (less(r_71350, Value(0.92), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(1810), Value(0.8), Value(1.8)}))))));
}
// deep2 80472
Value w11697(const Call& c) { (void)c;     Value d_71666 = c[0]; Value z_71667 = c[1]; 
return Value(((-num(d_71666)) - (Jmin(num(z_71667), 6000.0) * 0.07)));
}
// function 82349
Value w11816(const Call& c) { (void)c;   const Value a2_72277 = c.fn->held_()[0]; const Value w_72278 = c.fn->held_()[1]; const Value h4_72279 = c.fn->held_()[2];  Value __72281 = c[0]; Value e_72282 = c[1]; 
return listed({listed({Value(({ double t161798 = (num(a2_72277) - (num(w_72278) * 0.5)); (t161798 + ((num(e_72282) * num(w_72278)) / 6.0)); })), Value((2.5 * num(h4_72279)))}), listed({Value(({ double t161799 = (num(a2_72277) - (num(w_72278) * 0.16)); (t161799 + (((num(e_72282) * num(w_72278)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_72279)))})});
}
// waterslides 82666
Value w11838(const Call& c) { Globals& G = *now_; (void)c;     Value K_72481 = c[0]; Value i_72482 = c[1]; Value T4_72483 = c[2]; 
Value P14_72484 = ({ const Value t162560[] = {K_72481, i_72482, T4_72483}; call(G.begin_2479, undefined, t162560, uint32_t(3)); }); const Value t162561 = K_72481; needObject(t162561); Value time_72485 = get(t162561, NM(123), SITE(108764)); Value col_72486 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t162562 = P14_72484; ({ const Value t162563[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t162564 = T4_72483; ({ const Value t162565[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t162564, NM(240), SITE(108765), t162565, uint32_t(1)); }); }), Value(1.2)}; invoke(t162562, NM(246), SITE(108766), t162563, uint32_t(3)); }); });
(void)({ const Value t162566 = P14_72484; ({ const Value t162567[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t162568 = T4_72483; ({ const Value t162569[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t162568, NM(240), SITE(108767), t162569, uint32_t(1)); }); })}; invoke(t162566, NM(82), SITE(108768), t162567, uint32_t(5)); }); });
(void)({ const Value t162570 = P14_72484; ({ const Value t162571[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t162572 = T4_72483; ({ const Value t162573[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t162572, NM(240), SITE(108769), t162573, uint32_t(1)); }); })}; invoke(t162570, NM(245), SITE(108770), t162571, uint32_t(2)); }); });
(void)({ const Value t162574 = P14_72484; ({ const Value t162575[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t162574, NM(246), SITE(108771), t162575, uint32_t(1)); }); });
{ double j_72487 = 0.0;
for (; (j_72487 < 3.0); (j_72487 = (j_72487 + 1.0))) {
{
double d_72488 = ((j_72487 == 1.0) ? (-1.0) : 1.0); Value l_72489 = Value(array());
{ double e_72490 = 0.0;
for (; (e_72490 <= 24.0); (e_72490 = (e_72490 + 1.0))) {
{
double u_72491 = (e_72490 / 24.0);
(void)({ const Value t162578 = l_72489; ({ const Value t162579[] = {listed({Value((d_72488 * ({ double t162580 = (4.0 + ((20.0 + (6.0 * j_72487)) * u_72491)); (t162580 + (4.0 * std::sin(((u_72491 * 9.0) + j_72487)))); }))), Value((({ double t162581 = (20.6 * Jpow((1.0 - u_72491), (1.1 + (0.3 * j_72487)))); (t162581 + ((1.4 * std::sin(((u_72491 * 12.0) + j_72487))) * (1.0 - u_72491))); }) + 0.6))})}; invoke(t162578, NM(2), SITE(108772), t162579, uint32_t(1)); }); });
}
} }
(void)({ const Value t162582 = P14_72484; ({ const Value t162583[] = {listed({l_72489}), ({ const Value t162584 = T4_72483; ({ const Value t162585[] = {element(col_72486, j_72487)}; invoke(t162584, NM(240), SITE(108773), t162585, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P14_72484, NM(235), SITE(108774))))))}; invoke(t162582, NM(246), SITE(108775), t162583, uint32_t(3)); }); });
if ((less(get(get(K_72481, NM(171), SITE(108776)), NM(203), SITE(108777)), Value(0.5), 0) && less(get(get(K_72481, NM(120), SITE(108778)), NM(104), SITE(108779)), Value(18.0), 1))) {
{
double u_72492 = Jmod(({ double t162586 = (num(time_72485) * 0.14); (t162586 + (j_72487 * 0.37)); }), 1.0); Value p_72493 = element(l_72489, double(i32((u_72492 * 24.0)) | i32(0.0)));
(void)({ const Value t162587 = P14_72484; ({ const Value t162588[] = {element(p_72493, 0.0), add(element(p_72493, 1.0), Value(0.8)), Value(0.6), ({ const Value t162589 = T4_72483; ({ const Value t162590[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t162589, NM(240), SITE(108780), t162590, uint32_t(1)); }); }), Value(false)}; invoke(t162587, NM(231), SITE(108781), t162588, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t162591 = P14_72484; ({ const Value t162592[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t162593 = T4_72483; ({ const Value t162594[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t162593, NM(240), SITE(108782), t162594, uint32_t(1)); }); })}; invoke(t162591, NM(82), SITE(108783), t162592, uint32_t(5)); }); });
for (Walk t162595(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t162595.next();) { const Value t162596 = listOf(t162595.now()); Value x_72494 = element(t162596, 0.0); Value h4_72495 = element(t162596, 1.0);
(void)({ double t162599 = double(i32(num(add(get(i_72482, NM(106), SITE(108784)), x_72494))) | i32(0.0)); f2912(K_72481, P14_72484, x_72494, h4_72495, Value(t162599), ({ const Value t162597 = T4_72483; ({ const Value t162598[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t162597, NM(240), SITE(108785), t162598, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// tarpon 83015
Value w11873(const Call& c) { Globals& G = *now_; (void)c;     Value K_72744 = c[0]; Value q2_72745 = c[1]; Value T4_72746 = c[2]; 
double t_72747 = Jmod(num(({ double t163252 = (num(get(K_72744, NM(123), SITE(109223))) * 0.16); add(Value(t163252), ({ const Value t163250 = T4_72746; ({ const Value t163251[] = {Value(1.0)}; invoke(t163250, NM(126), SITE(109224), t163251, uint32_t(1)); }); })); })), 1.0); double u_72748 = (t_72747 / 0.13);
if ((u_72748 > 1.0)) {
return undefined;
}
Value z_72749 = get(q2_72745, NM(108), SITE(109225)); double m3_72750 = ({ Value t163253 = get(K_72744, NM(181), SITE(109226)); (num(t163253) / num(add(z_72749, get(K_72744, NM(285), SITE(109227))))); }); const Value t163254 = K_72744; needObject(t163254); Value c2_72751 = get(t163254, NM(128), SITE(109228)); Value x_72752 = ({ const Value t163255 = K_72744; ({ const Value t163256[] = {add(get(q2_72745, NM(77), SITE(109229)), Value((u_72748 * 2.0))), z_72749}; invoke(t163255, NM(296), SITE(109230), t163256, uint32_t(2)); }); }); Value y_72753 = ({ const Value t163257 = K_72744; ({ const Value t163258[] = {Value(0.0), z_72749}; invoke(t163257, NM(297), SITE(109231), t163258, uint32_t(2)); }); });
(void)({ const Value t163259 = c2_72751; invoke(t163259, NM(31), SITE(109232), nullptr, uint32_t(0)); });
(void)({ const Value t163260 = c2_72751; invoke(t163260, NM(159), SITE(109233), nullptr, uint32_t(0)); });
(void)({ const Value t163261 = c2_72751; ({ const Value t163262[] = {Value((num(x_72752) - 60.0)), Value((num(y_72753) - 90.0)), Value(120.0), Value(90.0)}; invoke(t163261, NM(214), SITE(109234), t163262, uint32_t(4)); }); });
(void)({ const Value t163263 = c2_72751; invoke(t163263, NM(290), SITE(109235), nullptr, uint32_t(0)); });
(void)({ const Value t163264 = c2_72751; ({ const Value t163265[] = {x_72752, Value((num(y_72753) - (((std::sin((M_PI * u_72748)) * 1.7) - 0.3) * m3_72750)))}; invoke(t163264, NM(180), SITE(109236), t163265, uint32_t(2)); }); });
(void)({ const Value t163266 = c2_72751; ({ const Value t163267[] = {Value(((-1.1) * std::cos((M_PI * u_72748))))}; invoke(t163266, NM(556), SITE(109237), t163267, uint32_t(1)); }); });
Value P14_72754 = ({ const Value t163268[] = {K_72744, Value(0.0), Value(0.0), Value(m3_72750), get(T4_72746, NM(239), SITE(109238))}; call(G.pen5_2241, undefined, t163268, uint32_t(5)); });
(void)({ const Value t163269 = P14_72754; ({ const Value t163270[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t163271 = T4_72746; ({ const Value t163272[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t163271, NM(161), SITE(109239), t163272, uint32_t(1)); }); })}; invoke(t163269, NM(481), SITE(109240), t163270, uint32_t(2)); }); });
(void)({ const Value t163273 = c2_72751; invoke(t163273, NM(38), SITE(109241), nullptr, uint32_t(0)); });
(void)({ Value t163277 = get(K_72744, NM(128), SITE(109245)); ({ const Value t163276 = ({ const Value t163274 = K_72744; ({ const Value t163275[] = {G.WHITE15_2468, Value((0.5 * num(get(get(K_72744, NM(171), SITE(109242)), NM(263), SITE(109243)))))}; invoke(t163274, NM(233), SITE(109244), t163275, uint32_t(2)); }); }); set(t163277, NM(25), t163276, SITE(109246)); t163276; }); });
(void)({ const Value t163278 = get(K_72744, NM(128), SITE(109247)); ({ const Value t163279[] = {Value((num(x_72752) - m3_72750)), Value((num(y_72753) - 1.0)), Value((2.0 * m3_72750)), Value(1.4)}; invoke(t163278, NM(44), SITE(109248), t163279, uint32_t(4)); }); });
return undefined;
}
// mailbox 83095
Value w11882(const Call& c) { Globals& G = *now_; (void)c;     Value K_72801 = c[0]; Value q2_72802 = c[1]; Value T4_72803 = c[2]; 
Value P14_72804 = ({ const Value t163435[] = {K_72801, T4_72803}; call(G.small6_2480, undefined, t163435, uint32_t(2)); }); Value f3_72805 = get(T4_72803, NM(161), SITE(109345)); double k_72806 = (truthy(({ const Value t163442 = get(({ Value t163440 = get(K_72801, NM(372), SITE(109348)); element(t163440, get(K_72801, NM(373), SITE(109349))); }), NM(459), SITE(109350)); truthy(t163442) ? t163442 : get(({ Value t163441 = get(K_72801, NM(372), SITE(109351)); element(t163441, get(K_72801, NM(373), SITE(109352))); }), NM(3034), SITE(109353)); })) ? double(i32((num(({ const Value t163436 = T4_72803; ({ const Value t163437[] = {Value(1.0)}; invoke(t163436, NM(126), SITE(109346), t163437, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t163438 = T4_72803; ({ const Value t163439[] = {Value(1.0)}; invoke(t163438, NM(126), SITE(109347), t163439, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t163443 = P14_72804; ({ const Value t163444[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t163445[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_72805, undefined, t163445, uint32_t(1)); }), Value(1.8)}; invoke(t163443, NM(246), SITE(109354), t163444, uint32_t(3)); }); });
if ((k_72806 == 0.0)) {
{
Value g_72807 = ({ const Value t163446[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_72805, undefined, t163446, uint32_t(1)); });
(void)({ const Value t163447 = P14_72804; ({ const Value t163448[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_72807}; invoke(t163447, NM(245), SITE(109355), t163448, uint32_t(2)); }); });
(void)({ const Value t163449 = P14_72804; ({ const Value t163450[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_72807}; invoke(t163449, NM(481), SITE(109356), t163450, uint32_t(2)); }); });
(void)({ const Value t163451 = P14_72804; ({ const Value t163452[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t163453 = K_72801; ({ const Value t163454[] = {G.BLACK14_2470}; invoke(t163453, NM(233), SITE(109357), t163454, uint32_t(1)); }); }), Value(false)}; invoke(t163451, NM(231), SITE(109358), t163452, uint32_t(5)); }); });
}
} else {
if ((k_72806 == 1.0)) {
{
(void)({ const Value t163455 = P14_72804; ({ const Value t163456[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t163457[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_72805, undefined, t163457, uint32_t(1)); })}; invoke(t163455, NM(231), SITE(109359), t163456, uint32_t(4)); }); });
(void)({ const Value t163458 = P14_72804; ({ const Value t163459[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t163460[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_72805, undefined, t163460, uint32_t(1)); })}; invoke(t163458, NM(245), SITE(109360), t163459, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t163461 = P14_72804; ({ const Value t163462[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t163463[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_72805, undefined, t163463, uint32_t(1)); })}; invoke(t163461, NM(481), SITE(109361), t163462, uint32_t(2)); }); });
(void)({ const Value t163464 = P14_72804; ({ const Value t163465[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t163466[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_72805, undefined, t163466, uint32_t(1)); }), Value(false)}; invoke(t163464, NM(82), SITE(109362), t163465, uint32_t(6)); }); });
}
}
}
return undefined;
}
// glass 83744
Value w11937(const Call& c) { Globals& G = *now_; (void)c;     Value K_73087 = c[0]; Value h4_73088 = c[1]; 
return ({ const Value t164286 = K_73087; ({ const Value t164287[] = {({ const Value t164288 = K_73087; ({ const Value t164289[] = {({ const Value t164290 = get(K_73087, NM(171), SITE(109949)); ({ const Value t164291[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t164290, NM(267), SITE(109950), t164291, uint32_t(1)); }); }), G.WARM16_2536, Value(({ double t164292 = (0.75 * num(get(get(K_73087, NM(171), SITE(109951)), NM(203), SITE(109952)))); (t164292 * (less(h4_73088, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t164288, NM(234), SITE(109953), t164289, uint32_t(3)); }); })}; invoke(t164286, NM(233), SITE(109954), t164287, uint32_t(1)); }); });
}
// body 83755
Value w11939(const Call& c) { (void)c;     Value K_73109 = c[0]; Value P14_73110 = c[1]; Value a2_73111 = c[2]; Value b_73112 = c[3]; Value c1_73113 = c[4]; Value c2_73114 = c[5]; Value t164329 = c[6]; if (t164329.undef()) t164329 = Value(1.0); Value seated_73115 = t164329; 
(void)({ const Value t164330 = P14_73110; ({ const Value t164331[] = {Value((num(a2_73111) - 0.2)), b_73112, Value(0.4), Value((truthy(seated_73115) ? 0.58 : 0.8)), c1_73113, Value(false)}; invoke(t164330, NM(82), SITE(109972), t164331, uint32_t(6)); }); });
(void)({ const Value t164332 = P14_73110; ({ const Value t164333[] = {a2_73111, add(b_73112, Value((truthy(seated_73115) ? 0.74 : 0.98))), Value(0.15), c2_73114, Value(false)}; invoke(t164332, NM(231), SITE(109973), t164333, uint32_t(5)); }); });
return undefined;
}
// function 85061
Value w12026(const Call& c) { (void)c;     const Value t166138 = listOf(c[0]); Value x_73716 = element(t166138, 0.0); Value y_73717 = element(t166138, 1.0); 
return listed({x_73716, add(y_73717, Value(2.0))});
}
// sugarmill 85159
Value w12035(const Call& c) { Globals& G = *now_; (void)c;     Value K_73786 = c[0]; Value i_73787 = c[1]; Value T4_73788 = c[2]; 
Value P14_73789 = ({ const Value t166336[] = {K_73786, T4_73788}; call(G.P04_2543, undefined, t166336, uint32_t(2)); }); const Value t166337 = T4_73788; needObject(t166337); Value mat5_73790 = get(t166337, NM(240), SITE(111012)); Value r_73791 = get(t166337, NM(126), SITE(111013)); Value m3_73792 = get(t166337, NM(235), SITE(111014)); Value w_73793 = ({ const Value t166338[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_73790, undefined, t166338, uint32_t(1)); }); Value dk_73794 = ({ const Value t166339[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_73790, undefined, t166339, uint32_t(1)); }); Value on13_73795 = ({ const Value t166340[] = {K_73786}; call(G.season2_2547, undefined, t166340, uint32_t(1)); });
(void)({ const Value t166341 = P14_73789; ({ const Value t166342[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_73793}; invoke(t166341, NM(82), SITE(111015), t166342, uint32_t(5)); }); });
(void)({ const Value t166343 = P14_73789; ({ const Value t166344[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_73794}; invoke(t166343, NM(245), SITE(111016), t166344, uint32_t(2)); }); });
(void)({ const Value t166345 = P14_73789; ({ const Value t166346[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_73793}; invoke(t166345, NM(82), SITE(111017), t166346, uint32_t(5)); }); });
(void)({ const Value t166347 = P14_73789; ({ const Value t166348[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_73794}; invoke(t166347, NM(82), SITE(111018), t166348, uint32_t(5)); }); });
(void)({ const Value t166349 = P14_73789; ({ const Value t166350[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t166351[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_73790, undefined, t166351, uint32_t(1)); })}; invoke(t166349, NM(82), SITE(111019), t166350, uint32_t(5)); }); });
(void)({ const Value t166352 = P14_73789; ({ const Value t166353[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_73794}; invoke(t166352, NM(245), SITE(111020), t166353, uint32_t(2)); }); });
{ double e_73796 = 0.0;
for (; (e_73796 < 14.0); (e_73796 = (e_73796 + 1.0))) {
(void)({ const Value t166355 = P14_73789; ({ const Value t166356[] = {Value(((-66.0) + (e_73796 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t166357[] = {K_73786, ({ const Value t166358[] = {Value(e_73796)}; call(r_73791, undefined, t166358, uint32_t(1)); })}; call(G.pane3_2240, undefined, t166357, uint32_t(2)); }), Value(less(m3_73792, Value(1.0), 1))}; invoke(t166355, NM(82), SITE(111021), t166356, uint32_t(6)); }); });
} }
(void)({ const Value t166359[] = {K_73786, P14_73789, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_73787, NM(106), SITE(111022)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_2552, undefined, t166359, uint32_t(12)); });
for (Walk t166360(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t166360.next();) { const Value t166361 = listOf(t166360.now()); Value x_73797 = element(t166361, 0.0); Value H6_73798 = element(t166361, 1.0);
{
(void)({ const Value t166362 = P14_73789; ({ const Value t166363[] = {listed({listed({Value((num(x_73797) - 1.8)), Value(16.0)}), listed({Value((num(x_73797) - 1.4)), H6_73798}), listed({add(x_73797, Value(1.4)), H6_73798}), listed({add(x_73797, Value(1.8)), Value(16.0)})}), ({ const Value t166364[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_73790, undefined, t166364, uint32_t(1)); })}; invoke(t166362, NM(245), SITE(111023), t166363, uint32_t(2)); }); });
(void)({ const Value t166365 = P14_73789; ({ const Value t166366[] = {Value((num(x_73797) - 1.6)), Value((num(H6_73798) - 4.0)), Value(3.2), Value(2.0), ({ const Value t166367[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_73790, undefined, t166367, uint32_t(1)); }), Value(false)}; invoke(t166365, NM(82), SITE(111024), t166366, uint32_t(6)); }); });
if (less(on13_73795, Value(0.1), 1)) {
{ double e_73799 = 0.0;
for (; (e_73799 < 6.0); (e_73799 = (e_73799 + 1.0))) {
{
Value u_73800 = ({ Value t166369 = get(K_73786, NM(123), SITE(111025)); double t166370 = e_73799; f58(t166369, 0.05, t166370, Value(6.0), Value((num(x_73797) * 0.01))); });
(void)({ Value t166381 = get(K_73786, NM(128), SITE(111026)); Value t166382 = ({ Value t166373 = ({ const Value t166371 = P14_73789; ({ const Value t166372[] = {x_73797}; invoke(t166371, NM(83), SITE(111027), t166372, uint32_t(1)); }); }); add(t166373, Value((((num(u_73800) * 34.0) + 2.0) * num(m3_73792)))); }); Value t166383 = ({ const Value t166374 = P14_73789; ({ const Value t166375[] = {({ Value t166376 = add(H6_73798, Value(3.0)); add(t166376, Value((num(u_73800) * 20.0))); })}; invoke(t166374, NM(241), SITE(111028), t166375, uint32_t(1)); }); }); double t166384 = ((2.4 + (8.0 * num(u_73800))) * num(m3_73792)); Value t166385 = ({ const Value t166377 = K_73786; ({ const Value t166378[] = {get(get(K_73786, NM(171), SITE(111029)), NM(274), SITE(111030)), G.WHITE16_2535, Value((0.5 * num(get(get(K_73786, NM(171), SITE(111031)), NM(263), SITE(111032)))))}; invoke(t166377, NM(234), SITE(111033), t166378, uint32_t(3)); }); }); double t166386 = ({ double t166380 = ({ double t166379 = (0.46 * num(on13_73795)); (t166379 * (1.0 - num(u_73800))); }); (t166380 * Jmin(1.0, (num(u_73800) * 8.0))); }); f66(t166381, t166382, t166383, t166384, t166385, Value(t166386), Value(e_73799)); });
}
} }
}
}
}
(void)({ const Value t166387 = P14_73789; ({ const Value t166388[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_73794, Value(Jmax(1.4, (1.4 * num(m3_73792))))}; invoke(t166387, NM(246), SITE(111034), t166388, uint32_t(3)); }); });
(void)({ const Value t166389 = P14_73789; ({ const Value t166390[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t166391[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_73790, undefined, t166391, uint32_t(1)); })}; invoke(t166389, NM(82), SITE(111035), t166390, uint32_t(5)); }); });
(void)({ const Value t166392 = P14_73789; ({ const Value t166393[] = {TX(8361), Value(58.0), Value(5.7), Value(1.7), ({ const Value t166394 = K_73786; ({ const Value t166395[] = {G.WHITE16_2535, Value(0.95)}; invoke(t166394, NM(233), SITE(111036), t166395, uint32_t(2)); }); })}; invoke(t166392, NM(37), SITE(111037), t166393, uint32_t(5)); }); });
if (less(on13_73795, Value(0.3), 1)) {
{ double e_73801 = 0.0;
for (; (e_73801 < 3.0); (e_73801 = (e_73801 + 1.0))) {
{
double x_73802 = (84.0 + (e_73801 * 17.0));
(void)({ const Value t166397 = P14_73789; ({ const Value t166398[] = {Value((x_73802 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t166399[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_73790, undefined, t166399, uint32_t(1)); })}; invoke(t166397, NM(82), SITE(111038), t166398, uint32_t(5)); }); });
(void)({ const Value t166400 = P14_73789; ({ const Value t166401[] = {listed({listed({Value((x_73802 - 6.0)), Value(4.2)}), listed({Value((x_73802 - 3.0)), Value(5.2)}), listed({Value((x_73802 + 3.0)), Value(5.4)}), listed({Value((x_73802 + 6.0)), Value(4.2)})}), ({ const Value t166402[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_73790, undefined, t166402, uint32_t(1)); })}; invoke(t166400, NM(245), SITE(111039), t166401, uint32_t(2)); }); });
(void)({ const Value t166403 = P14_73789; ({ const Value t166404[] = {Value((x_73802 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t166405[] = {({ Value t166406 = G.SHADE_2475; element(t166406, e_73801); })}; call(mat5_73790, undefined, t166405, uint32_t(1)); })}; invoke(t166403, NM(82), SITE(111040), t166404, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t166407[] = {K_73786, P14_73789, ({ const Value t166408 = global(NM(154), SITE(111041)); ({ const Value t166409[] = {made(SHAPE(11), {Value(10.0)}), Value(function(w12036, "", 2, {}, 2))}; invoke(t166408, NM(100), SITE(111042), t166409, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t166407, uint32_t(6)); });
if (less(get(get(K_73786, NM(171), SITE(111043)), NM(203), SITE(111044)), Value(0.01), 1)) {
(void)({ const Value t166410[] = {K_73786, ({ const Value t166411 = P14_73789; ({ const Value t166412[] = {Value(8.0)}; invoke(t166411, NM(83), SITE(111045), t166412, uint32_t(1)); }); }), ({ const Value t166413 = P14_73789; ({ const Value t166414[] = {Value(16.0)}; invoke(t166413, NM(241), SITE(111046), t166414, uint32_t(1)); }); }), Value((40.0 * num(m3_73792))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K_73786, NM(171), SITE(111047)), NM(203), SITE(111048)))))}; call(G.glow2_2242, undefined, t166410, uint32_t(6)); });
}
return undefined;
}
// bigwheel 85392
Value w12054(const Call& c) { Globals& G = *now_; (void)c;     Value K_73933 = c[0]; Value i_73934 = c[1]; Value T4_73935 = c[2]; 
Value P14_73936 = ({ const Value t166885[] = {K_73933, T4_73935}; call(G.P04_2543, undefined, t166885, uint32_t(2)); }); const Value t166886 = T4_73935; needObject(t166886); Value mat5_73937 = get(t166886, NM(240), SITE(111271)); Value m3_73938 = get(t166886, NM(235), SITE(111272)); Value r_73939 = get(t166886, NM(126), SITE(111273)); double R3_73940 = 58.0; double H6_73941 = 64.0; Value w_73942 = ({ const Value t166887[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_73937, undefined, t166887, uint32_t(1)); }); double a0_73943 = (num(get(K_73933, NM(123), SITE(111274))) * 0.012); Value q2_73944 = ({ Value t166889 = listed({get(G.NEON3_2236, NM(808), SITE(111275)), get(G.NEON3_2236, NM(1538), SITE(111276)), get(G.NEON3_2236, NM(3023), SITE(111277)), get(G.NEON3_2236, NM(896), SITE(111278))}); element(t166889, Jmod(std::floor(num(({ double t166888 = (num(get(K_73933, NM(123), SITE(111279))) / 9.0); add(Value(t166888), get(i_73934, NM(106), SITE(111280))); }))), 4.0)); });
(void)({ const Value t166890 = P14_73936; ({ const Value t166891[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H6_73941)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H6_73941)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H6_73941)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H6_73941)})})}), w_73942, Value(Jmax(1.3, (1.4 * num(m3_73938))))}; invoke(t166890, NM(246), SITE(111281), t166891, uint32_t(3)); }); });
(void)({ const Value t166892 = P14_73936; ({ const Value t166893[] = {({ const Value t166894 = global(NM(154), SITE(111282)); ({ const Value t166895[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w12056, "", 2, {Value(H6_73941), Value(a0_73943), Value(R3_73940)}, 2))}; invoke(t166894, NM(100), SITE(111283), t166895, uint32_t(2)); }); }), ({ const Value t166896 = K_73933; ({ const Value t166897[] = {({ const Value t166898 = K_73933; ({ const Value t166899[] = {({ const Value t166900 = K_73933; ({ const Value t166901[] = {get(i_73934, NM(108), SITE(111284)), ({ const Value t166902 = get(K_73933, NM(171), SITE(111285)); ({ const Value t166903[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t166902, NM(267), SITE(111286), t166903, uint32_t(1)); }); })}; invoke(t166900, NM(284), SITE(111287), t166901, uint32_t(2)); }); }), get(get(K_73933, NM(171), SITE(111288)), NM(78), SITE(111289)), Value((0.4 * (1.0 - num(get(get(K_73933, NM(171), SITE(111290)), NM(263), SITE(111291))))))}; invoke(t166898, NM(234), SITE(111292), t166899, uint32_t(3)); }); }), Value(0.6)}; invoke(t166896, NM(233), SITE(111293), t166897, uint32_t(2)); }); }), Value(0.7)}; invoke(t166892, NM(246), SITE(111294), t166893, uint32_t(3)); }); });

(void)({ const Value t166904 = P14_73936; ({ const Value t166905[] = {f12057(1.0, R3_73940, H6_73941), w_73942, Value(Jmax(1.4, (1.2 * num(m3_73938))))}; invoke(t166904, NM(246), SITE(111295), t166905, uint32_t(3)); }); });
(void)({ const Value t166906 = P14_73936; ({ const Value t166907[] = {f12057(0.94, R3_73940, H6_73941), w_73942, Value(1.0)}; invoke(t166906, NM(246), SITE(111296), t166907, uint32_t(3)); }); });
(void)({ const Value t166908[] = {K_73933, P14_73936, f12057(0.97, R3_73940, H6_73941), q2_73944, Value(1.4)}; call(G.tube4_2243, undefined, t166908, uint32_t(5)); });
{ double e_73954 = 0.0;
for (; (e_73954 < 30.0); (e_73954 = (e_73954 + 1.0))) {
{
const Value t166911 = listOf(f12055((a0_73943 + ({ double t166910 = (e_73954 / 30.0); (t166910 * G.TAU43_2534); })), 1.045, R3_73940, H6_73941)); Value x_73955 = element(t166911, 0.0); Value y_73956 = element(t166911, 1.0);
(void)({ const Value t166912 = P14_73936; ({ const Value t166913[] = {x_73955, y_73956, Value(1.9), ({ const Value t166914 = K_73933; ({ const Value t166915[] = {({ const Value t166916 = K_73933; ({ const Value t166917[] = {({ const Value t166918 = K_73933; ({ const Value t166919[] = {({ const Value t166920 = K_73933; ({ const Value t166921[] = {get(i_73934, NM(108), SITE(111297)), ({ const Value t166922 = get(K_73933, NM(171), SITE(111298)); ({ const Value t166923[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t166922, NM(267), SITE(111299), t166923, uint32_t(1)); }); })}; invoke(t166920, NM(284), SITE(111300), t166921, uint32_t(2)); }); }), get(get(K_73933, NM(171), SITE(111301)), NM(78), SITE(111302)), Value((0.3 * (1.0 - num(get(get(K_73933, NM(171), SITE(111303)), NM(263), SITE(111304))))))}; invoke(t166918, NM(234), SITE(111305), t166919, uint32_t(3)); }); }), q2_73944, Value((0.5 * num(get(get(K_73933, NM(171), SITE(111306)), NM(203), SITE(111307)))))}; invoke(t166916, NM(234), SITE(111308), t166917, uint32_t(3)); }); })}; invoke(t166914, NM(233), SITE(111309), t166915, uint32_t(1)); }); }), Value(less(m3_73938, Value(0.7), 1))}; invoke(t166912, NM(231), SITE(111310), t166913, uint32_t(5)); }); });
}
} }
(void)({ const Value t166924 = P14_73936; ({ const Value t166925[] = {Value(0.0), Value(H6_73941), Value(3.4), w_73942}; invoke(t166924, NM(231), SITE(111311), t166925, uint32_t(4)); }); });
(void)({ const Value t166926 = P14_73936; ({ const Value t166927[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t166928[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_73937, undefined, t166928, uint32_t(1)); })}; invoke(t166926, NM(82), SITE(111312), t166927, uint32_t(5)); }); });
(void)({ const Value t166929 = P14_73936; ({ const Value t166930[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t166931[] = {K_73933, Value(0.3)}; call(G.glass_2551, undefined, t166931, uint32_t(2)); })}; invoke(t166929, NM(82), SITE(111313), t166930, uint32_t(5)); }); });
if (less(get(get(K_73933, NM(171), SITE(111314)), NM(203), SITE(111315)), Value(0.01), 1)) {
(void)({ const Value t166932[] = {K_73933, ({ const Value t166933 = P14_73936; ({ const Value t166934[] = {Value(0.0)}; invoke(t166933, NM(83), SITE(111316), t166934, uint32_t(1)); }); }), ({ const Value t166935 = P14_73936; ({ const Value t166936[] = {Value(H6_73941)}; invoke(t166935, NM(241), SITE(111317), t166936, uint32_t(1)); }); }), Value((74.0 * num(m3_73938))), q2_73944, Value((0.34 * num(get(get(K_73933, NM(171), SITE(111318)), NM(203), SITE(111319)))))}; call(G.glow2_2242, undefined, t166932, uint32_t(6)); });
}
for (Walk t166937(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t166937.next();) { Value x_73957 = t166937.now();
(void)({ double t166940 = (13.0 + (3.0 * num(({ const Value t166938[] = {add(x_73957, Value(80.0))}; call(r_73939, undefined, t166938, uint32_t(1)); })))); double t166941 = double(i32(num(add(get(i_73934, NM(106), SITE(111320)), x_73957))) & i32(1023.0)); f2912(K_73933, P14_73936, x_73957, Value(t166940), Value(t166941), ({ const Value t166939[] = {G.LEAF2_2539}; call(mat5_73937, undefined, t166939, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
// function 85395
Value w12056(const Call& c) { Globals& G = *now_; (void)c;   const double H6_73941 = num(c.fn->held_()[0]); const double a0_73943 = num(c.fn->held_()[1]); const double R3_73940 = num(c.fn->held_()[2]);  Value __73949 = c[0]; Value e_73950 = c[1]; 
return listed({listed({Value(0.0), Value(H6_73941)}), f12055((a0_73943 + ({ double t166942 = (num(e_73950) / 24.0); (t166942 * G.TAU43_2534); })), MISSING, R3_73940, H6_73941)});
}
// function 86099
Value w12133(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74360 = c.fn->held_()[0]; const Value K_74359 = c.fn->held_()[1]; const double z_74361 = num(c.fn->held_()[2]);  Value i_74364 = c[0]; Value X_74365 = c[1]; Value m3_74366 = c[2]; 
double b_74367 = std::floor(({ Value t168080 = add(X_74365, Value(9.0)); (num(t168080) / G.BLOCK_2598); })); Value kind3_74368 = ({ const Value t168081[] = {sd_74360, Value(b_74367)}; call(G.kindOf4_2600, undefined, t168081, uint32_t(2)); });
if (truthy(({ const Value t168090 = ({ const bool t168088 = (!truthy(({ const Value t168082[] = {K_74359, add(X_74365, Value(9.0))}; call(G.isCity_2602, undefined, t168082, uint32_t(2)); })) || !truthy(({ const Value t168083[] = {K_74359, add(X_74365, Value(9.0))}; call(G.inTown_2601, undefined, t168083, uint32_t(2)); }))); t168088 ? Value(t168088) : ({ const Value t168087 = ({ const bool t168085 = equal(kind3_74368, TX(8377)); !t168085 ? Value(t168085) : ({ const Value t168084[] = {K_74359, Value(((b_74367 * G.BLOCK_2598) + 72.0)), Value(40.0)}; call(G.free_2604, undefined, t168084, uint32_t(3)); }); }); !truthy(t168087) ? t168087 : ({ const Value t168086[] = {K_74359, Value(((b_74367 * G.BLOCK_2598) + 72.0)), Value(150.0)}; call(G.inTown_2601, undefined, t168086, uint32_t(3)); }); }); }); truthy(t168090) ? t168090 : Value(!truthy(({ const Value t168089[] = {K_74359, add(X_74365, Value(9.0)), Value(10.0)}; call(G.free_2604, undefined, t168089, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_74368, TX(94))) {
{
if ((Jmod(Jmod((Jmod(num(i_74364), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f2992(K_74359, i_74364, X_74365, m3_74366);
}
return undefined;
}
}
(void)({ const double t168091 = 0.9; set(get(K_74359, NM(128), SITE(111972)), NM(162), Value(t168091), SITE(111973)); t168091; });
(void)({ Value t168102 = ({ const Value t168092[] = {K_74359, ({ const Value t168093 = K_74359; ({ const Value t168094[] = {X_74365, Value(z_74361)}; invoke(t168093, NM(296), SITE(111974), t168094, uint32_t(2)); }); }), add(({ const Value t168095 = K_74359; ({ const Value t168096[] = {({ const Value t168097 = get(K_74359, NM(119), SITE(111975)); ({ const Value t168098[] = {add(X_74365, Value(9.0))}; invoke(t168097, NM(40), SITE(111976), t168098, uint32_t(1)); }); }), Value(z_74361)}; invoke(t168095, NM(297), SITE(111977), t168096, uint32_t(2)); }); }), Value(2.0)), m3_74366, ({ const Value t168099 = K_74359; ({ const Value t168100[] = {get(K_74359, NM(48), SITE(111978)), Value(0.7)}; invoke(t168099, NM(233), SITE(111979), t168100, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t168092, uint32_t(5)); }); Value t168103 = Value(function(w12134, "", 1, {sd_74360, i_74364}, 2)); f2933(K_74359, t168102, t168103, ({ const Value t168101[] = {K_74359}; call(G.near6_2238, undefined, t168101, uint32_t(1)); }), i_74364, Value(18.0), X_74365); });
(void)({ const Value t168104[] = {K_74359, i_74364, X_74365, m3_74366}; call(G.terrace3_2610, undefined, t168104, uint32_t(4)); });
return undefined;
}
// function 86753
Value w12184(const Call& c) { (void)c;     Value e_74486 = c[0]; 
return Value((less(get(e_74486, NM(333), SITE(112103)), Value(110.0), 1) && less(get(e_74486, NM(333), SITE(112104)), Value(300.0), 0)));
}
// nameAt 88081
Value w12314(const Call& c) { Globals& G = *now_; (void)c;     Value l_75040 = c[0]; Value n3_75041 = c[1]; 
double b_75042 = std::floor((num(n3_75041) / 22.0)); double p_75043 = (num(n3_75041) - (b_75042 * 22.0)); double u_75044 = ((p_75043 < 11.0) ? 0.0 : 1.0); double at14_75045 = (1.0 + std::floor((10.0 * num(({ const Value t169236[] = {Value(7910.0), Value(b_75042), Value(u_75044)}; call(G.hash_226, undefined, t169236, uint32_t(3)); }))))); double off3_75046 = std::floor((11.0 * num(({ const Value t169237[] = {Value(7911.0), Value(b_75042), Value(u_75044)}; call(G.hash_226, undefined, t169237, uint32_t(3)); }))));
return element(l_75040, ((u_75044 * 11.0) + Jmod((((p_75043 - (u_75044 * 11.0)) * at14_75045) + off3_75046), 11.0)));
}
// r 88091
Value f12316(Value i_75059, Value sd_75050) { Globals& G = *now_; 
return ({ const Value t169279[] = {sd_75050, Value(60.0), i_75059}; call(G.hash_226, undefined, t169279, uint32_t(3)); });
}
// lawn 88567
Value w12372(const Call& c) { (void)c;     Value E2_75321 = c[0]; 
if (less(get(E2_75321, NM(923), SITE(112999)), Value(0.25), 0)) {
return undefined;
}
Value p_75322 = listed({TX(629), TX(925), TX(1216), TX(629), TX(8490)});
{ double k_75323 = 0.0;
for (; (k_75323 < 4.0); (k_75323 = (k_75323 + 1.0))) {
if (less(({ const Value t169959 = E2_75321; ({ const Value t169960[] = {Value((5.0 + k_75323))}; invoke(t169959, NM(126), SITE(113000), t169960, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t169961 = E2_75321; ({ const Value t169962[] = {Value((1.0 + k_75323)), Value(((-2.4) + (k_75323 * 1.5))), made(SHAPE(1849), {element(p_75322, Jmod((({ double t169963 = k_75323; (t169963 + Jmod(num(get(E2_75321, NM(110), SITE(113001))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_75323) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t169961, NM(909), SITE(113002), t169962, uint32_t(3)); }); });
}
} }
return undefined;
}
// pong 88642
Value w12381(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75364 = c[0]; 
(void)({ const Value t170063 = E2_75364; ({ const Value t170064[] = {TX(8498), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t170063, NM(448), SITE(113075), t170064, uint32_t(5)); }); });
if (less(get(E2_75364, NM(923), SITE(113076)), Value(0.25), 0)) {
return undefined;
}
double T4_75365 = 1.1; Value b_75366 = ({ const Value t170065[] = {get(E2_75364, NM(122), SITE(113077)), Value(T4_75365)}; call(G.flight2_2725, undefined, t170065, uint32_t(2)); }); double l_75367 = double(i32(num(get(b_75366, NM(115), SITE(113078)))) & i32(1.0)); Value u_75368 = (truthy(l_75367) ? Value((1.0 - num(get(b_75366, NM(853), SITE(113079))))) : get(b_75366, NM(853), SITE(113080)));
(void)({ const Value t170066 = E2_75364; ({ const Value t170067[] = {Value(1.0), Value((-1.9)), made(SHAPE(1857), {TX(3934), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t170066, NM(909), SITE(113081), t170067, uint32_t(3)); }); });
(void)({ const Value t170068 = E2_75364; ({ const Value t170069[] = {Value(2.0), Value(1.9), made(SHAPE(1857), {TX(3934), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t170068, NM(909), SITE(113082), t170069, uint32_t(3)); }); });
(void)({ const Value t170070[] = {E2_75364, ({ const Value t170071[] = {Value((-1.5)), Value(1.5), u_75368}; call(G.mix3_223, undefined, t170071, uint32_t(3)); }), add(Value(0.95), get(b_75366, NM(182), SITE(113083))), G.WHITE17_2703, Value(0.045)}; call(G.ball3_2728, undefined, t170070, uint32_t(5)); });
return undefined;
}
// sun 88705
Value w12387(const Call& c) { (void)c;     Value E2_75391 = c[0]; 
(void)({ const Value t170135 = E2_75391; ({ const Value t170136[] = {TX(1046), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_75391, NM(110), SITE(113136)))), 3.0))}; invoke(t170135, NM(448), SITE(113137), t170136, uint32_t(6)); }); });
if ((!truthy(get(E2_75391, NM(263), SITE(113138))) || less(get(E2_75391, NM(923), SITE(113139)), Value(0.3), 0))) {
return undefined;
}
for (Walk t170137(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t170137.next();) { const Value t170138 = listOf(t170137.now()); Value k_75392 = element(t170138, 0.0); Value x_75393 = element(t170138, 1.0);
{
(void)({ const Value t170139 = get(E2_75391, NM(633), SITE(113140)); ({ const Value t170140[] = {Value((num(x_75393) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t170141 = E2_75391; ({ const Value t170142[] = {({ Value t170143 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t170143, ((Jmod(num(add(k_75392, get(E2_75391, NM(110), SITE(113142)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_75392, get(E2_75391, NM(110), SITE(113141)))), 3.0))); })}; invoke(t170141, NM(173), SITE(113143), t170142, uint32_t(1)); }); }), Value(false)}; invoke(t170139, NM(82), SITE(113144), t170140, uint32_t(6)); }); });
(void)({ const Value t170144 = E2_75391; ({ const Value t170145[] = {k_75392, x_75393, made(SHAPE(1862), {(truthy(double(i32(num(k_75392)) & i32(1.0))) ? TX(942) : TX(925)), Value(1.0), Value(1.0), Value(1.0), ({ Value t170146 = listed({TX(2131), TX(8500), TX(6790)}); element(t170146, Jmod(std::fabs(num(get(E2_75391, NM(110), SITE(113145)))), 3.0)); }), ({ Value t170147 = listed({TX(2131), TX(8500), TX(6790)}); element(t170147, Jmod(std::fabs(num(add(get(E2_75391, NM(110), SITE(113146)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_75392)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t170144, NM(909), SITE(113147), t170145, uint32_t(3)); }); });
}
}
return undefined;
}
// function 88876
Value w12400(const Call& c) { (void)c;   const Value s2_75425 = c.fn->held_()[0];  Value i_75426 = c[0]; 
return ({ const Value t170218[] = {({ const Value t170219 = s2_75425; ({ const Value t170220[] = {i_75426, add(i_75426, Value(2.0))}; invoke(t170219, NM(211), SITE(113190), t170220, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(113189)), undefined, t170218, uint32_t(2)); });
}
// FOUNTAIN 89335
Value w12433(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75519 = c[0]; Value w_75520 = c[1]; 
(void)({ const Value t170351 = B12_75519; ({ const Value t170352[] = {listed({listed({Value(((-num(w_75520)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_75520)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_75520) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_75520) / 2.0)), Value(0.0)})}), element(G.STONE3_2690, 2.0)}; invoke(t170351, NM(245), SITE(113291), t170352, uint32_t(2)); }); });
(void)({ const Value t170353 = B12_75519; ({ const Value t170354[] = {Value(((-num(w_75520)) / 2.0)), Value(0.5), w_75520, Value(0.16), ({ const Value t170355 = B12_75519; ({ const Value t170356[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t170355, NM(101), SITE(113292), t170356, uint32_t(3)); }); }), Value(0.0)}; invoke(t170353, NM(82), SITE(113293), t170354, uint32_t(6)); }); });
(void)({ const Value t170357 = B12_75519; ({ const Value t170358[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2690, 1.0)}; invoke(t170357, NM(245), SITE(113294), t170358, uint32_t(2)); }); });
(void)({ const Value t170359 = B12_75519; ({ const Value t170360[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2690, 1.0)}; invoke(t170359, NM(82), SITE(113295), t170360, uint32_t(5)); }); });
return undefined;
}
// b 89625
Value w12451(const Call& c) { (void)c;      
return Value(100000000.0);
}
// doors 92524
Value w12589(const Call& c) { (void)c;     Value K_76266 = c[0]; Value i_76267 = c[1]; 
Value L3_76268 = get(get(get(K_76266, NM(119), SITE(114440)), NM(78), SITE(114441)), NM(873), SITE(114442)); Value l_76269 = (truthy(({ const Value t172377 = ({ Value t172374; t172374 = ({ const Value t172375 = L3_76268; if (t172375.none()) goto L172373; get(t172375, NM(929), SITE(114444)); }); L172373: t172374; }); !truthy(t172377) ? t172377 : Value((std::fabs(({ Value t172376 = get(get(L3_76268, NM(929), SITE(114445)), NM(77), SITE(114446)); (num(t172376) - num(get(i_76267, NM(77), SITE(114447)))); })) < 1.0)); })) ? ({ const Value t172372 = L3_76268; invoke(t172372, NM(270), SITE(114443), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w12590, "", 1, {l_76269}, 2));
}
// resting2 92663
Value w12591(const Call& c) { Globals& G = *now_; (void)c;     Value world_76275 = c[0]; Value i_76276 = c[1]; 
Value o_76277 = ({ const Value t172386[] = {world_76275, get(i_76276, NM(77), SITE(114456))}; call(G.roofOver_2668, undefined, t172386, uint32_t(2)); });
return (equal(o_76277, TX(1410)) ? G.GLASS5_2885 : (equal(o_76277, TX(1761)) ? G.ROCK_2884 : G.OPEN3_2883));
}
// r 93073
Value w12616(const Call& c) { (void)c;   const Value r_76351 = c.fn->held_()[0];  Value n3_76353 = c[0]; 
return ({ const Value t172524[] = {add(n3_76353, Value(9.0))}; call(r_76351, undefined, t172524, uint32_t(1)); });
}
// function 93274
Value w12635(const Call& c) { (void)c;   const Value A3_76489 = c.fn->held_()[0]; const Value B12_76490 = c.fn->held_()[1];  Value __76495 = c[0]; Value e_76496 = c[1]; 
return f12634(Value((num(e_76496) / 16.0)), A3_76489, B12_76490);
}
// oldcar 93534
Value w12658(const Call& c) { Globals& G = *now_; (void)c;     Value K_76681 = c[0]; Value q2_76682 = c[1]; 
const Value t173438 = K_76681; needObject(t173438); Value c2_76683 = get(t173438, NM(128), SITE(115140)); Value y_76684 = ({ const Value t173439 = K_76681; ({ const Value t173440[] = {({ const Value t173441 = get(K_76681, NM(119), SITE(115141)); ({ const Value t173442[] = {get(q2_76682, NM(77), SITE(115142))}; invoke(t173441, NM(40), SITE(115143), t173442, uint32_t(1)); }); }), get(q2_76682, NM(108), SITE(115144))}; invoke(t173439, NM(297), SITE(115145), t173440, uint32_t(2)); }); }); double m3_76685 = ({ Value t173444 = get(K_76681, NM(181), SITE(115146)); (num(t173444) / num(({ Value t173443 = get(q2_76682, NM(108), SITE(115147)); add(t173443, get(K_76681, NM(285), SITE(115148))); }))); });
(void)({ const Value t173445 = c2_76683; invoke(t173445, NM(31), SITE(115149), nullptr, uint32_t(0)); });
(void)({ const Value t173446 = c2_76683; invoke(t173446, NM(159), SITE(115150), nullptr, uint32_t(0)); });
(void)({ const Value t173447 = c2_76683; ({ const Value t173448[] = {Value((num(({ const Value t173449 = K_76681; ({ const Value t173450[] = {get(q2_76682, NM(77), SITE(115151)), get(q2_76682, NM(108), SITE(115152))}; invoke(t173449, NM(296), SITE(115153), t173450, uint32_t(2)); }); })) - (2.0 * m3_76685))), Value((num(y_76684) - (3.0 * m3_76685))), Value((4.0 * m3_76685)), Value((2.45 * m3_76685))}; invoke(t173447, NM(214), SITE(115154), t173448, uint32_t(4)); }); });
(void)({ const Value t173451 = c2_76683; invoke(t173451, NM(290), SITE(115155), nullptr, uint32_t(0)); });
(void)({ const Value t173452[] = {K_76681, Value((num(get(q2_76682, NM(77), SITE(115156))) - 0.3)), Value((num(get(q2_76682, NM(108), SITE(115157))) - 0.3)), made(SHAPE(1898), {Value(1.0), TX(866), Value((-0.08))})}; call(G.who_2910, undefined, t173452, uint32_t(4)); });
(void)({ const Value t173453 = c2_76683; invoke(t173453, NM(38), SITE(115158), nullptr, uint32_t(0)); });
(void)({ const Value t173454 = K_76681; ({ const Value t173455[] = {made(SHAPE(476), {TX(205), get(q2_76682, NM(110), SITE(115159)), get(q2_76682, NM(77), SITE(115160)), Value(1.0), Value(0.0), Value(4.4), TX(7496), Value(0.0), Value(1.0), Value(true)}), get(q2_76682, NM(108), SITE(115161)), Value(function(w12659, "", 1, {K_76681}, 2))}; invoke(t173454, NM(1476), SITE(115162), t173455, uint32_t(3)); }); });
return undefined;
}
// function 93979
Value w12709(const Call& c) { Globals& G = *now_; (void)c;   const Value g_76811 = c.fn->held_()[0]; const Value w_76812 = c.fn->held_()[1];  Value d_76813 = c[0]; 
return ({ const Value t173611[] = {g_76811, w_76812, Value(({ Value t173614 = ({ const Value t173612[] = {d_76813, Value(312.0), Value(350.0)}; call(G.ease_225, undefined, t173612, uint32_t(3)); }); Jmax(num(t173614), (1.0 - num(({ const Value t173613[] = {d_76813, Value(78.0), Value(116.0)}; call(G.ease_225, undefined, t173613, uint32_t(3)); })))); }))}; call(G.rgb7_2960, undefined, t173611, uint32_t(3)); });
}
// matsu 94191
Value w12737(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77024 = c[0]; 
double b_77025 = ((num(({ const Value t174024[] = {s2_77024, Value(1.0)}; call(G.hash_226, undefined, t174024, uint32_t(2)); })) - 0.5) * 0.5); Value m3_77027 = Value(array()); Value bark2_77028 = Value(array());
{ double i_77032 = 0.0;
for (; (i_77032 <= 8.0); (i_77032 = (i_77032 + 1.0))) {
(void)({ const Value t174026 = bark2_77028; ({ const Value t174027[] = {listed({Value(({ double t174028 = f12738(((i_77032 / 8.0) * 0.86), b_77025, s2_77024); (t174028 - (0.03 * (1.0 - (i_77032 / 11.0)))); })), Value(((i_77032 / 8.0) * 0.86))})}; invoke(t174026, NM(2), SITE(115415), t174027, uint32_t(1)); }); });
} }
{ double i_77033 = 8.0;
for (; (i_77033 >= 0.0); (i_77033 = (i_77033 - 1.0))) {
(void)({ const Value t174030 = bark2_77028; ({ const Value t174031[] = {listed({Value(({ double t174032 = f12738(((i_77033 / 8.0) * 0.86), b_77025, s2_77024); (t174032 + (0.03 * (1.0 - (i_77033 / 11.0)))); })), Value(((i_77033 / 8.0) * 0.86))})}; invoke(t174030, NM(2), SITE(115416), t174031, uint32_t(1)); }); });
} }
(void)({ const Value t174033 = m3_77027; ({ const Value t174034[] = {bark2_77028}; invoke(t174033, NM(2), SITE(115417), t174034, uint32_t(1)); }); });
double n3_77029 = 6.0;
{ double i_77034 = 0.0;
for (; (i_77034 < n3_77029); (i_77034 = (i_77034 + 1.0))) {
{
double u_77035 = (0.4 + ((0.56 * i_77034) / (n3_77029 - 1.0))); double d_77036 = (truthy(double(i32(i_77034) & i32(1.0))) ? 1.0 : (-1.0)); double w_77037 = ((0.27 * (1.15 - u_77035)) + 0.1); double x_77038 = ({ double t174036 = f12738((u_77035 * 0.86), b_77025, s2_77024); (t174036 + (((d_77036 * w_77037) * 0.72) * ((i_77034 == (n3_77029 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t174037 = m3_77027; ({ const Value t174038[] = {({ const Value t174039[] = {Value(f12738((u_77035 * 0.8), b_77025, s2_77024)), Value((u_77035 * 0.8)), Value(x_77038), Value((u_77035 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_2252, undefined, t174039, uint32_t(6)); }), ({ const Value t174040[] = {Value(({ double t174041 = (num(s2_77024) * 11.0); (t174041 + i_77034); })), Value(x_77038), Value((u_77035 * 0.97)), Value(w_77037), Value((0.05 + (0.016 * num(({ const Value t174042[] = {s2_77024, Value(i_77034)}; call(G.hash_226, undefined, t174042, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_2255, undefined, t174040, uint32_t(7)); }), ({ const Value t174043[] = {Value(({ double t174044 = (num(s2_77024) * 5.0); (t174044 + i_77034); })), Value((x_77038 + ((d_77036 * w_77037) * 0.2))), Value(((u_77035 * 0.97) + 0.035)), Value((w_77037 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_2255, undefined, t174043, uint32_t(7)); })}; invoke(t174037, NM(2), SITE(115418), t174038, uint32_t(3)); }); });
}
} }
Value g_77030 = ({ const Value t174045[] = {m3_77027}; call(G.many3_2251, undefined, t174045, uint32_t(1)); });
(void)({ const Value t174046 = bark2_77028; set(g_77030, NM(209), t174046, SITE(115419)); t174046; });
(void)({ const double t174047 = 20.0; set(g_77030, NM(1420), Value(t174047), SITE(115420)); t174047; });
(void)({ const Value t174048 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f12738(0.3, b_77025, s2_77024) - 0.02)), Value(0.3)}), listed({Value((f12738(0.4, b_77025, s2_77024) - 0.34)), Value(0.42)}), listed({Value((f12738(0.6, b_77025, s2_77024) - 0.1)), Value(0.56)}), listed({Value((f12738(0.6, b_77025, s2_77024) - 0.26)), Value(0.68)}), listed({Value((f12738(0.8, b_77025, s2_77024) - 0.2)), Value(0.88)}), listed({Value(f12738(0.86, b_77025, s2_77024)), Value(1.0)}), listed({Value((f12738(0.8, b_77025, s2_77024) + 0.22)), Value(0.86)}), listed({Value((f12738(0.7, b_77025, s2_77024) + 0.06)), Value(0.72)}), listed({Value((f12738(0.6, b_77025, s2_77024) + 0.32)), Value(0.6)}), listed({Value((f12738(0.4, b_77025, s2_77024) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_77030, NM(337), t174048, SITE(115421)); t174048; });
return g_77030;
}
// mikan 97432
Value w12887(const Call& c) { Globals& G = *now_; (void)c;     Value K_77936 = c[0]; Value i_77937 = c[1]; Value T4_77938 = c[2]; 
Value P14_77939 = ({ const Value t175893[] = {K_77936, T4_77938}; call(G.at6_3072, undefined, t175893, uint32_t(2)); }); Value f3_77940 = ({ const Value t175894[] = {K_77936}; call(G.near6_2238, undefined, t175894, uint32_t(1)); }); Value s2_77941 = get(i_77937, NM(106), SITE(116310)); Value d_77942 = ({ const Value t175895[] = {K_77936}; call(G.dayOf2_2953, undefined, t175895, uint32_t(1)); }); double ripe_77943 = ({ double t175899 = ({ Value t175898 = ({ const Value t175896[] = {d_77942, Value(285.0), Value(320.0)}; call(G.ease_225, undefined, t175896, uint32_t(3)); }); (num(t175898) * (1.0 - num(({ const Value t175897[] = {d_77942, Value(350.0), Value(364.0)}; call(G.ease_225, undefined, t175897, uint32_t(3)); })))); }); (t175899 + (less(d_77942, Value(25.0), 0) ? (1.0 - (num(d_77942) / 25.0)) : 0.0)); });
{ double y2_77949 = 2.0;
for (; (y2_77949 >= 0.0); (y2_77949 = (y2_77949 - 1.0))) {
{
(void)({ const Value t175901 = P14_77939; ({ const Value t175902[] = {Value(((-22.0) + (y2_77949 * 2.0))), Value(((y2_77949 * 3.0) - 0.9)), Value((44.0 - (y2_77949 * 4.0))), Value(1.1), ({ const Value t175903[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_77940, undefined, t175903, uint32_t(1)); })}; invoke(t175901, NM(82), SITE(116311), t175902, uint32_t(5)); }); });
{ double e_77950 = 0.0;
for (; ({ double t175905 = e_77950; (t175905 < (10.0 - y2_77949)); }); (e_77950 = (e_77950 + 1.0))) {
{
Value a3_77951 = ({ double t175908 = ({ double t175906 = ((-20.0) + (y2_77949 * 2.0)); (t175906 + (e_77950 * 4.4)); }); add(Value(t175908), ({ const Value t175907[] = {s2_77941, Value(e_77950), Value(y2_77949)}; call(G.hash_226, undefined, t175907, uint32_t(3)); })); });
(void)({ const Value t175909 = P14_77939; ({ const Value t175910[] = {({ const Value t175911[] = {({ Value t175912 = add(s2_77941, Value((e_77950 * 3.0))); add(t175912, Value(y2_77949)); }), a3_77951, Value(((y2_77949 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_2255, undefined, t175911, uint32_t(7)); }), ({ const Value t175913[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_77940, undefined, t175913, uint32_t(1)); })}; invoke(t175909, NM(245), SITE(116312), t175910, uint32_t(2)); }); });
if ((ripe_77943 > 0.05)) {
{
{ double k_77952 = 0.0;
for (; (k_77952 < 9.0); (k_77952 = (k_77952 + 1.0))) {
if (less(({ const Value t175915[] = {s2_77941, Value(({ double t175916 = (e_77950 * 9.0); (t175916 + k_77952); })), Value(y2_77949)}; call(G.hash_226, undefined, t175915, uint32_t(3)); }), Value(ripe_77943), 0)) {
(void)({ const Value t175917 = P14_77939; ({ const Value t175918[] = {add(a3_77951, Value((2.6 * (num(({ const Value t175919[] = {s2_77941, Value(k_77952), Value(e_77950)}; call(G.hash_226, undefined, t175919, uint32_t(3)); })) - 0.5)))), Value(({ double t175921 = ((y2_77949 * 3.0) + 0.9); (t175921 + (1.7 * num(({ const Value t175920[] = {s2_77941, Value((k_77952 + 9.0)), Value(e_77950)}; call(G.hash_226, undefined, t175920, uint32_t(3)); })))); })), Value(0.17), ({ const Value t175922[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_77940, undefined, t175922, uint32_t(1)); }), Value(false)}; invoke(t175917, NM(231), SITE(116313), t175918, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t175923 = P14_77939; ({ const Value t175924[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t175925[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_77940, undefined, t175925, uint32_t(1)); }), Value(1.4)}; invoke(t175923, NM(246), SITE(116314), t175924, uint32_t(3)); }); });
double u_77944 = Jmod(num(({ double t175928 = (num(get(K_77936, NM(123), SITE(116315))) * 0.02); add(Value(t175928), ({ const Value t175926 = T4_77938; ({ const Value t175927[] = {Value(2.0)}; invoke(t175926, NM(126), SITE(116316), t175927, uint32_t(1)); }); })); })), 1.0); double a2_77945 = Jmin(Jmin(1.0, (u_77944 * 9.0)), ((1.0 - u_77944) * 9.0)); Value g_77946 = get(get(K_77936, NM(128), SITE(116317)), NM(45), SITE(116318));
(void)({ Value t175930 = get(K_77936, NM(128), SITE(116319)); ({ const double t175929 = (num(g_77946) * a2_77945); set(t175930, NM(45), Value(t175929), SITE(116320)); t175929; }); });
double x_77947 = ((-23.0) + (46.0 * u_77944)); double y_77948 = (0.4 + ((8.2 * (x_77947 + 24.0)) / 48.0));
(void)({ const Value t175931 = P14_77939; ({ const Value t175932[] = {Value((x_77947 - 1.0)), Value((y_77948 + 0.15)), Value(2.0), Value(0.8), ({ const Value t175933[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_77940, undefined, t175933, uint32_t(1)); })}; invoke(t175931, NM(82), SITE(116321), t175932, uint32_t(5)); }); });
(void)({ const Value t175934 = P14_77939; ({ const Value t175935[] = {Value((x_77947 - 3.4)), Value((y_77948 - 0.25)), Value(2.0), Value(0.7), ({ const Value t175936[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_77940, undefined, t175936, uint32_t(1)); })}; invoke(t175934, NM(82), SITE(116322), t175935, uint32_t(5)); }); });
(void)({ const Value t175937 = g_77946; set(get(K_77936, NM(128), SITE(116323)), NM(45), t175937, SITE(116324)); t175937; });
return undefined;
}
// cyclists 99107
Value w13060(const Call& c) { Globals& G = *now_; (void)c;     Value K_79093 = c[0]; Value q2_79094 = c[1]; Value T4_79095 = c[2]; 
double n3_79096 = (2.0 + double(i32((num(({ const Value t179276 = T4_79095; ({ const Value t179277[] = {Value(1.0)}; invoke(t179276, NM(126), SITE(118171), t179277, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_79097 = (less(({ const Value t179278 = T4_79095; ({ const Value t179279[] = {Value(2.0)}; invoke(t179278, NM(126), SITE(118172), t179279, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t179283 = listOf(({ const Value t179280[] = {get(K_79093, NM(123), SITE(118173)), Value(6.4), Value(170.0), Value((num(({ const Value t179281 = T4_79095; ({ const Value t179282[] = {Value(3.0)}; invoke(t179281, NM(126), SITE(118174), t179282, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3016, undefined, t179280, uint32_t(5)); })); Value u_79098 = element(t179283, 0.0); Value a2_79099 = element(t179283, 1.0); Value g_79100 = get(get(K_79093, NM(128), SITE(118175)), NM(45), SITE(118176)); Value H6_79101 = get(get(K_79093, NM(119), SITE(118177)), NM(40), SITE(118178));
if (less(a2_79099, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t179285 = get(K_79093, NM(128), SITE(118179)); ({ const double t179284 = (num(g_79100) * num(a2_79099)); set(t179285, NM(45), Value(t179284), SITE(118180)); t179284; }); });
{ double j_79102 = 0.0;
for (; (j_79102 < n3_79096); (j_79102 = (j_79102 + 1.0))) {
(void)({ const Value t179287 = K_79093; ({ const Value t179288[] = {made(SHAPE(1925), {TX(1969), add(Value(700.0), ({ const Value t179289[] = {({ Value t179290 = get(q2_79094, NM(110), SITE(118181)); add(t179290, Value(j_79102)); }), Value(90.0)}; call(G.mod2_3019, undefined, t179289, uint32_t(2)); })), ({ Value t179291 = get(q2_79094, NM(77), SITE(118182)); add(t179291, Value((dir_79097 * (num(u_79098) - (j_79102 * 3.1))))); }), Value(dir_79097), Value((6.4 * dir_79097)), Value(1.8), ({ Value t179292 = listed({TX(552), TX(8698), TX(7388)}); element(t179292, Jmod(j_79102, 3.0)); }), Value(((num(u_79098) - (j_79102 * 3.1)) / 0.34))}), get(q2_79094, NM(108), SITE(118183)), H6_79101}; invoke(t179287, NM(1476), SITE(118184), t179288, uint32_t(3)); }); });
} }
(void)({ const Value t179293 = g_79100; set(get(K_79093, NM(128), SITE(118185)), NM(45), t179293, SITE(118186)); t179293; });
return undefined;
}
// species 100275
Value w13142(const Call& c) { (void)c;     Value r_79417 = c[0]; 
return (less(r_79417, Value(0.34), 0) ? listed({TX(2293), Value(5.0), Value(10.0)}) : (less(r_79417, Value(0.66), 0) ? listed({TX(8545), Value(7.0), Value(13.0)}) : (less(r_79417, Value(0.92), 0) ? listed({TX(2330), Value(11.0), Value(20.0)}) : listed({TX(2254), Value(5.0), Value(9.0)}))));
}
// man 102842
Value w13304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80222 = c[0]; Value d_80223 = c[1]; Value t181064 = c[2]; if (t181064.undef()) t181064 = Value(0.38); Value y_80224 = t181064; Value t181065 = c[3]; if (t181065.undef()) t181065 = Value(0.0); Value sit2_80225 = t181065; Value t181066 = c[4]; if (t181066.undef()) t181066 = Value((-1.0)); Value who4_80226 = t181066; 
double n3_80227 = double(i32(({ Value t181068 = ({ const Value t181067 = self; invoke(t181067, NM(126), SITE(119358), nullptr, uint32_t(0)); }); (num(t181068) * G.FANS_3286); })) | i32(0.0));
(void)({ const Value t181069 = get(self, NM(125), SITE(119359)); ({ const Value t181070[] = {listed({X_80222, d_80223, y_80224, (less(who4_80226, Value(0.0), 0) ? Value(n3_80227) : who4_80226), ({ const Value t181071 = self; invoke(t181071, NM(126), SITE(119360), nullptr, uint32_t(0)); }), ({ const Value t181072 = self; invoke(t181072, NM(126), SITE(119361), nullptr, uint32_t(0)); }), sit2_80225})}; invoke(t181069, NM(2), SITE(119362), t181070, uint32_t(1)); }); });
return undefined;
}
// function 103084
Value w13333(const Call& c) { (void)c;     Value q2_80426 = c[0]; 
return element(q2_80426, 2.0);
}
// h4 104147
Value w13424(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81073 = c.fn->held_()[0]; const Value s2_81072 = c.fn->held_()[1];  Value e_81090 = restArgs(c, 0); 
return ({ Arr* t183359 = array(4); t183359->push(Value(88.0)); t183359->push(n3_81073); t183359->push(add(s2_81072, Value(2.0))); spread(t183359, e_81090); const Value t183359r = call(G.hash_226, undefined, t183359->a, uint32_t(t183359->n)); keep(t183359); t183359r; });
}
// bay3 105163
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value d_81286 = c[0]; 
return ({ const Value t183836[] = {Value((66.0 - num(({ const Value t183837[] = {d_81286}; call(G.abs9_3356, undefined, t183837, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_225, undefined, t183836, uint32_t(3)); });
}
// europe 105468
Value w13480(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81333 = c[0]; 
return (truthy(get(R3_81333, NM(3127), SITE(120778))) ? ({ const Value t183874[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own5_3368, undefined, t183874, uint32_t(2)); }) : (truthy(get(R3_81333, NM(390), SITE(120777))) ? ({ const Value t183875[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own5_3368, undefined, t183875, uint32_t(1)); }) : (truthy(get(R3_81333, NM(389), SITE(120776))) ? ({ const Value t183876[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own5_3368, undefined, t183876, uint32_t(2)); }) : (truthy(get(R3_81333, NM(2662), SITE(120775))) ? ({ const Value t183877[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own5_3368, undefined, t183877, uint32_t(2)); }) : (truthy(get(R3_81333, NM(2663), SITE(120774))) ? ({ const Value t183878[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own5_3368, undefined, t183878, uint32_t(2)); }) : null)))));
}
// constructor 105494
Value w13486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81342 = c[0]; Value stamps_81343 = c[1]; 
(void)({ const Value t183899 = gl_81342; set(self, NM(312), t183899, SITE(120788)); t183899; });
(void)({ const Value t183900 = stamps_81343; set(self, NM(121), t183900, SITE(120789)); t183900; });
(void)({ const Value t183903 = ({ const Value t183901 = gl_81342; ({ const Value t183902[] = {Value(G.S14_3373), Value(G.S14_3373)}; invoke(t183901, NM(1321), SITE(120790), t183902, uint32_t(2)); }); }); set(self, NM(1321), t183903, SITE(120791)); t183903; });
(void)({ const Value t183904 = construct(global(NM(396), SITE(120792)), nullptr, uint32_t(0)); set(self, NM(1611), t183904, SITE(120793)); t183904; });
(void)({ const Value t183905 = call(G.sheet3_3376, undefined, nullptr, uint32_t(0)); set(self, NM(128), t183905, SITE(120794)); t183905; });
(void)({ const Value t183907 = ({ const Value t183906[] = {Value((24.0 * 60000.0))}; construct(global(NM(1749), SITE(120795)), t183906, uint32_t(1)); }); set(self, NM(96), t183907, SITE(120796)); t183907; });
(void)({ const Value t183909 = ({ const Value t183908[] = {get(self, NM(96), SITE(120797))}; construct(global(NM(510), SITE(120798)), t183908, uint32_t(1)); }); set(self, NM(181), t183909, SITE(120799)); t183909; });
(void)({ const Value t183911 = ({ const Value t183910[] = {get(self, NM(96), SITE(120800))}; construct(global(NM(1137), SITE(120801)), t183910, uint32_t(1)); }); set(self, NM(853), t183911, SITE(120802)); t183911; });
return self;
}
// function 105947
Value w13557(const Call& c) { (void)c;     Value i_81715 = c[0]; 
return Value((equal(get(i_81715, NM(56), SITE(121327)), TX(40)) || (equal(get(i_81715, NM(56), SITE(121328)), TX(41)) && ({ Value t184564 = get(i_81715, NM(106), SITE(121329)); !equal(t184564, ({ 0.0; undefined; })); }))));
}
// function 106006
Value w13570(const Call& c) { (void)c;   const Value fine_81755 = c.fn->held_()[0];  Value f3_81785 = c[0]; 
return f13567(f3_81785, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_81755);
}
// u 106213
double f13624(Value v_82066, double x_82064, Value e_82063) { 
return (x_82064 + (({ Value t185117 = add(v_82066, Value(6.0)); (num(t185117) * num(get(e_82063, NM(770), SITE(121555)))); }) / 12.0));
}
// function 106281
Value w13633(const Call& c) { (void)c;     Value q3_82164 = c[0]; 
return listed({Value((num(get(q3_82164, NM(95), SITE(121631))) - 0.3)), get(q3_82164, NM(95), SITE(121632)), get(q3_82164, NM(96), SITE(121633)), add(get(q3_82164, NM(96), SITE(121634)), Value(0.3))});
}
// convex 107413
Value w13812(const Call& c) { (void)c;     Value p_83008 = c[0]; 
{ double i_83009 = 0.0;
for (; ({ double t186411 = i_83009; less(Value(t186411), lengthOf(p_83008, SITE(122603)), 0); }); (i_83009 = (i_83009 + 1.0))) {
{
Value a2_83010 = element(p_83008, i_83009); Value b_83011 = element(p_83008, ({ double t186412 = (i_83009 + 1.0); Jmod(t186412, num(lengthOf(p_83008, SITE(122604)))); })); Value c2_83012 = element(p_83008, ({ double t186413 = (i_83009 + 2.0); Jmod(t186413, num(lengthOf(p_83008, SITE(122605)))); }));
if ((({ double t186420 = ({ double t186416 = ({ Value t186414 = element(b_83011, 0.0); (num(t186414) - num(element(a2_83010, 0.0))); }); (t186416 * ({ Value t186415 = element(c2_83012, 1.0); (num(t186415) - num(element(b_83011, 1.0))); })); }); (t186420 - ({ double t186419 = ({ Value t186417 = element(b_83011, 1.0); (num(t186417) - num(element(a2_83010, 1.0))); }); (t186419 * ({ Value t186418 = element(c2_83012, 0.0); (num(t186418) - num(element(b_83011, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// function 110188
Value w13931(const Call& c) { (void)c;   const Value X_83380 = c.fn->held_()[0];  Value K_83381 = c[0]; 
return f3443(K_83381, X_83380, 880.0);
}
// function 110261
Value w13933(const Call& c) { (void)c;     Value q2_83384 = c[0]; 
return Value((truthy(get(q2_83384, NM(3034), SITE(123189))) ? 1.0 : 0.0));
}
// function 110424
Value w13944(const Call& c) { (void)c;   const Value stamps_83421 = c.fn->held_()[0];  Value K_83423 = c[0]; 
(void)({ const Value t187400 = get(K_83423, NM(78), SITE(123304)); set(stamps_83421, NM(78), t187400, SITE(123305)); t187400; });
(void)({ const Value t187401 = get(K_83423, NM(275), SITE(123306)); set(stamps_83421, NM(3090), t187401, SITE(123307)); t187401; });
return Value(1.0);
}
// function 110892
Value w14020(const Call& c) { (void)c;     Value v_83832 = c[0]; 
return Value((num(v_83832) * 0.94));
}
// function 111016
Value w14060(const Call& c) { (void)c;     Value i_83938 = c[0]; 
return Value((equal(get(i_83938, NM(56), SITE(124362)), TX(52)) && !truthy(get(i_83938, NM(94), SITE(124363)))));
}
// yard 111062
Value w14069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83979 = c[0]; Value s2_83980 = c[1]; Value e_83981 = c[2]; 
return Value(({ double t188536 = Jmax(0.0, (num(({ const Value t188534[] = {i_83979, s2_83980}; call(G.tar4_3361, undefined, t188534, uint32_t(2)); })) - num(e_83981))); (t188536 * (1.0 - num(({ const Value t188535[] = {Value(std::fabs((num(s2_83980) - num(get(i_83979, NM(77), SITE(124425)))))), add(get(G.STOP_674, NM(100), SITE(124426)), Value(26.0)), add(get(G.STOP_674, NM(100), SITE(124427)), Value(38.0))}; call(G.ease_225, undefined, t188535, uint32_t(3)); })))); }));
}
// function 111334
Value w14127(const Call& c) { (void)c;   const Value X_84298 = c.fn->held_()[0];  Value q3_84325 = c[0]; 
return Value((less(X_84298, add(get(q3_84325, NM(77), SITE(124908)), Value(60.0)), 1) && less(X_84298, Value((num(get(q3_84325, NM(75), SITE(124909))) - 60.0)), 0)));
}
// function 112471
Value w14250(const Call& c) { (void)c;     Value e_85196 = c[0]; 
return listed({get(e_85196, NM(110), SITE(127196)), get(e_85196, NM(2198), SITE(127197))});
}
// b 112587
Value w14271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85279 = c[0]; Value t191394 = c[1]; if (t191394.undef()) t191394 = TX(1446); Value col_85280 = t191394; Value t191395 = c[2]; if (t191395.undef()) t191395 = Value(1.0); Value a2_85281 = t191395; 
(void)({ const Value t191396 = self; ({ const Value t191397[] = {element(({ const Value t191398[] = {d_85279}; call(G.path3_3606, undefined, t191398, uint32_t(1)); }), 1.0), col_85280, a2_85281}; invoke(t191396, NM(3239), SITE(127352), t191397, uint32_t(3)); }); });
return undefined;
}
// lb 112606
Value w14274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85292 = c[0]; Value t191420 = c[1]; if (t191420.undef()) t191420 = Value(0.5); Value w_85293 = t191420; Value t191421 = c[2]; if (t191421.undef()) t191421 = TX(2505); Value col_85294 = t191421; Value t191422 = c[3]; if (t191422.undef()) t191422 = Value(0.8); Value a2_85295 = t191422; 
(void)({ const Value t191423 = self; ({ const Value t191424[] = {element(({ const Value t191425[] = {d_85292}; call(G.path3_3606, undefined, t191425, uint32_t(1)); }), 1.0), w_85293, col_85294, a2_85295}; invoke(t191423, NM(48), SITE(127367), t191424, uint32_t(4)); }); });
return undefined;
}
// raw 112631
Value f14281(Value c2_85326) { 
return glue({TX(2404), ({ const Value t191482 = c2_85326; ({ const Value t191483[] = {Value(function(w14282, "", 1, {}, 2))}; invoke(t191482, NM(16), SITE(127413), t191483, uint32_t(1)); }); }), TX(21)});
}
// pp 113893
Value w14313(const Call& c) { (void)c;     Value p_85443 = restArgs(c, 0); 
Box* t_85444 = box(TX(2));
Value n3_85445 = lengthOf(p_85443, SITE(127506));
(void)({ const Value t191653 = p_85443; ({ const Value t191654[] = {Value(function(w14314, "", 2, {p_85443, n3_85445, Value(reinterpret_cast<uint64_t>(t_85444), 0)}, 2))}; invoke(t191653, NM(21), SITE(127507), t191654, uint32_t(1)); }); });
return add(t_85444->v, TX(3696));
}
// back 114233
Value w14343(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85562 = c[0]; 
Value d_85563 = ({ const Value t191880[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t191880, uint32_t(7)); });
(void)({ const Value t191881 = P14_85562; ({ const Value t191882[] = {d_85563, Value(0.6), TX(2505), Value(0.8)}; invoke(t191881, NM(183), SITE(127568), t191882, uint32_t(4)); }); });
for (Walk t191883(listed({Value(80.0), Value(84.0), Value(88.0)})); t191883.next();) { Value y_85564 = t191883.now();
for (Walk t191884(listed({Value(6.0), Value(13.5), Value(21.0)})); t191884.next();) { Value x_85565 = t191884.now();
(void)({ const Value t191885 = P14_85562; ({ const Value t191886[] = {({ const Value t191887[] = {Value((num(x_85565) - 2.8)), y_85564, add(x_85565, Value(2.8)), add(y_85564, Value(1.5)), Value(0.7)}; call(G.bx_3628, undefined, t191887, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t191885, NM(96), SITE(127569), t191886, uint32_t(3)); }); });
}
}
(void)({ const Value t191888 = P14_85562; ({ const Value t191889[] = {({ const Value t191890[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx_3628, undefined, t191890, uint32_t(5)); }), TX(1423)}; invoke(t191888, NM(181), SITE(127570), t191889, uint32_t(2)); }); });
(void)({ const Value t191891[] = {P14_85562, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(8836), Value(true), Value(3.6), TX(1423)}; call(G.lam_6673, undefined, t191891, uint32_t(6)); });
(void)({ const Value t191892 = P14_85562; ({ const Value t191893[] = {({ const Value t191894[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3628, undefined, t191894, uint32_t(5)); }), TX(1423)}; invoke(t191892, NM(96), SITE(127571), t191893, uint32_t(2)); }); });
return undefined;
}
// nose 115848
Value w14469(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85845 = c[0]; 
(void)({ const Value t193722[] = {P14_85845, ({ const Value t193723[] = {G.TROL_3697}; call(G.shell2_3633, undefined, t193723, uint32_t(1)); }), Value(function(w14470, "", 0, {P14_85845}, 2))}; call(G.inside9_3635, undefined, t193722, uint32_t(3)); });
(void)({ const Value t193724 = P14_85845; ({ const Value t193725[] = {({ const Value t193726[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3628, undefined, t193726, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t193724, NM(181), SITE(128084), t193725, uint32_t(2)); }); });
(void)({ const Value t193727 = P14_85845; ({ const Value t193728[] = {({ const Value t193729[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3628, undefined, t193729, uint32_t(5)); }), Value(1.2), TX(2562), Value(0.9)}; invoke(t193727, NM(183), SITE(128085), t193728, uint32_t(4)); }); });
(void)({ Value t193730 = listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}); f4585(P14_85845, t193730, TX(12), made(SHAPE(2053), {Value(194.0), Value(60.0), Value(1.1)})); });
(void)({ const Value t193731 = P14_85845; ({ const Value t193732[] = {({ const Value t193733[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3628, undefined, t193733, uint32_t(4)); }), TX(1446)}; invoke(t193731, NM(96), SITE(128086), t193732, uint32_t(2)); }); });
(void)({ const Value t193734 = P14_85845; ({ const Value t193735[] = {({ const Value t193736[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3628, undefined, t193736, uint32_t(4)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t193734, NM(1805), SITE(128087), t193735, uint32_t(4)); }); });
(void)({ const Value t193737 = P14_85845; ({ const Value t193738[] = {({ const Value t193739[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3629, undefined, t193739, uint32_t(3)); }), TX(2562)}; invoke(t193737, NM(181), SITE(128088), t193738, uint32_t(2)); }); });
(void)({ const Value t193740 = P14_85845; ({ const Value t193741[] = {({ const Value t193742[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3629, undefined, t193742, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t193740, NM(183), SITE(128089), t193741, uint32_t(4)); }); });
(void)({ const Value t193743 = P14_85845; ({ const Value t193744[] = {({ const Value t193745[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3629, undefined, t193745, uint32_t(3)); }), TX(1596)}; invoke(t193743, NM(181), SITE(128090), t193744, uint32_t(2)); }); });
(void)({ const Value t193746 = P14_85845; ({ const Value t193747[] = {({ const Value t193748[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3629, undefined, t193748, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193746, NM(236), SITE(128091), t193747, uint32_t(4)); }); });
(void)f4564(P14_85845, TX(180), Value(82.0), 80.0, 9.0, TX(1423), undefined);
(void)({ const Value t193749 = P14_85845; ({ const Value t193750[] = {TX(1857), ({ const Value t193751[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov_3629, undefined, t193751, uint32_t(3)); })}; invoke(t193749, NM(257), SITE(128092), t193750, uint32_t(2)); }); });
for (Walk t193752(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t193752.next();) { Value x_85846 = t193752.now();
(void)({ const Value t193753 = P14_85845; ({ const Value t193754[] = {({ const Value t193755[] = {Value((num(x_85846) - 12.0)), Value(56.0), add(x_85846, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx_3628, undefined, t193755, uint32_t(5)); }), Value(0.9), TX(2562), Value(0.6)}; invoke(t193753, NM(183), SITE(128093), t193754, uint32_t(4)); }); });
}
(void)({ const Value t193756 = P14_85845; ({ const Value t193757[] = {({ const Value t193758[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_3627, undefined, t193758, uint32_t(4)); }), TX(2510)}; invoke(t193756, NM(181), SITE(128094), t193757, uint32_t(2)); }); });
{ double x_85847 = 8.0;
for (; (x_85847 < 100.0); (void)(x_85847 = (x_85847 + 14.0))) {
(void)({ const Value t193760 = P14_85845; ({ const Value t193761[] = {glue({TX(1643), Value(x_85847), TX(8953), Value((x_85847 + 1.0)), TX(8954)}), Value(2.0), TX(2562), Value(0.55)}; invoke(t193760, NM(1805), SITE(128095), t193761, uint32_t(4)); }); });
} }
(void)({ const Value t193762[] = {P14_85845, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2510)}; call(G.ears2_3644, undefined, t193762, uint32_t(6)); });
return undefined;
}
// back 116500
Value w14513(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85940 = c[0]; 
(void)({ const Value t194197 = P14_85940; ({ const Value t194198[] = {({ const Value t194199[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx_3628, undefined, t194199, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t194197, NM(181), SITE(128212), t194198, uint32_t(2)); }); });
(void)({ const Value t194200 = P14_85940; ({ const Value t194201[] = {({ const Value t194202[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx_3628, undefined, t194202, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194200, NM(183), SITE(128213), t194201, uint32_t(4)); }); });
for (Walk t194203(listed({Value(40.0), Value(78.0)})); t194203.next();) { Value x_85941 = t194203.now();
(void)({ const Value t194204 = P14_85940; ({ const Value t194205[] = {glue({TX(1643), x_85941, TX(8977), x_85941, TX(8978)}), Value(0.8), TX(2505), Value(0.4)}; invoke(t194204, NM(1805), SITE(128214), t194205, uint32_t(4)); }); });
}
(void)({ const Value t194206 = P14_85940; ({ const Value t194207[] = {({ const Value t194208[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov_3629, undefined, t194208, uint32_t(4)); }), TX(2532)}; invoke(t194206, NM(181), SITE(128215), t194207, uint32_t(2)); }); });
(void)({ const Value t194209 = P14_85940; ({ const Value t194210[] = {({ const Value t194211[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx_3628, undefined, t194211, uint32_t(4)); }), TX(1424)}; invoke(t194209, NM(181), SITE(128216), t194210, uint32_t(2)); }); });
(void)({ const Value t194212 = P14_85940; ({ const Value t194213[] = {({ const Value t194214[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov_3629, undefined, t194214, uint32_t(3)); }), TX(2510)}; invoke(t194212, NM(96), SITE(128217), t194213, uint32_t(2)); }); });
(void)f4602(P14_85940, 96.0, made(SHAPE(662), {Value(0.0)}));
(void)({ const Value t194215 = P14_85940; ({ const Value t194216[] = {TX(8979), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t194215, NM(183), SITE(128218), t194216, uint32_t(4)); }); });
(void)({ const Value t194217 = P14_85940; ({ const Value t194218[] = {TX(8980), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t194217, NM(183), SITE(128219), t194218, uint32_t(4)); }); });
(void)({ const Value t194219[] = {P14_85940, Value(104.0), Value(364.0)}; call(G.tops_3707, undefined, t194219, uint32_t(3)); });
return undefined;
}
// function 117547
Value w14594(const Call& c) { (void)c;   const Value draw4_86144 = c.fn->held_()[0];  Value P14_86145 = c[0]; 
Value o_86146 = get(P14_86145, NM(112), SITE(128588));
(void)({ const Value t195375 = ({ Obj* t195374 = object(2); copyInto(t195374, o_86146); t195374->put(NM(540), Value(true)); Value{t195374}; }); set(P14_86145, NM(112), t195375, SITE(128589)); t195375; });
(void)({ const Value t195376[] = {P14_86145}; call(draw4_86144, undefined, t195376, uint32_t(1)); });
(void)({ const Value t195377 = o_86146; set(P14_86145, NM(112), t195377, SITE(128590)); t195377; });
return undefined;
}
// lid 118777
Value w14687(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86394 = c[0]; 
(void)({ const Value t196889 = P14_86394; ({ const Value t196890[] = {({ const Value t196891[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3628, undefined, t196891, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196889, NM(181), SITE(129080), t196890, uint32_t(3)); }); });
return undefined;
}
// back 118860
Value w14696(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86410 = c[0]; 
for (Walk t196970(listed({Value(0.0), Value(46.0), Value(92.0)})); t196970.next();) { Value x_86411 = t196970.now();
{
Value d_86412 = ({ const Value t196971[] = {listed({Value((num(x_86411) - (truthy(x_86411) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_86411, Value(5.0)), Value(121.0)}), listed({Value(((num(x_86411) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t196972 = (num(x_86411) * 1.24); (t196972 - (truthy(x_86411) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3627, undefined, t196971, uint32_t(4)); });
(void)({ const Value t196973 = P14_86410; ({ const Value t196974[] = {d_86412, TX(1416)}; invoke(t196973, NM(96), SITE(129103), t196974, uint32_t(2)); }); });
(void)({ const Value t196975 = P14_86410; ({ const Value t196976[] = {glue({TX(1643), add(x_86411, Value(5.5)), TX(8987), ({ const Value t196977[] = {Value(((num(x_86411) * 1.24) + 5.5))}; call(G.N4_3625, undefined, t196977, uint32_t(1)); }), TX(9151)}), Value(0.8), TX(1424), Value(0.5)}; invoke(t196975, NM(1805), SITE(129104), t196976, uint32_t(4)); }); });
}
}
(void)({ const Value t196978 = P14_86410; ({ const Value t196979[] = {({ const Value t196980[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3628, undefined, t196980, uint32_t(5)); }), TX(1355)}; invoke(t196978, NM(181), SITE(129105), t196979, uint32_t(2)); }); });
(void)({ const Value t196981 = P14_86410; ({ const Value t196982[] = {({ const Value t196983[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3628, undefined, t196983, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t196981, NM(183), SITE(129106), t196982, uint32_t(4)); }); });
(void)({ const Value t196984 = P14_86410; ({ const Value t196985[] = {({ const Value t196986[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan2_3630, undefined, t196986, uint32_t(5)); }), TX(1416)}; invoke(t196984, NM(181), SITE(129107), t196985, uint32_t(2)); }); });
(void)({ const Value t196987[] = {P14_86410, ({ const Value t196988[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_3627, undefined, t196988, uint32_t(4)); }), Value(function(w14697, "", 0, {P14_86410}, 2))}; call(G.inside9_3635, undefined, t196987, uint32_t(3)); });
(void)({ const Value t196989[] = {P14_86410, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_3750, undefined, t196989, uint32_t(5)); });
(void)({ const Value t196990[] = {P14_86410, Value(116.0), Value(92.0)}; call(G.moontail_3748, undefined, t196990, uint32_t(3)); });
return undefined;
}
// rear 119137
Value w14720(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86486 = c[0]; 
Value B12_86487 = ({ const Value t197428[] = {G.S22_3765, TX(9253)}; call(G.hull4_3759, undefined, t197428, uint32_t(2)); });
(void)({ const Value t197429 = P14_86486; ({ const Value t197430[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t197429, NM(539), SITE(129262), t197430, uint32_t(3)); }); });
(void)({ const Value t197431 = P14_86486; ({ const Value t197432[] = {({ const Value t197433[] = {TX(9254)}; call(G.m_3758, undefined, t197433, uint32_t(1)); }), TX(1424)}; invoke(t197431, NM(181), SITE(129263), t197432, uint32_t(2)); }); });
(void)({ const Value t197434 = P14_86486; ({ const Value t197435[] = {B12_86487}; invoke(t197434, NM(181), SITE(129264), t197435, uint32_t(1)); }); });
(void)({ const Value t197436[] = {P14_86486, B12_86487, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round10_3762, undefined, t197436, uint32_t(6)); });
(void)({ const Value t197437 = P14_86486; ({ const Value t197438[] = {({ const Value t197439[] = {TX(9255)}; call(G.m_3758, undefined, t197439, uint32_t(1)); }), TX(1424)}; invoke(t197437, NM(181), SITE(129265), t197438, uint32_t(2)); }); });
(void)({ const Value t197440 = P14_86486; ({ const Value t197441[] = {({ const Value t197442[] = {TX(9256)}; call(G.m_3758, undefined, t197442, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t197440, NM(236), SITE(129266), t197441, uint32_t(4)); }); });
(void)({ const Value t197443 = P14_86486; ({ const Value t197444[] = {({ const Value t197445[] = {TX(9257)}; call(G.s_3757, undefined, t197445, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t197443, NM(1806), SITE(129267), t197444, uint32_t(4)); }); });
(void)({ const Value t197446 = P14_86486; ({ const Value t197447[] = {TX(9258), Value(0.5), TX(1424), Value(0.9)}; invoke(t197446, NM(1805), SITE(129268), t197447, uint32_t(4)); }); });
(void)({ const Value t197448 = P14_86486; ({ const Value t197449[] = {({ const Value t197450[] = {TX(9259)}; call(G.s_3757, undefined, t197450, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.45), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197448, NM(1806), SITE(129269), t197449, uint32_t(4)); }); });
(void)({ const Value t197451 = P14_86486; ({ const Value t197452[] = {({ const Value t197453[] = {TX(9260)}; call(G.s_3757, undefined, t197453, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t197451, NM(1805), SITE(129270), t197452, uint32_t(4)); }); });
(void)({ const Value t197454 = P14_86486; ({ const Value t197455[] = {TX(9261), Value(0.3), TX(2505), Value(0.4)}; invoke(t197454, NM(1805), SITE(129271), t197455, uint32_t(4)); }); });
(void)({ const Value t197456 = P14_86486; ({ const Value t197457[] = {({ const Value t197458[] = {TX(9262)}; call(G.s_3757, undefined, t197458, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197456, NM(1806), SITE(129272), t197457, uint32_t(4)); }); });
Value K_86488 = ({ const Value t197459[] = {TX(9263)}; call(G.m_3758, undefined, t197459, uint32_t(1)); });
(void)({ const Value t197460 = P14_86486; ({ const Value t197461[] = {K_86488, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.7), TX(1355), Value(0.32)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197460, NM(236), SITE(129273), t197461, uint32_t(4)); }); });
(void)({ const Value t197462 = P14_86486; ({ const Value t197463[] = {({ const Value t197464[] = {TX(9264)}; call(G.s_3757, undefined, t197464, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t197462, NM(183), SITE(129274), t197463, uint32_t(4)); }); });
(void)({ const Value t197465 = P14_86486; ({ const Value t197466[] = {({ const Value t197467[] = {TX(9265)}; call(G.s_3757, undefined, t197467, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t197465, NM(183), SITE(129275), t197466, uint32_t(4)); }); });
(void)({ const Value t197468 = P14_86486; ({ const Value t197469[] = {TX(1421), ({ const Value t197470[] = {TX(9266)}; call(G.m_3758, undefined, t197470, uint32_t(1)); }), TX(8814)}; invoke(t197468, NM(257), SITE(129276), t197469, uint32_t(3)); }); });
Value G16_86489 = ({ const Value t197471[] = {TX(9267)}; call(G.s_3757, undefined, t197471, uint32_t(1)); });
(void)({ const Value t197472 = P14_86486; ({ const Value t197473[] = {G16_86489, TX(1424)}; invoke(t197472, NM(96), SITE(129277), t197473, uint32_t(2)); }); });
{ double q2_86492 = 0.0;
for (; (q2_86492 < 15.0); (q2_86492 = (q2_86492 + 1.0))) {
for (Walk t197475(listed({Value(1.0), Value((-1.0))})); t197475.next();) { Value e_86493 = t197475.now();
{
double x_86494 = (34.0 + (q2_86492 * 2.1)); double y02_86495 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_86494 - 31.0)) * 0.88))); double y12_86496 = 81.6;
if (((y12_86496 - y02_86495) > 1.0)) {
(void)({ const Value t197476 = P14_86486; ({ const Value t197477[] = {glue({TX(1643), Value(x_86494), TX(1), Value((less(e_86493, Value(0.0), 1) ? y02_86495 : y12_86496)), TX(2502), Value(Jmin(66.0, (x_86494 + ((y12_86496 - y02_86495) * 0.7)))), TX(1), Value((less(e_86493, Value(0.0), 1) ? y12_86496 : y02_86495))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t197476, NM(1805), SITE(129278), t197477, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t197478 = P14_86486; ({ const Value t197479[] = {G16_86489, Value(0.35), TX(2505), Value(0.8)}; invoke(t197478, NM(1805), SITE(129279), t197479, uint32_t(4)); }); });
(void)({ const Value t197480 = P14_86486; ({ const Value t197481[] = {({ const Value t197482[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring3_3760, undefined, t197482, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t197480, NM(96), SITE(129280), t197481, uint32_t(2)); }); });
(void)({ const Value t197483 = P14_86486; ({ const Value t197484[] = {TX(46), ({ const Value t197485[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring3_3760, undefined, t197485, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t197483, NM(257), SITE(129281), t197484, uint32_t(3)); }); });
{ double q2_86497 = 0.0;
for (; (q2_86497 < 24.0); (q2_86497 = (q2_86497 + 1.0))) {
{
double a2_86498 = ((q2_86497 * M_PI) / 12.0); double c2_86499 = std::cos(a2_86498); double t_86500 = std::sin(a2_86498);
(void)({ const Value t197487 = P14_86486; ({ const Value t197488[] = {({ const Value t197489[] = {Value((72.4 + (c2_86499 * 5.4))), Value((81.0 + (t_86500 * 5.4))), Value(0.42)}; call(G.ring3_3760, undefined, t197489, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t197487, NM(96), SITE(129282), t197488, uint32_t(3)); }); });
}
} }
(void)({ const Value t197490 = P14_86486; ({ const Value t197491[] = {TX(1857), ({ const Value t197492[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring3_3760, undefined, t197492, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t197490, NM(257), SITE(129283), t197491, uint32_t(3)); }); });
(void)({ const Value t197493 = P14_86486; ({ const Value t197494[] = {TX(2524), ({ const Value t197495[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring3_3760, undefined, t197495, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t197493, NM(257), SITE(129284), t197494, uint32_t(3)); }); });
(void)({ const Value t197496 = P14_86486; ({ const Value t197497[] = {({ const Value t197498[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring3_3760, undefined, t197498, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t197496, NM(1805), SITE(129285), t197497, uint32_t(4)); }); });
(void)({ const Value t197499[] = {P14_86486, B12_86487, Value(65.0), Value(74.0), TX(1355), Value(0.34)}; call(G.band3_3763, undefined, t197499, uint32_t(6)); });
(void)({ const Value t197500 = P14_86486; ({ const Value t197501[] = {({ const Value t197502[] = {TX(9268)}; call(G.m_3758, undefined, t197502, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t197500, NM(236), SITE(129286), t197501, uint32_t(4)); }); });
(void)({ const Value t197503 = P14_86486; ({ const Value t197504[] = {({ const Value t197505[] = {TX(9269)}; call(G.s_3757, undefined, t197505, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t197503, NM(183), SITE(129287), t197504, uint32_t(4)); }); });
(void)({ const Value t197506 = P14_86486; ({ const Value t197507[] = {({ const Value t197508[] = {TX(9270)}; call(G.s_3757, undefined, t197508, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197506, NM(1805), SITE(129288), t197507, uint32_t(4)); }); });
(void)({ const Value t197509 = P14_86486; ({ const Value t197510[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t197509, NM(573), SITE(129289), t197510, uint32_t(4)); }); });
Value U2_86490 = ({ const Value t197511[] = {TX(9271)}; call(G.m_3758, undefined, t197511, uint32_t(1)); });
(void)({ const Value t197512 = P14_86486; ({ const Value t197513[] = {U2_86490, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.6), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t197512, NM(236), SITE(129290), t197513, uint32_t(4)); }); });
(void)({ const Value t197514 = P14_86486; ({ const Value t197515[] = {({ const Value t197516[] = {TX(9272)}; call(G.s_3757, undefined, t197516, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t197514, NM(1805), SITE(129291), t197515, uint32_t(4)); }); });
(void)({ const Value t197517 = P14_86486; ({ const Value t197518[] = {({ const Value t197519[] = {TX(9273)}; call(G.s_3757, undefined, t197519, uint32_t(1)); }), TX(1424)}; invoke(t197517, NM(96), SITE(129292), t197518, uint32_t(2)); }); });
(void)({ const Value t197520 = P14_86486; ({ const Value t197521[] = {({ const Value t197522[] = {TX(9274)}; call(G.s_3757, undefined, t197522, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t197520, NM(1806), SITE(129293), t197521, uint32_t(4)); }); });
{ double x_86501 = 27.0;
for (; (x_86501 < 60.0); (void)(x_86501 = (x_86501 + 2.2))) {
(void)({ const Value t197524 = P14_86486; ({ const Value t197525[] = {glue({TX(1643), Value(x_86501), TX(1), Value(((x_86501 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_86501 - 41.0) * 1.0))))), TX(2502), Value((x_86501 + 1.0)), TX(1), Value((39.0 + ((x_86501 - 27.0) * 0.16)))}), Value(0.25), TX(1424), Value(0.7)}; invoke(t197524, NM(1805), SITE(129294), t197525, uint32_t(4)); }); });
} }
(void)({ const Value t197526 = P14_86486; ({ const Value t197527[] = {({ const Value t197528[] = {TX(9275)}; call(G.s_3757, undefined, t197528, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t197526, NM(1805), SITE(129295), t197527, uint32_t(4)); }); });
for (Walk t197529(listed({Value(20.4), Value(32.6), Value(45.0)})); t197529.next();) { Value x_86502 = t197529.now();
(void)({ const Value t197530 = P14_86486; ({ const Value t197531[] = {glue({TX(1643), x_86502, TX(1), Value((less(x_86502, Value(40.0), 1) ? 30.0 : 35.0)), TX(2502), Value((num(x_86502) * 0.98)), TX(9276)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t197530, NM(1805), SITE(129296), t197531, uint32_t(4)); }); });
}
(void)({ const Value t197532 = P14_86486; ({ const Value t197533[] = {({ const Value t197534[] = {TX(9277)}; call(G.s_3757, undefined, t197534, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t197532, NM(96), SITE(129297), t197533, uint32_t(2)); }); });
(void)({ const Value t197535 = P14_86486; ({ const Value t197536[] = {({ const Value t197537[] = {TX(9278)}; call(G.s_3757, undefined, t197537, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t197535, NM(96), SITE(129298), t197536, uint32_t(2)); }); });
(void)({ const Value t197538 = P14_86486; ({ const Value t197539[] = {({ const Value t197540[] = {TX(9278)}; call(G.s_3757, undefined, t197540, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(45), Value(0.9)}), listed({Value(0.5), TX(45), Value(0.0)}), listed({Value(1.0), TX(45), Value(0.5)})})}; invoke(t197538, NM(1806), SITE(129299), t197539, uint32_t(4)); }); });
(void)({ const Value t197541 = P14_86486; ({ const Value t197542[] = {({ const Value t197543[] = {TX(9279)}; call(G.s_3757, undefined, t197543, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t197541, NM(1805), SITE(129300), t197542, uint32_t(4)); }); });
Value O2_86491 = ({ const Value t197544[] = {TX(9280)}; call(G.m_3758, undefined, t197544, uint32_t(1)); });
(void)({ const Value t197545 = P14_86486; ({ const Value t197546[] = {({ const Value t197547[] = {TX(9281)}; call(G.m_3758, undefined, t197547, uint32_t(1)); })}; invoke(t197545, NM(181), SITE(129301), t197546, uint32_t(1)); }); });
(void)({ const Value t197548 = P14_86486; ({ const Value t197549[] = {({ const Value t197550[] = {TX(9281)}; call(G.m_3758, undefined, t197550, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.35), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t197548, NM(236), SITE(129302), t197549, uint32_t(4)); }); });
(void)({ const Value t197551 = P14_86486; ({ const Value t197552[] = {O2_86491, TX(1424)}; invoke(t197551, NM(181), SITE(129303), t197552, uint32_t(2)); }); });
(void)({ const Value t197553 = P14_86486; ({ const Value t197554[] = {O2_86491, Value(0.35), TX(2505), Value(0.8)}; invoke(t197553, NM(183), SITE(129304), t197554, uint32_t(4)); }); });
for (Walk t197555(listed({Value(0.0), Value(11.6)})); t197555.next();) { Value x_86503 = t197555.now();
{
(void)({ const Value t197556 = P14_86486; ({ const Value t197557[] = {x_86503, Value(37.4), Value(5.2), Value(5.2), Value(less(x_86503, Value(0.0), 1))}; invoke(t197556, NM(743), SITE(129305), t197557, uint32_t(5)); }); });
(void)({ const Value t197558 = P14_86486; const Value t197559 = element(t197558, (truthy(x_86503) ? TX(8822) : TX(3343))); ({ const Value t197560[] = {({ const Value t197561[] = {x_86503, Value(37.4), Value(4.9)}; call(G.ring3_3760, undefined, t197561, uint32_t(3)); }), Value(0.5), TX(2531), Value(0.9)}; call(t197559, t197558, t197560, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 120517
Value w14761(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86818 = c[0]; 
Value R3_86819 = ({ const Value t200345[] = {TX(9847)}; call(G.m_3758, undefined, t200345, uint32_t(1)); });
(void)({ const Value t200346 = P14_86818; ({ const Value t200347[] = {R3_86819, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t200346, NM(183), SITE(130276), t200347, uint32_t(4)); }); });
(void)({ const Value t200348 = P14_86818; ({ const Value t200349[] = {({ const Value t200350[] = {TX(9848)}; call(G.s_3757, undefined, t200350, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t200348, NM(1805), SITE(130277), t200349, uint32_t(4)); }); });
(void)({ const Value t200351 = P14_86818; ({ const Value t200352[] = {({ const Value t200353[] = {TX(9849)}; call(G.s_3757, undefined, t200353, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t200351, NM(1805), SITE(130278), t200352, uint32_t(4)); }); });
(void)({ const Value t200354 = P14_86818; ({ const Value t200355[] = {TX(9850), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t200354, NM(1805), SITE(130279), t200355, uint32_t(4)); }); });
Value F6_86820 = ({ const Value t200356[] = {TX(9851)}; call(G.m_3758, undefined, t200356, uint32_t(1)); });
(void)({ const Value t200357 = P14_86818; ({ const Value t200358[] = {F6_86820, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t200357, NM(181), SITE(130280), t200358, uint32_t(2)); }); });
(void)({ const Value t200359 = P14_86818; ({ const Value t200360[] = {F6_86820, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t200359, NM(236), SITE(130281), t200360, uint32_t(4)); }); });
(void)({ const Value t200361 = P14_86818; ({ const Value t200362[] = {F6_86820, Value(0.35), TX(1424), Value(0.8)}; invoke(t200361, NM(183), SITE(130282), t200362, uint32_t(4)); }); });
for (Walk t200363(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t200363.next();) { const Value t200364 = listOf(t200363.now()); Value x_86823 = element(t200364, 0.0); Value w_86824 = element(t200364, 1.0);
{
(void)({ const Value t200365 = P14_86818; ({ const Value t200366[] = {({ const Value t200367[] = {x_86823, Value(11.7), w_86824, Value(1.8), Value(0.3)}; call(G.box5_3761, undefined, t200367, uint32_t(5)); }), TX(1424)}; invoke(t200365, NM(181), SITE(130283), t200366, uint32_t(2)); }); });
(void)({ const Value t200368 = P14_86818; ({ const Value t200369[] = {({ const Value t200370[] = {x_86823, Value(11.7), w_86824, Value(1.8), Value(0.3)}; call(G.box5_3761, undefined, t200370, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t200368, NM(183), SITE(130284), t200369, uint32_t(4)); }); });
}
}
(void)({ const Value t200371 = P14_86818; ({ const Value t200372[] = {({ const Value t200373[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_3761, undefined, t200373, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t200371, NM(181), SITE(130285), t200372, uint32_t(2)); }); });
(void)({ const Value t200374 = P14_86818; ({ const Value t200375[] = {({ const Value t200376[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_3761, undefined, t200376, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t200374, NM(183), SITE(130286), t200375, uint32_t(4)); }); });
(void)({ const Value t200377 = P14_86818; ({ const Value t200378[] = {({ const Value t200379[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_3761, undefined, t200379, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t200377, NM(181), SITE(130287), t200378, uint32_t(2)); }); });
(void)({ const Value t200380 = P14_86818; ({ const Value t200381[] = {({ const Value t200382[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_3761, undefined, t200382, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t200380, NM(183), SITE(130288), t200381, uint32_t(4)); }); });

(void)f14763((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P14_86818);
(void)f14763(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P14_86818);
(void)f14763((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P14_86818);
(void)f14763(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_86818);
(void)f14763((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_86818);
(void)f14763(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P14_86818);
(void)f14762((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_86818);
(void)f14762((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P14_86818);
(void)f14762((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P14_86818);
(void)f14762(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P14_86818);
(void)f14762(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_86818);
(void)f14762((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_86818);
(void)f14762((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P14_86818);
(void)f14762(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P14_86818);
(void)f14762(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P14_86818);
(void)f14763((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_86818);
(void)f14763(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_86818);
(void)f14762(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P14_86818);
return undefined;
}
// rear 122204
Value w14844(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87316 = c[0]; 
(void)({ const Value t203758 = P14_87316; ({ const Value t203759[] = {({ const Value t203760[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box6_3787, undefined, t203760, uint32_t(4)); }), TX(1424)}; invoke(t203758, NM(181), SITE(131424), t203759, uint32_t(2)); }); });
(void)({ const Value t203761 = P14_87316; ({ const Value t203762[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t203761, NM(539), SITE(131425), t203762, uint32_t(3)); }); });
(void)({ const Value t203763 = P14_87316; ({ const Value t203764[] = {({ const Value t203765[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box6_3787, undefined, t203765, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t203763, NM(1806), SITE(131426), t203764, uint32_t(4)); }); });
(void)({ const Value t203766 = P14_87316; ({ const Value t203767[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t203766, NM(743), SITE(131427), t203767, uint32_t(4)); }); });
(void)({ const Value t203768[] = {P14_87316, ({ const Value t203769[] = {G.E59r_3821}; call(G.half2_3782, undefined, t203769, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_3789, undefined, t203768, uint32_t(6)); });
(void)({ const Value t203770 = P14_87316; ({ const Value t203771[] = {({ const Value t203772[] = {TX(10475)}; call(G.run4_3785, undefined, t203772, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t203770, NM(1805), SITE(131428), t203771, uint32_t(4)); }); });
(void)({ const Value t203773[] = {P14_87316, ({ const Value t203774[] = {TX(10476)}; call(G.half2_3782, undefined, t203774, uint32_t(1)); }), ({ const Value t203775[] = {TX(10477)}; call(G.half2_3782, undefined, t203775, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane5_3791, undefined, t203773, uint32_t(5)); });
(void)({ const Value t203776 = P14_87316; ({ const Value t203777[] = {({ const Value t203778[] = {TX(10478)}; call(G.shut_3784, undefined, t203778, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203776, NM(96), SITE(131429), t203777, uint32_t(3)); }); });
for (Walk t203779(listed({Value(14.0), Value(28.0), Value(42.0)})); t203779.next();) { Value x_87318 = t203779.now();
(void)({ const Value t203780 = P14_87316; ({ const Value t203781[] = {glue({TX(1643), x_87318, TX(10479), Value((num(x_87318) * 1.22)), TX(10480)}), Value(0.7), TX(1424), Value(0.35)}; invoke(t203780, NM(1805), SITE(131430), t203781, uint32_t(4)); }); });
}
(void)({ const Value t203782 = P14_87316; ({ const Value t203783[] = {({ const Value t203784[] = {TX(10481)}; call(G.half2_3782, undefined, t203784, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t203782, NM(236), SITE(131431), t203783, uint32_t(4)); }); });
(void)({ const Value t203785 = P14_87316; ({ const Value t203786[] = {({ const Value t203787[] = {TX(10482)}; call(G.run4_3785, undefined, t203787, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t203785, NM(1805), SITE(131432), t203786, uint32_t(4)); }); });
(void)({ const Value t203788 = P14_87316; ({ const Value t203789[] = {({ const Value t203790[] = {TX(10483)}; call(G.arch2_3783, undefined, t203790, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.75)}; invoke(t203788, NM(183), SITE(131433), t203789, uint32_t(4)); }); });
(void)({ const Value t203791 = P14_87316; ({ const Value t203792[] = {({ const Value t203793[] = {TX(10484)}; call(G.half2_3782, undefined, t203793, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t203791, NM(236), SITE(131434), t203792, uint32_t(4)); }); });
Value w_87317 = ({ const Value t203794[] = {TX(10485)}; call(G.half2_3782, undefined, t203794, uint32_t(1)); });
(void)({ const Value t203795 = P14_87316; ({ const Value t203796[] = {w_87317}; invoke(t203795, NM(181), SITE(131435), t203796, uint32_t(1)); }); });
(void)({ const Value t203797 = P14_87316; ({ const Value t203798[] = {w_87317, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.45), TX(1766), Value(0.15)}), listed({Value(0.72), TX(1355), Value(0.1)}), listed({Value(0.86), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t203797, NM(236), SITE(131436), t203798, uint32_t(4)); }); });
(void)({ const Value t203799 = P14_87316; ({ const Value t203800[] = {w_87317, Value(0.4), TX(2505), Value(0.6)}; invoke(t203799, NM(183), SITE(131437), t203800, uint32_t(4)); }); });
(void)({ const Value t203801 = P14_87316; ({ const Value t203802[] = {({ const Value t203803[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box6_3787, undefined, t203803, uint32_t(5)); }), TX(1424)}; invoke(t203801, NM(181), SITE(131438), t203802, uint32_t(2)); }); });
(void)({ const Value t203804 = P14_87316; ({ const Value t203805[] = {TX(1421), ({ const Value t203806[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box6_3787, undefined, t203806, uint32_t(5)); }), TX(8814)}; invoke(t203804, NM(257), SITE(131439), t203805, uint32_t(3)); }); });
(void)({ const Value t203807 = P14_87316; ({ const Value t203808[] = {({ const Value t203809[] = {TX(10486)}; call(G.half2_3782, undefined, t203809, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t203807, NM(236), SITE(131440), t203808, uint32_t(4)); }); });
(void)({ const Value t203810 = P14_87316; ({ const Value t203811[] = {TX(46), ({ const Value t203812[] = {TX(10487)}; call(G.shut_3784, undefined, t203812, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t203810, NM(257), SITE(131441), t203811, uint32_t(3)); }); });
(void)({ const Value t203813 = P14_87316; ({ const Value t203814[] = {TX(1857), ({ const Value t203815[] = {TX(10488)}; call(G.shut_3784, undefined, t203815, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t203813, NM(257), SITE(131442), t203814, uint32_t(3)); }); });
(void)({ const Value t203816[] = {P14_87316, ({ const Value t203817[] = {TX(10488)}; call(G.shut_3784, undefined, t203817, uint32_t(1)); })}; call(G.redTurn_3804, undefined, t203816, uint32_t(2)); });
(void)({ const Value t203818 = P14_87316; ({ const Value t203819[] = {TX(2524), ({ const Value t203820[] = {TX(10489)}; call(G.shut_3784, undefined, t203820, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t203818, NM(257), SITE(131443), t203819, uint32_t(3)); }); });
for (Walk t203821(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t203821.next();) { Value y_87319 = t203821.now();
{
(void)({ const Value t203822 = P14_87316; ({ const Value t203823[] = {({ const Value t203824[] = {glue({TX(10490), y_87319, TX(10491), add(y_87319, Value(1.4)), TX(9206), Value((81.2 - ((num(y_87319) - 60.0) * 0.09))), TX(1), add(y_87319, Value(1.4)), TX(9206), Value((81.3 - ((num(y_87319) - 60.0) * 0.09))), TX(1), y_87319, TX(1396)})}; call(G.shut_3784, undefined, t203824, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t203822, NM(96), SITE(131444), t203823, uint32_t(2)); }); });
(void)({ const Value t203825 = P14_87316; ({ const Value t203826[] = {({ const Value t203827[] = {glue({TX(10490), y_87319, TX(10491), add(y_87319, Value(1.4)), TX(9206), Value((81.2 - ((num(y_87319) - 60.0) * 0.09))), TX(1), add(y_87319, Value(1.4)), TX(9206), Value((81.3 - ((num(y_87319) - 60.0) * 0.09))), TX(1), y_87319, TX(1396)})}; call(G.shut_3784, undefined, t203827, uint32_t(1)); }), y_87319, add(y_87319, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t203825, NM(1806), SITE(131445), t203826, uint32_t(4)); }); });
}
}
(void)({ const Value t203828 = P14_87316; ({ const Value t203829[] = {({ const Value t203830[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_3787, undefined, t203830, uint32_t(4)); }), TX(1424)}; invoke(t203828, NM(96), SITE(131446), t203829, uint32_t(2)); }); });
(void)({ const Value t203831 = P14_87316; ({ const Value t203832[] = {({ const Value t203833[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_3787, undefined, t203833, uint32_t(4)); }), TX(1424)}; invoke(t203831, NM(96), SITE(131447), t203832, uint32_t(2)); }); });
(void)({ const Value t203834 = P14_87316; ({ const Value t203835[] = {({ const Value t203836[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box6_3787, undefined, t203836, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1766)})})}; invoke(t203834, NM(236), SITE(131448), t203835, uint32_t(4)); }); });
(void)({ const Value t203837 = P14_87316; ({ const Value t203838[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t203837, NM(573), SITE(131449), t203838, uint32_t(4)); }); });
(void)({ const Value t203839 = P14_87316; ({ const Value t203840[] = {({ const Value t203841[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov2_3786, undefined, t203841, uint32_t(3)); }), TX(1424), Value(0.85)}; invoke(t203839, NM(181), SITE(131450), t203840, uint32_t(3)); }); });
(void)({ const Value t203842 = P14_87316; ({ const Value t203843[] = {({ const Value t203844[] = {TX(10492)}; call(G.half2_3782, undefined, t203844, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.02)}), listed({Value(0.85), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203842, NM(236), SITE(131451), t203843, uint32_t(4)); }); });
(void)({ const Value t203845 = P14_87316; ({ const Value t203846[] = {({ const Value t203847[] = {TX(10493)}; call(G.arch2_3783, undefined, t203847, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.85)}; invoke(t203845, NM(183), SITE(131452), t203846, uint32_t(4)); }); });
for (Walk t203848(listed({Value(55.4), Value(52.0), Value(48.6)})); t203848.next();) { Value y_87320 = t203848.now();
(void)({ const Value t203849 = P14_87316; ({ const Value t203850[] = {({ const Value t203851[] = {glue({TX(9427), y_87320, TX(10494), y_87320, TX(10495), Value((num(y_87320) - 1.0))})}; call(G.arch2_3783, undefined, t203851, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t203849, NM(183), SITE(131453), t203850, uint32_t(4)); }); });
}
(void)({ const Value t203852 = P14_87316; ({ const Value t203853[] = {({ const Value t203854[] = {TX(10496)}; call(G.arch2_3783, undefined, t203854, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.25)}; invoke(t203852, NM(183), SITE(131454), t203853, uint32_t(4)); }); });
(void)({ const Value t203855 = P14_87316; ({ const Value t203856[] = {({ const Value t203857[] = {TX(10497)}; call(G.arch2_3783, undefined, t203857, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203855, NM(183), SITE(131455), t203856, uint32_t(4)); }); });
(void)({ const Value t203858 = P14_87316; ({ const Value t203859[] = {({ const Value t203860[] = {TX(10498)}; call(G.half2_3782, undefined, t203860, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.18)})})}; invoke(t203858, NM(236), SITE(131456), t203859, uint32_t(4)); }); });
(void)({ const Value t203861 = P14_87316; ({ const Value t203862[] = {({ const Value t203863[] = {TX(10499)}; call(G.run4_3785, undefined, t203863, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203861, NM(1805), SITE(131457), t203862, uint32_t(4)); }); });
return undefined;
}
// front 123961
Value w14917(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87685 = c[0]; 
Value D9_87686 = ({ const Value t207039[] = {G.F19_3848}; call(G.sym_3833, undefined, t207039, uint32_t(1)); });
(void)({ const Value t207040 = P14_87685; ({ const Value t207041[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t207040, NM(539), SITE(132563), t207041, uint32_t(3)); }); });
(void)({ const Value t207042 = P14_87685; ({ const Value t207043[] = {D9_87686}; invoke(t207042, NM(181), SITE(132564), t207043, uint32_t(1)); }); });
(void)({ const Value t207044[] = {P14_87685, D9_87686, Value(86.7), Value(17.0), Value(143.9)}; call(G.round11_3837, undefined, t207044, uint32_t(5)); });
Value W8_87687 = TX(11095);
(void)({ const Value t207045[] = {P14_87685, W8_87687, TX(11096), Value(95.0), Value(135.0), listed({listed({Value(35.0), Value(114.0), Value(22.0), Value(15.0)})})}; call(G.pane6_3840, undefined, t207045, uint32_t(6)); });
(void)({ const Value t207046 = P14_87685; ({ const Value t207047[] = {({ const Value t207048[] = {Value(0.0), Value(129.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3836, undefined, t207048, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207046, NM(181), SITE(132565), t207047, uint32_t(3)); }); });
(void)({ const Value t207049 = P14_87685; ({ const Value t207050[] = {TX(11097), Value(0.9), TX(1424), Value(1.0)}; invoke(t207049, NM(183), SITE(132566), t207050, uint32_t(4)); }); });
(void)({ const Value t207051 = P14_87685; ({ const Value t207052[] = {TX(11098), Value(0.9), TX(1424), Value(1.0)}; invoke(t207051, NM(183), SITE(132567), t207052, uint32_t(4)); }); });
Value N8_87688 = TX(11099);
(void)({ const Value t207053 = P14_87685; ({ const Value t207054[] = {N8_87688, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t207053, NM(236), SITE(132568), t207054, uint32_t(4)); }); });
(void)({ const Value t207055 = P14_87685; ({ const Value t207056[] = {TX(11100), Value(0.5), TX(2505), Value(0.8)}; invoke(t207055, NM(1805), SITE(132569), t207056, uint32_t(4)); }); });
(void)({ const Value t207057 = P14_87685; ({ const Value t207058[] = {TX(11101), Value(1.6), TX(1416), Value(0.3)}; invoke(t207057, NM(1805), SITE(132570), t207058, uint32_t(4)); }); });
Value G16_87689 = TX(11102);
(void)({ const Value t207059 = P14_87685; ({ const Value t207060[] = {G16_87689, TX(1424)}; invoke(t207059, NM(181), SITE(132571), t207060, uint32_t(2)); }); });
for (Walk t207061(listed({Value(65.8), Value(69.2)})); t207061.next();) { Value y_87695 = t207061.now();
{
(void)({ const Value t207062 = P14_87685; ({ const Value t207063[] = {glue({TX(11103), Value((num(y_87695) - 0.75)), TX(11104)})}; invoke(t207062, NM(181), SITE(132572), t207063, uint32_t(1)); }); });
(void)({ const Value t207064 = P14_87685; ({ const Value t207065[] = {glue({TX(11103), add(y_87695, Value(0.6)), TX(11105)}), Value(0.4), TX(1355), Value(0.6)}; invoke(t207064, NM(183), SITE(132573), t207065, uint32_t(4)); }); });
}
}
(void)({ const Value t207066 = P14_87685; ({ const Value t207067[] = {G16_87689, Value(0.5), TX(2505), Value(0.8)}; invoke(t207066, NM(183), SITE(132574), t207067, uint32_t(4)); }); });
(void)({ const Value t207068 = P14_87685; ({ const Value t207069[] = {({ const Value t207070[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_3835, undefined, t207070, uint32_t(3)); }), TX(1446)}; invoke(t207068, NM(181), SITE(132575), t207069, uint32_t(2)); }); });
(void)({ const Value t207071 = P14_87685; ({ const Value t207072[] = {({ const Value t207073[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_3835, undefined, t207073, uint32_t(3)); }), TX(2532), Value(0.9)}; invoke(t207071, NM(181), SITE(132576), t207072, uint32_t(3)); }); });
(void)({ const Value t207074 = P14_87685; ({ const Value t207075[] = {({ const Value t207076[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_3835, undefined, t207076, uint32_t(3)); }), TX(1424), Value(0.75)}; invoke(t207074, NM(181), SITE(132577), t207075, uint32_t(3)); }); });
Value L3_87690 = TX(11106);
(void)({ const Value t207077 = P14_87685; ({ const Value t207078[] = {L3_87690, TX(1424)}; invoke(t207077, NM(96), SITE(132578), t207078, uint32_t(2)); }); });
(void)({ const Value t207079 = P14_87685; ({ const Value t207080[] = {TX(11107), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t207079, NM(96), SITE(132579), t207080, uint32_t(2)); }); });
(void)({ const Value t207081 = P14_87685; ({ const Value t207082[] = {({ const Value t207083[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_3835, undefined, t207083, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t207081, NM(96), SITE(132580), t207082, uint32_t(2)); }); });
(void)({ const Value t207084 = P14_87685; ({ const Value t207085[] = {TX(180), ({ const Value t207086[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_3835, undefined, t207086, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t207084, NM(257), SITE(132581), t207085, uint32_t(3)); }); });
(void)({ const Value t207087 = P14_87685; ({ const Value t207088[] = {({ const Value t207089[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_3835, undefined, t207089, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t207087, NM(96), SITE(132582), t207088, uint32_t(2)); }); });
(void)({ const Value t207090 = P14_87685; ({ const Value t207091[] = {TX(8816), ({ const Value t207092[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_3835, undefined, t207092, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t207090, NM(257), SITE(132583), t207091, uint32_t(3)); }); });
(void)({ const Value t207093 = P14_87685; ({ const Value t207094[] = {TX(1857), ({ const Value t207095[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_3835, undefined, t207095, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t207093, NM(257), SITE(132584), t207094, uint32_t(3)); }); });
(void)({ const Value t207096 = P14_87685; ({ const Value t207097[] = {({ const Value t207098[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_3835, undefined, t207098, uint32_t(3)); }), TX(2532), Value(0.7)}; invoke(t207096, NM(96), SITE(132585), t207097, uint32_t(3)); }); });
(void)({ const Value t207099 = P14_87685; ({ const Value t207100[] = {TX(11108), Value(0.3), TX(2532), Value(0.6)}; invoke(t207099, NM(1805), SITE(132586), t207100, uint32_t(4)); }); });
(void)({ const Value t207101 = P14_87685; ({ const Value t207102[] = {L3_87690, Value(0.5), TX(2505), Value(0.8)}; invoke(t207101, NM(1805), SITE(132587), t207102, uint32_t(4)); }); });
Value S37_87691 = TX(11109);
(void)({ const Value t207103 = P14_87685; ({ const Value t207104[] = {S37_87691, TX(2510)}; invoke(t207103, NM(181), SITE(132588), t207104, uint32_t(2)); }); });
(void)({ const Value t207105 = P14_87685; ({ const Value t207106[] = {S37_87691, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t207105, NM(236), SITE(132589), t207106, uint32_t(4)); }); });
(void)({ const Value t207107 = P14_87685; ({ const Value t207108[] = {S37_87691, Value(0.4), TX(2505), Value(0.8)}; invoke(t207107, NM(183), SITE(132590), t207108, uint32_t(4)); }); });
(void)({ const Value t207109 = P14_87685; ({ const Value t207110[] = {TX(11110), Value(0.4), TX(2505), Value(0.35)}; invoke(t207109, NM(183), SITE(132591), t207110, uint32_t(4)); }); });
Value A3_87692 = TX(11111); Value C5_87693 = TX(11112);
(void)({ const Value t207111 = P14_87685; ({ const Value t207112[] = {A3_87692, TX(1424)}; invoke(t207111, NM(181), SITE(132592), t207112, uint32_t(2)); }); });
(void)({ const Value t207113 = P14_87685; ({ const Value t207114[] = {C5_87693, TX(1424)}; invoke(t207113, NM(96), SITE(132593), t207114, uint32_t(2)); }); });
for (Walk t207115(listed({Value(30.4), Value(33.4), Value(36.4)})); t207115.next();) { Value y_87696 = t207115.now();
{
(void)({ const Value t207116 = P14_87685; ({ const Value t207117[] = {glue({TX(11113), y_87696, TX(11114)}), Value(0.7), TX(2532), Value(0.5)}; invoke(t207116, NM(183), SITE(132594), t207117, uint32_t(4)); }); });
(void)({ const Value t207118 = P14_87685; ({ const Value t207119[] = {glue({TX(11115), y_87696, TX(11116), y_87696}), Value(0.7), TX(2532), Value(0.5)}; invoke(t207118, NM(1805), SITE(132595), t207119, uint32_t(4)); }); });
}
}
(void)({ const Value t207120 = P14_87685; ({ const Value t207121[] = {A3_87692, Value(0.45), TX(2505), Value(0.7)}; invoke(t207120, NM(183), SITE(132596), t207121, uint32_t(4)); }); });
(void)({ const Value t207122 = P14_87685; ({ const Value t207123[] = {C5_87693, Value(0.45), TX(2505), Value(0.7)}; invoke(t207122, NM(1805), SITE(132597), t207123, uint32_t(4)); }); });
(void)({ const Value t207124 = P14_87685; ({ const Value t207125[] = {({ const Value t207126[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3836, undefined, t207126, uint32_t(5)); }), TX(1424)}; invoke(t207124, NM(181), SITE(132598), t207125, uint32_t(2)); }); });
(void)({ const Value t207127 = P14_87685; ({ const Value t207128[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t207127, NM(573), SITE(132599), t207128, uint32_t(4)); }); });
Value U2_87694 = ({ const Value t207129[] = {TX(11117)}; call(G.sym_3833, undefined, t207129, uint32_t(1)); });
(void)({ const Value t207130 = P14_87685; ({ const Value t207131[] = {U2_87694, TX(2510)}; invoke(t207130, NM(181), SITE(132600), t207131, uint32_t(2)); }); });
(void)({ const Value t207132 = P14_87685; ({ const Value t207133[] = {U2_87694, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t207132, NM(236), SITE(132601), t207133, uint32_t(4)); }); });
(void)({ const Value t207134 = P14_87685; ({ const Value t207135[] = {TX(11118), TX(1424)}; invoke(t207134, NM(181), SITE(132602), t207135, uint32_t(2)); }); });
(void)({ const Value t207136 = P14_87685; ({ const Value t207137[] = {TX(11119), Value(0.4), TX(2505), Value(0.5)}; invoke(t207136, NM(1805), SITE(132603), t207137, uint32_t(4)); }); });
return undefined;
}
// screws 129778
Value w15147(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89144 = c[0]; Value l_89145 = c[1]; Value t217432 = c[2]; if (t217432.undef()) t217432 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_89146 = t217432; 
for (Walk t217433(l_89145); t217433.next();) { const Value t217434 = listOf(t217433.now()); Value x_89147 = element(t217434, 0.0); Value y_89148 = element(t217434, 1.0);
(void)({ const Value t217435 = P14_89144; ({ const Value t217436[] = {({ const Value t217437[] = {x_89147, y_89148, Value(0.45)}; call(G.ov2_3786, undefined, t217437, uint32_t(3)); }), c2_89146}; invoke(t217435, NM(181), SITE(136500), t217436, uint32_t(2)); }); });
}
return undefined;
}
// jets 130494
Value w15190(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89426 = c[0]; Value x_89427 = c[1]; Value y_89428 = c[2]; 
return ({ const Value t218756 = P14_89426; ({ const Value t218757[] = {({ const Value t218758[] = {Value((num(x_89427) - 1.4)), Value((num(y_89428) - 0.8)), add(x_89427, Value(1.4)), add(y_89428, Value(0.8)), Value(0.5)}; call(G.box8_3962, undefined, t218758, uint32_t(5)); }), TX(1424), Value(0.95)}; invoke(t218756, NM(96), SITE(136991), t218757, uint32_t(3)); }); });
}
// between4 130497
Value w15192(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89434 = c[0]; Value y02_89435 = c[1]; Value x12_89436 = c[2]; Value y12_89437 = c[3]; Value t218766 = c[4]; if (t218766.undef()) t218766 = Value(0.0); Value b_89438 = t218766; 
return get((G.lane2_3966 = made(SHAPE(2084), {x02_89434, x12_89436, y02_89435, y12_89437, b_89438, glue({({ const Value t218767[] = {x02_89434, y02_89435, x12_89436, y12_89437, b_89438}; call(G.two5_3965, undefined, t218767, uint32_t(5)); }), TX(2502), ({ const Value t218768[] = {Value((-num(x12_89436)))}; call(G.N5_3952, undefined, t218768, uint32_t(1)); }), TX(1), ({ const Value t218769[] = {y12_89437}; call(G.N5_3952, undefined, t218769, uint32_t(1)); }), TX(8818), ({ const Value t218770[] = {Value((((-num(add(x02_89434, x12_89436))) / 2.0) - num(b_89438)))}; call(G.N5_3952, undefined, t218770, uint32_t(1)); }), TX(1), ({ const Value t218771[] = {Value((num(add(y02_89435, y12_89437)) / 2.0))}; call(G.N5_3952, undefined, t218771, uint32_t(1)); }), TX(197), ({ const Value t218772[] = {Value((-num(x02_89434)))}; call(G.N5_3952, undefined, t218772, uint32_t(1)); }), TX(1), ({ const Value t218773[] = {y02_89435}; call(G.N5_3952, undefined, t218773, uint32_t(1)); }), TX(2503)})})), NM(217), SITE(136992));
}
// moves 132350
Value w15443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_90556 = c[0]; Value s2_90557 = c[1]; Value time_90558 = c[2]; 
Value w_90559 = get(self, NM(4), SITE(138575)); Value t_90560 = get(self, NM(122), SITE(138576)); Value halls_90561 = (truthy(t_90560) ? get(t_90560, NM(76), SITE(138577)) : Value(array())); Value M7_90562 = ({ const Value t221248 = self; Value t221247 = get(t221248, NM(3276), SITE(138578)); if (!truthy(t221247)) { t221247 = construct(G.Movers_4027, nullptr, uint32_t(0)); set(t221248, NM(3276), t221247, SITE(138579)); } t221247; }); Value n3_90563 = ({ const Value t221249 = M7_90562; ({ const Value t221250[] = {get(self, NM(1385), SITE(138580)), w_90559, halls_90561, ({ const Value t221251[] = {w_90559, Value((num(s2_90557) - 100.0)), add(s2_90557, Value(2400.0))}; call(G.domesNear_2676, undefined, t221251, uint32_t(3)); }), s2_90557, time_90558, (truthy(({ const Value t221260 = t_90560; !truthy(t221260) ? t221260 : ({ const Value t221259[] = {w_90559, s2_90557}; call(G.underAt_2665, undefined, t221259, uint32_t(2)); }); })) ? ({ const Value t221252[] = {Value(Jmod((Jmod(num(get(st4_90556, NM(122), SITE(138581))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2741, undefined, t221252, uint32_t(1)); }) : ({ const Value t221253[] = {Value(((num(({ const Value t221258 = ({ Value t221255; t221255 = ({ const Value t221257 = ({ const Value t221256 = get(get(self, NM(312), SITE(138582)), NM(3274), SITE(138583)); if (t221256.none()) goto L221254; get(t221256, NM(3275), SITE(138584)); }); if (t221257.none()) goto L221254; element(t221257, 1.0); }); L221254: t221255; }); !t221258.none() ? t221258 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_222, undefined, t221253, uint32_t(1)); }))}; invoke(t221249, NM(307), SITE(138585), t221250, uint32_t(7)); }); }); Value gl_90564 = get(self, NM(312), SITE(138586));
if (truthy(n3_90563)) {
{
(void)({ const Value t221261 = gl_90564; ({ const Value t221262[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221261, NM(179), SITE(138587), t221262, uint32_t(2)); }); });
(void)({ const Value t221263 = gl_90564; ({ const Value t221264[] = {TX(2490), Value(1.0)}; invoke(t221263, NM(179), SITE(138588), t221264, uint32_t(2)); }); });
(void)({ const Value t221265 = gl_90564; ({ const Value t221266[] = {TX(1763), get(get(M7_90562, NM(171), SITE(138589)), NM(181), SITE(138590)), Value((num(n3_90563) * 6.0))}; invoke(t221265, NM(790), SITE(138591), t221266, uint32_t(3)); }); });
}
}
return undefined;
}
// constructor 132474
Value w15452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90651 = c[0]; 
(void)({ const Value t221427 = gl_90651; set(self, NM(312), t221427, SITE(138676)); t221427; });
(void)({ const Value t221428 = null; set(self, NM(122), t221428, SITE(138677)); t221428; });
(void)({ const Value t221429 = TX(2); set(self, NM(193), t221429, SITE(138678)); t221429; });
(void)({ const double t221430 = 0.0; set(self, NM(115), Value(t221430), SITE(138679)); t221430; });
(void)({ const double t221431 = 0.0; set(self, NM(1864), Value(t221431), SITE(138680)); t221431; });
(void)({ const Value t221433 = ({ const Value t221432[] = {Value((30.0 * G.MOST13_4034))}; construct(global(NM(510), SITE(138681)), t221432, uint32_t(1)); }); set(self, NM(217), t221433, SITE(138682)); t221433; });
(void)({ const Value t221434 = null; set(self, NM(128), t221434, SITE(138683)); t221434; });
return self;
}
// solids 133320
Value w15511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91070 = c[0]; Value K_91071 = c[1]; Value L3_91072 = c[2]; 
Value beam2_91073 = Value(function(w15512, "beam2", 1, {A3_91070, K_91071, L3_91072, self}, 2));
for (Walk t222721((truthy(({ const Value t222723 = get(self, NM(846), SITE(139905)); !truthy(t222723) ? t222723 : Value(!truthy(get(A3_91070, NM(3312), SITE(139906)))); })) ? ({ Arr* t222722 = array(2); spread(t222722, get(self, NM(183), SITE(139902))); t222722->push(get(self, NM(846), SITE(139903))); Value{t222722}; }) : get(self, NM(183), SITE(139904)))); t222721.next();) { Value q2_91075 = t222721.now();
{
Value o_91076 = get(q2_91075, NM(112), SITE(139907)); Value lit6_91077 = ({ const Value t222725 = (truthy(o_91076) ? ({ const Value t222724[] = {o_91076}; call(beam2_91073, undefined, t222724, uint32_t(1)); }) : get(q2_91075, NM(204), SITE(139908))); set(q2_91075, NM(247), t222725, SITE(139909)); t222725; }); Value brake_91078 = (truthy(o_91076) ? Value((less(get(o_91076, NM(535), SITE(139910)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_91075, NM(535), SITE(139911)));
double back5_91079 = (truthy(({ const Value t222726[] = {q2_91075, A3_91070}; call(G.shows_4074, undefined, t222726, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t222727 = A3_91070; ({ const Value t222728[] = {({ Value t222729 = get(K_91071, NM(77), SITE(139912)); add(t222729, get(q2_91075, NM(217), SITE(139913))); })}; invoke(t222727, NM(2199), SITE(139914), t222728, uint32_t(1)); }); });
(void)({ const Value t222730 = A3_91070; ({ const Value t222731[] = {get(q2_91075, NM(221), SITE(139915)), listed({get(q2_91075, NM(7), SITE(139916)), get(q2_91075, NM(8), SITE(139917)), get(q2_91075, NM(108), SITE(139918))}), get(q2_91075, NM(95), SITE(139919)), get(q2_91075, NM(169), SITE(139920)), get(q2_91075, NM(544), SITE(139921)), listed({Value((less(lit6_91077, Value(0.1), 1) ? back5_91079 : 0.0)), Value((num(brake_91078) * back5_91079)), lit6_91077}), K_91071, L3_91072, Value(less(get(q2_91075, NM(217), SITE(139922)), Value(260.0), 1)), get(q2_91075, NM(3088), SITE(139923)), get(q2_91075, NM(112), SITE(139924))}; invoke(t222730, NM(6), SITE(139925), t222731, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t222732 = get(A3_91070, NM(3312), SITE(139926)); !truthy(t222732) ? t222732 : get(self, NM(846), SITE(139927)); }))) {
{
Value q2_91080 = get(self, NM(846), SITE(139928));
(void)({ const Value t222733 = A3_91070; ({ const Value t222734[] = {get(K_91071, NM(77), SITE(139929))}; invoke(t222733, NM(2199), SITE(139930), t222734, uint32_t(1)); }); });
(void)({ const Value t222735 = A3_91070; ({ const Value t222736[] = {get(q2_91080, NM(221), SITE(139931)), listed({get(q2_91080, NM(7), SITE(139932)), get(q2_91080, NM(8), SITE(139933)), get(q2_91080, NM(108), SITE(139934))}), get(q2_91080, NM(95), SITE(139935)), get(q2_91080, NM(169), SITE(139936)), get(q2_91080, NM(544), SITE(139937)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_91071, L3_91072, Value(3.0)}; invoke(t222735, NM(6), SITE(139938), t222736, uint32_t(9)); }); });
}
}
return undefined;
}
// function 134935
Value w15668(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_92002 = c.fn->held_()[0];  const Value t225179 = listOf(c[0]); Value b_92004 = element(t225179, 0.0); Value h4_92005 = element(t225179, 1.0); 
return element(({ const Value t225180 = self; ({ const Value t225181[] = {b_92004, h4_92005, o_92002}; invoke(t225180, NM(53), SITE(141996), t225181, uint32_t(3)); }); }), 1.0);
}
// door 136360
Value w15779(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92442 = c[0]; 
Value I2_92443 = TX(13679);
(void)({ const Value t227094 = D9_92442; ({ const Value t227095[] = {I2_92443, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t227094, NM(181), SITE(142944), t227095, uint32_t(2)); }); });
(void)({ const Value t227096 = D9_92442; ({ const Value t227097[] = {I2_92443, Value(0.4), TX(1424), Value(0.7)}; invoke(t227096, NM(47), SITE(142945), t227097, uint32_t(4)); }); });
(void)({ const Value t227098 = D9_92442; ({ const Value t227099[] = {({ const Value t227100 = D9_92442; ({ const Value t227101[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t227100, NM(82), SITE(142946), t227101, uint32_t(5)); }); }), TX(1424)}; invoke(t227098, NM(181), SITE(142947), t227099, uint32_t(2)); }); });
(void)({ const Value t227102 = D9_92442; ({ const Value t227103[] = {({ const Value t227104 = D9_92442; ({ const Value t227105[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t227104, NM(82), SITE(142948), t227105, uint32_t(5)); }); }), TX(2549), Value(0.85), Value(1.0)}; invoke(t227102, NM(181), SITE(142949), t227103, uint32_t(4)); }); });
(void)({ const Value t227106 = D9_92442; ({ const Value t227107[] = {TX(13680), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t227106, NM(181), SITE(142950), t227107, uint32_t(4)); }); });
(void)({ const Value t227108 = D9_92442; ({ const Value t227109[] = {TX(13681), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t227108, NM(183), SITE(142951), t227109, uint32_t(5)); }); });
(void)({ const Value t227110 = D9_92442; ({ const Value t227111[] = {TX(13682), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t227110, NM(181), SITE(142952), t227111, uint32_t(4)); }); });
(void)({ const Value t227112 = D9_92442; ({ const Value t227113[] = {TX(13682), Value(0.4), TX(1424), Value(0.8)}; invoke(t227112, NM(47), SITE(142953), t227113, uint32_t(4)); }); });
(void)({ const Value t227114[] = {D9_92442, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_4146, undefined, t227114, uint32_t(4)); });
return undefined;
}
// function 136458
Value w15784(const Call& c) { (void)c;   Box* u_92459 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t227218 = listOf(c[0]); Value a2_92460 = element(t227218, 0.0); Value b_92461 = element(t227218, 1.0); 
return listed({add(u_92459->v, a2_92460), add(Value(((-28.0) - ((num(u_92459->v) - 46.0) * 0.12))), b_92461)});
}
// phone 137755
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value o_93002 = c[0]; Value u_93003 = c[1]; 
return ({ const Value t228539[] = {o_93002, Value(G.STAND2_4228), Value((1.0 + (std::sin((num(u_93003) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_93003), 3.4) > 2.0) ? TX(2743) : TX(762)), TX(6827)}; call(G.pose2_4244, undefined, t228539, uint32_t(6)); });
}
// call_ 138757
Value f15984(double n3_93337) { Globals& G = *now_; 
return listed({({ const Value t229731[] = {TX(59)}; call(G.has5_4266, undefined, t229731, uint32_t(1)); }), ({ const Value t229732[] = {TX(59), Value(n3_93337)}; call(G.act_4263, undefined, t229732, uint32_t(2)); }), ({ const Value t229733[] = {TX(2)}; call(G.has5_4266, undefined, t229733, uint32_t(1)); })});
}
// face4 139330
double f16015(double i_93603, Value X02_93572, Value k_93563, double bend3_93590) { Globals& G = *now_; 
return ({ double t230744 = (num(X02_93572) - (0.02 * num(k_93563))); (t230744 - ((bend3_93590 * (1.0 - num(element(G.RAILS_4274, (i_93603 + 1.0))))) * 0.6)); });
}
// function 139826
Value w16039(const Call& c) { (void)c;   const Value n3_93843 = c.fn->held_()[0]; const Value x_93827 = c.fn->held_()[1]; const Value ox_93828 = c.fn->held_()[2]; const Value k_93830 = c.fn->held_()[3]; const Value y_93829 = c.fn->held_()[4];  Value p_93857 = c[0]; Value i_93858 = c[1]; 
return ({ const Value t231378 = ({ const Value t231375 = i_93858; !truthy(t231375) ? t231375 : Value(less(i_93858, Value((num(n3_93843) - 1.0)), 0)); }); !truthy(t231378) ? t231378 : ({ const Value t231376 = x_93827; ({ const Value t231377[] = {add(ox_93828, Value((num(element(p_93857, 0.0)) * num(k_93830)))), Value((num(y_93829) - ((num(element(p_93857, 1.0)) - 0.012) * num(k_93830))))}; invoke(t231376, NM(165), SITE(146424), t231377, uint32_t(2)); }); }); });
}
// clear 140251
Value w16075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231932 = global(NM(50), SITE(146858)); ({ const Value t231933[] = {get(self, NM(221), SITE(146859)), G.REST2_4290}; invoke(t231932, NM(427), SITE(146860), t231933, uint32_t(2)); }); });
(void)({ const double t231934 = (-1.0); set(self, NM(122), Value(t231934), SITE(146861)); t231934; });
(void)({ const Value t231935 = TX(2); set(self, NM(56), t231935, SITE(146862)); t231935; });
(void)({ const bool t231936 = false; set(self, NM(479), Value(t231936), SITE(146863)); t231936; });
(void)({ const double t231937 = 0.0; set(get(self, NM(3490), SITE(146864)), NM(54), Value(t231937), SITE(146865)); t231937; });
(void)({ const double t231939 = ({ const double t231938 = 0.0; set(self, NM(1122), Value(t231938), SITE(146866)); t231938; }); set(self, NM(1206), Value(t231939), SITE(146867)); t231939; });
(void)({ const Value t231942 = ({ const Value t231941 = ({ const Value t231940 = null; set(self, NM(1080), t231940, SITE(146868)); t231940; }); set(self, NM(235), t231941, SITE(146869)); t231941; }); set(self, NM(94), t231942, SITE(146870)); t231942; });
(void)({ const Value t231943 = null; set(self, NM(1326), t231943, SITE(146871)); t231943; });
(void)({ const bool t231946 = ({ const bool t231945 = ({ const bool t231944 = false; set(self, NM(764), Value(t231944), SITE(146872)); t231944; }); set(self, NM(3491), Value(t231945), SITE(146873)); t231945; }); set(self, NM(3492), Value(t231946), SITE(146874)); t231946; });
(void)({ const Value t231947 = ({ 0.0; undefined; }); set(self, NM(188), t231947, SITE(146875)); t231947; });
(void)({ const Value t231948 = null; set(self, NM(1271), t231948, SITE(146876)); t231948; });
return undefined;
}
// look 140524
Value w16089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_94203 = c[0]; Value e_94204 = c[1]; Value t232401 = c[2]; if (t232401.undef()) t232401 = Value(object()); Value q2_94205 = t232401; 
Value p_94206 = get(self, NM(221), SITE(147314)); Value C5_94207 = get(self, NM(128), SITE(147315)); double u_94208 = Jmax(0.0, num(get(self, NM(122), SITE(147316)))); Value o_94209 = ({ const Value t232403 = self; Value t232402 = get(t232403, NM(356), SITE(147317)); if (!truthy(t232402)) { t232402 = Value(object()); set(t232403, NM(356), t232402, SITE(147318)); } t232402; });
(void)({ const Value t232404 = global(NM(50), SITE(147319)); ({ const Value t232405[] = {o_94209, made(SHAPE(2218), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t232404, NM(427), SITE(147320), t232405, uint32_t(2)); }); });
if ((less(get(self, NM(122), SITE(147321)), Value(0.0), 0) && !truthy(get(p_94206, NM(169), SITE(147322))))) {
return null;
}
Value crash2_94210 = ({ const bool t232409 = equal(get(self, NM(56), SITE(147323)), TX(2633)); t232409 ? Value(t232409) : ({ const Value t232408 = get(self, NM(94), SITE(147324)); !truthy(t232408) ? t232408 : ({ const Value t232406 = listed({TX(4985), TX(1078), TX(13769)}); ({ const Value t232407[] = {get(self, NM(56), SITE(147325))}; invoke(t232406, NM(277), SITE(147326), t232407, uint32_t(1)); }); }); }); });
if (equal(eye4_94203, TX(311))) {
{
if (!truthy(crash2_94210)) {
return null;
}
bool k_94228 = equal(get(self, NM(56), SITE(147327)), TX(2633)); Value s2_94229 = ({ const Value t232410[] = {Value(((u_94208 - (k_94228 ? 0.04 : 0.25)) / (k_94228 ? 1.05 : 2.2)))}; call(G.ease10_4284, undefined, t232410, uint32_t(1)); }); Value free4_94230 = ({ const Value t232411 = get(q2_94205, NM(470), SITE(147328)); truthy(t232411) ? t232411 : Value((-1.0)); }); Value deep4_94231 = (k_94228 ? ({ const Value t232412[] = {Value(((num(get(p_94206, NM(366), SITE(147329))) - 0.9) / 2.0))}; call(G.clamp19_4282, undefined, t232412, uint32_t(1)); }) : Value(0.0)); double al_94232 = (({ double t232413 = (num(s2_94229) * (k_94228 ? (64.0 - (26.0 * num(deep4_94231))) : 34.0)); (t232413 * G.D6_4286); }) * num(free4_94230)); Value far7_94233 = ({ const Value t232414[] = {Value((-num(element(e_94204, 2.0)))), Value((k_94228 ? (2.9 + (num(get(C5_94207, NM(58), SITE(147330))) * 0.5)) : (6.2 + (num(get(C5_94207, NM(58), SITE(147331))) * 0.25)))), s2_94229}; call(G.mix14_4283, undefined, t232414, uint32_t(3)); }); Value high4_94234 = ({ const Value t232415[] = {element(e_94204, 1.0), Value((k_94228 ? ({ double t232416 = (1.2 + (num(get(C5_94207, NM(182), SITE(147332))) * 0.55)); (t232416 + (1.0 * num(deep4_94231))); }) : 2.5)), s2_94229}; call(G.mix14_4283, undefined, t232415, uint32_t(3)); }); Value tz_94235 = ({ const Value t232417[] = {Value(0.0), Value((k_94228 ? (num(get(C5_94207, NM(58), SITE(147333))) * 0.2) : 0.0)), s2_94229}; call(G.mix14_4283, undefined, t232417, uint32_t(3)); });
(void)({ const double t232419 = ({ double t232418 = (num(tz_94235) - (std::cos(al_94232) * num(far7_94233))); (t232418 - num(element(e_94204, 2.0))); }); set(o_94209, NM(181), Value(t232419), SITE(147334)); t232419; });
(void)({ const double t232421 = ({ double t232420 = (std::sin(al_94232) * num(far7_94233)); (t232420 + (num(get(p_94206, NM(84), SITE(147335))) * (k_94228 ? 0.5 : 1.0))); }); set(o_94209, NM(126), Value(t232421), SITE(147336)); t232421; });
(void)({ const double t232422 = (num(high4_94234) - num(element(e_94204, 1.0))); set(o_94209, NM(853), Value(t232422), SITE(147337)); t232422; });
double df_94236 = (num(tz_94235) - num(({ Value t232423 = element(e_94204, 2.0); add(t232423, get(o_94209, NM(181), SITE(147338))); }))); double dr_94237 = ({ Value t232424 = get(p_94206, NM(84), SITE(147339)); (num(t232424) - num(get(o_94209, NM(126), SITE(147340)))); });
(void)({ const double t232425 = (num(s2_94229) * std::atan2(dr_94237, Jmax(0.5, df_94236))); set(o_94209, NM(602), Value(t232425), SITE(147341)); t232425; });
(void)({ const double t232427 = (({ double t232426 = (-num(s2_94229)); (t232426 * std::atan2((num(high4_94234) - (num(get(C5_94207, NM(182), SITE(147342))) * 0.45)), Jhypot(df_94236, dr_94237))); }) * 0.62); set(o_94209, NM(169), Value(t232427), SITE(147343)); t232427; });
return o_94209;
}
}
Value a2_94211 = get(p_94206, NM(602), SITE(147344)); double ca_94212 = std::cos(num(a2_94211)); double sa_94213 = std::sin(num(a2_94211)); double cp_94214 = std::cos(num(get(p_94206, NM(169), SITE(147345)))); double sp_94215 = std::sin(num(get(p_94206, NM(169), SITE(147346)))); double cr_94216 = std::cos(num(get(p_94206, NM(544), SITE(147347)))); double sr_94217 = std::sin(num(get(p_94206, NM(544), SITE(147348))));
const Value t232428 = listOf(e_94204); Value x_94218 = element(t232428, 0.0); Value y_94219 = element(t232428, 1.0); Value z_94220 = element(t232428, 2.0); double head6_94221 = 0.0; double hp_94222 = 0.0; double hy2_94223 = 0.0;
if (truthy(({ const Value t232429 = crash2_94210; !truthy(t232429) ? t232429 : Value(equal(eye4_94203, TX(13440))); }))) {
{
double T4_94238 = (truthy(get(self, NM(1080), SITE(147351))) ? Jmax(0.09, (num(get(get(self, NM(1080), SITE(147349)), NM(830), SITE(147350))) * 1.15)) : 0.12); double h4_94239 = Jmin(1.0, num(get(self, NM(1307), SITE(147352)))); double w_94240 = (u_94208 - T4_94238);
(void)(head6_94221 = ((u_94208 < T4_94238) ? std::sin((((u_94208 / T4_94238) * M_PI) / 2.0)) : (std::exp(((-w_94240) * 5.5)) * std::cos((w_94240 * 7.5)))));
if (!truthy(get(self, NM(1080), SITE(147353)))) {
(void)(head6_94221 = (head6_94221 * 0.25));
}
(void)(hp_94222 = (((-head6_94221) * 0.3) * h4_94239));
(void)(hy2_94223 = ((({ double t232430 = head6_94221; (t232430 * num(element(get(self, NM(106), SITE(147354)), 2.0))); }) * 0.1) * h4_94239));
(void)(head6_94221 = (head6_94221 * (0.24 * std::sqrt(h4_94239))));
(void)(z_94220 = ({ Value t232431 = z_94220; add(t232431, Value(head6_94221)); }));
(void)(y_94219 = Value(({ Value t232432 = y_94219; (num(t232432) - (std::fabs(head6_94221) * 0.25)); })));
}
}
double X_94224 = ({ double t232433 = (num(x_94218) * cr_94216); (t232433 - (num(y_94219) * sr_94217)); }); double Y_94225 = ({ double t232434 = (num(x_94218) * sr_94217); (t232434 + (num(y_94219) * cr_94216)); }); double F6_94226 = ((num(z_94220) * cp_94214) - (Y_94225 * sp_94215)); double U2_94227 = ((num(z_94220) * sp_94215) + (Y_94225 * cp_94214));
(void)({ const double t232435 = (((F6_94226 * ca_94212) - (X_94224 * sa_94213)) - num(element(e_94204, 2.0))); set(o_94209, NM(181), Value(t232435), SITE(147355)); t232435; });
(void)({ const double t232437 = ({ Value t232436 = add(Value(((F6_94226 * sa_94213) + (X_94224 * ca_94212))), get(p_94206, NM(84), SITE(147356))); (num(t232436) - num(element(e_94204, 0.0))); }); set(o_94209, NM(126), Value(t232437), SITE(147357)); t232437; });
(void)({ const double t232439 = ({ Value t232438 = add(Value(U2_94227), get(p_94206, NM(635), SITE(147358))); (num(t232438) - num(element(e_94204, 1.0))); }); set(o_94209, NM(853), Value(t232439), SITE(147359)); t232439; });
(void)({ const Value t232440 = add(a2_94211, Value(hy2_94223)); set(o_94209, NM(602), t232440, SITE(147360)); t232440; });
(void)({ const Value t232443 = ({ const Value t232441[] = {({ Value t232442 = get(p_94206, NM(169), SITE(147361)); add(t232442, Value(hp_94222)); }), Value((-1.15)), Value(1.15)}; call(G.clamp19_4282, undefined, t232441, uint32_t(3)); }); set(o_94209, NM(169), t232443, SITE(147362)); t232443; });
(void)({ const Value t232445 = ({ const Value t232444[] = {get(p_94206, NM(544), SITE(147363)), Value((-0.5)), Value(0.5)}; call(G.clamp19_4282, undefined, t232444, uint32_t(3)); }); set(o_94209, NM(544), t232445, SITE(147364)); t232445; });
if ((equal(eye4_94203, TX(2395)) && equal(get(self, NM(56), SITE(147365)), TX(2633)))) {
{
(void)({ const Value t232446 = o_94209; const Value t232448 = get(t232446, NM(853), SITE(147366)); const Value t232449 = add(t232448, Value((0.15 * num(get(p_94206, NM(1829), SITE(147367)))))); set(t232446, NM(853), t232449, SITE(147368)); t232449; });
(void)({ const Value t232450 = o_94209; const Value t232452 = get(t232450, NM(169), SITE(147369)); const double t232453 = (num(t232452) - (0.03 * num(get(p_94206, NM(1829), SITE(147370))))); set(t232450, NM(169), Value(t232453), SITE(147371)); t232453; });
}
}
(void)({ const Value t232455 = made(SHAPE(2219), {Value((-hy2_94223)), Value((-hp_94222)), Value(head6_94221), Value((truthy(crash2_94210) ? ((({ double t232454 = (num(element(get(self, NM(106), SITE(147372)), 3.0)) * 1.5); (t232454 * Jmin(1.0, num(get(self, NM(1307), SITE(147373))))); }) * (1.0 - std::exp(((-u_94208) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_94208) * 3.0))))) : 0.0))}); set(o_94209, NM(1451), t232455, SITE(147374)); t232455; });
return o_94209;
}
// crush 140590
Value w16093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_94256 = c[0]; 
Value f3_94257 = get(get(self, NM(221), SITE(147405)), NM(1829), SITE(147406));
if (truthy(({ const bool t232493 = less(f3_94257, Value(0.01), 0); t232493 ? Value(t232493) : get(sh3_94256, NM(637), SITE(147407)); }))) {
return null;
}
double nose_94258 = ((-num(get(sh3_94256, NM(58), SITE(147408)))) / 2.0); double l_94259 = ({ double t232494 = (num(get(sh3_94256, NM(58), SITE(147409))) * 0.27); Jmax(t232494, (num(f3_94257) * 1.6)); }); Value o_94260 = ({ const Value t232496 = self; Value t232495 = get(t232496, NM(1642), SITE(147410)); if (!truthy(t232495)) { t232495 = made(SHAPE(1343), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t232496, NM(1642), t232495, SITE(147411)); } t232495; });
(void)({ const double t232497 = (nose_94258 + l_94259); put(get(o_94260, NM(95), SITE(147412)), Value(0.0), Value(t232497)); t232497; });
(void)({ const Value t232498 = f3_94257; put(get(o_94260, NM(95), SITE(147413)), Value(1.0), t232498); t232498; });
(void)({ Value t232500 = get(o_94260, NM(95), SITE(147415)); ({ const double t232499 = (num(element(get(self, NM(106), SITE(147414)), 5.0)) * 9.0); put(t232500, Value(2.0), Value(t232499)); t232499; }); });
(void)({ Value t232502 = get(o_94260, NM(95), SITE(147417)); ({ const Value t232501 = get(self, NM(1122), SITE(147416)); put(t232502, Value(3.0), t232501); t232501; }); });
(void)({ Value t232509 = get(o_94260, NM(96), SITE(147423)); ({ const Value t232508 = (truthy(({ Value t232506; t232506 = ({ const Value t232507 = get(sh3_94256, NM(583), SITE(147421)); if (t232507.none()) goto L232505; lengthOf(t232507, SITE(147422)); }); L232505: t232506; })) ? ({ const Value t232503 = global(NM(14), SITE(147418)); ({ Arr* t232504 = array(1); spread(t232504, get(sh3_94256, NM(583), SITE(147419))); const Value t232504r = invoke(t232503, NM(287), SITE(147420), t232504->a, uint32_t(t232504->n)); keep(t232504); t232504r; }); }) : Value((nose_94258 + 0.8))); put(t232509, Value(0.0), t232508); t232508; }); });
(void)({ Value t232511 = get(o_94260, NM(96), SITE(147426)); ({ const Value t232510 = get(get(self, NM(128), SITE(147424)), NM(126), SITE(147425)); put(t232511, Value(1.0), t232510); t232510; }); });
(void)({ const double t232512 = nose_94258; put(get(o_94260, NM(96), SITE(147427)), Value(2.0), Value(t232512)); t232512; });
(void)({ Value t232514 = get(o_94260, NM(96), SITE(147429)); ({ const Value t232513 = get(sh3_94256, NM(182), SITE(147428)); put(t232514, Value(3.0), t232513); t232513; }); });
return o_94260;
}
// function 141916
Value w16210(const Call& c) { (void)c;     Value c2_94926 = c[0]; 
return Value(equal(get(get(c2_94926, NM(1169), SITE(149294)), NM(3538), SITE(149295)), Value(12.0)));
}
// o 142414
Value w16293(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_95115 = c[0]; Value v_95116 = c[1]; 
Value e_95117 = ({ const Value t235064 = get(self, NM(82), SITE(149970)); ({ const Value t235065[] = {glue({TX(13963), k_95115, TX(13964)})}; invoke(t235064, NM(2369), SITE(149971), t235065, uint32_t(1)); }); });
if (truthy(e_95117)) {
(void)({ const Value t235066 = v_95116; set(e_95117, NM(2317), t235066, SITE(149972)); t235066; });
}
return undefined;
}
// function 143795
Value w16490(const Call& c) { Globals& G = *now_; (void)c;     Value e_95572 = c[0]; 
return Value(({ double t237203 = ({ Value t237200 = ({ const Value t237198[] = {e_95572, TX(7713), TX(14016), TX(14019)}; call(G.at12_4391, undefined, t237198, uint32_t(4)); }); (num(t237200) * ({ double t237199 = (num(get(e_95572, NM(3664), SITE(151765))) * 1.3); (t237199 + (0.4 * num(get(e_95572, NM(263), SITE(151766))))); })); }); (t237203 * num(({ const Value t237201 = e_95572; ({ const Value t237202[] = {Value(58.0), Value(215.0)}; invoke(t237201, NM(395), SITE(151767), t237202, uint32_t(2)); }); }))); }));
}
// function 143854
Value w16544(const Call& c) { (void)c;     Value e_95626 = c[0]; 
return Value(({ double t237551 = ({ Value t237548 = ({ const Value t237546 = e_95626; ({ const Value t237547[] = {TX(199)}; invoke(t237546, NM(53), SITE(151934), t237547, uint32_t(1)); }); }); (num(t237548) * (equal(get(e_95626, NM(376), SITE(151935)), TX(2085)) ? 0.4 : 1.0)); }); (t237551 * num(({ const Value t237549 = e_95626; ({ const Value t237550[] = {Value((-4.0)), Value(1.0)}; invoke(t237549, NM(377), SITE(151936), t237550, uint32_t(2)); }); }))); }));
}
// function 144022
Value w16650(const Call& c) { (void)c;     Value e_95740 = c[0]; 
return Value(({ double t238168 = ({ Value t238165 = ({ const Value t238159 = e_95740; ({ const Value t238160[] = {TX(1854), TX(1799), TX(52), TX(14001)}; invoke(t238159, NM(53), SITE(152206), t238160, uint32_t(4)); }); }); (num(t238165) * ({ double t238164 = ({ double t238162 = ({ double t238161 = (num(get(e_95740, NM(3665), SITE(152207))) * 2.6); (t238161 + (num(get(e_95740, NM(3664), SITE(152208))) * 2.2)); }); (t238162 + (0.25 * num(get(e_95740, NM(263), SITE(152209))))); }); (t238164 + ({ double t238163 = (truthy(get(e_95740, NM(1328), SITE(152210))) ? 0.9 : 0.0); (t238163 * num(get(e_95740, NM(263), SITE(152211)))); })); })); }); (t238168 * num(({ const Value t238166 = e_95740; ({ const Value t238167[] = {Value(60.0), Value(200.0)}; invoke(t238166, NM(395), SITE(152212), t238167, uint32_t(2)); }); }))); }));
}
// function 144045
Value w16673(const Call& c) { (void)c;     Value e_95763 = c[0]; 
return Value((({ double t238348 = ({ double t238345 = ({ Value t238342 = ({ const Value t238340 = e_95763; ({ const Value t238341[] = {TX(1854), TX(14007)}; invoke(t238340, NM(53), SITE(152297), t238341, uint32_t(2)); }); }); (num(t238342) * (equal(get(e_95763, NM(78), SITE(152298)), TX(42)) ? 1.0 : 0.5)); }); (t238345 * num(({ Value t238344 = ({ Value t238343 = get(e_95763, NM(326), SITE(152299)); add(t238343, get(e_95763, NM(3665), SITE(152300))); }); add(t238344, get(e_95763, NM(3664), SITE(152301))); }))); }); (t238348 * num(({ const Value t238346 = e_95763; ({ const Value t238347[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t238346, NM(395), SITE(152302), t238347, uint32_t(3)); }); }))); }) * 2.0));
}
// function 144735
Value w16859(const Call& c) { (void)c;     Value d_96162 = c[0]; 
return ({ const Value t240260 = get(d_96162, NM(49), SITE(153786)); ({ const Value t240261[] = {TX(14091)}; invoke(t240260, NM(354), SITE(153787), t240261, uint32_t(1)); }); });
}
// function 144744
Value w16863(const Call& c) { (void)c;     Value q2_96172 = c[0]; 
return Value(less(element(q2_96172, 2.0), Value(0.03), 1));
}
// function 145403
Value w16941(const Call& c) { (void)c;   const Value c2_96436 = c.fn->held_()[0]; const Value b_96437 = c.fn->held_()[1];  Value ok2_96438 = c[0]; Value no_96439 = c[1]; 
Value p_96440 = ({ const Value t241276 = c2_96436; ({ const Value t241277[] = {({ const Value t241278 = b_96437; ({ const Value t241279[] = {Value(0.0)}; invoke(t241278, NM(211), SITE(154758), t241279, uint32_t(1)); }); }), ok2_96438, no_96439}; invoke(t241276, NM(3647), SITE(154759), t241277, uint32_t(3)); }); });
(void)({ Value t241281; t241281 = ({ const Value t241282 = p_96440; if (t241282.none()) goto L241280; const Value t241283 = get(t241282, NM(1219), SITE(154760)); if (t241283.none()) goto L241280; ({ const Value t241284[] = {ok2_96438, no_96439}; call(t241283, t241282, t241284, uint32_t(2)); }); }); L241280: t241281; });
return undefined;
}
// wide 145738
Value w16965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_96571 = c[0]; Value buf2_96572 = c[1]; const Value t241759 = listOf(c[2]); Value i_96573 = element(t241759, 0.0); Value o_96574 = element(t241759, 1.0); Value dr_96575 = c[3]; 
Value c2_96576 = get(self, NM(1992), SITE(155265)); Value g_96577 = ({ const Value t241760 = c2_96576; invoke(t241760, NM(3644), SITE(155266), nullptr, uint32_t(0)); }); Value f3_96578 = ({ const Value t241761 = c2_96576; invoke(t241761, NM(3645), SITE(155267), nullptr, uint32_t(0)); }); Value f22_96579 = ({ const Value t241762 = c2_96576; invoke(t241762, NM(3645), SITE(155268), nullptr, uint32_t(0)); }); double L3_96580 = (num(o_96574) - num(i_96573)); Value S37_96581 = Value(array()); Value a2_96582 = add(i_96573, Value((num(({ const Value t241763 = self; invoke(t241763, NM(1269), SITE(155269), nullptr, uint32_t(0)); })) * L3_96580)));
(void)({ const double t241764 = 0.0; set(get(g_96577, NM(627), SITE(155270)), NM(495), Value(t241764), SITE(155271)); t241764; });
(void)({ const Value t241766 = ({ const Value t241765 = TX(13997); set(f22_96579, NM(89), t241765, SITE(155272)); t241765; }); set(f3_96578, NM(89), t241766, SITE(155273)); t241766; });
(void)({ Value t241769 = get(f3_96578, NM(1154), SITE(155276)); ({ const double t241768 = ({ const double t241767 = (-6.02); set(get(f22_96579, NM(1154), SITE(155274)), NM(495), Value(t241767), SITE(155275)); t241767; }); set(t241769, NM(495), Value(t241768), SITE(155277)); t241768; }); });
(void)({ Value t241772 = get(f3_96578, NM(3646), SITE(155280)); ({ const double t241771 = ({ const double t241770 = 16000.0; set(get(f22_96579, NM(3646), SITE(155278)), NM(495), Value(t241770), SITE(155279)); t241770; }); set(t241772, NM(495), Value(t241771), SITE(155281)); t241771; }); });
(void)({ const Value t241773 = f3_96578; ({ const Value t241774[] = {f22_96579}; invoke(t241773, NM(3636), SITE(155282), t241774, uint32_t(1)); }); });
(void)({ const Value t241775 = f22_96579; ({ const Value t241776[] = {g_96577}; invoke(t241775, NM(3636), SITE(155283), t241776, uint32_t(1)); }); });
Value n3_96583 = ({ const Value t241781 = dr_96575; !truthy(t241781) ? t241781 : ({ Value t241778; t241778 = ({ const Value t241779 = c2_96576; const Value t241780 = get(t241779, NM(3654), SITE(155284)); if (t241780.none()) goto L241777; call(t241780, t241779, nullptr, uint32_t(0)); }); L241777: t241778; }); });
if (truthy(n3_96583)) {
{
(void)({ const Value t241782 = g_96577; ({ const Value t241783[] = {n3_96583}; invoke(t241782, NM(3636), SITE(155285), t241783, uint32_t(1)); }); });
(void)({ const Value t241784 = n3_96583; ({ const Value t241785[] = {get(self, NM(2152), SITE(155286))}; invoke(t241784, NM(3636), SITE(155287), t241785, uint32_t(1)); }); });
}
} else {
(void)({ const Value t241786 = g_96577; ({ const Value t241787[] = {get(self, NM(2152), SITE(155288))}; invoke(t241786, NM(3636), SITE(155289), t241787, uint32_t(1)); }); });
}
Box* h4_96584 = box(null);
if (equal(({ Value t241789; t241789 = ({ const Value t241790 = dr_96575; if (t241790.none()) goto L241788; get(t241790, NM(135), SITE(155290)); }); L241788: t241789; }), TX(3782))) {
{
(void)(h4_96584->v = ({ const Value t241791 = c2_96576; invoke(t241791, NM(3645), SITE(155291), nullptr, uint32_t(0)); }));
(void)({ const Value t241792 = TX(14118); set(h4_96584->v, NM(89), t241792, SITE(155292)); t241792; });
(void)({ const double t241793 = 1250.0; set(get(h4_96584->v, NM(3646), SITE(155293)), NM(495), Value(t241793), SITE(155294)); t241793; });
(void)({ const double t241794 = 0.9; set(get(h4_96584->v, NM(1154), SITE(155295)), NM(495), Value(t241794), SITE(155296)); t241794; });
(void)({ const Value t241795 = h4_96584->v; ({ const Value t241796[] = {f3_96578}; invoke(t241795, NM(3636), SITE(155297), t241796, uint32_t(1)); }); });
}
}
for (Walk t241797((truthy(dr_96575) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t241797.next();) { Value side7_96585 = t241797.now();
{
Value s2_96586 = ({ const Value t241798 = c2_96576; invoke(t241798, NM(3649), SITE(155298), nullptr, uint32_t(0)); });
(void)({ const Value t241799 = buf2_96572; set(s2_96586, NM(1662), t241799, SITE(155299)); t241799; });
(void)({ const bool t241800 = true; set(s2_96586, NM(937), Value(t241800), SITE(155300)); t241800; });
(void)({ const Value t241801 = i_96573; set(s2_96586, NM(3658), t241801, SITE(155301)); t241801; });
(void)({ const Value t241802 = o_96574; set(s2_96586, NM(3659), t241802, SITE(155302)); t241802; });
(void)({ Value t241808 = get(s2_96586, NM(3650), SITE(155308)); ({ const Value t241807 = (truthy(dr_96575) ? get(dr_96575, NM(1590), SITE(155303)) : Value(({ double t241806 = (1.0 + (num(side7_96585) * 0.02)); (t241806 * num((equal(get(b_96571, NM(135), SITE(155307)), TX(817)) ? Value(1.0) : ({ const Value t241804 = b_96571; Value t241803 = get(t241804, NM(2117), SITE(155304)); if (t241803.none()) { t241803 = Value((0.94 + (0.12 * num(({ const Value t241805 = self; invoke(t241805, NM(1269), SITE(155306), nullptr, uint32_t(0)); }))))); set(t241804, NM(2117), t241803, SITE(155305)); } t241803; })))); }))); set(t241808, NM(495), t241807, SITE(155309)); t241807; }); });
if (truthy(({ const Value t241809 = dr_96575; truthy(t241809) ? t241809 : Value(!truthy(get(c2_96576, NM(3654), SITE(155310)))); }))) {
(void)({ const Value t241810 = s2_96586; ({ const Value t241811[] = {({ const Value t241812 = h4_96584->v; truthy(t241812) ? t241812 : f3_96578; })}; invoke(t241810, NM(3636), SITE(155311), t241811, uint32_t(1)); }); });
} else {
{
Value p_96587 = ({ const Value t241813 = c2_96576; invoke(t241813, NM(3654), SITE(155312), nullptr, uint32_t(0)); });
(void)({ const Value t241814 = side7_96585; set(get(p_96587, NM(741), SITE(155313)), NM(495), t241814, SITE(155314)); t241814; });
Value w_96588 = ({ const Value t241815 = c2_96576; invoke(t241815, NM(3644), SITE(155315), nullptr, uint32_t(0)); });
(void)({ const double t241816 = 0.7; set(get(w_96588, NM(627), SITE(155316)), NM(495), Value(t241816), SITE(155317)); t241816; });
(void)({ const Value t241817 = s2_96586; ({ const Value t241818[] = {p_96587}; invoke(t241817, NM(3636), SITE(155318), t241818, uint32_t(1)); }); });
(void)({ const Value t241819 = p_96587; ({ const Value t241820[] = {w_96588}; invoke(t241819, NM(3636), SITE(155319), t241820, uint32_t(1)); }); });
(void)({ const Value t241821 = w_96588; ({ const Value t241822[] = {f3_96578}; invoke(t241821, NM(3636), SITE(155320), t241822, uint32_t(1)); }); });
(void)({ const Value t241825 = ({ const Value t241824 = b_96571; Value t241823 = get(t241824, NM(1413), SITE(155321)); if (!truthy(t241823)) { t241823 = Value(array()); set(t241824, NM(1413), t241823, SITE(155322)); } t241823; }); ({ const Value t241826[] = {w_96588}; invoke(t241825, NM(2), SITE(155323), t241826, uint32_t(1)); }); });
}
}
(void)({ const Value t241827 = s2_96586; ({ const Value t241828[] = {Value(0.0), add(i_96573, Value(Jmod(({ double t241829 = (num(a2_96582) - num(i_96573)); (t241829 + (less(side7_96585, Value(0.0), 1) ? (L3_96580 * 0.47) : 0.0)); }), L3_96580)))}; invoke(t241827, NM(932), SITE(155324), t241828, uint32_t(2)); }); });
(void)({ const Value t241830 = S37_96581; ({ const Value t241831[] = {s2_96586}; invoke(t241830, NM(2), SITE(155325), t241831, uint32_t(1)); }); });
}
}
(void)({ const Value t241832 = made(SHAPE(246), {Value(function(w16966, "stop", 1, {S37_96581}, 2))}); set(b_96571, NM(845), t241832, SITE(155326)); t241832; });
(void)({ Value t241834 = element(S37_96581, 0.0); ({ const Value t241833 = Value(function(w16968, "", 0, {g_96577, f3_96578, f22_96579, n3_96583, Value(reinterpret_cast<uint64_t>(h4_96584), 0)}, 2)); set(t241834, NM(3656), t241833, SITE(155327)); t241833; }); });
(void)({ const Value t241835 = g_96577; set(b_96571, NM(627), t241835, SITE(155328)); t241835; });
(void)({ const Value t241836 = made(SHAPE(2345), {f3_96578, f22_96579, n3_96583, element(S37_96581, 0.0)}); set(b_96571, NM(3745), t241836, SITE(155329)); t241836; });
return undefined;
}
// function 146016
Value w16993(const Call& c) { (void)c;   const Value m3_96707 = c.fn->held_()[0];  const Value t242178 = listOf(c[0]); Value style_96711 = element(t242178, 0.0); Value l_96712 = element(t242178, 1.0); 
return ({ const Value t242183 = ({ const Value t242181 = ({ const Value t242179 = global(NM(50), SITE(155638)); ({ const Value t242180[] = {l_96712}; invoke(t242179, NM(442), SITE(155639), t242180, uint32_t(1)); }); }); ({ const Value t242182[] = {Value(function(w16994, "", 1, {m3_96707}, 2))}; invoke(t242181, NM(52), SITE(155640), t242182, uint32_t(1)); }); }); ({ const Value t242184[] = {Value(function(w16995, "", 1, {style_96711, m3_96707}, 2))}; invoke(t242183, NM(16), SITE(155641), t242184, uint32_t(1)); }); });
}
// function 146328
Value w17045(const Call& c) { (void)c;   Box* i_96874 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t242710 = listOf(c[0]); Value c2_96875 = element(t242710, 1.0); 
return Value(({ Value t242712 = ({ const Value t242711 = element(c2_96875, 5.0); truthy(t242711) ? t242711 : Value(0.0); }); equal(t242712, i_96874->v); }));
}
// function 146553
Value w17117(const Call& c) { (void)c;     Value x_97059 = c[0]; 
return (equal(Value(kindOf(x_97059)), TX(100)) ? add(TX(7140), x_97059) : x_97059);
}
// foot8 146927
Value f17154(Value a2_97223, Value b_97224, Value l_97225, Value al_97226, Value x_97193, Value k_97196) { if (missing(al_97226)) al_97226 = Value(0.4); 
return ({ double t243899 = Jmax(2.0, (0.07 * num(k_97196))); f1760(x_97193, a2_97223, b_97224, l_97225, Value(t243899), listed({Value(8.0), Value(12.0), Value(14.0)}), al_97226); });
}
Value w17154(const Call& c) { (void)c; const Value x_97193 = c.fn->held_()[0]; const Value k_97196 = c.fn->held_()[1]; return Value(f17154(c[0], c[1], c[2], c[3], x_97193, k_97196)); }
// function 147777
Value w17195(const Call& c) { (void)c;   const Value h4_97549 = c.fn->held_()[0];  Value i_97550 = c[0]; 
return ({ const Value t244722[] = {({ const Value t244723 = h4_97549; ({ const Value t244724[] = {i_97550, add(i_97550, Value(2.0))}; invoke(t244723, NM(211), SITE(157741), t244724, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(157740)), undefined, t244722, uint32_t(2)); });
}
// dark 147977
Value w17227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(988), SITE(158021))) ? less(get(get(self, NM(988), SITE(158019)), NM(204), SITE(158020)), Value(0.3), 1) : true));
}
// function 148257
Value w17261(const Call& c) { (void)c;     Value a2_97864 = c[0]; Value b_97865 = c[1]; 
return Value(({ Value t245569 = element(b_97865, 1.0); (num(t245569) - num(element(a2_97864, 1.0))); }));
}
// steer 149580
Value w17398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_98524 = c[0]; 
if (truthy(get(self, NM(2403), SITE(160284)))) {
(void)(side7_98524 = Value((-num(side7_98524))));
}
if (truthy(({ const bool t247364 = !truthy(get(self, NM(119), SITE(160285))); t247364 ? Value(t247364) : get(self, NM(2824), SITE(160286)); }))) {
return Value(false);
}
Value T4_98525 = get(({ const Value t247365[] = {get(self, NM(119), SITE(160287))}; call(G.liveOf_1740, undefined, t247365, uint32_t(1)); }), NM(586), SITE(160288)); Value H6_98526 = get(T4_98525, NM(552), SITE(160289)); Value D9_98527 = get(self, NM(883), SITE(160290)); Value hand7_98528 = ({ const Value t247368 = get(H6_98526, NM(101), SITE(160291)); !truthy(t247368) ? t247368 : ({ const Value t247367 = ({ const Value t247366 = get(self, NM(1701), SITE(160292)); !truthy(t247366) ? t247366 : get(self, NM(1475), SITE(160293)); }); truthy(t247367) ? t247367 : get(T4_98525, NM(1735), SITE(160294)); }); }); Value over21_98529 = (truthy(hand7_98528) ? Value(less(get(H6_98526, NM(519), SITE(160295)), Value(0.5), 1)) : ({ const Value t247369 = self; invoke(t247369, NM(1278), SITE(160296), nullptr, uint32_t(0)); }));
Value q2_98530 = ({ const Value t247370[] = {D9_98527, side7_98524, over21_98529, hand7_98528}; call(G.wish_4497, undefined, t247370, uint32_t(4)); });
if (!equal(q2_98530, null)) {
{
if (truthy(q2_98530)) {
(void)({ const bool t247371 = true; set(self, NM(2379), Value(t247371), SITE(160297)); t247371; });
}
return q2_98530;
}
}
return ({ const Value t247372 = T4_98525; ({ const Value t247373[] = {side7_98524}; invoke(t247372, NM(517), SITE(160298), t247373, uint32_t(1)); }); });
}
// word_ 149878
Value w17423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98643 = c[0]; 
Value f3_98644 = get(self, NM(441), SITE(160891)); Value d_98645 = Value(function(w17424, "d", 1, {}, 2)); bool full_98646 = ({ Value t247884 = get(t_98643, NM(2378), SITE(160892)); less(t247884, Value((num(({ const Value t247883 = get(self, NM(3527), SITE(160893)); invoke(t247883, NM(518), SITE(160894), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_98647 = add(({ const Value t247885 = get(f3_98644, NM(883), SITE(160895)); !t247885.none() ? t247885 : Value(0.0); }), Value(1.0));
Value self2_98649 = ({ const bool t247889 = !!truthy(({ Value t247887; t247887 = ({ const Value t247888 = get(self, NM(3817), SITE(160896)); if (t247888.none()) goto L247886; get(t247888, NM(97), SITE(160897)); }); L247886: t247887; })); !t247889 ? Value(t247889) : get(get(self, NM(883), SITE(160898)), NM(431), SITE(160899)); }); bool quiet4_98650 = equal(({ Value t247891; t247891 = ({ const Value t247893 = get(({ const Value t247892 = get(self, NM(3527), SITE(160900)); invoke(t247892, NM(3810), SITE(160901), nullptr, uint32_t(0)); }), NM(2327), SITE(160902)); if (t247893.none()) goto L247890; get(t247893, NM(79), SITE(160903)); }); L247890: t247891; }), Value(2.0));
if (truthy(({ const Value t247897 = ({ const Value t247896 = ({ const Value t247895 = ({ const Value t247894 = self2_98649; !truthy(t247894) ? t247894 : Value(!equal(get(f3_98644, NM(520), SITE(160904)), TX(41))); }); !truthy(t247895) ? t247895 : Value(!equal(get(f3_98644, NM(520), SITE(160905)), TX(657))); }); !truthy(t247896) ? t247896 : Value(!equal(get(f3_98644, NM(520), SITE(160906)), TX(658))); }); !truthy(t247897) ? t247897 : Value((std::fabs(num(get(t_98643, NM(1830), SITE(160907)))) > 0.5)); }))) {
return (quiet4_98650 ? null : listed({(less(get(({ const Value t247898 = get(self, NM(3527), SITE(160908)); invoke(t247898, NM(3810), SITE(160909), nullptr, uint32_t(0)); }), NM(1866), SITE(160910)), Value(0.05), 1) ? TX(14257) : TX(14258)), TX(2786)}));
}
{
Value w_98657 = ({ const Value t247903 = ({ const bool t247899 = !truthy(get(self, NM(924), SITE(160911))); !t247899 ? Value(t247899) : get(self, NM(119), SITE(160912)); }); !truthy(t247903) ? t247903 : ({ const Value t247901 = get(get(({ const Value t247900[] = {get(self, NM(119), SITE(160913))}; call(G.liveOf_1740, undefined, t247900, uint32_t(1)); }), NM(586), SITE(160914)), NM(552), SITE(160915)); ({ const Value t247902[] = {d_98645, (truthy(get(self, NM(1701), SITE(160917))) ? (truthy(get(self, NM(2403), SITE(160916))) ? TX(12) : TX(9)) : TX(2))}; invoke(t247901, NM(1516), SITE(160918), t247902, uint32_t(2)); }); }); });
if (truthy(w_98657)) {
return w_98657;
}
}
bool rest5_98651 = equal(({ Value t247905; t247905 = ({ const Value t247906 = get(f3_98644, NM(522), SITE(160919)); if (t247906.none()) goto L247904; get(t247906, NM(56), SITE(160920)); }); L247904: t247905; }), TX(41)); bool low__98652 = less(get(t_98643, NM(2388), SITE(160921)), Value(30.0), 0);
if (truthy(get(self, NM(924), SITE(160922)))) {
return (equal(get(get(self, NM(924), SITE(160928)), NM(56), SITE(160929)), TX(1163)) ? listed({TX(14259), TX(2)}) : (truthy(get(get(self, NM(924), SITE(160926)), NM(961), SITE(160927))) ? listed({glue({TX(14260), (truthy(get(({ const Value t247907 = get(self, NM(3527), SITE(160923)); invoke(t247907, NM(3810), SITE(160924), nullptr, uint32_t(0)); }), NM(1748), SITE(160925))) ? TX(1226) : TX(2525))}), TX(2)}) : listed({TX(14261), TX(2786)})));
}
if ((rest5_98651 && !equal(get(f3_98644, NM(520), SITE(160930)), TX(203)))) {
{
if (equal(get(f3_98644, NM(520), SITE(160931)), TX(41))) {
return listed({TX(14262), TX(2786)});
}
if (equal(get(f3_98644, NM(520), SITE(160932)), TX(26))) {
return ((less(get(f3_98644, NM(3788), SITE(160937)), Value((-3.0)), 0) && less(get(t_98643, NM(1830), SITE(160938)), Value(12.0), 1)) ? null : (less(get(f3_98644, NM(3788), SITE(160936)), Value(0.0), 1) ? listed({glue({TX(14263), f17425(get(f3_98644, NM(3788), SITE(160933)))}), TX(2786)}) : (less(get(f3_98644, NM(3788), SITE(160935)), Value((-3.0)), 0) ? listed({glue({TX(14264), f17425(get(f3_98644, NM(3788), SITE(160934))), TX(14265)}), TX(4967)}) : listed({TX(14266), TX(2786)}))));
}
if (equal(get(f3_98644, NM(520), SITE(160939)), TX(2748))) {
return listed({TX(14246), TX(2786)});
}
if ((equal(get(f3_98644, NM(520), SITE(160940)), TX(13966)) && less(get(t_98643, NM(1830), SITE(160941)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t247908 = get(self, NM(3527), SITE(160942)); invoke(t247908, NM(3810), SITE(160943), nullptr, uint32_t(0)); }), NM(1748), SITE(160944))) ? TX(14267) : TX(14268)), TX(2)});
}
if (truthy(({ const Value t247909 = get(get(self, NM(883), SITE(160945)), NM(431), SITE(160946)); truthy(t247909) ? t247909 : Value(less(get(f3_98644, NM(3788), SITE(160947)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(883), SITE(160948)), NM(363), SITE(160949)))) {
return null;
}
if ((((less(get(t_98643, NM(2378), SITE(160950)), Value(0.0), 1) && !low__98652) && !truthy(({ Value t247911; t247911 = ({ const Value t247912 = get(get(self, NM(119), SITE(160951)), NM(1390), SITE(160952)); if (t247912.none()) goto L247910; ({ const Value t247913[] = {get(self, NM(1755), SITE(160953)), d_98645}; invoke(t247912, NM(1516), SITE(160954), t247913, uint32_t(2)); }); }); L247910: t247911; }))) && (equal(get(f3_98644, NM(520), SITE(160955)), TX(205)) || equal(get(f3_98644, NM(520), SITE(160956)), TX(206))))) {
return listed({glue({TX(14269), (less(get(f3_98644, NM(3788), SITE(160958)), Value(15.0), 0) ? TX(4539) : f17424(get(f3_98644, NM(3788), SITE(160957)))), TX(14270)}), TX(2)});
}
}
}
if ((rest5_98651 && !equal(get(f3_98644, NM(520), SITE(160959)), TX(203)))) {
{
if (less(get(t_98643, NM(2378), SITE(160960)), Value(0.0), 2)) {
return (less(get(t_98643, NM(1830), SITE(160961)), Value(2.0), 0) ? listed({TX(14271), TX(2754)}) : listed({TX(14272), TX(2754)}));
}
Value h4_98658 = ({ Value t247915; t247915 = ({ const Value t247916 = get(get(self, NM(119), SITE(160962)), NM(1390), SITE(160963)); if (t247916.none()) goto L247914; ({ const Value t247917[] = {get(self, NM(1755), SITE(160964)), d_98645}; invoke(t247916, NM(1516), SITE(160965), t247917, uint32_t(2)); }); }); L247914: t247915; });
if (truthy(h4_98658)) {
return h4_98658;
}
if (low__98652) {
return ({ const Value t247918 = self; ({ const Value t247919[] = {d_98645}; invoke(t247918, NM(3827), SITE(160966), t247919, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t247921 = ({ const Value t247920 = get(get(self, NM(883), SITE(160967)), NM(363), SITE(160968)); !truthy(t247920) ? t247920 : Value(!truthy(get(get(self, NM(883), SITE(160969)), NM(431), SITE(160970)))); }); !truthy(t247921) ? t247921 : Value((equal(get(f3_98644, NM(520), SITE(160971)), TX(205)) || equal(get(f3_98644, NM(520), SITE(160972)), TX(206)))); }))) {
return null;
}
if (equal(get(f3_98644, NM(520), SITE(160973)), TX(656))) {
return listed({TX(14273), TX(2786)});
}
if (truthy(({ const Value t247927 = ({ const bool t247922 = equal(get(f3_98644, NM(520), SITE(160974)), TX(26)); !t247922 ? Value(t247922) : get(get(self, NM(883), SITE(160975)), NM(431), SITE(160976)); }); !truthy(t247927) ? t247927 : ({ Value t247924; t247924 = ({ const Value t247926 = get(({ const Value t247925 = get(self, NM(3527), SITE(160977)); invoke(t247925, NM(3810), SITE(160978), nullptr, uint32_t(0)); }), NM(2327), SITE(160979)); if (t247926.none()) goto L247923; get(t247926, NM(883), SITE(160980)); }); L247923: t247924; }); }))) {
return (less(get(f3_98644, NM(3788), SITE(160984)), Value(1.5), 1) ? listed({glue({TX(14274), n3_98647, TX(3474), f17425(get(f3_98644, NM(3788), SITE(160981)))}), TX(2786)}) : (less(get(f3_98644, NM(3788), SITE(160983)), Value((-1.5)), 0) ? listed({glue({TX(14264), f17425(get(f3_98644, NM(3788), SITE(160982))), TX(14275), n3_98647}), TX(4967)}) : listed({glue({TX(14276), n3_98647}), TX(2786)})));
}
if (equal(get(f3_98644, NM(520), SITE(160985)), TX(2748))) {
return listed({TX(14247), TX(2786)});
}
if (truthy(({ const bool t247929 = equal(get(f3_98644, NM(520), SITE(160986)), TX(658)); t247929 ? Value(t247929) : ({ const bool t247928 = equal(get(f3_98644, NM(520), SITE(160987)), TX(204)); !t247928 ? Value(t247928) : get(self, NM(3807), SITE(160988)); }); }))) {
return listed({TX(14277), TX(2786)});
}
double flown_98653 = ({ Value t247933 = ({ const Value t247930 = get(self, NM(2102), SITE(160989)); truthy(t247930) ? t247930 : Value(0.0); }); Jmin(num(t247933), ({ Value t247932 = get(t_98643, NM(2378), SITE(160990)); (num(t247932) - num(({ const Value t247931 = get(self, NM(2749), SITE(160991)); !t247931.none() ? t247931 : get(t_98643, NM(2378), SITE(160992)); }))); })); });
if (truthy(({ const bool t247935 = equal(get(f3_98644, NM(520), SITE(160993)), TX(657)); t247935 ? Value(t247935) : ({ const bool t247934 = equal(get(f3_98644, NM(520), SITE(160994)), TX(204)); !t247934 ? Value(t247934) : get(get(self, NM(883), SITE(160995)), NM(431), SITE(160996)); }); }))) {
return ((flown_98653 < 1.0) ? listed({TX(5049), TX(2786)}) : listed({glue({({ const Value t247936 = G.U_21; ({ const Value t247937[] = {TX(4988), Value(flown_98653)}; invoke(t247936, NM(77), SITE(160997), t247937, uint32_t(2)); }); }), TX(13819)}), TX(2786)}));
}
if ((equal(get(f3_98644, NM(520), SITE(160998)), TX(13966)) && less(get(t_98643, NM(1830), SITE(160999)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t247938 = get(self, NM(3527), SITE(161000)); invoke(t247938, NM(3810), SITE(161001), nullptr, uint32_t(0)); }), NM(1748), SITE(161002))) ? TX(14267) : TX(14268)), TX(2)});
}
if (less(get(t_98643, NM(2378), SITE(161003)), Value(0.0), 2)) {
return (less(get(t_98643, NM(1830), SITE(161004)), Value(2.0), 0) ? listed({TX(14271), TX(2754)}) : listed({TX(14272), TX(2754)}));
}
{
Value h4_98659 = ({ Value t247940; t247940 = ({ const Value t247941 = get(get(self, NM(119), SITE(161005)), NM(1390), SITE(161006)); if (t247941.none()) goto L247939; ({ const Value t247942[] = {get(self, NM(1755), SITE(161007)), d_98645}; invoke(t247941, NM(1516), SITE(161008), t247942, uint32_t(2)); }); }); L247939: t247940; });
if (truthy(h4_98659)) {
return h4_98659;
}
Value l_98660 = ({ Value t247944; t247944 = ({ const Value t247945 = get(get(self, NM(119), SITE(161009)), NM(78), SITE(161010)); const Value t247946 = get(t247945, NM(3828), SITE(161011)); if (t247946.none()) goto L247943; ({ const Value t247947[] = {get(self, NM(119), SITE(161012)), get(self, NM(1755), SITE(161013))}; call(t247946, t247945, t247947, uint32_t(2)); }); }); L247943: t247944; });
if (truthy(l_98660)) {
return listed({l_98660, TX(2)});
}
}
if (full_98646) {
return null;
}
bool low9_98654 = less(get(t_98643, NM(2388), SITE(161014)), Value(30.0), 0);
if (truthy(({ const Value t247952 = ({ Value t247949; t247949 = ({ const Value t247951 = get(({ const Value t247950 = get(self, NM(3527), SITE(161015)); invoke(t247950, NM(3810), SITE(161016), nullptr, uint32_t(0)); }), NM(2327), SITE(161017)); if (t247951.none()) goto L247948; get(t247951, NM(883), SITE(161018)); }); L247948: t247949; }); !truthy(t247952) ? t247952 : Value((equal(get(f3_98644, NM(520), SITE(161019)), TX(205)) || equal(get(f3_98644, NM(520), SITE(161020)), TX(206)))); }))) {
return listed({glue({TX(14278), (less(get(f3_98644, NM(3788), SITE(161022)), Value(15.0), 0) ? TX(4539) : f17424(get(f3_98644, NM(3788), SITE(161021)))), TX(14279), (truthy(get(self, NM(1701), SITE(161024))) ? glue({TX(14280), (truthy(get(self, NM(2403), SITE(161023))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98654 ? TX(4967) : TX(2))});
}
if (((equal(get(f3_98644, NM(520), SITE(161025)), TX(205)) || equal(get(f3_98644, NM(520), SITE(161026)), TX(26))) || equal(get(f3_98644, NM(520), SITE(161027)), TX(204)))) {
return (truthy(get(get(self, NM(883), SITE(161033)), NM(431), SITE(161034))) ? (full_98646 ? null : listed({TX(14247), TX(2786)})) : (equal(get(f3_98644, NM(520), SITE(161032)), TX(205)) ? listed({glue({TX(14278), (less(get(f3_98644, NM(3788), SITE(161029)), Value(15.0), 0) ? TX(4539) : f17424(get(f3_98644, NM(3788), SITE(161028)))), TX(14279), (truthy(get(self, NM(1701), SITE(161031))) ? glue({TX(14280), (truthy(get(self, NM(2403), SITE(161030))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98654 ? TX(4967) : TX(2))}) : null));
}
if (equal(get(f3_98644, NM(520), SITE(161035)), TX(206))) {
return listed({glue({TX(14278), (less(get(f3_98644, NM(3788), SITE(161037)), Value(15.0), 0) ? TX(4539) : f17424(get(f3_98644, NM(3788), SITE(161036)))), TX(14279), (truthy(get(self, NM(1701), SITE(161039))) ? glue({TX(14280), (truthy(get(self, NM(2403), SITE(161038))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98654 ? TX(4967) : TX(2))});
}
if (low9_98654) {
return ({ const Value t247953 = self; ({ const Value t247954[] = {d_98645}; invoke(t247953, NM(3827), SITE(161040), t247954, uint32_t(1)); }); });
}
return null;
}
// function 150033
Value w17444(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98790 = c[0]; Value v_98791 = c[1]; 
return ({ const Value t248470 = get(self, NM(3527), SITE(161731)); ({ const Value t248471[] = {TX(2732), made(SHAPE(1052), {k_98790, v_98791})}; invoke(t248470, NM(2318), SITE(161732), t248471, uint32_t(2)); }); });
}
// wide_ 150173
Value f17461(Value q3_98855, Value x_98704) { 
return ({ double t248585 = (truthy(element(q3_98855, 4.0)) ? 15.0 : 0.0); add(Value(t248585), get(({ const Value t248583 = x_98704; ({ const Value t248584[] = {element(q3_98855, 1.0)}; invoke(t248583, NM(26), SITE(161812), t248584, uint32_t(1)); }); }), NM(27), SITE(161813))); });
}
// lines 151748
Value w17620(const Call& c) { (void)c;     Value x_99180 = c[0]; 
return ({ Arr* t249402 = array(9); t249402->push(listed({TX(2), glue({TX(14583), (truthy(get(get(x_99180, NM(181), SITE(162501)), NM(1194), SITE(162502))) ? TX(14584) : TX(14585))})})); spread(t249402, (truthy(get(get(x_99180, NM(181), SITE(162503)), NM(1194), SITE(162504))) ? listed({listed({TX(1392), TX(1358)}), listed({TX(2), TX(14586)}), listed({TX(2453), TX(14587), TX(180)}), listed({TX(2), TX(14588)}), listed({TX(2453), TX(14589), TX(180)}), listed({TX(2), TX(14590)}), listed({TX(1392), TX(192)})}) : Value(array()))); t249402->push(listed({TX(2973), TX(14591), TX(14592)})); t249402->push(listed({TX(2973), (truthy(({ const Value t249403 = get(get(get(x_99180, NM(77), SITE(162505)), NM(1926), SITE(162506)), NM(1929), SITE(162507)); truthy(t249403) ? t249403 : get(get(get(x_99180, NM(77), SITE(162508)), NM(1926), SITE(162509)), NM(1932), SITE(162510)); })) ? TX(14593) : TX(14594)), TX(14595)})); t249402->push(listed({TX(2776), TX(14596), TX(14595)})); t249402->push(listed({TX(2), TX(14597), TX(14598)})); t249402->push(listed({TX(2776), TX(14599), TX(14595)})); t249402->push(listed({TX(1392), TX(14600)})); t249402->push(listed({TX(2), TX(14601)})); Value{t249402}; });
}
// ask 152030
Value w17710(const Call& c) { Globals& G = *now_; (void)c;     Value x_99258 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t249460[] = {x_99258}; call(G.know_4582, undefined, t249460, uint32_t(1)); })) ? listed({TX(2957), TX(14937), glue({({ const Value t249459[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249459, uint32_t(1)); }), TX(2801)})}) : listed({TX(14938), TX(14939), TX(14940)})), listed({TX(2452), TX(14941), TX(14942)})})});
}
// none 152194
Value w17747(const Call& c) { (void)c;     Value x_99300 = c[0]; Value D9_99301 = c[1]; 
(void)({ const Value t249496 = TX(2397); set(get(get(x_99300, NM(77), SITE(162645)), NM(1984), SITE(162646)), NM(75), t249496, SITE(162647)); t249496; });
(void)({ const double t249497 = 1.0; set(get(x_99300, NM(181), SITE(162648)), NM(2002), Value(t249497), SITE(162649)); t249497; });
(void)({ const Value t249498 = D9_99301; ({ const Value t249499[] = {get(x_99300, NM(77), SITE(162650))}; invoke(t249498, NM(2504), SITE(162651), t249499, uint32_t(1)); }); });
return TX(15114);
}
// none 152349
Value w17798(const Call& c) { (void)c;      
return TX(15316);
}
// with 152354
Value w17799(const Call& c) { Globals& G = *now_; (void)c;     Value x_99352 = c[0]; 
return made(SHAPE(2453), {glue({TX(15317), (truthy(({ const Value t249538[] = {x_99352}; call(G.comes_4583, undefined, t249538, uint32_t(1)); })) ? TX(15318) : TX(2))})});
}
// movesText 152929
Value w17891(const Call& c) { Globals& G = *now_; (void)c;     Value l_99493 = c[0]; 
return ({ const Value t249724 = ({ const Value t249722 = ({ const Value t249721[] = {l_99493}; call(G.added_4682, undefined, t249721, uint32_t(1)); }); ({ const Value t249723[] = {Value(function(w17892, "", 1, {}, 2))}; invoke(t249722, NM(16), SITE(162900), t249723, uint32_t(1)); }); }); ({ const Value t249725[] = {TX(2680)}; invoke(t249724, NM(17), SITE(162901), t249725, uint32_t(1)); }); });
}
// die 152977
Value w17901(const Call& c) { (void)c;     Value a2_99512 = c[0]; Value b_99513 = c[1]; Value c2_99514 = c[2]; 
double h4_99515 = double(i32(({ double t249745 = ({ double t249744 = (num(a2_99512) * 374761393.0); (t249744 + (num(b_99513) * 668265263.0)); }); (t249745 + (num(c2_99514) * 2147483647.0)); })) | i32(0.0));
(void)(h4_99515 = Jimul(({ double t249746 = h4_99515; double(i32(t249746) ^ i32(double(u32(h4_99515) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t249747 = h4_99515; double(i32(t249747) ^ i32(double(u32(h4_99515) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// flat8 153030
Value w17916(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99544 = c[0]; Value e_99545 = c[1]; Value t249808 = c[2]; if (t249808.undef()) t249808 = Value(2.0); Value dist_99546 = t249808; 
return ({ const bool t249813 = (equal(dist_99546, Value(2.0)) && !truthy(({ Value t249810; t249810 = ({ const Value t249811 = get(s2_99544, NM(1984), SITE(162972)); if (t249811.none()) goto L249809; get(t249811, NM(48), SITE(162973)); }); L249809: t249810; }))); !t249813 ? Value(t249813) : ({ const Value t249812[] = {e_99545}; call(G.atHome_4708, undefined, t249812, uint32_t(1)); }); });
}
// function 153048
Value w17925(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99568 = c.fn->held_()[0];  Value d_99572 = c[0]; 
return Value(less(lengthOf(({ const Value t249862[] = {car3_99568, d_99572}; call(G.lastRuns_4711, undefined, t249862, uint32_t(2)); }), SITE(163003)), Value(1.0), 1));
}
// title 153600
Value w18028(const Call& c) { (void)c;      
return TX(15387);
}
// function 153791
Value w18118(const Call& c) { Globals& G = *now_; (void)c;   const Value b_99817 = c.fn->held_()[0];  Value f3_99824 = c[0]; 
return Value((({ Value t250382 = get(element(G.FAULTS_4637, f3_99824), NM(525), SITE(163403)); (num(t250382) * num(({ const Value t250381 = element(b_99817, get(element(G.FAULTS_4637, f3_99824), NM(1786), SITE(163404))); truthy(t250381) ? t250381 : Value(0.0); }))); }) * 0.5));
}
// winter 154523
Value w18194(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100061 = c[0]; Value k_100062 = c[1]; 
(void)({ const Value t251438[] = {({ const Value t251439 = get(s2_100061, NM(479), SITE(164200)); !truthy(t251439) ? t251439 : Value(!truthy(get(s2_100061, NM(1994), SITE(164201)))); }), TX(15640)}; call(G.need2_4791, undefined, t251438, uint32_t(2)); });
(void)f5160(s2_100061, k_100062);
return undefined;
}
// u 154589
Value f18219(double k_100104, Value s2_100099, Value day17_100102, Value id_100100) { Globals& G = *now_; 
return ({ const Value t251503[] = {({ const Value t251504 = get(s2_100099, NM(106), SITE(164260)); truthy(t251504) ? t251504 : Value(1.0); }), add(day17_100102, Value((400.0 * num(get(s2_100099, NM(395), SITE(164261)))))), Value(double(i32(num(id_100100)) | i32(0.0))), Value(k_100104)}; call(G.hash_226, undefined, t251503, uint32_t(4)); });
}
// pays 155597
Value w18262(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100195 = c[0]; Value v_100196 = c[1]; 
return Value(Jround((num(v_100196) * num(({ Value t251695 = G.LEVELPAY_4654; element(t251695, get(s2_100195, NM(422), SITE(164426))); })))));
}
// suits2 155604
Value w18266(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100207 = c[0]; Value q2_100208 = c[1]; 
return Value((truthy(get(c2_100207, NM(1952), SITE(164460))) ? 1000000.0 : (truthy(({ const Value t251723 = get(q2_100208, NM(2053), SITE(164458)); truthy(t251723) ? t251723 : get(q2_100208, NM(857), SITE(164459)); })) ? ({ double t251721 = ({ Value t251717 = get(c2_100207, NM(1840), SITE(164450)); Value t251718 = get(c2_100207, NM(1847), SITE(164451)); Value t251719 = get(c2_100207, NM(1919), SITE(164452)); Jmin(Jmin(Jmin(Jmin(num(t251717), num(t251718)), num(t251719)), (num(get(get(c2_100207, NM(1696), SITE(164453)), NM(12), SITE(164454))) * 2.0)), 85.0); }); (t251721 + (num(({ const Value t251720 = get(c2_100207, NM(1973), SITE(164455)); truthy(t251720) ? t251720 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t251722[] = {c2_100207, get(q2_100208, NM(1337), SITE(164456)), get(q2_100208, NM(364), SITE(164457))}; call(G.expected_4712, undefined, t251722, uint32_t(3)); })) * 10.0)))));
}
// d 155746
Value f18308(Value v_100305, Value name_100306, Value note2_100307, Value e_100290) { Globals& G = *now_; 
return ({ const Value t252234[] = {glue({name_100306, TX(2680), ({ const Value t252235[] = {({ const Value t252236[] = {e_100290, v_100305}; call(G.clampDial_4831, undefined, t252236, uint32_t(2)); })}; call(G.sec5_4606, undefined, t252235, uint32_t(1)); })}), listed({TX(2168), ({ const Value t252237[] = {e_100290, v_100305}; call(G.clampDial_4831, undefined, t252237, uint32_t(2)); })}), made(SHAPE(2514), {((std::fabs((num(({ const Value t252239[] = {e_100290, v_100305}; call(G.clampDial_4831, undefined, t252239, uint32_t(2)); })) - num(v_100305))) < 0.006) ? note2_100307 : glue({TX(15881), (less(v_100305, ({ const Value t252238[] = {e_100290, v_100305}; call(G.clampDial_4831, undefined, t252238, uint32_t(2)); }), 1) ? TX(15882) : TX(15883)), TX(2801)})), ({ const Value t252240[] = {e_100290, v_100305}; call(G.clampDial_4831, undefined, t252240, uint32_t(2)); })})}; call(G.ch_4861, undefined, t252234, uint32_t(3)); });
}
// function 155810
Value w18366(const Call& c) { (void)c;   const Value c2_100369 = c.fn->held_()[0]; const Value gone2_100373 = c.fn->held_()[1];  Value f3_100410 = c[0]; 
return ({ const Value t252777 = listed({TX(2880), TX(2886)}); ({ const Value t252778[] = {Value(function(w18367, "", 1, {c2_100369, f3_100410, gone2_100373}, 2))}; invoke(t252777, NM(16), SITE(165540), t252778, uint32_t(1)); }); });
}
// planks 156286
Value w18498(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_6842;
}
// function 158312
Value w18734(const Call& c) { Globals& G = *now_; (void)c;   const double a2_101237 = num(c.fn->held_()[0]); const double R3_101238 = num(c.fn->held_()[1]);  Value p_101240 = c[0]; 
(void)({ const Value t255062 = p_101240; ({ const Value t255063[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(3980)}; invoke(t255062, NM(126), SITE(167803), t255063, uint32_t(5)); }); });
Value l_101242 = ({ const Value t255064 = listed({Value(0.0), Value(M_PI)}); ({ const Value t255065[] = {Value(function(w18736, "", 2, {Value(a2_101237)}, 2))}; invoke(t255064, NM(67), SITE(167804), t255065, uint32_t(1)); }); });
(void)f18735(element(l_101242, 0.0), a2_101237, R3_101238, p_101240);
(void)({ const Value t255066 = p_101240; ({ const Value t255067[] = {Value(0.0), Value(0.0), Value(0.075), TX(16349)}; invoke(t255066, NM(112), SITE(167805), t255067, uint32_t(4)); }); });
(void)({ const Value t255068 = p_101240; ({ const Value t255069[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_4962}; invoke(t255068, NM(112), SITE(167806), t255069, uint32_t(4)); }); });
(void)f18735(element(l_101242, 1.0), a2_101237, R3_101238, p_101240);
return undefined;
}
// function 158636
Value w18796(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101414 = c[0]; 
const Value t255449 = c2_101414; needObject(t255449); Value P14_101415 = get(t255449, NM(633), SITE(168107)); Value x_101416 = add(get(get(get(P14_101415, NM(53), SITE(168108)), NM(2209), SITE(168109)), NM(7), SITE(168110)), Value(0.1)); Value w_101417 = ({ const Value t255450[] = {TX(2885), get(P14_101415, NM(447), SITE(168111)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t255450, uint32_t(3)); });
(void)({ const Value t255453 = ({ const Value t255451 = w_101417; ({ const Value t255452[] = {x_101416, Value(1.0)}; invoke(t255451, NM(918), SITE(168112), t255452, uint32_t(2)); }); }); ({ const Value t255454[] = {Value(1.0)}; invoke(t255453, NM(644), SITE(168113), t255454, uint32_t(1)); }); });
Value t0_101418 = get(w_101417, NM(122), SITE(168114));
(void)({ const Value t255459 = ({ const Value t255457 = ({ const Value t255455 = w_101417; ({ const Value t255456[] = {TX(4082), Value(1.5), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.2), Value(0.24)})})})}; invoke(t255455, NM(922), SITE(168115), t255456, uint32_t(3)); }); }); ({ const Value t255458[] = {add(x_101416, Value(0.5)), Value(0.8)}; invoke(t255457, NM(918), SITE(168116), t255458, uint32_t(2)); }); }); ({ const Value t255460[] = {Value(1.0)}; invoke(t255459, NM(644), SITE(168117), t255460, uint32_t(1)); }); });
Value t2_101419 = get(w_101417, NM(122), SITE(168118));
(void)({ const Value t255465 = ({ const Value t255463 = ({ const Value t255461 = w_101417; ({ const Value t255462[] = {TX(4082), Value(1.5), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.2), Value(0.1)})})})}; invoke(t255461, NM(922), SITE(168119), t255462, uint32_t(3)); }); }); ({ const Value t255464[] = {add(x_101416, Value(0.95)), Value(0.8)}; invoke(t255463, NM(918), SITE(168120), t255464, uint32_t(2)); }); }); ({ const Value t255466[] = {Value(1.0)}; invoke(t255465, NM(644), SITE(168121), t255466, uint32_t(1)); }); });
Value t3_101420 = get(w_101417, NM(122), SITE(168122));
(void)({ const Value t255467 = w_101417; ({ const Value t255468[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.2), Value(0.3)})})})}; invoke(t255467, NM(922), SITE(168123), t255468, uint32_t(3)); }); });
Value t1_101421 = get(w_101417, NM(122), SITE(168124));
(void)({ const Value t255473 = ({ const Value t255471 = ({ const Value t255469 = w_101417; ({ const Value t255470[] = {TX(816), Value(1.6)}; invoke(t255469, NM(922), SITE(168125), t255470, uint32_t(2)); }); }); ({ const Value t255472[] = {get(P14_101415, NM(447), SITE(168126)), Value(1.0)}; invoke(t255471, NM(918), SITE(168127), t255472, uint32_t(2)); }); }); invoke(t255473, NM(75), SITE(168128), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101417, NM(122), SITE(168129)), listed({listed({Value((num(t1_101421) - 3.2)), TX(2885), TX(16381)})}), ({ const Value t255474 = listed({add(t0_101418, Value(0.02)), add(t0_101418, Value(1.5)), t2_101419, add(t2_101419, Value(1.5)), t3_101420, t1_101421}); ({ const Value t255475[] = {Value(function(w18797, "", 2, {}, 2))}; invoke(t255474, NM(16), SITE(168130), t255475, uint32_t(1)); }); }), Value(function(w18798, "at", 1, {w_101417, t0_101418, t1_101421}, 2))});
}
// function 158649
Value w18800(const Call& c) { (void)c;     Value p2_101427 = c[0]; 
(void)({ const Value t255485 = p2_101427; ({ const Value t255486[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4001)}; invoke(t255485, NM(126), SITE(168135), t255486, uint32_t(5)); }); });
(void)({ const Value t255487 = p2_101427; ({ const Value t255488[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4002), Value(0.0)}; invoke(t255487, NM(221), SITE(168136), t255488, uint32_t(3)); }); });
return undefined;
}
// function 160548
Value w19080(const Call& c) { (void)c;     Value c2_102002 = c[0]; 
const Value t257247 = c2_102002; needObject(t257247); Value P14_102003 = get(t257247, NM(633), SITE(169372)); Value V3_102004 = get(t257247, NM(2206), SITE(169373)); Value t_102005 = get(t257247, NM(122), SITE(169374)); double u_102006 = Jmod((num(t_102005) * 0.5), 7.0);
if (!equal(get(get(get(c2_102002, NM(360), SITE(169375)), NM(554), SITE(169376)), NM(1929), SITE(169377)), TX(1285))) {
return undefined;
}
Value a2_102007 = add(add(get(P14_102003, NM(128), SITE(169378)), Value(1.2)), Value(((u_102006 < 2.0) ? 0.0 : ((u_102006 < 3.0) ? ((u_102006 - 2.0) * 0.5) : ((u_102006 < 5.5) ? 0.5 : (0.5 - (((u_102006 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t257248 = get(c2_102002, NM(221), SITE(169379)); ({ const Value t257249[] = {({ const Value t257250 = c2_102002; ({ const Value t257251[] = {a2_102007}; invoke(t257250, NM(83), SITE(169380), t257251, uint32_t(1)); }); }), Value(({ Value t257252 = get(V3_102004, NM(88), SITE(169381)); (num(t257252) - (0.84 * num(get(V3_102004, NM(135), SITE(169382))))); })), Value(function(w19081, "", 1, {Value(u_102006)}, 2))}; invoke(t257248, NM(53), SITE(169383), t257249, uint32_t(3)); }); });
return undefined;
}
// still 160577
Value w19088(const Call& c) { Globals& G = *now_; (void)c;     Value x_102017 = c[0]; Value V3_102018 = c[1]; Value P14_102019 = c[2]; Value s2_102020 = c[3]; 
const Value t257279 = V3_102018; needObject(t257279); Value k_102021 = get(t257279, NM(135), SITE(169407)); Value X_102022 = get(t257279, NM(83), SITE(169408)); Value g_102023 = get(t257279, NM(8), SITE(169409)); Value w_102024 = get(t257279, NM(4), SITE(169410)); Value h4_102025 = get(t257279, NM(182), SITE(169411)); Value B12_102026 = get(V3_102018, NM(88), SITE(169412)); Value R3_102027 = ({ const Value t257280[] = {Value(31.0)}; call(G.rng6_5090, undefined, t257280, uint32_t(1)); }); Value p_102028 = ({ const Value t257281[] = {x_102017, k_102021}; construct(G.Pen2_1496, t257281, uint32_t(2)); }); double L3_102029 = (num(w_102024) / num(k_102021));
Value G16_102030 = ({ const Value t257282 = x_102017; ({ const Value t257283[] = {Value(0.0), Value(0.0), Value(0.0), B12_102026}; invoke(t257282, NM(265), SITE(169413), t257283, uint32_t(4)); }); });
(void)({ const Value t257284 = G16_102030; ({ const Value t257285[] = {Value(0.0), TX(16608)}; invoke(t257284, NM(43), SITE(169414), t257285, uint32_t(2)); }); });
(void)({ const Value t257286 = G16_102030; ({ const Value t257287[] = {Value(1.0), TX(16609)}; invoke(t257286, NM(43), SITE(169415), t257287, uint32_t(2)); }); });
(void)({ const Value t257288 = G16_102030; set(x_102017, NM(25), t257288, SITE(169416)); t257288; });
(void)({ const Value t257289 = x_102017; ({ const Value t257290[] = {Value(0.0), Value(0.0), w_102024, B12_102026}; invoke(t257289, NM(44), SITE(169417), t257290, uint32_t(4)); }); });
(void)({ const Value t257291 = p_102028; ({ const Value t257292[] = {Value(0.0), B12_102026, Value(function(w19089, "", 1, {Value(L3_102029), R3_102027}, 2))}; invoke(t257291, NM(53), SITE(169418), t257292, uint32_t(3)); }); });
(void)(G16_102030 = ({ const Value t257293 = x_102017; ({ const Value t257294[] = {Value(0.0), B12_102026, Value(0.0), g_102023}; invoke(t257293, NM(265), SITE(169419), t257294, uint32_t(4)); }); }));
(void)({ const Value t257295 = G16_102030; ({ const Value t257296[] = {Value(0.0), TX(16610)}; invoke(t257295, NM(43), SITE(169420), t257296, uint32_t(2)); }); });
(void)({ const Value t257297 = G16_102030; ({ const Value t257298[] = {Value(1.0), TX(16611)}; invoke(t257297, NM(43), SITE(169421), t257298, uint32_t(2)); }); });
(void)({ const Value t257299 = G16_102030; set(x_102017, NM(25), t257299, SITE(169422)); t257299; });
(void)({ const Value t257300 = x_102017; ({ const Value t257301[] = {Value(0.0), B12_102026, w_102024, Value((num(h4_102025) - num(B12_102026)))}; invoke(t257300, NM(44), SITE(169423), t257301, uint32_t(4)); }); });
{ double n3_102036 = 0.0;
for (; (n3_102036 < (L3_102029 * 110.0)); (n3_102036 = (n3_102036 + 1.0))) {
{
(void)({ const Value t257303 = (less(call(R3_102027, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16612) : TX(16613)); set(x_102017, NM(25), t257303, SITE(169424)); t257303; });
(void)({ const Value t257304 = x_102017; ({ const Value t257305[] = {Value((num(call(R3_102027, undefined, nullptr, uint32_t(0))) * num(w_102024))), add(B12_102026, Value(({ Value t257306 = call(R3_102027, undefined, nullptr, uint32_t(0)); (num(t257306) * (num(h4_102025) - num(B12_102026))); }))), Value(2.2), Value(1.5)}; invoke(t257304, NM(44), SITE(169425), t257305, uint32_t(4)); }); });
}
} }
(void)({ const Value t257307 = TX(16614); set(x_102017, NM(158), t257307, SITE(169426)); t257307; });
for (Walk t257308(listed({Value(0.2), Value(0.04)})); t257308.next();) { Value y_102037 = t257308.now();
{
(void)({ const double t257309 = (0.11 * num(k_102021)); set(x_102017, NM(162), Value(t257309), SITE(169427)); t257309; });
(void)({ const Value t257310 = x_102017; invoke(t257310, NM(159), SITE(169428), nullptr, uint32_t(0)); });
(void)({ const Value t257311 = x_102017; ({ const Value t257312[] = {({ const Value t257313[] = {add(get(P14_102019, NM(341), SITE(169429)), Value(0.3))}; call(X_102022, undefined, t257313, uint32_t(1)); }), Value((num(g_102023) - (num(y_102037) * num(k_102021))))}; invoke(t257311, NM(166), SITE(169430), t257312, uint32_t(2)); }); });
(void)({ const Value t257314 = x_102017; ({ const Value t257315[] = {({ const Value t257316[] = {add(get(P14_102019, NM(128), SITE(169431)), Value(1.0))}; call(X_102022, undefined, t257316, uint32_t(1)); }), Value((num(g_102023) - ((num(y_102037) - 0.05) * num(k_102021)))), add(w_102024, Value(9.0)), Value((num(g_102023) - ((num(y_102037) - 0.16) * num(k_102021))))}; invoke(t257314, NM(212), SITE(169432), t257315, uint32_t(4)); }); });
(void)({ const Value t257317 = x_102017; invoke(t257317, NM(163), SITE(169433), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t257318 = TX(16425); set(x_102017, NM(25), t257318, SITE(169434)); t257318; });
(void)({ const Value t257319 = x_102017; ({ const Value t257320[] = {Value(0.0), B12_102026, w_102024, Value((0.03 * num(k_102021)))}; invoke(t257319, NM(44), SITE(169435), t257320, uint32_t(4)); }); });
return undefined;
}
// function 160620
Value w19091(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_102041 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_102044 = c[0]; 
(void)({ const Value t257357 = p_102044; ({ const Value t257358[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t257359 = listed({TX(4140), TX(1630), TX(3852), TX(4141), TX(1738)}); element(t257359, Jmod(num(n3_102041->v), 5.0)); }), G.INK13_5087, Value(0.06)}; invoke(t257357, NM(126), SITE(169457), t257358, uint32_t(7)); }); });
(void)({ const Value t257360 = p_102044; ({ const Value t257361[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t257362 = listed({TX(4142), TX(4143), TX(3834)}); element(t257362, Jmod(num(n3_102041->v), 3.0)); }), G.INK13_5087, Value(0.01)}; invoke(t257360, NM(112), SITE(169458), t257361, uint32_t(6)); }); });
(void)({ const Value t257363 = p_102044; ({ const Value t257364[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t257365 = listed({TX(6156), TX(16620), TX(4319)}); element(t257365, Jmod(num(n3_102041->v), 3.0)); }), Value(0.06)}; invoke(t257363, NM(175), SITE(169459), t257364, uint32_t(7)); }); });
if (equal(n3_102041->v, Value(4.0))) {
(void)({ const Value t257366 = p_102044; ({ const Value t257367[] = {Value(0.02), Value(0.54), Value(function(w19092, "", 1, {}, 2))}; invoke(t257366, NM(431), SITE(169460), t257367, uint32_t(3)); }); });
}
return undefined;
}
// function 160736
Value w19107(const Call& c) { Globals& G = *now_; (void)c;   const Value what_102108 = c.fn->held_()[0]; const Value t_102105 = c.fn->held_()[1];  Value p2_102113 = c[0]; 
(void)({ const Value t257545[] = {p2_102113, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_1523, undefined, t257545, uint32_t(3)); });
(void)({ const Value t257546[] = {p2_102113, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_1523, undefined, t257546, uint32_t(3)); });
(void)({ const Value t257547 = p2_102113; ({ const Value t257548[] = {Value(0.0), Value((-1.38)), Value(function(w19108, "", 1, {what_102108}, 2)), Value((0.04 * std::sin((num(t_102105) * 2.2))))}; invoke(t257547, NM(431), SITE(169558), t257548, uint32_t(4)); }); });
return undefined;
}
// screen4 160764
Value w19111(const Call& c) { Globals& G = *now_; (void)c;     Value G16_102133 = c[0]; 
return ({ const Value t257582 = G.screens_5105; const Value t257583 = get(G16_102133, NM(110), SITE(169570)); Value t257581 = element(t257582, t257583); if (!truthy(t257581)) { t257581 = ({ const Value t257584 = Value(function(w19112, "", 0, {G16_102133}, 2)); call(t257584, undefined, nullptr, uint32_t(0)); }); put(t257582, t257583, t257581); } t257581; });
}
// some2 163135
static Sleeper g19392(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_102819 = c.fn->held_()[0]; const Value c2_102810 = c.fn->held_()[1]; const Value get_102813 = c.fn->held_()[2]; const Value put6_102820 = c.fn->held_()[3]; Box* miss_102821 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_102838 = undefined;
for (; truthy(({ const Value t259195 = (k_102838 = ({ const Value t259194 = l_102819; invoke(t259194, NM(242), SITE(170842), nullptr, uint32_t(0)); })); !truthy(t259195) ? t259195 : Value(equal(get(self, NM(1964), SITE(170843)), c2_102810)); })); ) {
{ bool t259198 = false; Value t259197; try {
Value b_102839 = (co_await Wait{({ const Value t259199[] = {glue({get(self, NM(3965), SITE(170844)), k_102838, TX(13996)}), TX(16724)}; call(get_102813, undefined, t259199, uint32_t(2)); })});
(void)({ const Value t259200[] = {k_102838, (co_await Wait{f19385(b_102839, c2_102810)})}; call(put6_102820, undefined, t259200, uint32_t(2)); });
}
 catch (Thrown& t259196) { t259198 = true; t259197 = t259196.v; } if (t259198) { Value e_102840 = t259197;
(void)({ const Value t259201 = get(self, NM(2102), SITE(170845)); ({ const Value t259202[] = {k_102838}; invoke(t259201, NM(496), SITE(170846), t259202, uint32_t(1)); }); });
(miss_102821->v = Value((num(miss_102821->v) + 1.0)));
(void)({ const Value t259203 = global(NM(2281), SITE(170847)); ({ const Value t259204[] = {TX(16725), k_102838, e_102840}; invoke(t259203, NM(36), SITE(170848), t259204, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w19392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 164003
Value w19523(const Call& c) { (void)c;     Value p2_103262 = c[0]; 
(void)({ const Value t260754 = p2_103262; ({ const Value t260755[] = {TX(16760), Value(0.0), TX(16761), Value(0.01)}; invoke(t260754, NM(217), SITE(172410), t260755, uint32_t(4)); }); });
(void)({ const Value t260756 = p2_103262; ({ const Value t260757[] = {TX(16762), Value(0.0), Value((-0.015)), Value(0.06), TX(16763)}; invoke(t260756, NM(122), SITE(172411), t260757, uint32_t(5)); }); });
return undefined;
}
// function 165809
Value w19807(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104142 = c[0]; 
return Value(({ Value t263026 = element(q2_104142, 0.0); less(t263026, get(self, NM(122), SITE(174015)), 3); }));
}
// function 166534
Value w19886(const Call& c) { Globals& G = *now_; (void)c;   const double w_104531 = num(c.fn->held_()[0]); const double h4_104532 = num(c.fn->held_()[1]); const double mouth2_104535 = num(c.fn->held_()[2]);  Value p2_104565 = c[0]; 
(void)({ const Value t264175 = p2_104565; ({ const Value t264176[] = {listed({listed({Value(((-w_104531) / 2.0)), Value((h4_104532 / 2.0))}), listed({Value((w_104531 / 2.0)), Value((h4_104532 / 2.0))}), listed({Value(((w_104531 / 2.0) - 0.012)), Value((((h4_104532 / 2.0) - 0.02) + (0.055 * mouth2_104535)))}), listed({Value((((-w_104531) / 2.0) + 0.012)), Value((((h4_104532 / 2.0) - 0.02) + (0.055 * mouth2_104535)))})}), ((mouth2_104535 > 0.4) ? TX(17137) : TX(17138)), Value(1.0), Value(0.0011)}; invoke(t264175, NM(221), SITE(175048), t264176, uint32_t(4)); }); });
(void)({ const Value t264177 = p2_104565; ({ const Value t264178[] = {listed({listed({Value((((-w_104531) / 2.0) + 0.01)), Value((((-h4_104532) / 2.0) + 0.02))}), listed({Value((((-w_104531) / 2.0) + 0.034)), Value((((-h4_104532) / 2.0) + 0.004))})}), TX(17139), Value(0.0012)}; invoke(t264177, NM(183), SITE(175049), t264178, uint32_t(3)); }); });
(void)({ const Value t264179 = p2_104565; ({ const Value t264180[] = {listed({listed({Value(((w_104531 / 2.0) - 0.03)), Value(((h4_104532 / 2.0) - 0.03))}), listed({Value(((w_104531 / 2.0) - 0.008)), Value(((h4_104532 / 2.0) - 0.05))})}), TX(17140), Value(0.0012)}; invoke(t264179, NM(183), SITE(175050), t264180, uint32_t(3)); }); });
(void)({ const Value t264181 = p2_104565; ({ const Value t264182[] = {listed({listed({Value((((-w_104531) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_104531 / 2.0) - 0.004)), Value((-0.016))})}), TX(17141), Value(0.003)}; invoke(t264181, NM(183), SITE(175051), t264182, uint32_t(3)); }); });
(void)({ const Value t264183 = p2_104565; ({ const Value t264184[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17142), Value(0.0016)}; invoke(t264183, NM(216), SITE(175052), t264184, uint32_t(7)); }); });
(void)({ const Value t264185[] = {p2_104565, TX(4086), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17143), Value(0.0021)}; call(G.hand3_5361, undefined, t264185, uint32_t(7)); });
return undefined;
}
// function 167313
Value w19996(const Call& c) { (void)c;   const Value on13_104958 = c.fn->held_()[0];  Value p2_104984 = c[0]; 
(void)({ const Value t265249 = p2_104984; ({ const Value t265250[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(16884), Value(0.0)}; invoke(t265249, NM(126), SITE(175796), t265250, uint32_t(6)); }); });
if (less(on13_104958, Value(0.02), 1)) {
(void)({ const Value t265251 = p2_104984; ({ const Value t265252[] = {on13_104958, Value(function(w19997, "", 1, {}, 2))}; invoke(t265251, NM(984), SITE(175797), t265252, uint32_t(2)); }); });
}
return undefined;
}
// function 167799
Value w20058(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105280 = truthy(c.fn->held_()[0]); const double hit2_105282 = num(c.fn->held_()[1]); const Value on13_105281 = c.fn->held_()[2];  Value p3_105285 = c[0]; 
(void)({ const Value t265906 = p3_105285; ({ const Value t265907[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17347), G.INK20_5413, Value(0.01)}; invoke(t265906, NM(126), SITE(176097), t265907, uint32_t(7)); }); });
(void)({ const Value t265908 = p3_105285; ({ const Value t265909[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17308), Value(0.0)}; invoke(t265908, NM(126), SITE(176098), t265909, uint32_t(6)); }); });
(void)({ const Value t265910 = p3_105285; ({ const Value t265911[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_105280 ? TX(17348) : TX(17340)), Value(0.0)}; invoke(t265910, NM(112), SITE(176099), t265911, uint32_t(5)); }); });
(void)({ const Value t265912 = p3_105285; ({ const Value t265913[] = {Value(0.0), Value((hit2_105282 * (-0.008))), Value(function(w20059, "", 1, {Value(dead2_105280), on13_105281}, 2))}; invoke(t265912, NM(431), SITE(176100), t265913, uint32_t(3)); }); });
return undefined;
}
// back 169687
Value w20349(const Call& c) { Globals& G = *now_; (void)c;     Value p_106127 = c[0]; Value w_106128 = c[1]; Value h4_106129 = c[2]; 
(void)({ const Value t268106[] = {p_106127, w_106128, h4_106129, TX(17679), TX(17680)}; call(G.night10_5432, undefined, t268106, uint32_t(5)); });
(void)({ const Value t268107[] = {p_106127, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_5479, undefined, t268107, uint32_t(5)); });
(void)({ const Value t268108[] = {p_106127, w_106128, Value(0.72)}; call(G.hills4_5477, undefined, t268108, uint32_t(3)); });
(void)({ const Value t268109[] = {p_106127, w_106128, Value(0.62)}; call(G.trees2_5478, undefined, t268109, uint32_t(3)); });
(void)({ const Value t268110 = p_106127; ({ const Value t268111[] = {Value((-0.1)), Value(0.2), add(w_106128, Value(0.2)), Value(0.46), TX(17282), Value(0.0)}; invoke(t268110, NM(126), SITE(177122), t268111, uint32_t(6)); }); });
(void)({ const Value t268112[] = {p_106127, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_5488, undefined, t268112, uint32_t(4)); });
(void)({ const Value t268113[] = {p_106127, w_106128, Value(0.2), TX(17681), TX(17682), Value(40.0)}; call(G.grass2_5476, undefined, t268113, uint32_t(6)); });
(void)({ const Value t268114 = p_106127; ({ const Value t268115[] = {Value(1.85), Value(0.0), Value(function(w20350, "", 1, {}, 2)), Value(0.022)}; invoke(t268114, NM(431), SITE(177123), t268115, uint32_t(4)); }); });
return undefined;
}
// tower 169756
Value w20362(const Call& c) { (void)c;      
return made(SHAPE(2787), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4593), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4726), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w20363, "back", 3, {}, 2)), Value(function(w20364, "live", 3, {}, 2)), Value(function(w20365, "over", 1, {}, 2))});
}
// back 170025
Value w20410(const Call& c) { Globals& G = *now_; (void)c;     Value p_106254 = c[0]; Value w_106255 = c[1]; Value h4_106256 = c[2]; 
(void)({ const Value t268550[] = {p_106254, w_106255, h4_106256, TX(17770), TX(17771)}; call(G.night10_5432, undefined, t268550, uint32_t(5)); });
(void)({ const Value t268551[] = {p_106254, w_106255, Value(0.8), TX(17772), TX(17773)}; call(G.hills4_5477, undefined, t268551, uint32_t(5)); });
for (Walk t268552(listed({listed({Value(0.6), TX(17774)}), listed({Value(1.9), TX(17775)}), listed({Value(6.7), TX(17776)})})); t268552.next();) { const Value t268553 = listOf(t268552.now()); Value a2_106257 = element(t268553, 0.0); Value c2_106258 = element(t268553, 1.0);
{
(void)({ const Value t268554 = p_106254; ({ const Value t268555[] = {Value((num(a2_106257) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_106258}; invoke(t268554, NM(126), SITE(177303), t268555, uint32_t(5)); }); });
(void)({ const Value t268556 = p_106254; ({ const Value t268557[] = {listed({listed({Value((num(a2_106257) - 0.7)), Value(1.4)}), listed({add(a2_106257, Value(0.7)), Value(1.4)}), listed({add(a2_106257, Value(0.5)), Value(1.72)}), listed({Value((num(a2_106257) - 0.5)), Value(1.72)})}), TX(17777)}; invoke(t268556, NM(221), SITE(177304), t268557, uint32_t(2)); }); });
(void)({ const Value t268558 = p_106254; ({ const Value t268559[] = {Value((num(a2_106257) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(17740)}; invoke(t268558, NM(126), SITE(177305), t268559, uint32_t(5)); }); });
}
}
for (Walk t268560(listed({Value(2.9), Value(5.7)})); t268560.next();) { Value a2_106259 = t268560.now();
{
(void)({ const Value t268561 = p_106254; ({ const Value t268562[] = {listed({listed({a2_106259, Value(0.4)}), listed({add(a2_106259, Value(0.1)), Value(2.6)})}), TX(3732), Value(0.09)}; invoke(t268561, NM(255), SITE(177306), t268562, uint32_t(3)); }); });
{ double i_106260 = 0.0;
for (; (i_106260 < 7.0); (i_106260 = (i_106260 + 1.0))) {
{
double q2_106261 = ((i_106260 * 0.9) - 0.2);
(void)({ const Value t268564 = p_106254; ({ const Value t268565[] = {glue({TX(1643), add(a2_106259, Value(0.1)), TX(17778), ({ Value t268567 = add(a2_106259, Value(0.1)); add(t268567, Value((num(({ const Value t268566[] = {Value(q2_106261)}; call(G.cos10_5472, undefined, t268566, uint32_t(1)); })) * 0.5))); }), TX(197), Value((2.8 + (num(({ const Value t268568[] = {Value(q2_106261)}; call(G.sin11_5471, undefined, t268568, uint32_t(1)); })) * 0.4))), TX(197), ({ Value t268570 = add(a2_106259, Value(0.1)); add(t268570, Value((num(({ const Value t268569[] = {Value(q2_106261)}; call(G.cos10_5472, undefined, t268569, uint32_t(1)); })) * 0.85))); }), TX(197), Value((2.45 + (num(({ const Value t268571[] = {Value(q2_106261)}; call(G.sin11_5471, undefined, t268571, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(17779), Value(0.07)}; invoke(t268564, NM(217), SITE(177307), t268565, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t268572 = p_106254; ({ const Value t268573[] = {Value((-0.1)), Value(0.2), add(w_106255, Value(0.2)), Value(0.3), TX(17780), Value(0.0)}; invoke(t268572, NM(126), SITE(177308), t268573, uint32_t(6)); }); });
(void)({ const Value t268574 = p_106254; ({ const Value t268575[] = {Value((-0.1)), Value((-2.0)), add(w_106255, Value(0.2)), Value(2.3), ({ const Value t268576 = p_106254; ({ const Value t268577[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17686)}), listed({Value(1.0), TX(17781)})}; invoke(t268576, NM(236), SITE(177309), t268577, uint32_t(6)); }); }), Value(0.0)}; invoke(t268574, NM(126), SITE(177310), t268575, uint32_t(6)); }); });
(void)({ const Value t268578 = p_106254; ({ const Value t268579[] = {Value((-0.1)), Value(0.02), add(w_106255, Value(0.2)), Value(0.18), TX(17782), Value(0.0)}; invoke(t268578, NM(126), SITE(177311), t268579, uint32_t(6)); }); });
{ double i_106262 = 0.0;
for (; (i_106262 < 60.0); (i_106262 = (i_106262 + 1.0))) {
(void)({ const Value t268581 = p_106254; ({ const Value t268582[] = {Value((num(({ const Value t268583[] = {Value(i_106262), Value(1.0)}; call(G.hash_226, undefined, t268583, uint32_t(2)); })) * num(w_106255))), Value(((-0.02) - (0.45 * num(({ const Value t268584[] = {Value(i_106262), Value(2.0)}; call(G.hash_226, undefined, t268584, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_106262, 2.0)) ? TX(17783) : TX(17784)), Value(0.0)}; invoke(t268581, NM(216), SITE(177312), t268582, uint32_t(6)); }); });
} }
(void)({ const Value t268585 = p_106254; ({ const Value t268586[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(3732), Value(0.05)}; invoke(t268585, NM(255), SITE(177313), t268586, uint32_t(3)); }); });
(void)({ const Value t268587 = p_106254; ({ const Value t268588[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(3732), Value(0.05)}; invoke(t268587, NM(255), SITE(177314), t268588, uint32_t(3)); }); });
for (Walk t268589(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t268589.next();) { const Value t268590 = listOf(t268589.now()); Value y_106263 = element(t268590, 0.0); Value x_106264 = element(t268590, 1.0);
(void)({ const Value t268591 = p_106254; ({ const Value t268592[] = {add(Value(4.0), x_106264), y_106263, Value(1.2), Value(0.06), TX(7085)}; invoke(t268591, NM(126), SITE(177315), t268592, uint32_t(5)); }); });
}
(void)({ const Value t268593 = p_106254; ({ const Value t268594[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(7085)}; invoke(t268593, NM(126), SITE(177316), t268594, uint32_t(5)); }); });
(void)({ const Value t268595 = p_106254; ({ const Value t268596[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4601)}; invoke(t268595, NM(221), SITE(177317), t268596, uint32_t(2)); }); });
return undefined;
}
// now3 170434
Value w20466(const Call& c) { (void)c;     Value q2_106406 = c[0]; Value t_106407 = c[1]; 
return Value((!truthy(get(q2_106406, NM(919), SITE(177512))) ? (-1.0) : (truthy(get(q2_106406, NM(523), SITE(177511))) ? 99.0 : (num(t_106407) - num(get(q2_106406, NM(4021), SITE(177510)))))));
}
// bolt 170479
Value w20473(const Call& c) { Globals& G = *now_; (void)c;     Value p_106437 = c[0]; Value a2_106438 = c[1]; Value b_106439 = c[2]; Value r_106440 = c[3]; Value t269103 = c[4]; if (t269103.undef()) t269103 = TX(1661); Value c2_106441 = t269103; 
(void)({ const Value t269104 = p_106437; ({ const Value t269105[] = {a2_106438, b_106439, Value((num(r_106440) * 1.5)), TX(17844), G.INK21_5468, Value(0.0016)}; invoke(t269104, NM(112), SITE(177555), t269105, uint32_t(6)); }); });
(void)({ const Value t269106 = p_106437; ({ const Value t269107[] = {({ const Value t269108 = global(NM(154), SITE(177556)); ({ const Value t269109[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w20474, "", 2, {a2_106438, r_106440, b_106439}, 2))}; invoke(t269108, NM(100), SITE(177557), t269109, uint32_t(2)); }); }), c2_106441, G.INK21_5468, Value(0.002)}; invoke(t269106, NM(221), SITE(177558), t269107, uint32_t(4)); }); });
(void)({ const Value t269110 = p_106437; ({ const Value t269111[] = {({ const Value t269112 = global(NM(154), SITE(177559)); ({ const Value t269113[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w20475, "", 2, {a2_106438, r_106440, b_106439}, 2))}; invoke(t269112, NM(100), SITE(177560), t269113, uint32_t(2)); }); }), TX(1649), Value(0.0)}; invoke(t269110, NM(221), SITE(177561), t269111, uint32_t(3)); }); });
return undefined;
}
// live 170757
Value w20539(const Call& c) { Globals& G = *now_; (void)c;     Value p_106645 = c[0]; Value t_106646 = c[1]; Value q3_106647 = c[2]; 
double y_106648 = ((num(get(q3_106647, NM(200), SITE(177787))) / 2.0) - 0.12); Value took_106649 = (equal(get(q3_106647, NM(919), SITE(177788)), TX(640)) ? ({ const Value t269615[] = {({ const Value t269616[] = {q3_106647, t_106646}; call(G.now3_5517, undefined, t269616, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5370, undefined, t269615, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t269617 = p_106645; ({ const Value t269618[] = {listed({listed({Value(0.26), Value((y_106648 - 0.02))}), listed({Value(0.5), Value((y_106648 - 0.02))}), listed({Value(0.5), Value((y_106648 + 0.02))}), listed({Value(0.3), Value((y_106648 + 0.02))}), listed({Value(0.3), Value((y_106648 + 0.2))}), listed({Value(0.26), Value((y_106648 + 0.2))})}), ({ const Value t269619 = p_106645; ({ const Value t269620[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(4720)}), listed({Value(1.0), TX(4044)})}; invoke(t269619, NM(236), SITE(177789), t269620, uint32_t(7)); }); }), G.INK21_5468, Value(0.003)}; invoke(t269617, NM(221), SITE(177790), t269618, uint32_t(4)); }); });
(void)({ const Value t269621 = p_106645; ({ const Value t269622[] = {listed({listed({Value(0.3), Value((y_106648 + 0.02))}), listed({Value(0.36), Value((y_106648 + 0.02))}), listed({Value(0.3), Value((y_106648 + 0.08))})}), TX(17947), G.INK21_5468, Value(0.002)}; invoke(t269621, NM(221), SITE(177791), t269622, uint32_t(4)); }); });
(void)({ const Value t269623 = p_106645; ({ const Value t269624[] = {Value(0.33), Value((y_106648 + 0.1)), Value(0.22), Value(0.03), ({ const Value t269625 = p_106645; ({ const Value t269626[] = {Value(0.0), Value((y_106648 + 0.1)), Value(0.0), Value((y_106648 + 0.13)), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(17948)}), listed({Value(1.0), TX(4163)})}; invoke(t269625, NM(236), SITE(177792), t269626, uint32_t(7)); }); }), G.INK21_5468, Value(0.004), Value(0.003)}; invoke(t269623, NM(126), SITE(177793), t269624, uint32_t(8)); }); });
for (Walk t269627(listed({listed({Value(0.28), Value((y_106648 + 0.16))}), listed({Value(0.28), Value((y_106648 + 0.06))}), listed({Value(0.36), Value(y_106648)}), listed({Value(0.46), Value(y_106648)})})); t269627.next();) { const Value t269628 = listOf(t269627.now()); Value a2_106650 = element(t269628, 0.0); Value b_106651 = element(t269628, 1.0);
{
(void)({ const Value t269629 = p_106645; ({ const Value t269630[] = {a2_106650, b_106651, Value(0.0085), TX(17948), G.INK21_5468, Value(0.0016)}; invoke(t269629, NM(112), SITE(177794), t269630, uint32_t(6)); }); });
(void)({ const Value t269631 = p_106645; ({ const Value t269632[] = {Value((num(a2_106650) - 0.002)), add(b_106651, Value(0.002)), Value(0.003), TX(265), Value(0.0)}; invoke(t269631, NM(112), SITE(177795), t269632, uint32_t(5)); }); });
}
}
(void)({ const Value t269633 = p_106645; ({ const Value t269634[] = {Value(0.36), Value((y_106648 + 0.02)), Value(0.15), Value(0.26), TX(17272), G.INK21_5468, Value(0.02), Value(0.003)}; invoke(t269633, NM(126), SITE(177796), t269634, uint32_t(8)); }); });
(void)({ const Value t269635 = p_106645; ({ const Value t269636[] = {Value(0.375), Value((y_106648 + 0.03)), Value(0.02), Value(0.23), TX(4469), Value(0.0)}; invoke(t269635, NM(126), SITE(177797), t269636, uint32_t(6)); }); });
(void)({ const Value t269637 = p_106645; ({ const Value t269638[] = {Value(0.365), Value((y_106648 + 0.25)), Value(0.14), Value(0.02), TX(1661), G.INK21_5468, Value(0.004), Value(0.002)}; invoke(t269637, NM(126), SITE(177798), t269638, uint32_t(8)); }); });
(void)({ const Value t269639 = p_106645; ({ const Value t269640[] = {Value(0.385), Value((y_106648 + 0.27)), Value(0.1), Value(0.06), TX(1661), G.INK21_5468, Value(0.012), Value(0.003)}; invoke(t269639, NM(126), SITE(177799), t269640, uint32_t(8)); }); });
(void)({ const Value t269641 = p_106645; ({ const Value t269642[] = {Value(0.33), Value((y_106648 + 0.1)), Value(0.06), Value(0.03), TX(1661), Value(0.0)}; invoke(t269641, NM(126), SITE(177800), t269642, uint32_t(6)); }); });
(void)({ const Value t269643[] = {p_106645, Value((0.63 + (0.02 * num(took_106649)))), Value(((y_106648 - 0.02) + (0.09 * num(took_106649)))), TX(1661), Value(0.9)}; call(G.MUG_5528, undefined, t269643, uint32_t(5)); });
if (truthy(took_106649)) {
(void)({ double t269645 = ((y_106648 + 0.03) + (0.09 * num(took_106649))); f5993(p_106645, TX(4680), Value(0.82), Value(t269645), Value(0.05), 0.9, ({ Obj* t269644 = object(2); copyInto(t269644, get(G.CUFF_5520, NM(2059), SITE(177801))); t269644->put(NM(114), Value((-1.0))); Value{t269644}; })); });
}
(void)({ const Value t269646[] = {p_106645, t_106646, Value(0.63), Value(((y_106648 + 0.09) + (0.09 * num(took_106649)))), Value(4.0)}; call(G.steam3_5431, undefined, t269646, uint32_t(5)); });
return undefined;
}
// function 171151
Value w20625(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106916 = c[0]; 
(void)({ const Value t270230 = p3_106916; ({ const Value t270231[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18040), G.INK21_5468, Value(0.004), Value(0.0016)}; invoke(t270230, NM(126), SITE(178070), t270231, uint32_t(8)); }); });
(void)({ const Value t270232 = p3_106916; ({ const Value t270233[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(17909), G.INK21_5468, Value(0.0016)}; invoke(t270232, NM(112), SITE(178071), t270233, uint32_t(6)); }); });
(void)({ const Value t270234 = p3_106916; ({ const Value t270235[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(17908), Value(0.0)}; invoke(t270234, NM(112), SITE(178072), t270235, uint32_t(5)); }); });
(void)({ const Value t270236 = p3_106916; ({ const Value t270237[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18041), G.INK21_5468, Value(0.002), Value(0.0012)}; invoke(t270236, NM(126), SITE(178073), t270237, uint32_t(8)); }); });
return undefined;
}
// live 171168
Value w20628(const Call& c) { Globals& G = *now_; (void)c;     Value p_106921 = c[0]; Value t_106922 = c[1]; Value q3_106923 = c[2]; 
double j_106924 = (truthy(get(q3_106923, NM(523), SITE(178077))) ? 0.0 : ({ double t270248 = (std::fabs(num(({ const Value t270246[] = {Value((num(t_106922) * 7.0))}; call(G.sin11_5471, undefined, t270246, uint32_t(1)); }))) * 0.012); (t270248 * (0.6 + (0.4 * num(({ const Value t270247[] = {Value((num(t_106922) * 0.9))}; call(G.sin11_5471, undefined, t270247, uint32_t(1)); }))))); }));
(void)({ double t270252 = ((num(({ const Value t270249[] = {q3_106923, Value(1.2)}; call(G.pit2_5515, undefined, t270249, uint32_t(2)); })) - 0.12) + j_106924); f5985(p_106921, TX(2453), 0.54, Value(t270252), 1.2, made(SHAPE(2854), {t_106922, TX(919), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4680), TX(4680), Value(function(w20629, "what", 1, {}, 2)), TX(4653), ((Jmod(num(t_106922), 5.0) < 3.0) ? TX(4633) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t270250 = q3_106923; ({ const Value t270251[] = {TX(2453), t_106922}; invoke(t270250, NM(2286), SITE(178078), t270251, uint32_t(2)); }); }), Value(!truthy(get(q3_106923, NM(523), SITE(178079)))), Value(0.0)})); });
(void)({ const Value t270253 = p_106921; ({ const Value t270254[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_106923, NM(200), SITE(178080))) * 0.16)), TX(17911), G.INK21_5468, Value(0.0), Value(0.005)}; invoke(t270253, NM(126), SITE(178081), t270254, uint32_t(8)); }); });
(void)({ const Value t270255 = p_106921; ({ const Value t270256[] = {Value((-0.1)), Value(((num(get(q3_106923, NM(200), SITE(178082))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(234), Value(0.0)}; invoke(t270255, NM(126), SITE(178083), t270256, uint32_t(6)); }); });
return undefined;
}
// who 171518
Value w20682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_107092 = c[0]; Value t270746 = c[1]; if (t270746.undef()) t270746 = get(S37_107092, NM(179), SITE(178483)); Value name_107093 = t270746; Value t270747 = c[2]; if (t270747.undef()) t270747 = Value(array()); Value more7_107094 = t270747; Value t270748 = c[3]; if (t270748.undef()) t270748 = TX(2); Value set7_107095 = t270748; 
Value l_107096 = ({ const Value t270749[] = {({ const Value t270756 = ({ const Value t270754 = ({ const Value t270753 = ({ Value t270751; t270751 = ({ const Value t270752 = get(S37_107092, NM(2010), SITE(178484)); if (t270752.none()) goto L270750; element(t270752, name_107093); }); L270750: t270751; }); truthy(t270753) ? t270753 : TX(2); }); ({ const Value t270755[] = {TX(197)}; invoke(t270754, NM(20), SITE(178485), t270755, uint32_t(1)); }); }); ({ const Value t270757[] = {global(NM(501), SITE(178486))}; invoke(t270756, NM(52), SITE(178487), t270757, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178488)), t270749, uint32_t(1)); });
(void)({ Value t270758 = get(S37_107092, NM(246), SITE(178489)); f20683(t270758, get(S37_107092, NM(179), SITE(178490)), name_107093, l_107096); });
(void)f20683(more7_107094, set7_107095, name_107093, l_107096);
return l_107096;
}
// function 172247
Value w20833(const Call& c) { (void)c;     Value g_107379 = c[0]; 
return get(g_107379, NM(1953), SITE(179972));
}
// function 173411
Value w21006(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107703 = G.maybe_5649;
(void)call(G.stays_5656, undefined, nullptr, uint32_t(0));
(void)(G.late2_5650 = m3_107703);
return undefined;
}
// function 173817
Value w21067(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273620[] = {Value(false)}; call(G.walks_5732, undefined, t273620, uint32_t(1)); });
}
// bDown 173855
Value w21076(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_5738 = Value(false)); (call(G.live2_5671, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_5741, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5742, undefined, nullptr, uint32_t(0)) : call(G.downDown_5739, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_5718, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t273649 = less(get(get(G.host3_5565, NM(939), SITE(181467)), NM(1394), SITE(181468)), Value(0.0), 1); t273649 ? Value(t273649) : ({ const Value t273648[] = {Value(true)}; call(G.power_5719, undefined, t273648, uint32_t(1)); }); }); (({ const Value t273650[] = {Value(true)}; call(G.crank6_5727, undefined, t273650, uint32_t(1)); })); }) : (truthy(call(G.nosNow_5640, undefined, nullptr, uint32_t(0))) ? f6052(Value(true)) : (truthy(({ const Value t273654 = ({ const bool t273653 = equal(get(G.S36_5584, NM(1019), SITE(181470)), TX(38)); !t273653 ? Value(t273653) : get(get(get(G.S36_5584, NM(930), SITE(181471)), NM(1433), SITE(181472)), NM(2390), SITE(181473)); }); !truthy(t273654) ? t273654 : Value(less(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t273651 = G.host3_5565; ({ const Value t273652[] = {TX(3036)}; invoke(t273651, NM(2318), SITE(181469), t273652, uint32_t(1)); }); }) : (truthy(call(G.auto2_5741, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5742, undefined, nullptr, uint32_t(0)) : call(G.downDown_5739, undefined, nullptr, uint32_t(0)))))));
}
// function 173891
Value w21087(const Call& c) { Globals& G = *now_; (void)c;   const Value i_107759 = c.fn->held_()[0];   
return ({ const Value t273687 = G.tour_5829; ({ const Value t273688[] = {Value((truthy(i_107759) ? 1.0 : (-1.0)))}; invoke(t273687, NM(2384), SITE(181499), t273688, uint32_t(1)); }); });
}
// function 174604
Value w21242(const Call& c) { (void)c;     Value e_107957 = c[0]; 
if (equal(get(get(e_107957, NM(3549), SITE(182393)), NM(49), SITE(182394)), TX(18903))) {
(void)({ const Value t274647 = TX(2); set(get(e_107957, NM(3549), SITE(182395)), NM(4067), t274647, SITE(182396)); t274647; });
}
return undefined;
}
// set 174735
Value w21254(const Call& c) { Globals& G = *now_; (void)c;     Value k_107963 = c[0]; Value v_107964 = c[1]; 
return ({ const Value t274671 = ({ const Value t274668 = get(G.S36_5584, NM(1784), SITE(182436)); !truthy(t274668) ? t274668 : Value(((equal(k_107963, TX(14218)) || equal(k_107963, TX(14219))) || equal(k_107963, TX(14224)))); }); truthy(t274671) ? t274671 : ({ const Value t274669 = G.store4_4339; ({ const Value t274670[] = {k_107963, v_107964}; invoke(t274669, NM(179), SITE(182437), t274670, uint32_t(2)); }); }); });
}
// function 174958
Value w21318(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108012 = c[0]; 
(void)(G.byPad_5665 = q2_108012);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)w16, "roadshape.js:70 function"},
{(const void*)f51, "townfolk.js:65 limb6"},
{(const void*)f261, "window.js:9 box10"},
{(const void*)w271, "germanyland.js:82 function"},
{(const void*)w324, "road.js:123 function"},
{(const void*)f375, "road.js:32 next3"},
{(const void*)w383, "road.js:38 function"},
{(const void*)w559, "figure.js:204 lid"},
{(const void*)f662, "fauna.js:159 st5"},
{(const void*)w667, "fauna.js:182 function"},
{(const void*)f677, "fauna.js:194 hump2"},
{(const void*)f741, "roadbeasts.js:70 bird"}, {(const void*)w741, "roadbeasts.js:70 bird"},
{(const void*)f762, "stationroom.js:11 side7"},
{(const void*)w777, "stationroom.js:79 function"},
{(const void*)f879, "restplace.js:61 dark5"},
{(const void*)w904, "stationlocal.js:54 function"},
{(const void*)g1033, "stationlocal.js:127 function"}, {(const void*)w1033, "stationlocal.js:127 function"},
{(const void*)w1048, "stationlocal.js:137 function"},
{(const void*)g1130, "stationwild.js:25 function"}, {(const void*)w1130, "stationwild.js:25 function"},
{(const void*)w1157, "stationwild.js:39 function"},
{(const void*)g1177, "stationwild.js:48 function"}, {(const void*)w1177, "stationwild.js:48 function"},
{(const void*)w1215, "stationwild.js:60 function"},
{(const void*)w1245, "stationrest.js:16 function"},
{(const void*)g1307, "stationrest.js:71 function"}, {(const void*)w1307, "stationrest.js:71 function"},
{(const void*)g1330, "stationmoonrest.js:16 function"}, {(const void*)w1330, "stationmoonrest.js:16 function"},
{(const void*)g1336, "stationmoonrest.js:27 function"}, {(const void*)w1336, "stationmoonrest.js:27 function"},
{(const void*)w1456, "stationmoon.js:35 function"},
{(const void*)f1463, "stationway.js:18 solids"},
{(const void*)w1469, "stationway.js:28 function"},
{(const void*)f1498, "africabeasts.js:93 leg3"},
{(const void*)w1582, "carart.js:1218 function"},
{(const void*)f1604, "carart.js:1243 ray"},
{(const void*)w1610, "carart.js:1288 function"},
{(const void*)f1665, "carart.js:1411 laced"},
{(const void*)f1755, "weather.js:219 find2"},
{(const void*)f1767, "shopthings.js:70 engine"}, {(const void*)w1767, "shopthings.js:70 engine"},
{(const void*)w1816, "roadcut.js:46 function"},
{(const void*)w1857, "roadpaint.js:36 function"},
{(const void*)w1892, "roadpaint.js:69 function"},
{(const void*)f1905, "roadpaint.js:81 in2"},
{(const void*)f1933, "light.js:55 light2"},
{(const void*)w2040, "roadview.js:412 function"},
{(const void*)f2070, "roadview.js:445 box_"}, {(const void*)w2070, "roadview.js:445 box_"},
{(const void*)f2075, "roadview.js:464 sag"},
{(const void*)f2134, "roadview.js:599 bays2"},
{(const void*)f2212, "roadview.js:743 course"},
{(const void*)w2222, "roadview.js:167 function"},
{(const void*)w2274, "roadview.js:272 function"},
{(const void*)w2307, "roadview.js:564 function"},
{(const void*)w2342, "roadview.js:787 function"},
{(const void*)f2418, "nevadaview.js:112 at14"},
{(const void*)f2516, "nevadaland.js:145 fronts5"}, {(const void*)w2516, "nevadaland.js:145 fronts5"},
{(const void*)w2580, "nevadacity.js:155 function"},
{(const void*)w2722, "asiaview.js:110 function"},
{(const void*)f2732, "asiaview.js:124 water3"},
{(const void*)w2945, "floridaview.js:347 function"},
{(const void*)f3000, "moonlock.js:33 P14"},
{(const void*)w3149, "mooncity.js:143 function"},
{(const void*)w3262, "moonsky.js:80 function"},
{(const void*)w3322, "moonrest.js:40 function"},
{(const void*)f3331, "dreamview.js:33 e"},
{(const void*)f3391, "japankit.js:152 tea"},
{(const void*)f3396, "japankit.js:158 wob"},
{(const void*)f3454, "japantokyo.js:113 vend"},
{(const void*)f3573, "japansights.js:37 signal"},
{(const void*)f3616, "japanplaces.js:9 r"},
{(const void*)f3695, "gallery.js:7 bank5"},
{(const void*)f3716, "portal.js:33 F6"},
{(const void*)w3819, "sites.js:287 fields"},
{(const void*)w3840, "sites.js:318 function"},
{(const void*)w3933, "form3.js:39 function"},
{(const void*)w4002, "form3.js:122 function"},
{(const void*)w4101, "houses.js:43 at"},
{(const void*)w4165, "meet.js:10 made"},
{(const void*)f4237, "lines.js:8 q2"},
{(const void*)f4330, "skin.js:18 sx"},
{(const void*)w4345, "skin.js:26 function"},
{(const void*)f4416, "solid.js:53 thin2"},
{(const void*)w4435, "solid.js:65 function"},
{(const void*)f4590, "traffic.js:347 wallfront"},
{(const void*)f4668, "rear.js:27 lit6"},
{(const void*)f4692, "sides.js:14 roof3"},
{(const void*)w4746, "order.js:10 function"},
{(const void*)f4781, "rival.js:29 speed"},
{(const void*)w4792, "radio.js:24 function"},
{(const void*)w5038, "career.js:413 function"},
{(const void*)w5178, "career.js:922 function"},
{(const void*)w5259, "shoprudy.js:33 function"},
{(const void*)w5311, "shopmarta.js:19 function"},
{(const void*)f5323, "shopway.js:9 aim"},
{(const void*)w5364, "shopollie.js:55 function"},
{(const void*)f5450, "shopdrive.js:36 f3"},
{(const void*)w5466, "shopdrive.js:42 function"},
{(const void*)w5514, "shophome.js:63 function"},
{(const void*)w5521, "shophome.js:64 function"},
{(const void*)f5554, "shopshed.js:10 v10"}, {(const void*)w5554, "shopshed.js:10 v10"},
{(const void*)f5613, "shopshed.js:182 seizes"}, {(const void*)w5613, "shopshed.js:182 seizes"},
{(const void*)f5694, "shopshed.js:267 caught"}, {(const void*)w5694, "shopshed.js:267 caught"},
{(const void*)f5815, "shopacts.js:87 pipe4"}, {(const void*)w5815, "shopacts.js:87 pipe4"},
{(const void*)w5911, "shopdeal.js:100 function"},
{(const void*)f5926, "shopbig.js:12 start2"},
{(const void*)w5927, "shopbig.js:12 function"},
{(const void*)w5945, "shopbig.js:34 function"},
{(const void*)w5959, "shopbig.js:54 function"},
{(const void*)w6042, "main.js:186 function"},
{(const void*)w6049, "main.js:213 function"},
{(const void*)w6066, "main.js:453 function"},
{(const void*)w6120, "units.js:17 set"},
{(const void*)w6124, "units.js:21 dec"},
{(const void*)w6159, "draw.js:87 at"},
{(const void*)w6400, "dials2.js:363 live"},
{(const void*)w6447, "dials.js:6 clamp2"},
{(const void*)w6455, "dials.js:30 amp"},
{(const void*)w6523, "dials.js:142 box"},
{(const void*)w6648, "dials.js:402 live"},
{(const void*)w6718, "dials.js:496 bare"},
{(const void*)w6744, "dials.js:569 health"},
{(const void*)w6770, "clocks.js:23 v"},
{(const void*)w7041, "flow.js:21 to"},
{(const void*)w7192, "germanyview.js:93 function"},
{(const void*)f7278, "germanydom.js:81 dep"},
{(const void*)f7338, "alpsview.js:78 rim4"},
{(const void*)w7453, "germanysights.js:108 tablefort"},
{(const void*)w7468, "germanysights.js:135 viewtower"},
{(const void*)w7489, "germanyland.js:6 sandstone"},
{(const void*)w7536, "germanyland.js:67 has"},
{(const void*)w7555, "germanyland.js:158 r"},
{(const void*)w7737, "roadcars.js:171 function"},
{(const void*)w7782, "roadfast.js:23 good"},
{(const void*)w7821, "roadfast.js:82 function"},
{(const void*)w7913, "roadroom.js:66 m3"},
{(const void*)w8058, "figure.js:27 smoke"},
{(const void*)w8140, "figure.js:110 knees"},
{(const void*)w8145, "figure.js:115 swat"},
{(const void*)w8160, "figure.js:131 weld"},
{(const void*)w8230, "nature.js:6 knee"},
{(const void*)w8238, "roadside.js:28 constructor"},
{(const void*)w8247, "roadside.js:48 function"},
{(const void*)w8325, "stationroom.js:26 function"},
{(const void*)w8328, "stationroom.js:26 function"},
{(const void*)w8341, "stationroom.js:54 function"},
{(const void*)w8401, "roadstop.js:178 put"},
{(const void*)g8516, "stationplays.js:91 function"}, {(const void*)w8516, "stationplays.js:91 function"},
{(const void*)w8637, "stationlife.js:105 z"},
{(const void*)w8678, "stationlife.js:152 clear"},
{(const void*)w8759, "stationlife.js:247 function"},
{(const void*)w8866, "roadherd.js:37 herd"},
{(const void*)w8881, "carlines.js:66 kindsOf"},
{(const void*)w9071, "shopthings.js:1 lying"},
{(const void*)w9076, "shopthings.js:1 pegboard"},
{(const void*)w9189, "roadage.js:157 bumps"},
{(const void*)w9308, "weather.js:80 function"},
{(const void*)w9361, "wild.js:60 garment"},
{(const void*)w9407, "wild.js:139 hitch"},
{(const void*)w9543, "shopthings.js:102 spanner"},
{(const void*)w9590, "shopthings.js:140 brick"},
{(const void*)w9748, "roadview.js:57 function"},
{(const void*)w9884, "alpsvillage.js:16 over5"},
{(const void*)w9900, "alpsvillage.js:31 rider3"},
{(const void*)w9973, "alpsland.js:89 ashore"},
{(const void*)w10105, "nevadaview.js:19 tube3"},
{(const void*)w10109, "nevadaview.js:24 function"},
{(const void*)w10139, "nevadaview.js:139 cars"},
{(const void*)w10265, "nevadaland.js:18 highland"},
{(const void*)w10368, "nevadathird.js:20 species"},
{(const void*)f10432, "nevadasights.js:62 h0"},
{(const void*)w10448, "nevadasights.js:81 function"},
{(const void*)f10578, "nevadalittles.js:75 h4"},
{(const void*)w10605, "nevadalittles.js:107 swimmers"},
{(const void*)w10611, "nevadalittles.js:114 leafpeepers"},
{(const void*)w10625, "nevadalittles.js:129 function"},
{(const void*)w10727, "nevadacity.js:109 rapids"},
{(const void*)w10842, "africalittles.js:19 walkOf"},
{(const void*)w10940, "africaview.js:5 lampOn2"},
{(const void*)w10962, "africaview.js:29 waterhole"},
{(const void*)w11095, "africamarket.js:25 function"},
{(const void*)w11137, "africamarket.js:84 function"},
{(const void*)w11169, "asiaview.js:43 areca"},
{(const void*)w11207, "asiaview.js:209 function"},
{(const void*)w11216, "asiaview.js:233 function"},
{(const void*)w11259, "asiaview.js:315 spirit"},
{(const void*)w11299, "asiaview.js:417 function"},
{(const void*)w11312, "asiaplaces.js:8 PT"},
{(const void*)w11602, "africa.js:139 snowline"},
{(const void*)w11606, "africa.js:155 species"},
{(const void*)w11697, "asia.js:15 deep2"},
{(const void*)w11816, "floridaview.js:185 function"},
{(const void*)w11838, "floridaview.js:213 waterslides"},
{(const void*)w11873, "floridaview.js:252 tarpon"},
{(const void*)w11882, "floridaview.js:261 mailbox"},
{(const void*)w11937, "floridaplaces.js:14 glass"},
{(const void*)w11939, "floridaplaces.js:17 body"},
{(const void*)w12026, "floridaplaces.js:209 function"},
{(const void*)w12035, "floridaplaces.js:218 sugarmill"},
{(const void*)w12054, "floridaplaces.js:238 bigwheel"},
{(const void*)w12056, "floridaplaces.js:238 function"},
{(const void*)w12133, "floridacity.js:44 function"},
{(const void*)w12184, "florida.js:81 function"},
{(const void*)w12314, "moontown.js:19 nameAt"},
{(const void*)f12316, "moontown.js:25 r"},
{(const void*)w12372, "moontown.js:94 lawn"},
{(const void*)w12381, "moontown.js:105 pong"},
{(const void*)w12387, "moontown.js:112 sun"},
{(const void*)w12400, "mooncity.js:5 function"},
{(const void*)w12433, "mooncity.js:89 FOUNTAIN"},
{(const void*)w12451, "mooncity.js:127 b"},
{(const void*)w12589, "moonrest.js:11 doors"},
{(const void*)w12591, "moonrest.js:46 resting2"},
{(const void*)w12616, "dreamview.js:105 r"},
{(const void*)w12635, "dreamview.js:122 function"},
{(const void*)w12658, "dreamview.js:163 oldcar"},
{(const void*)w12709, "japankit.js:21 function"},
{(const void*)w12737, "japankit.js:91 matsu"},
{(const void*)w12887, "japanplaces.js:50 mikan"},
{(const void*)w13060, "japanlittles.js:141 cyclists"},
{(const void*)w13142, "japan.js:94 species"},
{(const void*)w13304, "sites.js:35 man"},
{(const void*)w13333, "sites.js:71 function"},
{(const void*)w13424, "sites.js:214 h4"},
{(const void*)w13466, "stop.js:7 bay3"},
{(const void*)w13480, "backs.js:10 europe"},
{(const void*)w13486, "close.js:7 constructor"},
{(const void*)w13557, "moon.js:56 function"},
{(const void*)w13570, "moon.js:74 function"},
{(const void*)f13624, "moon.js:115 u"},
{(const void*)w13633, "moon.js:127 function"},
{(const void*)w13812, "form3.js:88 convex"},
{(const void*)w13931, "skyline.js:10 function"},
{(const void*)w13933, "wetland.js:6 function"},
{(const void*)w13944, "scene.js:29 function"},
{(const void*)w14020, "scene.js:116 function"},
{(const void*)w14060, "scene.js:139 function"},
{(const void*)w14069, "scene.js:148 yard"},
{(const void*)w14127, "scene.js:197 function"},
{(const void*)w14250, "sky.js:61 function"},
{(const void*)w14271, "pen.js:25 b"},
{(const void*)w14274, "pen.js:28 lb"},
{(const void*)f14281, "pen.js:35 raw"},
{(const void*)w14313, "traffic.js:8 pp"},
{(const void*)w14343, "traffic.js:83 back"},
{(const void*)w14469, "traffic.js:295 nose"},
{(const void*)w14513, "traffic.js:401 back"},
{(const void*)w14594, "traffic.js:528 function"},
{(const void*)w14687, "traffic.js:669 lid"},
{(const void*)w14696, "traffic.js:675 back"},
{(const void*)w14720, "eight.js:104 rear"},
{(const void*)w14761, "eight.js:572 draw"},
{(const void*)w14844, "young.js:384 rear"},
{(const void*)w14917, "street.js:181 front"},
{(const void*)w15147, "groupc.js:3 screws"},
{(const void*)w15190, "hoods.js:27 jets"},
{(const void*)w15192, "hoods.js:29 between4"},
{(const void*)w15443, "moonview.js:86 moves"},
{(const void*)w15452, "folk.js:6 constructor"},
{(const void*)w15511, "others.js:56 solids"},
{(const void*)w15668, "room.js:27 function"},
{(const void*)w15779, "cars2.js:15 door"},
{(const void*)w15784, "cars2.js:40 function"},
{(const void*)w15911, "scene.js:139 phone"},
{(const void*)f15984, "scene.js:387 call_"},
{(const void*)f16015, "scene.js:539 face4"},
{(const void*)w16039, "scene.js:609 function"},
{(const void*)w16075, "crash.js:14 clear"},
{(const void*)w16089, "crash.js:68 look"},
{(const void*)w16093, "crash.js:84 crush"},
{(const void*)w16210, "order.js:4 function"},
{(const void*)w16293, "garage.js:81 o"},
{(const void*)w16490, "surroundlife.js:80 function"},
{(const void*)w16544, "surroundlife.js:137 function"},
{(const void*)w16650, "surround.js:39 function"},
{(const void*)w16673, "surround.js:62 function"},
{(const void*)w16859, "surround.js:286 function"},
{(const void*)w16863, "surround.js:288 function"},
{(const void*)w16941, "station.js:155 function"},
{(const void*)w16965, "station.js:210 wide"},
{(const void*)w16993, "radio.js:34 function"},
{(const void*)w17045, "announcer.js:64 function"},
{(const void*)w17117, "announcer.js:126 function"},
{(const void*)f17154, "stage.js:83 foot8"}, {(const void*)w17154, "stage.js:83 foot8"},
{(const void*)w17195, "venue.js:7 function"},
{(const void*)w17227, "venue.js:65 dark"},
{(const void*)w17261, "venue.js:119 function"},
{(const void*)w17398, "tour.js:69 steer"},
{(const void*)w17423, "tour.js:133 word_"},
{(const void*)w17444, "tour.js:186 function"},
{(const void*)f17461, "tour.js:220 wide_"},
{(const void*)w17620, "story.js:141 lines"},
{(const void*)w17710, "story.js:304 ask"},
{(const void*)w17747, "story.js:363 none"},
{(const void*)w17798, "story.js:442 none"},
{(const void*)w17799, "story.js:445 with"},
{(const void*)w17891, "career.js:190 movesText"},
{(const void*)w17901, "career.js:209 die"},
{(const void*)w17916, "career.js:237 flat8"},
{(const void*)w17925, "career.js:243 function"},
{(const void*)w18028, "career.js:487 title"},
{(const void*)w18118, "career.js:555 function"},
{(const void*)w18194, "career.js:635 winter"},
{(const void*)f18219, "career.js:665 u"},
{(const void*)w18262, "career.js:912 pays"},
{(const void*)w18266, "career.js:918 suits2"},
{(const void*)f18308, "career.js:993 d"},
{(const void*)w18366, "career.js:1020 function"},
{(const void*)w18498, "shoprudy.js:1 planks"},
{(const void*)w18734, "shopollie.js:108 function"},
{(const void*)w18796, "shopollie.js:183 function"},
{(const void*)w18800, "shopollie.js:183 function"},
{(const void*)w19080, "shopshed.js:58 function"},
{(const void*)w19088, "shopshed.js:67 still"},
{(const void*)w19091, "shopshed.js:72 function"},
{(const void*)w19107, "shopshed.js:94 function"},
{(const void*)w19111, "shopshed.js:101 screen4"},
{(const void*)g19392, "shopsound.js:32 some2"}, {(const void*)w19392, "shopsound.js:32 some2"},
{(const void*)w19523, "shop.js:116 function"},
{(const void*)w19807, "firstevening.js:48 function"},
{(const void*)w19886, "firstevening.js:179 function"},
{(const void*)w19996, "lastweek.js:68 function"},
{(const void*)w20058, "weekcard.js:84 function"},
{(const void*)w20349, "storyart.js:97 back"},
{(const void*)w20362, "storyart.js:102 tower"},
{(const void*)w20410, "storyart.js:128 back"},
{(const void*)w20466, "storyart.js:157 now3"},
{(const void*)w20473, "storyart.js:165 bolt"},
{(const void*)w20539, "storyart.js:192 live"},
{(const void*)w20625, "storyart.js:221 function"},
{(const void*)w20628, "storyart.js:223 live"},
{(const void*)w20682, "storyview.js:32 who"},
{(const void*)w20833, "careerview.js:197 function"},
{(const void*)w21006, "main.js:230 function"},
{(const void*)w21067, "main.js:288 function"},
{(const void*)w21076, "main.js:296 bDown"},
{(const void*)w21087, "main.js:300 function"},
{(const void*)w21242, "main.js:442 function"},
{(const void*)w21254, "main.js:465 set"},
{(const void*)w21318, "main.js:500 function"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
