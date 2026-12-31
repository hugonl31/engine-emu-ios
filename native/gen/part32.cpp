#include "game.hpp"
// stretches 8556
Value f9(Value land2_7472, Value R4_7473, Value road6_7474, Value seed2_7475, Value id_7476, Value L3_7477, Value items_7478) { Globals& G = *now_; 
Value first3_7479 = ({ const Value t116[] = {land2_7472, R4_7473, road6_7474}; call(G.usual_251, undefined, t116, uint32_t(3)); }); Value out10_7480 = listed({made(SHAPE(0), {Value(0.0), first3_7479})}); Value q2_7481 = ({ const Value t120 = ({ const Value t117 = global(NM(50), SITE(81)); ({ const Value t118[] = {({ const Value t119[] = {land2_7472, R4_7473, road6_7474}; call(G.wantOf_250, undefined, t119, uint32_t(3)); })}; invoke(t117, NM(51), SITE(82), t118, uint32_t(1)); }); }); ({ const Value t121[] = {Value(function(w10, "", 1, {}, 2))}; invoke(t120, NM(52), SITE(83), t121, uint32_t(1)); }); }); Value cell3_7482 = element(G.CELL_247, road6_7474);
if (((!truthy(lengthOf(q2_7481, SITE(84))) || !truthy(cell3_7482)) || less(L3_7477, Value(5000.0), 0))) {
return out10_7480;
}

{ Box* k_7491 = box(Value(0.0));
for (bool t122 = false;; t122 = true) { if (t122) { k_7491 = box(k_7491->v); (k_7491->v = Value((num(k_7491->v) + 1.0)));
 } if (!({ double t123 = (num(add(k_7491->v, Value(0.5))) * num(cell3_7482)); (t123 < (num(L3_7477) - 1500.0)); })) break;
{

Value u_7493 = f14(Value(0.0), seed2_7475, id_7476, k_7491); Value what_7494 = null;
for (Walk t124(q2_7481); t124.next();) { const Value t125 = listOf(t124.now()); Value name_7498 = element(t125, 0.0); Value p_7499 = element(t125, 1.0);
if (less((u_7493 = Value(({ Value t126 = u_7493; (num(t126) - (num(p_7499) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_7494 = name_7498);
break;
}
}
}
if (!truthy(what_7494)) {
continue;
}
double from3_7495 = Jmax(1400.0, ({ double t127 = ((num(k_7491->v) * num(cell3_7482)) + 300.0); (t127 + (900.0 * num(f14(Value(1.0), seed2_7475, id_7476, k_7491)))); })); double to_7496 = ({ double t129 = (num(L3_7477) - 1400.0); Jmin(t129, ({ double t128 = (num(k_7491->v) * num(cell3_7482)); (t128 + (num(cell3_7482) * (0.72 + (0.24 * num(f14(Value(2.0), seed2_7475, id_7476, k_7491)))))); })); });
if (((to_7496 - from3_7495) < 1500.0)) {
continue;
}
if (equal(what_7494, TX(23))) {
{
Value x_7500 = Value(from3_7495); bool side7_7501 = less(f14(Value(3.0), seed2_7475, id_7476, k_7491), Value(0.5), 0);
Value l_7502 = Value(array());
while (less(x_7500, Value((to_7496 - 900.0)), 0)) {
{
double e_7503 = Jmin(to_7496, num(({ Value t130 = add(x_7500, Value(1500.0)); add(t130, Value((600.0 * num(f14(add(Value(4.0), lengthOf(l_7502, SITE(85))), seed2_7475, id_7476, k_7491))))); })));
(void)({ const Value t131 = l_7502; ({ const Value t132[] = {listed({x_7500, Value((((to_7496 - e_7503) < 900.0) ? to_7496 : e_7503)), (side7_7501 ? TX(23) : TX(24))})}; invoke(t131, NM(2), SITE(86), t132, uint32_t(1)); }); });
(void)(side7_7501 = !side7_7501);
(void)(x_7500 = element(({ const Value t133 = l_7502; ({ const Value t134[] = {Value((-1.0))}; invoke(t133, NM(53), SITE(87), t134, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t135(l_7502); t135.next();) { const Value t136 = listOf(t135.now()); Value a2_7504 = element(t136, 0.0); Value b_7505 = element(t136, 1.0); Value n3_7506 = element(t136, 2.0);
if (!f11(a2_7504, b_7505, true, items_7478)) {
{
(void)({ const double t137 = 0.0; set(l_7502, NM(54), Value(t137), SITE(88)); t137; });
break;
}
} else {
(void)({ n3_7506; undefined; });
}
}
for (Walk t138(l_7502); t138.next();) { const Value t139 = listOf(t138.now()); Value a2_7507 = element(t139, 0.0); Value n3_7508 = element(t139, 2.0);
(void)({ const Value t140 = out10_7480; ({ const Value t141[] = {made(SHAPE(0), {a2_7507, n3_7508})}; invoke(t140, NM(2), SITE(89), t141, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_7502, SITE(90)))) {
(void)({ const Value t142 = out10_7480; ({ const Value t143[] = {made(SHAPE(0), {element(({ const Value t144 = l_7502; ({ const Value t145[] = {Value((-1.0))}; invoke(t144, NM(53), SITE(91), t145, uint32_t(1)); }); }), 1.0), first3_7479})}; invoke(t142, NM(2), SITE(92), t143, uint32_t(1)); }); });
}
}
} else {
if (f11(Value(from3_7495), Value(to_7496), (!equal(what_7494, TX(25)) && !equal(what_7494, TX(26))), items_7478)) {
(void)({ const Value t146 = out10_7480; ({ const Value t147[] = {made(SHAPE(0), {Value(from3_7495), what_7494}), made(SHAPE(0), {Value(to_7496), first3_7479})}; invoke(t146, NM(2), SITE(93), t147, uint32_t(2)); }); });
}
}
}
} }
return out10_7480;
}
// surfaces 8592
Value f15(Value top3_7509, Value land2_7510, Value R4_7511, Value road6_7512, Value seed2_7513, Value id_7514, Value L3_7515, Value items_7516) { Globals& G = *now_; 
Value out10_7517 = Value(array());
(void)({ const Value t166 = top3_7509; ({ const Value t167[] = {Value(function(w16, "", 2, {seed2_7513, id_7514, top3_7509, L3_7515, out10_7517, land2_7510}, 2))}; invoke(t166, NM(21), SITE(104), t167, uint32_t(1)); }); });
Value D10_7518 = ({ Value t168 = G.DIRT_255; element(t168, get(land2_7510, NM(49), SITE(105))); }); Value share8_7519 = ({ const Value t173 = get(R4_7511, NM(59), SITE(106)); !t173.none() ? t173 : (truthy(({ const Value t172 = ({ const Value t171 = ({ const Value t170 = ({ const bool t169 = equal(road6_7512, TX(27)); !t169 ? Value(t169) : D10_7518; }); !truthy(t170) ? t170 : Value(!truthy(get(R4_7511, NM(61), SITE(108)))); }); !truthy(t171) ? t171 : Value(!truthy(get(R4_7511, NM(62), SITE(109)))); }); !truthy(t172) ? t172 : Value(!truthy(get(R4_7511, NM(63), SITE(110)))); })) ? get(D10_7518, NM(60), SITE(107)) : Value(0.0)); });
if ((less(share8_7519, Value(0.0), 1) && less(L3_7515, Value(6000.0), 1))) {
{ Box* k_7533 = box(Value(0.0));
for (bool t174 = false;; t174 = true) { if (t174) { k_7533 = box(k_7533->v); (k_7533->v = Value((num(k_7533->v) + 1.0)));
 } if (!({ double t175 = (num(add(k_7533->v, Value(0.5))) * 9000.0); (t175 < (num(L3_7515) - 2000.0)); })) break;
{

if (({ Value t176 = f18(0.0, seed2_7513, id_7514, k_7533); less(t176, Value((num(share8_7519) * 4.2)), 1); })) {
continue;
}
double a2_7535 = Jmax(1800.0, ({ double t177 = (num(k_7533->v) * 9000.0); (t177 + (5200.0 * num(f18(1.0, seed2_7513, id_7514, k_7533)))); })); double b_7536 = ({ double t178 = (num(L3_7515) - 1800.0); Jmin(t178, ((a2_7535 + 1200.0) + (1700.0 * num(f18(2.0, seed2_7513, id_7514, k_7533))))); });
if (truthy(({ const bool t181 = ((b_7536 - a2_7535) < 700.0); t181 ? Value(t181) : ({ const Value t179 = items_7516; ({ const Value t180[] = {Value(function(w19, "", 1, {Value(b_7536), Value(a2_7535)}, 2))}; invoke(t179, NM(55), SITE(111), t180, uint32_t(1)); }); }); }))) {
continue;
}
Value after_7538 = f20(b_7536, out10_7517); Value keep4_7539 = ({ const Value t182 = out10_7517; ({ const Value t183[] = {Value(function(w21, "", 1, {Value(a2_7535), Value(b_7536)}, 2))}; invoke(t182, NM(52), SITE(112), t183, uint32_t(1)); }); });
(void)({ const double t184 = 0.0; set(out10_7517, NM(54), Value(t184), SITE(113)); t184; });
(void)({ const Value t185 = out10_7517; ({ Arr* t186 = array(3); spread(t186, keep4_7539); t186->push(made(SHAPE(1), {Value(a2_7535), TX(28), Value(0.7), TX(28)})); t186->push(({ Obj* t187 = object(2); copyInto(t187, after_7538); t187->put(NM(7), Value(b_7536)); Value{t187}; })); const Value t186r = invoke(t185, NM(2), SITE(114), t186->a, uint32_t(t186->n)); keep(t186); t186r; }); });
(void)({ const Value t188 = out10_7517; ({ const Value t189[] = {Value(function(w22, "", 2, {}, 2))}; invoke(t188, NM(67), SITE(115), t189, uint32_t(1)); }); });
}
} }
}
return out10_7517;
}
// function 8623
Value w21(const Call& c) { (void)c;   const double a2_7535 = num(c.fn->held_()[0]); const double b_7536 = num(c.fn->held_()[1]);  Value o_7545 = c[0]; 
return Value((less(get(o_7545, NM(7), SITE(142)), Value(a2_7535), 2) || less(get(o_7545, NM(7), SITE(143)), Value(b_7536), 1)));
}
// function 9721
Value w64(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_7823 = num(c.fn->held_()[0]); Box* j_7825 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_7828 = num(c.fn->held_()[2]);  Value e_7829 = c[0]; 
return ({ const Value t640[] = {add(Value(seed2_7823), e_7829), j_7825->v, Value(k_7828)}; call(G.hash_228, undefined, t640, uint32_t(3)); });
}
// light 10031
Value f76(Value cast2_7908, Value most_7909) { 
double k_7910 = Jmin(1.0, (num(most_7909) / num(get(cast2_7908, NM(58), SITE(590))))); double x_7911 = (num(get(cast2_7908, NM(7), SITE(591))) * k_7910); double z_7912 = (num(get(cast2_7908, NM(133), SITE(592))) * k_7910); double l_7913 = ({ const double t748 = Jhypot(x_7911, z_7912); truthy(t748) ? t748 : 1.0; });
return made(SHAPE(16), {Value(x_7911), Value(z_7912), Value(l_7913), Value(((-z_7912) / l_7913)), Value((x_7911 / l_7913)), Value(((Jround((std::atan2(x_7911, z_7912) * 20.0)) * 1000.0) + Jround((l_7913 * 4.0))))});
}
// make2 10193
Value f87(Value name_7997, Value sh3_7998, double s2_7999) { Globals& G = *now_; 
Value kind3_8000 = element(G.KIND2_399, name_7997); Value out10_8001 = made(SHAPE(18), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_8000)) {
return null;
}
Value all6_8002 = ({ const Value t852 = get(sh3_7998, NM(223), SITE(674)); truthy(t852) ? t852 : listed({sh3_7998}); }); Value low9_8003 = (truthy(get(sh3_7998, NM(224), SITE(676))) ? element(({ const Value t853[] = {listed({get(sh3_7998, NM(224), SITE(675))})}; call(G.box_403, undefined, t853, uint32_t(1)); }), 3.0) : Value(((equal(name_7997, TX(92)) || equal(kind3_8000, TX(93))) ? 0.0 : 0.1))); Value leafy_8005 = (equal(lengthOf(all6_8002, SITE(678)), Value(1.0)) ? all6_8002 : ({ const Value t854 = all6_8002; ({ const Value t855[] = {Value(function(w89, "", 1, {kind3_8000, sh3_7998, all6_8002, name_7997}, 2))}; invoke(t854, NM(52), SITE(677), t855, uint32_t(1)); }); })); Value wood4_8006 = (less(lengthOf(all6_8002, SITE(680)), Value(1.0), 1) ? ({ const Value t856 = all6_8002; ({ const Value t857[] = {Value(function(w90, "", 1, {sh3_7998, all6_8002, name_7997, kind3_8000}, 2))}; invoke(t856, NM(52), SITE(679), t857, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_8005, SITE(681)))) {
return null;
}
const Value t859 = listOf(({ const Value t858[] = {leafy_8005}; call(G.box_403, undefined, t858, uint32_t(1)); })); Value x02_8007 = element(t859, 0.0); Value x12_8008 = element(t859, 1.0); Box* y02_8009 = box(element(t859, 2.0)); Value y12_8010 = element(t859, 3.0);
if (!truthy(get(sh3_7998, NM(223), SITE(682)))) {
(void)(y02_8009->v = Value(Jmax(num(y02_8009->v), num(low9_8003))));
}
double W9_8011 = (num(x12_8008) - num(x02_8007)); double H6_8012 = (num(y12_8010) - num(y02_8009->v));
if (equal(kind3_8000, TX(94))) {
{
double r_8032 = (Jmin(W9_8011, (H6_8012 * 1.3)) * ((equal(name_7997, TX(92)) || equal(name_7997, TX(95))) ? 0.17 : 0.135)); double G17_8033 = (r_8032 * 1.55);
double i_8034 = 0.0;
{ Value gy_8035 = add(y02_8009->v, Value((r_8032 * 0.5)));
for (; less(gy_8035, y12_8010, 0); (void)(gy_8035 = add(gy_8035, Value((G17_8033 * 0.8))))) {
{ Value gx_8036 = ({ Value t862 = add(x02_8007, Value((r_8032 * 0.4))); add(t862, Value(((double(i32(i_8034) & i32(1.0)) * G17_8033) * 0.5))); });
for (; less(gx_8036, x12_8008, 0); (void)(gx_8036 = add(gx_8036, Value(G17_8033)))) {
{
(i_8034 = (i_8034 + 1.0));
Value cx_8037 = ({ Value t863 = gx_8036; add(t863, Value((((num(f93(Value(i_8034), 1.0, s2_7999)) - 0.5) * G17_8033) * 1.15))); }); Value cy_8038 = ({ Value t864 = gy_8035; add(t864, Value((((num(f93(Value(i_8034), 2.0, s2_7999)) - 0.5) * G17_8033) * 1.2))); });
if ((!truthy(f91(cx_8037, cy_8038, y02_8009, leafy_8005)) || less(f93(Value(i_8034), 3.0, s2_7999), Value(0.2), 0))) {
continue;
}
double R4_8039 = (r_8032 * (0.55 + (0.85 * num(f93(Value(i_8034), 4.0, s2_7999))))); double up6_8040 = ((num(cy_8038) - num(y02_8009->v)) / H6_8012);
if (truthy(({ const Value t865 = f91(cx_8037, Value((num(cy_8038) - (R4_8039 * 0.5))), y02_8009, leafy_8005); !truthy(t865) ? t865 : Value(less(f93(Value(i_8034), 5.0, s2_7999), Value((1.05 - (0.5 * up6_8040))), 0)); }))) {
{
Value l_8041 = Value(array()); double tilt2_8042 = ((num(f93(Value(i_8034), 8.0, s2_7999)) - 0.5) * 0.5); double A3_8043 = (1.08 + (0.16 * num(f93(Value(i_8034), 7.0, s2_7999)))); double B13_8044 = (0.84 - (0.22 * num(f93(Value(i_8034), 9.0, s2_7999))));
{ double e_8045 = 0.0;
for (; (e_8045 <= 5.0); (e_8045 = (e_8045 + 1.0))) {
{
double a2_8046 = (M_PI * (A3_8043 + ((B13_8044 * e_8045) / 5.0)));
(void)({ const Value t867 = l_8041; ({ const Value t868[] = {listed({add(cx_8037, Value((std::cos(a2_8046) * R4_8039))), add(add(cy_8038, Value(((std::sin(a2_8046) * R4_8039) * 0.74))), Value(((std::cos(a2_8046) * R4_8039) * tilt2_8042)))})}; invoke(t867, NM(2), SITE(683), t868, uint32_t(1)); }); });
}
} }
{ double e_8047 = 4.0;
for (; (e_8047 > 0.0); (e_8047 = (e_8047 - 1.0))) {
{
double a2_8048 = (M_PI * (A3_8043 + ((B13_8044 * e_8047) / 5.0))); Value v_8049 = ({ Value t871 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t871, double(i32(({ double t870 = e_8047; (t870 + i_8034); })) & i32(3.0))); });
(void)({ const Value t872 = l_8041; ({ const Value t873[] = {listed({add(cx_8037, Value(((std::cos(a2_8048) * R4_8039) * 0.9))), add(add(cy_8038, Value(((std::sin(a2_8048) * R4_8039) * num(v_8049)))), Value(((std::cos(a2_8048) * R4_8039) * tilt2_8042)))})}; invoke(t872, NM(2), SITE(684), t873, uint32_t(1)); }); });
}
} }
(void)({ const Value t874 = get(out10_8001, NM(218), SITE(685)); ({ const Value t875[] = {f94(cx_8037, cy_8038, l_8041, y02_8009, leafy_8005)}; invoke(t874, NM(2), SITE(686), t875, uint32_t(1)); }); });
}
}
for (Walk t876(listed({Value(0.0), Value(1.0)})); t876.next();) { Value o_8050 = t876.now();
{
double d_8051 = (truthy(o_8050) ? 1.0 : (-1.0)); Value side7_8052 = ({ const Value t877[] = {Value((0.5 + ((d_8051 * (num(cx_8037) - (num(add(x02_8007, x12_8008)) / 2.0))) / W9_8011)))}; call(G.clamp4_224, undefined, t877, uint32_t(1)); });
if (({ Value t878 = f93(Value(i_8034), 6.0, s2_7999); less(t878, Value(((0.16 + (0.5 * up6_8040)) + (0.42 * num(side7_8052)))), 1); })) {
continue;
}
Value l_8053 = Value(array()); double m3_8054 = (M_PI * (0.5 - (d_8051 * 0.13)));
{ double e_8055 = 0.0;
for (; (e_8055 <= 5.0); (e_8055 = (e_8055 + 1.0))) {
{
double a2_8056 = (m3_8054 + (((e_8055 / 5.0) - 0.5) * 2.1));
(void)({ const Value t880 = l_8053; ({ const Value t881[] = {listed({add(cx_8037, Value(((std::cos(a2_8056) * R4_8039) * (truthy(double(i32(e_8055) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_8038, Value(((std::sin(a2_8056) * R4_8039) * (truthy(double(i32(e_8055) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t880, NM(2), SITE(687), t881, uint32_t(1)); }); });
}
} }
{ double e_8057 = 4.0;
for (; (e_8057 > 0.0); (e_8057 = (e_8057 - 1.0))) {
{
double a2_8058 = (m3_8054 + (((e_8057 / 5.0) - 0.5) * 2.1));
(void)({ const Value t883 = l_8053; ({ const Value t884[] = {listed({add(cx_8037, Value(((std::cos(a2_8058) * R4_8039) * 0.6))), add(cy_8038, Value(((std::sin(a2_8058) * R4_8039) * (truthy(double(i32(e_8057) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t883, NM(2), SITE(688), t884, uint32_t(1)); }); });
}
} }
(void)({ const Value t885 = element(get(out10_8001, NM(219), SITE(689)), o_8050); ({ const Value t886[] = {f94(cx_8037, cy_8038, l_8053, y02_8009, leafy_8005)}; invoke(t885, NM(2), SITE(690), t886, uint32_t(1)); }); });
}
}
{ double e_8059 = 0.0;
for (; (e_8059 < 2.0); (e_8059 = (e_8059 + 1.0))) {
{
double a2_8060 = ({ Value t889 = ({ double t888 = i_8034; f93(Value(t888), (10.0 + e_8059), s2_7999); }); (num(t889) * G.TAU6_398); }); Value x_8061 = add(cx_8037, Value(((std::cos(a2_8060) * R4_8039) * 1.05))); Value y_8062 = add(cy_8038, Value(((std::sin(a2_8060) * R4_8039) * 0.8))); double q2_8063 = (r_8032 * (0.15 + (0.08 * num(({ double t890 = i_8034; f93(Value(t890), (14.0 + e_8059), s2_7999); }))))); double t_8064 = (num(({ double t891 = i_8034; f93(Value(t891), (17.0 + e_8059), s2_7999); })) * 3.0);
if (!truthy(f91(x_8061, y_8062, y02_8009, leafy_8005))) {
continue;
}
Value l_8065 = listed({listed({Value((num(x_8061) - (std::cos(t_8064) * q2_8063))), Value((num(y_8062) - (std::sin(t_8064) * q2_8063)))}), listed({add(x_8061, Value(((std::sin(t_8064) * q2_8063) * 0.5))), Value((num(y_8062) - ((std::cos(t_8064) * q2_8063) * 0.5)))}), listed({add(x_8061, Value((std::cos(t_8064) * q2_8063))), add(y_8062, Value(((std::sin(t_8064) * q2_8063) * 1.3)))})});
if (({ double t893 = ((num(y_8062) - num(y02_8009->v)) / H6_8012); (t893 > (0.3 + (0.4 * num(({ double t892 = i_8034; f93(Value(t892), (20.0 + e_8059), s2_7999); }))))); })) {
for (Walk t894(listed({Value(0.0), Value(1.0)})); t894.next();) { Value o_8066 = t894.now();
{
if (less(({ const Value t895[] = {Value((0.5 + (({ double t896 = (truthy(o_8066) ? 1.0 : (-1.0)); (t896 * (num(x_8061) - (num(add(x02_8007, x12_8008)) / 2.0))); }) / W9_8011)))}; call(G.clamp4_224, undefined, t895, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t897 = element(get(out10_8001, NM(220), SITE(691)), o_8066); ({ const Value t898[] = {l_8065}; invoke(t897, NM(2), SITE(692), t898, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t899 = get(out10_8001, NM(218), SITE(693)); ({ const Value t900[] = {l_8065}; invoke(t899, NM(2), SITE(694), t900, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t901 = leafy_8005; ({ const Value t902[] = {Value(function(w96, "", 2, {Value(r_8032), Value(reinterpret_cast<uint64_t>(y02_8009), 0), Value(H6_8012), wood4_8006, out10_8001, Value(s2_7999), leafy_8005}, 2))}; invoke(t901, NM(21), SITE(695), t902, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8000, TX(96))) {
{
double n3_8090 = ((H6_8012 > 0.7) ? 9.0 : 6.0);
{ double i_8091 = 0.0;
for (; (i_8091 < n3_8090); (i_8091 = (i_8091 + 1.0))) {
{
Value y_8092 = ({ Value t905 = y02_8009->v; add(t905, Value((H6_8012 * (0.04 + ((0.88 * ({ double t904 = i_8091; (t904 + (0.35 * num(f93(Value(i_8091), 1.0, s2_7999)))); })) / n3_8090))))); }); Value g_8093 = ({ const Value t906[] = {leafy_8005, y_8092, Value(1.0)}; call(G.span2_404, undefined, t906, uint32_t(3)); });
if (!truthy(g_8093)) {
continue;
}
const Value t907 = listOf(g_8093); Value a2_8094 = element(t907, 0.0); Value b_8095 = element(t907, 1.0); double w_8096 = (num(b_8095) - num(a2_8094)); double mid5_8097 = (num(add(a2_8094, b_8095)) / 2.0); double d_8098 = ((H6_8012 / n3_8090) * 0.5);
if ((w_8096 < 0.03)) {
continue;
}
double k_8099 = double(i32(Jmax(4.0, Jround((w_8096 / 0.035)))) | i32(1.0)); Value l_8100 = Value(array());
{ double e_8101 = 0.0;
for (; (e_8101 <= k_8099); (e_8101 = (e_8101 + 1.0))) {
{
double u_8102 = (e_8101 / k_8099);
(void)({ const Value t909 = l_8100; ({ const Value t910[] = {listed({({ const Value t911[] = {a2_8094, b_8095, Value((0.05 + (0.9 * u_8102)))}; call(G.mix3_225, undefined, t911, uint32_t(3)); }), add(add(y_8092, Value(((d_8098 * 0.5) * std::sin((M_PI * u_8102))))), Value((d_8098 * 0.1)))})}; invoke(t909, NM(2), SITE(696), t910, uint32_t(1)); }); });
}
} }
{ double e_8103 = k_8099;
for (; (e_8103 >= 0.0); (e_8103 = (e_8103 - 1.0))) {
{
double u_8104 = (e_8103 / k_8099);
(void)({ const Value t913 = l_8100; ({ const Value t914[] = {listed({({ const Value t915[] = {a2_8094, b_8095, Value((0.05 + (0.9 * u_8104)))}; call(G.mix3_225, undefined, t915, uint32_t(3)); }), Value(({ Value t918 = add(y_8092, Value(((d_8098 * 0.5) * std::sin((M_PI * u_8104))))); (num(t918) - ({ double t917 = (d_8098 * (truthy(double(i32(e_8103) & i32(1.0))) ? 0.95 : 0.3)); (t917 * (0.7 + (0.5 * num(f93(Value(({ double t916 = (i_8091 * 20.0); (t916 + e_8103); })), 2.0, s2_7999))))); })); }))})}; invoke(t913, NM(2), SITE(697), t914, uint32_t(1)); }); });
}
} }
(void)({ const Value t919 = get(out10_8001, NM(218), SITE(698)); ({ const Value t920[] = {({ const Value t921 = l_8100; ({ const Value t922[] = {Value(function(w99, "", 1, {Value(mid5_8097), Value(reinterpret_cast<uint64_t>(y02_8009), 0), leafy_8005}, 2))}; invoke(t921, NM(16), SITE(699), t922, uint32_t(1)); }); })}; invoke(t919, NM(2), SITE(700), t920, uint32_t(1)); }); });
for (Walk t923(listed({Value(0.0), Value(1.0)})); t923.next();) { Value o_8106 = t923.now();
{
double D10_8107 = (truthy(o_8106) ? 1.0 : (-1.0)); Value E2_8108 = (truthy(o_8106) ? b_8095 : a2_8094);
{ double e_8109 = 0.0;
for (; (e_8109 < 3.0); (e_8109 = (e_8109 + 1.0))) {
{
double u_8110 = ({ double t926 = (0.1 + (0.3 * e_8109)); (t926 + (0.12 * num(f93(Value(({ double t925 = (i_8091 * 9.0); (t925 + e_8109); })), 3.0, s2_7999)))); }); Value x_8111 = ({ const Value t927[] = {E2_8108, Value(mid5_8097), Value(u_8110)}; call(G.mix3_225, undefined, t927, uint32_t(3)); }); double z_8112 = (w_8096 * 0.15); Value v_8113 = add(y_8092, Value((d_8098 * (0.95 + (0.5 * u_8110)))));
if (truthy(f91(x_8111, v_8113, y02_8009, leafy_8005))) {
(void)({ const Value t928 = element(get(out10_8001, NM(219), SITE(701)), o_8106); ({ const Value t929[] = {f94(x_8111, v_8113, listed({listed({Value((num(x_8111) - (D10_8107 * z_8112))), add(v_8113, Value((d_8098 * 0.34)))}), listed({add(x_8111, Value(((D10_8107 * z_8112) * 0.2))), add(v_8113, Value((d_8098 * 0.12)))}), listed({add(x_8111, Value(((D10_8107 * z_8112) * 0.9))), Value((num(v_8113) - (d_8098 * 0.34)))}), listed({add(x_8111, Value(((D10_8107 * z_8112) * 0.1))), Value((num(v_8113) - (d_8098 * 0.16)))}), listed({Value((num(x_8111) - ((D10_8107 * z_8112) * 0.5))), add(v_8113, Value((d_8098 * 0.06)))})}), y02_8009, leafy_8005)}; invoke(t928, NM(2), SITE(702), t929, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_8000, TX(97))) {
{
(void)({ const Value t930 = leafy_8005; ({ const Value t931[] = {Value(function(w100, "", 2, {low9_8003, sh3_7998, out10_8001, Value(s2_7999)}, 2))}; invoke(t930, NM(21), SITE(703), t931, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8000, TX(98))) {
{
{ double i_8143 = 0.0;
for (; (i_8143 < 34.0); (i_8143 = (i_8143 + 1.0))) {
{
Value y_8144 = ({ const Value t933[] = {add(y02_8009->v, Value(0.03)), Value((num(y12_8010) - 0.1)), Value((i_8143 / 34.0))}; call(G.mix3_225, undefined, t933, uint32_t(3)); }); Value g_8145 = ({ const Value t934[] = {leafy_8005, y_8144, Value(1.0)}; call(G.span2_404, undefined, t934, uint32_t(3)); });
if (!truthy(g_8145)) {
continue;
}
double u_8146 = (0.1 + (0.8 * num(f93(Value(i_8143), 1.0, s2_7999)))); Value x_8147 = ({ const Value t935[] = {element(g_8145, 0.0), element(g_8145, 1.0), Value(u_8146)}; call(G.mix3_225, undefined, t935, uint32_t(3)); }); double w_8148 = (({ Value t936 = element(g_8145, 1.0); (num(t936) - num(element(g_8145, 0.0))); }) * 0.09); double z_8149 = (0.05 + (0.05 * num(f93(Value(i_8143), 2.0, s2_7999)))); Value l_8150 = f94(x_8147, y_8144, listed({listed({Value((num(x_8147) - (w_8148 * 0.4))), Value((num(y_8144) - (z_8149 * 0.5)))}), listed({Value((num(x_8147) - w_8148)), add(y_8144, Value((z_8149 * 0.2)))}), listed({add(x_8147, Value((w_8148 * 0.2))), add(y_8144, Value(z_8149))}), listed({add(x_8147, Value(w_8148)), add(y_8144, Value((z_8149 * 0.1)))})}), y02_8009, leafy_8005);
if ((Jmod(i_8143, 3.0) == 0.0)) {
(void)({ const Value t937 = get(out10_8001, NM(218), SITE(704)); ({ const Value t938[] = {l_8150}; invoke(t937, NM(2), SITE(705), t938, uint32_t(1)); }); });
} else {
for (Walk t939(listed({Value(0.0), Value(1.0)})); t939.next();) { Value o_8151 = t939.now();
if (((truthy(o_8151) ? u_8146 : (1.0 - u_8146)) > 0.45)) {
(void)({ const Value t940 = element(get(out10_8001, NM(219), SITE(706)), o_8151); ({ const Value t941[] = {l_8150}; invoke(t940, NM(2), SITE(707), t941, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_8000, TX(99))) {
{
for (Walk t942((truthy(lengthOf(leafy_8005, SITE(708))) ? leafy_8005 : all6_8002)); t942.next();) { Value l_8152 = t942.now();
{
const Value t944 = listOf(({ const Value t943[] = {listed({l_8152})}; call(G.box_403, undefined, t943, uint32_t(1)); })); Value a2_8153 = element(t944, 0.0); Value b_8154 = element(t944, 1.0); Value d_8155 = element(t944, 2.0); Value e_8156 = element(t944, 3.0);
if (({ double t945 = (num(e_8156) - num(d_8155)); (t945 < ((num(b_8154) - num(a2_8153)) * 0.8)); })) {
continue;
}
double N8_8157 = 3.0;
{ double i_8158 = 1.0;
for (; (i_8158 <= N8_8157); (i_8158 = (i_8158 + 1.0))) {
{
Value x_8159 = ({ const Value t947[] = {a2_8153, b_8154, Value((i_8158 / (N8_8157 + 1.0)))}; call(G.mix3_225, undefined, t947, uint32_t(3)); }); Value g_8160 = ({ const Value t948[] = {listed({l_8152}), x_8159, Value(0.0)}; call(G.span2_404, undefined, t948, uint32_t(3)); });
if ((!truthy(g_8160) || (({ Value t949 = element(g_8160, 1.0); (num(t949) - num(element(g_8160, 0.0))); }) < 0.06))) {
continue;
}
double w_8161 = ((num(b_8154) - num(a2_8153)) * 0.035); Value v_8162 = listed({listed({Value((num(x_8159) - w_8161)), add(element(g_8160, 0.0), Value(0.005))}), listed({Value((num(x_8159) - w_8161)), Value((num(element(g_8160, 1.0)) - 0.02))}), listed({add(x_8159, Value(w_8161)), Value((num(element(g_8160, 1.0)) - 0.02))}), listed({add(x_8159, Value(w_8161)), add(element(g_8160, 0.0), Value(0.005))})});
(void)({ const Value t950 = get(out10_8001, NM(218), SITE(709)); ({ const Value t951[] = {v_8162}; invoke(t950, NM(2), SITE(710), t951, uint32_t(1)); }); });
for (Walk t952(listed({Value(0.0), Value(1.0)})); t952.next();) { Value o_8163 = t952.now();
if (({ double t953 = i_8158; (t953 == (truthy(o_8163) ? N8_8157 : 1.0)); })) {
(void)({ const Value t954 = element(get(out10_8001, NM(219), SITE(711)), o_8163); ({ const Value t955[] = {({ const Value t956 = v_8162; ({ const Value t957[] = {Value(function(w103, "", 1, {o_8163, Value(w_8161)}, 2))}; invoke(t956, NM(16), SITE(712), t957, uint32_t(1)); }); })}; invoke(t954, NM(2), SITE(713), t955, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_8000, TX(93))) {
{
{ double i_8165 = 0.0;
for (; (i_8165 < 4.0); (i_8165 = (i_8165 + 1.0))) {
{
Value x_8166 = ({ const Value t959[] = {x02_8007, x12_8008, Value(({ double t960 = (0.18 + (0.2 * i_8165)); (t960 + (0.1 * num(f93(Value(i_8165), 1.0, s2_7999)))); }))}; call(G.mix3_225, undefined, t959, uint32_t(3)); }); Value y_8167 = ({ const Value t961[] = {y02_8009->v, y12_8010, Value((0.35 + (0.4 * num(f93(Value(i_8165), 2.0, s2_7999)))))}; call(G.mix3_225, undefined, t961, uint32_t(3)); }); double z_8168 = (H6_8012 * (0.16 + (0.16 * num(f93(Value(i_8165), 3.0, s2_7999))))); double t_8169 = (((num(f93(Value(i_8165), 4.0, s2_7999)) - 0.5) * W9_8011) * 0.22);
if (truthy(f91(x_8166, y_8167, y02_8009, leafy_8005))) {
(void)({ const Value t962 = get(out10_8001, NM(218), SITE(714)); ({ const Value t963[] = {f94(x_8166, y_8167, listed({listed({x_8166, add(y_8167, Value(z_8168))}), listed({add(add(x_8166, Value((t_8169 * 0.6))), Value((W9_8011 * 0.018))), add(y_8167, Value((z_8168 * 0.2)))}), listed({add(x_8166, Value(t_8169)), Value((num(y_8167) - z_8168))}), listed({Value((num(add(x_8166, Value((t_8169 * 0.4)))) - (W9_8011 * 0.012))), add(y_8167, Value((z_8168 * 0.1)))})}), y02_8009, leafy_8005)}; invoke(t962, NM(2), SITE(715), t963, uint32_t(1)); }); });
}
}
} }
for (Walk t964(listed({Value(0.0), Value(1.0)})); t964.next();) { Value o_8170 = t964.now();
{
double D10_8171 = (truthy(o_8170) ? 1.0 : (-1.0)); Value x_8172 = ({ const Value t965[] = {x02_8007, x12_8008, Value((0.5 + (D10_8171 * 0.2)))}; call(G.mix3_225, undefined, t965, uint32_t(3)); }); Value y_8173 = add(y02_8009->v, Value((H6_8012 * 0.68)));
(void)({ const Value t966 = element(get(out10_8001, NM(219), SITE(716)), o_8170); ({ const Value t967[] = {f94(x_8172, y_8173, listed({listed({Value((num(x_8172) - ((D10_8171 * W9_8011) * 0.16))), add(y_8173, Value((H6_8012 * 0.2)))}), listed({add(x_8172, Value(((D10_8171 * W9_8011) * 0.08))), add(y_8173, Value((H6_8012 * 0.13)))}), listed({add(x_8172, Value(((D10_8171 * W9_8011) * 0.2))), Value((num(y_8173) - (H6_8012 * 0.1)))}), listed({add(x_8172, Value(((D10_8171 * W9_8011) * 0.02))), Value((num(y_8173) - (H6_8012 * 0.02)))})}), y02_8009, leafy_8005)}; invoke(t966, NM(2), SITE(717), t967, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
}
if (truthy(get(sh3_7998, NM(224), SITE(718)))) {
{
const Value t969 = listOf(({ const Value t968[] = {listed({get(sh3_7998, NM(224), SITE(719))})}; call(G.box_403, undefined, t968, uint32_t(1)); })); Value a2_8174 = element(t969, 0.0); Value b_8175 = element(t969, 1.0); Value d_8176 = element(t969, 2.0); Value e_8177 = element(t969, 3.0); Value foot8_8178 = ({ const Value t970 = Value(function(w104, "", 1, {}, 2)); ({ const Value t971[] = {({ const Value t972[] = {listed({get(sh3_7998, NM(224), SITE(720))}), add(d_8176, Value(((num(e_8177) - num(d_8176)) * 0.15))), Value(1.0)}; call(G.span2_404, undefined, t972, uint32_t(3)); })}; call(t970, undefined, t971, uint32_t(1)); }); });
{ double i_8180 = 0.0;
for (; (i_8180 < 6.0); (i_8180 = (i_8180 + 1.0))) {
{
Value y_8181 = ({ const Value t974[] = {d_8176, e_8177, Value((({ double t975 = i_8180; (t975 + (0.5 * num(f93(Value(i_8180), 40.0, s2_7999)))); }) / 6.0))}; call(G.mix3_225, undefined, t974, uint32_t(3)); }); Value g_8182 = ({ const Value t976[] = {listed({get(sh3_7998, NM(224), SITE(721))}), y_8181, Value(1.0)}; call(G.span2_404, undefined, t976, uint32_t(3)); }); Value g2_8183 = ({ const Value t977[] = {listed({get(sh3_7998, NM(224), SITE(722))}), Value(({ double t978 = (num(e_8177) - 0.001); Jmin(t978, num(add(y_8181, Value(((num(e_8177) - num(d_8176)) * 0.14))))); })), Value(1.0)}; call(G.span2_404, undefined, t977, uint32_t(3)); });
if ((!truthy(g_8182) || !truthy(g2_8183))) {
continue;
}
if ((({ double t980 = ({ Value t979 = element(g_8182, 1.0); (num(t979) - num(element(g_8182, 0.0))); }); (t980 > (1.5 * num(foot8_8178))); }) || ({ double t982 = ({ Value t981 = element(g2_8183, 1.0); (num(t981) - num(element(g2_8183, 0.0))); }); (t982 > (1.5 * num(foot8_8178))); }))) {
continue;
}
double u_8184 = (0.2 + (0.6 * num(f93(Value(i_8180), 41.0, s2_7999)))); double w_8185 = (({ Value t983 = element(g_8182, 1.0); (num(t983) - num(element(g_8182, 0.0))); }) * 0.1);
(void)({ const Value t984 = get(out10_8001, NM(222), SITE(723)); ({ const Value t985[] = {listed({listed({Value((num(({ const Value t986[] = {element(g_8182, 0.0), element(g_8182, 1.0), Value(u_8184)}; call(G.mix3_225, undefined, t986, uint32_t(3)); })) - w_8185)), y_8181}), listed({({ const Value t987[] = {element(g2_8183, 0.0), element(g2_8183, 1.0), Value(u_8184)}; call(G.mix3_225, undefined, t987, uint32_t(3)); }), add(y_8181, Value(((num(e_8177) - num(d_8176)) * 0.14)))}), listed({add(({ const Value t988[] = {element(g_8182, 0.0), element(g_8182, 1.0), Value(u_8184)}; call(G.mix3_225, undefined, t988, uint32_t(3)); }), Value(w_8185)), y_8181})})}; invoke(t984, NM(2), SITE(724), t985, uint32_t(1)); }); });
}
} }
(void)({ a2_8174; undefined; });
(void)({ b_8175; undefined; });
}
}
return out10_8001;
}
// planted 10955
Value f162(Value K_8603, Value o_8604) { Globals& G = *now_; 
if (truthy(({ const Value t1779 = get(K_8603, NM(310), SITE(1132)); !truthy(t1779) ? t1779 : Value(({ Value t1778 = get(K_8603, NM(310), SITE(1133)); !equal(t1778, get(o_8604, NM(133), SITE(1134))); })); }))) {
return undefined;
}
const Value t1780 = K_8603; needObject(t1780); Value world_8605 = get(t1780, NM(144), SITE(1135)); Value land2_8606 = get(t1780, NM(78), SITE(1136)); Value PX_8607 = get(t1780, NM(311), SITE(1137)); Value PY_8608 = get(t1780, NM(312), SITE(1138)); Value f3_8609 = get(t1780, NM(196), SITE(1139)); Value dz_8610 = get(t1780, NM(300), SITE(1140)); double m3_8611 = (num(f3_8609) / num(add(get(o_8604, NM(133), SITE(1141)), dz_8610))); Value G17_8612 = ({ const Value t1781 = get(o_8604, NM(313), SITE(1142)); truthy(t1781) ? t1781 : Value(90.0); }); Value sd_8613 = ({ Value t1783 = get(world_8605, NM(131), SITE(1143)); add(t1783, ({ const Value t1782 = get(o_8604, NM(208), SITE(1144)); truthy(t1782) ? t1782 : Value(0.0); })); }); double x02_8614 = ({ Value t1788 = ({ Value t1786 = get(K_8603, NM(77), SITE(1145)); add(t1786, Value((({ double t1785 = (num(get(get(K_8603, NM(107), SITE(1146)), NM(7), SITE(1147))) - 40.0); (t1785 - num(({ const Value t1784[] = {get(K_8603, NM(77), SITE(1148)), get(o_8604, NM(133), SITE(1149))}; call(PX_8607, undefined, t1784, uint32_t(2)); }))); }) / m3_8611))); }); (num(t1788) - num(({ const Value t1787 = get(o_8604, NM(314), SITE(1150)); truthy(t1787) ? t1787 : Value(0.0); }))); }); Value x12_8615 = ({ Value t1793 = ({ Value t1791 = get(K_8603, NM(77), SITE(1151)); add(t1791, Value((({ Value t1790 = add(get(K_8603, NM(315), SITE(1152)), Value(40.0)); (num(t1790) - num(({ const Value t1789[] = {get(K_8603, NM(77), SITE(1153)), get(o_8604, NM(133), SITE(1154))}; call(PX_8607, undefined, t1789, uint32_t(2)); }))); }) / m3_8611))); }); add(t1793, ({ const Value t1792 = get(o_8604, NM(314), SITE(1155)); truthy(t1792) ? t1792 : Value(0.0); })); });
{ Box* g_8616 = box(Value(std::floor((x02_8614 / num(G17_8612)))));
for (bool t1794 = false;; t1794 = true) { if (t1794) { g_8616 = box(g_8616->v); (g_8616->v = Value((num(g_8616->v) + 1.0)));
 } if (!less(Value((num(g_8616->v) * num(G17_8612))), x12_8615, 2)) break;
{
double A3_8617 = (num(g_8616->v) * num(G17_8612)); double mid5_8618 = (A3_8617 + (num(G17_8612) / 2.0));
if (truthy(({ const bool t1805 = ((({ Value t1797 = ({ const Value t1795[] = {sd_8613, Value(1650.0), g_8616->v}; call(G.hash_228, undefined, t1795, uint32_t(3)); }); less(t1797, ({ const Value t1796 = get(o_8604, NM(60), SITE(1156)); !t1796.none() ? t1796 : Value(0.7); }), 1); }) && !truthy(({ Value t1799; t1799 = ({ const Value t1800 = o_8604; const Value t1801 = get(t1800, NM(316), SITE(1157)); if (t1801.none()) goto L1798; ({ const Value t1802[] = {g_8616->v}; call(t1801, t1800, t1802, uint32_t(1)); }); }); L1798: t1799; }))) || less(({ const Value t1803 = world_8605; ({ const Value t1804[] = {Value(mid5_8618), Value(function(w163, "", 1, {o_8604}, 2))}; invoke(t1803, NM(317), SITE(1158), t1804, uint32_t(2)); }); }), Value(0.8), 0)); t1805 ? Value(t1805) : get(K_8603, NM(149), SITE(1159)); }))) {
continue;
}
if (truthy(({ const bool t1808 = !truthy(get(o_8604, NM(124), SITE(1160))); !t1808 ? Value(t1808) : ({ const Value t1806 = get(K_8603, NM(212), SITE(1161)); ({ const Value t1807[] = {Value(function(w164, "", 1, {Value(A3_8617), G17_8612}, 2))}; invoke(t1806, NM(55), SITE(1162), t1807, uint32_t(1)); }); }); }))) {
continue;
}
double n3_8619 = std::floor(({ double t1810 = (num(G17_8612) - num(({ const Value t1809 = get(o_8604, NM(318), SITE(1163)); !t1809.none() ? t1809 : Value(8.0); }))); (t1810 / num(get(o_8604, NM(319), SITE(1164)))); })); Value l_8620 = Value(array()); Value y02_8621 = ({ const Value t1811 = land2_8606; ({ const Value t1812[] = {Value(A3_8617), get(o_8604, NM(133), SITE(1165))}; invoke(t1811, NM(53), SITE(1166), t1812, uint32_t(2)); }); }); Value y12_8622 = ({ const Value t1813 = land2_8606; ({ const Value t1814[] = {Value(mid5_8618), get(o_8604, NM(133), SITE(1167))}; invoke(t1813, NM(53), SITE(1168), t1814, uint32_t(2)); }); }); Value y2_8623 = ({ const Value t1815 = land2_8606; ({ const Value t1816[] = {add(Value(A3_8617), G17_8612), get(o_8604, NM(133), SITE(1169))}; invoke(t1815, NM(53), SITE(1170), t1816, uint32_t(2)); }); });
{ double e_8626 = 0.0;
for (; (e_8626 < n3_8619); (e_8626 = (e_8626 + 1.0))) {
{
double X_8627 = ({ double t1820 = (A3_8617 + (num(({ const Value t1818 = get(o_8604, NM(318), SITE(1171)); !t1818.none() ? t1818 : Value(8.0); })) / 2.0)); (t1820 + ({ double t1819 = (e_8626 + 0.5); (t1819 * num(get(o_8604, NM(319), SITE(1172)))); })); }); Value x_8628 = ({ const Value t1821[] = {Value(X_8627), get(o_8604, NM(133), SITE(1173))}; call(PX_8607, undefined, t1821, uint32_t(2)); });
if ((((less(x_8628, Value(({ double t1823 = (num(get(get(K_8603, NM(107), SITE(1174)), NM(7), SITE(1175))) - 30.0); (t1823 - (num(({ const Value t1822 = get(o_8604, NM(314), SITE(1176)); truthy(t1822) ? t1822 : Value(12.0); })) * m3_8611)); })), 0) || less(x_8628, ({ Value t1825 = add(get(K_8603, NM(315), SITE(1177)), Value(30.0)); add(t1825, Value((num(({ const Value t1824 = get(o_8604, NM(314), SITE(1178)); truthy(t1824) ? t1824 : Value(12.0); })) * m3_8611))); }), 1)) || (less(get(o_8604, NM(133), SITE(1179)), Value(100.0), 0) && !truthy(({ const Value t1826 = K_8603; ({ const Value t1827[] = {Value(X_8627), Value(26.0)}; invoke(t1826, NM(320), SITE(1180), t1827, uint32_t(2)); }); })))) || less(({ const Value t1828 = land2_8606; ({ const Value t1829[] = {Value(X_8627), get(o_8604, NM(133), SITE(1181))}; invoke(t1828, NM(321), SITE(1182), t1829, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_8629 = ((X_8627 - A3_8617) / num(G17_8612)); Value H6_8630 = ((u_8629 < 0.5) ? ({ const Value t1830[] = {y02_8621, y12_8622, Value((u_8629 * 2.0))}; call(G.mix3_225, undefined, t1830, uint32_t(3)); }) : ({ const Value t1831[] = {y12_8622, y2_8623, Value(((u_8629 * 2.0) - 1.0))}; call(G.mix3_225, undefined, t1831, uint32_t(3)); }));
(void)({ const Value t1832 = l_8620; ({ const Value t1833[] = {made(SHAPE(23), {x_8628, add(({ const Value t1834[] = {H6_8630, get(o_8604, NM(133), SITE(1183))}; call(PY_8608, undefined, t1834, uint32_t(2)); }), Value(1.5)), Value(X_8627), Value(e_8626), ({ const Value t1835[] = {sd_8613, g_8616->v, Value(e_8626)}; call(G.hash_228, undefined, t1835, uint32_t(3)); })})}; invoke(t1832, NM(2), SITE(1184), t1833, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_8620, SITE(1185)))) {
(void)({ const Value t1836 = o_8604; ({ const Value t1837[] = {K_8603, l_8620, made(SHAPE(24), {Value(m3_8611), get(o_8604, NM(133), SITE(1186)), g_8616->v, Value(function(w165, "r", 1, {sd_8613, Value(reinterpret_cast<uint64_t>(g_8616), 0)}, 2)), ({ const Value t1838 = K_8603; ({ const Value t1839[] = {({ const Value t1840 = K_8603; ({ const Value t1841[] = {get(K_8603, NM(48), SITE(1187)), get(get(K_8603, NM(186), SITE(1188)), NM(289), SITE(1189)), ({ const Value t1842 = K_8603; ({ const Value t1843[] = {get(o_8604, NM(133), SITE(1190))}; invoke(t1842, NM(307), SITE(1191), t1843, uint32_t(1)); }); })}; invoke(t1840, NM(249), SITE(1192), t1841, uint32_t(3)); }); }), Value(0.5)}; invoke(t1838, NM(248), SITE(1193), t1839, uint32_t(2)); }); }), Value(function(w166, "fill", 1, {K_8603, o_8604}, 2))})}; invoke(t1836, NM(322), SITE(1194), t1837, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// fill 10969
Value w166(const Call& c) { (void)c;   const Value K_8603 = c.fn->held_()[0]; const Value o_8604 = c.fn->held_()[1];  Value q2_8632 = c[0]; 
return ({ const Value t1848 = K_8603; ({ const Value t1849[] = {({ const Value t1850 = K_8603; ({ const Value t1851[] = {({ const Value t1852 = K_8603; ({ const Value t1853[] = {get(o_8604, NM(133), SITE(1199)), ({ const Value t1854 = get(K_8603, NM(186), SITE(1200)); ({ const Value t1855[] = {q2_8632}; invoke(t1854, NM(282), SITE(1201), t1855, uint32_t(1)); }); })}; invoke(t1852, NM(299), SITE(1202), t1853, uint32_t(2)); }); }), get(get(K_8603, NM(186), SITE(1203)), NM(78), SITE(1204)), Value((0.35 * num(get(get(K_8603, NM(186), SITE(1205)), NM(218), SITE(1206)))))}; invoke(t1850, NM(249), SITE(1207), t1851, uint32_t(3)); }); })}; invoke(t1848, NM(248), SITE(1208), t1849, uint32_t(1)); }); });
}
// function 14037
Value w244(const Call& c) { (void)c;   const Value c2_9277 = c.fn->held_()[0]; const Value x_9273 = c.fn->held_()[1]; const Value m3_9275 = c.fn->held_()[2]; const Value y_9274 = c.fn->held_()[3];  const Value t3271 = listOf(c[0]); Value a2_9313 = element(t3271, 0.0); Value b_9314 = element(t3271, 1.0); Value i_9315 = c[1]; 
return ({ const Value t3272 = c2_9277; const Value t3273 = element(t3272, (truthy(i_9315) ? TX(106) : TX(107))); ({ const Value t3274[] = {f241(a2_9313, x_9273, m3_9275), Value(f242(b_9314, y_9274, m3_9275))}; call(t3273, t3272, t3274, uint32_t(2)); }); });
}
// function 20346
Value w436(const Call& c) { (void)c;     Value R4_10423 = c[0]; 
return ({ const Value t5486 = get(R4_10423, NM(524), SITE(3552)); truthy(t5486) ? t5486 : Value(0.0); });
}
// under3 21617
Value f508(Value c2_10946, Value o_10947, Value x_10948, double y_10949, double m3_10950, double a2_10951, Value dark5_10952, Value time_10953, bool lit7_10954) { Globals& G = *now_; 
if ((!truthy(get(o_10947, NM(604), SITE(4413))) && !truthy(({ const Value t6548 = get(o_10947, NM(605), SITE(4414)); !truthy(t6548) ? t6548 : get(o_10947, NM(72), SITE(4415)); })))) {
return undefined;
}
(void)({ const Value t6549 = c2_10946; invoke(t6549, NM(31), SITE(4416), nullptr, uint32_t(0)); });
(void)({ const Value t6550 = c2_10946; ({ const Value t6551[] = {x_10948, Value(y_10949)}; invoke(t6550, NM(195), SITE(4417), t6551, uint32_t(2)); }); });
(void)({ const Value t6552 = c2_10946; ({ const Value t6553[] = {Value((-a2_10951))}; invoke(t6552, NM(583), SITE(4418), t6553, uint32_t(1)); }); });
(void)({ const Value t6554 = TX(332); set(c2_10946, NM(235), t6554, SITE(4419)); t6554; });

if (truthy(get(o_10947, NM(604), SITE(4420)))) {
{
(void)({ const Value t6555 = TX(101); set(c2_10946, NM(235), t6555, SITE(4421)); t6555; });
Value q2_10963 = ({ const Value t6556[] = {get(o_10947, NM(604), SITE(4422))}; call(G.hexOf_869, undefined, t6556, uint32_t(1)); }); double A3_10964 = (0.1 + (0.62 * num(dark5_10952))); double L3_10965 = (num(get(o_10947, NM(58), SITE(4423))) * m3_10950);
(void)f509(0.0, (0.1 * m3_10950), (L3_10965 * 0.62), (0.85 * m3_10950), q2_10963, A3_10964, c2_10946);
(void)({ const Value t6558 = ({ const Value t6557[] = {q2_10963, Value((0.25 + (0.7 * num(dark5_10952))))}; call(G.rgba_868, undefined, t6557, uint32_t(2)); }); set(c2_10946, NM(25), t6558, SITE(4424)); t6558; });
(void)({ const Value t6559 = c2_10946; ({ const Value t6560[] = {Value(((-L3_10965) * 0.27)), Value(((-0.17) * m3_10950)), Value((L3_10965 * 0.54)), Value(Jmax(1.2, (0.05 * m3_10950)))}; invoke(t6559, NM(44), SITE(4425), t6560, uint32_t(4)); }); });
(void)({ const Value t6561 = TX(332); set(c2_10946, NM(235), t6561, SITE(4426)); t6561; });
}
}
if (truthy(({ const Value t6562 = get(o_10947, NM(605), SITE(4427)); !truthy(t6562) ? t6562 : get(o_10947, NM(72), SITE(4428)); }))) {
{
Value C22_10966 = ({ Value t6563 = G.COLS_867; element(t6563, get(o_10947, NM(72), SITE(4429))); }); double t_10967 = ({ double t6564 = (num(time_10953) * 2.0); (t6564 * G.TAU13_843); }); double s2_10968 = (0.5 + (0.5 * std::sin(num(add(Value(t_10967), ({ const Value t6565 = get(o_10947, NM(49), SITE(4430)); truthy(t6565) ? t6565 : Value(0.0); })))))); double A3_10969 = (0.05 + ((lit7_10954 ? 0.13 : (truthy(get(o_10947, NM(541), SITE(4431))) ? 0.2 : 0.32)) * num(dark5_10952)));
(void)({ double t6566 = (((-num(get(o_10947, NM(139), SITE(4432)))) * 1.2) * m3_10950); f509(t6566, ((-0.2) * m3_10950), (9.0 * m3_10950), (2.6 * m3_10950), element(C22_10966, 0.0), (A3_10969 * (0.35 + (0.65 * s2_10968))), c2_10946); });
(void)({ double t6567 = ((num(get(o_10947, NM(139), SITE(4433))) * 1.2) * m3_10950); f509(t6567, ((-0.2) * m3_10950), (9.0 * m3_10950), (2.6 * m3_10950), element(C22_10966, 1.0), (A3_10969 * (1.0 - (0.65 * s2_10968))), c2_10946); });
}
}
(void)({ const Value t6568 = c2_10946; invoke(t6568, NM(38), SITE(4434), nullptr, uint32_t(0)); });
return undefined;
}
// follow2 23317
Value f526(Value T5_11118, Value o_11119, Value dt_11120) { Globals& G = *now_; 
Value p_11121 = ({ const Value t7013[] = {o_11119}; call(G.partsOf_946, undefined, t7013, uint32_t(1)); }); double y_11122 = (-(num(({ const Value t7014 = get(T5_11118, NM(4), SITE(4786)); ({ const Value t7015[] = {get(o_11119, NM(77), SITE(4787)), get(o_11119, NM(53), SITE(4788)), get(o_11119, NM(139), SITE(4789))}; invoke(t7014, NM(133), SITE(4790), t7015, uint32_t(3)); }); })) - 30.0));
(void)({ Value t7025 = ({ const Value t7017 = o_11119; Value t7016 = get(t7017, NM(638), SITE(4791)); if (!truthy(t7016)) { t7016 = Value(object()); set(t7017, NM(638), t7016, SITE(4792)); } t7016; }); Value t7026 = get(o_11119, NM(77), SITE(4793)); Value t7027 = get(o_11119, NM(139), SITE(4794)); double t7028 = (0.28 * num((truthy(p_11121) ? get(element(p_11121, 0.0), NM(58), SITE(4795)) : get(o_11119, NM(58), SITE(4796))))); Value t7029 = ({ const Value t7018[] = {o_11119}; call(G.two2_806, undefined, t7018, uint32_t(1)); }); Value t7030 = ({ const Value t7022 = ({ Value t7020; t7020 = ({ const Value t7021 = p_11121; if (t7021.none()) goto L7019; element(t7021, 1.0); }); L7019: t7020; }); truthy(t7022) ? t7022 : null; }); f525(t7025, t7026, Value(y_11122), t7027, t7028, dt_11120, 0.0, Value(0.0), t7029, t7030, (truthy(({ const Value t7024[] = {o_11119}; call(G.two2_806, undefined, t7024, uint32_t(1)); })) ? ({ const Value t7023 = get(o_11119, NM(546), SITE(4797)); truthy(t7023) ? t7023 : Value(0.0); }) : null)); });
return get(o_11119, NM(638), SITE(4798));
}
// massif 25781
Value f535(Value K_11174, double n3_11175, Value z_11176, Value row7_11177, double i0_11178, double N8_11179, Value x02_11180, double SP_11181, Value Y_11182, Value bot_11183) { Globals& G = *now_; 
const Value t7122 = K_11174; needObject(t7122); Value c2_11184 = get(t7122, NM(154), SITE(4902)); Value css12_11185 = get(t7122, NM(248), SITE(4903)); Value mixc17_11186 = get(t7122, NM(249), SITE(4904)); Value L3_11187 = get(t7122, NM(186), SITE(4905)); Value world_11188 = get(t7122, NM(144), SITE(4906)); Value M7_11189 = get(get(world_11188, NM(78), SITE(4907)), NM(640), SITE(4908)); Value R4_11190 = get(row7_11177, NM(115), SITE(4909)); double g_11191 = ({ double t7124 = ({ Value t7123 = get(R4_11190, NM(251), SITE(4910)); (num(t7123) * num(get(K_11174, NM(196), SITE(4911)))); }); (t7124 / num(add(z_11176, get(K_11174, NM(300), SITE(4912))))); }); Value sd_11192 = get(world_11188, NM(131), SITE(4913)); Value air_11195 = ({ const Value t7125[] = {Value(({ double t7133 = (num(({ const Value t7126 = K_11174; ({ const Value t7127[] = {Value(({ double t7130 = (num(z_11176) * num(({ const Value t7128 = get(M7_11189, NM(193), SITE(4914)); truthy(t7128) ? t7128 : Value(0.5); }))); (t7130 * (1.0 - (0.55 * num(({ const Value t7129[] = {get(get(K_11174, NM(145), SITE(4915)), NM(40), SITE(4916)), Value(1100.0), Value(2100.0)}; call(G.ease_227, undefined, t7129, uint32_t(3)); }))))); }))}; invoke(t7126, NM(307), SITE(4917), t7127, uint32_t(1)); }); })) * 0.9); (t7133 + ({ double t7132 = (0.08 + (0.1 * num(get(L3_11187, NM(278), SITE(4918))))); (t7132 * num(({ const Value t7131[] = {z_11176, Value(1000.0), Value(20000.0)}; call(G.ease_227, undefined, t7131, uint32_t(3)); }))); })); }))}; call(G.clamp4_224, undefined, t7125, uint32_t(1)); });
Value snow2_11198 = get(K_11174, NM(258), SITE(4919)); double cap4_11199 = Jmin(num(snow2_11198), num(({ const Value t7134 = get(get(world_11188, NM(78), SITE(4920)), NM(644), SITE(4921)); truthy(t7134) ? t7134 : Value(9000000000.0); }))); Value rockc_11200 = (truthy(get(M7_11189, NM(354), SITE(4924))) ? ({ const Value t7135 = M7_11189; ({ const Value t7136[] = {({ const Value t7137[] = {sd_11192, Value(1300.0), Value(std::floor((num(get(K_11174, NM(77), SITE(4922))) / 30000.0)))}; call(G.hash_228, undefined, t7137, uint32_t(3)); })}; invoke(t7135, NM(354), SITE(4923), t7136, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_11201 = ({ const Value t7138[] = {({ const Value t7139[] = {get(L3_11187, NM(78), SITE(4925)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t7140 = (0.22 + (0.16 * num(get(L3_11187, NM(340), SITE(4926))))); (t7140 + (0.62 * num(get(L3_11187, NM(278), SITE(4927))))); }))}; call(mixc17_11186, undefined, t7139, uint32_t(3)); }), get(L3_11187, NM(352), SITE(4928)), Value((num(air_11195) * 0.8))}; call(mixc17_11186, undefined, t7138, uint32_t(3)); }); double low9_11202 = (num(get(get(get(K_11174, NM(336), SITE(4929)), NM(277), SITE(4930)), NM(339), SITE(4931))) / 0.01745); double glow4_11203 = ({ Value t7150 = get(L3_11187, NM(645), SITE(4932)); (num(t7150) * num(({ const Value t7141[] = {Value(0.64), Value(1.0), ({ const Value t7142[] = {Value(std::fabs(({ double t7149 = std::sin((({ Value t7145 = get(get(get(K_11174, NM(336), SITE(4933)), NM(277), SITE(4934)), NM(342), SITE(4935)); (num(t7145) - num(({ const Value t7143 = world_11188; ({ const Value t7144[] = {get(K_11174, NM(77), SITE(4936))}; invoke(t7143, NM(427), SITE(4937), t7144, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t7149, std::cos((({ Value t7148 = get(get(get(K_11174, NM(336), SITE(4938)), NM(277), SITE(4939)), NM(342), SITE(4940)); (num(t7148) - num(({ const Value t7146 = world_11188; ({ const Value t7147[] = {get(K_11174, NM(77), SITE(4941))}; invoke(t7146, NM(427), SITE(4942), t7147, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_227, undefined, t7142, uint32_t(3)); })}; call(G.mix3_225, undefined, t7141, uint32_t(3)); }))); }); double rimG_11204 = (num(get(L3_11187, NM(645), SITE(4943))) - glow4_11203); Value fire4_11205 = get(L3_11187, NM(646), SITE(4944)); Value line8_11206 = ({ const Value t7151[] = {Value((num(get(M7_11189, NM(276), SITE(4945))) - 900.0)), add(get(R4_11190, NM(444), SITE(4946)), Value(250.0)), ({ const Value t7152[] = {Value((-low9_11202)), Value((-4.5)), Value(4.4)}; call(G.ease_227, undefined, t7152, uint32_t(3)); })}; call(G.mix3_225, undefined, t7151, uint32_t(3)); });
(void)f539(c2_11184, Y_11182, N8_11179, bot_11183, x02_11180, SP_11181);
(void)({ const Value t7154 = ({ const Value t7153[] = {f538(rockc_11200, mixc17_11186, L3_11187, air_11195)}; call(css12_11185, undefined, t7153, uint32_t(1)); }); set(c2_11184, NM(25), t7154, SITE(4947)); t7154; });
(void)({ const Value t7155 = c2_11184; invoke(t7155, NM(176), SITE(4948), nullptr, uint32_t(0)); });

if (less(snow2_11198, Value(900.0), 1)) {
{
if (!equal(get(M7_11189, NM(647), SITE(4949)), Value(false))) {
(void)({ Value t7156 = add(get(M7_11189, NM(276), SITE(4950)), Value(420.0)); f541(t7156, 190.0, 1320.0, f538(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc17_11186, L3_11187, air_11195), MISSING, bot_11183, K_11174, c2_11184, N8_11179, i0_11178, sd_11192, n3_11175, Y_11182, SP_11181, css12_11185, g_11191, x02_11180); });
}
(void)({ Value t7158 = add(get(M7_11189, NM(276), SITE(4951)), Value(190.0)); f541(t7158, 170.0, 1350.0, f538(({ const Value t7157 = get(M7_11189, NM(648), SITE(4952)); truthy(t7157) ? t7157 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc17_11186, L3_11187, air_11195), MISSING, bot_11183, K_11174, c2_11184, N8_11179, i0_11178, sd_11192, n3_11175, Y_11182, SP_11181, css12_11185, g_11191, x02_11180); });
}
}
if (less(get(R4_11190, NM(444), SITE(4953)), Value((cap4_11199 - 200.0)), 1)) {
{
(void)({ const Value t7159 = c2_11184; invoke(t7159, NM(174), SITE(4954), nullptr, uint32_t(0)); });
(void)({ const Value t7160 = c2_11184; ({ const Value t7161[] = {f537(0.0, x02_11180, SP_11181), element(Y_11182, 0.0)}; invoke(t7160, NM(181), SITE(4955), t7161, uint32_t(2)); }); });
{ double i_11244 = 1.0;
for (; (i_11244 < N8_11179); (i_11244 = (i_11244 + 1.0))) {
(void)({ const Value t7163 = c2_11184; ({ const Value t7164[] = {f537(i_11244, x02_11180, SP_11181), element(Y_11182, i_11244)}; invoke(t7163, NM(180), SITE(4956), t7164, uint32_t(2)); }); });
} }
bool deep4_11243 = less(snow2_11198, Value(1700.0), 0);
{ double i_11245 = (N8_11179 - 1.0);
for (; (i_11245 >= 0.0); (i_11245 = (i_11245 - 1.0))) {
{
double j_11246 = (i0_11178 + i_11245); double l_11247 = f536(Value(({ double t7168 = (cap4_11199 + (170.0 * num(({ const Value t7166[] = {sd_11192, Value((1380.0 + n3_11175)), Value((j_11246 / 5.1))}; call(G.noise_229, undefined, t7166, uint32_t(3)); })))); (t7168 + ((num(({ const Value t7167[] = {sd_11192, Value((1400.0 + n3_11175)), Value(j_11246)}; call(G.hash_228, undefined, t7167, uint32_t(3)); })) - 0.55) * (deep4_11243 ? 160.0 : 420.0))); })), K_11174, g_11191);
(void)({ const Value t7169 = c2_11184; ({ const Value t7170[] = {f537(i_11245, x02_11180, SP_11181), Value(({ Value t7171 = element(Y_11182, i_11245); Jmax(num(t7171), (deep4_11243 ? l_11247 : Jmin(l_11247, num(add(element(Y_11182, i_11245), Value(30.0)))))); }))}; invoke(t7169, NM(180), SITE(4957), t7170, uint32_t(2)); }); });
}
} }
(void)({ const Value t7172 = c2_11184; invoke(t7172, NM(179), SITE(4958), nullptr, uint32_t(0)); });
(void)({ const Value t7179 = ({ const Value t7173[] = {({ const Value t7174[] = {({ const Value t7175[] = {white2_11201, ({ const Value t7176[] = {({ const Value t7177 = L3_11187; ({ const Value t7178[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t7177, NM(330), SITE(4959), t7178, uint32_t(1)); }); }), get(L3_11187, NM(352), SITE(4960)), air_11195}; call(mixc17_11186, undefined, t7176, uint32_t(3)); }), Value((0.5 * num(get(L3_11187, NM(649), SITE(4961)))))}; call(mixc17_11186, undefined, t7175, uint32_t(3)); }), get(L3_11187, NM(289), SITE(4962)), Value((0.2 * num(get(L3_11187, NM(649), SITE(4963)))))}; call(mixc17_11186, undefined, t7174, uint32_t(3)); }), Value(0.96)}; call(css12_11185, undefined, t7173, uint32_t(2)); }); set(c2_11184, NM(25), t7179, SITE(4964)); t7179; });
(void)({ const Value t7180 = c2_11184; invoke(t7180, NM(176), SITE(4965), nullptr, uint32_t(0)); });
if ((glow4_11203 > 0.002)) {
{
(void)({ const Value t7181 = f540(((0.8 * glow4_11203) * (1.0 - (0.45 * num(air_11195)))), undefined, fire4_11205, line8_11206, c2_11184, css12_11185, K_11174, g_11191); set(c2_11184, NM(25), t7181, SITE(4966)); t7181; });
(void)({ const Value t7182 = c2_11184; invoke(t7182, NM(176), SITE(4967), nullptr, uint32_t(0)); });
}
}
if ((rimG_11204 > 0.01)) {
{
Value q2_11248 = ({ const Value t7183 = c2_11184; ({ const Value t7184[] = {get(get(K_11174, NM(107), SITE(4968)), NM(7), SITE(4969)), Value(0.0), get(K_11174, NM(315), SITE(4970)), Value(0.0)}; invoke(t7183, NM(280), SITE(4971), t7184, uint32_t(4)); }); }); Value col_11249 = ({ const Value t7185[] = {({ const Value t7186 = L3_11187; ({ const Value t7187[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t7186, NM(330), SITE(4972), t7187, uint32_t(1)); }); }), get(L3_11187, NM(352), SITE(4973)), Value((0.25 + (0.5 * num(air_11195))))}; call(mixc17_11186, undefined, t7185, uint32_t(3)); });
{ double i_11250 = 0.0;
for (; (i_11250 <= 8.0); (i_11250 = (i_11250 + 1.0))) {
{
double d2_11251 = (({ double t7192 = ({ Value t7190 = ({ const Value t7189[] = {get(get(K_11174, NM(107), SITE(4974)), NM(7), SITE(4975)), get(K_11174, NM(315), SITE(4976)), Value((i_11250 / 8.0))}; call(G.mix3_225, undefined, t7189, uint32_t(3)); }); (num(t7190) - num(get(K_11174, NM(650), SITE(4977)))); }); (t7192 / ({ Value t7191 = get(K_11174, NM(315), SITE(4978)); (num(t7191) - num(get(get(K_11174, NM(107), SITE(4979)), NM(7), SITE(4980)))); })); }) / 0.26);
(void)({ const Value t7193 = q2_11248; ({ const Value t7194[] = {Value((i_11250 / 8.0)), ({ const Value t7195[] = {col_11249, Value((Jmin(0.62, (1.9 * rimG_11204)) * std::exp(((-d2_11251) * d2_11251))))}; call(css12_11185, undefined, t7195, uint32_t(2)); })}; invoke(t7193, NM(43), SITE(4981), t7194, uint32_t(2)); }); });
}
} }
(void)({ const Value t7196 = q2_11248; set(c2_11184, NM(25), t7196, SITE(4982)); t7196; });
(void)({ const Value t7197 = c2_11184; invoke(t7197, NM(176), SITE(4983), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow4_11203 > 0.002)) {
{
(void)f539(c2_11184, Y_11182, N8_11179, bot_11183, x02_11180, SP_11181);
(void)({ const Value t7198 = f540(((glow4_11203 * 0.27) * (1.0 - (0.5 * num(air_11195)))), undefined, fire4_11205, line8_11206, c2_11184, css12_11185, K_11174, g_11191); set(c2_11184, NM(25), t7198, SITE(4984)); t7198; });
(void)({ const Value t7199 = c2_11184; invoke(t7199, NM(176), SITE(4985), nullptr, uint32_t(0)); });
}
}
double d_11209 = ({ Value t7202 = get(get(get(K_11174, NM(336), SITE(4986)), NM(277), SITE(4987)), NM(342), SITE(4988)); (num(t7202) - (num(({ const Value t7200 = world_11188; ({ const Value t7201[] = {get(K_11174, NM(77), SITE(4989))}; invoke(t7200, NM(427), SITE(4990), t7201, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double side7_11210 = ((std::sin(d_11209) >= 0.0) ? (-1.0) : 1.0); double hard_11211 = ({ double t7204 = ({ double t7203 = (0.22 + ((0.78 * num(get(L3_11187, NM(277), SITE(4991)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_11209)))))); (t7203 * (0.25 + (0.75 * num(get(L3_11187, NM(278), SITE(4992)))))); }); Jmax(t7204, (0.95 * num(get(L3_11187, NM(645), SITE(4993))))); }); Value dark5_11212 = ({ const Value t7205[] = {({ const Value t7206[] = {get(L3_11187, NM(78), SITE(4994)), get(L3_11187, NM(13), SITE(4995)), Value(0.35)}; call(mixc17_11186, undefined, t7206, uint32_t(3)); }), get(L3_11187, NM(352), SITE(4996)), air_11195}; call(mixc17_11186, undefined, t7205, uint32_t(3)); }); Value S110_11213 = Value(array()); Value G17_11214 = get(R4_11190, NM(318), SITE(4997)); double a2_11215 = (std::floor(((i0_11178 * num(get(row7_11177, NM(252), SITE(4998)))) / num(G17_11214))) - 1.0); double b_11216 = (std::ceil((((i0_11178 + N8_11179) * num(get(row7_11177, NM(252), SITE(4999)))) / num(G17_11214))) + 1.0);
(void)({ const Value t7207 = c2_11184; invoke(t7207, NM(174), SITE(5000), nullptr, uint32_t(0)); });
{ double e_11252 = a2_11215;
for (; (e_11252 <= b_11216); (e_11252 = (e_11252 + 1.0))) {
{
Value p_11253 = ({ const Value t7209 = row7_11177; ({ const Value t7210[] = {Value(e_11252)}; invoke(t7209, NM(436), SITE(5001), t7210, uint32_t(1)); }); }); double j_11254 = (Jround(({ Value t7211 = get(p_11253, NM(108), SITE(5002)); (num(t7211) / num(get(row7_11177, NM(252), SITE(5003)))); })) - i0_11178);
if (((j_11254 < 1.0) || (j_11254 > (N8_11179 - 2.0)))) {
{
if (((j_11254 < (-14.0)) || (j_11254 > (N8_11179 + 14.0)))) {
continue;
}
}
}
Value px3_11255 = f537(j_11254, x02_11180, SP_11181); double py2_11256 = ({ Value t7215 = get(K_11174, NM(642), SITE(5004)); (num(t7215) - (({ Value t7214 = ({ const Value t7212 = row7_11177; ({ const Value t7213[] = {Value((i0_11178 + j_11254))}; invoke(t7212, NM(53), SITE(5005), t7213, uint32_t(1)); }); }); (num(t7214) - num(get(K_11174, NM(643), SITE(5006)))); }) * g_11191)); }); double len2_11257 = Jmax(9.0, ({ double t7217 = ((({ Value t7216 = get(p_11253, NM(197), SITE(5007)); (num(t7216) - num(get(R4_11190, NM(203), SITE(5008)))); }) * g_11191) * 0.8); Jmin(t7217, (num(bot_11183) - py2_11256)); })); double w_11258 = (({ Value t7218 = ((side7_11210 < 0.0) ? get(p_11253, NM(198), SITE(5009)) : get(p_11253, NM(152), SITE(5010))); (num(t7218) / num(get(row7_11177, NM(252), SITE(5011)))); }) * SP_11181);
double end_11259 = 1.0;
double reach7_11260 = Jmax(2.0, Jround(((w_11258 * 0.62) / SP_11181)));
(void)({ const Value t7219 = c2_11184; ({ const Value t7220[] = {px3_11255, Value(py2_11256)}; invoke(t7219, NM(181), SITE(5012), t7220, uint32_t(2)); }); });
while (((end_11259 < reach7_11260) && ({ double t7221 = f542((end_11259 + 1.0), K_11174, row7_11177, i0_11178, j_11254, side7_11210, g_11191); (t7221 >= (f542(end_11259, K_11174, row7_11177, i0_11178, j_11254, side7_11210, g_11191) - 1.2)); }))) {
{
(void)({ const Value t7222 = c2_11184; ({ const Value t7223[] = {add(px3_11255, Value(((side7_11210 * end_11259) * SP_11181))), Value(f542(end_11259, K_11174, row7_11177, i0_11178, j_11254, side7_11210, g_11191))}; invoke(t7222, NM(180), SITE(5013), t7223, uint32_t(2)); }); });
(end_11259 = (end_11259 + 1.0));
}
}
(void)({ const Value t7224 = c2_11184; ({ const Value t7225[] = {add(px3_11255, Value(((side7_11210 * end_11259) * SP_11181))), Value(f542(end_11259, K_11174, row7_11177, i0_11178, j_11254, side7_11210, g_11191))}; invoke(t7224, NM(180), SITE(5014), t7225, uint32_t(2)); }); });
(void)({ const Value t7226 = c2_11184; ({ const Value t7227[] = {add(px3_11255, Value((((side7_11210 * end_11259) * SP_11181) * 0.86))), Value((f542(end_11259, K_11174, row7_11177, i0_11178, j_11254, side7_11210, g_11191) + (len2_11257 * 0.34)))}; invoke(t7226, NM(180), SITE(5015), t7227, uint32_t(2)); }); });
double lean5_11262 = (((num(({ const Value t7228[] = {sd_11192, Value((1420.0 + n3_11175)), Value(e_11252)}; call(G.hash_228, undefined, t7228, uint32_t(3)); })) - 0.5) * w_11258) * 0.34);
{ double q2_11264 = 5.0;
for (; (q2_11264 >= 1.0); (q2_11264 = (q2_11264 - 1.0))) {
{
double u_11265 = (q2_11264 / 5.0);
(void)({ const Value t7230 = c2_11184; ({ const Value t7231[] = {add(({ Value t7232 = add(px3_11255, Value((lean5_11262 * u_11265))); add(t7232, Value((((side7_11210 * (truthy(double(i32(q2_11264) & i32(1.0))) ? 0.05 : (-0.03))) * w_11258) * (1.2 - u_11265)))); }), Value((((side7_11210 * w_11258) * 0.1) * u_11265))), Value((py2_11256 + ((len2_11257 * u_11265) * (0.93 + (0.1 * num(({ const Value t7233[] = {sd_11192, Value((1430.0 + q2_11264)), Value(e_11252)}; call(G.hash_228, undefined, t7233, uint32_t(3)); })))))))}; invoke(t7230, NM(180), SITE(5016), t7231, uint32_t(2)); }); });
}
} }
(void)({ const Value t7234 = c2_11184; invoke(t7234, NM(179), SITE(5017), nullptr, uint32_t(0)); });
(void)({ const Value t7235 = S110_11213; ({ const Value t7236[] = {px3_11255, Value(py2_11256), Value(len2_11257), Value(w_11258), Value(lean5_11262), Value(e_11252), Value(f542(2.0, K_11174, row7_11177, i0_11178, j_11254, side7_11210, g_11191))}; invoke(t7235, NM(2), SITE(5018), t7236, uint32_t(7)); }); });
}
} }
(void)({ const Value t7238 = ({ const Value t7237[] = {dark5_11212, Value((0.62 * hard_11211))}; call(css12_11185, undefined, t7237, uint32_t(2)); }); set(c2_11184, NM(25), t7238, SITE(5019)); t7238; });
(void)({ const Value t7239 = c2_11184; invoke(t7239, NM(176), SITE(5020), nullptr, uint32_t(0)); });
if (less(z_11176, Value(20000.0), 0)) {
{
(void)({ const Value t7240 = c2_11184; invoke(t7240, NM(174), SITE(5021), nullptr, uint32_t(0)); });
{ double i_11266 = 0.0;
for (; ({ double t7242 = i_11266; less(Value(t7242), lengthOf(S110_11213, SITE(5022)), 0); }); (void)(i_11266 = (i_11266 + 7.0))) {
{
const Value t7245 = listOf(({ const Value t7243 = S110_11213; ({ const Value t7244[] = {Value(i_11266), Value((i_11266 + 7.0))}; invoke(t7243, NM(226), SITE(5023), t7244, uint32_t(2)); }); })); Value px3_11267 = element(t7245, 0.0); Value py2_11268 = element(t7245, 1.0); Value len2_11269 = element(t7245, 2.0); Value w_11270 = element(t7245, 3.0); Value lean5_11271 = element(t7245, 4.0); Value e_11272 = element(t7245, 5.0);
{ double q2_11273 = 0.0;
for (; (q2_11273 < 5.0); (q2_11273 = (q2_11273 + 1.0))) {
{
Value r_11274 = ({ const Value t7247[] = {sd_11192, Value((1440.0 + q2_11273)), e_11272, Value(n3_11175)}; call(G.hash_228, undefined, t7247, uint32_t(4)); }); double o_11275 = ({ double t7248 = (((q2_11273 - 2.0) * num(w_11270)) * 0.17); (t7248 + (((num(r_11274) - 0.5) * num(w_11270)) * 0.08)); }); double k_11276 = Jround(((num(add(px3_11267, Value(o_11275))) - num(x02_11180)) / SP_11181));
if ((((k_11276 < 1.0) || (k_11276 > (N8_11179 - 2.0))) || !truthy(q2_11273))) {
continue;
}
double Y02_11277 = ({ double t7249 = (Jmax(num(element(Y_11182, k_11276)), num(py2_11268)) + 1.0); (t7249 + (3.0 * num(r_11274))); }); double l_11278 = (num(len2_11269) * (0.22 + (0.3 * num(r_11274)))); double s1_11279 = ((Jsign((o_11275 + 0.01)) * 0.16) * l_11278);
(void)({ const Value t7250 = c2_11184; ({ const Value t7251[] = {add(px3_11267, Value(o_11275)), Value(Y02_11277)}; invoke(t7250, NM(181), SITE(5024), t7251, uint32_t(2)); }); });
(void)({ const Value t7252 = c2_11184; ({ const Value t7253[] = {add(add(add(px3_11267, Value(o_11275)), Value(s1_11279)), Value(((l_11278 * 0.1) * side7_11210))), Value((Y02_11277 + (l_11278 * 0.55)))}; invoke(t7252, NM(180), SITE(5025), t7253, uint32_t(2)); }); });
(void)({ const Value t7254 = c2_11184; ({ const Value t7255[] = {add(add(px3_11267, Value(o_11275)), Value((s1_11279 * 1.6))), Value((Y02_11277 + l_11278))}; invoke(t7254, NM(180), SITE(5026), t7255, uint32_t(2)); }); });
(void)({ const Value t7256 = c2_11184; ({ const Value t7257[] = {add(add(add(px3_11267, Value(o_11275)), Value((s1_11279 * 1.1))), Value(((side7_11210 * l_11278) * 0.3))), Value((Y02_11277 + (l_11278 * 0.62)))}; invoke(t7256, NM(180), SITE(5027), t7257, uint32_t(2)); }); });
(void)({ const Value t7258 = c2_11184; invoke(t7258, NM(179), SITE(5028), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t7260 = ({ const Value t7259[] = {dark5_11212, Value((0.42 * hard_11211))}; call(css12_11185, undefined, t7259, uint32_t(2)); }); set(c2_11184, NM(25), t7260, SITE(5029)); t7260; });
(void)({ const Value t7261 = c2_11184; invoke(t7261, NM(176), SITE(5030), nullptr, uint32_t(0)); });
}
}
if ((less(snow2_11198, Value(2400.0), 0) && less(z_11176, Value(20000.0), 0))) {
{
(void)({ const Value t7262 = c2_11184; invoke(t7262, NM(174), SITE(5031), nullptr, uint32_t(0)); });
{ double i_11280 = 0.0;
for (; ({ double t7264 = i_11280; less(Value(t7264), lengthOf(S110_11213, SITE(5032)), 0); }); (void)(i_11280 = (i_11280 + 7.0))) {
{
const Value t7267 = listOf(({ const Value t7265 = S110_11213; ({ const Value t7266[] = {Value(i_11280), Value((i_11280 + 7.0))}; invoke(t7265, NM(226), SITE(5033), t7266, uint32_t(2)); }); })); Value px3_11281 = element(t7267, 0.0); Value py2_11282 = element(t7267, 1.0); Value len2_11283 = element(t7267, 2.0); Value w_11284 = element(t7267, 3.0); Value e_11285 = element(t7267, 5.0);
{ double q2_11286 = 0.0;
for (; (q2_11286 < 7.0); (q2_11286 = (q2_11286 + 1.0))) {
{
Value r_11287 = ({ const Value t7269[] = {sd_11192, Value((1460.0 + q2_11286)), e_11285, Value(n3_11175)}; call(G.hash_228, undefined, t7269, uint32_t(4)); }); double o_11288 = ({ double t7270 = ((((num(r_11287) - 0.42) * num(w_11284)) * 0.5) * side7_11210); (t7270 + (((q2_11286 - 3.0) * num(w_11284)) * 0.1)); }); double k_11289 = Jround(((num(add(px3_11281, Value(o_11288))) - num(x02_11180)) / SP_11181));
if (((k_11289 < 1.0) || (k_11289 > (N8_11179 - 2.0)))) {
continue;
}
Value h22_11290 = ({ const Value t7271[] = {sd_11192, Value((1470.0 + q2_11286)), e_11285, Value(n3_11175)}; call(G.hash_228, undefined, t7271, uint32_t(4)); }); double Y02_11291 = ({ double t7272 = Jmax(num(element(Y_11182, k_11289)), num(py2_11282)); (t7272 + (num(len2_11283) * (0.05 + (0.3 * num(h22_11290))))); }); double l_11292 = (num(len2_11283) * (0.16 + (0.26 * num(r_11287)))); double a3_11293 = (Jsign((o_11288 + 0.01)) * (0.25 + (0.5 * num(h22_11290)))); double b2_11294 = (0.8 + (1.5 * num(({ const Value t7273[] = {sd_11192, Value((1475.0 + q2_11286)), e_11285, Value(n3_11175)}; call(G.hash_228, undefined, t7273, uint32_t(4)); })))); Value x_11295 = add(px3_11281, Value(o_11288));
(void)({ const Value t7274 = c2_11184; ({ const Value t7275[] = {x_11295, Value(Y02_11291)}; invoke(t7274, NM(181), SITE(5034), t7275, uint32_t(2)); }); });
(void)({ const Value t7276 = c2_11184; ({ const Value t7277[] = {add(add(x_11295, Value(((a3_11293 * l_11292) * 0.45))), Value(b2_11294)), Value((Y02_11291 + (l_11292 * 0.4)))}; invoke(t7276, NM(180), SITE(5035), t7277, uint32_t(2)); }); });
(void)({ const Value t7278 = c2_11184; ({ const Value t7279[] = {add(add(x_11295, Value(((a3_11293 * l_11292) * 0.5))), Value((b2_11294 * 0.3))), Value((Y02_11291 + (l_11292 * 0.62)))}; invoke(t7278, NM(180), SITE(5036), t7279, uint32_t(2)); }); });
(void)({ const Value t7280 = c2_11184; ({ const Value t7281[] = {add(add(x_11295, Value(((a3_11293 * l_11292) * 0.95))), Value((b2_11294 * 0.6))), Value((Y02_11291 + l_11292))}; invoke(t7280, NM(180), SITE(5037), t7281, uint32_t(2)); }); });
(void)({ const Value t7282 = c2_11184; ({ const Value t7283[] = {Value((num(add(x_11295, Value(((a3_11293 * l_11292) * 0.42)))) - (b2_11294 * 0.5))), Value((Y02_11291 + (l_11292 * 0.72)))}; invoke(t7282, NM(180), SITE(5038), t7283, uint32_t(2)); }); });
(void)({ const Value t7284 = c2_11184; ({ const Value t7285[] = {Value((num(add(x_11295, Value(((a3_11293 * l_11292) * 0.2)))) - (b2_11294 * 0.4))), Value((Y02_11291 + (l_11292 * 0.35)))}; invoke(t7284, NM(180), SITE(5039), t7285, uint32_t(2)); }); });
(void)({ const Value t7286 = c2_11184; invoke(t7286, NM(179), SITE(5040), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t7288 = ({ const Value t7287[] = {f538(rockc_11200, mixc17_11186, L3_11187, air_11195), Value(0.8)}; call(css12_11185, undefined, t7287, uint32_t(2)); }); set(c2_11184, NM(25), t7288, SITE(5041)); t7288; });
(void)({ const Value t7289 = c2_11184; invoke(t7289, NM(176), SITE(5042), nullptr, uint32_t(0)); });
}
}
if (less(z_11176, Value(12000.0), 0)) {
{
Value w_11296 = ({ const Value t7290 = get(M7_11189, NM(651), SITE(5043)); truthy(t7290) ? t7290 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t7292 = get(M7_11189, NM(276), SITE(5044)); f541(t7292, 150.0, 1500.0, f538((less(snow2_11198, Value(1500.0), 0) ? ({ const Value t7291[] = {w_11296, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc17_11186, undefined, t7291, uint32_t(3)); }) : w_11296), mixc17_11186, L3_11187, air_11195), 0.42, bot_11183, K_11174, c2_11184, N8_11179, i0_11178, sd_11192, n3_11175, Y_11182, SP_11181, css12_11185, g_11191, x02_11180); });
}
}
(void)({ const Value t7293 = c2_11184; invoke(t7293, NM(174), SITE(5045), nullptr, uint32_t(0)); });
(void)({ const Value t7294 = c2_11184; ({ const Value t7295[] = {f537(0.0, x02_11180, SP_11181), element(Y_11182, 0.0)}; invoke(t7294, NM(181), SITE(5046), t7295, uint32_t(2)); }); });
{ double i_11297 = 1.0;
for (; (i_11297 < N8_11179); (i_11297 = (i_11297 + 1.0))) {
(void)({ const Value t7297 = c2_11184; ({ const Value t7298[] = {f537(i_11297, x02_11180, SP_11181), element(Y_11182, i_11297)}; invoke(t7297, NM(180), SITE(5047), t7298, uint32_t(2)); }); });
} }
(void)({ const Value t7301 = ({ const Value t7299[] = {({ const Value t7300[] = {get(K_11174, NM(48), SITE(5048)), get(L3_11187, NM(352), SITE(5049)), Value(Jmin(0.9, num(add(air_11195, Value(0.08)))))}; call(mixc17_11186, undefined, t7300, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L3_11187, NM(218), SITE(5050))))))}; call(css12_11185, undefined, t7299, uint32_t(2)); }); set(c2_11184, NM(173), t7301, SITE(5051)); t7301; });
(void)({ const double t7302 = 0.8; set(c2_11184, NM(177), Value(t7302), SITE(5052)); t7302; });
(void)({ const Value t7303 = c2_11184; invoke(t7303, NM(178), SITE(5053), nullptr, uint32_t(0)); });
if (((rimG_11204 > 0.01) && less(get(R4_11190, NM(444), SITE(5054)), Value((cap4_11199 - 200.0)), 1))) {
{
Value q2_11298 = ({ const Value t7304 = c2_11184; ({ const Value t7305[] = {get(get(K_11174, NM(107), SITE(5055)), NM(7), SITE(5056)), Value(0.0), get(K_11174, NM(315), SITE(5057)), Value(0.0)}; invoke(t7304, NM(280), SITE(5058), t7305, uint32_t(4)); }); });
{ double i_11299 = 0.0;
for (; (i_11299 <= 6.0); (i_11299 = (i_11299 + 1.0))) {
{
double d2_11300 = (({ double t7310 = ({ Value t7308 = ({ const Value t7307[] = {get(get(K_11174, NM(107), SITE(5059)), NM(7), SITE(5060)), get(K_11174, NM(315), SITE(5061)), Value((i_11299 / 6.0))}; call(G.mix3_225, undefined, t7307, uint32_t(3)); }); (num(t7308) - num(get(K_11174, NM(650), SITE(5062)))); }); (t7310 / ({ Value t7309 = get(K_11174, NM(315), SITE(5063)); (num(t7309) - num(get(get(K_11174, NM(107), SITE(5064)), NM(7), SITE(5065)))); })); }) / 0.38);
(void)({ const Value t7311 = q2_11298; ({ const Value t7312[] = {Value((i_11299 / 6.0)), ({ const Value t7313[] = {({ const Value t7314[] = {fire4_11205, get(L3_11187, NM(246), SITE(5066)), Value(0.6)}; call(mixc17_11186, undefined, t7314, uint32_t(3)); }), Value((((2.0 * rimG_11204) * (1.0 - (0.4 * num(air_11195)))) * (0.12 + (0.88 * std::exp(((-d2_11300) * d2_11300))))))}; call(css12_11185, undefined, t7313, uint32_t(2)); })}; invoke(t7311, NM(43), SITE(5067), t7312, uint32_t(2)); }); });
}
} }
(void)({ const Value t7315 = q2_11298; set(c2_11184, NM(173), t7315, SITE(5068)); t7315; });
(void)({ const double t7316 = 1.2; set(c2_11184, NM(177), Value(t7316), SITE(5069)); t7316; });
(void)({ const Value t7317 = c2_11184; invoke(t7317, NM(178), SITE(5070), nullptr, uint32_t(0)); });
}
}
{
double y02_11301 = Jmin(num(bot_11183), ({ double t7318 = f536(Value((num(get(M7_11189, NM(276), SITE(5071))) - 300.0)), K_11174, g_11191); Jmax(t7318, (num(get(K_11174, NM(642), SITE(5072))) - 14.0)); })); double y12_11302 = Jmax((y02_11301 + 10.0), num(add(get(K_11174, NM(642), SITE(5073)), Value(6.0)))); Value q2_11303 = ({ const Value t7319 = c2_11184; ({ const Value t7320[] = {Value(0.0), Value(y02_11301), Value(0.0), Value(y12_11302)}; invoke(t7319, NM(280), SITE(5074), t7320, uint32_t(4)); }); }); double a3_11304 = ({ Value t7323 = ({ const Value t7321[] = {Value(({ double t7322 = (0.1 + (0.5 * num(air_11195))); (t7322 + (0.4 * num(get(get(K_11174, NM(145), SITE(5075)), NM(382), SITE(5076))))); }))}; call(G.clamp4_224, undefined, t7321, uint32_t(1)); }); (num(t7323) * (less(z_11176, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t7324 = q2_11303; ({ const Value t7325[] = {Value(0.0), ({ const Value t7326[] = {get(L3_11187, NM(352), SITE(5077)), Value(0.0)}; call(css12_11185, undefined, t7326, uint32_t(2)); })}; invoke(t7324, NM(43), SITE(5078), t7325, uint32_t(2)); }); });
(void)({ const Value t7327 = q2_11303; ({ const Value t7328[] = {Value(1.0), ({ const Value t7329[] = {get(L3_11187, NM(352), SITE(5079)), Value(a3_11304)}; call(css12_11185, undefined, t7329, uint32_t(2)); })}; invoke(t7327, NM(43), SITE(5080), t7328, uint32_t(2)); }); });
(void)f539(c2_11184, Y_11182, N8_11179, bot_11183, x02_11180, SP_11181);
(void)({ const Value t7330 = q2_11303; set(c2_11184, NM(25), t7330, SITE(5081)); t7330; });
(void)({ const Value t7331 = c2_11184; invoke(t7331, NM(176), SITE(5082), nullptr, uint32_t(0)); });
}
double day17_11217 = std::floor(num(({ Value t7332 = get(world_11188, NM(366), SITE(5083)); add(t7332, Value((num(get(get(K_11174, NM(146), SITE(5084)), NM(147), SITE(5085))) / 24.0))); }))); bool calm2_11218 = (({ Value t7334 = ({ const Value t7333[] = {sd_11192, Value(1520.0), Value(day17_11217)}; call(G.hash_228, undefined, t7333, uint32_t(3)); }); less(t7334, Value((less(snow2_11198, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K_11174, NM(145), SITE(5086)), NM(201), SITE(5087)), Value(0.55), 0));
if (((calm2_11218 && less(get(get(K_11174, NM(145), SITE(5088)), NM(40), SITE(5089)), Value(1500.0), 1)) && less(z_11176, Value(20000.0), 0))) {
{
double l_11305 = f536(Value(1180.0), K_11174, g_11191); Value f3_11306 = ({ const Value t7335[] = {get(get(K_11174, NM(145), SITE(5090)), NM(40), SITE(5091)), Value(1500.0), Value(1720.0)}; call(G.ease_227, undefined, t7335, uint32_t(3)); });
if (less(Value(l_11305), bot_11183, 0)) {
{
(void)({ const Value t7336 = c2_11184; invoke(t7336, NM(174), SITE(5092), nullptr, uint32_t(0)); });
(void)({ const Value t7337 = c2_11184; ({ const Value t7338[] = {f537(0.0, x02_11180, SP_11181), bot_11183}; invoke(t7337, NM(181), SITE(5093), t7338, uint32_t(2)); }); });
{ double i_11307 = 0.0;
for (; (i_11307 < N8_11179); (i_11307 = (i_11307 + 1.0))) {
{
double j_11308 = (i0_11178 + i_11307);
(void)({ const Value t7340 = c2_11184; ({ const Value t7341[] = {f537(i_11307, x02_11180, SP_11181), Value(({ double t7344 = (l_11305 - (1.6 * num(({ const Value t7342[] = {sd_11192, Value((1530.0 + n3_11175)), Value((j_11308 / 3.7))}; call(G.noise_229, undefined, t7342, uint32_t(3)); })))); (t7344 - (2.4 * num(({ const Value t7343[] = {sd_11192, Value((1534.0 + n3_11175)), Value((j_11308 / 13.0))}; call(G.noise_229, undefined, t7343, uint32_t(3)); })))); }))}; invoke(t7340, NM(180), SITE(5094), t7341, uint32_t(2)); }); });
}
} }
(void)({ const Value t7345 = c2_11184; ({ const Value t7346[] = {f537((N8_11179 - 1.0), x02_11180, SP_11181), bot_11183}; invoke(t7345, NM(180), SITE(5095), t7346, uint32_t(2)); }); });
(void)({ const Value t7347 = c2_11184; invoke(t7347, NM(179), SITE(5096), nullptr, uint32_t(0)); });
(void)({ const Value t7351 = ({ const Value t7348[] = {({ const Value t7349[] = {get(L3_11187, NM(352), SITE(5097)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t7350 = (0.18 + (0.5 * num(get(L3_11187, NM(278), SITE(5098))))); (t7350 + (0.1 * num(get(L3_11187, NM(340), SITE(5099))))); }))}; call(mixc17_11186, undefined, t7349, uint32_t(3)); }), Value((0.8 * num(f3_11306)))}; call(css12_11185, undefined, t7348, uint32_t(2)); }); set(c2_11184, NM(25), t7351, SITE(5100)); t7351; });
(void)({ const Value t7352 = c2_11184; invoke(t7352, NM(176), SITE(5101), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L3_11187, NM(367), SITE(5102)), Value(1.0), 0) && less(z_11176, Value(12000.0), 0))) {
{
{ double e_11309 = a2_11215;
for (; (e_11309 <= b_11216); (e_11309 = (e_11309 + 1.0))) {
if (less(({ const Value t7354[] = {sd_11192, Value((1540.0 + n3_11175)), Value(e_11309)}; call(G.hash_228, undefined, t7354, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_11310 = (std::floor(({ double t7358 = ({ double t7356 = (num(({ const Value t7355[] = {sd_11192, Value((1541.0 + n3_11175)), Value(e_11309)}; call(G.hash_228, undefined, t7355, uint32_t(3)); })) * num(G17_11214)); (t7356 / num(get(row7_11177, NM(252), SITE(5103)))); }); (t7358 + ({ double t7357 = (e_11309 * num(G17_11214)); (t7357 / num(get(row7_11177, NM(252), SITE(5104)))); })); })) - i0_11178);
if (((j_11310 < 1.0) || (j_11310 > (N8_11179 - 2.0)))) {
continue;
}
Value q2_11311 = ({ Value t7360 = add(element(Y_11182, j_11310), Value(4.0)); add(t7360, Value((9.0 * num(({ const Value t7359[] = {sd_11192, Value((1542.0 + n3_11175)), Value(e_11309)}; call(G.hash_228, undefined, t7359, uint32_t(3)); }))))); });
if (less(q2_11311, add(get(K_11174, NM(642), SITE(5105)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t7365 = ({ const Value t7361[] = {get(K_11174, NM(652), SITE(5106)), Value((0.8 * num(({ const Value t7362 = L3_11187; ({ const Value t7363[] = {({ const Value t7364[] = {sd_11192, Value((1545.0 + n3_11175)), Value(e_11309)}; call(G.hash_228, undefined, t7364, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t7362, NM(126), SITE(5107), t7363, uint32_t(4)); }); }))))}; call(css12_11185, undefined, t7361, uint32_t(2)); }); set(c2_11184, NM(25), t7365, SITE(5108)); t7365; });
(void)({ const Value t7366 = c2_11184; ({ const Value t7367[] = {f537(j_11310, x02_11180, SP_11181), q2_11311, Value(1.3), Value(1.3)}; invoke(t7366, NM(44), SITE(5109), t7367, uint32_t(4)); }); });
if ((less(snow2_11198, Value(1500.0), 0) && less(({ const Value t7368[] = {sd_11192, Value(1543.0), Value(e_11309), Value(n3_11175)}; call(G.hash_228, undefined, t7368, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_11312 = Jmod(num(({ double t7370 = (num(get(K_11174, NM(148), SITE(5110))) * 0.012); add(Value(t7370), ({ const Value t7369[] = {sd_11192, Value(1544.0), Value(e_11309)}; call(G.hash_228, undefined, t7369, uint32_t(3)); })); })), 1.0); double v_11313 = ((u_11312 < 0.5) ? (u_11312 * 2.0) : (2.0 - (u_11312 * 2.0)));
(void)({ const Value t7372 = ({ const Value t7371[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L3_11187, NM(341), SITE(5111)))))}; call(css12_11185, undefined, t7371, uint32_t(2)); }); set(c2_11184, NM(25), t7372, SITE(5112)); t7372; });
(void)({ const Value t7373 = c2_11184; ({ const Value t7374[] = {add(add(f537(j_11310, x02_11180, SP_11181), Value(12.0)), Value((16.0 * v_11313))), Value((num(add(q2_11311, Value(8.0))) - (9.0 * v_11313))), Value(1.8), Value(1.3)}; invoke(t7373, NM(44), SITE(5113), t7374, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// beer 26863
Value w591(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3];   
(void)({ double t8265 = (num(x_11550) - 0.035); double t8266 = (num(y_11551) - 0.04); f579(Value(t8265), Value(t8266), 0.08, 0.13, ({ const Value t8264[] = {TX(391)}; call(tint4_11542, undefined, t8264, uint32_t(1)); }), undefined, area5_11545); });
(void)({ double t8268 = (num(x_11550) - 0.035); Value t8269 = add(y_11551, Value(0.09)); f579(Value(t8268), t8269, 0.08, 0.035, ({ const Value t8267[] = {TX(392)}; call(tint4_11542, undefined, t8267, uint32_t(1)); }), Value(false), area5_11545); });
return undefined;
}
// function 28624
Value w718(const Call& c) { (void)c;   const Value o_11996 = c.fn->held_()[0];  Value v_12081 = c[0]; 
return (truthy(get(o_11996, NM(306), SITE(7047))) ? ({ const Value t10643 = o_11996; ({ const Value t10644[] = {v_12081}; invoke(t10643, NM(306), SITE(7046), t10644, uint32_t(1)); }); }) : v_12081);
}
// function 32913
Value w929(const Call& c) { (void)c;   const Value a2_13468 = c.fn->held_()[0]; const Value b_13469 = c.fn->held_()[1];  Value y_13474 = c[0]; 
return listed({listed({a2_13468, y_13474}), listed({b_13469, y_13474})});
}
// function 32951
Value w933(const Call& c) { (void)c;     Value v_13496 = c[0]; 
return Value((num(v_13496) * 0.8));
}
// function 33260
Value w944(const Call& c) { (void)c;   const Value S37_13551 = c.fn->held_()[0];  Value a2_13557 = c[0]; Value i_13558 = c[1]; 
return ({ const Value t14761 = a2_13557; ({ const Value t14762[] = {Value(({ Value t14763 = add(get(S37_13551, NM(7), SITE(9489)), Value(2.4)); (num(t14763) - (num(i_13558) * 1.5)); })), get(a2_13557, NM(133), SITE(9490)), made(SHAPE(207), {Value(0.95)})}; invoke(t14761, NM(945), SITE(9491), t14762, uint32_t(3)); }); });
}
// function 33422
static Sleeper g968(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13614 = c[0]; 
Value v_13615 = (co_await Each{({ const Value t15086 = S37_13614; ({ const Value t15087[] = {made(SHAPE(219), {TX(988), TX(1002), Value((num(({ const Value t15088 = get(get(S37_13614, NM(956), SITE(9705)), NM(886), SITE(9706)); !t15088.none() ? t15088 : Value(0.0); })) - 5.0)), TX(1003), TX(1004)})}; invoke(t15086, NM(957), SITE(9707), t15087, uint32_t(1)); }); })});
if (!truthy(v_13615)) {
co_return undefined;
}
(void)({ const Value t15089 = S37_13614; ({ const Value t15090[] = {TX(1005), Value((-14.0)), v_13615}; invoke(t15089, NM(930), SITE(9708), t15090, uint32_t(3)); }); });
Value l_13616 = ({ const Value t15091[] = {S37_13614, listed({TX(1000), TX(765), TX(1000), TX(943)}), ({ const Value t15092 = S37_13614; ({ const Value t15093[] = {Value(3.0), Value(4.0)}; invoke(t15092, NM(946), SITE(9709), t15093, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group_1287, undefined, t15091, uint32_t(5)); });
(void)(co_await Each{({ const Value t15094 = S37_13614; ({ Arr* t15095 = array(1); spread(t15095, ({ const Value t15096 = l_13616; ({ const Value t15097[] = {Value(function(w969, "", 2, {v_13615, S37_13614}, 2))}; invoke(t15096, NM(16), SITE(9710), t15097, uint32_t(1)); }); })); const Value t15095r = invoke(t15094, NM(285), SITE(9711), t15095->a, uint32_t(t15095->n)); keep(t15095); t15095r; }); })});
(void)({ const Value t15098 = l_13616; ({ const Value t15099[] = {Value(function(w970, "", 1, {}, 2))}; invoke(t15098, NM(21), SITE(9712), t15099, uint32_t(1)); }); });
for (Walk t15100(l_13616); t15100.next();) { Value a2_13620 = t15100.now();
{
(void)(co_await Each{({ const Value t15101 = a2_13620; ({ const Value t15102[] = {({ const Value t15103 = S37_13614; ({ const Value t15104[] = {TX(1006), TX(511), TX(64)}; invoke(t15103, NM(946), SITE(9713), t15104, uint32_t(3)); }); }), ({ const Value t15105 = S37_13614; ({ const Value t15106[] = {Value(2.0), Value(3.0)}; invoke(t15105, NM(140), SITE(9714), t15106, uint32_t(2)); }); })}; invoke(t15101, NM(949), SITE(9715), t15102, uint32_t(2)); }); })});
(void)({ const Value t15107 = S37_13614; ({ const Value t15108[] = {TX(1007), Value((-24.0)), a2_13620}; invoke(t15107, NM(930), SITE(9716), t15108, uint32_t(3)); }); });
(void)({ const Value t15109 = TX(587); set(a2_13620, NM(57), t15109, SITE(9717)); t15109; });
(void)({ const Value t15112 = ({ const Value t15110 = S37_13614; ({ const Value t15111[] = {TX(394), TX(1008), TX(1009), TX(1010)}; invoke(t15110, NM(946), SITE(9718), t15111, uint32_t(4)); }); }); set(a2_13620, NM(165), t15112, SITE(9719)); t15112; });
(void)({ const Value t15113 = S37_13614; ({ const Value t15114[] = {({ const Value t15115 = Value(function(w971, "", 0, {a2_13620, S37_13614}, 0)); call(t15115, undefined, nullptr, uint32_t(0)); })}; invoke(t15113, NM(332), SITE(9720), t15114, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t15116 = S37_13614; ({ const Value t15117[] = {Value(function(w972, "", 0, {S37_13614}, 2)), Value(40.0)}; invoke(t15116, NM(962), SITE(9721), t15117, uint32_t(2)); }); })});
(void)({ const Value t15118 = v_13615; invoke(t15118, NM(959), SITE(9722), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15119 = S37_13614; ({ const Value t15120[] = {Value(1.0)}; invoke(t15119, NM(881), SITE(9723), t15120, uint32_t(1)); }); })});
(void)({ const Value t15121 = v_13615; invoke(t15121, NM(960), SITE(9724), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w968(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g968(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33466
Value w981(const Call& c) { (void)c;     Value S38_13634 = c[0]; 
return ({ Obj* t15209 = object(4); copyInto(t15209, ({ const Value t15210 = S38_13634; ({ const Value t15211[] = {({ const Value t15212 = S38_13634; ({ const Value t15213[] = {TX(715), TX(943)}; invoke(t15212, NM(946), SITE(9780), t15213, uint32_t(2)); }); })}; invoke(t15210, NM(936), SITE(9781), t15211, uint32_t(1)); }); })); t15209->put(NM(163), ({ const Value t15214 = S38_13634; ({ const Value t15215[] = {TX(472), TX(1017)}; invoke(t15214, NM(946), SITE(9782), t15215, uint32_t(2)); }); })); t15209->put(NM(98), Value(4.0)); t15209->put(NM(99), ({ const Value t15216 = S38_13634; ({ const Value t15217[] = {TX(884), TX(472)}; invoke(t15216, NM(946), SITE(9783), t15217, uint32_t(2)); }); })); Value{t15209}; });
}
// function 33475
static Sleeper g987(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13641 = c[0]; 
Value a2_13642 = ({ const Value t15231 = S37_13641; ({ const Value t15232[] = {({ Obj* t15233 = object(7); copyInto(t15233, ({ const Value t15234 = S37_13641; ({ const Value t15235[] = {TX(39)}; invoke(t15234, NM(936), SITE(9792), t15235, uint32_t(1)); }); })); t15233->put(NM(98), Value(2.0)); t15233->put(NM(99), TX(1020)); t15233->put(NM(683), TX(360)); t15233->put(NM(88), Value(1.0)); t15233->put(NM(159), Value(2.0)); t15233->put(NM(57), ({ 0.0; undefined; })); Value{t15233}; }), TX(12)}; invoke(t15231, NM(947), SITE(9793), t15232, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15236 = a2_13642; ({ const Value t15237[] = {Value((num(get(S37_13641, NM(7), SITE(9794))) - 1.5)), get(S37_13641, NM(133), SITE(9795))}; invoke(t15236, NM(945), SITE(9796), t15237, uint32_t(2)); }); })});
(void)({ const double t15238 = 1.0; set(a2_13642, NM(139), Value(t15238), SITE(9797)); t15238; });
(void)({ const Value t15240 = ({ const Value t15239 = TX(806); set(a2_13642, NM(138), t15239, SITE(9798)); t15239; }); set(a2_13642, NM(476), t15240, SITE(9799)); t15240; });
Value h4_13643 = ({ const Value t15241 = S37_13641; ({ const Value t15242[] = {TX(358), Value((num(get(S37_13641, NM(7), SITE(9800))) - 0.9)), get(S37_13641, NM(133), SITE(9801))}; invoke(t15241, NM(954), SITE(9802), t15242, uint32_t(3)); }); });
{ double i_13644 = 0.0;
for (; (i_13644 < 3.0); (i_13644 = (i_13644 + 1.0))) {
{
(void)({ const Value t15244 = S37_13641; ({ const Value t15245[] = {TX(778), Value((-10.0)), a2_13642}; invoke(t15244, NM(930), SITE(9803), t15245, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15246 = S37_13641; ({ const Value t15247[] = {({ const Value t15248 = S37_13641; ({ const Value t15249[] = {Value(9.0), Value(13.0)}; invoke(t15248, NM(140), SITE(9804), t15249, uint32_t(2)); }); })}; invoke(t15246, NM(881), SITE(9805), t15247, uint32_t(1)); }); })});
}
} }
(void)({ const bool t15250 = true; set(h4_13643, NM(955), Value(t15250), SITE(9806)); t15250; });
(void)({ const double t15251 = 0.0; set(a2_13642, NM(476), Value(t15251), SITE(9807)); t15251; });
(void)({ const Value t15252 = S37_13641; ({ const Value t15253[] = {TX(1021), Value((-18.0)), a2_13642}; invoke(t15252, NM(930), SITE(9808), t15253, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15254 = a2_13642; ({ const Value t15255[] = {TX(965), Value(2.4)}; invoke(t15254, NM(949), SITE(9809), t15255, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15256 = a2_13642; ({ const Value t15257[] = {Value((-1.0))}; invoke(t15256, NM(951), SITE(9810), t15257, uint32_t(1)); }); })});
co_return undefined;
}
Value w987(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g987(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33835
static Sleeper g1041(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13757 = c[0]; 
Value kind3_13758 = (equal(get(get(S37_13757, NM(966), SITE(10305)), NM(78), SITE(10306)), TX(33)) ? TX(1075) : (equal(get(get(S37_13757, NM(966), SITE(10303)), NM(78), SITE(10304)), TX(34)) ? TX(1076) : TX(1077))); Value t_13759 = ({ const Value t15975 = S37_13757; ({ const Value t15976[] = {kind3_13758, null, made(SHAPE(224), {Value((num(get(S37_13757, NM(7), SITE(10307))) - 1.2)), get(S37_13757, NM(133), SITE(10308))})}; invoke(t15975, NM(948), SITE(10309), t15976, uint32_t(3)); }); });
(void)({ const double t15977 = 1.0; set(t_13759, NM(139), Value(t15977), SITE(10310)); t15977; });
(void)({ const bool t15978 = true; set(t_13759, NM(488), Value(t15978), SITE(10311)); t15978; });
Value go4_13760 = ({ const Value t15979 = S37_13757; ({ const Value t15980[] = {({ const Value t15981 = t_13759; ({ const Value t15982[] = {add(get(S37_13757, NM(7), SITE(10312)), Value(0.6)), get(S37_13757, NM(133), SITE(10313)), made(SHAPE(207), {Value(0.1)})}; invoke(t15981, NM(945), SITE(10314), t15982, uint32_t(3)); }); })}; invoke(t15979, NM(332), SITE(10315), t15980, uint32_t(1)); }); });
Value a2_13761 = ({ const Value t15983 = S37_13757; ({ const Value t15984[] = {TX(727), TX(9)}; invoke(t15983, NM(947), SITE(10316), t15984, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15985 = a2_13761; ({ const Value t15986[] = {add(get(S37_13757, NM(7), SITE(10317)), Value(1.9)), get(S37_13757, NM(133), SITE(10318))}; invoke(t15985, NM(945), SITE(10319), t15986, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15987 = a2_13761; ({ const Value t15988[] = {TX(511), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t15987, NM(949), SITE(10320), t15988, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15989 = a2_13761; ({ const Value t15990[] = {add(get(t_13759, NM(7), SITE(10321)), Value(0.6)), get(S37_13757, NM(133), SITE(10322))}; invoke(t15989, NM(945), SITE(10323), t15990, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15991 = a2_13761; ({ const Value t15992[] = {TX(834), Value(3.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t15991, NM(949), SITE(10324), t15992, uint32_t(3)); }); })});
(void)({ const bool t15993 = true; set(go4_13760, NM(885), Value(t15993), SITE(10325)); t15993; });
(void)({ const Value t15994 = get(go4_13760, NM(969), SITE(10326)); invoke(t15994, NM(970), SITE(10327), nullptr, uint32_t(0)); });
(void)({ const Value t15995 = t_13759; invoke(t15995, NM(541), SITE(10328), nullptr, uint32_t(0)); });
(void)({ const double t15996 = 0.75; set(t_13759, NM(665), Value(t15996), SITE(10329)); t15996; });
(void)({ const double t15997 = (num(get(a2_13761, NM(7), SITE(10330))) - 0.3); set(t_13759, NM(7), Value(t15997), SITE(10331)); t15997; });
(void)({ const Value t15999 = ({ const Value t15998 = TX(976); set(a2_13761, NM(476), t15998, SITE(10332)); t15998; }); set(a2_13761, NM(138), t15999, SITE(10333)); t15999; });
Value carry_13762 = ({ const Value t16000 = S37_13757; ({ const Value t16001[] = {({ const Value t16002 = Value(function(w1042, "", 0, {t_13759, a2_13761}, 0)); call(t16002, undefined, nullptr, uint32_t(0)); })}; invoke(t16000, NM(332), SITE(10334), t16001, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16003 = a2_13761; ({ const Value t16004[] = {add(get(S37_13757, NM(7), SITE(10335)), Value(3.2)), get(S37_13757, NM(133), SITE(10336)), made(SHAPE(229), {Value(0.8), Value(true)})}; invoke(t16003, NM(945), SITE(10337), t16004, uint32_t(3)); }); })});
(void)({ const double t16005 = 0.0; set(a2_13761, NM(476), Value(t16005), SITE(10338)); t16005; });
(void)({ const double t16006 = 0.0; set(t_13759, NM(665), Value(t16006), SITE(10339)); t16006; });
(void)({ carry_13762; undefined; });
(void)(co_await Each{({ const Value t16007 = a2_13761; ({ const Value t16008[] = {TX(834), Value(1.5)}; invoke(t16007, NM(949), SITE(10340), t16008, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16009 = a2_13761; ({ const Value t16010[] = {TX(1015), Value(2.0)}; invoke(t16009, NM(949), SITE(10341), t16010, uint32_t(2)); }); })});
(void)({ const Value t16011 = S37_13757; ({ const Value t16012[] = {({ const Value t16013 = a2_13761; ({ const Value t16014[] = {Value((-1.0))}; invoke(t16013, NM(951), SITE(10342), t16014, uint32_t(1)); }); })}; invoke(t16011, NM(332), SITE(10343), t16012, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16015 = t_13759; ({ const Value t16016[] = {add(element(get(S37_13757, NM(337), SITE(10344)), 1.0), Value(1.0)), get(S37_13757, NM(133), SITE(10345)), made(SHAPE(230), {Value(0.35), Value(function(w1043, "stop", 0, {S37_13757}, 2))})}; invoke(t16015, NM(945), SITE(10346), t16016, uint32_t(3)); }); })});
(void)({ const bool t16017 = true; set(t_13759, NM(955), Value(t16017), SITE(10347)); t16017; });
co_return undefined;
}
Value w1041(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1041(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34156
Value w1103(const Call& c) { (void)c;     Value a2_13879 = c[0]; 
return ({ const Value t16694 = ({ 0.0; undefined; }); set(a2_13879, NM(57), t16694, SITE(10827)); t16694; });
}
// function 34747
Value w1182(const Call& c) { (void)c;     Value a2_14067 = c[0]; 
(void)({ const Value t18066 = TX(511); set(a2_14067, NM(138), t18066, SITE(11701)); t18066; });
(void)({ const Value t18067 = TX(511); set(a2_14067, NM(476), t18067, SITE(11702)); t18067; });
return undefined;
}
// leap 36362
static Sleeper g1367(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14525 = c[0]; Value a2_14526 = c[1]; Value x_14527 = c[2]; Value t21302 = c[3]; if (t21302.undef()) t21302 = Value(0.3); Value high4_14528 = t21302; 
double d_14529 = (less(x_14527, get(a2_14526, NM(7), SITE(13886)), 1) ? 1.0 : (-1.0));
(void)({ const double t21303 = d_14529; set(a2_14526, NM(139), Value(t21303), SITE(13887)); t21303; });
while ((((num(x_14527) - num(get(a2_14526, NM(7), SITE(13888)))) * d_14529) > 0.05)) {
{
{ double n3_14534 = 0.0;
for (; truthy(({ const bool t21308 = (n3_14534 < 600.0); !t21308 ? Value(t21308) : ({ const Value t21305 = get(S37_14525, NM(896), SITE(13889)); ({ const Value t21306[] = {({ Value t21307 = get(a2_14526, NM(7), SITE(13890)); add(t21307, Value((d_14529 * Jmin(1.8, (std::fabs((num(x_14527) - num(get(a2_14526, NM(7), SITE(13891))))) + 0.3))))); }), get(a2_14526, NM(133), SITE(13892)), get(a2_14526, NM(7), SITE(13893)), get(a2_14526, NM(133), SITE(13894))}; invoke(t21305, NM(968), SITE(13895), t21306, uint32_t(4)); }); }); })); (n3_14534 = (n3_14534 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_14530 = 0.0;
Value x02_14531 = get(a2_14526, NM(7), SITE(13896)); double w_14532 = Jmin(1.5, std::fabs((num(x_14527) - num(x02_14531)))); double T5_14533 = (2.0 * std::sqrt(((2.0 * num(high4_14528)) / 1.62)));
(void)({ const Value t21309 = TX(1006); set(a2_14526, NM(138), t21309, SITE(13897)); t21309; });
while ((t_14530 < 1.0)) {
{
(void)(t_14530 = Jmin(1.0, ({ double t21310 = t_14530; (t21310 + (num((co_await Rest{undefined})) / T5_14533)); })));
(void)({ const Value t21311 = add(x02_14531, Value(((d_14529 * w_14532) * t_14530))); set(a2_14526, NM(7), t21311, SITE(13898)); t21311; });
(void)({ const double t21314 = ({ double t21313 = ({ double t21312 = (4.0 * num(high4_14528)); (t21312 * t_14530); }); (t21313 * (1.0 - t_14530)); }); set(a2_14526, NM(665), Value(t21314), SITE(13899)); t21314; });
}
}
(void)({ const double t21315 = 0.0; set(a2_14526, NM(665), Value(t21315), SITE(13900)); t21315; });
(void)({ const Value t21316 = TX(65); set(a2_14526, NM(138), t21316, SITE(13901)); t21316; });
(void)(co_await Each{({ const Value t21317 = S37_14525; ({ const Value t21318[] = {Value(0.14)}; invoke(t21317, NM(881), SITE(13902), t21318, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1367(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1367(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36738
static Sleeper g1414(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14664 = c[0]; 
Value T5_14665 = ({ const Value t22233 = get(S37_14664, NM(896), SITE(14461)); ({ const Value t22234[] = {S37_14664, get(S37_14664, NM(7), SITE(14462))}; invoke(t22233, NM(986), SITE(14463), t22234, uint32_t(2)); }); });
if (!truthy(T5_14665)) {
co_return undefined;
}
Value v_14666 = ({ const Value t22235 = S37_14664; ({ const Value t22236[] = {({ Obj* t22237 = object(6); copyInto(t22237, ({ const Value t22238 = S37_14664; ({ const Value t22239[] = {TX(715)}; invoke(t22238, NM(936), SITE(14464), t22239, uint32_t(1)); }); })); t22237->put(NM(98), Value(0.0)); t22237->put(NM(159), Value(0.0)); t22237->put(NM(160), Value(0.0)); t22237->put(NM(158), Value(0.84)); t22237->put(NM(997), Value(1.0)); Value{t22237}; }), TX(9), Value((G.TZ_1259 + 0.1))}; invoke(t22235, NM(947), SITE(14465), t22236, uint32_t(3)); }); }); const Value t22241 = listOf(({ const Value t22240[] = {T5_14665}; call(G.seats_1293, undefined, t22240, uint32_t(1)); })); Value p_14667 = element(t22241, 0.0); Value q2_14668 = element(t22241, 1.0);
(void)({ const Value t22242 = ({ 0.0; undefined; }); set(v_14666, NM(57), t22242, SITE(14466)); t22242; });
(void)(co_await Each{({ const Value t22243 = v_14666; ({ const Value t22244[] = {element(q2_14668, 0.0), element(q2_14668, 1.0), made(SHAPE(207), {Value(0.5)})}; invoke(t22243, NM(945), SITE(14467), t22244, uint32_t(3)); }); })});
(void)({ const Value t22245 = element(q2_14668, 2.0); set(v_14666, NM(139), t22245, SITE(14468)); t22245; });
(void)({ const Value t22247 = ({ const Value t22246 = TX(921); set(v_14666, NM(138), t22246, SITE(14469)); t22246; }); set(v_14666, NM(476), t22247, SITE(14470)); t22247; });
(void)(co_await Each{({ const Value t22248 = S37_14664; ({ const Value t22249[] = {Value(6.0)}; invoke(t22248, NM(881), SITE(14471), t22249, uint32_t(1)); }); })});
Value a2_14669 = ({ const Value t22250 = S37_14664; ({ const Value t22251[] = {({ const Value t22252 = S37_14664; ({ const Value t22253[] = {TX(39), TX(732), TX(765)}; invoke(t22252, NM(946), SITE(14472), t22253, uint32_t(3)); }); }), TX(12)}; invoke(t22250, NM(947), SITE(14473), t22251, uint32_t(2)); }); });
(void)({ const Value t22254 = ({ 0.0; undefined; }); set(a2_14669, NM(57), t22254, SITE(14474)); t22254; });
(void)(co_await Each{({ const Value t22255 = a2_14669; ({ const Value t22256[] = {Value((num(get(T5_14665, NM(7), SITE(14475))) - 2.4)), Value(24.3), G.slow2_1299}; invoke(t22255, NM(945), SITE(14476), t22256, uint32_t(3)); }); })});
(void)({ const double t22257 = 1.0; set(a2_14669, NM(139), Value(t22257), SITE(14477)); t22257; });
(void)(co_await Each{({ const Value t22258 = a2_14669; ({ const Value t22259[] = {TX(725), Value(2.4)}; invoke(t22258, NM(949), SITE(14478), t22259, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22260 = a2_14669; ({ const Value t22261[] = {element(p_14667, 0.0), element(p_14667, 1.0), G.slow2_1299}; invoke(t22260, NM(945), SITE(14479), t22261, uint32_t(3)); }); })});
(void)({ const Value t22262 = element(p_14667, 2.0); set(a2_14669, NM(139), t22262, SITE(14480)); t22262; });
(void)({ const Value t22264 = ({ const Value t22263 = TX(921); set(a2_14669, NM(138), t22263, SITE(14481)); t22263; }); set(a2_14669, NM(476), t22264, SITE(14482)); t22264; });
(void)(co_await Each{({ const Value t22265 = a2_14669; ({ const Value t22266[] = {TX(1066), Value(4.0)}; invoke(t22265, NM(949), SITE(14483), t22266, uint32_t(2)); }); })});
Value k_14670 = ({ const Value t22267 = S37_14664; ({ const Value t22268[] = {TX(1324), Value((num(get(T5_14665, NM(7), SITE(14484))) - 0.3)), Value((G.TZ_1259 - 0.06)), made(SHAPE(231), {Value(0.77), TX(1325)})}; invoke(t22267, NM(954), SITE(14485), t22268, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22269 = S37_14664; ({ const Value t22270[] = {Value(2.0)}; invoke(t22269, NM(881), SITE(14486), t22270, uint32_t(1)); }); })});
double t_14671 = 0.0;
while ((t_14671 < 1.0)) {
{
(void)(t_14671 = ({ double t22271 = t_14671; (t22271 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t22273 = ({ double t22272 = (num(get(T5_14665, NM(7), SITE(14487))) - 0.3); (t22272 + (0.55 * Jmin(1.0, t_14671))); }); set(k_14670, NM(7), Value(t22273), SITE(14488)); t22273; });
}
}
(void)(co_await Each{({ const Value t22274 = S37_14664; ({ const Value t22275[] = {Value(2.0)}; invoke(t22274, NM(881), SITE(14489), t22275, uint32_t(1)); }); })});
(void)({ const bool t22276 = true; set(k_14670, NM(979), Value(t22276), SITE(14490)); t22276; });
(void)(co_await Each{({ const Value t22277 = v_14666; ({ const Value t22278[] = {TX(1065), Value(6.0), made(SHAPE(121), {TX(737), TX(1325)})}; invoke(t22277, NM(949), SITE(14491), t22278, uint32_t(3)); }); })});
(void)({ const double t22279 = 0.0; set(v_14666, NM(476), Value(t22279), SITE(14492)); t22279; });
(void)({ const Value t22280 = TX(65); set(v_14666, NM(138), t22280, SITE(14493)); t22280; });
(void)({ const bool t22281 = true; set(k_14670, NM(955), Value(t22281), SITE(14494)); t22281; });
Value g_14672 = ({ const Value t22282 = S37_14664; ({ const Value t22283[] = {TX(93), add(get(T5_14665, NM(7), SITE(14495)), Value(0.1)), Value((G.TZ_1259 - 0.07)), made(SHAPE(295), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t22282, NM(954), SITE(14496), t22283, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22284 = v_14666; ({ const Value t22285[] = {TX(965), Value(2.4)}; invoke(t22284, NM(949), SITE(14497), t22285, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22286 = v_14666; ({ const Value t22287[] = {add(element(get(S37_14664, NM(337), SITE(14498)), 1.0), Value(3.0)), Value((G.TZ_1259 + 0.3)), made(SHAPE(207), {Value(0.8)})}; invoke(t22286, NM(945), SITE(14499), t22287, uint32_t(3)); }); })});
(void)({ const bool t22288 = true; set(v_14666, NM(955), Value(t22288), SITE(14500)); t22288; });
(void)(co_await Each{({ const Value t22289 = a2_14669; ({ const Value t22290[] = {TX(921), Value(4.0)}; invoke(t22289, NM(949), SITE(14501), t22290, uint32_t(2)); }); })});
(void)({ const double t22291 = 0.0; set(a2_14669, NM(476), Value(t22291), SITE(14502)); t22291; });
(void)(co_await Each{({ const Value t22292 = a2_14669; ({ const Value t22293[] = {TX(202), Value(2.0)}; invoke(t22292, NM(949), SITE(14503), t22293, uint32_t(2)); }); })});
(void)({ const bool t22294 = true; set(g_14672, NM(955), Value(t22294), SITE(14504)); t22294; });
(void)(co_await Each{({ const Value t22295 = a2_14669; ({ const Value t22296[] = {TX(725), Value(4.0), made(SHAPE(209), {Value(1.0)})}; invoke(t22295, NM(949), SITE(14505), t22296, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22297 = a2_14669; ({ const Value t22298[] = {TX(835), Value(3.0)}; invoke(t22297, NM(949), SITE(14506), t22298, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22299 = a2_14669; ({ const Value t22300[] = {Value((-1.0)), G.slow2_1299}; invoke(t22299, NM(951), SITE(14507), t22300, uint32_t(2)); }); })});
co_return undefined;
}
Value w1414(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1414(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38359
static Sleeper g1465(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14858 = c[0]; 
Value l_14859 = ({ const Value t23397[] = {S37_14858, listed({TX(39), TX(714), TX(943), TX(715)}), Value(4.0)}; call(G.group4_1318, undefined, t23397, uint32_t(3)); });
(void)({ const Value t23398 = l_14859; ({ const Value t23399[] = {Value(function(w1466, "", 1, {}, 2))}; invoke(t23398, NM(21), SITE(15237), t23399, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23400 = S37_14858; ({ Arr* t23401 = array(1); spread(t23401, ({ const Value t23402 = l_14859; ({ const Value t23403[] = {Value(function(w1467, "", 2, {S37_14858}, 2))}; invoke(t23402, NM(16), SITE(15238), t23403, uint32_t(1)); }); })); const Value t23401r = invoke(t23400, NM(285), SITE(15239), t23401->a, uint32_t(t23401->n)); keep(t23401); t23401r; }); })});
(void)({ const Value t23404 = l_14859; ({ const Value t23405[] = {Value(function(w1468, "", 1, {}, 2))}; invoke(t23404, NM(21), SITE(15240), t23405, uint32_t(1)); }); });
for (Walk t23406(listed({TX(279), TX(1091), TX(835), TX(860), TX(775), TX(1091), TX(965)})); t23406.next();) { Value p_14864 = t23406.now();
(void)(co_await Each{({ const Value t23407 = S37_14858; ({ Arr* t23408 = array(1); spread(t23408, ({ const Value t23409 = l_14859; ({ const Value t23410[] = {Value(function(w1469, "", 2, {S37_14858, p_14864}, 2))}; invoke(t23409, NM(16), SITE(15241), t23410, uint32_t(1)); }); })); const Value t23408r = invoke(t23407, NM(285), SITE(15242), t23408->a, uint32_t(t23408->n)); keep(t23408); t23408r; }); })});
}
(void)(co_await Each{({ const Value t23411 = S37_14858; ({ Arr* t23412 = array(1); spread(t23412, ({ const Value t23413 = l_14859; ({ const Value t23414[] = {Value(function(w1471, "", 2, {}, 2))}; invoke(t23413, NM(16), SITE(15243), t23414, uint32_t(1)); }); })); const Value t23412r = invoke(t23411, NM(285), SITE(15244), t23412->a, uint32_t(t23412->n)); keep(t23412); t23412r; }); })});
co_return undefined;
}
Value w1465(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1465(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38512
Value w1493(const Call& c) { (void)c;     Value a2_14932 = c[0]; 
return ({ const Value t23789 = a2_14932; ({ const Value t23790[] = {TX(834), Value(3.0)}; invoke(t23789, NM(949), SITE(15501), t23790, uint32_t(2)); }); });
}
// function 38513
Value w1494(const Call& c) { (void)c;   const Value S37_14926 = c.fn->held_()[0];  Value a2_14933 = c[0]; 
return ({ const Value t23791 = a2_14933; ({ const Value t23792[] = {({ const Value t23793 = S37_14926; ({ const Value t23794[] = {TX(1170), TX(834), TX(1385)}; invoke(t23793, NM(946), SITE(15502), t23794, uint32_t(3)); }); }), Value(7.0)}; invoke(t23791, NM(949), SITE(15503), t23792, uint32_t(2)); }); });
}
// put7 38604
Value f1509(Value name_14960, Value x_14961, Value z_14962, double w_14963, double d_14964, Value o_14965, Value l_14958) { 
return ({ const Value t23919 = l_14958; ({ const Value t23920[] = {({ Obj* t23921 = object(6); t23921->put(NM(64), name_14960); t23921->put(NM(7), x_14961); t23921->put(NM(133), z_14962); t23921->put(NM(4), Value(w_14963)); t23921->put(NM(232), Value(d_14964)); copyInto(t23921, o_14965); Value{t23921}; })}; invoke(t23919, NM(2), SITE(15595), t23920, uint32_t(1)); }); });
}
// head6 41210
Value f1545(Value f3_15248, Value c2_15191, Value q2_15197, double turn5_15216, double bob_15210) { 
return f1544(Value(function(w1546, "", 0, {c2_15191, q2_15197, Value(turn5_15216), f3_15248}, 2)), c2_15191, bob_15210);
}
// chevron 41871
Value f1568(Value K_15386, Value x_15387, double y_15388, double m3_15389, Value paint4_15390, Value shines_15391, double smear_15392) { 
const Value t24998 = K_15386; needObject(t24998); Value c2_15393 = get(t24998, NM(154), SITE(16630)); Value css12_15394 = get(t24998, NM(248), SITE(16631)); double w_15395 = (0.76 * m3_15389); double y02_15396 = (y_15388 - (1.51 * m3_15389)); double h4_15397 = (0.76 * m3_15389); double soft9_15398 = ((smear_15392 * m3_15389) * 0.2); double l_15399 = (num(x_15387) - (w_15395 / 2.0)); double thin2_15400 = Jpow((w_15395 / (w_15395 + soft9_15398)), 0.7);
(void)({ const Value t25001 = ({ const Value t24999[] = {({ const Value t25000[] = {listed({Value(128.0), Value(132.0), Value(132.0)})}; call(paint4_15390, undefined, t25000, uint32_t(1)); }), Value((0.9 * thin2_15400))}; call(css12_15394, undefined, t24999, uint32_t(2)); }); set(c2_15393, NM(173), t25001, SITE(16632)); t25001; });
(void)({ const double t25002 = Jmax(1.2, (0.06 * m3_15389)); set(c2_15393, NM(177), Value(t25002), SITE(16633)); t25002; });
(void)({ const Value t25003 = c2_15393; invoke(t25003, NM(174), SITE(16634), nullptr, uint32_t(0)); });
for (Walk t25004(listed({Value((-0.22)), Value(0.22)})); t25004.next();) { Value e_15401 = t25004.now();
{
(void)({ const Value t25005 = c2_15393; ({ const Value t25006[] = {add(x_15387, Value((num(e_15401) * m3_15389))), Value(y_15388)}; invoke(t25005, NM(181), SITE(16635), t25006, uint32_t(2)); }); });
(void)({ const Value t25007 = c2_15393; ({ const Value t25008[] = {add(x_15387, Value((num(e_15401) * m3_15389))), Value((y02_15396 + h4_15397))}; invoke(t25007, NM(180), SITE(16636), t25008, uint32_t(2)); }); });
}
}
(void)({ const Value t25009 = c2_15393; invoke(t25009, NM(178), SITE(16637), nullptr, uint32_t(0)); });
(void)({ const Value t25012 = ({ const Value t25010[] = {({ const Value t25011[] = {listed({Value(232.0), Value(233.0), Value(229.0)})}; call(shines_15391, undefined, t25011, uint32_t(1)); }), Value((0.96 * thin2_15400))}; call(css12_15394, undefined, t25010, uint32_t(2)); }); set(c2_15393, NM(25), t25012, SITE(16638)); t25012; });
(void)({ const Value t25013 = c2_15393; ({ const Value t25014[] = {Value((l_15399 - (soft9_15398 / 2.0))), Value(y02_15396), Value((w_15395 + soft9_15398)), Value(h4_15397)}; invoke(t25013, NM(44), SITE(16639), t25014, uint32_t(4)); }); });
if ((soft9_15398 < w_15395)) {
{
(void)({ const Value t25015 = c2_15393; invoke(t25015, NM(31), SITE(16640), nullptr, uint32_t(0)); });
(void)({ const Value t25016 = c2_15393; invoke(t25016, NM(174), SITE(16641), nullptr, uint32_t(0)); });
(void)({ const Value t25017 = c2_15393; ({ const Value t25018[] = {Value(l_15399), Value(y02_15396), Value(w_15395), Value(h4_15397)}; invoke(t25017, NM(229), SITE(16642), t25018, uint32_t(4)); }); });
(void)({ const Value t25019 = c2_15393; invoke(t25019, NM(305), SITE(16643), nullptr, uint32_t(0)); });
(void)({ const Value t25022 = ({ const Value t25020[] = {({ const Value t25021[] = {listed({Value(204.0), Value(44.0), Value(36.0)})}; call(shines_15391, undefined, t25021, uint32_t(1)); }), Value((0.95 * thin2_15400))}; call(css12_15394, undefined, t25020, uint32_t(2)); }); set(c2_15393, NM(25), t25022, SITE(16644)); t25022; });
(void)({ const Value t25023 = c2_15393; invoke(t25023, NM(174), SITE(16645), nullptr, uint32_t(0)); });
for (Walk t25024(listed({Value(0.05), Value(0.52)})); t25024.next();) { Value e_15402 = t25024.now();
{
double a2_15403 = (l_15399 + (num(e_15402) * w_15395)); double t_15404 = (0.22 * w_15395); double p_15405 = (0.26 * w_15395);
(void)({ const Value t25025 = c2_15393; ({ const Value t25026[] = {Value(a2_15403), Value(y02_15396)}; invoke(t25025, NM(181), SITE(16646), t25026, uint32_t(2)); }); });
(void)({ const Value t25027 = c2_15393; ({ const Value t25028[] = {Value((a2_15403 + t_15404)), Value(y02_15396)}; invoke(t25027, NM(180), SITE(16647), t25028, uint32_t(2)); }); });
(void)({ const Value t25029 = c2_15393; ({ const Value t25030[] = {Value(((a2_15403 + t_15404) + p_15405)), Value((y02_15396 + (h4_15397 / 2.0)))}; invoke(t25029, NM(180), SITE(16648), t25030, uint32_t(2)); }); });
(void)({ const Value t25031 = c2_15393; ({ const Value t25032[] = {Value((a2_15403 + t_15404)), Value((y02_15396 + h4_15397))}; invoke(t25031, NM(180), SITE(16649), t25032, uint32_t(2)); }); });
(void)({ const Value t25033 = c2_15393; ({ const Value t25034[] = {Value(a2_15403), Value((y02_15396 + h4_15397))}; invoke(t25033, NM(180), SITE(16650), t25034, uint32_t(2)); }); });
(void)({ const Value t25035 = c2_15393; ({ const Value t25036[] = {Value((a2_15403 + p_15405)), Value((y02_15396 + (h4_15397 / 2.0)))}; invoke(t25035, NM(180), SITE(16651), t25036, uint32_t(2)); }); });
(void)({ const Value t25037 = c2_15393; invoke(t25037, NM(179), SITE(16652), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25038 = c2_15393; invoke(t25038, NM(176), SITE(16653), nullptr, uint32_t(0)); });
(void)({ const Value t25039 = c2_15393; invoke(t25039, NM(38), SITE(16654), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bend3 46262
Value f1638(Value s2_16079, double g_16080) { 
return (truthy(get(s2_16079, NM(1093), SITE(17400))) ? ({ Value t26302 = get(s2_16079, NM(1093), SITE(17397)); f1636(s2_16079, t26302, ({ Value t26301 = get(s2_16079, NM(580), SITE(17398)); add(t26301, Value((g_16080 * num(get(s2_16079, NM(1094), SITE(17399)))))); })); }) : null);
}
// glow4 46791
Value f1691(Value l_16420, Value low9_16421, Value ctx_16340, Value topL_16371, Value footL_16372, Value lum2_16361, Value fill_16360, Value d_16347) { Globals& G = *now_; 
Value g_16422 = ({ const Value t27080 = ctx_16340; ({ const Value t27081[] = {Value(0.0), topL_16371, Value(0.0), footL_16372}; invoke(t27080, NM(280), SITE(17968), t27081, uint32_t(4)); }); }); double n3_16423 = (truthy(element(l_16420, 5.0)) ? 0.62 : (less(lum2_16361, Value(0.7), 1) ? 0.85 : (less(lum2_16361, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_16424 = ({ const Value t27082[] = {element(l_16420, 3.0), element(l_16420, 4.0), Value(n3_16423)}; call(G.mix5_1500, undefined, t27082, uint32_t(3)); }); Value down5_16425 = ({ const Value t27083[] = {fill_16360, element(l_16420, 4.0), Value(n3_16423)}; call(G.mix5_1500, undefined, t27083, uint32_t(3)); }); double Y_16426 = (equal(element(l_16420, 3.0), fill_16360) ? 0.0 : (1.0 - ({ double t27085 = (num(({ const Value t27084 = get(d_16347, NM(1062), SITE(17969)); truthy(t27084) ? t27084 : Value((num(get(d_16347, NM(444), SITE(17970))) * 0.56)); })) - num(footL_16372)); (t27085 / (num(topL_16371) - num(footL_16372))); })));
for (Walk t27086(low9_16421); t27086.next();) { const Value t27087 = listOf(t27086.now()); Value t_16427 = element(t27087, 0.0); Value a3_16428 = element(t27087, 1.0);
(void)({ const Value t27088 = g_16422; ({ const Value t27089[] = {t_16427, glue({TX(89), ({ const Value t27092 = ({ const Value t27090 = (less(t_16427, Value(Y_16426), 0) ? up6_16424 : down5_16425); ({ const Value t27091[] = {regex(TX(1497), "gi")}; invoke(t27090, NM(1075), SITE(17971), t27091, uint32_t(1)); }); }); ({ const Value t27093[] = {Value(function(w1692, "", 1, {}, 2))}; invoke(t27092, NM(16), SITE(17972), t27093, uint32_t(1)); }); }), TX(1), a3_16428, TX(21)})}; invoke(t27088, NM(43), SITE(17973), t27089, uint32_t(2)); }); });
}
return g_16422;
}
// function 53970
Value w1827(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17851 = c[0]; 
return ({ const Value t30330[] = {p2_17851, Value(0.34)}; call(G.leaf_1757, undefined, t30330, uint32_t(2)); });
}
// function 54010
Value w1836(const Call& c) { (void)c;     Value p2_17877 = c[0]; 
return ({ const Value t30389 = p2_17877; ({ const Value t30390[] = {TX(1734), Value(0.0), TX(1735), Value(0.012)}; invoke(t30389, NM(232), SITE(19946), t30390, uint32_t(4)); }); });
}
// filled2 55250
Value f1950(Value on13_18632, Value Q4_18521, Value c2_18509, Value PX_18510, Value X02_18523, Value dX_18525, Box* mid5_18549, Value PY_18511, Value H6_18527, Value css12_18513, Value M7_18522, Value bare6_18535, Value mixc17_18514, Value L3_18515) { 
for (Walk t31725(listed({listed({Value((-1.0)), Value(1.0)})})); t31725.next();) { const Value t31726 = listOf(t31725.now()); Value b_18633 = element(t31726, 0.0); Value a2_18634 = element(t31726, 1.0);
{
Box* l_18635 = box(Value(array()));

{ double i_18642 = 0.0;
for (; less(Value(i_18642), M7_18522, 2); (i_18642 = (i_18642 + 1.0))) {
if (truthy(({ const Value t31729 = ({ const Value t31728[] = {element(Q4_18521, i_18642)}; call(on13_18632, undefined, t31728, uint32_t(1)); }); !truthy(t31729) ? t31729 : Value(!truthy(element(bare6_18535, i_18642))); }))) {
(void)({ const Value t31730 = l_18635->v; ({ const Value t31731[] = {Value(i_18642)}; invoke(t31730, NM(2), SITE(20749), t31731, uint32_t(1)); }); });
} else {
(void)f1952(l_18635, c2_18509, PX_18510, X02_18523, dX_18525, mid5_18549, Q4_18521, a2_18634, PY_18511, H6_18527, b_18633, css12_18513, mixc17_18514, L3_18515);
}
} }
(void)f1952(l_18635, c2_18509, PX_18510, X02_18523, dX_18525, mid5_18549, Q4_18521, a2_18634, PY_18511, H6_18527, b_18633, css12_18513, mixc17_18514, L3_18515);
}
}
return undefined;
}
// function 55296
Value w1970(const Call& c) { (void)c;   const Value Q4_18521 = c.fn->held_()[0];  Value i_18679 = c[0]; 
return Value(f1967(element(Q4_18521, i_18679)));
}
// lit7 55427
bool f1990(Value k_18788, Value now4_18785) { 
return (equal(k_18788, now4_18785) || (equal(now4_18785, TX(46)) && !equal(k_18788, TX(43))));
}
// paintSky 56039
Value f2021(Value c2_19187, Value L3_19188, Value x_19189, Value y_19190, Value w_19191, double h4_19192, Value fine_19193) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_19194 = ({ const Value t32736 = G.cans_1858; ({ const Value t32737[] = {get(L3_19188, NM(1344), SITE(21104))}; invoke(t32736, NM(191), SITE(21105), t32737, uint32_t(1)); }); });
if (!truthy(k_19194)) {
(void)({ const Value t32738 = G.cans_1858; ({ const Value t32739[] = {get(L3_19188, NM(1344), SITE(21106)), (k_19194 = Value(object()))}; invoke(t32738, NM(194), SITE(21107), t32739, uint32_t(2)); }); });
}
double W9_19195 = (truthy(fine_19193) ? Jmax(1.0, Jround(num(w_19191))) : (G.TX_1844 * 6.0)); double H6_19196 = (truthy(fine_19193) ? Jmax(1.0, Jround(h4_19192)) : (G.TY_1845 * 6.0));
Value q2_19197 = (truthy(fine_19193) ? get(k_19194, NM(858), SITE(21108)) : get(k_19194, NM(87), SITE(21109)));
if (((!truthy(q2_19197) || !equal(get(q2_19197, NM(799), SITE(21110)), Value(W9_19195))) || !equal(get(q2_19197, NM(215), SITE(21111)), Value(H6_19196)))) {
{
const Value t32740 = f1767(Value(W9_19195), Value(H6_19196), undefined, undefined); needObject(t32740); Value el2_19199 = get(t32740, NM(705), SITE(21112)); Value g_19200 = get(t32740, NM(251), SITE(21113));
(void)(q2_19197 = made(SHAPE(368), {el2_19199, g_19200, Value(W9_19195), Value(H6_19196), ({ const Value t32741 = g_19200; ({ const Value t32742[] = {Value(W9_19195), Value(H6_19196)}; invoke(t32741, NM(658), SITE(21114), t32742, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_19193)) {
(void)({ Value t32744 = k_19194; ({ const Value t32743 = q2_19197; set(t32744, NM(858), t32743, SITE(21115)); t32743; }); });
} else {
(void)({ Value t32746 = k_19194; ({ const Value t32745 = q2_19197; set(t32746, NM(87), t32745, SITE(21116)); t32745; }); });
}
}
}
if (!truthy(get(q2_19197, NM(1177), SITE(21117)))) {
return undefined;
}
if ((({ Value t32747 = get(q2_19197, NM(140), SITE(21118)); !equal(t32747, get(L3_19188, NM(140), SITE(21119))); }) || ({ Value t32748 = get(L3_19188, NM(140), SITE(21120)); equal(t32748, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t32750 = q2_19197; ({ const Value t32749 = get(L3_19188, NM(140), SITE(21121)); set(t32750, NM(140), t32749, SITE(21122)); t32749; }); });
(void)({ Value t32751 = get(L3_19188, NM(1344), SITE(21123)); f2019(t32751, get(get(q2_19197, NM(1177), SITE(21124)), NM(659), SITE(21125)), W9_19195, H6_19196); });
if (truthy(get(q2_19197, NM(344), SITE(21126)))) {
(void)({ const Value t32752 = ({ Value t32756 = get(q2_19197, NM(339), SITE(21131)); f1767(Value(W9_19195), Value(H6_19196), t32756, get(q2_19197, NM(251), SITE(21132))); }); const Value t32753 = t32752; needObject(t32753); ({ const Value t32754 = get(t32753, NM(705), SITE(21127)); set(q2_19197, NM(339), t32754, SITE(21128)); t32754; }); ({ const Value t32755 = get(t32753, NM(251), SITE(21129)); set(q2_19197, NM(251), t32755, SITE(21130)); t32755; }); t32752; });
}
(void)({ const bool t32757 = true; set(q2_19197, NM(344), Value(t32757), SITE(21133)); t32757; });
(void)({ const Value t32758 = get(q2_19197, NM(251), SITE(21134)); ({ const Value t32759[] = {get(q2_19197, NM(1177), SITE(21135)), Value(0.0), Value(0.0)}; invoke(t32758, NM(660), SITE(21136), t32759, uint32_t(3)); }); });
}
}
(void)({ const bool t32760 = true; set(c2_19187, NM(1183), Value(t32760), SITE(21137)); t32760; });
if (truthy(fine_19193)) {
{
(void)({ const Value t32761 = c2_19187; ({ const Value t32762[] = {get(q2_19197, NM(339), SITE(21138)), x_19189, y_19190, w_19191, Value(h4_19192)}; invoke(t32761, NM(46), SITE(21139), t32762, uint32_t(5)); }); });
return undefined;
}
}
Value n3_19198 = ({ const bool t32764 = equal(get(c2_19187, NM(45), SITE(21140)), Value(1.0)); !t32764 ? Value(t32764) : ({ const Value t32763[] = {c2_19187}; call(G.speck_1860, undefined, t32763, uint32_t(1)); }); });
if (truthy(n3_19198)) {
{
Value m3_19201 = ({ Value t32766; t32766 = ({ const Value t32767 = c2_19187; const Value t32768 = get(t32767, NM(230), SITE(21141)); if (t32768.none()) goto L32765; call(t32768, t32767, nullptr, uint32_t(0)); }); L32765: t32766; });
if (truthy(({ const Value t32772 = ({ Value t32770; t32770 = ({ const Value t32771 = m3_19201; if (t32771.none()) goto L32769; get(t32771, NM(120), SITE(21142)); }); L32769: t32770; }); !truthy(t32772) ? t32772 : get(n3_19198, NM(1069), SITE(21143)); }))) {
(void)({ const Value t32773 = n3_19198; ({ const Value t32774[] = {made(SHAPE(369), {Value((1.0 / num(get(m3_19201, NM(120), SITE(21144))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_19201, NM(232), SITE(21145))))), Value(0.0), Value(0.0)})}; invoke(t32773, NM(1069), SITE(21146), t32774, uint32_t(1)); }); });
}
(void)({ const Value t32775 = n3_19198; set(c2_19187, NM(25), t32775, SITE(21147)); t32775; });
(void)({ const Value t32776 = c2_19187; ({ const Value t32777[] = {x_19189, y_19190, w_19191, Value(h4_19192)}; invoke(t32776, NM(44), SITE(21148), t32777, uint32_t(4)); }); });
(void)({ const double t32778 = (254.0 / 255.0); set(c2_19187, NM(45), Value(t32778), SITE(21149)); t32778; });
}
}
(void)({ const Value t32779 = c2_19187; ({ const Value t32780[] = {get(q2_19197, NM(339), SITE(21150)), Value(0.5), Value(0.5), Value((W9_19195 - 1.0)), Value((H6_19196 - 1.0)), x_19189, y_19190, w_19191, Value(h4_19192)}; invoke(t32779, NM(46), SITE(21151), t32780, uint32_t(9)); }); });
if (truthy(n3_19198)) {
(void)({ const double t32781 = 1.0; set(c2_19187, NM(45), Value(t32781), SITE(21152)); t32781; });
}
return undefined;
}
// function 57055
Value w2033(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19369 = c.fn->held_()[0];  Value q2_19371 = c[0]; 
return ({ const Value t33023 = ({ const Value t33020 = G.DOGGY_1926; ({ const Value t33021[] = {get(q2_19371, NM(64), SITE(21355))}; invoke(t33020, NM(57), SITE(21356), t33021, uint32_t(1)); }); }); !truthy(t33023) ? t33023 : Value((std::fabs(({ Value t33022 = get(q2_19371, NM(77), SITE(21357)); (num(t33022) - num(get(get(l_19369, NM(613), SITE(21358)), NM(77), SITE(21359)))); })) < 130.0)); });
}
// J5 58173
double f2071(Value q2_19983, Value world_19384, double n3_19906) { Globals& G = *now_; 
return ((num(({ const Value t35130[] = {get(world_19384, NM(131), SITE(22740)), Value((1745.0 + n3_19906)), q2_19983}; call(G.hash_228, undefined, t35130, uint32_t(3)); })) - 0.5) * 9.0);
}
// function 58338
Value w2091(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35344 = c2_19382->v; invoke(t35344, NM(176), SITE(22858), nullptr, uint32_t(0)); });
}
// hi 58352
Value f2093(Value X_20126, double dx_20117, double i0_20114, double N8_20115, Box* Y_19542) { Globals& G = *now_; 
Value j_20127 = ({ const Value t35425[] = {Value(((num(X_20126) / dx_20117) - i0_20114)), Value(0.0), Value((N8_20115 - 1.0))}; call(G.clamp4_224, undefined, t35425, uint32_t(3)); });
return element(Y_19542->v, double(i32(num(j_20127)) | i32(0.0)));
}
// grow3 58831
Value f2137(Value i_20450, Value world_19384, Value n3_20433, Value slot_20435, Box* RG_19396, bool close3_20440, Value z_20434, Box* land2_19400, Box* blocked_19532, Box* tunnels_19528, Box* stations_19529) { Globals& G = *now_; 
Value r_20451 = ({ const Value t36314[] = {get(world_19384, NM(131), SITE(23377)), add(Value(500.0), n3_20433), i_20450}; call(G.hash_228, undefined, t36314, uint32_t(3)); }); double X_20452 = (num(add(i_20450, Value((0.8 * num(({ const Value t36315[] = {get(world_19384, NM(131), SITE(23378)), add(Value(520.0), n3_20433), i_20450}; call(G.hash_228, undefined, t36315, uint32_t(3)); })))))) * num(slot_20435)); double grove_20453 = ({ double t36318 = (num(({ const Value t36316[] = {get(world_19384, NM(131), SITE(23379)), Value(540.0), Value(((X_20452 / 420.0) + (num(n3_20433) * 7.3)))}; call(G.noise_229, undefined, t36316, uint32_t(3)); })) * 0.5); (t36318 + (num(({ const Value t36317[] = {get(world_19384, NM(131), SITE(23380)), Value(541.0), Value(((X_20452 / 90.0) + (num(n3_20433) * 3.1)))}; call(G.noise_229, undefined, t36317, uint32_t(3)); })) * 0.3)); });
if (less(r_20451, Value(0.99), 1)) {
return null;
}
const Value t36321 = listOf(({ const Value t36319 = world_19384; ({ const Value t36320[] = {Value(X_20452)}; invoke(t36319, NM(416), SITE(23381), t36320, uint32_t(1)); }); })); Value ka_20454 = element(t36321, 0.0); Value kb_20455 = element(t36321, 1.0); Value t_20456 = element(t36321, 2.0); Value mixd_20457 = (truthy(({ const Value t36323 = get(element(RG_19396->v, ka_20454), NM(497), SITE(23382)); truthy(t36323) ? t36323 : get(element(RG_19396->v, kb_20455), NM(497), SITE(23383)); })) ? Value((num(({ const Value t36322[] = {t_20456, Value(0.35), Value(0.5)}; call(G.ease_227, undefined, t36322, uint32_t(3)); })) * 0.5)) : t_20456); Value kind3_20458 = (less(({ const Value t36324[] = {get(world_19384, NM(131), SITE(23384)), add(Value(560.0), n3_20433), i_20450}; call(G.hash_228, undefined, t36324, uint32_t(3)); }), mixd_20457, 0) ? kb_20455 : ka_20454);
Value p_20459 = ({ const Value t36325[] = {get(element(RG_19396->v, ka_20454), NM(234), SITE(23385)), get(element(RG_19396->v, kb_20455), NM(234), SITE(23386)), t_20456}; call(G.mix3_225, undefined, t36325, uint32_t(3)); });
(void)(p_20459 = Value(({ Value t36330 = ({ const Value t36326[] = {({ Value t36327 = p_20459; add(t36327, Value((grove_20453 * (truthy(get(element(RG_19396->v, kind3_20458), NM(497), SITE(23387))) ? 0.25 : (less(p_20459, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_224, undefined, t36326, uint32_t(1)); }); (num(t36330) * (close3_20440 ? (less(z_20434, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t36328 = get(element(RG_19396->v, kind3_20458), NM(922), SITE(23388)); truthy(t36328) ? t36328 : Value(0.0); }))))) : (truthy(({ const bool t36329 = less(z_20434, Value(200.0), 1); !t36329 ? Value(t36329) : get(element(RG_19396->v, kind3_20458), NM(1447), SITE(23389)); })) ? 0.55 : 1.0))); })));
if ((less(r_20451, p_20459, 1) || less(r_20451, Value(({ Value t36333 = p_20459; (num(t36333) * num(({ const Value t36331 = land2_19400->v; ({ const Value t36332[] = {Value(X_20452), z_20434}; invoke(t36331, NM(388), SITE(23390), t36332, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t36336 = less(z_20434, add(f2362(Value(X_20452), world_19384), Value(3.0)), 0); t36336 ? Value(t36336) : ({ const Value t36334 = get(land2_19400->v, NM(349), SITE(23391)); ({ const Value t36335[] = {Value(X_20452), z_20434}; invoke(t36334, NM(508), SITE(23392), t36335, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_20460 = Value(false);
Value H6_20461 = element(({ const Value t36337 = land2_19400->v; ({ const Value t36338[] = {Value(X_20452), z_20434, add(Value(700.0), n3_20433)}; invoke(t36337, NM(40), SITE(23393), t36338, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t36357 = ({ const Value t36351 = ({ const Value t36348 = ({ const Value t36340 = ({ const Value t36339 = get(element(RG_19396->v, ka_20454), NM(477), SITE(23394)); truthy(t36339) ? t36339 : get(element(RG_19396->v, kb_20455), NM(477), SITE(23395)); }); !truthy(t36340) ? t36340 : Value(less(H6_20461, Value((truthy(get(element(RG_19396->v, kind3_20458), NM(1316), SITE(23396))) ? 0.8 : 4.0)), 0)); }); truthy(t36348) ? t36348 : ({ const Value t36347 = ({ Value t36342; t36342 = ({ const Value t36344 = ({ const Value t36343 = get(element(RG_19396->v, ka_20454), NM(437), SITE(23397)); truthy(t36343) ? t36343 : get(element(RG_19396->v, kb_20455), NM(437), SITE(23398)); }); if (t36344.none()) goto L36341; get(t36344, NM(438), SITE(23399)); }); L36341: t36342; }); !truthy(t36347) ? t36347 : Value(less(H6_20461, ({ Value t36346 = get(({ const Value t36345 = get(element(RG_19396->v, ka_20454), NM(437), SITE(23400)); truthy(t36345) ? t36345 : get(element(RG_19396->v, kb_20455), NM(437), SITE(23401)); }), NM(438), SITE(23402)); add(t36346, Value((truthy(get(element(RG_19396->v, kind3_20458), NM(1316), SITE(23403))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t36351) ? t36351 : ({ const Value t36350 = ({ const Value t36349 = get(element(RG_19396->v, kind3_20458), NM(193), SITE(23404)); !truthy(t36349) ? t36349 : Value(less(z_20434, element(get(element(RG_19396->v, kind3_20458), NM(193), SITE(23405)), 0.0), 3)); }); !truthy(t36350) ? t36350 : Value(less(z_20434, element(get(element(RG_19396->v, kind3_20458), NM(193), SITE(23406)), 1.0), 2)); }); }); truthy(t36357) ? t36357 : ({ const Value t36356 = ({ const Value t36354 = get(element(RG_19396->v, kind3_20458), NM(1448), SITE(23407)); !truthy(t36354) ? t36354 : Value(less(H6_20461, ({ Value t36353 = get(element(RG_19396->v, kind3_20458), NM(1448), SITE(23408)); add(t36353, Value((90.0 * num(({ const Value t36352[] = {get(world_19384, NM(131), SITE(23409)), Value(546.0), Value((X_20452 / 260.0))}; call(G.noise_229, undefined, t36352, uint32_t(3)); }))))); }), 1)); }); !truthy(t36356) ? t36356 : Value(!truthy((high4_20460 = ({ const Value t36355 = get(element(RG_19396->v, kind3_20458), NM(1449), SITE(23410)); !truthy(t36355) ? t36355 : Value(less(r_20451, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_20460) && !truthy(get(element(RG_19396->v, kind3_20458), NM(1448), SITE(23411)))) && less(H6_20461, Value(1850.0), 1)) && ({ Value t36360 = ({ const Value t36358[] = {get(world_19384, NM(131), SITE(23412)), Value(581.0), i_20450}; call(G.hash_228, undefined, t36358, uint32_t(3)); }); less(t36360, ({ const Value t36359[] = {H6_20461, Value(1800.0), Value(2150.0)}; call(G.ease_227, undefined, t36359, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t36361 = land2_19400->v; ({ const Value t36362[] = {Value(X_20452), z_20434}; invoke(t36361, NM(321), SITE(23413), t36362, uint32_t(2)); }); }), Value(3.0), 1) && less(z_20434, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t36364 = less(z_20434, Value(62.0), 0); !t36364 ? Value(t36364) : ({ const Value t36363 = get(element(RG_19396->v, ka_20454), NM(124), SITE(23414)); truthy(t36363) ? t36363 : get(element(RG_19396->v, kb_20455), NM(124), SITE(23415)); }); }))) {
return null;
}
if (truthy(({ const bool t36368 = less(z_20434, Value(130.0), 0); !t36368 ? Value(t36368) : ({ const bool t36367 = f2370(Value(X_20452), tunnels_19528, stations_19529); t36367 ? Value(t36367) : lengthOf(({ const Value t36365 = world_19384; ({ const Value t36366[] = {Value((X_20452 - 6.0)), Value((X_20452 + 6.0)), TX(219)}; invoke(t36365, NM(74), SITE(23416), t36366, uint32_t(3)); }); }), SITE(23417)); }); }))) {
return null;
}
Value name3_20462 = (truthy(high4_20460) ? listed({TX(114), Value(0.6), Value(2.4)}) : ({ const Value t36369 = element(RG_19396->v, kind3_20458); ({ const Value t36370[] = {({ const Value t36371[] = {get(world_19384, NM(131), SITE(23418)), add(Value(585.0), n3_20433), i_20450}; call(G.hash_228, undefined, t36371, uint32_t(3)); }), (truthy(get(element(RG_19396->v, kind3_20458), NM(497), SITE(23420))) ? ({ const Value t36372[] = {get(world_19384, NM(131), SITE(23419)), Value(545.0), Value((X_20452 / 70000.0))}; call(G.noise_229, undefined, t36372, uint32_t(3)); }) : Value(0.0)), H6_20461}; invoke(t36369, NM(921), SITE(23421), t36370, uint32_t(3)); }); })); const Value t36373 = listOf(name3_20462); Value name_20463 = element(t36373, 0.0); Value lo_20464 = element(t36373, 1.0); Value hi__20465 = element(t36373, 2.0);
return made(SHAPE(414), {Value(X_20452), H6_20461, name_20463, Value(({ double t36376 = (num(({ const Value t36374[] = {lo_20464, hi__20465, ({ const Value t36375[] = {get(world_19384, NM(131), SITE(23422)), Value(595.0), i_20450}; call(G.hash_228, undefined, t36375, uint32_t(3)); })}; call(G.mix3_225, undefined, t36374, uint32_t(3)); })) * (close3_20440 ? 0.72 : 1.0)); (t36376 * ((less(H6_20461, Value(1500.0), 1) && !equal(name_20463, TX(114))) ? 0.7 : 1.0)); })), ({ const Value t36377[] = {get(world_19384, NM(131), SITE(23423)), Value(590.0), i_20450}; call(G.hash_228, undefined, t36377, uint32_t(3)); }), Value(double(i32((num(({ const Value t36378[] = {get(world_19384, NM(131), SITE(23424)), Value(596.0), i_20450}; call(G.hash_228, undefined, t36378, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H6_20461});
}
Value w2137(const Call& c) { (void)c; const Value world_19384 = c.fn->held_()[0]; const Value n3_20433 = c.fn->held_()[1]; const Value slot_20435 = c.fn->held_()[2]; Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_20440 = truthy(c.fn->held_()[4]); const Value z_20434 = c.fn->held_()[5]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_19532 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_19528 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_19529 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2137(c[0], world_19384, n3_20433, slot_20435, RG_19396, close3_20440, z_20434, land2_19400, blocked_19532, tunnels_19528, stations_19529)); }
// function 64989
Value w2523(const Call& c) { (void)c;     Value q2_22847 = c[0]; 
return Value((truthy(get(q2_22847, NM(1096), SITE(26733))) ? 1.0 : 0.0));
}
// flush2 65056
Value f2535(Value top3_22911, Value c2_22901, Value low9_22912, Value css12_22902, Value K_22894, double z_22908, Value L3_22904, Value mixc17_22903, Value wet7_22910, Value sd_22907, double m3_22909) { Globals& G = *now_; 
if (less(lengthOf(top3_22911, SITE(26779)), Value(3.0), 1)) {
{

(void)f2536(MISSING, c2_22901, top3_22911, low9_22912);
(void)({ const Value t41748 = ({ const Value t41742[] = {({ const Value t41743 = K_22894; ({ const Value t41744[] = {Value(z_22908), ({ const Value t41745 = L3_22904; ({ const Value t41746[] = {({ const Value t41747[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_22910}; call(mixc17_22903, undefined, t41747, uint32_t(3)); })}; invoke(t41745, NM(282), SITE(26780), t41746, uint32_t(1)); }); })}; invoke(t41743, NM(299), SITE(26781), t41744, uint32_t(2)); }); })}; call(css12_22902, undefined, t41742, uint32_t(1)); }); set(c2_22901, NM(25), t41748, SITE(26782)); t41748; });
(void)({ const Value t41749 = c2_22901; invoke(t41749, NM(176), SITE(26783), nullptr, uint32_t(0)); });
(void)({ const Value t41750 = c2_22901; invoke(t41750, NM(174), SITE(26784), nullptr, uint32_t(0)); });
(void)({ const Value t41751 = top3_22911; ({ const Value t41752[] = {Value(function(w2538, "", 2, {c2_22901}, 2))}; invoke(t41751, NM(21), SITE(26785), t41752, uint32_t(1)); }); });
{ double i_22925 = (num(lengthOf(top3_22911, SITE(26786))) - 1.0);
for (; (i_22925 >= 0.0); (i_22925 = (i_22925 - 1.0))) {
(void)({ const Value t41754 = c2_22901; ({ const Value t41755[] = {element(element(top3_22911, i_22925), 0.0), ({ Value t41758 = element(element(top3_22911, i_22925), 1.0); add(t41758, Value(({ double t41757 = ((0.1 + (0.22 * num(({ const Value t41756[] = {sd_22907, Value(1812.0), Value(Jround((num(element(element(top3_22911, i_22925), 2.0)) / 3.0)))}; call(G.hash_228, undefined, t41756, uint32_t(3)); })))) * m3_22909); (t41757 * num(element(element(top3_22911, i_22925), 3.0))); }))); })}; invoke(t41754, NM(180), SITE(26787), t41755, uint32_t(2)); }); });
} }
(void)({ const Value t41759 = c2_22901; invoke(t41759, NM(179), SITE(26788), nullptr, uint32_t(0)); });
(void)({ const Value t41764 = ({ const Value t41760[] = {({ const Value t41761[] = {({ const Value t41762 = L3_22904; ({ const Value t41763[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t41762, NM(282), SITE(26789), t41763, uint32_t(1)); }); }), get(L3_22904, NM(78), SITE(26790)), Value(0.25)}; call(mixc17_22903, undefined, t41761, uint32_t(3)); })}; call(css12_22902, undefined, t41760, uint32_t(1)); }); set(c2_22901, NM(25), t41764, SITE(26791)); t41764; });
(void)({ const Value t41765 = c2_22901; invoke(t41765, NM(176), SITE(26792), nullptr, uint32_t(0)); });
(void)({ const Value t41766 = c2_22901; invoke(t41766, NM(174), SITE(26793), nullptr, uint32_t(0)); });
(void)({ const Value t41767 = top3_22911; ({ const Value t41768[] = {Value(function(w2539, "", 2, {c2_22901}, 2))}; invoke(t41767, NM(21), SITE(26794), t41768, uint32_t(1)); }); });
(void)({ const Value t41770 = ({ const Value t41769[] = {get(K_22894, NM(48), SITE(26795)), Value(0.5)}; call(css12_22902, undefined, t41769, uint32_t(2)); }); set(c2_22901, NM(173), t41770, SITE(26796)); t41770; });
(void)({ const double t41771 = 0.9; set(c2_22901, NM(177), Value(t41771), SITE(26797)); t41771; });
(void)({ const Value t41772 = c2_22901; invoke(t41772, NM(178), SITE(26798), nullptr, uint32_t(0)); });
if (less(wet7_22910, Value(0.1), 1)) {
{
(void)({ const Value t41775 = ({ const Value t41773[] = {({ const Value t41774[] = {get(L3_22904, NM(289), SITE(26799)), G.WHITE10_2072, Value(0.2)}; call(mixc17_22903, undefined, t41774, uint32_t(3)); }), Value((0.4 * num(wet7_22910)))}; call(css12_22902, undefined, t41773, uint32_t(2)); }); set(c2_22901, NM(25), t41775, SITE(26800)); t41775; });
{ double i_22928 = 1.0;
for (; ({ double t41777 = i_22928; (t41777 < (num(lengthOf(top3_22911, SITE(26801))) - 1.0)); }); (void)(i_22928 = (i_22928 + 2.0))) {
(void)({ const Value t41778 = c2_22901; ({ const Value t41779[] = {({ Value t41780 = element(element(top3_22911, i_22928), 0.0); add(t41780, Value(Jmod((num(get(K_22894, NM(148), SITE(26802))) * 14.0), 20.0))); }), ({ const Value t41781[] = {element(element(top3_22911, i_22928), 1.0), element(element(low9_22912, i_22928), 1.0), Value((0.3 + (0.5 * num(({ const Value t41782[] = {Value(i_22928), Value(9.0)}; call(G.hash_228, undefined, t41782, uint32_t(2)); })))))}; call(G.mix3_225, undefined, t41781, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t41778, NM(44), SITE(26803), t41779, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t41784 = ({ const double t41783 = 0.0; set(low9_22912, NM(54), Value(t41783), SITE(26804)); t41783; }); set(top3_22911, NM(54), Value(t41784), SITE(26805)); t41784; });
return undefined;
}
// function 66506
Value w2566(const Call& c) { (void)c;   const Value c2_23115 = c.fn->held_()[0];  const Value t42320 = listOf(c[0]); Value x_23131 = element(t42320, 0.0); Value y_23132 = element(t42320, 1.0); Value e_23133 = c[1]; 
return ({ const Value t42321 = c2_23115; const Value t42322 = element(t42321, (truthy(e_23133) ? TX(106) : TX(107))); ({ const Value t42323[] = {x_23131, y_23132}; call(t42322, t42321, t42323, uint32_t(2)); }); });
}
// dumps 66664
Value f2586(Value K_23318, Value n3_23319, Value z_23320, Value i0_23321, Value N8_23322, Value x02_23323, Value dx_23324) { Globals& G = *now_; 
const Value t42583 = K_23318; needObject(t42583); Value c2_23325 = get(t42583, NM(154), SITE(27263)); Value css12_23326 = get(t42583, NM(248), SITE(27264)); Value L3_23327 = get(t42583, NM(186), SITE(27265)); Value mixc17_23328 = get(t42583, NM(249), SITE(27266)); Value sd_23329 = get(get(K_23318, NM(144), SITE(27267)), NM(131), SITE(27268)); double G17_23330 = (num(z_23320) * 1.3); double m3_23331 = ({ Value t42584 = get(K_23318, NM(196), SITE(27269)); (num(t42584) / num(add(z_23320, get(K_23318, NM(300), SITE(27270))))); }); Value on13_23332 = ({ const Value t42585[] = {K_23318, TX(1952)}; call(G.share2_2145, undefined, t42585, uint32_t(2)); });
{ Box* g_23333 = box(Value((std::floor(((num(i0_23321) * num(dx_23324)) / G17_23330)) - 1.0)));
for (bool t42586 = false;; t42586 = true) { if (t42586) { g_23333 = box(g_23333->v); (g_23333->v = Value((num(g_23333->v) + 1.0)));
 } if (!({ Value t42587 = g_23333->v; less(t42587, Value(std::ceil(((num(add(i0_23321, N8_23322)) * num(dx_23324)) / G17_23330))), 2); })) break;
{
double X_23335 = (num(({ Value t42588 = add(g_23333->v, Value(0.3)); add(t42588, Value((0.4 * num(f2587(1.0, sd_23329, g_23333, n3_23319))))); })) * G17_23330);
if ((less(f2587(0.0, sd_23329, g_23333, n3_23319), Value(0.62), 1) || less(({ const Value t42589[] = {Value(X_23335)}; call(on13_23332, undefined, t42589, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_23336 = (num(z_23320) * (0.24 + (0.2 * num(f2587(2.0, sd_23329, g_23333, n3_23319))))); Value x_23337 = ({ const Value t42590 = K_23318; ({ const Value t42591[] = {Value(X_23335), z_23320}; invoke(t42590, NM(311), SITE(27271), t42591, uint32_t(2)); }); }); Value y_23338 = ({ const Value t42592 = K_23318; ({ const Value t42593[] = {({ const Value t42594 = get(K_23318, NM(78), SITE(27272)); ({ const Value t42595[] = {Value(X_23335), z_23320}; invoke(t42594, NM(53), SITE(27273), t42595, uint32_t(2)); }); }), z_23320}; invoke(t42592, NM(312), SITE(27274), t42593, uint32_t(2)); }); }); double h4_23339 = ({ double t42596 = (less(z_23320, Value(1000.0), 1) ? 66.0 : 34.0); (t42596 * (0.7 + (0.6 * num(f2587(3.0, sd_23329, g_23333, n3_23319))))); }); double k_23340 = 3.0; Value q2_23341 = ({ Value t42597 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t42597, double(i32((num(f2587(4.0, sd_23329, g_23333, n3_23319)) * 4.0)) | i32(0.0))); });
if ((({ Value t42598 = add(x_23337, Value((w_23336 * m3_23331))); less(t42598, get(get(K_23318, NM(107), SITE(27275)), NM(7), SITE(27276)), 0); }) || ({ double t42599 = (num(x_23337) - (w_23336 * m3_23331)); less(Value(t42599), get(K_23318, NM(315), SITE(27277)), 1); }))) {
continue;
}
{ Box* e_23343 = box(Value(0.0));
for (bool t42600 = false;; t42600 = true) { if (t42600) { e_23343 = box(e_23343->v); (e_23343->v = Value((num(e_23343->v) + 1.0)));
 } if (!less(e_23343->v, Value(k_23340), 0)) break;
{
double a2_23344 = (w_23336 * (1.0 - (0.16 * num(e_23343->v)))); double b0_23345 = ((h4_23339 * num(e_23343->v)) / k_23340); double b1_23346 = ((h4_23339 * num(add(e_23343->v, Value(1.0)))) / k_23340); double s2_23347 = ((b1_23346 - b0_23345) * 1.35);
(void)({ const Value t42601 = c2_23325; invoke(t42601, NM(174), SITE(27278), nullptr, uint32_t(0)); });
for (Walk t42602(listed({listed({Value(((-a2_23344) - (truthy(e_23343->v) ? 0.0 : 60.0))), Value((truthy(e_23343->v) ? b0_23345 : (-60.0)))}), listed({Value((-a2_23344)), Value(b0_23345)}), listed({Value(((-a2_23344) + s2_23347)), Value(b1_23346)}), listed({Value((a2_23344 - s2_23347)), Value(b1_23346)}), listed({Value(a2_23344), Value(b0_23345)}), listed({Value((a2_23344 + (truthy(e_23343->v) ? 0.0 : 60.0))), Value((truthy(e_23343->v) ? b0_23345 : (-60.0)))})})); t42602.next();) { const Value t42603 = listOf(t42602.now()); Value u_23349 = element(t42603, 0.0); Value v_23350 = element(t42603, 1.0);
(void)({ const Value t42604 = c2_23325; ({ const Value t42605[] = {add(x_23337, Value((num(u_23349) * m3_23331))), Value((num(y_23338) - (num(v_23350) * m3_23331)))}; invoke(t42604, NM(180), SITE(27279), t42605, uint32_t(2)); }); });
}
(void)({ const Value t42606 = c2_23325; invoke(t42606, NM(179), SITE(27280), nullptr, uint32_t(0)); });
Value col_23348 = ({ const Value t42607 = K_23318; ({ const Value t42608[] = {z_23320, ({ const Value t42609 = K_23318; ({ const Value t42610[] = {({ const Value t42611 = L3_23327; ({ const Value t42612[] = {({ const Value t42613 = q2_23341; ({ const Value t42614[] = {Value(function(w2588, "", 1, {Value(reinterpret_cast<uint64_t>(e_23343), 0)}, 2))}; invoke(t42613, NM(16), SITE(27281), t42614, uint32_t(1)); }); })}; invoke(t42611, NM(282), SITE(27282), t42612, uint32_t(1)); }); }), Value(0.7)}; invoke(t42609, NM(296), SITE(27283), t42610, uint32_t(2)); }); })}; invoke(t42607, NM(299), SITE(27284), t42608, uint32_t(2)); }); });
(void)({ const Value t42616 = ({ const Value t42615[] = {col_23348}; call(css12_23326, undefined, t42615, uint32_t(1)); }); set(c2_23325, NM(25), t42616, SITE(27285)); t42616; });
(void)({ const Value t42617 = c2_23325; invoke(t42617, NM(176), SITE(27286), nullptr, uint32_t(0)); });
(void)({ const Value t42618 = c2_23325; invoke(t42618, NM(174), SITE(27287), nullptr, uint32_t(0)); });
(void)({ const Value t42619 = c2_23325; ({ const Value t42620[] = {add(x_23337, Value((((-a2_23344) + s2_23347) * m3_23331))), Value((num(y_23338) - (b1_23346 * m3_23331)))}; invoke(t42619, NM(181), SITE(27288), t42620, uint32_t(2)); }); });
(void)({ const Value t42621 = c2_23325; ({ const Value t42622[] = {add(x_23337, Value(((a2_23344 - s2_23347) * m3_23331))), Value((num(y_23338) - (b1_23346 * m3_23331)))}; invoke(t42621, NM(180), SITE(27289), t42622, uint32_t(2)); }); });
(void)({ const Value t42625 = ({ const Value t42623[] = {({ const Value t42624[] = {col_23348, get(L3_23327, NM(78), SITE(27290)), Value(0.4)}; call(mixc17_23328, undefined, t42624, uint32_t(3)); }), Value(0.7)}; call(css12_23326, undefined, t42623, uint32_t(2)); }); set(c2_23325, NM(173), t42625, SITE(27291)); t42625; });
(void)({ const double t42626 = 0.8; set(c2_23325, NM(177), Value(t42626), SITE(27292)); t42626; });
(void)({ const Value t42627 = c2_23325; invoke(t42627, NM(178), SITE(27293), nullptr, uint32_t(0)); });
if (((h4_23339 * m3_23331) > 24.0)) {
{
(void)({ const Value t42628 = c2_23325; invoke(t42628, NM(174), SITE(27294), nullptr, uint32_t(0)); });
{ double j_23352 = 0.0;
for (; (j_23352 < 9.0); (j_23352 = (j_23352 + 1.0))) {
{
double u_23353 = (((-a2_23344) + s2_23347) + (((num(({ double t42631 = j_23352; add(Value(t42631), ({ const Value t42630[] = {sd_23329, g_23333->v, Value(j_23352)}; call(G.hash_228, undefined, t42630, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_23344 - s2_23347)));
(void)({ const Value t42632 = c2_23325; ({ const Value t42633[] = {add(x_23337, Value((u_23353 * m3_23331))), Value((num(y_23338) - (b1_23346 * m3_23331)))}; invoke(t42632, NM(181), SITE(27295), t42633, uint32_t(2)); }); });
(void)({ const Value t42634 = c2_23325; ({ const Value t42635[] = {add(x_23337, Value(((u_23353 + 4.0) * m3_23331))), Value((num(y_23338) - ((b0_23345 + 2.0) * m3_23331)))}; invoke(t42634, NM(180), SITE(27296), t42635, uint32_t(2)); }); });
}
} }
(void)({ const Value t42638 = ({ const Value t42636[] = {({ const Value t42637[] = {col_23348, get(L3_23327, NM(78), SITE(27297)), Value(0.45)}; call(mixc17_23328, undefined, t42637, uint32_t(3)); }), Value(0.3)}; call(css12_23326, undefined, t42636, uint32_t(2)); }); set(c2_23325, NM(173), t42638, SITE(27298)); t42638; });
(void)({ const Value t42639 = c2_23325; invoke(t42639, NM(178), SITE(27299), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// area5 66726
Value f2595(Value l_23376, Value q2_23377, Value c2_23359, Value o_23358, Value x_23355, Value m3_23357, Value y_23356) { 
(void)({ const Value t42694 = c2_23359; invoke(t42694, NM(174), SITE(27334), nullptr, uint32_t(0)); });
{ double i_23378 = 0.0;
for (; ({ double t42696 = i_23378; less(Value(t42696), lengthOf(l_23376, SITE(27335)), 0); }); (i_23378 = (i_23378 + 1.0))) {
(void)({ const Value t42697 = c2_23359; const Value t42698 = element(t42697, (truthy(i_23378) ? TX(106) : TX(107))); ({ const Value t42699[] = {f2593(element(element(l_23376, i_23378), 0.0), x_23355, m3_23357), Value(f2594(element(element(l_23376, i_23378), 1.0), y_23356, m3_23357))}; call(t42698, t42697, t42699, uint32_t(2)); }); });
} }
(void)({ const Value t42700 = c2_23359; invoke(t42700, NM(179), SITE(27336), nullptr, uint32_t(0)); });
(void)({ const Value t42701 = q2_23377; set(c2_23359, NM(25), t42701, SITE(27337)); t42701; });
(void)({ const Value t42702 = c2_23359; invoke(t42702, NM(176), SITE(27338), nullptr, uint32_t(0)); });
if (less(get(o_23358, NM(133), SITE(27339)), Value(1000.0), 0)) {
(void)({ const Value t42703 = c2_23359; invoke(t42703, NM(178), SITE(27340), nullptr, uint32_t(0)); });
}
return undefined;
}
// free4 66929
bool f2608(double X_23459, Value w_23460, Value z_23461, Value great__23454, Value K_23448) { 
return (!truthy(({ const Value t42858 = great__23454; ({ const Value t42859[] = {Value(function(w2609, "", 1, {z_23461, Value(X_23459), w_23460}, 2))}; invoke(t42858, NM(55), SITE(27432), t42859, uint32_t(1)); }); })) && !truthy(({ const Value t42860 = get(K_23448, NM(212), SITE(27433)); ({ const Value t42861[] = {Value(function(w2610, "", 1, {z_23461, Value(X_23459), w_23460}, 2))}; invoke(t42860, NM(55), SITE(27434), t42861, uint32_t(1)); }); })));
}
// function 67094
Value w2626(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_23525 = c.fn->held_()[0]; const Value d_23526 = c.fn->held_()[1]; const Value i_23529 = c.fn->held_()[2];  Value K3_23557 = c[0]; Value P16_23558 = c[1]; 
{ double e_23559 = 0.0;
for (; (e_23559 < 5.0); (e_23559 = (e_23559 + 1.0))) {
{
double a2_23560 = (3.0 + (e_23559 * 4.0)); double h4_23561 = ({ double t43166 = (2.6 + (1.1 * std::sin(({ double t43165 = (num(get(K3_23557, NM(148), SITE(27588))) * 0.9); (t43165 + (e_23559 * 1.3)); })))); (t43166 * (0.6 + (0.4 * Jmod(e_23559, 2.0)))); }); double g_23562 = 5.0; Value w_23563 = Value(array());
{ double q2_23564 = 0.0;
for (; (q2_23564 <= g_23562); (q2_23564 = (q2_23564 + 1.0))) {
{
double u_23565 = (((q2_23564 / g_23562) * 2.0) - 1.0);
(void)({ const Value t43168 = w_23563; ({ const Value t43169[] = {listed({Value((a2_23560 + (u_23565 * 0.7))), Value((0.9 + (h4_23561 * (1.0 - (u_23565 * u_23565)))))})}; invoke(t43168, NM(2), SITE(27589), t43169, uint32_t(1)); }); });
}
} }
(void)({ const Value t43170 = P16_23558; ({ const Value t43171[] = {listed({w_23563, ({ const Value t43172 = w_23563; ({ const Value t43173[] = {Value(function(w2627, "", 1, {Value(a2_23560)}, 2))}; invoke(t43172, NM(16), SITE(27590), t43173, uint32_t(1)); }); })}), ({ const Value t43174 = K3_23557; ({ const Value t43175[] = {({ const Value t43176 = K3_23557; ({ const Value t43177[] = {get(L3_23525, NM(78), SITE(27591)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L3_23525, NM(278), SITE(27592))))))}; invoke(t43176, NM(249), SITE(27593), t43177, uint32_t(3)); }); }), Value(0.34)}; invoke(t43174, NM(248), SITE(27594), t43175, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P16_23558, NM(250), SITE(27595))))))}; invoke(t43170, NM(261), SITE(27596), t43171, uint32_t(3)); }); });
if (less(d_23526, Value(0.02), 1)) {
(void)({ const Value t43178 = P16_23558; ({ const Value t43179[] = {Value(a2_23560), Value(1.2), Value(3.4), ({ const Value t43180[] = {K3_23557, Value(double(i32(num(add(i_23529, Value(e_23559)))) & i32(15.0))), Value(12.0)}; call(G.hue2_2165, undefined, t43180, uint32_t(3)); }), Value(0.3)}; invoke(t43178, NM(274), SITE(27597), t43179, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// stucco 67134
Value f2631(Value P15_23576, double w_23577, double s2_23578, bool big3_23579) { Globals& G = *now_; 
Value q2_23581 = ({ Value t43191 = G.STUCCO_2185; element(t43191, double(i32((num(f2632(1.0, s2_23578)) * 5.0)) | i32(0.0))); }); Value t_23582 = ({ Value t43192 = G.ROOFS3_2186; element(t43192, double(i32((num(f2632(2.0, s2_23578)) * 4.0)) | i32(0.0))); }); bool two8_23583 = (big3_23579 || less(f2632(3.0, s2_23578), Value(0.5), 0)); double H6_23584 = (two8_23583 ? 6.0 : 3.1); double g_23585 = 5.6;
(void)({ const Value t43193 = P15_23576; ({ const Value t43194[] = {Value(0.0), Value((-0.3)), Value((w_23577 - g_23585)), Value((H6_23584 + 0.3)), q2_23581}; invoke(t43193, NM(107), SITE(27606), t43194, uint32_t(5)); }); });
(void)f2633(0.0, H6_23584, (w_23577 - g_23585), 1.5, 2.0, P15_23576, t_23582);
(void)({ const Value t43195 = P15_23576; ({ const Value t43196[] = {Value((w_23577 - g_23585)), Value((-0.3)), Value(g_23585), Value(3.2), q2_23581}; invoke(t43195, NM(107), SITE(27607), t43196, uint32_t(5)); }); });
(void)f2633(((w_23577 - g_23585) - 0.2), 2.9, (g_23585 + 0.2), 1.2, 1.5, P15_23576, t_23582);
(void)({ const Value t43197 = P15_23576; ({ const Value t43198[] = {Value(((w_23577 - g_23585) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t43197, NM(107), SITE(27608), t43198, uint32_t(5)); }); });
(void)({ const Value t43199 = P15_23576; ({ const Value t43200[] = {({ const Value t43201 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t43202[] = {Value(function(w2636, "", 1, {Value(w_23577), Value(g_23585)}, 2))}; invoke(t43201, NM(16), SITE(27609), t43202, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t43199, NM(261), SITE(27610), t43200, uint32_t(3)); }); });
(void)({ const Value t43203 = P15_23576; ({ const Value t43204[] = {Value((w_23577 - 0.4)), Value(2.4), Value(2.0)}; invoke(t43203, NM(272), SITE(27611), t43204, uint32_t(3)); }); });
double n3_23587 = Jmax(1.0, double(i32((((w_23577 - g_23585) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_23598 = 0.0;
for (; (f3_23598 < (two8_23583 ? 2.0 : 1.0)); (f3_23598 = (f3_23598 + 1.0))) {
(void)({ const Value t43206 = P15_23576; ({ const Value t43207[] = {Value((0.9 + (truthy(f3_23598) ? 0.0 : 2.2))), Value((0.9 + (f3_23598 * 2.9))), Value((truthy(f3_23598) ? (n3_23587 + 1.0) : n3_23587)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_23578 * 3.0) + f3_23598)), made(SHAPE(31), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t43206, NM(269), SITE(27612), t43207, uint32_t(10)); }); });
} }
(void)({ const Value t43208 = P15_23576; ({ const Value t43209[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t43210 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t43210, double(i32((num(f2632(5.0, s2_23578)) * 2.0)) | i32(0.0))); })}; invoke(t43208, NM(260), SITE(27613), t43209, uint32_t(2)); }); });
if (less(f2632(6.0, s2_23578), Value(0.4), 0)) {
(void)({ const Value t43211 = P15_23576; ({ const Value t43212[] = {listed({listed({listed({Value(((w_23577 - g_23585) - 1.2)), Value((H6_23584 + 1.4))}), listed({Value(((w_23577 - g_23585) - 1.2)), Value((H6_23584 + 2.0))})})}), get(P15_23576, NM(254), SITE(27614)), Value(1.0)}; invoke(t43211, NM(261), SITE(27615), t43212, uint32_t(3)); }); });
}
return undefined;
}
// function 71771
Value w2684(const Call& c) { Globals& G = *now_; (void)c;   const double H6_23935 = num(c.fn->held_()[0]); const double W9_23933 = num(c.fn->held_()[1]); Box* g_23930 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_23947 = c.fn->held_()[3];  Value K3_23955 = c[0]; Value P16_23956 = c[1]; 
return ({ const Value t44045 = P16_23956; ({ const Value t44046[] = {listed({listed({listed({Value(0.0), Value((H6_23935 * 0.7))}), listed({Value(W9_23933), Value((H6_23935 * 0.7))})})}), ({ const Value t44047 = K3_23955; ({ const Value t44048[] = {({ const Value t44049[] = {K3_23955, Value(double(i32(num(g_23930->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2165, undefined, t44049, uint32_t(3)); }), Value((0.8 * num(l_23947)))}; invoke(t44047, NM(248), SITE(28142), t44048, uint32_t(2)); }); }), Value(1.2)}; invoke(t44045, NM(261), SITE(28143), t44046, uint32_t(3)); }); });
}
// rider5 72447
Value f2696(Value P15_24001, double roll4_24002, Value o_24003, Value tint4_24004, Value load_24005) { 

(void)f2697(M_PI, ({ const Value t44134[] = {get(o_24003, NM(92), SITE(28222))}; call(tint4_24004, undefined, t44134, uint32_t(1)); }), roll4_24002, P15_24001, tint4_24004);
(void)({ Value t44136; t44136 = ({ const Value t44137 = load_24005; if (t44137.none()) goto L44135; ({ const Value t44138[] = {P15_24001}; call(t44137, undefined, t44138, uint32_t(1)); }); }); L44135: t44136; });
(void)({ const Value t44139 = P15_24001; ({ const Value t44140[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t44141[] = {get(o_24003, NM(86), SITE(28223))}; call(tint4_24004, undefined, t44141, uint32_t(1)); })}; invoke(t44139, NM(260), SITE(28224), t44140, uint32_t(2)); }); });
(void)f2697(0.0, ({ const Value t44142[] = {get(o_24003, NM(92), SITE(28225))}; call(tint4_24004, undefined, t44142, uint32_t(1)); }), roll4_24002, P15_24001, tint4_24004);
(void)({ const Value t44143 = P15_24001; ({ const Value t44144[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t44145[] = {get(o_24003, NM(86), SITE(28226))}; call(tint4_24004, undefined, t44145, uint32_t(1)); }), Value((0.09 * num(get(P15_24001, NM(250), SITE(28227)))))}; invoke(t44143, NM(261), SITE(28228), t44144, uint32_t(3)); }); });
(void)({ const Value t44146 = P15_24001; ({ const Value t44147[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t44148[] = {get(o_24003, NM(84), SITE(28229))}; call(tint4_24004, undefined, t44148, uint32_t(1)); })}; invoke(t44146, NM(246), SITE(28230), t44147, uint32_t(4)); }); });
(void)({ const Value t44149 = P15_24001; ({ const Value t44150[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t44151[] = {({ const Value t44152 = get(o_24003, NM(156), SITE(28231)); truthy(t44152) ? t44152 : TX(2014); })}; call(tint4_24004, undefined, t44151, uint32_t(1)); }), Value(false)}; invoke(t44149, NM(260), SITE(28232), t44150, uint32_t(3)); }); });
return undefined;
}
// q2 72508
Value f2702(double n3_24051, Value s2_24040) { Globals& G = *now_; 
return ({ const Value t44280[] = {s2_24040, Value(n3_24051)}; call(G.hash_228, undefined, t44280, uint32_t(2)); });
}
// win3 72508
Value f2703(double a2_24052, double n3_24053, Value K_24037, Value P15_24038, Value x_24041, Value mat5_24039, Value s2_24040, Value lit7_24046) { Globals& G = *now_; 
(void)({ const Value t44281[] = {K_24037, P15_24038, add(x_24041, Value(a2_24052)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t44282[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_24039, undefined, t44282, uint32_t(1)); }), Value(((num(s2_24040) * 3.0) + n3_24053)), lit7_24046, ({ const Value t44283[] = {P15_24038}; call(G.all2_2345, undefined, t44283, uint32_t(1)); })}; call(G.window2_2336, undefined, t44281, uint32_t(10)); });
if (truthy(({ const Value t44284[] = {P15_24038}; call(G.all2_2345, undefined, t44284, uint32_t(1)); }))) {
(void)({ const Value t44285 = P15_24038; ({ const Value t44286[] = {listed({listed({listed({add(add(x_24041, Value(a2_24052)), Value(0.55)), Value(1.0)}), listed({add(add(x_24041, Value(a2_24052)), Value(0.55)), Value(1.95)})})}), ({ const Value t44287 = K_24037; ({ const Value t44288[] = {G.BLACK9_2340, Value(0.4)}; invoke(t44287, NM(248), SITE(28281), t44288, uint32_t(2)); }); }), Value(0.6)}; invoke(t44285, NM(261), SITE(28282), t44286, uint32_t(3)); }); });
}
return undefined;
}
// function 72759
Value w2719(const Call& c) { (void)c;   const Value K_24182 = c.fn->held_()[0]; const Value load_24187 = c.fn->held_()[1];  Value P16_24193 = c[0]; 
(void)({ const Value t44543 = P16_24193; ({ const Value t44544[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_24182, NM(254), SITE(28444)), Value(1.4)}; invoke(t44543, NM(261), SITE(28445), t44544, uint32_t(3)); }); });
(void)({ const Value t44545[] = {P16_24193}; call(load_24187, undefined, t44545, uint32_t(1)); });
return undefined;
}
// function 74346
Value w2759(const Call& c) { (void)c;   const Value c2_24434 = c.fn->held_()[0]; const Value x_24453 = c.fn->held_()[1]; const double m3_24454 = num(c.fn->held_()[2]); const Value PY_24446 = c.fn->held_()[3]; const Value base10_24455 = c.fn->held_()[4]; const double z_24449 = num(c.fn->held_()[5]);  const Value t45221 = listOf(c[0]); Value a2_24464 = element(t45221, 0.0); Value h4_24465 = element(t45221, 1.0); Value i_24466 = c[1]; 
return ({ const Value t45222 = c2_24434; const Value t45223 = element(t45222, (truthy(i_24466) ? TX(106) : TX(107))); ({ const Value t45224[] = {add(x_24453, Value(((num(a2_24464) * 1000.0) * m3_24454))), ({ const Value t45225[] = {add(base10_24455, Value(((num(h4_24465) - 1000.0) * 1.12))), Value(z_24449)}; call(PY_24446, undefined, t45225, uint32_t(2)); })}; call(t45223, t45222, t45224, uint32_t(2)); }); });
}
// path4 75718
Value f2812(double a0_24873, double a1_24874, double v0_24875, double v1_24876, Value c2_24827, Value l1_24856, Value r12_24857, Value l2_24858, Value r22_24859, Value ya_24860, Value yb_24861, Value yc_24862, Value yd_24863) { 
(void)({ const Value t45936 = c2_24827; invoke(t45936, NM(174), SITE(29322), nullptr, uint32_t(0)); });
(void)({ const Value t45937 = c2_24827; ({ Arr* t45938 = array(1); spread(t45938, f2811(a0_24873, v0_24875, l1_24856, r12_24857, l2_24858, r22_24859, ya_24860, yb_24861, yc_24862, yd_24863)); const Value t45938r = invoke(t45937, NM(181), SITE(29323), t45938->a, uint32_t(t45938->n)); keep(t45938); t45938r; }); });
(void)({ const Value t45939 = c2_24827; ({ Arr* t45940 = array(1); spread(t45940, f2811(a1_24874, v0_24875, l1_24856, r12_24857, l2_24858, r22_24859, ya_24860, yb_24861, yc_24862, yd_24863)); const Value t45940r = invoke(t45939, NM(180), SITE(29324), t45940->a, uint32_t(t45940->n)); keep(t45940); t45940r; }); });
(void)({ const Value t45941 = c2_24827; ({ Arr* t45942 = array(1); spread(t45942, f2811(a1_24874, v1_24876, l1_24856, r12_24857, l2_24858, r22_24859, ya_24860, yb_24861, yc_24862, yd_24863)); const Value t45942r = invoke(t45941, NM(180), SITE(29325), t45942->a, uint32_t(t45942->n)); keep(t45942); t45942r; }); });
(void)({ const Value t45943 = c2_24827; ({ Arr* t45944 = array(1); spread(t45944, f2811(a0_24873, v1_24876, l1_24856, r12_24857, l2_24858, r22_24859, ya_24860, yb_24861, yc_24862, yd_24863)); const Value t45944r = invoke(t45943, NM(180), SITE(29326), t45944->a, uint32_t(t45944->n)); keep(t45944); t45944r; }); });
(void)({ const Value t45945 = c2_24827; invoke(t45945, NM(179), SITE(29327), nullptr, uint32_t(0)); });
return undefined;
}
// r 77747
Value f2879(Value n3_25447, Value world_25424, Box* i_25443) { Globals& G = *now_; 
return ({ const Value t47148[] = {get(world_25424, NM(131), SITE(30045)), add(Value(2100.0), n3_25447), i_25443->v}; call(G.hash_228, undefined, t47148, uint32_t(3)); });
}
Value w2879(const Call& c) { (void)c; const Value world_25424 = c.fn->held_()[0]; Box* i_25443 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2879(c[0], world_25424, i_25443)); }
// oldhouse 78368
Value f2911(Value K_25762, Value P15_25763, Value r_25764, Value mat5_25765, double i_25766, double W9_25767, double X_25768) { Globals& G = *now_; 
const Value t47824 = K_25762; needObject(t47824); Value L3_25769 = get(t47824, NM(186), SITE(30434)); bool big3_25770 = less(get(P15_25763, NM(250), SITE(30435)), Value(5.0), 1); double w_25771 = (W9_25767 + 0.03); double t_25772 = Jmod((Jmod(num(get(get(K_25762, NM(146), SITE(30436)), NM(147), SITE(30437))), 24.0) + 24.0), 24.0); bool open11_25773 = ((t_25772 > 6.5) && less(Value(t_25772), add(Value(21.6), ({ const Value t47825[] = {Value(5.0)}; call(r_25764, undefined, t47825, uint32_t(1)); })), 0)); double kind3_25774 = (less(({ const Value t47828[] = {Value(1.0)}; call(r_25764, undefined, t47828, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t47827[] = {Value(1.0)}; call(r_25764, undefined, t47827, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t47826[] = {Value(1.0)}; call(r_25764, undefined, t47826, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_25775 = ({ const Value t47829[] = {({ Value t47831 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t47831, double(i32((num(({ const Value t47830[] = {Value(2.0)}; call(r_25764, undefined, t47830, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25765, undefined, t47829, uint32_t(1)); }); Value tile_25776 = ({ const Value t47832[] = {({ Value t47834 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t47834, double(i32((num(({ const Value t47833[] = {Value(3.0)}; call(r_25764, undefined, t47833, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25765, undefined, t47832, uint32_t(1)); });

if ((kind3_25774 == 0.0)) {
{
Value wall5_25786 = ({ const Value t47835[] = {({ Value t47837 = G.OCHRE_2519; element(t47837, double(i32((num(({ const Value t47836[] = {Value(4.0)}; call(r_25764, undefined, t47836, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25765, undefined, t47835, uint32_t(1)); });
(void)({ const Value t47838 = P15_25763; ({ const Value t47839[] = {Value(0.0), Value(0.0), Value(w_25771), Value(6.3), wall5_25786}; invoke(t47838, NM(107), SITE(30438), t47839, uint32_t(5)); }); });
(void)f2912(0.5, (w_25771 - 0.5), 2.6, P15_25763, open11_25773, K_25762, L3_25769, wood4_25775, i_25766, mat5_25765, big3_25770, r_25764, X_25768, w_25771);
(void)({ const Value t47840 = P15_25763; ({ const Value t47841[] = {Value((-0.05)), Value(2.95), Value((w_25771 + 0.1)), Value(0.3), wood4_25775}; invoke(t47840, NM(107), SITE(30439), t47841, uint32_t(5)); }); });
(void)f2910(K_25762, P15_25763, 0.0, w_25771, 3.15, 0.55, 0.5, tile_25776, false);
(void)({ const Value t47842[] = {K_25762, P15_25763, Value((w_25771 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_25775, ({ const Value t47843[] = {Value(20.0)}; call(r_25764, undefined, t47843, uint32_t(1)); }), Value(big3_25770)}; call(G.louvre_2523, undefined, t47842, uint32_t(9)); });
(void)({ const Value t47844[] = {K_25762, P15_25763, Value((w_25771 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_25775, ({ const Value t47845[] = {Value(21.0)}; call(r_25764, undefined, t47845, uint32_t(1)); }), Value(big3_25770)}; call(G.louvre_2523, undefined, t47844, uint32_t(9)); });
if (less(({ const Value t47846[] = {Value(6.0)}; call(r_25764, undefined, t47846, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t47847 = P15_25763; ({ const Value t47848[] = {Value(0.2), Value(3.8), Value((w_25771 - 0.4)), Value(0.12), wood4_25775}; invoke(t47847, NM(107), SITE(30440), t47848, uint32_t(5)); }); });
(void)({ const Value t47849 = P15_25763; ({ const Value t47850[] = {({ Arr* t47851 = array(2); t47851->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_25771 - 0.2)), Value(4.55)})})); spread(t47851, ({ const Value t47852 = global(NM(169), SITE(30441)); ({ const Value t47853[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w2914, "", 2, {Value(w_25771)}, 2))}; invoke(t47852, NM(125), SITE(30442), t47853, uint32_t(2)); }); })); Value{t47851}; }), wood4_25775, Value(0.9)}; invoke(t47849, NM(261), SITE(30443), t47850, uint32_t(3)); }); });
}
}
(void)f2910(K_25762, P15_25763, 0.0, w_25771, 6.2, 1.9, 0.55, tile_25776, big3_25770);
if (less(({ const Value t47854[] = {Value(7.0)}; call(r_25764, undefined, t47854, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47855[] = {K_25762, P15_25763, Value((less(({ const Value t47856[] = {Value(8.0)}; call(r_25764, undefined, t47856, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_25771 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_25766) & i32(63.0))), mat5_25765}; call(G.bougain_2521, undefined, t47855, uint32_t(8)); });
}
{ double e_25789 = 0.0;
for (; (e_25789 < 3.0); (e_25789 = (e_25789 + 1.0))) {
if (less(({ const Value t47858[] = {Value(i_25766), Value(e_25789), Value(9.0)}; call(G.hash_228, undefined, t47858, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t47859[] = {K_25762, P15_25763, Value((w_25771 * (0.2 + (0.3 * e_25789)))), Value(2.55), ({ Value t47861 = G.NEON3_2422; element(t47861, ({ Value t47860 = G.SILK_2520; element(t47860, Jmod(double(i32((i_25766 + e_25789)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2522, undefined, t47859, uint32_t(5)); });
}
} }
if ((big3_25770 && less(({ const Value t47862[] = {Value(9.0)}; call(r_25764, undefined, t47862, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t47863 = P15_25763; ({ const Value t47864[] = {Value((w_25771 * 0.28)), Value(3.36), Value((w_25771 * 0.44)), Value(0.5), ({ const Value t47865[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_25765, undefined, t47865, uint32_t(1)); })}; invoke(t47863, NM(107), SITE(30444), t47864, uint32_t(5)); }); });
(void)({ const Value t47866 = P15_25763; ({ const Value t47867[] = {({ Value t47869 = listed({TX(2050), TX(2051), TX(2052), TX(2053), TX(2054), TX(2055)}); element(t47869, double(i32((num(({ const Value t47868[] = {Value(10.0)}; call(r_25764, undefined, t47868, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_25771 / 2.0)), Value(3.46), Value(0.36), ({ const Value t47870 = K_25762; ({ const Value t47871[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t47870, NM(248), SITE(30445), t47871, uint32_t(2)); }); })}; invoke(t47866, NM(37), SITE(30446), t47867, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_25774 == 1.0)) {
{
Value wall5_25790 = ({ const Value t47872[] = {({ Value t47874 = G.WASH_2471; element(t47874, double(i32((num(({ const Value t47873[] = {Value(4.0)}; call(r_25764, undefined, t47873, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25765, undefined, t47872, uint32_t(1)); }); Value pale2_25791 = ({ const Value t47875[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_25765, undefined, t47875, uint32_t(1)); }); Value sh3_25792 = ({ const Value t47876[] = {({ Value t47878 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t47878, double(i32((num(({ const Value t47877[] = {Value(5.0)}; call(r_25764, undefined, t47877, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25765, undefined, t47876, uint32_t(1)); });
(void)({ const Value t47879 = P15_25763; ({ const Value t47880[] = {Value(0.0), Value(0.0), Value(w_25771), Value(8.1), wall5_25790}; invoke(t47879, NM(107), SITE(30447), t47880, uint32_t(5)); }); });
(void)f2912(0.7, (w_25771 - 0.7), 2.7, P15_25763, open11_25773, K_25762, L3_25769, wood4_25775, i_25766, mat5_25765, big3_25770, r_25764, X_25768, w_25771);
(void)({ const Value t47881 = P15_25763; ({ const Value t47882[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_25771 / 2.0)), Value(3.4)}), listed({Value((w_25771 - 0.5)), Value(3.3), Value((w_25771 - 0.45)), Value(2.6)}), listed({Value((w_25771 - 0.45)), Value(0.0)}), listed({Value(w_25771), Value(0.0)}), listed({Value(w_25771), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall5_25790}; invoke(t47881, NM(501), SITE(30448), t47882, uint32_t(2)); }); });
(void)({ const Value t47883 = P15_25763; ({ const Value t47884[] = {Value((-0.05)), Value(3.65), Value((w_25771 + 0.1)), Value(0.25), pale2_25791}; invoke(t47883, NM(107), SITE(30449), t47884, uint32_t(5)); }); });
{ double e_25793 = 0.0;
for (; (e_25793 < 3.0); (e_25793 = (e_25793 + 1.0))) {
{
double a2_25794 = (w_25771 * (0.13 + (0.27 * e_25793))); Value q2_25795 = ({ const Value t47886[] = {Value((20.0 + e_25793))}; call(r_25764, undefined, t47886, uint32_t(1)); });
(void)({ const Value t47887 = P15_25763; ({ const Value t47888[] = {Value(a2_25794), Value(4.0), Value((w_25771 * 0.2)), Value(0.7), ({ const Value t47889[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_25766, 3.0) + ((Jmod(i_25766, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_25765, undefined, t47889, uint32_t(1)); })}; invoke(t47887, NM(107), SITE(30450), t47888, uint32_t(5)); }); });
(void)({ const Value t47890 = P15_25763; ({ const Value t47891[] = {listed({listed({Value(a2_25794), Value(4.7)}), listed({Value(a2_25794), Value(6.3)}), listed({Value(a2_25794), Value(6.95), Value((a2_25794 + (w_25771 * 0.1))), Value(7.0)}), listed({Value((a2_25794 + (w_25771 * 0.2))), Value(6.95), Value((a2_25794 + (w_25771 * 0.2))), Value(6.3)}), listed({Value((a2_25794 + (w_25771 * 0.2))), Value(4.7)})}), (less(q2_25795, Value(0.5), 0) ? ({ const Value t47892[] = {K_25762, Value((num(q2_25795) * 2.0))}; call(G.pane3_2426, undefined, t47892, uint32_t(2)); }) : sh3_25792)}; invoke(t47890, NM(501), SITE(30451), t47891, uint32_t(2)); }); });
if (big3_25770) {
(void)({ const Value t47893 = P15_25763; ({ const Value t47894[] = {({ Arr* t47895 = array(2); t47895->push(listed({listed({Value((a2_25794 + (w_25771 * 0.1))), Value(4.7)}), listed({Value((a2_25794 + (w_25771 * 0.1))), Value(7.0)})})); spread(t47895, (less(q2_25795, Value(0.5), 0) ? Value(array()) : ({ const Value t47896 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t47897[] = {Value(function(w2915, "", 1, {Value(a2_25794), Value(w_25771)}, 2))}; invoke(t47896, NM(16), SITE(30452), t47897, uint32_t(1)); }); }))); Value{t47895}; }), ({ const Value t47898[] = {K_25762, Value(0.28)}; call(G.shade5_2503, undefined, t47898, uint32_t(2)); }), Value(0.6)}; invoke(t47893, NM(261), SITE(30453), t47894, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t47899 = P15_25763; ({ const Value t47900[] = {Value((-0.12)), Value(7.95), Value((w_25771 + 0.24)), Value(0.4), pale2_25791}; invoke(t47899, NM(107), SITE(30454), t47900, uint32_t(5)); }); });
if (less(({ const Value t47901[] = {Value(6.0)}; call(r_25764, undefined, t47901, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47902 = P15_25763; ({ const Value t47903[] = {listed({listed({Value((w_25771 * 0.2)), Value(8.35)}), listed({Value((w_25771 * 0.3)), Value(9.3), Value((w_25771 / 2.0)), Value(9.4)}), listed({Value((w_25771 * 0.7)), Value(9.3), Value((w_25771 * 0.8)), Value(8.35)})}), wall5_25790}; invoke(t47902, NM(501), SITE(30455), t47903, uint32_t(2)); }); });
} else {
{
(void)({ const Value t47904 = P15_25763; ({ const Value t47905[] = {Value(0.0), Value(8.35), Value(w_25771), Value(0.7), wall5_25790}; invoke(t47904, NM(107), SITE(30456), t47905, uint32_t(5)); }); });
{ double e_25797 = 0.0;
for (; (e_25797 < 5.0); (e_25797 = (e_25797 + 1.0))) {
(void)({ const Value t47907 = P15_25763; ({ const Value t47908[] = {Value((0.3 + ((e_25797 * (w_25771 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_25791, Value(false)}; invoke(t47907, NM(107), SITE(30457), t47908, uint32_t(6)); }); });
} }
}
}
(void)f2910(K_25762, P15_25763, 0.1, (w_25771 - 0.2), 8.6, 1.1, 0.0, tile_25776, false);
if (less(({ const Value t47909[] = {Value(7.0)}; call(r_25764, undefined, t47909, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_25798 = ({ Value t47910 = G.NEON3_2422; element(t47910, element(G.SILK_2520, (Jmod(i_25766, 6.0) + ((Jmod(i_25766, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t47911(listed({Value(0.45), Value((w_25771 - 0.45))})); t47911.next();) { Value d_25799 = t47911.now();
(void)({ const Value t47912[] = {K_25762, P15_25763, d_25799, Value(2.4), q2_25798, Value(0.34)}; call(G.silk_2522, undefined, t47912, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_25774 == 2.0)) {
{
(void)({ const Value t47913 = P15_25763; ({ const Value t47914[] = {Value(0.0), Value(0.0), Value(w_25771), Value(2.9), ({ const Value t47915[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_25765, undefined, t47915, uint32_t(1)); })}; invoke(t47913, NM(107), SITE(30458), t47914, uint32_t(5)); }); });
(void)f2912(0.4, (w_25771 - 0.4), 2.3, P15_25763, open11_25773, K_25762, L3_25769, wood4_25775, i_25766, mat5_25765, big3_25770, r_25764, X_25768, w_25771);
(void)f2910(K_25762, P15_25763, (-0.1), (w_25771 + 0.2), 2.75, 2.2, 0.7, ({ const Value t47916[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_25765, undefined, t47916, uint32_t(1)); }), big3_25770);
if (big3_25770) {
{ double e_25800 = 0.0;
for (; (e_25800 < 4.0); (e_25800 = (e_25800 + 1.0))) {
(void)({ const Value t47918 = P15_25763; ({ const Value t47919[] = {({ const Value t47920[] = {Value(((i_25766 * 3.0) + e_25800)), Value((w_25771 * (0.2 + (0.22 * e_25800)))), Value((3.4 + (1.1 * num(({ const Value t47921[] = {Value(i_25766), Value(e_25800)}; call(G.hash_228, undefined, t47921, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_2441, undefined, t47920, uint32_t(7)); }), ({ const Value t47922[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_25765, undefined, t47922, uint32_t(1)); }), Value(false)}; invoke(t47918, NM(260), SITE(30459), t47919, uint32_t(3)); }); });
} }
}
{ double e_25801 = 0.0;
for (; (e_25801 < 2.0); (e_25801 = (e_25801 + 1.0))) {
(void)({ const Value t47924[] = {K_25762, P15_25763, Value((w_25771 * (0.3 + (0.4 * e_25801)))), Value(2.35), ({ Value t47926 = G.NEON3_2422; element(t47926, ({ Value t47925 = G.SILK_2520; element(t47925, Jmod(double(i32((i_25766 + e_25801)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2522, undefined, t47924, uint32_t(5)); });
} }
(void)({ const Value t47927 = P15_25763; ({ const Value t47928[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_25775}; invoke(t47927, NM(107), SITE(30460), t47928, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t47929 = P15_25763; ({ const Value t47930[] = {Value(0.0), Value(0.0), Value(w_25771), Value(7.4), ({ const Value t47931[] = {({ Value t47933 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t47933, double(i32((num(({ const Value t47932[] = {Value(30.0)}; call(r_25764, undefined, t47932, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25765, undefined, t47931, uint32_t(1)); })}; invoke(t47929, NM(107), SITE(30461), t47930, uint32_t(5)); }); });
(void)({ const Value t47934 = P15_25763; ({ const Value t47935[] = {Value(0.0), Value(7.3), Value(w_25771), Value(0.5), ({ const Value t47936[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_25765, undefined, t47936, uint32_t(1)); })}; invoke(t47934, NM(107), SITE(30462), t47935, uint32_t(5)); }); });
(void)({ const Value t47937 = P15_25763; ({ const Value t47938[] = {Value(0.1), Value(3.6), Value((w_25771 - 0.2)), Value(0.3), ({ const Value t47939[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_25765, undefined, t47939, uint32_t(1)); })}; invoke(t47937, NM(107), SITE(30463), t47938, uint32_t(5)); }); });
Value sh3_25802 = ({ const Value t47940[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_25765, undefined, t47940, uint32_t(1)); });
{ double e_25803 = 0.0;
for (; (e_25803 < 2.0); (e_25803 = (e_25803 + 1.0))) {
{
(void)({ const Value t47942[] = {K_25762, P15_25763, Value((w_25771 * (0.22 + (0.42 * e_25803)))), Value(4.4), Value(0.75), Value(2.0), sh3_25802, ({ const Value t47943[] = {Value((20.0 + e_25803))}; call(r_25764, undefined, t47943, uint32_t(1)); }), Value(big3_25770)}; call(G.louvre_2523, undefined, t47942, uint32_t(9)); });
(void)({ const Value t47944[] = {K_25762, P15_25763, Value((w_25771 * (0.22 + (0.42 * e_25803)))), Value(0.9), Value(0.75), Value(1.9), sh3_25802, ({ const Value t47945[] = {Value((23.0 + e_25803))}; call(r_25764, undefined, t47945, uint32_t(1)); }), Value(big3_25770)}; call(G.louvre_2523, undefined, t47944, uint32_t(9)); });
}
} }
(void)f2910(K_25762, P15_25763, 0.3, (w_25771 - 0.6), 7.8, 1.3, 0.1, tile_25776, big3_25770);
if (less(({ const Value t47946[] = {Value(27.0)}; call(r_25764, undefined, t47946, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47947[] = {K_25762, P15_25763, Value((less(({ const Value t47948[] = {Value(28.0)}; call(r_25764, undefined, t47948, uint32_t(1)); }), Value(0.6), 0) ? (w_25771 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t47949[] = {Value(29.0)}; call(r_25764, undefined, t47949, uint32_t(1)); }))))), Value(4.0), ({ const Value t47950[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_25765, undefined, t47950, uint32_t(1)); })}; call(G.plant4_2476, undefined, t47947, uint32_t(6)); });
} else {
if (less(({ const Value t47951[] = {Value(28.0)}; call(r_25764, undefined, t47951, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t47952[] = {K_25762, P15_25763, Value((w_25771 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_25766) & i32(63.0))), mat5_25765}; call(G.bougain_2521, undefined, t47952, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// function 80197
Value w2972(const Call& c) { (void)c;   const double w_26314 = num(c.fn->held_()[0]); const double h4_26342 = num(c.fn->held_()[1]);  Value __26344 = c[0]; Value e_26345 = c[1]; 
return listed({listed({Value((1.0 + (((w_26314 - 2.0) * num(add(e_26345, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_26314 - 2.0) * num(add(e_26345, Value(1.0)))) / 6.0))), Value(h4_26342)})});
}
// herder 80962
Value f2985(Value K_26413, Value X_26414, Value z_26415, Value i_26416, double dir_26417, Value walk6_26418) { Globals& G = *now_; if (missing(dir_26417)) dir_26417 = 1.0; 
double s2_26419 = (equal(walk6_26418, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_26418)) * 0.06)); Value q2_26420 = ({ Value t49270 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t49270, Jmod(double(i32(num(i_26416)) & i32(255.0)), 3.0)); });
(void)({ const Value t49271 = K_26413; ({ const Value t49272[] = {X_26414, z_26415, ({ Obj* t49273 = object(5); copyInto(t49273, ({ const Value t49274 = K_26413; ({ const Value t49275[] = {i_26416}; invoke(t49274, NM(368), SITE(31143), t49275, uint32_t(1)); }); })); t49273->put(NM(92), TX(2083)); t49273->put(NM(139), Value(dir_26417)); t49273->put(NM(136), walk6_26418); t49273->put(NM(158), Value(1.04)); Value{t49273}; })}; invoke(t49271, NM(151), SITE(31144), t49272, uint32_t(3)); }); });
Value P15_26421 = ({ const Value t49276[] = {K_26413, X_26414, z_26415, Value(dir_26417), listed({listed({Value(((-0.24) - s2_26419)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_26419)), Value(0.56)})}), q2_26420}; call(G.cloth_2565, undefined, t49276, uint32_t(6)); });
if (less(get(P15_26421, NM(250), SITE(31145)), Value(5.0), 1)) {
(void)({ const Value t49277 = P15_26421; ({ const Value t49278[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t49279 = K_26413; ({ const Value t49280[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t49279, NM(248), SITE(31146), t49280, uint32_t(2)); }); }), Value(0.7)}; invoke(t49277, NM(261), SITE(31147), t49278, uint32_t(3)); }); });
}
(void)({ const Value t49281 = P15_26421; ({ const Value t49282[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t49283 = K_26413; ({ const Value t49284[] = {({ const Value t49285 = K_26413; ({ const Value t49286[] = {({ const Value t49287 = get(K_26413, NM(186), SITE(31148)); ({ const Value t49288[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t49287, NM(282), SITE(31149), t49288, uint32_t(1)); }); }), get(get(K_26413, NM(186), SITE(31150)), NM(78), SITE(31151)), Value(0.2)}; invoke(t49285, NM(249), SITE(31152), t49286, uint32_t(3)); }); })}; invoke(t49283, NM(248), SITE(31153), t49284, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_26421, NM(250), SITE(31154))))))}; invoke(t49281, NM(261), SITE(31155), t49282, uint32_t(3)); }); });
return undefined;
}
// at15 85963
Value f3021(double n3_26854, Value f3_26855, Value K_26847, Value o_26848, Value z_26849, Value H6_26850) { 
return f2498(K_26847, o_26848, z_26849, H6_26850, n3_26854, Value(function(w3022, "", 4, {f3_26855}, 2)));
}
// function 86861
Value w3080(const Call& c) { (void)c;   const Value w_27358 = c.fn->held_()[0];  Value __27387 = c[0]; Value e_27388 = c[1]; 
return listed({listed({Value(((num(e_27388) * num(w_27358)) / 16.0)), Value(4.2)}), listed({Value(((num(e_27388) * num(w_27358)) / 16.0)), Value(5.0)})});
}
// line8 91705
Value f3167(double h4_28067, double w_28068, Value col_28069, Value c2_28052, Value K_28047, double a2_28058, double z_28049, double G17_28061, double b_28059, Value Q4_28048, double H6_28050) { 
(void)({ const Value t52962 = c2_28052; invoke(t52962, NM(174), SITE(33366), nullptr, uint32_t(0)); });
(void)({ const Value t52963 = c2_28052; ({ const Value t52964[] = {({ const Value t52965 = K_28047; ({ const Value t52966[] = {Value(a2_28058), Value(z_28049)}; invoke(t52965, NM(311), SITE(33367), t52966, uint32_t(2)); }); }), f3166(a2_28058, h4_28067, K_28047, Q4_28048, H6_28050, z_28049)}; invoke(t52963, NM(181), SITE(33368), t52964, uint32_t(2)); }); });
{ double X_28070 = (std::ceil((a2_28058 / G17_28061)) * G17_28061);
for (; (X_28070 < b_28059); (void)(X_28070 = (X_28070 + G17_28061))) {
(void)({ const Value t52968 = c2_28052; ({ const Value t52969[] = {({ const Value t52970 = K_28047; ({ const Value t52971[] = {Value(X_28070), Value(z_28049)}; invoke(t52970, NM(311), SITE(33369), t52971, uint32_t(2)); }); }), f3166(X_28070, h4_28067, K_28047, Q4_28048, H6_28050, z_28049)}; invoke(t52968, NM(180), SITE(33370), t52969, uint32_t(2)); }); });
} }
(void)({ const Value t52972 = c2_28052; ({ const Value t52973[] = {({ const Value t52974 = K_28047; ({ const Value t52975[] = {Value(b_28059), Value(z_28049)}; invoke(t52974, NM(311), SITE(33371), t52975, uint32_t(2)); }); }), f3166(b_28059, h4_28067, K_28047, Q4_28048, H6_28050, z_28049)}; invoke(t52972, NM(180), SITE(33372), t52973, uint32_t(2)); }); });
(void)({ const Value t52976 = col_28069; set(c2_28052, NM(173), t52976, SITE(33373)); t52976; });
(void)({ const double t52977 = w_28068; set(c2_28052, NM(177), Value(t52977), SITE(33374)); t52977; });
(void)({ const Value t52978 = c2_28052; invoke(t52978, NM(178), SITE(33375), nullptr, uint32_t(0)); });
return undefined;
}
// slab 94178
Value f3392(Value K_29579, Value q2_29580, Value S37_29581, double k_29582) { Globals& G = *now_; 
Value X_29583 = element(get(q2_29580, NM(1609), SITE(35487)), k_29582); Value o_29584 = element(get(S37_29581, NM(137), SITE(35488)), k_29582); const Value t56475 = K_29579; needObject(t56475); Value c2_29585 = get(t56475, NM(154), SITE(35489)); const Value t56477 = ({ const Value t56476[] = {K_29579, X_29583}; call(G.quadOf_3026, undefined, t56476, uint32_t(2)); }); needObject(t56477); Value p_29586 = get(t56477, NM(236), SITE(35490)); Value quad2_29587 = get(t56477, NM(1650), SITE(35491)); double s2_29588 = (less(get(K_29579, NM(77), SITE(35492)), X_29583, 1) ? G.T2_3027 : (-G.T2_3027)); Value inner2_29589 = (truthy(get(q2_29580, NM(109), SITE(35494))) ? Value(equal(({ const Value t56478[] = {q2_29580, Value(Jmin((num(get(q2_29580, NM(1610), SITE(35493))) - 1.0), k_29582))}; call(G.role_3010, undefined, t56478, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face5_29590 = (truthy(inner2_29589) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_29591 = (G.HALF3_3001 * num(o_29584)); double z1_29592 = (num(G.Z1_2999) - 0.5);
(void)({ const Value t56479 = c2_29585; invoke(t56479, NM(31), SITE(35495), nullptr, uint32_t(0)); });
(void)({ const Value t56480 = c2_29585; invoke(t56480, NM(174), SITE(35496), nullptr, uint32_t(0)); });
(void)({ const Value t56481 = c2_29585; ({ Arr* t56482 = array(1); spread(t56482, ({ const Value t56483[] = {G.Z0_2998, Value(0.0), Value(s2_29588)}; call(p_29586, undefined, t56483, uint32_t(3)); })); const Value t56482r = invoke(t56481, NM(181), SITE(35497), t56482->a, uint32_t(t56482->n)); keep(t56482); t56482r; }); });
(void)({ const Value t56484 = c2_29585; ({ Arr* t56485 = array(1); spread(t56485, ({ const Value t56486[] = {Value(z1_29592), Value(0.0), Value(s2_29588)}; call(p_29586, undefined, t56486, uint32_t(3)); })); const Value t56485r = invoke(t56484, NM(180), SITE(35498), t56485->a, uint32_t(t56485->n)); keep(t56485); t56485r; }); });
(void)({ const Value t56487 = c2_29585; ({ Arr* t56488 = array(1); spread(t56488, ({ const Value t56489[] = {Value(z1_29592), Value(G.H3_3000), Value(s2_29588)}; call(p_29586, undefined, t56489, uint32_t(3)); })); const Value t56488r = invoke(t56487, NM(180), SITE(35499), t56488->a, uint32_t(t56488->n)); keep(t56488); t56488r; }); });
(void)({ const Value t56490 = c2_29585; ({ Arr* t56491 = array(1); spread(t56491, ({ const Value t56492[] = {G.Z0_2998, Value(G.H3_3000), Value(s2_29588)}; call(p_29586, undefined, t56492, uint32_t(3)); })); const Value t56491r = invoke(t56490, NM(180), SITE(35500), t56491->a, uint32_t(t56491->n)); keep(t56491); t56491r; }); });
(void)({ const Value t56493 = c2_29585; invoke(t56493, NM(179), SITE(35501), nullptr, uint32_t(0)); });
(void)({ const Value t56494 = c2_29585; invoke(t56494, NM(305), SITE(35502), nullptr, uint32_t(0)); });
for (Walk t56495(listed({listed({Value((-up6_29591)), Value(0.0)}), listed({Value((G.HALF3_3001 + up6_29591)), Value(1.0)})})); t56495.next();) { const Value t56496 = listOf(t56495.now()); Value y_29593 = element(t56496, 0.0); Value e_29594 = element(t56496, 1.0);
{
(void)({ const Value t56497[] = {G.Z0_2998, Value(z1_29592), y_29593, add(y_29593, Value(G.HALF3_3001)), ({ const Value t56498[] = {K_29579, face5_29590, Value((0.8 * num(({ const Value t56499[] = {K_29579}; call(G.soft5_3007, undefined, t56499, uint32_t(1)); }))))}; call(G.lit5_3008, undefined, t56498, uint32_t(3)); }), Value(s2_29588)}; call(quad2_29587, undefined, t56497, uint32_t(6)); });
(void)({ const Value t56500[] = {G.Z0_2998, Value(z1_29592), (truthy(e_29594) ? y_29593 : Value((num(add(y_29593, Value(G.HALF3_3001))) - 0.16))), (truthy(e_29594) ? add(y_29593, Value(0.16)) : add(y_29593, Value(G.HALF3_3001))), ({ const Value t56501[] = {K_29579, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3008, undefined, t56501, uint32_t(3)); }), Value(s2_29588), Value(s2_29588), Value(0.0)}; call(quad2_29587, undefined, t56500, uint32_t(8)); });
Value h4_29595 = (truthy(e_29594) ? add(y_29593, Value(0.3)) : Value((num(add(y_29593, Value(G.HALF3_3001))) - 0.75)));
{ double i_29596 = 0.0;
for (; (i_29596 < 9.0); (i_29596 = (i_29596 + 1.0))) {
{
Value a2_29597 = ({ const Value t56503[] = {G.Z0_2998, Value(z1_29592), Value((i_29596 / 9.0))}; call(G.mix3_225, undefined, t56503, uint32_t(3)); }); Value b_29598 = ({ const Value t56504[] = {G.Z0_2998, Value(z1_29592), Value(((i_29596 + 0.5) / 9.0))}; call(G.mix3_225, undefined, t56504, uint32_t(3)); }); Value g_29599 = ({ const Value t56505[] = {G.Z0_2998, Value(z1_29592), Value(Jmin(1.0, ((i_29596 + 0.75) / 9.0)))}; call(G.mix3_225, undefined, t56505, uint32_t(3)); }); Value d_29600 = ({ const Value t56506[] = {G.Z0_2998, Value(z1_29592), Value(((i_29596 + 0.25) / 9.0))}; call(G.mix3_225, undefined, t56506, uint32_t(3)); });
(void)({ const Value t56507 = c2_29585; invoke(t56507, NM(174), SITE(35503), nullptr, uint32_t(0)); });
(void)({ const Value t56508 = c2_29585; ({ Arr* t56509 = array(1); spread(t56509, ({ const Value t56510[] = {a2_29597, h4_29595, Value(s2_29588)}; call(p_29586, undefined, t56510, uint32_t(3)); })); const Value t56509r = invoke(t56508, NM(181), SITE(35504), t56509->a, uint32_t(t56509->n)); keep(t56509); t56509r; }); });
(void)({ const Value t56511 = c2_29585; ({ Arr* t56512 = array(1); spread(t56512, ({ const Value t56513[] = {b_29598, h4_29595, Value(s2_29588)}; call(p_29586, undefined, t56513, uint32_t(3)); })); const Value t56512r = invoke(t56511, NM(180), SITE(35505), t56512->a, uint32_t(t56512->n)); keep(t56512); t56512r; }); });
(void)({ const Value t56514 = c2_29585; ({ Arr* t56515 = array(1); spread(t56515, ({ const Value t56516[] = {g_29599, add(h4_29595, Value(0.45)), Value(s2_29588)}; call(p_29586, undefined, t56516, uint32_t(3)); })); const Value t56515r = invoke(t56514, NM(180), SITE(35506), t56515->a, uint32_t(t56515->n)); keep(t56515); t56515r; }); });
(void)({ const Value t56517 = c2_29585; ({ Arr* t56518 = array(1); spread(t56518, ({ const Value t56519[] = {d_29600, add(h4_29595, Value(0.45)), Value(s2_29588)}; call(p_29586, undefined, t56519, uint32_t(3)); })); const Value t56518r = invoke(t56517, NM(180), SITE(35507), t56518->a, uint32_t(t56518->n)); keep(t56518); t56518r; }); });
(void)({ const Value t56520 = c2_29585; invoke(t56520, NM(179), SITE(35508), nullptr, uint32_t(0)); });
(void)({ const Value t56523 = ({ const Value t56521[] = {K_29579, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t56522[] = {K_29579}; call(G.soft5_3007, undefined, t56522, uint32_t(1)); }))))}; call(G.lit5_3008, undefined, t56521, uint32_t(3)); }); set(c2_29585, NM(25), t56523, SITE(35509)); t56523; });
(void)({ const Value t56524 = c2_29585; invoke(t56524, NM(176), SITE(35510), nullptr, uint32_t(0)); });
}
} }
for (Walk t56525(listed({Value(0.9), Value(1.5), Value(2.1)})); t56525.next();) { Value r_29601 = t56525.now();
{
Value hh_29602 = (truthy(e_29594) ? add(add(y_29593, r_29601), Value(0.2)) : Value(((num(add(y_29593, Value(G.HALF3_3001))) - num(r_29601)) - 0.4)));
(void)({ const Value t56526[] = {G.Z0_2998, Value(z1_29592), hh_29602, add(hh_29602, Value(0.14)), ({ const Value t56527[] = {K_29579, ({ const Value t56528 = face5_29590; ({ const Value t56529[] = {Value(function(w3393, "", 1, {}, 2))}; invoke(t56528, NM(16), SITE(35511), t56529, uint32_t(1)); }); }), Value(0.8)}; call(G.lit5_3008, undefined, t56527, uint32_t(3)); }), Value(s2_29588), Value(s2_29588), Value(0.3)}; call(quad2_29587, undefined, t56526, uint32_t(8)); });
}
}
}
}
(void)({ const Value t56531 = ({ const Value t56530[] = {K_29579, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit5_3008, undefined, t56530, uint32_t(3)); }); set(c2_29585, NM(25), t56531, SITE(35512)); t56531; });
for (Walk t56532(listed({Value(((G.HALF3_3001 + up6_29591) + 0.5)), Value(((G.HALF3_3001 + up6_29591) + 2.2)), Value(((G.HALF3_3001 - up6_29591) - 0.6))})); t56532.next();) { Value y_29604 = t56532.now();
{
const Value t56534 = listOf(({ const Value t56533[] = {Value(z1_29592), y_29604, Value(s2_29588)}; call(p_29586, undefined, t56533, uint32_t(3)); })); Value x_29605 = element(t56534, 0.0); Value yy_29606 = element(t56534, 1.0);
(void)({ const Value t56535 = c2_29585; invoke(t56535, NM(174), SITE(35513), nullptr, uint32_t(0)); });
(void)({ const Value t56536 = c2_29585; ({ const Value t56537[] = {x_29605, yy_29606, Value(Jmax(1.0, ({ double t56538 = (0.16 * num(get(K_29579, NM(196), SITE(35514)))); (t56538 / num(add(Value(z1_29592), get(K_29579, NM(300), SITE(35515))))); }))), Value(0.0), Value(7.0)}; invoke(t56536, NM(190), SITE(35516), t56537, uint32_t(5)); }); });
(void)({ const Value t56539 = c2_29585; invoke(t56539, NM(176), SITE(35517), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56540 = c2_29585; invoke(t56540, NM(38), SITE(35518), nullptr, uint32_t(0)); });
return undefined;
}
// folk 94223
Value f3395(Value q2_29617, double i_29618) { 
(void)({ const Value t56554 = q2_29617; Value t56553 = get(t56554, NM(151), SITE(35527)); if (!truthy(t56553)) { t56553 = Value(array()); set(t56554, NM(151), t56553, SITE(35528)); } t56553; });
return ({ const Value t56556 = get(q2_29617, NM(151), SITE(35529)); const Value t56557 = Value(i_29618); Value t56555 = element(t56556, t56557); if (!truthy(t56555)) { t56555 = ({ const Value t56558 = Value(function(w3396, "", 0, {q2_29617, Value(i_29618)}, 2)); call(t56558, undefined, nullptr, uint32_t(0)); }); put(t56556, t56557, t56555); } t56555; });
}
// path4 97120
Value f3493(Value c2_30279, Value l1_30309, Value r12_30310, Value l2_30311, Value r22_30312, Value ya_30313, Value yb_30314, Value yc_30315, Value yd_30316) { 
(void)({ const Value t58092 = c2_30279; invoke(t58092, NM(174), SITE(36521), nullptr, uint32_t(0)); });
(void)({ const Value t58093 = c2_30279; ({ Arr* t58094 = array(1); spread(t58094, f3492(0.0, 0.0, l1_30309, r12_30310, l2_30311, r22_30312, ya_30313, yb_30314, yc_30315, yd_30316)); const Value t58094r = invoke(t58093, NM(181), SITE(36522), t58094->a, uint32_t(t58094->n)); keep(t58094); t58094r; }); });
(void)({ const Value t58095 = c2_30279; ({ Arr* t58096 = array(1); spread(t58096, f3492(1.0, 0.0, l1_30309, r12_30310, l2_30311, r22_30312, ya_30313, yb_30314, yc_30315, yd_30316)); const Value t58096r = invoke(t58095, NM(180), SITE(36523), t58096->a, uint32_t(t58096->n)); keep(t58096); t58096r; }); });
(void)({ const Value t58097 = c2_30279; ({ Arr* t58098 = array(1); spread(t58098, f3492(1.0, 1.0, l1_30309, r12_30310, l2_30311, r22_30312, ya_30313, yb_30314, yc_30315, yd_30316)); const Value t58098r = invoke(t58097, NM(180), SITE(36524), t58098->a, uint32_t(t58098->n)); keep(t58098); t58098r; }); });
(void)({ const Value t58099 = c2_30279; ({ Arr* t58100 = array(1); spread(t58100, f3492(0.0, 1.0, l1_30309, r12_30310, l2_30311, r22_30312, ya_30313, yb_30314, yc_30315, yd_30316)); const Value t58100r = invoke(t58099, NM(180), SITE(36525), t58100->a, uint32_t(t58100->n)); keep(t58100); t58100r; }); });
(void)({ const Value t58101 = c2_30279; invoke(t58101, NM(179), SITE(36526), nullptr, uint32_t(0)); });
return undefined;
}
// high4 97277
Value f3506(double v_30469, Value R4_30440, Value land2_30434, Value n3_30421, Value K_30420, Value i0_30423) { Globals& G = *now_; 
double j_30470 = std::floor(v_30469);
return ({ const Value t58431[] = {f3507(j_30470, R4_30440, land2_30434, n3_30421, K_30420, i0_30423), f3507((j_30470 + 1.0), R4_30440, land2_30434, n3_30421, K_30420, i0_30423), Value((v_30469 - j_30470))}; call(G.mix3_225, undefined, t58431, uint32_t(3)); });
}
// function 98161
Value w3589(const Call& c) { (void)c;     Value v_31063 = c[0]; 
return Value((num(v_31063) * 0.86));
}
// ok2 98305
bool f3612(Value X_31212, Value K_31189) { Globals& G = *now_; 
return equal(({ Value t60256; t60256 = ({ const Value t60258 = ({ const Value t60257[] = {K_31189, X_31212}; call(G.lookAt2_3214, undefined, t60257, uint32_t(2)); }); if (t60258.none()) goto L60255; get(t60258, NM(116), SITE(37587)); }); L60255: t60256; }), TX(2249));
}
// yakatabune 99463
Value f3703(Value K_31934, Value i_31935, Value T5_31936) { Globals& G = *now_; 
{ double e_31937 = 0.0;
for (; ({ double t62189 = e_31937; (t62189 < (truthy(get(K_31934, NM(541), SITE(38513))) ? 1.0 : 3.0)); }); (e_31937 = (e_31937 + 1.0))) {
{
const Value t62197 = listOf((truthy(get(K_31934, NM(541), SITE(38517))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t62190 = T5_31936; ({ const Value t62191[] = {Value(1.0)}; invoke(t62190, NM(152), SITE(38514), t62191, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t62192[] = {({ Value t62196 = ({ Value t62193 = get(K_31934, NM(148), SITE(38515)); add(t62193, Value((150.0 * e_31937))); }); add(t62196, Value((90.0 * num(({ const Value t62194 = T5_31936; ({ const Value t62195[] = {Value(e_31937)}; invoke(t62194, NM(152), SITE(38516), t62195, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_31937))), Value(190.0), Value(12.0)}; call(G.lap_2225, undefined, t62192, uint32_t(4)); }))); Value u_31938 = element(t62197, 0.0); Value off3_31939 = element(t62197, 1.0); Value h4_31940 = element(t62197, 2.0); Value z_31941 = add(({ Value t62198 = get(i_31935, NM(133), SITE(38518)); add(t62198, Value((e_31937 * 44.0))); }), off3_31939); Value P15_31942 = ({ const Value t62199[] = {K_31934, ({ const Value t62200 = K_31934; ({ const Value t62201[] = {add(get(i_31935, NM(77), SITE(38519)), u_31938), z_31941}; invoke(t62200, NM(311), SITE(38520), t62201, uint32_t(2)); }); }), ({ const Value t62202 = K_31934; ({ const Value t62203[] = {Value(0.0), z_31941}; invoke(t62202, NM(312), SITE(38521), t62203, uint32_t(2)); }); }), Value(({ Value t62204 = get(K_31934, NM(196), SITE(38522)); (num(t62204) / num(add(z_31941, get(K_31934, NM(300), SITE(38523))))); })), get(T5_31936, NM(48), SITE(38524)), ({ const Value t62205[] = {h4_31940, Value(0.26)}; call(G.broad_2227, undefined, t62205, uint32_t(2)); })}; call(G.pen6_3148, undefined, t62199, uint32_t(6)); }); Value g_31943 = get(get(K_31934, NM(154), SITE(38525)), NM(45), SITE(38526));
if ((({ Value t62208 = ({ const Value t62206 = P15_31942; ({ const Value t62207[] = {Value(0.0)}; invoke(t62206, NM(108), SITE(38527), t62207, uint32_t(1)); }); }); less(t62208, Value((num(get(get(K_31934, NM(107), SITE(38528)), NM(7), SITE(38529))) - 60.0)), 0); }) || ({ Value t62211 = ({ const Value t62209 = P15_31942; ({ const Value t62210[] = {Value(0.0)}; invoke(t62209, NM(108), SITE(38530), t62210, uint32_t(1)); }); }); less(t62211, add(get(K_31934, NM(315), SITE(38531)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t62212 = 0.8; set(get(K_31934, NM(154), SITE(38532)), NM(177), Value(t62212), SITE(38533)); t62212; });
Value q2_31944 = get(T5_31936, NM(255), SITE(38534));
(void)({ const Value t62213 = P15_31942; ({ const Value t62214[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t62215[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_31944, undefined, t62215, uint32_t(1)); })}; invoke(t62213, NM(501), SITE(38535), t62214, uint32_t(2)); }); });
(void)({ const Value t62216 = P15_31942; ({ const Value t62217[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t62218 = K_31934; ({ const Value t62219[] = {({ const Value t62220 = K_31934; ({ const Value t62221[] = {({ const Value t62222 = get(K_31934, NM(186), SITE(38536)); ({ const Value t62223[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t62222, NM(282), SITE(38537), t62223, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t62224[] = {K_31934}; call(G.eve3_3157, undefined, t62224, uint32_t(1)); }))))}; invoke(t62220, NM(249), SITE(38538), t62221, uint32_t(3)); }); })}; invoke(t62218, NM(248), SITE(38539), t62219, uint32_t(1)); }); })}; invoke(t62216, NM(107), SITE(38540), t62217, uint32_t(5)); }); });
(void)({ const Value t62225 = P15_31942; ({ const Value t62226[] = {({ const Value t62227 = global(NM(169), SITE(38541)); ({ const Value t62228[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3704, "", 2, {}, 2))}; invoke(t62227, NM(125), SITE(38542), t62228, uint32_t(2)); }); }), ({ const Value t62229[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_31944, undefined, t62229, uint32_t(1)); }), Value(1.0)}; invoke(t62225, NM(261), SITE(38543), t62226, uint32_t(3)); }); });
(void)({ const Value t62230 = P15_31942; ({ const Value t62231[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t62232[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_31944, undefined, t62232, uint32_t(1)); })}; invoke(t62230, NM(260), SITE(38544), t62231, uint32_t(2)); }); });
Value l_31945 = Value(array());
{ double k_31948 = 0.0;
for (; (k_31948 < 14.0); (k_31948 = (k_31948 + 1.0))) {
(void)({ const Value t62234 = l_31945; ({ const Value t62235[] = {listed({Value(((-9.6) + (k_31948 * 1.42))), Value(2.55)})}; invoke(t62234, NM(2), SITE(38545), t62235, uint32_t(1)); }); });
} }
if (less(get(P15_31942, NM(250), SITE(38546)), Value(2.4), 1)) {
for (Walk t62236(l_31945); t62236.next();) { const Value t62237 = listOf(t62236.now()); Value x_31949 = element(t62237, 0.0); Value y_31950 = element(t62237, 1.0);
(void)({ const Value t62238 = P15_31942; ({ const Value t62239[] = {x_31949, y_31950, Value(0.3), ({ const Value t62240 = K_31934; ({ const Value t62241[] = {({ const Value t62242 = K_31934; ({ const Value t62243[] = {({ const Value t62244 = get(K_31934, NM(186), SITE(38547)); ({ const Value t62245[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t62244, NM(282), SITE(38548), t62245, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t62246[] = {K_31934}; call(G.eve3_3157, undefined, t62246, uint32_t(1)); })}; invoke(t62242, NM(249), SITE(38549), t62243, uint32_t(3)); }); })}; invoke(t62240, NM(248), SITE(38550), t62241, uint32_t(1)); }); }), Value(false)}; invoke(t62238, NM(246), SITE(38551), t62239, uint32_t(5)); }); });
}
}
(void)({ const Value t62247[] = {K_31934, P15_31942, l_31945, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t62248[] = {K_31934}; call(G.eve3_3157, undefined, t62248, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_2482, undefined, t62247, uint32_t(6)); });
if (less(({ const Value t62249[] = {K_31934}; call(G.eve3_3157, undefined, t62249, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t62250 = get(K_31934, NM(154), SITE(38552)); invoke(t62250, NM(31), SITE(38553), nullptr, uint32_t(0)); });
(void)({ const Value t62251 = get(K_31934, NM(154), SITE(38554)); ({ const Value t62252[] = {({ const Value t62253 = P15_31942; ({ const Value t62254[] = {Value(0.0)}; invoke(t62253, NM(108), SITE(38555), t62254, uint32_t(1)); }); }), ({ const Value t62255 = P15_31942; ({ const Value t62256[] = {Value((-0.6))}; invoke(t62255, NM(256), SITE(38556), t62256, uint32_t(1)); }); })}; invoke(t62251, NM(195), SITE(38557), t62252, uint32_t(2)); }); });
(void)({ const Value t62257 = get(K_31934, NM(154), SITE(38558)); ({ const Value t62258[] = {Value(1.0), Value(0.16)}; invoke(t62257, NM(170), SITE(38559), t62258, uint32_t(2)); }); });
(void)({ const Value t62259[] = {K_31934, Value(0.0), Value(0.0), Value((13.0 * num(get(P15_31942, NM(250), SITE(38560))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t62260[] = {K_31934}; call(G.eve3_3157, undefined, t62260, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t62259, uint32_t(6)); });
(void)({ const Value t62261 = get(K_31934, NM(154), SITE(38561)); invoke(t62261, NM(38), SITE(38562), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t62262 = g_31943; set(get(K_31934, NM(154), SITE(38563)), NM(45), t62262, SITE(38564)); t62262; });
}
} }
return undefined;
}
Value w3703(const Call& c) { (void)c;  return Value(f3703(c[0], c[1], c[2])); }
// nearwall 100662
Value f3732(Value K_32144) { Globals& G = *now_; 
if ((!truthy(get(({ Value t62832 = get(K_32144, NM(389), SITE(38847)); element(t62832, get(K_32144, NM(390), SITE(38848))); }), NM(1173), SITE(38849))) && !truthy(get(({ Value t62833 = get(K_32144, NM(389), SITE(38850)); element(t62833, get(K_32144, NM(392), SITE(38851))); }), NM(1173), SITE(38852))))) {
return undefined;
}
Value F6_32145 = ({ const Value t62834[] = {K_32144}; call(G.near6_2424, undefined, t62834, uint32_t(1)); }); double z_32146 = 23.4; const Value t62835 = K_32144; needObject(t62835); Value c2_32147 = get(t62835, NM(154), SITE(38853)); Value PX_32148 = get(t62835, NM(311), SITE(38854)); Value PY_32149 = get(t62835, NM(312), SITE(38855)); Value world_32150 = get(t62835, NM(144), SITE(38856));
for (Walk t62836(({ const Value t62838[] = {K_32144, Value(10.0), Value(function(w3733, "", 1, {K_32144}, 2))}; call(G.runs2_3296, undefined, t62838, uint32_t(3)); })); t62836.next();) { const Value t62837 = listOf(t62836.now()); Value a2_32152 = element(t62837, 0.0); Value b_32153 = element(t62837, 1.0);
{
(void)({ const Value t62839 = c2_32147; invoke(t62839, NM(174), SITE(38857), nullptr, uint32_t(0)); });
{ Value X_32154 = a2_32152;
for (; less(X_32154, b_32153, 2); (void)(X_32154 = add(X_32154, Value(10.0)))) {
(void)({ const Value t62841 = c2_32147; ({ const Value t62842[] = {({ const Value t62843[] = {X_32154, Value(z_32146)}; call(PX_32148, undefined, t62843, uint32_t(2)); }), ({ const Value t62844[] = {add(({ const Value t62845 = world_32150; ({ const Value t62846[] = {X_32154}; invoke(t62845, NM(40), SITE(38858), t62846, uint32_t(1)); }); }), Value(0.62)), Value(z_32146)}; call(PY_32149, undefined, t62844, uint32_t(2)); })}; invoke(t62841, NM(180), SITE(38859), t62842, uint32_t(2)); }); });
} }
(void)({ const Value t62847 = c2_32147; ({ const Value t62848[] = {({ const Value t62849[] = {b_32153, Value(z_32146)}; call(PX_32148, undefined, t62849, uint32_t(2)); }), add(get(K_32144, NM(309), SITE(38860)), Value(6.0))}; invoke(t62847, NM(180), SITE(38861), t62848, uint32_t(2)); }); });
(void)({ const Value t62850 = c2_32147; ({ const Value t62851[] = {({ const Value t62852[] = {a2_32152, Value(z_32146)}; call(PX_32148, undefined, t62852, uint32_t(2)); }), add(get(K_32144, NM(309), SITE(38862)), Value(6.0))}; invoke(t62850, NM(180), SITE(38863), t62851, uint32_t(2)); }); });
(void)({ const Value t62853 = c2_32147; invoke(t62853, NM(179), SITE(38864), nullptr, uint32_t(0)); });
(void)({ const Value t62855 = ({ const Value t62854[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_32145, undefined, t62854, uint32_t(1)); }); set(c2_32147, NM(25), t62855, SITE(38865)); t62855; });
(void)({ const Value t62856 = c2_32147; invoke(t62856, NM(176), SITE(38866), nullptr, uint32_t(0)); });
for (Walk t62857(listed({listed({a2_32152, Value((-1.0))}), listed({b_32153, Value(1.0)})})); t62857.next();) { const Value t62858 = listOf(t62857.now()); Value q2_32155 = element(t62858, 0.0); Value d_32156 = element(t62858, 1.0);
if ((less(({ const Value t62859[] = {K_32144, add(q2_32155, Value((6.0 * num(d_32156))))}; call(G.deckAt2_3295, undefined, t62859, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t62860[] = {K_32144, add(q2_32155, Value((6.0 * num(d_32156))))}; call(G.deckAt2_3295, undefined, t62860, uint32_t(2)); })))) {
{
Value h4_32157 = ({ const Value t62861 = world_32150; ({ const Value t62862[] = {q2_32155}; invoke(t62861, NM(40), SITE(38867), t62862, uint32_t(1)); }); });
(void)({ const Value t62863 = c2_32147; invoke(t62863, NM(174), SITE(38868), nullptr, uint32_t(0)); });
(void)({ const Value t62864 = c2_32147; ({ const Value t62865[] = {({ const Value t62866[] = {q2_32155, Value(z_32146)}; call(PX_32148, undefined, t62866, uint32_t(2)); }), ({ const Value t62867[] = {add(h4_32157, Value(0.62)), Value(z_32146)}; call(PY_32149, undefined, t62867, uint32_t(2)); })}; invoke(t62864, NM(181), SITE(38869), t62865, uint32_t(2)); }); });
(void)({ const Value t62868 = c2_32147; ({ const Value t62869[] = {({ const Value t62870[] = {add(q2_32155, Value((1.6 * num(d_32156)))), Value(z_32146)}; call(PX_32148, undefined, t62870, uint32_t(2)); }), ({ const Value t62871[] = {add(h4_32157, Value(0.62)), Value(z_32146)}; call(PY_32149, undefined, t62871, uint32_t(2)); })}; invoke(t62868, NM(180), SITE(38870), t62869, uint32_t(2)); }); });
(void)({ const Value t62872 = c2_32147; ({ const Value t62873[] = {({ const Value t62874[] = {add(q2_32155, Value((13.0 * num(d_32156)))), Value(z_32146)}; call(PX_32148, undefined, t62874, uint32_t(2)); }), ({ const Value t62875[] = {Value((num(h4_32157) - 4.4)), Value(z_32146)}; call(PY_32149, undefined, t62875, uint32_t(2)); })}; invoke(t62872, NM(180), SITE(38871), t62873, uint32_t(2)); }); });
(void)({ const Value t62876 = c2_32147; ({ const Value t62877[] = {({ const Value t62878[] = {q2_32155, Value(z_32146)}; call(PX_32148, undefined, t62878, uint32_t(2)); }), ({ const Value t62879[] = {Value((num(h4_32157) - 4.4)), Value(z_32146)}; call(PY_32149, undefined, t62879, uint32_t(2)); })}; invoke(t62876, NM(180), SITE(38872), t62877, uint32_t(2)); }); });
(void)({ const Value t62880 = c2_32147; invoke(t62880, NM(179), SITE(38873), nullptr, uint32_t(0)); });
(void)({ const Value t62881 = c2_32147; invoke(t62881, NM(176), SITE(38874), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t62882[] = {K_32144, a2_32152, b_32153, Value(z_32146), Value(0.5), Value(0.62), ({ const Value t62883[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_32145, undefined, t62883, uint32_t(1)); })}; call(G.band2_3297, undefined, t62882, uint32_t(7)); });
(void)({ const Value t62884[] = {K_32144, a2_32152, b_32153, Value(z_32146), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t62885 = K_32144; ({ const Value t62886[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t62887[] = {get(K_32144, NM(387), SITE(38875))}; call(G.clamp4_224, undefined, t62887, uint32_t(1)); }))))))}; invoke(t62885, NM(248), SITE(38876), t62886, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_3298, undefined, t62884, uint32_t(9)); });
}
}
return undefined;
}
// f3 101866
Value f3745(Value q2_32260, double d_32261, Value K_32244) { Globals& G = *now_; if (missing(d_32261)) d_32261 = 0.3; 
return ({ const Value t63197 = K_32244; ({ const Value t63198[] = {({ const Value t63199 = K_32244; ({ const Value t63200[] = {({ const Value t63201 = get(K_32244, NM(186), SITE(39063)); ({ const Value t63202[] = {q2_32260}; invoke(t63201, NM(282), SITE(39064), t63202, uint32_t(1)); }); }), G.BLACK20_3140, Value(d_32261)}; invoke(t63199, NM(249), SITE(39065), t63200, uint32_t(3)); }); })}; invoke(t63197, NM(248), SITE(39066), t63198, uint32_t(1)); }); });
}
// grass3 104609
Value f3953(Value u_33694, Value sc_33649, Value d_33654, Value c2_33653) { Globals& G = *now_; 
return ({ const Value t65454 = sc_33649; ({ const Value t65455[] = {({ const Value t65456[] = {({ const Value t65457[] = {get(get(d_33654, NM(1016), SITE(40638)), NM(154), SITE(40639)), get(get(d_33654, NM(1016), SITE(40640)), NM(576), SITE(40641))}; call(G.dim3_3448, undefined, t65457, uint32_t(2)); }), ({ const Value t65458[] = {get(get(c2_33653, NM(1016), SITE(40642)), NM(154), SITE(40643)), get(get(c2_33653, NM(1016), SITE(40644)), NM(576), SITE(40645))}; call(G.dim3_3448, undefined, t65458, uint32_t(2)); }), u_33694}; call(G.mixc6_3447, undefined, t65456, uint32_t(3)); })}; invoke(t65454, NM(296), SITE(40646), t65455, uint32_t(1)); }); });
}
// function 106152
Value w4054(const Call& c) { (void)c;     Value v_34565 = c[0]; 
return Value((num(v_34565) / 255.0));
}
// find 108718
Value f4127(Value w_35111, Value from3_35112, Value site_35113) { 

Value s2_35115 = from3_35112;
for (Walk t67559(({ const Value t67560 = get(site_35113, NM(393), SITE(41557)); truthy(t67560) ? t67560 : Value(array()); })); t67559.next();) { Value r_35119 = t67559.now();
{
if (!truthy(({ Value t67562; t67562 = ({ const Value t67563 = get(get(w_35111, NM(78), SITE(41558)), NM(408), SITE(41559)); if (t67563.none()) goto L67561; element(t67563, r_35119); }); L67561: t67562; }))) {
continue;
}
bool now4_35120 = (equal(get(({ const Value t67564 = w_35111; ({ const Value t67565[] = {from3_35112, Value(12.0)}; invoke(t67564, NM(53), SITE(41560), t67565, uint32_t(2)); }); }), NM(393), SITE(41561)), r_35119) && equal(get(({ const Value t67566 = w_35111; ({ const Value t67567[] = {add(from3_35112, Value(1500.0)), Value(12.0)}; invoke(t67566, NM(53), SITE(41562), t67567, uint32_t(2)); }); }), NM(393), SITE(41563)), r_35119)); Value q2_35121 = (now4_35120 ? from3_35112 : ({ Value t67569; t67569 = ({ const Value t67570 = w_35111; const Value t67571 = get(t67570, NM(418), SITE(41564)); if (t67571.none()) goto L67568; ({ const Value t67572[] = {r_35119, from3_35112}; call(t67571, t67570, t67572, uint32_t(2)); }); }); L67568: t67569; }));
if (((equal(q2_35121, null) || equal(q2_35121, ({ 0.0; undefined; }))) || ((num(q2_35121) - num(from3_35112)) > 2500000.0))) {
continue;
}
(void)(s2_35115 = (now4_35120 ? from3_35112 : add(q2_35121, Value(2700.0))));
break;
}
}
{ double i_35122 = 0.0;
for (; ((i_35122 < 60.0) && !f4128(s2_35115, w_35111)); (i_35122 = (i_35122 + 1.0))) {
(void)(s2_35115 = add(s2_35115, Value(250.0)));
} }
return s2_35115;
}
// flat11 108793
Value f4145(Value p_35190, Value f3_35191, double S03_35126, Value S110_35127, double step4_35131, Value P15_35124, Value at15_35125, Value V4_35130) { Globals& G = *now_; 
Value a2_35192 = Value(1000000000000.0); Value b_35193 = Value((-1000000000000.0));
for (Walk t67708(p_35190); t67708.next();) { Value q2_35197 = t67708.now();
{
(void)(a2_35192 = ({ const Value t67709[] = {a2_35192, element(q2_35197, 0.0)}; call(G.min10_3595, undefined, t67709, uint32_t(2)); }));
(void)(b_35193 = ({ const Value t67710[] = {b_35193, element(q2_35197, 0.0)}; call(G.max10_3596, undefined, t67710, uint32_t(2)); }));
}
}
(void)(a2_35192 = ({ const Value t67711[] = {a2_35192, Value(S03_35126)}; call(G.max10_3596, undefined, t67711, uint32_t(2)); }));
(void)(b_35193 = ({ const Value t67712[] = {b_35193, S110_35127}; call(G.min10_3595, undefined, t67712, uint32_t(2)); }));
if ((({ Value t67713 = b_35193; (num(t67713) - num(a2_35192)); }) < 0.02)) {
return undefined;
}
Value S37_35194 = listed({a2_35192, b_35193});
for (Walk t67714(p_35190); t67714.next();) { Value q2_35198 = t67714.now();
if ((({ Value t67715 = element(q2_35198, 0.0); less(t67715, a2_35192, 1); }) && ({ Value t67716 = element(q2_35198, 0.0); less(t67716, b_35193, 0); }))) {
(void)({ const Value t67717 = S37_35194; ({ const Value t67718[] = {element(q2_35198, 0.0)}; invoke(t67717, NM(2), SITE(41660), t67718, uint32_t(1)); }); });
}
}
{ double s2_35199 = (num(({ const Value t67720[] = {Value((num(a2_35192) / step4_35131))}; call(G.ceil_3598, undefined, t67720, uint32_t(1)); })) * step4_35131);
for (; ({ double t67721 = s2_35199; less(Value(t67721), b_35193, 0); }); (void)(s2_35199 = (s2_35199 + step4_35131))) {
if (({ double t67722 = s2_35199; less(Value(t67722), a2_35192, 1); })) {
(void)({ const Value t67723 = S37_35194; ({ const Value t67724[] = {Value(s2_35199)}; invoke(t67723, NM(2), SITE(41661), t67724, uint32_t(1)); }); });
}
} }
(void)({ const Value t67725 = S37_35194; ({ const Value t67726[] = {Value(function(w4146, "", 2, {}, 2))}; invoke(t67725, NM(67), SITE(41662), t67726, uint32_t(1)); }); });
Value c2_35196 = f4135(f3_35191, undefined);
{ double i_35211 = 1.0;
for (; ({ double t67728 = i_35211; less(Value(t67728), lengthOf(S37_35194, SITE(41663)), 0); }); (i_35211 = (i_35211 + 1.0))) {
{
Value s2_35212 = element(S37_35194, (i_35211 - 1.0)); Value e_35213 = element(S37_35194, i_35211);
if (((num(e_35213) - num(s2_35212)) < 0.001)) {
continue;
}
Value g_35214 = ({ const Value t67729[] = {Value(0.0005), Value(((num(e_35213) - num(s2_35212)) / 4.0))}; call(G.min10_3595, undefined, t67729, uint32_t(2)); }); Value q2_35215 = f4147(add(s2_35212, g_35214), p_35190); Value r_35216 = f4147(Value((num(e_35213) - num(g_35214))), p_35190);
if ((!truthy(q2_35215) || !truthy(r_35216))) {
continue;
}
Value l0_35217 = f4133(s2_35212, element(q2_35215, 0.0), P15_35124, S03_35126, step4_35131, at15_35125); Value l1_35218 = f4133(s2_35212, element(q2_35215, 1.0), P15_35124, S03_35126, step4_35131, at15_35125); Value r0_35219 = f4133(e_35213, element(r_35216, 0.0), P15_35124, S03_35126, step4_35131, at15_35125); Value r12_35220 = f4133(e_35213, element(r_35216, 1.0), P15_35124, S03_35126, step4_35131, at15_35125);
for (Walk t67730(listed({l1_35218, l0_35217, r0_35219, l1_35218, r0_35219, r12_35220})); t67730.next();) { Value v_35221 = t67730.now();
(void)f4134(v_35221, 0.0, 0.0, 0.0, c2_35196, V4_35130);
}
}
} }
return undefined;
}
// P15 109105
Value f4176(Value e_35506, double x_35507, double o_35508, double y_35509, Value a2_35454, Value m3_35458) { 
return ({ const Value t68173[] = {add(add(m3_35458, element(e_35506, 0.0)), Value(x_35507)), add(element(e_35506, 1.0), Value(o_35508)), add(element(e_35506, 2.0), Value(y_35509))}; call(a2_35454, undefined, t68173, uint32_t(3)); });
}
// function 111545
Value w4274(const Call& c) { (void)c;     Value q2_36116 = c[0]; 
return Value((Jround((num(get(q2_36116, NM(239), SITE(43132))) * 2.0)) / 2.0));
}
// mould 111925
Value f4334(Value i_36437, Value what_36438, Value ground5_36439) { Globals& G = *now_; 
Value c2_36440 = get(i_36437, NM(1717), SITE(43457)); Value H6_36441 = (truthy(ground5_36439) ? ({ Obj* t69943 = object(2); copyInto(t69943, ({ const Value t69944[] = {what_36438}; call(G.hintOf_3708, undefined, t69944, uint32_t(1)); })); t69943->put(NM(381), ground5_36439); Value{t69943}; }) : ({ const Value t69945[] = {what_36438}; call(G.hintOf_3708, undefined, t69945, uint32_t(1)); }));
if (truthy(get(H6_36441, NM(667), SITE(43458)))) {
return null;
}
if (!truthy(get(i_36437, NM(398), SITE(43459)))) {
{
Value f3_36442 = ({ const Value t69949 = get(c2_36440, NM(398), SITE(43460)); truthy(t69949) ? t69949 : ({ const Value t69947 = ({ const Value t69946[] = {what_36438, ground5_36439}; call(G.read3_3707, undefined, t69946, uint32_t(2)); }); ({ const Value t69948[] = {c2_36440}; call(t69947, undefined, t69948, uint32_t(1)); }); }); });
if (!truthy(f3_36442)) {
return null;
}
(void)({ const Value t69951 = ({ const Value t69950 = get(i_36437, NM(438), SITE(43461)); !t69950.none() ? t69950 : Value(9.0); }); set(f3_36442, NM(438), t69951, SITE(43462)); t69951; });
(void)({ const Value t69952 = f3_36442; set(i_36437, NM(398), t69952, SITE(43463)); t69952; });
if (truthy(get(i_36437, NM(291), SITE(43464)))) {
for (Walk t69953(get(f3_36442, NM(198), SITE(43465))); t69953.next();) { Value s2_36443 = t69953.now();
(void)({ const Value t69954 = Value(array()); set(s2_36443, NM(269), t69954, SITE(43466)); t69954; });
}
}
if (truthy(get(c2_36440, NM(398), SITE(43467)))) {
(void)({ const Value t69955[] = {f3_36442, c2_36440}; call(G.recolour_3706, undefined, t69955, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t69956[] = {get(i_36437, NM(398), SITE(43468)), c2_36440}; call(G.recolour_3706, undefined, t69956, uint32_t(2)); });
if (({ Value t69957 = get(i_36437, NM(438), SITE(43469)); less(t69957, get(get(i_36437, NM(398), SITE(43470)), NM(438), SITE(43471)), 1); })) {
{
(void)({ Value t69961 = get(i_36437, NM(398), SITE(43474)); ({ const Value t69960 = ({ Value t69958 = get(c2_36440, NM(1194), SITE(43472)); Value t69959 = get(i_36437, NM(398), SITE(43473)); f4321(t69958, c2_36440, t69959, G.sheet4_3704, H6_36441); }); set(t69961, NM(1434), t69960, SITE(43475)); t69960; }); });
(void)({ Value t69963 = get(i_36437, NM(398), SITE(43477)); ({ const Value t69962 = get(i_36437, NM(438), SITE(43476)); set(t69963, NM(438), t69962, SITE(43478)); t69962; }); });
}
}
}
}
return get(i_36437, NM(398), SITE(43479));
}
// at 112123
Value w4370(const Call& c) { (void)c;   const Value at15_36630 = c.fn->held_()[0]; const double y02_36658 = num(c.fn->held_()[1]); const Value off3_36623 = c.fn->held_()[2]; const Value cols2_36628 = c.fn->held_()[3]; const Value sc_36619 = c.fn->held_()[4]; const Value mid5_36622 = c.fn->held_()[5]; const double sg_36624 = num(c.fn->held_()[6]); const Value out10_36621 = c.fn->held_()[7];  Value x_36659 = c[0]; Value y_36660 = c[1]; Value b_36661 = c[2]; 
Value q2_36662 = f4366(x_36659, b_36661, off3_36623, cols2_36628, sc_36619, mid5_36622, sg_36624, out10_36621);
return listed({element(q2_36662, 0.0), add(Value(y02_36658), y_36660), element(q2_36662, 1.0)});
}
// function 112829
Value w4405(const Call& c) { (void)c;   const Value X_36891 = c.fn->held_()[0]; const Value d_36892 = c.fn->held_()[1]; const double e_36896 = num(c.fn->held_()[2]);  const Value t70719 = listOf(c[0]); Value a2_36899 = element(t70719, 0.0); Value y_36900 = element(t70719, 1.0); 
return listed({add(X_36891, a2_36899), y_36900, Value((num(d_36892) - e_36896))});
}
// w 112891
Value f4409(double a2_36930, double b_36931, double y02_36932, double y12_36933, Value c2_36934, double z_36935, Value K_36924, Value X_36925, Value e_36927) { if (missing(z_36935)) z_36935 = 0.0; 
return ({ const Value t70814 = K_36924; ({ const Value t70815[] = {add(X_36925, Value(a2_36930)), add(X_36925, Value(b_36931)), Value(y02_36932), Value(y12_36933), Value((num(e_36927) - z_36935)), c2_36934}; invoke(t70814, NM(356), SITE(44146), t70815, uint32_t(6)); }); });
}
// face5 113256
Value f4461(Value X02_37172, Value X12_37173, double o0_37174, Value o1_37175, double y02_37176, Value y12_37177, Value c2_37178, double k_37179, Value L3_37043, Value out10_37044, Value cache2_37049, Value sc_37042, Value S03_37046) { if (missing(k_37179)) k_37179 = 3.0; 
return ({ const Value t71484 = L3_37043; ({ const Value t71485[] = {f4457(X02_37172, Value(o0_37174), Value(y02_37176), out10_37044, cache2_37049, sc_37042, S03_37046), f4457(X12_37173, o1_37175, Value(y02_37176), out10_37044, cache2_37049, sc_37042, S03_37046), f4457(X12_37173, o1_37175, y12_37177, out10_37044, cache2_37049, sc_37042, S03_37046), f4457(X02_37172, Value(o0_37174), y12_37177, out10_37044, cache2_37049, sc_37042, S03_37046), c2_37178, Value(k_37179)}; invoke(t71484, NM(1650), SITE(44470), t71485, uint32_t(6)); }); });
}
// function 113531
Value w4471(const Call& c) { (void)c;   const double f3_37301 = num(c.fn->held_()[0]);  Value v_37302 = c[0]; 
return Value((num(v_37302) * f3_37301));
}
// relit 113782
Value f4502(Value sc_37511) { Globals& G = *now_; 
Value st4_37512 = get(sc_37511, NM(146), SITE(44845)); Value c2_37513 = ({ const Value t71977 = st4_37512; Value t71976 = get(t71977, NM(1817), SITE(44846)); if (!truthy(t71976)) { t71976 = ({ const Value t71978 = global(NM(5), SITE(44848)); ({ const Value t71979[] = {TX(18)}; invoke(t71978, NM(39), SITE(44849), t71979, uint32_t(1)); }); }); set(t71977, NM(1817), t71976, SITE(44847)); } t71976; }); double x02_37514 = (G.W6_3800 * 0.575); double u_37515 = (G.H4_3801 / 46.0);
if (!truthy(get(st4_37512, NM(1818), SITE(44850)))) {
return undefined;
}
(void)({ const double t71980 = G.W6_3800; set(c2_37513, NM(27), Value(t71980), SITE(44851)); t71980; });
(void)({ const double t71981 = G.H4_3801; set(c2_37513, NM(40), Value(t71981), SITE(44852)); t71981; });
Value g_37518 = ({ const Value t71982 = c2_37513; ({ const Value t71983[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t71982, NM(41), SITE(44853), t71983, uint32_t(2)); }); });
Box* wood4_37519 = box(TX(2)); Box* steel_37520 = box(TX(2));
(void)({ const Value t71984 = st4_37512; ({ const Value t71985[] = {({ const Value t71987 = ({ const Value t71986 = get(st4_37512, NM(53), SITE(44854)); !t71986.none() ? t71986 : get(sc_37511, NM(123), SITE(44855)); }); !t71987.none() ? t71987 : Value(0.0); }), Value(function(w4505, "", 1, {Value(reinterpret_cast<uint64_t>(wood4_37519), 0), Value(reinterpret_cast<uint64_t>(steel_37520), 0)}, 2))}; invoke(t71984, NM(1819), SITE(44856), t71985, uint32_t(2)); }); });
(void)({ const Value t71988 = wood4_37519->v; set(g_37518, NM(25), t71988, SITE(44857)); t71988; });
(void)({ const Value t71989 = g_37518; ({ const Value t71990[] = {Value(0.0), Value(((G.H4_3801 / 2.0) - 24.0)), Value((G.W6_3800 * 0.12)), Value(48.0)}; invoke(t71989, NM(44), SITE(44858), t71990, uint32_t(4)); }); });
(void)({ const Value t71991 = steel_37520->v; set(g_37518, NM(173), t71991, SITE(44859)); t71991; });
(void)({ const double t71992 = 2.0; set(g_37518, NM(177), Value(t71992), SITE(44860)); t71992; });
(void)({ const Value t71993 = g_37518; invoke(t71993, NM(174), SITE(44861), nullptr, uint32_t(0)); });
Value line8_37521 = Value(function(w4507, "line8", 0, {g_37518, Value(x02_37514), Value(u_37515)}, 2));
(void)({ const Value t71994[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line8_37521, undefined, t71994, uint32_t(5)); });
for (Walk t71995(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t71995.next();) { const Value t71996 = listOf(t71995.now()); Value y_37532 = element(t71996, 0.0); Value q2_37533 = element(t71996, 1.0);
{
(void)({ const Value t71997[] = {listed({Value((-num(q2_37533))), y_37532}), listed({q2_37533, y_37532})}; call(line8_37521, undefined, t71997, uint32_t(2)); });
(void)({ const Value t71998[] = {listed({Value((-num(q2_37533))), y_37532}), listed({Value(0.0), add(y_37532, Value(2.2))}), listed({q2_37533, y_37532})}; call(line8_37521, undefined, t71998, uint32_t(3)); });
}
}
{ double e_37534 = 0.0;
for (; (e_37534 < 4.0); (e_37534 = (e_37534 + 1.0))) {
{
double a2_37535 = (e_37534 * 7.4); double b_37536 = (a2_37535 + 7.4);
(void)({ const Value t72000[] = {listed({Value((-f4509(a2_37535))), Value(a2_37535)}), listed({Value(f4509(b_37536)), Value(b_37536)})}; call(line8_37521, undefined, t72000, uint32_t(2)); });
(void)({ const Value t72001[] = {listed({Value(f4509(a2_37535)), Value(a2_37535)}), listed({Value((-f4509(b_37536))), Value(b_37536)})}; call(line8_37521, undefined, t72001, uint32_t(2)); });
}
} }
(void)({ const Value t72002 = g_37518; invoke(t72002, NM(178), SITE(44862), nullptr, uint32_t(0)); });
(void)({ const Value t72003 = get(sc_37511, NM(327), SITE(44863)); ({ const Value t72004[] = {get(st4_37512, NM(1818), SITE(44864)), c2_37513}; invoke(t72003, NM(176), SITE(44865), t72004, uint32_t(2)); }); });
return undefined;
}
// split3 116888
Value f4591(Value poly2_38045, Value f3_38046) { 
Value v_38047 = ({ const Value t72618 = poly2_38045; ({ const Value t72619[] = {Value(function(w4592, "", 1, {f3_38046}, 2))}; invoke(t72618, NM(16), SITE(45234), t72619, uint32_t(1)); }); });
if (truthy(({ const Value t72620 = v_38047; ({ const Value t72621[] = {Value(function(w4593, "", 1, {}, 2))}; invoke(t72620, NM(319), SITE(45235), t72621, uint32_t(1)); }); }))) {
return listed({null, poly2_38045});
}
if (truthy(({ const Value t72622 = v_38047; ({ const Value t72623[] = {Value(function(w4594, "", 1, {}, 2))}; invoke(t72622, NM(319), SITE(45236), t72623, uint32_t(1)); }); }))) {
return listed({poly2_38045, null});
}
Value a2_38048 = Value(array()); Value b_38049 = Value(array());
(void)({ const Value t72624 = poly2_38045; ({ const Value t72625[] = {Value(function(w4595, "", 2, {poly2_38045, v_38047, a2_38048, b_38049}, 2))}; invoke(t72624, NM(21), SITE(45237), t72625, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_38048, SITE(45238)), Value(2.0), 1) ? a2_38048 : null), (less(lengthOf(b_38049, SITE(45239)), Value(2.0), 1) ? b_38049 : null)});
}
// mean 116928
Value f4606(Value l_38127, Value p_38128, Value least_38129, Value D10_38084) { 
double a2_38130 = 0.0; double b_38131 = 0.0; double g_38132 = 0.0; double w_38133 = 0.0;
for (Walk t72875(l_38127); t72875.next();) { Value i_38134 = t72875.now();
{
double k_38135 = f4604(i_38134, p_38128, least_38129, D10_38084);
(void)(w_38133 = (w_38133 + k_38135));
(void)(a2_38130 = ({ double t72876 = a2_38130; (t72876 + (num(element(D10_38084, i_38134)) * k_38135)); }));
(void)(b_38131 = ({ double t72877 = b_38131; (t72877 + (num(element(D10_38084, add(i_38134, Value(1.0)))) * k_38135)); }));
(void)(g_38132 = ({ double t72878 = g_38132; (t72878 + (num(element(D10_38084, add(i_38134, Value(2.0)))) * k_38135)); }));
}
}
return (({ double t72882 = w_38133; (t72882 > (num(lengthOf(l_38127, SITE(45365))) * 0.4)); }) ? listed({Value(({ double t72879 = a2_38130; (t72879 / w_38133); })), Value(({ double t72880 = b_38131; (t72880 / w_38133); })), Value(({ double t72881 = g_38132; (t72881 / w_38133); }))}) : null);
}
// f3 117538
Value w4718(const Call& c) { (void)c;   const double tw_38407 = num(c.fn->held_()[0]); const double kE_38409 = num(c.fn->held_()[1]); const double S37_38397 = num(c.fn->held_()[2]); const double sideY_38406 = num(c.fn->held_()[3]); const double th2_38408 = num(c.fn->held_()[4]); const double TT_38399 = num(c.fn->held_()[5]);  Value p_38754 = c[0]; 
return ({ double t74228 = (-num(element(p_38754, 0.0))); f4691(Value(t74228), element(p_38754, 1.0), Value(1.0), tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399); });
}
// function 135401
Value w4903(const Call& c) { (void)c;   const Value at15_39763 = c.fn->held_()[0];  Value q2_39785 = c[0]; 
return f4900(({ Arr* t75874 = array(1); spread(t75874, q2_39785); const Value t75874r = call(at15_39763, undefined, t75874->a, uint32_t(t75874->n)); keep(t75874); t75874r; }));
}
// function 135437
Value w4906(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39790 = c.fn->held_()[0]; const Value K_39793 = c.fn->held_()[1]; const Value more7_39795 = c.fn->held_()[2]; const Value names6_39794 = c.fn->held_()[3]; const Value two8_39797 = c.fn->held_()[4]; const Value body3_39796 = c.fn->held_()[5]; const Value gl_39789 = c.fn->held_()[6]; const Value out10_39791 = c.fn->held_()[7];  Value p_39810 = c[0]; Value n3_39811 = c[1]; 
Value side7_39812 = f4629(made(SHAPE(702), {get(q2_39790, NM(56), SITE(46901)), get(q2_39790, NM(582), SITE(46902)), get(q2_39790, NM(1115), SITE(46903)), get(q2_39790, NM(1832), SITE(46904)), (less(lengthOf(get(K_39793, NM(560), SITE(46905)), SITE(46906)), Value(1.0), 1) ? n3_39811 : ({ 0.0; undefined; })), more7_39795})); double h4_39813 = (num(get(p_39810, NM(444), SITE(46907))) * 100.0); Value E2_39814 = ({ const Value t75908 = ({ Value t75907 = G.KINDS8_3926; element(t75907, element(names6_39794, n3_39811)); }); truthy(t75908) ? t75908 : f4653(((h4_39813 > 220.0) ? 245.0 : 180.0), h4_39813, ((h4_39813 > 220.0) ? 200.0 : 95.0), Value((h4_39813 > 220.0))); });
(void)({ const Value t75913 = ({ const bool t75912 = !!truthy(get(side7_39812, NM(291), SITE(46908))); !t75912 ? Value(t75912) : ({ const Value t75909 = regex(TX(2641), ""); ({ const Value t75910[] = {({ const Value t75911 = element(names6_39794, n3_39811); truthy(t75911) ? t75911 : TX(2); })}; invoke(t75909, NM(225), SITE(46909), t75910, uint32_t(1)); }); }); }); set(side7_39812, NM(291), t75913, SITE(46910)); t75913; });
(void)({ Value t75917 = (truthy(({ const Value t75915 = ({ const Value t75914 = n3_39811; !truthy(t75914) ? t75914 : two8_39797; }); !truthy(t75915) ? t75915 : Value(!truthy(get(p_39810, NM(84), SITE(46911)))); })) ? two8_39797 : body3_39796); Value t75918 = (truthy(n3_39811) ? null : two8_39797); f4905(side7_39812, E2_39814, t75917, t75918, more7_39795, (num(({ Value t75916 = get(p_39810, NM(561), SITE(46912)); add(t75916, get(p_39810, NM(562), SITE(46913))); })) / 2.0), n3_39811, gl_39789, q2_39790, out10_39791); });
return undefined;
}
// function 146495
Value w5032(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_40742 = c.fn->held_()[0];  Value c2_40743 = c[0]; 
return Value(equal(({ const Value t77772[] = {c2_40743}; call(G.headOf_4626, undefined, t77772, uint32_t(1)); }), head6_40742));
}
// function 146659
Value w5038(const Call& c) { (void)c;   const Value el2_40775 = c.fn->held_()[0]; const Value o_40777 = c.fn->held_()[1]; const Value i_40776 = c.fn->held_()[2];   
if (truthy(get(el2_40775, NM(1909), SITE(48254)))) {
(void)({ const Value t77887 = ({ const Value t77886 = get(o_40777, NM(1660), SITE(48255)); truthy(t77886) ? t77886 : Value(function(w5039, "", 0, {el2_40775, i_40776, o_40777}, 2)); }); call(t77887, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// chance 156271
Value f5151(Value s2_41323, Value c2_41324, Value x_41325, Value who4_41326, Box* clamp54_41083, Box* HANDS2_41050) { 
return (equal(who4_41326, TX(2925)) ? ({ const Value t78893[] = {Value(({ double t78896 = ({ double t78894 = (0.21 * (1.0 - (num(get(s2_41323, NM(2027), SITE(49174))) / 100.0))); (t78894 * (less(get(x_41325, NM(2013), SITE(49175)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t78896 * (1.0 - ((0.4 * num(({ const Value t78895 = get(c2_41324, NM(2028), SITE(49176)); truthy(t78895) ? t78895 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp54_41083->v, undefined, t78893, uint32_t(3)); }) : Value(({ Value t78897 = get(element(HANDS2_41050->v, who4_41326), NM(2029), SITE(49177)); (num(t78897) * (equal(who4_41326, TX(2929)) ? 0.6 : 1.0)); })));
}
// bark2 157803
Value f5222(Value s2_41534, Value id_41535, Value how_41536, Value m3_41537, Box* ctx_41469, Box* n3_41468, Value D10_41467) { Globals& G = *now_; if (missing(m3_41537)) m3_41537 = Value(object()); 
Value l_41538 = ({ Value t79442; t79442 = ({ const Value t79443 = element(G.BARKS_4908, id_41535); if (t79443.none()) goto L79441; element(t79443, how_41536); }); L79441: t79442; });
if (!truthy(l_41538)) {
return TX(2);
}
Value st4_41539 = get(s2_41534, NM(2039), SITE(49670)); Value x_41540 = ({ Obj* t79444 = object(4); copyInto(t79444, f5231(s2_41534, n3_41468, D10_41467)); t79444->put(NM(2053), ({ Value t79447 = ({ const Value t79445 = get(m3_41537, NM(4), SITE(49671)); truthy(t79445) ? t79445 : Value(0.0); }); add(t79447, ({ const Value t79446 = get(m3_41537, NM(198), SITE(49672)); truthy(t79446) ? t79446 : Value(0.0); })); })); t79444->put(NM(351), ({ const Value t79448 = get(m3_41537, NM(351), SITE(49673)); truthy(t79448) ? t79448 : Value(0.0); })); t79444->put(NM(1360), ({ const Value t79449 = get(m3_41537, NM(1360), SITE(49674)); !t79449.none() ? t79449 : Value(2.0); })); Value{t79444}; }); Value q2_41541 = (truthy(st4_41539) ? ({ const Value t79451 = get(st4_41539, NM(581), SITE(49675)); const Value t79452 = add(id_41535, how_41536); Value t79450 = element(t79451, t79452); if (!truthy(t79450)) { t79450 = Value(array()); put(t79451, t79452, t79450); } t79450; }) : Value(array())); Value can5_41542 = ({ const Value t79455 = ({ const Value t79453 = l_41538; ({ const Value t79454[] = {Value(function(w5223, "", 2, {}, 2))}; invoke(t79453, NM(16), SITE(49676), t79454, uint32_t(1)); }); }); ({ const Value t79456[] = {Value(function(w5224, "", 1, {l_41538, x_41540}, 2))}; invoke(t79455, NM(52), SITE(49677), t79456, uint32_t(1)); }); });
Value free4_41543 = ({ const Value t79457 = can5_41542; ({ const Value t79458[] = {Value(function(w5225, "", 1, {q2_41541}, 2))}; invoke(t79457, NM(52), SITE(49678), t79458, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_41543, SITE(49679)))) {
{
(void)({ const Value t79459 = q2_41541; ({ const Value t79460[] = {Value(0.0), Value((num(lengthOf(q2_41541, SITE(49680))) - 1.0))}; invoke(t79459, NM(333), SITE(49681), t79460, uint32_t(2)); }); });
(void)(free4_41543 = ({ const Value t79461 = can5_41542; ({ const Value t79462[] = {Value(function(w5226, "", 1, {q2_41541}, 2))}; invoke(t79461, NM(52), SITE(49682), t79462, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_41543, SITE(49683)))) {
(void)(free4_41543 = can5_41542);
}
}
}
Value own9_41544 = ({ const Value t79463 = free4_41543; ({ const Value t79464[] = {Value(function(w5227, "", 1, {l_41538}, 2))}; invoke(t79463, NM(52), SITE(49684), t79464, uint32_t(1)); }); }); Value k_41545 = (truthy(lengthOf(own9_41544, SITE(49692))) ? element(own9_41544, 0.0) : ({ Value t79471 = free4_41543; element(t79471, std::floor(({ Value t79470 = ({ const Value t79465[] = {({ const Value t79466 = get(s2_41534, NM(131), SITE(49685)); truthy(t79466) ? t79466 : Value(1.0); }), get(x_41540, NM(1365), SITE(49686)), get(get(s2_41534, NM(1969), SITE(49687)), NM(989), SITE(49688)), ({ Value t79469 = lengthOf(id_41535, SITE(49689)); add(t79469, ({ const Value t79467 = how_41536; ({ const Value t79468[] = {Value(0.0)}; invoke(t79467, NM(166), SITE(49690), t79468, uint32_t(1)); }); })); })}; call(G.hash_228, undefined, t79465, uint32_t(4)); }); (num(t79470) * num(lengthOf(free4_41543, SITE(49691)))); }))); }));
(void)({ const Value t79472 = q2_41541; ({ const Value t79473[] = {k_41545}; invoke(t79472, NM(2), SITE(49693), t79473, uint32_t(1)); }); });
return element(element(l_41538, k_41545), 0.0);
}
Value w5222(const Call& c) { (void)c; Box* ctx_41469 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_41468 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_41467 = c.fn->held_()[2]; return Value(f5222(c[0], c[1], c[2], c[3], ctx_41469, n3_41468, D10_41467)); }
// after 157726
Value f5241(Value s2_41592, Value id_41593, Value k_41594, Box* ctx_41469, Box* n3_41468, Value D10_41467) { Globals& G = *now_; 
Value c2_41595 = element(G.SCENES_4897, id_41593);
if (!truthy(get(c2_41595, NM(1245), SITE(49792)))) {
return Value(array());
}
Value s1_41596 = ({ const Value t79557[] = {s2_41592}; call(global(NM(2030), SITE(49793)), undefined, t79557, uint32_t(1)); });
(void)({ const Value t79558 = k_41594; put(get(get(s1_41596, NM(2039), SITE(49794)), NM(1959), SITE(49795)), id_41593, t79558); t79558; });
Value x_41597 = f5231(s1_41596, n3_41468, D10_41467);
if (equal(id_41593, TX(3005))) {
(void)({ Value t79560 = get(x_41597, NM(196), SITE(49799)); ({ const Value t79559 = get(get(get(s2_41592, NM(2039), SITE(49796)), NM(196), SITE(49797)), NM(74), SITE(49798)); set(t79560, NM(74), t79559, SITE(49800)); t79559; }); });
}
return ({ const Value t79561 = c2_41595; ({ const Value t79562[] = {x_41597, k_41594}; invoke(t79561, NM(1245), SITE(49801), t79562, uint32_t(2)); }); });
}
Value w5241(const Call& c) { (void)c; Box* ctx_41469 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_41468 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_41467 = c.fn->held_()[2]; return Value(f5241(c[0], c[1], c[2], ctx_41469, n3_41468, D10_41467)); }
// function 158480
Value w5303(const Call& c) { (void)c;   const Value trip4_41788 = c.fn->held_()[0];  Value x_41819 = c[0]; 
return Value(({ Value t80380 = get(x_41819, NM(49), SITE(50482)); equal(t80380, Value(num(get(trip4_41788, NM(1971), SITE(50483))))); }));
}
// function 158639
Value w5315(const Call& c) { Globals& G = *now_; (void)c;   const Value i_41856 = c.fn->held_()[0];  Value l_41864 = c[0]; 
return ({ const Value t80440[] = {i_41856, l_41864}; call(G.sellsFor_5086, undefined, t80440, uint32_t(2)); });
}
// nextRound 159997
Value f5383(Value s2_42080) { Globals& G = *now_; 
Value e_42081 = get(s2_42080, NM(2090), SITE(51266));
if (truthy(({ const Value t81236 = ({ const Value t81235 = get(e_42081, NM(15), SITE(51267)); !truthy(t81235) ? t81235 : Value(!equal(get(e_42081, NM(56), SITE(51268)), TX(3273))); }); !truthy(t81236) ? t81236 : Value(!equal(get(e_42081, NM(56), SITE(51269)), TX(3216))); }))) {
{
(void)({ const Value t81237 = f5388(s2_42080, e_42081, (truthy(get(e_42081, NM(2164), SITE(51271))) ? get(e_42081, NM(2155), SITE(51270)) : TX(2925))); set(e_42081, NM(2156), t81237, SITE(51272)); t81237; });
if (truthy(get(e_42081, NM(2164), SITE(51273)))) {
{
Value k2_42083 = ({ const Value t81243 = ({ const Value t81241 = ({ const Value t81238[] = {s2_42080, ({ const Value t81239 = get(e_42081, NM(2156), SITE(51274)); ({ const Value t81240[] = {Value(function(w5384, "", 2, {}, 2))}; invoke(t81239, NM(16), SITE(51275), t81240, uint32_t(1)); }); })}; call(G.shuffle_4925, undefined, t81238, uint32_t(2)); }); ({ const Value t81242[] = {Value(function(w5385, "", 2, {e_42081}, 2))}; invoke(t81241, NM(67), SITE(51276), t81242, uint32_t(1)); }); }); ({ const Value t81244[] = {Value(function(w5386, "", 1, {e_42081}, 2))}; invoke(t81243, NM(52), SITE(51277), t81244, uint32_t(1)); }); }); Value at15_42084 = ({ const Value t81247 = ({ const Value t81245 = k2_42083; ({ const Value t81246[] = {Value(function(w5387, "", 1, {e_42081}, 2))}; invoke(t81245, NM(370), SITE(51278), t81246, uint32_t(1)); }); }); !t81247.none() ? t81247 : element(k2_42083, 0.0); });
(void)({ const Value t81248 = TX(2925); put(get(e_42081, NM(2156), SITE(51279)), at15_42084, t81248); t81248; });
(void)({ const bool t81249 = false; set(e_42081, NM(2164), Value(t81249), SITE(51280)); t81249; });
}
}
}
}
({ const Value t81250 = e_42081; const Value t81252 = get(t81250, NM(15), SITE(51281)); const double t81253 = (num(t81252) + 1.0); set(t81250, NM(15), Value(t81253), SITE(51282)); t81253; });
Value k_42082 = ({ const Value t81254 = get(e_42081, NM(2156), SITE(51283)); ({ const Value t81255[] = {TX(2925)}; invoke(t81254, NM(372), SITE(51284), t81255, uint32_t(1)); }); });
if (!equal(get(e_42081, NM(56), SITE(51285)), TX(3273))) {
(void)({ const Value t81258 = ({ const Value t81257 = ({ Value t81256 = get(e_42081, NM(2156), SITE(51286)); element(t81256, double(i32(num(k_42082)) ^ i32(1.0))); }); !t81257.none() ? t81257 : null; }); set(e_42081, NM(2155), t81258, SITE(51287)); t81258; });
}
(void)({ const Value t81259 = TX(3360); set(e_42081, NM(1799), t81259, SITE(51288)); t81259; });
(void)({ const Value t81260 = TX(2); set(e_42081, NM(1047), t81260, SITE(51289)); t81260; });
(void)({ const Value t81261 = null; set(e_42081, NM(1959), t81261, SITE(51290)); t81261; });
(void)({ const Value t81265 = ({ const Value t81264 = ({ const Value t81263 = ({ const Value t81262 = null; set(e_42081, NM(2103), t81262, SITE(51291)); t81262; }); set(e_42081, NM(2165), t81263, SITE(51292)); t81263; }); set(e_42081, NM(2166), t81264, SITE(51293)); t81264; }); set(e_42081, NM(2167), t81265, SITE(51294)); t81265; });
(void)({ const Value t81266 = (truthy(get(e_42081, NM(2155), SITE(51295))) ? f5391(s2_42080, e_42081, undefined) : null); set(e_42081, NM(2038), t81266, SITE(51296)); t81266; });
(void)({ const Value t81273 = (truthy(({ const Value t81272 = ({ const Value t81271[] = {get(e_42081, NM(2155), SITE(51302))}; call(G.isRival_5035, undefined, t81271, uint32_t(1)); }); !truthy(t81272) ? t81272 : Value(!truthy(get(e_42081, NM(2163), SITE(51303)))); })) ? ({ const Value t81267 = G.TALE_5184; ({ const Value t81268[] = {s2_42080, get(e_42081, NM(2155), SITE(51297)), TX(613), ({ Obj* t81269 = object(2); copyInto(t81269, ({ Value t81270 = get(s2_42080, NM(2006), SITE(51298)); element(t81270, get(e_42081, NM(2155), SITE(51299))); })); t81269->put(NM(1360), get(e_42081, NM(1360), SITE(51300))); Value{t81269}; })}; invoke(t81267, NM(222), SITE(51301), t81268, uint32_t(4)); }); }) : TX(2)); set(e_42081, NM(2168), t81273, SITE(51304)); t81273; });
(void)({ const Value t81274 = TX(2); set(e_42081, NM(2169), t81274, SITE(51305)); t81274; });
return undefined;
}
// function 160811
Value w5465(const Call& c) { Globals& G = *now_; (void)c;     Value i_42395 = c[0]; 
return element(get(element(G.T4_4933, i_42395), NM(1914), SITE(52846)), 2.0);
}
// pipe3 162821
Value f5623(Value c2_42939) { Globals& G = *now_; 
const Value t83931 = c2_42939; needObject(t83931); Value G17_42940 = get(t83931, NM(441), SITE(53654)); Value up6_42941 = ({ const Value t83932[] = {G17_42940}; call(G.heightFor_5253, undefined, t83932, uint32_t(1)); }); double X_42942 = ({ Value t83934 = add(get(G17_42940, NM(563), SITE(53655)), Value(0.5)); Jmax(num(t83934), (({ Value t83933 = get(get(G17_42940, NM(562), SITE(53656)), NM(7), SITE(53657)); (num(t83933) - num(get(get(G17_42940, NM(562), SITE(53658)), NM(152), SITE(53659)))); }) - 0.02)); }); double y02_42943 = (num(add(up6_42941, get(G17_42940, NM(557), SITE(53660)))) - 0.08); double d_42944 = 1.0; double x_42945 = (X_42942 + 0.86); double fl_42946 = (num(get(G17_42940, NM(563), SITE(53661))) - 0.5); Value HITS_42947 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(885), {TX(3974), listed({Value((X_42942 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t83935 = get(c2_42939, NM(1381), SITE(53662)); truthy(t83935) ? t83935 : get(c2_42939, NM(936), SITE(53663)); }), TX(3974)})}), ({ Arr* t83936 = array(3); spread(t83936, ({ const Value t83937[] = {HITS_42947, TX(3979)}; call(G.cue_5241, undefined, t83937, uint32_t(2)); })); t83936->push(listed({Value(1.08), TX(3980)})); spread(t83936, ({ const Value t83938[] = {({ const Value t83939[] = {Value(2.95), Value(4.8)}; call(G.backs2_5237, undefined, t83939, uint32_t(2)); }), TX(3975)}; call(G.cue_5241, undefined, t83938, uint32_t(2)); })); Value{t83936}; }), Value(function(w5624, "at", 1, {c2_42939, Value(x_42945), Value(d_42944), Value(y02_42943), Value(X_42942), HITS_42947, up6_42941, Value(fl_42946)}, 0))});
}
// function 163252
Value w5664(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43101 = c[0]; 
(void)({ const Value t84321 = p2_43101; ({ const Value t84322[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4073)}; invoke(t84321, NM(152), SITE(53855), t84322, uint32_t(5)); }); });
(void)({ const Value t84323 = p2_43101; ({ const Value t84324[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4074), Value(0.008)}; invoke(t84323, NM(198), SITE(53856), t84324, uint32_t(3)); }); });
Box* a2_43102 = box(Value(0.07));
(void)({ const Value t84327 = ({ const Value t84325 = G.SIZES2_5294; ({ const Value t84326[] = {listed({Value(0.112)})}; invoke(t84325, NM(402), SITE(53857), t84326, uint32_t(1)); }); }); ({ const Value t84328[] = {Value(function(w5665, "", 2, {Value(reinterpret_cast<uint64_t>(a2_43102), 0), p2_43101}, 2))}; invoke(t84327, NM(21), SITE(53858), t84328, uint32_t(1)); }); });
return undefined;
}
// function 163414
Value w5685(const Call& c) { (void)c;   const Value t_43127 = c.fn->held_()[0]; const Value d_43128 = c.fn->held_()[1];  Value p3_43148 = c[0]; 
double pk_43149 = ((Jmod(num(t_43127), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_43127) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t84478 = p3_43148; ({ const Value t84479[] = {TX(4110), f5677(listed({Value(172.0), Value(96.0), Value(52.0)}), d_43128), Value(0.0)}; invoke(t84478, NM(232), SITE(53917), t84479, uint32_t(3)); }); });
(void)({ const Value t84480 = p3_43148; ({ const Value t84481[] = {Value(0.065), Value((0.11 - pk_43149)), Value(0.024), f5677(listed({Value(172.0), Value(96.0), Value(52.0)}), d_43128), Value(0.0)}; invoke(t84480, NM(137), SITE(53918), t84481, uint32_t(5)); }); });
(void)({ const Value t84482 = p3_43148; ({ const Value t84483[] = {Value(0.07), Value((0.135 - pk_43149)), Value(0.01), f5677(listed({Value(200.0), Value(44.0), Value(36.0)}), d_43128), Value(0.0)}; invoke(t84482, NM(137), SITE(53919), t84483, uint32_t(5)); }); });
for (Walk t84484(listed({Value((-0.01)), Value(0.02)})); t84484.next();) { Value a2_43150 = t84484.now();
(void)({ const Value t84485 = p3_43148; ({ const Value t84486[] = {listed({listed({a2_43150, Value(0.03)}), listed({a2_43150, Value((-0.01))})}), f5677(listed({Value(200.0), Value(150.0), Value(60.0)}), d_43128), Value(0.006)}; invoke(t84485, NM(198), SITE(53920), t84486, uint32_t(3)); }); });
}
return undefined;
}
// function 164103
Value w5734(const Call& c) { (void)c;   const Value dim15_43303 = c.fn->held_()[0];  Value p2_43359 = c[0]; 
(void)({ const Value t84969 = p2_43359; ({ const Value t84970[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t84971[] = {TX(4156)}; call(dim15_43303, undefined, t84971, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t84969, NM(152), SITE(54217), t84970, uint32_t(7)); }); });
(void)({ const Value t84972 = p2_43359; ({ const Value t84973[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t84974[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim15_43303, undefined, t84974, uint32_t(1)); })}; invoke(t84972, NM(152), SITE(54218), t84973, uint32_t(5)); }); });
(void)({ const Value t84975 = p2_43359; ({ const Value t84976[] = {TX(123), Value(0.18), Value(0.1), Value(0.06), ({ const Value t84977[] = {TX(4157)}; call(dim15_43303, undefined, t84977, uint32_t(1)); })}; invoke(t84975, NM(147), SITE(54219), t84976, uint32_t(5)); }); });
return undefined;
}
// function 164237
Value w5752(const Call& c) { (void)c;     Value p3_43409 = c[0]; 
(void)({ const Value t85225 = p3_43409; ({ const Value t85226[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4163)}; invoke(t85225, NM(152), SITE(54307), t85226, uint32_t(5)); }); });
(void)({ const Value t85227 = p3_43409; ({ const Value t85228[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4163)}; invoke(t85227, NM(152), SITE(54308), t85228, uint32_t(5)); }); });
(void)({ const Value t85229 = p3_43409; ({ const Value t85230[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4206), Value(0.0)}; invoke(t85229, NM(152), SITE(54309), t85230, uint32_t(6)); }); });
return undefined;
}
// function 164872
Value w5783(const Call& c) { (void)c;     Value p2_43515 = c[0]; 
(void)({ const Value t85609 = p2_43515; ({ const Value t85610[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1758), Value(0.0)}; invoke(t85609, NM(152), SITE(54526), t85610, uint32_t(6)); }); });
(void)({ const Value t85611 = p2_43515; ({ const Value t85612[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4159), Value(1.0), Value(0.004)}; invoke(t85611, NM(152), SITE(54527), t85612, uint32_t(7)); }); });
(void)({ const Value t85613 = p2_43515; ({ const Value t85614[] = {TX(4285), Value(0.05), Value(0.055), Value(0.06), TX(4286)}; invoke(t85613, NM(147), SITE(54528), t85614, uint32_t(5)); }); });
(void)({ const Value t85615 = p2_43515; ({ const Value t85616[] = {TX(4287), Value(0.05), Value(0.015), Value(0.04), TX(4286)}; invoke(t85615, NM(147), SITE(54529), t85616, uint32_t(5)); }); });
return undefined;
}
// function 166477
Value w5993(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44082 = c.fn->held_()[0]; const Value up6_44088 = c.fn->held_()[1]; const double s2_44084 = num(c.fn->held_()[2]);  Value p2_44099 = c[0]; 
return ({ const Value t86910[] = {p2_44099, t_44082, up6_44088, Value((s2_44084 > 3.7))}; call(G.loader_5415, undefined, t86910, uint32_t(4)); });
}
// function 166531
Value w6005(const Call& c) { (void)c;   const Value d_44122 = c.fn->held_()[0]; const Value G17_44124 = c.fn->held_()[1]; const Value v_44125 = c.fn->held_()[2]; const Value m3_44127 = c.fn->held_()[3]; const Value t_44135 = c.fn->held_()[4]; const Value run9_44136 = c.fn->held_()[5]; const double c22_44130 = num(c.fn->held_()[6]); const Value X_44128 = c.fn->held_()[7];  Value p_44139 = c[0]; 
if (equal(get(d_44122, NM(158), SITE(55365)), TX(2629))) {
(void)({ const Value t86994 = p_44139; ({ const Value t86995[] = {Value((num(get(G17_44124, NM(563), SITE(55366))) - 0.32)), Value(0.0), Value(function(w6006, "", 1, {}, 2))}; invoke(t86994, NM(447), SITE(55367), t86995, uint32_t(3)); }); });
}
if (truthy(v_44125)) {
{
(void)({ const Value t86996 = p_44139; ({ const Value t86997[] = {element(m3_44127, 0.0), element(m3_44127, 1.0), Value(function(w6007, "", 1, {}, 2)), Value(({ double t86998 = (0.05 * std::sin((num(t_44135) * 1.7))); (t86998 + (truthy(run9_44136) ? (0.04 * std::sin((num(t_44135) * 41.0))) : 0.0)); }))}; invoke(t86996, NM(447), SITE(55368), t86997, uint32_t(4)); }); });
}
} else {
if (equal(get(d_44122, NM(158), SITE(55369)), TX(4435))) {
(void)({ const Value t86999 = p_44139; ({ const Value t87000[] = {Value((num(get(G17_44124, NM(154), SITE(55370))) - 0.02)), Value(0.92), Value(function(w6008, "", 1, {}, 2))}; invoke(t86999, NM(447), SITE(55371), t87000, uint32_t(3)); }); });
} else {
{
(void)({ const Value t87001 = p_44139; ({ const Value t87002[] = {Value((num(get(G17_44124, NM(154), SITE(55372))) - 0.02)), Value(0.9), Value(function(w6009, "", 1, {}, 2))}; invoke(t87001, NM(447), SITE(55373), t87002, uint32_t(3)); }); });
if (less(t_44135, Value(c22_44130), 1)) {
(void)({ const Value t87003 = p_44139; ({ const Value t87004[] = {Value((num(add(X_44128, Value(0.7))) - 0.3)), Value(1.24), Value(function(w6010, "", 1, {}, 2))}; invoke(t87003, NM(447), SITE(55374), t87004, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t87005 = p_44139; ({ const Value t87006[] = {listed({listed({Value((num(get(G17_44124, NM(561), SITE(55375))) - 0.02)), Value(0.52)}), listed({Value((num(get(G17_44124, NM(561), SITE(55376))) - 0.1)), Value(0.6)}), listed({Value((num(get(G17_44124, NM(561), SITE(55377))) - 0.16)), Value(0.56)})}), TX(4492), Value(0.0)}; invoke(t87005, NM(236), SITE(55378), t87006, uint32_t(3)); }); });
return undefined;
}
// function 166844
Value w6056(const Call& c) { (void)c;   const double R4_44377 = num(c.fn->held_()[0]);  Value p2_44389 = c[0]; 
return ({ const Value t87489 = p2_44389; ({ const Value t87490[] = {Value(0.0), Value(R4_44377), Value(0.4)}; invoke(t87489, NM(330), SITE(55676), t87490, uint32_t(3)); }); });
}
// at 167051
Value w6114(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_44573 = c.fn->held_()[0]; const double mx_44578 = num(c.fn->held_()[1]); const Value X_44576 = c.fn->held_()[2]; const double y_44577 = num(c.fn->held_()[3]);  Value t_44579 = c[0]; 
Value m3_44580 = ({ Value t87792 = get(c2_44573, NM(936), SITE(55842)); Value t87793 = listed({listed({Value(0.0), Value(mx_44578), TX(2181)}), listed({Value(3.4), Value(mx_44578), TX(2181)})}); f5602(t_44579, t87792, t87793, made(SHAPE(209), {Value(1.0)})); }); Value a2_44581 = add(X_44576, Value((0.085 * std::cos(({ double t87794 = ((num(t_44579) - num(element(G.RUB_5470, 0.0))) * M_PI); (t87794 / num(element(G.RUB_5470, 1.0))); }))))); bool w_44582 = less(t_44579, Value(3.3), 0);
if (w_44582) {
(void)f5603(m3_44580, Value((num(a2_44581) - 0.02)), Value(y_44577), undefined);
} else {
(void)f5603(m3_44580, Value((num(X_44576) - 0.12)), Value((y_44577 + 0.18)), undefined);
}
return made(SHAPE(1007), {Value(object()), listed({m3_44580}), listed({Value(function(w6115, "", 1, {X_44576, Value(y_44577), t_44579, Value(w_44582), a2_44581}, 2))})});
}
// build8 167153
Value f6134(Value id_44667, Value c2_44668) { Globals& G = *now_; 
Value b_44669 = (truthy(get(c2_44668, NM(360), SITE(55922))) ? ({ const Value t87934[] = {f6137(id_44667, c2_44668)}; call(G.half4_5475, undefined, t87934, uint32_t(1)); }) : f6137(id_44667, c2_44668)); Value a2_44670 = (equal(get(c2_44668, NM(936), SITE(55925)), TX(2925)) ? ({ Obj* t87935 = object(2); copyInto(t87935, b_44669); t87935->put(NM(261), ({ const Value t87936 = get(b_44669, NM(261), SITE(55923)); ({ const Value t87937[] = {Value(function(w6135, "", 1, {}, 2))}; invoke(t87936, NM(52), SITE(55924), t87937, uint32_t(1)); }); })); Value{t87935}; }) : b_44669); Value q2_44671 = ({ const Value t87942 = ({ const Value t87938 = get(get(c2_44668, NM(441), SITE(55926)), NM(87), SITE(55927)); truthy(t87938) ? t87938 : Value((equal(get(get(c2_44668, NM(441), SITE(55928)), NM(56), SITE(55929)), TX(1339)) && equal(id_44667, TX(1165)))); }); !truthy(t87942) ? t87942 : ({ Value t87940; t87940 = ({ const Value t87941 = element(G.FITS_5477, id_44667); if (t87941.none()) goto L87939; element(t87941, get(c2_44668, NM(936), SITE(55930))); }); L87939: t87940; }); });
return (truthy(q2_44671) ? ({ Obj* t87943 = object(2); copyInto(t87943, a2_44670); t87943->put(NM(261), ({ const Value t87944 = get(a2_44670, NM(261), SITE(55931)); ({ const Value t87945[] = {Value(function(w6136, "", 1, {id_44667, q2_44671}, 2))}; invoke(t87944, NM(16), SITE(55932), t87945, uint32_t(1)); }); })); Value{t87943}; }) : a2_44670);
}
// at 169676
Value w6189(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44944 = c.fn->held_()[0]; const Value go4_44956 = c.fn->held_()[1]; const Value z_44949 = c.fn->held_()[2]; const Value a2_44945 = c.fn->held_()[3]; const Value t1_44952 = c.fn->held_()[4]; const Value kick_44951 = c.fn->held_()[5]; const Value t2_44953 = c.fn->held_()[6]; const bool back5_44954 = truthy(c.fn->held_()[7]); const bool dealer2_44946 = truthy(c.fn->held_()[8]); const Value len0_44955 = c.fn->held_()[9]; const Value d_44942 = c.fn->held_()[10]; const Value f3_44948 = c.fn->held_()[11]; const bool girls_44959 = truthy(c.fn->held_()[12]); const Value foot8_44958 = c.fn->held_()[13]; const Value b_44947 = c.fn->held_()[14]; const Value P15_44943 = c.fn->held_()[15];  Value t_44961 = c[0]; 
Value g_44962 = ({ const Value t88478[] = {G17_44944, Value((num(t_44961) - num(go4_44956)))}; call(G.away_5561, undefined, t88478, uint32_t(2)); }); Value m3_44963 = ({ const Value t88479 = z_44949; ({ const Value t88480[] = {t_44961}; invoke(t88479, NM(53), SITE(56342), t88480, uint32_t(1)); }); }); Value y_44964 = made(SHAPE(959), {TX(2925), add(a2_44945, Value(1.0)), Value((-1.0)), (less(t_44961, Value((num(t1_44952) - 1.0)), 0) ? ((less(t_44961, kick_44951, 1) && less(t_44961, add(kick_44951, Value(1.6)), 0)) ? TX(725) : TX(997)) : TX(65)), t_44961}); Value it_44965 = Value(array());
if (truthy(({ const Value t88482 = ({ const Value t88481 = m3_44963; !truthy(t88481) ? t88481 : Value(less(t_44961, Value((num(t1_44952) - 0.6)), 1)); }); !truthy(t88482) ? t88482 : Value(less(t_44961, add(t2_44953, Value(1.6)), 0)); }))) {
{
(void)({ const Value t88483 = it_44965; ({ const Value t88484[] = {f6181(m3_44963, y_44964, t_44961, t1_44952, TX(3057)), f6181(y_44964, m3_44963, t_44961, t2_44953, TX(4615))}; invoke(t88483, NM(2), SITE(56343), t88484, uint32_t(2)); }); });
if (truthy(({ const Value t88485[] = {t_44961, add(t1_44952, Value(1.6)), Value((num(t2_44953) - 0.6))}; call(G.on10_5546, undefined, t88485, uint32_t(3)); }))) {
{
(void)({ const Value t88486 = TX(3057); set(y_44964, NM(57), t88486, SITE(56344)); t88486; });
(void)({ const Value t88487 = made(SHAPE(97), {listed({Value((0.3 + (0.03 * std::sin((num(t_44961) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_44964, NM(663), t88487, SITE(56345)); t88487; });
}
}
}
}
if (less(t_44961, go4_44956, 1)) {
{
(void)({ const Value t88488 = ((back5_44954 && less(t_44961, add(go4_44956, Value(2.0)), 0)) ? TX(65) : ((less(t_44961, add(go4_44956, Value(1.4)), 1) && !dealer2_44946) ? (back5_44954 ? TX(983) : TX(1044)) : TX(1015))); set(y_44964, NM(138), t88488, SITE(56346)); t88488; });
if ((back5_44954 && less(t_44961, add(go4_44956, Value(2.0)), 0))) {
(void)({ const Value t88489 = made(SHAPE(970), {listed({Value(0.34), Value(0.3)})}); set(y_44964, NM(663), t88489, SITE(56347)); t88489; });
}
}
}
if (truthy(({ const Value t88490 = m3_44963; !truthy(t88490) ? t88490 : Value(less(t_44961, len0_44955, 1)); }))) {
(void)({ const double t88491 = 1.0; set(m3_44963, NM(133), Value(t88491), SITE(56348)); t88491; });
}
Value girl_44966 = ((equal(get(d_44942, NM(936), SITE(56350)), TX(765)) && less(t_44961, add(len0_44955, Value(1.0)), 0)) ? made(SHAPE(1049), {TX(765), add(get(G17_44944, NM(561), SITE(56349)), Value(0.02)), Value((-1.0)), TX(4405), t_44961, Value(1.0)}) : null);
return made(SHAPE(1041), {made(SHAPE(1050), {g_44962, Value((num(g_44962) / num(get(f3_44948, NM(152), SITE(56351))))), Value((num(g_44962) / num(get(f3_44948, NM(152), SITE(56352))))), Value(0.0), Value(((less(t_44961, go4_44956, 1) || (girls_44959 && less(t_44961, add(kick_44951, Value(2.2)), 1))) && !truthy(foot8_44958))), Value((less(t_44961, add(kick_44951, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_44961) - num(kick_44951))) * 0.06))) : ((girls_44959 && less(t_44961, add(kick_44951, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_44961) * 90.0))) : 0.0))), Value(((less(t_44961, get(z_44949, NM(147), SITE(56353)), 1) && !truthy(foot8_44958)) ? 1.0 : 0.0))}), ({ Arr* t88492 = array(4); spread(t88492, (truthy(({ const Value t88494 = foot8_44958; !truthy(t88494) ? t88494 : Value(less(t_44961, get(z_44949, NM(147), SITE(56354)), 1)); })) ? listed({({ const Value t88493[] = {b_44947, G17_44944, t_44961, g_44962}; call(G.leads_5562, undefined, t88493, uint32_t(4)); })}) : Value(array()))); spread(t88492, (truthy(girl_44966) ? listed({girl_44966}) : Value(array()))); t88492->push(y_44964); spread(t88492, (truthy(m3_44963) ? listed({m3_44963}) : Value(array()))); Value{t88492}; }), (dealer2_44946 ? listed({Value(function(w6190, "", 1, {P15_44943}, 2))}) : Value(array())), listed({Value(function(w6192, "", 1, {G17_44944, d_44942}, 2))}), ({ Arr* t88495 = array(3); t88495->push(Value(function(w6193, "", 1, {g_44962, G17_44944, d_44942, t_44961}, 2))); spread(t88495, ({ const Value t88496 = it_44965; ({ const Value t88497[] = {global(NM(519), SITE(56355))}; invoke(t88496, NM(52), SITE(56356), t88497, uint32_t(1)); }); })); spread(t88495, (truthy(({ const bool t88499 = back5_44954; !t88499 ? Value(t88499) : ({ const Value t88498[] = {t_44961, go4_44956, add(go4_44956, Value(2.0))}; call(G.on10_5546, undefined, t88498, uint32_t(3)); }); })) ? listed({Value(function(w6195, "", 1, {y_44964}, 2))}) : Value(array()))); Value{t88495}; })});
}
// y 169846
double f6240(double u_45126) { 
return (2.5 - (0.34 * std::sin((u_45126 * M_PI))));
}
// evened 425
Value w6443(const Call& c) { (void)c;     Box* l_45770 = box(c[0]); 
{ double n3_45771 = 0.0;
for (; (n3_45771 < 2.0); (n3_45771 = (n3_45771 + 1.0))) {
{
Value a2_45772 = l_45770->v;
(void)(l_45770->v = Value(array()));
(void)({ const Value t91565 = a2_45772; ({ const Value t91566[] = {Value(function(w6444, "", 2, {a2_45772, Value(reinterpret_cast<uint64_t>(l_45770), 0)}, 2))}; invoke(t91565, NM(21), SITE(59523), t91566, uint32_t(1)); }); });
}
} }
return l_45770->v;
}
// function 1625
Value w6594(const Call& c) { (void)c;   const Value p_46508 = c.fn->held_()[0]; const Value dim15_46514 = c.fn->held_()[1]; const Value W9_46513 = c.fn->held_()[2]; const Value clamp54_46199 = c.fn->held_()[3];  const Value t93248 = listOf(c[0]); Value n3_46515 = element(t93248, 0.0); Value s2_46516 = element(t93248, 1.0); Value f3_46517 = element(t93248, 2.0); Value i_46518 = c[1]; 
double y_46519 = ((-35.0) + (num(i_46518) * 34.0));
bool low9_46520 = less(get(p_46508, NM(158), SITE(60797)), Value(0.82), 0);
(void)({ const Value t93249 = p_46508; ({ const Value t93250[] = {n3_46515, Value((-131.0)), Value((low9_46520 ? (y_46519 + 6.0) : (y_46519 - 1.0))), Value((low9_46520 ? 9.0 : 7.0)), dim15_46514, made(SHAPE(1171), {TX(12), Value(30.0), Value(9.0)})}; invoke(t93249, NM(103), SITE(60798), t93250, uint32_t(6)); }); });
if (!low9_46520) {
(void)({ const Value t93251 = p_46508; ({ const Value t93252[] = {s2_46516, Value((-131.0)), Value((y_46519 + 11.0)), Value(10.0), W9_46513, made(SHAPE(1172), {TX(12), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t93251, NM(37), SITE(60799), t93252, uint32_t(6)); }); });
}
(void)({ const Value t93253 = p_46508; ({ const Value t93254[] = {Value((-131.0)), Value((y_46519 + 19.0)), Value(32.0), Value(2.2), TX(5422)}; invoke(t93253, NM(229), SITE(60800), t93254, uint32_t(5)); }); });
(void)({ const Value t93255 = p_46508; ({ const Value t93256[] = {Value((-131.0)), Value((y_46519 + 19.0)), Value((32.0 * num(({ const Value t93257[] = {f3_46517}; call(clamp54_46199, undefined, t93257, uint32_t(1)); })))), Value(2.2), ((equal(n3_46515, TX(5176)) ? less(f3_46517, Value(0.12), 0) : less(f3_46517, Value(0.92), 1)) ? TX(5414) : W9_46513)}; invoke(t93255, NM(229), SITE(60801), t93256, uint32_t(5)); }); });
return undefined;
}
// back 1651
Value w6595(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_46211 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4]; const Value figured_46227 = c.fn->held_()[5]; const Value LEAN0_46217 = c.fn->held_()[6];  Value p_46521 = c[0]; Value S37_46522 = c[1]; Value D10_46523 = c[2]; 
Value I2_46524 = get(self, NM(2556), SITE(60802)); Value dim15_46525 = TX(5423);
(void)({ const Value t93258 = p_46521; ({ const Value t93259[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5229), TX(5424), Value(1.4)}; invoke(t93258, NM(293), SITE(60803), t93259, uint32_t(5)); }); });
for (Walk t93260(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t93260.next();) { const Value t93261 = listOf(t93260.now()); Value x_46526 = element(t93261, 0.0); Value y_46527 = element(t93261, 1.0); Value r_46528 = element(t93261, 2.0);
{
(void)({ const Value t93262 = p_46521; ({ const Value t93263[] = {x_46526, y_46527, r_46528, ({ const Value t93264 = p_46521; ({ const Value t93265[] = {x_46526, Value((num(y_46527) - num(r_46528))), x_46526, add(y_46527, r_46528), TX(5425), TX(5426), TX(5427)}; invoke(t93264, NM(1092), SITE(60804), t93265, uint32_t(7)); }); })}; invoke(t93262, NM(246), SITE(60805), t93263, uint32_t(4)); }); });
(void)({ const Value t93266 = p_46521; ({ const Value t93267[] = {x_46526, y_46527, Value((num(r_46528) - 3.0)), TX(5384)}; invoke(t93266, NM(246), SITE(60806), t93267, uint32_t(4)); }); });
(void)({ const Value t93268 = p_46521; ({ const Value t93269[] = {x_46526, y_46527, Value((num(r_46528) - 4.0)), TX(5428), TX(5429)}; invoke(t93268, NM(712), SITE(60807), t93269, uint32_t(5)); }); });
}
}
(void)({ const Value t93270 = p_46521; ({ const Value t93271[] = {S37_46522, Value(57.0), made(SHAPE(1152), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_46524, I2_46524, I2_46524}), TX(5430)})}; invoke(t93270, NM(2558), SITE(60808), t93271, uint32_t(3)); }); });
(void)({ const Value t93272 = p_46521; ({ const Value t93273[] = {S37_46522, get(S37_46522, NM(1126), SITE(60809)), get(S37_46522, NM(303), SITE(60810)), Value(54.5), Value(5.6), TX(5268)}; invoke(t93272, NM(929), SITE(60811), t93273, uint32_t(6)); }); });
(void)({ const Value t93274 = p_46521; ({ const Value t93275[] = {S37_46522, Value(39.0), Value(13.0), I2_46524, made(SHAPE(1153), {SANS3_46211, TX(5431)})}; invoke(t93274, NM(2559), SITE(60812), t93275, uint32_t(5)); }); });
(void)({ const Value t93276 = p_46521; ({ const Value t93277[] = {add(add(TX(5220), get(S37_46522, NM(2560), SITE(60813))), TX(2720)), Value(0.0), Value((-52.0)), Value(6.8), dim15_46525, made(SHAPE(1156), {Value(34.0)})}; invoke(t93276, NM(103), SITE(60814), t93277, uint32_t(6)); }); });
(void)({ Value t93278 = f6547(D10_46523, TOP13_46219, bodyOf3_46209); f6558(p_46521, 105.0, (-36.0), 42.0, t93278, made(SHAPE(1173), {I2_46524, Value((-128.0)), Value(128.0)}), figured_46227, LEAN0_46217, U2_46208); });
(void)({ const Value t93279 = p_46521; ({ const Value t93280[] = {get(U2_46208, NM(140), SITE(60815)), Value(105.0), Value((-21.0)), Value(7.0), dim15_46525, made(SHAPE(122), {Value(5.6)})}; invoke(t93279, NM(103), SITE(60816), t93280, uint32_t(6)); }); });
for (Walk t93281(listed({Value((-1.0)), Value(1.0)})); t93281.next();) { Value m3_46529 = t93281.now();
{ double i_46530 = 0.0;
for (; (i_46530 <= 4.0); (i_46530 = (i_46530 + 1.0))) {
{
Value a2_46531 = ({ const Value t93283[] = {Value((less(m3_46529, Value(0.0), 1) ? (40.0 + (i_46530 * 25.0)) : (320.0 - (i_46530 * 25.0))))}; call(clk2_46197, undefined, t93283, uint32_t(1)); }); double c2_46532 = std::cos(num(a2_46531)); double s2_46533 = std::sin(num(a2_46531));
(void)({ const Value t93284 = p_46521; ({ const Value t93285[] = {((less(m3_46529, Value(0.0), 1) ? (i_46530 == 0.0) : (i_46530 == 4.0)) ? TX(5430) : I2_46524), Value((truthy(Jmod(i_46530, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_46532 * 39.0))), Value(((-36.0) + (s2_46533 * 39.0))), Value(((-105.0) + (c2_46532 * 32.0))), Value(((-36.0) + (s2_46533 * 32.0)))}; invoke(t93284, NM(48), SITE(60817), t93285, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t93286 = p_46521; ({ const Value t93287[] = {TX(5176), Value((-117.0)), Value((-12.0)), Value(6.4), dim15_46525, made(SHAPE(1164), {Value(5.4), Value(22.0)})}; invoke(t93286, NM(103), SITE(60818), t93287, uint32_t(6)); }); });
(void)({ const Value t93288 = p_46521; ({ const Value t93289[] = {TX(5179), Value((-92.0)), Value((-12.0)), Value(6.4), dim15_46525, made(SHAPE(122), {Value(5.4)})}; invoke(t93288, NM(103), SITE(60819), t93289, uint32_t(6)); }); });
(void)({ const Value t93290 = p_46521; ({ const Value t93291[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5330), TX(5432), Value(1.2)}; invoke(t93290, NM(293), SITE(60820), t93291, uint32_t(5)); }); });
for (Walk t93292(listed({listed({Value((-70.0)), TX(3880)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5174)})})); t93292.next();) { const Value t93293 = listOf(t93292.now()); Value x_46534 = element(t93293, 0.0); Value n3_46535 = element(t93293, 1.0);
{
(void)({ const Value t93294 = p_46521; ({ const Value t93295[] = {x_46534, Value(67.0), Value(28.5), TX(5230)}; invoke(t93294, NM(246), SITE(60821), t93295, uint32_t(4)); }); });
(void)({ const Value t93296 = p_46521; ({ const Value t93297[] = {x_46534, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1174), {Value((truthy(n3_46535) ? 4.0 : 0.0)), TX(2), TX(5323), Value(1.7), listed({TX(5428), TX(5429)}), (truthy(n3_46535) ? I2_46524 : TX(1496))})}; invoke(t93296, NM(87), SITE(60822), t93297, uint32_t(6)); }); });
if (truthy(n3_46535)) {
(void)({ const Value t93298 = p_46521; ({ const Value t93299[] = {n3_46535, x_46534, Value(80.0), Value(6.8), dim15_46525, made(SHAPE(122), {Value(5.4)})}; invoke(t93298, NM(103), SITE(60823), t93299, uint32_t(6)); }); });
}
}
}
(void)({ const Value t93300 = p_46521; ({ const Value t93301[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5433), TX(5434), Value(0.8)}; invoke(t93300, NM(107), SITE(60824), t93301, uint32_t(8)); }); });
return undefined;
}
// function 1977
Value w6618(const Call& c) { (void)c;   const Value p_46686 = c.fn->held_()[0];  const Value t93738 = listOf(c[0]); Value c2_46697 = element(t93738, 0.0); Value on13_46698 = element(t93738, 1.0); Value i_46699 = c[1]; 
return ({ const Value t93739 = p_46686; ({ const Value t93740[] = {Value(((-64.0) + (num(i_46699) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_46698) ? c2_46697 : TX(5520))}; invoke(t93739, NM(107), SITE(61085), t93740, uint32_t(6)); }); });
}
// back 2042
Value w6624(const Call& c) { (void)c;   const Value DIN3_46210 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1];  Value p_46737 = c[0]; Value S37_46738 = c[1]; Value D10_46739 = c[2]; 
Value W9_46740 = TX(5531); Value x_46741 = get(p_46737, NM(7), SITE(61128));
(void)({ const Value t93809 = p_46737; ({ const Value t93810[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t93811 = p_46737; ({ const Value t93812[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5409), TX(5520), TX(5532)}; invoke(t93811, NM(1092), SITE(61129), t93812, uint32_t(7)); }); }), TX(5533), Value(1.3)}; invoke(t93809, NM(293), SITE(61130), t93810, uint32_t(5)); }); });
(void)({ const Value t93813 = p_46737; ({ const Value t93814[] = {Value(38.0), Value(0.0), Value(95.6), TX(5534)}; invoke(t93813, NM(246), SITE(61131), t93814, uint32_t(4)); }); });
(void)({ const Value t93815 = p_46737; ({ const Value t93816[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t93817 = p_46737; ({ const Value t93818[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t93817, NM(1077), SITE(61132), t93818, uint32_t(3)); }); })}; invoke(t93815, NM(47), SITE(61133), t93816, uint32_t(5)); }); });
(void)({ const Value t93819 = p_46737; ({ const Value t93820[] = {Value(38.0), Value(0.0), Value(91.0), TX(5535)}; invoke(t93819, NM(246), SITE(61134), t93820, uint32_t(4)); }); });
(void)({ const Value t93821 = p_46737; ({ const Value t93822[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t93823 = p_46737; ({ const Value t93824[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5536), TX(5537)}; invoke(t93823, NM(1092), SITE(61135), t93824, uint32_t(6)); }); })}; invoke(t93821, NM(246), SITE(61136), t93822, uint32_t(4)); }); });
(void)({ const Value t93825 = p_46737; ({ const Value t93826[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5538)}; invoke(t93825, NM(47), SITE(61137), t93826, uint32_t(5)); }); });
(void)({ const Value t93827 = p_46737; ({ const Value t93828[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5539), ({ const Value t93829 = p_46737; ({ const Value t93830[] = {S37_46738, Value(0.0)}; invoke(t93829, NM(1411), SITE(61138), t93830, uint32_t(2)); }); }), ({ const Value t93831 = p_46737; ({ const Value t93832[] = {S37_46738, get(S37_46738, NM(303), SITE(61139))}; invoke(t93831, NM(1411), SITE(61140), t93832, uint32_t(2)); }); })}; invoke(t93827, NM(47), SITE(61141), t93828, uint32_t(7)); }); });
(void)({ const Value t93833 = p_46737; ({ const Value t93834[] = {S37_46738, get(S37_46738, NM(1126), SITE(61142)), get(S37_46738, NM(303), SITE(61143)), Value(84.0), Value(7.0), TX(5540)}; invoke(t93833, NM(929), SITE(61144), t93834, uint32_t(6)); }); });
(void)({ const Value t93835 = p_46737; ({ const Value t93836[] = {S37_46738, Value(88.0), made(SHAPE(1152), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_46740, TX(5541), Value(0.0)}), TX(5542)})}; invoke(t93835, NM(2558), SITE(61145), t93836, uint32_t(3)); }); });
(void)({ const Value t93837 = p_46737; ({ const Value t93838[] = {S37_46738, Value(67.6), Value(12.6), W9_46740, made(SHAPE(1153), {({ Obj* t93839 = object(2); copyInto(t93839, DIN3_46210); t93839->put(NM(147), Value(0.15)); Value{t93839}; }), TX(5233)})}; invoke(t93837, NM(2559), SITE(61146), t93838, uint32_t(5)); }); });
(void)({ const Value t93840 = p_46737; ({ const Value t93841[] = {add(TX(5481), get(S37_46738, NM(2560), SITE(61147))), Value(38.0), Value((-41.0)), Value(6.6), TX(5543), made(SHAPE(1156), {Value(60.0)})}; invoke(t93840, NM(103), SITE(61148), t93841, uint32_t(6)); }); });
for (Walk t93842(listed({Value(4.0), Value(72.0)})); t93842.next();) { Value X_46745 = t93842.now();
(void)({ const Value t93843 = p_46737; ({ const Value t93844[] = {Value((num(X_46745) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5539)}; invoke(t93843, NM(107), SITE(61149), t93844, uint32_t(6)); }); });
}
Value c0_46742 = TX(5544); double w0_46743 = Jmax(1.5, (0.8 / num(get(p_46737, NM(158), SITE(61150)))));
(void)({ const Value t93845 = p_46737; ({ const Value t93846[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_46742, Value(w0_46743)}; invoke(t93845, NM(107), SITE(61151), t93846, uint32_t(8)); }); });
(void)({ const Value t93847 = p_46737; ({ const Value t93848[] = {c0_46742, Value(w0_46743), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t93847, NM(48), SITE(61152), t93848, uint32_t(6)); }); });
(void)({ const Value t93849 = p_46737; ({ const Value t93850[] = {c0_46742, Value(w0_46743), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t93849, NM(48), SITE(61153), t93850, uint32_t(6)); }); });
(void)({ const Value t93851 = p_46737; ({ const Value t93852[] = {c0_46742, Value(w0_46743), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t93851, NM(48), SITE(61154), t93852, uint32_t(6)); }); });
(void)({ const Value t93853 = p_46737; ({ const Value t93854[] = {c0_46742, Value(w0_46743), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t93853, NM(48), SITE(61155), t93854, uint32_t(6)); }); });
(void)({ const Value t93855 = p_46737; ({ const Value t93856[] = {Value(70.0), Value(63.4), Value(3.2), c0_46742}; invoke(t93855, NM(246), SITE(61156), t93856, uint32_t(4)); }); });
(void)({ const Value t93857 = p_46737; ({ const Value t93858[] = {c0_46742, Value((w0_46743 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t93857, NM(48), SITE(61157), t93858, uint32_t(6)); }); });
for (Walk t93859(listed({Value(52.0), Value(55.6), Value(59.2)})); t93859.next();) { Value Y_46746 = t93859.now();
(void)({ const Value t93860 = p_46737; ({ const Value t93861[] = {c0_46742, Value(w0_46743), Value(72.6), Y_46746, Value(76.4), Y_46746}; invoke(t93860, NM(48), SITE(61158), t93861, uint32_t(6)); }); });
}
(void)({ const Value t93862 = p_46737; ({ const Value t93863[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5230)}; invoke(t93862, NM(246), SITE(61159), t93863, uint32_t(4)); }); });
(void)({ const Value t93864 = p_46737; ({ const Value t93865[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t93866 = p_46737; ({ const Value t93867[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t93866, NM(1077), SITE(61160), t93867, uint32_t(3)); }); })}; invoke(t93864, NM(47), SITE(61161), t93865, uint32_t(5)); }); });
(void)({ const Value t93868 = p_46737; ({ const Value t93869[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5520), TX(5308)}; invoke(t93868, NM(712), SITE(61162), t93869, uint32_t(5)); }); });

(void)({ const Value t93870 = p_46737; ({ const Value t93871[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5545), f6625(1.4, clk2_46197), f6625(2.0, clk2_46197)}; invoke(t93870, NM(47), SITE(61163), t93871, uint32_t(7)); }); });
{ double i_46748 = 0.0;
for (; (i_46748 <= 15.0); (i_46748 = (i_46748 + 1.0))) {
{
double v_46749 = ((-1.0) + (i_46748 * 0.2)); Value w_46750 = f6625(v_46749, clk2_46197); double c2_46751 = std::cos(num(w_46750)); double s2_46752 = std::sin(num(w_46750)); bool b_46753 = (Jmod(i_46748, 5.0) == 0.0);
(void)({ const Value t93873 = p_46737; ({ const Value t93874[] = {W9_46740, Value((b_46753 ? 1.9 : 0.9)), Value(((-100.0) + (c2_46751 * 31.0))), Value(((-8.0) + (s2_46752 * 31.0))), Value(((-100.0) + (c2_46751 * (b_46753 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_46752 * (b_46753 ? 25.0 : 28.0))))}; invoke(t93873, NM(48), SITE(61164), t93874, uint32_t(6)); }); });
if (b_46753) {
(void)({ const Value t93875 = p_46737; ({ const Value t93876[] = {Value(toStr(Value(std::fabs(Jround(v_46749))))), Value(((-100.0) + (c2_46751 * 18.6))), Value(((-8.0) + (s2_46752 * 18.6))), Value(7.4), W9_46740, DIN3_46210}; invoke(t93875, NM(2557), SITE(61165), t93876, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t93877 = p_46737; ({ const Value t93878[] = {TX(3079), Value((-100.0)), Value(14.0), Value(6.2), TX(5543), made(SHAPE(122), {Value(5.4)})}; invoke(t93877, NM(103), SITE(61166), t93878, uint32_t(6)); }); });
(void)({ x_46741; undefined; });
(void)({ D10_46739; undefined; });
return undefined;
}
// live 2142
Value w6631(const Call& c) { (void)c; Value self = c.self;  const Value water5_46202 = c.fn->held_()[0]; const Value fuel2_46203 = c.fn->held_()[1]; const Value oilP2_46200 = c.fn->held_()[2]; const Value clk2_46197 = c.fn->held_()[3]; const Value clamp54_46199 = c.fn->held_()[4]; const Value SANS3_46211 = c.fn->held_()[5]; const Value SOFT9_46215 = c.fn->held_()[6]; const Value U2_46208 = c.fn->held_()[7];  Value p_46800 = c[0]; Value S37_46801 = c[1]; Value D10_46802 = c[2]; Value v_46803 = c[3]; 
Value t_46804 = get(v_46803, NM(147), SITE(61220)); Value N8_46805 = TX(5559); const Value t93964 = listOf(get(self, NM(186), SITE(61221))); Value l_46806 = element(t93964, 0.0); Value m3_46807 = element(t93964, 1.0); Value q2_46808 = element(t93964, 2.0); const Value t93965 = listOf(get(self, NM(115), SITE(61222))); Value a2_46809 = element(t93965, 0.0); Value b_46810 = element(t93965, 1.0); Value r_46811 = element(t93965, 2.0);
(void)({ const Value t93971 = listed({listed({TX(5518), ({ const Value t93966 = get(v_46803, NM(126), SITE(61223)); !truthy(t93966) ? t93966 : Value(!truthy(get(t_46804, NM(2370), SITE(61224)))); })}), listed({TX(5518), ({ const Value t93969 = ({ const Value t93967 = get(v_46803, NM(126), SITE(61225)); !truthy(t93967) ? t93967 : get(t_46804, NM(2370), SITE(61226)); }); !truthy(t93969) ? t93969 : Value(less(({ const Value t93968 = get(t_46804, NM(2530), SITE(61227)); truthy(t93968) ? t93968 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t93970 = get(v_46803, NM(126), SITE(61228)); !truthy(t93970) ? t93970 : Value(!!truthy(get(t_46804, NM(2571), SITE(61229)))); })}), listed({TX(5518), Value(!!truthy(get(t_46804, NM(579), SITE(61230))))})}); ({ const Value t93972[] = {Value(function(w6632, "", 2, {p_46800}, 2))}; invoke(t93971, NM(21), SITE(61231), t93972, uint32_t(1)); }); });
(void)({ const Value t93976 = listed({listed({({ const Value t93973[] = {t_46804}; call(water5_46202, undefined, t93973, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t93974[] = {t_46804, D10_46802}; call(fuel2_46203, undefined, t93974, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t93975[] = {t_46804}; call(oilP2_46200, undefined, t93975, uint32_t(1)); }), Value(72.0)})}); ({ const Value t93977[] = {Value(function(w6633, "", 1, {clk2_46197, clamp54_46199, p_46800, N8_46805, l_46806, q2_46808, m3_46807}, 2))}; invoke(t93976, NM(21), SITE(61232), t93977, uint32_t(1)); }); });
(void)({ Value t93978 = get(v_46803, NM(927), SITE(61233)); f6546(p_46800, t93978, a2_46809, add(b_46810, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT9_46215); });
(void)({ const Value t93979 = p_46800; ({ const Value t93980[] = {get(v_46803, NM(35), SITE(61234)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t93981 = v_46803; ({ const Value t93982[] = {TX(5549), TX(5560)}; invoke(t93981, NM(254), SITE(61235), t93982, uint32_t(2)); }); }), ({ Obj* t93983 = object(2); copyInto(t93983, SANS3_46211); t93983->put(NM(2510), Value(18.0)); Value{t93983}; })}; invoke(t93979, NM(2557), SITE(61236), t93980, uint32_t(6)); }); });
for (Walk t93984(listed({listed({a2_46809, b_46810, ({ const Value t93986[] = {Value(((-132.0) + (264.0 * num(f6551(v_46803, Value(400.0), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t93986, uint32_t(1)); }), Value((num(r_46811) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t93987 = p_46800; ({ const Value t93988[] = {S37_46801, get(v_46803, NM(0), SITE(61237))}; invoke(t93987, NM(1411), SITE(61238), t93988, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t93984.next();) { const Value t93985 = listOf(t93984.now()); Value X_46818 = element(t93985, 0.0); Value y_46819 = element(t93985, 1.0); Value w_46820 = element(t93985, 2.0); Value n3_46821 = element(t93985, 3.0); Value h4_46822 = element(t93985, 4.0);
{
(void)({ const Value t93989 = p_46800; ({ const Value t93990[] = {X_46818, y_46819, w_46820, TX(5223), n3_46821, Value(3.6), N8_46805, Value(10.0)}; invoke(t93989, NM(579), SITE(61239), t93990, uint32_t(8)); }); });
(void)({ const Value t93991 = p_46800; ({ const Value t93992[] = {X_46818, y_46819, h4_46822, TX(268)}; invoke(t93991, NM(246), SITE(61240), t93992, uint32_t(4)); }); });
(void)({ const Value t93993 = p_46800; ({ const Value t93994[] = {X_46818, y_46819, h4_46822, Value(1.0), TX(4150)}; invoke(t93993, NM(47), SITE(61241), t93994, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2339
Value w6648(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_46201 = c.fn->held_()[0]; const Value volt2_46205 = c.fn->held_()[1]; const Value water5_46202 = c.fn->held_()[2]; const Value fuel2_46203 = c.fn->held_()[3]; const Value clk2_46197 = c.fn->held_()[4]; const Value clamp54_46199 = c.fn->held_()[5]; const Value SANS3_46211 = c.fn->held_()[6]; const Value TOP13_46219 = c.fn->held_()[7]; const Value bodyOf3_46209 = c.fn->held_()[8]; const Value U2_46208 = c.fn->held_()[9];  Value p_46917 = c[0]; Value S37_46918 = c[1]; Value D10_46919 = c[2]; Value v_46920 = c[3]; 
Value t_46921 = get(v_46920, NM(147), SITE(61400)); Value N8_46922 = TX(5618); Value hub2_46923 = TX(5619);
(void)({ const Value t94276 = listed({({ const Value t94272[] = {t_46921}; call(oilT2_46201, undefined, t94272, uint32_t(1)); }), ({ const Value t94273[] = {t_46921}; call(volt2_46205, undefined, t94273, uint32_t(1)); }), ({ const Value t94274[] = {t_46921}; call(water5_46202, undefined, t94274, uint32_t(1)); }), ({ const Value t94275[] = {t_46921, D10_46919}; call(fuel2_46203, undefined, t94275, uint32_t(2)); })}); ({ const Value t94277[] = {Value(function(w6649, "", 2, {p_46917, clk2_46197, clamp54_46199, N8_46922, hub2_46923, self}, 2))}; invoke(t94276, NM(21), SITE(61401), t94277, uint32_t(1)); }); });
(void)({ const Value t94278 = p_46917; ({ const Value t94279[] = {get(v_46920, NM(35), SITE(61402)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t94280 = v_46920; ({ const Value t94281[] = {TX(5618), TX(5620)}; invoke(t94280, NM(254), SITE(61403), t94281, uint32_t(2)); }); }), ({ Obj* t94282 = object(2); copyInto(t94282, SANS3_46211); t94282->put(NM(2510), Value(14.0)); Value{t94282}; })}; invoke(t94278, NM(2557), SITE(61404), t94279, uint32_t(6)); }); });
(void)({ const Value t94283 = p_46917; ({ const Value t94284[] = {get(v_46920, NM(927), SITE(61405)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t94285 = v_46920; ({ const Value t94286[] = {TX(5618), TX(5620)}; invoke(t94285, NM(254), SITE(61406), t94286, uint32_t(2)); }); }), ({ Obj* t94287 = object(2); copyInto(t94287, SANS3_46211); t94287->put(NM(2510), Value(32.0)); Value{t94287}; })}; invoke(t94283, NM(2557), SITE(61407), t94284, uint32_t(6)); }); });
for (Walk t94288(listed({listed({Value(66.0), ({ const Value t94290[] = {Value(((-128.0) + (254.0 * num(f6551(v_46920, f6547(D10_46919, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t94290, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t94291 = p_46917; ({ const Value t94292[] = {S37_46918, get(v_46920, NM(0), SITE(61408))}; invoke(t94291, NM(1411), SITE(61409), t94292, uint32_t(2)); }); })})})); t94288.next();) { const Value t94289 = listOf(t94288.now()); Value X_46929 = element(t94289, 0.0); Value w_46930 = element(t94289, 1.0);
{
(void)({ const Value t94293 = p_46917; ({ const Value t94294[] = {X_46929, Value(6.0), w_46930, TX(5252), Value(48.0), Value(3.0), N8_46922, Value(0.0)}; invoke(t94293, NM(579), SITE(61410), t94294, uint32_t(8)); }); });
(void)({ const Value t94295 = p_46917; ({ const Value t94296[] = {X_46929, Value(6.0), Value(7.4), hub2_46923}; invoke(t94295, NM(246), SITE(61411), t94296, uint32_t(4)); }); });
(void)({ const Value t94297 = p_46917; ({ const Value t94298[] = {X_46929, Value(6.0), Value(7.4), Value(1.0), TX(5621)}; invoke(t94297, NM(47), SITE(61412), t94298, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2403
Value w6653(const Call& c) { (void)c;   const Value p_46953 = c.fn->held_()[0]; const Value l_46959 = c.fn->held_()[1]; const Value m3_46960 = c.fn->held_()[2];  const Value t94399 = listOf(c[0]); Value c2_46965 = element(t94399, 0.0); Value on13_46966 = element(t94399, 1.0); Value i_46967 = c[1]; 
return ({ const Value t94400 = p_46953; ({ const Value t94401[] = {Value(({ double t94402 = (num(l_46959) - 15.0); (t94402 + (num(i_46967) * 15.0)); })), Value((num(m3_46960) - 28.0)), Value(4.8), (truthy(on13_46966) ? c2_46965 : TX(233))}; invoke(t94400, NM(246), SITE(61474), t94401, uint32_t(4)); }); });
}
// W9 3967
double f6753(Value c2_47632, Value t_47615, Value r_47616, Value w_47614, Box* h4_47609) { 
return ({ Value t95870 = (equal(c2_47632, TX(2846)) ? t_47615 : ((equal(c2_47632, TX(4641)) && less(r_47616, Value(0.5), 1)) ? Value((num(w_47614) * 0.62)) : w_47614)); (num(t95870) * num(h4_47609->v)); });
}
// front 5278
Value w6883(const Call& c) { Globals& G = *now_; (void)c;     Value p_48346 = c[0]; Value S37_48347 = c[1]; 
Value R4_48348 = get(S37_48347, NM(1126), SITE(63543));
(void)({ const double t97760 = 0.9; set(get(p_48346, NM(7), SITE(63544)), NM(45), Value(t97760), SITE(63545)); t97760; });
(void)({ const Value t97761 = p_48346; ({ const Value t97762[] = {S37_48347, Value((num(R4_48348) * 0.54)), Value((num(R4_48348) * 0.86)), Value(81.6), Value(4.4), TX(6077)}; invoke(t97761, NM(929), SITE(63546), t97762, uint32_t(6)); }); });
(void)({ const Value t97763 = p_48346; ({ const Value t97764[] = {S37_48347, Value((num(R4_48348) * 0.86)), R4_48348, Value(81.6), Value(4.4), TX(6078)}; invoke(t97763, NM(929), SITE(63547), t97764, uint32_t(6)); }); });
Value a2_48349 = ({ const Value t97765 = p_48346; ({ const Value t97766[] = {S37_48347, R4_48348}; invoke(t97765, NM(1411), SITE(63548), t97766, uint32_t(2)); }); }); double c2_48350 = std::cos(num(a2_48349)); double s2_48351 = std::sin(num(a2_48349));
(void)({ const Value t97767 = p_48346; ({ const Value t97768[] = {TX(6079), Value(4.4), Value((c2_48350 * 64.0)), Value((s2_48351 * 64.0)), Value((c2_48350 * 84.0)), Value((s2_48351 * 84.0))}; invoke(t97767, NM(48), SITE(63549), t97768, uint32_t(6)); }); });
Value b_48352 = ({ const Value t97769[] = {Value((-149.0))}; call(G.clk_101, undefined, t97769, uint32_t(1)); }); double d_48353 = std::cos(num(b_48352)); double e_48354 = std::sin(num(b_48352));
(void)({ const Value t97770 = p_48346; ({ const Value t97771[] = {TX(6080), Value(2.6), Value((d_48353 * 78.0)), Value((e_48354 * 78.0)), Value((d_48353 * 92.0)), Value((e_48354 * 92.0))}; invoke(t97770, NM(48), SITE(63550), t97771, uint32_t(6)); }); });
(void)({ const double t97772 = 1.0; set(get(p_48346, NM(7), SITE(63551)), NM(45), Value(t97772), SITE(63552)); t97772; });
return undefined;
}
// a2 7195
Value f7085(double f3_49309) { Globals& G = *now_; 
return ({ const Value t100272[] = {({ const Value t100273[] = {Value((-92.0)), Value(92.0), Value(f3_49309)}; call(G.mix2_153, undefined, t100273, uint32_t(3)); })}; call(G.rad_154, undefined, t100272, uint32_t(1)); });
}
// function 7286
Value w7092(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49324 = c.fn->held_()[0];  const Value t100312 = listOf(c[0]); Value k_49336 = element(t100312, 0.0); Value f3_49337 = element(t100312, 1.0); Value hot3_49338 = element(t100312, 2.0); Value m3_49339 = element(t100312, 3.0); 
double x_49340 = (num(m3_49339) * 13.6);
(void)({ const Value t100313 = p_49324; ({ const Value t100314[] = {k_49336, Value(x_49340), Value(6.6), Value(1.5), (truthy(hot3_49338) ? TX(6389) : TX(1716))}; invoke(t100313, NM(1528), SITE(65553), t100314, uint32_t(5)); }); });
(void)({ const Value t100315 = p_49324; ({ const Value t100316[] = {Value((x_49340 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2675)}; invoke(t100315, NM(229), SITE(65554), t100316, uint32_t(5)); }); });
(void)({ const Value t100317 = p_49324; ({ const Value t100318[] = {Value((x_49340 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t100319[] = {f3_49337}; call(G.clamp3_152, undefined, t100319, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t100320[] = {f3_49337}; call(G.clamp3_152, undefined, t100320, uint32_t(1)); })))), (truthy(hot3_49338) ? TX(6389) : TX(3801))}; invoke(t100317, NM(229), SITE(65555), t100318, uint32_t(5)); }); });
return undefined;
}
// function 7698
Value w7149(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_49540 = c.fn->held_()[0]; const Value f3_49536 = c.fn->held_()[1];  Value v_49545 = c[0]; Value j_49546 = c[1]; 
return ({ const Value t100817[] = {v_49545, element(q2_49540, j_49546), f3_49536}; call(G.blend_160, undefined, t100817, uint32_t(3)); });
}
// function 8227
Value w7211(const Call& c) { (void)c;     Value v_49844 = c[0]; 
return Value(less(v_49844, Value(21.5), 1));
}
// function 8383
Value w7237(const Call& c) { (void)c;     Value p_49907 = c[0]; 
return Value(less(element(p_49907, 1.0), Value(0.999), 0));
}
// ease 8457
Value w7249(const Call& c) { Globals& G = *now_; (void)c;     Value x_49959 = c[0]; Value a2_49960 = c[1]; Value b_49961 = c[2]; 
return ({ const Value t101983[] = {({ const Value t101984[] = {Value(({ double t101985 = (num(x_49959) - num(a2_49960)); (t101985 / (num(b_49961) - num(a2_49960))); }))}; call(G.clamp4_224, undefined, t101984, uint32_t(1)); })}; call(G.S2_226, undefined, t101983, uint32_t(1)); });
}
// vn 9206
Value w7316(const Call& c) { Globals& G = *now_; (void)c;     Value p_50445 = c[0]; 
return ({ const Value t102860[] = {Value(((num(p_50445) * 250.0) * 50.0)), TX(2846)}; call(G.dots_303, undefined, t102860, uint32_t(2)); });
}
// ea 9206
Value w7322(const Call& c) { (void)c;     Value p_50451 = c[0]; 
return ({ const Value t102868 = Value((num(p_50451) * 104.6)); ({ const Value t102869[] = {Value(1.0)}; invoke(t102868, NM(189), SITE(67810), t102869, uint32_t(1)); }); });
}
// isTrain 9763
Value w7366(const Call& c) { Globals& G = *now_; (void)c;     Value i_50555 = c[0]; 
return Value(!!truthy(({ Value t103023 = G.KINDS2_364; element(t103023, get(i_50555, NM(110), SITE(67949))); })));
}
// sightOf 9907
Value w7372(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50608 = c[0]; Value what_50609 = c[1]; 
return ({ const Value t103105 = ({ Value t103103; t103103 = ({ const Value t103104 = element(G.OWN_378, land2_50608); if (t103104.none()) goto L103102; element(t103104, what_50609); }); L103102: t103103; }); truthy(t103105) ? t103105 : element(G.SIGHTS_380, what_50609); });
}
// partOf 11294
Value w7433(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50816 = c[0]; Value b_50817 = c[1]; Value d_50818 = c[2]; Value e_50819 = c[3]; Value f3_50820 = c[4]; 
if (!truthy(G.c_436)) {
return call(f3_50820, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_436, NM(327), SITE(68161)), Value(true))) {
{
Value o_50822 = G.c_436; Value was2_50823 = listed({get(o_50822, NM(2699), SITE(68162)), get(o_50822, NM(2700), SITE(68163)), get(o_50822, NM(2701), SITE(68164)), get(o_50822, NM(2702), SITE(68165))});
(void)({ const Value t103366 = a2_50816; set(o_50822, NM(2699), t103366, SITE(68166)); t103366; });
(void)({ const Value t103367 = b_50817; set(o_50822, NM(2700), t103367, SITE(68167)); t103367; });
(void)({ const Value t103368 = d_50818; set(o_50822, NM(2701), t103368, SITE(68168)); t103368; });
(void)({ const Value t103369 = e_50819; set(o_50822, NM(2702), t103369, SITE(68169)); t103369; });
(void)call(f3_50820, undefined, nullptr, uint32_t(0));
(void)({ const Value t103370 = was2_50823; const Value t103371 = listOf(t103370); ({ const Value t103372 = element(t103371, 0.0); set(o_50822, NM(2699), t103372, SITE(68170)); t103372; }); ({ const Value t103373 = element(t103371, 1.0); set(o_50822, NM(2700), t103373, SITE(68171)); t103373; }); ({ const Value t103374 = element(t103371, 2.0); set(o_50822, NM(2701), t103374, SITE(68172)); t103374; }); ({ const Value t103375 = element(t103371, 3.0); set(o_50822, NM(2702), t103375, SITE(68173)); t103375; }); t103370; });
return undefined;
}
}
Value was_50821 = listed({G.x0_437, G.y0_438, G.x1_439, G.y1_440});
(void)(G.x0_437 = a2_50816);
(void)(G.y0_438 = b_50817);
(void)(G.x1_439 = d_50818);
(void)(G.y1_440 = e_50819);
(void)call(f3_50820, undefined, nullptr, uint32_t(0));
(void)({ const Value t103376 = was_50821; const Value t103377 = listOf(t103376); G.x0_437 = element(t103377, 0.0); G.y0_438 = element(t103377, 1.0); G.x1_439 = element(t103377, 2.0); G.y1_440 = element(t103377, 3.0); t103376; });
return undefined;
}
// pick 11407
Value w7436(const Call& c) { (void)c;     Value r_50827 = c[0]; const Value t103384 = listOf(c[1]); Value a2_50828 = element(t103384, 0.0); Value b_50829 = element(t103384, 1.0); 
return add(a2_50828, Value(((num(b_50829) - num(a2_50828)) * num(r_50827))));
}
// strandkorb 12418
Value w7516(const Call& c) { Globals& G = *now_; (void)c;     Value K_51333 = c[0]; Value q2_51334 = c[1]; Value T5_51335 = c[2]; 
if (less(get(get(K_51333, NM(145), SITE(69062)), NM(129), SITE(69063)), Value(9.0), 0)) {
return undefined;
}
double n3_51336 = (5.0 + double(i32((num(({ const Value t104575 = T5_51335; ({ const Value t104576[] = {Value(1.0)}; invoke(t104575, NM(152), SITE(69064), t104576, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_51337 = 0.0;
for (; (e_51337 < n3_51336); (e_51337 = (e_51337 + 1.0))) {
{
Value X_51338 = ({ Value t104580 = ({ Value t104578 = get(T5_51335, NM(108), SITE(69065)); add(t104578, Value(((e_51337 - (n3_51336 / 2.0)) * 4.4))); }); add(t104580, Value((2.0 * num(({ const Value t104579[] = {get(q2_51334, NM(135), SITE(69066)), Value(e_51337)}; call(G.hash_228, undefined, t104579, uint32_t(2)); }))))); }); const Value t104583 = listOf(({ const Value t104581 = T5_51335; ({ const Value t104582[] = {X_51338}; invoke(t104581, NM(53), SITE(69067), t104582, uint32_t(1)); }); })); Value x_51339 = element(t104583, 0.0); Value y_51340 = element(t104583, 1.0); double m3_51341 = (num(get(T5_51335, NM(250), SITE(69068))) * 1.1); Value P15_51342 = ({ const Value t104584[] = {K_51333, x_51339, y_51340, Value(m3_51341), get(T5_51335, NM(254), SITE(69069)), Value((less(({ const Value t104585[] = {get(q2_51334, NM(135), SITE(69070)), Value(e_51337), Value(1.0)}; call(G.hash_228, undefined, t104585, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_493, undefined, t104584, uint32_t(6)); }); Value stripe_51343 = ({ Value t104587 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t104587, double(i32((num(({ const Value t104586[] = {get(q2_51334, NM(135), SITE(69071)), Value(e_51337), Value(2.0)}; call(G.hash_228, undefined, t104586, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t104588 = 0.8; set(get(K_51333, NM(154), SITE(69072)), NM(177), Value(t104588), SITE(69073)); t104588; });
(void)({ const Value t104589 = P15_51342; ({ const Value t104590[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t104591 = T5_51335; ({ const Value t104592[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t104591, NM(176), SITE(69074), t104592, uint32_t(1)); }); })}; invoke(t104589, NM(260), SITE(69075), t104590, uint32_t(2)); }); });
(void)({ const Value t104593 = P15_51342; ({ const Value t104594[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t104595 = T5_51335; ({ const Value t104596[] = {stripe_51343}; invoke(t104595, NM(176), SITE(69076), t104596, uint32_t(1)); }); })}; invoke(t104593, NM(260), SITE(69077), t104594, uint32_t(2)); }); });
}
} }
return undefined;
}
// age2 12711
Value f7546(Value k2_51494, Value used_51481) { 
return ({ const Value t105026 = used_51481; ({ const Value t105027[] = {k2_51494}; invoke(t105026, NM(1061), SITE(69275), t105027, uint32_t(1)); }); });
}
// has 12995
Value w7573(const Call& c) { (void)c;     Value R4_51609 = c[0]; 
return get(R4_51609, NM(2706), SITE(69457));
}
// before 13007
Value w7577(const Call& c) { Globals& G = *now_; (void)c;     Value K_51619 = c[0]; Value i_51620 = c[1]; Value z_51621 = c[2]; Value wide4_51622 = c[3]; Value more7_51623 = c[4]; 
double m3_51624 = ({ Value t105292 = get(K_51619, NM(196), SITE(69470)); (num(t105292) / num(add(z_51621, get(K_51619, NM(300), SITE(69471))))); }); Value mat5_51625 = ({ const Value t105293[] = {K_51619, z_51621}; call(G.matAt_541, undefined, t105293, uint32_t(2)); }); Value sd_51626 = get(i_51620, NM(131), SITE(69472));
{ Box* e_51627 = box(Value(0.0));
for (bool t105294 = false;; t105294 = true) { if (t105294) { e_51627 = box(e_51627->v); (e_51627->v = Value((num(e_51627->v) + 1.0)));
 } if (!({ Value t105295 = e_51627->v; less(t105295, Value((num(wide4_51622) / 13.0)), 0); })) break;
{
double X_51628 = ({ double t105299 = ({ double t105297 = ({ Value t105296 = get(i_51620, NM(77), SITE(69473)); (num(t105296) - (num(wide4_51622) / 2.0)); }); (t105297 + (num(add(e_51627->v, Value(0.5))) * 13.0)); }); (t105299 + (3.0 * num(({ const Value t105298[] = {sd_51626, e_51627->v, Value(41.0)}; call(G.hash_228, undefined, t105298, uint32_t(3)); })))); });
if (less(({ const Value t105300[] = {sd_51626, e_51627->v, Value(42.0)}; call(G.hash_228, undefined, t105300, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P15_51629 = f128(K_51619, made(SHAPE(38), {({ const Value t105301 = K_51619; ({ const Value t105302[] = {Value(X_51628), z_51621}; invoke(t105301, NM(311), SITE(69474), t105302, uint32_t(2)); }); }), add(({ const Value t105303 = K_51619; ({ const Value t105304[] = {({ const Value t105305 = get(K_51619, NM(78), SITE(69475)); ({ const Value t105306[] = {Value(X_51628), z_51621}; invoke(t105305, NM(53), SITE(69476), t105306, uint32_t(2)); }); }), z_51621}; invoke(t105303, NM(312), SITE(69477), t105304, uint32_t(2)); }); }), Value(1.0)), Value(m3_51624), mat5_51625, ({ const Value t105307 = K_51619; ({ const Value t105308[] = {get(K_51619, NM(48), SITE(69478)), Value(0.5)}; invoke(t105307, NM(248), SITE(69479), t105308, uint32_t(2)); }); }), Value(function(w7578, "r", 1, {sd_51626, Value(reinterpret_cast<uint64_t>(e_51627), 0)}, 2))}), undefined);
if ((({ Value t105311 = ({ const Value t105309 = P15_51629; ({ const Value t105310[] = {Value(0.0)}; invoke(t105309, NM(108), SITE(69480), t105310, uint32_t(1)); }); }); less(t105311, Value((num(get(get(K_51619, NM(107), SITE(69481)), NM(7), SITE(69482))) - 50.0)), 0); }) || ({ Value t105314 = ({ const Value t105312 = P15_51629; ({ const Value t105313[] = {Value(0.0)}; invoke(t105312, NM(108), SITE(69483), t105313, uint32_t(1)); }); }); less(t105314, add(get(K_51619, NM(315), SITE(69484)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t105315[] = {sd_51626, e_51627->v, Value(43.0)}; call(G.hash_228, undefined, t105315, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t105316 = P15_51629; ({ const Value t105317[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t105318[] = {sd_51626, e_51627->v, Value(44.0)}; call(G.hash_228, undefined, t105318, uint32_t(3)); }))))), TX(86), Value(double(i32(num(e_51627->v)) & i32(7.0)))}; invoke(t105316, NM(276), SITE(69485), t105317, uint32_t(5)); }); });
} else {
{
(void)({ const Value t105319 = P15_51629; ({ const Value t105320[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t105319, NM(261), SITE(69486), t105320, uint32_t(3)); }); });
(void)({ const Value t105321 = P15_51629; ({ const Value t105322[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t105321, NM(107), SITE(69487), t105322, uint32_t(5)); }); });
(void)({ const Value t105323 = P15_51629; ({ const Value t105324[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_422, Value(1.0), Value(0.4)}; invoke(t105323, NM(272), SITE(69488), t105324, uint32_t(6)); }); });
(void)({ const Value t105325 = P15_51629; ({ const Value t105326[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_422, Value(0.3), Value(0.4)}; invoke(t105325, NM(274), SITE(69489), t105326, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_51619, NM(186), SITE(69490)), NM(367), SITE(69491)), Value((-16.0)), 1) || less(get(K_51619, NM(127), SITE(69492)), Value(17.0), 1))) {
{ double e_51631 = 0.0;
for (; ({ double t105328 = e_51631; (t105328 < (num(wide4_51622) / 9.0)); }); (e_51631 = (e_51631 + 1.0))) {
{
Value v_51632 = ({ const Value t105329[] = {K_51619, Value((14.0 + (8.0 * num(({ const Value t105330[] = {sd_51626, Value(e_51631), Value(45.0)}; call(G.hash_228, undefined, t105330, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t105331[] = {sd_51626, Value(e_51631), Value(46.0)}; call(G.hash_228, undefined, t105331, uint32_t(3)); })) * 2.0))}; call(G.toFro_429, undefined, t105329, uint32_t(4)); }); double go4_51633 = Jmod(e_51631, 3.0); Value X_51634 = ({ double t105334 = ({ double t105333 = ({ Value t105332 = get(i_51620, NM(77), SITE(69493)); (num(t105332) - (num(wide4_51622) / 2.0)); }); (t105333 + ((e_51631 + 0.5) * 9.0)); }); add(Value(t105334), (truthy(go4_51633) ? get(v_51632, NM(7), SITE(69494)) : Value(0.0))); });
(void)({ const Value t105335 = K_51619; ({ const Value t105336[] = {X_51634, Value(({ double t105338 = (num(z_51621) - 2.0); (t105338 - (2.0 * num(({ const Value t105337[] = {sd_51626, Value(e_51631), Value(47.0)}; call(G.hash_228, undefined, t105337, uint32_t(3)); })))); })), ({ Obj* t105339 = object(4); copyInto(t105339, ({ const Value t105340 = K_51619; ({ const Value t105341[] = {Value(double(i32(num(add(sd_51626, Value((e_51631 * 7.0))))) & i32(4095.0)))}; invoke(t105340, NM(368), SITE(69495), t105341, uint32_t(1)); }); })); t105339->put(NM(139), get(v_51632, NM(139), SITE(69496))); t105339->put(NM(136), (truthy(go4_51633) ? get(v_51632, NM(105), SITE(69497)) : ({ 0.0; undefined; }))); t105339->put(NM(57), ({ const Value t105343 = ({ Value t105342 = listed({Value(0.0), TX(364), TX(2140), Value(0.0), TX(664)}); element(t105342, Jmod(e_51631, 5.0)); }); truthy(t105343) ? t105343 : ({ 0.0; undefined; }); })); Value{t105339}; })}; invoke(t105335, NM(151), SITE(69498), t105336, uint32_t(3)); }); });
}
} }
}
(void)({ Value t105345; t105345 = ({ const Value t105346 = more7_51623; if (t105346.none()) goto L105344; ({ const Value t105347[] = {Value((num(z_51621) - 5.0))}; call(t105346, undefined, t105347, uint32_t(1)); }); }); L105344: t105345; });
return undefined;
}
// asia 13480
Value w7620(const Call& c) { Globals& G = *now_; (void)c;     Value i_51876 = c[0]; 
return (equal(get(i_51876, NM(116), SITE(69938)), TX(130)) ? TX(2) : ({ const Value t105995 = ({ const Value t105994[] = {i_51876, listed({listed({TX(2156), G.TUBE_595}), listed({TX(698), G.WOODS_596})})}; call(G.second_601, undefined, t105994, uint32_t(2)); }); truthy(t105995) ? t105995 : TX(2); }));
}
// function 13517
Value w7646(const Call& c) { Globals& G = *now_; (void)c;     Value x_51909 = c[0]; 
return ({ Value t106075 = get(G.PLANE_605, NM(900), SITE(69984)); add(t106075, ({ const Value t106073 = G.PLANE_605; ({ const Value t106074[] = {x_51909}; invoke(t106073, NM(1028), SITE(69985), t106074, uint32_t(1)); }); })); });
}
// function 13517
Value w7647(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t106078 = ({ const Value t106076 = G.FLYING_588; ({ const Value t106077[] = {Value(7.2)}; invoke(t106076, NM(197), SITE(69986), t106077, uint32_t(1)); }); }); add(t106078, get(G.FLYING_588, NM(147), SITE(69987))); });
}
// function 16424
Value w7856(const Call& c) { (void)c;     Value e_53320 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_53320)}), listed({Value(12.8), add(Value(12.8), e_53320)})});
}
// function 17578
Value w7951(const Call& c) { (void)c;   const Value K_54051 = c.fn->held_()[0]; const Value mat5_54057 = c.fn->held_()[1]; const Value css12_54053 = c.fn->held_()[2]; const Value mixc17_54054 = c.fn->held_()[3]; const Value z_54052 = c.fn->held_()[4]; const Value L3_54055 = c.fn->held_()[5]; const double dark5_54056 = num(c.fn->held_()[6]);  Value q2_54060 = c[0]; 
return (less(get(K_54051, NM(347), SITE(74123)), Value(0.3), 1) ? f7950(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_54053, mixc17_54054, K_54051, z_54052, L3_54055, dark5_54056) : ({ const Value t112386[] = {({ const Value t112387[] = {({ const Value t112388 = K_54051; ({ const Value t112389[] = {z_54052, ({ const Value t112390 = L3_54055; ({ const Value t112391[] = {q2_54060}; invoke(t112390, NM(394), SITE(74120), t112391, uint32_t(1)); }); })}; invoke(t112388, NM(299), SITE(74121), t112389, uint32_t(2)); }); }), get(L3_54055, NM(78), SITE(74122)), Value(dark5_54056)}; call(mixc17_54054, undefined, t112387, uint32_t(3)); })}; call(css12_54053, undefined, t112386, uint32_t(1)); }));
}
// cyclists 18765
Value w8042(const Call& c) { Globals& G = *now_; (void)c;     Value K_54400 = c[0]; Value q2_54401 = c[1]; Value T5_54402 = c[2]; 
if (((less(get(get(K_54400, NM(186), SITE(74583)), NM(367), SITE(74584)), Value((-3.0)), 0) || less(get(get(K_54400, NM(145), SITE(74585)), NM(128), SITE(74586)), Value(0.3), 1)) || less(get(get(K_54400, NM(145), SITE(74587)), NM(129), SITE(74588)), Value(3.0), 0))) {
return undefined;
}
Value g_54403 = ({ const Value t113068[] = {K_54400, Value(110.0), Value(4.4), Value((num(({ const Value t113069 = T5_54402; ({ const Value t113070[] = {Value(1.0)}; invoke(t113069, NM(152), SITE(74589), t113070, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113068, uint32_t(4)); });
{ double e_54404 = 0.0;
for (; ({ double t113074 = e_54404; (t113074 < (3.0 + double(i32((num(({ const Value t113072 = T5_54402; ({ const Value t113073[] = {Value(2.0)}; invoke(t113072, NM(152), SITE(74590), t113073, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_54404 = (e_54404 + 1.0))) {
(void)({ const Value t113075[] = {K_54400, q2_54401, Value(({ Value t113078 = ({ Value t113076 = get(q2_54401, NM(77), SITE(74591)); add(t113076, get(g_54403, NM(7), SITE(74592))); }); (num(t113078) - (({ Value t113077 = get(g_54403, NM(139), SITE(74593)); (num(t113077) * e_54404); }) * 3.4)); })), get(g_54403, NM(139), SITE(74594)), ({ Value t113079 = get(g_54403, NM(105), SITE(74595)); add(t113079, Value(e_54404)); }), Value(({ double t113080 = e_54404; (t113080 + double(i32(num(get(q2_54401, NM(135), SITE(74596)))) & i32(3.0))); }))}; call(G.cyc_745, undefined, t113075, uint32_t(6)); });
} }
return undefined;
}
// area2 19776
Value w8114(const Call& c) { (void)c;     Value t_54818 = c[0]; 
return Value(({ double t114190 = ((num(t_54818) * num(t_54818)) * num(t_54818)); (t114190 * (1.0 - (num(t_54818) / 2.0))); }));
}
// twin 24726
Value w8444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56372 = c[0]; 
Value same_56373 = Value(function(w8445, "same", 1, {o_56372}, 2));
return ({ const Value t118206 = ({ const Value t118202 = get(self, NM(198), SITE(79225)); ({ const Value t118203[] = {same_56373}; invoke(t118202, NM(55), SITE(79226), t118203, uint32_t(1)); }); }); truthy(t118206) ? t118206 : ({ const Value t118204 = get(self, NM(955), SITE(79227)); ({ const Value t118205[] = {same_56373}; invoke(t118204, NM(55), SITE(79228), t118205, uint32_t(1)); }); }); });
}
// torque 26272
Value w8621(const Call& c) { Globals& G = *now_; (void)c;     Value t_56969 = c[0]; 
double u_56970 = (0.5 - (0.5 * num(({ const Value t120051[] = {Value((num(t_56969) * 3.0))}; call(G.cos2_1005, undefined, t120051, uint32_t(1)); }))));
return made(SHAPE(1419), {Value(0.5), Value((0.2 + (0.1 * u_56970))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_56970)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// sunbathe 26278
Value w8624(const Call& c) { (void)c;     Value t_56973 = c[0]; 
return made(SHAPE(1449), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// function 31664
Value w8833(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57858 = c.fn->held_()[0]; const Value B13_57860 = c.fn->held_()[1]; const Value T5_57861 = c.fn->held_()[2];  Value t_57876 = c[0]; Value e_57877 = c[1]; 
return ({ const Value t122253[] = {K_57858, B13_57860, T5_57861, t_57876, Value((-0.5)), Value((8.05 - (num(e_57877) * 1.16))), Value(1.05), listed({Value(255.0), Value(248.0), Value(232.0)}), listed({Value(255.0), Value(150.0), Value(160.0)})}; call(G.say2_1219, undefined, t122253, uint32_t(9)); });
}
// door 34357
Value w8957(const Call& c) { (void)c;     Value S37_58364 = c[0]; 
return ({ const Value t124064 = get(get(S37_58364, NM(956), SITE(84075)), NM(886), SITE(84076)); !t124064.none() ? t124064 : get(S37_58364, NM(7), SITE(84077)); });
}
// view 39119
Value w9111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(896), SITE(86034)), NM(337), SITE(86035));
}
// inCar 39286
Value w9137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_58922 = c[0]; 
Value L3_58923 = self; bool near13_58925 = (equal(get(g_58922, NM(537), SITE(86231)), TX(1163)) || equal(get(g_58922, NM(537), SITE(86232)), TX(988)));
return ({ Obj* t126963 = object(12); t126963->put(NM(251), g_58922); accessor(t126963, NM(7), Value(function(w9139, "x", 0, {g_58922, L3_58923}, 0)), false); accessor(t126963, NM(133), Value(function(w9140, "z", 0, {g_58922}, 0)), false); accessor(t126963, NM(109), Value(function(w9141, "side", 0, {g_58922, Value(near13_58925)}, 0)), false); t126963->put(NM(58), get(g_58922, NM(58), SITE(86233))); accessor(t126963, NM(562), Value(function(w9142, "back", 0, {g_58922}, 0)), false); accessor(t126963, NM(376), Value(function(w9143, "front", 0, {g_58922}, 0)), false); t126963->put(NM(951), Value(function(w9144, "out", 1, {L3_58923, Value(near13_58925)}, 0))); t126963->put(NM(958), Value(function(w9145, "into", 1, {L3_58923, g_58922}, 0))); t126963->put(NM(959), Value(function(w9146, "start", 0, {L3_58923}, 0))); t126963->put(NM(960), Value(function(w9147, "leave", 0, {g_58922, L3_58923}, 0))); t126963->put(NM(982), Value(function(w9148, "dash", 0, {g_58922, L3_58923}, 0))); Value{t126963}; });
}
// play 39529
Value w9166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_59016 = c[0]; Value spot6_59017 = c[1]; 
Value S37_59018 = ({ const Value t127376[] = {self, p_59016, spot6_59017}; construct(G.Scene_1358, t127376, uint32_t(3)); });
(void)({ const Value t127377 = self; ({ const Value t127378[] = {S37_59018, ({ const Value t127379 = p_59016; ({ const Value t127380[] = {S37_59018}; invoke(t127379, NM(919), SITE(86640), t127380, uint32_t(1)); }); })}; invoke(t127377, NM(351), SITE(86641), t127378, uint32_t(2)); }); });
return S37_59018;
}
// packet 40011
Value w9266(const Call& c) { Globals& G = *now_; (void)c;     Value K_59339 = c[0]; Value a2_59340 = c[1]; Value x_59341 = c[2]; Value y_59342 = c[3]; Value m3_59343 = c[4]; Value t_59344 = c[5]; Value line8_59345 = c[6]; 
Value P15_59346 = ({ const Value t128139[] = {K_59339, a2_59340, x_59341, y_59342, m3_59343, line8_59345}; call(G.pen2_1366, undefined, t128139, uint32_t(6)); });
(void)({ const Value t128140 = P15_59346; ({ const Value t128141[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t128142[] = {({ const Value t128143 = get(a2_59340, NM(165), SITE(87331)); truthy(t128143) ? t128143 : TX(1325); })}; call(t_59344, undefined, t128142, uint32_t(1)); })}; invoke(t128140, NM(107), SITE(87332), t128141, uint32_t(5)); }); });
(void)({ const Value t128144 = P15_59346; ({ const Value t128145[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t128146[] = {TX(382)}; call(t_59344, undefined, t128146, uint32_t(1)); }), Value(false)}; invoke(t128144, NM(107), SITE(87333), t128145, uint32_t(6)); }); });
(void)({ const Value t128147 = P15_59346; ({ const Value t128148[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t128149[] = {TX(382)}; call(t_59344, undefined, t128149, uint32_t(1)); }), Value(0.014)}; invoke(t128147, NM(48), SITE(87334), t128148, uint32_t(3)); }); });
return undefined;
}
// glass 40159
Value w9298(const Call& c) { Globals& G = *now_; (void)c;     Value K_59603 = c[0]; Value a2_59604 = c[1]; Value x_59605 = c[2]; Value y_59606 = c[3]; Value m3_59607 = c[4]; 
Value P15_59608 = ({ const Value t128426[] = {K_59603, a2_59604, x_59605, y_59606, m3_59607}; call(G.pen2_1366, undefined, t128426, uint32_t(5)); });
{ double i_59609 = 0.0;
for (; (i_59609 < 9.0); (i_59609 = (i_59609 + 1.0))) {
(void)({ const Value t128428 = P15_59608; ({ const Value t128429[] = {Value(((i_59609 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t128430 = K_59603; ({ const Value t128431[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t128430, NM(248), SITE(87440), t128431, uint32_t(2)); }); })}; invoke(t128428, NM(263), SITE(87441), t128429, uint32_t(5)); }); });
} }
return undefined;
}
// grill 40377
Value w9326(const Call& c) { Globals& G = *now_; (void)c;     Value K_59833 = c[0]; Value a2_59834 = c[1]; Value x_59835 = c[2]; Value y_59836 = c[3]; Value m3_59837 = c[4]; Value t_59838 = c[5]; Value line8_59839 = c[6]; 
Value P15_59840 = ({ const Value t128808[] = {K_59833, a2_59834, x_59835, y_59836, m3_59837, line8_59839}; call(G.pen2_1366, undefined, t128808, uint32_t(6)); });
(void)({ const Value t128809 = P15_59840; ({ const Value t128810[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t128811[] = {TX(2176)}; call(t_59838, undefined, t128811, uint32_t(1)); })}; invoke(t128809, NM(48), SITE(87654), t128810, uint32_t(2)); }); });
(void)({ const Value t128812 = P15_59840; ({ const Value t128813[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t128814[] = {TX(2176)}; call(t_59838, undefined, t128814, uint32_t(1)); })}; invoke(t128812, NM(48), SITE(87655), t128813, uint32_t(2)); }); });
(void)({ const Value t128815 = P15_59840; ({ const Value t128816[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t128817[] = {TX(6831)}; call(t_59838, undefined, t128817, uint32_t(1)); })}; invoke(t128815, NM(293), SITE(87656), t128816, uint32_t(2)); }); });
{ double i_59841 = 0.0;
for (; (i_59841 < 4.0); (i_59841 = (i_59841 + 1.0))) {
(void)({ const Value t128819 = P15_59840; ({ const Value t128820[] = {Value(((-0.26) + (i_59841 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t128821[] = {TX(6906)}; call(t_59838, undefined, t128821, uint32_t(1)); }), Value(false)}; invoke(t128819, NM(107), SITE(87657), t128820, uint32_t(6)); }); });
} }
(void)({ const Value t128822 = G.THINGS_1369; ({ const Value t128823[] = {K_59833, made(SHAPE(1522), {Value(0.9), Value(0.25), Value(1.0)}), x_59835, y_59836, m3_59837, t_59838}; invoke(t128822, NM(275), SITE(87658), t128823, uint32_t(6)); }); });
return undefined;
}
// function 42740
Value w9396(const Call& c) { (void)c;   const Value i_60181 = c.fn->held_()[0];  Value t_60182 = c[0]; 
Value m3_60183 = ({ const Value t129865 = t_60182; ({ const Value t129866[] = {regex(TX(6930), "")}; invoke(t129865, NM(1075), SITE(88559), t129866, uint32_t(1)); }); });
if (!truthy(m3_60183)) {
throw Thrown{({ const Value t129867[] = {add(add(add(TX(6931), i_60181), TX(2810)), t_60182)}; call(global(NM(1516), SITE(88560)), undefined, t129867, uint32_t(1)); })};
}
const Value t129875 = listOf(({ const Value t129873 = ({ const Value t129871 = ({ const Value t129869 = ({ const Value t129868 = element(m3_60183, 2.0); invoke(t129868, NM(1086), SITE(88561), nullptr, uint32_t(0)); }); ({ const Value t129870[] = {regex(TX(1442), "")}; invoke(t129869, NM(20), SITE(88562), t129870, uint32_t(1)); }); }); ({ const Value t129872[] = {global(NM(519), SITE(88563))}; invoke(t129871, NM(52), SITE(88564), t129872, uint32_t(1)); }); }); ({ const Value t129874[] = {global(NM(1073), SITE(88565))}; invoke(t129873, NM(16), SITE(88566), t129874, uint32_t(1)); }); })); Value t129876 = element(t129875, 0.0); if (t129876.undef()) t129876 = Value(0.0); Value k_60184 = t129876; Value t129877 = element(t129875, 1.0); if (t129877.undef()) t129877 = Value(10.0); Value reach7_60185 = t129877; Value t129878 = element(t129875, 2.0); if (t129878.undef()) t129878 = Value(1.0); Value soft9_60186 = t129878; Value t129879 = element(t129875, 3.0); if (t129879.undef()) t129879 = Value(0.15); Value a2_60187 = t129879; Value t129880 = element(t129875, 4.0); if (t129880.undef()) t129880 = Value(0.15); Value b_60188 = t129880;
return made(SHAPE(1534), {element(m3_60183, 1.0), k_60184, reach7_60185, (truthy(({ const Value t129881 = regex(TX(1406), ""); ({ const Value t129882[] = {element(m3_60183, 1.0)}; invoke(t129881, NM(225), SITE(88567), t129882, uint32_t(1)); }); })) ? reach7_60185 : soft9_60186), a2_60187, b_60188, element(m3_60183, 3.0)});
}
// function 46086
Value w9451(const Call& c) { (void)c;   const Value q2_60429 = c.fn->held_()[0]; const Value k_60438 = c.fn->held_()[1];  Value d_60445 = c[0]; Value i_60446 = c[1]; 
return Value((({ Value t130391 = element(element(q2_60429, add(i_60446, Value(1.0))), k_60438); (num(t130391) - num(element(element(q2_60429, i_60446), k_60438))); }) / num(d_60445)));
}
// dress 46735
Value w9510(const Call& c) { Globals& G = *now_; (void)c;     Value i_60595 = c[0]; Value coat3_60596 = c[1]; 
Value A3_60597 = element(G.ART_1497, i_60595); Value c2_60598 = (equal(element(({ const Value t130723 = coat3_60596; truthy(t130723) ? t130723 : TX(2); }), 0.0), TX(1395)) ? coat3_60596 : TX(585)); double n3_60599 = ({ double t130724 = (num(i_60595) * 7.0); Jmod(t130724, num(lengthOf(G.SUITS_1513, SITE(89000)))); }); Value s2_60600 = ({ const Value t130729 = ({ const Value t130727 = ({ const Value t130725 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t130726[] = {Value(function(w9511, "", 1, {Value(n3_60599)}, 2))}; invoke(t130725, NM(16), SITE(89001), t130726, uint32_t(1)); }); }); ({ const Value t130728[] = {Value(function(w9512, "", 1, {c2_60598}, 2))}; invoke(t130727, NM(370), SITE(89002), t130728, uint32_t(1)); }); }); truthy(t130729) ? t130729 : element(G.SUITS_1513, 2.0); });
return ({ Obj* t130730 = object(2); copyInto(t130730, (truthy(({ Value t130732; t130732 = ({ const Value t130733 = A3_60597; if (t130733.none()) goto L130731; get(t130733, NM(1827), SITE(89003)); }); L130731: t130732; })) ? made(SHAPE(1545), {G.SUIT_1489, TX(7008), TX(1498)}) : made(SHAPE(1546), {element(s2_60600, 0.0), element(s2_60600, 1.0)}))); copyInto(t130730, (truthy(({ Value t130735; t130735 = ({ const Value t130736 = A3_60597; if (t130736.none()) goto L130734; get(t130736, NM(98), SITE(89005)); }); L130734: t130735; })) ? made(SHAPE(1547), {get(A3_60597, NM(98), SITE(89004))}) : Value(0.0))); Value{t130730}; });
}
// vice 48146
Value w9592(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_1712;
}
// marks 48320
Value w9638(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_60775 = c[0]; 
return ({ const Value t131025 = self; ({ const Value t131026[] = {get(self, NM(1324), SITE(89187)), j_60775, Value(function(w9639, "", 0, {j_60775, self}, 2)), Value(160.0)}; invoke(t131025, NM(668), SITE(89188), t131026, uint32_t(4)); }); });
}
// function 48437
Value w9660(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_60784 = num(c.fn->held_()[0]); const Value far7_60794 = c.fn->held_()[1]; const Value near13_60793 = c.fn->held_()[2]; const Value j_60780 = c.fn->held_()[3]; const Value on13_60807 = c.fn->held_()[4]; const Value area5_60790 = c.fn->held_()[5]; const Value w_60782 = c.fn->held_()[6]; const Value free4_60792 = c.fn->held_()[7]; const Value N8_60785 = c.fn->held_()[8]; const Value out10_60781 = c.fn->held_()[9];  Value h4_60916 = c[0]; 
double X_60917 = (S03_60784 + ({ Value t131296 = ({ const Value t131295[] = {Value(0.0)}; call(h4_60916, undefined, t131295, uint32_t(1)); }); (num(t131296) * G.CELL7_1522); })); double o_60918 = ({ double t131299 = (less(({ const Value t131297[] = {Value(1.0)}; call(h4_60916, undefined, t131297, uint32_t(1)); }), Value(0.5), 0) ? (f9645(Value(X_60917), w_60782) - 1.0) : (f9644(Value(X_60917), w_60782) + 1.0)); (t131299 + ((num(({ const Value t131298[] = {Value(2.0)}; call(h4_60916, undefined, t131298, uint32_t(1)); })) - 0.5) * 0.7)); }); double r_60919 = (0.34 + (0.34 * num(({ const Value t131300[] = {Value(3.0)}; call(h4_60916, undefined, t131300, uint32_t(1)); })))); Value id_60920 = ({ double t131303 = (num(j_60780) * 7.0); add(Value(t131303), ({ const Value t131301[] = {Value((num(({ const Value t131302[] = {Value(4.0)}; call(h4_60916, undefined, t131302, uint32_t(1)); })) * 900.0))}; call(G.floor4_1526, undefined, t131301, uint32_t(1)); })); });
if (((less(({ const Value t131304[] = {Value(o_60918)}; call(G.abs8_1530, undefined, t131304, uint32_t(1)); }), Value(1.6), 0) && less(({ const Value t131305[] = {Value(5.0)}; call(h4_60916, undefined, t131305, uint32_t(1)); }), Value(0.6), 0)) || !truthy(f9653(Value((X_60917 - 3.0)), Value((X_60917 + 3.0)), free4_60792, N8_60785)))) {
return undefined;
}
(void)({ Value t131308 = ({ const Value t131306 = self; ({ const Value t131307[] = {Value(X_60917), Value(o_60918), Value((r_60919 * 1.28)), Value(1.2), id_60920}; invoke(t131306, NM(1837), SITE(89300), t131307, uint32_t(5)); }); }); Value t131309 = listed({Value(1.22), Value(1.06), Value(0.88)}); f9641(t131308, t131309, made(SHAPE(223), {Value(1.0)}), out10_60781); });
(void)({ Value t131312 = ({ const Value t131310 = self; ({ const Value t131311[] = {Value(X_60917), Value(o_60918), Value(r_60919), Value(1.2), id_60920}; invoke(t131310, NM(1837), SITE(89301), t131311, uint32_t(5)); }); }); Value t131313 = listed({Value(0.68), Value(0.6), Value(0.52)}); f9641(t131312, t131313, made(SHAPE(1562), {Value(1.0), Value(0.8)}), out10_60781); });
return undefined;
}
// function 50644
Value w9815(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t133112 = listOf(c[0]); Value k2_61944 = element(t133112, 0.0); Value w_61945 = element(t133112, 1.0); 
return listed({k2_61944, Value((num(w_61945) * num(({ const Value t133113 = self; ({ const Value t133114[] = {k2_61944}; invoke(t133113, NM(2801), SITE(90160), t133114, uint32_t(1)); }); }))))});
}
// twisters 50914
Value w9827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_62032 = c[0]; Value o_62033 = c[1]; 
Value q2_62034 = get(self, NM(2943), SITE(90609));
bool on13_62035 = less(get(o_62033, NM(1368), SITE(90610)), Value(0.4), 1); Value r_62036 = get(self, NM(1295), SITE(90611));
if (!truthy(q2_62034)) {
{
if (truthy(({ const Value t133605 = ({ const bool t133600 = !on13_62035; t133600 ? Value(t133600) : get(o_62033, NM(471), SITE(90612)); }); truthy(t133605) ? t133605 : Value((({ const Value t133601 = self; const Value t133603 = get(t133601, NM(2944), SITE(90613)); const double t133604 = (num(t133603) - num(dt_62032)); set(t133601, NM(2944), Value(t133604), SITE(90614)); t133604; }) > 0.0)); }))) {
return undefined;
}
bool near13_62040 = less(call(r_62036, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_62041 = (near13_62040 ? ({ double t133606 = (210.0 + (160.0 * num(call(r_62036, undefined, nullptr, uint32_t(0))))); (t133606 + (3.0 * num(get(self, NM(182), SITE(90615))))); }) : ({ double t133607 = (480.0 + (700.0 * num(call(r_62036, undefined, nullptr, uint32_t(0))))); (t133607 + (5.0 * num(get(self, NM(182), SITE(90616))))); }));
(void)(q2_62034 = ({ const Value t133610 = made(SHAPE(1593), {Value(0.0), Value(z_62041), ({ Value t133609 = ({ Value t133608 = get(self, NM(77), SITE(90617)); add(t133608, Value(((0.14 + (0.16 * num(call(r_62036, undefined, nullptr, uint32_t(0))))) * z_62041))); }); add(t133609, Value((num(get(self, NM(182), SITE(90618))) * 1.5))); }), Value((near13_62040 ? (9.0 + (9.0 * num(call(r_62036, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_62036, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_62036, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_62036, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_62036, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_62036, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2943), t133610, SITE(90619)); t133610; }));
}
}
(void)({ const Value t133611 = q2_62034; const Value t133613 = get(t133611, NM(147), SITE(90620)); const Value t133614 = add(t133613, dt_62032); set(t133611, NM(147), t133614, SITE(90621)); t133614; });
double back5_62037 = ({ Value t133615 = get(self, NM(77), SITE(90622)); (num(t133615) - num(get(q2_62034, NM(108), SITE(90623)))); });
if ((((!on13_62035 || (back5_62037 > (num(get(q2_62034, NM(133), SITE(90624))) * 0.75))) || (back5_62037 < ((-num(get(q2_62034, NM(133), SITE(90625)))) * 1.6))) && (({ Value t133616 = get(q2_62034, NM(896), SITE(90626)); (num(t133616) - num(get(q2_62034, NM(147), SITE(90627)))); }) > 9.0))) {
(void)({ Value t133618 = q2_62034; ({ const Value t133617 = add(get(q2_62034, NM(147), SITE(90628)), Value(9.0)); set(t133618, NM(896), t133617, SITE(90629)); t133617; }); });
}
Value n3_62038 = ({ const Value t133619[] = {get(self, NM(131), SITE(90630)), Value(121.0), ({ double t133620 = (num(get(q2_62034, NM(147), SITE(90631))) / 14.0); add(Value(t133620), get(q2_62034, NM(131), SITE(90632))); })}; call(G.noise_229, undefined, t133619, uint32_t(3)); }); Value n22_62039 = ({ const Value t133621[] = {get(self, NM(131), SITE(90633)), Value(122.0), ({ double t133622 = (num(get(q2_62034, NM(147), SITE(90634))) / 9.0); add(Value(t133622), get(q2_62034, NM(131), SITE(90635))); })}; call(G.noise_229, undefined, t133621, uint32_t(3)); });
(void)({ const Value t133623 = q2_62034; const Value t133625 = get(t133623, NM(108), SITE(90636)); const Value t133626 = add(t133625, Value((num(({ double t133634 = ({ double t133628 = ({ double t133627 = (num(get(self, NM(182), SITE(90637))) * 0.85); (t133627 + (4.0 * num(get(q2_62034, NM(139), SITE(90638))))); }); (t133628 + (9.0 * num(n3_62038))); }); add(Value(t133634), ({ const Value t133629[] = {Value((({ double t133633 = ({ Value t133632 = ({ Value t133631 = get(self, NM(77), SITE(90639)); add(t133631, Value(({ Value t133630 = get(q2_62034, NM(133), SITE(90640)); (num(t133630) * (0.1 + (0.2 * num(n22_62039)))); }))); }); (num(t133632) - num(get(q2_62034, NM(108), SITE(90641)))); }); (t133633 / num(get(q2_62034, NM(133), SITE(90642)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(182), SITE(90643)))))), Value((7.0 + (0.3 * num(get(self, NM(182), SITE(90644))))))}; call(G.clamp4_224, undefined, t133629, uint32_t(3)); })); })) * num(dt_62032)))); set(t133623, NM(108), t133626, SITE(90645)); t133626; });
(void)({ Value t133638 = q2_62034; ({ const Value t133637 = ({ const Value t133635[] = {({ Value t133636 = get(q2_62034, NM(133), SITE(90646)); add(t133636, Value(((7.0 * num(n22_62039)) * num(dt_62032)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_224, undefined, t133635, uint32_t(3)); }); set(t133638, NM(133), t133637, SITE(90647)); t133637; }); });
(void)({ Value t133643 = q2_62034; ({ const double t133642 = ({ Value t133641 = ({ const Value t133639[] = {get(q2_62034, NM(147), SITE(90648)), Value(1.0), Value(11.0)}; call(G.ease_227, undefined, t133639, uint32_t(3)); }); (num(t133641) * (1.0 - num(({ const Value t133640[] = {get(q2_62034, NM(147), SITE(90649)), Value((num(get(q2_62034, NM(896), SITE(90650))) - 9.0)), get(q2_62034, NM(896), SITE(90651))}; call(G.ease_227, undefined, t133640, uint32_t(3)); })))); }); set(t133643, NM(878), Value(t133642), SITE(90652)); t133642; }); });
(void)({ Value t133646 = q2_62034; ({ const Value t133645 = ({ const Value t133644[] = {get(q2_62034, NM(147), SITE(90653)), Value((num(get(q2_62034, NM(896), SITE(90654))) - 26.0)), Value((num(get(q2_62034, NM(896), SITE(90655))) - 4.0))}; call(G.ease_227, undefined, t133644, uint32_t(3)); }); set(t133646, NM(359), t133645, SITE(90656)); t133645; }); });
(void)({ Value t133655 = q2_62034; ({ const Value t133654 = ({ Value t133653 = ({ const Value t133647 = get(q2_62034, NM(1841), SITE(90657)); truthy(t133647) ? t133647 : Value(0.0); }); add(t133653, Value(({ double t133652 = ({ double t133651 = ({ double t133649 = (num(n3_62038) * 0.9); (t133649 + ({ double t133648 = (0.5 * num(get(q2_62034, NM(139), SITE(90658)))); (t133648 * num(get(q2_62034, NM(669), SITE(90659)))); })); }); (t133651 - num(({ const Value t133650 = get(q2_62034, NM(1841), SITE(90660)); truthy(t133650) ? t133650 : Value(0.0); }))); }); (t133652 * (1.0 - std::exp(((-num(dt_62032)) / 3.0)))); }))); }); set(t133655, NM(1841), t133654, SITE(90661)); t133654; }); });
if (({ Value t133656 = get(q2_62034, NM(147), SITE(90662)); less(t133656, get(q2_62034, NM(896), SITE(90663)), 1); })) {
{
(void)({ const Value t133657 = null; set(self, NM(2943), t133657, SITE(90664)); t133657; });
(void)({ const double t133658 = (9.0 + (26.0 * num(call(r_62036, undefined, nullptr, uint32_t(0))))); set(self, NM(2944), Value(t133658), SITE(90665)); t133658; });
}
}
return undefined;
}
// function 51758
Value w9899(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_62333 = c.fn->held_()[0]; const Value P15_62338 = c.fn->held_()[1]; const Value h4_62340 = c.fn->held_()[2];   
return ({ const Value t134835 = self; ({ const Value t134836[] = {c2_62333, P15_62338, ({ const Value t134837[] = {Value(7.0)}; call(h4_62340, undefined, t134837, uint32_t(1)); }), Value(0.0)}; invoke(t134835, NM(2258), SITE(91540), t134836, uint32_t(4)); }); });
}
// function 51948
Value w9914(const Call& c) { (void)c;   const Value K_62461 = c.fn->held_()[0];  Value i_62469 = c[0]; 
return Value((equal(get(i_62469, NM(56), SITE(91822)), TX(40)) && (std::fabs(({ Value t135151 = get(i_62469, NM(77), SITE(91823)); (num(t135151) - num(get(K_62461, NM(872), SITE(91824)))); })) < 95.0)));
}
// wide4 52052
double f9924(Value h4_62550, Value q2_62517, double slim4_62532, double H6_62528, Value time_62523, double tip2_62531) { Globals& G = *now_; 
return ({ double t135389 = ({ double t135387 = ({ double t135384 = ({ double t135383 = ({ double t135382 = (num(get(q2_62517, NM(152), SITE(92020))) * slim4_62532); (t135382 * (0.55 + (0.45 * num(get(q2_62517, NM(878), SITE(92021)))))); }); (t135383 + (95.0 * Jpow((num(h4_62550) / H6_62528), 3.1))); }); (t135384 + (26.0 * Jpow((num(h4_62550) / H6_62528), 1.2))); }); (t135387 * (1.0 + (0.07 * num(({ const Value t135385[] = {Value(8.0), Value(2.0), Value(({ double t135386 = (num(h4_62550) / 24.0); (t135386 - (num(time_62523) * 1.8)); }))}; call(G.noise_229, undefined, t135385, uint32_t(3)); }))))); }); (t135389 * num(({ const Value t135388[] = {Value((num(h4_62550) - tip2_62531)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_62517, NM(878), SITE(92022))))) + 8.0))}; call(G.ease_227, undefined, t135388, uint32_t(3)); }))); });
}
// function 52054
Value w9925(const Call& c) { (void)c;   const double tip2_62531 = num(c.fn->held_()[0]); const double H6_62528 = num(c.fn->held_()[1]); const double N8_62538 = num(c.fn->held_()[2]);  Value __62551 = c[0]; Value i_62552 = c[1]; 
return Value((tip2_62531 + ((H6_62528 - tip2_62531) * Jpow((num(i_62552) / N8_62538), 1.35))));
}
// function 52660
Value w9975(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_62974 = c.fn->held_()[0]; const double X_63011 = num(c.fn->held_()[1]);   
const Value t136232 = K_62974; needObject(t136232); Value c3_63012 = get(t136232, NM(154), SITE(92767)); Value was_63013 = get(c3_63012, NM(45), SITE(92768));
(void)({ const double t136234 = (num(was_63013) * num(({ const Value t136233[] = {get(get(get(self, NM(799), SITE(92769)), NM(381), SITE(92770)), NM(267), SITE(92771)), Value(3.0), Value(7.0)}; call(G.ease_227, undefined, t136233, uint32_t(3)); }))); set(c3_63012, NM(45), Value(t136234), SITE(92772)); t136234; });
(void)({ const Value t136235 = self; ({ const Value t136236[] = {K_62974, Value(X_63011)}; invoke(t136235, NM(396), SITE(92773), t136236, uint32_t(2)); }); });
(void)({ const Value t136237 = was_63013; set(c3_63012, NM(45), t136237, SITE(92774)); t136237; });
return undefined;
}
// jack 53324
Value w10033(const Call& c) { Globals& G = *now_; (void)c;     Value p_63620 = c[0]; Value t137202 = c[1]; if (t137202.undef()) t137202 = Value(0.14); Value h4_63621 = t137202; Value t137203 = c[2]; if (t137203.undef()) t137203 = Value(0.0); Value u_63622 = t137203; 
(void)({ const Value t137204 = p_63620; ({ const Value t137205[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(7062), Value(1.0), Value(0.02)}; invoke(t137204, NM(152), SITE(93527), t137205, uint32_t(7)); }); });
(void)({ const Value t137206 = p_63620; ({ const Value t137207[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5617)}; invoke(t137206, NM(137), SITE(93528), t137207, uint32_t(4)); }); });
(void)({ const Value t137208 = p_63620; ({ const Value t137209[] = {Value(0.47), Value(0.04), Value(0.035), TX(5617)}; invoke(t137208, NM(137), SITE(93529), t137209, uint32_t(4)); }); });
(void)({ const Value t137210 = p_63620; ({ const Value t137211[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_63621) - 0.03))})}), TX(3866), Value(0.045)}; invoke(t137210, NM(270), SITE(93530), t137211, uint32_t(3)); }); });
(void)({ const Value t137212 = p_63620; ({ const Value t137213[] = {Value((-0.03)), Value((num(h4_63621) - 0.012)), Value(0.06), Value(0.02), TX(1687)}; invoke(t137212, NM(231), SITE(93531), t137213, uint32_t(5)); }); });
(void)({ const Value t137214 = p_63620; ({ const Value t137215[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_63622))))})}), G.STEEL3_1683, Value(0.022)}; invoke(t137214, NM(270), SITE(93532), t137215, uint32_t(3)); }); });
(void)({ const Value t137216 = p_63620; ({ const Value t137217[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_63622))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_63622))))})}), G.BLACK5_1688, Value(0.034)}; invoke(t137216, NM(198), SITE(93533), t137217, uint32_t(3)); }); });
return undefined;
}
// hoistHook 53488
Value w10042(const Call& c) { (void)c;     Value arm3_63651 = c[0]; Value out10_63652 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_63652))) * std::cos(num(arm3_63651)))), Value((1.42 + (num(add(Value(0.2), out10_63652)) * std::sin(num(arm3_63651)))))});
}
// function 53770
Value w10078(const Call& c) { (void)c;     Value p2_63786 = c[0]; 
(void)({ const Value t137799 = p2_63786; ({ const Value t137800[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(7116), Value(1.0)}; invoke(t137799, NM(152), SITE(93838), t137800, uint32_t(6)); }); });
(void)({ const Value t137801 = p2_63786; ({ const Value t137802[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4715), TX(4043), Value(0.01), Value(0.012)}; invoke(t137801, NM(152), SITE(93839), t137802, uint32_t(8)); }); });
(void)({ const Value t137803 = p2_63786; ({ const Value t137804[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(7177), Value(0.0)}; invoke(t137803, NM(231), SITE(93840), t137804, uint32_t(6)); }); });
return undefined;
}
// under4 56144
Value w10238(const Call& c) { (void)c;     Value K_64395 = c[0]; Value P15_64396 = c[1]; Value f3_64397 = c[2]; 
if (truthy(get(K_64395, NM(518), SITE(94561)))) {
(void)({ const Value t139015 = get(get(K_64395, NM(518), SITE(94562)), NM(900), SITE(94563)); ({ const Value t139016[] = {f3_64397}; invoke(t139015, NM(2), SITE(94564), t139016, uint32_t(1)); }); });
} else {
(void)({ const Value t139017[] = {K_64395, P15_64396}; call(f3_64397, undefined, t139017, uint32_t(2)); });
}
return undefined;
}
// shore 56622
Value w10262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64572 = c[0]; Value z_64573 = c[1]; Value h4_64574 = c[2]; 
Value w_64575 = get(self, NM(4), SITE(94829));
if ((({ Value t139407 = get(self, NM(1169), SITE(94830)); equal(t139407, ({ 0.0; undefined; })); }) || (std::fabs((num(X_64572) - num(get(self, NM(1169), SITE(94831))))) > 2000.0))) {
{
(void)({ const Value t139408 = X_64572; set(self, NM(1169), t139408, SITE(94832)); t139408; });
Value l_64576 = ({ const Value t139409 = w_64575; ({ const Value t139410[] = {Value((num(X_64572) - 5200.0)), add(X_64572, Value(5200.0)), TX(194)}; invoke(t139409, NM(74), SITE(94833), t139410, uint32_t(3)); }); });
(void)({ const Value t139413 = ({ const Value t139411 = l_64576; ({ const Value t139412[] = {Value(function(w10263, "", 1, {}, 2))}; invoke(t139411, NM(52), SITE(94834), t139412, uint32_t(1)); }); }); set(self, NM(1599), t139413, SITE(94835)); t139413; });
(void)({ const Value t139416 = ({ const Value t139414 = l_64576; ({ const Value t139415[] = {Value(function(w10264, "", 1, {}, 2))}; invoke(t139414, NM(52), SITE(94836), t139415, uint32_t(1)); }); }); set(self, NM(193), t139416, SITE(94837)); t139416; });
}
}
if (truthy(({ const bool t139417 = less(z_64573, Value(620.0), 0); !t139417 ? Value(t139417) : get(get(w_64575, NM(78), SITE(94838)), NM(874), SITE(94839)); }))) {
for (Walk t139418(get(self, NM(1599), SITE(94840))); t139418.next();) { Value i_64579 = t139418.now();
{
double q2_64580 = (1.0 - num(({ const Value t139419[] = {Value(std::fabs((num(X_64572) - num(get(i_64579, NM(77), SITE(94841)))))), Value(330.0), Value(760.0)}; call(G.ease_227, undefined, t139419, uint32_t(3)); })));
if ((q2_64580 > 0.0)) {
(void)(h4_64574 = ({ const Value t139420[] = {h4_64574, Value(({ Value t139424 = h4_64574; Jmin(num(t139424), ({ double t139423 = (num(({ const Value t139421 = w_64575; ({ const Value t139422[] = {get(i_64579, NM(77), SITE(94842))}; invoke(t139421, NM(40), SITE(94843), t139422, uint32_t(1)); }); })) - 2.2); (t139423 - (num(z_64573) * 0.0155)); })); })), Value(q2_64580)}; call(G.mix3_225, undefined, t139420, uint32_t(3)); }));
}
}
}
}
return h4_64574;
}
// function 62001
Value w10347(const Call& c) { (void)c;     Value __65134 = c[0]; Value e_65135 = c[1]; 
return listed({Value(((-50.0) + (num(e_65135) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_65135)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// way3 62058
Value f10352(Value u2_65174, Value z0_65164, Value i_65161, double d_65165, Value K_65160) { 
double z_65175 = (num(z0_65164) * (1.0 + (1.9 * num(u2_65174)))); Value X_65176 = ({ Value t140815 = get(i_65161, NM(77), SITE(95660)); add(t140815, Value((d_65165 * ({ double t140814 = ((-70.0) + (260.0 * num(u2_65174))); (t140814 + (26.0 * std::sin((num(u2_65174) * 5.0)))); })))); }); double m3_65177 = ({ Value t140816 = get(K_65160, NM(196), SITE(95661)); (num(t140816) / num(add(Value(z_65175), get(K_65160, NM(300), SITE(95662))))); });
return listed({({ const Value t140817 = K_65160; ({ const Value t140818[] = {X_65176, Value(z_65175)}; invoke(t140817, NM(311), SITE(95663), t140818, uint32_t(2)); }); }), ({ const Value t140819 = K_65160; ({ const Value t140820[] = {({ const Value t140821 = get(K_65160, NM(78), SITE(95664)); ({ const Value t140822[] = {X_65176, Value(z_65175)}; invoke(t140821, NM(53), SITE(95665), t140822, uint32_t(2)); }); }), Value(z_65175)}; invoke(t140819, NM(312), SITE(95666), t140820, uint32_t(2)); }); }), Value(m3_65177)});
}
// at4 62586
Value w10393(const Call& c) { Globals& G = *now_; (void)c;     Value K_65507 = c[0]; Value X_65508 = c[1]; Value z_65509 = c[2]; Value t141721 = c[3]; if (t141721.undef()) t141721 = Value(0.0); Value seed2_65510 = t141721; 
return f128(K_65507, made(SHAPE(38), {({ const Value t141722 = K_65507; ({ const Value t141723[] = {X_65508, z_65509}; invoke(t141722, NM(311), SITE(96230), t141723, uint32_t(2)); }); }), add(({ const Value t141724 = K_65507; ({ const Value t141725[] = {({ const Value t141726 = get(K_65507, NM(78), SITE(96231)); ({ const Value t141727[] = {X_65508, z_65509}; invoke(t141726, NM(53), SITE(96232), t141727, uint32_t(2)); }); }), z_65509}; invoke(t141724, NM(312), SITE(96233), t141725, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t141728 = get(K_65507, NM(196), SITE(96234)); (num(t141728) / num(add(z_65509, get(K_65507, NM(300), SITE(96235))))); })), ({ const Value t141729[] = {K_65507, z_65509}; call(G.matAt2_1973, undefined, t141729, uint32_t(2)); }), ({ const Value t141730 = K_65507; ({ const Value t141731[] = {({ const Value t141732 = K_65507; ({ const Value t141733[] = {get(K_65507, NM(48), SITE(96236)), get(get(K_65507, NM(186), SITE(96237)), NM(289), SITE(96238)), ({ const Value t141734 = K_65507; ({ const Value t141735[] = {z_65509}; invoke(t141734, NM(307), SITE(96239), t141735, uint32_t(1)); }); })}; invoke(t141732, NM(249), SITE(96240), t141733, uint32_t(3)); }); }), Value(0.55)}; invoke(t141730, NM(248), SITE(96241), t141731, uint32_t(2)); }); }), Value(function(w10394, "r", 1, {seed2_65510}, 2))}), undefined);
}
// squares2 62923
Value w10438(const Call& c) { Globals& G = *now_; (void)c;     Value K_65707 = c[0]; 
for (Walk t142280(get(K_65707, NM(212), SITE(96586))); t142280.next();) { Value i_65708 = t142280.now();
if ((equal(get(i_65708, NM(56), SITE(96587)), TX(194)) && equal(get(i_65708, NM(110), SITE(96588)), TX(7326)))) {
{
Value x_65709 = ({ const Value t142281 = K_65707; ({ const Value t142282[] = {get(i_65708, NM(77), SITE(96589)), Value(66.0)}; invoke(t142281, NM(311), SITE(96590), t142282, uint32_t(2)); }); });
if ((less(x_65709, Value((num(get(get(K_65707, NM(107), SITE(96591)), NM(7), SITE(96592))) - 260.0)), 1) && less(x_65709, add(get(K_65707, NM(315), SITE(96593)), Value(260.0)), 0))) {
(void)({ const Value t142283[] = {K_65707, i_65708}; call(G.foot3_1991, undefined, t142283, uint32_t(2)); });
}
}
}
}
return undefined;
}
// open2 62949
Value w10441(const Call& c) { (void)c;     Value e_65724 = c[0]; 
return Value((less(get(e_65724, NM(347), SITE(96615)), Value(0.25), 0) && less(get(e_65724, NM(218), SITE(96616)), Value(0.6), 0)));
}
// function 63569
Value w10517(const Call& c) { Globals& G = *now_; (void)c;     Value e_66010 = c[0]; 
return ({ const Value t142783 = ({ const Value t142782[] = {e_66010}; call(G.open3_2029, undefined, t142782, uint32_t(1)); }); !truthy(t142783) ? t142783 : Value(less(get(get(e_66010, NM(145), SITE(96921)), NM(40), SITE(96922)), Value(2150.0), 0)); });
}
// function 64270
Value w10589(const Call& c) { Globals& G = *now_; (void)c;     Value e_66342 = c[0]; 
return ({ const Value t143472 = ({ const Value t143471[] = {e_66342}; call(G.day3_2056, undefined, t143471, uint32_t(1)); }); !truthy(t143472) ? t143472 : Value(less(get(get(e_66342, NM(145), SITE(97333)), NM(40), SITE(97334)), Value(1300.0), 1)); });
}
// function 65661
Value w10698(const Call& c) { (void)c;     Value a2_66927 = c[0]; 
return listed({listed({a2_66927, Value(0.0)}), listed({a2_66927, Value(6.0)})});
}
// room 66259
Value w10763(const Call& c) { Globals& G = *now_; (void)c;     Value i_67289 = c[0]; 
return (equal(({ const Value t146211[] = {TX(34), i_67289}; call(G.kindOf_603, undefined, t146211, uint32_t(2)); }), TX(135)) ? G.SWEPTROOM_2131 : made(SHAPE(1659), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(94)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}));
}
// icecreamvan 70244
Value w11117(const Call& c) { Globals& G = *now_; (void)c;     Value K_69102 = c[0]; Value q2_69103 = c[1]; Value T5_69104 = c[2]; 
Value P15_69105 = f128(K_69102, T5_69104, undefined);
(void)({ const Value t150464 = T5_69104; ({ const Value t150465[] = {get(T5_69104, NM(7), SITE(101618)), get(T5_69104, NM(8), SITE(101619)), Value(2.8)}; invoke(t150464, NM(330), SITE(101620), t150465, uint32_t(3)); }); });
(void)({ const Value t150466 = P15_69105; ({ const Value t150467[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t150466, NM(260), SITE(101621), t150467, uint32_t(2)); }); });
(void)({ const Value t150468 = P15_69105; ({ const Value t150469[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t150468, NM(107), SITE(101622), t150469, uint32_t(5)); }); });
(void)({ const Value t150470 = P15_69105; ({ const Value t150471[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t150470, NM(260), SITE(101623), t150471, uint32_t(2)); }); });
(void)({ const Value t150472 = P15_69105; ({ const Value t150473[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t150472, NM(260), SITE(101624), t150473, uint32_t(2)); }); });
(void)({ const Value t150474 = P15_69105; ({ const Value t150475[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P15_69105, NM(254), SITE(101625)), Value(0.7)}; invoke(t150474, NM(261), SITE(101626), t150475, uint32_t(3)); }); });
(void)({ const Value t150476 = P15_69105; ({ const Value t150477[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t150476, NM(272), SITE(101627), t150477, uint32_t(4)); }); });
(void)({ const Value t150478 = P15_69105; ({ const Value t150479[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t150478, NM(272), SITE(101628), t150479, uint32_t(4)); }); });
(void)({ const Value t150480 = P15_69105; ({ const Value t150481[] = {({ const Value t150482 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t150483[] = {Value(function(w11118, "", 1, {}, 2))}; invoke(t150482, NM(16), SITE(101629), t150483, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t150480, NM(260), SITE(101630), t150481, uint32_t(2)); }); });
(void)({ const Value t150484 = P15_69105; ({ const Value t150485[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t150484, NM(246), SITE(101631), t150485, uint32_t(4)); }); });
for (Walk t150486(listed({Value((-1.8)), Value(1.8)})); t150486.next();) { Value a2_69108 = t150486.now();
(void)({ const Value t150487 = P15_69105; ({ const Value t150488[] = {a2_69108, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t150487, NM(246), SITE(101632), t150488, uint32_t(4)); }); });
}
if (!truthy(({ const Value t150489[] = {K_69102}; call(G.out5_2254, undefined, t150489, uint32_t(1)); }))) {
return undefined;
}
{ double e_69109 = 0.0;
for (; (e_69109 < 4.0); (e_69109 = (e_69109 + 1.0))) {
(void)({ const Value t150491[] = {K_69102, q2_69103, Value(({ double t150494 = ((-4.0) + (e_69109 * 0.75)); (t150494 + (0.3 * num(({ const Value t150492 = T5_69104; ({ const Value t150493[] = {Value((e_69109 + 4.0))}; invoke(t150492, NM(152), SITE(101633), t150493, uint32_t(1)); }); })))); })), made(SHAPE(1726), {Value(((e_69109 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t150495 = T5_69104; ({ const Value t150496[] = {Value((e_69109 + 9.0))}; invoke(t150495, NM(152), SITE(101634), t150496, uint32_t(1)); }); }))))), (truthy(e_69109) ? ({ 0.0; undefined; }) : TX(587)), ({ Value t150497 = listed({TX(1011), TX(62), TX(64), TX(511)}); element(t150497, e_69109); })}), Value(e_69109)}; call(G.doer_2259, undefined, t150491, uint32_t(5)); });
} }
return undefined;
}
// tractorold 70792
Value w11182(const Call& c) { (void)c;     Value K_69450 = c[0]; Value q2_69451 = c[1]; Value T5_69452 = c[2]; 
Value P15_69453 = f128(K_69450, T5_69452, made(SHAPE(209), {Value((less(({ const Value t151320 = T5_69452; ({ const Value t151321[] = {Value(1.0)}; invoke(t151320, NM(152), SITE(102129), t151321, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_69454 = ({ Value t151322 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t151322, Jmod(std::fabs(num(get(q2_69451, NM(135), SITE(102130)))), 3.0)); });
(void)({ const Value t151323 = T5_69452; ({ const Value t151324[] = {get(T5_69452, NM(7), SITE(102131)), get(T5_69452, NM(8), SITE(102132)), Value(1.8)}; invoke(t151323, NM(330), SITE(102133), t151324, uint32_t(3)); }); });
(void)({ const Value t151325 = P15_69453; ({ const Value t151326[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_69454}; invoke(t151325, NM(107), SITE(102134), t151326, uint32_t(5)); }); });
(void)({ const Value t151327 = P15_69453; ({ const Value t151328[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P15_69453, NM(254), SITE(102135)), Value(1.6)}; invoke(t151327, NM(261), SITE(102136), t151328, uint32_t(3)); }); });
(void)({ const Value t151329 = P15_69453; ({ const Value t151330[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P15_69453, NM(254), SITE(102137)), Value(2.2)}; invoke(t151329, NM(261), SITE(102138), t151330, uint32_t(3)); }); });
(void)({ const Value t151331 = P15_69453; ({ const Value t151332[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_69454}; invoke(t151331, NM(107), SITE(102139), t151332, uint32_t(5)); }); });
(void)({ const Value t151333 = P15_69453; ({ const Value t151334[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t151333, NM(246), SITE(102140), t151334, uint32_t(4)); }); });
(void)({ const Value t151335 = P15_69453; ({ const Value t151336[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_69454}; invoke(t151335, NM(246), SITE(102141), t151336, uint32_t(4)); }); });
(void)({ const Value t151337 = P15_69453; ({ const Value t151338[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t151337, NM(246), SITE(102142), t151338, uint32_t(4)); }); });
(void)({ const Value t151339 = P15_69453; ({ const Value t151340[] = {Value(1.3), Value(0.42), Value(0.2), c2_69454}; invoke(t151339, NM(246), SITE(102143), t151340, uint32_t(4)); }); });
return undefined;
}
// gum 72443
Value w11327(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153081[] = {Value(6.0), G.gum_2319}; call(G.set6_2306, undefined, t153081, uint32_t(2)); });
}
// tortoises 72921
Value w11405(const Call& c) { (void)c;     Value K_70532 = c[0]; Value q2_70533 = c[1]; Value T5_70534 = c[2]; 
double u_70535 = ({ double t153522 = (num(get(K_70532, NM(148), SITE(103349))) * 0.02); (t153522 + (num(({ const Value t153520 = T5_70534; ({ const Value t153521[] = {Value(1.0)}; invoke(t153520, NM(152), SITE(103350), t153521, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t153523 = K_70532; ({ const Value t153524[] = {TX(1077), add(get(q2_70533, NM(77), SITE(103351)), Value((2.4 * std::sin(u_70535)))), get(q2_70533, NM(133), SITE(103352)), made(SHAPE(1770), {Value(((std::cos(u_70535) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_70532, NM(148), SITE(103353))) * 0.06)), Value(1.25)})}; invoke(t153523, NM(973), SITE(103354), t153524, uint32_t(4)); }); });
return undefined;
}
// q2 74004
Value f11532(double n3_71265, Value i_71254, Box* e_71257) { Globals& G = *now_; 
return ({ const Value t155880[] = {get(i_71254, NM(131), SITE(104941)), Value((870.0 + n3_71265)), e_71257->v}; call(G.hash_228, undefined, t155880, uint32_t(3)); });
}
// function 75108
Value w11637(const Call& c) { (void)c;   const Value S37_71658 = c.fn->held_()[0];   
{ double e_71662 = 0.0;
for (; (e_71662 < 3.0); (e_71662 = (e_71662 + 1.0))) {
(void)({ double t157081 = ((-1.1) + (e_71662 * 1.0)); Value t157082 = ((e_71662 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2777(S37_71658, t157081, 0.94, 0.98, 0.46, t157082, 5.0, (e_71662 * 11.0)); });
} }
(void)({ const Value t157083 = S37_71658; ({ const Value t157084[] = {Value(2.6), made(SHAPE(1812), {Value(0.0), Value((-1.0))})}; invoke(t157083, NM(151), SITE(105667), t157084, uint32_t(2)); }); });
return undefined;
}
// banj 75669
Value w11719(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t157790[] = {Value(6.0), ({ const Value t157791[] = {G.banj_2455}; call(G.mid3_2456, undefined, t157791, uint32_t(1)); })}; call(G.set7_2435, undefined, t157790, uint32_t(2)); });
}
// ledboards 77029
Value w11783(const Call& c) { Globals& G = *now_; (void)c;     Value K_72578 = c[0]; Value i_72579 = c[1]; Value T5_72580 = c[2]; 
const Value t159507 = T5_72580; needObject(t159507); Value r_72581 = get(t159507, NM(152), SITE(107133)); Value P15_72582 = ({ const Value t159508[] = {K_72578, get(T5_72580, NM(108), SITE(107134)), add(get(T5_72580, NM(8), SITE(107135)), Value(1.0)), get(T5_72580, NM(250), SITE(107136)), get(T5_72580, NM(48), SITE(107137))}; call(G.pen5_2427, undefined, t159508, uint32_t(5)); }); Value mat5_72583 = ({ const Value t159509[] = {K_72578}; call(G.near6_2424, undefined, t159509, uint32_t(1)); }); const Value t159510 = K_72578; needObject(t159510); Value c2_72584 = get(t159510, NM(154), SITE(107138)); Value css12_72585 = get(t159510, NM(248), SITE(107139)); Value L3_72586 = get(t159510, NM(186), SITE(107140)); Value time_72587 = get(t159510, NM(148), SITE(107141)); Value q2_72588 = ({ Value t159512 = G.NEON3_2422; element(t159512, ({ Value t159511 = G.COLS3_2423; element(t159511, Jmod(num(get(i_72579, NM(131), SITE(107142))), 7.0)); })); }); Value q22_72589 = ({ Value t159514 = G.NEON3_2422; element(t159514, ({ Value t159513 = G.COLS3_2423; element(t159513, Jmod(num(add(get(i_72579, NM(131), SITE(107143)), Value(3.0))), 7.0)); })); }); double H6_72590 = 9.0; double W9_72591 = 15.0; double on13_72592 = (0.45 + (0.55 * num(get(L3_72586, NM(218), SITE(107144)))));
(void)({ const double t159515 = 1.0; set(c2_72584, NM(177), Value(t159515), SITE(107145)); t159515; });
(void)({ const Value t159516 = P15_72582; ({ const Value t159517[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H6_72590), ({ const Value t159518[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_72583, undefined, t159518, uint32_t(1)); })}; invoke(t159516, NM(107), SITE(107146), t159517, uint32_t(5)); }); });
(void)({ const Value t159519 = P15_72582; ({ const Value t159520[] = {Value((((-W9_72591) / 2.0) - 0.3)), Value((H6_72590 - 0.3)), Value((W9_72591 + 0.6)), Value(7.6), ({ const Value t159521[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_72583, undefined, t159521, uint32_t(1)); })}; invoke(t159519, NM(107), SITE(107147), t159520, uint32_t(5)); }); });
(void)({ const Value t159522[] = {K_72578, ({ const Value t159523 = P15_72582; ({ const Value t159524[] = {Value(0.0)}; invoke(t159523, NM(108), SITE(107148), t159524, uint32_t(1)); }); }), ({ const Value t159525 = P15_72582; ({ const Value t159526[] = {Value((H6_72590 + 3.5))}; invoke(t159525, NM(256), SITE(107149), t159526, uint32_t(1)); }); }), Value((17.0 * num(get(T5_72580, NM(250), SITE(107150))))), q2_72588, Value((0.3 * num(get(L3_72586, NM(218), SITE(107151)))))}; call(G.glow3_2428, undefined, t159522, uint32_t(6)); });
(void)({ const Value t159527 = c2_72584; invoke(t159527, NM(31), SITE(107152), nullptr, uint32_t(0)); });
(void)({ const Value t159528 = c2_72584; invoke(t159528, NM(174), SITE(107153), nullptr, uint32_t(0)); });
(void)({ const Value t159529 = c2_72584; ({ const Value t159530[] = {({ const Value t159531 = P15_72582; ({ const Value t159532[] = {Value(((-W9_72591) / 2.0))}; invoke(t159531, NM(108), SITE(107154), t159532, uint32_t(1)); }); }), ({ const Value t159533 = P15_72582; ({ const Value t159534[] = {Value((H6_72590 + 7.0))}; invoke(t159533, NM(256), SITE(107155), t159534, uint32_t(1)); }); }), Value((W9_72591 * num(get(T5_72580, NM(250), SITE(107156))))), Value((7.0 * num(get(T5_72580, NM(250), SITE(107157)))))}; invoke(t159529, NM(229), SITE(107158), t159530, uint32_t(4)); }); });
(void)({ const Value t159535 = c2_72584; invoke(t159535, NM(305), SITE(107159), nullptr, uint32_t(0)); });
(void)({ const Value t159539 = ({ const Value t159536[] = {({ const Value t159537 = K_72578; ({ const Value t159538[] = {G.BLACK11_2419, q2_72588, Value((0.16 * on13_72592))}; invoke(t159537, NM(249), SITE(107160), t159538, uint32_t(3)); }); })}; call(css12_72585, undefined, t159536, uint32_t(1)); }); set(c2_72584, NM(25), t159539, SITE(107161)); t159539; });
(void)({ const Value t159540 = c2_72584; ({ const Value t159541[] = {({ const Value t159542 = P15_72582; ({ const Value t159543[] = {Value(((-W9_72591) / 2.0))}; invoke(t159542, NM(108), SITE(107162), t159543, uint32_t(1)); }); }), ({ const Value t159544 = P15_72582; ({ const Value t159545[] = {Value((H6_72590 + 7.0))}; invoke(t159544, NM(256), SITE(107163), t159545, uint32_t(1)); }); }), Value((W9_72591 * num(get(T5_72580, NM(250), SITE(107164))))), Value((7.0 * num(get(T5_72580, NM(250), SITE(107165)))))}; invoke(t159540, NM(44), SITE(107166), t159541, uint32_t(4)); }); });
double k_72593 = Jmod(std::floor(num(({ double t159546 = (num(time_72587) / 7.0); add(Value(t159546), get(i_72579, NM(131), SITE(107167))); }))), 3.0); double u_72594 = Jmod((num(time_72587) / 7.0), 1.0);
if ((k_72593 == 0.0)) {
{
Value x_72595 = ({ const Value t159547[] = {Value((-10.0)), Value(10.0), Value(u_72594)}; call(G.mix3_225, undefined, t159547, uint32_t(3)); });
(void)({ const Value t159548 = P15_72582; ({ const Value t159549[] = {listed({listed({Value((num(x_72595) - 3.0)), Value((H6_72590 + 3.5))}), listed({Value((num(x_72595) - 1.0)), Value((H6_72590 + 6.2)), add(x_72595, Value(2.4)), Value((H6_72590 + 3.6))}), listed({Value((num(x_72595) - 1.0)), Value((H6_72590 + 1.0)), Value((num(x_72595) - 3.0)), Value((H6_72590 + 3.5))})}), ({ const Value t159550[] = {q22_72589, Value(on13_72592)}; call(css12_72585, undefined, t159550, uint32_t(2)); }), Value(false)}; invoke(t159548, NM(501), SITE(107168), t159549, uint32_t(3)); }); });
(void)({ const Value t159551 = P15_72582; ({ const Value t159552[] = {listed({listed({Value((num(x_72595) - 2.6)), Value((H6_72590 + 3.5))}), listed({Value((num(x_72595) - 4.6)), Value((H6_72590 + 5.2))}), listed({Value((num(x_72595) - 4.2)), Value((H6_72590 + 3.5))}), listed({Value((num(x_72595) - 4.6)), Value((H6_72590 + 1.9))})}), ({ const Value t159553[] = {q22_72589, Value(on13_72592)}; call(css12_72585, undefined, t159553, uint32_t(2)); }), Value(false)}; invoke(t159551, NM(260), SITE(107169), t159552, uint32_t(3)); }); });
(void)({ const Value t159554 = P15_72582; ({ const Value t159555[] = {add(x_72595, Value(1.2)), Value((H6_72590 + 4.0)), Value(0.3), ({ const Value t159556[] = {G.BLACK11_2419, Value(0.9)}; call(css12_72585, undefined, t159556, uint32_t(2)); })}; invoke(t159554, NM(246), SITE(107170), t159555, uint32_t(4)); }); });
{ double e_72596 = 0.0;
for (; (e_72596 < 6.0); (e_72596 = (e_72596 + 1.0))) {
{
const Value t159558 = listOf(f61(time_72587, Value(0.13), Value(e_72596), Value(53.0))); Value u2_72597 = element(t159558, 0.0); Value r4_72598 = element(t159558, 1.0);
(void)({ const Value t159559 = P15_72582; ({ const Value t159560[] = {Value(((-7.0) + (14.0 * num(({ const Value t159561[] = {Value(1.0)}; call(r4_72598, undefined, t159561, uint32_t(1)); }))))), Value((H6_72590 + (7.0 * num(u2_72597)))), Value((0.14 + (0.14 * num(({ const Value t159562[] = {Value(2.0)}; call(r4_72598, undefined, t159562, uint32_t(1)); }))))), ({ const Value t159563[] = {G.WHITE13_2417, Value((0.5 * on13_72592))}; call(css12_72585, undefined, t159563, uint32_t(2)); })}; invoke(t159559, NM(246), SITE(107171), t159560, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_72593 == 1.0)) {
{
double o_72599 = std::sin((u_72594 * M_PI));
{ double e_72600 = 0.0;
for (; (e_72600 < 8.0); (e_72600 = (e_72600 + 1.0))) {
{
double a2_72601 = ({ double t159566 = (({ double t159565 = e_72600; (t159565 * G.TAU40_2416); }) / 8.0); (t159566 + (num(time_72587) * 0.2)); });
(void)({ const Value t159567 = P15_72582; ({ const Value t159568[] = {listed({listed({Value(0.0), Value((H6_72590 + 3.5))}), listed({Value(((std::cos((a2_72601 - 0.3)) * 3.0) * o_72599)), Value(((H6_72590 + 3.5) + ((std::sin((a2_72601 - 0.3)) * 3.0) * o_72599))), Value(((std::cos(a2_72601) * 3.4) * o_72599)), Value(((H6_72590 + 3.5) + ((std::sin(a2_72601) * 3.4) * o_72599)))}), listed({Value(((std::cos((a2_72601 + 0.3)) * 3.0) * o_72599)), Value(((H6_72590 + 3.5) + ((std::sin((a2_72601 + 0.3)) * 3.0) * o_72599))), Value(0.0), Value((H6_72590 + 3.5))})}), ({ const Value t159569[] = {(truthy(double(i32(e_72600) & i32(1.0))) ? q2_72588 : q22_72589), Value(on13_72592)}; call(css12_72585, undefined, t159569, uint32_t(2)); }), Value(false)}; invoke(t159567, NM(501), SITE(107172), t159568, uint32_t(3)); }); });
}
} }
(void)({ const Value t159570 = P15_72582; ({ const Value t159571[] = {Value(0.0), Value((H6_72590 + 3.5)), Value(0.8), ({ const Value t159572[] = {get(G.NEON3_2422, NM(924), SITE(107173)), Value(on13_72592)}; call(css12_72585, undefined, t159572, uint32_t(2)); })}; invoke(t159570, NM(246), SITE(107174), t159571, uint32_t(4)); }); });
}
} else {
{
Value t_72602 = ({ const Value t159573[] = {K_72578, get(i_72579, NM(77), SITE(107175)), get(i_72579, NM(131), SITE(107176))}; call(G.shopAt_2467, undefined, t159573, uint32_t(3)); });
(void)({ const Value t159574 = P15_72582; ({ const Value t159575[] = {t_72602, ({ const Value t159576[] = {Value(12.0), Value((-12.0)), Value(u_72594)}; call(G.mix3_225, undefined, t159576, uint32_t(3)); }), Value((H6_72590 + 2.2)), Value(3.4), ({ const Value t159577[] = {({ const Value t159578 = K_72578; ({ const Value t159579[] = {q2_72588, G.WHITE13_2417, Value(0.4)}; invoke(t159578, NM(249), SITE(107177), t159579, uint32_t(3)); }); }), Value(on13_72592)}; call(css12_72585, undefined, t159577, uint32_t(2)); })}; invoke(t159574, NM(37), SITE(107178), t159575, uint32_t(5)); }); });
(void)({ const Value t159580 = P15_72582; ({ const Value t159581[] = {Value(((-W9_72591) / 2.0)), Value((H6_72590 + 1.0)), Value((W9_72591 * u_72594)), Value(0.4), ({ const Value t159582[] = {q22_72589, Value(on13_72592)}; call(css12_72585, undefined, t159582, uint32_t(2)); }), Value(false)}; invoke(t159580, NM(107), SITE(107179), t159581, uint32_t(6)); }); });
}
}
}
if (less(get(T5_72580, NM(250), SITE(107180)), Value(4.0), 1)) {
{
(void)({ const Value t159583 = c2_72584; invoke(t159583, NM(174), SITE(107181), nullptr, uint32_t(0)); });
{ double e_72603 = 1.0;
for (; (e_72603 < 30.0); (e_72603 = (e_72603 + 1.0))) {
{
(void)({ const Value t159585 = c2_72584; ({ const Value t159586[] = {({ const Value t159587 = P15_72582; ({ const Value t159588[] = {Value((((-W9_72591) / 2.0) + (e_72603 * 0.5)))}; invoke(t159587, NM(108), SITE(107182), t159588, uint32_t(1)); }); }), ({ const Value t159589 = P15_72582; ({ const Value t159590[] = {Value(H6_72590)}; invoke(t159589, NM(256), SITE(107183), t159590, uint32_t(1)); }); })}; invoke(t159585, NM(181), SITE(107184), t159586, uint32_t(2)); }); });
(void)({ const Value t159591 = c2_72584; ({ const Value t159592[] = {({ const Value t159593 = P15_72582; ({ const Value t159594[] = {Value((((-W9_72591) / 2.0) + (e_72603 * 0.5)))}; invoke(t159593, NM(108), SITE(107185), t159594, uint32_t(1)); }); }), ({ const Value t159595 = P15_72582; ({ const Value t159596[] = {Value((H6_72590 + 7.0))}; invoke(t159595, NM(256), SITE(107186), t159596, uint32_t(1)); }); })}; invoke(t159591, NM(180), SITE(107187), t159592, uint32_t(2)); }); });
}
} }
(void)({ const Value t159598 = ({ const Value t159597[] = {G.BLACK11_2419, Value(0.28)}; call(css12_72585, undefined, t159597, uint32_t(2)); }); set(c2_72584, NM(173), t159598, SITE(107188)); t159598; });
(void)({ const double t159599 = 0.6; set(c2_72584, NM(177), Value(t159599), SITE(107189)); t159599; });
(void)({ const Value t159600 = c2_72584; invoke(t159600, NM(178), SITE(107190), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t159601 = c2_72584; invoke(t159601, NM(38), SITE(107191), nullptr, uint32_t(0)); });
(void)({ r_72581; undefined; });
return undefined;
}
// H6 77360
Value f11810(Value X_72839, Value K_72829) { 
return ({ const Value t160290 = get(K_72829, NM(144), SITE(107675)); ({ const Value t160291[] = {X_72839}; invoke(t160290, NM(40), SITE(107676), t160291, uint32_t(1)); }); });
}
// glow 77388
Value w11811(const Call& c) { Globals& G = *now_; (void)c;     Value K_72846 = c[0]; Value q2_72847 = c[1]; Value T5_72848 = c[2]; 
const Value t160292 = K_72846; needObject(t160292); Value c2_72849 = get(t160292, NM(154), SITE(107677)); Value css12_72850 = get(t160292, NM(248), SITE(107678)); Value L3_72851 = get(t160292, NM(186), SITE(107679)); Value time_72852 = get(t160292, NM(148), SITE(107680));
if (less(get(get(K_72846, NM(145), SITE(107681)), NM(128), SITE(107682)), Value(0.3), 1)) {
return undefined;
}
{ double j_72853 = 0.0;
for (; (j_72853 < 26.0); (j_72853 = (j_72853 + 1.0))) {
{
double p_72854 = Jpow(Jmax(0.0, std::sin(({ double t160297 = ({ double t160294 = (num(time_72852) * 1.9); (t160294 + (truthy(Jmod(j_72853, 5.0)) ? 0.0 : 1.6)); }); (t160297 + (0.3 * num(({ const Value t160295 = T5_72848; ({ const Value t160296[] = {Value((60.0 + j_72853))}; invoke(t160295, NM(152), SITE(107683), t160296, uint32_t(1)); }); })))); }))), 3.0);
if ((p_72854 < 0.05)) {
continue;
}
const Value t160305 = listOf(({ const Value t160298 = T5_72848; ({ const Value t160299[] = {({ Value t160304 = ({ Value t160302 = get(q2_72847, NM(77), SITE(107684)); add(t160302, Value(((num(({ const Value t160300 = T5_72848; ({ const Value t160301[] = {Value((3.0 + j_72853))}; invoke(t160300, NM(152), SITE(107685), t160301, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t160304, Value((0.8 * std::sin(({ double t160303 = (num(time_72852) * 0.3); (t160303 + j_72853); }))))); })}; invoke(t160298, NM(53), SITE(107686), t160299, uint32_t(1)); }); })); Value x_72855 = element(t160305, 0.0); Value y_72856 = element(t160305, 1.0); double h4_72857 = ({ double t160310 = ({ double t160308 = (0.6 + (5.5 * num(({ const Value t160306 = T5_72848; ({ const Value t160307[] = {Value((30.0 + j_72853))}; invoke(t160306, NM(152), SITE(107687), t160307, uint32_t(1)); }); })))); (t160308 * num(get(T5_72848, NM(250), SITE(107688)))); }); (t160310 + (std::sin(({ double t160309 = (num(time_72852) * 0.5); (t160309 + (j_72853 * 2.0)); })) * 2.0)); });
(void)({ const Value t160312 = ({ const Value t160311[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_72854) * num(get(L3_72851, NM(218), SITE(107689)))))}; call(css12_72850, undefined, t160311, uint32_t(2)); }); set(c2_72849, NM(25), t160312, SITE(107690)); t160312; });
(void)({ const Value t160313 = c2_72849; invoke(t160313, NM(174), SITE(107691), nullptr, uint32_t(0)); });
(void)({ const Value t160314 = c2_72849; ({ const Value t160315[] = {x_72855, Value((num(y_72856) - h4_72857)), Value(2.8), Value(0.0), Value(G.TAU40_2416)}; invoke(t160314, NM(190), SITE(107692), t160315, uint32_t(5)); }); });
(void)({ const Value t160316 = c2_72849; invoke(t160316, NM(176), SITE(107693), nullptr, uint32_t(0)); });
(void)({ const Value t160318 = ({ const Value t160317[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_72854) * num(get(L3_72851, NM(218), SITE(107694)))))}; call(css12_72850, undefined, t160317, uint32_t(2)); }); set(c2_72849, NM(25), t160318, SITE(107695)); t160318; });
(void)({ const Value t160319 = c2_72849; ({ const Value t160320[] = {Value((num(x_72855) - 0.7)), Value(((num(y_72856) - h4_72857) - 0.7)), Value(1.4), Value(1.4)}; invoke(t160319, NM(44), SITE(107696), t160320, uint32_t(4)); }); });
}
} }
return undefined;
}
// shade 77896
Value w11841(const Call& c) { (void)c;      
return undefined;
}
// fumaroles 78958
Value w11892(const Call& c) { Globals& G = *now_; (void)c;     Value K_73411 = c[0]; Value i_73412 = c[1]; Value T5_73413 = c[2]; 
Value P15_73414 = ({ const Value t161882[] = {K_73411, T5_73413, Value(1.0), Value(2.0)}; call(G.P0_2502, undefined, t161882, uint32_t(4)); }); const Value t161883 = T5_73413; needObject(t161883); Value r_73415 = get(t161883, NM(152), SITE(108693)); const Value t161884 = K_73411; needObject(t161884); Value c2_73416 = get(t161884, NM(154), SITE(108694)); Value L3_73417 = get(t161884, NM(186), SITE(108695)); Value time_73418 = get(t161884, NM(148), SITE(108696));
(void)({ const Value t161885 = P15_73414; ({ const Value t161886[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t161887 = T5_73413; ({ const Value t161888[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t161887, NM(255), SITE(108697), t161888, uint32_t(1)); }); })}; invoke(t161885, NM(260), SITE(108698), t161886, uint32_t(2)); }); });
{ double e_73419 = 0.0;
for (; (e_73419 < 7.0); (e_73419 = (e_73419 + 1.0))) {
(void)({ const Value t161890 = P15_73414; ({ const Value t161891[] = {({ const Value t161892[] = {({ Value t161893 = get(i_73412, NM(131), SITE(108699)); add(t161893, Value(e_73419)); }), Value(({ double t161895 = ((-21.0) + (e_73419 * 7.0)); (t161895 + (2.0 * num(({ const Value t161894[] = {Value(e_73419)}; call(r_73415, undefined, t161894, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t161896[] = {Value((10.0 + e_73419))}; call(r_73415, undefined, t161896, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_2441, undefined, t161892, uint32_t(7)); }), ({ const Value t161897 = T5_73413; ({ const Value t161898[] = {(truthy(double(i32(e_73419) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t161897, NM(255), SITE(108700), t161898, uint32_t(1)); }); }), Value(false)}; invoke(t161890, NM(260), SITE(108701), t161891, uint32_t(3)); }); });
} }
{ double e_73420 = 0.0;
for (; (e_73420 < 14.0); (e_73420 = (e_73420 + 1.0))) {
{
double a2_73421 = ({ double t161901 = ((-30.0) + (e_73420 * 4.6)); (t161901 + (2.0 * num(({ const Value t161900[] = {Value((20.0 + e_73420))}; call(r_73415, undefined, t161900, uint32_t(1)); })))); }); double s2_73422 = (0.7 + (1.5 * num(({ const Value t161902[] = {Value((40.0 + e_73420))}; call(r_73415, undefined, t161902, uint32_t(1)); }))));
(void)({ const Value t161903 = P15_73414; ({ const Value t161904[] = {listed({listed({Value((a2_73421 - (s2_73422 * 1.3))), Value((-0.2))}), listed({Value((a2_73421 - (s2_73422 * 0.9))), Value((s2_73422 * 0.5))}), listed({Value((a2_73421 - (s2_73422 * 0.3))), Value((s2_73422 * (0.7 + (0.5 * num(({ const Value t161905[] = {Value((60.0 + e_73420))}; call(r_73415, undefined, t161905, uint32_t(1)); }))))))}), listed({Value((a2_73421 + (s2_73422 * 0.4))), Value((s2_73422 * 0.8))}), listed({Value((a2_73421 + (s2_73422 * 0.9))), Value((s2_73422 * 0.3))}), listed({Value((a2_73421 + (s2_73422 * 1.4))), Value((-0.2))})}), ({ const Value t161906 = T5_73413; ({ const Value t161907[] = {(truthy(double(i32(e_73420) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t161906, NM(255), SITE(108702), t161907, uint32_t(1)); }); }), Value(false)}; invoke(t161903, NM(260), SITE(108703), t161904, uint32_t(3)); }); });
}
} }
{ double j_73423 = 0.0;
for (; (j_73423 < 4.0); (j_73423 = (j_73423 + 1.0))) {
{ double e_73424 = 0.0;
for (; (e_73424 < 7.0); (e_73424 = (e_73424 + 1.0))) {
{
Value u_73425 = ({ double t161910 = e_73424; f60(time_73418, 0.1, t161910, Value(7.0), Value((j_73423 * 0.13))); });
(void)({ Value t161923 = ({ const Value t161911 = P15_73414; ({ const Value t161912[] = {Value(({ double t161915 = ({ double t161913 = ((-20.0) + (j_73423 * 13.0)); (t161913 + ((9.0 * num(u_73425)) * num(u_73425))); }); (t161915 + (std::sin(({ double t161914 = (num(u_73425) * 6.0); (t161914 + j_73423); })) * 0.8)); }))}; invoke(t161911, NM(108), SITE(108704), t161912, uint32_t(1)); }); }); Value t161924 = ({ const Value t161916 = P15_73414; ({ const Value t161917[] = {Value((3.0 + (14.0 * num(u_73425))))}; invoke(t161916, NM(256), SITE(108705), t161917, uint32_t(1)); }); }); double t161925 = ({ double t161918 = (1.0 + (4.4 * num(u_73425))); (t161918 * num(get(T5_73413, NM(250), SITE(108706)))); }); Value t161926 = ({ const Value t161919 = K_73411; ({ const Value t161920[] = {get(L3_73417, NM(289), SITE(108707)), G.WHITE14_2498, Value((0.3 + (0.4 * num(get(L3_73417, NM(278), SITE(108708))))))}; invoke(t161919, NM(249), SITE(108709), t161920, uint32_t(3)); }); }); double t161927 = ({ double t161922 = (0.55 * (1.0 - num(u_73425))); (t161922 * num(({ const Value t161921[] = {u_73425, Value(0.0), Value(0.08)}; call(G.ease_227, undefined, t161921, uint32_t(3)); }))); }); f68(c2_73416, t161923, t161924, t161925, t161926, Value(t161927), Value(e_73424)); });
}
} }
} }
return undefined;
}
// faded 80991
Value w12056(const Call& c) { (void)c;     Value K_74635 = c[0]; Value a2_74636 = c[1]; Value f3_74637 = c[2]; 
Value g_74638 = get(get(K_74635, NM(154), SITE(110793)), NM(45), SITE(110794));
(void)({ Value t165456 = get(K_74635, NM(154), SITE(110795)); ({ const double t165455 = (num(g_74638) * num(a2_74636)); set(t165456, NM(45), Value(t165455), SITE(110796)); t165455; }); });
(void)call(f3_74637, undefined, nullptr, uint32_t(0));
(void)({ const Value t165457 = g_74638; set(get(K_74635, NM(154), SITE(110797)), NM(45), t165457, SITE(110798)); t165457; });
return undefined;
}
// function 81302
Value w12108(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_74945 = c.fn->held_()[0]; const Value b_74946 = c.fn->held_()[1]; const Value most_74947 = c.fn->held_()[2];  Value d_74948 = c[0]; 
return ({ const Value t166080[] = {a2_74945, b_74946, Value((num(({ const Value t166081[] = {d_74948}; call(G.capeGreen_2594, undefined, t166081, uint32_t(1)); })) * num(most_74947)))}; call(G.rgb6_2575, undefined, t166080, uint32_t(3)); });
}
// flowers 82731
Value w12180(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75083 = c[0]; 
const Value t166417 = S37_75083; needObject(t166417); Value P15_75084 = get(t166417, NM(663), SITE(111360)); Value mat5_75085 = get(t166417, NM(255), SITE(111361)); Value r_75086 = get(t166417, NM(152), SITE(111362));
(void)({ const Value t166418 = S37_75083; ({ const Value t166419[] = {Value(function(w12181, "", 0, {S37_75083, P15_75084, mat5_75085, r_75086}, 2))}; invoke(t166418, NM(1064), SITE(111363), t166419, uint32_t(1)); }); });
(void)({ const Value t166420[] = {S37_75083, Value(0.4)}; call(G.seller2_2608, undefined, t166420, uint32_t(2)); });
(void)({ const Value t166421[] = {S37_75083, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2609, undefined, t166421, uint32_t(2)); });
if (less(({ const Value t166422[] = {Value(2.0)}; call(r_75086, undefined, t166422, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t166423[] = {S37_75083, Value((-0.6)), ({ const Value t166424 = S37_75083; ({ const Value t166425[] = {G.CLOTHS_2391, Value(3.0)}; invoke(t166424, NM(946), SITE(111364), t166425, uint32_t(2)); }); }), made(SHAPE(240), {Value(2.5)})}; call(G.sunshade_6604, undefined, t166423, uint32_t(4)); });
}
return undefined;
}
// boat2 83905
Value w12278(const Call& c) { (void)c;     Value K_75386 = c[0]; Value P15_75387 = c[1]; Value a2_75388 = c[2]; Value w_75389 = c[3]; Value col_75390 = c[4]; Value t167032 = c[5]; if (t167032.undef()) t167032 = Value(object()); Value o_75391 = t167032; 
double h4_75392 = ((num(({ const Value t167033 = get(o_75391, NM(444), SITE(111695)); truthy(t167033) ? t167033 : Value(0.8); })) * num(w_75389)) * 0.13);
(void)({ const Value t167034 = P15_75387; ({ const Value t167035[] = {listed({listed({Value((num(a2_75388) - (num(w_75389) / 2.0))), Value(0.1)}), listed({Value((num(a2_75388) - (num(w_75389) * 0.52))), Value((h4_75392 * 0.95))}), listed({add(a2_75388, Value((num(w_75389) * 0.1))), Value(h4_75392), add(a2_75388, Value((num(w_75389) * 0.52))), Value((h4_75392 * 1.45))}), listed({add(a2_75388, Value((num(w_75389) * 0.44))), Value((h4_75392 * 0.4)), add(a2_75388, Value((num(w_75389) * 0.34))), Value(0.02)}), listed({a2_75388, Value((-0.06)), Value((num(a2_75388) - (num(w_75389) / 2.0))), Value(0.1)})}), col_75390}; invoke(t167034, NM(501), SITE(111696), t167035, uint32_t(2)); }); });
(void)({ const Value t167036 = P15_75387; ({ const Value t167037[] = {listed({listed({listed({Value((num(a2_75388) - (num(w_75389) * 0.51))), Value((h4_75392 * 0.62))}), listed({add(a2_75388, Value((num(w_75389) * 0.1))), Value((h4_75392 * 0.66))}), listed({add(a2_75388, Value((num(w_75389) * 0.47))), Value((h4_75392 * 1.02))})})}), ({ const Value t167038 = K_75386; ({ const Value t167039[] = {({ const Value t167040 = K_75386; ({ const Value t167041[] = {({ const Value t167042 = get(K_75386, NM(186), SITE(111697)); ({ const Value t167043[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t167042, NM(282), SITE(111698), t167043, uint32_t(1)); }); }), get(get(K_75386, NM(186), SITE(111699)), NM(78), SITE(111700)), Value(0.15)}; invoke(t167040, NM(249), SITE(111701), t167041, uint32_t(3)); }); }), Value(0.8)}; invoke(t167038, NM(248), SITE(111702), t167039, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P15_75387, NM(250), SITE(111703))))))}; invoke(t167036, NM(261), SITE(111704), t167037, uint32_t(3)); }); });
if (less(get(P15_75387, NM(250), SITE(111705)), Value(3.0), 1)) {
(void)({ const Value t167044 = P15_75387; ({ const Value t167045[] = {listed({listed({Value((num(a2_75388) - (num(w_75389) * 0.52))), Value((h4_75392 * 0.4))}), listed({Value((num(a2_75388) - (num(w_75389) * 0.57))), Value((h4_75392 * 0.4))}), listed({Value((num(a2_75388) - (num(w_75389) * 0.57))), Value((h4_75392 * 1.4))}), listed({Value((num(a2_75388) - (num(w_75389) * 0.52))), Value((h4_75392 * 1.35))})}), ({ const Value t167046 = K_75386; ({ const Value t167047[] = {({ const Value t167048 = K_75386; ({ const Value t167049[] = {({ const Value t167050 = get(K_75386, NM(186), SITE(111706)); ({ const Value t167051[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t167050, NM(282), SITE(111707), t167051, uint32_t(1)); }); }), get(get(K_75386, NM(186), SITE(111708)), NM(78), SITE(111709)), Value(0.15)}; invoke(t167048, NM(249), SITE(111710), t167049, uint32_t(3)); }); })}; invoke(t167046, NM(248), SITE(111711), t167047, uint32_t(1)); }); }), Value(false)}; invoke(t167044, NM(260), SITE(111712), t167045, uint32_t(3)); }); });
}
return undefined;
}
// heron 85676
Value w12424(const Call& c) { (void)c;     Value K_76434 = c[0]; Value q2_76435 = c[1]; Value T5_76436 = c[2]; 
(void)({ const Value t170107 = K_76434; ({ const Value t170108[] = {TX(8416), get(q2_76435, NM(77), SITE(113541)), get(q2_76435, NM(133), SITE(113542)), made(SHAPE(1670), {Value((less(({ const Value t170109 = T5_76436; ({ const Value t170110[] = {Value(1.0)}; invoke(t170109, NM(152), SITE(113543), t170110, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t170111 = T5_76436; ({ const Value t170112[] = {Value(2.0)}; invoke(t170111, NM(152), SITE(113544), t170112, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8417) : TX(8418))})}; invoke(t170107, NM(973), SITE(113545), t170108, uint32_t(4)); }); });
return undefined;
}
// function 86385
Value w12489(const Call& c) { Globals& G = *now_; (void)c;     Value i_76786 = c[0]; 
return listed({get(i_76786, NM(77), SITE(114210)), ({ Value t171092 = G.SHORES_2750; element(t171092, get(i_76786, NM(110), SITE(114211))); })});
}
// s2 87028
Value f12509(double x_76919, double y_76920, double lean5_76915) { 
return listed({Value((x_76919 + (y_76920 * lean5_76915))), Value(y_76920)});
}
// function 87671
Value w12574(const Call& c) { (void)c;     Value x_77371 = c[0]; 
return listed({x_77371, Value((f12566(x_77371) + 6.0))});
}
// column 90467
Value w12831(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78511 = c[0]; Value w_78512 = c[1]; Value h4_78513 = c[2]; Value sd_78514 = c[3]; 
Value l_78516 = Value(array()); double n3_78517 = 26.0;
{ double i_78520 = 0.0;
for (; (i_78520 <= n3_78517); (i_78520 = (i_78520 + 1.0))) {
(void)({ const Value t175632 = l_78516; ({ const Value t175633[] = {listed({Value((-f12832((i_78520 / n3_78517), w_78512))), Value(((num(h4_78513) * i_78520) / n3_78517))})}; invoke(t175632, NM(2), SITE(116737), t175633, uint32_t(1)); }); });
} }
{ double i_78521 = n3_78517;
for (; (i_78521 >= 0.0); (i_78521 = (i_78521 - 1.0))) {
(void)({ const Value t175635 = l_78516; ({ const Value t175636[] = {listed({Value(f12832((i_78521 / n3_78517), w_78512)), Value(((num(h4_78513) * i_78521) / n3_78517))})}; invoke(t175635, NM(2), SITE(116738), t175636, uint32_t(1)); }); });
} }
(void)({ const Value t175637 = B13_78511; ({ const Value t175638[] = {l_78516, ({ Value t175639 = G.STONE3_2882; element(t175639, Jmod(num(sd_78514), 5.0)); })}; invoke(t175637, NM(260), SITE(116739), t175638, uint32_t(2)); }); });
Value c2_78518 = get(B13_78511, NM(154), SITE(116740));
(void)({ const Value t175640 = c2_78518; invoke(t175640, NM(31), SITE(116741), nullptr, uint32_t(0)); });
(void)({ const Value t175641 = B13_78511; ({ const Value t175642[] = {l_78516}; invoke(t175641, NM(259), SITE(116742), t175642, uint32_t(1)); }); });
(void)({ const Value t175643 = c2_78518; invoke(t175643, NM(179), SITE(116743), nullptr, uint32_t(0)); });
(void)({ const Value t175644 = c2_78518; invoke(t175644, NM(305), SITE(116744), nullptr, uint32_t(0)); });
(void)({ const Value t175645 = B13_78511; ({ const Value t175646[] = {Value((-num(w_78512))), w_78512, Value(6.0), Value((num(h4_78513) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_78514, Value(0.62)}; invoke(t175645, NM(1630), SITE(116745), t175646, uint32_t(10)); }); });
{ double y_78522 = 30.0;
for (; less(Value(y_78522), h4_78513, 0); (void)(y_78522 = (y_78522 + 34.0))) {
{
(void)({ const Value t175648 = B13_78511; ({ const Value t175649[] = {Value((-num(w_78512))), Value(y_78522), Value((2.0 * num(w_78512))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t175648, NM(107), SITE(116746), t175649, uint32_t(6)); }); });
(void)({ const Value t175650 = B13_78511; ({ const Value t175651[] = {Value((-num(w_78512))), Value((y_78522 + 0.3)), Value((2.0 * num(w_78512))), Value(3.0), add(sd_78514, Value(y_78522))}; invoke(t175650, NM(71), SITE(116747), t175651, uint32_t(5)); }); });
if (truthy(get(B13_78511, NM(140), SITE(116748)))) {
(void)({ const Value t175652 = B13_78511; ({ const Value t175653[] = {Value(0.0), Value((y_78522 + 3.0)), Value((num(w_78512) * 0.8)), G.WARM20_2875, Value(0.3)}; invoke(t175652, NM(329), SITE(116749), t175653, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t175654 = B13_78511; ({ const Value t175655[] = {Value(((-num(w_78512)) * 0.7)), Value(0.0), Value((num(w_78512) * 1.4)), h4_78513, Value(0.5)}; invoke(t175654, NM(15), SITE(116750), t175655, uint32_t(5)); }); });
(void)({ const Value t175656 = c2_78518; invoke(t175656, NM(38), SITE(116751), nullptr, uint32_t(0)); });
(void)({ const Value t175657 = B13_78511; ({ const Value t175658[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_78513, ({ const Value t175659 = B13_78511; ({ const Value t175660[] = {G.COOL2_2876, Value(0.5), Value(0.16)}; invoke(t175659, NM(126), SITE(116752), t175660, uint32_t(3)); }); }), Value(0.0)}; invoke(t175657, NM(107), SITE(116753), t175658, uint32_t(6)); }); });
return undefined;
}
// function 95270
Value w13139(const Call& c) { (void)c;   const Value s2_79923 = c.fn->held_()[0];  Value h4_79927 = c[0]; 
return Value((({ double t179116 = (num(s2_79923) - 170.0); less(Value(t179116), get(h4_79927, NM(120), SITE(118690)), 1); }) && ({ Value t179117 = add(s2_79923, Value(170.0)); less(t179117, get(h4_79927, NM(121), SITE(118691)), 0); })));
}
// mare 96276
Value w13215(const Call& c) { Globals& G = *now_; (void)c;     Value X_80353 = c[0]; Value z_80354 = c[1]; Value base10_80355 = c[2]; Value k_80356 = c[3]; Value sd_80357 = c[4]; 
Value n3_80358 = ({ const Value t180198[] = {sd_80357, k_80356, X_80353, Value(((num(z_80354) * 0.42) + 230.0)), Value(((num(z_80354) * 0.15) + 70.0)), Value(((num(z_80354) * 0.05) + 22.0))}; call(G.N33_3121, undefined, t180198, uint32_t(6)); }); double low9_80359 = (9.5 * num(({ const Value t180199[] = {z_80354, Value(64.0), Value(190.0)}; call(G.ease_227, undefined, t180199, uint32_t(3)); })));
return Value(({ double t180207 = ({ double t180201 = ({ double t180200 = ((num(base10_80355) - 0.4) - low9_80359); (t180200 + (Jmin(3.5, (num(z_80354) * 0.012)) * num(n3_80358))); }); (t180201 + (less(z_80354, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_80358, Value(0.1)))) * num(z_80354)) * 0.012) : 0.0)); }); (t180207 + (less(z_80354, Value(5000.0), 1) ? ({ double t180206 = (620.0 * num(({ const Value t180202[] = {({ const Value t180203[] = {({ Value t180205 = ({ const Value t180204[] = {sd_80357, add(k_80356, Value(300.0)), Value((num(X_80353) / (num(z_80354) * 0.3)))}; call(G.noise_229, undefined, t180204, uint32_t(3)); }); add(t180205, Value((0.4 * num(n3_80358)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_227, undefined, t180203, uint32_t(3)); })}; call(G.S12_3122, undefined, t180202, uint32_t(1)); }))); (t180206 * (less(z_80354, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// function 96659
Value w13263(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_80506 = c.fn->held_()[0]; const Value a2_80507 = c.fn->held_()[1]; const Value b_80508 = c.fn->held_()[2]; const Value w_80509 = c.fn->held_()[3]; const Value h4_80510 = c.fn->held_()[4]; const Value K_80505 = c.fn->held_()[5]; const Value q2_80512 = c.fn->held_()[6]; const Value on13_80515 = c.fn->held_()[7]; const Value o_80513 = c.fn->held_()[8];   
return ({ const Value t180467 = P15_80506; ({ const Value t180468[] = {a2_80507, b_80508, w_80509, h4_80510, ({ const Value t180469[] = {K_80505, q2_80512, on13_80515}; call(G.lit6_3159, undefined, t180469, uint32_t(3)); }), ({ const Value t180470 = get(o_80513, NM(48), SITE(119503)); !t180470.none() ? t180470 : Value(less(get(P15_80506, NM(250), SITE(119504)), Value(6.0), 1)); })}; invoke(t180467, NM(107), SITE(119505), t180468, uint32_t(6)); }); });
}
// X 96792
double f13283(double u_80674, double b_80668, Value s2_80667) { 
return ((b_80668 * std::sin((u_80674 * 2.6))) + (0.08 * std::sin(num(add(Value((u_80674 * 7.0)), s2_80667)))));
}
// cover2 97514
Value w13333(const Call& c) { Globals& G = *now_; (void)c;     Value K_80955 = c[0]; Value kind3_80956 = c[1]; Value x_80957 = c[2]; Value y_80958 = c[3]; Value w_80959 = c[4]; Value h4_80960 = c[5]; Value cw_80961 = c[6]; Value ch2_80962 = c[7]; Value al_80963 = c[8]; Value t181228 = c[9]; if (t181228.undef()) t181228 = Value(0.0); Value seed2_80964 = t181228; 
if (((less(al_80963, Value((0.02 + (0.1 * num(({ const Value t181229[] = {K_80955}; call(G.eve3_3157, undefined, t181229, uint32_t(1)); }))))), 0) || less(w_80959, Value(1.0), 0)) || less(h4_80960, Value(1.0), 0))) {
return undefined;
}
const Value t181230 = K_80955; needObject(t181230); Value c2_80965 = get(t181230, NM(154), SITE(119843)); double want_80966 = (num(cw_80961) * 2.4); double px3_80967 = ((want_80966 > 22.0) ? 28.0 : ((want_80966 > 10.0) ? 14.0 : ((want_80966 > 5.0) ? 7.0 : 4.0))); Value t_80968 = ({ const Value t181231[] = {K_80955, kind3_80956, Value(px3_80967)}; call(G.tex_3222, undefined, t181231, uint32_t(3)); });
if (!truthy(t_80968)) {
return undefined;
}
double sx_80969 = (num(cw_80961) / px3_80967); double sy_80970 = (num(ch2_80962) / px3_80967); double ox_80971 = (num(({ const Value t181232[] = {Value((num(seed2_80964) * 5.0)), Value(16.0)}; call(G.mod2_3211, undefined, t181232, uint32_t(2)); })) * px3_80967); double oy_80972 = (num(({ const Value t181233[] = {Value((num(seed2_80964) * 11.0)), Value(32.0)}; call(G.mod2_3211, undefined, t181233, uint32_t(2)); })) * px3_80967);
(void)({ const Value t181234 = c2_80965; invoke(t181234, NM(31), SITE(119844), nullptr, uint32_t(0)); });
(void)({ const Value t181235 = c2_80965; const Value t181237 = get(t181235, NM(45), SITE(119845)); const double t181238 = (num(t181237) * num(al_80963)); set(t181235, NM(45), Value(t181238), SITE(119846)); t181238; });
(void)({ const Value t181239 = c2_80965; ({ const Value t181240[] = {x_80957, y_80958}; invoke(t181239, NM(195), SITE(119847), t181240, uint32_t(2)); }); });
(void)({ const Value t181241 = c2_80965; ({ const Value t181242[] = {Value(sx_80969), Value(sy_80970)}; invoke(t181241, NM(170), SITE(119848), t181242, uint32_t(2)); }); });
(void)({ const Value t181243 = c2_80965; ({ const Value t181244[] = {Value((-ox_80971)), Value((-oy_80972))}; invoke(t181243, NM(195), SITE(119849), t181244, uint32_t(2)); }); });
(void)({ const Value t181245 = t_80968; set(c2_80965, NM(25), t181245, SITE(119850)); t181245; });
(void)({ const Value t181246 = c2_80965; ({ const Value t181247[] = {Value(ox_80971), Value(oy_80972), Value((num(w_80959) / sx_80969)), Value((num(h4_80960) / sy_80970))}; invoke(t181246, NM(44), SITE(119851), t181247, uint32_t(4)); }); });
(void)({ const Value t181248 = c2_80965; invoke(t181248, NM(38), SITE(119852), nullptr, uint32_t(0)); });
return undefined;
}
// konbini 99005
Value w13392(const Call& c) { Globals& G = *now_; (void)c;     Value K_81251 = c[0]; Value i_81252 = c[1]; Value T5_81253 = c[2]; 
const Value t181626 = T5_81253; needObject(t181626); Value r_81254 = get(t181626, NM(152), SITE(120017)); Value P15_81255 = ({ const Value t181627[] = {K_81251, T5_81253}; call(G.at7_3264, undefined, t181627, uint32_t(2)); }); Value f3_81256 = ({ const Value t181628[] = {K_81251}; call(G.near6_2424, undefined, t181628, uint32_t(1)); }); double w_81257 = (14.0 + (3.0 * num(({ const Value t181629[] = {Value(1.0)}; call(r_81254, undefined, t181629, uint32_t(1)); })))); Value s2_81258 = get(i_81252, NM(131), SITE(120018));
(void)({ const Value t181630 = P15_81255; ({ const Value t181631[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t181632[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_81256, undefined, t181632, uint32_t(1)); }), Value(false)}; invoke(t181630, NM(260), SITE(120019), t181631, uint32_t(3)); }); });
(void)({ Value t181633 = get(i_81252, NM(77), SITE(120020)); f3672(K_81251, P15_81255, ((-w_81257) / 2.0), w_81257, s2_81258, t181633, get(i_81252, NM(133), SITE(120021))); });
const Value t181636 = listOf(({ Value t181635 = G.KONBINI_3271; element(t181635, ({ const Value t181634[] = {s2_81258, Value(4.0)}; call(G.mod2_3211, undefined, t181634, uint32_t(2)); })); })); Value st4_81259 = element(t181636, 1.0);
(void)({ const Value t181637 = P15_81255; ({ const Value t181638[] = {listed({listed({listed({Value(((w_81257 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_81257 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t181639[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_81256, undefined, t181639, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_81255, NM(250), SITE(120022))))))}; invoke(t181637, NM(261), SITE(120023), t181638, uint32_t(3)); }); });
(void)({ const Value t181640 = st4_81259; ({ const Value t181641[] = {Value(function(w13393, "", 2, {P15_81255, Value(w_81257), K_81251}, 2))}; invoke(t181640, NM(21), SITE(120024), t181641, uint32_t(1)); }); });
(void)({ const Value t181642 = P15_81255; ({ const Value t181643[] = {Value(((w_81257 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t181642, NM(107), SITE(120025), t181643, uint32_t(5)); }); });
(void)({ const Value t181644 = P15_81255; ({ const Value t181645[] = {element(({ Value t181647 = G.KONBINI_3271; element(t181647, ({ const Value t181646[] = {s2_81258, Value(4.0)}; call(G.mod2_3211, undefined, t181646, uint32_t(2)); })); }), 0.0), Value(((w_81257 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t181648 = K_81251; ({ const Value t181649[] = {element(st4_81259, 0.0), Value(0.98)}; invoke(t181648, NM(248), SITE(120026), t181649, uint32_t(2)); }); })}; invoke(t181644, NM(37), SITE(120027), t181645, uint32_t(5)); }); });
(void)({ const Value t181650[] = {K_81251, P15_81255, Value(((w_81257 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(8679), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(555), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate4_3163, undefined, t181650, uint32_t(9)); });
(void)({ const Value t181651[] = {K_81251, P15_81255, Value(((w_81257 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_81259, 0.0), Value(0.5)}; call(G.halo4_3162, undefined, t181651, uint32_t(8)); });
for (Walk t181652(listed({listed({Value((((-w_81257) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_81257 / 2.0) + 1.0)), Value(2.0)})})); t181652.next();) { const Value t181653 = listOf(t181652.now()); Value a2_81262 = element(t181653, 0.0); Value k_81263 = element(t181653, 1.0);
if (less(({ const Value t181654[] = {add(Value(10.0), k_81263)}; call(r_81254, undefined, t181654, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t181655[] = {K_81251, add(get(i_81252, NM(77), SITE(120028)), a2_81262), Value((num(get(i_81252, NM(133), SITE(120029))) - 3.2)), ({ Value t181657 = listed({TX(2294), TX(2295), TX(2298), TX(2388), TX(2297), TX(2351)}); element(t181657, double(i32((num(({ const Value t181656[] = {add(Value(14.0), k_81263)}; call(r_81254, undefined, t181656, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t181658[] = {add(Value(18.0), k_81263)}; call(r_81254, undefined, t181658, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_81258, k_81263)}; call(G.park3_3267, undefined, t181655, uint32_t(6)); });
}
}
return undefined;
}
// steamfield 100354
Value w13463(const Call& c) { Globals& G = *now_; (void)c;     Value K_81818 = c[0]; Value i_81819 = c[1]; Value T5_81820 = c[2]; 
Value P15_81821 = ({ const Value t183390[] = {K_81818, T5_81820}; call(G.at7_3264, undefined, t183390, uint32_t(2)); }); Value f3_81822 = ({ const Value t183391[] = {K_81818}; call(G.near6_2424, undefined, t183391, uint32_t(1)); }); Value s2_81823 = get(i_81819, NM(131), SITE(120937));
(void)({ const Value t183392 = P15_81821; ({ const Value t183393[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t183394[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_81822, undefined, t183394, uint32_t(1)); })}; invoke(t183392, NM(260), SITE(120938), t183393, uint32_t(2)); }); });
{ double e_81824 = 0.0;
for (; (e_81824 < 8.0); (e_81824 = (e_81824 + 1.0))) {
{
double a2_81825 = ((-18.0) + (e_81824 * 5.0));
(void)({ const Value t183396 = P15_81821; ({ const Value t183397[] = {Value(a2_81825), Value(0.5), Value(4.2), Value(0.5), ({ const Value t183398[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_81822, undefined, t183398, uint32_t(1)); })}; invoke(t183396, NM(107), SITE(120939), t183397, uint32_t(5)); }); });
(void)({ const Value t183399 = P15_81821; ({ const Value t183400[] = {Value((a2_81825 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t183401 = K_81818; ({ const Value t183402[] = {({ const Value t183403 = K_81818; ({ const Value t183404[] = {get(get(K_81818, NM(186), SITE(120940)), NM(289), SITE(120941)), ({ const Value t183405 = get(K_81818, NM(186), SITE(120942)); ({ const Value t183406[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t183405, NM(282), SITE(120943), t183406, uint32_t(1)); }); }), Value(0.5)}; invoke(t183403, NM(249), SITE(120944), t183404, uint32_t(3)); }); })}; invoke(t183401, NM(248), SITE(120945), t183402, uint32_t(1)); }); }), Value(false)}; invoke(t183399, NM(107), SITE(120946), t183400, uint32_t(6)); }); });
}
} }
{ double e_81826 = 0.0;
for (; (e_81826 < 6.0); (e_81826 = (e_81826 + 1.0))) {
(void)({ const Value t183408[] = {K_81818, P15_81821, Value(((-17.0) + (e_81826 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_81823, Value((e_81826 * 3.0)))}; call(G.steam_3206, undefined, t183408, uint32_t(8)); });
} }
(void)({ const Value t183409 = P15_81821; ({ const Value t183410[] = {({ Arr* t183411 = array(3); t183411->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t183411->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t183411, ({ const Value t183412 = global(NM(169), SITE(120947)); ({ const Value t183413[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w13464, "", 2, {}, 2))}; invoke(t183412, NM(125), SITE(120948), t183413, uint32_t(2)); }); })); Value{t183411}; }), ({ const Value t183414[] = {element(G.WOOD4_3253, 0.0)}; call(f3_81822, undefined, t183414, uint32_t(1)); }), Value(1.3)}; invoke(t183409, NM(261), SITE(120949), t183410, uint32_t(3)); }); });
for (Walk t183415(listed({Value((-23.0)), Value(23.0)})); t183415.next();) { Value a2_81829 = t183415.now();
(void)({ const Value t183416[] = {K_81818, P15_81821, a2_81829, Value(2.2)}; call(G.lantern_3258, undefined, t183416, uint32_t(4)); });
}
(void)({ const Value t183417[] = {K_81818, P15_81821, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(8722), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(555), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate4_3163, undefined, t183417, uint32_t(9)); });
(void)({ const Value t183418 = P15_81821; ({ const Value t183419[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t183420[] = {element(G.WOOD4_3253, 1.0)}; call(f3_81822, undefined, t183420, uint32_t(1)); }), Value(1.6)}; invoke(t183418, NM(261), SITE(120950), t183419, uint32_t(3)); }); });
if (less(({ const Value t183421[] = {K_81818}; call(G.eve3_3157, undefined, t183421, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t183422[] = {K_81818, P15_81821, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_3162, undefined, t183422, uint32_t(8)); });
}
(void)({ const Value t183423[] = {K_81818, get(i_81819, NM(77), SITE(120951)), Value((num(get(i_81819, NM(133), SITE(120952))) - 1.0)), Value(5.0), s2_81823, Value(34.0), made(SHAPE(185), {TX(8723), TX(8723)})}; call(G.crowd_3266, undefined, t183423, uint32_t(7)); });
return undefined;
}
// function 101186
Value w13545(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82349 = c.fn->held_()[0]; const Value q2_82350 = c.fn->held_()[1]; const Value T5_82351 = c.fn->held_()[2];  Value X_82352 = c[0]; Value j_82353 = c[1]; Value dir_82354 = c[2]; Value u_82355 = c[3]; 
(void)({ Value t184825 = get(q2_82350, NM(133), SITE(121724)); Value t184826 = add(get(q2_82350, NM(135), SITE(121725)), j_82353); f3739(K_82349, X_82352, t184825, t184826, made(SHAPE(1962), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_82354, add(({ const Value t184824[] = {u_82355}; call(G.step3_3308, undefined, t184824, uint32_t(1)); }), j_82353), made(SHAPE(118), {TX(990)})})); });
Value P15_82356 = ({ const Value t184827[] = {K_82349, ({ const Value t184828 = K_82349; ({ const Value t184829[] = {X_82352, get(q2_82350, NM(133), SITE(121726))}; invoke(t184828, NM(311), SITE(121727), t184829, uint32_t(2)); }); }), ({ const Value t184830 = K_82349; ({ const Value t184831[] = {({ const Value t184832 = get(K_82349, NM(144), SITE(121728)); ({ const Value t184833[] = {X_82352}; invoke(t184832, NM(40), SITE(121729), t184833, uint32_t(1)); }); }), get(q2_82350, NM(133), SITE(121730))}; invoke(t184830, NM(312), SITE(121731), t184831, uint32_t(2)); }); }), get(T5_82351, NM(250), SITE(121732)), get(T5_82351, NM(254), SITE(121733)), dir_82354}; call(G.pen6_3148, undefined, t184827, uint32_t(6)); });
(void)({ const Value t184834 = P15_82356; ({ const Value t184835[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t184837 = ({ const Value t184836[] = {K_82349}; call(G.near6_2424, undefined, t184836, uint32_t(1)); }); ({ const Value t184838[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t184837, undefined, t184838, uint32_t(1)); }); })}; invoke(t184834, NM(260), SITE(121734), t184835, uint32_t(2)); }); });
(void)({ const Value t184839 = P15_82356; ({ const Value t184840[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t184842 = ({ const Value t184841[] = {K_82349}; call(G.near6_2424, undefined, t184841, uint32_t(1)); }); ({ const Value t184843[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t184842, undefined, t184843, uint32_t(1)); }); }), Value(false)}; invoke(t184839, NM(107), SITE(121735), t184840, uint32_t(6)); }); });
return undefined;
}
// ama 101544
Value w13585(const Call& c) { Globals& G = *now_; (void)c;     Value K_82615 = c[0]; Value q2_82616 = c[1]; Value T5_82617 = c[2]; 
Value P15_82618 = ({ const Value t185649[] = {K_82615, T5_82617}; call(G.at8_3303, undefined, t185649, uint32_t(2)); }); Value f3_82619 = ({ const Value t185650[] = {K_82615}; call(G.near6_2424, undefined, t185650, uint32_t(1)); });
(void)({ const Value t185651 = T5_82617; ({ const Value t185652[] = {get(T5_82617, NM(7), SITE(122238)), get(T5_82617, NM(8), SITE(122239)), Value(2.0)}; invoke(t185651, NM(330), SITE(122240), t185652, uint32_t(3)); }); });
(void)({ const Value t185653[] = {K_82615, P15_82618, Value(0.0), get(q2_82616, NM(135), SITE(122241))}; call(G.fire3_3289, undefined, t185653, uint32_t(4)); });
for (Walk t185654(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t185654.next();) { const Value t185655 = listOf(t185654.now()); Value a2_82620 = element(t185655, 0.0); Value d_82621 = element(t185655, 1.0);
(void)({ const Value t185656 = K_82615; ({ const Value t185657[] = {add(get(q2_82616, NM(77), SITE(122242)), a2_82620), get(q2_82616, NM(133), SITE(122243)), ({ Obj* t185658 = object(7); copyInto(t185658, ({ const Value t185659 = K_82615; ({ const Value t185660[] = {Value(double(i32(num(({ Value t185661 = get(q2_82616, NM(135), SITE(122244)); add(t185661, Value((num(a2_82620) * 10.0))); }))) | i32(0.0)))}; invoke(t185659, NM(368), SITE(122245), t185660, uint32_t(1)); }); })); t185658->put(NM(86), TX(7957)); t185658->put(NM(92), TX(7957)); t185658->put(NM(156), TX(7957)); t185658->put(NM(138), TX(921)); t185658->put(NM(567), TX(985)); t185658->put(NM(139), d_82621); Value{t185658}; })}; invoke(t185656, NM(151), SITE(122246), t185657, uint32_t(3)); }); });
}
(void)({ const Value t185662 = P15_82618; ({ const Value t185663[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t185664[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_82619, undefined, t185664, uint32_t(1)); })}; invoke(t185662, NM(107), SITE(122247), t185663, uint32_t(5)); }); });
(void)({ const Value t185665 = P15_82618; ({ const Value t185666[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t185667[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_82619, undefined, t185667, uint32_t(1)); })}; invoke(t185665, NM(246), SITE(122248), t185666, uint32_t(4)); }); });
(void)({ const Value t185668[] = {K_82615, P15_82618, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_82616, NM(135), SITE(122249)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3206, undefined, t185668, uint32_t(9)); });
return undefined;
}
// boars 101659
Value w13598(const Call& c) { Globals& G = *now_; (void)c;     Value K_82703 = c[0]; Value q2_82704 = c[1]; Value T5_82705 = c[2]; 
(void)({ const Value t185899[] = {K_82703, get(q2_82704, NM(77), SITE(122348)), get(q2_82704, NM(133), SITE(122349)), get(q2_82704, NM(135), SITE(122350)), Value(30.0), Value(0.9), Value(object()), Value(function(w13599, "", 3, {K_82703, q2_82704}, 2))}; call(G.goes_3268, undefined, t185899, uint32_t(8)); });
return undefined;
}
// function 102241
Value w13654(const Call& c) { (void)c;   const Value a2_82952 = c.fn->held_()[0]; const Value b_82953 = c.fn->held_()[1]; const Value f3_82954 = c.fn->held_()[2];  Value e_82955 = c[0]; 
Value d_82956 = ({ const Value t186499 = ({ const Value t186498 = get(e_82955, NM(278), SITE(122680)); !t186498.none() ? t186498 : get(e_82955, NM(348), SITE(122681)); }); !t186499.none() ? t186499 : Value(0.0); });
return ({ const bool t186501 = (less(a2_82952, b_82953, 2) ? (less(d_82956, a2_82952, 3) && less(d_82956, b_82953, 2)) : (less(d_82956, a2_82952, 3) || less(d_82956, b_82953, 2))); !t186501 ? Value(t186501) : ({ const Value t186500[] = {e_82955}; call(f3_82954, undefined, t186500, uint32_t(1)); }); });
}
// knot 103073
Value w13703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83139 = c[0]; 
Value q2_83140 = ({ const Value t186789 = get(self, NM(3135), SITE(122816)); ({ const Value t186790[] = {i_83139}; invoke(t186789, NM(191), SITE(122817), t186790, uint32_t(1)); }); });
if (!truthy(q2_83140)) {
{
Value p_83141 = ({ const Value t186791 = self; ({ const Value t186792[] = {Value((num(i_83139) * G.KNOT_3383)), G.P11_3386}; invoke(t186791, NM(53), SITE(122818), t186792, uint32_t(2)); }); });
if (less(get(get(self, NM(3135), SITE(122819)), NM(192), SITE(122820)), Value(2000.0), 1)) {
(void)({ const Value t186793 = get(self, NM(3135), SITE(122821)); invoke(t186793, NM(193), SITE(122822), nullptr, uint32_t(0)); });
}
(void)({ const Value t186794 = get(self, NM(3135), SITE(122823)); ({ const Value t186795[] = {i_83139, (q2_83140 = listed({get(p_83141, NM(7), SITE(122824)), get(p_83141, NM(133), SITE(122825))}))}; invoke(t186794, NM(194), SITE(122826), t186795, uint32_t(2)); }); });
}
}
return q2_83140;
}
// again 103307
Value w13736(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_83225 = c.fn->held_()[0]; const Value t_83230 = c.fn->held_()[1]; const Value out10_83220 = c.fn->held_()[2];  Value time_83304 = c[0]; 
(void)({ const Value t187028[] = {time_83304}; call(go4_83225, undefined, t187028, uint32_t(1)); });
(void)({ const Value t187029 = get(self, NM(327), SITE(123030)); ({ const Value t187030[] = {t_83230, get(out10_83220, NM(1523), SITE(123031))}; invoke(t187029, NM(176), SITE(123032), t187030, uint32_t(2)); }); });
return undefined;
}
// wall5 104824
Value f13823(Value o0_83717, Value o1_83718, double h0_83719, double h1_83720, Value col_83721, double d_83722, Value L3_83694, Value a2_83696, double s2_83710) { if (missing(d_83722)) d_83722 = 0.0; 
return ({ const Value t187681 = L3_83694; ({ const Value t187682[] = {({ const Value t187683[] = {Value((s2_83710 - d_83722)), o0_83717, Value(h0_83719)}; call(a2_83696, undefined, t187683, uint32_t(3)); }), ({ const Value t187684[] = {Value((s2_83710 - d_83722)), o1_83718, Value(h0_83719)}; call(a2_83696, undefined, t187684, uint32_t(3)); }), ({ const Value t187685[] = {Value((s2_83710 - d_83722)), o1_83718, Value(h1_83720)}; call(a2_83696, undefined, t187685, uint32_t(3)); }), ({ const Value t187686[] = {Value((s2_83710 - d_83722)), o0_83717, Value(h1_83720)}; call(a2_83696, undefined, t187686, uint32_t(3)); }), col_83721, Value(3.0)}; invoke(t187681, NM(1650), SITE(123451), t187682, uint32_t(6)); }); });
}
// build 107679
Value w14048(const Call& c) { Globals& G = *now_; (void)c;     Value K_85189 = c[0]; Value X_85190 = c[1]; Value near13_85191 = c[2]; Value s2_85192 = c[3]; 
(void)({ const Value t190277 = K_85189; ({ const Value t190278[] = {add(X_85190, Value(12.0)), Value(0.5)}; invoke(t190277, NM(53), SITE(124782), t190278, uint32_t(2)); }); });
(void)({ const Value t190279 = G.FENCE_3580; ({ const Value t190280[] = {K_85189, Value((num(X_85190) - 4.0)), add(X_85190, Value(30.0))}; invoke(t190279, NM(3164), SITE(124783), t190280, uint32_t(3)); }); });
(void)({ const double t190281 = (0.35 + (0.65 * num(near13_85191))); set(K_85189, NM(542), Value(t190281), SITE(124784)); t190281; });
(void)({ const Value t190282 = K_85189; ({ const Value t190283[] = {Value((num(X_85190) - 4.0)), add(X_85190, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t190282, NM(1735), SITE(124785), t190283, uint32_t(5)); }); });
(void)({ const Value t190284 = K_85189; ({ const Value t190285[] = {Value((num(X_85190) - 4.0)), add(X_85190, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t190284, NM(1735), SITE(124786), t190285, uint32_t(5)); }); });
(void)({ const double t190286 = 1.0; set(K_85189, NM(542), Value(t190286), SITE(124787)); t190286; });
Value gl_85193 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_85194 = (num(X_85190) - 3.4);
while (({ double t190287 = x_85194; less(Value(t190287), add(X_85190, Value(27.0)), 0); })) {
{
double w_85197 = (2.6 + (1.4 * num(({ const Value t190288 = K_85189; invoke(t190288, NM(152), SITE(124788), nullptr, uint32_t(0)); }))));
(void)({ const Value t190289 = K_85189; ({ const Value t190290[] = {Value(x_85194), Value(3.2), Value(w_85197), ({ const Value t190291 = K_85189; ({ const Value t190292[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t190291, NM(946), SITE(124789), t190292, uint32_t(1)); }); }), made(SHAPE(1990), {gl_85193, ({ const Value t190293 = K_85189; ({ const Value t190294[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_3569, NM(651), SITE(124790)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t190293, NM(946), SITE(124791), t190294, uint32_t(1)); }); })})}; invoke(t190289, NM(1737), SITE(124792), t190290, uint32_t(5)); }); });
if (less(({ const Value t190295 = K_85189; invoke(t190295, NM(152), SITE(124793), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_85198 = 0.0;
for (; (i_85198 < 3.0); (i_85198 = (i_85198 + 1.0))) {
(void)({ const Value t190297 = K_85189; ({ const Value t190298[] = {Value(({ double t190299 = (x_85194 + 0.5); (t190299 + (i_85198 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t190297, NM(246), SITE(124794), t190298, uint32_t(6)); }); });
} }
}
(void)(x_85194 = (x_85194 + (w_85197 + 0.5)));
if (less(({ const Value t190300 = K_85189; invoke(t190300, NM(152), SITE(124795), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t190301 = K_85189; ({ const Value t190302[] = {Value(x_85194), Value(4.0)}; invoke(t190301, NM(53), SITE(124796), t190302, uint32_t(2)); }); });
{ double i_85199 = 0.0;
for (; (i_85199 < 3.0); (i_85199 = (i_85199 + 1.0))) {
{
(void)({ const Value t190304 = K_85189; ({ const Value t190305[] = {Value(({ double t190306 = x_85194; (t190306 + (i_85199 * 0.5)); })), Value(({ double t190307 = (x_85194 + 0.3); (t190307 + (i_85199 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t190304, NM(107), SITE(124797), t190305, uint32_t(7)); }); });
if (truthy(double(i32(i_85199) & i32(1.0)))) {
(void)({ const Value t190308 = K_85189; ({ const Value t190309[] = {Value(({ double t190310 = (x_85194 + 0.15); (t190310 + (i_85199 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t190308, NM(1682), SITE(124798), t190309, uint32_t(4)); }); });
}
}
} }
(void)(x_85194 = (x_85194 + 1.7));
}
}
}
}
(void)({ const Value t190311 = K_85189; ({ const Value t190312[] = {add(X_85190, Value(12.0)), Value(10.0)}; invoke(t190311, NM(53), SITE(124799), t190312, uint32_t(2)); }); });
double q2_85195 = (num(X_85190) - 4.0);
double deep4_85196 = 9.5;
while (({ double t190313 = q2_85195; less(Value(t190313), add(X_85190, Value(29.9)), 0); })) {
{
double w_85200 = ({ double t190316 = ({ Value t190314 = add(X_85190, Value(30.0)); (num(t190314) - q2_85195); }); Jmin(t190316, (4.6 + (2.4 * num(({ const Value t190315 = K_85189; invoke(t190315, NM(152), SITE(124800), nullptr, uint32_t(0)); }))))); }); double fl_85201 = (2.0 + double(i32((num(({ const Value t190317 = K_85189; invoke(t190317, NM(152), SITE(124801), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_85202 = ({ const Value t190318 = K_85189; ({ const Value t190319[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t190318, NM(946), SITE(124802), t190319, uint32_t(1)); }); }); double h4_85203 = (3.5 + (fl_85201 * 3.1));
(void)({ const Value t190320 = K_85189; ({ const Value t190321[] = {Value(q2_85195), Value(((q2_85195 + w_85200) - 0.06)), Value(deep4_85196), Value((deep4_85196 + 11.0)), Value(0.0), Value(h4_85203), c2_85202}; invoke(t190320, NM(107), SITE(124803), t190321, uint32_t(7)); }); });
(void)({ const Value t190322 = K_85189; ({ const Value t190323[] = {Value((q2_85195 + 0.35)), Value(((q2_85195 + w_85200) - 0.4)), Value(0.1), Value(2.8), Value((deep4_85196 - 0.04)), (less(({ const Value t190324 = K_85189; invoke(t190324, NM(152), SITE(124804), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t190322, NM(356), SITE(124805), t190323, uint32_t(6)); }); });
if (less(({ const Value t190325 = K_85189; invoke(t190325, NM(152), SITE(124806), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t190326 = K_85189; ({ const Value t190327[] = {Value((q2_85195 + 0.5)), Value(((q2_85195 + w_85200) - 0.55)), Value(0.3), Value(2.6), Value((deep4_85196 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t190326, NM(356), SITE(124807), t190327, uint32_t(7)); }); });
}
(void)({ const Value t190328 = K_85189; ({ const Value t190329[] = {Value(q2_85195), Value(((q2_85195 + w_85200) - 0.06)), Value((deep4_85196 - 1.3)), Value(deep4_85196), Value(3.0), Value(3.4), ({ const Value t190330 = K_85189; ({ const Value t190331[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t190330, NM(946), SITE(124808), t190331, uint32_t(1)); }); })}; invoke(t190328, NM(434), SITE(124809), t190329, uint32_t(7)); }); });
{ double f3_85204 = 0.0;
for (; (f3_85204 < fl_85201); (f3_85204 = (f3_85204 + 1.0))) {
{
double y_85205 = (3.9 + (f3_85204 * 3.1));
(void)({ const Value t190333 = K_85189; ({ const Value t190334[] = {Value((q2_85195 + 0.2)), Value(((q2_85195 + w_85200) - 0.25)), Value((y_85205 - 0.2)), Value((y_85205 - 0.08)), Value((deep4_85196 - 0.5)), ({ const Value t190335[] = {c2_85202, Value(0.8)}; call(G.dim8_3568, undefined, t190335, uint32_t(2)); })}; invoke(t190333, NM(356), SITE(124810), t190334, uint32_t(6)); }); });
{ double i_85206 = 0.0;
for (; (i_85206 < 2.0); (i_85206 = (i_85206 + 1.0))) {
{
double a2_85207 = ({ double t190337 = (q2_85195 + 0.45); (t190337 + ((i_85206 * (w_85200 - 0.7)) / 2.0)); });
(void)({ const Value t190338 = K_85189; ({ Arr* t190339 = array(6); t190339->push(Value(a2_85207)); t190339->push(Value((a2_85207 + ((w_85200 - 1.4) / 2.0)))); t190339->push(Value((y_85205 + 0.5))); t190339->push(Value((y_85205 + 2.1))); t190339->push(Value((deep4_85196 - 0.04))); spread(t190339, (less(({ const Value t190340 = K_85189; invoke(t190340, NM(152), SITE(124812), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_3569, NM(281), SITE(124811)), Value(3.0)}))); const Value t190339r = invoke(t190338, NM(356), SITE(124813), t190339->a, uint32_t(t190339->n)); keep(t190339); t190339r; }); });
}
} }
(void)({ const Value t190341 = K_85189; ({ const Value t190342[] = {Value((q2_85195 + 0.2)), Value(((q2_85195 + w_85200) - 0.25)), Value((y_85205 + 0.1)), Value((y_85205 + 0.16)), Value((deep4_85196 - 0.5)), get(G.C2_3569, NM(1745), SITE(124814))}; invoke(t190341, NM(356), SITE(124815), t190342, uint32_t(6)); }); });
if (less(({ const Value t190343 = K_85189; invoke(t190343, NM(152), SITE(124816), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t190344 = K_85189; ({ const Value t190345[] = {Value(((q2_85195 + w_85200) - 1.4)), Value(((q2_85195 + w_85200) - 0.7)), Value((deep4_85196 - 0.4)), Value(deep4_85196), Value((y_85205 + 2.3)), Value((y_85205 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t190344, NM(107), SITE(124817), t190345, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t190346 = K_85189; invoke(t190346, NM(152), SITE(124818), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t190347 = K_85189; ({ const Value t190348[] = {Value((q2_85195 + 1.0)), Value((q2_85195 + 2.2)), Value((deep4_85196 + 3.0)), Value((deep4_85196 + 4.2)), Value(h4_85203), Value((h4_85203 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t190347, NM(107), SITE(124819), t190348, uint32_t(7)); }); });
}
(void)(q2_85195 = (q2_85195 + w_85200));
}
}
(void)({ const Value t190349 = K_85189; ({ const Value t190350[] = {Value((num(X_85190) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_3569, NM(3156), SITE(124820))}; invoke(t190349, NM(478), SITE(124821), t190350, uint32_t(6)); }); });
for (Walk t190351(listed({Value(7.4), Value(7.9), Value(8.2)})); t190351.next();) { Value y_85208 = t190351.now();
{
(void)({ const Value t190352 = K_85189; ({ const Value t190353[] = {Value((num(X_85190) - 2.0)), y_85208, Value(2.4), add(X_85190, Value(15.0)), Value((num(y_85208) - 0.7)), Value(2.4), Value(0.03), get(G.C2_3569, NM(218), SITE(124822))}; invoke(t190352, NM(603), SITE(124823), t190353, uint32_t(8)); }); });
(void)({ const Value t190354 = K_85189; ({ const Value t190355[] = {add(X_85190, Value(15.0)), Value((num(y_85208) - 0.7)), Value(2.4), add(X_85190, Value(32.0)), y_85208, Value(2.4), Value(0.03), get(G.C2_3569, NM(218), SITE(124824))}; invoke(t190354, NM(603), SITE(124825), t190355, uint32_t(8)); }); });
}
}
(void)({ const Value t190356 = K_85189; ({ const Value t190357[] = {Value((num(X_85190) - 2.0)), add(X_85190, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t190356, NM(3165), SITE(124826), t190357, uint32_t(6)); }); });
(void)({ const Value t190358 = K_85189; ({ const Value t190359[] = {add(X_85190, Value(15.0)), add(X_85190, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t190358, NM(3165), SITE(124827), t190359, uint32_t(6)); }); });
(void)({ const Value t190360 = K_85189; ({ const Value t190361[] = {Value((num(X_85190) - 2.1)), Value((num(X_85190) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_3569, NM(1745), SITE(124828))}; invoke(t190360, NM(107), SITE(124829), t190361, uint32_t(7)); }); });
(void)({ const Value t190362 = K_85189; ({ const Value t190363[] = {Value((num(X_85190) - 2.35)), Value((num(X_85190) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t190362, NM(107), SITE(124830), t190363, uint32_t(7)); }); });
(void)({ const Value t190364 = K_85189; ({ const Value t190365[] = {Value((num(X_85190) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(1994), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t190364, NM(272), SITE(124831), t190365, uint32_t(4)); }); });
return undefined;
}
// flat 109021
Value w14108(const Call& c) { (void)c;   const Value L3_85478 = c.fn->held_()[0]; const Value a2_85481 = c.fn->held_()[1]; const Value sc_85477 = c.fn->held_()[2]; const Value out10_85480 = c.fn->held_()[3]; const Value at15_85479 = c.fn->held_()[4];  Value s0_85494 = c[0]; Value s1_85495 = c[1]; Value o0_85496 = c[2]; Value o1_85497 = c[3]; Value c2_85498 = c[4]; Value t191402 = c[5]; if (t191402.undef()) t191402 = Value(0.03); Value h4_85499 = t191402; Value t191403 = c[6]; if (t191403.undef()) t191403 = Value(3.0); Value k_85500 = t191403; Value t191404 = c[7]; if (t191404.undef()) t191404 = o0_85496; Value o2_85501 = t191404; Value t191405 = c[8]; if (t191405.undef()) t191405 = o1_85497; Value o3_85502 = t191405; 
return ({ const Value t191406 = L3_85478; ({ const Value t191407[] = {f14105(s0_85494, o0_85496, h4_85499, sc_85477, out10_85480, at15_85479), f14105(s0_85494, o1_85497, h4_85499, sc_85477, out10_85480, at15_85479), f14105(s1_85495, o3_85502, h4_85499, sc_85477, out10_85480, at15_85479), f14105(s1_85495, o2_85501, h4_85499, sc_85477, out10_85480, at15_85479), c2_85498, k_85500}; invoke(t191406, NM(1650), SITE(125407), t191407, uint32_t(6)); }); });
}
// P15 109464
Value f14138(Value L3_85589, Value col_85590, double al_85591, Value c2_85578, double k_85583) { 
(void)({ const double t191615 = al_85591; set(c2_85578, NM(45), Value(t191615), SITE(125551)); t191615; });
(void)({ const Value t191616 = col_85590; set(c2_85578, NM(25), t191616, SITE(125552)); t191616; });
(void)({ const Value t191617 = c2_85578; invoke(t191617, NM(174), SITE(125553), nullptr, uint32_t(0)); });
for (Walk t191618(L3_85589); t191618.next();) { Value o_85592 = t191618.now();
{
(void)({ const Value t191619 = o_85592; ({ const Value t191620[] = {Value(function(w14139, "", 2, {c2_85578, Value(k_85583)}, 2))}; invoke(t191619, NM(21), SITE(125554), t191620, uint32_t(1)); }); });
(void)({ const Value t191621 = c2_85578; invoke(t191621, NM(179), SITE(125555), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t191622 = c2_85578; invoke(t191622, NM(176), SITE(125556), nullptr, uint32_t(0)); });
(void)({ const double t191623 = 1.0; set(c2_85578, NM(45), Value(t191623), SITE(125557)); t191623; });
return undefined;
}
// L3 109720
Value w14178(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_85807 = c.fn->held_()[0]; const Value h4_85804 = c.fn->held_()[1]; const Value s2_85808 = c.fn->held_()[2]; const Value f3_85805 = c.fn->held_()[3];  Value l_85813 = c[0]; 
double side7_85814 = (less(l_85813, Value(0.0), 0) ? (-1.0) : 1.0); Value Q4_85815 = ({ const Value t192000[] = {w_85807, h4_85804, Value(side7_85814)}; call(G.place32_2974, undefined, t192000, uint32_t(3)); });
return ({ const Value t192001 = Q4_85815; ({ const Value t192002[] = {((side7_85814 < 0.0) ? s2_85808 : Value((num(({ Value t192003 = get(h4_85804, NM(120), SITE(125875)); add(t192003, get(h4_85804, NM(121), SITE(125876))); })) - num(s2_85808)))), Value(Jmax(30.0, num(({ const Value t192004 = self; ({ const Value t192005[] = {Value(side7_85814), f3_85805, l_85813}; invoke(t192004, NM(3188), SITE(125877), t192005, uint32_t(3)); }); }))))}; invoke(t192001, NM(264), SITE(125878), t192002, uint32_t(2)); }); });
}
// avenue 110339
Value w14346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// free 110504
Value w14384(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_86869 = c.fn->held_()[0];   
return ({ const Value t193456 = get(self, NM(327), SITE(126745)); ({ const Value t193457[] = {t_86869}; invoke(t193456, NM(955), SITE(126746), t193457, uint32_t(1)); }); });
}
// P15 110789
Value f14423(Value f3_87071, Value o_87072, Value u_87073, Value out10_87058) { 
return listed({({ Value t193837 = get(f3_87071, NM(7), SITE(127157)); add(t193837, Value((num(get(f3_87071, NM(154), SITE(127158))) * num(o_87072)))); }), add(Value(({ Value t193838 = get(f3_87071, NM(215), SITE(127159)); (num(t193838) - num(get(out10_87058, NM(8), SITE(127160)))); })), u_87073), ({ Value t193839 = get(f3_87071, NM(133), SITE(127161)); add(t193839, Value((num(get(f3_87071, NM(140), SITE(127162))) * num(o_87072)))); })});
}
// move 112682
Value w14531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_87419 = c[0]; 
Value S37_87420 = get(self, NM(631), SITE(127531)); Value K_87421 = get(self, NM(1016), SITE(127532)); Value B13_87422 = get(self, NM(826), SITE(127533)); Value Z6_87423 = get(self, NM(653), SITE(127534)); Value wind_87424 = get(self, NM(288), SITE(127535));
{ double i_87425 = 0.0;
for (; ({ double t194351 = i_87425; less(Value(t194351), lengthOf(S37_87420, SITE(127536)), 0); }); (void)(i_87425 = (i_87425 + 9.0))) {
if (less(element(S37_87420, (i_87425 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t194356 = ({ const Value t194352 = S37_87420; const Value t194353 = Value((i_87425 + 5.0)); const Value t194354 = element(t194352, t194353); const Value t194355 = add(t194354, dt_87419); put(t194352, t194353, t194355); t194355; }); less(t194356, element(S37_87420, (i_87425 + 4.0)), 3); })) {
{
(void)({ const double t194357 = 0.0; put(S37_87420, Value((i_87425 + 4.0)), Value(t194357)); t194357; });
continue;
}
}
Value m3_87426 = ({ Value t194358 = G.SM_3736; element(t194358, element(S37_87420, (i_87425 + 6.0))); }); double d_87427 = std::exp(((-num(element(m3_87426, 5.0))) * num(dt_87419)));
(void)({ double t194360 = (i_87425 + 2.0); ({ const Value t194359 = add(wind_87424, Value(((num(element(S37_87420, (i_87425 + 2.0))) - num(wind_87424)) * d_87427))); put(S37_87420, Value(t194360), t194359); t194359; }); });
(void)({ double t194363 = (i_87425 + 3.0); ({ const double t194362 = ({ double t194361 = (num(element(S37_87420, (i_87425 + 3.0))) * d_87427); (t194361 + (num(element(m3_87426, 4.0)) * num(dt_87419))); }); put(S37_87420, Value(t194363), Value(t194362)); t194362; }); });
(void)({ const Value t194364 = S37_87420; const Value t194365 = Value(i_87425); const Value t194366 = element(t194364, t194365); const Value t194367 = add(t194366, Value((num(element(S37_87420, (i_87425 + 2.0))) * num(dt_87419)))); put(t194364, t194365, t194367); t194367; });
(void)({ double t194370 = (i_87425 + 1.0); ({ const double t194369 = Jmax(0.03, num(({ Value t194368 = element(S37_87420, (i_87425 + 1.0)); add(t194368, Value((num(element(S37_87420, (i_87425 + 3.0))) * num(dt_87419)))); }))); put(S37_87420, Value(t194370), Value(t194369)); t194369; }); });
}
}
} }
{ double i_87428 = 0.0;
for (; ({ double t194372 = i_87428; less(Value(t194372), lengthOf(K_87421, SITE(127537)), 0); }); (void)(i_87428 = (i_87428 + 6.0))) {
if (less(element(K_87421, (i_87428 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t194373 = K_87421; const Value t194374 = Value((i_87428 + 4.0)); const Value t194375 = element(t194373, t194374); const double t194376 = (num(t194375) - num(dt_87419)); put(t194373, t194374, Value(t194376)); t194376; });
{
double q2_87429 = std::exp(((-1.6) * num(dt_87419)));
(void)({ const Value t194377 = K_87421; const Value t194378 = Value((i_87428 + 2.0)); const Value t194379 = element(t194377, t194378); const double t194380 = (num(t194379) * q2_87429); put(t194377, t194378, Value(t194380)); t194380; });
(void)({ double t194383 = (i_87428 + 3.0); ({ const double t194382 = ({ double t194381 = (num(element(K_87421, (i_87428 + 3.0))) * q2_87429); (t194381 - (G.G12_3729 * num(dt_87419))); }); put(K_87421, Value(t194383), Value(t194382)); t194382; }); });
}
(void)({ const Value t194384 = K_87421; const Value t194385 = Value(i_87428); const Value t194386 = element(t194384, t194385); const Value t194387 = add(t194386, Value((num(element(K_87421, (i_87428 + 2.0))) * num(dt_87419)))); put(t194384, t194385, t194387); t194387; });
(void)({ const Value t194388 = K_87421; const Value t194389 = Value((i_87428 + 1.0)); const Value t194390 = element(t194388, t194389); const Value t194391 = add(t194390, Value((num(element(K_87421, (i_87428 + 3.0))) * num(dt_87419)))); put(t194388, t194389, t194391); t194391; });
if (less(element(K_87421, (i_87428 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t194392 = 0.0; put(K_87421, Value((i_87428 + 1.0)), Value(t194392)); t194392; });
(void)({ const Value t194393 = K_87421; const Value t194394 = Value((i_87428 + 3.0)); const Value t194395 = element(t194393, t194394); const double t194396 = (num(t194395) * (-0.35)); put(t194393, t194394, Value(t194396)); t194396; });
(void)({ const Value t194397 = K_87421; const Value t194398 = Value((i_87428 + 2.0)); const Value t194399 = element(t194397, t194398); const double t194400 = (num(t194399) * 0.7); put(t194397, t194398, Value(t194400)); t194400; });
}
}
}
}
} }
{ double i_87430 = 0.0;
for (; ({ double t194402 = i_87430; less(Value(t194402), lengthOf(B13_87422, SITE(127538)), 0); }); (void)(i_87430 = (i_87430 + 11.0))) {
if ((less(element(B13_87422, (i_87430 + 9.0)), Value(0.0), 1) && less(element(B13_87422, (i_87430 + 9.0)), Value(3.0), 0))) {
{
{
double j_87440 = ((i_87430 / 11.0) * 3.0);
(void)({ const Value t194403 = Z6_87423; const Value t194404 = Value(j_87440); const Value t194405 = element(t194403, t194404); const Value t194406 = add(t194405, Value((num(element(Z6_87423, (j_87440 + 1.0))) * num(dt_87419)))); put(t194403, t194404, t194406); t194406; });
if (equal(element(B13_87422, (i_87430 + 3.0)), Value(0.0))) {
(void)({ const Value t194407 = Z6_87423; const Value t194408 = Value((j_87440 + 1.0)); const Value t194409 = element(t194407, t194408); const double t194410 = (num(t194409) * std::exp(((-num(dt_87419)) * 4.0))); put(t194407, t194408, Value(t194410)); t194410; });
}
}
Value ty_87431 = element(B13_87422, (i_87430 + 8.0)); bool cap4_87432 = ((equal(ty_87431, get(G.BIT_3741, NM(103), SITE(127539))) || equal(ty_87431, get(G.BIT_3741, NM(35), SITE(127540)))) || equal(ty_87431, get(G.BIT_3741, NM(568), SITE(127541)))); bool round13_87433 = (cap4_87432 || equal(ty_87431, get(G.BIT_3741, NM(779), SITE(127542))));
if (equal(element(B13_87422, (i_87430 + 9.0)), Value(2.0))) {
{
(void)({ const Value t194411 = B13_87422; const Value t194412 = Value((i_87430 + 10.0)); const Value t194413 = element(t194411, t194412); const Value t194414 = add(t194413, dt_87419); put(t194411, t194412, t194414); t194414; });
double left_87441 = (2.3 - num(element(B13_87422, (i_87430 + 10.0))));
(void)({ const Value t194415 = B13_87422; const Value t194416 = Value(i_87430); const Value t194417 = element(t194415, t194416); const Value t194418 = add(t194417, Value((num(element(B13_87422, (i_87430 + 2.0))) * num(dt_87419)))); put(t194415, t194416, t194418); t194418; });
(void)({ const Value t194419 = B13_87422; const Value t194420 = Value((i_87430 + 2.0)); const Value t194421 = element(t194419, t194420); const double t194422 = (num(t194421) * std::exp(((-num(dt_87419)) * 2.2))); put(t194419, t194420, Value(t194422)); t194422; });
if ((left_87441 < 0.02)) {
{
(void)({ const double t194423 = 3.0; put(B13_87422, Value((i_87430 + 9.0)), Value(t194423)); t194423; });
(void)({ const double t194424 = 0.03; put(B13_87422, Value((i_87430 + 1.0)), Value(t194424)); t194424; });
}
} else {
(void)({ const Value t194425 = B13_87422; const Value t194426 = Value((i_87430 + 4.0)); const Value t194427 = element(t194425, t194426); const Value t194428 = add(t194427, Value((((5.2 * Jpow((left_87441 / 2.3), (-0.42))) * G.TAU57_3728) * num(dt_87419)))); put(t194425, t194426, t194428); t194428; });
}
continue;
}
}
double air_87434 = (((equal(ty_87431, get(G.BIT_3741, NM(1196), SITE(127543))) || equal(ty_87431, get(G.BIT_3741, NM(3209), SITE(127544)))) || equal(ty_87431, get(G.BIT_3741, NM(608), SITE(127545)))) ? 0.5 : 0.08); double V4_87435 = ({ Value t194429 = element(B13_87422, (i_87430 + 2.0)); Jhypot(num(t194429), num(element(B13_87422, (i_87430 + 3.0)))); }); double dr_87436 = std::exp(((((-air_87434) * V4_87435) * num(dt_87419)) * 0.12));
(void)({ const Value t194430 = B13_87422; const Value t194431 = Value((i_87430 + 2.0)); const Value t194432 = element(t194430, t194431); const double t194433 = (num(t194432) * dr_87436); put(t194430, t194431, Value(t194433)); t194433; });
(void)({ double t194436 = (i_87430 + 3.0); ({ const double t194435 = ({ double t194434 = (num(element(B13_87422, (i_87430 + 3.0))) * dr_87436); (t194434 - (G.G12_3729 * num(dt_87419))); }); put(B13_87422, Value(t194436), Value(t194435)); t194435; }); });
(void)({ const Value t194437 = B13_87422; const Value t194438 = Value(i_87430); const Value t194439 = element(t194437, t194438); const Value t194440 = add(t194439, Value((num(element(B13_87422, (i_87430 + 2.0))) * num(dt_87419)))); put(t194437, t194438, t194440); t194440; });
if (truthy(({ const Value t194444 = ({ const Value t194443 = get(self, NM(895), SITE(127546)); !truthy(t194443) ? t194443 : Value(({ Value t194442 = element(B13_87422, i_87430); less(t194442, Value((num(({ const Value t194441 = get(self, NM(3210), SITE(127547)); !t194441.none() ? t194441 : Value((num(get(get(self, NM(3211), SITE(127548)), NM(563), SITE(127549))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t194444) ? t194444 : Value(less(element(B13_87422, (i_87430 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t194445 = B13_87422; const Value t194446 = Value((i_87430 + 2.0)); const Value t194447 = element(t194445, t194446); const double t194448 = (num(t194447) * (-0.25)); put(t194445, t194446, Value(t194448)); t194448; });
}
(void)({ const Value t194449 = B13_87422; const Value t194450 = Value((i_87430 + 1.0)); const Value t194451 = element(t194449, t194450); const Value t194452 = add(t194451, Value((num(element(B13_87422, (i_87430 + 3.0))) * num(dt_87419)))); put(t194449, t194450, t194452); t194452; });
(void)({ const Value t194453 = B13_87422; const Value t194454 = Value((i_87430 + 4.0)); const Value t194455 = element(t194453, t194454); const Value t194456 = add(t194455, Value((num(element(B13_87422, (i_87430 + 5.0))) * num(dt_87419)))); put(t194453, t194454, t194456); t194456; });
Value low9_87437 = (round13_87433 ? element(B13_87422, (i_87430 + 6.0)) : Value(Jmax(0.015, ({ double t194458 = (({ double t194457 = std::fabs(std::sin(num(element(B13_87422, (i_87430 + 4.0))))); (t194457 * num(element(B13_87422, (i_87430 + 6.0)))); }) * 0.5); (t194458 + (num(element(B13_87422, (i_87430 + 7.0))) * 0.5)); }))));
if (less(element(B13_87422, (i_87430 + 1.0)), low9_87437, 3)) {
continue;
}
(void)({ const Value t194459 = low9_87437; put(B13_87422, Value((i_87430 + 1.0)), t194459); t194459; });
Value vy_87438 = element(B13_87422, (i_87430 + 3.0));
if (less(vy_87438, Value((-0.35)), 0)) {
{
(void)({ double t194462 = (i_87430 + 3.0); ({ const double t194461 = ({ double t194460 = (-num(vy_87438)); (t194460 * num(element(G.BOUNCE_3742, ty_87431))); }); put(B13_87422, Value(t194462), Value(t194461)); t194461; }); });
(void)({ const Value t194463 = B13_87422; const Value t194464 = Value((i_87430 + 2.0)); const Value t194465 = element(t194463, t194464); const double t194466 = (num(t194465) * (1.0 - (num(element(G.GRIP_3743, ty_87431)) * 0.4))); put(t194463, t194464, Value(t194466)); t194466; });
(void)({ double t194470 = (i_87430 + 5.0); ({ const double t194469 = (round13_87433 ? ({ double t194467 = (-num(element(B13_87422, (i_87430 + 2.0)))); (t194467 / num(element(B13_87422, (i_87430 + 6.0)))); }) : ({ double t194468 = (num(element(B13_87422, (i_87430 + 5.0))) * 0.6); (t194468 + (num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B13_87422, Value(t194470), Value(t194469)); t194469; }); });
continue;
}
}
(void)({ const double t194471 = 0.0; put(B13_87422, Value((i_87430 + 3.0)), Value(t194471)); t194471; });
double f3_87439 = (({ double t194473 = ({ Value t194472 = element(G.GRIP_3743, ty_87431); (num(t194472) * G.G12_3729); }); (t194473 * (cap4_87432 ? 0.35 : (equal(ty_87431, get(G.BIT_3741, NM(779), SITE(127550))) ? 0.4 : 1.0))); }) * num(dt_87419));
(void)({ double t194476 = (i_87430 + 2.0); ({ const double t194475 = ((std::fabs(num(element(B13_87422, (i_87430 + 2.0)))) <= f3_87439) ? 0.0 : ({ Value t194474 = element(B13_87422, (i_87430 + 2.0)); (num(t194474) - (Jsign(num(element(B13_87422, (i_87430 + 2.0)))) * f3_87439)); })); put(B13_87422, Value(t194476), Value(t194475)); t194475; }); });
if (round13_87433) {
(void)({ double t194479 = (i_87430 + 5.0); ({ const double t194478 = ({ double t194477 = (-num(element(B13_87422, (i_87430 + 2.0)))); (t194477 / num(element(B13_87422, (i_87430 + 6.0)))); }); put(B13_87422, Value(t194479), Value(t194478)); t194478; }); });
} else {
{
double flat11_87442 = (Jround((num(element(B13_87422, (i_87430 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t194480 = B13_87422; const Value t194481 = Value((i_87430 + 4.0)); const Value t194482 = element(t194480, t194481); const Value t194483 = add(t194482, Value(({ double t194484 = (flat11_87442 - num(element(B13_87422, (i_87430 + 4.0)))); (t194484 * Jmin(1.0, (num(dt_87419) * 14.0))); }))); put(t194480, t194481, t194483); t194483; });
(void)({ const Value t194485 = B13_87422; const Value t194486 = Value((i_87430 + 5.0)); const Value t194487 = element(t194485, t194486); const double t194488 = (num(t194487) * std::exp(((-num(dt_87419)) * 12.0))); put(t194485, t194486, Value(t194488)); t194488; });
}
}
if (cap4_87432) {
{
if (((!truthy(get(self, NM(2037), SITE(127551))) || less(get(get(self, NM(2037), SITE(127552)), NM(147), SITE(127553)), Value(0.9), 1)) && (std::fabs(num(element(B13_87422, (i_87430 + 2.0)))) < 0.45))) {
{
(void)({ const double t194489 = 2.0; put(B13_87422, Value((i_87430 + 9.0)), Value(t194489)); t194489; });
(void)({ const double t194490 = 0.0; put(B13_87422, Value((i_87430 + 10.0)), Value(t194490)); t194490; });
(void)({ const double t194491 = 0.0; put(B13_87422, Value((i_87430 + 4.0)), Value(t194491)); t194491; });
}
}
}
} else {
if ((equal(element(B13_87422, (i_87430 + 2.0)), Value(0.0)) && (std::fabs(num(element(B13_87422, (i_87430 + 5.0)))) < 0.2))) {
{
(void)({ const double t194492 = 3.0; put(B13_87422, Value((i_87430 + 9.0)), Value(t194492)); t194492; });
if (!round13_87433) {
{
(void)({ double t194494 = (i_87430 + 4.0); ({ const double t194493 = (Jround((num(element(B13_87422, (i_87430 + 4.0))) / M_PI)) * M_PI); put(B13_87422, Value(t194494), Value(t194493)); t194493; }); });
(void)({ double t194496 = (i_87430 + 1.0); ({ const double t194495 = (num(element(B13_87422, (i_87430 + 7.0))) * 0.5); put(B13_87422, Value(t194496), Value(t194495)); t194495; }); });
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
// function 113064
Value w14544(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_87488 = c.fn->held_()[0]; const Value stands5_87491 = c.fn->held_()[1]; const Value B13_87502 = c.fn->held_()[2]; const Value t_87489 = c.fn->held_()[3];  Value q2_87503 = c[0]; Value i_87504 = c[1]; 
return ({ const Value t194735 = l_87488; ({ const Value t194736[] = {({ const Value t194737[] = {q2_87503, ({ const Value t194739 = ({ Value t194738 = get(self, NM(2603), SITE(127756)); element(t194738, get(B13_87502, NM(64), SITE(127757))); }); truthy(t194739) ? t194739 : Value(1.0); }), made(SHAPE(2041), {i_87504, Value(0.0), (equal(get(q2_87503, NM(158), SITE(127760)), TX(739)) ? ({ const Value t194740[] = {Value(std::sin(num(({ double t194741 = (num(t_87489) * 0.2); add(Value(t194741), get(q2_87503, NM(49), SITE(127758))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_227, undefined, t194740, uint32_t(3)); }) : (equal(get(q2_87503, NM(158), SITE(127759)), TX(1161)) ? ({ const Value t194742[] = {Value(std::sin((num(t_87489) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t194742, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_87503, NM(158), SITE(127761)), TX(554)) ? 1.0 : 0.0)), (truthy(get(q2_87503, NM(3217), SITE(127762))) ? TX(64) : ({ 0.0; undefined; })), Value((equal(get(q2_87503, NM(158), SITE(127766)), TX(739)) ? (truthy(double(i32(num(get(q2_87503, NM(49), SITE(127763)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t194744 = ({ Value t194743 = get(self, NM(2603), SITE(127764)); element(t194743, get(B13_87502, NM(64), SITE(127765))); }); truthy(t194744) ? t194744 : Value(1.0); })))))})}; call(stands5_87491, undefined, t194737, uint32_t(3)); })}; invoke(t194735, NM(2), SITE(127767), t194736, uint32_t(1)); }); });
}
// free 114361
Value w14589(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87632 = c[0]; 
(void)({ const Value t195032 = get(self, NM(327), SITE(128016)); ({ const Value t195033[] = {get(q2_87632, NM(78), SITE(128017))}; invoke(t195032, NM(488), SITE(128018), t195033, uint32_t(1)); }); });
if (truthy(get(q2_87632, NM(3224), SITE(128019)))) {
(void)({ const Value t195034 = get(self, NM(327), SITE(128020)); ({ const Value t195035[] = {get(q2_87632, NM(3224), SITE(128021))}; invoke(t195034, NM(488), SITE(128022), t195035, uint32_t(1)); }); });
}
(void)({ const Value t195036 = get(self, NM(327), SITE(128023)); ({ const Value t195037[] = {get(q2_87632, NM(428), SITE(128024))}; invoke(t195036, NM(488), SITE(128025), t195037, uint32_t(1)); }); });
(void)({ const Value t195038 = get(self, NM(327), SITE(128026)); ({ const Value t195039[] = {get(q2_87632, NM(2442), SITE(128027))}; invoke(t195038, NM(488), SITE(128028), t195039, uint32_t(1)); }); });
(void)({ const Value t195040 = get(self, NM(327), SITE(128029)); ({ const Value t195041[] = {get(q2_87632, NM(234), SITE(128030))}; invoke(t195040, NM(488), SITE(128031), t195041, uint32_t(1)); }); });
(void)({ const Value t195042 = get(self, NM(327), SITE(128032)); ({ const Value t195043[] = {get(q2_87632, NM(859), SITE(128033))}; invoke(t195042, NM(488), SITE(128034), t195043, uint32_t(1)); }); });
(void)({ const Value t195044 = get(self, NM(327), SITE(128035)); ({ const Value t195045[] = {get(q2_87632, NM(1480), SITE(128036))}; invoke(t195044, NM(488), SITE(128037), t195045, uint32_t(1)); }); });
for (Walk t195046(get(q2_87632, NM(456), SITE(128038))); t195046.next();) { Value i_87633 = t195046.now();
{
(void)({ const Value t195047 = get(self, NM(327), SITE(128039)); ({ const Value t195048[] = {get(i_87633, NM(250), SITE(128040))}; invoke(t195047, NM(488), SITE(128041), t195048, uint32_t(1)); }); });
(void)({ const Value t195049 = get(self, NM(327), SITE(128042)); ({ const Value t195050[] = {get(i_87633, NM(462), SITE(128043))}; invoke(t195049, NM(488), SITE(128044), t195050, uint32_t(1)); }); });
(void)({ const Value t195051 = get(self, NM(327), SITE(128045)); ({ const Value t195052[] = {get(i_87633, NM(268), SITE(128046))}; invoke(t195051, NM(488), SITE(128047), t195052, uint32_t(1)); }); });
(void)({ const Value t195053 = get(self, NM(327), SITE(128048)); ({ const Value t195054[] = {get(i_87633, NM(1065), SITE(128049))}; invoke(t195053, NM(488), SITE(128050), t195054, uint32_t(1)); }); });
(void)({ Value t195056; t195056 = ({ const Value t195057 = get(i_87633, NM(1717), SITE(128051)); if (t195057.none()) goto L195055; invoke(t195057, NM(488), SITE(128052), nullptr, uint32_t(0)); }); L195055: t195056; });
}
}
(void)({ Value t195059; t195059 = ({ const Value t195060 = get(self, NM(340), SITE(128053)); if (t195060.none()) goto L195058; ({ const Value t195061[] = {q2_87632}; invoke(t195060, NM(960), SITE(128054), t195061, uint32_t(1)); }); }); L195058: t195059; });
(void)({ const bool t195062 = true; set(q2_87632, NM(955), Value(t195062), SITE(128055)); t195062; });
return undefined;
}
// f0 114523
Value w14614(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_87752 = c.fn->held_()[0]; const Value z_87754 = c.fn->held_()[1];  Value X_87768 = c[0]; 
return (less(side7_87752, Value(0.0), 0) ? ({ const Value t195320 = self; ({ const Value t195321[] = {X_87768, z_87754}; invoke(t195320, NM(12), SITE(128236), t195321, uint32_t(2)); }); }) : ({ const Value t195322 = self; ({ const Value t195323[] = {X_87768, z_87754}; invoke(t195322, NM(315), SITE(128237), t195323, uint32_t(2)); }); }));
}
// nose 119607
Value w15106(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90148 = c[0]; 
(void)({ Value t201135 = listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4855(P15_90148, t201135, TX(12), made(SHAPE(2102), {Value(184.0), Value(42.0), Value(1.0)})); });
(void)({ const Value t201136 = P15_90148; ({ const Value t201137[] = {({ const Value t201138[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3902, undefined, t201138, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t201136, NM(251), SITE(132905), t201137, uint32_t(4)); }); });
(void)({ const Value t201139 = P15_90148; ({ const Value t201140[] = {({ const Value t201141[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3902, undefined, t201141, uint32_t(7)); }), Value(0.5), TX(2550), Value(0.5)}; invoke(t201139, NM(198), SITE(132906), t201140, uint32_t(4)); }); });
Value d_90149 = ({ const Value t201142[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan2_3902, undefined, t201142, uint32_t(5)); });
(void)({ const Value t201143[] = {P15_90148, d_90149, Value(76.0), Value(100.0)}; call(G.hole2_3925, undefined, t201143, uint32_t(4)); });
(void)({ const Value t201144[] = {P15_90148, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2594), Value(0.7), Value(1.0)}; call(G.slats_3924, undefined, t201144, uint32_t(9)); });
(void)({ const Value t201145 = P15_90148; ({ const Value t201146[] = {d_90149, Value(1.2), TX(1476), Value(0.8)}; invoke(t201145, NM(198), SITE(132907), t201146, uint32_t(4)); }); });
(void)f4834(P15_90148, TX(202), Value(72.0), 90.0, 10.4, TX(1476), undefined);
(void)({ const Value t201147 = P15_90148; ({ const Value t201148[] = {TX(1905), ({ const Value t201149[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx_3900, undefined, t201149, uint32_t(5)); })}; invoke(t201147, NM(272), SITE(132908), t201148, uint32_t(2)); }); });
(void)({ const Value t201150[] = {P15_90148, Value(40.0), Value(60.0), TX(1476), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_7049, undefined, t201150, uint32_t(7)); });
(void)({ const Value t201151 = P15_90148; ({ const Value t201152[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t201151, NM(600), SITE(132909), t201152, uint32_t(4)); }); });
return undefined;
}
// function 125357
Value w15483(const Call& c) { (void)c;     Value p_91499 = c[0]; 
return element(p_91499, 1.0);
}
// front 126115
Value w15508(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91657 = c[0]; 
(void)({ const Value t211204 = P15_91657; ({ const Value t211205[] = {({ const Value t211206[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box6_4059, undefined, t211206, uint32_t(4)); }), TX(1477)}; invoke(t211204, NM(196), SITE(136240), t211205, uint32_t(2)); }); });
(void)({ const Value t211207 = P15_91657; ({ const Value t211208[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t211207, NM(568), SITE(136241), t211208, uint32_t(3)); }); });
(void)({ const Value t211209[] = {P15_91657, ({ const Value t211210[] = {G.E57f_4090}; call(G.half2_4054, undefined, t211210, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_4061, undefined, t211209, uint32_t(6)); });
(void)({ const Value t211211[] = {P15_91657, ({ const Value t211212[] = {TX(10477)}; call(G.half2_4054, undefined, t211212, uint32_t(1)); }), ({ const Value t211213[] = {TX(10478)}; call(G.half2_4054, undefined, t211213, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane5_4063, undefined, t211211, uint32_t(5)); });
(void)({ const Value t211214 = P15_91657; ({ const Value t211215[] = {({ const Value t211216[] = {TX(10479)}; call(G.shut_4056, undefined, t211216, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t211214, NM(121), SITE(136242), t211215, uint32_t(3)); }); });
(void)({ const Value t211217 = P15_91657; ({ const Value t211218[] = {({ const Value t211219[] = {Value((-12.0)), Value(119.0), Value(24.0), Value(6.4), Value(2.0)}; call(G.box6_4059, undefined, t211219, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t211217, NM(196), SITE(136243), t211218, uint32_t(3)); }); });
(void)({ const Value t211220 = P15_91657; ({ const Value t211221[] = {({ const Value t211222[] = {TX(10480)}; call(G.run4_4057, undefined, t211222, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.9)}; invoke(t211220, NM(198), SITE(136244), t211221, uint32_t(4)); }); });
(void)({ const Value t211223 = P15_91657; ({ const Value t211224[] = {({ const Value t211225[] = {TX(10481)}; call(G.run4_4057, undefined, t211225, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.9)}; invoke(t211223, NM(198), SITE(136245), t211224, uint32_t(4)); }); });
Value b_91658 = ({ const Value t211226[] = {TX(10482)}; call(G.half2_4054, undefined, t211226, uint32_t(1)); });
(void)({ const Value t211227 = P15_91657; ({ const Value t211228[] = {b_91658, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.34)}), listed({Value(0.6), TX(1409), Value(0.18)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t211227, NM(251), SITE(136246), t211228, uint32_t(4)); }); });
(void)({ const Value t211229 = P15_91657; ({ const Value t211230[] = {({ const Value t211231[] = {TX(10483)}; call(G.run4_4057, undefined, t211231, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t211229, NM(1847), SITE(136247), t211230, uint32_t(4)); }); });
(void)({ const Value t211232 = P15_91657; ({ const Value t211233[] = {({ const Value t211234[] = {TX(10484)}; call(G.run4_4057, undefined, t211234, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t211232, NM(1847), SITE(136248), t211233, uint32_t(4)); }); });
(void)({ const Value t211235 = P15_91657; ({ const Value t211236[] = {({ const Value t211237[] = {TX(10485)}; call(G.shut_4056, undefined, t211237, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(1409), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.34)})})}; invoke(t211235, NM(1848), SITE(136249), t211236, uint32_t(4)); }); });
(void)({ const Value t211238 = P15_91657; ({ const Value t211239[] = {({ const Value t211240[] = {TX(10486)}; call(G.half2_4054, undefined, t211240, uint32_t(1)); }), TX(1477)}; invoke(t211238, NM(196), SITE(136250), t211239, uint32_t(2)); }); });
for (Walk t211241(listed({Value(57.6), Value(61.6)})); t211241.next();) { Value y_91660 = t211241.now();
(void)({ const Value t211242 = P15_91657; ({ const Value t211243[] = {({ const Value t211244[] = {glue({TX(9539), y_91660, TX(10487), y_91660, TX(10487), add(y_91660, Value(2.6)), TX(9540), add(y_91660, Value(2.6)), TX(1450)})}; call(G.half2_4054, undefined, t211244, uint32_t(1)); }), y_91660, add(y_91660, Value(2.6)), listed({listed({Value(0.0), TX(1470)}), listed({Value(1.0), TX(1409)})})}; invoke(t211242, NM(251), SITE(136251), t211243, uint32_t(4)); }); });
}
(void)({ const Value t211245 = P15_91657; ({ const Value t211246[] = {({ const Value t211247[] = {TX(10488)}; call(G.half2_4054, undefined, t211247, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t211245, NM(251), SITE(136252), t211246, uint32_t(4)); }); });
Value L3_91659 = TX(10489);
(void)({ const Value t211248 = P15_91657; ({ const Value t211249[] = {({ const Value t211250[] = {TX(10490)}; call(G.shut_4056, undefined, t211250, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t211248, NM(121), SITE(136253), t211249, uint32_t(3)); }); });
(void)({ const Value t211251 = P15_91657; ({ const Value t211252[] = {TX(202), ({ const Value t211253[] = {L3_91659}; call(G.shut_4056, undefined, t211253, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t211251, NM(272), SITE(136254), t211252, uint32_t(3)); }); });
(void)({ const Value t211254 = P15_91657; ({ const Value t211255[] = {({ const Value t211256[] = {L3_91659}; call(G.shut_4056, undefined, t211256, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t211254, NM(1848), SITE(136255), t211255, uint32_t(4)); }); });
(void)({ const Value t211257 = P15_91657; ({ const Value t211258[] = {({ const Value t211259[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov2_4058, undefined, t211259, uint32_t(3)); }), Value(0.4), TX(2555), Value(0.45)}; invoke(t211257, NM(1847), SITE(136256), t211258, uint32_t(4)); }); });
(void)({ const Value t211260 = P15_91657; ({ const Value t211261[] = {({ const Value t211262[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov2_4058, undefined, t211262, uint32_t(3)); }), TX(1628), Value(0.4)}; invoke(t211260, NM(121), SITE(136257), t211261, uint32_t(3)); }); });
(void)({ const Value t211263 = P15_91657; ({ const Value t211264[] = {({ const Value t211265[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov2_4058, undefined, t211265, uint32_t(3)); }), Value(0.4), TX(2555), Value(0.35)}; invoke(t211263, NM(1847), SITE(136258), t211264, uint32_t(4)); }); });
for (Walk t211266(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t211266.next();) { Value x_91661 = t211266.now();
(void)({ const Value t211267 = P15_91657; ({ const Value t211268[] = {glue({TX(1694), x_91661, TX(10491)}), Value(0.25), TX(2555), Value(0.4)}; invoke(t211267, NM(1847), SITE(136259), t211268, uint32_t(4)); }); });
}
(void)({ const Value t211269 = P15_91657; ({ const Value t211270[] = {({ const Value t211271[] = {TX(10492)}; call(G.shut_4056, undefined, t211271, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t211269, NM(121), SITE(136260), t211270, uint32_t(2)); }); });
(void)({ const Value t211272 = P15_91657; ({ const Value t211273[] = {({ const Value t211274[] = {TX(10493)}; call(G.half2_4054, undefined, t211274, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t211272, NM(251), SITE(136261), t211273, uint32_t(4)); }); });
(void)({ const Value t211275 = P15_91657; ({ const Value t211276[] = {({ const Value t211277[] = {TX(10494)}; call(G.arch2_4055, undefined, t211277, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t211275, NM(198), SITE(136262), t211276, uint32_t(4)); }); });
(void)({ const Value t211278 = P15_91657; ({ const Value t211279[] = {({ const Value t211280[] = {TX(10495)}; call(G.arch2_4055, undefined, t211280, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.7)}; invoke(t211278, NM(198), SITE(136263), t211279, uint32_t(4)); }); });
(void)({ const Value t211281 = P15_91657; ({ const Value t211282[] = {({ const Value t211283[] = {TX(10496)}; call(G.shut_4056, undefined, t211283, uint32_t(1)); }), TX(1477)}; invoke(t211281, NM(121), SITE(136264), t211282, uint32_t(2)); }); });
(void)({ const Value t211284 = P15_91657; ({ const Value t211285[] = {TX(1905), ({ const Value t211286[] = {TX(10497)}; call(G.shut_4056, undefined, t211286, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t211284, NM(272), SITE(136265), t211285, uint32_t(3)); }); });
(void)({ const Value t211287 = P15_91657; ({ const Value t211288[] = {({ const Value t211289[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov2_4058, undefined, t211289, uint32_t(3)); }), Value(0.4), TX(2577), Value(0.5)}; invoke(t211287, NM(1847), SITE(136266), t211288, uint32_t(4)); }); });
(void)({ const Value t211290 = P15_91657; ({ const Value t211291[] = {({ const Value t211292[] = {TX(10498)}; call(G.half2_4054, undefined, t211292, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t211290, NM(251), SITE(136267), t211291, uint32_t(4)); }); });
(void)({ const Value t211293 = P15_91657; ({ const Value t211294[] = {({ const Value t211295[] = {TX(10499)}; call(G.shut_4056, undefined, t211295, uint32_t(1)); }), TX(1470)}; invoke(t211293, NM(121), SITE(136268), t211294, uint32_t(2)); }); });
for (Walk t211296(listed({Value(27.0), Value(30.0)})); t211296.next();) { Value y_91662 = t211296.now();
(void)({ const Value t211297 = P15_91657; ({ const Value t211298[] = {glue({TX(10500), y_91662, TX(10501)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t211297, NM(198), SITE(136269), t211298, uint32_t(4)); }); });
}
(void)({ const Value t211299 = P15_91657; ({ const Value t211300[] = {({ const Value t211301[] = {TX(10502)}; call(G.half2_4054, undefined, t211301, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t211299, NM(251), SITE(136270), t211300, uint32_t(4)); }); });
(void)({ const Value t211302 = P15_91657; ({ const Value t211303[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t211302, NM(600), SITE(136271), t211303, uint32_t(4)); }); });
(void)({ const Value t211304 = P15_91657; ({ const Value t211305[] = {({ const Value t211306[] = {TX(10503)}; call(G.run4_4057, undefined, t211306, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t211304, NM(1847), SITE(136272), t211305, uint32_t(4)); }); });
return undefined;
}
// draw 128997
Value w15622(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92236 = c[0]; 
(void)({ const Value t216510 = P15_92236; ({ const Value t216511[] = {({ const Value t216512[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4107, undefined, t216512, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t216510, NM(198), SITE(138149), t216511, uint32_t(4)); }); });
(void)({ const Value t216513 = P15_92236; ({ const Value t216514[] = {({ const Value t216515[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4107, undefined, t216515, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t216513, NM(198), SITE(138150), t216514, uint32_t(4)); }); });
Value H6_92237 = TX(11558);
(void)({ const Value t216516 = P15_92236; ({ const Value t216517[] = {H6_92237, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t216516, NM(196), SITE(138151), t216517, uint32_t(2)); }); });
(void)({ const Value t216518 = P15_92236; ({ const Value t216519[] = {H6_92237, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t216518, NM(251), SITE(138152), t216519, uint32_t(4)); }); });
(void)({ const Value t216520 = P15_92236; ({ const Value t216521[] = {H6_92237, Value(0.4), TX(1477), Value(0.7)}; invoke(t216520, NM(198), SITE(138153), t216521, uint32_t(4)); }); });
(void)({ const Value t216522 = P15_92236; ({ const Value t216523[] = {({ const Value t216524[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box7_4108, undefined, t216524, uint32_t(5)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t216522, NM(198), SITE(138154), t216523, uint32_t(4)); }); });
(void)({ const Value t216525 = P15_92236; ({ const Value t216526[] = {({ const Value t216527[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_4107, undefined, t216527, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t216525, NM(196), SITE(138155), t216526, uint32_t(2)); }); });
return undefined;
}
// function 129018
Value w15625(const Call& c) { (void)c;     const Value t216628 = listOf(c[0]); Value q2_92248 = element(t216628, 0.0); Value a2_92249 = element(t216628, 1.0); 
return listed({q2_92248, (less(a2_92249, Value(0.0), 0) ? TX(1628) : TX(1477)), Value(std::fabs(num(a2_92249)))});
}
// function 129224
Value w15638(const Call& c) { (void)c;     const Value t216890 = listOf(c[0]); Value x_92332 = element(t216890, 0.0); Value y_92333 = element(t216890, 1.0); 
return listed({x_92332, y_92333});
}
// dash 131211
Value w15733(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92867 = c[0]; 
Value T5_92868 = TX(12289);
(void)({ const Value t220252 = P15_92867; ({ const Value t220253[] = {T5_92868, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t220252, NM(196), SITE(139612), t220253, uint32_t(2)); }); });
(void)({ const Value t220254 = P15_92867; ({ const Value t220255[] = {TX(12290), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1477), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t220254, NM(251), SITE(139613), t220255, uint32_t(4)); }); });
Value A3_92869 = TX(12291);
(void)({ const Value t220256[] = {P15_92867, A3_92869, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_4173, undefined, t220256, uint32_t(6)); });
(void)({ const Value t220257 = P15_92867; ({ const Value t220258[] = {A3_92869, Value(0.5), TX(2594), Value(0.85)}; invoke(t220257, NM(198), SITE(139614), t220258, uint32_t(4)); }); });
for (Walk t220259(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t220259.next();) { const Value t220260 = listOf(t220259.now()); Value x_92872 = element(t220260, 0.0); Value y_92873 = element(t220260, 1.0);
{
(void)({ const Value t220261 = P15_92867; ({ const Value t220262[] = {({ const Value t220263[] = {x_92872, y_92873, Value(0.5)}; call(G.ell_4107, undefined, t220263, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t220261, NM(196), SITE(139615), t220262, uint32_t(2)); }); });
(void)({ const Value t220264 = P15_92867; ({ const Value t220265[] = {({ const Value t220266[] = {x_92872, y_92873, Value(0.5)}; call(G.ell_4107, undefined, t220266, uint32_t(3)); }), Value(0.15), TX(2594), Value(0.7)}; invoke(t220264, NM(198), SITE(139616), t220265, uint32_t(4)); }); });
}
}
for (Walk t220267(listed({Value((-42.0)), Value((-37.2))})); t220267.next();) { Value x_92874 = t220267.now();
{
(void)({ const Value t220268[] = {P15_92867, x_92874, Value((-26.0))}; call(G.rocker_4174, undefined, t220268, uint32_t(3)); });
}
}
(void)({ const Value t220269 = P15_92867; ({ const Value t220270[] = {({ const Value t220271[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_4108, undefined, t220271, uint32_t(5)); }), TX(1477)}; invoke(t220269, NM(196), SITE(139617), t220270, uint32_t(2)); }); });
(void)({ const Value t220272 = P15_92867; ({ const Value t220273[] = {({ const Value t220274[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box7_4108, undefined, t220274, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t220272, NM(196), SITE(139618), t220273, uint32_t(2)); }); });
(void)({ const Value t220275 = P15_92867; ({ const Value t220276[] = {({ const Value t220277[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_4108, undefined, t220277, uint32_t(5)); }), Value(0.3), TX(2594), Value(0.85)}; invoke(t220275, NM(198), SITE(139619), t220276, uint32_t(4)); }); });
(void)({ const Value t220278[] = {P15_92867, Value((-37.2)), Value((-32.6))}; call(G.rocker_4174, undefined, t220278, uint32_t(3)); });
(void)({ const Value t220279[] = {P15_92867, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_4174, undefined, t220279, uint32_t(5)); });
(void)({ const Value t220280[] = {P15_92867, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_4174, undefined, t220280, uint32_t(5)); });
Value B13_92870 = TX(12292); Value G17_92871 = TX(12293);
(void)({ const Value t220281[] = {P15_92867, B13_92870, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_4173, undefined, t220281, uint32_t(6)); });
(void)({ const Value t220282[] = {P15_92867, G17_92871, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_4173, undefined, t220282, uint32_t(6)); });
(void)({ const Value t220283 = P15_92867; ({ const Value t220284[] = {G17_92871, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t220283, NM(251), SITE(139620), t220284, uint32_t(4)); }); });
(void)({ const Value t220285 = P15_92867; ({ const Value t220286[] = {TX(12294), Value(0.5), TX(2594), Value(0.8)}; invoke(t220285, NM(198), SITE(139621), t220286, uint32_t(4)); }); });
(void)({ const Value t220287 = P15_92867; ({ const Value t220288[] = {({ const Value t220289[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_4108, undefined, t220289, uint32_t(5)); }), TX(1477)}; invoke(t220287, NM(196), SITE(139622), t220288, uint32_t(2)); }); });
(void)({ const Value t220290 = P15_92867; ({ const Value t220291[] = {({ const Value t220292[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_4108, undefined, t220292, uint32_t(5)); }), Value(0.3), TX(2594), Value(0.8)}; invoke(t220290, NM(198), SITE(139623), t220291, uint32_t(4)); }); });
(void)({ const Value t220293 = P15_92867; ({ const Value t220294[] = {({ const Value t220295[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box7_4108, undefined, t220295, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t220293, NM(196), SITE(139624), t220294, uint32_t(2)); }); });
(void)({ const Value t220296 = P15_92867; ({ const Value t220297[] = {TX(12295), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t220296, NM(198), SITE(139625), t220297, uint32_t(4)); }); });
{ double i_92875 = 0.0;
for (; (i_92875 < 5.0); (i_92875 = (i_92875 + 1.0))) {
(void)({ const Value t220299 = P15_92867; ({ const Value t220300[] = {({ const Value t220301[] = {Value((30.8 + (i_92875 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box7_4108, undefined, t220301, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t220299, NM(196), SITE(139626), t220300, uint32_t(2)); }); });
} }
for (Walk t220302(listed({Value(27.8), Value(41.4)})); t220302.next();) { Value x_92876 = t220302.now();
{
(void)({ const Value t220303 = P15_92867; ({ const Value t220304[] = {({ const Value t220305[] = {x_92876, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box7_4108, undefined, t220305, uint32_t(5)); }), TX(2594)}; invoke(t220303, NM(196), SITE(139627), t220304, uint32_t(2)); }); });
(void)({ const Value t220306 = P15_92867; ({ const Value t220307[] = {glue({TX(1694), x_92876, TX(12296)}), Value(0.3), TX(1477), Value(0.7)}; invoke(t220306, NM(198), SITE(139628), t220307, uint32_t(4)); }); });
}
}
(void)({ const Value t220308 = P15_92867; ({ const Value t220309[] = {TX(12297), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t220308, NM(196), SITE(139629), t220309, uint32_t(2)); }); });
(void)({ const Value t220310 = P15_92867; ({ const Value t220311[] = {TX(12298), Value(0.4), TX(1477), Value(0.8)}; invoke(t220310, NM(198), SITE(139630), t220311, uint32_t(4)); }); });
(void)({ const Value t220312[] = {P15_92867, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2594)}; call(G.slats2_4134, undefined, t220312, uint32_t(7)); });
(void)({ const Value t220313[] = {P15_92867, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2594)}; call(G.slats2_4134, undefined, t220313, uint32_t(7)); });
(void)({ const Value t220314 = P15_92867; ({ const Value t220315[] = {TX(12299), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t220314, NM(196), SITE(139631), t220315, uint32_t(2)); }); });
(void)({ const Value t220316 = P15_92867; ({ const Value t220317[] = {TX(12300), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t220316, NM(251), SITE(139632), t220317, uint32_t(4)); }); });
(void)({ const Value t220318 = P15_92867; ({ const Value t220319[] = {TX(12301), Value(0.4), TX(1477), Value(0.8)}; invoke(t220318, NM(198), SITE(139633), t220319, uint32_t(4)); }); });
(void)({ const Value t220320 = P15_92867; ({ const Value t220321[] = {({ const Value t220322[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_4107, undefined, t220322, uint32_t(3)); }), TX(2594)}; invoke(t220320, NM(196), SITE(139634), t220321, uint32_t(2)); }); });
(void)({ const Value t220323 = P15_92867; ({ const Value t220324[] = {({ const Value t220325[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_4107, undefined, t220325, uint32_t(3)); }), TX(1477)}; invoke(t220323, NM(196), SITE(139635), t220324, uint32_t(2)); }); });
(void)({ const Value t220326 = P15_92867; ({ const Value t220327[] = {TX(12302), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t220326, NM(251), SITE(139636), t220327, uint32_t(4)); }); });
(void)({ const Value t220328 = P15_92867; ({ const Value t220329[] = {({ const Value t220330[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_4107, undefined, t220330, uint32_t(3)); }), TX(1477)}; invoke(t220328, NM(196), SITE(139637), t220329, uint32_t(2)); }); });
(void)({ const Value t220331 = P15_92867; ({ const Value t220332[] = {({ const Value t220333[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_4107, undefined, t220333, uint32_t(3)); }), TX(2594)}; invoke(t220331, NM(196), SITE(139638), t220332, uint32_t(2)); }); });
(void)({ const Value t220334 = P15_92867; ({ const Value t220335[] = {TX(12303), Value(0.3), TX(1477), Value(0.9)}; invoke(t220334, NM(198), SITE(139639), t220335, uint32_t(4)); }); });
(void)({ const Value t220336[] = {P15_92867, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_4113, undefined, t220336, uint32_t(5)); });
return undefined;
}
// rear 132666
Value w15777(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93266 = c[0]; 
(void)({ const Value t222779 = P15_93266; ({ const Value t222780[] = {({ const Value t222781[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_4059, undefined, t222781, uint32_t(4)); }), TX(1477)}; invoke(t222779, NM(196), SITE(140602), t222780, uint32_t(2)); }); });
(void)({ const Value t222782 = P15_93266; ({ const Value t222783[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t222782, NM(568), SITE(140603), t222783, uint32_t(3)); }); });
(void)({ const Value t222784[] = {P15_93266, ({ const Value t222785[] = {G.E45r_4196}; call(G.half2_4054, undefined, t222785, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_4061, undefined, t222784, uint32_t(6)); });
Value T5_93267 = ({ const Value t222786[] = {TX(12780)}; call(G.half2_4054, undefined, t222786, uint32_t(1)); });
(void)({ const Value t222787 = P15_93266; ({ const Value t222788[] = {T5_93267, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t222787, NM(196), SITE(140604), t222788, uint32_t(2)); }); });
(void)({ const Value t222789 = P15_93266; ({ const Value t222790[] = {T5_93267, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t222789, NM(251), SITE(140605), t222790, uint32_t(4)); }); });
(void)({ const Value t222791 = P15_93266; ({ const Value t222792[] = {({ const Value t222793[] = {TX(12781)}; call(G.shut_4056, undefined, t222793, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t222791, NM(1848), SITE(140606), t222792, uint32_t(4)); }); });
(void)({ const Value t222794 = P15_93266; ({ const Value t222795[] = {({ const Value t222796[] = {TX(12782)}; call(G.shut_4056, undefined, t222796, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t222794, NM(1848), SITE(140607), t222795, uint32_t(4)); }); });
(void)({ const Value t222797 = P15_93266; ({ const Value t222798[] = {({ const Value t222799[] = {TX(12783)}; call(G.run4_4057, undefined, t222799, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.6)}; invoke(t222797, NM(1847), SITE(140608), t222798, uint32_t(4)); }); });
(void)({ const Value t222800 = P15_93266; ({ const Value t222801[] = {({ const Value t222802[] = {TX(12784)}; call(G.half2_4054, undefined, t222802, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t222800, NM(196), SITE(140609), t222801, uint32_t(2)); }); });
(void)({ const Value t222803 = P15_93266; ({ const Value t222804[] = {({ const Value t222805[] = {TX(12785)}; call(G.half2_4054, undefined, t222805, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t222803, NM(251), SITE(140610), t222804, uint32_t(4)); }); });
(void)({ const Value t222806 = P15_93266; ({ const Value t222807[] = {({ const Value t222808[] = {TX(12786)}; call(G.shut_4056, undefined, t222808, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)}), Value(0.75)}; invoke(t222806, NM(121), SITE(140611), t222807, uint32_t(3)); }); });
(void)({ const Value t222809 = P15_93266; ({ const Value t222810[] = {({ const Value t222811[] = {Value((-9.6)), Value(98.6), Value(19.2), Value(4.2), Value(1.8)}; call(G.box6_4059, undefined, t222811, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t222809, NM(196), SITE(140612), t222810, uint32_t(3)); }); });
Value l_93268 = ({ const Value t222812[] = {TX(12787)}; call(G.half2_4054, undefined, t222812, uint32_t(1)); });
(void)({ const Value t222813 = P15_93266; ({ const Value t222814[] = {l_93268, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t222813, NM(251), SITE(140613), t222814, uint32_t(4)); }); });
(void)({ const Value t222815 = P15_93266; ({ const Value t222816[] = {({ const Value t222817[] = {TX(12788)}; call(G.run4_4057, undefined, t222817, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t222815, NM(198), SITE(140614), t222816, uint32_t(4)); }); });
(void)({ const Value t222818 = P15_93266; ({ const Value t222819[] = {({ const Value t222820[] = {TX(12789)}; call(G.shut_4056, undefined, t222820, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t222818, NM(121), SITE(140615), t222819, uint32_t(2)); }); });
for (Walk t222821(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t222821.next();) { Value y_93273 = t222821.now();
(void)({ const Value t222822 = P15_93266; ({ const Value t222823[] = {glue({TX(12790), y_93273, TX(12791)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t222822, NM(1847), SITE(140616), t222823, uint32_t(4)); }); });
}
Value lip_93269 = ({ const Value t222824[] = {TX(12792)}; call(G.half2_4054, undefined, t222824, uint32_t(1)); });
(void)({ const Value t222825 = P15_93266; ({ const Value t222826[] = {lip_93269}; invoke(t222825, NM(196), SITE(140617), t222826, uint32_t(1)); }); });
(void)({ const Value t222827 = P15_93266; ({ const Value t222828[] = {lip_93269, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.5), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t222827, NM(251), SITE(140618), t222828, uint32_t(4)); }); });
(void)({ const Value t222829 = P15_93266; ({ const Value t222830[] = {({ const Value t222831[] = {TX(12793)}; call(G.arch2_4055, undefined, t222831, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.8)}; invoke(t222829, NM(198), SITE(140619), t222830, uint32_t(4)); }); });
(void)({ const Value t222832 = P15_93266; ({ const Value t222833[] = {({ const Value t222834[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box6_4059, undefined, t222834, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t222832, NM(121), SITE(140620), t222833, uint32_t(3)); }); });
(void)({ const Value t222835 = P15_93266; ({ const Value t222836[] = {TX(1475), ({ const Value t222837[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box6_4059, undefined, t222837, uint32_t(5)); }), TX(8926)}; invoke(t222835, NM(272), SITE(140621), t222836, uint32_t(3)); }); });
Value h4_93270 = ({ const Value t222838[] = {TX(12794)}; call(G.half2_4054, undefined, t222838, uint32_t(1)); });
(void)({ const Value t222839 = P15_93266; ({ const Value t222840[] = {h4_93270, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(1409), Value(0.14)}), listed({Value(0.5), TX(1470), Value(0.06)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t222839, NM(251), SITE(140622), t222840, uint32_t(4)); }); });
(void)({ const Value t222841 = P15_93266; ({ const Value t222842[] = {({ const Value t222843[] = {TX(12795)}; call(G.arch2_4055, undefined, t222843, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t222841, NM(198), SITE(140623), t222842, uint32_t(4)); }); });
for (Walk t222844(listed({listed({Value(55.6), Value(71.6), TX(46)}), listed({Value(40.0), Value(72.6), TX(1905)})})); t222844.next();) { const Value t222845 = listOf(t222844.now()); Value x_93274 = element(t222845, 0.0); Value y_93275 = element(t222845, 1.0); Value k_93276 = element(t222845, 2.0);
{
(void)({ const Value t222846 = P15_93266; ({ const Value t222847[] = {({ const Value t222848[] = {x_93274, y_93275, Value(7.0)}; call(G.ov2_4058, undefined, t222848, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t222846, NM(121), SITE(140624), t222847, uint32_t(2)); }); });
(void)({ const Value t222849 = P15_93266; ({ const Value t222850[] = {TX(182), ({ const Value t222851[] = {x_93274, y_93275, Value(5.9)}; call(G.ov2_4058, undefined, t222851, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t222849, NM(272), SITE(140625), t222850, uint32_t(3)); }); });
if (equal(k_93276, TX(46))) {
(void)({ const Value t222852 = P15_93266; ({ const Value t222853[] = {TX(4933), ({ const Value t222854[] = {x_93274, y_93275, Value(3.5)}; call(G.ov2_4058, undefined, t222854, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t222852, NM(272), SITE(140626), t222853, uint32_t(3)); }); });
} else {
(void)({ const Value t222855 = P15_93266; ({ const Value t222856[] = {TX(1905), ({ const Value t222857[] = {x_93274, y_93275, Value(3.2)}; call(G.ov2_4058, undefined, t222857, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t222855, NM(272), SITE(140627), t222856, uint32_t(3)); }); });
}
(void)({ const Value t222858 = P15_93266; ({ const Value t222859[] = {({ const Value t222860[] = {x_93274, y_93275, Value(4.2)}; call(G.ov2_4058, undefined, t222860, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t222858, NM(1847), SITE(140628), t222859, uint32_t(4)); }); });
(void)({ const Value t222861 = P15_93266; ({ const Value t222862[] = {({ const Value t222863[] = {x_93274, y_93275, Value(5.9)}; call(G.ov2_4058, undefined, t222863, uint32_t(3)); }), Value((num(y_93275) - 6.0)), add(y_93275, Value(6.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.55), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t222861, NM(1848), SITE(140629), t222862, uint32_t(4)); }); });
(void)({ const Value t222864 = P15_93266; ({ const Value t222865[] = {({ const Value t222866[] = {Value((num(x_93274) - 1.8)), add(y_93275, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov2_4058, undefined, t222866, uint32_t(4)); }), TX(1628), Value(0.4)}; invoke(t222864, NM(121), SITE(140630), t222865, uint32_t(3)); }); });
}
}
(void)({ const Value t222867 = P15_93266; ({ const Value t222868[] = {({ const Value t222869[] = {TX(12796)}; call(G.run4_4057, undefined, t222869, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t222867, NM(198), SITE(140631), t222868, uint32_t(4)); }); });
(void)({ const Value t222870 = P15_93266; ({ const Value t222871[] = {({ const Value t222872[] = {TX(12797)}; call(G.run4_4057, undefined, t222872, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t222870, NM(198), SITE(140632), t222871, uint32_t(4)); }); });
Value M7_93271 = ({ const Value t222873[] = {TX(12798)}; call(G.half2_4054, undefined, t222873, uint32_t(1)); });
(void)({ const Value t222874 = P15_93266; ({ const Value t222875[] = {M7_93271, TX(1477)}; invoke(t222874, NM(196), SITE(140633), t222875, uint32_t(2)); }); });
(void)({ const Value t222876 = P15_93266; ({ const Value t222877[] = {M7_93271, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t222876, NM(251), SITE(140634), t222877, uint32_t(4)); }); });
(void)({ const Value t222878 = P15_93266; ({ const Value t222879[] = {({ const Value t222880[] = {TX(12799)}; call(G.arch2_4055, undefined, t222880, uint32_t(1)); }), Value(0.8), TX(1409), Value(0.3)}; invoke(t222878, NM(198), SITE(140635), t222879, uint32_t(4)); }); });
(void)({ const Value t222881 = P15_93266; ({ const Value t222882[] = {({ const Value t222883[] = {TX(12800)}; call(G.arch2_4055, undefined, t222883, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.9)}; invoke(t222881, NM(198), SITE(140636), t222882, uint32_t(4)); }); });
{ double y_93277 = 31.0;
for (; (y_93277 < 53.0); (void)(y_93277 = (y_93277 + 1.7))) {
{
double w_93278 = ((y_93277 < 42.0) ? (60.0 - ((y_93277 - 31.0) * 0.42)) : (55.0 - ((y_93277 - 42.0) * 2.1)));
if ((w_93278 > 27.0)) {
(void)({ const Value t222885 = P15_93266; ({ const Value t222886[] = {glue({TX(12801), Value(y_93277), TX(9354), Value(Jround(w_93278))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t222885, NM(1847), SITE(140637), t222886, uint32_t(4)); }); });
}
}
} }
{ double x_93279 = 29.0;
for (; (x_93279 < 58.0); (void)(x_93279 = (x_93279 + 2.2))) {
(void)({ const Value t222888 = P15_93266; ({ const Value t222889[] = {glue({TX(1694), Value(x_93279), TX(12802), Value(Jround(((x_93279 < 44.0) ? 51.0 : (50.0 - ((x_93279 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t222888, NM(1847), SITE(140638), t222889, uint32_t(4)); }); });
} }
(void)({ const Value t222890 = P15_93266; ({ const Value t222891[] = {TX(12803), ({ const Value t222892[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_4059, undefined, t222892, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t222890, NM(272), SITE(140639), t222891, uint32_t(3)); }); });
(void)({ const Value t222893 = P15_93266; ({ const Value t222894[] = {TX(12803), ({ const Value t222895[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_4059, undefined, t222895, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t222893, NM(272), SITE(140640), t222894, uint32_t(3)); }); });
(void)({ const Value t222896 = P15_93266; ({ const Value t222897[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t222896, NM(600), SITE(140641), t222897, uint32_t(4)); }); });
Value D10_93272 = ({ const Value t222898[] = {TX(12804)}; call(G.half2_4054, undefined, t222898, uint32_t(1)); });
(void)({ const Value t222899 = P15_93266; ({ const Value t222900[] = {D10_93272, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t222899, NM(251), SITE(140642), t222900, uint32_t(4)); }); });
(void)({ const Value t222901 = P15_93266; ({ const Value t222902[] = {({ const Value t222903[] = {TX(12804)}; call(G.half2_4054, undefined, t222903, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.8)}; invoke(t222901, NM(198), SITE(140643), t222902, uint32_t(4)); }); });
for (Walk t222904(listed({Value(18.0), Value(32.0), Value(46.0)})); t222904.next();) { Value x_93280 = t222904.now();
(void)({ const Value t222905 = P15_93266; ({ const Value t222906[] = {glue({TX(1694), x_93280, TX(12805), Value((num(x_93280) - 0.6)), TX(1), Value((less(x_93280, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t222905, NM(1847), SITE(140644), t222906, uint32_t(4)); }); });
}
(void)({ const Value t222907 = P15_93266; ({ const Value t222908[] = {({ const Value t222909[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box6_4059, undefined, t222909, uint32_t(5)); }), TX(1477)}; invoke(t222907, NM(196), SITE(140645), t222908, uint32_t(2)); }); });
(void)({ const Value t222910 = P15_93266; ({ const Value t222911[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t222910, NM(772), SITE(140646), t222911, uint32_t(5)); }); });
(void)({ const Value t222912 = P15_93266; ({ const Value t222913[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t222912, NM(772), SITE(140647), t222913, uint32_t(5)); }); });
(void)({ const Value t222914 = P15_93266; ({ const Value t222915[] = {({ const Value t222916[] = {TX(12806)}; call(G.half2_4054, undefined, t222916, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t222914, NM(196), SITE(140648), t222915, uint32_t(3)); }); });
(void)({ const Value t222917 = P15_93266; ({ const Value t222918[] = {({ const Value t222919[] = {TX(12807)}; call(G.run4_4057, undefined, t222919, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t222917, NM(1847), SITE(140649), t222918, uint32_t(4)); }); });
return undefined;
}
// draw 134768
Value w15881(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93894 = c[0]; Value L3_93895 = c[1]; Value X_93896 = c[2]; 
Value q2_93897 = ({ const Value t226889[] = {Value((num(L3_93895) * 0.5))}; call(X_93896, undefined, t226889, uint32_t(1)); });
(void)({ const Value t226890[] = {P15_93894, Value((num(q2_93897) * 0.72)), Value((num(L3_93895) * 0.3)), Value((num(L3_93895) * 0.62)), Value((num(q2_93897) * 0.15)), Value(7.0)}; call(G.slits_4233, undefined, t226890, uint32_t(6)); });
(void)({ const Value t226891[] = {P15_93894, listed({listed({Value((-31.0)), Value((num(L3_93895) * 0.46))}), listed({Value(31.0), Value((num(L3_93895) * 0.46))}), listed({Value(35.0), Value((num(L3_93895) * 0.6))}), listed({Value((-35.0)), Value((num(L3_93895) * 0.6))})}), made(SHAPE(2145), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_4232, undefined, t226891, uint32_t(3)); });
(void)({ const Value t226892 = P15_93894; ({ const Value t226893[] = {glue({TX(1694), ({ const Value t226894[] = {Value((-num(q2_93897)))}; call(G.N5_4224, undefined, t226894, uint32_t(1)); }), TX(1), ({ const Value t226895[] = {Value((num(L3_93895) * 0.8))}; call(G.N5_4224, undefined, t226895, uint32_t(1)); }), TX(2547), ({ const Value t226896[] = {q2_93897}; call(G.N5_4224, undefined, t226896, uint32_t(1)); }), TX(1), ({ const Value t226897[] = {Value((num(L3_93895) * 0.8))}; call(G.N5_4224, undefined, t226897, uint32_t(1)); })}), Value(0.6), TX(1477), Value(0.8)}; invoke(t226892, NM(198), SITE(141987), t226893, uint32_t(4)); }); });
(void)({ const Value t226898 = P15_93894; ({ const Value t226899[] = {glue({TX(1694), ({ const Value t226900[] = {Value((num(q2_93897) * 0.46))}; call(G.N5_4224, undefined, t226900, uint32_t(1)); }), TX(8931), ({ const Value t226901[] = {Value((num(q2_93897) * 0.46))}; call(G.N5_4224, undefined, t226901, uint32_t(1)); }), TX(1), ({ const Value t226902[] = {Value((num(L3_93895) * 0.8))}; call(G.N5_4224, undefined, t226902, uint32_t(1)); })}), Value(0.6), TX(1477), Value(0.8)}; invoke(t226898, NM(1847), SITE(141988), t226899, uint32_t(4)); }); });
for (Walk t226903(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t226903.next();) { const Value t226904 = listOf(t226903.now()); Value x_93898 = element(t226904, 0.0); Value y_93899 = element(t226904, 1.0);
(void)({ const Value t226905 = P15_93894; ({ const Value t226906[] = {({ const Value t226907[] = {Value(((num(q2_93897) * num(x_93898)) - 1.5)), Value(((num(L3_93895) * num(y_93899)) - 1.5)), Value(((num(q2_93897) * num(x_93898)) + 1.5)), Value(((num(L3_93895) * num(y_93899)) + 1.5)), Value(1.4)}; call(G.box8_4234, undefined, t226907, uint32_t(5)); }), TX(1476)}; invoke(t226905, NM(121), SITE(141989), t226906, uint32_t(2)); }); });
}
return undefined;
}
// draw 135076
Value w15923(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94119 = c[0]; Value L3_94120 = c[1]; Value X_94121 = c[2]; 
const Value t227420 = listOf(({ const Value t227419[] = {P15_94119, L3_94120, X_94121, made(SHAPE(2135), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_4228, undefined, t227419, uint32_t(4)); })); Value x_94122 = element(t227420, 0.0); Value y_94123 = element(t227420, 1.0);
(void)({ const Value t227421[] = {P15_94119, ({ const Value t227422[] = {Value((num(x_94122) * 0.56)), Value(0.0), Value((num(x_94122) * 0.5)), Value((num(y_94123) - 3.0))}; call(G.between4_4239, undefined, t227422, uint32_t(4)); }), Value(0.0), y_94123, Value(0.08)}; call(G.raise_4231, undefined, t227421, uint32_t(5)); });
(void)({ const Value t227423[] = {P15_94119, ({ const Value t227424[] = {Value((num(x_94122) * 0.56)), Value(0.0), Value((num(x_94122) * 0.5)), Value((num(y_94123) - 3.0))}; call(G.two7_4237, undefined, t227424, uint32_t(4)); }), Value(0.34)}; call(G.fold_4230, undefined, t227423, uint32_t(3)); });
(void)({ const Value t227425[] = {P15_94119, Value((num(x_94122) * 0.34)), Value(14.0)}; call(G.jets_4236, undefined, t227425, uint32_t(3)); });
return undefined;
}
// tri 135203
Value w15939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94168 = c[0]; Value n3_94169 = c[1]; Value col_94170 = c[2]; Value uv_94171 = c[3]; 
Value N8_94172 = ({ const Value t227502[] = {({ const Value t227503[] = {element(n3_94169, 0.0), element(n3_94169, 1.0)}; call(G.add9_4247, undefined, t227503, uint32_t(2)); }), element(n3_94169, 2.0)}; call(G.add9_4247, undefined, t227502, uint32_t(2)); }); Value l_94173 = (less(({ const Value t227504[] = {({ const Value t227505[] = {({ const Value t227506[] = {element(p_94168, 1.0), element(p_94168, 0.0)}; call(G.sub_4248, undefined, t227506, uint32_t(2)); }), ({ const Value t227507[] = {element(p_94168, 2.0), element(p_94168, 0.0)}; call(G.sub_4248, undefined, t227507, uint32_t(2)); })}; call(G.cross4_4250, undefined, t227505, uint32_t(2)); }), N8_94172}; call(G.dot2_4249, undefined, t227504, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t227508(l_94173); t227508.next();) { Value i_94174 = t227508.now();
(void)({ const Value t227509 = get(self, NM(74), SITE(142098)); ({ const Value t227510[] = {listed({element(p_94168, i_94174), ({ const Value t227511[] = {element(n3_94169, i_94174)}; call(G.unit_4251, undefined, t227511, uint32_t(1)); }), (truthy(uv_94171) ? element(uv_94171, i_94174) : (equal(col_94170, TX(1499)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3310), SITE(142099)), col_94170))), Value((equal(col_94170, TX(1499)) ? 1.0 : 0.0))})}; invoke(t227509, NM(2), SITE(142100), t227510, uint32_t(1)); }); });
}
return undefined;
}
// at 135754
Value w16026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94483 = c[0]; 
(void)({ const Value t228143 = q2_94483; set(self, NM(1297), t228143, SITE(142669)); t228143; });
if (truthy(get(q2_94483, NM(2471), SITE(142670)))) {
(void)({ const Value t228144 = get(q2_94483, NM(2471), SITE(142671)); set(self, NM(1852), t228144, SITE(142672)); t228144; });
}
if (truthy(get(self, NM(158), SITE(142673)))) {
(void)({ const Value t228145 = get(self, NM(158), SITE(142674)); ({ const Value t228146[] = {made(SHAPE(273), {q2_94483})}; invoke(t228145, NM(2632), SITE(142675), t228146, uint32_t(1)); }); });
} else {
(void)({ const Value t228147 = get(self, NM(250), SITE(142676)); ({ const Value t228148[] = {q2_94483}; invoke(t228147, NM(53), SITE(142677), t228148, uint32_t(1)); }); });
}
return undefined;
}
// function 135775
Value w16029(const Call& c) { (void)c;   const Value now4_94489 = c.fn->held_()[0];  const Value t228178 = listOf(c[0]); Value q2_94491 = element(t228178, 1.0); 
return ({ const Value t228179 = get(q2_94491, NM(560), SITE(142711)); !truthy(t228179) ? t228179 : Value(((num(now4_94489) - num(get(q2_94491, NM(1154), SITE(142712)))) > 4000.0)); });
}
// step 135816
Value w16036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t228206 = c[0]; if (t228206.undef()) t228206 = Value(1200000.0); Value most_94503 = t228206; Value t228207 = c[1]; if (t228207.undef()) t228207 = Value(6.0); Value made4_94504 = t228207; Value t228208 = c[2]; if (t228208.undef()) t228208 = Value(5.0); Value long5_94505 = t228208; 
Value gl_94506 = get(self, NM(327), SITE(142738));
if (truthy(get(self, NM(250), SITE(142739)))) {
(void)({ const Value t228211 = ({ const Value t228209 = get(self, NM(250), SITE(142740)); ({ const Value t228210[] = {made4_94504, Value(2.0)}; invoke(t228209, NM(413), SITE(142741), t228210, uint32_t(2)); }); }); set(self, NM(1639), t228211, SITE(142742)); t228211; });
}
Value n3_94507 = Value(0.0); double i_94508 = 0.0; Value up6_94509 = Value(0.0);
Value t0_94510 = ({ const Value t228212 = global(NM(1058), SITE(142743)); invoke(t228212, NM(966), SITE(142744), nullptr, uint32_t(0)); });
if (((less(most_94503, Value(2000000.0), 0) && ((num(t0_94510) - num(({ const Value t228213 = get(self, NM(1245), SITE(142745)); truthy(t228213) ? t228213 : t0_94510; }))) > 22.0)) && less(lengthOf(get(self, NM(581), SITE(142746)), SITE(142747)), Value(240.0), 0))) {
(void)(most_94503 = Value(Jmin(num(most_94503), 400000.0)));
}
(void)({ const Value t228214 = t0_94510; set(self, NM(1245), t228214, SITE(142748)); t228214; });
{ for (; (({ double t228216 = i_94508; less(Value(t228216), lengthOf(get(self, NM(581), SITE(142749)), SITE(142750)), 0); }) && (({ Value t228217 = n3_94507; less(t228217, most_94503, 0); }) && less(Value((num(({ const Value t228218 = global(NM(1058), SITE(142751)); invoke(t228218, NM(966), SITE(142752), nullptr, uint32_t(0)); })) - num(t0_94510))), long5_94505, 0))); (i_94508 = (i_94508 + 1.0))) {
{
Value b_94511 = ({ const Value t228222 = ({ const Value t228219 = self; ({ const Value t228220[] = {({ Value t228221 = get(self, NM(581), SITE(142753)); element(t228221, i_94508); })}; invoke(t228219, NM(629), SITE(142754), t228220, uint32_t(1)); }); }); truthy(t228222) ? t228222 : Value(0.0); });
(void)(n3_94507 = add(n3_94507, b_94511));
if (truthy(get(({ Value t228223 = get(self, NM(581), SITE(142755)); element(t228223, i_94508); }), NM(665), SITE(142756)))) {
(void)(up6_94509 = add(up6_94509, b_94511));
}
}
} }
if (truthy(i_94508)) {
(void)({ const Value t228224 = get(self, NM(581), SITE(142757)); ({ const Value t228225[] = {Value(0.0), Value(i_94508)}; invoke(t228224, NM(333), SITE(142758), t228225, uint32_t(2)); }); });
}
while (truthy(({ const Value t228226 = lengthOf(get(self, NM(1668), SITE(142759)), SITE(142760)); !truthy(t228226) ? t228226 : Value((((num(t0_94510) - num(element(element(get(self, NM(1668), SITE(142761)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1668), SITE(142762)), SITE(142763)), Value(400.0), 1))); }))) {
{
const Value t228228 = listOf(({ const Value t228227 = get(self, NM(1668), SITE(142764)); invoke(t228227, NM(257), SITE(142765), nullptr, uint32_t(0)); })); Value w_94512 = element(t228228, 1.0); Value q2_94513 = element(t228228, 2.0);
if (equal(w_94512, TX(4781))) { (void)({ const Value t228229 = gl_94506; ({ const Value t228230[] = {q2_94513}; invoke(t228229, NM(488), SITE(142766), t228230, uint32_t(1)); }); });
 } else { (void)({ const Value t228231 = gl_94506; ({ const Value t228232[] = {q2_94513}; invoke(t228231, NM(955), SITE(142767), t228232, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t228234 = ({ Value t228233 = n3_94507; less(t228233, up6_94509, 1); }); !t228234 ? Value(t228234) : get(self, NM(158), SITE(142768)); }))) {
(void)({ const Value t228235 = get(self, NM(158), SITE(142769)); ({ const Value t228236[] = {made(SHAPE(2180), {Value(({ Value t228237 = n3_94507; (num(t228237) - num(up6_94509)); }))})}; invoke(t228235, NM(2632), SITE(142770), t228236, uint32_t(1)); }); });
}
if (truthy(({ const Value t228238 = up6_94509; !truthy(t228238) ? t228238 : get(self, NM(665), SITE(142771)); }))) {
(void)({ const Value t228239 = get(self, NM(665), SITE(142772)); ({ const Value t228240[] = {made(SHAPE(2180), {up6_94509})}; invoke(t228239, NM(2632), SITE(142773), t228240, uint32_t(1)); }); });
}
return n3_94507;
}
// sheet 136045
Value w16060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_94576 = c[0]; 
Value i_94577 = ({ const Value t228455 = get(self, NM(488), SITE(142948)); ({ const Value t228456[] = {Value(function(w16061, "", 1, {size2_94576}, 2))}; invoke(t228455, NM(460), SITE(142949), t228456, uint32_t(1)); }); });
return (less(i_94577, Value(0.0), 0) ? ({ const Value t228457 = get(self, NM(327), SITE(142950)); ({ const Value t228458[] = {size2_94576, size2_94576}; invoke(t228457, NM(1344), SITE(142951), t228458, uint32_t(2)); }); }) : element(({ const Value t228459 = get(self, NM(488), SITE(142952)); ({ const Value t228460[] = {i_94577, Value(1.0)}; invoke(t228459, NM(333), SITE(142953), t228460, uint32_t(2)); }); }), 0.0));
}
// pt 136252
Value f16088(double u_94773, Value y_94774, Value v_94775, Value C6_94752, Value U2_94750, Value V4_94751) { 
return listed({({ Value t228849 = ({ Value t228848 = element(C6_94752, 0.0); add(t228848, Value((num(element(U2_94750, 0.0)) * u_94773))); }); add(t228849, Value((num(element(V4_94751, 0.0)) * num(v_94775)))); }), add(({ Value t228850 = element(C6_94752, 1.0); add(t228850, Value((num(element(U2_94750, 1.0)) * u_94773))); }), y_94774), ({ Value t228852 = ({ Value t228851 = element(C6_94752, 2.0); add(t228851, Value((num(element(U2_94750, 2.0)) * u_94773))); }); add(t228852, Value((num(element(V4_94751, 2.0)) * num(v_94775)))); })});
}
// M42 137161
Value w16149(const Call& c) { (void)c;      
return ({ const Value t229929[] = {Value(16.0)}; construct(global(NM(528), SITE(144160)), t229929, uint32_t(1)); });
}
// ball 137981
Value w16213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95628 = c[0]; Value y_95629 = c[1]; Value z_95630 = c[2]; Value r_95631 = c[3]; Value c2_95632 = c[4]; Value a2_95633 = c[5]; 
Value A3_95634 = get(self, NM(1411), SITE(145203)); Value e_95635 = get(A3_95634, NM(832), SITE(145204)); Value l_95636 = get(self, NM(120), SITE(145205));
if ((less(a2_95633, Value(0.012), 0) || ({ Value t231068 = add(get(self, NM(140), SITE(145206)), Value(54.0)); less(t231068, lengthOf(l_95636, SITE(145207)), 1); }))) {
return undefined;
}
(void)(x_95628 = Value(({ Value t231069 = x_95628; (num(t231069) - num(element(e_95635, 0.0))); })));
(void)(y_95629 = Value(({ Value t231070 = y_95629; (num(t231070) - num(element(e_95635, 1.0))); })));
(void)(z_95630 = Value(({ Value t231071 = z_95630; (num(t231071) - num(element(e_95635, 2.0))); })));
double deep4_95637 = ({ double t231074 = ({ Value t231072 = x_95628; (num(t231072) * num(element(get(A3_95634, NM(1720), SITE(145208)), 0.0))); }); (t231074 + ({ Value t231073 = z_95630; (num(t231073) * num(element(get(A3_95634, NM(1720), SITE(145209)), 2.0))); })); });
if ((deep4_95637 < 0.4)) {
return undefined;
}
(void)(a2_95633 = Value(({ Value t231076 = a2_95633; (num(t231076) * num(({ const Value t231075[] = {Value(((deep4_95637 - 0.6) / 2.4))}; call(G.clamp4_224, undefined, t231075, uint32_t(1)); }))); })));
Value X_95638 = get(A3_95634, NM(1496), SITE(145210));
Value j_95639 = get(self, NM(140), SITE(145211));
for (Walk t231077(G.CORN_4381); t231077.next();) { const Value t231078 = listOf(t231077.now()); Value u_95640 = element(t231078, 0.0); Value v_95641 = element(t231078, 1.0);
{
(void)({ double t231082 = ({ const double t231080 = num(j_95639); j_95639 = Value((t231080 + 1.0)); t231080; }); ({ const Value t231081 = ({ Value t231079 = x_95628; add(t231079, Value(((num(element(X_95638, 0.0)) * num(u_95640)) * num(r_95631)))); }); put(l_95636, Value(t231082), t231081); t231081; }); });
(void)({ double t231086 = ({ const double t231084 = num(j_95639); j_95639 = Value((t231084 + 1.0)); t231084; }); ({ const Value t231085 = ({ Value t231083 = y_95629; add(t231083, Value((num(v_95641) * num(r_95631)))); }); put(l_95636, Value(t231086), t231085); t231085; }); });
(void)({ double t231090 = ({ const double t231088 = num(j_95639); j_95639 = Value((t231088 + 1.0)); t231088; }); ({ const Value t231089 = ({ Value t231087 = z_95630; add(t231087, Value(((num(element(X_95638, 2.0)) * num(u_95640)) * num(r_95631)))); }); put(l_95636, Value(t231090), t231089); t231089; }); });
(void)({ const Value t231092 = u_95640; put(l_95636, Value(({ const double t231091 = num(j_95639); j_95639 = Value((t231091 + 1.0)); t231091; })), t231092); t231092; });
(void)({ const Value t231094 = v_95641; put(l_95636, Value(({ const double t231093 = num(j_95639); j_95639 = Value((t231093 + 1.0)); t231093; })), t231094); t231094; });
(void)({ double t231097 = ({ const double t231095 = num(j_95639); j_95639 = Value((t231095 + 1.0)); t231095; }); ({ const double t231096 = (num(element(c2_95632, 0.0)) / 255.0); put(l_95636, Value(t231097), Value(t231096)); t231096; }); });
(void)({ double t231100 = ({ const double t231098 = num(j_95639); j_95639 = Value((t231098 + 1.0)); t231098; }); ({ const double t231099 = (num(element(c2_95632, 1.0)) / 255.0); put(l_95636, Value(t231100), Value(t231099)); t231099; }); });
(void)({ double t231103 = ({ const double t231101 = num(j_95639); j_95639 = Value((t231101 + 1.0)); t231101; }); ({ const double t231102 = (num(element(c2_95632, 2.0)) / 255.0); put(l_95636, Value(t231103), Value(t231102)); t231102; }); });
(void)({ double t231106 = ({ const double t231104 = num(j_95639); j_95639 = Value((t231104 + 1.0)); t231104; }); ({ const Value t231105 = a2_95633; put(l_95636, Value(t231106), t231105); t231105; }); });
}
}
(void)({ const Value t231107 = j_95639; set(self, NM(140), t231107, SITE(145212)); t231107; });
return undefined;
}
// function 138942
Value w16295(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_95951 = c.fn->held_()[0]; const Value s2_95920 = c.fn->held_()[1]; const Value yard4_96049 = c.fn->held_()[2]; const Value alive2_96050 = c.fn->held_()[3];   
return ({ const Value t232485 = get(self, NM(1473), SITE(146407)); ({ const Value t232486[] = {self, K_95951, s2_95920, ({ Arr* t232487 = array(2); spread(t232487, yard4_96049); spread(t232487, alive2_96050); Value{t232487}; })}; invoke(t232485, NM(322), SITE(146408), t232486, uint32_t(4)); }); });
}
// function 139145
Value w16315(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value C6_96122 = c.fn->held_()[0]; const Value K_96115 = c.fn->held_()[1]; const Value L3_96116 = c.fn->held_()[2]; const Value s2_96118 = c.fn->held_()[3]; const Value time_96121 = c.fn->held_()[4];   
return f4939(self, C6_96122, K_96115, L3_96116, s2_96118, time_96121);
}
// U 139550
Value w16375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96520 = c[0]; Value k_96521 = c[1]; 
Value q2_96522 = get(self, NM(581), SITE(147177)); const Value t233469 = listOf(get(q2_96522, NM(203), SITE(147178))); Value uf_96523 = element(t233469, 0.0); Value vf_96524 = element(t233469, 1.0); const Value t233470 = listOf(get(q2_96522, NM(13), SITE(147179))); Value ut_96525 = element(t233470, 0.0); Value vt_96526 = element(t233470, 1.0); const Value t233472 = listOf(({ const Value t233471 = get(q2_96522, NM(314), SITE(147180)); truthy(t233471) ? t233471 : listed({Value(9.0), Value(12.0)}); })); Value wf_96527 = element(t233472, 0.0); Value wt_96528 = element(t233472, 1.0);
return listed({Value(({ Value t233478 = ({ Value t233476 = ({ const Value t233473[] = {uf_96523, ut_96525, t_96520}; call(G.mix11_4424, undefined, t233473, uint32_t(3)); }); add(t233476, Value(({ Value t233475 = ({ const Value t233474[] = {wf_96527, wt_96528, t_96520}; call(G.mix11_4424, undefined, t233474, uint32_t(3)); }); (num(t233475) * (0.3 + (0.7 * num(k_96521)))); }))); }); (num(t233478) - (num(({ const Value t233477 = get(q2_96522, NM(1841), SITE(147181)); truthy(t233477) ? t233477 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_96520)))))); })), add(vf_96524, Value(((num(vt_96526) - num(vf_96524)) * num(t_96520))))});
}
// function 141159
Value w16483(const Call& c) { (void)c;   const Value q2_96914 = c.fn->held_()[0];  Value i_96915 = c[0]; 
return ({ const Value t235526[] = {({ const Value t235527 = element(q2_96914, 1.0); ({ const Value t235528[] = {i_96915, add(i_96915, Value(2.0))}; invoke(t235527, NM(226), SITE(148206), t235528, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(148205)), undefined, t235526, uint32_t(2)); });
}
// function 141538
Value w16528(const Call& c) { (void)c;     Value g_97134 = c[0]; 
return get(g_97134, NM(568), SITE(148850));
}
// setCar 142960
Value w16643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_97587 = c[0]; Value car3_97588 = c[1]; 
(void)({ const Value t237090 = i_97587; set(self, NM(936), t237090, SITE(149404)); t237090; });
(void)(i_97587 = ({ const Value t237091[] = {i_97587}; call(G.bodyOf_91, undefined, t237091, uint32_t(1)); }));
(void)({ const Value t237092 = i_97587; set(self, NM(135), t237092, SITE(149405)); t237092; });
(void)({ const Value t237094 = ({ const Value t237093 = car3_97588; truthy(t237093) ? t237093 : Value(object()); }); set(self, NM(3478), t237094, SITE(149406)); t237094; });
Value c2_97589 = ({ const Value t237097 = ({ const Value t237096 = ({ Value t237095 = G.CARS3_4509; element(t237095, i_97587); }); truthy(t237096) ? t237096 : element(G.CARS3_4509, 0.0); }); set(self, NM(154), t237097, SITE(149407)); t237097; }); Value a2_97590 = ({ const Value t237099 = ({ Value t237098 = G.ART_1497; element(t237098, i_97587); }); truthy(t237099) ? t237099 : element(G.ART_1497, 0.0); }); Value ax2_97591 = get(a2_97590, NM(610), SITE(149408)); Value last4_97592 = element(ax2_97591, (num(lengthOf(ax2_97591, SITE(149409))) - 1.0));
(void)({ const Value t237100 = get(c2_97589, NM(56), SITE(149410)); set(self, NM(56), t237100, SITE(149411)); t237100; });
(void)({ const Value t237105 = made(SHAPE(2246), {get(a2_97590, NM(563), SITE(149412)), get(a2_97590, NM(561), SITE(149413)), get(a2_97590, NM(40), SITE(149414)), Value(0.0), get(last4_97592, NM(7), SITE(149415)), get(element(ax2_97591, 0.0), NM(152), SITE(149416)), get(last4_97592, NM(152), SITE(149417)), (truthy(({ Value t237102 = G.ART_1497; element(t237102, get(self, NM(936), SITE(149420))); })) ? ({ const Value t237101[] = {get(self, NM(936), SITE(149418))}; call(G.pipesOf2_1775, undefined, t237101, uint32_t(1)); }) : get(a2_97590, NM(1079), SITE(149419))), get(a2_97590, NM(1816), SITE(149421)), ({ const Value t237103 = get(a2_97590, NM(798), SITE(149422)); truthy(t237103) ? t237103 : Value(0.0); }), ({ const Value t237104 = get(a2_97590, NM(1884), SITE(149423)); truthy(t237104) ? t237104 : get(a2_97590, NM(561), SITE(149424)); })}); set(self, NM(3211), t237105, SITE(149425)); t237105; });
(void)({ const double t237106 = 0.0; set(self, NM(1031), Value(t237106), SITE(149426)); t237106; });
(void)({ const double t237108 = ({ const double t237107 = 0.0; set(self, NM(3463), Value(t237107), SITE(149427)); t237107; }); set(self, NM(1861), Value(t237108), SITE(149428)); t237108; });
(void)({ const Value t237109 = (equal(get(c2_97589, NM(56), SITE(149431)), TX(134)) ? Value(((-num(get(a2_97590, NM(563), SITE(149429)))) * 0.85)) : get(last4_97592, NM(7), SITE(149430))); set(self, NM(1147), t237109, SITE(149432)); t237109; });
(void)({ const Value t237110 = listed({get(get(a2_97590, NM(567), SITE(149433)), NM(7), SITE(149434)), get(get(a2_97590, NM(567), SITE(149435)), NM(8), SITE(149436))}); set(self, NM(567), t237110, SITE(149437)); t237110; });
(void)({ const Value t237111 = (truthy(get(a2_97590, NM(886), SITE(149444))) ? listed({get(get(a2_97590, NM(886), SITE(149438)), NM(237), SITE(149439)), get(get(a2_97590, NM(886), SITE(149440)), NM(238), SITE(149441)), get(c2_97589, NM(557), SITE(149442)), get(c2_97589, NM(13), SITE(149443))}) : null); set(self, NM(886), t237111, SITE(149445)); t237111; });
(void)({ const Value t237113 = ({ const Value t237112[] = {i_97587}; call(G.leafOf_4511, undefined, t237112, uint32_t(1)); }); set(self, NM(877), t237113, SITE(149446)); t237113; });
if (truthy(({ const Value t237115 = ({ const Value t237114 = get(self, NM(877), SITE(149447)); !truthy(t237114) ? t237114 : get(self, NM(886), SITE(149448)); }); !truthy(t237115) ? t237115 : Value((equal(get(c2_97589, NM(951), SITE(149449)), TX(730)) || equal(get(c2_97589, NM(951), SITE(149450)), TX(2537)))); }))) {
{
(void)({ Value t237117 = get(self, NM(886), SITE(149453)); ({ const Value t237116 = get(get(self, NM(877), SITE(149451)), NM(557), SITE(149452)); put(t237117, Value(2.0), t237116); t237116; }); });
(void)({ Value t237119 = get(self, NM(886), SITE(149456)); ({ const Value t237118 = get(get(self, NM(877), SITE(149454)), NM(13), SITE(149455)); put(t237119, Value(3.0), t237118); t237118; }); });
}
}
Value end_97593 = (truthy(({ const Value t237121 = car3_97588; !truthy(t237121) ? t237121 : get(car3_97588, NM(1459), SITE(149461)); })) ? ({ Value t237120 = get(get(car3_97588, NM(1459), SITE(149457)), NM(1750), SITE(149458)); add(t237120, get(get(car3_97588, NM(1459), SITE(149459)), NM(1916), SITE(149460))); }) : Value(0.0)); bool same_97594 = (({ Value t237122 = i_97587; equal(t237122, get(self, NM(3479), SITE(149462))); }) && equal(end_97593, get(self, NM(75), SITE(149463))));
(void)({ const Value t237123 = end_97593; set(self, NM(75), t237123, SITE(149464)); t237123; });
(void)({ const Value t237124 = i_97587; set(self, NM(3479), t237124, SITE(149465)); t237124; });
(void)({ const double t237129 = (truthy(({ const Value t237127 = G.FWD_4516; ({ const Value t237128[] = {i_97587}; invoke(t237127, NM(57), SITE(149467), t237128, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t237125 = G.AWD_4517; ({ const Value t237126[] = {i_97587}; invoke(t237125, NM(57), SITE(149466), t237126, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1901), Value(t237129), SITE(149468)); t237129; });
(void)({ const Value t237132 = ({ const Value t237131 = ({ Value t237130 = G.YEAR3_4515; element(t237130, i_97587); }); truthy(t237131) ? t237131 : Value(2010.0); }); set(self, NM(411), t237132, SITE(149469)); t237132; });
(void)({ const Value t237133 = self; invoke(t237133, NM(1661), SITE(149470), nullptr, uint32_t(0)); });
if (!same_97594) {
(void)({ const Value t237134 = self; invoke(t237134, NM(1858), SITE(149471), nullptr, uint32_t(0)); });
}
(void)({ const Value t237135 = null; set(self, NM(3476), t237135, SITE(149472)); t237135; });
return undefined;
}
// function 144502
Value w16747(const Call& c) { (void)c;     Value h4_98390 = c[0]; 
return h4_98390;
}
// function 146252
Value w16882(const Call& c) { (void)c;   const Value air_99297 = c.fn->held_()[0]; const Value x_99290 = c.fn->held_()[1]; const Value FIN_99294 = c.fn->held_()[2]; const Value end_99293 = c.fn->held_()[3]; const double P15_99299 = num(c.fn->held_()[4]); const double W9_99300 = num(c.fn->held_()[5]);  Value y_99311 = c[0]; Value l_99312 = c[1]; 
(void)({ const Value t242457 = (truthy(air_99297) ? TX(13926) : TX(376)); set(x_99290, NM(25), t242457, SITE(154328)); t242457; });
(void)({ const Value t242458 = x_99290; ({ const Value t242459[] = {Value(f16880(Value(0.0), P15_99299, FIN_99294, end_99293, W9_99300)), y_99311, Value(({ double t242460 = f16880(FIN_99294, P15_99299, FIN_99294, end_99293, W9_99300); (t242460 - f16880(Value(0.0), P15_99299, FIN_99294, end_99293, W9_99300)); })), Value(1.0)}; invoke(t242458, NM(44), SITE(154329), t242459, uint32_t(4)); }); });
{ double p_99313 = f16880(FIN_99294, P15_99299, FIN_99294, end_99293, W9_99300);
for (; ({ double t242462 = p_99313; (t242462 < f16880(end_99293, P15_99299, FIN_99294, end_99293, W9_99300)); }); (void)(p_99313 = (p_99313 + 7.0))) {
(void)({ const Value t242463 = x_99290; ({ const Value t242464[] = {Value(p_99313), y_99311, Value(3.0), Value(1.0)}; invoke(t242463, NM(44), SITE(154330), t242464, uint32_t(4)); }); });
} }
return undefined;
}
// keys3 146523
Value w16913(const Call& c) { (void)c;     Value id_99394 = c[0]; 
return ({ const Value t242626 = ({ const Value t242624 = global(NM(50), SITE(154467)); ({ const Value t242625[] = {global(NM(3599), SITE(154468))}; invoke(t242624, NM(458), SITE(154469), t242625, uint32_t(1)); }); }); ({ const Value t242627[] = {Value(function(w16914, "", 1, {id_99394}, 2))}; invoke(t242626, NM(52), SITE(154470), t242627, uint32_t(1)); }); });
}
// function 146859
Value w16968(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t243051 = self; invoke(t243051, NM(3624), SITE(154897), nullptr, uint32_t(0)); });
}
// stretch2 147040
Value w16992(const Call& c) { Globals& G = *now_; (void)c;     Value h4_99584 = c[0]; 
return Value((1.0 + ({ double t243280 = (0.35 * num(({ const Value t243274[] = {({ const Value t243275 = get(h4_99584, NM(1910), SITE(155152)); truthy(t243275) ? t243275 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_227, undefined, t243274, uint32_t(3)); }))); double t243281 = (1.5 * num(({ const Value t243276[] = {({ const Value t243277 = get(h4_99584, NM(2958), SITE(155153)); truthy(t243277) ? t243277 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_227, undefined, t243276, uint32_t(3)); }))); Jmax(Jmax(t243280, t243281), (1.3 * num(({ const Value t243278[] = {({ const Value t243279 = get(h4_99584, NM(2931), SITE(155154)); truthy(t243279) ? t243279 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_227, undefined, t243278, uint32_t(3)); })))); })));
}
// function 147982
Value w17074(const Call& c) { (void)c;   const Value below3_99829 = c.fn->held_()[0];  Value p_99833 = c[0]; 
return ({ const bool t244400 = less(get(p_99833, NM(3670), SITE(156208)), below3_99829, 1); t244400 ? Value(t244400) : get(p_99833, NM(3658), SITE(156209)); });
}
// function 148295
Value w17119(const Call& c) { (void)c;     Value e_99962 = c[0]; 
return Value(({ double t244895 = (({ double t244894 = ({ Value t244891 = ({ const Value t244887 = e_99962; ({ const Value t244888[] = {TX(1902), TX(1849)}; invoke(t244887, NM(53), SITE(156676), t244888, uint32_t(2)); }); }); (num(t244891) * num(({ const Value t244889 = e_99962; ({ const Value t244890[] = {Value((-2.0)), Value(4.0)}; invoke(t244889, NM(394), SITE(156677), t244890, uint32_t(2)); }); }))); }); (t244894 * num(({ const Value t244892 = e_99962; ({ const Value t244893[] = {Value(18.0), Value(128.0)}; invoke(t244892, NM(411), SITE(156678), t244893, uint32_t(2)); }); }))); }) * 0.9); (t244895 * double(less(get(e_99962, NM(197), SITE(156679)), Value(1700.0), 0))); }));
}
// function 148339
Value w17162(const Call& c) { Globals& G = *now_; (void)c;     Value e_100005 = c[0]; 
return Value((({ double t245255 = ({ Value t245252 = ({ const Value t245249[] = {e_100005, TX(1956)}; call(G.at13_4690, undefined, t245249, uint32_t(2)); }); (num(t245252) * num(({ const Value t245250 = e_100005; ({ const Value t245251[] = {Value((-1.0)), Value(4.0)}; invoke(t245250, NM(394), SITE(156855), t245251, uint32_t(2)); }); }))); }); (t245255 * num(({ const Value t245253 = e_100005; ({ const Value t245254[] = {Value(100.0), Value(200.0)}; invoke(t245253, NM(411), SITE(156856), t245254, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148353
Value w17174(const Call& c) { (void)c;     Value e_100017 = c[0]; 
return Value((({ double t245339 = ({ Value t245336 = ({ const Value t245333 = e_100017; ({ const Value t245334[] = {TX(2089), TX(14129), TX(56)}; invoke(t245333, NM(53), SITE(156896), t245334, uint32_t(3)); }); }); (num(t245336) * num(({ Value t245335 = get(e_100017, NM(341), SITE(156897)); add(t245335, Value((0.3 * num(get(e_100017, NM(3725), SITE(156898)))))); }))); }); (t245339 * num(add(Value(0.4), ({ const Value t245337 = e_100017; ({ const Value t245338[] = {Value(30.0), Value(260.0)}; invoke(t245337, NM(411), SITE(156899), t245338, uint32_t(2)); }); })))); }) * 0.8));
}
// function 148430
Value w17245(const Call& c) { Globals& G = *now_; (void)c;     Value e_100088 = c[0]; 
return Value(({ double t245817 = (({ double t245816 = ({ double t245815 = ({ Value t245813 = get(e_100088, NM(873), SITE(157115)); (num(t245813) * (truthy(({ const Value t245812 = ({ const Value t245809 = e_100088; ({ const Value t245810[] = {TX(1902)}; invoke(t245809, NM(53), SITE(157116), t245810, uint32_t(1)); }); }); truthy(t245812) ? t245812 : ({ const Value t245811[] = {e_100088, TX(1954), TX(1955), TX(2397)}; call(G.at13_4690, undefined, t245811, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t245815 * num(({ const Value t245814[] = {get(e_100088, NM(129), SITE(157117)), Value((-9.0)), Value((-2.0))}; call(G.up3_4688, undefined, t245814, uint32_t(3)); }))); }); (t245816 * (0.4 + (0.8 * num(get(e_100088, NM(278), SITE(157118)))))); }) * 0.7); (t245817 * double(less(get(e_100088, NM(197), SITE(157119)), Value(2100.0), 0))); }));
}
// function 148481
Value w17292(const Call& c) { Globals& G = *now_; (void)c;     Value e_100135 = c[0]; 
return Value(({ double t246160 = ({ Value t246159 = ({ const Value t246156[] = {e_100135}; call(G.wet4_4698, undefined, t246156, uint32_t(1)); }); (num(t246159) * num(({ const Value t246157 = e_100135; ({ const Value t246158[] = {TX(1902), TX(8310), TX(2089), TX(1849), TX(14129), TX(14117)}; invoke(t246157, NM(53), SITE(157280), t246158, uint32_t(6)); }); }))); }); (t246160 * double(less(get(e_100135, NM(129), SITE(157281)), Value(1.0), 1))); }));
}
// function 148502
Value w17313(const Call& c) { Globals& G = *now_; (void)c;     Value e_100159 = c[0]; 
return ({ const Value t246268[] = {get(e_100159, NM(129), SITE(157337)), Value(2.0), Value(6.0)}; call(G.up3_4688, undefined, t246268, uint32_t(3)); });
}
// function 148513
Value w17316(const Call& c) { Globals& G = *now_; (void)c;     Value e_100162 = c[0]; 
return Value(({ Value t246276 = ({ const Value t246275[] = {get(e_100162, NM(288), SITE(157338)), Value(2.0), Value(5.0)}; call(G.up3_4688, undefined, t246275, uint32_t(3)); }); (num(t246276) * num(get(e_100162, NM(278), SITE(157339)))); }));
}
// function 149489
Value w17577(const Call& c) { (void)c;     const Value t248655 = c[0]; needObject(t248655); Value title_100685 = get(t248655, NM(1994), SITE(159158)); Value by3_100686 = get(t248655, NM(1531), SITE(159159)); Value land2_100687 = get(t248655, NM(78), SITE(159160)); 
return made(SHAPE(2370), {title_100685, by3_100686, land2_100687});
}
// decode 149966
Value w17630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_100887 = c[0]; 
Value c2_100888 = get(self, NM(2047), SITE(159905));
return ({ const Value t249453 = ({ const Value t249451 = ({ const Value t249449 = self; ({ const Value t249450[] = {id_100887}; invoke(t249449, NM(1234), SITE(159906), t249450, uint32_t(1)); }); }); ({ const Value t249452[] = {Value(function(w17631, "", 1, {c2_100888}, 2))}; invoke(t249451, NM(1245), SITE(159907), t249452, uint32_t(1)); }); }); ({ const Value t249454[] = {Value(function(w17633, "", 0, {}, 2))}; invoke(t249453, NM(2643), SITE(159908), t249454, uint32_t(1)); }); });
}
// function 150291
Value w17655(const Call& c) { (void)c;   const Value g_101017 = c.fn->held_()[0]; const Value s2_101016 = c.fn->held_()[1];   
{ try {
(void)({ const Value t249938 = g_101017; invoke(t249938, NM(3623), SITE(160415), nullptr, uint32_t(0)); });
(void)({ const Value t249939 = s2_101016; invoke(t249939, NM(3623), SITE(160416), nullptr, uint32_t(0)); });
}
 catch (Thrown& t249937) { (void)t249937; 
} }
return undefined;
}
// load 150577
static Sleeper g17683(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(2019), SITE(160771)))) {
co_return undefined;
}
(void)({ const bool t250335 = true; set(self, NM(2019), Value(t250335), SITE(160772)); t250335; });
{ bool t250338 = false; Value t250337; try {
const Value t250342 = (co_await Wait{({ const Value t250341 = (co_await Wait{({ const Value t250339[] = {({ const Value t250340[] = {TX(14207), TX(13504)}; construct(global(NM(3320), SITE(160774)), t250340, uint32_t(2)); })}; call(global(NM(1234), SITE(160773)), undefined, t250339, uint32_t(1)); })}); invoke(t250341, NM(1242), SITE(160775), nullptr, uint32_t(0)); })}); needObject(t250342); Value m3_101159 = get(t250342, NM(2379), SITE(160776)); Value t250343 = get(t250342, NM(2380), SITE(160777)); if (t250343.undef()) t250343 = Value(object()); Value r_101160 = t250343; Value songs_101161 = ({ const Value t250346 = ({ const Value t250344 = global(NM(50), SITE(160778)); ({ const Value t250345[] = {G.SONGS_4737}; invoke(t250344, NM(51), SITE(160779), t250345, uint32_t(1)); }); }); ({ const Value t250347[] = {Value(function(w17684, "", 1, {m3_101159}, 2))}; invoke(t250346, NM(490), SITE(160780), t250347, uint32_t(1)); }); });
Box* at15_101162 = box(Value(0.0));
(void)({ const Value t250354 = ({ const Value t250352 = f5062(songs_101161, ({ const Value t250350 = ({ const Value t250348 = global(NM(50), SITE(160781)); ({ const Value t250349[] = {G.LINES5_4738}; invoke(t250348, NM(458), SITE(160782), t250349, uint32_t(1)); }); }); ({ const Value t250351[] = {Value(function(w17687, "", 1, {r_101160}, 2))}; invoke(t250350, NM(52), SITE(160783), t250351, uint32_t(1)); }); }), undefined); ({ const Value t250353[] = {Value(function(w17688, "", 1, {Value(reinterpret_cast<uint64_t>(at15_101162), 0), r_101160, m3_101159}, 2))}; invoke(t250352, NM(16), SITE(160784), t250353, uint32_t(1)); }); }); set(self, NM(74), t250354, SITE(160785)); t250354; });
(void)({ const Value t250355 = at15_101162->v; set(self, NM(285), t250355, SITE(160786)); t250355; });
}
 catch (Thrown& t250336) { t250338 = true; t250337 = t250336.v; } if (t250338) { 
(void)({ const bool t250356 = false; set(self, NM(2019), Value(t250356), SITE(160787)); t250356; });
(void)({ const Value t250358 = add(({ const Value t250357 = self; invoke(t250357, NM(2054), SITE(160788), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1583), t250358, SITE(160789)); t250358; });
} }
co_return undefined;
}
Value w17683(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17683(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150859
Value w17728(const Call& c) { (void)c;   const Value file2_101288 = c.fn->held_()[0];  Value r_101294 = c[0]; 
if (!truthy(get(r_101294, NM(1241), SITE(161180)))) {
throw Thrown{({ Value t250800 = add(file2_101288, TX(220)); add(t250800, get(r_101294, NM(2681), SITE(161181))); })};
}
return ({ const Value t250801 = r_101294; invoke(t250801, NM(3691), SITE(161182), nullptr, uint32_t(0)); });
}
// function 150890
Value w17735(const Call& c) { (void)c;      
return null;
}
// function 151044
Value w17784(const Call& c) { (void)c;     Value c2_101448 = c[0]; 
return get(c2_101448, NM(49), SITE(161459));
}
// function 151801
Value w17857(const Call& c) { (void)c;     Value q2_101789 = c[0]; 
return Value((({ Value t252224 = element(q2_101789, 1.0); !equal(t252224, ({ 0.0; undefined; })); }) && less(element(q2_101789, 0.0), Value(300.0), 1)));
}
// function 151807
Value w17861(const Call& c) { (void)c;   const Value n3_101794 = c.fn->held_()[0];  Value m3_101795 = c[0]; Value q2_101796 = c[1]; 
Value v_101797 = (truthy(n3_101794) ? Value(({ Value t252227 = element(q2_101796, 1.0); f17853(t252227, element(q2_101796, 0.0)); })) : element(q2_101796, 1.0));
return (less(v_101797, element(m3_101795, 1.0), 1) ? listed({element(q2_101796, 0.0), v_101797}) : m3_101795);
}
// blower 152073
Value w17873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101888 = c[0]; 
const Value t252516 = get(self, NM(182), SITE(162583)); needObject(t252516); Value k_101889 = get(t252516, NM(158), SITE(162584)); Value X_101890 = get(t252516, NM(108), SITE(162585)); Value g_101891 = get(get(self, NM(182), SITE(162586)), NM(8), SITE(162587)); Value A3_101892 = ({ Value t252517 = G.ART_1497; element(t252517, get(self, NM(135), SITE(162588))); });
if (equal(get(get(self, NM(2044), SITE(162589)), NM(56), SITE(162590)), TX(134))) {
return undefined;
}
Value l_101893 = ({ Value t252519 = ({ const Value t252518[] = {get(A3_101892, NM(561), SITE(162591))}; call(X_101890, undefined, t252518, uint32_t(1)); }); add(t252519, Value((0.84 * num(k_101889)))); }); double y_101894 = (num(g_101891) - (0.66 * num(k_101889))); double R4_101895 = (0.47 * num(k_101889)); double D10_101896 = (0.42 * num(k_101889)); Value b_101897 = ({ const Value t252520[] = {Value((num(get(self, NM(510), SITE(162592))) * 1.5))}; call(G.clamp23_4765, undefined, t252520, uint32_t(1)); });
(void)({ Value t252521 = add(l_101893, Value((D10_101896 * 0.5))); double t252522 = (0.42 * num(k_101889)); double t252523 = Jmax(2.0, (0.06 * num(k_101889))); f1813(x_101888, t252521, g_101891, Value(t252522), Value(t252523), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t252524 = G.DARK13_4772; set(x_101888, NM(173), t252524, SITE(162593)); t252524; });
(void)({ const double t252525 = Jmax(1.4, (0.05 * num(k_101889))); set(x_101888, NM(177), Value(t252525), SITE(162594)); t252525; });
(void)({ const Value t252526 = x_101888; invoke(t252526, NM(174), SITE(162595), nullptr, uint32_t(0)); });
(void)({ const Value t252527 = x_101888; ({ const Value t252528[] = {add(l_101893, Value((D10_101896 * 0.55))), Value(y_101894)}; invoke(t252527, NM(181), SITE(162596), t252528, uint32_t(2)); }); });
(void)({ const Value t252529 = x_101888; ({ const Value t252530[] = {add(l_101893, Value((0.02 * num(k_101889)))), Value((num(g_101891) - (0.07 * num(k_101889))))}; invoke(t252529, NM(180), SITE(162597), t252530, uint32_t(2)); }); });
(void)({ const Value t252531 = x_101888; ({ const Value t252532[] = {add(l_101893, Value((D10_101896 * 0.55))), Value(y_101894)}; invoke(t252531, NM(181), SITE(162598), t252532, uint32_t(2)); }); });
(void)({ const Value t252533 = x_101888; ({ const Value t252534[] = {add(l_101893, Value((D10_101896 * 1.05))), Value((num(g_101891) - (0.07 * num(k_101889))))}; invoke(t252533, NM(180), SITE(162599), t252534, uint32_t(2)); }); });
(void)({ const Value t252535 = x_101888; invoke(t252535, NM(178), SITE(162600), nullptr, uint32_t(0)); });
(void)({ const Value t252536 = G.INK8_4768; set(x_101888, NM(25), t252536, SITE(162601)); t252536; });
for (Walk t252537(listed({add(l_101893, Value((0.02 * num(k_101889)))), add(l_101893, Value((D10_101896 * 1.05)))})); t252537.next();) { Value q2_101900 = t252537.now();
{
(void)({ const Value t252538 = x_101888; invoke(t252538, NM(174), SITE(162602), nullptr, uint32_t(0)); });
(void)({ const Value t252539 = x_101888; ({ const Value t252540[] = {q2_101900, Value((num(g_101891) - (0.06 * num(k_101889)))), Value((0.055 * num(k_101889))), Value(0.0), Value(G.TAU66_4766)}; invoke(t252539, NM(190), SITE(162603), t252540, uint32_t(5)); }); });
(void)({ const Value t252541 = x_101888; invoke(t252541, NM(176), SITE(162604), nullptr, uint32_t(0)); });
}
}
Value G17_101898 = ({ const Value t252542 = x_101888; ({ const Value t252543[] = {Value(0.0), Value((y_101894 - R4_101895)), Value(0.0), Value((y_101894 + R4_101895))}; invoke(t252542, NM(280), SITE(162605), t252543, uint32_t(4)); }); });
(void)({ const Value t252544 = G17_101898; ({ const Value t252545[] = {Value(0.0), TX(14289)}; invoke(t252544, NM(43), SITE(162606), t252545, uint32_t(2)); }); });
(void)({ const Value t252546 = G17_101898; ({ const Value t252547[] = {Value(0.3), TX(14290)}; invoke(t252546, NM(43), SITE(162607), t252547, uint32_t(2)); }); });
(void)({ const Value t252548 = G17_101898; ({ const Value t252549[] = {Value(1.0), TX(14291)}; invoke(t252548, NM(43), SITE(162608), t252549, uint32_t(2)); }); });
(void)({ const Value t252550 = G17_101898; set(x_101888, NM(25), t252550, SITE(162609)); t252550; });
(void)({ const Value t252551 = G.INK8_4768; set(x_101888, NM(173), t252551, SITE(162610)); t252551; });
(void)({ const double t252552 = 1.0; set(x_101888, NM(177), Value(t252552), SITE(162611)); t252552; });
(void)({ const Value t252553 = x_101888; invoke(t252553, NM(174), SITE(162612), nullptr, uint32_t(0)); });
(void)({ const Value t252554 = x_101888; ({ const Value t252555[] = {l_101893, Value((y_101894 - R4_101895))}; invoke(t252554, NM(181), SITE(162613), t252555, uint32_t(2)); }); });
(void)({ const Value t252556 = x_101888; ({ const Value t252557[] = {add(l_101893, Value(D10_101896)), Value((y_101894 - (R4_101895 * 0.94)))}; invoke(t252556, NM(180), SITE(162614), t252557, uint32_t(2)); }); });
(void)({ const Value t252558 = x_101888; ({ const Value t252559[] = {add(l_101893, Value(D10_101896)), Value(y_101894), Value((0.1 * num(k_101889))), Value((R4_101895 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t252558, NM(175), SITE(162615), t252559, uint32_t(7)); }); });
(void)({ const Value t252560 = x_101888; ({ const Value t252561[] = {l_101893, Value((y_101894 + R4_101895))}; invoke(t252560, NM(180), SITE(162616), t252561, uint32_t(2)); }); });
(void)({ const Value t252562 = x_101888; invoke(t252562, NM(179), SITE(162617), nullptr, uint32_t(0)); });
(void)({ const Value t252563 = x_101888; invoke(t252563, NM(176), SITE(162618), nullptr, uint32_t(0)); });
(void)({ const Value t252564 = x_101888; invoke(t252564, NM(178), SITE(162619), nullptr, uint32_t(0)); });
(void)({ const Value t252565 = TX(1537); set(x_101888, NM(25), t252565, SITE(162620)); t252565; });
(void)({ const Value t252566 = x_101888; ({ const Value t252567[] = {add(l_101893, Value((D10_101896 * 0.42))), Value((y_101894 - (R4_101895 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_101889)))), Value((R4_101895 * 1.94))}; invoke(t252566, NM(44), SITE(162621), t252567, uint32_t(4)); }); });
(void)({ const Value t252568 = x_101888; invoke(t252568, NM(174), SITE(162622), nullptr, uint32_t(0)); });
(void)({ const Value t252569 = x_101888; ({ const Value t252570[] = {l_101893, Value(y_101894), Value((0.13 * num(k_101889))), Value(R4_101895), Value(0.0), Value(0.0), Value(G.TAU66_4766)}; invoke(t252569, NM(175), SITE(162623), t252570, uint32_t(7)); }); });
(void)({ const Value t252571 = TX(5896); set(x_101888, NM(25), t252571, SITE(162624)); t252571; });
(void)({ const Value t252572 = x_101888; invoke(t252572, NM(176), SITE(162625), nullptr, uint32_t(0)); });
(void)({ const Value t252573 = x_101888; invoke(t252573, NM(178), SITE(162626), nullptr, uint32_t(0)); });
(void)({ const Value t252574 = x_101888; invoke(t252574, NM(31), SITE(162627), nullptr, uint32_t(0)); });
(void)({ const Value t252575 = x_101888; invoke(t252575, NM(174), SITE(162628), nullptr, uint32_t(0)); });
(void)({ const Value t252576 = x_101888; ({ const Value t252577[] = {l_101893, Value(y_101894), Value((0.125 * num(k_101889))), Value((R4_101895 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU66_4766)}; invoke(t252576, NM(175), SITE(162629), t252577, uint32_t(7)); }); });
(void)({ const Value t252578 = x_101888; invoke(t252578, NM(305), SITE(162630), nullptr, uint32_t(0)); });
Value whole3_101899 = ({ const Value t252579[] = {Value(((num(get(self, NM(510), SITE(162631))) - 0.1) / 0.34))}; call(G.clamp23_4765, undefined, t252579, uint32_t(1)); });
(void)({ const Value t252580 = glue({TX(14292), Value((1.0 - num(whole3_101899))), TX(21)}); set(x_101888, NM(173), t252580, SITE(162632)); t252580; });
(void)({ const double t252581 = Jmax(2.0, (0.09 * num(k_101889))); set(x_101888, NM(177), Value(t252581), SITE(162633)); t252581; });
(void)({ const Value t252582 = x_101888; invoke(t252582, NM(174), SITE(162634), nullptr, uint32_t(0)); });
if (less(whole3_101899, Value(1.0), 0)) {
{ double n3_101901 = 0.0;
for (; (n3_101901 < 5.0); (n3_101901 = (n3_101901 + 1.0))) {
{
Value u_101902 = ({ Value t252585 = get(self, NM(1709), SITE(162635)); add(t252585, Value((({ double t252584 = n3_101901; (t252584 * G.TAU66_4766); }) / 5.0))); });
(void)({ const Value t252586 = x_101888; ({ const Value t252587[] = {l_101893, Value(y_101894)}; invoke(t252586, NM(181), SITE(162636), t252587, uint32_t(2)); }); });
(void)({ const Value t252588 = x_101888; ({ const Value t252589[] = {add(l_101893, Value(((std::cos(num(u_101902)) * 0.12) * num(k_101889)))), Value((y_101894 + ((std::sin(num(u_101902)) * R4_101895) * 0.9)))}; invoke(t252588, NM(180), SITE(162637), t252589, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t252590 = x_101888; invoke(t252590, NM(178), SITE(162638), nullptr, uint32_t(0)); });
if (truthy(whole3_101899)) {
{
(void)({ const Value t252591 = glue({TX(14292), Value((0.3 * num(whole3_101899))), TX(21)}); set(x_101888, NM(25), t252591, SITE(162639)); t252591; });
(void)({ const Value t252592 = x_101888; ({ const Value t252593[] = {Value((num(l_101893) - R4_101895)), Value((y_101894 - R4_101895)), Value((2.0 * R4_101895)), Value((2.0 * R4_101895))}; invoke(t252592, NM(44), SITE(162640), t252593, uint32_t(4)); }); });
}
}
(void)({ const Value t252594 = x_101888; invoke(t252594, NM(38), SITE(162641), nullptr, uint32_t(0)); });
(void)({ const Value t252595 = TX(14293); set(x_101888, NM(173), t252595, SITE(162642)); t252595; });
(void)({ const double t252596 = 0.7; set(x_101888, NM(177), Value(t252596), SITE(162643)); t252596; });
(void)({ const Value t252597 = x_101888; invoke(t252597, NM(174), SITE(162644), nullptr, uint32_t(0)); });
for (Walk t252598(listed({Value(0.4), Value(0.72), Value(1.0)})); t252598.next();) { Value q2_101903 = t252598.now();
{
(void)({ const Value t252599 = x_101888; ({ const Value t252600[] = {add(l_101893, Value(((0.13 * num(k_101889)) * num(q2_101903)))), Value(y_101894)}; invoke(t252599, NM(181), SITE(162645), t252600, uint32_t(2)); }); });
(void)({ const Value t252601 = x_101888; ({ const Value t252602[] = {l_101893, Value(y_101894), Value(((0.13 * num(k_101889)) * num(q2_101903))), Value((R4_101895 * num(q2_101903))), Value(0.0), Value(0.0), Value(G.TAU66_4766)}; invoke(t252601, NM(175), SITE(162646), t252602, uint32_t(7)); }); });
}
}
(void)({ const Value t252603 = x_101888; invoke(t252603, NM(178), SITE(162647), nullptr, uint32_t(0)); });
(void)({ const Value t252604 = TX(14294); set(x_101888, NM(173), t252604, SITE(162648)); t252604; });
(void)({ const double t252605 = Jmax(1.1, (0.028 * num(k_101889))); set(x_101888, NM(177), Value(t252605), SITE(162649)); t252605; });
for (Walk t252606(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t252606.next();) { const Value t252607 = listOf(t252606.now()); Value q2_101904 = element(t252607, 0.0); Value L3_101905 = element(t252607, 1.0);
{
double y02_101906 = (y_101894 + (num(q2_101904) * R4_101895)); double T5_101907 = ({ Value t252608 = get(self, NM(3824), SITE(162650)); (num(t252608) * (less(q2_101904, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t252609 = x_101888; invoke(t252609, NM(174), SITE(162651), nullptr, uint32_t(0)); });
(void)({ const Value t252610 = x_101888; ({ const Value t252611[] = {Value((num(l_101893) - (0.1 * num(k_101889)))), Value(y02_101906)}; invoke(t252610, NM(181), SITE(162652), t252611, uint32_t(2)); }); });
{ double n3_101908 = 1.0;
for (; (n3_101908 <= 5.0); (n3_101908 = (n3_101908 + 1.0))) {
{
double f3_101909 = (n3_101908 / 5.0); Value flow2_101910 = ({ const Value t252613[] = {Value((num(b_101897) * 2.4))}; call(G.clamp23_4765, undefined, t252613, uint32_t(1)); });
(void)({ const Value t252614 = x_101888; ({ const Value t252615[] = {Value(({ double t252616 = (num(l_101893) - (0.1 * num(k_101889))); (t252616 - (((num(L3_101905) * num(k_101889)) * f3_101909) * num(flow2_101910))); })), Value(({ double t252619 = (y02_101906 + ({ double t252617 = ((num(L3_101905) * num(k_101889)) * f3_101909); (t252617 * (1.0 - num(flow2_101910))); })); (t252619 + ((((({ double t252618 = std::sin(((T5_101907 - (f3_101909 * 5.0)) + (num(q2_101904) * 4.0))); (t252618 + (0.55 * std::sin(num(add(Value(((T5_101907 * 1.73) - (f3_101909 * 8.0))), q2_101904))))); }) * 0.028) * num(k_101889)) * f3_101909) * num(flow2_101910))); }))}; invoke(t252614, NM(180), SITE(162653), t252615, uint32_t(2)); }); });
}
} }
(void)({ const Value t252620 = x_101888; invoke(t252620, NM(178), SITE(162654), nullptr, uint32_t(0)); });
}
}
if (less(b_101897, Value(0.05), 1)) {
{
(void)({ const Value t252621 = TX(86); set(x_101888, NM(172), t252621, SITE(162655)); t252621; });
Value hair_101911 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t252622 = get(self, NM(955), SITE(162656)); f63(t252622, 30.0, 1.15, 611.0, Value(function(w17874, "", 3, {b_101897, l_101893, k_101889, Value(y_101894), Value(R4_101895), hair_101911}, 2))); });
(void)({ const Value t252623 = hair_101911; ({ const Value t252624[] = {Value(function(w17875, "", 2, {b_101897, x_101888, k_101889}, 2))}; invoke(t252623, NM(21), SITE(162657), t252624, uint32_t(1)); }); });
(void)({ const Value t252625 = TX(706); set(x_101888, NM(172), t252625, SITE(162658)); t252625; });
}
}
return undefined;
}
// hand7 152221
Value f17879(double u_101957, double l_101958, double w_101959, Value c2_101960, Value x_101949, Value a2_101950, Value b_101951, Value r_101952) { Globals& G = *now_; if (missing(c2_101960)) c2_101960 = G.INK8_4768; 
(void)({ const Value t252740 = c2_101960; set(x_101949, NM(173), t252740, SITE(162729)); t252740; });
(void)({ const double t252741 = w_101959; set(x_101949, NM(177), Value(t252741), SITE(162730)); t252741; });
(void)({ const Value t252742 = x_101949; invoke(t252742, NM(174), SITE(162731), nullptr, uint32_t(0)); });
(void)({ const Value t252743 = x_101949; ({ const Value t252744[] = {a2_101950, b_101951}; invoke(t252743, NM(181), SITE(162732), t252744, uint32_t(2)); }); });
(void)({ const Value t252745 = x_101949; ({ const Value t252746[] = {add(a2_101950, Value(((std::sin((u_101957 * G.TAU66_4766)) * l_101958) * num(r_101952)))), Value((num(b_101951) - ((std::cos((u_101957 * G.TAU66_4766)) * l_101958) * num(r_101952))))}; invoke(t252745, NM(180), SITE(162733), t252746, uint32_t(2)); }); });
(void)({ const Value t252747 = x_101949; invoke(t252747, NM(178), SITE(162734), nullptr, uint32_t(0)); });
return undefined;
}
// draw 152249
Value w17880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101963 = c[0]; Value light5_101964 = c[1]; 
if (!truthy(get(get(self, NM(77), SITE(162735)), NM(7), SITE(162736)))) {
return undefined;
}
if (!truthy(get(G.CHIP_43, NM(1979), SITE(162737)))) {
(void)({ Value t252749; t252749 = ({ const Value t252751 = ({ const Value t252750 = get(G.CHIP_43, NM(298), SITE(162738)); if (t252750.none()) goto L252748; get(t252750, NM(2245), SITE(162739)); }); if (t252751.none()) goto L252748; ({ const Value t252752[] = {Value(false)}; invoke(t252751, NM(2461), SITE(162740), t252752, uint32_t(1)); }); }); L252748: t252749; });
}
(void)({ Value t252754; t252754 = ({ const Value t252755 = get(self, NM(77), SITE(162741)); const Value t252756 = get(t252755, NM(2461), SITE(162742)); if (t252756.none()) goto L252753; ({ const Value t252757[] = {get(G.CHIP_43, NM(1979), SITE(162743))}; call(t252756, t252755, t252757, uint32_t(1)); }); }); L252753: t252754; });
{ Finally fin_252758([&] {
(void)({ Value t252760; t252760 = ({ const Value t252761 = get(self, NM(77), SITE(162744)); const Value t252762 = get(t252761, NM(75), SITE(162745)); if (t252762.none()) goto L252759; call(t252762, t252761, nullptr, uint32_t(0)); }); L252759: t252760; });
});
{
(void)({ const Value t252763 = self; ({ const Value t252764[] = {t_101963, light5_101964}; invoke(t252763, NM(282), SITE(162746), t252764, uint32_t(2)); }); });
}
}
return undefined;
}
// rings 152449
Value w17893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t253083 = !equal(get(self, NM(1196), SITE(163050)), Value(false)); !t253083 ? Value(t253083) : get(self, NM(3835), SITE(163051)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// tar 152630
Value w17930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_102157 = c[0]; Value as_102158 = c[1]; Value need3_102159 = c[2]; Value snow2_102160 = c[3]; Value soil_102161 = c[4]; 
Value h4_102162 = get(self, NM(145), SITE(163372)); Value own9_102163 = ({ Value t253424; t253424 = ({ const Value t253425 = get(K_102157, NM(1789), SITE(163373)); if (t253425.none()) goto L253423; get(t253425, NM(1459), SITE(163374)); }); L253423: t253424; }); double gy_102164 = ({ double t253427 = ({ double t253426 = (num(element(as_102158, 0.0)) * 0.3); (t253426 + (num(element(as_102158, 1.0)) * 0.59)); }); (t253427 + (num(element(as_102158, 2.0)) * 0.11)); }); bool race_102165 = !equal(get(self, NM(1196), SITE(163375)), Value(false));
if (race_102165) {
{
(void)(as_102158 = ({ const Value t253428 = self; ({ const Value t253429[] = {({ const Value t253430 = own9_102163; truthy(t253430) ? t253430 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t253428, NM(3838), SITE(163376), t253429, uint32_t(1)); }); }));
(void)({ const Value t253435 = ({ const Value t253431[] = {get(K_102157, NM(32), SITE(163377)), ({ const Value t253432 = self; ({ const Value t253433[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t253432, NM(3838), SITE(163378), t253433, uint32_t(1)); }); }), ({ const Value t253434[] = {get(get(K_102157, NM(186), SITE(163379)), NM(218), SITE(163380)), Value(0.15), Value(0.7)}; call(G.ease_227, undefined, t253434, uint32_t(3)); })}; call(G.mixc2_1814, undefined, t253431, uint32_t(3)); }); set(K_102157, NM(32), t253435, SITE(163381)); t253435; });
}
}
if (((race_102165 && less(get(h4_102162, NM(2958), SITE(163382)), Value(0.0), 1)) && less(get(get(K_102157, NM(186), SITE(163383)), NM(218), SITE(163384)), Value(0.15), 1))) {
{
Value w_102166 = ({ const Value t253436 = self; ({ const Value t253437[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t253436, NM(3838), SITE(163385), t253437, uint32_t(1)); }); });
(void)(snow2_102160 = ({ const Value t253438 = snow2_102160; ({ const Value t253439[] = {Value(function(w17931, "", 2, {w_102166}, 2))}; invoke(t253438, NM(16), SITE(163386), t253439, uint32_t(1)); }); }));
}
}
(void)({ const Value t253444 = ({ const Value t253440[] = {(race_102165 ? as_102158 : ({ const Value t253441[] = {({ const Value t253442[] = {as_102158, listed({Value(gy_102164), Value(gy_102164), Value((gy_102164 * 1.03))}), Value(0.6)}; call(G.mixc2_1814, undefined, t253442, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_102159)))}; call(G.mixc2_1814, undefined, t253441, uint32_t(3)); })), snow2_102160, Value((0.8 * num(({ const Value t253443[] = {get(h4_102162, NM(2958), SITE(163387)), Value(0.0), Value(0.8)}; call(G.ease_227, undefined, t253443, uint32_t(3)); }))))}; call(G.mixc2_1814, undefined, t253440, uint32_t(3)); }); set(self, NM(1328), t253444, SITE(163388)); t253444; });
(void)({ const Value t253447 = ({ const Value t253445[] = {({ const Value t253446[] = {get(self, NM(1328), SITE(163389)), G.WHITE31_4780, Value((0.1 + (0.06 * num(get(get(K_102157, NM(186), SITE(163390)), NM(278), SITE(163391))))))}; call(G.mixc2_1814, undefined, t253446, uint32_t(3)); }), Value(0.8)}; call(G.css2_1813, undefined, t253445, uint32_t(2)); }); set(self, NM(982), t253447, SITE(163392)); t253447; });
(void)({ const Value t253450 = ({ const Value t253448[] = {({ const Value t253449[] = {soil_102161, G.WHITE31_4780, Value(0.08)}; call(G.mixc2_1814, undefined, t253449, uint32_t(3)); }), Value(0.8)}; call(G.css2_1813, undefined, t253448, uint32_t(2)); }); set(self, NM(3839), t253450, SITE(163393)); t253450; });
return undefined;
}
// q8 152830
double f17958(Value v_102364) { 
return Jround((num(v_102364) / 6.0));
}
Value w17958(const Call& c) { (void)c;  return Value(f17958(c[0])); }
// seen2 153085
bool f17994(Value a2_102594, Value b_102595, Value box10_102572, Value right_102573, Value K_102570, Value s2_102574, Value k_102569) { 
return (({ Value t254326 = f17991(b_102595, box10_102572, K_102570, s2_102574, k_102569); less(t254326, get(box10_102572, NM(7), SITE(164117)), 1); }) && less(f17991(a2_102594, box10_102572, K_102570, s2_102574, k_102569), right_102573, 0));
}
// outside 154136
Value w18087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_102975 = ({ const Value t255541 = get(self, NM(144), SITE(165423)); !truthy(t255541) ? t255541 : get(({ const Value t255540[] = {get(self, NM(144), SITE(165424))}; call(G.liveOf_1927, undefined, t255540, uint32_t(1)); }), NM(613), SITE(165425)); });
return ({ const bool t255544 = !!truthy(T5_102975); !t255544 ? Value(t255544) : ({ const Value t255543 = ({ const Value t255542 = get(T5_102975, NM(12), SITE(165426)); truthy(t255542) ? t255542 : Value(less(get(T5_102975, NM(945), SITE(165427)), Value(0.0), 1)); }); truthy(t255543) ? t255543 : get(T5_102975, NM(1778), SITE(165428)); }); });
}
// frame 154547
Value w18124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_103151 = get(self, NM(77), SITE(166297));
if ((({ Value t256220 = get(self, NM(1720), SITE(166298)); equal(t256220, get(q2_103151, NM(4), SITE(166299))); }) && ({ Value t256221 = get(self, NM(2612), SITE(166300)); equal(t256221, get(q2_103151, NM(197), SITE(166301))); }))) {
return get(self, NM(3593), SITE(166302));
}
(void)({ const Value t256222 = get(q2_103151, NM(4), SITE(166303)); set(self, NM(1720), t256222, SITE(166304)); t256222; });
(void)({ const Value t256223 = get(q2_103151, NM(197), SITE(166305)); set(self, NM(2612), t256223, SITE(166306)); t256223; });
Value r_103152 = ({ const Value t256224 = get(q2_103151, NM(339), SITE(166307)); invoke(t256224, NM(11), SITE(166308), nullptr, uint32_t(0)); }); bool full_103153 = ({ Value t256225 = get(r_103152, NM(27), SITE(166309)); less(t256225, Value((num(global(NM(9), SITE(166310))) - 2.0)), 3); }); bool wide4_103154 = (full_103153 && less(global(NM(10), SITE(166311)), Value(520.0), 2)); Value car3_103156 = f18125(TX(13915));
Value hands2_103157 = ({ const Value t256231 = ({ const Value t256226 = get(get(global(NM(5), SITE(166312)), NM(6), SITE(166313)), NM(18), SITE(166314)); ({ const Value t256227[] = {TX(4795)}; invoke(t256226, NM(2393), SITE(166315), t256227, uint32_t(1)); }); }); truthy(t256231) ? t256231 : ({ const bool t256230 = !wide4_103154; !t256230 ? Value(t256230) : ({ const Value t256228 = get(get(global(NM(5), SITE(166316)), NM(6), SITE(166317)), NM(18), SITE(166318)); ({ const Value t256229[] = {TX(1794)}; invoke(t256228, NM(2393), SITE(166319), t256229, uint32_t(1)); }); }); }); }); Value open11_103158 = ({ const bool t256232 = wide4_103154; !t256232 ? Value(t256232) : call(G.roomy_67, undefined, nullptr, uint32_t(0)); });
return ({ const Value t256250 = made(SHAPE(2483), {Value(wide4_103154), hands2_103157, open11_103158, Value((truthy(({ const bool t256236 = !wide4_103154; !t256236 ? Value(t256236) : ({ const Value t256234 = get(get(global(NM(5), SITE(166322)), NM(6), SITE(166323)), NM(18), SITE(166324)); ({ const Value t256235[] = {TX(1794)}; invoke(t256234, NM(2393), SITE(166325), t256235, uint32_t(1)); }); }); })) ? ({ Value t256233 = get(f18125(TX(4847)), NM(13), SITE(166320)); (num(t256233) - num(get(r_103152, NM(13), SITE(166321)))); }) : 0.0)), (truthy(open11_103158) ? add(({ Value t256237 = get(f18125(TX(13918)), NM(12), SITE(166326)); add(t256237, call(G.block_70, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_103154 ? ({ double t256240 = ({ Value t256238 = global(NM(10), SITE(166327)); (num(t256238) - num(get(f18125(TX(13916)), NM(1925), SITE(166328)))); }); (t256240 + (truthy(({ const Value t256239 = open11_103158; !truthy(t256239) ? t256239 : hands2_103157; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_103154 ? ({ Value t256242 = global(NM(10), SITE(166329)); (num(t256242) - num((truthy(({ const Value t256241 = open11_103158; !truthy(t256241) ? t256241 : hands2_103157; })) ? add(get(f18125(TX(13916)), NM(1925), SITE(166330)), Value(5.0)) : Value((num(get(f18125(TX(13919)), NM(13), SITE(166331))) - 5.0))))); }) : 0.0)), Value((wide4_103154 ? (less(get(G.HUD_63, NM(233), SITE(166335)), Value(2.0), 1) ? 0.62 : ({ double t256246 = ({ Value t256245 = ({ const Value t256243 = get(f18125(TX(14387)), NM(13), SITE(166332)); truthy(t256243) ? t256243 : get(f18125(TX(13918)), NM(13), SITE(166333)); }); (num(t256245) - (truthy(({ const Value t256244 = hands2_103157; truthy(t256244) ? t256244 : open11_103158; })) ? 14.0 : 24.0)); }); (t256246 / num(global(NM(10), SITE(166334)))); })) : 0.0)), (wide4_103154 ? add(get(f18125(TX(13916)), NM(12), SITE(166336)), Value(2.0)) : Value((full_103153 ? 14.0 : 8.0))), Value((wide4_103154 ? (({ Value t256247 = global(NM(9), SITE(166337)); (num(t256247) - num(get(f18125(TX(13916)), NM(315), SITE(166338)))); }) + 2.0) : (full_103153 ? 14.0 : 8.0))), (wide4_103154 ? f18125(TX(13918)) : null), Value((truthy(({ const bool t256249 = full_103153; !t256249 ? Value(t256249) : car3_103156; })) ? ({ Value t256248 = get(car3_103156, NM(1925), SITE(166339)); (num(t256248) - num(get(r_103152, NM(13), SITE(166340)))); }) : 0.0))}); set(self, NM(3593), t256250, SITE(166341)); t256250; });
}
// yes 155808
Value w18259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t257885 = ({ const Value t257884 = self; invoke(t257884, NM(3923), SITE(167919), nullptr, uint32_t(0)); }); equal(t257885, get(G.NAMES10_4862, NM(3921), SITE(167920))); }) ? 1.0 : 0.0));
}
// function 155896
Value w18278(const Call& c) { Globals& G = *now_; (void)c;     Value b_103823 = c[0]; 
return ({ const Value t258058 = get(b_103823, NM(3880), SITE(168078)); truthy(t258058) ? t258058 : Value(({ Value t258057 = get(b_103823, NM(515), SITE(168079)); less(t258057, Value(G.ON2_4872), 1); })); });
}
// hit 156019
Value w18289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_103851 = c[0]; Value s2_103852 = c[1]; Value w_103853 = c[2]; Value t258150 = c[3]; if (t258150.undef()) t258150 = Value(0.0); Value after_103854 = t258150; 
(void)({ const Value t258151 = get(self, NM(1876), SITE(168159)); ({ const Value t258152[] = {made(SHAPE(2499), {({ Value t258153 = get(self, NM(550), SITE(168160)); add(t258153, Value((num(after_103854) / 1000.0))); }), ({ Value t258154 = get(self, NM(550), SITE(168161)); add(t258154, Value((num(add(after_103854, ms_103851)) / 1000.0))); }), s2_103852, w_103853})}; invoke(t258151, NM(2), SITE(168162), t258152, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1876), SITE(168163)), SITE(168164)), Value(12.0), 1)) {
(void)({ const Value t258155 = get(self, NM(1876), SITE(168165)); invoke(t258155, NM(257), SITE(168166), nullptr, uint32_t(0)); });
}
return undefined;
}
// lines 156780
Value w18322(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14582)}), listed({TX(14583), TX(14584), TX(14585)}), listed({TX(2497), TX(14586), TX(14587)}), listed({TX(2931), TX(14588), TX(14589)}), listed({TX(14583), TX(14590), TX(14591)}), listed({TX(2931), TX(14592), TX(14593)}), listed({TX(2497), TX(14594), TX(3221)}), listed({TX(2), TX(14595)}), listed({TX(14583), TX(14596), TX(14597)}), listed({TX(2), TX(14598)})});
}
// tease 156847
Value w18341(const Call& c) { (void)c;      
return TX(14668);
}
// total 158324
Value w18698(const Call& c) { Globals& G = *now_; (void)c;     Value l_104397 = c[0]; 
return ({ const Value t258841[] = {({ const Value t258847 = ({ const Value t258845 = ({ const Value t258843 = ({ Arr* t258842 = array(1); spread(t258842, l_104397); Value{t258842}; }); ({ const Value t258844[] = {Value(function(w18699, "", 1, {}, 2))}; invoke(t258843, NM(52), SITE(168878), t258844, uint32_t(1)); }); }); ({ const Value t258846[] = {Value(function(w18700, "", 2, {}, 2))}; invoke(t258845, NM(67), SITE(168879), t258846, uint32_t(1)); }); }); ({ const Value t258848[] = {Value(0.0), Value(8.0)}; invoke(t258847, NM(226), SITE(168880), t258848, uint32_t(2)); }); })}; call(G.sum3_4916, undefined, t258841, uint32_t(1)); });
}
// otherBuilder 159993
Value w18990(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104922 = c[0]; Value car3_104923 = c[1]; 
double mine5_104924 = f5266(car3_104923, undefined, undefined); Value near13_104925 = ({ const Value t260503 = ({ Arr* t260502 = array(10); spread(t260502, get(get(G.GROUPS2_4966, NM(2075), SITE(170151)), NM(1417), SITE(170152))); t260502->push(Value(0.0)); t260502->push(Value(1.0)); t260502->push(Value(6.0)); t260502->push(Value(7.0)); t260502->push(Value(9.0)); t260502->push(Value(10.0)); t260502->push(Value(11.0)); t260502->push(Value(21.0)); t260502->push(Value(22.0)); Value{t260502}; }); ({ const Value t260504[] = {Value(function(w18991, "", 1, {Value(mine5_104924)}, 2))}; invoke(t260503, NM(52), SITE(170153), t260504, uint32_t(1)); }); }); Value i_104926 = ({ const Value t260505[] = {s2_104922, (truthy(lengthOf(near13_104925, SITE(170155))) ? near13_104925 : listed({get(car3_104923, NM(135), SITE(170154))}))}; call(G.pick4_4922, undefined, t260505, uint32_t(2)); });
return made(SHAPE(829), {i_104926, ({ const Value t260506[] = {Value(({ double t260508 = (mine5_104924 * num(({ const Value t260507[] = {s2_104922, Value(0.965), Value(1.05)}; call(G.between5_4923, undefined, t260507, uint32_t(3)); }))); (t260508 / num(element(get(element(G.T4_4933, i_104926), NM(1914), SITE(170156)), 2.0))); }))}; call(G.r3_4915, undefined, t260506, uint32_t(1)); })});
}
// briefing 160857
Value w19024(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105000 = c[0]; Value r_105001 = c[1]; 
return (equal(get(r_105001, NM(1047), SITE(170312)), TX(3382)) ? TX(15898) : (equal(get(r_105001, NM(56), SITE(170311)), TX(3270)) ? glue({TX(15892), ({ const Value t260650[] = {get(get(s2_105000, NM(2090), SITE(170298)), NM(786), SITE(170299)), Value(3.0)}; call(G.sec5_4919, undefined, t260650, uint32_t(2)); }), TX(2846)}) : (equal(get(r_105001, NM(56), SITE(170310)), TX(3216)) ? TX(15899) : (truthy(get(r_105001, NM(882), SITE(170309))) ? TX(15900) : (truthy(get(r_105001, NM(2108), SITE(170308))) ? glue({TX(15901), ({ const Value t260651[] = {get(r_105001, NM(2109), SITE(170300))}; call(G.sec5_4919, undefined, t260651, uint32_t(1)); }), TX(2846)}) : (equal(get(r_105001, NM(56), SITE(170307)), TX(3273)) ? (truthy(get(get(get(s2_105000, NM(2090), SITE(170304)), NM(251), SITE(170305)), NM(835), SITE(170306))) ? TX(15902) : glue({({ const Value t260652[] = {get(get(get(s2_105000, NM(2090), SITE(170301)), NM(251), SITE(170302)), NM(2122), SITE(170303))}; call(G.money_4917, undefined, t260652, uint32_t(1)); }), TX(15903)})) : TX(15900)))))));
}
// function 160896
Value w19046(const Call& c) { (void)c;     Value m3_105044 = c[0]; 
return ({ const Value t260829 = get(m3_105044, NM(2151), SITE(170514)); !t260829.none() ? t260829 : Value(0.0); });
}
// function 161048
Value w19139(const Call& c) { (void)c;   const Value c2_105223 = c.fn->held_()[0]; const Value now4_105224 = c.fn->held_()[1]; const Value s2_105221 = c.fn->held_()[2];  const Value t261790 = listOf(c[0]); Value k_105230 = element(t261790, 0.0); Value p_105231 = element(t261790, 1.0); 
return ({ Value t261791 = add(TX(4503), k_105230); f19137(t261791, get(p_105231, NM(140), SITE(171466)), c2_105223, now4_105224, s2_105221); });
}
// order 161050
Value w19141(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105233 = c[0]; Box* i_105234 = box(c[1]); 
if (looseEqual(i_105234->v, null)) {
return made(SHAPE(2598), {TX(16242), TX(16243), TX(16244), listed({TX(3677)}), ({ const Value t261801 = ({ const Value t261799 = ({ const Value t261797 = ({ const Value t261795 = ({ const Value t261793 = global(NM(50), SITE(171469)); ({ const Value t261794[] = {G.CARS4_4928}; invoke(t261793, NM(458), SITE(171470), t261794, uint32_t(1)); }); }); ({ const Value t261796[] = {global(NM(1073), SITE(171471))}; invoke(t261795, NM(16), SITE(171472), t261796, uint32_t(1)); }); }); ({ const Value t261798[] = {Value(function(w19142, "", 1, {s2_105233}, 2))}; invoke(t261797, NM(52), SITE(171473), t261798, uint32_t(1)); }); }); ({ const Value t261800[] = {Value(function(w19143, "", 2, {}, 2))}; invoke(t261799, NM(67), SITE(171474), t261800, uint32_t(1)); }); }); ({ const Value t261802[] = {Value(function(w19144, "", 1, {s2_105233}, 2))}; invoke(t261801, NM(16), SITE(171475), t261802, uint32_t(1)); }); })});
}
(void)(i_105234->v = Value(num(i_105234->v)));
Value p_105235 = ({ const Value t261803[] = {s2_105233, i_105234->v}; call(G.newPrice_5009, undefined, t261803, uint32_t(2)); });
return made(SHAPE(2595), {TX(16242), glue({TX(16245), ({ const Value t261804[] = {i_105234->v}; call(G.carName_4934, undefined, t261804, uint32_t(1)); })}), glue({({ const Value t261805[] = {p_105235}; call(G.money_4917, undefined, t261805, uint32_t(1)); }), TX(16246)}), i_105234->v, Value(0.0), listed({TX(16242)}), listed({made(SHAPE(2596), {i_105234->v, TX(2), ({ const Value t261807 = ({ Value t261806 = G.PAINTS_1439; element(t261806, i_105234->v); }); ({ const Value t261808[] = {Value(function(w19145, "", 2, {Value(reinterpret_cast<uint64_t>(i_105234), 0), p_105235, s2_105233}, 2))}; invoke(t261807, NM(16), SITE(171476), t261808, uint32_t(1)); }); })})})});
}
// open 161141
Value w19196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_105322 = c[0]; 
const Value t262077 = get(self, NM(3587), SITE(171769)); needObject(t262077); Value S37_105323 = get(t262077, NM(631), SITE(171770)); Value keepWear2_105324 = get(t262077, NM(3976), SITE(171771)); Value host4_105325 = get(t262077, NM(2245), SITE(171772));
(void)call(keepWear2_105324, undefined, nullptr, uint32_t(0));
(void)({ const Value t262078 = self; invoke(t262078, NM(2158), SITE(171773), nullptr, uint32_t(0)); });
(void)({ const Value t262079 = made(SHAPE(2610), {get(S37_105323, NM(135), SITE(171774)), get(S37_105323, NM(1047), SITE(171775)), get(S37_105323, NM(1360), SITE(171776)), get(S37_105323, NM(2375), SITE(171777)), get(S37_105323, NM(438), SITE(171778)), get(S37_105323, NM(1781), SITE(171779))}); set(self, NM(1403), t262079, SITE(171780)); t262079; });
(void)({ const Value t262081 = ({ Obj* t262080 = object(6); t262080->put(NM(3977), Value(0.0)); t262080->put(NM(2125), Value(0.0)); t262080->put(NM(2124), Value(0.0)); t262080->put(NM(1330), Value(0.0)); t262080->put(NM(140), Value(0.0)); copyInto(t262080, o_105322); Value{t262080}; }); set(S37_105323, NM(1826), t262081, SITE(171781)); t262081; });
(void)({ const Value t262082 = get(get(o_105322, NM(957), SITE(171782)), NM(135), SITE(171783)); set(S37_105323, NM(135), t262082, SITE(171784)); t262082; });
(void)({ const Value t262083 = ({ 0.0; undefined; }); set(S37_105323, NM(2369), t262083, SITE(171785)); t262083; });
(void)({ const Value t262084 = host4_105325; ({ const Value t262085[] = {TX(2715), made(SHAPE(67), {Value(false)})}; invoke(t262084, NM(2366), SITE(171786), t262085, uint32_t(2)); }); });
return undefined;
}
// HIGH 161483
Value w19247(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_5208);
}
// function 162044
Value w19276(const Call& c) { (void)c;     Value c2_105528 = c[0]; 
return ({ const Value t262704 = c2_105528; ({ const Value t262705[] = {TX(3836), Value(function(w19277, "", 1, {c2_105528}, 2))}; invoke(t262704, NM(2264), SITE(172573), t262705, uint32_t(2)); }); });
}
// drawing 162122
Value w19304(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_5230;
}
// function 162288
Value w19321(const Call& c) { (void)c;   const Value n3_105619 = c.fn->held_()[0]; const Value p_105626 = c.fn->held_()[1]; const Value paper2_105620 = c.fn->held_()[2];  Value w_105656 = c[0]; Value i_105657 = c[1]; 
if (less(n3_105619, Value((0.5 + (0.2 * num(i_105657)))), 0)) {
return undefined;
}
Value r_105658 = add(get(w_105656, NM(152), SITE(172933)), Value(0.025));
(void)({ const Value t263059 = p_105626; ({ const Value t263060[] = {get(w_105656, NM(7), SITE(172934)), get(w_105656, NM(152), SITE(172935)), Value(function(w19322, "", 1, {r_105658, i_105657, w_105656, paper2_105620}, 2))}; invoke(t263059, NM(447), SITE(172936), t263060, uint32_t(3)); }); });
return undefined;
}
// blow2 162647
Value w19365(const Call& c) { (void)c;     Value t_105780 = c[0]; Value hits2_105781 = c[1]; Value a2_105782 = c[2]; 
return Value((num(a2_105782) * num(({ const Value t263340 = global(NM(14), SITE(173210)); ({ Arr* t263341 = array(2); t263341->push(Value(1.0)); spread(t263341, ({ const Value t263342 = hits2_105781; ({ const Value t263343[] = {Value(function(w19366, "", 1, {t_105780}, 2))}; invoke(t263342, NM(16), SITE(173211), t263343, uint32_t(1)); }); })); const Value t263341r = invoke(t263340, NM(302), SITE(173212), t263341->a, uint32_t(t263341->n)); keep(t263341); t263341r; }); }))));
}
// function 164599
Value w19677(const Call& c) { (void)c;   const Value p_106400 = c.fn->held_()[0];  const Value t264972 = listOf(c[0]); Value c2_106408 = element(t264972, 0.0); Value a2_106409 = element(t264972, 1.0); Value b_106410 = element(t264972, 2.0); Value q2_106411 = element(t264972, 3.0); 
return ({ const Value t264973 = p_106400; ({ const Value t264974[] = {q2_106411, a2_106409, b_106410, Value(0.075), c2_106408}; invoke(t264973, NM(147), SITE(174422), t264974, uint32_t(5)); }); });
}
// function 165032
Value w19700(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106459 = c.fn->held_()[0]; const Value h4_106460 = c.fn->held_()[1]; const Value up6_106466 = c.fn->held_()[2]; const Value d_106463 = c.fn->held_()[3]; const Value wet7_106464 = c.fn->held_()[4]; const Value s2_106461 = c.fn->held_()[5]; const Value t_106462 = c.fn->held_()[6];  Value p2_106470 = c[0]; 
(void)({ const Value t265195 = p2_106470; ({ const Value t265196[] = {Value(0.0), Value(0.0), w_106459, h4_106460, ({ const Value t265197[] = {up6_106466}; call(G.css11_5337, undefined, t265197, uint32_t(1)); }), Value(0.0)}; invoke(t265195, NM(152), SITE(174538), t265196, uint32_t(6)); }); });
if ((less(d_106463, Value(0.35), 0) && !truthy(wet7_106464))) {
{
{ double n3_106475 = 0.0;
for (; (n3_106475 < 7.0); (n3_106475 = (n3_106475 + 1.0))) {
(void)({ const Value t265199 = p2_106470; ({ const Value t265200[] = {Value(((Jmod((n3_106475 * 37.0), 100.0) / 100.0) * num(w_106459))), Value((num(h4_106460) * (0.62 + (Jmod((n3_106475 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(16694), Value(0.0)}; invoke(t265199, NM(152), SITE(174539), t265200, uint32_t(6)); }); });
} }
if (truthy(get(s2_106461, NM(1097), SITE(174540)))) {
{
double u_106476 = Jmod(num(t_106462), 5.0);
if ((u_106476 < 0.5)) {
(void)({ const Value t265201 = p2_106470; ({ const Value t265202[] = {listed({listed({Value(({ double t265203 = (num(w_106459) * 0.1); (t265203 + (u_106476 * num(w_106459))); })), Value(((num(h4_106460) * 0.95) - (u_106476 * 0.2)))}), listed({Value((({ double t265204 = (num(w_106459) * 0.1); (t265204 + (u_106476 * num(w_106459))); }) - 0.12)), Value((((num(h4_106460) * 0.95) - (u_106476 * 0.2)) + 0.05))})}), TX(288), Value(0.008)}; invoke(t265201, NM(198), SITE(174541), t265202, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t265205 = p2_106470; ({ const Value t265206[] = {listed({listed({Value((num(w_106459) * 0.3)), Value((num(h4_106460) * 0.62))}), listed({Value((num(w_106459) * 0.72)), Value((num(h4_106460) * 0.92))}), listed({Value((num(w_106459) * 1.2)), Value((num(h4_106460) * 0.62))})}), f19697((equal(wet7_106464, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_106463), Value(0.0)}; invoke(t265205, NM(236), SITE(174542), t265206, uint32_t(3)); }); });
(void)({ const Value t265207 = p2_106470; ({ const Value t265208[] = {Value((num(w_106459) * 0.36)), Value(0.0), w_106459, Value((num(h4_106460) * 0.63)), f19697(listed({Value(196.0), Value(180.0), Value(150.0)}), d_106463), Value(0.0)}; invoke(t265207, NM(152), SITE(174543), t265208, uint32_t(6)); }); });
(void)({ const Value t265209 = p2_106470; ({ const Value t265210[] = {Value((num(w_106459) * 0.8)), Value((num(h4_106460) * 0.74)), Value(0.07), Value(0.2), f19697(listed({Value(128.0), Value(78.0), Value(62.0)}), d_106463), Value(0.0)}; invoke(t265209, NM(152), SITE(174544), t265210, uint32_t(6)); }); });
bool lit7_106471 = less(d_106463, Value(0.5), 0);
(void)({ const Value t265211 = p2_106470; ({ const Value t265212[] = {Value((num(w_106459) * 0.5)), Value((num(h4_106460) * 0.2)), Value(0.3), Value(0.28), (lit7_106471 ? TX(16695) : f19697(listed({Value(90.0), Value(106.0), Value(116.0)}), d_106463)), f19697(listed({Value(240.0), Value(236.0), Value(224.0)}), d_106463), Value(0.0), Value(0.02)}; invoke(t265211, NM(152), SITE(174545), t265212, uint32_t(8)); }); });
double a2_106472 = (0.5 + (0.5 * std::sin((num(t_106462) * 0.17)))); Value there2_106473 = ({ const Value t265213 = get(s2_106461, NM(3517), SITE(174546)); truthy(t265213) ? t265213 : Value(((Jmod(num(t_106462), 47.0) > 20.0) && (Jmod(num(t_106462), 47.0) < 34.0))); });
if (truthy(there2_106473)) {
{
(void)({ const Value t265214 = p2_106470; ({ const Value t265215[] = {Value((((num(w_106459) * 0.5) + 0.1) + (a2_106472 * 0.08))), Value(((num(h4_106460) * 0.2) + 0.1)), Value(0.042), (lit7_106471 ? TX(16696) : f19697(listed({Value(190.0), Value(150.0), Value(124.0)}), d_106463)), Value(0.0)}; invoke(t265214, NM(137), SITE(174547), t265215, uint32_t(5)); }); });
(void)({ const Value t265216 = p2_106470; ({ const Value t265217[] = {Value((((num(w_106459) * 0.5) + 0.04) + (a2_106472 * 0.08))), Value((num(h4_106460) * 0.2)), Value(0.12), Value(0.07), (lit7_106471 ? TX(16696) : f19697(listed({Value(110.0), Value(96.0), Value(120.0)}), d_106463)), Value(0.0)}; invoke(t265216, NM(152), SITE(174548), t265217, uint32_t(6)); }); });
}
}
(void)({ const Value t265218 = p2_106470; ({ const Value t265219[] = {listed({listed({Value((num(w_106459) * 0.5)), Value(((num(h4_106460) * 0.2) + 0.28))}), listed({Value((num(w_106459) * 0.5)), Value((num(h4_106460) * 0.2))}), listed({Value(({ double t265220 = (num(w_106459) * 0.5); (t265220 + (truthy(there2_106473) ? 0.03 : 0.07)); })), Value(((num(h4_106460) * 0.2) + 0.28))})}), f19697(listed({Value(222.0), Value(214.0), Value(196.0)}), d_106463), Value(0.0)}; invoke(t265218, NM(236), SITE(174549), t265219, uint32_t(3)); }); });
(void)({ const Value t265221 = p2_106470; ({ const Value t265222[] = {glue({TX(16697), Value((num(h4_106460) * 0.26)), TX(1578), Value((num(w_106459) * 0.08)), TX(220), Value((num(h4_106460) * 0.36)), TX(220), Value((num(w_106459) * 0.16)), TX(220), Value((num(h4_106460) * 0.27)), TX(1578), Value((num(w_106459) * 0.26)), TX(220), Value((num(h4_106460) * 0.34)), TX(220), Value((num(w_106459) * 0.34)), TX(220), Value((num(h4_106460) * 0.24)), TX(16698)}), f19697((equal(wet7_106464, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_106461, NM(1370), SITE(174550)), TX(4103)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_106463), Value(0.0)}; invoke(t265221, NM(232), SITE(174551), t265222, uint32_t(3)); }); });
double sw_106474 = (std::sin((num(t_106462) * 1.2)) * 0.06);
(void)({ const Value t265223 = p2_106470; ({ const Value t265224[] = {listed({listed({Value(0.0), Value((num(h4_106460) * 0.58))}), listed({Value((num(w_106459) * 0.36)), Value((num(h4_106460) * 0.56))})}), f19697(listed({Value(210.0), Value(210.0), Value(206.0)}), d_106463), Value(0.005)}; invoke(t265223, NM(198), SITE(174552), t265224, uint32_t(3)); }); });
if (!truthy(wet7_106464)) {
for (Walk t265225(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(16699)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(16700)})})); t265225.next();) { const Value t265226 = listOf(t265225.now()); Value x_106477 = element(t265226, 0.0); Value c2_106478 = element(t265226, 1.0); Value q2_106479 = element(t265226, 2.0);
(void)({ const Value t265227 = p2_106470; ({ const Value t265228[] = {x_106477, Value((num(h4_106460) * 0.57)), Value(function(w19701, "", 1, {q2_106479, c2_106478, d_106463}, 2)), Value(sw_106474)}; invoke(t265227, NM(447), SITE(174553), t265228, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t265229 = get(s2_106461, NM(4018), SITE(174554)); !truthy(t265229) ? t265229 : Value(!truthy(wet7_106464)); }))) {
{
double u_106481 = Jmod((num(t_106462) * 0.012), 1.0);
(void)({ const Value t265230 = p2_106470; ({ const Value t265231[] = {Value((num(w_106459) * (0.1 + (u_106481 * 0.3)))), Value((num(h4_106460) * 0.27)), Value(function(w19702, "", 1, {d_106463}, 2))}; invoke(t265230, NM(447), SITE(174555), t265231, uint32_t(3)); }); });
}
}
if (equal(wet7_106464, Value(1.0))) {
{ double n3_106483 = 0.0;
for (; (n3_106483 < 24.0); (n3_106483 = (n3_106483 + 1.0))) {
{
double a3_106484 = ((Jmod((n3_106483 * 61.0), 100.0) / 100.0) * num(w_106459)); double b_106485 = (num(h4_106460) - Jmod(({ double t265233 = ((Jmod((n3_106483 * 37.0), 100.0) / 100.0) * num(h4_106460)); (t265233 + (num(t_106462) * 2.6)); }), num(h4_106460)));
(void)({ const Value t265234 = p2_106470; ({ const Value t265235[] = {listed({listed({Value(a3_106484), Value(b_106485)}), listed({Value((a3_106484 - 0.008)), Value((b_106485 - 0.05))})}), TX(3818), Value(0.004)}; invoke(t265234, NM(198), SITE(174556), t265235, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_106464, Value(2.0))) {
{ double n3_106486 = 0.0;
for (; (n3_106486 < 24.0); (n3_106486 = (n3_106486 + 1.0))) {
(void)({ const Value t265237 = p2_106470; ({ const Value t265238[] = {Value(Jmod(({ double t265240 = ((Jmod((n3_106486 * 61.0), 100.0) / 100.0) * num(w_106459)); (t265240 + (0.03 * std::sin(({ double t265239 = (num(t_106462) * 0.8); (t265239 + n3_106486); })))); }), num(w_106459))), Value((num(h4_106460) - Jmod(({ double t265241 = ((Jmod((n3_106486 * 37.0), 100.0) / 100.0) * num(h4_106460)); (t265241 + (num(t_106462) * 0.22)); }), num(h4_106460)))), Value(0.012), Value(0.012), TX(3819), Value(0.0)}; invoke(t265237, NM(152), SITE(174557), t265238, uint32_t(6)); }); });
} }
}
if (equal(wet7_106464, Value(3.0))) {
(void)({ const Value t265242 = p2_106470; ({ const Value t265243[] = {Value(0.0), Value(0.0), w_106459, h4_106460, ({ const Value t265244[] = {({ const Value t265245[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_106463}; call(G.mixc16_5336, undefined, t265245, uint32_t(3)); }), Value(0.55)}; call(G.css11_5337, undefined, t265244, uint32_t(2)); }), Value(0.0)}; invoke(t265242, NM(152), SITE(174558), t265243, uint32_t(6)); }); });
}
return undefined;
}
// function 165075
Value w19704(const Call& c) { (void)c;   const Value f3_106487 = c.fn->held_()[0];  Value c2_106488 = c[0]; 
if (!truthy(get(get(c2_106488, NM(663), SITE(174563)), NM(951), SITE(174564)))) {
(void)({ const Value t265254[] = {c2_106488}; call(f3_106487, undefined, t265254, uint32_t(1)); });
}
return undefined;
}
// function 165432
Value w19787(const Call& c) { (void)c;   const Value when2_106690 = c.fn->held_()[0];  Value q2_106692 = c[0]; 
return ({ const bool t265848 = !equal(({ Value t265844; t265844 = ({ const Value t265845 = get(q2_106692, NM(441), SITE(175027)); if (t265845.none()) goto L265843; get(t265845, NM(56), SITE(175028)); }); L265843: t265844; }), TX(1339)); !t265848 ? Value(t265848) : ({ const bool t265847 = !truthy(when2_106690); t265847 ? Value(t265847) : ({ const Value t265846[] = {q2_106692}; call(when2_106690, undefined, t265846, uint32_t(1)); }); }); });
}
// state 165778
Value w19841(const Call& c) { (void)c;      
return made(SHAPE(1614), {Value(0.0)});
}
// play 165999
Value w19897(const Call& c) { (void)c;   const Value d_106974 = c.fn->held_()[0];  Value c2_106975 = c[0]; 
return f6002(c2_106975, d_106974);
}
// function 167524
Value w19978(const Call& c) { (void)c;   const Value P15_107188 = c.fn->held_()[0]; const Value c2_107187 = c.fn->held_()[1];  Value p_107195 = c[0]; 
return ({ const Value t266961 = p_107195; ({ const Value t266962[] = {Value((num(get(P15_107188, NM(154), SITE(175694))) - 0.02)), add(({ Value t266964 = get(get(c2_107187, NM(441), SITE(175695)), NM(444), SITE(175696)); add(t266964, ({ const Value t266963 = get(c2_107187, NM(665), SITE(175697)); truthy(t266963) ? t266963 : Value(0.0); })); }), Value(0.008)), Value(function(w19979, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t266961, NM(447), SITE(175698), t266962, uint32_t(4)); }); });
}
// function 167619
Value w20012(const Call& c) { (void)c;     Value c2_107286 = c[0]; 
return get(get(c2_107286, NM(441), SITE(175876)), NM(957), SITE(175877));
}
// function 167786
Value w20059(const Call& c) { (void)c;   const Value x_107428 = c.fn->held_()[0]; const Value t_107432 = c.fn->held_()[1]; const Value t0_107430 = c.fn->held_()[2]; const bool shut3_107434 = truthy(c.fn->held_()[3]);  Value p_107435 = c[0]; 
return ({ const Value t267574 = p_107435; ({ const Value t267575[] = {Value((num(x_107428) - 0.5)), Value(0.0), Value(function(w20060, "", 1, {t_107432, t0_107430, Value(shut3_107434)}, 2))}; invoke(t267574, NM(447), SITE(176195), t267575, uint32_t(3)); }); });
}
// at 167829
Value w20074(const Call& c) { Globals& G = *now_; (void)c;   const Value k_107469 = c.fn->held_()[0]; const double x_107468 = num(c.fn->held_()[1]); const Value t0_107471 = c.fn->held_()[2];  Value t_107475 = c[0]; 
Value m3_107476 = ({ const Value t267658 = k_107469; ({ const Value t267659[] = {t_107475}; invoke(t267658, NM(53), SITE(176263), t267659, uint32_t(1)); }); });
if (equal(({ Value t267661; t267661 = ({ const Value t267662 = m3_107476; if (t267662.none()) goto L267660; get(t267662, NM(138), SITE(176264)); }); L267660: t267661; }), TX(4125))) {
(void)f5603(m3_107476, Value((x_107468 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t267664 = ((num(t_107475) - num(t0_107471)) - 0.1); (t267664 / (num(G.TAU78_5485) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t267663[] = {t_107475, add(t0_107471, Value(0.1))}; call(G.swing2_5236, undefined, t267663, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1066), {listed({m3_107476})});
}
// function 168703
Value w20189(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_107758 = c[0]; 
return ({ const Value t268642 = p_107758; ({ const Value t268643[] = {add(get(get(self, NM(463), SITE(177206)), NM(465), SITE(177207)), Value(0.4)), Value(1.5), Value(function(w20190, "", 1, {}, 2))}; invoke(t268642, NM(447), SITE(177208), t268643, uint32_t(3)); }); });
}
// function 170329
Value w20469(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_108560 = c.fn->held_()[0]; const Value t_108559 = c.fn->held_()[1]; const Value front6_108558 = c.fn->held_()[2]; const Value p_108556 = c.fn->held_()[3]; const Value c2_108557 = c.fn->held_()[4];  const Value t270922 = listOf(c[0]); Value x_108561 = element(t270922, 0.0); Value y_108562 = element(t270922, 1.0); Value when2_108563 = element(t270922, 2.0); Value d_108564 = element(t270922, 3.0); Value hop2_108565 = element(t270922, 4.0); Value col_108566 = element(t270922, 5.0); Value n3_108567 = c[1]; 
Value o_108568 = made(SHAPE(2754), {Value(((num(n3_108567) * 7.0) + 3.0)), T5_108560, null});
(void)({ const Value t270923 = element(element(G.COLS5_5632, col_108566), 0.0); set(o_108568, NM(176), t270923, SITE(179215)); t270923; });
(void)({ const Value t270924 = element(element(G.COLS5_5632, col_108566), 3.0); set(o_108568, NM(570), t270924, SITE(179216)); t270924; });
(void)({ const double t270925 = ((equal(n3_108567, Value(1.0)) || equal(n3_108567, Value(3.0))) ? (-1.0) : 1.0); set(o_108568, NM(139), Value(t270925), SITE(179217)); t270925; });
double u_108569 = (num(t_108559) - num(when2_108563));
if (((u_108569 < 0.0) || less(t_108559, Value(0.0), 2))) {
{
if (!equal(front6_108558, Value(less(y_108562, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t270926[] = {p_108556, x_108561, y_108562, ({ Obj* t270927 = object(3); copyInto(t270927, o_108568); t270927->put(NM(664), Value((less(y_108562, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t270927, (less(y_108562, Value(0.0), 0) ? made(SHAPE(1772), {Value((((0.5 + (0.5 * std::sin((num(T5_108560) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t270927}; })}; call(G.hen_5609, undefined, t270926, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t270928 = d_108564; set(o_108568, NM(139), t270928, SITE(179218)); t270928; });
double air_108570 = (less(y_108562, Value(0.0), 1) ? (0.55 + (num(hop2_108565) * 0.5)) : 0.0); double land2_108571 = ((-0.55) - (0.24 * Jmod(num(n3_108567), 3.0))); double v_108572 = (2.3 + (0.35 * num(n3_108567)));
if ((u_108569 < air_108570)) {
{
double q2_108576 = (u_108569 / air_108570); Value Y_108577 = ({ Value t270930 = ({ const Value t270929[] = {y_108562, Value(land2_108571), Value((q2_108576 * q2_108576))}; call(G.mix34_5599, undefined, t270929, uint32_t(3)); }); add(t270930, Value(((((4.0 * num(hop2_108565)) * q2_108576) * (1.0 - q2_108576)) * 0.55))); });
if (!equal(front6_108558, Value((q2_108576 > 0.3)))) {
return undefined;
}
(void)({ const Value t270931[] = {p_108556, add(x_108561, Value(((num(d_108564) * u_108569) * 1.9))), Y_108577, ({ Obj* t270932 = object(4); copyInto(t270932, o_108568); t270932->put(NM(608), Value(0.95)); t270932->put(NM(847), Value(((u_108569 * num(G.TAU82_5596)) * 6.5))); t270932->put(NM(92), Value((-0.6))); Value{t270932}; })}; call(G.hen_5609, undefined, t270931, uint32_t(4)); });
if (less(n3_108567, Value(3.0), 0)) {
{ double i_108578 = 0.0;
for (; (i_108578 < 3.0); (i_108578 = (i_108578 + 1.0))) {
{
double a2_108579 = (u_108569 - (0.05 * i_108578));
if ((a2_108579 > 0.0)) {
(void)({ const Value t270934 = p_108556; ({ const Value t270935[] = {({ Value t270936 = add(x_108561, Value(((num(d_108564) * a2_108579) * 1.2))); add(t270936, Value((0.1 * i_108578))); }), Value(({ Value t270937 = add(y_108562, Value(0.2)); (num(t270937) - ((a2_108579 * 0.25) * (1.0 + (i_108578 * 0.3)))); })), Value(function(w20470, "", 1, {col_108566}, 2)), Value((std::sin(((a2_108579 * 5.0) + i_108578)) * 0.9))}; invoke(t270934, NM(447), SITE(179219), t270935, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_108573 = (u_108569 - air_108570); Value X_108574 = add(x_108561, Value((num(d_108564) * ((air_108570 * 1.9) + (run9_108573 * v_108572))))); double back5_108575 = (5.2 + (num(n3_108567) * 1.7));
if (!truthy(front6_108558)) {
return undefined;
}
if (((less(t_108559, Value(((G.START4_5625 + back5_108575) - 3.0)), 1) && less(d_108564, Value(0.0), 1)) && !equal(n3_108567, Value(1.0)))) {
{
double w_108581 = (((num(t_108559) - G.START4_5625) - back5_108575) + 3.0); double to_108582 = ({ double t270938 = (num(get(c2_108557, NM(202), SITE(179220))) - 0.75); (t270938 - (num(n3_108567) * 0.34)); }); Value from3_108583 = ({ Value t270939 = add(get(c2_108557, NM(202), SITE(179221)), Value(0.8)); add(t270939, Value((num(n3_108567) * 0.3))); }); double s2_108584 = Jmin((num(from3_108583) - to_108582), (w_108581 * 0.55));
(void)({ const Value t270940[] = {p_108556, Value((num(from3_108583) - s2_108584)), Value(land2_108571), ({ Obj* t270941 = object(3); copyInto(t270941, o_108568); t270941->put(NM(139), Value((-1.0))); copyInto(t270941, ((s2_108584 < (num(from3_108583) - to_108582)) ? made(SHAPE(2427), {Value((s2_108584 / 0.1))}) : made(SHAPE(1772), {Value(((std::sin(({ double t270942 = (num(T5_108560) * 0.8); (t270942 + (num(n3_108567) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t270941}; })}; call(G.hen_5609, undefined, t270940, uint32_t(4)); });
return undefined;
}
}
if (({ double t270943 = std::fabs((num(X_108574) - 0.7)); (t270943 < ((num(get(c2_108557, NM(182), SITE(179222))) / 2.0) + 1.0)); })) {
(void)({ const Value t270944[] = {p_108556, X_108574, Value(land2_108571), ({ Obj* t270945 = object(4); copyInto(t270945, o_108568); t270945->put(NM(136), Value((num(X_108574) / 0.055))); t270945->put(NM(608), Value(Jmax(0.0, (0.5 - (run9_108573 * 0.6))))); t270945->put(NM(847), Value(((run9_108573 * num(G.TAU82_5596)) * 6.0))); Value{t270945}; })}; call(G.hen_5609, undefined, t270944, uint32_t(4)); });
}
return undefined;
}
// posts 170606
Value w20502(const Call& c) { (void)c;     Value l_108747 = c[0]; 
return ({ const Value t271349 = l_108747; ({ const Value t271350[] = {Value(function(w20503, "", 1, {}, 2))}; invoke(t271349, NM(16), SITE(179430), t271350, uint32_t(1)); }); });
}
// function 171675
Value w20623(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109301 = c[0]; 
(void)({ const Value t272980 = p2_109301; ({ const Value t272981[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t272982 = p2_109301; ({ const Value t272983[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5719)}), listed({Value(0.5), TX(17318)}), listed({Value(1.0), TX(1684)})}; invoke(t272982, NM(251), SITE(180842), t272983, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t272980, NM(236), SITE(180843), t272981, uint32_t(4)); }); });
{ double i_109302 = 0.0;
for (; (i_109302 < 5.0); (i_109302 = (i_109302 + 1.0))) {
(void)({ const Value t272985 = p2_109301; ({ const Value t272986[] = {listed({listed({Value((0.036 + (i_109302 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_109302 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_109302, 2.0))))}), listed({Value((0.041 + (i_109302 * 0.0075))), Value((-0.0048))})}), TX(7104), Value(0.0)}; invoke(t272985, NM(236), SITE(180844), t272986, uint32_t(3)); }); });
} }
(void)({ const Value t272987 = p2_109301; ({ const Value t272988[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1749), Value(0.0014)}; invoke(t272987, NM(198), SITE(180845), t272988, uint32_t(3)); }); });
(void)({ const Value t272989 = p2_109301; ({ const Value t272990[] = {TX(17319), TX(233)}; invoke(t272989, NM(232), SITE(180846), t272990, uint32_t(2)); }); });
(void)({ const Value t272991 = p2_109301; ({ const Value t272992[] = {Value(0.002), Value(0.0), Value(0.0042), TX(7104), G.INK18_5653, Value(0.001)}; invoke(t272991, NM(137), SITE(180847), t272992, uint32_t(6)); }); });
(void)({ const Value t272993 = p2_109301; ({ const Value t272994[] = {TX(17320), TX(5910), Value(0.0)}; invoke(t272993, NM(232), SITE(180848), t272994, uint32_t(3)); }); });
(void)({ const Value t272995 = p2_109301; ({ const Value t272996[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17321), Value(0.0014)}; invoke(t272995, NM(198), SITE(180849), t272996, uint32_t(3)); }); });
return undefined;
}
// count 172090
Value w20691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_109521 = c[0]; 
Value v_109522 = (truthy(get(self, NM(950), SITE(181173))) ? element(({ const Value t273462[] = {get(get(self, NM(663), SITE(181168)), NM(2159), SITE(181169)), get(self, NM(147), SITE(181170))}; call(G.last2_5699, undefined, t273462, uint32_t(2)); }), 1.0) : get(get(self, NM(232), SITE(181171)), NM(966), SITE(181172)));
if (truthy(({ const Value t273464 = ({ const Value t273463 = fresh4_109521; truthy(t273463) ? t273463 : Value(!equal(v_109522, get(self, NM(2388), SITE(181174)))); }); truthy(t273464) ? t273464 : Value(!truthy(get(self, NM(950), SITE(181175)))); }))) {
(void)({ Value t273466; t273466 = ({ const Value t273467 = get(self, NM(3587), SITE(181176)); const Value t273468 = get(t273467, NM(1867), SITE(181177)); if (t273468.none()) goto L273465; ({ const Value t273469[] = {({ const Value t273470 = v_109522; set(self, NM(2388), t273470, SITE(181178)); t273470; })}; call(t273468, t273467, t273469, uint32_t(1)); }); }); L273465: t273466; });
}
return undefined;
}
// function 172133
Value w20697(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_109541 = c.fn->held_()[0];  Value p2_109542 = c[0]; 
(void)({ const Value t273541 = p2_109542; ({ const Value t273542[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t273541, NM(330), SITE(181226), t273542, uint32_t(4)); }); });
(void)({ const Value t273543 = p2_109542; ({ const Value t273544[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6244)}; invoke(t273543, NM(236), SITE(181227), t273544, uint32_t(2)); }); });
(void)({ const Value t273545 = p2_109542; ({ const Value t273546[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t273547 = p2_109542; ({ const Value t273548[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17386)}), listed({Value(0.5), TX(17387)}), listed({Value(1.0), TX(17388)})}; invoke(t273547, NM(251), SITE(181228), t273548, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t273545, NM(152), SITE(181229), t273546, uint32_t(7)); }); });
(void)({ const Value t273549 = p2_109542; ({ const Value t273550[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17389), G.INK19_5679, Value(0.0), Value(0.0016)}; invoke(t273549, NM(152), SITE(181230), t273550, uint32_t(8)); }); });
(void)({ const Value t273551 = p2_109542; ({ const Value t273552[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w20698, "", 1, {q2_109541}, 2))}; invoke(t273551, NM(305), SITE(181231), t273552, uint32_t(5)); }); });
(void)({ const Value t273553 = p2_109542; ({ const Value t273554[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1758), Value(0.003)}; invoke(t273553, NM(198), SITE(181232), t273554, uint32_t(3)); }); });
(void)({ const Value t273555 = p2_109542; ({ const Value t273556[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13856), Value(0.003)}; invoke(t273555, NM(198), SITE(181233), t273556, uint32_t(3)); }); });
return undefined;
}
// function 172501
Value w20746(const Call& c) { Globals& G = *now_; (void)c;   const Value e_109749 = c.fn->held_()[0];  const Value t274171 = listOf(c[0]); Value q2_109754 = element(t274171, 0.0); Value r_109755 = element(t274171, 1.0); 
return Value(Jround(num(({ const Value t274172[] = {q2_109754, r_109755, e_109749}; call(G.mix37_5706, undefined, t274172, uint32_t(3)); }))));
}
// clock 172984
Value w20808(const Call& c) { (void)c;     Value q2_110068 = c[0]; 
return made(SHAPE(2783), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3360), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14219), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4449), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1187), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(3980), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(3980), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(736), Value((-2.0)), Value(0.7)})}), Value(function(w20809, "back", 1, {}, 2)), Value(function(w20810, "live", 2, {}, 2))});
}
// live 173311
Value w20866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_110196 = c.fn->held_()[0];  Value p_110204 = c[0]; Value t_110205 = c[1]; 
double a2_110206 = 4.9; double l_110207 = ((a2_110206 - (num(({ const Value t275150[] = {get(q2_110196, NM(2750), SITE(182077))}; call(G.long3_5738, undefined, t275150, uint32_t(1)); })) / 2.0)) - 0.25); double up6_110208 = (num(({ const Value t275151[] = {t_110205, Value(4.6), Value(5.4)}; call(G.st3_5683, undefined, t275151, uint32_t(3)); })) * 0.75); Value c2_110209 = ({ const Value t275152[] = {self, get(q2_110196, NM(2750), SITE(182078)), get(p_110204, NM(158), SITE(182079))}; call(G.sheeted_5761, undefined, t275152, uint32_t(3)); });
(void)({ const Value t275153 = p_110204; ({ const Value t275154[] = {Value(a2_110206), Value((num(({ const Value t275155[] = {get(q2_110196, NM(2750), SITE(182080))}; call(G.long3_5738, undefined, t275155, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t275153, NM(330), SITE(182081), t275154, uint32_t(4)); }); });
if (truthy(up6_110208)) {
(void)({ const Value t275156[] = {p_110204, get(q2_110196, NM(2750), SITE(182082)), Value(a2_110206), Value(1.0)}; call(G.auto_5740, undefined, t275156, uint32_t(4)); });
}
double lift6_110210 = ((l_110207 + 0.1) + (0.9 * up6_110208));
if (truthy(up6_110208)) {
{
(void)({ const Value t275157 = get(p_110204, NM(7), SITE(182083)); invoke(t275157, NM(31), SITE(182084), nullptr, uint32_t(0)); });
(void)({ const Value t275158 = get(p_110204, NM(7), SITE(182085)); invoke(t275158, NM(174), SITE(182086), nullptr, uint32_t(0)); });
(void)({ const Value t275159 = get(p_110204, NM(7), SITE(182087)); ({ const Value t275160[] = {Value((lift6_110210 + (0.3 * up6_110208))), Value((-0.3))}; invoke(t275159, NM(181), SITE(182088), t275160, uint32_t(2)); }); });
(void)({ const Value t275161 = get(p_110204, NM(7), SITE(182089)); ({ const Value t275162[] = {Value((lift6_110210 + (0.75 * up6_110208))), Value(0.55)}; invoke(t275161, NM(180), SITE(182090), t275162, uint32_t(2)); }); });
(void)({ const Value t275163 = get(p_110204, NM(7), SITE(182091)); ({ const Value t275164[] = {Value((l_110207 + 0.2)), Value(1.05)}; invoke(t275163, NM(180), SITE(182092), t275164, uint32_t(2)); }); });
(void)({ const Value t275165 = get(p_110204, NM(7), SITE(182093)); ({ const Value t275166[] = {Value((l_110207 - 0.4)), Value(2.6)}; invoke(t275165, NM(180), SITE(182094), t275166, uint32_t(2)); }); });
(void)({ const Value t275167 = get(p_110204, NM(7), SITE(182095)); ({ const Value t275168[] = {Value(11.0), Value(2.6)}; invoke(t275167, NM(180), SITE(182096), t275168, uint32_t(2)); }); });
(void)({ const Value t275169 = get(p_110204, NM(7), SITE(182097)); ({ const Value t275170[] = {Value(11.0), Value((-0.3))}; invoke(t275169, NM(180), SITE(182098), t275170, uint32_t(2)); }); });
(void)({ const Value t275171 = get(p_110204, NM(7), SITE(182099)); invoke(t275171, NM(179), SITE(182100), nullptr, uint32_t(0)); });
(void)({ const Value t275172 = get(p_110204, NM(7), SITE(182101)); invoke(t275172, NM(305), SITE(182102), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275173[] = {p_110204, Value(a2_110206), Value(0.0), Value(function(w20867, "", 2, {c2_110209}, 2))}; call(G.px2_5608, undefined, t275173, uint32_t(4)); });
if (truthy(up6_110208)) {
{
(void)({ const Value t275174 = get(p_110204, NM(7), SITE(182103)); invoke(t275174, NM(38), SITE(182104), nullptr, uint32_t(0)); });
(void)({ const Value t275175 = p_110204; ({ const Value t275176[] = {listed({listed({Value((lift6_110210 + (0.3 * up6_110208))), Value((-0.02))}), listed({Value((lift6_110210 + (0.75 * up6_110208))), Value(0.55)}), listed({Value((l_110207 + 0.25)), Value(1.05)}), listed({Value((l_110207 + 0.12)), Value(0.92)}), listed({Value((l_110207 + 0.3)), Value(0.62)})}), TX(17584), G.INK21_5726}; invoke(t275175, NM(236), SITE(182105), t275176, uint32_t(3)); }); });
}
}
double f3_110211 = ({ double t275178 = (0.05 * num(({ const Value t275177[] = {Value((num(t_110205) * 3.1))}; call(G.sin9_5731, undefined, t275177, uint32_t(1)); }))); (t275178 * (less(t_110205, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t275179 = p_110204; ({ const Value t275180[] = {listed({listed({Value(((a2_110206 + (num(({ const Value t275181[] = {get(q2_110196, NM(2750), SITE(182106))}; call(G.long3_5738, undefined, t275181, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_110206 + (num(({ const Value t275182[] = {get(q2_110196, NM(2750), SITE(182107))}; call(G.long3_5738, undefined, t275182, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_110206 + (num(({ const Value t275183[] = {get(q2_110196, NM(2750), SITE(182108))}; call(G.long3_5738, undefined, t275183, uint32_t(1)); })) / 2.0)) + 0.42) + f3_110211)), Value((0.14 + f3_110211))}), listed({Value(((a2_110206 + (num(({ const Value t275184[] = {get(q2_110196, NM(2750), SITE(182109))}; call(G.long3_5738, undefined, t275184, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17585), G.INK21_5726}; invoke(t275179, NM(236), SITE(182110), t275180, uint32_t(3)); }); });
(void)({ const Value t275185[] = {p_110204, t_110205, TX(3359), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_110207 - 0.32))}), listed({Value(9.0), Value((l_110207 - 0.32))})}), (less(t_110205, Value(4.4), 0) ? made(SHAPE(577), {TX(64)}) : made(SHAPE(921), {made(SHAPE(1423), {listed({({ const Value t275186[] = {Value(0.2), Value(0.5), Value((up6_110208 / 0.75))}; call(G.mix38_5728, undefined, t275186, uint32_t(3)); }), ({ const Value t275187[] = {Value((-0.5)), Value((-0.36)), Value((up6_110208 / 0.75))}; call(G.mix38_5728, undefined, t275187, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk4_5737, undefined, t275185, uint32_t(5)); });
return undefined;
}
// oil 173422
Value w20884(const Call& c) { (void)c;     Value q2_110251 = c[0]; 
return made(SHAPE(2786), {Value(10.2), Value(8.6), listed({TX(3379), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4418), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(1040), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4561), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4440), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w20885, "live", 2, {q2_110251}, 2))});
}
// live 173805
Value w20951(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110410 = c.fn->held_()[0];  Value p_110417 = c[0]; Value t_110418 = c[1]; 
Value u_110419 = ({ const Value t275813[] = {t_110418, Value(0.3), Value(1.2)}; call(G.st3_5683, undefined, t275813, uint32_t(3)); });
(void)({ const Value t275814[] = {p_110417, get(q2_110410, NM(872), SITE(182318)), Value((6.6 + (num(({ const Value t275815[] = {get(q2_110410, NM(872), SITE(182319))}; call(G.long3_5738, undefined, t275815, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5740, undefined, t275814, uint32_t(4)); });
if (equal(get(q2_110410, NM(1531), SITE(182320)), TX(2821))) {
(void)({ const Value t275816[] = {p_110417, t_110418, TX(2821), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t275817 = object(2); t275817->put(NM(138), TX(997)); copyInto(t275817, (less(t_110418, Value(4.6), 1) ? made(SHAPE(921), {made(SHAPE(1412), {listed({({ const Value t275818[] = {Value(0.2), Value(0.4), ({ const Value t275819[] = {t_110418, Value(4.6), Value(5.1)}; call(G.st3_5683, undefined, t275819, uint32_t(3)); })}; call(G.mix38_5728, undefined, t275818, uint32_t(3)); }), ({ const Value t275820[] = {Value((-0.22)), Value((-0.14)), ({ const Value t275821[] = {t_110418, Value(4.6), Value(5.1)}; call(G.st3_5683, undefined, t275821, uint32_t(3)); })}; call(G.mix38_5728, undefined, t275820, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t275822[] = {Value((num(t_110418) * 3.0))}; call(G.sin9_5731, undefined, t275822, uint32_t(1)); }))))})}) : Value(0.0))); Value{t275817}; })}; call(G.walk4_5737, undefined, t275816, uint32_t(5)); });
} else {
(void)({ const Value t275823[] = {p_110417, t_110418, TX(2840), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(577), {TX(62)})}; call(G.walk4_5737, undefined, t275823, uint32_t(5)); });
}
(void)({ const Value t275824[] = {p_110417, Value(4.45), TX(2925), made(SHAPE(2784), {add(t_110418, Value(2.0)), Value((-1.0)), (less(t_110418, Value(4.0), 0) ? TX(65) : TX(997)), (less(t_110418, Value(4.0), 0) ? TX(826) : Value(0.0))})}; call(G.man2_5736, undefined, t275824, uint32_t(4)); });
return undefined;
}
// shed3 174571
Value w21045(const Call& c) { Globals& G = *now_; (void)c;     Value p_110777 = c[0]; Value w_110778 = c[1]; Value h4_110779 = c[2]; Value wet7_110780 = c[3]; 
(void)({ const Value t276583[] = {p_110777, Value((-0.1)), add(w_110778, Value(0.2)), add(h4_110779, Value(0.2)), TX(17796), Value(0.26)}; call(G.planks3_5757, undefined, t276583, uint32_t(6)); });
(void)({ const Value t276584 = p_110777; ({ const Value t276585[] = {Value((-0.1)), Value((-2.0)), add(w_110778, Value(0.2)), Value(2.0), ({ const Value t276586 = p_110777; ({ const Value t276587[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17797)}), listed({Value(1.0), TX(17798)})}; invoke(t276586, NM(251), SITE(182738), t276587, uint32_t(6)); }); }), Value(0.0)}; invoke(t276584, NM(152), SITE(182739), t276585, uint32_t(6)); }); });
{ double i_110781 = 0.0;
for (; (i_110781 < 6.0); (i_110781 = (i_110781 + 1.0))) {
(void)({ const Value t276589 = p_110777; ({ const Value t276590[] = {Value((num(({ const Value t276591[] = {Value(i_110781), Value(1.0)}; call(G.hash_228, undefined, t276591, uint32_t(2)); })) * num(w_110778))), Value(((-0.1) - (0.25 * num(({ const Value t276592[] = {Value(i_110781), Value(2.0)}; call(G.hash_228, undefined, t276592, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(17799), Value(0.0)}; invoke(t276589, NM(231), SITE(182740), t276590, uint32_t(6)); }); });
} }
(void)({ const Value t276593 = p_110777; ({ const Value t276594[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_110780) ? ({ const Value t276595 = p_110777; ({ const Value t276596[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17800)}), listed({Value(1.0), TX(17801)})}; invoke(t276595, NM(251), SITE(182741), t276596, uint32_t(6)); }); }) : ({ const Value t276597 = p_110777; ({ const Value t276598[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17802)}), listed({Value(0.4), TX(17803)}), listed({Value(1.0), TX(17804)})}; invoke(t276597, NM(251), SITE(182742), t276598, uint32_t(7)); }); })), TX(7104), Value(0.0), Value(0.07)}; invoke(t276593, NM(152), SITE(182743), t276594, uint32_t(8)); }); });
(void)({ const Value t276599 = p_110777; ({ const Value t276600[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_110780) ? TX(17805) : TX(17806)), Value(0.0)}; invoke(t276599, NM(152), SITE(182744), t276600, uint32_t(6)); }); });
(void)({ const Value t276601 = p_110777; ({ const Value t276602[] = {Value(2.15), Value(1.3), Value(function(w21046, "", 1, {}, 2))}; invoke(t276601, NM(447), SITE(182745), t276602, uint32_t(3)); }); });
(void)({ const Value t276603 = p_110777; ({ const Value t276604[] = {Value(2.0), Value(0.0), Value(function(w21047, "", 1, {}, 2))}; invoke(t276603, NM(447), SITE(182746), t276604, uint32_t(3)); }); });
(void)({ const Value t276605 = p_110777; ({ const Value t276606[] = {Value(4.05), Value(0.0), Value(function(w21048, "", 1, {}, 2))}; invoke(t276605, NM(447), SITE(182747), t276606, uint32_t(3)); }); });
(void)({ const Value t276607 = p_110777; ({ const Value t276608[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(17807)}; invoke(t276607, NM(152), SITE(182748), t276608, uint32_t(5)); }); });
(void)({ const Value t276609 = p_110777; ({ const Value t276610[] = {TX(3880), Value(4.78), Value(2.36), Value(0.16), TX(3866)}; invoke(t276609, NM(147), SITE(182749), t276610, uint32_t(5)); }); });
(void)({ const Value t276611 = p_110777; ({ const Value t276612[] = {TX(17808), Value(4.78), Value(2.14), Value(0.11), TX(17373)}; invoke(t276611, NM(147), SITE(182750), t276612, uint32_t(5)); }); });
(void)({ const Value t276613 = p_110777; ({ const Value t276614[] = {TX(17809), Value(4.78), Value(1.98), Value(0.11), TX(17373)}; invoke(t276613, NM(147), SITE(182751), t276614, uint32_t(5)); }); });
return undefined;
}
// stopped 174766
Value w21079(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t276831[] = {made(SHAPE(2832), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_5811, undefined, t276831, uint32_t(1)); });
}
// fridge 174801
Value w21086(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t276879[] = {Value(0.82), Value(0.04), Value(function(w21087, "", 4, {}, 2)), made(SHAPE(2834), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4449), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT3_5824, undefined, t276879, uint32_t(4)); });
}
// chalk 175036
Value w21131(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t277230[] = {Value(1.0)}; call(G.HALL4_5816, undefined, t277230, uint32_t(1)); });
}
// over 175987
Value w21298(const Call& c) { (void)c;     Value p_111458 = c[0]; Value t_111459 = c[1]; Value q3_111460 = c[2]; 
return ({ const Value t278588 = p_111458; ({ const Value t278589[] = {Value(1.36), Value((num(get(q3_111460, NM(215), SITE(183650))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t278588, NM(329), SITE(183651), t278589, uint32_t(5)); }); });
}
// live 176158
Value w21339(const Call& c) { Globals& G = *now_; (void)c;     Value p_111583 = c[0]; Value t_111584 = c[1]; Value q3_111585 = c[2]; 
double y_111586 = (num(get(q3_111585, NM(215), SITE(183783))) / 2.0); double d_111587 = (0.003 * num(({ const Value t278859[] = {Value((num(t_111584) * 1.4))}; call(G.sin11_5784, undefined, t278859, uint32_t(1)); })));
(void)f6273(p_111583, TX(4721), Value(0.16), Value((y_111586 - 0.1)), Value(0.25), 1.05, get(G.CUFF_5833, NM(2061), SITE(183784)));
{ Box* i_111588 = box(Value(3.0));
for (bool t278860 = false;; t278860 = true) { if (t278860) { i_111588 = box(i_111588->v); (i_111588->v = Value((num(i_111588->v) - 1.0)));
 } if (!less(i_111588->v, Value(0.0), 3)) break;
(void)({ const Value t278861 = p_111583; ({ const Value t278862[] = {Value((0.4 - (num(i_111588->v) * 0.008))), Value((((y_111586 + 0.01) + (num(i_111588->v) * 0.02)) + d_111587)), Value(function(w21340, "", 1, {Value(reinterpret_cast<uint64_t>(i_111588), 0)}, 2)), Value((0.05 - (num(i_111588->v) * 0.035)))}; invoke(t278861, NM(447), SITE(183785), t278862, uint32_t(4)); }); });
} }
(void)f6273(p_111583, TX(4753), Value(0.66), Value(((y_111586 - 0.06) + d_111587)), Value(0.1), 1.0, ({ Obj* t278863 = object(2); copyInto(t278863, get(G.CUFF_5833, NM(2061), SITE(183786))); t278863->put(NM(139), Value((-1.0))); Value{t278863}; }));
return undefined;
}
// teonear 176173
Value w21341(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111590 = c[0]; 
return ({ const Value t278876[] = {Value(1.7), Value(0.0), Value(function(w21342, "", 3, {}, 2)), made(SHAPE(2890), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4445), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(17983), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w21343, "live", 3, {}, 2)), Value(function(w21345, "over", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278876, uint32_t(4)); });
}
// function 177409
Value w21561(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112115 = c[0]; 
return ({ Obj* t280737 = object(2); copyInto(t280737, f21559(get(q2_112115, NM(957), SITE(185513)))); t280737->put(NM(496), ({ const Value t280738[] = {get(q2_112115, NM(535), SITE(185514))}; call(G.___5858, undefined, t280738, uint32_t(1)); })); Value{t280737}; });
}
// function 177439
Value w21580(const Call& c) { (void)c;     Value c2_112158 = c[0]; 
return get(c2_112158, NM(2017), SITE(185719));
}
// function 177531
Value w21620(const Call& c) { Globals& G = *now_; (void)c;     Value x_112257 = c[0]; 
return glue({TX(18410), ({ const Value t281210[] = {x_112257}; call(G.h3_5857, undefined, t281210, uint32_t(1)); }), TX(2695)});
}
// chips 177533
Value w21621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_112258 = c[0]; 
return glue({TX(18519), ({ const Value t281213 = ({ const Value t281211 = l_112258; ({ const Value t281212[] = {Value(function(w21622, "", 1, {}, 2))}; invoke(t281211, NM(16), SITE(185991), t281212, uint32_t(1)); }); }); ({ const Value t281214[] = {TX(2)}; invoke(t281213, NM(17), SITE(185992), t281214, uint32_t(1)); }); }), TX(2740)});
}
// function 177577
Value w21653(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112321 = c[0]; 
return ({ const Value t281394 = self; ({ const Value t281395[] = {c2_112321}; invoke(t281394, NM(1404), SITE(186184), t281395, uint32_t(1)); }); });
}
// once 177654
Value w21672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_112353 = c[0]; Value who4_112354 = c[1]; Value text2_112355 = c[2]; 
Value k_112356 = add(add(scene3_112353, who4_112354), text2_112355);
if (equal(k_112356, get(self, NM(2094), SITE(186347)))) {
return Value(0.0);
}
(void)({ const Value t281579 = k_112356; set(self, NM(2094), t281579, SITE(186348)); t281579; });
return ({ const Value t281580 = self; ({ const Value t281581[] = {scene3_112353, who4_112354, text2_112355}; invoke(t281580, NM(994), SITE(186349), t281581, uint32_t(3)); }); });
}
// function 178859
Value w21788(const Call& c) { (void)c;      
return Value(0.0);
}
// function 179001
Value w21816(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282528 = G.host3_5878; ({ const Value t282529[] = {TX(2777), made(SHAPE(1090), {Value(6.0), Value(1.0)})}; invoke(t282528, NM(2366), SITE(187259), t282529, uint32_t(2)); }); });
}
// rumbleAsk 179488
Value w21934(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t283096[] = {TX(18954), TX(18955), listed({listed({Value(0.0), TX(18828)}), listed({Value(2.0), TX(18956)}), listed({Value(1.0), TX(18751)}), listed({Value(3.0), TX(18957)})}), get(get(G.S36_5897, NM(2408), SITE(187857)), NM(3369), SITE(187858)), (truthy(get(G.pad2_6168, NM(126), SITE(187859))) ? TX(2) : call(G.RUMBLES_6120, undefined, nullptr, uint32_t(0)))}; call(G.ask_6106, undefined, t283096, uint32_t(5)); }), (truthy(({ const Value t283099 = get(G.pad2_6168, NM(126), SITE(187862)); !truthy(t283099) ? t283099 : get(get(G.S36_5897, NM(2408), SITE(187863)), NM(3369), SITE(187864)); })) ? glue({TX(18958), (truthy(({ const Value t283098 = get(G.rum_6167, NM(2137), SITE(187860)); truthy(t283098) ? t283098 : Value(equal(({ const Value t283097 = G.rum_6167; invoke(t283097, NM(705), SITE(187861), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(18288), call(G.RUMBLES_6120, undefined, nullptr, uint32_t(0)), TX(18275)}) : TX(2))}) : TX(2))});
}
// function 180062
Value w22052(const Call& c) { Globals& G = *now_; (void)c;     Value e_112787 = c[0]; 
if (truthy(({ const Value t283704 = ({ const Value t283703 = ({ const Value t283702 = ({ Value t283698; t283698 = ({ const Value t283699 = get(e_112787, NM(3609), SITE(188376)); const Value t283700 = get(t283699, NM(2413), SITE(188377)); if (t283700.none()) goto L283697; ({ const Value t283701[] = {TX(19103)}; call(t283700, t283699, t283701, uint32_t(1)); }); }); L283697: t283698; }); truthy(t283702) ? t283702 : get(e_112787, NM(4142), SITE(188378)); }); truthy(t283703) ? t283703 : get(e_112787, NM(4143), SITE(188379)); }); truthy(t283704) ? t283704 : get(e_112787, NM(4144), SITE(188380)); }))) {
return undefined;
}
Value k_112788 = get(e_112787, NM(1284), SITE(188381));
if (truthy(({ const Value t283705 = listed({TX(19104), TX(19105), TX(14473), TX(14471), TX(19040)}); ({ const Value t283706[] = {k_112788}; invoke(t283705, NM(292), SITE(188382), t283706, uint32_t(1)); }); }))) {
(void)({ const Value t283707 = e_112787; invoke(t283707, NM(2405), SITE(188383), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t283708 = G.held5_6153; ({ const Value t283709[] = {k_112788}; invoke(t283708, NM(57), SITE(188384), t283709, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t283710 = G.held5_6153; ({ const Value t283711[] = {k_112788}; invoke(t283710, NM(247), SITE(188385), t283711, uint32_t(1)); }); });
if (truthy(G.hello_6091)) {
return ({ const Value t283712 = G.hello_6091; ({ const Value t283713[] = {k_112788}; invoke(t283712, NM(208), SITE(188386), t283713, uint32_t(1)); }); });
}
if (truthy(({ const bool t283714 = !truthy(get(G.S36_5897, NM(2385), SITE(188387))); t283714 ? Value(t283714) : call(G.away2_6142, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_112788, TX(19106)) || equal(k_112788, TX(19104)))) {
(void)({ const Value t283715[] = {Value(1.0)}; call(G.setGas_5955, undefined, t283715, uint32_t(1)); });
} else {
if ((equal(k_112788, TX(19107)) || equal(k_112788, TX(19105)))) {
(void)({ const Value t283716[] = {Value((truthy(get(e_112787, NM(4145), SITE(188388))) ? 1.0 : 0.8))}; call(G.setBrake_5956, undefined, t283716, uint32_t(1)); });
} else {
if ((equal(k_112788, TX(19108)) || equal(k_112788, TX(14471)))) {
(void)call(G.upDown_5981, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_112788, TX(19109)) || equal(k_112788, TX(14473)))) {
(void)call(G.downDown_6052, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_112788, TX(19040))) {
(void)call(G.aDown_6035, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_112788, TX(19110))) {
{
(void)(G.byKey_5979 = 1.0);
(void)call(G.foot7_5980, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_112788, TX(19111))) {
(void)({ const Value t283717 = G.host3_5878; ({ const Value t283718[] = {TX(3080)}; invoke(t283717, NM(2366), SITE(188389), t283718, uint32_t(1)); }); });
} else {
if (equal(k_112788, TX(19112))) {
(void)call(G.handDown_6001, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_112788, TX(19113))) {
(void)({ const Value t283719[] = {Value(true)}; call(G.horn2_6013, undefined, t283719, uint32_t(1)); });
} else {
if ((equal(k_112788, TX(19114)) && equal(get(G.S36_5897, NM(337), SITE(188390)), TX(2832)))) {
(void)f6352();
} else {
if (equal(k_112788, TX(19115))) {
(void)call(G.lampDown_6019, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_112788, TX(19116))) {
(void)call(G.togLights_6021, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_112788, TX(14474))) {
(void)({ const Value t283720 = G.tour_6143; ({ const Value t283721[] = {Value((-1.0))}; invoke(t283720, NM(2432), SITE(188391), t283721, uint32_t(1)); }); });
} else {
if (equal(k_112788, TX(14472))) {
(void)({ const Value t283722 = G.tour_6143; ({ const Value t283723[] = {Value(1.0)}; invoke(t283722, NM(2432), SITE(188392), t283723, uint32_t(1)); }); });
} else {
if ((equal(k_112788, TX(19117)) && equal(get(G.S36_5897, NM(1047), SITE(188393)), TX(38)))) {
(void)f6324();
} else {
if (equal(k_112788, TX(19118))) {
(void)call(G.cycBox_6079, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_112788, TX(19119))) {
(void)call(G.togTc_6080, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_112788, TX(19120))) {
(void)call(G.togAbs_6081, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_112788, TX(19121))) {
(void)({ const Value t283724[] = {Value(!less(get(get(G.host3_5878, NM(966), SITE(188394)), NM(1420), SITE(188395)), Value(0.0), 1))}; call(G.power_6032, undefined, t283724, uint32_t(1)); });
} else {
if (equal(k_112788, TX(19122))) {
{
if (!less(get(get(G.host3_5878, NM(966), SITE(188396)), NM(1420), SITE(188397)), Value(0.0), 1)) {
(void)({ const Value t283725[] = {Value(true)}; call(G.power_6032, undefined, t283725, uint32_t(1)); });
}
(void)({ const Value t283726[] = {Value(true)}; call(G.crank6_6040, undefined, t283726, uint32_t(1)); });
}
} else {
if (equal(k_112788, TX(19123))) {
(void)call(G.cycMic_6082, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_112788, TX(19124))) {
(void)call(G.nextMuch_6073, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_112788, TX(19125))) {
(void)call(G.togThree_6077, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t283728 = ({ const bool t283727 = equal(get(G.S36_5897, NM(337), SITE(188398)), TX(2832)); !t283727 ? Value(t283727) : get(G.tour_6143, NM(1747), SITE(188399)); }); !truthy(t283728) ? t283728 : Value((equal(k_112788, TX(14469)) || equal(k_112788, TX(14470)))); }))) {
(void)({ const Value t283729 = G.tour_6143; ({ const Value t283730[] = {Value((equal(k_112788, TX(14470)) ? 1.0 : (-1.0)))}; invoke(t283729, NM(2432), SITE(188400), t283730, uint32_t(1)); }); });
} else {
if ((equal(k_112788, TX(19126)) && !equal(get(G.S36_5897, NM(1047), SITE(188401)), TX(38)))) {
(void)call(G.togDemo_6083, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_112788, TX(19127))) {
(void)({ const Value t283731[] = {Value(1.0)}; call(G.next2_6059, undefined, t283731, uint32_t(1)); });
} else {
if (equal(k_112788, TX(19128))) {
(void)({ const Value t283732[] = {Value((-1.0))}; call(G.next2_6059, undefined, t283732, uint32_t(1)); });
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
return undefined;
}
// function 180188
Value w22076(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283824 = G.tour_6143; ({ const Value t283825[] = {Value((-1.0))}; invoke(t283824, NM(2432), SITE(188458), t283825, uint32_t(1)); }); });
}
// function 180218
Value w22101(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_6073, undefined, nullptr, uint32_t(0));
}
// back 180244
Value w22111(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.hello_6091)) {
return ({ const Value t283870 = G.hello_6091; ({ const Value t283871[] = {Value((-1.0))}; invoke(t283870, NM(380), SITE(188489), t283871, uint32_t(1)); }); });
}
if ((!truthy(get(G.S36_5897, NM(2385), SITE(188490))) && !truthy(G.sheet9_6094))) {
return undefined;
}
if (truthy(G.sheet9_6094)) {
(void)f6341(G.sheet9_6094, undefined);
} else {
if (truthy(call(G.open9_6154, undefined, nullptr, uint32_t(0)))) {
(void)f6318(false);
} else {
if (truthy(call(G.ended_5939, undefined, nullptr, uint32_t(0)))) {
return ({ f6318(true); (({ const Value t283872[] = {call(G.first2_6161, undefined, nullptr, uint32_t(0))}; call(G.point_6159, undefined, t283872, uint32_t(1)); })); });
} else {
if (truthy(({ const bool t283874 = equal(get(G.S36_5897, NM(337), SITE(188491)), TX(4843)); !t283874 ? Value(t283874) : ({ const Value t283873 = G.career_6152; invoke(t283873, NM(562), SITE(188492), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t283875[] = {call(G.first2_6161, undefined, nullptr, uint32_t(0))}; call(G.point_6159, undefined, t283875, uint32_t(1)); });
} else {
(void)f6348(get(G.S36_5897, NM(1047), SITE(188493)), undefined);
}
}
}
}
(void)({ const Value t283876[] = {null}; call(G.point_6159, undefined, t283876, uint32_t(1)); });
return undefined;
}
// wake4 180447
Value w22125(const Call& c) { Globals& G = *now_; (void)c;     Value t_112844 = c[0]; 
return (less(get(t_112844, NM(1428), SITE(188600)), Value((-2.0)), 0) ? TX(5039) : ((less(get(t_112844, NM(2426), SITE(188598)), Value(0.0), 2) && equal(get(G.S36_5897, NM(1047), SITE(188599)), TX(2832))) ? (less(get(t_112844, NM(1883), SITE(188585)), Value(2.0), 0) ? TX(14375) : G.DRY4_6188) : (truthy(({ const bool t283946 = less(get(t_112844, NM(1883), SITE(188597)), Value(8.0), 1); !t283946 ? Value(t283946) : call(G.live2_5984, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_112844, NM(1420), SITE(188587)), Value(0.0), 1) ? (less(get(t_112844, NM(35), SITE(188586)), Value(0.0), 1) ? TX(19144) : TX(19145)) : TX(19146)) : (truthy(({ const Value t283945 = ({ const Value t283943 = ({ const Value t283942 = call(G.easy_6050, undefined, nullptr, uint32_t(0)); !truthy(t283942) ? t283942 : Value(!less(get(t_112844, NM(2439), SITE(188594)), Value(0.0), 1)); }); !truthy(t283943) ? t283943 : Value(less(get(t_112844, NM(2426), SITE(188595)), Value(0.0), 1)); }); !truthy(t283945) ? t283945 : Value(!truthy(({ const Value t283944[] = {get(t_112844, NM(35), SITE(188596))}; call(G.stuckIn_6187, undefined, t283944, uint32_t(1)); }))); })) ? (truthy(({ const Value t283939 = call(G.live2_5984, undefined, nullptr, uint32_t(0)); !truthy(t283939) ? t283939 : Value(less(get(t_112844, NM(1420), SITE(188588)), Value(0.0), 1)); })) ? TX(19147) : TX(19148)) : (!less(get(t_112844, NM(1420), SITE(188593)), Value(0.0), 1) ? (truthy(call(G.live2_5984, undefined, nullptr, uint32_t(0))) ? TX(19149) : TX(19150)) : (less(get(t_112844, NM(2426), SITE(188592)), Value(0.0), 2) ? TX(19151) : ({ const Value t283941 = ({ const Value t283940[] = {get(t_112844, NM(35), SITE(188589))}; call(G.stuckIn_6187, undefined, t283940, uint32_t(1)); }); truthy(t283941) ? t283941 : (less(get(t_112844, NM(2439), SITE(188591)), Value(0.0), 1) ? (less(get(t_112844, NM(2371), SITE(188590)), Value(45.0), 0) ? TX(19152) : TX(19153)) : TX(19154)); })))))));
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f9, "roadshape.js:44 stretches"},
{(const void*)f15, "roadshape.js:63 surfaces"},
{(const void*)w21, "roadshape.js:68 function"},
{(const void*)w64, "flow.js:16 function"},
{(const void*)f76, "shadows.js:21 light"},
{(const void*)f87, "leafwork.js:16 make2"},
{(const void*)f162, "germanykit.js:63 planted"},
{(const void*)w166, "germanykit.js:65 fill"},
{(const void*)w244, "alpsview.js:14 function"},
{(const void*)w436, "road.js:194 function"},
{(const void*)f508, "roadcars.js:140 under3"},
{(const void*)f526, "roadsolid.js:19 follow2"},
{(const void*)f535, "massif.js:21 massif"},
{(const void*)w591, "figure.js:207 beer"},
{(const void*)w718, "fauna.js:275 function"},
{(const void*)w929, "restplace.js:76 function"},
{(const void*)w933, "restplace.js:83 function"},
{(const void*)w944, "stationlocal.js:53 function"},
{(const void*)g968, "stationlocal.js:65 function"}, {(const void*)w968, "stationlocal.js:65 function"},
{(const void*)w981, "stationlocal.js:71 function"},
{(const void*)g987, "stationlocal.js:73 function"}, {(const void*)w987, "stationlocal.js:73 function"},
{(const void*)g1041, "stationlocal.js:114 function"}, {(const void*)w1041, "stationlocal.js:114 function"},
{(const void*)w1103, "stationlocal.js:149 function"},
{(const void*)w1182, "stationwild.js:30 function"},
{(const void*)g1367, "stationmoonrest.js:11 leap"}, {(const void*)w1367, "stationmoonrest.js:11 leap"},
{(const void*)g1414, "stationmoonrest.js:46 function"}, {(const void*)w1414, "stationmoonrest.js:46 function"},
{(const void*)g1465, "stationmoon.js:25 function"}, {(const void*)w1465, "stationmoon.js:25 function"},
{(const void*)w1493, "stationmoon.js:33 function"},
{(const void*)w1494, "stationmoon.js:33 function"},
{(const void*)f1509, "stationway.js:19 put7"},
{(const void*)f1545, "africabeasts.js:95 head6"},
{(const void*)f1568, "roadposts.js:15 chevron"},
{(const void*)f1638, "carart.js:1220 bend3"},
{(const void*)f1691, "carart.js:1359 glow4"},
{(const void*)w1827, "shopwrecks.js:31 function"},
{(const void*)w1836, "shopwrecks.js:42 function"},
{(const void*)f1950, "roadpaint.js:73 filled2"},
{(const void*)w1970, "roadpaint.js:84 function"},
{(const void*)f1990, "roadpaint.js:108 lit7"},
{(const void*)f2021, "light.js:176 paintSky"},
{(const void*)w2033, "roadview.js:166 function"},
{(const void*)f2071, "roadview.js:378 J5"},
{(const void*)w2091, "roadview.js:401 function"},
{(const void*)f2093, "roadview.js:403 hi"},
{(const void*)f2137, "roadview.js:475 grow3"}, {(const void*)w2137, "roadview.js:475 grow3"},
{(const void*)w2523, "nevadaview.js:116 function"},
{(const void*)f2535, "nevadaview.js:131 flush2"},
{(const void*)w2566, "nevadaland.js:46 function"},
{(const void*)f2586, "nevadaland.js:71 dumps"},
{(const void*)f2595, "nevadaland.js:90 area5"},
{(const void*)f2608, "nevadaland.js:129 free4"},
{(const void*)w2626, "nevadaland.js:162 function"},
{(const void*)f2631, "nevadaland.js:168 stucco"},
{(const void*)w2684, "nevadacity.js:155 function"},
{(const void*)f2696, "rider.js:3 rider5"},
{(const void*)f2702, "africahouses.js:24 q2"},
{(const void*)f2703, "africahouses.js:24 win3"},
{(const void*)w2719, "africalittles.js:21 function"},
{(const void*)w2759, "africaview.js:134 function"},
{(const void*)f2812, "asiaview.js:93 path4"},
{(const void*)f2879, "asiaview.js:405 r"}, {(const void*)w2879, "asiaview.js:405 r"},
{(const void*)f2911, "asiaplaces.js:87 oldhouse"},
{(const void*)w2972, "africaplaces.js:99 function"},
{(const void*)f2985, "africaplaces.js:196 herder"},
{(const void*)f3021, "floridaview.js:305 at15"},
{(const void*)w3080, "floridaplaces.js:118 function"},
{(const void*)f3167, "mooncity.js:52 line8"},
{(const void*)f3392, "moonlockview.js:99 slab"},
{(const void*)f3395, "moonlockview.js:107 folk"},
{(const void*)f3493, "japankit.js:144 path4"},
{(const void*)f3506, "japankit.js:170 high4"},
{(const void*)w3589, "japantokyo.js:161 function"},
{(const void*)f3612, "japantokyo.js:192 ok2"},
{(const void*)f3703, "japansights.js:82 yakatabune"}, {(const void*)w3703, "japansights.js:82 yakatabune"},
{(const void*)f3732, "japanroad.js:21 nearwall"},
{(const void*)f3745, "japancars.js:23 f3"},
{(const void*)f3953, "earth.js:103 grass3"},
{(const void*)w4054, "borewall.js:52 function"},
{(const void*)f4127, "sites.js:360 find"},
{(const void*)f4145, "mend.js:20 flat11"},
{(const void*)f4176, "stop.js:37 P15"},
{(const void*)w4274, "form3.js:122 function"},
{(const void*)f4334, "houses.js:11 mould"},
{(const void*)w4370, "houses.js:43 at"},
{(const void*)w4405, "storypeople.js:16 function"},
{(const void*)f4409, "storypeople.js:29 w"},
{(const void*)f4461, "meet.js:18 face5"},
{(const void*)w4471, "meet.js:82 function"},
{(const void*)f4502, "lines.js:6 relit"},
{(const void*)f4591, "skin.js:15 split3"},
{(const void*)f4606, "skin.js:22 mean"},
{(const void*)w4718, "solid.js:69 f3"},
{(const void*)w4903, "out.js:83 function"},
{(const void*)w4906, "fleet.js:11 function"},
{(const void*)w5032, "order.js:13 function"},
{(const void*)w5038, "garage.js:12 function"},
{(const void*)f5151, "builder.js:17 chance"},
{(const void*)f5222, "story.js:572 bark2"}, {(const void*)w5222, "story.js:572 bark2"},
{(const void*)f5241, "story.js:552 after"}, {(const void*)w5241, "story.js:552 after"},
{(const void*)w5303, "career.js:368 function"},
{(const void*)w5315, "career.js:413 function"},
{(const void*)f5383, "career.js:726 nextRound"},
{(const void*)w5465, "career.js:923 function"},
{(const void*)f5623, "shopunder.js:35 pipe3"},
{(const void*)w5664, "shopollie.js:69 function"},
{(const void*)w5685, "shopollie.js:93 function"},
{(const void*)w5734, "shopdrive.js:37 function"},
{(const void*)w5752, "shopdrive.js:48 function"},
{(const void*)w5783, "shophome.js:56 function"},
{(const void*)w5993, "shopshed.js:280 function"},
{(const void*)w6005, "shopshed.js:296 function"},
{(const void*)w6056, "shopacts.js:39 function"},
{(const void*)w6114, "shopacts.js:121 at"},
{(const void*)f6134, "shopacts.js:174 build8"},
{(const void*)w6189, "shopdeal.js:97 at"},
{(const void*)f6240, "shopbig.js:54 y"},
{(const void*)w6443, "draw.js:83 evened"},
{(const void*)w6594, "dials2.js:110 function"},
{(const void*)w6595, "dials2.js:116 back"},
{(const void*)w6618, "dials2.js:183 function"},
{(const void*)w6624, "dials2.js:198 back"},
{(const void*)w6631, "dials2.js:220 live"},
{(const void*)w6648, "dials2.js:264 live"},
{(const void*)w6653, "dials2.js:276 function"},
{(const void*)f6753, "dials.js:46 W9"},
{(const void*)w6883, "dials.js:304 front"},
{(const void*)f7085, "clocks.js:112 a2"},
{(const void*)w7092, "clocks.js:151 function"},
{(const void*)w7149, "clocks.js:268 function"},
{(const void*)w7211, "report.js:42 function"},
{(const void*)w7237, "ready.js:22 function"},
{(const void*)w7249, "noise.js:2 ease"},
{(const void*)w7316, "peoples.js:19 vn"},
{(const void*)w7322, "peoples.js:19 ea"},
{(const void*)w7366, "trains.js:9 isTrain"},
{(const void*)w7372, "sightnames.js:46 sightOf"},
{(const void*)w7433, "form.js:54 partOf"},
{(const void*)w7436, "water.js:41 pick"},
{(const void*)w7516, "germanyview.js:128 strandkorb"},
{(const void*)f7546, "germanchurches.js:62 age2"},
{(const void*)w7573, "germanydom.js:45 has"},
{(const void*)w7577, "germanydom.js:54 before"},
{(const void*)w7620, "pumproofs.js:24 asia"},
{(const void*)w7646, "pumproofs.js:40 function"},
{(const void*)w7647, "pumproofs.js:40 function"},
{(const void*)w7856, "germanysights.js:77 function"},
{(const void*)w7951, "germanyland.js:57 function"},
{(const void*)w8042, "germanylittles.js:38 cyclists"},
{(const void*)w8114, "road.js:5 area2"},
{(const void*)w8444, "traffic.js:42 twin"},
{(const void*)w8621, "figure.js:136 torque"},
{(const void*)w8624, "figure.js:139 sunbathe"},
{(const void*)w8833, "stationkinds.js:112 function"},
{(const void*)w8957, "stationwild.js:4 door"},
{(const void*)w9111, "stationlife.js:72 view"},
{(const void*)w9137, "stationlife.js:106 inCar"},
{(const void*)w9166, "stationlife.js:139 play"},
{(const void*)w9266, "stationlife.js:253 packet"},
{(const void*)w9298, "stationlife.js:263 glass"},
{(const void*)w9326, "stationlife.js:267 grill"},
{(const void*)w9396, "carforms.js:378 function"},
{(const void*)w9451, "carart.js:1167 function"},
{(const void*)w9510, "carart.js:1340 dress"},
{(const void*)w9592, "shopthings.js:1 vice"},
{(const void*)w9638, "roadage.js:85 marks"},
{(const void*)w9660, "roadage.js:114 function"},
{(const void*)w9815, "weather.js:89 function"},
{(const void*)w9827, "weather.js:152 twisters"},
{(const void*)w9899, "wild.js:96 function"},
{(const void*)w9914, "wild.js:135 function"},
{(const void*)f9924, "wild.js:145 wide4"},
{(const void*)w9925, "wild.js:146 function"},
{(const void*)w9975, "weatherview.js:113 function"},
{(const void*)w10033, "shopthings.js:59 jack"},
{(const void*)w10042, "shopthings.js:91 hoistHook"},
{(const void*)w10078, "shopthings.js:121 function"},
{(const void*)w10238, "stills.js:10 under4"},
{(const void*)w10262, "roadview.js:81 shore"},
{(const void*)w10347, "alpssights.js:42 function"},
{(const void*)f10352, "alpssights.js:46 way3"},
{(const void*)w10393, "alpsvillage.js:6 at4"},
{(const void*)w10438, "alpsvillage.js:80 squares2"},
{(const void*)w10441, "alpsvillage.js:83 open2"},
{(const void*)w10517, "alpsregions.js:41 function"},
{(const void*)w10589, "alps.js:45 function"},
{(const void*)w10698, "nevadaview.js:236 function"},
{(const void*)w10763, "nevadaview.js:344 room"},
{(const void*)w11117, "nevadalittles.js:100 icecreamvan"},
{(const void*)w11182, "nevadalittles.js:174 tractorold"},
{(const void*)w11327, "africaplants.js:32 gum"},
{(const void*)w11405, "africalittles.js:53 tortoises"},
{(const void*)f11532, "africaview.js:71 q2"},
{(const void*)w11637, "africamarket.js:41 function"},
{(const void*)w11719, "asiaview.js:61 banj"},
{(const void*)w11783, "asiaview.js:303 ledboards"},
{(const void*)f11810, "asiaview.js:347 H6"},
{(const void*)w11811, "asiaview.js:349 glow"},
{(const void*)w11841, "asiaview.js:430 shade"},
{(const void*)w11892, "asiaplaces.js:179 fumaroles"},
{(const void*)w12056, "africaplaces.js:200 faded"},
{(const void*)w12108, "africa.js:32 function"},
{(const void*)w12180, "asiabazaar.js:30 flowers"},
{(const void*)w12278, "floridaview.js:8 boat2"},
{(const void*)w12424, "floridaview.js:259 heron"},
{(const void*)w12489, "floridaplaces.js:29 function"},
{(const void*)f12509, "floridaplaces.js:149 s2"},
{(const void*)w12574, "floridaplaces.js:209 function"},
{(const void*)w12831, "moonstamp.js:66 column"},
{(const void*)w13139, "moonrest.js:48 function"},
{(const void*)w13215, "dream.js:8 mare"},
{(const void*)w13263, "japankit.js:50 function"},
{(const void*)f13283, "japankit.js:91 X"},
{(const void*)w13333, "japantokyo.js:29 cover2"},
{(const void*)w13392, "japansights.js:23 konbini"},
{(const void*)w13463, "japanplaces.js:79 steamfield"},
{(const void*)w13545, "japanlittles.js:80 function"},
{(const void*)w13585, "japanlittles.js:119 ama"},
{(const void*)w13598, "japanlittles.js:133 boars"},
{(const void*)w13654, "japan.js:5 function"},
{(const void*)w13703, "track.js:30 knot"},
{(const void*)w13736, "stamps.js:34 again"},
{(const void*)f13823, "roofs.js:52 wall5"},
{(const void*)w14048, "sites.js:189 build"},
{(const void*)w14108, "stop.js:15 flat"},
{(const void*)f14138, "close.js:19 P15"},
{(const void*)w14178, "moon.js:39 L3"},
{(const void*)w14346, "moon.js:160 avenue"},
{(const void*)w14384, "moon.js:182 free"},
{(const void*)f14423, "moon.js:238 P15"},
{(const void*)w14531, "loose.js:50 move"},
{(const void*)w14544, "cast.js:35 function"},
{(const void*)w14589, "scene.js:36 free"},
{(const void*)w14614, "scene.js:80 f0"},
{(const void*)w15106, "traffic.js:260 nose"},
{(const void*)w15483, "young.js:33 function"},
{(const void*)w15508, "young.js:295 front"},
{(const void*)w15622, "street.js:475 draw"},
{(const void*)w15625, "street.js:485 function"},
{(const void*)w15638, "icons.js:5 function"},
{(const void*)w15733, "cars3.js:83 dash"},
{(const void*)w15777, "cars2.js:16 rear"},
{(const void*)w15881, "hoods.js:57 draw"},
{(const void*)w15923, "hoods.js:108 draw"},
{(const void*)w15939, "out.js:15 tri"},
{(const void*)w16026, "mirror.js:17 at"},
{(const void*)w16029, "mirror.js:21 function"},
{(const void*)w16036, "mirror.js:26 step"},
{(const void*)w16060, "herd.js:9 sheet"},
{(const void*)f16088, "moonview.js:18 pt"},
{(const void*)w16149, "gl.js:240 M42"},
{(const void*)w16213, "fall.js:33 ball"},
{(const void*)w16295, "view.js:75 function"},
{(const void*)w16315, "view.js:106 function"},
{(const void*)w16375, "room.js:47 U"},
{(const void*)w16483, "cab.js:7 function"},
{(const void*)w16528, "cab.js:74 function"},
{(const void*)w16643, "scene.js:275 setCar"},
{(const void*)w16747, "scene.js:645 function"},
{(const void*)w16882, "strip.js:87 function"},
{(const void*)w16913, "profile.js:5 keys3"},
{(const void*)w16968, "garage.js:63 function"},
{(const void*)w16992, "ground.js:24 stretch2"},
{(const void*)w17074, "crowd.js:250 function"},
{(const void*)w17119, "surroundlife.js:16 function"},
{(const void*)w17162, "surroundlife.js:60 function"},
{(const void*)w17174, "surroundlife.js:73 function"},
{(const void*)w17245, "surroundlife.js:148 function"},
{(const void*)w17292, "surroundlife.js:197 function"},
{(const void*)w17313, "surroundlife.js:208 function"},
{(const void*)w17316, "surroundlife.js:210 function"},
{(const void*)w17577, "station.js:47 function"},
{(const void*)w17630, "station.js:155 decode"},
{(const void*)w17655, "station.js:207 function"},
{(const void*)g17683, "radio.js:32 load"}, {(const void*)w17683, "radio.js:32 load"},
{(const void*)w17728, "announcer.js:57 function"},
{(const void*)w17735, "announcer.js:64 function"},
{(const void*)w17784, "announcer.js:103 function"},
{(const void*)w17857, "stage.js:119 function"},
{(const void*)w17861, "stage.js:122 function"},
{(const void*)w17873, "stage.js:150 blower"},
{(const void*)f17879, "stage.js:164 hand7"},
{(const void*)w17880, "stage.js:165 draw"},
{(const void*)w17893, "venue.js:33 rings"},
{(const void*)w17930, "venue.js:92 tar"},
{(const void*)f17958, "venue.js:123 q8"}, {(const void*)w17958, "venue.js:123 q8"},
{(const void*)f17994, "venue.js:164 seen2"},
{(const void*)w18087, "tour.js:66 outside"},
{(const void*)w18124, "tour.js:172 frame"},
{(const void*)w18259, "pad.js:30 yes"},
{(const void*)w18278, "pad.js:49 function"},
{(const void*)w18289, "rumble.js:11 hit"},
{(const void*)w18322, "story.js:46 lines"},
{(const void*)w18341, "story.js:86 tease"},
{(const void*)w18698, "career.js:287 total"},
{(const void*)w18990, "career.js:724 otherBuilder"},
{(const void*)w19024, "career.js:944 briefing"},
{(const void*)w19046, "career.js:966 function"},
{(const void*)w19139, "career.js:1036 function"},
{(const void*)w19141, "career.js:1038 order"},
{(const void*)w19196, "careerrun.js:21 open"},
{(const void*)w19247, "shoprudy.js:1 HIGH"},
{(const void*)w19276, "shoprudy.js:66 function"},
{(const void*)w19304, "shopmarta.js:1 drawing"},
{(const void*)w19321, "shopcar.js:35 function"},
{(const void*)w19365, "shopway.js:17 blow2"},
{(const void*)w19677, "shophome.js:28 function"},
{(const void*)w19700, "shophome.js:77 function"},
{(const void*)w19704, "shophome.js:85 function"},
{(const void*)w19787, "shophome.js:144 function"},
{(const void*)w19841, "shopshed.js:66 state"},
{(const void*)w19897, "shopshed.js:116 play"},
{(const void*)w19978, "shoplife.js:21 function"},
{(const void*)w20012, "shoplife.js:30 function"},
{(const void*)w20059, "shoplife.js:45 function"},
{(const void*)w20074, "shoplife.js:49 at"},
{(const void*)w20189, "shop.js:33 function"},
{(const void*)w20469, "firstplaces.js:55 function"},
{(const void*)w20502, "firstplaces.js:117 posts"},
{(const void*)w20623, "firstevening.js:169 function"},
{(const void*)w20691, "tin.js:73 count"},
{(const void*)w20697, "tin.js:86 function"},
{(const void*)w20746, "lastweek.js:65 function"},
{(const void*)w20808, "weekcard.js:80 clock"},
{(const void*)w20866, "weekcard.js:123 live"},
{(const void*)w20884, "weekcard.js:134 oil"},
{(const void*)w20951, "weekcard.js:179 live"},
{(const void*)w21045, "storyart.js:59 shed3"},
{(const void*)w21079, "storyart.js:89 stopped"},
{(const void*)w21086, "storyart.js:91 fridge"},
{(const void*)w21131, "storyart.js:111 chalk"},
{(const void*)w21298, "storyart.js:194 over"},
{(const void*)w21339, "storyart.js:208 live"},
{(const void*)w21341, "storyart.js:209 teonear"},
{(const void*)w21561, "careerview.js:171 function"},
{(const void*)w21580, "careerview.js:193 function"},
{(const void*)w21620, "careerview.js:239 function"},
{(const void*)w21621, "careerview.js:241 chips"},
{(const void*)w21653, "careerview.js:259 function"},
{(const void*)w21672, "storyvoice.js:21 once"},
{(const void*)w21788, "main.js:269 function"},
{(const void*)w21816, "main.js:287 function"},
{(const void*)w21934, "main.js:387 rumbleAsk"},
{(const void*)w22052, "main.js:482 function"},
{(const void*)w22076, "main.js:502 function"},
{(const void*)w22101, "main.js:504 function"},
{(const void*)w22111, "main.js:507 back"},
{(const void*)w22125, "main.js:547 wake4"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
