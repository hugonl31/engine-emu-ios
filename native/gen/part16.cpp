#include "game.hpp"
// function 10200
Value w61(const Call& c) { (void)c;   const Value c2_7991 = c.fn->held_()[0];  const Value t664 = listOf(c[0]); Value x_8053 = element(t664, 0.0); Value y_8054 = element(t664, 1.0); Value i_8055 = c[1]; 
return (truthy(i_8055) ? ({ const Value t665 = c2_7991; ({ const Value t666[] = {x_8053, y_8054}; invoke(t665, NM(192), SITE(547), t666, uint32_t(2)); }); }) : ({ const Value t667 = c2_7991; ({ const Value t668[] = {x_8053, y_8054}; invoke(t667, NM(193), SITE(548), t668, uint32_t(2)); }); }));
}
// puff 10346
Value f70(Value c2_8100, Value x_8101, Value y_8102, double r_8103, Value col_8104, Value a2_8105, Value n3_8106) { Globals& G = *now_; if (missing(n3_8106)) n3_8106 = Value(0.0); 
if (truthy(G.list_427)) {
{
if (less(a2_8105, Value(0.004), 1)) {
(void)({ const Value t701[] = {c2_8100, x_8101, y_8102, Value(r_8103), col_8104, a2_8105, n3_8106}; call(G.ball_431, undefined, t701, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_8105, Value(0.004), 1) || !(r_8103 > 0.2))) {
return undefined;
}
const Value t704 = listOf(({ const Value t702 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t703[] = {Value(function(w71, "", 1, {col_8104}, 2))}; invoke(t702, NM(16), SITE(566), t703, uint32_t(1)); }); })); Value p_8107 = element(t704, 0.0); Value q2_8108 = element(t704, 1.0); Value s2_8109 = element(t704, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r_8103 < 1.6))) {
{
(void)({ const Value t707 = glue({TX(112), p_8107, TX(1), q2_8108, TX(1), s2_8109, TX(1), ({ const Value t705 = Value((num(a2_8105) * 0.8)); ({ const Value t706[] = {Value(3.0)}; invoke(t705, NM(201), SITE(567), t706, uint32_t(1)); }); }), TX(22)}); set(c2_8100, NM(27), t707, SITE(568)); t707; });
(void)({ const Value t708 = c2_8100; invoke(t708, NM(186), SITE(569), nullptr, uint32_t(0)); });
(void)({ const Value t709 = c2_8100; ({ const Value t710[] = {x_8101, y_8102, Value(r_8103), Value(0.0), Value((M_PI * 2.0))}; invoke(t709, NM(202), SITE(570), t710, uint32_t(5)); }); });
(void)({ const Value t711 = c2_8100; invoke(t711, NM(188), SITE(571), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_8110 = ({ double t714 = ({ double t713 = ({ double t712 = double(int32_t(u32(num(p_8107)) << (u32(18.0) & 31))); double(i32(t712) | i32(double(int32_t(u32(num(q2_8108)) << (u32(10.0) & 31))))); }); double(i32(t713) | i32(double(int32_t(u32(num(s2_8109)) << (u32(2.0) & 31))))); }); double(i32(t714) | i32(Jmod((Jmod(num(n3_8106), 3.0) + 3.0), 3.0))); });
Value cv_8111 = ({ const Value t715 = G.kept_423; ({ const Value t716[] = {Value(k_8110)}; invoke(t715, NM(203), SITE(572), t716, uint32_t(1)); }); });
if (({ Value t717 = cv_8111; equal(t717, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_423, NM(204), SITE(573)), Value(72.0), 1)) {
(void)({ const Value t718 = G.kept_423; invoke(t718, NM(205), SITE(574), nullptr, uint32_t(0)); });
}
(void)({ const Value t719 = G.kept_423; ({ const Value t720[] = {Value(k_8110), (cv_8111 = ({ const Value t721[] = {p_8107, q2_8108, s2_8109, Value(Jmod((Jmod(num(n3_8106), 3.0) + 3.0), 3.0))}; call(G.make_426, undefined, t721, uint32_t(4)); }))}; invoke(t719, NM(206), SITE(575), t720, uint32_t(2)); }); });
}
}
if (!truthy(cv_8111)) {
return undefined;
}
Value al_8112 = get(c2_8100, NM(30), SITE(576)); double R5_8113 = (r_8103 * 1.25);
(void)({ const double t722 = (num(al_8112) * Jmin(1.0, (num(a2_8105) * 1.5))); set(c2_8100, NM(30), Value(t722), SITE(577)); t722; });
(void)({ const Value t723 = c2_8100; ({ const Value t724[] = {cv_8111, Value((num(x_8101) - R5_8113)), Value((num(y_8102) - R5_8113)), Value((R5_8113 * 2.0)), Value((R5_8113 * 2.0))}; invoke(t723, NM(47), SITE(578), t724, uint32_t(5)); }); });
(void)({ const Value t725 = al_8112; set(c2_8100, NM(30), t725, SITE(579)); t725; });
return undefined;
}
// function 13253
Value w226(const Call& c) { Globals& G = *now_; (void)c;   const Value type_9385 = c.fn->held_()[0];  Value k_9404 = c[0]; 
return Value(!truthy(({ Value t2838; t2838 = ({ const Value t2839 = element(G.KEPT2_587, type_9385); if (t2839.none()) goto L2837; ({ const Value t2840[] = {k_9404}; invoke(t2839, NM(311), SITE(1869), t2840, uint32_t(1)); }); }); L2837: t2838; })));
}
// narrow 13472
Value f238(Value P16_9467, double a2_9468, double w_9469, double h4_9470, Value q2_9471, double i_9472, Value m3_9473) { 
double R5_9474 = Jmin((w_9469 * 0.85), 8.0);
(void)({ const Value t2982 = P16_9467; ({ const Value t2983[] = {Value(a2_9468), Value((-2.0)), Value(w_9469), Value((h4_9470 + 2.0)), q2_9471}; invoke(t2982, NM(84), SITE(1951), t2983, uint32_t(5)); }); });
double k_9476 = double(i32((num(f239(1.0, i_9472)) * 3.0)) | i32(0.0));
if ((k_9476 == 0.0)) {
(void)({ const Value t2984 = P16_9467; ({ const Value t2985[] = {Value(a2_9468), Value((h4_9470 - 0.1)), Value(w_9469), Value(0.1), Value(R5_9474), q2_9471, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2984, NM(288), SITE(1952), t2985, uint32_t(8)); }); });
} else {
if ((k_9476 == 1.0)) {
{
(void)({ const Value t2986 = P16_9467; ({ const Value t2987[] = {listed({listed({Value(a2_9468), Value(h4_9470)}), listed({Value(a2_9468), Value((h4_9470 + (R5_9474 * 0.3)))}), listed({Value((a2_9468 + (w_9469 * 0.16))), Value((h4_9470 + (R5_9474 * 0.3)))}), listed({Value((a2_9468 + (w_9469 * 0.16))), Value((h4_9470 + (R5_9474 * 0.66)))}), listed({Value((a2_9468 + (w_9469 * 0.34))), Value((h4_9470 + (R5_9474 * 0.66)))}), listed({Value((a2_9468 + (w_9469 * 0.34))), Value((h4_9470 + R5_9474))}), listed({Value((a2_9468 + (w_9469 * 0.66))), Value((h4_9470 + R5_9474))}), listed({Value((a2_9468 + (w_9469 * 0.66))), Value((h4_9470 + (R5_9474 * 0.66)))}), listed({Value((a2_9468 + (w_9469 * 0.84))), Value((h4_9470 + (R5_9474 * 0.66)))}), listed({Value((a2_9468 + (w_9469 * 0.84))), Value((h4_9470 + (R5_9474 * 0.3)))}), listed({Value((a2_9468 + w_9469)), Value((h4_9470 + (R5_9474 * 0.3)))}), listed({Value((a2_9468 + w_9469)), Value(h4_9470)})}), q2_9471}; invoke(t2986, NM(280), SITE(1953), t2987, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2988 = P16_9467; ({ const Value t2989[] = {listed({listed({Value((a2_9468 - 0.2)), Value((h4_9470 - 0.1))}), listed({Value((a2_9468 + (w_9469 * 0.12))), Value((h4_9470 + (R5_9474 * 0.9)))}), listed({Value((a2_9468 + (w_9469 * 0.88))), Value((h4_9470 + (R5_9474 * 0.9)))}), listed({Value(((a2_9468 + w_9469) + 0.2)), Value((h4_9470 - 0.1))})}), ({ const Value t2990 = P16_9467; ({ const Value t2991[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2990, NM(284), SITE(1954), t2991, uint32_t(1)); }); })}; invoke(t2988, NM(280), SITE(1955), t2989, uint32_t(2)); }); });
if (less(m3_9473, Value(1.2), 1)) {
{ double e_9481 = 0.0; double l_9482 = ((w_9469 > 9.5) ? 3.0 : 2.0);
for (; (e_9481 < l_9482); (e_9481 = (e_9481 + 1.0))) {
{
double u_9483 = ((a2_9468 + ((w_9469 * (e_9481 + 1.0)) / (l_9482 + 1.0))) - 0.85);
(void)({ const Value t2993 = P16_9467; ({ const Value t2994[] = {Value(u_9483), Value((h4_9470 + 1.0)), Value(1.7), Value(2.1), q2_9471}; invoke(t2993, NM(84), SITE(1956), t2994, uint32_t(5)); }); });
(void)({ const Value t2995 = P16_9467; ({ const Value t2996[] = {listed({listed({Value((u_9483 - 0.2)), Value((h4_9470 + 3.1))}), listed({Value((u_9483 + 0.2)), Value((h4_9470 + 3.7))}), listed({Value((u_9483 + 1.5)), Value((h4_9470 + 3.7))}), listed({Value((u_9483 + 1.9)), Value((h4_9470 + 3.1))})}), ({ const Value t2997 = P16_9467; ({ const Value t2998[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2997, NM(284), SITE(1957), t2998, uint32_t(1)); }); })}; invoke(t2995, NM(280), SITE(1958), t2996, uint32_t(2)); }); });
(void)({ const Value t2999 = P16_9467; ({ const Value t3000[] = {Value((u_9483 + 0.4)), Value((h4_9470 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_9472 * 5.0) + e_9481)), (less(m3_9473, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2999, NM(289), SITE(1959), t3000, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_9476 < 2.0) && less(m3_9473, Value(1.2), 1))) {
{
(void)({ const Value t3001 = P16_9467; ({ const Value t3002[] = {Value(((a2_9468 + (w_9469 / 2.0)) - 0.5)), Value((h4_9470 + (R5_9474 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_9472 * 5.0) + 9.0)), (less(m3_9473, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t3001, NM(289), SITE(1960), t3002, uint32_t(10)); }); });
if ((w_9469 > 7.5)) {
(void)({ const Value t3003 = P16_9467; ({ const Value t3004[] = {Value(((a2_9468 + (w_9469 * 0.27)) - 0.4)), Value((h4_9470 + 0.55)), Value(2.0), Value(1.0), Value((w_9469 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_9472 * 5.0) + 11.0)), (less(m3_9473, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t3003, NM(289), SITE(1961), t3004, uint32_t(10)); }); });
}
}
}
double fl_9477 = Jmax(3.0, Jround(((h4_9470 - 3.4) / 3.0))); double n3_9478 = Jmax(2.0, Jround((w_9469 / 2.6))); double up6_9479 = ((h4_9470 - 4.4) / (fl_9477 - 1.0));
(void)({ const Value t3005 = P16_9467; ({ const Value t3006[] = {Value((a2_9468 + (w_9469 * 0.14))), Value(4.5), Value(n3_9478), Value((fl_9477 - 1.0)), Value((((w_9469 * 0.74) / (n3_9478 - 0.28)) * 0.98)), Value(up6_9479), Value((((w_9469 * 0.74) / n3_9478) * 0.52)), Value(1.7), Value(((i_9472 * 7.0) + 3.0)), (less(m3_9473, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t3005, NM(289), SITE(1962), t3006, uint32_t(10)); }); });
return undefined;
}
// function 20411
Value w403(const Call& c) { (void)c;     Value a2_10587 = c[0]; Value b_10588 = c[1]; 
return add(a2_10587, b_10588);
}
// regionOf 20925
Value f448(Value s2_10715, Box* REG_10143, Box* find2_10181, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140, Box* N8_10158, Box* chapters_10152, Box* build9_10176) { 
return element(REG_10143->v, get(f437(s2_10715, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176), NM(128), SITE(3628)));
}
Value w448(const Call& c) { (void)c; Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f448(c[0], REG_10143, find2_10181, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176)); }
// function 21023
Value w469(const Call& c) { (void)c;     Value p_10779 = c[0]; Value q2_10780 = c[1]; 
return Value(({ Value t5646 = get(p_10779, NM(78), SITE(3678)); (num(t5646) - num(get(q2_10780, NM(78), SITE(3679)))); }));
}
// lean 21732
Value f513(Value folds3_11132, Value axles_11133, double W9_11134, double H6_11135, double s2_11136, double x02_11137, Value high4_11138) { Globals& G = *now_; 
Value E2_11139 = ({ const Value t6060[] = {Value((W9_11134 * H6_11135))}; construct(global(NM(544), SITE(3918)), t6060, uint32_t(1)); });
if (!truthy(({ Value t6062; t6062 = ({ const Value t6063 = folds3_11132; if (t6063.none()) goto L6061; lengthOf(t6063, SITE(3919)); }); L6061: t6062; }))) {
return E2_11139;
}
Value all6_11140 = ({ const Value t6066 = ({ const Value t6064 = folds3_11132; ({ const Value t6065[] = {Value(function(w514, "", 1, {}, 2))}; invoke(t6064, NM(506), SITE(3920), t6065, uint32_t(1)); }); }); ({ const Value t6067[] = {Value(function(w516, "", 2, {}, 2))}; invoke(t6066, NM(68), SITE(3921), t6067, uint32_t(1)); }); }); Value one9_11141 = Value(array());
for (Walk t6068(all6_11140); t6068.next();) { Value f3_11146 = t6068.now();
{
const Value t6069 = listOf(element(get(f3_11146, NM(198), SITE(3922)), 0.0)); Value x_11147 = element(t6069, 0.0); Value y_11148 = element(t6069, 1.0); Value g_11149 = ({ const Value t6070 = one9_11141; ({ const Value t6071[] = {Value(function(w517, "", 1, {f3_11146, x_11147, y_11148}, 2))}; invoke(t6070, NM(386), SITE(3923), t6071, uint32_t(1)); }); });
if (truthy(g_11149)) {
{
(void)({ const Value t6075 = ({ Arr* t6072 = array(2); spread(t6072, ({ const Value t6073 = get(g_11149, NM(198), SITE(3924)); ({ const Value t6074[] = {Value(function(w518, "", 1, {x_11147}, 2))}; invoke(t6073, NM(53), SITE(3925), t6074, uint32_t(1)); }); })); spread(t6072, get(f3_11146, NM(198), SITE(3926))); Value{t6072}; }); set(g_11149, NM(198), t6075, SITE(3927)); t6075; });
(void)({ const double t6077 = (num(({ Value t6076 = get(g_11149, NM(87), SITE(3928)); add(t6076, get(f3_11146, NM(87), SITE(3929))); })) / 2.0); set(g_11149, NM(87), Value(t6077), SITE(3930)); t6077; });
}
} else {
(void)({ const Value t6078 = one9_11141; ({ const Value t6079[] = {({ Obj* t6080 = object(1); copyInto(t6080, f3_11146); Value{t6080}; })}; invoke(t6078, NM(2), SITE(3931), t6079, uint32_t(1)); }); });
}
}
}
for (Walk t6081(one9_11141); t6081.next();) { const Value t6082 = t6081.now(); needObject(t6082); Value L3_11152 = get(t6082, NM(198), SITE(3932)); Value k_11153 = get(t6082, NM(87), SITE(3933)); Value arch4_11154 = get(t6082, NM(575), SITE(3934));
{
if (less(lengthOf(L3_11152, SITE(3935)), Value(2.0), 0)) {
continue;
}
Value xs_11155 = ({ const Value t6083 = L3_11152; ({ const Value t6084[] = {Value(function(w519, "", 1, {}, 2))}; invoke(t6083, NM(16), SITE(3936), t6084, uint32_t(1)); }); }); double lo_11156 = num(({ const Value t6085 = global(NM(14), SITE(3937)); ({ Arr* t6086 = array(1); spread(t6086, xs_11155); const Value t6086r = invoke(t6085, NM(257), SITE(3938), t6086->a, uint32_t(t6086->n)); keep(t6086); t6086r; }); })); double hi_11157 = num(({ const Value t6087 = global(NM(14), SITE(3939)); ({ Arr* t6088 = array(1); spread(t6088, xs_11155); const Value t6088r = invoke(t6087, NM(256), SITE(3940), t6088->a, uint32_t(t6088->n)); keep(t6088); t6088r; }); })); double fade_11158 = ({ const double t6089 = Jmin(16.0, ((hi_11157 - lo_11156) * 0.3)); truthy(t6089) ? t6089 : 1.0; }); Value best2_11159 = ({ const Value t6091 = ({ const Value t6090[] = {Value((W9_11134 * H6_11135))}; construct(global(NM(544), SITE(3941)), t6090, uint32_t(1)); }); ({ const Value t6092[] = {Value(0.0)}; invoke(t6091, NM(188), SITE(3942), t6092, uint32_t(1)); }); }); Value D10_11160 = ({ const Value t6094 = ({ const Value t6093[] = {Value((W9_11134 * H6_11135))}; construct(global(NM(544), SITE(3943)), t6093, uint32_t(1)); }); ({ const Value t6095[] = {Value(1000000000.0)}; invoke(t6094, NM(188), SITE(3944), t6095, uint32_t(1)); }); });
{ double n3_11162 = 1.0;
for (; ({ double t6097 = n3_11162; less(Value(t6097), lengthOf(L3_11152, SITE(3945)), 0); }); (n3_11162 = (n3_11162 + 1.0))) {
{
const Value t6098 = listOf(element(L3_11152, (n3_11162 - 1.0))); Value a2_11163 = element(t6098, 0.0); Value b_11164 = element(t6098, 1.0); const Value t6099 = listOf(element(L3_11152, n3_11162)); Value c2_11165 = element(t6099, 0.0); Value d_11166 = element(t6099, 1.0);
if (({ Value t6100 = a2_11163; less(t6100, c2_11165, 1); })) {
(void)({ const Value t6101 = listed({c2_11165, d_11166, a2_11163, b_11164}); const Value t6102 = listOf(t6101); a2_11163 = element(t6102, 0.0); b_11164 = element(t6102, 1.0); c2_11165 = element(t6102, 2.0); d_11166 = element(t6102, 3.0); t6101; });
}
double w_11167 = ({ Value t6103 = c2_11165; (num(t6103) - num(a2_11163)); });
if ((w_11167 < 0.02)) {
continue;
}
double cos11_11168 = (w_11167 / Jhypot(w_11167, ({ Value t6104 = d_11166; (num(t6104) - num(b_11164)); })));
if ((cos11_11168 < 0.3)) {
continue;
}
{ double X_11169 = Jmax(0.0, std::ceil(((num(a2_11163) - x02_11137) * s2_11136)));
for (; ({ double t6106 = X_11169; (t6106 <= Jmin((W9_11134 - 1.0), std::floor(((num(c2_11165) - x02_11137) * s2_11136)))); }); (X_11169 = (X_11169 + 1.0))) {
{
double x_11170 = (x02_11137 + (X_11169 / s2_11136)); Value y_11171 = ({ Value t6109 = b_11164; add(t6109, Value((({ double t6108 = ({ Value t6107 = d_11166; (num(t6107) - num(b_11164)); }); (t6108 * (x_11170 - num(a2_11163))); }) / w_11167))); });
double K_11172 = ({ double t6115 = ({ double t6113 = ({ double t6111 = (num(k_11153) * G.HOW2_900); (t6111 * num(({ const Value t6110[] = {Value(((cos11_11168 - 0.3) / 0.5))}; call(G.soft_902, undefined, t6110, uint32_t(1)); }))); }); (t6113 * num(({ const Value t6112[] = {Value(((x_11170 - lo_11156) / fade_11158))}; call(G.soft_902, undefined, t6112, uint32_t(1)); }))); }); (t6115 * num(({ const Value t6114[] = {Value(((hi_11157 - x_11170) / fade_11158))}; call(G.soft_902, undefined, t6114, uint32_t(1)); }))); });
if (truthy(arch4_11154)) {
for (Walk t6116(axles_11133); t6116.next();) { const Value t6117 = listOf(t6116.now()); Value wx_11175 = element(t6117, 0.0); Value r_11176 = element(t6117, 2.0);
{
double q2_11177 = (std::fabs((x_11170 - num(wx_11175))) / num(r_11176));
if ((q2_11177 < 1.25)) {
(void)(K_11172 = ({ double t6119 = K_11172; (t6119 * (1.0 - (2.0 * num(({ const Value t6118[] = {Value(((1.25 - q2_11177) / 0.25))}; call(G.soft_902, undefined, t6118, uint32_t(1)); }))))); }));
}
}
}
}
double y02_11173 = Jmax(0.0, std::floor((((num(high4_11138) - num(y_11171)) - 30.0) * s2_11136))); double y12_11174 = Jmin((H6_11135 - 1.0), std::ceil((((num(high4_11138) - num(y_11171)) + 30.0) * s2_11136)));
{ double Y_11178 = y02_11173;
for (; (Y_11178 <= y12_11174); (Y_11178 = (Y_11178 + 1.0))) {
{
double e_11179 = (((num(high4_11138) - (Y_11178 / s2_11136)) - num(y_11171)) * cos11_11168); double m3_11180 = std::fabs(e_11179); double at15_11181 = ({ double t6121 = (Y_11178 * W9_11134); (t6121 + X_11169); });
if (less(Value(m3_11180), element(D10_11160, at15_11181), 0)) {
{
(void)({ const double t6122 = m3_11180; put(D10_11160, Value(at15_11181), Value(t6122)); t6122; });
(void)({ const double t6126 = ({ double t6125 = ({ double t6123 = (K_11172 * std::tanh((e_11179 / 0.55))); (t6123 * std::exp(((-m3_11180) / G.REACH_901))); }); (t6125 * num(({ const Value t6124[] = {Value(((30.0 - m3_11180) / 12.0))}; call(G.soft_902, undefined, t6124, uint32_t(1)); }))); }); put(best2_11159, Value(at15_11181), Value(t6126)); t6126; });
}
}
}
} }
}
} }
}
} }
{ double n3_11182 = 0.0;
for (; ({ double t6128 = n3_11182; less(Value(t6128), lengthOf(E2_11139, SITE(3946)), 0); }); (n3_11182 = (n3_11182 + 1.0))) {
(void)({ const Value t6129 = E2_11139; const Value t6130 = Value(n3_11182); const Value t6131 = element(t6129, t6130); const Value t6132 = add(t6131, element(best2_11159, n3_11182)); put(t6129, t6130, t6132); t6132; });
} }
}
}
return E2_11139;
}
// cut3 25859
Value f571(Value a2_11712, Value b_11713, double r_11714) { 
double d_11715 = ({ const double t7196 = ({ double t7195 = ({ Value t7193 = get(b_11713, NM(7), SITE(4578)); (num(t7193) - num(get(a2_11712, NM(7), SITE(4579)))); }); Jhypot(t7195, ({ Value t7194 = get(b_11713, NM(8), SITE(4580)); (num(t7194) - num(get(a2_11712, NM(8), SITE(4581)))); })); }); truthy(t7196) ? t7196 : 1.0; }); double q2_11716 = (Jmin(r_11714, (d_11715 * 0.5)) / d_11715);
return listed({({ Value t7198 = get(a2_11712, NM(7), SITE(4582)); add(t7198, Value((({ Value t7197 = get(b_11713, NM(7), SITE(4583)); (num(t7197) - num(get(a2_11712, NM(7), SITE(4584)))); }) * q2_11716))); }), ({ Value t7200 = get(a2_11712, NM(8), SITE(4585)); add(t7200, Value((({ Value t7199 = get(b_11713, NM(8), SITE(4586)); (num(t7199) - num(get(a2_11712, NM(8), SITE(4587)))); }) * q2_11716))); })});
}
// function 26007
Value w586(const Call& c) { (void)c;     Value t_11843 = c[0]; 
return ({ const Value t7426 = t_11843; invoke(t7426, NM(615), SITE(4694), nullptr, uint32_t(0)); });
}
// function 33417
Value w773(const Call& c) { (void)c;   const Value q2_13271 = c.fn->held_()[0];  Value e_13272 = c[0]; 
return Value(equal(element(e_13272, 2.0), q2_13271));
}
// function 33871
Value w801(const Call& c) { (void)c;   const Value q2_13394 = c.fn->held_()[0]; const Value c2_13359 = c.fn->held_()[1]; const Value X_13392 = c.fn->held_()[2]; const double Y_13393 = num(c.fn->held_()[3]);  const Value t11775 = listOf(c[0]); Value a2_13395 = element(t11775, 0.0); Value b_13396 = element(t11775, 1.0); Value i_13397 = c[1]; 
Value n3_13398 = element(q2_13394, ({ Value t11776 = add(i_13397, Value(1.0)); Jmod(num(t11776), num(lengthOf(q2_13394, SITE(8057)))); }));
if (!truthy(i_13397)) {
(void)({ const Value t11777 = c2_13359; ({ const Value t11778[] = {add(X_13392, Value((num(add(a2_13395, element(n3_13398, 0.0))) / 2.0))), Value((Y_13393 + (num(add(b_13396, element(n3_13398, 1.0))) / 2.0)))}; invoke(t11777, NM(193), SITE(8058), t11778, uint32_t(2)); }); });
} else {
(void)({ const Value t11779 = c2_13359; ({ const Value t11780[] = {add(X_13392, a2_13395), add(Value(Y_13393), b_13396), add(X_13392, Value((num(add(a2_13395, element(n3_13398, 0.0))) / 2.0))), Value((Y_13393 + (num(add(b_13396, element(n3_13398, 1.0))) / 2.0)))}; invoke(t11779, NM(248), SITE(8059), t11780, uint32_t(4)); }); });
}
return undefined;
}
// pretzel 33926
Value w811(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_13362 = c.fn->held_()[0]; const Value c2_13359 = c.fn->held_()[1]; const Value x_13370 = c.fn->held_()[2]; const Value y_13371 = c.fn->held_()[3];   
(void)({ const Value t11832 = ({ const Value t11831[] = {TX(702)}; call(tint4_13362, undefined, t11831, uint32_t(1)); }); set(c2_13359, NM(185), t11832, SITE(8070)); t11832; });
(void)({ const double t11833 = 0.035; set(c2_13359, NM(189), Value(t11833), SITE(8071)); t11833; });
(void)({ const Value t11834 = c2_13359; invoke(t11834, NM(186), SITE(8072), nullptr, uint32_t(0)); });
(void)({ const Value t11835 = c2_13359; ({ const Value t11836[] = {add(x_13370, Value(0.03)), add(y_13371, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU16_1210)}; invoke(t11835, NM(202), SITE(8073), t11836, uint32_t(5)); }); });
(void)({ const Value t11837 = c2_13359; ({ const Value t11838[] = {Value((num(x_13370) - 0.02)), add(y_13371, Value(0.03))}; invoke(t11837, NM(193), SITE(8074), t11838, uint32_t(2)); }); });
(void)({ const Value t11839 = c2_13359; ({ const Value t11840[] = {add(x_13370, Value(0.08)), add(y_13371, Value(0.1))}; invoke(t11839, NM(192), SITE(8075), t11840, uint32_t(2)); }); });
(void)({ const Value t11841 = c2_13359; invoke(t11841, NM(190), SITE(8076), nullptr, uint32_t(0)); });
return undefined;
}
// camera 33956
Value w818(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3];   
(void)({ double t11872 = (num(x_13370) - 0.02); double t11873 = (num(y_13371) - 0.02); f796(Value(t11872), Value(t11873), 0.13, 0.09, ({ const Value t11871[] = {TX(102)}; call(tint4_13362, undefined, t11871, uint32_t(1)); }), undefined, area5_13365); });
(void)({ Value t11875 = add(x_13370, Value(0.11)); f796(t11875, y_13371, 0.05, 0.05, ({ const Value t11874[] = {TX(710)}; call(tint4_13362, undefined, t11874, uint32_t(1)); }), Value(false), area5_13365); });
return undefined;
}
// drum 34189
Value w881(const Call& c) { (void)c;   const Value area5_13365 = c.fn->held_()[0]; const Value tint4_13362 = c.fn->held_()[1];   
return ({ const Value t12145[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t12146[] = {TX(111)}; call(tint4_13362, undefined, t12146, uint32_t(1)); })}; call(area5_13365, undefined, t12145, uint32_t(2)); });
}
// jerry 34232
Value w891(const Call& c) { (void)c;   const Value S37_13367 = c.fn->held_()[0]; const Value tint4_13362 = c.fn->held_()[1]; const Value area5_13365 = c.fn->held_()[2];   
(void)({ double t12203 = (num(element(S37_13367, 0.0)) - 0.16); Value t12204 = add(element(S37_13367, 1.0), Value(0.33)); f796(Value(t12203), t12204, 0.36, 0.36, ({ const Value t12202[] = {TX(786)}; call(tint4_13362, undefined, t12202, uint32_t(1)); }), undefined, area5_13365); });
return undefined;
}
// tail3 34720
Value f905(Value q2_13457, Value R5_13506, bool step4_13465, double ph_13491, Value T5_13464, Value id_13463, bool fine_13466, Value itch_13483, Value o_13456, double tilt2_13501, double m3_13460, Value base10_13474, Box* c2_13451, Value pat_13475, Value other2_13476, Value al_13489, Value line9_13470, double lw_13469, bool near13_13467) { Globals& G = *now_; 
Value t_13638 = get(q2_13457, NM(669), SITE(8446)); Value p_13639 = ({ Arr* t12811 = array(1); spread(t12811, get(t_13638, NM(259), SITE(8447))); const Value t12811r = call(R5_13506, undefined, t12811->a, uint32_t(t12811->n)); keep(t12811); t12811r; });
const Value t12812 = listOf(get(t_13638, NM(253), SITE(8448))); Value dx_13640 = element(t12812, 0.0); Value dy_13641 = element(t12812, 1.0);
double sw_13642 = ({ double t12819 = (step4_13465 ? (0.12 * num(({ const Value t12813[] = {Value((ph_13491 * G.TAU17_1232))}; call(G.sin3_1233, undefined, t12813, uint32_t(1)); }))) : 0.0); (t12819 + (truthy(get(t_13638, NM(945), SITE(8451))) ? (0.3 * num(({ const Value t12814[] = {add(Value((num(T5_13464) * 1.6)), id_13463)}; call(G.sin3_1233, undefined, t12814, uint32_t(1)); }))) : (fine_13466 ? (({ Value t12818 = ({ const Value t12815[] = {T5_13464, id_13463, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_1272, undefined, t12815, uint32_t(8)); }); (num(t12818) * num(({ const Value t12816[] = {Value((num(T5_13464) * (truthy(({ const Value t12817 = get(t_13638, NM(944), SITE(8449)); truthy(t12817) ? t12817 : get(t_13638, NM(169), SITE(8450)); })) ? 5.0 : 9.0)))}; call(G.sin3_1233, undefined, t12816, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_13643 = (truthy(({ const Value t12823 = ({ const Value t12822 = get(q2_13457, NM(946), SITE(8453)); !truthy(t12822) ? t12822 : Value(!step4_13465); }); !truthy(t12823) ? t12823 : Value(!truthy(itch_13483)); })) ? (num(({ const Value t12820[] = {Value((num(({ const Value t12821 = get(o_13456, NM(912), SITE(8452)); truthy(t12821) ? t12821 : Value(0.0); })) * 1.7))}; call(G.sin3_1233, undefined, t12820, uint32_t(1)); })) * 0.16) : 0.0); double a2_13644 = (sw_13642 + wagd_13643); Value l_13645 = ({ const Value t12824[] = {dx_13640, dy_13641}; call(G.hypot3_1240, undefined, t12824, uint32_t(2)); }); Value b_13646 = ({ Value t12826 = add(add(({ const Value t12825[] = {dy_13641, dx_13640}; call(G.atan2_1239, undefined, t12825, uint32_t(2)); }), Value(a2_13644)), Value((tilt2_13501 * 0.6))); add(t12826, Value((truthy(get(o_13456, NM(920), SITE(8454))) ? (-0.5) : 0.0))); }); Value ex_13647 = ({ Value t12828 = element(p_13639, 0.0); add(t12828, Value((num(({ const Value t12827[] = {b_13646}; call(G.cos3_1234, undefined, t12827, uint32_t(1)); })) * num(l_13645)))); }); Value ey_13648 = ({ const Value t12829[] = {Value(0.03), ({ Value t12831 = element(p_13639, 1.0); add(t12831, Value((num(({ const Value t12830[] = {b_13646}; call(G.sin3_1233, undefined, t12830, uint32_t(1)); })) * num(l_13645)))); })}; call(G.max3_1236, undefined, t12829, uint32_t(2)); }); double mx_13649 = ({ Value t12833 = ({ Value t12832 = element(p_13639, 0.0); add(t12832, Value((num(dx_13640) * 0.5))); }); (num(t12833) - (less(dy_13641, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_13650 = ({ Value t12835 = ({ Value t12834 = element(p_13639, 1.0); add(t12834, Value((num(dy_13641) * 0.5))); }); add(t12835, Value((less(dy_13641, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_13651 = ({ const Value t12836[] = {get(t_13638, NM(4), SITE(8455)), Value((0.7 / m3_13460))}; call(G.max3_1236, undefined, t12836, uint32_t(2)); });
(void)({ const Value t12837 = base10_13474; set(c2_13451->v, NM(185), t12837, SITE(8456)); t12837; });
(void)({ const Value t12838 = base10_13474; set(c2_13451->v, NM(27), t12838, SITE(8457)); t12838; });
if (truthy(({ const Value t12841 = ({ const Value t12840 = ({ const Value t12839 = get(t_13638, NM(947), SITE(8458)); truthy(t12839) ? t12839 : get(t_13638, NM(169), SITE(8459)); }); truthy(t12840) ? t12840 : get(t_13638, NM(933), SITE(8460)); }); truthy(t12841) ? t12841 : get(t_13638, NM(668), SITE(8461)); }))) {
{
Value n3_13652 = listed({Value((-(num(ey_13648) - num(element(p_13639, 1.0))))), Value((num(ex_13647) - num(element(p_13639, 0.0))))}); Value d_13653 = ({ const Value t12843 = ({ Arr* t12842 = array(1); spread(t12842, n3_13652); const Value t12842r = call(G.hypot3_1240, undefined, t12842->a, uint32_t(t12842->n)); keep(t12842); t12842r; }); truthy(t12843) ? t12843 : Value(1.0); }); double u_13654 = ((num(element(n3_13652, 0.0)) / num(d_13653)) * num(w_13651)); double v_13655 = ((num(element(n3_13652, 1.0)) / num(d_13653)) * num(w_13651));
(void)({ const Value t12844 = c2_13451->v; invoke(t12844, NM(186), SITE(8462), nullptr, uint32_t(0)); });
(void)({ const Value t12845 = c2_13451->v; ({ const Value t12846[] = {add(element(p_13639, 0.0), Value(0.06)), element(p_13639, 1.0)}; invoke(t12845, NM(193), SITE(8463), t12846, uint32_t(2)); }); });
(void)({ const Value t12847 = c2_13451->v; ({ const Value t12848[] = {Value((mx_13649 + (u_13654 * 1.5))), add(my_13650, Value((v_13655 * 1.5))), ex_13647, ey_13648}; invoke(t12847, NM(248), SITE(8464), t12848, uint32_t(4)); }); });
(void)({ const Value t12849 = c2_13451->v; ({ const Value t12850[] = {Value((mx_13649 - (u_13654 * 1.5))), Value((num(my_13650) - (v_13655 * 1.5))), add(element(p_13639, 0.0), Value(0.05)), Value((num(element(p_13639, 1.0)) - 0.05))}; invoke(t12849, NM(248), SITE(8465), t12850, uint32_t(4)); }); });
(void)({ const Value t12851 = c2_13451->v; invoke(t12851, NM(191), SITE(8466), nullptr, uint32_t(0)); });
(void)({ Value t12854 = c2_13451->v; ({ const Value t12853 = (truthy(get(t_13638, NM(169), SITE(8467))) ? (equal(pat_13475, TX(812)) ? other2_13476 : ({ const Value t12852[] = {base10_13474, TX(792), Value((equal(pat_13475, TX(797)) ? 0.2 : 0.6))}; call(G.blend3_1247, undefined, t12852, uint32_t(3)); })) : base10_13474); set(t12854, NM(27), t12853, SITE(8468)); t12853; }); });
if (fine_13466) {
{
(void)({ Value t12856 = c2_13451->v; ({ const double t12855 = (num(al_13489) * 0.55); set(t12856, NM(30), Value(t12855), SITE(8469)); t12855; }); });
(void)({ const Value t12857 = line9_13470; set(c2_13451->v, NM(185), t12857, SITE(8470)); t12857; });
(void)({ const double t12858 = (lw_13469 * 2.0); set(c2_13451->v, NM(189), Value(t12858), SITE(8471)); t12858; });
(void)({ const Value t12859 = c2_13451->v; invoke(t12859, NM(190), SITE(8472), nullptr, uint32_t(0)); });
(void)({ const Value t12860 = al_13489; set(c2_13451->v, NM(30), t12860, SITE(8473)); t12860; });
}
}
(void)({ const Value t12861 = c2_13451->v; invoke(t12861, NM(188), SITE(8474), nullptr, uint32_t(0)); });
if (truthy(({ const Value t12862 = get(t_13638, NM(563), SITE(8475)); !truthy(t12862) ? t12862 : Value(fine_13466); }))) {
{
(void)({ const Value t12863 = c2_13451->v; invoke(t12863, NM(35), SITE(8476), nullptr, uint32_t(0)); });
(void)({ const Value t12864 = c2_13451->v; invoke(t12864, NM(322), SITE(8477), nullptr, uint32_t(0)); });
(void)({ const Value t12865 = c2_13451->v; invoke(t12865, NM(186), SITE(8478), nullptr, uint32_t(0)); });
(void)({ const Value t12866 = c2_13451->v; ({ const Value t12867[] = {ex_13647, ey_13648, Value((num(l_13645) * 0.3)), Value(0.0), Value(G.TAU17_1232)}; invoke(t12866, NM(202), SITE(8479), t12867, uint32_t(5)); }); });
(void)({ Value t12871 = c2_13451->v; ({ const Value t12870 = (truthy(get(o_13456, NM(323), SITE(8483))) ? ({ const Value t12868 = o_13456; ({ const Value t12869[] = {get(t_13638, NM(563), SITE(8480))}; invoke(t12868, NM(323), SITE(8481), t12869, uint32_t(1)); }); }) : get(t_13638, NM(563), SITE(8482))); set(t12871, NM(27), t12870, SITE(8484)); t12870; }); });
(void)({ const Value t12872 = c2_13451->v; invoke(t12872, NM(188), SITE(8485), nullptr, uint32_t(0)); });
(void)({ const Value t12873 = c2_13451->v; invoke(t12873, NM(40), SITE(8486), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12874 = get(t_13638, NM(226), SITE(8487)); !truthy(t12874) ? t12874 : Value(fine_13466); }))) {
{
(void)({ const Value t12875 = c2_13451->v; invoke(t12875, NM(35), SITE(8488), nullptr, uint32_t(0)); });
(void)({ const Value t12876 = c2_13451->v; invoke(t12876, NM(322), SITE(8489), nullptr, uint32_t(0)); });
(void)({ Value t12879 = c2_13451->v; ({ const Value t12878 = ({ const Value t12877[] = {base10_13474, TX(792), Value(0.7)}; call(G.blend3_1247, undefined, t12877, uint32_t(3)); }); set(t12879, NM(185), t12878, SITE(8490)); t12878; }); });
(void)({ Value t12881 = c2_13451->v; ({ const double t12880 = (num(l_13645) * 0.09); set(t12881, NM(189), Value(t12880), SITE(8491)); t12880; }); });
{ double i_13656 = 1.0;
for (; (i_13656 < 6.0); (i_13656 = (i_13656 + 1.0))) {
{
double f3_13657 = (i_13656 / 5.4); Value X_13658 = ({ const Value t12883[] = {element(p_13639, 0.0), ex_13647, Value(f3_13657)}; call(G.mix3_257, undefined, t12883, uint32_t(3)); }); Value Y_13659 = ({ const Value t12884[] = {element(p_13639, 1.0), ey_13648, Value(f3_13657)}; call(G.mix3_257, undefined, t12884, uint32_t(3)); });
(void)({ const Value t12885 = c2_13451->v; invoke(t12885, NM(186), SITE(8492), nullptr, uint32_t(0)); });
(void)({ const Value t12886 = c2_13451->v; ({ const Value t12887[] = {add(X_13658, Value((u_13654 * 2.4))), add(Y_13659, Value((v_13655 * 2.4)))}; invoke(t12886, NM(193), SITE(8493), t12887, uint32_t(2)); }); });
(void)({ const Value t12888 = c2_13451->v; ({ const Value t12889[] = {Value((num(X_13658) - (u_13654 * 2.4))), Value((num(Y_13659) - (v_13655 * 2.4)))}; invoke(t12888, NM(192), SITE(8494), t12889, uint32_t(2)); }); });
(void)({ const Value t12890 = c2_13451->v; invoke(t12890, NM(190), SITE(8495), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t12891 = c2_13451->v; invoke(t12891, NM(40), SITE(8496), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_13638, NM(48), SITE(8497)))) {
{
(void)({ const Value t12892 = c2_13451->v; invoke(t12892, NM(186), SITE(8498), nullptr, uint32_t(0)); });
(void)({ const Value t12893 = c2_13451->v; ({ const Value t12894[] = {add(element(p_13639, 0.0), Value(0.06)), add(element(p_13639, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t12893, NM(202), SITE(8499), t12894, uint32_t(5)); }); });
(void)({ Value t12896 = c2_13451->v; ({ const double t12895 = (num(w_13651) * 1.6); set(t12896, NM(189), Value(t12895), SITE(8500)); t12895; }); });
(void)({ const Value t12897 = c2_13451->v; invoke(t12897, NM(190), SITE(8501), nullptr, uint32_t(0)); });
if (near13_13467) {
{
(void)({ const Value t12898 = c2_13451->v; invoke(t12898, NM(186), SITE(8502), nullptr, uint32_t(0)); });
(void)({ const Value t12899 = c2_13451->v; ({ const Value t12900[] = {add(element(p_13639, 0.0), Value(0.06)), add(element(p_13639, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t12899, NM(202), SITE(8503), t12900, uint32_t(5)); }); });
(void)({ const Value t12901 = other2_13476; set(c2_13451->v, NM(185), t12901, SITE(8504)); t12901; });
(void)({ Value t12903 = c2_13451->v; ({ const double t12902 = (num(w_13651) * 0.6); set(t12903, NM(189), Value(t12902), SITE(8505)); t12902; }); });
(void)({ const Value t12904 = c2_13451->v; invoke(t12904, NM(190), SITE(8506), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_13638, NM(948), SITE(8507)))) {
{
(void)({ const Value t12905 = c2_13451->v; invoke(t12905, NM(186), SITE(8508), nullptr, uint32_t(0)); });
(void)({ const Value t12906 = c2_13451->v; ({ const Value t12907[] = {add(element(p_13639, 0.0), Value(0.03)), element(p_13639, 1.0)}; invoke(t12906, NM(193), SITE(8509), t12907, uint32_t(2)); }); });
(void)({ const Value t12908 = c2_13451->v; ({ const Value t12909[] = {Value((num(element(p_13639, 0.0)) - 0.16)), add(element(p_13639, 1.0), Value(0.02)), Value((num(element(p_13639, 0.0)) - 0.13)), add(element(p_13639, 1.0), Value(0.16)), Value((num(element(p_13639, 0.0)) - 0.06)), add(element(p_13639, 1.0), Value(0.1))}; invoke(t12908, NM(249), SITE(8510), t12909, uint32_t(6)); }); });
(void)({ const Value t12910 = c2_13451->v; ({ const Value t12911[] = {Value((num(element(p_13639, 0.0)) - 0.02)), add(element(p_13639, 1.0), Value(0.04)), Value((num(element(p_13639, 0.0)) - 0.12)), Value((num(element(p_13639, 1.0)) - 0.02)), Value((num(element(p_13639, 0.0)) - 0.17)), add(add(element(p_13639, 1.0), Value(0.05)), Value((0.03 * a2_13644)))}; invoke(t12910, NM(249), SITE(8511), t12911, uint32_t(6)); }); });
(void)({ const Value t12912 = w_13651; set(c2_13451->v, NM(189), t12912, SITE(8512)); t12912; });
(void)({ const Value t12913 = c2_13451->v; invoke(t12913, NM(190), SITE(8513), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t12914 = c2_13451->v; invoke(t12914, NM(186), SITE(8514), nullptr, uint32_t(0)); });
(void)({ const Value t12915 = c2_13451->v; ({ const Value t12916[] = {add(element(p_13639, 0.0), Value(0.04)), Value((num(element(p_13639, 1.0)) - 0.01))}; invoke(t12915, NM(193), SITE(8515), t12916, uint32_t(2)); }); });
(void)({ const Value t12917 = c2_13451->v; ({ const Value t12918[] = {Value(mx_13649), my_13650, ex_13647, ey_13648}; invoke(t12917, NM(248), SITE(8516), t12918, uint32_t(4)); }); });
(void)({ Value t12920 = c2_13451->v; ({ const double t12919 = (num(w_13651) * 1.7); set(t12920, NM(189), Value(t12919), SITE(8517)); t12919; }); });
(void)({ const Value t12921 = c2_13451->v; invoke(t12921, NM(190), SITE(8518), nullptr, uint32_t(0)); });
if (truthy(get(t_13638, NM(944), SITE(8519)))) {
{
(void)({ const Value t12922 = c2_13451->v; invoke(t12922, NM(186), SITE(8520), nullptr, uint32_t(0)); });
(void)({ const Value t12923 = c2_13451->v; ({ const Value t12924[] = {ex_13647, Value((num(ey_13648) - (num(get(t_13638, NM(944), SITE(8521))) * 0.6))), Value((num(get(t_13638, NM(944), SITE(8522))) * 0.7)), Value((num(get(t_13638, NM(944), SITE(8523))) * 1.7)), Value((a2_13644 * 0.5)), Value(0.0), Value(G.TAU17_1232)}; invoke(t12923, NM(187), SITE(8524), t12924, uint32_t(7)); }); });
(void)({ Value t12927 = c2_13451->v; ({ const Value t12926 = ({ const Value t12925[] = {base10_13474, TX(831), Value(0.5)}; call(G.blend3_1247, undefined, t12925, uint32_t(3)); }); set(t12927, NM(27), t12926, SITE(8525)); t12926; }); });
(void)({ const Value t12928 = c2_13451->v; invoke(t12928, NM(188), SITE(8526), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_13638, NM(949), SITE(8527)))) {
{
(void)({ const Value t12929 = c2_13451->v; invoke(t12929, NM(186), SITE(8528), nullptr, uint32_t(0)); });
(void)({ const Value t12930 = c2_13451->v; ({ const Value t12931[] = {ex_13647, ey_13648, get(t_13638, NM(949), SITE(8529)), Value(0.0), Value(G.TAU17_1232)}; invoke(t12930, NM(202), SITE(8530), t12931, uint32_t(5)); }); });
(void)({ const Value t12932 = c2_13451->v; invoke(t12932, NM(188), SITE(8531), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12934 = ({ const Value t12933 = get(t_13638, NM(945), SITE(8532)); !truthy(t12933) ? t12933 : get(t_13638, NM(563), SITE(8533)); }); !truthy(t12934) ? t12934 : Value(fine_13466); }))) {
{
(void)({ const Value t12935 = c2_13451->v; invoke(t12935, NM(186), SITE(8534), nullptr, uint32_t(0)); });
(void)({ const Value t12936 = c2_13451->v; ({ const Value t12937[] = {ex_13647, ey_13648, Value((num(w_13651) * 0.9)), Value(0.0), Value(G.TAU17_1232)}; invoke(t12936, NM(202), SITE(8535), t12937, uint32_t(5)); }); });
(void)({ Value t12939 = c2_13451->v; ({ const Value t12938 = get(t_13638, NM(563), SITE(8536)); set(t12939, NM(27), t12938, SITE(8537)); t12938; }); });
(void)({ const Value t12940 = c2_13451->v; invoke(t12940, NM(188), SITE(8538), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 36634
Value w968(const Call& c) { (void)c;   Box* c2_14124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_14136 = c.fn->held_()[1]; Box* A3_14148 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_14129 = c.fn->held_()[3]; const Value f3_14173 = c.fn->held_()[4];  Value g_14174 = c[0]; 
Value k_14175 = c2_14124->v;
(void)(A3_14148->v = (equal(g_14174, c2_14124->v) ? al_14136 : Value(1.0)));
(void)(c2_14124->v = g_14174);
(void)({ const Value t15176 = K_14129; ({ const Value t15177[] = {g_14174}; invoke(t15176, NM(81), SITE(9882), t15177, uint32_t(1)); }); });
(void)call(f3_14173, undefined, nullptr, uint32_t(0));
(void)(c2_14124->v = k_14175);
(void)({ const Value t15178 = K_14129; ({ const Value t15179[] = {k_14175}; invoke(t15178, NM(81), SITE(9883), t15179, uint32_t(1)); }); });
return undefined;
}
// function 38857
Value w1048(const Call& c) { (void)c;   const Value c2_14719 = c.fn->held_()[0];  const Value t16835 = listOf(c[0]); Value x_14778 = element(t16835, 0.0); Value y_14779 = element(t16835, 1.0); Value e_14780 = c[1]; 
return ({ const Value t16836 = c2_14719; const Value t16837 = element(t16836, (truthy(e_14780) ? TX(134) : TX(135))); ({ const Value t16838[] = {x_14778, y_14779}; call(t16837, t16836, t16838, uint32_t(2)); }); });
}
// function 39759
Value w1108(const Call& c) { (void)c;   const Value near13_15088 = c.fn->held_()[0]; const Value i_15073 = c.fn->held_()[1];  Value X_15119 = c[0]; 
return add(f1100(X_15119, i_15073), Value(0.25));
}
// function 39808
Value w1124(const Call& c) { (void)c;   const Value x_15178 = c.fn->held_()[0]; const Value P16_15141 = c.fn->held_()[1]; const Value q2_15179 = c.fn->held_()[2]; const Value css12_15132 = c.fn->held_()[3]; const Value mixc17_15133 = c.fn->held_()[4]; const Value n3_15143 = c.fn->held_()[5]; const Value c2_15130 = c.fn->held_()[6]; const Value look7_15140 = c.fn->held_()[7]; const Value K_15128 = c.fn->held_()[8];  Value B13_15180 = c[0]; 
Value m3_15181 = get(B13_15180, NM(270), SITE(11523));
(void)({ const Value t17616 = B13_15180; ({ const Value t17617[] = {Value((num(x_15178) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t17618[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P16_15141, undefined, t17618, uint32_t(1)); })}; invoke(t17616, NM(250), SITE(11524), t17617, uint32_t(5)); }); });
(void)({ const Value t17619 = B13_15180; ({ const Value t17620[] = {listed({listed({listed({x_15178, Value(4.3)}), listed({add(x_15178, Value((truthy(q2_15179) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_15181)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t17619, NM(281), SITE(11525), t17620, uint32_t(4)); }); });
Value xl_15182 = add(x_15178, Value((truthy(q2_15179) ? 0.75 : (-0.75)))); Value X_15183 = ({ const Value t17621 = B13_15180; ({ const Value t17622[] = {xl_15182}; invoke(t17621, NM(122), SITE(11526), t17622, uint32_t(1)); }); }); Value Y_15184 = ({ const Value t17623 = B13_15180; ({ const Value t17624[] = {Value(4.42), xl_15182}; invoke(t17623, NM(276), SITE(11527), t17624, uint32_t(2)); }); });
(void)({ const Value t17628 = ({ const Value t17625[] = {({ const Value t17626[] = {({ const Value t17627[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P16_15141, undefined, t17627, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_15143}; call(mixc17_15133, undefined, t17626, uint32_t(3)); })}; call(css12_15132, undefined, t17625, uint32_t(1)); }); set(c2_15130, NM(27), t17628, SITE(11528)); t17628; });
(void)({ const Value t17629 = c2_15130; ({ const Value t17630[] = {Value((num(X_15183) - (0.24 * num(m3_15181)))), Y_15184, Value((0.48 * num(m3_15181))), Value((0.1 * num(m3_15181)))}; invoke(t17629, NM(46), SITE(11529), t17630, uint32_t(4)); }); });
if (less(n3_15143, Value(0.01), 1)) {
{
Value g_15185 = ({ const Value t17631 = c2_15130; ({ const Value t17632[] = {X_15183, Y_15184, Value(0.0), X_15183, Y_15184, Value((3.0 * num(m3_15181)))}; invoke(t17631, NM(44), SITE(11530), t17632, uint32_t(6)); }); });
(void)({ const Value t17633 = g_15185; ({ const Value t17634[] = {Value(0.0), ({ const Value t17635[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_15143)))}; call(css12_15132, undefined, t17635, uint32_t(2)); })}; invoke(t17633, NM(45), SITE(11531), t17634, uint32_t(2)); }); });
(void)({ const Value t17636 = g_15185; ({ const Value t17637[] = {Value(1.0), ({ const Value t17638[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_15132, undefined, t17638, uint32_t(2)); })}; invoke(t17636, NM(45), SITE(11532), t17637, uint32_t(2)); }); });
(void)({ const Value t17639 = g_15185; set(c2_15130, NM(27), t17639, SITE(11533)); t17639; });
(void)({ const Value t17640 = c2_15130; ({ const Value t17641[] = {Value((num(X_15183) - (3.0 * num(m3_15181)))), Value((num(Y_15184) - (3.0 * num(m3_15181)))), Value((6.0 * num(m3_15181))), Value((6.0 * num(m3_15181)))}; invoke(t17640, NM(46), SITE(11534), t17641, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t17642 = q2_15179; !truthy(t17642) ? t17642 : get(look7_15140, NM(515), SITE(11535)); }))) {
(void)({ const Value t17643 = look7_15140; ({ const Value t17644[] = {K_15128, B13_15180, P16_15141, x_15178}; invoke(t17643, NM(515), SITE(11536), t17644, uint32_t(4)); }); });
} else {
if (truthy(q2_15179)) {
{
(void)({ const Value t17645 = B13_15180; ({ const Value t17646[] = {listed({listed({Value((num(x_15178) - 0.06)), Value(3.2)}), listed({Value((num(x_15178) - 0.62)), Value(3.44)}), listed({Value((num(x_15178) - 0.62)), Value(2.94)})}), ({ const Value t17647[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P16_15141, undefined, t17647, uint32_t(1)); })}; invoke(t17645, NM(312), SITE(11537), t17646, uint32_t(2)); }); });
(void)({ const Value t17648 = B13_15180; ({ const Value t17649[] = {Value((num(x_15178) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t17650[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P16_15141, undefined, t17650, uint32_t(1)); })}; invoke(t17648, NM(250), SITE(11538), t17649, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 40501
static Sleeper g1191(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15441 = c[0]; 
Value o_15442 = ({ const Value t18688 = S37_15441; ({ const Value t18689[] = {TX(1013), ({ const Value t18690 = S37_15441; ({ const Value t18691[] = {TX(13), TX(9)}; invoke(t18690, NM(1066), SITE(12101), t18691, uint32_t(2)); }); })}; invoke(t18688, NM(1067), SITE(12102), t18689, uint32_t(2)); }); }); Value d_15443 = ({ const Value t18692 = S37_15441; ({ const Value t18693[] = {TX(1305), o_15442, made(SHAPE(242), {TX(1026), TX(1306), Value(1.45)})}; invoke(t18692, NM(1068), SITE(12103), t18693, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18694 = o_15442; ({ const Value t18695[] = {get(S37_15441, NM(7), SITE(12104)), get(S37_15441, NM(146), SITE(12105))}; invoke(t18694, NM(1065), SITE(12106), t18695, uint32_t(2)); }); })});
(void)({ const Value t18696[] = {S37_15441, d_15443, Value((-14.0))}; call(G.bark_1516, undefined, t18696, uint32_t(3)); });
(void)({ const bool t18697 = true; set(d_15443, NM(1070), Value(t18697), SITE(12107)); t18697; });
(void)({ const bool t18698 = true; set(d_15443, NM(922), Value(t18698), SITE(12108)); t18698; });
Value k_15444 = ({ const Value t18699[] = {S37_15441, listed({TX(1293), TX(1062)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_1494, undefined, t18699, uint32_t(5)); });
(void)(co_await Each{({ const Value t18700 = S37_15441; ({ Arr* t18701 = array(1); spread(t18701, ({ const Value t18702 = k_15444; ({ const Value t18703[] = {Value(function(w1192, "", 2, {d_15443, S37_15441}, 2))}; invoke(t18702, NM(16), SITE(12109), t18703, uint32_t(1)); }); })); const Value t18701r = invoke(t18700, NM(305), SITE(12110), t18701->a, uint32_t(t18701->n)); keep(t18701); t18701r; }); })});
(void)({ const Value t18704 = k_15444; ({ const Value t18705[] = {Value(function(w1193, "", 1, {}, 2))}; invoke(t18704, NM(21), SITE(12111), t18705, uint32_t(1)); }); });
(void)({ const Value t18706 = S37_15441; ({ const Value t18707[] = {TX(1307), Value((-18.0)), element(k_15444, 0.0)}; invoke(t18706, NM(1051), SITE(12112), t18707, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18708 = S37_15441; ({ Arr* t18709 = array(1); spread(t18709, ({ const Value t18710 = k_15444; ({ const Value t18711[] = {Value(function(w1194, "", 1, {S37_15441}, 2))}; invoke(t18710, NM(16), SITE(12113), t18711, uint32_t(1)); }); })); const Value t18709r = invoke(t18708, NM(305), SITE(12114), t18709->a, uint32_t(t18709->n)); keep(t18709); t18709r; }); })});
(void)({ const bool t18712 = false; set(d_15443, NM(922), Value(t18712), SITE(12115)); t18712; });
(void)({ const bool t18713 = false; set(d_15443, NM(1070), Value(t18713), SITE(12116)); t18713; });
(void)(co_await Each{({ const Value t18714 = S37_15441; ({ Arr* t18715 = array(1); spread(t18715, ({ const Value t18716 = k_15444; ({ const Value t18717[] = {Value(function(w1195, "", 1, {}, 2))}; invoke(t18716, NM(16), SITE(12117), t18717, uint32_t(1)); }); })); const Value t18715r = invoke(t18714, NM(305), SITE(12118), t18715->a, uint32_t(t18715->n)); keep(t18715); t18715r; }); })});
(void)({ const Value t18718 = S37_15441; ({ const Value t18719[] = {({ const Value t18720 = element(k_15444, 0.0); ({ const Value t18721[] = {Value(1.0)}; invoke(t18720, NM(585), SITE(12119), t18721, uint32_t(1)); }); })}; invoke(t18718, NM(348), SITE(12120), t18719, uint32_t(1)); }); });
(void)({ const Value t18722 = S37_15441; ({ const Value t18723[] = {({ const Value t18724 = element(k_15444, 1.0); ({ const Value t18725[] = {Value(1.0)}; invoke(t18724, NM(585), SITE(12121), t18725, uint32_t(1)); }); })}; invoke(t18722, NM(348), SITE(12122), t18723, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18726 = o_15442; ({ const Value t18727[] = {Value((-1.0))}; invoke(t18726, NM(585), SITE(12123), t18727, uint32_t(1)); }); })});
co_return undefined;
}
Value w1191(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1191(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 40829
Value f1249(Value S37_15551) { 
return ({ const Value t19406 = S37_15551; ({ const Value t19407[] = {listed({TX(1214)}), listed({TX(1358), TX(966)}), listed({TX(1359)}), listed({TX(1360)}), listed({TX(1214), TX(1361)})}; invoke(t19406, NM(1066), SITE(12588), t19407, uint32_t(5)); }); });
}
// function 40954
Value w1272(const Call& c) { (void)c;   const Value S37_15597 = c.fn->held_()[0]; const Value T5_15599 = c.fn->held_()[1];  Value i_15603 = c[0]; 
return ({ const Value t19699 = S37_15597; ({ const Value t19700[] = {element(T5_15599, 0.0), null, made(SHAPE(246), {({ Value t19701 = add(get(S37_15597, NM(7), SITE(12803)), Value(1.2)); add(t19701, Value((num(i_15603) * 0.3))); }), Value((num(get(S37_15597, NM(146), SITE(12804))) - 0.06))})}; invoke(t19699, NM(1068), SITE(12805), t19700, uint32_t(3)); }); });
}
// function 41321
static Sleeper g1333(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15733 = c[0]; 
Value l_15734 = ({ const Value t20486 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t20487[] = {Value(function(w1334, "", 0, {S37_15733}, 2))}; invoke(t20486, NM(16), SITE(13344), t20487, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20488 = S37_15733; ({ Arr* t20489 = array(1); spread(t20489, ({ const Value t20490 = l_15734; ({ const Value t20491[] = {Value(function(w1335, "", 2, {S37_15733}, 2))}; invoke(t20490, NM(16), SITE(13345), t20491, uint32_t(1)); }); })); const Value t20489r = invoke(t20488, NM(305), SITE(13346), t20489->a, uint32_t(t20489->n)); keep(t20489); t20489r; }); })});
for (Walk t20492(l_15734); t20492.next();) { Value a2_15737 = t20492.now();
(void)({ const double t20493 = 1.0; set(a2_15737, NM(152), Value(t20493), SITE(13347)); t20493; });
}
for (Walk t20494(listed({listed({TX(1072), Value(6.0)}), listed({TX(1128), Value(6.0)}), listed({TX(1324), Value(6.0)}), listed({TX(1299), Value(4.0)}), listed({TX(1072), Value(5.0)})})); t20494.next();) { const Value t20495 = listOf(t20494.now()); Value p_15738 = element(t20495, 0.0); Value d_15739 = element(t20495, 1.0);
(void)(co_await Each{({ const Value t20496 = S37_15733; ({ Arr* t20497 = array(1); spread(t20497, ({ const Value t20498 = l_15734; ({ const Value t20499[] = {Value(function(w1336, "", 2, {S37_15733, p_15738, d_15739}, 2))}; invoke(t20498, NM(16), SITE(13348), t20499, uint32_t(1)); }); })); const Value t20497r = invoke(t20496, NM(305), SITE(13349), t20497->a, uint32_t(t20497->n)); keep(t20497); t20497r; }); })});
}
(void)(co_await Each{({ const Value t20500 = S37_15733; ({ Arr* t20501 = array(1); spread(t20501, ({ const Value t20502 = l_15734; ({ const Value t20503[] = {Value(function(w1338, "", 1, {S37_15733}, 2))}; invoke(t20502, NM(16), SITE(13350), t20503, uint32_t(1)); }); })); const Value t20501r = invoke(t20500, NM(305), SITE(13351), t20501->a, uint32_t(t20501->n)); keep(t20501); t20501r; }); })});
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41341
Value w1343(const Call& c) { (void)c;   const Value S37_15746 = c.fn->held_()[0];  Value a2_15748 = c[0]; Value i_15749 = c[1]; 
return ({ const Value t20584 = a2_15748; ({ const Value t20585[] = {({ Value t20586 = get(S37_15746, NM(7), SITE(13395)); add(t20586, Value((0.8 * (num(i_15749) - 1.0)))); }), get(S37_15746, NM(146), SITE(13396))}; invoke(t20584, NM(1065), SITE(13397), t20585, uint32_t(2)); }); });
}
// function 41560
Value w1376(const Call& c) { (void)c;     Value q2_15817 = c[0]; 
return Value(equal(get(q2_15817, NM(1081), SITE(13683)), TX(1468)));
}
// function 41909
static Sleeper g1419(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15912 = c.fn->held_()[0]; const Value i_15931 = c.fn->held_()[1]; const Value a2_15930 = c.fn->held_()[2]; const Value D10_15914 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t21963 = S37_15912; ({ const Value t21964[] = {Value((num(i_15931) * 0.5))}; invoke(t21963, NM(1004), SITE(14300), t21964, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21965 = a2_15930; ({ const Value t21966[] = {D10_15914, get(G.Z_1512, NM(372), SITE(14301)), made(SHAPE(240), {Value(true)})}; invoke(t21965, NM(1065), SITE(14302), t21966, uint32_t(3)); }); })});
if (truthy(get(get(S37_15912, NM(1018), SITE(14303)), NM(451), SITE(14304)))) {
(void)(co_await Each{({ const Value t21967 = a2_15930; ({ const Value t21968[] = {Value(({ Value t21969 = get(get(get(get(S37_15912, NM(1018), SITE(14305)), NM(451), SITE(14306)), NM(259), SITE(14307)), NM(1010), SITE(14308)); (num(t21969) - ((num(get(get(get(get(S37_15912, NM(1018), SITE(14309)), NM(451), SITE(14310)), NM(259), SITE(14311)), NM(78), SITE(14312))) * num(i_15931)) * 0.8)); })), Value(26.4), made(SHAPE(286), {Value(true), Value(true)})}; invoke(t21967, NM(1065), SITE(14313), t21968, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42019
static Sleeper g1433(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15949 = c[0]; 
Value v_15950 = (co_await Each{({ const Value t22007 = S37_15949; ({ const Value t22008[] = {made(SHAPE(277), {TX(1456)})}; invoke(t22007, NM(1075), SITE(14352), t22008, uint32_t(1)); }); })});
if (!truthy(v_15950)) {
co_return undefined;
}
Value a2_15951 = ({ const Value t22009 = v_15950; ({ const Value t22010[] = {TX(1025)}; invoke(t22009, NM(585), SITE(14353), t22010, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22011 = a2_15951; ({ const Value t22012[] = {add(get(v_15950, NM(657), SITE(14354)), Value(0.5)), get(v_15950, NM(123), SITE(14355))}; invoke(t22011, NM(1065), SITE(14356), t22012, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22013 = a2_15951; ({ const Value t22014[] = {TX(125), Value(12.0), made(SHAPE(257), {TX(1430), Value((-1.0))})}; invoke(t22013, NM(1069), SITE(14357), t22014, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22015 = a2_15951; ({ const Value t22016[] = {({ const Value t22017[] = {S37_15949}; call(G.door_1496, undefined, t22017, uint32_t(1)); }), get(G.Z_1512, NM(372), SITE(14358))}; invoke(t22015, NM(1065), SITE(14359), t22016, uint32_t(2)); }); })});
(void)({ const Value t22018 = S37_15949; ({ const Value t22019[] = {TX(1484), Value((-20.0)), a2_15951}; invoke(t22018, NM(1051), SITE(14360), t22019, uint32_t(3)); }); });
Value buy2_15952 = ({ const Value t22020 = S37_15949; ({ const Value t22021[] = {({ const Value t22022 = a2_15951; ({ const Value t22023[] = {Value(60.0)}; invoke(t22022, NM(393), SITE(14361), t22023, uint32_t(1)); }); })}; invoke(t22020, NM(348), SITE(14362), t22021, uint32_t(1)); }); });
Value t_15953 = ({ const Value t22024 = S37_15949; ({ const Value t22025[] = {({ Obj* t22026 = object(4); copyInto(t22026, ({ const Value t22027 = S37_15949; ({ const Value t22028[] = {TX(1485)}; invoke(t22027, NM(700), SITE(14363), t22028, uint32_t(1)); }); })); t22026->put(NM(821), Value(0.0)); t22026->put(NM(113), Value(1.0)); t22026->put(NM(114), TX(1491)); Value{t22026}; }), TX(13)}; invoke(t22024, NM(1067), SITE(14364), t22025, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22029 = t_15953; ({ const Value t22030[] = {Value((num(get(v_15950, NM(657), SITE(14365))) - 1.4)), get(v_15950, NM(123), SITE(14366)), made(SHAPE(229), {Value(1.0)})}; invoke(t22029, NM(1065), SITE(14367), t22030, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22031 = t_15953; ({ const Value t22032[] = {TX(87), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t22031, NM(1069), SITE(14368), t22032, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22033 = t_15953; ({ const Value t22034[] = {TX(230), Value(1.4), made(SHAPE(231), {Value(1.0)})}; invoke(t22033, NM(1069), SITE(14369), t22034, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22035 = v_15950; ({ const Value t22036[] = {t_15953}; invoke(t22035, NM(1076), SITE(14370), t22036, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22037 = S37_15949; ({ const Value t22038[] = {Value(0.6)}; invoke(t22037, NM(1004), SITE(14371), t22038, uint32_t(1)); }); })});
(void)({ const Value t22039 = v_15950; invoke(t22039, NM(1077), SITE(14372), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22040 = S37_15949; ({ const Value t22041[] = {Value(1.1)}; invoke(t22040, NM(1004), SITE(14373), t22041, uint32_t(1)); }); })});
(void)({ const Value t22042 = S37_15949; ({ const Value t22043[] = {TX(1492), Value((-12.0)), v_15950}; invoke(t22042, NM(1051), SITE(14374), t22043, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22044 = S37_15949; ({ const Value t22045[] = {Value(1.0)}; invoke(t22044, NM(1004), SITE(14375), t22045, uint32_t(1)); }); })});
(void)({ const Value t22046 = v_15950; invoke(t22046, NM(1099), SITE(14376), nullptr, uint32_t(0)); });
(void)({ const bool t22047 = true; set(buy2_15952, NM(1007), Value(t22047), SITE(14377)); t22047; });
Value LR_15954 = get(get(S37_15949, NM(1018), SITE(14378)), NM(451), SITE(14379));
if (truthy(LR_15954)) {
(void)({ const Value t22050 = ({ const Value t22048 = get(LR_15954, NM(730), SITE(14380)); ({ const Value t22049[] = {Value(function(w1434, "", 1, {a2_15951}, 2))}; invoke(t22048, NM(53), SITE(14381), t22049, uint32_t(1)); }); }); set(LR_15954, NM(730), t22050, SITE(14382)); t22050; });
}
(void)({ const bool t22051 = false; set(a2_15951, NM(1096), Value(t22051), SITE(14383)); t22051; });
(void)({ const Value t22052 = ({ 0.0; undefined; }); set(a2_15951, NM(58), t22052, SITE(14384)); t22052; });
(void)({ const double t22053 = 0.0; set(a2_15951, NM(173), Value(t22053), SITE(14385)); t22053; });
if (!truthy(get(a2_15951, NM(463), SITE(14386)))) {
{
(void)({ const Value t22055 = ({ const Value t22054[] = {S37_15949}; call(G.door_1496, undefined, t22054, uint32_t(1)); }); set(a2_15951, NM(7), t22055, SITE(14387)); t22055; });
(void)({ const Value t22056 = get(G.Z_1512, NM(149), SITE(14388)); set(a2_15951, NM(146), t22056, SITE(14389)); t22056; });
}
}
(void)({ const Value t22057 = S37_15949; ({ const Value t22058[] = {TX(1401), Value((-8.0)), a2_15951}; invoke(t22057, NM(1051), SITE(14390), t22058, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22059 = a2_15951; ({ const Value t22060[] = {add(({ const Value t22061[] = {S37_15949}; call(G.door_1496, undefined, t22061, uint32_t(1)); }), Value(5.0)), get(G.Z_1512, NM(149), SITE(14391)), made(SHAPE(240), {Value(true)})}; invoke(t22059, NM(1065), SITE(14392), t22060, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22062 = a2_15951; ({ const Value t22063[] = {TX(1276), Value(2.5)}; invoke(t22062, NM(1069), SITE(14393), t22063, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22064 = a2_15951; ({ const Value t22065[] = {TX(1273), Value(2.4)}; invoke(t22064, NM(1069), SITE(14394), t22065, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22066 = a2_15951; ({ const Value t22067[] = {TX(1077), Value(6.0), made(SHAPE(140), {TX(86)})}; invoke(t22066, NM(1069), SITE(14395), t22067, uint32_t(3)); }); })});
Value c2_15955 = ({ const Value t22072 = ({ const Value t22068 = S37_15949; ({ const Value t22069[] = {Value(0.7)}; invoke(t22068, NM(259), SITE(14396), t22069, uint32_t(1)); }); }); !truthy(t22072) ? t22072 : (co_await Each{({ const Value t22070[] = {S37_15949, Value((num(({ const Value t22071[] = {S37_15949}; call(G.door_1496, undefined, t22071, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6637, undefined, t22070, uint32_t(3)); })}); });
if (truthy(c2_15955)) {
{
Value p_15957 = ({ const Value t22073 = c2_15955; ({ const Value t22074[] = {({ const Value t22075 = S37_15949; invoke(t22075, NM(1097), SITE(14397), nullptr, uint32_t(0)); })}; invoke(t22073, NM(585), SITE(14398), t22074, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22076 = S37_15949; ({ const Value t22077[] = {({ const Value t22078 = p_15957; ({ const Value t22079[] = {Value((num(get(a2_15951, NM(7), SITE(14399))) - 0.9)), get(G.Z_1512, NM(149), SITE(14400)), made(SHAPE(240), {Value(true)})}; invoke(t22078, NM(1065), SITE(14401), t22079, uint32_t(3)); }); }), ({ const Value t22080 = a2_15951; ({ const Value t22081[] = {TX(1103), Value(3.0)}; invoke(t22080, NM(1069), SITE(14402), t22081, uint32_t(2)); }); })}; invoke(t22076, NM(305), SITE(14403), t22077, uint32_t(2)); }); })});
(void)({ const double t22082 = (-1.0); set(a2_15951, NM(152), Value(t22082), SITE(14404)); t22082; });
(void)(co_await Each{({ const Value t22083 = S37_15949; ({ const Value t22084[] = {({ const Value t22085 = p_15957; ({ const Value t22086[] = {TX(1270), Value(6.0), made(SHAPE(257), {TX(1033), Value(1.0)})}; invoke(t22085, NM(1069), SITE(14405), t22086, uint32_t(3)); }); }), ({ const Value t22087 = a2_15951; ({ const Value t22088[] = {TX(1273), Value(6.0)}; invoke(t22087, NM(1069), SITE(14406), t22088, uint32_t(2)); }); })}; invoke(t22083, NM(305), SITE(14407), t22084, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22089 = a2_15951; ({ const Value t22090[] = {TX(817), Value(2.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22089, NM(1069), SITE(14408), t22090, uint32_t(3)); }); })});
(void)({ const Value t22091 = S37_15949; ({ const Value t22092[] = {({ const Value t22093 = Value(function(w1435, "", 0, {a2_15951, c2_15955}, 0)); call(t22093, undefined, nullptr, uint32_t(0)); })}; invoke(t22091, NM(348), SITE(14409), t22092, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22094 = c2_15955; ({ const Value t22095[] = {p_15957}; invoke(t22094, NM(1076), SITE(14410), t22095, uint32_t(1)); }); })});
(void)({ const Value t22096 = c2_15955; invoke(t22096, NM(1077), SITE(14411), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22097 = S37_15949; ({ const Value t22098[] = {Value(2.0)}; invoke(t22097, NM(1004), SITE(14412), t22098, uint32_t(1)); }); })});
(void)({ const Value t22099 = S37_15949; ({ const Value t22100[] = {TX(1079), Value((-10.0)), c2_15955}; invoke(t22099, NM(1051), SITE(14413), t22100, uint32_t(3)); }); });
(void)({ const Value t22101 = c2_15955; invoke(t22101, NM(1099), SITE(14414), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t22102 = a2_15951; ({ const Value t22103[] = {Value(1.0)}; invoke(t22102, NM(585), SITE(14415), t22103, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42567
static Sleeper g1482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16064 = c[0]; 
Value v_16065 = (co_await Each{({ const Value t23152 = S37_16064; ({ const Value t23153[] = {made(SHAPE(292), {TX(1456), TX(1509)})}; invoke(t23152, NM(1075), SITE(15171), t23153, uint32_t(1)); }); })});
if (!truthy(v_16065)) {
co_return undefined;
}
Value l_16066 = Value(array());
{ Box* i_16067 = box(Value(0.0));
for (bool t23154 = false;; t23154 = true) { if (t23154) { i_16067 = box(i_16067->v); (i_16067->v = Value((num(i_16067->v) + 1.0)));
 } if (!less(i_16067->v, Value(7.0), 0)) break;
{
Value a2_16068 = ({ const Value t23155 = S37_16064; ({ const Value t23156[] = {({ const Value t23157 = S37_16064; ({ const Value t23158[] = {({ const Value t23159 = S37_16064; ({ const Value t23160[] = {TX(1293), TX(1062), TX(1059), TX(1013), TX(1236), TX(1012)}; invoke(t23159, NM(1066), SITE(15172), t23160, uint32_t(6)); }); })}; invoke(t23157, NM(700), SITE(15173), t23158, uint32_t(1)); }); }), Value(({ Value t23161 = add(get(v_16065, NM(7), SITE(15174)), Value(0.1)); (num(t23161) - (num(i_16067->v) * 0.08)); })), get(v_16065, NM(123), SITE(15175))}; invoke(t23155, NM(482), SITE(15176), t23156, uint32_t(3)); }); });
(void)({ const Value t23162 = l_16066; ({ const Value t23163[] = {a2_16068}; invoke(t23162, NM(2), SITE(15177), t23163, uint32_t(1)); }); });
(void)({ const Value t23164 = S37_16064; ({ const Value t23165[] = {({ const Value t23166 = Value(function(w1483, "", 0, {a2_16068, v_16065, Value(reinterpret_cast<uint64_t>(i_16067), 0), S37_16064}, 0)); call(t23166, undefined, nullptr, uint32_t(0)); })}; invoke(t23164, NM(348), SITE(15178), t23165, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23167 = S37_16064; ({ const Value t23168[] = {Value(0.8)}; invoke(t23167, NM(1004), SITE(15179), t23168, uint32_t(1)); }); })});
}
} }
(void)({ const Value t23169 = S37_16064; ({ const Value t23170[] = {TX(1307), Value((-14.0)), element(l_16066, 1.0)}; invoke(t23169, NM(1051), SITE(15180), t23170, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23171 = S37_16064; ({ const Value t23172[] = {Value(17.0)}; invoke(t23171, NM(1004), SITE(15181), t23172, uint32_t(1)); }); })});
for (Walk t23173(l_16066); t23173.next();) { Value a2_16069 = t23173.now();
(void)({ const Value t23174 = S37_16064; ({ const Value t23175[] = {({ const Value t23176 = Value(function(w1484, "", 0, {a2_16069, v_16065}, 0)); call(t23176, undefined, nullptr, uint32_t(0)); })}; invoke(t23174, NM(348), SITE(15182), t23175, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t23177 = S37_16064; ({ const Value t23178[] = {Value(function(w1485, "", 0, {l_16066}, 2)), Value(20.0)}; invoke(t23177, NM(1080), SITE(15183), t23178, uint32_t(2)); }); })});
(void)({ const Value t23179 = v_16065; invoke(t23179, NM(1077), SITE(15184), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23180 = S37_16064; ({ const Value t23181[] = {Value(1.2)}; invoke(t23180, NM(1004), SITE(15185), t23181, uint32_t(1)); }); })});
(void)({ const Value t23182 = v_16065; invoke(t23182, NM(1078), SITE(15186), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43642
Value w1603(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16422 = c[0]; Value i_16423 = c[1]; 
return ({ const Value t25371 = a2_16422; ({ const Value t25372[] = {Value(({ double t25373 = G.BOARD2_1470; (t25373 + (truthy(i_16423) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_1506}; invoke(t25371, NM(1065), SITE(16571), t25372, uint32_t(3)); }); });
}
// foot 45648
Value f1723(Value a2_16770) { Globals& G = *now_; 
if (truthy(get(a2_16770, NM(1081), SITE(17927)))) {
return ({ const Value t27444 = ({ Value t27443 = G.THING_1538; element(t27443, get(a2_16770, NM(1081), SITE(17928))); }); truthy(t27444) ? t27444 : null; });
}
Value k_16771 = ({ const Value t27445 = get(a2_16770, NM(87), SITE(17929)); truthy(t27445) ? t27445 : Value(1.0); });
if (truthy(get(a2_16770, NM(1090), SITE(17930)))) {
{
Value B13_16772 = ({ Value t27446 = G.BEASTS_1317; element(t27446, get(a2_16770, NM(1090), SITE(17931))); }); double h4_16773 = (truthy(B13_16772) ? (num(({ const Value t27448 = get(B13_16772, NM(331), SITE(17932)); truthy(t27448) ? t27448 : ({ const Value t27447[] = {Value(0.2), Value((num(get(B13_16772, NM(460), SITE(17933))) * 0.62))}; call(G.max7_1533, undefined, t27447, uint32_t(2)); }); })) * num(k_16771)) : 0.3);
return listed({Value(h4_16773), ({ const Value t27449[] = {Value(0.1), Value((h4_16773 * 0.3))}; call(G.max7_1533, undefined, t27449, uint32_t(2)); })});
}
}
return (((equal(get(a2_16770, NM(151), SITE(17934)), TX(1563)) || equal(get(a2_16770, NM(492), SITE(17935)), TX(1563))) || equal(get(a2_16770, NM(151), SITE(17936)), TX(972))) ? listed({Value((0.6 * num(k_16771))), Value(0.2)}) : listed({Value((0.22 * num(k_16771))), Value(0.16)}));
}
// T5 45697
Value f1729(Value x2_16808, Value z2_16809) { Globals& G = *now_; 
return ((less(z2_16809, Value(24.8), 1) && less(z2_16809, Value(26.0), 0)) ? ({ const Value t27516 = G.TABLES_1464; ({ const Value t27517[] = {Value(function(w1730, "", 1, {x2_16808}, 2))}; invoke(t27516, NM(386), SITE(17983), t27517, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// function 55653
Value w1911(const Call& c) { (void)c;   const Value c2_18455 = c.fn->held_()[0];  Value p_18640 = c[0]; Value i_18641 = c[1]; 
return ({ const Value t31233 = c2_18455; const Value t31234 = element(t31233, (truthy(i_18641) ? TX(134) : TX(135))); ({ const Value t31235[] = {element(p_18640, 0.0), Value((({ Value t31236 = element(p_18640, 1.0); (num(t31236) - num(element(p_18640, 2.0))); }) - 1.0))}; call(t31234, t31233, t31235, uint32_t(2)); }); });
}
// verge2 55883
Value w1933(const Call& c) { (void)c;     Value world_18837 = c[0]; Value s2_18838 = c[1]; Value t31477 = c[2]; if (t31477.undef()) t31477 = Value(object()); const Value t31478 = t31477; needObject(t31478); Value t31479 = get(t31478, NM(363), SITE(20465)); if (t31479.undef()) t31479 = Value(0.0); Value white2_18839 = t31479; Value t31480 = get(t31478, NM(525), SITE(20466)); if (t31480.undef()) t31480 = Value(0.0); Value wet7_18840 = t31480; 
Value L3_18841 = get(world_18837, NM(79), SITE(20467));
if (truthy(({ const Value t31483 = get(L3_18841, NM(390), SITE(20468)); !truthy(t31483) ? t31483 : Value(!truthy(({ const Value t31481 = L3_18841; ({ const Value t31482[] = {world_18837, s2_18838}; invoke(t31481, NM(390), SITE(20469), t31482, uint32_t(2)); }); }))); }))) {
return TX(535);
}
if (less(white2_18839, Value(0.3), 1)) {
return TX(1846);
}
Value R5_18842 = ({ const Value t31484 = world_18837; ({ const Value t31485[] = {s2_18838}; invoke(t31484, NM(438), SITE(20470), t31485, uint32_t(1)); }); });
if (truthy(get(R5_18842, NM(1332), SITE(20471)))) {
return ((less(wet7_18840, Value(0.5), 1) && !equal(get(R5_18842, NM(1332), SITE(20473)), TX(245))) ? TX(1847) : get(R5_18842, NM(1332), SITE(20472)));
}
if (truthy(get(R5_18842, NM(514), SITE(20474)))) {
return (equal(get(L3_18841, NM(50), SITE(20478)), TX(35)) ? TX(245) : (less(wet7_18840, Value(0.5), 1) ? TX(1847) : (truthy(({ const bool t31488 = equal(get(L3_18841, NM(50), SITE(20475)), TX(80)); !t31488 ? Value(t31488) : ({ const Value t31486 = regex(TX(1850), "i"); ({ const Value t31487[] = {get(R5_18842, NM(65), SITE(20476))}; invoke(t31486, NM(88), SITE(20477), t31487, uint32_t(1)); }); }); })) ? TX(1848) : TX(1849))));
}
if (truthy(({ const Value t31492 = get(R5_18842, NM(1333), SITE(20479)); truthy(t31492) ? t31492 : ({ const Value t31491 = ({ const Value t31489 = regex(TX(1851), "i"); ({ const Value t31490[] = {get(R5_18842, NM(65), SITE(20480))}; invoke(t31489, NM(88), SITE(20481), t31490, uint32_t(1)); }); }); !truthy(t31491) ? t31491 : Value(equal(get(L3_18841, NM(50), SITE(20482)), TX(34))); }); }))) {
return TX(1848);
}
return (less(wet7_18840, Value(0.5), 1) ? TX(1847) : TX(1010));
}
// function 56130
Value w1943(const Call& c) { (void)c;   const Value X_18890 = c.fn->held_()[0];  Value q2_18891 = c[0]; 
return Value((less(X_18890, get(q2_18891, NM(134), SITE(20682)), 3) && less(X_18890, get(q2_18891, NM(135), SITE(20683)), 0)));
}
// function 56274
Value w1959(const Call& c) { (void)c;   const Value R5_18973 = c.fn->held_()[0]; const Value a2_18974 = c.fn->held_()[1]; const Value b_18975 = c.fn->held_()[2];  Value i_18988 = c[0]; 
Value X_18989 = ({ Value t31776 = get(R5_18973, NM(155), SITE(20740)); add(t31776, Value((num(i_18988) * num(get(R5_18973, NM(1339), SITE(20741)))))); });
return Value((less(X_18989, a2_18974, 3) && less(X_18989, b_18975, 2)));
}
// function 56487
Value w2015(const Call& c) { (void)c;   const Value Q6_19074 = c.fn->held_()[0];  Value i_19230 = c[0]; 
return Value(f2013(element(Q6_19074, i_19230)));
}
// function 59790
Value w2166(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20872 = c[0]; Value q2_20873 = c[1]; 
return ({ const Value t36158 = c2_19935->v; const Value t36159 = element(t36158, (truthy(q2_20873) ? TX(134) : TX(135))); ({ const Value t36160[] = {element(p_20872, 0.0), element(p_20872, 1.0)}; call(t36159, t36158, t36160, uint32_t(2)); }); });
}
// function 59812
Value w2170(const Call& c) { (void)c;     Value R6_20899 = c[0]; 
return get(R6_20899, NM(125), SITE(23300));
}
// ride6 62085
Value f2325(Value o_22033, Value z_22034, Value H6_22035, Value world_19937, Box* f3_19956, Box* dz_19948, Box* PX_19971, Value box10_19936, Box* right_19970, Box* PY_19972, Box* vel_19944, Box* headlamp_20194, Box* glare2_20009, Box* thick_20011, Box* c2_19935, Box* L3_19992, Box* time_19950, Box* own9_19943, Box* mo_19942, Box* veh_20192, Box* carX_19966, Box* s2_19958, Box* yh_19968, Box* H0_19965, Box* need3_20000, Box* bore2_19999, Box* SOFT9_19995, Box* onGround_19998, Value st4_19938, Box* keep4_20046, Box* big4_20039, Box* turn6_19952, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Box* land2_19953, Box* v_19945, Box* k_19955, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* line9_20031, Box* pale2_20030, Box* white2_19986, Box* here3_19963, Box* here__19990, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* RG_19949, Box* now4_20017, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* tone3_20035, Box* across3_20111, Box* airy2_20033, Box* frost_20025, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* smear_20036, Box* ride6_20190, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* near13_20079, Box* clearOf_20086, Box* kit__20042, Box* eye4_19964, Box* note2_20040, Box* rests_19939, Box* facing_19979, Box* w_19940) { Globals& G = *now_; if (missing(H6_22035)) H6_22035 = get(world_19937, NM(42), SITE(25208)); 
double m3_22036 = (num(f3_19956->v) / num(add(z_22034, dz_19948->v))); Value x_22037 = f2365(get(o_22033, NM(78), SITE(25209)), z_22034, carX_19966, s2_19958, f3_19956, dz_19948); double W9_22038 = (num(get(o_22033, NM(59), SITE(25210))) * m3_22036);
if ((less(x_22037, Value(({ Value t39490 = get(box10_19936, NM(7), SITE(25211)); (num(t39490) - (truthy(get(o_22033, NM(746), SITE(25212))) ? (9.0 * m3_22036) : W9_22038)); })), 0) || less(x_22037, add(right_19970->v, Value((truthy(get(o_22033, NM(746), SITE(25213))) ? (9.0 * m3_22036) : W9_22038))), 1))) {
return undefined;
}
double y_22039 = f2366(({ const Value t39491[] = {get(o_22033, NM(78), SITE(25214))}; call(H6_22035, undefined, t39491, uint32_t(1)); }), z_22034, yh_19968, H0_19965, f3_19956, dz_19948); double rel_22040 = ((std::fabs((num(vel_19944->v) - ({ Value t39492 = get(o_22033, NM(152), SITE(25215)); (num(t39492) * num(get(o_22033, NM(194), SITE(25216)))); }))) * 0.012) * m3_22036); double a2_22041 = (1.0 / (1.0 + (rel_22040 / 30.0))); Value beam2_22042 = ((f2375(o_22033) || (less(get(o_22033, NM(160), SITE(25217)), Value(2.0), 1) && !truthy(get(o_22033, NM(1073), SITE(25218))))) ? Value(0.0) : f2376(o_22033, L3_19992, world_19937, need3_20000));
if (less(beam2_22042, Value(0.01), 1)) {
(void)({ Value t39497 = add(x_22037, Value(((({ Value t39493 = get(o_22033, NM(152), SITE(25219)); (num(t39493) * num(get(o_22033, NM(59), SITE(25220)))); }) * 0.48) * m3_22036))); Value t39498 = get(o_22033, NM(152), SITE(25221)); double t39499 = (({ double t39494 = (0.035 * (0.1 + (0.9 * num(glare2_20009->v)))); (t39494 + (0.26 * num(thick_20011->v))); }) * num(beam2_22042)); f2340(t39497, Value(y_22039), Value(m3_22036), t39498, Value(t39499), Value(20.0), z_22034, ({ Value t39496 = get(o_22033, NM(78), SITE(25222)); add(t39496, Value((({ Value t39495 = get(o_22033, NM(152), SITE(25223)); (num(t39495) * num(get(o_22033, NM(59), SITE(25224)))); }) * 0.48))); }), H6_22035, world_19937, PY_19972, yh_19968, H0_19965, f3_19956, dz_19948, c2_19935); });
}
(void)f2320(x_22037, y_22039, W9_22038, z_22034, get(o_22033, NM(152), SITE(25225)), f3_19956, dz_19948, world_19937, L3_19992, bore2_19999, SOFT9_19995, onGround_19998, s2_19958, carX_19966, PX_19971, PY_19972, c2_19935, yh_19968, H0_19965);
(void)({ Value t39504 = c2_19935->v; double t39505 = std::atan((({ Value t39502 = ({ const Value t39500[] = {add(get(o_22033, NM(78), SITE(25226)), Value(1.0))}; call(H6_22035, undefined, t39500, uint32_t(1)); }); (num(t39502) - num(({ const Value t39501[] = {Value((num(get(o_22033, NM(78), SITE(25227))) - 1.0))}; call(H6_22035, undefined, t39501, uint32_t(1)); }))); }) / 2.0)); Value t39506 = get(L3_19992->v, NM(230), SITE(25228)); f725(t39504, o_22033, x_22037, y_22039, m3_22036, t39505, t39506, time_19950->v, ((less(get(o_22033, NM(152), SITE(25229)), Value(0.0), 1) && less(get(o_22033, NM(78), SITE(25230)), own9_19943->v, 1)) && ({ Value t39503 = get(o_22033, NM(78), SITE(25231)); less(t39503, add(own9_19943->v, Value(50.0)), 0); }))); });
(void)({ Value t39508; t39508 = ({ const Value t39509 = mo_19942->v; if (t39509.none()) goto L39507; ({ const Value t39510[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), o_22033, x_22037, Value(y_22039), Value(m3_22036), Value(less(beam2_22042, Value(0.3), 1))}; invoke(t39509, NM(1497), SITE(25232), t39510, uint32_t(6)); }); }); L39507: t39508; });
(void)({ Value t39512; t39512 = ({ const Value t39513 = get(world_19937, NM(79), SITE(25233)); const Value t39514 = get(t39513, NM(1498), SITE(25234)); if (t39514.none()) goto L39511; ({ const Value t39515[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), o_22033, x_22037, Value(y_22039), Value(m3_22036), z_22034}; call(t39514, t39513, t39515, uint32_t(6)); }); }); L39511: t39512; });
if ((std::fabs(num(({ const Value t39516 = get(o_22033, NM(1231), SITE(25235)); truthy(t39516) ? t39516 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t39517 = c2_19935->v; invoke(t39517, NM(35), SITE(25236), nullptr, uint32_t(0)); });
(void)({ Value t39518 = get(o_22033, NM(152), SITE(25237)); Value t39519 = get(o_22033, NM(1231), SITE(25238)); Value t39520 = get(o_22033, NM(194), SITE(25239)); f2324(t39518, t39519, t39520, x_22037, y_22039, get(o_22033, NM(59), SITE(25240)), c2_19935, eye4_19964); });
(void)f2327(o_22033, z_22034, H6_22035, Value(less(beam2_22042, Value(0.5), 1)), note2_20040, c2_19935, rests_19939, f3_19956, dz_19948, world_19937, tone3_20035, L3_19992, airy2_20033, pale2_20030, time_19950, PX_19971, PY_19972, mo_19942, need3_20000, carX_19966, s2_19958, yh_19968, H0_19965, facing_19979, sunX_19977, w_19940, near13_20079, st4_19938, keep4_20046, big4_20039, turn6_19952, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, land2_19953, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, line9_20031, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, clearOf_20086, kit__20042);
(void)({ const Value t39521 = c2_19935->v; invoke(t39521, NM(40), SITE(25241), nullptr, uint32_t(0)); });
}
} else {
(void)f2327(o_22033, z_22034, H6_22035, Value(less(beam2_22042, Value(0.5), 1)), note2_20040, c2_19935, rests_19939, f3_19956, dz_19948, world_19937, tone3_20035, L3_19992, airy2_20033, pale2_20030, time_19950, PX_19971, PY_19972, mo_19942, need3_20000, carX_19966, s2_19958, yh_19968, H0_19965, facing_19979, sunX_19977, w_19940, near13_20079, st4_19938, keep4_20046, big4_20039, turn6_19952, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, land2_19953, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, line9_20031, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, clearOf_20086, kit__20042);
}
if (less(beam2_22042, Value(0.01), 1)) {
(void)({ Value t39524 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); Value t39525 = add(x_22037, Value(((({ Value t39522 = get(o_22033, NM(152), SITE(25242)); (num(t39522) * num(get(o_22033, NM(59), SITE(25243)))); }) * 0.47) * m3_22036))); Value t39526 = G.LAMP4_1993; f2073(t39524, t39525, (y_22039 - (0.66 * m3_22036)), (4.2 * m3_22036), t39526, ({ double t39523 = (0.8 * num(beam2_22042)); (t39523 * (0.2 + (0.8 * num(glare2_20009->v)))); })); });
}
if ((rel_22040 > 7.0)) {
{
(void)({ Value t39534 = c2_19935->v; ({ const Value t39533 = ({ const Value t39527[] = {({ const Value t39528[] = {({ const Value t39529 = L3_19992->v; ({ const Value t39530[] = {({ const Value t39531[] = {({ const Value t39532 = get(o_22033, NM(302), SITE(25244)); truthy(t39532) ? t39532 : TX(1946); })}; call(G.hex3_1914, undefined, t39531, uint32_t(1)); })}; invoke(t39529, NM(302), SITE(25245), t39530, uint32_t(1)); }); }), get(L3_19992->v, NM(308), SITE(25246)), Value(0.35)}; call(G.mixc2_1916, undefined, t39528, uint32_t(3)); }), Value((0.3 * (1.0 - a2_22041)))}; call(G.css2_1915, undefined, t39527, uint32_t(2)); }); set(t39534, NM(185), t39533, SITE(25247)); t39533; }); });
(void)({ const double t39535 = 1.0; set(c2_19935->v, NM(189), Value(t39535), SITE(25248)); t39535; });
(void)({ const Value t39536 = c2_19935->v; invoke(t39536, NM(186), SITE(25249), nullptr, uint32_t(0)); });
for (Walk t39537(listed({Value(0.35), Value(0.8)})); t39537.next();) { Value e_22043 = t39537.now();
{
(void)({ const Value t39538 = c2_19935->v; ({ const Value t39539[] = {Value(((num(x_22037) - (W9_22038 / 2.0)) - rel_22040)), Value((y_22039 - (num(e_22043) * m3_22036)))}; invoke(t39538, NM(193), SITE(25250), t39539, uint32_t(2)); }); });
(void)({ const Value t39540 = c2_19935->v; ({ const Value t39541[] = {Value((num(x_22037) - (W9_22038 / 2.0))), Value((y_22039 - (num(e_22043) * m3_22036)))}; invoke(t39540, NM(192), SITE(25251), t39541, uint32_t(2)); }); });
(void)({ const Value t39542 = c2_19935->v; ({ const Value t39543[] = {add(x_22037, Value((W9_22038 / 2.0))), Value((y_22039 - (num(e_22043) * m3_22036)))}; invoke(t39542, NM(193), SITE(25252), t39543, uint32_t(2)); }); });
(void)({ const Value t39544 = c2_19935->v; ({ const Value t39545[] = {add(add(x_22037, Value((W9_22038 / 2.0))), Value(rel_22040)), Value((y_22039 - (num(e_22043) * m3_22036)))}; invoke(t39544, NM(192), SITE(25253), t39545, uint32_t(2)); }); });
}
}
(void)({ const Value t39546 = c2_19935->v; invoke(t39546, NM(190), SITE(25254), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2325(const Call& c) { (void)c; const Value world_19937 = c.fn->held_()[0]; Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19936 = c.fn->held_()[4]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_19942 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_20000 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_19999 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT9_19995 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_19998 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_19938 = c.fn->held_()[25]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye4_19964 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_20040 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_19939 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_19979 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_19940 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2325(c[0], c[1], c[2], world_19937, f3_19956, dz_19948, PX_19971, box10_19936, right_19970, PY_19972, vel_19944, headlamp_20194, glare2_20009, thick_20011, c2_19935, L3_19992, time_19950, own9_19943, mo_19942, veh_20192, carX_19966, s2_19958, yh_19968, H0_19965, need3_20000, bore2_19999, SOFT9_19995, onGround_19998, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, land2_19953, v_19945, k_19955, bot_19969, X02_20070, X12_20071, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, near13_20079, clearOf_20086, kit__20042, eye4_19964, note2_20040, rests_19939, facing_19979, w_19940)); }
// lobe2 62176
Value f2341(Value x_22110, double y_22111, Value dir_22112, double R5_22113, double h5_22114, double turn7_22115, double a2_22116, Value own10_22117, Box* c2_19935) { Globals& G = *now_; 
if ((a2_22116 < 0.004)) {
return undefined;
}
(void)({ const Value t39696 = c2_19935->v; invoke(t39696, NM(35), SITE(25367), nullptr, uint32_t(0)); });
(void)({ const Value t39697 = c2_19935->v; ({ const Value t39698[] = {x_22110, Value(y_22111)}; invoke(t39697, NM(207), SITE(25368), t39698, uint32_t(2)); }); });
(void)({ const Value t39699 = c2_19935->v; ({ const Value t39700[] = {dir_22112, Value(1.0)}; invoke(t39699, NM(182), SITE(25369), t39700, uint32_t(2)); }); });
(void)({ const Value t39701 = c2_19935->v; ({ const Value t39702[] = {Value(turn7_22115)}; invoke(t39701, NM(654), SITE(25370), t39702, uint32_t(1)); }); });
(void)({ const Value t39703 = c2_19935->v; ({ const Value t39704[] = {Value((R5_22113 / 2.0)), Value(h5_22114)}; invoke(t39703, NM(182), SITE(25371), t39704, uint32_t(2)); }); });
Value g_22118 = ({ const Value t39705 = c2_19935->v; ({ const Value t39706[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t39705, NM(44), SITE(25372), t39706, uint32_t(6)); }); });
for (Walk t39707(G.BEAM_1981); t39707.next();) { const Value t39708 = listOf(t39707.now()); Value t_22119 = element(t39708, 0.0); Value q2_22120 = element(t39708, 1.0);
(void)({ const Value t39709 = g_22118; ({ const Value t39710[] = {t_22119, ({ const Value t39711[] = {G.LAMP4_1993, Value((a2_22116 * num(q2_22120)))}; call(G.css2_1915, undefined, t39711, uint32_t(2)); })}; invoke(t39709, NM(45), SITE(25373), t39710, uint32_t(2)); }); });
}
(void)({ const Value t39712 = g_22118; set(c2_19935->v, NM(27), t39712, SITE(25374)); t39712; });
if (!truthy(own10_22117)) {
{
(void)({ const Value t39713 = c2_19935->v; invoke(t39713, NM(186), SITE(25375), nullptr, uint32_t(0)); });
(void)({ const Value t39714 = c2_19935->v; ({ const Value t39715[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t39714, NM(250), SITE(25376), t39715, uint32_t(4)); }); });
}
}
(void)({ const Value t39716 = c2_19935->v; invoke(t39716, NM(188), SITE(25377), nullptr, uint32_t(0)); });
(void)({ const Value t39717 = c2_19935->v; invoke(t39717, NM(40), SITE(25378), nullptr, uint32_t(0)); });
return undefined;
}
// PY 58349
double f2366(Value H6_22365, Value z_22366, Box* yh_19968, Box* H0_19965, Box* f3_19956, Box* dz_19948) { 
return (num(yh_19968->v) - ({ double t40314 = ((num(H6_22365) - num(H0_19965->v)) * num(f3_19956->v)); (t40314 / num(add(z_22366, dz_19948->v))); }));
}
Value w2366(const Call& c) { (void)c; Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2366(c[0], c[1], yh_19968, H0_19965, f3_19956, dz_19948)); }
// lit 64501
Value w2531(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23126 = c.fn->held_()[0];   
return ({ const Value t41507 = K_23126; ({ const Value t41508[] = {G.WARM4_479, Value(0.0)}; invoke(t41507, NM(268), SITE(26554), t41508, uint32_t(2)); }); });
}
// r 66120
Value f2558(double e_23301, Value sd_23284, Value n3_23271, Box* i_23291) { Globals& G = *now_; 
return ({ const Value t41857[] = {sd_23284, Value(((1700.0 + (num(n3_23271) * 20.0)) + e_23301)), i_23291->v}; call(G.hash_260, undefined, t41857, uint32_t(3)); });
}
// function 66208
Value w2566(const Call& c) { (void)c;   const Value K_23363 = c.fn->held_()[0]; const Value n3_23364 = c.fn->held_()[1]; const Value z_23365 = c.fn->held_()[2]; const Value i0_23366 = c.fn->held_()[3]; const Value N8_23367 = c.fn->held_()[4]; const Value x02_23368 = c.fn->held_()[5]; const Value SP_23370 = c.fn->held_()[6]; const Value Y_23371 = c.fn->held_()[7];   
return f2560(K_23363, n3_23364, z_23365, i0_23366, N8_23367, x02_23368, SP_23370, Y_23371);
}
// function 66306
Value w2584(const Call& c) { (void)c;   const Value c2_23455 = c.fn->held_()[0]; const double d_23473 = num(c.fn->held_()[1]);  Value p_23474 = c[0]; Value i_23475 = c[1]; 
return ({ const Value t42188 = c2_23455; const Value t42189 = element(t42188, (truthy(i_23475) ? TX(134) : TX(135))); ({ const Value t42190[] = {element(p_23474, 0.0), Value((num(element(p_23474, 1.0)) - d_23473))}; call(t42189, t42188, t42190, uint32_t(2)); }); });
}
// whitering 67743
Value f2610(Value K_23668) { Globals& G = *now_; 
const Value t42650 = K_23668; needObject(t42650); Value c2_23669 = get(t42650, NM(167), SITE(27247)); Value css12_23670 = get(t42650, NM(268), SITE(27248)); Value PX_23671 = get(t42650, NM(328), SITE(27249)); Value PY_23672 = get(t42650, NM(329), SITE(27250)); Value W9_23673 = get(K_23668, NM(157), SITE(27251)); Value top3_23674 = get(G.LEVEL5_2239, NM(1562), SITE(27252)); double st4_23675 = 6.0; Value up6_23676 = Value(array()); Value low9_23677 = Value(array()); Value mid5_23678 = Value(array());

{ Box* x_23688 = box(Value((num(get(get(K_23668, NM(84), SITE(27253)), NM(7), SITE(27254))) - 20.0)));
for (bool t42651 = false;; t42651 = true) { if (t42651) { x_23688 = box(x_23688->v); (void)(x_23688->v = add(x_23688->v, Value(st4_23675)));
 } if (!({ Value t42652 = x_23688->v; less(t42652, add(get(K_23668, NM(332), SITE(27255)), Value(20.0)), 2); })) break;
{
Value z_23689 = Value(300.0);

{ double e_23695 = 0.0;
for (; (e_23695 < 3.0); (e_23695 = (e_23695 + 1.0))) {
(void)(z_23689 = ({ const Value t42654[] = {W9_23673, f2614(z_23689, K_23668, x_23688, PX_23671)}; call(G.far2_562, undefined, t42654, uint32_t(2)); }));
} }
Value X_23691 = f2614(z_23689, K_23668, x_23688, PX_23671); Value on13_23692 = ({ const Value t42655 = W9_23673; ({ const Value t42656[] = {X_23691, Value(function(w2615, "", 1, {}, 2))}; invoke(t42655, NM(334), SITE(27256), t42656, uint32_t(2)); }); }); double h4_23693 = ({ double t42669 = ({ double t42665 = ({ double t42663 = ({ double t42661 = (num(({ const Value t42657 = get(K_23668, NM(79), SITE(27257)); ({ const Value t42658[] = {X_23691, add(z_23689, Value(90.0))}; invoke(t42657, NM(54), SITE(27258), t42658, uint32_t(2)); }); })) - num(top3_23674)); Jmin(Jmin(10.0, t42661), ((num(({ const Value t42659 = get(K_23668, NM(79), SITE(27259)); ({ const Value t42660[] = {X_23691, add(z_23689, Value(200.0))}; invoke(t42659, NM(54), SITE(27260), t42660, uint32_t(2)); }); })) - num(top3_23674)) + 3.0)); }); (t42663 * num(({ const Value t42662[] = {on13_23692, Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t42662, uint32_t(3)); }))); }); (t42665 * num(({ const Value t42664[] = {z_23689, Value(90.0), Value(160.0)}; call(G.ease_259, undefined, t42664, uint32_t(3)); }))); }); (t42669 * ({ double t42668 = (0.8 + (0.25 * num(({ const Value t42666[] = {get(W9_23673, NM(144), SITE(27261)), Value(1782.0), Value((num(X_23691) / 60.0))}; call(G.noise_261, undefined, t42666, uint32_t(3)); })))); (t42668 + (0.14 * num(({ const Value t42667[] = {get(W9_23673, NM(144), SITE(27262)), Value(1783.0), Value((num(X_23691) / 17.0))}; call(G.noise_261, undefined, t42667, uint32_t(3)); })))); })); });
if ((h4_23693 < 0.4)) {
{
(void)f2611(up6_23676, c2_23669, low9_23677, css12_23670, K_23668, mid5_23678);
continue;
}
}
(void)({ const Value t42670 = up6_23676; ({ const Value t42671[] = {listed({x_23688->v, ({ const Value t42672[] = {add(top3_23674, Value(h4_23693)), z_23689}; call(PY_23672, undefined, t42672, uint32_t(2)); })})}; invoke(t42670, NM(2), SITE(27263), t42671, uint32_t(1)); }); });
(void)({ const Value t42673 = mid5_23678; ({ const Value t42674[] = {listed({x_23688->v, ({ const Value t42675[] = {add(top3_23674, Value((h4_23693 * 0.5))), z_23689}; call(PY_23672, undefined, t42675, uint32_t(2)); })})}; invoke(t42673, NM(2), SITE(27264), t42674, uint32_t(1)); }); });
(void)({ const Value t42676 = low9_23677; ({ const Value t42677[] = {listed({x_23688->v, ({ const Value t42678[] = {Value((num(top3_23674) - 2.0)), z_23689}; call(PY_23672, undefined, t42678, uint32_t(2)); })})}; invoke(t42676, NM(2), SITE(27265), t42677, uint32_t(1)); }); });
}
} }
(void)f2611(up6_23676, c2_23669, low9_23677, css12_23670, K_23668, mid5_23678);
return undefined;
}
// tinhouse 73761
Value w2748(const Call& c) { Globals& G = *now_; (void)c;     Value K_24592 = c[0]; Value P16_24593 = c[1]; Value mat5_24594 = c[2]; Value s2_24595 = c[3]; Value t44631 = c[4]; if (t44631.undef()) t44631 = Value(object()); const Value t44632 = t44631; needObject(t44632); Value t44633 = get(t44632, NM(7), SITE(28462)); if (t44633.undef()) t44633 = Value(0.0); Value x_24596 = t44633; Value t44634 = get(t44632, NM(4), SITE(28463)); if (t44634.undef()) t44634 = Value(7.0); Value w_24597 = t44634; Value t44635 = get(t44632, NM(209), SITE(28464)); if (t44635.undef()) t44635 = Value(2.6); Value h4_24598 = t44635; Value t44636 = get(t44632, NM(372), SITE(28465)); if (t44636.undef()) t44636 = ({ Value t44638 = G.STRONG_2446; element(t44638, double(i32((num(({ const Value t44637[] = {s2_24595, Value(1.0)}; call(G.hash_260, undefined, t44637, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall5_24599 = t44636; Value roof5_24600 = get(t44632, NM(284), SITE(28466)); Value t44639 = get(t44632, NM(231), SITE(28467)); if (t44639.undef()) t44639 = Value(0.0); Value lit7_24601 = t44639; Value t44640 = get(t44632, NM(1582), SITE(28468)); if (t44640.undef()) t44640 = Value(less(({ const Value t44641[] = {s2_24595, Value(2.0)}; call(G.hash_260, undefined, t44641, uint32_t(2)); }), Value(0.5), 0)); Value veranda_24602 = t44640; 
Value rc_24604 = ({ const Value t44643 = roof5_24600; truthy(t44643) ? t44643 : ({ Value t44642 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t44642, double(i32((num(f2749(3.0, s2_24595)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t44644 = P16_24593; ({ const Value t44645[] = {x_24596, Value(0.0), w_24597, h4_24598, ({ const Value t44646[] = {wall5_24599}; call(mat5_24594, undefined, t44646, uint32_t(1)); })}; invoke(t44644, NM(84), SITE(28469), t44645, uint32_t(5)); }); });
if (truthy(({ const Value t44647[] = {P16_24593}; call(G.all2_2450, undefined, t44647, uint32_t(1)); }))) {
(void)({ const Value t44648 = P16_24593; ({ const Value t44649[] = {x_24596, Value(0.0), w_24597, Value(0.45), ({ const Value t44650 = K_24592; ({ const Value t44651[] = {G.BLACK9_2445, Value(0.16)}; invoke(t44650, NM(268), SITE(28470), t44651, uint32_t(2)); }); }), Value(false)}; invoke(t44648, NM(84), SITE(28471), t44649, uint32_t(6)); }); });
}
(void)f2750((num(w_24597) * 0.12), 11.0, K_24592, P16_24593, x_24596, mat5_24594, s2_24595, lit7_24601);
if (less(w_24597, Value(6.0), 1)) {
(void)f2750((num(w_24597) * 0.72), 12.0, K_24592, P16_24593, x_24596, mat5_24594, s2_24595, lit7_24601);
}
(void)({ const Value t44652 = P16_24593; ({ const Value t44653[] = {add(x_24596, Value((num(w_24597) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t44654[] = {({ Value t44655 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t44655, double(i32((num(f2749(5.0, s2_24595)) * 3.0)) | i32(0.0))); })}; call(mat5_24594, undefined, t44654, uint32_t(1)); })}; invoke(t44652, NM(84), SITE(28472), t44653, uint32_t(5)); }); });
(void)({ const Value t44656 = P16_24593; ({ const Value t44657[] = {listed({listed({Value((num(x_24596) - 0.4)), Value((num(h4_24598) - 0.05))}), listed({add(x_24596, Value(0.5)), add(h4_24598, Value(1.15))}), listed({Value((num(add(x_24596, w_24597)) - 0.5)), add(h4_24598, Value(1.15))}), listed({add(add(x_24596, w_24597), Value(0.4)), Value((num(h4_24598) - 0.05))})}), ({ const Value t44658[] = {rc_24604}; call(mat5_24594, undefined, t44658, uint32_t(1)); })}; invoke(t44656, NM(280), SITE(28473), t44657, uint32_t(2)); }); });
if (truthy(({ const Value t44659[] = {P16_24593}; call(G.all2_2450, undefined, t44659, uint32_t(1)); }))) {
{
Value l_24609 = Value(array());
{ double a2_24610 = 1.0;
for (; less(Value(a2_24610), w_24597, 0); (void)(a2_24610 = (a2_24610 + 0.7))) {
(void)({ const Value t44661 = l_24609; ({ const Value t44662[] = {listed({listed({add(x_24596, Value(a2_24610)), h4_24598}), listed({add(x_24596, ({ const Value t44663[] = {Value(0.5), Value((num(w_24597) - 0.5)), Value((a2_24610 / num(w_24597)))}; call(G.mix3_257, undefined, t44663, uint32_t(3)); })), add(h4_24598, Value(1.1))})})}; invoke(t44661, NM(2), SITE(28474), t44662, uint32_t(1)); }); });
} }
(void)({ const Value t44664 = P16_24593; ({ const Value t44665[] = {l_24609, ({ const Value t44666 = K_24592; ({ const Value t44667[] = {G.BLACK9_2445, Value(0.17)}; invoke(t44666, NM(268), SITE(28475), t44667, uint32_t(2)); }); }), Value(0.6)}; invoke(t44664, NM(281), SITE(28476), t44665, uint32_t(3)); }); });
if (less(f2749(6.0, s2_24595), Value(0.5), 0)) {
(void)({ const Value t44668 = P16_24593; ({ const Value t44669[] = {listed({listed({add(x_24596, Value((num(w_24597) * 0.3))), add(h4_24598, Value(0.5))}), listed({add(x_24596, Value((num(w_24597) * 0.34))), add(h4_24598, Value(0.85))}), listed({add(x_24596, Value((num(w_24597) * 0.46))), add(h4_24598, Value(0.8))}), listed({add(x_24596, Value((num(w_24597) * 0.42))), add(h4_24598, Value(0.45))})}), ({ const Value t44670 = K_24592; ({ const Value t44671[] = {G.BLACK9_2445, Value(0.14)}; invoke(t44670, NM(268), SITE(28477), t44671, uint32_t(2)); }); }), Value(false)}; invoke(t44668, NM(280), SITE(28478), t44669, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_24602)) {
{
(void)({ const Value t44672 = P16_24593; ({ const Value t44673[] = {listed({listed({Value((num(x_24596) - 0.3)), Value((num(h4_24598) - 0.3))}), listed({add(x_24596, Value(0.1)), add(h4_24598, Value(0.15))}), listed({Value((num(add(x_24596, w_24597)) - 0.1)), add(h4_24598, Value(0.15))}), listed({add(add(x_24596, w_24597), Value(0.3)), Value((num(h4_24598) - 0.3))})}), ({ const Value t44674[] = {rc_24604}; call(mat5_24594, undefined, t44674, uint32_t(1)); })}; invoke(t44672, NM(280), SITE(28479), t44673, uint32_t(2)); }); });
(void)({ const Value t44675 = P16_24593; ({ const Value t44676[] = {({ const Value t44677 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t44678[] = {Value(function(w2751, "", 1, {x_24596, w_24597, h4_24598}, 2))}; invoke(t44677, NM(16), SITE(28480), t44678, uint32_t(1)); }); }), ({ const Value t44679[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_24594, undefined, t44679, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P16_24593, NM(270), SITE(28481))))))}; invoke(t44675, NM(281), SITE(28482), t44676, uint32_t(3)); }); });
}
}
return undefined;
}
// kraalRing 73788
Value f2753(Value K_24617, Value P16_24618, Value mat5_24619, double x_24620, double r_24621, Value s2_24622) { 
Value wood4_24623 = ({ const Value t44700[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_24619, undefined, t44700, uint32_t(1)); });
return made(SHAPE(461), {Value(function(w2755, "back", 0, {Value(x_24620), Value(r_24621), s2_24622, P16_24618, wood4_24623}, 2)), Value(function(w2756, "front", 0, {Value(x_24620), Value(r_24621), s2_24622, P16_24618, wood4_24623}, 2))});
}
// woman 73990
Value f2762(Value K_24723, Value X_24724, Value z_24725, Value i_24726, Value o_24727) { Globals& G = *now_; if (missing(o_24727)) o_24727 = Value(object()); 
Value lk_24728 = ({ const Value t44897 = K_24723; ({ const Value t44898[] = {i_24726}; invoke(t44897, NM(384), SITE(28613), t44898, uint32_t(1)); }); }); Value cl_24729 = ({ const Value t44899[] = {K_24723, i_24726}; call(G.shirtOf_2459, undefined, t44899, uint32_t(2)); }); Value P16_24730 = ({ const Value t44900[] = {K_24723, X_24724, z_24725, get(K_24723, NM(274), SITE(28614)), ({ const Value t44901 = get(o_24727, NM(152), SITE(28615)); truthy(t44901) ? t44901 : Value(1.0); })}; call(G.spot_2449, undefined, t44900, uint32_t(5)); }); Value walk6_24731 = get(o_24727, NM(149), SITE(28616)); double s2_24732 = (equal(walk6_24731, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_24731)) * 0.07));
(void)({ const Value t44902 = K_24723; ({ const Value t44903[] = {X_24724, z_24725, ({ Obj* t44904 = object(6); copyInto(t44904, lk_24728); t44904->put(NM(101), cl_24729); t44904->put(NM(107), cl_24729); t44904->put(NM(113), Value(1.0)); t44904->put(NM(114), ({ Value t44906 = G.CLOTH3_2457; element(t44906, double(i32((num(({ const Value t44905[] = {i_24726, Value(502.0)}; call(G.hash_260, undefined, t44905, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t44904, o_24727); Value{t44904}; })}; invoke(t44902, NM(164), SITE(28617), t44903, uint32_t(3)); }); });
Value mat5_24733 = get(K_24723, NM(224), SITE(28618));
(void)({ mat5_24733; undefined; });
Value rgb11_24734 = ({ const Value t44907 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t44908[] = {Value(function(w2763, "", 1, {cl_24729}, 2))}; invoke(t44907, NM(16), SITE(28619), t44908, uint32_t(1)); }); }); Value col_24735 = ({ const Value t44909 = K_24723; ({ const Value t44910[] = {({ const Value t44911 = K_24723; ({ const Value t44912[] = {({ const Value t44913 = K_24723; ({ const Value t44914[] = {z_24725, ({ const Value t44915 = get(K_24723, NM(198), SITE(28620)); ({ const Value t44916[] = {rgb11_24734}; invoke(t44915, NM(302), SITE(28621), t44916, uint32_t(1)); }); })}; invoke(t44913, NM(318), SITE(28622), t44914, uint32_t(2)); }); }), get(get(K_24723, NM(198), SITE(28623)), NM(79), SITE(28624)), Value((0.35 * num(get(get(K_24723, NM(198), SITE(28625)), NM(230), SITE(28626)))))}; invoke(t44911, NM(269), SITE(28627), t44912, uint32_t(3)); }); })}; invoke(t44909, NM(268), SITE(28628), t44910, uint32_t(1)); }); });
(void)({ const Value t44917 = P16_24730; ({ const Value t44918[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_24732)), Value(0.16)}), listed({Value((0.24 + s2_24732)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_24735}; invoke(t44917, NM(280), SITE(28629), t44918, uint32_t(2)); }); });
(void)({ const Value t44919 = P16_24730; ({ const Value t44920[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t44921 = K_24723; ({ const Value t44922[] = {G.WHITE11_2443, Value(0.35)}; invoke(t44921, NM(268), SITE(28630), t44922, uint32_t(2)); }); }), Value(0.8)}; invoke(t44919, NM(281), SITE(28631), t44920, uint32_t(3)); }); });
return P16_24730;
}
// eyes 74552
Value f2767(Value K_24749, Value q2_24750, Value T5_24751, double r_24752, double h4_24753) { Globals& G = *now_; 
Value see3_24754 = ({ const Value t44946 = get(K_24749, NM(198), SITE(28648)); ({ const Value t44947[] = {({ const Value t44948 = T5_24751; ({ const Value t44949[] = {Value(89.0)}; invoke(t44948, NM(165), SITE(28649), t44949, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t44946, NM(81), SITE(28650), t44947, uint32_t(4)); }); });
if (less(see3_24754, Value(0.01), 0)) {
return undefined;
}
{ double j_24755 = 0.0;
for (; (j_24755 < 2.0); (j_24755 = (j_24755 + 1.0))) {
{
Value P16_24756 = ({ const Value t44951[] = {K_24749, ({ Value t44954 = get(q2_24750, NM(78), SITE(28651)); add(t44954, Value(((r_24752 * (num(({ const Value t44952 = T5_24751; ({ const Value t44953[] = {Value((90.0 + j_24755))}; invoke(t44952, NM(165), SITE(28652), t44953, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_24750, NM(146), SITE(28653))}; call(G.spot_2449, undefined, t44951, uint32_t(3)); });
if ((std::sin(({ double t44955 = (num(get(K_24749, NM(161), SITE(28654))) * 0.7); (t44955 + (j_24755 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t44956(listed({Value(0.0), Value(0.14)})); t44956.next();) { Value a2_24757 = t44956.now();
{
(void)({ Value t44960 = get(K_24749, NM(167), SITE(28656)); ({ const Value t44959 = ({ const Value t44957 = K_24749; ({ const Value t44958[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_24754)))}; invoke(t44957, NM(268), SITE(28655), t44958, uint32_t(2)); }); }); set(t44960, NM(27), t44959, SITE(28657)); t44959; }); });
(void)({ const Value t44961 = get(K_24749, NM(167), SITE(28658)); ({ const Value t44962[] = {({ const Value t44963 = P16_24756; ({ const Value t44964[] = {a2_24757}; invoke(t44963, NM(122), SITE(28659), t44964, uint32_t(1)); }); }), ({ const Value t44965 = P16_24756; ({ const Value t44966[] = {Value(h4_24753)}; invoke(t44965, NM(276), SITE(28660), t44966, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t44961, NM(46), SITE(28661), t44962, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 75483
Value w2796(const Call& c) { (void)c;   const Value c2_24866 = c.fn->held_()[0];  const Value t45350 = listOf(c[0]); Value x_24902 = element(t45350, 0.0); Value y_24903 = element(t45350, 1.0); Value e_24904 = c[1]; 
return ({ const Value t45351 = c2_24866; const Value t45352 = element(t45351, (truthy(e_24904) ? TX(134) : TX(135))); ({ const Value t45353[] = {x_24902, y_24903}; call(t45352, t45351, t45353, uint32_t(2)); }); });
}
// ok2 79030
Value f2931(double X_26002, Value K_25986) { Globals& G = *now_; 
return ({ const Value t47677 = ({ const Value t47674[] = {K_25986, Value(X_26002)}; call(G.homeAt_393, undefined, t47674, uint32_t(2)); }); !truthy(t47677) ? t47677 : ({ const Value t47675 = K_25986; ({ const Value t47676[] = {Value(X_26002), Value(14.0)}; invoke(t47675, NM(337), SITE(30276), t47676, uint32_t(2)); }); }); });
}
// function 79453
Value w2950(const Call& c) { (void)c;   const Value css12_26200 = c.fn->held_()[0]; const Value mixc17_26201 = c.fn->held_()[1]; const Value tone3_26202 = c.fn->held_()[2]; const Value z_26191 = c.fn->held_()[3]; const Value L3_26199 = c.fn->held_()[4];  Value q2_26208 = c[0]; 
return ({ const Value t48024[] = {({ const Value t48025[] = {({ const Value t48026[] = {z_26191, ({ const Value t48027 = L3_26199; ({ const Value t48028[] = {q2_26208}; invoke(t48027, NM(302), SITE(30508), t48028, uint32_t(1)); }); })}; call(tone3_26202, undefined, t48026, uint32_t(2)); }), get(L3_26199, NM(79), SITE(30509)), Value((0.1 + (0.42 * (1.0 - num(get(L3_26199, NM(298), SITE(30510)))))))}; call(mixc17_26201, undefined, t48025, uint32_t(3)); })}; call(css12_26200, undefined, t48024, uint32_t(1)); });
}
// function 87159
Value w3069(const Call& c) { (void)c;   const Value f3_27353 = c.fn->held_()[0];  Value c2_27354 = c[0]; Value dim15_27355 = c[1]; Value x02_27356 = c[2]; Value q2_27357 = c[3]; 
(void)({ const Value t50423 = c2_27354; ({ const Value t50424[] = {Value((-num(x02_27356))), Value(0.0)}; invoke(t50423, NM(207), SITE(31831), t50424, uint32_t(2)); }); });
(void)({ const Value t50425[] = {c2_27354, dim15_27355, Value(function(w3070, "", 2, {dim15_27355, c2_27354}, 2)), q2_27357}; call(f3_27353, undefined, t50425, uint32_t(4)); });
return undefined;
}
// function 88049
Value w3126(const Call& c) { (void)c;   const Value w_27856 = c.fn->held_()[0];  Value __27882 = c[0]; Value e_27883 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_27883) * (num(w_27856) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_27883) * (num(w_27856) - 0.8)) / 9.0))), Value(2.35)})});
}
// function 91134
Value w3168(const Call& c) { (void)c;   const Value q2_28104 = c.fn->held_()[0]; Box* k_28197 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_28198 = c[0]; 
double x_28199 = ({ double t52567 = ({ double t52566 = ({ Value t52565 = ({ Value t52564 = get(q2_28104, NM(1624), SITE(33014)); element(t52564, k_28197->v); }); (num(t52565) - num(get(o_28198, NM(78), SITE(33015)))); }); (t52566 * num(get(o_28198, NM(152), SITE(33016)))); }); (t52567 - (num(get(o_28198, NM(59), SITE(33017))) / 2.0)); });
return Value(((x_28199 < (10.0 + (({ Value t52568 = get(o_28198, NM(194), SITE(33018)); (num(t52568) * num(get(o_28198, NM(194), SITE(33019)))); }) / 5.0))) && (x_28199 > ((-num(get(o_28198, NM(59), SITE(33020)))) - 2.0))));
}
// avenue2 92875
Value f3211(Value K_28528, Value Q6_28529, Value z_28530, double share9_28531) { Globals& G = *now_; if (missing(share9_28531)) share9_28531 = 0.6; 
if (truthy(get(K_28528, NM(1634), SITE(33424)))) {
{
(void)({ const Value t53155 = K_28528; ({ const Value t53156[] = {TX(2205), made(SHAPE(495), {z_28530, Value(share9_28531)})}; invoke(t53155, NM(1634), SITE(33425), t53156, uint32_t(2)); }); });
return undefined;
}
}
const Value t53157 = K_28528; needObject(t53157); Value c2_28532 = get(t53157, NM(167), SITE(33426)); Value time_28533 = get(t53157, NM(161), SITE(33427)); const Value t53159 = listOf(({ const Value t53158[] = {K_28528, z_28530, Value(4.0)}; call(G.span3_3038, undefined, t53158, uint32_t(3)); })); Value x02_28534 = element(t53159, 0.0); Value x12_28535 = element(t53159, 1.0); double G17_28536 = 17.0;
for (Walk t53160(listed({Value(1.0), Value((-1.0))})); t53160.next();) { Value d_28537 = t53160.now();
{
double v_28538 = (num(d_28537) * (11.0 + (3.0 * num(({ const Value t53161[] = {get(Q6_28529, NM(144), SITE(33428)), Value(double(i32(num(z_28530)) | i32(0.0))), add(d_28537, Value(2.0))}; call(G.hash_260, undefined, t53161, uint32_t(3)); }))))); double off3_28539 = (v_28538 * num(time_28533)); Value l_28540 = Value(array());
{ double i_28542 = std::floor(((num(x02_28534) - off3_28539) / G17_28536));
for (; ({ double t53163 = i_28542; (t53163 <= std::ceil(((num(x12_28535) - off3_28539) / G17_28536))); }); (i_28542 = (i_28542 + 1.0))) {
{
if (less(({ const Value t53164[] = {get(Q6_28529, NM(144), SITE(33429)), add(Value(7210.0), d_28537), Value(double(i32(num(z_28530)) | i32(0.0))), Value(i_28542)}; call(G.hash_260, undefined, t53164, uint32_t(4)); }), Value(share9_28531), 1)) {
continue;
}
double X_28543 = ({ double t53166 = ((i_28542 * G17_28536) + off3_28539); (t53166 + (6.0 * num(({ const Value t53165[] = {get(Q6_28529, NM(144), SITE(33430)), Value(7212.0), Value(i_28542)}; call(G.hash_260, undefined, t53165, uint32_t(3)); })))); });
if ((less(Value(X_28543), add(({ const Value t53167 = Q6_28529; ({ const Value t53168[] = {z_28530}; invoke(t53167, NM(134), SITE(33431), t53168, uint32_t(1)); }); }), Value(4.0)), 0) || (X_28543 > (num(({ const Value t53169 = Q6_28529; ({ const Value t53170[] = {z_28530}; invoke(t53169, NM(135), SITE(33432), t53170, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t53171 = l_28540; ({ const Value t53172[] = {({ const Value t53173 = K_28528; ({ const Value t53174[] = {Value(X_28543), z_28530}; invoke(t53173, NM(328), SITE(33433), t53174, uint32_t(2)); }); }), ({ const Value t53175 = K_28528; ({ const Value t53176[] = {add(({ const Value t53177 = Q6_28529; ({ const Value t53178[] = {Value(X_28543)}; invoke(t53177, NM(397), SITE(33434), t53178, uint32_t(1)); }); }), Value(0.8)), Value((num(z_28530) - num(d_28537)))}; invoke(t53175, NM(329), SITE(33435), t53176, uint32_t(2)); }); })}; invoke(t53171, NM(2), SITE(33436), t53172, uint32_t(2)); }); });
}
} }
(void)({ const Value t53181 = ({ const Value t53179 = K_28528; ({ const Value t53180[] = {(less(d_28537, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t53179, NM(268), SITE(33437), t53180, uint32_t(2)); }); }); set(c2_28532, NM(27), t53181, SITE(33438)); t53181; });
double e_28541 = Jmax(1.2, ({ double t53182 = (0.7 * num(get(K_28528, NM(208), SITE(33439)))); (t53182 / num(add(z_28530, get(K_28528, NM(319), SITE(33440))))); }));
{ double i_28544 = 0.0;
for (; ({ double t53184 = i_28544; less(Value(t53184), lengthOf(l_28540, SITE(33441)), 0); }); (void)(i_28544 = (i_28544 + 2.0))) {
(void)({ const Value t53185 = c2_28532; ({ const Value t53186[] = {element(l_28540, i_28544), element(l_28540, (i_28544 + 1.0)), Value((e_28541 * 1.5)), Value(e_28541)}; invoke(t53185, NM(46), SITE(33442), t53186, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// G17 95185
Value f3422(Value X2_29969, Value K_29956) { 
return ({ const Value t56465 = get(K_29956, NM(157), SITE(35465)); ({ const Value t56466[] = {X2_29969}; invoke(t56465, NM(42), SITE(35466), t56466, uint32_t(1)); }); });
}
// locks 95299
Value f3428(Value K_30032) { Globals& G = *now_; 
Value out10_30033 = Value(array()); const Value t56626 = K_30032; needObject(t56626); Value X02_30034 = get(t56626, NM(155), SITE(35546)); Value X12_30035 = get(t56626, NM(156), SITE(35547));
for (Walk t56627(({ const Value t56628[] = {K_30032}; call(G.seen_3118, undefined, t56628, uint32_t(1)); })); t56627.next();) { Value q2_30036 = t56627.now();
{
Value S37_30037 = ({ const Value t56629[] = {get(K_30032, NM(157), SITE(35548)), q2_30036}; call(G.lockState_2954, undefined, t56629, uint32_t(2)); });
{ Box* k_30038 = box(Value(0.0));
for (bool t56630 = false;; t56630 = true) { if (t56630) { k_30038 = box(k_30038->v); (k_30038->v = Value((num(k_30038->v) + 1.0)));
 } if (!({ Value t56631 = k_30038->v; less(t56631, lengthOf(get(q2_30036, NM(1624), SITE(35549)), SITE(35550)), 0); })) break;
{
Value X_30039 = ({ Value t56632 = get(q2_30036, NM(1624), SITE(35551)); element(t56632, k_30038->v); });
if ((less(X_30039, Value((num(X02_30034) - 4.0)), 0) || less(X_30039, add(X12_30035, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t56633 = out10_30033; ({ const Value t56634[] = {listed({Value(99.0), Value(function(w3429, "", 0, {K_30032, q2_30036, X_30039}, 2))})}; invoke(t56633, NM(2), SITE(35552), t56634, uint32_t(1)); }); });
if (less(({ Value t56635 = get(S37_30037, NM(150), SITE(35553)); element(t56635, k_30038->v); }), Value(0.999), 0)) {
(void)({ const Value t56636 = out10_30033; ({ const Value t56637[] = {listed({Value((({ Value t56642 = ({ const Value t56638 = K_30032; ({ const Value t56639[] = {X_30039, Value(33.0)}; invoke(t56638, NM(328), SITE(35554), t56639, uint32_t(2)); }); }); less(t56642, ({ const Value t56640 = K_30032; ({ const Value t56641[] = {get(K_30032, NM(997), SITE(35555)), Value(33.0)}; invoke(t56640, NM(328), SITE(35556), t56641, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3430, "", 0, {K_30032, q2_30036, S37_30037, Value(reinterpret_cast<uint64_t>(k_30038), 0)}, 2))})}; invoke(t56636, NM(2), SITE(35557), t56637, uint32_t(1)); }); });
}
if (less(({ Value t56643 = get(S37_30037, NM(150), SITE(35558)); element(t56643, k_30038->v); }), Value(0.999), 0)) {
(void)({ const Value t56644 = out10_30033; ({ const Value t56645[] = {listed({add(G.Z0_3104, Value(0.1)), Value(function(w3431, "", 0, {K_30032, q2_30036, S37_30037, Value(reinterpret_cast<uint64_t>(k_30038), 0)}, 2))})}; invoke(t56644, NM(2), SITE(35559), t56645, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t56646 = out10_30033; ({ const Value t56647[] = {listed({Value(99.0), Value(function(w3432, "", 0, {K_30032, q2_30036}, 2))})}; invoke(t56646, NM(2), SITE(35560), t56647, uint32_t(1)); }); });
{ double i_30040 = 0.0;
for (; ({ double t56649 = i_30040; less(Value(t56649), get(q2_30036, NM(1625), SITE(35561)), 0); }); (i_30040 = (i_30040 + 1.0))) {
for (Walk t56650(f3442(q2_30036, i_30040)); t56650.next();) { Value w_30041 = t56650.now();
if ((({ Value t56651 = get(w_30041, NM(122), SITE(35562)); less(t56651, Value((num(X02_30034) - 2.0)), 1); }) && ({ Value t56652 = get(w_30041, NM(122), SITE(35563)); less(t56652, add(X12_30035, Value(2.0)), 0); }))) {
(void)({ const Value t56653 = out10_30033; ({ const Value t56654[] = {listed({get(w_30041, NM(146), SITE(35564)), Value(function(w3433, "", 0, {K_30032, w_30041}, 2))})}; invoke(t56653, NM(2), SITE(35565), t56654, uint32_t(1)); }); });
}
}
} }
}
}
return out10_30033;
}
// function 98272
Value w3535(const Call& c) { (void)c;     Value q2_30807 = c[0]; 
return Value((truthy(get(q2_30807, NM(1590), SITE(36600))) ? 1.0 : 0.0));
}
// path4 98278
Value f3537(Value c2_30763, Value l1_30793, Value r12_30794, Value l2_30795, Value r22_30796, Value ya_30797, Value yb_30798, Value yc_30799, Value yd_30800) { 
(void)({ const Value t58332 = c2_30763; invoke(t58332, NM(186), SITE(36601), nullptr, uint32_t(0)); });
(void)({ const Value t58333 = c2_30763; ({ Arr* t58334 = array(1); spread(t58334, f3536(0.0, 0.0, l1_30793, r12_30794, l2_30795, r22_30796, ya_30797, yb_30798, yc_30799, yd_30800)); const Value t58334r = invoke(t58333, NM(193), SITE(36602), t58334->a, uint32_t(t58334->n)); keep(t58334); t58334r; }); });
(void)({ const Value t58335 = c2_30763; ({ Arr* t58336 = array(1); spread(t58336, f3536(1.0, 0.0, l1_30793, r12_30794, l2_30795, r22_30796, ya_30797, yb_30798, yc_30799, yd_30800)); const Value t58336r = invoke(t58335, NM(192), SITE(36603), t58336->a, uint32_t(t58336->n)); keep(t58336); t58336r; }); });
(void)({ const Value t58337 = c2_30763; ({ Arr* t58338 = array(1); spread(t58338, f3536(1.0, 1.0, l1_30793, r12_30794, l2_30795, r22_30796, ya_30797, yb_30798, yc_30799, yd_30800)); const Value t58338r = invoke(t58337, NM(192), SITE(36604), t58338->a, uint32_t(t58338->n)); keep(t58338); t58338r; }); });
(void)({ const Value t58339 = c2_30763; ({ Arr* t58340 = array(1); spread(t58340, f3536(0.0, 1.0, l1_30793, r12_30794, l2_30795, r22_30796, ya_30797, yb_30798, yc_30799, yd_30800)); const Value t58340r = invoke(t58339, NM(192), SITE(36605), t58340->a, uint32_t(t58340->n)); keep(t58340); t58340r; }); });
(void)({ const Value t58341 = c2_30763; invoke(t58341, NM(191), SITE(36606), nullptr, uint32_t(0)); });
return undefined;
}
// function 98337
Value w3539(const Call& c) { (void)c;     Value q2_30857 = c[0]; 
return ({ const Value t58417 = get(q2_30857, NM(1593), SITE(36650)); truthy(t58417) ? t58417 : Value(0.0); });
}
// function 98766
Value w3578(const Call& c) { (void)c;   const Value c2_31152 = c.fn->held_()[0]; const double top3_31166 = num(c.fn->held_()[1]); const Value K_31143 = c.fn->held_()[2]; const Value mixc17_31155 = c.fn->held_()[3]; const Value tone3_31156 = c.fn->held_()[4]; const Value z_31144 = c.fn->held_()[5]; const Value L3_31153 = c.fn->held_()[6]; const double dim15_31162 = num(c.fn->held_()[7]); const Value css12_31154 = c.fn->held_()[8];  Value q2_31172 = c[0]; 
Value g_31173 = ({ const Value t59039 = c2_31152; ({ const Value t59040[] = {Value(0.0), Value(top3_31166), Value(0.0), get(K_31143, NM(779), SITE(37053))}; invoke(t59039, NM(300), SITE(37054), t59040, uint32_t(4)); }); });
Value b_31174 = ({ const Value t59041[] = {({ const Value t59042[] = {z_31144, ({ const Value t59043 = L3_31153; ({ const Value t59044[] = {q2_31172}; invoke(t59043, NM(302), SITE(37055), t59044, uint32_t(1)); }); })}; call(tone3_31156, undefined, t59042, uint32_t(2)); }), get(L3_31153, NM(79), SITE(37056)), Value(dim15_31162)}; call(mixc17_31155, undefined, t59041, uint32_t(3)); });
(void)({ const Value t59045 = g_31173; ({ const Value t59046[] = {Value(0.0), ({ const Value t59047[] = {({ const Value t59048[] = {b_31174, get(L3_31153, NM(13), SITE(37057)), Value(((0.5 * num(get(L3_31153, NM(298), SITE(37058)))) + 0.06))}; call(mixc17_31155, undefined, t59048, uint32_t(3)); })}; call(css12_31154, undefined, t59047, uint32_t(1)); })}; invoke(t59045, NM(45), SITE(37059), t59046, uint32_t(2)); }); });
(void)({ const Value t59049 = g_31173; ({ const Value t59050[] = {Value(0.7), ({ const Value t59051[] = {({ const Value t59052[] = {b_31174, get(L3_31153, NM(308), SITE(37060)), Value(((0.34 * num(get(L3_31153, NM(298), SITE(37061)))) + 0.05))}; call(mixc17_31155, undefined, t59052, uint32_t(3)); })}; call(css12_31154, undefined, t59051, uint32_t(1)); })}; invoke(t59049, NM(45), SITE(37062), t59050, uint32_t(2)); }); });
(void)({ const Value t59053 = g_31173; ({ const Value t59054[] = {Value(1.0), ({ const Value t59055[] = {({ const Value t59056[] = {b_31174, get(L3_31153, NM(308), SITE(37063)), Value(((0.5 * num(get(L3_31153, NM(298), SITE(37064)))) + 0.08))}; call(mixc17_31155, undefined, t59056, uint32_t(3)); })}; call(css12_31154, undefined, t59055, uint32_t(1)); })}; invoke(t59053, NM(45), SITE(37065), t59054, uint32_t(2)); }); });
return g_31173;
}
// function 99159
Value w3621(const Call& c) { (void)c;   const Value a2_31458 = c.fn->held_()[0]; const Value w_31459 = c.fn->held_()[1]; const double g_31468 = num(c.fn->held_()[2]);  Value __31476 = c[0]; Value e_31477 = c[1]; 
return listed({listed({({ Value t59816 = add(a2_31458, Value(1.0)); add(t59816, Value(({ double t59815 = (num(e_31477) * (num(w_31459) - 2.0)); (t59815 / Jround((num(w_31459) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t59818 = add(a2_31458, Value(1.0)); add(t59818, Value(({ double t59817 = (num(e_31477) * (num(w_31459) - 2.0)); (t59817 / Jround((num(w_31459) / 3.0))); }))); }), Value((g_31468 - 1.0))})});
}
// function 99319
Value w3633(const Call& c) { (void)c;     Value v_31547 = c[0]; 
return Value((num(v_31547) * 0.86));
}
// bed2 99649
Value f3668(Value K_31799, Value o_31800) { Globals& G = *now_; 
const Value t60673 = K_31799; needObject(t60673); Value c2_31801 = get(t60673, NM(167), SITE(37747)); Value L3_31802 = get(t60673, NM(198), SITE(37748)); Value css12_31803 = get(t60673, NM(268), SITE(37749)); Value PX_31804 = get(t60673, NM(328), SITE(37750)); Value PY_31805 = get(t60673, NM(329), SITE(37751)); Value world_31806 = get(t60673, NM(157), SITE(37752)); const Value t60674 = o_31800; needObject(t60674); Value X02_31807 = get(t60674, NM(155), SITE(37753)); Value M7_31808 = get(t60674, NM(1341), SITE(37754)); Value dX_31809 = get(t60674, NM(1339), SITE(37755)); Value a2_31810 = X02_31807; Value b_31811 = add(X02_31807, Value((num(M7_31808) * num(dX_31809)))); Value d_31812 = ({ const Value t60675[] = {K_31799}; call(G.dayOf2_3249, undefined, t60675, uint32_t(1)); }); double pink_31813 = ({ Value t60678 = ({ const Value t60676[] = {d_31812, Value(104.0), Value(114.0)}; call(G.ease_259, undefined, t60676, uint32_t(3)); }); (num(t60678) * (1.0 - num(({ const Value t60677[] = {d_31812, Value(134.0), Value(146.0)}; call(G.ease_259, undefined, t60677, uint32_t(3)); })))); }); Value leaf4_31814 = ({ const Value t60679 = K_31799; ({ const Value t60680[] = {({ const Value t60681 = K_31799; ({ const Value t60682[] = {({ const Value t60683 = L3_31802; ({ const Value t60684[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t60683, NM(302), SITE(37756), t60684, uint32_t(1)); }); }), Value(0.9)}; invoke(t60681, NM(315), SITE(37757), t60682, uint32_t(2)); }); }), get(L3_31802, NM(79), SITE(37758)), Value(0.1)}; invoke(t60679, NM(269), SITE(37759), t60680, uint32_t(3)); }); }); Value stone3_31815 = ({ const Value t60685 = K_31799; ({ const Value t60686[] = {({ const Value t60687 = K_31799; ({ const Value t60688[] = {({ const Value t60689 = L3_31802; ({ const Value t60690[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t60689, NM(302), SITE(37760), t60690, uint32_t(1)); }); }), Value(0.5)}; invoke(t60687, NM(315), SITE(37761), t60688, uint32_t(2)); }); }), get(L3_31802, NM(79), SITE(37762)), Value(0.14)}; invoke(t60685, NM(269), SITE(37763), t60686, uint32_t(3)); }); }); double al_31816 = (1.0 - num(({ const Value t60691[] = {get(K_31799, NM(403), SITE(37764)), Value(1.2), Value(2.6)}; call(G.ease_259, undefined, t60691, uint32_t(3)); })));

{ double i_31821 = (std::floor((num(a2_31810) / num(get(G.TUB2_3352, NM(335), SITE(37765))))) - 1.0);
for (; less(Value(({ double t60693 = i_31821; (t60693 * num(get(G.TUB2_3352, NM(335), SITE(37766)))); })), b_31811, 0); (i_31821 = (i_31821 + 1.0))) {
{
double p_31822 = ({ double t60696 = ({ double t60695 = i_31821; (t60695 + (0.5 * num(({ const Value t60694[] = {get(world_31806, NM(144), SITE(37767)), Value(4745.0), Value(i_31821)}; call(G.hash_260, undefined, t60694, uint32_t(3)); })))); }); (t60696 * num(get(G.TUB2_3352, NM(335), SITE(37768)))); }); Value q2_31823 = add(Value(p_31822), get(G.TUB2_3352, NM(105), SITE(37769)));
if (((less(q2_31823, Value((num(a2_31810) - 6.0)), 0) || (Jmod(p_31822, 70.0) > 52.0)) || !truthy(f3669(p_31822, q2_31823, K_31799)))) {
continue;
}
const Value t60697 = G.TUB2_3352; needObject(t60697); Value z0_31827 = get(t60697, NM(147), SITE(37770)); Value z1_31828 = get(t60697, NM(359), SITE(37771)); Value h4_31829 = get(t60697, NM(209), SITE(37772));
if (({ Value t60698 = element(f3672(Value(p_31822), z0_31827, h4_31829, PX_31804, PY_31805, world_31806), 1.0); less(t60698, get(K_31799, NM(326), SITE(37773)), 1); })) {
continue;
}
(void)({ Value t60700 = listed({f3672(Value(p_31822), z0_31827, h4_31829, PX_31804, PY_31805, world_31806), f3672(q2_31823, z0_31827, h4_31829, PX_31804, PY_31805, world_31806), f3672(q2_31823, z1_31828, h4_31829, PX_31804, PY_31805, world_31806), f3672(Value(p_31822), z1_31828, h4_31829, PX_31804, PY_31805, world_31806)}); f3673(t60700, ({ const Value t60699[] = {stone3_31815}; call(css12_31803, undefined, t60699, uint32_t(1)); }), c2_31801); });
(void)({ Value t60704 = listed({f3672(Value(p_31822), z1_31828, h4_31829, PX_31804, PY_31805, world_31806), f3672(q2_31823, z1_31828, h4_31829, PX_31804, PY_31805, world_31806), f3672(q2_31823, z1_31828, Value(0.0), PX_31804, PY_31805, world_31806), f3672(Value(p_31822), z1_31828, Value(0.0), PX_31804, PY_31805, world_31806)}); f3673(t60704, ({ const Value t60701[] = {({ const Value t60702 = K_31799; ({ const Value t60703[] = {stone3_31815, G.BLACK20_3244, Value(0.2)}; invoke(t60702, NM(269), SITE(37774), t60703, uint32_t(3)); }); })}; call(css12_31803, undefined, t60701, uint32_t(1)); }), c2_31801); });
(void)({ Value t60710 = listed({f3672(Value((p_31822 + 0.3)), Value((num(z0_31827) - 0.3)), h4_31829, PX_31804, PY_31805, world_31806), ({ double t60705 = (num(q2_31823) - 0.3); f3672(Value(t60705), Value((num(z0_31827) - 0.3)), h4_31829, PX_31804, PY_31805, world_31806); }), ({ double t60706 = (num(q2_31823) - 0.3); f3672(Value(t60706), add(z1_31828, Value(0.3)), h4_31829, PX_31804, PY_31805, world_31806); }), f3672(Value((p_31822 + 0.3)), add(z1_31828, Value(0.3)), h4_31829, PX_31804, PY_31805, world_31806)}); f3673(t60710, ({ const Value t60707[] = {({ const Value t60708 = K_31799; ({ const Value t60709[] = {leaf4_31814, G.BLACK20_3244, Value(0.22)}; invoke(t60708, NM(269), SITE(37775), t60709, uint32_t(3)); }); })}; call(css12_31803, undefined, t60707, uint32_t(1)); }), c2_31801); });
for (Walk t60711(listed({Value(22.0), Value(21.0), Value(20.2)})); t60711.next();) { Value zz_31838 = t60711.now();
{
double m3_31839 = ({ Value t60712 = get(K_31799, NM(208), SITE(37776)); (num(t60712) / num(add(zz_31838, get(K_31799, NM(319), SITE(37777))))); });
for (Walk t60713(listed({Value(0.0), Value(1.0)})); t60713.next();) { Value two8_31840 = t60713.now();
{
(void)({ const Value t60714 = c2_31801; invoke(t60714, NM(186), SITE(37778), nullptr, uint32_t(0)); });
{ double e_31841 = 0.0;
for (; (e_31841 < 9.0); (e_31841 = (e_31841 + 1.0))) {
{
Value r_31842 = ({ const Value t60716[] = {get(world_31806, NM(144), SITE(37779)), Value(double(i32((4780.0 + (num(zz_31838) * 5.0))) | i32(0.0))), Value(({ double t60717 = (i_31821 * 9.0); (t60717 + e_31841); }))}; call(G.hash_260, undefined, t60716, uint32_t(3)); });
if (!equal(Value(double(less(r_31842, Value(0.5), 0))), two8_31840)) {
continue;
}
double X_31843 = ((p_31822 + 0.8) + (({ double t60718 = e_31841; (t60718 * (num(get(G.TUB2_3352, NM(105), SITE(37780))) - 1.6)); }) / 8.0)); const Value t60719 = listOf(f3672(Value(X_31843), zz_31838, Value((num(h4_31829) - 0.05)), PX_31804, PY_31805, world_31806)); Value x_31844 = element(t60719, 0.0); Value y_31845 = element(t60719, 1.0); double w_31846 = ((0.62 + (0.1 * num(r_31842))) * m3_31839); double H6_31847 = ((0.5 + (0.14 * num(r_31842))) * m3_31839);
(void)({ const Value t60720 = c2_31801; ({ const Value t60721[] = {Value((num(x_31844) - w_31846)), y_31845}; invoke(t60720, NM(193), SITE(37781), t60721, uint32_t(2)); }); });
(void)({ const Value t60722 = c2_31801; ({ const Value t60723[] = {Value((num(x_31844) - (w_31846 * 1.02))), Value((num(y_31845) - (H6_31847 * 0.9))), Value((num(x_31844) - (w_31846 * 0.5))), Value((num(y_31845) - (H6_31847 * 1.05))), add(x_31844, Value((w_31846 * 0.1))), Value((num(y_31845) - H6_31847))}; invoke(t60722, NM(249), SITE(37782), t60723, uint32_t(6)); }); });
(void)({ const Value t60724 = c2_31801; ({ const Value t60725[] = {add(x_31844, Value((w_31846 * 0.7))), Value((num(y_31845) - (H6_31847 * 0.98))), add(x_31844, Value((w_31846 * 1.04))), Value((num(y_31845) - (H6_31847 * 0.6))), add(x_31844, Value(w_31846)), y_31845}; invoke(t60724, NM(249), SITE(37783), t60725, uint32_t(6)); }); });
(void)({ const Value t60726 = c2_31801; invoke(t60726, NM(191), SITE(37784), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60730 = ({ const Value t60727[] = {(truthy(two8_31840) ? ({ const Value t60728 = K_31799; ({ const Value t60729[] = {leaf4_31814, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L3_31802, NM(298), SITE(37785)))))}; invoke(t60728, NM(269), SITE(37786), t60729, uint32_t(3)); }); }) : leaf4_31814), Value(((al_31816 < 0.02) ? 0.8 : (0.8 + (0.2 * al_31816))))}; call(css12_31803, undefined, t60727, uint32_t(2)); }); set(c2_31801, NM(27), t60730, SITE(37787)); t60730; });
(void)({ const Value t60731 = c2_31801; invoke(t60731, NM(188), SITE(37788), nullptr, uint32_t(0)); });
}
}
if ((pink_31813 > 0.05)) {
{
(void)({ const Value t60732 = c2_31801; invoke(t60732, NM(186), SITE(37789), nullptr, uint32_t(0)); });
{ double e_31848 = 0.0;
for (; (e_31848 < 26.0); (e_31848 = (e_31848 + 1.0))) {
{
if (less(({ const Value t60734[] = {get(world_31806, NM(144), SITE(37790)), Value((4750.0 + e_31848)), Value(i_31821)}; call(G.hash_260, undefined, t60734, uint32_t(3)); }), Value((0.8 * pink_31813)), 1)) {
continue;
}
const Value t60740 = listOf(({ double t60739 = ((p_31822 + 0.5) + ({ double t60737 = (num(get(G.TUB2_3352, NM(105), SITE(37791))) - 1.0); (t60737 * num(({ const Value t60735[] = {get(world_31806, NM(144), SITE(37792)), Value((4760.0 + e_31848)), Value(double(i32(({ double t60736 = i_31821; (t60736 + (num(zz_31838) * 7.0)); })) | i32(0.0)))}; call(G.hash_260, undefined, t60735, uint32_t(3)); }))); })); f3672(Value(t60739), zz_31838, add(h4_31829, Value((0.4 * num(({ const Value t60738[] = {get(world_31806, NM(144), SITE(37793)), Value((4770.0 + e_31848)), Value(i_31821)}; call(G.hash_260, undefined, t60738, uint32_t(3)); }))))), PX_31804, PY_31805, world_31806); })); Value x_31849 = element(t60740, 0.0); Value y_31850 = element(t60740, 1.0); double R5_31851 = Jmax(1.1, (0.07 * m3_31839));
(void)({ const Value t60741 = c2_31801; ({ const Value t60742[] = {Value(({ double t60743 = (num(x_31849) - R5_31851); (t60743 - ((num(get(K_31799, NM(403), SITE(37794))) * m3_31839) * 0.3)); })), Value((num(y_31850) - R5_31851)), Value(((2.0 * R5_31851) + ((num(get(K_31799, NM(403), SITE(37795))) * m3_31839) * 0.6))), Value((2.0 * R5_31851))}; invoke(t60741, NM(250), SITE(37796), t60742, uint32_t(4)); }); });
}
} }
(void)({ const Value t60749 = ({ const Value t60744[] = {({ const Value t60745 = K_31799; ({ const Value t60746[] = {({ const Value t60747 = L3_31802; ({ const Value t60748[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t60747, NM(302), SITE(37797), t60748, uint32_t(1)); }); }), get(L3_31802, NM(79), SITE(37798)), Value(0.1)}; invoke(t60745, NM(269), SITE(37799), t60746, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_31799, NM(403), SITE(37800))))))}; call(css12_31803, undefined, t60744, uint32_t(2)); }); set(c2_31801, NM(27), t60749, SITE(37801)); t60749; });
(void)({ const Value t60750 = c2_31801; invoke(t60750, NM(188), SITE(37802), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// bathhouse 100074
Value f3715(Value K_32086, Value P16_32087, double x_32088, double w_32089, Value s2_32090) { Globals& G = *now_; 
Value f3_32091 = ({ const Value t61357[] = {K_32086}; call(G.near6_2529, undefined, t61357, uint32_t(1)); }); Value wood4_32092 = ({ const Value t61358[] = {element(G.WOOD4_3357, 1.0)}; call(f3_32091, undefined, t61358, uint32_t(1)); }); Value tile_32093 = ({ const Value t61359[] = {({ Value t61361 = G.TILE5_3356; element(t61361, ({ const Value t61360[] = {s2_32090, Value(3.0)}; call(G.mod2_3315, undefined, t61360, uint32_t(2)); })); })}; call(f3_32091, undefined, t61359, uint32_t(1)); });
(void)({ const Value t61362 = P16_32087; ({ const Value t61363[] = {listed({listed({listed({Value((x_32088 + (w_32089 * 0.4))), Value(4.0)}), listed({Value((x_32088 + (w_32089 * 0.4))), Value(19.0)})})}), ({ const Value t61364[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_32091, undefined, t61364, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P16_32087, NM(270), SITE(38117))))))}; invoke(t61362, NM(281), SITE(38118), t61363, uint32_t(3)); }); });
(void)({ const Value t61365 = P16_32087; ({ const Value t61366[] = {TX(2372), Value((x_32088 + (w_32089 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t61365, NM(39), SITE(38119), t61366, uint32_t(5)); }); });
(void)({ const Value t61367 = P16_32087; ({ const Value t61368[] = {Value((x_32088 - (w_32089 / 2.0))), Value(0.0), Value(w_32089), Value(3.6), ({ const Value t61369[] = {G.PLASTER4_3358}; call(f3_32091, undefined, t61369, uint32_t(1)); })}; invoke(t61367, NM(84), SITE(38120), t61368, uint32_t(5)); }); });
(void)({ const Value t61370[] = {K_32086, P16_32087, Value((x_32088 - (w_32089 * 0.44))), Value(0.8), Value((w_32089 * 0.22)), Value(1.8), Value(3.0), s2_32090, wood4_32092}; call(G.shoji_3360, undefined, t61370, uint32_t(9)); });
(void)({ const Value t61371[] = {K_32086, P16_32087, Value((x_32088 + (w_32089 * 0.22))), Value(0.8), Value((w_32089 * 0.22)), Value(1.8), Value(3.0), add(s2_32090, Value(1.0)), wood4_32092}; call(G.shoji_3360, undefined, t61371, uint32_t(9)); });
(void)({ const Value t61372[] = {K_32086, P16_32087, Value(x_32088), Value(w_32089), Value(3.5), Value(2.8), tile_32093, made(SHAPE(565), {Value(1.0)})}; call(G.roof2_3270, undefined, t61372, uint32_t(8)); });
double y_32094 = 3.2;
(void)({ const Value t61373 = P16_32087; ({ const Value t61374[] = {Value((x_32088 - (w_32089 * 0.2))), Value(0.0), Value((w_32089 * 0.4)), Value(2.7), ({ const Value t61375 = K_32086; ({ const Value t61376[] = {({ const Value t61377 = K_32086; ({ const Value t61378[] = {({ const Value t61379 = get(K_32086, NM(198), SITE(38121)); ({ const Value t61380[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t61379, NM(302), SITE(38122), t61380, uint32_t(1)); }); }), G.WARM24_3242, Value((0.85 * num(({ const Value t61381[] = {K_32086}; call(G.eve3_3261, undefined, t61381, uint32_t(1)); }))))}; invoke(t61377, NM(269), SITE(38123), t61378, uint32_t(3)); }); })}; invoke(t61375, NM(268), SITE(38124), t61376, uint32_t(1)); }); })}; invoke(t61373, NM(84), SITE(38125), t61374, uint32_t(5)); }); });
(void)({ const Value t61382 = P16_32087; ({ const Value t61383[] = {listed({listed({Value((x_32088 - (w_32089 * 0.3))), Value(y_32094)}), listed({Value((x_32088 - (w_32089 * 0.2))), Value(y_32094), Value((x_32088 - (w_32089 * 0.1))), Value((y_32094 + 1.0))}), listed({Value(x_32088), Value((y_32094 + 2.0)), Value((x_32088 + (w_32089 * 0.1))), Value((y_32094 + 1.0))}), listed({Value((x_32088 + (w_32089 * 0.2))), Value(y_32094), Value((x_32088 + (w_32089 * 0.3))), Value(y_32094)}), listed({Value((x_32088 + (w_32089 * 0.2))), Value((y_32094 - 0.6)), Value((x_32088 + (w_32089 * 0.1))), Value((y_32094 + 0.4))}), listed({Value(x_32088), Value((y_32094 + 1.0)), Value((x_32088 - (w_32089 * 0.1))), Value((y_32094 + 0.4))}), listed({Value((x_32088 - (w_32089 * 0.2))), Value((y_32094 - 0.6)), Value((x_32088 - (w_32089 * 0.3))), Value(y_32094)})}), tile_32093}; invoke(t61382, NM(518), SITE(38126), t61383, uint32_t(2)); }); });
(void)({ const Value t61384[] = {K_32086, P16_32087, Value((x_32088 - (w_32089 * 0.19))), Value(2.8), Value((w_32089 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2383)}; call(G.noren_3275, undefined, t61384, uint32_t(8)); });
(void)({ const Value t61385[] = {K_32086, P16_32087, Value((x_32088 + (w_32089 * 0.01))), Value(2.8), Value((w_32089 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2384)}; call(G.noren_3275, undefined, t61385, uint32_t(8)); });
(void)({ const Value t61386[] = {K_32086, P16_32087, Value((x_32088 + (w_32089 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_32090}; call(G.steam_3310, undefined, t61386, uint32_t(8)); });
return undefined;
}
// q2 105380
Value f3896(Value a2_33688, Value b__33689, Value c2_33690, Value d_33691, Value col_33692, Value L3_33662) { Globals& G = *now_; 
return ({ const Value t64754 = L3_33662; ({ const Value t64755[] = {a2_33688, b__33689, c2_33690, d_33691, col_33692, Value(3.0), G.DECK2_3547, G.DECK2_3547, G.DECK2_3547, G.DECK2_3547}; invoke(t64754, NM(1665), SITE(39863), t64755, uint32_t(10)); }); });
}
// function 105434
Value w3904(const Call& c) { (void)c;   const Value X_33754 = c.fn->held_()[0]; const Value z_33753 = c.fn->held_()[1]; const Value side7_33750 = c.fn->held_()[2]; const Value sc_33724 = c.fn->held_()[3]; const Value out10_33726 = c.fn->held_()[4];  Value e_33766 = c[0]; 
return f3903(add(X_33754, e_33766), z_33753, side7_33750, sc_33724, out10_33726);
}
// function 105645
Value w3932(const Call& c) { (void)c;     Value l_33954 = c[0]; 
return ({ const Value t65313 = l_33954; ({ const Value t65314[] = {Value(function(w3933, "", 1, {}, 2))}; invoke(t65313, NM(16), SITE(40276), t65314, uint32_t(1)); }); });
}
// function 105702
Value w3942(const Call& c) { (void)c;   const Value o_34010 = c.fn->held_()[0];   
return get(o_34010, NM(814), SITE(40438));
}
// pt 107185
Value f4071(Value q2_34777, Value y_34778, double k_34779, Value side7_34767, Value out10_34657) { if (missing(k_34779)) k_34779 = 0.0; 
return listed({({ Value t66650 = get(get(q2_34777, NM(259), SITE(41216)), NM(7), SITE(41217)); add(t66650, Value(({ Value t66649 = get(get(q2_34777, NM(259), SITE(41218)), NM(167), SITE(41219)); (num(t66649) * num(({ Value t66648 = get(q2_34777, NM(150), SITE(41220)); add(t66648, Value((num(side7_34767) * k_34779))); }))); }))); }), add(Value(({ Value t66651 = get(get(q2_34777, NM(259), SITE(41221)), NM(227), SITE(41222)); (num(t66651) - num(get(out10_34657, NM(8), SITE(41223)))); })), y_34778), ({ Value t66654 = get(get(q2_34777, NM(259), SITE(41224)), NM(146), SITE(41225)); add(t66654, Value(({ Value t66653 = get(get(q2_34777, NM(259), SITE(41226)), NM(153), SITE(41227)); (num(t66653) * num(({ Value t66652 = get(q2_34777, NM(150), SITE(41228)); add(t66652, Value((num(side7_34767) * k_34779))); }))); }))); })});
}
// M7 107419
double f4103(Value f3_35051, Value w_34807) { Globals& G = *now_; 
Value x_35052 = ({ const Value t67187 = w_34807; ({ const Value t67188[] = {get(f3_35051, NM(78), SITE(41499))}; invoke(t67187, NM(154), SITE(41500), t67188, uint32_t(1)); }); });
return ((-({ double t67190 = ({ double t67189 = G.LANE_264; (t67189 * num(get(x_35052, NM(153), SITE(41501)))); }); (t67190 + (num(get(x_35052, NM(1348), SITE(41502))) / 2.0)); })) + 1.85);
}
// function 107445
Value w4105(const Call& c) { (void)c;     Value v_35077 = c[0]; 
return Value((num(v_35077) / 255.0));
}
// X 107476
Value f4109(Value v_35119, Value lo_35102, bool flip4_35104, double wide4_35097, double high4_35091, double k_35096) { 
return add(lo_35102, Value((flip4_35104 ? ((wide4_35097 - (high4_35091 * 0.17)) - (num(v_35119) * k_35096)) : ((high4_35091 * 0.17) + (num(v_35119) * k_35096)))));
}
// pt 107521
Value f4111(Value f3_35148, Value o_35149, double i_35150, double r_35151, double E2_35146, double y_35144, Value out10_34805) { 
return f4077(f3_35148, add(o_35149, Value((r_35151 * std::cos((((i_35150 / E2_35146) * 2.0) * M_PI))))), Value((y_35144 + (r_35151 * std::sin((((i_35150 / E2_35146) * 2.0) * M_PI))))), out10_34805);
}
// r 110720
Value f4254(double n4_36312, Value w_36303, Value i_36304) { Globals& G = *now_; 
return ({ const Value t68921[] = {get(w_36303, NM(144), SITE(42232)), Value(1471.0), ({ const Value t68922 = get(i_36304, NM(144), SITE(42233)); truthy(t68922) ? t68922 : Value(double(i32(num(get(i_36304, NM(78), SITE(42234)))) | i32(0.0))); }), Value(n4_36312)}; call(G.hash_260, undefined, t68921, uint32_t(4)); });
}
// function 113015
Value w4355(const Call& c) { (void)c;     Value v_36824 = c[0]; 
return element(v_36824, 2.0);
}
// col 113541
Value f4441(Value x_37322, Value cols3_37316, Value sc_37307, Value mid5_37310, double sg_37312, Value out10_37309) { 
double k_37323 = Jround((num(x_37322) * 50.0));
Value p_37324 = ({ const Value t70754 = cols3_37316; ({ const Value t70755[] = {Value(k_37323)}; invoke(t70754, NM(203), SITE(44043), t70755, uint32_t(1)); }); });
if (!truthy(p_37324)) {
(void)({ const Value t70756 = cols3_37316; ({ const Value t70757[] = {Value(k_37323), (p_37324 = ({ const Value t70758 = sc_37307; ({ const Value t70759[] = {Value((num(mid5_37310) - (sg_37312 * num(x_37322)))), out10_37309}; invoke(t70758, NM(200), SITE(44044), t70759, uint32_t(2)); }); }))}; invoke(t70756, NM(206), SITE(44045), t70757, uint32_t(2)); }); });
}
return p_37324;
}
// function 113623
Value w4456(const Call& c) { (void)c;   const Value f3_37415 = c.fn->held_()[0]; const Value P16_37414 = c.fn->held_()[1];  Value x_37423 = c[0]; Value y_37424 = c[1]; 
Value s2_37425 = null;
for (Walk t70884(get(f3_37415, NM(210), SITE(44189))); t70884.next();) { Value e_37427 = t70884.now();
if ((((less(x_37423, Value((num(get(e_37427, NM(260), SITE(44190))) - 0.5)), 1) && less(x_37423, add(get(e_37427, NM(261), SITE(44191)), Value(0.5)), 0)) && ({ Value t70885 = (truthy(get(e_37427, NM(284), SITE(44195))) ? get(get(e_37427, NM(284), SITE(44192)), NM(263), SITE(44193)) : get(e_37427, NM(263), SITE(44194))); less(t70885, add(y_37424, Value(1.2)), 0); })) && !truthy(({ const Value t70887 = s2_37425; !truthy(t70887) ? t70887 : Value(({ Value t70886 = get(s2_37425, NM(263), SITE(44196)); less(t70886, get(e_37427, NM(263), SITE(44197)), 1); })); })))) {
(void)(s2_37425 = e_37427);
}
}
if (truthy(s2_37425)) {
return ({ const Value t70890 = ({ const Value t70888 = P16_37414; ({ const Value t70889[] = {s2_37425}; invoke(t70888, NM(6), SITE(44198), t70889, uint32_t(1)); }); }); ({ const Value t70891[] = {x_37423, y_37424, ({ Value t70892 = get(s2_37425, NM(135), SITE(44199)); add(t70892, Value((num(get(s2_37425, NM(1009), SITE(44200))) / 2.0))); })}; invoke(t70890, NM(54), SITE(44201), t70891, uint32_t(3)); }); });
}
Value q2_37426 = ({ const Value t70893 = P16_37414; ({ const Value t70894[] = {x_37423, Value((num(get(f3_37415, NM(1781), SITE(44202))) - 0.4)), Value(false)}; invoke(t70893, NM(1206), SITE(44203), t70894, uint32_t(3)); }); });
return listed({element(q2_37426, 0.0), add(element(q2_37426, 1.0), y_37424), element(q2_37426, 2.0)});
}
// crew 113846
Value f4469(Value c2_37503, double m3_37504, Value H6_37505, Value tone3_37506) { Globals& G = *now_; if (missing(tone3_37506)) tone3_37506 = Value(function(w4470, "tone3", 1, {}, 2)); 
Value P16_37508 = get(H6_37505, NM(797), SITE(44306));
if (!truthy(P16_37508)) {
return undefined;
}
double w_37509 = (1.5 / m3_37504); double st4_37510 = (truthy(get(H6_37505, NM(149), SITE(44308))) ? std::sin(num(get(H6_37505, NM(149), SITE(44307)))) : 0.0); double up6_37511 = (0.02 * std::fabs(st4_37510));
(void)({ const Value t71043 = c2_37503; invoke(t71043, NM(35), SITE(44309), nullptr, uint32_t(0)); });
(void)({ const Value t71044 = c2_37503; ({ const Value t71045[] = {Value(m3_37504), Value((-m3_37504))}; invoke(t71044, NM(182), SITE(44310), t71045, uint32_t(2)); }); });
(void)({ const Value t71047 = ({ const Value t71046 = TX(109); set(c2_37503, NM(183), t71046, SITE(44311)); t71046; }); set(c2_37503, NM(184), t71047, SITE(44312)); t71047; });

for (Walk t71048(listed({Value((-1.0)), Value(1.0)})); t71048.next();) { Value s2_37521 = t71048.now();
{
double l_37522 = (Jmax(0.0, (num(s2_37521) * st4_37510)) * 0.1);
(void)({ Value t71050 = listed({listed({Value((num(s2_37521) * 0.085)), Value((0.9 + up6_37511))}), listed({Value((num(s2_37521) * 0.11)), Value((0.48 + l_37522))}), listed({Value((num(s2_37521) * 0.125)), Value((0.07 + l_37522))})}); f4471(t71050, 0.135, ({ const Value t71049[] = {G.LEGS7_3864}; call(tone3_37506, undefined, t71049, uint32_t(1)); }), tone3_37506, w_37509, c2_37503); });
(void)({ Value t71052 = listed({listed({Value((num(s2_37521) * 0.125)), Value((0.045 + l_37522))}), listed({Value((num(s2_37521) * 0.16)), Value((0.035 + l_37522))})}); f4471(t71052, 0.085, ({ const Value t71051[] = {TX(2535)}; call(tone3_37506, undefined, t71051, uint32_t(1)); }), tone3_37506, w_37509, c2_37503); });
}
}
double y_37513 = (1.42 + up6_37511);
(void)({ const Value t71053 = c2_37503; invoke(t71053, NM(186), SITE(44313), nullptr, uint32_t(0)); });
(void)({ const Value t71054 = c2_37503; ({ const Value t71055[] = {Value((-0.21)), Value(y_37513)}; invoke(t71054, NM(193), SITE(44314), t71055, uint32_t(2)); }); });
(void)({ const Value t71056 = c2_37503; ({ const Value t71057[] = {Value(0.0), Value((y_37513 + 0.07)), Value(0.21), Value(y_37513)}; invoke(t71056, NM(248), SITE(44315), t71057, uint32_t(4)); }); });
(void)({ const Value t71058 = c2_37503; ({ const Value t71059[] = {Value(0.165), Value((0.88 + up6_37511))}; invoke(t71058, NM(192), SITE(44316), t71059, uint32_t(2)); }); });
(void)({ const Value t71060 = c2_37503; ({ const Value t71061[] = {Value((-0.165)), Value((0.88 + up6_37511))}; invoke(t71060, NM(192), SITE(44317), t71061, uint32_t(2)); }); });
(void)({ const Value t71062 = c2_37503; invoke(t71062, NM(191), SITE(44318), nullptr, uint32_t(0)); });
(void)({ const Value t71064 = ({ const Value t71063[] = {G.SHIRT2_3862}; call(tone3_37506, undefined, t71063, uint32_t(1)); }); set(c2_37503, NM(27), t71064, SITE(44319)); t71064; });
(void)({ const Value t71066 = ({ const Value t71065[] = {G.DARK8_3866}; call(tone3_37506, undefined, t71065, uint32_t(1)); }); set(c2_37503, NM(185), t71066, SITE(44320)); t71066; });
(void)({ const double t71067 = w_37509; set(c2_37503, NM(189), Value(t71067), SITE(44321)); t71067; });
(void)({ const Value t71068 = c2_37503; invoke(t71068, NM(190), SITE(44322), nullptr, uint32_t(0)); });
(void)({ const Value t71069 = c2_37503; invoke(t71069, NM(188), SITE(44323), nullptr, uint32_t(0)); });
(void)({ const Value t71071 = ({ const Value t71070[] = {G.BAND2_3863}; call(tone3_37506, undefined, t71070, uint32_t(1)); }); set(c2_37503, NM(27), t71071, SITE(44324)); t71071; });
(void)({ const Value t71072 = c2_37503; ({ const Value t71073[] = {Value((-0.172)), Value((1.02 + up6_37511)), Value(0.344), Value(0.05)}; invoke(t71072, NM(46), SITE(44325), t71073, uint32_t(4)); }); });
for (Walk t71074(listed({Value((-1.0)), Value(1.0)})); t71074.next();) { Value s2_37523 = t71074.now();
(void)({ const Value t71075 = c2_37503; ({ const Value t71076[] = {Value(((num(s2_37523) * 0.115) - 0.022)), Value((1.07 + up6_37511)), Value(0.044), Value(0.36)}; invoke(t71075, NM(46), SITE(44326), t71076, uint32_t(4)); }); });
}
(void)({ const Value t71078 = ({ const Value t71077[] = {G.SKIN8_3865}; call(tone3_37506, undefined, t71077, uint32_t(1)); }); set(c2_37503, NM(27), t71078, SITE(44327)); t71078; });
(void)({ const Value t71079 = c2_37503; ({ const Value t71080[] = {Value((-0.045)), Value(y_37513), Value(0.09), Value(0.12)}; invoke(t71079, NM(46), SITE(44328), t71080, uint32_t(4)); }); });
(void)({ const Value t71081 = c2_37503; invoke(t71081, NM(186), SITE(44329), nullptr, uint32_t(0)); });
(void)({ const Value t71082 = c2_37503; ({ const Value t71083[] = {Value(0.0), Value((1.62 + up6_37511)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU55_3853)}; invoke(t71082, NM(187), SITE(44330), t71083, uint32_t(7)); }); });
(void)({ const Value t71084 = c2_37503; invoke(t71084, NM(190), SITE(44331), nullptr, uint32_t(0)); });
(void)({ const Value t71085 = c2_37503; invoke(t71085, NM(188), SITE(44332), nullptr, uint32_t(0)); });
(void)({ const Value t71086 = c2_37503; invoke(t71086, NM(186), SITE(44333), nullptr, uint32_t(0)); });
(void)({ const Value t71087 = c2_37503; ({ const Value t71088[] = {Value(0.0), Value((1.655 + up6_37511)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t71087, NM(187), SITE(44334), t71088, uint32_t(7)); }); });
(void)({ const Value t71089 = c2_37503; invoke(t71089, NM(191), SITE(44335), nullptr, uint32_t(0)); });
(void)({ const Value t71091 = ({ const Value t71090[] = {G.CAP2_3867}; call(tone3_37506, undefined, t71090, uint32_t(1)); }); set(c2_37503, NM(27), t71091, SITE(44336)); t71091; });
(void)({ const Value t71092 = c2_37503; invoke(t71092, NM(188), SITE(44337), nullptr, uint32_t(0)); });
(void)({ const Value t71093 = c2_37503; ({ const Value t71094[] = {Value((-0.1)), Value((1.635 + up6_37511)), Value(0.2), Value(0.025)}; invoke(t71093, NM(46), SITE(44338), t71094, uint32_t(4)); }); });
(void)({ const Value t71096 = ({ const Value t71095[] = {TX(2536)}; call(tone3_37506, undefined, t71095, uint32_t(1)); }); set(c2_37503, NM(185), t71096, SITE(44339)); t71096; });
(void)({ const double t71097 = 0.012; set(c2_37503, NM(189), Value(t71097), SITE(44340)); t71097; });
(void)({ const Value t71098 = c2_37503; invoke(t71098, NM(186), SITE(44341), nullptr, uint32_t(0)); });
(void)({ const Value t71099 = c2_37503; ({ const Value t71100[] = {Value((-0.028)), Value((1.565 + up6_37511))}; invoke(t71099, NM(193), SITE(44342), t71100, uint32_t(2)); }); });
(void)({ const Value t71101 = c2_37503; ({ const Value t71102[] = {Value(0.028), Value((1.565 + up6_37511))}; invoke(t71101, NM(192), SITE(44343), t71102, uint32_t(2)); }); });
(void)({ const Value t71103 = c2_37503; invoke(t71103, NM(190), SITE(44344), nullptr, uint32_t(0)); });
for (Walk t71104(listed({Value((-1.0)), Value(1.0)})); t71104.next();) { Value s2_37524 = t71104.now();
{
Value S37_37525 = listed({Value((num(s2_37524) * 0.2)), Value((y_37513 - 0.045))}); Value e_37526 = listed({({ Value t71105 = element(S37_37525, 0.0); add(t71105, Value((num(s2_37524) * num(element(get(P16_37508, NM(252), SITE(44345)), 0.0))))); }), ({ Value t71106 = element(S37_37525, 1.0); add(t71106, element(get(P16_37508, NM(252), SITE(44346)), 1.0)); })}); Value h4_37527 = listed({({ Value t71107 = element(S37_37525, 0.0); add(t71107, Value((num(s2_37524) * num(element(get(P16_37508, NM(209), SITE(44347)), 0.0))))); }), ({ Value t71108 = element(S37_37525, 1.0); add(t71108, element(get(P16_37508, NM(209), SITE(44348)), 1.0)); })});
(void)({ Value t71110 = listed({S37_37525, e_37526, h4_37527}); f4471(t71110, 0.092, ({ const Value t71109[] = {G.SHIRT2_3862}; call(tone3_37506, undefined, t71109, uint32_t(1)); }), tone3_37506, w_37509, c2_37503); });
Value f3_37528 = get(H6_37505, NM(208), SITE(44349));
(void)({ const Value t71112 = ({ const Value t71111[] = {(equal(f3_37528, Value(1.0)) ? TX(2537) : TX(2538))}; call(tone3_37506, undefined, t71111, uint32_t(1)); }); set(c2_37503, NM(27), t71112, SITE(44350)); t71112; });
(void)({ const Value t71114 = ({ const Value t71113[] = {G.DARK8_3866}; call(tone3_37506, undefined, t71113, uint32_t(1)); }); set(c2_37503, NM(185), t71114, SITE(44351)); t71114; });
(void)({ const double t71115 = w_37509; set(c2_37503, NM(189), Value(t71115), SITE(44352)); t71115; });
(void)({ const Value t71116 = c2_37503; invoke(t71116, NM(186), SITE(44353), nullptr, uint32_t(0)); });
if (equal(f3_37528, Value(1.0))) {
(void)({ const Value t71117 = c2_37503; ({ const Value t71118[] = {element(h4_37527, 0.0), add(element(h4_37527, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU55_3853)}; invoke(t71117, NM(187), SITE(44354), t71118, uint32_t(7)); }); });
} else {
if (equal(f3_37528, Value(2.0))) {
(void)({ const Value t71119 = c2_37503; ({ const Value t71120[] = {element(h4_37527, 0.0), add(element(h4_37527, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU55_3853)}; invoke(t71119, NM(187), SITE(44355), t71120, uint32_t(7)); }); });
} else {
if (equal(f3_37528, Value(3.0))) {
(void)({ const Value t71121 = c2_37503; ({ const Value t71122[] = {element(h4_37527, 0.0), add(element(h4_37527, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU55_3853)}; invoke(t71121, NM(187), SITE(44356), t71122, uint32_t(7)); }); });
} else {
(void)({ const Value t71123 = c2_37503; ({ const Value t71124[] = {element(h4_37527, 0.0), add(element(h4_37527, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P16_37508, NM(253), SITE(44357)))))), Value(0.0), Value(0.0), Value(G.TAU55_3853)}; invoke(t71123, NM(187), SITE(44358), t71124, uint32_t(7)); }); });
}
}
}
(void)({ const Value t71125 = c2_37503; invoke(t71125, NM(190), SITE(44359), nullptr, uint32_t(0)); });
(void)({ const Value t71126 = c2_37503; invoke(t71126, NM(188), SITE(44360), nullptr, uint32_t(0)); });
if (equal(f3_37528, Value(1.0))) {
{
(void)({ const double t71127 = (w_37509 * 0.7); set(c2_37503, NM(189), Value(t71127), SITE(44361)); t71127; });
(void)({ const Value t71128 = c2_37503; invoke(t71128, NM(186), SITE(44362), nullptr, uint32_t(0)); });
for (Walk t71129(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t71129.next();) { Value i_37529 = t71129.now();
{
(void)({ const Value t71130 = c2_37503; ({ const Value t71131[] = {({ Value t71132 = element(h4_37527, 0.0); add(t71132, Value((num(i_37529) * 0.028))); }), add(element(h4_37527, 1.0), Value(0.05))}; invoke(t71130, NM(193), SITE(44363), t71131, uint32_t(2)); }); });
(void)({ const Value t71133 = c2_37503; ({ const Value t71134[] = {({ Value t71135 = element(h4_37527, 0.0); add(t71135, Value((num(i_37529) * 0.028))); }), add(element(h4_37527, 1.0), Value(0.085))}; invoke(t71133, NM(192), SITE(44364), t71134, uint32_t(2)); }); });
}
}
(void)({ const Value t71136 = c2_37503; invoke(t71136, NM(190), SITE(44365), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_37528, Value(3.0)) || equal(f3_37528, Value(0.0)))) {
{
(void)({ const double t71137 = (w_37509 * 0.7); set(c2_37503, NM(189), Value(t71137), SITE(44366)); t71137; });
(void)({ const Value t71138 = c2_37503; invoke(t71138, NM(186), SITE(44367), nullptr, uint32_t(0)); });
for (Walk t71139(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t71139.next();) { Value i_37530 = t71139.now();
{
(void)({ const Value t71140 = c2_37503; ({ const Value t71141[] = {({ Value t71142 = element(h4_37527, 0.0); add(t71142, Value((num(i_37530) * 0.022))); }), add(element(h4_37527, 1.0), Value(0.075))}; invoke(t71140, NM(193), SITE(44368), t71141, uint32_t(2)); }); });
(void)({ const Value t71143 = c2_37503; ({ const Value t71144[] = {({ Value t71145 = element(h4_37527, 0.0); add(t71145, Value((num(i_37530) * 0.024))); }), add(element(h4_37527, 1.0), Value(0.125))}; invoke(t71143, NM(192), SITE(44369), t71144, uint32_t(2)); }); });
}
}
(void)({ const Value t71146 = c2_37503; invoke(t71146, NM(190), SITE(44370), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t71147 = c2_37503; invoke(t71147, NM(40), SITE(44371), nullptr, uint32_t(0)); });
return undefined;
}
// s2 115333
Value f4595(double k_38301, double y_38302, Value e_38295, Value dx_38297, double r_38299, Value dz_38298) { 
return listed({({ Value t72677 = element(e_38295, 0.0); add(t72677, Value(((num(dx_38297) * k_38301) * r_38299))); }), add(element(e_38295, 1.0), Value(y_38302)), ({ Value t72678 = element(e_38295, 2.0); add(t72678, Value(((num(dz_38298) * k_38301) * r_38299))); })});
}
// function 115455
Value w4612(const Call& c) { (void)c;   const Value near13_38403 = c.fn->held_()[0]; const Value hh_38402 = c.fn->held_()[1]; const double H6_38386 = num(c.fn->held_()[2]); const Value a0_38398 = c.fn->held_()[3]; const Value b0_38399 = c.fn->held_()[4];  Value p_38422 = c[0]; 
return Value((f4607(p_38422, hh_38402, H6_38386, a0_38398, b0_38399) - 0.3));
}
// find2 118603
Value f4664(Value y_38744, double dir_38745, Value from3_38723, Value len2_38722, Value corner4_38727, Value turn6_38731, Value W9_38719, double reach8_38730, Value X_38720) { Globals& G = *now_; 
Value z0_38746 = ((dir_38745 > 0.0) ? from3_38723 : len2_38722);
double q2_38747 = 0.0;
if (((!truthy(corner4_38727) || (dir_38745 < 0.0)) || !truthy(({ const Value t73194[] = {corner4_38727, y_38744}; call(G.round10_4033, undefined, t73194, uint32_t(2)); })))) {
{
Value l_38748 = element(turn6_38731, ((dir_38745 > 0.0) ? 0.0 : 1.0)); Value w_38749 = ({ const Value t73195[] = {y_38744}; call(W9_38719, undefined, t73195, uint32_t(1)); });
{ double i_38750 = (num(lengthOf(l_38748, SITE(45629))) - 1.0);
for (; (i_38750 >= 0.0); (i_38750 = (i_38750 - 1.0))) {
if (((num(w_38749) * num(element(l_38748, i_38750))) > 0.43)) {
return add(z0_38746, Value(((dir_38745 * (i_38750 + 1.0)) / 2.0)));
}
} }
return z0_38746;
}
}
{ double d_38751 = 0.0;
for (; (d_38751 < reach8_38730); (void)(d_38751 = (d_38751 + 0.5))) {
if ((std::fabs(({ Value t73200 = ({ const Value t73198[] = {y_38744, add(z0_38746, Value((dir_38745 * (d_38751 + 0.5))))}; call(X_38720, undefined, t73198, uint32_t(2)); }); (num(t73200) - num(({ const Value t73199[] = {y_38744, add(z0_38746, Value((dir_38745 * d_38751)))}; call(X_38720, undefined, t73199, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_38747 = (d_38751 + 0.5));
}
} }
return add(z0_38746, Value((dir_38745 * q2_38747)));
}
// function 118614
Value w4666(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_38727 = c.fn->held_()[0]; const Value from3_38723 = c.fn->held_()[1]; const Value len2_38722 = c.fn->held_()[2]; const Value turn6_38731 = c.fn->held_()[3]; const Value W9_38719 = c.fn->held_()[4]; const double reach8_38730 = num(c.fn->held_()[5]); const Value X_38720 = c.fn->held_()[6];  Value y_38754 = c[0]; 
return Value(({ Value t73204 = f4664(y_38754, 1.0, from3_38723, len2_38722, corner4_38727, turn6_38731, W9_38719, reach8_38730, X_38720); Jmax(num(t73204), (truthy(corner4_38727) ? ({ Value t73203 = ({ const Value t73201[] = {corner4_38727, y_38754}; call(G.round10_4033, undefined, t73201, uint32_t(2)); }); (num(t73203) * num(({ const Value t73202 = get(corner4_38727, NM(521), SITE(45630)); !t73202.none() ? t73202 : element(element(get(corner4_38727, NM(54), SITE(45631)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 118839
Value w4709(const Call& c) { (void)c;   const Value A3_39014 = c.fn->held_()[0];  Value a2_39015 = c[0]; 
return made(SHAPE(681), {Value((({ Value t73542 = get(a2_39015, NM(7), SITE(45837)); (num(t73542) - num(get(A3_39014, NM(669), SITE(45838)))); }) * 100.0)), Value((num(get(a2_39015, NM(165), SITE(45839))) * 100.0))});
}
// function 119208
Value w4777(const Call& c) { (void)c;     Value p_39391 = c[0]; Value q2_39392 = c[1]; 
return Value((num(p_39391) - num(q2_39392)));
}
// function 119620
Value w4865(const Call& c) { (void)c;   const Value a2_39888 = c.fn->held_()[0];  Value v_39894 = c[0]; Value i_39895 = c[1]; 
return Value((num(v_39894) - num(element(a2_39888, i_39895))));
}
// taxi 121918
Value f4932(Value P16_40201) { Globals& G = *now_; 
Value d_40202 = ({ const Value t75597[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_4046, undefined, t75597, uint32_t(7)); });
(void)({ const Value t75598 = P16_40201; ({ const Value t75599[] = {({ const Value t75600[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx2_4044, undefined, t75600, uint32_t(5)); }), TX(2598)}; invoke(t75598, NM(208), SITE(46906), t75599, uint32_t(2)); }); });
(void)({ const Value t75601 = P16_40201; ({ const Value t75602[] = {d_40202, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t75601, NM(208), SITE(46907), t75602, uint32_t(2)); }); });
(void)({ const Value t75603 = P16_40201; ({ const Value t75604[] = {d_40202, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t75603, NM(271), SITE(46908), t75604, uint32_t(4)); }); });
(void)({ const Value t75605 = P16_40201; ({ const Value t75606[] = {({ const Value t75607[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx2_4044, undefined, t75607, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t75605, NM(208), SITE(46909), t75606, uint32_t(2)); }); });
(void)({ const Value t75608 = P16_40201; ({ const Value t75609[] = {d_40202, Value(0.5), TX(260), Value(0.6)}; invoke(t75608, NM(210), SITE(46910), t75609, uint32_t(4)); }); });
return undefined;
}
// function 137587
Value w4987(const Call& c) { (void)c;      
return Value(1.0);
}
// X 140015
Value f5033(Value lat2_40931, Value d_40932, Value G17_40925, double F7_40926, double hand7_40921, Value R5_40918, double off3_40928) { Globals& G = *now_; 
return ({ Value t77404 = get(G17_40925, NM(7), SITE(47995)); add(t77404, Value(((F7_40926 * ((hand7_40921 * num(add(lat2_40931, ({ const Value t77403[] = {R5_40918, get(R5_40918, NM(7), SITE(47996)), d_40932}; call(G.lay2_4562, undefined, t77403, uint32_t(3)); })))) - off3_40928)) / num(d_40932)))); });
}
Value w5033(const Call& c) { (void)c; const Value G17_40925 = c.fn->held_()[0]; const double F7_40926 = num(c.fn->held_()[1]); const double hand7_40921 = num(c.fn->held_()[2]); const Value R5_40918 = c.fn->held_()[3]; const double off3_40928 = num(c.fn->held_()[4]); return Value(f5033(c[0], c[1], G17_40925, F7_40926, hand7_40921, R5_40918, off3_40928)); }
// draw 142951
Value w5047(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_41023 = c.fn->held_()[0]; const Value far7_41024 = c.fn->held_()[1]; const Value q2_41021 = c.fn->held_()[2]; const Value P16_41019 = c.fn->held_()[3];  Value tall2_41038 = c[0]; 
(void)({ const Value t77463 = tall2_41038; set(near13_41023, NM(310), t77463, SITE(48025)); t77463; });
if (truthy(far7_41024)) {
(void)({ const Value t77464 = tall2_41038; set(far7_41024, NM(310), t77464, SITE(48026)); t77464; });
}
(void)({ Value t77466; t77466 = ({ const Value t77467 = q2_41021; const Value t77468 = get(t77467, NM(348), SITE(48027)); if (t77468.none()) goto L77465; ({ const Value t77469[] = {P16_41019, near13_41023, far7_41024}; call(t77468, t77467, t77469, uint32_t(3)); }); }); L77465: t77466; });
if (truthy(far7_41024)) {
(void)({ const Value t77470[] = {far7_41024, q2_41021, P16_41019, Value(true)}; call(G.wall4_4610, undefined, t77470, uint32_t(4)); });
}
(void)({ const Value t77471[] = {near13_41023, q2_41021, P16_41019, Value(false)}; call(G.wall4_4610, undefined, t77471, uint32_t(4)); });
return undefined;
}
// sheet7 147185
Value w5074(const Call& c) { Globals& G = *now_; (void)c;     Value x_41339 = c[0]; Value w_41340 = c[1]; const Value t78104 = c[2]; needObject(t78104); Value k_41341 = get(t78104, NM(87), SITE(48409)); Value cx_41342 = get(t78104, NM(617), SITE(48410)); Value cy_41343 = get(t78104, NM(616), SITE(48411)); Value mid5_41344 = get(t78104, NM(624), SITE(48412)); Value light5_41345 = get(t78104, NM(247), SITE(48413)); 
Value f3_41346 = get(get(w_41340, NM(259), SITE(48414)), NM(1908), SITE(48415));
if (less(f3_41346, Value(0.08), 0)) {
return undefined;
}
Value s2_41347 = get(w_41340, NM(144), SITE(48416)); double up6_41348 = (num(f3_41346) * 24.0); double y02_41349 = (-19.0); double N8_41350 = 7.0; double half6_41351 = 62.0; Value top3_41352 = Value(array()); Value c2_41353 = get(w_41340, NM(302), SITE(48417)); Value P16_41354 = Value(function(w5075, "P16", 2, {cx_41342, k_41341, cy_41343}, 2));
{ double i_41361 = 0.0;
for (; (i_41361 <= N8_41350); (i_41361 = (i_41361 + 1.0))) {
{
double u_41362 = (((i_41361 / N8_41350) * 2.0) - 1.0);
(void)({ const Value t78106 = top3_41352; ({ const Value t78107[] = {listed({add(mid5_41344, Value(((u_41362 * half6_41351) * (1.0 - (0.1 * num(f3_41346)))))), Value(({ double t78110 = (y02_41349 + ((up6_41348 * (1.0 - ((0.55 * u_41362) * u_41362))) * (0.82 + (0.3 * num(({ const Value t78108[] = {Value(({ double t78109 = i_41361; (t78109 + (num(element(s2_41347, 5.0)) * 50.0)); }))}; call(G.rand_4745, undefined, t78108, uint32_t(1)); })))))); (t78110 + (((num(element(s2_41347, 0.0)) * u_41362) * 5.0) * num(f3_41346))); }))})}; invoke(t78106, NM(2), SITE(48418), t78107, uint32_t(1)); }); });
}
} }
Value fold2_41356 = ({ const Value t78111 = top3_41352; ({ const Value t78112[] = {Value(function(w5078, "", 2, {mid5_41344, s2_41347, Value(y02_41349)}, 2))}; invoke(t78111, NM(16), SITE(48419), t78112, uint32_t(1)); }); });
(void)({ const Value t78113 = TX(109); set(x_41339, NM(183), t78113, SITE(48420)); t78113; });
{ double i_41366 = 0.0;
for (; (i_41366 < N8_41350); (i_41366 = (i_41366 + 1.0))) {
{
Value n3_41368 = ({ const Value t78115[] = {Value(({ double t78116 = (i_41366 * 7.0); (t78116 + (num(element(s2_41347, 5.0)) * 20.0)); }))}; call(G.rand_4745, undefined, t78115, uint32_t(1)); });
(void)({ Value t78117 = listed({element(top3_41352, i_41366), element(top3_41352, (i_41366 + 1.0)), element(fold2_41356, (i_41366 + 1.0)), element(fold2_41356, i_41366)}); f5079(t78117, (0.62 + (0.34 * num(n3_41368))), x_41339, P16_41354, light5_41345, c2_41353); });
(void)({ Value t78119 = listed({element(fold2_41356, i_41366), element(fold2_41356, (i_41366 + 1.0)), listed({element(element(top3_41352, (i_41366 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top3_41352, i_41366), 0.0), Value((-40.0))})}); f5079(t78119, (0.34 + (0.22 * num(({ const Value t78118[] = {Value(((i_41366 * 11.0) + 3.0))}; call(G.rand_4745, undefined, t78118, uint32_t(1)); })))), x_41339, P16_41354, light5_41345, c2_41353); });
}
} }
(void)({ const Value t78120 = TX(2722); set(x_41339, NM(185), t78120, SITE(48421)); t78120; });
(void)({ const double t78121 = Jmax(1.0, (0.28 * num(k_41341))); set(x_41339, NM(189), Value(t78121), SITE(48422)); t78121; });
(void)({ const Value t78122 = x_41339; invoke(t78122, NM(186), SITE(48423), nullptr, uint32_t(0)); });
(void)({ const Value t78123 = top3_41352; ({ const Value t78124[] = {Value(function(w5081, "", 2, {x_41339, P16_41354}, 2))}; invoke(t78123, NM(21), SITE(48424), t78124, uint32_t(1)); }); });
(void)({ const Value t78125 = x_41339; invoke(t78125, NM(190), SITE(48425), nullptr, uint32_t(0)); });
(void)({ const double t78126 = Jmax(0.8, (0.18 * num(k_41341))); set(x_41339, NM(189), Value(t78126), SITE(48426)); t78126; });
(void)({ const Value t78127 = x_41339; invoke(t78127, NM(186), SITE(48427), nullptr, uint32_t(0)); });
(void)({ const Value t78128 = fold2_41356; ({ const Value t78129[] = {Value(function(w5082, "", 2, {x_41339, P16_41354}, 2))}; invoke(t78128, NM(21), SITE(48428), t78129, uint32_t(1)); }); });
{ double i_41377 = 1.0;
for (; (i_41377 < N8_41350); (i_41377 = (i_41377 + 1.0))) {
if (truthy(Jmod(i_41377, 2.0))) {
{
(void)({ const Value t78131 = x_41339; ({ Arr* t78132 = array(1); spread(t78132, ({ Arr* t78133 = array(1); spread(t78133, element(top3_41352, i_41377)); const Value t78133r = call(P16_41354, undefined, t78133->a, uint32_t(t78133->n)); keep(t78133); t78133r; })); const Value t78132r = invoke(t78131, NM(193), SITE(48429), t78132->a, uint32_t(t78132->n)); keep(t78132); t78132r; }); });
(void)({ const Value t78134 = x_41339; ({ Arr* t78135 = array(1); spread(t78135, ({ Arr* t78136 = array(1); spread(t78136, element(fold2_41356, i_41377)); const Value t78136r = call(P16_41354, undefined, t78136->a, uint32_t(t78136->n)); keep(t78136); t78136r; })); const Value t78135r = invoke(t78134, NM(192), SITE(48430), t78135->a, uint32_t(t78135->n)); keep(t78135); t78135r; }); });
}
}
} }
(void)({ const Value t78137 = x_41339; invoke(t78137, NM(190), SITE(48431), nullptr, uint32_t(0)); });
(void)({ const Value t78139 = ({ const Value t78138[] = {f5076(1.25, light5_41345, c2_41353), Value(0.8)}; call(G.css8_4750, undefined, t78138, uint32_t(2)); }); set(x_41339, NM(185), t78139, SITE(48432)); t78139; });
(void)({ const double t78140 = Jmax(0.7, (0.16 * num(k_41341))); set(x_41339, NM(189), Value(t78140), SITE(48433)); t78140; });
(void)({ const Value t78141 = x_41339; invoke(t78141, NM(186), SITE(48434), nullptr, uint32_t(0)); });
(void)({ const Value t78142 = top3_41352; ({ const Value t78143[] = {Value(function(w5083, "", 2, {x_41339, P16_41354}, 2))}; invoke(t78142, NM(21), SITE(48435), t78143, uint32_t(1)); }); });
(void)({ const Value t78144 = x_41339; invoke(t78144, NM(190), SITE(48436), nullptr, uint32_t(0)); });
return undefined;
}
// dream2 158359
Value f5224(Value s2_42075, Box* die2_41831) { Globals& G = *now_; 
Value l_42076 = ({ const Value t79566 = global(NM(51), SITE(49637)); ({ const Value t79567[] = {G.DOOMED_123}; invoke(t79566, NM(474), SITE(49638), t79567, uint32_t(1)); }); }); Value gone2_42077 = ({ const Value t79568 = get(get(s2_42075, NM(2008), SITE(49639)), NM(2013), SITE(49640)); truthy(t79568) ? t79568 : Value(array()); }); double n3_42078 = std::floor(({ Value t79571 = ({ const Value t79569[] = {({ const Value t79570 = get(s2_42075, NM(144), SITE(49641)); truthy(t79570) ? t79570 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_41831->v, undefined, t79569, uint32_t(3)); }); (num(t79571) * num(lengthOf(l_42076, SITE(49642)))); })); Value d_42079 = get(get(s2_42075, NM(2008), SITE(49643)), NM(2011), SITE(49644));
if (truthy(d_42079)) {
return listed({get(d_42079, NM(87), SITE(49645))});
}
return ({ const Value t79576 = ({ const Value t79574 = ({ const Value t79572 = l_42076; ({ const Value t79573[] = {Value(function(w5225, "", 2, {l_42076, Value(n3_42078)}, 2))}; invoke(t79572, NM(16), SITE(49646), t79573, uint32_t(1)); }); }); ({ const Value t79575[] = {Value(function(w5226, "", 1, {gone2_42077}, 2))}; invoke(t79574, NM(53), SITE(49647), t79575, uint32_t(1)); }); }); ({ const Value t79577[] = {Value(0.0), Value(2.0)}; invoke(t79576, NM(237), SITE(49648), t79577, uint32_t(2)); }); });
}
// steps3 158734
Value f5275(Value k_42201, Value done2_42202, Value at15_42203, Value keep4_42204, Box* money2_41845) { Globals& G = *now_; 
return made(SHAPE(774), {TX(3036), TX(2913), ({ const Value t79941 = get(element(G.KITS_122, k_42201), NM(792), SITE(49954)); ({ const Value t79942[] = {Value(function(w5276, "", 1, {keep4_42204, Value(reinterpret_cast<uint64_t>(money2_41845), 0), done2_42202, at15_42203}, 2))}; invoke(t79941, NM(16), SITE(49955), t79942, uint32_t(1)); }); }), Value(array())});
}
// function 158800
Value w5283(const Call& c) { (void)c;     Value t2_42217 = c[0]; 
return made(SHAPE(751), {get(t2_42217, NM(65), SITE(50001)), get(t2_42217, NM(39), SITE(50002)), Value(array())});
}
// function 159763
Value w5315(const Call& c) { Globals& G = *now_; (void)c;   const Value p_42339 = c.fn->held_()[0]; const Value x_42338 = c.fn->held_()[1];  Value k2_42341 = c[0]; 
Value c2_42342 = element(G.SCENES_5058, k2_42341);
return ({ const bool t80229 = ((truthy(p_42339) ? ({ Value t80221 = element(p_42339, k2_42341); less(t80221, get(x_42338, NM(153), SITE(50262)), 2); }) : (({ Value t80222 = get(c2_42342, NM(153), SITE(50263)); less(t80222, get(x_42338, NM(153), SITE(50264)), 2); }) && ({ Value t80224 = get(x_42338, NM(153), SITE(50265)); less(t80224, ({ const Value t80223 = get(c2_42342, NM(1016), SITE(50266)); truthy(t80223) ? t80223 : get(c2_42342, NM(153), SITE(50267)); }), 2); }))) && ({ Value t80225 = element(get(x_42338, NM(253), SITE(50268)), k2_42341); equal(t80225, ({ 0.0; undefined; })); })); !t80229 ? Value(t80229) : ({ const bool t80228 = !truthy(get(c2_42342, NM(327), SITE(50269))); t80228 ? Value(t80228) : ({ const Value t80226 = c2_42342; ({ const Value t80227[] = {x_42338}; invoke(t80226, NM(327), SITE(50270), t80227, uint32_t(1)); }); }); }); });
}
// job 160943
Value f5424(Value s2_42717, Value car3_42718, Value what_42719, Value who3_42720) { Globals& G = *now_; 
Value c2_42721 = ({ Value t81413 = G.CARS4_5089; element(t81413, get(car3_42718, NM(148), SITE(51261))); }); Value h4_42722 = element(G.HANDS_5123, who3_42720); Value j_42723 = element(G.JOBS_5259, what_42719); Value f3_42724 = element(G.FAULTS_5111, what_42719); Value part2_42725 = ({ const Value t81420 = ({ Value t81415; t81415 = ({ const Value t81416 = j_42723; if (t81416.none()) goto L81414; get(t81416, NM(1851), SITE(51262)); }); L81414: t81415; }); truthy(t81420) ? t81420 : ({ Value t81418; t81418 = ({ const Value t81419 = f3_42724; if (t81419.none()) goto L81417; get(t81419, NM(1851), SITE(51263)); }); L81417: t81418; }); }); Value b_42726 = ({ const Value t81421[] = {get(car3_42718, NM(148), SITE(51264))}; call(G.baseOf2_5162, undefined, t81421, uint32_t(1)); });
Value full_42727 = undefined;
if (truthy(f3_42724)) {
(void)(full_42727 = (equal(what_42719, TX(2835)) ? get(c2_42721, NM(2097), SITE(51265)) : (equal(what_42719, TX(1567)) ? get(c2_42721, NM(2000), SITE(51266)) : Value(({ Value t81422 = get(f3_42724, NM(559), SITE(51267)); (num(t81422) * num(element(b_42726, part2_42725))); })))));
}
if (truthy(({ const Value t81425 = f3_42724; !truthy(t81425) ? t81425 : Value(!truthy(({ const Value t81423 = G.ONCE3_5114; ({ const Value t81424[] = {what_42719}; invoke(t81423, NM(311), SITE(51268), t81424, uint32_t(1)); }); }))); }))) {
(void)(full_42727 = Value(({ Value t81430 = full_42727; (num(t81430) * num(({ const Value t81426[] = {({ const Value t81429 = ({ const Value t81427 = get(car3_42718, NM(1994), SITE(51269)); ({ const Value t81428[] = {Value(function(w5425, "", 1, {what_42719}, 2))}; invoke(t81427, NM(386), SITE(51270), t81428, uint32_t(1)); }); }); truthy(t81429) ? t81429 : Value(object()); })}; call(G.grown3_5113, undefined, t81426, uint32_t(1)); }))); })));
} else {
if (truthy(f3_42724)) {
} else {
if (equal(what_42719, TX(3277))) {
(void)(full_42727 = Value(((((num(get(c2_42721, NM(2096), SITE(51271))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_42719, TX(404))) {
(void)(full_42727 = ({ Value t81433 = ({ const Value t81431[] = {get(car3_42718, NM(148), SITE(51272)), Value(Jmax(4.0, (92.0 - num(get(car3_42718, NM(6), SITE(51273))))))}; call(G.bodyBill_5172, undefined, t81431, uint32_t(2)); }); add(t81433, Value((truthy(({ const Value t81432[] = {car3_42718, TX(2844)}; call(G.has8_5160, undefined, t81432, uint32_t(2)); })) ? (num(get(c2_42721, NM(2096), SITE(51274))) * 0.14) : 0.0))); }));
} else {
(void)(full_42727 = Value(({ double t81435 = ({ Value t81434 = get(j_42723, NM(87), SITE(51275)); (num(t81434) * num(element(b_42726, part2_42725))); }); (t81435 * ((equal(what_42719, TX(3278)) && less(get(car3_42718, NM(1919), SITE(51276)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_42727 = Value(({ double t81436 = (equal(get(c2_42721, NM(57), SITE(51277)), TX(1508)) ? 15.0 : 45.0); Jmax(t81436, num(full_42727)); })));
double parts4_42728 = (num(full_42727) * 0.6); double hours2_42729 = ({ double t81438 = Jmax(1.5, ((num(full_42727) * 0.4) / 110.0)); (t81438 * num((equal(who3_42720, TX(2967)) ? Value(1.0) : ({ const Value t81437[] = {car3_42718}; call(G.labour_5212, undefined, t81437, uint32_t(1)); })))); }); bool hard_42730 = ((less(get(c2_42721, NM(2096), SITE(51278)), Value(100000.0), 1) || (equal(get(car3_42718, NM(148), SITE(51279)), Value(21.0)) && equal(part2_42725, TX(78)))) && !truthy(({ const Value t81441 = ({ const Value t81439 = f3_42724; !truthy(t81439) ? t81439 : Value(!equal(part2_42725, TX(78))); }); !truthy(t81441) ? t81441 : Value(less(({ const Value t81440 = get(car3_42718, NM(2053), SITE(51280)); truthy(t81440) ? t81440 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_42731 = ({ const Value t81442[] = {Value((equal(who3_42720, TX(2967)) ? parts4_42728 : (parts4_42728 + (hours2_42729 * num(get(h4_42722, NM(1629), SITE(51281)))))))}; call(G.round52_5079, undefined, t81442, uint32_t(1)); }); double evenings_42732 = (equal(who3_42720, TX(2967)) ? Jmax(1.0, Jround((hours2_42729 / 3.0))) : 0.0); Value weeks4_42733 = (equal(who3_42720, TX(2967)) ? Value(0.0) : ({ Value t81443 = get(h4_42722, NM(2043), SITE(51282)); add(t81443, Value((((equal(who3_42720, TX(2973)) && equal(part2_42725, TX(2838))) && less(full_42727, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_42734 = (truthy(get(car3_42718, NM(2011), SITE(51292))) ? TX(3279) : (truthy(({ const Value t81451 = get(car3_42718, NM(2041), SITE(51290)); !truthy(t81451) ? t81451 : ({ const Value t81449 = listed({TX(3287), TX(3278)}); ({ const Value t81450[] = {what_42719}; invoke(t81449, NM(311), SITE(51291), t81450, uint32_t(1)); }); }); })) ? TX(3280) : (truthy(({ const bool t81448 = equal(what_42719, TX(3277)); !t81448 ? Value(t81448) : get(car3_42718, NM(96), SITE(51289)); })) ? TX(3281) : ((equal(what_42719, TX(3287)) && less(get(car3_42718, NM(1919), SITE(51288)), Value(0.0), 2)) ? TX(3282) : ((equal(who3_42720, TX(2967)) && hard_42730) ? TX(3283) : ((equal(who3_42720, TX(2971)) && hard_42730) ? TX(3284) : ((equal(who3_42720, TX(2972)) && !truthy(({ const Value t81447[] = {get(car3_42718, NM(148), SITE(51287)), part2_42725}; call(G.ollieDoes_5124, undefined, t81447, uint32_t(2)); }))) ? TX(3017) : (truthy(get(car3_42718, NM(1997), SITE(51286))) ? TX(3285) : (({ Value t81446 = get(car3_42718, NM(585), SITE(51285)); less(t81446, ({ const Value t81445[] = {s2_42717}; call(G.stamp2_5192, undefined, t81445, uint32_t(1)); }), 1); }) ? ({ const Value t81444[] = {s2_42717, car3_42718}; call(G.whoHas_5342, undefined, t81444, uint32_t(2)); }) : (less(cost_42731, get(s2_42717, NM(1968), SITE(51284)), 1) ? TX(3286) : ((equal(who3_42720, TX(2967)) && less(get(s2_42717, NM(2038), SITE(51283)), Value(1.0), 0)) ? TX(3012) : TX(2))))))))))));
Value chance_42735 = (equal(who3_42720, TX(2967)) ? ({ const Value t81452[] = {Value(({ double t81454 = ((0.42 * (1.0 - (num(get(s2_42717, NM(2052), SITE(51293))) / 100.0))) * ((hours2_42729 > 10.0) ? 1.3 : 1.0)); (t81454 * (1.0 - ((0.4 * num(({ const Value t81453 = get(car3_42718, NM(2053), SITE(51294)); truthy(t81453) ? t81453 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp31_5074, undefined, t81452, uint32_t(3)); }) : get(h4_42722, NM(2054), SITE(51295)));
return made(SHAPE(827), {cost_42731, Value(evenings_42732), weeks4_42733, off3_42734, chance_42735});
}
// function 161970
Value w5446(const Call& c) { (void)c;     Value l_42807 = c[0]; 
return get(l_42807, NM(2132), SITE(51542));
}
// function 162662
Value w5508(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43045 = c.fn->held_()[0];  Value id_43065 = c[0]; 
return ({ const Value t82952[] = {s2_43045, id_43065}; call(G.nameOf_5198, undefined, t82952, uint32_t(2)); });
}
// function 162907
Value w5539(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_43131 = c.fn->held_()[0]; const Value s2_43130 = c.fn->held_()[1];  Value q2_43152 = c[0]; 
Value m3_43153 = (truthy(get(q2_43152, NM(1057), SITE(53294))) ? listed({made(SHAPE(830), {TX(2)})}) : ({ const Value t83400 = refs_43131; ({ const Value t83401[] = {Value(function(w5540, "", 1, {s2_43130, q2_43152}, 2))}; invoke(t83400, NM(16), SITE(53293), t83401, uint32_t(1)); }); })); Value good_43154 = ({ const Value t83406 = ({ const Value t83402 = m3_43153; ({ const Value t83403[] = {Value(function(w5541, "", 1, {}, 2))}; invoke(t83402, NM(386), SITE(53295), t83403, uint32_t(1)); }); }); truthy(t83406) ? t83406 : ({ const Value t83404 = m3_43153; ({ const Value t83405[] = {Value(function(w5542, "", 1, {}, 2))}; invoke(t83404, NM(386), SITE(53296), t83405, uint32_t(1)); }); }); }); double fast_43155 = (truthy(({ const Value t83415 = get(q2_43152, NM(2173), SITE(53302)); !truthy(t83415) ? t83415 : ({ Value t83413; t83413 = ({ const Value t83414 = good_43154; if (t83414.none()) goto L83412; get(t83414, NM(1075), SITE(53303)); }); L83412: t83413; }); })) ? ({ double t83411 = f5344(get(good_43154, NM(1075), SITE(53297)), undefined, undefined); (t83411 / num(({ const Value t83407 = global(NM(14), SITE(53298)); ({ Arr* t83408 = array(1); spread(t83408, ({ const Value t83409 = get(q2_43152, NM(1434), SITE(53299)); ({ const Value t83410[] = {Value(function(w5543, "", 1, {}, 2))}; invoke(t83409, NM(16), SITE(53300), t83410, uint32_t(1)); }); })); const Value t83408r = invoke(t83407, NM(257), SITE(53301), t83408->a, uint32_t(t83408->n)); keep(t83408); t83408r; }); }))); }) : 1.0);
return made(SHAPE(869), {q2_43152, (truthy(good_43154) ? TX(2) : ({ const Value t83422 = element(({ const Value t83420 = ({ const Value t83418 = ({ const Value t83416 = m3_43153; ({ const Value t83417[] = {Value(function(w5544, "", 1, {}, 2))}; invoke(t83416, NM(16), SITE(53304), t83417, uint32_t(1)); }); }); ({ const Value t83419[] = {Value(function(w5545, "", 1, {}, 2))}; invoke(t83418, NM(53), SITE(53305), t83419, uint32_t(1)); }); }); ({ const Value t83421[] = {Value(function(w5546, "", 2, {}, 2))}; invoke(t83420, NM(68), SITE(53306), t83421, uint32_t(1)); }); }), 0.0); truthy(t83422) ? t83422 : TX(3740); })), (truthy(good_43154) ? ({ const Value t83423 = get(good_43154, NM(2176), SITE(53307)); !t83423.none() ? t83423 : Value(0.0); }) : ({ Value t83425 = get(q2_43152, NM(2098), SITE(53308)); add(t83425, ({ const Value t83424 = get(q2_43152, NM(2175), SITE(53309)); truthy(t83424) ? t83424 : Value(0.0); })); })), ({ const Value t83428 = ({ const Value t83427 = ({ const Value t83426 = get(q2_43152, NM(2173), SITE(53310)); !truthy(t83426) ? t83426 : Value((fast_43155 >= 1.04)); }); !truthy(t83427) ? t83427 : Value(!truthy(get(q2_43152, NM(2133), SITE(53311)))); }); !truthy(t83428) ? t83428 : Value(!truthy(get(q2_43152, NM(576), SITE(53312)))); }), Value(({ double t83440 = ({ double t83439 = ({ Value t83435 = ({ Value t83434 = ({ Value t83431 = ({ const Value t83429[] = {q2_43152}; call(G.RANK_5324, undefined, t83429, uint32_t(1)); }); add(t83431, Value((truthy(({ const Value t83430 = get(q2_43152, NM(2173), SITE(53313)); !truthy(t83430) ? t83430 : Value(less(get(get(s2_43130, NM(1995), SITE(53314)), NM(1106), SITE(53315)), Value(2.0), 1)); })) ? ((fast_43155 < 1.015) ? 5.0 : ((fast_43155 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t83434, Value((truthy(({ const Value t83433 = get(q2_43152, NM(2138), SITE(53316)); !truthy(t83433) ? t83433 : get(({ Value t83432 = get(s2_43130, NM(2111), SITE(53317)); element(t83432, get(q2_43152, NM(2138), SITE(53318))); }), NM(2139), SITE(53319)); })) ? 0.5 : 0.0))); }); (num(t83435) - (equal(get(q2_43152, NM(220), SITE(53320)), TX(3363)) ? 1.0 : 0.0)); }); (t83439 + (truthy(({ const Value t83438 = get(q2_43152, NM(1488), SITE(53321)); !truthy(t83438) ? t83438 : ({ const Value t83436 = refs_43131; ({ const Value t83437[] = {Value(function(w5547, "", 1, {s2_43130, q2_43152}, 2))}; invoke(t83436, NM(56), SITE(53322), t83437, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t83440 - (((equal(get(q2_43152, NM(57), SITE(53323)), TX(3341)) && !truthy(get(q2_43152, NM(1488), SITE(53324)))) && less(get(s2_43130, NM(65), SITE(53325)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 164010
Value w5636(const Call& c) { (void)c;     Value p2_43454 = c[0]; 
return ({ const Value t84125 = p2_43454; ({ const Value t84126[] = {Value(0.033), Value(0.0), Value(function(w5637, "", 1, {}, 2))}; invoke(t84125, NM(463), SITE(53796), t84126, uint32_t(3)); }); });
}
// function 164550
Value w5670(const Call& c) { (void)c;   const Value P16_43582 = c.fn->held_()[0];  Value p2_43598 = c[0]; 
return ({ const Value t84421 = p2_43598; ({ const Value t84422[] = {Value((-0.05)), Value(0.0), add(get(get(get(P16_43582, NM(54), SITE(54017)), NM(717), SITE(54018)), NM(4), SITE(54019)), Value(0.1)), Value(0.05), TX(3992)}; invoke(t84421, NM(165), SITE(54020), t84422, uint32_t(5)); }); });
}
// function 164863
Value w5685(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43652 = c.fn->held_()[0]; const Value y_43661 = c.fn->held_()[1]; const double v_43660 = num(c.fn->held_()[2]); const double d_43653 = num(c.fn->held_()[3]); const Value G17_43650 = c.fn->held_()[4]; const Value show4_43662 = c.fn->held_()[5]; const Value x_43656 = c.fn->held_()[6]; const bool clu_43657 = truthy(c.fn->held_()[7]); const Value t_43659 = c.fn->held_()[8];  Value p_43666 = c[0]; 
(void)({ const Value t84555 = p_43666; ({ const Value t84556[] = {X_43652, Value(0.0), Value(function(w5686, "", 1, {y_43661, Value(v_43660)}, 2)), Value(0.0), Value((-d_43653)), Value(1.0)}; invoke(t84555, NM(463), SITE(54103), t84556, uint32_t(6)); }); });
(void)({ const Value t84557 = p_43666; ({ const Value t84558[] = {X_43652, y_43661, Value(function(w5687, "", 1, {G17_43650, Value(v_43660)}, 2)), Value(0.0), get(G17_43650, NM(2258), SITE(54104)), Value(1.0)}; invoke(t84557, NM(463), SITE(54105), t84558, uint32_t(6)); }); });
if (truthy(show4_43662)) {
(void)({ const Value t84559 = p_43666; ({ const Value t84560[] = {Value((num(x_43656) - (d_43653 * 0.5))), Value((G.LIE_5411 + 0.36)), Value(function(w5688, "", 1, {Value(clu_43657), t_43659}, 2)), Value((clu_43657 ? 0.0 : (0.1 * std::sin((num(t_43659) * 2.0))))), Value((clu_43657 ? 1.1 : 0.9))}; invoke(t84559, NM(463), SITE(54106), t84560, uint32_t(5)); }); });
}
return undefined;
}
// bury 165266
Value f5726(Value m3_43821, double y_43822, Value f3_43823, double rot_43824, double sc_43825, Value p_43787, Value X_43782, Value g_43783, Value k_43781) { if (missing(rot_43824)) rot_43824 = 0.0; if (missing(sc_43825)) sc_43825 = 1.0; 
return ({ const Value t84882 = p_43787; ({ const Value t84883[] = {({ const Value t84884[] = {m3_43821}; call(X_43782, undefined, t84884, uint32_t(1)); }), add(g_43783, Value((y_43822 * num(k_43781)))), Value(function(w5727, "", 1, {f3_43823, Value(rot_43824), Value(sc_43825)}, 2))}; invoke(t84882, NM(54), SITE(54277), t84883, uint32_t(3)); }); });
}
// function 165751
Value w5770(const Call& c) { (void)c;     Value p2_43947 = c[0]; 
(void)({ const Value t85229 = p2_43947; ({ const Value t85230[] = {Value(0.06), Value(0.02), Value(function(w5771, "", 1, {}, 2)), Value((-0.5))}; invoke(t85229, NM(463), SITE(54458), t85230, uint32_t(4)); }); });
return undefined;
}
// function 167623
Value w5920(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_44419 = c.fn->held_()[0];  Value p2_44421 = c[0]; 
if (equal(n3_44419, Value(0.0))) {
(void)({ const Value t86726 = p2_44421; ({ const Value t86727[] = {({ const Value t86728 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t86729[] = {Value(function(w5921, "", 1, {}, 2))}; invoke(t86728, NM(16), SITE(55238), t86729, uint32_t(1)); }); }), TX(1764), G.INK14_5561, Value(0.004)}; invoke(t86726, NM(259), SITE(55239), t86727, uint32_t(4)); }); });
}
if (equal(n3_44419, Value(1.0))) {
{
(void)({ const Value t86730 = p2_44421; ({ const Value t86731[] = {Value(0.0), Value(0.0), Value(0.022), TX(1739), G.INK14_5561, Value(0.004)}; invoke(t86730, NM(150), SITE(55240), t86731, uint32_t(6)); }); });
(void)({ const Value t86732 = p2_44421; ({ const Value t86733[] = {Value(0.0), Value(0.0), Value(0.009), TX(4430), Value(0.0)}; invoke(t86732, NM(150), SITE(55241), t86733, uint32_t(5)); }); });
}
}
if (equal(n3_44419, Value(2.0))) {
{
(void)({ const Value t86734 = p2_44421; ({ const Value t86735[] = {Value(0.0), Value(0.0), Value(0.022), TX(1763), G.INK14_5561, Value(0.004)}; invoke(t86734, NM(150), SITE(55242), t86735, uint32_t(6)); }); });
(void)({ const Value t86736 = p2_44421; ({ const Value t86737[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4433), Value(0.007)}; invoke(t86736, NM(210), SITE(55243), t86737, uint32_t(3)); }); });
}
}
if (equal(n3_44419, Value(3.0))) {
{
(void)({ const Value t86738 = p2_44421; ({ const Value t86739[] = {Value(0.0), Value(0.0), Value(0.013), TX(4431), G.INK14_5561, Value(0.004)}; invoke(t86738, NM(150), SITE(55244), t86739, uint32_t(6)); }); });
for (Walk t86740(listed({Value((-1.0)), Value(1.0)})); t86740.next();) { Value d_44423 = t86740.now();
(void)({ const Value t86741 = p2_44421; ({ const Value t86742[] = {Value((num(d_44423) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4432), G.INK14_5561, Value(0.004)}; invoke(t86741, NM(252), SITE(55245), t86742, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 168586
Value w6076(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44874 = c.fn->held_()[0]; const bool v_44873 = truthy(c.fn->held_()[1]); const Value d_44870 = c.fn->held_()[2]; const Value G17_44872 = c.fn->held_()[3];  Value t_44877 = c[0]; 
Value r_44878 = ({ Value t87614 = listed({listed({Value(0.0), add(X_44874, Value(0.95)), TX(85)}), listed({Value(3.6), add(X_44874, Value(0.95)), TX(4018)}), listed({Value(8.0), add(X_44874, Value(0.95)), TX(88)})}); f5680(t_44877, TX(2863), t87614, made(SHAPE(231), {Value((-1.0))})); }); Value z_44879 = ({ Value t87615 = listed({listed({Value(0.0), add(X_44874, Value(1.6)), TX(88)}), listed({Value((v_44873 ? 8.0 : 5.0)), add(X_44874, Value(1.6)), TX(85)}), listed({Value(9.0), add(X_44874, Value(1.6)), TX(1459)})}); f5680(t_44877, TX(2882), t87615, made(SHAPE(231), {Value((-1.0))})); }); Value y_44880 = made(SHAPE(965), {TX(2967), Value((num(X_44874) - 0.05)), Value(1.0), (less(t_44877, Value(9.0), 0) ? TX(1290) : TX(88)), t_44877});
if (equal(get(d_44870, NM(87), SITE(55810)), TX(4461))) {
(void)({ const double t87616 = 1.0; set(r_44878, NM(826), Value(t87616), SITE(55811)); t87616; });
}
if (truthy(({ const Value t87617[] = {t_44877, Value(3.6), Value(8.0)}; call(G.on6_5563, undefined, t87617, uint32_t(3)); }))) {
{
(void)({ const Value t87618 = made(SHAPE(978), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_44878, NM(797), t87618, SITE(55812)); t87618; });
}
}
return ({ Obj* t87619 = object(3); copyInto(t87619, ({ const Value t87620[] = {d_44870, G17_44872, t_44877}; call(G.dead_5590, undefined, t87620, uint32_t(3)); })); t87619->put(NM(2267), listed({z_44879, r_44878, y_44880})); t87619->put(NM(392), listed({Value(function(w6077, "", 1, {t_44877, X_44874, Value(v_44873)}, 2))})); Value{t87619}; });
}
// at 169080
Value w6174(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45279 = c.fn->held_()[0]; const double mx_45286 = num(c.fn->held_()[1]); const double F7_45283 = num(c.fn->held_()[2]); const double y02_45285 = num(c.fn->held_()[3]); const double X_45284 = num(c.fn->held_()[4]); const Value HITS_45287 = c.fn->held_()[5]; const double up6_45282 = num(c.fn->held_()[6]); const bool lift6_45281 = truthy(c.fn->held_()[7]);  Value t_45288 = c[0]; 
Value down5_45289 = ({ const Value t88388[] = {t_45288, Value(0.75), Value(1.3)}; call(G.S21_5620, undefined, t88388, uint32_t(3)); }); Value u_45290 = ({ const Value t88389[] = {t_45288, Value(1.8), Value(2.7)}; call(G.S21_5620, undefined, t88389, uint32_t(3)); }); Value m3_45291 = ({ Value t88390 = get(c2_45279, NM(700), SITE(56273)); Value t88391 = listed({listed({Value(0.0), Value(mx_45286), TX(375), made(SHAPE(140), {TX(4022)})}), listed({Value(0.75), Value(mx_45286), TX(4166)}), listed({Value(1.7), Value(mx_45286), TX(375)}), listed({Value(2.8), Value(mx_45286), TX(375), made(SHAPE(140), {TX(4016)})})}); f5680(t_45288, t88390, t88391, made(SHAPE(1011), {Value((-1.0)), Value(F7_45283)})); }); Value y_45292 = (less(t_45288, Value(1.7), 0) ? ({ const Value t88392[] = {Value(y02_45285), Value((F7_45283 + 0.02)), Value(Jpow(num(({ const Value t88393[] = {Value(((num(t_45288) - 0.75) / 0.53))}; call(G.clamp42_5617, undefined, t88393, uint32_t(1)); })), 2.0))}; call(G.mix27_5616, undefined, t88392, uint32_t(3)); }) : ({ const Value t88394[] = {Value((F7_45283 + 1.0)), Value(y02_45285), u_45290}; call(G.mix27_5616, undefined, t88394, uint32_t(3)); }));
if (truthy(({ const Value t88395[] = {t_45288, Value(1.7), Value(2.8)}; call(G.on8_5621, undefined, t88395, uint32_t(3)); }))) {
(void)({ Value t88396 = add(y_45292, Value(0.06)); f5681(m3_45291, Value((X_45284 + 0.35)), t88396, made(SHAPE(899), {Value(1.0)})); });
} else {
if (less(t_45288, Value(0.75), 0)) {
(void)f5681(m3_45291, Value((X_45284 + 0.4)), Value((Jmin((y02_45285 - 0.02), (F7_45283 + 1.86)) - num(({ const Value t88397[] = {t_45288, HITS_45287, Value(0.16)}; call(G.blow2_5401, undefined, t88397, uint32_t(3)); })))), undefined);
} else {
if (less(t_45288, Value(2.8), 1)) {
(void)f5681(m3_45291, Value((X_45284 + 0.4)), Value((Jmin((y02_45285 + 0.05), (F7_45283 + 1.9)) + (0.035 * num(({ const Value t88398[] = {t_45288, Value(2.82)}; call(G.swing2_5397, undefined, t88398, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(1012), {made(SHAPE(294), {Value(up6_45282)}), Value(up6_45282), Value(!lift6_45281), listed({m3_45291}), listed({Value(function(w6175, "", 1, {t_45288, Value(X_45284), y_45292, down5_45289, HITS_45287, Value(F7_45283)}, 2))})});
}
// at 171703
Value w6255(const Call& c) { Globals& G = *now_; (void)c;   const Value y_45658 = c.fn->held_()[0]; const Value a2_45650 = c.fn->held_()[1]; const double say6_45651 = num(c.fn->held_()[2]); const Value d_45646 = c.fn->held_()[3]; const bool shut3_45652 = truthy(c.fn->held_()[4]); const Value in__45657 = c.fn->held_()[5]; const Value q2_45649 = c.fn->held_()[6]; const Value c2_45645 = c.fn->held_()[7]; const Value G17_45648 = c.fn->held_()[8]; const Value s2_45656 = c.fn->held_()[9]; const Value P16_45647 = c.fn->held_()[10];  Value t_45659 = c[0]; 
Value m3_45660 = ({ const Value t89050[] = {t_45659, TX(2967), listed({listed({Value(0.0), a2_45650, TX(1273)}), listed({Value(2.3), a2_45650, TX(88)}), listed({Value((say6_45651 + 0.8)), a2_45650, (equal(get(d_45646, NM(76), SITE(56728)), TX(4644)) ? TX(1155) : (equal(get(d_45646, NM(76), SITE(56727)), TX(3247)) ? TX(1337) : TX(1276)))}), listed({Value((say6_45651 + 2.8)), a2_45650, (shut3_45652 ? TX(1131) : TX(1103))})}), made(SHAPE(231), {Value(((less(t_45659, Value(1.0), 0) || (shut3_45652 && less(t_45659, in__45657, 1))) ? (-1.0) : 1.0))})}; call(y_45658, undefined, t89050, uint32_t(4)); }); Value o_45661 = ({ const Value t89051[] = {q2_45649, c2_45645, t_45659, Value(99.0)}; call(G.props_5715, undefined, t89051, uint32_t(4)); }); Value z_45662 = ({ const Value t89052[] = {G17_45648, get(d_45646, NM(270), SITE(56729)), t_45659}; call(G.see2_5720, undefined, t89052, uint32_t(3)); }); Value r_45663 = ({ const Value t89053 = s2_45656; ({ const Value t89054[] = {t_45659}; invoke(t89053, NM(54), SITE(56730), t89054, uint32_t(1)); }); });
if (truthy(({ const Value t89055 = r_45663; !truthy(t89055) ? t89055 : Value(less(t_45659, Value((num(in__45657) - 0.8)), 1)); }))) {
(void)({ const double t89056 = 1.0; set(r_45663, NM(146), Value(t89056), SITE(56731)); t89056; });
}
if ((less(t_45659, Value(1.1), 0) && !shut3_45652)) {
(void)({ double t89058 = (num(get(G17_45648, NM(720), SITE(56732))) - 0.1); f5681(m3_45660, Value(t89058), ({ const Value t89057 = get(G17_45648, NM(2259), SITE(56733)); truthy(t89057) ? t89057 : Value(0.8); }), undefined); });
}
double w_45664 = (shut3_45652 ? (less(t_45659, add(in__45657, Value(0.3)), 0) ? 1.0 : ({ double t89061 = (1.0 - num(({ const Value t89059[] = {t_45659, add(in__45657, Value(0.3)), add(in__45657, Value(2.0))}; call(G.S24_5706, undefined, t89059, uint32_t(3)); }))); Jmax(t89061, (0.16 * num(({ const Value t89060[] = {t_45659, add(in__45657, Value(2.6)), add(in__45657, Value(3.0))}; call(G.S24_5706, undefined, t89060, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1050), {Value(object()), ({ Arr* t89062 = array(3); spread(t89062, get(o_45661, NM(2267), SITE(56734))); spread(t89062, (truthy(r_45663) ? listed({r_45663}) : Value(array()))); t89062->push(m3_45660); Value{t89062}; }), made(SHAPE(1051), {Value(w_45664)}), ({ Arr* t89063 = array(2); spread(t89063, (shut3_45652 ? listed({Value(function(w6256, "", 1, {P16_45647, Value(w_45664)}, 2))}) : Value(array()))); spread(t89063, (shut3_45652 ? Value(array()) : get(o_45661, NM(657), SITE(56735)))); Value{t89063}; }), get(z_45662, NM(484), SITE(56736)), ({ Arr* t89064 = array(3); spread(t89064, get(z_45662, NM(516), SITE(56737))); spread(t89064, get(o_45661, NM(392), SITE(56738))); spread(t89064, ((shut3_45652 && less(t_45659, add(in__45657, Value(3.0)), 1)) ? listed({Value(function(w6258, "", 1, {P16_45647, t_45659, in__45657, d_45646}, 2))}) : Value(array()))); Value{t89064}; })});
}
// fx 171891
Value w6305(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45815 = c.fn->held_()[0]; const Value shots_45811 = c.fn->held_()[1];  Value x_45840 = c[0]; Value V5_45841 = c[1]; 
return ({ const Value t89357[] = {x_45840, V5_45841, t_45815, shots_45811}; call(G.flash3_5739, undefined, t89357, uint32_t(4)); });
}
// filmOf3 172019
Value f6324(Value a2_45905, Value s2_45906, Value n3_45907, Value coat3_45908, Value classes_45909, Value show4_45910, Value homeOf2_45911) { Globals& G = *now_; 
Value w_45912 = made(SHAPE(1074), {get(n3_45907, NM(1983), SITE(57010)), ({ double t89440 = ((num(get(n3_45907, NM(427), SITE(57011))) - 1.0) * 20.0); add(Value(t89440), get(n3_45907, NM(1983), SITE(57012))); })});
if ((equal(({ Value t89442; t89442 = ({ const Value t89443 = show4_45910; if (t89443.none()) goto L89441; get(t89443, NM(2057), SITE(57013)); }); L89441: t89442; }), TX(2829)) && !equal(a2_45905, TX(2909)))) {
{
Value c2_45914 = ({ const Value t89444 = get(n3_45907, NM(1434), SITE(57014)); ({ const Value t89445[] = {Value(function(w6325, "", 1, {show4_45910}, 2))}; invoke(t89444, NM(386), SITE(57015), t89445, uint32_t(1)); }); }); Value b_45915 = ({ const Value t89446 = get(s2_45906, NM(1434), SITE(57016)); ({ const Value t89447[] = {Value(function(w6326, "", 1, {c2_45914}, 2))}; invoke(t89446, NM(386), SITE(57017), t89447, uint32_t(1)); }); });
if (truthy(({ const Value t89451 = ({ const Value t89450 = ({ const Value t89448 = c2_45914; !truthy(t89448) ? t89448 : b_45915; }); !truthy(t89450) ? t89450 : Value(({ Value t89449 = get(b_45915, NM(148), SITE(57018)); !equal(t89449, get(c2_45914, NM(148), SITE(57019))); })); }); !truthy(t89451) ? t89451 : Value(less(get(c2_45914, NM(148), SITE(57020)), Value(0.0), 0)); }))) {
return made(SHAPE(982), {TX(2837), ({ Obj* t89452 = object(8); copyInto(t89452, w_45912); t89452->put(NM(148), get(c2_45914, NM(148), SITE(57021))); t89452->put(NM(1163), ({ const Value t89453[] = {c2_45914}; call(coat3_45908, undefined, t89453, uint32_t(1)); })); t89452->put(NM(451), get(show4_45910, NM(451), SITE(57022))); t89452->put(NM(685), ({ const Value t89454 = get(get(show4_45910, NM(150), SITE(57023)), NM(685), SITE(57024)); truthy(t89454) ? t89454 : null; })); t89452->put(NM(2274), get(get(show4_45910, NM(150), SITE(57025)), NM(2274), SITE(57026))); t89452->put(NM(2275), get(get(show4_45910, NM(150), SITE(57027)), NM(2275), SITE(57028))); copyInto(t89452, (equal(get(show4_45910, NM(451), SITE(57029)), TX(3420)) ? made(SHAPE(1075), {({ const Value t89455[] = {n3_45907}; call(homeOf2_45911, undefined, t89455, uint32_t(1)); })}) : Value(0.0))); Value{t89452}; })});
}
}
}
Value e_45913 = get(s2_45906, NM(2115), SITE(57030));
if (truthy(({ const Value t89460 = ({ const bool t89456 = equal(a2_45905, TX(3111)); !t89456 ? Value(t89456) : e_45913; }); !truthy(t89460) ? t89460 : ({ Value t89458; t89458 = ({ const Value t89459 = get(n3_45907, NM(2074), SITE(57031)); if (t89459.none()) goto L89457; get(t89459, NM(2203), SITE(57032)); }); L89457: t89458; }); }))) {
{
Value l_45918 = ({ const Value t89461 = get(get(n3_45907, NM(2074), SITE(57033)), NM(1995), SITE(57034)); ({ const Value t89462[] = {Value((-1.0))}; invoke(t89461, NM(54), SITE(57035), t89462, uint32_t(1)); }); }); Value car3_45919 = (equal(get(e_45913, NM(2178), SITE(57040)), TX(3375)) ? get(s2_45906, NM(2107), SITE(57036)) : ({ const Value t89465 = ({ const Value t89463 = get(s2_45906, NM(1434), SITE(57037)); ({ const Value t89464[] = {Value(function(w6327, "", 1, {e_45913}, 2))}; invoke(t89463, NM(386), SITE(57038), t89464, uint32_t(1)); }); }); truthy(t89465) ? t89465 : element(get(s2_45906, NM(1434), SITE(57039)), 0.0); })); Value q2_45920 = ({ const Value t89469 = car3_45919; !truthy(t89469) ? t89469 : ({ Obj* t89466 = object(5); copyInto(t89466, w_45912); t89466->put(NM(148), get(car3_45919, NM(148), SITE(57041))); t89466->put(NM(1163), ((looseEqual(get(car3_45919, NM(1163), SITE(57042)), null) && equal(get(e_45913, NM(2178), SITE(57043)), TX(3375))) ? Value(0.0) : ({ const Value t89467[] = {car3_45919}; call(coat3_45908, undefined, t89467, uint32_t(1)); }))); t89466->put(NM(427), get(s2_45906, NM(427), SITE(57044))); t89466->put(NM(140), ({ const Value t89468[] = {e_45913}; call(G.hourOf2_5744, undefined, t89468, uint32_t(1)); })); Value{t89466}; }); });
if (truthy(({ const bool t89472 = ((!truthy(q2_45920) || !truthy(l_45918)) || !less(get(l_45918, NM(2132), SITE(57045)), Value(0.0), 1)); t89472 ? Value(t89472) : ({ const Value t89470 = listed({TX(3313), TX(3314), TX(3257)}); ({ const Value t89471[] = {get(e_45913, NM(57), SITE(57046))}; invoke(t89470, NM(311), SITE(57047), t89471, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_45913, NM(57), SITE(57048)), TX(3311))) {
{
Value m3_45923 = ({ Value t89473 = get(n3_45907, NM(1154), SITE(57049)); element(t89473, glue({get(car3_45919, NM(148), SITE(57050)), TX(2888), get(e_45913, NM(1377), SITE(57051))})); });
return (truthy(m3_45923) ? made(SHAPE(982), {TX(3418), ({ Obj* t89474 = object(5); copyInto(t89474, q2_45920); t89474->put(NM(57), TX(3311)); t89474->put(NM(2132), get(m3_45923, NM(2132), SITE(57052))); t89474->put(NM(1238), get(e_45913, NM(915), SITE(57053))); t89474->put(NM(2353), Value(equal(get(e_45913, NM(1377), SITE(57054)), Value(4.0)))); Value{t89474}; })}) : null);
}
}
Value key7_45921 = ({ const Value t89476 = ({ const Value t89475 = get(e_45913, NM(2138), SITE(57055)); truthy(t89475) ? t89475 : get(e_45913, NM(2173), SITE(57056)); }); truthy(t89476) ? t89476 : (truthy(get(e_45913, NM(1488), SITE(57058))) ? TX(2540) : get(e_45913, NM(57), SITE(57057))); });
if (truthy(({ Value t89478; t89478 = ({ const Value t89479 = get(get(n3_45907, NM(2074), SITE(57059)), NM(2062), SITE(57060)); if (t89479.none()) goto L89477; get(t89479, NM(1347), SITE(57061)); }); L89477: t89478; }))) {
return null;
}
if (truthy(({ const bool t89484 = !truthy(({ const Value t89482 = ({ const Value t89480 = global(NM(51), SITE(57062)); ({ const Value t89481[] = {get(s2_45906, NM(2118), SITE(57063))}; invoke(t89480, NM(1336), SITE(57064), t89481, uint32_t(1)); }); }); ({ const Value t89483[] = {global(NM(536), SITE(57065))}; invoke(t89482, NM(56), SITE(57066), t89483, uint32_t(1)); }); })); t89484 ? Value(t89484) : get(get(s2_45906, NM(2008), SITE(57067)), NM(2226), SITE(57068)); }))) {
return made(SHAPE(982), {TX(3418), ({ Obj* t89485 = object(4); copyInto(t89485, q2_45920); t89485->put(NM(57), TX(4673)); t89485->put(NM(1680), Value((truthy(get(get(s2_45906, NM(2008), SITE(57069)), NM(2226), SITE(57070))) ? 1.0 : 0.0))); t89485->put(NM(2132), ({ const Value t89486 = get(l_45918, NM(2132), SITE(57071)); ({ const Value t89487[] = {Value(3.0)}; invoke(t89486, NM(201), SITE(57072), t89487, uint32_t(1)); }); })); Value{t89485}; })});
}
if (truthy(({ const Value t89488 = get(e_45913, NM(2138), SITE(57073)); !truthy(t89488) ? t89488 : Value(!truthy(element(get(s2_45906, NM(2118), SITE(57074)), key7_45921))); }))) {
return made(SHAPE(982), {TX(3418), ({ Obj* t89489 = object(4); copyInto(t89489, q2_45920); t89489->put(NM(57), TX(4613)); t89489->put(NM(2138), ({ Value t89491; t89491 = ({ const Value t89492 = element(classes_45909, get(e_45913, NM(2138), SITE(57075))); if (t89492.none()) goto L89490; get(t89492, NM(65), SITE(57076)); }); L89490: t89491; })); t89489->put(NM(2132), ({ const Value t89493 = get(l_45918, NM(2132), SITE(57077)); ({ const Value t89494[] = {Value(3.0)}; invoke(t89493, NM(201), SITE(57078), t89494, uint32_t(1)); }); })); Value{t89489}; })});
}
}
}
if (truthy(({ const Value t89499 = ({ Value t89496; t89496 = ({ const Value t89498 = ({ const Value t89497 = get(n3_45907, NM(516), SITE(57079)); if (t89497.none()) goto L89495; get(t89497, NM(91), SITE(57080)); }); if (t89498.none()) goto L89495; lengthOf(t89498, SITE(57081)); }); L89495: t89496; }); !truthy(t89499) ? t89499 : Value(!truthy(get(s2_45906, NM(516), SITE(57082)))); }))) {
{
Value k_45924 = ({ const Value t89500 = get(get(n3_45907, NM(516), SITE(57083)), NM(91), SITE(57084)); ({ const Value t89501[] = {Value((-1.0))}; invoke(t89500, NM(54), SITE(57085), t89501, uint32_t(1)); }); }); Value p_45925 = get(n3_45907, NM(516), SITE(57086)); Value c2_45926 = element(({ const Value t89502 = get(n3_45907, NM(1434), SITE(57087)); ({ const Value t89503[] = {Value(function(w6328, "", 1, {}, 2))}; invoke(t89502, NM(53), SITE(57088), t89503, uint32_t(1)); }); }), 0.0);
if (truthy(c2_45926)) {
return made(SHAPE(982), {TX(4700), ({ Obj* t89504 = object(7); copyInto(t89504, w_45912); t89504->put(NM(148), get(c2_45926, NM(148), SITE(57089))); t89504->put(NM(1163), ({ const Value t89505[] = {c2_45926}; call(coat3_45908, undefined, t89505, uint32_t(1)); })); t89504->put(NM(2138), get(element(classes_45909, k_45924), NM(65), SITE(57090))); t89504->put(NM(915), element(get(element(classes_45909, k_45924), NM(65), SITE(57091)), 0.0)); t89504->put(NM(427), get(p_45925, NM(427), SITE(57092))); t89504->put(NM(153), lengthOf(get(n3_45907, NM(2117), SITE(57093)), SITE(57094))); Value{t89504}; })});
}
}
}
return null;
}
// moveTo 179877
Value f6370(Value id_46118, Value byLand_46119) { Globals& G = *now_; 
(void)({ const Value t89992 = id_46118; set(G.S36_6058, NM(1812), t89992, SITE(57447)); t89992; });
(void)({ const Value t89993 = G.store4_4797; ({ const Value t89994[] = {TX(4820), id_46118}; invoke(t89993, NM(206), SITE(57448), t89994, uint32_t(2)); }); });
Value l_46120 = ({ const Value t89998 = ({ Value t89996; t89996 = ({ const Value t89997 = element(G.SITES_3703, id_46118); if (t89997.none()) goto L89995; get(t89997, NM(79), SITE(57449)); }); L89995: t89996; }); truthy(t89998) ? t89998 : element(G.LANDOF_6060, id_46118); });
if (truthy(({ const Value t90003 = ({ const bool t89999 = !truthy(byLand_46119); !t89999 ? Value(t89999) : l_46120; }); !truthy(t90003) ? t90003 : Value(!equal(({ Value t90001; t90001 = get(({ const Value t90002 = get(G.tour_6350, NM(157), SITE(57450)); if (t90002.none()) goto L90000; get(t90002, NM(79), SITE(57451)); }), NM(50), SITE(57452)); L90000: t90001; }), l_46120)); }))) {
{
Value n3_46121 = ({ const Value t90004 = G.LANDS2_3484; ({ const Value t90005[] = {Value(function(w6371, "", 1, {l_46120}, 2))}; invoke(t90004, NM(476), SITE(57453), t90005, uint32_t(1)); }); });
if (less(n3_46121, Value(0.0), 3)) {
{
(void)({ const Value t90006 = G.tour_6350; ({ const Value t90007[] = {TX(1864), n3_46121}; invoke(t90006, NM(482), SITE(57454), t90007, uint32_t(2)); }); });
(void)({ const Value t90008 = G.tour_6350; invoke(t90008, NM(404), SITE(57455), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t90009 = G.venue_6351; ({ const Value t90010[] = {({ const Value t90011 = id_46118; truthy(t90011) ? t90011 : null; })}; invoke(t90009, NM(1812), SITE(57456), t90010, uint32_t(1)); }); });
(void)f6375(undefined);
if (equal(get(G.S36_6058, NM(353), SITE(57457)), TX(241))) {
(void)({ const Value t90012 = G.garage2_6356; ({ const Value t90013[] = {call(G.mineNow_6075, undefined, nullptr, uint32_t(0))}; invoke(t90012, NM(404), SITE(57458), t90013, uint32_t(1)); }); });
}
return undefined;
}
// function 559
Value w6544(const Call& c) { (void)c;     Value i_46629 = c[0]; 
return get(i_46629, NM(167), SITE(60202));
}
// footing 766
Value w6578(const Call& c) { Globals& G = *now_; (void)c;     Value x_46736 = c[0]; Value t_46737 = c[1]; Value l_46738 = c[2]; Value e_46739 = c[3]; Value y_46740 = c[4]; Value says_46741 = c[5]; Value L3_46742 = c[6]; Value sign5_46743 = c[7]; Value over23_46744 = c[8]; Value us_46745 = c[9]; Value bare6_46746 = c[10]; Value t92735 = c[11]; if (t92735.undef()) t92735 = Value(19.0); Value fz_46747 = t92735; 
Value grey2_46748 = G.NAME_90;
(void)({ const Value t92736 = TX(5189); set(x_46736, NM(37), t92736, SITE(60426)); t92736; });
(void)({ const double t92737 = 5.0; set(x_46736, NM(25), Value(t92737), SITE(60427)); t92737; });
Box* X_46749 = box(l_46738);
if (!truthy(get(says_46741, NM(38), SITE(60428)))) {
{
(void)({ Value t92739 = (equal(get(t_46737, NM(38), SITE(60431)), Value((-1.0))) ? TX(17) : (!truthy(get(t_46737, NM(38), SITE(60430))) ? TX(18) : get(t_46737, NM(38), SITE(60429)))); Value t92740 = add(X_46749->v, Value(9.0)); Value t92741 = ({ const Value t92738[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t92738, uint32_t(2)); }); f4(x_46736, t92739, t92740, y_46740, t92741, (truthy(get(t_46737, NM(2458), SITE(60433))) ? get(G.C_30, NM(32), SITE(60432)) : grey2_46748), TX(11)); });
(void)(X_46749->v = add(X_46749->v, Value(30.0)));
}
}
if (!truthy(get(says_46741, NM(1048), SITE(60434)))) {
{
(void)({ const Value t92743 = ({ const Value t92742[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t92742, uint32_t(2)); }); set(x_46736, NM(26), t92743, SITE(60435)); t92743; });
Value n3_46750 = get(({ const Value t92744 = x_46736; ({ const Value t92745[] = {TX(5190)}; invoke(t92744, NM(28), SITE(60436), t92745, uint32_t(1)); }); }), NM(29), SITE(60437));
(void)({ double t92749 = Jround(({ double t92747 = std::fabs(num(({ const Value t92746 = get(t_46737, NM(1909), SITE(60438)); truthy(t92746) ? t92746 : Value(0.0); }))); (t92747 * num(get(G.U_21, NM(87), SITE(60439)))); })); Value t92750 = add(X_46749->v, n3_46750); Value t92751 = ({ const Value t92748[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t92748, uint32_t(2)); }); f4(x_46736, Value(t92749), t92750, y_46740, t92751, (truthy(over23_46744) ? get(G.C_30, NM(32), SITE(60440)) : get(G.C_30, NM(39), SITE(60441))), undefined); });
(void)({ const Value t92752[] = {x_46736, get(G.U_21, NM(153), SITE(60442)), add(add(X_46749->v, n3_46750), Value(4.0)), y_46740, Value(12.0), grey2_46748}; call(G.label_55, undefined, t92752, uint32_t(6)); });
(void)(X_46749->v = ({ Value t92753 = X_46749->v; add(t92753, add(n3_46750, Value(42.0))); }));
}
}
if (!truthy(bare6_46746)) {
{
if (truthy(sign5_46743)) {
{
(void)({ const Value t92754[] = {x_46736, add(X_46749->v, Value(15.0)), Value((num(y_46740) - 11.0)), Value(15.0), sign5_46743, us_46745, over23_46744}; call(G.roundel_95, undefined, t92754, uint32_t(7)); });
(void)(X_46749->v = add(X_46749->v, Value(42.0)));
}
}
Value W9_46751 = ({ const Value t92755 = L3_46742; ({ const Value t92756[] = {Value(function(w6579, "", 1, {x_46736, fz_46747}, 2))}; invoke(t92755, NM(16), SITE(60443), t92756, uint32_t(1)); }); });
while ((less(lengthOf(W9_46751, SITE(60444)), Value(1.0), 1) && ({ Value t92757 = f6580(W9_46751); less(t92757, Value((num(e_46739) - num(X_46749->v))), 1); }))) {
{
(void)({ const Value t92758 = W9_46751; invoke(t92758, NM(229), SITE(60445), nullptr, uint32_t(0)); });
(void)({ const Value t92759 = L3_46742; invoke(t92759, NM(229), SITE(60446), nullptr, uint32_t(0)); });
}
}
double gap3_46753 = (less(lengthOf(W9_46751, SITE(60449)), Value(1.0), 1) ? Jmin(30.0, ({ double t92763 = ({ double t92762 = (num(e_46739) - num(X_46749->v)); (t92762 - num(({ const Value t92760 = W9_46751; ({ const Value t92761[] = {Value(function(w6582, "", 2, {}, 2)), Value(0.0)}; invoke(t92760, NM(475), SITE(60447), t92761, uint32_t(2)); }); }))); }); (t92763 / (num(lengthOf(W9_46751, SITE(60448))) - 1.0)); })) : 0.0);
(void)({ const Value t92764 = L3_46742; ({ const Value t92765[] = {Value(function(w6583, "", 2, {x_46736, Value(reinterpret_cast<uint64_t>(X_46749), 0), y_46740, fz_46747, grey2_46748, W9_46751, Value(gap3_46753)}, 2))}; invoke(t92764, NM(21), SITE(60450), t92765, uint32_t(1)); }); });
}
}
(void)({ const Value t92766 = TX(131); set(x_46736, NM(37), t92766, SITE(60451)); t92766; });
(void)({ const double t92767 = 0.0; set(x_46736, NM(25), Value(t92767), SITE(60452)); t92767; });
return undefined;
}
// function 1174
Value w6641(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at15_47031 = c.fn->held_()[0]; const double ch2_47027 = num(c.fn->held_()[1]); const Value t_47005 = c.fn->held_()[2]; const Value cw_47017 = c.fn->held_()[3]; const Value x_47004 = c.fn->held_()[4]; const Value B13_47006 = c.fn->held_()[5]; const Value fz_47028 = c.fn->held_()[6]; const Value desk_47012 = c.fn->held_()[7]; const Value grey2_47032 = c.fn->held_()[8];  const Value t93384 = listOf(c[0]); Value k_47053 = element(t93384, 0.0); Value name_47054 = element(t93384, 1.0); Value unit3_47055 = element(t93384, 2.0); Value dec_47056 = element(t93384, 3.0); Value top3_47057 = element(t93384, 4.0); Value warn_47058 = element(t93384, 5.0); Value alarm_47059 = element(t93384, 6.0); Value t93385 = element(t93384, 7.0); if (t93385.undef()) t93385 = Value(0.0); Value lowest_47060 = t93385; Value t93386 = element(t93384, 8.0); if (t93386.undef()) t93386 = Value(1.0); Value mul_47061 = t93386; Value t93387 = element(t93384, 9.0); if (t93387.undef()) t93387 = Value(0.0); Value plus2_47062 = t93387; Value i_47063 = c[1]; 
const Value t93389 = listOf(({ const Value t93388[] = {i_47063}; call(at15_47031, undefined, t93388, uint32_t(1)); })); Value px3_47064 = element(t93389, 0.0); Value py2_47065 = element(t93389, 1.0); double y_47066 = (num(add(py2_47065, Value(ch2_47027))) - 6.0); Value v_47067 = add(Value((num(({ const Value t93390 = element(t_47005, k_47053); !t93390.none() ? t93390 : Value(0.0); })) * num(mul_47061))), plus2_47062); double p_47069 = f6642(v_47067, lowest_47060, top3_47057, cw_47017); double z_47070 = f6642((less(lowest_47060, Value(0.0), 0) ? Value(0.0) : lowest_47060), lowest_47060, top3_47057, cw_47017); Value c2_47071 = (truthy(({ const Value t93394 = ({ const bool t93392 = equal(k_47053, TX(5154)); !t93392 ? Value(t93392) : get(G.EYE_105, NM(1849), SITE(61030)); }); !truthy(t93394) ? t93394 : ({ const Value t93393[] = {t_47005, get(self, NM(1075), SITE(61031))}; call(G.thirsty_84, undefined, t93393, uint32_t(2)); }); })) ? get(G.C_30, NM(32), SITE(61029)) : ({ const Value t93391[] = {k_47053, v_47067, warn_47058, alarm_47059}; call(G.worry_111, undefined, t93391, uint32_t(4)); }));
if (less(({ const Value t93398 = (truthy(({ const Value t93396 = G.RUN_83; ({ const Value t93397[] = {k_47053}; invoke(t93396, NM(311), SITE(61032), t93397, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t93395[] = {c2_47071}; call(G.still_107, undefined, t93395, uint32_t(1)); })); set(x_47004, NM(30), t93398, SITE(61033)); t93398; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t93399[] = {x_47004, name_47054, px3_47064, Value(((y_47066 - 5.0) - (truthy(B13_47006) ? (num(fz_47028) * 1.02) : (truthy(desk_47012) ? ((num(fz_47028) * 0.72) + 6.0) : (num(fz_47028) * 0.85))))), Value((truthy(desk_47012) ? 12.5 : 11.5)), grey2_47032}; call(G.label_55, undefined, t93399, uint32_t(6)); });
(void)({ const Value t93401 = ({ const Value t93400[] = {Value(10.5)}; call(G.F_31, undefined, t93400, uint32_t(1)); }); set(x_47004, NM(26), t93401, SITE(61034)); t93401; });
(void)({ const Value t93402[] = {x_47004, unit3_47055, add(px3_47064, cw_47017), Value((y_47066 - 4.5)), Value((truthy(desk_47012) ? 11.5 : 10.5)), grey2_47032, TX(9)}; call(G.label_55, undefined, t93402, uint32_t(7)); });
(void)({ Value t93407 = ({ const Value t93403[] = {({ const Value t93404 = get(self, NM(918), SITE(61035)); ({ const Value t93405[] = {k_47053, v_47067, Value((num(top3_47057) - num(lowest_47060))), dec_47056}; invoke(t93404, NM(54), SITE(61036), t93405, uint32_t(4)); }); }), dec_47056}; call(G.fix_32, undefined, t93403, uint32_t(2)); }); Value t93408 = ({ const Value t93406[] = {fz_47028, Value(600.0)}; call(G.F_31, undefined, t93406, uint32_t(2)); }); f4(x_47004, t93407, px3_47064, Value((y_47066 - 4.5)), t93408, (equal(c2_47071, get(G.C_30, NM(576), SITE(61038))) ? get(G.C_30, NM(39), SITE(61037)) : c2_47071), TX(13)); });
(void)({ const Value t93409 = TX(5196); set(x_47004, NM(27), t93409, SITE(61039)); t93409; });
(void)({ const Value t93410 = x_47004; ({ const Value t93411[] = {px3_47064, Value(y_47066), cw_47017, Value(2.0)}; invoke(t93410, NM(46), SITE(61040), t93411, uint32_t(4)); }); });
(void)({ const Value t93412 = c2_47071; set(x_47004, NM(27), t93412, SITE(61041)); t93412; });
(void)({ const Value t93413 = x_47004; ({ const Value t93414[] = {add(px3_47064, Value(Jmin(p_47069, z_47070))), Value(y_47066), Value(std::fabs((p_47069 - z_47070))), Value(2.0)}; invoke(t93413, NM(46), SITE(61042), t93414, uint32_t(4)); }); });
(void)({ const Value t93415 = get(G.C_30, NM(39), SITE(61043)); set(x_47004, NM(27), t93415, SITE(61044)); t93415; });
(void)({ const Value t93416 = x_47004; ({ const Value t93417[] = {Value((num(add(px3_47064, Value(p_47069))) - 1.0)), Value((y_47066 - 1.5)), Value(2.0), Value(5.0)}; invoke(t93416, NM(46), SITE(61045), t93417, uint32_t(4)); }); });
return undefined;
}
// function 2434
Value w6762(const Call& c) { (void)c;   const Value p_47785 = c.fn->held_()[0]; const Value clamp54_47230 = c.fn->held_()[1]; const Value W9_47791 = c.fn->held_()[2];  const Value t95215 = listOf(c[0]); Value X_47795 = element(t95215, 0.0); Value f3_47796 = element(t95215, 1.0); Value q2_47797 = element(t95215, 2.0); Value d_47798 = element(t95215, 3.0); 
return ({ const Value t95216 = p_47785; ({ const Value t95217[] = {Value((num(X_47795) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t95218[] = {f3_47796}; call(clamp54_47230, undefined, t95218, uint32_t(1)); })))), Value(5.0), ((less(d_47798, Value(0.0), 0) ? less(f3_47796, q2_47797, 0) : less(f3_47796, q2_47797, 1)) ? TX(5605) : W9_47791)}; invoke(t95216, NM(250), SITE(62207), t95217, uint32_t(5)); }); });
}
// function 4160
Value w6868(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_48538 = c.fn->held_()[0];  Value k_48539 = c[0]; 
return Value((equal(get(element(G.KITS_122, k_48539), NM(1074), SITE(63210)), place9_48538) || equal(get(element(G.KITS_122, k_48539), NM(1419), SITE(63211)), place9_48538)));
}
// two 4858
Value w6964(const Call& c) { (void)c;     Value D10_49083 = c[0]; 
return (equal(get(get(D10_49083, NM(1075), SITE(63823)), NM(2101), SITE(63824)), TX(1220)) ? TX(5891) : TX(5253));
}
// function 4903
Value w6969(const Call& c) { (void)c;     Value q2_49101 = c[0]; Value i_49102 = c[1]; 
return Value((truthy(double(i32(num(i_49102)) & i32(1.0))) ? (num(q2_49101) * 0.945) : ((-40.0) + (num(add(q2_49101, Value(40.0))) * 0.945))));
}
// low 6085
Value w7058(const Call& c) { (void)c; Value self = c.self;    Value p_49595 = c[0]; Value f3_49596 = c[1]; Value c2_49597 = c[2]; 
Value x_49598 = add(({ const Value t99708 = self; ({ const Value t99709[] = {f3_49596}; invoke(t99708, NM(122), SITE(64982), t99709, uint32_t(1)); }); }), Value(8.0)); Value y_49599 = add(({ const Value t99710 = self; ({ const Value t99711[] = {f3_49596}; invoke(t99710, NM(276), SITE(64983), t99711, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t99712 = p_49595; ({ const Value t99713[] = {listed({Value((num(x_49598) - 4.0)), add(y_49599, Value(1.6)), add(x_49598, Value(4.2)), Value((num(y_49599) - 3.0)), add(x_49598, Value(2.8)), add(y_49599, Value(3.0)), Value((num(x_49598) - 5.4)), add(y_49599, Value(7.6))})}; invoke(t99712, NM(279), SITE(64984), t99713, uint32_t(1)); }); });
(void)({ const Value t99714 = c2_49597; set(get(p_49595, NM(7), SITE(64985)), NM(27), t99714, SITE(64986)); t99714; });
(void)({ const Value t99715 = get(p_49595, NM(7), SITE(64987)); invoke(t99715, NM(188), SITE(64988), nullptr, uint32_t(0)); });
return undefined;
}
// function 7630
Value w7229(const Call& c) { Globals& G = *now_; (void)c;   const Value v_50401 = c.fn->held_()[0]; const Value p_50400 = c.fn->held_()[1];  const Value t101694 = listOf(c[0]); Value n3_50403 = element(t101694, 0.0); Value f3_50404 = element(t101694, 1.0); Value i_50405 = c[1]; 
bool hot3_50406 = ((equal(i_50405, Value(2.0)) && less(get(v_50401, NM(1511), SITE(66697)), Value(112.0), 1)) || (equal(i_50405, Value(1.0)) && less(get(v_50401, NM(2394), SITE(66698)), Value(135.0), 1)));
(void)({ const Value t101695 = p_50400; ({ const Value t101696[] = {n3_50403, Value((-7.4)), Value(((-2.6) + (num(i_50405) * 2.6))), Value(1.1), TX(6481), TX(13)}; invoke(t101695, NM(2628), SITE(66699), t101696, uint32_t(6)); }); });
(void)({ const Value t101697[] = {p_50400, Value((-0.8)), Value(((-3.0) + (num(i_50405) * 2.6))), Value(8.2), Value(0.9), f3_50404, (hot3_50406 ? TX(6449) : element(listed({TX(6482), TX(6483), TX(6484)}), i_50405))}; call(G.bar_206, undefined, t101697, uint32_t(7)); });
return undefined;
}
// now 8419
Value w7318(const Call& c) { (void)c;      
return ({ const Value t102759 = global(NM(580), SITE(67743)); invoke(t102759, NM(581), SITE(67744), nullptr, uint32_t(0)); });
}
// span7 9435
Value f7442(double z_51388, Value s2_51357, Value PX_51354, Value box10_51362, Value dz_51353, Value f3_51352, Value right_51363) { 
return listed({Value(((num(s2_51357) - (({ double t104131 = ({ Value t104130 = ({ const Value t104129[] = {s2_51357, Value(z_51388)}; call(PX_51354, undefined, t104129, uint32_t(2)); }); (num(t104130) - num(get(box10_51362, NM(7), SITE(68885)))); }); (t104131 * num(add(Value(z_51388), dz_51353))); }) / num(f3_51352))) - 2.0)), add(add(s2_51357, Value((({ double t104133 = (num(right_51363) - num(({ const Value t104132[] = {s2_51357, Value(z_51388)}; call(PX_51354, undefined, t104132, uint32_t(2)); }))); (t104133 * num(add(Value(z_51388), dz_51353))); }) / num(f3_51352)))), Value(2.0))});
}
// grown 10932
Value w7546(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51799 = c[0]; Value x_51800 = c[1]; Value y_51801 = c[2]; Value T5_51802 = c[3]; Value l_51803 = c[4]; 
if (!truthy(G.plant_471)) {
return undefined;
}
double w_51804 = 0.12;
for (Walk t104645(l_51803); t104645.next();) { Value p_51805 = t104645.now();
{
double e_51806 = std::fabs(num(element(p_51805, 0.0)));
if ((e_51806 > w_51804)) {
(void)(w_51804 = e_51806);
}
}
}
(void)({ const Value t104646[] = {c2_51799, Value((num(x_51800) - (w_51804 * num(T5_51802)))), Value((num(y_51801) - num(T5_51802))), add(x_51800, Value((w_51804 * num(T5_51802)))), add(y_51801, Value((0.02 * num(T5_51802))))}; call(G.plant_471, undefined, t104646, uint32_t(5)); });
return undefined;
}
// function 14078
Value w7785(const Call& c) { Globals& G = *now_; (void)c;     Value x_53002 = c[0]; 
return ({ Value t107484 = ({ const Value t107482 = G.SWEPT_661; ({ const Value t107483[] = {Value(Jmax(num(x_53002), (-11.5))), Value(15.7)}; invoke(t107482, NM(209), SITE(71149), t107483, uint32_t(2)); }); }); add(t107484, get(G.SWEPT_661, NM(233), SITE(71150))); });
}
// function 14078
Value w7786(const Call& c) { Globals& G = *now_; (void)c;     Value x_53003 = c[0]; 
return add(({ Value t107487 = get(G.PLANE_662, NM(1022), SITE(71151)); add(t107487, ({ const Value t107485 = G.PLANE_662; ({ const Value t107486[] = {x_53003}; invoke(t107485, NM(1144), SITE(71152), t107486, uint32_t(1)); }); })); }), Value(0.02));
}
// function 17223
Value w8028(const Call& c) { (void)c;     const Value t112143 = listOf(c[0]); Value a2_54571 = element(t112143, 0.0); Value b_54572 = element(t112143, 1.0); 
return listed({a2_54571, Value((num(b_54572) - 7.0))});
}
// W9 18029
double f8094(double b_55092, double w_55079) { 
return (w_55079 * (1.12 - (0.1 * b_55092)));
}
// slab 18066
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value P16_55109 = c[0]; Value r_55110 = c[1]; Value s2_55111 = c[2]; 
{ double e_55112 = 0.0;
for (; ({ double t113692 = e_55112; (t113692 < (1.0 + double(i32((num(({ const Value t113691[] = {Value(2.0)}; call(r_55110, undefined, t113691, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_55112 = (e_55112 + 1.0))) {
{
double a2_55113 = ((-22.0) + (e_55112 * 24.0)); double f3_55114 = (6.0 + double(i32((num(({ const Value t113693[] = {s2_55111, Value(e_55112)}; call(G.hash_260, undefined, t113693, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_55115 = (16.0 + (5.0 * num(({ const Value t113694[] = {s2_55111, Value(e_55112), Value(1.0)}; call(G.hash_260, undefined, t113694, uint32_t(3)); }))));
(void)({ const Value t113695 = P16_55109; ({ const Value t113696[] = {Value(a2_55113), Value((-1.0)), Value(w_55115), Value(((f3_55114 * 2.9) + 2.0)), ({ Value t113698 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t113698, double(i32((num(({ const Value t113697[] = {s2_55111, Value(e_55112), Value(2.0)}; call(G.hash_260, undefined, t113697, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t113695, NM(84), SITE(75217), t113696, uint32_t(5)); }); });
(void)({ const Value t113699 = P16_55109; ({ const Value t113700[] = {Value((a2_55113 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_55115 / 3.4)) | i32(0.0)))), Value(f3_55114), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_55111, Value((e_55112 * 3.0)))}; invoke(t113699, NM(289), SITE(75218), t113700, uint32_t(9)); }); });
(void)({ const Value t113701 = P16_55109; ({ const Value t113702[] = {Value((a2_55113 + (w_55115 * 0.4))), Value(((f3_55114 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t113701, NM(84), SITE(75219), t113702, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 18182
Value w8116(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_55203 = c.fn->held_()[0];  Value K_55204 = c[0]; Value n3_55205 = c[1]; Value z_55206 = c[2]; Value i0_55207 = c[3]; Value N8_55208 = c[4]; Value x02_55209 = c[5]; Value dx_55210 = c[6]; Value SP_55211 = c[7]; Value Y_55212 = c[8]; 
(void)({ const Value t113884[] = {K_55204, n3_55205, z_55206, i0_55207, N8_55208, x02_55209, dx_55210, SP_55211, Y_55212}; call(first3_55203, undefined, t113884, uint32_t(9)); });
Value sd_55213 = get(get(K_55204, NM(157), SITE(75342)), NM(144), SITE(75343));
if (truthy(({ const Value t113886 = ({ const Value t113885[] = {K_55204, TX(6721)}; call(G.has2_760, undefined, t113885, uint32_t(2)); }); !truthy(t113886) ? t113886 : Value((((equal(z_55206, Value(53.0)) || equal(z_55206, Value(68.0))) || equal(z_55206, Value(95.0))) || equal(z_55206, Value(150.0)))); }))) {
for (Walk t113887((equal(z_55206, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_55206, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_55206, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t113887.next();) { const Value t113888 = listOf(t113887.now()); Value zz_55214 = element(t113888, 0.0); Value e_55215 = element(t113888, 1.0);
(void)f174(K_55204, made(SHAPE(1340), {zz_55214, e_55215, Value(96.0), Value((less(zz_55214, Value(60.0), 0) ? 0.34 : 0.82)), zz_55214, Value(function(w8117, "has", 1, {}, 2)), ({ const Value t113889[] = {((equal(zz_55214, Value(84.0)) || equal(zz_55214, Value(61.0))) ? TX(6719) : TX(6722))}; call(G.fruit_749, undefined, t113889, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t113891 = ({ const Value t113890[] = {K_55204, TX(6723)}; call(G.has2_760, undefined, t113890, uint32_t(2)); }); !truthy(t113891) ? t113891 : Value(((equal(z_55206, Value(68.0)) || equal(z_55206, Value(95.0))) || equal(z_55206, Value(150.0)))); }))) {
for (Walk t113892((equal(z_55206, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_55206, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t113892.next();) { Value zz_55217 = t113892.now();
(void)f174(K_55204, made(SHAPE(1341), {zz_55217, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_55217, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w8118, "has", 1, {}, 2)), G.hops_750}));
}
}
for (Walk t113893(listed({listed({TX(6724), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6724), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6724), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(216), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(216), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(206), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(206), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t113893.next();) { const Value t113894 = listOf(t113893.now()); Value k_55219 = element(t113894, 0.0); Value zr_55220 = element(t113894, 1.0); Value zz_55221 = element(t113894, 2.0); Value G17_55222 = element(t113894, 3.0); Value sh3_55223 = element(t113894, 4.0);
if (truthy(({ const bool t113898 = equal(z_55206, zr_55220); !t113898 ? Value(t113898) : ({ const Value t113897 = element(({ Value t113895 = get(K_55204, NM(405), SITE(75344)); element(t113895, get(K_55204, NM(406), SITE(75345))); }), k_55219); truthy(t113897) ? t113897 : element(({ Value t113896 = get(K_55204, NM(405), SITE(75346)); element(t113896, get(K_55204, NM(408), SITE(75347))); }), k_55219); }); }))) {
(void)f174(K_55204, made(SHAPE(1295), {zz_55221, G17_55222, G17_55222, Value(0.0), sh3_55223, Value(function(w8119, "sure", 1, {K_55204, zz_55221, G17_55222}, 2)), add(Value(60.0), zz_55221), Value(60.0), Value(true), Value(function(w8120, "has", 1, {k_55219}, 2)), ({ const Value t113899[] = {k_55219}; call(G.behind_757, undefined, t113899, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t113901 = ({ const Value t113900[] = {K_55204, TX(216)}; call(G.has2_760, undefined, t113900, uint32_t(2)); }); !truthy(t113901) ? t113901 : Value(equal(z_55206, Value(53.0))); }))) {
(void)f174(K_55204, made(SHAPE(1342), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w8121, "has", 1, {}, 2)), G.quay_759}));
}
if (truthy(({ const Value t113903 = ({ const Value t113902[] = {K_55204, TX(2205)}; call(G.has2_760, undefined, t113902, uint32_t(2)); }); !truthy(t113903) ? t113903 : Value(equal(z_55206, Value(53.0))); }))) {
(void)f174(K_55204, made(SHAPE(1342), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w8122, "has", 1, {}, 2)), G.avenue_751}));
}
if (truthy(({ const Value t113906 = ({ const Value t113905 = ({ const Value t113904[] = {K_55204, TX(2689)}; call(G.has2_760, undefined, t113904, uint32_t(2)); }); !truthy(t113905) ? t113905 : Value(less(z_55206, Value(2000.0), 0)); }); !truthy(t113906) ? t113906 : Value(less(z_55206, Value(100.0), 1)); }))) {
{
Value on13_55228 = Value(function(w8123, "on13", 1, {sd_55213, K_55204}, 2)); Value col_55229 = element(made(SHAPE(451), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_55206);
if (truthy(({ const Value t113907 = col_55229; !truthy(t113907) ? t113907 : Value(f173(K_55204, z_55206, i0_55207, N8_55208, x02_55209, dx_55210, SP_55211, Y_55212, col_55229, on13_55228, 0.96)); }))) {
{
double m3_55232 = ({ Value t113908 = get(K_55204, NM(208), SITE(75348)); (num(t113908) / num(add(z_55206, get(K_55204, NM(319), SITE(75349))))); }); Value seams2_55233 = element(made(SHAPE(451), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_55206);
for (Walk t113909(seams2_55233); t113909.next();) { const Value t113910 = listOf(t113909.now()); Value b_55234 = element(t113910, 0.0); Value q2_55235 = element(t113910, 1.0); Value h4_55236 = element(t113910, 2.0);
{
const Value t113911 = K_55204; needObject(t113911); Value c2_55237 = get(t113911, NM(167), SITE(75350)); Value l_55238 = Value(array());
{ double i_55240 = 0.0;
for (; less(Value(i_55240), N8_55208, 0); (i_55240 = (i_55240 + 1.0))) {
if (((!truthy(i_55240) || ({ double t113913 = i_55240; (t113913 == (num(N8_55208) - 1.0)); })) || !truthy(double(i32(num(add(i0_55207, Value(i_55240)))) & i32(1.0))))) {
(void)({ const Value t113914 = l_55238; ({ const Value t113915[] = {listed({add(x02_55209, Value((i_55240 * num(SP_55211)))), ({ Value t113918 = element(Y_55212, i_55240); add(t113918, Value((num(add(b_55234, Value((2.2 * num(({ const Value t113916[] = {sd_55213, add(Value(1690.0), b_55234), Value(({ double t113917 = (num(add(i0_55207, Value(i_55240))) * num(dx_55210)); (t113917 / (num(z_55206) * 0.2)); }))}; call(G.noise_261, undefined, t113916, uint32_t(3)); })))))) * m3_55232))); })})}; invoke(t113914, NM(2), SITE(75351), t113915, uint32_t(1)); }); });
}
} }
Value g_55239 = ({ const Value t113919 = c2_55237; ({ const Value t113920[] = {x02_55209, Value(0.0), add(x02_55209, Value(((num(N8_55208) - 1.0) * num(SP_55211)))), Value(0.0)}; invoke(t113919, NM(300), SITE(75352), t113920, uint32_t(4)); }); });
{ double e_55241 = 0.0;
for (; (e_55241 <= 8.0); (e_55241 = (e_55241 + 1.0))) {
(void)({ const Value t113922 = g_55239; ({ const Value t113923[] = {Value((e_55241 / 8.0)), ({ const Value t113924 = K_55204; ({ const Value t113925[] = {({ const Value t113926 = K_55204; ({ const Value t113927[] = {z_55206, ({ const Value t113928 = K_55204; ({ const Value t113929[] = {({ const Value t113930 = get(K_55204, NM(198), SITE(75353)); ({ const Value t113931[] = {q2_55235}; invoke(t113930, NM(302), SITE(75354), t113931, uint32_t(1)); }); }), Value(0.6)}; invoke(t113928, NM(315), SITE(75355), t113929, uint32_t(2)); }); })}; invoke(t113926, NM(318), SITE(75356), t113927, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t113932[] = {Value(f8123(Value((num(add(i0_55207, Value(({ double t113933 = (e_55241 / 8.0); (t113933 * (num(N8_55208) - 1.0)); })))) * num(dx_55210))), sd_55213, K_55204))}; call(G.clamp4_256, undefined, t113932, uint32_t(1)); }))))}; invoke(t113924, NM(268), SITE(75357), t113925, uint32_t(2)); }); })}; invoke(t113922, NM(45), SITE(75358), t113923, uint32_t(2)); }); });
} }
(void)({ const Value t113934 = c2_55237; invoke(t113934, NM(186), SITE(75359), nullptr, uint32_t(0)); });
(void)({ const Value t113935 = l_55238; ({ const Value t113936[] = {Value(function(w8125, "", 2, {c2_55237}, 2))}; invoke(t113935, NM(21), SITE(75360), t113936, uint32_t(1)); }); });
for (Walk t113937(({ const Value t113940 = ({ const Value t113939 = l_55238; invoke(t113939, NM(237), SITE(75361), nullptr, uint32_t(0)); }); invoke(t113940, NM(228), SITE(75362), nullptr, uint32_t(0)); })); t113937.next();) { const Value t113938 = listOf(t113937.now()); Value x_55245 = element(t113938, 0.0); Value y_55246 = element(t113938, 1.0);
(void)({ const Value t113941 = c2_55237; ({ const Value t113942[] = {x_55245, add(y_55246, Value((num(h4_55236) * m3_55232)))}; invoke(t113941, NM(192), SITE(75363), t113942, uint32_t(2)); }); });
}
(void)({ const Value t113943 = c2_55237; invoke(t113943, NM(191), SITE(75364), nullptr, uint32_t(0)); });
(void)({ const Value t113944 = g_55239; set(c2_55237, NM(27), t113944, SITE(75365)); t113944; });
(void)({ const Value t113945 = c2_55237; invoke(t113945, NM(188), SITE(75366), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t113946(G.CLIFFS_746); t113946.next();) { Value k_55247 = t113946.now();
if (truthy(({ const Value t113948 = ({ const Value t113947[] = {K_55204, k_55247}; call(G.has2_760, undefined, t113947, uint32_t(2)); }); !truthy(t113948) ? t113948 : element(get(element(G.CLIFFS_746, k_55247), NM(166), SITE(75367)), z_55206); }))) {
{
Value C6_55248 = element(G.CLIFFS_746, k_55247);
(void)f171(K_55204, n3_55205, z_55206, i0_55207, N8_55208, x02_55209, dx_55210, SP_55211, Y_55212, made(SHAPE(1343), {Value(function(w8126, "share", 2, {C6_55248, sd_55213, K_55204, k_55247}, 2)), element(get(C6_55248, NM(166), SITE(75368)), z_55206), get(C6_55248, NM(200), SITE(75369)), get(C6_55248, NM(321), SITE(75370)), element(get(C6_55248, NM(325), SITE(75371)), z_55206), get(C6_55248, NM(220), SITE(75372))}));
}
}
}
return undefined;
}
// lookOf2 18327
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value w_55278 = c[0]; Value X_55279 = c[1]; Value i_55280 = c[2]; 
Value c2_55281 = ({ const Value t113994 = w_55278; ({ const Value t113995[] = {X_55279}; invoke(t113994, NM(126), SITE(75394), t113995, uint32_t(1)); }); }); Value own9_55282 = ({ Value t113996 = G.LOOK_764; element(t113996, get(c2_55281, NM(128), SITE(75395))); });
if (truthy(own9_55282)) {
return own9_55282;
}
Value q2_55283 = get(({ const Value t114000 = ({ const Value t113997 = w_55278; ({ const Value t113998[] = {(less(X_55279, Value((num(({ Value t113999 = get(c2_55281, NM(137), SITE(75398)); add(t113999, get(c2_55281, NM(76), SITE(75399))); })) / 2.0)), 0) ? Value((num(get(c2_55281, NM(137), SITE(75396))) - 1.0)) : add(get(c2_55281, NM(76), SITE(75397)), Value(1.0)))}; invoke(t113997, NM(126), SITE(75400), t113998, uint32_t(1)); }); }); truthy(t114000) ? t114000 : Value(object()); }), NM(128), SITE(75401));
return (less(({ const Value t114002[] = {get(w_55278, NM(144), SITE(75402)), Value(1730.0), i_55280}; call(G.hash_260, undefined, t114002, uint32_t(3)); }), Value(0.3), 0) ? TX(220) : ({ const Value t114001 = element(G.LOOK_764, q2_55283); truthy(t114001) ? t114001 : TX(220); }));
}
// dusk 18713
Value w8162(const Call& c) { (void)c;     Value e_55387 = c[0]; 
return Value(less(get(e_55387, NM(230), SITE(75572)), Value(0.25), 1));
}
// function 19698
Value w8231(const Call& c) { Globals& G = *now_; (void)c;   const Value g_55732 = c.fn->held_()[0]; const Value r_55740 = c.fn->held_()[1]; const Value a2_55739 = c.fn->held_()[2];  Value e_55741 = c[0]; 
double u_55742 = ({ double t115088 = ((num(get(g_55732, NM(120), SITE(76121))) / num(r_55740)) * (-1.0)); (t115088 + ((num(e_55741) * G.TAU7_477) / 6.0)); });
return listed({listed({Value((num(a2_55739) - (std::cos(u_55742) * num(r_55740)))), Value((num(r_55740) - (std::sin(u_55742) * num(r_55740))))}), listed({add(a2_55739, Value((std::cos(u_55742) * num(r_55740)))), add(r_55740, Value((std::sin(u_55742) * num(r_55740))))})});
}
// plough 19779
Value w8238(const Call& c) { Globals& G = *now_; (void)c;     Value K_55783 = c[0]; Value q2_55784 = c[1]; Value T5_55785 = c[2]; 
Value doy_55786 = ({ const Value t115221[] = {K_55783}; call(G.doyOf_487, undefined, t115221, uint32_t(1)); }); bool on13_55787 = ((less(doy_55786, Value(250.0), 1) && less(doy_55786, Value(330.0), 0)) || (less(doy_55786, Value(66.0), 1) && less(doy_55786, Value(118.0), 0))); Value g_55788 = ({ const Value t115222[] = {K_55783, Value(80.0), Value(2.0), Value((num(({ const Value t115223 = T5_55785; ({ const Value t115224[] = {Value(1.0)}; invoke(t115223, NM(165), SITE(76208), t115224, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t115222, uint32_t(4)); }); Value X_55789 = ((on13_55787 && less(get(get(K_55783, NM(158), SITE(76212)), NM(525), SITE(76213)), Value(0.4), 0)) ? ({ Value t115225 = get(q2_55784, NM(78), SITE(76209)); add(t115225, get(g_55788, NM(7), SITE(76210))); }) : get(q2_55784, NM(78), SITE(76211))); Value d_55790 = get(g_55788, NM(152), SITE(76214));
(void)({ const Value t115226 = K_55783; ({ const Value t115227[] = {made(SHAPE(1321), {TX(1898), X_55789, d_55790, Value((on13_55787 ? 2.0 : 0.0)), Value(4.6), ({ Value t115228 = listed({TX(1310), TX(6766), TX(6767)}); element(t115228, Jmod(std::fabs(num(get(q2_55784, NM(148), SITE(76215)))), 3.0)); }), get(g_55788, NM(120), SITE(76216)), Value(less(get(get(K_55783, NM(198), SITE(76217)), NM(383), SITE(76218)), Value(1.0), 1))}), get(q2_55784, NM(146), SITE(76219)), get(T5_55785, NM(1476), SITE(76220))}; invoke(t115226, NM(1515), SITE(76221), t115227, uint32_t(3)); }); });
const Value t115231 = listOf(({ const Value t115229 = T5_55785; ({ const Value t115230[] = {Value((num(X_55789) - (num(d_55790) * 3.4)))}; invoke(t115229, NM(54), SITE(76222), t115230, uint32_t(1)); }); })); Value x_55791 = element(t115231, 0.0); Value y_55792 = element(t115231, 1.0); Value P16_55793 = ({ Value t115233 = ({ Obj* t115232 = object(3); copyInto(t115232, T5_55785); t115232->put(NM(7), x_55791); t115232->put(NM(8), y_55792); Value{t115232}; }); f140(K_55783, t115233, made(SHAPE(231), {d_55790})); });
(void)({ const Value t115234 = P16_55793; ({ const Value t115235[] = {({ Arr* t115236 = array(3); t115236->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t115236->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t115236, ({ const Value t115237 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t115238[] = {Value(function(w8239, "", 1, {}, 2))}; invoke(t115237, NM(16), SITE(76223), t115238, uint32_t(1)); }); })); Value{t115236}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t115234, NM(281), SITE(76224), t115235, uint32_t(3)); }); });
if ((on13_55787 && less(get(get(K_55783, NM(198), SITE(76225)), NM(383), SITE(76226)), Value((-2.0)), 1))) {
{
const Value t115239 = K_55783; needObject(t115239); Value c2_55795 = get(t115239, NM(167), SITE(76227));
(void)({ const Value t115240 = c2_55795; invoke(t115240, NM(186), SITE(76228), nullptr, uint32_t(0)); });
{ double e_55796 = 0.0;
for (; (e_55796 < 11.0); (e_55796 = (e_55796 + 1.0))) {
(void)({ const Value t115242 = K_55783; ({ const Value t115243[] = {c2_55795, ({ const Value t115244 = P16_55793; ({ const Value t115245[] = {Value(({ double t115247 = ((-4.0) - (1.5 * e_55796)); (t115247 + (1.4 * std::sin(({ double t115246 = (num(get(K_55783, NM(161), SITE(76229))) * 0.9); (t115246 + (e_55796 * 2.0)); })))); }))}; invoke(t115244, NM(122), SITE(76230), t115245, uint32_t(1)); }); }), ({ const Value t115248 = P16_55793; ({ const Value t115249[] = {Value(({ double t115252 = (1.4 + (1.6 * num(({ const Value t115250[] = {get(q2_55784, NM(148), SITE(76231)), Value(e_55796)}; call(G.hash_260, undefined, t115250, uint32_t(2)); })))); (t115252 + (0.8 * std::sin(({ double t115251 = (num(get(K_55783, NM(161), SITE(76232))) * 1.3); (t115251 + e_55796); })))); }))}; invoke(t115248, NM(276), SITE(76233), t115249, uint32_t(1)); }); }), Value((0.5 * num(get(T5_55785, NM(270), SITE(76234))))), Value(({ double t115253 = (num(get(K_55783, NM(161), SITE(76235))) * 19.0); (t115253 + (e_55796 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t115242, NM(1523), SITE(76236), t115243, uint32_t(8)); }); });
} }
(void)({ const Value t115258 = ({ const Value t115254 = K_55783; ({ const Value t115255[] = {({ const Value t115256 = K_55783; ({ const Value t115257[] = {get(get(K_55783, NM(198), SITE(76237)), NM(49), SITE(76238)), G.WHITE2_478, Value((0.5 * num(get(get(K_55783, NM(198), SITE(76239)), NM(298), SITE(76240)))))}; invoke(t115256, NM(269), SITE(76241), t115257, uint32_t(3)); }); })}; invoke(t115254, NM(268), SITE(76242), t115255, uint32_t(1)); }); }); set(c2_55795, NM(185), t115258, SITE(76243)); t115258; });
(void)({ const double t115259 = 1.1; set(c2_55795, NM(189), Value(t115259), SITE(76244)); t115259; });
(void)({ const Value t115260 = c2_55795; invoke(t115260, NM(190), SITE(76245), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// terrace 19969
Value w8256(const Call& c) { Globals& G = *now_; (void)c;     Value sd_55891 = c[0]; Value X_55892 = c[1]; 
return ({ const Value t115580[] = {({ const Value t115581[] = {sd_55891, Value(1470.0), Value((num(X_55892) / 520.0))}; call(G.noise_261, undefined, t115581, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_259, undefined, t115580, uint32_t(3)); });
}
// function 21363
Value w8319(const Call& c) { (void)c;   const double k_56106 = num(c.fn->held_()[0]);  Value v_56108 = c[0]; 
return Value(Jmin(255.0, (num(v_56108) * (k_56106 + 0.2))));
}
// rvtow 28171
Value w8496(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1054, NM(2413), SITE(77089)), get(G.TOW_1055, NM(2754), SITE(77090))});
}
// function 29007
Value w8537(const Call& c) { (void)c;     Value q2_56866 = c[0]; 
(void)({ const double t117447 = 0.9; set(q2_56866, NM(231), Value(t117447), SITE(77479)); t117447; });
return undefined;
}
// hold4 29605
Value f8576(Value V5_57027, Value c2_57018) { 
{ double i_57028 = 1.0;
for (; ({ double t117927 = i_57028; less(Value(t117927), lengthOf(get(c2_57018, NM(210), SITE(77988)), SITE(77989)), 0); }); (i_57028 = (i_57028 + 1.0))) {
{
Value p_57029 = ({ Value t117928 = get(c2_57018, NM(210), SITE(77990)); element(t117928, (i_57028 - 1.0)); }); Value o_57030 = ({ Value t117929 = get(c2_57018, NM(210), SITE(77991)); element(t117929, i_57028); }); double g_57031 = ({ double t117933 = ({ double t117931 = ({ Value t117930 = get(p_57029, NM(78), SITE(77992)); (num(t117930) - num(get(o_57030, NM(78), SITE(77993)))); }); (t117931 * num(get(c2_57018, NM(152), SITE(77994)))); }); (t117933 - (num(({ Value t117932 = get(p_57029, NM(59), SITE(77995)); add(t117932, get(o_57030, NM(59), SITE(77996))); })) / 2.0)); });
if (truthy(get(o_57030, NM(746), SITE(77997)))) {
(void)({ const double t117936 = ({ const double t117935 = Jmax(4.0, ({ Value t117934 = add(V5_57027, Value(2.5)); Jmin(num(t117934), num(add(get(p_57029, NM(194), SITE(77998)), Value(((g_57031 - 24.0) * 0.3))))); })); set(o_57030, NM(118), Value(t117935), SITE(77999)); t117935; }); set(o_57030, NM(504), Value(t117936), SITE(78000)); t117936; });
}
}
} }
return undefined;
}
// function 31094
Value w8729(const Call& c) { (void)c;     Value p_57833 = c[0]; Value q3_57834 = c[1]; 
return Value(({ Value t119882 = get(p_57833, NM(1178), SITE(79997)); (num(t119882) - num(get(q3_57834, NM(1178), SITE(79998)))); }));
}
// room 31673
Value w8775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58086 = c[0]; 
Value E2_58087 = get(self, NM(321), SITE(80888));
if (!truthy(E2_58087)) {
return Value((-9.0));
}
bool me_58088 = equal(o_58086, self); Value X_58089 = (me_58088 ? get(self, NM(78), SITE(80889)) : get(o_58086, NM(78), SITE(80890))); Value dir_58090 = (me_58088 ? Value(1.0) : get(o_58086, NM(152), SITE(80891))); double v_58091 = ((num(({ const Value t120731 = get(o_58086, NM(194), SITE(80892)); truthy(t120731) ? t120731 : Value(0.0); })) * num(dir_58090)) * 0.6);
double free4_58092 = 9.0;
{ double k_58094 = 0.0;
for (; (k_58094 < (me_58088 ? 4.0 : 6.0)); (k_58094 = (k_58094 + 1.0))) {
(void)(free4_58092 = ({ double t120735 = free4_58092; Jmin(t120735, num(({ const Value t120733 = E2_58087; ({ const Value t120734[] = {add(X_58089, Value(((k_58094 * v_58091) * (me_58088 ? 1.0 : 0.8)))), dir_58090}; invoke(t120733, NM(1332), SITE(80893), t120734, uint32_t(2)); }); }))); }));
} }
{
double l_58095 = (num(({ const Value t120736 = get(o_58086, NM(59), SITE(80894)); truthy(t120736) ? t120736 : Value(4.6); })) / 2.0);
(void)(free4_58092 = ({ double t120741 = free4_58092; Value t120742 = ({ const Value t120737 = E2_58087; ({ const Value t120738[] = {Value((num(X_58089) - l_58095)), dir_58090}; invoke(t120737, NM(1332), SITE(80895), t120738, uint32_t(2)); }); }); Jmin(Jmin(t120741, num(t120742)), num(({ const Value t120739 = E2_58087; ({ const Value t120740[] = {add(X_58089, Value(l_58095)), dir_58090}; invoke(t120739, NM(1332), SITE(80896), t120740, uint32_t(2)); }); }))); }));
}
Value q2_58093 = ({ const Value t120743 = get(self, NM(4), SITE(80897)); ({ const Value t120744[] = {X_58089}; invoke(t120743, NM(154), SITE(80898), t120744, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t120746 = ({ Value t120745 = add(Value(1.9), (less(dir_58090, Value(0.0), 1) ? get(q2_58093, NM(1347), SITE(80899)) : get(q2_58093, NM(368), SITE(80900)))); add(t120745, Value(free4_58092)); }); (num(t120746) - (equal(get(o_58086, NM(87), SITE(80902)), TX(2065)) ? 0.3 : (truthy(get(o_58086, NM(758), SITE(80901))) ? 1.27 : 0.95))); }))) / (me_58088 ? 2.4 : 3.7)));
}
// constructor 32786
Value w8830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_58557 = c[0]; Value n3_58558 = c[1]; Value R5_58559 = c[2]; Value dx_58560 = c[3]; 
(void)({ const Value t122507 = sd_58557; set(self, NM(1638), t122507, SITE(83034)); t122507; });
(void)({ const Value t122508 = n3_58558; set(self, NM(153), t122508, SITE(83035)); t122508; });
(void)({ const Value t122509 = R5_58559; set(self, NM(129), t122509, SITE(83036)); t122509; });
(void)({ const Value t122510 = dx_58560; set(self, NM(272), t122510, SITE(83037)); t122510; });
(void)({ const Value t122514 = ({ const Value t122512 = ({ const Value t122511[] = {Value(1024.0)}; construct(global(NM(1328), SITE(83038)), t122511, uint32_t(1)); }); ({ const Value t122513[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t122512, NM(188), SITE(83039), t122513, uint32_t(1)); }); }); set(self, NM(148), t122514, SITE(83040)); t122514; });
(void)({ const Value t122516 = ({ const Value t122515[] = {Value(1024.0)}; construct(global(NM(544), SITE(83041)), t122515, uint32_t(1)); }); set(self, NM(209), t122516, SITE(83042)); t122516; });
(void)({ const Value t122517 = construct(global(NM(428), SITE(83043)), nullptr, uint32_t(0)); set(self, NM(2539), t122517, SITE(83044)); t122517; });
return self;
}
// pour 33192
Value w8880(const Call& c) { Globals& G = *now_; (void)c;     Value t_58659 = c[0]; 
Value a2_58660 = ({ const Value t122653[] = {t_58659, Value(0.0), Value(0.7)}; call(G.ease3_1221, undefined, t122653, uint32_t(3)); });
return made(SHAPE(1442), {Value(0.06), ({ const Value t122654[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_58660}; call(G.mid2_1223, undefined, t122654, uint32_t(3)); }), ({ const Value t122655[] = {G.E_1225, listed({Value(0.16), Value(0.16)}), a2_58660}; call(G.mid2_1223, undefined, t122655, uint32_t(3)); }), Value(0.16)});
}
// hug 33262
Value w8923(const Call& c) { Globals& G = *now_; (void)c;     Value t_58706 = c[0]; 
return made(SHAPE(646), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t122742[] = {Value((num(t_58706) * 5.0))}; call(G.sin2_1211, undefined, t122742, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// wai 33265
Value w8926(const Call& c) { Globals& G = *now_; (void)c;     Value t_58708 = c[0]; 
return made(SHAPE(1470), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t122744[] = {t_58708, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1222, undefined, t122744, uint32_t(4)); })))), Value((0.1 * num(({ const Value t122745[] = {t_58708, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1222, undefined, t122745, uint32_t(4)); }))))});
}
// function 37887
Value w9112(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_59350 = c.fn->held_()[0]; const Value x12_59352 = c.fn->held_()[1];  Value p_59359 = c[0]; Value q2_59360 = c[1]; 
return Value(({ double t123935 = ({ Value t123933 = ({ Value t123931 = ({ const Value t123929[] = {Value((num(x02_59350) - num(p_59359)))}; call(G.abs5_1409, undefined, t123929, uint32_t(1)); }); add(t123931, ({ const Value t123930[] = {Value((num(x12_59352) - num(p_59359)))}; call(G.abs5_1409, undefined, t123930, uint32_t(1)); })); }); (num(t123933) - num(({ const Value t123932[] = {Value((num(x02_59350) - num(q2_59360)))}; call(G.abs5_1409, undefined, t123932, uint32_t(1)); }))); }); (t123935 - num(({ const Value t123934[] = {Value((num(x12_59352) - num(q2_59360)))}; call(G.abs5_1409, undefined, t123934, uint32_t(1)); }))); }));
}
// function 38634
Value w9163(const Call& c) { (void)c;     Value __59607 = c[0]; Value e_59608 = c[1]; 
double x_59609 = ((-7.6) + (num(e_59608) * 0.53)); double y_59610 = (2.5 + (Jmod((num(e_59608) * 7.0), 5.0) * 0.55));
return listed({listed({Value(x_59609), Value(y_59610)}), listed({Value((x_59609 + 0.1)), Value((y_59610 + 0.45))})});
}
// function 39571
Value w9240(const Call& c) { (void)c;   const double gone2_59960 = num(c.fn->held_()[0]);  Value e_59961 = c[0]; 
return Value(less(get(e_59961, NM(54), SITE(85398)), Value((gone2_59960 - 0.4)), 1));
}
// behind 39629
Value w9244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59983 = c[0]; Value i_59984 = c[1]; Value things21_59985 = c[2]; Value m3_59986 = c[3]; 
Value b_59987 = ({ const Value t126153 = self; ({ const Value t126154[] = {g_59983, i_59984, m3_59986}; invoke(t126153, NM(731), SITE(85439), t126154, uint32_t(3)); }); });
return Value(!truthy(({ const Value t126155 = things21_59985; ({ const Value t126156[] = {Value(function(w9245, "", 1, {b_59987}, 2))}; invoke(t126155, NM(56), SITE(85440), t126156, uint32_t(1)); }); })));
}
// low2 39861
Value w9259(const Call& c) { (void)c;     Value g_60015 = c[0]; 
double y_60016 = 1.0;
for (Walk t126223((truthy(get(g_60015, NM(235), SITE(85513))) ? ({ const Value t126225 = get(g_60015, NM(235), SITE(85511)); invoke(t126225, NM(577), SITE(85512), nullptr, uint32_t(0)); }) : g_60015)); t126223.next();) { const Value t126224 = listOf(t126223.now()); Value a2_60017 = element(t126224, 0.0); Value b_60018 = element(t126224, 1.0);
if ((std::fabs(num(a2_60017)) > 0.035)) {
(void)(y_60016 = Jmin(y_60016, num(b_60018)));
}
}
return Value(y_60016);
}
// stall 40118
Value w9275(const Call& c) { (void)c;     Value o_60085 = c[0]; Value t126473 = c[1]; if (t126473.undef()) t126473 = TX(1016); Value eat_60086 = t126473; 
return Value(function(w9276, "", 1, {o_60085, eat_60086}, 0));
}
// dash 46370
Value w9489(const Call& c) { (void)c; Value self = c.self;  const Value g_60706 = c.fn->held_()[0]; const Value L3_60707 = c.fn->held_()[1];   
(void)({ const bool t129772 = false; set(g_60706, NM(535), Value(t129772), SITE(88137)); t129772; });
(void)({ const Value t129773 = get(g_60706, NM(160), SITE(88138)); set(g_60706, NM(76), t129773, SITE(88139)); t129773; });
(void)({ const bool t129774 = true; set(g_60706, NM(1093), Value(t129774), SITE(88140)); t129774; });
(void)({ const Value t129775 = L3_60707; ({ const Value t129776[] = {TX(4807), Value((-10.0)), self}; invoke(t129775, NM(1051), SITE(88141), t129776, uint32_t(3)); }); });
return undefined;
}
// function 46490
Value w9500(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(1074), SITE(88314))) ? Value(array()) : ({ const Value t129977 = ({ const Value t129975 = ({ const Value t129974 = self; invoke(t129974, NM(305), SITE(88311), nullptr, uint32_t(0)); }); ({ const Value t129976[] = {Value(function(w9501, "", 1, {}, 2))}; invoke(t129975, NM(53), SITE(88312), t129976, uint32_t(1)); }); }); ({ const Value t129978[] = {Value(function(w9502, "", 1, {self}, 2))}; invoke(t129977, NM(16), SITE(88313), t129978, uint32_t(1)); }); }));
}
// n3 46695
double f9530(double a2_60858, double b_60859, Value R5_60849) { 
return (a2_60858 + ((b_60859 - a2_60858) * num(call(R5_60849, undefined, nullptr, uint32_t(0)))));
}
// function 46818
Value w9563(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_60967 = c.fn->held_()[0]; const Value P16_60959 = c.fn->held_()[1]; const Value b_60968 = c.fn->held_()[2];  const Value t130571 = c[0]; needObject(t130571); Value e_60969 = get(t130571, NM(84), SITE(88952)); 
double X_60970 = ({ Value t130572 = add(a2_60967, P16_60959); (num(t130572) - num(get(e_60969, NM(7), SITE(88953)))); }); double Y_60971 = ({ double t130573 = (30.0 - num(b_60968)); (t130573 - num(get(e_60969, NM(8), SITE(88954)))); });
return Value((({ Value t130576 = ({ const Value t130574[] = {Value(({ double t130575 = (X_60970 * num(get(e_60969, NM(167), SITE(88955)))); (t130575 + (Y_60971 * num(get(e_60969, NM(78), SITE(88956))))); }))}; call(G.abs7_1551, undefined, t130574, uint32_t(1)); }); less(t130576, add(get(e_60969, NM(134), SITE(88957)), Value(0.25)), 0); }) && ({ Value t130579 = ({ const Value t130577[] = {Value(({ double t130578 = (Y_60971 * num(get(e_60969, NM(167), SITE(88958)))); (t130578 - (X_60970 * num(get(e_60969, NM(78), SITE(88959))))); }))}; call(G.abs7_1551, undefined, t130577, uint32_t(1)); }); less(t130579, add(get(e_60969, NM(135), SITE(88960)), Value(0.25)), 0); })));
}
// deep4 46828
Value f9564(Value a2_60976, Value c2_60977, Value P16_60959, Value b_60973) { Globals& G = *now_; 
double X_60978 = ({ Value t130580 = add(a2_60976, P16_60959); (num(t130580) - num(get(b_60973, NM(7), SITE(88961)))); }); double Y_60979 = ({ double t130581 = (30.0 - num(c2_60977)); (t130581 - num(get(b_60973, NM(8), SITE(88962)))); });
return ({ const Value t130582[] = {Value(({ Value t130585 = ({ const Value t130583[] = {Value(({ double t130584 = (X_60978 * num(get(b_60973, NM(167), SITE(88963)))); (t130584 + (Y_60979 * num(get(b_60973, NM(78), SITE(88964))))); }))}; call(G.abs7_1551, undefined, t130583, uint32_t(1)); }); (num(t130585) - num(get(b_60973, NM(134), SITE(88965)))); })), Value(({ Value t130588 = ({ const Value t130586[] = {Value(({ double t130587 = (Y_60979 * num(get(b_60973, NM(167), SITE(88966)))); (t130587 - (X_60978 * num(get(b_60973, NM(78), SITE(88967))))); }))}; call(G.abs7_1551, undefined, t130586, uint32_t(1)); }); (num(t130588) - num(get(b_60973, NM(135), SITE(88968)))); }))}; call(G.max8_1550, undefined, t130582, uint32_t(2)); });
}
// function 46905
Value w9578(const Call& c) { (void)c;     Value a2_61034 = c[0]; 
return ({ const Value t130725 = ({ const Value t130724 = get(a2_61034, NM(1122), SITE(89055)); !truthy(t130724) ? t130724 : Value(!truthy(get(a2_61034, NM(1073), SITE(89056)))); }); !truthy(t130725) ? t130725 : Value(less(get(a2_61034, NM(146), SITE(89057)), Value(24.95), 1)); });
}
// Y 46990
double f9597(Value v_61079, Value y_61071, Value m3_61072) { 
return (num(y_61071) - (num(v_61079) * num(m3_61072)));
}
Value w9597(const Call& c) { (void)c; const Value y_61071 = c.fn->held_()[0]; const Value m3_61072 = c.fn->held_()[1]; return Value(f9597(c[0], y_61071, m3_61072)); }
// wheelchair 47276
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value K_61454 = c[0]; Value a2_61455 = c[1]; Value x_61456 = c[2]; Value y_61457 = c[3]; Value m3_61458 = c[4]; Value t_61459 = c[5]; Value line9_61460 = c[6]; 
Value P16_61461 = ({ const Value t131302[] = {K_61454, a2_61455, x_61456, y_61457, m3_61458, line9_61460}; call(G.pen2_1573, undefined, t131302, uint32_t(6)); });
(void)({ const Value t131303 = get(P16_61461, NM(167), SITE(89366)); invoke(t131303, NM(186), SITE(89367), nullptr, uint32_t(0)); });
(void)({ const Value t131304 = get(P16_61461, NM(167), SITE(89368)); ({ const Value t131305[] = {({ const Value t131306 = P16_61461; ({ const Value t131307[] = {Value((-0.08))}; invoke(t131306, NM(122), SITE(89369), t131307, uint32_t(1)); }); }), ({ const Value t131308 = P16_61461; ({ const Value t131309[] = {Value(0.3)}; invoke(t131308, NM(276), SITE(89370), t131309, uint32_t(1)); }); }), Value((0.3 * num(m3_61458))), Value(0.0), Value(G.TAU20_1554)}; invoke(t131304, NM(202), SITE(89371), t131305, uint32_t(5)); }); });
(void)({ Value t131312 = get(P16_61461, NM(167), SITE(89372)); ({ const Value t131311 = ({ const Value t131310[] = {TX(108)}; call(t_61459, undefined, t131310, uint32_t(1)); }); set(t131312, NM(185), t131311, SITE(89373)); t131311; }); });
(void)({ Value t131315 = get(P16_61461, NM(167), SITE(89374)); ({ const Value t131314 = ({ const Value t131313[] = {Value(1.2), Value((0.035 * num(m3_61458)))}; call(G.max8_1550, undefined, t131313, uint32_t(2)); }); set(t131315, NM(189), t131314, SITE(89375)); t131314; }); });
(void)({ const Value t131316 = get(P16_61461, NM(167), SITE(89376)); invoke(t131316, NM(190), SITE(89377), nullptr, uint32_t(0)); });
(void)({ const Value t131317 = P16_61461; ({ const Value t131318[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t131319[] = {TX(102)}; call(t_61459, undefined, t131319, uint32_t(1)); })}; invoke(t131317, NM(267), SITE(89378), t131318, uint32_t(4)); }); });
(void)({ const Value t131320 = P16_61461; ({ const Value t131321[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t131322[] = {TX(102)}; call(t_61459, undefined, t131322, uint32_t(1)); }), Value(0.05)}; invoke(t131320, NM(49), SITE(89379), t131321, uint32_t(3)); }); });
return undefined;
}
// word 48786
Value w9719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61909 = c[0]; Value far7_61910 = c[1]; 
for (Walk t132530(({ const Value t132531 = get(self, NM(945), SITE(90335)); invoke(t132531, NM(1336), SITE(90336), nullptr, uint32_t(0)); })); t132530.next();) { Value g_61911 = t132530.now();
{
double d_61912 = (({ Value t132532 = get(g_61911, NM(78), SITE(90337)); (num(t132532) - num(get(g_61911, NM(376), SITE(90338)))); }) - num(s2_61909));
if (((d_61912 < (((-num(get(g_61911, NM(376), SITE(90339)))) * 2.0) - 6.0)) || less(Value(d_61912), get(self, NM(225), SITE(90340)), 1))) {
continue;
}
Value N8_61913 = get(get(g_61911, NM(1133), SITE(90341)), NM(65), SITE(90342)); Value one9_61914 = get(get(g_61911, NM(1133), SITE(90343)), NM(767), SITE(90344));
if ((!truthy(get(g_61911, NM(143), SITE(90345))) && !truthy(get(g_61911, NM(1694), SITE(90346))))) {
{
if (truthy(({ const Value t132533 = get(g_61911, NM(504), SITE(90347)); truthy(t132533) ? t132533 : Value(less(get(g_61911, NM(160), SITE(90348)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t132535 = get(g_61911, NM(504), SITE(90349)); truthy(t132535) ? t132535 : ({ const bool t132534 = !truthy(get(g_61911, NM(143), SITE(90350))); !t132534 ? Value(t132534) : get(g_61911, NM(2078), SITE(90351)); }); }))) {
return (((d_61912 > (-4.0)) && (d_61912 < 60.0)) ? listed({TX(7098), TX(2873)}) : null);
}
if ((d_61912 < 45.0)) {
return ((std::fabs(num(get(self, NM(194), SITE(90354)))) < 2.0) ? listed({(truthy(get(g_61911, NM(1164), SITE(90352))) ? glue({N8_61913, TX(249), (truthy(one9_61914) ? TX(3089) : TX(7099)), TX(7100)}) : glue({N8_61913, TX(7101)})), TX(2873)}) : listed({glue({TX(7102), ({ const Value t132536 = N8_61913; invoke(t132536, NM(2060), SITE(90353), nullptr, uint32_t(0)); }), TX(7103)}), TX(2841)}));
}
return listed({glue({N8_61913, TX(7104), ({ const Value t132537[] = {Value(d_61912)}; call(far7_61910, undefined, t132537, uint32_t(1)); })}), ((d_61912 < ({ double t132539 = (std::fabs(num(get(self, NM(194), SITE(90355)))) * 5.0); (t132539 + (({ Value t132538 = get(self, NM(194), SITE(90356)); (num(t132538) * num(get(self, NM(194), SITE(90357)))); }) / 9.0)); })) ? TX(2841) : TX(5052))});
}
}
return null;
}
// INK 49020
Value w9741(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK4_1779;
}
// function 49207
Value w9821(const Call& c) { (void)c;   const double x_61966 = num(c.fn->held_()[0]);  Value t_61984 = c[0]; 
return Value((less(Value(x_61966), get(t_61984, NM(78), SITE(90478)), 1) && less(Value(x_61966), get(t_61984, NM(76), SITE(90479)), 0)));
}
// function 49267
Value w9837(const Call& c) { (void)c;   const Value o_62039 = c.fn->held_()[0];   
return Value((num(o_62039) - 0.3));
}
// pit3 49334
Value w9853(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value j_62052 = c.fn->held_()[0]; const Value out10_62053 = c.fn->held_()[1]; const Value area5_62062 = c.fn->held_()[2];  Value k_62131 = c[0]; Value X_62132 = c[1]; Value o_62133 = c[2]; Value B13_62134 = c[3]; Value t132978 = c[4]; if (t132978.undef()) t132978 = Value(object()); Value more8_62135 = t132978; 
const Value t132979 = listOf(f1788(B13_62134)); Value len2_62136 = element(t132979, 0.0); Value wide4_62137 = element(t132979, 1.0); Value q2_62138 = ({ Obj* t132980 = object(15); t132980->put(NM(87), k_62131); t132980->put(NM(148), Value(({ double t132981 = (num(j_62052) * 16.0); (t132981 + Jmod(num(lengthOf(out10_62053, SITE(90650))), 16.0)); }))); t132980->put(NM(78), X_62132); t132980->put(NM(7), Value((-num(o_62133)))); t132980->put(NM(59), len2_62136); t132980->put(NM(4), wide4_62137); t132980->put(NM(648), B13_62134); t132980->put(NM(135), B13_62134); t132980->put(NM(558), Value((-1.0))); t132980->put(NM(1246), Value(0.5)); t132980->put(NM(144), Value((40.0 * num(({ const Value t132982 = self; ({ const Value t132983[] = {Value(212.0), j_62052, lengthOf(out10_62053, SITE(90651))}; invoke(t132982, NM(209), SITE(90652), t132983, uint32_t(3)); }); }))))); t132980->put(NM(136), Value(0.0)); t132980->put(NM(166), Value(0.0)); t132980->put(NM(252), Value(0.0)); copyInto(t132980, more8_62135); Value{t132980}; }); Value f3_62139 = (equal(k_62131, Value(0.0)) ? listed({Value(0.55), Value(0.54), Value(0.52)}) : (equal(k_62131, Value(1.0)) ? get(q2_62138, NM(252), SITE(90653)) : (equal(k_62131, Value(2.0)) ? Value((1.0 - (0.3 * num(get(q2_62138, NM(252), SITE(90654)))))) : ({ const Value t132987 = ({ Value t132986 = ({ const Value t132984 = self; ({ const Value t132985[] = {X_62132}; invoke(t132984, NM(1451), SITE(90655), t132985, uint32_t(1)); }); }); element(t132986, (num(k_62131) - 3.0)); }); ({ const Value t132988[] = {Value(function(w9854, "", 1, {q2_62138}, 2))}; invoke(t132987, NM(16), SITE(90656), t132988, uint32_t(1)); }); }))));
(void)({ Value t132991 = ({ const Value t132989 = f1789(q2_62138, MISSING); ({ const Value t132990[] = {Value(function(w9855, "", 1, {X_62132, o_62133}, 2))}; invoke(t132989, NM(16), SITE(90657), t132990, uint32_t(1)); }); }); f9842(t132991, f3_62139, made(SHAPE(1575), {Value((less(k_62131, Value(3.0), 0) ? 1.0 : 3.0)), Value((equal(k_62131, Value(1.0)) ? 1.0 : 0.0)), q2_62138}), out10_62053); });
return undefined;
}
// way 49597
Value w9899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62424 = c[0]; Value b_62425 = c[1]; Value side7_62426 = c[2]; 
return ({ const bool t133479 = less(side7_62426, Value(0.0), 1); !t133479 ? Value(t133479) : ({ const Value t133477 = get(({ const Value t133475 = self; ({ const Value t133476[] = {a2_62424}; invoke(t133475, NM(1402), SITE(90763), t133476, uint32_t(1)); }); }), NM(1088), SITE(90764)); ({ const Value t133478[] = {Value(function(w9900, "", 1, {b_62425, a2_62424}, 2))}; invoke(t133477, NM(56), SITE(90765), t133478, uint32_t(1)); }); }); });
}
// function 49720
Value w9924(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_62524 = c.fn->held_()[0]; const Value k_62525 = c.fn->held_()[1]; Box* n3_62526 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t133599 = c[0]; if (t133599.undef()) t133599 = Value(0.0); Value a2_62527 = t133599; Value t133600 = c[1]; if (t133600.undef()) t133600 = Value(1.0); Value b_62528 = t133600; 
return add(a2_62527, Value(({ double t133602 = (num(b_62528) - num(a2_62527)); (t133602 * num(({ const Value t133601[] = {seed2_62524, k_62525, (n3_62526->v = Value((num(n3_62526->v) + 1.0)))}; call(G.hash_260, undefined, t133601, uint32_t(3)); }))); })));
}
// function 50246
Value w9968(const Call& c) { Globals& G = *now_; (void)c;   const double ca_62996 = num(c.fn->held_()[0]); const double sa_62997 = num(c.fn->held_()[1]); const Value s0_62998 = c.fn->held_()[2]; const Value s1_62999 = c.fn->held_()[3]; const Value ph_62992 = c.fn->held_()[4]; const Value torn_63000 = c.fn->held_()[5]; const Value p_62994 = c.fn->held_()[6]; const Value gap3_63001 = c.fn->held_()[7];  Value U2_63002 = c[0]; Value Z6_63003 = c[1]; Value lod_63004 = c[2]; 
double x_63005 = ({ double t134220 = (num(U2_63002) * ca_62996); (t134220 + (num(Z6_63003) * sa_62997)); }); double y_63006 = ({ double t134221 = ((-num(U2_63002)) * sa_62997); (t134221 + (num(Z6_63003) * ca_62996)); }); Value m3_63007 = ({ const Value t134222[] = {add(Value((x_63005 * 0.05)), s0_62998), ({ Value t134223 = add(Value((y_63006 * 0.05)), s1_62999); add(t134223, Value((num(ph_62992) * 0.005))); })}; call(G.fb_1651, undefined, t134222, uint32_t(2)); }); double w_63008 = (0.1 * num(m3_63007)); Value n3_63009 = ({ const Value t134224[] = {add(add(Value(((x_63005 * 0.125) * num(torn_63000))), s1_62999), Value(w_63008)), Value(((y_63006 * 0.135) + w_63008))}; call(G.fb_1651, undefined, t134224, uint32_t(2)); }); Value g_63010 = ({ const Value t134225[] = {({ Value t134226 = add(add(Value((x_63005 * 0.15)), s0_62998), Value((0.5 * w_63008))); add(t134226, Value((0.06 * num(n3_63009)))); }), ({ Value t134227 = add(Value((y_63006 * 0.17)), s1_62999); add(t134227, Value((0.06 * num(n3_63009)))); })}; call(G.wo_1652, undefined, t134225, uint32_t(2)); }); Value g2_63011 = ({ const Value t134228[] = {({ Value t134229 = add(Value((x_63005 * 0.36)), s1_62999); add(t134229, Value((0.05 * num(n3_63009)))); }), ({ Value t134230 = add(Value((y_63006 * 0.4)), s0_62998); add(t134230, Value((0.05 * num(n3_63009)))); })}; call(G.wo_1652, undefined, t134228, uint32_t(2)); }); Value f3_63012 = ({ const Value t134231[] = {Value(((x_63005 * 0.44) + (0.12 * num(n3_63009)))), add(Value((y_63006 * 0.52)), s0_62998)}; call(G.fb_1651, undefined, t134231, uint32_t(2)); }); Value e_63013 = ({ const Value t134232[] = {add(Value((x_63005 * 1.25)), s1_62999), Value((y_63006 * 1.5))}; call(G.fb_1651, undefined, t134232, uint32_t(2)); }); double d_63014 = ({ double t134241 = ({ double t134239 = ({ double t134233 = (truthy(get(p_62994, NM(694), SITE(90848))) ? 0.66 : 0.56); (t134233 + (1.15 * num(m3_63007))); }); (t134239 + ({ double t134238 = ({ double t134236 = ({ double t134234 = (0.66 * num(n3_63009)); (t134234 + (0.72 * (num(g_63010) - 0.52))); }); (t134236 + ({ double t134235 = (0.26 * num(lod_63004)); (t134235 * (num(g2_63011) - 0.5)); })); }); (t134238 * num(({ const Value t134237[] = {Value(0.45), Value(1.0), lod_63004}; call(G.mix3_257, undefined, t134237, uint32_t(3)); }))); })); }); (t134241 + ((({ double t134240 = (0.22 * num(f3_63012)); (t134240 + ((0.09 * num(e_63013)) * num(lod_63004))); }) * num(lod_63004)) * num(lod_63004))); });
Value k_63015 = Value(1.0);
if (truthy(get(p_62994, NM(694), SITE(90849)))) {
{
double t_63016 = (1.0 / num(Z6_63003));
(void)(k_63015 = ({ const Value t134242[] = {Value(({ double t134247 = ({ double t134245 = ({ double t134244 = (t_63016 - num(get(p_62994, NM(694), SITE(90850)))); (t134244 - (0.06 * num(({ const Value t134243[] = {Value((((num(U2_63002) * t_63016) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1651, undefined, t134243, uint32_t(2)); })))); }); (t134245 - (0.016 * num(n3_63009))); }); (t134247 - (({ double t134246 = (0.02 * num(f3_63012)); (t134246 + (0.012 * num(e_63013))); }) * num(lod_63004))); })), Value((-0.006)), Value(0.034)}; call(G.ease_259, undefined, t134242, uint32_t(3)); }));
}
}
(void)(G.A_1653 = Value(({ Value t134252 = ({ const Value t134248[] = {Value(({ Value t134251 = ({ const Value t134249[] = {Value(d_63014), Value((num(gap3_63001) - 0.16)), add(gap3_63001, Value(0.34))}; call(G.ease_259, undefined, t134249, uint32_t(3)); }); (num(t134251) * (0.6 + (0.4 * num(({ const Value t134250[] = {Value(d_63014), Value(0.15), Value(0.62)}; call(G.ease_259, undefined, t134250, uint32_t(3)); }))))); }))}; call(G.clamp4_256, undefined, t134248, uint32_t(1)); }); (num(t134252) * num(k_63015)); })));
(void)(G.H2_1654 = Value(((0.16 * d_63014) * num(lod_63004))));
(void)(G.O_1655 = ({ const Value t134253[] = {({ Value t134255 = ({ const Value t134254[] = {Value(d_63014), Value(0.1), Value(0.92)}; call(G.ease_259, undefined, t134254, uint32_t(3)); }); add(t134255, Value(((0.1 * num(f3_63012)) * num(lod_63004)))); })}; call(G.clamp4_256, undefined, t134253, uint32_t(1)); }));
return undefined;
}
// day_ 50695
Value w9982(const Call& c) { Globals& G = *now_; (void)c;     Value h4_63090 = c[0]; 
return Value(({ Value t134355 = ({ const Value t134353[] = {h4_63090, Value(8.4), Value(12.2)}; call(G.ease_259, undefined, t134353, uint32_t(3)); }); (num(t134355) * (1.0 - num(({ const Value t134354[] = {h4_63090, Value(17.6), Value(20.4)}; call(G.ease_259, undefined, t134354, uint32_t(3)); })))); }));
}
// side2 50826
Value w9989(const Call& c) { Globals& G = *now_; (void)c;     Value v_63112 = c[0]; Value most2_63113 = c[1]; 
(void)(v_63112 = Value(Jmin(num(v_63112), num(most2_63113))));
for (Walk t134362(G.SIDES_1704); t134362.next();) { Value q2_63114 = t134362.now();
if (less(q2_63114, v_63112, 3)) {
return q2_63114;
}
}
return Value(640.0);
}
// soak 51973
Value w10043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63408 = c[0]; Value o_63409 = c[1]; Value rate_63410 = c[2]; 
Value g_63411 = get(self, NM(397), SITE(92112)); Value T5_63412 = get(o_63409, NM(142), SITE(92113)); double m3_63413 = ({ double t135572 = (num(dt_63408) / 60.0); (t135572 * num(({ const Value t135571[] = {rate_63410, Value(12.0), Value(90.0)}; call(G.clamp4_256, undefined, t135571, uint32_t(3)); }))); }); bool dry6_63414 = !!truthy(get(o_63409, NM(487), SITE(92114))); Value r_63415 = (dry6_63414 ? Value(0.0) : get(o_63409, NM(141), SITE(92115))); double liquid_63416 = ({ Value t135574 = ({ const Value t135573[] = {r_63415}; call(G.mmh_1732, undefined, t135573, uint32_t(1)); }); (num(t135574) * (1.0 - num(get(o_63409, NM(1039), SITE(92116))))); }); double I2_63417 = (liquid_63416 + Jmin(2.6, (({ Value t135575 = get(g_63411, NM(2976), SITE(92117)); (num(t135575) * Jmax(0.0, (num(T5_63412) - 0.5))); }) * 0.3))); Value was_63418 = ({ const Value t135577 = ({ const bool t135576 = equal(get(self, NM(581), SITE(92118)), TX(3308)); !t135576 ? Value(t135576) : get(o_63409, NM(529), SITE(92119)); }); truthy(t135577) ? t135577 : Value(0.0); });
double aim2_63419 = ({ Value t135579 = ({ const Value t135578[] = {Value(I2_63417)}; call(G.film_1738, undefined, t135578, uint32_t(1)); }); double t135580 = (num(was_63418) * 0.2); double t135581 = ((less(get(o_63409, NM(1187), SITE(92121)), Value(0.5), 1) && less(T5_63412, Value(0.0), 1)) ? (0.02 * num(get(o_63409, NM(1187), SITE(92120)))) : 0.0); Jmax(Jmax(Jmax(num(t135579), t135580), t135581), ((less(get(g_63411, NM(278), SITE(92123)), Value(0.1), 1) && less(T5_63412, Value((-4.0)), 1)) ? (0.1 * num(get(g_63411, NM(278), SITE(92122)))) : 0.0)); });
if (less(Value(aim2_63419), get(g_63411, NM(543), SITE(92124)), 1)) {
(void)({ const Value t135582 = g_63411; const Value t135584 = get(t135582, NM(543), SITE(92125)); const Value t135585 = add(t135584, Value(({ double t135586 = (aim2_63419 - num(get(g_63411, NM(543), SITE(92126)))); (t135586 * (1.0 - std::exp(((-num(dt_63408)) / 11.0)))); }))); set(t135582, NM(543), t135585, SITE(92127)); t135585; });
} else {
{
if (less(get(g_63411, NM(543), SITE(92128)), Value(0.25), 1)) {
(void)({ const Value t135587 = g_63411; const Value t135589 = get(t135587, NM(543), SITE(92129)); const double t135590 = (num(t135589) - ({ double t135591 = ((num(get(g_63411, NM(543), SITE(92130))) - Jmax(0.25, aim2_63419)) + 0.01); (t135591 * (1.0 - std::exp(((-num(dt_63408)) / 22.0)))); })); set(t135587, NM(543), Value(t135590), SITE(92131)); t135590; });
}
(void)({ const double t135595 = Jmax(aim2_63419, ({ Value t135594 = get(g_63411, NM(543), SITE(92132)); (num(t135594) - ({ double t135593 = (({ double t135592 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T5_63412))))) * (1.0 + (0.1 * num(get(o_63409, NM(350), SITE(92133)))))); (t135592 * (1.0 - (0.5 * num(get(o_63409, NM(213), SITE(92134)))))); }) * m3_63413); (t135593 * (less(get(self, NM(1093), SITE(92135)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_63411, NM(543), Value(t135595), SITE(92136)); t135595; });
}
}
(void)({ const Value t135599 = ({ const Value t135596[] = {Value(({ Value t135598 = ({ Value t135597 = get(g_63411, NM(1729), SITE(92137)); add(t135597, Value(((((I2_63417 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_63411, NM(1729), SITE(92138))) - 1.2)))) * m3_63413))); }); (num(t135598) - (((0.004 + (0.0004 * Jmax(0.0, num(T5_63412)))) * (less(get(g_63411, NM(1729), SITE(92139)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_63413)); })), Value(0.0), Value(12.0)}; call(G.clamp4_256, undefined, t135596, uint32_t(3)); }); set(g_63411, NM(1729), t135599, SITE(92140)); t135599; });
(void)({ const Value t135601 = ({ const Value t135600[] = {add(get(g_63411, NM(287), SITE(92141)), Value((((Jmax(0.0, (I2_63417 - 24.0)) / 60.0) - 0.12) * m3_63413))), Value(0.0), Value(26.0)}; call(G.clamp4_256, undefined, t135600, uint32_t(3)); }); set(g_63411, NM(287), t135601, SITE(92142)); t135601; });
double fall3_63420 = ((5.0 * Jpow(num(r_63415), 1.4)) * num(get(o_63409, NM(1039), SITE(92143))));
(void)({ const Value t135607 = ({ const Value t135602[] = {Value((({ double t135606 = ({ Value t135603 = add(get(g_63411, NM(2976), SITE(92144)), Value(((fall3_63420 / 60.0) * m3_63413))); (num(t135603) - ((Jmax(0.0, (num(T5_63412) - 0.5)) * 0.06) * m3_63413)); }); (t135606 - ((({ Value t135605 = get(g_63411, NM(2976), SITE(92145)); (num(t135605) * num(({ const Value t135604[] = {T5_63412, Value(1.0), Value(9.0)}; call(G.ease_259, undefined, t135604, uint32_t(3)); }))); }) * num(dt_63408)) / 22.0)); }) - (truthy(liquid_63416) ? ((liquid_63416 * 0.004) * m3_63413) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_256, undefined, t135602, uint32_t(3)); }); set(g_63411, NM(2976), t135607, SITE(92146)); t135607; });
(void)({ const Value t135611 = ({ const Value t135608[] = {({ Value t135610 = get(g_63411, NM(278), SITE(92147)); add(t135610, Value((((((fall3_63420 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t135609[] = {Value((num(T5_63412) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_256, undefined, t135609, uint32_t(3)); })) / 25.0)) * num(dt_63408)))); })}; call(G.clamp4_256, undefined, t135608, uint32_t(1)); }); set(g_63411, NM(278), t135611, SITE(92148)); t135611; });
(void)({ const Value t135615 = ({ const Value t135612[] = {({ Value t135614 = get(g_63411, NM(2963), SITE(92149)); add(t135614, Value(((equal(get(self, NM(581), SITE(92150)), TX(7113)) && less(T5_63412, Value(0.0), 0)) ? (num(dt_63408) / 40.0) : ({ double t135613 = ((-num(dt_63408)) / 90.0); (t135613 - ((Jmax(0.0, num(T5_63412)) * num(dt_63408)) / 60.0)); })))); })}; call(G.clamp4_256, undefined, t135612, uint32_t(1)); }); set(g_63411, NM(2963), t135615, SITE(92151)); t135615; });
double most2_63421 = (less(get(g_63411, NM(2963), SITE(92153)), Value(0.3), 1) ? 0.34 : (less(get(g_63411, NM(278), SITE(92152)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t135622 = ({ const Value t135616[] = {Value(((less(T5_63412, Value((-0.5)), 0) && less(get(g_63411, NM(2961), SITE(92161)), Value(most2_63421), 1)) ? Jmax(most2_63421, ({ Value t135617 = get(g_63411, NM(2961), SITE(92154)); (num(t135617) - (num(dt_63408) / 40.0)); })) : ({ double t135621 = Jmax(most2_63421, num(get(g_63411, NM(2961), SITE(92155)))); Jmin(t135621, num(({ Value t135620 = get(g_63411, NM(2961), SITE(92156)); add(t135620, Value((less(T5_63412, Value((-0.5)), 0) ? (((less(get(g_63411, NM(543), SITE(92158)), Value(0.04), 1) || less(get(g_63411, NM(2963), SITE(92159)), Value(0.3), 1)) || less(get(g_63411, NM(278), SITE(92160)), Value(0.5), 1)) ? ({ double t135618 = (num(dt_63408) / 80.0); (t135618 * (less(get(g_63411, NM(2963), SITE(92157)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_63408)) / 300.0)) : (((-num(({ const Value t135619[] = {T5_63412, Value(0.3), Value(0.9)}; call(G.clamp4_256, undefined, t135619, uint32_t(3)); }))) * num(dt_63408)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_256, undefined, t135616, uint32_t(3)); }); set(g_63411, NM(2961), t135622, SITE(92162)); t135622; });
if ((less(T5_63412, Value((-1.0)), 0) && !truthy(liquid_63416))) {
(void)({ const double t135624 = Jmax(0.0, ({ Value t135623 = get(g_63411, NM(543), SITE(92163)); (num(t135623) - (num(dt_63408) / 200.0)); })); set(g_63411, NM(543), Value(t135624), SITE(92164)); t135624; });
}
{
double u_63422 = ({ double t135629 = (0.96 * num(({ const Value t135625[] = {Value(({ Value t135626 = get(g_63411, NM(278), SITE(92165)); Jmax(num(t135626), (num(get(g_63411, NM(2976), SITE(92166))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_259, undefined, t135625, uint32_t(3)); }))); double t135630 = (0.92 * num(({ const Value t135627[] = {get(o_63409, NM(1220), SITE(92167)), Value(0.34), Value(0.8)}; call(G.ease_259, undefined, t135627, uint32_t(3)); }))); Jmax(Jmax(t135629, t135630), (0.42 * num(({ const Value t135628[] = {get(o_63409, NM(1385), SITE(92168)), Value(0.4), Value(1.0)}; call(G.ease_259, undefined, t135628, uint32_t(3)); })))); });
(void)({ const double t135633 = (less(Value(u_63422), get(g_63411, NM(1208), SITE(92172)), 1) ? Jmin(u_63422, num(({ Value t135631 = get(g_63411, NM(1208), SITE(92169)); add(t135631, Value((num(dt_63408) / (less(get(self, NM(1093), SITE(92170)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_63422, ({ Value t135632 = get(g_63411, NM(1208), SITE(92171)); (num(t135632) - (num(dt_63408) / 80.0)); }))); set(g_63411, NM(1208), Value(t135633), SITE(92173)); t135633; });
}
(void)({ const Value t135637 = ({ const Value t135634[] = {Value(({ Value t135636 = ({ Value t135635 = get(g_63411, NM(216), SITE(92174)); add(t135635, Value((dry6_63414 ? 0.0 : (less(get(o_63409, NM(216), SITE(92176)), Value(0.15), 1) ? ((num(get(o_63409, NM(216), SITE(92175))) * num(dt_63408)) / 45.0) : ((-num(dt_63408)) / 220.0))))); }); (num(t135636) - ((num(r_63415) * num(dt_63408)) / 30.0)); }))}; call(G.clamp4_256, undefined, t135634, uint32_t(1)); }); set(g_63411, NM(216), t135637, SITE(92177)); t135637; });
return undefined;
}
// ground 52348
Value w10080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63574 = c[0]; Value X_63575 = c[1]; Value z_63576 = c[2]; 
return (less(z_63576, Value(52.0), 0) ? ({ const Value t135999 = get(self, NM(4), SITE(92484)); ({ const Value t136000[] = {X_63575}; invoke(t135999, NM(42), SITE(92485), t136000, uint32_t(1)); }); }) : ({ const Value t136001 = get(K_63574, NM(79), SITE(92486)); ({ const Value t136002[] = {X_63575, z_63576}; invoke(t136001, NM(54), SITE(92487), t136002, uint32_t(2)); }); }));
}
// function 54440
Value w10248(const Call& c) { (void)c;   const Value s2_65001 = c.fn->held_()[0]; const Value R5_65002 = c.fn->held_()[1];  Value p2_65004 = c[0]; 
return ({ const Value t139139 = p2_65004; ({ const Value t139140[] = {({ const Value t139141 = get(s2_65001, NM(267), SITE(95008)); !t139141.none() ? t139141 : Value(1.0); }), Value(function(w10249, "", 0, {p2_65004, R5_65002, s2_65001}, 2))}; invoke(t139139, NM(1129), SITE(95009), t139140, uint32_t(2)); }); });
}
// snowy2 64582
Value w10723(const Call& c) { Globals& G = *now_; (void)c;     Value e_67394 = c[0]; 
return ({ const bool t144768 = less(get(e_67394, NM(363), SITE(98402)), Value(0.5), 1); !t144768 ? Value(t144768) : ({ const Value t144767[] = {e_67394}; call(G.day2_2133, undefined, t144767, uint32_t(1)); }); });
}
// disc 65270
Value f10796(double a2_67702, Value P16_67699) { 
(void)({ const Value t145366 = P16_67699; ({ const Value t145367[] = {Value((a2_67702 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t145366, NM(84), SITE(98791), t145367, uint32_t(5)); }); });
(void)({ const Value t145368 = P16_67699; ({ const Value t145369[] = {listed({listed({listed({Value(a2_67702), Value(0.2)}), listed({Value((a2_67702 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t145368, NM(281), SITE(98792), t145369, uint32_t(3)); }); });
return undefined;
}
// function 67524
Value w10995(const Call& c) { (void)c;     Value a2_68731 = c[0]; 
return listed({listed({a2_68731, Value(0.0)}), listed({a2_68731, Value(2.7)})});
}
// blob 67629
Value w11021(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68849 = c[0]; Value x_68850 = c[1]; Value y_68851 = c[2]; Value rx_68852 = c[3]; Value ry_68853 = c[4]; Value t148471 = c[5]; if (t148471.undef()) t148471 = Value(11.0); Value n3_68854 = t148471; Value t148472 = c[6]; if (t148472.undef()) t148472 = Value(0.84); Value k0_68855 = t148472; 
Value l_68856 = Value(array());
{ double e_68857 = 0.0;
for (; less(Value(e_68857), n3_68854, 0); (e_68857 = (e_68857 + 1.0))) {
{
double a2_68858 = ({ double t148474 = (e_68857 / num(n3_68854)); (t148474 * G.TAU7_477); }); double r_68859 = ({ Value t148476 = (truthy(double(i32(e_68857) & i32(1.0))) ? k0_68855 : Value(1.06)); (num(t148476) * (0.92 + (0.16 * num(({ const Value t148475[] = {s2_68849, Value(e_68857), n3_68854}; call(G.hash_260, undefined, t148475, uint32_t(3)); }))))); });
(void)({ const Value t148477 = l_68856; ({ const Value t148478[] = {listed({add(x_68850, Value(((std::cos(a2_68858) * num(rx_68852)) * r_68859))), add(y_68851, Value(((std::sin(a2_68858) * num(ry_68853)) * r_68859)))})}; invoke(t148477, NM(2), SITE(100702), t148478, uint32_t(1)); }); });
}
} }
return l_68856;
}
// regions5 68469
Value w11080(const Call& c) { Globals& G = *now_; (void)c;     Value old3_69059 = c[0]; Value plain11_69060 = c[1]; 
const Value t148810 = old3_69059; needObject(t148810); Value basin2_69061 = get(t148810, NM(3077), SITE(100902)); Value mojave_69062 = get(t148810, NM(1710), SITE(100903)); Value buttes2_69063 = get(t148810, NM(1553), SITE(100904)); Value town2_69064 = get(t148810, NM(138), SITE(100905)); Value wild3_69065 = get(mojave_69062, NM(102), SITE(100906)); Value water5_69066 = made(SHAPE(1700), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_69067 = Value(function(w11081, "only2", 1, {}, 2));
return made(SHAPE(1701), {({ Obj* t148811 = object(36); copyInto(t148811, basin2_69061); t148811->put(NM(65), TX(7691)); t148811->put(NM(454), Value(1284.0)); t148811->put(NM(71), Value(14000.0)); t148811->put(NM(509), Value(1.4)); t148811->put(NM(429), listed({Value(1300.0), Value(2100.0)})); t148811->put(NM(510), Value(0.3)); t148811->put(NM(256), Value(3.0)); t148811->put(NM(165), listed({Value(6000.0), Value(20000.0)})); t148811->put(NM(469), Value(0.92)); t148811->put(NM(473), Value(30.0)); t148811->put(NM(307), Value(5.6)); t148811->put(NM(3030), Value(true)); t148811->put(NM(1312), Value(true)); t148811->put(NM(369), Value(false)); t148811->put(NM(1507), Value(0.0)); t148811->put(NM(1884), get(G.SHAPE3_2248, NM(3078), SITE(100907))); t148811->put(NM(335), Value(2300.0)); t148811->put(NM(490), Value(3400.0)); t148811->put(NM(1388), listed({Value(124.0), Value(112.0), Value(112.0)})); t148811->put(NM(483), Value(array())); t148811->put(NM(397), listed({Value(244.0), Value(242.0), Value(236.0)})); t148811->put(NM(1001), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t148811->put(NM(1452), Value(0.1)); t148811->put(NM(370), listed({Value(198.0), Value(190.0), Value(180.0)})); t148811->put(NM(224), Value(array())); t148811->put(NM(255), Value(0.02)); t148811->put(NM(125), Value(0.0)); t148811->put(NM(1397), Value(0.0)); t148811->put(NM(1450), listed({Value(190.0), Value(178.0), Value(136.0)})); t148811->put(NM(1042), Value(function(w11083, "species", 1, {}, 2))); t148811->put(NM(489), listed({listed({TX(7692), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(7693), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(7694), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(7695), Value(259.0), Value(259.0)}), listed({TX(7692), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1880), Value(1400.0), Value(2600.0)}), listed({TX(7696), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(7697), Value(1700.0), Value(2700.0)})})); t148811->put(NM(629), Value(true)); t148811->put(NM(527), listed({listed({TX(6626), Value(1.0)}), listed({TX(6629), Value(1.0)}), listed({TX(7087), Value(1.4)}), listed({TX(7698), Value(0.8)}), listed({TX(7447), Value(0.6)})})); t148811->put(NM(102), listed({listed({TX(7699), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2297}), listed({TX(7700), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2297}), listed({TX(7701), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2297}), listed({TX(7702), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(7703), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7704), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(7705), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w11084, "", 1, {}, 2))}), listed({TX(1719), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2297}), listed({TX(1909), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7432), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2294}), listed({TX(963), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2297}), listed({TX(7706), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2295}), listed({TX(7707), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7673), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t148811->put(NM(1472), listed({listed({TX(248), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2295}), listed({TX(7708), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(7709), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2297}), listed({TX(7710), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2294})})); Value{t148811}; }), ({ Obj* t148812 = object(29); copyInto(t148812, mojave_69062); t148812->put(NM(65), TX(7711)); t148812->put(NM(454), Value(1180.0)); t148812->put(NM(71), Value(7000.0)); t148812->put(NM(509), Value(44.0)); t148812->put(NM(429), listed({Value(600.0), Value(980.0)})); t148812->put(NM(510), Value(6.0)); t148812->put(NM(165), listed({Value(1100.0), Value(5200.0)})); t148812->put(NM(469), Value(0.52)); t148812->put(NM(473), Value(24.0)); t148812->put(NM(307), Value(4.0)); t148812->put(NM(629), Value(false)); t148812->put(NM(369), Value(false)); t148812->put(NM(3086), Value(true)); t148812->put(NM(1884), ({ const Value t148813[] = {made(SHAPE(1702), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_69060, undefined, t148813, uint32_t(1)); })); t148812->put(NM(335), Value(1700.0)); t148812->put(NM(490), Value(2600.0)); t148812->put(NM(1388), listed({Value(150.0), Value(120.0), Value(98.0)})); t148812->put(NM(397), listed({Value(180.0), Value(152.0), Value(114.0)})); t148812->put(NM(1001), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t148812->put(NM(370), listed({Value(186.0), Value(154.0), Value(124.0)})); t148812->put(NM(224), listed({listed({TX(7712), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7713), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(7714), Value(0.3), Value(0.7), Value(0.05)})})); t148812->put(NM(255), Value(1.5)); t148812->put(NM(1397), Value(0.12)); t148812->put(NM(61), Value(0.5)); t148812->put(NM(1042), Value(function(w11085, "species", 1, {}, 2))); t148812->put(NM(489), listed({listed({TX(7715), Value(130.0), Value(230.0)}), listed({TX(7716), Value(300.0), Value(560.0)}), listed({TX(7715), Value(160.0), Value(300.0)}), listed({TX(7717), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(7716), Value(340.0), Value(620.0)}), listed({TX(7718), Value(130.0), Value(240.0)}), listed({TX(7719), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(7720), Value(260.0), Value(460.0)})})); t148812->put(NM(102), ({ Arr* t148814 = array(10); t148814->push(listed({TX(7721), Value(4.0), Value(54.0), Value(72.0)})); t148814->push(listed({TX(7722), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2297})); t148814->push(listed({TX(7723), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2297})); t148814->push(listed({TX(7724), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2296})); t148814->push(listed({TX(7706), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2295})); t148814->push(listed({TX(1369), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2298})); t148814->push(listed({TX(7725), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2294})); t148814->push(listed({TX(7726), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2294})); spread(t148814, ({ const Value t148815[] = {wild3_69065, TX(1117), TX(1118), TX(6999), TX(7727), TX(963), TX(1909), TX(7432), TX(7728), TX(1290), TX(1912)}; call(only2_69067, undefined, t148815, uint32_t(11)); })); t148814->push(listed({TX(1642), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2298})); Value{t148814}; })); t148812->put(NM(1472), listed({listed({TX(7729), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(248), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2295}), listed({TX(1094), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2297})})); Value{t148812}; }), ({ Obj* t148816 = object(35); copyInto(t148816, buttes2_69063); t148816->put(NM(65), TX(7730)); t148816->put(NM(535), Value(0.06)); t148816->put(NM(454), Value(1480.0)); t148816->put(NM(71), Value(5200.0)); t148816->put(NM(509), Value(60.0)); t148816->put(NM(429), listed({Value(420.0), Value(700.0)})); t148816->put(NM(510), Value(7.0)); t148816->put(NM(256), Value(7.6)); t148816->put(NM(447), Value(44.0)); t148816->put(NM(448), Value(24.0)); t148816->put(NM(165), listed({Value(280.0), Value(2200.0)})); t148816->put(NM(469), Value(0.34)); t148816->put(NM(473), Value(24.0)); t148816->put(NM(307), Value(3.2)); t148816->put(NM(1553), Value(0.0)); t148816->put(NM(1903), Value(true)); t148816->put(NM(502), Value(90.0)); t148816->put(NM(1884), get(G.SHAPE3_2248, NM(3080), SITE(100908))); t148816->put(NM(335), Value(1500.0)); t148816->put(NM(490), Value(2400.0)); t148816->put(NM(1388), listed({Value(172.0), Value(104.0), Value(78.0)})); t148816->put(NM(1465), Value(true)); t148816->put(NM(1507), Value(0.1)); t148816->put(NM(397), listed({Value(184.0), Value(116.0), Value(80.0)})); t148816->put(NM(1001), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t148816->put(NM(370), listed({Value(190.0), Value(104.0), Value(70.0)})); t148816->put(NM(224), listed({listed({TX(1929), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(7713), Value(0.4), Value(0.8), Value(0.08)})})); t148816->put(NM(255), Value(0.72)); t148816->put(NM(1397), Value(0.5)); t148816->put(NM(1042), Value(function(w11086, "species", 1, {}, 2))); t148816->put(NM(483), listed({listed({TX(83), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(48), Value(0.5), Value(120.0), Value(420.0)})})); t148816->put(NM(489), listed({listed({TX(7731), Value(300.0), Value(520.0)}), listed({TX(7732), Value(150.0), Value(260.0)}), listed({TX(7733), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(7734), Value(330.0), Value(560.0)}), listed({TX(7735), Value(151.0), Value(168.0)}), listed({TX(7736), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(7732), Value(180.0), Value(320.0)}), listed({TX(7737), Value(420.0), Value(760.0)}), listed({TX(7734), Value(330.0), Value(560.0)}), listed({TX(7731), Value(340.0), Value(600.0)})})); t148816->put(NM(102), listed({listed({TX(7738), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2297}), listed({TX(7739), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(7740), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2297}), listed({TX(7741), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2297}), listed({TX(7742), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2297}), listed({TX(7721), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(7743), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7744), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2297}), listed({TX(7725), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2294}), listed({TX(7745), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2294}), listed({TX(963), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2297}), listed({TX(7746), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2297}), listed({TX(1100), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2297}), listed({TX(1117), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6999), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2295}), listed({TX(7432), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2294}), listed({TX(1909), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7724), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2296}), listed({TX(7706), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2295})})); t148816->put(NM(1472), listed({listed({TX(7747), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2297}), listed({TX(7709), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2297}), listed({TX(276), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2297})})); Value{t148816}; }), ({ Obj* t148817 = object(28); copyInto(t148817, town2_69064); t148817->put(NM(65), TX(7748)); t148817->put(NM(480), TX(39)); t148817->put(NM(629), Value(false)); t148817->put(NM(745), Value(true)); t148817->put(NM(454), Value(620.0)); t148817->put(NM(469), Value(0.84)); t148817->put(NM(165), listed({Value(1600.0), Value(5000.0)})); t148817->put(NM(473), Value(5.0)); t148817->put(NM(307), Value(2.2)); t148817->put(NM(495), Value(false)); t148817->put(NM(1024), TX(255)); t148817->put(NM(1884), get(G.SHAPE3_2248, NM(421), SITE(100909))); t148817->put(NM(491), listed({Value(500.0), Value(900.0)})); t148817->put(NM(397), listed({Value(150.0), Value(136.0), Value(118.0)})); t148817->put(NM(1001), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t148817->put(NM(1452), Value(0.0)); t148817->put(NM(255), Value(0.02)); t148817->put(NM(125), Value(0.0)); t148817->put(NM(224), Value(array())); t148817->put(NM(61), Value(1.6)); t148817->put(NM(753), TX(39)); t148817->put(NM(517), Value(13.0)); t148817->put(NM(489), listed({listed({TX(7749), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(7750), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(6726), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7751), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(7749), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(7752), Value(210.0), Value(260.0), Value(1.0)})})); t148817->put(NM(1042), Value(function(w11087, "species", 1, {}, 2))); t148817->put(NM(527), listed({listed({TX(6627), Value(2.0)}), listed({TX(7088), Value(1.6)}), listed({TX(7087), Value(1.0)}), listed({TX(6629), Value(0.6)})})); t148817->put(NM(102), listed({listed({TX(4674), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7753), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7754), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7755), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7756), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7757), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7758), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6637), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1909), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7673), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(963), Value(1.0), Value(0.0), Value(0.0)})})); t148817->put(NM(1472), listed({listed({TX(7759), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7760), Value(1.6), Value(0.0), Value(0.0)})})); Value{t148817}; }), ({ Obj* t148818 = object(30); copyInto(t148818, town2_69064); t148818->put(NM(65), TX(7761)); t148818->put(NM(480), TX(2002)); t148818->put(NM(629), Value(false)); t148818->put(NM(2242), Value(true)); t148818->put(NM(1578), Value(1800.0)); t148818->put(NM(454), Value(690.0)); t148818->put(NM(429), listed({Value(460.0), Value(620.0)})); t148818->put(NM(469), Value(0.5)); t148818->put(NM(165), listed({Value(600.0), Value(2400.0)})); t148818->put(NM(473), Value(5.0)); t148818->put(NM(307), Value(2.6)); t148818->put(NM(495), Value(false)); t148818->put(NM(1024), TX(255)); t148818->put(NM(1884), get(G.SHAPE3_2248, NM(421), SITE(100910))); t148818->put(NM(491), listed({Value(500.0), Value(1000.0)})); t148818->put(NM(397), listed({Value(166.0), Value(142.0), Value(112.0)})); t148818->put(NM(1001), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t148818->put(NM(1452), Value(0.22)); t148818->put(NM(255), Value(0.3)); t148818->put(NM(125), Value(0.62)); t148818->put(NM(224), Value(array())); t148818->put(NM(61), Value(1.2)); t148818->put(NM(753), TX(79)); t148818->put(NM(517), Value(15.0)); t148818->put(NM(489), listed({listed({TX(7762), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7763), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(2478), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7764), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(7765), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(7766), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(7763), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7762), Value(90.0), Value(130.0), Value(1.0)})})); t148818->put(NM(1042), Value(function(w11088, "species", 1, {}, 2))); t148818->put(NM(527), listed({listed({TX(6627), Value(2.0)}), listed({TX(2149), Value(2.0)}), listed({TX(6629), Value(1.0)}), listed({TX(7088), Value(0.6)}), listed({TX(7087), Value(0.8)})})); t148818->put(NM(102), listed({listed({TX(7767), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2294}), listed({TX(7768), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2297}), listed({TX(7769), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2294}), listed({TX(7770), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2297}), listed({TX(7771), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2298}), listed({TX(7772), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2297}), listed({TX(7773), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2294}), listed({TX(7774), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2298}), listed({TX(1909), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7775), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7726), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2294}), listed({TX(7776), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2294})})); t148818->put(NM(1472), listed({listed({TX(1117), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7759), Value(1.0), Value(0.0), Value(0.0)})})); Value{t148818}; }), ({ Obj* t148819 = object(38); copyInto(t148819, mojave_69062); copyInto(t148819, water5_69066); t148819->put(NM(65), TX(7777)); t148819->put(NM(454), add(get(G.LEVEL5_2239, NM(1562), SITE(100911)), Value(10.0))); t148819->put(NM(71), Value(2600.0)); t148819->put(NM(509), Value(5.0)); t148819->put(NM(429), listed({Value(340.0), Value(480.0)})); t148819->put(NM(510), Value(2.6)); t148819->put(NM(256), Value(7.0)); t148819->put(NM(447), Value(55.0)); t148819->put(NM(448), Value(26.0)); t148819->put(NM(165), listed({Value(260.0), Value(1700.0)})); t148819->put(NM(469), Value(0.24)); t148819->put(NM(473), Value(13.0)); t148819->put(NM(307), Value(4.0)); t148819->put(NM(455), add(get(G.LEVEL5_2239, NM(1562), SITE(100912)), Value(6.0))); t148819->put(NM(381), Value((-0.5))); t148819->put(NM(453), made(SHAPE(1659), {get(G.LEVEL5_2239, NM(1562), SITE(100913)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t148819->put(NM(371), get(G.BANK3_2240, NM(1562), SITE(100914))); t148819->put(NM(48), Value(true)); t148819->put(NM(1884), get(G.SHAPE3_2248, NM(1562), SITE(100915))); t148819->put(NM(1388), listed({Value(146.0), Value(98.0), Value(78.0)})); t148819->put(NM(335), Value(900.0)); t148819->put(NM(490), Value(1700.0)); t148819->put(NM(1507), Value(0.0)); t148819->put(NM(502), Value(90.0)); t148819->put(NM(397), listed({Value(172.0), Value(128.0), Value(96.0)})); t148819->put(NM(1001), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t148819->put(NM(1452), Value(0.2)); t148819->put(NM(370), listed({Value(152.0), Value(98.0), Value(76.0)})); t148819->put(NM(255), Value(0.34)); t148819->put(NM(125), Value(0.0)); t148819->put(NM(224), listed({listed({TX(7712), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1929), Value(0.3), Value(0.5), Value(0.08)})})); t148819->put(NM(1042), Value(function(w11089, "species", 1, {}, 2))); t148819->put(NM(489), listed({listed({TX(7778), Value(260.0), Value(300.0)}), listed({TX(7779), Value(160.0), Value(235.0)}), listed({TX(7780), Value(130.0), Value(170.0)}), listed({TX(7781), Value(108.0), Value(126.0)}), listed({TX(7782), Value(152.0), Value(210.0)}), listed({TX(7783), Value(108.0), Value(124.0)}), listed({TX(7779), Value(160.0), Value(252.0)}), listed({TX(7780), Value(130.0), Value(170.0)})})); t148819->put(NM(527), listed({listed({TX(6626), Value(2.4)}), listed({TX(7447), Value(1.6)}), listed({TX(7727), Value(1.4)}), listed({TX(7088), Value(0.6)})})); t148819->put(NM(102), listed({listed({TX(7784), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2294}), listed({TX(7785), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2294}), listed({TX(2185), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2298}), listed({TX(7786), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1111), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2294}), listed({TX(7725), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2294}), listed({TX(1909), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(963), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2297}), listed({TX(7432), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2294}), listed({TX(1118), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2298}), listed({TX(7787), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w11090, "", 1, {}, 2))}), listed({TX(7724), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2296}), listed({TX(7673), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t148819->put(NM(1472), listed({listed({TX(7788), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(248), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2295})})); Value{t148819}; }), ({ Obj* t148820 = object(46); copyInto(t148820, basin2_69061); t148820->put(NM(65), TX(7789)); t148820->put(NM(535), Value(0.15)); t148820->put(NM(514), Value(false)); t148820->put(NM(498), Value(true)); t148820->put(NM(454), Value(2360.0)); t148820->put(NM(71), Value(4200.0)); t148820->put(NM(509), Value(46.0)); t148820->put(NM(429), listed({Value(360.0), Value(540.0)})); t148820->put(NM(510), Value(7.0)); t148820->put(NM(256), Value(7.4)); t148820->put(NM(447), Value(44.0)); t148820->put(NM(448), Value(24.0)); t148820->put(NM(165), listed({Value(220.0), Value(1700.0)})); t148820->put(NM(469), Value(0.3)); t148820->put(NM(473), Value(22.0)); t148820->put(NM(307), Value(4.0)); t148820->put(NM(381), Value(0.1)); t148820->put(NM(502), Value(90.0)); t148820->put(NM(1884), get(G.SHAPE3_2248, NM(3087), SITE(100916))); t148820->put(NM(335), Value(1500.0)); t148820->put(NM(490), Value(2400.0)); t148820->put(NM(1388), listed({Value(112.0), Value(118.0), Value(92.0)})); t148820->put(NM(1507), Value(0.4)); t148820->put(NM(1465), Value(true)); t148820->put(NM(455), Value(1200.0)); t148820->put(NM(753), TX(7689)); t148820->put(NM(1024), TX(658)); t148820->put(NM(1451), Value(false)); t148820->put(NM(815), listed({Value(2000.0), Value(3050.0), ({ const Value t148821[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_2241, undefined, t148821, uint32_t(2)); })})); t148820->put(NM(397), ({ const Value t148822[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_2241, undefined, t148822, uint32_t(2)); })); t148820->put(NM(1001), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t148820->put(NM(1452), Value(0.2)); t148820->put(NM(370), listed({Value(150.0), Value(132.0), Value(116.0)})); t148820->put(NM(224), listed({listed({TX(1929), Value(0.3), Value(0.7), Value(0.1)})})); t148820->put(NM(255), Value(0.74)); t148820->put(NM(125), Value(0.01)); t148820->put(NM(1397), Value(0.24)); t148820->put(NM(1450), listed({Value(156.0), Value(158.0), Value(92.0)})); t148820->put(NM(1464), Value(3000.0)); t148820->put(NM(1042), Value(function(w11091, "species", 3, {}, 2))); t148820->put(NM(489), listed({listed({TX(7790), Value(151.0), Value(164.0)}), listed({TX(7791), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7792), Value(300.0), Value(460.0)}), listed({TX(7793), Value(151.0), Value(164.0)}), listed({TX(7794), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7795), Value(151.0), Value(170.0)}), listed({TX(7790), Value(151.0), Value(164.0)}), listed({TX(7796), Value(420.0), Value(760.0)})})); t148820->put(NM(527), listed({listed({TX(7797), Value(2.4)}), listed({TX(7447), Value(1.8)}), listed({TX(6629), Value(1.4)}), listed({TX(2149), Value(2.0)})})); t148820->put(NM(483), listed({listed({TX(83), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t148820->put(NM(102), listed({listed({TX(7798), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2294}), listed({TX(7799), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(7800), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2298}), listed({TX(7801), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2300}), listed({TX(7802), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(7803), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2299}), listed({TX(7804), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2299}), listed({TX(7805), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2301}), listed({TX(7806), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(7724), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2296}), listed({TX(1100), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2297}), listed({TX(7807), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2294}), listed({TX(1909), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(963), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2297}), listed({TX(7808), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2294}), listed({TX(7742), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2297})})); t148820->put(NM(1472), listed({listed({TX(1094), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2297}), listed({TX(7809), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2294}), listed({TX(276), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2297})})); Value{t148820}; }), ({ Obj* t148823 = object(47); copyInto(t148823, basin2_69061); copyInto(t148823, water5_69066); t148823->put(NM(65), TX(7810)); t148823->put(NM(535), Value(1.01)); t148823->put(NM(514), Value(false)); t148823->put(NM(498), Value(false)); t148823->put(NM(454), add(get(G.LEVEL5_2239, NM(1568), SITE(100917)), Value(9.0))); t148823->put(NM(71), Value(2600.0)); t148823->put(NM(509), Value(5.0)); t148823->put(NM(429), listed({Value(340.0), Value(470.0)})); t148823->put(NM(510), Value(2.6)); t148823->put(NM(256), Value(6.0)); t148823->put(NM(447), Value(55.0)); t148823->put(NM(448), Value(26.0)); t148823->put(NM(165), listed({Value(240.0), Value(1600.0)})); t148823->put(NM(469), Value(0.24)); t148823->put(NM(473), Value(14.0)); t148823->put(NM(307), Value(3.0)); t148823->put(NM(455), add(get(G.LEVEL5_2239, NM(1568), SITE(100918)), Value(5.0))); t148823->put(NM(381), Value(0.1)); t148823->put(NM(502), Value(80.0)); t148823->put(NM(453), made(SHAPE(1659), {get(G.LEVEL5_2239, NM(1568), SITE(100919)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t148823->put(NM(371), get(G.BANK3_2240, NM(1568), SITE(100920))); t148823->put(NM(3088), Value(true)); t148823->put(NM(1884), get(G.SHAPE3_2248, NM(1568), SITE(100921))); t148823->put(NM(1388), listed({Value(122.0), Value(122.0), Value(116.0)})); t148823->put(NM(335), Value(900.0)); t148823->put(NM(490), Value(1700.0)); t148823->put(NM(1507), Value(0.1)); t148823->put(NM(753), TX(7689)); t148823->put(NM(1451), Value(false)); t148823->put(NM(1024), TX(658)); t148823->put(NM(397), listed({Value(128.0), Value(118.0), Value(86.0)})); t148823->put(NM(1001), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t148823->put(NM(1452), Value(0.16)); t148823->put(NM(370), listed({Value(168.0), Value(162.0), Value(152.0)})); t148823->put(NM(815), listed({add(get(G.LEVEL5_2239, NM(1568), SITE(100922)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t148823->put(NM(255), Value(0.52)); t148823->put(NM(125), Value(0.05)); t148823->put(NM(224), Value(array())); t148823->put(NM(1450), listed({Value(150.0), Value(148.0), Value(92.0)})); t148823->put(NM(1464), Value(2700.0)); t148823->put(NM(1042), Value(function(w11092, "species", 1, {}, 2))); t148823->put(NM(489), listed({listed({TX(7811), Value(500.0), Value(900.0)}), listed({TX(7812), Value(175.0), Value(250.0)}), listed({TX(7813), Value(151.0), Value(170.0)}), listed({TX(7814), Value(160.0), Value(250.0)}), listed({TX(7815), Value(500.0), Value(900.0)}), listed({TX(7812), Value(170.0), Value(252.0)}), listed({TX(7816), Value(500.0), Value(900.0)}), listed({TX(7811), Value(500.0), Value(900.0)}), listed({TX(7796), Value(700.0), Value(1200.0)})})); t148823->put(NM(527), listed({listed({TX(6626), Value(1.6)}), listed({TX(7797), Value(1.8)}), listed({TX(7447), Value(1.2)}), listed({TX(6629), Value(1.4)}), listed({TX(2149), Value(1.4)})})); t148823->put(NM(102), listed({listed({TX(7817), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2298}), listed({TX(7818), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2298}), listed({TX(1450), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7819), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2297}), listed({TX(7721), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7820), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2299}), listed({TX(7803), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2299}), listed({TX(1909), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(963), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2297}), listed({TX(7432), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2294}), listed({TX(7799), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7785), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2294}), listed({TX(7787), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w11093, "", 1, {}, 2))}), listed({TX(7821), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2294}), listed({TX(7724), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2296})})); t148823->put(NM(1472), listed({listed({TX(7755), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2297}), listed({TX(1094), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2297})})); Value{t148823}; }), ({ Obj* t148824 = object(32); copyInto(t148824, mojave_69062); t148824->put(NM(65), TX(7822)); t148824->put(NM(454), Value(700.0)); t148824->put(NM(71), Value(12000.0)); t148824->put(NM(509), Value(8.0)); t148824->put(NM(429), listed({Value(900.0), Value(1500.0)})); t148824->put(NM(510), Value(1.4)); t148824->put(NM(256), Value(3.4)); t148824->put(NM(165), listed({Value(3500.0), Value(12000.0)})); t148824->put(NM(469), Value(0.8)); t148824->put(NM(473), Value(24.0)); t148824->put(NM(307), Value(5.0)); t148824->put(NM(629), Value(false)); t148824->put(NM(369), Value(true)); t148824->put(NM(1507), Value(1.0)); t148824->put(NM(1884), get(G.SHAPE3_2248, NM(3089), SITE(100923))); t148824->put(NM(335), Value(1500.0)); t148824->put(NM(490), Value(2300.0)); t148824->put(NM(1024), TX(658)); t148824->put(NM(1388), listed({Value(142.0), Value(112.0), Value(94.0)})); t148824->put(NM(483), Value(array())); t148824->put(NM(397), listed({Value(192.0), Value(168.0), Value(132.0)})); t148824->put(NM(1001), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t148824->put(NM(255), Value(0.26)); t148824->put(NM(125), Value(0.0)); t148824->put(NM(1397), Value(0.0)); t148824->put(NM(224), listed({listed({TX(7712), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1929), Value(0.3), Value(0.5), Value(0.08)})})); t148824->put(NM(1042), Value(function(w11094, "species", 1, {}, 2))); t148824->put(NM(489), listed({listed({TX(7823), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(7824), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7825), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(7826), Value(420.0), Value(760.0)}), listed({TX(7823), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7827), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(7828), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(7697), Value(1700.0), Value(2700.0)})})); t148824->put(NM(527), listed({listed({TX(7087), Value(2.4)}), listed({TX(7698), Value(1.4)}), listed({TX(7447), Value(1.0)}), listed({TX(7727), Value(1.4)}), listed({TX(7088), Value(1.0)})})); t148824->put(NM(102), listed({listed({TX(7829), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2294}), listed({TX(7830), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7710), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2294}), listed({TX(7831), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(7832), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(7833), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2297}), listed({TX(1316), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1118), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2298}), listed({TX(1117), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(7673), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1912), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1719), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2297}), listed({TX(7705), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w11095, "", 1, {}, 2))}), listed({TX(1909), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6999), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2295}), listed({TX(7706), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2295})})); t148824->put(NM(1472), listed({listed({TX(248), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2295}), listed({TX(7834), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2294}), listed({TX(7835), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2297})})); Value{t148824}; }), ({ Obj* t148825 = object(35); copyInto(t148825, get(old3_69059, NM(3090), SITE(100924))); t148825->put(NM(65), TX(7836)); t148825->put(NM(535), Value(0.15)); t148825->put(NM(454), Value(1420.0)); t148825->put(NM(71), Value(5000.0)); t148825->put(NM(509), Value(60.0)); t148825->put(NM(429), listed({Value(420.0), Value(680.0)})); t148825->put(NM(510), Value(7.0)); t148825->put(NM(256), Value(7.4)); t148825->put(NM(447), Value(44.0)); t148825->put(NM(448), Value(24.0)); t148825->put(NM(165), listed({Value(300.0), Value(2400.0)})); t148825->put(NM(469), Value(0.36)); t148825->put(NM(473), Value(20.0)); t148825->put(NM(307), Value(4.0)); t148825->put(NM(3091), Value(true)); t148825->put(NM(502), Value(90.0)); t148825->put(NM(1884), ({ const Value t148826[] = {made(SHAPE(1702), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_69060, undefined, t148826, uint32_t(1)); })); t148825->put(NM(335), Value(1300.0)); t148825->put(NM(490), Value(2100.0)); t148825->put(NM(1388), listed({Value(148.0), Value(104.0), Value(84.0)})); t148825->put(NM(1465), Value(true)); t148825->put(NM(1024), TX(658)); t148825->put(NM(381), Value((-0.44))); t148825->put(NM(397), listed({Value(162.0), Value(120.0), Value(90.0)})); t148825->put(NM(1001), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t148825->put(NM(370), listed({Value(166.0), Value(104.0), Value(78.0)})); t148825->put(NM(255), Value(0.6)); t148825->put(NM(125), Value(0.03)); t148825->put(NM(1397), Value(0.42)); t148825->put(NM(1042), Value(function(w11096, "species", 1, {}, 2))); t148825->put(NM(489), listed({listed({TX(7837), Value(1810.0), Value(1900.0)}), listed({TX(7838), Value(520.0), Value(900.0)}), listed({TX(7839), Value(260.0), Value(460.0)}), listed({TX(7840), Value(151.0), Value(164.0)}), listed({TX(7841), Value(700.0), Value(1200.0)}), listed({TX(7720), Value(170.0), Value(340.0)}), listed({TX(7837), Value(1810.0), Value(1900.0)}), listed({TX(7838), Value(560.0), Value(900.0)}), listed({TX(7839), Value(280.0), Value(480.0)}), listed({TX(7842), Value(100.0), Value(180.0), Value(1.0)})})); t148825->put(NM(483), listed({listed({TX(83), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(48), Value(0.5), Value(120.0), Value(340.0)})})); t148825->put(NM(102), listed({listed({TX(7843), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2294}), listed({TX(7844), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(7845), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7846), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2294}), listed({TX(7847), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(7848), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(1111), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2294}), listed({TX(1909), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1290), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1912), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1907), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(7849), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2294}), listed({TX(1117), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7727), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2294}), listed({TX(7673), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7850), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2297}), listed({TX(963), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2297})})); t148825->put(NM(1472), listed({listed({TX(7851), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2297}), listed({TX(7852), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7853), Value(1.0), Value(54.0), Value(60.0)})})); Value{t148825}; }), ({ Obj* t148827 = object(32); copyInto(t148827, buttes2_69063); t148827->put(NM(65), TX(7854)); t148827->put(NM(454), Value(1660.0)); t148827->put(NM(71), Value(6000.0)); t148827->put(NM(509), Value(36.0)); t148827->put(NM(429), listed({Value(480.0), Value(800.0)})); t148827->put(NM(510), Value(5.0)); t148827->put(NM(165), listed({Value(700.0), Value(3600.0)})); t148827->put(NM(469), Value(0.46)); t148827->put(NM(473), Value(25.0)); t148827->put(NM(307), Value(5.0)); t148827->put(NM(1553), Value(0.0)); t148827->put(NM(1198), Value(true)); t148827->put(NM(1884), get(G.SHAPE3_2248, NM(3084), SITE(100925))); t148827->put(NM(335), Value(1700.0)); t148827->put(NM(490), Value(2700.0)); t148827->put(NM(1388), listed({Value(156.0), Value(108.0), Value(100.0)})); t148827->put(NM(1507), Value(0.1)); t148827->put(NM(397), listed({Value(186.0), Value(162.0), Value(140.0)})); t148827->put(NM(1001), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t148827->put(NM(370), listed({Value(172.0), Value(128.0), Value(116.0)})); t148827->put(NM(224), listed({listed({TX(1929), Value(0.2), Value(0.5), Value(0.07)})})); t148827->put(NM(255), Value(0.16)); t148827->put(NM(1397), Value(0.0)); t148827->put(NM(125), Value(0.0)); t148827->put(NM(1450), listed({Value(176.0), Value(156.0), Value(104.0)})); t148827->put(NM(1042), Value(function(w11097, "species", 1, {}, 2))); t148827->put(NM(483), listed({listed({TX(83), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t148827->put(NM(489), listed({listed({TX(7855), Value(130.0), Value(220.0)}), listed({TX(7856), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(7857), Value(96.0), Value(103.0)}), listed({TX(7858), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7855), Value(150.0), Value(260.0)}), listed({TX(7859), Value(151.0), Value(166.0)}), listed({TX(7735), Value(151.0), Value(168.0)})})); t148827->put(NM(527), listed({listed({TX(7447), Value(2.0)}), listed({TX(7727), Value(1.6)}), listed({TX(7797), Value(1.4)}), listed({TX(6629), Value(1.6)})})); t148827->put(NM(102), listed({listed({TX(7860), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(7861), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2297}), listed({TX(7862), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2297}), listed({TX(7863), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2297}), listed({TX(7864), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2298}), listed({TX(823), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2294}), listed({TX(7638), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2294}), listed({TX(963), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2297}), listed({TX(7746), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2297}), listed({TX(7808), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2294}), listed({TX(1909), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7852), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6999), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2295}), listed({TX(1316), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1117), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7432), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2294})})); t148827->put(NM(1472), listed({listed({TX(7729), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(7709), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2297}), listed({TX(276), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2297})})); Value{t148827}; }), ({ Obj* t148828 = object(38); copyInto(t148828, basin2_69061); t148828->put(NM(65), TX(7865)); t148828->put(NM(514), Value(false)); t148828->put(NM(381), Value(0.1)); t148828->put(NM(454), Value(1500.0)); t148828->put(NM(71), Value(9000.0)); t148828->put(NM(509), Value(10.0)); t148828->put(NM(429), listed({Value(760.0), Value(1200.0)})); t148828->put(NM(510), Value(1.6)); t148828->put(NM(256), Value(4.0)); t148828->put(NM(165), listed({Value(1800.0), Value(8000.0)})); t148828->put(NM(469), Value(0.74)); t148828->put(NM(473), Value(18.0)); t148828->put(NM(307), Value(3.4)); t148828->put(NM(61), Value(0.6)); t148828->put(NM(1507), Value(0.8)); t148828->put(NM(3092), Value(true)); t148828->put(NM(1884), get(G.SHAPE3_2248, NM(3089), SITE(100926))); t148828->put(NM(335), Value(1200.0)); t148828->put(NM(490), Value(2000.0)); t148828->put(NM(1024), TX(658)); t148828->put(NM(1451), Value(false)); t148828->put(NM(1388), listed({Value(128.0), Value(108.0), Value(94.0)})); t148828->put(NM(753), TX(1899)); t148828->put(NM(502), Value(100.0)); t148828->put(NM(397), listed({Value(146.0), Value(138.0), Value(96.0)})); t148828->put(NM(1001), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t148828->put(NM(1452), Value(0.72)); t148828->put(NM(255), Value(0.22)); t148828->put(NM(125), Value(0.1)); t148828->put(NM(1397), Value(0.0)); t148828->put(NM(224), listed({listed({TX(1929), Value(0.3), Value(0.7), Value(0.05)})})); t148828->put(NM(1450), listed({Value(146.0), Value(156.0), Value(84.0)})); t148828->put(NM(1042), Value(function(w11098, "species", 1, {}, 2))); t148828->put(NM(489), listed({listed({TX(7866), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7867), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(7868), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(7869), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7870), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7866), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(7871), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(7872), Value(92.0), Value(150.0), Value(1.0)})})); t148828->put(NM(527), listed({listed({TX(6629), Value(2.0)}), listed({TX(7447), Value(2.0)}), listed({TX(6628), Value(1.6)}), listed({TX(7873), Value(1.4)}), listed({TX(7476), Value(1.4)})})); t148828->put(NM(102), listed({listed({TX(7874), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2297}), listed({TX(7875), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2301}), listed({TX(7876), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2301}), listed({TX(7877), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2297}), listed({TX(7878), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2294}), listed({TX(7879), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2294}), listed({TX(7880), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2294}), listed({TX(7881), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2298}), listed({TX(7882), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7883), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7775), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1909), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7884), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7885), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2294}), listed({TX(1905), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(7886), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2298})})); t148828->put(NM(1472), listed({listed({TX(1893), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2297}), listed({TX(7887), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2294}), listed({TX(7888), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2297})})); Value{t148828}; })});
}
// function 69483
Value w11136(const Call& c) { (void)c;     Value p_69254 = c[0]; 
return element(p_69254, 0.0);
}
// fossilhall 70703
Value w11250(const Call& c) { Globals& G = *now_; (void)c;     Value K_70007 = c[0]; Value i_70008 = c[1]; Value T5_70009 = c[2]; 
Value P16_70010 = ({ const Value t151214[] = {K_70007, T5_70009}; call(G.kit3_2336, undefined, t151214, uint32_t(2)); }); Value q2_70011 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t151215 = P16_70010; ({ const Value t151216[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_70011}; invoke(t151215, NM(84), SITE(102298), t151216, uint32_t(5)); }); });
(void)({ const Value t151217 = P16_70010; ({ const Value t151218[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t151217, NM(84), SITE(102299), t151218, uint32_t(5)); }); });
(void)({ const Value t151219 = P16_70010; ({ const Value t151220[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t151221 = K_70007; ({ const Value t151222[] = {({ const Value t151223 = K_70007; ({ const Value t151224[] = {({ const Value t151225 = get(K_70007, NM(198), SITE(102300)); ({ const Value t151226[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t151225, NM(302), SITE(102301), t151226, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t151227 = get(K_70007, NM(198), SITE(102302)); ({ const Value t151228[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t151227, NM(81), SITE(102303), t151228, uint32_t(4)); }); }))))}; invoke(t151223, NM(269), SITE(102304), t151224, uint32_t(3)); }); })}; invoke(t151221, NM(268), SITE(102305), t151222, uint32_t(1)); }); })}; invoke(t151219, NM(280), SITE(102306), t151220, uint32_t(2)); }); });
(void)({ const Value t151229 = P16_70010; ({ const Value t151230[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t151229, NM(84), SITE(102307), t151230, uint32_t(5)); }); });
Value b_70012 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t151231 = P16_70010; ({ const Value t151232[] = {({ Arr* t151233 = array(4); t151233->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t151233->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t151233->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t151233, ({ const Value t151234 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t151235[] = {Value(function(w11251, "", 1, {}, 2))}; invoke(t151234, NM(16), SITE(102308), t151235, uint32_t(1)); }); })); Value{t151233}; }), b_70012, Value(Jmax(1.4, (0.3 * num(get(P16_70010, NM(270), SITE(102309))))))}; invoke(t151231, NM(281), SITE(102310), t151232, uint32_t(3)); }); });
(void)({ const Value t151236 = P16_70010; ({ const Value t151237[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_70012, Value(false)}; invoke(t151236, NM(280), SITE(102311), t151237, uint32_t(3)); }); });
(void)({ const Value t151238 = P16_70010; ({ const Value t151239[] = {({ const Value t151240 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t151241[] = {Value(function(w11252, "", 1, {}, 2))}; invoke(t151240, NM(16), SITE(102312), t151241, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t151238, NM(281), SITE(102313), t151239, uint32_t(3)); }); });
(void)({ const Value t151242 = P16_70010; ({ const Value t151243[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_70008, NM(144), SITE(102314))}; invoke(t151242, NM(289), SITE(102315), t151243, uint32_t(9)); }); });
(void)({ const Value t151244 = P16_70010; ({ const Value t151245[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t151244, NM(84), SITE(102316), t151245, uint32_t(5)); }); });
(void)({ const Value t151246 = P16_70010; ({ const Value t151247[] = {TX(7952), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t151246, NM(39), SITE(102317), t151247, uint32_t(5)); }); });
(void)({ const Value t151248 = P16_70010; ({ const Value t151249[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t151248, NM(281), SITE(102318), t151249, uint32_t(3)); }); });
(void)({ const Value t151250 = P16_70010; ({ const Value t151251[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t151250, NM(280), SITE(102319), t151251, uint32_t(2)); }); });
(void)({ const Value t151252 = K_70007; ({ const Value t151253[] = {made(SHAPE(462), {TX(7938), Value((num(get(i_70008, NM(78), SITE(102320))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(7939), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_70008, NM(146), SITE(102321))) - 1.0)), Value(function(w11253, "", 1, {K_70007, i_70008}, 2))}; invoke(t151252, NM(1515), SITE(102322), t151253, uint32_t(3)); }); });
(void)({ const Value t151254[] = {K_70007, i_70008, Value((num(get(i_70008, NM(146), SITE(102323))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1715), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1715), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1715), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1660), {Value((-1.0)), Value(2.0), TX(648)})})})}; call(G.people3_2342, undefined, t151254, uint32_t(4)); });
return undefined;
}
// flock 70997
Value w11293(const Call& c) { Globals& G = *now_; (void)c;     Value K_70224 = c[0]; Value q2_70225 = c[1]; Value k_70226 = c[2]; Value n3_70227 = c[3]; Value wide4_70228 = c[4]; Value t151759 = c[5]; if (t151759.undef()) t151759 = Value(object()); Value o_70229 = t151759; 
{ Box* e_70230 = box(Value(0.0));
for (bool t151760 = false;; t151760 = true) { if (t151760) { e_70230 = box(e_70230->v); (e_70230->v = Value((num(e_70230->v) + 1.0)));
 } if (!less(e_70230->v, n3_70227, 0)) break;
{
double t_70232 = ({ double t151762 = ({ Value t151761 = get(K_70224, NM(161), SITE(102671)); (num(t151761) * (0.1 + (0.06 * num(f11294(1.0, q2_70225, e_70230))))); }); (t151762 + (num(f11294(2.0, q2_70225, e_70230)) * 9.0)); });
(void)({ const Value t151763 = K_70224; ({ const Value t151764[] = {(truthy(({ const Value t151765 = get(o_70229, NM(491), SITE(102673)); !truthy(t151765) ? t151765 : e_70230->v; })) ? get(o_70229, NM(491), SITE(102672)) : k_70226), ({ Value t151767 = get(q2_70225, NM(78), SITE(102674)); add(t151767, Value(((((num(({ Value t151766 = add(e_70230->v, Value(0.5)); add(t151766, Value((0.6 * (num(f11294(3.0, q2_70225, e_70230)) - 0.5)))); })) / num(n3_70227)) - 0.5) * 2.0) * num(wide4_70228)))); }), get(q2_70225, NM(146), SITE(102675)), made(SHAPE(1718), {Value((less(f11294(4.0, q2_70225, e_70230), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_70229, NM(557), SITE(102676))) ? Value(0.0) : ({ const Value t151768[] = {Value(std::sin(t_70232)), Value((-0.3)), Value(0.1)}; call(G.ease_259, undefined, t151768, uint32_t(3)); })), ({ double t151770 = ({ Value t151769 = get(K_70224, NM(161), SITE(102677)); (num(t151769) * num(add(Value(1.0), f11294(5.0, q2_70225, e_70230)))); }); add(Value(t151770), e_70230->v); }), ({ Value t151774 = ({ const Value t151771 = get(o_70229, NM(965), SITE(102678)); truthy(t151771) ? t151771 : listed({TX(75)}); }); element(t151774, double(i32(({ Value t151773 = f11294(6.0, q2_70225, e_70230); (num(t151773) * num(lengthOf(({ const Value t151772 = get(o_70229, NM(965), SITE(102679)); truthy(t151772) ? t151772 : listed({Value(1.0)}); }), SITE(102680)))); })) | i32(0.0))); }), get(o_70229, NM(915), SITE(102681)), Value(({ Value t151776 = ({ const Value t151775 = get(o_70229, NM(87), SITE(102682)); truthy(t151775) ? t151775 : Value(1.0); }); (num(t151776) * (0.88 + (0.2 * num(f11294(7.0, q2_70225, e_70230))))); })), TX(7959), get(o_70229, NM(991), SITE(102683))})}; invoke(t151763, NM(1090), SITE(102684), t151764, uint32_t(4)); }); });
}
} }
return undefined;
}
// golfcart 71487
Value w11347(const Call& c) { Globals& G = *now_; (void)c;     Value K_70530 = c[0]; Value q2_70531 = c[1]; Value T5_70532 = c[2]; 
Value g_70533 = ({ const Value t152478[] = {K_70530, Value(60.0), Value(4.2), Value((num(({ const Value t152479 = T5_70532; ({ const Value t152480[] = {Value(1.0)}; invoke(t152479, NM(165), SITE(103135), t152480, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t152478, uint32_t(4)); }); const Value t152484 = listOf(({ const Value t152481 = T5_70532; ({ const Value t152482[] = {({ Value t152483 = get(q2_70531, NM(78), SITE(103136)); add(t152483, get(g_70533, NM(7), SITE(103137))); })}; invoke(t152481, NM(54), SITE(103138), t152482, uint32_t(1)); }); })); Value x_70534 = element(t152484, 0.0); Value y_70535 = element(t152484, 1.0); Value P16_70536 = ({ Value t152486 = ({ Obj* t152485 = object(3); copyInto(t152485, T5_70532); t152485->put(NM(7), x_70534); t152485->put(NM(8), y_70535); Value{t152485}; }); f140(K_70530, t152486, made(SHAPE(231), {get(g_70533, NM(152), SITE(103139))})); });
(void)({ const Value t152487 = T5_70532; ({ const Value t152488[] = {x_70534, y_70535, Value(1.4)}; invoke(t152487, NM(346), SITE(103140), t152488, uint32_t(3)); }); });
(void)({ const Value t152489 = P16_70536; ({ const Value t152490[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t152489, NM(84), SITE(103141), t152490, uint32_t(5)); }); });
(void)({ const Value t152491[] = {K_70530, get(q2_70531, NM(146), SITE(103142)), ({ const Value t152492 = P16_70536; ({ const Value t152493[] = {Value((-0.3))}; invoke(t152492, NM(122), SITE(103143), t152493, uint32_t(1)); }); }), ({ const Value t152494 = P16_70536; ({ const Value t152495[] = {Value(0.36)}; invoke(t152494, NM(276), SITE(103144), t152495, uint32_t(1)); }); }), get(q2_70531, NM(148), SITE(103145)), made(SHAPE(1350), {TX(2290), ({ const Value t152496 = get(g_70533, NM(152), SITE(103146)); truthy(t152496) ? t152496 : Value(1.0); }), Value(1.0), TX(2189)})}; call(G.manAt_2363, undefined, t152491, uint32_t(6)); });
(void)({ const Value t152497 = P16_70536; ({ const Value t152498[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P16_70536, NM(274), SITE(103147)), Value(1.0)}; invoke(t152497, NM(281), SITE(103148), t152498, uint32_t(3)); }); });
(void)({ const Value t152499 = P16_70536; ({ const Value t152500[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t152499, NM(280), SITE(103149), t152500, uint32_t(2)); }); });
(void)({ const Value t152501 = P16_70536; ({ const Value t152502[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P16_70536, NM(274), SITE(103150)), Value(1.0)}; invoke(t152501, NM(281), SITE(103151), t152502, uint32_t(3)); }); });
(void)({ const Value t152503 = P16_70536; ({ const Value t152504[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t152503, NM(84), SITE(103152), t152504, uint32_t(5)); }); });
for (Walk t152505(listed({Value((-0.8)), Value(0.85)})); t152505.next();) { Value a2_70537 = t152505.now();
(void)({ const Value t152506 = P16_70536; ({ const Value t152507[] = {a2_70537, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152506, NM(267), SITE(103153), t152507, uint32_t(4)); }); });
}
return undefined;
}
// bearbin 71696
Value w11370(const Call& c) { (void)c;     Value K_70654 = c[0]; Value q2_70655 = c[1]; Value T5_70656 = c[2]; 
Value P16_70657 = f140(K_70654, T5_70656, undefined);
(void)({ const Value t152819 = P16_70657; ({ const Value t152820[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t152819, NM(84), SITE(103339), t152820, uint32_t(5)); }); });
(void)({ const Value t152821 = P16_70657; ({ const Value t152822[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t152821, NM(84), SITE(103340), t152822, uint32_t(5)); }); });
(void)({ const Value t152823 = P16_70657; ({ const Value t152824[] = {TX(8011), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t152823, NM(39), SITE(103341), t152824, uint32_t(5)); }); });
(void)({ const Value t152825 = P16_70657; ({ const Value t152826[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t152825, NM(281), SITE(103342), t152826, uint32_t(3)); }); });
{ double e_70658 = 0.0;
for (; (e_70658 < 3.0); (e_70658 = (e_70658 + 1.0))) {
(void)({ const Value t152828 = P16_70657; ({ const Value t152829[] = {listed({listed({listed({Value((0.5 + (e_70658 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_70658 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t152828, NM(281), SITE(103343), t152829, uint32_t(3)); }); });
} }
return undefined;
}
// bison 71952
Value w11400(const Call& c) { Globals& G = *now_; (void)c;     Value K_70811 = c[0]; Value q2_70812 = c[1]; Value T5_70813 = c[2]; 
(void)({ const Value t153194[] = {K_70811, q2_70812, TX(823), Value((5.0 + double(i32((num(({ const Value t153195 = T5_70813; ({ const Value t153196[] = {Value(1.0)}; invoke(t153195, NM(165), SITE(103566), t153196, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1765), {listed({TX(8042), TX(8043)}), TX(8044)})}; call(G.flock_2372, undefined, t153194, uint32_t(6)); });
return undefined;
}
// oldtractors 72096
Value w11418(const Call& c) { Globals& G = *now_; (void)c;     Value K_70918 = c[0]; Value q2_70919 = c[1]; Value T5_70920 = c[2]; 
Value g_70921 = ({ const Value t153482[] = {K_70918, Value(110.0), Value(3.4), Value((num(({ const Value t153483 = T5_70920; ({ const Value t153484[] = {Value(1.0)}; invoke(t153483, NM(165), SITE(103749), t153484, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t153482, uint32_t(4)); }); Value d_70922 = ({ const Value t153485 = get(g_70921, NM(152), SITE(103750)); truthy(t153485) ? t153485 : Value(1.0); });
{ double e_70923 = 0.0;
for (; (e_70923 < 4.0); (e_70923 = (e_70923 + 1.0))) {
{
double X_70924 = ({ Value t153488 = ({ Value t153487 = get(q2_70919, NM(78), SITE(103751)); add(t153487, get(g_70921, NM(7), SITE(103752))); }); (num(t153488) - ((num(d_70922) * e_70923) * 5.4)); }); const Value t153491 = listOf(({ const Value t153489 = T5_70920; ({ const Value t153490[] = {Value(X_70924)}; invoke(t153489, NM(54), SITE(103753), t153490, uint32_t(1)); }); })); Value x_70925 = element(t153491, 0.0); Value y_70926 = element(t153491, 1.0);
(void)({ const Value t153492 = G.small4_2377; ({ const Value t153493[] = {K_70918, ({ Obj* t153494 = object(2); copyInto(t153494, q2_70919); t153494->put(NM(148), ({ Value t153495 = get(q2_70919, NM(148), SITE(103754)); add(t153495, Value(e_70923)); })); Value{t153494}; }), ({ Obj* t153496 = object(4); copyInto(t153496, T5_70920); t153496->put(NM(7), x_70925); t153496->put(NM(8), y_70926); t153496->put(NM(165), Value(function(w11419, "r", 0, {d_70922}, 2))); Value{t153496}; })}; invoke(t153492, NM(3097), SITE(103755), t153493, uint32_t(3)); }); });
(void)({ const Value t153497 = get(K_70918, NM(167), SITE(103756)); invoke(t153497, NM(35), SITE(103757), nullptr, uint32_t(0)); });
(void)({ const Value t153498 = get(K_70918, NM(167), SITE(103758)); ({ const Value t153499[] = {Value(0.0), Value(((-0.72) * num(get(T5_70920, NM(270), SITE(103759)))))}; invoke(t153498, NM(207), SITE(103760), t153499, uint32_t(2)); }); });
(void)({ const Value t153500 = K_70918; ({ const Value t153501[] = {Value((X_70924 - (0.72 * num(d_70922)))), get(q2_70919, NM(146), SITE(103761)), ({ Obj* t153502 = object(5); copyInto(t153502, ({ const Value t153503 = K_70918; ({ const Value t153504[] = {({ Value t153505 = get(q2_70919, NM(148), SITE(103762)); add(t153505, Value(e_70923)); })}; invoke(t153503, NM(384), SITE(103763), t153504, uint32_t(1)); }); })); t153502->put(NM(151), TX(1214)); t153502->put(NM(152), d_70922); t153502->put(NM(113), Value(2.0)); t153502->put(NM(87), Value(0.96)); Value{t153502}; })}; invoke(t153500, NM(164), SITE(103764), t153501, uint32_t(3)); }); });
(void)({ const Value t153506 = get(K_70918, NM(167), SITE(103765)); invoke(t153506, NM(40), SITE(103766), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// h4 73558
Value f11522(double n4_71542, Value s2_71537) { Globals& G = *now_; 
return ({ const Value t154957[] = {s2_71537, Value(n4_71542)}; call(G.hash_260, undefined, t154957, uint32_t(2)); });
}
// P25 73884
Value w11578(const Call& c) { (void)c;     Value t_71725 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(402)))), TX(0)) ? t_71725 : ({ const Value t155195[] = {t_71725}; construct(global(NM(402), SITE(104677)), t155195, uint32_t(1)); }));
}
// van 74039
Value w11597(const Call& c) { (void)c;     Value K_71830 = c[0]; Value q2_71831 = c[1]; Value o_71832 = c[2]; 
return ({ const Value t155336 = K_71830; ({ const Value t155337[] = {({ Obj* t155338 = object(6); t155338->put(NM(152), Value(1.0)); t155338->put(NM(194), Value(0.0)); t155338->put(NM(569), Value(0.0)); t155338->put(NM(710), Value(1.0)); t155338->put(NM(724), Value(true)); copyInto(t155338, o_71832); Value{t155338}; }), get(q2_71831, NM(146), SITE(104745)), get(get(K_71830, NM(157), SITE(104746)), NM(42), SITE(104747))}; invoke(t155336, NM(1515), SITE(104748), t155337, uint32_t(3)); }); });
}
// handcart 74409
Value w11671(const Call& c) { Globals& G = *now_; (void)c;     Value K_72154 = c[0]; Value q2_72155 = c[1]; Value T5_72156 = c[2]; 
const Value t156172 = listOf(({ const Value t156171[] = {K_72154, q2_72155, T5_72156, Value(26.0), Value(1.0)}; call(G.walkOf_2463, undefined, t156171, uint32_t(5)); })); Value X_72157 = element(t156172, 0.0); Value dir_72158 = element(t156172, 1.0); Value walk6_72159 = element(t156172, 2.0); Value P16_72160 = ({ const Value t156173[] = {K_72154, add(X_72157, Value((num(dir_72158) * 1.3))), get(q2_72155, NM(146), SITE(105271)), get(T5_72156, NM(274), SITE(105272)), dir_72158}; call(G.spot_2449, undefined, t156173, uint32_t(5)); }); Value wood4_72161 = ({ const Value t156174 = T5_72156; ({ const Value t156175[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t156174, NM(188), SITE(105273), t156175, uint32_t(1)); }); });
(void)({ const Value t156176 = K_72154; ({ const Value t156177[] = {X_72157, get(q2_72155, NM(146), SITE(105274)), ({ Obj* t156178 = object(4); copyInto(t156178, ({ const Value t156179 = K_72154; ({ const Value t156180[] = {get(q2_72155, NM(148), SITE(105275))}; invoke(t156179, NM(384), SITE(105276), t156180, uint32_t(1)); }); })); t156178->put(NM(151), TX(89)); t156178->put(NM(149), walk6_72159); t156178->put(NM(152), dir_72158); Value{t156178}; })}; invoke(t156176, NM(164), SITE(105277), t156177, uint32_t(3)); }); });
(void)({ const Value t156181 = P16_72160; ({ const Value t156182[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_72161, Value(Jmax(1.6, (0.08 * num(get(P16_72160, NM(270), SITE(105278))))))}; invoke(t156181, NM(281), SITE(105279), t156182, uint32_t(3)); }); });
(void)({ const Value t156183 = P16_72160; ({ const Value t156184[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_72161}; invoke(t156183, NM(280), SITE(105280), t156184, uint32_t(2)); }); });
(void)({ const Value t156185[] = {T5_72156, P16_72160, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_2468, undefined, t156185, uint32_t(7)); });
(void)({ const Value t156186 = P16_72160; ({ const Value t156187[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t156188 = T5_72156; ({ const Value t156189[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t156188, NM(188), SITE(105281), t156189, uint32_t(1)); }); }), Value(true)}; invoke(t156186, NM(267), SITE(105282), t156187, uint32_t(5)); }); });
(void)({ const Value t156190 = P16_72160; ({ const Value t156191[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t156192 = T5_72156; ({ const Value t156193[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t156192, NM(188), SITE(105283), t156193, uint32_t(1)); }); })}; invoke(t156190, NM(267), SITE(105284), t156191, uint32_t(4)); }); });
return undefined;
}
// nestpole 74522
Value w11684(const Call& c) { Globals& G = *now_; (void)c;     Value K_72232 = c[0]; Value q2_72233 = c[1]; Value T5_72234 = c[2]; 
Value P16_72235 = ({ const Value t156445[] = {K_72232, q2_72233, T5_72234}; call(G.straight2_2455, undefined, t156445, uint32_t(3)); }); Value wood4_72236 = ({ const Value t156446 = T5_72234; ({ const Value t156447[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t156446, NM(188), SITE(105426), t156447, uint32_t(1)); }); });
(void)({ const Value t156448 = P16_72235; ({ const Value t156449[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_72236, Value(Jmax(1.8, (0.18 * num(get(P16_72235, NM(270), SITE(105427))))))}; invoke(t156448, NM(281), SITE(105428), t156449, uint32_t(3)); }); });
(void)({ Value t156450 = get(T5_72234, NM(188), SITE(105429)); f2768(K_72232, P16_72235, t156450, 0.0, 4.2, 1.5, 1.3, get(q2_72233, NM(148), SITE(105430))); });
return undefined;
}
// reed2 76836
Value w11929(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73399 = c[0]; 
Value m3_73400 = Value(array());
{ double i_73401 = 0.0;
for (; (i_73401 < 11.0); (i_73401 = (i_73401 + 1.0))) {
{
double a2_73402 = ({ double t159738 = ((-0.62) + ((1.24 * i_73401) / 10.0)); (t159738 + (0.12 * (num(({ const Value t159737[] = {s2_73399, Value(i_73401)}; call(G.hash_260, undefined, t159737, uint32_t(2)); })) - 0.5))); }); double L3_73403 = (0.62 + (0.3 * num(({ const Value t159739[] = {s2_73399, Value(i_73401), Value(2.0)}; call(G.hash_260, undefined, t159739, uint32_t(3)); })))); double x_73404 = (std::sin(a2_73402) * L3_73403); double y_73405 = (std::cos(a2_73402) * L3_73403);
(void)({ const Value t159740 = m3_73400; ({ const Value t159741[] = {listed({listed({Value(((a2_73402 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_73404 * 0.55) - 0.008)), Value((y_73405 * 0.62))}), listed({Value((x_73404 * 1.12)), Value(y_73405)}), listed({Value(((x_73404 * 0.55) + 0.014)), Value((y_73405 * 0.6))}), listed({Value(((a2_73402 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t159740, NM(2), SITE(107521), t159741, uint32_t(1)); }); });
if ((Jmod(i_73401, 3.0) == 1.0)) {
(void)({ const Value t159742 = m3_73400; ({ const Value t159743[] = {({ const Value t159744[] = {add(s2_73399, Value(i_73401)), Value((x_73404 * 0.8)), Value(Jmin(0.97, (y_73405 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_2546, undefined, t159744, uint32_t(7)); }), ({ const Value t159745[] = {Value((a2_73402 * 0.08)), Value(0.0), Value((x_73404 * 0.8)), Value((y_73405 + 0.06)), Value(0.005)}; call(G.stick3_2543, undefined, t159745, uint32_t(5)); })}; invoke(t159742, NM(2), SITE(107522), t159743, uint32_t(2)); }); });
}
}
} }
return ({ const Value t159746[] = {m3_73400}; call(G.many3_2542, undefined, t159746, uint32_t(1)); });
}
// tw 77797
Value f11988(double a2_73720, double w_73721, double h4_73722, double u_73723, Value r_73712, Value P16_73714, Value st4_73715, Value K_73709, Value T5_73711) { Globals& G = *now_; 
Value l_73724 = listed({listed({Value((a2_73720 - w_73721)), Value(0.0)})}); double n3_73725 = 6.0;
{ double e_73727 = 0.0;
for (; (e_73727 <= n3_73725); (e_73727 = (e_73727 + 1.0))) {
{
double v_73728 = (e_73727 / n3_73725); double x_73729 = ((w_73721 * Jpow((1.0 - v_73728), 0.55)) * (1.0 - (0.06 * num(({ const Value t160580[] = {Value((u_73723 + e_73727))}; call(r_73712, undefined, t160580, uint32_t(1)); })))));
(void)({ const Value t160581 = l_73724; ({ const Value t160582[] = {listed({Value(((a2_73720 - x_73729) - 0.25)), Value(((h4_73722 * (0.3 + (0.7 * v_73728))) - 0.5))}), listed({Value((a2_73720 - x_73729)), Value((h4_73722 * (0.3 + (0.7 * v_73728))))})}; invoke(t160581, NM(2), SITE(108043), t160582, uint32_t(2)); }); });
}
} }
{ double e_73730 = n3_73725;
for (; (e_73730 >= 0.0); (e_73730 = (e_73730 - 1.0))) {
{
double v_73731 = (e_73730 / n3_73725); double x_73732 = ((w_73721 * Jpow((1.0 - v_73731), 0.55)) * (1.0 - (0.06 * num(({ const Value t160584[] = {Value(((u_73723 + 9.0) + e_73730))}; call(r_73712, undefined, t160584, uint32_t(1)); })))));
(void)({ const Value t160585 = l_73724; ({ const Value t160586[] = {listed({Value((a2_73720 + x_73732)), Value((h4_73722 * (0.3 + (0.7 * v_73731))))}), listed({Value(((a2_73720 + x_73732) + 0.25)), Value(((h4_73722 * (0.3 + (0.7 * v_73731))) - 0.5))})}; invoke(t160585, NM(2), SITE(108044), t160586, uint32_t(2)); }); });
}
} }
(void)({ const Value t160587 = l_73724; ({ const Value t160588[] = {listed({Value((a2_73720 + w_73721)), Value(0.0)})}; invoke(t160587, NM(2), SITE(108045), t160588, uint32_t(1)); }); });
(void)({ const Value t160589 = P16_73714; ({ const Value t160590[] = {l_73724, st4_73715}; invoke(t160589, NM(280), SITE(108046), t160590, uint32_t(2)); }); });
Value b_73726 = Value(array());
{ double e_73733 = 1.0;
for (; (e_73733 < 9.0); (e_73733 = (e_73733 + 1.0))) {
(void)({ const Value t160592 = b_73726; ({ const Value t160593[] = {listed({listed({Value((a2_73720 - ((w_73721 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_73733 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_73722 * e_73733) / 9.0))}), listed({Value((a2_73720 + ((w_73721 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_73733 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_73722 * e_73733) / 9.0))})})}; invoke(t160592, NM(2), SITE(108047), t160593, uint32_t(1)); }); });
} }
(void)({ const Value t160594 = P16_73714; ({ const Value t160595[] = {b_73726, ({ const Value t160596 = K_73709; ({ const Value t160597[] = {G.BLACK11_2524, Value(0.2)}; invoke(t160596, NM(268), SITE(108048), t160597, uint32_t(2)); }); }), Value(0.7)}; invoke(t160594, NM(281), SITE(108049), t160595, uint32_t(3)); }); });
if (((h4_73722 > 11.0) && less(get(T5_73711, NM(270), SITE(108050)), Value(1.6), 1))) {
{
(void)({ const Value t160598 = P16_73714; ({ const Value t160599[] = {listed({listed({Value((a2_73720 - 1.5)), Value((h4_73722 * 0.62))}), listed({Value((a2_73720 - 1.0)), Value((h4_73722 * 0.56)), Value((a2_73720 - 0.5)), Value((h4_73722 * 0.6))})}), null, ({ const Value t160600 = K_73709; ({ const Value t160601[] = {G.BLACK11_2524, Value(0.5)}; invoke(t160600, NM(268), SITE(108051), t160601, uint32_t(2)); }); })}; invoke(t160598, NM(518), SITE(108052), t160599, uint32_t(3)); }); });
(void)({ const Value t160602 = P16_73714; ({ const Value t160603[] = {listed({listed({Value((a2_73720 + 0.5)), Value((h4_73722 * 0.6))}), listed({Value((a2_73720 + 1.0)), Value((h4_73722 * 0.56)), Value((a2_73720 + 1.5)), Value((h4_73722 * 0.62))})}), null, ({ const Value t160604 = K_73709; ({ const Value t160605[] = {G.BLACK11_2524, Value(0.5)}; invoke(t160604, NM(268), SITE(108053), t160605, uint32_t(2)); }); })}; invoke(t160602, NM(518), SITE(108054), t160603, uint32_t(3)); }); });
(void)({ const Value t160606 = P16_73714; ({ const Value t160607[] = {listed({listed({Value((a2_73720 - 1.1)), Value((h4_73722 * 0.45))}), listed({Value(a2_73720), Value((h4_73722 * 0.41)), Value((a2_73720 + 1.1)), Value((h4_73722 * 0.45))})}), null, ({ const Value t160608 = K_73709; ({ const Value t160609[] = {G.BLACK11_2524, Value(0.5)}; invoke(t160608, NM(268), SITE(108055), t160609, uint32_t(2)); }); })}; invoke(t160606, NM(518), SITE(108056), t160607, uint32_t(3)); }); });
(void)({ const Value t160610 = P16_73714; ({ const Value t160611[] = {listed({listed({listed({Value((a2_73720 - 0.1)), Value((h4_73722 * 0.58))}), listed({Value((a2_73720 - 0.35)), Value((h4_73722 * 0.5))}), listed({Value((a2_73720 + 0.3)), Value((h4_73722 * 0.5))})})}), ({ const Value t160612 = K_73709; ({ const Value t160613[] = {G.BLACK11_2524, Value(0.4)}; invoke(t160612, NM(268), SITE(108057), t160613, uint32_t(2)); }); }), Value(0.8)}; invoke(t160610, NM(281), SITE(108058), t160611, uint32_t(3)); }); });
}
}
return undefined;
}
// junk 78011
Value w11998(const Call& c) { Globals& G = *now_; (void)c;     Value K_73867 = c[0]; Value i_73868 = c[1]; Value T5_73869 = c[2]; 
const Value t161052 = T5_73869; needObject(t161052); Value r_73870 = get(t161052, NM(165), SITE(108347)); const Value t161053 = K_73867; needObject(t161053); Value c2_73871 = get(t161053, NM(167), SITE(108348)); Value css12_73872 = get(t161053, NM(268), SITE(108349)); Value L3_73873 = get(t161053, NM(198), SITE(108350)); const Value t161057 = listOf(({ const Value t161054[] = {({ Value t161056 = get(K_73867, NM(161), SITE(108351)); add(t161056, Value((400.0 * num(({ const Value t161055[] = {Value(1.0)}; call(r_73870, undefined, t161055, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2330, undefined, t161054, uint32_t(4)); })); Value u_73874 = element(t161057, 0.0); Value off3_73875 = element(t161057, 1.0); Value turned3_73876 = element(t161057, 2.0); Value y_73877 = ({ const Value t161058 = K_73867; ({ const Value t161059[] = {Value(0.0), add(get(i_73868, NM(146), SITE(108352)), off3_73875)}; invoke(t161058, NM(329), SITE(108353), t161059, uint32_t(2)); }); }); Value x_73878 = ({ const Value t161060 = K_73867; ({ const Value t161061[] = {add(get(i_73868, NM(78), SITE(108354)), u_73874), add(get(i_73868, NM(146), SITE(108355)), off3_73875)}; invoke(t161060, NM(328), SITE(108356), t161061, uint32_t(2)); }); }); double m3_73879 = Jmax((({ Value t161063 = get(K_73867, NM(208), SITE(108357)); (num(t161063) / num(({ Value t161062 = add(get(i_73868, NM(146), SITE(108358)), off3_73875); add(t161062, get(K_73867, NM(319), SITE(108359))); }))); }) * 1.25), 0.5); Value P16_73880 = ({ const Value t161064[] = {K_73867, x_73878, y_73877, Value(m3_73879), get(T5_73869, NM(49), SITE(108360)), ({ const Value t161065[] = {turned3_73876, Value(0.3)}; call(G.broad_2332, undefined, t161065, uint32_t(2)); })}; call(G.pen5_2532, undefined, t161064, uint32_t(6)); });
(void)({ const double t161066 = 0.9; set(c2_73871, NM(189), Value(t161066), SITE(108361)); t161066; });
(void)({ const Value t161067[] = {K_73867, x_73878, y_73877, Value((27.0 * m3_73879)), Value((3.0 * m3_73879)), Value(0.3)}; call(G.mirrorOf_2585, undefined, t161067, uint32_t(6)); });
(void)({ const Value t161068 = P16_73880; ({ const Value t161069[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t161070 = T5_73869; ({ const Value t161071[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t161070, NM(275), SITE(108362), t161071, uint32_t(1)); }); })}; invoke(t161068, NM(518), SITE(108363), t161069, uint32_t(2)); }); });
(void)({ const Value t161072 = P16_73880; ({ const Value t161073[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t161074 = T5_73869; ({ const Value t161075[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t161074, NM(275), SITE(108364), t161075, uint32_t(1)); }); })}; invoke(t161072, NM(84), SITE(108365), t161073, uint32_t(5)); }); });
if ((m3_73879 > 0.8)) {
{ double e_73886 = 0.0;
for (; (e_73886 < 7.0); (e_73886 = (e_73886 + 1.0))) {
(void)({ const Value t161077 = P16_73880; ({ const Value t161078[] = {Value(((-8.4) + (e_73886 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t161079[] = {K_73867, ({ const Value t161080[] = {Value((10.0 + e_73886))}; call(r_73870, undefined, t161080, uint32_t(1)); })}; call(G.pane3_2531, undefined, t161079, uint32_t(2)); }), Value(false)}; invoke(t161077, NM(84), SITE(108366), t161078, uint32_t(6)); }); });
} }
}
(void)f11999((-7.0), 14.0, 6.5, P16_73880, T5_73869, m3_73879, css12_73872);
(void)f11999(0.6, 19.0, 8.6, P16_73880, T5_73869, m3_73879, css12_73872);
(void)f11999(8.8, 13.0, 6.0, P16_73880, T5_73869, m3_73879, css12_73872);
if (less(get(L3_73873, NM(230), SITE(108367)), Value(0.01), 1)) {
{
(void)({ const Value t161081[] = {K_73867, P16_73880, ({ const Value t161082 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t161083[] = {Value(function(w12001, "", 1, {}, 2))}; invoke(t161082, NM(16), SITE(108368), t161083, uint32_t(1)); }); }), G.WARM14_2523, Value(1.0), Value(1.4)}; call(G.lampRow_2588, undefined, t161081, uint32_t(6)); });
(void)({ const Value t161085 = ({ const Value t161084[] = {G.WARM14_2523, Value((0.2 * num(get(L3_73873, NM(230), SITE(108369)))))}; call(css12_73872, undefined, t161084, uint32_t(2)); }); set(c2_73871, NM(27), t161085, SITE(108370)); t161085; });
for (Walk t161086(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t161086.next();) { Value a2_73888 = t161086.now();
(void)({ const Value t161087 = c2_73871; ({ const Value t161088[] = {({ const Value t161089 = P16_73880; ({ const Value t161090[] = {a2_73888}; invoke(t161089, NM(122), SITE(108371), t161090, uint32_t(1)); }); }), add(y_73877, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t161087, NM(46), SITE(108372), t161088, uint32_t(4)); }); });
}
}
}
return undefined;
}
// waterlights 78627
Value w12049(const Call& c) { Globals& G = *now_; (void)c;     Value K_74338 = c[0]; Value q2_74339 = c[1]; Value T5_74340 = c[2]; 
const Value t162457 = K_74338; needObject(t162457); Value c2_74341 = get(t162457, NM(167), SITE(109299)); Value css12_74342 = get(t162457, NM(268), SITE(109300)); Value L3_74343 = get(t162457, NM(198), SITE(109301)); Value lev_74344 = ({ const Value t162458[] = {K_74338}; call(G.level_2587, undefined, t162458, uint32_t(1)); }); double full_74345 = (less(get(get(get(K_74338, NM(352), SITE(109302)), NM(356), SITE(109303)), NM(231), SITE(109304)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_74346 = 0.0;
for (; (j_74346 < 44.0); (j_74346 = (j_74346 + 1.0))) {
{
double z_74347 = (82.0 + (90.0 * num(({ const Value t162460[] = {get(q2_74339, NM(148), SITE(109305)), Value(j_74346)}; call(G.hash_260, undefined, t162460, uint32_t(2)); })))); double X_74348 = (num(({ Value t162463 = get(q2_74339, NM(78), SITE(109306)); add(t162463, Value(Jmod(({ double t162462 = (num(({ const Value t162461[] = {get(q2_74339, NM(148), SITE(109307)), Value(j_74346), Value(1.0)}; call(G.hash_260, undefined, t162461, uint32_t(3)); })) * 150.0); (t162462 + (num(get(K_74338, NM(161), SITE(109308))) * 0.5)); }), 150.0))); })) - 75.0); Value x_74349 = ({ const Value t162464 = K_74338; ({ const Value t162465[] = {Value(X_74348), Value(z_74347)}; invoke(t162464, NM(328), SITE(109309), t162465, uint32_t(2)); }); }); Value y_74350 = ({ const Value t162466 = K_74338; ({ const Value t162467[] = {lev_74344, Value(z_74347)}; invoke(t162466, NM(329), SITE(109310), t162467, uint32_t(2)); }); }); double w_74351 = (1.4 + (100.0 / z_74347));
if (((less(x_74349, get(get(K_74338, NM(84), SITE(109311)), NM(7), SITE(109312)), 0) || less(x_74349, get(K_74338, NM(332), SITE(109313)), 1)) || less(({ const Value t162468[] = {get(q2_74339, NM(148), SITE(109314)), Value(j_74346), Value(2.0)}; call(G.hash_260, undefined, t162468, uint32_t(3)); }), Value(full_74345), 1))) {
continue;
}
double p_74352 = (0.75 + (0.25 * std::sin(({ double t162469 = (num(get(K_74338, NM(161), SITE(109315))) * 5.0); (t162469 + (j_74346 * 3.0)); })))); Value col_74353 = ({ Value t162470 = listed({G.WARM14_2523, get(G.NEON3_2527, NM(960), SITE(109316)), get(G.NEON3_2527, NM(1045), SITE(109317)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t162470, double(i32(j_74346) & i32(3.0))); });
(void)({ const Value t162472 = ({ const Value t162471[] = {col_74353, Value(((0.16 * num(get(L3_74343, NM(230), SITE(109318)))) * p_74352))}; call(css12_74342, undefined, t162471, uint32_t(2)); }); set(c2_74341, NM(27), t162472, SITE(109319)); t162472; });
(void)({ const Value t162473 = c2_74341; ({ const Value t162474[] = {Value((num(x_74349) - (w_74351 * 1.7))), Value((num(y_74350) - (w_74351 * 1.6))), Value((w_74351 * 3.4)), Value((w_74351 * 2.6))}; invoke(t162473, NM(46), SITE(109320), t162474, uint32_t(4)); }); });
(void)({ const Value t162478 = ({ const Value t162475[] = {({ const Value t162476 = K_74338; ({ const Value t162477[] = {col_74353, G.WHITE13_2522, Value(0.3)}; invoke(t162476, NM(269), SITE(109321), t162477, uint32_t(3)); }); }), Value(((0.95 * num(get(L3_74343, NM(230), SITE(109322)))) * p_74352))}; call(css12_74342, undefined, t162475, uint32_t(2)); }); set(c2_74341, NM(27), t162478, SITE(109323)); t162478; });
(void)({ const Value t162479 = c2_74341; ({ const Value t162480[] = {Value((num(x_74349) - (w_74351 / 2.0))), Value((num(y_74350) - w_74351)), Value(w_74351), Value(w_74351)}; invoke(t162479, NM(46), SITE(109324), t162480, uint32_t(4)); }); });
(void)({ const Value t162482 = ({ const Value t162481[] = {col_74353, Value((0.3 * num(get(L3_74343, NM(230), SITE(109325)))))}; call(css12_74342, undefined, t162481, uint32_t(2)); }); set(c2_74341, NM(27), t162482, SITE(109326)); t162482; });
(void)({ const Value t162483 = c2_74341; ({ const Value t162484[] = {Value((num(x_74349) - (w_74351 * 0.3))), add(y_74350, Value(0.8)), Value((w_74351 * 0.6)), Value((w_74351 * 2.4))}; invoke(t162483, NM(46), SITE(109327), t162484, uint32_t(4)); }); });
}
} }
(void)({ T5_74340; undefined; });
return undefined;
}
// function 79976
Value w12108(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_74705 = c.fn->held_()[0]; const Value K_74701 = c.fn->held_()[1]; const Value T5_74703 = c.fn->held_()[2];  const Value t163494 = listOf(c[0]); Value a2_74734 = element(t163494, 0.0); Value b_74735 = element(t163494, 1.0); Value e_74736 = c[1]; 
return ({ const Value t163500 = e_74736; !truthy(t163500) ? t163500 : ({ const Value t163495 = P16_74705; ({ const Value t163496[] = {listed({listed({Value((num(a2_74734) - 0.3)), b_74735}), listed({add(a2_74734, Value(0.3)), b_74735}), listed({add(a2_74734, Value((0.04 * std::sin(num(add(Value((num(get(K_74701, NM(161), SITE(109985))) * 3.0)), e_74736)))))), Value((num(b_74735) - 0.6))})}), ({ const Value t163497 = T5_74703; ({ const Value t163498[] = {({ Value t163499 = G.FRUIT3_2590; element(t163499, Jmod(num(e_74736), 5.0)); })}; invoke(t163497, NM(275), SITE(109986), t163498, uint32_t(1)); }); }), Value(false)}; invoke(t163495, NM(280), SITE(109987), t163496, uint32_t(3)); }); }); });
}
// teafactory 80217
Value w12131(const Call& c) { Globals& G = *now_; (void)c;     Value K_74911 = c[0]; Value i_74912 = c[1]; Value T5_74913 = c[2]; 
const Value t164103 = T5_74913; needObject(t164103); Value r_74914 = get(t164103, NM(165), SITE(110305)); Value P16_74915 = ({ const Value t164104[] = {K_74911, T5_74913}; call(G.P0_2608, undefined, t164104, uint32_t(2)); }); Value wall5_74916 = ({ const Value t164105 = T5_74913; ({ const Value t164106[] = {({ Value t164108 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t164108, double(i32((num(({ const Value t164107[] = {Value(1.0)}; call(r_74914, undefined, t164107, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t164105, NM(275), SITE(110306), t164106, uint32_t(1)); }); }); Value rim4_74917 = ({ const Value t164109 = T5_74913; ({ const Value t164110[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t164109, NM(275), SITE(110307), t164110, uint32_t(1)); }); }); const Value t164111 = K_74911; needObject(t164111); Value L3_74918 = get(t164111, NM(198), SITE(110308));
(void)({ const Value t164112 = P16_74915; ({ const Value t164113[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall5_74916}; invoke(t164112, NM(84), SITE(110309), t164113, uint32_t(5)); }); });
{ double y_74919 = 0.0;
for (; (y_74919 < 4.0); (y_74919 = (y_74919 + 1.0))) {
{
(void)({ const Value t164115 = P16_74915; ({ const Value t164116[] = {Value((-27.0)), Value(((3.2 * y_74919) + 3.1)), Value(54.0), Value(0.22), rim4_74917, Value(false)}; invoke(t164115, NM(84), SITE(110310), t164116, uint32_t(6)); }); });
{ double e_74920 = 0.0;
for (; (e_74920 < 17.0); (e_74920 = (e_74920 + 1.0))) {
(void)({ const Value t164118 = P16_74915; ({ const Value t164119[] = {Value(((-26.0) + (e_74920 * 3.1))), Value(((y_74919 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t164120[] = {K_74911, ({ const Value t164121[] = {get(i_74912, NM(144), SITE(110311)), Value(y_74919), Value(double(i32(e_74920) >> (u32(1.0) & 31)))}; call(G.hash_260, undefined, t164121, uint32_t(3)); })}; call(G.pane3_2531, undefined, t164120, uint32_t(2)); }), Value(less(get(T5_74913, NM(270), SITE(110312)), Value(2.2), 1))}; invoke(t164118, NM(84), SITE(110313), t164119, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t164122 = P16_74915; ({ const Value t164123[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t164124 = T5_74913; ({ const Value t164125[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t164124, NM(275), SITE(110314), t164125, uint32_t(1)); }); })}; invoke(t164122, NM(280), SITE(110315), t164123, uint32_t(2)); }); });
(void)({ const Value t164126 = P16_74915; ({ const Value t164127[] = {({ const Value t164128 = global(NM(181), SITE(110316)); ({ const Value t164129[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12132, "", 2, {}, 2))}; invoke(t164128, NM(139), SITE(110317), t164129, uint32_t(2)); }); }), ({ const Value t164130[] = {K_74911, Value(0.14)}; call(G.shade5_2609, undefined, t164130, uint32_t(2)); }), Value(0.7)}; invoke(t164126, NM(281), SITE(110318), t164127, uint32_t(3)); }); });
(void)({ const Value t164131 = P16_74915; ({ const Value t164132[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t164133 = T5_74913; ({ const Value t164134[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t164133, NM(275), SITE(110319), t164134, uint32_t(1)); }); })}; invoke(t164131, NM(84), SITE(110320), t164132, uint32_t(5)); }); });
(void)({ const Value t164135 = P16_74915; ({ const Value t164136[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t164137 = T5_74913; ({ const Value t164138[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t164137, NM(275), SITE(110321), t164138, uint32_t(1)); }); })}; invoke(t164135, NM(280), SITE(110322), t164136, uint32_t(2)); }); });
(void)({ const Value t164139 = P16_74915; ({ const Value t164140[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t164141 = T5_74913; ({ const Value t164142[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t164141, NM(275), SITE(110323), t164142, uint32_t(1)); }); })}; invoke(t164139, NM(84), SITE(110324), t164140, uint32_t(5)); }); });
{ double e_74923 = 0.0;
for (; (e_74923 < 5.0); (e_74923 = (e_74923 + 1.0))) {
{
Value u_74924 = ({ Value t164144 = get(K_74911, NM(161), SITE(110325)); f62(t164144, 0.08, e_74923, Value(5.0), undefined); });
(void)({ Value t164152 = get(K_74911, NM(167), SITE(110326)); Value t164153 = ({ const Value t164145 = P16_74915; ({ const Value t164146[] = {Value((31.6 + ((6.0 * num(u_74924)) * num(u_74924))))}; invoke(t164145, NM(122), SITE(110327), t164146, uint32_t(1)); }); }); Value t164154 = ({ const Value t164147 = P16_74915; ({ const Value t164148[] = {Value((14.6 + (8.0 * num(u_74924))))}; invoke(t164147, NM(276), SITE(110328), t164148, uint32_t(1)); }); }); double t164155 = ({ double t164149 = (0.6 + (2.2 * num(u_74924))); (t164149 * num(get(T5_74913, NM(270), SITE(110329)))); }); Value t164156 = ({ const Value t164150 = K_74911; ({ const Value t164151[] = {get(L3_74918, NM(308), SITE(110330)), G.WHITE14_2604, Value(0.3)}; invoke(t164150, NM(269), SITE(110331), t164151, uint32_t(3)); }); }); double t164157 = (0.36 * (1.0 - num(u_74924))); f70(t164152, t164153, t164154, t164155, t164156, Value(t164157), Value(e_74923)); });
}
} }
(void)({ const Value t164158 = P16_74915; ({ const Value t164159[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_74917}; invoke(t164158, NM(84), SITE(110332), t164159, uint32_t(5)); }); });
(void)({ const Value t164160 = P16_74915; ({ const Value t164161[] = {TX(8262), Value(0.0), Value(14.35), Value(1.4), ({ const Value t164162 = K_74911; ({ const Value t164163[] = {G.WHITE14_2604, Value(0.94)}; invoke(t164162, NM(268), SITE(110333), t164163, uint32_t(2)); }); })}; invoke(t164160, NM(39), SITE(110334), t164161, uint32_t(5)); }); });
(void)({ const Value t164164 = K_74911; ({ const Value t164165[] = {made(SHAPE(1837), {TX(2095), get(i_74912, NM(144), SITE(110335)), Value((num(get(i_74912, NM(78), SITE(110336))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(8217), TX(8219), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_74912, NM(146), SITE(110337))) - 1.0)), Value(function(w12133, "", 1, {K_74911, i_74912}, 2))}; invoke(t164164, NM(1515), SITE(110338), t164165, uint32_t(3)); }); });
if (less(get(L3_74918, NM(230), SITE(110339)), Value(0.01), 1)) {
(void)({ const Value t164166[] = {K_74911, P16_74915, ({ const Value t164167 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t164168[] = {Value(function(w12134, "", 1, {}, 2))}; invoke(t164167, NM(16), SITE(110340), t164168, uint32_t(1)); }); }), G.WARM15_2605, Value(1.0), Value(3.0)}; call(G.lampRow_2588, undefined, t164166, uint32_t(6)); });
}
return undefined;
}
// viewstalls 81694
Value w12240(const Call& c) { Globals& G = *now_; (void)c;     Value K_75733 = c[0]; Value i_75734 = c[1]; Value T5_75735 = c[2]; 
const Value t166318 = T5_75735; needObject(t166318); Value r_75736 = get(t166318, NM(165), SITE(111640)); Value P16_75737 = ({ const Value t166319[] = {K_75733, T5_75735, ({ const Value t166320[] = {T5_75735}; call(G.flip_2649, undefined, t166320, uint32_t(1)); })}; call(G.P02_2646, undefined, t166319, uint32_t(3)); }); Value wood4_75738 = ({ const Value t166321 = T5_75735; ({ const Value t166322[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t166321, NM(275), SITE(111641), t166322, uint32_t(1)); }); });
{ double e_75739 = 0.0;
for (; (e_75739 < 4.0); (e_75739 = (e_75739 + 1.0))) {
{
double a2_75740 = ((-20.0) + (e_75739 * 7.0)); Value q2_75741 = ({ const Value t166324 = T5_75735; ({ const Value t166325[] = {({ Value t166327 = G.STRONG_2446; element(t166327, Jmod(num(({ double t166326 = (e_75739 * 2.0); add(Value(t166326), get(i_75734, NM(144), SITE(111642))); })), 9.0)); })}; invoke(t166324, NM(275), SITE(111643), t166325, uint32_t(1)); }); });
(void)({ const Value t166328 = P16_75737; ({ const Value t166329[] = {listed({listed({listed({Value(a2_75740), Value(0.0)}), listed({Value(a2_75740), Value(2.7)})}), listed({listed({Value((a2_75740 + 5.4)), Value(0.0)}), listed({Value((a2_75740 + 5.4)), Value(2.5)})})}), wood4_75738, Value(Jmax(1.1, (0.14 * num(get(T5_75735, NM(270), SITE(111644))))))}; invoke(t166328, NM(281), SITE(111645), t166329, uint32_t(3)); }); });
(void)({ const Value t166330 = P16_75737; ({ const Value t166331[] = {listed({listed({Value((a2_75740 - 0.5)), Value(2.6)}), listed({Value((a2_75740 - 0.1)), Value(3.1)}), listed({Value((a2_75740 + 5.6)), Value(2.9)}), listed({Value((a2_75740 + 6.0)), Value(2.4)})}), ({ const Value t166332 = T5_75735; ({ const Value t166333[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t166332, NM(275), SITE(111646), t166333, uint32_t(1)); }); })}; invoke(t166330, NM(280), SITE(111647), t166331, uint32_t(2)); }); });
{ double k_75742 = 0.0;
for (; (k_75742 < 5.0); (k_75742 = (k_75742 + 1.0))) {
(void)({ const Value t166335 = P16_75737; ({ const Value t166336[] = {Value(((a2_75740 + 0.3) + k_75742)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t166337 = T5_75735; ({ const Value t166338[] = {({ Value t166341 = G.STRONG_2446; element(t166341, Jmod(num(({ double t166340 = ({ double t166339 = e_75739; (t166339 + k_75742); }); add(Value(t166340), get(i_75734, NM(144), SITE(111648))); })), 9.0)); })}; invoke(t166337, NM(275), SITE(111649), t166338, uint32_t(1)); }); }), Value(less(get(T5_75735, NM(270), SITE(111650)), Value(4.0), 1))}; invoke(t166335, NM(84), SITE(111651), t166336, uint32_t(6)); }); });
} }
(void)({ const Value t166342 = P16_75737; ({ const Value t166343[] = {Value((a2_75740 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_75738}; invoke(t166342, NM(84), SITE(111652), t166343, uint32_t(5)); }); });
{ double k_75743 = 0.0;
for (; (k_75743 < 6.0); (k_75743 = (k_75743 + 1.0))) {
(void)({ const Value t166345 = P16_75737; ({ const Value t166346[] = {listed({listed({Value(((a2_75740 + 0.4) + (k_75743 * 0.8))), Value(0.9)}), listed({Value(((a2_75740 + 0.5) + (k_75743 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t166347[] = {Value(({ double t166348 = k_75743; (t166348 + (e_75739 * 7.0)); }))}; call(r_75736, undefined, t166347, uint32_t(1)); })))))}), listed({Value(((a2_75740 + 0.8) + (k_75743 * 0.8))), Value(0.9)})}), ({ const Value t166349 = T5_75735; ({ const Value t166350[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t166349, NM(275), SITE(111653), t166350, uint32_t(1)); }); }), Value(false)}; invoke(t166345, NM(280), SITE(111654), t166346, uint32_t(3)); }); });
} }
if (less(({ const Value t166351[] = {K_75733, ({ Value t166352 = get(i_75734, NM(144), SITE(111655)); add(t166352, Value(e_75739)); })}; call(G.day10_2438, undefined, t166351, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t166353 = K_75733; ({ const Value t166354[] = {({ Value t166355 = get(i_75734, NM(78), SITE(111656)); add(t166355, Value((num(get(P16_75737, NM(152), SITE(111657))) * (a2_75740 + 2.6)))); }), Value((num(get(i_75734, NM(146), SITE(111658))) - 0.8)), ({ Obj* t166356 = object(3); copyInto(t166356, ({ const Value t166357 = K_75733; ({ const Value t166358[] = {({ Value t166359 = get(i_75734, NM(144), SITE(111659)); add(t166359, Value(e_75739)); })}; invoke(t166357, NM(384), SITE(111660), t166358, uint32_t(1)); }); })); t166356->put(NM(151), (truthy(double(i32(e_75739) & i32(1.0))) ? TX(1308) : TX(88))); t166356->put(NM(152), Value((truthy(double(i32(e_75739) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t166356}; })}; invoke(t166353, NM(164), SITE(111661), t166354, uint32_t(3)); }); });
}
(void)({ q2_75741; undefined; });
}
} }
(void)({ const Value t166360 = P16_75737; ({ const Value t166361[] = {({ Arr* t166362 = array(3); t166362->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t166362->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t166362, ({ const Value t166363 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t166364[] = {Value(function(w12241, "", 1, {}, 2))}; invoke(t166363, NM(16), SITE(111662), t166364, uint32_t(1)); }); })); Value{t166362}; }), ({ const Value t166365 = T5_75735; ({ const Value t166366[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t166365, NM(275), SITE(111663), t166366, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_75735, NM(270), SITE(111664))))))}; invoke(t166360, NM(281), SITE(111665), t166361, uint32_t(3)); }); });
(void)({ const Value t166367 = P16_75737; ({ const Value t166368[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t166369 = T5_75735; ({ const Value t166370[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t166369, NM(275), SITE(111666), t166370, uint32_t(1)); }); })}; invoke(t166367, NM(84), SITE(111667), t166368, uint32_t(5)); }); });
(void)({ const Value t166371 = P16_75737; ({ const Value t166372[] = {TX(8273), Value(21.5), Value(2.3), Value(0.9), ({ const Value t166373 = K_75733; ({ const Value t166374[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t166373, NM(268), SITE(111668), t166374, uint32_t(2)); }); })}; invoke(t166371, NM(39), SITE(111669), t166372, uint32_t(5)); }); });
(void)({ const Value t166375 = P16_75737; ({ const Value t166376[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_75738, Value(1.4)}; invoke(t166375, NM(281), SITE(111670), t166376, uint32_t(3)); }); });
if (less(({ const Value t166377[] = {K_75733, get(i_75734, NM(144), SITE(111671))}; call(G.day10_2438, undefined, t166377, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t166378 = K_75733; ({ const Value t166379[] = {({ Value t166380 = get(i_75734, NM(78), SITE(111672)); add(t166380, Value((num(get(P16_75737, NM(152), SITE(111673))) * 12.0))); }), Value((num(get(i_75734, NM(146), SITE(111674))) - 0.6)), ({ Obj* t166381 = object(3); copyInto(t166381, ({ const Value t166382 = K_75733; ({ const Value t166383[] = {add(get(i_75734, NM(144), SITE(111675)), Value(11.0))}; invoke(t166382, NM(384), SITE(111676), t166383, uint32_t(1)); }); })); t166381->put(NM(58), TX(967)); t166381->put(NM(152), get(P16_75737, NM(152), SITE(111677))); Value{t166381}; })}; invoke(t166378, NM(164), SITE(111678), t166379, uint32_t(3)); }); });
(void)({ const Value t166384 = K_75733; ({ const Value t166385[] = {({ Value t166386 = get(i_75734, NM(78), SITE(111679)); add(t166386, Value((num(get(P16_75737, NM(152), SITE(111680))) * 13.4))); }), Value((num(get(i_75734, NM(146), SITE(111681))) - 0.6)), ({ Obj* t166387 = object(2); copyInto(t166387, ({ const Value t166388 = K_75733; ({ const Value t166389[] = {add(get(i_75734, NM(144), SITE(111682)), Value(12.0))}; invoke(t166388, NM(384), SITE(111683), t166389, uint32_t(1)); }); })); t166387->put(NM(152), get(P16_75737, NM(152), SITE(111684))); Value{t166387}; })}; invoke(t166384, NM(164), SITE(111685), t166385, uint32_t(3)); }); });
}
}
return undefined;
}
// function 82214
Value w12292(const Call& c) { (void)c;   const Value q2_76104 = c.fn->held_()[0]; const Value K_76103 = c.fn->held_()[1];  Value X_76110 = c[0]; 
return (less(get(q2_76104, NM(146), SITE(112374)), Value(52.0), 0) ? ({ const Value t167558 = get(K_76103, NM(157), SITE(112369)); ({ const Value t167559[] = {X_76110}; invoke(t167558, NM(42), SITE(112370), t167559, uint32_t(1)); }); }) : ({ const Value t167560 = get(K_76103, NM(79), SITE(112371)); ({ const Value t167561[] = {X_76110, get(q2_76104, NM(146), SITE(112372))}; invoke(t167560, NM(54), SITE(112373), t167561, uint32_t(2)); }); }));
}
// gatorfloat 86990
Value w12673(const Call& c) { Globals& G = *now_; (void)c;     Value K_77977 = c[0]; Value q2_77978 = c[1]; Value T5_77979 = c[2]; 
Value lev_77980 = (truthy(get(({ Value t172441 = get(K_77977, NM(405), SITE(115270)); element(t172441, get(K_77977, NM(406), SITE(115271))); }), NM(3117), SITE(115272))) ? ({ const Value t172440[] = {K_77977, get(q2_77978, NM(78), SITE(115269))}; call(G.lev__2817, undefined, t172440, uint32_t(2)); }) : Value(0.0)); Value z_77981 = get(q2_77978, NM(146), SITE(115273)); double m3_77982 = ({ Value t172442 = get(K_77977, NM(208), SITE(115274)); (num(t172442) / num(add(z_77981, get(K_77977, NM(319), SITE(115275))))); }); Value y_77983 = add(lev_77980, Value((0.05 * std::sin((num(get(K_77977, NM(161), SITE(115276))) * 1.2))))); Value P16_77984 = ({ const Value t172443[] = {K_77977, ({ const Value t172444 = K_77977; ({ const Value t172445[] = {({ Value t172446 = get(q2_77978, NM(78), SITE(115277)); add(t172446, Value((2.0 * std::sin((num(get(K_77977, NM(161), SITE(115278))) * 0.07))))); }), z_77981}; invoke(t172444, NM(328), SITE(115279), t172445, uint32_t(2)); }); }), ({ const Value t172447 = K_77977; ({ const Value t172448[] = {y_77983, z_77981}; invoke(t172447, NM(329), SITE(115280), t172448, uint32_t(2)); }); }), Value((m3_77982 * 1.15)), get(T5_77979, NM(274), SITE(115281))}; call(G.pen5_2532, undefined, t172443, uint32_t(5)); }); Value pink_77985 = ({ const Value t172449 = T5_77979; ({ const Value t172450[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t172449, NM(188), SITE(115282), t172450, uint32_t(1)); }); });
(void)({ const Value t172451 = P16_77984; ({ const Value t172452[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_77985}; invoke(t172451, NM(518), SITE(115283), t172452, uint32_t(2)); }); });
(void)({ const Value t172453 = P16_77984; ({ const Value t172454[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t172455 = T5_77979; ({ const Value t172456[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t172455, NM(188), SITE(115284), t172456, uint32_t(1)); }); }), Value(false)}; invoke(t172453, NM(280), SITE(115285), t172454, uint32_t(3)); }); });
(void)({ const Value t172457 = P16_77984; ({ const Value t172458[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t172459 = K_77977; ({ const Value t172460[] = {G.BLACK14_2768}; invoke(t172459, NM(268), SITE(115286), t172460, uint32_t(1)); }); }), Value(false)}; invoke(t172457, NM(267), SITE(115287), t172458, uint32_t(5)); }); });
(void)({ const Value t172461 = K_77977; ({ const Value t172462[] = {TX(1345), Value((num(({ Value t172463 = get(q2_77978, NM(78), SITE(115288)); add(t172463, Value((2.0 * std::sin((num(get(K_77977, NM(161), SITE(115289))) * 0.07))))); })) - 0.3)), z_77981, made(SHAPE(1883), {({ const Value t172464 = P16_77984; ({ const Value t172465[] = {Value(0.66)}; invoke(t172464, NM(276), SITE(115290), t172465, uint32_t(1)); }); }), Value(1.0), TX(8523), Value(0.72)})}; invoke(t172461, NM(1090), SITE(115291), t172462, uint32_t(4)); }); });
return undefined;
}
// ring7 88735
Value f12788(double k_78714, Value c2_78687, Value at15_78697, Value sd_78695, Value i_78685, double zn_78694, double zf_78693) { 
(void)({ const Value t174650 = c2_78687; invoke(t174650, NM(186), SITE(116529), nullptr, uint32_t(0)); });
{ double e_78715 = 0.0;
for (; (e_78715 <= 48.0); (e_78715 = (e_78715 + 1.0))) {
(void)({ const Value t174652 = c2_78687; const Value t174653 = element(t174652, (truthy(e_78715) ? TX(134) : TX(135))); ({ Arr* t174654 = array(1); spread(t174654, ({ Arr* t174655 = array(1); spread(t174655, f12787(k_78714, e_78715, sd_78695, i_78685, zn_78694, zf_78693)); const Value t174655r = call(at15_78697, undefined, t174655->a, uint32_t(t174655->n)); keep(t174655); t174655r; })); const Value t174654r = call(t174653, t174652, t174654->a, uint32_t(t174654->n)); keep(t174654); t174654r; }); });
} }
(void)({ const Value t174656 = c2_78687; invoke(t174656, NM(191), SITE(116530), nullptr, uint32_t(0)); });
return undefined;
}
// ring7 89189
Value f12834(double k_79039, double R5_79028, double H6_79029) { 
return listed({({ const Value t175706 = global(NM(181), SITE(117077)); ({ const Value t175707[] = {made(SHAPE(12), {Value(49.0)}), Value(function(w12835, "", 2, {Value(k_79039), Value(R5_79028), Value(H6_79029)}, 2))}; invoke(t175706, NM(139), SITE(117078), t175707, uint32_t(2)); }); })});
}
// pong 92160
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80296 = c[0]; 
(void)({ const Value t178418 = B13_80296; ({ const Value t178419[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t178418, NM(84), SITE(118565), t178419, uint32_t(5)); }); });
for (Walk t178420(listed({Value((-1.0)), Value(0.95)})); t178420.next();) { Value x_80297 = t178420.now();
(void)({ const Value t178421 = B13_80296; ({ const Value t178422[] = {listed({listed({x_80297, Value(0.0)}), listed({x_80297, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t178421, NM(49), SITE(118566), t178422, uint32_t(3)); }); });
}
(void)({ const Value t178423 = B13_80296; ({ const Value t178424[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE18_3001, Value(0.03)}; invoke(t178423, NM(49), SITE(118567), t178424, uint32_t(3)); }); });
return undefined;
}
// beds 92256
Value w13137(const Call& c) { (void)c;     Value E2_80365 = c[0]; 
for (Walk t178564(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t178564.next();) { const Value t178565 = listOf(t178564.now()); Value e_80366 = element(t178565, 0.0); Value dz_80367 = element(t178565, 1.0);
(void)({ const Value t178566 = E2_80365; ({ const Value t178567[] = {TX(8688), e_80366, dz_80367, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_80365, NM(148), SITE(118636))) * 3.0)), e_80366), Value(9.0)))) & i32(3.0)))}; invoke(t178566, NM(482), SITE(118637), t178567, uint32_t(6)); }); });
}
if (less(get(E2_80365, NM(1070), SITE(118638)), Value(0.3), 1)) {
{
(void)({ const Value t178568 = E2_80365; ({ const Value t178569[] = {Value(1.0), Value((-1.2)), made(SHAPE(1903), {(truthy(double(i32(num(get(E2_80365, NM(148), SITE(118639)))) & i32(1.0))) ? TX(1129) : TX(7013)), Value(2.0), TX(1091), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t178568, NM(700), SITE(118640), t178569, uint32_t(4)); }); });
if (less(({ const Value t178570 = E2_80365; ({ const Value t178571[] = {Value(3.0)}; invoke(t178570, NM(165), SITE(118641), t178571, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t178572 = E2_80365; ({ const Value t178573[] = {Value(2.0), Value(3.6), made(SHAPE(1904), {TX(1103), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t178572, NM(700), SITE(118642), t178573, uint32_t(4)); }); });
}
}
}
return undefined;
}
// KIOSK 93104
Value w13208(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80593 = c[0]; Value w_80594 = c[1]; Value h4_80595 = c[2]; Value sd_80596 = c[3]; 
Value q2_80597 = ({ Value t179075 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t179075, Jmod(num(sd_80596), 3.0)); });
(void)({ const Value t179076 = B13_80593; ({ const Value t179077[] = {Value(((-num(w_80594)) / 2.0)), Value(0.0), w_80594, Value(1.1), q2_80597}; invoke(t179076, NM(84), SITE(119029), t179077, uint32_t(5)); }); });
(void)({ const Value t179078 = B13_80593; ({ const Value t179079[] = {Value((((-num(w_80594)) / 2.0) + 0.1)), Value(1.1), Value((num(w_80594) - 0.2)), Value(1.2), ({ const Value t179080 = B13_80593; ({ const Value t179081[] = {G.WARM20_2981, Value(0.95), Value(0.4)}; invoke(t179080, NM(81), SITE(119030), t179081, uint32_t(3)); }); }), Value(0.5)}; invoke(t179078, NM(84), SITE(119031), t179079, uint32_t(6)); }); });
(void)({ const Value t179082 = B13_80593; ({ const Value t179083[] = {listed({listed({Value((((-num(w_80594)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_80594)) / 2.0)), Value(2.9)}), listed({Value((num(w_80594) / 2.0)), Value(2.9)}), listed({Value(((num(w_80594) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2988, 2.0)}; invoke(t179082, NM(280), SITE(119032), t179083, uint32_t(2)); }); });
{ double i_80598 = 0.0;
for (; (i_80598 < 6.0); (i_80598 = (i_80598 + 1.0))) {
(void)({ const Value t179085 = B13_80593; ({ const Value t179086[] = {Value(({ double t179088 = (((-num(w_80594)) / 2.0) + 0.4); (t179088 + (({ double t179087 = i_80598; (t179087 * (num(w_80594) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t179089 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t179089, double(i32(num(add(Value(i_80598), sd_80596))) & i32(3.0))); })}; invoke(t179085, NM(267), SITE(119033), t179086, uint32_t(4)); }); });
} }
(void)({ const Value t179090 = B13_80593; ({ const Value t179091[] = {({ Value t179092 = listed({TX(7370), TX(8709), TX(6971)}); element(t179092, Jmod(num(sd_80596), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B13_80593, NM(153), SITE(119034))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t179090, NM(39), SITE(119035), t179091, uint32_t(5)); }); });
return undefined;
}
// spanIn 94831
Value w13263(const Call& c) { Globals& G = *now_; (void)c;     Value K_80736 = c[0]; Value a2_80737 = c[1]; Value b_80738 = c[2]; 
return Value(((({ Value t179332 = ({ const Value t179330 = K_80736; ({ const Value t179331[] = {b_80738, G.Z1_3105}; invoke(t179330, NM(328), SITE(119212), t179331, uint32_t(2)); }); }); less(t179332, Value((num(get(get(K_80736, NM(84), SITE(119213)), NM(7), SITE(119214))) - 60.0)), 1); }) && ({ Value t179335 = ({ const Value t179333 = K_80736; ({ const Value t179334[] = {a2_80737, G.Z1_3105}; invoke(t179333, NM(328), SITE(119215), t179334, uint32_t(2)); }); }); less(t179335, add(get(K_80736, NM(332), SITE(119216)), Value(60.0)), 0); })) || (({ Value t179338 = ({ const Value t179336 = K_80736; ({ const Value t179337[] = {b_80738, G.Z0_3104}; invoke(t179336, NM(328), SITE(119217), t179337, uint32_t(2)); }); }); less(t179338, Value((num(get(get(K_80736, NM(84), SITE(119218)), NM(7), SITE(119219))) - 60.0)), 1); }) && ({ Value t179341 = ({ const Value t179339 = K_80736; ({ const Value t179340[] = {a2_80737, G.Z0_3104}; invoke(t179339, NM(328), SITE(119220), t179340, uint32_t(2)); }); }); less(t179341, add(get(K_80736, NM(332), SITE(119221)), Value(60.0)), 0); }))));
}
// cliffhomes 95633
Value w13319(const Call& c) { Globals& G = *now_; (void)c;     Value K_80987 = c[0]; Value i_80988 = c[1]; Value T5_80989 = c[2]; 
Value P16_80990 = ({ const Value t179936[] = {K_80987, i_80988, T5_80989}; call(G.begin2_3195, undefined, t179936, uint32_t(3)); }); Value mat5_80991 = ({ const Value t179937[] = {K_80987, T5_80989}; call(G.matOf_3212, undefined, t179937, uint32_t(2)); }); const Value t179938 = K_80987; needObject(t179938); Value c2_80992 = get(t179938, NM(167), SITE(119523)); Value L3_80993 = get(t179938, NM(198), SITE(119524)); Value r_80994 = get(T5_80989, NM(165), SITE(119525)); Value rock3_80995 = ({ const Value t179939 = K_80987; ({ const Value t179940[] = {get(i_80988, NM(146), SITE(119526)), get(K_80987, NM(397), SITE(119527))}; invoke(t179939, NM(318), SITE(119528), t179940, uint32_t(2)); }); }); Value edge5_80996 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t179941 = P16_80990; ({ const Value t179942[] = {edge5_80996, ({ const Value t179943 = K_80987; ({ const Value t179944[] = {({ const Value t179945 = K_80987; ({ const Value t179946[] = {rock3_80995, G.BLACK18_3143, Value(0.05)}; invoke(t179945, NM(269), SITE(119529), t179946, uint32_t(3)); }); })}; invoke(t179943, NM(268), SITE(119530), t179944, uint32_t(1)); }); }), Value(false)}; invoke(t179941, NM(518), SITE(119531), t179942, uint32_t(3)); }); });
(void)({ const Value t179947 = P16_80990; ({ const Value t179948[] = {edge5_80996, null}; invoke(t179947, NM(518), SITE(119532), t179948, uint32_t(2)); }); });
(void)({ const Value t179949 = P16_80990; ({ const Value t179950[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t179951 = K_80987; ({ const Value t179952[] = {({ const Value t179953 = K_80987; ({ const Value t179954[] = {rock3_80995, G.BLACK18_3143, Value(((0.3 * num(get(L3_80993, NM(298), SITE(119533)))) + 0.1))}; invoke(t179953, NM(269), SITE(119534), t179954, uint32_t(3)); }); })}; invoke(t179951, NM(268), SITE(119535), t179952, uint32_t(1)); }); }), Value(false)}; invoke(t179949, NM(518), SITE(119536), t179950, uint32_t(3)); }); });
{ double j_80999 = 0.0;
for (; (j_80999 < 4.0); (j_80999 = (j_80999 + 1.0))) {
{
double y_81000 = (7.0 + (j_80999 * 11.0)); double a2_81001 = ({ double t179957 = ((-70.0) + (9.0 * j_80999)); (t179957 + (8.0 * num(({ const Value t179956[] = {Value(j_80999)}; call(r_80994, undefined, t179956, uint32_t(1)); })))); }); double b_81002 = ({ double t179959 = (66.0 - (9.0 * j_80999)); (t179959 - (9.0 * num(({ const Value t179958[] = {Value((j_80999 + 4.0))}; call(r_80994, undefined, t179958, uint32_t(1)); })))); });
(void)({ const Value t179960 = P16_80990; ({ const Value t179961[] = {Value(a2_81001), Value((y_81000 - 1.2)), Value((b_81002 - a2_81001)), Value(1.2), ({ const Value t179962[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_80991, undefined, t179962, uint32_t(1)); })}; invoke(t179960, NM(84), SITE(119537), t179961, uint32_t(5)); }); });
{ double x_81003 = (a2_81001 + 1.0);
for (; (x_81003 < (b_81002 - 5.0)); (void)(x_81003 = (x_81003 + 7.4))) {
{
Value q2_81004 = ({ const Value t179964[] = {get(i_80988, NM(144), SITE(119538)), Value(j_80999), Value(double(i32(x_81003) | i32(0.0)))}; call(G.hash_260, undefined, t179964, uint32_t(3)); });
if (less(q2_81004, Value(0.24), 0)) {
continue;
}
(void)({ const Value t179965 = P16_80990; ({ const Value t179966[] = {listed({listed({Value(x_81003), Value(y_81000)}), listed({Value(x_81003), Value((y_81000 + 5.4)), Value((x_81003 + 2.8)), Value((y_81000 + 5.6))}), listed({Value((x_81003 + 5.6)), Value((y_81000 + 5.4)), Value((x_81003 + 5.6)), Value(y_81000)})}), ({ const Value t179967 = K_80987; ({ const Value t179968[] = {({ const Value t179969 = K_80987; ({ const Value t179970[] = {({ const Value t179971 = mat5_80991; ({ const Value t179972[] = {(less(q2_81004, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t179971, NM(1666), SITE(119539), t179972, uint32_t(1)); }); }), (less(q2_81004, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM20_2981), Value((0.75 * num(({ const Value t179973 = L3_80993; ({ const Value t179974[] = {q2_81004, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t179973, NM(81), SITE(119540), t179974, uint32_t(4)); }); }))))}; invoke(t179969, NM(269), SITE(119541), t179970, uint32_t(3)); }); })}; invoke(t179967, NM(268), SITE(119542), t179968, uint32_t(1)); }); })}; invoke(t179965, NM(518), SITE(119543), t179966, uint32_t(2)); }); });
}
} }
}
} }
double u_80997 = Jmod(num(({ double t179976 = (num(get(K_80987, NM(161), SITE(119544))) * 0.06); add(Value(t179976), ({ const Value t179975[] = {Value(9.0)}; call(r_80994, undefined, t179975, uint32_t(1)); })); })), 2.0); double h4_80998 = (44.0 * num(({ const Value t179977[] = {Value(((u_80997 < 1.0) ? u_80997 : (2.0 - u_80997))), Value(0.15), Value(0.85)}; call(G.ease_259, undefined, t179977, uint32_t(3)); })));
(void)({ const Value t179978 = P16_80990; ({ const Value t179979[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t179980[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_80991, undefined, t179980, uint32_t(1)); }), Value(1.4)}; invoke(t179978, NM(281), SITE(119545), t179979, uint32_t(3)); }); });
(void)({ const Value t179981 = P16_80990; ({ const Value t179982[] = {Value(6.4), Value(h4_80998), Value(3.2), Value(3.6), ({ const Value t179983 = K_80987; ({ const Value t179984[] = {G.WARM20_2981, Value(0.9)}; invoke(t179983, NM(268), SITE(119546), t179984, uint32_t(2)); }); })}; invoke(t179981, NM(84), SITE(119547), t179982, uint32_t(5)); }); });
if (less(get(L3_80993, NM(230), SITE(119548)), Value(0.02), 1)) {
(void)({ const Value t179985[] = {K_80987, ({ const Value t179986 = P16_80990; ({ const Value t179987[] = {Value(0.0)}; invoke(t179986, NM(122), SITE(119549), t179987, uint32_t(1)); }); }), ({ const Value t179988 = P16_80990; ({ const Value t179989[] = {Value(22.0)}; invoke(t179988, NM(276), SITE(119550), t179989, uint32_t(1)); }); }), Value((80.0 * num(get(P16_80990, NM(270), SITE(119551))))), G.WARM20_2981, Value((0.2 * num(get(L3_80993, NM(230), SITE(119552)))))}; call(G.glow3_2533, undefined, t179985, uint32_t(6)); });
}
(void)({ const double t179990 = 1.0; set(c2_80992, NM(30), Value(t179990), SITE(119553)); t179990; });
return undefined;
}
// watchers 95830
Value w13327(const Call& c) { Globals& G = *now_; (void)c;     Value K_81100 = c[0]; Value i_81101 = c[1]; 
(void)({ const Value t180337 = K_81100; ({ const Value t180338[] = {made(SHAPE(504), {TX(2291), Value(Jmod(num(get(i_81101, NM(144), SITE(119766))), 90.0)), Value((num(get(i_81101, NM(78), SITE(119767))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(8738), Value(0.0), Value(1.0), Value(true)}), get(i_81101, NM(146), SITE(119768)), Value(function(w13328, "", 1, {K_81100, i_81101}, 2))}; invoke(t180337, NM(1515), SITE(119769), t180338, uint32_t(3)); }); });
(void)({ const Value t180339[] = {K_81100, get(i_81101, NM(78), SITE(119770)), get(i_81101, NM(146), SITE(119771)), made(SHAPE(1942), {Value(1.0), element(G.HUE2_3204, 0.0)})}; call(G.standing_3144, undefined, t180339, uint32_t(4)); });
(void)({ const Value t180340[] = {K_81100, add(get(i_81101, NM(78), SITE(119772)), Value(1.6)), get(i_81101, NM(146), SITE(119773)), made(SHAPE(1943), {Value(1.0), element(G.HUE2_3204, 1.0), (truthy(Jmod(num(get(i_81101, NM(144), SITE(119774))), 3.0)) ? ({ 0.0; undefined; }) : TX(1308))})}; call(G.standing_3144, undefined, t180340, uint32_t(4)); });
return undefined;
}
// function 96243
Value w13359(const Call& c) { (void)c;   const Value T5_81310 = c.fn->held_()[0];  Value q2_81314 = c[0]; 
return ({ const Value t181074 = T5_81310; ({ const Value t181075[] = {q2_81314}; invoke(t181074, NM(797), SITE(120168), t181075, uint32_t(1)); }); });
}
// drillhole 97069
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value K_81625 = c[0]; Value i_81626 = c[1]; Value T5_81627 = c[2]; 
Value P16_81628 = ({ const Value t181796[] = {K_81625, i_81626, T5_81627}; call(G.begin2_3195, undefined, t181796, uint32_t(3)); }); Value mat5_81629 = ({ const Value t181797[] = {K_81625, T5_81627}; call(G.matOf_3212, undefined, t181797, uint32_t(2)); }); const Value t181798 = K_81625; needObject(t181798); Value c2_81630 = get(t181798, NM(167), SITE(120601)); Value L3_81631 = get(t181798, NM(198), SITE(120602)); Value time_81632 = get(t181798, NM(161), SITE(120603));
(void)({ const Value t181799 = P16_81628; ({ const Value t181800[] = {f3502(P16_81628, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t181799, NM(281), SITE(120604), t181800, uint32_t(3)); }); });
(void)({ const Value t181801 = P16_81628; ({ const Value t181802[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t181803[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_81629, undefined, t181803, uint32_t(1)); })}; invoke(t181801, NM(84), SITE(120605), t181802, uint32_t(5)); }); });
(void)({ const Value t181808 = ({ const Value t181804 = K_81625; ({ const Value t181805[] = {({ const Value t181806 = K_81625; ({ const Value t181807[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L3_81631, NM(230), SITE(120606)))))}; invoke(t181806, NM(269), SITE(120607), t181807, uint32_t(3)); }); })}; invoke(t181804, NM(268), SITE(120608), t181805, uint32_t(1)); }); }); set(c2_81630, NM(27), t181808, SITE(120609)); t181808; });
(void)({ const Value t181809 = c2_81630; invoke(t181809, NM(186), SITE(120610), nullptr, uint32_t(0)); });
(void)({ const Value t181810 = c2_81630; ({ const Value t181811[] = {({ const Value t181812 = P16_81628; ({ const Value t181813[] = {Value(0.0)}; invoke(t181812, NM(122), SITE(120611), t181813, uint32_t(1)); }); }), ({ const Value t181814 = P16_81628; ({ const Value t181815[] = {Value((-0.1))}; invoke(t181814, NM(276), SITE(120612), t181815, uint32_t(1)); }); }), Value((5.0 * num(get(P16_81628, NM(270), SITE(120613))))), Value((0.9 * num(get(P16_81628, NM(270), SITE(120614))))), Value(0.0), Value(0.0), Value(G.TAU52_3183)}; invoke(t181810, NM(187), SITE(120615), t181811, uint32_t(7)); }); });
(void)({ const Value t181816 = c2_81630; invoke(t181816, NM(188), SITE(120616), nullptr, uint32_t(0)); });
(void)({ const Value t181817 = c2_81630; invoke(t181817, NM(190), SITE(120617), nullptr, uint32_t(0)); });
const Value t181819 = listOf(({ const Value t181818[] = {add(time_81632, Value(Jmod(num(get(i_81626, NM(144), SITE(120618))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_3198, undefined, t181818, uint32_t(3)); })); Value y_81633 = element(t181819, 0.0); Value b_81634 = add(Value(9.0), y_81633);
(void)({ const Value t181820 = P16_81628; ({ const Value t181821[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_81634, Value(2.0))})})}), null, Value(1.0)}; invoke(t181820, NM(281), SITE(120619), t181821, uint32_t(3)); }); });
(void)({ const Value t181822 = P16_81628; ({ const Value t181823[] = {listed({listed({Value((-1.4)), Value((num(b_81634) - 2.6))}), listed({Value((-1.6)), add(b_81634, Value(1.0))}), listed({Value((-1.4)), add(b_81634, Value(2.2)), Value(0.0), add(b_81634, Value(2.2))}), listed({Value(1.4), add(b_81634, Value(2.2)), Value(1.6), add(b_81634, Value(1.0))}), listed({Value(1.4), Value((num(b_81634) - 2.6))})}), ({ const Value t181824[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_81629, undefined, t181824, uint32_t(1)); })}; invoke(t181822, NM(518), SITE(120620), t181823, uint32_t(2)); }); });
(void)({ const Value t181825 = P16_81628; ({ const Value t181826[] = {Value(0.0), add(b_81634, Value(0.4)), Value(0.7), ({ const Value t181827[] = {K_81625, Value(0.3), G.CYAN2_3187}; call(G.pane3_2531, undefined, t181827, uint32_t(3)); }), Value(true)}; invoke(t181825, NM(267), SITE(120621), t181826, uint32_t(5)); }); });
(void)({ const Value t181828 = P16_81628; ({ const Value t181829[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t181830[] = {element(G.HULL4_3192, 1.0)}; call(mat5_81629, undefined, t181830, uint32_t(1)); })}; invoke(t181828, NM(84), SITE(120622), t181829, uint32_t(5)); }); });
(void)({ const Value t181831 = P16_81628; ({ const Value t181832[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t181833[] = {K_81625, Value(0.5)}; call(G.pane3_2531, undefined, t181833, uint32_t(2)); })}; invoke(t181831, NM(84), SITE(120623), t181832, uint32_t(5)); }); });
(void)({ const Value t181834 = P16_81628; ({ const Value t181835[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t181836[] = {K_81625, Value(0.6)}; call(G.pane3_2531, undefined, t181836, uint32_t(2)); })}; invoke(t181834, NM(84), SITE(120624), t181835, uint32_t(5)); }); });
(void)({ Value t181839 = ({ const Value t181837[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_81629, undefined, t181837, uint32_t(1)); }); f3500(K_81625, P16_81628, 28.0, Value(5.0), Value(2.4), Value(0.8), t181839, ({ const Value t181838[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_81629, undefined, t181838, uint32_t(1)); })); });
(void)({ const Value t181840[] = {K_81625, Value((num(get(i_81626, NM(78), SITE(120625))) - 9.0)), Value((num(get(i_81626, NM(146), SITE(120626))) - 2.0)), made(SHAPE(1347), {Value(1.0), TX(968)})}; call(G.who_3205, undefined, t181840, uint32_t(4)); });
return undefined;
}
// q2 98707
double f13573(double z_82468) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t183363[] = {Value(z_82468)}; call(G.clamp4_256, undefined, t183363, uint32_t(1)); }))));
}
// komainu 99821
Value w13608(const Call& c) { Globals& G = *now_; (void)c;     Value K_82587 = c[0]; Value P16_82588 = c[1]; Value x_82589 = c[2]; Value d_82590 = c[3]; 
Value f3_82591 = ({ const Value t183511 = ({ const Value t183510[] = {K_82587}; call(G.near6_2529, undefined, t183510, uint32_t(1)); }); ({ const Value t183512[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t183511, undefined, t183512, uint32_t(1)); }); });
(void)({ const Value t183513 = P16_82588; ({ const Value t183514[] = {Value((num(x_82589) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_82591}; invoke(t183513, NM(84), SITE(121479), t183514, uint32_t(5)); }); });
(void)({ const Value t183515 = P16_82588; ({ const Value t183516[] = {listed({listed({Value((num(x_82589) - (0.34 * num(d_82590)))), Value(0.9)}), listed({Value((num(x_82589) - (0.4 * num(d_82590)))), Value(1.5)}), listed({Value((num(x_82589) - (0.16 * num(d_82590)))), Value(1.86)}), listed({add(x_82589, Value((0.02 * num(d_82590)))), Value(2.02)}), listed({add(x_82589, Value((0.3 * num(d_82590)))), Value(1.96)}), listed({add(x_82589, Value((0.36 * num(d_82590)))), Value(1.74)}), listed({add(x_82589, Value((0.2 * num(d_82590)))), Value(1.62)}), listed({add(x_82589, Value((0.3 * num(d_82590)))), Value(0.9)})}), f3_82591}; invoke(t183515, NM(280), SITE(121480), t183516, uint32_t(2)); }); });
return undefined;
}
// koi 102503
Value w13798(const Call& c) { Globals& G = *now_; (void)c;     Value K_83923 = c[0]; Value q2_83924 = c[1]; Value T5_83925 = c[2]; 
(void)({ Value t187266 = ({ const Value t187264[] = {K_83923, T5_83925}; call(G.at8_3407, undefined, t187264, uint32_t(2)); }); f3764(K_83923, t187266, 0.0, 8.0, ({ const Value t187265[] = {get(q2_83924, NM(148), SITE(123481)), Value(90.0)}; call(G.mod2_3315, undefined, t187265, uint32_t(2)); })); });
return undefined;
}
// z 103381
Value w13876(const Call& c) { Globals& G = *now_; (void)c;     Value X_84393 = c[0]; 
return Value((equal(get(get(X_84393, NM(129), SITE(124212)), NM(130), SITE(124213)), TX(2296)) ? 60.0 : G.FZ_3314));
}
// fair4 103395
Value w13882(const Call& c) { Globals& G = *now_; (void)c;     Value e_84398 = c[0]; 
return ({ const Value t188551 = ({ const Value t188550[] = {e_84398}; call(G.day16_3449, undefined, t188550, uint32_t(1)); }); !truthy(t188551) ? t188551 : Value(less(get(get(e_84398, NM(158), SITE(124216)), NM(141), SITE(124217)), Value(0.15), 0)); });
}
// during 103399
Value w13886(const Call& c) { (void)c;     Value a2_84402 = c[0]; Value b_84403 = c[1]; Value t188552 = c[2]; if (t188552.undef()) t188552 = Value(function(w13887, "f3", 0, {}, 2)); Value f3_84404 = t188552; 
return Value(function(w13888, "", 1, {a2_84402, b_84403, f3_84404}, 2));
}
// place9 106854
Value f14151(Value X_85678, Value h4_85669, Value o_85670, Value l_85668, Value T5_85671, Value k_85675, Value E2_85672) { Globals& G = *now_; 
double n3_85679 = std::floor((num(X_85678) / 100.0)); Value H6_85680 = ({ const Value t190516 = h4_85669; ({ const Value t190517[] = {Value(n3_85679)}; invoke(t190516, NM(203), SITE(125510), t190517, uint32_t(1)); }); }); Value O2_85681 = ({ const Value t190518 = o_85670; ({ const Value t190519[] = {Value(n3_85679)}; invoke(t190518, NM(203), SITE(125511), t190519, uint32_t(1)); }); });
if ((((!truthy(H6_85680) || !truthy(O2_85681)) || less(X_85678, get(l_85668, NM(139), SITE(125512)), 0)) || less(X_85678, get(l_85668, NM(80), SITE(125513)), 1))) {
return null;
}
double u_85682 = ({ double t190520 = (num(X_85678) - (n3_85679 * 100.0)); (t190520 / G.PACE2_3636); }); double i_85683 = Jmin((num(lengthOf(H6_85680, SITE(125514))) - 2.0), std::floor(u_85682)); Value p_85684 = ({ const Value t190521 = T5_85671; ({ const Value t190522[] = {X_85678, Value(object())}; invoke(t190521, NM(54), SITE(125515), t190522, uint32_t(2)); }); }); Value b_85685 = ({ const Value t190523[] = {({ Obj* t190524 = object(2); copyInto(t190524, p_85684); copyInto(t190524, ({ const Value t190525 = T5_85671; ({ const Value t190526[] = {X_85678, Value(object())}; invoke(t190525, NM(1126), SITE(125516), t190526, uint32_t(2)); }); })); Value{t190524}; }), Value(({ Value t190528 = ({ const Value t190527[] = {element(O2_85681, i_85683), element(O2_85681, (i_85683 + 1.0)), Value((u_85682 - i_85683))}; call(G.mix3_257, undefined, t190527, uint32_t(3)); }); (num(t190528) - num(element(get(l_85668, NM(1474), SITE(125517)), k_85675))); }))}; call(G.bow2_3494, undefined, t190523, uint32_t(2)); });
return listed({Value(({ Value t190530 = ({ Value t190529 = get(p_85684, NM(7), SITE(125518)); add(t190529, Value((std::cos(num(get(p_85684, NM(134), SITE(125519)))) * num(b_85685)))); }); (num(t190530) - num(element(E2_85672, 0.0))); })), Value(({ Value t190532 = ({ const Value t190531[] = {element(H6_85680, i_85683), element(H6_85680, (i_85683 + 1.0)), Value((u_85682 - i_85683))}; call(G.mix3_257, undefined, t190531, uint32_t(3)); }); (num(t190532) - num(element(E2_85672, 1.0))); })), Value(({ Value t190534 = ({ Value t190533 = get(p_85684, NM(146), SITE(125520)); add(t190533, Value((std::sin(num(get(p_85684, NM(134), SITE(125521)))) * num(b_85685)))); }); (num(t190534) - num(element(E2_85672, 2.0))); }))});
}
// nose2 106891
Value f14164(double g_85758, double N8_85759, double y02_85760, double y12_85761, double w2_85762, Value c3_85763, double h4_85704, Value L3_85698, double near13_85706, double back5_85707, Value m3_85703, Value U2_85701, Value V5_85702) { 
double a2_85764 = (g_85758 * (h4_85704 - N8_85759)); double z_85765 = (g_85758 * h4_85704); double q2_85766 = (g_85758 * (h4_85704 - (N8_85759 * 0.42))); double y2_85767 = (y12_85761 - ((y12_85761 - y02_85760) * 0.34));
for (Walk t190618(listed({listed({Value(a2_85764), Value(q2_85766), Value(y12_85761), Value(y2_85767)}), listed({Value(q2_85766), Value(z_85765), Value(y2_85767), Value((y02_85760 + 0.5))})})); t190618.next();) { const Value t190619 = listOf(t190618.now()); Value u0_85768 = element(t190619, 0.0); Value u1_85769 = element(t190619, 1.0); Value a1_85770 = element(t190619, 2.0); Value b1_85771 = element(t190619, 3.0);
{
double lo_85772 = 1.0;
(void)({ const Value t190620 = L3_85698; ({ const Value t190621[] = {f14156(u0_85768, Value(lo_85772), Value((near13_85706 * w2_85762)), m3_85703, U2_85701, V5_85702), f14156(u1_85769, Value(lo_85772), Value((near13_85706 * w2_85762)), m3_85703, U2_85701, V5_85702), f14156(u1_85769, b1_85771, Value(((near13_85706 * w2_85762) * 0.96)), m3_85703, U2_85701, V5_85702), f14156(u0_85768, a1_85770, Value((near13_85706 * w2_85762)), m3_85703, U2_85701, V5_85702), c3_85763, Value(3.0)}; invoke(t190620, NM(1665), SITE(125539), t190621, uint32_t(6)); }); });
(void)({ const Value t190622 = L3_85698; ({ const Value t190623[] = {f14156(u0_85768, a1_85770, Value((-w2_85762)), m3_85703, U2_85701, V5_85702), f14156(u0_85768, a1_85770, Value(w2_85762), m3_85703, U2_85701, V5_85702), f14156(u1_85769, b1_85771, Value((w2_85762 * 0.96)), m3_85703, U2_85701, V5_85702), f14156(u1_85769, b1_85771, Value(((-w2_85762) * 0.96)), m3_85703, U2_85701, V5_85702), f14157(c3_85763, 1.04), Value(3.0)}; invoke(t190622, NM(1665), SITE(125540), t190623, uint32_t(6)); }); });
}
}
if ((back5_85707 == g_85758)) {
(void)({ const Value t190624 = L3_85698; ({ const Value t190625[] = {f14156(Value(z_85765), Value(1.0), Value((-w2_85762)), m3_85703, U2_85701, V5_85702), f14156(Value(z_85765), Value(1.0), Value(w2_85762), m3_85703, U2_85701, V5_85702), f14156(Value(z_85765), Value((y02_85760 + 0.5)), Value((w2_85762 * 0.96)), m3_85703, U2_85701, V5_85702), f14156(Value(z_85765), Value((y02_85760 + 0.5)), Value(((-w2_85762) * 0.96)), m3_85703, U2_85701, V5_85702), f14157(c3_85763, 0.82), Value(3.0)}; invoke(t190624, NM(1665), SITE(125541), t190625, uint32_t(6)); }); });
}
return undefined;
}
// wing 107042
Value w14169(const Call& c) { Globals& G = *now_; (void)c;     Value e_85823 = c[0]; 
return Value(({ double t190643 = G.WING_3643; (t190643 + (0.1 * Jmax(0.0, (-num(e_85823))))); }));
}
// crowd 107922
Value w14198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85936 = c[0]; Value X12_85937 = c[1]; Value d_85938 = c[2]; Value t190767 = c[3]; if (t190767.undef()) t190767 = Value(0.8); Value each4_85939 = t190767; Value t190768 = c[4]; if (t190768.undef()) t190768 = Value(0.38); Value y_85940 = t190768; 
if (truthy(({ const Value t190769 = get(self, NM(404), SITE(125635)); !truthy(t190769) ? t190769 : Value(less(y_85940, Value(0.4), 0)); }))) {
{
if (less(({ const Value t190770 = get(self, NM(558), SITE(125636)); !t190770.none() ? t190770 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t190771 = G.FENCE_3700; ({ const Value t190772[] = {self, X02_85936, X12_85937, Value((num(d_85938) - 0.18))}; invoke(t190771, NM(990), SITE(125637), t190772, uint32_t(4)); }); });
}
}
{ Value X_85941 = add(X02_85936, Value(0.3));
for (; less(X_85941, X12_85937, 0); (void)(X_85941 = ({ Value t190774 = X_85941; add(t190774, Value((num(each4_85939) * (0.7 + (0.6 * num(({ const Value t190773 = self; invoke(t190773, NM(165), SITE(125638), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t190778 = ({ const Value t190776 = self; invoke(t190776, NM(165), SITE(125639), nullptr, uint32_t(0)); }); less(t190778, ({ const Value t190777 = get(self, NM(558), SITE(125640)); !t190777.none() ? t190777 : Value(1.0); }), 0); })) {
(void)({ const Value t190779 = self; ({ const Value t190780[] = {X_85941, add(d_85938, Value((0.35 * num(({ const Value t190781 = self; invoke(t190781, NM(165), SITE(125641), nullptr, uint32_t(0)); }))))), y_85940}; invoke(t190779, NM(1694), SITE(125642), t190780, uint32_t(3)); }); });
}
} }
return undefined;
}
// van 107953
Value w14202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85964 = c[0]; Value d_85965 = c[1]; Value c2_85966 = c[2]; Value t190800 = c[3]; if (t190800.undef()) t190800 = Value(5.4); Value long4_85967 = t190800; Value t190801 = c[4]; if (t190801.undef()) t190801 = Value(2.45); Value high4_85968 = t190801; 
(void)({ const Value t190802 = self; ({ const Value t190803[] = {X_85964, d_85965}; invoke(t190802, NM(54), SITE(125658), t190803, uint32_t(2)); }); });
double h0_85969 = 0.42; double y_85970 = (num(high4_85968) * 0.5); Value D10_85971 = add(d_85965, Value(1.95));
(void)({ const Value t190804 = self; ({ const Value t190805[] = {X_85964, Value((num(add(X_85964, long4_85967)) - 1.0)), d_85965, D10_85971, Value(h0_85969), high4_85968, c2_85966}; invoke(t190804, NM(84), SITE(125659), t190805, uint32_t(7)); }); });
(void)({ const Value t190806 = self; ({ const Value t190807[] = {listed({listed({Value((num(add(X_85964, long4_85967)) - 1.0)), Value(h0_85969), d_85965}), listed({add(X_85964, long4_85967), Value(h0_85969), d_85965}), listed({add(X_85964, long4_85967), Value(y_85970), d_85965}), listed({Value((num(add(X_85964, long4_85967)) - 1.0)), high4_85968, d_85965})}), ({ const Value t190808[] = {c2_85966, Value(0.92)}; call(G.dim8_3688, undefined, t190808, uint32_t(2)); })}; invoke(t190806, NM(804), SITE(125660), t190807, uint32_t(2)); }); });
(void)({ const Value t190809 = self; ({ const Value t190810[] = {listed({listed({add(X_85964, long4_85967), Value(y_85970), d_85965}), listed({add(X_85964, long4_85967), Value(y_85970), D10_85971}), listed({Value((num(add(X_85964, long4_85967)) - 1.0)), high4_85968, D10_85971}), listed({Value((num(add(X_85964, long4_85967)) - 1.0)), high4_85968, d_85965})}), get(G.C2_3689, NM(301), SITE(125661))}; invoke(t190809, NM(804), SITE(125662), t190810, uint32_t(2)); }); });
(void)({ const Value t190811 = self; ({ const Value t190812[] = {add(X_85964, long4_85967), d_85965, D10_85971, Value(h0_85969), Value(y_85970), ({ const Value t190813[] = {c2_85966, Value(0.8)}; call(G.dim8_3688, undefined, t190813, uint32_t(2)); })}; invoke(t190811, NM(123), SITE(125663), t190812, uint32_t(6)); }); });
(void)({ const Value t190814 = self; ({ const Value t190815[] = {Value((num(add(X_85964, long4_85967)) - 1.9)), Value((num(add(X_85964, long4_85967)) - 0.85)), Value((y_85970 + 0.05)), Value((num(high4_85968) - 0.3)), Value((num(d_85965) - 0.02)), get(G.C2_3689, NM(301), SITE(125664))}; invoke(t190814, NM(372), SITE(125665), t190815, uint32_t(6)); }); });
(void)({ const Value t190816 = self; ({ const Value t190817[] = {listed({add(X_85964, Value(0.95)), Value((num(add(X_85964, long4_85967)) - 0.95))}), Value((num(d_85965) - 0.03)), Value(0.36)}; invoke(t190816, NM(1473), SITE(125666), t190817, uint32_t(3)); }); });
return undefined;
}
// reel 108418
Value w14245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86324 = c[0]; Value d_86325 = c[1]; Value t191585 = c[2]; if (t191585.undef()) t191585 = Value(0.0); Value turn6_86326 = t191585; 
Value i0_86327 = lengthOf(get(self, NM(208), SITE(126020)), SITE(126021));
(void)({ const Value t191586 = self; ({ const Value t191587[] = {X_86324, d_86325}; invoke(t191586, NM(54), SITE(126022), t191587, uint32_t(2)); }); });
for (Walk t191588(listed({d_86325, add(d_86325, Value(0.62))})); t191588.next();) { Value e_86328 = t191588.now();
{
(void)({ const Value t191589 = self; ({ const Value t191590[] = {add(X_86324, Value(0.62)), Value(0.62), Value(0.62), e_86328, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t191589, NM(267), SITE(126023), t191590, uint32_t(5)); }); });
(void)({ const Value t191591 = self; ({ const Value t191592[] = {add(X_86324, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_86328) - 0.02)), get(G.C2_3689, NM(230), SITE(126024))}; invoke(t191591, NM(267), SITE(126025), t191592, uint32_t(5)); }); });
}
}
(void)({ const Value t191593 = self; ({ const Value t191594[] = {add(X_86324, Value(0.27)), add(X_86324, Value(0.97)), add(d_86325, Value(0.05)), add(d_86325, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t191593, NM(84), SITE(126026), t191594, uint32_t(7)); }); });
(void)({ const Value t191595 = self; ({ const Value t191596[] = {add(X_86324, Value(0.02)), d_86325, add(d_86325, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t191595, NM(123), SITE(126027), t191596, uint32_t(6)); }); });
if (truthy(turn6_86326)) {
(void)({ const Value t191597 = self; ({ const Value t191598[] = {i0_86327, add(X_86324, Value(0.6)), add(d_86325, Value(0.3)), turn6_86326}; invoke(t191597, NM(396), SITE(126028), t191598, uint32_t(4)); }); });
}
return undefined;
}
// function 109353
Value w14332(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86777 = c.fn->held_()[0];  Value a2_86841 = c[0]; 
(void)({ const Value t193140 = K_86777; ({ const Value t193141[] = {add(a2_86841, Value(1.6)), Value(5.0)}; invoke(t193140, NM(54), SITE(126766), t193141, uint32_t(2)); }); });
(void)({ const Value t193142 = K_86777; ({ const Value t193143[] = {add(a2_86841, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_3689, NM(3185), SITE(126767)), Value(0.75)}; invoke(t193142, NM(867), SITE(126768), t193143, uint32_t(6)); }); });
(void)({ const Value t193144 = K_86777; ({ const Value t193145[] = {add(a2_86841, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t193146[] = {get(G.C2_3689, NM(3185), SITE(126769)), Value(1.05)}; call(G.dim8_3688, undefined, t193146, uint32_t(2)); }), Value(0.9)}; invoke(t193144, NM(867), SITE(126770), t193145, uint32_t(6)); }); });
return undefined;
}
// a2 110415
Value f14369(Value s2_87019, Value o_87020, Value h4_87021, Value sc_87012, Value out10_87015, Value at15_87014) { 
Value p_87022 = ({ const Value t193541 = sc_87012; ({ const Value t193542[] = {s2_87019, out10_87015}; invoke(t193541, NM(200), SITE(127026), t193542, uint32_t(2)); }); });
return ({ const Value t193543[] = {p_87022, o_87020, add(get(p_87022, NM(227), SITE(127027)), h4_87021)}; call(at15_87014, undefined, t193543, uint32_t(3)); });
}
Value w14369(const Call& c) { (void)c; const Value sc_87012 = c.fn->held_()[0]; const Value out10_87015 = c.fn->held_()[1]; const Value at15_87014 = c.fn->held_()[2]; return Value(f14369(c[0], c[1], c[2], sc_87012, out10_87015, at15_87014)); }
// stone 110835
Value w14397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick6_87105 = c[0]; 
return ({ const Value t193694 = self; ({ const Value t193695[] = {TX(116), pick6_87105, Value(function(w14398, "", 2, {}, 2)), Value(2.7)}; invoke(t193694, NM(1641), SITE(127127), t193695, uint32_t(4)); }); });
}
// o 111712
Value w14581(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88106 = c.fn->held_()[0]; const Value z_88108 = c.fn->held_()[1];  Value f3_88122 = c[0]; 
return ({ const Value t195278 = self; ({ const Value t195279[] = {get(Q6_88106, NM(123), SITE(128118)), f3_88122, z_88108}; invoke(t195278, NM(426), SITE(128119), t195279, uint32_t(3)); }); });
}
// function 117533
Value w15142(const Call& c) { (void)c;   const Value i_90660 = c.fn->held_()[0]; const bool sight_90688 = truthy(c.fn->held_()[1]); const Value q2_90683 = c.fn->held_()[2]; const Value ground5_90686 = c.fn->held_()[3]; const Value Q6_90687 = c.fn->held_()[4];  Value K_90754 = c[0]; 
if (!truthy(get(i_90660, NM(577), SITE(132772)))) {
{
if (sight_90688) { (void)({ const Value t200550 = K_90754; ({ const Value t200551[] = {q2_90683}; invoke(t200550, NM(1081), SITE(132773), t200551, uint32_t(1)); }); });
 } else { if (truthy(get(i_90660, NM(3295), SITE(132774)))) { (void)({ const Value t200552 = K_90754; ({ const Value t200553[] = {q2_90683}; invoke(t200552, NM(1516), SITE(132775), t200553, uint32_t(1)); }); });
 } else { (void)({ const Value t200554 = K_90754; ({ const Value t200555[] = {q2_90683}; invoke(t200554, NM(1406), SITE(132776), t200555, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t200556 = ground5_90686; set(get(K_90754, NM(79), SITE(132777)), NM(454), t200556, SITE(132778)); t200556; });
{ Finally fin_200557([&] {
(void)({ Value t200559 = get(K_90754, NM(79), SITE(132779)); ({ const Value t200558 = ({ 0.0; undefined; }); set(t200559, NM(454), t200558, SITE(132780)); t200558; }); });
});
{
if (sight_90688) { (void)({ const Value t200560 = K_90754; ({ const Value t200561[] = {q2_90683}; invoke(t200560, NM(1081), SITE(132781), t200561, uint32_t(1)); }); });
 } else { if (truthy(get(i_90660, NM(3295), SITE(132782)))) { (void)({ const Value t200562 = K_90754; ({ const Value t200563[] = {Q6_90687}; invoke(t200562, NM(1516), SITE(132783), t200563, uint32_t(1)); }); });
 } else { (void)({ const Value t200564 = K_90754; ({ const Value t200565[] = {Q6_90687}; invoke(t200564, NM(1406), SITE(132784), t200565, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// beside 117671
Value w15148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90815 = c[0]; Value out10_90816 = c[1]; Value ground5_90817 = c[2]; 
Value c2_90818 = get(i_90815, NM(1732), SITE(132916)); Value q2_90819 = get(i_90815, NM(730), SITE(132917)); Value n3_90820 = ({ const Value t200633[] = {Value(std::ceil((({ Value t200634 = get(c2_90818, NM(261), SITE(132918)); (num(t200634) - num(get(c2_90818, NM(260), SITE(132919)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_256, undefined, t200633, uint32_t(3)); }); Value V5_90821 = Value(array()); Value at15_90822 = Value(function(w15149, "at15", 1, {n3_90820, c2_90818, i_90815, out10_90816, q2_90819, ground5_90817, self}, 2));
Value a2_90823 = ({ const Value t200635[] = {Value(0.0)}; call(at15_90822, undefined, t200635, uint32_t(1)); });
{ double e_90832 = 1.0;
for (; less(Value(e_90832), n3_90820, 2); (e_90832 = (e_90832 + 1.0))) {
{
Value b_90833 = ({ const Value t200637[] = {Value(e_90832)}; call(at15_90822, undefined, t200637, uint32_t(1)); });
(void)({ const Value t200638 = V5_90821; ({ const Value t200639[] = {element(a2_90823, 0.0), ({ Value t200640 = element(a2_90823, 1.0); add(t200640, get(c2_90818, NM(262), SITE(132920))); }), element(a2_90823, 2.0), element(a2_90823, 3.0), Value(1.0), element(b_90833, 0.0), ({ Value t200641 = element(b_90833, 1.0); add(t200641, get(c2_90818, NM(262), SITE(132921))); }), element(b_90833, 2.0), element(b_90833, 3.0), Value(1.0), element(b_90833, 0.0), ({ Value t200642 = element(b_90833, 1.0); add(t200642, get(c2_90818, NM(263), SITE(132922))); }), element(b_90833, 2.0), element(b_90833, 3.0), Value(0.0), element(a2_90823, 0.0), ({ Value t200643 = element(a2_90823, 1.0); add(t200643, get(c2_90818, NM(262), SITE(132923))); }), element(a2_90823, 2.0), element(a2_90823, 3.0), Value(1.0), element(b_90833, 0.0), ({ Value t200644 = element(b_90833, 1.0); add(t200644, get(c2_90818, NM(263), SITE(132924))); }), element(b_90833, 2.0), element(b_90833, 3.0), Value(0.0), element(a2_90823, 0.0), ({ Value t200645 = element(a2_90823, 1.0); add(t200645, get(c2_90818, NM(263), SITE(132925))); }), element(a2_90823, 2.0), element(a2_90823, 3.0), Value(0.0)}; invoke(t200638, NM(2), SITE(132926), t200639, uint32_t(30)); }); });
(void)(a2_90823 = b_90833);
}
} }
(void)({ const Value t200649 = ({ const Value t200646 = get(self, NM(344), SITE(132927)); ({ const Value t200647[] = {TX(2512), ({ const Value t200648[] = {V5_90821}; construct(global(NM(544), SITE(132928)), t200648, uint32_t(1)); })}; invoke(t200646, NM(1799), SITE(132929), t200647, uint32_t(2)); }); }); set(i_90815, NM(270), t200649, SITE(132930)); t200649; });
return undefined;
}
// at15 117766
Value w15167(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_90965 = c.fn->held_()[0]; const double Y02_90980 = num(c.fn->held_()[1]); const Value up6_90979 = c.fn->held_()[2];  Value X_90989 = c[0]; Value l_90990 = c[1]; 
Value p_90991 = ({ const Value t200892 = self; ({ const Value t200893[] = {X_90989, out10_90965}; invoke(t200892, NM(200), SITE(133164), t200893, uint32_t(2)); }); }); Value o_90992 = ({ const Value t200894[] = {p_90991, l_90990}; call(G.bow2_3494, undefined, t200894, uint32_t(2)); });
return listed({({ Value t200895 = get(p_90991, NM(7), SITE(133165)); add(t200895, Value((num(get(p_90991, NM(167), SITE(133166))) * num(o_90992)))); }), ({ Value t200896 = get(p_90991, NM(146), SITE(133167)); add(t200896, Value((num(get(p_90991, NM(153), SITE(133168))) * num(o_90992)))); }), add(Value(Y02_90980), ({ const Value t200897[] = {X_90989}; call(up6_90979, undefined, t200897, uint32_t(1)); }))});
}
// function 117858
Value w15179(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_91094 = c.fn->held_()[0]; const Value sg_91122 = c.fn->held_()[1]; const Value out10_91095 = c.fn->held_()[2]; const Value off3_91101 = c.fn->held_()[3];  Value m3_91125 = c[0]; Value b_91126 = c[1]; 
Value p_91127 = ({ const Value t201093 = self; ({ const Value t201094[] = {Value(({ Value t201095 = add(get(i_91094, NM(122), SITE(133350)), Value(25.0)); (num(t201095) - (num(sg_91122) * num(m3_91125))); })), out10_91095}; invoke(t201093, NM(200), SITE(133351), t201094, uint32_t(2)); }); }); Value o_91128 = ({ const Value t201096[] = {p_91127, ({ Value t201097 = f15176(p_91127, i_91094, off3_91101); add(t201097, Value((num(sg_91122) * num(b_91126)))); })}; call(G.bow2_3494, undefined, t201096, uint32_t(2)); });
return listed({({ Value t201098 = get(p_91127, NM(7), SITE(133352)); add(t201098, Value((num(get(p_91127, NM(167), SITE(133353))) * num(o_91128)))); }), Value(({ Value t201099 = get(p_91127, NM(227), SITE(133354)); (num(t201099) - num(get(out10_91095, NM(8), SITE(133355)))); })), ({ Value t201100 = get(p_91127, NM(146), SITE(133356)); add(t201100, Value((num(get(p_91127, NM(153), SITE(133357))) * num(o_91128)))); })});
}
// shade8 117869
Value f15181(Value q3_91145, double f3_91146) { 
return listed({Value((num(element(q3_91145, 0.0)) * f3_91146)), Value((num(element(q3_91145, 1.0)) * f3_91146)), Value((num(element(q3_91145, 2.0)) * f3_91146))});
}
// function 118363
Value w15220(const Call& c) { (void)c;   const Value gl_91333 = c.fn->held_()[0];   
Value l_91358 = Value(array()); double n3_91359 = 14.0;
{ double i_91360 = 0.0;
for (; (i_91360 < n3_91359); (i_91360 = (i_91360 + 1.0))) {
(void)({ const Value t201884 = l_91358; ({ const Value t201885[] = {Value((i_91360 / n3_91359)), Value(0.0), Value(((i_91360 + 1.0) / n3_91359)), Value(0.0), Value(((i_91360 + 1.0) / n3_91359)), Value(1.0), Value((i_91360 / n3_91359)), Value(0.0), Value(((i_91360 + 1.0) / n3_91359)), Value(1.0), Value((i_91360 / n3_91359)), Value(1.0)}; invoke(t201884, NM(2), SITE(134206), t201885, uint32_t(12)); }); });
} }
return ({ const Value t201886 = gl_91333; ({ const Value t201887[] = {TX(7135), ({ const Value t201888[] = {l_91358}; construct(global(NM(544), SITE(134207)), t201888, uint32_t(1)); })}; invoke(t201886, NM(1799), SITE(134208), t201887, uint32_t(2)); }); });
}
// pp 119777
Value w15280(const Call& c) { (void)c;     Value p_91579 = restArgs(c, 0); 
Box* t_91580 = box(TX(2));
Value n3_91581 = lengthOf(p_91579, SITE(134430));
(void)({ const Value t202230 = p_91579; ({ const Value t202231[] = {Value(function(w15281, "", 2, {p_91579, n3_91581, Value(reinterpret_cast<uint64_t>(t_91580), 0)}, 2))}; invoke(t202230, NM(21), SITE(134431), t202231, uint32_t(1)); }); });
return add(t_91580->v, TX(3780));
}
// nose 122647
Value w15497(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92133 = c[0]; 
Value f3_92134 = ({ const Value t205101[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_4043, undefined, t205101, uint32_t(4)); });
(void)({ const Value t205102 = P16_92133; ({ const Value t205103[] = {f3_92134, TX(2620)}; invoke(t205102, NM(208), SITE(135264), t205103, uint32_t(2)); }); });
(void)({ const Value t205104 = P16_92133; ({ const Value t205105[] = {f3_92134, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t205104, NM(271), SITE(135265), t205105, uint32_t(4)); }); });
(void)({ const Value t205106 = P16_92133; ({ const Value t205107[] = {TX(9212), Value(5.0), TX(2649), Value(0.8)}; invoke(t205106, NM(210), SITE(135266), t205107, uint32_t(4)); }); });
(void)f4946(P16_92133, made(SHAPE(2139), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(2649), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2636), listed({Value(46.0), Value(98.0), TX(404)}), ({ const Value t205108[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_4129, undefined, t205108, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t205109[] = {P16_92133, Value(58.0), TX(661), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7279, undefined, t205109, uint32_t(5)); });
(void)({ const Value t205110[] = {P16_92133, Value(92.0), Value(274.0), TX(382)}; call(G.tops_4123, undefined, t205110, uint32_t(4)); });
return undefined;
}
// back 123140
Value w15541(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92241 = c[0]; 
(void)f4955(P16_92241);
(void)({ const Value t205611[] = {P16_92241, ({ const Value t205612[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_4043, undefined, t205612, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one6_4087, undefined, t205611, uint32_t(5)); });
(void)({ const Value t205613 = P16_92241; ({ const Value t205614[] = {TX(9234), Value(2.2), TX(260), Value(1.0)}; invoke(t205613, NM(210), SITE(135419), t205614, uint32_t(4)); }); });
(void)({ const Value t205615 = P16_92241; ({ const Value t205616[] = {({ const Value t205617[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx2_4044, undefined, t205617, uint32_t(5)); }), TX(2598)}; invoke(t205615, NM(208), SITE(135420), t205616, uint32_t(2)); }); });
(void)({ const Value t205618 = P16_92241; ({ const Value t205619[] = {({ const Value t205620[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx2_4044, undefined, t205620, uint32_t(5)); }), TX(260)}; invoke(t205618, NM(135), SITE(135421), t205619, uint32_t(2)); }); });
(void)({ const Value t205621 = P16_92241; ({ const Value t205622[] = {({ const Value t205623[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx2_4044, undefined, t205623, uint32_t(5)); }), TX(1698), Value(0.8)}; invoke(t205621, NM(135), SITE(135422), t205622, uint32_t(3)); }); });
Value F7_92242 = ({ const Value t205624[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx2_4044, undefined, t205624, uint32_t(5)); });
(void)({ const Value t205625 = P16_92241; ({ const Value t205626[] = {F7_92242, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t205625, NM(208), SITE(135423), t205626, uint32_t(2)); }); });
(void)({ const Value t205627 = P16_92241; ({ const Value t205628[] = {F7_92242, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t205627, NM(271), SITE(135424), t205628, uint32_t(4)); }); });
for (Walk t205629(listed({Value(34.0)})); t205629.next();) { Value x_92243 = t205629.now();
{
(void)({ const Value t205630 = P16_92241; ({ const Value t205631[] = {glue({TX(278), x_92243, TX(9235), add(x_92243, Value(10.0)), TX(9236)}), Value(5.0), TX(2619), Value(1.0)}; invoke(t205630, NM(574), SITE(135425), t205631, uint32_t(4)); }); });
(void)({ const Value t205632 = P16_92241; ({ const Value t205633[] = {glue({TX(278), add(x_92243, Value(1.6)), TX(9235), add(x_92243, Value(11.6)), TX(9236)}), Value(1.2), TX(260), Value(0.5)}; invoke(t205632, NM(574), SITE(135426), t205633, uint32_t(4)); }); });
(void)({ const Value t205634 = P16_92241; ({ const Value t205635[] = {({ const Value t205636[] = {add(x_92243, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov2_4045, undefined, t205636, uint32_t(3)); }), TX(2598)}; invoke(t205634, NM(135), SITE(135427), t205635, uint32_t(2)); }); });
}
}
(void)({ const Value t205637 = P16_92241; ({ const Value t205638[] = {({ const Value t205639[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov2_4045, undefined, t205639, uint32_t(3)); }), TX(2619)}; invoke(t205637, NM(208), SITE(135428), t205638, uint32_t(2)); }); });
(void)({ const Value t205640 = P16_92241; ({ const Value t205641[] = {({ const Value t205642[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov2_4045, undefined, t205642, uint32_t(3)); }), TX(260)}; invoke(t205640, NM(208), SITE(135429), t205641, uint32_t(2)); }); });
(void)({ const Value t205643 = P16_92241; ({ const Value t205644[] = {TX(9237), Value(5.0), TX(2619), Value(1.0)}; invoke(t205643, NM(210), SITE(135430), t205644, uint32_t(4)); }); });
(void)({ const Value t205645 = P16_92241; ({ const Value t205646[] = {TX(9238), Value(1.2), TX(260), Value(0.5)}; invoke(t205645, NM(210), SITE(135431), t205646, uint32_t(4)); }); });
(void)({ const Value t205647 = P16_92241; ({ const Value t205648[] = {({ const Value t205649[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov2_4045, undefined, t205649, uint32_t(3)); }), TX(2598)}; invoke(t205647, NM(208), SITE(135432), t205648, uint32_t(2)); }); });
(void)({ const Value t205650 = P16_92241; ({ const Value t205651[] = {({ const Value t205652[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx2_4044, undefined, t205652, uint32_t(5)); }), TX(2619)}; invoke(t205650, NM(208), SITE(135433), t205651, uint32_t(2)); }); });
(void)({ const Value t205653 = P16_92241; ({ const Value t205654[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t205653, NM(635), SITE(135434), t205654, uint32_t(4)); }); });
(void)({ const Value t205655 = P16_92241; ({ const Value t205656[] = {({ const Value t205657[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx2_4044, undefined, t205657, uint32_t(5)); }), TX(260)}; invoke(t205655, NM(135), SITE(135435), t205656, uint32_t(2)); }); });
(void)({ const Value t205658 = P16_92241; ({ const Value t205659[] = {TX(47), ({ const Value t205660[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx2_4044, undefined, t205660, uint32_t(5)); })}; invoke(t205658, NM(292), SITE(135436), t205659, uint32_t(2)); }); });
(void)({ const Value t205661 = P16_92241; ({ const Value t205662[] = {TX(1954), ({ const Value t205663[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx2_4044, undefined, t205663, uint32_t(5)); })}; invoke(t205661, NM(292), SITE(135437), t205662, uint32_t(2)); }); });
(void)({ const Value t205664[] = {P16_92241, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_4089, undefined, t205664, uint32_t(7)); });
return undefined;
}
// rear 128321
Value w15817(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93496 = c[0]; 
(void)({ const Value t214874 = P16_93496; ({ const Value t214875[] = {({ const Value t214876[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box6_4205, undefined, t214876, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), TX(2598)})})}; invoke(t214874, NM(271), SITE(138596), t214875, uint32_t(4)); }); });
(void)({ const Value t214877 = P16_93496; ({ const Value t214878[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t214877, NM(723), SITE(138597), t214878, uint32_t(3)); }); });
(void)({ const Value t214879 = P16_93496; ({ const Value t214880[] = {({ const Value t214881[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box6_4205, undefined, t214881, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t214879, NM(271), SITE(138598), t214880, uint32_t(4)); }); });
(void)({ const Value t214882 = P16_93496; ({ const Value t214883[] = {({ const Value t214884[] = {TX(10798)}; call(G.shut_4202, undefined, t214884, uint32_t(1)); }), TX(2619)}; invoke(t214882, NM(208), SITE(138599), t214883, uint32_t(2)); }); });
(void)({ const Value t214885 = P16_93496; ({ const Value t214886[] = {({ const Value t214887[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov3_4204, undefined, t214887, uint32_t(4)); }), TX(260)}; invoke(t214885, NM(208), SITE(138600), t214886, uint32_t(2)); }); });
Value b_93497 = ({ const Value t214888[] = {TX(10799)}; call(G.half2_4200, undefined, t214888, uint32_t(1)); });
(void)({ const Value t214889[] = {P16_93496, b_93497, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_4207, undefined, t214889, uint32_t(6)); });
(void)({ const Value t214890 = P16_93496; ({ const Value t214891[] = {({ const Value t214892[] = {TX(10800)}; call(G.half2_4200, undefined, t214892, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.25), TX(307), Value(0.08)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t214890, NM(271), SITE(138601), t214891, uint32_t(4)); }); });
(void)({ const Value t214893 = P16_93496; ({ const Value t214894[] = {({ const Value t214895[] = {TX(10801)}; call(G.arch2_4201, undefined, t214895, uint32_t(1)); }), Value(0.7), TX(380), Value(0.55)}; invoke(t214893, NM(210), SITE(138602), t214894, uint32_t(4)); }); });
(void)({ const Value t214896 = P16_93496; ({ const Value t214897[] = {({ const Value t214898[] = {TX(10802)}; call(G.arch2_4201, undefined, t214898, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.6)}; invoke(t214896, NM(210), SITE(138603), t214897, uint32_t(4)); }); });
(void)({ const Value t214899[] = {P16_93496, ({ const Value t214900[] = {TX(10803)}; call(G.half2_4200, undefined, t214900, uint32_t(1)); }), ({ const Value t214901[] = {TX(10804)}; call(G.half2_4200, undefined, t214901, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane6_4209, undefined, t214899, uint32_t(5)); });
(void)({ const Value t214902 = P16_93496; ({ const Value t214903[] = {({ const Value t214904[] = {TX(10805)}; call(G.arch2_4201, undefined, t214904, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t214902, NM(210), SITE(138604), t214903, uint32_t(4)); }); });
(void)({ const Value t214905 = P16_93496; ({ const Value t214906[] = {({ const Value t214907[] = {TX(10806)}; call(G.half2_4200, undefined, t214907, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.36)})})}; invoke(t214905, NM(271), SITE(138605), t214906, uint32_t(4)); }); });
(void)({ const Value t214908 = P16_93496; ({ const Value t214909[] = {({ const Value t214910[] = {TX(10807)}; call(G.run4_4203, undefined, t214910, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t214908, NM(574), SITE(138606), t214909, uint32_t(4)); }); });
(void)({ const Value t214911 = P16_93496; ({ const Value t214912[] = {({ const Value t214913[] = {TX(10808)}; call(G.half2_4200, undefined, t214913, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(307), Value(0.3)}), listed({Value(0.5), TX(307), Value(0.06)}), listed({Value(1.0), TX(1867), Value(0.35)})})}; invoke(t214911, NM(271), SITE(138607), t214912, uint32_t(4)); }); });
(void)({ const Value t214914 = P16_93496; ({ const Value t214915[] = {({ const Value t214916[] = {TX(10809)}; call(G.arch2_4201, undefined, t214916, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.35)}; invoke(t214914, NM(210), SITE(138608), t214915, uint32_t(4)); }); });
(void)({ const Value t214917 = P16_93496; ({ const Value t214918[] = {({ const Value t214919[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov3_4204, undefined, t214919, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(380)})})}; invoke(t214917, NM(271), SITE(138609), t214918, uint32_t(4)); }); });
(void)({ const Value t214920 = P16_93496; ({ const Value t214921[] = {({ const Value t214922[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov3_4204, undefined, t214922, uint32_t(3)); }), TX(260)}; invoke(t214920, NM(208), SITE(138610), t214921, uint32_t(2)); }); });
(void)({ const Value t214923 = P16_93496; ({ const Value t214924[] = {({ const Value t214925[] = {TX(10810)}; call(G.shut_4202, undefined, t214925, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214923, NM(135), SITE(138611), t214924, uint32_t(2)); }); });
(void)({ const Value t214926 = P16_93496; ({ const Value t214927[] = {({ const Value t214928[] = {TX(10811)}; call(G.shut_4202, undefined, t214928, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t214926, NM(1871), SITE(138612), t214927, uint32_t(4)); }); });
(void)({ const Value t214929 = P16_93496; ({ const Value t214930[] = {TX(1954), ({ const Value t214931[] = {TX(10812)}; call(G.shut_4202, undefined, t214931, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t214929, NM(292), SITE(138613), t214930, uint32_t(3)); }); });
(void)({ const Value t214932 = P16_93496; ({ const Value t214933[] = {TX(47), ({ const Value t214934[] = {TX(10813)}; call(G.shut_4202, undefined, t214934, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t214932, NM(292), SITE(138614), t214933, uint32_t(3)); }); });
(void)({ const Value t214935 = P16_93496; ({ const Value t214936[] = {TX(210), ({ const Value t214937[] = {TX(10814)}; call(G.shut_4202, undefined, t214937, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t214935, NM(292), SITE(138615), t214936, uint32_t(3)); }); });
(void)({ const Value t214938 = P16_93496; ({ const Value t214939[] = {({ const Value t214940[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box6_4205, undefined, t214940, uint32_t(5)); }), TX(260), Value(0.85)}; invoke(t214938, NM(135), SITE(138616), t214939, uint32_t(3)); }); });
(void)({ const Value t214941 = P16_93496; ({ const Value t214942[] = {({ const Value t214943[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box6_4205, undefined, t214943, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t214941, NM(135), SITE(138617), t214942, uint32_t(2)); }); });
(void)({ const Value t214944 = P16_93496; ({ const Value t214945[] = {({ const Value t214946[] = {TX(10815)}; call(G.shut_4202, undefined, t214946, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t214944, NM(1871), SITE(138618), t214945, uint32_t(4)); }); });
(void)({ const Value t214947 = P16_93496; ({ const Value t214948[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t214947, NM(635), SITE(138619), t214948, uint32_t(4)); }); });
(void)({ const Value t214949 = P16_93496; ({ const Value t214950[] = {({ const Value t214951[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box6_4205, undefined, t214951, uint32_t(5)); }), TX(260)}; invoke(t214949, NM(208), SITE(138620), t214950, uint32_t(2)); }); });
(void)({ const Value t214952 = P16_93496; ({ const Value t214953[] = {({ const Value t214954[] = {TX(10816)}; call(G.arch2_4201, undefined, t214954, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t214952, NM(210), SITE(138621), t214953, uint32_t(4)); }); });
Value u_93498 = ({ const Value t214955[] = {TX(10817)}; call(G.half2_4200, undefined, t214955, uint32_t(1)); });
(void)({ const Value t214956 = P16_93496; ({ const Value t214957[] = {u_93498, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(260)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t214956, NM(271), SITE(138622), t214957, uint32_t(4)); }); });
(void)({ const Value t214958 = P16_93496; ({ const Value t214959[] = {u_93498, Value(0.4), TX(260), Value(0.7)}; invoke(t214958, NM(210), SITE(138623), t214959, uint32_t(4)); }); });
(void)({ const Value t214960 = P16_93496; ({ const Value t214961[] = {({ const Value t214962[] = {TX(10818)}; call(G.arch2_4201, undefined, t214962, uint32_t(1)); }), Value(0.4), TX(260), Value(0.6)}; invoke(t214960, NM(210), SITE(138624), t214961, uint32_t(4)); }); });
(void)({ const Value t214963 = P16_93496; ({ const Value t214964[] = {({ const Value t214965[] = {TX(10819)}; call(G.run4_4203, undefined, t214965, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.65)}; invoke(t214963, NM(574), SITE(138625), t214964, uint32_t(4)); }); });
return undefined;
}
// function 129329
Value w15854(const Call& c) { (void)c;   const Value p_93686 = c.fn->held_()[0]; const Value j_93693 = c.fn->held_()[1];  Value a2_93694 = c[0]; Value v_93695 = c[1]; Value m3_93696 = c[2]; 
return add(a2_93694, Value((num(v_93695) * num(element(p_93686, add(Value((num(m3_93696) * 2.0)), j_93693))))));
}
// front 131785
Value w15971(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94315 = c[0]; 
(void)({ const Value t221003 = P16_94315; ({ const Value t221004[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t221003, NM(723), SITE(140896), t221004, uint32_t(3)); }); });
(void)({ const Value t221005 = P16_94315; ({ const Value t221006[] = {TX(12004), TX(260)}; invoke(t221005, NM(208), SITE(140897), t221006, uint32_t(2)); }); });
(void)({ const Value t221007 = P16_94315; ({ const Value t221008[] = {TX(11985), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t221007, NM(210), SITE(140898), t221008, uint32_t(4)); }); });
(void)({ const Value t221009 = P16_94315; ({ const Value t221010[] = {TX(12005), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t221009, NM(135), SITE(140899), t221010, uint32_t(2)); }); });
Value O2_94316 = ({ const Value t221011[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_4283, undefined, t221011, uint32_t(1)); });
(void)({ const Value t221012[] = {P16_94315, O2_94316, Value(85.4), Value(111.0), made(SHAPE(2148), {Value(0.4), Value(0.34)})}; call(G.shell3_4287, undefined, t221012, uint32_t(5)); });
(void)({ const Value t221013[] = {P16_94315, ({ const Value t221014[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_4283, undefined, t221014, uint32_t(1)); }), ({ const Value t221015[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_4283, undefined, t221015, uint32_t(1)); }), Value(80.0), Value(107.0)}; call(G.pane8_4288, undefined, t221013, uint32_t(5)); });
(void)({ const Value t221016 = P16_94315; ({ const Value t221017[] = {TX(12006), TX(260)}; invoke(t221016, NM(135), SITE(140900), t221017, uint32_t(2)); }); });
(void)({ const Value t221018 = P16_94315; ({ const Value t221019[] = {TX(12007), Value(1.0), TX(260), Value(1.0)}; invoke(t221018, NM(210), SITE(140901), t221019, uint32_t(4)); }); });
(void)({ const Value t221020[] = {P16_94315, TX(12008), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.4), TX(307), Value(0.3)}), listed({Value(0.75), TX(373), Value(0.15)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; call(G.side4_4291, undefined, t221020, uint32_t(5)); });
(void)({ const Value t221021 = P16_94315; ({ const Value t221022[] = {TX(12009), Value(0.4), TX(2593), Value(0.4)}; invoke(t221021, NM(574), SITE(140902), t221022, uint32_t(4)); }); });
(void)({ const Value t221023 = P16_94315; ({ const Value t221024[] = {({ const Value t221025[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_4283, undefined, t221025, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(307), Value(0.6)}), listed({Value(0.35), TX(307), Value(0.35)}), listed({Value(1.0), TX(373), Value(0.15)})})}; invoke(t221023, NM(271), SITE(140903), t221024, uint32_t(4)); }); });
for (Walk t221026(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t221026.next();) { const Value t221027 = listOf(t221026.now()); Value a2_94318 = element(t221027, 0.0); Value b_94319 = element(t221027, 1.0); Value c2_94320 = element(t221027, 2.0); Value d_94321 = element(t221027, 3.0);
{
(void)({ const Value t221028 = P16_94315; ({ const Value t221029[] = {glue({TX(278), a2_94318, TX(12010), b_94319, TX(12010), d_94321, TX(12011), c2_94320, TX(12012)}), Value(0.35), TX(2593), Value(0.6)}; invoke(t221028, NM(574), SITE(140904), t221029, uint32_t(4)); }); });
{ double i_94322 = 0.0;
for (; (i_94322 < 8.0); (i_94322 = (i_94322 + 1.0))) {
{
double y_94323 = (65.4 + (i_94322 * 1.2)); double t_94324 = ((y_94323 - 64.4) / 10.6); Value l_94325 = add(add(a2_94318, Value(((num(c2_94320) - num(a2_94318)) * t_94324))), Value(1.0)); double r_94326 = (num(add(b_94319, Value(((num(d_94321) - num(b_94319)) * t_94324)))) - 1.0);
(void)({ const Value t221031 = P16_94315; ({ const Value t221032[] = {glue({TX(278), l_94325, TX(1), Value(y_94323), TX(259), Value(r_94326), TX(1), Value(y_94323)}), Value(0.5), TX(1867), Value(0.8)}; invoke(t221031, NM(574), SITE(140905), t221032, uint32_t(4)); }); });
(void)({ const Value t221033 = P16_94315; ({ const Value t221034[] = {glue({TX(278), l_94325, TX(1), Value((y_94323 + 0.5)), TX(259), Value(r_94326), TX(1), Value((y_94323 + 0.5))}), Value(0.25), TX(307), Value(0.6)}; invoke(t221033, NM(574), SITE(140906), t221034, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t221035 = P16_94315; ({ const Value t221036[] = {TX(12013), Value(0.35), TX(2593), Value(0.3)}; invoke(t221035, NM(574), SITE(140907), t221036, uint32_t(4)); }); });
if (truthy(({ const Value t221038 = get(get(P16_94315, NM(150), SITE(140908)), NM(512), SITE(140909)); !truthy(t221038) ? t221038 : Value(!truthy(({ const Value t221037[] = {P16_94315, TX(230)}; call(G.on2_4289, undefined, t221037, uint32_t(2)); }))); }))) {
(void)({ const Value t221039 = get(get(P16_94315, NM(150), SITE(140910)), NM(512), SITE(140911)); ({ const Value t221040[] = {made(SHAPE(2122), {TX(230), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t221039, NM(2), SITE(140912), t221040, uint32_t(1)); }); });
}
if (truthy(({ const Value t221041[] = {P16_94315, TX(230)}; call(G.on2_4289, undefined, t221041, uint32_t(2)); }))) {
{
(void)({ const Value t221042 = P16_94315; ({ const Value t221043[] = {TX(12014), TX(373)}; invoke(t221042, NM(135), SITE(140913), t221043, uint32_t(2)); }); });
(void)({ const Value t221044 = P16_94315; ({ const Value t221045[] = {({ const Value t221046[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_4285, undefined, t221046, uint32_t(5)); }), TX(260)}; invoke(t221044, NM(135), SITE(140914), t221045, uint32_t(2)); }); });
(void)({ const Value t221047 = P16_94315; ({ const Value t221048[] = {TX(230), ({ const Value t221049[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_4285, undefined, t221049, uint32_t(5)); })}; invoke(t221047, NM(292), SITE(140915), t221048, uint32_t(2)); }); });
}
} else {
{
Value l_94327 = TX(12015);
(void)({ const Value t221050 = P16_94315; ({ const Value t221051[] = {l_94327, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(373), Value(0.12)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t221050, NM(1871), SITE(140916), t221051, uint32_t(4)); }); });
(void)({ const Value t221052 = P16_94315; ({ const Value t221053[] = {l_94327, Value(0.5), TX(2593), Value(0.8)}; invoke(t221052, NM(574), SITE(140917), t221053, uint32_t(4)); }); });
}
}
(void)({ const Value t221054 = P16_94315; ({ const Value t221055[] = {({ const Value t221056[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_4283, undefined, t221056, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1867), Value(0.7)}), listed({Value(0.7), TX(373), Value(0.55)}), listed({Value(1.0), TX(373), Value(0.3)})})}; invoke(t221054, NM(271), SITE(140918), t221055, uint32_t(4)); }); });
(void)({ const Value t221057 = P16_94315; ({ const Value t221058[] = {TX(12016), Value(0.6), TX(2593), Value(0.7)}; invoke(t221057, NM(210), SITE(140919), t221058, uint32_t(4)); }); });
(void)({ const Value t221059 = P16_94315; ({ const Value t221060[] = {TX(12017), Value(0.4), TX(2593), Value(0.6)}; invoke(t221059, NM(574), SITE(140920), t221060, uint32_t(4)); }); });
Value g_94317 = ({ const Value t221061[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_4283, undefined, t221061, uint32_t(1)); });
(void)({ const Value t221062 = P16_94315; ({ const Value t221063[] = {g_94317, TX(260)}; invoke(t221062, NM(208), SITE(140921), t221063, uint32_t(2)); }); });
(void)({ const Value t221064 = P16_94315; ({ const Value t221065[] = {g_94317, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(260)})})}; invoke(t221064, NM(271), SITE(140922), t221065, uint32_t(4)); }); });
{ double x_94328 = (-35.0);
for (; (x_94328 < 36.0); (void)(x_94328 = (x_94328 + 2.2))) {
(void)({ const Value t221067 = P16_94315; ({ const Value t221068[] = {glue({TX(278), Value(x_94328), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_94328) - 31.0)) * 1.6))), TX(259), Value(x_94328), TX(12018)}), Value(0.3), TX(260), Value(0.5)}; invoke(t221067, NM(210), SITE(140923), t221068, uint32_t(4)); }); });
} }
{ double y_94329 = 34.0;
for (; (y_94329 < 48.0); (void)(y_94329 = (y_94329 + 2.0))) {
(void)({ const Value t221070 = P16_94315; ({ const Value t221071[] = {glue({TX(12019), Value(y_94329), TX(12020), Value(y_94329)}), Value(0.3), TX(260), Value(0.5)}; invoke(t221070, NM(210), SITE(140924), t221071, uint32_t(4)); }); });
} }
(void)({ const Value t221072 = P16_94315; ({ const Value t221073[] = {g_94317, Value(0.5), TX(2593), Value(0.7)}; invoke(t221072, NM(210), SITE(140925), t221073, uint32_t(4)); }); });
(void)({ const Value t221074 = P16_94315; ({ const Value t221075[] = {({ const Value t221076[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_4285, undefined, t221076, uint32_t(5)); }), TX(260)}; invoke(t221074, NM(135), SITE(140926), t221075, uint32_t(2)); }); });
(void)({ const Value t221077 = P16_94315; ({ const Value t221078[] = {({ const Value t221079[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_4285, undefined, t221079, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t221077, NM(135), SITE(140927), t221078, uint32_t(2)); }); });
(void)({ const Value t221080 = P16_94315; ({ const Value t221081[] = {({ const Value t221082[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_4285, undefined, t221082, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t221080, NM(1871), SITE(140928), t221081, uint32_t(4)); }); });
{ double x_94330 = 42.8;
for (; (x_94330 < 55.0); (void)(x_94330 = (x_94330 + 1.5))) {
(void)({ const Value t221084 = P16_94315; ({ const Value t221085[] = {glue({TX(278), Value(x_94330), TX(12021), Value(x_94330), TX(12022)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t221084, NM(574), SITE(140929), t221085, uint32_t(4)); }); });
} }
(void)({ const Value t221086 = P16_94315; ({ const Value t221087[] = {TX(12023), TX(260)}; invoke(t221086, NM(135), SITE(140930), t221087, uint32_t(2)); }); });
(void)({ const Value t221088 = P16_94315; ({ const Value t221089[] = {TX(1954), TX(12024), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t221088, NM(292), SITE(140931), t221089, uint32_t(3)); }); });
{ double i_94331 = 0.0;
for (; (i_94331 < 7.0); (i_94331 = (i_94331 + 1.0))) {
(void)({ const Value t221091 = P16_94315; ({ const Value t221092[] = {glue({TX(278), Value((58.6 + (i_94331 * 1.6))), TX(11966), Value((58.8 + (i_94331 * 1.6))), TX(12025)}), Value(0.22), TX(260), Value(0.3)}; invoke(t221091, NM(574), SITE(140932), t221092, uint32_t(4)); }); });
} }
(void)({ const Value t221093 = P16_94315; ({ const Value t221094[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t221093, NM(635), SITE(140933), t221094, uint32_t(4)); }); });
return undefined;
}
// function 134735
Value w16081(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_95089 = c.fn->held_()[0];   
Value c2_95092 = ({ const Value t226151[] = {TX(13030)}; call(G.shut_4202, undefined, t226151, uint32_t(1)); });
(void)({ const Value t226152 = P16_95089; ({ const Value t226153[] = {c2_95092}; invoke(t226152, NM(135), SITE(142881), t226153, uint32_t(1)); }); });
(void)({ const Value t226154 = P16_95089; ({ const Value t226155[] = {c2_95092, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(373), Value(0.35)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t226154, NM(1871), SITE(142882), t226155, uint32_t(4)); }); });
return undefined;
}
// front 135639
Value w16119(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95303 = c[0]; 
Value T5_95304 = ({ const Value t227906[] = {P16_95303}; call(G.top2_4357, undefined, t227906, uint32_t(1)); }); Value S37_95305 = get(get(P16_95303, NM(150), SITE(143484)), NM(615), SITE(143485));
(void)({ const Value t227907 = P16_95303; ({ const Value t227908[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t227907, NM(723), SITE(143486), t227908, uint32_t(3)); }); });
if (!truthy(get(get(P16_95303, NM(150), SITE(143487)), NM(1123), SITE(143488)))) {
{
(void)({ const Value t227909 = P16_95303; ({ const Value t227910[] = {TX(13327), T5_95304}; invoke(t227909, NM(135), SITE(143489), t227910, uint32_t(2)); }); });
Value W9_95313 = TX(13328);
(void)({ const Value t227911 = P16_95303; ({ const Value t227912[] = {W9_95313, TX(404)}; invoke(t227911, NM(208), SITE(143490), t227912, uint32_t(2)); }); });
(void)({ const Value t227913 = P16_95303; ({ const Value t227914[] = {W9_95313, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t227913, NM(271), SITE(143491), t227914, uint32_t(4)); }); });
}
}
Value H6_95306 = ({ const Value t227915[] = {TX(13329)}; call(G.half2_4200, undefined, t227915, uint32_t(1)); });
(void)({ const Value t227916 = P16_95303; ({ const Value t227917[] = {H6_95306, T5_95304}; invoke(t227916, NM(208), SITE(143492), t227917, uint32_t(2)); }); });
(void)({ const Value t227918 = P16_95303; ({ const Value t227919[] = {H6_95306, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), TX(260), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t227918, NM(271), SITE(143493), t227919, uint32_t(4)); }); });
(void)({ const Value t227920 = P16_95303; ({ const Value t227921[] = {({ const Value t227922[] = {TX(13330)}; call(G.shut_4202, undefined, t227922, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t227920, NM(135), SITE(143494), t227921, uint32_t(2)); }); });
for (Walk t227923(listed({Value(66.0), Value(72.0), Value(78.0)})); t227923.next();) { Value x_95314 = t227923.now();
(void)({ const Value t227924 = P16_95303; ({ const Value t227925[] = {glue({TX(278), x_95314, TX(13331)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t227924, NM(574), SITE(143495), t227925, uint32_t(4)); }); });
}
Value B13_95307 = ({ const Value t227926[] = {TX(13332)}; call(G.half2_4200, undefined, t227926, uint32_t(1)); });
(void)({ const Value t227927 = P16_95303; ({ const Value t227928[] = {B13_95307, T5_95304}; invoke(t227927, NM(208), SITE(143496), t227928, uint32_t(2)); }); });
(void)({ const Value t227929 = P16_95303; ({ const Value t227930[] = {B13_95307, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(260), Value(0.34)}), listed({Value(0.16), TX(260), Value(0.1)}), listed({Value(0.4), TX(260), Value(0.02)}), listed({Value(0.62), TX(281), Value(0.12)}), listed({Value(0.66), TX(260), Value(0.12)}), listed({Value(0.8), TX(260), Value(0.03)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t227929, NM(271), SITE(143497), t227930, uint32_t(4)); }); });
(void)({ const Value t227931 = P16_95303; ({ const Value t227932[] = {B13_95307, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.07), TX(260), Value(0.05)}), listed({Value(0.2), TX(281), Value(0.05)}), listed({Value(0.36), TX(260), Value(0.07)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(0.64), TX(260), Value(0.07)}), listed({Value(0.8), TX(281), Value(0.05)}), listed({Value(0.93), TX(260), Value(0.05)}), listed({Value(1.0), TX(260), Value(0.3)})})}; invoke(t227931, NM(1870), SITE(143498), t227932, uint32_t(4)); }); });
Value F7_95308 = ({ const Value t227933[] = {TX(13333)}; call(G.half2_4200, undefined, t227933, uint32_t(1)); }); Value g_95309 = ({ const Value t227934[] = {TX(13334)}; call(G.half2_4200, undefined, t227934, uint32_t(1)); });
(void)({ const Value t227935[] = {P16_95303, F7_95308, g_95309, Value(64.0), Value(94.0)}; call(G.pane6_4209, undefined, t227935, uint32_t(5)); });
(void)({ const Value t227936 = P16_95303; ({ const Value t227937[] = {({ const Value t227938[] = {TX(13335)}; call(G.shut_4202, undefined, t227938, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.03)}), listed({Value(1.0), TX(281), Value(0.13)})})}; invoke(t227936, NM(271), SITE(143499), t227937, uint32_t(4)); }); });
(void)({ const Value t227939 = P16_95303; ({ const Value t227940[] = {({ const Value t227941[] = {TX(13336)}; call(G.run4_4203, undefined, t227941, uint32_t(1)); }), Value(1.0), TX(260), Value(0.95)}; invoke(t227939, NM(210), SITE(143500), t227940, uint32_t(4)); }); });
(void)({ const Value t227942 = P16_95303; ({ const Value t227943[] = {({ const Value t227944[] = {TX(13337)}; call(G.run4_4203, undefined, t227944, uint32_t(1)); }), Value(0.3), TX(2620), Value(0.5)}; invoke(t227942, NM(210), SITE(143501), t227943, uint32_t(4)); }); });
(void)({ const Value t227945 = P16_95303; ({ const Value t227946[] = {({ const Value t227947[] = {TX(13338)}; call(G.half2_4200, undefined, t227947, uint32_t(1)); }), T5_95304}; invoke(t227945, NM(208), SITE(143502), t227946, uint32_t(2)); }); });
(void)({ const Value t227948 = P16_95303; ({ const Value t227949[] = {({ const Value t227950[] = {TX(13338)}; call(G.half2_4200, undefined, t227950, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(260), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t227948, NM(271), SITE(143503), t227949, uint32_t(4)); }); });
(void)({ const Value t227951 = P16_95303; ({ const Value t227952[] = {({ const Value t227953[] = {TX(13339)}; call(G.shut_4202, undefined, t227953, uint32_t(1)); }), TX(260), Value(0.82)}; invoke(t227951, NM(135), SITE(143504), t227952, uint32_t(3)); }); });
for (Walk t227954(listed({Value(1.0), Value((-1.0))})); t227954.next();) { Value s2_95315 = t227954.now();
{
(void)({ const Value t227955 = P16_95303; ({ const Value t227956[] = {({ const Value t227957[] = {glue({Value((num(s2_95315) * 58.0)), TX(13340), Value((num(s2_95315) * 66.0)), TX(13341), Value((num(s2_95315) * 60.0)), TX(13342), Value((num(s2_95315) * 58.0)), TX(13343), Value((num(s2_95315) * 50.0)), TX(13343), Value((num(s2_95315) * 50.0)), TX(13344)})}; call(G.shut_4202, undefined, t227957, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(260), Value(0.02)}), listed({Value(0.6), TX(260), Value(0.1)}), listed({Value(1.0), TX(260), Value(0.2)})})}; invoke(t227955, NM(271), SITE(143505), t227956, uint32_t(4)); }); });
}
}
(void)({ const Value t227958 = P16_95303; ({ const Value t227959[] = {({ const Value t227960[] = {TX(13345)}; call(G.run4_4203, undefined, t227960, uint32_t(1)); }), Value(0.45), TX(260), Value(0.4)}; invoke(t227958, NM(210), SITE(143506), t227959, uint32_t(4)); }); });
Value C6_95310 = ({ const Value t227961[] = {TX(13346)}; call(G.shut_4202, undefined, t227961, uint32_t(1)); });
(void)({ const Value t227962 = P16_95303; ({ const Value t227963[] = {C6_95310, TX(404)}; invoke(t227962, NM(135), SITE(143507), t227963, uint32_t(2)); }); });
(void)({ const Value t227964 = P16_95303; ({ const Value t227965[] = {C6_95310, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.4), TX(373), Value(0.2)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t227964, NM(1871), SITE(143508), t227965, uint32_t(4)); }); });
if (truthy(S37_95305)) {
{
(void)({ const Value t227966 = P16_95303; ({ const Value t227967[] = {({ const Value t227968[] = {TX(13347)}; call(G.run4_4203, undefined, t227968, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t227966, NM(574), SITE(143509), t227967, uint32_t(3)); }); });
(void)({ const Value t227969 = P16_95303; ({ const Value t227970[] = {({ const Value t227971[] = {TX(13348)}; call(G.run4_4203, undefined, t227971, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t227969, NM(574), SITE(143510), t227970, uint32_t(3)); }); });
(void)({ const Value t227972 = P16_95303; ({ const Value t227973[] = {({ const Value t227974[] = {TX(13349)}; call(G.run4_4203, undefined, t227974, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t227972, NM(574), SITE(143511), t227973, uint32_t(3)); }); });
}
}
Value K_95311 = ({ const Value t227975[] = {TX(13350)}; call(G.shut_4202, undefined, t227975, uint32_t(1)); });
(void)({ const Value t227976 = P16_95303; ({ const Value t227977[] = {K_95311, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t227976, NM(135), SITE(143512), t227977, uint32_t(2)); }); });
(void)({ const Value t227978 = P16_95303; ({ const Value t227979[] = {K_95311, Value(0.5), TX(2593), Value(0.7)}; invoke(t227978, NM(574), SITE(143513), t227979, uint32_t(4)); }); });
(void)({ const Value t227980 = P16_95303; ({ const Value t227981[] = {K_95311, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.5), TX(281), Value(0.0)})})}; invoke(t227980, NM(1871), SITE(143514), t227981, uint32_t(4)); }); });
Value L3_95312 = ({ const Value t227982[] = {TX(13351)}; call(G.shut_4202, undefined, t227982, uint32_t(1)); });
(void)({ const Value t227983 = P16_95303; ({ const Value t227984[] = {L3_95312, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t227983, NM(135), SITE(143515), t227984, uint32_t(2)); }); });
(void)({ const Value t227985 = P16_95303; ({ const Value t227986[] = {L3_95312, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(0.6), TX(260), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t227985, NM(1871), SITE(143516), t227986, uint32_t(4)); }); });
for (Walk t227987(listed({Value(71.8), Value(87.0)})); t227987.next();) { Value x_95316 = t227987.now();
{
(void)({ const Value t227988 = P16_95303; ({ const Value t227989[] = {({ const Value t227990[] = {x_95316, Value(39.0), Value(7.0)}; call(G.ov3_4204, undefined, t227990, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t227988, NM(135), SITE(143517), t227989, uint32_t(2)); }); });
(void)({ const Value t227991 = P16_95303; ({ const Value t227992[] = {({ const Value t227993[] = {x_95316, Value(39.0), Value(6.4)}; call(G.ov3_4204, undefined, t227993, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t227991, NM(135), SITE(143518), t227992, uint32_t(2)); }); });
(void)({ const Value t227994 = P16_95303; ({ const Value t227995[] = {TX(230), ({ const Value t227996[] = {x_95316, Value(39.0), Value(5.9)}; call(G.ov3_4204, undefined, t227996, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t227994, NM(292), SITE(143519), t227995, uint32_t(3)); }); });
(void)({ const Value t227997 = P16_95303; ({ const Value t227998[] = {({ const Value t227999[] = {x_95316, Value(39.0), Value(5.9)}; call(G.ov3_4204, undefined, t227999, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t227997, NM(1871), SITE(143520), t227998, uint32_t(4)); }); });
(void)({ const Value t228000 = P16_95303; ({ const Value t228001[] = {glue({TX(278), Value((num(x_95316) - 3.0)), TX(13352), x_95316, TX(13353), add(x_95316, Value(3.0)), TX(13354)}), Value(0.25), TX(2620), Value(0.5)}; invoke(t228000, NM(574), SITE(143521), t228001, uint32_t(4)); }); });
}
}
(void)({ const Value t228002 = P16_95303; ({ const Value t228003[] = {TX(1954), ({ const Value t228004[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box6_4205, undefined, t228004, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t228002, NM(292), SITE(143522), t228003, uint32_t(3)); }); });
(void)({ const Value t228005 = P16_95303; ({ const Value t228006[] = {({ const Value t228007[] = {TX(13355)}; call(G.shut_4202, undefined, t228007, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t228005, NM(1871), SITE(143523), t228006, uint32_t(4)); }); });
(void)({ const Value t228008 = P16_95303; ({ const Value t228009[] = {L3_95312, Value(0.5), TX(260), Value(0.85)}; invoke(t228008, NM(574), SITE(143524), t228009, uint32_t(4)); }); });
(void)({ const Value t228010 = P16_95303; ({ const Value t228011[] = {({ const Value t228012[] = {TX(13356)}; call(G.half2_4200, undefined, t228012, uint32_t(1)); }), T5_95304}; invoke(t228010, NM(208), SITE(143525), t228011, uint32_t(2)); }); });
(void)({ const Value t228013 = P16_95303; ({ const Value t228014[] = {({ const Value t228015[] = {TX(13357)}; call(G.half2_4200, undefined, t228015, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(1.0), TX(260), Value(0.1)})})}; invoke(t228013, NM(271), SITE(143526), t228014, uint32_t(4)); }); });
(void)({ const Value t228016 = P16_95303; ({ const Value t228017[] = {({ const Value t228018[] = {TX(13358)}; call(G.half2_4200, undefined, t228018, uint32_t(1)); }), TX(260)}; invoke(t228016, NM(208), SITE(143527), t228017, uint32_t(2)); }); });
(void)({ const Value t228019 = P16_95303; ({ const Value t228020[] = {({ const Value t228021[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov3_4204, undefined, t228021, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t228019, NM(208), SITE(143528), t228020, uint32_t(2)); }); });
(void)({ const Value t228022 = P16_95303; ({ const Value t228023[] = {({ const Value t228024[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov3_4204, undefined, t228024, uint32_t(4)); }), TX(260)}; invoke(t228022, NM(208), SITE(143529), t228023, uint32_t(2)); }); });
return undefined;
}
// box8 136261
Value w16148(const Call& c) { Globals& G = *now_; (void)c;     Value x02_95540 = c[0]; Value y02_95541 = c[1]; Value x12_95542 = c[2]; Value y12_95543 = c[3]; Value t229030 = c[4]; if (t229030.undef()) t229030 = Value(2.0); Value r_95544 = t229030; 
return glue({TX(278), ({ const Value t229031[] = {add(x02_95540, r_95544)}; call(G.N5_4370, undefined, t229031, uint32_t(1)); }), TX(1), ({ const Value t229032[] = {y02_95541}; call(G.N5_4370, undefined, t229032, uint32_t(1)); }), TX(259), ({ const Value t229033[] = {Value((num(x12_95542) - num(r_95544)))}; call(G.N5_4370, undefined, t229033, uint32_t(1)); }), TX(1), ({ const Value t229034[] = {y02_95541}; call(G.N5_4370, undefined, t229034, uint32_t(1)); }), TX(279), ({ const Value t229035[] = {x12_95542}; call(G.N5_4370, undefined, t229035, uint32_t(1)); }), TX(1), ({ const Value t229036[] = {y02_95541}; call(G.N5_4370, undefined, t229036, uint32_t(1)); }), TX(249), ({ const Value t229037[] = {x12_95542}; call(G.N5_4370, undefined, t229037, uint32_t(1)); }), TX(1), ({ const Value t229038[] = {add(y02_95541, r_95544)}; call(G.N5_4370, undefined, t229038, uint32_t(1)); }), TX(259), ({ const Value t229039[] = {x12_95542}; call(G.N5_4370, undefined, t229039, uint32_t(1)); }), TX(1), ({ const Value t229040[] = {Value((num(y12_95543) - num(r_95544)))}; call(G.N5_4370, undefined, t229040, uint32_t(1)); }), TX(279), ({ const Value t229041[] = {x12_95542}; call(G.N5_4370, undefined, t229041, uint32_t(1)); }), TX(1), ({ const Value t229042[] = {y12_95543}; call(G.N5_4370, undefined, t229042, uint32_t(1)); }), TX(249), ({ const Value t229043[] = {Value((num(x12_95542) - num(r_95544)))}; call(G.N5_4370, undefined, t229043, uint32_t(1)); }), TX(1), ({ const Value t229044[] = {y12_95543}; call(G.N5_4370, undefined, t229044, uint32_t(1)); }), TX(259), ({ const Value t229045[] = {add(x02_95540, r_95544)}; call(G.N5_4370, undefined, t229045, uint32_t(1)); }), TX(1), ({ const Value t229046[] = {y12_95543}; call(G.N5_4370, undefined, t229046, uint32_t(1)); }), TX(279), ({ const Value t229047[] = {x02_95540}; call(G.N5_4370, undefined, t229047, uint32_t(1)); }), TX(1), ({ const Value t229048[] = {y12_95543}; call(G.N5_4370, undefined, t229048, uint32_t(1)); }), TX(249), ({ const Value t229049[] = {x02_95540}; call(G.N5_4370, undefined, t229049, uint32_t(1)); }), TX(1), ({ const Value t229050[] = {Value((num(y12_95543) - num(r_95544)))}; call(G.N5_4370, undefined, t229050, uint32_t(1)); }), TX(259), ({ const Value t229051[] = {x02_95540}; call(G.N5_4370, undefined, t229051, uint32_t(1)); }), TX(1), ({ const Value t229052[] = {add(y02_95541, r_95544)}; call(G.N5_4370, undefined, t229052, uint32_t(1)); }), TX(279), ({ const Value t229053[] = {x02_95540}; call(G.N5_4370, undefined, t229053, uint32_t(1)); }), TX(1), ({ const Value t229054[] = {y02_95541}; call(G.N5_4370, undefined, t229054, uint32_t(1)); }), TX(249), ({ const Value t229055[] = {add(x02_95540, r_95544)}; call(G.N5_4370, undefined, t229055, uint32_t(1)); }), TX(1), ({ const Value t229056[] = {y02_95541}; call(G.N5_4370, undefined, t229056, uint32_t(1)); }), TX(280)});
}
// two7 136264
Value w16151(const Call& c) { Globals& G = *now_; (void)c;     Value x02_95553 = c[0]; Value y02_95554 = c[1]; Value x12_95555 = c[2]; Value y12_95556 = c[3]; Value t229063 = c[4]; if (t229063.undef()) t229063 = Value(0.0); Value b_95557 = t229063; 
return glue({TX(278), ({ const Value t229064[] = {x02_95553}; call(G.N5_4370, undefined, t229064, uint32_t(1)); }), TX(1), ({ const Value t229065[] = {y02_95554}; call(G.N5_4370, undefined, t229065, uint32_t(1)); }), TX(279), ({ const Value t229066[] = {add(Value((num(add(x02_95553, x12_95555)) / 2.0)), b_95557)}; call(G.N5_4370, undefined, t229066, uint32_t(1)); }), TX(1), ({ const Value t229067[] = {Value((num(add(y02_95554, y12_95556)) / 2.0))}; call(G.N5_4370, undefined, t229067, uint32_t(1)); }), TX(249), ({ const Value t229068[] = {x12_95555}; call(G.N5_4370, undefined, t229068, uint32_t(1)); }), TX(1), ({ const Value t229069[] = {y12_95556}; call(G.N5_4370, undefined, t229069, uint32_t(1)); })});
}
// draw 136435
Value w16174(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95672 = c[0]; Value L3_95673 = c[1]; Value X_95674 = c[2]; 
const Value t229361 = listOf(({ const Value t229360[] = {P16_95672, L3_95673, X_95674, made(SHAPE(2167), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_4386, undefined, t229360, uint32_t(4)); })); Value x_95675 = element(t229361, 0.0); Value y_95676 = element(t229361, 1.0);
double a2_95677 = 26.0; double b_95678 = (num(y_95676) * 0.5); double c2_95679 = (num(y_95676) * 0.73);
(void)({ const Value t229362[] = {P16_95672, Value((a2_95677 + 2.0)), Value((a2_95677 + 3.0)), Value((num(y_95676) * 0.02)), Value((num(y_95676) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(2163), {Value((num(y_95676) * 0.4)), Value(14.0)})}; call(G.swell_4371, undefined, t229362, uint32_t(8)); });
if (!truthy(get(get(P16_95672, NM(150), SITE(143940)), NM(414), SITE(143941)))) {
(void)({ const Value t229363[] = {P16_95672, glue({TX(278), ({ const Value t229364[] = {Value((a2_95677 + 1.0))}; call(G.N5_4370, undefined, t229364, uint32_t(1)); }), TX(1), ({ const Value t229365[] = {Value((num(y_95676) * 0.1))}; call(G.N5_4370, undefined, t229365, uint32_t(1)); }), TX(259), ({ const Value t229366[] = {Value((a2_95677 + 3.0))}; call(G.N5_4370, undefined, t229366, uint32_t(1)); }), TX(1), ({ const Value t229367[] = {Value((c2_95679 + 2.0))}; call(G.N5_4370, undefined, t229367, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_4376, undefined, t229363, uint32_t(4)); });
}
(void)({ const Value t229368[] = {P16_95672, listed({listed({Value((-a2_95677)), Value(b_95678)}), listed({Value(a2_95677), Value(b_95678)}), listed({Value((a2_95677 + 1.0)), Value(c2_95679)}), listed({Value(((-a2_95677) - 1.0)), Value(c2_95679)})}), made(SHAPE(2168), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_4378, undefined, t229368, uint32_t(3)); });
return undefined;
}
// sub 136788
Value w16218(const Call& c) { (void)c;     Value a2_95894 = c[0]; Value b_95895 = c[1]; 
return ({ const Value t229826 = a2_95894; ({ const Value t229827[] = {Value(function(w16219, "", 2, {b_95895}, 2))}; invoke(t229826, NM(16), SITE(144004), t229827, uint32_t(1)); }); });
}
// constructor 137074
Value w16281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say6_96138 = c[0]; 
(void)({ const Value t230201 = say6_96138; set(self, NM(1111), t230201, SITE(144204)); t230201; });
(void)({ const Value t230202 = null; set(self, NM(271), t230202, SITE(144205)); t230202; });
(void)({ const Value t230203 = Value(array()); set(self, NM(3349), t230203, SITE(144206)); t230203; });
return self;
}
// use 138895
Value w16444(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_97028 = c.fn->held_()[0]; const Value box10_97023 = c.fn->held_()[1]; const Value S37_97029 = c.fn->held_()[2];  Value kind3_97038 = c[0]; Value more8_97039 = c[1]; 
return ({ const Value t232566 = gl_97028; ({ const Value t232567[] = {kind3_97038, ({ Obj* t232568 = object(5); t232568->put(NM(84), box10_97023); t232568->put(NM(655), S37_97029); t232568->put(NM(78), Value(0.0)); t232568->put(NM(484), get(self, NM(484), SITE(146347))); copyInto(t232568, more8_97039); Value{t232568}; })}; invoke(t232566, NM(763), SITE(146348), t232567, uint32_t(2)); }); });
}
// now4 140617
Value f16580(Value i_97799, Value gl_97682, Value lit7_97721) { 
return ({ const Value t234875 = gl_97682; ({ const Value t234876[] = {TX(3088), (truthy(({ const Value t234882 = get(i_97799, NM(231), SITE(148398)); !truthy(t234882) ? t234882 : Value(less(element(get(i_97799, NM(231), SITE(148399)), 0.0), Value(0.0), 3)); })) ? ({ const Value t234880 = listed({Value(({ Value t234877 = element(lit7_97721, 0.0); (num(t234877) / Jmax(0.04, num(element(get(i_97799, NM(231), SITE(148394)), 0.0)))); })), Value(({ Value t234878 = element(lit7_97721, 1.0); (num(t234878) / Jmax(0.04, num(element(get(i_97799, NM(231), SITE(148395)), 1.0)))); })), Value(({ Value t234879 = element(lit7_97721, 2.0); (num(t234879) / Jmax(0.04, num(element(get(i_97799, NM(231), SITE(148396)), 2.0)))); }))}); ({ const Value t234881[] = {Value(function(w16581, "", 1, {}, 2))}; invoke(t234880, NM(16), SITE(148397), t234881, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t234875, NM(206), SITE(148400), t234876, uint32_t(2)); }); });
}
// lights 140896
Value w16612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_97923 = c[0]; Value K_97924 = c[1]; Value L3_97925 = c[2]; Value s2_97926 = c[3]; Value time_97927 = c[4]; 
Value dark5_97928 = get(L3_97925, NM(230), SITE(148738)); Value T5_97929 = get(self, NM(1474), SITE(148739)); Value h__97930 = get(get(self, NM(1133), SITE(148740)), NM(158), SITE(148741)); double moths_97931 = ((((((!truthy(get(self, NM(356), SITE(148746))) && less(dark5_97928, Value(0.5), 1)) && !truthy(get(h__97930, NM(487), SITE(148747)))) && !truthy(get(h__97930, NM(284), SITE(148748)))) && less(({ const Value t235236 = get(h__97930, NM(141), SITE(148749)); truthy(t235236) ? t235236 : Value(0.0); }), Value(0.05), 0)) && less(get(get(self, NM(1133), SITE(148750)), NM(363), SITE(148751)), Value(0.1), 0)) ? ({ Value t235235 = ({ const Value t235228[] = {({ const Value t235229 = get(h__97930, NM(142), SITE(148742)); !t235229.none() ? t235229 : Value(0.0); }), Value(13.0), Value(19.0)}; call(G.ease_259, undefined, t235228, uint32_t(3)); }); (num(t235235) * (1.0 - num(({ const Value t235230[] = {({ const Value t235234 = ({ Value t235232; t235232 = ({ const Value t235233 = get(get(self, NM(4), SITE(148743)), NM(442), SITE(148744)); if (t235233.none()) goto L235231; get(t235233, NM(1311), SITE(148745)); }); L235231: t235232; }); !t235234.none() ? t235234 : Value(9.0); }), Value(5.0), Value(9.0)}; call(G.ease_259, undefined, t235230, uint32_t(3)); })))); }) : 0.0);
for (Walk t235237(near13_97923); t235237.next();) { Value q2_97932 = t235237.now();
{
Value O2_97933 = listed({get(q2_97932, NM(7), SITE(148752)), get(q2_97932, NM(8), SITE(148753)), get(q2_97932, NM(146), SITE(148754))});
Value Q0_97935 = null;
for (Walk t235238(get(q2_97932, NM(293), SITE(148755))); t235238.next();) { Value l_97937 = t235238.now();
{
Value on13_97938 = (truthy(get(l_97937, NM(1745), SITE(148756))) ? Value(1.0) : ({ const Value t235239[] = {dark5_97928, Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t235239, uint32_t(3)); }));
if (less(on13_97938, Value(0.02), 0)) {
continue;
}
(void)({ const Value t235240 = self; ({ const Value t235241[] = {f16613(get(l_97937, NM(259), SITE(148757)), O2_97933), get(l_97937, NM(165), SITE(148758)), get(l_97937, NM(167), SITE(148759)), Value((num(get(l_97937, NM(134), SITE(148760))) * num(on13_97938)))}; invoke(t235240, NM(294), SITE(148761), t235241, uint32_t(4)); }); });
if (truthy(get(self, NM(976), SITE(148762)))) {
(void)({ const Value t235242 = self; ({ const Value t235243[] = {f16613(get(l_97937, NM(259), SITE(148763)), O2_97933), Value(Jmin(0.34, (num(get(l_97937, NM(165), SITE(148764))) * 0.3))), get(l_97937, NM(167), SITE(148765)), Value(((num(get(l_97937, NM(134), SITE(148766))) * num(on13_97938)) * 0.75)), get(self, NM(976), SITE(148767))}; invoke(t235242, NM(1498), SITE(148768), t235243, uint32_t(5)); }); });
}
if (truthy(({ const Value t235244 = get(l_97937, NM(1729), SITE(148769)); !truthy(t235244) ? t235244 : Value((moths_97931 > 0.1)); }))) {
(void)({ const Value t235245 = self; ({ const Value t235246[] = {f16613(get(l_97937, NM(259), SITE(148770)), O2_97933), Value(moths_97931), time_97927, get(l_97937, NM(167), SITE(148771)), on13_97938}; invoke(t235245, NM(3463), SITE(148772), t235246, uint32_t(5)); }); });
}
if (truthy(get(l_97937, NM(1729), SITE(148773)))) {
{
Value S37_97939 = ({ Value t235247 = Q0_97935; if (!truthy(t235247)) { t235247 = ({ const Value t235248 = T5_97929; ({ const Value t235249[] = {get(q2_97932, NM(78), SITE(148774)), Value(object())}; invoke(t235248, NM(54), SITE(148775), t235249, uint32_t(2)); }); }); Q0_97935 = t235247; } t235247; }); Value sl_97940 = ({ const Value t235251 = l_97937; Value t235250 = get(t235251, NM(621), SITE(148776)); if (!truthy(t235250)) { t235250 = ({ const Value t235252 = Value(function(w16614, "", 0, {l_97937, S37_97939, T5_97929, q2_97932}, 2)); call(t235252, undefined, nullptr, uint32_t(0)); }); set(t235251, NM(621), t235250, SITE(148777)); } t235250; }); Value y_97941 = f16613(get(l_97937, NM(1729), SITE(148778)), O2_97933);
(void)({ const Value t235253 = y_97941; const Value t235254 = Value(1.0); const Value t235255 = element(t235253, t235254); const Value t235256 = add(t235255, Value(0.05)); put(t235253, t235254, t235256); t235256; });
(void)({ const Value t235257 = self; ({ const Value t235258[] = {y_97941, Value((truthy(get(l_97937, NM(3203), SITE(148779))) ? 4.6 : 9.0)), get(l_97937, NM(167), SITE(148780)), Value((num(({ const Value t235259 = get(l_97937, NM(3203), SITE(148781)); !t235259.none() ? t235259 : Value(0.34); })) * num(on13_97938))), sl_97940}; invoke(t235257, NM(978), SITE(148782), t235258, uint32_t(5)); }); });
if (truthy(get(l_97937, NM(301), SITE(148783)))) {
(void)({ const Value t235260 = self; ({ const Value t235261[] = {f16613(get(l_97937, NM(259), SITE(148784)), O2_97933), y_97941, get(l_97937, NM(167), SITE(148785)), on13_97938}; invoke(t235260, NM(578), SITE(148786), t235261, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t235262(get(q2_97932, NM(1024), SITE(148787))); t235262.next();) { Value p_97945 = t235262.now();
if ((less(get(K_97924, NM(1354), SITE(148788)), Value(0.1), 1) && less(dark5_97928, Value(0.2), 1))) {
{
Value e_97946 = f16613(get(p_97945, NM(259), SITE(148789)), O2_97933); double d_97947 = ({ double t235265 = ({ Value t235263 = element(e_97946, 0.0); (num(t235263) - num(element(get(self, NM(957), SITE(148790)), 0.0))); }); Jhypot(t235265, ({ Value t235264 = element(e_97946, 2.0); (num(t235264) - num(element(get(self, NM(957), SITE(148791)), 2.0))); })); });
if (((d_97947 > 8.0) && (d_97947 < 260.0))) {
{
double a2_97948 = ({ double t235268 = ({ double t235266 = (0.9 * num(dark5_97928)); (t235266 * num(get(K_97924, NM(1354), SITE(148792)))); }); (t235268 * (1.0 - num(({ const Value t235267[] = {Value(d_97947), Value(120.0), Value(260.0)}; call(G.ease_259, undefined, t235267, uint32_t(3)); })))); });
(void)({ const Value t235269 = self; ({ const Value t235270[] = {e_97946, add(({ const Value t235271 = get(p_97945, NM(165), SITE(148793)); truthy(t235271) ? t235271 : Value(0.16); }), Value((d_97947 * 0.0028))), ({ const Value t235272 = get(p_97945, NM(167), SITE(148794)); truthy(t235272) ? t235272 : G.CLEAR4_4571; }), Value(a2_97948)}; invoke(t235269, NM(978), SITE(148795), t235270, uint32_t(4)); }); });
if (truthy(get(self, NM(976), SITE(148796)))) {
(void)({ const Value t235273 = self; ({ const Value t235274[] = {e_97946, Value((0.05 + (d_97947 * 0.0008))), ({ const Value t235275 = get(p_97945, NM(167), SITE(148797)); truthy(t235275) ? t235275 : G.CLEAR4_4571; }), Value((a2_97948 * 0.6)), get(self, NM(976), SITE(148798))}; invoke(t235273, NM(1498), SITE(148799), t235274, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t235276(({ const Value t235277 = get(q2_97932, NM(3290), SITE(148800)); truthy(t235277) ? t235277 : Value(array()); })); t235276.next();) { Value m3_97949 = t235276.now();
{
Value n3_97950 = ({ const Value t235283 = ({ Value t235279; t235279 = ({ const Value t235280 = get(self, NM(4), SITE(148801)); const Value t235281 = get(t235280, NM(1690), SITE(148802)); if (t235281.none()) goto L235278; ({ const Value t235282[] = {get(m3_97949, NM(78), SITE(148803))}; call(t235281, t235280, t235282, uint32_t(1)); }); }); L235278: t235279; }); !t235283.none() ? t235283 : Value(0.0); });
(void)({ const Value t235284 = self; ({ const Value t235285[] = {f16613(element(get(m3_97949, NM(259), SITE(148804)), n3_97950), O2_97933), Value(0.55), ({ Value t235286 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t235286, (equal(n3_97950, Value(2.0)) ? 0.0 : (equal(n3_97950, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t235284, NM(294), SITE(148805), t235285, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_97926; undefined; });
(void)({ time_97927; undefined; });
return undefined;
}
// lamps_ 141095
Value w16627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_98092 = c[0]; Value s2_98093 = c[1]; Value st4_98094 = c[2]; Value dt_98095 = c[3]; const Value t235576 = c[4]; needObject(t235576); Value me_98096 = get(t235576, NM(997), SITE(149012)); Value side7_98097 = get(t235576, NM(123), SITE(149013)); Value gr_98098 = get(t235576, NM(1719), SITE(149014)); 
Value e_98099 = get(self, NM(957), SITE(149015)); Value own9_98100 = get(get(self, NM(1124), SITE(149016)), NM(997), SITE(149017)); Value all6_98101 = get(get(self, NM(1124), SITE(149018)), NM(210), SITE(149019));
const Value t235584 = listOf((truthy(own9_98100) ? f16631(own9_98100, e_98099) : listed({listed({Value(({ Value t235579 = ({ Value t235578 = ({ Value t235577 = get(me_98096, NM(7), SITE(149020)); add(t235577, Value((std::sin(num(get(me_98096, NM(134), SITE(149021)))) * 2.1))); }); add(t235578, Value((std::cos(num(get(me_98096, NM(134), SITE(149022)))) * num(side7_98097)))); }); (num(t235579) - num(element(e_98099, 0.0))); })), Value(({ Value t235580 = add(get(me_98096, NM(8), SITE(149023)), Value(0.66)); (num(t235580) - num(element(e_98099, 1.0))); })), Value(({ double t235583 = ({ double t235582 = ({ Value t235581 = get(me_98096, NM(146), SITE(149024)); (num(t235581) - (std::cos(num(get(me_98096, NM(134), SITE(149025)))) * 2.1)); }); (t235582 + (std::sin(num(get(me_98096, NM(134), SITE(149026)))) * num(side7_98097))); }); (t235583 - num(element(e_98099, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_98096, NM(134), SITE(149027))))), gr_98098, Value((-std::cos(num(get(me_98096, NM(134), SITE(149028))))))})}))); Value at15_98104 = element(t235584, 0.0); Value to2_98105 = element(t235584, 1.0); Value out10_98106 = made(SHAPE(2245), {({ const Value t235585 = at15_98104; ({ const Value t235586[] = {Value(0.0), Value(3.0)}; invoke(t235585, NM(237), SITE(149029), t235586, uint32_t(2)); }); }), to2_98105, listed({get(K_98092, NM(1354), SITE(149030)), Value(({ Value t235589 = get(K_98092, NM(1413), SITE(149031)); Jmax(num(t235589), num(({ const Value t235587 = self; ({ const Value t235588[] = {K_98092, st4_98094, dt_98095, all6_98101}; invoke(t235587, NM(1846), SITE(149032), t235588, uint32_t(4)); }); }))); })), Value(({ double t235596 = (0.9 * num(get(K_98092, NM(1371), SITE(149033)))); (t235596 * ({ double t235595 = (truthy(({ Value t235591; t235591 = ({ const Value t235592 = get(get(self, NM(4), SITE(149034)), NM(1812), SITE(149035)); if (t235592.none()) goto L235590; get(t235592, NM(67), SITE(149036)); }); L235590: t235591; })) ? 0.5 : 1.0); Jmin(t235595, (1.0 - (0.5 * num(({ const Value t235593[] = {({ const Value t235594 = get(get(K_98092, NM(158), SITE(149037)), NM(998), SITE(149038)); truthy(t235594) ? t235594 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_259, undefined, t235593, uint32_t(3)); }))))); })); })), element(at15_98104, 3.0)}), Value(0.0), ({ const Value t235598 = self; Value t235597 = get(t235598, NM(3481), SITE(149039)); if (!truthy(t235597)) { t235597 = ({ const Value t235599[] = {Value(16.0)}; construct(global(NM(544), SITE(149041)), t235599, uint32_t(1)); }); set(t235598, NM(3481), t235597, SITE(149040)); } t235597; }), ({ const Value t235601 = self; Value t235600 = get(t235601, NM(2447), SITE(149042)); if (!truthy(t235600)) { t235600 = ({ const Value t235602[] = {Value(16.0)}; construct(global(NM(544), SITE(149044)), t235602, uint32_t(1)); }); set(t235601, NM(2447), t235600, SITE(149043)); } t235600; })});
(void)({ const Value t235604 = listed({get(out10_98106, NM(3476), SITE(149045)), to2_98105, ({ const Value t235603[] = {get(K_98092, NM(1354), SITE(149046))}; call(G.clamp4_256, undefined, t235603, uint32_t(1)); })}); set(self, NM(3482), t235604, SITE(149047)); t235604; });
Value near13_98107 = Value(array());
for (Walk t235605((truthy(({ Value t235608; t235608 = ({ const Value t235609 = get(get(self, NM(1124), SITE(149050)), NM(669), SITE(149051)); if (t235609.none()) goto L235607; lengthOf(t235609, SITE(149052)); }); L235607: t235608; })) ? ({ Arr* t235606 = array(2); spread(t235606, all6_98101); spread(t235606, get(get(self, NM(1124), SITE(149048)), NM(669), SITE(149049))); Value{t235606}; }) : all6_98101)); t235605.next();) { Value q2_98118 = t235605.now();
if (truthy(({ const Value t235612 = ({ const Value t235611 = ({ const bool t235610 = equal(get(q2_98118, NM(153), SITE(149053)), Value(0.0)); !t235610 ? Value(t235610) : get(q2_98118, NM(150), SITE(149054)); }); !truthy(t235611) ? t235611 : Value(less(get(q2_98118, NM(253), SITE(149055)), Value(260.0), 0)); }); !truthy(t235612) ? t235612 : get(get(self, NM(1124), SITE(149056)), NM(282), SITE(149057)); }))) {
{
Value lit7_98119 = ({ const Value t235613 = get(self, NM(1124), SITE(149058)); ({ const Value t235614[] = {get(q2_98118, NM(150), SITE(149059)), self, K_98092, get(K_98092, NM(198), SITE(149060))}; invoke(t235613, NM(282), SITE(149061), t235614, uint32_t(4)); }); });
if ((less(lit7_98119, Value(0.05), 1) || less(get(get(q2_98118, NM(150), SITE(149062)), NM(3407), SITE(149063)), Value(0.02), 1))) {
(void)({ const Value t235615 = near13_98107; ({ const Value t235616[] = {listed({Value(({ double t235617 = std::fabs((num(get(q2_98118, NM(253), SITE(149064))) - 12.0)); (t235617 + (less(get(get(q2_98118, NM(150), SITE(149065)), NM(152), SITE(149066)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_98118, lit7_98119})}; invoke(t235615, NM(2), SITE(149067), t235616, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t235618 = near13_98107; ({ const Value t235619[] = {Value(function(w16632, "", 2, {}, 2))}; invoke(t235618, NM(68), SITE(149068), t235619, uint32_t(1)); }); });
double n3_98108 = 0.0;
double go4_98109 = Jmin(1.0, (num(dt_98095) * 4.0));
(void)({ const Value t235620 = near13_98107; ({ const Value t235621[] = {Value(function(w16633, "", 2, {st4_98094, Value(go4_98109)}, 2))}; invoke(t235620, NM(21), SITE(149069), t235621, uint32_t(1)); }); });
(void)({ const Value t235622 = near13_98107; ({ const Value t235623[] = {Value(function(w16634, "", 2, {}, 2))}; invoke(t235622, NM(68), SITE(149070), t235623, uint32_t(1)); }); });
for (Walk t235624(({ const Value t235626 = near13_98107; ({ const Value t235627[] = {Value(0.0), Value(4.0)}; invoke(t235626, NM(237), SITE(149071), t235627, uint32_t(2)); }); })); t235624.next();) { const Value t235625 = listOf(t235624.now()); Value q2_98127 = element(t235625, 1.0);
{
if (less(get(get(q2_98127, NM(150), SITE(149072)), NM(3407), SITE(149073)), Value(0.02), 0)) {
continue;
}
const Value t235628 = listOf(f16631(q2_98127, e_98099)); Value a2_98128 = element(t235628, 0.0); Value t_98129 = element(t235628, 1.0);
(void)({ const Value t235629 = element(out10_98106, TX(13608)); ({ const Value t235630[] = {a2_98128, Value((n3_98108 * 4.0))}; invoke(t235629, NM(206), SITE(149074), t235630, uint32_t(2)); }); });
(void)({ const Value t235631 = element(out10_98106, TX(13609)); ({ const Value t235632[] = {({ Arr* t235633 = array(2); spread(t235633, t_98129); t235633->push(get(get(q2_98127, NM(150), SITE(149075)), NM(3407), SITE(149076))); Value{t235633}; }), Value((n3_98108 * 4.0))}; invoke(t235631, NM(206), SITE(149077), t235632, uint32_t(2)); }); });
(n3_98108 = (n3_98108 + 1.0));
}
}
(void)({ const double t235634 = n3_98108; set(out10_98106, NM(3478), Value(t235634), SITE(149078)); t235634; });
return out10_98106;
}
// door 141641
Value w16704(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98521 = c[0]; 
(void)({ const Value t236503 = D10_98521; ({ const Value t236504[] = {({ const Value t236505 = D10_98521; ({ const Value t236506[] = {Value(0.0), Value(60.0)}; invoke(t236505, NM(1208), SITE(149557), t236506, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(260), Value(0.74)}), listed({Value(0.7), TX(260), Value(0.46)}), listed({Value(1.0), TX(260), Value(0.1)})})}; invoke(t236503, NM(271), SITE(149558), t236504, uint32_t(2)); }); });
Value I2_98522 = TX(13634);
(void)({ const Value t236507 = D10_98521; ({ const Value t236508[] = {I2_98522, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t236507, NM(208), SITE(149559), t236508, uint32_t(2)); }); });
(void)({ const Value t236509 = D10_98521; ({ const Value t236510[] = {I2_98522, listed({listed({Value(0.0), TX(260), Value(0.74)}), listed({Value(0.6), TX(260), Value(0.4)}), listed({Value(1.0), TX(260), Value(0.04)})})}; invoke(t236509, NM(271), SITE(149560), t236510, uint32_t(2)); }); });
(void)({ const Value t236511 = D10_98521; ({ const Value t236512[] = {I2_98522, Value(0.5), TX(260), Value(0.8)}; invoke(t236511, NM(48), SITE(149561), t236512, uint32_t(4)); }); });
(void)({ const Value t236513 = D10_98521; ({ const Value t236514[] = {TX(13635), Value(0.5), TX(260), Value(0.7)}; invoke(t236513, NM(210), SITE(149562), t236514, uint32_t(4)); }); });
(void)({ const Value t236515 = D10_98521; ({ const Value t236516[] = {TX(13636), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t236515, NM(210), SITE(149563), t236516, uint32_t(4)); }); });
(void)({ const Value t236517 = D10_98521; ({ const Value t236518[] = {({ const Value t236519 = D10_98521; ({ const Value t236520[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t236519, NM(15), SITE(149564), t236520, uint32_t(3)); }); }), TX(2619), Value(1.0), Value(1.0)}; invoke(t236517, NM(208), SITE(149565), t236518, uint32_t(4)); }); });
(void)({ const Value t236521 = D10_98521; ({ const Value t236522[] = {TX(13637), Value(1.3), TX(2619), Value(1.0), Value(2.5)}; invoke(t236521, NM(210), SITE(149566), t236522, uint32_t(5)); }); });
(void)({ const Value t236523[] = {D10_98521, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_4591, undefined, t236523, uint32_t(5)); });
(void)({ const Value t236524 = D10_98521; ({ const Value t236525[] = {TX(13638), Value(1.6), TX(260), Value(1.0), Value(4.0)}; invoke(t236524, NM(210), SITE(149567), t236525, uint32_t(5)); }); });
(void)({ const Value t236526 = D10_98521; ({ const Value t236527[] = {({ const Value t236528 = D10_98521; ({ const Value t236529[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t236528, NM(84), SITE(149568), t236529, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t236526, NM(208), SITE(149569), t236527, uint32_t(2)); }); });
(void)({ const Value t236530 = D10_98521; ({ const Value t236531[] = {TX(13639), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t236530, NM(210), SITE(149570), t236531, uint32_t(4)); }); });
return undefined;
}
// lay3 143291
Value f16823(Value a2_98960, Value b_98961, Value o_98962, Value X_98963, double Y_98964, Value w2_98965, Value h4_98966, Value f__98944, Value x_98913, Value all6_98945, bool two8_98942, Value under__98941) { 
if (less(f__98944, Value(1.0), 0)) {
{
(void)({ const Value t238747 = x_98913; ({ const Value t238748[] = {o_98962, X_98963, Value(Y_98964), w2_98965, h4_98966}; invoke(t238747, NM(47), SITE(150970), t238748, uint32_t(5)); }); });
(void)({ const double t238749 = (num(all6_98945) * num(f__98944)); set(x_98913, NM(30), Value(t238749), SITE(150971)); t238749; });
}
}
if (less(f__98944, Value(0.0), 1)) {
(void)({ const Value t238750 = x_98913; ({ const Value t238751[] = {a2_98960, X_98963, Value(Y_98964), w2_98965, h4_98966}; invoke(t238750, NM(47), SITE(150972), t238751, uint32_t(5)); }); });
}
if ((two8_98942 && less(f__98944, Value(0.0), 1))) {
{
(void)({ const double t238752 = ((num(all6_98945) * num(under__98941)) * num(f__98944)); set(x_98913, NM(30), Value(t238752), SITE(150973)); t238752; });
(void)({ const Value t238753 = x_98913; ({ const Value t238754[] = {b_98961, X_98963, Value(Y_98964), w2_98965, h4_98966}; invoke(t238753, NM(47), SITE(150974), t238754, uint32_t(5)); }); });
}
}
(void)({ const Value t238755 = all6_98945; set(x_98913, NM(30), t238755, SITE(150975)); t238755; });
return undefined;
}
// X 143508
Value f16848(Value d_99083, Value cx_99047, Value fx2_99073, double w_99080, Value dir_99077, Value k_99046) { 
return add(cx_99047, Value((num(add(fx2_99073, Value(((std::cos(w_99080) * num(d_99083)) * num(dir_99077))))) * num(k_99046))));
}
// lensOf 143541
Value w16851(const Call& c) { Globals& G = *now_; (void)c;     Value i_99088 = c[0]; 
return ({ Value t238964; t238964 = ({ const Value t238965 = element(G.BIKES3_4647, i_99088); if (t238965.none()) goto L238963; get(t238965, NM(668), SITE(151123)); }); L238963: t238964; });
}
// ease9 143900
Value w16870(const Call& c) { (void)c;     Value x_99201 = c[0]; 
return Value((less(x_99201, Value(0.0), 2) ? 0.0 : (less(x_99201, Value(1.0), 3) ? 1.0 : ({ double t239133 = (num(x_99201) * num(x_99201)); (t239133 * (3.0 - (2.0 * num(x_99201)))); }))));
}
// clip 144721
Value w16929(const Call& c) { (void)c;     Value x_99402 = c[0]; Value keys4_99403 = c[1]; Value first3_99404 = c[2]; 
return made(SHAPE(2264), {TX(13877), x_99402, keys4_99403, get(element(keys4_99403, (num(lengthOf(keys4_99403, SITE(151493))) - 1.0)), NM(160), SITE(151494)), first3_99404});
}
// css8 147184
Value w17098(const Call& c) { (void)c;     Value c2_100780 = c[0]; Value t243659 = c[1]; if (t243659.undef()) t243659 = Value(1.0); Value a2_100781 = t243659; 
return glue({TX(112), ({ const Value t243660 = c2_100780; ({ const Value t243661[] = {Value(function(w17099, "", 1, {}, 2))}; invoke(t243660, NM(16), SITE(155016), t243661, uint32_t(1)); }); }), TX(1), a2_100781, TX(22)});
}
// function 148709
Value w17260(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_101365 = c.fn->held_()[0]; const Value i_101363 = c.fn->held_()[1];  Value c3_101378 = c[0]; 
Value b2_101379 = ({ const Value t245735[] = {get(c3_101378, NM(148), SITE(157146))}; call(best2_101365, undefined, t245735, uint32_t(1)); });
return glue({TX(14066), get(c3_101378, NM(148), SITE(157147)), TX(14063), (equal(get(c3_101378, NM(148), SITE(157148)), i_101363) ? TX(2507) : TX(2)), TX(14067), ({ const Value t245736[] = {({ const Value t245737[] = {c3_101378}; call(G.called_4804, undefined, t245737, uint32_t(1)); })}; call(G.h_4805, undefined, t245736, uint32_t(1)); }), TX(14068), ({ ({ const Value t245738 = G.U_21; ({ const Value t245739[] = {null, c3_101378}; invoke(t245738, NM(206), SITE(157149), t245739, uint32_t(2)); }); }); (({ const Value t245740 = G.U_21; ({ const Value t245741[] = {TX(2759), get(c3_101378, NM(1921), SITE(157150))}; invoke(t245740, NM(78), SITE(157151), t245741, uint32_t(2)); }); })); }), TX(14069), (less(get(get(c3_101378, NM(1208), SITE(157157)), NM(555), SITE(157158)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_101378, NM(1208), SITE(157152)), NM(555), SITE(157153))) * 1000.0))), TX(14070)) : add(({ const Value t245742 = get(get(c3_101378, NM(1208), SITE(157154)), NM(555), SITE(157155)); ({ const Value t245743[] = {Value(1.0)}; invoke(t245742, NM(201), SITE(157156), t245743, uint32_t(1)); }); }), TX(259))), TX(14071), (truthy(b2_101379) ? add(TX(14072), ({ const Value t245744 = get(b2_101379, NM(2132), SITE(157159)); ({ const Value t245745[] = {Value(2.0)}; invoke(t245744, NM(201), SITE(157160), t245745, uint32_t(1)); }); })) : add(TX(14073), ({ const Value t245747 = get(({ Value t245746 = get(c3_101378, NM(1377), SITE(157161)); element(t245746, get(get(get(self, NM(3637), SITE(157162)), NM(3661), SITE(157163)), NM(1377), SITE(157164))); }), NM(1940), SITE(157165)); ({ const Value t245748[] = {Value(2.0)}; invoke(t245747, NM(201), SITE(157166), t245748, uint32_t(1)); }); }))), TX(14074)});
}
// function 148724
Value w17265(const Call& c) { (void)c;   const Value t_101369 = c.fn->held_()[0]; const Value open11_101372 = c.fn->held_()[1];  const Value t245756 = listOf(c[0]); Value n3_101391 = element(t245756, 0.0); Value k_101392 = c[1]; 
return glue({TX(14087), k_101392, TX(14063), (equal(k_101392, ({ const Value t245757 = get(t_101369, NM(908), SITE(157174)); truthy(t245757) ? t245757 : Value(0.0); })) ? TX(2507) : TX(2)), TX(14081), (truthy(open11_101372) ? TX(2) : TX(14082)), TX(14088), n3_101391, TX(4922)});
}
// done2 148806
Value w17275(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over23_101413 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_101409 = c.fn->held_()[1]; const Value f3_101412 = c.fn->held_()[2];  Value keep4_101415 = c[0]; 
if (truthy(over23_101413->v)) {
return undefined;
}
(void)(over23_101413->v = Value(true));
if (truthy(keep4_101415)) {
(void)f5112(c2_101409, get(f3_101412, NM(532), SITE(157268)));
}
(void)({ const Value t245850 = f3_101412; invoke(t245850, NM(1324), SITE(157269), nullptr, uint32_t(0)); });
(void)({ const Value t245851 = self; ({ const Value t245852[] = {get(self, NM(148), SITE(157270))}; invoke(t245851, NM(404), SITE(157271), t245852, uint32_t(1)); }); });
(void)({ Value t245854; t245854 = ({ const Value t245855 = get(self, NM(3637), SITE(157272)); const Value t245856 = get(t245855, NM(2152), SITE(157273)); if (t245856.none()) goto L245853; call(t245856, t245855, nullptr, uint32_t(0)); }); L245853: t245854; });
return undefined;
}
// function 148871
Value w17283(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t245940 = self; ({ const Value t245941[] = {get(self, NM(148), SITE(157379)), get(self, NM(160), SITE(157380))}; invoke(t245940, NM(2005), SITE(157381), t245941, uint32_t(2)); }); });
}
// function 150203
Value w17433(const Call& c) { Globals& G = *now_; (void)c;     Value e_101858 = c[0]; 
return Value(({ double t247740 = ({ double t247739 = ({ double t247737 = ({ Value t247734 = ({ const Value t247732[] = {e_101858, TX(14164), TX(14167)}; call(G.at13_4849, undefined, t247732, uint32_t(3)); }); (num(t247734) * num(({ Value t247733 = get(e_101858, NM(357), SITE(159030)); add(t247733, Value((0.7 * num(get(e_101858, NM(3775), SITE(159031)))))); }))); }); (t247737 * num(({ const Value t247735 = e_101858; ({ const Value t247736[] = {Value(105.0), Value(190.0)}; invoke(t247735, NM(427), SITE(159032), t247736, uint32_t(2)); }); }))); }); (t247739 * num(({ const Value t247738[] = {get(e_101858, NM(142), SITE(159033)), Value(8.0), Value(13.0)}; call(G.up3_4847, undefined, t247738, uint32_t(3)); }))); }); (t247740 * (truthy(get(e_101858, NM(1368), SITE(159034))) ? 1.5 : 0.9)); }));
}
// function 150263
Value w17489(const Call& c) { Globals& G = *now_; (void)c;     Value e_101914 = c[0]; 
return Value((({ double t248160 = ({ double t248157 = ({ double t248155 = ({ Value t248152 = ({ const Value t248148 = G.SOUTH2_4855; ({ const Value t248149[] = {get(e_101914, NM(409), SITE(159229))}; invoke(t248148, NM(311), SITE(159230), t248149, uint32_t(1)); }); }); (num(t248152) * num(({ const Value t248150 = e_101914; ({ const Value t248151[] = {TX(8162), TX(1899), TX(79), TX(115), TX(1862), TX(1848)}; invoke(t248150, NM(54), SITE(159231), t248151, uint32_t(6)); }); }))); }); (t248155 * (truthy(({ const Value t248153 = e_101914; ({ const Value t248154[] = {TX(1845)}; invoke(t248153, NM(54), SITE(159232), t248154, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t248157 * num(({ Value t248156 = get(e_101914, NM(357), SITE(159233)); add(t248156, Value((0.4 * num(get(e_101914, NM(3775), SITE(159234)))))); }))); }); (t248160 * num(add(Value(0.4), ({ const Value t248158 = e_101914; ({ const Value t248159[] = {Value(100.0), Value(240.0)}; invoke(t248158, NM(427), SITE(159235), t248159, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150312
Value w17534(const Call& c) { (void)c;     Value e_101959 = c[0]; 
return Value((({ double t248446 = ({ Value t248443 = ({ const Value t248439 = e_101959; ({ const Value t248440[] = {TX(1951), TX(79), TX(232)}; invoke(t248439, NM(54), SITE(159373), t248440, uint32_t(3)); }); }); (num(t248443) * num(({ const Value t248441 = e_101959; ({ const Value t248442[] = {Value((-1.0)), Value(3.0)}; invoke(t248441, NM(410), SITE(159374), t248442, uint32_t(2)); }); }))); }); (t248446 * num(add(Value(0.35), ({ const Value t248444 = e_101959; ({ const Value t248445[] = {Value(25.0), Value(195.0)}; invoke(t248444, NM(427), SITE(159375), t248445, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150356
Value w17576(const Call& c) { Globals& G = *now_; (void)c;     Value e_102001 = c[0]; 
return Value((({ Value t248808 = ({ const Value t248807[] = {e_102001, TX(216), TX(14166), TX(6651), TX(14213), TX(1863), TX(2177), TX(14195), TX(14184)}; call(G.at13_4849, undefined, t248807, uint32_t(9)); }); (num(t248808) * (equal(get(e_102001, NM(409), SITE(159521)), TX(14184)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 150367
Value w17585(const Call& c) { (void)c;     Value e_102010 = c[0]; 
return Value((((equal(get(e_102010, NM(451), SITE(159560)), TX(206)) || equal(get(e_102010, NM(451), SITE(159561)), TX(366))) || equal(get(e_102010, NM(451), SITE(159562)), TX(1885))) ? 0.8 : 0.0));
}
// function 150484
Value w17644(const Call& c) { (void)c;     Value e_102077 = c[0]; 
return Value((({ double t249096 = ({ double t249093 = ({ Value t249090 = ({ const Value t249088 = e_102077; ({ const Value t249089[] = {TX(1951)}; invoke(t249088, NM(54), SITE(159663), t249089, uint32_t(1)); }); }); (num(t249090) * (equal(get(e_102077, NM(79), SITE(159664)), TX(43)) ? 1.0 : 0.3)); }); (t249093 * num(({ const Value t249091 = e_102077; ({ const Value t249092[] = {Value((-2.0)), Value(3.0)}; invoke(t249091, NM(410), SITE(159665), t249092, uint32_t(2)); }); }))); }); (t249096 * num(add(({ const Value t249094 = e_102077; ({ const Value t249095[] = {Value(30.0), Value(190.0)}; invoke(t249094, NM(427), SITE(159666), t249095, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 150536
Value w17693(const Call& c) { (void)c;     Value e_102126 = c[0]; 
return Value(({ double t249465 = ({ double t249464 = ({ Value t249461 = ({ const Value t249457 = e_102126; ({ const Value t249458[] = {TX(115), TX(1999), TX(1848)}; invoke(t249457, NM(54), SITE(159859), t249458, uint32_t(3)); }); }); (num(t249461) * (truthy(({ const Value t249459 = e_102126; ({ const Value t249460[] = {TX(1845)}; invoke(t249459, NM(54), SITE(159860), t249460, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t249464 * num(({ const Value t249462 = e_102126; ({ const Value t249463[] = {Value(1.0), Value(6.0)}; invoke(t249462, NM(410), SITE(159861), t249463, uint32_t(2)); }); }))); }); (t249465 * (truthy(get(e_102126, NM(1796), SITE(159862))) ? 0.9 : 1.1)); }));
}
// function 150563
Value w17719(const Call& c) { (void)c;     Value e_102152 = c[0]; 
return Value((({ Value t249613 = ({ const Value t249609 = e_102152; ({ const Value t249610[] = {TX(8402)}; invoke(t249609, NM(54), SITE(159946), t249610, uint32_t(1)); }); }); (num(t249613) * ({ double t249612 = (num(get(e_102152, NM(3774), SITE(159947))) * 1.8); (t249612 + ({ double t249611 = (0.5 * num(get(e_102152, NM(3776), SITE(159948)))); (t249611 * num(get(e_102152, NM(298), SITE(159949)))); })); })); }) * 1.2));
}
// function 150575
Value w17729(const Call& c) { (void)c;     Value e_102162 = c[0]; 
return Value(({ Value t249675 = ({ Value t249670 = ({ const Value t249666 = e_102162; ({ const Value t249667[] = {TX(79), TX(232)}; invoke(t249666, NM(54), SITE(159983), t249667, uint32_t(2)); }); }); add(t249670, Value((0.4 * num(({ const Value t249668 = e_102162; ({ const Value t249669[] = {TX(1951), TX(3419), TX(251)}; invoke(t249668, NM(54), SITE(159984), t249669, uint32_t(3)); }); }))))); }); (num(t249675) * ({ double t249674 = (0.75 * num(({ const Value t249671 = e_102162; ({ const Value t249672[] = {Value((-7.0)), Value((-1.0))}; invoke(t249671, NM(410), SITE(159985), t249672, uint32_t(2)); }); }))); (t249674 * num(({ Value t249673 = add(Value(0.6), get(e_102162, NM(3774), SITE(159986))); add(t249673, Value((0.8 * num(get(e_102162, NM(3775), SITE(159987)))))); }))); })); }));
}
// function 150608
Value w17769(const Call& c) { (void)c;     Value e_102202 = c[0]; 
return Value((({ Value t249981 = ({ Value t249978 = ({ double t249977 = (0.35 * num(get(e_102202, NM(298), SITE(160147)))); add(Value(t249977), get(e_102202, NM(3775), SITE(160148))); }); add(t249978, get(e_102202, NM(357), SITE(160149))); }); (num(t249981) * num(({ const Value t249979 = e_102202; ({ const Value t249980[] = {TX(3419), TX(232), TX(8402), TX(84), TX(79)}; invoke(t249979, NM(54), SITE(160150), t249980, uint32_t(5)); }); }))); }) * 0.9));
}
// function 150609
Value w17775(const Call& c) { Globals& G = *now_; (void)c;     Value e_102208 = c[0]; 
return Value(({ double t250027 = ({ double t250025 = ({ Value t250022 = ({ Value t250019 = get(e_102208, NM(357), SITE(160174)); add(t250019, Value((0.6 * num(get(e_102208, NM(3775), SITE(160175)))))); }); (num(t250022) * num(({ const Value t250020 = e_102208; ({ const Value t250021[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t250020, NM(427), SITE(160176), t250021, uint32_t(3)); }); }))); }); (t250025 * num(({ const Value t250023 = e_102208; ({ const Value t250024[] = {TX(3419), TX(232), TX(84)}; invoke(t250023, NM(54), SITE(160177), t250024, uint32_t(3)); }); }))); }); (t250027 * num(({ const Value t250026[] = {get(e_102208, NM(142), SITE(160178)), Value(10.0), Value(16.0)}; call(G.up4_4869, undefined, t250026, uint32_t(3)); }))); }));
}
// dogs 150985
Value w17829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_102389 = c[0]; Value chance_102390 = c[1]; Value t250775 = c[2]; if (t250775.undef()) t250775 = Value(1.0); Value most2_102391 = t250775; 
if (truthy(({ const Value t250777 = get(get(self, NM(252), SITE(160863)), NM(487), SITE(160864)); truthy(t250777) ? t250777 : Value(less(({ const Value t250776 = self; invoke(t250776, NM(1308), SITE(160865), nullptr, uint32_t(0)); }), chance_102390, 1)); }))) {
return undefined;
}
Value v_102392 = ({ const Value t250778 = listed({TX(858), TX(14218), TX(14219), TX(14220)}); ({ const Value t250779[] = {Value(function(w17830, "", 1, {self}, 2))}; invoke(t250778, NM(386), SITE(160866), t250779, uint32_t(1)); }); });
if (((!truthy(v_102392) || !truthy(lengthOf(({ const Value t250780 = self; ({ const Value t250781[] = {v_102392}; invoke(t250780, NM(2892), SITE(160867), t250781, uint32_t(1)); }); }), SITE(160868)))) || !truthy(({ const Value t250786 = ({ const Value t250782 = self; ({ const Value t250783[] = {Value(1500.0)}; invoke(t250782, NM(481), SITE(160869), t250783, uint32_t(1)); }); }); truthy(t250786) ? t250786 : ({ const Value t250784 = get(self, NM(945), SITE(160870)); ({ const Value t250785[] = {Value(function(w17831, "", 1, {v_102392}, 2))}; invoke(t250784, NM(56), SITE(160871), t250785, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L3_102393 = ({ const Value t250787 = get(self, NM(945), SITE(160872)); ({ const Value t250788[] = {Value(function(w17832, "", 1, {v_102392}, 2))}; invoke(t250787, NM(53), SITE(160873), t250788, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_102393, SITE(160874)))) {
(void)(L3_102393 = listed({({ const Value t250789 = self; ({ const Value t250790[] = {v_102392}; invoke(t250789, NM(17), SITE(160875), t250790, uint32_t(1)); }); })}));
}
for (Walk t250791(({ const Value t250792 = L3_102393; ({ const Value t250793[] = {Value(0.0), most2_102391}; invoke(t250792, NM(237), SITE(160876), t250793, uint32_t(2)); }); })); t250791.next();) { Value r_102397 = t250791.now();
{
(void)({ const double t250795 = (2.0 + double(i32((3.0 * num(({ const Value t250794 = self; invoke(t250794, NM(1308), SITE(160877), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_102397, NM(153), Value(t250795), SITE(160878)); t250795; });
(void)({ const Value t250798 = ({ Value t250797 = get(self, NM(160), SITE(160879)); add(t250797, Value((num(wait_102389) * (0.7 + (0.8 * num(({ const Value t250796 = self; invoke(t250796, NM(1308), SITE(160880), nullptr, uint32_t(0)); }))))))); }); set(r_102397, NM(531), t250798, SITE(160881)); t250798; });
}
}
(void)({ const Value t250799 = null; put(get(self, NM(3781), SITE(160882)), v_102392, t250799); t250799; });
return undefined;
}
// one9 151068
Value w17844(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_102441 = c.fn->held_()[0]; const double L3_102443 = num(c.fn->held_()[1]);  Value x_102452 = c[0]; Value z2_102453 = c[1]; Value wait_102454 = c[2]; 
return ({ const Value t250937 = get(self, NM(2027), SITE(161014)); ({ const Value t250938[] = {made(SHAPE(2370), {add(get(self, NM(160), SITE(161015)), wait_102454), Value(function(w17845, "do", 0, {k_102441, x_102452, z2_102453, Value(L3_102443), self}, 2))})}; invoke(t250937, NM(2), SITE(161016), t250938, uint32_t(1)); }); });
}
// function 152240
Value w17959(const Call& c) { (void)c;   const Value t_102924 = c.fn->held_()[0];  Value s2_102925 = c[0]; 
return ({ const Value t252750 = s2_102925; ({ const Value t252751[] = {t_102924}; invoke(t252750, NM(1088), SITE(162778), t252751, uint32_t(1)); }); });
}
// function 152911
Value w18076(const Call& c) { (void)c;   const Value N8_103296 = c.fn->held_()[0]; const Value q2_103308 = c.fn->held_()[1];  Value c2_103309 = c[0]; 
return element(element(N8_103296, q2_103308), c2_103309);
}
// site 154376
Value w18204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t255869 = c[0]; if (t255869.undef()) t255869 = null; Value id_103930 = t255869; 
if (equal(({ const Value t255870 = get(self, NM(3885), SITE(165390)); !t255870.none() ? t255870 : null; }), id_103930)) {
return undefined;
}
(void)({ const Value t255871 = id_103930; set(self, NM(3885), t255871, SITE(165391)); t255871; });
(void)({ const Value t255872 = null; set(self, NM(157), t255872, SITE(165392)); t255872; });
return undefined;
}
// function 154717
Value w18252(const Call& c) { (void)c;     Value f3_104198 = c[0]; 
return Value(less(get(f3_104198, NM(253), SITE(165933)), Value((-0.2)), 2));
}
// function 155202
Value w18321(const Call& c) { (void)c;     Value p_104614 = c[0]; Value q2_104615 = c[1]; 
return Value(({ Value t257404 = get(p_104614, NM(78), SITE(166768)); (num(t257404) - num(get(q2_104615, NM(78), SITE(166769)))); }));
}
// function 156784
Value w18467(const Call& c) { (void)c;     Value q3_105269 = c[0]; 
return element(q3_105269, 1.0);
}
// function 157129
Value w18498(const Call& c) { (void)c;     Value q2_105380 = c[0]; 
return get(q2_105380, NM(209), SITE(169806));
}
// $2 157325
Value f18520(Value q2_105508, Value el2_105490) { 
return ({ const Value t260295 = el2_105490; ({ const Value t260296[] = {q2_105508}; invoke(t260295, NM(2439), SITE(169978), t260296, uint32_t(1)); }); });
}
// tell 157470
Value w18545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_105546 = c[0]; 
if (equal(get(self, NM(2411), SITE(170146)), k_105546)) {
return undefined;
}
(void)({ const Value t260438 = k_105546; set(self, NM(2411), t260438, SITE(170147)); t260438; });
(void)({ Value t260440 = get(self, NM(1111), SITE(170148)); ({ const Value t260439 = element(G.SAY5_5018, k_105546); set(t260440, NM(93), t260439, SITE(170149)); t260439; }); });
(void)({ const Value t260441 = get(get(self, NM(1111), SITE(170150)), NM(18), SITE(170151)); ({ const Value t260442[] = {TX(2873), Value((equal(k_105546, TX(47)) || equal(k_105546, TX(2830))))}; invoke(t260441, NM(19), SITE(170152), t260442, uint32_t(2)); }); });
return undefined;
}
// still 158120
Value w18608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261191 = Value(array()); set(self, NM(1902), t261191, SITE(170821)); t261191; });
if (truthy(({ const Value t261192 = element(get(self, NM(2164), SITE(170822)), 0.0); truthy(t261192) ? t261192 : element(get(self, NM(2164), SITE(170823)), 1.0); }))) {
{
(void)({ const double t261193 = 0.0; set(self, NM(87), Value(t261193), SITE(170824)); t261193; });
(void)({ const Value t261194 = self; ({ const Value t261195[] = {Value(0.0), Value(0.0)}; invoke(t261194, NM(2389), SITE(170825), t261195, uint32_t(2)); }); });
}
}
return undefined;
}
// act 158891
Value w18643(const Call& c) { (void)c;     Value x_105892 = c[0]; Value k_105893 = c[1]; Value D10_105894 = c[2]; 
if (equal(k_105893, TX(4021))) {
{
(void)({ const double t261341 = 1.0; set(get(x_105892, NM(208), SITE(170955)), NM(1808), Value(t261341), SITE(170956)); t261341; });
(void)({ const Value t261342 = D10_105894; ({ const Value t261343[] = {get(x_105892, NM(78), SITE(170957)), Value((-2.0)), TX(2862)}; invoke(t261342, NM(1010), SITE(170958), t261343, uint32_t(3)); }); });
(void)({ const Value t261344 = D10_105894; ({ const Value t261345[] = {get(x_105892, NM(78), SITE(170959)), TX(14651), TX(14652)}; invoke(t261344, NM(1081), SITE(170960), t261345, uint32_t(3)); }); });
}
}
return undefined;
}
// none 158990
Value w18673(const Call& c) { (void)c;      
return TX(14768);
}
// log 159165
Value w18724(const Call& c) { Globals& G = *now_; (void)c;     Value x_105969 = c[0]; 
return glue({TX(15009), (truthy(get(get(x_105969, NM(208), SITE(171032)), NM(3989), SITE(171033))) ? TX(15010) : glue({TX(15011), G.FOOT3_5050, TX(15012)})), TX(15013)});
}
// log 159226
Value w18746(const Call& c) { (void)c;      
return TX(15074);
}
// none 159405
Value w18802(const Call& c) { (void)c;     Value x_106036 = c[0]; Value D10_106037 = c[1]; 
(void)({ const Value t261435 = TX(3050); set(get(get(x_106036, NM(78), SITE(171098)), NM(2064), SITE(171099)), NM(76), t261435, SITE(171100)); t261435; });
(void)({ const Value t261436 = D10_106037; ({ const Value t261437[] = {get(x_106036, NM(78), SITE(171101))}; invoke(t261436, NM(2580), SITE(171102), t261437, uint32_t(1)); }); });
return TX(15273);
}
// learn 160466
Value w19030(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106386 = c[0]; Value k_106387 = c[1]; 
if (!truthy(get(car3_106386, NM(2032), SITE(171558)))) {
(void)({ const Value t261930 = ({ const Value t261925[] = {({ const Value t261926[] = {({ Value t261929 = ({ const Value t261927 = get(car3_106386, NM(2053), SITE(171559)); truthy(t261927) ? t261927 : Value(0.0); }); add(t261929, Value(((100.0 - num(({ const Value t261928 = get(car3_106386, NM(2053), SITE(171560)); truthy(t261928) ? t261928 : Value(0.0); }))) * num(k_106387)))); }), Value(0.0), Value(100.0)}; call(G.clamp31_5074, undefined, t261926, uint32_t(3)); })}; call(G.r2_5075, undefined, t261925, uint32_t(1)); }); set(car3_106386, NM(2053), t261930, SITE(171561)); t261930; });
}
return undefined;
}
// function 160727
Value w19062(const Call& c) { (void)c;     Value q2_106433 = c[0]; 
return Value(!equal(get(q2_106433, NM(87), SITE(171634)), TX(1632)));
}
// text 160897
Value w19095(const Call& c) { Globals& G = *now_; (void)c;     Value r_106486 = c[0]; 
return glue({({ const Value t262118[] = {({ const Value t262119[] = {r_106486}; call(G.he_5150, undefined, t262119, uint32_t(1)); })}; call(G.cap3_5152, undefined, t262118, uint32_t(1)); }), TX(15623), ({ const Value t262120[] = {({ const Value t262121[] = {r_106486}; call(G.he_5150, undefined, t262121, uint32_t(1)); })}; call(G.cap3_5152, undefined, t262120, uint32_t(1)); }), TX(15624)});
}
// ok 160899
Value w19099(const Call& c) { (void)c;     Value s2_106487 = c[0]; 
return Value((Jmod(num(get(s2_106487, NM(1983), SITE(171713))), 2.0) == 0.0));
}
// work 161190
Value w19207(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106619 = c[0]; Value id_106620 = c[1]; Value what_106621 = c[2]; Value who3_106622 = c[3]; 
(void)({ const Value t262494[] = {s2_106619}; call(G.free2_5266, undefined, t262494, uint32_t(1)); });
Value c2_106623 = ({ const Value t262495[] = {s2_106619, id_106620}; call(G.own8_5193, undefined, t262495, uint32_t(2)); });
(void)({ const Value t262496[] = {c2_106623, TX(15714)}; call(G.need2_5265, undefined, t262496, uint32_t(2)); });
Value q2_106624 = f5424(s2_106619, c2_106623, what_106621, who3_106622);
(void)({ const Value t262497[] = {Value(!truthy(get(q2_106624, NM(710), SITE(171995)))), get(q2_106624, NM(710), SITE(171996))}; call(G.need2_5265, undefined, t262497, uint32_t(2)); });
(void)({ double t262498 = (-num(get(q2_106624, NM(559), SITE(171997)))); f5339(s2_106619, Value(t262498), (equal(who3_106622, TX(2967)) ? TX(3006) : TX(3018))); });
if (equal(who3_106622, TX(2967))) {
{
(void)({ const Value t262499 = made(SHAPE(737), {what_106621, get(q2_106624, NM(2038), SITE(171998)), get(q2_106624, NM(1063), SITE(171999))}); set(c2_106623, NM(1997), t262499, SITE(172000)); t262499; });
(void)({ const Value t262500 = G.A2_5269; ({ const Value t262501[] = {s2_106619, id_106620}; invoke(t262500, NM(2058), SITE(172001), t262501, uint32_t(2)); }); });
return undefined;
}
}
Value was_106625 = made(SHAPE(2558), {get(c2_106623, NM(1919), SITE(172002)), get(c2_106623, NM(1926), SITE(172003)), get(c2_106623, NM(2001), SITE(172004)), get(c2_106623, NM(2003), SITE(172005))}); Value t_106626 = f5426(s2_106619, c2_106623, what_106621, get(q2_106624, NM(1063), SITE(172006)), who3_106622);
if (truthy(get(q2_106624, NM(2043), SITE(172007)))) {
{
(void)({ const Value t262502 = was_106625; set(c2_106623, NM(2164), t262502, SITE(172008)); t262502; });
(void)({ const Value t262505 = ({ Value t262504 = ({ const Value t262503[] = {s2_106619}; call(G.stamp2_5192, undefined, t262503, uint32_t(1)); }); add(t262504, get(q2_106624, NM(2043), SITE(172009))); }); set(c2_106623, NM(585), t262505, SITE(172010)); t262505; });
(void)({ const Value t262506 = listed({who3_106622, get(c2_106623, NM(585), SITE(172011))}); set(c2_106623, NM(54), t262506, SITE(172012)); t262506; });
(void)({ const Value t262508 = glue({get(element(G.HANDS_5123, who3_106622), NM(65), SITE(172013)), TX(15715), ({ const Value t262507[] = {get(c2_106623, NM(148), SITE(172014))}; call(G.the_5099, undefined, t262507, uint32_t(1)); }), TX(15716), t_106626}); set(c2_106623, NM(1960), t262508, SITE(172015)); t262508; });
(void)({ const Value t262509[] = {s2_106619, glue({({ const Value t262510[] = {get(c2_106623, NM(148), SITE(172016))}; call(G.The_5100, undefined, t262510, uint32_t(1)); }), TX(15717), get(element(G.HANDS_5123, who3_106622), NM(65), SITE(172017)), TX(2849), get(({ const Value t262511[] = {what_106621, get(c2_106623, NM(148), SITE(172018))}; call(G.jobOf_5122, undefined, t262511, uint32_t(2)); }), NM(65), SITE(172019)), TX(64), ({ const Value t262512[] = {get(q2_106624, NM(559), SITE(172020))}; call(G.money_5078, undefined, t262512, uint32_t(1)); }), TX(2888)})}; call(G.note_5155, undefined, t262509, uint32_t(2)); });
}
} else {
(void)({ const Value t262513[] = {s2_106619, glue({get(element(G.HANDS_5123, who3_106622), NM(65), SITE(172021)), TX(15718), ({ const Value t262514[] = {get(q2_106624, NM(559), SITE(172022))}; call(G.money_5078, undefined, t262514, uint32_t(1)); }), TX(2849), t_106626})}; call(G.note_5155, undefined, t262513, uint32_t(2)); });
}
return undefined;
}
// set 161391
Value w19223(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106699 = c[0]; Value id_106700 = c[1]; Value k_106701 = c[2]; Value v_106702 = c[3]; 
Value e_106703 = get(s2_106699, NM(2115), SITE(172220)); Value c2_106704 = (truthy(e_106703) ? ({ const Value t262818[] = {s2_106699}; call(G.carOf_5289, undefined, t262818, uint32_t(1)); }) : ({ const Value t262819[] = {s2_106699, id_106700}; call(G.own8_5193, undefined, t262819, uint32_t(2)); }));
(void)({ const Value t262820[] = {({ const Value t262826 = ({ const Value t262822 = ({ const Value t262821 = c2_106704; !truthy(t262821) ? t262821 : Value((!truthy(e_106703) || equal(get(e_106703, NM(1822), SITE(172221)), TX(3401)))); }); !truthy(t262822) ? t262822 : Value(!truthy(get(c2_106704, NM(2032), SITE(172222)))); }); !truthy(t262826) ? t262826 : Value(!truthy(({ Value t262824; t262824 = ({ const Value t262825 = e_106703; if (t262825.none()) goto L262823; get(t262825, NM(589), SITE(172223)); }); L262823: t262824; }))); }), TX(15755)}; call(G.need2_5265, undefined, t262820, uint32_t(2)); });
Value l_106705 = element(({ const Value t262827[] = {c2_106704}; call(G.tuneLimits_5304, undefined, t262827, uint32_t(1)); }), k_106701);
(void)({ const Value t262828[] = {({ const Value t262831 = l_106705; !truthy(t262831) ? t262831 : ({ const Value t262829 = listed({TX(4597), TX(4987)}); ({ const Value t262830[] = {k_106701}; invoke(t262829, NM(311), SITE(172224), t262830, uint32_t(1)); }); }); }), TX(15756)}; call(G.need2_5265, undefined, t262828, uint32_t(2)); });
(void)({ const Value t262835 = ({ Obj* t262832 = object(2); copyInto(t262832, get(c2_106704, NM(206), SITE(172225))); { const Name k_ = nameOf(k_106701); t262832->put(k_, ({ const Value t262833[] = {({ const Value t262834[] = {Value(num(v_106702)), element(l_106705, 0.0), element(l_106705, 1.0)}; call(G.clamp31_5074, undefined, t262834, uint32_t(3)); })}; call(G.r2_5075, undefined, t262833, uint32_t(1)); })); } Value{t262832}; }); set(c2_106704, NM(206), t262835, SITE(172226)); t262835; });
if (truthy(({ Value t262837; t262837 = ({ const Value t262838 = e_106703; if (t262838.none()) goto L262836; get(t262838, NM(2133), SITE(172227)); }); L262836: t262837; }))) {
(void)({ const Value t262842 = ({ const Value t262839[] = {e_106703, ({ const Value t262840[] = {c2_106704, get(e_106703, NM(1377), SITE(172228)), ({ const Value t262841[] = {e_106703}; call(G.groundOf_5179, undefined, t262841, uint32_t(1)); })}; call(G.expected_5186, undefined, t262840, uint32_t(3)); })}; call(G.clampDial_5305, undefined, t262839, uint32_t(2)); }); set(e_106703, NM(2134), t262842, SITE(172229)); t262842; });
}
return undefined;
}
// function 161687
Value w19251(const Call& c) { (void)c;     Value x_106769 = c[0]; 
return Value(!truthy(get(x_106769, NM(1978), SITE(172532))));
}
// roadRubber 161892
Value w19293(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106861 = c[0]; Value e_106862 = c[1]; 
Value c2_106863 = ({ const Value t263467[] = {s2_106861}; call(G.carOf_5289, undefined, t263467, uint32_t(1)); });
return ({ const Value t263473 = ({ const Value t263472 = ({ const Value t263471 = ({ const Value t263470 = c2_106863; !truthy(t263470) ? t263470 : ({ const Value t263468 = listed({TX(3101), TX(3113)}); ({ const Value t263469[] = {get(get(c2_106863, NM(1757), SITE(172751)), NM(57), SITE(172752))}; invoke(t263468, NM(311), SITE(172753), t263469, uint32_t(1)); }); }); }); !truthy(t263471) ? t263471 : Value(f19294(get(c2_106863, NM(148), SITE(172754)))); }); !truthy(t263472) ? t263472 : get(e_106862, NM(2063), SITE(172755)); }); !truthy(t263473) ? t263473 : Value(f19294(get(get(e_106862, NM(2063), SITE(172756)), NM(148), SITE(172757)))); });
}
// gapText 162504
Value w19315(const Call& c) { Globals& G = *now_; (void)c;     Value m3_106910 = c[0]; Value t_106911 = c[1]; Value e_106912 = c[2]; 
double v_106913 = (truthy(get(t_106911, NM(1941), SITE(172832))) ? (num(get(t_106911, NM(1941), SITE(172828))) / 3.6) : (truthy(get(t_106911, NM(2132), SITE(172831))) ? ({ double t263565 = (1.45 * num(({ Value t263564 = G.DISTM_5309; element(t263564, get(e_106912, NM(1377), SITE(172829))); }))); (t263565 / num(get(t_106911, NM(2132), SITE(172830)))); }) : 40.0)); double cm_106914 = Jround(((num(m3_106910) * v_106913) * 100.0));
return ((cm_106914 < 6.0) ? TX(15908) : ((cm_106914 < 100.0) ? glue({Value(cm_106914), TX(15909)}) : ({ const Value t263566[] = {get(e_106912, NM(148), SITE(172833)), TX(15910), TX(15911)}; call(G.by2_5106, undefined, t263566, uint32_t(3)); })));
}
// function 163058
Value w19384(const Call& c) { Globals& G = *now_; (void)c;     Value c3_107076 = c[0]; 
return ({ const Value t264290[] = {get(c3_107076, NM(148), SITE(173598))}; call(G.roadable_5165, undefined, t264290, uint32_t(1)); });
}
// function 163115
Value w19444(const Call& c) { (void)c;   const Value c2_107124 = c.fn->held_()[0];  Value x_107172 = c[0]; 
return Value(!truthy(element(get(c2_107124, NM(2128), SITE(174051)), x_107172)));
}
// thing 163208
Value w19493(const Call& c) { (void)c;     Value s2_107260 = c[0]; Value n3_107261 = c[1]; Value t_107262 = c[2]; 
(void)({ const Value t265069 = ({ const Value t265068 = get(s2_107260, NM(2064), SITE(174389)); Value t265067 = get(t265068, NM(1402), SITE(174387)); if (!truthy(t265067)) { t265067 = Value(array()); set(t265068, NM(1402), t265067, SITE(174388)); } t265067; }); ({ const Value t265070[] = {made(SHAPE(1262), {n3_107261, t_107262})}; invoke(t265069, NM(2), SITE(174390), t265070, uint32_t(1)); }); });
return undefined;
}
// known 163213
Value w19499(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107272 = c[0]; 
return ({ const Value t265082 = G.TALE_5345; ({ const Value t265083[] = {s2_107272}; invoke(t265082, NM(1958), SITE(174400), t265083, uint32_t(1)); }); });
}
// restore 163334
Value w19528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t265283 = get(self, NM(3637), SITE(174627)); needObject(t265283); Value S37_107337 = get(t265283, NM(769), SITE(174628)); Value applyCar2_107338 = get(t265283, NM(4027), SITE(174629)); Value host4_107339 = get(t265283, NM(2269), SITE(174630)); Value k_107340 = get(self, NM(1419), SITE(174631));
if (!truthy(k_107340)) {
return undefined;
}
(void)({ const Value t265284 = get(get(host4_107339, NM(581), SITE(174632)), NM(2394), SITE(174633)); set(self, NM(2390), t265284, SITE(174634)); t265284; });
if (truthy(get(k_107340, NM(352), SITE(174635)))) {
{
Value v_107342 = ({ const Value t265285 = get(self, NM(3637), SITE(174636)); invoke(t265285, NM(3629), SITE(174637), nullptr, uint32_t(0)); });
(void)({ const Value t265286 = v_107342; ({ const Value t265287[] = {({ const Value t265292 = ({ Value t265289; t265289 = ({ const Value t265290 = get(self, NM(3637), SITE(174638)); const Value t265291 = get(t265290, NM(1812), SITE(174639)); if (t265291.none()) goto L265288; call(t265291, t265290, nullptr, uint32_t(0)); }); L265288: t265289; }); truthy(t265292) ? t265292 : null; })}; invoke(t265286, NM(1812), SITE(174640), t265287, uint32_t(1)); }); });
(void)({ const bool t265293 = false; set(v_107342, NM(2208), Value(t265293), SITE(174641)); t265293; });
(void)({ const Value t265294 = TX(2); set(v_107342, NM(700), t265294, SITE(174642)); t265294; });
}
}
Value road6_107341 = ({ const Value t265295 = get(self, NM(3637), SITE(174643)); invoke(t265295, NM(3630), SITE(174644), nullptr, uint32_t(0)); });
if (truthy(road6_107341)) {
{
(void)({ const double t265296 = 0.0; set(road6_107341, NM(568), Value(t265296), SITE(174645)); t265296; });
(void)({ Value t265298; t265298 = ({ const Value t265299 = road6_107341; const Value t265300 = get(t265299, NM(4030), SITE(174646)); if (t265300.none()) goto L265297; call(t265300, t265299, nullptr, uint32_t(0)); }); L265297: t265298; });
}
}
(void)({ const Value t265301 = global(NM(51), SITE(174647)); ({ const Value t265302[] = {S37_107337, made(SHAPE(2640), {null, get(k_107340, NM(148), SITE(174648)), (equal(get(k_107340, NM(1161), SITE(174650)), TX(2)) ? TX(39) : get(k_107340, NM(1161), SITE(174649))), get(k_107340, NM(1377), SITE(174651)), get(k_107340, NM(2398), SITE(174652)), get(k_107340, NM(454), SITE(174653)), get(k_107340, NM(1804), SITE(174654)), ({ 0.0; undefined; })})}; invoke(t265301, NM(459), SITE(174655), t265302, uint32_t(2)); }); });
(void)({ const Value t265303 = null; set(self, NM(1419), t265303, SITE(174656)); t265303; });
(void)call(applyCar2_107338, undefined, nullptr, uint32_t(0));
(void)({ const Value t265304 = host4_107339; ({ const Value t265305[] = {TX(2759), made(SHAPE(67), {Value(false)})}; invoke(t265304, NM(2389), SITE(174657), t265305, uint32_t(2)); }); });
(void)({ const double t265306 = 0.0; set(get(host4_107339, NM(581), SITE(174658)), NM(2393), Value(t265306), SITE(174659)); t265306; });
return undefined;
}
// count 163434
Value w19537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107368 = c[0]; Value t_107369 = c[1]; 
if (truthy(({ const bool t265433 = (({ Value t265426 = ({ const Value t265425 = global(NM(580), SITE(174805)); invoke(t265425, NM(581), SITE(174806), nullptr, uint32_t(0)); }); (num(t265426) - num(get(get(get(self, NM(3637), SITE(174807)), NM(769), SITE(174808)), NM(2396), SITE(174809)))); }) < 1200.0); t265433 ? Value(t265433) : ({ const Value t265432 = ({ const Value t265428 = get(r_107368, NM(444), SITE(174810)); !truthy(t265428) ? t265428 : Value(({ Value t265427 = get(r_107368, NM(4029), SITE(174811)); equal(t265427, ({ 0.0; undefined; })); })); }); !truthy(t265432) ? t265432 : Value((std::fabs(({ Value t265431 = get(t_107369, NM(2449), SITE(174812)); (num(t265431) - num(({ const Value t265429 = self; ({ const Value t265430[] = {r_107368}; invoke(t265429, NM(473), SITE(174813), t265430, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_107370 = (({ Value t265435 = get(r_107368, NM(4029), SITE(174816)); equal(t265435, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t265434 = get(t_107369, NM(2449), SITE(174814)); (num(t265434) - num(get(r_107368, NM(4029), SITE(174815)))); }));
if ((d_107370 < 0.0)) {
(void)({ const Value t265436 = r_107368; const Value t265438 = get(t265436, NM(2150), SITE(174817)); const double t265439 = (num(t265438) - d_107370); set(t265436, NM(2150), Value(t265439), SITE(174818)); t265439; });
} else {
(void)({ const Value t265440 = r_107368; const Value t265442 = get(t265440, NM(2149), SITE(174819)); const Value t265443 = add(t265442, Value(d_107370)); set(t265440, NM(2149), t265443, SITE(174820)); t265443; });
}
(void)({ const Value t265444 = get(t_107369, NM(2449), SITE(174821)); set(r_107368, NM(4029), t265444, SITE(174822)); t265444; });
return undefined;
}
// factors 163455
Value w19541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_107378 = get(get(get(self, NM(3637), SITE(174859)), NM(769), SITE(174860)), NM(1849), SITE(174861)); Value d_107379 = (truthy(({ const Value t265461 = ({ const Value t265460 = r_107378; !truthy(t265460) ? t265460 : Value(!truthy(get(r_107378, NM(444), SITE(174864)))); }); !truthy(t265461) ? t265461 : get(get(r_107378, NM(367), SITE(174865)), NM(2063), SITE(174866)); })) ? ({ const Value t265458 = self; ({ const Value t265459[] = {get(r_107378, NM(367), SITE(174862))}; invoke(t265458, NM(1004), SITE(174863), t265459, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_107378) ? listed({listed({Value(52.0), get(get(r_107378, NM(1075), SITE(174867)), NM(1437), SITE(174868))}), listed({Value(53.0), get(get(r_107378, NM(1075), SITE(174869)), NM(492), SITE(174870))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_107379))))}), listed({Value(76.0), ({ const Value t265462 = get(get(r_107378, NM(1075), SITE(174871)), NM(942), SITE(174872)); truthy(t265462) ? t265462 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// function 164388
Value w19640(const Call& c) { Globals& G = *now_; (void)c;   const Value r_107626 = c.fn->held_()[0]; const Value i_107625 = c.fn->held_()[1]; const Value w_107624 = c.fn->held_()[2]; const Value paper2_107588 = c.fn->held_()[3];  Value p2_107627 = c[0]; 
(void)({ const Value t266096 = get(p2_107627, NM(7), SITE(175591)); invoke(t266096, NM(186), SITE(175592), nullptr, uint32_t(0)); });
{ double q2_107628 = 0.0;
for (; (q2_107628 <= 22.0); (q2_107628 = (q2_107628 + 1.0))) {
{
double e_107629 = ({ double t266098 = (q2_107628 / 22.0); (t266098 * num(G.TAU69_5379)); }); double m3_107630 = (num(r_107626) * ({ double t266099 = (1.0 + (0.022 * std::sin(num(add(Value((q2_107628 * 5.1)), i_107625))))); (t266099 + (truthy(double(i32(q2_107628) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t266100 = get(p2_107627, NM(7), SITE(175593)); ({ const Value t266101[] = {Value((std::cos(e_107629) * m3_107630)), Value(Jmax(((-num(get(w_107624, NM(165), SITE(175594)))) + 0.004), (std::sin(e_107629) * m3_107630)))}; invoke(t266100, NM(192), SITE(175595), t266101, uint32_t(2)); }); });
}
} }
(void)({ const Value t266102 = get(p2_107627, NM(7), SITE(175596)); invoke(t266102, NM(191), SITE(175597), nullptr, uint32_t(0)); });
(void)({ Value t266106 = get(p2_107627, NM(7), SITE(175599)); ({ const Value t266105 = ({ const Value t266103 = p2_107627; ({ Arr* t266104 = array(5); t266104->push(Value((-num(r_107626)))); t266104->push(r_107626); t266104->push(r_107626); t266104->push(Value((-num(r_107626)))); spread(t266104, (truthy(paper2_107588) ? listed({listed({Value(0.0), TX(16465)}), listed({Value(0.35), TX(552)}), listed({Value(1.0), TX(5887)})}) : listed({listed({Value(0.0), TX(5831)}), listed({Value(0.6), TX(4558)}), listed({Value(1.0), TX(518)})}))); const Value t266104r = invoke(t266103, NM(271), SITE(175598), t266104->a, uint32_t(t266104->n)); keep(t266104); t266104r; }); }); set(t266106, NM(27), t266105, SITE(175600)); t266105; }); });
(void)({ const Value t266107 = get(p2_107627, NM(7), SITE(175601)); invoke(t266107, NM(188), SITE(175602), nullptr, uint32_t(0)); });
(void)({ const Value t266108 = p2_107627; ({ const Value t266109[] = {Value(1.0), Value(0.008)}; invoke(t266108, NM(274), SITE(175603), t266109, uint32_t(2)); }); });
{ double q2_107631 = 0.0;
for (; (q2_107631 < 7.0); (q2_107631 = (q2_107631 + 1.0))) {
{
Value e_107632 = add(Value((q2_107631 * 0.9)), i_107625);
(void)({ const Value t266111 = p2_107627; ({ const Value t266112[] = {listed({listed({Value(((std::cos(num(e_107632)) * num(r_107626)) * 0.25)), Value(((std::sin(num(e_107632)) * num(r_107626)) * 0.25))}), listed({Value(((std::cos(num(add(e_107632, Value(0.25)))) * num(r_107626)) * 0.82)), Value(((std::sin(num(add(e_107632, Value(0.25)))) * num(r_107626)) * 0.82))})}), (truthy(paper2_107588) ? TX(16466) : TX(16467)), Value(0.009)}; invoke(t266111, NM(210), SITE(175604), t266112, uint32_t(3)); }); });
}
} }
return undefined;
}
// constructor 164499
Value w19647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t266212[] = {null}; superCall(self, c.fn, t266212, uint32_t(1), fresh); });
(void)({ const double t266213 = 1.0; set(get(self, NM(1694), SITE(175671)), NM(2540), Value(t266213), SITE(175672)); t266213; });
return self;
}
// function 164657
Value w19670(const Call& c) { (void)c;     Value c2_107715 = c[0]; 
if (truthy(({ Value t266312; t266312 = ({ const Value t266313 = get(get(c2_107715, NM(78), SITE(175811)), NM(1485), SITE(175812)); if (t266313.none()) goto L266311; ({ const Value t266314[] = {TX(3990)}; invoke(t266313, NM(311), SITE(175813), t266314, uint32_t(1)); }); }); L266311: t266312; }))) {
return undefined;
}
(void)({ const Value t266315 = get(c2_107715, NM(1532), SITE(175814)); ({ const Value t266316[] = {get(c2_107715, NM(7), SITE(175815)), made(SHAPE(2653), {Value((1200.0 + (900.0 * std::sin((num(get(c2_107715, NM(160), SITE(175816))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t266315, NM(3880), SITE(175817), t266316, uint32_t(2)); }); });
return undefined;
}
// function 164972
Value w19745(const Call& c) { (void)c;   Box* s2_107815 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_107815->v = Value(Jmod((num(s2_107815->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// state 165697
Value w19825(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_108063 = c[0]; Value s2_108064 = c[1]; Value r_108065 = c[2]; Value touch2_108066 = c[3]; Value n3_108067 = c[4]; 
Value cold3_108068 = ({ const Value t267139 = ({ const Value t267138 = ({ const Value t267137 = get(get(shop2_108063, NM(730), SITE(176393)), NM(1122), SITE(176394)); truthy(t267137) ? t267137 : get(get(shop2_108063, NM(194), SITE(176395)), NM(1787), SITE(176396)); }); truthy(t267138) ? t267138 : get(get(shop2_108063, NM(457), SITE(176397)), NM(102), SITE(176398)); }); truthy(t267139) ? t267139 : Value(!truthy(get(get(shop2_108063, NM(457), SITE(176399)), NM(1075), SITE(176400)))); }); Value G17_108069 = get(shop2_108063, NM(457), SITE(176401)); Value run9_108070 = get(shop2_108063, NM(367), SITE(176402)); double x_108071 = (truthy(get(G17_108069, NM(731), SITE(176407))) ? ({ Value t267140 = get(G17_108069, NM(1998), SITE(176403)); Jmax(num(t267140), num(add(get(G17_108069, NM(669), SITE(176404)), Value(0.3)))); }) : ({ Value t267141 = add(get(G17_108069, NM(1998), SITE(176405)), Value(0.1)); Jmin(num(t267141), (num(get(G17_108069, NM(720), SITE(176406))) - 0.35)); })); Value lid6_108072 = ({ const bool t267143 = (!truthy(cold3_108068) && !truthy(get(get(shop2_108063, NM(730), SITE(176408)), NM(404), SITE(176409)))); !t267143 ? Value(t267143) : ({ const Value t267142[] = {shop2_108063, Value(x_108071)}; call(G.lidAt_5468, undefined, t267142, uint32_t(2)); }); });
if (truthy(({ const Value t267144 = run9_108070; !truthy(t267144) ? t267144 : Value(!truthy(get(get(shop2_108063, NM(194), SITE(176410)), NM(1787), SITE(176411)))); }))) {
(void)({ const double t267145 = 1.0; set(get(shop2_108063, NM(194), SITE(176412)), NM(1787), Value(t267145), SITE(176413)); t267145; });
}
if ((equal(({ Value t267147; t267147 = ({ const Value t267148 = run9_108070; if (t267148.none()) goto L267146; get(t267148, NM(50), SITE(176414)); }); L267146: t267147; }), TX(2829)) && ({ Value t267149 = get(run9_108070, NM(573), SITE(176415)); less(t267149, Value((num(get(run9_108070, NM(59), SITE(176416))) - 0.5)), 1); }))) {
(void)({ const double t267150 = 0.0; set(get(shop2_108063, NM(194), SITE(176417)), NM(1787), Value(t267150), SITE(176418)); t267150; });
}
return made(SHAPE(2658), {(equal(r_108065, TX(16596)) ? TX(4034) : (truthy(({ const Value t267151 = lid6_108072; !truthy(t267151) ? t267151 : Value(!truthy(run9_108070)); })) ? TX(1457) : TX(4034))), ({ const Value t267153 = lid6_108072; !truthy(t267153) ? t267153 : ({ Arr* t267152 = array(2); t267152->push(Value(x_108071)); spread(t267152, lid6_108072); Value{t267152}; }); }), Value((less(({ const Value t267154[] = {TX(4034)}; call(touch2_108066, undefined, t267154, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t267155[] = {TX(1260)}; call(touch2_108066, undefined, t267155, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t267156[] = {TX(4032)}; call(touch2_108066, undefined, t267156, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t267157[] = {TX(4024)}; call(touch2_108066, undefined, t267157, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t267158[] = {TX(16597)}; call(n3_108067, undefined, t267158, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t267159[] = {TX(16598)}; call(n3_108067, undefined, t267159, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t267160[] = {TX(16597)}; call(touch2_108066, undefined, t267160, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t267161[] = {TX(16598)}; call(touch2_108066, undefined, t267161, uint32_t(1)); })) / 4.0)))), Value((equal(r_108065, TX(9)) || (less(({ const Value t267162[] = {TX(4027)}; call(touch2_108066, undefined, t267162, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t267163[] = {TX(4027)}; call(n3_108067, undefined, t267163, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_108065, TX(1845))), (equal(r_108065, TX(162)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_108065, TX(7429))), Value(equal(r_108065, TX(16596))), Value(equal(r_108065, TX(16599))), Value(less(({ const Value t267164[] = {TX(16600)}; call(touch2_108066, undefined, t267164, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_108065, TX(16599))), Value(equal(r_108065, TX(3988))), Value(equal(r_108065, TX(16601))), Value(equal(r_108065, TX(16602))), Value(0.0)});
}
// mine4 165775
Value w19830(const Call& c) { (void)c;     Value a2_108085 = c[0]; Value more8_108086 = c[1]; 
return ({ Obj* t267205 = object(3); copyInto(t267205, a2_108085); t267205->put(NM(281), ({ const Value t267206 = get(a2_108085, NM(281), SITE(176461)); ({ const Value t267207[] = {Value(function(w19831, "", 1, {}, 2))}; invoke(t267206, NM(16), SITE(176462), t267207, uint32_t(1)); }); })); t267205->put(NM(54), Value(function(w19832, "at", 1, {a2_108085, more8_108086}, 2))); Value{t267205}; });
}
// extras 166026
Value w19908(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_7480;
}
// LIVE 166047
Value w19924(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_5503;
}
// mixc 166054
Value w19931(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc16_5497;
}
// dim 166109
Value w19945(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps3_108233 = c.fn->held_()[0]; const Value d_108234 = c.fn->held_()[1]; const Value dusk5_108235 = c.fn->held_()[2];  Value c2_108237 = c[0]; Value t267608 = c[1]; if (t267608.undef()) t267608 = Value(1.0); Value a2_108238 = t267608; 
return ({ const Value t267609[] = {({ const Value t267611 = (equal(Value(kindOf(c2_108237)), TX(130)) ? ({ const Value t267610[] = {c2_108237}; call(G.hex12_5499, undefined, t267610, uint32_t(1)); }) : c2_108237); ({ const Value t267612[] = {Value(function(w19946, "", 2, {lamps3_108233, d_108234, dusk5_108235}, 2))}; invoke(t267611, NM(16), SITE(176732), t267612, uint32_t(1)); }); }), a2_108238}; call(G.css11_5498, undefined, t267609, uint32_t(2)); });
}
// function 166498
Value w19961(const Call& c) { (void)c;     Value p_108289 = c[0]; 
return ({ const Value t267746 = p_108289; ({ const Value t267747[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16645), Value(0.0)}; invoke(t267746, NM(252), SITE(176874), t267747, uint32_t(6)); }); });
}
// on5 166581
Value w19978(const Call& c) { (void)c;     Value t_108340 = c[0]; Value a2_108341 = c[1]; Value b_108342 = c[2]; 
return Value((less(t_108340, a2_108341, 3) && less(t_108340, b_108342, 0)));
}
// cup 166735
Value w20002(const Call& c) { Globals& G = *now_; (void)c;     Value p_108396 = c[0]; Value n3_108397 = c[1]; 
(void)({ const Value t268067 = p_108396; ({ const Value t268068[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4343)}; invoke(t268067, NM(165), SITE(177103), t268068, uint32_t(5)); }); });
(void)({ const Value t268069 = p_108396; ({ const Value t268070[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3936), Value(0.0)}; invoke(t268069, NM(165), SITE(177104), t268070, uint32_t(6)); }); });
(void)({ const Value t268071 = p_108396; ({ const Value t268072[] = {TX(16702), ({ const Value t268073 = p_108396; ({ const Value t268074[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(16703)}), listed({Value(0.4), TX(16704)}), listed({Value(1.0), TX(16705)})}; invoke(t268073, NM(271), SITE(177105), t268074, uint32_t(7)); }); })}; invoke(t268071, NM(253), SITE(177106), t268072, uint32_t(2)); }); });
for (Walk t268075(listed({Value((-1.0)), Value(1.0)})); t268075.next();) { Value d_108398 = t268075.now();
(void)({ const Value t268076 = p_108396; ({ const Value t268077[] = {Value((num(d_108398) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU73_5508, TX(3936), Value(0.009)}; invoke(t268076, NM(202), SITE(177107), t268077, uint32_t(7)); }); });
}
(void)({ const Value t268078 = p_108396; ({ const Value t268079[] = {Value(toStr(add(n3_108397, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(16706)}; invoke(t268078, NM(160), SITE(177108), t268079, uint32_t(5)); }); });
return undefined;
}
// hazy 168055
Value w20182(const Call& c) { Globals& G = *now_; (void)c;     Value x_108874 = c[0]; Value V5_108875 = c[1]; Value G17_108876 = c[2]; Value i_108877 = c[3]; Value t_108878 = c[4]; Value n3_108879 = c[5]; Value t269523 = c[6]; if (t269523.undef()) t269523 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_108880 = t269523; Value t269524 = c[7]; if (t269524.undef()) t269524 = Value(0.4); Value a2_108881 = t269524; 
Value E2_108882 = ({ Value t269526; t269526 = ({ const Value t269527 = get(element(G.ART_990, i_108877), NM(607), SITE(178048)); if (t269527.none()) goto L269525; element(t269527, 0.0); }); L269525: t269526; }); Value k_108883 = get(V5_108875, NM(87), SITE(178049)); Value X_108884 = (truthy(E2_108882) ? get(E2_108882, NM(7), SITE(178050)) : get(G17_108876, NM(669), SITE(178051))); Value Y_108885 = (truthy(E2_108882) ? get(E2_108882, NM(8), SITE(178052)) : Value(0.3));
{ double q2_108886 = 0.0;
for (; less(Value(q2_108886), n3_108879, 0); (q2_108886 = (q2_108886 + 1.0))) {
{
Value f3_108887 = f62(t_108878, 0.5, q2_108886, n3_108879, undefined);
(void)({ double t269533 = ({ Value t269531 = ({ const Value t269529 = V5_108875; ({ const Value t269530[] = {X_108884}; invoke(t269529, NM(122), SITE(178053), t269530, uint32_t(1)); }); }); (num(t269531) - ((0.12 + (num(f3_108887) * 1.1)) * num(k_108883))); }); double t269534 = ({ Value t269532 = get(V5_108875, NM(8), SITE(178054)); (num(t269532) - (num(add(Y_108885, Value((num(f3_108887) * 0.5)))) * num(k_108883))); }); double t269535 = ((0.06 + (num(f3_108887) * 0.32)) * num(k_108883)); double t269536 = (num(a2_108881) * (1.0 - num(f3_108887))); f70(x_108874, Value(t269533), Value(t269534), t269535, col_108880, Value(t269536), Value(q2_108886)); });
}
} }
return undefined;
}
// function 169875
Value w20375(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109394 = c[0]; 
const Value t270593 = c2_109394; needObject(t270593); Value P16_109395 = get(t270593, NM(797), SITE(178832)); Value x_109396 = add(get(get(get(P16_109395, NM(54), SITE(178833)), NM(796), SITE(178834)), NM(7), SITE(178835)), Value(0.5)); Value w_109397 = ({ const Value t270594[] = {TX(2973), get(P16_109395, NM(481), SITE(178836)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t270594, uint32_t(3)); });
(void)({ const Value t270597 = ({ const Value t270595 = w_109397; ({ const Value t270596[] = {add(x_109396, Value(0.4)), Value(1.15), made(SHAPE(140), {TX(3120)})}; invoke(t270595, NM(1065), SITE(178837), t270596, uint32_t(3)); }); }); ({ const Value t270598[] = {Value((-1.0))}; invoke(t270597, NM(804), SITE(178838), t270598, uint32_t(1)); }); });
Value t0_109398 = get(w_109397, NM(160), SITE(178839)); Value SHUT2_109399 = add(t0_109398, Value(1.9));
(void)({ const Value t270605 = ({ const Value t270603 = ({ const Value t270601 = ({ const Value t270599 = w_109397; ({ const Value t270600[] = {TX(1128), Value(2.6)}; invoke(t270599, NM(1069), SITE(178840), t270600, uint32_t(2)); }); }); ({ const Value t270602[] = {TX(1027), Value(1.4)}; invoke(t270601, NM(1069), SITE(178841), t270602, uint32_t(2)); }); }); ({ const Value t270604[] = {get(P16_109395, NM(481), SITE(178842)), Value(1.15)}; invoke(t270603, NM(1065), SITE(178843), t270604, uint32_t(2)); }); }); invoke(t270605, NM(76), SITE(178844), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109397, NM(160), SITE(178845)), Value(array()), listed({listed({SHUT2_109399, TX(201), Value(0.0), Value(0.2)})}), Value(function(w20376, "at", 1, {w_109397, SHUT2_109399, t0_109398, x_109396}, 2))});
}
// function 170085
Value w20425(const Call& c) { (void)c;     Value r_109481 = c[0]; 
if (!truthy(get(r_109481, NM(1254), SITE(179014)))) {
throw Thrown{get(r_109481, NM(2706), SITE(179015))};
}
return ({ const Value t270791 = r_109481; invoke(t270791, NM(1255), SITE(179016), nullptr, uint32_t(0)); });
}
// HOST 170670
Value w20487(const Call& c) { Globals& G = *now_; (void)c;     Value room8_109678 = c[0]; 
return (truthy(element(G.OWN9_5601, room8_109678)) ? get(element(G.OWN9_5601, room8_109678), NM(2269), SITE(179620)) : room8_109678);
}
// where 170875
Value w20512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_109747 = c[0]; 
return (truthy(({ Value t271815; t271815 = ({ const Value t271816 = get(self, NM(194), SITE(179996)); if (t271816.none()) goto L271814; get(t271816, NM(2251), SITE(179997)); }); L271814: t271815; })) ? Value((1.0 - num(({ const Value t271812 = q2_109747; !t271812.none() ? t271812 : Value(0.5); })))) : ({ const Value t271813 = q2_109747; !t271813.none() ? t271813 : Value(0.5); }));
}
// open 172143
Value w20743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_110365 = c[0]; Value done2_110366 = c[1]; 
Value F7_110367 = ({ Value t273567; t273567 = ({ const Value t273568 = G.FILMS4_5748; const Value t273569 = element(t273568, ({ Value t273571; t273571 = ({ const Value t273572 = f3_110365; if (t273572.none()) goto L273570; get(t273572, NM(50), SITE(181634)); }); L273570: t273571; })); if (t273569.none()) goto L273566; ({ const Value t273573[] = {get(f3_110365, NM(253), SITE(181635))}; call(t273569, t273568, t273573, uint32_t(1)); }); }); L273566: t273567; });
if ((!truthy(F7_110367) || !truthy(({ const Value t273578 = ({ Value t273575; t273575 = ({ const Value t273576 = get(self, NM(3637), SITE(181636)); const Value t273577 = get(t273576, NM(2437), SITE(181637)); if (t273577.none()) goto L273574; call(t273577, t273576, nullptr, uint32_t(0)); }); L273574: t273575; }); !t273578.none() ? t273578 : Value(2.0); })))) {
{
(void)({ Value t273580; t273580 = ({ const Value t273581 = done2_110366; if (t273581.none()) goto L273579; call(t273581, undefined, nullptr, uint32_t(0)); }); L273579: t273580; });
return Value(false);
}
}
(void)({ const Value t273582 = done2_110366; set(self, NM(1368), t273582, SITE(181638)); t273582; });
(void)({ Value t273584; t273584 = ({ const Value t273585 = get(self, NM(1051), SITE(181639)); if (t273585.none()) goto L273583; invoke(t273585, NM(4088), SITE(181640), nullptr, uint32_t(0)); }); L273583: t273584; });
(void)({ const Value t273587 = ({ const Value t273586 = get(F7_110367, NM(4074), SITE(181641)); invoke(t273586, NM(237), SITE(181642), nullptr, uint32_t(0)); }); set(self, NM(4074), t273587, SITE(181643)); t273587; });
(void)({ const Value t273590 = ({ const Value t273588 = get(self, NM(4074), SITE(181644)); ({ const Value t273589[] = {Value(function(w20744, "", 1, {self}, 2))}; invoke(t273588, NM(16), SITE(181645), t273589, uint32_t(1)); }); }); set(self, NM(1246), t273590, SITE(181646)); t273590; });
(void)({ const double t273591 = (-1.0); set(self, NM(2044), Value(t273591), SITE(181647)); t273591; });
(void)({ const Value t273592 = f3_110365; set(self, NM(208), t273592, SITE(181648)); t273592; });
(void)({ const bool t273593 = true; set(self, NM(81), Value(t273593), SITE(181649)); t273593; });
(void)({ Value t273597 = ({ const Value t273594 = get(self, NM(84), SITE(181651)); ({ const Value t273595[] = {TX(13580)}; invoke(t273594, NM(2439), SITE(181652), t273595, uint32_t(1)); }); }); ({ const Value t273596 = get(F7_110367, NM(91), SITE(181650)); set(t273597, NM(93), t273596, SITE(181653)); t273596; }); });
(void)({ const Value t273598 = get(self, NM(84), SITE(181654)); ({ const Value t273599[] = {TX(69), get(F7_110367, NM(91), SITE(181655))}; invoke(t273598, NM(90), SITE(181656), t273599, uint32_t(2)); }); });
(void)({ Value t273602 = get(self, NM(2168), SITE(181658)); ({ const Value t273601 = ({ const Value t273600 = get(F7_110367, NM(39), SITE(181657)); truthy(t273600) ? t273600 : TX(2); }); set(t273602, NM(93), t273601, SITE(181659)); t273601; }); });
(void)({ const Value t273603 = get(get(self, NM(355), SITE(181660)), NM(18), SITE(181661)); ({ const Value t273604[] = {TX(4701)}; invoke(t273603, NM(246), SITE(181662), t273604, uint32_t(1)); }); });
(void)({ const Value t273605 = get(self, NM(355), SITE(181663)); ({ const Value t273606[] = {get(self, NM(84), SITE(181664))}; invoke(t273605, NM(2417), SITE(181665), t273606, uint32_t(1)); }); });
(void)({ const Value t273609 = ({ const Value t273607 = get(self, NM(84), SITE(181666)); ({ const Value t273608[] = {TX(13995)}; invoke(t273607, NM(2439), SITE(181667), t273608, uint32_t(1)); }); }); ({ const Value t273610[] = {made(SHAPE(2777), {Value(true)})}; invoke(t273609, NM(3522), SITE(181668), t273610, uint32_t(1)); }); });
(void)({ const Value t273611 = self; invoke(t273611, NM(531), SITE(181669), nullptr, uint32_t(0)); });
return Value(true);
}
// hem 172386
double f20785(Value a2_110504, Value u_110497) { 
return ({ double t273953 = ({ double t273950 = (0.2 + (0.035 * std::sin((num(a2_110504) * 5.1)))); (t273950 + (0.02 * std::sin(((num(a2_110504) * 11.0) + 1.0)))); }); (t273953 + ({ double t273952 = (0.05 * std::sin(({ double t273951 = (num(u_110497) * 9.0); (t273951 + (num(a2_110504) * 2.0)); }))); (t273952 * Jmin(1.0, (num(u_110497) * 6.0))); })); });
}
// base 172462
Value w20791(const Call& c) { Globals& G = *now_; (void)c;     Value p_110555 = c[0]; Value b_110556 = c[1]; 
Value R5_110557 = ({ const Value t273984[] = {Value(41.0)}; call(G.rng7_5763, undefined, t273984, uint32_t(1)); });
(void)({ const Value t273985[] = {p_110555, b_110556}; call(G.sky_5774, undefined, t273985, uint32_t(2)); });
(void)({ const Value t273986 = get(p_110555, NM(7), SITE(181880)); invoke(t273986, NM(186), SITE(181881), nullptr, uint32_t(0)); });
(void)({ const Value t273987 = get(p_110555, NM(7), SITE(181882)); ({ const Value t273988[] = {element(b_110556, 0.0), Value(0.0)}; invoke(t273987, NM(193), SITE(181883), t273988, uint32_t(2)); }); });
{ Value a2_110562 = element(b_110556, 0.0);
for (; ({ Value t273990 = a2_110562; less(t273990, add(element(b_110556, 1.0), Value(0.3)), 2); }); (void)(a2_110562 = add(a2_110562, Value(0.3)))) {
(void)({ const Value t273991 = get(p_110555, NM(7), SITE(181884)); ({ const Value t273992[] = {a2_110562, Value(({ double t273994 = ({ double t273993 = (1.9 + (0.5 * std::sin(((num(a2_110562) * 0.31) + 1.0)))); (t273993 + (0.16 * std::sin((num(a2_110562) * 1.3)))); }); (t273994 + (0.05 * num(call(R5_110557, undefined, nullptr, uint32_t(0))))); }))}; invoke(t273991, NM(192), SITE(181885), t273992, uint32_t(2)); }); });
} }
(void)({ const Value t273995 = get(p_110555, NM(7), SITE(181886)); ({ const Value t273996[] = {add(element(b_110556, 1.0), Value(0.3)), Value(0.0)}; invoke(t273995, NM(192), SITE(181887), t273996, uint32_t(2)); }); });
(void)({ const Value t273997 = get(p_110555, NM(7), SITE(181888)); invoke(t273997, NM(191), SITE(181889), nullptr, uint32_t(0)); });
(void)({ const Value t273998 = TX(17133); set(get(p_110555, NM(7), SITE(181890)), NM(27), t273998, SITE(181891)); t273998; });
(void)({ const Value t273999 = get(p_110555, NM(7), SITE(181892)); invoke(t273999, NM(188), SITE(181893), nullptr, uint32_t(0)); });
if (less(element(b_110556, 1.0), Value(9.0), 1)) {
(void)({ const Value t274000[] = {p_110555, Value(9.1), Value(0.0), Value(5.4), R5_110557}; call(G.tree5_5777, undefined, t274000, uint32_t(5)); });
}
if (less(element(b_110556, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t274001[] = {p_110555, Value((-8.2)), Value(0.0), Value(6.0), R5_110557}; call(G.tree5_5777, undefined, t274001, uint32_t(5)); });
}
double A3_110558 = (-6.1); double B13_110559 = 7.3; double E2_110560 = 3.55;
(void)({ const Value t274002[] = {p_110555, Value(A3_110558), Value(G.FLOOR2_5790), Value((B13_110559 - A3_110558)), Value((E2_110560 - G.FLOOR2_5790)), Value(0.22), TX(17134), R5_110557, Value(0.3)}; call(G.planks2_5773, undefined, t274002, uint32_t(9)); });
(void)({ const Value t274003 = p_110555; ({ const Value t274004[] = {Value(A3_110558), Value(G.FLOOR2_5790), Value((B13_110559 - A3_110558)), Value(0.42), TX(17135), Value(0.0)}; invoke(t274003, NM(165), SITE(181894), t274004, uint32_t(6)); }); });
{ double a2_110563 = A3_110558;
for (; (a2_110563 < B13_110559); (void)(a2_110563 = ({ double t274005 = a2_110563; (t274005 + (0.4 + (0.2 * num(call(R5_110557, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t274007 = p_110555; ({ const Value t274008[] = {listed({listed({Value(a2_110563), Value(({ double t274009 = G.FLOOR2_5790; (t274009 + (less(call(R5_110557, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_110563), Value(({ double t274010 = G.FLOOR2_5790; (t274010 + (less(call(R5_110557, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(17136), Value(0.016)}; invoke(t274007, NM(210), SITE(181895), t274008, uint32_t(3)); }); });
} }
(void)({ const Value t274011 = p_110555; ({ const Value t274012[] = {listed({listed({Value(A3_110558), Value((G.FLOOR2_5790 + 0.2))}), listed({Value(B13_110559), Value((G.FLOOR2_5790 + 0.2))})}), TX(17137), Value(0.014)}; invoke(t274011, NM(210), SITE(181896), t274012, uint32_t(3)); }); });
(void)({ const Value t274013 = p_110555; ({ const Value t274014[] = {listed({listed({Value((A3_110558 - 0.4)), Value((E2_110560 - 0.12))}), listed({Value((B13_110559 + 0.4)), Value((E2_110560 - 0.12))}), listed({Value((B13_110559 - 0.1)), Value(6.1)}), listed({Value((A3_110558 + 0.1)), Value(6.1)})}), TX(17138)}; invoke(t274013, NM(259), SITE(181897), t274014, uint32_t(2)); }); });
{ double y_110564 = E2_110560; double i_110565 = 0.0;
for (; (y_110564 < 6.05); (void)(y_110564 = (y_110564 + 0.24)), (i_110565 = (i_110565 + 1.0))) {
{
double q2_110566 = (((y_110564 - E2_110560) / 2.6) * 0.45);
(void)({ const Value t274016 = p_110555; ({ const Value t274017[] = {listed({listed({Value(((A3_110558 - 0.4) + q2_110566)), Value(y_110564)}), listed({Value(((B13_110559 + 0.4) - q2_110566)), Value(y_110564)})}), TX(17139), Value(0.02)}; invoke(t274016, NM(210), SITE(181898), t274017, uint32_t(3)); }); });
{ double a2_110567 = (((A3_110558 - 0.3) + q2_110566) + (double(i32(i_110565) & i32(1.0)) * 0.13));
for (; (a2_110567 < ((B13_110559 + 0.3) - q2_110566)); (void)(a2_110567 = (a2_110567 + 0.26))) {
if ((({ double t274019 = a2_110567; (t274019 > (num(element(b_110556, 0.0)) - 0.3)); }) && ({ double t274020 = a2_110567; less(Value(t274020), add(element(b_110556, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t274021 = p_110555; ({ const Value t274022[] = {listed({listed({Value(a2_110567), Value(y_110564)}), listed({Value(a2_110567), Value((y_110564 + 0.22))})}), TX(17140), Value(0.012)}; invoke(t274021, NM(210), SITE(181899), t274022, uint32_t(3)); }); });
if (less(call(R5_110557, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t274023 = p_110555; ({ const Value t274024[] = {Value((a2_110567 + 0.02)), Value((y_110564 + 0.02)), Value(0.22), Value(0.2), (less(call(R5_110557, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17141) : TX(17142)), Value(0.0)}; invoke(t274023, NM(165), SITE(181900), t274024, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t274025 = p_110555; ({ const Value t274026[] = {Value((A3_110558 - 0.45)), Value((E2_110560 - 0.2)), Value(((B13_110559 - A3_110558) + 0.9)), Value(0.1), TX(5519)}; invoke(t274025, NM(165), SITE(181901), t274026, uint32_t(5)); }); });
(void)({ const Value t274027 = p_110555; ({ const Value t274028[] = {listed({listed({Value((B13_110559 + 0.1)), Value((E2_110560 - 0.16))}), listed({Value((B13_110559 + 0.1)), Value(0.3)})}), TX(5519), Value(0.09)}; invoke(t274027, NM(290), SITE(181902), t274028, uint32_t(3)); }); });
if (less(element(b_110556, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t274029 = p_110555; ({ const Value t274030[] = {Value((B13_110559 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(17143), Value(1.0), Value(0.06)}; invoke(t274029, NM(165), SITE(181903), t274030, uint32_t(7)); }); });
for (Walk t274031(listed({Value(0.0), Value(0.32), Value(0.56)})); t274031.next();) { Value y_110568 = t274031.now();
(void)({ const Value t274032 = p_110555; ({ const Value t274033[] = {listed({listed({Value((B13_110559 - 0.1)), y_110568}), listed({Value((B13_110559 + 0.65)), y_110568})}), TX(17144), Value(0.03)}; invoke(t274032, NM(210), SITE(181904), t274033, uint32_t(3)); }); });
}
}
}
(void)({ const Value t274034 = p_110555; ({ const Value t274035[] = {Value(G.D0_5787), Value(G.FLOOR2_5790), Value(({ double t274036 = G.D1_5788; (t274036 - G.D0_5787); })), Value(({ double t274037 = G.DH_5789; (t274037 - G.FLOOR2_5790); })), TX(7358), Value(0.0)}; invoke(t274034, NM(165), SITE(181905), t274035, uint32_t(6)); }); });
(void)({ const Value t274038[] = {p_110555, Value(G.D0_5787), Value(0.3), Value(({ double t274039 = G.D1_5788; (t274039 - G.D0_5787); })), Value((G.DH_5789 - 0.3)), Value(0.19), TX(17145), R5_110557, Value(0.26)}; call(G.planks2_5773, undefined, t274038, uint32_t(9)); });
(void)({ const Value t274040 = p_110555; ({ const Value t274041[] = {Value(G.D0_5787), Value(G.FLOOR2_5790), Value(({ double t274042 = G.D1_5788; (t274042 - G.D0_5787); })), Value(0.48), ({ const Value t274043 = p_110555; ({ const Value t274044[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_5790), listed({Value(0.0), TX(17146)}), listed({Value(1.0), TX(17147)})}; invoke(t274043, NM(271), SITE(181906), t274044, uint32_t(6)); }); }), Value(0.0)}; invoke(t274040, NM(165), SITE(181907), t274041, uint32_t(6)); }); });
{ double i_110569 = 0.0;
for (; (i_110569 < 190.0); (i_110569 = (i_110569 + 1.0))) {
{
Value a2_110570 = ({ const Value t274046[] = {Value(G.D0_5787), Value(G.D1_5788), call(R5_110557, undefined, nullptr, uint32_t(0))}; call(G.mix34_5760, undefined, t274046, uint32_t(3)); }); double y_110571 = ({ double t274047 = G.FLOOR2_5790; (t274047 + (num(call(R5_110557, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_110572 = ((num(call(R5_110557, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t274048 = p_110555; ({ const Value t274049[] = {listed({listed({a2_110570, Value(y_110571)}), listed({add(a2_110570, Value((0.13 * std::cos(d_110572)))), Value((y_110571 + (0.03 * std::sin((d_110572 * 5.0)))))})}), ({ Value t274050 = listed({TX(17148), TX(17149), TX(17150)}); element(t274050, double(i32((num(call(R5_110557, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t274048, NM(210), SITE(181908), t274049, uint32_t(3)); }); });
}
} }
(void)({ const Value t274051 = p_110555; ({ const Value t274052[] = {Value(G.D0_5787), Value(1.86), Value(({ double t274053 = G.D1_5788; (t274053 - G.D0_5787); })), Value(0.13), TX(17151)}; invoke(t274051, NM(165), SITE(181909), t274052, uint32_t(5)); }); });
for (Walk t274054(listed({Value((-1.5)), Value(1.2)})); t274054.next();) { Value a2_110573 = t274054.now();
{
(void)({ const Value t274055 = p_110555; ({ const Value t274056[] = {a2_110573, Value(0.3), Value(0.15), Value(2.6), TX(17152)}; invoke(t274055, NM(165), SITE(181910), t274056, uint32_t(5)); }); });
(void)({ const Value t274057 = p_110555; ({ const Value t274058[] = {listed({listed({add(a2_110573, Value(0.15)), Value(1.9)}), listed({add(a2_110573, Value(0.6)), Value(2.6)})}), TX(17152), Value(0.1)}; invoke(t274057, NM(210), SITE(181911), t274058, uint32_t(3)); }); });
}
}
(void)({ const Value t274059 = p_110555; ({ const Value t274060[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(17153)}; invoke(t274059, NM(165), SITE(181912), t274060, uint32_t(5)); }); });
if (truthy(G.tins_1830)) { (void)({ const Value t274061 = p_110555; ({ const Value t274062[] = {Value((-2.4)), Value(2.04), Value(function(w20792, "", 1, {}, 2))}; invoke(t274061, NM(463), SITE(181913), t274062, uint32_t(3)); }); });
 }
(void)({ const Value t274063 = p_110555; ({ const Value t274064[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(17154), Value(0.035)}; invoke(t274063, NM(210), SITE(181914), t274064, uint32_t(3)); }); });
for (Walk t274065(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t274065.next();) { Value d_110575 = t274065.now();
(void)({ const Value t274066 = p_110555; ({ const Value t274067[] = {listed({listed({Value(((-0.72) + (num(d_110575) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_110575), Value(0.98)})}), TX(7179), Value(0.014)}; invoke(t274066, NM(210), SITE(181915), t274067, uint32_t(3)); }); });
}
(void)({ const Value t274068 = p_110555; ({ const Value t274069[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(7179), Value(0.022)}; invoke(t274068, NM(210), SITE(181916), t274069, uint32_t(3)); }); });
(void)({ const Value t274070 = p_110555; ({ const Value t274071[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5757, TX(17155), Value(0.06)}; invoke(t274070, NM(202), SITE(181917), t274071, uint32_t(7)); }); });
(void)({ const Value t274072 = p_110555; ({ const Value t274073[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5757, TX(7358), Value(0.03)}; invoke(t274072, NM(202), SITE(181918), t274073, uint32_t(7)); }); });
(void)({ const Value t274074 = p_110555; ({ const Value t274075[] = {Value(2.35), Value(2.22), Value(function(w20793, "", 1, {}, 2))}; invoke(t274074, NM(463), SITE(181919), t274075, uint32_t(3)); }); });

(void)f20794(2.72, 0.2, p_110555, R5_110557);
(void)f20794(2.82, 0.66, p_110555, R5_110557);
(void)f20794(1.95, 0.22, p_110555, R5_110557);
(void)({ const Value t274076 = p_110555; ({ const Value t274077[] = {Value((G.D0_5787 - 3.3)), Value((G.DH_5789 + 0.1)), Value((({ double t274078 = G.D1_5788; (t274078 - G.D0_5787); }) + 6.6)), Value(0.09), TX(6497)}; invoke(t274076, NM(165), SITE(181920), t274077, uint32_t(5)); }); });
for (Walk t274079(listed({listed({Value((G.D0_5787 - 3.25)), Value(3.15)}), listed({Value((G.D1_5788 + 0.1)), Value(3.15)})})); t274079.next();) { const Value t274080 = listOf(t274079.now()); Value a2_110583 = element(t274080, 0.0); Value w_110584 = element(t274080, 1.0);
{
(void)({ const Value t274081[] = {p_110555, a2_110583, Value((G.FLOOR2_5790 + 0.08)), w_110584, Value((G.DH_5789 - 0.02)), Value(0.24), TX(17156), R5_110557, Value(0.25)}; call(G.planks2_5773, undefined, t274081, uint32_t(9)); });
for (Walk t274082(listed({listed({Value(0.06), Value(0.16), Value((num(w_110584) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_110584) - 0.06)), Value(2.76)})})); t274082.next();) { const Value t274083 = listOf(t274082.now()); Value c2_110585 = element(t274083, 0.0); Value d_110586 = element(t274083, 1.0); Value e_110587 = element(t274083, 2.0); Value f3_110588 = element(t274083, 3.0);
(void)({ const Value t274084 = p_110555; ({ const Value t274085[] = {listed({listed({add(a2_110583, c2_110585), d_110586}), listed({add(a2_110583, e_110587), f3_110588})}), TX(17157), Value(0.11)}; invoke(t274084, NM(210), SITE(181921), t274085, uint32_t(3)); }); });
}
for (Walk t274086(listed({Value(0.02), Value(1.46), Value(2.78)})); t274086.next();) { Value y_110589 = t274086.now();
(void)({ const Value t274087 = p_110555; ({ const Value t274088[] = {a2_110583, Value((num(y_110589) - 0.05)), w_110584, Value(0.13), TX(17157), TX(17158), Value(0.0), Value(0.01)}; invoke(t274087, NM(165), SITE(181922), t274088, uint32_t(8)); }); });
}
for (Walk t274089(listed({Value(0.5), Value((num(w_110584) - 0.5))})); t274089.next();) { Value q2_110590 = t274089.now();
{
(void)({ const Value t274090 = p_110555; ({ const Value t274091[] = {Value((num(add(a2_110583, q2_110590)) - 0.03)), Value((G.DH_5789 - 0.08)), Value(0.06), Value(0.24), TX(4065)}; invoke(t274090, NM(165), SITE(181923), t274091, uint32_t(5)); }); });
(void)({ const Value t274092 = p_110555; ({ const Value t274093[] = {add(a2_110583, q2_110590), Value((G.DH_5789 + 0.16)), Value(0.07), TX(1740)}; invoke(t274092, NM(150), SITE(181924), t274093, uint32_t(4)); }); });
}
}
}
}
for (Walk t274094(listed({Value((G.D0_5787 - 0.1)), Value((G.D1_5788 - 0.04))})); t274094.next();) { Value a2_110591 = t274094.now();
(void)({ const Value t274095 = p_110555; ({ const Value t274096[] = {a2_110591, Value(G.FLOOR2_5790), Value(0.14), Value((G.DH_5789 + 0.16)), TX(17159)}; invoke(t274095, NM(165), SITE(181925), t274096, uint32_t(5)); }); });
}
(void)({ const Value t274097 = p_110555; ({ const Value t274098[] = {Value((G.D0_5787 - 0.1)), Value((G.DH_5789 - 0.02)), Value((({ double t274099 = G.D1_5788; (t274099 - G.D0_5787); }) + 0.2)), Value(0.14), TX(17159)}; invoke(t274097, NM(165), SITE(181926), t274098, uint32_t(5)); }); });
(void)({ const Value t274100[] = {p_110555, b_110556, Value(G.FLOOR2_5790), TX(17160), TX(17161), R5_110557, Value(20.0)}; call(G.wet6_5775, undefined, t274100, uint32_t(7)); });
for (Walk t274101(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t274101.next();) { Value y_110592 = t274101.now();
(void)({ const Value t274102 = p_110555; ({ const Value t274103[] = {({ const Value t274104 = global(NM(181), SITE(181927)); ({ const Value t274105[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w20795, "", 2, {b_110556, y_110592}, 2))}; invoke(t274104, NM(139), SITE(181928), t274105, uint32_t(2)); }); }), TX(17162), Value(0.1)}; invoke(t274102, NM(210), SITE(181929), t274103, uint32_t(3)); }); });
}
(void)({ const Value t274106[] = {p_110555, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools4_5776, undefined, t274106, uint32_t(2)); });
if (less(element(b_110556, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t274107 = p_110555; ({ const Value t274108[] = {Value(8.75), Value((-0.35)), Value(function(w20796, "", 1, {}, 2))}; invoke(t274107, NM(463), SITE(181930), t274108, uint32_t(3)); }); });
}
}
if (less(element(b_110556, 0.0), Value((-7.0)), 0)) {
{
for (Walk t274109(listed({Value(0.35), Value(0.75), Value(1.1)})); t274109.next();) { Value y_110596 = t274109.now();
(void)({ const Value t274110 = p_110555; ({ const Value t274111[] = {Value((-10.6)), y_110596, Value(4.1), Value(0.08), TX(17163)}; invoke(t274110, NM(165), SITE(181931), t274111, uint32_t(5)); }); });
}
for (Walk t274112(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t274112.next();) { Value a2_110597 = t274112.now();
(void)({ const Value t274113 = p_110555; ({ const Value t274114[] = {a2_110597, Value((-0.2)), Value(0.12), Value(1.5), TX(17163)}; invoke(t274113, NM(165), SITE(181932), t274114, uint32_t(5)); }); });
}
}
}
return undefined;
}
// posts 172703
Value w20820(const Call& c) { (void)c;     Value l_110715 = c[0]; 
return ({ const Value t274384 = l_110715; ({ const Value t274385[] = {Value(function(w20821, "", 1, {}, 2))}; invoke(t274384, NM(16), SITE(182084), t274385, uint32_t(1)); }); });
}
// lit 172706
Value w20824(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110720 = c[0]; 
return ({ const Value t274391[] = {get(c2_110720, NM(160), SITE(182092)), Value(G.SIGN3_5797), Value((G.SIGN3_5797 + 0.3))}; call(G.st_5762, undefined, t274391, uint32_t(3)); });
}
// settle 173242
Value w20890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275159 = ({ const Value t275158 = self; invoke(t275158, NM(568), SITE(182676), nullptr, uint32_t(0)); }); set(self, NM(1383), t275159, SITE(182677)); t275159; });
(void)({ const double t275160 = 1.0; set(get(self, NM(713), SITE(182678)), NM(753), Value(t275160), SITE(182679)); t275160; });
for (Walk t275161(listed({TX(3100), TX(3098), TX(3099)})); t275161.next();) { Value k_110926 = t275161.now();
(void)({ Value t275163 = get(self, NM(3703), SITE(182681)); ({ const double t275162 = (equal(k_110926, get(self, NM(81), SITE(182680))) ? 1.0 : 0.0); put(t275163, k_110926, Value(t275162)); t275162; }); });
}
(void)({ const Value t275164 = self; ({ const Value t275165[] = {Value(true)}; invoke(t275164, NM(4126), SITE(182682), t275165, uint32_t(1)); }); });
return undefined;
}
// function 173870
Value w20969(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_111347 = c.fn->held_()[0];  Value p2_111386 = c[0]; 
(void)({ const Value t276217 = ({ const Value t276216[] = {p2_111386, G.NAME2_5833, u_111347, TX(17391), Value(0.0026)}; call(G.inked_5831, undefined, t276216, uint32_t(5)); }); set(self, NM(274), t276217, SITE(183584)); t276217; });
return undefined;
}
// function 174554
Value w21062(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_111662 = c.fn->held_()[0]; const Value b_111660 = c.fn->held_()[1];  Value p_111684 = c[0]; 
for (Walk t277050(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t277050.next();) { const Value t277051 = listOf(t277050.now()); Value a2_111685 = element(t277051, 0.0); Value W0_111686 = element(t277051, 1.0); Value H0_111687 = element(t277051, 2.0); Value r_111688 = element(t277051, 3.0);
{
Value m3_111689 = add(a2_111685, Value((num(W0_111686) / 2.0)));
(void)({ const Value t277052 = p_111684; ({ const Value t277053[] = {listed({listed({Value((num(a2_111685) - 0.3)), Value((num(H0_111687) - 0.08))}), listed({m3_111689, add(add(H0_111687, r_111688), Value(0.08))}), listed({add(add(a2_111685, W0_111686), Value(0.3)), Value((num(H0_111687) - 0.08))}), listed({add(add(a2_111685, W0_111686), Value(0.1)), Value((num(H0_111687) - 0.05))}), listed({m3_111689, Value((num(add(H0_111687, r_111688)) - 0.5))}), listed({Value((num(a2_111685) - 0.1)), Value((num(H0_111687) - 0.05))})}), W9_111662, Value(0.0)}; invoke(t277052, NM(259), SITE(184192), t277053, uint32_t(3)); }); });
(void)({ const Value t277054 = p_111684; ({ const Value t277055[] = {Value((num(add(a2_111685, Value((num(W0_111686) * 0.68)))) - 0.04)), Value((num(add(H0_111687, Value((num(r_111688) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W9_111662, Value(0.0), Value(0.05)}; invoke(t277054, NM(165), SITE(184193), t277055, uint32_t(7)); }); });
}
}
(void)({ const Value t277056 = get(p_111684, NM(7), SITE(184194)); invoke(t277056, NM(186), SITE(184195), nullptr, uint32_t(0)); });
(void)({ const Value t277057 = get(p_111684, NM(7), SITE(184196)); ({ const Value t277058[] = {element(b_111660, 0.0), Value((-4.0))}; invoke(t277057, NM(193), SITE(184197), t277058, uint32_t(2)); }); });
{ Value a2_111690 = element(b_111660, 0.0);
for (; ({ Value t277060 = a2_111690; less(t277060, element(b_111660, 1.0), 2); }); (void)(a2_111690 = add(a2_111690, Value(0.15)))) {
(void)({ const Value t277061 = get(p_111684, NM(7), SITE(184198)); ({ const Value t277062[] = {a2_111690, Value(({ double t277063 = (0.2 + (0.05 * std::sin((num(a2_111690) * 1.7)))); (t277063 + (0.03 * std::sin((num(a2_111690) * 4.1)))); }))}; invoke(t277061, NM(192), SITE(184199), t277062, uint32_t(2)); }); });
} }
(void)({ const Value t277064 = get(p_111684, NM(7), SITE(184200)); ({ const Value t277065[] = {element(b_111660, 1.0), Value((-4.0))}; invoke(t277064, NM(192), SITE(184201), t277065, uint32_t(2)); }); });
(void)({ const Value t277066 = get(p_111684, NM(7), SITE(184202)); invoke(t277066, NM(191), SITE(184203), nullptr, uint32_t(0)); });
(void)({ Value t277070 = get(p_111684, NM(7), SITE(184205)); ({ const Value t277069 = ({ const Value t277067 = p_111684; ({ const Value t277068[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17483)}), listed({Value(1.0), TX(17484)})}; invoke(t277067, NM(271), SITE(184204), t277068, uint32_t(6)); }); }); set(t277070, NM(27), t277069, SITE(184206)); t277069; }); });
(void)({ const Value t277071 = get(p_111684, NM(7), SITE(184207)); invoke(t277071, NM(188), SITE(184208), nullptr, uint32_t(0)); });
{ double i_111691 = 0.0;
for (; (i_111691 < 26.0); (i_111691 = (i_111691 + 1.0))) {
(void)({ const Value t277073 = p_111684; ({ const Value t277074[] = {({ const Value t277075[] = {element(b_111660, 0.0), element(b_111660, 1.0), ({ const Value t277076[] = {Value(41.0), Value(i_111691)}; call(G.hash_260, undefined, t277076, uint32_t(2)); })}; call(G.mix37_5867, undefined, t277075, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t277077[] = {Value(42.0), Value(i_111691)}; call(G.hash_260, undefined, t277077, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t277078[] = {Value(43.0), Value(i_111691)}; call(G.hash_260, undefined, t277078, uint32_t(2)); }))))), Value(0.025), TX(17485), Value(0.0)}; invoke(t277073, NM(252), SITE(184209), t277074, uint32_t(6)); }); });
} }
{ Value a2_111692 = element(b_111660, 0.0);
for (; ({ Value t277080 = a2_111692; less(t277080, element(b_111660, 1.0), 0); }); (void)(a2_111692 = add(a2_111692, Value(0.16)))) {
if (((std::fabs(num(add(a2_111692, Value(1.55)))) > 0.16) && (std::fabs((num(a2_111692) - 1.55)) > 0.12))) {
(void)({ const Value t277081 = p_111684; ({ const Value t277082[] = {a2_111692, Value(({ double t277084 = (1.14 + (0.06 * std::sin((num(a2_111692) * 3.0)))); (t277084 + (0.03 * num(({ const Value t277083[] = {Value(44.0), Value(Jround((num(a2_111692) * 9.0)))}; call(G.hash_260, undefined, t277083, uint32_t(2)); })))); })), Value(0.11), W9_111662, Value(0.0)}; invoke(t277081, NM(150), SITE(184210), t277082, uint32_t(5)); }); });
}
} }
{ double a2_111693 = std::ceil(num(element(b_111660, 0.0)));
for (; ({ double t277086 = a2_111693; less(Value(t277086), element(b_111660, 1.0), 0); }); (void)(a2_111693 = (a2_111693 + 1.5))) {
(void)({ const Value t277087 = p_111684; ({ const Value t277088[] = {Value((a2_111693 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W9_111662, Value(0.0), Value(0.04)}; invoke(t277087, NM(165), SITE(184211), t277088, uint32_t(7)); }); });
} }
for (Walk t277089(listed({Value(0.42), Value(0.92)})); t277089.next();) { Value y_111694 = t277089.now();
(void)({ const Value t277090 = p_111684; ({ const Value t277091[] = {listed({listed({element(b_111660, 0.0), y_111694}), listed({element(b_111660, 1.0), y_111694})}), W9_111662, Value(0.045)}; invoke(t277090, NM(210), SITE(184212), t277091, uint32_t(3)); }); });
}
(void)({ const Value t277092 = p_111684; ({ const Value t277093[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W9_111662, Value(0.0), Value(0.07)}; invoke(t277092, NM(165), SITE(184213), t277093, uint32_t(7)); }); });
(void)({ const Value t277094 = p_111684; ({ const Value t277095[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W9_111662, Value(0.0), Value(0.05)}; invoke(t277094, NM(165), SITE(184214), t277095, uint32_t(7)); }); });
(void)({ const Value t277096 = p_111684; ({ const Value t277097[] = {TX(17486), W9_111662, Value(0.0)}; invoke(t277096, NM(253), SITE(184215), t277097, uint32_t(3)); }); });
return undefined;
}
// back 174977
Value w21118(const Call& c) { Globals& G = *now_; (void)c;     Value p_112001 = c[0]; Value w_112002 = c[1]; Value h4_112003 = c[2]; 
(void)({ const Value t277690[] = {p_112001, w_112002, h4_112003, TX(17552), TX(17553)}; call(G.night10_5906, undefined, t277690, uint32_t(5)); });
{ double i_112004 = 0.0;
for (; (i_112004 < 16.0); (i_112004 = (i_112004 + 1.0))) {
(void)({ const Value t277692 = p_112001; ({ const Value t277693[] = {Value((i_112004 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t277694[] = {Value(1.0), Value(i_112004)}; call(G.hash_260, undefined, t277694, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t277695[] = {Value(2.0), Value(i_112004)}; call(G.hash_260, undefined, t277695, uint32_t(2)); }))))), TX(17554), Value(0.0)}; invoke(t277692, NM(150), SITE(184530), t277693, uint32_t(5)); }); });
} }
{ double i_112005 = 0.0;
for (; (i_112005 < 9.0); (i_112005 = (i_112005 + 1.0))) {
(void)({ const Value t277697 = p_112001; ({ const Value t277698[] = {Value(({ double t277700 = (0.6 + (i_112005 * 1.2)); (t277700 + (0.5 * num(({ const Value t277699[] = {Value(3.0), Value(i_112005)}; call(G.hash_260, undefined, t277699, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t277701[] = {Value(4.0), Value(i_112005)}; call(G.hash_260, undefined, t277701, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_112005, 3.0)) ? TX(4193) : TX(17555)), Value(0.0)}; invoke(t277697, NM(165), SITE(184531), t277698, uint32_t(6)); }); });
} }
(void)({ const Value t277702 = p_112001; ({ const Value t277703[] = {Value((-0.1)), Value(0.3), add(w_112002, Value(0.2)), Value(0.32), TX(17556), Value(0.0)}; invoke(t277702, NM(165), SITE(184532), t277703, uint32_t(6)); }); });
(void)({ const Value t277704[] = {p_112001, w_112002, TX(17557), Value(0.34)}; call(G.tarmac2_5908, undefined, t277704, uint32_t(4)); });
(void)({ const Value t277705 = p_112001; ({ const Value t277706[] = {Value((-0.1)), Value(0.3), add(w_112002, Value(0.2)), Value(0.025), TX(3788), Value(0.0)}; invoke(t277705, NM(165), SITE(184533), t277706, uint32_t(6)); }); });
{ double a2_112006 = 0.3;
for (; less(Value(a2_112006), w_112002, 0); (void)(a2_112006 = (a2_112006 + 1.35))) {
(void)({ const Value t277708 = p_112001; ({ const Value t277709[] = {Value(a2_112006), Value(0.34), Value(0.07), Value(0.44), TX(4800)}; invoke(t277708, NM(165), SITE(184534), t277709, uint32_t(5)); }); });
} }
(void)({ const Value t277710 = p_112001; ({ const Value t277711[] = {Value((-0.1)), Value(0.62), add(w_112002, Value(0.2)), Value(0.17), ({ const Value t277712 = p_112001; ({ const Value t277713[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(4800)}), listed({Value(0.5), TX(4388)}), listed({Value(1.0), TX(1729)})}; invoke(t277712, NM(271), SITE(184535), t277713, uint32_t(7)); }); })}; invoke(t277710, NM(165), SITE(184536), t277711, uint32_t(5)); }); });
(void)({ const Value t277714 = p_112001; ({ const Value t277715[] = {Value((-0.1)), Value(0.695), add(w_112002, Value(0.2)), Value(0.02), TX(1740), Value(0.0)}; invoke(t277714, NM(165), SITE(184537), t277715, uint32_t(6)); }); });
(void)({ const Value t277716 = p_112001; ({ const Value t277717[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4246)}; invoke(t277716, NM(165), SITE(184538), t277717, uint32_t(5)); }); });
(void)({ const Value t277718 = p_112001; ({ const Value t277719[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4246)}; invoke(t277718, NM(165), SITE(184539), t277719, uint32_t(5)); }); });
(void)({ const Value t277720 = p_112001; ({ const Value t277721[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17508), G.INK21_5887, Value(0.04)}; invoke(t277720, NM(165), SITE(184540), t277721, uint32_t(7)); }); });
(void)({ const Value t277722 = p_112001; ({ const Value t277723[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4249), Value(0.03), Value(0.02)}; invoke(t277722, NM(165), SITE(184541), t277723, uint32_t(8)); }); });
(void)({ const Value t277724 = p_112001; ({ const Value t277725[] = {TX(17558), Value(0.8), Value(1.6), Value(0.3), TX(17559)}; invoke(t277724, NM(160), SITE(184542), t277725, uint32_t(5)); }); });
return undefined;
}
// back 175276
Value w21163(const Call& c) { Globals& G = *now_; (void)c;     Value p_112110 = c[0]; Value w_112111 = c[1]; Value h4_112112 = c[2]; 
return ({ const Value t278037[] = {p_112110, w_112111, h4_112112, made(SHAPE(2825), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_5913, undefined, t278037, uint32_t(4)); });
}
// function 175306
Value w21170(const Call& c) { (void)c;   const double w_112129 = num(c.fn->held_()[0]);  const Value t278062 = listOf(c[0]); Value x_112132 = element(t278062, 0.0); Value l_112133 = tail(t278062, 1); 
return ({ Arr* t278063 = array(2); t278063->push(Value(((num(x_112132) * w_112129) / 10.6))); spread(t278063, l_112133); Value{t278063}; });
}
// live 175457
Value w21191(const Call& c) { Globals& G = *now_; (void)c;     Value p_112195 = c[0]; Value t_112196 = c[1]; 
(void)({ const Value t278233[] = {p_112195, Value(1.9), TX(1062), ({ Obj* t278234 = object(3); t278234->put(NM(160), t_112196); t278234->put(NM(152), Value(1.0)); copyInto(t278234, (less(t_112196, Value(1.8), 0) ? made(SHAPE(927), {made(SHAPE(1445), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t278235[] = {Value((num(t_112196) * 11.0))}; call(G.sin9_5892, undefined, t278235, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_112196, Value(5.4), 0) ? made(SHAPE(578), {TX(1073)}) : made(SHAPE(927), {made(SHAPE(1445), {listed({Value(0.34), Value((0.02 + ({ double t278237 = (0.05 * Jmax(0.0, num(({ const Value t278236[] = {Value(((num(t_112196) - 5.4) * 6.0))}; call(G.sin9_5892, undefined, t278236, uint32_t(1)); })))); (t278237 * (less(t_112196, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t278234}; })}; call(G.man2_5897, undefined, t278233, uint32_t(4)); });
(void)({ const Value t278238[] = {p_112195, Value(5.0), Value(0.6)}; call(G.bar2_5916, undefined, t278238, uint32_t(3)); });
(void)({ const Value t278239[] = {p_112195, Value(2.55)}; call(G.till_5917, undefined, t278239, uint32_t(2)); });
(void)({ const Value t278240 = p_112195; ({ const Value t278241[] = {Value(4.1), Value(0.99), Value(function(w21192, "", 1, {}, 2))}; invoke(t278240, NM(463), SITE(184768), t278241, uint32_t(3)); }); });
return undefined;
}
// window_2 176587
Value w21352(const Call& c) { (void)c;     Value p_112701 = c[0]; Value a2_112702 = c[1]; Value b_112703 = c[2]; Value w_112704 = c[3]; Value h4_112705 = c[4]; Value top3_112706 = c[5]; Value bottom2_112707 = c[6]; 
(void)({ const Value t279478 = p_112701; ({ const Value t279479[] = {Value((num(a2_112702) - 0.07)), Value((num(b_112703) - 0.07)), add(w_112704, Value(0.14)), add(h4_112705, Value(0.14)), TX(1841)}; invoke(t279478, NM(165), SITE(185323), t279479, uint32_t(5)); }); });
(void)({ const Value t279480 = p_112701; ({ const Value t279481[] = {a2_112702, b_112703, w_112704, h4_112705, ({ const Value t279482 = p_112701; ({ const Value t279483[] = {Value(0.0), b_112703, Value(0.0), add(b_112703, h4_112705), listed({Value(0.0), bottom2_112707}), listed({Value(1.0), top3_112706})}; invoke(t279482, NM(271), SITE(185324), t279483, uint32_t(6)); }); })}; invoke(t279480, NM(165), SITE(185325), t279481, uint32_t(5)); }); });
(void)({ const Value t279484 = p_112701; ({ const Value t279485[] = {Value((num(add(a2_112702, Value((num(w_112704) / 2.0)))) - 0.025)), b_112703, Value(0.05), h4_112705, TX(1841), Value(0.0)}; invoke(t279484, NM(165), SITE(185326), t279485, uint32_t(6)); }); });
(void)({ const Value t279486 = p_112701; ({ const Value t279487[] = {a2_112702, add(b_112703, Value((num(h4_112705) * 0.55))), w_112704, Value(0.045), TX(1841), Value(0.0)}; invoke(t279486, NM(165), SITE(185327), t279487, uint32_t(6)); }); });
(void)({ const Value t279488 = p_112701; ({ const Value t279489[] = {Value((num(a2_112702) - 0.12)), Value((num(b_112703) - 0.12)), add(w_112704, Value(0.24)), Value(0.06), TX(17811)}; invoke(t279488, NM(165), SITE(185328), t279489, uint32_t(5)); }); });
return undefined;
}
// function 176661
Value w21362(const Call& c) { (void)c;     Value p_112744 = c[0]; 
return ({ const Value t279610 = p_112744; ({ const Value t279611[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t279610, NM(245), SITE(185387), t279611, uint32_t(5)); }); });
}
// function 177973
Value w21594(const Call& c) { Globals& G = *now_; (void)c;     Value p_113354 = c[0]; Value w_113355 = c[1]; Value h4_113356 = c[2]; Value q3_113357 = c[3]; 
(void)({ const Value t281426[] = {p_113354, Value((-0.1)), add(w_113355, Value(0.2)), add(h4_113356, Value(0.2)), TX(18156), TX(837), Value(0.13), Value(0.28)}; call(G.block6_5909, undefined, t281426, uint32_t(8)); });
if (equal(get(q3_113357, NM(1066), SITE(186212)), TX(14519))) {
{
(void)({ const Value t281427 = p_113354; ({ const Value t281428[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_113356) * 0.24))}), listed({Value(1.12), Value((num(h4_113356) * 0.4))}), listed({Value(1.3), Value((num(h4_113356) * 0.62))}), listed({Value(1.46), Value((num(h4_113356) * 0.66))}), listed({Value(2.0), Value((num(h4_113356) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t281429 = p_113354; ({ const Value t281430[] = {Value(1.0), Value((num(h4_113356) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(18157)}), listed({Value(1.0), TX(18158)})}; invoke(t281429, NM(271), SITE(186213), t281430, uint32_t(6)); }); }), G.INK22_5942, Value(0.012)}; invoke(t281427, NM(259), SITE(186214), t281428, uint32_t(4)); }); });
for (Walk t281431(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t281431.next();) { const Value t281432 = listOf(t281431.now()); Value x_113358 = element(t281432, 0.0); Value y_113359 = element(t281432, 1.0); Value u_113360 = element(t281432, 2.0); Value v_113361 = element(t281432, 3.0);
{
(void)({ const Value t281433 = p_113354; ({ const Value t281434[] = {listed({listed({x_113358, Value((num(h4_113356) * num(y_113359)))}), listed({add(x_113358, Value(0.035)), Value((num(h4_113356) * num(y_113359)))}), listed({add(u_113360, Value(0.1)), Value((num(h4_113356) * num(v_113361)))}), listed({u_113360, Value((num(h4_113356) * num(v_113361)))})}), TX(18159), Value(0.0)}; invoke(t281433, NM(259), SITE(186215), t281434, uint32_t(3)); }); });
(void)({ const Value t281435 = p_113354; ({ const Value t281436[] = {listed({x_113358, Value((num(h4_113356) * num(y_113359))), u_113360, Value((num(h4_113356) * num(v_113361)))}), TX(18160), Value(0.006)}; invoke(t281435, NM(210), SITE(186216), t281436, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t281437 = p_113354; ({ const Value t281438[] = {listed({listed({Value(1.08), Value((num(h4_113356) * 0.1))}), listed({Value(2.0), Value((num(h4_113356) * 0.1))}), listed({Value(2.0), Value((num(h4_113356) * 0.62))}), listed({Value(1.3), Value((num(h4_113356) * 0.62))})}), ({ const Value t281439 = p_113354; ({ const Value t281440[] = {Value(1.0), Value(0.0), Value(2.0), h4_113356, listed({Value(0.0), TX(18161)}), listed({Value(1.0), TX(18151)})}; invoke(t281439, NM(271), SITE(186217), t281440, uint32_t(6)); }); }), G.INK22_5942, Value(0.008)}; invoke(t281437, NM(259), SITE(186218), t281438, uint32_t(4)); }); });
(void)({ const Value t281441 = p_113354; ({ const Value t281442[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_113356) * 0.2)), TX(18146), G.INK22_5942, Value(0.02)}; invoke(t281441, NM(165), SITE(186219), t281442, uint32_t(7)); }); });
(void)({ const Value t281443 = p_113354; ({ const Value t281444[] = {TX(17854), Value(1.58), Value((num(h4_113356) * 0.3)), Value(0.17), TX(18162), TX(11), Value(500.0)}; invoke(t281443, NM(160), SITE(186220), t281444, uint32_t(7)); }); });
}
}
return undefined;
}
// live 178093
Value w21620(const Call& c) { Globals& G = *now_; (void)c;     Value p_113436 = c[0]; Value t_113437 = c[1]; Value q3_113438 = c[2]; 
double y_113439 = 0.16; double v_113440 = (truthy(get(q3_113438, NM(557), SITE(186309))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_113437) / 7.0))))); double spin_113441 = (less(t_113437, Value(7.0), 0) ? ({ double t281639 = (9.0 * num(t_113437)); (t281639 - (((9.0 * num(t_113437)) * num(t_113437)) / 14.0)); }) : 31.5);
(void)({ const Value t281640 = p_113436; ({ const Value t281641[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t281640, NM(346), SITE(186310), t281641, uint32_t(4)); }); });
(void)({ const Value t281642 = p_113436; ({ const Value t281643[] = {Value(0.98), Value((y_113439 - 0.04)), Value(function(w21621, "", 1, {Value(spin_113441)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t281642, NM(463), SITE(186311), t281643, uint32_t(6)); }); });
{ double i_113443 = 0.0;
for (; (i_113443 < 9.0); (i_113443 = (i_113443 + 1.0))) {
{
double a2_113444 = (0.2 + (i_113443 * 0.2));
(void)({ const Value t281645 = p_113436; ({ const Value t281646[] = {listed({listed({Value(a2_113444), Value((-0.05))}), listed({Value(((a2_113444 + 0.03) + (0.01 * num(({ const Value t281647[] = {add(t_113437, Value(i_113443))}; call(G.sin11_5945, undefined, t281647, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t281648[] = {Value(i_113443), Value(2.0)}; call(G.hash_260, undefined, t281648, uint32_t(2)); })))))})}), (truthy(Jmod(i_113443, 2.0)) ? TX(18191) : TX(18186)), Value(0.012)}; invoke(t281645, NM(210), SITE(186312), t281646, uint32_t(3)); }); });
}
} }
return undefined;
}
// what 178132
Value w21630(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113473 = c[0]; Value h4_113474 = c[1]; 
(void)({ const Value t281703 = p2_113473; ({ const Value t281704[] = {TX(18198), TX(17833), G.INK22_5942, Value(0.003)}; invoke(t281703, NM(253), SITE(186341), t281704, uint32_t(4)); }); });
{ double i_113475 = 0.0;
for (; (i_113475 < 4.0); (i_113475 = (i_113475 + 1.0))) {
(void)({ const Value t281706 = p2_113473; ({ const Value t281707[] = {listed({listed({Value((0.12 + (i_113475 * 0.01))), Value(((-0.58) + (i_113475 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_113475 * 0.06)))})}), TX(18199), Value(0.004)}; invoke(t281706, NM(210), SITE(186342), t281707, uint32_t(3)); }); });
} }
(void)({ const Value t281708 = p2_113473; ({ const Value t281709[] = {listed({listed({add(element(h4_113474, 0.0), Value(0.02)), Value((num(element(h4_113474, 1.0)) - 0.06))}), listed({add(element(h4_113474, 0.0), Value(0.24)), add(element(h4_113474, 1.0), Value(0.1))})}), TX(1764), Value(0.008)}; invoke(t281708, NM(290), SITE(186343), t281709, uint32_t(3)); }); });
(void)({ const Value t281710 = p2_113473; ({ const Value t281711[] = {listed({listed({add(element(h4_113474, 0.0), Value(0.06)), add(element(h4_113474, 1.0), Value(0.08))}), listed({add(element(h4_113474, 0.0), Value(0.28)), Value((num(element(h4_113474, 1.0)) - 0.04))})}), TX(1764), Value(0.008)}; invoke(t281710, NM(290), SITE(186344), t281711, uint32_t(3)); }); });
return undefined;
}
// live 178235
Value w21653(const Call& c) { Globals& G = *now_; (void)c;     Value p_113538 = c[0]; Value t_113539 = c[1]; Value q3_113540 = c[2]; 
(void)({ const Value t281863[] = {p_113538, Value((-0.1)), Value((num(get(q3_113540, NM(227), SITE(186419))) - 0.05)), Value(1.9), Value((num(get(q3_113540, NM(227), SITE(186420))) - 0.1)), Value(0.05), t_113539}; call(G.bunting_5963, undefined, t281863, uint32_t(7)); });
bool chain2_113541 = equal(get(q3_113540, NM(1066), SITE(186421)), TX(15145)); bool no_113542 = equal(get(q3_113540, NM(1066), SITE(186422)), TX(8986));
(void)({ double t281867 = (num(({ const Value t281864[] = {q3_113540, Value(1.15)}; call(G.pit2_5989, undefined, t281864, uint32_t(2)); })) - 0.1); f6343(p_113538, TX(2572), 0.62, Value(t281867), 1.15, made(SHAPE(2927), {t_113539, TX(1269), listed({Value(0.26), Value((chain2_113541 ? (-0.2) : (-0.36)))}), TX(4761), Value(function(w21654, "what", 2, {Value(chain2_113541)}, 2)), ({ const Value t281865 = q3_113540; ({ const Value t281866[] = {TX(2572), t_113539}; invoke(t281865, NM(2359), SITE(186423), t281866, uint32_t(2)); }); }), (equal(get(q3_113540, NM(1066), SITE(186424)), TX(3764)) ? TX(4612) : TX(2)), Value((equal(get(q3_113540, NM(1066), SITE(186425)), TX(3764)) ? (-0.6) : (no_113542 ? 1.3 : 0.4))), (((no_113542 || chain2_113541) || !truthy(get(q3_113540, NM(1066), SITE(186426)))) ? TX(4734) : TX(2))})); });
return undefined;
}
// sweet 178421
Value w21689(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113654 = c[0]; 
return ({ const Value t282149[] = {Value(0.8), Value(0.0), Value(function(w21690, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4484), Value((-4.0)), Value(0.5)})}), Value(function(w21691, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t282149, uint32_t(4)); });
}
// wall 179635
Value w21946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_114245 = get(self, NM(78), SITE(188682)); Value o_114246 = get(s2_114245, NM(516), SITE(188683)); Value raced3_114247 = ({ const Value t284280 = ({ Arr* t284274 = array(1); spread(t284274, ({ const Value t284275[] = {({ const Value t284278 = ({ const Value t284276 = global(NM(51), SITE(188684)); ({ const Value t284277[] = {get(s2_114245, NM(2111), SITE(188685))}; invoke(t284276, NM(1336), SITE(188686), t284277, uint32_t(1)); }); }); ({ const Value t284279[] = {Value(function(w21947, "", 1, {}, 2))}; invoke(t284278, NM(506), SITE(188687), t284279, uint32_t(1)); }); })}; construct(global(NM(488), SITE(188688)), t284275, uint32_t(1)); })); Value{t284274}; }); ({ const Value t284281[] = {Value(function(w21949, "", 2, {}, 2))}; invoke(t284280, NM(68), SITE(188689), t284281, uint32_t(1)); }); }); bool won_114248 = less(lengthOf(get(o_114246, NM(91), SITE(188690)), SITE(188691)), Value(0.0), 1);
(void)({ const Value t284282 = get(self, NM(76), SITE(188692)); ({ const Value t284283[] = {made(SHAPE(2967), {glue({get(s2_114245, NM(144), SITE(188693)), TX(249), get(o_114246, NM(427), SITE(188694)), TX(249), raced3_114247, TX(249), get(o_114246, NM(91), SITE(188695))}), raced3_114247, (won_114248 ? lengthOf(get(s2_114245, NM(2117), SITE(188696)), SITE(188697)) : Value(0.0)), glue({TX(18566), (truthy(lengthOf(raced3_114247, SITE(188699))) ? glue({TX(18567), lengthOf(raced3_114247, SITE(188698)), TX(18568)}) : TX(18569)), TX(18570), (won_114248 ? TX(18571) : TX(2))})})}; invoke(t284282, NM(482), SITE(188700), t284283, uint32_t(1)); }); });
return TX(18572);
}
// function 179650
Value w21962(const Call& c) { Globals& G = *now_; (void)c;     Value t_114269 = c[0]; 
return glue({TX(18404), ({ const Value t284348[] = {get(t_114269, NM(91), SITE(188757))}; call(G.h3_6018, undefined, t284348, uint32_t(1)); }), TX(18403), (truthy(lengthOf(get(t_114269, NM(778), SITE(188761)), SITE(188762))) ? glue({TX(18585), ({ const Value t284351 = ({ const Value t284349 = get(t_114269, NM(778), SITE(188758)); ({ const Value t284350[] = {Value(function(w21963, "", 1, {}, 2))}; invoke(t284349, NM(16), SITE(188759), t284350, uint32_t(1)); }); }); ({ const Value t284352[] = {TX(2)}; invoke(t284351, NM(17), SITE(188760), t284352, uint32_t(1)); }); }), TX(18586)}) : TX(18587)), TX(2783)});
}
// rein 180558
Value w22062(const Call& c) { Globals& G = *now_; (void)c;     Value t_114436 = c[0]; 
Value b_114437 = Value(0.0);
if (truthy(({ const Value t285130 = ({ const Value t285129 = ({ const bool t285122 = equal(get(G.S36_6058, NM(1161), SITE(189462)), TX(39)); !t285122 ? Value(t285122) : get(G.S36_6058, NM(367), SITE(189463)); }); !truthy(t285129) ? t285129 : ({ const Value t285123[] = {({ const Value t285128 = ({ Value t285125; t285125 = ({ const Value t285127 = ({ const Value t285126 = get(G.S36_6058, NM(1849), SITE(189464)); if (t285126.none()) goto L285124; get(t285126, NM(367), SITE(189465)); }); if (t285127.none()) goto L285124; get(t285127, NM(454), SITE(189466)); }); L285124: t285125; }); !t285128.none() ? t285128 : get(G.S36_6058, NM(454), SITE(189467)); })}; call(G.stopsFor_4433, undefined, t285123, uint32_t(1)); }); }); !truthy(t285130) ? t285130 : Value(equal(get(t_114436, NM(1822), SITE(189468)), Value(3.0))); }))) {
{
double v_114438 = (num(get(t_114436, NM(1909), SITE(189469))) / 3.6); Value r_114439 = get(G.S36_6058, NM(367), SITE(189470)); double left_114440 = ({ Value t285132 = ({ Value t285131 = get(get(get(G.S36_6058, NM(1075), SITE(189471)), NM(1474), SITE(189472)), NM(1765), SITE(189473)); add(t285131, get(get(get(G.S36_6058, NM(1075), SITE(189474)), NM(1474), SITE(189475)), NM(1942), SITE(189476))); }); (num(t285132) - num(get(t_114436, NM(1821), SITE(189477)))); }); double more8_114441 = ({ Value t285138 = ({ const Value t285136 = ({ Value t285134; t285134 = get(({ const Value t285135 = G.place8_6061; if (t285135.none()) goto L285133; get(t285135, NM(397), SITE(189478)); }), NM(451), SITE(189479)); L285133: t285134; }); truthy(t285136) ? t285136 : Value(1.0); }); (num(t285138) * num(({ const Value t285137 = get(G.S36_6058, NM(451), SITE(189480)); truthy(t285137) ? t285137 : Value(1.0); }))); });
(void)({ const Value t285140 = r_114439; Value t285139 = get(t285140, NM(516), SITE(189481)); if (t285139.none()) { t285139 = made(SHAPE(2975), {({ const Value t285141 = global(NM(580), SITE(189483)); invoke(t285141, NM(581), SITE(189484), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t285142[] = {({ Value t285144 = get(({ Value t285143 = G.cars5_6036; element(t285143, get(G.S36_6058, NM(148), SITE(189485))); }), NM(1377), SITE(189486)); element(t285144, get(G.S36_6058, NM(1377), SITE(189487))); }), Value(less(get(get(get(G.S36_6058, NM(1075), SITE(189488)), NM(1474), SITE(189489)), NM(2461), SITE(189490)), Value(0.0), 1)), Value(more8_114441), Value(({ Value t285155 = ({ const Value t285150 = ({ Value t285146; t285146 = ({ const Value t285149 = ({ const Value t285148 = ({ const Value t285147 = get(G.S36_6058, NM(1849), SITE(189491)); if (t285147.none()) goto L285145; get(t285147, NM(367), SITE(189492)); }); if (t285148.none()) goto L285145; get(t285148, NM(1075), SITE(189493)); }); if (t285149.none()) goto L285145; get(t285149, NM(492), SITE(189494)); }); L285145: t285146; }); !t285150.none() ? t285150 : Value(1.0); }); (num(t285155) * num(({ const Value t285154 = ({ Value t285152; t285152 = get(({ const Value t285153 = G.place8_6061; if (t285153.none()) goto L285151; get(t285153, NM(397), SITE(189495)); }), NM(802), SITE(189496)); L285151: t285152; }); truthy(t285154) ? t285154 : Value(1.0); }))); }))}; call(G.stopWay_4434, undefined, t285142, uint32_t(4)); })}); set(t285140, NM(516), t285139, SITE(189482)); } t285139; });
(void)({ Value t285158 = get(r_114439, NM(516), SITE(189500)); ({ const Value t285157 = ({ const Value t285156[] = {get(get(r_114439, NM(516), SITE(189497)), NM(215), SITE(189498)), get(G.S36_6058, NM(670), SITE(189499)), Value(more8_114441)}; call(G.footOf_4435, undefined, t285156, uint32_t(3)); }); set(t285158, NM(215), t285157, SITE(189501)); t285157; }); });
(void)(b_114437 = ({ const Value t285162 = G.reined_6105; truthy(t285162) ? t285162 : ({ const Value t285159[] = {Value(v_114438), Value(left_114440), Value((({ Value t285161 = ({ const Value t285160 = global(NM(580), SITE(189502)); invoke(t285160, NM(581), SITE(189503), nullptr, uint32_t(0)); }); (num(t285161) - num(get(get(r_114439, NM(516), SITE(189504)), NM(54), SITE(189505)))); }) / 1000.0)), get(get(r_114439, NM(516), SITE(189506)), NM(215), SITE(189507)), get(get(r_114439, NM(516), SITE(189508)), NM(120), SITE(189509))}; call(G.stopsItself_4436, undefined, t285159, uint32_t(5)); }); }));
if (truthy(({ const Value t285166 = ({ const Value t285165 = ({ const Value t285163 = b_114437; !truthy(t285163) ? t285163 : Value(equal(get(t_114436, NM(1839), SITE(189510)), Value(0.0))); }); !truthy(t285165) ? t285165 : Value(({ Value t285164 = get(t_114436, NM(1909), SITE(189511)); less(t285164, Value((num(get(get(get(G.S36_6058, NM(1075), SITE(189512)), NM(1474), SITE(189513)), NM(2461), SITE(189514))) * 0.98)), 0); })); }); !truthy(t285166) ? t285166 : Value(!truthy(get(r_114439, NM(3726), SITE(189515)))); }))) {
{
(void)({ const bool t285167 = true; set(r_114439, NM(3726), Value(t285167), SITE(189516)); t285167; });
(void)({ const Value t285168 = G.host3_6039; ({ const Value t285169[] = {TX(3121)}; invoke(t285168, NM(2389), SITE(189517), t285169, uint32_t(1)); }); });
}
}
}
}
if (({ Value t285170 = b_114437; !equal(t285170, G.reined_6105); })) {
{
(void)(G.reined_6105 = b_114437);
(void)call(G.pedals_6106, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// foot7 180833
Value w22092(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t285381 = G.S36_6058; ({ const double t285380 = ({ double t285377 = G.byUp_6140; double t285378 = G.byDown_6141; Value t285379 = G.byPad_6142; Jmax(Jmax(Jmax(t285377, t285378), num(t285379)), G.byKey2_6143); }); set(t285381, NM(2001), Value(t285380), SITE(189736)); t285380; }); });
(void)call(G.pedals_6106, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 181124
Value w22138(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t285578 = call(G.live2_6148, undefined, nullptr, uint32_t(0)); !truthy(t285578) ? t285578 : Value(!truthy(call(G.burnable_6202, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t285576 = G.host3_6039; ({ const Value t285577[] = {TX(3121)}; invoke(t285576, NM(2389), SITE(189922), t285577, uint32_t(1)); }); }) : call(G.aDown_6199, undefined, nullptr, uint32_t(0)));
}
// RUMBLES 181723
Value w22299(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_114736 = ({ const Value t286348 = G.rum_6375; invoke(t286348, NM(834), SITE(190619), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_6376, NM(81), SITE(190621))) ? TX(19038) : (truthy(c2_114736) ? TX(19039) : (equal(c2_114736, null) ? TX(19040) : (truthy(get(G.rum_6375, NM(3637), SITE(190620))) ? TX(19041) : TX(19042)))));
}
// function 182573
Value w22484(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_6377, undefined, nullptr, uint32_t(0));
}
// function 182587
Value w22491(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6058, NM(353), SITE(191351)), TX(2874)) ? f6431() : ({ const Value t287265 = G.host3_6039; ({ const Value t287266[] = {TX(18743)}; invoke(t287265, NM(2389), SITE(191350), t287266, uint32_t(1)); }); }));
}
// function 182587
Value w22492(const Call& c) { (void)c;      
return f6434();
}
// remeasure 183218
Value w22522(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t287438 = G.tour_6350; ({ const double t287437 = ({ const double t287436 = 0.0; set(G.strip4_6050, NM(1735), Value(t287436), SITE(191525)); t287436; }); set(t287438, NM(1735), Value(t287437), SITE(191526)); t287437; }); });
(void)({ Value t287441 = get(G.mini_6046, NM(78), SITE(191529)); ({ const bool t287440 = ({ const bool t287439 = true; set(get(G.tach_6044, NM(78), SITE(191527)), NM(2432), Value(t287439), SITE(191528)); t287439; }); set(t287441, NM(2432), Value(t287440), SITE(191530)); t287440; }); });
return undefined;
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)w61, "townfolk.js:77 function"},
{(const void*)f70, "puff.js:16 puff"},
{(const void*)w226, "germanchurches.js:49 function"},
{(const void*)f238, "germanydom.js:35 narrow"},
{(const void*)w403, "road.js:27 function"},
{(const void*)f448, "road.js:191 regionOf"}, {(const void*)w448, "road.js:191 regionOf"},
{(const void*)w469, "road.js:217 function"},
{(const void*)f513, "carlines.js:75 lean"},
{(const void*)f571, "carart.js:1194 cut3"},
{(const void*)w586, "carart.js:1234 function"},
{(const void*)w773, "figure.js:156 function"},
{(const void*)w801, "figure.js:204 function"},
{(const void*)w811, "figure.js:207 pretzel"},
{(const void*)w818, "figure.js:208 camera"},
{(const void*)w881, "figure.js:215 drum"},
{(const void*)w891, "figure.js:215 jerry"},
{(const void*)f905, "fauna.js:174 tail3"},
{(const void*)w968, "wildkin.js:99 function"},
{(const void*)w1048, "stationkinds.js:144 function"},
{(const void*)w1108, "restplace.js:26 function"},
{(const void*)w1124, "restplace.js:44 function"},
{(const void*)g1191, "stationlocal.js:70 function"}, {(const void*)w1191, "stationlocal.js:70 function"},
{(const void*)f1249, "stationlocal.js:110 h4"},
{(const void*)w1272, "stationlocal.js:124 function"},
{(const void*)g1333, "stationlocal.js:161 function"}, {(const void*)w1333, "stationlocal.js:161 function"},
{(const void*)w1343, "stationlocal.js:163 function"},
{(const void*)w1376, "stationwild.js:19 function"},
{(const void*)g1419, "stationwild.js:39 function"}, {(const void*)w1419, "stationwild.js:39 function"},
{(const void*)g1433, "stationwild.js:47 function"}, {(const void*)w1433, "stationwild.js:47 function"},
{(const void*)g1482, "stationwild.js:62 function"}, {(const void*)w1482, "stationwild.js:62 function"},
{(const void*)w1603, "stationmoonrest.js:32 function"},
{(const void*)f1723, "stationway.js:13 foot"},
{(const void*)f1729, "stationway.js:28 T5"},
{(const void*)w1911, "roadcut.js:43 function"},
{(const void*)w1933, "roaddust.js:10 verge2"},
{(const void*)w1943, "roadpaint.js:22 function"},
{(const void*)w1959, "roadpaint.js:43 function"},
{(const void*)w2015, "roadpaint.js:86 function"},
{(const void*)w2166, "roadview.js:442 function"},
{(const void*)w2170, "roadview.js:447 function"},
{(const void*)f2325, "roadview.js:749 ride6"}, {(const void*)w2325, "roadview.js:749 ride6"},
{(const void*)f2341, "roadview.js:769 lobe2"},
{(const void*)f2366, "roadview.js:191 PY"}, {(const void*)w2366, "roadview.js:191 PY"},
{(const void*)w2531, "alpsland.js:76 lit"},
{(const void*)f2558, "nevadaview.js:95 r"},
{(const void*)w2566, "nevadaview.js:111 function"},
{(const void*)w2584, "nevadaview.js:131 function"},
{(const void*)f2610, "nevadaland.js:45 whitering"},
{(const void*)w2748, "africahouses.js:23 tinhouse"},
{(const void*)f2753, "africahouses.js:31 kraalRing"},
{(const void*)f2762, "africalittles.js:16 woman"},
{(const void*)f2767, "africalittles.js:102 eyes"},
{(const void*)w2796, "africaview.js:110 function"},
{(const void*)f2931, "asiaview.js:417 ok2"},
{(const void*)w2950, "asiaplaces.js:70 function"},
{(const void*)w3069, "floridaview.js:305 function"},
{(const void*)w3126, "floridaplaces.js:116 function"},
{(const void*)w3168, "moonlock.js:62 function"},
{(const void*)f3211, "mooncity.js:50 avenue2"},
{(const void*)f3422, "moonlockview.js:67 G17"},
{(const void*)f3428, "moonlockview.js:88 locks"},
{(const void*)w3535, "japankit.js:143 function"},
{(const void*)f3537, "japankit.js:144 path4"},
{(const void*)w3539, "japankit.js:154 function"},
{(const void*)w3578, "japantokyo.js:58 function"},
{(const void*)w3621, "japantokyo.js:139 function"},
{(const void*)w3633, "japantokyo.js:161 function"},
{(const void*)f3668, "japantokyo.js:214 bed2"},
{(const void*)f3715, "japantowns.js:45 bathhouse"},
{(const void*)f3896, "bridges.js:30 q2"},
{(const void*)w3904, "bridges.js:46 function"},
{(const void*)w3932, "earth.js:47 function"},
{(const void*)w3942, "earth.js:70 function"},
{(const void*)f4071, "portal.js:53 pt"},
{(const void*)f4103, "borewall.js:49 M7"},
{(const void*)w4105, "borewall.js:52 function"},
{(const void*)f4109, "borewall.js:57 X"},
{(const void*)f4111, "borewall.js:68 pt"},
{(const void*)f4254, "stop.js:85 r"},
{(const void*)w4355, "form3.js:133 function"},
{(const void*)f4441, "houses.js:41 col"},
{(const void*)w4456, "houses.js:56 function"},
{(const void*)f4469, "lineup.js:41 crew"},
{(const void*)f4595, "lines.js:26 s2"},
{(const void*)w4612, "tokyo.js:35 function"},
{(const void*)f4664, "skin.js:10 find2"},
{(const void*)w4666, "skin.js:11 function"},
{(const void*)w4709, "solid.js:8 function"},
{(const void*)w4777, "solid.js:62 function"},
{(const void*)w4865, "solid.js:131 function"},
{(const void*)f4932, "traffic.js:326 taxi"},
{(const void*)w4987, "rows.js:9 function"},
{(const void*)f5033, "rear.js:58 X"}, {(const void*)w5033, "rear.js:58 X"},
{(const void*)w5047, "sides.js:11 draw"},
{(const void*)w5074, "crash.js:128 sheet7"},
{(const void*)f5224, "builder.js:15 dream2"},
{(const void*)f5275, "builder.js:98 steps3"},
{(const void*)w5283, "builder.js:135 function"},
{(const void*)w5315, "story.js:537 function"},
{(const void*)f5424, "career.js:518 job"},
{(const void*)w5446, "career.js:696 function"},
{(const void*)w5508, "career.js:854 function"},
{(const void*)w5539, "career.js:923 function"},
{(const void*)w5636, "shoprudy.js:39 function"},
{(const void*)w5670, "shopmarta.js:19 function"},
{(const void*)w5685, "shopunder.js:19 function"},
{(const void*)f5726, "shopollie.js:62 bury"},
{(const void*)w5770, "shopollie.js:129 function"},
{(const void*)w5920, "shopshed.js:26 function"},
{(const void*)w6076, "shopshed.js:285 at"},
{(const void*)w6174, "shopacts.js:89 at"},
{(const void*)w6255, "shopdeal.js:74 at"},
{(const void*)w6305, "shopbig.js:34 fx"},
{(const void*)f6324, "shopbig.js:70 filmOf3"},
{(const void*)f6370, "main.js:37 moveTo"},
{(const void*)w6544, "draw.js:128 function"},
{(const void*)w6578, "draw.js:208 footing"},
{(const void*)w6641, "draw.js:297 function"},
{(const void*)w6762, "dials2.js:208 function"},
{(const void*)w6868, "swaps.js:420 function"},
{(const void*)w6964, "dials.js:152 two"},
{(const void*)w6969, "dials.js:169 function"},
{(const void*)w7058, "dials.js:381 low"},
{(const void*)w7229, "clocks.js:121 function"},
{(const void*)w7318, "report.js:6 now"},
{(const void*)f7442, "motion.js:121 span7"},
{(const void*)w7546, "mould.js:15 grown"},
{(const void*)w7785, "pumproofs.js:39 function"},
{(const void*)w7786, "pumproofs.js:39 function"},
{(const void*)w8028, "germanysights.js:97 function"},
{(const void*)f8094, "germanyland.js:37 W9"},
{(const void*)w8097, "germanyland.js:43 slab"},
{(const void*)w8116, "germanyland.js:63 function"},
{(const void*)w8130, "germanyland.js:102 lookOf2"},
{(const void*)w8162, "germanyregions.js:7 dusk"},
{(const void*)w8231, "germanylittles.js:91 function"},
{(const void*)w8238, "germanylittles.js:101 plough"},
{(const void*)w8256, "europe.js:15 terrace"},
{(const void*)w8319, "loads.js:24 function"},
{(const void*)w8496, "roadcars.js:68 rvtow"},
{(const void*)w8537, "roadhorn.js:68 function"},
{(const void*)f8576, "roadfast.js:57 hold4"},
{(const void*)w8729, "roadhand.js:84 function"},
{(const void*)w8775, "traffic.js:36 room"},
{(const void*)w8830, "massif.js:9 constructor"},
{(const void*)w8880, "figure.js:53 pour"},
{(const void*)w8923, "figure.js:96 hug"},
{(const void*)w8926, "figure.js:99 wai"},
{(const void*)w9112, "stationroom.js:22 function"},
{(const void*)w9163, "stationkinds.js:89 function"},
{(const void*)w9240, "roadstop.js:170 function"},
{(const void*)w9244, "roadstop.js:182 behind"},
{(const void*)w9259, "restplace.js:60 low2"},
{(const void*)w9275, "stationlocal.js:20 stall"},
{(const void*)w9489, "stationlife.js:106 dash"},
{(const void*)w9500, "stationlife.js:125 function"},
{(const void*)f9530, "stationlife.js:167 n3"},
{(const void*)w9563, "stationlife.js:201 function"},
{(const void*)f9564, "stationlife.js:201 deep4"},
{(const void*)w9578, "stationlife.js:219 function"},
{(const void*)f9597, "stationlife.js:246 Y"}, {(const void*)w9597, "stationlife.js:246 Y"},
{(const void*)w9647, "stationlife.js:264 wheelchair"},
{(const void*)w9719, "roadherd.js:58 word"},
{(const void*)w9741, "shopthings.js:1 INK"},
{(const void*)w9821, "roadage.js:59 function"},
{(const void*)w9837, "roadage.js:81 function"},
{(const void*)w9853, "roadage.js:97 pit3"},
{(const void*)w9899, "roadage.js:166 way"},
{(const void*)w9924, "cloudpaint.js:24 function"},
{(const void*)w9968, "cloudpaint.js:175 function"},
{(const void*)w9982, "clouds.js:50 day_"},
{(const void*)w9989, "clouds.js:109 side2"},
{(const void*)w10043, "weather.js:166 soak"},
{(const void*)w10080, "wild.js:44 ground"},
{(const void*)w10248, "shopthings.js:54 function"},
{(const void*)w10723, "alpsregions.js:5 snowy2"},
{(const void*)f10796, "alpslittles.js:77 disc"},
{(const void*)w10995, "nevadaview.js:346 function"},
{(const void*)w11021, "nevadaland.js:26 blob"},
{(const void*)w11080, "nevadaregions.js:7 regions5"},
{(const void*)w11136, "nevadasights.js:17 function"},
{(const void*)w11250, "nevadasights.js:146 fossilhall"},
{(const void*)w11293, "nevadalittles.js:23 flock"},
{(const void*)w11347, "nevadalittles.js:99 golfcart"},
{(const void*)w11370, "nevadalittles.js:126 bearbin"},
{(const void*)w11400, "nevadalittles.js:159 bison"},
{(const void*)w11418, "nevadalittles.js:181 oldtractors"},
{(const void*)f11522, "africaplants.js:16 h4"},
{(const void*)w11578, "africahouses.js:39 P25"},
{(const void*)w11597, "africalittles.js:27 van"},
{(const void*)w11671, "africalittles.js:81 handcart"},
{(const void*)w11684, "africalittles.js:95 nestpole"},
{(const void*)w11929, "asiaview.js:51 reed2"},
{(const void*)f11988, "asiaview.js:244 tw"},
{(const void*)w11998, "asiaview.js:277 junk"},
{(const void*)w12049, "asiaview.js:353 waterlights"},
{(const void*)w12108, "asiaplaces.js:161 function"},
{(const void*)w12131, "asiaplaces.js:187 teafactory"},
{(const void*)w12240, "africaplaces.js:144 viewstalls"},
{(const void*)w12292, "africaplaces.js:205 function"},
{(const void*)w12673, "floridaview.js:277 gatorfloat"},
{(const void*)f12788, "floridaplaces.js:197 ring7"},
{(const void*)f12834, "floridaplaces.js:238 ring7"},
{(const void*)w13120, "moontown.js:60 pong"},
{(const void*)w13137, "moontown.js:79 beds"},
{(const void*)w13208, "mooncity.js:86 KIOSK"},
{(const void*)w13263, "moonlockview.js:12 spanIn"},
{(const void*)w13319, "moonsights.js:18 cliffhomes"},
{(const void*)w13327, "moonsights.js:46 watchers"},
{(const void*)w13359, "moonstation.js:71 function"},
{(const void*)w13417, "dreamview.js:128 drillhole"},
{(const void*)f13573, "japantokyo.js:35 q2"},
{(const void*)w13608, "japantowns.js:10 komainu"},
{(const void*)w13798, "japanlittles.js:97 koi"},
{(const void*)w13876, "japanview.js:37 z"},
{(const void*)w13882, "japan.js:4 fair4"},
{(const void*)w13886, "japan.js:5 during"},
{(const void*)f14151, "rails.js:69 place9"},
{(const void*)f14164, "rails.js:80 nose2"},
{(const void*)w14169, "portal.js:8 wing"},
{(const void*)w14198, "sites.js:36 crowd"},
{(const void*)w14202, "sites.js:41 van"},
{(const void*)w14245, "sites.js:103 reel"},
{(const void*)w14332, "sites.js:232 function"},
{(const void*)f14369, "stop.js:14 a2"}, {(const void*)w14369, "stop.js:14 a2"},
{(const void*)w14397, "close.js:17 stone"},
{(const void*)w14581, "moon.js:155 o"},
{(const void*)w15142, "scene.js:370 function"},
{(const void*)w15148, "scene.js:386 beside"},
{(const void*)w15167, "scene.js:415 at15"},
{(const void*)w15179, "scene.js:437 function"},
{(const void*)f15181, "scene.js:438 shade8"},
{(const void*)w15220, "sky.js:69 function"},
{(const void*)w15280, "traffic.js:9 pp"},
{(const void*)w15497, "traffic.js:430 nose"},
{(const void*)w15541, "traffic.js:503 back"},
{(const void*)w15817, "young.js:494 rear"},
{(const void*)w15854, "street.js:5 function"},
{(const void*)w15971, "icons.js:402 front"},
{(const void*)w16081, "cars2.js:182 function"},
{(const void*)w16119, "groupc.js:36 front"},
{(const void*)w16148, "hoods.js:23 box8"},
{(const void*)w16151, "hoods.js:28 two7"},
{(const void*)w16174, "hoods.js:66 draw"},
{(const void*)w16218, "out.js:6 sub"},
{(const void*)w16281, "maker.js:5 constructor"},
{(const void*)w16444, "sunmap.js:22 use"},
{(const void*)f16580, "view.js:73 now4"},
{(const void*)w16612, "view.js:116 lights"},
{(const void*)w16627, "view.js:162 lamps_"},
{(const void*)w16704, "young.js:39 door"},
{(const void*)f16823, "cab.js:70 lay3"},
{(const void*)f16848, "glass.js:23 X"},
{(const void*)w16851, "fork.js:11 lensOf"},
{(const void*)w16870, "scene.js:15 ease9"},
{(const void*)w16929, "scene.js:250 clip"},
{(const void*)w17098, "crash.js:126 css8"},
{(const void*)w17260, "garage.js:46 function"},
{(const void*)w17265, "garage.js:57 function"},
{(const void*)w17275, "garage.js:71 done2"},
{(const void*)w17283, "garage.js:81 function"},
{(const void*)w17433, "surroundlife.js:29 function"},
{(const void*)w17489, "surroundlife.js:88 function"},
{(const void*)w17534, "surroundlife.js:135 function"},
{(const void*)w17576, "surroundlife.js:179 function"},
{(const void*)w17585, "surroundlife.js:190 function"},
{(const void*)w17644, "surround.js:41 function"},
{(const void*)w17693, "surround.js:92 function"},
{(const void*)w17719, "surround.js:119 function"},
{(const void*)w17729, "surround.js:130 function"},
{(const void*)w17769, "surround.js:164 function"},
{(const void*)w17775, "surround.js:165 function"},
{(const void*)w17829, "surround.js:246 dogs"},
{(const void*)w17844, "surround.js:263 one9"},
{(const void*)w17959, "station.js:213 function"},
{(const void*)w18076, "announcer.js:95 function"},
{(const void*)w18204, "venue.js:45 site"},
{(const void*)w18252, "venue.js:119 function"},
{(const void*)w18321, "roaddock.js:26 function"},
{(const void*)w18467, "tour.js:238 function"},
{(const void*)w18498, "jpg.js:24 function"},
{(const void*)f18520, "hello.js:30 $2"},
{(const void*)w18545, "hello.js:49 tell"},
{(const void*)w18608, "rumble.js:12 still"},
{(const void*)w18643, "story.js:55 act"},
{(const void*)w18673, "story.js:110 none"},
{(const void*)w18724, "story.js:211 log"},
{(const void*)w18746, "story.js:248 log"},
{(const void*)w18802, "story.js:336 none"},
{(const void*)w19030, "career.js:313 learn"},
{(const void*)w19062, "career.js:407 function"},
{(const void*)w19095, "career.js:485 text"},
{(const void*)w19099, "career.js:487 ok"},
{(const void*)w19207, "career.js:565 work"},
{(const void*)w19223, "career.js:583 set"},
{(const void*)w19251, "career.js:618 function"},
{(const void*)w19293, "career.js:667 roadRubber"},
{(const void*)w19315, "career.js:818 gapText"},
{(const void*)w19384, "career.js:999 function"},
{(const void*)w19444, "career.js:1023 function"},
{(const void*)w19493, "career.js:1064 thing"},
{(const void*)w19499, "career.js:1065 known"},
{(const void*)w19528, "careerrun.js:53 restore"},
{(const void*)w19537, "careerrun.js:76 count"},
{(const void*)w19541, "careerrun.js:83 factors"},
{(const void*)w19640, "shopcar.js:35 function"},
{(const void*)w19647, "shopmarta.js:5 constructor"},
{(const void*)w19670, "shopmarta.js:43 function"},
{(const void*)w19745, "shopollie.js:7 function"},
{(const void*)w19825, "shopollie.js:121 state"},
{(const void*)w19830, "shopollie.js:137 mine4"},
{(const void*)w19908, "shophome.js:1 extras"},
{(const void*)w19924, "shopdrive.js:1 LIVE"},
{(const void*)w19931, "shopdrive.js:1 mixc"},
{(const void*)w19945, "shopdrive.js:27 dim"},
{(const void*)w19961, "shopdrive.js:63 function"},
{(const void*)w19978, "shophome.js:5 on5"},
{(const void*)w20002, "shophome.js:32 cup"},
{(const void*)w20182, "shopshed.js:98 hazy"},
{(const void*)w20375, "shoplife.js:45 function"},
{(const void*)w20425, "shopvoice.js:40 function"},
{(const void*)w20487, "shop.js:9 HOST"},
{(const void*)w20512, "shop.js:45 where"},
{(const void*)w20743, "shopfilm.js:40 open"},
{(const void*)f20785, "firstplaces.js:48 hem"},
{(const void*)w20791, "firstplaces.js:62 base"},
{(const void*)w20820, "firstplaces.js:117 posts"},
{(const void*)w20824, "firstplaces.js:118 lit"},
{(const void*)w20890, "firstevening.js:74 settle"},
{(const void*)w20969, "firstevening.js:187 function"},
{(const void*)w21062, "lastweek.js:55 function"},
{(const void*)w21118, "weekcard.js:65 back"},
{(const void*)w21163, "weekcard.js:110 back"},
{(const void*)w21170, "weekcard.js:113 function"},
{(const void*)w21191, "weekcard.js:127 live"},
{(const void*)w21352, "storyart.js:43 window_2"},
{(const void*)w21362, "storyart.js:58 function"},
{(const void*)w21594, "storyart.js:188 function"},
{(const void*)w21620, "storyart.js:195 live"},
{(const void*)w21630, "storyart.js:198 what"},
{(const void*)w21653, "storyart.js:207 live"},
{(const void*)w21689, "storyart.js:219 sweet"},
{(const void*)w21946, "careerview.js:247 wall"},
{(const void*)w21962, "careerview.js:253 function"},
{(const void*)w22062, "main.js:202 rein"},
{(const void*)w22092, "main.js:255 foot7"},
{(const void*)w22138, "main.js:288 function"},
{(const void*)w22299, "main.js:419 RUMBLES"},
{(const void*)w22484, "main.js:552 function"},
{(const void*)w22491, "main.js:554 function"},
{(const void*)w22492, "main.js:554 function"},
{(const void*)w22522, "main.js:682 remeasure"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
